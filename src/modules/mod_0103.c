/* Module 103: address range 0x1808c26b0 .. 0x1808e7880 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1808c26b0 @ 0x1808c26b0 */

undefined8 FUN_1808c26b0(longlong param_1,char param_2,char param_3,char param_4)

{
  longlong lVar1;
  
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x234) = 0xffffffff;
    return 0;
  }
  if (param_3 != '\0') {
    lVar1 = *(longlong *)(param_1 + 0xa8);
    if ((param_4 == '\0') && (lVar1 != 0)) {
      FUN_18081cd10(lVar1,3);
      *(undefined4 *)(param_1 + 0x234) = 0;
      FUN_18081ce70(lVar1,3);
      return 0;
    }
LAB_1808c2733:
    *(undefined4 *)(param_1 + 0x234) = 0;
    return 0;
  }
  if ((*(int *)(param_1 + 0x234) + 1U & 0xfffffffe) == 0) {
    if ((*(uint *)(param_1 + 100) >> 8 & 1) != 0) goto LAB_1808c2733;
    *(int *)(param_1 + 0x234) = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x110e0) + 1;
  }
  return 0;
}




/* fmod_dsp_vstplugin_init @ 0x1808c2810 */

undefined8 fmod_dsp_vstplugin_init(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = 0;
  (**(code **)(*(longlong *)(*param_1 + 0x228) + 8))(*(longlong *)(*param_1 + 0x228),0xc,0,0,0,0);
  DAT_180d3c5f0 = DAT_180d3c5f0 + -1;
  if (DAT_180d3c5f0 == 0) {
    lVar2 = 0x20;
    do {
      if (*(longlong *)((longlong)&DAT_180d3c3f0 + lVar1) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                      *(longlong *)((longlong)&DAT_180d3c3f0 + lVar1),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_vstplugin.cpp",0xdd,1
                     );
        *(undefined8 *)((longlong)&DAT_180d3c3f0 + lVar1) = 0;
      }
      if (*(longlong *)((longlong)&DAT_180d3c4f0 + lVar1) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                      *(longlong *)((longlong)&DAT_180d3c4f0 + lVar1),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_vstplugin.cpp",0xe2,1
                     );
        *(undefined8 *)((longlong)&DAT_180d3c4f0 + lVar1) = 0;
      }
      lVar1 = lVar1 + 8;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return 0;
}




/* FUN_1808c2910 @ 0x1808c2910 */

undefined8 FUN_1808c2910(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 0x228);
  (**(code **)(lVar2 + 8))(lVar2,0xc,0,0,0,0);
  lVar1 = *(longlong *)(lVar1 + 0x228);
  (**(code **)(lVar1 + 8))(lVar1,0xc,0,1,0,0);
  return 0;
}




/* FUN_1808c2990 @ 0x1808c2990 */

undefined8 FUN_1808c2990(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_18081cf20(*(undefined8 *)(lVar1 + 0xa8));
  (**(code **)(*(longlong *)(lVar1 + 0x228) + 0x18))(*(longlong *)(lVar1 + 0x228),param_2,param_3);
  FUN_18081cf60(*(undefined8 *)(lVar1 + 0xa8));
  return 0;
}




/* FUN_1808c29f0 @ 0x1808c29f0 */

undefined8 FUN_1808c29f0(longlong *param_1,undefined4 param_2,undefined4 *param_3,longlong param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *param_1;
  uVar2 = (**(code **)(*(longlong *)(lVar1 + 0x228) + 0x20))();
  *param_3 = uVar2;
  if (param_4 != 0) {
    lVar1 = *(longlong *)(lVar1 + 0x228);
    (**(code **)(lVar1 + 8))(lVar1,7,param_2,0,param_4,0);
  }
  return 0;
}




/* fmod_dsp_vstplugin_open @ 0x1808c2a70 */

undefined8 fmod_dsp_vstplugin_open(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  undefined4 local_res8 [2];
  ulonglong in_stack_ffffffffffffffc8;
  ulonglong uVar7;
  uint uVar8;
  
  piVar1 = *(int **)(param_1 + 0x108);
  iVar6 = 0;
  if ((piVar1 != (int *)0x0) && (*piVar1 == 0x56737450)) {
    *(int **)(param_1 + 0x228) = piVar1;
    plVar2 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_vstplugin.cpp",
                           0x8c,in_stack_ffffffffffffffc8 & 0xffffffff00000000);
    if (plVar2 == (longlong *)0x0) {
      return 0x26;
    }
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2[2] = param_1;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0xa8) + 0x12178);
    lVar3 = *plVar4;
    *plVar2 = lVar3;
    plVar2[1] = (longlong)plVar4;
    *(longlong **)(lVar3 + 8) = plVar2;
    *(longlong **)plVar2[1] = plVar2;
  }
  FUN_18081fb50(*(undefined8 *)(param_1 + 0xa8),local_res8,0);
  iVar5 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x6d0);
  (**(code **)(*(longlong *)(param_1 + 0x228) + 8))(*(longlong *)(param_1 + 0x228),0,0,0,0,0);
  (**(code **)(*(longlong *)(param_1 + 0x228) + 8))
            (*(longlong *)(param_1 + 0x228),10,0,0,0,(float)iVar5);
  (**(code **)(*(longlong *)(param_1 + 0x228) + 8))
            (*(longlong *)(param_1 + 0x228),0xb,0,local_res8[0],0,0);
  uVar8 = 0;
  uVar7 = 0;
  (**(code **)(*(longlong *)(param_1 + 0x228) + 8))(*(longlong *)(param_1 + 0x228),0xc,0,1,0,0);
  if (DAT_180d3c5f0 == 0) {
    plVar2 = &DAT_180d3c3f0;
    iVar5 = iVar6;
    do {
      uVar8 = uVar8 & 0xffffff00;
      uVar7 = uVar7 & 0xffffffff00000000;
      lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x400,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_vstplugin.cpp",
                            0xab,uVar7,uVar8,1);
      *plVar2 = lVar3;
      if (lVar3 == 0) {
        return 0x26;
      }
      iVar5 = iVar5 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar5 < 0x20);
    plVar2 = &DAT_180d3c4f0;
    do {
      uVar8 = uVar8 & 0xffffff00;
      uVar7 = uVar7 & 0xffffffff00000000;
      lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x400,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_vstplugin.cpp",
                            0xb4,uVar7,uVar8,1);
      *plVar2 = lVar3;
      if (lVar3 == 0) {
        return 0x26;
      }
      iVar6 = iVar6 + 1;
      plVar2 = plVar2 + 1;
    } while (iVar6 < 0x20);
  }
  DAT_180d3c5f0 = DAT_180d3c5f0 + 1;
  *(undefined1 *)(param_1 + 0x220) = 0;
  return 0;
}




/* FUN_1808c2cc0 @ 0x1808c2cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1808c2cc0(longlong param_1,int param_2,longlong param_3,longlong param_4,undefined8 param_5,
             int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  longlong *plVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  float *pfVar15;
  float fVar16;
  float *pfVar17;
  longlong lVar18;
  uint uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  undefined4 *_Dst;
  longlong lVar22;
  float *_Src;
  longlong lVar23;
  ulonglong uVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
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
  undefined1 auStack_1c8 [32];
  undefined8 local_1a8;
  undefined4 local_1a0;
  char local_198;
  int local_194;
  int local_190;
  longlong local_188;
  undefined1 auStack_17c [4];
  float local_178 [32];
  float afStack_f8 [32];
  ulonglong local_78;
  
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  if (param_6 == 1) {
    if (param_3 != 0) {
      **(undefined4 **)(param_3 + 8) = *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 0x30);
    }
    fVar29 = DAT_180b26e1c;
    if (param_4 != 0) {
      **(undefined4 **)(param_4 + 8) = *(undefined4 *)(*(longlong *)(param_1 + 0x228) + 0x34);
      fVar29 = DAT_180b26e1c;
    }
  }
  else {
    local_198 = '\0';
    _Src = (float *)**(undefined8 **)(param_3 + 0x18);
    _Dst = (undefined4 *)**(undefined8 **)(param_4 + 0x18);
    uVar12 = **(uint **)(param_3 + 8);
    lVar28 = (longlong)(int)uVar12;
    iVar13 = **(int **)(param_4 + 8);
    lVar27 = (longlong)iVar13;
    fVar29 = DAT_180b26e1c;
    if (_Src != (float *)0x0) {
      local_194 = param_2;
      local_188 = param_1;
      if (((int)uVar12 < 2) ||
         ((*(int *)(*(longlong *)(param_1 + 0x228) + 0x30) != 1 && ((int)uVar12 < 3)))) {
        if ((uVar12 != *(uint *)(*(longlong *)(param_1 + 0x228) + 0x30)) ||
           (iVar13 != *(int *)(*(longlong *)(param_1 + 0x228) + 0x34))) {
          memcpy(_Dst,_Src,(ulonglong)(uint)(param_2 * iVar13) << 2);
          return 0x13;
        }
      }
      else {
        local_198 = '\x01';
      }
      if (0 < iVar13) {
        lVar22 = 0;
        do {
          memset((void *)(&DAT_180d3c4f0)[lVar22],0,0x400);
          lVar22 = lVar22 + 1;
          fVar29 = DAT_180b26e1c;
        } while (lVar22 < lVar27);
      }
      for (; fVar16 = DAT_180b26e1c, local_194 != 0; local_194 = local_194 - iVar25) {
        iVar25 = local_194;
        if (0x100 < local_194) {
          iVar25 = 0x100;
        }
        lVar22 = (longlong)iVar25;
        local_190 = iVar25;
        if (local_198 == '\0') {
          lVar23 = 0;
          if (0 < iVar25) {
            lVar18 = 0;
            DAT_180b26e1c = fVar29;
            do {
              lVar20 = 0;
              if (3 < lVar28) {
                do {
                  *(float *)(lVar18 + (&DAT_180d3c3f0)[lVar20]) = *_Src;
                  *(float *)((&DAT_180d3c3f8)[lVar20] + lVar23 * 4) = _Src[1];
                  *(float *)((&DAT_180d3c400)[lVar20] + lVar23 * 4) = _Src[2];
                  plVar7 = &DAT_180d3c408 + lVar20;
                  lVar20 = lVar20 + 4;
                  pfVar17 = _Src + 3;
                  _Src = _Src + 4;
                  *(float *)(*plVar7 + lVar23 * 4) = *pfVar17;
                } while (lVar20 < lVar28 + -3);
              }
              for (; lVar20 < lVar28; lVar20 = lVar20 + 1) {
                fVar29 = *_Src;
                _Src = _Src + 1;
                *(float *)((&DAT_180d3c3f0)[lVar20] + lVar23 * 4) = fVar29;
              }
              lVar23 = lVar23 + 1;
              lVar18 = lVar18 + 4;
              fVar29 = DAT_180b26e1c;
            } while (lVar23 < lVar22);
          }
        }
        else if (iVar13 == 1) {
          lVar23 = 0;
          if (0 < iVar25) {
            fVar37 = DAT_180b26e1c / (float)(int)uVar12;
            DAT_180b26e1c = fVar29;
            do {
              lVar18 = 0;
              fVar29 = 0.0;
              if ((0 < (int)uVar12) && (7 < uVar12)) {
                fVar33 = 0.0;
                fVar34 = 0.0;
                fVar35 = 0.0;
                fVar36 = 0.0;
                fVar29 = 0.0;
                fVar30 = 0.0;
                fVar31 = 0.0;
                fVar32 = 0.0;
                uVar19 = uVar12 & 0x80000007;
                if ((int)uVar19 < 0) {
                  uVar19 = (uVar19 - 1 | 0xfffffff8) + 1;
                }
                do {
                  pfVar17 = _Src + lVar18;
                  fVar33 = fVar33 + *pfVar17;
                  fVar34 = fVar34 + pfVar17[1];
                  fVar35 = fVar35 + pfVar17[2];
                  fVar36 = fVar36 + pfVar17[3];
                  pfVar17 = _Src + lVar18 + 4;
                  lVar18 = lVar18 + 8;
                  fVar29 = fVar29 + *pfVar17;
                  fVar30 = fVar30 + pfVar17[1];
                  fVar31 = fVar31 + pfVar17[2];
                  fVar32 = fVar32 + pfVar17[3];
                } while (lVar18 < (int)(uVar12 - uVar19));
                fVar29 = fVar35 + fVar31 + fVar33 + fVar29 + fVar36 + fVar32 + fVar34 + fVar30;
              }
              if (lVar18 < lVar28) {
                if (3 < lVar28 - lVar18) {
                  pfVar17 = _Src + lVar18 + 2;
                  lVar20 = ((lVar28 - lVar18) - 4U >> 2) + 1;
                  lVar18 = lVar18 + lVar20 * 4;
                  do {
                    fVar29 = fVar29 + pfVar17[-2] + pfVar17[-1] + *pfVar17 + pfVar17[1];
                    pfVar17 = pfVar17 + 4;
                    lVar20 = lVar20 + -1;
                  } while (lVar20 != 0);
                  if (lVar28 <= lVar18) goto LAB_1808c2f1f;
                }
                do {
                  fVar29 = fVar29 + _Src[lVar18];
                  lVar18 = lVar18 + 1;
                } while (lVar18 < lVar28);
              }
LAB_1808c2f1f:
              _Src = _Src + lVar28;
              *(float *)(DAT_180d3c3f0 + lVar23 * 4) = fVar37 * fVar29;
              lVar23 = lVar23 + 1;
              fVar29 = DAT_180b26e1c;
            } while (lVar23 < lVar22);
          }
        }
        else if (iVar13 == 2) {
          DAT_180b26e1c = fVar29;
          memset(local_178,0,0x100);
          local_1a8 = CONCAT44(local_1a8._4_4_,fVar16);
          FUN_18083d1b0();
          lVar23 = 0;
          fVar29 = DAT_180b26e1c;
          if (0 < iVar25) {
            puVar21 = auStack_17c + -(longlong)_Src;
            do {
              lVar18 = 0;
              fVar37 = 0.0;
              fVar29 = 0.0;
              if ((0 < (int)uVar12) && (7 < uVar12)) {
                iVar25 = 0;
                uVar19 = uVar12 & 0x80000007;
                if ((int)uVar19 < 0) {
                  uVar19 = (uVar19 - 1 | 0xfffffff8) + 1;
                }
                fVar37 = 0.0;
                fVar30 = 0.0;
                fVar31 = 0.0;
                fVar32 = 0.0;
                fVar41 = 0.0;
                fVar42 = 0.0;
                fVar43 = 0.0;
                fVar44 = 0.0;
                fVar29 = 0.0;
                fVar33 = 0.0;
                fVar34 = 0.0;
                fVar35 = 0.0;
                fVar36 = 0.0;
                fVar38 = 0.0;
                fVar39 = 0.0;
                fVar40 = 0.0;
                pfVar17 = _Src;
                do {
                  iVar25 = iVar25 + 8;
                  lVar18 = lVar18 + 8;
                  pfVar2 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 4));
                  fVar37 = fVar37 + *pfVar2 * *pfVar17;
                  fVar30 = fVar30 + pfVar2[1] * pfVar17[1];
                  fVar31 = fVar31 + pfVar2[2] * pfVar17[2];
                  fVar32 = fVar32 + pfVar2[3] * pfVar17[3];
                  pfVar8 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x84));
                  pfVar2 = pfVar17 + 4;
                  pfVar15 = pfVar17 + 5;
                  pfVar1 = pfVar17 + 6;
                  pfVar3 = pfVar17 + 7;
                  fVar36 = fVar36 + *pfVar8 * *pfVar17;
                  fVar38 = fVar38 + pfVar8[1] * pfVar17[1];
                  fVar39 = fVar39 + pfVar8[2] * pfVar17[2];
                  fVar40 = fVar40 + pfVar8[3] * pfVar17[3];
                  pfVar8 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x14));
                  fVar41 = fVar41 + *pfVar8 * *pfVar2;
                  fVar42 = fVar42 + pfVar8[1] * *pfVar15;
                  fVar43 = fVar43 + pfVar8[2] * *pfVar1;
                  fVar44 = fVar44 + pfVar8[3] * *pfVar3;
                  pfVar8 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x94));
                  pfVar17 = pfVar17 + 8;
                  fVar29 = fVar29 + *pfVar8 * *pfVar2;
                  fVar33 = fVar33 + pfVar8[1] * *pfVar15;
                  fVar34 = fVar34 + pfVar8[2] * *pfVar1;
                  fVar35 = fVar35 + pfVar8[3] * *pfVar3;
                } while (iVar25 < (int)(uVar12 - uVar19));
                fVar29 = fVar39 + fVar34 + fVar36 + fVar29 + fVar40 + fVar35 + fVar38 + fVar33;
                fVar37 = fVar31 + fVar43 + fVar37 + fVar41 + fVar32 + fVar44 + fVar30 + fVar42;
              }
              if (lVar18 < lVar28) {
                if (3 < lVar28 - lVar18) {
                  pfVar17 = _Src + lVar18 + 2;
                  lVar20 = ((lVar28 - lVar18) - 4U >> 2) + 1;
                  lVar18 = lVar18 + lVar20 * 4;
                  do {
                    pfVar2 = pfVar17 + -2;
                    fVar30 = *pfVar17;
                    pfVar3 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + -4));
                    pfVar4 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x7c));
                    pfVar8 = pfVar17 + -1;
                    pfVar9 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x80));
                    pfVar1 = (float *)((longlong)pfVar17 + (longlong)puVar21);
                    pfVar15 = pfVar17 + 1;
                    pfVar5 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 4));
                    pfVar10 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x84));
                    pfVar6 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 8));
                    pfVar11 = (float *)((longlong)pfVar17 + (longlong)(puVar21 + 0x88));
                    pfVar17 = pfVar17 + 4;
                    fVar37 = fVar37 + *pfVar2 * *pfVar3 + *pfVar8 * *pfVar1 + fVar30 * *pfVar5 +
                             *pfVar15 * *pfVar6;
                    fVar29 = fVar29 + *pfVar2 * *pfVar4 + *pfVar8 * *pfVar9 + fVar30 * *pfVar10 +
                             *pfVar15 * *pfVar11;
                    lVar20 = lVar20 + -1;
                  } while (lVar20 != 0);
                  if (lVar28 <= lVar18) goto LAB_1808c3157;
                }
                do {
                  pfVar17 = _Src + lVar18;
                  pfVar8 = afStack_f8 + lVar18;
                  pfVar2 = local_178 + lVar18;
                  lVar18 = lVar18 + 1;
                  fVar29 = fVar29 + *pfVar17 * *pfVar8;
                  fVar37 = fVar37 + *pfVar17 * *pfVar2;
                } while (lVar18 < lVar28);
              }
LAB_1808c3157:
              _Src = _Src + lVar28;
              puVar21 = puVar21 + lVar28 * -4;
              *(float *)(DAT_180d3c3f0 + lVar23 * 4) = fVar37;
              *(float *)(DAT_180d3c3f8 + lVar23 * 4) = fVar29;
              lVar23 = lVar23 + 1;
              fVar29 = DAT_180b26e1c;
              iVar25 = local_190;
            } while (lVar23 < lVar22);
          }
        }
        DAT_180b26e1c = fVar29;
        lVar23 = *(longlong *)(local_188 + 0x228);
        if (lVar23 != 0) {
          local_1a0 = 0;
          local_1a8 = 0;
          (**(code **)(lVar23 + 8))(lVar23,0x47);
          pcVar14 = *(code **)(*(longlong *)(local_188 + 0x228) + 0x78);
          if (pcVar14 != (code *)0x0) {
            (*pcVar14)(*(longlong *)(local_188 + 0x228),&DAT_180d3c3f0);
          }
          local_1a0 = 0;
          local_1a8 = 0;
          (**(code **)(*(longlong *)(local_188 + 0x228) + 8))();
        }
        if (local_198 == '\0') {
          lVar23 = 0;
          if (0 < lVar22) {
            lVar18 = 0;
            do {
              lVar20 = 0;
              if (3 < lVar27) {
                do {
                  *_Dst = *(undefined4 *)(lVar18 + (&DAT_180d3c4f0)[lVar20]);
                  _Dst[1] = *(undefined4 *)((&DAT_180d3c4f8)[lVar20] + lVar23 * 4);
                  _Dst[2] = *(undefined4 *)((&DAT_180d3c500)[lVar20] + lVar23 * 4);
                  plVar7 = &DAT_180d3c508 + lVar20;
                  lVar20 = lVar20 + 4;
                  _Dst[3] = *(undefined4 *)(*plVar7 + lVar23 * 4);
                  _Dst = _Dst + 4;
                } while (lVar20 < lVar27 + -3);
              }
              for (; lVar20 < lVar27; lVar20 = lVar20 + 1) {
                *_Dst = *(undefined4 *)((&DAT_180d3c4f0)[lVar20] + lVar23 * 4);
                _Dst = _Dst + 1;
              }
              lVar23 = lVar23 + 1;
              lVar18 = lVar18 + 4;
            } while (lVar23 < lVar22);
          }
        }
        else {
          lVar23 = 0;
          if (0 < lVar22) {
            lVar18 = 0;
            do {
              iVar26 = 0;
              if (3 < iVar13) {
                uVar19 = (iVar13 - 4U >> 2) + 1;
                uVar24 = (ulonglong)uVar19;
                iVar26 = uVar19 * 4;
                do {
                  *_Dst = *(undefined4 *)(lVar18 + DAT_180d3c4f0);
                  _Dst[1] = *(undefined4 *)(DAT_180d3c4f0 + lVar23 * 4);
                  _Dst[2] = *(undefined4 *)(DAT_180d3c4f0 + lVar23 * 4);
                  _Dst[3] = *(undefined4 *)(DAT_180d3c4f0 + lVar23 * 4);
                  _Dst = _Dst + 4;
                  uVar24 = uVar24 - 1;
                } while (uVar24 != 0);
              }
              if (iVar26 < iVar13) {
                uVar24 = (ulonglong)(uint)(iVar13 - iVar26);
                do {
                  *_Dst = *(undefined4 *)(DAT_180d3c4f0 + lVar23 * 4);
                  _Dst = _Dst + 1;
                  uVar24 = uVar24 - 1;
                } while (uVar24 != 0);
              }
              lVar23 = lVar23 + 1;
              lVar18 = lVar18 + 4;
            } while (lVar23 < lVar22);
          }
        }
        fVar29 = DAT_180b26e1c;
        DAT_180b26e1c = fVar16;
      }
    }
  }
  DAT_180b26e1c = fVar29;
  return 0;
}




/* FUN_1808c3470 @ 0x1808c3470 */

void FUN_1808c3470(float *param_1,float *param_2,longlong param_3,uint param_4,uint param_5,
                  uint *param_6,uint *param_7,uint param_8,float param_9,float param_10,
                  float param_11,int param_12,int param_13)

{
  longlong lVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  float fVar11;
  undefined2 uVar12;
  short sVar13;
  uint uVar14;
  short *psVar15;
  undefined2 *puVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  uint uVar25;
  short *psVar26;
  float *pfVar27;
  longlong lVar28;
  longlong lVar29;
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
  
  fVar11 = DAT_180b27698;
  fVar38 = DAT_180b27504;
  fVar39 = DAT_180b26e1c;
  fVar31 = DAT_180b26834;
  if (param_13 == 1) {
    for (; param_12 != 0; param_12 = param_12 - iVar10) {
      uVar14 = param_8;
      if (param_4 + param_12 < param_8) {
        uVar14 = param_4 + param_12;
      }
      uVar25 = param_8;
      if (param_5 + param_12 < param_8) {
        uVar25 = param_5 + param_12;
      }
      iVar10 = uVar25 - param_5;
      if ((int)(uVar14 - param_4) < (int)(uVar25 - param_5)) {
        iVar10 = uVar14 - param_4;
      }
      psVar15 = (short *)(param_3 + (ulonglong)param_4 * 2);
      iVar17 = 0;
      puVar16 = (undefined2 *)(param_3 + (ulonglong)param_5 * 2);
      if (3 < iVar10) {
        uVar14 = (iVar10 - 4U >> 2) + 1;
        uVar20 = (ulonglong)uVar14;
        iVar17 = uVar14 * 4;
        do {
          fVar33 = (float)(int)*psVar15 * fVar31 * param_11 + *param_2;
          *param_1 = (float)(int)*psVar15 * fVar31 * param_9 + *param_2 * param_10;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              uVar12 = (undefined2)(int)(fVar33 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          *puVar16 = uVar12;
          fVar33 = (float)(int)psVar15[1] * fVar31 * param_11 + param_2[1];
          param_1[1] = (float)(int)psVar15[1] * fVar31 * param_9 + param_2[1] * param_10;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              uVar12 = (undefined2)(int)(fVar33 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[1] = uVar12;
          fVar33 = (float)(int)psVar15[2] * fVar31 * param_11 + param_2[2];
          param_1[2] = (float)(int)psVar15[2] * fVar31 * param_9 + param_2[2] * param_10;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              uVar12 = (undefined2)(int)(fVar33 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[2] = uVar12;
          fVar33 = (float)(int)psVar15[3] * fVar31 * param_11 + param_2[3];
          param_1[3] = (float)(int)psVar15[3] * fVar31 * param_9 + param_2[3] * param_10;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              uVar12 = (undefined2)(int)(fVar33 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[3] = uVar12;
          psVar15 = psVar15 + 4;
          puVar16 = puVar16 + 4;
          param_1 = param_1 + 4;
          param_2 = param_2 + 4;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      if (iVar17 < iVar10) {
        lVar22 = (longlong)puVar16 - (longlong)psVar15;
        uVar20 = (ulonglong)(uint)(iVar10 - iVar17);
        do {
          fVar33 = (float)(int)*psVar15 * fVar31 * param_11 + *param_2;
          *param_1 = (float)(int)*psVar15 * fVar31 * param_9 + *param_2 * param_10;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              uVar12 = (undefined2)(int)(fVar33 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          *(undefined2 *)(lVar22 + (longlong)psVar15) = uVar12;
          param_1 = param_1 + 1;
          psVar15 = psVar15 + 1;
          param_2 = param_2 + 1;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      for (param_4 = param_4 + iVar10; (int)param_4 < 0; param_4 = param_4 + param_8) {
      }
      for (; (int)param_8 <= (int)param_4; param_4 = param_4 - param_8) {
      }
      for (param_5 = param_5 + iVar10; (int)param_5 < 0; param_5 = param_5 + param_8) {
      }
      for (; (int)param_8 <= (int)param_5; param_5 = param_5 - param_8) {
      }
    }
  }
  else if (param_13 == 2) {
    for (; param_12 != 0; param_12 = param_12 - iVar10) {
      uVar14 = param_8;
      if (param_4 + param_12 < param_8) {
        uVar14 = param_4 + param_12;
      }
      uVar25 = param_8;
      if (param_5 + param_12 < param_8) {
        uVar25 = param_5 + param_12;
      }
      psVar15 = (short *)(param_3 + (ulonglong)(param_4 * 2) * 2);
      puVar16 = (undefined2 *)(param_3 + (ulonglong)(param_5 * 2) * 2);
      iVar10 = uVar25 - param_5;
      if ((int)(uVar14 - param_4) < (int)(uVar25 - param_5)) {
        iVar10 = uVar14 - param_4;
      }
      iVar17 = 0;
      if (3 < iVar10) {
        uVar14 = (iVar10 - 4U >> 2) + 1;
        uVar20 = (ulonglong)uVar14;
        iVar17 = uVar14 * 4;
        do {
          fVar33 = param_2[1];
          sVar13 = psVar15[1];
          fVar37 = (float)(int)*psVar15 * fVar31 * param_11 + *param_2;
          fVar35 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          *param_1 = (float)(int)*psVar15 * fVar31 * param_9 + *param_2 * param_10;
          param_1[1] = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              uVar12 = (undefined2)(int)(fVar37 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          *puVar16 = uVar12;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              uVar12 = (undefined2)(int)(fVar35 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[1] = uVar12;
          fVar33 = param_2[3];
          sVar13 = psVar15[3];
          fVar37 = (float)(int)psVar15[2] * fVar31 * param_11 + param_2[2];
          fVar35 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          param_1[2] = (float)(int)psVar15[2] * fVar31 * param_9 + param_2[2] * param_10;
          param_1[3] = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              uVar12 = (undefined2)(int)(fVar37 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[2] = uVar12;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              uVar12 = (undefined2)(int)(fVar35 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[3] = uVar12;
          fVar33 = param_2[5];
          sVar13 = psVar15[5];
          fVar37 = (float)(int)psVar15[4] * fVar31 * param_11 + param_2[4];
          fVar35 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          param_1[4] = (float)(int)psVar15[4] * fVar31 * param_9 + param_2[4] * param_10;
          param_1[5] = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              uVar12 = (undefined2)(int)(fVar37 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[4] = uVar12;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              uVar12 = (undefined2)(int)(fVar35 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[5] = uVar12;
          fVar33 = param_2[7];
          sVar13 = psVar15[7];
          fVar37 = (float)(int)psVar15[6] * fVar31 * param_11 + param_2[6];
          fVar35 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          param_1[6] = (float)(int)psVar15[6] * fVar31 * param_9 + param_2[6] * param_10;
          param_1[7] = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              uVar12 = (undefined2)(int)(fVar37 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[6] = uVar12;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              uVar12 = (undefined2)(int)(fVar35 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[7] = uVar12;
          param_1 = param_1 + 8;
          puVar16 = puVar16 + 8;
          param_2 = param_2 + 8;
          psVar15 = psVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      if (iVar17 < iVar10) {
        uVar20 = (ulonglong)(uint)(iVar10 - iVar17);
        do {
          fVar33 = param_2[1];
          sVar13 = psVar15[1];
          fVar37 = (float)(int)*psVar15 * fVar31 * param_11 + *param_2;
          fVar35 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          *param_1 = (float)(int)*psVar15 * fVar31 * param_9 + *param_2 * param_10;
          param_1[1] = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              uVar12 = (undefined2)(int)(fVar37 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          *puVar16 = uVar12;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              uVar12 = (undefined2)(int)(fVar35 * fVar38);
            }
            else {
              uVar12 = 0x8000;
            }
          }
          else {
            uVar12 = 0x7fff;
          }
          puVar16[1] = uVar12;
          param_1 = param_1 + 2;
          puVar16 = puVar16 + 2;
          param_2 = param_2 + 2;
          psVar15 = psVar15 + 2;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      for (param_4 = param_4 + iVar10; (int)param_4 < 0; param_4 = param_4 + param_8) {
      }
      for (; (int)param_8 <= (int)param_4; param_4 = param_4 - param_8) {
      }
      for (param_5 = param_5 + iVar10; (int)param_5 < 0; param_5 = param_5 + param_8) {
      }
      for (; (int)param_8 <= (int)param_5; param_5 = param_5 - param_8) {
      }
    }
  }
  else if (param_13 == 6) {
    for (; param_12 != 0; param_12 = param_12 - uVar2) {
      uVar14 = param_8;
      if (param_4 + param_12 < param_8) {
        uVar14 = param_4 + param_12;
      }
      uVar25 = param_8;
      if (param_5 + param_12 < param_8) {
        uVar25 = param_5 + param_12;
      }
      uVar2 = uVar25 - param_5;
      if ((int)(uVar14 - param_4) < (int)(uVar25 - param_5)) {
        uVar2 = uVar14 - param_4;
      }
      uVar14 = param_4 * 6;
      psVar15 = (short *)(param_3 + (ulonglong)uVar14 * 2);
      if (0 < (int)uVar2) {
        lVar22 = (ulonglong)uVar14 - (ulonglong)(param_5 * 6);
        uVar20 = (ulonglong)uVar2;
        psVar26 = psVar15 + ((ulonglong)(param_5 * 6) - (ulonglong)uVar14) + 2;
        do {
          sVar13 = *psVar15;
          fVar39 = *param_2;
          fVar38 = param_2[1];
          fVar33 = param_2[2];
          fVar35 = param_2[3];
          fVar37 = param_2[4];
          fVar40 = param_2[5];
          sVar3 = psVar26[lVar22 + -1];
          sVar4 = psVar26[lVar22];
          sVar5 = psVar26[lVar22 + 1];
          sVar6 = psVar26[lVar22 + 2];
          sVar7 = psVar26[lVar22 + 3];
          *param_1 = (float)(int)sVar13 * fVar31 * param_9 + fVar39 * param_10;
          param_1[1] = (float)(int)sVar3 * fVar31 * param_9 + fVar38 * param_10;
          param_1[2] = (float)(int)sVar4 * fVar31 * param_9 + fVar33 * param_10;
          param_1[3] = (float)(int)sVar5 * fVar31 * param_9 + fVar35 * param_10;
          param_1[4] = (float)(int)sVar6 * fVar31 * param_9 + fVar37 * param_10;
          fVar32 = DAT_180b27504;
          fVar30 = DAT_180b26e1c;
          param_1[5] = (float)(int)sVar7 * fVar31 * param_9 + fVar40 * param_10;
          fVar39 = (float)(int)sVar13 * fVar31 * param_11 + fVar39;
          fVar38 = (float)(int)sVar3 * fVar31 * param_11 + fVar38;
          fVar33 = (float)(int)sVar4 * fVar31 * param_11 + fVar33;
          fVar35 = (float)(int)sVar5 * fVar31 * param_11 + fVar35;
          fVar37 = (float)(int)sVar6 * fVar31 * param_11 + fVar37;
          fVar40 = (float)(int)sVar7 * fVar31 * param_11 + fVar40;
          if (fVar39 <= fVar30) {
            if (fVar11 <= fVar39) {
              sVar13 = (short)(int)(fVar39 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[-2] = sVar13;
          if (fVar38 <= fVar30) {
            if (fVar11 <= fVar38) {
              sVar13 = (short)(int)(fVar38 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[-1] = sVar13;
          if (fVar33 <= fVar30) {
            if (fVar11 <= fVar33) {
              sVar13 = (short)(int)(fVar33 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          *psVar26 = sVar13;
          if (fVar35 <= fVar30) {
            if (fVar11 <= fVar35) {
              sVar13 = (short)(int)(fVar35 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[1] = sVar13;
          if (fVar37 <= fVar30) {
            if (fVar11 <= fVar37) {
              sVar13 = (short)(int)(fVar37 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[2] = sVar13;
          fVar31 = DAT_180b26834;
          if (fVar40 <= fVar30) {
            if (fVar11 <= fVar40) {
              sVar13 = (short)(int)(fVar40 * fVar32);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          param_2 = param_2 + 6;
          psVar26[3] = sVar13;
          param_1 = param_1 + 6;
          psVar26 = psVar26 + 6;
          psVar15 = psVar15 + 6;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      for (param_4 = param_4 + uVar2; (int)param_4 < 0; param_4 = param_4 + param_8) {
      }
      for (; (int)param_8 <= (int)param_4; param_4 = param_4 - param_8) {
      }
      for (param_5 = param_5 + uVar2; (int)param_5 < 0; param_5 = param_5 + param_8) {
      }
      for (; (int)param_8 <= (int)param_5; param_5 = param_5 - param_8) {
      }
    }
  }
  else if (param_13 == 8) {
    for (; param_12 != 0; param_12 = param_12 - uVar19) {
      uVar14 = param_8;
      if (param_4 + param_12 < param_8) {
        uVar14 = param_4 + param_12;
      }
      uVar25 = param_8;
      if (param_5 + param_12 < param_8) {
        uVar25 = param_5 + param_12;
      }
      uVar2 = param_4 * 8;
      psVar15 = (short *)(param_3 + (ulonglong)uVar2 * 2);
      uVar19 = uVar25 - param_5;
      if ((int)(uVar14 - param_4) < (int)(uVar25 - param_5)) {
        uVar19 = uVar14 - param_4;
      }
      if (0 < (int)uVar19) {
        psVar26 = psVar15 + ((ulonglong)(param_5 * 8) - (ulonglong)uVar2) + 2;
        lVar22 = (ulonglong)uVar2 - (ulonglong)(param_5 * 8);
        uVar20 = (ulonglong)uVar19;
        do {
          sVar13 = *psVar15;
          fVar33 = *param_2;
          fVar35 = param_2[1];
          fVar37 = param_2[2];
          fVar40 = param_2[3];
          fVar30 = param_2[4];
          fVar32 = param_2[5];
          fVar34 = param_2[6];
          fVar36 = param_2[7];
          sVar3 = psVar26[lVar22 + -1];
          sVar4 = psVar26[lVar22];
          sVar5 = psVar26[lVar22 + 1];
          sVar6 = psVar26[lVar22 + 2];
          sVar7 = psVar26[lVar22 + 3];
          sVar8 = psVar26[lVar22 + 4];
          sVar9 = psVar26[lVar22 + 5];
          *param_1 = (float)(int)sVar13 * fVar31 * param_9 + fVar33 * param_10;
          param_1[1] = (float)(int)sVar3 * fVar31 * param_9 + fVar35 * param_10;
          param_1[2] = (float)(int)sVar4 * fVar31 * param_9 + fVar37 * param_10;
          param_1[3] = (float)(int)sVar5 * fVar31 * param_9 + fVar40 * param_10;
          param_1[4] = (float)(int)sVar6 * fVar31 * param_9 + fVar30 * param_10;
          param_1[5] = (float)(int)sVar7 * fVar31 * param_9 + fVar32 * param_10;
          param_1[6] = (float)(int)sVar8 * fVar31 * param_9 + fVar34 * param_10;
          param_1[7] = (float)(int)sVar9 * fVar31 * param_9 + fVar36 * param_10;
          fVar33 = (float)(int)sVar13 * fVar31 * param_11 + fVar33;
          fVar35 = (float)(int)sVar3 * fVar31 * param_11 + fVar35;
          fVar37 = (float)(int)sVar4 * fVar31 * param_11 + fVar37;
          fVar34 = (float)(int)sVar8 * fVar31 * param_11 + fVar34;
          fVar36 = (float)(int)sVar9 * fVar31 * param_11 + fVar36;
          fVar40 = (float)(int)sVar5 * fVar31 * param_11 + fVar40;
          fVar30 = (float)(int)sVar6 * fVar31 * param_11 + fVar30;
          fVar32 = (float)(int)sVar7 * fVar31 * param_11 + fVar32;
          if (fVar33 <= fVar39) {
            if (fVar11 <= fVar33) {
              sVar13 = (short)(int)(fVar33 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[-2] = sVar13;
          if (fVar35 <= fVar39) {
            if (fVar11 <= fVar35) {
              sVar13 = (short)(int)(fVar35 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[-1] = sVar13;
          if (fVar37 <= fVar39) {
            if (fVar11 <= fVar37) {
              sVar13 = (short)(int)(fVar37 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          *psVar26 = sVar13;
          if (fVar40 <= fVar39) {
            if (fVar11 <= fVar40) {
              sVar13 = (short)(int)(fVar40 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[1] = sVar13;
          if (fVar30 <= fVar39) {
            if (fVar11 <= fVar30) {
              sVar13 = (short)(int)(fVar30 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[2] = sVar13;
          if (fVar32 <= fVar39) {
            if (fVar11 <= fVar32) {
              sVar13 = (short)(int)(fVar32 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[3] = sVar13;
          if (fVar34 <= fVar39) {
            if (fVar11 <= fVar34) {
              sVar13 = (short)(int)(fVar34 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          psVar26[4] = sVar13;
          fVar31 = DAT_180b26834;
          if (fVar36 <= fVar39) {
            if (fVar11 <= fVar36) {
              sVar13 = (short)(int)(fVar36 * fVar38);
            }
            else {
              sVar13 = -0x8000;
            }
          }
          else {
            sVar13 = 0x7fff;
          }
          param_2 = param_2 + 8;
          psVar26[5] = sVar13;
          param_1 = param_1 + 8;
          psVar26 = psVar26 + 8;
          psVar15 = psVar15 + 8;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      for (param_4 = param_4 + uVar19; (int)param_4 < 0; param_4 = param_4 + param_8) {
      }
      for (; (int)param_8 <= (int)param_4; param_4 = param_4 - param_8) {
      }
      for (param_5 = param_5 + uVar19; (int)param_5 < 0; param_5 = param_5 + param_8) {
      }
      for (; (int)param_8 <= (int)param_5; param_5 = param_5 - param_8) {
      }
    }
  }
  else {
    for (; param_12 != 0; param_12 = param_12 - uVar2) {
      uVar14 = param_8;
      if (param_4 + param_12 < param_8) {
        uVar14 = param_4 + param_12;
      }
      uVar25 = param_8;
      if (param_5 + param_12 < param_8) {
        uVar25 = param_5 + param_12;
      }
      uVar2 = uVar25 - param_5;
      if ((int)(uVar14 - param_4) < (int)(uVar25 - param_5)) {
        uVar2 = uVar14 - param_4;
      }
      lVar22 = param_3 + (ulonglong)(param_5 * param_13) * 2;
      if (0 < (int)uVar2) {
        lVar28 = (longlong)param_13;
        lVar29 = (param_3 + (ulonglong)(param_4 * param_13) * 2) - lVar22;
        uVar20 = (ulonglong)uVar2;
        do {
          lVar24 = 0;
          if (3 < lVar28) {
            lVar1 = lVar29 + lVar22;
            lVar23 = (longlong)param_2 - (longlong)param_1;
            puVar16 = (undefined2 *)(lVar22 + 2);
            lVar21 = lVar1 - lVar22;
            pfVar27 = param_1 + 1;
            lVar18 = (lVar28 - 4U >> 2) + 1;
            lVar24 = lVar18 * 4;
            do {
              fVar33 = *(float *)((longlong)pfVar27 + lVar23 + -4);
              fVar35 = (float)(int)*(short *)((longlong)puVar16 + lVar21 + -2) * fVar31;
              fVar37 = fVar35 * param_11 + fVar33;
              pfVar27[-1] = fVar35 * param_9 + fVar33 * param_10;
              if (fVar37 <= fVar39) {
                if (fVar11 <= fVar37) {
                  uVar12 = (undefined2)(int)(fVar37 * fVar38);
                }
                else {
                  uVar12 = 0x8000;
                }
              }
              else {
                uVar12 = 0x7fff;
              }
              puVar16[-1] = uVar12;
              fVar33 = (float)(int)*(short *)((longlong)puVar16 + lVar21) * fVar31;
              fVar35 = fVar33 * param_11 + *(float *)((longlong)pfVar27 + lVar23);
              *pfVar27 = fVar33 * param_9 + *(float *)((longlong)pfVar27 + lVar23) * param_10;
              if (fVar35 <= fVar39) {
                if (fVar11 <= fVar35) {
                  uVar12 = (undefined2)(int)(fVar35 * fVar38);
                }
                else {
                  uVar12 = 0x8000;
                }
              }
              else {
                uVar12 = 0x7fff;
              }
              *puVar16 = uVar12;
              fVar33 = *(float *)((longlong)pfVar27 + lVar23 + 4);
              fVar35 = (float)(int)*(short *)((longlong)puVar16 + lVar21 + 2) * fVar31;
              fVar37 = fVar35 * param_11 + fVar33;
              pfVar27[1] = fVar35 * param_9 + fVar33 * param_10;
              if (fVar37 <= fVar39) {
                if (fVar11 <= fVar37) {
                  uVar12 = (undefined2)(int)(fVar37 * fVar38);
                }
                else {
                  uVar12 = 0x8000;
                }
              }
              else {
                uVar12 = 0x7fff;
              }
              puVar16[1] = uVar12;
              fVar33 = *(float *)((longlong)pfVar27 + lVar23 + 8);
              fVar35 = (float)(int)*(short *)((longlong)puVar16 + (lVar1 - lVar22) + 4) * fVar31;
              fVar37 = fVar35 * param_11 + fVar33;
              pfVar27[2] = fVar35 * param_9 + fVar33 * param_10;
              if (fVar37 <= fVar39) {
                if (fVar11 <= fVar37) {
                  uVar12 = (undefined2)(int)(fVar37 * fVar38);
                }
                else {
                  uVar12 = 0x8000;
                }
              }
              else {
                uVar12 = 0x7fff;
              }
              puVar16[2] = uVar12;
              pfVar27 = pfVar27 + 4;
              puVar16 = puVar16 + 4;
              lVar18 = lVar18 + -1;
            } while (lVar18 != 0);
          }
          if (lVar24 < lVar28) {
            puVar16 = (undefined2 *)(lVar24 * 2 + lVar22);
            pfVar27 = param_1 + lVar24;
            lVar24 = lVar28 - lVar24;
            do {
              fVar33 = *(float *)(((longlong)param_2 - (longlong)param_1) + (longlong)pfVar27);
              fVar35 = (float)(int)*(short *)(lVar29 + (longlong)puVar16) * fVar31;
              fVar37 = fVar35 * param_11 + fVar33;
              *pfVar27 = fVar35 * param_9 + fVar33 * param_10;
              if (fVar37 <= fVar39) {
                if (fVar11 <= fVar37) {
                  uVar12 = (undefined2)(int)(fVar37 * fVar38);
                }
                else {
                  uVar12 = 0x8000;
                }
              }
              else {
                uVar12 = 0x7fff;
              }
              *puVar16 = uVar12;
              pfVar27 = pfVar27 + 1;
              puVar16 = puVar16 + 1;
              lVar24 = lVar24 + -1;
            } while (lVar24 != 0);
          }
          param_2 = param_2 + lVar28;
          lVar22 = lVar22 + lVar28 * 2;
          param_1 = param_1 + lVar28;
          uVar20 = uVar20 - 1;
        } while (uVar20 != 0);
      }
      for (param_4 = param_4 + uVar2; (int)param_4 < 0; param_4 = param_4 + param_8) {
      }
      for (; (int)param_8 <= (int)param_4; param_4 = param_4 - param_8) {
      }
      for (param_5 = param_5 + uVar2; (int)param_5 < 0; param_5 = param_5 + param_8) {
      }
      for (; (int)param_8 <= (int)param_5; param_5 = param_5 - param_8) {
      }
    }
  }
  *param_6 = param_4;
  *param_7 = param_5;
  return;
}




/* FUN_1808c49a0 @ 0x1808c49a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c49a0(float *param_1,float *param_2,longlong param_3,int param_4,int param_5,
                  int *param_6,int *param_7,int param_8,float param_9,float param_10,float param_11,
                  int param_12,int param_13)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  uint uVar10;
  undefined2 uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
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
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  fVar28 = DAT_180b27698;
  fVar29 = DAT_180b27504;
  fVar30 = DAT_180b26e1c;
  fVar9 = DAT_180b26834;
  uVar8 = _UNK_180a5ffd8;
  uVar7 = _DAT_180a5ffd0;
  uVar6 = _UNK_180a5ffc8;
  uVar5 = _DAT_180a5ffc0;
  param_12 = param_12 * param_13;
  uVar13 = param_8 * param_13;
  param_5 = param_5 * param_13;
  for (uVar15 = param_4 * param_13; (param_12 != 0 && ((uVar15 & 7) != 0));
      uVar15 = (uVar15 + 1) - ((int)((uVar13 - (uVar15 + 1)) + -1) >> 0x1f & uVar13)) {
    fVar22 = (float)(int)*(short *)(param_3 + (longlong)(int)uVar15 * 2) * fVar9;
    fVar23 = fVar22 * param_11 + *param_2;
    *param_1 = fVar22 * param_9 + *param_2 * param_10;
    if (fVar23 <= fVar30) {
      if (fVar28 <= fVar23) {
        uVar11 = (undefined2)(int)(fVar23 * fVar29);
      }
      else {
        uVar11 = 0x8000;
      }
    }
    else {
      uVar11 = 0x7fff;
    }
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    *(undefined2 *)(param_3 + (longlong)param_5 * 2) = uVar11;
    param_5 = (param_5 + 1) - ((int)((uVar13 - (param_5 + 1)) + -1) >> 0x1f & uVar13);
    param_12 = param_12 + -1;
  }
  if (7 < param_12) {
    local_c8 = (float)uVar5;
    fStack_c4 = (float)((ulonglong)uVar5 >> 0x20);
    fStack_c0 = (float)uVar6;
    fStack_bc = (float)((ulonglong)uVar6 >> 0x20);
    local_b8 = (float)uVar7;
    fStack_b4 = (float)((ulonglong)uVar7 >> 0x20);
    fStack_b0 = (float)uVar8;
    fStack_ac = (float)((ulonglong)uVar8 >> 0x20);
    uVar10 = (param_12 - 8U >> 3) + 1;
    uVar12 = (ulonglong)uVar10;
    param_12 = param_12 + uVar10 * -8;
    do {
      fVar30 = *param_2;
      fVar29 = param_2[1];
      fVar28 = param_2[2];
      fVar22 = param_2[3];
      fVar23 = param_2[4];
      fVar2 = param_2[5];
      fVar3 = param_2[6];
      fVar4 = param_2[7];
      param_2 = param_2 + 8;
      piVar1 = (int *)(param_3 + (longlong)(int)uVar15 * 2);
      fVar24 = (float)(int)(short)*piVar1 * local_c8;
      fVar25 = (float)(int)(short)piVar1[1] * fStack_c4;
      fVar26 = (float)(int)(short)piVar1[2] * fStack_c0;
      fVar27 = (float)(int)(short)piVar1[3] * fStack_bc;
      fVar18 = (float)(*piVar1 >> 0x10) * local_c8;
      fVar19 = (float)(piVar1[1] >> 0x10) * fStack_c4;
      fVar20 = (float)(piVar1[2] >> 0x10) * fStack_c0;
      fVar21 = (float)(piVar1[3] >> 0x10) * fStack_bc;
      *param_1 = fVar24 * param_9 + fVar30 * param_10;
      param_1[1] = fVar18 * param_9 + fVar29 * param_10;
      param_1[2] = fVar25 * param_9 + fVar28 * param_10;
      param_1[3] = fVar19 * param_9 + fVar22 * param_10;
      auVar16._0_4_ = (int)((fVar24 * param_11 + fVar30) * local_b8);
      auVar16._4_4_ = (int)((fVar18 * param_11 + fVar29) * fStack_b4);
      auVar16._8_4_ = (int)((fVar25 * param_11 + fVar28) * fStack_b0);
      auVar16._12_4_ = (int)((fVar19 * param_11 + fVar22) * fStack_ac);
      param_1[4] = fVar26 * param_9 + fVar23 * param_10;
      param_1[5] = fVar20 * param_9 + fVar2 * param_10;
      param_1[6] = fVar27 * param_9 + fVar3 * param_10;
      param_1[7] = fVar21 * param_9 + fVar4 * param_10;
      param_1 = param_1 + 8;
      auVar17._0_4_ = (int)((fVar26 * param_11 + fVar23) * local_b8);
      auVar17._4_4_ = (int)((fVar20 * param_11 + fVar2) * fStack_b4);
      auVar17._8_4_ = (int)((fVar27 * param_11 + fVar3) * fStack_b0);
      auVar17._12_4_ = (int)((fVar21 * param_11 + fVar4) * fStack_ac);
      auVar17 = packssdw(auVar16,auVar17);
      *(undefined1 (*) [16])(param_3 + (longlong)param_5 * 2) = auVar17;
      param_5 = (param_5 + 8) - ((int)((uVar13 - (param_5 + 8)) + -1) >> 0x1f & uVar13);
      uVar15 = (uVar15 + 8) - ((int)((uVar13 - (uVar15 + 8)) + -1) >> 0x1f & uVar13);
      uVar12 = uVar12 - 1;
      fVar28 = DAT_180b27698;
      fVar29 = DAT_180b27504;
      fVar30 = DAT_180b26e1c;
    } while (uVar12 != 0);
  }
  if (param_12 != 0) {
    lVar14 = (longlong)param_1 - (longlong)param_2;
    do {
      fVar22 = (float)(int)*(short *)(param_3 + (longlong)(int)uVar15 * 2) * fVar9;
      fVar23 = fVar22 * param_11 + *param_2;
      *(float *)(lVar14 + (longlong)param_2) = fVar22 * param_9 + *param_2 * param_10;
      if (fVar23 <= fVar30) {
        if (fVar28 <= fVar23) {
          uVar11 = (undefined2)(int)(fVar23 * fVar29);
        }
        else {
          uVar11 = 0x8000;
        }
      }
      else {
        uVar11 = 0x7fff;
      }
      param_2 = param_2 + 1;
      *(undefined2 *)(param_3 + (longlong)param_5 * 2) = uVar11;
      param_5 = (param_5 + 1) - ((int)((uVar13 - (param_5 + 1)) + -1) >> 0x1f & uVar13);
      uVar15 = (uVar15 + 1) - ((int)((uVar13 - (uVar15 + 1)) + -1) >> 0x1f & uVar13);
      param_12 = param_12 + -1;
    } while (param_12 != 0);
  }
  *param_6 = (int)uVar15 / param_13;
  *param_7 = param_5 / param_13;
  return;
}




/* FUN_1808c4d70 @ 0x1808c4d70 */

void FUN_1808c4d70(longlong param_1,float *param_2,longlong param_3,uint param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (0 < (int)param_4) {
    param_3 = param_3 - (longlong)param_2;
    fVar5 = *param_6;
    param_1 = param_1 - (longlong)param_2;
    fVar3 = *param_5;
    uVar1 = (ulonglong)param_4;
    do {
      fVar2 = *(float *)(param_3 + (longlong)param_2);
      fVar2 = fVar2 * fVar2;
      fVar4 = param_10;
      if (fVar5 < fVar2) {
        fVar4 = param_9;
      }
      fVar3 = (fVar2 - fVar3) * fVar4 + fVar3;
      fVar5 = (fVar3 - fVar5) * fVar4 + fVar5;
      fVar2 = param_8;
      if (param_11 < fVar5) {
        fVar2 = powf(fVar5 * param_12,param_7);
        fVar2 = fVar2 * param_8;
      }
      *param_2 = fVar2 * *(float *)((longlong)param_2 + param_1);
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    *param_6 = fVar5;
    *param_5 = fVar3;
  }
  return;
}




/* FUN_1808c4f00 @ 0x1808c4f00 */

void FUN_1808c4f00(longlong param_1,float *param_2,longlong param_3,uint param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (0 < (int)param_4) {
    param_3 = param_3 - (longlong)param_2;
    fVar5 = *param_6;
    param_1 = param_1 - (longlong)param_2;
    fVar4 = *param_5;
    uVar1 = (ulonglong)param_4;
    do {
      fVar2 = *(float *)((longlong)param_2 + param_3 + 4);
      fVar3 = *(float *)((longlong)param_2 + param_3);
      fVar3 = fVar2 * fVar2 + fVar3 * fVar3;
      fVar2 = param_10;
      if (fVar5 < fVar3) {
        fVar2 = param_9;
      }
      fVar4 = (fVar3 - fVar4) * fVar2 + fVar4;
      fVar5 = (fVar4 - fVar5) * fVar2 + fVar5;
      fVar2 = param_8;
      if (param_11 < fVar5) {
        fVar2 = powf(fVar5 * param_12,param_7);
        fVar2 = fVar2 * param_8;
      }
      fVar3 = *(float *)((longlong)param_2 + param_1);
      param_2[1] = fVar2 * *(float *)((longlong)param_2 + param_1 + 4);
      *param_2 = fVar2 * fVar3;
      param_2 = param_2 + 2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    *param_6 = fVar5;
    *param_5 = fVar4;
  }
  return;
}




/* FUN_1808c50c0 @ 0x1808c50c0 */

void FUN_1808c50c0(longlong param_1,longlong param_2,longlong param_3,uint param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (0 < (int)param_4) {
    pfVar6 = (float *)(param_1 + 0x14);
    pfVar7 = (float *)(param_3 + 8);
    pfVar8 = (float *)(param_2 + 0x14);
    fVar13 = *param_6;
    fVar12 = *param_5;
    uVar9 = (ulonglong)param_4;
    do {
      fVar10 = *(float *)((longlong)pfVar6 + (param_3 - param_1) + -0x14);
      fVar11 = pfVar7[3] * pfVar7[3] + pfVar7[2] * pfVar7[2] + pfVar7[1] * pfVar7[1] +
               fVar10 * fVar10 + *pfVar7 * *pfVar7 + pfVar7[-1] * pfVar7[-1];
      fVar10 = param_10;
      if (fVar13 < fVar11) {
        fVar10 = param_9;
      }
      fVar12 = (fVar11 - fVar12) * fVar10 + fVar12;
      fVar13 = (fVar12 - fVar13) * fVar10 + fVar13;
      fVar10 = param_8;
      if (param_11 < fVar13) {
        fVar10 = powf(fVar13 * param_12,param_7);
        fVar10 = fVar10 * param_8;
      }
      fVar2 = pfVar6[-5];
      fVar3 = pfVar6[-4];
      fVar4 = pfVar6[-3];
      fVar5 = pfVar6[-2];
      pfVar7 = pfVar7 + 6;
      pfVar1 = pfVar6 + -1;
      fVar11 = *pfVar6;
      pfVar6 = pfVar6 + 6;
      pfVar8[-1] = fVar10 * *pfVar1;
      pfVar8[-5] = fVar10 * fVar2;
      pfVar8[-4] = fVar10 * fVar3;
      pfVar8[-3] = fVar10 * fVar4;
      pfVar8[-2] = fVar10 * fVar5;
      *pfVar8 = fVar10 * fVar11;
      pfVar8 = pfVar8 + 6;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    *param_6 = fVar13;
    *param_5 = fVar12;
  }
  return;
}




/* FUN_1808c52e0 @ 0x1808c52e0 */

void FUN_1808c52e0(longlong param_1,float *param_2,longlong param_3,uint param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (0 < (int)param_4) {
    pfVar9 = (float *)(param_3 + 8);
    param_1 = param_1 - (longlong)param_2;
    fVar10 = *param_6;
    fVar13 = *param_5;
    uVar8 = (ulonglong)param_4;
    do {
      fVar12 = pfVar9[1] * pfVar9[1] + *pfVar9 * *pfVar9 +
               pfVar9[-2] * pfVar9[-2] + pfVar9[-1] * pfVar9[-1] +
               pfVar9[5] * pfVar9[5] + pfVar9[4] * pfVar9[4] +
               pfVar9[3] * pfVar9[3] + pfVar9[2] * pfVar9[2];
      fVar11 = param_10;
      if (fVar10 < fVar12) {
        fVar11 = param_9;
      }
      fVar13 = (fVar12 - fVar13) * fVar11 + fVar13;
      fVar10 = (fVar13 - fVar10) * fVar11 + fVar10;
      fVar11 = param_8;
      if (param_11 < fVar10) {
        fVar11 = powf(fVar10 * param_12,param_7);
        fVar11 = fVar11 * param_8;
      }
      pfVar1 = (float *)((longlong)param_2 + param_1 + 0x10);
      fVar12 = *pfVar1;
      fVar2 = pfVar1[1];
      fVar3 = pfVar1[2];
      fVar4 = pfVar1[3];
      pfVar9 = pfVar9 + 8;
      pfVar1 = (float *)((longlong)param_2 + param_1);
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      fVar7 = pfVar1[3];
      *param_2 = *pfVar1 * fVar11;
      param_2[1] = fVar5 * fVar11;
      param_2[2] = fVar6 * fVar11;
      param_2[3] = fVar7 * fVar11;
      param_2[4] = fVar12 * fVar11;
      param_2[5] = fVar2 * fVar11;
      param_2[6] = fVar3 * fVar11;
      param_2[7] = fVar4 * fVar11;
      param_2 = param_2 + 8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    *param_6 = fVar10;
    *param_5 = fVar13;
  }
  return;
}




/* FUN_1808c5510 @ 0x1808c5510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c5510(float *param_1,float *param_2,float *param_3,int param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  
  fVar29 = *param_6;
  iVar1 = 0;
  if (3 < param_4) {
    iVar2 = 3;
    fVar12 = *param_5;
    do {
      fVar8 = *param_3 * *param_3;
      fVar9 = param_3[1] * param_3[1];
      fVar10 = param_3[2] * param_3[2];
      fVar11 = param_3[3] * param_3[3];
      fVar19 = param_10;
      if (fVar29 < fVar8) {
        fVar19 = param_9;
      }
      fVar12 = (fVar8 - fVar12) * fVar19 + fVar12;
      fVar19 = (fVar12 - fVar29) * fVar19 + fVar29;
      fVar29 = param_10;
      if (fVar19 < fVar9) {
        fVar29 = param_9;
      }
      fVar12 = (fVar9 - fVar12) * fVar29 + fVar12;
      fVar9 = (fVar12 - fVar19) * fVar29 + fVar19;
      auVar22._4_4_ = fVar10;
      auVar22._0_4_ = fVar10;
      auVar22._8_4_ = fVar10;
      auVar22._12_4_ = fVar10;
      fVar8 = param_10;
      if (fVar9 < fVar10) {
        fVar8 = param_9;
      }
      auVar20._4_12_ = auVar22._4_12_;
      auVar20._0_4_ = (fVar10 - fVar12) * fVar8 + fVar12;
      fVar10 = (auVar20._0_4_ - fVar9) * fVar8 + fVar9;
      fVar29 = param_10;
      if (fVar10 < fVar11) {
        fVar29 = param_9;
      }
      fVar12 = (fVar11 - auVar20._0_4_) * fVar29 + auVar20._0_4_;
      fVar29 = (fVar12 - fVar10) * fVar29 + fVar10;
      auVar26._0_4_ = fVar19 * param_12;
      auVar26._4_4_ = fVar9 * param_12;
      auVar26._8_4_ = fVar10 * param_12;
      auVar26._12_4_ = fVar29 * param_12;
      auVar27 = maxps(auVar26,_DAT_180a60000);
      fVar11 = (float)(auVar27._0_4_ & _DAT_180a60010 | (uint)_DAT_180a5ffe0);
      fVar15 = (float)(auVar27._4_4_ & _UNK_180a60014 | (uint)_UNK_180a5ffe4);
      fVar17 = (float)(auVar27._8_4_ & _UNK_180a60018 | (uint)_UNK_180a5ffe8);
      fVar25 = (float)(auVar27._12_4_ & _UNK_180a6001c | (uint)_UNK_180a5ffec);
      auVar6._0_4_ = fVar11 + _DAT_180a5ffe0;
      auVar6._4_4_ = fVar15 + _UNK_180a5ffe4;
      auVar6._8_4_ = fVar17 + _UNK_180a5ffe8;
      auVar6._12_4_ = fVar25 + _UNK_180a5ffec;
      auVar22 = rcpps(ZEXT416((uint)fVar8),auVar6);
      fVar21 = auVar22._0_4_ * (fVar11 - _DAT_180a5ffe0);
      fVar23 = auVar22._4_4_ * (fVar15 - _UNK_180a5ffe4);
      fVar24 = auVar22._8_4_ * (fVar17 - _UNK_180a5ffe8);
      fVar25 = auVar22._12_4_ * (fVar25 - _UNK_180a5ffec);
      fVar21 = fVar21 + fVar21;
      fVar23 = fVar23 + fVar23;
      fVar24 = fVar24 + fVar24;
      fVar25 = fVar25 + fVar25;
      fVar8 = fVar21 * fVar21;
      fVar11 = fVar23 * fVar23;
      fVar15 = fVar24 * fVar24;
      fVar17 = fVar25 * fVar25;
      auVar7._0_4_ = (fVar8 * _DAT_180a600e0 + _DAT_180a600f0) * fVar8 + _DAT_180a60100;
      auVar7._4_4_ = (fVar11 * _UNK_180a600e4 + _UNK_180a600f4) * fVar11 + _UNK_180a60104;
      auVar7._8_4_ = (fVar15 * _UNK_180a600e8 + _UNK_180a600f8) * fVar15 + _UNK_180a60108;
      auVar7._12_4_ = (fVar17 * _UNK_180a600ec + _UNK_180a600fc) * fVar17 + _UNK_180a6010c;
      auVar22 = rcpps(auVar20,auVar7);
      auVar28._0_4_ =
           ((float)(int)((auVar27._0_4_ >> 0x17) - _DAT_180a60030) + fVar21 * _DAT_180a60110 +
           auVar22._0_4_ * (fVar8 * _DAT_180a600b0 + _DAT_180a600c0) * fVar8 * fVar8 * fVar21 *
           _DAT_180a60110) * param_7;
      auVar28._4_4_ =
           ((float)(int)((auVar27._4_4_ >> 0x17) - _UNK_180a60034) + fVar23 * _UNK_180a60114 +
           auVar22._4_4_ * (fVar11 * _UNK_180a600b4 + _UNK_180a600c4) * fVar11 * fVar11 * fVar23 *
           _UNK_180a60114) * param_7;
      auVar28._8_4_ =
           ((float)(int)((auVar27._8_4_ >> 0x17) - _UNK_180a60038) + fVar24 * _UNK_180a60118 +
           auVar22._8_4_ * (fVar15 * _UNK_180a600b8 + _UNK_180a600c8) * fVar15 * fVar15 * fVar24 *
           _UNK_180a60118) * param_7;
      auVar28._12_4_ =
           ((float)(int)((auVar27._12_4_ >> 0x17) - _UNK_180a6003c) + fVar25 * _UNK_180a6011c +
           auVar22._12_4_ * (fVar17 * _UNK_180a600bc + _UNK_180a600cc) * fVar17 * fVar17 * fVar25 *
           _UNK_180a6011c) * param_7;
      auVar22 = minps(auVar28,_DAT_180a60050);
      auVar22 = maxps(auVar22,_DAT_180a60060);
      fVar8 = _DAT_180a5fff0 + auVar22._0_4_;
      fVar11 = _UNK_180a5fff4 + auVar22._4_4_;
      fVar15 = _UNK_180a5fff8 + auVar22._8_4_;
      fVar17 = _UNK_180a5fffc + auVar22._12_4_;
      iVar13 = (int)fVar8 - (-(uint)(fVar8 <= 0.0) & _DAT_180a60020);
      iVar14 = (int)fVar11 - (-(uint)(fVar11 <= 0.0) & _UNK_180a60024);
      iVar16 = (int)fVar15 - (-(uint)(fVar15 <= 0.0) & _UNK_180a60028);
      iVar18 = (int)fVar17 - (-(uint)(fVar17 <= 0.0) & _UNK_180a6002c);
      fVar25 = auVar22._0_4_ - (float)iVar13;
      fVar21 = auVar22._4_4_ - (float)iVar14;
      fVar23 = auVar22._8_4_ - (float)iVar16;
      fVar24 = auVar22._12_4_ - (float)iVar18;
      fVar8 = fVar25 * fVar25;
      fVar11 = fVar21 * fVar21;
      fVar15 = fVar23 * fVar23;
      fVar17 = fVar24 * fVar24;
      fVar25 = fVar25 * ((_DAT_180a60070 * fVar8 + _DAT_180a60080) * fVar8 + _DAT_180a60090);
      fVar21 = fVar21 * ((_UNK_180a60074 * fVar11 + _UNK_180a60084) * fVar11 + _UNK_180a60094);
      fVar23 = fVar23 * ((_UNK_180a60078 * fVar15 + _UNK_180a60088) * fVar15 + _UNK_180a60098);
      fVar24 = fVar24 * ((_UNK_180a6007c * fVar17 + _UNK_180a6008c) * fVar17 + _UNK_180a6009c);
      auVar27._0_4_ = (_DAT_180a60040 * fVar8 + _DAT_180a600a0) - fVar25;
      auVar27._4_4_ = (_UNK_180a60044 * fVar11 + _UNK_180a600a4) - fVar21;
      auVar27._8_4_ = (_UNK_180a60048 * fVar15 + _UNK_180a600a8) - fVar23;
      auVar27._12_4_ = (_UNK_180a6004c * fVar17 + _UNK_180a600ac) - fVar24;
      auVar22 = rcpps(auVar27,auVar27);
      fVar25 = fVar25 * auVar22._0_4_;
      fVar21 = fVar21 * auVar22._4_4_;
      fVar23 = fVar23 * auVar22._8_4_;
      fVar24 = fVar24 * auVar22._12_4_;
      param_3 = param_3 + 4;
      iVar1 = iVar1 + 4;
      fVar15 = (float)(((uint)((fVar21 + fVar21 + _UNK_180a5ffe4) *
                              (float)((iVar14 + _UNK_180a60034) * 0x800000 &
                                     -(uint)(0.0 < auVar26._4_4_))) ^ DAT_180b283f4) &
                       -(uint)(param_11 < fVar9) ^ DAT_180b283f4);
      fVar17 = (float)(((uint)((fVar23 + fVar23 + _UNK_180a5ffe8) *
                              (float)((iVar16 + _UNK_180a60038) * 0x800000 &
                                     -(uint)(0.0 < auVar26._8_4_))) ^ DAT_180b283f8) &
                       -(uint)(param_11 < fVar10) ^ DAT_180b283f8);
      fVar21 = (float)(((uint)((fVar24 + fVar24 + _UNK_180a5ffec) *
                              (float)((iVar18 + _UNK_180a6003c) * 0x800000 &
                                     -(uint)(0.0 < auVar26._12_4_))) ^ DAT_180b283fc) &
                       -(uint)(param_11 < fVar29) ^ DAT_180b283fc);
      iVar2 = iVar2 + 4;
      fVar8 = *param_1;
      fVar9 = param_1[1];
      fVar10 = param_1[2];
      fVar11 = param_1[3];
      param_1 = param_1 + 4;
      *param_2 = (float)(((uint)((fVar25 + fVar25 + _DAT_180a5ffe0) *
                                (float)((iVar13 + _DAT_180a60030) * 0x800000 &
                                       -(uint)(0.0 < auVar26._0_4_))) ^ DAT_180b283f0) &
                         -(uint)(param_11 < fVar19) ^ DAT_180b283f0) * param_8 * fVar8;
      param_2[1] = fVar15 * param_8 * fVar9;
      param_2[2] = fVar17 * param_8 * fVar10;
      param_2[3] = fVar21 * param_8 * fVar11;
      param_2 = param_2 + 4;
    } while (iVar2 < param_4);
    *param_5 = fVar12;
  }
  *param_6 = fVar29;
  if (iVar1 < param_4) {
    fVar12 = *param_5;
    lVar4 = (longlong)param_3 - (longlong)param_2;
    lVar3 = (longlong)param_1 - (longlong)param_2;
    uVar5 = (ulonglong)(uint)(param_4 - iVar1);
    do {
      fVar19 = *(float *)((longlong)param_2 + lVar4);
      fVar19 = fVar19 * fVar19;
      fVar8 = param_10;
      if (fVar29 < fVar19) {
        fVar8 = param_9;
      }
      fVar12 = fVar12 + (fVar19 - fVar12) * fVar8;
      fVar29 = (fVar12 - fVar29) * fVar8 + fVar29;
      fVar19 = param_8;
      if (param_11 < fVar29) {
        fVar19 = powf(fVar29 * param_12,param_7);
        fVar19 = fVar19 * param_8;
      }
      *param_2 = fVar19 * *(float *)((longlong)param_2 + lVar3);
      param_2 = param_2 + 1;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    *param_6 = fVar29;
    *param_5 = fVar12;
  }
  return;
}




/* FUN_1808c59c0 @ 0x1808c59c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c59c0(float *param_1,float *param_2,float *param_3,int param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  
  fVar30 = *param_6;
  iVar1 = 0;
  if (3 < param_4) {
    iVar2 = 3;
    fVar12 = *param_5;
    do {
      fVar8 = *param_3 * *param_3 + param_3[1] * param_3[1];
      fVar9 = param_3[2] * param_3[2] + param_3[3] * param_3[3];
      fVar10 = param_3[4] * param_3[4] + param_3[5] * param_3[5];
      fVar11 = param_3[6] * param_3[6] + param_3[7] * param_3[7];
      fVar19 = param_10;
      if (fVar30 < fVar8) {
        fVar19 = param_9;
      }
      fVar12 = (fVar8 - fVar12) * fVar19 + fVar12;
      fVar19 = (fVar12 - fVar30) * fVar19 + fVar30;
      fVar30 = param_10;
      if (fVar19 < fVar9) {
        fVar30 = param_9;
      }
      fVar12 = (fVar9 - fVar12) * fVar30 + fVar12;
      fVar9 = (fVar12 - fVar19) * fVar30 + fVar19;
      auVar22._4_4_ = fVar10;
      auVar22._0_4_ = fVar10;
      auVar22._8_4_ = fVar10;
      auVar22._12_4_ = fVar10;
      fVar8 = param_10;
      if (fVar9 < fVar10) {
        fVar8 = param_9;
      }
      auVar20._4_12_ = auVar22._4_12_;
      auVar20._0_4_ = (fVar10 - fVar12) * fVar8 + fVar12;
      fVar10 = (auVar20._0_4_ - fVar9) * fVar8 + fVar9;
      fVar30 = param_10;
      if (fVar10 < fVar11) {
        fVar30 = param_9;
      }
      fVar12 = (fVar11 - auVar20._0_4_) * fVar30 + auVar20._0_4_;
      fVar30 = (fVar12 - fVar10) * fVar30 + fVar10;
      auVar26._0_4_ = fVar19 * param_12;
      auVar26._4_4_ = fVar9 * param_12;
      auVar26._8_4_ = fVar10 * param_12;
      auVar26._12_4_ = fVar30 * param_12;
      auVar27 = maxps(auVar26,_DAT_180a60000);
      fVar11 = (float)(auVar27._0_4_ & _DAT_180a60010 | (uint)_DAT_180a5ffe0);
      fVar15 = (float)(auVar27._4_4_ & _UNK_180a60014 | (uint)_UNK_180a5ffe4);
      fVar17 = (float)(auVar27._8_4_ & _UNK_180a60018 | (uint)_UNK_180a5ffe8);
      fVar25 = (float)(auVar27._12_4_ & _UNK_180a6001c | (uint)_UNK_180a5ffec);
      auVar6._0_4_ = fVar11 + _DAT_180a5ffe0;
      auVar6._4_4_ = fVar15 + _UNK_180a5ffe4;
      auVar6._8_4_ = fVar17 + _UNK_180a5ffe8;
      auVar6._12_4_ = fVar25 + _UNK_180a5ffec;
      auVar22 = rcpps(ZEXT416((uint)fVar8),auVar6);
      fVar21 = auVar22._0_4_ * (fVar11 - _DAT_180a5ffe0);
      fVar23 = auVar22._4_4_ * (fVar15 - _UNK_180a5ffe4);
      fVar24 = auVar22._8_4_ * (fVar17 - _UNK_180a5ffe8);
      fVar25 = auVar22._12_4_ * (fVar25 - _UNK_180a5ffec);
      fVar21 = fVar21 + fVar21;
      fVar23 = fVar23 + fVar23;
      fVar24 = fVar24 + fVar24;
      fVar25 = fVar25 + fVar25;
      fVar8 = fVar21 * fVar21;
      fVar11 = fVar23 * fVar23;
      fVar15 = fVar24 * fVar24;
      fVar17 = fVar25 * fVar25;
      auVar7._0_4_ = (fVar8 * _DAT_180a600e0 + _DAT_180a600f0) * fVar8 + _DAT_180a60100;
      auVar7._4_4_ = (fVar11 * _UNK_180a600e4 + _UNK_180a600f4) * fVar11 + _UNK_180a60104;
      auVar7._8_4_ = (fVar15 * _UNK_180a600e8 + _UNK_180a600f8) * fVar15 + _UNK_180a60108;
      auVar7._12_4_ = (fVar17 * _UNK_180a600ec + _UNK_180a600fc) * fVar17 + _UNK_180a6010c;
      auVar22 = rcpps(auVar20,auVar7);
      auVar28._0_4_ =
           ((float)(int)((auVar27._0_4_ >> 0x17) - _DAT_180a60030) + fVar21 * _DAT_180a60110 +
           auVar22._0_4_ * (fVar8 * _DAT_180a600b0 + _DAT_180a600c0) * fVar8 * fVar8 * fVar21 *
           _DAT_180a60110) * param_7;
      auVar28._4_4_ =
           ((float)(int)((auVar27._4_4_ >> 0x17) - _UNK_180a60034) + fVar23 * _UNK_180a60114 +
           auVar22._4_4_ * (fVar11 * _UNK_180a600b4 + _UNK_180a600c4) * fVar11 * fVar11 * fVar23 *
           _UNK_180a60114) * param_7;
      auVar28._8_4_ =
           ((float)(int)((auVar27._8_4_ >> 0x17) - _UNK_180a60038) + fVar24 * _UNK_180a60118 +
           auVar22._8_4_ * (fVar15 * _UNK_180a600b8 + _UNK_180a600c8) * fVar15 * fVar15 * fVar24 *
           _UNK_180a60118) * param_7;
      auVar28._12_4_ =
           ((float)(int)((auVar27._12_4_ >> 0x17) - _UNK_180a6003c) + fVar25 * _UNK_180a6011c +
           auVar22._12_4_ * (fVar17 * _UNK_180a600bc + _UNK_180a600cc) * fVar17 * fVar17 * fVar25 *
           _UNK_180a6011c) * param_7;
      auVar22 = minps(auVar28,_DAT_180a60050);
      auVar22 = maxps(auVar22,_DAT_180a60060);
      fVar8 = _DAT_180a5fff0 + auVar22._0_4_;
      fVar11 = _UNK_180a5fff4 + auVar22._4_4_;
      fVar15 = _UNK_180a5fff8 + auVar22._8_4_;
      fVar17 = _UNK_180a5fffc + auVar22._12_4_;
      iVar13 = (int)fVar8 - (-(uint)(fVar8 <= 0.0) & _DAT_180a60020);
      iVar14 = (int)fVar11 - (-(uint)(fVar11 <= 0.0) & _UNK_180a60024);
      iVar16 = (int)fVar15 - (-(uint)(fVar15 <= 0.0) & _UNK_180a60028);
      iVar18 = (int)fVar17 - (-(uint)(fVar17 <= 0.0) & _UNK_180a6002c);
      fVar25 = auVar22._0_4_ - (float)iVar13;
      fVar23 = auVar22._4_4_ - (float)iVar14;
      fVar24 = auVar22._8_4_ - (float)iVar16;
      fVar29 = auVar22._12_4_ - (float)iVar18;
      fVar8 = fVar25 * fVar25;
      fVar11 = fVar23 * fVar23;
      fVar15 = fVar24 * fVar24;
      fVar17 = fVar29 * fVar29;
      fVar25 = fVar25 * ((_DAT_180a60070 * fVar8 + _DAT_180a60080) * fVar8 + _DAT_180a60090);
      fVar23 = fVar23 * ((_UNK_180a60074 * fVar11 + _UNK_180a60084) * fVar11 + _UNK_180a60094);
      fVar24 = fVar24 * ((_UNK_180a60078 * fVar15 + _UNK_180a60088) * fVar15 + _UNK_180a60098);
      fVar29 = fVar29 * ((_UNK_180a6007c * fVar17 + _UNK_180a6008c) * fVar17 + _UNK_180a6009c);
      auVar27._0_4_ = (_DAT_180a60040 * fVar8 + _DAT_180a600a0) - fVar25;
      auVar27._4_4_ = (_UNK_180a60044 * fVar11 + _UNK_180a600a4) - fVar23;
      auVar27._8_4_ = (_UNK_180a60048 * fVar15 + _UNK_180a600a8) - fVar24;
      auVar27._12_4_ = (_UNK_180a6004c * fVar17 + _UNK_180a600ac) - fVar29;
      auVar22 = rcpps(auVar27,auVar27);
      fVar25 = fVar25 * auVar22._0_4_;
      fVar23 = fVar23 * auVar22._4_4_;
      fVar24 = fVar24 * auVar22._8_4_;
      fVar29 = fVar29 * auVar22._12_4_;
      param_3 = param_3 + 8;
      iVar1 = iVar1 + 4;
      iVar2 = iVar2 + 4;
      fVar8 = *param_1;
      fVar11 = param_1[1];
      fVar15 = param_1[2];
      fVar17 = param_1[3];
      fVar21 = (float)(((uint)((fVar25 + fVar25 + _DAT_180a5ffe0) *
                              (float)((iVar13 + _DAT_180a60030) * 0x800000 &
                                     -(uint)(0.0 < auVar26._0_4_))) ^ DAT_180b283f0) &
                       -(uint)(param_11 < fVar19) ^ DAT_180b283f0) * param_8;
      fVar23 = (float)(((uint)((fVar23 + fVar23 + _UNK_180a5ffe4) *
                              (float)((iVar14 + _UNK_180a60034) * 0x800000 &
                                     -(uint)(0.0 < auVar26._4_4_))) ^ DAT_180b283f4) &
                       -(uint)(param_11 < fVar9) ^ DAT_180b283f4) * param_8;
      fVar24 = (float)(((uint)((fVar24 + fVar24 + _UNK_180a5ffe8) *
                              (float)((iVar16 + _UNK_180a60038) * 0x800000 &
                                     -(uint)(0.0 < auVar26._8_4_))) ^ DAT_180b283f8) &
                       -(uint)(param_11 < fVar10) ^ DAT_180b283f8) * param_8;
      fVar29 = (float)(((uint)((fVar29 + fVar29 + _UNK_180a5ffec) *
                              (float)((iVar18 + _UNK_180a6003c) * 0x800000 &
                                     -(uint)(0.0 < auVar26._12_4_))) ^ DAT_180b283fc) &
                       -(uint)(param_11 < fVar30) ^ DAT_180b283fc) * param_8;
      fVar19 = param_1[4];
      fVar9 = param_1[5];
      fVar10 = param_1[6];
      fVar25 = param_1[7];
      param_1 = param_1 + 8;
      *param_2 = fVar21 * fVar8;
      param_2[1] = fVar21 * fVar11;
      param_2[2] = fVar23 * fVar15;
      param_2[3] = fVar23 * fVar17;
      param_2[4] = fVar24 * fVar19;
      param_2[5] = fVar24 * fVar9;
      param_2[6] = fVar29 * fVar10;
      param_2[7] = fVar29 * fVar25;
      param_2 = param_2 + 8;
    } while (iVar2 < param_4);
    *param_5 = fVar12;
  }
  *param_6 = fVar30;
  if (iVar1 < param_4) {
    fVar12 = *param_5;
    lVar5 = (longlong)param_3 - (longlong)param_2;
    lVar4 = (longlong)param_1 - (longlong)param_2;
    uVar3 = (ulonglong)(uint)(param_4 - iVar1);
    do {
      fVar19 = *(float *)((longlong)param_2 + lVar5 + 4);
      fVar8 = *(float *)((longlong)param_2 + lVar5);
      fVar8 = fVar8 * fVar8 + fVar19 * fVar19;
      fVar19 = param_10;
      if (fVar30 < fVar8) {
        fVar19 = param_9;
      }
      fVar12 = fVar12 + (fVar8 - fVar12) * fVar19;
      fVar30 = (fVar12 - fVar30) * fVar19 + fVar30;
      fVar19 = param_8;
      if (param_11 < fVar30) {
        fVar19 = powf(fVar30 * param_12,param_7);
        fVar19 = fVar19 * param_8;
      }
      fVar8 = *(float *)((longlong)param_2 + lVar4 + 4);
      *param_2 = fVar19 * *(float *)((longlong)param_2 + lVar4);
      param_2[1] = fVar19 * fVar8;
      param_2 = param_2 + 2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    *param_6 = fVar30;
    *param_5 = fVar12;
  }
  return;
}




/* FUN_1808c5eb0 @ 0x1808c5eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c5eb0(float *param_1,float *param_2,float *param_3,int param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  int iVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar24;
  float fVar25;
  undefined1 auVar23 [16];
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  
  fVar31 = *param_6;
  iVar2 = 0;
  if (3 < param_4) {
    iVar5 = 3;
    fVar13 = *param_5;
    do {
      fVar9 = *param_3 * *param_3 + param_3[1] * param_3[1] +
              param_3[2] * param_3[2] + param_3[3] * param_3[3] +
              param_3[4] * param_3[4] + param_3[5] * param_3[5];
      fVar10 = param_3[8] * param_3[8] + param_3[9] * param_3[9] +
               param_3[10] * param_3[10] + param_3[0xb] * param_3[0xb] +
               param_3[6] * param_3[6] + param_3[7] * param_3[7];
      fVar11 = param_3[0x10] * param_3[0x10] + param_3[0x11] * param_3[0x11] +
               param_3[0x12] * param_3[0x12] + param_3[0x13] * param_3[0x13] +
               param_3[0x14] * param_3[0x14] + param_3[0x15] * param_3[0x15];
      fVar12 = param_3[0xc] * param_3[0xc] + param_3[0xd] * param_3[0xd] +
               param_3[0xe] * param_3[0xe] + param_3[0xf] * param_3[0xf] +
               param_3[0x16] * param_3[0x16] + param_3[0x17] * param_3[0x17];
      fVar20 = param_10;
      if (fVar31 < fVar9) {
        fVar20 = param_9;
      }
      fVar13 = (fVar9 - fVar13) * fVar20 + fVar13;
      fVar20 = (fVar13 - fVar31) * fVar20 + fVar31;
      fVar31 = param_10;
      if (fVar20 < fVar10) {
        fVar31 = param_9;
      }
      fVar13 = (fVar10 - fVar13) * fVar31 + fVar13;
      fVar10 = (fVar13 - fVar20) * fVar31 + fVar20;
      auVar23._4_4_ = fVar11;
      auVar23._0_4_ = fVar11;
      auVar23._8_4_ = fVar11;
      auVar23._12_4_ = fVar11;
      fVar9 = param_10;
      if (fVar10 < fVar11) {
        fVar9 = param_9;
      }
      auVar21._4_12_ = auVar23._4_12_;
      auVar21._0_4_ = (fVar11 - fVar13) * fVar9 + fVar13;
      fVar11 = (auVar21._0_4_ - fVar10) * fVar9 + fVar10;
      fVar31 = param_10;
      if (fVar11 < fVar12) {
        fVar31 = param_9;
      }
      fVar13 = (fVar12 - auVar21._0_4_) * fVar31 + auVar21._0_4_;
      fVar31 = (fVar13 - fVar11) * fVar31 + fVar11;
      auVar27._0_4_ = fVar20 * param_12;
      auVar27._4_4_ = fVar10 * param_12;
      auVar27._8_4_ = fVar11 * param_12;
      auVar27._12_4_ = fVar31 * param_12;
      auVar28 = maxps(auVar27,_DAT_180a60000);
      fVar12 = (float)(auVar28._0_4_ & _DAT_180a60010 | (uint)_DAT_180a5ffe0);
      fVar16 = (float)(auVar28._4_4_ & _UNK_180a60014 | (uint)_UNK_180a5ffe4);
      fVar18 = (float)(auVar28._8_4_ & _UNK_180a60018 | (uint)_UNK_180a5ffe8);
      fVar26 = (float)(auVar28._12_4_ & _UNK_180a6001c | (uint)_UNK_180a5ffec);
      auVar7._0_4_ = fVar12 + _DAT_180a5ffe0;
      auVar7._4_4_ = fVar16 + _UNK_180a5ffe4;
      auVar7._8_4_ = fVar18 + _UNK_180a5ffe8;
      auVar7._12_4_ = fVar26 + _UNK_180a5ffec;
      auVar23 = rcpps(ZEXT416((uint)fVar9),auVar7);
      fVar22 = auVar23._0_4_ * (fVar12 - _DAT_180a5ffe0);
      fVar24 = auVar23._4_4_ * (fVar16 - _UNK_180a5ffe4);
      fVar25 = auVar23._8_4_ * (fVar18 - _UNK_180a5ffe8);
      fVar26 = auVar23._12_4_ * (fVar26 - _UNK_180a5ffec);
      fVar22 = fVar22 + fVar22;
      fVar24 = fVar24 + fVar24;
      fVar25 = fVar25 + fVar25;
      fVar26 = fVar26 + fVar26;
      fVar9 = fVar22 * fVar22;
      fVar12 = fVar24 * fVar24;
      fVar16 = fVar25 * fVar25;
      fVar18 = fVar26 * fVar26;
      auVar8._0_4_ = (fVar9 * _DAT_180a600e0 + _DAT_180a600f0) * fVar9 + _DAT_180a60100;
      auVar8._4_4_ = (fVar12 * _UNK_180a600e4 + _UNK_180a600f4) * fVar12 + _UNK_180a60104;
      auVar8._8_4_ = (fVar16 * _UNK_180a600e8 + _UNK_180a600f8) * fVar16 + _UNK_180a60108;
      auVar8._12_4_ = (fVar18 * _UNK_180a600ec + _UNK_180a600fc) * fVar18 + _UNK_180a6010c;
      auVar23 = rcpps(auVar21,auVar8);
      auVar29._0_4_ =
           ((float)(int)((auVar28._0_4_ >> 0x17) - _DAT_180a60030) + fVar22 * _DAT_180a60110 +
           auVar23._0_4_ * (fVar9 * _DAT_180a600b0 + _DAT_180a600c0) * fVar9 * fVar9 * fVar22 *
           _DAT_180a60110) * param_7;
      auVar29._4_4_ =
           ((float)(int)((auVar28._4_4_ >> 0x17) - _UNK_180a60034) + fVar24 * _UNK_180a60114 +
           auVar23._4_4_ * (fVar12 * _UNK_180a600b4 + _UNK_180a600c4) * fVar12 * fVar12 * fVar24 *
           _UNK_180a60114) * param_7;
      auVar29._8_4_ =
           ((float)(int)((auVar28._8_4_ >> 0x17) - _UNK_180a60038) + fVar25 * _UNK_180a60118 +
           auVar23._8_4_ * (fVar16 * _UNK_180a600b8 + _UNK_180a600c8) * fVar16 * fVar16 * fVar25 *
           _UNK_180a60118) * param_7;
      auVar29._12_4_ =
           ((float)(int)((auVar28._12_4_ >> 0x17) - _UNK_180a6003c) + fVar26 * _UNK_180a6011c +
           auVar23._12_4_ * (fVar18 * _UNK_180a600bc + _UNK_180a600cc) * fVar18 * fVar18 * fVar26 *
           _UNK_180a6011c) * param_7;
      auVar23 = minps(auVar29,_DAT_180a60050);
      auVar23 = maxps(auVar23,_DAT_180a60060);
      fVar9 = _DAT_180a5fff0 + auVar23._0_4_;
      fVar12 = _UNK_180a5fff4 + auVar23._4_4_;
      fVar16 = _UNK_180a5fff8 + auVar23._8_4_;
      fVar18 = _UNK_180a5fffc + auVar23._12_4_;
      iVar14 = (int)fVar9 - (-(uint)(fVar9 <= 0.0) & _DAT_180a60020);
      iVar15 = (int)fVar12 - (-(uint)(fVar12 <= 0.0) & _UNK_180a60024);
      iVar17 = (int)fVar16 - (-(uint)(fVar16 <= 0.0) & _UNK_180a60028);
      iVar19 = (int)fVar18 - (-(uint)(fVar18 <= 0.0) & _UNK_180a6002c);
      fVar26 = auVar23._0_4_ - (float)iVar14;
      fVar24 = auVar23._4_4_ - (float)iVar15;
      fVar25 = auVar23._8_4_ - (float)iVar17;
      fVar30 = auVar23._12_4_ - (float)iVar19;
      fVar9 = fVar26 * fVar26;
      fVar12 = fVar24 * fVar24;
      fVar16 = fVar25 * fVar25;
      fVar18 = fVar30 * fVar30;
      fVar26 = fVar26 * ((_DAT_180a60070 * fVar9 + _DAT_180a60080) * fVar9 + _DAT_180a60090);
      fVar24 = fVar24 * ((_UNK_180a60074 * fVar12 + _UNK_180a60084) * fVar12 + _UNK_180a60094);
      fVar25 = fVar25 * ((_UNK_180a60078 * fVar16 + _UNK_180a60088) * fVar16 + _UNK_180a60098);
      fVar30 = fVar30 * ((_UNK_180a6007c * fVar18 + _UNK_180a6008c) * fVar18 + _UNK_180a6009c);
      auVar28._0_4_ = (_DAT_180a60040 * fVar9 + _DAT_180a600a0) - fVar26;
      auVar28._4_4_ = (_UNK_180a60044 * fVar12 + _UNK_180a600a4) - fVar24;
      auVar28._8_4_ = (_UNK_180a60048 * fVar16 + _UNK_180a600a8) - fVar25;
      auVar28._12_4_ = (_UNK_180a6004c * fVar18 + _UNK_180a600ac) - fVar30;
      auVar23 = rcpps(auVar28,auVar28);
      fVar26 = fVar26 * auVar23._0_4_;
      fVar24 = fVar24 * auVar23._4_4_;
      fVar25 = fVar25 * auVar23._8_4_;
      fVar30 = fVar30 * auVar23._12_4_;
      param_3 = param_3 + 0x18;
      iVar2 = iVar2 + 4;
      iVar5 = iVar5 + 4;
      fVar9 = param_1[1];
      fVar12 = param_1[2];
      fVar16 = param_1[3];
      fVar22 = (float)(((uint)((fVar26 + fVar26 + _DAT_180a5ffe0) *
                              (float)((iVar14 + _DAT_180a60030) * 0x800000 &
                                     -(uint)(0.0 < auVar27._0_4_))) ^ DAT_180b283f0) &
                       -(uint)(param_11 < fVar20) ^ DAT_180b283f0) * param_8;
      fVar24 = (float)(((uint)((fVar24 + fVar24 + _UNK_180a5ffe4) *
                              (float)((iVar15 + _UNK_180a60034) * 0x800000 &
                                     -(uint)(0.0 < auVar27._4_4_))) ^ DAT_180b283f4) &
                       -(uint)(param_11 < fVar10) ^ DAT_180b283f4) * param_8;
      fVar25 = (float)(((uint)((fVar25 + fVar25 + _UNK_180a5ffe8) *
                              (float)((iVar17 + _UNK_180a60038) * 0x800000 &
                                     -(uint)(0.0 < auVar27._8_4_))) ^ DAT_180b283f8) &
                       -(uint)(param_11 < fVar11) ^ DAT_180b283f8) * param_8;
      fVar30 = (float)(((uint)((fVar30 + fVar30 + _UNK_180a5ffec) *
                              (float)((iVar19 + _UNK_180a6003c) * 0x800000 &
                                     -(uint)(0.0 < auVar27._12_4_))) ^ DAT_180b283fc) &
                       -(uint)(param_11 < fVar31) ^ DAT_180b283fc) * param_8;
      fVar20 = param_1[4];
      fVar10 = param_1[5];
      fVar11 = param_1[6];
      fVar18 = param_1[7];
      *param_2 = fVar22 * *param_1;
      param_2[1] = fVar22 * fVar9;
      param_2[2] = fVar22 * fVar12;
      param_2[3] = fVar22 * fVar16;
      fVar9 = param_1[8];
      fVar12 = param_1[9];
      fVar16 = param_1[10];
      fVar26 = param_1[0xb];
      param_2[4] = fVar24 * fVar20;
      param_2[5] = fVar24 * fVar10;
      param_2[6] = fVar22 * fVar11;
      param_2[7] = fVar22 * fVar18;
      fVar20 = param_1[0xc];
      fVar10 = param_1[0xd];
      fVar11 = param_1[0xe];
      fVar18 = param_1[0xf];
      param_2[8] = fVar24 * fVar9;
      param_2[9] = fVar24 * fVar12;
      param_2[10] = fVar24 * fVar16;
      param_2[0xb] = fVar24 * fVar26;
      fVar9 = param_1[0x10];
      fVar12 = param_1[0x11];
      fVar16 = param_1[0x12];
      fVar26 = param_1[0x13];
      param_2[0xc] = fVar25 * fVar20;
      param_2[0xd] = fVar25 * fVar10;
      param_2[0xe] = fVar25 * fVar11;
      param_2[0xf] = fVar25 * fVar18;
      fVar20 = param_1[0x14];
      fVar10 = param_1[0x15];
      fVar11 = param_1[0x16];
      fVar18 = param_1[0x17];
      param_1 = param_1 + 0x18;
      param_2[0x10] = fVar30 * fVar9;
      param_2[0x11] = fVar30 * fVar12;
      param_2[0x12] = fVar25 * fVar16;
      param_2[0x13] = fVar25 * fVar26;
      param_2[0x14] = fVar30 * fVar20;
      param_2[0x15] = fVar30 * fVar10;
      param_2[0x16] = fVar30 * fVar11;
      param_2[0x17] = fVar30 * fVar18;
      param_2 = param_2 + 0x18;
    } while (iVar5 < param_4);
    *param_5 = fVar13;
  }
  *param_6 = fVar31;
  if (iVar2 < param_4) {
    fVar13 = *param_5;
    pfVar3 = param_3 + 2;
    param_2 = param_2 + 5;
    uVar6 = (ulonglong)(uint)(param_4 - iVar2);
    pfVar4 = param_1 + 5;
    do {
      fVar20 = *(float *)((longlong)param_3 + (-0x14 - (longlong)param_1) + (longlong)pfVar4);
      fVar9 = fVar20 * fVar20 + *pfVar3 * *pfVar3 + pfVar3[-1] * pfVar3[-1] +
              pfVar3[3] * pfVar3[3] + pfVar3[2] * pfVar3[2] + pfVar3[1] * pfVar3[1];
      fVar20 = param_10;
      if (fVar31 < fVar9) {
        fVar20 = param_9;
      }
      fVar13 = fVar13 + (fVar9 - fVar13) * fVar20;
      fVar31 = (fVar13 - fVar31) * fVar20 + fVar31;
      fVar20 = param_8;
      if (param_11 < fVar31) {
        fVar20 = powf(fVar31 * param_12,param_7);
        fVar20 = fVar20 * param_8;
      }
      fVar10 = pfVar4[-5];
      fVar11 = pfVar4[-4];
      fVar12 = pfVar4[-3];
      fVar16 = pfVar4[-2];
      pfVar3 = pfVar3 + 6;
      pfVar1 = pfVar4 + -1;
      fVar9 = *pfVar4;
      pfVar4 = pfVar4 + 6;
      param_2[-1] = fVar20 * *pfVar1;
      param_2[-5] = fVar20 * fVar10;
      param_2[-4] = fVar20 * fVar11;
      param_2[-3] = fVar20 * fVar12;
      param_2[-2] = fVar20 * fVar16;
      *param_2 = fVar20 * fVar9;
      param_2 = param_2 + 6;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    *param_6 = fVar31;
    *param_5 = fVar13;
  }
  return;
}




/* FUN_1808c64b0 @ 0x1808c64b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808c64b0(float *param_1,float *param_2,float *param_3,int param_4,float *param_5,
                  float *param_6,float param_7,float param_8,float param_9,float param_10,
                  float param_11,float param_12)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  ulonglong uVar5;
  float *pfVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  float fVar18;
  float fVar20;
  float fVar21;
  undefined1 auVar19 [16];
  float fVar22;
  float fVar26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  fVar32 = *param_6;
  iVar2 = 0;
  if (3 < param_4) {
    fVar9 = *param_5;
    iVar3 = 3;
    do {
      auVar19._0_4_ = param_3[0x1c] * param_3[0x1c];
      auVar19._4_4_ = param_3[0x1d] * param_3[0x1d];
      auVar19._8_4_ = param_3[0x1e] * param_3[0x1e];
      auVar19._12_4_ = param_3[0x1f] * param_3[0x1f];
      fVar28 = *param_3 * *param_3 + param_3[1] * param_3[1] +
               param_3[2] * param_3[2] + param_3[3] * param_3[3] +
               param_3[4] * param_3[4] + param_3[5] * param_3[5] +
               param_3[6] * param_3[6] + param_3[7] * param_3[7];
      fVar29 = param_3[8] * param_3[8] + param_3[9] * param_3[9] +
               param_3[10] * param_3[10] + param_3[0xb] * param_3[0xb] +
               param_3[0xc] * param_3[0xc] + param_3[0xd] * param_3[0xd] +
               param_3[0xe] * param_3[0xe] + param_3[0xf] * param_3[0xf];
      fVar30 = param_3[0x10] * param_3[0x10] + param_3[0x11] * param_3[0x11] +
               param_3[0x12] * param_3[0x12] + param_3[0x13] * param_3[0x13] +
               param_3[0x14] * param_3[0x14] + param_3[0x15] * param_3[0x15] +
               param_3[0x16] * param_3[0x16] + param_3[0x17] * param_3[0x17];
      fVar31 = param_3[0x18] * param_3[0x18] + param_3[0x19] * param_3[0x19] +
               param_3[0x1a] * param_3[0x1a] + param_3[0x1b] * param_3[0x1b] +
               auVar19._0_4_ + auVar19._4_4_ + auVar19._8_4_ + auVar19._12_4_;
      fVar10 = param_10;
      if (fVar32 < fVar28) {
        fVar10 = param_9;
      }
      fVar9 = (fVar28 - fVar9) * fVar10 + fVar9;
      fVar10 = (fVar9 - fVar32) * fVar10 + fVar32;
      fVar32 = param_10;
      if (fVar10 < fVar29) {
        fVar32 = param_9;
      }
      fVar9 = (fVar29 - fVar9) * fVar32 + fVar9;
      fVar29 = (fVar9 - fVar10) * fVar32 + fVar10;
      fVar28 = param_10;
      if (fVar29 < fVar30) {
        fVar28 = param_9;
      }
      fVar9 = (fVar30 - fVar9) * fVar28 + fVar9;
      fVar30 = (fVar9 - fVar29) * fVar28 + fVar29;
      fVar32 = param_10;
      if (fVar30 < fVar31) {
        fVar32 = param_9;
      }
      fVar9 = (fVar31 - fVar9) * fVar32 + fVar9;
      fVar32 = (fVar9 - fVar30) * fVar32 + fVar30;
      auVar23._0_4_ = fVar10 * param_12;
      auVar23._4_4_ = fVar29 * param_12;
      auVar23._8_4_ = fVar30 * param_12;
      auVar23._12_4_ = fVar32 * param_12;
      auVar24 = maxps(auVar23,_DAT_180a60000);
      fVar31 = (float)(auVar24._0_4_ & _DAT_180a60010 | (uint)_DAT_180a5ffe0);
      fVar12 = (float)(auVar24._4_4_ & _UNK_180a60014 | (uint)_UNK_180a5ffe4);
      fVar14 = (float)(auVar24._8_4_ & _UNK_180a60018 | (uint)_UNK_180a5ffe8);
      fVar16 = (float)(auVar24._12_4_ & _UNK_180a6001c | (uint)_UNK_180a5ffec);
      auVar7._0_4_ = fVar31 + _DAT_180a5ffe0;
      auVar7._4_4_ = fVar12 + _UNK_180a5ffe4;
      auVar7._8_4_ = fVar14 + _UNK_180a5ffe8;
      auVar7._12_4_ = fVar16 + _UNK_180a5ffec;
      auVar19 = rcpps(auVar19,auVar7);
      fVar18 = auVar19._0_4_ * (fVar31 - _DAT_180a5ffe0);
      fVar20 = auVar19._4_4_ * (fVar12 - _UNK_180a5ffe4);
      fVar21 = auVar19._8_4_ * (fVar14 - _UNK_180a5ffe8);
      fVar22 = auVar19._12_4_ * (fVar16 - _UNK_180a5ffec);
      fVar18 = fVar18 + fVar18;
      fVar20 = fVar20 + fVar20;
      fVar21 = fVar21 + fVar21;
      fVar22 = fVar22 + fVar22;
      fVar31 = fVar18 * fVar18;
      fVar12 = fVar20 * fVar20;
      fVar14 = fVar21 * fVar21;
      fVar16 = fVar22 * fVar22;
      auVar8._0_4_ = (fVar31 * _DAT_180a600e0 + _DAT_180a600f0) * fVar31 + _DAT_180a60100;
      auVar8._4_4_ = (fVar12 * _UNK_180a600e4 + _UNK_180a600f4) * fVar12 + _UNK_180a60104;
      auVar8._8_4_ = (fVar14 * _UNK_180a600e8 + _UNK_180a600f8) * fVar14 + _UNK_180a60108;
      auVar8._12_4_ = (fVar16 * _UNK_180a600ec + _UNK_180a600fc) * fVar16 + _UNK_180a6010c;
      auVar19 = rcpps(ZEXT416((uint)fVar28),auVar8);
      auVar25._0_4_ =
           ((float)(int)((auVar24._0_4_ >> 0x17) - _DAT_180a60030) + fVar18 * _DAT_180a60110 +
           auVar19._0_4_ * (fVar31 * _DAT_180a600b0 + _DAT_180a600c0) * fVar31 * fVar31 * fVar18 *
           _DAT_180a60110) * param_7;
      auVar25._4_4_ =
           ((float)(int)((auVar24._4_4_ >> 0x17) - _UNK_180a60034) + fVar20 * _UNK_180a60114 +
           auVar19._4_4_ * (fVar12 * _UNK_180a600b4 + _UNK_180a600c4) * fVar12 * fVar12 * fVar20 *
           _UNK_180a60114) * param_7;
      auVar25._8_4_ =
           ((float)(int)((auVar24._8_4_ >> 0x17) - _UNK_180a60038) + fVar21 * _UNK_180a60118 +
           auVar19._8_4_ * (fVar14 * _UNK_180a600b8 + _UNK_180a600c8) * fVar14 * fVar14 * fVar21 *
           _UNK_180a60118) * param_7;
      auVar25._12_4_ =
           ((float)(int)((auVar24._12_4_ >> 0x17) - _UNK_180a6003c) + fVar22 * _UNK_180a6011c +
           auVar19._12_4_ * (fVar16 * _UNK_180a600bc + _UNK_180a600cc) * fVar16 * fVar16 * fVar22 *
           _UNK_180a6011c) * param_7;
      auVar19 = minps(auVar25,_DAT_180a60050);
      auVar19 = maxps(auVar19,_DAT_180a60060);
      fVar28 = _DAT_180a5fff0 + auVar19._0_4_;
      fVar31 = _UNK_180a5fff4 + auVar19._4_4_;
      fVar12 = _UNK_180a5fff8 + auVar19._8_4_;
      fVar14 = _UNK_180a5fffc + auVar19._12_4_;
      iVar11 = (int)fVar28 - (-(uint)(fVar28 <= 0.0) & _DAT_180a60020);
      iVar13 = (int)fVar31 - (-(uint)(fVar31 <= 0.0) & _UNK_180a60024);
      iVar15 = (int)fVar12 - (-(uint)(fVar12 <= 0.0) & _UNK_180a60028);
      iVar17 = (int)fVar14 - (-(uint)(fVar14 <= 0.0) & _UNK_180a6002c);
      fVar21 = auVar19._0_4_ - (float)iVar11;
      fVar22 = auVar19._4_4_ - (float)iVar13;
      fVar26 = auVar19._8_4_ - (float)iVar15;
      fVar27 = auVar19._12_4_ - (float)iVar17;
      fVar28 = fVar21 * fVar21;
      fVar31 = fVar22 * fVar22;
      fVar12 = fVar26 * fVar26;
      fVar14 = fVar27 * fVar27;
      fVar21 = fVar21 * ((_DAT_180a60070 * fVar28 + _DAT_180a60080) * fVar28 + _DAT_180a60090);
      fVar22 = fVar22 * ((_UNK_180a60074 * fVar31 + _UNK_180a60084) * fVar31 + _UNK_180a60094);
      fVar26 = fVar26 * ((_UNK_180a60078 * fVar12 + _UNK_180a60088) * fVar12 + _UNK_180a60098);
      fVar27 = fVar27 * ((_UNK_180a6007c * fVar14 + _UNK_180a6008c) * fVar14 + _UNK_180a6009c);
      auVar24._0_4_ = (_DAT_180a60040 * fVar28 + _DAT_180a600a0) - fVar21;
      auVar24._4_4_ = (_UNK_180a60044 * fVar31 + _UNK_180a600a4) - fVar22;
      auVar24._8_4_ = (_UNK_180a60048 * fVar12 + _UNK_180a600a8) - fVar26;
      auVar24._12_4_ = (_UNK_180a6004c * fVar14 + _UNK_180a600ac) - fVar27;
      auVar19 = rcpps(auVar24,auVar24);
      fVar21 = fVar21 * auVar19._0_4_;
      fVar22 = fVar22 * auVar19._4_4_;
      fVar26 = fVar26 * auVar19._8_4_;
      fVar27 = fVar27 * auVar19._12_4_;
      fVar28 = param_1[4];
      fVar31 = param_1[5];
      fVar12 = param_1[6];
      fVar14 = param_1[7];
      param_3 = param_3 + 0x20;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 4;
      fVar16 = param_1[1];
      fVar18 = param_1[2];
      fVar20 = param_1[3];
      fVar21 = (float)(((uint)((fVar21 + fVar21 + _DAT_180a5ffe0) *
                              (float)((iVar11 + _DAT_180a60030) * 0x800000 &
                                     -(uint)(0.0 < auVar23._0_4_))) ^ DAT_180b283f0) &
                       -(uint)(param_11 < fVar10) ^ DAT_180b283f0) * param_8;
      fVar22 = (float)(((uint)((fVar22 + fVar22 + _UNK_180a5ffe4) *
                              (float)((iVar13 + _UNK_180a60034) * 0x800000 &
                                     -(uint)(0.0 < auVar23._4_4_))) ^ DAT_180b283f4) &
                       -(uint)(param_11 < fVar29) ^ DAT_180b283f4) * param_8;
      fVar26 = (float)(((uint)((fVar26 + fVar26 + _UNK_180a5ffe8) *
                              (float)((iVar15 + _UNK_180a60038) * 0x800000 &
                                     -(uint)(0.0 < auVar23._8_4_))) ^ DAT_180b283f8) &
                       -(uint)(param_11 < fVar30) ^ DAT_180b283f8) * param_8;
      fVar27 = (float)(((uint)((fVar27 + fVar27 + _UNK_180a5ffec) *
                              (float)((iVar17 + _UNK_180a6003c) * 0x800000 &
                                     -(uint)(0.0 < auVar23._12_4_))) ^ DAT_180b283fc) &
                       -(uint)(param_11 < fVar32) ^ DAT_180b283fc) * param_8;
      *param_2 = *param_1 * fVar21;
      param_2[1] = fVar16 * fVar21;
      param_2[2] = fVar18 * fVar21;
      param_2[3] = fVar20 * fVar21;
      fVar10 = param_1[8];
      fVar29 = param_1[9];
      fVar30 = param_1[10];
      fVar16 = param_1[0xb];
      param_2[4] = fVar28 * fVar21;
      param_2[5] = fVar31 * fVar21;
      param_2[6] = fVar12 * fVar21;
      param_2[7] = fVar14 * fVar21;
      fVar28 = param_1[0xc];
      fVar31 = param_1[0xd];
      fVar12 = param_1[0xe];
      fVar14 = param_1[0xf];
      param_2[8] = fVar10 * fVar22;
      param_2[9] = fVar29 * fVar22;
      param_2[10] = fVar30 * fVar22;
      param_2[0xb] = fVar16 * fVar22;
      fVar10 = param_1[0x10];
      fVar29 = param_1[0x11];
      fVar30 = param_1[0x12];
      fVar16 = param_1[0x13];
      param_2[0xc] = fVar28 * fVar22;
      param_2[0xd] = fVar31 * fVar22;
      param_2[0xe] = fVar12 * fVar22;
      param_2[0xf] = fVar14 * fVar22;
      fVar28 = param_1[0x14];
      fVar31 = param_1[0x15];
      fVar12 = param_1[0x16];
      fVar14 = param_1[0x17];
      param_2[0x10] = fVar10 * fVar26;
      param_2[0x11] = fVar29 * fVar26;
      param_2[0x12] = fVar30 * fVar26;
      param_2[0x13] = fVar16 * fVar26;
      fVar10 = param_1[0x18];
      fVar29 = param_1[0x19];
      fVar30 = param_1[0x1a];
      fVar16 = param_1[0x1b];
      param_2[0x14] = fVar28 * fVar26;
      param_2[0x15] = fVar31 * fVar26;
      param_2[0x16] = fVar12 * fVar26;
      param_2[0x17] = fVar14 * fVar26;
      fVar28 = param_1[0x1c];
      fVar31 = param_1[0x1d];
      fVar12 = param_1[0x1e];
      fVar14 = param_1[0x1f];
      param_1 = param_1 + 0x20;
      param_2[0x18] = fVar10 * fVar27;
      param_2[0x19] = fVar29 * fVar27;
      param_2[0x1a] = fVar30 * fVar27;
      param_2[0x1b] = fVar16 * fVar27;
      param_2[0x1c] = fVar28 * fVar27;
      param_2[0x1d] = fVar31 * fVar27;
      param_2[0x1e] = fVar12 * fVar27;
      param_2[0x1f] = fVar14 * fVar27;
      param_2 = param_2 + 0x20;
    } while (iVar3 < param_4);
    *param_5 = fVar9;
  }
  *param_6 = fVar32;
  if (iVar2 < param_4) {
    fVar9 = *param_5;
    pfVar4 = param_3 + 2;
    pfVar6 = param_2 + 2;
    param_1 = param_1 + 2;
    uVar5 = (ulonglong)(uint)(param_4 - iVar2);
    do {
      fVar28 = *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] +
               pfVar4[-2] * pfVar4[-2] + pfVar4[-1] * pfVar4[-1] +
               pfVar4[3] * pfVar4[3] + pfVar4[2] * pfVar4[2] +
               pfVar4[5] * pfVar4[5] + pfVar4[4] * pfVar4[4];
      fVar10 = param_10;
      if (fVar32 < fVar28) {
        fVar10 = param_9;
      }
      fVar9 = fVar9 + (fVar28 - fVar9) * fVar10;
      fVar32 = (fVar9 - fVar32) * fVar10 + fVar32;
      fVar10 = param_8;
      if (param_11 < fVar32) {
        fVar10 = powf(fVar32 * param_12,param_7);
        fVar10 = fVar10 * param_8;
      }
      fVar29 = param_1[-1];
      fVar30 = *param_1;
      fVar31 = param_1[1];
      fVar12 = param_1[2];
      *(float *)((longlong)pfVar4 + (longlong)param_2 + (-8 - (longlong)param_3)) =
           fVar10 * param_1[-2];
      fVar28 = param_1[4];
      pfVar4 = pfVar4 + 8;
      pfVar6[-1] = fVar29 * fVar10;
      *pfVar6 = fVar30 * fVar10;
      pfVar6[1] = fVar31 * fVar10;
      pfVar6[2] = fVar12 * fVar10;
      fVar29 = param_1[5];
      pfVar1 = param_1 + 3;
      param_1 = param_1 + 8;
      pfVar6[3] = fVar10 * *pfVar1;
      pfVar6[4] = fVar10 * fVar28;
      pfVar6[5] = fVar10 * fVar29;
      pfVar6 = pfVar6 + 8;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    *param_6 = fVar32;
    *param_5 = fVar9;
  }
  return;
}




/* sfx_dsp_init @ 0x1808c6b00 */

undefined8 sfx_dsp_init(longlong param_1,float param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x330));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3b8) = uVar7;
  iVar9 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x334));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3bc) = uVar7;
  *(undefined8 *)(param_1 + 0x3dc) = 0;
  iVar10 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x338));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3c0) = uVar7;
  iVar11 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x33c));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3c4) = uVar7;
  *(undefined8 *)(param_1 + 0x3e4) = 0;
  iVar12 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x340));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3c8) = uVar7;
  iVar13 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x344));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3cc) = uVar7;
  *(undefined8 *)(param_1 + 0x3ec) = 0;
  iVar14 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x348));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3d0) = uVar7;
  iVar15 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x34c));
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x3d4) = uVar7;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  iVar16 = uVar7 + 1;
  uVar7 = (uint)(param_2 * *(float *)(param_1 + 0x5a0));
  *(undefined8 *)(param_1 + 0x5b8) = 0;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x5b0) = uVar7;
  iVar1 = uVar7 + 1;
  uVar5 = (uint)(param_2 * *(float *)(param_1 + 0x5a4));
  uVar5 = uVar5 | uVar5 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar5 = uVar5 >> 0x10 | uVar5;
  *(uint *)(param_1 + 0x5b4) = uVar5;
  uVar7 = (uint)(((*(float *)(param_1 + 0x480) + DAT_180b26c00) - *(float *)(param_1 + 0x464)) *
                param_2);
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = uVar7 >> 0x10 | uVar7;
  *(uint *)(param_1 + 0x4d8) = uVar7;
  uVar6 = (uint)(param_2 * *(float *)(param_1 + 0x548));
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = uVar6 >> 0x10 | uVar6;
  *(uint *)(param_1 + 0x568) = uVar6;
  iVar2 = uVar6 + 1;
  iVar8 = uVar7 + 2 +
          iVar2 + iVar1 + uVar5 +
          iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
          *(int *)(param_1 + 0x5c8);
  *(int *)(param_1 + 0x5c8) = iVar8;
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar8 * 4,
                        "C:\\Develop\\mb3_fmod_source_2\\external\\dsps\\sfx\\foreverb\\aSfxDsp.cpp"
                        ,0x9b,0);
  if (lVar3 == 0) {
    uVar4 = 0x1194;
  }
  else {
    iVar8 = iVar2 + uVar7 + 1;
    *(longlong *)(param_1 + 0x528) = lVar3;
    *(longlong *)(param_1 + 0x458) = lVar3 + (longlong)iVar2 * 4;
    iVar9 = iVar8 + iVar9;
    *(longlong *)(param_1 + 0x2f0) = lVar3 + (longlong)iVar8 * 4;
    iVar10 = iVar9 + iVar10;
    *(longlong *)(param_1 + 0x2f8) = lVar3 + (longlong)iVar9 * 4;
    iVar11 = iVar10 + iVar11;
    *(longlong *)(param_1 + 0x300) = lVar3 + (longlong)iVar10 * 4;
    iVar12 = iVar11 + iVar12;
    *(longlong *)(param_1 + 0x308) = lVar3 + (longlong)iVar11 * 4;
    iVar13 = iVar12 + iVar13;
    *(longlong *)(param_1 + 0x310) = lVar3 + (longlong)iVar12 * 4;
    iVar14 = iVar13 + iVar14;
    iVar15 = iVar14 + iVar15;
    *(longlong *)(param_1 + 0x318) = lVar3 + (longlong)iVar13 * 4;
    iVar16 = iVar15 + iVar16;
    *(longlong *)(param_1 + 800) = lVar3 + (longlong)iVar14 * 4;
    *(longlong *)(param_1 + 0x328) = lVar3 + (longlong)iVar15 * 4;
    *(longlong *)(param_1 + 0x590) = lVar3 + (longlong)iVar16 * 4;
    *(longlong *)(param_1 + 0x598) = lVar3 + (longlong)(iVar1 + iVar16) * 4;
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_1808c6f80 @ 0x1808c6f80 */

void FUN_1808c6f80(longlong param_1,uint param_2,uint param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulonglong uVar13;
  
  if (param_3 == 1) {
    memmove(*(void **)(param_1 + 8),param_4,(ulonglong)param_2 << 2);
    return;
  }
  uVar12 = 0;
  uVar9 = 0;
  if (param_3 == 6) {
    pfVar10 = *(float **)(param_1 + 8);
    param_2 = param_2 >> 2;
    if (3 < param_2) {
      uVar9 = (param_2 - 4 >> 2) + 1;
      uVar12 = (ulonglong)uVar9;
      uVar9 = uVar9 * 4;
      do {
        *pfVar10 = param_4[5] + param_4[4] + param_4[3] + param_4[2] + *param_4 + param_4[1];
        pfVar10[1] = param_4[0xb] + param_4[10] + param_4[9] + param_4[8] + param_4[6] + param_4[7];
        pfVar10[2] = param_4[0x11] + param_4[0x10] + param_4[0xf] +
                     param_4[0xe] + param_4[0xc] + param_4[0xd];
        pfVar10[3] = param_4[0x17] + param_4[0x16] + param_4[0x15] +
                     param_4[0x14] + param_4[0x12] + param_4[0x13];
        pfVar10[4] = param_4[0x1d] + param_4[0x1c] + param_4[0x1b] +
                     param_4[0x1a] + param_4[0x18] + param_4[0x19];
        pfVar10[5] = param_4[0x23] + param_4[0x22] + param_4[0x21] +
                     param_4[0x20] + param_4[0x1e] + param_4[0x1f];
        pfVar10[6] = param_4[0x29] + param_4[0x28] + param_4[0x27] +
                     param_4[0x26] + param_4[0x24] + param_4[0x25];
        pfVar10[7] = param_4[0x2f] + param_4[0x2e] + param_4[0x2d] +
                     param_4[0x2c] + param_4[0x2a] + param_4[0x2b];
        pfVar10[8] = param_4[0x35] + param_4[0x34] + param_4[0x33] +
                     param_4[0x32] + param_4[0x30] + param_4[0x31];
        pfVar10[9] = param_4[0x3b] + param_4[0x3a] + param_4[0x39] +
                     param_4[0x38] + param_4[0x36] + param_4[0x37];
        pfVar10[10] = param_4[0x41] + param_4[0x40] + param_4[0x3f] +
                      param_4[0x3e] + param_4[0x3c] + param_4[0x3d];
        pfVar10[0xb] = param_4[0x47] + param_4[0x46] + param_4[0x45] +
                       param_4[0x44] + param_4[0x42] + param_4[0x43];
        pfVar10[0xc] = param_4[0x4d] + param_4[0x4c] + param_4[0x4b] +
                       param_4[0x4a] + param_4[0x48] + param_4[0x49];
        pfVar10[0xd] = param_4[0x53] + param_4[0x52] + param_4[0x51] +
                       param_4[0x50] + param_4[0x4e] + param_4[0x4f];
        pfVar10[0xe] = param_4[0x59] + param_4[0x58] + param_4[0x57] +
                       param_4[0x56] + param_4[0x54] + param_4[0x55];
        pfVar1 = param_4 + 0x5f;
        pfVar2 = param_4 + 0x5e;
        pfVar3 = param_4 + 0x5c;
        pfVar4 = param_4 + 0x5a;
        pfVar5 = param_4 + 0x5d;
        pfVar6 = param_4 + 0x5b;
        param_4 = param_4 + 0x60;
        pfVar10[0xf] = *pfVar1 + *pfVar2 + *pfVar5 + *pfVar3 + *pfVar4 + *pfVar6;
        pfVar10 = pfVar10 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (uVar9 < param_2) {
      pfVar10 = pfVar10 + 2;
      param_4 = param_4 + 2;
      uVar12 = (ulonglong)(param_2 - uVar9);
      do {
        pfVar10[-2] = param_4[3] + param_4[2] + param_4[1] + param_4[-2] + *param_4 + param_4[-1];
        pfVar10[-1] = param_4[9] + param_4[8] + param_4[7] + param_4[6] + param_4[4] + param_4[5];
        *pfVar10 = param_4[0xf] + param_4[0xe] + param_4[0xd] +
                   param_4[0xc] + param_4[10] + param_4[0xb];
        pfVar1 = param_4 + 0x15;
        pfVar2 = param_4 + 0x14;
        pfVar3 = param_4 + 0x12;
        pfVar4 = param_4 + 0x10;
        pfVar5 = param_4 + 0x13;
        pfVar6 = param_4 + 0x11;
        param_4 = param_4 + 0x18;
        pfVar10[1] = *pfVar1 + *pfVar2 + *pfVar5 + *pfVar3 + *pfVar4 + *pfVar6;
        pfVar10 = pfVar10 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return;
    }
  }
  else if (param_3 == 8) {
    pfVar10 = *(float **)(param_1 + 8);
    param_2 = param_2 >> 2;
    if (3 < param_2) {
      uVar9 = (param_2 - 4 >> 2) + 1;
      uVar12 = (ulonglong)uVar9;
      uVar9 = uVar9 * 4;
      do {
        *pfVar10 = param_4[7] + param_4[6] + param_4[5] + param_4[4] +
                   param_4[3] + param_4[2] + param_4[1] + *param_4;
        pfVar10[1] = param_4[0xf] + param_4[0xe] + param_4[0xd] + param_4[0xc] +
                     param_4[0xb] + param_4[10] + param_4[9] + param_4[8];
        pfVar10[2] = param_4[0x17] + param_4[0x16] + param_4[0x15] + param_4[0x14] +
                     param_4[0x13] + param_4[0x12] + param_4[0x11] + param_4[0x10];
        pfVar10[3] = param_4[0x1f] + param_4[0x1e] + param_4[0x1d] + param_4[0x1c] +
                     param_4[0x1b] + param_4[0x1a] + param_4[0x19] + param_4[0x18];
        pfVar10[4] = param_4[0x27] + param_4[0x26] + param_4[0x25] + param_4[0x24] +
                     param_4[0x23] + param_4[0x22] + param_4[0x21] + param_4[0x20];
        pfVar10[5] = param_4[0x2f] + param_4[0x2e] + param_4[0x2d] + param_4[0x2c] +
                     param_4[0x2b] + param_4[0x2a] + param_4[0x29] + param_4[0x28];
        pfVar10[6] = param_4[0x37] + param_4[0x36] + param_4[0x35] + param_4[0x34] +
                     param_4[0x33] + param_4[0x32] + param_4[0x31] + param_4[0x30];
        pfVar10[7] = param_4[0x3f] + param_4[0x3e] + param_4[0x3d] + param_4[0x3c] +
                     param_4[0x3b] + param_4[0x3a] + param_4[0x39] + param_4[0x38];
        pfVar10[8] = param_4[0x47] + param_4[0x46] + param_4[0x45] + param_4[0x44] +
                     param_4[0x43] + param_4[0x42] + param_4[0x41] + param_4[0x40];
        pfVar10[9] = param_4[0x4f] + param_4[0x4e] + param_4[0x4d] + param_4[0x4c] +
                     param_4[0x4b] + param_4[0x4a] + param_4[0x49] + param_4[0x48];
        pfVar10[10] = param_4[0x57] + param_4[0x56] + param_4[0x55] + param_4[0x54] +
                      param_4[0x53] + param_4[0x52] + param_4[0x51] + param_4[0x50];
        pfVar10[0xb] = param_4[0x5f] + param_4[0x5e] + param_4[0x5d] + param_4[0x5c] +
                       param_4[0x5b] + param_4[0x5a] + param_4[0x59] + param_4[0x58];
        pfVar10[0xc] = param_4[0x67] + param_4[0x66] + param_4[0x65] + param_4[100] +
                       param_4[99] + param_4[0x62] + param_4[0x61] + param_4[0x60];
        pfVar10[0xd] = param_4[0x6f] + param_4[0x6e] + param_4[0x6d] + param_4[0x6c] +
                       param_4[0x6b] + param_4[0x6a] + param_4[0x69] + param_4[0x68];
        pfVar10[0xe] = param_4[0x77] + param_4[0x76] + param_4[0x75] + param_4[0x74] +
                       param_4[0x73] + param_4[0x72] + param_4[0x71] + param_4[0x70];
        pfVar1 = param_4 + 0x7d;
        pfVar2 = param_4 + 0x7c;
        pfVar3 = param_4 + 0x7f;
        pfVar4 = param_4 + 0x7e;
        pfVar5 = param_4 + 0x7b;
        pfVar6 = param_4 + 0x7a;
        pfVar7 = param_4 + 0x79;
        pfVar8 = param_4 + 0x78;
        param_4 = param_4 + 0x80;
        pfVar10[0xf] = *pfVar3 + *pfVar4 + *pfVar1 + *pfVar2 + *pfVar5 + *pfVar6 + *pfVar7 + *pfVar8
        ;
        pfVar10 = pfVar10 + 0x10;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (uVar9 < param_2) {
      param_4 = param_4 + 2;
      pfVar10 = pfVar10 + 2;
      uVar12 = (ulonglong)(param_2 - uVar9);
      do {
        pfVar10[-2] = param_4[5] + param_4[4] + param_4[3] + param_4[2] +
                      param_4[-2] + param_4[-1] + param_4[1] + *param_4;
        pfVar10[-1] = param_4[0xd] + param_4[0xc] + param_4[0xb] + param_4[10] +
                      param_4[9] + param_4[8] + param_4[7] + param_4[6];
        *pfVar10 = param_4[0x15] + param_4[0x14] + param_4[0x13] + param_4[0x12] +
                   param_4[0x11] + param_4[0x10] + param_4[0xf] + param_4[0xe];
        pfVar1 = param_4 + 0x1b;
        pfVar2 = param_4 + 0x1a;
        pfVar3 = param_4 + 0x1d;
        pfVar4 = param_4 + 0x1c;
        pfVar5 = param_4 + 0x19;
        pfVar6 = param_4 + 0x18;
        pfVar7 = param_4 + 0x17;
        pfVar8 = param_4 + 0x16;
        param_4 = param_4 + 0x20;
        pfVar10[1] = *pfVar3 + *pfVar4 + *pfVar1 + *pfVar2 + *pfVar5 + *pfVar6 + *pfVar7 + *pfVar8;
        pfVar10 = pfVar10 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      return;
    }
  }
  else if (param_2 != 0) {
    pfVar10 = *(float **)(param_1 + 8);
    uVar14 = uVar12;
    uVar13 = uVar12;
    do {
      *(undefined4 *)(uVar14 + (longlong)pfVar10) = 0;
      iVar15 = (int)uVar13;
      if (0 < (int)param_3) {
        uVar13 = uVar12;
        if (7 < param_3) {
          iVar16 = iVar15 * param_3;
          if ((param_4 + (int)((param_3 - 1) + iVar16) < pfVar10) ||
             (uVar13 = 0, pfVar10 + (longlong)(int)param_3 + -1 < param_4 + iVar16)) {
            fVar21 = 0.0;
            fVar22 = 0.0;
            fVar23 = 0.0;
            fVar24 = 0.0;
            fVar17 = 0.0;
            fVar18 = 0.0;
            fVar19 = 0.0;
            fVar20 = 0.0;
            uVar13 = uVar12;
            do {
              uVar9 = iVar16 + (int)uVar13;
              uVar11 = (int)uVar13 + 8;
              uVar13 = (ulonglong)uVar11;
              pfVar1 = param_4 + uVar9;
              fVar21 = fVar21 + *pfVar1;
              fVar22 = fVar22 + pfVar1[1];
              fVar23 = fVar23 + pfVar1[2];
              fVar24 = fVar24 + pfVar1[3];
              pfVar1 = param_4 + (uVar9 + 4);
              fVar17 = fVar17 + *pfVar1;
              fVar18 = fVar18 + pfVar1[1];
              fVar19 = fVar19 + pfVar1[2];
              fVar20 = fVar20 + pfVar1[3];
            } while ((int)uVar11 < (int)(param_3 & 0xfffffff8));
            *(float *)(uVar14 + (longlong)pfVar10) =
                 fVar23 + fVar19 + fVar21 + fVar17 + fVar24 + fVar20 + fVar22 + fVar18;
            if ((int)param_3 <= (int)uVar11) goto LAB_1808c7c07;
          }
        }
        fVar17 = *(float *)(uVar14 + (longlong)pfVar10);
        do {
          iVar16 = (int)uVar13;
          uVar9 = iVar16 + 1;
          uVar13 = (ulonglong)uVar9;
          fVar17 = fVar17 + param_4[iVar15 * param_3 + iVar16];
        } while ((int)uVar9 < (int)param_3);
        *(float *)(uVar14 + (longlong)pfVar10) = fVar17;
      }
LAB_1808c7c07:
      uVar13 = (ulonglong)(iVar15 + 1U);
      uVar14 = uVar14 + 4;
    } while (iVar15 + 1U < param_2);
  }
  return;
}




/* FUN_1808c7c40 @ 0x1808c7c40 */

void FUN_1808c7c40(longlong param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  if ((*(longlong *)(param_1 + 8) != 0) && (uVar4 = uVar2, 0 < *(int *)(param_1 + 0x10))) {
    do {
      uVar3 = (int)uVar4 + 1;
      *(undefined4 *)(uVar2 + *(longlong *)(param_1 + 8)) = 0;
      uVar2 = uVar2 + 4;
      uVar4 = (ulonglong)uVar3;
    } while ((int)uVar3 < *(int *)(param_1 + 0x10));
  }
  memset(*(void **)(param_1 + 0x528),0,(longlong)*(int *)(param_1 + 0x5c8) << 2);
  puVar1 = *(undefined8 **)(param_1 + 0x208);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = *(undefined8 **)(param_1 + 0x210);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  return;
}




/* FUN_1808c7ce0 @ 0x1808c7ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1808c7ce0(longlong param_1,longlong param_2,longlong param_3,int param_4,uint param_5,
                  undefined4 param_6,float param_7)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  float *pfVar17;
  char *pcVar18;
  ulonglong uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  ulonglong uVar26;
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
  float afStack_538 [246];
  undefined8 uStack_160;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  uint local_128;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  float local_100 [4];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  ulonglong local_e0;
  
  fVar5 = DAT_180b26e1c;
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  lVar25 = (longlong)param_4;
  fVar36 = DAT_180b26e1c / (float)param_5;
  local_138 = param_6;
  uStack_160 = 0x1808c7d65;
  local_118 = param_2;
  local_110 = param_3;
  FUN_1808c6f80(param_6,param_5,param_4,param_2);
  iVar10 = *(int *)(param_1 + 0x484);
  iVar2 = *(int *)(param_1 + 0x4dc);
  uVar6 = *(uint *)(param_1 + 0x4d8);
  *(uint *)(param_1 + 0x4e0) = iVar10 + -1 + iVar2 & uVar6;
  iVar3 = *(int *)(param_1 + 0x4a8);
  if (iVar10 == iVar3) {
    *(undefined1 *)(param_1 + 0x4cc) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4cc) = 1;
    *(int *)(param_1 + 0x4a8) = iVar10;
    *(uint *)(param_1 + 0x504) = iVar3 + -1 + iVar2 & uVar6;
  }
  iVar10 = *(int *)(param_1 + 0x488);
  *(uint *)(param_1 + 0x4e4) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4ac)) {
    *(undefined1 *)(param_1 + 0x4cd) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4cd) = 1;
    *(uint *)(param_1 + 0x508) = *(int *)(param_1 + 0x4ac) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4ac) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x48c);
  *(uint *)(param_1 + 0x4e8) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4b0)) {
    *(undefined1 *)(param_1 + 0x4ce) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4ce) = 1;
    *(uint *)(param_1 + 0x50c) = *(int *)(param_1 + 0x4b0) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4b0) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x490);
  *(uint *)(param_1 + 0x4ec) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4b4)) {
    *(undefined1 *)(param_1 + 0x4cf) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4cf) = 1;
    *(uint *)(param_1 + 0x510) = *(int *)(param_1 + 0x4b4) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4b4) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x494);
  *(uint *)(param_1 + 0x4f0) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4b8)) {
    *(undefined1 *)(param_1 + 0x4d0) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4d0) = 1;
    *(uint *)(param_1 + 0x514) = *(int *)(param_1 + 0x4b8) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4b8) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x498);
  *(uint *)(param_1 + 0x4f4) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4bc)) {
    *(undefined1 *)(param_1 + 0x4d1) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4d1) = 1;
    *(uint *)(param_1 + 0x518) = *(int *)(param_1 + 0x4bc) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4bc) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x49c);
  *(uint *)(param_1 + 0x4f8) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4c0)) {
    *(undefined1 *)(param_1 + 0x4d2) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4d2) = 1;
    *(uint *)(param_1 + 0x51c) = *(int *)(param_1 + 0x4c0) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4c0) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x4a0);
  *(uint *)(param_1 + 0x4fc) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4c4)) {
    *(undefined1 *)(param_1 + 0x4d3) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4d3) = 1;
    *(uint *)(param_1 + 0x520) = *(int *)(param_1 + 0x4c4) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4c4) = iVar10;
  }
  iVar10 = *(int *)(param_1 + 0x4a4);
  *(uint *)(param_1 + 0x500) = iVar10 + -1 + iVar2 & uVar6;
  if (iVar10 == *(int *)(param_1 + 0x4c8)) {
    *(undefined1 *)(param_1 + 0x4d4) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4d4) = 1;
    *(uint *)(param_1 + 0x524) = *(int *)(param_1 + 0x4c8) + -1 + iVar2 & uVar6;
    *(int *)(param_1 + 0x4c8) = iVar10;
  }
  lVar23 = 0;
  piVar20 = (int *)(param_1 + 0x390);
  lVar11 = 4;
  lVar13 = param_1;
  do {
    piVar20[0x1a] = piVar20[-0x10] + -1 + piVar20[0x12] & piVar20[10];
    piVar20[0x2a] = piVar20[0x12] + -1 + *piVar20 & piVar20[10];
    if (piVar20[-0x10] == piVar20[-8]) {
      *(undefined1 *)(lVar13 + 0x3b0) = 0;
    }
    else {
      *(undefined1 *)(lVar13 + 0x3b0) = 1;
      piVar20[0x22] = piVar20[0x12] + -1 + piVar20[-8] & piVar20[10];
      piVar20[-8] = piVar20[-0x10];
    }
    fVar27 = (float)piVar20[-0x5e];
    piVar20[-0x56] = (int)fVar27;
    if (fVar27 != (float)piVar20[-0x4e]) {
      if (*(char *)(param_1 + 0x3b0 + lVar23) == '\0') {
        *(undefined1 *)(param_1 + 0x3b0 + lVar23) = 1;
        piVar20[0x22] = piVar20[0x12] + -1 + piVar20[-8] & piVar20[10];
      }
      fVar27 = (float)piVar20[-0x4e];
      piVar20[-0x4e] = piVar20[-0x56];
    }
    piVar20[-0x46] = (int)fVar27;
    fVar27 = (float)piVar20[-0xcd];
    piVar20[-0xc3] = (int)fVar27;
    piVar20[-0xbb] = (int)(fVar5 - fVar27);
    if (fVar27 == (float)piVar20[-0xab]) {
      *(undefined1 *)(lVar23 + 0x7c + param_1) = 0;
    }
    else {
      *(undefined1 *)(lVar23 + 0x7c + param_1) = 1;
      piVar20[-0xb3] = piVar20[-0xab];
      piVar20[-0xab] = piVar20[-0xc3];
    }
    piVar20[0x1b] = piVar20[-0xf] + -1 + piVar20[0x13] & piVar20[0xb];
    piVar20[0x2b] = piVar20[0x13] + -1 + piVar20[1] & piVar20[0xb];
    if (piVar20[-0xf] == piVar20[-7]) {
      *(undefined1 *)(lVar23 + 0x3b1 + param_1) = 0;
    }
    else {
      *(undefined1 *)(lVar23 + 0x3b1 + param_1) = 1;
      piVar20[0x23] = piVar20[0x13] + -1 + piVar20[-7] & piVar20[0xb];
      piVar20[-7] = piVar20[-0xf];
    }
    fVar27 = (float)piVar20[-0x5d];
    piVar20[-0x55] = (int)fVar27;
    if (fVar27 == (float)piVar20[-0x4d]) {
      piVar20[-0x45] = (int)fVar27;
    }
    else {
      if (*(char *)(lVar23 + 0x3b1 + param_1) == '\0') {
        *(undefined1 *)(lVar23 + 0x3b1 + param_1) = 1;
        piVar20[0x23] = piVar20[0x13] + -1 + piVar20[-7] & piVar20[0xb];
      }
      piVar20[-0x45] = piVar20[-0x4d];
      piVar20[-0x4d] = piVar20[-0x55];
    }
    fVar27 = (float)piVar20[-0xcc];
    piVar20[-0xc2] = (int)fVar27;
    piVar20[-0xba] = (int)(fVar5 - fVar27);
    if (fVar27 == (float)piVar20[-0xaa]) {
      *(undefined1 *)(lVar23 + 0x7d + param_1) = 0;
    }
    else {
      *(undefined1 *)(lVar23 + 0x7d + param_1) = 1;
      piVar20[-0xb2] = piVar20[-0xaa];
      piVar20[-0xaa] = piVar20[-0xc2];
    }
    lVar23 = lVar23 + 2;
    lVar13 = lVar13 + 2;
    piVar20 = piVar20 + 2;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  fVar27 = *(float *)(param_1 + 0x2b0);
  fVar1 = *(float *)(param_1 + 0x2c0);
  *(float *)(param_1 + 0x2b8) = fVar27;
  if (fVar27 != fVar1) {
    *(float *)(param_1 + 700) = fVar1;
    *(float *)(param_1 + 0x2c0) = fVar27;
  }
  *(bool *)(param_1 + 0x2b4) = fVar27 != fVar1;
  fVar27 = *(float *)(param_1 + 0x2ac);
  fVar1 = *(float *)(param_1 + 0x2d0);
  *(float *)(param_1 + 0x2c8) = fVar27;
  if (fVar27 != fVar1) {
    *(float *)(param_1 + 0x2cc) = fVar1;
    *(float *)(param_1 + 0x2d0) = fVar27;
  }
  *(bool *)(param_1 + 0x2c4) = fVar27 != fVar1;
  fVar27 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x28) = fVar27;
  if (fVar27 != fVar1) {
    *(float *)(param_1 + 0x2c) = fVar1;
    *(float *)(param_1 + 0x30) = fVar27;
  }
  *(bool *)(param_1 + 0x24) = fVar27 != fVar1;
  fVar27 = *(float *)(param_1 + 0x298);
  fVar1 = *(float *)(param_1 + 0x2a8);
  *(float *)(param_1 + 0x2a0) = fVar27;
  if (fVar27 != fVar1) {
    *(float *)(param_1 + 0x2a4) = fVar1;
    *(float *)(param_1 + 0x2a8) = fVar27;
  }
  *(bool *)(param_1 + 0x29c) = fVar27 != fVar1;
  fVar27 = *(float *)(param_1 + 0x2d4);
  fVar1 = *(float *)(param_1 + 0x2e4);
  *(float *)(param_1 + 0x2dc) = fVar27;
  if (fVar27 != fVar1) {
    *(float *)(param_1 + 0x2e0) = fVar1;
    *(float *)(param_1 + 0x2e4) = fVar27;
  }
  *(bool *)(param_1 + 0x2d8) = fVar27 != fVar1;
  fVar4 = DAT_180a601a0;
  fVar1 = DAT_180a3291c;
  fVar27 = DAT_180a320dc;
  uVar26 = 8 / (longlong)param_4 & 0xffffffff;
  if ((int)(8 / (longlong)param_4) < 1) {
    uVar26 = 1;
  }
  local_128 = 0;
  if (param_5 != 0) {
    local_120 = 0;
    do {
      fVar31 = *(float *)(param_1 + 0x28);
      fVar32 = (float)local_128;
      fVar33 = (float)(param_5 - local_128);
      if (*(char *)(param_1 + 0x24) != '\0') {
        fVar31 = (fVar33 * *(float *)(param_1 + 0x2c) + fVar32 * fVar31) * fVar36;
      }
      fVar35 = *(float *)(param_1 + 0x2a0);
      if (*(char *)(param_1 + 0x29c) != '\0') {
        fVar35 = (fVar33 * *(float *)(param_1 + 0x2a4) + fVar32 * fVar35) * fVar36;
      }
      fVar34 = *(float *)(param_1 + 0x2dc);
      if (*(char *)(param_1 + 0x2d8) != '\0') {
        fVar34 = (fVar33 * *(float *)(param_1 + 0x2e0) + fVar32 * fVar34) * fVar36;
      }
      fVar28 = fVar31 * *(float *)(local_120 + *(longlong *)(param_1 + 8)) +
               (fVar5 - fVar31) * *(float *)(param_1 + 0x34);
      *(float *)(param_1 + 0x34) = fVar28;
      fVar28 = (fVar5 - fVar31) * *(float *)(param_1 + 0x38) + fVar28 * fVar31;
      *(float *)(param_1 + 0x38) = fVar28;
      fVar31 = fVar28;
      if (*(float *)(param_1 + 0x50) != 0.0) {
        fVar31 = fVar28 * *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x54);
        *(float *)(param_1 + 0x54) =
             fVar28 * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x58) +
             fVar31 * *(float *)(param_1 + 0x48);
        *(float *)(param_1 + 0x58) =
             fVar31 * *(float *)(param_1 + 0x4c) + fVar28 * *(float *)(param_1 + 0x44);
      }
      uVar6 = *(int *)(param_1 + 0x4dc) - 1U & *(uint *)(param_1 + 0x4d8);
      *(uint *)(param_1 + 0x4dc) = uVar6;
      *(float *)(*(longlong *)(param_1 + 0x458) + (longlong)(int)uVar6 * 4) = fVar31;
      uVar6 = *(int *)(param_1 + 0x4e0) - 1U & *(uint *)(param_1 + 0x4d8);
      *(uint *)(param_1 + 0x4e0) = uVar6;
      fVar31 = *(float *)(param_1 + 0x2c8);
      if (*(char *)(param_1 + 0x2c4) != '\0') {
        fVar31 = (fVar33 * *(float *)(param_1 + 0x2cc) + fVar32 * fVar31) * fVar36;
      }
      fVar28 = fVar31 * *(float *)(*(longlong *)(param_1 + 0x458) + (longlong)(int)uVar6 * 4);
      if (*(char *)(param_1 + 0x4cc) != '\0') {
        uVar6 = *(int *)(param_1 + 0x504) - 1U & *(uint *)(param_1 + 0x4d8);
        *(uint *)(param_1 + 0x504) = uVar6;
        fVar28 = (fVar31 * *(float *)(*(longlong *)(param_1 + 0x458) + (longlong)(int)uVar6 * 4) *
                  fVar33 + fVar28 * fVar32) * fVar36;
      }
      uVar6 = *(int *)(param_1 + 0x5c0) - 1U & *(uint *)(param_1 + 0x5b0);
      *(uint *)(param_1 + 0x5c0) = uVar6;
      uVar8 = *(int *)(param_1 + 0x5b8) - 1U & *(uint *)(param_1 + 0x5b0);
      *(uint *)(param_1 + 0x5b8) = uVar8;
      fVar31 = *(float *)(*(longlong *)(param_1 + 0x590) + (longlong)(int)uVar6 * 4) -
               *(float *)(param_1 + 0x2e8) * (fVar28 + fVar1);
      *(float *)(*(longlong *)(param_1 + 0x590) + (longlong)(int)uVar8 * 4) =
           *(float *)(param_1 + 0x2e8) * fVar31 + fVar28 + fVar1;
      uVar8 = *(int *)(param_1 + 0x5bc) - 1U & *(uint *)(param_1 + 0x5b4);
      *(uint *)(param_1 + 0x5bc) = uVar8;
      uVar6 = *(int *)(param_1 + 0x5c4) - 1U & *(uint *)(param_1 + 0x5b4);
      *(uint *)(param_1 + 0x5c4) = uVar6;
      local_100[0] = *(float *)(*(longlong *)(param_1 + 0x598) + (longlong)(int)uVar6 * 4) -
                     *(float *)(param_1 + 0x2e8) * fVar31;
      *(float *)(*(longlong *)(param_1 + 0x598) + (longlong)(int)uVar8 * 4) =
           *(float *)(param_1 + 0x2e8) * local_100[0] + fVar31;
      uVar6 = *(int *)(param_1 + 0x56c) - 1U & *(uint *)(param_1 + 0x568);
      *(uint *)(param_1 + 0x56c) = uVar6;
      *(float *)(*(longlong *)(param_1 + 0x528) + (longlong)(int)uVar6 * 4) = local_100[0];
      uVar6 = *(uint *)(param_1 + 0x568);
      uVar8 = *(int *)(param_1 + 0x570) - 1U & uVar6;
      *(uint *)(param_1 + 0x570) = uVar8;
      lVar13 = *(longlong *)(param_1 + 0x528);
      local_100[1] = (float)*(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar8 = *(int *)(param_1 + 0x574) - 1U & uVar6;
      *(uint *)(param_1 + 0x574) = uVar8;
      local_100[2] = (float)*(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar8 = *(int *)(param_1 + 0x578) - 1U & uVar6;
      *(uint *)(param_1 + 0x578) = uVar8;
      local_100[3] = (float)*(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar8 = *(int *)(param_1 + 0x57c) - 1U & uVar6;
      *(uint *)(param_1 + 0x57c) = uVar8;
      local_f0 = *(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar8 = *(int *)(param_1 + 0x580) - 1U & uVar6;
      uVar24 = 0;
      *(uint *)(param_1 + 0x580) = uVar8;
      local_ec = *(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar8 = *(int *)(param_1 + 0x584) - 1U & uVar6;
      *(uint *)(param_1 + 0x584) = uVar8;
      local_e8 = *(undefined4 *)(lVar13 + (longlong)(int)uVar8 * 4);
      uVar6 = *(int *)(param_1 + 0x588) - 1U & uVar6;
      *(uint *)(param_1 + 0x588) = uVar6;
      local_e4 = *(undefined4 *)(lVar13 + (longlong)(int)uVar6 * 4);
      if (0 < *(int *)(param_1 + 0x2ec)) {
        pcVar18 = (char *)(param_1 + 0x3b0);
        lVar13 = -0x508 - param_1;
        puVar9 = (uint *)(param_1 + 0x508);
        plVar14 = (longlong *)(param_1 + 0x2f0);
        do {
          uVar6 = puVar9[-9] - 1 & *(uint *)(param_1 + 0x4d8);
          puVar9[-9] = uVar6;
          fVar31 = *(float *)(*(longlong *)(param_1 + 0x458) + (longlong)(int)uVar6 * 4);
          if (pcVar18[0x11d] != '\0') {
            uVar6 = *puVar9 - 1 & *(uint *)(param_1 + 0x4d8);
            *puVar9 = uVar6;
            fVar31 = (fVar33 * *(float *)(*(longlong *)(param_1 + 0x458) + (longlong)(int)uVar6 * 4)
                     + fVar31 * fVar32) * fVar36;
          }
          fVar28 = *(float *)(param_1 + 0x2b8);
          if (*(char *)(param_1 + 0x2b4) != '\0') {
            fVar28 = (fVar33 * *(float *)(param_1 + 700) + fVar28 * fVar32) * fVar36;
          }
          uVar6 = puVar9[-0x44] - 1 & puVar9[-0x54];
          puVar9[-0x44] = uVar6;
          if (*pcVar18 == '\0') {
            fVar29 = *(float *)(*plVar14 + (longlong)(int)uVar6 * 4) * (float)puVar9[-0xb4];
          }
          else {
            uVar8 = puVar9[-0x3c] - 1 & puVar9[-0x54];
            puVar9[-0x3c] = uVar8;
            fVar29 = (*(float *)(*plVar14 + (longlong)(int)uVar8 * 4) * (float)puVar9[-0xa4] *
                      fVar33 + *(float *)(*plVar14 + (longlong)(int)uVar6 * 4) *
                               (float)puVar9[-0xb4] * fVar32) * fVar36;
          }
          fVar30 = fVar4;
          if ((uVar24 & 1) != 0) {
            fVar30 = fVar27;
          }
          fVar30 = (fVar28 * fVar31 + fVar29) * fVar34 + fVar30;
          lVar11 = *(longlong *)(param_1 + 0x208);
          if (pcVar18[-0x334] == '\0') {
            fVar31 = (float)puVar9[-0x119] * *(float *)((longlong)puVar9 + lVar11 + lVar13) +
                     fVar30 * (float)puVar9[-0x121];
          }
          else {
            fVar31 = (fVar33 * (float)puVar9[-0x111] + fVar32 * (float)puVar9[-0x121]) * fVar36;
            fVar31 = (fVar5 - fVar31) * *(float *)((longlong)puVar9 + lVar11 + lVar13) +
                     fVar31 * fVar30;
          }
          *(float *)((longlong)puVar9 + lVar11 + lVar13) = fVar31;
          uVar24 = uVar24 + 1;
          pcVar18 = pcVar18 + 1;
          plVar14 = plVar14 + 1;
          puVar9[-0x4c] = puVar9[-0x4c] - 1 & puVar9[-0x54];
          puVar9 = puVar9 + 1;
        } while ((int)uVar24 < *(int *)(param_1 + 0x2ec));
      }
      **(float **)(param_1 + 0x210) =
           fVar35 * (*(float **)(param_1 + 0x208))[1] + **(float **)(param_1 + 0x208);
      *(float *)(*(longlong *)(param_1 + 0x210) + 4) =
           (*(float **)(param_1 + 0x208))[1] - fVar35 * **(float **)(param_1 + 0x208);
      *(float *)(*(longlong *)(param_1 + 0x210) + 8) =
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 0xc) +
           *(float *)(*(longlong *)(param_1 + 0x208) + 8);
      *(float *)(*(longlong *)(param_1 + 0x210) + 0xc) =
           *(float *)(*(longlong *)(param_1 + 0x208) + 0xc) -
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 8);
      *(float *)(*(longlong *)(param_1 + 0x210) + 0x10) =
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 0x14) +
           *(float *)(*(longlong *)(param_1 + 0x208) + 0x10);
      *(float *)(*(longlong *)(param_1 + 0x210) + 0x14) =
           *(float *)(*(longlong *)(param_1 + 0x208) + 0x14) -
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 0x10);
      *(float *)(*(longlong *)(param_1 + 0x210) + 0x18) =
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 0x1c) +
           *(float *)(*(longlong *)(param_1 + 0x208) + 0x18);
      *(float *)(*(longlong *)(param_1 + 0x210) + 0x1c) =
           *(float *)(*(longlong *)(param_1 + 0x208) + 0x1c) -
           fVar35 * *(float *)(*(longlong *)(param_1 + 0x208) + 0x18);
      pfVar17 = *(float **)(param_1 + 0x210);
      pfVar17[8] = fVar35 * pfVar17[2] + *pfVar17;
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x24) = fVar35 * *(float *)(lVar13 + 0xc) + *(float *)(lVar13 + 4);
      pfVar17 = *(float **)(param_1 + 0x210);
      pfVar17[10] = pfVar17[2] - fVar35 * *pfVar17;
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x2c) = *(float *)(lVar13 + 0xc) - fVar35 * *(float *)(lVar13 + 4);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x30) = fVar35 * *(float *)(lVar13 + 0x18) + *(float *)(lVar13 + 0x10);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x34) = fVar35 * *(float *)(lVar13 + 0x1c) + *(float *)(lVar13 + 0x14);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x38) = *(float *)(lVar13 + 0x18) - fVar35 * *(float *)(lVar13 + 0x10);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x3c) = *(float *)(lVar13 + 0x1c) - fVar35 * *(float *)(lVar13 + 0x14);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x40) = fVar35 * *(float *)(lVar13 + 0x30) + *(float *)(lVar13 + 0x20);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x44) = fVar35 * *(float *)(lVar13 + 0x34) + *(float *)(lVar13 + 0x24);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x48) = fVar35 * *(float *)(lVar13 + 0x38) + *(float *)(lVar13 + 0x28);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x4c) = fVar35 * *(float *)(lVar13 + 0x3c) + *(float *)(lVar13 + 0x2c);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x50) = *(float *)(lVar13 + 0x30) - fVar35 * *(float *)(lVar13 + 0x20);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x54) = *(float *)(lVar13 + 0x34) - fVar35 * *(float *)(lVar13 + 0x24);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x58) = *(float *)(lVar13 + 0x38) - fVar35 * *(float *)(lVar13 + 0x28);
      lVar13 = *(longlong *)(param_1 + 0x210);
      *(float *)(lVar13 + 0x5c) = *(float *)(lVar13 + 0x3c) - fVar35 * *(float *)(lVar13 + 0x2c);
      *(undefined4 *)(*(longlong *)(param_1 + 0x2f0) + (longlong)*(int *)(param_1 + 0x3d8) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x44);
      *(undefined4 *)(*(longlong *)(param_1 + 0x2f8) + (longlong)*(int *)(param_1 + 0x3dc) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x48);
      *(undefined4 *)(*(longlong *)(param_1 + 0x300) + (longlong)*(int *)(param_1 + 0x3e0) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x4c);
      *(undefined4 *)(*(longlong *)(param_1 + 0x308) + (longlong)*(int *)(param_1 + 0x3e4) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x50);
      uVar6 = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x310) + (longlong)*(int *)(param_1 + 1000) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x54);
      *(undefined4 *)(*(longlong *)(param_1 + 0x318) + (longlong)*(int *)(param_1 + 0x3ec) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x58);
      *(undefined4 *)(*(longlong *)(param_1 + 800) + (longlong)*(int *)(param_1 + 0x3f0) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x5c);
      *(undefined4 *)(*(longlong *)(param_1 + 0x328) + (longlong)*(int *)(param_1 + 0x3f4) * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x40);
      if (0 < param_4) {
        uVar8 = param_4 * local_128;
        do {
          fVar32 = 0.0;
          uVar19 = (ulonglong)(uVar6 & 7);
          fVar31 = 0.0;
          uVar24 = (uint)uVar26;
          if (uVar24 != 0) {
            if (uVar6 < 8) {
              plVar14 = (longlong *)(param_1 + 0x2f0 + uVar19 * 8);
              puVar9 = (uint *)(param_1 + 0x438 + uVar19 * 4);
              uVar19 = uVar26;
              do {
                fVar31 = fVar31 + *(float *)(((longlong)afStack_538 - param_1) + (longlong)puVar9);
                uVar24 = *puVar9 - 1 & puVar9[-0x20];
                *puVar9 = uVar24;
                puVar9 = puVar9 + lVar25;
                lVar13 = *plVar14;
                plVar14 = plVar14 + lVar25;
                fVar32 = fVar32 + *(float *)(lVar13 + (longlong)(int)uVar24 * 4);
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
            else {
              iVar10 = 0;
              if (3 < uVar24) {
                plVar14 = (longlong *)(param_1 + 0x2f0 + uVar19 * 8);
                piVar20 = (int *)(param_1 + 0x438 + uVar19 * 4);
                uVar7 = (uVar24 - 4 >> 2) + 1;
                uVar12 = (ulonglong)uVar7;
                iVar10 = uVar7 * 4;
                do {
                  iVar2 = *piVar20;
                  lVar13 = *plVar14;
                  piVar21 = piVar20 + lVar25;
                  plVar15 = plVar14 + lVar25;
                  lVar11 = uVar19 + lVar25 + lVar25;
                  piVar22 = piVar21 + lVar25;
                  plVar16 = plVar15 + lVar25;
                  lVar23 = lVar11 + lVar25;
                  fVar31 = fVar31 + local_100[uVar19] + local_100[uVar19 + lVar25] +
                           local_100[lVar11] + local_100[lVar23];
                  uVar19 = lVar23 + lVar25;
                  piVar20 = piVar22 + lVar25 + lVar25;
                  plVar14 = plVar16 + lVar25 + lVar25;
                  fVar32 = fVar32 + *(float *)(lVar13 + (longlong)iVar2 * 4) +
                           *(float *)(*plVar15 + (longlong)*piVar21 * 4) +
                           *(float *)(*plVar16 + (longlong)*piVar22 * 4) +
                           *(float *)(plVar16[lVar25] + (longlong)piVar22[lVar25] * 4);
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
              param_2 = local_118;
              if (iVar10 < (int)uVar24) {
                pfVar17 = local_100 + uVar19;
                plVar14 = (longlong *)(param_1 + 0x2f0 + uVar19 * 8);
                uVar19 = (ulonglong)(uVar24 - iVar10);
                do {
                  piVar20 = (int *)((longlong)pfVar17 + (param_1 - (longlong)local_100) + 0x438);
                  lVar13 = *plVar14;
                  plVar14 = plVar14 + lVar25;
                  fVar31 = fVar31 + *pfVar17;
                  pfVar17 = pfVar17 + lVar25;
                  fVar32 = fVar32 + *(float *)(lVar13 + (longlong)*piVar20 * 4);
                  uVar19 = uVar19 - 1;
                } while (uVar19 != 0);
              }
            }
          }
          if (param_7 != 0.0) {
            fVar31 = param_7 * *(float *)(param_2 + (ulonglong)uVar8 * 4) + fVar31;
          }
          uVar6 = uVar6 + 1;
          *(float *)(local_110 + (ulonglong)uVar8 * 4) = fVar32 + fVar31;
          uVar8 = uVar8 + 1;
        } while ((int)uVar6 < param_4);
      }
      local_128 = local_128 + 1;
      local_120 = local_120 + 4;
    } while (local_128 < param_5);
  }
  return;
}




/* FUN_1808c8f70 @ 0x1808c8f70 */

void FUN_1808c8f70(longlong param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_180b26c6c;
  fVar3 = param_2 * param_6 + DAT_180b26c6c;
  *(float *)(param_1 + 0x330) = param_2;
  param_2 = param_2 * param_3;
  iVar2 = (int)fVar3;
  fVar3 = param_4 * param_6 * param_5;
  *(int *)(param_1 + 0x350) = iVar2;
  *(uint *)(param_1 + 0x3f8) = iVar2 + -1 + *(int *)(param_1 + 0x3d8) & *(uint *)(param_1 + 0x3b8);
  iVar2 = (int)(param_4 * param_6 + fVar1);
  *(int *)(param_1 + 0x390) = iVar2;
  *(uint *)(param_1 + 0x438) = iVar2 + *(int *)(param_1 + 0x3d8) + -1 & *(uint *)(param_1 + 0x3b8);
  *(float *)(param_1 + 0x334) = param_2;
  fVar5 = param_2 * param_3;
  iVar2 = (int)(param_2 * param_6 + fVar1);
  fVar4 = fVar3 * param_5;
  *(int *)(param_1 + 0x354) = iVar2;
  *(uint *)(param_1 + 0x3fc) = iVar2 + -1 + *(int *)(param_1 + 0x3dc) & *(uint *)(param_1 + 0x3bc);
  iVar2 = (int)(fVar3 + fVar1);
  *(int *)(param_1 + 0x394) = iVar2;
  *(uint *)(param_1 + 0x43c) = iVar2 + *(int *)(param_1 + 0x3dc) + -1 & *(uint *)(param_1 + 0x3bc);
  *(float *)(param_1 + 0x338) = fVar5;
  fVar6 = fVar5 * param_3;
  iVar2 = (int)(fVar5 * param_6 + fVar1);
  fVar3 = fVar4 * param_5;
  *(int *)(param_1 + 0x358) = iVar2;
  *(uint *)(param_1 + 0x400) = iVar2 + -1 + *(int *)(param_1 + 0x3e0) & *(uint *)(param_1 + 0x3c0);
  iVar2 = (int)(fVar4 + fVar1);
  *(int *)(param_1 + 0x398) = iVar2;
  *(uint *)(param_1 + 0x440) = iVar2 + *(int *)(param_1 + 0x3e0) + -1 & *(uint *)(param_1 + 0x3c0);
  *(float *)(param_1 + 0x33c) = fVar6;
  fVar5 = fVar6 * param_3;
  iVar2 = (int)(fVar6 * param_6 + fVar1);
  *(int *)(param_1 + 0x35c) = iVar2;
  fVar4 = fVar3 * param_5;
  *(uint *)(param_1 + 0x404) = iVar2 + -1 + *(int *)(param_1 + 0x3e4) & *(uint *)(param_1 + 0x3c4);
  iVar2 = (int)(fVar3 + fVar1);
  *(int *)(param_1 + 0x39c) = iVar2;
  *(uint *)(param_1 + 0x444) = iVar2 + *(int *)(param_1 + 0x3e4) + -1 & *(uint *)(param_1 + 0x3c4);
  *(float *)(param_1 + 0x340) = fVar5;
  fVar6 = fVar5 * param_3;
  iVar2 = (int)(fVar5 * param_6 + fVar1);
  fVar3 = fVar4 * param_5;
  *(int *)(param_1 + 0x360) = iVar2;
  *(uint *)(param_1 + 0x408) = iVar2 + -1 + *(int *)(param_1 + 1000) & *(uint *)(param_1 + 0x3c8);
  iVar2 = (int)(fVar4 + fVar1);
  *(int *)(param_1 + 0x3a0) = iVar2;
  *(uint *)(param_1 + 0x448) = iVar2 + *(int *)(param_1 + 1000) + -1 & *(uint *)(param_1 + 0x3c8);
  *(float *)(param_1 + 0x344) = fVar6;
  fVar5 = fVar6 * param_3;
  iVar2 = (int)(fVar6 * param_6 + fVar1);
  fVar4 = fVar3 * param_5;
  *(int *)(param_1 + 0x364) = iVar2;
  *(uint *)(param_1 + 0x40c) = iVar2 + -1 + *(int *)(param_1 + 0x3ec) & *(uint *)(param_1 + 0x3cc);
  iVar2 = (int)(fVar3 + fVar1);
  *(int *)(param_1 + 0x3a4) = iVar2;
  *(uint *)(param_1 + 0x44c) = iVar2 + *(int *)(param_1 + 0x3ec) + -1 & *(uint *)(param_1 + 0x3cc);
  *(float *)(param_1 + 0x348) = fVar5;
  iVar2 = (int)(fVar5 * param_6 + fVar1);
  *(int *)(param_1 + 0x368) = iVar2;
  *(uint *)(param_1 + 0x410) = iVar2 + -1 + *(int *)(param_1 + 0x3f0) & *(uint *)(param_1 + 0x3d0);
  iVar2 = (int)(fVar4 + fVar1);
  *(int *)(param_1 + 0x3a8) = iVar2;
  *(uint *)(param_1 + 0x450) = *(int *)(param_1 + 0x3f0) + -1 + iVar2 & *(uint *)(param_1 + 0x3d0);
  *(float *)(param_1 + 0x34c) = fVar5 * param_3;
  iVar2 = (int)(fVar5 * param_3 * param_6 + fVar1);
  *(int *)(param_1 + 0x36c) = iVar2;
  *(uint *)(param_1 + 0x414) = iVar2 + -1 + *(int *)(param_1 + 0x3f4) & *(uint *)(param_1 + 0x3d4);
  iVar2 = (int)(fVar4 * param_5 + fVar1);
  *(int *)(param_1 + 0x3ac) = iVar2;
  *(uint *)(param_1 + 0x454) = *(int *)(param_1 + 0x3f4) + -1 + iVar2 & *(uint *)(param_1 + 0x3d4);
  return;
}




/* FUN_1808c92a0 @ 0x1808c92a0 */

void FUN_1808c92a0(longlong param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *(float *)(param_1 + 0x464) = param_2;
  iVar1 = 1;
  if ((int)(param_2 * param_5) != 0) {
    iVar1 = (int)(param_2 * param_5);
  }
  *(int *)(param_1 + 0x488) = iVar1;
  *(float *)(param_1 + 0x468) = param_2 + param_3;
  fVar2 = param_2 + param_3 * param_4;
  *(int *)(param_1 + 0x48c) = (int)((param_2 + param_3) * param_5);
  fVar4 = param_3 * param_4 * param_4;
  *(float *)(param_1 + 0x46c) = fVar2;
  fVar3 = param_2 + fVar4;
  *(int *)(param_1 + 0x490) = (int)(fVar2 * param_5);
  fVar4 = fVar4 * param_4;
  *(float *)(param_1 + 0x470) = fVar3;
  fVar2 = param_2 + fVar4;
  *(int *)(param_1 + 0x494) = (int)(fVar3 * param_5);
  fVar4 = fVar4 * param_4;
  *(float *)(param_1 + 0x474) = fVar2;
  fVar3 = param_2 + fVar4;
  *(int *)(param_1 + 0x498) = (int)(fVar2 * param_5);
  fVar4 = fVar4 * param_4;
  *(float *)(param_1 + 0x478) = fVar3;
  *(int *)(param_1 + 0x49c) = (int)(fVar3 * param_5);
  fVar2 = param_2 + fVar4;
  *(float *)(param_1 + 0x47c) = fVar2;
  param_2 = fVar4 * param_4 + param_2;
  *(int *)(param_1 + 0x4a0) = (int)(fVar2 * param_5);
  *(float *)(param_1 + 0x480) = param_2;
  *(int *)(param_1 + 0x4a4) = (int)(param_2 * param_5);
  return;
}




/* sfx_dsp_process @ 0x1808c93b0 */

undefined8 sfx_dsp_process(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  if (param_2 != (int)param_1[2]) {
    *(int *)(param_1 + 2) = param_2;
    if (*param_1 != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\external\\dsps\\sfx\\foreverb\\aSfxDsp.cpp",
                    0xda,1);
    }
    lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 4 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\external\\dsps\\sfx\\foreverb\\aSfxDsp.cpp"
                          ,0xdd,0,0,1);
    *param_1 = lVar1;
    if (lVar1 == 0) {
      return 0x1199;
    }
    param_1[1] = lVar1 + 0xfU & 0xfffffffffffffff0;
  }
  return 0;
}




/* sfx_dsp_close @ 0x1808c9470 */

void sfx_dsp_close(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\external\\dsps\\sfx\\foreverb\\aSfxDsp.cpp",100,1
                 );
    param_1[1] = 0;
    *param_1 = 0;
  }
  if (param_1[0xa5] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0xa5],
                  "C:\\Develop\\mb3_fmod_source_2\\external\\dsps\\sfx\\foreverb\\aSfxDsp.cpp",0xbb,
                  1);
  }
  param_1[0xa5] = 0;
  param_1[0x8b] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  return;
}




/* FUN_1808c9550 @ 0x1808c9550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1808c9550(undefined8 *param_1,float param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  fVar8 = param_2 * DAT_180b269b0;
  param_1[0x8b] = 0;
  param_1[0xa5] = 0;
  *(undefined4 *)((longlong)param_1 + 0x56c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4dc) = 0;
  param_1[0xb7] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0x3d23d70a;
  *(undefined4 *)((longlong)param_1 + 0x464) = 0x3d75c28f;
  fVar9 = param_2 * DAT_180b269e8;
  *(int *)((longlong)param_1 + 0x484) = (int)fVar8;
  iVar7 = (int)fVar9;
  fVar9 = param_2 * _DAT_180a60180;
  if (iVar7 == 0) {
    iVar7 = 1;
  }
  *(int *)(param_1 + 0x91) = iVar7;
  *(undefined4 *)(param_1 + 0x8d) = 0x3da12d77;
  fVar10 = param_2 * _DAT_180a60188;
  *(int *)((longlong)param_1 + 0x48c) = (int)fVar9;
  *(undefined4 *)((longlong)param_1 + 0x46c) = 0x3dac48ae;
  fVar11 = param_2 * _DAT_180a6018c;
  *(int *)(param_1 + 0x92) = (int)fVar10;
  *(undefined4 *)(param_1 + 0x8e) = 0x3dba9c6c;
  fVar12 = param_2 * _DAT_180a60190;
  *(int *)((longlong)param_1 + 0x494) = (int)fVar11;
  *(undefined4 *)((longlong)param_1 + 0x474) = 0x3dcd17d0;
  fVar13 = param_2 * _DAT_180a60194;
  *(int *)(param_1 + 0x93) = (int)fVar12;
  *(undefined4 *)(param_1 + 0x8f) = 0x3de4ef4f;
  fVar14 = param_2 * _DAT_180a60198;
  *(int *)((longlong)param_1 + 0x49c) = (int)fVar13;
  *(undefined4 *)((longlong)param_1 + 0x47c) = 0x3e01d868;
  fVar15 = param_2 * _DAT_180a6019c;
  *(int *)(param_1 + 0x94) = (int)fVar14;
  *(undefined4 *)(param_1 + 0x90) = 0x3e15aed2;
  fVar16 = param_2 * DAT_180b268ec;
  *(int *)((longlong)param_1 + 0x4a4) = (int)fVar15;
  *(int *)(param_1 + 0x95) = (int)fVar8;
  *(int *)((longlong)param_1 + 0x4ac) = iVar7;
  *(int *)(param_1 + 0x96) = (int)fVar9;
  *(int *)((longlong)param_1 + 0x4b4) = (int)fVar10;
  *(int *)(param_1 + 0x97) = (int)fVar11;
  *(int *)((longlong)param_1 + 0x4bc) = (int)fVar12;
  *(int *)(param_1 + 0x98) = (int)fVar13;
  *(int *)((longlong)param_1 + 0x4c4) = (int)fVar14;
  *(int *)(param_1 + 0x99) = (int)fVar15;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  *(undefined4 *)(param_1 + 0xa6) = 0x3ba3d70a;
  *(int *)((longlong)param_1 + 0x54c) = (int)fVar16;
  *(int *)(param_1 + 0xae) = (int)fVar16 + -1;
  uVar2 = DAT_180a3d5ec;
  fVar8 = param_2 * _DAT_180a6016c;
  *(undefined4 *)((longlong)param_1 + 0x534) = 0x3c0240b7;
  uVar4 = DAT_180a3d608;
  fVar9 = param_2 * _DAT_180a60170;
  *(int *)(param_1 + 0xaa) = (int)fVar8;
  *(int *)((longlong)param_1 + 0x574) = (int)fVar8 + -1;
  *(undefined4 *)(param_1 + 0xa7) = 0x3c4f1a19;
  fVar8 = param_2 * _DAT_180a60174;
  *(int *)((longlong)param_1 + 0x554) = (int)fVar9;
  *(int *)(param_1 + 0xaf) = (int)fVar9 + -1;
  *(undefined4 *)((longlong)param_1 + 0x53c) = 0x3ca4a563;
  fVar9 = param_2 * _DAT_180a60178;
  *(int *)(param_1 + 0xab) = (int)fVar8;
  *(int *)((longlong)param_1 + 0x57c) = (int)fVar8 + -1;
  *(undefined4 *)(param_1 + 0xa8) = 0x3d02e4c3;
  fVar8 = param_2 * _DAT_180a6017c;
  *(int *)((longlong)param_1 + 0x55c) = (int)fVar9;
  *(int *)(param_1 + 0xb0) = (int)fVar9 + -1;
  *(undefined4 *)((longlong)param_1 + 0x544) = 0x3d501eef;
  fVar9 = param_2 * _DAT_180a60184;
  *(int *)(param_1 + 0xac) = (int)fVar8;
  *(int *)((longlong)param_1 + 0x584) = (int)fVar8 + -1;
  *(undefined4 *)(param_1 + 0xa9) = 0x3da574c1;
  fVar8 = param_2 * _DAT_180a60164;
  *(int *)((longlong)param_1 + 0x564) = (int)fVar9;
  *(int *)(param_1 + 0xb1) = (int)fVar9 + -1;
  *(undefined4 *)(param_1 + 0xb4) = 0x3bc154ca;
  *(undefined4 *)((longlong)param_1 + 0x5a4) = 0x3bfc5048;
  uVar3 = DAT_180a3d5fc;
  fVar9 = param_2 * _DAT_180a60168;
  *(int *)(param_1 + 0xb5) = (int)fVar8;
  *(int *)(param_1 + 0xb8) = (int)fVar8 + -1;
  uVar5 = DAT_180a3d60c;
  *(int *)((longlong)param_1 + 0x5ac) = (int)fVar9;
  *(int *)((longlong)param_1 + 0x5c4) = (int)fVar9 + -1;
  FUN_1808c8f70(param_1,uVar3,uVar4,uVar2,uVar5,param_2);
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_1 + 0x6a);
  param_1[0x76] = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x374) = *(undefined4 *)((longlong)param_1 + 0x354);
  *(undefined4 *)(param_1 + 0x6f) = *(undefined4 *)(param_1 + 0x6b);
  *(undefined4 *)((longlong)param_1 + 0x37c) = *(undefined4 *)((longlong)param_1 + 0x35c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((longlong)param_1 + 900) = *(undefined4 *)((longlong)param_1 + 0x364);
  *(undefined4 *)(param_1 + 0x71) = *(undefined4 *)(param_1 + 0x6d);
  *(undefined4 *)((longlong)param_1 + 0x38c) = *(undefined4 *)((longlong)param_1 + 0x36c);
  uVar6 = sfx_dsp_init(param_1);
  if ((int)uVar6 == 0) {
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
    param_1[0x42] = (longlong)param_1 + 0x113U & 0xfffffffffffffff0;
    param_1[1] = 0;
    param_1[0x41] = (longlong)param_1 + 0x1b3U & 0xfffffffffffffff0;
    *(undefined4 *)(param_1 + 0x43) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x47) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4f) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4b) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x5c) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xe4) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xc4) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0x84) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xa4) = 0x3f19999a;
    *(undefined4 *)((longlong)param_1 + 0x21c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x23c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x27c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x25c) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0xc) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1d) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x19) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x11) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x15) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x44) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x48) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x50) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 100) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xec) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xcc) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xac) = 0x3f19999a;
    *(undefined4 *)((longlong)param_1 + 0x224) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x244) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x284) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x264) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0xd) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1e) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1a) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x12) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x16) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x45) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x49) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x51) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4d) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xf4) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xd4) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0x94) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xb4) = 0x3f19999a;
    *(undefined4 *)((longlong)param_1 + 0x22c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x24c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x28c) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x26c) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0xe) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1f) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1b) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x13) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x17) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x46) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4a) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x52) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0x4e) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x74) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xfc) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xdc) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3ecccccd;
    *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f19999a;
    *(undefined4 *)((longlong)param_1 + 0x234) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x254) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x294) = 0x3ea3d70a;
    *(undefined4 *)((longlong)param_1 + 0x274) = 0x3ea3d70a;
    *(undefined4 *)(param_1 + 0xf) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x20) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x1c) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x14) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x18) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x53) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x2a4) = 0x3f800000;
    param_1[0x55] = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x2dc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x2e4) = 0x3f800000;
    *(undefined4 *)(param_1 + 4) = 0x3f7ae148;
    *(undefined4 *)(param_1 + 5) = 0x3f7ae148;
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f7ae148;
    *(undefined4 *)(param_1 + 6) = 0x3f7ae148;
    *(undefined1 *)((longlong)param_1 + 0x24) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 10) = 0;
    *(undefined4 *)((longlong)param_1 + 0x2d4) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x5d) = 0x3f2147ae;
    *(undefined4 *)(param_1 + 0x56) = 0;
    param_1[0x57] = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)((longlong)param_1 + 0x2b4) = 0;
    param_1[0x59] = 0;
    *(undefined4 *)(param_1 + 0x5a) = 0;
    *(undefined1 *)((longlong)param_1 + 0x2c4) = 0;
    memset((void *)param_1[0xa5],0,(longlong)*(int *)(param_1 + 0xb9) << 2);
    puVar1 = (undefined8 *)param_1[0x41];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = (undefined8 *)param_1[0x42];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined8 *)((longlong)param_1 + 0x34) = 0;
    uVar6 = 0;
    *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  }
  return uVar6;
}




/* FUN_1808c9d50 @ 0x1808c9d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1808c9d50(float *param_1,float *param_2,int param_3,int param_4,uint param_5,int param_6,
             int param_7,float param_8,char param_9)

{
  float *pfVar1;
  short *psVar2;
  char *pcVar3;
  char cVar4;
  short sVar5;
  uint uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar7 = DAT_180b27698;
  fVar19 = DAT_180b26e1c;
  fVar20 = DAT_180a601a8;
  fVar21 = DAT_180a3fb28;
  lVar15 = (longlong)param_6;
  if (param_3 == 5) {
    if (param_4 == 1) {
      param_8 = param_8 * DAT_180b2690c;
      uVar6 = param_5 >> 3;
      if (uVar6 != 0) {
        do {
          *param_1 = (float)(int)*(char *)param_2 * param_8;
          param_1[lVar15] = (float)(int)*(char *)((longlong)param_7 + (longlong)param_2) * param_8;
          param_1[param_6 * 2] =
               (float)(int)*(char *)((longlong)param_2 + (longlong)(param_7 * 2)) * param_8;
          param_1[param_6 * 3] =
               (float)(int)*(char *)((longlong)(param_7 * 3) + (longlong)param_2) * param_8;
          param_1[param_6 * 4] =
               (float)(int)*(char *)((longlong)param_2 + (longlong)(param_7 * 4)) * param_8;
          param_1[param_6 * 5] =
               (float)(int)*(char *)((longlong)(param_7 * 5) + (longlong)param_2) * param_8;
          param_1[param_6 * 6] =
               (float)(int)*(char *)((longlong)(param_7 * 6) + (longlong)param_2) * param_8;
          pcVar3 = (char *)((longlong)(param_7 * 7) + (longlong)param_2);
          param_2 = (float *)((longlong)param_2 + (longlong)(param_7 * 8));
          param_1[param_6 * 7] = (float)(int)*pcVar3 * param_8;
          param_1 = param_1 + param_6 * 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      param_5 = param_5 & 7;
      if (param_5 != 0) {
        do {
          cVar4 = *(char *)param_2;
          param_2 = (float *)((longlong)param_2 + (longlong)param_7);
          *param_1 = (float)(int)cVar4 * param_8;
          param_1 = param_1 + param_6;
          param_5 = param_5 - 1;
        } while (param_5 != 0);
      }
    }
    else if (param_4 == 2) {
      param_8 = param_8 * DAT_180b2682c;
      uVar6 = param_5 >> 3;
      if (uVar6 != 0) {
        do {
          *param_1 = (float)(int)*(short *)param_2 * param_8;
          param_1[lVar15] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)param_7 * 2) * param_8;
          param_1[param_6 * 2] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)(param_7 * 2) * 2) * param_8;
          param_1[param_6 * 3] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)(param_7 * 3) * 2) * param_8;
          param_1[param_6 * 4] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)(param_7 * 4) * 2) * param_8;
          param_1[param_6 * 5] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)(param_7 * 5) * 2) * param_8;
          param_1[param_6 * 6] =
               (float)(int)*(short *)((longlong)param_2 + (longlong)(param_7 * 6) * 2) * param_8;
          psVar2 = (short *)((longlong)param_2 + (longlong)(param_7 * 7) * 2);
          param_2 = (float *)((longlong)param_2 + (longlong)(param_7 * 8) * 2);
          param_1[param_6 * 7] = (float)(int)*psVar2 * param_8;
          param_1 = param_1 + param_6 * 8;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      param_5 = param_5 & 7;
      if (param_5 != 0) {
        do {
          sVar5 = *(short *)param_2;
          param_2 = (float *)((longlong)param_2 + (longlong)param_7 * 2);
          *param_1 = (float)(int)sVar5 * param_8;
          param_1 = param_1 + param_6;
          param_5 = param_5 - 1;
        } while (param_5 != 0);
      }
    }
    else if (param_4 == 3) {
      uVar6 = 0;
      param_8 = param_8 * DAT_180b267dc;
      if (param_5 < 4) {
        if (param_5 == 0) {
          return 0;
        }
      }
      else {
        lVar16 = (longlong)param_7;
        uVar6 = (param_5 - 4 >> 2) + 1;
        lVar14 = lVar16 * 3;
        uVar18 = (ulonglong)uVar6;
        uVar6 = uVar6 * 4;
        do {
          puVar10 = (undefined1 *)((longlong)param_2 + lVar14);
          *param_1 = (float)((int)((uint)CONCAT21(CONCAT11(*(undefined1 *)
                                                            ((longlong)param_2 + lVar16 * 2),
                                                           *(undefined1 *)
                                                            (lVar16 + (longlong)param_2)),
                                                  *(undefined1 *)param_2) << 8) >> 8) * param_8;
          param_1 = param_1 + lVar15;
          puVar11 = puVar10 + lVar14;
          *param_1 = (float)((int)((uint)CONCAT21(CONCAT11(puVar10[lVar16 * 2],puVar10[lVar16]),
                                                  *puVar10) << 8) >> 8) * param_8;
          param_1 = param_1 + lVar15;
          puVar10 = puVar11 + lVar14;
          *param_1 = (float)((int)((uint)CONCAT21(CONCAT11(puVar11[lVar16 * 2],puVar11[lVar16]),
                                                  *puVar11) << 8) >> 8) * param_8;
          param_2 = (float *)(puVar10 + lVar14);
          param_1[lVar15] =
               (float)((int)((uint)CONCAT21(CONCAT11(puVar10[lVar16 * 2],puVar10[lVar16]),*puVar10)
                            << 8) >> 8) * param_8;
          param_1 = param_1 + lVar15 + lVar15;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
        if (param_5 <= uVar6) {
          return 0;
        }
      }
      lVar14 = (longlong)param_7;
      uVar18 = (ulonglong)(param_5 - uVar6);
      do {
        puVar10 = (undefined1 *)((longlong)param_2 + lVar14);
        puVar11 = (undefined1 *)((longlong)param_2 + lVar14 * 2);
        uVar12 = *(undefined1 *)param_2;
        param_2 = (float *)((longlong)param_2 + lVar14 * 3);
        *param_1 = (float)((int)((uint)CONCAT21(CONCAT11(*puVar11,*puVar10),uVar12) << 8) >> 8) *
                   param_8;
        param_1 = param_1 + lVar15;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    else if (param_4 == 4) {
      param_8 = param_8 * DAT_180b267a8;
      uVar6 = param_5 >> 2;
      if (uVar6 != 0) {
        do {
          *param_1 = (float)(int)*param_2 * param_8;
          param_1[lVar15] = (float)(int)param_2[param_7] * param_8;
          param_1[param_6 * 2] = (float)(int)param_2[param_7 * 2] * param_8;
          pfVar1 = param_2 + param_7 * 3;
          param_2 = param_2 + param_7 * 4;
          param_1[param_6 * 3] = (float)(int)*pfVar1 * param_8;
          param_1 = param_1 + param_6 * 4;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      for (param_5 = param_5 & 3; param_5 != 0; param_5 = param_5 - 1) {
        fVar21 = *param_2;
        param_2 = param_2 + param_7;
        *param_1 = (float)(int)fVar21 * param_8;
        param_1 = param_1 + lVar15;
      }
    }
    else if (param_4 == 5) {
      if (param_9 == '\0') {
        uVar6 = param_5 >> 2;
        if (uVar6 != 0) {
          do {
            *param_1 = param_8 * *param_2;
            param_1[1] = param_8 * param_2[1];
            param_1[2] = param_8 * param_2[2];
            pfVar1 = param_2 + 3;
            param_2 = param_2 + param_7 * 4;
            param_1[3] = param_8 * *pfVar1;
            param_1 = param_1 + param_6 * 4;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        for (param_5 = param_5 & 3; param_5 != 0; param_5 = param_5 - 1) {
          fVar21 = *param_2;
          param_2 = param_2 + param_7;
          *param_1 = param_8 * fVar21;
          param_1 = param_1 + lVar15;
        }
      }
      else {
        lVar14 = (longlong)param_7;
        uVar6 = 0;
        if (3 < param_5) {
          uVar6 = (param_5 - 4 >> 2) + 1;
          uVar18 = (ulonglong)uVar6;
          uVar6 = uVar6 * 4;
          do {
            fVar20 = param_8 * *param_2;
            fVar21 = fVar7;
            if ((fVar7 <= fVar20) && (fVar21 = fVar20, fVar19 <= fVar20)) {
              fVar21 = fVar19;
            }
            *param_1 = fVar21;
            param_2 = param_2 + lVar14;
            param_1 = param_1 + lVar15;
            fVar20 = param_8 * *param_2;
            fVar21 = fVar7;
            if ((fVar7 <= fVar20) && (fVar21 = fVar20, fVar19 <= fVar20)) {
              fVar21 = fVar19;
            }
            *param_1 = fVar21;
            param_2 = param_2 + lVar14;
            param_1 = param_1 + lVar15;
            fVar20 = param_8 * *param_2;
            fVar21 = fVar7;
            if ((fVar7 <= fVar20) && (fVar21 = fVar20, fVar19 <= fVar20)) {
              fVar21 = fVar19;
            }
            *param_1 = fVar21;
            fVar20 = param_8 * param_2[lVar14];
            fVar21 = fVar7;
            if ((fVar7 <= fVar20) && (fVar21 = fVar20, fVar19 <= fVar20)) {
              fVar21 = fVar19;
            }
            param_1[lVar15] = fVar21;
            param_2 = param_2 + lVar14 + lVar14;
            param_1 = param_1 + lVar15 + lVar15;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        if (uVar6 < param_5) {
          uVar18 = (ulonglong)(param_5 - uVar6);
          do {
            fVar20 = param_8 * *param_2;
            fVar21 = fVar7;
            if ((fVar7 <= fVar20) && (fVar21 = fVar20, fVar19 <= fVar20)) {
              fVar21 = fVar19;
            }
            *param_1 = fVar21;
            param_2 = param_2 + lVar14;
            param_1 = param_1 + lVar15;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
      }
    }
  }
  else {
    if (param_4 != 5) {
      return 7;
    }
    if (param_3 == 1) {
      param_8 = param_8 * DAT_180b273dc;
      uVar6 = param_5 >> 2;
      if (uVar6 != 0) {
        do {
          iVar9 = (int)(param_8 * *param_2);
          iVar8 = (int)(param_8 * param_2[param_7]);
          iVar17 = (int)(param_8 * param_2[param_7 * 2]);
          iVar13 = (int)(param_8 * param_2[param_7 * 3]);
          if (iVar9 < -0x80) {
            iVar9 = 0x80;
          }
          else if (0x7f < iVar9) {
            iVar9 = 0x7f;
          }
          *(char *)param_1 = (char)iVar9;
          if (iVar8 < -0x80) {
            uVar12 = 0x80;
          }
          else {
            uVar12 = (undefined1)iVar8;
            if (0x7f < iVar8) {
              uVar12 = 0x7f;
            }
          }
          *(undefined1 *)((longlong)param_1 + lVar15) = uVar12;
          if (iVar17 < -0x80) {
            uVar12 = 0x80;
          }
          else {
            uVar12 = 0x7f;
            if (iVar17 < 0x80) {
              uVar12 = (undefined1)iVar17;
            }
          }
          *(undefined1 *)((longlong)param_1 + lVar15 * 2) = uVar12;
          if (iVar13 < -0x80) {
            uVar12 = 0x80;
          }
          else {
            uVar12 = 0x7f;
            if (iVar13 < 0x80) {
              uVar12 = (undefined1)iVar13;
            }
          }
          *(undefined1 *)(lVar15 * 3 + (longlong)param_1) = uVar12;
          param_2 = param_2 + param_7 * 4;
          param_1 = (float *)((longlong)param_1 + (longlong)(param_6 * 4));
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      param_5 = param_5 & 3;
      if (param_5 != 0) {
        do {
          iVar8 = (int)(param_8 * *param_2);
          if (iVar8 < -0x80) {
            uVar12 = 0x80;
          }
          else {
            uVar12 = (undefined1)iVar8;
            if (0x7f < iVar8) {
              uVar12 = 0x7f;
            }
          }
          *(undefined1 *)param_1 = uVar12;
          param_2 = param_2 + param_7;
          param_1 = (float *)((longlong)param_1 + (longlong)param_6);
          param_5 = param_5 - 1;
        } while (param_5 != 0);
      }
    }
    else if (param_3 == 2) {
      (*(code *)*DAT_180d3c640)
                (param_8 * DAT_180a320ec,param_2,param_5,param_6,param_7,param_8 * DAT_180a320ec);
    }
    else if (param_3 == 3) {
      uVar6 = 0;
      param_8 = param_8 * _DAT_180a601a4;
      lVar14 = (longlong)param_7;
      if (3 < param_5) {
        lVar16 = lVar15 * 3;
        uVar6 = (param_5 - 4 >> 2) + 1;
        uVar18 = (ulonglong)uVar6;
        uVar6 = uVar6 * 4;
        do {
          iVar8 = (int)(param_8 * *param_2);
          if (iVar8 < -0x800000) {
            iVar8 = -0x800000;
          }
          else if (0x7fffff < iVar8) {
            iVar8 = 0x7fffff;
          }
          *(char *)param_1 = (char)iVar8;
          param_2 = param_2 + lVar14;
          *(char *)((longlong)param_1 + 1) = (char)((uint)iVar8 >> 8);
          *(char *)((longlong)param_1 + 2) = (char)((uint)iVar8 >> 0x10);
          puVar10 = (undefined1 *)((longlong)param_1 + lVar16);
          iVar8 = (int)(param_8 * *param_2);
          if (iVar8 < -0x800000) {
            iVar8 = -0x800000;
          }
          else if (0x7fffff < iVar8) {
            iVar8 = 0x7fffff;
          }
          *puVar10 = (char)iVar8;
          param_2 = param_2 + lVar14;
          puVar10[1] = (char)((uint)iVar8 >> 8);
          puVar10[2] = (char)((uint)iVar8 >> 0x10);
          puVar10 = puVar10 + lVar16;
          iVar8 = (int)(param_8 * *param_2);
          if (iVar8 < -0x800000) {
            iVar8 = -0x800000;
          }
          else if (0x7fffff < iVar8) {
            iVar8 = 0x7fffff;
          }
          *puVar10 = (char)iVar8;
          puVar10[1] = (char)((uint)iVar8 >> 8);
          puVar10[2] = (char)((uint)iVar8 >> 0x10);
          puVar10 = puVar10 + lVar16;
          iVar8 = (int)(param_8 * param_2[lVar14]);
          if (iVar8 < -0x800000) {
            iVar8 = -0x800000;
          }
          else if (0x7fffff < iVar8) {
            iVar8 = 0x7fffff;
          }
          *puVar10 = (char)iVar8;
          param_2 = param_2 + lVar14 + lVar14;
          puVar10[1] = (char)((uint)iVar8 >> 8);
          puVar10[2] = (char)((uint)iVar8 >> 0x10);
          param_1 = (float *)(puVar10 + lVar16);
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (uVar6 < param_5) {
        uVar18 = (ulonglong)(param_5 - uVar6);
        do {
          iVar8 = (int)(param_8 * *param_2);
          if (iVar8 < -0x800000) {
            iVar8 = -0x800000;
          }
          else if (0x7fffff < iVar8) {
            iVar8 = 0x7fffff;
          }
          *(char *)param_1 = (char)iVar8;
          param_2 = param_2 + lVar14;
          *(char *)((longlong)param_1 + 1) = (char)((uint)iVar8 >> 8);
          *(char *)((longlong)param_1 + 2) = (char)((uint)iVar8 >> 0x10);
          param_1 = (float *)((longlong)param_1 + lVar15 * 3);
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
    else if (param_3 == 4) {
      uVar6 = 0;
      lVar14 = (longlong)param_7;
      param_8 = param_8 * DAT_180a3fb28;
      if (3 < param_5) {
        uVar6 = (param_5 - 4 >> 2) + 1;
        uVar18 = (ulonglong)uVar6;
        uVar6 = uVar6 * 4;
        do {
          fVar19 = param_8 * *param_2;
          if (fVar20 < fVar19) {
            fVar7 = NAN;
            if (fVar19 < fVar21) {
              fVar7 = (float)(int)fVar19;
            }
          }
          else {
            fVar7 = -1.4013e-45;
          }
          param_2 = param_2 + lVar14;
          *param_1 = fVar7;
          param_1 = param_1 + lVar15;
          fVar19 = param_8 * *param_2;
          if (fVar20 < fVar19) {
            fVar7 = NAN;
            if (fVar19 < fVar21) {
              fVar7 = (float)(int)fVar19;
            }
          }
          else {
            fVar7 = -1.4013e-45;
          }
          param_2 = param_2 + lVar14;
          *param_1 = fVar7;
          param_1 = param_1 + lVar15;
          fVar19 = param_8 * *param_2;
          if (fVar20 < fVar19) {
            fVar7 = NAN;
            if (fVar19 < fVar21) {
              fVar7 = (float)(int)fVar19;
            }
          }
          else {
            fVar7 = -1.4013e-45;
          }
          *param_1 = fVar7;
          fVar19 = param_8 * param_2[lVar14];
          if (fVar20 < fVar19) {
            fVar7 = NAN;
            if (fVar19 < fVar21) {
              fVar7 = (float)(int)fVar19;
            }
          }
          else {
            fVar7 = -1.4013e-45;
          }
          param_1[lVar15] = fVar7;
          param_2 = param_2 + lVar14 + lVar14;
          param_1 = param_1 + lVar15 + lVar15;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
      if (uVar6 < param_5) {
        uVar18 = (ulonglong)(param_5 - uVar6);
        do {
          fVar19 = param_8 * *param_2;
          if (fVar20 < fVar19) {
            fVar7 = NAN;
            if (fVar19 < fVar21) {
              fVar7 = (float)(int)fVar19;
            }
          }
          else {
            fVar7 = -1.4013e-45;
          }
          *param_1 = fVar7;
          param_2 = param_2 + lVar14;
          param_1 = param_1 + lVar15;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
  }
  return 0;
}




/* FUN_1808cab40 @ 0x1808cab40 */

undefined8 FUN_1808cab40(longlong param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulonglong uVar7;
  
  if (param_4 == 1) {
    if (param_3 == 8) {
      iVar6 = 0;
      if (3 < param_2) {
        uVar4 = (param_2 - 4U >> 2) + 1;
        uVar7 = (ulonglong)uVar4;
        iVar6 = uVar4 * 4;
        do {
          uVar2 = *(undefined4 *)(param_1 + 0x10);
          uVar3 = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
          *(undefined4 *)(param_1 + 0x18) = uVar2;
          *(undefined4 *)(param_1 + 0x1c) = uVar3;
          uVar2 = *(undefined4 *)(param_1 + 0x30);
          uVar3 = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x38) = uVar2;
          *(undefined4 *)(param_1 + 0x3c) = uVar3;
          uVar2 = *(undefined4 *)(param_1 + 0x50);
          uVar3 = *(undefined4 *)(param_1 + 0x54);
          *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
          *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x5c);
          *(undefined4 *)(param_1 + 0x58) = uVar2;
          *(undefined4 *)(param_1 + 0x5c) = uVar3;
          uVar2 = *(undefined4 *)(param_1 + 0x70);
          uVar3 = *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x78);
          *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
          *(undefined4 *)(param_1 + 0x78) = uVar2;
          *(undefined4 *)(param_1 + 0x7c) = uVar3;
          param_1 = param_1 + 0x80;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (iVar6 < param_2) {
        puVar5 = (undefined4 *)(param_1 + 0x14);
        uVar7 = (ulonglong)(uint)(param_2 - iVar6);
        do {
          uVar2 = puVar5[-1];
          puVar5[-1] = puVar5[1];
          uVar3 = puVar5[2];
          puVar5[2] = *puVar5;
          *puVar5 = uVar3;
          puVar5[1] = uVar2;
          puVar5 = puVar5 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        return 0;
      }
    }
  }
  else if ((param_4 == 5) && ((param_3 - 6U & 0xfffffffd) == 0)) {
    iVar6 = 0;
    if (3 < param_2) {
      lVar1 = (longlong)param_3 * 4;
      uVar4 = (param_2 - 4U >> 2) + 1;
      uVar7 = (ulonglong)uVar4;
      iVar6 = uVar4 * 4;
      do {
        uVar2 = *(undefined4 *)(param_1 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        param_1 = param_1 + lVar1;
        uVar2 = *(undefined4 *)(param_1 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        param_1 = param_1 + lVar1;
        uVar2 = *(undefined4 *)(param_1 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        param_1 = param_1 + lVar1;
        uVar2 = *(undefined4 *)(param_1 + 8);
        uVar3 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        *(undefined4 *)(param_1 + 0x14) = uVar3;
        param_1 = param_1 + lVar1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (iVar6 < param_2) {
      uVar7 = (ulonglong)(uint)(param_2 - iVar6);
      do {
        uVar2 = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x10);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = uVar3;
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        param_1 = param_1 + (longlong)param_3 * 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  return 0;
}




/* FUN_1808cad80 @ 0x1808cad80 */

void FUN_1808cad80(longlong param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (param_3 == 8) {
    FUN_1808cc5e0();
    return;
  }
  if (param_3 != 0x10) {
    lVar13 = (longlong)((param_3 / 2) * 2);
    iVar8 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
    lVar10 = (longlong)iVar8;
    lVar1 = param_1 + lVar13 * 4;
    lVar2 = param_1 + (longlong)(iVar8 * 6) * 4;
    FUN_1808cad80(param_1,param_2 + (longlong)(iVar8 * 2) * 4);
    lVar11 = param_2 + (longlong)((((int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3) + iVar8) * 2) * 4;
    FUN_1808cad80(lVar1,lVar11,iVar8);
    FUN_1808cad80(lVar2,lVar11,iVar8);
    uVar7 = DAT_180b28980;
    if (0 < lVar10) {
      pfVar9 = (float *)(param_1 + 4 + lVar10 * 8);
      lVar12 = param_3 / 2 - lVar10;
      lVar14 = (param_2 + lVar10 * -8) - param_1;
      lVar11 = lVar10;
      do {
        fVar3 = *(float *)(lVar14 + -4 + (longlong)pfVar9);
        fVar4 = *(float *)(lVar14 + (longlong)pfVar9);
        fVar16 = *(float *)(((lVar2 + lVar10 * -8) - param_1) + -4 + (longlong)pfVar9);
        fVar5 = *(float *)((longlong)pfVar9 + ((lVar1 + lVar10 * -8) - param_1) + -4);
        fVar19 = fVar5 * fVar4 + pfVar9[lVar13 + lVar10 * -2] * fVar3;
        fVar18 = fVar5 * fVar3 - pfVar9[lVar13 + lVar10 * -2] * fVar4;
        fVar5 = pfVar9[-1];
        fVar6 = *pfVar9;
        fVar15 = fVar16 * fVar3 -
                 pfVar9[(longlong)(iVar8 * 6) + lVar10 * -2] * (float)((uint)fVar4 ^ uVar7);
        fVar17 = fVar16 * (float)((uint)fVar4 ^ uVar7) +
                 pfVar9[(longlong)(iVar8 * 6) + lVar10 * -2] * fVar3;
        fVar3 = pfVar9[lVar10 * -2];
        fVar16 = fVar15 + fVar18;
        fVar18 = fVar18 - fVar15;
        fVar4 = pfVar9[lVar10 * -2 + -1];
        fVar15 = fVar17 + fVar19;
        fVar19 = fVar19 - fVar17;
        pfVar9[lVar10 * -2 + -1] = fVar4 + fVar16;
        pfVar9[lVar10 * -2] = fVar3 + fVar15;
        pfVar9[-1] = fVar5 - fVar19;
        *pfVar9 = fVar6 + fVar18;
        pfVar9[lVar12 * 2 + -1] = fVar4 - fVar16;
        pfVar9[lVar12 * 2] = fVar3 - fVar15;
        pfVar9[lVar10 * 4 + -1] = fVar5 + fVar19;
        pfVar9[lVar10 * 4] = fVar6 - fVar18;
        pfVar9 = pfVar9 + 2;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    return;
  }
  FUN_1808cbc80();
  return;
}




/* FUN_1808cb050 @ 0x1808cb050 */

void FUN_1808cb050(longlong param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (param_3 == 8) {
    FUN_1808cd2c0();
    return;
  }
  if (param_3 != 0x10) {
    lVar13 = (longlong)((param_3 / 2) * 2);
    iVar8 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
    lVar10 = (longlong)iVar8;
    lVar1 = param_1 + lVar13 * 4;
    lVar2 = param_1 + (longlong)(iVar8 * 6) * 4;
    FUN_1808cb050(param_1,param_2 + (longlong)(iVar8 * 2) * 4);
    lVar11 = param_2 + (longlong)((((int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3) + iVar8) * 2) * 4;
    FUN_1808cb050(lVar1,lVar11,iVar8);
    FUN_1808cb050(lVar2,lVar11,iVar8);
    uVar7 = DAT_180b28980;
    if (0 < lVar10) {
      pfVar9 = (float *)(param_1 + 4 + lVar10 * 8);
      lVar12 = param_3 / 2 - lVar10;
      lVar14 = (param_2 + lVar10 * -8) - param_1;
      lVar11 = lVar10;
      do {
        fVar15 = *(float *)(lVar14 + -4 + (longlong)pfVar9);
        fVar16 = *(float *)(lVar14 + (longlong)pfVar9);
        fVar17 = *(float *)(((lVar2 + lVar10 * -8) - param_1) + -4 + (longlong)pfVar9);
        fVar3 = *(float *)((longlong)pfVar9 + ((lVar1 + lVar10 * -8) - param_1) + -4);
        fVar20 = fVar3 * (float)((uint)fVar16 ^ uVar7) + pfVar9[lVar13 + lVar10 * -2] * fVar15;
        fVar4 = pfVar9[lVar10 * -2 + -1];
        fVar19 = fVar3 * fVar15 - pfVar9[lVar13 + lVar10 * -2] * (float)((uint)fVar16 ^ uVar7);
        fVar3 = *pfVar9;
        fVar5 = pfVar9[-1];
        fVar18 = fVar17 * fVar16 + pfVar9[(longlong)(iVar8 * 6) + lVar10 * -2] * fVar15;
        fVar6 = pfVar9[lVar10 * -2];
        fVar15 = fVar17 * fVar15 - pfVar9[(longlong)(iVar8 * 6) + lVar10 * -2] * fVar16;
        fVar17 = fVar18 + fVar20;
        fVar20 = fVar20 - fVar18;
        fVar16 = fVar15 + fVar19;
        fVar19 = fVar19 - fVar15;
        pfVar9[lVar10 * -2 + -1] = fVar4 + fVar16;
        pfVar9[lVar10 * -2] = fVar6 + fVar17;
        pfVar9[-1] = fVar5 + fVar20;
        *pfVar9 = fVar3 - fVar19;
        pfVar9[lVar12 * 2 + -1] = fVar4 - fVar16;
        pfVar9[lVar12 * 2] = fVar6 - fVar17;
        pfVar9[lVar10 * 4 + -1] = fVar5 - fVar20;
        pfVar9[lVar10 * 4] = fVar3 + fVar19;
        pfVar9 = pfVar9 + 2;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    return;
  }
  FUN_1808cc980();
  return;
}




/* FUN_1808cb320 @ 0x1808cb320 */

void FUN_1808cb320(float *param_1,float *param_2,longlong param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  float *pfVar10;
  longlong lVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  *param_2 = *param_1 + param_1[1];
  iVar8 = param_4 / 2;
  lVar15 = (longlong)iVar8;
  param_2[1] = 0.0;
  param_2[iVar8 * 2] = *param_1 - param_1[1];
  param_2[(longlong)(iVar8 * 2) + 1] = 0.0;
  fVar6 = DAT_180b27648;
  fVar5 = DAT_180b26e1c;
  fVar4 = DAT_180b26c6c;
  if (lVar15 < 2) {
    return;
  }
  param_3 = param_3 - (longlong)param_1;
  lVar13 = 1;
  lVar14 = 1;
  if (4 < iVar8) {
    lVar11 = (longlong)param_2 - (longlong)param_1;
    lVar9 = (lVar15 - 5U >> 2) + 1;
    pfVar10 = param_1 + 3;
    pfVar12 = param_1 + lVar15 * 2 + -4;
    lVar14 = lVar9 * 4 + 1;
    do {
      fVar16 = *(float *)(param_3 + -4 + (longlong)pfVar10);
      fVar19 = pfVar10[-1];
      fVar1 = *pfVar10;
      fVar2 = pfVar12[2];
      fVar3 = pfVar12[3];
      fVar17 = (fVar5 - fVar16) * fVar4;
      fVar20 = (fVar16 + fVar5) * fVar4;
      fVar16 = *(float *)(param_3 + (longlong)pfVar10) * fVar6;
      fVar18 = *(float *)(param_3 + (longlong)pfVar10) * fVar4;
      *(float *)(lVar11 + (longlong)pfVar10) =
           (fVar19 * fVar16 + fVar1 * fVar17 + fVar2 * fVar18) - fVar3 * fVar20;
      *(float *)(lVar11 + -4 + (longlong)pfVar10) =
           (fVar19 * fVar17 - fVar1 * fVar16) + fVar2 * fVar20 + fVar3 * fVar18;
      fVar16 = *(float *)(param_3 + 4 + (longlong)pfVar10);
      fVar19 = *(float *)(param_3 + 8 + (longlong)pfVar10);
      fVar1 = pfVar10[1];
      fVar2 = pfVar10[2];
      fVar3 = *pfVar12;
      fVar17 = pfVar12[1];
      fVar18 = (fVar5 - fVar16) * fVar4;
      fVar20 = (fVar16 + fVar5) * fVar4;
      fVar16 = fVar19 * fVar6;
      fVar19 = fVar19 * fVar4;
      *(float *)(lVar11 + 8 + (longlong)pfVar10) =
           (fVar1 * fVar16 + fVar2 * fVar18 + fVar3 * fVar19) - fVar17 * fVar20;
      *(float *)(lVar11 + 4 + (longlong)pfVar10) =
           (fVar1 * fVar18 - fVar2 * fVar16) + fVar3 * fVar20 + fVar17 * fVar19;
      fVar16 = *(float *)(param_3 + 0xc + (longlong)pfVar10);
      fVar19 = *(float *)(param_3 + 0x10 + (longlong)pfVar10);
      fVar1 = pfVar10[3];
      fVar2 = pfVar10[4];
      fVar3 = pfVar12[-2];
      fVar17 = fVar19 * fVar6;
      fVar20 = (fVar16 + fVar5) * fVar4;
      fVar18 = (fVar5 - fVar16) * fVar4;
      fVar19 = fVar19 * fVar4;
      fVar16 = pfVar12[-1];
      *(float *)(lVar11 + 0xc + (longlong)pfVar10) =
           (fVar1 * fVar18 - fVar2 * fVar17) + fVar3 * fVar20 + fVar16 * fVar19;
      *(float *)(lVar11 + 0x10 + (longlong)pfVar10) =
           (fVar1 * fVar17 + fVar2 * fVar18 + fVar3 * fVar19) - fVar16 * fVar20;
      fVar16 = *(float *)(param_3 + 0x14 + (longlong)pfVar10);
      fVar19 = *(float *)(param_3 + 0x18 + (longlong)pfVar10);
      fVar1 = pfVar10[5];
      fVar2 = pfVar10[6];
      fVar3 = pfVar12[-4];
      fVar17 = pfVar12[-3];
      fVar20 = (fVar5 - fVar16) * fVar4;
      pfVar12 = pfVar12 + -8;
      fVar18 = fVar19 * fVar6;
      fVar16 = (fVar16 + fVar5) * fVar4;
      fVar19 = fVar19 * fVar4;
      *(float *)(lVar11 + 0x14 + (longlong)pfVar10) =
           (fVar1 * fVar20 - fVar2 * fVar18) + fVar3 * fVar16 + fVar17 * fVar19;
      *(float *)(lVar11 + 0x18 + (longlong)pfVar10) =
           (fVar1 * fVar18 + fVar2 * fVar20 + fVar3 * fVar19) - fVar17 * fVar16;
      pfVar10 = pfVar10 + 8;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    if (lVar15 <= lVar14) goto LAB_1808cb76f;
  }
  pfVar10 = param_1 + lVar14 * 2 + 1;
  pfVar12 = param_1 + (lVar15 - lVar14) * 2;
  lVar14 = lVar15 - lVar14;
  do {
    fVar16 = *(float *)((longlong)pfVar10 + param_3 + -4);
    fVar19 = pfVar10[-1];
    fVar1 = *pfVar10;
    fVar2 = *pfVar12;
    fVar3 = pfVar12[1];
    fVar18 = (fVar5 - fVar16) * fVar4;
    pfVar12 = pfVar12 + -2;
    fVar17 = *(float *)((longlong)pfVar10 + param_3) * fVar6;
    fVar20 = (fVar16 + fVar5) * fVar4;
    fVar16 = *(float *)((longlong)pfVar10 + param_3) * fVar4;
    *(float *)((longlong)pfVar10 + ((longlong)param_2 - (longlong)param_1) + -4) =
         (fVar19 * fVar18 - fVar1 * fVar17) + fVar2 * fVar20 + fVar3 * fVar16;
    *(float *)((longlong)pfVar10 + ((longlong)param_2 - (longlong)param_1)) =
         (fVar19 * fVar17 + fVar1 * fVar18 + fVar2 * fVar16) - fVar3 * fVar20;
    pfVar10 = pfVar10 + 2;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
LAB_1808cb76f:
  uVar7 = DAT_180b28980;
  if (4 < iVar8) {
    lVar14 = (lVar15 - 5U >> 2) + 1;
    lVar13 = lVar14 * 4 + 1;
    pfVar10 = param_2 + 4;
    pfVar12 = param_2 + (longlong)param_4 * 2 + -4;
    do {
      pfVar12[2] = pfVar10[-2];
      pfVar12[3] = (float)((uint)pfVar10[-1] ^ uVar7);
      *pfVar12 = *pfVar10;
      pfVar12[1] = (float)((uint)pfVar10[1] ^ uVar7);
      pfVar12[-2] = pfVar10[2];
      pfVar12[-1] = (float)((uint)pfVar10[3] ^ uVar7);
      pfVar12[-4] = pfVar10[4];
      pfVar12[-3] = (float)((uint)pfVar10[5] ^ uVar7);
      lVar14 = lVar14 + -1;
      pfVar10 = pfVar10 + 8;
      pfVar12 = pfVar12 + -8;
    } while (lVar14 != 0);
    if (lVar15 <= lVar13) {
      return;
    }
  }
  pfVar10 = param_2 + (param_4 - lVar13) * 2;
  do {
    *pfVar10 = param_2[lVar13 * 2];
    lVar14 = lVar13 * 2;
    lVar13 = lVar13 + 1;
    pfVar10[1] = (float)((uint)param_2[lVar14 + 1] ^ uVar7);
    pfVar10 = pfVar10 + -2;
  } while (lVar13 < lVar15);
  return;
}




/* FUN_1808cb890 @ 0x1808cb890 */

void FUN_1808cb890(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar6 = DAT_180b28980;
  fVar5 = DAT_180b26e1c;
  lVar11 = 0;
  param_3 = param_3 - param_1;
  lVar12 = (longlong)(param_4 / 2);
  if (3 < lVar12) {
    lVar10 = param_2 - param_1;
    pfVar8 = (float *)(param_1 + 4);
    pfVar9 = (float *)(param_1 + -8 + lVar12 * 8);
    lVar7 = (lVar12 - 4U >> 2) + 1;
    lVar11 = lVar7 * 4;
    do {
      fVar15 = *(float *)(param_3 + (longlong)pfVar8);
      fVar14 = *(float *)(param_3 + -4 + (longlong)pfVar8);
      fVar1 = pfVar8[-1];
      fVar13 = fVar5 - fVar14;
      fVar2 = *pfVar8;
      fVar14 = fVar14 + fVar5;
      fVar3 = pfVar9[2];
      fVar4 = pfVar9[3];
      *(float *)(lVar10 + -4 + (longlong)pfVar8) =
           (fVar1 * fVar13 - fVar2 * fVar15) + fVar3 * fVar14 +
           fVar4 * (float)((uint)fVar15 ^ uVar6);
      *(float *)(lVar10 + (longlong)pfVar8) =
           (fVar2 * fVar13 + fVar1 * fVar15 + fVar3 * (float)((uint)fVar15 ^ uVar6)) -
           fVar4 * fVar14;
      fVar15 = *(float *)(param_3 + 8 + (longlong)pfVar8);
      fVar14 = *(float *)(param_3 + 4 + (longlong)pfVar8);
      fVar1 = pfVar8[1];
      fVar13 = fVar5 - fVar14;
      fVar2 = pfVar8[2];
      fVar14 = fVar14 + fVar5;
      fVar3 = *pfVar9;
      fVar4 = pfVar9[1];
      *(float *)(lVar10 + 4 + (longlong)pfVar8) =
           (fVar1 * fVar13 - fVar2 * fVar15) + fVar3 * fVar14 +
           fVar4 * (float)((uint)fVar15 ^ uVar6);
      *(float *)(lVar10 + 8 + (longlong)pfVar8) =
           (fVar2 * fVar13 + fVar1 * fVar15 + fVar3 * (float)((uint)fVar15 ^ uVar6)) -
           fVar4 * fVar14;
      fVar15 = *(float *)(param_3 + 0xc + (longlong)pfVar8);
      fVar14 = *(float *)(param_3 + 0x10 + (longlong)pfVar8);
      fVar13 = fVar5 - fVar15;
      fVar1 = pfVar8[3];
      fVar15 = fVar15 + fVar5;
      fVar2 = pfVar8[4];
      fVar3 = pfVar9[-2];
      fVar4 = pfVar9[-1];
      *(float *)(lVar10 + 0xc + (longlong)pfVar8) =
           (fVar1 * fVar13 - fVar2 * fVar14) + fVar3 * fVar15 +
           fVar4 * (float)((uint)fVar14 ^ uVar6);
      *(float *)(lVar10 + 0x10 + (longlong)pfVar8) =
           (fVar2 * fVar13 + fVar1 * fVar14 + fVar3 * (float)((uint)fVar14 ^ uVar6)) -
           fVar4 * fVar15;
      fVar15 = *(float *)(param_3 + 0x18 + (longlong)pfVar8);
      fVar14 = *(float *)(param_3 + 0x14 + (longlong)pfVar8);
      fVar1 = pfVar8[5];
      fVar13 = fVar5 - fVar14;
      fVar2 = pfVar8[6];
      fVar14 = fVar14 + fVar5;
      fVar3 = pfVar9[-4];
      fVar4 = pfVar9[-3];
      pfVar9 = pfVar9 + -8;
      *(float *)(lVar10 + 0x14 + (longlong)pfVar8) =
           (fVar1 * fVar13 - fVar2 * fVar15) + fVar3 * fVar14 +
           fVar4 * (float)((uint)fVar15 ^ uVar6);
      *(float *)(lVar10 + 0x18 + (longlong)pfVar8) =
           (fVar2 * fVar13 + fVar1 * fVar15 + fVar3 * (float)((uint)fVar15 ^ uVar6)) -
           fVar4 * fVar14;
      pfVar8 = pfVar8 + 8;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (lVar11 < lVar12) {
    pfVar9 = (float *)(param_1 + 4 + lVar11 * 8);
    lVar7 = lVar12 - lVar11;
    pfVar8 = (float *)(param_1 + (lVar12 - lVar11) * 8);
    do {
      fVar15 = *(float *)((longlong)pfVar9 + param_3);
      fVar14 = *(float *)((longlong)pfVar9 + param_3 + -4);
      fVar1 = pfVar9[-1];
      fVar13 = fVar5 - fVar14;
      fVar2 = *pfVar9;
      fVar14 = fVar14 + fVar5;
      fVar3 = *pfVar8;
      fVar4 = pfVar8[1];
      pfVar8 = pfVar8 + -2;
      *(float *)((param_2 - param_1) + -4 + (longlong)pfVar9) =
           (fVar1 * fVar13 - fVar2 * fVar15) + fVar3 * fVar14 +
           fVar4 * (float)((uint)fVar15 ^ uVar6);
      *(float *)((param_2 - param_1) + (longlong)pfVar9) =
           (fVar2 * fVar13 + fVar1 * fVar15 + fVar3 * (float)((uint)fVar15 ^ uVar6)) -
           fVar4 * fVar14;
      pfVar9 = pfVar9 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}




/* FUN_1808cbc80 @ 0x1808cbc80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808cbc80(float *param_1)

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
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  fVar15 = *param_1 - param_1[2];
  fVar29 = param_1[1] + param_1[3];
  fVar23 = param_1[0xc] - param_1[0xe];
  fVar19 = param_1[0x10] + param_1[0x12];
  fVar24 = param_1[0xd] - param_1[0xf];
  fVar16 = param_1[1] - param_1[3];
  fVar4 = param_1[6] + param_1[4];
  fVar25 = param_1[0x10] - param_1[0x12];
  fVar26 = param_1[0x11] - param_1[0x13];
  fVar33 = *param_1 + param_1[2];
  fVar34 = param_1[0x11] + param_1[0x13];
  fVar12 = param_1[4] - param_1[6];
  fVar1 = param_1[7] + param_1[5];
  fVar8 = param_1[5] - param_1[7];
  fVar13 = fVar33 - fVar4;
  fVar33 = fVar33 + fVar4;
  fVar14 = fVar29 - fVar1;
  fVar29 = fVar29 + fVar1;
  fVar1 = fVar8 + fVar15;
  fVar15 = fVar15 - fVar8;
  fVar2 = fVar16 - fVar12;
  fVar12 = fVar12 + fVar16;
  fVar8 = param_1[0x16] + param_1[0x14];
  fVar31 = param_1[0x14] - param_1[0x16];
  fVar4 = param_1[0x17] + param_1[0x15];
  fVar32 = fVar19 + fVar8;
  fVar16 = param_1[0x15] - param_1[0x17];
  fVar19 = fVar19 - fVar8;
  fVar17 = fVar34 + fVar4;
  fVar34 = fVar34 - fVar4;
  fVar4 = fVar16 + fVar25;
  fVar25 = fVar25 - fVar16;
  fVar8 = fVar26 - fVar31;
  fVar31 = fVar31 + fVar26;
  fVar5 = param_1[0x1e] + param_1[0x1c];
  fVar35 = param_1[0x1c] - param_1[0x1e];
  fVar16 = param_1[0x1f] + param_1[0x1d];
  fVar18 = param_1[0x1d] - param_1[0x1f];
  fVar30 = param_1[0x18] + param_1[0x1a] + fVar5;
  fVar5 = (param_1[0x18] + param_1[0x1a]) - fVar5;
  fVar20 = param_1[0x19] + param_1[0x1b] + fVar16;
  fVar16 = (param_1[0x19] + param_1[0x1b]) - fVar16;
  fVar26 = fVar18 + (param_1[0x18] - param_1[0x1a]);
  fVar18 = (param_1[0x18] - param_1[0x1a]) - fVar18;
  fVar6 = (param_1[0x19] - param_1[0x1b]) - fVar35;
  fVar35 = fVar35 + (param_1[0x19] - param_1[0x1b]);
  fVar3 = param_1[0xd] + param_1[0xf] + param_1[9] + param_1[0xb];
  fVar22 = (param_1[9] + param_1[0xb]) - (param_1[0xd] + param_1[0xf]);
  fVar7 = param_1[0xc] + param_1[0xe] + param_1[8] + param_1[10];
  fVar27 = (param_1[8] + param_1[10]) - (param_1[0xc] + param_1[0xe]);
  fVar9 = fVar33 - fVar7;
  fVar33 = fVar33 + fVar7;
  fVar10 = fVar29 - fVar3;
  fVar29 = fVar29 + fVar3;
  fVar3 = fVar22 + fVar13;
  fVar13 = fVar13 - fVar22;
  fVar7 = fVar14 - fVar27;
  fVar14 = fVar14 + fVar27;
  fVar27 = (param_1[8] - param_1[10]) - (param_1[9] - param_1[0xb]);
  fVar21 = (param_1[9] - param_1[0xb]) + (param_1[8] - param_1[10]);
  fVar11 = ((fVar27 - fVar23) - fVar24) * DAT_180b26cf8;
  fVar22 = ((fVar21 - fVar23) + fVar24) * DAT_180b26cf8;
  fVar27 = (fVar27 + fVar23 + fVar24) * DAT_180b26cf8;
  fVar24 = ((fVar21 + fVar23) - fVar24) * DAT_180b26cf8;
  fVar21 = fVar15 - fVar27;
  fVar15 = fVar15 + fVar27;
  fVar23 = fVar12 - fVar22;
  fVar12 = fVar12 + fVar22;
  fVar22 = fVar24 + fVar1;
  fVar1 = fVar1 - fVar24;
  fVar27 = fVar2 - fVar11;
  fVar2 = fVar2 + fVar11;
  fVar28 = fVar30 + fVar32;
  fVar32 = fVar32 - fVar30;
  fVar30 = fVar20 + fVar17;
  fVar17 = fVar17 - fVar20;
  fVar20 = fVar31 * DAT_180a601b0 + fVar25 * DAT_180a601ac;
  fVar31 = fVar25 * DAT_180a601b0 - fVar31 * DAT_180a601ac;
  fVar25 = fVar18 * DAT_180a601b0 - fVar35 * _DAT_180a601b4;
  fVar11 = fVar35 * DAT_180a601b0 - fVar18 * DAT_180a601ac;
  fVar24 = fVar19 - fVar34;
  fVar34 = fVar34 + fVar19;
  fVar18 = fVar25 + fVar31;
  fVar31 = fVar31 - fVar25;
  fVar19 = fVar11 + fVar20;
  fVar20 = fVar20 - fVar11;
  fVar25 = ((fVar34 + fVar5) - fVar16) * DAT_180b26cf8;
  fVar34 = ((fVar34 - fVar5) + fVar16) * DAT_180b26cf8;
  fVar11 = (fVar24 + fVar5 + fVar16) * DAT_180b26cf8;
  fVar5 = ((fVar24 - fVar5) - fVar16) * DAT_180b26cf8;
  fVar16 = fVar4 * DAT_180b26bec - fVar8 * DAT_180a601b0;
  fVar24 = fVar4 * DAT_180a601b0 + fVar8 * DAT_180b26bec;
  fVar4 = fVar26 * DAT_180b26bec - fVar6 * _DAT_180a601b8;
  fVar26 = fVar6 * DAT_180b26bec - fVar26 * DAT_180a601b0;
  fVar8 = fVar4 + fVar16;
  fVar16 = fVar16 - fVar4;
  fVar4 = fVar26 + fVar24;
  *param_1 = fVar28 + fVar33;
  fVar24 = fVar24 - fVar26;
  param_1[1] = fVar30 + fVar29;
  param_1[2] = fVar18 + fVar15;
  param_1[3] = fVar19 + fVar12;
  param_1[4] = fVar11 + fVar13;
  param_1[5] = fVar34 + fVar14;
  param_1[6] = fVar8 + fVar1;
  param_1[7] = fVar4 + fVar2;
  param_1[8] = fVar9 - fVar17;
  param_1[9] = fVar32 + fVar10;
  param_1[10] = fVar21 - fVar20;
  param_1[0xb] = fVar31 + fVar23;
  param_1[0xc] = fVar3 - fVar25;
  param_1[0xd] = fVar5 + fVar7;
  param_1[0xe] = fVar22 - fVar24;
  param_1[0xf] = fVar16 + fVar27;
  param_1[0x10] = fVar33 - fVar28;
  param_1[0x11] = fVar29 - fVar30;
  param_1[0x12] = fVar15 - fVar18;
  param_1[0x13] = fVar12 - fVar19;
  param_1[0x14] = fVar13 - fVar11;
  param_1[0x15] = fVar14 - fVar34;
  param_1[0x16] = fVar1 - fVar8;
  param_1[0x17] = fVar2 - fVar4;
  param_1[0x1b] = fVar23 - fVar31;
  param_1[0x1f] = fVar27 - fVar16;
  param_1[0x18] = fVar17 + fVar9;
  param_1[0x19] = fVar10 - fVar32;
  param_1[0x1a] = fVar20 + fVar21;
  param_1[0x1c] = fVar25 + fVar3;
  param_1[0x1d] = fVar7 - fVar5;
  param_1[0x1e] = fVar24 + fVar22;
  return;
}




/* FUN_1808cc5e0 @ 0x1808cc5e0 */

void FUN_1808cc5e0(float *param_1)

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
  
  fVar6 = DAT_180b26cf8;
  fVar2 = param_1[6] + param_1[4];
  fVar3 = param_1[4] - param_1[6];
  fVar1 = param_1[7] + param_1[5];
  fVar13 = param_1[5] - param_1[7];
  fVar18 = *param_1 - param_1[2];
  fVar8 = param_1[1] + param_1[3];
  fVar10 = param_1[1] - param_1[3];
  fVar11 = param_1[0xc] + param_1[0xe];
  fVar17 = param_1[0xc] - param_1[0xe];
  fVar19 = *param_1 + param_1[2];
  fVar9 = fVar13 + fVar18;
  fVar15 = param_1[9] - param_1[0xb];
  fVar5 = param_1[9] + param_1[0xb];
  fVar7 = param_1[8] + param_1[10];
  fVar14 = param_1[8] - param_1[10];
  fVar12 = param_1[0xd] + param_1[0xf];
  fVar16 = param_1[0xd] - param_1[0xf];
  fVar4 = fVar19 - fVar2;
  fVar19 = fVar19 + fVar2;
  fVar20 = fVar10 - fVar3;
  fVar3 = fVar3 + fVar10;
  fVar10 = fVar8 + fVar1;
  fVar8 = fVar8 - fVar1;
  fVar18 = fVar18 - fVar13;
  fVar2 = fVar11 + fVar7;
  fVar7 = fVar7 - fVar11;
  fVar11 = fVar12 + fVar5;
  fVar5 = fVar5 - fVar12;
  fVar12 = fVar14 - fVar15;
  fVar15 = fVar15 + fVar14;
  param_1[1] = fVar11 + fVar10;
  fVar13 = ((fVar12 - fVar17) - fVar16) * fVar6;
  fVar14 = ((fVar15 + fVar17) - fVar16) * fVar6;
  fVar1 = ((fVar15 - fVar17) + fVar16) * fVar6;
  fVar6 = (fVar12 + fVar17 + fVar16) * fVar6;
  *param_1 = fVar2 + fVar19;
  param_1[3] = fVar1 + fVar3;
  param_1[8] = fVar19 - fVar2;
  param_1[2] = fVar6 + fVar18;
  param_1[5] = fVar7 + fVar8;
  param_1[10] = fVar18 - fVar6;
  param_1[4] = fVar4 - fVar5;
  param_1[0xc] = fVar5 + fVar4;
  param_1[0xd] = fVar8 - fVar7;
  param_1[6] = fVar9 - fVar14;
  param_1[0xe] = fVar14 + fVar9;
  param_1[7] = fVar13 + fVar20;
  param_1[0xf] = fVar20 - fVar13;
  param_1[9] = fVar10 - fVar11;
  param_1[0xb] = fVar3 - fVar1;
  return;
}




/* FUN_1808cc980 @ 0x1808cc980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808cc980(float *param_1)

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
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  
  fVar15 = *param_1 - param_1[2];
  fVar22 = param_1[1] - param_1[3];
  fVar28 = param_1[1] + param_1[3];
  fVar2 = param_1[6] + param_1[4];
  fVar8 = param_1[4] - param_1[6];
  fVar33 = param_1[0x11] - param_1[0x13];
  fVar13 = param_1[0x11] + param_1[0x13];
  fVar23 = param_1[0xc] - param_1[0xe];
  fVar18 = param_1[0x10] + param_1[0x12];
  fVar24 = param_1[0xd] - param_1[0xf];
  fVar34 = *param_1 + param_1[2];
  fVar25 = param_1[0x10] - param_1[0x12];
  fVar1 = param_1[7] + param_1[5];
  fVar31 = param_1[5] - param_1[7];
  fVar35 = fVar34 + fVar2;
  fVar34 = fVar34 - fVar2;
  fVar3 = fVar28 + fVar1;
  fVar28 = fVar28 - fVar1;
  fVar1 = fVar15 - fVar31;
  fVar31 = fVar31 + fVar15;
  fVar2 = fVar8 + fVar22;
  fVar22 = fVar22 - fVar8;
  fVar8 = param_1[0x17] + param_1[0x15];
  fVar14 = param_1[0x15] - param_1[0x17];
  fVar15 = param_1[0x16] + param_1[0x14];
  fVar9 = param_1[0x14] - param_1[0x16];
  fVar16 = fVar13 - fVar8;
  fVar13 = fVar13 + fVar8;
  fVar32 = fVar18 + fVar15;
  fVar8 = fVar25 - fVar14;
  fVar18 = fVar18 - fVar15;
  fVar14 = fVar14 + fVar25;
  fVar4 = fVar9 + fVar33;
  fVar33 = fVar33 - fVar9;
  fVar5 = param_1[0x1e] + param_1[0x1c];
  fVar17 = param_1[0x1c] - param_1[0x1e];
  fVar15 = param_1[0x1f] + param_1[0x1d];
  fVar36 = param_1[0x1d] - param_1[0x1f];
  fVar29 = param_1[0x18] + param_1[0x1a] + fVar5;
  fVar5 = (param_1[0x18] + param_1[0x1a]) - fVar5;
  fVar19 = param_1[0x19] + param_1[0x1b] + fVar15;
  fVar15 = (param_1[0x19] + param_1[0x1b]) - fVar15;
  fVar6 = fVar17 + (param_1[0x19] - param_1[0x1b]);
  fVar10 = (param_1[0x18] - param_1[0x1a]) - fVar36;
  fVar36 = fVar36 + (param_1[0x18] - param_1[0x1a]);
  fVar17 = (param_1[0x19] - param_1[0x1b]) - fVar17;
  fVar9 = param_1[0xd] + param_1[0xf] + param_1[9] + param_1[0xb];
  fVar25 = param_1[0xc] + param_1[0xe] + param_1[8] + param_1[10];
  fVar21 = (param_1[9] + param_1[0xb]) - (param_1[0xd] + param_1[0xf]);
  fVar26 = (param_1[8] + param_1[10]) - (param_1[0xc] + param_1[0xe]);
  fVar11 = fVar35 - fVar25;
  fVar35 = fVar35 + fVar25;
  fVar12 = fVar3 - fVar9;
  fVar3 = fVar3 + fVar9;
  fVar7 = fVar34 + fVar21;
  fVar34 = fVar34 - fVar21;
  fVar9 = fVar26 + fVar28;
  fVar28 = fVar28 - fVar26;
  fVar21 = (param_1[9] - param_1[0xb]) + (param_1[8] - param_1[10]);
  fVar20 = (param_1[9] - param_1[0xb]) - (param_1[8] - param_1[10]);
  fVar26 = ((fVar21 - fVar23) + fVar24) * DAT_180b26cf8;
  fVar25 = (fVar20 + fVar23 + fVar24) * DAT_180b26cf8;
  fVar21 = ((fVar21 + fVar23) - fVar24) * DAT_180b26cf8;
  fVar24 = ((fVar20 - fVar23) - fVar24) * DAT_180b26cf8;
  fVar20 = fVar31 - fVar21;
  fVar31 = fVar31 + fVar21;
  fVar23 = fVar22 - fVar25;
  fVar22 = fVar22 + fVar25;
  fVar25 = fVar1 - fVar24;
  fVar1 = fVar1 + fVar24;
  fVar21 = fVar26 + fVar2;
  fVar2 = fVar2 - fVar26;
  fVar27 = fVar29 + fVar32;
  fVar32 = fVar32 - fVar29;
  fVar30 = fVar19 + fVar13;
  fVar13 = fVar13 - fVar19;
  fVar37 = fVar14 * DAT_180a601b0 - fVar33 * _DAT_180a601b4;
  fVar19 = fVar33 * DAT_180a601b0 - fVar14 * DAT_180a601ac;
  fVar33 = fVar17 * DAT_180a601b0 + fVar36 * DAT_180a601ac;
  fVar26 = fVar36 * DAT_180a601b0 - fVar17 * DAT_180a601ac;
  fVar29 = fVar33 + fVar19;
  fVar19 = fVar19 - fVar33;
  fVar24 = fVar26 + fVar37;
  fVar33 = fVar16 - fVar18;
  fVar16 = fVar16 + fVar18;
  fVar37 = fVar37 - fVar26;
  fVar26 = ((fVar33 - fVar5) - fVar15) * DAT_180b26cf8;
  fVar17 = ((fVar16 + fVar5) - fVar15) * DAT_180b26cf8;
  fVar14 = (fVar33 + fVar5 + fVar15) * DAT_180b26cf8;
  fVar16 = ((fVar16 - fVar5) + fVar15) * DAT_180b26cf8;
  fVar5 = fVar8 * DAT_180b26bec - fVar4 * _DAT_180a601b8;
  fVar18 = fVar4 * DAT_180b26bec - fVar8 * DAT_180a601b0;
  fVar4 = fVar10 * DAT_180a601b0 + fVar6 * DAT_180b26bec;
  fVar8 = fVar10 * DAT_180b26bec - fVar6 * DAT_180a601b0;
  fVar15 = fVar4 + fVar18;
  fVar33 = fVar8 + fVar5;
  fVar5 = fVar5 - fVar8;
  fVar18 = fVar18 - fVar4;
  *param_1 = fVar27 + fVar35;
  param_1[1] = fVar30 + fVar3;
  param_1[2] = fVar24 + fVar31;
  param_1[3] = fVar29 + fVar22;
  param_1[4] = fVar17 + fVar7;
  param_1[5] = fVar14 + fVar28;
  param_1[6] = fVar33 + fVar1;
  param_1[7] = fVar15 + fVar2;
  param_1[8] = fVar13 + fVar11;
  param_1[9] = fVar12 - fVar32;
  param_1[10] = fVar19 + fVar20;
  param_1[0xb] = fVar23 - fVar37;
  param_1[0xc] = fVar26 + fVar34;
  param_1[0xd] = fVar9 - fVar16;
  param_1[0xe] = fVar18 + fVar25;
  param_1[0xf] = fVar21 - fVar5;
  param_1[0x10] = fVar35 - fVar27;
  param_1[0x11] = fVar3 - fVar30;
  param_1[0x12] = fVar31 - fVar24;
  param_1[0x13] = fVar22 - fVar29;
  param_1[0x14] = fVar7 - fVar17;
  param_1[0x15] = fVar28 - fVar14;
  param_1[0x16] = fVar1 - fVar33;
  param_1[0x17] = fVar2 - fVar15;
  param_1[0x18] = fVar11 - fVar13;
  param_1[0x19] = fVar32 + fVar12;
  param_1[0x1a] = fVar20 - fVar19;
  param_1[0x1b] = fVar37 + fVar23;
  param_1[0x1d] = fVar16 + fVar9;
  param_1[0x1e] = fVar25 - fVar18;
  param_1[0x1c] = fVar34 - fVar26;
  param_1[0x1f] = fVar5 + fVar21;
  return;
}




/* FUN_1808cd2c0 @ 0x1808cd2c0 */

void FUN_1808cd2c0(float *param_1)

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
  
  fVar4 = DAT_180b26cf8;
  fVar1 = param_1[7] + param_1[5];
  fVar5 = param_1[5] - param_1[7];
  fVar2 = param_1[6] + param_1[4];
  fVar15 = param_1[4] - param_1[6];
  fVar11 = param_1[1] - param_1[3];
  fVar9 = param_1[0xc] + param_1[0xe];
  fVar18 = param_1[0xc] - param_1[0xe];
  fVar16 = param_1[9] - param_1[0xb];
  fVar3 = param_1[9] + param_1[0xb];
  fVar12 = param_1[8] - param_1[10];
  fVar19 = param_1[8] + param_1[10];
  fVar8 = *param_1 - param_1[2];
  fVar10 = param_1[0xd] + param_1[0xf];
  fVar17 = param_1[0xd] - param_1[0xf];
  fVar13 = *param_1 + param_1[2];
  fVar20 = fVar8 - fVar5;
  fVar5 = fVar5 + fVar8;
  fVar14 = param_1[1] + param_1[3];
  fVar8 = fVar13 - fVar2;
  fVar13 = fVar13 + fVar2;
  fVar6 = fVar9 + fVar19;
  fVar19 = fVar19 - fVar9;
  fVar2 = fVar14 - fVar1;
  fVar14 = fVar14 + fVar1;
  fVar9 = fVar10 + fVar3;
  fVar7 = fVar15 + fVar11;
  fVar11 = fVar11 - fVar15;
  fVar3 = fVar3 - fVar10;
  fVar10 = fVar16 + fVar12;
  fVar16 = fVar16 - fVar12;
  param_1[1] = fVar9 + fVar14;
  fVar12 = ((fVar10 - fVar18) + fVar17) * fVar4;
  fVar15 = ((fVar16 - fVar18) - fVar17) * fVar4;
  fVar1 = (fVar16 + fVar18 + fVar17) * fVar4;
  fVar4 = ((fVar10 + fVar18) - fVar17) * fVar4;
  *param_1 = fVar6 + fVar13;
  param_1[3] = fVar1 + fVar11;
  param_1[0xb] = fVar11 - fVar1;
  param_1[2] = fVar4 + fVar5;
  param_1[10] = fVar5 - fVar4;
  param_1[5] = fVar2 - fVar19;
  param_1[0xd] = fVar19 + fVar2;
  param_1[4] = fVar3 + fVar8;
  param_1[0xc] = fVar8 - fVar3;
  param_1[0xf] = fVar12 + fVar7;
  param_1[6] = fVar15 + fVar20;
  param_1[0xe] = fVar20 - fVar15;
  param_1[7] = fVar7 - fVar12;
  param_1[8] = fVar13 - fVar6;
  param_1[9] = fVar14 - fVar9;
  return;
}




/* FUN_1808cd660 @ 0x1808cd660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808cd660(float *param_1,longlong param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  if (param_3 == 8) {
    fVar20 = param_1[4];
    fVar21 = param_1[5];
    fVar22 = param_1[6];
    fVar23 = param_1[7];
    fVar24 = (float)((uint)param_1[2] ^ _DAT_180a601f0) + *param_1;
    fVar25 = (float)((uint)param_1[3] ^ _UNK_180a601f4) + param_1[1];
    fVar26 = (float)((uint)param_1[2] ^ _UNK_180a601f8) + *param_1;
    fVar27 = (float)((uint)param_1[3] ^ _UNK_180a601fc) + param_1[1];
    fVar35 = (float)((uint)param_1[10] ^ _DAT_180a601f0) + param_1[8];
    fVar36 = (float)((uint)param_1[0xb] ^ _UNK_180a601f4) + param_1[9];
    fVar37 = (float)((uint)param_1[10] ^ _UNK_180a601f8) + param_1[8];
    fVar38 = (float)((uint)param_1[0xb] ^ _UNK_180a601fc) + param_1[9];
    fVar31 = (float)((uint)param_1[0xe] ^ _DAT_180a601f0) + param_1[0xc];
    fVar32 = (float)((uint)param_1[0xf] ^ _UNK_180a601f4) + param_1[0xd];
    fVar33 = (float)((uint)param_1[0xe] ^ _UNK_180a601f8) + param_1[0xc];
    fVar34 = (float)((uint)param_1[0xf] ^ _UNK_180a601fc) + param_1[0xd];
    fVar39 = (float)((uint)(fVar22 + fVar20) ^ _DAT_180a601f0) + fVar24;
    fVar40 = (float)((uint)(fVar23 + fVar21) ^ _UNK_180a601f4) + fVar25;
    fVar24 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601f8) + fVar24;
    fVar25 = (float)((uint)(fVar23 + fVar21) ^ _UNK_180a601fc) + fVar25;
    fVar18 = (fVar23 - fVar21) + fVar26;
    fVar19 = (fVar20 - fVar22) + fVar27;
    fVar26 = (fVar21 - fVar23) + fVar26;
    fVar27 = (fVar22 - fVar20) + fVar27;
    fVar28 = (float)((uint)(fVar32 + fVar36) ^ _UNK_180a601f4);
    fVar29 = (float)((uint)(fVar31 + fVar35) ^ _UNK_180a601f8);
    fVar30 = (float)((uint)(fVar32 + fVar36) ^ _UNK_180a601fc);
    fVar20 = fVar37 * _DAT_180a60210 + fVar38 * _DAT_180a60230;
    fVar21 = fVar38 * _UNK_180a60214 + fVar37 * _UNK_180a60234;
    fVar22 = fVar33 * _UNK_180a60218 + fVar34 * _UNK_180a60238;
    fVar23 = fVar34 * _UNK_180a6021c + fVar33 * _UNK_180a6023c;
    fVar33 = (float)((uint)(fVar22 + fVar20) ^ _DAT_180a601f0);
    fVar34 = (float)((uint)(fVar23 + fVar21) ^ _UNK_180a601f4);
    fVar37 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601f8);
    fVar38 = (float)((uint)(fVar23 + fVar21) ^ _UNK_180a601fc);
    *param_1 = (float)((uint)(fVar31 + fVar35) ^ _DAT_180a601f0) + fVar39;
    param_1[1] = fVar28 + fVar40;
    param_1[2] = fVar33 + fVar18;
    param_1[3] = fVar34 + fVar19;
    param_1[4] = (fVar32 - fVar36) + fVar24;
    param_1[5] = (fVar35 - fVar31) + fVar25;
    param_1[6] = (fVar23 - fVar21) + fVar26;
    param_1[7] = (fVar20 - fVar22) + fVar27;
    param_1[8] = fVar29 + fVar39;
    param_1[9] = fVar30 + fVar40;
    param_1[10] = fVar37 + fVar18;
    param_1[0xb] = fVar38 + fVar19;
    param_1[0xc] = (fVar36 - fVar32) + fVar24;
    param_1[0xd] = (fVar31 - fVar35) + fVar25;
    param_1[0xe] = (fVar21 - fVar23) + fVar26;
    param_1[0xf] = (fVar22 - fVar20) + fVar27;
  }
  else if (param_3 == 0x10) {
    FUN_1808ce1a0();
  }
  else {
    iVar11 = param_3 / 2;
    lVar17 = (longlong)iVar11;
    iVar12 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
    lVar15 = (longlong)iVar12;
    FUN_1808cd660(param_1,param_2 + (longlong)(iVar12 * 2) * 4,iVar11);
    lVar14 = param_2 + (longlong)((((int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3) + iVar12) * 2) * 4
    ;
    FUN_1808cd660(param_1 + iVar11 * 2,lVar14,iVar12);
    FUN_1808cd660(param_1 + iVar12 * 6,lVar14,iVar12);
    uVar10 = _UNK_180a601fc;
    uVar9 = _UNK_180a601f8;
    uVar8 = _UNK_180a601f4;
    uVar7 = _DAT_180a601f0;
    uVar6 = _UNK_180a601cc;
    uVar5 = _UNK_180a601c8;
    uVar4 = _UNK_180a601c4;
    uVar3 = _DAT_180a601c0;
    if (0 < lVar15) {
      pfVar13 = param_1 + lVar17 * 2;
      lVar16 = lVar15 * 3 - lVar17;
      lVar14 = (lVar15 - 1U >> 1) + 1;
      do {
        pfVar1 = pfVar13 + lVar16 * 2;
        pfVar2 = (float *)((longlong)pfVar13 + ((param_2 + lVar17 * -8) - (longlong)param_1));
        fVar20 = *pfVar2;
        fVar21 = pfVar2[1];
        fVar22 = pfVar2[2];
        fVar23 = pfVar2[3];
        pfVar2 = pfVar13 + lVar17 * -2;
        fVar18 = *pfVar2;
        fVar19 = pfVar2[1];
        fVar26 = pfVar2[2];
        fVar27 = pfVar2[3];
        pfVar2 = pfVar13 + (lVar15 - lVar17) * 2;
        fVar33 = *pfVar2;
        fVar34 = pfVar2[1];
        fVar37 = pfVar2[2];
        fVar38 = pfVar2[3];
        fVar25 = (float)((uint)fVar21 ^ uVar3) * pfVar13[1] + *pfVar13 * fVar20;
        fVar28 = (float)((uint)fVar21 ^ uVar4) * *pfVar13 + pfVar13[1] * fVar20;
        fVar29 = (float)((uint)fVar21 ^ uVar5) * pfVar1[1] + *pfVar1 * fVar20;
        fVar30 = (float)((uint)fVar21 ^ uVar6) * *pfVar1 + pfVar1[1] * fVar20;
        fVar20 = (float)((uint)fVar23 ^ uVar3) * pfVar13[3] + pfVar13[2] * fVar22;
        fVar21 = (float)((uint)fVar23 ^ uVar4) * pfVar13[2] + pfVar13[3] * fVar22;
        fVar24 = (float)((uint)fVar23 ^ uVar5) * pfVar1[3] + pfVar1[2] * fVar22;
        fVar22 = (float)((uint)fVar23 ^ uVar6) * pfVar1[2] + pfVar1[3] * fVar22;
        pfVar1 = pfVar13 + lVar17 * -2;
        *pfVar1 = (float)((uint)(fVar29 + fVar25) ^ uVar7) + fVar18;
        pfVar1[1] = (float)((uint)(fVar30 + fVar28) ^ uVar8) + fVar19;
        pfVar1[2] = (float)((uint)(fVar24 + fVar20) ^ uVar7) + fVar26;
        pfVar1[3] = (float)((uint)(fVar22 + fVar21) ^ uVar8) + fVar27;
        pfVar1 = pfVar13 + (lVar15 - lVar17) * 2;
        *pfVar1 = (fVar30 - fVar28) + fVar33;
        pfVar1[1] = (fVar25 - fVar29) + fVar34;
        pfVar1[2] = (fVar22 - fVar21) + fVar37;
        pfVar1[3] = (fVar20 - fVar24) + fVar38;
        *pfVar13 = (float)((uint)(fVar29 + fVar25) ^ uVar9) + fVar18;
        pfVar13[1] = (float)((uint)(fVar30 + fVar28) ^ uVar10) + fVar19;
        pfVar13[2] = (float)((uint)(fVar24 + fVar20) ^ uVar9) + fVar26;
        pfVar13[3] = (float)((uint)(fVar22 + fVar21) ^ uVar10) + fVar27;
        pfVar1 = pfVar13 + lVar16 * 2;
        *pfVar1 = (fVar28 - fVar30) + fVar33;
        pfVar1[1] = (fVar29 - fVar25) + fVar34;
        pfVar1[2] = (fVar21 - fVar22) + fVar37;
        pfVar1[3] = (fVar24 - fVar20) + fVar38;
        pfVar13 = pfVar13 + 4;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
  }
  return;
}




/* FUN_1808cda30 @ 0x1808cda30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808cda30(float *param_1,longlong param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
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
  
  if (param_3 == 8) {
    fVar18 = param_1[4];
    fVar19 = param_1[5];
    fVar20 = param_1[6];
    fVar21 = param_1[7];
    fVar22 = (float)((uint)param_1[2] ^ _DAT_180a601f0) + *param_1;
    fVar24 = (float)((uint)param_1[3] ^ _UNK_180a601f4) + param_1[1];
    fVar25 = (float)((uint)param_1[2] ^ _UNK_180a601f8) + *param_1;
    fVar26 = (float)((uint)param_1[3] ^ _UNK_180a601fc) + param_1[1];
    fVar36 = (float)((uint)param_1[10] ^ _DAT_180a601f0) + param_1[8];
    fVar37 = (float)((uint)param_1[0xb] ^ _UNK_180a601f4) + param_1[9];
    fVar38 = (float)((uint)param_1[10] ^ _UNK_180a601f8) + param_1[8];
    fVar39 = (float)((uint)param_1[0xb] ^ _UNK_180a601fc) + param_1[9];
    fVar32 = (float)((uint)param_1[0xe] ^ _DAT_180a601f0) + param_1[0xc];
    fVar33 = (float)((uint)param_1[0xf] ^ _UNK_180a601f4) + param_1[0xd];
    fVar34 = (float)((uint)param_1[0xe] ^ _UNK_180a601f8) + param_1[0xc];
    fVar35 = (float)((uint)param_1[0xf] ^ _UNK_180a601fc) + param_1[0xd];
    fVar40 = (float)((uint)(fVar20 + fVar18) ^ _DAT_180a601f0) + fVar22;
    fVar41 = (float)((uint)(fVar21 + fVar19) ^ _UNK_180a601f4) + fVar24;
    fVar22 = (float)((uint)(fVar20 + fVar18) ^ _UNK_180a601f8) + fVar22;
    fVar24 = (float)((uint)(fVar21 + fVar19) ^ _UNK_180a601fc) + fVar24;
    fVar27 = (fVar19 - fVar21) + fVar25;
    fVar28 = (fVar20 - fVar18) + fVar26;
    fVar25 = (fVar21 - fVar19) + fVar25;
    fVar26 = (fVar18 - fVar20) + fVar26;
    fVar29 = (float)((uint)(fVar33 + fVar37) ^ _UNK_180a601f4);
    fVar30 = (float)((uint)(fVar32 + fVar36) ^ _UNK_180a601f8);
    fVar31 = (float)((uint)(fVar33 + fVar37) ^ _UNK_180a601fc);
    fVar23 = fVar38 * _DAT_180a60210 + fVar39 * _DAT_180a60220;
    fVar38 = fVar39 * _UNK_180a60214 + fVar38 * _UNK_180a60224;
    fVar39 = fVar34 * _UNK_180a60218 + fVar35 * _UNK_180a60228;
    fVar34 = fVar35 * _UNK_180a6021c + fVar34 * _UNK_180a6022c;
    fVar18 = (float)((uint)(fVar39 + fVar23) ^ _DAT_180a601f0);
    fVar19 = (float)((uint)(fVar34 + fVar38) ^ _UNK_180a601f4);
    fVar20 = (float)((uint)(fVar39 + fVar23) ^ _UNK_180a601f8);
    fVar21 = (float)((uint)(fVar34 + fVar38) ^ _UNK_180a601fc);
    *param_1 = (float)((uint)(fVar32 + fVar36) ^ _DAT_180a601f0) + fVar40;
    param_1[1] = fVar29 + fVar41;
    param_1[2] = fVar18 + fVar27;
    param_1[3] = fVar19 + fVar28;
    param_1[4] = (fVar37 - fVar33) + fVar22;
    param_1[5] = (fVar32 - fVar36) + fVar24;
    param_1[6] = (fVar38 - fVar34) + fVar25;
    param_1[7] = (fVar39 - fVar23) + fVar26;
    param_1[8] = fVar30 + fVar40;
    param_1[9] = fVar31 + fVar41;
    param_1[10] = fVar20 + fVar27;
    param_1[0xb] = fVar21 + fVar28;
    param_1[0xc] = (fVar33 - fVar37) + fVar22;
    param_1[0xd] = (fVar36 - fVar32) + fVar24;
    param_1[0xe] = (fVar34 - fVar38) + fVar25;
    param_1[0xf] = (fVar23 - fVar39) + fVar26;
  }
  else if (param_3 == 0x10) {
    FUN_1808ce620();
  }
  else {
    iVar11 = param_3 / 2;
    lVar17 = (longlong)iVar11;
    iVar12 = (int)(param_3 + (param_3 >> 0x1f & 3U)) >> 2;
    lVar15 = (longlong)iVar12;
    FUN_1808cda30(param_1,param_2 + (longlong)(iVar12 * 2) * 4,iVar11);
    lVar14 = param_2 + (longlong)((((int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3) + iVar12) * 2) * 4
    ;
    FUN_1808cda30(param_1 + iVar11 * 2,lVar14,iVar12);
    FUN_1808cda30(param_1 + iVar12 * 6,lVar14,iVar12);
    uVar10 = _UNK_180a6020c;
    uVar9 = _UNK_180a60208;
    uVar8 = _UNK_180a60204;
    uVar7 = _DAT_180a60200;
    uVar6 = _UNK_180a601fc;
    uVar5 = _UNK_180a601f8;
    uVar4 = _UNK_180a601f4;
    uVar3 = _DAT_180a601f0;
    if (0 < lVar15) {
      pfVar13 = param_1 + lVar17 * 2;
      lVar16 = lVar15 * 3 - lVar17;
      lVar14 = (lVar15 - 1U >> 1) + 1;
      do {
        pfVar1 = pfVar13 + lVar16 * 2;
        pfVar2 = (float *)((longlong)pfVar13 + ((param_2 + lVar17 * -8) - (longlong)param_1));
        fVar18 = *pfVar2;
        fVar19 = pfVar2[1];
        fVar20 = pfVar2[2];
        fVar21 = pfVar2[3];
        pfVar2 = pfVar13 + lVar17 * -2;
        fVar22 = *pfVar2;
        fVar23 = pfVar2[1];
        fVar24 = pfVar2[2];
        fVar38 = pfVar2[3];
        pfVar2 = pfVar13 + (lVar15 - lVar17) * 2;
        fVar25 = *pfVar2;
        fVar39 = pfVar2[1];
        fVar26 = pfVar2[2];
        fVar34 = pfVar2[3];
        fVar28 = (float)((uint)fVar19 ^ uVar7) * pfVar13[1] + *pfVar13 * fVar18;
        fVar29 = (float)((uint)fVar19 ^ uVar8) * *pfVar13 + pfVar13[1] * fVar18;
        fVar30 = (float)((uint)fVar19 ^ uVar9) * pfVar1[1] + *pfVar1 * fVar18;
        fVar31 = (float)((uint)fVar19 ^ uVar10) * *pfVar1 + pfVar1[1] * fVar18;
        fVar18 = (float)((uint)fVar21 ^ uVar7) * pfVar13[3] + pfVar13[2] * fVar20;
        fVar19 = (float)((uint)fVar21 ^ uVar8) * pfVar13[2] + pfVar13[3] * fVar20;
        fVar27 = (float)((uint)fVar21 ^ uVar9) * pfVar1[3] + pfVar1[2] * fVar20;
        fVar20 = (float)((uint)fVar21 ^ uVar10) * pfVar1[2] + pfVar1[3] * fVar20;
        pfVar1 = pfVar13 + lVar17 * -2;
        *pfVar1 = (float)((uint)(fVar30 + fVar28) ^ uVar3) + fVar22;
        pfVar1[1] = (float)((uint)(fVar31 + fVar29) ^ uVar4) + fVar23;
        pfVar1[2] = (float)((uint)(fVar27 + fVar18) ^ uVar3) + fVar24;
        pfVar1[3] = (float)((uint)(fVar20 + fVar19) ^ uVar4) + fVar38;
        pfVar1 = pfVar13 + (lVar15 - lVar17) * 2;
        *pfVar1 = (fVar29 - fVar31) + fVar25;
        pfVar1[1] = (fVar30 - fVar28) + fVar39;
        pfVar1[2] = (fVar19 - fVar20) + fVar26;
        pfVar1[3] = (fVar27 - fVar18) + fVar34;
        *pfVar13 = (float)((uint)(fVar30 + fVar28) ^ uVar5) + fVar22;
        pfVar13[1] = (float)((uint)(fVar31 + fVar29) ^ uVar6) + fVar23;
        pfVar13[2] = (float)((uint)(fVar27 + fVar18) ^ uVar5) + fVar24;
        pfVar13[3] = (float)((uint)(fVar20 + fVar19) ^ uVar6) + fVar38;
        pfVar1 = pfVar13 + lVar16 * 2;
        *pfVar1 = (fVar31 - fVar29) + fVar25;
        pfVar1[1] = (fVar28 - fVar30) + fVar39;
        pfVar1[2] = (fVar20 - fVar19) + fVar26;
        pfVar1[3] = (fVar18 - fVar27) + fVar34;
        pfVar13 = pfVar13 + 4;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
  }
  return;
}




/* FUN_1808cde00 @ 0x1808cde00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808cde00(float *param_1,float *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  longlong lVar22;
  float *pfVar23;
  float *pfVar24;
  longlong lVar25;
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
  
  fVar20 = _UNK_180a602bc;
  fVar19 = _UNK_180a602b8;
  fVar18 = _UNK_180a602b4;
  fVar17 = _DAT_180a602b0;
  fVar16 = _UNK_180a602ac;
  fVar15 = _UNK_180a602a8;
  fVar14 = _UNK_180a602a4;
  fVar13 = _DAT_180a602a0;
  uVar12 = _UNK_180a601ec;
  uVar11 = _UNK_180a601e8;
  uVar10 = _UNK_180a601e4;
  uVar9 = _DAT_180a601e0;
  uVar8 = _UNK_180a601dc;
  uVar7 = _UNK_180a601d8;
  uVar6 = _UNK_180a601d4;
  uVar5 = _DAT_180a601d0;
  fVar36 = *param_1;
  fVar4 = param_1[1];
  fVar31 = (*param_3 + _DAT_180a602b0) * _DAT_180a602a0;
  fVar32 = (param_3[1] + _UNK_180a602b4) * _UNK_180a602a4;
  fVar34 = (*param_3 + _UNK_180a602b8) * _UNK_180a602a8;
  fVar35 = (param_3[1] + _UNK_180a602bc) * _UNK_180a602ac;
  iVar21 = param_4 / 2;
  lVar25 = (longlong)iVar21;
  fVar27 = (param_3[2] + _DAT_180a602b0) * _DAT_180a602a0;
  fVar28 = (param_3[3] + _UNK_180a602b4) * _UNK_180a602a4;
  fVar29 = (param_3[2] + _UNK_180a602b8) * _UNK_180a602a8;
  fVar30 = (param_3[3] + _UNK_180a602bc) * _UNK_180a602ac;
  pfVar24 = param_1 + (iVar21 * 2 + -4);
  fVar33 = *pfVar24;
  fVar38 = pfVar24[1];
  fVar39 = (float)((uint)fVar4 ^ _UNK_180a601e4);
  fVar26 = (float)((uint)fVar36 ^ _UNK_180a601d4);
  fVar40 = (float)((uint)pfVar24[3] ^ _UNK_180a601e8) * fVar30 + fVar29 * pfVar24[2] +
           (float)((uint)param_1[3] ^ _UNK_180a601d8) * fVar28 + fVar27 * param_1[2];
  fVar27 = (float)((uint)pfVar24[3] ^ _UNK_180a601ec) * fVar29 + fVar30 * pfVar24[2] +
           (float)((uint)param_1[2] ^ _UNK_180a601dc) * fVar28 + fVar27 * param_1[3];
  *param_2 = (float)((uint)fVar4 ^ _DAT_180a601e0) * fVar35 + fVar34 * fVar36 +
             (float)((uint)fVar4 ^ _DAT_180a601d0) * fVar32 + fVar31 * fVar36;
  param_2[1] = fVar39 * fVar34 + fVar35 * fVar36 + fVar26 * fVar32 + fVar31 * fVar4;
  param_2[2] = fVar40;
  param_2[3] = fVar27;
  if (2 < lVar25) {
    lVar22 = (((lVar25 - param_4) * 8 + -0x10) - (longlong)param_2) + (longlong)param_1;
    lVar25 = (lVar25 - 3U >> 1) + 1;
    pfVar24 = param_2 + ((longlong)param_4 + -2) * 2;
    pfVar2 = param_1;
    do {
      pfVar23 = pfVar2 + 4;
      pfVar1 = (float *)(((longlong)param_3 - (longlong)param_1) + (longlong)pfVar23);
      fVar36 = *(float *)((longlong)pfVar24 + lVar22 + 8);
      uVar3 = *(uint *)((longlong)pfVar24 + lVar22 + 0xc);
      fVar4 = *(float *)((longlong)pfVar24 + lVar22);
      fVar26 = ((float *)((longlong)pfVar24 + lVar22))[1];
      fVar29 = (*pfVar1 + fVar17) * fVar13;
      fVar35 = (pfVar1[1] + fVar18) * fVar14;
      fVar39 = (*pfVar1 + fVar19) * fVar15;
      fVar37 = (pfVar1[1] + fVar20) * fVar16;
      fVar30 = (pfVar1[2] + fVar17) * fVar13;
      fVar31 = (pfVar1[3] + fVar18) * fVar14;
      fVar32 = (pfVar1[2] + fVar19) * fVar15;
      fVar34 = (pfVar1[3] + fVar20) * fVar16;
      fVar28 = (float)((uint)fVar38 ^ uVar9) * fVar37 + fVar39 * fVar33 +
               (float)((uint)pfVar2[5] ^ uVar5) * fVar35 + fVar29 * *pfVar23;
      fVar33 = (float)((uint)fVar38 ^ uVar10) * fVar39 + fVar37 * fVar33 +
               (float)((uint)*pfVar23 ^ uVar6) * fVar35 + fVar29 * pfVar2[5];
      fVar29 = (float)(uVar3 ^ uVar11) * fVar34 + fVar32 * fVar36 +
               (float)((uint)pfVar2[7] ^ uVar7) * fVar31 + fVar30 * pfVar2[6];
      fVar36 = (float)(uVar3 ^ uVar12) * fVar32 + fVar34 * fVar36 +
               (float)((uint)pfVar2[6] ^ uVar8) * fVar31 + fVar30 * pfVar2[7];
      pfVar2 = (float *)(((longlong)param_2 - (longlong)param_1) + (longlong)pfVar23);
      *pfVar2 = fVar28;
      pfVar2[1] = fVar33;
      pfVar2[2] = fVar29;
      pfVar2[3] = fVar36;
      *pfVar24 = (float)((uint)fVar28 ^ uVar9);
      pfVar24[1] = (float)((uint)fVar33 ^ uVar10);
      pfVar24[2] = (float)((uint)fVar40 ^ uVar11);
      pfVar24[3] = (float)((uint)fVar27 ^ uVar12);
      pfVar24 = pfVar24 + -4;
      lVar25 = lVar25 + -1;
      fVar33 = fVar4;
      fVar38 = fVar26;
      fVar40 = fVar29;
      fVar27 = fVar36;
      pfVar2 = pfVar23;
    } while (lVar25 != 0);
  }
  lVar25 = (longlong)(iVar21 * 2);
  param_2[lVar25] = *param_1 - param_1[1];
  param_2[lVar25 + 3] = (float)((uint)param_2[lVar25 + -1] ^ DAT_180b28980);
  param_2[lVar25 + 1] = 0.0;
  param_2[lVar25 + 2] = param_2[lVar25 + -2];
  return;
}




/* FUN_1808ce060 @ 0x1808ce060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808ce060(float *param_1,longlong param_2,longlong param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  longlong lVar26;
  float *pfVar27;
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
  
  fVar25 = _UNK_180a602bc;
  fVar24 = _UNK_180a602b8;
  fVar23 = _UNK_180a602b4;
  fVar22 = _DAT_180a602b0;
  uVar21 = _UNK_180a601ec;
  uVar20 = _UNK_180a601e8;
  uVar19 = _UNK_180a601e4;
  uVar18 = _DAT_180a601e0;
  uVar17 = _UNK_180a601dc;
  uVar16 = _UNK_180a601d8;
  uVar15 = _UNK_180a601d4;
  uVar14 = _DAT_180a601d0;
  uVar13 = _UNK_180a601cc;
  uVar12 = _UNK_180a601c8;
  uVar11 = _UNK_180a601c4;
  uVar10 = _DAT_180a601c0;
  lVar26 = (longlong)(param_4 / 2);
  if (0 < lVar26) {
    param_3 = param_3 - (longlong)param_1;
    param_2 = param_2 - (longlong)param_1;
    pfVar27 = param_1 + lVar26 * 2 + -4;
    lVar26 = (lVar26 - 1U >> 1) + 1;
    fVar36 = param_1[(param_4 / 2) * 2];
    fVar37 = (param_1 + (param_4 / 2) * 2)[1];
    do {
      pfVar1 = (float *)(param_3 + (longlong)param_1);
      fVar2 = *pfVar27;
      fVar3 = pfVar27[1];
      fVar4 = pfVar27[2];
      fVar5 = pfVar27[3];
      pfVar27 = pfVar27 + -4;
      fVar6 = *param_1;
      fVar7 = param_1[1];
      fVar8 = param_1[2];
      fVar9 = param_1[3];
      fVar32 = (float)((uint)(*pfVar1 + fVar22) ^ uVar10);
      fVar33 = (float)((uint)(pfVar1[1] + fVar23) ^ uVar11);
      fVar34 = (float)((uint)(*pfVar1 + fVar24) ^ uVar12);
      fVar35 = (float)((uint)(pfVar1[1] + fVar25) ^ uVar13);
      fVar28 = (float)((uint)(pfVar1[2] + fVar22) ^ uVar10);
      fVar29 = (float)((uint)(pfVar1[3] + fVar23) ^ uVar11);
      fVar30 = (float)((uint)(pfVar1[2] + fVar24) ^ uVar12);
      fVar31 = (float)((uint)(pfVar1[3] + fVar25) ^ uVar13);
      pfVar1 = (float *)(param_2 + (longlong)param_1);
      *pfVar1 = (float)((uint)fVar37 ^ uVar18) * fVar35 + fVar34 * fVar36 +
                (float)((uint)fVar7 ^ uVar14) * fVar33 + fVar32 * fVar6;
      pfVar1[1] = (float)((uint)fVar37 ^ uVar19) * fVar34 + fVar35 * fVar36 +
                  (float)((uint)fVar6 ^ uVar15) * fVar33 + fVar32 * fVar7;
      pfVar1[2] = (float)((uint)fVar5 ^ uVar20) * fVar31 + fVar30 * fVar4 +
                  (float)((uint)fVar9 ^ uVar16) * fVar29 + fVar28 * fVar8;
      pfVar1[3] = (float)((uint)fVar5 ^ uVar21) * fVar30 + fVar31 * fVar4 +
                  (float)((uint)fVar8 ^ uVar17) * fVar29 + fVar28 * fVar9;
      param_1 = param_1 + 4;
      lVar26 = lVar26 + -1;
      fVar36 = fVar2;
      fVar37 = fVar3;
    } while (lVar26 != 0);
  }
  return;
}




/* FUN_1808ce1a0 @ 0x1808ce1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808ce1a0(float *param_1)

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
  
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar4 = param_1[6];
  fVar6 = param_1[7];
  fVar7 = param_1[0x14];
  fVar8 = param_1[0x15];
  fVar10 = param_1[0x16];
  fVar12 = param_1[0x17];
  fVar14 = param_1[0x1c];
  fVar17 = param_1[0x1d];
  fVar15 = param_1[0x1e];
  fVar18 = param_1[0x1f];
  fVar27 = (float)((uint)param_1[2] ^ _DAT_180a601f0) + *param_1;
  fVar28 = (float)((uint)param_1[3] ^ _UNK_180a601f4) + param_1[1];
  fVar29 = (float)((uint)param_1[2] ^ _UNK_180a601f8) + *param_1;
  fVar30 = (float)((uint)param_1[3] ^ _UNK_180a601fc) + param_1[1];
  fVar37 = (float)((uint)param_1[10] ^ _DAT_180a601f0) + param_1[8];
  fVar38 = (float)((uint)param_1[0xb] ^ _UNK_180a601f4) + param_1[9];
  fVar39 = (float)((uint)param_1[10] ^ _UNK_180a601f8) + param_1[8];
  fVar40 = (float)((uint)param_1[0xb] ^ _UNK_180a601fc) + param_1[9];
  fVar31 = (float)((uint)param_1[0xe] ^ _DAT_180a601f0) + param_1[0xc];
  fVar32 = (float)((uint)param_1[0xf] ^ _UNK_180a601f4) + param_1[0xd];
  fVar33 = (float)((uint)param_1[0xe] ^ _UNK_180a601f8) + param_1[0xc];
  fVar34 = (float)((uint)param_1[0xf] ^ _UNK_180a601fc) + param_1[0xd];
  fVar35 = (float)((uint)(fVar4 + fVar2) ^ _DAT_180a601f0) + fVar27;
  fVar36 = (float)((uint)(fVar6 + fVar3) ^ _UNK_180a601f4) + fVar28;
  fVar27 = (float)((uint)(fVar4 + fVar2) ^ _UNK_180a601f8) + fVar27;
  fVar28 = (float)((uint)(fVar6 + fVar3) ^ _UNK_180a601fc) + fVar28;
  fVar9 = (float)((uint)param_1[0x12] ^ _DAT_180a601f0) + param_1[0x10];
  fVar11 = (float)((uint)param_1[0x13] ^ _UNK_180a601f4) + param_1[0x11];
  fVar13 = (float)((uint)param_1[0x12] ^ _UNK_180a601f8) + param_1[0x10];
  fVar16 = (float)((uint)param_1[0x13] ^ _UNK_180a601fc) + param_1[0x11];
  fVar19 = (float)((uint)param_1[0x1a] ^ _DAT_180a601f0) + param_1[0x18];
  fVar20 = (float)((uint)param_1[0x1b] ^ _UNK_180a601f4) + param_1[0x19];
  fVar21 = (float)((uint)param_1[0x1a] ^ _UNK_180a601f8) + param_1[0x18];
  fVar22 = (float)((uint)param_1[0x1b] ^ _UNK_180a601fc) + param_1[0x19];
  fVar1 = (fVar6 - fVar3) + fVar29;
  fVar5 = (fVar2 - fVar4) + fVar30;
  fVar29 = (fVar3 - fVar6) + fVar29;
  fVar30 = (fVar4 - fVar2) + fVar30;
  fVar23 = (float)((uint)(fVar10 + fVar7) ^ _DAT_180a601f0) + fVar9;
  fVar25 = (float)((uint)(fVar12 + fVar8) ^ _UNK_180a601f4) + fVar11;
  fVar9 = (float)((uint)(fVar10 + fVar7) ^ _UNK_180a601f8) + fVar9;
  fVar11 = (float)((uint)(fVar12 + fVar8) ^ _UNK_180a601fc) + fVar11;
  fVar2 = (fVar12 - fVar8) + fVar13;
  fVar6 = (fVar7 - fVar10) + fVar16;
  fVar13 = (fVar8 - fVar12) + fVar13;
  fVar16 = (fVar10 - fVar7) + fVar16;
  fVar46 = (float)((uint)(fVar15 + fVar14) ^ _DAT_180a601f0) + fVar19;
  fVar47 = (float)((uint)(fVar18 + fVar17) ^ _UNK_180a601f4) + fVar20;
  fVar19 = (float)((uint)(fVar15 + fVar14) ^ _UNK_180a601f8) + fVar19;
  fVar20 = (float)((uint)(fVar18 + fVar17) ^ _UNK_180a601fc) + fVar20;
  fVar3 = (fVar18 - fVar17) + fVar21;
  fVar7 = (fVar14 - fVar15) + fVar22;
  fVar21 = (fVar17 - fVar18) + fVar21;
  fVar22 = (fVar15 - fVar14) + fVar22;
  fVar24 = (float)((uint)(fVar31 + fVar37) ^ _DAT_180a601f0) + fVar35;
  fVar26 = (float)((uint)(fVar32 + fVar38) ^ _UNK_180a601f4) + fVar36;
  fVar35 = (float)((uint)(fVar31 + fVar37) ^ _UNK_180a601f8) + fVar35;
  fVar36 = (float)((uint)(fVar32 + fVar38) ^ _UNK_180a601fc) + fVar36;
  fVar44 = (fVar32 - fVar38) + fVar27;
  fVar45 = (fVar37 - fVar31) + fVar28;
  fVar27 = (fVar38 - fVar32) + fVar27;
  fVar28 = (fVar31 - fVar37) + fVar28;
  fVar10 = fVar39 * _DAT_180a60210 + fVar40 * _DAT_180a60230;
  fVar12 = fVar40 * _UNK_180a60214 + fVar39 * _UNK_180a60234;
  fVar14 = fVar33 * _UNK_180a60218 + fVar34 * _UNK_180a60238;
  fVar17 = fVar34 * _UNK_180a6021c + fVar33 * _UNK_180a6023c;
  fVar31 = (float)((uint)(fVar14 + fVar10) ^ _DAT_180a601f0) + fVar1;
  fVar32 = (float)((uint)(fVar17 + fVar12) ^ _UNK_180a601f4) + fVar5;
  fVar1 = (float)((uint)(fVar14 + fVar10) ^ _UNK_180a601f8) + fVar1;
  fVar5 = (float)((uint)(fVar17 + fVar12) ^ _UNK_180a601fc) + fVar5;
  fVar4 = (fVar17 - fVar12) + fVar29;
  fVar8 = (fVar10 - fVar14) + fVar30;
  fVar29 = (fVar12 - fVar17) + fVar29;
  fVar30 = (fVar14 - fVar10) + fVar30;
  fVar41 = (float)((uint)(fVar47 + fVar25) ^ _UNK_180a601f4);
  fVar42 = (float)((uint)(fVar46 + fVar23) ^ _UNK_180a601f8);
  fVar43 = (float)((uint)(fVar47 + fVar25) ^ _UNK_180a601fc);
  fVar10 = fVar2 * _DAT_180a60240 + fVar6 * _DAT_180a60260;
  fVar6 = fVar6 * _UNK_180a60244 + fVar2 * _UNK_180a60264;
  fVar14 = fVar3 * _UNK_180a60248 + fVar7 * _UNK_180a60268;
  fVar18 = fVar7 * _UNK_180a6024c + fVar3 * _UNK_180a6026c;
  fVar37 = (float)((uint)(fVar10 + fVar14) ^ _DAT_180a601f0);
  fVar38 = (float)((uint)(fVar6 + fVar18) ^ _UNK_180a601f4);
  fVar39 = (float)((uint)(fVar10 + fVar14) ^ _UNK_180a601f8);
  fVar40 = (float)((uint)(fVar6 + fVar18) ^ _UNK_180a601fc);
  fVar2 = fVar9 * _DAT_180a60210 + fVar11 * _DAT_180a60230;
  fVar7 = fVar11 * _UNK_180a60214 + fVar9 * _UNK_180a60234;
  fVar17 = fVar19 * _UNK_180a60218 + fVar20 * _UNK_180a60238;
  fVar9 = fVar20 * _UNK_180a6021c + fVar19 * _UNK_180a6023c;
  fVar19 = (float)((uint)(fVar17 + fVar2) ^ _DAT_180a601f0);
  fVar20 = (float)((uint)(fVar9 + fVar7) ^ _UNK_180a601f4);
  fVar33 = (float)((uint)(fVar17 + fVar2) ^ _UNK_180a601f8);
  fVar34 = (float)((uint)(fVar9 + fVar7) ^ _UNK_180a601fc);
  fVar3 = fVar13 * _DAT_180a60270 + fVar16 * _DAT_180a60290;
  fVar12 = fVar16 * _UNK_180a60274 + fVar13 * _UNK_180a60294;
  fVar15 = fVar21 * _UNK_180a60278 + fVar22 * _UNK_180a60298;
  fVar13 = fVar22 * _UNK_180a6027c + fVar21 * _UNK_180a6029c;
  fVar21 = (float)((uint)(fVar15 + fVar3) ^ _DAT_180a601f0);
  fVar16 = (float)((uint)(fVar13 + fVar12) ^ _UNK_180a601f4);
  fVar22 = (float)((uint)(fVar15 + fVar3) ^ _UNK_180a601f8);
  fVar11 = (float)((uint)(fVar13 + fVar12) ^ _UNK_180a601fc);
  *param_1 = (float)((uint)(fVar46 + fVar23) ^ _DAT_180a601f0) + fVar24;
  param_1[1] = fVar41 + fVar26;
  param_1[2] = fVar37 + fVar31;
  param_1[3] = fVar38 + fVar32;
  param_1[8] = (fVar47 - fVar25) + fVar35;
  param_1[9] = (fVar23 - fVar46) + fVar36;
  param_1[10] = (fVar18 - fVar6) + fVar1;
  param_1[0xb] = (fVar10 - fVar14) + fVar5;
  param_1[0x10] = fVar42 + fVar24;
  param_1[0x11] = fVar43 + fVar26;
  param_1[0x12] = fVar39 + fVar31;
  param_1[0x13] = fVar40 + fVar32;
  param_1[0x18] = (fVar25 - fVar47) + fVar35;
  param_1[0x19] = (fVar46 - fVar23) + fVar36;
  param_1[0x1a] = (fVar6 - fVar18) + fVar1;
  param_1[0x1b] = (fVar14 - fVar10) + fVar5;
  param_1[0x14] = fVar33 + fVar44;
  param_1[0x15] = fVar34 + fVar45;
  param_1[0x16] = fVar22 + fVar4;
  param_1[0x17] = fVar11 + fVar8;
  param_1[0x1c] = (fVar7 - fVar9) + fVar27;
  param_1[0x1d] = (fVar17 - fVar2) + fVar28;
  param_1[0x1e] = (fVar12 - fVar13) + fVar29;
  param_1[0x1f] = (fVar15 - fVar3) + fVar30;
  param_1[4] = fVar19 + fVar44;
  param_1[5] = fVar20 + fVar45;
  param_1[6] = fVar21 + fVar4;
  param_1[7] = fVar16 + fVar8;
  param_1[0xc] = (fVar9 - fVar7) + fVar27;
  param_1[0xd] = (fVar2 - fVar17) + fVar28;
  param_1[0xe] = (fVar13 - fVar12) + fVar29;
  param_1[0xf] = (fVar3 - fVar15) + fVar30;
  return;
}




/* FUN_1808ce620 @ 0x1808ce620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808ce620(float *param_1)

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
  
  fVar2 = param_1[4];
  fVar3 = param_1[5];
  fVar18 = param_1[6];
  fVar5 = param_1[7];
  fVar6 = param_1[0x14];
  fVar20 = param_1[0x15];
  fVar21 = param_1[0x16];
  fVar22 = param_1[0x17];
  fVar10 = param_1[0x1c];
  fVar12 = param_1[0x1d];
  fVar14 = param_1[0x1e];
  fVar16 = param_1[0x1f];
  fVar25 = (float)((uint)param_1[2] ^ _DAT_180a601f0) + *param_1;
  fVar26 = (float)((uint)param_1[3] ^ _UNK_180a601f4) + param_1[1];
  fVar27 = (float)((uint)param_1[2] ^ _UNK_180a601f8) + *param_1;
  fVar28 = (float)((uint)param_1[3] ^ _UNK_180a601fc) + param_1[1];
  fVar45 = (float)((uint)param_1[10] ^ _DAT_180a601f0) + param_1[8];
  fVar46 = (float)((uint)param_1[0xb] ^ _UNK_180a601f4) + param_1[9];
  fVar47 = (float)((uint)param_1[10] ^ _UNK_180a601f8) + param_1[8];
  fVar48 = (float)((uint)param_1[0xb] ^ _UNK_180a601fc) + param_1[9];
  fVar35 = (float)((uint)param_1[0xe] ^ _DAT_180a601f0) + param_1[0xc];
  fVar37 = (float)((uint)param_1[0xf] ^ _UNK_180a601f4) + param_1[0xd];
  fVar39 = (float)((uint)param_1[0xe] ^ _UNK_180a601f8) + param_1[0xc];
  fVar41 = (float)((uint)param_1[0xf] ^ _UNK_180a601fc) + param_1[0xd];
  fVar1 = (float)((uint)param_1[0x12] ^ _DAT_180a601f0) + param_1[0x10];
  fVar4 = (float)((uint)param_1[0x13] ^ _UNK_180a601f4) + param_1[0x11];
  fVar7 = (float)((uint)param_1[0x12] ^ _UNK_180a601f8) + param_1[0x10];
  fVar8 = (float)((uint)param_1[0x13] ^ _UNK_180a601fc) + param_1[0x11];
  fVar43 = (float)((uint)(fVar18 + fVar2) ^ _DAT_180a601f0) + fVar25;
  fVar44 = (float)((uint)(fVar5 + fVar3) ^ _UNK_180a601f4) + fVar26;
  fVar25 = (float)((uint)(fVar18 + fVar2) ^ _UNK_180a601f8) + fVar25;
  fVar26 = (float)((uint)(fVar5 + fVar3) ^ _UNK_180a601fc) + fVar26;
  fVar9 = (float)((uint)param_1[0x1a] ^ _DAT_180a601f0) + param_1[0x18];
  fVar11 = (float)((uint)param_1[0x1b] ^ _UNK_180a601f4) + param_1[0x19];
  fVar13 = (float)((uint)param_1[0x1a] ^ _UNK_180a601f8) + param_1[0x18];
  fVar15 = (float)((uint)param_1[0x1b] ^ _UNK_180a601fc) + param_1[0x19];
  fVar29 = (fVar3 - fVar5) + fVar27;
  fVar30 = (fVar18 - fVar2) + fVar28;
  fVar27 = (fVar5 - fVar3) + fVar27;
  fVar28 = (fVar2 - fVar18) + fVar28;
  fVar17 = (float)((uint)(fVar21 + fVar6) ^ _DAT_180a601f0) + fVar1;
  fVar19 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601f4) + fVar4;
  fVar1 = (float)((uint)(fVar21 + fVar6) ^ _UNK_180a601f8) + fVar1;
  fVar4 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601fc) + fVar4;
  fVar31 = (fVar20 - fVar22) + fVar7;
  fVar32 = (fVar21 - fVar6) + fVar8;
  fVar7 = (fVar22 - fVar20) + fVar7;
  fVar8 = (fVar6 - fVar21) + fVar8;
  fVar2 = (float)((uint)(fVar14 + fVar10) ^ _DAT_180a601f0) + fVar9;
  fVar5 = (float)((uint)(fVar16 + fVar12) ^ _UNK_180a601f4) + fVar11;
  fVar9 = (float)((uint)(fVar14 + fVar10) ^ _UNK_180a601f8) + fVar9;
  fVar11 = (float)((uint)(fVar16 + fVar12) ^ _UNK_180a601fc) + fVar11;
  fVar33 = (fVar12 - fVar16) + fVar13;
  fVar34 = (fVar14 - fVar10) + fVar15;
  fVar13 = (fVar16 - fVar12) + fVar13;
  fVar15 = (fVar10 - fVar14) + fVar15;
  fVar23 = (float)((uint)(fVar35 + fVar45) ^ _DAT_180a601f0) + fVar43;
  fVar24 = (float)((uint)(fVar37 + fVar46) ^ _UNK_180a601f4) + fVar44;
  fVar43 = (float)((uint)(fVar35 + fVar45) ^ _UNK_180a601f8) + fVar43;
  fVar44 = (float)((uint)(fVar37 + fVar46) ^ _UNK_180a601fc) + fVar44;
  fVar18 = fVar47 * _DAT_180a60210 + fVar48 * _DAT_180a60220;
  fVar20 = fVar48 * _UNK_180a60214 + fVar47 * _UNK_180a60224;
  fVar21 = fVar39 * _UNK_180a60218 + fVar41 * _UNK_180a60228;
  fVar22 = fVar41 * _UNK_180a6021c + fVar39 * _UNK_180a6022c;
  fVar39 = (fVar46 - fVar37) + fVar25;
  fVar47 = (fVar35 - fVar45) + fVar26;
  fVar25 = (fVar37 - fVar46) + fVar25;
  fVar26 = (fVar45 - fVar35) + fVar26;
  fVar3 = (float)((uint)(fVar21 + fVar18) ^ _DAT_180a601f0) + fVar29;
  fVar6 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601f4) + fVar30;
  fVar29 = (float)((uint)(fVar21 + fVar18) ^ _UNK_180a601f8) + fVar29;
  fVar30 = (float)((uint)(fVar22 + fVar20) ^ _UNK_180a601fc) + fVar30;
  fVar35 = (fVar20 - fVar22) + fVar27;
  fVar37 = (fVar21 - fVar18) + fVar28;
  fVar27 = (fVar22 - fVar20) + fVar27;
  fVar28 = (fVar18 - fVar21) + fVar28;
  fVar49 = (float)((uint)(fVar5 + fVar19) ^ _UNK_180a601f4);
  fVar50 = (float)((uint)(fVar2 + fVar17) ^ _UNK_180a601f8);
  fVar51 = (float)((uint)(fVar5 + fVar19) ^ _UNK_180a601fc);
  fVar36 = fVar31 * _DAT_180a60240 + fVar32 * _DAT_180a60250;
  fVar38 = fVar32 * _UNK_180a60244 + fVar31 * _UNK_180a60254;
  fVar40 = fVar33 * _UNK_180a60248 + fVar34 * _UNK_180a60258;
  fVar42 = fVar34 * _UNK_180a6024c + fVar33 * _UNK_180a6025c;
  fVar41 = (float)((uint)(fVar36 + fVar40) ^ _DAT_180a601f0);
  fVar45 = (float)((uint)(fVar38 + fVar42) ^ _UNK_180a601f4);
  fVar46 = (float)((uint)(fVar36 + fVar40) ^ _UNK_180a601f8);
  fVar48 = (float)((uint)(fVar38 + fVar42) ^ _UNK_180a601fc);
  fVar31 = fVar1 * _DAT_180a60210 + fVar4 * _DAT_180a60220;
  fVar32 = fVar4 * _UNK_180a60214 + fVar1 * _UNK_180a60224;
  fVar33 = fVar9 * _UNK_180a60218 + fVar11 * _UNK_180a60228;
  fVar34 = fVar11 * _UNK_180a6021c + fVar9 * _UNK_180a6022c;
  fVar1 = (float)((uint)(fVar33 + fVar31) ^ _DAT_180a601f0);
  fVar4 = (float)((uint)(fVar34 + fVar32) ^ _UNK_180a601f4);
  fVar9 = (float)((uint)(fVar33 + fVar31) ^ _UNK_180a601f8);
  fVar11 = (float)((uint)(fVar34 + fVar32) ^ _UNK_180a601fc);
  fVar10 = fVar7 * _DAT_180a60270 + fVar8 * _DAT_180a60280;
  fVar12 = fVar8 * _UNK_180a60274 + fVar7 * _UNK_180a60284;
  fVar14 = fVar13 * _UNK_180a60278 + fVar15 * _UNK_180a60288;
  fVar16 = fVar15 * _UNK_180a6027c + fVar13 * _UNK_180a6028c;
  fVar18 = (float)((uint)(fVar14 + fVar10) ^ _DAT_180a601f0);
  fVar20 = (float)((uint)(fVar16 + fVar12) ^ _UNK_180a601f4);
  fVar21 = (float)((uint)(fVar14 + fVar10) ^ _UNK_180a601f8);
  fVar22 = (float)((uint)(fVar16 + fVar12) ^ _UNK_180a601fc);
  *param_1 = (float)((uint)(fVar2 + fVar17) ^ _DAT_180a601f0) + fVar23;
  param_1[1] = fVar49 + fVar24;
  param_1[2] = fVar41 + fVar3;
  param_1[3] = fVar45 + fVar6;
  param_1[8] = (fVar19 - fVar5) + fVar43;
  param_1[9] = (fVar2 - fVar17) + fVar44;
  param_1[10] = (fVar38 - fVar42) + fVar29;
  param_1[0xb] = (fVar40 - fVar36) + fVar30;
  param_1[0x1c] = (fVar34 - fVar32) + fVar25;
  param_1[0x1d] = (fVar31 - fVar33) + fVar26;
  param_1[0x1e] = (fVar16 - fVar12) + fVar27;
  param_1[0x1f] = (fVar10 - fVar14) + fVar28;
  param_1[0x10] = fVar50 + fVar23;
  param_1[0x11] = fVar51 + fVar24;
  param_1[0x12] = fVar46 + fVar3;
  param_1[0x13] = fVar48 + fVar6;
  param_1[0x18] = (fVar5 - fVar19) + fVar43;
  param_1[0x19] = (fVar17 - fVar2) + fVar44;
  param_1[0x1a] = (fVar42 - fVar38) + fVar29;
  param_1[0x1b] = (fVar36 - fVar40) + fVar30;
  param_1[4] = fVar1 + fVar39;
  param_1[5] = fVar4 + fVar47;
  param_1[6] = fVar18 + fVar35;
  param_1[7] = fVar20 + fVar37;
  param_1[0x14] = fVar9 + fVar39;
  param_1[0x15] = fVar11 + fVar47;
  param_1[0x16] = fVar21 + fVar35;
  param_1[0x17] = fVar22 + fVar37;
  param_1[0xc] = (fVar32 - fVar34) + fVar25;
  param_1[0xd] = (fVar33 - fVar31) + fVar26;
  param_1[0xe] = (fVar12 - fVar16) + fVar27;
  param_1[0xf] = (fVar14 - fVar10) + fVar28;
  return;
}




/* FUN_1808ceaa0 @ 0x1808ceaa0 */

undefined8 * FUN_1808ceaa0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_1808e28d0();
  puVar1 = param_1 + 0xe;
  param_1[0xf] = puVar1;
  *puVar1 = puVar1;
  param_1[0x10] = 0;
  *param_1 = &PTR_FUN_180a602c0;
  puVar1 = param_1 + 0x15;
  param_1[0x16] = puVar1;
  *puVar1 = puVar1;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  return param_1;
}




/* FUN_1808ceb00 @ 0x1808ceb00 */

undefined8 * FUN_1808ceb00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3f888;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1808ceb30 @ 0x1808ceb30 */

undefined8 FUN_1808ceb30(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x28);
  FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffff7f;
  FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar2 + 0xd8);
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  LOCK();
  *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) & 0xffffffbf;
  UNLOCK();
  LOCK();
  *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 0x800;
  UNLOCK();
  if (*(longlong *)(param_1 + 0x48) != 0) {
    LOCK();
    *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 0x10;
    UNLOCK();
  }
  lVar3 = *(longlong *)(lVar2 + 0xb8);
  if (lVar3 == 0) {
    uVar6 = *(undefined4 *)(lVar2 + 0x194);
  }
  else {
    LOCK();
    *(uint *)(lVar3 + 0x58) = *(uint *)(lVar3 + 0x58) & 0xffffffbf;
    UNLOCK();
    uVar6 = *(undefined4 *)(lVar3 + 0x194);
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar6;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0xc0) + 0x68);
  bVar5 = fVar1 < DAT_180b273b0;
  *(float *)(param_1 + 0x68) = fVar1;
  if (bVar5) {
    *(undefined4 *)(param_1 + 0x68) = 0x42c80000;
  }
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 100);
  plVar4 = *(longlong **)(lVar2 + 0x180);
  if (plVar4 != (longlong *)0x0) {
    if (((*(uint *)(lVar2 + 0x2c) & 0x400) == 0) &&
       (((0x10 < *(uint *)(lVar2 + 0x24) ||
         ((0x121c0U >> (*(uint *)(lVar2 + 0x24) & 0x1f) & 1) == 0)) &&
        (*(uint *)(lVar2 + 0x44) <= *(uint *)((longlong)plVar4 + 0x44))))) {
      LOCK();
      *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 0x88;
      UNLOCK();
      uVar8 = 2;
      if ((*(byte *)(param_1 + 0x38) & 6) == 0) {
        uVar8 = 1;
      }
      (**(code **)(*plVar4 + 0x118))(plVar4,uVar8);
      iVar7 = *(int *)(lVar2 + 0x4c);
      iVar9 = *(int *)(lVar2 + 0x50) + -1 + iVar7;
    }
    else {
      LOCK();
      *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) & 0xffffff7f;
      UNLOCK();
      (**(code **)(*plVar4 + 0x118))(plVar4,2);
      iVar9 = *(int *)((longlong)plVar4 + 0x44) + -1;
      iVar7 = 0;
    }
    (**(code **)(*plVar4 + 0x138))(plVar4,iVar7,2,iVar9,2);
    plVar4[0x17] = lVar2;
    *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 0x38) = *(undefined4 *)((longlong)plVar4 + 0x2c)
    ;
    *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 0x58) = *(undefined4 *)((longlong)plVar4 + 0x4c)
    ;
    *(int *)(*(longlong *)(param_1 + 0xc0) + 0x5c) = (int)plVar4[10];
    *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 0x60) = *(undefined4 *)((longlong)plVar4 + 0x44)
    ;
  }
  *(longlong **)(*(longlong *)(param_1 + 0xc0) + 0x28) = plVar4;
  *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x30) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 0x54) = 0xffffffff;
  *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x18) = *(undefined8 *)(param_1 + 0x18);
  uVar8 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x28))();
  if ((int)uVar8 == 0) {
    FUN_18081cd10(*(undefined8 *)(param_1 + 8),10);
    lVar2 = *(longlong *)(param_1 + 8);
    plVar4 = (longlong *)(param_1 + 0xa8);
    *(longlong *)(param_1 + 0xb8) = param_1;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar2 + 0x11be0);
    *plVar4 = lVar2 + 0x11bd8;
    *(longlong **)(lVar2 + 0x11be0) = plVar4;
    **(longlong **)(param_1 + 0xb0) = (longlong)plVar4;
    FUN_18081ce70(*(undefined8 *)(param_1 + 8),10);
    uVar8 = 0;
  }
  return uVar8;
}




/* FUN_1808ceda0 @ 0x1808ceda0 */

undefined8 FUN_1808ceda0(longlong param_1,undefined4 *param_2,ulonglong param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 local_res10 [6];
  
  if ((param_2 == (undefined4 *)0x0) || (*(longlong *)(param_1 + 0x28) == 0)) {
    uVar2 = 0x1f;
  }
  else {
    if ((param_3 & 2) != 0) {
      *param_2 = *(undefined4 *)(param_1 + 0x4c);
      return 0;
    }
    if ((param_3 & 0x10) == 0) {
      uVar2 = FUN_18084e8f0(*(longlong *)(param_1 + 0x28));
      return uVar2;
    }
    plVar1 = *(longlong **)(param_1 + 0xc0);
    if (plVar1 == (longlong *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x48);
      return 0;
    }
    uVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,local_res10);
    if ((int)uVar2 == 0) {
      *param_2 = local_res10[0];
      return 0;
    }
  }
  return uVar2;
}




/* FUN_1808cee60 @ 0x1808cee60 */

undefined8 FUN_1808cee60(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    return 0x1e;
  }
  uVar1 = FUN_1808e2a10();
  if ((int)uVar1 == 0) {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))
                      (*(longlong **)(param_1 + 0x28),param_2);
    if ((int)uVar1 == 0) {
      if ((char)*(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x58) < '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001808ceec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x90))
                          (*(longlong **)(param_1 + 0xc0),param_2);
        return uVar1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_1808ceee0 @ 0x1808ceee0 */

undefined8 FUN_1808ceee0(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0xc0) == 0) {
    return 0x1e;
  }
  iVar1 = FUN_1808e2a20();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x138))
                      (*(longlong **)(param_1 + 0x28),param_2,2,param_3 + -1 + param_2,2);
    if ((iVar1 == 0) && ((char)*(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x58) < '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001808cef71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x88))
                        (*(longlong **)(param_1 + 0xc0),param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1808cefb0 @ 0x1808cefb0 */

void FUN_1808cefb0(longlong param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_1808e2a50();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x118))
                      (*(longlong **)(param_1 + 0x28),param_2);
    if (iVar1 == 0) {
      if (-1 < (char)*(undefined4 *)(*(longlong *)(param_1 + 0x28) + 0x58)) {
        param_2 = param_2 & 0xfffffff8;
      }
      (**(code **)(**(longlong **)(param_1 + 0xc0) + 0xc0))(*(longlong **)(param_1 + 0xc0),param_2);
    }
  }
  return;
}




/* FUN_1808cf030 @ 0x1808cf030 */

int FUN_1808cf030(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,8);
  }
  iVar2 = FUN_1808e2ba0(param_1,param_2);
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0x3c) & 0x4000) == 0) {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x50))
                        (*(longlong **)(param_1 + 0xc0),param_2);
      if (iVar2 != 0) goto LAB_1808cf0a1;
    }
    iVar2 = 0;
  }
LAB_1808cf0a1:
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,8);
  }
  return iVar2;
}




/* FUN_1808cf0e0 @ 0x1808cf0e0 */

void FUN_1808cf0e0(longlong *param_1,undefined8 param_2)

{
  undefined4 uStackX_14;
  
  FUN_1808e2bc0();
  uStackX_14 = (undefined4)((ulonglong)param_2 >> 0x20);
                    /* WARNING: Could not recover jumptable at 0x0001808cf10a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xd0))(param_1,uStackX_14,2,0);
  return;
}




/* FUN_1808cf120 @ 0x1808cf120 */

ulonglong FUN_1808cf120(longlong param_1,uint param_2,int param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  uint uVar8;
  uint local_res8;
  uint uStackX_c;
  
  uVar6 = 0;
  uVar3 = 0;
  if ((*(byte *)(param_1 + 0x3c) & 0x80) != 0) {
    return 0x1e;
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  if (lVar1 == 0) {
    return 0x1f;
  }
  if ((*(int *)(lVar1 + 0x110) == 7) && (param_4 == '\0')) {
    return 0x2e;
  }
  FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
  if (*(longlong *)(param_1 + 0x18) != 0) {
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x48);
  }
  FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if ((((uVar3 & 0x240000) == 0x40000) && (param_2 != 0)) && (param_3 == 2)) {
    uVar8 = *(int *)(lVar1 + 0x40) - *(int *)(*(longlong *)(lVar1 + 0x180) + 0x44);
    if ((uVar8 <= param_2) && (param_2 < *(int *)(lVar1 + 0x18c) + uVar8)) {
      FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
      plVar7 = *(longlong **)(param_1 + 0xc0);
      if (plVar7 != (longlong *)0x0) {
        local_res8 = 0;
        uStackX_c = param_2 - uVar8;
        (**(code **)(*plVar7 + 0x78))(plVar7,(ulonglong)uStackX_c << 0x20);
      }
      FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(uint *)(param_1 + 0x4c) = param_2;
      *(uint *)(param_1 + 0x94) = param_2 - uVar8;
      *(undefined4 *)(param_1 + 0x48) = 0;
      return 0;
    }
  }
  else if (param_3 == 0x10) {
    FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
    plVar7 = *(longlong **)(param_1 + 0xc0);
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0xd0))(plVar7,param_2,0x10,0);
    }
    uVar5 = 8;
    goto LAB_1808cf541;
  }
  if ((char)*(undefined4 *)(lVar1 + 0x58) < '\0') {
    plVar7 = *(longlong **)(param_1 + 0xc0);
    if (plVar7 != (longlong *)0x0) {
      local_res8 = 0;
      uStackX_c = param_2;
      uVar4 = (**(code **)(*plVar7 + 0x78))(plVar7,(ulonglong)param_2 << 0x20);
      uVar6 = uVar4 & 0xffffffff;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    *(uint *)(param_1 + 0x4c) = param_2;
    *(uint *)(param_1 + 0x94) = param_2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    return uVar6;
  }
  if (((param_3 == 2) && (*(int *)(lVar1 + 0xc0) == *(int *)(*(longlong *)(lVar1 + 0x60) + 0x11c)))
     && ((*(uint *)(lVar1 + 0x58) & 0x10) == 0)) {
    if ((*(byte *)(param_1 + 0x3c) & 0x40) == 0) {
      return 0;
    }
    if ((uVar3 >> 0x10 & 1) != 0) {
      return 0;
    }
  }
  if (((*(uint *)(lVar1 + 0x2c) & 0x10000) != 0) && (param_4 == '\0')) {
    FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x4000;
    FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
    plVar7 = *(longlong **)(param_1 + 0xc0);
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x50))(plVar7,1);
    }
    FUN_180829830(*(longlong *)(lVar1 + 0x180),0,
                  *(undefined4 *)(*(longlong *)(lVar1 + 0x180) + 0x44));
    lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x108) + 0x10);
    uVar5 = *(undefined8 *)(lVar2 + 0x168);
    FUN_180842320(uVar5);
    LOCK();
    *(undefined4 *)(lVar1 + 0x110) = 7;
    UNLOCK();
    if (*(longlong *)(lVar1 + 0xb8) != 0) {
      LOCK();
      *(undefined4 *)(*(longlong *)(lVar1 + 0xb8) + 0x110) = 7;
      UNLOCK();
    }
    *(uint *)(*(longlong *)(lVar1 + 0x108) + 0x11c) = param_2;
    *(int *)(*(longlong *)(lVar1 + 0x108) + 0x120) = param_3;
    *(longlong *)(*(longlong *)(lVar1 + 0x108) + 0x28) = lVar1;
    lVar1 = *(longlong *)(lVar1 + 0x108);
    plVar7 = (longlong *)(lVar1 + 0x18);
    *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar2 + 0x158);
    *plVar7 = lVar2 + 0x150;
    *(longlong **)(lVar2 + 0x158) = plVar7;
    **(undefined8 **)(lVar1 + 0x20) = plVar7;
    FUN_1808423c0(uVar5);
    if (*(longlong *)(lVar2 + 0x128) != 0) {
      FUN_180842bd0();
      return 0;
    }
    return 0;
  }
  local_res8 = local_res8 & 0xffffff00;
  if (param_4 == '\0') {
    FUN_18081cd10(*(undefined8 *)(param_1 + 8),9);
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x58))
                      (*(longlong **)(param_1 + 0xc0),&local_res8);
    uVar6 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      plVar7 = *(longlong **)(param_1 + 0xc0);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x50))(plVar7,1);
      }
      goto LAB_1808cf490;
    }
  }
  else {
LAB_1808cf490:
    uVar3 = FUN_18084ea20(lVar1,param_2,param_3);
    if (uVar3 == 0) {
      FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
      plVar7 = *(longlong **)(param_1 + 0xc0);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x78))(plVar7,0);
      }
      FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      if (param_3 == 2) {
        *(uint *)(param_1 + 0x4c) = param_2;
      }
      else {
        FUN_18084d910(*(undefined8 *)(lVar1 + 0x60),param_1 + 0x4c,2);
      }
      uVar3 = FUN_18084e880(lVar1);
    }
    uVar6 = (ulonglong)uVar3;
    if (param_4 != '\0') {
      return uVar6;
    }
    plVar7 = *(longlong **)(param_1 + 0xc0);
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x50))(plVar7,(undefined1)local_res8);
    }
  }
  uVar5 = 9;
LAB_1808cf541:
  FUN_18081ce70(*(undefined8 *)(param_1 + 8),uVar5);
  return uVar6;
}




/* FUN_1808cf5b0 @ 0x1808cf5b0 */

ulonglong FUN_1808cf5b0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (*(longlong **)(param_1 + 0xc0) == (longlong *)0x0) {
    return 0x1e;
  }
  uVar3 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x30))();
  if ((int)uVar3 == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 == 0) {
      uVar3 = FUN_1808e2bd0(param_1);
      return uVar3;
    }
    FUN_18081cd10(lVar1,8);
    uVar2 = FUN_1808e2bd0(param_1);
    uVar3 = (ulonglong)uVar2;
    if (lVar1 != 0) {
      FUN_18081ce70(lVar1,8);
    }
  }
  return uVar3;
}




/* FUN_1808cf640 @ 0x1808cf640 */

undefined4 FUN_1808cf640(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  cVar3 = FUN_180841cd0(*(longlong *)(param_1 + 8) + 0x10);
  *(undefined1 *)(param_1 + 0x88) = 1;
  if (((*(uint *)(param_1 + 0x38) & 0x10000) == 0) || (cVar3 != '\0')) {
    if ((*(longlong *)(param_1 + 0x28) != 0) &&
       ((lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x60), lVar2 != 0 &&
        (*(longlong *)(lVar2 + 0x170) != 0)))) {
      FUN_180843010();
    }
    FUN_18081cd10(*(undefined8 *)(param_1 + 8),9);
  }
  FUN_18081cd10(*(undefined8 *)(param_1 + 8),8);
  if (*(longlong **)(param_1 + 0xc0) != (longlong *)0x0) {
    uVar4 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x48))();
    *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x28) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x30) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
  }
  FUN_1808e2bf0(param_1);
  FUN_18081ce70(*(undefined8 *)(param_1 + 8),8);
  if (((*(uint *)(param_1 + 0x38) & 0x10000) == 0) || (cVar3 != '\0')) {
    FUN_18081ce70(*(undefined8 *)(param_1 + 8),9);
  }
  FUN_18081cd10(*(undefined8 *)(param_1 + 8),10);
  plVar1 = (longlong *)(param_1 + 0xa8);
  if (*(longlong **)(*(longlong *)(param_1 + 8) + 0x11bf8) == plVar1) {
    *(longlong *)(*(longlong *)(param_1 + 8) + 0x11bf8) = *plVar1;
  }
  **(longlong **)(param_1 + 0xb0) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0xb0);
  *(longlong **)(param_1 + 0xb0) = plVar1;
  *plVar1 = (longlong)plVar1;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  FUN_18081ce70(*(undefined8 *)(param_1 + 8),10);
  return uVar4;
}




/* FUN_1808cf7b0 @ 0x1808cf7b0 */

uint FUN_1808cf7b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  char local_res8 [8];
  undefined8 local_res10;
  longlong local_res18;
  
  lVar1 = *(longlong *)(param_1 + 8);
  local_res10 = 0;
  bVar12 = lVar1 != 0;
  if (bVar12) {
    FUN_18081cd10(lVar1,8);
  }
  lVar2 = *(longlong *)(param_1 + 0x28);
  uVar4 = 0;
  if (lVar2 != 0) {
    lVar9 = *(longlong *)(lVar2 + 0x180);
    local_res18 = lVar9;
    if (*(int *)(lVar2 + 0x110) == 0) {
      LOCK();
      *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) & 0xfffffbff;
      UNLOCK();
      if ((*(byte *)(param_1 + 0x3c) & 0x80) == 0) {
        plVar3 = *(longlong **)(param_1 + 0xc0);
        if (plVar3 != (longlong *)0x0) {
          uVar4 = (**(code **)(*plVar3 + 0xb0))(plVar3,local_res8,0);
          if (uVar4 != 0) goto LAB_1808cfbbf;
          if (local_res8[0] == '\0') {
            *(undefined1 *)(param_1 + 0x88) = 1;
          }
        }
        if (*(char *)(param_1 + 0x88) == '\0') {
          if ((*(longlong **)(param_1 + 0xc0) == (longlong *)0x0) ||
             ((uVar4 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x40))(), uVar4 == 0 &&
              (uVar4 = (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x80))
                                 (*(longlong **)(param_1 + 0xc0),&local_res10), uVar4 == 0)))) {
            if ((lVar1 != 0) && (bVar12)) {
              bVar12 = false;
              FUN_18081ce70(lVar1,8);
            }
LAB_1808cf900:
            uVar4 = *(uint *)(param_1 + 0x9c);
            uVar7 = *(uint *)(param_1 + 0xa0);
            iVar11 = 0;
            if (((uVar4 <= uVar7) || (uVar4 - uVar7 < *(uint *)(lVar2 + 0x18c))) &&
               ((uVar4 == 0 || ((uVar7 <= uVar4 || (uVar7 - uVar4 < *(uint *)(lVar2 + 0x18c))))))) {
LAB_1808cfaa0:
              iVar5 = local_res10._4_4_ - *(int *)(param_1 + 0x94);
              if (iVar5 < 0) {
                iVar5 = iVar5 + *(int *)(lVar9 + 0x50);
              }
              if (-1 < iVar5) {
                iVar11 = iVar5;
              }
              if ((lVar1 != 0) && (!bVar12)) {
                FUN_18081cd10(lVar1,8);
                bVar12 = true;
              }
              uVar4 = *(uint *)(param_1 + 0x5c);
              iVar5 = *(int *)(param_1 + 0x58);
              if (*(uint *)(lVar2 + 0x44) < iVar5 + uVar4) {
                uVar4 = *(uint *)(lVar2 + 0x44) - iVar5;
                *(uint *)(param_1 + 0x5c) = uVar4;
              }
              puVar10 = (uint *)(param_1 + 0x54);
              uVar7 = *(uint *)(param_1 + 0x38) & 2;
              if ((uVar7 == 0) || (*puVar10 == 0)) {
                uVar6 = *(int *)(lVar2 + 0x44) - 1;
              }
              else {
                uVar6 = iVar5 + -1 + uVar4;
              }
              uVar8 = *(int *)(param_1 + 0x4c) + iVar11;
              *(uint *)(param_1 + 0x4c) = uVar8;
              if (uVar6 < uVar8) {
                if ((uVar7 == 0) || (uVar7 = *puVar10, uVar7 == 0)) {
                  if (*(int *)(lVar2 + 0x44) == -1) {
                    *(undefined8 *)(param_1 + 0x48) = 0;
                  }
                  else if ((*(uint *)(lVar2 + 0x58) & 8) != 0) {
                    plVar3 = *(longlong **)(param_1 + 0xc0);
                    *(uint *)(param_1 + 0x4c) = *(uint *)(lVar2 + 0x44);
                    *(undefined4 *)(param_1 + 0x48) = 0;
                    if (plVar3 != (longlong *)0x0) {
                      (**(code **)(*plVar3 + 0x50))(plVar3,CONCAT71((uint7)(uint3)(uVar6 >> 8),1));
                    }
                    *(undefined1 *)(param_1 + 0x88) = 1;
                  }
                }
                else {
                  uVar6 = (uVar8 - iVar5) / uVar4;
                  if (0 < (int)uVar7) {
                    if (uVar7 <= uVar6) {
                      uVar6 = uVar7;
                    }
                    *puVar10 = uVar7 - uVar6;
                  }
                  *(uint *)(param_1 + 0x4c) = uVar8 - uVar4 * uVar6;
                }
              }
              if ((lVar1 != 0) && (bVar12)) {
                bVar12 = false;
                FUN_18081ce70(lVar1,8);
              }
              *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + iVar11;
              *(undefined8 *)(param_1 + 0x90) = local_res10;
              uVar4 = 0;
              goto LAB_1808cfbbf;
            }
            if ((lVar1 != 0) && (!bVar12)) {
              FUN_18081cd10(lVar1,8);
              bVar12 = true;
            }
            if (((*(byte *)(param_1 + 0x3c) & 0x80) != 0) ||
               ((char)*(undefined4 *)(lVar2 + 0x58) < '\0')) goto LAB_1808cfaa0;
            uVar4 = *(uint *)(lVar9 + 0x44);
            uVar7 = *(uint *)(param_1 + 0x98);
            if ((uVar7 <= uVar4) &&
               (iVar11 = *(int *)(lVar2 + 0x18c), uVar4 < uVar7 + *(int *)(lVar2 + 0x18c))) {
              iVar11 = uVar4 - uVar7;
            }
            if ((lVar1 == 0) || (!bVar12)) {
              uVar4 = FUN_18084e4b0(lVar2,uVar7,iVar11,0);
              if ((lVar1 != 0) && (!bVar12)) goto LAB_1808cf9f7;
            }
            else {
              FUN_18081ce70(lVar1,8);
              uVar4 = FUN_18084e4b0(lVar2,*(undefined4 *)(param_1 + 0x98),iVar11,0);
LAB_1808cf9f7:
              FUN_18081cd10(lVar1,8);
              bVar12 = true;
            }
            puVar10 = (uint *)(param_1 + 0x98);
            if ((uVar4 & 0xffffffef) == 0) {
              LOCK();
              *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 0x10;
              UNLOCK();
              uVar4 = *puVar10 + iVar11;
              *puVar10 = uVar4;
              if (*(uint *)(local_res18 + 0x44) <= uVar4) {
                *puVar10 = uVar4 - *(uint *)(local_res18 + 0x44);
              }
              *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + iVar11;
              lVar9 = local_res18;
              if ((lVar1 != 0) && (bVar12)) {
                bVar12 = false;
                FUN_18081ce70(lVar1,8);
                lVar9 = local_res18;
              }
              goto LAB_1808cf900;
            }
            plVar3 = *(longlong **)(param_1 + 0xc0);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x50))(plVar3,1);
            }
            LOCK();
            *(undefined4 *)(lVar2 + 0x110) = 2;
            UNLOCK();
            if (*(longlong *)(lVar2 + 0x108) != 0) {
              *(uint *)(*(longlong *)(lVar2 + 0x108) + 0x124) = uVar4;
            }
            *(undefined1 *)(param_1 + 0x88) = 1;
            LOCK();
            *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 8;
            UNLOCK();
          }
        }
        else {
          LOCK();
          *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 8;
          UNLOCK();
          uVar4 = 0;
        }
      }
    }
    else {
      if (*(int *)(lVar2 + 0x110) == 7) {
        LOCK();
        *(uint *)(lVar2 + 0x58) = *(uint *)(lVar2 + 0x58) | 0x400;
        UNLOCK();
      }
      uVar4 = 0x2e;
    }
  }
LAB_1808cfbbf:
  if ((bVar12) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,8);
  }
  return uVar4;
}




/* tag @ 0x1808cfc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * tag(void)

{
  _DAT_180d3c650 = 1;
  _DAT_180d3c658 = "FMOD Tag Reader Codec";
  _DAT_180d3c670 = FUN_1808cfc60;
  _DAT_180d3c660 = 0x10100;
  _DAT_180d3c668 = 2;
  _DAT_180d3c6b0 = 1000;
  _DAT_180d3c6b4 = 0x178;
  return &DAT_180d3c650;
}




/* FUN_1808cfc60 @ 0x1808cfc60 */

void FUN_1808cfc60(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int local_res8 [6];
  int local_res20 [2];
  
  *(undefined4 *)(param_1 + 0x28) = 1000;
  *(undefined8 *)(param_1 + 0x120) = 0;
  puVar1 = (undefined8 *)(param_1 + 0x170);
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  iVar2 = FUN_1808d0fa0();
  if (iVar2 == 0) {
    iVar2 = FUN_180844ab0(*puVar1,local_res8);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_180843d70(*puVar1,local_res20);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_1808449a0(*puVar1,local_res20[0] + local_res8[0]);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_180844720(*puVar1,0,0);
  return;
}




/* fmod_codec_tag_read_ogg @ 0x1808cfd00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 fmod_codec_tag_read_ogg(longlong param_1)

{
  int extraout_EAX;
  int extraout_EAX_00;
  int extraout_EAX_01;
  int extraout_EAX_02;
  int extraout_EAX_03;
  undefined8 uVar1;
  wchar_t *_Source;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  wchar_t *pwVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  undefined1 auStack_d8 [32];
  uint *local_b8;
  int local_b0;
  undefined1 local_a8;
  uint local_98;
  ushort local_94 [2];
  ushort local_90 [2];
  ushort local_8c [2];
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  short local_74 [2];
  uint local_70;
  int local_6c [3];
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  longlong local_38;
  ulonglong local_30;
  size_t sVar2;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  uVar9 = 0;
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                    (*(longlong **)(param_1 + 0x170),&local_70);
  if ((int)uVar1 == 0) {
    do {
      uVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar9 & 0xffffffff,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      local_b8 = &local_98;
      uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_48,1,0x18);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (local_98 != 0x18) {
        return uVar1;
      }
      if ((local_48 == DAT_180a603a0) && (local_40 == DAT_180a603a8)) {
        local_b8 = &local_98;
        uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_6c,1,6);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        if (local_98 != 6) {
          return uVar1;
        }
        lVar11 = 0x1e;
        iVar10 = 0;
        if (0 < local_6c[0]) {
          do {
            uVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),(int)uVar9 + (int)lVar11,0);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            local_b8 = &local_98;
            uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_60,1,0x18);
            if ((int)uVar1 != 0) {
              return uVar1;
            }
            if (local_98 != 0x18) {
              return uVar1;
            }
            if ((local_60 == DAT_180a603b0) && (local_58 == DAT_180a603b8)) {
              local_b8 = &local_98;
              local_88 = 0;
              local_84 = 0;
              local_80 = 0;
              local_7c = 0;
              local_78 = 0;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_88,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              local_b8 = &local_98;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_84,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              local_b8 = &local_98;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_80,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              local_b8 = &local_98;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_7c,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              local_b8 = &local_98;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_78,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              if (local_88 != 0) {
                local_b8 = &local_98;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3c730,1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                if (local_98 != local_88) {
                  return uVar1;
                }
                sVar2 = wcstombs(&DAT_180d3d740,(wchar_t *)&DAT_180d3c730,0x1000);
                extraout_EAX = (int)sVar2;
                uVar3 = local_88;
                if ((int)local_88 < 0) {
                  uVar3 = local_88 + 1;
                }
                iVar4 = ((int)uVar3 >> 1) + -1;
                iVar6 = iVar4;
                if (extraout_EAX != iVar4) {
                  iVar6 = local_88 - 2;
                }
                local_a8 = 0;
                puVar7 = &DAT_180d3d740;
                local_b0 = (extraout_EAX != iVar4) + 3;
                local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar6);
                if (extraout_EAX != iVar4) {
                  puVar7 = &DAT_180d3c730;
                }
                uVar1 = fmod_codec_close(param_1,6,"TITLE",puVar7);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
              }
              if (local_84 != 0) {
                local_b8 = &local_98;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3c730,1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                if (local_98 != local_84) {
                  return uVar1;
                }
                sVar2 = wcstombs(&DAT_180d3d740,(wchar_t *)&DAT_180d3c730,0x1000);
                extraout_EAX_00 = (int)sVar2;
                uVar3 = local_84;
                if ((int)local_84 < 0) {
                  uVar3 = local_84 + 1;
                }
                iVar4 = ((int)uVar3 >> 1) + -1;
                iVar6 = iVar4;
                if (extraout_EAX_00 != iVar4) {
                  iVar6 = local_84 - 2;
                }
                local_a8 = 0;
                puVar7 = &DAT_180d3d740;
                local_b0 = (extraout_EAX_00 != iVar4) + 3;
                local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar6);
                if (extraout_EAX_00 != iVar4) {
                  puVar7 = &DAT_180d3c730;
                }
                uVar1 = fmod_codec_close(param_1,6,"AUTHOR",puVar7);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
              }
              if (local_80 != 0) {
                local_b8 = &local_98;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3c730,1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                if (local_98 != local_80) {
                  return uVar1;
                }
                sVar2 = wcstombs(&DAT_180d3d740,(wchar_t *)&DAT_180d3c730,0x1000);
                extraout_EAX_01 = (int)sVar2;
                uVar3 = local_80;
                if ((int)local_80 < 0) {
                  uVar3 = local_80 + 1;
                }
                iVar4 = ((int)uVar3 >> 1) + -1;
                iVar6 = iVar4;
                if (extraout_EAX_01 != iVar4) {
                  iVar6 = local_80 - 2;
                }
                local_a8 = 0;
                puVar7 = &DAT_180d3d740;
                local_b0 = (extraout_EAX_01 != iVar4) + 3;
                local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar6);
                if (extraout_EAX_01 != iVar4) {
                  puVar7 = &DAT_180d3c730;
                }
                uVar1 = fmod_codec_close(param_1,6,"COPYRIGHT",puVar7);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
              }
              if (local_7c != 0) {
                local_b8 = &local_98;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3c730,1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                if (local_98 != local_7c) {
                  return uVar1;
                }
                sVar2 = wcstombs(&DAT_180d3d740,(wchar_t *)&DAT_180d3c730,0x1000);
                extraout_EAX_02 = (int)sVar2;
                uVar3 = local_7c;
                if ((int)local_7c < 0) {
                  uVar3 = local_7c + 1;
                }
                iVar4 = ((int)uVar3 >> 1) + -1;
                iVar6 = iVar4;
                if (extraout_EAX_02 != iVar4) {
                  iVar6 = local_7c - 2;
                }
                local_a8 = 0;
                puVar7 = &DAT_180d3d740;
                local_b0 = (extraout_EAX_02 != iVar4) + 3;
                local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar6);
                if (extraout_EAX_02 != iVar4) {
                  puVar7 = &DAT_180d3c730;
                }
                uVar1 = fmod_codec_close(param_1,6,"DESCRIPTION",puVar7);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
              }
              if (local_78 != 0) {
                local_b8 = &local_98;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3c730,1);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
                if (local_98 != local_78) {
                  return uVar1;
                }
                sVar2 = wcstombs(&DAT_180d3d740,(wchar_t *)&DAT_180d3c730,0x1000);
                extraout_EAX_03 = (int)sVar2;
                uVar3 = local_78;
                if ((int)local_78 < 0) {
                  uVar3 = local_78 + 1;
                }
                iVar4 = ((int)uVar3 >> 1) + -1;
                iVar6 = iVar4;
                if (extraout_EAX_03 != iVar4) {
                  iVar6 = local_78 - 2;
                }
                local_a8 = 0;
                puVar7 = &DAT_180d3d740;
                local_b0 = (extraout_EAX_03 != iVar4) + 3;
                local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar6);
                if (extraout_EAX_03 != iVar4) {
                  puVar7 = &DAT_180d3c730;
                }
                uVar1 = fmod_codec_close(param_1,6,"RATING",puVar7);
                if ((int)uVar1 != 0) {
                  return uVar1;
                }
              }
            }
            else if ((local_60 == DAT_180a603c0) && (local_58 == _DAT_180a603c8)) {
              local_b8 = &local_98;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_8c,2,1);
              if ((int)uVar1 != 0) {
                return uVar1;
              }
              if (local_98 != 1) {
                return uVar1;
              }
              iVar6 = 0;
              if (local_8c[0] != 0) {
                do {
                  local_b8 = &local_98;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_90,2,1);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  if (local_98 != 1) {
                    return uVar1;
                  }
                  local_b8 = &local_98;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&DAT_180d3f760,1,
                                        local_90[0]);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  if (local_98 != local_90[0]) {
                    return uVar1;
                  }
                  wcstombs(&DAT_180d3e750,(wchar_t *)&DAT_180d3f760,0x1000);
                  local_b8 = &local_98;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_74,2,1);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  if (local_98 != 1) {
                    return uVar1;
                  }
                  local_b8 = &local_98;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_94,2,1);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  if (local_98 != 1) {
                    return uVar1;
                  }
                  local_b8 = (uint *)((ulonglong)local_b8 & 0xffffffff00000000);
                  _Source = (wchar_t *)
                            FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_94[0],
                                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_tag.cpp"
                                          ,0x42d);
                  if (_Source == (wchar_t *)0x0) {
                    return 0x26;
                  }
                  local_b8 = &local_98;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),_Source,1,local_94[0]);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  if (local_98 != local_94[0]) {
                    return uVar1;
                  }
                  pwVar8 = _Source;
                  if (local_74[0] == 0) {
                    sVar2 = wcstombs(&DAT_180d3f760,_Source,0x1000);
                    iVar4 = (local_94[0] >> 1) - 1;
                    if ((int)sVar2 == iVar4) {
                      pwVar8 = (wchar_t *)&DAT_180d3f760;
                      iVar5 = iVar4;
                    }
                    else {
                      iVar5 = local_94[0] - 2;
                    }
                    local_b0 = ((int)sVar2 != iVar4) + 3;
                    local_b8 = (uint *)CONCAT44(local_b8._4_4_,iVar5);
                  }
                  else if (local_74[0] == 2) {
                    local_b0 = 0;
                    local_b8 = (uint *)CONCAT44(local_b8._4_4_,(uint)local_94[0]);
                  }
                  else if (((local_74[0] == 3) || (local_74[0] == 4)) || (local_74[0] == 5)) {
                    local_b0 = 1;
                    local_b8 = (uint *)CONCAT44(local_b8._4_4_,(uint)local_94[0]);
                  }
                  else {
                    local_b0 = 3;
                    local_b8 = (uint *)CONCAT44(local_b8._4_4_,(uint)local_94[0]);
                  }
                  local_a8 = 0;
                  uVar1 = fmod_codec_close(param_1,6,&DAT_180d3e750,pwVar8);
                  if ((int)uVar1 != 0) {
                    return uVar1;
                  }
                  local_b8 = (uint *)CONCAT71(local_b8._1_7_,1);
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Source,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_tag.cpp",
                                0x46a);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)(uint)local_8c[0]);
              }
            }
            lVar11 = lVar11 + local_50;
            iVar10 = iVar10 + 1;
          } while (iVar10 < local_6c[0]);
        }
      }
      uVar9 = uVar9 + local_38;
    } while ((uVar9 < local_70) && (local_38 != 0));
    uVar1 = 0;
  }
  return uVar1;
}




/* fmod_codec_tag_read_id3 @ 0x1808d06a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_tag_read_id3(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_88 [32];
  int *local_68;
  undefined4 local_60;
  undefined1 local_58;
  int local_48 [2];
  ulonglong local_40 [3];
  undefined4 local_28;
  undefined2 local_24;
  undefined1 local_22;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_40[2] = 0;
  local_28 = 0;
  local_24 = 0;
  local_22 = 0;
  local_68 = local_48;
  local_40[0] = 0;
  local_40[1] = 0;
  uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1,0x1e);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (local_48[0] == 0x1e) {
    iVar1 = FUN_1808459e0(local_40);
    if (iVar1 != 0) {
      iVar1 = FUN_1808459e0(local_40);
      local_58 = 0;
      local_60 = 3;
      local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
      fmod_codec_close(param_1,1,"TITLE",local_40);
    }
    local_40[2] = 0;
    local_28 = 0;
    local_24 = 0;
    local_22 = 0;
    local_68 = local_48;
    local_40[0] = 0;
    local_40[1] = 0;
    uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1,0x1e);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_48[0] == 0x1e) {
      iVar1 = FUN_1808459e0(local_40);
      if (iVar1 != 0) {
        iVar1 = FUN_1808459e0(local_40);
        local_58 = 0;
        local_60 = 3;
        local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
        fmod_codec_close(param_1,1,"ARTIST",local_40);
      }
      local_40[2] = 0;
      local_28 = 0;
      local_24 = 0;
      local_22 = 0;
      local_68 = local_48;
      local_40[0] = 0;
      local_40[1] = 0;
      uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1,0x1e);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_48[0] == 0x1e) {
        iVar1 = FUN_1808459e0(local_40);
        if (iVar1 != 0) {
          iVar1 = FUN_1808459e0(local_40);
          local_58 = 0;
          local_60 = 3;
          local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
          fmod_codec_close(param_1,1,"ALBUM",local_40);
        }
        local_40[2] = 0;
        local_28 = 0;
        local_24 = 0;
        local_22 = 0;
        local_68 = local_48;
        local_40[0] = 0;
        local_40[1] = 0;
        uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1,4);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (local_48[0] == 4) {
          iVar1 = FUN_1808459e0(local_40);
          if (iVar1 != 0) {
            iVar1 = FUN_1808459e0(local_40);
            local_58 = 0;
            local_60 = 3;
            local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
            fmod_codec_close(param_1,1,&DAT_180a60400,local_40);
          }
          local_40[2] = 0;
          local_28 = 0;
          local_24 = 0;
          local_22 = 0;
          local_68 = local_48;
          local_40[0] = 0;
          local_40[1] = 0;
          uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1,0x1e);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (local_48[0] == 0x1e) {
            iVar1 = FUN_1808459e0(local_40);
            if (iVar1 != 0) {
              iVar1 = FUN_1808459e0(local_40);
              local_58 = 0;
              local_60 = 3;
              local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
              fmod_codec_close(param_1,1,"COMMENT",local_40);
            }
            if (((char)local_24 == '\0') && (local_24._1_1_ != '\0')) {
              FUN_1808456e0(local_20,8,&DAT_180adebe8,local_24._1_1_);
              iVar1 = FUN_1808459e0(local_20);
              local_58 = 0;
              local_60 = 3;
              local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
              fmod_codec_close(param_1,1,"TRACK",local_20);
            }
            local_40[2] = 0;
            local_28 = 0;
            local_24 = 0;
            local_22 = 0;
            local_68 = local_48;
            local_40[0] = 0;
            local_40[1] = 0;
            uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_40,1);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            if (local_48[0] == 1) {
              FUN_1808456e0(local_20,8,&DAT_180adebe8,local_40[0] & 0xff);
              iVar1 = FUN_1808459e0(local_20);
              local_58 = 0;
              local_60 = 3;
              local_68 = (int *)CONCAT44(local_68._4_4_,iVar1 + 1);
              fmod_codec_close(param_1,1,"GENRE",local_20);
              return 0;
            }
          }
        }
      }
    }
  }
  return 0xd;
}




/* fmod_codec_tag_write @ 0x1808d0aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_tag_write(longlong param_1)

{
  char cVar1;
  uint uVar2;
  undefined8 uVar3;
  char *_Dst;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_98 [32];
  uint *local_78;
  uint local_70;
  undefined1 local_68;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_55;
  uint local_54;
  byte local_50 [4];
  ushort local_4c [2];
  int local_48;
  undefined1 local_44 [4];
  int local_40;
  uint local_3c;
  char local_38;
  undefined4 local_37;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar5 = 0;
  uVar3 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_40);
  if ((int)uVar3 == 0) {
    local_78 = &local_54;
    uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_4c,1,2);
    if ((int)uVar3 == 0) {
      if (local_54 == 2) {
        local_78 = &local_54;
        uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_50,1);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if (local_54 == 1) {
          local_78 = &local_54;
          uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_58,1,4);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          if (local_54 == 4) {
            uVar8 = 10;
            uVar4 = (((uint)local_58 * 0x80 + (uint)local_57) * 0x80 + (uint)local_56) * 0x80 +
                    (uint)local_55;
            local_3c = uVar4 + 10;
            if ((local_50[0] & 0x10) == 0) {
              local_3c = uVar4;
            }
            local_48 = local_3c + 7 + local_40;
            do {
              local_37 = 0;
              local_38 = '\0';
              if (local_4c[0] < 3) {
                local_78 = &local_54;
                uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_38,3,1);
                if ((int)uVar3 != 0) {
                  return uVar3;
                }
                if (local_54 != 1) break;
                local_78 = &local_54;
                uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_58,3,1);
                if ((int)uVar3 != 0) {
                  return uVar3;
                }
                if (local_54 != 1) break;
                uVar5 = (uint)CONCAT21(CONCAT11(local_58,local_57),local_56);
LAB_1808d0d68:
                if ((((((byte)(local_38 - 0x20U) < 0x60) || (local_38 == '\0')) &&
                     (((byte)((char)local_37 - 0x20U) < 0x60 || ((char)local_37 == '\0')))) &&
                    (((byte)(local_37._1_1_ - 0x20U) < 0x60 || (local_37._1_1_ == '\0')))) &&
                   (((byte)(local_37._2_1_ - 0x20U) < 0x60 || (local_37._2_1_ == '\0'))))
                goto LAB_1808d0db4;
LAB_1808d0ed6:
                if ((uVar5 != 0) &&
                   (uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar5,1), (int)uVar3 != 0
                   )) {
                  return uVar3;
                }
              }
              else {
                if (2 < local_4c[0]) {
                  local_78 = &local_54;
                  uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_38,4,1);
                  if ((int)uVar3 != 0) {
                    return uVar3;
                  }
                  if (local_54 == 1) {
                    local_78 = &local_54;
                    uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_58,4,1);
                    if ((int)uVar3 != 0) {
                      return uVar3;
                    }
                    if (local_54 == 1) {
                      local_78 = &local_54;
                      uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_44,2,1);
                      if ((int)uVar3 != 0) {
                        return uVar3;
                      }
                      if (local_54 == 1) {
                        if (local_4c[0] == 3) {
                          iVar6 = (((uint)local_58 * 0x100 + (uint)local_57) * 0x100 +
                                  (uint)local_56) * 0x100;
                        }
                        else {
                          iVar6 = (((uint)local_58 * 0x80 + (uint)local_57) * 0x80 + (uint)local_56)
                                  * 0x80;
                        }
                        uVar5 = iVar6 + (uint)local_55;
                        goto LAB_1808d0d68;
                      }
                    }
                  }
                  break;
                }
LAB_1808d0db4:
                uVar4 = uVar5 - 1;
                if (0xffffe < uVar4) goto LAB_1808d0ed6;
                uVar9 = 0;
                local_68 = 1;
                local_70 = local_70 & 0xffffff00;
                local_78 = (uint *)((ulonglong)local_78 & 0xffffffff00000000);
                _Dst = (char *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar5,
                                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_tag.cpp"
                                             ,0x27a);
                if (_Dst == (char *)0x0) {
                  FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_48,0);
                  return 0x26;
                }
                local_78 = &local_54;
                uVar3 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),_Dst,1,uVar5);
                if ((int)uVar3 != 0) {
                  return uVar3;
                }
                if (local_54 != uVar5) {
                  local_78 = (uint *)CONCAT71(local_78._1_7_,1);
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_tag.cpp",
                                0x287);
                  return 0;
                }
                uVar7 = uVar5;
                uVar2 = 0;
                if (local_38 == 'T') {
                  cVar1 = *_Dst;
                  if (cVar1 == '\0') {
                    uVar9 = 3;
                  }
                  else if (cVar1 == '\x01') {
                    uVar9 = 4;
                  }
                  else if (cVar1 == '\x02') {
                    uVar9 = 5;
                  }
                  else if (cVar1 == '\x03') {
                    uVar9 = 6;
                  }
                  memmove(_Dst,_Dst + 1,(ulonglong)uVar4);
                  _Dst[uVar4] = '\0';
                  uVar7 = uVar4;
                  uVar2 = uVar9;
                }
                local_70 = uVar2;
                local_68 = 0;
                local_78 = (uint *)CONCAT44(local_78._4_4_,uVar7);
                fmod_codec_close(param_1,2,&local_38,_Dst);
                local_78 = (uint *)CONCAT71(local_78._1_7_,1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_tag.cpp",
                              0x2ad);
              }
              uVar8 = uVar8 + 10 + uVar5;
              if (local_3c <= uVar8) {
                uVar3 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_48,0);
                return uVar3;
              }
            } while( true );
          }
        }
      }
      uVar3 = 0xd;
    }
  }
  return uVar3;
}




/* FUN_1808d0fa0 @ 0x1808d0fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808d0fa0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_78 [32];
  int *local_58;
  byte local_48 [4];
  int local_44;
  int local_40;
  uint local_3c;
  char local_38;
  char local_37;
  char local_36;
  char local_35;
  undefined1 local_34 [4];
  int local_30 [2];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  uVar4 = 0;
  uVar5 = 0;
  iVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xffffff80,2);
  do {
    if (iVar1 != 0) {
LAB_1808d1264:
      uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0,0);
      if ((int)uVar2 == 0) {
        local_58 = &local_44;
        uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_28,1,0x10);
        if ((int)uVar2 == 0) {
          while( true ) {
            if (local_44 != 0x10) {
              return 0xd;
            }
            iVar1 = FUN_180845a00(local_28,&DAT_180a5eeb0,3);
            if (iVar1 == 0) {
              uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xfffffff3,1);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar2 = fmod_codec_tag_read_id3(param_1);
            }
            else {
              iVar1 = FUN_180845a00(local_28,&DAT_180a603ec,3);
              if (iVar1 != 0) {
                iVar1 = memcmp(local_28,&DAT_180a603a0,0x10);
                if ((iVar1 == 0) && (uVar2 = fmod_codec_tag_read_ogg(param_1), (int)uVar2 != 0)) {
                  return uVar2;
                }
                uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar4,0);
                return uVar2;
              }
              uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),0xfffffff3,1);
              if ((int)uVar2 != 0) {
                return uVar2;
              }
              uVar2 = fmod_codec_tag_write(param_1);
            }
            if ((int)uVar2 != 0) {
              return uVar2;
            }
            uVar2 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_3c);
            uVar4 = local_3c;
            if ((int)uVar2 != 0) break;
            local_58 = &local_44;
            uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_28,1,0x10);
            if ((int)uVar2 != 0) {
              return uVar2;
            }
          }
          return uVar2;
        }
      }
      return uVar2;
    }
    local_58 = &local_44;
    uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_28,1,3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_44 != 3) {
      return 0xd;
    }
    iVar1 = FUN_180845a00(local_28,&DAT_180a5eeb0,3);
    if (iVar1 == 0) {
      uVar2 = fmod_codec_tag_read_id3(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar5 = uVar5 - 0x80;
      uVar2 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_3c);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_3c < 0x81) goto LAB_1808d1264;
    }
    else {
      uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar5 - 10,2);
      if ((int)uVar2 != 0) {
        if ((int)uVar2 != 0xe) {
          return uVar2;
        }
        goto LAB_1808d1264;
      }
      local_58 = &local_44;
      uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_28,1,3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_44 != 3) {
        return 0xd;
      }
      iVar1 = FUN_180845a00(local_28,&DAT_180a603e8,3);
      if (iVar1 != 0) goto LAB_1808d1264;
      local_58 = &local_40;
      uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_34,1,2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_40 != 2) {
        return 0xd;
      }
      local_58 = &local_40;
      uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_48,1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_40 != 1) {
        return 0xd;
      }
      local_58 = &local_40;
      uVar2 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_38,1,4);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (local_40 != 4) {
        return 0xd;
      }
      iVar3 = ((local_38 * 0x80 + (int)local_37) * 0x80 + (int)local_36) * 0x80 + (int)local_35;
      iVar1 = iVar3 + 10;
      if ((local_48[0] & 0x10) == 0) {
        iVar1 = iVar3;
      }
      uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),3 - iVar1,1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),local_30);
      iVar1 = local_30[0];
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = fmod_codec_tag_write(param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),iVar1 + -3,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_3c);
      uVar5 = local_3c;
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    iVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar5 - 0x80,2);
  } while( true );
}




/* FUN_1808d1420 @ 0x1808d1420 */

ulonglong FUN_1808d1420(longlong param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = param_3;
  if ((*(longlong *)(param_1 + 0x198) == 0) ||
     (cVar1 = FUN_180841cd0(*(longlong *)(param_1 + 0x198) + 0x10), uVar3 = param_3 & 0xffffffff,
     cVar1 == '\0')) {
    uVar3 = FUN_180842580(*(undefined8 *)(param_1 + 0x1f0),param_2,uVar3,param_4);
  }
  else {
    FUN_180844f00(1);
    uVar2 = FUN_180842580(*(undefined8 *)(param_1 + 0x1f0),param_2,param_3 & 0xffffffff,param_4);
    uVar3 = (ulonglong)uVar2;
    FUN_180844f00(0);
  }
  return uVar3;
}




/* FUN_1808d1550 @ 0x1808d1550 */

int FUN_1808d1550(longlong *param_1,longlong *param_2,undefined4 *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  *param_2 = param_1[0x45];
  if ((param_1[0x43] == 0) &&
     ((param_1[0x41] != 0 || (*(longlong *)(param_1[0x33] + 0x11200) == 0)))) {
    iVar2 = (**(code **)(*param_1 + 0x30))
                      (param_1,param_2[4],*(undefined4 *)((longlong)param_2 + 0xc),param_2 + 5);
  }
  else {
    piVar1 = (int *)((longlong)param_1 + 0x1dc);
    *piVar1 = 0x2e;
    puVar3 = &LAB_1808d1530;
    if (param_4 == '\0') {
      puVar3 = &LAB_1808d1520;
    }
    param_2[6] = (longlong)puVar3;
    if ((code *)param_1[0x43] == (code *)0x0) {
      if (*(code **)(param_1[0x33] + 0x11200) != (code *)0x0) {
        (**(code **)(param_1[0x33] + 0x11200))(param_2,param_1[0x46]);
      }
    }
    else {
      (*(code *)param_1[0x43])(param_2,param_1[0x46]);
    }
    if (param_4 == '\0') {
      iVar2 = *piVar1;
      if (iVar2 == 0x2e) {
        return 0x2e;
      }
    }
    else if (param_1[0x3e] == 0) {
      iVar2 = *piVar1;
      while ((iVar2 == 0x2e && (*(char *)((longlong)param_1 + 0x3c) == '\0'))) {
        FUN_180842ec0(10);
        iVar2 = *(int *)((longlong)param_1 + 0x1dc);
      }
    }
    else {
      FUN_180842c00();
      iVar2 = *piVar1;
    }
  }
  *param_3 = (int)param_2[5];
  return iVar2;
}




/* FUN_1808d1710 @ 0x1808d1710 */

undefined8 FUN_1808d1710(longlong param_1)

{
  code *pcVar1;
  
  if (*(code **)(param_1 + 0x200) == (code *)0x0) {
    pcVar1 = *(code **)(*(longlong *)(param_1 + 0x198) + 0x111e8);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined8 *)(param_1 + 0x228),*(undefined8 *)(param_1 + 0x230));
    }
  }
  else {
    (**(code **)(param_1 + 0x200))
              (*(undefined8 *)(param_1 + 0x228),*(undefined8 *)(param_1 + 0x230));
  }
  if (*(longlong *)(param_1 + 0x1f0) != 0) {
    FUN_180842bb0();
    *(undefined8 *)(param_1 + 0x1f0) = 0;
  }
  return 0;
}




/* FUN_1808d1780 @ 0x1808d1780 */

ulonglong FUN_1808d1780(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if ((code *)param_1[0x3f] == (code *)0x0) {
    pcVar1 = *(code **)(param_1[0x33] + 0x111e0);
    if (pcVar1 != (code *)0x0) {
      uVar2 = (*pcVar1)(param_2,param_3,param_1 + 0x45,param_1[0x46]);
      goto LAB_1808d17e9;
    }
  }
  else {
    uVar2 = (*(code *)param_1[0x3f])(param_2,param_3,param_1 + 0x45,param_1[0x46]);
LAB_1808d17e9:
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_1808d1818;
  }
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1,0);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 == 0xe) {
    *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xfffffffe;
    uVar4 = 0;
  }
LAB_1808d1818:
  param_1[0x3e] = 0;
  if ((param_1[0x43] != 0) ||
     ((param_1[0x41] == 0 && (*(longlong *)(param_1[0x33] + 0x11200) != 0)))) {
    uVar3 = FUN_180842b70(param_1 + 0x3e);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  return uVar4;
}




/* FUN_1808d1870 @ 0x1808d1870 */

undefined8 FUN_1808d1870(longlong param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_1 + 0x208);
  if ((pcVar2 == (code *)0x0) &&
     (pcVar2 = *(code **)(*(longlong *)(param_1 + 0x198) + 0x111f0), pcVar2 == (code *)0x0)) {
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    return 0;
  }
  uVar1 = (*pcVar2)(*(undefined8 *)(param_1 + 0x228));
  *(int *)(param_1 + 0x1dc) = (int)uVar1;
  return uVar1;
}




/* FUN_1808d18d0 @ 0x1808d18d0 */

undefined8 FUN_1808d18d0(longlong param_1,undefined8 param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  if ((*(longlong *)(param_1 + 0x218) == 0) &&
     ((*(longlong *)(param_1 + 0x208) != 0 ||
      (*(longlong *)(*(longlong *)(param_1 + 0x198) + 0x11200) == 0)))) {
    if (*(code **)(param_1 + 0x210) == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x198) + 0x111f8);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808d1945. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*UNRECOVERED_JUMPTABLE)
                          (*(undefined8 *)(param_1 + 0x228),param_2,*(undefined8 *)(param_1 + 0x230)
                          );
        return uVar1;
      }
    }
    else {
      uVar1 = (**(code **)(param_1 + 0x210))
                        (*(undefined8 *)(param_1 + 0x228),param_2,*(undefined8 *)(param_1 + 0x230));
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
  }
  return 0;
}




/* FUN_1808d1950 @ 0x1808d1950 */

undefined8 * FUN_1808d1950(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_180842ee0();
  param_1[0x3e] = 0xffffffffffffffff;
  param_1[0x3f] = 0;
  *param_1 = &PTR_FUN_180a60490;
  puVar1 = param_1 + 0x42;
  param_1[0x40] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  param_1[0x43] = puVar1;
  *puVar1 = puVar1;
  *(undefined2 *)((longlong)param_1 + 0x24c) = 1;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0;
  *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xfffffffe;
  *(undefined4 *)(param_1 + 7) = 3;
  memset(param_1 + 0x4c,0,0x100);
  return param_1;
}




/* FUN_1808d1a00 @ 0x1808d1a00 */

undefined8 * FUN_1808d1a00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3bd08;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1808d1a30 @ 0x1808d1a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808d1a30(longlong param_1,longlong param_2,ulong param_3)

{
  int *piVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auStack_158 [32];
  undefined1 local_138 [8];
  char *local_130;
  char local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_3 != 0) {
    if (*(char *)(param_1 + 600) == '\0') {
      uVar3 = FUN_1808869f0(*(undefined8 *)(param_1 + 0x1f0));
      return uVar3;
    }
    do {
      uVar2 = *(ulong *)(param_1 + 0x25c);
      if (uVar2 == 0) {
        memset(local_128,0,0x100);
        uVar3 = FUN_180886ab0(*(undefined8 *)(param_1 + 0x1f0),local_128,0x100);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        uVar2 = strtoul(local_128,&local_130,0x10);
        *(ulong *)(param_1 + 0x25c) = uVar2;
        if (uVar2 == 0) {
          return 0x10;
        }
      }
      uVar4 = param_3;
      if ((int)uVar2 < (int)param_3) {
        uVar4 = uVar2;
      }
      uVar3 = FUN_1808869f0(*(undefined8 *)(param_1 + 0x1f0),param_2,uVar4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      param_3 = param_3 - uVar4;
      param_2 = param_2 + (int)uVar4;
      piVar1 = (int *)(param_1 + 0x25c);
      *piVar1 = *piVar1 - uVar4;
      if ((*piVar1 == 0) &&
         (uVar3 = FUN_180886ab0(*(undefined8 *)(param_1 + 0x1f0),local_138,2), (int)uVar3 != 0)) {
        return uVar3;
      }
    } while (param_3 != 0);
  }
  return 0;
}




/* FUN_1808d1b60 @ 0x1808d1b60 */

undefined8 FUN_1808d1b60(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if (((longlong *)*param_2 == param_2) && ((longlong *)param_2[1] == param_2)) {
    lVar2 = *(longlong *)(param_1 + 0x198);
    if (lVar2 != 0) {
      FUN_18081cd10(lVar2,0xb);
    }
    plVar1 = (longlong *)(param_1 + 0x210);
    plVar3 = (longlong *)*plVar1;
    if ((plVar3 != plVar1) || (*(longlong **)(param_1 + 0x218) != plVar1)) {
      plVar4 = (longlong *)param_2[1];
      **(longlong **)(param_1 + 0x218) = *plVar4;
      plVar3[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar3;
      *plVar1 = (longlong)plVar1;
      *(longlong **)(param_1 + 0x218) = plVar1;
    }
    if ((lVar2 != 0) && (lVar2 != 0)) {
      FUN_18081ce70(lVar2,0xb);
    }
    return 0;
  }
  return 0x1c;
}




/* fmod_file_net @ 0x1808d1c30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_file_net(longlong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                 char *param_5,short param_6,int *param_7,int param_8)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  short sVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  bool bVar17;
  undefined1 auStack_10e8 [32];
  undefined8 local_10c8;
  longlong *local_10c0;
  short *local_10b8;
  undefined1 *local_10b0;
  undefined4 local_10a8;
  undefined8 local_10a0;
  char local_1098;
  short local_1094 [2];
  undefined4 local_1090;
  int local_108c;
  longlong *local_1088;
  undefined8 local_1080;
  undefined1 local_1078 [8];
  undefined8 local_1070;
  char *local_1068;
  int *local_1060;
  undefined1 local_1058 [2048];
  undefined1 local_858 [2048];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_10e8;
  local_1060 = param_7;
  local_10c0 = (longlong *)CONCAT44(local_10c0._4_4_,0x27);
  local_1068 = param_5;
  iVar16 = 0;
  local_1098 = '\0';
  local_10c8._0_4_ = 2;
  local_1088 = param_1;
  local_1080 = param_4;
  local_1070 = param_2;
  FUN_1808456e0(param_1 + 0x24c,0x20,"FMODStudio/%x.%02x.%02x",2);
  local_10b8 = (short *)CONCAT71(local_10b8._1_7_,1);
  local_10c0 = (longlong *)((ulonglong)local_10c0 & 0xffffffffffffff00);
  local_10c8 = (ulonglong)local_10c8._4_4_ << 0x20;
  lVar9 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2000,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file_net.cpp",0xe1);
  if (lVar9 == 0) {
    return 0x26;
  }
  plVar1 = param_1 + 0x3e;
  do {
    uVar12 = param_3;
    sVar13 = param_6;
    if (DAT_180d37fd8 != 0) {
      uVar12 = DAT_180d37fd8;
      sVar13 = DAT_180d37fe0;
    }
    iVar7 = FUN_1808dad30(uVar12,sVar13,1,plVar1);
    if (iVar7 != 0) {
LAB_1808d2385:
      local_10c8 = CONCAT71(local_10c8._1_7_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar9,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
      return iVar7;
    }
    local_10c0 = param_1 + 0x24c;
    uVar10 = param_4;
    if (DAT_180d37fd8 != 0) {
      uVar10 = local_1070;
    }
    local_10c8 = param_3;
    FUN_1808456e0(lVar9,0x2000,"GET %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nIcy-MetaData:1\r\n"
                  ,uVar10);
    if (DAT_180d37fe8 != 0) {
      FUN_180845700(lVar9,"Proxy-Authorization: Basic ",0x2000);
      FUN_180845700(lVar9,DAT_180d37fe8,0x2000);
      FUN_180845700(lVar9,&DAT_180ae9510,0x2000);
    }
    pcVar15 = local_1068;
    if (*local_1068 != '\0') {
      FUN_180845700(lVar9,"Authorization: Basic ",0x2000);
      FUN_180845700(lVar9,pcVar15,0x2000);
      FUN_180845700(lVar9,&DAT_180ae9510,0x2000);
    }
    if ((param_8 != 0) && ((*(uint *)((longlong)param_1 + 0x194) & 1) != 0)) {
      local_10c8 = CONCAT44(local_10c8._4_4_,*(undefined4 *)((longlong)param_1 + 0x24));
      FUN_1808456e0(local_1058,0x100,"Range: bytes=%d-%d\r\n",param_8);
      FUN_180845700(lVar9,local_1058,0x2000);
    }
    FUN_180845700(lVar9,"Connection: close\r\n\r\n",0x2000);
    lVar11 = *plVar1;
    local_1090 = 0;
    uVar8 = FUN_1808459e0(lVar9);
    iVar7 = FUN_1808db290(lVar11,lVar9,uVar8,&local_1090);
    if ((iVar7 != 0) || (iVar7 = FUN_180886ab0(*plVar1,lVar9,0x1fff), iVar7 != 0))
    goto LAB_1808d2385;
    uVar8 = FUN_1808459e0(lVar9);
    iVar7 = FUN_180886900(lVar9,uVar8,local_1078,&local_108c);
    if (iVar7 != 0) goto LAB_1808d2385;
    *(int *)((longlong)param_1 + 0x1fc) = local_108c;
    if ((local_108c == 200) || (local_108c == 0xce)) break;
    if ((local_108c - 0x12dU < 7) && ((0x57U >> (local_108c - 0x12dU & 0x1f) & 1) != 0)) {
      bVar3 = false;
      bVar2 = false;
      bVar5 = false;
      bVar4 = false;
      if (0xf < iVar16) goto LAB_1808d2204;
      do {
        iVar7 = FUN_180886ab0(*plVar1,lVar9,0x1fff);
        if (iVar7 != 0) break;
        iVar7 = FUN_180845a40("Location: ",lVar9,10);
        if (iVar7 == 0) {
          local_858[0] = 0;
          puVar14 = (undefined4 *)(lVar9 + 10);
          local_1058[0] = 0;
          local_1094[0] = 0;
          iVar7 = FUN_180845a40(puVar14,&DAT_180a3bda8,7);
          if ((((iVar7 != 0) && (iVar7 = FUN_180845a40(puVar14,"https://",8), iVar7 != 0)) &&
              (iVar7 = FUN_180845a40(puVar14,"https:\\\\",8), iVar7 != 0)) &&
             (iVar7 = FUN_180845a40(puVar14,"http:\\\\",7), iVar7 != 0)) {
            puVar14 = (undefined4 *)(lVar9 + 3);
            *puVar14 = (undefined4)DAT_180a3bda8;
            *(undefined2 *)(lVar9 + 7) = DAT_180a3bda8._4_2_;
            *(undefined1 *)(lVar9 + 9) = DAT_180a3bda8._6_1_;
          }
          local_10b0 = local_858;
          local_10a0 = 0;
          local_10a8 = 0x7ff;
          local_10b8 = local_1094;
          local_10c0 = (longlong *)((ulonglong)local_10c0 & 0xffffffff00000000);
          local_10c8 = 0;
          fmod_url_is_streaming(local_1088,puVar14,local_1058,0x7ff);
          iVar7 = FUN_1808459e0(local_1058);
          if (iVar7 != 0) {
            iVar7 = FUN_180845980(local_1058,param_3);
            if (iVar7 != 0) {
              bVar3 = true;
            }
            FUN_1808457a0(param_3,local_1058,0x800);
            bVar2 = bVar3;
          }
          iVar7 = FUN_1808459e0(local_858);
          if (iVar7 != 0) {
            iVar7 = FUN_180845980(local_858,local_1080);
            if (iVar7 != 0) {
              bVar2 = true;
            }
            FUN_1808457a0(local_1080,local_858,0x800);
            bVar3 = bVar2;
          }
          if ((local_1094[0] != 0) &&
             (bVar17 = local_1094[0] != param_6, param_6 = local_1094[0], bVar3 = bVar2, bVar17)) {
            bVar3 = true;
            bVar2 = true;
          }
          iVar16 = iVar16 + 1;
        }
        else {
          iVar7 = FUN_180845a40("content-security-policy: sandbox",lVar9,0x20);
          bVar4 = bVar5;
          if (iVar7 == 0) {
            bVar5 = true;
            bVar4 = true;
          }
        }
        iVar7 = FUN_1808459e0(lVar9);
      } while (iVar7 != 0);
      if (!bVar2) {
        if (bVar4) {
          local_10c8 = CONCAT71(local_10c8._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar9,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
          return 0x16;
        }
LAB_1808d2204:
        iVar16 = *(int *)((longlong)local_1088 + 0x1fc);
        if (iVar16 == 0x12d) {
          pcVar15 = "Moved Permanently";
        }
        else if (iVar16 == 0x12e) {
          pcVar15 = "Found";
        }
        else if (iVar16 == 0x12f) {
          pcVar15 = "See Other";
        }
        else if (iVar16 == 0x131) {
          pcVar15 = "Use Proxy";
        }
        else if (iVar16 == 0x133) {
          pcVar15 = "Temporary Redirect";
        }
        else {
          pcVar15 = "Refer to error code";
        }
        FUN_1808456e0(lVar9,0x2000,pcVar15);
        local_10c8 = CONCAT71(local_10c8._1_7_,1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar9,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
        return 0x15;
      }
      FUN_1808dacf0(*plVar1);
      *plVar1 = -1;
      param_4 = local_1080;
      param_1 = local_1088;
    }
    else {
      if ((local_108c != 0x193) || (local_1098 != '\0')) {
        switch(local_108c) {
        case 0x191:
          iVar7 = 0x16;
          pcVar15 = "Unauthorized";
          break;
        default:
          iVar7 = 0x15;
          pcVar15 = "Refer to error code";
          break;
        case 0x193:
          iVar7 = 0x16;
          pcVar15 = "Forbidden";
          break;
        case 0x194:
          iVar7 = 0x12;
          pcVar15 = "Not Found";
          break;
        case 0x197:
          iVar7 = 0x17;
          pcVar15 = "Proxy Authentication Required";
          break;
        case 0x198:
          iVar7 = 0x19;
          pcVar15 = "Request Time-out";
          break;
        case 500:
          iVar7 = 0x18;
          pcVar15 = "Internal Server Error";
          break;
        case 0x1f5:
          iVar7 = 0x18;
          pcVar15 = "Not Implemented";
          break;
        case 0x1f6:
          iVar7 = 0x18;
          pcVar15 = "Bad Gateway";
          break;
        case 0x1f7:
          iVar7 = 0x18;
          pcVar15 = "Service Unavailable";
          break;
        case 0x1f8:
          iVar7 = 0x18;
          pcVar15 = "Gateway Time-out";
          break;
        case 0x1f9:
          iVar7 = 0x18;
          pcVar15 = "HTTP Version not supported";
        }
        FUN_1808456e0(lVar9,0x2000,pcVar15);
        goto LAB_1808d2385;
      }
      FUN_1808456e0(param_1 + 0x24c,0x20,"Winamp");
      local_1098 = '\x01';
      FUN_1808dacf0(*plVar1);
      *plVar1 = -1;
    }
  } while( true );
  do {
    iVar16 = FUN_180886ab0(param_1[0x3e],lVar9,0x1fff);
    if (iVar16 != 0) break;
    iVar16 = FUN_180845a40("Content-Length:",lVar9,0xf);
    piVar6 = local_1060;
    if (iVar16 == 0) {
      if (local_1060 != (int *)0x0) {
        iVar16 = atoi((char *)(lVar9 + 0xf));
        *piVar6 = iVar16;
      }
    }
    else {
      iVar16 = FUN_180845a40("Content-Range: bytes",lVar9,0x14);
      if (iVar16 != 0) {
        iVar16 = FUN_180845a40("Accept-Ranges: bytes",lVar9,0x14);
        if (iVar16 == 0) {
          *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) | 1;
        }
        else {
          iVar16 = FUN_180845a40("Transfer-Encoding: chunked",lVar9,0x1a);
          if (iVar16 == 0) {
            *(undefined1 *)(param_1 + 0x4b) = 1;
          }
          else {
            iVar16 = FUN_180845a40("icy-metaint:",lVar9,0xc);
            if (iVar16 == 0) {
              iVar16 = atoi((char *)(lVar9 + 0xc));
              *(int *)(param_1 + 0x40) = iVar16;
            }
            else {
              iVar16 = FUN_180845a40("icy-br:",lVar9,7);
              if (iVar16 == 0) {
                uVar10 = FUN_1808456b0(lVar9 + 7);
                iVar16 = FUN_1808459e0(uVar10);
                pcVar15 = "icy-br";
              }
              else {
                iVar16 = FUN_180845a40("icy-pub:",lVar9,8);
                if (iVar16 == 0) {
                  uVar10 = FUN_1808456b0(lVar9 + 8);
                  iVar16 = FUN_1808459e0(uVar10);
                  pcVar15 = "icy-pub";
                }
                else {
                  iVar16 = FUN_180845a40("icy-notice1:",lVar9,0xc);
                  if (iVar16 == 0) {
                    uVar10 = FUN_1808456b0(lVar9 + 0xc);
                    iVar16 = FUN_1808459e0(uVar10);
                    pcVar15 = "icy-notice1";
                  }
                  else {
                    iVar16 = FUN_180845a40("icy-notice2:",lVar9,0xc);
                    if (iVar16 == 0) {
                      uVar10 = FUN_1808456b0(lVar9 + 0xc);
                      iVar16 = FUN_1808459e0(uVar10);
                      pcVar15 = "icy-notice2";
                    }
                    else {
                      iVar16 = FUN_180845a40("icy-name:",lVar9,9);
                      if (iVar16 == 0) {
                        uVar10 = FUN_1808456b0(lVar9 + 9);
                        iVar16 = FUN_1808459e0(uVar10);
                        pcVar15 = "icy-name";
                      }
                      else {
                        iVar16 = FUN_180845a40("icy-genre:",lVar9,10);
                        if (iVar16 == 0) {
                          uVar10 = FUN_1808456b0(lVar9 + 10);
                          iVar16 = FUN_1808459e0(uVar10);
                          pcVar15 = "icy-genre";
                        }
                        else {
                          iVar16 = FUN_180845a40("icy-url:",lVar9,8);
                          if (iVar16 == 0) {
                            uVar10 = FUN_1808456b0(lVar9 + 8);
                            iVar16 = FUN_1808459e0(uVar10);
                            pcVar15 = "icy-url";
                          }
                          else {
                            iVar16 = FUN_180845a40("icy-irc:",lVar9,8);
                            if (iVar16 == 0) {
                              uVar10 = FUN_1808456b0(lVar9 + 8);
                              iVar16 = FUN_1808459e0(uVar10);
                              pcVar15 = "icy-irc";
                            }
                            else {
                              iVar16 = FUN_180845a40("icy-icq:",lVar9,8);
                              if (iVar16 == 0) {
                                uVar10 = FUN_1808456b0(lVar9 + 8);
                                iVar16 = FUN_1808459e0(uVar10);
                                pcVar15 = "icy-icq";
                              }
                              else {
                                iVar16 = FUN_180845a40("icy-aim:",lVar9,8);
                                if (iVar16 != 0) goto LAB_1808d273b;
                                uVar10 = FUN_1808456b0(lVar9 + 8);
                                iVar16 = FUN_1808459e0(uVar10);
                                pcVar15 = "icy-aim";
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              local_10b8 = (short *)((ulonglong)local_10b8 & 0xffffffffffffff00);
              local_10c0 = (longlong *)CONCAT44(local_10c0._4_4_,3);
              local_10c8 = CONCAT44(local_10c8._4_4_,iVar16 + 1);
              metadata(param_1 + 0x42,4,pcVar15,uVar10);
            }
          }
        }
      }
    }
LAB_1808d273b:
    iVar16 = FUN_180845a40("ice-bitrate: ",lVar9,0xd);
    if (iVar16 == 0) {
      uVar10 = FUN_1808456b0(lVar9 + 0xd);
      iVar16 = FUN_1808459e0(uVar10);
      pcVar15 = "ice-bitrate";
LAB_1808d29a3:
      local_10b8 = (short *)((ulonglong)local_10b8 & 0xffffffffffffff00);
      local_10c0 = (longlong *)CONCAT44(local_10c0._4_4_,3);
      local_10c8 = CONCAT44(local_10c8._4_4_,iVar16 + 1);
      metadata(param_1 + 0x42,5,pcVar15,uVar10);
    }
    else {
      iVar16 = FUN_180845a40("ice-description: ",lVar9,0x11);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 0x11);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-description";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-public: ",lVar9,0xc);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 0xc);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-public";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-name: ",lVar9,10);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 10);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-name";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-genre: ",lVar9,0xb);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 0xb);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-genre";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-url: ",lVar9,9);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 9);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-url";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-irc: ",lVar9,9);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 9);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-irc";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-icq: ",lVar9,9);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 9);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-icq";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-aim: ",lVar9,9);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 9);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-aim";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-audio-info: ",lVar9,0x10);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 0x10);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-audio-info";
        goto LAB_1808d29a3;
      }
      iVar16 = FUN_180845a40("ice-private: ",lVar9,0xd);
      if (iVar16 == 0) {
        uVar10 = FUN_1808456b0(lVar9 + 0xd);
        iVar16 = FUN_1808459e0(uVar10);
        pcVar15 = "ice-private";
        goto LAB_1808d29a3;
      }
    }
    iVar16 = FUN_1808459e0(lVar9);
  } while (iVar16 != 0);
  if ((int)param_1[0x40] != 0) {
    *(int *)((longlong)param_1 + 0x204) = (int)param_1[0x40];
    local_10b8 = (short *)CONCAT71(local_10b8._1_7_,1);
    local_10c0 = (longlong *)((ulonglong)local_10c0 & 0xffffffffffffff00);
    local_10c8 = local_10c8 & 0xffffffff00000000;
    lVar11 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xff1,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file_net.cpp",0x298)
    ;
    param_1[0x41] = lVar11;
    if (lVar11 == 0) {
      (**(code **)(*param_1 + 0x28))(param_1);
      local_10c8 = CONCAT71(local_10c8._1_7_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar9,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
      return 0x26;
    }
  }
  local_10c8 = CONCAT71(local_10c8._1_7_,1);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar9,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
  return 0;
}




/* fmod_url_is_streaming @ 0x1808d2b40 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_url_is_streaming(undefined8 param_1,longlong param_2,longlong param_3,int param_4,longlong param_5,
             undefined4 param_6,undefined2 *param_7,longlong param_8,int param_9,
             undefined1 *param_10)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulonglong uVar13;
  undefined1 auStack_1868 [32];
  byte local_1848 [6144];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1808d2b5a;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1868;
  if (param_10 != (undefined1 *)0x0) {
    *param_10 = 0;
  }
  lVar10 = 7;
  iVar6 = FUN_180845a40(&DAT_180a3bda8,param_2,7);
  if ((iVar6 != 0) && (iVar6 = FUN_180845a40("http:\\\\",param_2,7), iVar6 != 0)) {
    lVar10 = 8;
    iVar6 = FUN_180845a40("https://",param_2,8);
    if ((iVar6 != 0) && (iVar6 = FUN_180845a40("https:\\\\",param_2,8), iVar6 != 0)) {
      lVar10 = 6;
      iVar6 = FUN_180845a40("mms://",param_2,6);
      if ((iVar6 != 0) && (iVar6 = FUN_180845a40("mms:\\\\",param_2,6), iVar6 != 0)) {
        return 0x1f;
      }
      if (param_10 != (undefined1 *)0x0) {
        *param_10 = 1;
      }
    }
  }
  pbVar12 = (byte *)(param_2 + lVar10);
  bVar2 = *pbVar12;
  pbVar11 = pbVar12;
  while ((bVar2 != 0 && (bVar2 != 0x2f))) {
    if (bVar2 == 0x40) {
      bVar4 = true;
      FUN_1808457a0(local_1848 + 0x800,pbVar12,0x1000);
      uVar13 = (longlong)pbVar11 - (longlong)pbVar12;
      if (0xfff < uVar13) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      pbVar12 = pbVar11 + 1;
      local_1848[uVar13 + 0x800] = 0;
      goto LAB_1808d2c6d;
    }
    pbVar1 = pbVar11 + 1;
    pbVar11 = pbVar11 + 1;
    bVar2 = *pbVar1;
  }
  bVar4 = false;
LAB_1808d2c6d:
  bVar2 = *pbVar12;
  pbVar11 = pbVar12;
  while (((bVar2 != 0 && (bVar2 != 0x3a)) && (bVar2 != 0x2f))) {
    pbVar1 = pbVar11 + 1;
    pbVar11 = pbVar11 + 1;
    bVar2 = *pbVar1;
  }
  iVar6 = FUN_1808459e0(pbVar12);
  if (param_4 <= iVar6) {
    return 0x1f;
  }
  FUN_1808457a0(param_3,pbVar12,param_4);
  pbVar11[param_3 - (longlong)pbVar12] = 0;
  if ((*pbVar11 == 0) || (*pbVar11 == 0x2f)) {
    uVar5 = 0x50;
  }
  else {
    pbVar11 = pbVar11 + 1;
    uVar9 = 0;
    uVar13 = uVar9;
    do {
      uVar8 = (uint)uVar9;
      bVar2 = *pbVar11;
      if ((bVar2 == 0) || (9 < (byte)(bVar2 - 0x30))) break;
      bVar3 = pbVar11[1];
      local_1848[uVar13] = bVar2;
      if ((bVar3 == 0) || (((char)bVar3 < '0' || ('9' < (char)bVar3)))) {
        uVar8 = uVar8 + 1;
        pbVar11 = pbVar11 + 1;
        break;
      }
      local_1848[uVar13 + 1] = bVar3;
      bVar2 = pbVar11[2];
      if (((bVar2 == 0) || ((char)bVar2 < '0')) || ('9' < (char)bVar2)) {
        uVar8 = uVar8 + 2;
        pbVar11 = pbVar11 + 2;
        break;
      }
      local_1848[uVar13 + 2] = bVar2;
      bVar2 = pbVar11[3];
      if (((bVar2 == 0) || ((char)bVar2 < '0')) || ('9' < (char)bVar2)) {
        uVar8 = uVar8 + 3;
        pbVar11 = pbVar11 + 3;
        break;
      }
      local_1848[uVar13 + 3] = bVar2;
      pbVar11 = pbVar11 + 4;
      uVar13 = uVar13 + 4;
      uVar8 = uVar8 + 4;
      uVar9 = (ulonglong)uVar8;
    } while ((longlong)uVar13 < 0x800);
    if (0x7ff < (ulonglong)(longlong)(int)uVar8) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_1848[(int)uVar8] = 0;
    iVar6 = atoi((char *)local_1848);
    uVar5 = (short)iVar6;
  }
  *param_7 = uVar5;
  if ((*pbVar11 < 0x21) && ((0x100000601U >> ((longlong)(char)*pbVar11 & 0x3fU) & 1) != 0)) {
    FUN_1808457a0(param_8,&DAT_180ae0560,param_9);
  }
  else {
    iVar6 = FUN_1808459e0(pbVar11);
    if (param_9 <= iVar6) {
      return 0x1f;
    }
    iVar6 = FUN_1808459e0(pbVar11);
    for (pbVar12 = pbVar11 + (longlong)iVar6 + -1;
        (pbVar11 < pbVar12 && ((*pbVar12 == 0x20 || ((byte)(*pbVar12 - 9) < 2))));
        pbVar12 = pbVar12 + -1) {
    }
    FUN_1808457a0(param_8,pbVar11,((int)pbVar12 - (int)pbVar11) + 2);
    pbVar12[(param_8 - (longlong)pbVar11) + 1] = 0;
  }
  if ((bVar4) && (param_5 != 0)) {
    uVar7 = base64(local_1848 + 0x800,param_5,param_6);
    return uVar7;
  }
  return 0;
}




/* FUN_1808d2ec0 @ 0x1808d2ec0 */

undefined8 FUN_1808d2ec0(longlong param_1)

{
  FUN_1808dacf0(*(undefined8 *)(param_1 + 0x1f0));
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
  return 0;
}




/* file @ 0x1808d2ef0 */

void file(longlong param_1)

{
  int iVar1;
  
  if (*(longlong *)(param_1 + 0x1f0) != -1) {
    iVar1 = FUN_1808dacf0();
    *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
    if (iVar1 != 0) {
      return;
    }
  }
  if (*(longlong *)(param_1 + 0x208) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x208),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file_net.cpp",0x309,1);
    *(undefined8 *)(param_1 + 0x208) = 0;
  }
  FUN_180886c00();
  return;
}




/* FUN_1808d2f70 @ 0x1808d2f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1808d2f70(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  longlong *_Dst;
  uint uVar1;
  ulonglong uVar2;
  undefined1 auStack_898 [32];
  longlong *local_878;
  undefined4 local_870;
  longlong *local_868;
  undefined1 *local_860;
  undefined4 local_858;
  char *local_850;
  char local_848 [16];
  undefined1 local_838 [2048];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_898;
  local_848[0] = '\0';
  uVar2 = FUN_1808868d0();
  if ((int)uVar2 == 0) {
    _Dst = param_1 + 0x250;
    *(undefined4 *)param_3 = 0xffffffff;
    memset(_Dst,0,0x1000);
    FUN_1808457a0(param_1 + 0x4c,param_2,0x800);
    local_850 = local_848;
    local_858 = 0x7ff;
    local_860 = local_838;
    local_870 = 0x1000;
    local_878 = _Dst;
    local_868 = param_1 + 0x450;
    uVar2 = fmod_url_is_streaming(param_1,param_1 + 0x4c,param_1 + 0x14c,0x7ff);
    if ((int)uVar2 == 0) {
      if (local_848[0] == (char)uVar2) {
        local_860 = (undefined1 *)((ulonglong)local_860 & 0xffffffff00000000);
        local_870 = CONCAT22(local_870._2_2_,(short)param_1[0x450]);
        local_878 = _Dst;
        local_868 = param_3;
        uVar1 = fmod_file_net(param_1,param_1 + 0x4c,param_1 + 0x14c,local_838);
        uVar2 = (ulonglong)uVar1;
        if (uVar1 == 0) {
          return 0;
        }
      }
      else {
        uVar2 = 0x44;
      }
      (**(code **)(*param_1 + 0x28))(param_1);
    }
  }
  return uVar2;
}




/* icy @ 0x1808d30d0 */

undefined8 icy(longlong param_1,undefined8 param_2,uint param_3,uint *param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 *puVar9;
  uint uVar10;
  longlong lVar11;
  char local_res8;
  byte local_48 [16];
  
  *param_4 = 0;
  if (*(int *)(param_1 + 0x200) != 0) {
    uVar3 = *(uint *)(param_1 + 0x204);
    if (uVar3 == 0) {
      uVar7 = FUN_1808d1a30(param_1,local_48,1);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      memset(*(void **)(param_1 + 0x208),0,0xff1);
      uVar7 = FUN_1808d1a30(param_1,*(undefined8 *)(param_1 + 0x208),(ulonglong)local_48[0] << 4);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      lVar5 = *(longlong *)(param_1 + 0x198);
      local_res8 = (char)uVar7;
      if (lVar5 != 0) {
        FUN_18081cd10(lVar5,0xb);
        local_res8 = '\x01';
      }
      lVar8 = FUN_180845b10(*(undefined8 *)(param_1 + 0x208),"StreamTitle=\'");
      if (lVar8 != 0) {
        *(undefined1 *)(lVar8 + 0xb) = 0;
        lVar11 = lVar8 + 0xd;
        cVar2 = *(char *)(lVar8 + 0xd);
        while ((cVar2 != '\0' && (cVar2 != ';'))) {
          pcVar1 = (char *)(lVar11 + 1);
          lVar11 = lVar11 + 1;
          cVar2 = *pcVar1;
        }
        *(undefined1 *)(lVar11 + -1) = 0;
        puVar9 = (undefined1 *)FUN_180845b10(lVar8 + 0xd,&DAT_180adf4d0);
        if (puVar9 != (undefined1 *)0x0) {
          *puVar9 = 0;
          puVar9 = puVar9 + 3;
        }
        iVar6 = FUN_1808459e0(lVar8 + 0xd);
        metadata(param_1 + 0x210,4,"ARTIST",lVar8 + 0xd,iVar6 + 1,3,1);
        if (puVar9 == (undefined1 *)0x0) {
          *(undefined1 *)(lVar8 + 0xb) = 0x20;
          *(undefined1 *)(lVar11 + -1) = 0x20;
        }
        else {
          iVar6 = FUN_1808459e0(puVar9);
          metadata(param_1 + 0x210,4,"TITLE",puVar9,iVar6 + 1,3,1);
          *(undefined1 *)(lVar8 + 0xb) = 0x20;
          *(undefined1 *)(lVar11 + -1) = 0x20;
          puVar9[-3] = 0x20;
        }
      }
      lVar8 = FUN_180845b10(*(undefined8 *)(param_1 + 0x208),"StreamUrl=\'");
      if (lVar8 != 0) {
        *(undefined1 *)(lVar8 + 9) = 0;
        lVar11 = lVar8 + 0xb;
        cVar2 = *(char *)(lVar8 + 0xb);
        while ((cVar2 != '\0' && (cVar2 != ';'))) {
          pcVar1 = (char *)(lVar11 + 1);
          lVar11 = lVar11 + 1;
          cVar2 = *pcVar1;
        }
        *(undefined1 *)(lVar11 + -1) = 0;
        iVar6 = FUN_1808459e0(lVar8 + 0xb);
        metadata(param_1 + 0x210,4,lVar8,lVar8 + 0xb,iVar6 + 1,3,1);
      }
      if ((local_res8 != '\0') && (lVar5 != 0)) {
        FUN_18081ce70(lVar5,0xb);
      }
      *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x200);
    }
    else if (uVar3 < param_3) {
      param_3 = uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x1f8);
  uVar4 = *(uint *)(param_1 + 0x24);
  if (uVar3 != uVar4) {
    uVar10 = uVar4 - uVar3;
    if (uVar3 + param_3 <= uVar4) {
      uVar10 = param_3;
    }
    if (0x1000 < uVar10) {
      uVar10 = 0x1000;
    }
    uVar3 = *(uint *)(param_1 + 0x204);
    if ((uVar3 != 0) && (uVar3 < uVar10)) {
      uVar10 = uVar3;
    }
    uVar7 = FUN_1808d1a30(param_1,param_2,uVar10);
    if ((int)uVar7 == 0) {
      *param_4 = uVar10;
      *(int *)(param_1 + 0x1f8) = *(int *)(param_1 + 0x1f8) + uVar10;
      if (*(int *)(param_1 + 0x200) != 0) {
        *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) - uVar10;
      }
    }
    return uVar7;
  }
  return 0x10;
}




/* FUN_1808d33d0 @ 0x1808d33d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1808d33d0(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_878 [32];
  longlong *local_858;
  undefined4 local_850;
  longlong *local_848;
  undefined1 *local_840;
  undefined4 local_838;
  undefined8 local_830;
  undefined1 local_828 [2048];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_878;
  memset(local_828,0,0x800);
  iVar1 = (**(code **)(*param_1 + 0x40))(param_1,0);
  if (iVar1 == 0) {
    local_830 = 0;
    local_840 = local_828;
    local_838 = 0x7ff;
    local_850 = 0x1000;
    local_858 = param_1 + 0x250;
    local_848 = param_1 + 0x450;
    iVar1 = fmod_url_is_streaming(param_1,param_1 + 0x4c,param_1 + 0x14c,0x7ff);
    if (iVar1 == 0) {
      local_840 = (undefined1 *)CONCAT44(local_840._4_4_,param_2);
      local_848 = (longlong *)0x0;
      local_850 = CONCAT22(local_850._2_2_,(short)param_1[0x450]);
      local_858 = param_1 + 0x250;
      iVar1 = fmod_file_net(param_1,param_1 + 0x4c,param_1 + 0x14c,local_828);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x3f) = param_2;
      }
    }
  }
  return;
}




/* FUN_1808d3510 @ 0x1808d3510 */

undefined4 FUN_1808d3510(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  if (*(longlong *)(param_1 + 0x198) == 0) {
    return 0x1c;
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x198) + 0x12168);
  if (lVar2 != 0) {
    lVar2 = FUN_1808acde0(lVar2,10);
    if (lVar2 != 0) {
      uVar1 = FUN_1808adc80(lVar2,*(undefined8 *)(param_1 + 0x1f8));
    }
  }
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  return uVar1;
}




/* FUN_1808d3580 @ 0x1808d3580 */

undefined4 FUN_1808d3580(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  
  *param_3 = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  uVar1 = 0x12;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  if (*(longlong *)(param_1 + 0x198) == 0) {
    uVar1 = 0x1c;
  }
  else {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x198) + 0x12168);
    if ((lVar2 != 0) && (lVar2 = FUN_1808acde0(lVar2,10), lVar2 != 0)) {
      uVar1 = fmod_profile_remotefile_resolve(lVar2,param_2,param_3,(undefined8 *)(param_1 + 0x1f8));
    }
  }
  return uVar1;
}




/* FUN_1808d3610 @ 0x1808d3610 */

int FUN_1808d3610(longlong param_1,longlong param_2,uint param_3,uint *param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int local_res8 [2];
  
  *param_4 = 0;
  iVar1 = 0xd;
  if (*(longlong *)(param_1 + 0x198) == 0) {
    return 0x1c;
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x198) + 0x12168);
  if ((lVar2 != 0) && (lVar2 = FUN_1808acde0(lVar2,10), lVar2 != 0)) {
    uVar3 = 0;
    do {
      if (param_3 == 0) break;
      uVar4 = param_3;
      if (0x10000 < param_3) {
        uVar4 = 0x10000;
      }
      local_res8[0] = 0;
      iVar1 = FUN_1808ae3c0(lVar2,*(undefined8 *)(param_1 + 0x1f8),(ulonglong)uVar3 + param_2,uVar4,
                            *(undefined4 *)(param_1 + 0x1f0),local_res8);
      *(int *)(param_1 + 0x1f0) = *(int *)(param_1 + 0x1f0) + local_res8[0];
      param_3 = param_3 - local_res8[0];
      uVar3 = uVar3 + local_res8[0];
    } while (iVar1 == 0);
    *param_4 = uVar3;
  }
  return iVar1;
}




/* FUN_1808d3710 @ 0x1808d3710 */

undefined8 * FUN_1808d3710(undefined8 *param_1)

{
  FUN_180829350();
  *(undefined1 *)((longlong)param_1 + 0xc4) = 1;
  *param_1 = &PTR_FUN_180a60a68;
  return param_1;
}




/* FUN_1808d3770 @ 0x1808d3770 */

void FUN_1808d3770(longlong param_1,undefined1 param_2)

{
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    FUN_18086bca0(*(longlong *)(param_1 + 0xd8),param_1);
  }
  fmod_soundi_lock_data(param_1,param_2);
  return;
}




/* thunk_FUN_18082bba0 @ 0x1808d3800 */

undefined8
thunk_FUN_18082bba0(undefined8 *param_1,ulonglong param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = param_2 & 0xffffffff;
  uVar11 = 0;
  if (((((param_3 - 1U & 0xfffffffc) != 0) || (param_3 == 3)) || ((param_5 - 1U & 0xfffffffc) != 0))
     || (param_5 == 3)) {
    return 0x13;
  }
  uVar8 = 0x20;
  uVar5 = (uint)param_2;
  uVar10 = uVar5;
  if (param_3 != 2) {
    if (param_3 == 4) {
      uVar2 = *(uint *)(param_1 + 0xd);
      uVar10 = uVar11;
      if (uVar2 != 0) {
        iVar1 = *(int *)(param_1 + 5);
        if (iVar1 == 1) {
          uVar9 = 8;
        }
        else if (iVar1 == 2) {
          uVar9 = 0x10;
        }
        else if (iVar1 == 3) {
          uVar9 = 0x18;
        }
        else {
          uVar6 = iVar1 - 4;
          param_2 = (ulonglong)uVar6;
          if ((uVar6 != 0) && (uVar10 = uVar5, uVar6 != 1)) goto LAB_18082bc98;
          uVar9 = 0x20;
        }
        uVar7 = (uVar7 << 3) / uVar9 & 0xffffffff;
        param_2 = uVar7 % (ulonglong)uVar2;
        uVar10 = (uint)(uVar7 / uVar2);
      }
    }
    else {
      uVar10 = uVar11;
      if (param_3 == 1) {
        uVar10 = (uint)(longlong)
                       ((float)uVar7 * DAT_180b268a0 * *(float *)((longlong)param_1 + 0x6c));
      }
    }
  }
LAB_18082bc98:
  uVar5 = param_4;
  if (param_5 != 2) {
    uVar5 = 0;
    if (param_5 == 4) {
      uVar2 = *(uint *)(param_1 + 0xd);
      if (uVar2 != 0) {
        iVar1 = *(int *)(param_1 + 5);
        if (iVar1 == 1) {
          uVar8 = 8;
        }
        else if (iVar1 == 2) {
          uVar8 = 0x10;
        }
        else if (iVar1 == 3) {
          uVar8 = 0x18;
        }
        else if ((iVar1 != 4) && (uVar5 = param_4, iVar1 != 5)) goto LAB_18082bd15;
        uVar7 = ((ulonglong)param_4 << 3) / uVar8 & 0xffffffff;
        param_2 = uVar7 % (ulonglong)uVar2;
        uVar5 = (uint)(uVar7 / uVar2);
      }
    }
    else if (param_5 == 1) {
      uVar5 = (uint)(longlong)
                    ((float)param_4 * DAT_180b268a0 * *(float *)((longlong)param_1 + 0x6c));
    }
  }
LAB_18082bd15:
  uVar2 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar2 <= uVar10) {
    uVar10 = uVar11;
  }
  if (uVar2 <= uVar5) {
    uVar5 = uVar2 - 1;
  }
  if (uVar5 == 0) {
    uVar5 = uVar2 - 1;
  }
  if (uVar10 < uVar5) {
    *(uint *)((longlong)param_1 + 0x4c) = uVar10;
    *(uint *)(param_1 + 10) = (uVar5 - uVar10) + 1;
    cVar3 = (**(code **)*param_1)(param_1,param_2);
    if ((cVar3 != '\0') &&
       (((*(int *)((longlong)param_1 + 0x4c) != 0 ||
         (*(int *)(param_1 + 10) != *(int *)((longlong)param_1 + 0x44))) &&
        ((*(byte *)((longlong)param_1 + 0x2c) & 6) != 0)))) {
      LOCK();
      *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 0x10;
      UNLOCK();
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1f;
  }
  return uVar4;
}




/* thunk_FUN_18082bd90 @ 0x1808d3810 */

undefined8 thunk_FUN_18082bd90(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 7) != 0) {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c);
    uVar4 = uVar3 & 0xfffffff8;
    *(uint *)((longlong)param_1 + 0x2c) = uVar4;
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) != 0) {
        uVar4 = uVar4 | 2;
        goto LAB_18082bddc;
      }
      if ((param_2 & 4) != 0) {
        uVar4 = uVar4 | 4;
        goto LAB_18082bddc;
      }
    }
    else {
      uVar4 = uVar4 | 1;
LAB_18082bddc:
      *(uint *)((longlong)param_1 + 0x2c) = uVar4;
    }
    cVar2 = (**(code **)*param_1)();
    if ((cVar2 != '\0') && ((uVar3 & 7) != (uVar4 & 7))) {
      if (((param_2 & 6) != 0) && (-1 < (char)*(undefined4 *)(param_1 + 0xb))) {
        LOCK();
        *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) & 0xffffffb7;
        UNLOCK();
        if (param_1[0x17] != 0) {
          LOCK();
          puVar1 = (uint *)(param_1[0x17] + 0x58);
          *puVar1 = *puVar1 & 0xffffffb7;
          UNLOCK();
        }
      }
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) & 0xfffffff8;
      *(uint *)(param_1[0x2f] + 0x38) =
           *(uint *)(param_1[0x2f] + 0x38) | *(uint *)((longlong)param_1 + 0x2c) & 7;
    }
  }
  if ((param_2 >> 0x12 & 1) == 0) {
    if ((param_2 >> 0x13 & 1) != 0) {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfffbffff | 0x80000;
      goto LAB_18082be5f;
    }
  }
  else {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfff7ffff | 0x40000;
LAB_18082be5f:
    *(uint *)((longlong)param_1 + 0x2c) = uVar3;
  }
  if ((param_2 >> 0x14 & 1) == 0) {
    if ((param_2 >> 0x15 & 1) == 0) {
      if ((param_2 >> 0x16 & 1) == 0) {
        if ((param_2 >> 0x17 & 1) == 0) {
          if ((param_2 >> 0x1a & 1) == 0) goto LAB_18082bec7;
          uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x4000000;
        }
        else {
          uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x800000;
        }
      }
      else {
        uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x400000;
      }
    }
    else {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x200000;
    }
  }
  else {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x100000;
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar3;
LAB_18082bec7:
  uVar3 = *(uint *)((longlong)param_1 + 0x2c) | 0x40000000;
  if ((param_2 >> 0x1e & 1) == 0) {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xbfffffff;
  }
  uVar4 = uVar3 | 0x80000000;
  if (-1 < (int)param_2) {
    uVar4 = uVar3 & 0x7fffffff;
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar4;
  cVar2 = (**(code **)*param_1)(param_1);
  if (cVar2 == '\0') {
    if ((param_2 >> 0x11 & 1) == 0) {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfffdffff;
    }
    else {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) | 0x20000;
    }
    *(uint *)((longlong)param_1 + 0x2c) = uVar3;
  }
  if ((param_2 & 8) == 0) {
    if ((param_2 & 0x10) != 0) {
      *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xfffffff7 | 0x10;
    }
    return 0;
  }
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xffffffef | 8;
  return 0;
}




/* FUN_1808d3840 @ 0x1808d3840 */

int FUN_1808d3840(longlong param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  
  param_1 = param_1 - (longlong)param_2;
  do {
    sVar1 = *(short *)(param_1 + (longlong)param_2);
    sVar2 = *param_2;
    param_2 = param_2 + 1;
    if (sVar1 == 0) break;
  } while (sVar1 == sVar2);
  return (int)sVar1 - (int)sVar2;
}




/* string @ 0x1808d3870 */

void string(short *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        (int)((longlong)psVar3 - (longlong)param_1 >> 1) * 2 + 2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_stringw.cpp",0xca,0,0,1
                       );
  if (lVar2 != 0) {
    lVar2 = lVar2 - (longlong)param_1;
    do {
      sVar1 = *param_1;
      *(short *)(lVar2 + (longlong)param_1) = sVar1;
      param_1 = param_1 + 1;
    } while (sVar1 != 0);
  }
  return;
}




/* FUN_1808d3900 @ 0x1808d3900 */

longlong FUN_1808d3900(longlong param_1,short *param_2,int param_3)

{
  short sVar1;
  longlong lVar2;
  
  lVar2 = param_1 - (longlong)param_2;
  do {
    if (param_3 == 0) {
      return param_1;
    }
    sVar1 = *param_2;
    *(short *)(lVar2 + (longlong)param_2) = sVar1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  } while (sVar1 != 0);
  return param_1;
}




/* FUN_1808d3930 @ 0x1808d3930 */

char * FUN_1808d3930(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  cVar2 = *param_1;
  pcVar1 = param_1;
  pcVar3 = param_1;
  while (cVar2 != '\0') {
    *pcVar3 = cVar2;
    pcVar1 = pcVar1 + 2;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  *pcVar3 = '\0';
  return param_1;
}




/* FUN_1808d3970 @ 0x1808d3970 */

undefined8 FUN_1808d3970(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_180865190(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30),
                        *(undefined8 *)(param_1 + 0x68),0,1);
  if ((int)uVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x10) + 1;
    memcpy((void *)(*(longlong *)(param_1 + 0x60) + (longlong)(iVar2 * *(int *)(param_1 + 0x28)) * 8
                   ),*(void **)(param_1 + 0x68),(longlong)iVar2 << 3);
    memset(*(void **)(param_1 + 0x78),0,(longlong)(*(int *)(param_1 + 0x10) + 1) << 3);
    iVar2 = FUN_180842160(1);
    if (iVar2 == 0) {
      iVar2 = FUN_180842160(0);
      if (iVar2 == 0) {
        uVar3 = FUN_1808d3a50(param_1);
      }
      else {
        uVar3 = FUN_180900fc0();
      }
    }
    else {
      uVar3 = FUN_180900d40(param_1);
    }
    if ((int)uVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x10);
      *(int *)(param_1 + 0x5c) = iVar2;
      if ((*(int *)(param_1 + 0x1c) + 1) * *(int *)(param_1 + 0x10) <= iVar2) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      piVar1 = (int *)(param_1 + 0x54);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x20) + -1;
      }
      piVar1 = (int *)(param_1 + 0x28);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x20) + -1;
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_1808d3a50 @ 0x1808d3a50 */

undefined8 FUN_1808d3a50(longlong param_1)

{
  longlong *plVar1;
  float *pfVar2;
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
  longlong lVar19;
  uint uVar20;
  uint *puVar21;
  undefined8 uVar22;
  longlong lVar23;
  uint *puVar24;
  float *pfVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  float *pfVar30;
  longlong lVar31;
  float *pfVar32;
  int iVar33;
  float *pfVar34;
  int iVar35;
  float fVar36;
  
  iVar27 = 0;
  iVar35 = 0;
  plVar1 = (longlong *)(param_1 + 0x78);
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      iVar33 = *(int *)(param_1 + 0x10) + 1;
      iVar26 = ((*(int *)(param_1 + 0x18) + iVar35 + *(int *)(param_1 + 0x54)) %
               *(int *)(param_1 + 0x20)) * iVar33;
      iVar33 = iVar33 * iVar35;
      pfVar34 = (float *)(*(longlong *)(param_1 + 0x60) + (longlong)iVar26 * 8);
      pfVar32 = (float *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar33 * 8);
      pfVar30 = (float *)*plVar1;
      for (iVar28 = *(int *)(param_1 + 0x10) >> 2; iVar28 != 0; iVar28 = iVar28 + -1) {
        fVar36 = pfVar32[2];
        fVar3 = pfVar34[2];
        fVar4 = pfVar34[3];
        fVar5 = *pfVar32;
        fVar6 = pfVar34[5];
        fVar7 = pfVar32[6];
        fVar8 = *pfVar34;
        fVar9 = pfVar34[1];
        fVar10 = pfVar34[6];
        fVar11 = pfVar34[7];
        fVar12 = pfVar32[7];
        fVar13 = pfVar34[4];
        pfVar34 = pfVar34 + 8;
        fVar14 = pfVar32[5];
        fVar15 = pfVar32[3];
        fVar16 = pfVar32[4];
        fVar17 = pfVar32[3];
        fVar18 = pfVar32[1];
        pfVar25 = pfVar32 + 1;
        pfVar32 = pfVar32 + 8;
        *pfVar30 = (fVar5 * fVar8 - fVar9 * *pfVar25) + *pfVar30;
        pfVar30[1] = fVar5 * fVar9 + fVar8 * fVar18 + pfVar30[1];
        pfVar30[2] = (fVar36 * fVar3 - fVar4 * fVar15) + pfVar30[2];
        pfVar30[3] = fVar36 * fVar4 + fVar3 * fVar17 + pfVar30[3];
        pfVar30[4] = (fVar16 * fVar13 - fVar6 * fVar14) + pfVar30[4];
        pfVar30[5] = fVar6 * fVar16 + fVar13 * fVar14 + pfVar30[5];
        pfVar30[6] = (fVar7 * fVar10 - fVar11 * fVar12) + pfVar30[6];
        pfVar30[7] = fVar11 * fVar7 + fVar10 * fVar12 + pfVar30[7];
        pfVar30 = pfVar30 + 8;
      }
      iVar28 = *(int *)(param_1 + 0x10);
      lVar31 = (longlong)iVar28;
      iVar35 = iVar35 + 1;
      lVar19 = *(longlong *)(param_1 + 0x60);
      lVar29 = (longlong)(iVar28 + iVar26);
      lVar23 = (longlong)(iVar28 + iVar33);
      fVar36 = *(float *)(*(longlong *)(param_1 + 0x70) + lVar23 * 8);
      fVar3 = *(float *)(*(longlong *)(param_1 + 0x70) + 4 + lVar23 * 8);
      fVar4 = *(float *)(lVar19 + lVar29 * 8);
      lVar23 = *plVar1;
      fVar5 = *(float *)(lVar19 + 4 + lVar29 * 8);
      *(float *)(lVar23 + 4 + lVar31 * 8) =
           fVar3 * *(float *)(lVar19 + lVar29 * 8) + fVar36 * *(float *)(lVar19 + 4 + lVar29 * 8) +
           *(float *)(lVar23 + 4 + lVar31 * 8);
      *(float *)(lVar23 + lVar31 * 8) =
           (fVar36 * fVar4 - fVar3 * fVar5) + *(float *)(lVar23 + lVar31 * 8);
    } while (iVar35 < *(int *)(param_1 + 0x14));
  }
  uVar20 = DAT_180b28980;
  lVar19 = *plVar1;
  lVar23 = (longlong)*(int *)(param_1 + 0x24);
  iVar35 = *(int *)(param_1 + 0x10);
  puVar24 = (uint *)(lVar23 * 8 + -0xc + lVar19);
  *puVar24 = *(uint *)(lVar19 + 0x14) ^ DAT_180b28980;
  *(uint *)(lVar19 + -0x14 + lVar23 * 8) = *(uint *)(lVar19 + 0x1c) ^ uVar20;
  *(uint *)(lVar19 + -0x1c + lVar23 * 8) = *(uint *)(lVar19 + 0x24) ^ uVar20;
  iVar35 = (iVar35 >> 2) + -1;
  if (iVar35 != 0) {
    puVar21 = (uint *)(lVar19 + 0x34);
    do {
      puVar24[-6] = puVar21[-2] ^ uVar20;
      puVar24[-8] = *puVar21 ^ uVar20;
      puVar24[-10] = puVar21[2] ^ uVar20;
      puVar24[-0xc] = puVar21[4] ^ uVar20;
      iVar35 = iVar35 + -1;
      puVar21 = puVar21 + 8;
      puVar24 = puVar24 + -8;
    } while (iVar35 != 0);
  }
  uVar22 = FUN_1808653e0(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x78),
                         *(undefined8 *)(param_1 + 0x80),0,1);
  if ((int)uVar22 == 0) {
    pfVar30 = *(float **)(param_1 + 0x80);
    pfVar34 = (float *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x5c) * 4);
    pfVar25 = *(float **)(param_1 + 0x40);
    pfVar32 = pfVar30 + *(int *)(param_1 + 0x10);
    fVar36 = DAT_180b26e1c / (float)*(int *)(param_1 + 0x24);
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        fVar3 = pfVar30[1];
        iVar27 = iVar27 + 4;
        fVar4 = pfVar30[2];
        fVar5 = pfVar30[3];
        pfVar2 = pfVar32 + 1;
        fVar6 = pfVar32[2];
        fVar7 = pfVar32[3];
        fVar13 = *pfVar32;
        pfVar32 = pfVar32 + 4;
        fVar8 = *pfVar25;
        fVar9 = *pfVar30;
        fVar10 = pfVar25[1];
        fVar11 = pfVar25[2];
        fVar12 = pfVar25[3];
        pfVar25[1] = *pfVar2;
        pfVar30 = pfVar30 + 4;
        pfVar25[2] = fVar6;
        pfVar25[3] = fVar7;
        *pfVar25 = fVar13;
        pfVar25 = pfVar25 + 4;
        *pfVar34 = (fVar8 + fVar9) * fVar36;
        pfVar34[1] = (fVar3 + fVar10) * fVar36;
        pfVar34[2] = (fVar4 + fVar11) * fVar36;
        pfVar34[3] = (fVar5 + fVar12) * fVar36;
        pfVar34 = pfVar34 + 4;
      } while (iVar27 < *(int *)(param_1 + 0x10));
    }
    uVar22 = 0;
  }
  return uVar22;
}




/* FUN_1808d3ec0 @ 0x1808d3ec0 */

undefined8 FUN_1808d3ec0(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  memset(*(void **)(param_1 + 0x78),0,(longlong)(*(int *)(param_1 + 0x10) + 1) << 3);
  iVar2 = FUN_180842160(1);
  if (iVar2 == 0) {
    iVar2 = FUN_180842160(0);
    if (iVar2 == 0) {
      uVar3 = FUN_1808d3a50(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    else {
      uVar3 = FUN_180900fc0();
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
  }
  else {
    uVar3 = FUN_180900d40(param_1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x5c) = iVar2;
  if ((*(int *)(param_1 + 0x1c) + 1) * *(int *)(param_1 + 0x10) <= iVar2) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x54);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x20) + -1;
  }
  return 0;
}




/* FUN_1808d3f60 @ 0x1808d3f60 */

void FUN_1808d3f60(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar4 = 0;
  lVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 0x10;
  if (((*(int *)(param_1 + 0x1c) != 0) &&
      (lVar8 = *(longlong *)(param_1 + 0x38), lVar8 != *(longlong *)(param_1 + 0x80))) &&
     (lVar8 != 0)) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                  ,0xa4);
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  lVar8 = *(longlong *)(param_1 + 0x68);
  if (lVar8 != 0) {
    lVar1 = *(longlong *)(&DAT_180d40970 + lVar5);
    if (lVar8 == lVar1) {
      if ((*(int *)(&DAT_180d4097c + lVar5) != 0) &&
         (iVar2 = *(int *)(&DAT_180d4097c + lVar5) + -1, *(int *)(&DAT_180d4097c + lVar5) = iVar2,
         iVar2 == 0)) {
        FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                      ,0xb3);
        *(longlong *)(&DAT_180d40970 + lVar5) = 0;
      }
    }
    else {
      FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar8,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                    ,0xac);
    }
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x30),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                  ,0xbc);
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  if (*(longlong *)(param_1 + 0x80) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x80),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                  ,0xc1);
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x60),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                  ,0xc6);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x70),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                  ,0xcb);
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    lVar5 = *(longlong *)(param_1 + 8);
    if (lVar5 != 0) {
      FUN_18081cd10(lVar5,0x13);
    }
    lVar8 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 0x40;
    piVar3 = (int *)(&DAT_180d4077c + lVar8);
    uVar7 = uVar4;
    do {
      if ((piVar3[-1] == *(int *)(param_1 + 0x24)) && (*piVar3 = *piVar3 + -1, *piVar3 == 0)) {
        puVar6 = (undefined8 *)(&DAT_180d40770 + (longlong)(int)uVar7 * 0x10 + lVar8);
        fmod_fft_init(*puVar6);
        *puVar6 = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        break;
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 4;
    } while ((longlong)uVar4 < 4);
    *(undefined8 *)(param_1 + 0x48) = 0;
    if ((lVar5 != 0) && (lVar5 != 0)) {
      FUN_18081ce70(lVar5,0x13);
    }
  }
  FUN_18086cb10(param_1);
  return;
}




/* FUN_1808d41b0 @ 0x1808d41b0 */

ulonglong FUN_1808d41b0(longlong param_1,longlong param_2,int param_3,int param_4,undefined8 param_5
                       ,undefined8 param_6,uint param_7,int param_8,undefined8 param_9,
                       undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong *plVar7;
  uint uVar8;
  longlong lVar9;
  bool bVar10;
  
  lVar9 = (ulonglong)*(uint *)(param_2 + 0x110b0) * 0x10;
  iVar1 = param_8;
  uVar3 = FUN_18086d260();
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar3 = 0;
  lVar4 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(param_1 + 0x24) << 2,
                        0x10,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                        ,0x2d,0,param_7,iVar1,param_9,param_10,param_11,param_12);
  *(longlong *)(param_1 + 0x30) = lVar4;
  if (lVar4 != 0) {
    lVar4 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(int *)(param_1 + 0x24) << 2,
                          0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                          ,0x2f,0,param_7,iVar1,param_9,param_10,param_11,param_12);
    *(longlong *)(param_1 + 0x80) = lVar4;
    if (lVar4 != 0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(longlong *)(param_1 + 0x38) = lVar4;
      }
      else {
        lVar4 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              (*(int *)(param_1 + 0x1c) + 1) * *(int *)(param_1 + 0x10) * 4,0x10,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                              ,0x33,0,param_7,iVar1,param_9,param_10,param_11,param_12);
        *(longlong *)(param_1 + 0x38) = lVar4;
        if (lVar4 == 0) {
          return 0x26;
        }
      }
      lVar4 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            (*(int *)(param_1 + 0x10) + 1) * *(int *)(param_1 + 0x20) * 8,0x10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                            ,0x3a,0,param_7,iVar1,param_9,param_10,param_11,param_12);
      *(longlong *)(param_1 + 0x60) = lVar4;
      if (lVar4 != 0) {
        lVar4 = FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              (*(int *)(param_1 + 0x10) + 1) * *(int *)(param_1 + 0x14) * 8,0x10,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                              ,0x3c,0,param_7 & 0xffffff00);
        *(longlong *)(param_1 + 0x70) = lVar4;
        if (lVar4 != 0) {
          if ((param_4 == 0) ||
             ((*(int *)(&DAT_180d40978 + lVar9) != 0 && (*(int *)(&DAT_180d40978 + lVar9) < param_3)
              ))) {
            lVar9 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                  *(int *)(param_1 + 0x24) << 3,0x10,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                                  ,0x52,0);
            *(longlong *)(param_1 + 0x68) = lVar9;
            if (lVar9 == 0) {
              return 0x26;
            }
          }
          else {
            lVar4 = *(longlong *)(&DAT_180d40970 + lVar9);
            if ((lVar4 == 0) && (*(int *)(&DAT_180d4097c + lVar9) == 0)) {
              lVar4 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_4 << 4,0x10,
                                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                                    ,0x47,0);
              *(longlong *)(&DAT_180d40970 + lVar9) = lVar4;
              if (lVar4 == 0) {
                return 0x26;
              }
              *(int *)(&DAT_180d40978 + lVar9) = param_4;
            }
            *(longlong *)(param_1 + 0x68) = lVar4;
            *(int *)(&DAT_180d4097c + lVar9) = *(int *)(&DAT_180d4097c + lVar9) + 1;
          }
          *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x68);
          iVar1 = *(int *)(param_1 + 0x20) + -1;
          *(undefined4 *)(param_1 + 0x50) = 0;
          *(int *)(param_1 + 0x28) = iVar1;
          *(int *)(param_1 + 0x54) = iVar1;
          *(undefined8 *)(param_1 + 0x58) = 0;
          uVar5 = FUN_18081fb50(param_2,param_1 + 0x58,0);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if ((*(int *)(param_1 + 0x1c) + 1) * *(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x58))
          {
            *(undefined4 *)(param_1 + 0x58) = 0;
          }
          lVar9 = *(longlong *)(param_1 + 8);
          bVar10 = lVar9 != 0;
          if (bVar10) {
            FUN_18081cd10(lVar9,0x13);
          }
          lVar4 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 0x40;
          piVar6 = (int *)(&DAT_180d40778 + lVar4);
          uVar5 = uVar3;
          while( true ) {
            uVar8 = (uint)uVar5;
            if ((*piVar6 == 0) || (*piVar6 == *(int *)(param_1 + 0x24))) break;
            uVar8 = uVar8 + 1;
            uVar5 = (ulonglong)uVar8;
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 4;
            if (3 < (longlong)uVar3) {
LAB_1808d458a:
              if (uVar8 != 4) {
                if ((bVar10) && (lVar9 != 0)) {
                  FUN_18081ce70(lVar9,0x13);
                }
                return 0;
              }
              uVar3 = 0x1c;
LAB_1808d4594:
              if (!bVar10) {
                return uVar3;
              }
              if (lVar9 != 0) {
                FUN_18081ce70(lVar9,0x13);
                return uVar3;
              }
              return uVar3;
            }
          }
          plVar7 = (longlong *)(&DAT_180d40770 + (longlong)(int)uVar8 * 0x10 + lVar4);
          *(undefined4 *)(plVar7 + 1) = *(undefined4 *)(param_1 + 0x24);
          if (*(int *)((longlong)plVar7 + 0xc) == 0) {
            lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_cpu.cpp"
                                  ,0x79,0);
            *plVar7 = lVar4;
            if (lVar4 == 0) {
              uVar3 = 0x26;
              goto LAB_1808d4594;
            }
            uVar2 = fmod_fft_compute(lVar4,*(undefined4 *)(param_1 + 0x24),0 < param_8);
            uVar3 = (ulonglong)uVar2;
            if (uVar2 != 0) {
              fmod_fft_init(*plVar7);
              *plVar7 = 0;
              goto LAB_1808d4594;
            }
          }
          *(longlong *)(param_1 + 0x48) = *plVar7;
          *(int *)((longlong)plVar7 + 0xc) = *(int *)((longlong)plVar7 + 0xc) + 1;
          goto LAB_1808d458a;
        }
      }
    }
  }
  return 0x26;
}




/* FUN_1808d45f0 @ 0x1808d45f0 */

undefined8
FUN_1808d45f0(longlong *param_1,void *param_2,longlong param_3,int param_4,float param_5,
             float param_6,int param_7)

{
  int iVar1;
  undefined8 uVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  
  lVar4 = (longlong)param_7;
  lVar9 = (longlong)param_4;
  if (param_4 < param_7) {
    uVar2 = 0x1c;
  }
  else {
    memcpy((void *)(param_1[6] + (longlong)(int)param_1[10] * 4),param_2,lVar9 * 4);
    *(int *)(param_1 + 10) = (int)param_1[10] + param_4;
    if ((int)param_1[10] == (int)param_1[2]) {
      uVar2 = (**(code **)(*param_1 + 0x18))(param_1);
      *(undefined4 *)(param_1 + 10) = 0;
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    plVar7 = param_1 + 0xb;
    iVar6 = 0;
    lVar8 = 0;
    if (3 < lVar4) {
      pfVar3 = (float *)(param_3 + 8);
      lVar5 = (lVar4 - 4U >> 2) + 1;
      lVar8 = lVar5 * 4;
      do {
        pfVar3[-2] = param_5 * *(float *)(param_1[7] + (longlong)((int)*plVar7 + iVar6) * 4) +
                     pfVar3[-2];
        fVar10 = param_5 + param_6 + param_6;
        pfVar3[-1] = (param_5 + param_6) *
                     *(float *)(param_1[7] + 4 + (longlong)((int)*plVar7 + iVar6) * 4) + pfVar3[-1];
        fVar11 = fVar10 + param_6;
        *pfVar3 = fVar10 * *(float *)(param_1[7] + 8 + (longlong)((int)*plVar7 + iVar6) * 4) +
                  *pfVar3;
        param_5 = fVar11 + param_6;
        iVar1 = (int)*plVar7 + iVar6;
        iVar6 = iVar6 + 4;
        pfVar3[1] = fVar11 * *(float *)(param_1[7] + 0xc + (longlong)iVar1 * 4) + pfVar3[1];
        pfVar3 = pfVar3 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    for (; lVar8 < lVar4; lVar8 = lVar8 + 1) {
      iVar1 = (int)*plVar7 + iVar6;
      iVar6 = iVar6 + 1;
      *(float *)(param_3 + lVar8 * 4) =
           param_5 * *(float *)(param_1[7] + (longlong)iVar1 * 4) + *(float *)(param_3 + lVar8 * 4);
      param_5 = param_5 + param_6;
    }
    plVar7 = param_1 + 0xb;
    lVar4 = (longlong)iVar6;
    if (lVar4 < lVar9) {
      if (3 < lVar9 - lVar4) {
        pfVar3 = (float *)(param_3 + 8 + lVar4 * 4);
        lVar8 = ((lVar9 - lVar4) - 4U >> 2) + 1;
        lVar4 = lVar4 + lVar8 * 4;
        do {
          pfVar3[-2] = param_5 * *(float *)(param_1[7] + (longlong)((int)*plVar7 + iVar6) * 4) +
                       pfVar3[-2];
          pfVar3[-1] = param_5 * *(float *)(param_1[7] + 4 + (longlong)((int)*plVar7 + iVar6) * 4) +
                       pfVar3[-1];
          *pfVar3 = param_5 * *(float *)(param_1[7] + 8 + (longlong)((int)*plVar7 + iVar6) * 4) +
                    *pfVar3;
          iVar1 = (int)*plVar7 + iVar6;
          iVar6 = iVar6 + 4;
          pfVar3[1] = param_5 * *(float *)(param_1[7] + 0xc + (longlong)iVar1 * 4) + pfVar3[1];
          pfVar3 = pfVar3 + 4;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
      }
      for (; lVar4 < lVar9; lVar4 = lVar4 + 1) {
        iVar1 = (int)param_1[0xb] + iVar6;
        iVar6 = iVar6 + 1;
        *(float *)(param_3 + lVar4 * 4) =
             param_5 * *(float *)(param_1[7] + (longlong)iVar1 * 4) +
             *(float *)(param_3 + lVar4 * 4);
      }
    }
    plVar7 = param_1 + 0xb;
    *(int *)plVar7 = (int)*plVar7 + param_4;
    if ((*(int *)((longlong)param_1 + 0x1c) + 1) * (int)param_1[2] <= (int)*plVar7) {
      *(int *)plVar7 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1808d48c0 @ 0x1808d48c0 */

undefined8 FUN_1808d48c0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18086d6d0();
  if ((int)uVar1 == 0) {
    memset(*(void **)(param_1 + 0x60),0,
           (longlong)(*(int *)(param_1 + 0x10) + 1) * (longlong)*(int *)(param_1 + 0x20) * 8);
    memset(*(void **)(param_1 + 0x30),0,(longlong)*(int *)(param_1 + 0x24) << 2);
    memset(*(void **)(param_1 + 0x80),0,(longlong)*(int *)(param_1 + 0x10) << 2);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1808d4930 @ 0x1808d4930 */

undefined8 FUN_1808d4930(longlong param_1,longlong param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  lVar7 = (longlong)(int)uVar5;
  if (param_3 == 1) {
    lVar3 = 8;
  }
  else if (param_3 == 2) {
    lVar3 = 0x10;
  }
  else if (param_3 == 3) {
    lVar3 = 0x18;
  }
  else {
    if ((param_3 != 4) && (param_3 != 5)) goto LAB_1808d499f;
    lVar3 = 0x20;
  }
  uVar5 = (uint)((ulonglong)uVar5 * lVar3 >> 3);
LAB_1808d499f:
  memset((void *)(*(longlong *)(param_1 + 0x30) + lVar7 * 4),0,lVar7 * 4);
  uVar1 = DAT_180b26e1c;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    iVar8 = 0;
    do {
      iVar9 = param_5;
      if (*(int *)(param_1 + 0x10) <= param_5) {
        iVar9 = *(int *)(param_1 + 0x10);
      }
      FUN_1808c9d50(*(undefined8 *)(param_1 + 0x30),iVar8 + param_2,5,param_3,iVar9,1,param_4,uVar1,
                    1);
      memset((void *)(*(longlong *)(param_1 + 0x30) + (longlong)iVar9 * 4),0,
             (longlong)(*(int *)(param_1 + 0x24) - iVar9) << 2);
      uVar4 = FUN_180865190(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30),
                            *(undefined8 *)(param_1 + 0x68),0,1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar2 = *(int *)(param_1 + 0x10) + 1;
      memcpy((void *)(*(longlong *)(param_1 + 0x70) + (longlong)(iVar2 * iVar6) * 8),
             *(void **)(param_1 + 0x68),(longlong)iVar2 << 3);
      param_5 = param_5 - iVar9;
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + uVar5 * param_4;
    } while (iVar6 < *(int *)(param_1 + 0x14));
  }
  memset(*(void **)(param_1 + 0x30),0,(longlong)*(int *)(param_1 + 0x10) << 2);
  memset(*(void **)(param_1 + 0x68),0,(longlong)*(int *)(param_1 + 0x24) << 3);
  return 0;
}




/* FUN_1808d4b00 @ 0x1808d4b00 */

undefined8 FUN_1808d4b00(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  
  uVar2 = *(undefined8 *)
           (&DAT_180d42070 +
           ((longlong)*(int *)(param_1 + 0x154) + (longlong)*(int *)(param_1 + 0x150) * 2) * 8);
  FUN_180842320(uVar2);
  ppuVar4 = (undefined **)
            (&PTR_LOOP_180cf0450)
            [((longlong)*(int *)(param_1 + 0x154) + (longlong)*(int *)(param_1 + 0x150) * 2) * 3];
  if (ppuVar4 !=
      &PTR_LOOP_180cf0450 +
      ((longlong)*(int *)(param_1 + 0x154) + (longlong)*(int *)(param_1 + 0x150) * 2) * 3) {
    do {
      puVar3 = ppuVar4[2];
      iVar1 = *(int *)(puVar3 + 0x88);
      while (0 < iVar1) {
        FUN_18084d680((longlong)*(int *)(param_1 + 0x154) * 0x3c + 0x109f8 +
                      *(longlong *)(puVar3 + 8));
        FUN_1808d3ec0(puVar3);
        LOCK();
        *(int *)(puVar3 + 0x88) = *(int *)(puVar3 + 0x88) + -1;
        UNLOCK();
        FUN_18084d6a0((longlong)*(int *)(param_1 + 0x154) * 0x3c + 0x109f8 +
                      *(longlong *)(puVar3 + 8),0x5a);
        iVar1 = *(int *)(puVar3 + 0x88);
      }
      ppuVar4 = (undefined **)*ppuVar4;
    } while (ppuVar4 !=
             &PTR_LOOP_180cf0450 +
             ((longlong)*(int *)(param_1 + 0x154) + (longlong)*(int *)(param_1 + 0x150) * 2) * 3);
  }
  FUN_1808423c0(uVar2);
  return 0;
}




/* FUN_1808d4c40 @ 0x1808d4c40 */

undefined8 * FUN_1808d4c40(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3b268;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1808d4c70 @ 0x1808d4c70 */

undefined8 FUN_1808d4c70(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_180865190(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x30),
                        *(undefined8 *)(param_1 + 0x68),0,1);
  if ((int)uVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x10) + 1;
    memcpy((void *)(*(longlong *)(param_1 + 0x60) + (longlong)(iVar2 * *(int *)(param_1 + 0x28)) * 8
                   ),*(void **)(param_1 + 0x68),(longlong)iVar2 << 3);
    piVar1 = (int *)(param_1 + 0x28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x20) + -1;
    }
    LOCK();
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
    UNLOCK();
    if (*(longlong *)
         (&DAT_180d40b18 +
         ((longlong)*(int *)(param_1 + 0xa8) +
         (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 0x158) != 0) {
      FUN_180842bd0();
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_1808d4d10 @ 0x1808d4d10 */

undefined4 FUN_1808d4d10(longlong param_1)

{
  longlong *plVar1;
  undefined **ppuVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  uVar4 = *(undefined8 *)
           (&DAT_180d420f0 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 8);
  FUN_180842320(uVar4);
  uVar5 = *(undefined8 *)
           (&DAT_180d42070 +
           ((longlong)*(int *)(param_1 + 0xa8) +
           (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 8);
  FUN_180842320(uVar5);
  plVar1 = (longlong *)(param_1 + 0x90);
  **(longlong **)(param_1 + 0x98) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x98);
  *(longlong **)(param_1 + 0x98) = plVar1;
  *plVar1 = (longlong)plVar1;
  uVar8 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0);
  lVar3 = uVar8 * 2;
  lVar10 = *(int *)(param_1 + 0xa8) + lVar3;
  ppuVar2 = &PTR_LOOP_180cf0450 + lVar10 * 3;
  if (((undefined **)*ppuVar2 == ppuVar2) &&
     ((undefined **)(&PTR_LOOP_180cf0458)[lVar10 * 3] == ppuVar2)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  uVar11 = 0;
  if (*(longlong *)(param_1 + 0x78) != 0) {
    piVar9 = (int *)(&DAT_180d41f78 + uVar8 * 0x20);
    uVar8 = uVar11;
    do {
      if (*piVar9 == *(int *)(param_1 + 0x24)) {
        lVar10 = (longlong)(int)uVar8;
        *(int *)(&DAT_180d41f7c + (lVar10 + lVar3) * 0x10) =
             *(int *)(&DAT_180d41f7c + (lVar10 + lVar3) * 0x10) + -1;
        lVar3 = lVar10 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2;
        if (*(int *)(&DAT_180d41f7c + lVar3 * 0x10) == 0) {
          FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        *(undefined8 *)(&DAT_180d41f70 + lVar3 * 0x10),
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_async.cpp"
                        ,0x102);
          *(undefined8 *)
           (&DAT_180d41f70 +
           (lVar10 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 0x10) = 0;
          *(undefined4 *)
           (&DAT_180d41f78 +
           (lVar10 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 0x10) = 0;
        }
        break;
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar11 = uVar11 + 1;
      piVar9 = piVar9 + 4;
    } while ((longlong)uVar11 < 2);
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  FUN_1808423c0(uVar5);
  if (bVar6) {
    FUN_1808419f0(&DAT_180d409f0 +
                  ((longlong)*(int *)(param_1 + 0xa8) +
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 0x2b);
    fmod_os_sleep(*(undefined8 *)
                   (&DAT_180d42070 +
                   ((longlong)*(int *)(param_1 + 0xa8) +
                   (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 8),0);
    *(undefined8 *)
     (&DAT_180d42070 +
     ((longlong)*(int *)(param_1 + 0xa8) +
     (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x110b0) * 2) * 8) = 0;
  }
  uVar7 = FUN_1808d3f60(param_1);
  FUN_1808423c0(uVar4);
  return uVar7;
}




/* FUN_1808d4f70 @ 0x1808d4f70 */

void FUN_1808d4f70(longlong param_1)

{
  fmod_os_sleep(*(undefined8 *)(&DAT_180d420f0 + (longlong)*(int *)(param_1 + 0x30) * 8),0);
  *(undefined8 *)(&DAT_180d420f0 + (longlong)*(int *)(param_1 + 0x30) * 8) = 0;
  return;
}




/* convolution @ 0x1808d4fd0 */

int convolution(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar11;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  iVar9 = *(int *)(param_2 + 0x110b0);
  lVar10 = (longlong)iVar9;
  uVar4 = *(undefined8 *)(&DAT_180d420f0 + lVar10 * 8);
  FUN_180842320(uVar4);
  if (param_8 == 0) {
    iVar6 = 0x1c;
    goto LAB_1808d52d5;
  }
  iVar6 = FUN_1808d41b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                        CONCAT44(uVar11,param_8),param_9,param_10,param_11,param_12);
  if (iVar6 != 0) goto LAB_1808d52d5;
  lVar7 = lVar10 * 2;
  piVar8 = (int *)(param_1 + 0xa8);
  *piVar8 = param_8 + -1;
  if ((*(longlong *)(&DAT_180d42068 + (param_8 + lVar7) * 8) == 0) &&
     (iVar6 = fmod_os_get_thread_id(&DAT_180d42068 + (param_8 + lVar7) * 8,0), iVar6 != 0))
  goto LAB_1808d52d5;
  uVar5 = *(undefined8 *)(&DAT_180d42070 + (*piVar8 + lVar7) * 8);
  FUN_180842320(uVar5);
  iVar6 = *piVar8;
  lVar2 = iVar6 + lVar7;
  ppuVar3 = &PTR_LOOP_180cf0450 + lVar2 * 3;
  if (((undefined **)*ppuVar3 == ppuVar3) &&
     ((undefined **)(&PTR_LOOP_180cf0458)[lVar2 * 3] == ppuVar3)) {
    *(int *)(&DAT_180d40b40 + lVar2 * 0x158) = iVar9;
    *(int *)(&DAT_180d40b44 + (*piVar8 + lVar7) * 0x158) = *piVar8;
    iVar6 = FUN_180841b20(&DAT_180d409f0 + (*piVar8 + lVar7) * 0x2b,"FMOD Convolution thread",0,0,
                          iVar6 + 0xb,1,0,*(undefined8 *)(param_1 + 8),1);
    if (iVar6 == 0) goto LAB_1808d51b6;
  }
  else {
LAB_1808d51b6:
    iVar9 = 0;
    puVar1 = (undefined8 *)(param_1 + 0x90);
    lVar7 = *(int *)(param_1 + 0xa8) + lVar7;
    *(undefined8 **)(param_1 + 0x98) = puVar1;
    *puVar1 = puVar1;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined **)(param_1 + 0x98) = (&PTR_LOOP_180cf0458)[lVar7 * 3];
    *puVar1 = &PTR_LOOP_180cf0450 + lVar7 * 3;
    (&PTR_LOOP_180cf0458)[lVar7 * 3] = (undefined *)puVar1;
    **(longlong **)(param_1 + 0x98) = (longlong)puVar1;
    piVar8 = (int *)(&DAT_180d41f78 + lVar10 * 0x20);
    *(longlong *)(param_1 + 0xa0) = param_1;
    do {
      if ((*piVar8 == 0) || (*piVar8 == *(int *)(param_1 + 0x24))) {
        lVar10 = ((longlong)iVar9 + lVar10 * 2) * 0x10;
        *(undefined4 *)(&DAT_180d41f78 + lVar10) = *(undefined4 *)(param_1 + 0x24);
        piVar8 = (int *)(&DAT_180d41f7c + lVar10);
        if (*piVar8 == 0) {
          lVar7 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                *(int *)(param_1 + 0x24) << 3,0x10,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_convolutionreverb_async.cpp"
                                ,0x7e,0);
          *(longlong *)(&DAT_180d41f70 + lVar10) = lVar7;
          if (lVar7 == 0) {
            iVar6 = 0x26;
            FUN_1808423c0(uVar5);
            goto LAB_1808d52d5;
          }
        }
        *(longlong *)(param_1 + 0x78) = *(longlong *)(&DAT_180d41f70 + lVar10);
        *piVar8 = *piVar8 + 1;
        break;
      }
      iVar9 = iVar9 + 1;
      piVar8 = piVar8 + 4;
    } while (iVar9 < 2);
    if (iVar9 != 2) {
      FUN_1808423c0(uVar5);
      LOCK();
      *(undefined4 *)(param_1 + 0x88) = 0;
      UNLOCK();
      iVar6 = 0;
      goto LAB_1808d52d5;
    }
    iVar6 = 0x1c;
  }
  FUN_1808423c0(uVar5);
LAB_1808d52d5:
  FUN_1808423c0(uVar4);
  return iVar6;
}




/* FUN_1808d5300 @ 0x1808d5300 */

void FUN_1808d5300(void)

{
  int in_stack_00000038;
  
  if (1 < in_stack_00000038) {
    FUN_1808d53f0();
    return;
  }
  FUN_180877b50();
  return;
}




/* FUN_1808d5350 @ 0x1808d5350 */

void FUN_1808d5350(void)

{
  int in_stack_00000038;
  
  if (1 < in_stack_00000038) {
    FUN_1808d53f0();
    return;
  }
  FUN_180878040();
  return;
}




/* FUN_1808d53a0 @ 0x1808d53a0 */

void FUN_1808d53a0(void)

{
  int in_stack_00000038;
  
  if (1 < in_stack_00000038) {
    FUN_1808d53f0();
    return;
  }
  FUN_180878700();
  return;
}




/* FUN_1808d53f0 @ 0x1808d53f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1808d53f0(longlong param_1,longlong param_2,int param_3,float *param_4,float *param_5,
                  longlong param_6,uint param_7,int param_8)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  int iVar14;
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
  float local_2b0 [20];
  undefined8 local_260;
  undefined8 uStack_258;
  float local_250 [10];
  int local_228;
  int local_224;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  longlong local_1f8;
  longlong local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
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
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  longlong local_108 [26];
  
  local_108[4] = DAT_180cfa388 ^ (ulonglong)&local_228;
  local_224 = param_3;
  local_1f8 = param_2;
  local_1f0 = param_1;
  if ((((*param_5 == 0.0) && (param_5[1] == 0.0)) && (param_5[2] == 0.0)) &&
     ((param_5[3] == 0.0 && (param_5[4] == 0.0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  fVar39 = *param_4;
  fVar40 = param_4[1];
  fVar41 = param_4[2];
  fVar42 = param_4[3];
  fVar43 = param_4[4];
  local_108[1] = param_6 + 0x20;
  local_108[2] = param_6 + 0x40;
  local_108[3] = param_6 + 0x60;
  local_108[0] = param_6;
  local_1b8 = fVar39;
  fStack_1b4 = fVar39;
  fStack_1b0 = fVar39;
  fStack_1ac = fVar39;
  local_198 = fVar40;
  fStack_194 = fVar40;
  fStack_190 = fVar40;
  fStack_18c = fVar40;
  local_178 = fVar41;
  fStack_174 = fVar41;
  fStack_170 = fVar41;
  fStack_16c = fVar41;
  local_1a8 = fVar42;
  fStack_1a4 = fVar42;
  fStack_1a0 = fVar42;
  fStack_19c = fVar42;
  local_188 = fVar43;
  fStack_184 = fVar43;
  fStack_180 = fVar43;
  fStack_17c = fVar43;
  local_228 = 0;
  iVar14 = local_224;
  uVar5 = param_7;
  if (bVar4) {
    for (; 0 < (int)uVar5; uVar5 = uVar5 - 4) {
      local_2b0[0] = 0.0;
      local_2b0[1] = 0.0;
      local_2b0[2] = 0.0;
      local_2b0[3] = 0.0;
      local_2b0[4] = 0.0;
      local_2b0[5] = 0.0;
      local_2b0[6] = 0.0;
      local_2b0[7] = 0.0;
      lVar13 = local_1f0 + (longlong)local_228 * 4;
      local_2b0[8] = 0.0;
      local_2b0[9] = 0.0;
      local_2b0[10] = 0.0;
      local_2b0[0xb] = 0.0;
      uVar3 = 4;
      if (uVar5 < 4) {
        uVar3 = uVar5;
      }
      pfVar8 = (float *)(local_1f8 + (longlong)local_228 * 4);
      local_2b0[0xc] = 0.0;
      local_2b0[0xd] = 0.0;
      local_2b0[0xe] = 0.0;
      local_2b0[0xf] = 0.0;
      iVar11 = 0;
      lVar9 = 0;
      fVar39 = 0.0;
      fVar40 = 0.0;
      fVar41 = 0.0;
      fVar42 = 0.0;
      fVar43 = 0.0;
      fVar44 = 0.0;
      fVar45 = 0.0;
      fVar46 = 0.0;
      fVar47 = 0.0;
      fVar48 = 0.0;
      fVar49 = 0.0;
      fVar50 = 0.0;
      fVar51 = 0.0;
      fVar52 = 0.0;
      fVar53 = 0.0;
      fVar54 = 0.0;
      fVar55 = 0.0;
      fVar56 = 0.0;
      fVar57 = 0.0;
      fVar58 = 0.0;
      local_2b0[0x10] = 0.0;
      local_2b0[0x11] = 0.0;
      local_2b0[0x12] = 0.0;
      local_2b0[0x13] = 0.0;
      local_260 = 0;
      uStack_258 = 0;
      local_250[0] = 0.0;
      local_250[1] = 0.0;
      local_250[2] = 0.0;
      local_250[3] = 0.0;
      local_250[4] = 0.0;
      local_250[5] = 0.0;
      local_250[6] = 0.0;
      local_250[7] = 0.0;
      local_158 = *param_5;
      fStack_154 = local_158;
      fStack_150 = local_158;
      fStack_14c = local_158;
      local_148 = param_5[1];
      fStack_144 = local_148;
      fStack_140 = local_148;
      fStack_13c = local_148;
      local_138 = param_5[2];
      fStack_134 = local_138;
      fStack_130 = local_138;
      fStack_12c = local_138;
      local_128 = param_5[3];
      fStack_124 = local_128;
      fStack_120 = local_128;
      fStack_11c = local_128;
      local_118 = param_5[4];
      fStack_114 = local_118;
      fStack_110 = local_118;
      fStack_10c = local_118;
      local_224 = iVar14;
      if (3 < (int)uVar3) {
        uVar6 = (uVar3 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar6;
        iVar11 = uVar6 * 4;
        pfVar7 = local_2b0 + 5;
        do {
          pfVar1 = (float *)local_108[lVar9];
          pfVar7[-5] = *pfVar1;
          pfVar7[-1] = pfVar1[1];
          pfVar7[3] = pfVar1[2];
          pfVar7[7] = pfVar1[3];
          pfVar7[0xb] = pfVar1[4];
          pfVar7[0xf] = pfVar1[5];
          pfVar7[0x13] = pfVar1[6];
          pfVar7[0x17] = pfVar1[7];
          pfVar1 = (float *)local_108[lVar9 + 1];
          pfVar7[-4] = *pfVar1;
          *pfVar7 = pfVar1[1];
          pfVar7[4] = pfVar1[2];
          pfVar7[8] = pfVar1[3];
          pfVar7[0xc] = pfVar1[4];
          pfVar7[0x10] = pfVar1[5];
          pfVar7[0x14] = pfVar1[6];
          pfVar2 = (float *)local_108[lVar9 + 2];
          pfVar7[0x18] = pfVar1[7];
          pfVar7[-3] = *pfVar2;
          pfVar7[1] = pfVar2[1];
          pfVar7[5] = pfVar2[2];
          pfVar7[9] = pfVar2[3];
          pfVar7[0xd] = pfVar2[4];
          pfVar7[0x11] = pfVar2[5];
          pfVar7[0x15] = pfVar2[6];
          pfVar1 = (float *)local_108[lVar9 + 3];
          lVar9 = lVar9 + 4;
          pfVar7[0x19] = pfVar2[7];
          pfVar7[-2] = *pfVar1;
          pfVar7[2] = pfVar1[1];
          pfVar7[6] = pfVar1[2];
          pfVar7[10] = pfVar1[3];
          pfVar7[0xe] = pfVar1[4];
          pfVar7[0x12] = pfVar1[5];
          pfVar7[0x16] = pfVar1[6];
          pfVar7[0x1a] = pfVar1[7];
          uVar10 = uVar10 - 1;
          pfVar7 = pfVar7 + 4;
        } while (uVar10 != 0);
      }
      if (iVar11 < (int)uVar3) {
        plVar12 = local_108 + lVar9;
        uVar10 = (ulonglong)(uVar3 - iVar11);
        pfVar7 = local_2b0 + lVar9 + 4;
        do {
          pfVar1 = (float *)*plVar12;
          plVar12 = plVar12 + 1;
          pfVar7[-4] = *pfVar1;
          *pfVar7 = pfVar1[1];
          pfVar7[4] = pfVar1[2];
          pfVar7[8] = pfVar1[3];
          pfVar7[0xc] = pfVar1[4];
          pfVar7[0x10] = pfVar1[5];
          pfVar7[0x14] = pfVar1[6];
          pfVar7[0x18] = pfVar1[7];
          uVar10 = uVar10 - 1;
          pfVar7 = pfVar7 + 1;
        } while (uVar10 != 0);
      }
      local_208 = local_2b0[4];
      fStack_204 = local_2b0[5];
      fStack_200 = local_2b0[6];
      fStack_1fc = local_2b0[7];
      local_218 = local_2b0[0x10];
      fStack_214 = local_2b0[0x11];
      fStack_210 = local_2b0[0x12];
      fStack_20c = local_2b0[0x13];
      local_1e8 = local_260;
      uStack_1e0 = uStack_258;
      local_1d8 = local_250[0];
      fStack_1d4 = local_250[1];
      fStack_1d0 = local_250[2];
      fStack_1cc = local_250[3];
      local_1c8 = local_250[4];
      fStack_1c4 = local_250[5];
      fStack_1c0 = local_250[6];
      fStack_1bc = local_250[7];
      if (local_224 != 0) {
        lVar13 = lVar13 - (longlong)pfVar8;
        do {
          pfVar7 = (float *)(lVar13 + (longlong)pfVar8);
          fVar16 = *pfVar7;
          fVar18 = pfVar7[1];
          fVar20 = pfVar7[2];
          fVar22 = pfVar7[3];
          local_168 = fVar47 + local_178;
          fStack_164 = fVar48 + fStack_174;
          fStack_160 = fVar49 + fStack_170;
          fStack_15c = fVar50 + fStack_16c;
          fVar31 = fVar39 + local_1b8;
          fVar32 = fVar40 + fStack_1b4;
          fVar33 = fVar41 + fStack_1b0;
          fVar34 = fVar42 + fStack_1ac;
          fVar23 = fVar51 + local_1a8;
          fVar24 = fVar52 + fStack_1a4;
          fVar25 = fVar53 + fStack_1a0;
          fVar26 = fVar54 + fStack_19c;
          fVar35 = fVar43 + local_198;
          fVar36 = fVar44 + fStack_194;
          fVar37 = fVar45 + fStack_190;
          fVar38 = fVar46 + fStack_18c;
          fVar27 = fVar55 + local_188;
          fVar28 = fVar56 + fStack_184;
          fVar29 = fVar57 + fStack_180;
          fVar30 = fVar58 + fStack_17c;
          fVar15 = fVar31 * fVar16 + local_2b0[0];
          fVar17 = fVar32 * fVar18 + local_2b0[1];
          fVar19 = fVar33 * fVar20 + local_2b0[2];
          fVar21 = fVar34 * fVar22 + local_2b0[3];
          local_2b0[0] = (fVar35 * fVar16 - fVar23 * fVar15) + local_208;
          local_2b0[1] = (fVar36 * fVar18 - fVar24 * fVar17) + fStack_204;
          local_2b0[2] = (fVar37 * fVar20 - fVar25 * fVar19) + fStack_200;
          local_2b0[3] = (fVar38 * fVar22 - fVar26 * fVar21) + fStack_1fc;
          local_2b0[4] = local_168 * fVar16 - fVar27 * fVar15;
          local_2b0[5] = fStack_164 * fVar18 - fVar28 * fVar17;
          local_2b0[6] = fStack_160 * fVar20 - fVar29 * fVar19;
          local_2b0[7] = fStack_15c * fVar22 - fVar30 * fVar21;
          local_208 = local_2b0[4];
          fStack_204 = local_2b0[5];
          fStack_200 = local_2b0[6];
          fStack_1fc = local_2b0[7];
          fVar16 = fVar15;
          fVar18 = fVar17;
          fVar20 = fVar19;
          fVar22 = fVar21;
          if (0 < param_8) {
            fVar16 = fVar15 * fVar31 + local_2b0[8];
            fVar18 = fVar17 * fVar32 + local_2b0[9];
            fVar20 = fVar19 * fVar33 + local_2b0[10];
            fVar22 = fVar21 * fVar34 + local_2b0[0xb];
            local_2b0[8] = (fVar35 * fVar15 - fVar23 * fVar16) + local_2b0[0xc];
            local_2b0[9] = (fVar36 * fVar17 - fVar24 * fVar18) + local_2b0[0xd];
            local_2b0[10] = (fVar37 * fVar19 - fVar25 * fVar20) + local_2b0[0xe];
            local_2b0[0xb] = (fVar38 * fVar21 - fVar26 * fVar22) + local_2b0[0xf];
            local_2b0[0xc] = local_168 * fVar15 - fVar27 * fVar16;
            local_2b0[0xd] = fStack_164 * fVar17 - fVar28 * fVar18;
            local_2b0[0xe] = fStack_160 * fVar19 - fVar29 * fVar20;
            local_2b0[0xf] = fStack_15c * fVar21 - fVar30 * fVar22;
            if (1 < param_8) {
              fVar15 = fVar31 * fVar16 + local_218;
              fVar17 = fVar32 * fVar18 + fStack_214;
              fVar19 = fVar33 * fVar20 + fStack_210;
              fVar21 = fVar34 * fVar22 + fStack_20c;
              local_218 = (fVar35 * fVar16 - fVar23 * fVar15) + (float)local_1e8;
              fStack_214 = (fVar36 * fVar18 - fVar24 * fVar17) + local_1e8._4_4_;
              fStack_210 = (fVar37 * fVar20 - fVar25 * fVar19) + (float)uStack_1e0;
              fStack_20c = (fVar38 * fVar22 - fVar26 * fVar21) + uStack_1e0._4_4_;
              local_1e8 = CONCAT44(fStack_164 * fVar18 - fVar28 * fVar17,
                                   local_168 * fVar16 - fVar27 * fVar15);
              uStack_1e0 = CONCAT44(fStack_15c * fVar22 - fVar30 * fVar21,
                                    fStack_160 * fVar20 - fVar29 * fVar19);
              fVar16 = fVar31 * fVar15 + local_1d8;
              fVar18 = fVar32 * fVar17 + fStack_1d4;
              fVar20 = fVar33 * fVar19 + fStack_1d0;
              fVar22 = fVar34 * fVar21 + fStack_1cc;
              local_1d8 = (fVar35 * fVar15 - fVar23 * fVar16) + local_1c8;
              fStack_1d4 = (fVar36 * fVar17 - fVar24 * fVar18) + fStack_1c4;
              fStack_1d0 = (fVar37 * fVar19 - fVar25 * fVar20) + fStack_1c0;
              fStack_1cc = (fVar38 * fVar21 - fVar26 * fVar22) + fStack_1bc;
              local_1c8 = local_168 * fVar15 - fVar27 * fVar16;
              fStack_1c4 = fStack_164 * fVar17 - fVar28 * fVar18;
              fStack_1c0 = fStack_160 * fVar19 - fVar29 * fVar20;
              fStack_1bc = fStack_15c * fVar21 - fVar30 * fVar22;
            }
          }
          if (uVar3 == 1) {
            *pfVar8 = fVar16;
          }
          else if (uVar3 == 2) {
            *pfVar8 = fVar16;
            pfVar8[1] = fVar18;
          }
          else if (uVar3 == 3) {
            *pfVar8 = fVar16;
            pfVar8[1] = fVar18;
            pfVar8[2] = fVar20;
          }
          else if (uVar3 == 4) {
            *pfVar8 = fVar16;
            pfVar8[1] = fVar18;
            pfVar8[2] = fVar20;
            pfVar8[3] = fVar22;
          }
          fVar39 = fVar39 + local_158;
          fVar40 = fVar40 + fStack_154;
          fVar41 = fVar41 + fStack_150;
          fVar42 = fVar42 + fStack_14c;
          fVar43 = fVar43 + local_148;
          fVar44 = fVar44 + fStack_144;
          fVar45 = fVar45 + fStack_140;
          fVar46 = fVar46 + fStack_13c;
          fVar47 = fVar47 + local_138;
          fVar48 = fVar48 + fStack_134;
          fVar49 = fVar49 + fStack_130;
          fVar50 = fVar50 + fStack_12c;
          fVar51 = fVar51 + local_128;
          fVar52 = fVar52 + fStack_124;
          fVar53 = fVar53 + fStack_120;
          fVar54 = fVar54 + fStack_11c;
          fVar55 = fVar55 + local_118;
          fVar56 = fVar56 + fStack_114;
          fVar57 = fVar57 + fStack_110;
          fVar58 = fVar58 + fStack_10c;
          pfVar8 = pfVar8 + (int)param_7;
          iVar14 = iVar14 + -1;
          local_2b0[0x10] = local_218;
          local_2b0[0x11] = fStack_214;
          local_2b0[0x12] = fStack_210;
          local_2b0[0x13] = fStack_20c;
          local_250[4] = local_1c8;
          local_250[5] = fStack_1c4;
          local_250[6] = fStack_1c0;
          local_250[7] = fStack_1bc;
          local_250[0] = local_1d8;
          local_250[1] = fStack_1d4;
          local_250[2] = fStack_1d0;
          local_250[3] = fStack_1cc;
          local_260 = local_1e8;
          uStack_258 = uStack_1e0;
        } while (iVar14 != 0);
      }
      iVar14 = 0;
      lVar13 = 0;
      if (3 < uVar3) {
        uVar6 = (uVar3 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar6;
        iVar14 = uVar6 * 4;
        pfVar8 = local_2b0 + 5;
        do {
          pfVar7 = (float *)local_108[lVar13];
          *pfVar7 = pfVar8[-5];
          pfVar7[1] = pfVar8[-1];
          pfVar7[2] = pfVar8[3];
          pfVar7[3] = pfVar8[7];
          pfVar7[4] = pfVar8[0xb];
          pfVar7[5] = pfVar8[0xf];
          pfVar7[6] = pfVar8[0x13];
          pfVar7[7] = pfVar8[0x17];
          pfVar1 = (float *)local_108[lVar13 + 1];
          local_108[lVar13] = (longlong)(pfVar7 + 0x20);
          *pfVar1 = pfVar8[-4];
          pfVar1[1] = *pfVar8;
          pfVar1[2] = pfVar8[4];
          pfVar1[3] = pfVar8[8];
          pfVar1[4] = pfVar8[0xc];
          pfVar1[5] = pfVar8[0x10];
          pfVar1[6] = pfVar8[0x14];
          pfVar1[7] = pfVar8[0x18];
          pfVar7 = (float *)local_108[lVar13 + 2];
          local_108[lVar13 + 1] = (longlong)(pfVar1 + 0x20);
          *pfVar7 = pfVar8[-3];
          pfVar7[1] = pfVar8[1];
          pfVar7[2] = pfVar8[5];
          pfVar7[3] = pfVar8[9];
          pfVar7[4] = pfVar8[0xd];
          pfVar7[5] = pfVar8[0x11];
          pfVar7[6] = pfVar8[0x15];
          pfVar7[7] = pfVar8[0x19];
          pfVar1 = (float *)local_108[lVar13 + 3];
          local_108[lVar13 + 2] = (longlong)(pfVar7 + 0x20);
          *pfVar1 = pfVar8[-2];
          pfVar1[1] = pfVar8[2];
          pfVar1[2] = pfVar8[6];
          pfVar1[3] = pfVar8[10];
          pfVar1[4] = pfVar8[0xe];
          pfVar1[5] = pfVar8[0x12];
          pfVar1[6] = pfVar8[0x16];
          pfVar1[7] = pfVar8[0x1a];
          local_108[lVar13 + 3] = (longlong)(pfVar1 + 0x20);
          lVar13 = lVar13 + 4;
          uVar10 = uVar10 - 1;
          pfVar8 = pfVar8 + 4;
        } while (uVar10 != 0);
      }
      if (iVar14 < (int)uVar3) {
        uVar10 = (ulonglong)(uVar3 - iVar14);
        pfVar8 = local_2b0 + lVar13 + 4;
        plVar12 = local_108 + lVar13;
        do {
          pfVar7 = (float *)*plVar12;
          *pfVar7 = pfVar8[-4];
          pfVar7[1] = *pfVar8;
          pfVar7[2] = pfVar8[4];
          pfVar7[3] = pfVar8[8];
          pfVar7[4] = pfVar8[0xc];
          pfVar7[5] = pfVar8[0x10];
          pfVar7[6] = pfVar8[0x14];
          pfVar7[7] = pfVar8[0x18];
          *plVar12 = (longlong)(pfVar7 + 0x20);
          uVar10 = uVar10 - 1;
          pfVar8 = pfVar8 + 1;
          plVar12 = plVar12 + 1;
        } while (uVar10 != 0);
      }
      local_228 = local_228 + 4;
      iVar14 = local_224;
    }
  }
  else {
    for (; 0 < (int)uVar5; uVar5 = uVar5 - 4) {
      local_2b0[0] = 0.0;
      local_2b0[1] = 0.0;
      local_2b0[2] = 0.0;
      local_2b0[3] = 0.0;
      local_2b0[4] = 0.0;
      local_2b0[5] = 0.0;
      local_2b0[6] = 0.0;
      local_2b0[7] = 0.0;
      local_2b0[8] = 0.0;
      local_2b0[9] = 0.0;
      local_2b0[10] = 0.0;
      local_2b0[0xb] = 0.0;
      uVar3 = 4;
      if (uVar5 < 4) {
        uVar3 = uVar5;
      }
      iVar11 = 0;
      local_2b0[0xc] = 0.0;
      local_2b0[0xd] = 0.0;
      local_2b0[0xe] = 0.0;
      local_2b0[0xf] = 0.0;
      lVar13 = local_1f0 + (longlong)local_228 * 4;
      lVar9 = 0;
      pfVar8 = (float *)(local_1f8 + (longlong)local_228 * 4);
      local_2b0[0x10] = 0.0;
      local_2b0[0x11] = 0.0;
      local_2b0[0x12] = 0.0;
      local_2b0[0x13] = 0.0;
      local_260 = 0;
      uStack_258 = 0;
      local_250[0] = 0.0;
      local_250[1] = 0.0;
      local_250[2] = 0.0;
      local_250[3] = 0.0;
      local_250[4] = 0.0;
      local_250[5] = 0.0;
      local_250[6] = 0.0;
      local_250[7] = 0.0;
      local_224 = iVar14;
      if (3 < (int)uVar3) {
        uVar6 = (uVar3 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar6;
        iVar11 = uVar6 * 4;
        pfVar7 = local_2b0 + 5;
        do {
          pfVar1 = (float *)local_108[lVar9];
          pfVar7[-5] = *pfVar1;
          pfVar7[-1] = pfVar1[1];
          pfVar7[3] = pfVar1[2];
          pfVar7[7] = pfVar1[3];
          pfVar7[0xb] = pfVar1[4];
          pfVar7[0xf] = pfVar1[5];
          pfVar7[0x13] = pfVar1[6];
          pfVar7[0x17] = pfVar1[7];
          pfVar1 = (float *)local_108[lVar9 + 1];
          pfVar7[-4] = *pfVar1;
          *pfVar7 = pfVar1[1];
          pfVar7[4] = pfVar1[2];
          pfVar7[8] = pfVar1[3];
          pfVar7[0xc] = pfVar1[4];
          pfVar7[0x10] = pfVar1[5];
          pfVar7[0x14] = pfVar1[6];
          pfVar2 = (float *)local_108[lVar9 + 2];
          pfVar7[0x18] = pfVar1[7];
          pfVar7[-3] = *pfVar2;
          pfVar7[1] = pfVar2[1];
          pfVar7[5] = pfVar2[2];
          pfVar7[9] = pfVar2[3];
          pfVar7[0xd] = pfVar2[4];
          pfVar7[0x11] = pfVar2[5];
          pfVar7[0x15] = pfVar2[6];
          pfVar1 = (float *)local_108[lVar9 + 3];
          lVar9 = lVar9 + 4;
          pfVar7[0x19] = pfVar2[7];
          pfVar7[-2] = *pfVar1;
          pfVar7[2] = pfVar1[1];
          pfVar7[6] = pfVar1[2];
          pfVar7[10] = pfVar1[3];
          pfVar7[0xe] = pfVar1[4];
          pfVar7[0x12] = pfVar1[5];
          pfVar7[0x16] = pfVar1[6];
          pfVar7[0x1a] = pfVar1[7];
          uVar10 = uVar10 - 1;
          pfVar7 = pfVar7 + 4;
        } while (uVar10 != 0);
      }
      if (iVar11 < (int)uVar3) {
        plVar12 = local_108 + lVar9;
        uVar10 = (ulonglong)(uVar3 - iVar11);
        pfVar7 = local_2b0 + lVar9 + 4;
        do {
          pfVar1 = (float *)*plVar12;
          plVar12 = plVar12 + 1;
          pfVar7[-4] = *pfVar1;
          *pfVar7 = pfVar1[1];
          pfVar7[4] = pfVar1[2];
          pfVar7[8] = pfVar1[3];
          pfVar7[0xc] = pfVar1[4];
          pfVar7[0x10] = pfVar1[5];
          pfVar7[0x14] = pfVar1[6];
          pfVar7[0x18] = pfVar1[7];
          uVar10 = uVar10 - 1;
          pfVar7 = pfVar7 + 1;
        } while (uVar10 != 0);
      }
      if (local_224 != 0) {
        lVar13 = lVar13 - (longlong)pfVar8;
        do {
          pfVar7 = (float *)(lVar13 + (longlong)pfVar8);
          fVar44 = *pfVar7;
          fVar45 = pfVar7[1];
          fVar46 = pfVar7[2];
          fVar47 = pfVar7[3];
          fVar48 = fVar44 * fVar39 + local_2b0[0];
          fVar49 = fVar45 * fVar39 + local_2b0[1];
          fVar50 = fVar46 * fVar39 + local_2b0[2];
          fVar51 = fVar47 * fVar39 + local_2b0[3];
          local_2b0[0] = (fVar44 * fVar40 - fVar48 * fVar42) + local_2b0[4];
          local_2b0[1] = (fVar45 * fVar40 - fVar49 * fVar42) + local_2b0[5];
          local_2b0[2] = (fVar46 * fVar40 - fVar50 * fVar42) + local_2b0[6];
          local_2b0[3] = (fVar47 * fVar40 - fVar51 * fVar42) + local_2b0[7];
          local_2b0[4] = fVar44 * fVar41 - fVar48 * fVar43;
          local_2b0[5] = fVar45 * fVar41 - fVar49 * fVar43;
          local_2b0[6] = fVar46 * fVar41 - fVar50 * fVar43;
          local_2b0[7] = fVar47 * fVar41 - fVar51 * fVar43;
          fVar44 = fVar48;
          fVar45 = fVar49;
          fVar46 = fVar50;
          fVar47 = fVar51;
          if (0 < param_8) {
            fVar44 = fVar48 * fVar39 + local_2b0[8];
            fVar45 = fVar49 * fVar39 + local_2b0[9];
            fVar46 = fVar50 * fVar39 + local_2b0[10];
            fVar47 = fVar51 * fVar39 + local_2b0[0xb];
            local_2b0[8] = (fVar48 * fVar40 - fVar44 * fVar42) + local_2b0[0xc];
            local_2b0[9] = (fVar49 * fVar40 - fVar45 * fVar42) + local_2b0[0xd];
            local_2b0[10] = (fVar50 * fVar40 - fVar46 * fVar42) + local_2b0[0xe];
            local_2b0[0xb] = (fVar51 * fVar40 - fVar47 * fVar42) + local_2b0[0xf];
            local_2b0[0xc] = fVar48 * fVar41 - fVar44 * fVar43;
            local_2b0[0xd] = fVar49 * fVar41 - fVar45 * fVar43;
            local_2b0[0xe] = fVar50 * fVar41 - fVar46 * fVar43;
            local_2b0[0xf] = fVar51 * fVar41 - fVar47 * fVar43;
            if (1 < param_8) {
              fVar48 = fVar44 * fVar39 + local_2b0[0x10];
              fVar49 = fVar45 * fVar39 + local_2b0[0x11];
              fVar50 = fVar46 * fVar39 + local_2b0[0x12];
              fVar51 = fVar47 * fVar39 + local_2b0[0x13];
              local_2b0[0x10] = (fVar44 * fVar40 - fVar48 * fVar42) + (float)local_260;
              local_2b0[0x11] = (fVar45 * fVar40 - fVar49 * fVar42) + local_260._4_4_;
              local_2b0[0x12] = (fVar46 * fVar40 - fVar50 * fVar42) + (float)uStack_258;
              local_2b0[0x13] = (fVar47 * fVar40 - fVar51 * fVar42) + uStack_258._4_4_;
              local_260._0_4_ = fVar44 * fVar41 - fVar48 * fVar43;
              local_260._4_4_ = fVar45 * fVar41 - fVar49 * fVar43;
              uStack_258._0_4_ = fVar46 * fVar41 - fVar50 * fVar43;
              uStack_258._4_4_ = fVar47 * fVar41 - fVar51 * fVar43;
              fVar44 = fVar48 * fVar39 + local_250[0];
              fVar45 = fVar49 * fVar39 + local_250[1];
              fVar46 = fVar50 * fVar39 + local_250[2];
              fVar47 = fVar51 * fVar39 + local_250[3];
              local_250[0] = (fVar48 * fVar40 - fVar44 * fVar42) + local_250[4];
              local_250[1] = (fVar49 * fVar40 - fVar45 * fVar42) + local_250[5];
              local_250[2] = (fVar50 * fVar40 - fVar46 * fVar42) + local_250[6];
              local_250[3] = (fVar51 * fVar40 - fVar47 * fVar42) + local_250[7];
              local_250[4] = fVar48 * fVar41 - fVar44 * fVar43;
              local_250[5] = fVar49 * fVar41 - fVar45 * fVar43;
              local_250[6] = fVar50 * fVar41 - fVar46 * fVar43;
              local_250[7] = fVar51 * fVar41 - fVar47 * fVar43;
            }
          }
          if (uVar3 == 1) {
            *pfVar8 = fVar44;
          }
          else if (uVar3 == 2) {
            *pfVar8 = fVar44;
            pfVar8[1] = fVar45;
          }
          else if (uVar3 == 3) {
            *pfVar8 = fVar44;
            pfVar8[1] = fVar45;
            pfVar8[2] = fVar46;
          }
          else if (uVar3 == 4) {
            *pfVar8 = fVar44;
            pfVar8[1] = fVar45;
            pfVar8[2] = fVar46;
            pfVar8[3] = fVar47;
          }
          pfVar8 = pfVar8 + (int)param_7;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      iVar14 = 0;
      lVar13 = 0;
      if (3 < uVar3) {
        uVar6 = (uVar3 - 4 >> 2) + 1;
        uVar10 = (ulonglong)uVar6;
        iVar14 = uVar6 * 4;
        pfVar8 = local_2b0 + 5;
        do {
          pfVar7 = (float *)local_108[lVar13];
          *pfVar7 = pfVar8[-5];
          pfVar7[1] = pfVar8[-1];
          pfVar7[2] = pfVar8[3];
          pfVar7[3] = pfVar8[7];
          pfVar7[4] = pfVar8[0xb];
          pfVar7[5] = pfVar8[0xf];
          pfVar7[6] = pfVar8[0x13];
          pfVar7[7] = pfVar8[0x17];
          pfVar1 = (float *)local_108[lVar13 + 1];
          local_108[lVar13] = (longlong)(pfVar7 + 0x20);
          *pfVar1 = pfVar8[-4];
          pfVar1[1] = *pfVar8;
          pfVar1[2] = pfVar8[4];
          pfVar1[3] = pfVar8[8];
          pfVar1[4] = pfVar8[0xc];
          pfVar1[5] = pfVar8[0x10];
          pfVar1[6] = pfVar8[0x14];
          pfVar1[7] = pfVar8[0x18];
          pfVar7 = (float *)local_108[lVar13 + 2];
          local_108[lVar13 + 1] = (longlong)(pfVar1 + 0x20);
          *pfVar7 = pfVar8[-3];
          pfVar7[1] = pfVar8[1];
          pfVar7[2] = pfVar8[5];
          pfVar7[3] = pfVar8[9];
          pfVar7[4] = pfVar8[0xd];
          pfVar7[5] = pfVar8[0x11];
          pfVar7[6] = pfVar8[0x15];
          pfVar7[7] = pfVar8[0x19];
          pfVar1 = (float *)local_108[lVar13 + 3];
          local_108[lVar13 + 2] = (longlong)(pfVar7 + 0x20);
          *pfVar1 = pfVar8[-2];
          pfVar1[1] = pfVar8[2];
          pfVar1[2] = pfVar8[6];
          pfVar1[3] = pfVar8[10];
          pfVar1[4] = pfVar8[0xe];
          pfVar1[5] = pfVar8[0x12];
          pfVar1[6] = pfVar8[0x16];
          pfVar1[7] = pfVar8[0x1a];
          local_108[lVar13 + 3] = (longlong)(pfVar1 + 0x20);
          lVar13 = lVar13 + 4;
          uVar10 = uVar10 - 1;
          pfVar8 = pfVar8 + 4;
        } while (uVar10 != 0);
      }
      if (iVar14 < (int)uVar3) {
        uVar10 = (ulonglong)(uVar3 - iVar14);
        pfVar8 = local_2b0 + lVar13 + 4;
        plVar12 = local_108 + lVar13;
        do {
          pfVar7 = (float *)*plVar12;
          *pfVar7 = pfVar8[-4];
          pfVar7[1] = *pfVar8;
          pfVar7[2] = pfVar8[4];
          pfVar7[3] = pfVar8[8];
          pfVar7[4] = pfVar8[0xc];
          pfVar7[5] = pfVar8[0x10];
          pfVar7[6] = pfVar8[0x14];
          pfVar7[7] = pfVar8[0x18];
          *plVar12 = (longlong)(pfVar7 + 0x20);
          uVar10 = uVar10 - 1;
          pfVar8 = pfVar8 + 1;
          plVar12 = plVar12 + 1;
        } while (uVar10 != 0);
      }
      local_228 = local_228 + 4;
      iVar14 = local_224;
    }
  }
  return;
}




/* FUN_1808d6200 @ 0x1808d6200 */

void FUN_1808d6200(float *param_1,float *param_2,uint param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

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
  longlong lVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  int iVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  lVar20 = (longlong)param_5;
  iVar19 = (int)param_3 >> 2;
  if (iVar19 != 0) {
    iVar17 = param_4 * 2;
    iVar16 = param_4 * 3;
    do {
      lVar18 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar1 = *(float *)(param_6 + lVar20 * 0x10);
      fVar2 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar3 = *(float *)(lVar18 + 0x18);
      fVar4 = *(float *)(lVar18 + 0x14);
      fVar21 = (*param_2 - fVar1 * *(float *)(lVar18 + 0x1c)) - fVar2 * *(float *)(lVar18 + 0x20);
      fVar5 = *(float *)(lVar18 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar21;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar1;
      lVar18 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar6 = *(float *)(param_8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar8 = *(float *)(lVar18 + 0x18);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar22 = (*param_2 - fVar6 * *(float *)(lVar18 + 0x1c)) - fVar7 * *(float *)(lVar18 + 0x20);
      fVar10 = *(float *)(lVar18 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar22;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar6;
      lVar18 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar11 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar12 = *(float *)(lVar18 + 0x18);
      fVar13 = *(float *)(param_7 + lVar20 * 0x10);
      fVar14 = *(float *)(lVar18 + 0x14);
      fVar24 = ((fVar22 * fVar10 + fVar6 * fVar9 + fVar7 * fVar8) -
               fVar13 * *(float *)(lVar18 + 0x1c)) - fVar11 * *(float *)(lVar18 + 0x20);
      fVar6 = *(float *)(lVar18 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar13;
      lVar18 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_9 + lVar20 * 0x10);
      fVar8 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar18 + 0x18);
      fVar10 = *(float *)(lVar18 + 0x14);
      fVar23 = (*param_2 - fVar7 * *(float *)(lVar18 + 0x1c)) - fVar8 * *(float *)(lVar18 + 0x20);
      fVar22 = *(float *)(lVar18 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar7;
      *(float *)(param_9 + lVar20 * 0x10) = fVar23;
      *param_1 = ((fVar21 * fVar5 + fVar1 * fVar4 + fVar2 * fVar3) * param_10 -
                 (fVar24 * fVar6 + fVar13 * fVar14 + fVar11 * fVar12) * param_11) +
                 (fVar23 * fVar22 + fVar7 * fVar10 + fVar8 * fVar9) * param_12;
      lVar18 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar1 = *(float *)(param_6 + lVar20 * 0x10);
      fVar2 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar3 = *(float *)(lVar18 + 0x18);
      fVar4 = *(float *)(lVar18 + 0x14);
      fVar21 = (param_2[param_4] - fVar1 * *(float *)(lVar18 + 0x1c)) -
               fVar2 * *(float *)(lVar18 + 0x20);
      fVar5 = *(float *)(lVar18 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar21;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar1;
      lVar18 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar6 = *(float *)(param_8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar8 = *(float *)(lVar18 + 0x18);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar22 = (param_2[param_4] - fVar6 * *(float *)(lVar18 + 0x1c)) -
               fVar7 * *(float *)(lVar18 + 0x20);
      fVar10 = *(float *)(lVar18 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar22;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar6;
      lVar18 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar11 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar12 = *(float *)(lVar18 + 0x18);
      fVar13 = *(float *)(param_7 + lVar20 * 0x10);
      fVar14 = *(float *)(lVar18 + 0x14);
      fVar24 = ((fVar22 * fVar10 + fVar6 * fVar9 + fVar7 * fVar8) -
               fVar13 * *(float *)(lVar18 + 0x1c)) - fVar11 * *(float *)(lVar18 + 0x20);
      fVar6 = *(float *)(lVar18 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar13;
      lVar18 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_9 + lVar20 * 0x10);
      fVar8 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar10 = *(float *)(lVar18 + 0x18);
      fVar23 = (param_2[param_4] - fVar7 * *(float *)(lVar18 + 0x1c)) -
               fVar8 * *(float *)(lVar18 + 0x20);
      fVar22 = *(float *)(lVar18 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar7;
      *(float *)(param_9 + lVar20 * 0x10) = fVar23;
      param_1[param_4] =
           ((fVar21 * fVar5 + fVar1 * fVar4 + fVar2 * fVar3) * param_10 -
           (fVar13 * fVar14 + fVar24 * fVar6 + fVar11 * fVar12) * param_11) +
           (fVar7 * fVar9 + fVar23 * fVar22 + fVar8 * fVar10) * param_12;
      lVar18 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar1 = *(float *)(param_6 + lVar20 * 0x10);
      fVar2 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar3 = *(float *)(lVar18 + 0x18);
      fVar4 = *(float *)(lVar18 + 0x14);
      fVar21 = (param_2[iVar17] - fVar1 * *(float *)(lVar18 + 0x1c)) -
               fVar2 * *(float *)(lVar18 + 0x20);
      fVar5 = *(float *)(lVar18 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar21;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar1;
      lVar18 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar6 = *(float *)(param_8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar8 = *(float *)(lVar18 + 0x18);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar22 = (param_2[iVar17] - fVar6 * *(float *)(lVar18 + 0x1c)) -
               fVar7 * *(float *)(lVar18 + 0x20);
      fVar10 = *(float *)(lVar18 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar22;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar6;
      lVar18 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar11 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar12 = *(float *)(lVar18 + 0x18);
      fVar13 = *(float *)(param_7 + lVar20 * 0x10);
      fVar14 = *(float *)(lVar18 + 0x14);
      fVar24 = ((fVar22 * fVar10 + fVar6 * fVar9 + fVar7 * fVar8) -
               fVar13 * *(float *)(lVar18 + 0x1c)) - fVar11 * *(float *)(lVar18 + 0x20);
      fVar6 = *(float *)(lVar18 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar13;
      lVar18 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_9 + lVar20 * 0x10);
      fVar8 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar18 + 0x18);
      fVar10 = *(float *)(lVar18 + 0x14);
      fVar23 = (param_2[iVar17] - fVar7 * *(float *)(lVar18 + 0x1c)) -
               fVar8 * *(float *)(lVar18 + 0x20);
      fVar22 = *(float *)(lVar18 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar7;
      *(float *)(param_9 + lVar20 * 0x10) = fVar23;
      param_1[iVar17] =
           ((fVar1 * fVar4 + fVar21 * fVar5 + fVar2 * fVar3) * param_10 -
           (fVar24 * fVar6 + fVar13 * fVar14 + fVar11 * fVar12) * param_11) +
           (fVar23 * fVar22 + fVar7 * fVar10 + fVar8 * fVar9) * param_12;
      lVar18 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar1 = *(float *)(param_6 + lVar20 * 0x10);
      fVar2 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar3 = *(float *)(lVar18 + 0x18);
      fVar4 = *(float *)(lVar18 + 0x14);
      fVar21 = (param_2[iVar16] - fVar1 * *(float *)(lVar18 + 0x1c)) -
               fVar2 * *(float *)(lVar18 + 0x20);
      fVar5 = *(float *)(lVar18 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar21;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar1;
      lVar18 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar6 = *(float *)(param_8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar8 = *(float *)(lVar18 + 0x18);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar22 = (param_2[iVar16] - fVar6 * *(float *)(lVar18 + 0x1c)) -
               fVar7 * *(float *)(lVar18 + 0x20);
      fVar10 = *(float *)(lVar18 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar22;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar6;
      lVar18 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar11 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar12 = *(float *)(lVar18 + 0x18);
      fVar13 = *(float *)(param_7 + lVar20 * 0x10);
      fVar14 = *(float *)(lVar18 + 0x14);
      fVar24 = ((fVar22 * fVar10 + fVar6 * fVar9 + fVar7 * fVar8) -
               fVar13 * *(float *)(lVar18 + 0x1c)) - fVar11 * *(float *)(lVar18 + 0x20);
      fVar6 = *(float *)(lVar18 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar13;
      lVar18 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_9 + lVar20 * 0x10);
      fVar8 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar18 + 0x14);
      fVar10 = *(float *)(lVar18 + 0x18);
      fVar23 = (param_2[iVar16] - fVar7 * *(float *)(lVar18 + 0x1c)) -
               fVar8 * *(float *)(lVar18 + 0x20);
      fVar22 = *(float *)(lVar18 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar7;
      *(float *)(param_9 + lVar20 * 0x10) = fVar23;
      param_1[iVar16] =
           ((fVar21 * fVar5 + fVar1 * fVar4 + fVar2 * fVar3) * param_10 -
           (fVar13 * fVar14 + fVar24 * fVar6 + fVar11 * fVar12) * param_11) +
           (fVar7 * fVar9 + fVar23 * fVar22 + fVar8 * fVar10) * param_12;
      param_1 = param_1 + param_4 * 4;
      param_2 = param_2 + param_4 * 4;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    lVar18 = (longlong)param_1 - (longlong)param_2;
    do {
      lVar15 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar1 = *(float *)(param_6 + lVar20 * 0x10);
      fVar2 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar3 = *(float *)(lVar15 + 0x18);
      fVar4 = *(float *)(lVar15 + 0x14);
      fVar21 = (*param_2 - fVar1 * *(float *)(lVar15 + 0x1c)) - fVar2 * *(float *)(lVar15 + 0x20);
      fVar5 = *(float *)(lVar15 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar21;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar1;
      lVar15 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar6 = *(float *)(param_8 + lVar20 * 0x10);
      fVar7 = *(float *)(lVar15 + 0x14);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar15 + 0x18);
      fVar22 = (*param_2 - fVar6 * *(float *)(lVar15 + 0x1c)) - fVar8 * *(float *)(lVar15 + 0x20);
      fVar10 = *(float *)(lVar15 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar22;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar6;
      lVar15 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar11 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar12 = *(float *)(lVar15 + 0x18);
      fVar13 = *(float *)(param_7 + lVar20 * 0x10);
      fVar14 = *(float *)(lVar15 + 0x14);
      fVar24 = ((fVar6 * fVar7 + fVar22 * fVar10 + fVar8 * fVar9) -
               fVar13 * *(float *)(lVar15 + 0x1c)) - fVar11 * *(float *)(lVar15 + 0x20);
      fVar6 = *(float *)(lVar15 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar13;
      lVar15 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar7 = *(float *)(param_9 + lVar20 * 0x10);
      fVar8 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar15 + 0x18);
      fVar10 = *(float *)(lVar15 + 0x14);
      fVar23 = (*param_2 - fVar7 * *(float *)(lVar15 + 0x1c)) - fVar8 * *(float *)(lVar15 + 0x20);
      fVar22 = *(float *)(lVar15 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar7;
      *(float *)(param_9 + lVar20 * 0x10) = fVar23;
      *(float *)(lVar18 + (longlong)param_2) =
           ((fVar1 * fVar4 + fVar21 * fVar5 + fVar2 * fVar3) * param_10 -
           (fVar24 * fVar6 + fVar13 * fVar14 + fVar11 * fVar12) * param_11) +
           (fVar23 * fVar22 + fVar7 * fVar10 + fVar8 * fVar9) * param_12;
      param_2 = param_2 + param_4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}




/* FUN_1808d6ab0 @ 0x1808d6ab0 */

void FUN_1808d6ab0(float *param_1,float *param_2,uint param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

{
  float *pfVar1;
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
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  
  lVar19 = (longlong)param_5;
  iVar22 = (int)param_3 >> 2;
  if (iVar22 != 0) {
    lVar20 = lVar19 + 0x20;
    iVar18 = param_4 * 2;
    iVar17 = param_4 * 3;
    do {
      lVar21 = *(longlong *)(param_6 + 8 + lVar19 * 0x10);
      fVar2 = *(float *)(param_6 + lVar19 * 0x10);
      fVar3 = *(float *)(param_6 + 4 + lVar19 * 0x10);
      fVar4 = *(float *)(lVar21 + 0x18);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar23 = (*param_2 - fVar2 * *(float *)(lVar21 + 0x1c)) - fVar3 * *(float *)(lVar21 + 0x20);
      fVar30 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + 4 + lVar19 * 0x10) = fVar2;
      *(float *)(param_6 + lVar19 * 0x10) = fVar23;
      lVar21 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar6 = *(float *)(lVar21 + 0x18);
      fVar7 = *(float *)(param_6 + lVar20 * 0x10);
      fVar26 = *(float *)(lVar21 + 0x14);
      fVar27 = ((fVar23 * fVar30 + fVar2 * fVar29 + fVar3 * fVar4) -
               fVar7 * *(float *)(lVar21 + 0x1c)) - fVar5 * *(float *)(lVar21 + 0x20);
      fVar2 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar27;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar7;
      lVar21 = *(longlong *)(param_8 + 8 + lVar19 * 0x10);
      fVar3 = *(float *)(param_8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_8 + 4 + lVar19 * 0x10);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar24 = (*param_2 - fVar3 * *(float *)(lVar21 + 0x1c)) - fVar4 * *(float *)(lVar21 + 0x20);
      fVar23 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + 4 + lVar19 * 0x10) = fVar3;
      *(float *)(param_8 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar21 + 0x18);
      fVar10 = *(float *)(param_8 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar3 * fVar29 + fVar24 * fVar23 + fVar4 * fVar30) -
               fVar10 * *(float *)(lVar21 + 0x1c)) - fVar8 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar10;
      *(float *)(param_8 + lVar20 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_7 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_7 + lVar19 * 0x10);
      fVar29 = *(float *)(param_7 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar23 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar10 * fVar11 + fVar24 * fVar3 + fVar8 * fVar9) -
               fVar4 * *(float *)(lVar21 + 0x1c)) - fVar29 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar19 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar19 * 0x10) = fVar4;
      lVar21 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_7 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar21 + 0x14);
      fVar10 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar21 + 0x18);
      fVar28 = ((fVar4 * fVar23 + fVar24 * fVar3 + fVar29 * fVar30) -
               fVar8 * *(float *)(lVar21 + 0x1c)) - fVar10 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar28;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar8;
      lVar21 = *(longlong *)(param_9 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_9 + lVar19 * 0x10);
      fVar29 = *(float *)(param_9 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x14);
      fVar23 = *(float *)(lVar21 + 0x18);
      fVar25 = (*param_2 - fVar4 * *(float *)(lVar21 + 0x1c)) - fVar29 * *(float *)(lVar21 + 0x20);
      fVar24 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_9 + lVar19 * 0x10) = fVar25;
      lVar21 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar12 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar13 = *(float *)(lVar21 + 0x18);
      fVar14 = *(float *)(param_9 + lVar20 * 0x10);
      fVar15 = *(float *)(lVar21 + 0x14);
      fVar29 = ((fVar4 * fVar30 + fVar25 * fVar24 + fVar29 * fVar23) -
               fVar14 * *(float *)(lVar21 + 0x1c)) - fVar12 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar14;
      *(float *)(param_9 + lVar20 * 0x10) = fVar29;
      *param_1 = (fVar8 * fVar9 + fVar28 * fVar3 + fVar10 * fVar11) * param_11 +
                 (fVar27 * fVar2 + fVar7 * fVar26 + fVar5 * fVar6) * param_10 +
                 (fVar29 * fVar4 + fVar14 * fVar15 + fVar12 * fVar13) * param_12;
      lVar21 = *(longlong *)(param_6 + 8 + lVar19 * 0x10);
      fVar2 = *(float *)(param_6 + lVar19 * 0x10);
      fVar3 = *(float *)(param_6 + 4 + lVar19 * 0x10);
      fVar4 = *(float *)(lVar21 + 0x18);
      fVar23 = (param_2[param_4] - fVar2 * *(float *)(lVar21 + 0x1c)) -
               fVar3 * *(float *)(lVar21 + 0x20);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar30 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + 4 + lVar19 * 0x10) = fVar2;
      *(float *)(param_6 + lVar19 * 0x10) = fVar23;
      lVar21 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar6 = *(float *)(lVar21 + 0x18);
      fVar7 = *(float *)(param_6 + lVar20 * 0x10);
      fVar26 = *(float *)(lVar21 + 0x14);
      fVar27 = ((fVar23 * fVar30 + fVar2 * fVar29 + fVar3 * fVar4) -
               fVar7 * *(float *)(lVar21 + 0x1c)) - fVar5 * *(float *)(lVar21 + 0x20);
      fVar2 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar27;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar7;
      lVar21 = *(longlong *)(param_8 + 8 + lVar19 * 0x10);
      fVar3 = *(float *)(param_8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_8 + 4 + lVar19 * 0x10);
      fVar29 = *(float *)(lVar21 + 0x18);
      fVar30 = *(float *)(lVar21 + 0x14);
      fVar24 = (param_2[param_4] - fVar3 * *(float *)(lVar21 + 0x1c)) -
               fVar4 * *(float *)(lVar21 + 0x20);
      fVar23 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + 4 + lVar19 * 0x10) = fVar3;
      *(float *)(param_8 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar21 + 0x18);
      fVar10 = *(float *)(param_8 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar24 * fVar23 + fVar3 * fVar30 + fVar4 * fVar29) -
               fVar10 * *(float *)(lVar21 + 0x1c)) - fVar8 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar24;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar10;
      lVar21 = *(longlong *)(param_7 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_7 + lVar19 * 0x10);
      fVar29 = *(float *)(param_7 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar23 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar24 * fVar3 + fVar10 * fVar11 + fVar8 * fVar9) -
               fVar4 * *(float *)(lVar21 + 0x1c)) - fVar29 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar19 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar19 * 0x10) = fVar4;
      lVar21 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_7 + lVar20 * 0x10);
      fVar9 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar10 = *(float *)(lVar21 + 0x18);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar28 = ((fVar24 * fVar3 + fVar4 * fVar23 + fVar29 * fVar30) -
               fVar8 * *(float *)(lVar21 + 0x1c)) - fVar9 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar28;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar8;
      lVar21 = *(longlong *)(param_9 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_9 + lVar19 * 0x10);
      fVar29 = *(float *)(param_9 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x14);
      fVar23 = *(float *)(lVar21 + 0x18);
      fVar25 = (param_2[param_4] - fVar4 * *(float *)(lVar21 + 0x1c)) -
               fVar29 * *(float *)(lVar21 + 0x20);
      fVar24 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_9 + lVar19 * 0x10) = fVar25;
      lVar21 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar12 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar13 = *(float *)(lVar21 + 0x18);
      fVar14 = *(float *)(param_9 + lVar20 * 0x10);
      fVar15 = *(float *)(lVar21 + 0x14);
      fVar29 = ((fVar4 * fVar30 + fVar25 * fVar24 + fVar29 * fVar23) -
               fVar14 * *(float *)(lVar21 + 0x1c)) - fVar12 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + lVar20 * 0x10) = fVar29;
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar14;
      param_1[param_4] =
           (fVar8 * fVar11 + fVar28 * fVar3 + fVar9 * fVar10) * param_11 +
           (fVar27 * fVar2 + fVar7 * fVar26 + fVar5 * fVar6) * param_10 +
           (fVar14 * fVar15 + fVar29 * fVar4 + fVar12 * fVar13) * param_12;
      lVar21 = *(longlong *)(param_6 + 8 + lVar19 * 0x10);
      fVar2 = *(float *)(param_6 + lVar19 * 0x10);
      fVar3 = *(float *)(param_6 + 4 + lVar19 * 0x10);
      fVar4 = *(float *)(lVar21 + 0x18);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar23 = (param_2[iVar18] - fVar2 * *(float *)(lVar21 + 0x1c)) -
               fVar3 * *(float *)(lVar21 + 0x20);
      fVar30 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + 4 + lVar19 * 0x10) = fVar2;
      *(float *)(param_6 + lVar19 * 0x10) = fVar23;
      lVar21 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar5 = *(float *)(param_6 + lVar20 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar7 = *(float *)(lVar21 + 0x18);
      fVar26 = *(float *)(lVar21 + 0x14);
      fVar27 = ((fVar23 * fVar30 + fVar2 * fVar29 + fVar3 * fVar4) -
               fVar5 * *(float *)(lVar21 + 0x1c)) - fVar6 * *(float *)(lVar21 + 0x20);
      fVar2 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar27;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar5;
      lVar21 = *(longlong *)(param_8 + 8 + lVar19 * 0x10);
      fVar3 = *(float *)(param_8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_8 + 4 + lVar19 * 0x10);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar24 = (param_2[iVar18] - fVar3 * *(float *)(lVar21 + 0x1c)) -
               fVar4 * *(float *)(lVar21 + 0x20);
      fVar23 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + 4 + lVar19 * 0x10) = fVar3;
      *(float *)(param_8 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar21 + 0x18);
      fVar10 = *(float *)(param_8 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar3 * fVar29 + fVar24 * fVar23 + fVar4 * fVar30) -
               fVar10 * *(float *)(lVar21 + 0x1c)) - fVar8 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar24;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar10;
      lVar21 = *(longlong *)(param_7 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_7 + lVar19 * 0x10);
      fVar29 = *(float *)(lVar21 + 0x14);
      fVar30 = *(float *)(param_7 + 4 + lVar19 * 0x10);
      fVar23 = *(float *)(lVar21 + 0x18);
      fVar24 = ((fVar10 * fVar11 + fVar24 * fVar3 + fVar8 * fVar9) -
               fVar4 * *(float *)(lVar21 + 0x1c)) - fVar30 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_7 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_7 + lVar20 * 0x10);
      fVar9 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar10 = *(float *)(lVar21 + 0x18);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar28 = ((fVar4 * fVar29 + fVar24 * fVar3 + fVar30 * fVar23) -
               fVar8 * *(float *)(lVar21 + 0x1c)) - fVar9 * *(float *)(lVar21 + 0x20);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar28;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar8;
      lVar21 = *(longlong *)(param_9 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_9 + lVar19 * 0x10);
      fVar29 = *(float *)(param_9 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x14);
      fVar23 = *(float *)(lVar21 + 0x18);
      fVar25 = (param_2[iVar18] - fVar4 * *(float *)(lVar21 + 0x1c)) -
               fVar29 * *(float *)(lVar21 + 0x20);
      fVar24 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_9 + lVar19 * 0x10) = fVar25;
      lVar21 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar12 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar13 = *(float *)(lVar21 + 0x18);
      fVar14 = *(float *)(param_9 + lVar20 * 0x10);
      fVar15 = *(float *)(lVar21 + 0x14);
      fVar29 = ((fVar4 * fVar30 + fVar25 * fVar24 + fVar29 * fVar23) -
               fVar14 * *(float *)(lVar21 + 0x1c)) - fVar12 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + lVar20 * 0x10) = fVar29;
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar14;
      param_1[iVar18] =
           (fVar8 * fVar11 + fVar28 * fVar3 + fVar9 * fVar10) * param_11 +
           (fVar27 * fVar2 + fVar5 * fVar26 + fVar6 * fVar7) * param_10 +
           (fVar14 * fVar15 + fVar29 * fVar4 + fVar12 * fVar13) * param_12;
      lVar21 = *(longlong *)(param_6 + 8 + lVar19 * 0x10);
      fVar2 = *(float *)(param_6 + lVar19 * 0x10);
      fVar3 = *(float *)(param_6 + 4 + lVar19 * 0x10);
      fVar4 = *(float *)(lVar21 + 0x14);
      fVar29 = *(float *)(lVar21 + 0x18);
      fVar26 = (param_2[iVar17] - fVar2 * *(float *)(lVar21 + 0x1c)) -
               fVar3 * *(float *)(lVar21 + 0x20);
      fVar30 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + 4 + lVar19 * 0x10) = fVar2;
      *(float *)(param_6 + lVar19 * 0x10) = fVar26;
      lVar21 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar6 = *(float *)(param_6 + lVar20 * 0x10);
      fVar7 = *(float *)(lVar21 + 0x18);
      fVar27 = ((fVar2 * fVar4 + fVar26 * fVar30 + fVar3 * fVar29) -
               fVar6 * *(float *)(lVar21 + 0x1c)) - fVar5 * *(float *)(lVar21 + 0x20);
      fVar2 = *(float *)(lVar21 + 0x14);
      fVar3 = *(float *)(lVar21 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar27;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar6;
      lVar21 = *(longlong *)(param_8 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_8 + lVar19 * 0x10);
      fVar29 = *(float *)(param_8 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar21 + 0x18);
      fVar26 = *(float *)(lVar21 + 0x14);
      fVar24 = (param_2[iVar17] - fVar4 * *(float *)(lVar21 + 0x1c)) -
               fVar29 * *(float *)(lVar21 + 0x20);
      fVar23 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_8 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar21 + 0x18);
      fVar10 = *(float *)(param_8 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar24 * fVar23 + fVar4 * fVar26 + fVar29 * fVar30) -
               fVar10 * *(float *)(lVar21 + 0x1c)) - fVar8 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_8 + lVar20 * 0x10) = fVar24;
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar10;
      lVar21 = *(longlong *)(param_7 + 8 + lVar19 * 0x10);
      fVar29 = *(float *)(param_7 + lVar19 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar19 * 0x10);
      fVar26 = *(float *)(lVar21 + 0x18);
      fVar23 = *(float *)(lVar21 + 0x14);
      fVar24 = ((fVar24 * fVar4 + fVar10 * fVar11 + fVar8 * fVar9) -
               fVar29 * *(float *)(lVar21 + 0x1c)) - fVar30 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + 4 + lVar19 * 0x10) = fVar29;
      *(float *)(param_7 + lVar19 * 0x10) = fVar24;
      lVar21 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_7 + lVar20 * 0x10);
      fVar9 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar10 = *(float *)(lVar21 + 0x18);
      fVar11 = *(float *)(lVar21 + 0x14);
      fVar28 = ((fVar24 * fVar4 + fVar29 * fVar23 + fVar30 * fVar26) -
               fVar8 * *(float *)(lVar21 + 0x1c)) - fVar9 * *(float *)(lVar21 + 0x20);
      fVar4 = *(float *)(lVar21 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar28;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar8;
      lVar21 = *(longlong *)(param_9 + 8 + lVar19 * 0x10);
      pfVar1 = param_2 + iVar17;
      param_2 = param_2 + param_4 * 4;
      fVar29 = *(float *)(param_9 + lVar19 * 0x10);
      fVar30 = *(float *)(param_9 + 4 + lVar19 * 0x10);
      fVar26 = *(float *)(lVar21 + 0x18);
      fVar23 = *(float *)(lVar21 + 0x14);
      fVar25 = (*pfVar1 - fVar29 * *(float *)(lVar21 + 0x1c)) - fVar30 * *(float *)(lVar21 + 0x20);
      fVar24 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar19 * 0x10) = fVar29;
      *(float *)(param_9 + lVar19 * 0x10) = fVar25;
      lVar21 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar12 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar13 = *(float *)(lVar21 + 0x18);
      fVar14 = *(float *)(param_9 + lVar20 * 0x10);
      fVar15 = *(float *)(lVar21 + 0x14);
      fVar30 = ((fVar25 * fVar24 + fVar29 * fVar23 + fVar30 * fVar26) -
               fVar14 * *(float *)(lVar21 + 0x1c)) - fVar12 * *(float *)(lVar21 + 0x20);
      fVar29 = *(float *)(lVar21 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar14;
      *(float *)(param_9 + lVar20 * 0x10) = fVar30;
      param_1[iVar17] =
           (fVar28 * fVar4 + fVar8 * fVar11 + fVar9 * fVar10) * param_11 +
           (fVar6 * fVar2 + fVar27 * fVar3 + fVar5 * fVar7) * param_10 +
           (fVar30 * fVar29 + fVar14 * fVar15 + fVar12 * fVar13) * param_12;
      param_1 = param_1 + param_4 * 4;
      iVar22 = iVar22 + -1;
    } while (iVar22 != 0);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    lVar20 = lVar19 + 0x20;
    lVar21 = (longlong)param_1 - (longlong)param_2;
    do {
      lVar16 = *(longlong *)(param_6 + 8 + lVar19 * 0x10);
      fVar2 = *(float *)(param_6 + lVar19 * 0x10);
      fVar3 = *(float *)(param_6 + 4 + lVar19 * 0x10);
      fVar4 = *(float *)(lVar16 + 0x18);
      fVar29 = *(float *)(lVar16 + 0x14);
      fVar23 = (*param_2 - fVar2 * *(float *)(lVar16 + 0x1c)) - fVar3 * *(float *)(lVar16 + 0x20);
      fVar30 = *(float *)(lVar16 + 0x10);
      *(float *)(param_6 + 4 + lVar19 * 0x10) = fVar2;
      *(float *)(param_6 + lVar19 * 0x10) = fVar23;
      lVar16 = *(longlong *)(param_6 + 8 + lVar20 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar20 * 0x10);
      fVar6 = *(float *)(lVar16 + 0x18);
      fVar7 = *(float *)(param_6 + lVar20 * 0x10);
      fVar26 = *(float *)(lVar16 + 0x14);
      fVar27 = ((fVar23 * fVar30 + fVar2 * fVar29 + fVar3 * fVar4) -
               fVar7 * *(float *)(lVar16 + 0x1c)) - fVar5 * *(float *)(lVar16 + 0x20);
      fVar2 = *(float *)(lVar16 + 0x10);
      *(float *)(param_6 + lVar20 * 0x10) = fVar27;
      *(float *)(param_6 + 4 + lVar20 * 0x10) = fVar7;
      lVar16 = *(longlong *)(param_8 + 8 + lVar19 * 0x10);
      fVar3 = *(float *)(param_8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_8 + 4 + lVar19 * 0x10);
      fVar29 = *(float *)(lVar16 + 0x14);
      fVar30 = *(float *)(lVar16 + 0x18);
      fVar24 = (*param_2 - fVar3 * *(float *)(lVar16 + 0x1c)) - fVar4 * *(float *)(lVar16 + 0x20);
      fVar23 = *(float *)(lVar16 + 0x10);
      *(float *)(param_8 + 4 + lVar19 * 0x10) = fVar3;
      *(float *)(param_8 + lVar19 * 0x10) = fVar24;
      lVar16 = *(longlong *)(param_8 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_8 + 4 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar16 + 0x18);
      fVar10 = *(float *)(param_8 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar16 + 0x14);
      fVar24 = ((fVar3 * fVar29 + fVar24 * fVar23 + fVar4 * fVar30) -
               fVar10 * *(float *)(lVar16 + 0x1c)) - fVar8 * *(float *)(lVar16 + 0x20);
      fVar3 = *(float *)(lVar16 + 0x10);
      *(float *)(param_8 + 4 + lVar20 * 0x10) = fVar10;
      *(float *)(param_8 + lVar20 * 0x10) = fVar24;
      lVar16 = *(longlong *)(param_7 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_7 + lVar19 * 0x10);
      fVar29 = *(float *)(param_7 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar16 + 0x18);
      fVar23 = *(float *)(lVar16 + 0x14);
      fVar24 = ((fVar10 * fVar11 + fVar24 * fVar3 + fVar8 * fVar9) -
               fVar4 * *(float *)(lVar16 + 0x1c)) - fVar29 * *(float *)(lVar16 + 0x20);
      fVar3 = *(float *)(lVar16 + 0x10);
      *(float *)(param_7 + lVar19 * 0x10) = fVar24;
      *(float *)(param_7 + 4 + lVar19 * 0x10) = fVar4;
      lVar16 = *(longlong *)(param_7 + 8 + lVar20 * 0x10);
      fVar8 = *(float *)(param_7 + lVar20 * 0x10);
      fVar9 = *(float *)(lVar16 + 0x14);
      fVar10 = *(float *)(param_7 + 4 + lVar20 * 0x10);
      fVar11 = *(float *)(lVar16 + 0x18);
      fVar28 = ((fVar24 * fVar3 + fVar4 * fVar23 + fVar29 * fVar30) -
               fVar8 * *(float *)(lVar16 + 0x1c)) - fVar10 * *(float *)(lVar16 + 0x20);
      fVar3 = *(float *)(lVar16 + 0x10);
      *(float *)(param_7 + lVar20 * 0x10) = fVar28;
      *(float *)(param_7 + 4 + lVar20 * 0x10) = fVar8;
      lVar16 = *(longlong *)(param_9 + 8 + lVar19 * 0x10);
      fVar4 = *(float *)(param_9 + lVar19 * 0x10);
      fVar29 = *(float *)(param_9 + 4 + lVar19 * 0x10);
      fVar30 = *(float *)(lVar16 + 0x14);
      fVar23 = *(float *)(lVar16 + 0x18);
      fVar25 = (*param_2 - fVar4 * *(float *)(lVar16 + 0x1c)) - fVar29 * *(float *)(lVar16 + 0x20);
      fVar24 = *(float *)(lVar16 + 0x10);
      *(float *)(param_9 + 4 + lVar19 * 0x10) = fVar4;
      *(float *)(param_9 + lVar19 * 0x10) = fVar25;
      lVar16 = *(longlong *)(param_9 + 8 + lVar20 * 0x10);
      fVar12 = *(float *)(param_9 + 4 + lVar20 * 0x10);
      fVar13 = *(float *)(lVar16 + 0x18);
      fVar14 = *(float *)(param_9 + lVar20 * 0x10);
      fVar15 = *(float *)(lVar16 + 0x14);
      fVar29 = ((fVar4 * fVar30 + fVar25 * fVar24 + fVar29 * fVar23) -
               fVar14 * *(float *)(lVar16 + 0x1c)) - fVar12 * *(float *)(lVar16 + 0x20);
      fVar4 = *(float *)(lVar16 + 0x10);
      *(float *)(param_9 + 4 + lVar20 * 0x10) = fVar14;
      *(float *)(param_9 + lVar20 * 0x10) = fVar29;
      *(float *)(lVar21 + (longlong)param_2) =
           (fVar8 * fVar9 + fVar28 * fVar3 + fVar10 * fVar11) * param_11 +
           (fVar27 * fVar2 + fVar7 * fVar26 + fVar5 * fVar6) * param_10 +
           (fVar14 * fVar15 + fVar29 * fVar4 + fVar12 * fVar13) * param_12;
      param_2 = param_2 + param_4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}




/* FUN_1808d7a10 @ 0x1808d7a10 */

void FUN_1808d7a10(float *param_1,float *param_2,uint param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

{
  longlong lVar1;
  longlong lVar2;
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
  longlong lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  lVar21 = (longlong)param_5;
  iVar20 = (int)param_3 >> 2;
  if (iVar20 != 0) {
    iVar19 = param_4 * 2;
    lVar1 = lVar21 + 0x20;
    lVar2 = lVar21 + 0x40;
    iVar18 = param_4 * 3;
    lVar22 = lVar21 + 0x60;
    do {
      lVar23 = *(longlong *)(param_6 + 8 + lVar21 * 0x10);
      fVar3 = *(float *)(param_6 + lVar21 * 0x10);
      fVar4 = *(float *)(param_6 + 4 + lVar21 * 0x10);
      fVar5 = *(float *)(lVar23 + 0x14);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar24 = (*param_2 - fVar3 * *(float *)(lVar23 + 0x1c)) - fVar4 * *(float *)(lVar23 + 0x20);
      fVar31 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar21 * 0x10) = fVar3;
      *(float *)(param_6 + lVar21 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar1 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar1 * 0x10);
      fVar7 = *(float *)(lVar23 + 0x18);
      fVar8 = *(float *)(param_6 + lVar1 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar24 = ((fVar3 * fVar5 + fVar24 * fVar31 + fVar4 * fVar30) -
               fVar8 * *(float *)(lVar23 + 0x1c)) - fVar6 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar1 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar1 * 0x10) = fVar8;
      lVar23 = *(longlong *)(param_6 + 8 + lVar2 * 0x10);
      fVar4 = *(float *)(param_6 + lVar2 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = ((fVar24 * fVar3 + fVar8 * fVar27 + fVar6 * fVar7) -
               fVar4 * *(float *)(lVar23 + 0x1c)) - fVar5 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar2 * 0x10) = fVar4;
      *(float *)(param_6 + lVar2 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar22 * 0x10);
      fVar6 = *(float *)(param_6 + lVar22 * 0x10);
      fVar7 = *(float *)(param_6 + 4 + lVar22 * 0x10);
      fVar8 = *(float *)(lVar23 + 0x18);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar28 = ((fVar24 * fVar3 + fVar4 * fVar31 + fVar5 * fVar30) -
               fVar6 * *(float *)(lVar23 + 0x1c)) - fVar7 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar22 * 0x10) = fVar6;
      *(float *)(param_6 + lVar22 * 0x10) = fVar28;
      lVar23 = *(longlong *)(param_8 + 8 + lVar21 * 0x10);
      fVar4 = *(float *)(param_8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_8 + 4 + lVar21 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar25 = (*param_2 - fVar4 * *(float *)(lVar23 + 0x1c)) - fVar5 * *(float *)(lVar23 + 0x20);
      fVar24 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + 4 + lVar21 * 0x10) = fVar4;
      *(float *)(param_8 + lVar21 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_8 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_8 + 4 + lVar1 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x18);
      fVar11 = *(float *)(param_8 + lVar1 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar24 + fVar4 * fVar30 + fVar5 * fVar31) -
               fVar11 * *(float *)(lVar23 + 0x1c)) - fVar9 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar1 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar1 * 0x10) = fVar11;
      lVar23 = *(longlong *)(param_8 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_8 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar11 * fVar12 + fVar9 * fVar10) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar2 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar2 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_8 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_8 + lVar22 * 0x10);
      fVar10 = *(float *)(param_8 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar22 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_7 + lVar21 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar21 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar21 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_7 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_7 + lVar1 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar1 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar1 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar1 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_7 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(param_7 + 4 + lVar2 * 0x10);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + 4 + lVar2 * 0x10) = fVar5;
      *(float *)(param_7 + lVar2 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_7 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_7 + lVar22 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar29 = ((fVar5 * fVar30 + fVar25 * fVar4 + fVar31 * fVar24) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar22 * 0x10) = fVar29;
      *(float *)(param_7 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_9 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_9 + lVar21 * 0x10);
      fVar30 = *(float *)(param_9 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar26 = (*param_2 - fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar25 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar21 * 0x10) = fVar5;
      *(float *)(param_9 + lVar21 * 0x10) = fVar26;
      lVar23 = *(longlong *)(param_9 + 8 + lVar1 * 0x10);
      fVar13 = *(float *)(param_9 + 4 + lVar1 * 0x10);
      fVar14 = *(float *)(param_9 + lVar1 * 0x10);
      fVar15 = *(float *)(lVar23 + 0x14);
      fVar16 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar26 * fVar25 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar14 * *(float *)(lVar23 + 0x1c)) - fVar13 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar1 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar1 * 0x10) = fVar14;
      lVar23 = *(longlong *)(param_9 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_9 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(param_9 + 4 + lVar2 * 0x10);
      fVar25 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar14 * fVar15 + fVar26 * fVar5 + fVar13 * fVar16) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar24 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar2 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar2 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_9 + 8 + lVar22 * 0x10);
      fVar13 = *(float *)(param_9 + lVar22 * 0x10);
      fVar14 = *(float *)(lVar23 + 0x14);
      fVar15 = *(float *)(param_9 + 4 + lVar22 * 0x10);
      fVar16 = *(float *)(lVar23 + 0x18);
      fVar30 = ((fVar30 * fVar31 + fVar26 * fVar5 + fVar24 * fVar25) -
               fVar13 * *(float *)(lVar23 + 0x1c)) - fVar15 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar22 * 0x10) = fVar30;
      *(float *)(param_9 + 4 + lVar22 * 0x10) = fVar13;
      *param_1 = (fVar29 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) * param_11 +
                 (fVar28 * fVar3 + fVar6 * fVar27 + fVar7 * fVar8) * param_10 +
                 (fVar13 * fVar14 + fVar30 * fVar5 + fVar15 * fVar16) * param_12;
      lVar23 = *(longlong *)(param_6 + 8 + lVar21 * 0x10);
      fVar3 = *(float *)(param_6 + lVar21 * 0x10);
      fVar4 = *(float *)(param_6 + 4 + lVar21 * 0x10);
      fVar5 = *(float *)(lVar23 + 0x14);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar27 = (param_2[param_4] - fVar3 * *(float *)(lVar23 + 0x1c)) -
               fVar4 * *(float *)(lVar23 + 0x20);
      fVar31 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar21 * 0x10) = fVar3;
      *(float *)(param_6 + lVar21 * 0x10) = fVar27;
      lVar23 = *(longlong *)(param_6 + 8 + lVar1 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar1 * 0x10);
      fVar7 = *(float *)(param_6 + lVar1 * 0x10);
      fVar8 = *(float *)(lVar23 + 0x18);
      fVar24 = ((fVar3 * fVar5 + fVar27 * fVar31 + fVar4 * fVar30) -
               fVar7 * *(float *)(lVar23 + 0x1c)) - fVar6 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x14);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar1 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar1 * 0x10) = fVar7;
      lVar23 = *(longlong *)(param_6 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_6 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(param_6 + 4 + lVar2 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x18);
      fVar24 = ((fVar7 * fVar3 + fVar24 * fVar4 + fVar6 * fVar8) - fVar5 * *(float *)(lVar23 + 0x1c)
               ) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar2 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar2 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_6 + 8 + lVar22 * 0x10);
      fVar4 = *(float *)(param_6 + lVar22 * 0x10);
      fVar6 = *(float *)(lVar23 + 0x14);
      fVar7 = *(float *)(param_6 + 4 + lVar22 * 0x10);
      fVar8 = *(float *)(lVar23 + 0x18);
      fVar28 = ((fVar5 * fVar30 + fVar24 * fVar3 + fVar31 * fVar27) -
               fVar4 * *(float *)(lVar23 + 0x1c)) - fVar7 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar22 * 0x10) = fVar28;
      *(float *)(param_6 + 4 + lVar22 * 0x10) = fVar4;
      lVar23 = *(longlong *)(param_8 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_8 + lVar21 * 0x10);
      fVar30 = *(float *)(param_8 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar27 = *(float *)(lVar23 + 0x18);
      fVar25 = (param_2[param_4] - fVar5 * *(float *)(lVar23 + 0x1c)) -
               fVar30 * *(float *)(lVar23 + 0x20);
      fVar24 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + 4 + lVar21 * 0x10) = fVar5;
      *(float *)(param_8 + lVar21 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_8 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_8 + 4 + lVar1 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x18);
      fVar11 = *(float *)(param_8 + lVar1 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar5 * fVar31 + fVar25 * fVar24 + fVar30 * fVar27) -
               fVar11 * *(float *)(lVar23 + 0x1c)) - fVar9 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar1 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar1 * 0x10) = fVar11;
      lVar23 = *(longlong *)(param_8 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_8 + lVar2 * 0x10);
      fVar31 = *(float *)(param_8 + 4 + lVar2 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar5 + fVar11 * fVar12 + fVar9 * fVar10) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar2 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar2 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_8 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_8 + lVar22 * 0x10);
      fVar10 = *(float *)(param_8 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar5 + fVar30 * fVar24 + fVar31 * fVar27) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar22 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar21 * 0x10);
      fVar30 = *(float *)(param_7 + lVar21 * 0x10);
      fVar31 = *(float *)(param_7 + 4 + lVar21 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar5 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar21 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar21 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_7 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_7 + lVar1 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar1 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar5 + fVar30 * fVar24 + fVar31 * fVar27) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + 4 + lVar1 * 0x10) = fVar9;
      *(float *)(param_7 + lVar1 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_7 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_7 + lVar2 * 0x10);
      fVar31 = *(float *)(param_7 + 4 + lVar2 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar5 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar2 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar2 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_7 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_7 + lVar22 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x14);
      fVar11 = *(float *)(param_7 + 4 + lVar22 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x18);
      fVar29 = ((fVar30 * fVar24 + fVar25 * fVar5 + fVar31 * fVar27) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar11 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar22 * 0x10) = fVar29;
      *(float *)(param_7 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_9 + 8 + lVar21 * 0x10);
      fVar30 = *(float *)(param_9 + lVar21 * 0x10);
      fVar31 = *(float *)(param_9 + 4 + lVar21 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar26 = (param_2[param_4] - fVar30 * *(float *)(lVar23 + 0x1c)) -
               fVar31 * *(float *)(lVar23 + 0x20);
      fVar25 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar21 * 0x10) = fVar30;
      *(float *)(param_9 + lVar21 * 0x10) = fVar26;
      lVar23 = *(longlong *)(param_9 + 8 + lVar1 * 0x10);
      fVar13 = *(float *)(param_9 + 4 + lVar1 * 0x10);
      fVar14 = *(float *)(lVar23 + 0x18);
      fVar15 = *(float *)(param_9 + lVar1 * 0x10);
      fVar16 = *(float *)(lVar23 + 0x14);
      fVar26 = ((fVar30 * fVar27 + fVar26 * fVar25 + fVar31 * fVar24) -
               fVar15 * *(float *)(lVar23 + 0x1c)) - fVar13 * *(float *)(lVar23 + 0x20);
      fVar30 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar1 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar1 * 0x10) = fVar15;
      lVar23 = *(longlong *)(param_9 + 8 + lVar2 * 0x10);
      fVar31 = *(float *)(param_9 + lVar2 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(param_9 + 4 + lVar2 * 0x10);
      fVar25 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar15 * fVar16 + fVar26 * fVar30 + fVar13 * fVar14) -
               fVar31 * *(float *)(lVar23 + 0x1c)) - fVar24 * *(float *)(lVar23 + 0x20);
      fVar30 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar2 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar2 * 0x10) = fVar31;
      lVar23 = *(longlong *)(param_9 + 8 + lVar22 * 0x10);
      fVar13 = *(float *)(param_9 + lVar22 * 0x10);
      fVar14 = *(float *)(param_9 + 4 + lVar22 * 0x10);
      fVar15 = *(float *)(lVar23 + 0x18);
      fVar16 = *(float *)(lVar23 + 0x14);
      fVar31 = ((fVar31 * fVar27 + fVar26 * fVar30 + fVar24 * fVar25) -
               fVar13 * *(float *)(lVar23 + 0x1c)) - fVar14 * *(float *)(lVar23 + 0x20);
      fVar30 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar22 * 0x10) = fVar31;
      *(float *)(param_9 + 4 + lVar22 * 0x10) = fVar13;
      param_1[param_4] =
           (fVar9 * fVar10 + fVar29 * fVar5 + fVar11 * fVar12) * param_11 +
           (fVar4 * fVar6 + fVar28 * fVar3 + fVar7 * fVar8) * param_10 +
           (fVar31 * fVar30 + fVar13 * fVar16 + fVar14 * fVar15) * param_12;
      lVar23 = *(longlong *)(param_6 + 8 + lVar21 * 0x10);
      fVar3 = *(float *)(param_6 + lVar21 * 0x10);
      fVar4 = *(float *)(param_6 + 4 + lVar21 * 0x10);
      fVar5 = *(float *)(lVar23 + 0x18);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar24 = (param_2[iVar19] - fVar3 * *(float *)(lVar23 + 0x1c)) -
               fVar4 * *(float *)(lVar23 + 0x20);
      fVar31 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar21 * 0x10) = fVar3;
      *(float *)(param_6 + lVar21 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar1 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar1 * 0x10);
      fVar7 = *(float *)(lVar23 + 0x18);
      fVar8 = *(float *)(param_6 + lVar1 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar24 = ((fVar24 * fVar31 + fVar3 * fVar30 + fVar4 * fVar5) -
               fVar8 * *(float *)(lVar23 + 0x1c)) - fVar6 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar1 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar1 * 0x10) = fVar8;
      lVar23 = *(longlong *)(param_6 + 8 + lVar2 * 0x10);
      fVar4 = *(float *)(param_6 + lVar2 * 0x10);
      fVar5 = *(float *)(param_6 + 4 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = ((fVar24 * fVar3 + fVar8 * fVar27 + fVar6 * fVar7) -
               fVar4 * *(float *)(lVar23 + 0x1c)) - fVar5 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar2 * 0x10) = fVar4;
      *(float *)(param_6 + lVar2 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar22 * 0x10);
      fVar6 = *(float *)(param_6 + lVar22 * 0x10);
      fVar7 = *(float *)(param_6 + 4 + lVar22 * 0x10);
      fVar8 = *(float *)(lVar23 + 0x18);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar28 = ((fVar24 * fVar3 + fVar4 * fVar31 + fVar5 * fVar30) -
               fVar6 * *(float *)(lVar23 + 0x1c)) - fVar7 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar22 * 0x10) = fVar28;
      *(float *)(param_6 + 4 + lVar22 * 0x10) = fVar6;
      lVar23 = *(longlong *)(param_8 + 8 + lVar21 * 0x10);
      fVar4 = *(float *)(param_8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_8 + 4 + lVar21 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar25 = (param_2[iVar19] - fVar4 * *(float *)(lVar23 + 0x1c)) -
               fVar5 * *(float *)(lVar23 + 0x20);
      fVar24 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + 4 + lVar21 * 0x10) = fVar4;
      *(float *)(param_8 + lVar21 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_8 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_8 + 4 + lVar1 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x18);
      fVar11 = *(float *)(param_8 + lVar1 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar24 + fVar4 * fVar31 + fVar5 * fVar30) -
               fVar11 * *(float *)(lVar23 + 0x1c)) - fVar9 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar1 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar1 * 0x10) = fVar11;
      lVar23 = *(longlong *)(param_8 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_8 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(param_8 + 4 + lVar2 * 0x10);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar25 = ((fVar11 * fVar12 + fVar25 * fVar4 + fVar9 * fVar10) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + 4 + lVar2 * 0x10) = fVar5;
      *(float *)(param_8 + lVar2 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_8 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_8 + lVar22 * 0x10);
      fVar10 = *(float *)(param_8 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x14);
      fVar12 = *(float *)(lVar23 + 0x18);
      fVar25 = ((fVar5 * fVar30 + fVar25 * fVar4 + fVar31 * fVar24) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar22 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_7 + lVar21 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(param_7 + 4 + lVar21 * 0x10);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar25 = ((fVar9 * fVar11 + fVar25 * fVar4 + fVar10 * fVar12) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar31 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar21 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar21 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_7 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_7 + lVar1 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar1 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar5 * fVar30 + fVar25 * fVar4 + fVar31 * fVar24) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar1 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar1 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_7 + lVar2 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + 4 + lVar2 * 0x10) = fVar5;
      *(float *)(param_7 + lVar2 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_7 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_7 + lVar22 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x14);
      fVar11 = *(float *)(param_7 + 4 + lVar22 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x18);
      fVar29 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar11 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar22 * 0x10) = fVar29;
      *(float *)(param_7 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_9 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_9 + lVar21 * 0x10);
      fVar30 = *(float *)(param_9 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar26 = (param_2[iVar19] - fVar5 * *(float *)(lVar23 + 0x1c)) -
               fVar30 * *(float *)(lVar23 + 0x20);
      fVar25 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar21 * 0x10) = fVar5;
      *(float *)(param_9 + lVar21 * 0x10) = fVar26;
      lVar23 = *(longlong *)(param_9 + 8 + lVar1 * 0x10);
      fVar13 = *(float *)(param_9 + 4 + lVar1 * 0x10);
      fVar14 = *(float *)(lVar23 + 0x18);
      fVar15 = *(float *)(param_9 + lVar1 * 0x10);
      fVar16 = *(float *)(lVar23 + 0x14);
      fVar26 = ((fVar5 * fVar31 + fVar26 * fVar25 + fVar30 * fVar24) -
               fVar15 * *(float *)(lVar23 + 0x1c)) - fVar13 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar1 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar1 * 0x10) = fVar15;
      lVar23 = *(longlong *)(param_9 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_9 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(param_9 + 4 + lVar2 * 0x10);
      fVar25 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar15 * fVar16 + fVar26 * fVar5 + fVar13 * fVar14) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar24 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar2 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar2 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_9 + 8 + lVar22 * 0x10);
      fVar13 = *(float *)(param_9 + lVar22 * 0x10);
      fVar14 = *(float *)(lVar23 + 0x14);
      fVar15 = *(float *)(param_9 + 4 + lVar22 * 0x10);
      fVar16 = *(float *)(lVar23 + 0x18);
      fVar30 = ((fVar30 * fVar31 + fVar26 * fVar5 + fVar24 * fVar25) -
               fVar13 * *(float *)(lVar23 + 0x1c)) - fVar15 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar22 * 0x10) = fVar13;
      *(float *)(param_9 + lVar22 * 0x10) = fVar30;
      param_1[iVar19] =
           (fVar9 * fVar10 + fVar29 * fVar4 + fVar11 * fVar12) * param_11 +
           (fVar28 * fVar3 + fVar6 * fVar27 + fVar7 * fVar8) * param_10 +
           (fVar13 * fVar14 + fVar30 * fVar5 + fVar15 * fVar16) * param_12;
      lVar23 = *(longlong *)(param_6 + 8 + lVar21 * 0x10);
      fVar3 = *(float *)(param_6 + lVar21 * 0x10);
      fVar4 = *(float *)(param_6 + 4 + lVar21 * 0x10);
      fVar5 = *(float *)(lVar23 + 0x14);
      fVar30 = *(float *)(lVar23 + 0x18);
      fVar24 = (param_2[iVar18] - fVar3 * *(float *)(lVar23 + 0x1c)) -
               fVar4 * *(float *)(lVar23 + 0x20);
      fVar31 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar21 * 0x10) = fVar3;
      *(float *)(param_6 + lVar21 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar1 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar1 * 0x10);
      fVar7 = *(float *)(lVar23 + 0x18);
      fVar8 = *(float *)(param_6 + lVar1 * 0x10);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar24 = ((fVar3 * fVar5 + fVar24 * fVar31 + fVar4 * fVar30) -
               fVar8 * *(float *)(lVar23 + 0x1c)) - fVar6 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + lVar1 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar1 * 0x10) = fVar8;
      lVar23 = *(longlong *)(param_6 + 8 + lVar2 * 0x10);
      fVar4 = *(float *)(param_6 + lVar2 * 0x10);
      fVar5 = *(float *)(lVar23 + 0x14);
      fVar30 = *(float *)(param_6 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = ((fVar8 * fVar27 + fVar24 * fVar3 + fVar6 * fVar7) -
               fVar4 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar2 * 0x10) = fVar4;
      *(float *)(param_6 + lVar2 * 0x10) = fVar24;
      lVar23 = *(longlong *)(param_6 + 8 + lVar22 * 0x10);
      fVar6 = *(float *)(param_6 + lVar22 * 0x10);
      fVar7 = *(float *)(param_6 + 4 + lVar22 * 0x10);
      fVar8 = *(float *)(lVar23 + 0x18);
      fVar27 = *(float *)(lVar23 + 0x14);
      fVar28 = ((fVar4 * fVar5 + fVar24 * fVar3 + fVar30 * fVar31) -
               fVar6 * *(float *)(lVar23 + 0x1c)) - fVar7 * *(float *)(lVar23 + 0x20);
      fVar3 = *(float *)(lVar23 + 0x10);
      *(float *)(param_6 + 4 + lVar22 * 0x10) = fVar6;
      *(float *)(param_6 + lVar22 * 0x10) = fVar28;
      lVar23 = *(longlong *)(param_8 + 8 + lVar21 * 0x10);
      fVar4 = *(float *)(param_8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_8 + 4 + lVar21 * 0x10);
      fVar30 = *(float *)(lVar23 + 0x14);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar25 = (param_2[iVar18] - fVar4 * *(float *)(lVar23 + 0x1c)) -
               fVar5 * *(float *)(lVar23 + 0x20);
      fVar24 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + 4 + lVar21 * 0x10) = fVar4;
      *(float *)(param_8 + lVar21 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_8 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_8 + 4 + lVar1 * 0x10);
      fVar10 = *(float *)(lVar23 + 0x18);
      fVar11 = *(float *)(param_8 + lVar1 * 0x10);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar24 + fVar4 * fVar30 + fVar5 * fVar31) -
               fVar11 * *(float *)(lVar23 + 0x1c)) - fVar9 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar1 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar1 * 0x10) = fVar11;
      lVar23 = *(longlong *)(param_8 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_8 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar11 * fVar12 + fVar9 * fVar10) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar2 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar2 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_8 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_8 + lVar22 * 0x10);
      fVar10 = *(float *)(param_8 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_8 + lVar22 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_7 + lVar21 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar21 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar21 * 0x10) = fVar5;
      lVar23 = *(longlong *)(param_7 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_7 + lVar1 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar1 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar1 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar1 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_7 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_7 + lVar2 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x18);
      fVar24 = *(float *)(lVar23 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar23 + 0x1c)) - fVar30 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + 4 + lVar2 * 0x10) = fVar5;
      *(float *)(param_7 + lVar2 * 0x10) = fVar25;
      lVar23 = *(longlong *)(param_7 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_7 + lVar22 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar23 + 0x18);
      fVar12 = *(float *)(lVar23 + 0x14);
      fVar29 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar23 + 0x1c)) - fVar10 * *(float *)(lVar23 + 0x20);
      fVar4 = *(float *)(lVar23 + 0x10);
      *(float *)(param_7 + lVar22 * 0x10) = fVar29;
      *(float *)(param_7 + 4 + lVar22 * 0x10) = fVar9;
      lVar23 = *(longlong *)(param_9 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_9 + lVar21 * 0x10);
      fVar30 = *(float *)(param_9 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(lVar23 + 0x18);
      fVar26 = (param_2[iVar18] - fVar5 * *(float *)(lVar23 + 0x1c)) -
               fVar30 * *(float *)(lVar23 + 0x20);
      fVar25 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar21 * 0x10) = fVar5;
      *(float *)(param_9 + lVar21 * 0x10) = fVar26;
      lVar23 = *(longlong *)(param_9 + 8 + lVar1 * 0x10);
      fVar13 = *(float *)(param_9 + 4 + lVar1 * 0x10);
      fVar14 = *(float *)(param_9 + lVar1 * 0x10);
      param_2 = param_2 + param_4 * 4;
      fVar15 = *(float *)(lVar23 + 0x14);
      fVar16 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar5 * fVar31 + fVar26 * fVar25 + fVar30 * fVar24) -
               fVar14 * *(float *)(lVar23 + 0x1c)) - fVar13 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar1 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar1 * 0x10) = fVar14;
      lVar23 = *(longlong *)(param_9 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_9 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar23 + 0x14);
      fVar24 = *(float *)(param_9 + 4 + lVar2 * 0x10);
      fVar25 = *(float *)(lVar23 + 0x18);
      fVar26 = ((fVar14 * fVar15 + fVar26 * fVar5 + fVar13 * fVar16) -
               fVar30 * *(float *)(lVar23 + 0x1c)) - fVar24 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + lVar2 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar2 * 0x10) = fVar30;
      lVar23 = *(longlong *)(param_9 + 8 + lVar22 * 0x10);
      fVar13 = *(float *)(param_9 + lVar22 * 0x10);
      fVar14 = *(float *)(lVar23 + 0x14);
      fVar15 = *(float *)(param_9 + 4 + lVar22 * 0x10);
      fVar16 = *(float *)(lVar23 + 0x18);
      fVar30 = ((fVar30 * fVar31 + fVar26 * fVar5 + fVar24 * fVar25) -
               fVar13 * *(float *)(lVar23 + 0x1c)) - fVar15 * *(float *)(lVar23 + 0x20);
      fVar5 = *(float *)(lVar23 + 0x10);
      *(float *)(param_9 + 4 + lVar22 * 0x10) = fVar13;
      *(float *)(param_9 + lVar22 * 0x10) = fVar30;
      param_1[iVar18] =
           (fVar29 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) * param_11 +
           (fVar28 * fVar3 + fVar6 * fVar27 + fVar7 * fVar8) * param_10 +
           (fVar13 * fVar14 + fVar30 * fVar5 + fVar15 * fVar16) * param_12;
      param_1 = param_1 + param_4 * 4;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  lVar21 = (longlong)param_5;
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    lVar1 = lVar21 + 0x20;
    lVar2 = lVar21 + 0x40;
    lVar22 = lVar21 + 0x60;
    lVar23 = (longlong)param_1 - (longlong)param_2;
    do {
      lVar17 = *(longlong *)(param_6 + 8 + lVar21 * 0x10);
      fVar3 = *(float *)(param_6 + lVar21 * 0x10);
      fVar4 = *(float *)(param_6 + 4 + lVar21 * 0x10);
      fVar5 = *(float *)(lVar17 + 0x18);
      fVar30 = *(float *)(lVar17 + 0x14);
      fVar24 = (*param_2 - fVar3 * *(float *)(lVar17 + 0x1c)) - fVar4 * *(float *)(lVar17 + 0x20);
      fVar31 = *(float *)(lVar17 + 0x10);
      *(float *)(param_6 + 4 + lVar21 * 0x10) = fVar3;
      *(float *)(param_6 + lVar21 * 0x10) = fVar24;
      lVar17 = *(longlong *)(param_6 + 8 + lVar1 * 0x10);
      fVar6 = *(float *)(param_6 + 4 + lVar1 * 0x10);
      fVar7 = *(float *)(lVar17 + 0x18);
      fVar8 = *(float *)(param_6 + lVar1 * 0x10);
      fVar27 = *(float *)(lVar17 + 0x14);
      fVar24 = ((fVar24 * fVar31 + fVar3 * fVar30 + fVar4 * fVar5) -
               fVar8 * *(float *)(lVar17 + 0x1c)) - fVar6 * *(float *)(lVar17 + 0x20);
      fVar3 = *(float *)(lVar17 + 0x10);
      *(float *)(param_6 + lVar1 * 0x10) = fVar24;
      *(float *)(param_6 + 4 + lVar1 * 0x10) = fVar8;
      lVar17 = *(longlong *)(param_6 + 8 + lVar2 * 0x10);
      fVar4 = *(float *)(param_6 + lVar2 * 0x10);
      fVar5 = *(float *)(lVar17 + 0x14);
      fVar30 = *(float *)(param_6 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar17 + 0x18);
      fVar24 = ((fVar8 * fVar27 + fVar24 * fVar3 + fVar6 * fVar7) -
               fVar4 * *(float *)(lVar17 + 0x1c)) - fVar30 * *(float *)(lVar17 + 0x20);
      fVar3 = *(float *)(lVar17 + 0x10);
      *(float *)(param_6 + 4 + lVar2 * 0x10) = fVar4;
      *(float *)(param_6 + lVar2 * 0x10) = fVar24;
      lVar17 = *(longlong *)(param_6 + 8 + lVar22 * 0x10);
      fVar6 = *(float *)(param_6 + lVar22 * 0x10);
      fVar7 = *(float *)(lVar17 + 0x14);
      fVar8 = *(float *)(param_6 + 4 + lVar22 * 0x10);
      fVar27 = *(float *)(lVar17 + 0x18);
      fVar28 = ((fVar4 * fVar5 + fVar24 * fVar3 + fVar30 * fVar31) -
               fVar6 * *(float *)(lVar17 + 0x1c)) - fVar8 * *(float *)(lVar17 + 0x20);
      fVar3 = *(float *)(lVar17 + 0x10);
      *(float *)(param_6 + 4 + lVar22 * 0x10) = fVar6;
      *(float *)(param_6 + lVar22 * 0x10) = fVar28;
      lVar17 = *(longlong *)(param_8 + 8 + lVar21 * 0x10);
      fVar4 = *(float *)(param_8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_8 + 4 + lVar21 * 0x10);
      fVar30 = *(float *)(lVar17 + 0x14);
      fVar31 = *(float *)(lVar17 + 0x18);
      fVar25 = (*param_2 - fVar4 * *(float *)(lVar17 + 0x1c)) - fVar5 * *(float *)(lVar17 + 0x20);
      fVar24 = *(float *)(lVar17 + 0x10);
      *(float *)(param_8 + 4 + lVar21 * 0x10) = fVar4;
      *(float *)(param_8 + lVar21 * 0x10) = fVar25;
      lVar17 = *(longlong *)(param_8 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_8 + 4 + lVar1 * 0x10);
      fVar10 = *(float *)(lVar17 + 0x18);
      fVar11 = *(float *)(param_8 + lVar1 * 0x10);
      fVar12 = *(float *)(lVar17 + 0x14);
      fVar25 = ((fVar4 * fVar30 + fVar25 * fVar24 + fVar5 * fVar31) -
               fVar11 * *(float *)(lVar17 + 0x1c)) - fVar9 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_8 + lVar1 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar1 * 0x10) = fVar11;
      lVar17 = *(longlong *)(param_8 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_8 + lVar2 * 0x10);
      fVar30 = *(float *)(lVar17 + 0x14);
      fVar31 = *(float *)(param_8 + 4 + lVar2 * 0x10);
      fVar24 = *(float *)(lVar17 + 0x18);
      fVar25 = ((fVar11 * fVar12 + fVar25 * fVar4 + fVar9 * fVar10) -
               fVar5 * *(float *)(lVar17 + 0x1c)) - fVar31 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_8 + lVar2 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar2 * 0x10) = fVar5;
      lVar17 = *(longlong *)(param_8 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_8 + lVar22 * 0x10);
      fVar10 = *(float *)(param_8 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar17 + 0x18);
      fVar12 = *(float *)(lVar17 + 0x14);
      fVar25 = ((fVar5 * fVar30 + fVar25 * fVar4 + fVar31 * fVar24) -
               fVar9 * *(float *)(lVar17 + 0x1c)) - fVar10 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_8 + lVar22 * 0x10) = fVar25;
      *(float *)(param_8 + 4 + lVar22 * 0x10) = fVar9;
      lVar17 = *(longlong *)(param_7 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_7 + lVar21 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar17 + 0x18);
      fVar24 = *(float *)(lVar17 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar17 + 0x1c)) - fVar30 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_7 + lVar21 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar21 * 0x10) = fVar5;
      lVar17 = *(longlong *)(param_7 + 8 + lVar1 * 0x10);
      fVar9 = *(float *)(param_7 + lVar1 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar1 * 0x10);
      fVar11 = *(float *)(lVar17 + 0x18);
      fVar12 = *(float *)(lVar17 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar17 + 0x1c)) - fVar10 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_7 + lVar1 * 0x10) = fVar25;
      *(float *)(param_7 + 4 + lVar1 * 0x10) = fVar9;
      lVar17 = *(longlong *)(param_7 + 8 + lVar2 * 0x10);
      fVar5 = *(float *)(param_7 + lVar2 * 0x10);
      fVar30 = *(float *)(param_7 + 4 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar17 + 0x18);
      fVar24 = *(float *)(lVar17 + 0x14);
      fVar25 = ((fVar25 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) -
               fVar5 * *(float *)(lVar17 + 0x1c)) - fVar30 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_7 + 4 + lVar2 * 0x10) = fVar5;
      *(float *)(param_7 + lVar2 * 0x10) = fVar25;
      lVar17 = *(longlong *)(param_7 + 8 + lVar22 * 0x10);
      fVar9 = *(float *)(param_7 + lVar22 * 0x10);
      fVar10 = *(float *)(param_7 + 4 + lVar22 * 0x10);
      fVar11 = *(float *)(lVar17 + 0x18);
      fVar12 = *(float *)(lVar17 + 0x14);
      fVar29 = ((fVar25 * fVar4 + fVar5 * fVar24 + fVar30 * fVar31) -
               fVar9 * *(float *)(lVar17 + 0x1c)) - fVar10 * *(float *)(lVar17 + 0x20);
      fVar4 = *(float *)(lVar17 + 0x10);
      *(float *)(param_7 + lVar22 * 0x10) = fVar29;
      *(float *)(param_7 + 4 + lVar22 * 0x10) = fVar9;
      lVar17 = *(longlong *)(param_9 + 8 + lVar21 * 0x10);
      fVar5 = *(float *)(param_9 + lVar21 * 0x10);
      fVar30 = *(float *)(param_9 + 4 + lVar21 * 0x10);
      fVar31 = *(float *)(lVar17 + 0x14);
      fVar24 = *(float *)(lVar17 + 0x18);
      fVar26 = (*param_2 - fVar5 * *(float *)(lVar17 + 0x1c)) - fVar30 * *(float *)(lVar17 + 0x20);
      fVar25 = *(float *)(lVar17 + 0x10);
      *(float *)(param_9 + 4 + lVar21 * 0x10) = fVar5;
      *(float *)(param_9 + lVar21 * 0x10) = fVar26;
      lVar17 = *(longlong *)(param_9 + 8 + lVar1 * 0x10);
      fVar13 = *(float *)(param_9 + 4 + lVar1 * 0x10);
      fVar14 = *(float *)(param_9 + lVar1 * 0x10);
      fVar15 = *(float *)(lVar17 + 0x14);
      fVar16 = *(float *)(lVar17 + 0x18);
      fVar26 = ((fVar5 * fVar31 + fVar26 * fVar25 + fVar30 * fVar24) -
               fVar14 * *(float *)(lVar17 + 0x1c)) - fVar13 * *(float *)(lVar17 + 0x20);
      fVar5 = *(float *)(lVar17 + 0x10);
      *(float *)(param_9 + lVar1 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar1 * 0x10) = fVar14;
      lVar17 = *(longlong *)(param_9 + 8 + lVar2 * 0x10);
      fVar30 = *(float *)(param_9 + lVar2 * 0x10);
      fVar31 = *(float *)(lVar17 + 0x14);
      fVar24 = *(float *)(param_9 + 4 + lVar2 * 0x10);
      fVar25 = *(float *)(lVar17 + 0x18);
      fVar26 = ((fVar14 * fVar15 + fVar26 * fVar5 + fVar13 * fVar16) -
               fVar30 * *(float *)(lVar17 + 0x1c)) - fVar24 * *(float *)(lVar17 + 0x20);
      fVar5 = *(float *)(lVar17 + 0x10);
      *(float *)(param_9 + lVar2 * 0x10) = fVar26;
      *(float *)(param_9 + 4 + lVar2 * 0x10) = fVar30;
      lVar17 = *(longlong *)(param_9 + 8 + lVar22 * 0x10);
      fVar13 = *(float *)(param_9 + lVar22 * 0x10);
      fVar14 = *(float *)(lVar17 + 0x14);
      fVar15 = *(float *)(param_9 + 4 + lVar22 * 0x10);
      fVar16 = *(float *)(lVar17 + 0x18);
      fVar30 = ((fVar30 * fVar31 + fVar26 * fVar5 + fVar24 * fVar25) -
               fVar13 * *(float *)(lVar17 + 0x1c)) - fVar15 * *(float *)(lVar17 + 0x20);
      fVar5 = *(float *)(lVar17 + 0x10);
      *(float *)(param_9 + 4 + lVar22 * 0x10) = fVar13;
      *(float *)(param_9 + lVar22 * 0x10) = fVar30;
      *(float *)(lVar23 + (longlong)param_2) =
           (fVar29 * fVar4 + fVar9 * fVar12 + fVar10 * fVar11) * param_11 +
           (fVar6 * fVar7 + fVar28 * fVar3 + fVar8 * fVar27) * param_10 +
           (fVar13 * fVar14 + fVar30 * fVar5 + fVar15 * fVar16) * param_12;
      param_2 = param_2 + param_4;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return;
}




/* FUN_1808d96a0 @ 0x1808d96a0 */

void FUN_1808d96a0(longlong param_1,float *param_2,int param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  longlong lVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  ulonglong uVar16;
  float *pfVar17;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  pfVar5 = *(float **)(param_6 + 8);
  pfVar6 = *(float **)(param_8 + 8);
  pfVar7 = *(float **)(param_9 + 8);
  fVar1 = pfVar6[4];
  pfVar13 = *(float **)(param_7 + 8);
  fVar2 = pfVar5[4];
  fVar3 = pfVar13[4];
  fVar8 = *pfVar13;
  fVar9 = pfVar13[1];
  fVar10 = pfVar13[2];
  fVar11 = pfVar13[3];
  fVar4 = pfVar7[4];
  lVar12 = (longlong)param_5 * 0x10;
  pfVar17 = (float *)(param_6 + lVar12);
  pfVar13 = (float *)(param_8 + lVar12);
  pfVar14 = (float *)(param_9 + lVar12);
  pfVar15 = (float *)(param_7 + lVar12);
  fVar31 = *pfVar17;
  fVar33 = *pfVar13;
  fVar29 = *pfVar14;
  fVar21 = *pfVar15;
  fVar28 = pfVar15[1];
  fVar20 = *param_2;
  fVar18 = fVar31 * *pfVar5 + pfVar17[1] * pfVar5[1] + fVar20;
  fVar19 = fVar33 * *pfVar6 + pfVar13[1] * pfVar6[1] + fVar20;
  fVar20 = fVar29 * *pfVar7 + pfVar14[1] * pfVar7[1] + fVar20;
  fVar22 = fVar31 * pfVar5[2] + pfVar17[1] * pfVar5[3] + fVar18 * fVar2;
  fVar24 = fVar33 * pfVar6[2] + pfVar13[1] * pfVar6[3] + fVar19 * fVar1;
  fVar25 = fVar29 * pfVar7[2] + pfVar14[1] * pfVar7[3] + fVar20 * fVar4;
  if (1 < param_3) {
    local_d8 = (float)*(undefined8 *)pfVar5;
    fStack_d4 = (float)((ulonglong)*(undefined8 *)pfVar5 >> 0x20);
    fStack_d0 = (float)*(undefined8 *)(pfVar5 + 2);
    fStack_cc = (float)((ulonglong)*(undefined8 *)(pfVar5 + 2) >> 0x20);
    uVar16 = (ulonglong)(param_3 - 1);
    lVar12 = (param_1 + (longlong)param_4 * -4) - (longlong)param_2;
    fVar23 = fVar22;
    fVar26 = fVar25;
    fVar27 = fVar28;
    fVar30 = fVar29;
    fVar32 = fVar31;
    fVar34 = fVar33;
    do {
      fVar33 = fVar19;
      fVar31 = fVar18;
      fVar29 = fVar20;
      fVar28 = fVar21;
      param_2 = param_2 + param_4;
      fVar20 = *param_2;
      fVar21 = fVar24 + fVar28 * fVar8 + fVar27 * fVar9;
      fVar18 = fVar20 + fVar31 * local_d8 + fVar32 * fStack_d4;
      fVar19 = fVar20 + fVar33 * *pfVar6 + fVar34 * pfVar6[1];
      fVar20 = fVar20 + fVar29 * *pfVar7 + fVar30 * pfVar7[1];
      fVar22 = fVar31 * fStack_d0 + fVar32 * fStack_cc + fVar18 * fVar2;
      fVar24 = fVar33 * pfVar6[2] + fVar34 * pfVar6[3] + fVar19 * fVar1;
      fVar25 = fVar29 * pfVar7[2] + fVar30 * pfVar7[3] + fVar20 * fVar4;
      *(float *)((longlong)param_2 + lVar12) =
           (fVar23 * param_10 - (fVar28 * fVar10 + fVar27 * fVar11 + fVar21 * fVar3) * param_11) +
           fVar26 * param_12;
      uVar16 = uVar16 - 1;
      fVar23 = fVar22;
      fVar26 = fVar25;
      fVar27 = fVar28;
      fVar30 = fVar29;
      fVar32 = fVar31;
      fVar34 = fVar33;
    } while (uVar16 != 0);
  }
  *(ulonglong *)pfVar17 = CONCAT44(fVar31,fVar18);
  *(ulonglong *)pfVar13 = CONCAT44(fVar33,fVar19);
  *(ulonglong *)pfVar14 = CONCAT44(fVar29,fVar20);
  *(float *)(param_1 + (longlong)((param_3 + -1) * param_4) * 4) =
       (fVar22 * param_10 - (fVar21 * fVar10 + fVar28 * fVar11 + fVar3 * fVar21) * param_11) +
       fVar25 * param_12;
  *(ulonglong *)pfVar15 = CONCAT44(fVar21,fVar21 * fVar8 + fVar28 * fVar9 + fVar24);
  return;
}




/* FUN_1808d99e0 @ 0x1808d99e0 */

void FUN_1808d99e0(longlong param_1,float *param_2,int param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  ulonglong uVar11;
  longlong lVar12;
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
  
  pfVar4 = *(float **)(param_6 + 8);
  pfVar5 = *(float **)(param_9 + 8);
  pfVar6 = *(float **)(param_7 + 8);
  pfVar7 = *(float **)(param_8 + 8);
  fVar17 = pfVar4[4];
  fVar1 = pfVar7[4];
  lVar8 = (longlong)param_5;
  fVar2 = pfVar6[4];
  fVar3 = pfVar5[4];
  pfVar10 = (float *)(param_7 + lVar8 * 0x10);
  fVar16 = *pfVar10;
  fVar32 = pfVar10[1];
  pfVar10 = (float *)(param_6 + lVar8 * 0x10);
  fVar39 = *pfVar10;
  fVar19 = pfVar10[1];
  pfVar10 = (float *)(param_9 + lVar8 * 0x10);
  fVar35 = *pfVar10;
  fVar20 = pfVar10[1];
  lVar9 = (lVar8 + 0x20) * 0x10;
  fVar37 = *(float *)(lVar9 + param_9);
  fVar41 = ((float *)(lVar9 + param_9))[1];
  fVar22 = *(float *)(lVar9 + param_6);
  fVar28 = ((float *)(lVar9 + param_6))[1];
  fVar24 = *(float *)(lVar9 + param_8);
  fVar29 = ((float *)(lVar9 + param_8))[1];
  pfVar10 = (float *)(lVar9 + param_7);
  fVar21 = *pfVar10;
  fVar34 = pfVar10[1];
  fVar15 = *param_2;
  fVar13 = fVar39 * *pfVar4 + fVar19 * pfVar4[1] + fVar15;
  fVar14 = fVar39 * *pfVar7 + fVar19 * pfVar7[1] + fVar15;
  fVar15 = fVar35 * *pfVar5 + fVar20 * pfVar5[1] + fVar15;
  fVar18 = fVar39 * pfVar4[2] + fVar19 * pfVar4[3] + fVar13 * fVar17 +
           fVar22 * *pfVar4 + fVar28 * pfVar4[1];
  fVar19 = fVar39 * pfVar7[2] + fVar19 * pfVar7[3] + fVar14 * fVar1 +
           fVar24 * *pfVar7 + fVar29 * pfVar7[1];
  fVar20 = fVar35 * pfVar5[2] + fVar20 * pfVar5[3] + fVar15 * fVar3 +
           fVar37 * *pfVar5 + fVar41 * pfVar5[1];
  fVar26 = fVar22 * pfVar4[2] + fVar28 * pfVar4[3] + fVar18 * fVar17;
  fVar28 = fVar24 * pfVar7[2] + fVar29 * pfVar7[3] + fVar19 * fVar1;
  fVar29 = fVar37 * pfVar5[2] + fVar41 * pfVar5[3] + fVar20 * fVar3;
  fVar41 = fVar39;
  if (1 < param_3) {
    uVar11 = (ulonglong)(param_3 - 1);
    lVar12 = (param_1 + (longlong)param_4 * -4) - (longlong)param_2;
    fVar23 = fVar22;
    fVar25 = fVar24;
    fVar27 = fVar26;
    fVar30 = fVar29;
    fVar31 = fVar32;
    fVar33 = fVar34;
    fVar36 = fVar35;
    fVar38 = fVar37;
    fVar40 = fVar39;
    fVar42 = fVar39;
    do {
      fVar41 = fVar14;
      fVar39 = fVar13;
      fVar37 = fVar20;
      fVar35 = fVar15;
      fVar34 = fVar21;
      fVar32 = fVar16;
      fVar24 = fVar19;
      fVar22 = fVar18;
      param_2 = param_2 + param_4;
      fVar15 = *param_2;
      fVar16 = fVar28 + fVar32 * *pfVar6 + fVar31 * pfVar6[1];
      fVar13 = fVar15 + fVar39 * *pfVar4 + fVar40 * pfVar4[1];
      fVar14 = fVar15 + fVar41 * *pfVar7 + fVar42 * pfVar7[1];
      fVar15 = fVar15 + fVar35 * *pfVar5 + fVar36 * pfVar5[1];
      fVar21 = fVar32 * pfVar6[2] + fVar31 * pfVar6[3] + fVar16 * fVar2 +
               fVar34 * *pfVar6 + fVar33 * pfVar6[1];
      fVar18 = fVar39 * pfVar4[2] + fVar40 * pfVar4[3] + fVar13 * fVar17 +
               fVar22 * *pfVar4 + fVar23 * pfVar4[1];
      fVar19 = fVar41 * pfVar7[2] + fVar42 * pfVar7[3] + fVar14 * fVar1 +
               fVar24 * *pfVar7 + fVar25 * pfVar7[1];
      fVar20 = fVar35 * pfVar5[2] + fVar36 * pfVar5[3] + fVar15 * fVar3 +
               fVar37 * *pfVar5 + fVar38 * pfVar5[1];
      fVar26 = fVar22 * pfVar4[2] + fVar23 * pfVar4[3] + fVar18 * fVar17;
      fVar28 = fVar24 * pfVar7[2] + fVar25 * pfVar7[3] + fVar19 * fVar1;
      fVar29 = fVar37 * pfVar5[2] + fVar38 * pfVar5[3] + fVar20 * fVar3;
      *(float *)(lVar12 + (longlong)param_2) =
           (fVar34 * pfVar6[2] + fVar33 * pfVar6[3] + fVar21 * fVar2) * param_11 + fVar27 * param_10
           + fVar30 * param_12;
      uVar11 = uVar11 - 1;
      fVar23 = fVar22;
      fVar25 = fVar24;
      fVar27 = fVar26;
      fVar30 = fVar29;
      fVar31 = fVar32;
      fVar33 = fVar34;
      fVar36 = fVar35;
      fVar38 = fVar37;
      fVar40 = fVar39;
      fVar42 = fVar41;
    } while (uVar11 != 0);
  }
  fVar17 = *pfVar6;
  fVar1 = pfVar6[1];
  fVar3 = pfVar6[2];
  fVar23 = pfVar6[3];
  fVar25 = *pfVar6;
  fVar27 = pfVar6[1];
  fVar30 = pfVar6[2];
  fVar31 = pfVar6[3];
  *(ulonglong *)(param_6 + lVar8 * 0x10) = CONCAT44(fVar39,fVar13);
  *(ulonglong *)(param_8 + lVar8 * 0x10) = CONCAT44(fVar41,fVar14);
  fVar28 = fVar16 * fVar17 + fVar32 * fVar1 + fVar28;
  *(ulonglong *)(param_9 + lVar8 * 0x10) = CONCAT44(fVar35,fVar15);
  *(ulonglong *)(lVar9 + param_6) = CONCAT44(fVar22,fVar18);
  fVar17 = fVar21 * fVar25 + fVar34 * fVar27 + fVar16 * fVar3 + fVar32 * fVar23 + fVar2 * fVar28;
  *(float *)(param_1 + (longlong)((param_3 + -1) * param_4) * 4) =
       (fVar21 * fVar30 + fVar34 * fVar31 + fVar2 * fVar17) * param_11 + fVar26 * param_10 +
       fVar29 * param_12;
  *(ulonglong *)(lVar9 + param_8) = CONCAT44(fVar24,fVar19);
  *(ulonglong *)(lVar9 + param_9) = CONCAT44(fVar37,fVar20);
  *(ulonglong *)(param_7 + lVar8 * 0x10) = CONCAT44(fVar16,fVar28);
  *(ulonglong *)pfVar10 = CONCAT44(fVar21,fVar17);
  return;
}




/* FUN_1808d9ee0 @ 0x1808d9ee0 */

void FUN_1808d9ee0(longlong param_1,float *param_2,int param_3,int param_4,int param_5,
                  longlong param_6,longlong param_7,longlong param_8,longlong param_9,float param_10
                  ,float param_11,float param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  longlong lVar15;
  float *pfVar16;
  ulonglong uVar17;
  float *pfVar18;
  longlong lVar19;
  float *pfVar20;
  longlong lVar21;
  float *pfVar22;
  longlong lVar23;
  float *pfVar24;
  longlong lVar25;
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
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_240;
  float fStack_23c;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  
  pfVar7 = *(float **)(param_8 + 8);
  pfVar8 = *(float **)(param_6 + 8);
  pfVar9 = *(float **)(param_7 + 8);
  pfVar10 = *(float **)(param_9 + 8);
  fVar28 = pfVar7[4];
  fVar30 = pfVar8[4];
  fVar2 = pfVar9[4];
  lVar15 = (longlong)param_5;
  pfVar11 = *(float **)(param_7 + 0x408);
  pfVar12 = *(float **)(param_9 + 0x408);
  fVar33 = pfVar10[4];
  fVar3 = *(float *)(*(longlong *)(param_6 + 0x408) + 0x10);
  fVar4 = *(float *)(*(longlong *)(param_8 + 0x408) + 0x10);
  fVar5 = pfVar11[4];
  lVar21 = lVar15 * 0x10;
  fStack_1b4 = *(float *)(lVar21 + param_8);
  fVar31 = ((float *)(lVar21 + param_8))[1];
  pfVar1 = (float *)(lVar21 + param_6);
  fVar49 = *(float *)(lVar21 + param_9);
  fVar29 = ((float *)(lVar21 + param_9))[1];
  fVar6 = pfVar12[4];
  fStack_1c4 = *pfVar1;
  lVar23 = (lVar15 + 0x20) * 0x10;
  fStack_284 = *(float *)(lVar23 + param_8);
  fVar36 = ((float *)(lVar23 + param_8))[1];
  pfVar18 = (float *)(param_6 + lVar23);
  fVar51 = *(float *)(lVar23 + param_9);
  fVar38 = ((float *)(lVar23 + param_9))[1];
  fStack_1a4 = *pfVar18;
  lVar19 = (lVar15 + 0x40) * 0x10;
  fStack_2a4 = *(float *)(lVar19 + param_8);
  fVar39 = ((float *)(lVar19 + param_8))[1];
  fStack_194 = *(float *)(lVar19 + param_9);
  fVar37 = ((float *)(lVar19 + param_9))[1];
  lVar15 = (lVar15 + 0x60) * 0x10;
  fStack_184 = *(float *)(lVar15 + param_6);
  fVar40 = ((float *)(lVar15 + param_6))[1];
  fStack_254 = *(float *)(lVar15 + param_8);
  fVar41 = ((float *)(lVar15 + param_8))[1];
  fStack_274 = *(float *)(lVar19 + param_6);
  fVar43 = ((float *)(lVar19 + param_6))[1];
  fStack_240 = *(float *)(lVar15 + param_9);
  fVar45 = ((float *)(lVar15 + param_9))[1];
  pfVar22 = (float *)(lVar21 + param_7);
  pfVar24 = (float *)(lVar23 + param_7);
  pfVar20 = (float *)(lVar19 + param_7);
  pfVar16 = (float *)(lVar15 + param_7);
  fVar27 = *pfVar22;
  fVar42 = pfVar22[1];
  fVar34 = *pfVar24;
  fVar44 = pfVar24[1];
  fVar35 = *pfVar20;
  fVar46 = pfVar20[1];
  fVar32 = *pfVar16;
  fVar48 = pfVar16[1];
  fVar26 = *param_2;
  local_1c8 = fStack_1c4 * *pfVar8 + pfVar1[1] * pfVar8[1] + fVar26;
  local_1b8 = fStack_1b4 * *pfVar7 + fVar31 * pfVar7[1] + fVar26;
  fVar26 = fVar49 * *pfVar10 + fVar29 * pfVar10[1] + fVar26;
  pfVar13 = *(float **)(param_6 + 0x408);
  pfVar14 = *(float **)(param_8 + 0x408);
  local_1a8 = fStack_1c4 * pfVar8[2] + pfVar1[1] * pfVar8[3] + local_1c8 * fVar30 +
              fStack_1a4 * *pfVar8 + pfVar18[1] * pfVar8[1];
  local_288 = fStack_1b4 * pfVar7[2] + fVar31 * pfVar7[3] + local_1b8 * fVar28 +
              fStack_284 * *pfVar7 + fVar36 * pfVar7[1];
  fVar31 = fVar49 * pfVar10[2] + fVar29 * pfVar10[3] + fVar26 * fVar33 +
           fVar51 * *pfVar10 + fVar38 * pfVar10[1];
  local_278 = fStack_1a4 * pfVar8[2] + pfVar18[1] * pfVar8[3] + local_1a8 * fVar30 +
              fStack_274 * *pfVar13 + fVar43 * pfVar13[1];
  local_2a8 = fStack_284 * pfVar7[2] + fVar36 * pfVar7[3] + local_288 * fVar28 +
              fStack_2a4 * *pfVar14 + fVar39 * pfVar14[1];
  local_198 = fVar51 * pfVar10[2] + fVar38 * pfVar10[3] + fVar31 * fVar33 +
              fStack_194 * *pfVar12 + fVar37 * pfVar12[1];
  local_188 = fStack_274 * pfVar13[2] + fVar43 * pfVar13[3] + local_278 * fVar3 +
              fStack_184 * *pfVar13 + fVar40 * pfVar13[1];
  local_258 = fStack_2a4 * pfVar14[2] + fVar39 * pfVar14[3] + local_2a8 * fVar4 +
              fStack_254 * *pfVar14 + fVar41 * pfVar14[1];
  fVar29 = fStack_194 * pfVar12[2] + fVar37 * pfVar12[3] + local_198 * fVar6 +
           fStack_240 * *pfVar12 + fVar45 * pfVar12[1];
  fVar36 = fStack_184 * pfVar13[2] + fVar40 * pfVar13[3] + local_188 * fVar3;
  fVar38 = fStack_254 * pfVar14[2] + fVar41 * pfVar14[3] + local_258 * fVar4;
  fVar39 = fStack_240 * pfVar12[2] + fVar45 * pfVar12[3] + fVar29 * fVar6;
  if (1 < param_3) {
    lVar25 = (param_1 + (longlong)param_4 * -4) - (longlong)param_2;
    uVar17 = (ulonglong)(param_3 - 1);
    fVar37 = fVar36;
    fVar40 = fVar39;
    fVar41 = fVar42;
    fVar43 = fVar44;
    fVar45 = fVar46;
    fVar47 = fVar48;
    fVar50 = fVar49;
    fVar52 = fVar51;
    fStack_2a0 = local_2a8;
    fStack_29c = fStack_2a4;
    fStack_280 = local_288;
    fStack_27c = fStack_284;
    fStack_270 = local_278;
    fStack_26c = fStack_274;
    fStack_250 = local_258;
    fStack_24c = fStack_254;
    fStack_23c = fStack_240;
    fStack_1c0 = local_1c8;
    fStack_1bc = fStack_1c4;
    fStack_1b0 = local_1b8;
    fStack_1ac = fStack_1b4;
    fStack_1a0 = local_1a8;
    fStack_19c = fStack_1a4;
    fStack_190 = local_198;
    fStack_18c = fStack_194;
    fStack_180 = local_188;
    fStack_17c = fStack_184;
    do {
      fStack_240 = fVar29;
      fVar51 = fVar31;
      fVar49 = fVar26;
      fVar48 = fVar32;
      fVar46 = fVar35;
      fVar44 = fVar34;
      fVar42 = fVar27;
      param_2 = param_2 + param_4;
      fVar26 = *param_2;
      fVar31 = fStack_1bc * pfVar8[3];
      fVar36 = fStack_1ac * pfVar7[3];
      fVar27 = fVar38 + fVar42 * *pfVar9 + fVar41 * pfVar9[1];
      local_1c8 = fVar26 + fStack_1c0 * *pfVar8 + fStack_1bc * pfVar8[1];
      local_1b8 = fVar26 + fStack_1b0 * *pfVar7 + fStack_1ac * pfVar7[1];
      fVar26 = fVar26 + fVar49 * *pfVar10 + fVar50 * pfVar10[1];
      fStack_1c4 = fStack_1c0;
      fStack_1bc = fStack_1c0;
      fVar32 = fStack_27c * pfVar7[3];
      fVar29 = fStack_19c * pfVar8[3];
      fStack_1b4 = fStack_1b0;
      fStack_1ac = fStack_1b0;
      fVar34 = fVar42 * pfVar9[2] + fVar41 * pfVar9[3] + fVar27 * fVar2 +
               fVar44 * *pfVar9 + fVar43 * pfVar9[1];
      local_1a8 = fStack_1c0 * pfVar8[2] + fVar31 + local_1c8 * fVar30 +
                  fStack_1a0 * *pfVar8 + fStack_19c * pfVar8[1];
      local_288 = fStack_1b0 * pfVar7[2] + fVar36 + local_1b8 * fVar28 +
                  fStack_280 * *pfVar7 + fStack_27c * pfVar7[1];
      fVar31 = fVar49 * pfVar10[2] + fVar50 * pfVar10[3] + fVar26 * fVar33 +
               fVar51 * *pfVar10 + fVar52 * pfVar10[1];
      fStack_1a4 = fStack_1a0;
      fStack_19c = fStack_1a0;
      fVar39 = fStack_29c * pfVar14[3];
      fVar36 = fStack_26c * pfVar13[3];
      fStack_284 = fStack_280;
      fStack_27c = fStack_280;
      fVar38 = fStack_18c * pfVar12[3];
      fVar35 = fVar44 * pfVar9[2] + fVar43 * pfVar9[3] + fVar34 * fVar2 +
               fVar46 * *pfVar11 + fVar45 * pfVar11[1];
      local_278 = fStack_1a0 * pfVar8[2] + fVar29 + local_1a8 * fVar30 +
                  fStack_270 * *pfVar13 + fStack_26c * pfVar13[1];
      local_2a8 = fStack_280 * pfVar7[2] + fVar32 + local_288 * fVar28 +
                  fStack_2a0 * *pfVar14 + fStack_29c * pfVar14[1];
      local_198 = fVar51 * pfVar10[2] + fVar52 * pfVar10[3] + fVar31 * fVar33 +
                  fStack_190 * *pfVar12 + fStack_18c * pfVar12[1];
      fStack_194 = fStack_190;
      fStack_18c = fStack_190;
      fStack_2a4 = fStack_2a0;
      fStack_29c = fStack_2a0;
      fStack_274 = fStack_270;
      fStack_26c = fStack_270;
      fVar32 = fVar46 * pfVar11[2] + fVar45 * pfVar11[3] + fVar35 * fVar5 +
               fVar48 * *pfVar11 + fVar47 * pfVar11[1];
      local_188 = fStack_270 * pfVar13[2] + fVar36 + local_278 * fVar3 +
                  fStack_180 * *pfVar13 + fStack_17c * pfVar13[1];
      local_258 = fStack_2a0 * pfVar14[2] + fVar39 + local_2a8 * fVar4 +
                  fStack_250 * *pfVar14 + fStack_24c * pfVar14[1];
      fVar29 = fStack_190 * pfVar12[2] + fVar38 + local_198 * fVar6 +
               fStack_240 * *pfVar12 + fStack_23c * pfVar12[1];
      fVar36 = fStack_180 * pfVar13[2] + fStack_17c * pfVar13[3] + local_188 * fVar3;
      fVar38 = fStack_250 * pfVar14[2] + fStack_24c * pfVar14[3] + local_258 * fVar4;
      fVar39 = fStack_240 * pfVar12[2] + fStack_23c * pfVar12[3] + fVar29 * fVar6;
      fStack_184 = fStack_180;
      fStack_17c = fStack_180;
      fStack_254 = fStack_250;
      fStack_24c = fStack_250;
      fStack_23c = fStack_240;
      *(float *)((longlong)param_2 + lVar25) =
           (fVar48 * pfVar11[2] + fVar47 * pfVar11[3] + fVar32 * fVar5) * param_11 +
           fVar37 * param_10 + fVar40 * param_12;
      uVar17 = uVar17 - 1;
      fVar37 = fVar36;
      fVar40 = fVar39;
      fVar41 = fVar42;
      fVar43 = fVar44;
      fVar45 = fVar46;
      fVar47 = fVar48;
      fVar50 = fVar49;
      fVar52 = fVar51;
      fStack_2a0 = local_2a8;
      fStack_280 = local_288;
      fStack_270 = local_278;
      fStack_250 = local_258;
      fStack_1c0 = local_1c8;
      fStack_1b0 = local_1b8;
      fStack_1a0 = local_1a8;
      fStack_190 = local_198;
      fStack_180 = local_188;
    } while (uVar17 != 0);
  }
  fVar38 = fVar27 * *pfVar9 + fVar42 * pfVar9[1] + fVar38;
  fVar33 = fVar34 * *pfVar9 + fVar44 * pfVar9[1] +
           fVar27 * pfVar9[2] + fVar42 * pfVar9[3] + fVar2 * fVar38;
  fVar30 = fVar35 * *pfVar11 + fVar46 * pfVar11[1] +
           fVar34 * pfVar9[2] + fVar44 * pfVar9[3] + fVar2 * fVar33;
  fVar28 = fVar32 * *pfVar11 + fVar48 * pfVar11[1] +
           fVar35 * pfVar11[2] + fVar46 * pfVar11[3] + fVar5 * fVar30;
  *(float *)(param_1 + (longlong)((param_3 + -1) * param_4) * 4) =
       (fVar32 * pfVar11[2] + fVar48 * pfVar11[3] + fVar5 * fVar28) * param_11 + fVar36 * param_10 +
       fVar39 * param_12;
  *(ulonglong *)pfVar1 = CONCAT44(fStack_1c4,local_1c8);
  *(ulonglong *)(lVar21 + param_8) = CONCAT44(fStack_1b4,local_1b8);
  *(ulonglong *)(lVar21 + param_9) = CONCAT44(fVar49,fVar26);
  *(ulonglong *)pfVar18 = CONCAT44(fStack_1a4,local_1a8);
  *(ulonglong *)(lVar23 + param_8) = CONCAT44(fStack_284,local_288);
  *(ulonglong *)(lVar23 + param_9) = CONCAT44(fVar51,fVar31);
  *(ulonglong *)(lVar19 + param_6) = CONCAT44(fStack_274,local_278);
  *(ulonglong *)(lVar19 + param_8) = CONCAT44(fStack_2a4,local_2a8);
  *(ulonglong *)(lVar19 + param_9) = CONCAT44(fStack_194,local_198);
  *(ulonglong *)(lVar15 + param_6) = CONCAT44(fStack_184,local_188);
  *(ulonglong *)(lVar15 + param_8) = CONCAT44(fStack_254,local_258);
  *(ulonglong *)(lVar15 + param_9) = CONCAT44(fStack_240,fVar29);
  *(ulonglong *)pfVar22 = CONCAT44(fVar27,fVar38);
  *(ulonglong *)pfVar24 = CONCAT44(fVar34,fVar33);
  *(ulonglong *)pfVar20 = CONCAT44(fVar35,fVar30);
  *(ulonglong *)pfVar16 = CONCAT44(fVar32,fVar28);
  return;
}




/* FUN_1808da920 @ 0x1808da920 */

void FUN_1808da920(uint *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  
  fVar1 = (float)param_1[0xe];
  fVar2 = (float)param_1[0xf];
  fVar3 = (float)param_1[0xd];
  param_1[0xc] = param_2;
  fVar6 = DAT_180b26e1c;
  if (param_2 == 0) {
    param_1[7] = param_1[0x10];
    uVar4 = param_1[0x10] ^ DAT_180b28980;
    param_1[8] = param_1[0x11];
    uVar5 = param_1[0x11] ^ DAT_180b28980;
    param_1[4] = (uint)fVar3;
    param_1[5] = (uint)fVar1;
    param_1[6] = (uint)fVar2;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    param_1[2] = (uint)fVar1;
    param_1[3] = (uint)fVar2;
  }
  else {
    param_1[0x18] = (uint)((float)param_1[5] - fVar1);
    fVar6 = fVar6 / (float)(int)param_2;
    param_1[0x13] = (uint)((fVar1 - (float)param_1[5]) * fVar6);
    param_1[0x17] = (uint)((float)param_1[4] - fVar3);
    param_1[0x12] = (uint)((fVar3 - (float)param_1[4]) * fVar6);
    param_1[0x19] = (uint)((float)param_1[6] - fVar2);
    param_1[0x14] = (uint)((fVar2 - (float)param_1[6]) * fVar6);
    param_1[0x1a] = (uint)((float)param_1[7] - (float)param_1[0x10]);
    param_1[0x15] = (uint)(((float)param_1[0x10] - (float)param_1[7]) * fVar6);
    param_1[0x1b] = (uint)((float)param_1[8] - (float)param_1[0x11]);
    param_1[0x16] = (uint)(((float)param_1[0x11] - (float)param_1[8]) * fVar6);
  }
  return;
}




/* FUN_1808daa90 @ 0x1808daa90 */

void FUN_1808daa90(undefined8 param_1,float param_2,float param_3,float param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_3 <= DAT_180b27244) {
    param_3 = DAT_180b27244;
  }
  if (DAT_180a3cedc <= param_3) {
    param_3 = DAT_180a3cedc;
  }
  if (param_2 * DAT_180b26c64 <= param_3) {
    param_3 = param_2 * DAT_180b26c64;
  }
  uVar2 = FUN_1809dd4e0((param_3 * DAT_180b271fc) / param_2);
  fVar1 = (float)((ulonglong)uVar2 >> 0x20);
  fVar5 = (float)uVar2 * (DAT_180b26c6c / param_4);
  fVar4 = fVar1 * DAT_180b276e0;
  fVar3 = DAT_180b26e1c - fVar5;
  fVar5 = DAT_180b26e1c / (fVar5 + DAT_180b26e1c);
  fVar1 = (float)((uint)((fVar1 + DAT_180b26e1c) * fVar5) ^ DAT_180b28980);
  *param_6 = fVar1;
  fVar1 = fVar1 * DAT_180b27648;
  *param_7 = fVar1;
  *param_5 = fVar1;
  *param_8 = fVar4 * fVar5;
  *param_9 = fVar3 * fVar5;
  return;
}




/* FUN_1808dab70 @ 0x1808dab70 */

void FUN_1808dab70(undefined8 param_1,float param_2,float param_3,float param_4,float *param_5,
                  float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_3 <= DAT_180b27244) {
    param_3 = DAT_180b27244;
  }
  if (DAT_180a3cedc <= param_3) {
    param_3 = DAT_180a3cedc;
  }
  if (param_2 * DAT_180b26c64 <= param_3) {
    param_3 = param_2 * DAT_180b26c64;
  }
  uVar3 = FUN_1809dd4e0((param_3 * DAT_180b271fc) / param_2);
  fVar1 = DAT_180b26c6c;
  fVar2 = (float)((ulonglong)uVar3 >> 0x20);
  fVar6 = (float)uVar3 * (DAT_180b26c6c / param_4);
  fVar5 = fVar2 * DAT_180b276e0;
  fVar4 = DAT_180b26e1c - fVar6;
  fVar6 = DAT_180b26e1c / (fVar6 + DAT_180b26e1c);
  fVar2 = (DAT_180b26e1c - fVar2) * fVar6;
  *param_6 = fVar2;
  fVar2 = fVar2 * fVar1;
  *param_7 = fVar2;
  *param_5 = fVar2;
  *param_8 = fVar5 * fVar6;
  *param_9 = fVar4 * fVar6;
  return;
}




/* FUN_1808dac60 @ 0x1808dac60 */

undefined8 FUN_1808dac60(SOCKET param_1,undefined1 param_2,SOCKET *param_3)

{
  int iVar1;
  SOCKET SVar2;
  undefined8 uVar3;
  
  SVar2 = accept(param_1,(sockaddr *)0x0,(int *)0x0);
  if (SVar2 == 0xffffffffffffffff) {
    iVar1 = WSAGetLastError();
    uVar3 = 0x2b;
    if (iVar1 == 0x2733) {
      uVar3 = 0x2d;
    }
    return uVar3;
  }
  uVar3 = FUN_1808db170(SVar2,param_2);
  if ((int)uVar3 == 0) {
    *param_3 = SVar2;
    return uVar3;
  }
  return uVar3;
}




/* FUN_1808dacf0 @ 0x1808dacf0 */

undefined8 FUN_1808dacf0(SOCKET param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 != 0xffffffffffffffff) {
    shutdown(param_1,2);
    iVar1 = closesocket(param_1);
    uVar2 = 0;
    if (iVar1 == -1) {
      uVar2 = 0x2b;
    }
    return uVar2;
  }
  return 0;
}




/* FUN_1808dad30 @ 0x1808dad30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808dad30(undefined8 param_1,undefined2 param_2,byte param_3,SOCKET *param_4)

{
  longlong lVar1;
  int iVar2;
  SOCKET s;
  undefined8 uVar3;
  undefined1 auStackY_2d8 [32];
  int local_2a8;
  int local_2a4;
  uint local_2a0 [2];
  longlong local_298;
  timeval local_290;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined8 local_27c;
  undefined8 uStack_274;
  undefined8 local_26c;
  undefined8 uStack_264;
  undefined4 local_25c;
  fd_set local_258;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStackY_2d8;
  uVar3 = 0;
  local_298 = 0;
  local_25c = 0;
  local_284 = 0;
  local_27c = 0;
  uStack_274 = 0;
  local_280 = 1;
  local_26c = 0;
  uStack_264 = 0;
  local_288 = 8;
  local_48 = 0;
  FUN_1808456e0(&local_48,8,&DAT_180adebe8,param_2);
  iVar2 = getaddrinfo(param_1,&local_48,&local_288,&local_298);
  lVar1 = local_298;
  if (iVar2 == 0) {
    for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x28)) {
      s = socket(*(int *)(lVar1 + 4),*(int *)(lVar1 + 8),*(int *)(lVar1 + 0xc));
      if (s != 0xffffffffffffffff) {
        iVar2 = FUN_1808db170(s,1);
        if ((iVar2 == 0) &&
           (((iVar2 = connect(s,*(sockaddr **)(lVar1 + 0x20),*(int *)(lVar1 + 0x10)), iVar2 != -1 ||
             (iVar2 = WSAGetLastError(), iVar2 == 0x2733)) ||
            (iVar2 = WSAGetLastError(), iVar2 == 0x2734)))) {
          local_258.fd_count = 1;
          local_290.tv_sec = DAT_180ceedf8 / 1000;
          local_290.tv_usec = (DAT_180ceedf8 % 1000) * 1000;
          local_258.fd_array[0] = s;
          iVar2 = select(0,(fd_set *)0x0,&local_258,&local_258,&local_290);
          if (1 < iVar2 + 1U) {
            local_2a8 = 0;
            local_2a4 = 4;
            iVar2 = getsockopt(s,0xffff,0x1007,(char *)&local_2a8,&local_2a4);
            if ((iVar2 != -1) && (local_2a8 == 0)) {
              local_2a0[0] = (uint)param_3;
              iVar2 = ioctlsocket(s,-0x7ffb9982,local_2a0);
              if (iVar2 != -1) {
                *param_4 = s;
                goto LAB_1808daf38;
              }
            }
          }
        }
        closesocket(s);
      }
    }
    uVar3 = 0x2a;
  }
  else {
    uVar3 = 0x2c;
  }
LAB_1808daf38:
  if (local_298 != 0) {
    freeaddrinfo();
  }
  return uVar3;
}




/* FUN_1808daf80 @ 0x1808daf80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

byte FUN_1808daf80(void)

{
  int iVar1;
  undefined1 auStack_1d8 [32];
  WSADATA local_1b8;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  iVar1 = WSAStartup(2,&local_1b8);
  return -(iVar1 != 0) & 0x1c;
}




/* FUN_1808dafd0 @ 0x1808dafd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1808dafd0(u_short param_1,undefined1 param_2,SOCKET *param_3)

{
  int iVar1;
  SOCKET s;
  undefined1 auStack_68 [32];
  sockaddr local_48;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  s = socket(2,1,0);
  if (s != 0xffffffffffffffff) {
    iVar1 = FUN_1808db170(s,param_2);
    if (iVar1 != 0) goto LAB_1808db087;
    local_48.sa_data[6] = '\0';
    local_48.sa_data[7] = '\0';
    local_48.sa_data[8] = '\0';
    local_48.sa_data[9] = '\0';
    local_48.sa_data[10] = '\0';
    local_48.sa_data[0xb] = '\0';
    local_48.sa_data[0xc] = '\0';
    local_48.sa_data[0xd] = '\0';
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = htons(param_1);
    local_48.sa_data._2_4_ = htonl(0);
    iVar1 = bind(s,&local_48,0x10);
    if (iVar1 == -1) {
      WSAGetLastError();
    }
    else {
      iVar1 = listen(s,3);
      if (iVar1 != -1) {
        *param_3 = s;
        return 0;
      }
    }
  }
  iVar1 = 0x2b;
LAB_1808db087:
  if (s != 0xffffffffffffffff) {
    closesocket(s);
  }
  return iVar1;
}




/* FUN_1808db0c0 @ 0x1808db0c0 */

undefined8 FUN_1808db0c0(SOCKET param_1,char *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  *param_4 = 0;
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = recv(param_1,param_2,param_3,0);
    if (iVar1 == -1) break;
    if (iVar1 == 0) {
      return 0x10;
    }
    *param_4 = *param_4 + iVar1;
    param_3 = param_3 - iVar1;
    param_2 = param_2 + iVar1;
  }
  iVar1 = WSAGetLastError();
  if (iVar1 == 0x2733) {
    return 0x2d;
  }
  if ((iVar1 != 0x2746) && (iVar1 != 0x2714)) {
    return 0x2b;
  }
  return 0x10;
}




/* FUN_1808db170 @ 0x1808db170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808db170(SOCKET param_1,byte param_2)

{
  int iVar1;
  undefined1 auStackY_88 [32];
  uint local_38;
  char local_34 [12];
  undefined4 local_28;
  int local_24;
  int local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_88;
  local_38 = (uint)param_2;
  iVar1 = ioctlsocket(param_1,-0x7ffb9982,&local_38);
  if (iVar1 != -1) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    iVar1 = setsockopt(param_1,0xffff,8,local_34,4);
    if (iVar1 != -1) {
      local_28 = 1;
      local_24 = DAT_180ceedfc / 10;
      local_20 = local_24;
      iVar1 = WSAIoctl(param_1,0x98000004,&local_28,0xc);
      if (iVar1 != -1) {
        return 0;
      }
      return 0x2b;
    }
  }
  return 0x2b;
}




/* FUN_1808db270 @ 0x1808db270 */

byte FUN_1808db270(void)

{
  int iVar1;
  
  iVar1 = WSACleanup();
  return -(iVar1 != 0) & 0x1c;
}




/* FUN_1808db290 @ 0x1808db290 */

undefined8 FUN_1808db290(SOCKET param_1,char *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  *param_4 = 0;
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    iVar1 = send(param_1,param_2,param_3,0);
    if (iVar1 == -1) break;
    *param_4 = *param_4 + iVar1;
    param_3 = param_3 - iVar1;
    param_2 = param_2 + iVar1;
  }
  iVar1 = WSAGetLastError();
  if (iVar1 != 0x2733) {
    return 0x2b;
  }
  return 0x2d;
}




/* FUN_1808db320 @ 0x1808db320 */

undefined8 * FUN_1808db320(undefined8 *param_1)

{
  FUN_1808e28d0();
  *param_1 = &PTR_FUN_180a60d10;
  FUN_180832640(param_1 + 0xe);
  param_1[0xe] = &PTR_LAB_180a3bfe8;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[6] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined4 *)((longlong)param_1 + 0x30c) = 0x3f800000;
  return param_1;
}




/* FUN_1808db3a0 @ 0x1808db3a0 */

undefined8 * FUN_1808db3a0(undefined8 *param_1,ulonglong param_2)

{
  FUN_180832790(param_1 + 0x39);
  FUN_180832790(param_1 + 0x35);
  *param_1 = &PTR_FUN_180a3f888;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1808db400 @ 0x1808db400 */

undefined8 FUN_1808db400(longlong param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_res10 [3];
  
  if (param_2 == 0) {
    return 0x1f;
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x12038 + (longlong)param_3 * 0x18);
  if (lVar2 != 0) {
    lVar1 = (longlong)param_3 * 8 + 0x150;
    local_res10[0] = *(longlong *)(lVar1 + *(longlong *)(param_1 + 0x18));
    if (local_res10[0] == 0) {
      uVar3 = FUN_1808328a0(lVar2,param_2,local_res10,2,0,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(longlong *)(lVar1 + *(longlong *)(param_1 + 0x18)) = local_res10[0];
    }
  }
  return 0;
}




/* FUN_1808db490 @ 0x1808db490 */

undefined8 FUN_1808db490(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong local_res8;
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 in_stack_ffffffffffffff28;
  uint uVar8;
  undefined8 in_stack_ffffffffffffff30;
  undefined4 uVar9;
  undefined8 local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  longlong local_b0;
  undefined8 local_a8;
  undefined4 *puStack_a0;
  undefined4 *local_98;
  undefined8 uStack_90;
  undefined4 *local_88;
  undefined8 uStack_80;
  ushort local_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  ulonglong *local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff30 >> 0x20);
  lVar6 = 0;
  local_c8 = 0;
  uVar5 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x68);
  if (param_2 == 0) {
    return 0x1f;
  }
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x110d8);
  uVar3 = (**(code **)(*plVar1 + 0x120))(plVar1,0,&local_b0);
  if ((int)uVar3 == 0) {
    if (param_2 == local_b0) {
      *(undefined8 *)(param_1 + 0x30) = 0;
      return 5;
    }
    uVar3 = FUN_1808e2930(param_1);
    if ((int)uVar3 == 0) {
      *(undefined8 *)(param_1 + 0x2e8) = 0;
      if (*(code **)(param_2 + 0x128) != (code *)0x0) {
        local_98 = local_res10;
        puStack_a0 = local_res18;
        local_res10[0] = 0;
        local_58 = local_res20;
        local_res18[0] = 0;
        local_60 = &local_res8;
        local_a8 = 0;
        *(longlong *)(param_2 + 0xb0) = param_2;
        uStack_90 = 0;
        local_88 = (undefined4 *)0x0;
        local_res20[0] = 0;
        local_res8 = local_res8 & 0xffffffff00000000;
        local_68 = 1;
        local_50 = 0;
        local_48 = 0;
        in_stack_ffffffffffffff28 = 0;
        uVar3 = (**(code **)(param_2 + 0x128))
                          ((longlong *)(param_2 + 0xb0),0,&local_a8,&local_68,0,CONCAT44(uVar9,1));
        if (0xb < (uint)uVar3) {
          return uVar3;
        }
        if ((0x841U >> ((uint)uVar3 & 0x1f) & 1) == 0) {
          return uVar3;
        }
        *(undefined2 *)(param_2 + 0x118) = (undefined2)local_res8;
      }
      if (*(short *)(param_2 + 0x118) == 0) {
        *(undefined2 *)(param_2 + 0x118) = 1;
      }
      puVar4 = (undefined8 *)FUN_1808c0a90();
      local_88 = &local_c0;
      uVar8 = CONCAT31((int3)((uint)in_stack_ffffffffffffff28 >> 8),1);
      local_a8 = *puVar4;
      puStack_a0 = (undefined4 *)puVar4[1];
      local_98 = (undefined4 *)puVar4[2];
      uStack_90 = puVar4[3];
      uStack_80 = puVar4[5];
      uStack_74 = *(undefined4 *)((longlong)puVar4 + 0x34);
      uStack_70 = *(undefined4 *)(puVar4 + 7);
      uStack_6c = *(undefined4 *)((longlong)puVar4 + 0x3c);
      _local_78 = CONCAT22((short)((uint)*(undefined4 *)(puVar4 + 6) >> 0x10),
                           *(ushort *)(param_2 + 0x118));
      local_c0 = 0;
      local_b8 = 0;
      local_b4 = 1;
      local_bc = (uint)*(ushort *)(param_2 + 0x118);
      uVar3 = FUN_18081beb0(*(undefined8 *)(param_1 + 8),&local_a8,0,&local_c8,uVar8);
      if ((int)uVar3 == 0) {
        *(undefined8 *)(param_1 + 0x2e0) = local_c8;
        uVar3 = FUN_18083c9d0(local_c8,param_1);
        if ((int)uVar3 == 0) {
          *(float *)(*(longlong *)(param_1 + 0x2e0) + 0x238) =
               (float)*(int *)(*(longlong *)(param_1 + 8) + 0x6d0);
          *(undefined4 *)(param_1 + 0x68) = 0;
          if ((((*(longlong *)(param_1 + 0x2f0) == 0) ||
               (uVar3 = FUN_180836db0(*(longlong *)(param_1 + 0x2f0),0,0,4), (int)uVar3 == 0)) &&
              ((*(longlong *)(param_1 + 0x2f8) == 0 ||
               (uVar3 = FUN_180836db0(*(longlong *)(param_1 + 0x2f8),0,0,4), (int)uVar3 == 0)))) &&
             ((*(longlong *)(param_1 + 0x298) == 0 ||
              (uVar3 = FUN_180836db0(param_1 + 0x70,0,0,4), (int)uVar3 == 0)))) {
            FUN_1808c2650(param_1 + 0x70);
            uVar8 = uVar8 & 0xffffff00;
            *(undefined8 *)(*(longlong *)(param_1 + 0x2e0) + 0x200) =
                 *(undefined8 *)(param_1 + 0x18);
            uVar3 = FUN_1808328a0(uVar5,*(undefined8 *)(param_1 + 0x2e0),0,0,uVar8,0);
            if ((int)uVar3 == 0) {
              if ((*(uint *)(param_1 + 0x3c) & 0x10000) == 0) {
                uVar5 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x120))
                                  (*(longlong **)(param_1 + 0x18),0xfffffffd,param_1 + 0x300);
                if ((int)uVar5 != 0) {
                  return uVar5;
                }
                lVar7 = 0x150;
                do {
                  if (*(longlong *)(param_1 + 0x300) == 0) {
                    return 0x1f;
                  }
                  lVar2 = *(longlong *)(lVar6 + 0x12038 + *(longlong *)(param_1 + 8));
                  if ((lVar2 != 0) &&
                     (local_res8 = *(ulonglong *)(lVar7 + *(longlong *)(param_1 + 0x18)),
                     local_res8 == 0)) {
                    uVar8 = uVar8 & 0xffffff00;
                    uVar5 = FUN_1808328a0(lVar2,*(longlong *)(param_1 + 0x300),&local_res8,2,uVar8,0
                                         );
                    if ((int)uVar5 != 0) {
                      return uVar5;
                    }
                    *(ulonglong *)(lVar7 + *(longlong *)(param_1 + 0x18)) = local_res8;
                  }
                  lVar7 = lVar7 + 8;
                  lVar6 = lVar6 + 0x18;
                } while (lVar7 < 0x170);
              }
              *(longlong *)(*(longlong *)(param_1 + 0x2e0) + 0x2a8) = param_2 + 8;
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x2c0) =
                   *(undefined4 *)(param_1 + 0x60);
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x260) =
                   *(undefined4 *)(param_1 + 0x54);
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x2cc) =
                   *(undefined4 *)(param_1 + 0x58);
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x2d0) =
                   *(undefined4 *)(param_1 + 0x5c);
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x2c8) =
                   *(undefined4 *)(param_1 + 0x38);
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0x264) = 0xfffffffe;
              *(undefined4 *)(*(longlong *)(param_1 + 0x2e0) + 0xc4) =
                   *(undefined4 *)(param_2 + 0xc4);
              *(undefined2 *)(param_2 + 0x58) = 0;
              *(undefined2 *)(param_2 + 0x5a) =
                   *(undefined2 *)(*(longlong *)(param_1 + 0x2e0) + 0x288);
              (**(code **)(**(longlong **)(param_1 + 0x2e0) + 0x28))
                        (*(longlong **)(param_1 + 0x2e0),0,0,0);
              FUN_18083bc40(*(undefined8 *)(param_1 + 0x2e0),0,1);
              FUN_18083bc40(param_2,0,1);
              *(undefined4 *)(param_1 + 0x308) = 0xffffffff;
              *(undefined4 *)(param_1 + 0x30c) =
                   *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x1ec);
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  return uVar3;
}




/* FUN_1808db910 @ 0x1808db910 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1808db910(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res8;
  longlong *local_res10;
  
  uVar5 = *(undefined8 *)(param_1[3] + 0x68);
  uVar4 = FUN_1808e2930();
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if ((*(uint *)(param_1 + 7) & 0x200) == 0) {
    param_1[0x5d] = 0;
    if ((*(uint *)((longlong)param_1 + 0x3c) & 0x10000) != 0) {
      LOCK();
      *(uint *)((longlong)param_1 + 0xd4) = *(uint *)((longlong)param_1 + 0xd4) | 0x100;
      UNLOCK();
    }
    if ((param_1[0x5e] != 0) && (uVar4 = FUN_180836db0(param_1[0x5e],0,0,4), (int)uVar4 != 0)) {
      return uVar4;
    }
    if ((param_1[0x5f] != 0) && (uVar4 = FUN_180836db0(param_1[0x5f],0,0,4), (int)uVar4 != 0)) {
      return uVar4;
    }
    plVar1 = param_1 + 0xe;
    uVar4 = FUN_180836db0(plVar1,0,0,4);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = (**(code **)(*param_1 + 0x88))
                      (param_1,*(undefined4 *)(param_1[5] + 0x4c),*(undefined4 *)(param_1[5] + 0x50)
                      );
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *(uint *)(param_1 + 0xd) = *(uint *)((longlong)param_1 + 100) ^ DAT_180b28980;
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1[5],param_1);
    if (param_1[0x5e] != 0) {
      FUN_18083bc40(param_1[0x5e],0,1);
    }
    if (param_1[0x5f] != 0) {
      FUN_18083bc40(param_1[0x5f],0,1);
    }
    if (param_1[0x5e] == 0) {
      param_1[0x4e] = param_1[3];
      uVar5 = FUN_1808328a0(uVar5,plVar1,0,0,0,0);
      iVar3 = (int)uVar5;
    }
    else {
      *(longlong *)(param_1[0x5e] + 0x200) = param_1[3];
      uVar5 = FUN_1808328a0(uVar5,param_1[0x5e],0,0,0,0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (param_1[0x5f] == 0) {
        param_1[0x4e] = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5e],param_1 + 0xe,0,0,0,0);
        iVar3 = (int)uVar5;
      }
      else {
        *(longlong *)(param_1[0x5f] + 0x200) = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5e],param_1[0x5f],0,0,0,0);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        param_1[0x4e] = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5f],param_1 + 0xe,0,0,0,0);
        iVar3 = (int)uVar5;
      }
    }
  }
  else {
    if ((param_1[0x5e] != 0) && (uVar4 = FUN_180836db0(param_1[0x5e],0,0,4), (int)uVar4 != 0)) {
      return uVar4;
    }
    if ((param_1[0x5f] != 0) && (uVar4 = FUN_180836db0(param_1[0x5f],0,0,4), (int)uVar4 != 0)) {
      return uVar4;
    }
    if ((param_1[0x53] != 0) && (uVar4 = FUN_180836db0(param_1 + 0xe,0,0,4), (int)uVar4 != 0)) {
      return uVar4;
    }
    uVar4 = FUN_18081bd50(param_1[1],*(undefined4 *)(*(longlong *)(param_1[5] + 0x60) + 0xa4),
                          &local_res8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_18084ac20(local_res8,&local_res10);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    param_1[0x5d] = (longlong)local_res10;
    uVar4 = (**(code **)(*local_res10 + 0x20))(local_res10,param_1[5],param_1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (*(float *)(param_1 + 0xd) <= DAT_180a61240 && DAT_180a61240 != *(float *)(param_1 + 0xd)) {
      *(float *)(param_1 + 0xd) = DAT_180a61240;
    }
    if (param_1[0x5e] == 0) {
      *(longlong *)(param_1[0x5d] + 0x200) = param_1[3];
      uVar5 = FUN_1808328a0(uVar5,param_1[0x5d],0,0,0,0);
      iVar3 = (int)uVar5;
    }
    else {
      *(longlong *)(param_1[0x5e] + 0x200) = param_1[3];
      uVar5 = FUN_1808328a0(uVar5,param_1[0x5e],0,0,0,0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (param_1[0x5f] == 0) {
        *(longlong *)(param_1[0x5d] + 0x200) = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5e],param_1[0x5d],0,0,0,0);
        iVar3 = (int)uVar5;
      }
      else {
        *(longlong *)(param_1[0x5f] + 0x200) = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5e],param_1[0x5f],0,0,0,0);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        *(longlong *)(param_1[0x5d] + 0x200) = param_1[3];
        uVar5 = FUN_1808328a0(param_1[0x5f],param_1[0x5d],0,0,0,0);
        iVar3 = (int)uVar5;
      }
    }
  }
  if (iVar3 == 0) {
    lVar6 = 0;
    if ((*(uint *)((longlong)param_1 + 0x3c) & 0x10000) == 0) {
      uVar5 = (**(code **)(*(longlong *)param_1[3] + 0x120))
                        ((longlong *)param_1[3],0xfffffffd,param_1 + 0x60);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      lVar7 = 0x150;
      do {
        if (param_1[0x60] == 0) {
          return 0x1f;
        }
        lVar2 = *(longlong *)(param_1[1] + 0x12038 + lVar6);
        if ((lVar2 != 0) && (local_res8 = *(longlong *)(lVar7 + param_1[3]), local_res8 == 0)) {
          uVar5 = FUN_1808328a0(lVar2,param_1[0x60],&local_res8,2,0,0);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          *(longlong *)(lVar7 + param_1[3]) = local_res8;
        }
        lVar7 = lVar7 + 8;
        lVar6 = lVar6 + 0x18;
      } while (lVar7 < 0x170);
    }
    *(undefined4 *)(param_1 + 0x61) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x30c) =
         *(undefined4 *)(*(longlong *)(param_1[3] + 0x20) + 0x1ec);
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1808dbe20 @ 0x1808dbe20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1808dbe20(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_1808e2950();
  if ((int)uVar2 == 0) {
    (**(code **)(*(longlong *)(param_1 + 0x70) + 0x10))(param_1 + 0x70);
    if (*(longlong **)(param_1 + 0x2e0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x2e0) + 0x10))();
      *(undefined8 *)(param_1 + 0x2e0) = 0;
    }
    if (*(longlong **)(param_1 + 0x2f0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x2f0) + 0x10))();
      *(undefined8 *)(param_1 + 0x2f0) = 0;
    }
    if (*(longlong **)(param_1 + 0x2f8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x2f8) + 0x10))();
      *(undefined8 *)(param_1 + 0x2f8) = 0;
    }
    uVar2 = 0;
    *(undefined4 *)(param_1 + 100) = _DAT_180a61244;
    uVar1 = DAT_180a61240;
    *(undefined8 *)(param_1 + 0x2e8) = 0;
    *(undefined4 *)(param_1 + 0x68) = uVar1;
  }
  return uVar2;
}




/* FUN_1808dbfc0 @ 0x1808dbfc0 */

undefined8 FUN_1808dbfc0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x2e8) == 0) {
    if ((*(longlong *)(param_1 + 0x28) == 0) || (*(longlong *)(param_1 + 0x298) == 0)) {
      if (*(longlong *)(param_1 + 0x2e0) != 0) {
        uVar1 = FUN_1808384c0();
        return uVar1;
      }
      uVar1 = 0x1e;
    }
    else {
      uVar1 = FUN_1808384c0(param_1 + 0x70);
      if ((int)uVar1 == 0) {
        return 0;
      }
    }
    return uVar1;
  }
  uVar1 = FUN_1808384c0(*(longlong *)(param_1 + 0x2e8));
  if ((int)uVar1 == 0) {
    return 0;
  }
  return uVar1;
}




/* FUN_1808dc040 @ 0x1808dc040 */

undefined8 FUN_1808dc040(longlong *param_1,undefined4 *param_2,byte param_3)

{
  undefined8 uVar1;
  undefined4 local_res10 [6];
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if ((param_3 & 0x10) == 0) {
    return 0x44;
  }
  uVar1 = (**(code **)(*param_1 + 0x80))(param_1,local_res10);
  if ((int)uVar1 == 0) {
    *param_2 = local_res10[0];
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1808dc090 @ 0x1808dc090 */

undefined8 FUN_1808dc090(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *local_18 [2];
  
  uVar3 = FUN_1808e29a0();
  if ((((int)uVar3 == 0) &&
      (((*(uint *)(*(longlong *)(param_1 + 8) + 0x78) & 0x300) == 0 ||
       (uVar3 = fmod_mixer_unit_create(*(longlong *)(param_1 + 8),0x14,param_1 + 0x2f0), (int)uVar3 == 0))))
     && (((*(uint *)(*(longlong *)(param_1 + 8) + 0x78) & 0x200) == 0 ||
         (uVar3 = fmod_mixer_unit_create(*(longlong *)(param_1 + 8),0x1a,param_1 + 0x2f8), (int)uVar3 == 0)))
     ) {
    lVar1 = *(longlong *)(param_1 + 8);
    local_18[0] = (longlong *)(param_1 + 0x70);
    uVar3 = FUN_1808c1f30();
    uVar3 = FUN_18081beb0(lVar1,uVar3,0,local_18,0);
    plVar2 = local_18[0];
    if ((((int)uVar3 == 0) &&
        (uVar3 = (**(code **)(*local_18[0] + 0x28))(local_18[0],1,1,0), (int)uVar3 == 0)) &&
       (uVar3 = FUN_18083c9d0(plVar2,param_1), (int)uVar3 == 0)) {
      *(float *)(plVar2 + 0x47) = (float)*(int *)(*(longlong *)(param_1 + 8) + 0x6d0);
      LOCK();
      *(uint *)((longlong)plVar2 + 100) = *(uint *)((longlong)plVar2 + 100) | 0x200;
      UNLOCK();
      uVar3 = 0;
      *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 100) ^ DAT_180b28980;
    }
  }
  return uVar3;
}




/* FUN_1808dc1b0 @ 0x1808dc1b0 */

undefined8 FUN_1808dc1b0(longlong param_1,char *param_2)

{
  bool bVar1;
  
  if (param_2 == (char *)0x0) {
    return 0x1f;
  }
  if ((*(uint *)(param_1 + 0x3c) & 0x10) == 0) {
    if (*(uint *)(param_1 + 0x308) == 0xffffffff) {
      if (*(longlong **)(param_1 + 0x2e8) == (longlong *)0x0) {
        if (*(longlong **)(param_1 + 0x2e0) == (longlong *)0x0) {
          if (*(longlong *)(param_1 + 0x298) == 0) {
            bVar1 = true;
          }
          else if (*(longlong *)(param_1 + 0x28) == 0) {
            bVar1 = false;
          }
          else {
            (**(code **)(*(longlong *)(param_1 + 0x70) + 0x30))(param_1 + 0x70);
            bVar1 = *param_2 == '\0';
          }
        }
        else {
          (**(code **)(**(longlong **)(param_1 + 0x2e0) + 0x30))();
          bVar1 = *param_2 == '\0';
        }
      }
      else {
        (**(code **)(**(longlong **)(param_1 + 0x2e8) + 0x30))();
        bVar1 = *param_2 == '\0';
      }
      *param_2 = bVar1;
      if (bVar1 != false) {
        return 0;
      }
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffaf;
      return 0;
    }
    if (((*(uint *)(param_1 + 0x3c) >> 0x10 & 1) != 0) ||
       (*(uint *)(param_1 + 0x308) <= *(uint *)(*(longlong *)(param_1 + 8) + 0x110e0))) {
      *param_2 = '\0';
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffaf;
      return 0;
    }
  }
  *param_2 = '\x01';
  return 0;
}




/* FUN_1808dc350 @ 0x1808dc350 */

undefined8 FUN_1808dc350(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = FUN_1808e2a10();
  if ((int)uVar2 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x2e8);
    if (((lVar3 != 0) || (lVar3 = *(longlong *)(param_1 + 0x2e0), lVar3 != 0)) ||
       ((*(longlong *)(param_1 + 0x298) != 0 && (lVar3 = param_1 + 0x70, lVar3 != 0)))) {
      uVar1 = *(undefined4 *)(param_1 + 0x54);
      *(int *)(lVar3 + 0x268) = *(int *)(lVar3 + 0x268) + 1;
      *(undefined4 *)(lVar3 + 0x264) = uVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_1808dc3b0 @ 0x1808dc3b0 */

undefined8 FUN_1808dc3b0(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1808e2a20();
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_1 + 0x2e8) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x2cc) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x2d0) = *(undefined4 *)(param_1 + 0x5c);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1808dc400 @ 0x1808dc400 */

undefined8 FUN_1808dc400(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1808e2a50();
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_1 + 0x2e8) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2e8) + 0x2c8) = *(undefined4 *)(param_1 + 0x38);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1808dc430 @ 0x1808dc430 */

void FUN_1808dc430(longlong param_1,byte param_2)

{
  int iVar1;
  byte bVar2;
  
  if ((param_2 == 0) && ((*(uint *)(param_1 + 0x3c) >> 0x11 & 1) != 0)) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffdffff;
    iVar1 = FUN_180849b00(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x70));
    if (iVar1 != 0) {
      return;
    }
  }
  if ((*(byte *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x48) & 0x10) == 0) {
    bVar2 = param_2 ^ 1;
    if ((*(longlong *)(param_1 + 0x28) != 0) && (*(longlong *)(param_1 + 0x298) != 0)) {
      FUN_18083bc40(param_1 + 0x70,bVar2,1);
    }
    if (*(longlong *)(param_1 + 0x2e0) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2e0),bVar2,1);
    }
    if (*(longlong *)(param_1 + 0x2e8) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2e8),bVar2,1);
    }
    if (*(longlong *)(param_1 + 0x30) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x30),bVar2,1);
    }
    if (*(longlong *)(param_1 + 0x2f0) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2f0),bVar2,1);
    }
    if (*(longlong *)(param_1 + 0x2f8) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2f8),bVar2,1);
    }
  }
  FUN_1808e2ba0(param_1,param_2);
  return;
}




/* FUN_1808dc540 @ 0x1808dc540 */

undefined8 FUN_1808dc540(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  uint uStackX_14;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x60);
  uVar2 = FUN_1808e2bc0();
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (*(longlong *)(param_1 + 0x28) == 0) {
    uVar4 = 0xffffffff;
  }
  else if (((*(byte *)(param_1 + 0x38) & 1) == 0) && (*(int *)(param_1 + 0x54) != 0)) {
    uVar4 = *(int *)(param_1 + 0x58) + -1 + *(int *)(param_1 + 0x5c);
  }
  else {
    uVar4 = *(int *)(*(longlong *)(param_1 + 0x28) + 0x44) - 1;
  }
  uStackX_14 = (uint)((ulonglong)param_2 >> 0x20);
  if (uVar4 < uStackX_14) {
    return 0x20;
  }
  if (((*(uint *)(*(longlong *)(param_1 + 0x18) + 0x48) & 0x40000) != 0) && (param_2 != 0)) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x20000;
  }
  lVar3 = *(longlong *)(param_1 + 0x2e8);
  if (lVar3 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x30);
    if (*(longlong *)(param_1 + 0x30) == 0) {
      if (*(longlong *)(param_1 + 0x298) != 0) {
        lVar3 = param_1 + 0x70;
        goto LAB_1808dc5ef;
      }
      lVar3 = *(longlong *)(param_1 + 0x2e0);
      if (*(longlong *)(param_1 + 0x2e0) == 0) {
        lVar3 = lVar1;
      }
    }
    uVar2 = 1;
  }
  else {
LAB_1808dc5ef:
    uVar2 = 0;
  }
  uVar2 = FUN_18083c860(lVar3,param_2,uVar2,1);
  return uVar2;
}




/* FUN_1808dc630 @ 0x1808dc630 */

undefined8 FUN_1808dc630(longlong *param_1,undefined4 param_2,byte param_3)

{
  undefined8 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if ((param_3 & 0x10) == 0) {
    return 0x44;
  }
  uVar1 = (**(code **)(*param_1 + 0x80))(param_1,&local_18);
  if ((int)uVar1 == 0) {
    local_18 = param_2;
    uVar1 = (**(code **)(*param_1 + 0x78))(param_1,CONCAT44(uStack_14,param_2));
  }
  return uVar1;
}




/* FUN_1808dc690 @ 0x1808dc690 */

undefined8 FUN_1808dc690(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *local_res8;
  
  lVar5 = (longlong)param_2;
  lVar1 = *(longlong *)(param_1 + 8);
  plVar2 = *(longlong **)(param_1 + 0x18);
  if (*(longlong *)(lVar1 + 0x12038 + lVar5 * 0x18) == 0) {
    plVar2[lVar5 + 0x2a] = 0;
  }
  else {
    lVar3 = plVar2[lVar5 + 0x2a];
    if (param_3 == 0.0) {
      if (lVar3 != 0) {
        uVar4 = FUN_18081c7e0(lVar1,&local_res8,0x10,CONCAT71((int7)((ulonglong)plVar2 >> 8),1));
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *local_res8 = 3;
        *(longlong *)(local_res8 + 8) = lVar3;
        uVar4 = FUN_18081cc20(*(longlong *)(param_1 + 8),local_res8,1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x150 + lVar5 * 8) = 0;
        *(undefined8 *)(param_1 + 0x300) = 0;
      }
    }
    else {
      if (lVar3 == 0) {
        if ((*(longlong *)(param_1 + 0x300) == 0) &&
           (uVar4 = (**(code **)(*plVar2 + 0x120))(plVar2,0xfffffffd,param_1 + 0x300),
           (int)uVar4 != 0)) {
          return uVar4;
        }
        uVar4 = FUN_1808db400(param_1,*(undefined8 *)(param_1 + 0x300),param_2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      uVar4 = FUN_1808dce90(param_1,*(longlong *)(param_1 + 8) + (lVar5 + 0xc02) * 0x18,
                            *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x30));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
  }
  return 0;
}




/* FUN_1808dc7d0 @ 0x1808dc7d0 */

undefined8 FUN_1808dc7d0(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 0x3c) & 0x80) == 0) {
    uVar1 = FUN_1808dcbc0();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(longlong *)(param_1 + 0x300) != 0) {
      iVar2 = 0;
      do {
        uVar1 = FUN_1808dce90(param_1,*(longlong *)(param_1 + 8) + ((longlong)iVar2 + 0xc02) * 0x18,
                              param_2);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
    }
  }
  return 0;
}




/* FUN_1808dc840 @ 0x1808dc840 */

void FUN_1808dc840(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x3c) & 0x20) == 0) {
    if (*(longlong *)(param_1 + 0x298) != 0) {
      FUN_18083bc40(param_1 + 0x70,1);
    }
    if (*(longlong *)(param_1 + 0x2e0) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2e0),1);
    }
    if (*(longlong *)(param_1 + 0x2f0) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2f0),1);
    }
    if (*(longlong *)(param_1 + 0x2f8) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2f8),1);
    }
    if (*(longlong *)(param_1 + 0x2e8) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x2e8),1);
    }
    if (*(longlong *)(param_1 + 0x30) != 0) {
      FUN_18083bc40(*(longlong *)(param_1 + 0x30),1);
    }
  }
  FUN_1808e2bd0(param_1);
  return;
}




/* FUN_1808dc8f0 @ 0x1808dc8f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1808dc8f0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  
  if ((*(uint *)(param_1 + 0x3c) & 0x10000) == 0) {
    lVar2 = *(longlong *)(param_1 + 0x300);
    if (lVar2 != 0) {
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x12038);
      if (lVar3 != 0) {
        FUN_180836db0(lVar3,lVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x150),4);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x150) = 0;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x12050);
      if (lVar2 != 0) {
        FUN_180836db0(lVar2,*(longlong *)(param_1 + 0x300),
                      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x158),4);
      }
      puVar5 = (undefined8 *)(param_1 + 0x300);
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x158) = 0;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x12068);
      if (lVar2 != 0) {
        FUN_180836db0(lVar2,*puVar5,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x160),4);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x160) = 0;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x12080);
      if (lVar2 != 0) {
        FUN_180836db0(lVar2,*puVar5,*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x168),4);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x168) = 0;
      *puVar5 = 0;
    }
  }
  plVar4 = *(longlong **)(param_1 + 0x2e8);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4,1,0,0);
    FUN_18083bc40(*(undefined8 *)(param_1 + 0x2e8),0,1);
    FUN_1808367b0(*(undefined8 *)(param_1 + 0x2e8),0,1);
    lVar2 = *(longlong *)(param_1 + 0x2e8);
    if (*(longlong *)(lVar2 + 0x250) != 0) {
      *(undefined1 *)
       ((longlong)*(int *)(lVar2 + 600) + *(longlong *)(*(longlong *)(lVar2 + 0x250) + 0x20)) = 0;
      piVar1 = (int *)(*(longlong *)(lVar2 + 0x250) + 0x10);
      *piVar1 = *piVar1 + -1;
    }
    *(undefined8 *)(param_1 + 0x2e8) = 0;
    *(undefined4 *)(param_1 + 0x68) = DAT_180a61240;
    *(undefined4 *)(param_1 + 100) = _DAT_180a61244;
  }
  plVar4 = *(longlong **)(param_1 + 0x2e0);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4,1,0,0);
    FUN_18083bc40(*(undefined8 *)(param_1 + 0x2e0),0,1);
    (**(code **)(**(longlong **)(param_1 + 0x2e0) + 0x10))();
    *(undefined8 *)(param_1 + 0x2e0) = 0;
  }
  if (*(longlong *)(param_1 + 0x298) != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x70) + 0x28))(param_1 + 0x70,1,0,0);
    FUN_18083bc40(param_1 + 0x70,0,1);
    FUN_1808367b0(param_1 + 0x70,0,1);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18083bc40(*(longlong *)(param_1 + 0x30),0,1);
    FUN_1808367b0(*(undefined8 *)(param_1 + 0x30),0,1);
  }
  FUN_1808e2bf0(param_1);
  return;
}




/* FUN_1808dcbc0 @ 0x1808dcbc0 */

void FUN_1808dcbc0(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar12 = DAT_180b26e1c;
  lVar4 = *(longlong *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(lVar4 + 0x70);
  if ((*(uint *)(lVar4 + 0x48) & 2) != 0) {
    param_2 = 0.0;
  }
  fVar11 = *(float *)(lVar4 + 0xf0);
  fVar11 = (fVar11 * *(float *)(lVar4 + 0x78) + (DAT_180b26e1c - fVar11)) *
           param_2 * *(float *)(lVar4 + 0x218) *
           (fVar11 * *(float *)(lVar4 + 0xa4) + (DAT_180b26e1c - fVar11));
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x118), lVar6 != 0)) {
    fVar11 = fVar11 * *(float *)(lVar6 + 0x78);
  }
  fVar10 = (DAT_180b26e1c - *(float *)(lVar4 + 0xd0)) * (DAT_180b26e1c - *(float *)(lVar4 + 0xc0));
  if (*(longlong *)(param_1 + 0x2f0) == 0) {
    fVar11 = fVar11 * fVar10;
    goto LAB_1808dcdf4;
  }
  fVar10 = fVar10 * *(float *)(lVar4 + 0x220);
  fVar9 = 0.0;
  fVar13 = fVar9;
  if (((*(uint *)(*(longlong *)(param_1 + 8) + 0x78) & 0x200) != 0) &&
     (*(longlong *)(param_1 + 0x2f8) != 0)) {
    if ((*(uint *)(lVar4 + 0x48) >> 0x14 & 1) == 0) {
      fVar1 = *(float *)(lVar4 + 0x98);
      fVar13 = DAT_180b26e1c;
      if (fVar1 <= *(float *)(lVar4 + 0xa0)) {
        fVar2 = *(float *)(lVar4 + 0x9c);
        fVar13 = fVar9;
        if (fVar2 < fVar1) {
          fVar13 = (fVar1 - fVar2) / (*(float *)(lVar4 + 0xa0) - fVar2);
          goto LAB_1808dcd15;
        }
        goto LAB_1808dcd59;
      }
    }
    else {
      fVar13 = *(float *)(lVar4 + 0xf8);
LAB_1808dcd15:
      if (fVar13 <= 0.0) {
LAB_1808dcd59:
        FUN_18083bd90();
        goto LAB_1808dcd60;
      }
    }
    FUN_18083bd90();
    FUN_18083c670(*(undefined8 *)(param_1 + 0x2f8),0,
                  (*(float *)(*(longlong *)(param_1 + 0x18) + 0xfc) - DAT_180b27244) *
                  fVar13 * fVar13 + DAT_180b27244);
  }
LAB_1808dcd60:
  if ((fVar10 < fVar12) || (0.0 < fVar13)) {
    FUN_18083bd90(*(undefined8 *)(param_1 + 0x2f0));
    fVar12 = fVar12 - fVar13;
    fVar13 = *(float *)(*(longlong *)(param_1 + 0x18) + 0xfc);
    fVar13 = fVar12 * fVar12 * (DAT_180a3b360 - fVar13) + fVar13;
    fVar10 = fVar10 * DAT_180a3b360 * fVar10;
    if (fVar10 <= fVar13) {
      fVar13 = fVar10;
    }
    FUN_18083c670(*(undefined8 *)(param_1 + 0x2f0),0,fVar13);
  }
  else {
    FUN_18083bd90(*(undefined8 *)(param_1 + 0x2f0));
  }
LAB_1808dcdf4:
  uVar8 = 0;
  uVar7 = 0x40;
  uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x48);
  if ((uVar3 >> 0x15 & 1) == 0) {
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    if ((lVar4 == 0) || ((*(byte *)(lVar4 + 0x48) & 0x10) == 0)) {
      uVar7 = 0x40;
      if ((uVar3 & 0xc0020) != 0) {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  FUN_180849ac0(uVar5,fVar11,uVar7,(*(byte *)(param_1 + 0x3e) ^ 0xff) & 1,uVar8);
  return;
}




/* FUN_1808dce90 @ 0x1808dce90 */

undefined8 FUN_1808dce90(longlong param_1,longlong param_2,float param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  float fVar8;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  lVar2 = *(longlong *)(param_1 + 0x18);
  uVar1 = *(uint *)(lVar2 + 0x48);
  if ((uVar1 & 2) != 0) {
    param_3 = 0.0;
  }
  if (*(longlong *)(param_2 + 8) != 0) {
    lVar3 = *(longlong *)(lVar2 + 0x150 + (longlong)*(int *)(param_2 + 0x10) * 8);
    if (lVar3 != 0) {
      lVar4 = *(longlong *)(lVar2 + 0x20);
      fVar8 = (DAT_180b26e1c - *(float *)(lVar2 + 0xd4)) *
              (DAT_180b26e1c - *(float *)(lVar2 + 0xc4)) * *(float *)(lVar4 + 500) *
              *(float *)(lVar2 + 0x13c + (longlong)*(int *)(param_2 + 0x10) * 4) *
              *(float *)(lVar2 + 0x218) *
              (*(float *)(lVar2 + 0xf0) * *(float *)(lVar2 + 0x78) +
              (DAT_180b26e1c - *(float *)(lVar2 + 0xf0))) * *(float *)(lVar4 + 0x1ec);
      if ((*(longlong *)(param_1 + 0x28) != 0) &&
         (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x118), lVar2 != 0)) {
        fVar8 = fVar8 * *(float *)(lVar2 + 0x78);
      }
      uVar7 = 0;
      uVar5 = 0x40;
      if ((uVar1 >> 0x15 & 1) == 0) {
        if ((*(byte *)(lVar4 + 0x48) & 0x10) == 0) {
          uVar5 = 0x40;
          if ((uVar1 & 0xc0020) != 0) {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar7 = 1;
      }
      uVar6 = FUN_18083f970(lVar3,fVar8 * param_3,uVar5,(*(byte *)(param_1 + 0x3e) ^ 0xff) & 1,uVar7
                           );
      return uVar6;
    }
  }
  return 0;
}




/* FUN_1808dcfc0 @ 0x1808dcfc0 */

undefined8 * FUN_1808dcfc0(undefined8 *param_1)

{
  FUN_1808d3710();
  *param_1 = &PTR_FUN_180a60df0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return param_1;
}




/* FUN_1808dd000 @ 0x1808dd000 */

undefined8
FUN_1808dd000(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5,
             uint *param_6,int *param_7)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      iVar4 = 0x10;
      goto LAB_1808dd060;
    }
    if (iVar4 == 3) {
      iVar4 = 0x18;
      goto LAB_1808dd060;
    }
    if ((iVar4 == 4) || (iVar4 == 5)) {
      iVar4 = 0x20;
      goto LAB_1808dd060;
    }
  }
  iVar4 = 8;
LAB_1808dd060:
  uVar1 = *(uint *)(param_1 + 0x180);
  if ((((uVar1 != 0) && (uVar1 < param_2 + param_3)) &&
      (param_2 < *(int *)(param_1 + 0x68) * iVar4 + uVar1)) &&
     (uVar3 = FUN_1808dd230(param_1), (int)uVar3 != 0)) {
    return uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x48);
  lVar2 = *(longlong *)(param_1 + 0x160);
  if ((param_2 < uVar1) && (param_3 <= uVar1)) {
    *param_4 = lVar2 + (ulonglong)param_2;
    if (uVar1 < param_2 + param_3) {
      if (param_6 != (uint *)0x0) {
        *param_6 = *(int *)(param_1 + 0x48) - param_2;
      }
      if (param_5 != (longlong *)0x0) {
        *param_5 = lVar2;
      }
      if (param_7 != (int *)0x0) {
        *param_7 = (param_2 - *(int *)(param_1 + 0x48)) + param_3;
      }
    }
    else {
      if (param_6 != (uint *)0x0) {
        *param_6 = param_3;
      }
      if (param_5 != (longlong *)0x0) {
        *param_5 = 0;
      }
      if (param_7 != (int *)0x0) {
        *param_7 = 0;
        return 0;
      }
    }
    uVar3 = 0;
  }
  else {
    *param_4 = 0;
    if (param_5 != (longlong *)0x0) {
      *param_5 = 0;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = 0;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = 0;
    }
    uVar3 = 0x1f;
  }
  return uVar3;
}




/* sample @ 0x1808dd150 */

void sample(longlong param_1,undefined1 param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_180829a50();
  if (iVar2 == 0) {
    if ((*(longlong *)(param_1 + 0xd8) != 0) &&
       (iVar2 = FUN_18086bca0(*(longlong *)(param_1 + 0xd8),param_1), iVar2 != 0)) {
      return;
    }
    if (*(longlong *)(param_1 + 0x168) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x168),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_sample_software.cpp",0x3e,1
                   );
      *(undefined8 *)(param_1 + 0x168) = 0;
    }
    lVar1 = *(longlong *)(param_1 + 0x170);
    if ((lVar1 != 0) && (lVar1 != param_1 + 0x178)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_sample_software.cpp",0x44,1
                   );
      *(undefined8 *)(param_1 + 0x170) = 0;
    }
    *(undefined8 *)(param_1 + 0x160) = 0;
    FUN_1808d3770(param_1,param_2);
  }
  return;
}




/* FUN_1808dd230 @ 0x1808dd230 */

undefined8 FUN_1808dd230(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (4 < iVar1 - 1U) {
    return 0;
  }
  if (*(void **)(param_1 + 0x170) == (void *)0x0) {
    return 0;
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      iVar1 = 0x10;
      goto LAB_1808dd287;
    }
    if (iVar1 == 3) {
      iVar1 = 0x18;
      goto LAB_1808dd287;
    }
    if ((iVar1 == 4) || (iVar1 == 5)) {
      iVar1 = 0x20;
      goto LAB_1808dd287;
    }
  }
  iVar1 = 8;
LAB_1808dd287:
  if (*(uint *)(param_1 + 0x180) != 0) {
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x180) + *(longlong *)(param_1 + 0x160)),
           *(void **)(param_1 + 0x170),(ulonglong)(uint)(*(int *)(param_1 + 0x68) * iVar1));
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  return 0;
}




/* FUN_1808dd2d0 @ 0x1808dd2d0 */

undefined8 FUN_1808dd2d0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined2 *puVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  
  iVar3 = *(int *)(param_1 + 0x28);
  if (4 < iVar3 - 1U) {
    return 0;
  }
  pvVar5 = *(void **)(param_1 + 0x170);
  if (pvVar5 == (void *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  lVar13 = 0x20;
  if (iVar3 == 1) {
    uVar9 = 8;
  }
  else if (iVar3 == 2) {
    uVar9 = 0x10;
  }
  else if (iVar3 == 3) {
    uVar9 = 0x18;
  }
  else if ((iVar3 == 4) || (iVar3 == 5)) {
    uVar9 = 0x20;
  }
  else {
    uVar9 = 8;
  }
  uVar11 = *(uint *)(param_1 + 0x4c);
  uVar10 = uVar9 * iVar1;
  if (iVar3 == 1) {
    lVar4 = 8;
LAB_1808dd3a1:
    uVar8 = (uint)((ulonglong)uVar11 * lVar4 >> 3);
  }
  else {
    if (iVar3 == 2) {
      lVar4 = 0x10;
      goto LAB_1808dd3a1;
    }
    if (iVar3 == 3) {
      lVar4 = 0x18;
      goto LAB_1808dd3a1;
    }
    if ((iVar3 == 4) || (uVar8 = uVar11, iVar3 == 5)) {
      lVar4 = 0x20;
      goto LAB_1808dd3a1;
    }
  }
  uVar11 = *(int *)(param_1 + 0x50) + uVar11;
  uVar8 = uVar8 * iVar1;
  if (iVar3 == 1) {
    lVar13 = 8;
  }
  else if (iVar3 == 2) {
    lVar13 = 0x10;
  }
  else if (iVar3 == 3) {
    lVar13 = 0x18;
  }
  else if ((iVar3 != 4) && (iVar3 != 5)) goto LAB_1808dd3ef;
  uVar11 = (uint)((ulonglong)uVar11 * lVar13 >> 3);
LAB_1808dd3ef:
  uVar2 = *(uint *)(param_1 + 0x2c);
  uVar12 = uVar11 * iVar1;
  if ((uVar2 & 4) == 0) {
    if ((uVar2 & 2) == 0) {
      if (((uVar2 & 1) != 0) && (*(uint *)(param_1 + 0x180) != 0)) {
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x180) + *(longlong *)(param_1 + 0x160)),
               pvVar5,(ulonglong)uVar10);
        *(undefined4 *)(param_1 + 0x180) = 0;
      }
    }
    else {
      if (*(uint *)(param_1 + 0x180) != 0) {
        memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x180) + *(longlong *)(param_1 + 0x160)),
               pvVar5,(ulonglong)uVar10);
      }
      memcpy(*(void **)(param_1 + 0x170),
             (void *)(*(longlong *)(param_1 + 0x160) + (ulonglong)uVar12),(ulonglong)uVar10);
      *(uint *)(param_1 + 0x180) = uVar12;
      uVar2 = uVar10;
      if (uVar12 - uVar8 < uVar10) {
        uVar2 = uVar12 - uVar8;
      }
      memcpy((void *)((ulonglong)uVar12 + *(longlong *)(param_1 + 0x160)),
             (void *)((ulonglong)uVar8 + *(longlong *)(param_1 + 0x160)),(ulonglong)uVar2);
      if (uVar8 == 0) {
        pvVar5 = (void *)(*(longlong *)(param_1 + 0x160) - (ulonglong)uVar10);
        if (uVar12 < uVar10) {
          uVar9 = uVar11;
        }
        memcpy(pvVar5,(void *)((longlong)pvVar5 + (ulonglong)uVar12),(ulonglong)(uVar9 * iVar1));
      }
    }
  }
  else {
    uVar18 = (ulonglong)uVar12;
    memcpy(pvVar5,(void *)(*(longlong *)(param_1 + 0x160) + uVar18),(ulonglong)uVar10);
    iVar3 = *(int *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x180) = uVar12;
    if (iVar3 == 1) {
      iVar3 = 0;
      puVar15 = (undefined1 *)(*(longlong *)(param_1 + 0x160) + uVar18);
      puVar17 = puVar15 + -(longlong)*(int *)(param_1 + 0x68);
      if (0 < *(int *)(param_1 + 0x68) * 8) {
        do {
          iVar3 = iVar3 + 1;
          *puVar15 = *puVar17;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + -1;
        } while (iVar3 < *(int *)(param_1 + 0x68) << 3);
      }
    }
    else if (iVar3 == 2) {
      puVar16 = (undefined2 *)(*(longlong *)(param_1 + 0x160) + uVar18);
      puVar7 = puVar16 + -(longlong)*(int *)(param_1 + 0x68);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x68) * 8) {
        do {
          iVar3 = iVar3 + 1;
          *puVar16 = *puVar7;
          puVar16 = puVar16 + 1;
          puVar7 = puVar7 + -1;
        } while (iVar3 < *(int *)(param_1 + 0x68) << 3);
      }
    }
    else if (iVar3 == 3) {
      puVar17 = (undefined1 *)(*(longlong *)(param_1 + 0x160) + uVar18);
      iVar3 = 0;
      puVar15 = puVar17 + -(longlong)(*(int *)(param_1 + 0x68) * 3);
      if (0 < *(int *)(param_1 + 0x68) * 8) {
        do {
          iVar3 = iVar3 + 1;
          *puVar17 = *puVar15;
          puVar17[1] = puVar15[1];
          puVar17[2] = puVar15[2];
          puVar15 = puVar15 + -3;
          puVar17 = puVar17 + 3;
        } while (iVar3 < *(int *)(param_1 + 0x68) << 3);
      }
    }
    else if ((iVar3 == 4) || (iVar3 == 5)) {
      puVar14 = (undefined4 *)(*(longlong *)(param_1 + 0x160) + uVar18);
      puVar6 = puVar14 + -(longlong)*(int *)(param_1 + 0x68);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x68) * 8) {
        do {
          iVar3 = iVar3 + 1;
          *puVar14 = *puVar6;
          puVar14 = puVar14 + 1;
          puVar6 = puVar6 + -1;
        } while (iVar3 < *(int *)(param_1 + 0x68) << 3);
      }
    }
  }
  return 0;
}




/* FUN_1808dd690 @ 0x1808dd690 */

undefined8
FUN_1808dd690(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x160) != 0) {
    FUN_1808dd230();
  }
  uVar1 = thunk_FUN_18082bba0(param_1,param_2,param_3,param_4,param_5);
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_1 + 0x160) != 0) {
      FUN_1808dd2d0(param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1808dd710 @ 0x1808dd710 */

void FUN_1808dd710(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_18082bd90();
  if (iVar1 == 0) {
    FUN_1808dd2d0(param_1);
    return;
  }
  return;
}




/* FUN_1808dd750 @ 0x1808dd750 */

void FUN_1808dd750(undefined8 param_1,longlong param_2,int param_3,int param_4,uint param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  uVar7 = (ulonglong)(int)param_5;
  if ((param_3 == 0x18) || (param_4 == 0x18)) {
    iVar3 = 0x10;
  }
  else if ((param_3 == 0x19) || (param_4 == 0x19)) {
    iVar3 = 0xe;
  }
  else if ((param_3 == 0x1a) || (param_4 == 0x1a)) {
    iVar3 = 0xc;
  }
  else {
    if ((param_3 != 0x1b) && (param_4 != 0x1b)) {
      return;
    }
    iVar3 = 8;
  }
  uVar1 = 0;
  uVar5 = 0;
  if (param_4 == 0x12) {
    if ((0 < (int)param_5) && (0xf < param_5)) {
      piVar4 = (int *)(param_2 + 0x20);
      uVar6 = uVar1;
      do {
        uVar5 = (int)uVar6 + 0x10;
        uVar6 = (ulonglong)uVar5;
        uVar1 = uVar1 + 0x10;
        piVar4[-8] = piVar4[-8] << iVar3;
        piVar4[-7] = piVar4[-7] << iVar3;
        piVar4[-6] = piVar4[-6] << iVar3;
        piVar4[-5] = piVar4[-5] << iVar3;
        piVar4[-4] = piVar4[-4] << iVar3;
        piVar4[-3] = piVar4[-3] << iVar3;
        piVar4[-2] = piVar4[-2] << iVar3;
        piVar4[-1] = piVar4[-1] << iVar3;
        *piVar4 = *piVar4 << iVar3;
        piVar4[1] = piVar4[1] << iVar3;
        piVar4[2] = piVar4[2] << iVar3;
        piVar4[3] = piVar4[3] << iVar3;
        piVar4[4] = piVar4[4] << iVar3;
        piVar4[5] = piVar4[5] << iVar3;
        piVar4[6] = piVar4[6] << iVar3;
        piVar4[7] = piVar4[7] << iVar3;
        piVar4 = piVar4 + 0x10;
      } while ((longlong)uVar1 < (longlong)(uVar7 & 0xfffffffffffffff0));
    }
    lVar2 = (longlong)(int)uVar5;
    if (lVar2 < (longlong)uVar7) {
      do {
        piVar4 = (int *)(param_2 + lVar2 * 4);
        *piVar4 = *piVar4 << (sbyte)iVar3;
        lVar2 = lVar2 + 1;
      } while (lVar2 < (longlong)uVar7);
      return;
    }
  }
  else {
    if ((0 < (int)param_5) && (0xf < param_5)) {
      piVar4 = (int *)(param_2 + 0x20);
      uVar6 = uVar1;
      do {
        uVar5 = (int)uVar6 + 0x10;
        uVar6 = (ulonglong)uVar5;
        uVar1 = uVar1 + 0x10;
        piVar4[-8] = piVar4[-8] >> iVar3;
        piVar4[-7] = piVar4[-7] >> iVar3;
        piVar4[-6] = piVar4[-6] >> iVar3;
        piVar4[-5] = piVar4[-5] >> iVar3;
        piVar4[-4] = piVar4[-4] >> iVar3;
        piVar4[-3] = piVar4[-3] >> iVar3;
        piVar4[-2] = piVar4[-2] >> iVar3;
        piVar4[-1] = piVar4[-1] >> iVar3;
        *piVar4 = *piVar4 >> iVar3;
        piVar4[1] = piVar4[1] >> iVar3;
        piVar4[2] = piVar4[2] >> iVar3;
        piVar4[3] = piVar4[3] >> iVar3;
        piVar4[4] = piVar4[4] >> iVar3;
        piVar4[5] = piVar4[5] >> iVar3;
        piVar4[6] = piVar4[6] >> iVar3;
        piVar4[7] = piVar4[7] >> iVar3;
        piVar4 = piVar4 + 0x10;
      } while ((longlong)uVar1 < (longlong)(uVar7 & 0xfffffffffffffff0));
    }
    for (lVar2 = (longlong)(int)uVar5; lVar2 < (longlong)uVar7; lVar2 = lVar2 + 1) {
      piVar4 = (int *)(param_2 + lVar2 * 4);
      *piVar4 = *piVar4 >> (sbyte)iVar3;
    }
  }
  return;
}




/* FUN_1808dd920 @ 0x1808dd920 */

undefined8 FUN_1808dd920(void)

{
  FUN_1808dee30(DAT_180d42130);
  return 0;
}




/* FUN_1808dd940 @ 0x1808dd940 */

undefined8 FUN_1808dd940(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong *plVar4;
  
  lVar2 = param_1 + 0x470;
  if (param_1 == 0) {
    lVar2 = 0x478;
  }
  fmod_output_reset(lVar2);
  plVar4 = (longlong *)(param_1 + 0x448);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000450;
  }
  if ((longlong *)*plVar4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar4 + 0x10))();
    *plVar4 = 0;
    DAT_180d42130 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x4a0);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_000004a8;
  }
  if (*plVar4 != 0) {
    uVar1 = fmod_os_sleep(*plVar4,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *plVar4 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x430);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000438;
  }
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x202,1);
    *plVar4 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x438);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000440;
  }
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x203,1);
    *plVar4 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x440);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000448;
  }
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x204,1);
    *plVar4 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x450);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000458;
  }
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x205,1);
    *plVar4 = 0;
  }
  plVar4 = (longlong *)(param_1 + 0x40);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000048;
  }
  if (*(longlong *)(*plVar4 + 0x11028) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(*plVar4 + 0x11028),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x206,1);
    *(undefined8 *)(*plVar4 + 0x11028) = 0;
  }
  *(undefined4 *)(*plVar4 + 0x11020) = 0;
  puVar3 = (undefined1 *)(param_1 + 0x308);
  if (param_1 == 0) {
    puVar3 = &DAT_00000310;
  }
  *puVar3 = 0;
  return 0;
}




/* fmod_output_asio_find_clsid @ 0x1808ddb50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

DWORD fmod_output_asio_find_clsid(longlong param_1)

{
  ulong *puVar1;
  code *pcVar2;
  longlong lVar3;
  DWORD DVar4;
  HKEY pHVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  LSTATUS LVar8;
  int iVar9;
  HRESULT HVar10;
  longlong lVar11;
  ulonglong uVar12;
  DWORD DVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  DWORD dwIndex;
  undefined1 auStackY_2e8 [32];
  DWORD local_288;
  DWORD local_284;
  HKEY local_280;
  longlong *local_278;
  int local_270 [2];
  HKEY local_268;
  uint local_260 [2];
  double local_258;
  CLSID local_250;
  undefined8 local_238;
  undefined8 uStack_230;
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
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  CHAR local_1b8 [128];
  OLECHAR local_138 [128];
  ulonglong local_38;
  
  puVar15 = auStackY_2e8;
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_288;
  if (*(char *)(param_1 + 0x310) != '\0') {
    DVar13 = 0;
    puVar15 = auStackY_2e8;
    goto LAB_1808de01b;
  }
  if (DAT_180d42130 != 0) {
    DVar13 = 0x2f;
    puVar15 = auStackY_2e8;
    goto LAB_1808de01b;
  }
  DVar13 = 0;
  local_284 = 0;
  local_288 = 0;
  local_268 = (HKEY)0x0;
  LVar8 = RegOpenKeyExA((HKEY)0xffffffff80000002,"software\\asio",0,9,&local_268);
  if ((LVar8 == 0) &&
     (LVar8 = RegQueryInfoKeyA(local_268,(LPSTR)0x0,(LPDWORD)0x0,(LPDWORD)0x0,&local_284,&local_288,
                               (LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,(LPDWORD)0x0,
                               (PFILETIME)0x0), puVar7 = auStackY_2e8, LVar8 != 0)) {
LAB_1808ddffb:
    puVar15 = puVar7;
    DVar13 = 0x31;
  }
  else {
    local_288 = local_288 + 1;
    if (local_284 != 0) {
      lVar11 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_284 * 0x3c,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                             ,0x84);
      *(longlong *)(param_1 + 0x438) = lVar11;
      if (lVar11 == 0) {
        DVar13 = 0x26;
        goto LAB_1808de00a;
      }
    }
    *(undefined4 *)(param_1 + 0x46c) = 0;
    puVar15 = auStackY_2e8;
    puVar14 = auStackY_2e8;
    dwIndex = DVar13;
    if (local_284 != 0) {
      do {
        DVar4 = local_288;
        uVar12 = (ulonglong)local_288 + 0xf;
        if (uVar12 <= local_288) {
          uVar12 = 0xffffffffffffff0;
        }
        *(undefined8 *)(puVar14 + -8) = 0x1808ddcca;
        pHVar5 = local_268;
        lVar11 = -(uVar12 & 0xfffffffffffffff0);
        puVar15 = puVar14 + lVar11;
        local_260[0] = DVar4;
        *(undefined8 *)(puVar14 + lVar11 + 0x38) = 0;
        *(undefined8 *)(puVar14 + lVar11 + 0x30) = 0;
        *(undefined8 *)(puVar14 + lVar11 + 0x28) = 0;
        *(undefined8 *)(puVar14 + lVar11 + 0x20) = 0;
        *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddcfc;
        LVar8 = RegEnumKeyExA(pHVar5,dwIndex,puVar14 + lVar11 + 0x60,local_260,
                              *(LPDWORD *)(puVar14 + lVar11 + 0x20),
                              *(LPSTR *)(puVar14 + lVar11 + 0x28),
                              *(LPDWORD *)(puVar14 + lVar11 + 0x30),
                              *(PFILETIME *)(puVar14 + lVar11 + 0x38));
        pHVar5 = local_268;
        puVar7 = puVar14 + lVar11;
        if (LVar8 != 0) goto LAB_1808ddffb;
        *(HKEY **)(puVar14 + lVar11 + 0x20) = &local_280;
        local_260[1] = 0x80;
        local_280 = (HKEY)0x0;
        local_1b8[0] = '\0';
        local_1b8[1] = '\0';
        local_1b8[2] = '\0';
        local_1b8[3] = '\0';
        local_1b8[4] = '\0';
        local_1b8[5] = '\0';
        local_1b8[6] = '\0';
        local_1b8[7] = '\0';
        local_1b8[8] = '\0';
        local_1b8[9] = '\0';
        local_1b8[10] = '\0';
        local_1b8[0xb] = '\0';
        local_1b8[0xc] = '\0';
        local_1b8[0xd] = '\0';
        local_1b8[0xe] = '\0';
        local_1b8[0xf] = '\0';
        local_1b8[0x10] = '\0';
        local_1b8[0x11] = '\0';
        local_1b8[0x12] = '\0';
        local_1b8[0x13] = '\0';
        local_1b8[0x14] = '\0';
        local_1b8[0x15] = '\0';
        local_1b8[0x16] = '\0';
        local_1b8[0x17] = '\0';
        local_1b8[0x18] = '\0';
        local_1b8[0x19] = '\0';
        local_1b8[0x1a] = '\0';
        local_1b8[0x1b] = '\0';
        local_1b8[0x1c] = '\0';
        local_1b8[0x1d] = '\0';
        local_1b8[0x1e] = '\0';
        local_1b8[0x1f] = '\0';
        local_1b8[0x20] = '\0';
        local_1b8[0x21] = '\0';
        local_1b8[0x22] = '\0';
        local_1b8[0x23] = '\0';
        local_1b8[0x24] = '\0';
        local_1b8[0x25] = '\0';
        local_1b8[0x26] = '\0';
        local_1b8[0x27] = '\0';
        local_1b8[0x28] = '\0';
        local_1b8[0x29] = '\0';
        local_1b8[0x2a] = '\0';
        local_1b8[0x2b] = '\0';
        local_1b8[0x2c] = '\0';
        local_1b8[0x2d] = '\0';
        local_1b8[0x2e] = '\0';
        local_1b8[0x2f] = '\0';
        local_1b8[0x30] = '\0';
        local_1b8[0x31] = '\0';
        local_1b8[0x32] = '\0';
        local_1b8[0x33] = '\0';
        local_1b8[0x34] = '\0';
        local_1b8[0x35] = '\0';
        local_1b8[0x36] = '\0';
        local_1b8[0x37] = '\0';
        local_1b8[0x38] = '\0';
        local_1b8[0x39] = '\0';
        local_1b8[0x3a] = '\0';
        local_1b8[0x3b] = '\0';
        local_1b8[0x3c] = '\0';
        local_1b8[0x3d] = '\0';
        local_1b8[0x3e] = '\0';
        local_1b8[0x3f] = '\0';
        local_1b8[0x40] = '\0';
        local_1b8[0x41] = '\0';
        local_1b8[0x42] = '\0';
        local_1b8[0x43] = '\0';
        local_1b8[0x44] = '\0';
        local_1b8[0x45] = '\0';
        local_1b8[0x46] = '\0';
        local_1b8[0x47] = '\0';
        local_1b8[0x48] = '\0';
        local_1b8[0x49] = '\0';
        local_1b8[0x4a] = '\0';
        local_1b8[0x4b] = '\0';
        local_1b8[0x4c] = '\0';
        local_1b8[0x4d] = '\0';
        local_1b8[0x4e] = '\0';
        local_1b8[0x4f] = '\0';
        local_1b8[0x50] = '\0';
        local_1b8[0x51] = '\0';
        local_1b8[0x52] = '\0';
        local_1b8[0x53] = '\0';
        local_1b8[0x54] = '\0';
        local_1b8[0x55] = '\0';
        local_1b8[0x56] = '\0';
        local_1b8[0x57] = '\0';
        local_1b8[0x58] = '\0';
        local_1b8[0x59] = '\0';
        local_1b8[0x5a] = '\0';
        local_1b8[0x5b] = '\0';
        local_1b8[0x5c] = '\0';
        local_1b8[0x5d] = '\0';
        local_1b8[0x5e] = '\0';
        local_1b8[0x5f] = '\0';
        local_1b8[0x60] = '\0';
        local_1b8[0x61] = '\0';
        local_1b8[0x62] = '\0';
        local_1b8[99] = '\0';
        local_1b8[100] = '\0';
        local_1b8[0x65] = '\0';
        local_1b8[0x66] = '\0';
        local_1b8[0x67] = '\0';
        local_1b8[0x68] = '\0';
        local_1b8[0x69] = '\0';
        local_1b8[0x6a] = '\0';
        local_1b8[0x6b] = '\0';
        local_1b8[0x6c] = '\0';
        local_1b8[0x6d] = '\0';
        local_1b8[0x6e] = '\0';
        local_1b8[0x6f] = '\0';
        local_1b8[0x70] = '\0';
        local_1b8[0x71] = '\0';
        local_1b8[0x72] = '\0';
        local_1b8[0x73] = '\0';
        local_1b8[0x74] = '\0';
        local_1b8[0x75] = '\0';
        local_1b8[0x76] = '\0';
        local_1b8[0x77] = '\0';
        local_1b8[0x78] = '\0';
        local_1b8[0x79] = '\0';
        local_1b8[0x7a] = '\0';
        local_1b8[0x7b] = '\0';
        local_1b8[0x7c] = '\0';
        local_1b8[0x7d] = '\0';
        local_1b8[0x7e] = '\0';
        local_1b8[0x7f] = '\0';
        *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddd69;
        LVar8 = RegOpenKeyExA(pHVar5,puVar14 + lVar11 + 0x60,0,1,*(PHKEY *)(puVar14 + lVar11 + 0x20)
                             );
        pHVar5 = local_280;
        if (LVar8 != 0) {
          puVar7 = puVar14 + lVar11;
          if (local_280 != (HKEY)0x0) {
            *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddffb;
            RegCloseKey(pHVar5);
            puVar7 = puVar14 + lVar11;
          }
          goto LAB_1808ddffb;
        }
        *(uint **)(puVar14 + lVar11 + 0x28) = local_260 + 1;
        *(CHAR **)(puVar14 + lVar11 + 0x20) = local_1b8;
        *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddd9d;
        LVar8 = RegQueryValueExA(pHVar5,"clsid",(LPDWORD)0x0,(LPDWORD)0x0,
                                 *(LPBYTE *)(puVar14 + lVar11 + 0x20),
                                 *(LPDWORD *)(puVar14 + lVar11 + 0x28));
        pHVar5 = local_280;
        if (LVar8 == 0) {
          if (local_280 != (HKEY)0x0) {
            *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dddc4;
            RegCloseKey(pHVar5);
          }
          *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dddd8;
          memset(local_138,0,0x100);
          *(undefined4 *)(puVar14 + lVar11 + 0x28) = 0x80;
          *(OLECHAR **)(puVar14 + lVar11 + 0x20) = local_138;
          *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dde03;
          iVar9 = MultiByteToWideChar(0,0,local_1b8,-1,*(LPWSTR *)(puVar14 + lVar11 + 0x20),
                                      *(int *)(puVar14 + lVar11 + 0x28));
          puVar7 = puVar14 + lVar11;
          if (iVar9 == 0) goto LAB_1808ddffb;
          *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dde1c;
          HVar10 = CLSIDFromString(local_138,&local_250);
          if ((HVar10 == 0) &&
             ((CONCAT44(local_250._4_4_,local_250.Data1) != DAT_180a60ff0 ||
              (CONCAT44(local_250.Data4._4_4_,local_250.Data4._0_4_) != DAT_180a60ff8)))) {
            local_278 = (longlong *)0x0;
            *(longlong ***)(puVar14 + lVar11 + 0x20) = &local_278;
            *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dde65;
            iVar9 = CoCreateInstance(&local_250,(LPUNKNOWN)0x0,1,&local_250,
                                     *(LPVOID **)(puVar14 + lVar11 + 0x20));
            if (iVar9 == -0x7ffbfe10) {
              *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dde79;
              HVar10 = CoInitializeEx((LPVOID)0x0,2);
              if (HVar10 < 0) {
                DVar13 = 0x33;
                goto LAB_1808de00a;
              }
              *(longlong ***)(puVar14 + lVar11 + 0x20) = &local_278;
              *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddea0;
              iVar9 = CoCreateInstance(&local_250,(LPUNKNOWN)0x0,1,&local_250,
                                       *(LPVOID **)(puVar14 + lVar11 + 0x20));
            }
            plVar6 = local_278;
            if (iVar9 == 0) {
              pcVar2 = *(code **)(*local_278 + 0x18);
              *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddeb4;
              iVar9 = (*pcVar2)(plVar6,0);
              plVar6 = local_278;
              if (iVar9 == 0) {
                local_238 = 0;
                uStack_230 = 0;
                local_1c8 = 0;
                local_228 = 0;
                uStack_220 = 0;
                local_1c0 = 0;
                local_218 = 0;
                uStack_210 = 0;
                local_208 = 0;
                uStack_200 = 0;
                local_1f8 = 0;
                uStack_1f0 = 0;
                local_1e8 = 0;
                uStack_1e0 = 0;
                local_1d8 = 0;
                uStack_1d0 = 0;
                pcVar2 = *(code **)(*local_278 + 0x30);
                *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddfd0;
                (*pcVar2)(plVar6,&local_238);
              }
              else {
                local_280 = (HKEY)((ulonglong)local_280 & 0xffffffff00000000);
                local_270[0] = 0;
                pcVar2 = *(code **)(*local_278 + 0x48);
                *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dded4;
                (*pcVar2)(plVar6,&local_280,local_270);
                plVar6 = local_278;
                local_258 = 0.0;
                pcVar2 = *(code **)(*local_278 + 0x68);
                *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddee7;
                (*pcVar2)(plVar6,&local_258);
                plVar6 = local_278;
                if ((local_270[0] != 0) && (local_258 != 0.0)) {
                  iVar9 = *(int *)(param_1 + 0x46c);
                  lVar3 = *(longlong *)(param_1 + 0x438);
                  pcVar2 = *(code **)(*local_278 + 0x20);
                  *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddf1b;
                  (*pcVar2)(plVar6,(longlong)iVar9 * 0x3c + lVar3);
                  *(undefined4 *)
                   ((longlong)*(int *)(param_1 + 0x46c) * 0x3c + 0x20 +
                   *(longlong *)(param_1 + 0x438)) = local_280._0_4_;
                  *(int *)((longlong)*(int *)(param_1 + 0x46c) * 0x3c + 0x24 +
                          *(longlong *)(param_1 + 0x438)) = local_270[0];
                  *(int *)((longlong)*(int *)(param_1 + 0x46c) * 0x3c + 0x28 +
                          *(longlong *)(param_1 + 0x438)) = (int)local_258;
                  puVar1 = (ulong *)((longlong)*(int *)(param_1 + 0x46c) * 0x3c + 0x2c +
                                    *(longlong *)(param_1 + 0x438));
                  *puVar1 = local_250.Data1;
                  puVar1[1] = local_250._4_4_;
                  puVar1[2] = local_250.Data4._0_4_;
                  puVar1[3] = local_250.Data4._4_4_;
                  *(int *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + 1;
                }
              }
              pcVar2 = *(code **)(*local_278 + 0x10);
              *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808ddfda;
              (*pcVar2)();
            }
          }
        }
        else if (local_280 != (HKEY)0x0) {
          *(undefined8 *)(puVar14 + lVar11 + -8) = 0x1808dddb4;
          RegCloseKey(pHVar5);
        }
        dwIndex = dwIndex + 1;
        puVar15 = puVar14 + lVar11;
        puVar14 = puVar14 + lVar11;
      } while (dwIndex < local_284);
    }
    *(undefined1 *)(param_1 + 0x310) = 1;
  }
LAB_1808de00a:
  pHVar5 = local_268;
  if (local_268 != (HKEY)0x0) {
    *(undefined8 *)(puVar15 + -8) = 0x1808de019;
    RegCloseKey(pHVar5);
  }
LAB_1808de01b:
  *(undefined8 *)(puVar15 + -8) = 0x1808de02a;
  return DVar13;
}




/* fmod_output_asio_getname @ 0x1808de060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_output_asio_getname(void)

{
  memset(&DAT_180d42140,0,0xf8);
  _DAT_180d42140 = 5;
  _DAT_180d42178 = FUN_1808dedd0;
  _DAT_180d42148 = "FMOD ASIO Output";
  _DAT_180d421f8 = &LAB_1808dea40;
  _DAT_180d42158 = FUN_1808de240;
  _DAT_180d42200 = FUN_1808de930;
  _DAT_180d42160 = FUN_1808de170;
  _DAT_180d42208 = FUN_1808deb80;
  _DAT_180d42168 = &LAB_1808de910;
  _DAT_180d42210 = FUN_1808decd0;
  _DAT_180d42180 = FUN_1808dd940;
  _DAT_180d42218 = &LAB_1808dea50;
  _DAT_180d42170 = FUN_1808ded70;
  _DAT_180d42220 = FUN_1808dea70;
  _DAT_180d42150 = 0x20000;
  _DAT_180d421d8 = 7;
  _DAT_180d421dc = 0x4c8;
  return &DAT_180d42140;
}




/* FUN_1808de170 @ 0x1808de170 */

undefined8
FUN_1808de170(longlong param_1,int param_2,longlong param_3,int param_4,undefined8 *param_5,
             undefined4 *param_6,undefined8 param_7,undefined4 *param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_2;
  if ((param_3 != 0) && (0 < param_4)) {
    plVar3 = (longlong *)(param_1 + 0x430);
    if (param_1 == 0) {
      plVar3 = (longlong *)&DAT_00000438;
    }
    FUN_1808457a0(param_3,lVar5 * 0x3c + *plVar3,param_4);
  }
  plVar3 = (longlong *)(param_1 + 0x430);
  if (param_5 != (undefined8 *)0x0) {
    plVar4 = plVar3;
    if (param_1 == 0) {
      plVar4 = (longlong *)&DAT_00000438;
    }
    puVar1 = (undefined8 *)(*plVar4 + 0x2c + lVar5 * 0x3c);
    uVar2 = puVar1[1];
    *param_5 = *puVar1;
    param_5[1] = uVar2;
  }
  if (param_6 != (undefined4 *)0x0) {
    plVar4 = plVar3;
    if (param_1 == 0) {
      plVar4 = (longlong *)&DAT_00000438;
    }
    *param_6 = *(undefined4 *)(*plVar4 + 0x28 + lVar5 * 0x3c);
  }
  if (param_8 != (undefined4 *)0x0) {
    if (param_1 == 0) {
      plVar3 = (longlong *)&DAT_00000438;
    }
    *param_8 = *(undefined4 *)(*plVar3 + 0x24 + lVar5 * 0x3c);
  }
  return 0;
}




/* FUN_1808de240 @ 0x1808de240 */

longlong FUN_1808de240(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  lVar3 = param_1 + -8;
  if (param_1 == 0) {
    lVar3 = lVar2;
  }
  lVar1 = fmod_output_asio_find_clsid(lVar3);
  if (((int)lVar1 == 0) && (lVar1 = lVar2, param_2 != (undefined4 *)0x0)) {
    *param_2 = *(undefined4 *)(lVar3 + 0x46c);
  }
  return lVar1;
}




/* FUN_1808de290 @ 0x1808de290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1808de290(longlong param_1,int param_2,undefined8 param_3,int *param_4,int *param_5,int *param_6
             ,undefined4 *param_7,uint param_8,undefined4 *param_9,undefined8 param_10,
             undefined8 param_11)

{
  LPVOID *ppv;
  int *piVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  HRESULT HVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined4 uVar10;
  uint uVar11;
  IID *pIVar12;
  undefined4 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStackY_118 [32];
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_48;
  ulonglong uVar13;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_118;
  local_d0 = param_9;
  local_d8 = param_11;
  lVar15 = (longlong)param_2;
  uVar8 = fmod_output_asio_find_clsid();
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  if (*(int *)(param_1 + 0x46c) == 0) {
    return 0x34;
  }
  if ((param_2 < 0) || (*(int *)(param_1 + 0x46c) <= param_2)) {
    return 0x1f;
  }
  if (*param_5 == 1) {
    iVar6 = *(int *)(*(longlong *)(param_1 + 0x438) + 0x24 + lVar15 * 0x3c);
    if (*param_6 <= iVar6) {
      iVar6 = *param_6;
    }
    *param_6 = iVar6;
  }
  else if ((*param_5 == 0) ||
          (*(int *)(*(longlong *)(param_1 + 0x438) + 0x24 + lVar15 * 0x3c) < *param_6)) {
    iVar6 = *(int *)(*(longlong *)(param_1 + 0x438) + 0x24 + lVar15 * 0x3c);
    if (iVar6 < 8) {
      *param_6 = iVar6;
      switch(iVar6) {
      case 1:
        iVar6 = 2;
        break;
      case 2:
        iVar6 = 3;
        break;
      default:
        iVar6 = 1;
        break;
      case 4:
        iVar6 = 4;
        break;
      case 5:
        iVar6 = 5;
        break;
      case 6:
        iVar6 = 6;
      }
    }
    else {
      *param_6 = 8;
      iVar6 = 7;
    }
    *param_5 = iVar6;
  }
  *param_7 = 5;
  uVar8 = fmod_os_get_thread_id(param_1 + 0x4a8,0);
  if ((int)uVar8 == 0) {
    ppv = (LPVOID *)(param_1 + 0x450);
    pIVar12 = (IID *)(*(longlong *)(param_1 + 0x438) + 0x2c + lVar15 * 0x3c);
    iVar6 = CoCreateInstance(pIVar12,(LPUNKNOWN)0x0,1,pIVar12,ppv);
    if (iVar6 == -0x7ffbfe10) {
      HVar7 = CoInitializeEx((LPVOID)0x0,2);
      if (HVar7 < 0) {
        return 0x33;
      }
      pIVar12 = (IID *)(*(longlong *)(param_1 + 0x438) + 0x2c + lVar15 * 0x3c);
      iVar6 = CoCreateInstance(pIVar12,(LPUNKNOWN)0x0,1,pIVar12,ppv);
    }
    if (iVar6 == 0) {
      iVar6 = (**(code **)(*(longlong *)*ppv + 0x18))(*ppv,local_d8);
      plVar2 = *ppv;
      if (iVar6 == 0) {
        local_c8 = 0;
        uStack_c0 = 0;
        local_58 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        local_50 = 0;
        local_a8 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        (**(code **)(*plVar2 + 0x30))(plVar2,&local_c8);
      }
      else {
        iVar6 = (**(code **)(*plVar2 + 0x70))(plVar2,(double)*param_4);
        if (iVar6 != 0) {
          *param_4 = *(int *)(*(longlong *)(param_1 + 0x438) + 0x28 + lVar15 * 0x3c);
        }
        uVar16 = 0;
        local_e8 = 0;
        local_e4 = 0;
        local_dc = 0;
        local_e0 = 0;
        iVar6 = (**(code **)(**(longlong **)(param_1 + 0x450) + 0x58))
                          (*(longlong **)(param_1 + 0x450),&local_e8);
        if (iVar6 == 0) {
          if (((int)param_8 < local_e8) || (local_e4 < (int)param_8)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
          if ((local_e0 < 0) && ((param_8 & param_8 - 1) != 0)) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          if ((local_e0 < 1) || ((int)param_8 % local_e0 == 0)) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (((bVar3) && (bVar4)) && (bVar5)) {
            *(uint *)(param_1 + 0x470) = param_8;
          }
          else {
            *(undefined4 *)(param_1 + 0x470) = local_dc;
            uVar8 = fmod_output_get_count(param_1 + 0x478,param_8,*local_d0,*param_6 << 2);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
          }
          lVar9 = *(longlong *)(param_1 + 0x438);
          lVar17 = lVar15 * 0x3c;
          iVar6 = *(int *)(lVar9 + 0x20 + lVar17);
          iVar18 = *(int *)(lVar9 + 0x24 + lVar17);
          *(int *)(param_1 + 0x464) = iVar6;
          iVar18 = iVar18 + iVar6;
          uVar10 = 0x20;
          if (*(int *)(lVar9 + 0x24 + lVar17) < 0x20) {
            uVar10 = *(undefined4 *)(lVar9 + 0x24 + lVar17);
          }
          *(undefined4 *)(param_1 + 0x468) = uVar10;
          iVar6 = (**(code **)(**(longlong **)(param_1 + 0x450) + 0xb8))();
          *(bool *)(param_1 + 0x460) = iVar6 == 0;
          lVar9 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar18 * 0x18,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                                ,0x1a2);
          *(longlong *)(param_1 + 0x440) = lVar9;
          if (lVar9 != 0) {
            lVar9 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar18 * 0x34,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                                  ,0x1a8);
            *(longlong *)(param_1 + 0x448) = lVar9;
            if (lVar9 != 0) {
              lVar9 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                    *param_6 * *(int *)(param_1 + 0x470) * 4,
                                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                                    ,0x1af);
              *(longlong *)(param_1 + 0x458) = lVar9;
              if (lVar9 != 0) {
                lVar9 = *(longlong *)(param_1 + 0x438);
                puVar14 = *(undefined4 **)(param_1 + 0x440);
                if (0 < *(int *)(lVar15 * 0x3c + 0x20 + lVar9)) {
                  uVar13 = uVar16;
                  do {
                    puVar14[1] = (int)uVar13;
                    uVar11 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar11;
                    *puVar14 = 1;
                    puVar14 = puVar14 + 6;
                    lVar9 = *(longlong *)(param_1 + 0x438);
                  } while ((int)uVar11 < *(int *)(lVar15 * 0x3c + 0x20 + lVar9));
                }
                if (0 < *(int *)(lVar15 * 0x3c + 0x24 + lVar9)) {
                  uVar13 = uVar16;
                  do {
                    puVar14[1] = (int)uVar13;
                    uVar11 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar11;
                    *puVar14 = 0;
                    puVar14 = puVar14 + 6;
                  } while ((int)uVar11 <
                           *(int *)(lVar15 * 0x3c + 0x24 + *(longlong *)(param_1 + 0x438)));
                }
                DAT_180d42130 = param_1;
                *(undefined1 **)(param_1 + 0x428) = &LAB_1808dd8d0;
                *(undefined1 **)(param_1 + 0x418) = &LAB_1808dd900;
                *(code **)(param_1 + 0x420) = _guard_check_icall;
                *(code **)(param_1 + 0x430) = FUN_1808dd920;
                iVar6 = (**(code **)(**(longlong **)(param_1 + 0x450) + 0x98))
                                  (*(longlong **)(param_1 + 0x450),*(undefined8 *)(param_1 + 0x440),
                                   iVar18,*(undefined4 *)(param_1 + 0x470));
                if (iVar6 != 0) {
                  return 0x30;
                }
                uVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar18 * 8,
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                                      ,0x1cb);
                *(undefined8 *)(*(longlong *)(param_1 + 0x48) + 0x11028) = uVar8;
                if (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x11028) != 0) {
                  *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x11020) = 0;
                  uVar13 = uVar16;
                  uVar19 = uVar16;
                  uVar20 = uVar16;
                  if (0 < iVar18) {
                    do {
                      *(undefined4 *)(uVar16 + *(longlong *)(param_1 + 0x448)) =
                           *(undefined4 *)(*(longlong *)(param_1 + 0x440) + 4 + uVar19);
                      *(undefined4 *)(*(longlong *)(param_1 + 0x448) + 4 + uVar16) =
                           *(undefined4 *)(uVar19 + *(longlong *)(param_1 + 0x440));
                      lVar15 = (longlong)(int)uVar13 * 0x34;
                      iVar6 = (**(code **)(**(longlong **)(param_1 + 0x450) + 0x90))
                                        (*(longlong **)(param_1 + 0x450),
                                         *(longlong *)(param_1 + 0x448) + lVar15);
                      if (iVar6 != 0) {
                        return 0x33;
                      }
                      if (*(int *)(*(longlong *)(param_1 + 0x448) + 4 + uVar16) == 0) {
                        *(longlong *)
                         (*(longlong *)(*(longlong *)(param_1 + 0x48) + 0x11028) +
                         (longlong)*(int *)(*(longlong *)(param_1 + 0x48) + 0x11020) * 8) =
                             *(longlong *)(param_1 + 0x448) + 0x14 + lVar15;
                        piVar1 = (int *)(*(longlong *)(param_1 + 0x48) + 0x11020);
                        *piVar1 = *piVar1 + 1;
                      }
                      uVar20 = uVar20 + 1;
                      uVar16 = uVar16 + 0x34;
                      uVar13 = (ulonglong)((int)uVar13 + 1);
                      uVar19 = uVar19 + 0x18;
                    } while ((longlong)uVar20 < (longlong)iVar18);
                  }
                  return 0;
                }
              }
            }
          }
          return 0x26;
        }
      }
    }
    return 0x33;
  }
  return uVar8;
}




/* FUN_1808de930 @ 0x1808de930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1808de930(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined8 *param_5,int *param_6,undefined8 param_7,undefined4 *param_8)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_64;
  double local_60 [5];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  plVar4 = (longlong *)(param_1 + 0x448);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_00000450;
  }
  plVar1 = (longlong *)*plVar4;
  if (plVar1 == (longlong *)0x0) {
    uVar3 = 0x43;
  }
  else {
    local_60[1] = 0.0;
    local_60[2] = 0.0;
    local_60[3] = 0.0;
    local_60[4] = 0.0;
    (**(code **)(*plVar1 + 0x20))(plVar1,local_60 + 1);
    local_60[0] = 0.0;
    (**(code **)(*(longlong *)*plVar4 + 0x68))((longlong *)*plVar4,local_60);
    local_68 = 0;
    local_64 = 0;
    (**(code **)(*(longlong *)*plVar4 + 0x48))((longlong *)*plVar4,&local_68,&local_64);
    FUN_1808457a0(param_3,local_60 + 1,param_4);
    uVar2 = _UNK_180b28ba8;
    uVar3 = 0;
    *param_5 = _DAT_180b28ba0;
    param_5[1] = uVar2;
    *param_6 = (int)local_60[0];
    *param_8 = local_68;
  }
  return uVar3;
}




/* FUN_1808dea70 @ 0x1808dea70 */

undefined8
FUN_1808dea70(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong *param_5,
             longlong *param_6,uint *param_7,int *param_8)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_2 + 0x18);
  uVar4 = *(uint *)(param_2 + 0x24);
  if (iVar2 == 1) {
    lVar1 = 8;
  }
  else if (iVar2 == 2) {
    lVar1 = 0x10;
  }
  else if (iVar2 == 3) {
    lVar1 = 0x18;
  }
  else {
    if ((iVar2 != 4) && (iVar2 != 5)) goto LAB_1808deaca;
    lVar1 = 0x20;
  }
  uVar4 = (uint)((ulonglong)uVar4 * lVar1 >> 3);
LAB_1808deaca:
  uVar4 = uVar4 * *(int *)(param_2 + 0x20);
  if (uVar4 < param_4) {
    param_4 = uVar4;
  }
  if (uVar4 <= param_3) {
    *param_6 = 0;
    *param_5 = 0;
    *param_8 = 0;
    *param_7 = 0;
    return 0x1f;
  }
  plVar3 = (longlong *)(param_1 + 0x4b0);
  if (param_1 == 0) {
    plVar3 = (longlong *)&DAT_000004b8;
  }
  *param_5 = (ulonglong)param_3 + *plVar3;
  if (uVar4 < param_4 + param_3) {
    iVar2 = (param_4 - uVar4) + param_3;
    *param_7 = uVar4 - param_3;
    lVar1 = *plVar3;
  }
  else {
    *param_7 = param_4;
    iVar2 = 0;
    lVar1 = 0;
  }
  *param_6 = lVar1;
  *param_8 = iVar2;
  return 0;
}




/* FUN_1808deb80 @ 0x1808deb80 */

undefined8 FUN_1808deb80(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int local_res8 [2];
  undefined4 local_res18 [2];
  double local_res20;
  
  puVar7 = (undefined8 *)(param_1 + 0x448);
  if (param_1 == 0) {
    puVar7 = (undefined8 *)&DAT_00000450;
  }
  local_res20 = 0.0;
  iVar2 = (**(code **)(*(longlong *)*puVar7 + 0x68))((longlong *)*puVar7,&local_res20);
  if (iVar2 != 0) {
    return 0x31;
  }
  local_res8[0] = 0;
  local_res18[0] = 0;
  iVar2 = (**(code **)(*(longlong *)*puVar7 + 0x48))((longlong *)*puVar7,local_res8,local_res18);
  if (iVar2 != 0) {
    return 0x31;
  }
  *(undefined4 *)(param_2 + 0x18) = 5;
  iVar2 = local_res8[0];
  if (*(int *)(param_2 + 0x20) < local_res8[0]) {
    iVar2 = *(int *)(param_2 + 0x20);
  }
  *(int *)(param_2 + 0x20) = iVar2;
  *(int *)(param_2 + 0x1c) = (int)local_res20;
  piVar3 = (int *)(param_1 + 0x468);
  if (param_1 == 0) {
    piVar3 = (int *)&DAT_00000470;
  }
  iVar1 = *piVar3;
  *(int *)(param_2 + 0x24) = iVar1 * 2;
  lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar2 * iVar1 * 8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                        ,0x2f8,0);
  plVar5 = (longlong *)(param_1 + 0x4b0);
  if (param_1 == 0) {
    plVar5 = (longlong *)&DAT_000004b8;
  }
  *plVar5 = lVar4;
  if (lVar4 == 0) {
    return 0x26;
  }
  puVar6 = (undefined4 *)(param_1 + 0x4b8);
  if (param_1 == 0) {
    puVar6 = (undefined4 *)&DAT_000004c0;
  }
  *puVar6 = 0;
  plVar5 = (longlong *)(param_1 + 0x4a8);
  if (param_1 == 0) {
    plVar5 = (longlong *)&DAT_000004b0;
  }
  *plVar5 = param_2;
  return 0;
}




/* FUN_1808decd0 @ 0x1808decd0 */

undefined8 FUN_1808decd0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  puVar3 = (undefined8 *)(param_1 + 0x4a0);
  if (param_1 == 0) {
    puVar3 = (undefined8 *)&DAT_000004a8;
  }
  FUN_180842320(*puVar3);
  puVar2 = (undefined8 *)(param_1 + 0x4a8);
  if (param_1 == 0) {
    puVar2 = (undefined8 *)&DAT_000004b0;
  }
  uVar1 = *puVar3;
  *puVar2 = 0;
  FUN_1808423c0(uVar1);
  plVar4 = (longlong *)(param_1 + 0x4b0);
  if (param_1 == 0) {
    plVar4 = (longlong *)&DAT_000004b8;
  }
  if (*plVar4 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_asio.cpp"
                  ,0x313,1);
    *plVar4 = 0;
  }
  return 0;
}




/* FUN_1808ded70 @ 0x1808ded70 */

undefined8 FUN_1808ded70(longlong param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(param_1 + 0x448);
  if (param_1 == 0) {
    puVar3 = (undefined8 *)&DAT_00000450;
  }
  iVar1 = (**(code **)(*(longlong *)*puVar3 + 0x38))();
  if (iVar1 != 0) {
    return 0x31;
  }
  puVar2 = (undefined1 *)(param_1 + 0x459);
  if (param_1 == 0) {
    puVar2 = &DAT_00000461;
  }
  *puVar2 = 1;
  return 0;
}




/* FUN_1808dedd0 @ 0x1808dedd0 */

undefined8 FUN_1808dedd0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  char *pcVar3;
  
  plVar2 = (longlong *)(param_1 + 0x448);
  if (param_1 == 0) {
    plVar2 = (longlong *)&DAT_00000450;
  }
  plVar2 = (longlong *)*plVar2;
  if (plVar2 != (longlong *)0x0) {
    pcVar3 = (char *)(param_1 + 0x459);
    if (param_1 == 0) {
      pcVar3 = &DAT_00000461;
    }
    if (*pcVar3 != '\0') {
      *pcVar3 = '\0';
      iVar1 = (**(code **)(*plVar2 + 0x40))(plVar2);
      if (iVar1 != 0) {
        return 0x31;
      }
    }
  }
  return 0;
}




/* FUN_1808dee30 @ 0x1808dee30 */

undefined8 FUN_1808dee30(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  
  if (*(char *)(param_1 + 0x461) != '\0') {
    FUN_180842320(*(undefined8 *)(param_1 + 0x4a8));
    uVar6 = DAT_180b26e1c;
    lVar17 = *(longlong *)(param_1 + 0x4b0);
    uVar16 = 0;
    if (lVar17 != 0) {
      uVar11 = uVar16;
      uVar15 = uVar16;
      uVar18 = uVar16;
      if (0 < *(int *)(lVar17 + 0x20)) {
        do {
          iVar7 = *(int *)(uVar11 + 0x10 + *(longlong *)(param_1 + 0x448));
          if (iVar7 == 0x10) {
            iVar14 = 2;
LAB_1808def25:
            lVar4 = *(longlong *)
                     (*(longlong *)(param_1 + 0x440) + 8 + (uVar18 + (longlong)param_2) * 8);
            iVar1 = *(int *)(lVar17 + 0x20);
            iVar2 = *(int *)(param_1 + 0x4c0);
            lVar17 = *(longlong *)(param_1 + 0x4b8);
            if (iVar14 == 4) {
              uVar13 = *(uint *)(param_1 + 0x470);
              if (iVar7 == 0x18) {
                iVar7 = 0x10;
              }
              else if (iVar7 == 0x19) {
                iVar7 = 0xe;
              }
              else if (iVar7 == 0x1a) {
                iVar7 = 0xc;
              }
              else {
                if (iVar7 != 0x1b) goto LAB_1808df02f;
                iVar7 = 8;
              }
              uVar12 = uVar16;
              if ((0 < (int)uVar13) && (0xf < uVar13)) {
                uVar10 = uVar13 & 0x8000000f;
                if ((int)uVar10 < 0) {
                  uVar10 = (uVar10 - 1 | 0xfffffff0) + 1;
                }
                piVar8 = (int *)(lVar4 + 0x20);
                do {
                  uVar12 = uVar12 + 0x10;
                  piVar8[-8] = piVar8[-8] << iVar7;
                  piVar8[-7] = piVar8[-7] << iVar7;
                  piVar8[-6] = piVar8[-6] << iVar7;
                  piVar8[-5] = piVar8[-5] << iVar7;
                  piVar8[-4] = piVar8[-4] << iVar7;
                  piVar8[-3] = piVar8[-3] << iVar7;
                  piVar8[-2] = piVar8[-2] << iVar7;
                  piVar8[-1] = piVar8[-1] << iVar7;
                  *piVar8 = *piVar8 << iVar7;
                  piVar8[1] = piVar8[1] << iVar7;
                  piVar8[2] = piVar8[2] << iVar7;
                  piVar8[3] = piVar8[3] << iVar7;
                  piVar8[4] = piVar8[4] << iVar7;
                  piVar8[5] = piVar8[5] << iVar7;
                  piVar8[6] = piVar8[6] << iVar7;
                  piVar8[7] = piVar8[7] << iVar7;
                  piVar8 = piVar8 + 0x10;
                } while ((longlong)uVar12 < (longlong)(int)(uVar13 - uVar10));
              }
              for (; (longlong)uVar12 < (longlong)(int)uVar13; uVar12 = uVar12 + 1) {
                piVar8 = (int *)(lVar4 + uVar12 * 4);
                *piVar8 = *piVar8 << (sbyte)iVar7;
              }
            }
LAB_1808df02f:
            FUN_1808c9d50(lVar17 + ((longlong)(iVar1 * iVar2) + (longlong)(int)uVar15) * 4,lVar4,5,
                          iVar14,*(undefined4 *)(param_1 + 0x470),
                          *(undefined4 *)(*(longlong *)(param_1 + 0x4b0) + 0x20),1,uVar6,1);
          }
          else {
            if (iVar7 == 0x11) {
              iVar14 = 3;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x12) {
              iVar14 = 4;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x18) {
              iVar14 = 4;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x19) {
              iVar14 = 4;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x1a) {
              iVar14 = 4;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x1b) {
              iVar14 = 4;
              goto LAB_1808def25;
            }
            if (iVar7 == 0x13) {
              iVar14 = 5;
              goto LAB_1808def25;
            }
          }
          lVar17 = *(longlong *)(param_1 + 0x4b0);
          uVar13 = (int)uVar15 + 1;
          uVar11 = uVar11 + 0x34;
          uVar15 = (ulonglong)uVar13;
          uVar18 = uVar18 + 3;
        } while ((int)uVar13 < *(int *)(lVar17 + 0x20));
      }
      *(uint *)(param_1 + 0x4c0) =
           (uint)(*(int *)(param_1 + 0x4c0) + *(int *)(param_1 + 0x470)) % *(uint *)(lVar17 + 0x24);
    }
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x4a8));
    if (*(longlong *)(param_1 + 0x478) == 0) {
      uVar11 = param_1 + 8;
      if (param_1 == 0) {
        uVar11 = uVar16;
      }
      uVar9 = (**(code **)(param_1 + 0x10))
                        (uVar11,*(undefined8 *)(param_1 + 0x458),*(undefined4 *)(param_1 + 0x470));
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x490);
      if ((*(int *)(param_1 + 0x4a4) - *(int *)(param_1 + 0x4a0)) * iVar7 <=
          (*(int *)(param_1 + 0x49c) + -1) * *(int *)(param_1 + 0x484)) {
        uVar11 = param_1 + 8;
        if (param_1 == 0) {
          uVar11 = uVar16;
        }
        do {
          uVar3 = *(undefined4 *)(param_1 + 0x480);
          pcVar5 = *(code **)(param_1 + 0x10);
          uVar9 = FUN_180864d10((longlong *)(param_1 + 0x478));
          uVar9 = (*pcVar5)(uVar11,uVar9,uVar3);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          iVar7 = *(int *)(param_1 + 0x490);
        } while ((*(int *)(param_1 + 0x4a4) - *(int *)(param_1 + 0x4a0)) * iVar7 <=
                 (*(int *)(param_1 + 0x49c) + -1) * *(int *)(param_1 + 0x484));
      }
      FUN_180863920(param_1 + 0x478,*(undefined8 *)(param_1 + 0x458),
                    iVar7 * *(int *)(param_1 + 0x470),1);
    }
    if (0 < *(int *)(param_1 + 0x468)) {
      lVar17 = 0x11da8;
      do {
        iVar7 = *(int *)(lVar17 + *(longlong *)(param_1 + 0x48));
        if ((iVar7 < *(int *)(param_1 + 0x58)) && (-1 < iVar7)) {
          iVar14 = *(int *)(param_1 + 0x464) + (int)uVar16;
          iVar7 = *(int *)((longlong)iVar14 * 0x34 + 0x10 + *(longlong *)(param_1 + 0x448));
          if (iVar7 == 0x10) {
            iVar7 = 2;
          }
          else if (iVar7 == 0x11) {
            iVar7 = 3;
          }
          else if (iVar7 == 0x12) {
            iVar7 = 4;
          }
          else if (iVar7 == 0x18) {
            iVar7 = 4;
          }
          else if (iVar7 == 0x19) {
            iVar7 = 4;
          }
          else if (iVar7 == 0x1a) {
            iVar7 = 4;
          }
          else if (iVar7 == 0x1b) {
            iVar7 = 4;
          }
          else {
            if (iVar7 != 0x13) goto LAB_1808df2e0;
            iVar7 = 5;
          }
          uVar9 = *(undefined8 *)
                   (*(longlong *)(param_1 + 0x440) + 8 +
                   ((longlong)iVar14 * 3 + (longlong)param_2) * 8);
          FUN_1808c9d50(uVar9,*(longlong *)(param_1 + 0x458) +
                              (longlong)*(int *)(lVar17 + *(longlong *)(param_1 + 0x48)) * 4,iVar7,5
                        ,*(undefined4 *)(param_1 + 0x470),1,*(undefined4 *)(param_1 + 0x58),uVar6,1)
          ;
          if (iVar7 == 4) {
            FUN_1808dd750(param_1,uVar9,0x12,
                          *(undefined4 *)
                           ((longlong)iVar14 * 0x34 + 0x10 + *(longlong *)(param_1 + 0x448)),
                          *(undefined4 *)(param_1 + 0x470));
          }
        }
LAB_1808df2e0:
        uVar13 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar13;
        lVar17 = lVar17 + 4;
      } while ((int)uVar13 < *(int *)(param_1 + 0x468));
    }
    if (*(char *)(param_1 + 0x460) != '\0') {
      (**(code **)(**(longlong **)(param_1 + 0x450) + 0xb8))();
    }
  }
  return 0;
}




/* FUN_1808df340 @ 0x1808df340 */

undefined8 FUN_1808df340(longlong param_1)

{
  FUN_180842e40(param_1 + 8);
  return 0;
}




/* FUN_1808df360 @ 0x1808df360 */

undefined8 FUN_1808df360(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x758) != 0) {
    (**(code **)(**(longlong **)(param_1 + 0x720) + 0x38))();
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x758),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                  ,0x20c,1);
    *(undefined8 *)(param_1 + 0x758) = 0;
  }
  if (0 < *(int *)(param_1 + 0x760)) {
    plVar1 = (longlong *)(param_1 + 0x770);
    iVar2 = iVar3;
    do {
      CoTaskMemFree((LPVOID)plVar1[-1]);
      plVar1[-1] = 0;
      if (*plVar1 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                      ,300,1);
        *plVar1 = 0;
      }
      plVar1[1] = 0;
      iVar2 = iVar2 + 1;
      plVar1 = plVar1 + 3;
    } while (iVar2 < *(int *)(param_1 + 0x760));
  }
  plVar1 = *(longlong **)(param_1 + 0x720);
  *(undefined4 *)(param_1 + 0x760) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
    *(longlong *)(param_1 + 0x720) = 0;
  }
  if (*(longlong **)(param_1 + 0x730) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x730) + 0x10))();
    *(undefined8 *)(param_1 + 0x730) = 0;
  }
  if (*(longlong **)(param_1 + 0x728) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x728) + 0x58))();
    (**(code **)(**(longlong **)(param_1 + 0x728) + 0x10))();
    *(undefined8 *)(param_1 + 0x728) = 0;
  }
  if (*(longlong *)(param_1 + 0x740) != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x740),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                  ,0x22c);
    *(undefined8 *)(param_1 + 0x740) = 0;
  }
  if (*(HANDLE *)(param_1 + 0x738) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(param_1 + 0x738));
    *(undefined8 *)(param_1 + 0x738) = 0;
  }
  if (0 < *(int *)(param_1 + 0x418)) {
    plVar1 = (longlong *)(param_1 + 0x428);
    do {
      CoTaskMemFree((LPVOID)plVar1[-1]);
      plVar1[-1] = 0;
      if (*plVar1 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                      ,300,1);
        *plVar1 = 0;
      }
      plVar1[1] = 0;
      iVar3 = iVar3 + 1;
      plVar1 = plVar1 + 3;
    } while (iVar3 < *(int *)(param_1 + 0x418));
  }
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined1 *)(param_1 + 0x310) = 0;
  return 0;
}




/* FUN_1808df590 @ 0x1808df590 */

undefined8 FUN_1808df590(longlong param_1)

{
  LPVOID *ppv;
  char cVar1;
  int iVar2;
  HRESULT HVar3;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  uint local_res8 [2];
  longlong *local_res10;
  LPVOID local_res18;
  longlong *local_res20;
  LPVOID *in_stack_ffffffffffffffc8;
  
  if (*(char *)(param_1 + 0x310) != '\0') {
    return 0;
  }
  cVar1 = FUN_180841f20();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x310) = 1;
    return 0;
  }
  uVar5 = 0;
  if (0 < *(int *)(param_1 + 0x418)) {
    plVar6 = (longlong *)(param_1 + 0x428);
    uVar4 = uVar5;
    do {
      CoTaskMemFree((LPVOID)plVar6[-1]);
      plVar6[-1] = 0;
      if (*plVar6 != 0) {
        in_stack_ffffffffffffffc8 =
             (LPVOID *)CONCAT71((int7)((ulonglong)in_stack_ffffffffffffffc8 >> 8),1);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar6,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                      ,300,in_stack_ffffffffffffffc8);
        *plVar6 = 0;
      }
      plVar6[1] = 0;
      uVar4 = uVar4 + 1;
      plVar6 = plVar6 + 3;
    } while ((int)uVar4 < *(int *)(param_1 + 0x418));
  }
  ppv = (LPVOID *)(param_1 + 0x720);
  *(undefined4 *)(param_1 + 0x418) = 0;
  if (*ppv == (LPVOID)0x0) {
    in_stack_ffffffffffffffc8 = ppv;
    iVar2 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,ppv);
    if (iVar2 == -0x7ffbfe10) {
      HVar3 = CoInitializeEx((LPVOID)0x0,2);
      if (HVar3 < 0) {
        return 0x33;
      }
      in_stack_ffffffffffffffc8 = ppv;
      iVar2 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,ppv);
    }
    if (iVar2 < 0) {
      return 0x33;
    }
  }
  local_res10 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)*ppv + 0x20))(*ppv,0,0,&local_res10);
  if (iVar2 != -0x7ff8fb70) {
    if (iVar2 < 0) {
      return 0x33;
    }
    in_stack_ffffffffffffffc8 =
         (LPVOID *)((ulonglong)in_stack_ffffffffffffffc8 & 0xffffffffffffff00);
    iVar2 = device(param_1,local_res10,
                          param_1 + ((longlong)*(int *)(param_1 + 0x418) + 0x2c) * 0x18,0,
                          in_stack_ffffffffffffffc8);
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x418) = *(int *)(param_1 + 0x418) + 1;
    }
    (**(code **)(*local_res10 + 0x10))();
  }
  local_res20 = (longlong *)0x0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x18))
                    (*(longlong **)(param_1 + 0x720),0,1,&local_res20);
  if (-1 < iVar2) {
    local_res8[0] = 0;
    iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
    if (-1 < iVar2) {
      if (local_res8[0] != 0) {
        do {
          iVar2 = (**(code **)(*local_res20 + 0x20))(local_res20,uVar5,&local_res10);
          if (-1 < iVar2) {
            local_res18 = (LPVOID)0x0;
            iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_res18);
            if (iVar2 == 0) {
              if ((*(int *)(param_1 + 0x418) < 0x20) &&
                 ((*(longlong *)(param_1 + 0x420) == 0 ||
                  (iVar2 = FUN_1808d3840(local_res18), iVar2 != 0)))) {
                in_stack_ffffffffffffffc8 =
                     (LPVOID *)((ulonglong)in_stack_ffffffffffffffc8 & 0xffffffffffffff00);
                iVar2 = device(param_1,local_res10,
                                      param_1 + ((longlong)*(int *)(param_1 + 0x418) + 0x2c) * 0x18,
                                      local_res18,in_stack_ffffffffffffffc8);
                if (iVar2 == 0) {
                  *(int *)(param_1 + 0x418) = *(int *)(param_1 + 0x418) + 1;
                  goto LAB_1808df7f8;
                }
              }
              CoTaskMemFree(local_res18);
            }
LAB_1808df7f8:
            (**(code **)(*local_res10 + 0x10))();
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_res8[0]);
      }
      (**(code **)(*local_res20 + 0x10))();
      *(undefined1 *)(param_1 + 0x310) = 1;
      return 0;
    }
  }
  return 0x33;
}




/* fmod_output_wasapi_getname @ 0x1808df840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_output_wasapi_getname(void)

{
  memset(&DAT_180d42240,0,0xf8);
  _DAT_180d42240 = 5;
  _DAT_180d42248 = "FMOD WASAPI Output";
  _DAT_180d422f8 = FUN_1808e0650;
  _DAT_180d42258 = FUN_1808dfa50;
  _DAT_180d42300 = FUN_1808e05b0;
  _DAT_180d42260 = FUN_1808df950;
  _DAT_180d42308 = &LAB_1808e09e0;
  _DAT_180d42268 = &LAB_1808dfff0;
  _DAT_180d42310 = FUN_1808e0a00;
  _DAT_180d42280 = &LAB_1808df570;
  _DAT_180d42318 = FUN_1808e06e0;
  _DAT_180d42298 = FUN_1808e0010;
  _DAT_180d42320 = FUN_1808e0740;
  _DAT_180d42290 = &LAB_1808dfa20;
  _DAT_180d42250 = 0x20000;
  _DAT_180d422d8 = 6;
  _DAT_180d422dc = 0xa68;
  _DAT_180d42328 = FUN_1808e0a90;
  return &DAT_180d42240;
}




/* FUN_1808df950 @ 0x1808df950 */

longlong FUN_1808df950(longlong param_1,int param_2,longlong param_3,int param_4,longlong param_5,
                      undefined4 *param_6,undefined8 param_7,undefined4 *param_8)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_2;
  lVar2 = param_1 + -8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  lVar1 = FUN_1808df590(lVar2);
  if ((int)lVar1 == 0) {
    if ((param_3 != 0) && (0 < param_4)) {
      FUN_1808457a0(param_3,*(undefined8 *)(lVar2 + 0x428 + lVar3 * 0x18),param_4);
    }
    if ((param_5 != 0) &&
       (lVar1 = FUN_1808e0180(lVar2,*(undefined8 *)(lVar2 + 0x420 + lVar3 * 0x18)), (int)lVar1 != 0)
       ) {
      return lVar1;
    }
    lVar2 = lVar2 + lVar3 * 0x18;
    *param_8 = *(undefined4 *)(lVar2 + 0x430);
    *param_6 = *(undefined4 *)(lVar2 + 0x434);
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_1808dfa50 @ 0x1808dfa50 */

longlong FUN_1808dfa50(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = param_1 + -8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  lVar1 = FUN_1808df590(lVar2);
  if ((int)lVar1 == 0) {
    *param_2 = *(undefined4 *)(lVar2 + 0x418);
    lVar1 = 0;
  }
  return lVar1;
}




/* FUN_1808dfaa0 @ 0x1808dfaa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1808dfaa0(longlong param_1,int param_2,undefined8 param_3,int *param_4,
                       undefined4 *param_5,uint *param_6,undefined4 *param_7,int param_8,
                       int *param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  HANDLE pvVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined2 *local_b0;
  undefined8 local_a8;
  longlong *local_98;
  LPVOID local_90;
  undefined4 *local_88;
  int *local_80;
  undefined8 local_78;
  undefined2 local_70;
  short local_6e;
  int iStack_6c;
  int iStack_68;
  ushort uStack_64;
  ushort uStack_62;
  undefined2 uStack_60;
  undefined2 local_5e;
  uint uStack_5c;
  undefined2 uStack_58;
  undefined6 uStack_56;
  undefined2 uStack_50;
  undefined6 uStack_4e;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_88 = param_7;
  local_80 = param_9;
  uVar4 = FUN_1808df590();
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (*(int *)(param_1 + 0x418) == 0) {
    return 0x34;
  }
  uVar10 = 0;
  local_98 = (longlong *)0x0;
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x28))
                    (*(longlong **)(param_1 + 0x720),
                     *(undefined8 *)(param_1 + ((longlong)param_2 + 0x2c) * 0x18),&local_98);
  if (-1 < iVar3) {
    puVar7 = (undefined8 *)(param_1 + 0x728);
    local_b8 = puVar7;
    iVar3 = (**(code **)(*local_98 + 0x18))(local_98,&DAT_180a610a8,0x17,0);
    if (-1 < iVar3) {
      (**(code **)(*local_98 + 0x10))();
      local_90 = (LPVOID)0x0;
      iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x40))((longlong *)*puVar7,&local_90);
      if (-1 < iVar3) {
        if (0x15 < *(ushort *)((longlong)local_90 + 0x10)) {
          uVar10 = *(uint *)((longlong)local_90 + 0x14);
        }
        uVar1 = *(uint *)((longlong)local_90 + 4);
        iVar3 = *param_4;
        *(undefined4 *)(param_1 + 0x5c) = 1;
        uVar2 = uVar10 & 1 | 2;
        if ((uVar10 & 2) == 0) {
          uVar2 = uVar10 & 1;
        }
        uVar8 = uVar2 | 4;
        if ((uVar10 & 4) == 0) {
          uVar8 = uVar2;
        }
        uVar2 = uVar8 | 8;
        if ((uVar10 & 8) == 0) {
          uVar2 = uVar8;
        }
        uVar8 = uVar2 | 0x10;
        if ((uVar10 >> 9 & 1) == 0) {
          uVar8 = uVar2;
        }
        uVar2 = uVar8 | 0x20;
        if ((uVar10 >> 10 & 1) == 0) {
          uVar2 = uVar8;
        }
        uVar8 = uVar2 | 0x40;
        if ((uVar10 & 0x10) == 0) {
          uVar8 = uVar2;
        }
        uVar2 = uVar8 | 0x80;
        if ((uVar10 & 0x20) == 0) {
          uVar2 = uVar8;
        }
        uVar8 = uVar2 | 8;
        if ((uVar10 >> 8 & 1) == 0) {
          uVar8 = uVar2;
        }
        uVar9 = 5;
        *(uint *)(param_1 + 0x60) = uVar8;
        *(int *)(param_1 + 0x748) = (int)(((float)param_8 / (float)iVar3) * (float)uVar1);
        *local_88 = 5;
        switch(*(undefined2 *)((longlong)local_90 + 2)) {
        case 1:
          uVar9 = 2;
          break;
        case 2:
          uVar9 = 3;
          break;
        default:
          uVar9 = 1;
          break;
        case 4:
          uVar9 = 4;
          break;
        case 5:
          break;
        case 6:
          uVar9 = 6;
          break;
        case 8:
          uVar9 = 7;
          break;
        case 0xc:
          uVar9 = 8;
        }
        *param_5 = uVar9;
        *param_6 = (uint)*(ushort *)((longlong)local_90 + 2);
        *param_4 = *(int *)((longlong)local_90 + 4);
        CoTaskMemFree(local_90);
        iStack_6c = *param_4;
        local_70 = 0xfffe;
        local_6e = (short)*param_6;
        uStack_64 = local_6e << 2;
        iStack_68 = (uint)uStack_64 * iStack_6c;
        local_5e = 0x20;
        uStack_62 = 0x20;
        uStack_60 = 0x16;
        uStack_58 = (undefined2)_DAT_180a61130;
        uStack_56 = (undefined6)((ulonglong)_DAT_180a61130 >> 0x10);
        uStack_50 = (undefined2)_UNK_180a61138;
        uStack_4e = (undefined6)((ulonglong)_UNK_180a61138 >> 0x10);
        local_a8 = 0;
        lVar5 = ((longlong)(*local_80 * *(int *)(param_1 + 0x748)) * 10000000) / (longlong)iStack_6c
        ;
        local_b0 = &local_70;
        local_b8 = (undefined8 *)0x0;
        uStack_5c = uVar10;
        iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x18))((longlong *)*puVar7,0,0x40000,lVar5);
        if (iVar3 == -0x7776fff8) {
          *(undefined4 *)(param_1 + 0x60) = 3;
          *param_5 = 3;
          uStack_5c = 3;
          local_a8 = 0;
          iVar3 = (int)((uint)uStack_62 * 2) >> 3;
          local_b0 = &local_70;
          iStack_68 = iVar3 * iStack_6c;
          *param_6 = 2;
          local_6e = 2;
          uStack_64 = (ushort)iVar3;
          local_b8 = (undefined8 *)0x0;
          iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x18))((longlong *)*puVar7,0,0x40000,lVar5);
        }
        if (-1 < iVar3) {
          pvVar6 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
          *(HANDLE *)(param_1 + 0x738) = pvVar6;
          if (pvVar6 == (HANDLE)0x0) {
            return 0x1c;
          }
          iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x68))((longlong *)*puVar7,pvVar6);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x20))((longlong *)*puVar7,param_1 + 0x750);
            if (-1 < iVar3) {
              iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x70))
                                ((longlong *)*puVar7,&DAT_180a61140,param_1 + 0x730);
              if (-1 < iVar3) {
                local_78 = 0;
                iVar3 = (**(code **)(**(longlong **)(param_1 + 0x730) + 0x18))
                                  (*(longlong **)(param_1 + 0x730),*(undefined4 *)(param_1 + 0x750),
                                   &local_78);
                if (-1 < iVar3) {
                  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x730) + 0x20))
                                    (*(longlong **)(param_1 + 0x730),
                                     *(undefined4 *)(param_1 + 0x750),2);
                  if (-1 < iVar3) {
                    iVar3 = (**(code **)(*(longlong *)*puVar7 + 0x50))();
                    if (-1 < iVar3) {
                      iVar3 = (uint)uStack_64 * *(int *)(param_1 + 0x748);
                      local_b0 = (undefined2 *)((ulonglong)local_b0 & 0xffffffff00000000);
                      local_b8._0_4_ = 0x1d8;
                      *(int *)(param_1 + 0x74c) = iVar3;
                      lVar5 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3,0x20,
                                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                                           );
                      *(longlong *)(param_1 + 0x740) = lVar5;
                      if (lVar5 != 0) {
                        local_a8 = CONCAT71(local_a8._1_7_,1);
                        local_b0 = (undefined2 *)((ulonglong)local_b0 & 0xffffffffffffff00);
                        local_b8 = (undefined8 *)((ulonglong)local_b8._4_4_ << 0x20);
                        puVar7 = (undefined8 *)
                                 FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                                               ,0x1ef);
                        if (puVar7 != (undefined8 *)0x0) {
                          *(undefined4 *)(puVar7 + 1) = 0;
                          *puVar7 = &PTR_FUN_180a61068;
                          *(undefined8 **)(param_1 + 0x758) = puVar7;
                          iVar3 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x30))
                                            (*(longlong **)(param_1 + 0x720),puVar7);
                          if (-1 < iVar3) {
                            *(undefined4 *)(*(longlong *)(param_1 + 0x758) + 8) = 1;
                            return 0;
                          }
                          goto LAB_1808dff5c;
                        }
                        *(undefined8 *)(param_1 + 0x758) = 0;
                      }
                      return 0x26;
                    }
                  }
                }
              }
            }
          }
        }
LAB_1808dff5c:
        return (ulonglong)((iVar3 == -0x7776fffc) + 0x33);
      }
    }
  }
  return (ulonglong)((iVar3 == -0x7776fffc) + 0x33);
}




/* FUN_1808e0010 @ 0x1808e0010 */

longlong FUN_1808e0010(longlong param_1)

{
  DWORD DVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint local_res8 [2];
  void *local_res10;
  
  lVar5 = 0;
  lVar4 = param_1 + -8;
  if (param_1 == 0) {
    lVar4 = lVar5;
  }
  DVar1 = WaitForSingleObject(*(HANDLE *)(lVar4 + 0x738),200);
  if (DVar1 == 0xffffffff) {
    return 0x1c;
  }
  local_res8[0] = 0;
  iVar2 = (**(code **)(**(longlong **)(lVar4 + 0x728) + 0x30))
                    (*(longlong **)(lVar4 + 0x728),local_res8);
  if (iVar2 == -0x7776fffc) {
    *(undefined1 *)(lVar4 + 0x311) = 1;
    return 0x31;
  }
  if (iVar2 < 0) {
    return 0x31;
  }
  iVar2 = *(int *)(lVar4 + 0x748);
  if (local_res8[0] <= (uint)(*(int *)(lVar4 + 0x750) - iVar2)) {
    do {
      lVar3 = lVar4 + 8;
      if (lVar4 == 0) {
        lVar3 = lVar5;
      }
      lVar3 = (**(code **)(lVar4 + 0x10))(lVar3,*(undefined8 *)(lVar4 + 0x740),iVar2);
      if ((int)lVar3 != 0) {
        return lVar3;
      }
      iVar2 = (**(code **)(**(longlong **)(lVar4 + 0x728) + 0x30))
                        (*(longlong **)(lVar4 + 0x728),local_res8);
      if (iVar2 < 0) {
        return 0x31;
      }
      local_res10 = (void *)0x0;
      iVar2 = (**(code **)(**(longlong **)(lVar4 + 0x730) + 0x18))
                        (*(longlong **)(lVar4 + 0x730),*(undefined4 *)(lVar4 + 0x748),&local_res10);
      if (iVar2 < 0) {
        return 0x31;
      }
      memcpy(local_res10,*(void **)(lVar4 + 0x740),(longlong)*(int *)(lVar4 + 0x74c));
      iVar2 = (**(code **)(**(longlong **)(lVar4 + 0x730) + 0x20))
                        (*(longlong **)(lVar4 + 0x730),*(undefined4 *)(lVar4 + 0x748),0);
      if (iVar2 < 0) {
        return 0x31;
      }
      iVar2 = *(int *)(lVar4 + 0x748);
      local_res8[0] = local_res8[0] + iVar2;
    } while (local_res8[0] <= (uint)(*(int *)(lVar4 + 0x750) - iVar2));
  }
  return lVar5;
}




/* FUN_1808e0180 @ 0x1808e0180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808e0180(undefined8 param_1,longlong param_2,ulong *param_3)

{
  ulong uVar1;
  undefined1 auStack_58 [32];
  ulonglong local_38;
  undefined8 uStack_30;
  undefined2 local_28;
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_38 = *(undefined8 *)(param_2 + 0x24);
  uStack_30 = *(undefined8 *)(param_2 + 0x2c);
  local_28 = 0;
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *param_3 = uVar1;
  local_38 = *(undefined8 *)(param_2 + 0x36);
  uStack_30 = 0;
  local_28 = 0;
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  uStack_30 = 0;
  *(short *)(param_3 + 1) = (short)uVar1;
  local_38 = *(undefined8 *)(param_2 + 0x40);
  local_28 = 0;
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(short *)((longlong)param_3 + 6) = (short)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x4a);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)(param_3 + 2) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x4e);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 9) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x54);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 10) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x58);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 0xb) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x5c);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)(param_3 + 3) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x60);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 0xd) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 100);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 0xe) = (char)uVar1;
  local_28 = 0;
  uStack_30 = 0;
  local_38 = (ulonglong)*(uint *)(param_2 + 0x68);
  uVar1 = wcstoul((wchar_t *)&local_38,(wchar_t **)0x0,0x10);
  *(char *)((longlong)param_3 + 0xf) = (char)uVar1;
  return 0;
}




/* FUN_1808e0370 @ 0x1808e0370 */

undefined8 FUN_1808e0370(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  int local_res8 [2];
  LPVOID local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_38 [3];
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x760)) {
    plVar3 = (longlong *)(param_1 + 0x770);
    iVar1 = iVar2;
    do {
      CoTaskMemFree((LPVOID)plVar3[-1]);
      plVar3[-1] = 0;
      if (*plVar3 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                      ,300,1);
        *plVar3 = 0;
      }
      plVar3[1] = 0;
      iVar1 = iVar1 + 1;
      plVar3 = plVar3 + 3;
    } while (iVar1 < *(int *)(param_1 + 0x760));
  }
  *(undefined4 *)(param_1 + 0x760) = 0;
  local_38[0] = (longlong *)0x0;
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x20))
                    (*(longlong **)(param_1 + 0x720),1,0,local_38);
  if (iVar1 != -0x7ff8fb70) {
    if (iVar1 < 0) {
      return 0x39;
    }
    iVar1 = device(param_1,local_38[0],
                          param_1 + ((longlong)*(int *)(param_1 + 0x760) + 0x4f) * 0x18,0,1);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x760) = *(int *)(param_1 + 0x760) + 1;
    }
    (**(code **)(*local_38[0] + 0x10))();
  }
  local_res20 = (longlong *)0x0;
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x18))
                    (*(longlong **)(param_1 + 0x720),2,1,&local_res20);
  if (-1 < iVar1) {
    local_res8[0] = 0;
    iVar1 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
    if (-1 < iVar1) {
      if (0 < local_res8[0]) {
        do {
          local_res18 = (longlong *)0x0;
          iVar1 = (**(code **)(*local_res20 + 0x20))(local_res20,iVar2,&local_res18);
          if (-1 < iVar1) {
            local_res10 = (LPVOID)0x0;
            iVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,&local_res10);
            if (iVar1 == 0) {
              if ((*(int *)(param_1 + 0x760) < 0x20) &&
                 (((*(longlong *)(param_1 + 0x768) == 0 ||
                   (iVar1 = FUN_1808d3840(local_res10), iVar1 != 0)) &&
                  (iVar1 = device(param_1,local_res18,
                                         param_1 + ((longlong)*(int *)(param_1 + 0x760) + 0x4f) *
                                                   0x18,local_res10,1), iVar1 == 0)))) {
                *(int *)(param_1 + 0x760) = *(int *)(param_1 + 0x760) + 1;
              }
              else {
                CoTaskMemFree(local_res10);
              }
            }
            (**(code **)(*local_res18 + 0x10))();
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_res8[0]);
      }
      (**(code **)(*local_res20 + 0x10))();
      return 0;
    }
  }
  return 0x39;
}




/* FUN_1808e05b0 @ 0x1808e05b0 */

undefined8
FUN_1808e05b0(longlong param_1,int param_2,longlong param_3,int param_4,longlong param_5,
             undefined4 *param_6,undefined8 param_7,undefined4 *param_8)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_2;
  lVar2 = param_1 + -8;
  if (param_1 == 0) {
    lVar2 = 0;
  }
  if ((param_3 != 0) && (0 < param_4)) {
    FUN_1808457a0(param_3,*(undefined8 *)(lVar2 + 0x770 + lVar3 * 0x18),param_4);
  }
  if ((param_5 != 0) &&
     (uVar1 = FUN_1808e0180(lVar2,*(undefined8 *)(lVar2 + 0x768 + lVar3 * 0x18)), (int)uVar1 != 0))
  {
    return uVar1;
  }
  lVar2 = lVar2 + lVar3 * 0x18;
  *param_8 = *(undefined4 *)(lVar2 + 0x778);
  *param_6 = *(undefined4 *)(lVar2 + 0x77c);
  return 0;
}




/* FUN_1808e0650 @ 0x1808e0650 */

undefined8 FUN_1808e0650(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  int local_res8 [2];
  
  lVar3 = param_1 + -8;
  if (param_1 == 0) {
    lVar3 = 0;
  }
  lVar1 = *(longlong *)(lVar3 + 0x758);
  if (*(int *)(lVar1 + 8) != 0) {
    local_res8[0] = 0;
    FUN_180842e40(local_res8);
    if (1000 < (uint)(local_res8[0] - *(int *)(lVar1 + 8))) {
      *(undefined4 *)(lVar1 + 8) = 0;
      *param_3 = 1;
      uVar2 = FUN_1808e0370(lVar3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      goto LAB_1808e06b6;
    }
  }
  *param_3 = 0;
LAB_1808e06b6:
  *param_2 = *(undefined4 *)(lVar3 + 0x760);
  return 0;
}




/* FUN_1808e06e0 @ 0x1808e06e0 */

undefined8 FUN_1808e06e0(undefined8 param_1,longlong param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)(param_2 + 0x28) + 0x30))();
  if (iVar1 < 0) {
    return 0x31;
  }
  *param_3 = *(uint *)(param_2 + 0x14) % *(uint *)(param_2 + 0x24);
  return 0;
}




/* FUN_1808e0740 @ 0x1808e0740 */

undefined8
FUN_1808e0740(ulonglong param_1,longlong param_2,undefined8 param_3,uint param_4,longlong *param_5,
             undefined8 param_6,uint *param_7)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong local_res8;
  longlong local_res10;
  
  lVar1 = *(longlong *)(param_2 + 0x28);
  uVar3 = 0;
  local_res10 = 0;
  local_res8 = param_1 & 0xffffffff00000000;
  iVar2 = (**(code **)(**(longlong **)(lVar1 + 8) + 0x18))
                    (*(longlong **)(lVar1 + 8),&local_res10,lVar1 + 0x10,&local_res8,0,0);
  if (iVar2 < 0) {
    uVar3 = 0x31;
  }
  else {
    uVar4 = *(int *)(param_2 + 0x20) * *(int *)(lVar1 + 0x10) * 4 - *(uint *)(lVar1 + 0x14);
    *param_5 = (ulonglong)*(uint *)(lVar1 + 0x14) + local_res10;
    if (param_4 < uVar4) {
      *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + param_4;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      uVar4 = param_4;
    }
    else {
      *(undefined4 *)(lVar1 + 0x14) = 0;
    }
    *param_7 = uVar4;
  }
  return uVar3;
}




/* FUN_1808e07f0 @ 0x1808e07f0 */

undefined8 FUN_1808e07f0(longlong param_1,int *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_res18 [2];
  int local_res20 [2];
  ulonglong in_stack_ffffffffffffffa8;
  LPVOID local_38;
  longlong *plStack_30;
  longlong *local_28 [2];
  
  uVar3 = 0;
  local_38 = (LPVOID)0x0;
  plStack_30 = (longlong *)0x0;
  local_28[0] = (longlong *)0x0;
  puVar2 = (undefined8 *)
           FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                         ,0x33e,in_stack_ffffffffffffffa8 & 0xffffffff00000000);
  if (puVar2 == (undefined8 *)0x0) {
    uVar3 = 0x26;
  }
  else {
    *(undefined8 **)(param_2 + 10) = puVar2;
    iVar1 = (**(code **)(**(longlong **)(param_1 + 0x720) + 0x28))
                      (*(longlong **)(param_1 + 0x720),
                       *(undefined8 *)(param_1 + ((longlong)*param_2 + 0x4f) * 0x18),local_28);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_28[0] + 0x18))(local_28[0],&DAT_180a610a8,0x17,0,puVar2);
      if (-1 < iVar1) {
        iVar1 = (**(code **)*local_28[0])(local_28[0],&DAT_180a61178,&plStack_30);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*plStack_30 + 0x18))(plStack_30,local_res18);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x40))((longlong *)*puVar2,&local_38);
            if (-1 < iVar1) {
              uVar4 = uVar3;
              if (local_res18[0] == 0) {
                uVar4 = 0x20000;
              }
              iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x18))
                                ((longlong *)*puVar2,0,uVar4,800000,0,local_38,0);
              if (-1 < iVar1) {
                iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x70))
                                  ((longlong *)*puVar2,&DAT_180a61150,puVar2 + 1);
                if (-1 < iVar1) {
                  iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x50))();
                  if (-1 < iVar1) {
                    iVar1 = (**(code **)(*(longlong *)*puVar2 + 0x20))
                                      ((longlong *)*puVar2,local_res20);
                    if (-1 < iVar1) {
                      param_2[7] = *(int *)((longlong)local_38 + 4);
                      param_2[8] = (uint)*(ushort *)((longlong)local_38 + 2);
                      param_2[6] = 5;
                      param_2[9] = local_res20[0] * 2;
                      goto LAB_1808e099e;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar3 = 0x39;
  }
LAB_1808e099e:
  if (local_38 != (LPVOID)0x0) {
    CoTaskMemFree(local_38);
  }
  if (plStack_30 != (longlong *)0x0) {
    (**(code **)(*plStack_30 + 0x10))();
  }
  if (local_28[0] != (longlong *)0x0) {
    (**(code **)(*local_28[0] + 0x10))();
  }
  return uVar3;
}




/* FUN_1808e0a00 @ 0x1808e0a00 */

undefined8 FUN_1808e0a00(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x28);
  if (plVar1 != (longlong *)0x0) {
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x58))();
    }
    if ((longlong *)plVar1[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[1] + 0x10))();
    }
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x10))();
    }
    if (*(longlong *)(param_2 + 0x28) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x28),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                    ,0x39c,1);
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  return 0;
}




/* FUN_1808e0a90 @ 0x1808e0a90 */

uint FUN_1808e0a90(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x28) + 8);
  iVar2 = (**(code **)(*plVar1 + 0x20))
                    (plVar1,*(undefined4 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  return iVar2 >> 0x1f & 0x31;
}




/* device @ 0x1808e0ab0 */

undefined8
device(undefined8 param_1,longlong *param_2,longlong *param_3,longlong param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  HRESULT HVar4;
  LPSTR lpMultiByteStr;
  undefined8 uVar5;
  wchar_t *lpWideCharStr;
  int local_res20 [2];
  ulonglong uVar6;
  uint uVar7;
  short local_68 [4];
  LPCWSTR pWStack_60;
  undefined8 local_58;
  longlong *local_50;
  longlong *plStack_48;
  longlong *local_40;
  LPVOID apvStack_38 [2];
  
  if (param_4 == 0) {
    iVar2 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
    if (iVar2 < 0) {
      return 0x33;
    }
  }
  else {
    *param_3 = param_4;
  }
  local_50 = (longlong *)0x0;
  plStack_48 = (longlong *)0x0;
  local_40 = (longlong *)0x0;
  apvStack_38[0] = (LPVOID)0x0;
  bVar1 = false;
  if (param_5 != '\0') {
    iVar2 = (**(code **)*param_2)(param_2,&DAT_180a61178,&local_50);
    if ((iVar2 < 0) || (iVar2 = (**(code **)(*local_50 + 0x18))(local_50,local_res20), iVar2 < 0)) {
      uVar5 = 0x39;
      goto LAB_1808e0d25;
    }
    bVar1 = false;
    if (local_res20[0] == 0) {
      bVar1 = true;
    }
  }
  iVar2 = (**(code **)(*param_2 + 0x20))(param_2,0,&plStack_48);
  if (iVar2 < 0) {
    uVar5 = 0x33;
  }
  else {
    local_58 = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    pWStack_60 = (LPCWSTR)0x0;
    iVar2 = (**(code **)(*plStack_48 + 0x28))(plStack_48,&DAT_180a6d378,local_68);
    if (iVar2 < 0) {
      uVar5 = 0x33;
    }
    else {
      lpWideCharStr = L"Unknown";
      if (local_68[0] == 0x1f) {
        lpWideCharStr = pWStack_60;
      }
      uVar5 = 0;
      iVar2 = 0;
      if (bVar1) {
        iVar2 = FUN_1808459e0(" [loopback]");
      }
      uVar7 = 0;
      uVar6 = 0;
      iVar3 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      iVar2 = iVar2 + iVar3;
      lpMultiByteStr =
           (LPSTR)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar2,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_output_wasapi.cpp"
                                ,0x106,uVar6 & 0xffffffff00000000,uVar7 & 0xffffff00,1);
      param_3[1] = (longlong)lpMultiByteStr;
      if (lpMultiByteStr == (LPSTR)0x0) {
        uVar5 = 0x26;
      }
      else {
        WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,lpMultiByteStr,iVar2,(LPCSTR)0x0,(LPBOOL)0x0);
        if (bVar1) {
          FUN_180845700(param_3[1]," [loopback]",iVar2);
        }
        HVar4 = PropVariantClear((PROPVARIANT *)local_68);
        if (HVar4 < 0) {
          uVar5 = 0x33;
        }
        else {
          iVar2 = (**(code **)(*param_2 + 0x18))(param_2,&DAT_180a610a8,0x17,0,&local_40);
          if (iVar2 < 0) {
            uVar5 = 0x33;
          }
          else {
            iVar2 = (**(code **)(*local_40 + 0x40))(local_40,apvStack_38);
            if (-1 < iVar2) {
              *(uint *)(param_3 + 2) = (uint)*(ushort *)((longlong)apvStack_38[0] + 2);
              *(undefined4 *)((longlong)param_3 + 0x14) =
                   *(undefined4 *)((longlong)apvStack_38[0] + 4);
            }
          }
        }
      }
    }
  }
LAB_1808e0d25:
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x10))();
  }
  if (plStack_48 != (longlong *)0x0) {
    (**(code **)(*plStack_48 + 0x10))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x10))();
  }
  if (apvStack_38[0] != (LPVOID)0x0) {
    CoTaskMemFree(apvStack_38[0]);
  }
  return uVar5;
}




/* winsonic @ 0x1808e0d90 */

undefined8 winsonic(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  
  lVar1 = *param_1;
  iVar3 = 0;
  if (0 < *(int *)(lVar1 + 0x2b8)) {
    plVar2 = (longlong *)(lVar1 + 0xc0);
    do {
      if (plVar2[-1] != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2[-1],
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",0x7d
                      ,1);
        plVar2[-1] = 0;
      }
      if (*plVar2 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar2,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",0x7e
                      ,1);
        *plVar2 = 0;
      }
      iVar3 = iVar3 + 1;
      plVar2 = plVar2 + 2;
    } while (iVar3 < *(int *)(lVar1 + 0x2b8));
  }
  *(undefined4 *)(lVar1 + 0x2b8) = 0;
  *(undefined1 *)(lVar1 + 0xb4) = 0;
  return 0;
}




/* fmod_output_winsonic_init @ 0x1808e0e60 */

undefined8 fmod_output_winsonic_init(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    iVar3 = 0;
    if (plVar1[0x59] != 0) {
      (**(code **)(*(longlong *)plVar1[0x58] + 0x38))();
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1[0x59],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",0x341,
                    1);
      plVar1[0x59] = 0;
    }
    if (0 < (int)plVar1[0x5a]) {
      plVar5 = plVar1 + 0x5b;
      do {
        CoTaskMemFree((LPVOID)*plVar5);
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)plVar1[0x5a]);
    }
    *(undefined4 *)(plVar1 + 0x5a) = 0;
    if ((longlong *)plVar1[0x58] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[0x58] + 0x10))();
      plVar1[0x58] = 0;
    }
    uVar2 = winsonic(param_1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (*plVar1 != 0) {
      (*(code *)param_1[3])
                (*plVar1,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",
                 0x358);
      *plVar1 = 0;
    }
    if (plVar1[1] != 0) {
      (*(code *)param_1[3])
                (plVar1[1],"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp"
                 ,0x35e);
      plVar1[1] = 0;
    }
    plVar5 = plVar1 + 7;
    lVar4 = 0xc;
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x10))();
        *plVar5 = 0;
      }
      plVar5 = plVar5 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    if ((longlong *)plVar1[0x13] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[0x13] + 0x10))();
      plVar1[0x13] = 0;
    }
    if ((longlong *)plVar1[0x14] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[0x14] + 0x10))();
      plVar1[0x14] = 0;
    }
    if ((longlong *)plVar1[6] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[6] + 0x10))();
      plVar1[6] = 0;
    }
    if ((longlong *)plVar1[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[5] + 0x10))();
      plVar1[5] = 0;
    }
    if ((HANDLE)plVar1[3] != (HANDLE)0x0) {
      CloseHandle((HANDLE)plVar1[3]);
      plVar1[3] = 0;
    }
    if ((HANDLE)plVar1[2] != (HANDLE)0x0) {
      CloseHandle((HANDLE)plVar1[2]);
      plVar1[2] = 0;
    }
    if ((longlong *)plVar1[4] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[4] + 0x10))();
      plVar1[4] = 0;
    }
    (*(code *)param_1[3])
              (*param_1,"C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",
               0x392);
    *param_1 = 0;
  }
  return 0;
}




/* fmod_output_winsonic_get_driver_name @ 0x1808e1090 */

undefined8 fmod_output_winsonic_get_driver_name(longlong *param_1)

{
  LPVOID *ppv;
  longlong lVar1;
  char cVar2;
  int iVar3;
  HRESULT HVar4;
  undefined8 uVar5;
  longlong lVar6;
  wchar_t *pwVar7;
  uint uVar8;
  uint local_res8 [2];
  longlong *local_res10;
  LPVOID local_res18;
  longlong *local_res20;
  LPVOID local_58;
  longlong *local_50;
  short local_48 [4];
  wchar_t *pwStack_40;
  undefined8 local_38;
  ulonglong uVar9;
  
  lVar1 = *param_1;
  uVar5 = winsonic();
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  cVar2 = FUN_180841f20();
  if (cVar2 == '\0') {
    *(undefined1 *)(lVar1 + 0xb4) = 1;
    return 0;
  }
  ppv = (LPVOID *)(lVar1 + 0x2c0);
  if (*ppv == (LPVOID)0x0) {
    iVar3 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,ppv);
    if (iVar3 == -0x7ffbfe10) {
      HVar4 = CoInitializeEx((LPVOID)0x0,2);
      if (HVar4 < 0) {
        return 0x33;
      }
      iVar3 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,ppv);
    }
    if (iVar3 < 0) {
      return 0x33;
    }
  }
  uVar9 = 0;
  local_res10 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)*ppv + 0x20))(*ppv,0,0,&local_res10);
  if (iVar3 < 0) {
    if (iVar3 != -0x7ff8fb70) {
      return 0x31;
    }
    local_res18 = (LPVOID)0x0;
  }
  else {
    local_res18 = (LPVOID)0x0;
    if (iVar3 != -0x7ff8fb70) {
      iVar3 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_res18);
      if (iVar3 < 0) {
        return 0x31;
      }
      (**(code **)(*local_res10 + 0x10))();
    }
  }
  local_res20 = (longlong *)0x0;
  iVar3 = (**(code **)(**(longlong **)(lVar1 + 0x2c0) + 0x18))
                    (*(longlong **)(lVar1 + 0x2c0),0,1,&local_res20);
  if (-1 < iVar3) {
    local_res8[0] = 0;
    iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
    if (-1 < iVar3) {
      uVar8 = 0x20;
      if (local_res8[0] < 0x20) {
        uVar8 = local_res8[0];
      }
      local_res8[0] = uVar8;
      if (uVar8 != 0) {
        do {
          iVar3 = (**(code **)(*local_res20 + 0x20))(local_res20,uVar9,&local_res10);
          if (iVar3 < 0) {
            return 0x31;
          }
          local_58 = (LPVOID)0x0;
          iVar3 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_58);
          if (iVar3 < 0) {
            return 0x31;
          }
          lVar6 = string(local_58);
          *(longlong *)(lVar1 + 0xb8 + uVar9 * 0x10) = lVar6;
          if (lVar6 == 0) {
            return 0x26;
          }
          CoTaskMemFree(local_58);
          local_50 = (longlong *)0x0;
          iVar3 = (**(code **)(*local_res10 + 0x20))(local_res10,0,&local_50);
          if (-1 < iVar3) {
            local_38 = 0;
            local_48[0] = 0;
            local_48[1] = 0;
            local_48[2] = 0;
            local_48[3] = 0;
            pwStack_40 = (wchar_t *)0x0;
            iVar3 = (**(code **)(*local_50 + 0x28))(local_50,&DAT_180a6d378,local_48);
            if (-1 < iVar3) {
              pwVar7 = L"Unknown";
              if (local_48[0] == 0x1f) {
                pwVar7 = pwStack_40;
              }
              lVar6 = string(pwVar7);
              *(longlong *)(lVar1 + (uVar9 + 0xc) * 0x10) = lVar6;
              if ((lVar6 != 0) && (HVar4 = PropVariantClear((PROPVARIANT *)local_48), -1 < HVar4)) {
                (**(code **)(*local_50 + 0x10))();
              }
            }
          }
          lVar6 = uVar9 + 0xc;
          if (*(longlong *)(lVar1 + lVar6 * 0x10) == 0) {
            return 0x26;
          }
          (**(code **)(*local_res10 + 0x10))();
          if (((local_res18 != (LPVOID)0x0) && ((int)uVar9 != 0)) &&
             (iVar3 = FUN_1808d3840(local_res18,*(undefined8 *)(lVar1 + 0xb8 + uVar9 * 0x10)),
             iVar3 == 0)) {
            uVar5 = *(undefined8 *)(lVar1 + 0xb8);
            *(undefined8 *)(lVar1 + 0xb8) = *(undefined8 *)(lVar1 + 0xb8 + uVar9 * 0x10);
            *(undefined8 *)(lVar1 + 0xb8 + uVar9 * 0x10) = uVar5;
            uVar5 = *(undefined8 *)(lVar1 + 0xc0);
            *(undefined8 *)(lVar1 + 0xc0) = *(undefined8 *)(lVar1 + lVar6 * 0x10);
            *(undefined8 *)(lVar1 + lVar6 * 0x10) = uVar5;
          }
          *(int *)(lVar1 + 0x2b8) = *(int *)(lVar1 + 0x2b8) + 1;
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < local_res8[0]);
      }
      CoTaskMemFree(local_res18);
      (**(code **)(*local_res20 + 0x10))();
      *(undefined1 *)(lVar1 + 0xb4) = 1;
      return 0;
    }
  }
  return 0x31;
}




/* FUN_1808e13b0 @ 0x1808e13b0 */

undefined8
FUN_1808e13b0(longlong *param_1,int param_2,LPSTR param_3,int param_4,uint *param_5,
             undefined4 *param_6,undefined4 *param_7)

{
  ushort uVar1;
  longlong lVar2;
  ushort *puVar3;
  ushort uVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  
  lVar2 = *param_1;
  if ((param_3 != (LPSTR)0x0) && (0 < param_4)) {
    WideCharToMultiByte(0xfde9,0,*(LPCWSTR *)(lVar2 + ((longlong)param_2 + 0xc) * 0x10),-1,param_3,
                        param_4 + -1,(LPCSTR)0x0,(LPBOOL)0x0);
  }
  if (param_5 != (uint *)0x0) {
    uVar7 = 0x811c9dc5;
    puVar3 = *(ushort **)(lVar2 + 0xb8 + (longlong)param_2 * 0x10);
    uVar1 = *puVar3;
    uVar6 = uVar1;
    while (uVar1 != 0) {
      cVar5 = (char)uVar6;
      puVar3 = puVar3 + 1;
      uVar4 = uVar1 >> 8;
      uVar1 = *puVar3;
      uVar6 = uVar1 & 0xff;
      uVar7 = (((int)cVar5 ^ uVar7) * 0x1000193 ^ (int)(char)uVar4) * 0x1000193;
    }
    param_5[0] = 0;
    param_5[1] = 0;
    param_5[2] = 0;
    param_5[3] = 0;
    *param_5 = uVar7;
  }
  *param_6 = 48000;
  *param_7 = 8;
  return 0;
}




/* fmod_output_winsonic_open @ 0x1808e1490 */

undefined8 fmod_output_winsonic_open(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  void *_Dst;
  undefined8 uVar2;
  
  if (*param_1 == 0) {
    _Dst = (void *)(*(code *)param_1[2])
                             (0x3d8,0,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp"
                              ,0x1f9);
    *param_1 = (longlong)_Dst;
    if (_Dst == (void *)0x0) {
      return 0x26;
    }
    memset(_Dst,0,0x3d8);
  }
  lVar1 = *param_1;
  if ((*(char *)(lVar1 + 0xb4) == '\0') && (uVar2 = fmod_output_winsonic_get_driver_name(param_1), (int)uVar2 != 0)) {
    return uVar2;
  }
  *param_2 = *(undefined4 *)(lVar1 + 0x2b8);
  return 0;
}




/* fmod_output_winsonic_update @ 0x1808e1520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
fmod_output_winsonic_update(longlong *param_1,int param_2,undefined8 param_3,int *param_4,undefined4 *param_5,
             undefined4 *param_6,undefined4 *param_7)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined4 **ppuVar8;
  int iVar9;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  undefined1 local_d0;
  undefined1 local_c8;
  longlong *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  GUID *local_a0;
  undefined4 *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  HANDLE pvStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined2 local_54;
  undefined4 local_52;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  if (*param_4 != 48000) {
    return 0x35;
  }
  *param_4 = 48000;
  *param_5 = 8;
  *param_6 = 0xc;
  *param_7 = 5;
  plVar2 = (longlong *)*param_1;
  if ((int)plVar2[0x57] == 0) {
    return 0x34;
  }
  iVar9 = 0;
  lVar6 = plVar2[(longlong)param_2 * 2 + 0x17];
  plVar2[4] = 0;
  local_a0 = CoTaskMemAlloc(0x30);
  if (local_a0 == (GUID *)0x0) {
    return 0x26;
  }
  CoCreateGuid(local_a0);
  local_a0[1].Data1 = 0xb7b4e913;
  local_a0[1].Data2 = 0x2f7;
  local_a0[1].Data3 = 0x4740;
  local_a0[1].Data4[0] = 0xa3;
  local_a0[1].Data4[1] = 0x8d;
  local_a0[1].Data4[2] = 0xfb;
  local_a0[1].Data4[3] = 0xac;
  local_a0[1].Data4[4] = ';';
  local_a0[1].Data4[5] = '\v';
  local_a0[1].Data4[6] = 0xde;
  local_a0[1].Data4[7] = 0x84;
  local_a0[2].Data1 = 2;
  local_a0[2].Data2 = 2;
  local_a0[2].Data3 = 0;
  local_a0[2].Data4[0] = '\x1b';
  local_a0[2].Data4[1] = '\0';
  local_a0[2].Data4[2] = '\0';
  local_a0[2].Data4[3] = '\0';
  local_a0[2].Data4[4] = 0xf3;
  local_a0[2].Data4[5] = 'F';
  local_a0[2].Data4[6] = '\x02';
  local_a0[2].Data4[7] = '\0';
  local_b0 = 0x41;
  uStack_a8 = 0x30;
  local_68 = 0;
  local_b8 = (longlong *)0x0;
  iVar4 = (**(code **)(**(longlong **)(*param_1 + 0x2c0) + 0x28))
                    (*(longlong **)(*param_1 + 0x2c0),lVar6,&local_b8);
  if (-1 < iVar4) {
    local_d8 = &local_68;
    iVar4 = (**(code **)(*local_b8 + 0x18))(local_b8,&DAT_180a611d8,0x17,&local_b0);
    if (((iVar4 + 0x80000000U & 0x80000000) != 0) || (iVar4 == -0x7fffbffe)) {
      (**(code **)(*local_b8 + 0x10))();
      if (iVar4 != -0x7fffbffe) {
        plVar2[4] = local_68;
      }
      plVar3 = (longlong *)plVar2[4];
      if (plVar3 == (longlong *)0x0) {
        return 0x34;
      }
      local_52 = 0x20;
      local_54 = 4;
      local_5c = *param_4;
      local_60 = 0x10003;
      local_b8 = (longlong *)((ulonglong)local_b8 & 0xffffffff00000000);
      local_58 = local_5c * 4;
      iVar4 = (**(code **)(*plVar3 + 0x28))(plVar3,&local_b8);
      if (-1 < iVar4) {
        pvStack_80 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
        plVar2[2] = (longlong)pvStack_80;
        if (pvStack_80 != (HANDLE)0x0) {
          local_98 = &local_60;
          local_78 = 0;
          uStack_90 = 0x1ffe;
          uVar1 = *(uint *)(param_1[8] + 0x11064);
          if (uVar1 == 0xffffffff) {
            uVar1 = 0;
          }
          else if ((uVar1 == 0) || ((uint)local_b8 < uVar1)) {
            uVar1 = (uint)local_b8;
          }
          local_a0 = (GUID *)&local_98;
          local_88 = CONCAT44(6,uVar1);
          local_b0 = 0x41;
          uStack_a8 = 0x28;
          iVar4 = (**(code **)(*(longlong *)plVar2[4] + 0x50))
                            ((longlong *)plVar2[4],&local_b0,&DAT_180a611e8,plVar2 + 5);
          if (-1 < iVar4) {
            pvStack_80 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
            plVar2[3] = (longlong)pvStack_80;
            if (pvStack_80 != (HANDLE)0x0) {
              uStack_90 = 6;
              local_88 = 0x700000000;
              iVar4 = (**(code **)(*(longlong *)plVar2[4] + 0x50))
                                ((longlong *)plVar2[4],&local_b0,&DAT_180a611e8,plVar2 + 6);
              if (-1 < iVar4) {
                ppuVar8 = &local_98;
                local_98 = _DAT_180a61210;
                uStack_90 = _UNK_180a61218;
                local_78 = _DAT_180a61230;
                uStack_70 = _UNK_180a61238;
                local_88 = _DAT_180a61220;
                pvStack_80 = (HANDLE)_UNK_180a61228;
                iVar4 = iVar9;
                do {
                  iVar5 = (**(code **)(*(longlong *)plVar2[5] + 0x50))
                                    ((longlong *)plVar2[5],*(undefined4 *)ppuVar8,
                                     plVar2 + (longlong)iVar4 + 7);
                  if (iVar5 < 0) {
                    return 0x33;
                  }
                  iVar4 = iVar4 + 1;
                  ppuVar8 = (undefined4 **)((longlong)ppuVar8 + 4);
                } while (iVar4 < 0xc);
                ppuVar8 = &local_98;
                do {
                  iVar4 = (**(code **)(*(longlong *)plVar2[6] + 0x50))
                                    ((longlong *)plVar2[6],*(undefined4 *)ppuVar8,
                                     plVar2 + (longlong)iVar9 + 0x13);
                  if (iVar4 < 0) {
                    return 0x33;
                  }
                  iVar9 = iVar9 + 1;
                  ppuVar8 = (undefined4 **)((longlong)ppuVar8 + 4);
                } while (iVar9 < 2);
                lVar6 = (*(code *)param_1[2])
                                  (0xc000,0,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp"
                                   ,0x2fe);
                *plVar2 = lVar6;
                if (lVar6 != 0) {
                  lVar6 = (*(code *)param_1[2])
                                    (0x2000,0,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp"
                                     ,0x304);
                  plVar2[1] = lVar6;
                  if (lVar6 != 0) {
                    iVar9 = (**(code **)(*(longlong *)plVar2[5] + 0x28))();
                    if (iVar9 < 0) {
                      return 0x33;
                    }
                    iVar9 = (**(code **)(*(longlong *)plVar2[6] + 0x28))();
                    if (iVar9 < 0) {
                      return 0x33;
                    }
                    local_c8 = 1;
                    local_d0 = 0;
                    local_d8 = (longlong *)((ulonglong)local_d8 & 0xffffffff00000000);
                    puVar7 = (undefined8 *)
                             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp"
                                           ,0x318);
                    if (puVar7 != (undefined8 *)0x0) {
                      *(undefined4 *)(puVar7 + 1) = 0;
                      *puVar7 = &PTR_FUN_180a61068;
                      plVar2[0x59] = (longlong)puVar7;
                      iVar9 = (**(code **)(*(longlong *)plVar2[0x58] + 0x30))
                                        ((longlong *)plVar2[0x58],puVar7);
                      if (-1 < iVar9) {
                        *(undefined4 *)(plVar2[0x59] + 8) = 1;
                        return 0;
                      }
                      return 0x39;
                    }
                    plVar2[0x59] = 0;
                  }
                }
                return 0x26;
              }
            }
          }
        }
      }
      return 0x33;
    }
  }
  return 0x31;
}




/* FUN_1808e19f0 @ 0x1808e19f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1808e19f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined1 auStack_c8 [32];
  uint local_a8;
  int local_a4 [3];
  longlong local_98 [16];
  
  local_98[0xe] = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  puVar1 = (undefined8 *)*param_1;
  DVar2 = WaitForSingleObject((HANDLE)puVar1[2],100);
  if (DVar2 == 0xffffffff) {
    uVar5 = 0x1c;
  }
  else if (DVar2 == 0x102) {
    *(undefined1 *)(puVar1 + 0x15) = 1;
    (*(code *)param_1[6])(param_1);
    uVar5 = 0;
  }
  else {
    local_a4[0] = 0;
    local_a8 = 0;
    iVar3 = (**(code **)(*(longlong *)puVar1[5] + 0x40))((longlong *)puVar1[5],local_a4,&local_a8);
    if (-1 < iVar3) {
      if (local_a4[0] != *(int *)((longlong)puVar1 + 0xac)) {
        *(int *)((longlong)puVar1 + 0xac) = local_a4[0];
      }
      uVar5 = (*(code *)param_1[1])(param_1,*puVar1,local_a8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      puVar8 = puVar1 + 7;
      local_98[2] = 0;
      local_98[3] = 0;
      iVar3 = 0;
      local_98[4] = 0;
      local_98[5] = 0;
      local_98[6] = 0;
      local_98[7] = 0;
      local_98[8] = 0;
      local_98[9] = 0;
      local_98[10] = 0;
      local_98[0xb] = 0;
      local_98[0xc] = 0;
      local_98[0xd] = 0;
      do {
        local_a4[1] = 0;
        iVar4 = (**(code **)(*(longlong *)*puVar8 + 0x18))
                          ((longlong *)*puVar8,local_98 + (longlong)iVar3 + 2,local_a4 + 1);
        if (iVar4 < 0) goto LAB_1808e1c9d;
        iVar3 = iVar3 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar3 < 0xc);
      puVar6 = (undefined4 *)*puVar1;
      uVar5 = 0;
      if (local_a8 != 0) {
        do {
          uVar7 = (int)uVar5 + 1;
          *(undefined4 *)(local_98[2] + uVar5 * 4) = *puVar6;
          *(undefined4 *)(local_98[3] + uVar5 * 4) = puVar6[1];
          *(undefined4 *)(local_98[4] + uVar5 * 4) = puVar6[2];
          *(undefined4 *)(local_98[5] + uVar5 * 4) = puVar6[3];
          *(undefined4 *)(local_98[6] + uVar5 * 4) = puVar6[4];
          *(undefined4 *)(local_98[7] + uVar5 * 4) = puVar6[5];
          *(undefined4 *)(local_98[8] + uVar5 * 4) = puVar6[6];
          *(undefined4 *)(local_98[9] + uVar5 * 4) = puVar6[7];
          *(undefined4 *)(local_98[10] + uVar5 * 4) = puVar6[8];
          *(undefined4 *)(local_98[0xb] + uVar5 * 4) = puVar6[9];
          *(undefined4 *)(local_98[0xc] + uVar5 * 4) = puVar6[10];
          *(undefined4 *)(local_98[0xd] + uVar5 * 4) = puVar6[0xb];
          puVar6 = puVar6 + 0xc;
          uVar5 = (ulonglong)uVar7;
        } while (uVar7 < local_a8);
      }
      (**(code **)(*(longlong *)puVar1[5] + 0x48))();
      local_a4[1] = 0;
      local_a8 = 0;
      iVar3 = (**(code **)(*(longlong *)puVar1[6] + 0x40))
                        ((longlong *)puVar1[6],local_a4 + 1,&local_a8);
      if (-1 < iVar3) {
        iVar3 = (*(code *)param_1[5])(param_1,0,puVar1[1],local_a8);
        if (iVar3 != 0) {
          memset((void *)puVar1[1],0,0x2000);
        }
        puVar8 = puVar1 + 0x13;
        local_98[0] = 0;
        local_98[1] = 0;
        iVar3 = 0;
        while( true ) {
          local_a4[0] = 0;
          iVar4 = (**(code **)(*(longlong *)*puVar8 + 0x18))
                            ((longlong *)*puVar8,local_98 + iVar3,local_a4);
          if (iVar4 < 0) break;
          iVar3 = iVar3 + 1;
          puVar8 = puVar8 + 1;
          if (1 < iVar3) {
            uVar5 = 0;
            puVar6 = (undefined4 *)puVar1[1];
            if (local_a8 != 0) {
              do {
                uVar7 = (int)uVar5 + 1;
                *(undefined4 *)(local_98[0] + uVar5 * 4) = *puVar6;
                *(undefined4 *)(local_98[1] + uVar5 * 4) = puVar6[1];
                puVar6 = puVar6 + 2;
                uVar5 = (ulonglong)uVar7;
              } while (uVar7 < local_a8);
            }
            iVar3 = (**(code **)(*(longlong *)puVar1[6] + 0x48))();
            uVar7 = 0;
            if (iVar3 < 0) {
              uVar7 = 0x31;
            }
            return (ulonglong)uVar7;
          }
        }
      }
    }
LAB_1808e1c9d:
    uVar5 = 0x31;
  }
  return uVar5;
}




/* FUN_1808e1ce0 @ 0x1808e1ce0 */

undefined8 FUN_1808e1ce0(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = (**(code **)(**(longlong **)(*param_1 + 0x28) + 0x50))
                    (*(longlong **)(*param_1 + 0x28),1,local_res8);
  if (iVar1 == -0x7776fefd) {
    return 0x37;
  }
  if (iVar1 < 0) {
    return 0x31;
  }
  *param_2 = local_res8[0];
  return 0;
}




/* FUN_1808e1d40 @ 0x1808e1d40 */

undefined8 FUN_1808e1d40(longlong *param_1,longlong *param_2)

{
  int iVar1;
  
  if (*(char *)(*param_1 + 0xa8) == '\0') {
    iVar1 = (**(code **)(*param_2 + 0x20))(param_2,0);
    if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7776feff)) {
      return 0x31;
    }
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return 0;
}




/* FUN_1808e1da0 @ 0x1808e1da0 */

undefined8 FUN_1808e1da0(undefined8 param_1,longlong *param_2,undefined8 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 local_res10 [2];
  void *local_res18 [2];
  
  fVar4 = *(float *)((longlong)param_3 + 0xc);
  fVar5 = *(float *)(param_3 + 2);
  fVar3 = *(float *)((longlong)param_3 + 0x14);
  fVar2 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  if (0.0 < fVar2) {
    fVar2 = DAT_180b26e1c / fVar2;
    fVar4 = fVar4 * fVar2;
    fVar5 = fVar5 * fVar2;
    fVar3 = fVar3 * fVar2;
  }
  else {
    fVar4 = 0.0;
    fVar3 = 0.0;
    fVar5 = DAT_180b26e1c;
  }
  iVar1 = (**(code **)(*param_2 + 0x38))(param_2,fVar4,fVar5,(uint)fVar3 ^ DAT_180b28980);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_2 + 0x40))(param_2,*(undefined4 *)(param_3 + 3));
    if (-1 < iVar1) {
      local_res18[0] = (void *)0x0;
      local_res10[0] = 0;
      iVar1 = (**(code **)(*param_2 + 0x18))(param_2,local_res18,local_res10);
      if (-1 < iVar1) {
        memcpy(local_res18[0],(void *)*param_3,(ulonglong)*(uint *)(param_3 + 1) << 2);
        return 0;
      }
    }
  }
  return 0x31;
}




/* FUN_1808e1ee0 @ 0x1808e1ee0 */

undefined8 FUN_1808e1ee0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint local_res8 [2];
  longlong *local_res10;
  LPVOID local_res18;
  longlong *local_res20;
  
  lVar1 = *param_1;
  uVar4 = 0;
  if (0 < *(int *)(lVar1 + 0x2d0)) {
    puVar5 = (undefined8 *)(lVar1 + 0x2d8);
    uVar3 = uVar4;
    do {
      CoTaskMemFree((LPVOID)*puVar5);
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 1;
    } while ((int)uVar3 < *(int *)(lVar1 + 0x2d0));
  }
  *(undefined4 *)(lVar1 + 0x2d0) = 0;
  local_res10 = (longlong *)0x0;
  iVar2 = (**(code **)(**(longlong **)(lVar1 + 0x2c0) + 0x20))
                    (*(longlong **)(lVar1 + 0x2c0),1,0,&local_res10);
  if (iVar2 != -0x7ff8fb70) {
    if (iVar2 < 0) {
      return 0x39;
    }
    iVar2 = *(int *)(lVar1 + 0x2d0);
    *(int *)(lVar1 + 0x2d0) = iVar2 + 1;
    iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,lVar1 + ((longlong)iVar2 + 0x5b) * 8);
    if (iVar2 < 0) {
      return 0x39;
    }
    (**(code **)(*local_res10 + 0x10))();
  }
  local_res20 = (longlong *)0x0;
  iVar2 = (**(code **)(**(longlong **)(lVar1 + 0x2c0) + 0x18))
                    (*(longlong **)(lVar1 + 0x2c0),2,1,&local_res20);
  if (-1 < iVar2) {
    local_res8[0] = 0;
    iVar2 = (**(code **)(*local_res20 + 0x18))(local_res20,local_res8);
    if (-1 < iVar2) {
      if (local_res8[0] != 0) {
        do {
          if (0x1f < *(int *)(lVar1 + 0x2d0)) break;
          iVar2 = (**(code **)(*local_res20 + 0x20))(local_res20,uVar4,&local_res10);
          if (iVar2 < 0) {
            return 0x31;
          }
          local_res18 = (LPVOID)0x0;
          iVar2 = (**(code **)(*local_res10 + 0x28))(local_res10,&local_res18);
          if (iVar2 < 0) {
            return 0x39;
          }
          if ((*(int *)(lVar1 + 0x2d0) < 0x20) &&
             ((*(longlong *)(lVar1 + 0x2d8) == 0 || (iVar2 = FUN_1808d3840(local_res18), iVar2 != 0)
              ))) {
            *(LPVOID *)(lVar1 + 0x2d8 + (longlong)*(int *)(lVar1 + 0x2d0) * 8) = local_res18;
            *(int *)(lVar1 + 0x2d0) = *(int *)(lVar1 + 0x2d0) + 1;
          }
          else {
            CoTaskMemFree(local_res18);
          }
          (**(code **)(*local_res10 + 0x10))();
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_res8[0]);
      }
      CoTaskMemFree((LPVOID)0x0);
      (**(code **)(*local_res20 + 0x10))();
      return 0;
    }
  }
  return 0x39;
}




/* fmod_output_winsonic_format_device_name @ 0x1808e20c0 */

undefined8
fmod_output_winsonic_format_device_name(longlong *param_1,int param_2,LPSTR param_3,int param_4,uint *param_5,
             undefined4 *param_6,undefined8 param_7,uint *param_8)

{
  longlong lVar1;
  ushort uVar2;
  longlong lVar3;
  ushort *puVar4;
  longlong *plVar5;
  ushort uVar6;
  uint *puVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  HRESULT HVar11;
  uint uVar12;
  wchar_t *lpWideCharStr;
  longlong *local_res8;
  int local_res10 [2];
  longlong *local_48;
  longlong *local_40;
  LPVOID local_38;
  short local_30 [4];
  LPCWSTR pWStack_28;
  undefined8 local_20;
  
  puVar7 = param_5;
  lVar3 = *param_1;
  uVar12 = 0x811c9dc5;
  lVar1 = lVar3 + (longlong)param_2 * 8;
  puVar4 = *(ushort **)(lVar1 + 0x2d8);
  uVar2 = *puVar4;
  uVar9 = uVar2;
  while (uVar2 != 0) {
    cVar8 = (char)uVar9;
    puVar4 = puVar4 + 1;
    uVar6 = uVar2 >> 8;
    uVar2 = *puVar4;
    uVar9 = uVar2 & 0xff;
    uVar12 = (((int)cVar8 ^ uVar12) * 0x1000193 ^ (int)(char)uVar6) * 0x1000193;
  }
  param_5 = (uint *)0x0;
  puVar7[0] = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *puVar7 = uVar12;
  plVar5 = *(longlong **)(lVar3 + 0x2c0);
  iVar10 = (**(code **)(*plVar5 + 0x28))(plVar5,*(undefined8 *)(lVar1 + 0x2d8),&param_5);
  if (iVar10 < 0) {
    return 0x39;
  }
  local_res8 = (longlong *)0x0;
  iVar10 = (**(code **)(*(longlong *)param_5 + 0x20))(param_5,0,&local_res8);
  if (-1 < iVar10) {
    local_20 = 0;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    pWStack_28 = (LPCWSTR)0x0;
    iVar10 = (**(code **)(*local_res8 + 0x28))(local_res8,&DAT_180a6d378,local_30);
    if (-1 < iVar10) {
      lpWideCharStr = L"Unknown";
      if (local_30[0] == 0x1f) {
        lpWideCharStr = pWStack_28;
      }
      WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,param_3,param_4 + -1,(LPCSTR)0x0,(LPBOOL)0x0);
      HVar11 = PropVariantClear((PROPVARIANT *)local_30);
      if (-1 < HVar11) {
        (**(code **)(*local_res8 + 0x10))();
        local_48 = (longlong *)0x0;
        iVar10 = (*(code *)**(undefined8 **)param_5)(param_5,&DAT_180a61178,&local_48);
        if (iVar10 < 0) {
          return 0x39;
        }
        iVar10 = (**(code **)(*local_48 + 0x18))(local_48,local_res10);
        if (iVar10 < 0) {
          return 0x39;
        }
        if (local_res10[0] == 0) {
          FUN_180845700(param_3," [loopback]",param_4);
        }
        local_40 = (longlong *)0x0;
        iVar10 = (**(code **)(*(longlong *)param_5 + 0x18))(param_5,&DAT_180a610a8,0x17,0,&local_40)
        ;
        if (iVar10 < 0) {
          return 0x39;
        }
        local_38 = (LPVOID)0x0;
        iVar10 = (**(code **)(*local_40 + 0x40))(local_40,&local_38);
        if (iVar10 < 0) {
          return 0x39;
        }
        *param_6 = *(undefined4 *)((longlong)local_38 + 4);
        *param_8 = (uint)*(ushort *)((longlong)local_38 + 2);
        CoTaskMemFree(local_38);
        (**(code **)(*local_48 + 0x10))();
        (**(code **)(*local_40 + 0x10))();
        (**(code **)(*(longlong *)param_5 + 0x10))();
        return 0;
      }
    }
  }
  return 0x31;
}




/* FUN_1808e2300 @ 0x1808e2300 */

undefined8 FUN_1808e2300(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_res8 [2];
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 0x2c8);
  if (*(int *)(lVar2 + 8) != 0) {
    local_res8[0] = 0;
    FUN_180842e40(local_res8);
    if (1000 < (uint)(local_res8[0] - *(int *)(lVar2 + 8))) {
      *(undefined4 *)(lVar2 + 8) = 0;
      *param_3 = 1;
      uVar3 = FUN_1808e1ee0(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      goto LAB_1808e236d;
    }
  }
  *param_3 = 0;
LAB_1808e236d:
  *param_2 = *(undefined4 *)(lVar1 + 0x2d0);
  return 0;
}




/* FUN_1808e2390 @ 0x1808e2390 */

undefined8 FUN_1808e2390(undefined8 param_1,longlong param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(longlong *)**(undefined8 **)(param_2 + 0x28) + 0x30))();
  if (iVar1 < 0) {
    return 0x31;
  }
  *param_3 = *(uint *)(param_2 + 0x14) % *(uint *)(param_2 + 0x24);
  return 0;
}




/* FUN_1808e23f0 @ 0x1808e23f0 */

undefined8
FUN_1808e23f0(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,longlong *param_5,
             undefined8 param_6,uint *param_7)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 local_res10 [2];
  longlong local_28 [2];
  
  lVar1 = *(longlong *)(param_2 + 0x28);
  local_28[0] = 0;
  local_res10[0] = 0;
  iVar2 = (**(code **)(**(longlong **)(lVar1 + 8) + 0x18))
                    (*(longlong **)(lVar1 + 8),local_28,lVar1 + 0x10,local_res10,0,0);
  if (iVar2 < 0) {
    uVar3 = 0x31;
  }
  else {
    uVar4 = *(int *)(param_2 + 0x20) * *(int *)(lVar1 + 0x10) * 4 - *(uint *)(lVar1 + 0x14);
    *param_5 = (ulonglong)*(uint *)(lVar1 + 0x14) + local_28[0];
    if (param_4 < uVar4) {
      *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + param_4;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      uVar4 = param_4;
    }
    else {
      *(undefined4 *)(lVar1 + 0x14) = 0;
    }
    *param_7 = uVar4;
    uVar3 = 0;
  }
  return uVar3;
}




/* fmod_output_winsonic_start @ 0x1808e24a0 */

undefined8 fmod_output_winsonic_start(longlong *param_1,int *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_res8 [2];
  int local_res18 [4];
  ulonglong in_stack_ffffffffffffffa8;
  LPVOID local_38;
  longlong *plStack_30;
  longlong *local_28 [2];
  
  lVar1 = *param_1;
  uVar5 = 0;
  local_38 = (LPVOID)0x0;
  plStack_30 = (longlong *)0x0;
  local_28[0] = (longlong *)0x0;
  puVar4 = (undefined8 *)
           FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",
                         0x585,in_stack_ffffffffffffffa8 & 0xffffffff00000000);
  if (puVar4 == (undefined8 *)0x0) {
    uVar5 = 0x26;
  }
  else {
    *(undefined8 **)(param_2 + 10) = puVar4;
    plVar2 = *(longlong **)(lVar1 + 0x2c0);
    iVar3 = (**(code **)(*plVar2 + 0x28))
                      (plVar2,*(undefined8 *)(lVar1 + 0x2d8 + (longlong)*param_2 * 8),local_28);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_28[0] + 0x18))(local_28[0],&DAT_180a610a8,0x17,0,puVar4);
      if (-1 < iVar3) {
        iVar3 = (**(code **)*local_28[0])(local_28[0],&DAT_180a61178,&plStack_30);
        if (-1 < iVar3) {
          iVar3 = (**(code **)(*plStack_30 + 0x18))(plStack_30,local_res8);
          if (-1 < iVar3) {
            iVar3 = (**(code **)(*(longlong *)*puVar4 + 0x40))((longlong *)*puVar4,&local_38);
            if (-1 < iVar3) {
              uVar6 = uVar5;
              if (local_res8[0] == 0) {
                uVar6 = 0x20000;
              }
              iVar3 = (**(code **)(*(longlong *)*puVar4 + 0x18))
                                ((longlong *)*puVar4,0,uVar6,800000,0,local_38,0);
              if (-1 < iVar3) {
                iVar3 = (**(code **)(*(longlong *)*puVar4 + 0x70))
                                  ((longlong *)*puVar4,&DAT_180a61150,puVar4 + 1);
                if (-1 < iVar3) {
                  iVar3 = (**(code **)(*(longlong *)*puVar4 + 0x50))();
                  if (-1 < iVar3) {
                    iVar3 = (**(code **)(*(longlong *)*puVar4 + 0x20))
                                      ((longlong *)*puVar4,local_res18);
                    if (-1 < iVar3) {
                      param_2[7] = *(int *)((longlong)local_38 + 4);
                      param_2[8] = (uint)*(ushort *)((longlong)local_38 + 2);
                      param_2[6] = 5;
                      param_2[9] = local_res18[0] * 2;
                      goto LAB_1808e2649;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar5 = 0x39;
  }
LAB_1808e2649:
  if (local_38 != (LPVOID)0x0) {
    CoTaskMemFree(local_38);
  }
  if (plStack_30 != (longlong *)0x0) {
    (**(code **)(*plStack_30 + 0x10))();
  }
  if (local_28[0] != (longlong *)0x0) {
    (**(code **)(*local_28[0] + 0x10))();
  }
  return uVar5;
}




/* fmod_output_winsonic_close @ 0x1808e2690 */

undefined8 fmod_output_winsonic_close(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_2 + 0x28);
  if (plVar1 != (longlong *)0x0) {
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x58))();
    }
    if ((longlong *)plVar1[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[1] + 0x10))();
    }
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x10))();
    }
    if (*(longlong *)(param_2 + 0x28) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_2 + 0x28),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_output_winsonic.cpp",0x5d9,
                    1);
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  return 0;
}




/* FUN_1808e2720 @ 0x1808e2720 */

undefined8 FUN_1808e2720(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0x28) + 8);
  iVar2 = (**(code **)(*plVar1 + 0x20))
                    (plVar1,*(undefined4 *)(*(longlong *)(param_2 + 0x28) + 0x10));
  uVar3 = 0;
  if (iVar2 < 0) {
    uVar3 = 0x31;
  }
  return uVar3;
}




/* fmod_output_winsonic_getname @ 0x1808e2750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_output_winsonic_getname(void)

{
  _DAT_180d42340 = 5;
  _DAT_180d423f0 = 0;
  _DAT_180d42430 = 0;
  _DAT_180d42370 = 0;
  uRam0000000180d42378 = 0;
  _DAT_180d42348 = "FMOD WinSonic Output";
  _DAT_180d42358 = fmod_output_winsonic_open;
  _DAT_180d42360 = FUN_1808e13b0;
  _DAT_180d42368 = fmod_output_winsonic_update;
  _DAT_180d42380 = fmod_output_winsonic_init;
  _DAT_180d42398 = FUN_1808e19f0;
  _DAT_180d423a0 = &LAB_1808e1d90;
  _DAT_180d423a8 = FUN_1808e1ce0;
  _DAT_180d423b0 = FUN_1808e1d40;
  _DAT_180d423b8 = FUN_1808e1da0;
  _DAT_180d423c0 = &LAB_1808e1ea0;
  _DAT_180d423c8 = FUN_180071250;
  _DAT_180d423d0 = &LAB_1808e1070;
  _DAT_180d423f8 = FUN_1808e2300;
  _DAT_180d42400 = fmod_output_winsonic_format_device_name;
  _DAT_180d42408 = fmod_output_winsonic_start;
  _DAT_180d42410 = fmod_output_winsonic_close;
  _DAT_180d42418 = FUN_1808e2390;
  _DAT_180d42420 = FUN_1808e23f0;
  _DAT_180d42428 = FUN_1808e2720;
  _DAT_180d42388 = 0;
  uRam0000000180d42390 = 0;
  _DAT_180d42350 = 0x10000;
  _DAT_180d423e0 = 0;
  uRam0000000180d423e8 = 0;
  _DAT_180d42354 = 1;
  _DAT_180d423d8 = 0x11;
  _DAT_180d423dc = 0x418;
  return &DAT_180d42340;
}




/* FUN_1808e28d0 @ 0x1808e28d0 */

undefined8 * FUN_1808e28d0(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  *param_1 = &PTR_FUN_180a3f888;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0x42c80000;
  *(undefined4 *)((longlong)param_1 + 100) = 0x49742400;
  return param_1;
}




/* FUN_1808e2930 @ 0x1808e2930 */

undefined8 FUN_1808e2930(longlong param_1)

{
  int *piVar1;
  
  *(undefined8 *)(param_1 + 0x48) = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0x10) + 4);
    *piVar1 = *piVar1 + 1;
  }
  return 0;
}




/* FUN_1808e2950 @ 0x1808e2950 */

void FUN_1808e2950(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001808e2953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x48))();
  return;
}




/* FUN_1808e29a0 @ 0x1808e29a0 */

void FUN_1808e29a0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x20) = param_4;
  *(undefined8 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}




/* FUN_1808e2a10 @ 0x1808e2a10 */

undefined8 FUN_1808e2a10(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return 0;
}




/* FUN_1808e2a20 @ 0x1808e2a20 */

undefined8 FUN_1808e2a20(longlong param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (((*(longlong *)(param_1 + 0x28) != 0) &&
      (uVar1 = *(uint *)(*(longlong *)(param_1 + 0x28) + 0x44), param_2 < uVar1)) &&
     (param_2 + param_3 <= uVar1)) {
    *(uint *)(param_1 + 0x58) = param_2;
    *(int *)(param_1 + 0x5c) = param_3;
    return 0;
  }
  return 0x1f;
}




/* FUN_1808e2a50 @ 0x1808e2a50 */

undefined8 FUN_1808e2a50(longlong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_2 & 7) != 0) {
    uVar1 = *(uint *)(param_1 + 0x38) & 0xfffffff8;
    *(uint *)(param_1 + 0x38) = uVar1;
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) == 0) {
        if ((param_2 & 4) == 0) goto LAB_1808e2a7d;
        uVar1 = uVar1 | 4;
      }
      else {
        uVar1 = uVar1 | 2;
      }
    }
    else {
      uVar1 = uVar1 | 1;
    }
    *(uint *)(param_1 + 0x38) = uVar1;
  }
LAB_1808e2a7d:
  if ((param_2 >> 0x12 & 1) == 0) {
    if ((param_2 >> 0x13 & 1) != 0) {
      uVar1 = *(uint *)(param_1 + 0x38) & 0xfffbffff | 0x80000;
      goto LAB_1808e2aa1;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x38) & 0xfff7ffff | 0x40000;
LAB_1808e2aa1:
    *(uint *)(param_1 + 0x38) = uVar1;
  }
  if ((param_2 >> 0x14 & 1) == 0) {
    if ((param_2 >> 0x15 & 1) == 0) {
      if ((param_2 >> 0x16 & 1) == 0) {
        if ((param_2 >> 0x17 & 1) == 0) {
          if ((param_2 >> 0x1a & 1) == 0) goto LAB_1808e2b09;
          uVar1 = *(uint *)(param_1 + 0x38) & 0xfb0fffff | 0x4000000;
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x38) & 0xfb0fffff | 0x800000;
        }
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x38) & 0xfb0fffff | 0x400000;
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x38) & 0xfb0fffff | 0x200000;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x38) & 0xfb0fffff | 0x100000;
  }
  *(uint *)(param_1 + 0x38) = uVar1;
LAB_1808e2b09:
  uVar1 = *(uint *)(param_1 + 0x38) | 0x40000000;
  if ((param_2 >> 0x1e & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0x38) & 0xbfffffff;
  }
  uVar2 = uVar1 | 0x80000000;
  if (-1 < (int)param_2) {
    uVar2 = uVar1 & 0x7fffffff;
  }
  *(uint *)(param_1 + 0x38) = uVar2;
  if ((param_2 & 8) == 0) {
    if ((param_2 & 0x10) != 0) {
      *(uint *)(param_1 + 0x38) = uVar2 & 0xfffffff7 | 0x10;
    }
  }
  else if (*(longlong *)(param_1 + 0x18) != 0) {
    *(uint *)(param_1 + 0x38) = uVar2 & 0xffffffef | 8;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x78) = 0x3f800000;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0xc0) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0xa4) = 0x3f800000;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x7c) = 0x3f800000;
    return 0;
  }
  return 0;
}




/* FUN_1808e2ba0 @ 0x1808e2ba0 */

undefined8 FUN_1808e2ba0(longlong param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x3c) | 0x20;
  if (param_2 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x3c) & 0xffffffdf;
  }
  *(uint *)(param_1 + 0x3c) = uVar1;
  return 0;
}




/* FUN_1808e2bc0 @ 0x1808e2bc0 */

undefined8 FUN_1808e2bc0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x48) = param_2;
  return 0;
}




/* FUN_1808e2bd0 @ 0x1808e2bd0 */

undefined8 FUN_1808e2bd0(longlong param_1)

{
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffff6f | 0x40;
  return 0;
}




/* FUN_1808e2bf0 @ 0x1808e2bf0 */

undefined8 FUN_1808e2bf0(longlong *param_1)

{
  int *piVar1;
  
  if (param_1[2] != 0) {
    piVar1 = (int *)(param_1[2] + 4);
    *piVar1 = *piVar1 + -1;
  }
  *(uint *)((longlong)param_1 + 0x3c) = *(uint *)((longlong)param_1 + 0x3c) & 0xfffdfe8f | 0x80;
  (**(code **)(*param_1 + 200))();
  return 0;
}




/* FUN_1808e2c20 @ 0x1808e2c20 */

void FUN_1808e2c20(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1808e29a0();
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 100) ^ DAT_180b28980;
  }
  return;
}




/* FUN_1808e2c50 @ 0x1808e2c50 */

void FUN_1808e2c50(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  if (*(undefined8 **)(param_1 + 0x28) != (undefined8 *)0x0) {
    cVar2 = (**(code **)**(undefined8 **)(param_1 + 0x28))();
    if ((cVar2 != '\0') &&
       (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x178), lVar1 != 0)) {
      *(undefined1 *)(lVar1 + 0x88) = 1;
    }
  }
  FUN_1808e2bf0(param_1);
  return;
}




/* FUN_1808e2c90 @ 0x1808e2c90 */

undefined8 FUN_1808e2c90(longlong param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  char local_res18 [8];
  ulonglong local_res20;
  ulonglong local_28 [2];
  
  uVar7 = FUN_180071250();
  if ((int)uVar7 == 0) {
    if (((((*(uint *)(param_1 + 0x3c) & 0x20) == 0) && ((*(uint *)(param_1 + 0x3c) & 0x40) != 0)) &&
        (plVar4 = *(longlong **)(param_1 + 0x18), (*(uint *)(plVar4 + 9) & 0x30000) != 0x10000)) &&
       (-1 < *(int *)(param_1 + 0x38))) {
      local_28[0] = 0;
      local_res20 = 0;
      local_res18[0] = '\0';
      lVar5 = plVar4[0xc];
      uVar7 = (**(code **)(*plVar4 + 0xe8))(plVar4,local_28,&local_res20,local_res18);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if ((local_28[0] != 0) || (local_res20 != 0)) {
        uVar10 = 0;
        if ((lVar5 != 0) && (*(ulonglong **)(lVar5 + 0x38) != (ulonglong *)0x0)) {
          uVar10 = **(ulonglong **)(lVar5 + 0x38);
        }
        if ((local_28[0] == 0) || (local_28[0] <= uVar10)) {
          if ((local_res20 != 0) &&
             ((local_res20 <= uVar10 && (param_2 = 0, local_res18[0] != '\0')))) {
            *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffbf;
          }
        }
        else {
          param_2 = 0;
        }
      }
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0x31) != '\0')) {
        *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffbf;
      }
      iVar11 = 0;
      if (param_2 != 0) {
        lVar5 = *(longlong *)(param_1 + 0x18);
        param_2 = (int)((*(float *)(lVar5 + 0xf0) * *(float *)(lVar5 + 0x7c) +
                        (DAT_180b26e1c - *(float *)(lVar5 + 0xf0))) * *(float *)(lVar5 + 0x22c) *
                       *(float *)(*(longlong *)(lVar5 + 0x20) + 0x1f8) * *(float *)(lVar5 + 0x34)) *
                  param_2;
        iVar11 = param_2 / 1000;
        if (*(int *)(param_1 + 0x50) == 1) {
          iVar11 = (int)((ulonglong)((longlong)param_2 * -0x10624dd3) >> 0x20);
          iVar11 = (iVar11 >> 6) - (iVar11 >> 0x1f);
        }
        iVar8 = *(int *)(param_1 + 0x4c) + iVar11;
        iVar6 = 0;
        if (iVar8 != 0) {
          iVar6 = iVar8;
        }
        *(int *)(param_1 + 0x4c) = iVar6;
      }
      if (*(longlong *)(param_1 + 0x28) != 0) {
        uVar3 = *(uint *)(param_1 + 0x38);
        if (((uVar3 & 2) == 0) && (((uVar3 & 4) == 0 || (*(int *)(param_1 + 0x54) == 0)))) {
          uVar3 = *(uint *)(*(longlong *)(param_1 + 0x28) + 0x44);
          if (uVar3 <= *(uint *)(param_1 + 0x4c)) {
            *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffbf;
            *(uint *)(param_1 + 0x4c) = uVar3;
            return 0;
          }
        }
        else {
          while( true ) {
            fVar2 = *(float *)(*(longlong *)(param_1 + 0x18) + 0x22c);
            puVar1 = (uint *)(param_1 + 0x4c);
            if (fVar2 <= 0.0) {
              if (0.0 <= fVar2) goto LAB_1808e2f08;
              uVar9 = *puVar1;
              uVar12 = *(uint *)(param_1 + 0x58);
              if (uVar12 < uVar9) goto LAB_1808e2f08;
            }
            else {
              uVar9 = *puVar1;
              uVar12 = *(uint *)(param_1 + 0x58);
              if (uVar9 < *(int *)(param_1 + 0x5c) + uVar12) goto LAB_1808e2f08;
            }
            if (*(int *)(param_1 + 0x54) == 0) break;
            if ((uVar3 & 2) == 0) {
              if ((uVar3 & 4) != 0) {
                *puVar1 = uVar9 - iVar11;
                *(uint *)(param_1 + 0x50) = (uint)(*(int *)(param_1 + 0x50) == 0);
              }
            }
            else if (fVar2 <= 0.0) {
              *puVar1 = uVar9 + *(int *)(param_1 + 0x5c);
            }
            else {
              *puVar1 = uVar9 - *(int *)(param_1 + 0x5c);
            }
            if (-1 < *(int *)(param_1 + 0x54)) {
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
            }
          }
          if ((*(int *)(param_1 + 0x50) == 0) &&
             (0.0 < *(float *)(*(longlong *)(param_1 + 0x18) + 0x22c))) {
            uVar12 = uVar12 + *(int *)(param_1 + 0x5c);
          }
          *puVar1 = uVar12;
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffffbf;
        }
      }
    }
LAB_1808e2f08:
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_1808e2f20 @ 0x1808e2f20 */

void FUN_1808e2f20(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1808e2fb0();
  if (*(void **)(param_1[1] + 0x540) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0x540));
  }
  FUN_180901280(*(undefined8 *)(param_1[1] + 0x78));
  lVar1 = 0;
  lVar2 = 8;
  do {
    FUN_180902680(param_1[1] + 0x100 + lVar1);
    lVar1 = lVar1 + 0x18;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  free((void *)param_1[1]);
  free((void *)*param_1);
                    /* WARNING: Could not recover jumptable at 0x0001808e2fa3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(param_1);
  return;
}




/* FUN_1808e2fb0 @ 0x1808e2fb0 */

undefined8 FUN_1808e2fb0(longlong *param_1)

{
  void *_Memory;
  FILE *_File;
  longlong lVar1;
  FILE *pFVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (*(int *)*param_1 == 9) {
    return 1;
  }
  FUN_180903bf0(param_1[1] + 0x1080);
  if ((*(int *)(param_1[1] + 0x1dc) != 0) &&
     (_Memory = *(void **)(param_1[1] + 0x2a8), _Memory != (void *)0x0)) {
    free(_Memory);
    *(undefined8 *)(param_1[1] + 0x2a8) = 0;
    *(undefined4 *)(param_1[1] + 0x1dc) = 0;
  }
  FUN_1809012c0(*(undefined8 *)(param_1[1] + 0x78));
  if (*(longlong *)(param_1[1] + 0x80) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x80) + -0x10));
    *(undefined8 *)(param_1[1] + 0x80) = 0;
  }
  if (*(void **)(param_1[1] + 0xfc8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfc8));
    *(undefined8 *)(param_1[1] + 0xc0) = 0;
    *(undefined8 *)(param_1[1] + 0xfc8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x88) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x88) + -0x10));
    *(undefined8 *)(param_1[1] + 0x88) = 0;
  }
  if (*(void **)(param_1[1] + 0xfd0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfd0));
    *(undefined8 *)(param_1[1] + 200) = 0;
    *(undefined8 *)(param_1[1] + 0xfd0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x90) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x90) + -0x10));
    *(undefined8 *)(param_1[1] + 0x90) = 0;
  }
  if (*(void **)(param_1[1] + 0xfd8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfd8));
    *(undefined8 *)(param_1[1] + 0xd0) = 0;
    *(undefined8 *)(param_1[1] + 0xfd8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x98) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x98) + -0x10));
    *(undefined8 *)(param_1[1] + 0x98) = 0;
  }
  if (*(void **)(param_1[1] + 0xfe0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfe0));
    *(undefined8 *)(param_1[1] + 0xd8) = 0;
    *(undefined8 *)(param_1[1] + 0xfe0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xa0) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xa0) + -0x10));
    *(undefined8 *)(param_1[1] + 0xa0) = 0;
  }
  if (*(void **)(param_1[1] + 0xfe8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfe8));
    *(undefined8 *)(param_1[1] + 0xe0) = 0;
    *(undefined8 *)(param_1[1] + 0xfe8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xa8) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xa8) + -0x10));
    *(undefined8 *)(param_1[1] + 0xa8) = 0;
  }
  if (*(void **)(param_1[1] + 0xff0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xff0));
    *(undefined8 *)(param_1[1] + 0xe8) = 0;
    *(undefined8 *)(param_1[1] + 0xff0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xb0) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xb0) + -0x10));
    *(undefined8 *)(param_1[1] + 0xb0) = 0;
  }
  if (*(void **)(param_1[1] + 0xff8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xff8));
    *(undefined8 *)(param_1[1] + 0xf0) = 0;
    *(undefined8 *)(param_1[1] + 0xff8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xb8) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xb8) + -0x10));
    *(undefined8 *)(param_1[1] + 0xb8) = 0;
  }
  if (*(void **)(param_1[1] + 0x1000) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0x1000));
    *(undefined8 *)(param_1[1] + 0xf8) = 0;
    *(undefined8 *)(param_1[1] + 0x1000) = 0;
  }
  *(undefined4 *)(param_1[1] + 0x1c0) = 0;
  *(undefined4 *)(param_1[1] + 0x1c4) = 0;
  if (*(longlong *)(param_1[1] + 0x70) != 0) {
    _File = *(FILE **)(param_1[1] + 0x70);
    pFVar2 = (FILE *)__acrt_iob_func(0);
    if (_File != pFVar2) {
      fclose(_File);
    }
    *(undefined8 *)(param_1[1] + 0x70) = 0;
  }
  lVar1 = param_1[1];
  uVar4 = 1;
  if (*(int *)(lVar1 + 0x1008) != 0) {
    lVar3 = *(longlong *)(lVar1 + 0x218) - *(longlong *)(lVar1 + 0x1080);
    if (lVar3 == 0) {
      lVar3 = *(longlong *)(lVar1 + 0x220) - *(longlong *)(lVar1 + 0x1088);
    }
    uVar4 = 1;
    if (lVar3 != 0) {
      uVar4 = 0;
    }
  }
  *(undefined4 *)(lVar1 + 0x1010) = 0;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = 0;
  *(undefined8 *)(param_1[1] + 0x10) = 0;
  *(undefined8 *)(param_1[1] + 0x18) = 0;
  *(undefined8 *)(param_1[1] + 0x20) = 0;
  *(undefined8 *)(param_1[1] + 0x28) = 0;
  *(undefined8 *)(param_1[1] + 0x30) = 0;
  *(undefined8 *)(param_1[1] + 0x38) = 0;
  *(undefined8 *)(param_1[1] + 0x68) = 0;
  memset((void *)(param_1[1] + 0x340),0,0x200);
  *(undefined4 *)(param_1[1] + 0x340) = 1;
  *(undefined8 *)(param_1[1] + 0x548) = 0;
  *(undefined4 *)(*param_1 + 0x18) = 0;
  *(undefined4 *)*param_1 = 9;
  return uVar4;
}




/* FUN_1808e33d0 @ 0x1808e33d0 */

undefined8 FUN_1808e33d0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = *(code **)(*(longlong *)(param_2 + 8) + 0x10);
  if (pcVar1 != (code *)0x0) {
    iVar2 = (*pcVar1)(param_2,param_3,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x68));
    if (iVar2 == 0) {
      iVar2 = FUN_180901450(*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78));
      if (iVar2 != 0) {
        uVar3 = FUN_180901300(*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78));
        *param_3 = *param_3 - (ulonglong)(uVar3 >> 3);
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1808e3440 @ 0x1808e3440 */

undefined4 FUN_1808e3440(undefined8 *param_1)

{
  return *(undefined4 *)*param_1;
}




/* FUN_1808e3450 @ 0x1808e3450 */

undefined8
FUN_1808e3450(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
             longlong param_5,longlong param_6,longlong param_7,longlong param_8,undefined8 param_9,
             longlong param_10,undefined8 param_11)

{
  longlong *plVar1;
  longlong lVar2;
  void *_Memory;
  int iVar3;
  longlong lVar4;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (*(int *)*param_2 != 9) {
    return 5;
  }
  if ((((param_3 == 0) || (param_8 == 0)) || (param_10 == 0)) ||
     ((param_4 != 0 && (((param_5 == 0 || (param_6 == 0)) || (param_7 == 0)))))) {
    return 2;
  }
  FUN_180901250(param_2[1] + 0xf8c);
  *(code **)(param_2[1] + 0x40) = FUN_180902760;
  *(code **)(param_2[1] + 0x48) = FUN_180903030;
  *(code **)(param_2[1] + 0x50) = FUN_180902760;
  *(code **)(param_2[1] + 0x58) = FUN_180902760;
  *(code **)(param_2[1] + 0x60) = FUN_180901810;
  lVar2 = param_2[1];
  local_78 = *(undefined8 *)(lVar2 + 0xf8c);
  uStack_70 = *(undefined8 *)(lVar2 + 0xf94);
  local_68 = *(undefined8 *)(lVar2 + 0xf9c);
  uStack_60 = *(undefined8 *)(lVar2 + 0xfa4);
  local_58 = *(undefined4 *)(lVar2 + 0xfac);
  uStack_54 = *(undefined4 *)(lVar2 + 0xfb0);
  uStack_50 = *(undefined4 *)(lVar2 + 0xfb4);
  uStack_4c = *(undefined4 *)(lVar2 + 0xfb8);
  local_48 = *(undefined8 *)(lVar2 + 0xfbc);
  iVar3 = FUN_1809013c0(param_1,*(undefined8 *)(lVar2 + 0x78),&local_78,FUN_1808e45c0,param_2);
  if (iVar3 == 0) {
    *(undefined4 *)*param_2 = 8;
  }
  else {
    *(longlong *)param_2[1] = param_3;
    *(longlong *)(param_2[1] + 8) = param_4;
    *(longlong *)(param_2[1] + 0x10) = param_5;
    *(longlong *)(param_2[1] + 0x18) = param_6;
    *(longlong *)(param_2[1] + 0x20) = param_7;
    *(longlong *)(param_2[1] + 0x28) = param_8;
    *(undefined8 *)(param_2[1] + 0x30) = param_9;
    *(longlong *)(param_2[1] + 0x38) = param_10;
    *(undefined8 *)(param_2[1] + 0x68) = param_11;
    *(undefined4 *)(param_2[1] + 0x1cc) = 0;
    *(undefined4 *)(param_2[1] + 0x1c8) = 0;
    *(undefined8 *)(param_2[1] + 0x1d0) = 0;
    *(undefined4 *)(param_2[1] + 0x1d8) = 0;
    *(undefined4 *)(param_2[1] + 0xf88) = 0;
    *(undefined4 *)(param_2[1] + 0x1008) = *(undefined4 *)(*param_2 + 0x18);
    *(undefined4 *)(param_2[1] + 0x1010) = 0;
    *(undefined4 *)(param_2[1] + 0x100c) = 1;
    *(undefined8 *)(param_2[1] + 0x1d0) = 0;
    *(undefined4 *)(param_2[1] + 0x1008) = 0;
    iVar3 = FUN_180901270(*(undefined8 *)(param_2[1] + 0x78));
    if (iVar3 != 0) {
      *(undefined4 *)*param_2 = 2;
      if (*(int *)(param_2[1] + 0x100c) == 0) {
        lVar4 = __acrt_iob_func(0);
        lVar2 = param_2[1];
        if (*(longlong *)(lVar2 + 0x70) == lVar4) {
          return 3;
        }
        if ((*(code **)(lVar2 + 8) != (code *)0x0) &&
           (iVar3 = (**(code **)(lVar2 + 8))(param_2,0,*(undefined8 *)(lVar2 + 0x68)), iVar3 == 1))
        {
          return 3;
        }
      }
      else {
        *(undefined4 *)(param_2[1] + 0x100c) = 0;
      }
      plVar1 = param_2 + 1;
      *(undefined4 *)*param_2 = 0;
      *(undefined4 *)(param_2[1] + 0x1d8) = 0;
      if ((*(int *)(*plVar1 + 0x1dc) != 0) &&
         (_Memory = *(void **)(*plVar1 + 0x2a8), _Memory != (void *)0x0)) {
        free(_Memory);
        *(undefined8 *)(*plVar1 + 0x2a8) = 0;
        *(undefined4 *)(*plVar1 + 0x1dc) = 0;
      }
      *(undefined4 *)(*plVar1 + 0x1008) = *(undefined4 *)(*param_2 + 0x18);
      *(undefined4 *)(*plVar1 + 0x1cc) = 0;
      *(undefined4 *)(*plVar1 + 0x1c8) = 0;
      FUN_180903cb0(*plVar1 + 0x1018);
      *(undefined8 *)(*plVar1 + 0x1ac0) = 0;
      *(undefined4 *)(*plVar1 + 0x1ad0) = 0;
      return 0;
    }
    *(undefined4 *)*param_2 = 8;
  }
  return 3;
}




/* FUN_1808e37d0 @ 0x1808e37d0 */

longlong * FUN_1808e37d0(void)

{
  longlong *_Memory;
  void *pvVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  _Memory = calloc(1,0x10);
  if (_Memory != (longlong *)0x0) {
    pvVar1 = calloc(1,0x1c);
    *_Memory = (longlong)pvVar1;
    if (pvVar1 != (void *)0x0) {
      pvVar1 = calloc(1,0x1ad8);
      _Memory[1] = (longlong)pvVar1;
      if (pvVar1 != (void *)0x0) {
        uVar2 = FUN_180901460();
        *(undefined8 *)((longlong)pvVar1 + 0x78) = uVar2;
        pvVar1 = (void *)_Memory[1];
        if (*(longlong *)((longlong)pvVar1 + 0x78) != 0) {
          *(undefined8 *)((longlong)pvVar1 + 0x550) = 0x10;
          pvVar1 = malloc((ulonglong)(DAT_180a62374 >> 3) * *(longlong *)(_Memory[1] + 0x550));
          *(void **)(_Memory[1] + 0x540) = pvVar1;
          if (pvVar1 != (void *)0x0) {
            lVar4 = 0;
            *(undefined8 *)(_Memory[1] + 0x80) = 0;
            lVar3 = 8;
            *(undefined8 *)(_Memory[1] + 0xc0) = 0;
            *(undefined8 *)(_Memory[1] + 0xfc8) = 0;
            *(undefined8 *)(_Memory[1] + 0x88) = 0;
            *(undefined8 *)(_Memory[1] + 200) = 0;
            *(undefined8 *)(_Memory[1] + 0xfd0) = 0;
            *(undefined8 *)(_Memory[1] + 0x90) = 0;
            *(undefined8 *)(_Memory[1] + 0xd0) = 0;
            *(undefined8 *)(_Memory[1] + 0xfd8) = 0;
            *(undefined8 *)(_Memory[1] + 0x98) = 0;
            *(undefined8 *)(_Memory[1] + 0xd8) = 0;
            *(undefined8 *)(_Memory[1] + 0xfe0) = 0;
            *(undefined8 *)(_Memory[1] + 0xa0) = 0;
            *(undefined8 *)(_Memory[1] + 0xe0) = 0;
            *(undefined8 *)(_Memory[1] + 0xfe8) = 0;
            *(undefined8 *)(_Memory[1] + 0xa8) = 0;
            *(undefined8 *)(_Memory[1] + 0xe8) = 0;
            *(undefined8 *)(_Memory[1] + 0xff0) = 0;
            *(undefined8 *)(_Memory[1] + 0xb0) = 0;
            *(undefined8 *)(_Memory[1] + 0xf0) = 0;
            *(undefined8 *)(_Memory[1] + 0xff8) = 0;
            *(undefined8 *)(_Memory[1] + 0xb8) = 0;
            *(undefined8 *)(_Memory[1] + 0xf8) = 0;
            *(undefined8 *)(_Memory[1] + 0x1000) = 0;
            *(undefined4 *)(_Memory[1] + 0x1c0) = 0;
            *(undefined4 *)(_Memory[1] + 0x1c4) = 0;
            *(undefined4 *)(_Memory[1] + 0x1dc) = 0;
            do {
              FUN_180902750(_Memory[1] + 0x100 + lVar4);
              lVar4 = lVar4 + 0x18;
              lVar3 = lVar3 + -1;
            } while (lVar3 != 0);
            *(undefined8 *)(_Memory[1] + 0x70) = 0;
            *(undefined8 *)_Memory[1] = 0;
            *(undefined8 *)(_Memory[1] + 8) = 0;
            *(undefined8 *)(_Memory[1] + 0x10) = 0;
            *(undefined8 *)(_Memory[1] + 0x18) = 0;
            *(undefined8 *)(_Memory[1] + 0x20) = 0;
            *(undefined8 *)(_Memory[1] + 0x28) = 0;
            *(undefined8 *)(_Memory[1] + 0x30) = 0;
            *(undefined8 *)(_Memory[1] + 0x38) = 0;
            *(undefined8 *)(_Memory[1] + 0x68) = 0;
            memset((void *)(_Memory[1] + 0x340),0,0x200);
            *(undefined4 *)(_Memory[1] + 0x340) = 1;
            *(undefined8 *)(_Memory[1] + 0x548) = 0;
            *(undefined4 *)(*_Memory + 0x18) = 0;
            *(undefined4 *)*_Memory = 9;
            return _Memory;
          }
          FUN_180901280(*(undefined8 *)(_Memory[1] + 0x78));
          pvVar1 = (void *)_Memory[1];
        }
        free(pvVar1);
        free((void *)*_Memory);
        free(_Memory);
        return (longlong *)0x0;
      }
      free((void *)*_Memory);
    }
    free(_Memory);
  }
  return (longlong *)0x0;
}




/* FUN_1808e3ad0 @ 0x1808e3ad0 */

undefined8 FUN_1808e3ad0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int local_res10 [2];
  
  uVar1 = *(uint *)*param_2;
  if (uVar1 < 8) {
    do {
      switch((ulonglong)(&switchD_1808e3b0d::switchdataD_1808e3ba4)[(int)uVar1] + 0x180000000) {
      case 0x1808e3b0f:
        iVar2 = fmod_codec_flac_check_magic(param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        break;
      case 0x1808e3b1e:
        goto switchD_1808e3b0d_caseD_808e3b1e;
      case 0x1808e3b30:
        iVar2 = FUN_1808e4420(param_1,param_2);
        if (iVar2 == 0) {
          return 1;
        }
        break;
      case 0x1808e3b41:
        iVar2 = FUN_1808e46a0(param_1,param_2,local_res10,1);
        if (iVar2 == 0) {
          return 0;
        }
        if (local_res10[0] != 0) {
          return 1;
        }
        break;
      case 0x1808e3b80:
        iVar2 = FUN_1808e5290(param_1,param_2);
        if (iVar2 == 0) {
          return 0;
        }
        return 1;
      case 0x1808e3b8f:
        return 1;
      }
      uVar1 = *(uint *)*param_2;
      if (7 < uVar1) {
        return 0;
      }
    } while( true );
  }
switchD_1808e3b0d_caseD_808e3b1e:
  return 0;
}




/* FUN_1808e3bd0 @ 0x1808e3bd0 */

undefined8 FUN_1808e3bd0(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)*param_2;
  while (uVar1 < 8) {
    switch((ulonglong)(&switchD_1808e3c0e::switchdataD_1808e3c60)[(int)uVar1] + 0x180000000) {
    case 0x1808e3c11:
      iVar2 = fmod_codec_flac_check_magic(param_1,param_2);
      break;
    case 0x1808e3c1e:
      iVar2 = FUN_1808e5290(param_1,param_2);
      break;
    case 0x1808e3c39:
      goto switchD_1808e3c0e_caseD_808e3c39;
    case 0x1808e3c4b:
      return 1;
    }
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = *(uint *)*param_2;
  }
switchD_1808e3c0e_caseD_808e3c39:
  return 0;
}




/* FUN_1808e3c80 @ 0x1808e3c80 */

undefined8 FUN_1808e3c80(undefined8 param_1,undefined8 *param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_res10;
  
  if (((4 < *(uint *)*param_2) || (lVar2 = param_2[1], *(longlong *)(lVar2 + 8) == 0)) ||
     ((*(int *)(lVar2 + 0x1d8) != 0 &&
      ((*(ulonglong *)(lVar2 + 0x210) != 0 && (*(ulonglong *)(lVar2 + 0x210) <= param_3)))))) {
    return 0;
  }
  *(undefined4 *)(lVar2 + 0x1010) = 1;
  *(undefined4 *)(param_2[1] + 0x1008) = 0;
  iVar3 = (**(code **)(param_2[1] + 0x18))(param_2,&local_res10,*(undefined8 *)(param_2[1] + 0x68));
  if (iVar3 != 0) {
    *(undefined4 *)(param_2[1] + 0x1010) = 0;
    return 0;
  }
  uVar1 = *(uint *)*param_2;
  if (uVar1 < 2) {
    while (uVar1 < 8) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(uVar1) {
      case 0:
        iVar3 = fmod_codec_flac_check_magic(param_1,param_2);
        break;
      case 1:
        iVar3 = FUN_1808e5290(param_1,param_2);
      }
      if (iVar3 == 0) break;
      uVar1 = *(uint *)*param_2;
    }
    *(undefined4 *)(param_2[1] + 0x1010) = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1808e70c0(param_1,param_2,local_res10,param_3);
    *(undefined4 *)(param_2[1] + 0x1010) = 0;
  }
  return uVar4;
}




/* FUN_1808e3e00 @ 0x1808e3e00 */

undefined8 FUN_1808e3e00(undefined8 *param_1,int param_2)

{
  if (*(int *)*param_1 != 9) {
    return 0;
  }
  ((int *)*param_1)[6] = param_2;
  return 1;
}




/* FUN_1808e3e20 @ 0x1808e3e20 */

undefined8 FUN_1808e3e20(undefined8 *param_1,uint param_2)

{
  if ((param_2 < 0x7f) && (*(int *)*param_1 == 9)) {
    *(undefined4 *)(param_1[1] + 0x340 + (longlong)(int)param_2 * 4) = 1;
    if (param_2 == 2) {
      *(undefined8 *)(param_1[1] + 0x548) = 0;
    }
    return 1;
  }
  return 0;
}




/* FUN_1808e3e60 @ 0x1808e3e60 */

undefined8 FUN_1808e3e60(undefined8 *param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar7;
  undefined8 *puVar6;
  
  lVar7 = param_1[1];
  if ((param_2 <= *(uint *)(lVar7 + 0x1c0)) && (param_3 <= *(uint *)(lVar7 + 0x1c4))) {
    return 1;
  }
  if (*(longlong *)(lVar7 + 0x80) != 0) {
    free((void *)(*(longlong *)(lVar7 + 0x80) + -0x10));
    *(undefined8 *)(param_1[1] + 0x80) = 0;
  }
  if (*(void **)(param_1[1] + 0xfc8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfc8));
    *(undefined8 *)(param_1[1] + 0xc0) = 0;
    *(undefined8 *)(param_1[1] + 0xfc8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x88) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x88) + -0x10));
    *(undefined8 *)(param_1[1] + 0x88) = 0;
  }
  if (*(void **)(param_1[1] + 0xfd0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfd0));
    *(undefined8 *)(param_1[1] + 200) = 0;
    *(undefined8 *)(param_1[1] + 0xfd0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x90) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x90) + -0x10));
    *(undefined8 *)(param_1[1] + 0x90) = 0;
  }
  if (*(void **)(param_1[1] + 0xfd8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfd8));
    *(undefined8 *)(param_1[1] + 0xd0) = 0;
    *(undefined8 *)(param_1[1] + 0xfd8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0x98) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0x98) + -0x10));
    *(undefined8 *)(param_1[1] + 0x98) = 0;
  }
  if (*(void **)(param_1[1] + 0xfe0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfe0));
    *(undefined8 *)(param_1[1] + 0xd8) = 0;
    *(undefined8 *)(param_1[1] + 0xfe0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xa0) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xa0) + -0x10));
    *(undefined8 *)(param_1[1] + 0xa0) = 0;
  }
  if (*(void **)(param_1[1] + 0xfe8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xfe8));
    *(undefined8 *)(param_1[1] + 0xe0) = 0;
    *(undefined8 *)(param_1[1] + 0xfe8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xa8) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xa8) + -0x10));
    *(undefined8 *)(param_1[1] + 0xa8) = 0;
  }
  if (*(void **)(param_1[1] + 0xff0) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xff0));
    *(undefined8 *)(param_1[1] + 0xe8) = 0;
    *(undefined8 *)(param_1[1] + 0xff0) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xb0) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xb0) + -0x10));
    *(undefined8 *)(param_1[1] + 0xb0) = 0;
  }
  if (*(void **)(param_1[1] + 0xff8) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0xff8));
    *(undefined8 *)(param_1[1] + 0xf0) = 0;
    *(undefined8 *)(param_1[1] + 0xff8) = 0;
  }
  if (*(longlong *)(param_1[1] + 0xb8) != 0) {
    free((void *)(*(longlong *)(param_1[1] + 0xb8) + -0x10));
    *(undefined8 *)(param_1[1] + 0xb8) = 0;
  }
  if (*(void **)(param_1[1] + 0x1000) != (void *)0x0) {
    free(*(void **)(param_1[1] + 0x1000));
    *(undefined8 *)(param_1[1] + 0xf8) = 0;
    *(undefined8 *)(param_1[1] + 0x1000) = 0;
  }
  if (param_3 != 0) {
    uVar1 = (ulonglong)param_2 + 4;
    lVar7 = 0x80;
    puVar6 = (undefined8 *)0x0;
    if (uVar1 < 4) {
LAB_1808e41f5:
      *(undefined4 *)*param_1 = 8;
      return 0;
    }
    do {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar1;
      puVar4 = (undefined8 *)0x0;
      if (3 < SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar2,0)) {
        puVar4 = malloc(uVar1 * 4);
      }
      if (puVar4 == (undefined8 *)0x0) goto LAB_1808e41f5;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 **)(lVar7 + param_1[1]) = puVar4 + 2;
      iVar3 = FUN_1809047d0((ulonglong)param_2,param_1[1] + 0xfc8 + (longlong)puVar6 * 8,
                            param_1[1] + 0xc0 + (longlong)puVar6 * 8);
      if (iVar3 == 0) goto LAB_1808e41f5;
      uVar5 = (int)puVar6 + 1;
      puVar6 = (undefined8 *)(ulonglong)uVar5;
      lVar7 = lVar7 + 8;
    } while (uVar5 < param_3);
  }
  *(uint *)(param_1[1] + 0x1c0) = param_2;
  *(uint *)(param_1[1] + 0x1c4) = param_3;
  return 1;
}




/* fmod_codec_flac_check_magic @ 0x1808e4210 */

undefined8 fmod_codec_flac_check_magic(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_res18 [2];
  uint local_res20 [2];
  
  uVar7 = 0;
  uVar8 = 0;
  uVar6 = 1;
  do {
    uVar4 = 0;
    do {
      while( true ) {
        while( true ) {
          lVar1 = param_2[1];
          if (*(int *)(lVar1 + 0xf88) == 0) {
            iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(lVar1 + 0x78),local_res18,8);
            if (iVar2 == 0) {
              return 0;
            }
          }
          else {
            local_res18[0] = (uint)*(byte *)(lVar1 + 0xfc6);
            *(undefined4 *)(lVar1 + 0xf88) = 0;
          }
          if (local_res18[0] != (byte)"fLaCCaLf "[uVar4]) break;
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
          uVar8 = uVar7;
          uVar6 = 1;
          if (3 < uVar3) {
            *(undefined4 *)*param_2 = 1;
            return 1;
          }
        }
        if (local_res18[0] == (byte)(&DAT_180cf05d0)[uVar8]) break;
        uVar8 = 0;
        if (local_res18[0] == 0xff) {
          *(undefined1 *)(param_2[1] + 0xfc4) = 0xff;
          iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,8);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_res18[0] == 0xff) {
            *(undefined1 *)(param_2[1] + 0xfc6) = 0xff;
            *(undefined4 *)(param_2[1] + 0xf88) = 1;
          }
          else if ((local_res18[0] & 0xfffffffc) == 0xf8) {
            *(char *)(param_2[1] + 0xfc5) = (char)local_res18[0];
            *(undefined4 *)*param_2 = 3;
            return 1;
          }
        }
        uVar4 = 0;
        if ((uVar6 != 0) && (lVar1 = param_2[1], uVar6 = uVar7, *(int *)(lVar1 + 0x1010) == 0)) {
          (**(code **)(lVar1 + 0x38))(param_2,0,*(undefined8 *)(lVar1 + 0x68));
        }
      }
      uVar8 = uVar8 + 1;
      uVar4 = 0;
    } while (uVar8 != 3);
    iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res20,0x18);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = 0;
    uVar5 = 0;
    do {
      iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res20,8);
      if (iVar2 == 0) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      uVar3 = local_res20[0] & 0x7f | uVar3 << 7;
    } while (uVar5 < 4);
    iVar2 = FUN_180902220(param_1,*(undefined8 *)(param_2[1] + 0x78),uVar3);
  } while (iVar2 != 0);
  return 0;
}




/* FUN_1808e4420 @ 0x1808e4420 */

undefined8 FUN_1808e4420(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_res10 [2];
  
  lVar1 = param_2[1];
  if (((*(int *)(lVar1 + 0x1d8) != 0) && (*(ulonglong *)(lVar1 + 0x210) != 0)) &&
     (*(ulonglong *)(lVar1 + 0x210) <= *(ulonglong *)(lVar1 + 0x1d0))) {
    *(undefined4 *)*param_2 = 4;
    return 1;
  }
  iVar4 = FUN_180901450(*(undefined8 *)(lVar1 + 0x78));
  if (iVar4 == 0) {
    uVar2 = *(undefined8 *)(param_2[1] + 0x78);
    uVar5 = FUN_180901260(uVar2);
    iVar4 = FUN_1809015f0(param_1,uVar2,local_res10,uVar5);
    if (iVar4 == 0) {
      return 0;
    }
  }
  bVar3 = true;
  do {
    lVar1 = param_2[1];
    if (*(int *)(lVar1 + 0xf88) == 0) {
      iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(lVar1 + 0x78),local_res10,8);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      local_res10[0] = (uint)*(byte *)(lVar1 + 0xfc6);
      *(undefined4 *)(lVar1 + 0xf88) = 0;
    }
    if (local_res10[0] == 0xff) {
      *(undefined1 *)(param_2[1] + 0xfc4) = 0xff;
      iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,8);
      if (iVar4 == 0) {
        return 0;
      }
      if (local_res10[0] == 0xff) {
        *(undefined1 *)(param_2[1] + 0xfc6) = 0xff;
        *(undefined4 *)(param_2[1] + 0xf88) = 1;
      }
      else if ((local_res10[0] & 0xfffffffc) == 0xf8) {
        *(char *)(param_2[1] + 0xfc5) = (char)local_res10[0];
        *(undefined4 *)*param_2 = 3;
        return 1;
      }
    }
    if ((bVar3) && (lVar1 = param_2[1], bVar3 = false, *(int *)(lVar1 + 0x1010) == 0)) {
      (**(code **)(lVar1 + 0x38))(param_2,0,*(undefined8 *)(lVar1 + 0x68));
    }
  } while( true );
}




/* FUN_1808e45c0 @ 0x1808e45c0 */

undefined8
FUN_1808e45c0(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined8 *param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  
  pcVar1 = *(code **)(param_4[1] + 0x20);
  if (pcVar1 != (code *)0x0) {
    iVar3 = (*pcVar1)(param_4,*(undefined8 *)(param_4[1] + 0x68));
    if (iVar3 != 0) {
      *param_3 = 0;
      goto LAB_1808e45f9;
    }
  }
  if ((*param_3 != 0) &&
     ((puVar2 = (undefined8 *)param_4[1], *(int *)(puVar2 + 0x202) == 0 ||
      (*(uint *)(puVar2 + 0x35a) < 0x15)))) {
    iVar3 = (*(code *)*puVar2)(param_4,param_2,param_3,puVar2[0xd]);
    if (iVar3 != 2) {
      if (*param_3 == 0) {
        if (iVar3 == 1) {
LAB_1808e45f9:
          *(undefined4 *)*param_4 = 4;
          return 0;
        }
        pcVar1 = *(code **)(param_4[1] + 0x20);
        if (pcVar1 != (code *)0x0) {
          iVar3 = (*pcVar1)(param_4,*(undefined8 *)(param_4[1] + 0x68));
          if (iVar3 != 0) goto LAB_1808e45f9;
        }
      }
      return 1;
    }
  }
  *(undefined4 *)*param_4 = 7;
  return 0;
}




/* FUN_1808e46a0 @ 0x1808e46a0 */

undefined8 FUN_1808e46a0(undefined8 param_1,longlong *param_2,undefined4 *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int local_res10 [2];
  uint local_res18 [4];
  
  uVar11 = 0;
  *param_3 = 0;
  lVar7 = param_2[1];
  uVar10 = *(uint *)(&DAT_180cf5f50 + (ulonglong)*(byte *)(lVar7 + 0xfc4) * 4);
  FUN_1809020e0(*(undefined8 *)(lVar7 + 0x78),
                CONCAT22((short)(uVar10 >> 0x10),
                         (short)uVar10 << 8 ^
                         *(ushort *)
                          (&DAT_180cf5f50 +
                          ((ulonglong)*(byte *)(lVar7 + 0xfc5) ^ (ulonglong)(uVar10 >> 8)) * 4)));
  iVar5 = FUN_1808e4ad0(param_1,param_2);
  if (iVar5 != 0) {
    if (*(int *)*param_2 == 2) {
      return 1;
    }
    iVar5 = FUN_1808e3e60(param_2,*(undefined4 *)(param_2[1] + 0x558),
                          *(undefined4 *)(param_2[1] + 0x560));
    if (iVar5 != 0) {
      lVar7 = param_2[1];
      uVar13 = uVar11;
      if (*(int *)(lVar7 + 0x560) != 0) {
        do {
          iVar5 = *(int *)(lVar7 + 0x568);
          iVar2 = *(int *)(lVar7 + 0x564);
          iVar12 = (int)uVar13;
          iVar15 = iVar5;
          if (iVar2 == 1) {
            if (iVar12 == 1) {
              iVar15 = iVar5 + 1;
            }
          }
          else if (iVar2 == 2) {
            iVar15 = iVar5 + 1;
            if (iVar12 != 0) {
              iVar15 = iVar5;
            }
          }
          else if ((iVar2 == 3) && (iVar15 = iVar5 + 1, iVar12 != 1)) {
            iVar15 = iVar5;
          }
          iVar5 = FUN_1808e66d0(param_1,param_2,uVar13,iVar15,param_4);
          if (iVar5 == 0) {
            return 0;
          }
          if (*(int *)*param_2 == 2) {
            return 1;
          }
          lVar7 = param_2[1];
          uVar13 = (ulonglong)(iVar12 + 1U);
        } while (iVar12 + 1U < *(uint *)(lVar7 + 0x560));
      }
      iVar5 = FUN_180901450(*(undefined8 *)(lVar7 + 0x78));
      if (iVar5 == 0) {
        local_res10[0] = 0;
        uVar3 = *(undefined8 *)(param_2[1] + 0x78);
        uVar6 = FUN_180901260(uVar3);
        iVar5 = FUN_1809015f0(param_1,uVar3,local_res10,uVar6);
        if (iVar5 == 0) {
          return 0;
        }
        if (local_res10[0] != 0) {
          lVar7 = param_2[1];
          if (*(int *)(lVar7 + 0x1010) == 0) {
            (**(code **)(lVar7 + 0x38))(param_2,0,*(undefined8 *)(lVar7 + 0x68));
          }
          *(undefined4 *)*param_2 = 2;
        }
      }
      if (*(int *)*param_2 == 2) {
        return 1;
      }
      uVar4 = FUN_180901320(*(undefined8 *)(param_2[1] + 0x78));
      iVar5 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a62314);
      if (iVar5 != 0) {
        if (uVar4 == local_res18[0]) {
          if (param_4 != 0) {
            lVar7 = param_2[1];
            iVar5 = *(int *)(lVar7 + 0x564);
            if (iVar5 == 1) {
              if (*(int *)(lVar7 + 0x558) != 0) {
                do {
                  lVar1 = uVar11 * 4;
                  piVar8 = (int *)(*(longlong *)(lVar7 + 0x88) + lVar1);
                  uVar10 = (int)uVar11 + 1;
                  uVar11 = (ulonglong)uVar10;
                  *piVar8 = *(int *)(*(longlong *)(lVar7 + 0x80) + lVar1) - *piVar8;
                  lVar7 = param_2[1];
                } while (uVar10 < *(uint *)(lVar7 + 0x558));
              }
            }
            else if (iVar5 == 2) {
              if (*(int *)(lVar7 + 0x558) != 0) {
                do {
                  lVar1 = uVar11 * 4;
                  piVar8 = (int *)(*(longlong *)(lVar7 + 0x80) + lVar1);
                  uVar10 = (int)uVar11 + 1;
                  uVar11 = (ulonglong)uVar10;
                  *piVar8 = *piVar8 + *(int *)(*(longlong *)(lVar7 + 0x88) + lVar1);
                  lVar7 = param_2[1];
                } while (uVar10 < *(uint *)(lVar7 + 0x558));
              }
            }
            else if ((iVar5 == 3) && (*(int *)(lVar7 + 0x558) != 0)) {
              do {
                lVar1 = uVar11 * 4;
                uVar9 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar9;
                uVar10 = *(uint *)(lVar1 + *(longlong *)(lVar7 + 0x88));
                uVar14 = *(int *)(*(longlong *)(lVar7 + 0x80) + lVar1) * 2 | uVar10 & 1;
                *(int *)(*(longlong *)(lVar7 + 0x80) + lVar1) = (int)(uVar10 + uVar14) >> 1;
                *(int *)(lVar1 + *(longlong *)(param_2[1] + 0x88)) = (int)(uVar14 - uVar10) >> 1;
                lVar7 = param_2[1];
              } while (uVar9 < *(uint *)(lVar7 + 0x558));
            }
          }
        }
        else {
          lVar7 = param_2[1];
          if (*(int *)(lVar7 + 0x1010) == 0) {
            (**(code **)(lVar7 + 0x38))(param_2,2,*(undefined8 *)(lVar7 + 0x68));
            lVar7 = param_2[1];
          }
          if ((param_4 != 0) && (*(int *)(lVar7 + 0x560) != 0)) {
            do {
              memset(*(void **)(lVar7 + 0x80 + uVar11 * 8),0,
                     (ulonglong)*(uint *)(lVar7 + 0x558) << 2);
              lVar7 = param_2[1];
              uVar10 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar10;
            } while (uVar10 < *(uint *)(lVar7 + 0x560));
          }
        }
        *param_3 = 1;
        iVar5 = *(int *)(param_2[1] + 0x1cc);
        if (iVar5 != 0) {
          *(int *)(param_2[1] + 0x1c8) = iVar5;
        }
        *(undefined4 *)(*param_2 + 4) = *(undefined4 *)(param_2[1] + 0x560);
        *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(param_2[1] + 0x564);
        *(undefined4 *)(*param_2 + 0xc) = *(undefined4 *)(param_2[1] + 0x568);
        *(undefined4 *)(*param_2 + 0x10) = *(undefined4 *)(param_2[1] + 0x55c);
        *(undefined4 *)(*param_2 + 0x14) = *(undefined4 *)(param_2[1] + 0x558);
        lVar7 = param_2[1];
        *(ulonglong *)(lVar7 + 0x1d0) =
             (ulonglong)*(uint *)(lVar7 + 0x558) + *(longlong *)(lVar7 + 0x570);
        if ((param_4 == 0) ||
           (iVar5 = FUN_1808e7610(param_2,param_2[1] + 0x558,param_2[1] + 0x80), iVar5 == 0)) {
          *(undefined4 *)*param_2 = 2;
          return 1;
        }
      }
    }
  }
  return 0;
}




/* FUN_1808e4ad0 @ 0x1808e4ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808e4ad0(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined1 auStack_98 [32];
  uint *local_78;
  uint local_68;
  uint local_64;
  uint local_60 [2];
  longlong local_58;
  byte local_50 [16];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  bVar13 = 0;
  local_64 = 0;
  local_50[0] = *(byte *)(param_2[1] + 0xfc4);
  local_50[1] = *(byte *)(param_2[1] + 0xfc5);
  bVar12 = local_50[1] >> 1 & 1;
  local_60[0] = 2;
  uVar10 = 0;
  do {
    iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_68,8);
    if (iVar4 == 0) goto LAB_1808e51c5;
    if (local_68 == 0xff) {
      *(undefined1 *)(param_2[1] + 0xfc6) = 0xff;
      *(undefined4 *)(param_2[1] + 0xf88) = 1;
      lVar8 = param_2[1];
      iVar4 = *(int *)(lVar8 + 0x1010);
      goto LAB_1808e51a7;
    }
    uVar10 = uVar10 + 1;
    local_50[local_60[0]] = (byte)local_68;
    local_60[0] = local_60[0] + 1;
  } while (uVar10 < 2);
  bVar1 = local_50[2] >> 4;
  bVar14 = 1;
  bVar11 = 0;
  switch(bVar1) {
  case 0:
    bVar12 = 1;
    bVar11 = bVar13;
    break;
  case 1:
    *(undefined4 *)(param_2[1] + 0x558) = 0xc0;
    bVar11 = bVar13;
    break;
  case 2:
  case 3:
  case 4:
  case 5:
    cVar2 = -2;
    iVar4 = 0x240;
    goto LAB_1808e4bd8;
  case 6:
  case 7:
    bVar11 = bVar1;
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    cVar2 = -8;
    iVar4 = 0x100;
LAB_1808e4bd8:
    *(int *)(param_2[1] + 0x558) = iVar4 << (bVar1 + cVar2 & 0x1f);
    bVar11 = bVar13;
  }
  local_68 = local_50[2] & 0xf;
  uVar10 = local_64;
  bVar13 = bVar12;
  switch(local_68) {
  case 0:
    lVar8 = param_2[1];
    bVar13 = bVar14;
    if (*(int *)(lVar8 + 0x1d8) != 0) {
      *(undefined4 *)(lVar8 + 0x55c) = *(undefined4 *)(lVar8 + 0x200);
      bVar13 = bVar12;
    }
    break;
  case 1:
    *(undefined4 *)(param_2[1] + 0x55c) = 0x15888;
    break;
  case 2:
    *(undefined4 *)(param_2[1] + 0x55c) = 0x2b110;
    break;
  case 3:
    *(undefined4 *)(param_2[1] + 0x55c) = 0x2ee00;
    break;
  case 4:
    *(undefined4 *)(param_2[1] + 0x55c) = 8000;
    break;
  case 5:
    *(undefined4 *)(param_2[1] + 0x55c) = 16000;
    break;
  case 6:
    *(undefined4 *)(param_2[1] + 0x55c) = 0x5622;
    break;
  case 7:
    *(undefined4 *)(param_2[1] + 0x55c) = 24000;
    break;
  case 8:
    *(undefined4 *)(param_2[1] + 0x55c) = 32000;
    break;
  case 9:
    *(undefined4 *)(param_2[1] + 0x55c) = 0xac44;
    break;
  case 10:
    *(undefined4 *)(param_2[1] + 0x55c) = 48000;
    break;
  case 0xb:
    *(undefined4 *)(param_2[1] + 0x55c) = 96000;
    break;
  case 0xc:
  case 0xd:
  case 0xe:
    uVar10 = local_68;
    break;
  case 0xf:
    lVar8 = param_2[1];
    if (*(int *)(lVar8 + 0x1010) == 0) {
      (**(code **)(lVar8 + 0x38))(param_2,1,*(undefined8 *)(lVar8 + 0x68));
    }
    *(undefined4 *)*param_2 = 2;
    return 1;
  }
  bVar12 = local_50[3] >> 4;
  if ((bVar12 & 8) == 0) {
    *(uint *)(param_2[1] + 0x560) = bVar12 + 1;
    *(undefined4 *)(param_2[1] + 0x564) = 0;
    bVar14 = bVar13;
  }
  else {
    *(undefined4 *)(param_2[1] + 0x560) = 2;
    uVar5 = bVar12 & 7;
    if ((bVar12 & 7) == 0) {
      *(undefined4 *)(param_2[1] + 0x564) = 1;
      bVar14 = bVar13;
    }
    else if (uVar5 == 1) {
      *(undefined4 *)(param_2[1] + 0x564) = 2;
      bVar14 = bVar13;
    }
    else if (uVar5 == 2) {
      *(undefined4 *)(param_2[1] + 0x564) = 3;
      bVar14 = bVar13;
    }
  }
  local_68 = local_50[3] >> 1 & 7;
  switch(local_68) {
  case 0:
    lVar8 = param_2[1];
    if (*(int *)(lVar8 + 0x1d8) == 0) goto switchD_1808e4dc0_caseD_3;
    *(undefined4 *)(lVar8 + 0x568) = *(undefined4 *)(lVar8 + 0x208);
    break;
  case 1:
    *(undefined4 *)(param_2[1] + 0x568) = 8;
    break;
  case 2:
    *(undefined4 *)(param_2[1] + 0x568) = 0xc;
    break;
  case 3:
  case 7:
switchD_1808e4dc0_caseD_3:
    bVar14 = 1;
    break;
  case 4:
    *(undefined4 *)(param_2[1] + 0x568) = 0x10;
    break;
  case 5:
    *(undefined4 *)(param_2[1] + 0x568) = 0x14;
    break;
  case 6:
    *(undefined4 *)(param_2[1] + 0x568) = 0x18;
  }
  if ((local_50[3] & 1) != 0) {
    bVar14 = 1;
  }
  if (((local_50[1] & 1) == 0) &&
     ((lVar8 = param_2[1], *(int *)(lVar8 + 0x1d8) == 0 ||
      (*(int *)(lVar8 + 0x1f0) == *(int *)(lVar8 + 500))))) {
    local_78 = local_60;
    iVar4 = FUN_180901e20(param_1,*(undefined8 *)(lVar8 + 0x78),&local_68,local_50);
    if (iVar4 == 0) goto LAB_1808e51c5;
    lVar8 = param_2[1];
    if (local_68 != 0xffffffff) {
      *(undefined4 *)(lVar8 + 0x56c) = 0;
      *(uint *)(param_2[1] + 0x570) = local_68;
      goto LAB_1808e4f15;
    }
LAB_1808e4ed5:
    *(byte *)(lVar8 + 0xfc6) = local_50[local_60[0] - 1];
    *(undefined4 *)(param_2[1] + 0xf88) = 1;
    lVar8 = param_2[1];
    iVar4 = *(int *)(lVar8 + 0x1010);
LAB_1808e51a7:
    if (iVar4 != 0) goto LAB_1808e51b8;
    pcVar6 = *(code **)(lVar8 + 0x38);
    uVar7 = *(undefined8 *)(lVar8 + 0x68);
LAB_1808e51b1:
    uVar9 = 1;
LAB_1808e51b3:
    (*pcVar6)(param_2,uVar9,uVar7);
LAB_1808e51b8:
    *(undefined4 *)*param_2 = 2;
LAB_1808e51c1:
    uVar7 = 1;
  }
  else {
    local_78 = local_60;
    iVar4 = FUN_180901f60(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_58,local_50);
    if (iVar4 != 0) {
      lVar8 = param_2[1];
      if (local_58 == -1) goto LAB_1808e4ed5;
      *(undefined4 *)(lVar8 + 0x56c) = 1;
      *(longlong *)(param_2[1] + 0x570) = local_58;
LAB_1808e4f15:
      if (bVar11 != 0) {
        iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_68,8);
        if (iVar4 == 0) goto LAB_1808e51c5;
        local_50[local_60[0]] = (byte)local_68;
        local_60[0] = local_60[0] + 1;
        if (bVar11 == 7) {
          iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_64,8);
          if (iVar4 == 0) goto LAB_1808e51c5;
          local_50[local_60[0]] = (byte)local_64;
          local_60[0] = local_60[0] + 1;
          local_68 = local_68 << 8 | local_64;
        }
        *(uint *)(param_2[1] + 0x558) = local_68 + 1;
      }
      if (uVar10 != 0) {
        iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_68,8);
        if (iVar4 == 0) goto LAB_1808e51c5;
        local_50[local_60[0]] = (byte)local_68;
        local_60[0] = local_60[0] + 1;
        if (uVar10 == 0xc) {
          *(uint *)(param_2[1] + 0x55c) = local_68 * 1000;
        }
        else {
          iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_64,8);
          if (iVar4 == 0) goto LAB_1808e51c5;
          local_50[local_60[0]] = (byte)local_64;
          local_68 = local_68 << 8 | local_64;
          local_60[0] = local_60[0] + 1;
          if (uVar10 == 0xd) {
            *(uint *)(param_2[1] + 0x55c) = local_68;
          }
          else {
            *(uint *)(param_2[1] + 0x55c) = local_68 * 10;
          }
        }
      }
      iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_68,8);
      if (iVar4 != 0) {
        cVar2 = (char)local_68;
        cVar3 = FUN_1809024e0(local_50,local_60[0]);
        lVar8 = param_2[1];
        if (cVar3 != cVar2) {
          if (*(int *)(lVar8 + 0x1010) == 0) {
            pcVar6 = *(code **)(lVar8 + 0x38);
            uVar7 = *(undefined8 *)(lVar8 + 0x68);
            goto LAB_1808e51b1;
          }
          goto LAB_1808e51b8;
        }
        *(undefined4 *)(lVar8 + 0x1cc) = 0;
        lVar8 = param_2[1];
        if (*(int *)(lVar8 + 0x56c) != 0) goto LAB_1808e514e;
        local_68 = *(uint *)(lVar8 + 0x570);
        *(undefined4 *)(lVar8 + 0x56c) = 1;
        lVar8 = param_2[1];
        uVar10 = *(uint *)(lVar8 + 0x1c8);
        if (uVar10 == 0) {
          if (*(int *)(lVar8 + 0x1d8) == 0) {
            if (local_68 != 0) {
              uVar10 = *(uint *)(lVar8 + 0x558);
              goto LAB_1808e5143;
            }
            *(undefined8 *)(lVar8 + 0x570) = 0;
            *(undefined4 *)(param_2[1] + 0x1cc) = *(undefined4 *)(param_2[1] + 0x558);
            goto LAB_1808e514e;
          }
          if (*(uint *)(lVar8 + 0x1f0) == *(uint *)(lVar8 + 500)) {
            *(ulonglong *)(lVar8 + 0x570) =
                 (ulonglong)*(uint *)(lVar8 + 0x1f0) * (ulonglong)local_68;
            *(undefined4 *)(param_2[1] + 0x1cc) = *(undefined4 *)(param_2[1] + 500);
            goto LAB_1808e514e;
          }
LAB_1808e5153:
          lVar8 = param_2[1];
          if (*(int *)(lVar8 + 0x1010) != 0) {
            *(int *)(lVar8 + 0x1ad0) = *(int *)(lVar8 + 0x1ad0) + 1;
            *(undefined4 *)*param_2 = 2;
            return 1;
          }
          pcVar6 = *(code **)(lVar8 + 0x38);
          uVar9 = 3;
          uVar7 = *(undefined8 *)(lVar8 + 0x68);
          goto LAB_1808e51b3;
        }
LAB_1808e5143:
        *(ulonglong *)(lVar8 + 0x570) = (ulonglong)uVar10 * (ulonglong)local_68;
LAB_1808e514e:
        if (bVar14 != 0) goto LAB_1808e5153;
        goto LAB_1808e51c1;
      }
    }
LAB_1808e51c5:
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_1808e5290 @ 0x1808e5290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1808e5290(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  bool bVar9;
  undefined1 auStack_138 [32];
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  int local_108;
  undefined8 local_100;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  undefined1 local_ec [4];
  void *local_e8;
  void *local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  void *local_d0;
  void *local_b8;
  uint local_54;
  void *local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_100 = param_1;
  iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_10c,DAT_180a62498);
  if (iVar2 == 0) {
    return 0;
  }
  bVar9 = local_10c != 0;
  uVar7 = (uint)bVar9;
  local_110 = uVar7;
  iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_118,DAT_180a6249c);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_114,DAT_180a624a0);
  uVar6 = local_118;
  if (iVar2 == 0) {
    return 0;
  }
  if (local_118 == 0) {
    iVar2 = FUN_1808e5fb0(param_1,param_2,bVar9,local_114);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(param_2[1] + 0x1d8) = 1;
    lVar1 = param_2[1];
    if ((*(longlong *)(lVar1 + 0x218) == 0) && (*(longlong *)(lVar1 + 0x220) == 0)) {
      *(undefined4 *)(lVar1 + 0x1008) = 0;
    }
    lVar1 = param_2[1];
    if (((*(int *)(lVar1 + 0x1010) == 0) && (*(int *)(lVar1 + 0x340) != 0)) &&
       (*(code **)(lVar1 + 0x30) != (code *)0x0)) {
      (**(code **)(lVar1 + 0x30))(param_2,lVar1 + 0x1e0,*(undefined8 *)(lVar1 + 0x68));
    }
    goto switchD_1808e56b1_caseD_1;
  }
  if (local_118 == 3) {
    iVar2 = FUN_1808e5de0(param_1,param_2,bVar9,local_114);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(param_2[1] + 0x1dc) = 1;
    lVar1 = param_2[1];
    if (((*(int *)(lVar1 + 0x1010) == 0) && (*(int *)(lVar1 + 0x34c) != 0)) &&
       (*(code **)(lVar1 + 0x30) != (code *)0x0)) {
      (**(code **)(lVar1 + 0x30))(param_2,lVar1 + 0x290,*(undefined8 *)(lVar1 + 0x68));
    }
    goto switchD_1808e56b1_caseD_1;
  }
  lVar1 = param_2[1];
  local_108 = *(int *)(lVar1 + 0x340 + (ulonglong)local_118 * 4);
  bVar9 = local_108 == 0;
  memset(local_ec,0,0xa4);
  local_f8 = uVar6;
  local_f0 = local_114;
  uVar3 = local_114;
  local_f4 = uVar7;
  if (uVar6 == 2) {
    iVar2 = FUN_180901480(param_1,*(undefined8 *)(lVar1 + 0x78),&local_e8,DAT_180a62374 >> 3);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_114 < DAT_180a62374 >> 3) goto LAB_1808e565d;
    uVar3 = local_114 - (DAT_180a62374 >> 3);
    uVar5 = *(ulonglong *)(param_2[1] + 0x548);
    uVar7 = local_110;
    if (uVar5 != 0) {
      pvVar8 = *(void **)(param_2[1] + 0x540);
      uVar4 = 0;
      uVar6 = DAT_180a62374 >> 3;
      do {
        iVar2 = memcmp(pvVar8,&local_e8,(ulonglong)uVar6);
        param_1 = local_100;
        uVar7 = local_110;
        if (iVar2 == 0) {
          bVar9 = local_108 != 0;
          break;
        }
        uVar4 = uVar4 + 1;
        pvVar8 = (void *)((longlong)pvVar8 + (ulonglong)uVar6);
      } while (uVar4 < uVar5);
    }
  }
  if (bVar9) {
    iVar2 = FUN_180902220(param_1,*(undefined8 *)(param_2[1] + 0x78),uVar3);
    if (iVar2 == 0) {
      return 0;
    }
    goto switchD_1808e56b1_caseD_1;
  }
  switch(local_118) {
  case 0:
  case 3:
    goto switchD_1808e558f_caseD_0;
  case 1:
    iVar2 = FUN_180902220(param_1,*(undefined8 *)(param_2[1] + 0x78),uVar3);
    break;
  case 2:
    if (uVar3 != 0) {
      pvVar8 = malloc((ulonglong)uVar3);
      local_e0 = pvVar8;
joined_r0x0001808e5657:
      if (pvVar8 == (void *)0x0) {
LAB_1808e565d:
        *(undefined4 *)*param_2 = 8;
        return 0;
      }
      iVar2 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),pvVar8,uVar3);
      break;
    }
    local_e0 = (void *)0x0;
    goto switchD_1808e558f_caseD_0;
  case 4:
    iVar2 = FUN_1808e6200(param_1,param_2,&local_e8);
    break;
  case 5:
    iVar2 = FUN_1808e5820(param_1,param_2,&local_e8);
    break;
  case 6:
    iVar2 = FUN_1808e5b80(param_1,param_2,&local_e8);
    break;
  default:
    if (uVar3 != 0) {
      pvVar8 = malloc((ulonglong)uVar3);
      local_e8 = pvVar8;
      goto joined_r0x0001808e5657;
    }
    local_e8 = (void *)0x0;
    goto switchD_1808e558f_caseD_0;
  }
  if (iVar2 == 0) {
    return 0;
  }
switchD_1808e558f_caseD_0:
  lVar1 = param_2[1];
  if ((*(int *)(lVar1 + 0x1010) == 0) && (*(code **)(lVar1 + 0x30) != (code *)0x0)) {
    (**(code **)(lVar1 + 0x30))(param_2,&local_f8,*(undefined8 *)(lVar1 + 0x68));
  }
  switch(local_118) {
  default:
    local_b8 = local_e8;
    break;
  case 1:
    goto switchD_1808e56b1_caseD_1;
  case 2:
    local_b8 = local_e0;
    break;
  case 4:
    if (local_e0 != (void *)0x0) {
      free(local_e0);
    }
    local_b8 = local_d0;
    if ((local_d8 != 0) && (uVar5 = 0, uVar6 = local_d8, local_d8 != 0)) {
      do {
        pvVar8 = *(void **)((longlong)local_b8 + uVar5 * 0x10 + 8);
        if (pvVar8 != (void *)0x0) {
          free(pvVar8);
          local_b8 = local_d0;
          uVar6 = local_d8;
        }
        uVar3 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar3;
      } while (uVar3 < uVar6);
    }
    break;
  case 5:
    local_b8 = local_50;
    if ((local_54 != 0) && (uVar5 = 0, uVar6 = local_54, local_54 != 0)) {
      do {
        pvVar8 = *(void **)((longlong)local_b8 + uVar5 * 0x28 + 0x20);
        if (pvVar8 != (void *)0x0) {
          free(pvVar8);
          local_b8 = local_50;
          uVar6 = local_54;
        }
        uVar3 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar3;
      } while (uVar3 < uVar6);
    }
    if (local_b8 == (void *)0x0) goto switchD_1808e56b1_caseD_1;
    goto LAB_1808e5792;
  case 6:
    if (local_e0 != (void *)0x0) {
      free(local_e0);
    }
    if ((void *)CONCAT44(uStack_d4,local_d8) != (void *)0x0) {
      free((void *)CONCAT44(uStack_d4,local_d8));
    }
  }
  if (local_b8 != (void *)0x0) {
LAB_1808e5792:
    free(local_b8);
  }
switchD_1808e56b1_caseD_1:
  if (uVar7 != 0) {
    iVar2 = FUN_1808e33d0(param_1,param_2,param_2[1] + 0x1ac0);
    if (iVar2 == 0) {
      *(undefined8 *)(param_2[1] + 0x1ac0) = 0;
    }
    *(undefined4 *)*param_2 = 2;
  }
  return 1;
}




/* FUN_1808e5820 @ 0x1808e5820 */

undefined8 FUN_1808e5820(undefined8 param_1,undefined8 *param_2,void *param_3)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint local_res10 [2];
  
  memset(param_3,0,0xa0);
  iVar2 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3,DAT_180a623bc >> 3);
  if (((iVar2 != 0) &&
      (iVar2 = FUN_180901770(param_1,*(undefined8 *)(param_2[1] + 0x78),(longlong)param_3 + 0x88,
                             DAT_180a623c0), iVar2 != 0)) &&
     (iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a623c4),
     iVar2 != 0)) {
    *(uint *)((longlong)param_3 + 0x90) = (uint)(local_res10[0] != 0);
    iVar2 = FUN_1809020f0(param_1,*(undefined8 *)(param_2[1] + 0x78),DAT_180a623c8);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a623cc),
       iVar2 != 0)) {
      *(uint *)((longlong)param_3 + 0x94) = local_res10[0];
      if (local_res10[0] != 0) {
        pvVar3 = calloc((ulonglong)local_res10[0],0x28);
        *(void **)((longlong)param_3 + 0x98) = pvVar3;
        if (pvVar3 == (void *)0x0) {
LAB_1808e5936:
          *(undefined4 *)*param_2 = 8;
          return 0;
        }
        uVar7 = 0;
        if (*(int *)((longlong)param_3 + 0x94) != 0) {
          do {
            lVar1 = *(longlong *)((longlong)param_3 + 0x98) + uVar7 * 0x28;
            iVar2 = FUN_180901770(param_1,*(undefined8 *)(param_2[1] + 0x78),lVar1,DAT_180a623a0);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                  DAT_180a623a4);
            if (iVar2 == 0) {
              return 0;
            }
            *(char *)(lVar1 + 8) = (char)local_res10[0];
            iVar2 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),lVar1 + 9,
                                  DAT_180a623a8 >> 3);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                  DAT_180a623ac);
            if (iVar2 == 0) {
              return 0;
            }
            *(uint *)(lVar1 + 0x18) = *(uint *)(lVar1 + 0x18) & 0xfffffffe | local_res10[0] & 1;
            iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                  DAT_180a623b0);
            if (iVar2 == 0) {
              return 0;
            }
            *(uint *)(lVar1 + 0x18) =
                 (local_res10[0] & 1) * 2 | *(uint *)(lVar1 + 0x18) & 0xfffffffd;
            iVar2 = FUN_1809020f0(param_1,*(undefined8 *)(param_2[1] + 0x78),DAT_180a623b4);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                  DAT_180a623b8);
            if (iVar2 == 0) {
              return 0;
            }
            *(char *)(lVar1 + 0x1c) = (char)local_res10[0];
            if ((char)local_res10[0] != '\0') {
              pvVar3 = calloc((ulonglong)(local_res10[0] & 0xff),0x10);
              *(void **)(lVar1 + 0x20) = pvVar3;
              if (pvVar3 == (void *)0x0) goto LAB_1808e5936;
              uVar5 = 0;
              if (*(char *)(lVar1 + 0x1c) != '\0') {
                do {
                  lVar6 = uVar5 * 0x10 + *(longlong *)(lVar1 + 0x20);
                  iVar2 = FUN_180901770(param_1,*(undefined8 *)(param_2[1] + 0x78),lVar6,
                                        DAT_180a62394);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                        DAT_180a62398);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  *(char *)(lVar6 + 8) = (char)local_res10[0];
                  iVar2 = FUN_1809020f0(param_1,*(undefined8 *)(param_2[1] + 0x78),DAT_180a6239c);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  uVar4 = (int)uVar5 + 1;
                  uVar5 = (ulonglong)uVar4;
                } while (uVar4 < *(byte *)(lVar1 + 0x1c));
              }
            }
            uVar4 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar4;
          } while (uVar4 < *(uint *)((longlong)param_3 + 0x94));
        }
      }
      return 1;
    }
  }
  return 0;
}




/* FUN_1808e5b80 @ 0x1808e5b80 */

bool FUN_1808e5b80(undefined8 param_1,undefined8 *param_2,uint *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  size_t _Size;
  uint local_res10 [2];
  
  iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a62478);
  if (iVar3 != 0) {
    *param_3 = local_res10[0];
    iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a6247c);
    if (iVar3 != 0) {
      uVar1 = (ulonglong)local_res10[0] + 1;
      if (uVar1 < local_res10[0]) {
        param_3[2] = 0;
        param_3[3] = 0;
      }
      else {
        pvVar4 = malloc(uVar1);
        *(void **)(param_3 + 2) = pvVar4;
        if (pvVar4 != (void *)0x0) {
          if ((local_res10[0] != 0) &&
             (iVar3 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),pvVar4,local_res10[0]
                                   ), iVar3 == 0)) {
            return false;
          }
          *(undefined1 *)((ulonglong)local_res10[0] + *(longlong *)(param_3 + 2)) = 0;
          iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a62480
                               );
          if (iVar3 == 0) {
            return false;
          }
          uVar1 = (ulonglong)local_res10[0] + 1;
          if (uVar1 < local_res10[0]) {
            param_3[4] = 0;
            param_3[5] = 0;
          }
          else {
            pvVar4 = malloc(uVar1);
            *(void **)(param_3 + 4) = pvVar4;
            if (pvVar4 != (void *)0x0) {
              if ((local_res10[0] != 0) &&
                 (iVar3 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),pvVar4,
                                        local_res10[0]), iVar3 == 0)) {
                return false;
              }
              *(undefined1 *)((ulonglong)local_res10[0] + *(longlong *)(param_3 + 4)) = 0;
              iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 6,
                                    DAT_180a62484);
              if (iVar3 == 0) {
                return false;
              }
              iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 7,
                                    DAT_180a62488);
              if (iVar3 == 0) {
                return false;
              }
              iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 8,
                                    DAT_180a6248c);
              if (iVar3 == 0) {
                return false;
              }
              iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 9,
                                    DAT_180a62490);
              if (iVar3 == 0) {
                return false;
              }
              iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 10,
                                    DAT_180a62494);
              if (iVar3 == 0) {
                return false;
              }
              uVar2 = param_3[10];
              _Size = (ulonglong)uVar2 + 1;
              if (uVar2 != 0) {
                _Size = (ulonglong)uVar2;
              }
              pvVar4 = malloc(_Size);
              *(void **)(param_3 + 0xc) = pvVar4;
              if (pvVar4 != (void *)0x0) {
                if (param_3[10] == 0) {
                  return true;
                }
                iVar3 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),pvVar4);
                return iVar3 != 0;
              }
            }
          }
        }
      }
      *(undefined4 *)*param_2 = 8;
    }
  }
  return false;
}




/* FUN_1808e5de0 @ 0x1808e5de0 */

bool FUN_1808e5de0(undefined8 param_1,undefined8 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  size_t _NewSize;
  longlong lVar4;
  uint uVar5;
  bool bVar6;
  undefined8 local_res10;
  undefined4 local_res18 [4];
  
  *(undefined4 *)(param_2[1] + 0x290) = 3;
  *(undefined4 *)(param_2[1] + 0x294) = param_3;
  *(uint *)(param_2[1] + 0x298) = param_4;
  *(uint *)(param_2[1] + 0x2a0) = param_4 / 0x12;
  uVar3 = (ulonglong)*(uint *)(param_2[1] + 0x2a0);
  _NewSize = 0;
  if (uVar3 != 0) {
    _NewSize = uVar3 * 0x18;
  }
  pvVar2 = realloc(*(void **)(param_2[1] + 0x2a8),_NewSize);
  *(void **)(param_2[1] + 0x2a8) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    *(undefined4 *)*param_2 = 8;
    return false;
  }
  lVar4 = param_2[1];
  uVar3 = 0;
  if (*(int *)(lVar4 + 0x2a0) != 0) {
    do {
      iVar1 = FUN_180901770(param_1,*(undefined8 *)(lVar4 + 0x78),&local_res10,DAT_180a62378);
      if (iVar1 == 0) {
        return false;
      }
      lVar4 = uVar3 * 0x18;
      *(undefined8 *)(lVar4 + *(longlong *)(param_2[1] + 0x2a8)) = local_res10;
      iVar1 = FUN_180901770(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_res10,DAT_180a6237c);
      if (iVar1 == 0) {
        return false;
      }
      *(undefined8 *)(*(longlong *)(param_2[1] + 0x2a8) + 8 + lVar4) = local_res10;
      iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a62380);
      if (iVar1 == 0) {
        return false;
      }
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
      *(undefined4 *)(*(longlong *)(param_2[1] + 0x2a8) + 0x10 + lVar4) = local_res18[0];
      lVar4 = param_2[1];
    } while (uVar5 < *(uint *)(lVar4 + 0x2a0));
  }
  iVar1 = param_4 + *(int *)(lVar4 + 0x2a0) * -0x12;
  if (iVar1 == 0) {
    bVar6 = true;
  }
  else {
    iVar1 = FUN_180902220(param_1,*(undefined8 *)(lVar4 + 0x78),iVar1);
    bVar6 = iVar1 != 0;
  }
  return bVar6;
}




/* FUN_1808e5fb0 @ 0x1808e5fb0 */

bool FUN_1808e5fb0(undefined8 param_1,longlong param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_res18 [2];
  
  *(undefined4 *)(*(longlong *)(param_2 + 8) + 0x1e0) = 0;
  *(undefined4 *)(*(longlong *)(param_2 + 8) + 0x1e4) = param_3;
  *(int *)(*(longlong *)(param_2 + 8) + 0x1e8) = param_4;
  iVar9 = DAT_180a62350;
  iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),local_res18,
                        DAT_180a62350);
  if (iVar1 != 0) {
    *(int *)(*(longlong *)(param_2 + 8) + 0x1f0) = local_res18[0];
    iVar1 = DAT_180a62354;
    iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),local_res18,
                          DAT_180a62354);
    if (iVar2 != 0) {
      *(int *)(*(longlong *)(param_2 + 8) + 500) = local_res18[0];
      iVar2 = DAT_180a62358;
      iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),local_res18,
                            DAT_180a62358);
      if (iVar3 != 0) {
        *(int *)(*(longlong *)(param_2 + 8) + 0x1f8) = local_res18[0];
        iVar3 = DAT_180a6235c;
        iVar4 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),local_res18
                              ,DAT_180a6235c);
        if (iVar4 != 0) {
          *(int *)(*(longlong *)(param_2 + 8) + 0x1fc) = local_res18[0];
          iVar4 = DAT_180a62360;
          iVar5 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),
                                local_res18,DAT_180a62360);
          if (iVar5 != 0) {
            *(int *)(*(longlong *)(param_2 + 8) + 0x200) = local_res18[0];
            iVar5 = DAT_180a62364;
            iVar6 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),
                                  local_res18,DAT_180a62364);
            if (iVar6 != 0) {
              *(int *)(*(longlong *)(param_2 + 8) + 0x204) = local_res18[0] + 1;
              iVar6 = DAT_180a62368;
              iVar7 = FUN_1809015f0(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),
                                    local_res18,DAT_180a62368);
              if (iVar7 != 0) {
                *(int *)(*(longlong *)(param_2 + 8) + 0x208) = local_res18[0] + 1;
                iVar7 = DAT_180a6236c;
                iVar8 = FUN_180901770(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),
                                      *(longlong *)(param_2 + 8) + 0x210,DAT_180a6236c);
                if ((iVar8 != 0) &&
                   (iVar8 = FUN_180901480(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78)
                                          ,*(longlong *)(param_2 + 8) + 0x218,0x10), iVar8 != 0)) {
                  iVar9 = FUN_180902220(param_1,*(undefined8 *)(*(longlong *)(param_2 + 8) + 0x78),
                                        param_4 - ((uint)(iVar7 + 0x80 +
                                                         iVar9 + iVar1 + iVar2 + iVar3 + iVar4 +
                                                         iVar5 + iVar6) >> 3));
                  return iVar9 != 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return false;
}




/* FUN_1808e6200 @ 0x1808e6200 */

undefined8 FUN_1808e6200(undefined8 param_1,undefined8 *param_2,uint *param_3)

{
  ulonglong uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  longlong lVar6;
  ulonglong uVar5;
  
  iVar2 = FUN_180901b40(param_1,*(undefined8 *)(param_2[1] + 0x78));
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = *param_3;
  uVar5 = 0;
  if (uVar4 == 0) {
    param_3[2] = 0;
    param_3[3] = 0;
  }
  else {
    uVar1 = (ulonglong)uVar4 + 1;
    if (uVar1 < uVar4) {
      param_3[2] = 0;
      param_3[3] = 0;
      goto LAB_1808e6390;
    }
    pvVar3 = malloc(uVar1);
    *(void **)(param_3 + 2) = pvVar3;
    if (pvVar3 == (void *)0x0) goto LAB_1808e6390;
    iVar2 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),pvVar3,*param_3);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined1 *)((ulonglong)*param_3 + *(longlong *)(param_3 + 2)) = 0;
  }
  iVar2 = FUN_180901b40(param_1,*(undefined8 *)(param_2[1] + 0x78),param_3 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3[4] == 0) {
    param_3[6] = 0;
    param_3[7] = 0;
    return 1;
  }
  pvVar3 = malloc((ulonglong)param_3[4] << 4);
  *(void **)(param_3 + 6) = pvVar3;
  if (pvVar3 != (void *)0x0) {
    if (param_3[4] == 0) {
      return 1;
    }
    do {
      lVar6 = uVar5 * 0x10;
      iVar2 = FUN_180901b40(param_1,*(undefined8 *)(param_2[1] + 0x78),
                            *(longlong *)(param_3 + 6) + lVar6);
      if (iVar2 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(*(longlong *)(param_3 + 6) + lVar6);
      if (uVar4 == 0) {
        *(undefined8 *)(*(longlong *)(param_3 + 6) + 8 + lVar6) = 0;
      }
      else {
        uVar1 = (ulonglong)uVar4 + 1;
        if (uVar1 < uVar4) {
          *(undefined8 *)(*(longlong *)(param_3 + 6) + 8 + lVar6) = 0;
          break;
        }
        pvVar3 = malloc(uVar1);
        *(void **)(*(longlong *)(param_3 + 6) + 8 + lVar6) = pvVar3;
        if (pvVar3 == (void *)0x0) break;
        iVar2 = FUN_180901480(param_1,*(undefined8 *)(param_2[1] + 0x78),
                              *(undefined8 *)(*(longlong *)(param_3 + 6) + 8 + lVar6),
                              *(undefined4 *)(*(longlong *)(param_3 + 6) + lVar6));
        if (iVar2 == 0) {
          return 0;
        }
        *(undefined1 *)
         ((ulonglong)*(uint *)(*(longlong *)(param_3 + 6) + lVar6) +
         *(longlong *)(*(longlong *)(param_3 + 6) + 8 + lVar6)) = 0;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      if (param_3[4] <= uVar4) {
        return 1;
      }
    } while( true );
  }
LAB_1808e6390:
  *(undefined4 *)*param_2 = 8;
  return 0;
}




/* FUN_1808e63d0 @ 0x1808e63d0 */

undefined8
FUN_1808e63d0(undefined8 param_1,undefined8 *param_2,uint param_3,uint param_4,longlong *param_5,
             longlong param_6,uint param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  
  lVar1 = param_2[1];
  uVar7 = 1 << ((byte)param_4 & 0x1f);
  uVar5 = *(uint *)(lVar1 + 0x558);
  local_44 = DAT_180a6226c;
  local_3c = uVar7;
  local_48 = DAT_180a62260;
  if (param_4 == 0) {
    uVar6 = uVar5 - param_3;
    if (param_7 != 0) {
      local_44 = DAT_180a62270;
      local_48 = DAT_180a62264;
    }
    if (uVar5 < param_3) {
      if (*(int *)(lVar1 + 0x1010) == 0) {
        (**(code **)(lVar1 + 0x38))(param_2,0,*(undefined8 *)(lVar1 + 0x68));
      }
      *(undefined4 *)*param_2 = 2;
      return 1;
    }
  }
  else {
    uVar6 = uVar5 >> ((byte)param_4 & 0x1f);
    if (param_7 != 0) {
      local_44 = DAT_180a62270;
      local_48 = DAT_180a62264;
    }
    if (uVar6 < param_3) {
      if (*(int *)(lVar1 + 0x1010) == 0) {
        (**(code **)(lVar1 + 0x38))(param_2,0,*(undefined8 *)(lVar1 + 0x68));
      }
      *(undefined4 *)*param_2 = 2;
      return 1;
    }
  }
  uVar5 = param_4;
  if (param_4 < 6) {
    uVar5 = 6;
  }
  iVar2 = FUN_1809026c0(param_5,uVar5);
  if (iVar2 == 0) {
    *(undefined4 *)*param_2 = 8;
LAB_1808e651e:
    uVar4 = 0;
  }
  else {
    uVar8 = 0;
    uVar9 = 0;
    if (uVar7 != 0) {
      do {
        iVar2 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&param_7,local_48);
        if (iVar2 == 0) goto LAB_1808e651e;
        lVar1 = uVar9 * 4;
        *(uint *)(lVar1 + *param_5) = param_7;
        iVar2 = (int)uVar9;
        if (param_7 < local_44) {
          *(undefined4 *)(lVar1 + param_5[1]) = 0;
          uVar5 = uVar6;
          if ((param_4 != 0) && (iVar2 == 0)) {
            uVar5 = uVar6 - param_3;
          }
          iVar3 = (**(code **)(param_2[1] + 0x60))
                            (param_1,*(undefined8 *)(param_2[1] + 0x78),param_6 + uVar8 * 4,uVar5,
                             param_7);
          if (iVar3 == 0) goto LAB_1808e651e;
          uVar8 = (ulonglong)((int)uVar8 + uVar5);
        }
        else {
          iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),&param_7,DAT_180a62268);
          if (iVar3 == 0) goto LAB_1808e651e;
          *(uint *)(lVar1 + param_5[1]) = param_7;
          if ((param_4 == 0) || (uVar5 = param_3, iVar2 != 0)) {
            uVar5 = 0;
          }
          for (; uVar5 < uVar6; uVar5 = uVar5 + 1) {
            iVar3 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_40,param_7);
            if (iVar3 == 0) goto LAB_1808e651e;
            *(undefined4 *)(param_6 + uVar8 * 4) = local_40;
            uVar8 = (ulonglong)((int)uVar8 + 1);
          }
        }
        uVar9 = (ulonglong)(iVar2 + 1U);
      } while (iVar2 + 1U < local_3c);
    }
    uVar4 = 1;
  }
  return uVar4;
}




/* FUN_1808e66d0 @ 0x1808e66d0 */

undefined8
FUN_1808e66d0(undefined8 param_1,undefined8 *param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint local_res10 [2];
  int local_38;
  uint local_34;
  longlong local_30;
  
  uVar11 = (ulonglong)param_3;
  iVar3 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,8);
  if (iVar3 == 0) {
LAB_1808e6a03:
    uVar4 = 0;
  }
  else {
    uVar10 = 0;
    local_34 = local_res10[0] & 1;
    if (local_34 == 0) {
      *(undefined4 *)(param_2[1] + 0x6b8 + uVar11 * 0x140) = 0;
      local_res10[0] = local_res10[0] & 0xfe;
    }
    else {
      local_res10[0] = local_res10[0] & 0xfe;
      iVar3 = FUN_180901c10(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_38);
      if (iVar3 == 0) goto LAB_1808e6a03;
      *(int *)(param_2[1] + 0x6b8 + uVar11 * 0x140) = local_38 + 1;
      param_4 = param_4 - *(int *)(param_2[1] + 0x6b8 + uVar11 * 0x140);
    }
    lVar9 = uVar11 * 0x140;
    if ((char)local_res10[0] < '\0') {
      lVar9 = param_2[1];
      if (*(int *)(lVar9 + 0x1010) == 0) {
        (**(code **)(lVar9 + 0x38))(param_2,0,*(undefined8 *)(lVar9 + 0x68));
      }
      *(undefined4 *)*param_2 = 2;
    }
    else {
      if (local_res10[0] == 0) {
        lVar6 = *(longlong *)(param_2[1] + 0x80 + uVar11 * 8);
        lVar5 = param_2[1] + lVar9;
        *(undefined4 *)(lVar5 + 0x580) = 0;
        iVar3 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),&local_38,param_4);
        if (iVar3 == 0) goto LAB_1808e6a03;
        *(int *)(lVar5 + 0x588) = local_38;
        if ((param_5 != 0) && (uVar8 = uVar10, *(int *)(param_2[1] + 0x558) != 0)) {
          do {
            uVar7 = (int)uVar8 + 1;
            *(int *)(lVar6 + uVar8 * 4) = local_38;
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(param_2[1] + 0x558));
        }
      }
      else if (local_res10[0] == 2) {
        lVar5 = *(longlong *)(param_2[1] + 0xc0 + uVar11 * 8);
        local_30 = param_2[1] + lVar9;
        *(undefined4 *)(local_30 + 0x580) = 1;
        *(longlong *)(local_30 + 0x588) = lVar5;
        lVar6 = param_2[1];
        uVar8 = uVar10;
        if (*(int *)(lVar6 + 0x558) != 0) {
          do {
            iVar3 = FUN_1809015a0(param_1,*(undefined8 *)(lVar6 + 0x78),&local_38,param_4);
            if (iVar3 == 0) goto LAB_1808e6a03;
            uVar7 = (int)uVar8 + 1;
            *(int *)(lVar5 + uVar8 * 4) = local_38;
            lVar6 = param_2[1];
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(lVar6 + 0x558));
        }
        if (param_5 != 0) {
          memcpy(*(void **)(lVar6 + 0x80 + uVar11 * 8),*(void **)(local_30 + 0x588),
                 (ulonglong)*(uint *)(lVar6 + 0x558) << 2);
        }
      }
      else {
        if (local_res10[0] < 0x10) {
LAB_1808e6901:
          lVar9 = param_2[1];
          if (*(int *)(lVar9 + 0x1010) == 0) {
            (**(code **)(lVar9 + 0x38))(param_2,3,*(undefined8 *)(lVar9 + 0x68));
            *(undefined4 *)*param_2 = 2;
            return 1;
          }
          *(int *)(lVar9 + 0x1ad0) = *(int *)(lVar9 + 0x1ad0) + 1;
          *(undefined4 *)*param_2 = 2;
          return 1;
        }
        if (local_res10[0] < 0x19) {
          iVar3 = FUN_1808e6a30(param_1,param_2,uVar11,param_4,local_res10[0] >> 1 & 7,param_5);
        }
        else {
          if (local_res10[0] < 0x40) goto LAB_1808e6901;
          iVar3 = FUN_1808e6c90(param_1,param_2,uVar11,param_4,(local_res10[0] >> 1 & 0x1f) + 1,
                                param_5);
        }
        if (iVar3 == 0) goto LAB_1808e6a03;
        if (*(int *)*param_2 == 2) goto LAB_1808e67b7;
      }
      if ((local_34 != 0) && (param_5 != 0)) {
        lVar5 = param_2[1];
        uVar2 = *(undefined4 *)(lVar5 + 0x6b8 + lVar9);
        if (*(int *)(lVar5 + 0x558) != 0) {
          do {
            piVar1 = (int *)(*(longlong *)(lVar5 + 0x80 + uVar11 * 8) + uVar10 * 4);
            *piVar1 = *piVar1 << ((byte)uVar2 & 0x1f);
            uVar7 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar7;
            lVar5 = param_2[1];
          } while (uVar7 < *(uint *)(lVar5 + 0x558));
        }
      }
    }
LAB_1808e67b7:
    uVar4 = 1;
  }
  return uVar4;
}




/* FUN_1808e6a30 @ 0x1808e6a30 */

undefined8
FUN_1808e6a30(undefined8 param_1,undefined8 *param_2,uint param_3,undefined4 param_4,uint param_5,
             int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 local_res10 [2];
  int local_res18 [4];
  
  uVar4 = (ulonglong)param_3;
  uVar3 = 0;
  lVar5 = uVar4 * 0x140 + param_2[1];
  *(undefined4 *)(lVar5 + 0x580) = 2;
  *(undefined8 *)(lVar5 + 0x5b8) = *(undefined8 *)(param_2[1] + 0xc0 + uVar4 * 8);
  *(uint *)(lVar5 + 0x5a0) = param_5;
  if (param_5 != 0) {
    puVar2 = (undefined4 *)(lVar5 + 0x5a4);
    do {
      iVar1 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      *puVar2 = local_res10[0];
      puVar2 = puVar2 + 1;
    } while (uVar3 < param_5);
  }
  iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a62274);
  if (iVar1 != 0) {
    *(int *)(lVar5 + 0x588) = local_res18[0];
    if ((local_res18[0] != 0) && (local_res18[0] != 1)) {
      lVar5 = param_2[1];
      if (*(int *)(lVar5 + 0x1010) != 0) {
        *(int *)(lVar5 + 0x1ad0) = *(int *)(lVar5 + 0x1ad0) + 1;
        *(undefined4 *)*param_2 = 2;
        return 1;
      }
      (**(code **)(lVar5 + 0x38))(param_2,3,*(undefined8 *)(lVar5 + 0x68));
      *(undefined4 *)*param_2 = 2;
      return 1;
    }
    iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a6224c);
    if (iVar1 != 0) {
      iVar1 = *(int *)(lVar5 + 0x588);
      *(int *)(lVar5 + 0x590) = local_res18[0];
      *(ulonglong *)(lVar5 + 0x598) = param_2[1] + 0x100 + uVar4 * 0x18;
      if (((iVar1 != 0) && (iVar1 != 1)) ||
         (iVar1 = FUN_1808e63d0(param_1,param_2,param_5,local_res18[0],
                                param_2[1] + 0x100 + uVar4 * 0x18,
                                *(undefined8 *)(param_2[1] + 0xc0 + uVar4 * 8),iVar1 == 1),
         iVar1 != 0)) {
        if (param_6 != 0) {
          memcpy(*(void **)(param_2[1] + 0x80 + uVar4 * 8),(void *)(lVar5 + 0x5a4),
                 (ulonglong)param_5 * 4);
          lVar5 = param_2[1];
          FUN_180902510(*(undefined8 *)(lVar5 + 0xc0 + uVar4 * 8),*(int *)(lVar5 + 0x558) - param_5,
                        param_5,*(longlong *)(lVar5 + 0x80 + uVar4 * 8) + (ulonglong)param_5 * 4);
        }
        return 1;
      }
    }
  }
  return 0;
}




/* FUN_1808e6c90 @ 0x1808e6c90 */

undefined8
FUN_1808e6c90(undefined8 param_1,undefined8 *param_2,uint param_3,uint param_4,uint param_5,
             int param_6)

{
  size_t _Size;
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  code *pcVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 local_res10 [2];
  int local_res18 [4];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar8;
  
  uVar6 = (ulonglong)param_3;
  uVar7 = 0;
  lVar3 = uVar6 * 0x140 + param_2[1];
  *(undefined4 *)(lVar3 + 0x580) = 3;
  *(undefined8 *)(lVar3 + 0x6b0) = *(undefined8 *)(param_2[1] + 0xc0 + uVar6 * 8);
  *(uint *)(lVar3 + 0x5a0) = param_5;
  if (param_5 != 0) {
    puVar4 = (undefined4 *)(lVar3 + 0x62c);
    do {
      iVar1 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      *puVar4 = local_res10[0];
      puVar4 = puVar4 + 1;
    } while (uVar7 < param_5);
  }
  iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a62298);
  if (iVar1 != 0) {
    if (local_res18[0] == (1 << ((byte)DAT_180a62298 & 0x1f)) + -1) {
      lVar3 = param_2[1];
      if (*(int *)(lVar3 + 0x1010) == 0) {
        (**(code **)(lVar3 + 0x38))(param_2,0,*(undefined8 *)(lVar3 + 0x68));
      }
      *(undefined4 *)*param_2 = 2;
      return 1;
    }
    *(int *)(lVar3 + 0x5a4) = local_res18[0] + 1;
    iVar1 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,DAT_180a6229c);
    uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
    if (iVar1 != 0) {
      uVar7 = 0;
      *(undefined4 *)(lVar3 + 0x5a8) = local_res10[0];
      if (param_5 != 0) {
        puVar4 = (undefined4 *)(lVar3 + 0x5ac);
        do {
          iVar1 = FUN_1809015a0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res10,
                                *(undefined4 *)(lVar3 + 0x5a4));
          uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
          if (iVar1 == 0) {
            return 0;
          }
          uVar7 = uVar7 + 1;
          *puVar4 = local_res10[0];
          puVar4 = puVar4 + 1;
        } while (uVar7 < param_5);
      }
      iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a62274);
      if (iVar1 != 0) {
        *(int *)(lVar3 + 0x588) = local_res18[0];
        if ((local_res18[0] != 0) && (local_res18[0] != 1)) {
          lVar3 = param_2[1];
          if (*(int *)(lVar3 + 0x1010) != 0) {
            *(int *)(lVar3 + 0x1ad0) = *(int *)(lVar3 + 0x1ad0) + 1;
            *(undefined4 *)*param_2 = 2;
            return 1;
          }
          (**(code **)(lVar3 + 0x38))(param_2,3,*(undefined8 *)(lVar3 + 0x68));
          *(undefined4 *)*param_2 = 2;
          return 1;
        }
        iVar1 = FUN_1809015f0(param_1,*(undefined8 *)(param_2[1] + 0x78),local_res18,DAT_180a6224c);
        if (iVar1 != 0) {
          iVar1 = *(int *)(lVar3 + 0x588);
          *(int *)(lVar3 + 0x590) = local_res18[0];
          *(ulonglong *)(lVar3 + 0x598) = param_2[1] + 0x100 + uVar6 * 0x18;
          if ((iVar1 == 0) || (iVar1 == 1)) {
            lVar2 = param_2[1] + 0x100 + uVar6 * 0x18;
            iVar1 = FUN_1808e63d0(param_1,param_2,param_5,local_res18[0],lVar2,
                                  *(undefined8 *)(param_2[1] + 0xc0 + uVar6 * 8),iVar1 == 1);
            uVar8 = (undefined4)((ulonglong)lVar2 >> 0x20);
            if (iVar1 == 0) {
              return 0;
            }
          }
          if (param_6 != 0) {
            _Size = (ulonglong)param_5 * 4;
            memcpy(*(void **)(param_2[1] + 0x80 + uVar6 * 8),(void *)(lVar3 + 0x62c),_Size);
            iVar1 = FUN_1809024d0(param_5);
            if (*(uint *)(lVar3 + 0x5a4) + iVar1 + param_4 < 0x21) {
              if ((param_4 < 0x11) && (*(uint *)(lVar3 + 0x5a4) < 0x11)) {
                lVar2 = param_2[1];
                if (8 < param_5) {
                  (**(code **)(lVar2 + 0x50))
                            (*(undefined8 *)(lVar2 + 0xc0 + uVar6 * 8),
                             *(int *)(lVar2 + 0x558) - param_5,lVar3 + 0x5ac,param_5,
                             CONCAT44(uVar8,*(undefined4 *)(lVar3 + 0x5a8)),
                             *(longlong *)(lVar2 + 0x80 + uVar6 * 8) + _Size);
                  return 1;
                }
                (**(code **)(lVar2 + 0x58))(*(undefined8 *)(lVar2 + 0xc0 + uVar6 * 8));
                return 1;
              }
              lVar2 = param_2[1];
              pcVar5 = *(code **)(lVar2 + 0x40);
            }
            else {
              lVar2 = param_2[1];
              pcVar5 = *(code **)(lVar2 + 0x48);
            }
            (*pcVar5)(*(undefined8 *)(lVar2 + 0xc0 + uVar6 * 8),*(int *)(lVar2 + 0x558) - param_5,
                      lVar3 + 0x5ac,param_5,CONCAT44(uVar8,*(undefined4 *)(lVar3 + 0x5a8)),
                      *(longlong *)(lVar2 + 0x80 + uVar6 * 8) + _Size);
          }
          return 1;
        }
      }
    }
  }
  return 0;
}




/* FUN_1808e70c0 @ 0x1808e70c0 */

undefined8 FUN_1808e70c0(undefined8 param_1,longlong *param_2,ulonglong param_3,int *param_4)

{
  longlong lVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int *piVar16;
  int *piVar17;
  ulonglong local_res18;
  int *local_res20;
  ulonglong local_68 [5];
  
  lVar1 = param_2[1];
  uVar11 = *(ulonglong *)(lVar1 + 0x1ac0);
  piVar9 = (int *)0x0;
  if (*(int *)(lVar1 + 0x1d8) != 0) {
    piVar9 = *(int **)(lVar1 + 0x210);
  }
  iVar14 = *(int *)(lVar1 + 0x1f0);
  iVar6 = *(int *)(*param_2 + 4);
  iVar12 = *(int *)(*param_2 + 0xc);
  piVar16 = (int *)(lVar1 + 0x2a0);
  if (*(int *)(lVar1 + 0x1dc) == 0) {
    piVar16 = (int *)0x0;
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(lVar1 + 0x204);
  }
  if (iVar12 == 0) {
    iVar12 = *(int *)(lVar1 + 0x208);
  }
  if (*(int *)(lVar1 + 0x1fc) == 0) {
    if ((iVar14 == *(int *)(lVar1 + 500)) && (iVar14 != 0)) {
      uVar13 = iVar12 * iVar6 * iVar14;
    }
    else {
      uVar13 = iVar12 * iVar6 * 0x1000;
    }
    uVar13 = (uVar13 >> 3) + 0x40;
  }
  else {
    uVar13 = ((uint)(*(int *)(lVar1 + 0x1f8) + *(int *)(lVar1 + 0x1fc)) >> 1) + 1;
  }
  local_68[1] = 0;
  piVar8 = param_4;
  if (piVar9 != (int *)0x0) {
    piVar8 = piVar9;
  }
  piVar10 = piVar8;
  local_68[0] = uVar11;
  local_res18 = param_3;
  if (piVar16 == (int *)0x0) {
    piVar17 = (int *)0x0;
  }
  else {
    local_68[2] = 0;
    iVar6 = *piVar16;
    iVar14 = iVar6 + -1;
    if (-1 < iVar14) {
      puVar5 = (undefined8 *)(*(longlong *)(piVar16 + 2) + (longlong)iVar14 * 0x18);
      do {
        piVar17 = (int *)*puVar5;
        if ((((piVar17 != DAT_180a62388) && (*(int *)(puVar5 + 2) != 0)) &&
            ((piVar9 == (int *)0x0 || (piVar17 < piVar9)))) && (piVar17 <= param_4)) break;
        puVar5 = puVar5 + -3;
        iVar14 = iVar14 + -1;
      } while (-1 < iVar14);
      iVar6 = *piVar16;
    }
    if (iVar14 < 0) {
      piVar17 = (int *)0x0;
    }
    else {
      piVar17 = *(int **)(*(longlong *)(piVar16 + 2) + (longlong)iVar14 * 0x18);
      local_68[0] = *(longlong *)(*(longlong *)(piVar16 + 2) + 8 + (longlong)iVar14 * 0x18) + uVar11
      ;
    }
    iVar14 = 0;
    if (0 < iVar6) {
      puVar5 = *(undefined8 **)(piVar16 + 2);
      do {
        piVar2 = (int *)*puVar5;
        if ((((piVar2 != DAT_180a62388) && (*(int *)(puVar5 + 2) != 0)) &&
            ((piVar9 == (int *)0x0 || (piVar2 < piVar9)))) && (param_4 < piVar2)) break;
        iVar14 = iVar14 + 1;
        puVar5 = puVar5 + 3;
      } while (iVar14 < iVar6);
    }
    if (iVar14 < *piVar16) {
      piVar10 = *(int **)(*(longlong *)(piVar16 + 2) + (longlong)iVar14 * 0x18);
      local_res18 = *(longlong *)(*(longlong *)(piVar16 + 2) + 8 + (longlong)iVar14 * 0x18) + uVar11
      ;
    }
    if (local_res18 < local_68[0]) {
      piVar17 = (int *)0x0;
      piVar10 = piVar8;
      local_res18 = param_3;
      local_68[0] = uVar11;
    }
  }
  piVar9 = (int *)((longlong)piVar10 + 1);
  if (piVar10 != piVar17) {
    piVar9 = piVar10;
  }
  *(int **)(param_2[1] + 0x1ac8) = param_4;
  if (piVar9 <= piVar17) {
switchD_1808e73d4_caseD_808e73e5:
    *(undefined4 *)*param_2 = 6;
    return 0;
  }
  bVar4 = true;
  local_res20 = param_4;
LAB_1808e7300:
  if (local_68[0] <= local_res18) {
    uVar11 = ((longlong)
              (((double)((longlong)param_4 - (longlong)piVar17) /
               (double)((longlong)piVar9 - (longlong)piVar17)) *
              (double)(longlong)(local_res18 - local_68[0])) - (ulonglong)uVar13) + local_68[0];
    if ((longlong)local_res18 <= (longlong)uVar11) {
      uVar11 = local_res18 - 1;
    }
    if ((longlong)uVar11 < (longlong)local_68[0]) {
      uVar11 = local_68[0];
    }
    iVar14 = (**(code **)(param_2[1] + 8))(param_2,uVar11,*(undefined8 *)(param_2[1] + 0x68));
    if (iVar14 == 0) {
      *(undefined8 *)(param_2[1] + 0x1d0) = 0;
      *(undefined4 *)(param_2[1] + 0x1008) = 0;
      iVar14 = FUN_180901270(*(undefined8 *)(param_2[1] + 0x78));
      if (iVar14 == 0) {
        *(undefined4 *)*param_2 = 8;
        return 0;
      }
      *(undefined4 *)*param_2 = 2;
      *(undefined4 *)(param_2[1] + 0x1ad0) = 0;
      uVar7 = *(uint *)*param_2;
      if (uVar7 < 8) {
        do {
          switch((ulonglong)(&switchD_1808e73d4::switchdataD_1808e75e8)[(int)uVar7] + 0x180000000) {
          case 0x1808e73d6:
            iVar14 = fmod_codec_flac_check_magic(param_1,param_2);
            if (iVar14 == 0) goto switchD_1808e73d4_caseD_808e73e5;
            break;
          case 0x1808e73e5:
            goto switchD_1808e73d4_caseD_808e73e5;
          case 0x1808e7401:
            iVar14 = FUN_1808e4420(param_1,param_2);
            if (iVar14 == 0) goto switchD_1808e73d4_caseD_808e7458;
            break;
          case 0x1808e7412:
            iVar14 = FUN_1808e46a0(param_1,param_2,&local_res20,1);
            if (iVar14 == 0) goto switchD_1808e73d4_caseD_808e73e5;
            if ((int)local_res20 != 0) goto switchD_1808e73d4_caseD_808e7458;
            break;
          case 0x1808e7449:
            goto switchD_1808e73d4_caseD_808e7449;
          case 0x1808e7458:
            goto switchD_1808e73d4_caseD_808e7458;
          }
          uVar7 = *(uint *)*param_2;
          if (7 < uVar7) break;
        } while( true );
      }
    }
  }
  goto switchD_1808e73d4_caseD_808e73e5;
switchD_1808e73d4_caseD_808e7449:
  iVar14 = FUN_1808e5290(param_1,param_2);
  if (iVar14 == 0) goto switchD_1808e73d4_caseD_808e73e5;
switchD_1808e73d4_caseD_808e7458:
  lVar1 = param_2[1];
  if (*(int *)(lVar1 + 0x1010) == 0) {
    return 1;
  }
  piVar16 = *(int **)(lVar1 + 0x10a8);
  if ((*(longlong *)(lVar1 + 0x1d0) == 0) ||
     ((piVar8 = (int *)((ulonglong)*(uint *)(lVar1 + 0x1090) + (longlong)piVar16), piVar9 <= piVar8
      && (!bVar4)))) {
    if (uVar11 == local_68[0]) goto switchD_1808e73d4_caseD_808e73e5;
    if (uVar13 == 0) {
      uVar13 = 0x10;
    }
    else {
      uVar13 = uVar13 * 2;
    }
  }
  else {
    bVar4 = false;
    if (piVar16 < piVar17) goto switchD_1808e73d4_caseD_808e73e5;
    pcVar3 = *(code **)(lVar1 + 0x10);
    if (param_4 < piVar16) {
      if (((pcVar3 == (code *)0x0) ||
          (iVar14 = (*pcVar3)(param_2,&local_res18,*(undefined8 *)(lVar1 + 0x68)), iVar14 != 0)) ||
         (iVar14 = FUN_180901450(*(undefined8 *)(param_2[1] + 0x78)), iVar14 == 0))
      goto switchD_1808e73d4_caseD_808e73e5;
      uVar13 = FUN_180901300(*(undefined8 *)(param_2[1] + 0x78));
      uVar15 = local_res18 - (uVar13 >> 3);
      piVar9 = piVar8;
      piVar8 = piVar17;
      local_res18 = uVar15;
    }
    else {
      if (((pcVar3 == (code *)0x0) ||
          (iVar14 = (*pcVar3)(param_2,local_68,*(undefined8 *)(lVar1 + 0x68)), iVar14 != 0)) ||
         (iVar14 = FUN_180901450(*(undefined8 *)(param_2[1] + 0x78)), iVar14 == 0))
      goto switchD_1808e73d4_caseD_808e73e5;
      uVar13 = FUN_180901300(*(undefined8 *)(param_2[1] + 0x78));
      uVar15 = local_68[0] - (uVar13 >> 3);
      local_68[0] = uVar15;
    }
    uVar13 = (int)(((uVar15 - uVar11) * 2) / 3) + 0x10;
    piVar17 = piVar8;
  }
  if (piVar9 <= piVar17) goto switchD_1808e73d4_caseD_808e73e5;
  goto LAB_1808e7300;
}




/* FUN_1808e7610 @ 0x1808e7610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808e7610(longlong param_1,uint *param_2,longlong *param_3)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStack_a8 [32];
  uint local_88;
  longlong local_78 [8];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar13 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar13 + 0x1010) == 0) {
    if (*(int *)(lVar13 + 0x1d8) == 0) {
      *(undefined4 *)(lVar13 + 0x1008) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 8) + 0x1008) != 0) {
      local_88 = param_2[4] + 7 >> 3;
      iVar4 = FUN_180903a50(*(longlong *)(param_1 + 8) + 0x1018,param_3,param_2[2],*param_2);
      if (iVar4 == 0) {
        return 1;
      }
    }
    uVar7 = (**(code **)(*(longlong *)(param_1 + 8) + 0x28))
                      (param_1,param_2,param_3,*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x68));
    return uVar7;
  }
  uVar9 = *(ulonglong *)(lVar13 + 0x1ac8);
  uVar10 = *param_2;
  uVar11 = *(ulonglong *)(param_2 + 6);
  memcpy((void *)(lVar13 + 0x1090),param_2,0xa30);
  if ((uVar9 < uVar11) || (uVar10 + uVar11 <= uVar9)) {
    return 0;
  }
  uVar10 = (int)uVar9 - (int)uVar11;
  uVar9 = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x1010) = 0;
  if (uVar10 == 0) {
    pcVar6 = *(code **)(*(longlong *)(param_1 + 8) + 0x28);
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x68);
    goto LAB_1808e77c4;
  }
  uVar2 = param_2[2];
  if (uVar2 != 0) {
    if ((7 < uVar2) && ((param_3 + (uVar2 - 1) < local_78 || (local_78 + (uVar2 - 1) < param_3)))) {
      uVar12 = 4;
      lVar13 = (ulonglong)uVar10 * 4;
      lVar14 = (ulonglong)uVar10 * 4;
      uVar11 = uVar9;
      do {
        uVar8 = (int)uVar11 + 8;
        uVar9 = (ulonglong)uVar8;
        lVar3 = (param_3 + uVar11)[1];
        local_78[uVar11] = param_3[uVar11] + lVar13;
        local_78[uVar11 + 1] = lVar3 + lVar14;
        uVar11 = (ulonglong)(uVar12 - 2);
        lVar3 = (param_3 + uVar11)[1];
        local_78[uVar11] = param_3[uVar11] + lVar13;
        local_78[uVar11 + 1] = lVar3 + lVar14;
        lVar3 = (param_3 + uVar12)[1];
        local_78[uVar12] = param_3[uVar12] + lVar13;
        local_78[(ulonglong)uVar12 + 1] = lVar3 + lVar14;
        uVar11 = (ulonglong)(uVar12 + 2);
        uVar12 = uVar12 + 8;
        lVar3 = (param_3 + uVar11)[1];
        local_78[uVar11] = param_3[uVar11] + lVar13;
        local_78[uVar11 + 1] = lVar3 + lVar14;
        uVar11 = uVar9;
      } while (uVar8 < (uVar2 & 0xfffffff8));
      if (uVar2 <= uVar8) goto LAB_1808e7795;
    }
    uVar11 = (ulonglong)(uVar2 - (int)uVar9);
    plVar5 = local_78 + uVar9;
    do {
      *plVar5 = *(longlong *)((longlong)plVar5 + ((longlong)param_3 - (longlong)local_78)) +
                (ulonglong)uVar10 * 4;
      uVar11 = uVar11 - 1;
      plVar5 = plVar5 + 1;
    } while (uVar11 != 0);
  }
LAB_1808e7795:
  param_3 = local_78;
  piVar1 = (int *)(*(longlong *)(param_1 + 8) + 0x1090);
  *piVar1 = *piVar1 - uVar10;
  plVar5 = (longlong *)(*(longlong *)(param_1 + 8) + 0x10a8);
  *plVar5 = *plVar5 + (ulonglong)uVar10;
  lVar13 = *(longlong *)(param_1 + 8);
  pcVar6 = *(code **)(lVar13 + 0x28);
  param_2 = (uint *)(lVar13 + 0x1090);
  uVar7 = *(undefined8 *)(lVar13 + 0x68);
LAB_1808e77c4:
  uVar7 = (*pcVar6)(param_1,param_2,param_3,uVar7);
  return uVar7;
}




/* FUN_1808e7880 @ 0x1808e7880 */

undefined4 FUN_1808e7880(longlong param_1,int param_2)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    return *(undefined4 *)(*(longlong *)(param_1 + 0x20) + (longlong)param_2 * 4);
  }
  return 0xffffffff;
}



