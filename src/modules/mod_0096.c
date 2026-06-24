/* Module 96: address range 0x180836780 .. 0x18084ad70 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180836780 @ 0x180836780 */

undefined8 FUN_180836780(void)

{
  (**(code **)(DAT_180d17ee8 + 0x10))();
  return 0;
}




/* FUN_1808367b0 @ 0x1808367b0 */

ulonglong FUN_1808367b0(longlong param_1,char param_2,char param_3)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 *local_res20;
  
  if ((param_2 == '\0') && (param_3 == '\0')) {
    return 0;
  }
  if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
    uVar5 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res20,0x18,1);
    if ((int)uVar5 == 0) {
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x1000;
      UNLOCK();
      *local_res20 = 5;
      *(longlong *)(local_res20 + 8) = param_1;
      local_res20[0x10] = param_2;
      local_res20[0x11] = param_3;
      local_res20[0x12] = 0;
      uVar5 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res20,1);
    }
    return uVar5;
  }
  uVar5 = 0;
  if ((param_2 != '\0') && (sVar1 = *(short *)(param_1 + 0x1a8), uVar9 = uVar5, 0 < sVar1)) {
    do {
      uVar3 = uVar5;
      if (*(short *)(param_1 + 0x1a8) < 1) {
LAB_180836848:
        uVar2 = 9;
LAB_18083684d:
        uVar7 = uVar5;
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      else {
        puVar6 = *(undefined8 **)(param_1 + 0x78);
        uVar2 = uVar5;
        if (puVar6 == (undefined8 *)(param_1 + 0x78)) {
          uVar2 = 0x1c;
          goto LAB_18083684d;
        }
        while( true ) {
          uVar3 = puVar6[2];
          if (-1 < (int)uVar2) break;
          puVar6 = (undefined8 *)*puVar6;
          uVar2 = (ulonglong)((int)uVar2 + 1);
        }
        if (uVar3 == 0) goto LAB_180836848;
        uVar7 = *(ulonglong *)(uVar3 + 0x58);
      }
      uVar3 = FUN_180836e80(param_1,uVar7,uVar3,1,0,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while ((int)uVar8 < (int)sVar1);
  }
  if ((param_3 == '\0') || (sVar1 = *(short *)(param_1 + 0x1aa), uVar9 = uVar5, sVar1 < 1)) {
    return uVar5;
  }
  do {
    uVar3 = uVar5;
    if (*(short *)(param_1 + 0x1aa) < 1) {
LAB_1808368da:
      uVar2 = 9;
LAB_1808368df:
      uVar7 = uVar5;
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    else {
      plVar4 = *(longlong **)(param_1 + 400);
      uVar2 = uVar5;
      if (plVar4 == (longlong *)(param_1 + 400)) {
        uVar2 = 0x1c;
        goto LAB_1808368df;
      }
      while( true ) {
        uVar3 = plVar4[2];
        if (-1 < (int)uVar2) break;
        plVar4 = (longlong *)*plVar4;
        uVar2 = (ulonglong)((int)uVar2 + 1);
      }
      if (uVar3 == 0) goto LAB_1808368da;
      uVar7 = *(ulonglong *)(uVar3 + 0x60);
    }
    uVar3 = FUN_180836e80(uVar7,param_1,uVar3,1,0,4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar8 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar8;
    if ((int)sVar1 <= (int)uVar8) {
      return 0;
    }
  } while( true );
}




/* FUN_1808369a0 @ 0x1808369a0 */

ulonglong FUN_1808369a0(longlong param_1,char param_2,char param_3,char param_4,char param_5)

{
  longlong lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  if (param_2 != '\0') {
    iVar14 = 0;
    plVar11 = (longlong *)(param_1 + 0xa8);
    uVar12 = -(uint)(param_4 != '\0') & 5;
    if (param_5 != '\0') {
      FUN_18081c220(*plVar11,1);
      FUN_18081cd10(*plVar11);
    }
    if (param_4 == '\0') {
      sVar4 = *(short *)(param_1 + 0x1a8);
    }
    else {
      sVar4 = *(short *)(param_1 + 0x1ac);
    }
    if (param_5 != '\0') {
      FUN_18081ce70(*plVar11);
    }
    iVar13 = 0;
    if (0 < sVar4) {
      do {
        lVar1 = *plVar11;
        bVar15 = false;
        lVar8 = 0;
        if (param_5 != '\0') {
          FUN_18081c220(lVar1);
          bVar15 = lVar1 != 0;
          if (bVar15) {
            FUN_18081cd10(lVar1);
          }
        }
        if (param_4 == '\0') {
          sVar3 = *(short *)(param_1 + 0x1a8);
        }
        else {
          sVar3 = *(short *)(param_1 + 0x1ac);
        }
        if (iVar14 < sVar3) {
          plVar10 = *(longlong **)(param_1 + 0x78);
          if (plVar10 == (longlong *)(param_1 + 0x78)) {
            uVar6 = 0x1c;
            goto LAB_180836ac9;
          }
          lVar8 = plVar10[2];
          uVar6 = uVar12 & *(uint *)(lVar8 + 0x7c);
          iVar2 = 0;
          while ((iVar7 = iVar2, iVar7 < iVar14 || (uVar6 != 0))) {
            plVar10 = (longlong *)*plVar10;
            lVar8 = plVar10[2];
            uVar6 = uVar12 & *(uint *)(lVar8 + 0x7c);
            iVar2 = iVar7 + 1;
            if (uVar6 != 0) {
              iVar2 = iVar7;
            }
          }
          uVar6 = 0;
          if (lVar8 == 0) goto LAB_180836ac9;
          uVar9 = *(undefined8 *)(lVar8 + 0x58);
        }
        else {
          uVar6 = 9;
LAB_180836ac9:
          uVar9 = 0;
        }
        if ((param_5 == '\0') || (lVar1 == 0)) {
          if ((bVar15) && (lVar1 != 0)) goto LAB_180836b37;
        }
        else if (bVar15) {
LAB_180836b37:
          FUN_18081ce70(lVar1);
        }
        if (uVar6 != 0) goto LAB_180836c17;
        if ((*(uint *)(lVar8 + 0x7c) & uVar12) == 0) {
          uVar5 = FUN_180836e80(param_1,uVar9,lVar8,1,param_5,4);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
        else {
          iVar14 = iVar14 + 1;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < sVar4);
    }
  }
  if (param_3 != '\0') {
    iVar14 = 0;
    uVar12 = -(uint)(param_4 != '\0') & 5;
    if (param_5 != '\0') {
      FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
      FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8));
    }
    if (param_4 == '\0') {
      sVar4 = *(short *)(param_1 + 0x1aa);
    }
    else {
      sVar4 = *(short *)(param_1 + 0x1ae);
    }
    if (param_5 != '\0') {
      FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8));
    }
    iVar13 = 0;
    if (0 < sVar4) {
      do {
        lVar1 = *(longlong *)(param_1 + 0xa8);
        bVar15 = false;
        lVar8 = 0;
        if (param_5 != '\0') {
          FUN_18081c220(lVar1);
          bVar15 = lVar1 != 0;
          if (bVar15) {
            FUN_18081cd10(lVar1);
          }
        }
        if (param_4 == '\0') {
          sVar3 = *(short *)(param_1 + 0x1aa);
        }
        else {
          sVar3 = *(short *)(param_1 + 0x1ae);
        }
        if (iVar14 < sVar3) {
          plVar11 = *(longlong **)(param_1 + 400);
          if (plVar11 == (longlong *)(param_1 + 400)) {
            uVar6 = 0x1c;
            goto LAB_180836cb9;
          }
          lVar8 = plVar11[2];
          uVar6 = uVar12 & *(uint *)(lVar8 + 0x7c);
          iVar2 = 0;
          while ((iVar7 = iVar2, iVar7 < iVar14 || (uVar6 != 0))) {
            plVar11 = (longlong *)*plVar11;
            lVar8 = plVar11[2];
            uVar6 = uVar12 & *(uint *)(lVar8 + 0x7c);
            iVar2 = iVar7 + 1;
            if (uVar6 != 0) {
              iVar2 = iVar7;
            }
          }
          uVar6 = 0;
          if (lVar8 == 0) goto LAB_180836cb9;
          uVar9 = *(undefined8 *)(lVar8 + 0x60);
        }
        else {
          uVar6 = 9;
LAB_180836cb9:
          uVar9 = 0;
        }
        if ((param_5 == '\0') || (lVar1 == 0)) {
          if ((bVar15) && (lVar1 != 0)) goto LAB_180836d27;
        }
        else if (bVar15) {
LAB_180836d27:
          FUN_18081ce70(lVar1);
        }
        if (uVar6 != 0) {
LAB_180836c17:
          return (ulonglong)uVar6;
        }
        if ((*(uint *)(lVar8 + 0x7c) & uVar12) == 0) {
          uVar5 = FUN_180836e80(uVar9,param_1,lVar8,1,param_5,4);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
        else {
          iVar14 = iVar14 + 1;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < sVar4);
    }
  }
  return 0;
}




/* FUN_180836db0 @ 0x180836db0 */

void FUN_180836db0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined1 *local_res8;
  
  if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
    iVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res8,0x28);
    if (iVar1 == 0) {
      *local_res8 = 4;
      *(longlong *)(local_res8 + 8) = param_1;
      *(longlong *)(local_res8 + 0x10) = param_2;
      *(undefined8 *)(local_res8 + 0x18) = param_3;
      *(undefined4 *)(local_res8 + 0x20) = param_4;
      if (param_2 == 0) {
        lVar2 = *(longlong *)(local_res8 + 8);
      }
      else {
        lVar2 = *(longlong *)(local_res8 + 0x10);
      }
      LOCK();
      *(uint *)(lVar2 + 100) = *(uint *)(lVar2 + 100) | 0x1000;
      UNLOCK();
      FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,1);
    }
  }
  else {
    FUN_180836e80();
  }
  return;
}




/* FUN_180836e80 @ 0x180836e80 */

int FUN_180836e80(longlong param_1,longlong param_2,ulonglong param_3,char param_4,char param_5,
                 int param_6)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  bool bVar15;
  
  lVar2 = *(longlong *)(param_1 + 0xa8);
  bVar5 = false;
  bVar4 = false;
  if (param_2 == 0) {
    if (param_5 == '\0') {
      sVar1 = *(short *)(param_1 + 0x1a8);
    }
    else {
      FUN_18081c220(lVar2,1);
      FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
      sVar1 = *(short *)(param_1 + 0x1a8);
      FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
    }
    while (sVar1 != 0) {
      uVar7 = 0;
      lVar3 = *(longlong *)(param_1 + 0xa8);
      bVar15 = false;
      if (param_5 != '\0') {
        FUN_18081c220(lVar3,1);
        bVar15 = lVar3 != 0;
        if (bVar15) {
          FUN_18081cd10(lVar3,1);
        }
      }
      uVar13 = uVar7;
      if (*(short *)(param_1 + 0x1a8) < 1) {
LAB_180836faa:
        iVar11 = 9;
      }
      else {
        puVar9 = *(undefined8 **)(param_1 + 0x78);
        uVar6 = uVar7;
        if (puVar9 == (undefined8 *)(param_1 + 0x78)) {
          iVar11 = 0x1c;
        }
        else {
          while( true ) {
            uVar13 = puVar9[2];
            if (-1 < (int)uVar6) break;
            puVar9 = (undefined8 *)*puVar9;
            uVar6 = (ulonglong)((int)uVar6 + 1);
          }
          if (uVar13 == 0) goto LAB_180836faa;
          uVar7 = *(ulonglong *)(uVar13 + 0x58);
          iVar11 = 0;
        }
      }
      if ((param_5 == '\0') || (lVar3 == 0)) {
        if (bVar15) {
          bVar15 = lVar3 == 0;
          goto LAB_180836fcb;
        }
      }
      else {
        bVar15 = !bVar15;
LAB_180836fcb:
        if (!bVar15) {
          FUN_18081ce70(lVar3,1);
        }
      }
      if (iVar11 != 0) goto LAB_1808371d7;
      FUN_180836e80(param_1,uVar7,uVar13,1,param_5,4);
      if (param_5 == '\0') {
        sVar1 = *(short *)(param_1 + 0x1a8);
      }
      else {
        FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
        FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
        sVar1 = *(short *)(param_1 + 0x1a8);
        FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
      }
    }
    if (param_5 == '\0') {
      sVar1 = *(short *)(param_1 + 0x1aa);
    }
    else {
      FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
      FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
      sVar1 = *(short *)(param_1 + 0x1aa);
      FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
    }
    while (sVar1 != 0) {
      uVar7 = 0;
      lVar3 = *(longlong *)(param_1 + 0xa8);
      bVar15 = false;
      if ((param_5 != '\0') && (FUN_18081c220(lVar3,1), lVar3 != 0)) {
        FUN_18081cd10(lVar3,1);
        bVar15 = true;
      }
      uVar13 = uVar7;
      if (*(short *)(param_1 + 0x1aa) < 1) {
LAB_180837119:
        iVar11 = 9;
      }
      else {
        plVar8 = *(longlong **)(param_1 + 400);
        uVar6 = uVar7;
        if (plVar8 == (longlong *)(param_1 + 400)) {
          iVar11 = 0x1c;
        }
        else {
          while( true ) {
            uVar13 = plVar8[2];
            if (-1 < (int)uVar6) break;
            plVar8 = (longlong *)*plVar8;
            uVar6 = (ulonglong)((int)uVar6 + 1);
          }
          if (uVar13 == 0) goto LAB_180837119;
          uVar7 = *(ulonglong *)(uVar13 + 0x60);
          iVar11 = 0;
        }
      }
      if ((param_5 == '\0') || (lVar3 == 0)) {
        if (bVar15) {
          bVar15 = lVar3 == 0;
          goto LAB_18083713b;
        }
      }
      else {
        bVar15 = !bVar15;
LAB_18083713b:
        if (!bVar15) {
          FUN_18081ce70(lVar3,1);
        }
      }
      if (iVar11 != 0) goto LAB_1808371d7;
      FUN_180836e80(uVar7,param_1,uVar13,1,param_5,4);
      if (param_5 == '\0') {
        sVar1 = *(short *)(param_1 + 0x1aa);
      }
      else {
        FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
        FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
        sVar1 = *(short *)(param_1 + 0x1aa);
        FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
      }
    }
    iVar11 = 0;
  }
  else {
    if ((param_5 != '\0') && (lVar2 != 0)) {
      FUN_18081cd10(lVar2,1);
      bVar5 = true;
      FUN_18081cd10(lVar2,3);
      bVar4 = true;
    }
    iVar12 = 0;
    iVar11 = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    if ((*(short *)(param_1 + 0x1a8) != 0) && (*(short *)(param_2 + 0x1aa) != 0)) {
      if (param_3 == 0) {
        if (0 < *(short *)(param_1 + 0x1a8)) {
          do {
            uVar7 = 0;
            lVar3 = *(longlong *)(param_1 + 0xa8);
            bVar15 = false;
            if (param_5 != '\0') {
              FUN_18081c220(lVar3,1);
              bVar15 = lVar3 != 0;
              if (bVar15) {
                FUN_18081cd10(lVar3,1);
              }
            }
            param_3 = uVar7;
            if (iVar12 < *(short *)(param_1 + 0x1a8)) {
              puVar9 = *(undefined8 **)(param_1 + 0x78);
              if (puVar9 == (undefined8 *)(param_1 + 0x78)) {
                iVar11 = 0x1c;
              }
              else {
                while( true ) {
                  param_3 = puVar9[2];
                  if (iVar12 <= (int)uVar7) break;
                  puVar9 = (undefined8 *)*puVar9;
                  uVar7 = (ulonglong)((int)uVar7 + 1);
                }
                iVar11 = 0;
                if (param_3 == 0) {
                  iVar11 = 9;
                }
              }
            }
            else {
              iVar11 = 9;
            }
            if ((param_5 == '\0') || (lVar3 == 0)) {
              if ((bVar15) && (lVar3 != 0)) goto LAB_18083733c;
            }
            else if (bVar15) {
LAB_18083733c:
              FUN_18081ce70(lVar3,1);
            }
            if (iVar11 != 0) goto LAB_1808371d7;
            uVar10 = *(uint *)(param_3 + 0x7c) & 5;
            if (param_6 == 0) {
              bVar15 = uVar10 == 0;
LAB_180837387:
              if (bVar15) goto LAB_18083738e;
            }
            else {
              if (param_6 == 1) {
                bVar15 = uVar10 == 1;
                goto LAB_180837387;
              }
              if (param_6 == 2) {
                bVar15 = uVar10 == 4;
                goto LAB_180837387;
              }
              if (param_6 == 3) {
                bVar15 = uVar10 == 5;
                goto LAB_180837387;
              }
LAB_18083738e:
              if (*(longlong *)(param_3 + 0x58) == param_2) goto LAB_1808373c1;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(short *)(param_1 + 0x1a8));
        }
      }
      else {
LAB_1808373c1:
        iVar12 = 0;
        lVar3 = *(longlong *)(param_3 + 0x58);
        if (lVar3 == param_2) {
          if ((lVar3 != 0) || (iVar11 = iVar12, *(longlong *)(param_3 + 0x60) != 0)) {
            *(undefined8 *)(lVar3 + 0x38) = 0;
            plVar8 = (longlong *)(param_3 + 8);
            **(longlong **)(param_3 + 0x10) = *plVar8;
            *(undefined8 *)(*plVar8 + 8) = *(undefined8 *)(param_3 + 0x10);
            *(longlong **)(param_3 + 0x10) = plVar8;
            *plVar8 = (longlong)plVar8;
            *(short *)(param_1 + 0x1a8) = *(short *)(param_1 + 0x1a8) + -1;
            if ((*(byte *)(param_3 + 0x7c) & 5) == 0) {
              *(short *)(param_1 + 0x1ac) = *(short *)(param_1 + 0x1ac) + -1;
            }
            if ((*(byte *)(param_3 + 0x7c) & 1) != 0) {
              *(short *)(param_1 + 0x1b0) = *(short *)(param_1 + 0x1b0) + -1;
            }
            plVar8 = (longlong *)(param_3 + 0x20);
            **(longlong **)(param_3 + 0x28) = *plVar8;
            *(undefined8 *)(*plVar8 + 8) = *(undefined8 *)(param_3 + 0x28);
            *(longlong **)(param_3 + 0x28) = plVar8;
            *plVar8 = (longlong)plVar8;
            *(short *)(param_2 + 0x1aa) = *(short *)(param_2 + 0x1aa) + -1;
            if ((*(byte *)(param_3 + 0x7c) & 5) == 0) {
              *(short *)(param_2 + 0x1ae) = *(short *)(param_2 + 0x1ae) + -1;
            }
            if ((*(byte *)(param_3 + 0x7c) & 1) != 0) {
              *(short *)(param_2 + 0x1b2) = *(short *)(param_2 + 0x1b2) + -1;
            }
            if (param_4 == '\0') {
              FUN_18083d030(param_3);
            }
            else {
              if ((param_5 == '\0') && ((*(uint *)(param_1 + 100) >> 8 & 1) == 0)) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              iVar11 = FUN_180865d40(*(longlong *)(param_1 + 0xa8) + 0x720,param_3,uVar14);
              if (iVar11 != 0) goto LAB_1808371d7;
            }
            iVar11 = FUN_18083cd40(param_1);
            if (((iVar11 == 0) &&
                (*(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x107b8) + 0x30) = 1,
                iVar11 = iVar12, param_5 != '\0')) && (lVar2 != 0)) {
              if (bVar4) {
                FUN_18081ce70(lVar2,3);
                bVar4 = false;
              }
              if (bVar5) {
                FUN_18081ce70(lVar2,1);
                bVar5 = false;
              }
            }
          }
          goto LAB_1808371d7;
        }
      }
      iVar11 = 9;
    }
  }
LAB_1808371d7:
  if ((bVar4) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,3);
  }
  if ((bVar5) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,1);
  }
  return iVar11;
}




/* FUN_180837540 @ 0x180837540 */

ulonglong FUN_180837540(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(longlong *)(param_1 + 0x1f8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_18081cdd0(*(undefined8 *)(param_1 + 0xa8),0);
    if ((int)uVar2 == 0) {
      uVar1 = (**(code **)(param_1 + 0x1f8))(param_1,param_2,param_3);
      uVar2 = FUN_18081ceb0(*(undefined8 *)(param_1 + 0xa8));
      if ((int)uVar2 == 0) {
        uVar2 = uVar2 & 0xffffffff;
        if (uVar1 != 0) {
          uVar2 = (ulonglong)uVar1;
        }
        return uVar2;
      }
    }
  }
  return uVar2;
}




/* fmod_dspi_set_param @ 0x1808375c0 */

int fmod_dspi_set_param(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,7);
  }
  if (*(longlong *)(param_1 + 0x218) != 0) {
    iVar3 = FUN_180867270(*(undefined8 *)(param_1 + 0xa8));
    if (iVar3 != 0) goto LAB_180837656;
  }
  lVar2 = *(longlong *)(param_1 + 0x210);
  iVar3 = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (lVar2 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0x1754,1);
  }
LAB_180837656:
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,7);
  }
  return iVar3;
}




/* FUN_180837690 @ 0x180837690 */

undefined8 FUN_180837690(longlong *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(*param_1 + 0x10);
}




/* FUN_1808376a0 @ 0x1808376a0 */

undefined8 FUN_1808376a0(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (((*(uint *)(*(longlong *)(param_1 + 0xa8) + 0x78) & 0x10000) == 0) &&
     (PTR_DAT_180ceb350[0x158] == '\0')) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1e8);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x1ec);
  }
  return 0;
}




/* FUN_1808376f0 @ 0x1808376f0 */

undefined8 FUN_1808376f0(longlong param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)*(ushort *)(param_1 + 0x118);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0xc4);
  }
  return 0;
}




/* FUN_180837760 @ 0x180837760 */

undefined8 FUN_180837760(longlong param_1,int param_2,int *param_3)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  iVar4 = 0;
  lVar5 = 0;
  while( true ) {
    if (lVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(lVar1 + 0x60);
    }
    if (iVar3 <= iVar4) break;
    piVar2 = *(int **)(lVar5 + *(longlong *)(lVar1 + 0x68));
    if ((*piVar2 == 3) && (piVar2[0xc] == param_2)) {
      if (param_3 != (int *)0x0) {
        *param_3 = iVar4;
      }
      return 0;
    }
    iVar4 = iVar4 + 1;
    lVar5 = lVar5 + 8;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  return 0x1f;
}




/* FUN_1808377c0 @ 0x1808377c0 */

undefined8
FUN_1808377c0(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined1 *param_4)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x40);
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = *(undefined8 *)(param_1 + 0x48);
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = *(undefined1 *)(param_1 + 0x50);
  }
  return 0;
}




/* FUN_1808377f0 @ 0x1808377f0 */

undefined8 FUN_1808377f0(longlong param_1,byte *param_2)

{
  if (param_2 == (byte *)0x0) {
    return 0x1f;
  }
  *param_2 = (byte)(*(uint *)(param_1 + 100) >> 0xe) & 1;
  return 0;
}




/* FUN_180837810 @ 0x180837810 */

undefined8
FUN_180837810(longlong param_1,longlong param_2,uint *param_3,uint *param_4,undefined4 *param_5,
             undefined4 *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  if (param_2 != 0) {
    puVar4 = *(undefined1 **)(param_1 + 0xf0);
    if (puVar4 == (undefined1 *)0x0) {
      if (*(longlong *)(param_1 + 0xe8) == 0) {
        puVar4 = &DAT_180a6d643;
      }
      else {
        puVar4 = (undefined1 *)(*(longlong *)(param_1 + 0xe8) + 4);
      }
    }
    FUN_1808457a0(param_2,puVar4,0x20);
  }
  uVar5 = 0;
  if (param_3 != (uint *)0x0) {
    lVar1 = *(longlong *)(param_1 + 0xe8);
    uVar3 = uVar5;
    if (lVar1 != 0) {
      uVar3 = *(uint *)(lVar1 + 0x24);
    }
    *param_3 = uVar3;
  }
  if (param_4 != (uint *)0x0) {
    if (*(longlong *)(param_1 + 0xe8) != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x118);
    }
    *param_4 = uVar5;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if ((*(code **)(param_1 + 0x120) != (code *)0x0) && ((*(byte *)(param_1 + 0x11a) & 0x20) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00018083790b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(param_1 + 0x120))(param_1 + 0xb0,0x20);
    return uVar2;
  }
  return 0;
}




/* FUN_180837920 @ 0x180837920 */

ulonglong FUN_180837920(longlong param_1,int param_2,ulonglong *param_3,ulonglong *param_4,
                       char param_5,char param_6)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar10 = 0;
  lVar1 = *(longlong *)(param_1 + 0xa8);
  bVar11 = false;
  uVar7 = 0;
  if (param_6 != '\0') {
    FUN_18081c220(lVar1,1);
    bVar11 = lVar1 != 0;
    if (bVar11) {
      FUN_18081cd10(lVar1,1);
    }
  }
  if (param_5 == '\0') {
    sVar2 = *(short *)(param_1 + 0x1a8);
  }
  else {
    sVar2 = *(short *)(param_1 + 0x1ac);
  }
  if (param_2 < sVar2) {
    plVar8 = *(longlong **)(param_1 + 0x78);
    if (plVar8 == (longlong *)(param_1 + 0x78)) {
      uVar6 = 0x1c;
    }
    else {
      uVar7 = plVar8[2];
      uVar9 = -(uint)(param_5 != '\0') & 5;
      uVar4 = uVar9 & *(uint *)(uVar7 + 0x7c);
      uVar6 = uVar10;
      while ((uVar5 = (uint)uVar6, (int)uVar5 < param_2 || (uVar6 = uVar10, uVar4 != 0))) {
        plVar8 = (longlong *)*plVar8;
        uVar7 = plVar8[2];
        uVar4 = uVar9 & *(uint *)(uVar7 + 0x7c);
        uVar3 = uVar5 + 1;
        if (uVar4 != 0) {
          uVar3 = uVar5;
        }
        uVar6 = (ulonglong)uVar3;
      }
    }
  }
  else {
    uVar6 = 9;
    uVar7 = uVar10;
  }
  if (param_4 != (ulonglong *)0x0) {
    *param_4 = uVar7;
  }
  if (param_3 != (ulonglong *)0x0) {
    if (uVar7 != 0) {
      uVar10 = *(ulonglong *)(uVar7 + 0x58);
    }
    *param_3 = uVar10;
  }
  if ((param_6 == '\0') || (lVar1 == 0)) {
    if (!bVar11) {
      return uVar6;
    }
    if (lVar1 == 0) {
      return uVar6;
    }
  }
  else if (!bVar11) {
    return uVar6;
  }
  FUN_18081ce70(lVar1,1);
  return uVar6;
}




/* FUN_180837a70 @ 0x180837a70 */

undefined8 FUN_180837a70(longlong *param_1,int *param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  
  if ((((param_1 != (longlong *)0x0) && (param_2 != (int *)0x0)) && (param_3 != 0)) &&
     ((lVar2 = *param_1, lVar2 != 0 && (iVar1 = *param_2, 0 < iVar1)))) {
    lVar3 = *(longlong *)(lVar2 + 0xa8);
    if (lVar3 == 0) {
      return 0x1c;
    }
    if (*(int *)(lVar3 + 0x10df0) <= iVar1) {
      iVar1 = *(int *)(lVar3 + 0x10df0);
    }
    iVar7 = 0;
    *param_2 = iVar1;
    uVar4 = DAT_180b28980;
    if (0 < iVar1) {
      puVar5 = (undefined8 *)(param_3 + 0x18);
      puVar6 = (undefined8 *)(lVar3 + 0x10a88);
      do {
        puVar5[-3] = puVar6[-3];
        *(undefined4 *)(puVar5 + -2) = *(undefined4 *)(puVar6 + -2);
        *(undefined8 *)((longlong)puVar5 + -0xc) = *puVar6;
        *(undefined4 *)((longlong)puVar5 + -4) = *(undefined4 *)(puVar6 + 1);
        *puVar5 = puVar6[6];
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 7);
        *(undefined8 *)((longlong)puVar5 + 0xc) = puVar6[3];
        *(undefined4 *)((longlong)puVar5 + 0x14) = *(undefined4 *)(puVar6 + 4);
        if (((*(byte *)(lVar3 + 0x78) & 4) != 0) && (0x6c < **(uint **)(lVar2 + 0xe8))) {
          *(uint *)(puVar5 + -2) = *(uint *)(puVar5 + -2) ^ uVar4;
          *(uint *)((longlong)puVar5 + -4) = *(uint *)((longlong)puVar5 + -4) ^ uVar4;
          *(uint *)(puVar5 + 1) = *(uint *)(puVar5 + 1) ^ uVar4;
          *(uint *)((longlong)puVar5 + 0x14) = *(uint *)((longlong)puVar5 + 0x14) ^ uVar4;
        }
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 0xe;
        puVar5 = puVar5 + 6;
      } while (iVar7 < *param_2);
    }
    return 0;
  }
  return 0x1f;
}




/* FUN_180837ba0 @ 0x180837ba0 */

longlong FUN_180837ba0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar3 = *(longlong *)(param_1 + 0xa8);
  if (lVar3 != 0) {
    FUN_18081cd10(lVar3,7);
  }
  lVar9 = *(longlong *)(param_1 + 0x218);
  lVar12 = 0;
  if ((((lVar9 == 0) || (lVar10 = lVar9, *(char *)(lVar9 + 0x212) == '\0')) &&
      (lVar10 = lVar12, lVar9 == 0)) || (lVar13 = lVar9 + 0x214, *(char *)(lVar9 + 0x426) == '\0'))
  {
    lVar13 = lVar12;
  }
  lVar9 = 2;
  if (param_2 == (undefined8 *)0x0) {
    if (param_3 == (undefined8 *)0x0) {
      lVar12 = 0x1f;
      goto LAB_180837d20;
    }
LAB_180837c3a:
    if (lVar13 == 0) {
LAB_180837d1b:
      lVar12 = 1;
      goto LAB_180837d20;
    }
    if (param_2 != (undefined8 *)0x0) goto LAB_180837c48;
  }
  else {
    if (lVar10 == 0) goto LAB_180837d1b;
    if (param_3 != (undefined8 *)0x0) goto LAB_180837c3a;
LAB_180837c48:
    lVar11 = 2;
    puVar8 = (undefined8 *)(lVar10 + 0x100);
    do {
      puVar1 = param_2 + 0x10;
      uVar7 = puVar8[1];
      puVar2 = puVar8 + 0x10;
      *param_2 = *puVar8;
      param_2[1] = uVar7;
      uVar7 = puVar8[3];
      param_2[2] = puVar8[2];
      param_2[3] = uVar7;
      uVar7 = puVar8[5];
      param_2[4] = puVar8[4];
      param_2[5] = uVar7;
      uVar7 = puVar8[7];
      param_2[6] = puVar8[6];
      param_2[7] = uVar7;
      uVar7 = puVar8[9];
      param_2[8] = puVar8[8];
      param_2[9] = uVar7;
      uVar7 = puVar8[0xb];
      param_2[10] = puVar8[10];
      param_2[0xb] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar8 + 100);
      uVar5 = *(undefined4 *)(puVar8 + 0xd);
      uVar6 = *(undefined4 *)((longlong)puVar8 + 0x6c);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
      *(undefined4 *)((longlong)param_2 + 100) = uVar4;
      *(undefined4 *)(param_2 + 0xd) = uVar5;
      *(undefined4 *)((longlong)param_2 + 0x6c) = uVar6;
      uVar7 = puVar8[0xf];
      param_2[0xe] = puVar8[0xe];
      param_2[0xf] = uVar7;
      lVar11 = lVar11 + -1;
      puVar8 = puVar2;
      param_2 = puVar1;
    } while (lVar11 != 0);
    *puVar1 = *puVar2;
  }
  if (param_3 != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)(lVar13 + 0x100);
    do {
      puVar1 = param_3 + 0x10;
      uVar7 = puVar8[1];
      puVar2 = puVar8 + 0x10;
      *param_3 = *puVar8;
      param_3[1] = uVar7;
      uVar7 = puVar8[3];
      param_3[2] = puVar8[2];
      param_3[3] = uVar7;
      uVar7 = puVar8[5];
      param_3[4] = puVar8[4];
      param_3[5] = uVar7;
      uVar7 = puVar8[7];
      param_3[6] = puVar8[6];
      param_3[7] = uVar7;
      uVar7 = puVar8[9];
      param_3[8] = puVar8[8];
      param_3[9] = uVar7;
      uVar7 = puVar8[0xb];
      param_3[10] = puVar8[10];
      param_3[0xb] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar8 + 100);
      uVar5 = *(undefined4 *)(puVar8 + 0xd);
      uVar6 = *(undefined4 *)((longlong)puVar8 + 0x6c);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
      *(undefined4 *)((longlong)param_3 + 100) = uVar4;
      *(undefined4 *)(param_3 + 0xd) = uVar5;
      *(undefined4 *)((longlong)param_3 + 0x6c) = uVar6;
      uVar7 = puVar8[0xf];
      param_3[0xe] = puVar8[0xe];
      param_3[0xf] = uVar7;
      lVar9 = lVar9 + -1;
      puVar8 = puVar2;
      param_3 = puVar1;
    } while (lVar9 != 0);
    *puVar1 = *puVar2;
  }
LAB_180837d20:
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_18081ce70(lVar3,7);
  }
  return lVar12;
}




/* FUN_180837d50 @ 0x180837d50 */

undefined8 FUN_180837d50(longlong param_1,int *param_2,char param_3,char param_4)

{
  short sVar1;
  undefined8 uVar2;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0x1f;
  }
  else {
    if (param_4 != '\0') {
      FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
      FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
    }
    if (param_3 == '\0') {
      sVar1 = *(short *)(param_1 + 0x1a8);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x1ac);
    }
    *param_2 = (int)sVar1;
    if (param_4 != '\0') {
      FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180837e00 @ 0x180837e00 */

undefined8 FUN_180837e00(longlong param_1,int *param_2,char param_3,char param_4)

{
  short sVar1;
  undefined8 uVar2;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0x1f;
  }
  else {
    if (param_4 != '\0') {
      FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
      FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
    }
    if (param_3 == '\0') {
      sVar1 = *(short *)(param_1 + 0x1aa);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x1ae);
    }
    *param_2 = (int)sVar1;
    if (param_4 != '\0') {
      FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180837eb0 @ 0x180837eb0 */

undefined8 FUN_180837eb0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0xe8) != 0) {
    *param_2 = *(undefined4 *)(*(longlong *)(param_1 + 0xe8) + 0x60);
    return 0;
  }
  *param_2 = 0;
  return 0;
}




/* FUN_180837ee0 @ 0x180837ee0 */

undefined8
FUN_180837ee0(longlong param_1,uint param_2,int param_3,uint *param_4,int *param_5,
             undefined4 *param_6)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_78;
  undefined4 local_74;
  uint *local_70;
  undefined4 *local_68;
  undefined8 local_60;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  int local_30;
  undefined4 local_2c;
  
  local_30 = param_3;
  local_res10[0] = param_2;
  if (((param_2 == 0) && (local_30 = param_3, local_res10[0] = param_2, param_3 == 0)) &&
     ((lVar2 = *(longlong *)(param_1 + 0xe8), lVar2 == 0 ||
      (((*(int *)(lVar2 + 0x28) != 0 || (*(longlong *)(lVar2 + 0x48) != 0)) ||
       (local_30 = param_3, local_res10[0] = param_2, *(int *)(param_1 + 0x100) == 0x3e9)))))) {
    local_res10[0] = (uint)*(ushort *)(param_1 + 0x118);
    if (*(ushort *)(param_1 + 0x118) == 0) {
      if (*(longlong *)(param_1 + 0x138) == 0) {
        if ((int)*(short *)(param_1 + 0x1a8) - (int)*(short *)(param_1 + 0x1b0) < 2) {
          local_res10[0] = *(uint *)(param_1 + 0x1c0);
          local_30 = 0;
          if (local_res10[0] == 0) {
            local_30 = 2;
            local_res10[0] = 1;
          }
        }
        else {
          local_30 = *(int *)(*(longlong *)(param_1 + 0xa8) + 0x11334);
          if (local_30 == 1) {
            local_res10[0] = *(uint *)(*(longlong *)(param_1 + 0xa8) + 0x6d4);
          }
          else {
            local_res10[0] = param_2;
            local_res10[0] = FUN_18081faa0(local_30);
          }
        }
      }
      else {
        local_30 = *(int *)(param_1 + 0x14c);
        local_res10[0] = *(uint *)(param_1 + 0x148);
      }
    }
    else {
      local_30 = *(int *)(param_1 + 0xc4);
    }
  }
  if ((*(longlong *)(param_1 + 0x128) == 0) || ((*(uint *)(param_1 + 100) & 1) != 0)) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 6;
    }
  }
  else {
    local_74 = 0;
    local_60 = 0;
    local_54 = 0;
    local_4c = 0;
    local_38 = 0;
    local_2c = 0;
    if ((*(longlong *)(param_1 + 0x138) != 0) || (uVar3 = 1, *(longlong *)(param_1 + 0x158) != 0)) {
      uVar3 = 0;
    }
    local_res8[0] = 0;
    local_res20[0] = 0;
    if (((float)((uint)*(float *)(param_1 + 0x1c4) & DAT_180b28950) < DAT_180b26820) &&
       (*(float *)(param_1 + 0x1c4) == *(float *)(param_1 + 0x1d0))) {
      uVar3 = 1;
    }
    lVar2 = *(longlong *)(param_1 + 0xe8);
    if (lVar2 == 0) {
      local_78 = 1;
      local_50 = 1;
    }
    else {
      local_78 = *(undefined4 *)(lVar2 + 0x28);
      local_50 = *(undefined4 *)(lVar2 + 0x2c);
    }
    local_68 = local_res8;
    local_70 = local_res10;
    local_40 = local_res20;
    plVar1 = (longlong *)(param_1 + 0xb0);
    local_48 = local_res18;
    *plVar1 = param_1;
    local_res18[0] = local_res10[0];
    local_58 = local_30;
    if (param_6 == (undefined4 *)0x0) {
      (**(code **)(param_1 + 0x128))(plVar1,0,&local_78,&local_50,0,1);
      local_res10[0] = 0x20;
      if ((int)local_res18[0] < 0x20) {
        local_res10[0] = local_res18[0];
      }
    }
    else {
      uVar3 = (**(code **)(param_1 + 0x128))
                        (plVar1,*(undefined2 *)(param_1 + 0x5a),&local_78,&local_50,uVar3,1);
      *param_6 = uVar3;
      local_res10[0] = 0x20;
      if ((int)local_res18[0] < 0x20) {
        local_res10[0] = local_res18[0];
      }
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = local_res10[0];
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_30;
  }
  return 0;
}




/* FUN_180838140 @ 0x180838140 */

ulonglong FUN_180838140(longlong param_1,int param_2,ulonglong *param_3,ulonglong *param_4,
                       char param_5,char param_6)

{
  longlong lVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar10 = 0;
  lVar1 = *(longlong *)(param_1 + 0xa8);
  bVar11 = false;
  uVar7 = 0;
  if (param_6 != '\0') {
    FUN_18081c220(lVar1,1);
    bVar11 = lVar1 != 0;
    if (bVar11) {
      FUN_18081cd10(lVar1,1);
    }
  }
  if (param_5 == '\0') {
    sVar2 = *(short *)(param_1 + 0x1aa);
  }
  else {
    sVar2 = *(short *)(param_1 + 0x1ae);
  }
  if (param_2 < sVar2) {
    plVar8 = *(longlong **)(param_1 + 400);
    if (plVar8 == (longlong *)(param_1 + 400)) {
      uVar6 = 0x1c;
    }
    else {
      uVar7 = plVar8[2];
      uVar9 = -(uint)(param_5 != '\0') & 5;
      uVar4 = uVar9 & *(uint *)(uVar7 + 0x7c);
      uVar6 = uVar10;
      while ((uVar5 = (uint)uVar6, (int)uVar5 < param_2 || (uVar6 = uVar10, uVar4 != 0))) {
        plVar8 = (longlong *)*plVar8;
        uVar7 = plVar8[2];
        uVar4 = uVar9 & *(uint *)(uVar7 + 0x7c);
        uVar3 = uVar5 + 1;
        if (uVar4 != 0) {
          uVar3 = uVar5;
        }
        uVar6 = (ulonglong)uVar3;
      }
    }
  }
  else {
    uVar6 = 9;
    uVar7 = uVar10;
  }
  if (param_4 != (ulonglong *)0x0) {
    *param_4 = uVar7;
  }
  if (param_3 != (ulonglong *)0x0) {
    if (uVar7 != 0) {
      uVar10 = *(ulonglong *)(uVar7 + 0x60);
    }
    *param_3 = uVar10;
  }
  if ((param_6 == '\0') || (lVar1 == 0)) {
    if (!bVar11) {
      return uVar6;
    }
    if (lVar1 == 0) {
      return uVar6;
    }
  }
  else if (!bVar11) {
    return uVar6;
  }
  FUN_18081ce70(lVar1,1);
  return uVar6;
}




/* FUN_180838290 @ 0x180838290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180838290(longlong param_1,int param_2,undefined8 *param_3,undefined4 *param_4,longlong param_5,
             undefined4 param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_98 [32];
  undefined1 *local_78;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined1 local_58 [32];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  puVar3 = (undefined1 *)0x0;
  local_60 = 0;
  local_68[0] = 0;
  if (((-1 < param_2) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 != 0)) &&
     (param_2 < *(int *)(lVar1 + 0x60))) {
    if (*(longlong *)(lVar1 + 0xa8) == 0) {
      return 0x44;
    }
    if (**(int **)(*(longlong *)(lVar1 + 0x68) + (longlong)param_2 * 8) == 3) {
      local_58[0] = 0;
      *(longlong *)(param_1 + 0xb0) = param_1;
      if ((param_5 != 0) || (*(int *)(param_1 + 0x100) == 0)) {
        puVar3 = local_58;
      }
      local_78 = puVar3;
      uVar2 = (**(code **)(lVar1 + 0xa8))((longlong *)(param_1 + 0xb0),param_2,&local_60,local_68);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = local_60;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_68[0];
      }
      if (param_5 != 0) {
        FUN_1808457a0(param_5,puVar3,param_6);
      }
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_1808383a0 @ 0x1808383a0 */

undefined8 FUN_1808383a0(longlong param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  if ((((-1 < param_2) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 != 0)) &&
      (param_2 < *(int *)(lVar1 + 0x60))) && (param_3 != (undefined8 *)0x0)) {
    if (*(longlong *)(lVar1 + 0x68) != 0) {
      *param_3 = *(undefined8 *)(*(longlong *)(lVar1 + 0x68) + (longlong)param_2 * 8);
      return 0;
    }
    return 0x35;
  }
  return 0x1f;
}




/* FUN_1808383e0 @ 0x1808383e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1808383e0(longlong param_1,int param_2,undefined4 *param_3,longlong param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_68 [32];
  undefined4 local_48 [2];
  undefined1 local_40 [32];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  puVar3 = (undefined1 *)0x0;
  local_48[0] = 0;
  if (((-1 < param_2) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 != 0)) &&
     (param_2 < *(int *)(lVar1 + 0x60))) {
    if (*(longlong *)(lVar1 + 0x98) == 0) {
      return 0x44;
    }
    if (**(int **)(*(longlong *)(lVar1 + 0x68) + (longlong)param_2 * 8) == 1) {
      local_40[0] = 0;
      *(longlong *)(param_1 + 0xb0) = param_1;
      if ((param_4 != 0) || (*(int *)(param_1 + 0x100) == 0)) {
        puVar3 = local_40;
      }
      uVar2 = (**(code **)(lVar1 + 0x98))((longlong *)(param_1 + 0xb0),param_2,local_48,puVar3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_48[0];
      }
      if (param_4 != 0) {
        FUN_1808457a0(param_4,puVar3,param_5);
      }
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_1808384c0 @ 0x1808384c0 */

undefined8 FUN_1808384c0(longlong *param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if ((*(uint *)((longlong)param_1 + 100) >> 0xb & 1) != 0) {
    *param_2 = param_1[0x37];
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808384db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 8))();
  return uVar1;
}




/* FUN_180838520 @ 0x180838520 */

undefined8 FUN_180838520(longlong param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined8 *)(param_1 + 0xa8);
  return 0;
}




/* FUN_1808385d0 @ 0x1808385d0 */

undefined8 FUN_1808385d0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x100);
  return 0;
}




/* FUN_1808385f0 @ 0x1808385f0 */

undefined8 FUN_1808385f0(longlong param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined8 *)(param_1 + 0x1f0);
  return 0;
}




/* FUN_180838630 @ 0x180838630 */

undefined8 FUN_180838630(void)

{
  (**(code **)(DAT_180d17ee8 + 8))();
  return 0;
}




/* FUN_180838650 @ 0x180838650 */

ulonglong FUN_180838650(longlong *param_1,undefined4 param_2,ulonglong param_3,int param_4,
                       undefined4 param_5,longlong *param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  uint in_stack_fffffffffffffef0;
  uint local_f8;
  uint local_f4;
  longlong local_f0;
  undefined8 local_e8;
  undefined8 ******local_e0;
  undefined8 ******local_d8;
  undefined8 local_d0;
  undefined8 ******local_c8;
  undefined8 ******local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_50;
  undefined8 local_48;
  
  if (((*(uint *)(*param_1 + 0x78) & 0x10000) == 0) && (PTR_DAT_180ceb350[0x158] == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  puVar7 = (undefined8 *)0x0;
  uVar5 = param_3;
  if (0 < *(int *)((longlong)param_1 + 0xc)) {
    local_f0 = 0;
    puVar8 = puVar7;
    do {
      lVar1 = *(longlong *)(local_f0 + param_1[4]);
      lVar6 = *(longlong *)(lVar1 + 0x60);
      if (!bVar3) goto LAB_180838700;
      FUN_180842e60(&local_f4);
      while( true ) {
        uVar5 = param_3 & 0xffffffff;
LAB_180838700:
        iVar4 = fmod_dspi_runjob_loop(lVar6,param_2,uVar5,param_4,param_5);
        if (iVar4 == 0) break;
        uVar5 = FUN_18081bf10(*param_1);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
      }
      if ((*param_6 == 0) || (iVar4 = FUN_180838ac0(param_6), iVar4 == 0)) {
        *param_6 = *(longlong *)(lVar6 + 0x138);
        *(undefined4 *)(param_6 + 2) = *(undefined4 *)(lVar6 + 0x148);
        param_6[1] = *(longlong *)(lVar6 + 0x140);
        *(undefined4 *)((longlong)param_6 + 0x14) = *(undefined4 *)(lVar6 + 0x14c);
        *(undefined4 *)(param_6 + 3) = *(undefined4 *)(lVar6 + 0x150);
        *(undefined4 *)((longlong)param_6 + 0x1c) = *(undefined4 *)(lVar6 + 0x154);
        *(undefined8 *)(lVar6 + 0x138) = 0;
        *(undefined8 *)(lVar6 + 0x140) = 0;
        *(undefined8 *)(lVar6 + 0x148) = 0;
        *(undefined8 *)(lVar6 + 0x150) = 0;
      }
      if ((bVar3) && (FUN_180842e60(&local_f8), local_f4 <= local_f8)) {
        iVar4 = local_f8 - local_f4;
        puVar9 = (undefined8 *)(lVar1 + 0x70);
        *(int *)(lVar6 + 0x1e8) = iVar4;
        for (puVar2 = (undefined8 *)*puVar9; puVar2 != puVar9; puVar2 = (undefined8 *)*puVar2) {
          if ((*(byte *)(puVar2[2] + 0x7c) & 5) == 0) {
            iVar4 = iVar4 + *(int *)(*(longlong *)(puVar2[2] + 0x58) + 0x1ec);
          }
        }
        *(int *)(lVar6 + 0x1ec) = iVar4;
      }
      uVar11 = (int)puVar8 + 1;
      puVar8 = (undefined8 *)(ulonglong)uVar11;
      uVar5 = param_3 & 0xffffffff;
      local_f0 = local_f0 + 8;
    } while ((int)uVar11 < *(int *)((longlong)param_1 + 0xc));
  }
  if (*param_6 == 0) {
    in_stack_fffffffffffffef0 = CONCAT31((int3)(in_stack_fffffffffffffef0 >> 8),1);
    uVar5 = FUN_180833790(param_6,*param_1,param_5,param_4,(int)uVar5,in_stack_fffffffffffffef0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if ((int)param_6[2] == param_4) {
LAB_180838a90:
    uVar5 = 0;
  }
  else {
    lVar1 = *param_1;
    local_d8 = &local_e0;
    local_e0 = &local_e0;
    local_d0 = 0;
    local_c0 = &local_c8;
    local_c8 = &local_c8;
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
    if (*(int *)(lVar1 + 0x107b0) < param_4) {
      lVar6 = FUN_18081b110(lVar1 + 0x108c8,param_4 * *(int *)(lVar1 + 0x6d8) * 4 + 0x40,
                            &DAT_180a6d643,0,0,in_stack_fffffffffffffef0 & 0xffffff00,1);
      if (lVar6 != 0) {
        puVar8 = (undefined8 *)(lVar6 + 0x1fU & 0xffffffffffffffe0);
        puVar8[3] = lVar6;
        puVar8[2] = puVar8 + 4;
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = 0;
        goto LAB_18083892f;
      }
      uVar5 = 0x26;
    }
    else {
      if (*(longlong *)(lVar1 + 0x107a8) == 0) {
        uVar11 = FUN_18081bf10(lVar1);
        uVar5 = (ulonglong)uVar11;
        if (uVar11 != 0) goto LAB_1808389ac;
      }
      puVar8 = *(undefined8 **)(lVar1 + 0x107a8);
      *(undefined8 *)(lVar1 + 0x107a8) = *puVar8;
LAB_18083892f:
      *(int *)(puVar8 + 1) = *(int *)(puVar8 + 1) + 1;
      uVar11 = FUN_18083d4f0(&local_e8,*param_1,DAT_180b26e1c);
      if (uVar11 == 0) {
        if ((*(int *)((longlong)param_6 + 0x14) == 1) || ((int)param_3 == 1)) {
          uVar10 = 1;
        }
        else {
          uVar10 = 0;
        }
        puVar9 = puVar7;
        if (*param_6 != 0) {
          puVar9 = *(undefined8 **)(*param_6 + 0x10);
        }
        if (puVar8 != (undefined8 *)0x0) {
          puVar7 = (undefined8 *)puVar8[2];
        }
        uVar11 = FUN_18083d570(&local_e8,puVar7,puVar9,uVar10,param_4,(int)param_6[2],param_2,1);
        if (uVar11 == 0) {
          FUN_180838ac0(param_6);
          if ((*param_6 == 0) || (iVar4 = FUN_180838ac0(param_6), iVar4 == 0)) {
            *(undefined4 *)((longlong)param_6 + 0x1c) = param_5;
            *param_6 = (longlong)puVar8;
            *(int *)(param_6 + 2) = param_4;
            param_6[1] = lVar1;
            *(undefined4 *)((longlong)param_6 + 0x14) = 0;
            *(undefined4 *)(param_6 + 3) = 0xffffffff;
            *(int *)(puVar8 + 1) = *(int *)(puVar8 + 1) + 1;
          }
          if (puVar8 != (undefined8 *)0x0) {
            iVar4 = *(int *)(puVar8 + 1);
            if (0 < iVar4) {
              iVar4 = iVar4 + -1;
              *(int *)(puVar8 + 1) = iVar4;
            }
            if (iVar4 == 0) {
              if (puVar8[3] == 0) {
                *puVar8 = *(undefined8 *)(lVar1 + 0x107a8);
                *(undefined8 **)(lVar1 + 0x107a8) = puVar8;
              }
              else {
                FUN_18081b530(lVar1 + 0x108c8,puVar8[3],&DAT_180a6d643,0,1);
              }
            }
          }
          goto LAB_180838a90;
        }
      }
      uVar5 = (ulonglong)uVar11;
      puVar7 = puVar8;
    }
LAB_1808389ac:
    if (puVar7 != (undefined8 *)0x0) {
      iVar4 = *(int *)(puVar7 + 1);
      if (0 < iVar4) {
        iVar4 = iVar4 + -1;
        *(int *)(puVar7 + 1) = iVar4;
      }
      if (iVar4 == 0) {
        if (puVar7[3] == 0) {
          *puVar7 = *(undefined8 *)(lVar1 + 0x107a8);
          *(undefined8 **)(lVar1 + 0x107a8) = puVar7;
        }
        else {
          FUN_18081b530(lVar1 + 0x108c8,puVar7[3],&DAT_180a6d643,0,1);
        }
      }
    }
  }
  return uVar5;
}




/* FUN_180838ac0 @ 0x180838ac0 */

undefined8 FUN_180838ac0(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return 0;
  }
  if (0 < *(int *)(lVar1 + 8)) {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
  }
  puVar2 = (undefined8 *)*param_1;
  if (*(int *)(puVar2 + 1) == 0) {
    if (puVar2[3] == 0) {
      *puVar2 = *(undefined8 *)(param_1[1] + 0x107a8);
      *(longlong *)(param_1[1] + 0x107a8) = *param_1;
    }
    else {
      FUN_18081b530(param_1[1] + 0x108c8,puVar2[3],&DAT_180a6d643,0,1);
    }
  }
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  return 0;
}




/* FUN_180838b50 @ 0x180838b50 */

undefined8 FUN_180838b50(longlong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined1 *local_res8;
  
  if (*(longlong *)(param_1 + 0xa8) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 100) >> 5 & 1) == 0) {
    if ((*(uint *)(param_1 + 100) >> 6 & 1) == 0) {
      if ((*(longlong *)(param_1 + 0xa8) == 0) ||
         (uVar2 = FUN_18081cb90(*(longlong *)(param_1 + 0xa8),param_1), (int)uVar2 == 0)) {
        puVar1 = (uint *)(param_1 + 100);
        if ((*puVar1 & 0x300) == 0) {
          uVar2 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res8,0x18,1);
          if ((int)uVar2 == 0) {
            LOCK();
            *puVar1 = *puVar1 | 0x400;
            UNLOCK();
            *local_res8 = 5;
            *(longlong *)(local_res8 + 8) = param_1;
            local_res8[0x10] = 1;
            local_res8[0x11] = 1;
            local_res8[0x12] = 1;
            uVar2 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,1);
          }
        }
        else {
          FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
          uVar2 = FUN_180836e80(param_1,0,0,1,1,4);
          if ((int)uVar2 == 0) {
            uVar2 = fmod_dspi_process(param_1,1);
          }
        }
      }
      return uVar2;
    }
    return 8;
  }
  return 10;
}




/* fmod_dspi_process @ 0x180838ca0 */

ulonglong fmod_dspi_process(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x38) != 0)) {
    *(longlong *)(param_1 + 0xb0) = param_1;
    (**(code **)(lVar1 + 0x38))();
  }
  puVar3 = *(undefined8 **)(param_1 + 0x208);
  while (puVar3 != (undefined8 *)0x0) {
    if (*(longlong *)(param_1 + 0x1f8) != 0) {
      uVar5 = FUN_18081cdd0(*(undefined8 *)(param_1 + 0xa8),0);
      if (uVar5 != 0) {
        return (ulonglong)uVar5;
      }
      uVar5 = (**(code **)(param_1 + 0x1f8))(param_1,0,puVar3 + 1);
      uVar6 = FUN_18081ceb0(*(undefined8 *)(param_1 + 0xa8));
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      if (uVar5 != 0) {
        return (ulonglong)uVar5;
      }
    }
    puVar2 = (undefined8 *)*puVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0xb6b,1);
    puVar3 = puVar2;
  }
  *(undefined8 *)(param_1 + 0x208) = 0;
  if (((*(longlong *)(param_1 + 0x218) == 0) || (*(longlong *)(param_1 + 0x210) == 0)) ||
     (uVar7 = fmod_dspi_set_param(param_1), (int)uVar7 == 0)) {
    if (*(int *)(param_1 + 0x100) == 0xf) {
      plVar8 = (longlong *)(*(longlong *)(param_1 + 0xa8) + 0x12178);
      plVar9 = (longlong *)*plVar8;
      if (plVar9 != plVar8) goto LAB_180838dc6;
      plVar4 = plVar9;
      if (*(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x12180) != plVar8) {
        do {
          plVar9 = plVar4;
          if (plVar9 == plVar8) goto LAB_180838e2b;
LAB_180838dc6:
          plVar4 = (longlong *)*plVar9;
        } while (plVar9[2] != param_1);
        *(longlong **)plVar9[1] = (longlong *)*plVar9;
        *(longlong *)(*plVar9 + 8) = plVar9[1];
        plVar9[1] = (longlong)plVar9;
        *plVar9 = (longlong)plVar9;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar9,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0xb8b,1);
      }
    }
LAB_180838e2b:
    if ((*(uint *)(param_1 + 100) >> 2 & 1) != 0) {
      uVar7 = FUN_18084c4b0(*(undefined8 *)(*(longlong *)(param_1 + 0xa8) + 0x10e08),
                            *(undefined4 *)(param_1 + 0xfc),&local_res8);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if (0 < *(int *)(local_res8 + 0x44)) {
        *(int *)(local_res8 + 0x44) = *(int *)(local_res8 + 0x44) + -1;
      }
    }
    if ((*(uint *)(param_1 + 100) >> 1 & 1) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0xe8),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0xba7,1);
      *(undefined8 *)(param_1 + 0xe8) = 0;
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffffffd;
      UNLOCK();
    }
    if ((*(uint *)(param_1 + 100) >> 9 & 1) == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0xdeadbead;
      if (*(longlong *)(param_1 + 0x130) == 0) {
        uVar10 = 0xbb6;
      }
      else {
        uVar10 = 0xbb2;
        param_1 = *(longlong *)(param_1 + 0x130);
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",uVar10,1);
    }
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_180838f10 @ 0x180838f10 */

undefined8 FUN_180838f10(longlong param_1,longlong param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined1 *local_res8;
  
  if (*(longlong *)(param_1 + 0xa8) == 0) {
    uVar1 = 0;
  }
  else {
    if (param_2 == 0) {
      return 0x1f;
    }
    if ((*(uint *)(param_1 + 100) >> 8 & 1) != 0) {
      uVar1 = FUN_180838ff0(param_1,param_2,0);
      return uVar1;
    }
    uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res8,0x18,param_3);
    if ((int)uVar1 == 0) {
      *local_res8 = 6;
      *(longlong *)(local_res8 + 8) = param_1;
      *(longlong *)(local_res8 + 0x10) = param_2;
      uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,param_3);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_180838ff0 @ 0x180838ff0 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_180838ff0(longlong param_1,longlong param_2,char param_3)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  int iVar17;
  bool bVar18;
  int local_res10;
  int local_res20;
  ulonglong local_58;
  ulonglong local_50;
  
  if (param_3 == '\0') {
    sVar1 = *(short *)(param_1 + 0x1ae);
    sVar2 = *(short *)(param_2 + 0x1ac);
  }
  else {
    FUN_18081c220(*(undefined8 *)(param_1 + 0xa8),1);
    FUN_18081cd10(*(undefined8 *)(param_1 + 0xa8),1);
    sVar1 = *(short *)(param_1 + 0x1ae);
    FUN_18081ce70(*(undefined8 *)(param_1 + 0xa8),1);
    FUN_18081c220(*(undefined8 *)(param_2 + 0xa8),1);
    FUN_18081cd10(*(undefined8 *)(param_2 + 0xa8),1);
    sVar2 = *(short *)(param_2 + 0x1ac);
    FUN_18081ce70(*(undefined8 *)(param_2 + 0xa8),1);
  }
  iVar17 = (int)sVar2;
  iVar14 = (int)sVar1;
  if (iVar17 < 2) {
    if ((iVar17 == 0) || (iVar17 != 1)) {
      if (iVar14 == 0) {
        return 0;
      }
    }
    else if (iVar14 == 0) goto LAB_18083910b;
    lVar3 = *(longlong *)(param_2 + 0xa8);
    bVar4 = false;
    if ((param_3 != '\0') && (FUN_18081c220(lVar3,1), lVar3 != 0)) {
      FUN_18081cd10(lVar3,1);
      bVar4 = true;
    }
    uVar7 = 0;
    uVar9 = uVar7;
    if (*(short *)(param_2 + 0x1ac) < 1) {
      uVar13 = 9;
    }
    else {
      plVar12 = *(longlong **)(param_2 + 0x78);
      if (plVar12 == (longlong *)(param_2 + 0x78)) {
        uVar13 = 0x1c;
      }
      else {
        lVar16 = plVar12[2];
        uVar10 = *(uint *)(lVar16 + 0x7c) & 5;
        uVar13 = uVar7;
        while ((uVar8 = uVar13, iVar17 = (int)uVar8, iVar17 < 0 || (uVar10 != 0))) {
          plVar12 = (longlong *)*plVar12;
          lVar16 = plVar12[2];
          uVar10 = *(uint *)(lVar16 + 0x7c) & 5;
          uVar13 = (ulonglong)(iVar17 + 1);
          if (uVar10 != 0) {
            uVar13 = uVar8;
          }
        }
        uVar13 = uVar7;
        if (lVar16 != 0) {
          uVar9 = *(ulonglong *)(lVar16 + 0x58);
        }
      }
    }
    local_50 = uVar9;
    if ((param_3 == '\0') || (lVar3 == 0)) {
      if ((!bVar4) || (lVar3 == 0)) goto LAB_180839477;
    }
    else if (!bVar4) goto LAB_180839477;
    FUN_18081ce70(lVar3,1);
LAB_180839477:
    if (((int)uVar13 != 9) && ((int)uVar13 != 0)) {
      return uVar13;
    }
    if ((uVar9 != 0) && (uVar9 = FUN_180836e80(param_2,uVar9,0,1,param_3,4), (int)uVar9 != 0)) {
      return uVar9;
    }
    local_res20 = 0;
    if (iVar14 < 1) {
      return 0;
    }
    do {
      lVar3 = *(longlong *)(param_1 + 0xa8);
      bVar4 = false;
      if ((param_3 != '\0') && (FUN_18081c220(lVar3,1), lVar3 != 0)) {
        FUN_18081cd10(lVar3,1);
        bVar4 = true;
      }
      uVar9 = uVar7;
      uVar13 = uVar7;
      if (*(short *)(param_1 + 0x1ae) < 1) {
        uVar8 = 9;
      }
      else {
        plVar12 = *(longlong **)(param_1 + 400);
        if (plVar12 == (longlong *)(param_1 + 400)) {
          uVar8 = 0x1c;
        }
        else {
          uVar9 = plVar12[2];
          uVar10 = *(uint *)(uVar9 + 0x7c) & 5;
          uVar8 = uVar7;
          while ((uVar11 = (uint)uVar8, (int)uVar11 < 0 || (uVar10 != 0))) {
            plVar12 = (longlong *)*plVar12;
            uVar9 = plVar12[2];
            uVar10 = *(uint *)(uVar9 + 0x7c) & 5;
            uVar6 = uVar11 + 1;
            if (uVar10 != 0) {
              uVar6 = uVar11;
            }
            uVar8 = (ulonglong)uVar6;
          }
          uVar8 = uVar7;
          if (uVar9 != 0) {
            uVar13 = *(ulonglong *)(uVar9 + 0x60);
          }
        }
      }
      if ((param_3 == '\0') || (lVar3 == 0)) {
        if ((bVar4) && (lVar3 != 0)) goto LAB_18083957c;
      }
      else if (bVar4) {
LAB_18083957c:
        FUN_18081ce70(lVar3,1);
      }
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar8 = FUN_180836e80(uVar13,param_1,uVar9,0,param_3,4);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      if (local_50 == 0) {
        if ((param_3 == '\0') && ((*(uint *)(param_1 + 100) >> 8 & 1) == 0)) {
          uVar15 = 0;
        }
        else {
          uVar15 = 1;
        }
        uVar9 = FUN_180865d40(*(longlong *)(param_1 + 0xa8) + 0x720,uVar9,uVar15);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
      }
      else {
        bVar5 = false;
        lVar3 = *(longlong *)(uVar13 + 0xa8);
        bVar18 = false;
        bVar4 = false;
        local_58 = uVar9;
        if ((param_3 != '\0') && (lVar3 != 0)) {
          FUN_18081cd10(lVar3,3);
          bVar5 = true;
          FUN_18081cd10(lVar3,1);
          bVar18 = true;
        }
        if (local_58 == 0) {
          if ((param_3 == '\0') && ((*(uint *)(uVar13 + 100) >> 8 & 1) == 0)) {
            uVar15 = 0;
          }
          else {
            uVar15 = 1;
          }
          uVar10 = FUN_180865ac0(*(longlong *)(uVar13 + 0xa8) + 0x720,&local_58,uVar15);
          uVar9 = (ulonglong)uVar10;
          if (uVar10 != 0) {
            if ((bVar18) && (lVar3 != 0)) {
              FUN_18081ce70(lVar3,1);
            }
            if (bVar5) {
              if (lVar3 != 0) {
                FUN_18081ce70(lVar3,3);
                return uVar9;
              }
              return uVar9;
            }
            return uVar9;
          }
          bVar4 = true;
        }
        plVar12 = (longlong *)(local_58 + 8);
        *(undefined8 *)(local_58 + 0x10) = *(undefined8 *)(uVar13 + 0x80);
        *plVar12 = uVar13 + 0x78;
        *(longlong **)(uVar13 + 0x80) = plVar12;
        **(longlong **)(local_58 + 0x10) = (longlong)plVar12;
        *(short *)(uVar13 + 0x1a8) = *(short *)(uVar13 + 0x1a8) + 1;
        *(short *)(uVar13 + 0x1ac) = *(short *)(uVar13 + 0x1ac) + 1;
        plVar12 = (longlong *)(local_58 + 0x20);
        *(undefined8 *)(local_58 + 0x28) = *(undefined8 *)(local_50 + 0x198);
        *plVar12 = local_50 + 400;
        *(longlong **)(local_50 + 0x198) = plVar12;
        **(undefined8 **)(local_58 + 0x28) = plVar12;
        *(short *)(local_50 + 0x1aa) = *(short *)(local_50 + 0x1aa) + 1;
        *(short *)(local_50 + 0x1ae) = *(short *)(local_50 + 0x1ae) + 1;
        *(ulonglong *)(local_58 + 0x58) = local_50;
        *(ulonglong *)(local_58 + 0x60) = uVar13;
        if (bVar4) {
          FUN_18083f6a0(local_58,1);
        }
        uVar9 = uVar7;
        if ((*(short *)(uVar13 + 0x1a8) == 1) &&
           (lVar16 = *(longlong *)(*(longlong *)(uVar13 + 0x78) + 0x10),
           (*(byte *)(lVar16 + 0x7c) & 4) == 0)) {
          uVar9 = *(ulonglong *)(lVar16 + 0x58);
        }
        *(ulonglong *)(uVar13 + 0x70) = uVar9;
        *(undefined4 *)(*(longlong *)(*(longlong *)(uVar13 + 0xa8) + 0x107b8) + 0x30) = 1;
        if ((param_3 == '\0') || (lVar3 == 0)) {
          if (bVar18) {
            bVar18 = lVar3 == 0;
            goto LAB_180839752;
          }
        }
        else {
          if (bVar5) {
            bVar5 = false;
            FUN_18081ce70(lVar3,3);
          }
          bVar18 = !bVar18;
LAB_180839752:
          if (!bVar18) {
            FUN_18081ce70(lVar3,1);
          }
        }
        if ((bVar5) && (lVar3 != 0)) {
          FUN_18081ce70(lVar3,3);
        }
      }
      local_res20 = local_res20 + 1;
      if (iVar14 <= local_res20) {
        return 0;
      }
    } while( true );
  }
  if (1 < iVar14) {
    return 0x1c;
  }
LAB_18083910b:
  lVar3 = *(longlong *)(param_1 + 0xa8);
  bVar4 = false;
  if ((param_3 != '\0') && (FUN_18081c220(lVar3,1), lVar3 != 0)) {
    FUN_18081cd10(lVar3,1);
    bVar4 = true;
  }
  uVar9 = 0;
  if (*(short *)(param_1 + 0x1ae) < 1) {
    uVar7 = 9;
LAB_18083914a:
    local_58 = 0;
  }
  else {
    plVar12 = *(longlong **)(param_1 + 400);
    if (plVar12 == (longlong *)(param_1 + 400)) {
      uVar7 = 0x1c;
      goto LAB_18083914a;
    }
    lVar16 = plVar12[2];
    uVar10 = *(uint *)(lVar16 + 0x7c) & 5;
    uVar7 = uVar9;
    while ((uVar13 = uVar7, iVar14 = (int)uVar13, iVar14 < 0 || (uVar10 != 0))) {
      plVar12 = (longlong *)*plVar12;
      lVar16 = plVar12[2];
      uVar10 = *(uint *)(lVar16 + 0x7c) & 5;
      uVar7 = (ulonglong)(iVar14 + 1);
      if (uVar10 != 0) {
        uVar7 = uVar13;
      }
    }
    uVar7 = uVar9;
    if (lVar16 == 0) goto LAB_18083914a;
    local_58 = *(ulonglong *)(lVar16 + 0x60);
  }
  if ((param_3 == '\0') || (lVar3 == 0)) {
    if ((!bVar4) || (lVar3 == 0)) goto LAB_1808391cc;
  }
  else if (!bVar4) goto LAB_1808391cc;
  FUN_18081ce70(lVar3,1);
LAB_1808391cc:
  if (((int)uVar7 != 9) && ((int)uVar7 != 0)) {
    return uVar7;
  }
  if ((local_58 != 0) && (uVar7 = FUN_180836e80(local_58,param_1,0,1,param_3,4), (int)uVar7 != 0)) {
    return uVar7;
  }
  local_res10 = 0;
  if (0 < iVar17) {
    do {
      lVar3 = *(longlong *)(param_2 + 0xa8);
      bVar4 = false;
      if ((param_3 != '\0') && (FUN_18081c220(lVar3,1), lVar3 != 0)) {
        FUN_18081cd10(lVar3,1);
        bVar4 = true;
      }
      uVar7 = uVar9;
      uVar13 = uVar9;
      if (*(short *)(param_2 + 0x1ac) < 1) {
        uVar8 = 9;
      }
      else {
        plVar12 = *(longlong **)(param_2 + 0x78);
        if (plVar12 == (longlong *)(param_2 + 0x78)) {
          uVar8 = 0x1c;
        }
        else {
          uVar7 = plVar12[2];
          uVar10 = *(uint *)(uVar7 + 0x7c) & 5;
          uVar8 = uVar9;
          while ((uVar11 = (uint)uVar8, (int)uVar11 < 0 || (uVar10 != 0))) {
            plVar12 = (longlong *)*plVar12;
            uVar7 = plVar12[2];
            uVar10 = *(uint *)(uVar7 + 0x7c) & 5;
            uVar6 = uVar11 + 1;
            if (uVar10 != 0) {
              uVar6 = uVar11;
            }
            uVar8 = (ulonglong)uVar6;
          }
          uVar8 = uVar9;
          if (uVar7 != 0) {
            uVar13 = *(ulonglong *)(uVar7 + 0x58);
          }
        }
      }
      if ((param_3 == '\0') || (lVar3 == 0)) {
        if ((bVar4) && (lVar3 != 0)) goto LAB_1808392ca;
      }
      else if (bVar4) {
LAB_1808392ca:
        FUN_18081ce70(lVar3,1);
      }
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      uVar8 = FUN_180836e80(param_2,uVar13,uVar7,0,param_3,4);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      if (local_58 == 0) {
        if ((param_3 == '\0') && ((*(uint *)(param_1 + 100) >> 8 & 1) == 0)) {
          uVar15 = 0;
        }
        else {
          uVar15 = 1;
        }
        uVar7 = FUN_180865d40(*(longlong *)(param_1 + 0xa8) + 0x720,uVar7,uVar15);
      }
      else {
        uVar7 = FUN_180833410(local_58,uVar13,0,0,0,uVar7,param_3);
      }
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      local_res10 = local_res10 + 1;
    } while (local_res10 < iVar17);
  }
  return 0;
}




/* FUN_180839820 @ 0x180839820 */

undefined8 * FUN_180839820(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 *local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if ((*(uint *)(param_1 + 100) >> 8 & 1) != 0) {
    if (lVar1 != 0) {
      FUN_18081cd10(lVar1);
    }
    puVar3 = *(undefined8 **)(param_1 + 0x218);
    puVar5 = (undefined8 *)0x0;
    puVar4 = puVar5;
    if ((((puVar3 != (undefined8 *)0x0) &&
         (puVar6 = puVar3, *(char *)((longlong)puVar3 + 0x212) != '\0')) ||
        (puVar6 = puVar5, puVar3 != (undefined8 *)0x0)) &&
       (*(char *)((longlong)puVar3 + 0x426) != '\0')) {
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x214);
    }
    if (puVar6 != (undefined8 *)0x0) {
      *(undefined4 *)((longlong)puVar6 + 0x20c) = 0;
      *(undefined2 *)(puVar6 + 0x42) = 0;
      memset(puVar6 + 0x20,0,0x108);
      puVar6[0x10] = 0;
      puVar6[0x11] = 0;
      puVar6[0x12] = 0;
      puVar6[0x13] = 0;
      puVar6[0x14] = 0;
      puVar6[0x15] = 0;
      puVar6[0x16] = 0;
      puVar6[0x17] = 0;
      puVar6[0x18] = 0;
      puVar6[0x19] = 0;
      puVar6[0x1a] = 0;
      puVar6[0x1b] = 0;
      puVar6[0x1c] = 0;
      puVar6[0x1d] = 0;
      puVar6[0x1e] = 0;
      puVar6[0x1f] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar6[10] = 0;
      puVar6[0xb] = 0;
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      puVar6[0xe] = 0;
      puVar6[0xf] = 0;
    }
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined4 *)((longlong)puVar4 + 0x20c) = 0;
      *(undefined2 *)(puVar4 + 0x42) = 0;
      memset(puVar4 + 0x20,0,0x108);
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      puVar4[0x14] = 0;
      puVar4[0x15] = 0;
      puVar4[0x16] = 0;
      puVar4[0x17] = 0;
      puVar4[0x18] = 0;
      puVar4[0x19] = 0;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 0;
      puVar4[0x1c] = 0;
      puVar4[0x1d] = 0;
      puVar4[0x1e] = 0;
      puVar4[0x1f] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
    }
    if ((lVar1 != 0) && (lVar1 != 0)) {
      FUN_18081ce70(lVar1,7);
    }
    lVar1 = *(longlong *)(param_1 + 0xe8);
    if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x40) != 0)) {
      *(longlong *)(param_1 + 0xb0) = param_1;
      uVar2 = (**(code **)(lVar1 + 0x40))();
      puVar5 = (undefined8 *)(ulonglong)uVar2;
    }
    return puVar5;
  }
  puVar3 = (undefined8 *)FUN_18081c7e0(lVar1,&local_res8,0x10,1);
  if ((int)puVar3 == 0) {
    *local_res8 = 0x11;
    *(longlong *)(local_res8 + 8) = param_1;
    puVar3 = (undefined8 *)FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,1);
  }
  return puVar3;
}




/* FUN_180839a50 @ 0x180839a50 */

undefined8 FUN_180839a50(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x218);
  puVar4 = (undefined8 *)0x0;
  if ((((puVar2 != (undefined8 *)0x0) &&
       (puVar5 = puVar2, *(char *)((longlong)puVar2 + 0x212) != '\0')) ||
      (puVar5 = puVar4, puVar2 != (undefined8 *)0x0)) &&
     (*(char *)((longlong)puVar2 + 0x426) != '\0')) {
    puVar4 = (undefined8 *)((longlong)puVar2 + 0x214);
  }
  if (puVar5 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar5 + 0x20c) = 0;
    *(undefined2 *)(puVar5 + 0x42) = 0;
    memset(puVar5 + 0x20,0,0x108);
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 0;
    puVar5[0x1e] = 0;
    puVar5[0x1f] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
  }
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar4 + 0x20c) = 0;
    *(undefined2 *)(puVar4 + 0x42) = 0;
    memset(puVar4 + 0x20,0,0x108);
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    puVar4[0x12] = 0;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[0x15] = 0;
    puVar4[0x16] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = 0;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x1f] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
  }
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,7);
  }
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if ((lVar1 == 0) || (*(longlong *)(lVar1 + 0x40) == 0)) {
    uVar3 = 0;
  }
  else {
    *(longlong *)(param_1 + 0xb0) = param_1;
    uVar3 = (**(code **)(lVar1 + 0x40))();
  }
  return uVar3;
}




/* FUN_180839c30 @ 0x180839c30 */

undefined8
FUN_180839c30(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,uint *param_5,
             uint *param_6)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  ulonglong *puVar4;
  undefined1 auVar5 [16];
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  plVar1 = param_1 + 6;
  if (param_3 != 0) {
    *plVar1 = param_3;
  }
  uVar9 = 0;
  *param_1 = param_1[1];
  *(undefined1 *)((longlong)param_1 + 0x29) = *(undefined1 *)(*plVar1 + 0x29);
  if (*(int *)(*plVar1 + 0x24) == 0) {
    *param_6 = 0;
    *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  }
  uVar2 = *param_6;
  if (uVar2 != 0) {
    puVar4 = (ulonglong *)*plVar1;
    uVar3 = *param_5;
    uVar8 = (ulonglong)*(uint *)(param_1 + 4) * (ulonglong)*(uint *)((longlong)puVar4 + 0x24) >>
            0x14;
    uVar7 = (undefined4)uVar8;
    if (0xffffffff < uVar8) {
      uVar7 = 0xffffffff;
    }
    uVar8 = param_1[2];
    *(undefined4 *)((longlong)param_1 + 0x24) = uVar7;
    if (uVar8 != 0) {
      if (*puVar4 <= uVar8) {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar8 - *puVar4;
        auVar5 = auVar5 / ZEXT416(*(uint *)((longlong)puVar4 + 0x24));
        if (auVar5._0_8_ < (ulonglong)uVar2) {
          iVar6 = auVar5._0_4_;
          *param_5 = *param_5 + iVar6;
          *param_6 = *param_6 - iVar6;
        }
        else {
          *param_5 = uVar2;
          *param_6 = 0;
        }
      }
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
    uVar8 = param_1[3];
    if (uVar8 != 0) {
      puVar4 = (ulonglong *)param_1[6];
      if (uVar8 < puVar4[1]) {
        if ((*puVar4 < uVar8) &&
           (uVar9 = ((int)((uVar8 - *puVar4) / (ulonglong)*(uint *)((longlong)puVar4 + 0x24)) -
                    *param_5) + uVar3, *param_6 < uVar9)) {
          return 0x1c;
        }
        *param_6 = uVar9;
        if ((char)param_1[5] != '\0') {
          *(undefined1 *)((longlong)param_1 + 0x29) = 1;
        }
      }
      *(undefined4 *)(param_2 + 0x30) = 1;
    }
    param_1[1] = (ulonglong)*(uint *)((longlong)param_1 + 0x24) * (ulonglong)*param_6 + *param_1;
  }
  return 0;
}




/* FUN_180839d80 @ 0x180839d80 */

undefined8 FUN_180839d80(longlong param_1,uint param_2,undefined4 param_3)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  uVar12 = (ulonglong)param_2;
  iVar11 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  *(undefined4 *)
   (*(longlong *)(*(longlong *)(param_1 + 0x20) + -8 + (longlong)*(int *)(param_1 + 0xc) * 8) + 0x24
   ) = 0x100000;
  iVar6 = *(int *)(param_1 + 0xc) + -1;
  lVar13 = (longlong)iVar6;
  if (-1 < iVar6) {
    do {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x20) + lVar13 * 8);
      puVar2 = (ulonglong *)plVar1[6];
      lVar3 = plVar1[0xc];
      *plVar1 = plVar1[1];
      *(undefined1 *)((longlong)plVar1 + 0x29) = *(undefined1 *)((longlong)puVar2 + 0x29);
      if (*(uint *)((longlong)puVar2 + 0x24) == 0) {
        uVar12 = 0;
        *(undefined4 *)((longlong)plVar1 + 0x24) = 0;
      }
      else {
        iVar6 = (int)uVar12;
        if (iVar6 != 0) {
          uVar4 = plVar1[2];
          uVar10 = (ulonglong)*(uint *)(plVar1 + 4) * (ulonglong)*(uint *)((longlong)puVar2 + 0x24)
                   >> 0x14;
          uVar8 = (undefined4)uVar10;
          if (0xffffffff < uVar10) {
            uVar8 = 0xffffffff;
          }
          *(undefined4 *)((longlong)plVar1 + 0x24) = uVar8;
          iVar7 = iVar11;
          if (uVar4 != 0) {
            if (*puVar2 <= uVar4) {
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uVar4 - *puVar2;
              auVar5 = auVar5 / ZEXT416(*(uint *)((longlong)puVar2 + 0x24));
              if (auVar5._0_8_ < uVar12) {
                iVar7 = auVar5._0_4_;
                uVar12 = (ulonglong)(uint)(iVar6 - iVar7);
                iVar7 = iVar11 + iVar7;
              }
              else {
                uVar12 = 0;
                iVar7 = iVar6;
              }
            }
            *(undefined4 *)(param_1 + 0x30) = 1;
          }
          uVar4 = plVar1[3];
          if (uVar4 != 0) {
            puVar2 = (ulonglong *)plVar1[6];
            if (uVar4 < puVar2[1]) {
              if (*puVar2 < uVar4) {
                uVar9 = ((int)((uVar4 - *puVar2) / (ulonglong)*(uint *)((longlong)puVar2 + 0x24)) -
                        iVar7) + iVar11;
                iVar11 = iVar7;
                if ((uint)uVar12 < uVar9) goto LAB_180839ebe;
                uVar12 = (ulonglong)uVar9;
              }
              else {
                uVar12 = 0;
              }
              if ((char)plVar1[5] != '\0') {
                *(undefined1 *)((longlong)plVar1 + 0x29) = 1;
              }
            }
            *(undefined4 *)(param_1 + 0x30) = 1;
          }
          plVar1[1] = *(uint *)((longlong)plVar1 + 0x24) * uVar12 + *plVar1;
          iVar11 = iVar7;
        }
      }
LAB_180839ebe:
      *(short *)(plVar1 + 10) = (short)iVar11;
      *(short *)((longlong)plVar1 + 0x52) = (short)uVar12;
      if ((*(byte *)(lVar3 + 0x11a) & 1) != 0) {
        *(longlong *)(lVar3 + 0xb0) = lVar3;
        (**(code **)(lVar3 + 0x120))((longlong *)(lVar3 + 0xb0),1,0,0);
      }
      lVar13 = lVar13 + -1;
      *(undefined4 *)(plVar1 + 0xb) = param_3;
    } while (-1 < lVar13);
  }
  return 0;
}




/* fmod_dspi_runjob @ 0x180839f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_dspi_runjob(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,int param_7,byte *param_8)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  byte bVar5;
  undefined1 auStack_1c8 [32];
  undefined4 *local_1a8;
  undefined4 *local_1a0;
  byte *local_198;
  byte *local_190;
  byte local_188 [4];
  undefined4 local_184;
  undefined4 local_180 [2];
  byte *local_178;
  undefined8 local_170;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  iVar2 = param_7;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_178 = param_8;
  if (param_7 == *(int *)(param_1 + 0x58)) {
    if (param_8 == (byte *)0x0) {
      return 0;
    }
    *param_8 = ~(byte)((uint)*(undefined4 *)(param_1 + 0x5c) >> 0x10) & 1;
    return 0;
  }
  if ((*(uint *)(param_1 + 0x5c) >> 0xd & 1) == 0) {
    param_6 = 0;
  }
  local_1a0 = &param_6;
  local_1a8 = &param_5;
  FUN_180839c30(param_1);
  lVar3 = *(longlong *)(param_1 + 0x60);
  *(short *)(param_1 + 0x52) = (short)param_6;
  *(short *)(param_1 + 0x50) = (short)param_5;
  if ((*(byte *)(lVar3 + 0x11a) & 1) != 0) {
    *(longlong *)(lVar3 + 0xb0) = lVar3;
    iVar1 = (**(code **)(*(longlong *)(param_1 + 0x60) + 0x120))
                      (*(longlong *)(param_1 + 0x60) + 0xb0,1,0,0);
    if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
      local_1a8 = (undefined4 *)local_148;
      local_148[0] = 0;
      FUN_180815260(iVar1,7,param_1,"DSPI::RunJob");
    }
  }
  bVar5 = 0;
  if ((*(short *)(param_1 + 0x52) == 0) && (*(char *)(param_1 + 0x29) == '\0')) {
    return 0;
  }
  *(int *)(param_1 + 0x58) = iVar2;
  local_188[0] = 0;
  if (*(longlong *)(param_1 + 0x68) == 0) {
    plVar4 = *(longlong **)(param_1 + 0x70);
    if (plVar4 != (longlong *)(param_1 + 0x70)) {
      do {
        lVar3 = *(longlong *)(plVar4[2] + 0x58) + 8;
        if ((*(byte *)(plVar4[2] + 0x7c) & 4) == 0) {
          local_198 = (byte *)CONCAT44(local_198._4_4_,iVar2);
          local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,param_6);
          local_1a8 = (undefined4 *)CONCAT44(local_1a8._4_4_,param_5);
          local_190 = local_188;
          fmod_dspi_runjob(lVar3,param_2,param_1,param_4);
        }
        else {
          local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,iVar2);
          local_1a8 = (undefined4 *)CONCAT44(local_1a8._4_4_,param_6);
          local_198 = local_188;
          FUN_18083cbe0(lVar3,param_2,param_4,param_5);
        }
        bVar5 = bVar5 | local_188[0];
        plVar4 = (longlong *)*plVar4;
      } while (plVar4 != (longlong *)(param_1 + 0x70));
      goto LAB_18083a150;
    }
  }
  else {
    local_190 = local_188;
    local_198 = (byte *)CONCAT44(local_198._4_4_,iVar2);
    local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,param_6);
    local_1a8 = (undefined4 *)CONCAT44(local_1a8._4_4_,param_5);
    fmod_dspi_runjob(*(longlong *)(param_1 + 0x68) + 8,param_2,param_1,param_4);
    bVar5 = local_188[0];
LAB_18083a150:
    if (bVar5 != 0) goto LAB_18083a1dc;
  }
  if (((*(uint *)(param_1 + 0x5c) & 0x11) == 0) &&
     (lVar3 = *(longlong *)(param_1 + 0x60), *(longlong *)(lVar3 + 0x128) != 0)) {
    local_1a0 = (undefined4 *)CONCAT44(local_1a0._4_4_,1);
    local_180[0] = 0;
    local_184 = 0;
    local_170 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_160 = &local_184;
    local_1a8 = (undefined4 *)CONCAT44(local_1a8._4_4_,1);
    local_168 = local_180;
    *(longlong *)(lVar3 + 0xb0) = lVar3;
    iVar2 = (**(code **)(*(longlong *)(param_1 + 0x60) + 0x128))
                      (*(longlong *)(param_1 + 0x60) + 0xb0,*(undefined2 *)(param_1 + 0x52),
                       &local_170,&local_170);
    bVar5 = iVar2 != 6;
  }
LAB_18083a1dc:
  if (bVar5 == 0) {
    LOCK();
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x10000;
    UNLOCK();
  }
  else {
    LOCK();
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xfffeffff;
    UNLOCK();
  }
  if (local_178 != (byte *)0x0) {
    *local_178 = bVar5;
  }
  if (*(int *)(*(longlong *)(param_1 + 0x60) + 0xf8) != 0) {
    if ((*(uint *)(param_1 + 0x5c) >> 0x13 & 1) == 0) {
      fmod_dspi_get_param(param_2,param_1);
    }
    if ((*(uint *)(param_1 + 0x5c) >> 0x12 & 1) == 0) {
      LOCK();
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x40000;
      UNLOCK();
      *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
    }
  }
  return 0;
}




/* FUN_18083a280 @ 0x18083a280 */

ulonglong FUN_18083a280(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined1 local_res18 [16];
  
  *(short *)(param_2 + 0x5a) = (short)param_3;
  iVar5 = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0x100000;
  *(undefined2 *)(param_2 + 0x58) = 0;
  local_res18[0] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  uVar3 = fmod_dspi_runjob(param_2 + 8,param_1,param_2 + 8,param_3,0,param_3,param_4,local_res18);
  if (((int)uVar3 == 0) && (*(int *)(param_1 + 0x3c) < *(int *)(param_1 + 0xc))) {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      lVar6 = 0;
      lVar4 = 0;
      do {
        lVar2 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0x20));
        if ((*(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + lVar4) + 0x5c) >> 0x12 & 1) ==
            0) {
          LOCK();
          puVar1 = (uint *)(lVar2 + 0x5c);
          *puVar1 = *puVar1 & 0xffe7ffff;
          UNLOCK();
        }
        else {
          iVar7 = iVar7 + 1;
          *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x20)) = lVar2;
          lVar6 = lVar6 + 8;
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
      } while (iVar5 < *(int *)(param_1 + 0xc));
    }
    *(int *)(param_1 + 0xc) = iVar7;
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_dspi_runjob_loop @ 0x18083a340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

ulonglong fmod_dspi_runjob_loop(longlong param_1,uint param_2,int param_3,undefined8 param_4,int param_5)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong *puVar9;
  longlong lVar10;
  void *pvVar11;
  longlong lVar12;
  void *pvVar13;
  undefined8 uVar14;
  ulonglong *puVar15;
  undefined8 *_Dst;
  void *_Src;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 **ppuVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined4 uVar22;
  undefined8 *puVar23;
  longlong *plVar24;
  bool bVar25;
  float fVar26;
  undefined1 auStack_268 [32];
  undefined8 local_248;
  int *local_240;
  uint local_238;
  undefined4 local_230;
  char local_228;
  uint local_224;
  char local_220;
  char local_21f;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210 [2];
  longlong local_208;
  uint local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  uint local_1f0 [2];
  void *local_1e8;
  undefined8 *local_1e0;
  longlong lStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  undefined8 *local_1c0;
  int *piStack_1b8;
  uint *local_1b0;
  void **local_1a8;
  int local_1a0;
  void *local_198;
  int local_190 [2];
  int *local_188;
  undefined8 *local_180;
  void **local_178;
  undefined4 local_170;
  ulonglong local_168;
  undefined8 *******local_160;
  undefined8 *******local_158;
  undefined8 local_150;
  undefined8 *******local_148;
  undefined8 *******local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  float local_100;
  undefined4 local_e4;
  undefined4 local_d0;
  undefined8 local_c8;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  plVar24 = (longlong *)(param_1 + 0x138);
  lVar10 = *plVar24;
  local_210[0] = 0;
  local_200 = 0;
  local_224 = param_2;
  local_21c = param_3;
  local_218 = param_2;
  if ((lVar10 != 0) && (1 < param_5 - *(int *)(param_1 + 0x154))) {
    if (0 < *(int *)(lVar10 + 8)) {
      *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + -1;
    }
    puVar23 = (undefined8 *)*plVar24;
    if (*(int *)(puVar23 + 1) == 0) {
      if (puVar23[3] == 0) {
        *puVar23 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8);
        *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x107a8) = *plVar24;
      }
      else {
        local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
        FUN_18081b530(*(longlong *)(param_1 + 0x140) + 0x108c8,puVar23[3],&DAT_180a6d643,0);
      }
    }
    *plVar24 = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  lVar10 = *(longlong *)(param_1 + 0x158);
  if ((lVar10 != 0) && (1 < param_5 - *(int *)(param_1 + 0x174))) {
    if (0 < *(int *)(lVar10 + 8)) {
      *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + -1;
    }
    puVar23 = *(undefined8 **)(param_1 + 0x158);
    if (*(int *)(puVar23 + 1) == 0) {
      if (puVar23[3] == 0) {
        *puVar23 = *(undefined8 *)(*(longlong *)(param_1 + 0x160) + 0x107a8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x160) + 0x107a8) = *(undefined8 *)(param_1 + 0x158)
        ;
      }
      else {
        local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
        FUN_18081b530(*(longlong *)(param_1 + 0x160) + 0x108c8,puVar23[3],&DAT_180a6d643,0);
      }
    }
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  local_240 = local_210;
  local_248 = (ulonglong *)&local_1f8;
  FUN_180837ee0(param_1,*(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),&local_1fc
               );
  bVar25 = local_210[0] == 0;
  local_228 = local_210[0] == 0xb;
  if (*(longlong *)(param_1 + 0x218) != 0) {
    lVar10 = *(longlong *)(param_1 + 0xa8);
    if (lVar10 != 0) {
      FUN_18081cd10(lVar10,7);
    }
    puVar15 = *(ulonglong **)(param_1 + 0x218);
    if ((puVar15 == (ulonglong *)0x0) || (*(char *)((longlong)puVar15 + 0x212) == '\0')) {
      puVar15 = (ulonglong *)0x0;
    }
    lVar12 = 0;
    if (*plVar24 != 0) {
      lVar12 = *(longlong *)(*plVar24 + 0x10);
    }
    uVar4 = *(uint *)(param_1 + 0x148);
    uVar18 = (ulonglong)uVar4;
    if (puVar15 != (ulonglong *)0x0) {
      *(short *)(puVar15 + 0x42) = (short)uVar4;
      *(undefined4 *)(puVar15 + 0x41) = *(undefined4 *)(param_1 + 0x60);
      if (lVar12 == 0) {
        puVar9 = puVar15;
        if (uVar4 != 0) {
          do {
            *(undefined4 *)puVar9 = 0;
            *(undefined4 *)(puVar9 + 0x10) = 0;
            uVar18 = uVar18 - 1;
            puVar9 = (ulonglong *)((longlong)puVar9 + 4);
          } while (uVar18 != 0);
        }
      }
      else {
        local_248 = puVar15;
        (*(code *)*DAT_180d17ee8)(lVar12,param_2,uVar18,puVar15 + 0x10);
      }
      *(int *)((longlong)puVar15 + 0x20c) = *(int *)((longlong)puVar15 + 0x20c) + param_2;
    }
    if ((lVar10 != 0) && (lVar10 != 0)) {
      FUN_18081ce70(lVar10,7);
    }
  }
  fVar3 = DAT_180b26e1c;
  puVar23 = (undefined8 *)0x0;
  if ((param_2 == 0) || ((*(uint *)(param_1 + 100) & 0x8001) != 0)) goto LAB_18083b543;
  local_1d0 = 0;
  local_1c8 = 0xffffffff;
  local_1c4 = 0;
  local_1e0 = (undefined8 *)0x0;
  lStack_1d8 = 0;
  if ((DAT_180b26e1c == *(float *)(param_1 + 0x1c4)) &&
     (DAT_180b26e1c == *(float *)(param_1 + 0x1d0))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((DAT_180b26e1c == *(float *)(param_1 + 0x1c8)) &&
     (DAT_180b26e1c == *(float *)(param_1 + 0x1d4))) {
    local_220 = '\0';
  }
  else {
    local_220 = '\x01';
  }
  if ((*(float *)(param_1 + 0x1cc) == 0.0) && (*(float *)(param_1 + 0x1d8) == 0.0)) {
    local_21f = '\0';
  }
  else {
    local_21f = '\x01';
  }
  if (bVar25) {
    lVar12 = 0;
    if (*(longlong *)(param_1 + 0xe8) == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = *(int *)(*(longlong *)(param_1 + 0xe8) + 0x28);
    }
    local_210[0] = local_1f8;
    local_214 = local_1fc;
    local_1f4 = iVar6;
    if ((*(longlong *)(param_1 + 0x138) == 0) && (iVar6 != 0)) {
      local_240 = (int *)CONCAT71(local_240._1_7_,1);
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,local_1f8);
      uVar4 = FUN_180833790(plVar24,*(undefined8 *)(param_1 + 0xa8),param_5,local_1fc);
      uVar18 = (ulonglong)uVar4;
      puVar20 = local_1e0;
      lVar10 = lStack_1d8;
      if (uVar4 == 0) goto LAB_18083a6f6;
      goto LAB_18083adbb;
    }
LAB_18083a6f6:
    lVar12 = *(longlong *)(param_1 + 0xa8);
    local_208 = lVar12;
    if (*(int *)(lVar12 + 0x107b0) < local_1fc) {
      local_238 = CONCAT31(local_238._1_3_,1);
      local_240 = (int *)((ulonglong)local_240 & 0xffffffffffffff00);
      local_248 = (ulonglong *)((ulonglong)local_248 & 0xffffffff00000000);
      lVar10 = FUN_18081b110(lVar12 + 0x108c8,local_1fc * *(int *)(lVar12 + 0x6d8) * 4 + 0x40,
                             &DAT_180a6d643,0);
      if (lVar10 == 0) {
        uVar18 = 0x26;
        puVar20 = local_1e0;
        lVar10 = lStack_1d8;
        goto LAB_18083adbb;
      }
      puVar23 = (undefined8 *)(lVar10 + 0x1fU & 0xffffffffffffffe0);
      puVar23[3] = lVar10;
      puVar23[2] = puVar23 + 4;
      *(undefined4 *)(puVar23 + 1) = 0;
      *puVar23 = 0;
    }
    else {
      if (*(longlong *)(lVar12 + 0x107a8) == 0) {
        uVar4 = FUN_18081bf10(lVar12);
        uVar18 = (ulonglong)uVar4;
        puVar20 = local_1e0;
        lVar10 = lStack_1d8;
        if (uVar4 != 0) goto LAB_18083adbb;
      }
      puVar23 = *(undefined8 **)(lVar12 + 0x107a8);
      *(undefined8 *)(lVar12 + 0x107a8) = *puVar23;
    }
    *(int *)(puVar23 + 1) = *(int *)(puVar23 + 1) + 1;
    if (((*(uint *)(param_1 + 100) >> 3 & 1) != 0) &&
       (((*(longlong *)(param_1 + 0x158) == 0 ||
         (*(longlong *)(*(longlong *)(param_1 + 0x158) + 0x10) == 0)) ||
        (*(int *)(param_1 + 0x168) != *(int *)(param_1 + 0x148))))) {
      local_240 = (int *)CONCAT71(local_240._1_7_,1);
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,*(undefined4 *)(param_1 + 0xc4));
      uVar4 = FUN_180833790(param_1 + 0x158,*(undefined8 *)(param_1 + 0xa8),param_5,
                            *(undefined4 *)(param_1 + 0x148));
      uVar18 = (ulonglong)uVar4;
      if (uVar4 == 0) goto LAB_18083a895;
      puVar20 = local_1e0;
      lVar10 = lStack_1d8;
      if (puVar23 != (undefined8 *)0x0) {
        iVar6 = *(int *)(puVar23 + 1);
        if (0 < iVar6) {
          iVar6 = iVar6 + -1;
          *(int *)(puVar23 + 1) = iVar6;
        }
        if (iVar6 == 0) {
          if (puVar23[3] != 0) {
            local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
            FUN_18081b530(lVar12 + 0x108c8,puVar23[3],&DAT_180a6d643,0);
            puVar23 = (undefined8 *)0x0;
            puVar20 = local_1e0;
            lVar10 = lStack_1d8;
            goto LAB_18083adbb;
          }
          *puVar23 = *(undefined8 *)(lVar12 + 0x107a8);
          *(undefined8 **)(lVar12 + 0x107a8) = puVar23;
        }
        puVar23 = (undefined8 *)0x0;
      }
LAB_18083adbb:
      if (puVar23 != (undefined8 *)0x0) {
        iVar6 = *(int *)(puVar23 + 1);
        if (0 < iVar6) {
          iVar6 = iVar6 + -1;
          *(int *)(puVar23 + 1) = iVar6;
        }
        if (iVar6 == 0) {
          if (puVar23[3] == 0) {
            *puVar23 = *(undefined8 *)(lVar12 + 0x107a8);
            *(undefined8 **)(lVar12 + 0x107a8) = puVar23;
          }
          else {
            local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
            FUN_18081b530(lVar12 + 0x108c8,puVar23[3],&DAT_180a6d643,0);
          }
        }
      }
LAB_18083b31e:
      if (puVar20 == (undefined8 *)0x0) {
        return uVar18;
      }
      iVar6 = *(int *)(puVar20 + 1);
      if (0 < iVar6) {
        iVar6 = iVar6 + -1;
        *(int *)(puVar20 + 1) = iVar6;
      }
      if (iVar6 != 0) {
        return uVar18;
      }
      if (puVar20[3] == 0) {
        *puVar20 = *(undefined8 *)(lVar10 + 0x107a8);
        *(undefined8 **)(lVar10 + 0x107a8) = puVar20;
        return uVar18;
      }
      local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
      FUN_18081b530(lVar10 + 0x108c8,puVar20[3],&DAT_180a6d643,0);
      return uVar18;
    }
LAB_18083a895:
    pvVar11 = (void *)0x0;
    local_198 = pvVar11;
    if (*(longlong *)(param_1 + 0x138) != 0) {
      local_198 = *(void **)(*(longlong *)(param_1 + 0x138) + 0x10);
    }
    local_1e8 = pvVar11;
    if (puVar23 != (undefined8 *)0x0) {
      local_1e8 = (void *)puVar23[2];
    }
    if (*(longlong *)(param_1 + 0x158) != 0) {
      pvVar11 = *(void **)(*(longlong *)(param_1 + 0x158) + 0x10);
    }
    *(void **)(param_1 + 200) = pvVar11;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x168);
    if (iVar6 == 0) {
      local_224 = (uint)*(ushort *)(param_1 + 0x5a);
    }
    puVar20 = local_1e0;
    lVar10 = lStack_1d8;
    if (bVar2) {
      lVar10 = *(longlong *)(param_1 + 0xa8);
      local_158 = &local_160;
      iVar6 = *(int *)(param_1 + 0x148);
      uVar14 = *(undefined8 *)(param_1 + 0x148);
      local_160 = &local_160;
      local_140 = &local_148;
      local_148 = &local_148;
      local_150 = 0;
      local_138 = 0;
      local_128 = 0;
      local_130 = 0;
      local_118 = 0;
      local_120 = 0;
      local_c8 = 0;
      local_d0 = 0;
      local_168 = 0;
      local_110 = 0;
      local_108 = 0;
      local_1c4 = param_5;
      lStack_1d8 = lVar10;
      if (*(int *)(lVar10 + 0x107b0) < iVar6) {
        local_238 = CONCAT31(local_238._1_3_,1);
        local_240 = (int *)((ulonglong)local_240 & 0xffffffffffffff00);
        local_248 = (ulonglong *)((ulonglong)local_248 & 0xffffffff00000000);
        lVar12 = FUN_18081b110(lVar10 + 0x108c8,iVar6 * *(int *)(lVar10 + 0x6d8) * 4 + 0x40,
                               &DAT_180a6d643,0);
        if (lVar12 == 0) {
          uVar18 = 0x26;
          puVar20 = local_1e0;
          lVar12 = local_208;
          goto LAB_18083adbb;
        }
        puVar20 = (undefined8 *)(lVar12 + 0x1fU & 0xffffffffffffffe0);
        puVar20[3] = lVar12;
        puVar20[2] = puVar20 + 4;
        *(undefined4 *)(puVar20 + 1) = 0;
        *puVar20 = 0;
      }
      else {
        if (*(longlong *)(lVar10 + 0x107a8) == 0) {
          uVar4 = FUN_18081bf10(lVar10);
          uVar18 = (ulonglong)uVar4;
          puVar20 = local_1e0;
          lVar12 = local_208;
          if (uVar4 != 0) goto LAB_18083adbb;
        }
        puVar20 = *(undefined8 **)(lVar10 + 0x107a8);
        *(undefined8 *)(lVar10 + 0x107a8) = *puVar20;
      }
      pvVar13 = (void *)0x0;
      *(int *)(puVar20 + 1) = *(int *)(puVar20 + 1) + 1;
      pvVar11 = pvVar13;
      if (puVar20 != (undefined8 *)0x0) {
        pvVar11 = (void *)puVar20[2];
      }
      _Src = pvVar13;
      if (*(longlong *)(param_1 + 0x138) != 0) {
        _Src = *(void **)(*(longlong *)(param_1 + 0x138) + 0x10);
      }
      local_1e0 = puVar20;
      local_1d0 = uVar14;
      memcpy(pvVar11,_Src,(ulonglong)(local_224 * *(int *)(param_1 + 0x148)) << 2);
      FUN_18083d4f0(&local_168,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1d0));
      local_100 = *(float *)(param_1 + 0x1c4);
      local_e4 = 0x40;
      if (local_100 == *(float *)(param_1 + 0x1d0)) {
        local_e4 = 0;
      }
      pvVar11 = pvVar13;
      if (*(longlong *)(param_1 + 0x138) != 0) {
        pvVar11 = *(void **)(*(longlong *)(param_1 + 0x138) + 0x10);
      }
      if (puVar20 != (undefined8 *)0x0) {
        pvVar13 = (void *)puVar20[2];
      }
      local_230 = 1;
      local_238 = local_218;
      local_240 = (int *)CONCAT44(local_240._4_4_,*(undefined4 *)(param_1 + 0x148));
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,*(undefined4 *)(param_1 + 0x148));
      FUN_18083d570(&local_168,pvVar11,pvVar13,0);
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x1c4);
      local_214 = local_1fc;
      local_210[0] = local_1f8;
      lVar12 = local_208;
    }
    iVar7 = local_1f4;
    iVar6 = local_214;
    if (*(code **)(param_1 + 0x128) != (code *)0x0) {
      local_1fc = *(int *)(param_1 + 0x148);
      local_180 = (undefined8 *)&local_1f8;
      local_188 = &local_1fc;
      local_178 = &local_198;
      local_170 = *(undefined4 *)(param_1 + 0x14c);
      local_1b0 = local_1f0;
      piStack_1b8 = &local_214;
      local_1a8 = &local_1e8;
      local_1a0 = local_1f8;
      local_1f8 = 0;
      local_1f0[0] = 0;
      local_240 = (int *)((ulonglong)local_240 & 0xffffffff00000000);
      local_248 = (ulonglong *)((ulonglong)local_248 & 0xffffffff00000000);
      local_190[0] = local_1f4;
      local_1c0 = (undefined8 *)CONCAT44(local_1c0._4_4_,1);
      *(longlong *)(param_1 + 0xb0) = param_1;
      iVar5 = (**(code **)(param_1 + 0x128))
                        ((longlong *)(param_1 + 0xb0),local_224,local_190,&local_1c0);
      if (iVar5 == 0xb) {
        local_228 = '\x01';
      }
      else if ((iVar5 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
        local_168 = local_168 & 0xffffffffffffff00;
        local_248 = &local_168;
        FUN_180815260(iVar5,7,param_1,"DSPI::RunJob");
      }
      if ((((*(longlong *)(param_1 + 0xe8) != 0) &&
           (*(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x48) != 0)) && (iVar6 != local_214)) &&
         ((local_214 <= *(int *)(*(longlong *)(param_1 + 0xa8) + 0x107b0) && (local_214 != 0)))) {
        iVar6 = local_214;
      }
    }
    if (iVar7 == 0) {
      if (*(ushort *)(param_1 + 0x58) != 0) {
        local_200 = (uint)*(ushort *)(param_1 + 0x58);
        memmove((void *)((longlong)local_1e8 + (ulonglong)(iVar6 * local_200) * 4),local_1e8,
                (ulonglong)(iVar6 * local_224) << 2);
        memset(local_1e8,0,(ulonglong)local_200 * (longlong)iVar6 * 4);
      }
      memset((void *)((longlong)local_1e8 + (ulonglong)((local_224 + local_200) * iVar6) * 4),0,
             (ulonglong)((local_218 - local_200) - local_224) * (longlong)iVar6 * 4);
    }
    if (local_220 != '\0') {
      local_158 = &local_160;
      local_240 = (int *)((ulonglong)local_240 & 0xffffffffffffff00);
      local_160 = &local_160;
      local_140 = &local_148;
      local_150 = 0;
      local_148 = &local_148;
      local_138 = 0;
      local_128 = 0;
      local_130 = 0;
      local_118 = 0;
      local_120 = 0;
      local_c8 = 0;
      local_d0 = 0;
      local_168 = 0;
      local_110 = 0;
      local_108 = 0;
      local_1b0 = (uint *)0x0;
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,local_210[0]);
      local_1c0 = (undefined8 *)0x0;
      piStack_1b8 = (int *)0x0;
      local_1a8 = (void **)0xffffffff;
      uVar4 = FUN_180833790(&local_1c0,*(undefined8 *)(param_1 + 0xa8),param_5,iVar6);
      puVar17 = local_1c0;
      uVar18 = (ulonglong)uVar4;
      if (uVar4 != 0) {
        lVar12 = local_208;
        if (local_1c0 != (undefined8 *)0x0) {
          iVar6 = *(int *)(local_1c0 + 1);
          if (0 < iVar6) {
            iVar6 = iVar6 + -1;
            *(int *)(local_1c0 + 1) = iVar6;
          }
          if (iVar6 == 0) {
            if (local_1c0[3] == 0) {
              *local_1c0 = *(undefined8 *)(piStack_1b8 + 0x41ea);
              *(undefined8 **)(piStack_1b8 + 0x41ea) = local_1c0;
            }
            else {
              local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
              FUN_18081b530(piStack_1b8 + 0x4232,local_1c0[3],&DAT_180a6d643,0);
              lVar12 = local_208;
            }
          }
        }
        goto LAB_18083adbb;
      }
      pvVar13 = (void *)0x0;
      pvVar11 = (void *)0x0;
      if (puVar23 != (undefined8 *)0x0) {
        pvVar11 = (void *)puVar23[2];
      }
      if (local_1c0 != (undefined8 *)0x0) {
        pvVar13 = (void *)local_1c0[2];
      }
      memcpy(pvVar13,pvVar11,(ulonglong)(iVar6 * local_224) << 2);
      FUN_18083d4f0(&local_168,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1d4));
      local_100 = *(float *)(param_1 + 0x1c8);
      uVar14 = 0;
      local_e4 = 0x40;
      if (local_100 == *(float *)(param_1 + 0x1d4)) {
        local_e4 = 0;
      }
      uVar16 = uVar14;
      if (puVar23 != (undefined8 *)0x0) {
        uVar16 = puVar23[2];
      }
      if (puVar17 != (undefined8 *)0x0) {
        uVar14 = puVar17[2];
      }
      local_230 = 1;
      local_238 = local_224;
      local_240 = (int *)CONCAT44(local_240._4_4_,iVar6);
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,iVar6);
      FUN_18083d570(&local_168,uVar16,uVar14,0);
      if (puVar17 != (undefined8 *)0x0) {
        iVar7 = *(int *)(puVar17 + 1);
        if (0 < iVar7) {
          iVar7 = iVar7 + -1;
          *(int *)(puVar17 + 1) = iVar7;
        }
        if (iVar7 == 0) {
          if (puVar17[3] == 0) {
            *puVar17 = *(undefined8 *)(piStack_1b8 + 0x41ea);
            *(undefined8 **)(piStack_1b8 + 0x41ea) = puVar17;
          }
          else {
            local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
            FUN_18081b530(piStack_1b8 + 0x4232,puVar17[3],&DAT_180a6d643,0);
          }
        }
      }
    }
    if (local_21f != '\0') {
      local_158 = &local_160;
      local_160 = &local_160;
      local_140 = &local_148;
      local_148 = &local_148;
      ppuVar19 = &local_1e0;
      local_150 = 0;
      local_138 = 0;
      local_128 = 0;
      local_130 = 0;
      local_118 = 0;
      local_120 = 0;
      local_c8 = 0;
      local_d0 = 0;
      local_168 = 0;
      local_110 = 0;
      local_108 = 0;
      if (puVar20 == (undefined8 *)0x0) {
        ppuVar19 = (undefined8 **)(param_1 + 0x138);
      }
      FUN_18083d4f0(&local_168,*(undefined8 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1d8));
      uVar14 = 0;
      local_e4 = 0x40;
      local_100 = *(float *)(param_1 + 0x1cc);
      if (*(float *)(param_1 + 0x1cc) == *(float *)(param_1 + 0x1d8)) {
        local_e4 = 0;
      }
      uVar16 = uVar14;
      if (*ppuVar19 != (undefined8 *)0x0) {
        uVar16 = (*ppuVar19)[2];
      }
      if (puVar23 != (undefined8 *)0x0) {
        uVar14 = puVar23[2];
      }
      local_230 = 0;
      local_238 = local_224;
      local_240 = (int *)CONCAT44(local_240._4_4_,*(undefined4 *)(ppuVar19 + 2));
      local_248 = (ulonglong *)CONCAT44(local_248._4_4_,iVar6);
      FUN_18083d570(&local_168,uVar14,uVar16,0);
      if (puVar20 != (undefined8 *)0x0) {
        iVar7 = *(int *)(puVar20 + 1);
        if (0 < iVar7) {
          iVar7 = iVar7 + -1;
          *(int *)(puVar20 + 1) = iVar7;
        }
        if (iVar7 == 0) {
          if (puVar20[3] != 0) {
            local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
            FUN_18081b530(lVar10 + 0x108c8,puVar20[3],&DAT_180a6d643,0);
            puVar20 = (undefined8 *)0x0;
            goto LAB_18083b059;
          }
          *puVar20 = *(undefined8 *)(lVar10 + 0x107a8);
          *(undefined8 **)(lVar10 + 0x107a8) = puVar20;
        }
        puVar20 = (undefined8 *)0x0;
      }
    }
LAB_18083b059:
    if (((*(float *)(param_1 + 0x1c8) == 0.0) && (*(float *)(param_1 + 0x1d4) == 0.0)) &&
       ((*(float *)(param_1 + 0x1cc) == 0.0 && (*(float *)(param_1 + 0x1d8) == 0.0)))) {
      local_228 = '\x01';
    }
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x1cc);
    *(float *)(param_1 + 0x1d4) = *(float *)(param_1 + 0x1c8);
    lVar21 = *(longlong *)(param_1 + 0x158);
    if (lVar21 != 0) {
      if (0 < *(int *)(lVar21 + 8)) {
        *(int *)(lVar21 + 8) = *(int *)(lVar21 + 8) + -1;
      }
      puVar17 = *(undefined8 **)(param_1 + 0x158);
      if (*(int *)(puVar17 + 1) == 0) {
        if (puVar17[3] == 0) {
          *puVar17 = *(undefined8 *)(*(longlong *)(param_1 + 0x160) + 0x107a8);
          *(undefined8 *)(*(longlong *)(param_1 + 0x160) + 0x107a8) =
               *(undefined8 *)(param_1 + 0x158);
        }
        else {
          local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
          FUN_18081b530(*(longlong *)(param_1 + 0x160) + 0x108c8,puVar17[3],&DAT_180a6d643,0);
        }
      }
      *(undefined8 *)(param_1 + 0x158) = 0;
      *(undefined8 *)(param_1 + 0x168) = 0;
      *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x174) = 0;
    }
    lVar21 = *(longlong *)(param_1 + 0x138);
    if (lVar21 != 0) {
      if (0 < *(int *)(lVar21 + 8)) {
        *(int *)(lVar21 + 8) = *(int *)(lVar21 + 8) + -1;
      }
      puVar17 = *(undefined8 **)(param_1 + 0x138);
      if (*(int *)(puVar17 + 1) == 0) {
        if (puVar17[3] == 0) {
          *puVar17 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8);
          *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8) =
               *(undefined8 *)(param_1 + 0x138);
        }
        else {
          local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
          FUN_18081b530(*(longlong *)(param_1 + 0x140) + 0x108c8,puVar17[3],&DAT_180a6d643,0);
        }
      }
      *(undefined8 *)(param_1 + 0x138) = 0;
      *(undefined8 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
    *(undefined8 **)(param_1 + 0x138) = puVar23;
    *(int *)(param_1 + 0x148) = iVar6;
    *(longlong *)(param_1 + 0x140) = lVar12;
    *(int *)(param_1 + 0x14c) = local_210[0];
    *(int *)(param_1 + 0x154) = param_5;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x8000;
    UNLOCK();
  }
  else {
    if ((((!bVar2) && (local_220 == '\0')) && (local_21f == '\0')) ||
       (*(longlong *)(param_1 + 0x138) == 0)) goto LAB_18083b543;
    lVar10 = *(longlong *)(param_1 + 0xa8);
    local_158 = &local_160;
    local_160 = &local_160;
    local_140 = &local_148;
    local_148 = &local_148;
    local_150 = 0;
    local_138 = 0;
    local_128 = 0;
    local_130 = 0;
    local_118 = 0;
    local_120 = 0;
    local_c8 = 0;
    local_d0 = 0;
    local_168 = 0;
    local_110 = 0;
    local_108 = 0;
    if (*(int *)(lVar10 + 0x107b0) < *(int *)(param_1 + 0x148)) {
      local_238 = CONCAT31(local_238._1_3_,1);
      local_240 = (int *)((ulonglong)local_240._1_7_ << 8);
      local_248 = (ulonglong *)((ulonglong)local_248._4_4_ << 0x20);
      lVar12 = FUN_18081b110(lVar10 + 0x108c8,
                             *(int *)(param_1 + 0x148) * *(int *)(lVar10 + 0x6d8) * 4 + 0x40,
                             &DAT_180a6d643,0);
      if (lVar12 == 0) {
        uVar18 = 0x26;
        puVar20 = local_1e0;
        goto LAB_18083b31e;
      }
      puVar20 = (undefined8 *)(lVar12 + 0x1fU & 0xffffffffffffffe0);
      puVar20[3] = lVar12;
      puVar20[2] = puVar20 + 4;
      *(undefined4 *)(puVar20 + 1) = 0;
      *puVar20 = 0;
    }
    else {
      if (*(longlong *)(lVar10 + 0x107a8) == 0) {
        uVar4 = FUN_18081bf10(lVar10);
        uVar18 = (ulonglong)uVar4;
        puVar20 = local_1e0;
        if (uVar4 != 0) goto LAB_18083b31e;
      }
      puVar20 = *(undefined8 **)(lVar10 + 0x107a8);
      *(undefined8 *)(lVar10 + 0x107a8) = *puVar20;
    }
    uVar4 = local_218;
    *(int *)(puVar20 + 1) = *(int *)(puVar20 + 1) + 1;
    puVar17 = puVar23;
    if (*(longlong *)(param_1 + 0x138) != 0) {
      puVar17 = *(undefined8 **)(*(longlong *)(param_1 + 0x138) + 0x10);
    }
    _Dst = puVar23;
    if (puVar20 != (undefined8 *)0x0) {
      _Dst = (undefined8 *)puVar20[2];
    }
    memcpy(_Dst,puVar17,(ulonglong)(local_218 * *(int *)(param_1 + 0x148)) << 2);
    fVar26 = *(float *)(param_1 + 0x1d4) * *(float *)(param_1 + 0x1d0) + *(float *)(param_1 + 0x1d8)
    ;
    FUN_18083d4f0(&local_168,*(undefined8 *)(param_1 + 0xa8),fVar26);
    local_e4 = 0x40;
    local_100 = *(float *)(param_1 + 0x1c8) * *(float *)(param_1 + 0x1c4) +
                *(float *)(param_1 + 0x1cc);
    if (local_100 == fVar26) {
      local_e4 = 0;
    }
    puVar17 = puVar23;
    if (puVar20 != (undefined8 *)0x0) {
      puVar17 = (undefined8 *)puVar20[2];
    }
    if (*(longlong *)(param_1 + 0x138) != 0) {
      puVar23 = *(undefined8 **)(*(longlong *)(param_1 + 0x138) + 0x10);
    }
    local_230 = 1;
    local_238 = uVar4;
    local_240 = (int *)CONCAT44(local_240._4_4_,*(undefined4 *)(param_1 + 0x148));
    local_248 = (ulonglong *)CONCAT44(local_248._4_4_,*(undefined4 *)(param_1 + 0x148));
    FUN_18083d570(&local_168,puVar23,puVar17,0);
    if (puVar20 != (undefined8 *)0x0) {
      iVar6 = *(int *)(puVar20 + 1);
      if (0 < iVar6) {
        iVar6 = iVar6 + -1;
        *(int *)(puVar20 + 1) = iVar6;
      }
      if (iVar6 == 0) {
        if (puVar20[3] == 0) {
          *puVar20 = *(undefined8 *)(lVar10 + 0x107a8);
          *(undefined8 **)(lVar10 + 0x107a8) = puVar20;
        }
        else {
          local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
          FUN_18081b530(lVar10 + 0x108c8,puVar20[3],&DAT_180a6d643,0);
        }
      }
    }
    puVar20 = (undefined8 *)0x0;
    *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x1c8);
    *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x1cc);
    local_228 = '\0';
  }
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x148);
  param_2 = local_218;
  if (puVar20 != (undefined8 *)0x0) {
    iVar6 = *(int *)(puVar20 + 1);
    if (0 < iVar6) {
      iVar6 = iVar6 + -1;
      *(int *)(puVar20 + 1) = iVar6;
    }
    if (iVar6 == 0) {
      if (puVar20[3] == 0) {
        *puVar20 = *(undefined8 *)(lVar10 + 0x107a8);
        *(undefined8 **)(lVar10 + 0x107a8) = puVar20;
      }
      else {
        local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
        FUN_18081b530(lVar10 + 0x108c8,puVar20[3],&DAT_180a6d643,0);
        param_2 = local_218;
      }
    }
  }
LAB_18083b543:
  puVar15 = (ulonglong *)0x0;
  if ((local_228 != '\0') && (lVar10 = *(longlong *)(param_1 + 0x138), lVar10 != 0)) {
    if (0 < *(int *)(lVar10 + 8)) {
      *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + -1;
    }
    puVar23 = *(undefined8 **)(param_1 + 0x138);
    if (*(int *)(puVar23 + 1) == 0) {
      if (puVar23[3] == 0) {
        *puVar23 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8) = *(undefined8 *)(param_1 + 0x138)
        ;
      }
      else {
        local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
        FUN_18081b530(*(longlong *)(param_1 + 0x140) + 0x108c8,puVar23[3],&DAT_180a6d643,0);
      }
    }
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  if (*(longlong *)(param_1 + 0x218) != 0) {
    lVar10 = *(longlong *)(param_1 + 0xa8);
    if (lVar10 != 0) {
      FUN_18081cd10(lVar10,7);
    }
    lVar12 = *(longlong *)(param_1 + 0x218);
    puVar9 = puVar15;
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0x426) != '\0')) {
      puVar9 = (ulonglong *)(lVar12 + 0x214);
    }
    uVar4 = *(uint *)(param_1 + 0x148);
    uVar18 = (ulonglong)uVar4;
    if (*(longlong *)(param_1 + 0x138) != 0) {
      puVar15 = *(ulonglong **)(*(longlong *)(param_1 + 0x138) + 0x10);
    }
    if (puVar9 != (ulonglong *)0x0) {
      *(short *)(puVar9 + 0x42) = (short)uVar4;
      *(undefined4 *)(puVar9 + 0x41) = *(undefined4 *)(param_1 + 0x60);
      if (puVar15 == (ulonglong *)0x0) {
        puVar15 = puVar9;
        if (uVar4 != 0) {
          do {
            *(undefined4 *)puVar15 = 0;
            *(undefined4 *)(puVar15 + 0x10) = 0;
            uVar18 = uVar18 - 1;
            puVar15 = (ulonglong *)((longlong)puVar15 + 4);
          } while (uVar18 != 0);
        }
      }
      else {
        local_248 = puVar9;
        (*(code *)*DAT_180d17ee8)(puVar15,param_2,uVar18,puVar9 + 0x10);
      }
      *(int *)((longlong)puVar9 + 0x20c) = *(int *)((longlong)puVar9 + 0x20c) + param_2;
    }
    if ((lVar10 != 0) && (lVar10 != 0)) {
      FUN_18081ce70(lVar10,7);
    }
  }
  if (*(longlong *)(param_1 + 0x138) == 0) {
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x4000;
    UNLOCK();
  }
  else {
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffbfff;
    UNLOCK();
  }
  if (*(short *)(param_1 + 0x1aa) != 0) {
    plVar24 = *(longlong **)(param_1 + 400);
    if (plVar24 != (longlong *)(param_1 + 400)) {
      do {
        lVar10 = *(longlong *)((longlong)plVar24 + 0x10);
        lVar12 = *(longlong *)(lVar10 + 0x60);
        local_208 = lVar10;
        if (param_5 == *(int *)(lVar12 + 0x60)) {
          iVar6 = (int)*(short *)(lVar12 + 0x1b0);
          uVar4 = *(uint *)(lVar10 + 0x7c) & 1;
          plVar24 = (longlong *)((ulonglong)uVar4 * 0x20 + 0x138 + lVar12);
          if (uVar4 == 0) {
            iVar6 = *(short *)(lVar12 + 0x1a8) - iVar6;
          }
          uVar4 = (uint)*(ushort *)(lVar12 + 0x118);
          if (*(ushort *)(lVar12 + 0x118) == 0) {
            if (*(longlong *)(lVar12 + 0x138) == 0) {
              if (iVar6 < 2) {
                if (*(longlong *)(lVar10 + 0x40) == 0) {
                  uVar4 = *(uint *)(*(longlong *)(lVar10 + 0x58) + 0x148);
                  if (uVar4 == 0) goto LAB_18083b7c4;
                  iVar6 = *(int *)(*(longlong *)(lVar10 + 0x58) + 0x14c);
                }
                else {
                  uVar4 = (uint)*(short *)(lVar10 + 0x3a);
                  iVar6 = 0;
                  if (*(short *)(lVar10 + 0x3a) == 0) {
LAB_18083b7c4:
                    iVar6 = 0;
                    uVar4 = *(uint *)(lVar12 + 0x1c0);
                    if (uVar4 == 0) {
                      uVar4 = 1;
                      iVar6 = 2;
                    }
                  }
                }
              }
              else {
                iVar6 = local_21c;
                if (local_21c == 0) {
                  iVar6 = *(int *)(*(longlong *)(lVar12 + 0xa8) + 0x11334);
                }
                if (iVar6 == 1) {
                  uVar4 = *(uint *)(*(longlong *)(lVar12 + 0xa8) + 0x6d4);
                }
                else {
                  uVar4 = FUN_18081faa0(iVar6);
                }
              }
            }
            else {
              uVar4 = *(uint *)(lVar12 + 0x148);
              iVar6 = *(int *)(lVar12 + 0x14c);
            }
          }
          else {
            iVar6 = *(int *)(lVar12 + 0xc4);
          }
          if (*(longlong *)(param_1 + 0x138) == 0) {
LAB_18083baff:
            if (*(int *)(lVar10 + 0x6c) != 0) {
              FUN_18083f900(lVar10);
            }
          }
          else {
            if (local_224 == 0) goto LAB_18083ba98;
            if ((*plVar24 == 0) && (*(longlong *)(lVar10 + 0x40) == 0)) {
              if (*(float *)(lVar10 + 0x80) != *(float *)(lVar10 + 0x68)) goto LAB_18083b963;
              if ((*(float *)(lVar10 + 0x80) == fVar3) && (*(float *)(lVar10 + 0x68) == fVar3)) {
                if (*(short *)(lVar12 + 0x1a8) < 2) {
                  uVar8 = *(uint *)(param_1 + 0x148);
                  iVar7 = *(int *)(param_1 + 0x14c);
                  if ((uVar8 != uVar4) || (lVar10 = local_208, iVar7 != iVar6)) {
                    if ((iVar7 == 0) && (iVar7 = local_21c, 0 < (int)uVar8)) {
                      iVar7 = FUN_180820360(uVar8);
                    }
                    local_1f0[0] = FUN_18081faa0(iVar7);
                    if (local_1f0[0] == 0) {
                      local_1f0[0] = uVar8;
                    }
                    iVar5 = iVar6;
                    if ((iVar6 == 0) && (iVar5 = local_21c, 0 < (int)uVar4)) {
                      switch(uVar4) {
                      case 1:
                        iVar5 = 2;
                        break;
                      case 2:
                        iVar5 = 3;
                        break;
                      default:
                        iVar5 = 1;
                        break;
                      case 4:
                        iVar5 = 4;
                        break;
                      case 5:
                        iVar5 = 5;
                        break;
                      case 6:
                        iVar5 = 6;
                        break;
                      case 8:
                        iVar5 = 7;
                        break;
                      case 0xc:
                        iVar5 = 8;
                      }
                    }
                    uVar8 = FUN_18081faa0(iVar5);
                    if (uVar8 == 0) {
                      uVar8 = uVar4;
                    }
                    lVar10 = local_208;
                    if ((local_1f0[0] != uVar8) || (iVar7 != iVar5)) goto LAB_18083b99c;
                  }
LAB_18083ba98:
                  if (((*(longlong *)(param_1 + 0x138) != 0) && (local_224 != 0)) &&
                     ((*plVar24 == 0 || (iVar6 = FUN_180838ac0(plVar24), iVar6 == 0)))) {
                    *plVar24 = *(longlong *)(param_1 + 0x138);
                    *(undefined4 *)(plVar24 + 2) = *(undefined4 *)(param_1 + 0x148);
                    plVar24[1] = *(longlong *)(param_1 + 0x140);
                    *(undefined4 *)((longlong)plVar24 + 0x14) = *(undefined4 *)(param_1 + 0x14c);
                    *(undefined4 *)(plVar24 + 3) = *(undefined4 *)(param_1 + 0x150);
                    *(undefined4 *)((longlong)plVar24 + 0x1c) = *(undefined4 *)(param_1 + 0x154);
                    piVar1 = (int *)(*(longlong *)(param_1 + 0x138) + 8);
                    *piVar1 = *piVar1 + 1;
                  }
                  goto LAB_18083baff;
                }
                goto LAB_18083b963;
              }
LAB_18083b99c:
              local_240 = (int *)((ulonglong)local_240 & 0xffffffffffffff00);
              local_248 = (ulonglong *)((ulonglong)local_248 & 0xffffffff00000000);
              uVar18 = FUN_180833790(plVar24,*(undefined8 *)(param_1 + 0xa8),param_5,uVar4);
              uVar8 = local_200;
              if ((int)uVar18 != 0) {
                return uVar18;
              }
              uVar22 = 1;
              *(int *)((longlong)plVar24 + 0x14) = iVar6;
              if (((local_200 != 0) || (local_224 < local_218)) ||
                 ((*(longlong *)(lVar10 + 0x40) != 0 &&
                  ((int)*(short *)(lVar10 + 0x3a) != (int)plVar24[2])))) {
                uVar22 = 0;
                pvVar11 = (void *)0x0;
                if (*plVar24 != 0) {
                  pvVar11 = *(void **)(*plVar24 + 0x10);
                }
                memset(pvVar11,0,(ulonglong)(local_218 * (int)plVar24[2]) << 2);
              }
            }
            else {
LAB_18083b963:
              uVar22 = 0;
              uVar8 = local_200;
              if (*plVar24 == 0) goto LAB_18083b99c;
            }
            lVar12 = 0;
            if ((*(int *)((longlong)plVar24 + 0x14) == 1) || (*(int *)(param_1 + 0x14c) == 1)) {
              uVar14 = 1;
            }
            else {
              uVar14 = 0;
            }
            lVar21 = lVar12;
            if (*plVar24 != 0) {
              lVar21 = *(longlong *)(*plVar24 + 0x10);
            }
            if (*(longlong *)(param_1 + 0x138) != 0) {
              lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x138) + 0x10);
            }
            local_238 = local_224;
            local_240 = (int *)CONCAT44(local_240._4_4_,*(int *)(param_1 + 0x148));
            local_248 = (ulonglong *)CONCAT44(local_248._4_4_,(int)plVar24[2]);
            local_230 = uVar22;
            FUN_18083d570(lVar10,lVar21 + (ulonglong)((int)plVar24[2] * uVar8) * 4,
                          lVar12 + (ulonglong)(*(int *)(param_1 + 0x148) * uVar8) * 4,uVar14);
          }
        }
        plVar24 = *(longlong **)(lVar10 + 0x20);
      } while (plVar24 != (longlong *)(param_1 + 400));
    }
    lVar10 = *(longlong *)(param_1 + 0x138);
    if (lVar10 != 0) {
      if (0 < *(int *)(lVar10 + 8)) {
        *(int *)(lVar10 + 8) = *(int *)(lVar10 + 8) + -1;
      }
      puVar23 = *(undefined8 **)(param_1 + 0x138);
      if (*(int *)(puVar23 + 1) == 0) {
        if (puVar23[3] == 0) {
          *puVar23 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8);
          *(undefined8 *)(*(longlong *)(param_1 + 0x140) + 0x107a8) =
               *(undefined8 *)(param_1 + 0x138);
        }
        else {
          local_248 = (ulonglong *)CONCAT71(local_248._1_7_,1);
          FUN_18081b530(*(longlong *)(param_1 + 0x140) + 0x108c8,puVar23[3],&DAT_180a6d643,0);
        }
      }
      *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x138) = 0;
      *(undefined8 *)(param_1 + 0x148) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
  }
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffff7fff;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x58) = 0;
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffe3ffff;
  UNLOCK();
  return 0;
}




/* FUN_18083bc40 @ 0x18083bc40 */

undefined8 FUN_18083bc40(longlong param_1,byte param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined1 *local_res20;
  
  if (((byte)(*(uint *)(param_1 + 100) >> 7) & 1) != param_2) {
    if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
      uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res20,0x18,param_3);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *local_res20 = 0xe;
      local_res20[0x10] = param_2;
      *(longlong *)(local_res20 + 8) = param_1;
      uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res20,param_3);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (param_2 != 0) {
        LOCK();
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x80;
        UNLOCK();
        return uVar1;
      }
    }
    else {
      if (param_2 != 0) {
        LOCK();
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x2000;
        UNLOCK();
        LOCK();
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x80;
        UNLOCK();
        return 0;
      }
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffdfff;
      UNLOCK();
    }
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffff7f;
    UNLOCK();
  }
  return 0;
}




/* FUN_18083bd40 @ 0x18083bd40 */

undefined8 FUN_18083bd40(longlong param_1,byte param_2,char param_3)

{
  if ((param_3 != '\0') && (param_2 != ((byte)(*(uint *)(param_1 + 100) >> 0xd) & 1))) {
    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x107b8) + 0x30) = 1;
  }
  if (param_2 != 0) {
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x2000;
    UNLOCK();
    return 0;
  }
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffdfff;
  UNLOCK();
  return 0;
}




/* FUN_18083bd90 @ 0x18083bd90 */

undefined8 FUN_18083bd90(longlong param_1,byte param_2)

{
  if (param_2 != ((byte)*(undefined4 *)(param_1 + 100) & 1)) {
    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x107b8) + 0x30) = 1;
  }
  if (param_2 != 0) {
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 1;
    UNLOCK();
    return 0;
  }
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffffffe;
  UNLOCK();
  return 0;
}




/* FUN_18083bdd0 @ 0x18083bdd0 */

undefined8 FUN_18083bdd0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x1f8) = param_2;
  return 0;
}




/* FUN_18083bde0 @ 0x18083bde0 */

undefined8 FUN_18083bde0(longlong param_1,undefined8 param_2,uint param_3,int param_4)

{
  if (0x20 < param_3) {
    return 0x1f;
  }
  if ((param_4 == 0) && (0 < (int)param_3)) {
    *(short *)(param_1 + 0x118) = (short)param_3;
    return 0;
  }
  *(int *)(param_1 + 0xc4) = param_4;
  if ((param_3 == 0) && (param_4 != 0)) {
    param_3 = FUN_18081faa0(param_4);
  }
  *(short *)(param_1 + 0x118) = (short)param_3;
  return 0;
}




/* FUN_18083be40 @ 0x18083be40 */

undefined8 FUN_18083be40(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  undefined8 uVar1;
  undefined1 *local_res10;
  
  if (((param_2 == 0) || (param_3 == 0)) || (param_2 <= param_3)) {
    if (((param_2 == *(ulonglong *)(param_1 + 0x40)) && (param_3 == *(ulonglong *)(param_1 + 0x48)))
       && (param_4 == *(char *)(param_1 + 0x50))) {
      uVar1 = 0;
    }
    else {
      *(ulonglong *)(param_1 + 0x40) = param_2;
      *(ulonglong *)(param_1 + 0x48) = param_3;
      *(char *)(param_1 + 0x50) = param_4;
      uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res10,0x28,1);
      if ((int)uVar1 == 0) {
        *local_res10 = 0xf;
        *(longlong *)(local_res10 + 8) = param_1;
        *(ulonglong *)(local_res10 + 0x10) = param_2;
        *(ulonglong *)(local_res10 + 0x18) = param_3;
        local_res10[0x20] = param_4;
        uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res10,1);
      }
    }
  }
  else {
    uVar1 = 0x1f;
  }
  return uVar1;
}




/* FUN_18083bf10 @ 0x18083bf10 */

undefined8 FUN_18083bf10(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  if (((param_2 != 0) && (param_3 != 0)) && (param_3 < param_2)) {
    return 0x1f;
  }
  *(ulonglong *)(param_1 + 0x18) = param_2;
  *(ulonglong *)(param_1 + 0x20) = param_3;
  *(undefined1 *)(param_1 + 0x31) = 0;
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return 0;
}




/* FUN_18083bf40 @ 0x18083bf40 */

undefined8 FUN_18083bf40(longlong param_1,void *param_2,char param_3)

{
  int *piVar1;
  
  if (param_3 == '\0') {
    if (*(char *)((longlong)param_2 + 0x212) != '\0') {
      memset(param_2,0,0x214);
      piVar1 = (int *)(*(longlong *)(param_1 + 0xa8) + 0x10960);
      *piVar1 = *piVar1 + -1;
    }
  }
  else if (*(char *)((longlong)param_2 + 0x212) == '\0') {
    *(undefined1 *)((longlong)param_2 + 0x212) = 1;
    piVar1 = (int *)(*(longlong *)(param_1 + 0xa8) + 0x10960);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return 0;
}




/* fmod_dspi_get_param_b @ 0x18083bfb0 */

int fmod_dspi_get_param_b(longlong param_1,char param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  bVar10 = false;
  if (((*(longlong *)(param_1 + 0x218) == 0) && (param_2 == '\0')) && (param_3 == '\0')) {
    iVar5 = 0;
    goto LAB_18083c1b3;
  }
  bVar10 = lVar1 != 0;
  if (bVar10) {
    FUN_18081cd10(lVar1,7);
  }
  lVar2 = *(longlong *)(param_1 + 0x218);
  if ((lVar2 == 0) ||
     ((*(char *)(lVar2 + 0x212) == '\0' && ((*(char *)(lVar2 + 0x426) == '\0' || (lVar2 == -0x214)))
      ))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2 == '\0') && (param_3 == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  iVar9 = 0;
  if ((!bVar3) && (bVar4)) {
    lVar2 = *(longlong *)(param_1 + 0xa8);
    bVar11 = lVar2 != 0;
    if (bVar11) {
      FUN_18081cd10(lVar2,7);
    }
    lVar7 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x450,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0x172c,0);
    *(longlong *)(param_1 + 0x210) = lVar7;
    if (lVar7 == 0) {
      if ((bVar11) && (lVar2 != 0)) {
        FUN_18081ce70(lVar2,7);
      }
      iVar5 = 0x26;
      goto LAB_18083c1b3;
    }
    uVar8 = lVar7 + 0xfU & 0xfffffffffffffff0;
    lVar7 = uVar8 + 0x428;
    *(longlong *)(uVar8 + 0x430) = lVar7;
    *(longlong *)lVar7 = lVar7;
    *(ulonglong *)(uVar8 + 0x438) = uVar8;
    *(ulonglong *)(param_1 + 0x218) = uVar8;
    iVar5 = FUN_180867240(*(undefined8 *)(param_1 + 0xa8));
    if (iVar5 != 0) {
      if ((bVar11) && (lVar2 != 0)) {
        FUN_18081ce70(lVar2,7);
      }
      goto LAB_18083c1b3;
    }
    if ((bVar11) && (lVar2 != 0)) {
      FUN_18081ce70(lVar2,7);
    }
  }
  if (((*(longlong *)(param_1 + 0x218) != 0) &&
      ((iVar6 = FUN_18083bf40(param_1,*(longlong *)(param_1 + 0x218),param_2), iVar6 != 0 ||
       (iVar6 = FUN_18083bf40(param_1,*(longlong *)(param_1 + 0x218) + 0x214,param_3), iVar6 != 0)))
      ) || ((iVar5 = iVar9, bVar3 && ((!bVar4 && (iVar6 = fmod_dspi_set_param(param_1), iVar6 != 0)))))) {
    iVar5 = iVar6;
  }
LAB_18083c1b3:
  if ((bVar10) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,7);
  }
  return iVar5;
}




/* FUN_18083c200 @ 0x18083c200 */

undefined8 FUN_18083c200(longlong param_1,int param_2,undefined1 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (((-1 < param_2) && (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 != 0)) &&
     (param_2 < *(int *)(lVar1 + 0x60))) {
    if (*(longlong *)(lVar1 + 0x80) == 0) {
      return 0x44;
    }
    if (**(int **)(*(longlong *)(lVar1 + 0x68) + (longlong)param_2 * 8) == 2) {
      *(longlong *)(param_1 + 0xb0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x00018083c24e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(lVar1 + 0x80))((longlong *)(param_1 + 0xb0),param_2,param_3);
      return uVar2;
    }
  }
  return 0x1f;
}




/* fmod_dspi_method_c @ 0x18083c260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_dspi_method_c(longlong param_1,uint param_2,undefined8 *param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint *puVar9;
  undefined8 *puVar10;
  int iVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined1 auStack_2e8 [32];
  undefined4 local_2c8;
  undefined1 local_2c0;
  undefined1 local_2b8;
  undefined8 *local_2a8;
  int iStack_2a0;
  uint uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  uint uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  uint uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  uint uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  uint uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  int local_238 [6];
  uint auStack_220 [101];
  uint local_8c;
  uint local_80;
  uint local_74;
  uint local_68;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  puVar1 = *(uint **)(param_1 + 0xe8);
  uVar13 = (ulonglong)(param_2 & 0x7fffffff);
  if ((int)puVar1[0x18] <= (int)(param_2 & 0x7fffffff)) {
    return 0x1f;
  }
  piVar2 = *(int **)(*(longlong *)(puVar1 + 0x1a) + uVar13 * 8);
  if (*piVar2 != 3) {
    return 0x1f;
  }
  iVar11 = piVar2[0xc];
  if (iVar11 != -1) {
    if (*(longlong *)(puVar1 + 0x22) == 0) {
      return 0x44;
    }
    if (((*(int *)(param_1 + 0x100) != 0) && (iVar11 == 0)) || (param_3 != (undefined8 *)0x0)) {
      *(longlong *)(param_1 + 0xb0) = param_1;
      if ((iVar11 == -2) || (iVar11 == -5)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      if ((((*(uint *)(*(longlong *)(param_1 + 0xa8) + 0x78) >> 2 & 1) == 0) || (*puVar1 < 0x6d)) ||
         (!bVar6)) {
        uVar7 = (**(code **)(puVar1 + 0x22))(param_1 + 0xb0,uVar13);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      else {
        if (iVar11 == -2) {
          if (param_4 != 0x60) {
            return 0x1f;
          }
          local_268 = *(undefined4 *)(param_3 + 6);
          uStack_264 = *(undefined4 *)((longlong)param_3 + 0x34);
          uStack_25c = *(undefined4 *)((longlong)param_3 + 0x3c);
          uStack_244 = *(undefined4 *)((longlong)param_3 + 0x54);
          uStack_240 = *(undefined4 *)(param_3 + 0xb);
          local_298 = *(undefined4 *)param_3;
          uStack_294 = *(undefined4 *)((longlong)param_3 + 4);
          uStack_28c = *(undefined4 *)((longlong)param_3 + 0xc);
          local_288 = *(undefined4 *)(param_3 + 2);
          uStack_280 = *(undefined4 *)(param_3 + 3);
          uStack_27c = *(undefined4 *)((longlong)param_3 + 0x1c);
          local_258 = *(undefined4 *)(param_3 + 8);
          uStack_250 = *(undefined4 *)(param_3 + 9);
          uStack_24c = *(undefined4 *)((longlong)param_3 + 0x4c);
          uStack_260 = *(uint *)(param_3 + 7) ^ DAT_180b28980;
          local_248 = *(uint *)(param_3 + 10) ^ DAT_180b28980;
          uStack_23c = *(uint *)((longlong)param_3 + 0x5c) ^ DAT_180b28980;
          uStack_274 = *(undefined4 *)((longlong)param_3 + 0x24);
          uStack_270 = *(undefined4 *)(param_3 + 5);
          uStack_254 = *(uint *)((longlong)param_3 + 0x44) ^ DAT_180b28980;
          local_278 = *(uint *)(param_3 + 4) ^ DAT_180b28980;
          uStack_26c = *(uint *)((longlong)param_3 + 0x2c) ^ DAT_180b28980;
          uStack_290 = *(uint *)(param_3 + 1) ^ DAT_180b28980;
          uStack_284 = *(uint *)((longlong)param_3 + 0x14) ^ DAT_180b28980;
          uVar7 = (**(code **)(puVar1 + 0x22))(param_1 + 0xb0,uVar13,&local_298,0x60);
          return uVar7;
        }
        if (iVar11 == -5) {
          if (param_4 != 0x1d4) {
            return 0x1f;
          }
          lVar8 = 3;
          piVar2 = local_238;
          do {
            puVar10 = param_3;
            piVar12 = piVar2;
            uVar7 = puVar10[1];
            uVar3 = puVar10[2];
            uVar4 = puVar10[3];
            *(undefined8 *)piVar12 = *puVar10;
            *(undefined8 *)(piVar12 + 2) = uVar7;
            uVar7 = puVar10[4];
            uVar5 = puVar10[5];
            *(undefined8 *)(piVar12 + 4) = uVar3;
            *(undefined8 *)(piVar12 + 6) = uVar4;
            uVar3 = puVar10[6];
            uVar4 = puVar10[7];
            *(undefined8 *)(piVar12 + 8) = uVar7;
            *(undefined8 *)(piVar12 + 10) = uVar5;
            uVar7 = puVar10[8];
            uVar5 = puVar10[9];
            *(undefined8 *)(piVar12 + 0xc) = uVar3;
            *(undefined8 *)(piVar12 + 0xe) = uVar4;
            uVar3 = puVar10[10];
            uVar4 = puVar10[0xb];
            *(undefined8 *)(piVar12 + 0x10) = uVar7;
            *(undefined8 *)(piVar12 + 0x12) = uVar5;
            uVar7 = puVar10[0xc];
            uVar5 = puVar10[0xd];
            *(undefined8 *)(piVar12 + 0x14) = uVar3;
            *(undefined8 *)(piVar12 + 0x16) = uVar4;
            uVar3 = puVar10[0xe];
            uVar4 = puVar10[0xf];
            *(undefined8 *)(piVar12 + 0x18) = uVar7;
            *(undefined8 *)(piVar12 + 0x1a) = uVar5;
            *(undefined8 *)(piVar12 + 0x1c) = uVar3;
            *(undefined8 *)(piVar12 + 0x1e) = uVar4;
            lVar8 = lVar8 + -1;
            piVar2 = piVar12 + 0x20;
            param_3 = puVar10 + 0x10;
          } while (lVar8 != 0);
          uVar7 = puVar10[0x11];
          iVar11 = *(int *)(puVar10 + 0x1a);
          uVar3 = puVar10[0x12];
          uVar4 = puVar10[0x13];
          *(undefined8 *)(piVar12 + 0x20) = puVar10[0x10];
          *(undefined8 *)(piVar12 + 0x22) = uVar7;
          uVar7 = puVar10[0x14];
          uVar5 = puVar10[0x15];
          *(undefined8 *)(piVar12 + 0x24) = uVar3;
          *(undefined8 *)(piVar12 + 0x26) = uVar4;
          uVar3 = puVar10[0x16];
          uVar4 = puVar10[0x17];
          *(undefined8 *)(piVar12 + 0x28) = uVar7;
          *(undefined8 *)(piVar12 + 0x2a) = uVar5;
          uVar7 = puVar10[0x18];
          uVar5 = puVar10[0x19];
          *(undefined8 *)(piVar12 + 0x2c) = uVar3;
          *(undefined8 *)(piVar12 + 0x2e) = uVar4;
          *(undefined8 *)(piVar12 + 0x30) = uVar7;
          *(undefined8 *)(piVar12 + 0x32) = uVar5;
          piVar12[0x34] = iVar11;
          local_8c = local_8c ^ DAT_180b28980;
          local_74 = local_74 ^ DAT_180b28980;
          local_80 = local_80 ^ DAT_180b28980;
          local_68 = local_68 ^ DAT_180b28980;
          if (local_238[0] < 1) {
            return 0x1f;
          }
          iVar11 = 0;
          if (0 < local_238[0]) {
            puVar9 = auStack_220;
            do {
              iVar11 = iVar11 + 1;
              puVar9[-3] = puVar9[-3] ^ DAT_180b28980;
              *puVar9 = *puVar9 ^ DAT_180b28980;
              puVar9[3] = puVar9[3] ^ DAT_180b28980;
              puVar9[6] = puVar9[6] ^ DAT_180b28980;
              puVar9 = puVar9 + 0xc;
            } while (iVar11 < local_238[0]);
          }
          uVar7 = (**(code **)(puVar1 + 0x22))(param_1 + 0xb0,uVar13,local_238,0x1d4);
          return uVar7;
        }
      }
      if (iVar11 == 0) {
        local_2a8 = param_3;
        iStack_2a0 = param_4;
        uStack_29c = param_2;
        if ((*(int *)(param_1 + 0x100) - 0x1eU & 0xfffffffd) == 0) {
          uVar7 = FUN_180837540(param_1,0,&local_2a8);
          return uVar7;
        }
        local_2b8 = 1;
        local_2c0 = 0;
        local_2c8 = 0;
        puVar10 = (undefined8 *)
                  FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",
                                0x12a7);
        if (puVar10 == (undefined8 *)0x0) {
          return 0x26;
        }
        puVar10[1] = local_2a8;
        puVar10[2] = CONCAT44(uStack_29c,iStack_2a0);
        *puVar10 = *(undefined8 *)(param_1 + 0x208);
        *(undefined8 **)(param_1 + 0x208) = puVar10;
      }
    }
  }
  return 0;
}




/* FUN_18083c670 @ 0x18083c670 */

undefined8 FUN_18083c670(longlong param_1,int param_2,float param_3)

{
  longlong lVar1;
  int *piVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (((param_2 < 0) || (lVar1 = *(longlong *)(param_1 + 0xe8), lVar1 == 0)) ||
     (*(int *)(lVar1 + 0x60) <= param_2)) {
    return 0x1f;
  }
  if (*(longlong *)(lVar1 + 0x70) == 0) {
    return 0x44;
  }
  if (*(longlong *)(lVar1 + 0x68) != 0) {
    piVar2 = *(int **)(*(longlong *)(lVar1 + 0x68) + (longlong)param_2 * 8);
    if (*piVar2 != 0) {
      return 0x1f;
    }
    if (((uint)param_3 & 0x7f800000) == 0x7f800000) {
      return 0x1d;
    }
    fVar4 = (float)piVar2[0xc];
    if ((float)piVar2[0xc] <= param_3) {
      fVar4 = param_3;
    }
    param_3 = fVar4;
    if ((float)piVar2[0xd] <= fVar4) {
      param_3 = (float)piVar2[0xd];
    }
  }
  *(longlong *)(param_1 + 0xb0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x00018083c6e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (**(code **)(lVar1 + 0x70))((longlong *)(param_1 + 0xb0),param_2,param_3);
  return uVar3;
}




/* FUN_18083c6f0 @ 0x18083c6f0 */

undefined8 FUN_18083c6f0(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if (((-1 < param_2) && (lVar2 = *(longlong *)(param_1 + 0xe8), lVar2 != 0)) &&
     (param_2 < *(int *)(lVar2 + 0x60))) {
    if (*(longlong *)(lVar2 + 0x78) == 0) {
      return 0x44;
    }
    piVar3 = *(int **)(*(longlong *)(lVar2 + 0x68) + (longlong)param_2 * 8);
    if (*piVar3 == 1) {
      if (param_3 < piVar3[0xc]) {
        param_3 = piVar3[0xc];
      }
      iVar1 = piVar3[0xd];
      *(longlong *)(param_1 + 0xb0) = param_1;
      if (param_3 <= iVar1) {
        iVar1 = param_3;
      }
                    /* WARNING: Could not recover jumptable at 0x00018083c74c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(lVar2 + 0x78))((longlong *)(param_1 + 0xb0),param_2,iVar1);
      return uVar4;
    }
  }
  return 0x1f;
}




/* FUN_18083c760 @ 0x18083c760 */

undefined8 FUN_18083c760(longlong param_1,float param_2,char param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  undefined1 *local_res20;
  
  if (param_2 < 0.0) {
    return 0x1f;
  }
  if (DAT_180b27418 <= param_2) {
    param_2 = DAT_180b27418;
  }
  cVar4 = '\0';
  if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
    cVar4 = param_3;
  }
  if (cVar4 == '\0') {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = (int)(longlong)(param_2 * DAT_180b27554);
    *(int *)(param_1 + 0x28) = iVar2;
    if ((iVar1 == 0) != (iVar2 == 0)) {
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x107b8) + 0x30) = 1;
    }
  }
  else {
    uVar3 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res20,0x10,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    *local_res20 = 0x13;
    *(longlong *)(local_res20 + 8) = param_1;
    *(float *)(local_res20 + 4) = param_2;
    uVar3 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res20,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  return 0;
}




/* FUN_18083c860 @ 0x18083c860 */

undefined8 FUN_18083c860(undefined8 *param_1,undefined8 param_2,char param_3,char param_4)

{
  short sVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined1 *local_res8;
  
  cVar5 = '\0';
  if ((*(uint *)((longlong)param_1 + 100) >> 8 & 1) == 0) {
    cVar5 = param_4;
  }
  if (cVar5 == '\0') {
    if (param_3 != '\0') {
      iVar6 = 0;
      sVar1 = *(short *)(param_1 + 0x35);
      if (0 < sVar1) {
        do {
          if ((iVar6 < *(short *)(param_1 + 0x35)) &&
             (puVar3 = (undefined8 *)param_1[0xf], puVar3 != param_1 + 0xf)) {
            for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
              puVar3 = (undefined8 *)*puVar3;
            }
            if (puVar3[2] == 0) goto LAB_18083c959;
            puVar3 = *(undefined8 **)(puVar3[2] + 0x58);
          }
          else {
LAB_18083c959:
            puVar3 = (undefined8 *)0x0;
          }
          (**(code **)*puVar3)(puVar3,param_2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < sVar1);
      }
    }
    (**(code **)*param_1)(param_1,param_2);
  }
  else {
    uVar2 = FUN_18081c7e0(param_1[0x15],&local_res8,0x20,1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *local_res8 = 0xc;
    *(undefined8 **)(local_res8 + 8) = param_1;
    *(undefined8 *)(local_res8 + 0x10) = param_2;
    local_res8[0x18] = param_3;
    param_1[0x37] = param_2;
    LOCK();
    *(uint *)((longlong)param_1 + 100) = *(uint *)((longlong)param_1 + 100) | 0x800;
    UNLOCK();
    uVar2 = FUN_18081cc20(param_1[0x15],local_res8,1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_18083c990 @ 0x18083c990 */

undefined8 FUN_18083c990(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x58) != 0)) {
    *(longlong *)(param_1 + 0xb0) = param_1;
    uVar2 = (**(code **)(lVar1 + 0x58))((longlong *)(param_1 + 0xb0),param_2 >> 0x20);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_18083c9d0 @ 0x18083c9d0 */

undefined8 FUN_18083c9d0(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x1f0) = param_2;
  return 0;
}




/* FUN_18083c9e0 @ 0x18083c9e0 */

undefined8 FUN_18083c9e0(longlong param_1,float param_2,float param_3,float param_4,char param_5)

{
  undefined8 uVar1;
  undefined1 *local_48 [8];
  
  if (param_5 == '\0') {
    *(float *)(param_1 + 0x1c4) = param_2;
    *(float *)(param_1 + 0x1c8) = param_3;
    *(float *)(param_1 + 0x1cc) = param_4;
  }
  else {
    if (((((uint)param_2 & 0x7f800000) == 0x7f800000) ||
        (((uint)param_3 & 0x7f800000) == 0x7f800000)) ||
       (((uint)param_4 & 0x7f800000) == 0x7f800000)) {
      return 0x1d;
    }
    if ((DAT_180b26e0c < param_2) && (param_2 < DAT_180b26e24)) {
      param_2 = DAT_180b26e1c;
    }
    if ((DAT_180b26e0c < param_3) && (param_3 < DAT_180b26e24)) {
      param_3 = DAT_180b26e1c;
    }
    if ((DAT_180b26e0c < param_4) && (param_4 < DAT_180b26e24)) {
      param_4 = DAT_180b26e1c;
    }
    if (((param_2 != *(float *)(param_1 + 0x1dc)) || (param_3 != *(float *)(param_1 + 0x1e0))) ||
       (param_4 != *(float *)(param_1 + 0x1e4))) {
      *(float *)(param_1 + 0x1dc) = param_2;
      *(float *)(param_1 + 0x1e0) = param_3;
      *(float *)(param_1 + 0x1e4) = param_4;
      uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),local_48,0x20,1);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *local_48[0] = 0x14;
      *(longlong *)(local_48[0] + 8) = param_1;
      *(float *)(local_48[0] + 0x10) = param_2;
      *(float *)(local_48[0] + 0x14) = param_3;
      *(float *)(local_48[0] + 0x18) = param_4;
      uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_48[0],1);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
  }
  return 0;
}




/* FUN_18083cbe0 @ 0x18083cbe0 */

undefined8
FUN_18083cbe0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,uint param_6,undefined1 *param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  
  uVar2 = param_6;
  if ((param_6 != *(uint *)(param_1 + 0x58)) && ((*(uint *)(param_1 + 0x5c) >> 0x14 & 1) == 0)) {
    if ((*(uint *)(param_1 + 0x5c) >> 0xd & 1) == 0) {
      if (param_7 != (undefined1 *)0x0) {
        *param_7 = 0;
      }
    }
    else {
      param_6 = param_6 & 0xffffff00;
      LOCK();
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x100000;
      UNLOCK();
      if (*(longlong *)(param_1 + 0x68) == 0) {
        for (puVar1 = *(undefined8 **)(param_1 + 0x70); puVar1 != (undefined8 *)(param_1 + 0x70);
            puVar1 = (undefined8 *)*puVar1) {
          FUN_18083cbe0(*(longlong *)(puVar1[2] + 0x58) + 8,param_2,param_3,param_4,param_5,uVar2,
                        &param_6);
        }
      }
      else {
        FUN_18083cbe0(*(longlong *)(param_1 + 0x68) + 8);
      }
      if (param_7 != (undefined1 *)0x0) {
        *param_7 = 1;
      }
      if ((*(int *)(*(longlong *)(param_1 + 0x60) + 0xf8) != 0) &&
         ((*(uint *)(param_1 + 0x5c) >> 0x13 & 1) == 0)) {
        fmod_dspi_get_param(param_2,param_1);
        return 0;
      }
    }
  }
  return 0;
}




/* FUN_18083cd40 @ 0x18083cd40 */

undefined8 FUN_18083cd40(longlong param_1)

{
  longlong lVar1;
  
  if ((*(short *)(param_1 + 0x1a8) == 1) &&
     (lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x10),
     (*(byte *)(lVar1 + 0x7c) & 4) == 0)) {
    *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(lVar1 + 0x58);
    return 0;
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  return 0;
}




/* FUN_18083cd70 @ 0x18083cd70 */

undefined8 FUN_18083cd70(ulonglong param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (ulonglong *)0x0) {
    return 0x1f;
  }
  *param_2 = param_1;
  if ((((param_1 != 0) && ((param_1 & 3) == 0)) && ((*(uint *)(param_1 + 100) >> 10 & 1) == 0)) &&
     (*(int *)(param_1 + 0x5c) == -0x5331aa13)) {
    if (param_3 != (longlong *)0x0) {
      if ((*param_3 != 0) || (lVar1 = *(longlong *)(param_1 + 0xa8), lVar1 == 0)) {
        return 0x1c;
      }
      uVar2 = FUN_18081cd30(lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *param_3 = lVar1;
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_18083ce00 @ 0x18083ce00 */

void FUN_18083ce00(void)

{
  FUN_18083d570();
  return;
}




/* FUN_18083ce40 @ 0x18083ce40 */

undefined8 FUN_18083ce40(longlong param_1,int param_2,int param_3,longlong param_4)

{
  float *pfVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if (*(longlong *)(param_1 + 0x50) != 0) {
    if (param_2 == 2) {
      if ((DAT_180b26820 < (float)(*(uint *)(param_4 + 4) & DAT_180b28950)) ||
         (DAT_180b26820 < (float)(*(uint *)(param_4 + 0x80) & DAT_180b28950))) {
        return 9;
      }
    }
    else {
      uVar2 = 0;
      if (param_2 == 8) {
        pfVar1 = (float *)(param_4 + 8);
        uVar4 = uVar2;
        do {
          fVar11 = pfVar1[-2];
          if (fVar11 < 0.0) {
            fVar11 = (float)((uint)fVar11 ^ DAT_180b28980);
          }
          fVar13 = pfVar1[-1];
          if (fVar13 < 0.0) {
            fVar13 = (float)((uint)fVar13 ^ DAT_180b28980);
          }
          fVar14 = *pfVar1;
          if (fVar14 < 0.0) {
            fVar14 = (float)((uint)fVar14 ^ DAT_180b28980);
          }
          fVar9 = pfVar1[1];
          if (fVar9 < 0.0) {
            fVar9 = (float)((uint)fVar9 ^ DAT_180b28980);
          }
          fVar16 = pfVar1[2];
          if (fVar16 < 0.0) {
            fVar16 = (float)((uint)fVar16 ^ DAT_180b28980);
          }
          fVar12 = pfVar1[3];
          if (fVar12 < 0.0) {
            fVar12 = (float)((uint)fVar12 ^ DAT_180b28980);
          }
          fVar15 = pfVar1[4];
          if (fVar15 < 0.0) {
            fVar15 = (float)((uint)fVar15 ^ DAT_180b28980);
          }
          fVar8 = pfVar1[5];
          if (fVar8 < 0.0) {
            fVar8 = (float)((uint)fVar8 ^ DAT_180b28980);
          }
          fVar10 = *(float *)((uVar2 - 8) + (longlong)pfVar1);
          if (fVar10 < 0.0) {
            fVar10 = (float)((uint)fVar10 ^ DAT_180b28980);
          }
          if (DAT_180b26820 <
              (fVar8 + fVar15 + fVar12 + fVar16 + fVar9 + fVar14 + fVar11 + fVar13) - fVar10) {
            return 9;
          }
          uVar7 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar7;
          pfVar1 = pfVar1 + 0x20;
          uVar2 = uVar2 + 4;
        } while ((int)uVar7 < 8);
      }
      else {
        uVar4 = uVar2;
        uVar5 = uVar2;
        uVar6 = uVar2;
        if (0 < param_2) {
          do {
            uVar3 = uVar2;
            if (0 < (longlong)param_3) {
              do {
                if (uVar4 != uVar3) {
                  fVar11 = *(float *)(param_4 + (uVar6 + uVar3) * 4);
                  if (fVar11 < 0.0) {
                    fVar11 = (float)((uint)fVar11 ^ DAT_180b28980);
                  }
                  if (DAT_180b26820 < fVar11) {
                    return 9;
                  }
                }
                uVar3 = uVar3 + 1;
              } while ((longlong)uVar3 < (longlong)param_3);
            }
            uVar7 = (int)uVar5 + 1;
            uVar4 = uVar4 + 1;
            uVar5 = (ulonglong)uVar7;
            uVar6 = uVar6 + 0x20;
          } while ((int)uVar7 < param_2);
        }
      }
    }
  }
  return 0;
}




/* FUN_18083d030 @ 0x18083d030 */

undefined8 FUN_18083d030(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x58) = 0;
  **(longlong **)(param_1 + 0x10) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
  plVar2 = (longlong *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(longlong **)(param_1 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)(param_1 + 0x18) = param_1;
  **(longlong **)(param_1 + 0x28) = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong *)(param_1 + 0x30) = param_1;
  return 0;
}




/* FUN_18083d090 @ 0x18083d090 */

undefined8 FUN_18083d090(undefined8 *param_1,longlong param_2,char param_3)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x80);
  if (param_3 != '\0') {
    uVar1 = FUN_1808480b0(param_1 + 7,*param_1,param_2 + 0x38);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_1808480b0(param_1 + 9,*param_1,param_2 + 0x48);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0x78);
  return 0;
}




/* FUN_18083d110 @ 0x18083d110 */

undefined8 FUN_18083d110(undefined8 *param_1)

{
  longlong *plVar1;
  
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  FUN_180848360(param_1 + 0x13,*param_1);
  FUN_180848360(param_1 + 7,*param_1);
  FUN_180848360(param_1 + 9,*param_1);
  plVar1 = param_1 + 1;
  param_1[0xb] = 0;
  *(longlong *)param_1[2] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = param_1 + 4;
  param_1[3] = param_1;
  param_1[0xc] = 0;
  *(undefined8 *)param_1[5] = param_1[4];
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[6] = param_1;
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_18083d1b0 @ 0x18083d1b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18083d1b0(float *param_1,char param_2,int param_3,int param_4,float param_5)

{
  ulonglong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float *pfVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 auStack_1b8 [32];
  uint local_198;
  float local_194;
  undefined1 local_190 [16];
  undefined8 local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  ulonglong local_168;
  longlong local_160;
  longlong local_158;
  float local_148 [64];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  uVar12 = 0;
  local_168 = 7;
  uVar7 = 0xffffffff;
  local_190._8_4_ = 3;
  local_190._0_8_ = 0x100000000;
  local_190._12_4_ = 7;
  local_180 = 0x3700000033;
  uStack_178 = 0xf70000003f;
  local_170 = 0xff;
  lVar6 = (longlong)param_3;
  if (param_3 < 9) {
    local_198 = *(uint *)(local_190 + lVar6 * 4);
  }
  else {
    local_198 = 0xffffffff;
  }
  local_190._8_4_ = 3;
  local_190._0_8_ = 0x100000000;
  local_190._12_4_ = 7;
  local_180 = 0x3700000033;
  uStack_178 = 0xf70000003f;
  local_170 = 0xff;
  if (param_4 < 9) {
    uVar7 = *(uint *)(local_190 + (longlong)param_4 * 4);
  }
  if ((param_4 == param_3) || (param_2 != '\0')) {
    if (0 < lVar6) {
      do {
        *param_1 = param_5;
        param_1 = param_1 + 0x21;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
  }
  else if (param_3 == 1) {
    local_190 = _DAT_180a3bbe0;
    local_180 = _DAT_180a3bbd0;
    uStack_178 = _UNK_180a3bbd8;
    uVar11 = uVar12;
    uVar8 = uVar12;
    do {
      iVar4 = (int)uVar8;
      if (param_4 <= iVar4) break;
      bVar2 = (byte)uVar11;
      uVar3 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar3;
      uVar1 = (ulonglong)(iVar4 + 1);
      if (((uVar7 & 0xfffffff7) >> (bVar2 & 0x1f) & 1) == 0) {
        uVar1 = uVar8;
      }
      iVar4 = (int)uVar1;
      uVar8 = uVar1;
    } while ((int)uVar3 < 8);
    if (0 < param_4) {
      do {
        if (7 < (int)uVar12) {
          return 0;
        }
        if ((1 << ((byte)uVar12 & 0x1f) & uVar7) != 8) {
          *param_1 = param_5 * *(float *)(local_190 + (longlong)iVar4 * 4 + -4);
        }
        uVar3 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar3;
        param_1 = param_1 + 1;
      } while ((int)uVar3 < param_4);
    }
  }
  else {
    if (param_4 == 0xc) {
      param_4 = 8;
      iVar4 = 8;
    }
    else {
      local_168 = 7;
      iVar4 = param_4;
      if (8 < param_4) {
        iVar4 = 2;
        local_168 = 1;
      }
    }
    iVar13 = 8;
    if (param_3 < 9) {
      iVar13 = param_3;
    }
    memset(local_148,0,0x100);
    FUN_1808bed20(local_148,iVar13,iVar4);
    local_160 = (longlong)param_4;
    local_194 = 0.0;
    local_158 = (longlong)iVar13;
    uVar1 = uVar12;
    uVar11 = uVar12;
    uVar8 = uVar12;
    uVar14 = uVar12;
    if (0 < iVar13) {
      do {
        iVar4 = (int)uVar1 + (int)uVar8;
        bVar2 = (byte)iVar4;
        while ((local_198 >> (bVar2 & 0x1f) & 1) == 0) {
          iVar4 = iVar4 + 1;
          uVar8 = (ulonglong)((int)uVar8 + 1);
          uVar11 = uVar11 + 1;
          bVar2 = (byte)iVar4;
        }
        if (0 < local_160) {
          uVar1 = uVar12;
          uVar9 = uVar12;
          pfVar10 = param_1;
          lVar6 = local_160;
          do {
            iVar4 = (int)uVar9;
            iVar5 = iVar4 + (int)uVar1;
            bVar2 = (byte)iVar5;
            while ((uVar7 >> (bVar2 & 0x1f) & 1) == 0) {
              iVar5 = iVar5 + 1;
              uVar1 = (ulonglong)((int)uVar1 + 1);
              bVar2 = (byte)iVar5;
            }
            uVar9 = (ulonglong)(iVar4 + 1);
            *pfVar10 = param_5 * local_148[((longlong)(iVar4 + (int)uVar1) & local_168) +
                                           (uVar11 + uVar14) * 8];
            pfVar10 = pfVar10 + 1;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        uVar14 = uVar14 + 1;
        local_194 = (float)((int)local_194 + 1);
        param_1 = param_1 + 0x20;
        uVar1 = (ulonglong)(uint)local_194;
      } while ((longlong)uVar14 < (longlong)iVar13);
    }
  }
  return 0;
}




/* FUN_18083d4f0 @ 0x18083d4f0 */

undefined8 FUN_18083d4f0(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = param_2;
  puVar1 = param_1 + 1;
  param_1[6] = 0;
  puVar2 = param_1 + 4;
  param_1[3] = 0;
  param_1[2] = puVar1;
  *puVar1 = puVar1;
  param_1[6] = param_1;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0xd) = param_3;
  *(undefined4 *)(param_1 + 0x12) = param_3;
  param_1[0xb] = 0;
  param_1[3] = param_1;
  param_1[0xc] = 0;
  param_1[5] = puVar2;
  *puVar2 = puVar2;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  param_1[0x11] = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  return 0;
}




/* FUN_18083d570 @ 0x18083d570 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18083d570(longlong param_1,void *param_2,longlong param_3,ulonglong param_4,float param_5,
             float param_6,uint param_7,int param_8)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  undefined **ppuVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 auStack_10f8 [32];
  float local_10d8;
  float local_10d0;
  uint local_10c8;
  float local_10c0;
  float local_10b8;
  int local_10b0;
  byte local_10a0;
  longlong local_1098;
  float local_1080 [1024];
  ulonglong local_80;
  
  local_80 = DAT_180cfa388 ^ (ulonglong)auStack_10f8;
  fVar2 = *(float *)(param_1 + 0x68);
  fVar3 = *(float *)(param_1 + 0x80);
  *(float *)(param_1 + 0x80) = fVar2;
  local_10a0 = (byte)param_4;
  if (param_3 == 0) {
    return 0;
  }
  if (param_7 == 0) {
    return 0;
  }
  local_1098 = param_3;
  if ((fVar3 == fVar2) && (*(int *)(param_1 + 0x84) == 0)) {
    uVar14 = *(uint *)(param_1 + 0x6c);
    if (uVar14 != 0) {
      if (*(longlong *)(param_1 + 0x50) != 0) goto LAB_18083d65f;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      uVar14 = 0;
    }
LAB_18083d664:
    uVar8 = *(uint *)(param_1 + 0x70);
    if ((uVar8 != 0) && (*(float *)(param_1 + 0x78) != *(float *)(param_1 + 0x74)))
    goto LAB_18083d683;
  }
  else {
    uVar14 = *(uint *)(param_1 + 0x84);
    if (*(longlong *)(param_1 + 0x50) == 0) {
      *(uint *)(param_1 + 0x6c) = uVar14;
    }
    else {
      FUN_18083f4c0();
      param_4 = (ulonglong)local_10a0;
      uVar14 = *(uint *)(param_1 + 0x6c);
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
LAB_18083d65f:
    if (uVar14 == 0) goto LAB_18083d664;
    uVar8 = *(uint *)(param_1 + 0x70);
LAB_18083d683:
    uVar5 = uVar14;
    if (uVar14 <= uVar8) {
      uVar5 = uVar8;
    }
    uVar8 = param_7;
    if (uVar5 < param_7) {
      uVar8 = uVar5;
    }
    local_10b0 = param_8;
    local_10d0 = param_6;
    local_10d8 = param_5;
    local_10c8 = uVar8;
    local_10c0 = fVar3;
    local_10b8 = fVar2;
    FUN_18083db70(param_1,param_2,local_1098,param_4);
    param_7 = param_7 - uVar8;
    param_2 = (void *)((longlong)param_2 + (ulonglong)((int)param_5 * uVar8) * 4);
    local_1098 = local_1098 + (ulonglong)((int)param_6 * uVar8) * 4;
    uVar8 = *(uint *)(param_1 + 0x6c);
    if ((uVar8 != 0) && (uVar14 != 0)) {
      *(uint *)(param_1 + 0x84) = uVar8;
      *(float *)(param_1 + 0x80) =
           ((float)(uVar14 - uVar8) * fVar2 + (float)uVar8 * fVar3) / (float)uVar14;
    }
  }
  uVar14 = *(uint *)(param_1 + 0x70);
  if ((uVar14 != 0) && (*(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x74))) {
    if (uVar14 < param_7) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    else {
      *(uint *)(param_1 + 0x70) = uVar14 - param_7;
    }
  }
  if (((float)((uint)fVar2 & DAT_180b28950) < DAT_180b26820) || (param_7 == 0)) {
    if (param_8 == 0) {
      return 0;
    }
    if (param_7 == 0) {
      return 0;
    }
    memset(param_2,0,(ulonglong)((int)param_5 * param_7) << 2);
    return 0;
  }
  fVar2 = *(float *)(param_1 + 0x74);
  if (*(longlong *)(param_1 + 0x50) == 0) {
    memset(local_1080,0,(longlong)((int)param_5 << 5) << 2);
    local_10d8 = fVar2 * *(float *)(param_1 + 0x68);
    FUN_18083d1b0(local_1080,local_10a0,param_5,param_6);
  }
  else {
    fVar3 = (float)(int)*(short *)(param_1 + 0x4a);
    if ((int)param_5 < (int)*(short *)(param_1 + 0x4a)) {
      fVar3 = param_5;
    }
    memset(local_1080,0,(longlong)((int)fVar3 << 5) << 2);
    iVar12 = 0;
    if (0 < (int)param_5) {
      iVar6 = (int)*(short *)(param_1 + 0x4a);
      lVar15 = 0;
      lVar13 = 0;
      do {
        if (iVar6 <= iVar12) break;
        iVar9 = 0;
        lVar11 = 0;
        if (0 < (int)param_6) {
          sVar4 = *(short *)(param_1 + 0x48);
          do {
            if (sVar4 <= iVar9) break;
            iVar6 = sVar4 * iVar12 + iVar9;
            iVar9 = iVar9 + 1;
            lVar1 = lVar11 + lVar13;
            lVar11 = lVar11 + 1;
            local_1080[lVar1] =
                 fVar2 * *(float *)(*(longlong *)(param_1 + 0x50) + (longlong)iVar6 * 4);
          } while (lVar11 < (int)param_6);
          iVar6 = (int)*(short *)(param_1 + 0x4a);
        }
        iVar12 = iVar12 + 1;
        lVar15 = lVar15 + 1;
        lVar13 = lVar13 + 0x20;
      } while (lVar15 < (int)param_5);
    }
  }
  lVar13 = local_1098;
  ppuVar10 = DAT_180d17ef0;
  if ((((uint)param_2 | (uint)local_1098) & 0x1f) != 0) {
    ppuVar10 = &PTR_FUN_180ceb540;
  }
  if (param_5 == 1.4013e-45) {
    if (param_6 == 1.4013e-45) {
      local_10c8 = param_8;
      local_10d0 = param_5;
      local_10d8 = param_5;
      (*(code *)ppuVar10[1])(local_1098,param_2,param_7,local_1080);
      return 0;
    }
  }
  else {
    if ((param_5 == param_6) &&
       (iVar12 = FUN_18083ce40(param_1,param_5,param_6,local_1080), iVar12 == 0)) {
      pcVar7 = (code *)*ppuVar10;
      goto LAB_18083dae3;
    }
    if (param_5 == 2.8026e-45) {
      if (param_6 == 1.4013e-45) {
        local_10c8 = param_8;
        local_10d0 = 2.8026e-45;
        local_10d8 = param_6;
        (*(code *)ppuVar10[2])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
      if (param_6 == 2.8026e-45) {
        pcVar7 = (code *)ppuVar10[3];
        local_10d0 = param_5;
LAB_18083da99:
        local_10c8 = param_8;
        local_10d8 = 2.8026e-45;
        (*pcVar7)(lVar13,param_2,param_7,local_1080);
        return 0;
      }
    }
    else if (param_5 == 8.40779e-45) {
      if (param_6 == 1.4013e-45) {
        local_10c8 = param_8;
        local_10d0 = 8.40779e-45;
        local_10d8 = param_6;
        (*(code *)ppuVar10[4])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
      if (param_6 == 2.8026e-45) {
        pcVar7 = (code *)ppuVar10[5];
        local_10d0 = 8.40779e-45;
        goto LAB_18083da99;
      }
      if (param_6 == 5.60519e-45) {
        local_10c8 = param_8;
        local_10d0 = 8.40779e-45;
        local_10d8 = 5.60519e-45;
        (*(code *)ppuVar10[6])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
      if (param_6 == 8.40779e-45) {
        local_10c8 = param_8;
        local_10d0 = param_5;
        local_10d8 = param_5;
        if (*(short *)(param_1 + 0x4a) == 1) {
          (*(code *)ppuVar10[7])(lVar13,param_2,param_7,local_1080);
          return 0;
        }
        if (*(short *)(param_1 + 0x4a) == 2) {
          (*(code *)ppuVar10[8])();
          return 0;
        }
        (*(code *)ppuVar10[9])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
    }
    else if (param_5 == 1.12104e-44) {
      if (param_6 == 1.4013e-45) {
        local_10c8 = param_8;
        local_10d0 = 1.12104e-44;
        local_10d8 = param_6;
        (*(code *)ppuVar10[10])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
      if (param_6 == 2.8026e-45) {
        pcVar7 = (code *)ppuVar10[0xb];
        local_10d0 = 1.12104e-44;
        goto LAB_18083da99;
      }
      if (param_6 == 1.12104e-44) {
        local_10c8 = param_8;
        local_10d0 = param_5;
        local_10d8 = param_5;
        (*(code *)ppuVar10[0xc])(lVar13,param_2,param_7,local_1080);
        return 0;
      }
    }
  }
  pcVar7 = (code *)ppuVar10[0xd];
LAB_18083dae3:
  local_10c8 = param_8;
  local_10d0 = param_5;
  local_10d8 = param_6;
  (*pcVar7)(lVar13,param_2,param_7,local_1080);
  return 0;
}




/* FUN_18083db70 @ 0x18083db70 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18083db70(longlong param_1,float *param_2,longlong param_3,undefined1 param_4,uint param_5,
             uint param_6,int param_7,float param_8,float param_9,int param_10)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  float *pfVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  longlong lVar24;
  longlong lVar25;
  undefined4 *puVar26;
  float *pfVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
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
  undefined1 auStack_2168 [32];
  float local_2148;
  uint local_2120;
  char local_211c;
  uint local_2118;
  uint local_2114;
  uint local_2110;
  ulonglong local_2108;
  float *local_2100;
  longlong local_20f8;
  longlong local_20f0;
  longlong local_20e8;
  longlong local_20e0;
  float local_20c0;
  float afStack_20bc [3];
  float local_20b0 [28];
  undefined1 local_2040 [3968];
  float local_10c0 [1024];
  ulonglong local_c0;
  
  local_c0 = DAT_180cfa388 ^ (ulonglong)auStack_2168;
  lVar31 = (longlong)(int)param_6;
  uVar18 = (ulonglong)(int)param_5;
  local_2110 = param_6;
  local_211c = '\0';
  fVar42 = 0.0;
  _local_20c0 = 0;
  afStack_20bc[1] = 0.0;
  afStack_20bc[2] = 0.0;
  local_20b0[0] = 0.0;
  local_20b0[1] = 0.0;
  local_20b0[2] = 0.0;
  local_20b0[3] = 0.0;
  local_20b0[4] = 0.0;
  local_20b0[5] = 0.0;
  local_20b0[6] = 0.0;
  local_20b0[7] = 0.0;
  local_20b0[8] = 0.0;
  local_20b0[9] = 0.0;
  local_20b0[10] = 0.0;
  local_20b0[0xb] = 0.0;
  local_20b0[0xc] = 0.0;
  local_20b0[0xd] = 0.0;
  local_20b0[0xe] = 0.0;
  local_20b0[0xf] = 0.0;
  local_20b0[0x10] = 0.0;
  local_20b0[0x11] = 0.0;
  local_20b0[0x12] = 0.0;
  local_20b0[0x13] = 0.0;
  local_20b0[0x14] = 0.0;
  local_20b0[0x15] = 0.0;
  local_20b0[0x16] = 0.0;
  local_20b0[0x17] = 0.0;
  local_20b0[0x18] = 0.0;
  local_20b0[0x19] = 0.0;
  local_20b0[0x1a] = 0.0;
  local_20b0[0x1b] = 0.0;
  local_2100 = param_2;
  local_20e0 = param_3;
  memset(local_2040,0,0xf80);
  fVar41 = DAT_180d17ef8;
  local_2114 = *(uint *)(param_1 + 0x70);
  local_2120 = *(uint *)(param_1 + 0x6c);
  if (local_2114 != 0) {
    local_211c = '\x01';
    fVar42 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x74)) / (float)local_2114;
  }
  local_2108 = uVar18;
  local_20e8 = lVar31;
  if (*(longlong *)(param_1 + 0x50) == 0) {
    uVar20 = uVar18;
    if ((param_8 != param_9) && (local_2120 != 0)) {
      local_2148 = DAT_180b26e1c;
      fVar41 = DAT_180b26e1c / (float)local_2120;
      FUN_18083d1b0(&local_20c0,param_4,param_5);
      if (0 < (int)param_5) {
        lVar28 = 0;
        uVar18 = (ulonglong)param_5;
        lVar29 = 0;
        do {
          iVar21 = 0;
          lVar24 = 0;
          if (0 < (int)param_6) {
            if (7 < param_6) {
              lVar25 = lVar29;
              do {
                fVar40 = *(float *)((longlong)afStack_20bc + lVar25 + 4U);
                fVar32 = *(float *)((longlong)afStack_20bc + lVar25 + 8U);
                iVar21 = iVar21 + 8;
                lVar24 = lVar24 + 8;
                fVar33 = *(float *)((longlong)local_20b0 + lVar25);
                fVar34 = *(float *)((longlong)local_20b0 + lVar25 + 4U);
                fVar35 = *(float *)((longlong)local_20b0 + lVar25 + 8U);
                fVar36 = *(float *)((longlong)local_20b0 + lVar25 + 0xcU);
                *(float *)((longlong)local_10c0 + lVar25) =
                     (param_9 * *(float *)((longlong)&local_20c0 + lVar25) -
                     param_8 * *(float *)((longlong)&local_20c0 + lVar25)) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 4) =
                     (param_9 * *(float *)((longlong)afStack_20bc + lVar25) -
                     param_8 * *(float *)((longlong)afStack_20bc + lVar25)) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 8) =
                     (param_9 * fVar40 - param_8 * fVar40) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0xc) =
                     (param_9 * fVar32 - param_8 * fVar32) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0x10) =
                     (param_9 * fVar33 - param_8 * fVar33) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0x14) =
                     (param_9 * fVar34 - param_8 * fVar34) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0x18) =
                     (param_9 * fVar35 - param_8 * fVar35) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0x1c) =
                     (param_9 * fVar36 - param_8 * fVar36) * fVar41;
                lVar25 = lVar25 + 0x20;
              } while (iVar21 < (int)(param_6 & 0xfffffff8));
              if ((int)param_6 <= iVar21) goto LAB_18083e55c;
            }
            if (3 < (int)(param_6 - iVar21)) {
              lVar25 = (lVar24 + lVar28) * 4;
              uVar14 = ((param_6 - iVar21) - 4 >> 2) + 1;
              uVar20 = (ulonglong)uVar14;
              iVar21 = iVar21 + uVar14 * 4;
              lVar24 = lVar24 + (ulonglong)uVar14 * 4;
              do {
                fVar40 = *(float *)((longlong)afStack_20bc + lVar25 + 4U);
                *(float *)((longlong)local_10c0 + lVar25) =
                     (*(float *)((longlong)&local_20c0 + lVar25) * param_9 -
                     *(float *)((longlong)&local_20c0 + lVar25) * param_8) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 4) =
                     (*(float *)((longlong)afStack_20bc + lVar25) * param_9 -
                     *(float *)((longlong)afStack_20bc + lVar25) * param_8) * fVar41;
                fVar32 = *(float *)((longlong)afStack_20bc + lVar25 + 8U);
                *(float *)((longlong)local_10c0 + lVar25 + 8) =
                     (fVar40 * param_9 - fVar40 * param_8) * fVar41;
                *(float *)((longlong)local_10c0 + lVar25 + 0xc) =
                     (fVar32 * param_9 - fVar32 * param_8) * fVar41;
                lVar25 = lVar25 + 0x10;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
              if ((int)param_6 <= iVar21) goto LAB_18083e55c;
            }
            lVar24 = (lVar24 + lVar28) * 4;
            lVar25 = (longlong)(int)(param_6 - iVar21);
            do {
              *(float *)((longlong)local_10c0 + lVar24) =
                   (*(float *)((longlong)&local_20c0 + lVar24) * param_9 -
                   *(float *)((longlong)&local_20c0 + lVar24) * param_8) * fVar41;
              lVar24 = lVar24 + 4;
              lVar25 = lVar25 + -1;
            } while (lVar25 != 0);
          }
LAB_18083e55c:
          lVar29 = lVar29 + 0x80;
          lVar28 = lVar28 + 0x20;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
        uVar20 = (ulonglong)param_5;
      }
      local_2148 = param_8;
      FUN_18083d1b0(&local_20c0,param_4,uVar20 & 0xffffffff,param_6);
      uVar18 = (ulonglong)(int)uVar20;
      goto LAB_18083e0fa;
    }
    local_2148 = param_9;
    FUN_18083d1b0(&local_20c0,param_4,param_5,param_6);
    if ((int)param_5 < 1) goto LAB_18083e0fa;
    pfVar27 = local_10c0;
    do {
      if (0 < (int)param_6) {
        memset(pfVar27,0,lVar31 << 2);
      }
      pfVar27 = pfVar27 + 0x20;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  else {
    uVar14 = (int)*(short *)(param_1 + 0x4a);
    if ((int)param_5 < (int)*(short *)(param_1 + 0x4a)) {
      uVar14 = param_5;
    }
    local_20f0 = (longlong)(int)uVar14;
    local_2118 = (int)*(short *)(param_1 + 0x48);
    if ((int)param_6 < (int)*(short *)(param_1 + 0x48)) {
      local_2118 = param_6;
    }
    iVar21 = 0;
    local_20f8 = (longlong)(int)local_2118;
    if (0 < (int)uVar14) {
      lVar29 = 0;
      pfVar27 = afStack_20bc;
      lVar28 = local_20f0;
      do {
        iVar17 = 0;
        lVar24 = 0;
        if (3 < local_20f8) {
          iVar23 = (int)*(short *)(param_1 + 0x4a);
          lVar25 = (local_20f8 - 4U >> 2) + 1;
          lVar24 = lVar25 * 4;
          pfVar16 = pfVar27;
          do {
            if ((iVar21 < iVar23) && (iVar17 < *(short *)(param_1 + 0x48))) {
              pfVar16[-1] = *(float *)(*(longlong *)(param_1 + 0x50) +
                                      (longlong)(*(short *)(param_1 + 0x48) * iVar21 + iVar17) * 4);
LAB_18083dd6e:
              if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 1) goto LAB_18083dd8f;
              *pfVar16 = *(float *)(*(longlong *)(param_1 + 0x50) + 4 +
                                   (longlong)(*(short *)(param_1 + 0x48) * iVar21 + iVar17) * 4);
LAB_18083dd99:
              if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 2) goto LAB_18083ddbb;
              pfVar16[1] = *(float *)(*(longlong *)(param_1 + 0x50) + 8 +
                                     (longlong)(*(short *)(param_1 + 0x48) * iVar21 + iVar17) * 4);
LAB_18083ddc6:
              if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 3) goto LAB_18083dde7;
              pfVar15 = (float *)(*(longlong *)(param_1 + 0x50) +
                                 (longlong)(*(short *)(param_1 + 0x48) * iVar21 + 3 + iVar17) * 4);
            }
            else {
              pfVar16[-1] = DAT_180d17ef8;
              if (iVar21 < iVar23) goto LAB_18083dd6e;
LAB_18083dd8f:
              *pfVar16 = DAT_180d17ef8;
              if (iVar21 < iVar23) goto LAB_18083dd99;
LAB_18083ddbb:
              pfVar16[1] = DAT_180d17ef8;
              if (iVar21 < iVar23) goto LAB_18083ddc6;
LAB_18083dde7:
              pfVar15 = &DAT_180d17ef8;
            }
            iVar17 = iVar17 + 4;
            pfVar16[2] = *pfVar15;
            pfVar16 = pfVar16 + 4;
            lVar25 = lVar25 + -1;
          } while (lVar25 != 0);
        }
        if (lVar24 < local_20f8) {
          sVar7 = *(short *)(param_1 + 0x4a);
          pfVar16 = &local_20c0 + lVar24 + lVar29;
          lVar24 = local_20f8 - lVar24;
          do {
            if ((iVar21 < sVar7) && (iVar17 < *(short *)(param_1 + 0x48))) {
              pfVar15 = (float *)(*(longlong *)(param_1 + 0x50) +
                                 (longlong)(*(short *)(param_1 + 0x48) * iVar21 + iVar17) * 4);
            }
            else {
              pfVar15 = &DAT_180d17ef8;
            }
            iVar17 = iVar17 + 1;
            *pfVar16 = *pfVar15;
            pfVar16 = pfVar16 + 1;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
        }
        iVar21 = iVar21 + 1;
        pfVar27 = pfVar27 + 0x20;
        lVar29 = lVar29 + 0x20;
        lVar28 = lVar28 + -1;
      } while (lVar28 != 0);
    }
    lVar28 = (longlong)(int)uVar14;
    if (local_2120 == 0) {
      uVar20 = (ulonglong)param_5;
      param_2 = local_2100;
      goto LAB_18083e0fa;
    }
    fVar40 = DAT_180b26e1c / (float)local_2120;
    if (((int)local_2118 < (int)param_6) || ((int)uVar14 < (int)param_5)) {
      memset(local_10c0,0,(longlong)(int)(param_5 << 5) << 2);
    }
    iVar21 = 0;
    param_2 = local_2100;
    if (0 < lVar28) {
      lVar24 = 0;
      lVar29 = 0;
      do {
        iVar17 = 0;
        lVar25 = 0;
        if (3 < local_20f8) {
          iVar23 = (int)*(short *)(param_1 + 0x3a);
          lVar22 = lVar24 << 7;
          lVar19 = (local_20f8 - 4U >> 2) + 1;
          lVar25 = lVar19 * 4;
          do {
            if ((iVar21 < iVar23) && (iVar17 < *(short *)(param_1 + 0x38))) {
              *(float *)((longlong)local_10c0 + lVar22) =
                   (param_9 * *(float *)(*(longlong *)(param_1 + 0x40) +
                                        (longlong)(*(short *)(param_1 + 0x38) * iVar21 + iVar17) * 4
                                        ) - *(float *)((longlong)&local_20c0 + lVar22)) * fVar40;
LAB_18083df6b:
              if ((int)*(short *)(param_1 + 0x38) <= iVar17 + 1) goto LAB_18083df8c;
              pfVar27 = (float *)(*(longlong *)(param_1 + 0x40) +
                                 (longlong)(*(short *)(param_1 + 0x38) * iVar21 + 1 + iVar17) * 4);
            }
            else {
              *(float *)((longlong)local_10c0 + lVar22) =
                   (fVar41 * param_9 - *(float *)((longlong)&local_20c0 + lVar22)) * fVar40;
              if (iVar21 < iVar23) goto LAB_18083df6b;
LAB_18083df8c:
              pfVar27 = &DAT_180d17ef8;
            }
            *(float *)((longlong)local_10c0 + lVar22 + 4) =
                 (param_9 * *pfVar27 - *(float *)((longlong)afStack_20bc + lVar22)) * fVar40;
            if ((iVar21 < iVar23) && (iVar17 + 2 < (int)*(short *)(param_1 + 0x38))) {
              *(float *)((longlong)local_10c0 + lVar22 + 8) =
                   (param_9 * *(float *)(*(longlong *)(param_1 + 0x40) + 8 +
                                        (longlong)(*(short *)(param_1 + 0x38) * iVar21 + iVar17) * 4
                                        ) - *(float *)((longlong)afStack_20bc + lVar22 + 4U)) *
                   fVar40;
LAB_18083e00f:
              if ((int)*(short *)(param_1 + 0x38) <= iVar17 + 3) goto LAB_18083e030;
              pfVar27 = (float *)(*(longlong *)(param_1 + 0x40) +
                                 (longlong)(*(short *)(param_1 + 0x38) * iVar21 + 3 + iVar17) * 4);
            }
            else {
              *(float *)((longlong)local_10c0 + lVar22 + 8) =
                   (fVar41 * param_9 - *(float *)((longlong)afStack_20bc + lVar22 + 4U)) * fVar40;
              if (iVar21 < iVar23) goto LAB_18083e00f;
LAB_18083e030:
              pfVar27 = &DAT_180d17ef8;
            }
            iVar17 = iVar17 + 4;
            *(float *)((longlong)local_10c0 + lVar22 + 0xc) =
                 (param_9 * *pfVar27 - *(float *)((longlong)afStack_20bc + lVar22 + 8U)) * fVar40;
            lVar22 = lVar22 + 0x10;
            lVar19 = lVar19 + -1;
            lVar28 = local_20f0;
          } while (lVar19 != 0);
        }
        if (lVar25 < local_20f8) {
          sVar7 = *(short *)(param_1 + 0x3a);
          lVar19 = (lVar25 + lVar29) * 4;
          lVar25 = local_20f8 - lVar25;
          do {
            if ((iVar21 < sVar7) && (iVar17 < *(short *)(param_1 + 0x38))) {
              pfVar27 = (float *)(*(longlong *)(param_1 + 0x40) +
                                 (longlong)(*(short *)(param_1 + 0x38) * iVar21 + iVar17) * 4);
            }
            else {
              pfVar27 = &DAT_180d17ef8;
            }
            iVar17 = iVar17 + 1;
            *(float *)((longlong)local_10c0 + lVar19) =
                 (param_9 * *pfVar27 - *(float *)((longlong)&local_20c0 + lVar19)) * fVar40;
            lVar19 = lVar19 + 4;
            lVar25 = lVar25 + -1;
            lVar28 = local_20f0;
          } while (lVar25 != 0);
        }
        iVar21 = iVar21 + 1;
        lVar24 = lVar24 + 1;
        lVar29 = lVar29 + 0x20;
      } while (lVar24 < lVar28);
    }
  }
  uVar18 = local_2108;
  uVar20 = (ulonglong)param_5;
LAB_18083e0fa:
  if (param_7 != 0) {
    uVar30 = (ulonglong)(int)local_2110;
    do {
      iVar21 = (int)uVar20;
      if ((local_2114 == 0) || (local_2120 == 0)) {
        fVar41 = *(float *)(param_1 + 0x74);
        if (local_2114 == 0) {
          if (local_2120 == 0) {
            if (param_10 == 0) {
              if (0 < iVar21) {
                pfVar27 = local_20b0;
                lVar28 = (local_20e0 - (longlong)afStack_20bc) + 4;
                lVar29 = 0;
                do {
                  lVar24 = 0;
                  fVar40 = 0.0;
                  fVar32 = 0.0;
                  fVar33 = 0.0;
                  fVar34 = 0.0;
                  if ((0 < (int)local_2110) && (7 < local_2110)) {
                    fVar35 = 0.0;
                    fVar36 = 0.0;
                    fVar37 = 0.0;
                    fVar38 = 0.0;
                    pfVar16 = pfVar27;
                    do {
                      lVar24 = lVar24 + 8;
                      pfVar2 = (float *)((longlong)pfVar16 + lVar28 + -0x10);
                      pfVar15 = (float *)((longlong)pfVar16 + lVar28);
                      fVar35 = fVar35 + *pfVar2 * pfVar16[-4] * fVar41;
                      fVar36 = fVar36 + pfVar2[1] * pfVar16[-3] * fVar41;
                      fVar37 = fVar37 + pfVar2[2] * pfVar16[-2] * fVar41;
                      fVar38 = fVar38 + pfVar2[3] * pfVar16[-1] * fVar41;
                      fVar39 = *pfVar16;
                      pfVar2 = pfVar16 + 1;
                      pfVar13 = pfVar16 + 2;
                      pfVar1 = pfVar16 + 3;
                      pfVar16 = pfVar16 + 8;
                      fVar40 = fVar40 + fVar39 * *pfVar15 * fVar41;
                      fVar32 = fVar32 + *pfVar2 * pfVar15[1] * fVar41;
                      fVar33 = fVar33 + *pfVar13 * pfVar15[2] * fVar41;
                      fVar34 = fVar34 + *pfVar1 * pfVar15[3] * fVar41;
                    } while (lVar24 < (longlong)(uVar30 & 0xfffffffffffffff8));
                    fVar40 = fVar37 + fVar33 + fVar35 + fVar40 + fVar38 + fVar34 + fVar36 + fVar32;
                  }
                  if (lVar24 < lVar31) {
                    if (3 < lVar31 - lVar24) {
                      pfVar16 = afStack_20bc + lVar29 + lVar24;
                      lVar25 = ((lVar31 - lVar24) - 4U >> 2) + 1;
                      lVar24 = lVar24 + lVar25 * 4;
                      do {
                        pfVar3 = (float *)((longlong)pfVar16 + lVar28 + 4);
                        pfVar15 = pfVar16 + 1;
                        pfVar4 = (float *)((longlong)pfVar16 + lVar28 + 8);
                        pfVar2 = pfVar16 + 2;
                        pfVar5 = (float *)((longlong)pfVar16 + lVar28 + -4);
                        pfVar13 = pfVar16 + -1;
                        pfVar1 = (float *)((longlong)pfVar16 + lVar28);
                        fVar32 = *pfVar16;
                        pfVar16 = pfVar16 + 4;
                        fVar40 = fVar40 + (*pfVar4 * *pfVar2 + *pfVar3 * *pfVar15 +
                                          *pfVar5 * *pfVar13 + *pfVar1 * fVar32) * fVar41;
                        lVar25 = lVar25 + -1;
                      } while (lVar25 != 0);
                      if (lVar31 <= lVar24) goto LAB_18083f207;
                    }
                    pfVar16 = (float *)(local_20e0 + lVar24 * 4);
                    lVar24 = lVar31 - lVar24;
                    do {
                      pfVar15 = (float *)((longlong)pfVar16 +
                                         (-0x10 - local_20e0) + (longlong)pfVar27);
                      fVar32 = *pfVar16;
                      pfVar16 = pfVar16 + 1;
                      fVar40 = fVar40 + *pfVar15 * fVar32 * fVar41;
                      lVar24 = lVar24 + -1;
                    } while (lVar24 != 0);
                  }
LAB_18083f207:
                  lVar29 = lVar29 + 0x20;
                  pfVar27 = pfVar27 + 0x20;
                  lVar28 = lVar28 + -0x80;
                  *param_2 = *param_2 + fVar40;
                  param_2 = param_2 + 1;
                  uVar18 = uVar18 - 1;
                } while (uVar18 != 0);
              }
            }
            else if (0 < iVar21) {
              pfVar27 = local_20b0;
              lVar28 = (local_20e0 - (longlong)afStack_20bc) + 4;
              lVar29 = 0;
              do {
                lVar24 = 0;
                fVar40 = 0.0;
                fVar32 = 0.0;
                fVar33 = 0.0;
                fVar34 = 0.0;
                if ((0 < (int)local_2110) && (7 < local_2110)) {
                  fVar35 = 0.0;
                  fVar36 = 0.0;
                  fVar37 = 0.0;
                  fVar38 = 0.0;
                  pfVar16 = pfVar27;
                  do {
                    lVar24 = lVar24 + 8;
                    pfVar2 = (float *)((longlong)pfVar16 + lVar28 + -0x10);
                    pfVar15 = (float *)((longlong)pfVar16 + lVar28);
                    fVar35 = fVar35 + *pfVar2 * pfVar16[-4] * fVar41;
                    fVar36 = fVar36 + pfVar2[1] * pfVar16[-3] * fVar41;
                    fVar37 = fVar37 + pfVar2[2] * pfVar16[-2] * fVar41;
                    fVar38 = fVar38 + pfVar2[3] * pfVar16[-1] * fVar41;
                    fVar39 = *pfVar16;
                    pfVar2 = pfVar16 + 1;
                    pfVar13 = pfVar16 + 2;
                    pfVar1 = pfVar16 + 3;
                    pfVar16 = pfVar16 + 8;
                    fVar40 = fVar40 + fVar39 * *pfVar15 * fVar41;
                    fVar32 = fVar32 + *pfVar2 * pfVar15[1] * fVar41;
                    fVar33 = fVar33 + *pfVar13 * pfVar15[2] * fVar41;
                    fVar34 = fVar34 + *pfVar1 * pfVar15[3] * fVar41;
                  } while (lVar24 < (longlong)(uVar30 & 0xfffffffffffffff8));
                  fVar40 = fVar37 + fVar33 + fVar35 + fVar40 + fVar38 + fVar34 + fVar36 + fVar32;
                }
                if (lVar24 < lVar31) {
                  if (3 < lVar31 - lVar24) {
                    pfVar16 = afStack_20bc + lVar29 + lVar24;
                    lVar25 = ((lVar31 - lVar24) - 4U >> 2) + 1;
                    lVar24 = lVar24 + lVar25 * 4;
                    do {
                      pfVar3 = (float *)((longlong)pfVar16 + lVar28 + 4);
                      pfVar15 = pfVar16 + 1;
                      pfVar4 = (float *)((longlong)pfVar16 + lVar28 + 8);
                      pfVar2 = pfVar16 + 2;
                      pfVar5 = (float *)((longlong)pfVar16 + lVar28 + -4);
                      pfVar13 = pfVar16 + -1;
                      fVar32 = *pfVar16;
                      pfVar1 = (float *)((longlong)pfVar16 + lVar28);
                      pfVar16 = pfVar16 + 4;
                      fVar40 = fVar40 + (*pfVar4 * *pfVar2 + *pfVar3 * *pfVar15 +
                                        *pfVar5 * *pfVar13 + fVar32 * *pfVar1) * fVar41;
                      lVar25 = lVar25 + -1;
                    } while (lVar25 != 0);
                    if (lVar31 <= lVar24) goto LAB_18083f087;
                  }
                  pfVar16 = (float *)(local_20e0 + lVar24 * 4);
                  lVar24 = lVar31 - lVar24;
                  do {
                    pfVar15 = (float *)((-0x10 - local_20e0) + (longlong)pfVar27 + (longlong)pfVar16
                                       );
                    fVar32 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    fVar40 = fVar40 + *pfVar15 * fVar32 * fVar41;
                    lVar24 = lVar24 + -1;
                  } while (lVar24 != 0);
                }
LAB_18083f087:
                *param_2 = fVar40;
                lVar29 = lVar29 + 0x20;
                param_2 = param_2 + 1;
                pfVar27 = pfVar27 + 0x20;
                lVar28 = lVar28 + -0x80;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
          }
          else {
            if (0 < iVar21) {
              lVar24 = 0;
              uVar20 = uVar20 & 0xffffffff;
              lVar29 = 0;
              lVar28 = local_20e0 + 4;
              if (param_10 != 0) {
                do {
                  lVar25 = 0;
                  fVar40 = 0.0;
                  if ((0 < (int)local_2110) && (7 < local_2110)) {
                    iVar21 = 0;
                    fVar40 = 0.0;
                    fVar32 = 0.0;
                    fVar33 = 0.0;
                    fVar34 = 0.0;
                    fVar35 = 0.0;
                    fVar36 = 0.0;
                    fVar37 = 0.0;
                    fVar38 = 0.0;
                    lVar19 = lVar24;
                    do {
                      fVar39 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                      fVar6 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                      iVar21 = iVar21 + 8;
                      lVar25 = lVar25 + 8;
                      pfVar27 = (float *)(lVar19 + -4 + lVar28);
                      fVar40 = fVar40 + *pfVar27 * *(float *)((longlong)&local_20c0 + lVar19) *
                                        fVar41;
                      fVar32 = fVar32 + pfVar27[1] * *(float *)((longlong)afStack_20bc + lVar19) *
                                        fVar41;
                      fVar33 = fVar33 + pfVar27[2] * fVar39 * fVar41;
                      fVar34 = fVar34 + pfVar27[3] * fVar6 * fVar41;
                      fVar8 = *(float *)((longlong)local_10c0 + lVar19 + 4);
                      fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 8);
                      fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                      *(float *)((longlong)&local_20c0 + lVar19) =
                           *(float *)((longlong)local_10c0 + lVar19) +
                           *(float *)((longlong)&local_20c0 + lVar19);
                      *(float *)((longlong)afStack_20bc + lVar19) =
                           fVar8 + *(float *)((longlong)afStack_20bc + lVar19);
                      *(float *)((longlong)afStack_20bc + lVar19 + 4U) = fVar9 + fVar39;
                      *(float *)((longlong)afStack_20bc + lVar19 + 8U) = fVar10 + fVar6;
                      fVar39 = *(float *)((longlong)local_20b0 + lVar19 + 4U);
                      fVar6 = *(float *)((longlong)local_20b0 + lVar19 + 8U);
                      fVar8 = *(float *)((longlong)local_20b0 + lVar19 + 0xcU);
                      pfVar27 = (float *)(lVar19 + 0xc + lVar28);
                      fVar35 = fVar35 + *pfVar27 * *(float *)((longlong)local_20b0 + lVar19) *
                                        fVar41;
                      fVar36 = fVar36 + pfVar27[1] * fVar39 * fVar41;
                      fVar37 = fVar37 + pfVar27[2] * fVar6 * fVar41;
                      fVar38 = fVar38 + pfVar27[3] * fVar8 * fVar41;
                      fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 0x14);
                      fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0x18);
                      fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0x1c);
                      *(float *)((longlong)local_20b0 + lVar19) =
                           *(float *)((longlong)local_10c0 + lVar19 + 0x10) +
                           *(float *)((longlong)local_20b0 + lVar19);
                      *(float *)((longlong)local_20b0 + lVar19 + 4U) = fVar9 + fVar39;
                      *(float *)((longlong)local_20b0 + lVar19 + 8U) = fVar10 + fVar6;
                      *(float *)((longlong)local_20b0 + lVar19 + 0xcU) = fVar11 + fVar8;
                      lVar19 = lVar19 + 0x20;
                    } while (iVar21 < (int)(local_2110 & 0xfffffff8));
                    fVar40 = fVar33 + fVar37 + fVar40 + fVar35 + fVar34 + fVar38 + fVar32 + fVar36;
                  }
                  if (lVar25 < lVar31) {
                    if (3 < lVar31 - lVar25) {
                      lVar19 = (lVar29 + lVar25) * 4;
                      lVar22 = ((lVar31 - lVar25) - 4U >> 2) + 1;
                      lVar25 = lVar25 + lVar22 * 4;
                      do {
                        fVar32 = *(float *)((longlong)&local_20c0 + lVar19);
                        fVar33 = *(float *)((longlong)afStack_20bc + lVar19);
                        fVar34 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                        fVar35 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                        fVar36 = *(float *)(lVar19 + -4 + lVar28);
                        *(float *)((longlong)&local_20c0 + lVar19) =
                             fVar32 + *(float *)((longlong)local_10c0 + lVar19);
                        fVar37 = *(float *)(lVar19 + lVar28);
                        *(float *)((longlong)afStack_20bc + lVar19) =
                             fVar33 + *(float *)((longlong)local_10c0 + lVar19 + 4);
                        fVar38 = *(float *)(lVar19 + 4 + lVar28);
                        *(float *)((longlong)afStack_20bc + lVar19 + 4U) =
                             fVar34 + *(float *)((longlong)local_10c0 + lVar19 + 8);
                        fVar39 = *(float *)(lVar19 + 8 + lVar28);
                        *(float *)((longlong)afStack_20bc + lVar19 + 8U) =
                             fVar35 + *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                        lVar19 = lVar19 + 0x10;
                        fVar40 = fVar40 + (fVar35 * fVar39 + fVar34 * fVar38 +
                                          fVar32 * fVar36 + fVar33 * fVar37) * fVar41;
                        lVar22 = lVar22 + -1;
                      } while (lVar22 != 0);
                      if (lVar31 <= lVar25) goto LAB_18083ed0c;
                    }
                    lVar19 = (lVar29 + lVar25) * 4;
                    lVar25 = lVar31 - lVar25;
                    do {
                      fVar32 = *(float *)((longlong)&local_20c0 + lVar19);
                      fVar33 = *(float *)(lVar19 + -4 + lVar28);
                      *(float *)((longlong)&local_20c0 + lVar19) =
                           fVar32 + *(float *)((longlong)local_10c0 + lVar19);
                      lVar19 = lVar19 + 4;
                      fVar40 = fVar40 + fVar32 * fVar33 * fVar41;
                      lVar25 = lVar25 + -1;
                    } while (lVar25 != 0);
                  }
LAB_18083ed0c:
                  *param_2 = fVar40;
                  lVar29 = lVar29 + 0x20;
                  param_2 = param_2 + 1;
                  lVar24 = lVar24 + 0x80;
                  lVar28 = lVar28 + -0x80;
                  uVar20 = uVar20 - 1;
                } while (uVar20 != 0);
                local_2120 = local_2120 - 1;
                goto LAB_18083f22b;
              }
              do {
                fVar40 = *param_2;
                lVar25 = 0;
                fVar32 = 0.0;
                if ((0 < (int)local_2110) && (7 < local_2110)) {
                  iVar21 = 0;
                  fVar32 = 0.0;
                  fVar33 = 0.0;
                  fVar34 = 0.0;
                  fVar35 = 0.0;
                  fVar36 = 0.0;
                  fVar37 = 0.0;
                  fVar38 = 0.0;
                  fVar39 = 0.0;
                  lVar19 = lVar24;
                  do {
                    fVar6 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                    fVar8 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                    iVar21 = iVar21 + 8;
                    lVar25 = lVar25 + 8;
                    pfVar27 = (float *)(lVar19 + -4 + lVar28);
                    fVar32 = fVar32 + *pfVar27 * *(float *)((longlong)&local_20c0 + lVar19) * fVar41
                    ;
                    fVar33 = fVar33 + pfVar27[1] * *(float *)((longlong)afStack_20bc + lVar19) *
                                      fVar41;
                    fVar34 = fVar34 + pfVar27[2] * fVar6 * fVar41;
                    fVar35 = fVar35 + pfVar27[3] * fVar8 * fVar41;
                    fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 4);
                    fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 8);
                    fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                    *(float *)((longlong)&local_20c0 + lVar19) =
                         *(float *)((longlong)local_10c0 + lVar19) +
                         *(float *)((longlong)&local_20c0 + lVar19);
                    *(float *)((longlong)afStack_20bc + lVar19) =
                         fVar9 + *(float *)((longlong)afStack_20bc + lVar19);
                    *(float *)((longlong)afStack_20bc + lVar19 + 4U) = fVar10 + fVar6;
                    *(float *)((longlong)afStack_20bc + lVar19 + 8U) = fVar11 + fVar8;
                    fVar6 = *(float *)((longlong)local_20b0 + lVar19 + 4U);
                    fVar8 = *(float *)((longlong)local_20b0 + lVar19 + 8U);
                    fVar9 = *(float *)((longlong)local_20b0 + lVar19 + 0xcU);
                    pfVar27 = (float *)(lVar19 + 0xc + lVar28);
                    fVar36 = fVar36 + *pfVar27 * *(float *)((longlong)local_20b0 + lVar19) * fVar41;
                    fVar37 = fVar37 + pfVar27[1] * fVar6 * fVar41;
                    fVar38 = fVar38 + pfVar27[2] * fVar8 * fVar41;
                    fVar39 = fVar39 + pfVar27[3] * fVar9 * fVar41;
                    fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0x14);
                    fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0x18);
                    fVar12 = *(float *)((longlong)local_10c0 + lVar19 + 0x1c);
                    *(float *)((longlong)local_20b0 + lVar19) =
                         *(float *)((longlong)local_10c0 + lVar19 + 0x10) +
                         *(float *)((longlong)local_20b0 + lVar19);
                    *(float *)((longlong)local_20b0 + lVar19 + 4U) = fVar10 + fVar6;
                    *(float *)((longlong)local_20b0 + lVar19 + 8U) = fVar11 + fVar8;
                    *(float *)((longlong)local_20b0 + lVar19 + 0xcU) = fVar12 + fVar9;
                    lVar19 = lVar19 + 0x20;
                  } while (iVar21 < (int)(local_2110 & 0xfffffff8));
                  fVar32 = fVar34 + fVar38 + fVar32 + fVar36 + fVar35 + fVar39 + fVar33 + fVar37;
                }
                if (lVar25 < lVar31) {
                  if (3 < lVar31 - lVar25) {
                    lVar19 = (lVar29 + lVar25) * 4;
                    lVar22 = ((lVar31 - lVar25) - 4U >> 2) + 1;
                    lVar25 = lVar25 + lVar22 * 4;
                    do {
                      fVar33 = *(float *)((longlong)&local_20c0 + lVar19);
                      fVar34 = *(float *)((longlong)afStack_20bc + lVar19);
                      fVar35 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                      fVar36 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                      fVar37 = *(float *)(lVar19 + -4 + lVar28);
                      *(float *)((longlong)&local_20c0 + lVar19) =
                           fVar33 + *(float *)((longlong)local_10c0 + lVar19);
                      fVar38 = *(float *)(lVar19 + lVar28);
                      *(float *)((longlong)afStack_20bc + lVar19) =
                           fVar34 + *(float *)((longlong)local_10c0 + lVar19 + 4);
                      fVar39 = *(float *)(lVar19 + 4 + lVar28);
                      *(float *)((longlong)afStack_20bc + lVar19 + 4U) =
                           fVar35 + *(float *)((longlong)local_10c0 + lVar19 + 8);
                      fVar6 = *(float *)(lVar19 + 8 + lVar28);
                      *(float *)((longlong)afStack_20bc + lVar19 + 8U) =
                           fVar36 + *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                      lVar19 = lVar19 + 0x10;
                      fVar32 = fVar32 + (fVar36 * fVar6 + fVar35 * fVar39 +
                                        fVar33 * fVar37 + fVar34 * fVar38) * fVar41;
                      lVar22 = lVar22 + -1;
                    } while (lVar22 != 0);
                    if (lVar31 <= lVar25) goto LAB_18083eefc;
                  }
                  lVar19 = (lVar29 + lVar25) * 4;
                  lVar25 = lVar31 - lVar25;
                  do {
                    fVar33 = *(float *)((longlong)&local_20c0 + lVar19);
                    fVar34 = *(float *)(lVar19 + -4 + lVar28);
                    *(float *)((longlong)&local_20c0 + lVar19) =
                         fVar33 + *(float *)((longlong)local_10c0 + lVar19);
                    lVar19 = lVar19 + 4;
                    fVar32 = fVar32 + fVar33 * fVar34 * fVar41;
                    lVar25 = lVar25 + -1;
                  } while (lVar25 != 0);
                }
LAB_18083eefc:
                lVar29 = lVar29 + 0x20;
                lVar24 = lVar24 + 0x80;
                lVar28 = lVar28 + -0x80;
                *param_2 = fVar40 + fVar32;
                param_2 = param_2 + 1;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
            }
LAB_18083ef24:
            local_2120 = local_2120 - 1;
          }
        }
        else {
          local_2114 = local_2114 - 1;
          *(float *)(param_1 + 0x74) = fVar41 + fVar42;
          if (param_10 == 0) {
            if (0 < iVar21) {
              pfVar27 = local_20b0;
              lVar28 = (local_20e0 - (longlong)afStack_20bc) + 4;
              lVar29 = 0;
              do {
                lVar24 = 0;
                fVar40 = 0.0;
                fVar32 = 0.0;
                fVar33 = 0.0;
                fVar34 = 0.0;
                if ((0 < (int)local_2110) && (7 < local_2110)) {
                  fVar35 = 0.0;
                  fVar36 = 0.0;
                  fVar37 = 0.0;
                  fVar38 = 0.0;
                  pfVar16 = pfVar27;
                  do {
                    lVar24 = lVar24 + 8;
                    pfVar15 = (float *)((longlong)pfVar16 + lVar28 + -0x10);
                    fVar39 = *pfVar16;
                    pfVar2 = pfVar16 + 1;
                    pfVar13 = pfVar16 + 2;
                    pfVar1 = pfVar16 + 3;
                    fVar35 = fVar35 + *pfVar15 * pfVar16[-4] * fVar41;
                    fVar36 = fVar36 + pfVar15[1] * pfVar16[-3] * fVar41;
                    fVar37 = fVar37 + pfVar15[2] * pfVar16[-2] * fVar41;
                    fVar38 = fVar38 + pfVar15[3] * pfVar16[-1] * fVar41;
                    pfVar15 = (float *)((longlong)pfVar16 + lVar28);
                    pfVar16 = pfVar16 + 8;
                    fVar40 = fVar40 + *pfVar15 * fVar39 * fVar41;
                    fVar32 = fVar32 + pfVar15[1] * *pfVar2 * fVar41;
                    fVar33 = fVar33 + pfVar15[2] * *pfVar13 * fVar41;
                    fVar34 = fVar34 + pfVar15[3] * *pfVar1 * fVar41;
                  } while (lVar24 < (longlong)(uVar30 & 0xfffffffffffffff8));
                  fVar40 = fVar37 + fVar33 + fVar35 + fVar40 + fVar38 + fVar34 + fVar36 + fVar32;
                }
                if (lVar24 < lVar31) {
                  if (3 < lVar31 - lVar24) {
                    pfVar16 = afStack_20bc + lVar29 + lVar24;
                    lVar25 = ((lVar31 - lVar24) - 4U >> 2) + 1;
                    lVar24 = lVar24 + lVar25 * 4;
                    do {
                      pfVar3 = (float *)((longlong)pfVar16 + lVar28 + 4);
                      pfVar15 = pfVar16 + 1;
                      pfVar4 = (float *)((longlong)pfVar16 + lVar28 + 8);
                      pfVar2 = pfVar16 + 2;
                      pfVar5 = (float *)((longlong)pfVar16 + lVar28 + -4);
                      pfVar13 = pfVar16 + -1;
                      pfVar1 = (float *)((longlong)pfVar16 + lVar28);
                      fVar32 = *pfVar16;
                      pfVar16 = pfVar16 + 4;
                      fVar40 = fVar40 + (*pfVar4 * *pfVar2 + *pfVar3 * *pfVar15 +
                                        *pfVar5 * *pfVar13 + *pfVar1 * fVar32) * fVar41;
                      lVar25 = lVar25 + -1;
                    } while (lVar25 != 0);
                    if (lVar31 <= lVar24) goto LAB_18083eae7;
                  }
                  pfVar16 = (float *)(local_20e0 + lVar24 * 4);
                  lVar24 = lVar31 - lVar24;
                  do {
                    pfVar15 = (float *)((-0x10 - local_20e0) + (longlong)pfVar27 + (longlong)pfVar16
                                       );
                    fVar32 = *pfVar16;
                    pfVar16 = pfVar16 + 1;
                    fVar40 = fVar40 + *pfVar15 * fVar32 * fVar41;
                    lVar24 = lVar24 + -1;
                  } while (lVar24 != 0);
                }
LAB_18083eae7:
                lVar29 = lVar29 + 0x20;
                pfVar27 = pfVar27 + 0x20;
                lVar28 = lVar28 + -0x80;
                *param_2 = *param_2 + fVar40;
                param_2 = param_2 + 1;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
          }
          else if (0 < iVar21) {
            pfVar27 = local_20b0;
            lVar28 = (local_20e0 - (longlong)afStack_20bc) + 4;
            lVar29 = 0;
            do {
              lVar24 = 0;
              fVar40 = 0.0;
              fVar32 = 0.0;
              fVar33 = 0.0;
              fVar34 = 0.0;
              if ((0 < (int)local_2110) && (7 < local_2110)) {
                fVar35 = 0.0;
                fVar36 = 0.0;
                fVar37 = 0.0;
                fVar38 = 0.0;
                pfVar16 = pfVar27;
                do {
                  lVar24 = lVar24 + 8;
                  pfVar2 = (float *)((longlong)pfVar16 + lVar28 + -0x10);
                  pfVar15 = (float *)((longlong)pfVar16 + lVar28);
                  fVar35 = fVar35 + *pfVar2 * pfVar16[-4] * fVar41;
                  fVar36 = fVar36 + pfVar2[1] * pfVar16[-3] * fVar41;
                  fVar37 = fVar37 + pfVar2[2] * pfVar16[-2] * fVar41;
                  fVar38 = fVar38 + pfVar2[3] * pfVar16[-1] * fVar41;
                  fVar39 = *pfVar16;
                  pfVar2 = pfVar16 + 1;
                  pfVar13 = pfVar16 + 2;
                  pfVar1 = pfVar16 + 3;
                  pfVar16 = pfVar16 + 8;
                  fVar40 = fVar40 + fVar39 * *pfVar15 * fVar41;
                  fVar32 = fVar32 + *pfVar2 * pfVar15[1] * fVar41;
                  fVar33 = fVar33 + *pfVar13 * pfVar15[2] * fVar41;
                  fVar34 = fVar34 + *pfVar1 * pfVar15[3] * fVar41;
                } while (lVar24 < (longlong)(uVar30 & 0xfffffffffffffff8));
                fVar40 = fVar37 + fVar33 + fVar35 + fVar40 + fVar38 + fVar34 + fVar36 + fVar32;
              }
              if (lVar24 < lVar31) {
                if (3 < lVar31 - lVar24) {
                  pfVar16 = afStack_20bc + lVar29 + lVar24;
                  lVar25 = ((lVar31 - lVar24) - 4U >> 2) + 1;
                  lVar24 = lVar24 + lVar25 * 4;
                  do {
                    pfVar3 = (float *)((longlong)pfVar16 + lVar28 + 4);
                    pfVar15 = pfVar16 + 1;
                    pfVar4 = (float *)((longlong)pfVar16 + lVar28 + 8);
                    pfVar2 = pfVar16 + 2;
                    pfVar5 = (float *)((longlong)pfVar16 + lVar28 + -4);
                    pfVar13 = pfVar16 + -1;
                    fVar32 = *pfVar16;
                    pfVar1 = (float *)((longlong)pfVar16 + lVar28);
                    pfVar16 = pfVar16 + 4;
                    fVar40 = fVar40 + (*pfVar4 * *pfVar2 + *pfVar3 * *pfVar15 +
                                      *pfVar5 * *pfVar13 + fVar32 * *pfVar1) * fVar41;
                    lVar25 = lVar25 + -1;
                  } while (lVar25 != 0);
                  if (lVar31 <= lVar24) goto LAB_18083e967;
                }
                pfVar16 = (float *)(local_20e0 + lVar24 * 4);
                lVar24 = lVar31 - lVar24;
                do {
                  pfVar15 = (float *)((longlong)pfVar16 + (-0x10 - local_20e0) + (longlong)pfVar27);
                  fVar32 = *pfVar16;
                  pfVar16 = pfVar16 + 1;
                  fVar40 = fVar40 + *pfVar15 * fVar32 * fVar41;
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
              }
LAB_18083e967:
              *param_2 = fVar40;
              lVar29 = lVar29 + 0x20;
              param_2 = param_2 + 1;
              pfVar27 = pfVar27 + 0x20;
              lVar28 = lVar28 + -0x80;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
      }
      else {
        fVar41 = *(float *)(param_1 + 0x74);
        local_2114 = local_2114 - 1;
        *(float *)(param_1 + 0x74) = fVar41 + fVar42;
        if (iVar21 < 1) goto LAB_18083ef24;
        lVar24 = 0;
        uVar20 = uVar20 & 0xffffffff;
        lVar29 = 0;
        lVar28 = local_20e0 + 4;
        if (param_10 == 0) {
          do {
            fVar40 = *param_2;
            lVar25 = 0;
            fVar32 = 0.0;
            if ((0 < (int)local_2110) && (7 < local_2110)) {
              iVar21 = 0;
              fVar32 = 0.0;
              fVar33 = 0.0;
              fVar34 = 0.0;
              fVar35 = 0.0;
              fVar36 = 0.0;
              fVar37 = 0.0;
              fVar38 = 0.0;
              fVar39 = 0.0;
              lVar19 = lVar24;
              do {
                fVar6 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                fVar8 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                iVar21 = iVar21 + 8;
                lVar25 = lVar25 + 8;
                pfVar27 = (float *)(lVar19 + -4 + lVar28);
                fVar32 = fVar32 + *pfVar27 * *(float *)((longlong)&local_20c0 + lVar19) * fVar41;
                fVar33 = fVar33 + pfVar27[1] * *(float *)((longlong)afStack_20bc + lVar19) * fVar41;
                fVar34 = fVar34 + pfVar27[2] * fVar6 * fVar41;
                fVar35 = fVar35 + pfVar27[3] * fVar8 * fVar41;
                fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 4);
                fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 8);
                fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                *(float *)((longlong)&local_20c0 + lVar19) =
                     *(float *)((longlong)local_10c0 + lVar19) +
                     *(float *)((longlong)&local_20c0 + lVar19);
                *(float *)((longlong)afStack_20bc + lVar19) =
                     fVar9 + *(float *)((longlong)afStack_20bc + lVar19);
                *(float *)((longlong)afStack_20bc + lVar19 + 4U) = fVar10 + fVar6;
                *(float *)((longlong)afStack_20bc + lVar19 + 8U) = fVar11 + fVar8;
                fVar6 = *(float *)((longlong)local_20b0 + lVar19 + 4U);
                fVar8 = *(float *)((longlong)local_20b0 + lVar19 + 8U);
                fVar9 = *(float *)((longlong)local_20b0 + lVar19 + 0xcU);
                pfVar27 = (float *)(lVar19 + 0xc + lVar28);
                fVar36 = fVar36 + *pfVar27 * *(float *)((longlong)local_20b0 + lVar19) * fVar41;
                fVar37 = fVar37 + pfVar27[1] * fVar6 * fVar41;
                fVar38 = fVar38 + pfVar27[2] * fVar8 * fVar41;
                fVar39 = fVar39 + pfVar27[3] * fVar9 * fVar41;
                fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0x14);
                fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0x18);
                fVar12 = *(float *)((longlong)local_10c0 + lVar19 + 0x1c);
                *(float *)((longlong)local_20b0 + lVar19) =
                     *(float *)((longlong)local_10c0 + lVar19 + 0x10) +
                     *(float *)((longlong)local_20b0 + lVar19);
                *(float *)((longlong)local_20b0 + lVar19 + 4U) = fVar10 + fVar6;
                *(float *)((longlong)local_20b0 + lVar19 + 8U) = fVar11 + fVar8;
                *(float *)((longlong)local_20b0 + lVar19 + 0xcU) = fVar12 + fVar9;
                lVar19 = lVar19 + 0x20;
              } while (iVar21 < (int)(local_2110 & 0xfffffff8));
              fVar32 = fVar34 + fVar38 + fVar32 + fVar36 + fVar35 + fVar39 + fVar33 + fVar37;
            }
            if (lVar25 < lVar31) {
              if (3 < lVar31 - lVar25) {
                lVar19 = (lVar25 + lVar29) * 4;
                lVar22 = ((lVar31 - lVar25) - 4U >> 2) + 1;
                lVar25 = lVar25 + lVar22 * 4;
                do {
                  fVar33 = *(float *)((longlong)&local_20c0 + lVar19);
                  fVar34 = *(float *)((longlong)afStack_20bc + lVar19);
                  fVar35 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                  fVar36 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                  fVar37 = *(float *)(lVar19 + -4 + lVar28);
                  *(float *)((longlong)&local_20c0 + lVar19) =
                       fVar33 + *(float *)((longlong)local_10c0 + lVar19);
                  fVar38 = *(float *)(lVar19 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19) =
                       fVar34 + *(float *)((longlong)local_10c0 + lVar19 + 4);
                  fVar39 = *(float *)(lVar19 + 4 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19 + 4U) =
                       fVar35 + *(float *)((longlong)local_10c0 + lVar19 + 8);
                  fVar6 = *(float *)(lVar19 + 8 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19 + 8U) =
                       fVar36 + *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                  lVar19 = lVar19 + 0x10;
                  fVar32 = fVar32 + (fVar35 * fVar39 + fVar36 * fVar6 +
                                    fVar33 * fVar37 + fVar34 * fVar38) * fVar41;
                  lVar22 = lVar22 + -1;
                } while (lVar22 != 0);
                if (lVar31 <= lVar25) goto LAB_18083e7bc;
              }
              lVar19 = (lVar25 + lVar29) * 4;
              lVar25 = lVar31 - lVar25;
              do {
                fVar33 = *(float *)((longlong)&local_20c0 + lVar19);
                fVar34 = *(float *)(lVar19 + -4 + lVar28);
                *(float *)((longlong)&local_20c0 + lVar19) =
                     fVar33 + *(float *)((longlong)local_10c0 + lVar19);
                lVar19 = lVar19 + 4;
                fVar32 = fVar32 + fVar33 * fVar34 * fVar41;
                lVar25 = lVar25 + -1;
              } while (lVar25 != 0);
            }
LAB_18083e7bc:
            lVar29 = lVar29 + 0x20;
            lVar24 = lVar24 + 0x80;
            lVar28 = lVar28 + -0x80;
            *param_2 = fVar40 + fVar32;
            param_2 = param_2 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
          local_2120 = local_2120 - 1;
        }
        else {
          do {
            lVar25 = 0;
            fVar40 = 0.0;
            if ((0 < (int)local_2110) && (7 < local_2110)) {
              iVar21 = 0;
              fVar40 = 0.0;
              fVar32 = 0.0;
              fVar33 = 0.0;
              fVar34 = 0.0;
              fVar35 = 0.0;
              fVar36 = 0.0;
              fVar37 = 0.0;
              fVar38 = 0.0;
              lVar19 = lVar24;
              do {
                fVar39 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                fVar6 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                iVar21 = iVar21 + 8;
                lVar25 = lVar25 + 8;
                pfVar27 = (float *)(lVar19 + -4 + lVar28);
                fVar40 = fVar40 + *pfVar27 * *(float *)((longlong)&local_20c0 + lVar19) * fVar41;
                fVar32 = fVar32 + pfVar27[1] * *(float *)((longlong)afStack_20bc + lVar19) * fVar41;
                fVar33 = fVar33 + pfVar27[2] * fVar39 * fVar41;
                fVar34 = fVar34 + pfVar27[3] * fVar6 * fVar41;
                fVar8 = *(float *)((longlong)local_10c0 + lVar19 + 4);
                fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 8);
                fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                *(float *)((longlong)&local_20c0 + lVar19) =
                     *(float *)((longlong)local_10c0 + lVar19) +
                     *(float *)((longlong)&local_20c0 + lVar19);
                *(float *)((longlong)afStack_20bc + lVar19) =
                     fVar8 + *(float *)((longlong)afStack_20bc + lVar19);
                *(float *)((longlong)afStack_20bc + lVar19 + 4U) = fVar9 + fVar39;
                *(float *)((longlong)afStack_20bc + lVar19 + 8U) = fVar10 + fVar6;
                fVar39 = *(float *)((longlong)local_20b0 + lVar19 + 4U);
                fVar6 = *(float *)((longlong)local_20b0 + lVar19 + 8U);
                fVar8 = *(float *)((longlong)local_20b0 + lVar19 + 0xcU);
                pfVar27 = (float *)(lVar19 + 0xc + lVar28);
                fVar35 = fVar35 + *pfVar27 * *(float *)((longlong)local_20b0 + lVar19) * fVar41;
                fVar36 = fVar36 + pfVar27[1] * fVar39 * fVar41;
                fVar37 = fVar37 + pfVar27[2] * fVar6 * fVar41;
                fVar38 = fVar38 + pfVar27[3] * fVar8 * fVar41;
                fVar9 = *(float *)((longlong)local_10c0 + lVar19 + 0x14);
                fVar10 = *(float *)((longlong)local_10c0 + lVar19 + 0x18);
                fVar11 = *(float *)((longlong)local_10c0 + lVar19 + 0x1c);
                *(float *)((longlong)local_20b0 + lVar19) =
                     *(float *)((longlong)local_10c0 + lVar19 + 0x10) +
                     *(float *)((longlong)local_20b0 + lVar19);
                *(float *)((longlong)local_20b0 + lVar19 + 4U) = fVar9 + fVar39;
                *(float *)((longlong)local_20b0 + lVar19 + 8U) = fVar10 + fVar6;
                *(float *)((longlong)local_20b0 + lVar19 + 0xcU) = fVar11 + fVar8;
                lVar19 = lVar19 + 0x20;
              } while (iVar21 < (int)(local_2110 & 0xfffffff8));
              fVar40 = fVar33 + fVar37 + fVar40 + fVar35 + fVar34 + fVar38 + fVar32 + fVar36;
            }
            if (lVar25 < lVar31) {
              if (3 < lVar31 - lVar25) {
                lVar19 = (lVar25 + lVar29) * 4;
                lVar22 = ((lVar31 - lVar25) - 4U >> 2) + 1;
                lVar25 = lVar25 + lVar22 * 4;
                do {
                  fVar32 = *(float *)((longlong)&local_20c0 + lVar19);
                  fVar33 = *(float *)((longlong)afStack_20bc + lVar19);
                  fVar34 = *(float *)((longlong)afStack_20bc + lVar19 + 4U);
                  fVar35 = *(float *)((longlong)afStack_20bc + lVar19 + 8U);
                  fVar36 = *(float *)(lVar19 + -4 + lVar28);
                  *(float *)((longlong)&local_20c0 + lVar19) =
                       fVar32 + *(float *)((longlong)local_10c0 + lVar19);
                  fVar37 = *(float *)(lVar19 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19) =
                       fVar33 + *(float *)((longlong)local_10c0 + lVar19 + 4);
                  fVar38 = *(float *)(lVar19 + 4 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19 + 4U) =
                       fVar34 + *(float *)((longlong)local_10c0 + lVar19 + 8);
                  fVar39 = *(float *)(lVar19 + 8 + lVar28);
                  *(float *)((longlong)afStack_20bc + lVar19 + 8U) =
                       fVar35 + *(float *)((longlong)local_10c0 + lVar19 + 0xc);
                  lVar19 = lVar19 + 0x10;
                  fVar40 = fVar40 + (fVar35 * fVar39 + fVar34 * fVar38 +
                                    fVar32 * fVar36 + fVar33 * fVar37) * fVar41;
                  lVar22 = lVar22 + -1;
                } while (lVar22 != 0);
                if (lVar31 <= lVar25) goto LAB_18083e33c;
              }
              lVar19 = (lVar25 + lVar29) * 4;
              lVar25 = lVar31 - lVar25;
              do {
                fVar32 = *(float *)((longlong)&local_20c0 + lVar19);
                fVar33 = *(float *)(lVar19 + -4 + lVar28);
                *(float *)((longlong)&local_20c0 + lVar19) =
                     fVar32 + *(float *)((longlong)local_10c0 + lVar19);
                lVar19 = lVar19 + 4;
                fVar40 = fVar40 + fVar32 * fVar33 * fVar41;
                lVar25 = lVar25 + -1;
              } while (lVar25 != 0);
            }
LAB_18083e33c:
            *param_2 = fVar40;
            lVar29 = lVar29 + 0x20;
            param_2 = param_2 + 1;
            lVar24 = lVar24 + 0x80;
            lVar28 = lVar28 + -0x80;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
          local_2120 = local_2120 - 1;
        }
      }
LAB_18083f22b:
      uVar18 = (ulonglong)(int)param_5;
      local_20e0 = local_20e0 + uVar30 * 4;
      param_7 = param_7 + -1;
      uVar20 = uVar18;
    } while (param_7 != 0);
  }
  *(uint *)(param_1 + 0x6c) = local_2120;
  *(uint *)(param_1 + 0x70) = local_2114;
  if (*(longlong *)(param_1 + 0x50) != 0) {
    iVar21 = 0;
    if (0 < (int)param_5) {
      lVar28 = 0;
      do {
        if (*(short *)(param_1 + 0x4a) <= iVar21) break;
        iVar17 = 0;
        lVar29 = 0;
        if (3 < lVar31) {
          do {
            if (*(short *)(param_1 + 0x48) <= iVar17) goto LAB_18083f3e3;
            if (iVar21 < *(short *)(param_1 + 0x4a)) {
              pfVar27 = (float *)(*(longlong *)(param_1 + 0x50) +
                                 (longlong)(iVar21 * *(short *)(param_1 + 0x48) + iVar17) * 4);
            }
            else {
              pfVar27 = &DAT_180d17ef8;
            }
            *pfVar27 = (&local_20c0)[lVar28 + lVar29];
            if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 1) goto LAB_18083f3e3;
            if (iVar21 < *(short *)(param_1 + 0x4a)) {
              puVar26 = (undefined4 *)
                        (*(longlong *)(param_1 + 0x50) +
                        (longlong)(iVar21 * *(short *)(param_1 + 0x48) + iVar17 + 1) * 4);
            }
            else {
              puVar26 = &DAT_180d17ef8;
            }
            *puVar26 = afStack_20bc[lVar28 + lVar29];
            if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 2) goto LAB_18083f3e3;
            if (iVar21 < *(short *)(param_1 + 0x4a)) {
              puVar26 = (undefined4 *)
                        (*(longlong *)(param_1 + 0x50) +
                        (longlong)(iVar21 * *(short *)(param_1 + 0x48) + iVar17 + 2) * 4);
            }
            else {
              puVar26 = &DAT_180d17ef8;
            }
            *puVar26 = afStack_20bc[lVar28 + lVar29 + 1];
            if ((int)*(short *)(param_1 + 0x48) <= iVar17 + 3) goto LAB_18083f3e3;
            if (iVar21 < *(short *)(param_1 + 0x4a)) {
              puVar26 = (undefined4 *)
                        (*(longlong *)(param_1 + 0x50) +
                        (longlong)(iVar21 * *(short *)(param_1 + 0x48) + iVar17 + 3) * 4);
            }
            else {
              puVar26 = &DAT_180d17ef8;
            }
            lVar24 = lVar28 + lVar29;
            iVar17 = iVar17 + 4;
            lVar29 = lVar29 + 4;
            *puVar26 = afStack_20bc[lVar24 + 2];
          } while (lVar29 < lVar31 + -3);
        }
        for (; (lVar29 < lVar31 && (iVar17 < *(short *)(param_1 + 0x48))); iVar17 = iVar17 + 1) {
          if (iVar21 < *(short *)(param_1 + 0x4a)) {
            pfVar27 = (float *)(*(longlong *)(param_1 + 0x50) +
                               (longlong)(iVar21 * *(short *)(param_1 + 0x48) + iVar17) * 4);
          }
          else {
            pfVar27 = &DAT_180d17ef8;
          }
          lVar24 = lVar28 + lVar29;
          lVar29 = lVar29 + 1;
          *pfVar27 = (&local_20c0)[lVar24];
        }
LAB_18083f3e3:
        iVar21 = iVar21 + 1;
        lVar28 = lVar28 + 0x20;
      } while (iVar21 < (int)param_5);
    }
    if (*(int *)(param_1 + 0x6c) == 0) {
      if ((*(longlong *)(param_1 + 0x40) != 0) &&
         (iVar21 = 0, 0 < (int)*(short *)(param_1 + 0x3a) * (int)*(short *)(param_1 + 0x38))) {
        lVar31 = 0;
        do {
          iVar21 = iVar21 + 1;
          *(float *)(lVar31 + *(longlong *)(param_1 + 0x50)) =
               *(float *)(*(longlong *)(param_1 + 0x40) + -4 + lVar31 + 4) *
               *(float *)(param_1 + 0x68);
          lVar31 = lVar31 + 4;
        } while (iVar21 < (int)*(short *)(param_1 + 0x38) * (int)*(short *)(param_1 + 0x3a));
      }
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  if ((*(int *)(param_1 + 0x70) == 0) && (local_211c != '\0')) {
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x78);
  }
  return 0;
}




/* FUN_18083f4c0 @ 0x18083f4c0 */

undefined8 FUN_18083f4c0(longlong param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  
  fVar9 = 0.0;
  if ((*(longlong *)(param_1 + 0x50) == 0) || (*(longlong *)(param_1 + 0x40) == 0)) {
    return 9;
  }
  sVar1 = *(short *)(param_1 + 0x3a);
  if (param_2 == 0) {
    iVar7 = 0;
    if (0 < (int)*(short *)(param_1 + 0x38) * (int)sVar1) {
      lVar5 = 0;
      do {
        iVar7 = iVar7 + 1;
        *(float *)(lVar5 + *(longlong *)(param_1 + 0x50)) =
             *(float *)(*(longlong *)(param_1 + 0x40) + -4 + lVar5 + 4) * *(float *)(param_1 + 0x68)
        ;
        lVar5 = lVar5 + 4;
      } while (iVar7 < (int)*(short *)(param_1 + 0x3a) * (int)*(short *)(param_1 + 0x38));
    }
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    return 0;
  }
  iVar7 = 0;
  if (0 < sVar1) {
    sVar2 = *(short *)(param_1 + 0x38);
    do {
      iVar4 = 0;
      if (0 < sVar2) {
        do {
          if (iVar4 < sVar2) {
            pfVar6 = (float *)(*(longlong *)(param_1 + 0x40) + (longlong)(sVar2 * iVar7 + iVar4) * 4
                              );
          }
          else {
            pfVar6 = (float *)&DAT_180d17ef8;
          }
          if ((iVar7 < *(short *)(param_1 + 0x4a)) && (iVar4 < *(short *)(param_1 + 0x48))) {
            pfVar8 = (float *)(*(longlong *)(param_1 + 0x50) +
                              (longlong)(*(short *)(param_1 + 0x48) * iVar7 + iVar4) * 4);
          }
          else {
            pfVar8 = (float *)&DAT_180d17ef8;
          }
          iVar4 = iVar4 + 1;
          fVar9 = fVar9 + (float)((uint)((*(float *)(param_1 + 0x68) * *pfVar6 - *pfVar8) *
                                        (DAT_180b26e1c / (float)param_2)) & DAT_180b28950);
        } while (iVar4 < sVar2);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < sVar1);
  }
  if (param_2 == 0x40) {
    if (DAT_180b267e8 <= fVar9) {
LAB_18083f679:
      *(uint *)(param_1 + 0x6c) = param_2;
      return 0;
    }
  }
  else if (0.0 < fVar9) goto LAB_18083f679;
  uVar3 = FUN_18083f900(param_1);
  return uVar3;
}




/* FUN_18083f6a0 @ 0x18083f6a0 */

undefined8 FUN_18083f6a0(undefined8 *param_1,char param_2,char param_3)

{
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0xd) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x84) = 0;
    FUN_180848360(param_1 + 7,*param_1);
    FUN_180848360(param_1 + 9,*param_1);
    if (param_3 != '\0') {
      param_1[0x12] = 0x3f800000;
      param_1[0x11] = 0;
      FUN_180848360(param_1 + 0x13,*param_1);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xd);
  param_1[0xf] = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0x3f800000;
  FUN_18083f900(param_1);
  return 0;
}




/* FUN_18083f750 @ 0x18083f750 */

undefined8 FUN_18083f750(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  return 0;
}




/* FUN_18083f770 @ 0x18083f770 */

undefined8
FUN_18083f770(longlong *param_1,longlong param_2,longlong param_3,undefined2 param_4,
             undefined2 param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[8] != 0) {
    FUN_18081b530(*param_1 + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
  }
  *(undefined2 *)((longlong)param_1 + 0x3a) = param_5;
  *(undefined2 *)(param_1 + 7) = param_4;
  param_1[8] = param_2;
  if (param_1[10] != 0) {
    FUN_18081b530(*param_1 + 0x108c8,param_1[10],&DAT_180a6d643,0,1);
  }
  *(undefined2 *)(param_1 + 9) = param_4;
  lVar1 = 0;
  *(undefined2 *)((longlong)param_1 + 0x4a) = param_5;
  param_1[10] = param_3;
  lVar2 = (longlong)((int)*(short *)((longlong)param_1 + 0x3a) * (int)(short)param_1[7]);
  if (3 < lVar2) {
    lVar3 = lVar1;
    do {
      lVar3 = lVar3 + 0x10;
      *(float *)(param_1[10] + lVar1 * 4) =
           *(float *)(param_1[8] + -0x10 + lVar3) * *(float *)(param_1 + 0x10);
      *(float *)(param_1[10] + 4 + lVar1 * 4) =
           *(float *)(param_1[8] + 4 + lVar1 * 4) * *(float *)(param_1 + 0x10);
      *(float *)(param_1[10] + 8 + lVar1 * 4) =
           *(float *)(param_1[8] + 8 + lVar1 * 4) * *(float *)(param_1 + 0x10);
      *(float *)(param_1[10] + 0xc + lVar1 * 4) =
           *(float *)(param_1[8] + 0xc + lVar1 * 4) * *(float *)(param_1 + 0x10);
      lVar1 = lVar1 + 4;
    } while (lVar1 < lVar2 + -3);
  }
  for (; lVar1 < lVar2; lVar1 = lVar1 + 1) {
    *(float *)(param_1[10] + lVar1 * 4) =
         *(float *)(param_1[8] + lVar1 * 4) * *(float *)(param_1 + 0x10);
  }
  return 0;
}




/* FUN_18083f900 @ 0x18083f900 */

undefined8 FUN_18083f900(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  if ((*(longlong *)(param_1 + 0x40) != 0) &&
     (iVar2 = 0, 0 < (int)*(short *)(param_1 + 0x3a) * (int)*(short *)(param_1 + 0x38))) {
    lVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(float *)(lVar1 + *(longlong *)(param_1 + 0x50)) =
           *(float *)(lVar1 + *(longlong *)(param_1 + 0x40)) * *(float *)(param_1 + 0x68);
      lVar1 = lVar1 + 4;
    } while (iVar2 < (int)*(short *)(param_1 + 0x38) * (int)*(short *)(param_1 + 0x3a));
  }
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return 0;
}




/* FUN_18083f970 @ 0x18083f970 */

undefined8 FUN_18083f970(undefined8 *param_1,float param_2,int param_3,char param_4,char param_5)

{
  undefined8 uVar1;
  undefined1 *local_res8;
  
  if (((param_2 == *(float *)(param_1 + 0x12)) && (*(int *)((longlong)param_1 + 0x94) == param_3))
     && (param_5 == '\0')) {
    return 0;
  }
  if (param_4 == '\0') {
    if (param_5 == '\0') {
      if (param_2 == *(float *)(param_1 + 0xd)) goto LAB_18083fa4c;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(float *)(param_1 + 0xd) = param_2;
    if (param_2 == *(float *)(param_1 + 0x10)) {
      *(undefined4 *)((longlong)param_1 + 0x84) = 0;
    }
    else {
      *(int *)((longlong)param_1 + 0x84) = param_3;
      if (param_3 == 0) {
        FUN_18083f900();
      }
    }
  }
  else {
    uVar1 = FUN_18081c7e0(*param_1,&local_res8,0x20,1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *local_res8 = 0xd;
    *(undefined8 **)(local_res8 + 8) = param_1;
    *(float *)(local_res8 + 0x10) = param_2;
    *(int *)(local_res8 + 0x14) = param_3;
    local_res8[0x18] = param_5;
    uVar1 = FUN_18081cc20(*param_1,local_res8,1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
LAB_18083fa4c:
  *(float *)(param_1 + 0x12) = param_2;
  *(int *)((longlong)param_1 + 0x94) = param_3;
  return 0;
}




/* FUN_18083fa80 @ 0x18083fa80 */

undefined8 FUN_18083fa80(longlong param_1,float param_2,int param_3,char param_4)

{
  if (param_4 == '\0') {
    if (param_2 == *(float *)(param_1 + 0x68)) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  *(float *)(param_1 + 0x68) = param_2;
  if (param_2 != *(float *)(param_1 + 0x80)) {
    *(int *)(param_1 + 0x84) = param_3;
    if (param_3 == 0) {
      FUN_18083f900();
    }
    return 0;
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  return 0;
}




/* FUN_18083fad0 @ 0x18083fad0 */

/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18083fad0(longlong *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
             uint param_6,char param_7)

{
  longlong *plVar1;
  short sVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *_Dst;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float fVar17;
  undefined1 *local_res10;
  undefined1 *local_58;
  void *local_50;
  undefined8 local_48;
  void *local_40;
  
  iVar16 = param_3;
  if (param_3 < param_4) {
    iVar16 = param_4;
  }
  sVar2 = (short)iVar16;
  local_res10 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    uVar10 = 0;
    uVar4 = uVar10;
    if (param_7 == '\0') {
      lVar6 = param_1[0xd];
      if (param_1[8] != 0) {
        FUN_18081b530(*param_1 + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
      }
      *(short *)(param_1 + 7) = (short)param_1[7];
      *(undefined2 *)((longlong)param_1 + 0x3a) = *(undefined2 *)((longlong)param_1 + 0x3a);
      param_1[8] = 0;
      if (param_1[10] != 0) {
        FUN_18081b530(*param_1 + 0x108c8,param_1[10],&DAT_180a6d643,0,1);
      }
      *(short *)(param_1 + 9) = (short)param_1[9];
      *(undefined2 *)((longlong)param_1 + 0x4a) = *(undefined2 *)((longlong)param_1 + 0x4a);
      param_1[10] = 0;
      *(int *)(param_1 + 0xd) = (int)lVar6;
      *(int *)(param_1 + 0x10) = (int)lVar6;
      *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
      *(undefined4 *)((longlong)param_1 + 0x84) = 0;
    }
    else {
      lVar6 = param_1[0x12];
      if ((param_1[0x14] != 0) || (*(int *)((longlong)param_1 + 0x94) != 0)) {
        *(int *)(param_1 + 0x12) = (int)lVar6;
        *(undefined4 *)((longlong)param_1 + 0x94) = 0;
        param_1[0x11] = 0;
        FUN_180848360(param_1 + 0x13,*param_1);
        *(short *)(param_1 + 0x13) = (short)param_1[0x13];
        *(undefined2 *)((longlong)param_1 + 0x9a) = *(undefined2 *)((longlong)param_1 + 0x9a);
        param_1[0x14] = 0;
        uVar4 = FUN_18081c7e0(*param_1,&local_res10,0x18,1);
        if ((int)uVar4 == 0) {
          *local_res10 = 0xb;
          *(longlong **)(local_res10 + 8) = param_1;
          *(int *)(local_res10 + 0x10) = (int)lVar6;
          uVar5 = FUN_18081cc20(*param_1,local_res10,1);
          uVar4 = uVar10;
          if ((int)uVar5 != 0) {
            return uVar5;
          }
        }
      }
    }
    return uVar4;
  }
  sVar11 = (short)param_3;
  if (param_7 == '\0') {
    uVar9 = 0;
    if ((param_1[8] != 0) &&
       (((short)param_1[7] < param_4 || (*(short *)((longlong)param_1 + 0x3a) < param_3)))) {
      FUN_18081b530(*param_1 + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
      *(undefined4 *)(param_1 + 7) = 0;
      param_1[8] = 0;
      if (param_1[10] != 0) {
        FUN_18081b530(*param_1 + 0x108c8,param_1[10],&DAT_180a6d643,0,1);
        *(undefined4 *)(param_1 + 9) = 0;
        param_1[10] = 0;
      }
    }
    if (param_1[8] == 0) {
      iVar13 = iVar16 * param_3 * 4;
      lVar6 = FUN_18081b110(*param_1 + 0x108c8,iVar13,&DAT_180a6d643,0,0,0,1);
      if (lVar6 == 0) {
        return 0x26;
      }
      _Dst = (void *)FUN_18081b110(*param_1 + 0x108c8,iVar13,&DAT_180a6d643,0,0,0,1);
      if (_Dst == (void *)0x0) {
        return 0x26;
      }
      *(short *)(param_1 + 7) = sVar2;
      *(short *)((longlong)param_1 + 0x3a) = sVar11;
      param_1[8] = lVar6;
      *(short *)(param_1 + 9) = sVar2;
      *(short *)((longlong)param_1 + 0x4a) = sVar11;
      param_1[10] = (longlong)_Dst;
      if (param_6 != 0) {
        memset(_Dst,0,(longlong)(iVar16 * param_3) << 2);
      }
    }
    uVar4 = FUN_1808483a0(param_1 + 7,local_res10,param_3,param_4,param_5);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    fVar17 = 0.0;
    if ((param_1[10] == 0) || (param_1[8] == 0)) {
      return 9;
    }
    iVar16 = (int)*(short *)((longlong)param_1 + 0x3a);
    if (param_6 == 0) {
      uVar8 = uVar9;
      if (0 < (short)param_1[7] * iVar16) {
        do {
          uVar12 = (int)uVar8 + 1;
          *(float *)(uVar9 + param_1[10]) =
               *(float *)(uVar9 + param_1[8]) * *(float *)(param_1 + 0xd);
          uVar9 = uVar9 + 4;
          uVar8 = (ulonglong)uVar12;
        } while ((int)uVar12 < (int)(short)param_1[7] * (int)*(short *)((longlong)param_1 + 0x3a));
        *(int *)(param_1 + 0x10) = (int)param_1[0xd];
        *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
        return 0;
      }
    }
    else {
      if (0 < *(short *)((longlong)param_1 + 0x3a)) {
        sVar2 = (short)param_1[7];
        uVar8 = uVar9;
        do {
          iVar13 = (int)uVar8;
          if (0 < sVar2) {
            uVar8 = uVar9;
            do {
              iVar7 = (int)uVar8;
              if ((iVar13 < *(short *)((longlong)param_1 + 0x3a)) && (iVar7 < sVar2)) {
                pfVar15 = (float *)(param_1[8] + (longlong)(sVar2 * iVar13 + iVar7) * 4);
              }
              else {
                pfVar15 = (float *)&DAT_180d17ef8;
              }
              if ((iVar13 < *(short *)((longlong)param_1 + 0x4a)) && (iVar7 < (short)param_1[9])) {
                pfVar14 = (float *)(param_1[10] + (longlong)((short)param_1[9] * iVar13 + iVar7) * 4
                                   );
              }
              else {
                pfVar14 = (float *)&DAT_180d17ef8;
              }
              uVar8 = (ulonglong)(iVar7 + 1U);
              fVar17 = fVar17 + (float)((uint)((*(float *)(param_1 + 0xd) * *pfVar15 - *pfVar14) *
                                              (DAT_180b26e1c / (float)param_6)) & DAT_180b28950);
            } while ((int)(iVar7 + 1U) < (int)sVar2);
          }
          uVar8 = (ulonglong)(iVar13 + 1U);
        } while ((int)(iVar13 + 1U) < iVar16);
      }
      if (param_6 == 0x40) {
        if (DAT_180b267e8 <= fVar17) {
LAB_180840245:
          *(uint *)((longlong)param_1 + 0x6c) = param_6;
          return 0;
        }
      }
      else if (0.0 < fVar17) goto LAB_180840245;
      if ((param_1[8] != 0) && (uVar8 = uVar9, 0 < (short)param_1[7] * iVar16)) {
        do {
          uVar12 = (int)uVar8 + 1;
          *(float *)(uVar9 + param_1[10]) =
               *(float *)(uVar9 + param_1[8]) * *(float *)(param_1 + 0xd);
          uVar9 = uVar9 + 4;
          uVar8 = (ulonglong)uVar12;
        } while ((int)uVar12 < (int)*(short *)((longlong)param_1 + 0x3a) * (int)(short)param_1[7]);
      }
    }
    *(int *)(param_1 + 0x10) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
  }
  else {
    plVar1 = param_1 + 0x13;
    if ((((short)*plVar1 < param_4) || (*(short *)((longlong)param_1 + 0x9a) < param_3)) ||
       (param_1[0x14] == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    lVar6 = 0;
    iVar16 = iVar16 * param_3 * 4;
    local_50 = (void *)FUN_18081b110(*param_1 + 0x108c8,iVar16,&DAT_180a6d643,0,0,0,1);
    if (local_50 == (void *)0x0) {
      return 0x26;
    }
    local_48._0_2_ = sVar2;
    local_48._2_2_ = sVar11;
    local_40 = local_50;
    uVar4 = FUN_1808483a0(&local_48,local_res10,param_3,param_4,param_5);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (bVar3) {
      if (param_1[0x14] != 0) {
        FUN_18081b530(*param_1 + 0x108c8,param_1[0x14],&DAT_180a6d643,0,1);
      }
      lVar6 = FUN_18081b110(*param_1 + 0x108c8,iVar16,&DAT_180a6d643,0,0,0,1);
      if (lVar6 == 0) {
        return 0x26;
      }
      *(short *)plVar1 = sVar2;
      *(short *)((longlong)param_1 + 0x9a) = sVar11;
      param_1[0x14] = lVar6;
      lVar6 = FUN_18081b110(*param_1 + 0x108c8,iVar16,&DAT_180a6d643,0,0,0,1);
      if (lVar6 == 0) {
        return 0x26;
      }
    }
    else if ((&local_48 == plVar1) ||
            ((((short)local_48 == (short)*plVar1 &&
              (local_48._2_2_ == *(short *)((longlong)param_1 + 0x9a))) &&
             (iVar16 = memcmp(local_40,(void *)param_1[0x14],
                              (longlong)((int)(short)local_48 * (int)local_48._2_2_ * 4)),
             iVar16 == 0)))) {
      FUN_18081b530(*param_1 + 0x108c8,local_50,&DAT_180a6d643,0,1);
      return 0;
    }
    uVar4 = FUN_1808483a0(plVar1,local_res10,param_3,param_4,param_5);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_18081c7e0(*param_1,&local_58,0x28,1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    *local_58 = 10;
    *(void **)(local_58 + 8) = local_50;
    *(longlong *)(local_58 + 0x10) = lVar6;
    *(longlong **)(local_58 + 0x18) = param_1;
    *(short *)(local_58 + 0x22) = sVar11;
    *(short *)(local_58 + 0x20) = sVar2;
    *(uint *)(local_58 + 0x24) = param_6;
    uVar4 = FUN_18081cc20(*param_1,local_58,1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  return 0;
}




/* FUN_180840280 @ 0x180840280 */

undefined8 FUN_180840280(longlong *param_1,float param_2,char param_3)

{
  undefined8 uVar1;
  undefined1 *local_res20;
  
  if (param_3 == '\0') {
    if (param_1[8] != 0) {
      FUN_18081b530(*param_1 + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
    }
    *(short *)(param_1 + 7) = (short)param_1[7];
    *(undefined2 *)((longlong)param_1 + 0x3a) = *(undefined2 *)((longlong)param_1 + 0x3a);
    param_1[8] = 0;
    if (param_1[10] != 0) {
      FUN_18081b530(*param_1 + 0x108c8,param_1[10],&DAT_180a6d643,0,1);
    }
    *(short *)(param_1 + 9) = (short)param_1[9];
    *(undefined2 *)((longlong)param_1 + 0x4a) = *(undefined2 *)((longlong)param_1 + 0x4a);
    *(float *)(param_1 + 0xd) = param_2;
    *(float *)(param_1 + 0x10) = param_2;
    param_1[10] = 0;
    *(undefined4 *)((longlong)param_1 + 0x6c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  }
  else if (((param_1[0x14] != 0) || (param_2 != *(float *)(param_1 + 0x12))) ||
          (*(int *)((longlong)param_1 + 0x94) != 0)) {
    *(undefined4 *)((longlong)param_1 + 0x94) = 0;
    param_1[0x11] = 0;
    *(float *)(param_1 + 0x12) = param_2;
    FUN_180848360(param_1 + 0x13,*param_1);
    *(short *)(param_1 + 0x13) = (short)param_1[0x13];
    *(undefined2 *)((longlong)param_1 + 0x9a) = *(undefined2 *)((longlong)param_1 + 0x9a);
    param_1[0x14] = 0;
    uVar1 = FUN_18081c7e0(*param_1,&local_res20,0x18,1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *local_res20 = 0xb;
    *(longlong **)(local_res20 + 8) = param_1;
    *(float *)(local_res20 + 0x10) = param_2;
    uVar1 = FUN_18081cc20(*param_1,local_res20,1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180840410 @ 0x180840410 */

undefined8 FUN_180840410(longlong *param_1,undefined8 *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if (param_1 != (longlong *)0x0) {
    *param_2 = param_1;
    if (param_3 != (longlong *)0x0) {
      if ((*param_3 != 0) || (lVar1 = *param_1, lVar1 == 0)) {
        return 0x1c;
      }
      uVar2 = FUN_18081cd30(lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *param_3 = lVar1;
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_180840480 @ 0x180840480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180840480(longlong param_1)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  ulonglong uVar7;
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
  
  pfVar1 = *(float **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  fVar8 = DAT_180b26924;
  fVar10 = DAT_180b26e1c;
  while (pfVar2 = pfVar1, DAT_180b26e1c = fVar10, pfVar2 != (float *)0x0) {
    fVar5 = pfVar2[0x2e];
    fVar14 = 0.0;
    pfVar1 = *(float **)(pfVar2 + 0x12);
    fVar15 = 0.0;
    fVar16 = 0.0;
    uVar3 = ((uint)fVar5 & 0xffff) - 2;
    pfVar2[0x12] = 0.0;
    pfVar2[0x13] = 0.0;
    if (0 < (int)uVar3) {
      fVar9 = pfVar2[0x33];
      uVar7 = (ulonglong)uVar3;
      pfVar4 = pfVar2 + 0x33;
      do {
        fVar17 = fVar9 - pfVar2[0x30];
        fVar12 = pfVar4[2] - pfVar2[0x2f];
        fVar13 = pfVar4[-1] - pfVar2[0x2f];
        fVar10 = pfVar4[1] - pfVar2[0x31];
        fVar9 = pfVar4[3];
        fVar8 = pfVar4[4] - pfVar2[0x31];
        fVar11 = fVar9 - pfVar2[0x30];
        fVar15 = fVar15 + (fVar12 * fVar10 - fVar8 * fVar13);
        fVar14 = fVar14 + (fVar8 * fVar17 - fVar11 * fVar10);
        fVar16 = fVar16 + (fVar11 * fVar13 - fVar12 * fVar17);
        uVar7 = uVar7 - 1;
        pfVar4 = pfVar4 + 3;
        fVar10 = DAT_180b26e1c;
        fVar8 = DAT_180b26924;
      } while (uVar7 != 0);
    }
    fVar9 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16);
    if (fVar9 <= _DAT_180b26730) {
      fVar5 = (float)((uint)fVar5 | 0x20000);
    }
    else {
      fVar5 = (float)((uint)fVar5 & 0xfffdffff);
      fVar10 = fVar10 / fVar9;
      fVar14 = fVar14 * fVar10;
      fVar15 = fVar15 * fVar10;
      fVar16 = fVar16 * fVar10;
    }
    pfVar2[0x2e] = fVar5;
    pfVar2[0x29] = fVar14;
    pfVar2[0x2a] = fVar15;
    pfVar2[0x2b] = fVar16;
    pfVar2[0x28] = fVar14 * pfVar2[0x2f] + fVar15 * pfVar2[0x30] + fVar16 * pfVar2[0x31];
    FUN_1808bed80(param_1 + 0x110,pfVar2 + 0x14);
    fVar10 = pfVar2[0x2f];
    iVar6 = 1;
    *pfVar2 = fVar10;
    pfVar2[1] = fVar10;
    fVar5 = pfVar2[0x30];
    pfVar2[2] = fVar5;
    pfVar2[3] = fVar5;
    fVar14 = pfVar2[0x31];
    pfVar2[4] = fVar14;
    pfVar2[5] = fVar14;
    uVar3 = (uint)pfVar2[0x2e] & 0xffff;
    fVar15 = fVar5;
    fVar16 = fVar14;
    fVar9 = fVar10;
    if (1 < uVar3) {
      pfVar4 = pfVar2 + 0x34;
      do {
        fVar11 = pfVar4[-2];
        if (pfVar4[-2] <= fVar10) {
          fVar11 = fVar10;
        }
        fVar10 = fVar11;
        iVar6 = iVar6 + 1;
        pfVar2[1] = fVar10;
        fVar11 = pfVar4[-2];
        if (fVar9 <= pfVar4[-2]) {
          fVar11 = fVar9;
        }
        fVar9 = fVar11;
        *pfVar2 = fVar9;
        if (fVar5 <= pfVar4[-1]) {
          fVar5 = pfVar4[-1];
        }
        pfVar2[3] = fVar5;
        if (pfVar4[-1] <= fVar15) {
          fVar15 = pfVar4[-1];
        }
        pfVar2[2] = fVar15;
        if (fVar14 <= *pfVar4) {
          fVar14 = *pfVar4;
        }
        pfVar2[5] = fVar14;
        if (*pfVar4 <= fVar16) {
          fVar16 = *pfVar4;
        }
        pfVar2[4] = fVar16;
        pfVar4 = pfVar4 + 3;
      } while (iVar6 < (int)uVar3);
    }
    fVar11 = fVar5 - fVar15;
    if (fVar5 - fVar15 <= fVar10 - fVar9) {
      fVar11 = fVar10 - fVar9;
    }
    if (fVar11 <= fVar14 - fVar16) {
      fVar11 = fVar14 - fVar16;
    }
    fVar11 = fVar11 * fVar8;
    *pfVar2 = fVar9 - fVar11;
    pfVar2[1] = fVar10 + fVar11;
    pfVar2[2] = fVar15 - fVar11;
    pfVar2[3] = fVar5 + fVar11;
    pfVar2[4] = fVar16 - fVar11;
    pfVar2[5] = fVar14 + fVar11;
    fVar10 = DAT_180b26e1c;
    if (((uint)pfVar2[0x2e] >> 0x11 & 1) == 0) {
      FUN_1808bf800(param_1 + 0x110,pfVar2);
      fVar10 = DAT_180b26e1c;
    }
  }
  FUN_1808bf210(param_1 + 0x110,param_1 + 0x58);
  FUN_180840df0(param_1);
  return 0;
}




/* FUN_180840890 @ 0x180840890 */

void FUN_180840890(longlong param_1,float *param_2)

{
  float *pfVar1;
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
  
  pfVar1 = param_2 + 3;
  fVar4 = param_2[2];
  fVar6 = param_2[2] - *(float *)(param_1 + 0x94);
  fVar5 = param_2[5];
  fVar9 = param_2[5] - *(float *)(param_1 + 0x94);
  uVar2 = *(undefined8 *)pfVar1;
  uVar3 = *(undefined8 *)param_2;
  fVar8 = (float)uVar3 - *(float *)(param_1 + 0x8c);
  fVar7 = (float)((ulonglong)uVar3 >> 0x20) - *(float *)(param_1 + 0x90);
  fVar10 = (float)uVar2 - *(float *)(param_1 + 0x8c);
  fVar11 = (float)((ulonglong)uVar2 >> 0x20) - *(float *)(param_1 + 0x90);
  *param_2 = fVar7 * *(float *)(param_1 + 0xd8) + fVar8 * *(float *)(param_1 + 0xd4) +
             fVar6 * *(float *)(param_1 + 0xdc);
  param_2[1] = fVar8 * *(float *)(param_1 + 0xe4) + fVar7 * *(float *)(param_1 + 0xe8) +
               fVar6 * *(float *)(param_1 + 0xec);
  param_2[2] = fVar7 * *(float *)(param_1 + 0xf8) + fVar8 * *(float *)(param_1 + 0xf4) +
               fVar6 * *(float *)(param_1 + 0xfc);
  *pfVar1 = fVar10 * *(float *)(param_1 + 0xd4) + fVar11 * *(float *)(param_1 + 0xd8) +
            fVar9 * *(float *)(param_1 + 0xdc);
  param_2[4] = fVar11 * *(float *)(param_1 + 0xe8) + fVar10 * *(float *)(param_1 + 0xe4) +
               fVar9 * *(float *)(param_1 + 0xec);
  param_2[5] = fVar11 * *(float *)(param_1 + 0xf8) + fVar10 * *(float *)(param_1 + 0xf4) +
               fVar9 * *(float *)(param_1 + 0xfc);
  FUN_1808c0090(param_1 + 0x110,FUN_180840ab0,param_2,param_2,pfVar1);
  *(undefined8 *)param_2 = uVar3;
  *(undefined8 *)pfVar1 = uVar2;
  param_2[5] = fVar5;
  param_2[2] = fVar4;
  param_2[8] = 0.0;
  param_2[9] = 0.0;
  return;
}




/* FUN_180840ab0 @ 0x180840ab0 */

bool FUN_180840ab0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  fVar4 = DAT_180b26e1c;
  fVar13 = param_2[1];
  fVar12 = *param_2;
  fVar10 = param_2[2];
  fVar1 = *(float *)(param_1 + 0xa4);
  fVar15 = (fVar12 * fVar1 + fVar13 * *(float *)(param_1 + 0xa8) +
           fVar10 * *(float *)(param_1 + 0xac)) - *(float *)(param_1 + 0xa0);
  fVar11 = (fVar1 * param_2[3] + *(float *)(param_1 + 0xa8) * param_2[4] +
           *(float *)(param_1 + 0xac) * param_2[5]) - *(float *)(param_1 + 0xa0);
  if (fVar15 < 0.0) {
LAB_180840b7e:
    if (fVar11 <= 0.0) {
      return true;
    }
  }
  else {
    if (0.0 <= fVar11) {
      return true;
    }
    if (fVar15 <= 0.0) goto LAB_180840b7e;
    if ((*(uint *)(param_1 + 0xb8) & 0x10000) == 0) {
      return true;
    }
  }
  fVar15 = fVar15 / (fVar15 - fVar11);
  uVar9 = *(uint *)(param_1 + 0xb8) & 0xffff;
  uVar7 = 0;
  if (uVar9 != 0) {
    lVar8 = 0;
    do {
      uVar6 = uVar7 + 1;
      lVar5 = 0;
      if ((int)uVar6 < (int)uVar9) {
        lVar5 = lVar8 + 1;
      }
      fVar11 = *(float *)(param_1 + 0xbc + lVar8 * 0xc);
      fVar2 = *(float *)(param_1 + 0xc4 + lVar8 * 0xc);
      fVar3 = *(float *)(param_1 + 0xc0 + lVar8 * 0xc);
      fVar14 = *(float *)(param_1 + 0xc4 + lVar5 * 0xc) - fVar2;
      fVar16 = *(float *)(param_1 + 0xc0 + lVar5 * 0xc) - fVar3;
      fVar17 = *(float *)(param_1 + 0xbc + lVar5 * 0xc) - fVar11;
    } while (((*(float *)(param_1 + 0xac) * fVar16 - fVar14 * *(float *)(param_1 + 0xa8)) *
              (((param_2[3] - fVar12) * fVar15 + fVar12) - fVar11) +
              (fVar14 * fVar1 - *(float *)(param_1 + 0xac) * fVar17) *
              (((param_2[4] - fVar13) * fVar15 + fVar13) - fVar3) +
              (*(float *)(param_1 + 0xa8) * fVar17 - fVar1 * fVar16) *
              (((param_2[5] - fVar10) * fVar15 + fVar10) - fVar2) <= 0.0) &&
            (lVar8 = lVar8 + 1, uVar7 = uVar6, (int)uVar6 < (int)uVar9));
  }
  if (uVar7 != *(ushort *)(param_1 + 0xb8)) {
    return true;
  }
  fVar13 = DAT_180b26e1c - *(float *)(param_1 + 0xb0);
  if ((*(uint *)(**(longlong **)(*(longlong *)(param_2 + 8) + 0x18) + 0x78) & 0x40000) == 0) {
    fVar13 = fVar13 * param_2[6];
    param_2[6] = fVar13;
    fVar12 = (fVar4 - *(float *)(param_1 + 0xb4)) * param_2[7];
  }
  else {
    fVar10 = param_2[6];
    fVar12 = DAT_180b26e1c - *(float *)(param_1 + 0xb4);
    if ((fVar10 <= fVar13) && ((fVar13 != fVar10 || (param_2[7] <= fVar12)))) goto LAB_180840dcc;
    param_2[6] = fVar13;
  }
  param_2[7] = fVar12;
  fVar10 = fVar13;
LAB_180840dcc:
  if (DAT_180b269d0 <= fVar10) {
    return true;
  }
  return DAT_180b269d0 < param_2[7] || DAT_180b269d0 == param_2[7];
}




/* FUN_180840df0 @ 0x180840df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180840df0(longlong param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = (*(float *)(param_1 + 0x60) + *(float *)(param_1 + 100)) * DAT_180b26c6c;
  fVar4 = (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60)) * DAT_180b26c6c;
  fVar2 = (*(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x5c)) * DAT_180b26c6c;
  fVar9 = (*(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x6c)) * DAT_180b26c6c;
  fVar8 = (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58)) * DAT_180b26c6c;
  fVar6 = (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68)) * DAT_180b26c6c;
  fVar7 = fVar9 * *(float *)(param_1 + 0xac) + fVar2 * *(float *)(param_1 + 0xa4) +
          fVar1 * *(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0x8c);
  uVar3 = (uint)_DAT_180b28950;
  fVar10 = fVar9 * *(float *)(param_1 + 0xcc) + fVar2 * *(float *)(param_1 + 0xc4) +
           fVar1 * *(float *)(param_1 + 200) + *(float *)(param_1 + 0x94);
  fVar5 = fVar9 * *(float *)(param_1 + 0xbc) + fVar2 * *(float *)(param_1 + 0xb4) +
          fVar1 * *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0x90);
  fVar9 = (float)(*(uint *)(param_1 + 0xb4) & uVar3) * fVar4 +
          (float)((uint)*(float *)(param_1 + 0xa4) & uVar3) * fVar8 +
          (float)(*(uint *)(param_1 + 0xc4) & uVar3) * fVar6;
  fVar2 = (float)(*(uint *)(param_1 + 0xb8) & uVar3) * fVar4 +
          (float)(*(uint *)(param_1 + 0xa8) & uVar3) * fVar8 +
          (float)(*(uint *)(param_1 + 200) & uVar3) * fVar6;
  fVar1 = (float)(*(uint *)(param_1 + 0xbc) & uVar3) * fVar4 +
          (float)(*(uint *)(param_1 + 0xac) & uVar3) * fVar8 +
          (float)(*(uint *)(param_1 + 0xcc) & uVar3) * fVar6;
  *(float *)(*(longlong *)(param_1 + 0x108) + 4) = fVar9 + fVar7;
  **(float **)(param_1 + 0x108) = fVar7 - fVar9;
  *(float *)(*(longlong *)(param_1 + 0x108) + 0xc) = fVar2 + fVar5;
  *(float *)(*(longlong *)(param_1 + 0x108) + 8) = fVar5 - fVar2;
  *(float *)(*(longlong *)(param_1 + 0x108) + 0x14) = fVar1 + fVar10;
  *(float *)(*(longlong *)(param_1 + 0x108) + 0x10) = fVar10 - fVar1;
  if (*(char *)(param_1 + 0x70) == '\0') {
    FUN_1808bf060(*(undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x1a0),
                  *(undefined8 *)(param_1 + 0x108));
  }
  else {
    FUN_1808c0100();
  }
  return;
}




/* FUN_1808410a0 @ 0x1808410a0 */

void FUN_1808410a0(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_2 - *(float *)(param_1 + 0x60);
  fVar3 = param_2[1] - *(float *)(param_1 + 100);
  fVar1 = param_2[2] - *(float *)(param_1 + 0x68);
  fVar3 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar1 = DAT_180b26e1c;
  fVar2 = DAT_180b26e1c;
  if (*(float *)(param_1 + 0x6c) < fVar3) {
    if (fVar3 < *(float *)(param_1 + 0x70)) {
      if (0.0 < *(float *)(param_1 + 0x74)) {
        fVar1 = (fVar3 - *(float *)(param_1 + 0x6c)) / *(float *)(param_1 + 0x74);
        fVar2 = DAT_180b26e1c - fVar1;
        fVar1 = powf(DAT_180b27244,fVar1 * DAT_180b27708);
      }
    }
    else {
      fVar1 = 0.0;
      fVar2 = 0.0;
    }
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar1;
  }
  if (param_4 != (float *)0x0) {
    *param_4 = fVar2;
  }
  return;
}




/* FUN_180841170 @ 0x180841170 */

void FUN_180841170(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    *param_1 = param_3 * *param_2;
    param_1[1] = param_3 * param_2[1];
    param_1[2] = param_3 * param_2[2];
    fVar1 = expf(param_3 * param_2[3]);
    param_1[3] = fVar1;
    param_1[4] = param_3 * param_2[4];
    param_1[5] = param_3 * param_2[5];
    param_1[6] = param_3 * param_2[6];
    fVar2 = expf(param_3 * param_2[7]);
    fVar1 = DAT_180a3b368;
    param_1[7] = fVar2;
    fVar2 = fVar1;
    if (0.0 < param_2[8]) {
      fVar2 = logf(param_2[8] * param_3);
      fVar2 = fVar2 * DAT_180b271b8;
    }
    param_1[8] = fVar2;
    fVar2 = expf(param_3 * param_2[9]);
    param_1[9] = fVar2;
    param_1[10] = param_3 * param_2[10];
    if (0.0 < param_2[0xb]) {
      fVar1 = logf(param_2[0xb] * param_3);
      fVar1 = fVar1 * DAT_180b271b8;
    }
    param_1[0xb] = fVar1;
  }
  return;
}




/* FUN_1808412c0 @ 0x1808412c0 */

undefined8
FUN_1808412c0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x60);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x68);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x6c);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x70);
  }
  return 0;
}




/* FUN_1808412f0 @ 0x1808412f0 */

undefined8 FUN_1808412f0(longlong param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined1 *)(param_1 + 0x5c);
  return 0;
}




/* FUN_180841310 @ 0x180841310 */

undefined8 FUN_180841310(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  *param_2 = *(undefined8 *)(param_1 + 0x18);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  param_2[2] = *(undefined8 *)(param_1 + 0x28);
  param_2[3] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x40);
  param_2[4] = *(undefined8 *)(param_1 + 0x38);
  param_2[5] = uVar1;
  return 0;
}




/* FUN_180841340 @ 0x180841340 */

undefined8 FUN_180841340(longlong *param_1,uint param_2,longlong param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int local_res10 [4];
  undefined4 local_res20 [2];
  longlong local_28 [2];
  
  if (3 < param_2) {
    return 0x1f;
  }
  *param_1 = param_3;
  *(uint *)(param_1 + 2) = param_2;
  if (param_1[1] != 0) {
    return 0;
  }
  uVar2 = FUN_18084c5a0(*(undefined8 *)(param_3 + 0x10e08),local_res10);
  if ((int)uVar2 == 0) {
    iVar4 = 0;
    iVar3 = iVar4;
    if (0 < local_res10[0]) {
      do {
        local_28[0] = 0;
        iVar1 = FUN_18084c520(*(undefined8 *)(*param_1 + 0x10e08),iVar3,local_res20);
        if (((iVar1 == 0) &&
            (iVar1 = FUN_18084c4b0(*(undefined8 *)(*param_1 + 0x10e08),local_res20[0],local_28),
            iVar1 == 0)) && (*(int *)(local_28[0] + 0x18) == 0x13)) {
          uVar2 = fmod_pluginfactory_create_18084d2f0(*(undefined8 *)(*param_1 + 0x10e08),local_28[0],0,param_1 + 1);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar3 = *(int *)(*param_1 + 0x11334);
          if (1000 < iVar3) goto switchD_180841446_default;
          if (iVar3 == 1000) {
switchD_180841446_caseD_3:
            iVar4 = 2;
          }
          else {
            switch(iVar3) {
            case 2:
              iVar4 = 1;
              break;
            case 3:
              goto switchD_180841446_caseD_3;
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
switchD_180841446_default:
          FUN_18083bde0(param_1[1],0,iVar4);
          uVar2 = FUN_18083c670(param_1[1],0xc,DAT_180a3b368);
          return uVar2;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_res10[0]);
    }
    uVar2 = 0x36;
  }
  return uVar2;
}




/* fmod_reverbi_release @ 0x1808414e0 */

undefined8 fmod_reverbi_release(longlong *param_1,char param_2)

{
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  if (param_1[10] != 0) {
    FUN_1808672b0();
  }
  if (param_2 != '\0') {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_reverbi.cpp",0x13a,1);
  }
  return 0;
}




/* FUN_180841560 @ 0x180841560 */

undefined8 FUN_180841560(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 8) != 0) {
    uVar1 = FUN_180836db0(*(longlong *)(param_1 + 8),0,0,4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return 0;
}




/* FUN_1808415b0 @ 0x1808415b0 */

undefined8 FUN_1808415b0(longlong param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_18083bc40(*(longlong *)(param_1 + 8),1);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),0,*param_2);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),1,param_2[1]);
        if ((int)uVar1 == 0) {
          uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),2,param_2[2]);
          if ((int)uVar1 == 0) {
            uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),3,param_2[3]);
            if ((int)uVar1 == 0) {
              uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),4,param_2[4]);
              if ((int)uVar1 == 0) {
                uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),5,param_2[5]);
                if ((int)uVar1 == 0) {
                  uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),6,param_2[6]);
                  if ((int)uVar1 == 0) {
                    uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),7,param_2[7]);
                    if ((int)uVar1 == 0) {
                      uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),8,param_2[8]);
                      if ((int)uVar1 == 0) {
                        uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),9,param_2[9]);
                        if ((int)uVar1 == 0) {
                          uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),10,param_2[10]);
                          if ((int)uVar1 == 0) {
                            uVar1 = FUN_18083c670(*(undefined8 *)(param_1 + 8),0xb,param_2[0xb]);
                            return uVar1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180841720 @ 0x180841720 */

void FUN_180841720(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  if ((param_1 != (float *)0x0) && (param_2 != (float *)0x0)) {
    fVar2 = 0.0;
    *param_1 = param_3 * *param_2 + *param_1;
    param_1[1] = param_3 * param_2[1] + param_1[1];
    param_1[2] = param_3 * param_2[2] + param_1[2];
    if (param_2[3] <= 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = logf(param_2[3]);
      fVar1 = fVar1 * param_3;
    }
    param_1[3] = fVar1 + param_1[3];
    param_1[4] = param_3 * param_2[4] + param_1[4];
    param_1[5] = param_3 * param_2[5] + param_1[5];
    param_1[6] = param_3 * param_2[6] + param_1[6];
    if (param_2[7] <= 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = logf(param_2[7]);
      fVar1 = fVar1 * param_3;
    }
    param_1[7] = fVar1 + param_1[7];
    fVar1 = expf(param_2[8] * DAT_180b26ad8);
    param_1[8] = fVar1 * param_3 + param_1[8];
    if (0.0 < param_2[9]) {
      fVar2 = logf(param_2[9]);
      fVar2 = fVar2 * param_3;
    }
    param_1[9] = fVar2 + param_1[9];
    param_1[10] = param_3 * param_2[5] + param_1[10];
    fVar2 = expf(param_2[0xb] * DAT_180b26ad8);
    param_1[0xb] = fVar2 * param_3 + param_1[0xb];
  }
  return;
}




/* FUN_180841890 @ 0x180841890 */

undefined8 * FUN_180841890(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0xd;
  *param_1 = &PTR_FUN_180a3b268;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0;
  param_1[0x29] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)((longlong)param_1 + 0x119) = 0;
  return param_1;
}




/* FUN_1808418f0 @ 0x1808418f0 */

void FUN_1808418f0(undefined8 *param_1)

{
  char cVar1;
  
  FUN_180842e20(param_1 + 0x22);
  if ((param_1[0x27] != 0) && (*(int *)(param_1 + 0x28) != -1)) {
    *(undefined8 *)(param_1[0x27] + 0x10 + (longlong)*(int *)(param_1 + 0x28) * 8) = param_1[0x22];
  }
  *(undefined1 *)(param_1 + 0x23) = 1;
  FUN_180842bd0(param_1[0x26]);
  cVar1 = *(char *)(param_1 + 0x23);
  while (cVar1 != '\0') {
    if (param_1[0x25] != 0) {
      FUN_180842c00();
    }
    if (*(char *)(param_1 + 0x23) != '\0') {
      if ((code *)param_1[0x29] == (code *)0x0) {
        (**(code **)*param_1)(param_1);
      }
      else {
        (*(code *)param_1[0x29])(param_1[0x24]);
      }
      if (*(int *)((longlong)param_1 + 0x11c) != 0) {
        FUN_180842ec0();
      }
    }
    if (*(char *)((longlong)param_1 + 0x119) == '\0') break;
    cVar1 = *(char *)(param_1 + 0x23);
  }
  if ((param_1[0x27] != 0) && (*(int *)(param_1 + 0x28) != -1)) {
    *(undefined8 *)(param_1[0x27] + 0x10 + (longlong)*(int *)(param_1 + 0x28) * 8) = 0;
  }
  FUN_180842bd0(param_1[0x26]);
  return;
}




/* FUN_1808419f0 @ 0x1808419f0 */

undefined8 FUN_1808419f0(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  
  if (*(char *)(param_1 + 0x118) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 0x119) != '\0') {
    *(undefined1 *)(param_1 + 0x118) = 0;
  }
  if ((*(longlong *)(param_1 + 0x128) != 0) && (uVar1 = FUN_180842bd0(), (int)uVar1 != 0)) {
    return uVar1;
  }
  uVar1 = FUN_180842c00(*(undefined8 *)(param_1 + 0x130));
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (*(longlong *)(param_1 + 0x128) != 0) {
    uVar1 = FUN_180842bb0();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined8 *)(param_1 + 0x128) = 0;
  }
  uVar1 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x130));
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  *(undefined8 *)(param_1 + 0x130) = 0;
  uVar1 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x108));
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  lVar2 = *(longlong *)(param_1 + 0x138);
  if (lVar2 == 0) {
    pcVar3 = *(code **)(PTR_DAT_180ceb350 + 8);
    if ((pcVar3 == (code *)0x0) || ((*(uint *)(PTR_DAT_180ceb350 + 0x10) & 0x200) == 0))
    goto LAB_180841afa;
    uVar1 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x18);
    lVar2 = 0;
  }
  else {
    pcVar3 = *(code **)(lVar2 + 0x11230);
    if ((pcVar3 == (code *)0x0) || ((*(uint *)(lVar2 + 0x11238) & 0x200) == 0)) goto LAB_180841afa;
    uVar1 = *(undefined8 *)(lVar2 + 0x11068);
  }
  (*pcVar3)(lVar2,0x200,*(undefined8 *)(param_1 + 0x108),param_1 + 8,uVar1);
LAB_180841afa:
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  return 0;
}




/* FUN_180841b20 @ 0x180841b20 */

undefined8
FUN_180841b20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,int param_5,
             char param_6,undefined4 param_7,undefined8 param_8,undefined1 param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  lVar3 = (longlong)param_5;
  if (param_5 == -1) {
    uVar2 = 0;
    uVar5 = 0xffff7ffd;
    uVar6 = 0x20000;
  }
  else {
    uVar2 = *(undefined8 *)(PTR_DAT_180ceb350 + lVar3 * 8 + 0x48);
    uVar5 = *(undefined4 *)(PTR_DAT_180ceb350 + lVar3 * 4 + 0xb0);
    uVar6 = *(undefined4 *)(PTR_DAT_180ceb350 + lVar3 * 4 + 0xe4);
  }
  *(undefined4 *)(param_1 + 0x11c) = param_7;
  *(undefined1 *)(param_1 + 0x119) = param_9;
  *(undefined8 *)(param_1 + 0x148) = param_3;
  *(undefined8 *)(param_1 + 0x120) = param_4;
  *(undefined8 *)(param_1 + 0x138) = param_8;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(int *)(param_1 + 0x140) = param_5;
  uVar1 = FUN_180842b70(param_1 + 0x130);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if ((param_6 != (char)uVar1) && (uVar1 = FUN_180842b70(param_1 + 0x128), (int)uVar1 != 0)) {
    return uVar1;
  }
  FUN_1808457a0(param_1 + 8,param_2,0x100);
  uVar2 = fmod_os_get_processor(param_1 + 8,FUN_1808418f0,param_1,uVar2,CONCAT44(uVar7,uVar5),uVar6,
                        (undefined8 *)(param_1 + 0x108));
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_180842c00(*(undefined8 *)(param_1 + 0x130));
  if ((int)uVar2 == 0) {
    lVar3 = *(longlong *)(param_1 + 0x138);
    if (lVar3 == 0) {
      pcVar4 = *(code **)(PTR_DAT_180ceb350 + 8);
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      if ((PTR_DAT_180ceb350[0x10] & 8) == 0) {
        return 0;
      }
      uVar2 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x18);
      lVar3 = 0;
    }
    else {
      pcVar4 = *(code **)(lVar3 + 0x11230);
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      if ((*(byte *)(lVar3 + 0x11238) & 8) == 0) {
        return 0;
      }
      uVar2 = *(undefined8 *)(lVar3 + 0x11068);
    }
    (*pcVar4)(lVar3,8,*(undefined8 *)(param_1 + 0x108),param_1 + 8,uVar2);
    return 0;
  }
  return uVar2;
}




/* FUN_180841cd0 @ 0x180841cd0 */

undefined8 FUN_180841cd0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong local_res10 [3];
  
  FUN_180842e20(local_res10);
  lVar3 = 0;
  lVar1 = lVar3;
  do {
    if (local_res10[0] == *(longlong *)(param_1 + lVar1 * 8)) {
      return 1;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < 0xd);
  if (local_res10[0] != *(longlong *)(PTR_DAT_180ceb350 + 0x40)) {
    plVar2 = (longlong *)(PTR_DAT_180ceb350 + 0x130);
    while (local_res10[0] != *plVar2) {
      lVar3 = lVar3 + 1;
      plVar2 = plVar2 + 1;
      if (4 < lVar3) {
        return 0;
      }
    }
  }
  return 1;
}




/* FUN_180841d40 @ 0x180841d40 */

undefined8 FUN_180841d40(int param_1,longlong param_2,int param_3,int param_4)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1;
  if (param_1 < 0xd) {
    if (param_2 == 0x4000000000000000) {
      param_2 = 0;
      switch(param_1) {
      case 0:
        param_2 = 0x4000000000000001;
        break;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
        param_2 = 0x4000000000000003;
        break;
      case 8:
        param_2 = 0x4000000000000002;
      }
    }
    *(longlong *)(PTR_DAT_180ceb350 + lVar1 * 8 + 0x48) = param_2;
    if (param_3 == -0x8001) {
      param_3 = 0;
      switch(param_1) {
      case 0:
        param_3 = -0x8006;
        break;
      case 1:
        param_3 = -0x8007;
        break;
      case 2:
      case 0xb:
      case 0xc:
        param_3 = -0x8005;
        break;
      case 3:
      case 4:
      case 5:
        param_3 = -0x8004;
        break;
      case 6:
        param_3 = -0x8002;
        break;
      case 7:
      case 8:
      case 9:
      case 10:
        param_3 = -0x8003;
      }
    }
    *(int *)(PTR_DAT_180ceb350 + lVar1 * 4 + 0xb0) = param_3;
    if (param_4 == 0) {
      param_4 = 0;
      switch(param_1) {
      case 0:
        param_4 = 0x14000;
        break;
      case 1:
      case 5:
      case 0xb:
      case 0xc:
        param_4 = 0x4000;
        break;
      case 2:
      case 8:
      case 9:
      case 10:
        param_4 = 0x18000;
        break;
      case 3:
        param_4 = 0x10000;
        break;
      case 4:
        param_4 = 0x1c000;
        break;
      case 6:
        param_4 = 0xc000;
        break;
      case 7:
        param_4 = 0x20000;
      }
    }
    *(int *)(PTR_DAT_180ceb350 + lVar1 * 4 + 0xe4) = param_4;
    return 0;
  }
  return 0x1f;
}




/* FUN_180841f20 @ 0x180841f20 */

undefined1 FUN_180841f20(void)

{
  return DAT_180d17f10;
}




/* fmod_os_get_num_cores @ 0x180841f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_os_get_num_cores(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  HANDLE pvVar3;
  undefined1 auStackY_248 [32];
  WCHAR local_218 [255];
  undefined2 local_1a;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_248;
  pcVar1 = (code *)*param_1;
  uVar2 = param_1[1];
  if (DAT_180d17f20 != (code *)0x0) {
    local_1a = 0;
    MultiByteToWideChar(0xfde9,0,(LPCSTR)param_1[2],-1,local_218,0xff);
    pvVar3 = GetCurrentThread();
    (*DAT_180d17f20)(pvVar3,local_218);
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                0x298);
  CoInitializeEx((LPVOID)0x0,2);
  (*pcVar1)(uVar2);
  CoUninitialize();
  _endthreadex(0);
  return 0;
}




/* FUN_180842020 @ 0x180842020 */

undefined8 FUN_180842020(longlong param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *(DWORD *)(param_1 + 8) = DVar1;
  return 0;
}




/* fmod_os_get_time @ 0x180842040 */

undefined8 fmod_os_get_time(LPWSTR param_1,LPCSTR param_2)

{
  LPWSTR pWVar1;
  LPWSTR pWVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  pWVar1 = param_1 + 0x100;
  uVar4 = 0;
  if (*(longlong *)pWVar1 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)pWVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                  0xf9,1);
    pWVar1[0] = L'\0';
    pWVar1[1] = L'\0';
    pWVar1[2] = L'\0';
    pWVar1[3] = L'\0';
  }
  uVar6 = 0;
  uVar5 = 0;
  iVar3 = MultiByteToWideChar(0xfde9,8,param_2,-1,(LPWSTR)0x0,0);
  if (iVar3 == 0) {
    uVar4 = 0x1c;
  }
  else {
    pWVar2 = param_1 + 0x104;
    if (0xff < iVar3) {
      param_1 = (LPWSTR)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3 * 2,
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                                      ,0x10b,uVar5 & 0xffffffff00000000,uVar6 & 0xffffff00,1);
      *(LPWSTR *)pWVar1 = param_1;
    }
    *(LPWSTR *)pWVar2 = param_1;
    iVar3 = MultiByteToWideChar(0xfde9,0,param_2,-1,param_1,iVar3);
    if (iVar3 == 0) {
      uVar4 = 0x1c;
    }
  }
  return uVar4;
}




/* FUN_180842160 @ 0x180842160 */

/* WARNING: Removing unreachable block (ram,0x0001808421ef) */
/* WARNING: Removing unreachable block (ram,0x000180842195) */
/* WARNING: Removing unreachable block (ram,0x000180842180) */

bool FUN_180842160(uint param_1)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte in_XCR0;
  
  if (DAT_180d17f50 == 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    uVar6 = 0;
    uVar7 = uVar6;
    if (0 < *piVar1) {
      lVar2 = cpuid_Version_info(1);
      uVar3 = *(uint *)(lVar2 + 0xc);
      if (((*(uint *)(lVar2 + 8) & 0x6000000) == 0x6000000) && ((uVar3 & 1) != 0)) {
        uVar6 = 1;
      }
      if ((uVar3 >> 0xc & 1) != 0) {
        uVar6 = uVar6 | 0x10;
      }
      uVar7 = uVar6;
      if ((uVar3 & 0x18000000) == 0x18000000) {
        uVar4 = xinuse(0);
        bVar5 = in_XCR0 & (byte)uVar4;
        if (((bVar5 & 6) == 6) && (uVar7 = uVar6 | 2, 6 < *piVar1)) {
          lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
          if ((*(uint *)(lVar2 + 4) & 0x20) != 0) {
            uVar7 = uVar6 | 6;
          }
          if (((*(uint *)(lVar2 + 4) >> 0x10 & 1) != 0) && ((bVar5 & 0xe0) == 0xe0)) {
            uVar7 = uVar7 | 8;
          }
        }
      }
    }
    DAT_180d17f50 = uVar7 | 0x40;
  }
  return (DAT_180d17f50 >> (param_1 & 0x1f) & 1) != 0;
}




/* FUN_180842240 @ 0x180842240 */

undefined8 FUN_180842240(undefined1 *param_1)

{
  longlong lVar1;
  DWORD DVar2;
  
  lVar1 = DAT_180d17f08;
  if (*(int *)(DAT_180d17f08 + 8) != 0) {
    DVar2 = timeGetTime();
    if (1000 < DVar2 - *(int *)(lVar1 + 8)) {
      *(undefined4 *)(lVar1 + 8) = 0;
      *param_1 = 1;
      return 0;
    }
  }
  *param_1 = 0;
  return 0;
}




/* fmod_os_get_thread_id @ 0x1808422a0 */

undefined8 fmod_os_get_thread_id(undefined8 *param_1,char param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_2 == '\0') {
    lpCriticalSection =
         (LPCRITICAL_SECTION)
         FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                       ,0x30b,0x200000,0,1);
    if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
      return 0x26;
    }
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_180d17f28;
  }
  InitializeCriticalSection(lpCriticalSection);
  *param_1 = lpCriticalSection;
  return 0;
}




/* FUN_180842320 @ 0x180842320 */

undefined8 FUN_180842320(LPCRITICAL_SECTION param_1)

{
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    return 0x1c;
  }
  EnterCriticalSection(param_1);
  return 0;
}




/* fmod_os_sleep @ 0x180842340 */

undefined8 fmod_os_sleep(LPCRITICAL_SECTION param_1,char param_2)

{
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    return 0x1c;
  }
  if (param_1->LockCount != -1) {
    GetCurrentThreadId();
  }
  DeleteCriticalSection(param_1);
  if (param_2 == '\0') {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                  0x32b,1);
  }
  return 0;
}




/* FUN_1808423c0 @ 0x1808423c0 */

undefined8 FUN_1808423c0(LPCRITICAL_SECTION param_1)

{
  if (param_1 == (LPCRITICAL_SECTION)0x0) {
    return 0x1c;
  }
  LeaveCriticalSection(param_1);
  return 0;
}




/* FUN_1808423e0 @ 0x1808423e0 */

undefined8 FUN_1808423e0(HANDLE param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  
  BVar1 = CloseHandle(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = 0xd;
  }
  return uVar2;
}




/* fmod_os_init @ 0x180842400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HANDLE fmod_os_init(undefined8 param_1,int param_2,DWORD *param_3,undefined8 *param_4)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  undefined1 auStackY_298 [32];
  LARGE_INTEGER local_258 [2];
  WCHAR local_248 [256];
  longlong local_48;
  LPCWSTR local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_298;
  local_40 = local_248;
  DVar2 = 0;
  local_48 = 0;
  local_248[0] = L'\0';
  uVar1 = fmod_os_get_time(local_248,param_1);
  pvVar4 = (HANDLE)(ulonglong)uVar1;
  if (uVar1 != 0) goto LAB_180842525;
  local_258[0].QuadPart = 0;
  if (param_2 == 0) {
    pvVar4 = CreateFileW(local_40,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar4 == (HANDLE)0xffffffffffffffff) {
      DVar2 = GetLastError();
      if ((DVar2 - 2 < 2) || (DVar2 == 0x7b)) {
        pvVar4 = (HANDLE)0x12;
      }
      else {
        pvVar4 = (HANDLE)0xd;
      }
      goto LAB_180842525;
    }
    BVar3 = GetFileSizeEx(pvVar4,local_258);
    if (BVar3 == 0) {
      pvVar4 = (HANDLE)0xd;
      goto LAB_180842525;
    }
LAB_180842519:
    DVar2 = local_258[0].s.LowPart;
  }
  else {
    pvVar4 = (HANDLE)0x0;
    if (param_2 == 1) {
      pvVar4 = CreateFileW(local_40,0x40000000,1,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffffffffffff) {
        pvVar4 = (HANDLE)0xd;
        goto LAB_180842525;
      }
      goto LAB_180842519;
    }
  }
  *param_4 = pvVar4;
  *param_3 = DVar2;
  pvVar4 = (HANDLE)0x0;
LAB_180842525:
  if (local_48 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_48,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                  0xf1);
  }
  return pvVar4;
}




/* FUN_180842580 @ 0x180842580 */

undefined8 FUN_180842580(HANDLE param_1,LPVOID param_2,DWORD param_3,DWORD *param_4)

{
  BOOL BVar1;
  undefined8 uVar2;
  DWORD local_res20 [2];
  
  uVar2 = 0;
  *param_4 = 0;
  local_res20[0] = 0;
  BVar1 = ReadFile(param_1,param_2,param_3,local_res20,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    return 0xd;
  }
  *param_4 = local_res20[0];
  if (local_res20[0] != param_3) {
    uVar2 = 0x10;
  }
  return uVar2;
}




/* FUN_1808425f0 @ 0x1808425f0 */

undefined4 FUN_1808425f0(HANDLE param_1,LONG param_2)

{
  DWORD DVar1;
  undefined4 uVar2;
  LONG local_res18 [4];
  
  local_res18[0] = 0;
  DVar1 = SetFilePointer(param_1,param_2,local_res18,0);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = 0xd;
  }
  return uVar2;
}




/* FUN_180842620 @ 0x180842620 */

undefined8 FUN_180842620(HANDLE param_1,LPCVOID param_2,DWORD param_3,char param_4)

{
  BOOL BVar1;
  undefined8 uVar2;
  DWORD local_18 [4];
  
  uVar2 = 0;
  local_18[0] = 0;
  BVar1 = WriteFile(param_1,param_2,param_3,local_18,(LPOVERLAPPED)0x0);
  if ((BVar1 == 0) || (local_18[0] != param_3)) {
    uVar2 = 0xd;
  }
  else if (param_4 == '\0') {
    uVar2 = 0;
  }
  else {
    BVar1 = FlushFileBuffers(param_1);
    if (BVar1 == 0) {
      uVar2 = 0xd;
    }
  }
  return uVar2;
}




/* fmod_os_set_thread_name @ 0x1808426a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_os_set_thread_name(void)

{
  int iVar1;
  HRESULT HVar2;
  undefined8 uVar3;
  undefined1 auStackY_268 [32];
  WCHAR local_228 [256];
  LPWSTR local_28;
  WCHAR *local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_268;
  if (DAT_180d17f00 == (longlong *)0x0) {
    iVar1 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,
                             &DAT_180d17f00);
    if (iVar1 == -0x7ffbfe10) {
      HVar2 = CoInitializeEx((LPVOID)0x0,2);
      if (-1 < HVar2) {
        iVar1 = CoCreateInstance((IID *)&DAT_180a3bc70,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_180a3bc80,
                                 &DAT_180d17f00);
        goto LAB_18084272e;
      }
    }
    else {
LAB_18084272e:
      if (-1 < iVar1) goto LAB_180842736;
    }
LAB_18084280d:
    uVar3 = 0x33;
  }
  else {
LAB_180842736:
    DAT_180d17f08 =
         (undefined8 *)
         FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                       ,0x6b);
    if (DAT_180d17f08 == (undefined8 *)0x0) {
      DAT_180d17f08 = (undefined8 *)0x0;
      return 0x26;
    }
    *(undefined4 *)(DAT_180d17f08 + 1) = 0;
    *DAT_180d17f08 = &PTR_FUN_180a3bc30;
    iVar1 = (**(code **)(*DAT_180d17f00 + 0x30))(DAT_180d17f00,DAT_180d17f08);
    if (iVar1 == -0x7ff8fbdc) {
      DAT_180d17f10 = 0;
    }
    else {
      DAT_180d17f10 = 1;
      if (iVar1 < 0) goto LAB_18084280d;
    }
    local_20 = local_228;
    local_28 = (LPWSTR)0x0;
    local_228[0] = L'\0';
    iVar1 = MultiByteToWideChar(0xfde9,8,"KernelBase.dll",-1,(LPWSTR)0x0,0);
    if (iVar1 != 0) {
      if (iVar1 < 0x100) {
        local_20 = local_228;
      }
      else {
        local_20 = (WCHAR *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar1 * 2,
                                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                                          ,0x10b);
        local_28 = local_20;
      }
      iVar1 = MultiByteToWideChar(0xfde9,0,"KernelBase.dll",-1,local_20,iVar1);
      if (iVar1 != 0) {
        DAT_180d17f18 = LoadLibraryW(local_20);
        if (DAT_180d17f18 != (HMODULE)0x0) {
          if (local_28 != (LPWSTR)0x0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_28,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                          ,0xf1);
          }
          DAT_180d17f20 = GetProcAddress(DAT_180d17f18,"SetThreadDescription");
          return 0;
        }
        GetLastError();
      }
    }
    if (local_28 != (LPWSTR)0x0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_28,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                    ,0xf1);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180842960 @ 0x180842960 */

undefined8 FUN_180842960(HMODULE param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  
  BVar1 = FreeLibrary(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180842980 @ 0x180842980 */

undefined8 FUN_180842980(HMODULE param_1,LPCSTR param_2,undefined8 *param_3)

{
  FARPROC pFVar1;
  undefined8 uVar2;
  
  pFVar1 = GetProcAddress(param_1,param_2);
  uVar2 = 0;
  *param_3 = pFVar1;
  if (pFVar1 == (FARPROC)0x0) {
    uVar2 = 0xd;
  }
  return uVar2;
}




/* fmod_os_get_current_thread @ 0x1808429b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_os_get_current_thread(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  DWORD DVar2;
  HMODULE pHVar3;
  undefined1 auStack_258 [32];
  undefined1 local_238;
  WCHAR local_228 [256];
  longlong local_28;
  LPCWSTR local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  local_20 = local_228;
  local_28 = 0;
  local_228[0] = L'\0';
  iVar1 = fmod_os_get_time(local_228,param_1);
  if (iVar1 == 0) {
    pHVar3 = LoadLibraryW(local_20);
    *param_2 = pHVar3;
    iVar1 = 0;
    if (pHVar3 == (HMODULE)0x0) {
      DVar2 = GetLastError();
      if (DVar2 == 0x7e) {
        iVar1 = 0x12;
      }
      else {
        iVar1 = 0xd;
      }
    }
  }
  if (local_28 != 0) {
    local_238 = 1;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_28,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                  0xf1);
  }
  return iVar1;
}




/* FUN_180842a90 @ 0x180842a90 */

void FUN_180842a90(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180842a93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  malloc((longlong)param_1);
  return;
}




/* free @ 0x180842aa0 */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x000180842aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}




/* FUN_180842ab0 @ 0x180842ab0 */

void FUN_180842ab0(void *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180842ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  realloc(param_1,(longlong)param_2);
  return;
}




/* fmod_os_yield @ 0x180842ac0 */

undefined8 fmod_os_yield(void)

{
  if (DAT_180d17f18 != (HMODULE)0x0) {
    FreeLibrary(DAT_180d17f18);
    DAT_180d17f18 = (HMODULE)0x0;
  }
  if (DAT_180d17f08 != 0) {
    (**(code **)(*DAT_180d17f00 + 0x38))();
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),DAT_180d17f08,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp",
                  0x99,1);
    DAT_180d17f08 = 0;
  }
  if (DAT_180d17f00 != (longlong *)0x0) {
    (**(code **)(*DAT_180d17f00 + 0x10))();
    DAT_180d17f00 = (longlong *)0x0;
  }
  return 0;
}




/* FUN_180842b60 @ 0x180842b60 */

undefined8 FUN_180842b60(undefined4 param_1)

{
  MXCSR = param_1;
  return 0;
}




/* FUN_180842b70 @ 0x180842b70 */

undefined8 FUN_180842b70(undefined8 *param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateSemaphoreA((LPSECURITY_ATTRIBUTES)0x0,0,0xffff,(LPCSTR)0x0);
  if (pvVar1 == (HANDLE)0x0) {
    return 0x1c;
  }
  *param_1 = pvVar1;
  return 0;
}




/* FUN_180842bb0 @ 0x180842bb0 */

undefined8 FUN_180842bb0(HANDLE param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  
  BVar1 = CloseHandle(param_1);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180842bd0 @ 0x180842bd0 */

undefined8 FUN_180842bd0(HANDLE param_1)

{
  BOOL BVar1;
  undefined8 uVar2;
  
  BVar1 = ReleaseSemaphore(param_1,1,(LPLONG)0x0);
  uVar2 = 0;
  if (BVar1 == 0) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180842c00 @ 0x180842c00 */

undefined8 FUN_180842c00(HANDLE param_1)

{
  DWORD DVar1;
  undefined8 uVar2;
  
  DVar1 = WaitForSingleObject(param_1,0xffffffff);
  uVar2 = 0;
  if (DVar1 == 0xffffffff) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180842c30 @ 0x180842c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180842c30(uint *param_1)

{
  undefined1 auStack_218 [24];
  uint local_200;
  uint local_1fc;
  
  _fxsave(auStack_218);
  *param_1 = local_200;
  if (local_1fc == 0) {
    local_1fc = 0;
  }
  if ((local_1fc & 0x40) != 0) {
    local_200 = local_200 | 0x40;
  }
  MXCSR = local_200 | 0x8800;
  return 0;
}




/* fmod_os_get_processor @ 0x180842ca0 */

undefined8
fmod_os_get_processor(undefined8 param_1,undefined8 param_2,undefined8 param_3,DWORD_PTR param_4,
             uint param_5,uint param_6,undefined8 *param_7)

{
  BOOL BVar1;
  undefined8 *_ArgList;
  undefined8 uVar2;
  HANDLE hThread;
  DWORD_PTR DVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong dwThreadAffinityMask;
  ulonglong in_stack_ffffffffffffffe0;
  
  uVar5 = 0;
  _ArgList = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\platforms\\win\\src\\fmod_os_misc.cpp"
                           ,0x2b2,0,in_stack_ffffffffffffffe0 & 0xffffffffffffff00,1);
  if (_ArgList == (undefined8 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    _ArgList[2] = param_1;
    *_ArgList = param_2;
    _ArgList[1] = param_3;
    hThread = (HANDLE)_beginthreadex((void *)0x0,param_6,fmod_os_get_num_cores,_ArgList,0,(uint *)0x0);
    if (hThread != (HANDLE)0x0) {
      if (param_5 == 0xffff7ffe) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = uVar5;
        if (param_5 != 0xffff7ffd) {
          if (param_5 == 0xffff7ffc) {
            uVar4 = 1;
          }
          else if (param_5 == 0xffff7ffb) {
            uVar4 = 2;
          }
          else {
            uVar4 = 0xf;
            if (param_5 != 0xffff7ffa) {
              if (param_5 == 0xffff7ff9) {
                param_5 = 0xf;
              }
              uVar4 = (ulonglong)param_5;
            }
          }
        }
      }
      dwThreadAffinityMask = uVar5;
      if (((param_4 != 0x4000000000000001) && (param_4 != 0x4000000000000002)) &&
         (dwThreadAffinityMask = param_4, param_4 == 0x4000000000000003)) {
        dwThreadAffinityMask = uVar5;
      }
      BVar1 = SetThreadPriority(hThread,(int)uVar4);
      if ((BVar1 != 0) &&
         ((dwThreadAffinityMask == 0 ||
          (DVar3 = SetThreadAffinityMask(hThread,dwThreadAffinityMask), DVar3 != 0)))) {
        *param_7 = hThread;
        return 0;
      }
    }
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180842e20 @ 0x180842e20 */

undefined8 FUN_180842e20(ulonglong *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  *param_1 = (ulonglong)DVar1;
  return 0;
}




/* FUN_180842e40 @ 0x180842e40 */

undefined8 FUN_180842e40(DWORD *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  return 0;
}




/* FUN_180842e60 @ 0x180842e60 */

undefined8 FUN_180842e60(int *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  LARGE_INTEGER local_res10;
  LARGE_INTEGER local_res18 [2];
  
  BVar1 = QueryPerformanceCounter(&local_res10);
  if (BVar1 != 0) {
    QueryPerformanceFrequency(local_res18);
    *param_1 = (int)((local_res10.QuadPart * 1000000) / local_res18[0].QuadPart);
    return 0;
  }
  DVar2 = timeGetTime();
  *param_1 = DVar2 * 1000;
  return 0;
}




/* FUN_180842ec0 @ 0x180842ec0 */

undefined8 FUN_180842ec0(DWORD param_1)

{
  Sleep(param_1);
  return 0;
}




/* FUN_180842ee0 @ 0x180842ee0 */

undefined8 * FUN_180842ee0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  param_1[3] = 0;
  param_1[2] = puVar1;
  *puVar1 = puVar1;
  *param_1 = &PTR_FUN_180a3bd08;
  *(undefined4 *)((longlong)param_1 + 0x194) = 3;
  return param_1;
}




/* FUN_180842f10 @ 0x180842f10 */

undefined8 * FUN_180842f10(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3bd08;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_file_close @ 0x180842f40 */

undefined8 fmod_file_close(longlong param_1)

{
  longlong lVar1;
  void *_Src;
  void *_Dst;
  
  lVar1 = *(longlong *)(param_1 + 0x1e8);
  _Src = *(void **)(param_1 + 0x1e0);
  _Dst = (void *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                               *(int *)(param_1 + 0x15c) + 1,
                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x6d0,
                               0);
  *(void **)(param_1 + 0x1e8) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0x26;
  }
  *(void **)(param_1 + 0x1e0) = _Dst;
  if (_Src != (void *)0x0) {
    memcpy(_Dst,_Src,(ulonglong)*(uint *)(param_1 + 0x15c));
  }
  if (lVar1 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x6df,1);
  }
  return 0;
}




/* FUN_180843010 @ 0x180843010 */

void FUN_180843010(longlong *param_1)

{
  *(undefined1 *)((longlong)param_1 + 0x3c) = 1;
                    /* WARNING: Could not recover jumptable at 0x00018084301e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x34);
  return;
}




/* FUN_180843030 @ 0x180843030 */

ulonglong FUN_180843030(longlong param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x180);
  if ((uVar2 != 0) && (1 < uVar2 - 0xf)) {
    return (ulonglong)uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x16c);
  if ((*(uint *)(param_1 + 0x170) < uVar2) ||
     (((*(uint *)(param_1 + 0x164) < *(uint *)(param_1 + 0x15c) &&
       ((*(uint *)(param_1 + 0x194) & 0xa0) == 0)) &&
      (uVar2 = *(uint *)(param_1 + 0x16c),
      uVar2 < (uint)(*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x164)))))) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x16c);
    iVar1 = (int)((((float)*(uint *)(param_1 + 0x174) - (float)uVar2) /
                  (float)*(uint *)(param_1 + 0x15c)) * DAT_180b273b0);
    *(int *)(param_1 + 0x17c) = iVar1;
    if ((iVar1 < 0) || (*(int *)(param_1 + 0x160) != 0)) {
      *(undefined4 *)(param_1 + 0x17c) = 0;
    }
    uVar5 = (*(int *)(param_1 + 0x170) + -1 + (*(uint *)(param_1 + 0x164) - uVar2)) /
            *(uint *)(param_1 + 0x164);
  }
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 0) {
    if (uVar5 == 2) goto LAB_1808431b3;
  }
  else if ((int)uVar5 < 3) {
    uVar5 = 0xffffffff;
    *(uint *)(param_1 + 0x170) = uVar2 - *(int *)(param_1 + 0x158);
    *(int *)(param_1 + 0x174) = iVar1;
  }
  else {
    *(int *)(param_1 + 0x160) = 0;
  }
  if ((*(uint *)(param_1 + 0x194) & 8) != 0) {
    *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) | 0x10;
    iVar1 = *(int *)(param_1 + 400);
    while (iVar1 != 0) {
      FUN_180842ec0(10);
      iVar1 = *(int *)(param_1 + 400);
    }
    *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) & 0xffffffef;
  }
LAB_1808431b3:
  if ((uVar5 == 1) && (*(uint *)(param_1 + 0x164) < *(uint *)(param_1 + 0x15c))) {
    iVar1 = *(int *)(param_1 + 400);
    while (iVar1 != 0) {
      FUN_180842ec0(10);
      iVar1 = *(int *)(param_1 + 400);
    }
    *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) | 0x28;
    *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x170);
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x164);
    *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + 1;
  }
  else if (((*(uint *)(param_1 + 0x15c) <= *(uint *)(param_1 + 0x164)) || (uVar5 != 2)) &&
          ((*(uint *)(param_1 + 0x15c) != *(uint *)(param_1 + 0x164) || (uVar5 != 1)))) {
    if ((uVar5 == 0) ||
       (((*(uint *)(param_1 + 0x194) & 1) == 0 || (uVar3 = FUN_1808448b0(param_1), (int)uVar3 == 0))
       )) {
      uVar4 = FUN_1808436b0(param_1,1);
      uVar3 = uVar4 & 0xffffffff;
      if ((uVar4 & 0xffffffef) == 0) {
        uVar2 = *(uint *)(param_1 + 0x164);
        *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) & 0xffffffef;
        if (((*(uint *)(param_1 + 0x15c) == uVar2) && ((int)uVar4 == 0x10)) &&
           (*(int *)(param_1 + 0x20) == -1)) {
          return uVar4 & 0xffffffff;
        }
        *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x170);
        *(uint *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + uVar2;
        if (uVar2 <= *(uint *)(param_1 + 0x158)) {
          uVar2 = FUN_1808436b0(param_1,CONCAT71((int7)(uVar3 >> 8),1));
          uVar3 = (ulonglong)uVar2;
          if ((uVar2 & 0xffffffef) == 0) {
            *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x170);
            *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x164);
            *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) & 0xffffffef;
          }
          else if (uVar2 == 0xf) {
            *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) | 0x10;
            return 0xf;
          }
        }
      }
      else {
        uVar3 = uVar4;
        if ((int)uVar4 == 0xf) {
          *(uint *)(param_1 + 0x194) = *(uint *)(param_1 + 0x194) | 0x10;
          return uVar4;
        }
      }
    }
    return uVar3;
  }
  return 0;
}




/* fmod_file_read @ 0x180843360 */

undefined4 fmod_file_read(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  longlong *plVar5;
  
  *(undefined1 *)((longlong)param_1 + 0x3c) = 1;
  (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x34);
  if ((*(uint *)((longlong)param_1 + 0x194) & 8) != 0) {
    iVar2 = (int)param_1[0x32];
    while (iVar2 != 0) {
      FUN_180842ec0(10);
      iVar2 = (int)param_1[0x32];
    }
  }
  if (param_1[0x31] != 0) {
    FUN_180842320(*(undefined8 *)(param_1[0x31] + 0x198));
    plVar1 = param_1 + 1;
    plVar5 = plVar1;
    if (param_1 == (longlong *)0x0) {
      plVar5 = (longlong *)0x0;
    }
    if (plVar5 == *(longlong **)(param_1[0x31] + 400)) {
      *(longlong *)(param_1[0x31] + 400) = *plVar1;
    }
    *(longlong *)param_1[2] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[2];
    param_1[2] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    FUN_1808423c0(*(undefined8 *)(param_1[0x31] + 0x198));
    if (*(char *)(param_1[0x31] + 0x1a4) != '\0') {
      fmod_file_tell();
    }
    param_1[0x31] = 0;
  }
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
  if ((param_1[0x33] != 0) && (pcVar3 = *(code **)(param_1[0x33] + 0x11218), pcVar3 != (code *)0x0))
  {
    (*pcVar3)(param_1[6],param_1[5]);
  }
  if (param_1[0x29] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x29],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x226,1);
    param_1[0x29] = 0;
    *(undefined4 *)(param_1 + 0x2a) = 0;
  }
  if (param_1[0x3d] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x3d],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x22e,1);
    param_1[0x3d] = 0;
    param_1[0x3c] = 0;
  }
  return uVar4;
}




/* fmod_file_open @ 0x180843500 */

ulonglong fmod_file_open(longlong param_1,uint param_2,void *param_3)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *_Dst;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = *(uint *)(param_1 + 0x164);
  if (uVar4 != 0) {
    uVar8 = *(uint *)(param_1 + 0x15c);
    *(uint *)(param_1 + 0x160) = uVar4;
    uVar9 = 0x800;
    if (0x7ff < param_2) {
      uVar9 = param_2;
    }
    uVar2 = uVar4;
    if (uVar4 <= uVar9) {
      uVar2 = uVar9;
    }
    iVar3 = (uVar2 / uVar4) * uVar4;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(int *)(param_1 + 0x164) = iVar3;
    *(int *)(param_1 + 0x170) = iVar3;
    *(int *)(param_1 + 0x174) = iVar3;
    iVar3 = iVar3 * 2;
    *(int *)(param_1 + 0x15c) = iVar3;
    if (param_3 == (void *)0x0) {
      lVar6 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(undefined8 *)(param_1 + 0x1e8),iVar3 + 1,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x720,1);
      *(longlong *)(param_1 + 0x1e8) = lVar6;
      if (lVar6 == 0) {
        return 0x26;
      }
    }
    else {
      _Dst = (void *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3 + 1,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",
                                   0x717,1);
      *(void **)(param_1 + 0x1e8) = _Dst;
      if (_Dst == (void *)0x0) {
        return 0x26;
      }
      memcpy(_Dst,param_3,(ulonglong)uVar8);
    }
    *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0x1e8);
    uVar5 = fmod_file_thread(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    FUN_180842320(*(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x198));
    plVar1 = (longlong *)(param_1 + 8);
    plVar7 = (longlong *)(*(longlong *)(param_1 + 0x188) + 0x170);
    lVar6 = *plVar7;
    *(longlong **)(param_1 + 0x10) = plVar7;
    *plVar1 = lVar6;
    *(longlong **)(lVar6 + 8) = plVar1;
    **(longlong **)(param_1 + 0x10) = (longlong)plVar1;
    FUN_1808423c0(*(undefined8 *)(*(longlong *)(param_1 + 0x188) + 0x198));
    uVar4 = FUN_180843030(param_1);
    if (uVar4 != 0) {
      uVar8 = 0;
      if (uVar4 != 0x10) {
        uVar8 = uVar4;
      }
      return (ulonglong)uVar8;
    }
  }
  return 0;
}




/* FUN_1808436b0 @ 0x1808436b0 */

uint FUN_1808436b0(longlong *param_1,char param_2)

{
  longlong *plVar1;
  code *pcVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  uint local_res8 [2];
  
  iVar9 = 0;
  if ((*(int *)((longlong)param_1 + 0x1dc) == 0x2e) ||
     ((param_2 == '\0' && ((int)param_1[0x32] == 0)))) {
LAB_1808439c0:
    uVar4 = 0x2e;
  }
  else {
    lVar8 = (ulonglong)*(uint *)(param_1 + 0x2d) + param_1[0x3c] +
            (ulonglong)*(uint *)(param_1 + 0x2c) + (ulonglong)*(uint *)(param_1 + 0x3b);
    *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) | 8;
    fVar3 = DAT_180b273b0;
    uVar7 = (*(int *)((longlong)param_1 + 0x164) - *(uint *)(param_1 + 0x2c)) -
            *(uint *)(param_1 + 0x3b);
    uVar4 = 0;
    do {
      if (uVar7 == 0) goto LAB_180843945;
      uVar6 = *(uint *)((longlong)param_1 + 0x1dc);
      local_res8[0] = 0;
      if (uVar6 == 0x2e) {
LAB_180843878:
        if (uVar4 != 0) goto LAB_18084387c;
      }
      else {
        if ((uVar6 & 0xffffffef) == 0) {
          uVar4 = *(uint *)(param_1 + 0x39);
          if (uVar4 == 0) {
            if (param_2 == '\0') {
              iVar5 = *(int *)((longlong)param_1 + 0x174);
            }
            else {
              iVar5 = (int)param_1[0x2e] + iVar9;
            }
            if (((*(uint *)(param_1 + 4) != 0xffffffff) && ((int)param_1[0x2f] < iVar5)) &&
               (*(uint *)(param_1 + 4) <= (uint)(iVar5 - (int)param_1[0x2f]))) {
              uVar4 = 0x10;
              goto LAB_18084387c;
            }
            param_1[0x38] = lVar8;
            *(undefined4 *)(param_1 + 0x39) = 0;
            param_1[0x34] = (longlong)param_1;
            *(int *)(param_1 + 0x35) = iVar5;
            if ((*(uint *)((longlong)param_1 + 0x194) >> 8 & 1) == 0) {
              uVar4 = 0x32;
              if (param_2 != '\0') {
                uVar4 = 0;
              }
            }
            else {
              uVar4 = 100;
            }
            *(uint *)(param_1 + 0x36) = uVar4;
            param_1[0x37] = 0;
            *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
            *(uint *)((longlong)param_1 + 0x1ac) = uVar7;
            if ((param_1[0x33] != 0) && ((int)param_1[8] != 3)) {
              LOCK();
              plVar1 = (longlong *)(param_1[0x33] + 0x10fe8 + (longlong)(int)param_1[8] * 8);
              *plVar1 = *plVar1 + (longlong)(int)uVar7;
              UNLOCK();
            }
            uVar6 = (**(code **)(*param_1 + 0x48))(param_1,param_1 + 0x34,local_res8,param_2);
            if ((uVar6 == 0x2e) && (param_2 == '\0')) goto LAB_1808439c0;
          }
          else {
            *(uint *)(param_1 + 0x3b) = (int)param_1[0x3b] + uVar4;
            *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
            local_res8[0] = uVar4;
          }
          *(undefined4 *)(param_1 + 0x39) = 0;
          uVar4 = uVar6;
          goto LAB_180843878;
        }
        *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
        uVar4 = uVar6;
LAB_18084387c:
        uVar7 = local_res8[0];
        if ((((int)param_1[4] == -1) && (uVar4 == 0x10)) &&
           (iVar5 = *(int *)((longlong)param_1 + 0x174), iVar5 != 0)) {
          *(int *)((longlong)param_1 + 0x24) = iVar5;
          *(int *)(param_1 + 4) = iVar5;
        }
      }
      if ((param_1[0x33] != 0) &&
         (pcVar2 = *(code **)(param_1[0x33] + 0x11220), pcVar2 != (code *)0x0)) {
        (*pcVar2)(param_1[6],lVar8,local_res8[0],0,param_1[5]);
      }
      if ((local_res8[0] == 0) || (uVar7 < local_res8[0])) goto LAB_180843945;
      *(int *)((longlong)param_1 + 0x174) = *(int *)((longlong)param_1 + 0x174) + local_res8[0];
      lVar8 = lVar8 + (ulonglong)local_res8[0];
      uVar7 = uVar7 - local_res8[0];
      iVar9 = iVar9 + local_res8[0];
      iVar5 = (int)((((float)*(uint *)((longlong)param_1 + 0x174) -
                     (float)*(uint *)((longlong)param_1 + 0x16c)) /
                    (float)*(uint *)((longlong)param_1 + 0x15c)) * fVar3);
      *(int *)((longlong)param_1 + 0x17c) = iVar5;
      if (iVar5 < 0) {
        *(undefined4 *)((longlong)param_1 + 0x17c) = 0;
      }
    } while (*(char *)((longlong)param_1 + 0x3c) == '\0');
    *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
LAB_180843945:
    if ((int)param_1[0x2d] == 0) {
      uVar7 = *(uint *)((longlong)param_1 + 0x194) | 0x40;
    }
    else {
      uVar7 = *(uint *)((longlong)param_1 + 0x194) | 0x80;
    }
    uVar6 = (int)param_1[0x2d] + *(int *)((longlong)param_1 + 0x164);
    *(uint *)((longlong)param_1 + 0x194) = uVar7;
    *(uint *)(param_1 + 0x2d) = uVar6;
    if (*(uint *)((longlong)param_1 + 0x15c) <= uVar6) {
      *(undefined4 *)(param_1 + 0x2d) = 0;
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x3b) = 0;
    *(uint *)(param_1 + 0x30) = uVar4;
    *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xfffffed7;
    if (param_2 == '\0') {
      *(int *)(param_1 + 0x32) = (int)param_1[0x32] + -1;
    }
  }
  return uVar4;
}




/* FUN_1808439f0 @ 0x1808439f0 */

void FUN_1808439f0(undefined8 param_1,undefined1 *param_2)

{
  undefined1 local_res10 [8];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,1,1,local_res18);
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = local_res10[0];
  }
  return;
}




/* FUN_180843a30 @ 0x180843a30 */

void FUN_180843a30(undefined8 param_1,ushort *param_2)

{
  byte local_res10 [8];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,1,1,local_res18);
  if (param_2 != (ushort *)0x0) {
    *param_2 = (ushort)local_res10[0];
  }
  return;
}




/* FUN_180843a70 @ 0x180843a70 */

void FUN_180843a70(undefined8 param_1,int *param_2)

{
  char local_res10 [8];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,1,1,local_res18);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)local_res10[0];
  }
  return;
}




/* FUN_180843ab0 @ 0x180843ab0 */

void FUN_180843ab0(undefined8 param_1,uint *param_2)

{
  byte local_res10 [8];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,1,1,local_res18);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)local_res10[0];
  }
  return;
}




/* FUN_180843af0 @ 0x180843af0 */

void FUN_180843af0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 local_res10 [2];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,4,1,local_res18);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_res10[0];
  }
  return;
}




/* fmod_file_thread @ 0x180843b30 */

int fmod_file_thread(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined4 uVar6;
  char cVar7;
  undefined8 uVar8;
  
  uVar6 = 4;
  cVar7 = '\0';
  iVar4 = FUN_180845a40(&DAT_180a3bda8,param_1 + 0x44,7);
  if (iVar4 == 0) {
    uVar6 = 3;
    cVar7 = '\x01';
  }
  else {
    for (plVar5 = *(longlong **)(PTR_DAT_180ceb350 + 0x28);
        plVar5 != (longlong *)(PTR_DAT_180ceb350 + 0x28); plVar5 = (longlong *)*plVar5) {
      if ((int)plVar5[0x34] == 4) goto LAB_180843d05;
    }
  }
  plVar5 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1a8,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x110,0,0,1)
  ;
  if (plVar5 == (longlong *)0x0) {
    iVar4 = 0x26;
  }
  else {
    plVar5[1] = (longlong)plVar5;
    *plVar5 = (longlong)plVar5;
    plVar5[2] = 0;
    FUN_180841890(plVar5 + 3);
    plVar1 = plVar5 + 0x2e;
    plVar5[0x31] = 0;
    plVar5[0x2f] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    plVar5[0x30] = 0;
    plVar5[0x33] = 0;
    plVar5[0x32] = 0;
    *(undefined4 *)(plVar5 + 0x34) = 0;
    *(undefined1 *)((longlong)plVar5 + 0x1a4) = 0;
    *(undefined1 *)(plVar5 + 0x2d) = 0;
    uVar2 = *(undefined8 *)(param_1 + 0x198);
    *(undefined4 *)(plVar5 + 0x34) = uVar6;
    *(char *)((longlong)plVar5 + 0x1a4) = cVar7;
    iVar4 = fmod_os_get_thread_id(plVar5 + 0x33,0);
    if (iVar4 == 0) {
      uVar8 = 0;
      if (cVar7 != '\0') {
        uVar8 = uVar2;
      }
      iVar4 = FUN_180841b20(plVar5 + 3,"FMOD file thread",&LAB_1808436a0,plVar5,3,0,10,uVar8,1);
      if (iVar4 == 0) {
        if (*(char *)((longlong)plVar5 + 0x1a4) == '\0') {
          *(longlong *)(PTR_DAT_180ceb350 + 0x40) = plVar5[0x25];
        }
        *(undefined1 *)(plVar5 + 0x2d) = 1;
        lVar3 = *(longlong *)(PTR_DAT_180ceb350 + 0x28);
        plVar5[1] = (longlong)(PTR_DAT_180ceb350 + 0x28);
        *plVar5 = lVar3;
        *(longlong **)(lVar3 + 8) = plVar5;
        *(longlong **)plVar5[1] = plVar5;
LAB_180843d05:
        *(longlong **)(param_1 + 0x188) = plVar5;
        return 0;
      }
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x119,1);
  }
  return iVar4;
}




/* FUN_180843d50 @ 0x180843d50 */

undefined8 FUN_180843d50(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    *param_2 = param_1 + 0x44;
  }
  return 0;
}




/* FUN_180843d60 @ 0x180843d60 */

undefined8 FUN_180843d60(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x20);
  return 0;
}




/* FUN_180843d70 @ 0x180843d70 */

undefined8 FUN_180843d70(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x178);
  return 0;
}




/* FUN_180843d90 @ 0x180843d90 */

void FUN_180843d90(undefined8 param_1,undefined2 *param_2)

{
  undefined2 local_res10 [4];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,2,1,local_res18);
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = local_res10[0];
  }
  return;
}




/* FUN_180843dd0 @ 0x180843dd0 */

void FUN_180843dd0(undefined8 param_1,int *param_2)

{
  short local_res10 [4];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,2,1,local_res18);
  if (param_2 != (int *)0x0) {
    *param_2 = (int)local_res10[0];
  }
  return;
}




/* FUN_180843e10 @ 0x180843e10 */

void FUN_180843e10(undefined8 param_1,uint *param_2)

{
  ushort local_res10 [4];
  undefined1 local_res18 [16];
  
  FUN_1808441a0(param_1,local_res10,2,1,local_res18);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)local_res10[0];
  }
  return;
}




/* FUN_180843e50 @ 0x180843e50 */

void FUN_180843e50(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 0x198) = param_2;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x1e0) = 0;
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x164) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  memset((void *)(param_1 + 0x44),0,0x100);
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  return;
}




/* fmod_file_seek @ 0x180843f20 */

int fmod_file_seek(longlong *param_1,longlong param_2,int param_3,int param_4,longlong param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xfffffffb;
  *(int *)(param_1 + 0x2f) = param_4;
  *(undefined8 *)((longlong)param_1 + 0x16c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xffffffef;
  *(int *)((longlong)param_1 + 0x24) = param_3 + param_4;
  param_1[0x2a] = 0;
  *(int *)(param_1 + 4) = param_3;
  if ((param_5 != 0) && (param_1[0x29] == 0)) {
    uVar2 = FUN_1808459e0(param_5);
    *(undefined4 *)(param_1 + 0x2a) = uVar2;
    lVar4 = fmod_string_copy(param_5);
    param_1[0x29] = lVar4;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x164);
  *(int *)((longlong)param_1 + 0x15c) = iVar3;
  if ((iVar3 != 0) && (param_1[0x3c] == 0)) {
    lVar4 = param_1[0x3d];
    lVar5 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3 + 1,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x6d0,0);
    param_1[0x3d] = lVar5;
    if (lVar5 == 0) {
      return 0x26;
    }
    param_1[0x3c] = lVar5;
    if (lVar4 != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x6df,1);
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x20))(param_1,param_2,(longlong)param_1 + 0x24);
  if (iVar3 == 0) {
    if ((param_2 != 0) && ((*(uint *)((longlong)param_1 + 0x194) & 2) != 0)) {
      FUN_1808457a0((longlong)param_1 + 0x44,param_2,0x100);
    }
    if ((param_1[0x33] != 0) &&
       (pcVar1 = *(code **)(param_1[0x33] + 0x11210), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_2,(longlong)param_1 + 0x24,param_1 + 6,param_1 + 5);
    }
    iVar3 = (int)param_1[4];
    if (iVar3 == 0) {
      iVar3 = *(int *)((longlong)param_1 + 0x24);
      *(int *)(param_1 + 4) = iVar3;
    }
    if (*(uint *)((longlong)param_1 + 0x24) < (uint)(iVar3 + (int)param_1[0x2f])) {
      *(uint *)(param_1 + 4) = *(uint *)((longlong)param_1 + 0x24) - (int)param_1[0x2f];
    }
    iVar3 = 0;
  }
  else {
    if (param_1[0x29] != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x29],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x1be,1);
      param_1[0x29] = 0;
      *(undefined4 *)(param_1 + 0x2a) = 0;
    }
    if (param_1[0x3d] != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x3d],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0x1c4,1);
      param_1[0x3d] = 0;
      param_1[0x3c] = 0;
    }
  }
  return iVar3;
}




/* FUN_1808441a0 @ 0x1808441a0 */

ulonglong FUN_1808441a0(longlong *param_1,uint *param_2,uint param_3,int param_4,uint *param_5)

{
  longlong *plVar1;
  int iVar2;
  code *pcVar3;
  ulonglong uVar4;
  uint *puVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  char local_res10;
  uint local_res18 [4];
  
  uVar4 = 0;
  uVar11 = 0;
  local_res10 = '\0';
  if ((param_2 == (uint *)0x0) || (uVar8 = param_4 * param_3, (int)uVar8 < 0)) {
    return 0x1f;
  }
  iVar2 = (int)param_1[4];
  *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
  if (iVar2 != -1) {
    uVar10 = *(uint *)((longlong)param_1 + 0x16c);
    uVar9 = (int)param_1[0x2f] + iVar2;
    if (uVar9 < uVar10 + uVar8) {
      if (uVar9 < uVar10) {
        return 0xd;
      }
      local_res10 = '\x01';
      uVar8 = ((int)param_1[0x2f] - uVar10) + iVar2;
    }
  }
  do {
    uVar10 = (uint)uVar11;
    if (uVar8 == 0) {
LAB_180844499:
      if (param_3 == 2) {
        if (((*(uint *)((longlong)param_1 + 0x194) & 4) != 0) && (uVar10 >> 1 != 0)) {
          uVar6 = (ulonglong)(uVar10 >> 1);
          puVar5 = param_2;
          do {
            *(ushort *)puVar5 = (ushort)*puVar5 >> 8 | (ushort)*puVar5 << 8;
            uVar6 = uVar6 - 1;
            puVar5 = (uint *)((longlong)puVar5 + 2);
          } while (uVar6 != 0);
        }
      }
      else if (((param_3 == 4) && ((*(uint *)((longlong)param_1 + 0x194) & 4) != 0)) &&
              (uVar6 = uVar11 >> 2, puVar5 = param_2, (int)uVar6 != 0)) {
        do {
          uVar8 = *puVar5;
          *puVar5 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
          uVar6 = uVar6 - 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 != 0);
      }
      if (((int)param_1[0x2a] != 0) && (uVar6 = uVar11, uVar10 != 0)) {
        do {
          bVar7 = (byte)*param_2;
          bVar7 = (byte)((byte)((byte)(bVar7 & 0x40 | bVar7 >> 2) >> 2 | bVar7 & 0x20) >> 2 |
                        bVar7 & 0x10) >> 1 |
                  (((bVar7 & 2 | bVar7 << 2) << 2 | bVar7 & 4) << 2 | bVar7 & 8) * '\x02';
          *(byte *)param_2 = bVar7;
          *(byte *)param_2 =
               bVar7 ^ *(byte *)((longlong)*(int *)((longlong)param_1 + 0x154) + param_1[0x29]);
          *(int *)((longlong)param_1 + 0x154) = *(int *)((longlong)param_1 + 0x154) + 1;
          if ((int)param_1[0x2a] <= *(int *)((longlong)param_1 + 0x154)) {
            *(undefined4 *)((longlong)param_1 + 0x154) = 0;
          }
          param_2 = (uint *)((longlong)param_2 + 1);
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (param_3 != 0) {
        uVar10 = (uint)(uVar11 / param_3);
      }
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar10;
      }
      if (((int)uVar4 == 0) && (local_res10 != (char)uVar4)) {
        uVar4 = 0x10;
      }
      return uVar4;
    }
    local_res18[0] = uVar8;
    if ((((*(uint *)((longlong)param_1 + 0x164) == *(uint *)((longlong)param_1 + 0x15c)) &&
         (*(uint *)((longlong)param_1 + 0x164) < uVar8)) && ((int)param_1[0x2b] == 0)) &&
       ((*(uint *)((longlong)param_1 + 0x194) & 1) != 0)) {
      if (*(int *)((longlong)param_1 + 0x164) != 0) {
        if ((*(int *)((longlong)param_1 + 0x16c) != (int)param_1[0x2e]) &&
           (uVar4 = FUN_1808448b0(param_1), (int)uVar4 != 0)) {
          return uVar4;
        }
        local_res18[0] =
             (local_res18[0] / *(uint *)((longlong)param_1 + 0x164)) *
             *(uint *)((longlong)param_1 + 0x164);
      }
      *(int *)(param_1 + 0x35) = (int)param_1[0x2e];
      *(undefined4 *)(param_1 + 0x39) = 0;
      param_1[0x38] = (longlong)(uVar11 + (longlong)param_2);
      param_1[0x34] = (longlong)param_1;
      *(uint *)((longlong)param_1 + 0x1ac) = local_res18[0];
      *(uint *)(param_1 + 0x36) = -(uint)((*(uint *)((longlong)param_1 + 0x194) & 0x100) != 0) & 100
      ;
      if ((param_1[0x33] != 0) && ((int)param_1[8] != 3)) {
        LOCK();
        plVar1 = (longlong *)(param_1[0x33] + 0x10fe8 + (longlong)(int)param_1[8] * 8);
        *plVar1 = *plVar1 + (longlong)(int)local_res18[0];
        UNLOCK();
      }
      uVar9 = (**(code **)(*param_1 + 0x48))(param_1,param_1 + 0x34,local_res18,1);
      uVar4 = (ulonglong)uVar9;
      *(undefined4 *)(param_1 + 0x39) = 0;
      *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xfffffff7;
      if ((param_1[0x33] != 0) &&
         (pcVar3 = *(code **)(param_1[0x33] + 0x11220), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1[6],(byte *)(uVar11 + (longlong)param_2),local_res18[0],0,param_1[5]);
      }
      if ((uVar9 & 0xffffffef) != 0) {
        return uVar4;
      }
      iVar2 = (int)param_1[0x2e];
      *(int *)((longlong)param_1 + 0x174) = iVar2;
      *(uint *)(param_1 + 0x2e) = iVar2 + local_res18[0];
      if (local_res18[0] == 0) {
        uVar4 = 0x10;
        goto LAB_180844499;
      }
      if (uVar9 == 0x10) goto LAB_180844499;
    }
    else {
      uVar9 = FUN_180843030(param_1);
      uVar4 = (ulonglong)uVar9;
      if (uVar9 == 0x10) {
        if ((*(int *)((longlong)param_1 + 0x164) == *(int *)((longlong)param_1 + 0x15c)) &&
           ((int)param_1[4] == -1)) goto LAB_180844499;
        uVar4 = 0;
      }
      else if (uVar9 != 0) goto LAB_180844499;
      puVar5 = (uint *)(param_1 + 0x2b);
      uVar9 = *(uint *)((longlong)param_1 + 0x164) - *puVar5 % *(uint *)((longlong)param_1 + 0x164);
      if (uVar9 < local_res18[0]) {
        local_res18[0] = uVar9;
      }
      uVar9 = local_res18[0];
      memcpy((byte *)(uVar11 + (longlong)param_2),(void *)((ulonglong)*puVar5 + param_1[0x3c]),
             (ulonglong)local_res18[0]);
      *puVar5 = *puVar5 + uVar9;
      local_res18[0] = uVar9;
      if (*(uint *)((longlong)param_1 + 0x15c) <= *puVar5) {
        *puVar5 = 0;
      }
    }
    *(int *)((longlong)param_1 + 0x16c) = *(int *)((longlong)param_1 + 0x16c) + local_res18[0];
    uVar11 = (ulonglong)(uVar10 + local_res18[0]);
    uVar8 = uVar8 - local_res18[0];
  } while( true );
}




/* FUN_180844650 @ 0x180844650 */

void FUN_180844650(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  (**(code **)(*param_1 + 0x30))
            (param_1,*(undefined8 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0xc),
             (undefined4 *)(param_2 + 0x28));
  *param_3 = *(undefined4 *)(param_2 + 0x28);
  return;
}




/* fmod_file_tell @ 0x180844690 */

undefined8 fmod_file_tell(longlong *param_1)

{
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_1808419f0(param_1 + 3);
  if (*(char *)((longlong)param_1 + 0x1a4) == '\0') {
    *(undefined8 *)(PTR_DAT_180ceb350 + 0x40) = 0;
  }
  if (param_1[0x33] != 0) {
    fmod_os_sleep(param_1[0x33],0);
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0xd5,1);
  return 0;
}




/* FUN_180844720 @ 0x180844720 */

undefined4 FUN_180844720(longlong *param_1,int param_2,uint param_3)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (2 < param_3) {
    return 0x1f;
  }
  *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
  if (param_3 == 0) {
    iVar4 = (int)param_1[0x2f];
  }
  else if (param_3 == 1) {
    iVar4 = *(int *)((longlong)param_1 + 0x16c);
  }
  else {
    if (param_3 != 2) goto LAB_180844781;
    iVar4 = (int)param_1[0x2f] + (int)param_1[4];
  }
  uVar5 = iVar4 + param_2;
LAB_180844781:
  if ((((int)param_1[4] != -1) && (uVar6 = (int)param_1[0x2f] + (int)param_1[4], uVar6 < uVar5)) &&
     (uVar5 = 0, -1 < param_2)) {
    uVar5 = uVar6;
  }
  if ((((int)param_1[0x2e] == 0) && ((*(uint *)((longlong)param_1 + 0x194) & 1) == 0)) &&
     (*(uint *)((longlong)param_1 + 0x164) <= uVar5)) {
    return 0xe;
  }
  if ((*(int *)((longlong)param_1 + 0x164) == *(int *)((longlong)param_1 + 0x15c)) &&
     ((*(uint *)((longlong)param_1 + 0x194) & 1) == 0)) {
    uVar6 = *(uint *)(param_1 + 0x2e);
    uVar1 = *(uint *)((longlong)param_1 + 0x164);
    if (uVar1 <= uVar6) {
      if ((uVar6 != 0) && (uVar5 < uVar6 - uVar1)) {
        return 0xe;
      }
      if (uVar1 + uVar6 <= uVar5) {
        return 0xe;
      }
    }
  }
  *(uint *)((longlong)param_1 + 0x16c) = uVar5;
  if (*(uint *)(param_1 + 0x2a) != 0) {
    *(uint *)((longlong)param_1 + 0x154) = (uVar5 - (int)param_1[0x2f]) % *(uint *)(param_1 + 0x2a);
  }
  if (*(uint *)((longlong)param_1 + 0x15c) == 0) {
    *(uint *)(param_1 + 0x2e) = uVar5;
    *(uint *)((longlong)param_1 + 0x174) = uVar5;
    uVar3 = (**(code **)(*param_1 + 0x38))(param_1,uVar5);
    if ((param_1[0x33] != 0) &&
       (pcVar2 = *(code **)(param_1[0x33] + 0x11228), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1[6],uVar5,param_1[5]);
    }
    return uVar3;
  }
  *(uint *)(param_1 + 0x2b) = uVar5 % *(uint *)((longlong)param_1 + 0x15c);
  return 0;
}




/* FUN_1808448b0 @ 0x1808448b0 */

undefined4 FUN_1808448b0(longlong *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((*(uint *)((longlong)param_1 + 0x194) & 8) != 0) {
    iVar4 = (int)param_1[0x32];
    while (iVar4 != 0) {
      FUN_180842ec0(10);
      iVar4 = (int)param_1[0x32];
    }
  }
  uVar3 = *(uint *)((longlong)param_1 + 0x16c) % *(uint *)((longlong)param_1 + 0x15c);
  *(undefined4 *)(param_1 + 0x2d) = 0;
  iVar4 = *(uint *)((longlong)param_1 + 0x16c) - uVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(uint *)(param_1 + 0x2b) = uVar3;
  *(int *)(param_1 + 0x2e) = iVar4;
  *(int *)((longlong)param_1 + 0x174) = iVar4;
  *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xffffffbf;
  *(uint *)((longlong)param_1 + 0x194) = *(uint *)((longlong)param_1 + 0x194) & 0xffffff7f;
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1,iVar4);
  if ((param_1[0x33] != 0) && (pcVar1 = *(code **)(param_1[0x33] + 0x11228), pcVar1 != (code *)0x0))
  {
    (*pcVar1)(param_1[6],iVar4,param_1[5]);
  }
  return uVar2;
}




/* FUN_180844990 @ 0x180844990 */

undefined8 FUN_180844990(longlong param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x38) == 4) {
    *(undefined4 *)(param_1 + 0x40) = param_2;
  }
  return 0;
}




/* FUN_1808449a0 @ 0x1808449a0 */

byte FUN_1808449a0(longlong param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  *(int *)(param_1 + 0x178) = param_2;
  if (*(int *)(param_1 + 0x20) != -1) {
    iVar1 = *(int *)(param_1 + 0x20) - (param_2 - iVar1);
    *(int *)(param_1 + 0x20) = iVar1;
    return -(*(uint *)(param_1 + 0x24) < (uint)(iVar1 + param_2)) & 0x1c;
  }
  return 0;
}




/* fmod_file_size @ 0x1808449d0 */

undefined8 fmod_file_size(void)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(PTR_DAT_180ceb350 + 0x28);
  if (plVar2 != (longlong *)(PTR_DAT_180ceb350 + 0x28)) {
    do {
      plVar1 = (longlong *)*plVar2;
      *(longlong **)plVar2[1] = plVar1;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      *(undefined1 *)(plVar2 + 0x2d) = 0;
      FUN_1808419f0(plVar2 + 3);
      if (*(char *)((longlong)plVar2 + 0x1a4) == '\0') {
        *(undefined8 *)(PTR_DAT_180ceb350 + 0x40) = 0;
      }
      if (plVar2[0x33] != 0) {
        fmod_os_sleep(plVar2[0x33],0);
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_file.cpp",0xd5,1);
      plVar2 = plVar1;
    } while (plVar1 != (longlong *)(PTR_DAT_180ceb350 + 0x28));
  }
  return 0;
}




/* FUN_180844ab0 @ 0x180844ab0 */

undefined8 FUN_180844ab0(longlong param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return 0x1f;
  }
  iVar1 = *(int *)(param_1 + 0x16c);
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *param_2 = iVar1;
  *param_2 = iVar1 - *(int *)(param_1 + 0x178);
  return 0;
}




/* FUN_180844ae0 @ 0x180844ae0 */

undefined8 FUN_180844ae0(longlong param_1)

{
  longlong lVar1;
  code *pcVar2;
  uint *puVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong *plVar10;
  int iVar11;
  uint *puVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  uint local_res8 [2];
  
  if (*(char *)(param_1 + 0x168) != '\0') {
    FUN_180842320();
    plVar10 = *(longlong **)(param_1 + 0x170);
    *(longlong **)(param_1 + 0x188) = plVar10;
    fVar4 = DAT_180b273b0;
    if (plVar10 != (longlong *)(param_1 + 0x170)) {
      do {
        *(longlong *)(param_1 + 400) = *plVar10;
        plVar8 = plVar10 + -1;
        if (plVar10 == (undefined8 *)0x0) {
          plVar8 = (longlong *)0x0;
        }
        if ((*(uint *)((longlong)plVar8 + 0x194) & 0x20) != 0) {
          FUN_1808423c0(*(undefined8 *)(param_1 + 0x198));
          iVar6 = 0;
          iVar11 = 0;
          if ((*(int *)((longlong)plVar8 + 0x1dc) != 0x2e) && ((int)plVar8[0x32] != 0)) {
            lVar15 = (ulonglong)*(uint *)(plVar8 + 0x2d) + plVar8[0x3c] +
                     (ulonglong)*(uint *)(plVar8 + 0x2c) + (ulonglong)*(uint *)(plVar8 + 0x3b);
            *(uint *)((longlong)plVar8 + 0x194) = *(uint *)((longlong)plVar8 + 0x194) | 8;
            uVar9 = (*(int *)((longlong)plVar8 + 0x164) - *(uint *)(plVar8 + 0x2c)) -
                    *(uint *)(plVar8 + 0x3b);
            if (uVar9 != 0) {
              puVar12 = (uint *)((longlong)plVar10 + 0x16c);
              plVar13 = plVar10 + 0x32;
              puVar3 = puVar12;
              plVar14 = plVar13;
              if (plVar10 == (undefined8 *)0x0) {
                puVar12 = (uint *)&DAT_00000174;
                plVar13 = (longlong *)&DAT_00000198;
                puVar3 = puVar12;
                plVar14 = plVar13;
              }
LAB_180844c20:
              iVar11 = *(int *)((longlong)plVar8 + 0x1dc);
              local_res8[0] = 0;
              if (iVar11 != 0x2e) {
                if ((iVar11 != 0) && (plVar13 = plVar14, puVar12 = puVar3, iVar11 != 0x10)) {
                  *(undefined4 *)((longlong)plVar8 + 0x1dc) = 0;
LAB_180844d4a:
                  uVar9 = local_res8[0];
                  if ((((int)plVar8[4] == -1) && (iVar11 == 0x10)) &&
                     (iVar6 = *(int *)((longlong)plVar8 + 0x174), iVar6 != 0)) {
                    *(int *)((longlong)plVar8 + 0x24) = iVar6;
                    *(int *)(plVar8 + 4) = iVar6;
                  }
                  goto LAB_180844d67;
                }
                uVar7 = *(uint *)(plVar8 + 0x39);
                if (uVar7 != 0) {
                  *(uint *)(plVar8 + 0x3b) = (int)plVar8[0x3b] + uVar7;
                  *(undefined4 *)(plVar8 + 0x39) = 0;
                  *(undefined4 *)((longlong)plVar8 + 0x1dc) = 0;
                  local_res8[0] = uVar7;
                  iVar6 = iVar11;
                  goto LAB_180844d46;
                }
                uVar7 = *puVar12;
                if (((*(uint *)(plVar8 + 4) != 0xffffffff) &&
                    (plVar13 = plVar14, (int)plVar8[0x2f] < (int)uVar7)) &&
                   (*(uint *)(plVar8 + 4) <= uVar7 - (int)plVar8[0x2f])) {
                  iVar11 = 0x10;
                  goto LAB_180844d4a;
                }
                lVar1 = *plVar13;
                plVar8[0x38] = lVar15;
                uVar5 = 100;
                if ((*(uint *)((longlong)plVar8 + 0x194) >> 8 & 1) == 0) {
                  uVar5 = 0x32;
                }
                *(undefined4 *)(plVar8 + 0x39) = 0;
                *(undefined4 *)(plVar8 + 0x36) = uVar5;
                plVar8[0x34] = (longlong)plVar8;
                *(uint *)(plVar8 + 0x35) = uVar7;
                plVar8[0x37] = 0;
                *(undefined4 *)((longlong)plVar8 + 0x1dc) = 0;
                *(uint *)((longlong)plVar8 + 0x1ac) = uVar9;
                if ((lVar1 != 0) && ((int)plVar8[8] != 3)) {
                  LOCK();
                  plVar10 = (longlong *)(lVar1 + 0x10fe8 + (longlong)(int)plVar8[8] * 8);
                  *plVar10 = *plVar10 + (longlong)(int)uVar9;
                  UNLOCK();
                }
                iVar6 = (**(code **)(*plVar8 + 0x48))(plVar8,plVar8 + 0x34,local_res8,0);
                if (iVar6 == 0x2e) goto LAB_180844e92;
                *(undefined4 *)(plVar8 + 0x39) = 0;
              }
LAB_180844d46:
              iVar11 = iVar6;
              if (iVar11 != 0) goto LAB_180844d4a;
LAB_180844d67:
              plVar13 = plVar8 + 0x33;
              if ((*plVar13 != 0) &&
                 (pcVar2 = *(code **)(*plVar13 + 0x11220), pcVar2 != (code *)0x0)) {
                (*pcVar2)(plVar8[6],lVar15,local_res8[0],0,plVar8[5]);
              }
              if ((local_res8[0] == 0) || (uVar9 < local_res8[0])) goto LAB_180844e19;
              lVar15 = lVar15 + (ulonglong)local_res8[0];
              puVar12 = (uint *)((longlong)plVar8 + 0x174);
              uVar9 = uVar9 - local_res8[0];
              uVar7 = *puVar12;
              *puVar12 = local_res8[0] + uVar7;
              iVar6 = (int)((((float)(local_res8[0] + uVar7) -
                             (float)*(uint *)((longlong)plVar8 + 0x16c)) /
                            (float)*(uint *)((longlong)plVar8 + 0x15c)) * fVar4);
              *(int *)((longlong)plVar8 + 0x17c) = iVar6;
              if (iVar6 < 0) {
                *(undefined4 *)((longlong)plVar8 + 0x17c) = 0;
              }
              if (*(char *)((longlong)plVar8 + 0x3c) != '\0') {
                *(undefined1 *)((longlong)plVar8 + 0x3c) = 0;
                goto LAB_180844e19;
              }
              iVar6 = iVar11;
              if (uVar9 == 0) goto LAB_180844e19;
              goto LAB_180844c20;
            }
LAB_180844e19:
            if ((int)plVar8[0x2d] == 0) {
              uVar9 = *(uint *)((longlong)plVar8 + 0x194) | 0x40;
            }
            else {
              uVar9 = *(uint *)((longlong)plVar8 + 0x194) | 0x80;
            }
            uVar7 = (int)plVar8[0x2d] + *(int *)((longlong)plVar8 + 0x164);
            *(uint *)((longlong)plVar8 + 0x194) = uVar9;
            *(uint *)(plVar8 + 0x2d) = uVar7;
            if (*(uint *)((longlong)plVar8 + 0x15c) <= uVar7) {
              *(undefined4 *)(plVar8 + 0x2d) = 0;
            }
            *(undefined4 *)(plVar8 + 0x2c) = 0;
            *(undefined4 *)(plVar8 + 0x3b) = 0;
            *(int *)(plVar8 + 0x30) = iVar11;
            *(uint *)((longlong)plVar8 + 0x194) = *(uint *)((longlong)plVar8 + 0x194) & 0xfffffed7;
            *(int *)(plVar8 + 0x32) = (int)plVar8[0x32] + -1;
          }
LAB_180844e92:
          FUN_180842320();
        }
        plVar10 = *(longlong **)(param_1 + 400);
        *(longlong **)(param_1 + 0x188) = plVar10;
      } while (plVar10 != (undefined8 *)(param_1 + 0x170));
    }
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x198));
  }
  return 0;
}




/* FUN_180844f00 @ 0x180844f00 */

undefined8 FUN_180844f00(int param_1)

{
  if (param_1 != 0) {
    FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x118));
    *(undefined4 *)(PTR_DAT_180ceb350 + 4) = 1;
    return 0;
  }
  *(undefined4 *)(PTR_DAT_180ceb350 + 4) = 0;
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x118));
  return 0;
}




/* fmod_async_nonblocking_thread @ 0x180844f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_async_nonblocking_thread(int param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined1 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  lVar4 = (&DAT_180d17f58)[param_1];
  if (lVar4 == 0) {
    uVar2 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x128);
    FUN_180842320(uVar2);
    lVar4 = (&DAT_180d17f58)[param_1];
    if (lVar4 == 0) {
      local_168 = 0x200000;
      lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x178,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_async.cpp",0x170);
      if (lVar4 == 0) {
        iVar3 = 0x26;
LAB_1808450fc:
        FUN_1808423c0(uVar2);
        return iVar3;
      }
      FUN_180841890(lVar4);
      lVar1 = lVar4 + 0x150;
      *(int *)(lVar4 + 0x170) = param_1;
      *(longlong *)(lVar4 + 0x158) = lVar1;
      *(longlong *)lVar1 = lVar1;
      *(undefined8 *)(lVar4 + 0x160) = 0;
      *(undefined8 *)(lVar4 + 0x168) = 0;
      iVar3 = fmod_os_get_thread_id((undefined8 *)(lVar4 + 0x168),0);
      if (iVar3 != 0) goto LAB_1808450fc;
      FUN_1808456e0(local_138,0x100,"FMOD nonblocking thread (%d)",*(undefined4 *)(lVar4 + 0x170));
      local_148 = 1;
      local_150 = 0;
      local_158 = 0;
      local_160 = 1;
      local_168 = 4;
      iVar3 = FUN_180841b20(lVar4,local_138,&LAB_180844f60,lVar4);
      if (iVar3 != 0) goto LAB_1808450fc;
      *(undefined8 *)(PTR_DAT_180ceb350 + (longlong)*(int *)(lVar4 + 0x170) * 8 + 0x130) =
           *(undefined8 *)(lVar4 + 0x110);
      (&DAT_180d17f58)[param_1] = lVar4;
    }
    FUN_1808423c0(uVar2);
  }
  *param_2 = lVar4;
  return 0;
}




/* fmod_async_open @ 0x180845110 */

undefined8 fmod_async_open(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if (*(longlong *)(PTR_DAT_180ceb350 + 0x128) != 0) {
    FUN_180842320();
    plVar3 = &DAT_180d17f58;
    lVar2 = 5;
    do {
      lVar1 = *plVar3;
      if (lVar1 != 0) {
        FUN_1808419f0(lVar1);
        *(undefined8 *)(PTR_DAT_180ceb350 + (longlong)*(int *)(lVar1 + 0x170) * 8 + 0x130) = 0;
        if (*(longlong *)(lVar1 + 0x168) != 0) {
          fmod_os_sleep(*(longlong *)(lVar1 + 0x168),0);
        }
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_async.cpp",0x91,1);
        *plVar3 = 0;
      }
      plVar3 = plVar3 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x128));
  }
  return 0;
}




/* fmod_async_update @ 0x1808451f0 */

undefined8 fmod_async_update(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_res8;
  
  iVar6 = 0;
  local_res8 = (undefined8 *)0x0;
  FUN_180842320(*(undefined8 *)(param_1 + 0x168));
  plVar2 = *(longlong **)(param_1 + 0x150);
  if (plVar2 != (longlong *)(param_1 + 0x150)) {
    local_res8 = (undefined8 *)plVar2[2];
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
  }
  FUN_1808423c0(*(undefined8 *)(param_1 + 0x168));
  puVar3 = local_res8;
  if (local_res8 != (undefined8 *)0x0) {
    uVar9 = local_res8[0x1b];
    if (*(int *)(local_res8 + 0x22) == 1) {
      uVar1 = *(uint *)((longlong)local_res8 + 0x2c);
      puVar3 = (undefined8 *)local_res8[0x21];
      if ((uVar1 & 0x10000800) == 0) {
        puVar7 = puVar3 + 7;
        if (*(char *)(puVar3 + 0x23) == '\0') {
          puVar7 = (undefined8 *)0x0;
        }
        iVar6 = fmod_systemi_sound_open(uVar9,*puVar3,uVar1,*(undefined4 *)(puVar3 + 1),
                              *(undefined4 *)((longlong)puVar3 + 0xc),puVar7,1,&local_res8);
        if (*(longlong *)local_res8[0x21] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)local_res8[0x21],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_async.cpp",0xcd,1);
          *(undefined8 *)local_res8[0x21] = 0;
        }
      }
      else {
        puVar7 = puVar3 + 7;
        if (*(char *)(puVar3 + 0x23) == '\0') {
          puVar7 = (undefined8 *)0x0;
        }
        iVar6 = fmod_systemi_sound_open(uVar9,puVar3[6],uVar1,*(undefined4 *)(puVar3 + 1),
                              *(undefined4 *)((longlong)puVar3 + 0xc),puVar7,1,&local_res8);
      }
      if ((iVar6 == 0) && (*(char *)(local_res8[0x21] + 0x118) != '\0')) {
        local_res8[0x19] = *(undefined8 *)(local_res8[0x21] + 0xa0);
      }
    }
    else if (*(int *)(local_res8 + 0x22) == 7) {
      uVar1 = *(uint *)(local_res8 + 0xb);
      while ((uVar1 & 0x440) == 0) {
        FUN_180842ec0(10);
        uVar1 = *(uint *)(puVar3 + 0xb);
      }
      if ((*(uint *)(puVar3 + 0xb) & 0x40) == 0) {
        iVar6 = (**(code **)(*(longlong *)puVar3[0x2f] + 0xd0))
                          ((longlong *)puVar3[0x2f],*(undefined4 *)(local_res8[0x21] + 0x11c),
                           *(undefined4 *)(local_res8[0x21] + 0x120),1);
        lVar4 = local_res8[0x1b];
        if (lVar4 != 0) {
          FUN_18081cd10(lVar4,8);
        }
        *(uint *)(puVar3[0x2f] + 0x3c) = *(uint *)(puVar3[0x2f] + 0x3c) & 0xffffbfff;
        if (iVar6 == 0) {
          plVar2 = (longlong *)puVar3[0x2f];
          if (plVar2[0x18] != 0) {
            (**(code **)(*plVar2 + 0x50))
                      (plVar2,*(uint *)((longlong)plVar2 + 0x3c) >> 5 & 0xffffff01);
          }
        }
        else if (iVar6 == 0x1e) {
          iVar6 = 0;
        }
        if ((lVar4 != 0) && (lVar4 != 0)) {
          FUN_18081ce70(lVar4,8);
        }
      }
      else {
        lVar4 = local_res8[0x1b];
        if (lVar4 == 0) {
          *(uint *)(puVar3[0x2f] + 0x3c) = *(uint *)(puVar3[0x2f] + 0x3c) & 0xffffbfff;
        }
        else {
          FUN_18081cd10(lVar4,8);
          *(uint *)(puVar3[0x2f] + 0x3c) = *(uint *)(puVar3[0x2f] + 0x3c) & 0xffffbfff;
          FUN_18081ce70(lVar4,8);
        }
      }
    }
    else if (((*(int *)(local_res8 + 0x22) == 5) &&
             (iVar6 = FUN_18082c420(local_res8,*(undefined4 *)(local_res8 + 0x18)), iVar6 == 0)) &&
            (iVar6 = FUN_18084ea20(puVar3,0,2), iVar6 == 0)) {
      iVar6 = FUN_18084e880(puVar3);
    }
    *(int *)(local_res8[0x21] + 0x124) = iVar6;
    if (local_res8[0x17] != 0) {
      *(undefined1 *)(local_res8[0x17] + 0x5c) = 1;
    }
    *(undefined1 *)((longlong)local_res8 + 0x5c) = 1;
    *(uint *)(local_res8 + 0x22) = -(uint)(iVar6 != 0) & 2;
    if (local_res8[0x17] != 0) {
      *(undefined4 *)(local_res8[0x17] + 0x110) = *(undefined4 *)(local_res8 + 0x22);
    }
    if (local_res8[0x15] == 0) {
      cVar5 = (**(code **)*local_res8)();
      if (((cVar5 != '\0') && (*(int *)(local_res8 + 0x16) == 1)) &&
         (*(longlong *)local_res8[0x14] != 0)) {
        *(undefined4 *)(*(longlong *)local_res8[0x14] + 0x110) = *(undefined4 *)(local_res8 + 0x22);
      }
    }
    else {
      *(undefined4 *)(local_res8[0x15] + 0x110) = *(undefined4 *)(local_res8 + 0x22);
    }
    if ((*(char *)(local_res8[0x21] + 0x118) != '\0') &&
       (*(longlong *)(local_res8[0x21] + 0x80) != 0)) {
      uVar8 = FUN_18081cdd0(uVar9,1);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      (**(code **)(local_res8[0x21] + 0x80))(local_res8,iVar6);
      uVar9 = FUN_18081ceb0(uVar9);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    *(undefined1 *)((longlong)local_res8 + 0x5c) = 0;
    if (local_res8[0x17] != 0) {
      *(undefined1 *)(local_res8[0x17] + 0x5c) = 0;
    }
  }
  return 0;
}




/* FUN_180845650 @ 0x180845650 */

int FUN_180845650(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1 != (char *)0x0) {
    cVar2 = *param_1;
    while (cVar2 != '\0') {
      iVar3 = iVar3 * 0x10;
      if ((cVar2 < '0') || ('9' < *param_1)) {
        cVar2 = *param_1;
        if ((byte)(cVar2 + 0xbfU) < 6) {
          iVar3 = iVar3 + -0x37;
        }
        else {
          if (5 < (byte)(cVar2 + 0x9fU)) goto LAB_180845699;
          iVar3 = iVar3 + -0x57;
        }
        iVar3 = iVar3 + cVar2;
      }
      else {
        iVar3 = iVar3 + -0x30 + (int)*param_1;
      }
LAB_180845699:
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      cVar2 = *pcVar1;
    }
  }
  return iVar3;
}




/* FUN_1808456b0 @ 0x1808456b0 */

char * FUN_1808456b0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while ((cVar2 != '\0' && ((cVar2 == ' ' || ((byte)(cVar2 - 9U) < 2))))) {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return param_1;
}




/* FUN_1808456e0 @ 0x1808456e0 */

void FUN_1808456e0(void)

{
  FUN_180845c70();
  return;
}




/* FUN_180845700 @ 0x180845700 */

char * FUN_180845700(char *param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  for (; (cVar1 != '\0' && (param_3 != 0)); param_3 = param_3 + -1) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  FUN_1808457a0();
  return param_1;
}




/* FUN_180845730 @ 0x180845730 */

char * FUN_180845730(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  iVar2 = (int)pcVar3 - (int)param_1;
  while( true ) {
    if (iVar2 == 0) {
      return (char *)0x0;
    }
    iVar2 = iVar2 + -1;
    if (*param_1 == param_2) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}




/* FUN_180845770 @ 0x180845770 */

int FUN_180845770(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  param_1 = param_1 - (longlong)param_2;
  do {
    cVar1 = param_2[param_1];
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    if (cVar1 == '\0') break;
  } while (cVar1 == cVar2);
  return (int)cVar1 - (int)cVar2;
}




/* FUN_1808457a0 @ 0x1808457a0 */

char * FUN_1808457a0(char *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  
  if (0 < param_3) {
    bVar1 = *param_2;
    if ((char)bVar1 < '\0') {
      if ((bVar1 & 0xe0) == 0xc0) {
        iVar2 = 2;
      }
      else if ((bVar1 & 0xf0) == 0xe0) {
        iVar2 = 3;
      }
      else {
        iVar2 = 1;
        if ((bVar1 & 0xf8) == 0xf0) {
          iVar2 = 4;
        }
      }
    }
    else {
      iVar2 = 1;
    }
    pcVar3 = param_1;
    if (iVar2 < param_3) {
      do {
        param_3 = param_3 + -1;
        if ((param_3 == 0) || (pcVar3[(longlong)param_2 - (longlong)param_1] == '\0')) break;
        *pcVar3 = pcVar3[(longlong)param_2 - (longlong)param_1];
        pcVar3 = pcVar3 + 1;
        if (iVar2 < 2) {
          bVar1 = pcVar3[(longlong)param_2 - (longlong)param_1];
          if ((char)bVar1 < '\0') {
            if ((bVar1 & 0xe0) == 0xc0) {
              iVar2 = 2;
            }
            else if ((bVar1 & 0xf0) == 0xe0) {
              iVar2 = 3;
            }
            else {
              iVar2 = 1;
              if ((bVar1 & 0xf8) == 0xf0) {
                iVar2 = 4;
              }
            }
          }
          else {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = iVar2 + -1;
        }
      } while (iVar2 < param_3);
    }
    *pcVar3 = '\0';
  }
  return param_1;
}




/* fmod_string_copy @ 0x180845870 */

longlong fmod_string_copy(char *param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  iVar3 = (int)pcVar4 - (int)param_1;
  lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3 + 1,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_string.cpp",0x16a,0,0,1
                       );
  if (lVar2 != 0) {
    FUN_1808457a0(lVar2,param_1,iVar3 + 1);
  }
  return lVar2;
}




/* FUN_180845900 @ 0x180845900 */

longlong FUN_180845900(longlong param_1,int param_2,byte *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  if (*param_3 != 0) {
    uVar2 = uVar5;
    do {
      uVar4 = (uint)uVar5;
      if (param_2 + -2 <= (int)uVar4) break;
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      uVar3 = uVar2 + 1;
      if (bVar1 < 0x80) {
        *(byte *)(uVar2 + param_1) = bVar1;
      }
      else {
        *(byte *)(uVar2 + param_1) = bVar1 >> 6 | 0xc0;
        *(byte *)(uVar3 + param_1) = bVar1 & 0x3f | 0x80;
        uVar3 = uVar2 + 2;
        uVar4 = uVar4 + 1;
      }
      uVar4 = uVar4 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar2 = uVar3;
    } while (*param_3 != 0);
  }
  *(undefined1 *)((int)uVar4 + param_1) = 0;
  return param_1;
}




/* FUN_180845980 @ 0x180845980 */

int FUN_180845980(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  do {
    cVar3 = *param_1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
    cVar2 = cVar3 + ' ';
    if (0x19 < (byte)(cVar3 + 0xbfU)) {
      cVar2 = cVar3;
    }
    cVar3 = cVar1 + ' ';
    if (0x19 < (byte)(cVar1 + 0xbfU)) {
      cVar3 = cVar1;
    }
  } while ((cVar2 != '\0') && (param_2 = param_2 + 1, cVar2 == cVar3));
  return (int)cVar2 - (int)cVar3;
}




/* FUN_1808459e0 @ 0x1808459e0 */

int FUN_1808459e0(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return (int)param_1 - iVar2;
}




/* FUN_180845a00 @ 0x180845a00 */

int FUN_180845a00(longlong param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = 0;
  param_1 = param_1 - (longlong)param_2;
  do {
    cVar1 = param_2[param_1];
    iVar3 = iVar3 + 1;
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    if ((cVar1 == '\0') || (cVar1 != cVar2)) break;
  } while (iVar3 < param_3);
  return (int)cVar1 - (int)cVar2;
}




/* FUN_180845a40 @ 0x180845a40 */

int FUN_180845a40(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    cVar3 = *param_1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    cVar2 = cVar3 + ' ';
    if (0x19 < (byte)(cVar3 + 0xbfU)) {
      cVar2 = cVar3;
    }
    cVar3 = cVar1 + ' ';
    if (0x19 < (byte)(cVar1 + 0xbfU)) {
      cVar3 = cVar1;
    }
    iVar4 = iVar4 + 1;
  } while (((cVar2 != '\0') && (cVar2 == cVar3)) && (iVar4 < param_3));
  return (int)cVar2 - (int)cVar3;
}




/* FUN_180845ac0 @ 0x180845ac0 */

char * FUN_180845ac0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  iVar2 = (int)pcVar3 - (int)param_1;
  param_1 = param_1 + (longlong)iVar2 + -1;
  while( true ) {
    if (iVar2 == 0) {
      return (char *)0x0;
    }
    iVar2 = iVar2 + -1;
    if (*param_1 == param_2) break;
    param_1 = param_1 + -1;
  }
  return param_1;
}




/* FUN_180845b10 @ 0x180845b10 */

char * FUN_180845b10(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  cVar1 = *param_2;
  pcVar5 = param_2;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  iVar4 = (int)pcVar5 - (int)param_2;
  if (iVar4 != 0) {
    cVar1 = *param_1;
    pcVar5 = param_1;
    while (cVar1 != '\0') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    iVar3 = (int)pcVar5 - (int)param_1;
    if (iVar4 <= iVar3) {
      do {
        iVar3 = iVar3 + -1;
        iVar2 = memcmp(param_1,param_2,(longlong)iVar4);
        if (iVar2 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
      } while (iVar4 <= iVar3);
    }
    return (char *)0x0;
  }
  return param_1;
}




/* FUN_180845bc0 @ 0x180845bc0 */

char * FUN_180845bc0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = *param_1;
  pcVar3 = param_1;
  while (cVar2 != '\0') {
    if (('`' < cVar2) && (*pcVar3 < '{')) {
      *pcVar3 = *pcVar3 + -0x20;
    }
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  return param_1;
}




/* FUN_180845bf0 @ 0x180845bf0 */

uint FUN_180845bf0(byte param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0x20;
  if (0x19 < (byte)(param_1 + 0xbf)) {
    uVar1 = (uint)param_1;
  }
  return uVar1;
}




/* FUN_180845c00 @ 0x180845c00 */

int FUN_180845c00(byte *param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *param_1;
  iVar2 = 0;
  do {
    if (bVar1 == 0) {
      return iVar2 + -1 >> 0x1f;
    }
    if (iVar2 == 0) {
      if ((char)bVar1 < '\0') {
        if ((bVar1 & 0xe0) == 0xc0) {
          iVar2 = 2;
        }
        else if ((bVar1 & 0xf0) == 0xe0) {
          iVar2 = 3;
        }
        else {
          if ((bVar1 & 0xf8) != 0xf0) {
            return 0;
          }
          iVar2 = 4;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    else if ((bVar1 & 0xc0) != 0x80) {
      return 0;
    }
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while( true );
}




/* FUN_180845c70 @ 0x180845c70 */

ulonglong FUN_180845c70(undefined1 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulonglong *puVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  iVar3 = (int)param_2;
  uVar4 = (ulonglong)iVar3;
  if (iVar3 < 1) {
    uVar5 = 0;
  }
  else {
    *param_1 = 0;
    puVar2 = (ulonglong *)get_stdio_options_ptr();
    uVar1 = __stdio_common_vsprintf(*puVar2 | 2,param_1,uVar4,param_3,0,param_4);
    if ((int)uVar1 < 0) {
      uVar1 = 0xffffffff;
    }
    uVar5 = uVar4;
    if ((-1 < (int)uVar1) && (uVar5 = param_2 & 0xffffffff, (int)uVar1 < iVar3)) {
      uVar5 = (ulonglong)uVar1;
    }
    param_1[uVar4 - 1] = 0;
    uVar5 = uVar5 & 0xffffffff;
  }
  return uVar5;
}




/* FUN_180845d10 @ 0x180845d10 */

void FUN_180845d10(uint *param_1,ulonglong param_2,longlong param_3,uint param_4)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong *puVar15;
  int iVar16;
  ulonglong *puVar17;
  uint *puVar18;
  uint *puVar19;
  ulonglong uVar20;
  
  puVar4 = *(ulonglong **)(param_1 + 10);
  puVar19 = param_1 + 0xda;
  do {
    if ((*(ulonglong **)puVar19 <= puVar4) &&
       (puVar4 < (ulonglong *)(*(longlong *)(puVar19 + 2) + (longlong)*(ulonglong **)puVar19)))
    break;
    puVar19 = *(uint **)(puVar19 + 4);
  } while (puVar19 != (uint *)0x0);
  lVar5 = *(longlong *)(puVar19 + 2);
  lVar13 = *(longlong *)puVar19;
  uVar20 = (lVar5 + lVar13) - 0x5f;
  if ((uVar20 & 0xf) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = (ulonglong)(-((uint)uVar20 & 0xf) & 0xf);
  }
  puVar17 = (ulonglong *)(uVar12 + uVar20);
  if ((ulonglong *)(uVar12 + uVar20) < puVar4 + 4) {
    puVar17 = puVar4;
  }
  if ((param_2 & 0xf) == 0) {
    uVar20 = 0;
  }
  else {
    uVar20 = (ulonglong)(-((uint)param_2 & 0xf) & 0xf);
  }
  lVar1 = uVar20 + param_2;
  uVar20 = (param_3 + -0x50) - uVar20;
  *(longlong *)(param_1 + 10) = lVar1;
  *(ulonglong *)(param_1 + 4) = uVar20;
  *(ulonglong *)(lVar1 + 8) = uVar20 | 1;
  *(undefined8 *)(lVar1 + 8 + uVar20) = 0x50;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0xea);
  puVar7 = puVar17 + 7;
  puVar17[1] = 0x33;
  uVar20 = *(ulonglong *)(param_1 + 0xdc);
  puVar17[2] = *(ulonglong *)(param_1 + 0xda);
  puVar17[3] = uVar20;
  uVar20 = *(ulonglong *)(param_1 + 0xe0);
  puVar17[4] = *(ulonglong *)(param_1 + 0xde);
  puVar17[5] = uVar20;
  *(ulonglong *)(param_1 + 0xda) = param_2;
  *(longlong *)(param_1 + 0xdc) = param_3;
  param_1[0xe0] = param_4;
  *(ulonglong **)(param_1 + 0xde) = puVar17 + 2;
  *puVar7 = 0xb;
  for (puVar15 = puVar17 + 8; puVar15 < (ulonglong *)(lVar5 + lVar13); puVar15 = puVar15 + 1) {
    puVar7[1] = 0xb;
    puVar7 = puVar7 + 1;
  }
  if (puVar17 != puVar4) {
    puVar17[1] = puVar17[1] & 0xfffffffffffffffe;
    uVar20 = (longlong)puVar17 - (longlong)puVar4;
    puVar4[1] = uVar20 | 1;
    *puVar17 = uVar20;
    if (uVar20 >> 3 < 0x20) {
      uVar10 = (uint)(uVar20 >> 3);
      puVar2 = param_1 + ((ulonglong)(uVar10 * 2) + 8) * 2;
      puVar19 = puVar2 + 4;
      if ((*param_1 >> (uVar10 & 0x1f) & 1) == 0) {
        *param_1 = *param_1 | 1 << (uVar10 & 0x1f);
        *(ulonglong **)puVar19 = puVar4;
        *(ulonglong **)(puVar2 + 6) = puVar4;
        puVar4[2] = (ulonglong)puVar2;
        puVar4[3] = (ulonglong)puVar2;
      }
      else {
        puVar18 = puVar2;
        if (*(uint **)(param_1 + 6) <= *(uint **)puVar19) {
          puVar18 = *(uint **)puVar19;
        }
        *(ulonglong **)puVar19 = puVar4;
        *(ulonglong **)(puVar18 + 6) = puVar4;
        puVar4[2] = (ulonglong)puVar18;
        puVar4[3] = (ulonglong)puVar2;
      }
    }
    else {
      if (uVar20 >> 8 == 0) {
        uVar10 = 0;
      }
      else if (uVar20 >> 8 < 0x10000) {
        iVar16 = (int)(uVar20 >> 8);
        uVar14 = iVar16 - 0x100U >> 0x10 & 8;
        iVar16 = iVar16 << (sbyte)uVar14;
        uVar10 = iVar16 - 0x1000U >> 0x10 & 4;
        iVar16 = iVar16 << (sbyte)uVar10;
        uVar11 = iVar16 - 0x4000U >> 0x10 & 2;
        iVar16 = (((uint)(iVar16 << (sbyte)uVar11) >> 0xf) - uVar11) - (uVar14 + uVar10);
        uVar10 = ((uint)(uVar20 >> ((char)iVar16 + 0x15U & 0x3f)) & 1) + iVar16 * 2 + 0x1c;
      }
      else {
        uVar10 = 0x1f;
      }
      *(uint *)(puVar4 + 7) = uVar10;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar17 = (ulonglong *)(param_1 + ((ulonglong)uVar10 + 0x4a) * 2);
      if ((param_1[1] >> (uVar10 & 0x1f) & 1) == 0) {
        param_1[1] = param_1[1] | 1 << (uVar10 & 0x1f);
        *puVar17 = (ulonglong)puVar4;
        puVar4[6] = (ulonglong)puVar17;
        puVar4[3] = (ulonglong)puVar4;
        puVar4[2] = (ulonglong)puVar4;
      }
      else {
        if (uVar10 == 0x1f) {
          bVar9 = 0;
        }
        else {
          bVar9 = 0x3f - ((char)(uVar10 >> 1) + '\x06');
        }
        uVar12 = *(ulonglong *)(*puVar17 + 8);
        uVar8 = *puVar17;
        lVar5 = uVar20 << (bVar9 & 0x3f);
        while ((uVar12 & 0xfffffffffffffffc) != uVar20) {
          lVar13 = 4 - (lVar5 >> 0x3f);
          puVar3 = (undefined8 *)(uVar8 + lVar13 * 8);
          uVar6 = *(ulonglong *)(uVar8 + lVar13 * 8);
          if (uVar6 == 0) {
            if (puVar3 < *(undefined8 **)(param_1 + 6)) {
              return;
            }
            *puVar3 = puVar4;
            puVar4[6] = uVar8;
            puVar4[3] = (ulonglong)puVar4;
            puVar4[2] = (ulonglong)puVar4;
            return;
          }
          uVar8 = uVar6;
          lVar5 = lVar5 * 2;
          uVar12 = *(ulonglong *)(uVar6 + 8);
        }
        if ((*(ulonglong *)(param_1 + 6) <= uVar8) &&
           (uVar20 = *(ulonglong *)(uVar8 + 0x10), *(ulonglong *)(param_1 + 6) <= uVar20)) {
          *(ulonglong **)(uVar20 + 0x18) = puVar4;
          *(ulonglong **)(uVar8 + 0x10) = puVar4;
          puVar4[2] = uVar20;
          puVar4[3] = uVar8;
          puVar4[6] = 0;
        }
      }
    }
  }
  return;
}




/* FUN_180846030 @ 0x180846030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_180846030(ulonglong param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  void *pvVar3;
  void *pvVar4;
  void *_Dst;
  ulonglong uVar5;
  
  pvVar3 = (void *)0x0;
  _DAT_180d182e0 = 0;
  _Dst = pvVar3;
  if ((0x420 < param_2) && (param_2 < -param_2 - 0x420)) {
    pvVar4 = pvVar3;
    if ((param_1 & 0xf) != 0) {
      pvVar4 = (void *)(ulonglong)(-((uint)param_1 & 0xf) & 0xf);
    }
    _Dst = (void *)(param_1 + 0x10 + (longlong)pvVar4);
    memset(_Dst,0,0x3d0);
    *(undefined8 *)((longlong)_Dst + 0x388) = 0x58585858;
    *(ulonglong *)((longlong)_Dst + 0x390) = param_2;
    *(undefined4 *)((longlong)_Dst + 0x398) = 0x1000;
    *(undefined4 *)((longlong)_Dst + 0x39c) = 0;
    *(undefined4 *)((longlong)_Dst + 0x3a0) = 0xffffffff;
    *(undefined4 *)((longlong)_Dst + 0x3a4) = 0xffffffff;
    *(undefined4 *)((longlong)_Dst + 0x3a8) = 0xffffffff;
    *(undefined4 *)((longlong)_Dst + 0x3ac) = 0xffffffff;
    *(undefined4 *)((longlong)_Dst + 0x3b0) = 0;
    *(undefined4 *)((longlong)_Dst + 0x3b4) = 0;
    *(undefined8 *)((longlong)pvVar4 + param_1 + 8) = 0x3d3;
    *(undefined8 *)((longlong)_Dst + 0x38) = *(undefined8 *)((longlong)_Dst + 0x388);
    *(ulonglong *)((longlong)_Dst + 0x18) = param_1;
    *(uint *)((longlong)_Dst + 0x360) = *(uint *)((longlong)_Dst + 0x3b0) | 4;
    *(ulonglong *)((longlong)_Dst + 0x368) = param_1;
    *(ulonglong *)((longlong)_Dst + 0x358) = param_2;
    *(ulonglong *)((longlong)_Dst + 0x350) = param_2;
    *(ulonglong *)((longlong)_Dst + 0x370) = param_2;
    FUN_1808461e0(_Dst);
    uVar5 = (longlong)_Dst + ((*(ulonglong *)((longlong)_Dst + -8) & 0xfffffffffffffffc) - 0x10);
    if ((uVar5 & 0xf) != 0) {
      pvVar3 = (void *)(ulonglong)(-((uint)uVar5 & 0xf) & 0xf);
    }
    uVar2 = ((param_2 - 0x50) + (param_1 - uVar5)) - (longlong)pvVar3;
    lVar1 = (longlong)pvVar3 + uVar5;
    *(longlong *)((longlong)_Dst + 0x28) = lVar1;
    *(ulonglong *)((longlong)_Dst + 0x10) = uVar2;
    *(ulonglong *)(lVar1 + 8) = uVar2 | 1;
    *(undefined8 *)(lVar1 + 8 + uVar2) = 0x50;
    *(undefined8 *)((longlong)_Dst + 0x30) = *(undefined8 *)((longlong)_Dst + 0x3a8);
    *(undefined4 *)((longlong)_Dst + 0x380) = 8;
  }
  *(undefined8 *)((longlong)_Dst + 0x3c0) = param_5;
  *(undefined8 *)((longlong)_Dst + 0x3b8) = param_4;
  return _Dst;
}




/* FUN_1808461e0 @ 0x1808461e0 */

void FUN_1808461e0(longlong param_1)

{
  *(longlong *)(param_1 + 0x58) = param_1 + 0x40;
  *(longlong *)(param_1 + 0x50) = param_1 + 0x40;
  *(longlong *)(param_1 + 0x68) = param_1 + 0x50;
  *(longlong *)(param_1 + 0x60) = param_1 + 0x50;
  *(longlong *)(param_1 + 0x78) = param_1 + 0x60;
  *(longlong *)(param_1 + 0x70) = param_1 + 0x60;
  *(longlong *)(param_1 + 0x88) = param_1 + 0x70;
  *(longlong *)(param_1 + 0x80) = param_1 + 0x70;
  *(longlong *)(param_1 + 0x98) = param_1 + 0x80;
  *(longlong *)(param_1 + 0x90) = param_1 + 0x80;
  *(longlong *)(param_1 + 0xa8) = param_1 + 0x90;
  *(longlong *)(param_1 + 0xa0) = param_1 + 0x90;
  *(longlong *)(param_1 + 0xb8) = param_1 + 0xa0;
  *(longlong *)(param_1 + 0xb0) = param_1 + 0xa0;
  *(longlong *)(param_1 + 200) = param_1 + 0xb0;
  *(longlong *)(param_1 + 0xc0) = param_1 + 0xb0;
  *(longlong *)(param_1 + 0xd8) = param_1 + 0xc0;
  *(longlong *)(param_1 + 0xd0) = param_1 + 0xc0;
  *(longlong *)(param_1 + 0xe8) = param_1 + 0xd0;
  *(longlong *)(param_1 + 0xe0) = param_1 + 0xd0;
  *(longlong *)(param_1 + 0xf8) = param_1 + 0xe0;
  *(longlong *)(param_1 + 0xf0) = param_1 + 0xe0;
  *(longlong *)(param_1 + 0x108) = param_1 + 0xf0;
  *(longlong *)(param_1 + 0x100) = param_1 + 0xf0;
  *(longlong *)(param_1 + 0x118) = param_1 + 0x100;
  *(longlong *)(param_1 + 0x110) = param_1 + 0x100;
  *(longlong *)(param_1 + 0x128) = param_1 + 0x110;
  *(longlong *)(param_1 + 0x120) = param_1 + 0x110;
  *(longlong *)(param_1 + 0x138) = param_1 + 0x120;
  *(longlong *)(param_1 + 0x130) = param_1 + 0x120;
  *(longlong *)(param_1 + 0x148) = param_1 + 0x130;
  *(longlong *)(param_1 + 0x140) = param_1 + 0x130;
  *(longlong *)(param_1 + 0x158) = param_1 + 0x140;
  *(longlong *)(param_1 + 0x150) = param_1 + 0x140;
  *(longlong *)(param_1 + 0x168) = param_1 + 0x150;
  *(longlong *)(param_1 + 0x160) = param_1 + 0x150;
  *(longlong *)(param_1 + 0x178) = param_1 + 0x160;
  *(longlong *)(param_1 + 0x170) = param_1 + 0x160;
  *(longlong *)(param_1 + 0x188) = param_1 + 0x170;
  *(longlong *)(param_1 + 0x180) = param_1 + 0x170;
  *(longlong *)(param_1 + 0x198) = param_1 + 0x180;
  *(longlong *)(param_1 + 400) = param_1 + 0x180;
  *(longlong *)(param_1 + 0x1a8) = param_1 + 400;
  *(longlong *)(param_1 + 0x1a0) = param_1 + 400;
  *(longlong *)(param_1 + 0x1b8) = param_1 + 0x1a0;
  *(longlong *)(param_1 + 0x1b0) = param_1 + 0x1a0;
  *(longlong *)(param_1 + 0x1c8) = param_1 + 0x1b0;
  *(longlong *)(param_1 + 0x1c0) = param_1 + 0x1b0;
  *(longlong *)(param_1 + 0x1d8) = param_1 + 0x1c0;
  *(longlong *)(param_1 + 0x1d0) = param_1 + 0x1c0;
  *(longlong *)(param_1 + 0x1e8) = param_1 + 0x1d0;
  *(longlong *)(param_1 + 0x1e0) = param_1 + 0x1d0;
  *(longlong *)(param_1 + 0x1f8) = param_1 + 0x1e0;
  *(longlong *)(param_1 + 0x1f0) = param_1 + 0x1e0;
  *(longlong *)(param_1 + 0x208) = param_1 + 0x1f0;
  *(longlong *)(param_1 + 0x200) = param_1 + 0x1f0;
  *(longlong *)(param_1 + 0x218) = param_1 + 0x200;
  *(longlong *)(param_1 + 0x210) = param_1 + 0x200;
  *(longlong *)(param_1 + 0x228) = param_1 + 0x210;
  *(longlong *)(param_1 + 0x220) = param_1 + 0x210;
  *(longlong *)(param_1 + 0x238) = param_1 + 0x220;
  *(longlong *)(param_1 + 0x230) = param_1 + 0x220;
  *(longlong *)(param_1 + 0x248) = param_1 + 0x230;
  *(longlong *)(param_1 + 0x240) = param_1 + 0x230;
  return;
}




/* FUN_1808463c0 @ 0x1808463c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_1808463c0(longlong param_1,void *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  void *_Dst;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if (param_3 < 0xffffffffffffff80) {
    plVar2 = (longlong *)(param_1 + 0x388);
    lVar5 = 0;
    if ((plVar2 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x390) == 0)) {
      *(undefined8 *)(param_1 + 0x3a0) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
      *(undefined4 *)(param_1 + 0x3b0) = 0;
      if (*plVar2 == 0) {
        *plVar2 = 0x58585858;
        _DAT_180d182e0 = 0;
      }
      *(undefined8 *)(param_1 + 0x390) = 0x1000;
      *(undefined8 *)(param_1 + 0x398) = 0x1000;
    }
    uVar8 = *(ulonglong *)((longlong)param_2 + -8);
    uVar1 = (longlong)param_2 - 0x10;
    uVar7 = uVar8 & 0xfffffffffffffffc;
    uVar3 = uVar7 + uVar1;
    if ((((*(ulonglong *)(param_1 + 0x18) <= uVar1) && ((uVar8 & 2) != 0)) && (uVar1 < uVar3)) &&
       ((*(byte *)(uVar3 + 8) & 1) != 0)) {
      if (param_3 < 0x17) {
        uVar6 = 0x20;
      }
      else {
        uVar6 = param_3 + 0x17 & 0xfffffffffffffff0;
      }
      uVar8 = (ulonglong)((uint)uVar8 & 1);
      if (uVar6 <= uVar7) {
        uVar7 = uVar7 - uVar6;
        if (0x1f < uVar7) {
          lVar5 = uVar6 + uVar1;
          *(ulonglong *)((longlong)param_2 + -8) = uVar8 | uVar6 | 2;
          *(ulonglong *)(lVar5 + 8) = uVar7 | 3;
          puVar4 = (ulonglong *)(lVar5 + 8 + uVar7);
          *puVar4 = *puVar4 | 1;
          lVar5 = lVar5 + 0x10;
        }
        if (lVar5 == 0) {
          return param_2;
        }
        FUN_180846580(param_1,lVar5);
        return param_2;
      }
      if ((uVar3 == *(ulonglong *)(param_1 + 0x28)) &&
         (uVar6 < *(longlong *)(param_1 + 0x10) + uVar7)) {
        uVar7 = (*(longlong *)(param_1 + 0x10) - uVar6) + uVar7;
        *(ulonglong *)((longlong)param_2 + -8) = uVar8 | uVar6 | 2;
        *(ulonglong *)(uVar6 + uVar1 + 8) = uVar7 | 1;
        *(ulonglong *)(param_1 + 0x28) = uVar6 + uVar1;
        *(ulonglong *)(param_1 + 0x10) = uVar7;
        return param_2;
      }
      _Dst = (void *)FUN_180846bf0(param_1,param_3);
      if (_Dst == (void *)0x0) {
        return (void *)0x0;
      }
      if (uVar7 - 8 < param_3) {
        param_3 = uVar7 - 8;
      }
      memcpy(_Dst,param_2,param_3);
      FUN_180846580(param_1,param_2);
      return _Dst;
    }
  }
  return (void *)0x0;
}




/* FUN_180846570 @ 0x180846570 */

ulonglong FUN_180846570(longlong param_1)

{
  return *(ulonglong *)(param_1 + -8) & 0xfffffffffffffffc;
}




/* FUN_180846580 @ 0x180846580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180846580(uint *param_1,longlong param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  ulonglong uVar20;
  uint *puVar21;
  int iVar22;
  
  if (param_2 == 0) {
    return;
  }
  puVar5 = param_1 + 0xe2;
  bVar12 = 0;
  puVar17 = (ulonglong *)(param_2 + -0x10);
  uVar10 = 0;
  if ((puVar5 != (uint *)0x0) && (*(longlong *)(param_1 + 0xe4) == 0)) {
    param_1[0xe8] = 0xffffffff;
    param_1[0xe9] = 0xffffffff;
    param_1[0xea] = 0xffffffff;
    param_1[0xeb] = 0xffffffff;
    param_1[0xec] = 0;
    if (*(longlong *)puVar5 == 0) {
      puVar5[0] = 0x58585858;
      puVar5[1] = 0;
      _DAT_180d182e0 = 0;
    }
    param_1[0xe4] = 0x1000;
    param_1[0xe5] = 0;
    param_1[0xe6] = 0x1000;
    param_1[0xe7] = 0;
  }
  puVar16 = *(ulonglong **)(param_1 + 6);
  if (puVar17 < puVar16) {
    return;
  }
  uVar3 = *(ulonglong *)(param_2 + -8);
  if ((uVar3 & 2) == 0) {
    return;
  }
  uVar20 = uVar3 & 0xfffffffffffffffc;
  puVar1 = (ulonglong *)(uVar20 + (longlong)puVar17);
  if ((uVar3 & 1) == 0) {
    uVar3 = *puVar17;
    puVar17 = (ulonglong *)((longlong)puVar17 - uVar3);
    uVar20 = uVar20 + uVar3;
    if (puVar17 < puVar16) {
      return;
    }
    if (puVar17 == *(ulonglong **)(param_1 + 8)) {
      if ((puVar1[1] & 3) == 3) {
        *(ulonglong *)(param_1 + 2) = uVar20;
        puVar1[1] = puVar1[1] & 0xfffffffffffffffe;
        puVar17[1] = uVar20 | 1;
        *(ulonglong *)((longlong)puVar17 + uVar20) = uVar20;
        return;
      }
    }
    else if (uVar3 >> 3 < 0x20) {
      puVar15 = (ulonglong *)puVar17[2];
      puVar4 = (ulonglong *)puVar17[3];
      uVar13 = (uint)(uVar3 >> 3);
      if (puVar15 == puVar4) {
        *param_1 = *param_1 & ~(1 << (uVar13 & 0x1f));
      }
      else if (((puVar15 == (ulonglong *)(param_1 + ((ulonglong)(uVar13 * 2) + 8) * 2)) ||
               (puVar16 <= puVar15)) &&
              ((puVar4 == (ulonglong *)(param_1 + ((ulonglong)(uVar13 * 2) + 8) * 2) ||
               (puVar16 <= puVar4)))) {
        puVar15[3] = (ulonglong)puVar4;
        puVar4[2] = (ulonglong)puVar15;
      }
    }
    else {
      puVar15 = (ulonglong *)puVar17[3];
      uVar3 = puVar17[6];
      if (puVar15 == puVar17) {
        puVar4 = (ulonglong *)puVar17[5];
        puVar19 = puVar17 + 5;
        if ((ulonglong *)puVar17[5] == (ulonglong *)0x0) {
          puVar15 = (ulonglong *)puVar17[4];
          puVar4 = puVar15;
          puVar19 = puVar17 + 4;
          if (puVar15 == (ulonglong *)0x0) goto LAB_18084675a;
        }
        do {
          do {
            puVar18 = puVar19;
            puVar15 = puVar4;
            puVar4 = (ulonglong *)puVar15[5];
            puVar19 = puVar15 + 5;
          } while ((ulonglong *)puVar15[5] != (ulonglong *)0x0);
          puVar4 = (ulonglong *)puVar15[4];
          puVar19 = puVar15 + 4;
        } while ((ulonglong *)puVar15[4] != (ulonglong *)0x0);
        if (puVar16 <= puVar18) {
          *puVar18 = 0;
        }
      }
      else {
        puVar4 = (ulonglong *)puVar17[2];
        if (puVar16 <= puVar4) {
          puVar4[3] = (ulonglong)puVar15;
          puVar15[2] = (ulonglong)puVar4;
        }
      }
LAB_18084675a:
      if (uVar3 != 0) {
        if (puVar17 == *(ulonglong **)(param_1 + (ulonglong)(uint)puVar17[7] * 2 + 0x94)) {
          *(ulonglong **)(param_1 + (ulonglong)(uint)puVar17[7] * 2 + 0x94) = puVar15;
          if (puVar15 == (ulonglong *)0x0) {
            param_1[1] = param_1[1] & ~(1 << ((uint)puVar17[7] & 0x1f));
          }
          else {
LAB_1808467b0:
            if (*(ulonglong **)(param_1 + 6) <= puVar15) {
              puVar15[6] = uVar3;
              uVar3 = puVar17[4];
              if ((uVar3 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar3)) {
                puVar15[4] = uVar3;
                *(ulonglong **)(uVar3 + 0x30) = puVar15;
              }
              uVar3 = puVar17[5];
              if ((uVar3 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar3)) {
                puVar15[5] = uVar3;
                *(ulonglong **)(uVar3 + 0x30) = puVar15;
              }
            }
          }
        }
        else {
          if (*(ulonglong *)(param_1 + 6) <= uVar3) {
            if (*(ulonglong **)(uVar3 + 0x20) == puVar17) {
              *(ulonglong **)(uVar3 + 0x20) = puVar15;
            }
            else {
              *(ulonglong **)(uVar3 + 0x28) = puVar15;
            }
          }
          if (puVar15 != (ulonglong *)0x0) goto LAB_1808467b0;
        }
      }
    }
  }
  if (puVar1 <= puVar17) {
    return;
  }
  uVar3 = puVar1[1];
  if ((uVar3 & 1) == 0) {
    return;
  }
  if ((uVar3 & 2) != 0) {
    puVar1[1] = uVar3 & 0xfffffffffffffffe;
    puVar17[1] = uVar20 | 1;
    *(ulonglong *)(uVar20 + (longlong)puVar17) = uVar20;
    goto LAB_1808469f2;
  }
  if (puVar1 == *(ulonglong **)(param_1 + 10)) {
    *(ulonglong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + uVar20;
    *(ulonglong **)(param_1 + 10) = puVar17;
    puVar17[1] = *(ulonglong *)(param_1 + 4) | 1;
    if (puVar17 != *(ulonglong **)(param_1 + 8)) {
      return;
    }
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    return;
  }
  if (puVar1 == *(ulonglong **)(param_1 + 8)) {
    *(ulonglong *)(param_1 + 2) = *(longlong *)(param_1 + 2) + uVar20;
    uVar3 = *(ulonglong *)(param_1 + 2);
    *(ulonglong **)(param_1 + 8) = puVar17;
    puVar17[1] = uVar3 | 1;
    *(ulonglong *)(uVar3 + (longlong)puVar17) = uVar3;
    return;
  }
  uVar20 = uVar20 + (uVar3 & 0xfffffffffffffffc);
  if (uVar3 >> 3 < 0x20) {
    puVar5 = (uint *)puVar1[2];
    puVar6 = (uint *)puVar1[3];
    uVar13 = (uint)(uVar3 >> 3);
    if (puVar5 == puVar6) {
      *param_1 = *param_1 & ~(1 << (uVar13 & 0x1f));
    }
    else if (((puVar5 == param_1 + ((ulonglong)(uVar13 * 2) + 8) * 2) ||
             (*(uint **)(param_1 + 6) <= puVar5)) &&
            ((puVar6 == param_1 + ((ulonglong)(uVar13 * 2) + 8) * 2 ||
             (*(uint **)(param_1 + 6) <= puVar6)))) {
      *(uint **)(puVar5 + 6) = puVar6;
      *(uint **)(puVar6 + 4) = puVar5;
    }
  }
  else {
    puVar16 = (ulonglong *)puVar1[3];
    uVar3 = puVar1[6];
    if (puVar16 == puVar1) {
      puVar15 = (ulonglong *)puVar1[5];
      puVar4 = puVar1 + 5;
      if ((ulonglong *)puVar1[5] == (ulonglong *)0x0) {
        puVar16 = (ulonglong *)puVar1[4];
        puVar15 = puVar16;
        puVar4 = puVar1 + 4;
        if (puVar16 == (ulonglong *)0x0) goto LAB_18084692b;
      }
      do {
        do {
          puVar19 = puVar4;
          puVar16 = puVar15;
          puVar15 = (ulonglong *)puVar16[5];
          puVar4 = puVar16 + 5;
        } while ((ulonglong *)puVar16[5] != (ulonglong *)0x0);
        puVar15 = (ulonglong *)puVar16[4];
        puVar4 = puVar16 + 4;
      } while ((ulonglong *)puVar16[4] != (ulonglong *)0x0);
      if (*(ulonglong **)(param_1 + 6) <= puVar19) {
        *puVar19 = 0;
      }
    }
    else {
      uVar7 = puVar1[2];
      if (*(ulonglong *)(param_1 + 6) <= uVar7) {
        *(ulonglong **)(uVar7 + 0x18) = puVar16;
        puVar16[2] = uVar7;
      }
    }
LAB_18084692b:
    if (uVar3 != 0) {
      if (puVar1 == *(ulonglong **)(param_1 + (ulonglong)(uint)puVar1[7] * 2 + 0x94)) {
        *(ulonglong **)(param_1 + (ulonglong)(uint)puVar1[7] * 2 + 0x94) = puVar16;
        if (puVar16 == (ulonglong *)0x0) {
          param_1[1] = param_1[1] & ~(1 << ((uint)puVar1[7] & 0x1f));
        }
        else {
LAB_180846977:
          if (*(ulonglong **)(param_1 + 6) <= puVar16) {
            puVar16[6] = uVar3;
            uVar3 = puVar1[4];
            if ((uVar3 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar3)) {
              puVar16[4] = uVar3;
              *(ulonglong **)(uVar3 + 0x30) = puVar16;
            }
            uVar3 = puVar1[5];
            if ((uVar3 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar3)) {
              puVar16[5] = uVar3;
              *(ulonglong **)(uVar3 + 0x30) = puVar16;
            }
          }
        }
      }
      else {
        if (*(ulonglong *)(param_1 + 6) <= uVar3) {
          if (*(ulonglong **)(uVar3 + 0x20) == puVar1) {
            *(ulonglong **)(uVar3 + 0x20) = puVar16;
          }
          else {
            *(ulonglong **)(uVar3 + 0x28) = puVar16;
          }
        }
        if (puVar16 != (ulonglong *)0x0) goto LAB_180846977;
      }
    }
  }
  puVar17[1] = uVar20 | 1;
  *(ulonglong *)(uVar20 + (longlong)puVar17) = uVar20;
  if (puVar17 == *(ulonglong **)(param_1 + 8)) {
    *(ulonglong *)(param_1 + 2) = uVar20;
    return;
  }
LAB_1808469f2:
  if (uVar20 >> 3 < 0x20) {
    uVar10 = (uint)(uVar20 >> 3);
    puVar6 = param_1 + ((ulonglong)(uVar10 * 2) + 8) * 2;
    puVar5 = puVar6 + 4;
    if ((*param_1 >> (uVar10 & 0x1f) & 1) != 0) {
      puVar21 = puVar6;
      if (*(uint **)(param_1 + 6) <= *(uint **)puVar5) {
        puVar21 = *(uint **)puVar5;
      }
      *(ulonglong **)puVar5 = puVar17;
      *(ulonglong **)(puVar21 + 6) = puVar17;
      puVar17[2] = (ulonglong)puVar21;
      puVar17[3] = (ulonglong)puVar6;
      return;
    }
    *param_1 = *param_1 | 1 << (uVar10 & 0x1f);
    *(ulonglong **)puVar5 = puVar17;
    *(ulonglong **)(puVar6 + 6) = puVar17;
    puVar17[2] = (ulonglong)puVar6;
    puVar17[3] = (ulonglong)puVar6;
    return;
  }
  if (uVar20 >> 8 != 0) {
    if (uVar20 >> 8 < 0x10000) {
      iVar22 = (int)(uVar20 >> 8);
      uVar10 = iVar22 - 0x100U >> 0x10 & 8;
      iVar22 = iVar22 << (sbyte)uVar10;
      uVar13 = iVar22 - 0x1000U >> 0x10 & 4;
      iVar22 = iVar22 << (sbyte)uVar13;
      uVar14 = iVar22 - 0x4000U >> 0x10 & 2;
      iVar22 = (((uint)(iVar22 << (sbyte)uVar14) >> 0xf) - uVar14) - (uVar10 + uVar13);
      uVar10 = ((uint)(uVar20 >> ((char)iVar22 + 0x15U & 0x3f)) & 1) + (iVar22 + 0xe) * 2;
    }
    else {
      uVar10 = 0x1f;
    }
  }
  *(uint *)(puVar17 + 7) = uVar10;
  puVar17[5] = 0;
  puVar17[4] = 0;
  puVar16 = (ulonglong *)(param_1 + ((ulonglong)uVar10 + 0x4a) * 2);
  if ((param_1[1] >> (uVar10 & 0x1f) & 1) == 0) {
    param_1[1] = param_1[1] | 1 << (uVar10 & 0x1f);
    *puVar16 = (ulonglong)puVar17;
    puVar17[6] = (ulonglong)puVar16;
    puVar17[3] = (ulonglong)puVar17;
    puVar17[2] = (ulonglong)puVar17;
    return;
  }
  if (uVar10 != 0x1f) {
    bVar12 = 0x3f - ((char)(uVar10 >> 1) + '\x06');
  }
  uVar3 = *(ulonglong *)(*puVar16 + 8);
  uVar7 = *puVar16;
  lVar9 = uVar20 << (bVar12 & 0x3f);
  while( true ) {
    if ((uVar3 & 0xfffffffffffffffc) == uVar20) {
      if ((*(ulonglong *)(param_1 + 6) <= uVar7) &&
         (uVar3 = *(ulonglong *)(uVar7 + 0x10), *(ulonglong *)(param_1 + 6) <= uVar3)) {
        *(ulonglong **)(uVar3 + 0x18) = puVar17;
        *(ulonglong **)(uVar7 + 0x10) = puVar17;
        puVar17[2] = uVar3;
        puVar17[3] = uVar7;
        puVar17[6] = 0;
      }
      return;
    }
    lVar11 = 4 - (lVar9 >> 0x3f);
    puVar2 = (undefined8 *)(uVar7 + lVar11 * 8);
    uVar8 = *(ulonglong *)(uVar7 + lVar11 * 8);
    if (uVar8 == 0) break;
    uVar3 = *(ulonglong *)(uVar8 + 8);
    uVar7 = uVar8;
    lVar9 = lVar9 * 2;
  }
  if (puVar2 < *(undefined8 **)(param_1 + 6)) {
    return;
  }
  *puVar2 = puVar17;
  puVar17[6] = uVar7;
  puVar17[3] = (ulonglong)puVar17;
  puVar17[2] = (ulonglong)puVar17;
  return;
}




/* FUN_180846bf0 @ 0x180846bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_180846bf0(uint *param_1,ulonglong param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint uVar19;
  
  puVar1 = param_1 + 0xe2;
  uVar17 = 0xffffffffffffffff;
  if ((puVar1 != (uint *)0x0) && (*(longlong *)(param_1 + 0xe4) == 0)) {
    param_1[0xe8] = 0xffffffff;
    param_1[0xe9] = 0xffffffff;
    param_1[0xea] = 0xffffffff;
    param_1[0xeb] = 0xffffffff;
    param_1[0xec] = 0;
    if (*(longlong *)puVar1 == 0) {
      puVar1[0] = 0x58585858;
      puVar1[1] = 0;
      _DAT_180d182e0 = 0;
    }
    param_1[0xe4] = 0x1000;
    param_1[0xe5] = 0;
    param_1[0xe6] = 0x1000;
    param_1[0xe7] = 0;
  }
  if (param_2 < 0xe9) {
    if (param_2 < 0x17) {
      uVar17 = 0x20;
    }
    else {
      uVar17 = param_2 + 0x17 & 0xfffffffffffffff0;
    }
    uVar19 = *param_1;
    bVar7 = (byte)(uVar17 >> 3);
    bVar6 = bVar7 & 0x1f;
    uVar8 = uVar19 >> bVar6;
    if ((uVar8 & 3) != 0) {
      uVar8 = (int)(uVar17 >> 3) + (~uVar8 & 1);
      lVar10 = (ulonglong)(uVar8 * 2) + 8;
      lVar3 = *(longlong *)(param_1 + lVar10 * 2 + 4);
      puVar1 = param_1 + lVar10 * 2;
      puVar18 = *(uint **)(lVar3 + 0x10);
      if (puVar1 == puVar18) {
        *param_1 = uVar19 & ~(1 << (uVar8 & 0x1f));
      }
      else if (*(uint **)(param_1 + 6) <= puVar18) {
        *(uint **)(puVar1 + 4) = puVar18;
        *(uint **)(puVar18 + 6) = puVar1;
      }
      *(ulonglong *)(lVar3 + 8) = (ulonglong)(uVar8 * 8) | 3;
      puVar2 = (ulonglong *)((ulonglong)(uVar8 * 8) + 8 + lVar3);
      *puVar2 = *puVar2 | 1;
      return lVar3 + 0x10;
    }
    if (*(ulonglong *)(param_1 + 2) < uVar17) {
      if (uVar19 >> bVar6 != 0) {
        uVar8 = (uVar8 & 0xfffffffe) << (bVar7 & 0x1f);
        uVar14 = (-uVar8 & uVar8) - 1;
        uVar9 = uVar14 >> 0xc & 0x10;
        uVar14 = uVar14 >> (sbyte)uVar9;
        uVar11 = uVar14 >> 5 & 8;
        uVar14 = uVar14 >> (sbyte)uVar11;
        uVar12 = uVar14 >> 2 & 4;
        uVar14 = uVar14 >> (sbyte)uVar12;
        uVar13 = uVar14 >> 1 & 2;
        uVar14 = uVar14 >> (sbyte)uVar13;
        uVar8 = uVar14 >> 1 & 1;
        uVar8 = (uVar14 >> (sbyte)uVar8) + uVar9 + uVar11 + uVar12 + uVar13 + uVar8;
        lVar10 = (ulonglong)(uVar8 * 2) + 8;
        puVar1 = param_1 + lVar10 * 2;
        lVar10 = *(longlong *)(param_1 + lVar10 * 2 + 4);
        puVar18 = *(uint **)(lVar10 + 0x10);
        if (puVar1 == puVar18) {
          *param_1 = uVar19 & ~(1 << (uVar8 & 0x1f));
        }
        else if (*(uint **)(param_1 + 6) <= puVar18) {
          *(uint **)(puVar1 + 4) = puVar18;
          *(uint **)(puVar18 + 6) = puVar1;
        }
        uVar8 = uVar8 * 8;
        uVar15 = uVar8 - uVar17;
        if (uVar15 < 0x20) {
          *(ulonglong *)(lVar10 + 8) = (ulonglong)uVar8 | 3;
          puVar2 = (ulonglong *)((ulonglong)uVar8 + 8 + lVar10);
          *puVar2 = *puVar2 | 1;
          return lVar10 + 0x10;
        }
        lVar3 = lVar10 + uVar17;
        *(ulonglong *)(lVar10 + 8) = uVar17 | 3;
        *(ulonglong *)(lVar3 + 8) = uVar15 | 1;
        *(ulonglong *)(lVar3 + uVar15) = uVar15;
        if (*(ulonglong *)(param_1 + 2) != 0) {
          lVar4 = *(longlong *)(param_1 + 8);
          uVar19 = (uint)(*(ulonglong *)(param_1 + 2) >> 3);
          puVar1 = param_1 + ((ulonglong)(uVar19 * 2) + 8) * 2;
          puVar18 = puVar1;
          if ((*param_1 >> (uVar19 & 0x1f) & 1) == 0) {
            *param_1 = *param_1 | 1 << (uVar19 & 0x1f);
          }
          else {
            puVar5 = *(uint **)(puVar1 + 4);
            if (*(uint **)(param_1 + 6) <= puVar5) {
              puVar18 = puVar5;
            }
          }
          *(longlong *)(puVar1 + 4) = lVar4;
          *(longlong *)(puVar18 + 6) = lVar4;
          *(uint **)(lVar4 + 0x10) = puVar18;
          *(uint **)(lVar4 + 0x18) = puVar1;
        }
        *(ulonglong *)(param_1 + 2) = uVar15;
        *(longlong *)(param_1 + 8) = lVar3;
        return lVar10 + 0x10;
      }
      if ((param_1[1] != 0) && (lVar10 = FUN_180847e30(param_1,uVar17), lVar10 != 0)) {
        return lVar10;
      }
    }
  }
  else if (((param_2 < 0xffffffffffffff80) &&
           (uVar17 = param_2 + 0x17 & 0xfffffffffffffff0, param_1[1] != 0)) &&
          (lVar10 = FUN_180847900(param_1,uVar17), lVar10 != 0)) {
    return lVar10;
  }
  uVar15 = *(ulonglong *)(param_1 + 2);
  if (uVar17 <= uVar15) {
    lVar10 = *(longlong *)(param_1 + 8);
    uVar16 = uVar15 - uVar17;
    if (0x1f < uVar16) {
      lVar3 = lVar10 + uVar17;
      *(ulonglong *)(param_1 + 2) = uVar16;
      *(longlong *)(param_1 + 8) = lVar3;
      *(ulonglong *)(lVar3 + 8) = uVar16 | 1;
      *(ulonglong *)(lVar3 + uVar16) = uVar16;
      *(ulonglong *)(lVar10 + 8) = uVar17 | 3;
      return lVar10 + 0x10;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(ulonglong *)(lVar10 + 8) = uVar15 | 3;
    puVar2 = (ulonglong *)(uVar15 + 8 + lVar10);
    *puVar2 = *puVar2 | 1;
    return lVar10 + 0x10;
  }
  if (*(ulonglong *)(param_1 + 4) <= uVar17) {
    if (*(longlong *)(param_1 + 0xee) == 0) {
      return 0;
    }
    lVar10 = FUN_1808473c0(param_1,uVar17);
    return lVar10;
  }
  lVar10 = *(longlong *)(param_1 + 10);
  uVar15 = *(ulonglong *)(param_1 + 4) - uVar17;
  *(ulonglong *)(param_1 + 4) = uVar15;
  *(ulonglong *)(param_1 + 10) = lVar10 + uVar17;
  *(ulonglong *)(lVar10 + uVar17 + 8) = uVar15 | 1;
  *(ulonglong *)(lVar10 + 8) = uVar17 | 3;
  return lVar10 + 0x10;
}




/* FUN_180846f90 @ 0x180846f90 */

void FUN_180846f90(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  if (param_2 == 0) {
    FUN_180846bf0(param_1,param_3);
    return;
  }
  FUN_1808463c0();
  return;
}




/* FUN_180846fb0 @ 0x180846fb0 */

longlong FUN_180846fb0(uint *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  int iVar17;
  uint *puVar18;
  ulonglong uVar19;
  
  uVar15 = 0;
  uVar10 = uVar15;
  if ((param_2 & 0xf) != 0) {
    uVar10 = (ulonglong)(-((uint)param_2 & 0xf) & 0xf);
  }
  lVar1 = uVar10 + param_2;
  uVar10 = uVar15;
  if ((param_3 & 0xf) != 0) {
    uVar10 = (ulonglong)(-((uint)param_3 & 0xf) & 0xf);
  }
  param_3 = param_3 + uVar10;
  uVar10 = lVar1 + param_4;
  uVar19 = (param_3 - lVar1) - param_4;
  *(ulonglong *)(lVar1 + 8) = param_4 | 3;
  if (param_3 == *(ulonglong *)(param_1 + 10)) {
    *(ulonglong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + uVar19;
    *(ulonglong *)(param_1 + 10) = uVar10;
    *(ulonglong *)(uVar10 + 8) = *(ulonglong *)(param_1 + 4) | 1;
    return lVar1 + 0x10;
  }
  if (param_3 == *(ulonglong *)(param_1 + 8)) {
    *(ulonglong *)(param_1 + 2) = *(longlong *)(param_1 + 2) + uVar19;
    uVar15 = *(ulonglong *)(param_1 + 2);
    *(ulonglong *)(param_1 + 8) = uVar10;
    *(ulonglong *)(uVar10 + 8) = uVar15 | 1;
    *(ulonglong *)(uVar15 + uVar10) = uVar15;
    return lVar1 + 0x10;
  }
  uVar3 = *(ulonglong *)(param_3 + 8);
  if ((uVar3 & 2) != 0) goto LAB_1808471cf;
  if (uVar3 >> 3 < 0x20) {
    puVar4 = *(uint **)(param_3 + 0x10);
    puVar18 = *(uint **)(param_3 + 0x18);
    uVar9 = (uint)(uVar3 >> 3);
    if (puVar4 == puVar18) {
      *param_1 = *param_1 & ~(1 << (uVar9 & 0x1f));
    }
    else if (((puVar4 == param_1 + ((ulonglong)(uVar9 * 2) + 8) * 2) ||
             (*(uint **)(param_1 + 6) <= puVar4)) &&
            ((puVar18 == param_1 + ((ulonglong)(uVar9 * 2) + 8) * 2 ||
             (*(uint **)(param_1 + 6) <= puVar18)))) {
      *(uint **)(puVar4 + 6) = puVar18;
      *(uint **)(puVar18 + 4) = puVar4;
    }
  }
  else {
    uVar14 = *(ulonglong *)(param_3 + 0x18);
    uVar5 = *(ulonglong *)(param_3 + 0x30);
    if (uVar14 == param_3) {
      uVar6 = *(ulonglong *)(param_3 + 0x28);
      puVar8 = (undefined8 *)(param_3 + 0x28);
      if (*(ulonglong *)(param_3 + 0x28) == 0) {
        uVar14 = *(ulonglong *)(param_3 + 0x20);
        uVar6 = uVar14;
        puVar8 = (undefined8 *)(param_3 + 0x20);
        if (uVar14 == 0) goto LAB_18084713b;
      }
      do {
        do {
          puVar16 = puVar8;
          uVar14 = uVar6;
          uVar6 = *(ulonglong *)(uVar14 + 0x28);
          puVar8 = (undefined8 *)(uVar14 + 0x28);
        } while (*(ulonglong *)(uVar14 + 0x28) != 0);
        uVar6 = *(ulonglong *)(uVar14 + 0x20);
        puVar8 = (undefined8 *)(uVar14 + 0x20);
      } while (*(ulonglong *)(uVar14 + 0x20) != 0);
      if (*(undefined8 **)(param_1 + 6) <= puVar16) {
        *puVar16 = 0;
      }
    }
    else {
      uVar6 = *(ulonglong *)(param_3 + 0x10);
      if (*(ulonglong *)(param_1 + 6) <= uVar6) {
        *(ulonglong *)(uVar6 + 0x18) = uVar14;
        *(ulonglong *)(uVar14 + 0x10) = uVar6;
      }
    }
LAB_18084713b:
    if (uVar5 != 0) {
      if (param_3 == *(ulonglong *)(param_1 + (ulonglong)*(uint *)(param_3 + 0x38) * 2 + 0x94)) {
        *(ulonglong *)(param_1 + (ulonglong)*(uint *)(param_3 + 0x38) * 2 + 0x94) = uVar14;
        if (uVar14 == 0) {
          param_1[1] = param_1[1] & ~(1 << (*(uint *)(param_3 + 0x38) & 0x1f));
        }
        else {
LAB_180847187:
          if (*(ulonglong *)(param_1 + 6) <= uVar14) {
            *(ulonglong *)(uVar14 + 0x30) = uVar5;
            uVar5 = *(ulonglong *)(param_3 + 0x20);
            if ((uVar5 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar5)) {
              *(ulonglong *)(uVar14 + 0x20) = uVar5;
              *(ulonglong *)(uVar5 + 0x30) = uVar14;
            }
            uVar5 = *(ulonglong *)(param_3 + 0x28);
            if ((uVar5 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar5)) {
              *(ulonglong *)(uVar14 + 0x28) = uVar5;
              *(ulonglong *)(uVar5 + 0x30) = uVar14;
            }
          }
        }
      }
      else {
        if (*(ulonglong *)(param_1 + 6) <= uVar5) {
          if (*(ulonglong *)(uVar5 + 0x20) == param_3) {
            *(ulonglong *)(uVar5 + 0x20) = uVar14;
          }
          else {
            *(ulonglong *)(uVar5 + 0x28) = uVar14;
          }
        }
        if (uVar14 != 0) goto LAB_180847187;
      }
    }
  }
  param_3 = param_3 + (uVar3 & 0xfffffffffffffffc);
  uVar19 = uVar19 + (uVar3 & 0xfffffffffffffffc);
LAB_1808471cf:
  *(ulonglong *)(param_3 + 8) = *(ulonglong *)(param_3 + 8) & 0xfffffffffffffffe;
  *(ulonglong *)(uVar10 + 8) = uVar19 | 1;
  *(ulonglong *)(uVar19 + uVar10) = uVar19;
  if (uVar19 >> 3 < 0x20) {
    uVar9 = (uint)(uVar19 >> 3);
    puVar4 = param_1 + ((ulonglong)(uVar9 * 2) + 8) * 2;
    puVar2 = (ulonglong *)(puVar4 + 4);
    if ((*param_1 >> (uVar9 & 0x1f) & 1) == 0) {
      *param_1 = *param_1 | 1 << (uVar9 & 0x1f);
      *puVar2 = uVar10;
      *(ulonglong *)(puVar4 + 6) = uVar10;
      *(uint **)(uVar10 + 0x10) = puVar4;
      *(uint **)(uVar10 + 0x18) = puVar4;
      return lVar1 + 0x10;
    }
    puVar18 = puVar4;
    if (*(uint **)(param_1 + 6) <= (uint *)*puVar2) {
      puVar18 = (uint *)*puVar2;
    }
    *puVar2 = uVar10;
    *(ulonglong *)(puVar18 + 6) = uVar10;
    *(uint **)(uVar10 + 0x10) = puVar18;
    *(uint **)(uVar10 + 0x18) = puVar4;
    return lVar1 + 0x10;
  }
  if (uVar19 >> 8 == 0) {
    uVar9 = 0;
  }
  else if (uVar19 >> 8 < 0x10000) {
    iVar17 = (int)(uVar19 >> 8);
    uVar9 = iVar17 - 0x100U >> 0x10 & 8;
    iVar17 = iVar17 << (sbyte)uVar9;
    uVar12 = iVar17 - 0x1000U >> 0x10 & 4;
    iVar17 = iVar17 << (sbyte)uVar12;
    uVar13 = iVar17 - 0x4000U >> 0x10 & 2;
    iVar17 = (((uint)(iVar17 << (sbyte)uVar13) >> 0xf) - uVar13) - (uVar9 + uVar12);
    uVar9 = ((uint)(uVar19 >> ((char)iVar17 + 0x15U & 0x3f)) & 1) + (iVar17 + 0xe) * 2;
  }
  else {
    uVar9 = 0x1f;
  }
  *(uint *)(uVar10 + 0x38) = uVar9;
  *(undefined8 *)(uVar10 + 0x28) = 0;
  *(undefined8 *)(uVar10 + 0x20) = 0;
  puVar2 = (ulonglong *)(param_1 + ((ulonglong)uVar9 + 0x4a) * 2);
  if ((param_1[1] >> (uVar9 & 0x1f) & 1) == 0) {
    param_1[1] = param_1[1] | 1 << (uVar9 & 0x1f);
    *puVar2 = uVar10;
    *(ulonglong **)(uVar10 + 0x30) = puVar2;
    *(ulonglong *)(uVar10 + 0x18) = uVar10;
    *(ulonglong *)(uVar10 + 0x10) = uVar10;
    return lVar1 + 0x10;
  }
  if (uVar9 != 0x1f) {
    uVar15 = 0x3f - (ulonglong)((uVar9 >> 1) + 6);
  }
  uVar3 = *(ulonglong *)(*puVar2 + 8);
  uVar14 = *puVar2;
  lVar7 = uVar19 << ((byte)uVar15 & 0x3f);
  do {
    if ((uVar3 & 0xfffffffffffffffc) == uVar19) {
      if ((*(ulonglong *)(param_1 + 6) <= uVar14) &&
         (uVar15 = *(ulonglong *)(uVar14 + 0x10), *(ulonglong *)(param_1 + 6) <= uVar15)) {
        *(ulonglong *)(uVar15 + 0x18) = uVar10;
        *(ulonglong *)(uVar14 + 0x10) = uVar10;
        *(ulonglong *)(uVar10 + 0x10) = uVar15;
        *(ulonglong *)(uVar10 + 0x18) = uVar14;
        *(undefined8 *)(uVar10 + 0x30) = 0;
      }
LAB_180847391:
      return lVar1 + 0x10;
    }
    lVar11 = 4 - (lVar7 >> 0x3f);
    puVar2 = (ulonglong *)(uVar14 + lVar11 * 8);
    uVar15 = *(ulonglong *)(uVar14 + lVar11 * 8);
    if (uVar15 == 0) {
      if (*(ulonglong **)(param_1 + 6) <= puVar2) {
        *puVar2 = uVar10;
        *(ulonglong *)(uVar10 + 0x30) = uVar14;
        *(ulonglong *)(uVar10 + 0x18) = uVar10;
        *(ulonglong *)(uVar10 + 0x10) = uVar10;
        return lVar1 + 0x10;
      }
      goto LAB_180847391;
    }
    uVar3 = *(ulonglong *)(uVar15 + 8);
    uVar14 = uVar15;
    lVar7 = lVar7 * 2;
  } while( true );
}




/* FUN_1808473c0 @ 0x1808473c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1808473c0(undefined *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  undefined *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar9 = 0;
  plVar1 = (longlong *)(param_1 + 0x388);
  uVar8 = 0xffffffffffffffff;
  if ((plVar1 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x390) == 0)) {
    *(undefined8 *)(param_1 + 0x3a0) = 0xffffffffffffffff;
    *(undefined8 *)(param_1 + 0x3a8) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x3b0) = 0;
    if (*plVar1 == 0) {
      *plVar1 = 0x58585858;
      _DAT_180d182e0 = 0;
    }
    *(undefined8 *)(param_1 + 0x390) = 0x1000;
    *(undefined8 *)(param_1 + 0x398) = 0x1000;
  }
  uVar4 = uVar8;
  uVar10 = uVar9;
  if ((param_1[0x360] & 4) == 0) {
    uVar4 = *(ulonglong *)(param_1 + 0x28);
    if (uVar4 != 0) {
      puVar5 = (ulonglong *)(param_1 + 0x368);
      do {
        if ((*puVar5 <= uVar4) && (uVar4 < *puVar5 + puVar5[1])) {
          if (puVar5 != (ulonglong *)0x0) {
            uVar10 = (*(longlong *)(param_1 + 0x398) - *(longlong *)(param_1 + 0x10)) + 0x51 +
                     param_2 & ~(*(longlong *)(param_1 + 0x398) - 1U);
            uVar12 = 0;
            if (0x7ffffffffffffffe < uVar10) goto LAB_1808476f0;
            uVar4 = (**(code **)(param_1 + 0x3b8))
                              (uVar10 & 0xffffffff,*(undefined8 *)(param_1 + 0x3c0));
            if ((uVar4 != puVar5[1] + *puVar5) ||
               (uVar8 = uVar4, uVar12 = uVar10, uVar4 == 0xffffffffffffffff)) goto LAB_180847678;
            goto LAB_1808475a6;
          }
          break;
        }
        puVar5 = (ulonglong *)puVar5[2];
      } while (puVar5 != (ulonglong *)0x0);
    }
    uVar3 = (**(code **)(param_1 + 0x3b8))(0);
    uVar12 = uVar9;
    if (uVar3 != 0xffffffffffffffff) {
      uVar10 = param_2 + 0x51 + *(longlong *)(param_1 + 0x398) &
               ~(*(longlong *)(param_1 + 0x398) - 1U);
      uVar4 = *(longlong *)(param_1 + 0x390) - 1;
      if ((uVar3 & uVar4) != 0) {
        uVar10 = uVar10 + ((*(longlong *)(param_1 + 0x390) + uVar3 & ~uVar4) - uVar3);
      }
      if (uVar10 < 0x7fffffffffffffff) {
        uVar4 = (**(code **)(param_1 + 0x3b8))(uVar10 & 0xffffffff,*(undefined8 *)(param_1 + 0x3c0))
        ;
        uVar11 = uVar10;
        if (uVar4 == uVar3) goto LAB_1808475b0;
LAB_180847678:
        uVar3 = uVar4;
        if (uVar3 != 0xffffffffffffffff) {
          uVar11 = uVar10;
          if ((param_2 + 0x51 <= uVar10) ||
             (uVar4 = (*(longlong *)(param_1 + 0x398) - uVar10) + 0x51 + param_2 &
                      ~(*(longlong *)(param_1 + 0x398) - 1U), 0x7ffffffffffffffe < uVar4))
          goto LAB_1808475b0;
          lVar7 = (**(code **)(param_1 + 0x3b8))
                            (uVar4 & 0xffffffff,*(undefined8 *)(param_1 + 0x3c0));
          if (lVar7 != -1) {
            uVar11 = uVar10 + uVar4;
            goto LAB_1808475b0;
          }
          (**(code **)(param_1 + 0x3b8))(-(int)uVar10);
        }
      }
    }
LAB_1808476f0:
    *(uint *)(param_1 + 0x360) = *(uint *)(param_1 + 0x360) | 4;
    uVar4 = uVar8;
    uVar10 = uVar12;
  }
  lVar7 = (*(ulonglong *)(param_1 + 0x390) - param_2 % *(ulonglong *)(param_1 + 0x390)) + param_2;
  uVar8 = ~(*(longlong *)(param_1 + 0x398) - 1U) & *(longlong *)(param_1 + 0x398) + 0x51 + lVar7;
  if (uVar8 < 0x7fffffffffffffff) {
    uVar3 = (**(code **)(param_1 + 0x3b8))(uVar8,*(undefined8 *)(param_1 + 0x3c0));
    uVar8 = (**(code **)(param_1 + 0x3b8))(0,*(undefined8 *)(param_1 + 0x3c0));
    if ((((uVar3 != 0xffffffffffffffff) && (uVar8 != 0xffffffffffffffff)) && (uVar3 < uVar8)) &&
       (uVar11 = uVar8 - uVar3, lVar7 + 0x50U < uVar8 - uVar3)) goto LAB_1808475b0;
  }
LAB_1808475a6:
  uVar3 = uVar4;
  uVar11 = uVar10;
  if (uVar4 == 0xffffffffffffffff) {
    return 0;
  }
LAB_1808475b0:
  uVar8 = *(longlong *)(param_1 + 0x350) + uVar11;
  *(ulonglong *)(param_1 + 0x350) = uVar8;
  if (*(ulonglong *)(param_1 + 0x358) < uVar8) {
    *(ulonglong *)(param_1 + 0x358) = uVar8;
  }
  uVar8 = *(ulonglong *)(param_1 + 0x28);
  puVar5 = (ulonglong *)(param_1 + 0x368);
  puVar2 = puVar5;
  if (uVar8 == 0) {
    *puVar5 = uVar3;
    *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x388);
    *(ulonglong *)(param_1 + 0x18) = uVar3;
    *(ulonglong *)(param_1 + 0x370) = uVar11;
    *(undefined4 *)(param_1 + 0x380) = 0;
    FUN_1808461e0(param_1);
    if (param_1 == &DAT_180d17f80) {
      if ((uVar3 & 0xf) != 0) {
        uVar9 = (ulonglong)(-((uint)uVar3 & 0xf) & 0xf);
      }
      uVar8 = (uVar11 - 0x50) - uVar9;
      lVar7 = uVar9 + uVar3;
      uRam0000000180d17f90 = uVar8;
      lRam0000000180d17fa8 = lVar7;
      *(ulonglong *)(lVar7 + 8) = uVar8 | 1;
      *(undefined8 *)(lVar7 + 8 + uVar8) = 0x50;
      uRam0000000180d17fb0 = uRam0000000180d18328;
    }
    else {
      puVar6 = param_1 + ((*(ulonglong *)(param_1 + -8) & 0xfffffffffffffffc) - 0x10);
      lVar7 = (uVar11 - (longlong)puVar6) + -0x50 + uVar3;
LAB_18084787a:
      if (((ulonglong)puVar6 & 0xf) != 0) {
        uVar9 = (ulonglong)(-((uint)puVar6 & 0xf) & 0xf);
      }
      uVar8 = lVar7 - uVar9;
      puVar6 = puVar6 + uVar9;
      *(undefined **)(param_1 + 0x28) = puVar6;
      *(ulonglong *)(param_1 + 0x10) = uVar8;
      *(ulonglong *)(puVar6 + 8) = uVar8 | 1;
      *(undefined8 *)(puVar6 + uVar8 + 8) = 0x50;
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x3a8);
    }
  }
  else {
    for (; puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[2]) {
      uVar4 = *puVar2 + puVar2[1];
      if (uVar3 == uVar4) {
        if ((((puVar2[3] & 8) == 0) && (*puVar2 <= uVar8)) && (uVar8 < uVar4)) {
          puVar2[1] = puVar2[1] + uVar11;
          puVar6 = *(undefined **)(param_1 + 0x28);
          lVar7 = *(longlong *)(param_1 + 0x10) + uVar11;
          goto LAB_18084787a;
        }
        break;
      }
    }
    if (uVar3 < *(ulonglong *)(param_1 + 0x18)) {
      *(ulonglong *)(param_1 + 0x18) = uVar3;
    }
    if (puVar5 != (ulonglong *)0x0) {
      do {
        uVar8 = *puVar5;
        if (uVar8 == uVar11 + uVar3) {
          if ((puVar5[3] & 8) == 0) {
            puVar5[1] = puVar5[1] + uVar11;
            *puVar5 = uVar3;
            lVar7 = FUN_180846fb0(param_1,uVar3,uVar8,param_2);
            return lVar7;
          }
          break;
        }
        puVar5 = (ulonglong *)puVar5[2];
      } while (puVar5 != (ulonglong *)0x0);
    }
    FUN_180845d10(param_1,uVar3,uVar11,0);
  }
  if (*(ulonglong *)(param_1 + 0x10) <= param_2) {
    return 0;
  }
  lVar7 = *(longlong *)(param_1 + 0x28);
  uVar8 = *(ulonglong *)(param_1 + 0x10) - param_2;
  *(ulonglong *)(param_1 + 0x10) = uVar8;
  *(ulonglong *)(param_1 + 0x28) = lVar7 + param_2;
  *(ulonglong *)(lVar7 + param_2 + 8) = uVar8 | 1;
  *(ulonglong *)(lVar7 + 8) = param_2 | 3;
  return lVar7 + 0x10;
}




/* FUN_180847900 @ 0x180847900 */

undefined8 * FUN_180847900(uint *param_1,ulonglong param_2)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  uint *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  
  puVar26 = (undefined8 *)0x0;
  uVar6 = -param_2;
  uVar10 = 0x1f;
  puVar25 = puVar26;
  if (param_2 >> 8 != 0) {
    if (param_2 >> 8 < 0x10000) {
      iVar23 = (int)(param_2 >> 8);
      uVar8 = iVar23 - 0x100U >> 0x10 & 8;
      iVar23 = iVar23 << (sbyte)uVar8;
      uVar14 = iVar23 - 0x1000U >> 0x10 & 4;
      iVar23 = iVar23 << (sbyte)uVar14;
      uVar7 = iVar23 - 0x4000U >> 0x10 & 2;
      iVar23 = (((uint)(iVar23 << (sbyte)uVar7) >> 0xf) - uVar7) - (uVar8 + uVar14);
      puVar25 = (undefined8 *)
                (ulonglong)
                (((uint)(param_2 >> ((char)iVar23 + 0x15U & 0x3f)) & 1) + (iVar23 + 0xe) * 2);
    }
    else {
      puVar25 = (undefined8 *)0x1f;
    }
  }
  puVar20 = *(undefined8 **)(param_1 + (longlong)puVar25 * 2 + 0x94);
  uVar12 = uVar6;
  puVar11 = puVar26;
  if (puVar20 == (undefined8 *)0x0) {
LAB_180847a4d:
    uVar14 = -2 << ((byte)puVar25 & 0x1f) & param_1[1];
    if (uVar14 == 0) {
      return (undefined8 *)0x0;
    }
    uVar19 = (-uVar14 & uVar14) - 1;
    uVar15 = uVar19 >> 0xc & 0x10;
    uVar19 = uVar19 >> (sbyte)uVar15;
    uVar14 = uVar19 >> 5 & 8;
    uVar19 = uVar19 >> (sbyte)uVar14;
    uVar7 = uVar19 >> 2 & 4;
    uVar19 = uVar19 >> (sbyte)uVar7;
    uVar8 = uVar19 >> 1 & 2;
    uVar19 = uVar19 >> (sbyte)uVar8;
    uVar9 = uVar19 >> 1 & 1;
    puVar21 = *(undefined8 **)
               (param_1 +
               (ulonglong)((uVar19 >> (sbyte)uVar9) + uVar15 + uVar14 + uVar7 + uVar8 + uVar9) * 2 +
               0x94);
    while (puVar21 != (undefined8 *)0x0) {
LAB_180847ac2:
      do {
        puVar20 = puVar21;
        uVar6 = (puVar20[1] & 0xfffffffffffffffc) - param_2;
        puVar25 = puVar20;
        if (uVar12 <= uVar6) {
          puVar25 = puVar11;
          uVar6 = uVar12;
        }
        uVar12 = uVar6;
        puVar11 = puVar25;
        puVar21 = (undefined8 *)puVar20[4];
      } while ((undefined8 *)puVar20[4] != (undefined8 *)0x0);
      puVar21 = (undefined8 *)puVar20[5];
    }
    if (puVar11 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  else {
    if ((int)puVar25 != 0x1f) {
      puVar11 = (undefined8 *)(0x3f - (ulonglong)((int)((ulonglong)puVar25 >> 1) + 6));
    }
    lVar17 = param_2 << ((byte)puVar11 & 0x3f);
    puVar16 = puVar26;
    puVar22 = puVar26;
    while ((uVar12 = (puVar20[1] & 0xfffffffffffffffc) - param_2, puVar11 = puVar20, uVar6 <= uVar12
           || (puVar21 = puVar20, uVar12 != 0))) {
      if (uVar6 <= uVar12) {
        puVar11 = puVar22;
        uVar12 = uVar6;
      }
      uVar6 = uVar12;
      puVar22 = (undefined8 *)puVar20[5];
      puVar20 = (undefined8 *)puVar20[4 - (lVar17 >> 0x3f)];
      if ((puVar22 != (undefined8 *)0x0) && (puVar22 != puVar20)) {
        puVar16 = puVar22;
      }
      uVar12 = uVar6;
      puVar21 = puVar16;
      if (puVar20 == (undefined8 *)0x0) break;
      lVar17 = lVar17 * 2;
      puVar22 = puVar11;
    }
    if (puVar21 != (undefined8 *)0x0) goto LAB_180847ac2;
    if (puVar11 == (undefined8 *)0x0) goto LAB_180847a4d;
  }
  if (((*(longlong *)(param_1 + 2) - param_2 <= uVar12) ||
      (puVar25 = *(undefined8 **)(param_1 + 6), puVar11 < puVar25)) ||
     (puVar20 = (undefined8 *)((longlong)puVar11 + param_2), puVar20 <= puVar11)) {
    return (undefined8 *)0x0;
  }
  puVar16 = (undefined8 *)puVar11[3];
  uVar6 = puVar11[6];
  if (puVar16 == puVar11) {
    puVar22 = (undefined8 *)puVar11[5];
    puVar21 = puVar11 + 5;
    if ((undefined8 *)puVar11[5] == (undefined8 *)0x0) {
      puVar16 = (undefined8 *)puVar11[4];
      puVar22 = puVar16;
      puVar21 = puVar11 + 4;
      if (puVar16 == (undefined8 *)0x0) goto LAB_180847b9a;
    }
    do {
      do {
        puVar18 = puVar21;
        puVar16 = puVar22;
        puVar22 = (undefined8 *)puVar16[5];
        puVar21 = puVar16 + 5;
      } while ((undefined8 *)puVar16[5] != (undefined8 *)0x0);
      puVar22 = (undefined8 *)puVar16[4];
      puVar21 = puVar16 + 4;
    } while ((undefined8 *)puVar16[4] != (undefined8 *)0x0);
    if (puVar25 <= puVar18) {
      *puVar18 = 0;
    }
  }
  else {
    puVar22 = (undefined8 *)puVar11[2];
    if (puVar25 <= puVar22) {
      puVar22[3] = puVar16;
      puVar16[2] = puVar22;
    }
  }
LAB_180847b9a:
  if (uVar6 != 0) {
    if (puVar11 == *(undefined8 **)(param_1 + (ulonglong)*(uint *)(puVar11 + 7) * 2 + 0x94)) {
      *(undefined8 **)(param_1 + (ulonglong)*(uint *)(puVar11 + 7) * 2 + 0x94) = puVar16;
      if (puVar16 == (undefined8 *)0x0) {
        param_1[1] = param_1[1] & ~(1 << (*(uint *)(puVar11 + 7) & 0x1f));
        goto LAB_180847c1e;
      }
    }
    else {
      if (*(ulonglong *)(param_1 + 6) <= uVar6) {
        if (*(undefined8 **)(uVar6 + 0x20) == puVar11) {
          *(undefined8 **)(uVar6 + 0x20) = puVar16;
        }
        else {
          *(undefined8 **)(uVar6 + 0x28) = puVar16;
        }
      }
      if (puVar16 == (undefined8 *)0x0) goto LAB_180847c1e;
    }
    if (*(undefined8 **)(param_1 + 6) <= puVar16) {
      puVar16[6] = uVar6;
      uVar6 = puVar11[4];
      if ((uVar6 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar6)) {
        puVar16[4] = uVar6;
        *(undefined8 **)(uVar6 + 0x30) = puVar16;
      }
      uVar6 = puVar11[5];
      if ((uVar6 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar6)) {
        puVar16[5] = uVar6;
        *(undefined8 **)(uVar6 + 0x30) = puVar16;
      }
    }
  }
LAB_180847c1e:
  if (uVar12 < 0x20) {
    puVar11[1] = uVar12 + param_2 | 3;
    puVar3 = (ulonglong *)((longlong)puVar11 + param_2 + uVar12 + 8);
    *puVar3 = *puVar3 | 1;
    return puVar11 + 2;
  }
  puVar11[1] = param_2 | 3;
  puVar20[1] = uVar12 | 1;
  *(ulonglong *)((longlong)puVar20 + uVar12) = uVar12;
  if (uVar12 >> 3 < 0x20) {
    uVar10 = (uint)(uVar12 >> 3);
    puVar2 = param_1 + ((ulonglong)(uVar10 * 2) + 8) * 2;
    puVar1 = puVar2 + 4;
    if ((*param_1 >> (uVar10 & 0x1f) & 1) != 0) {
      puVar24 = puVar2;
      if (*(uint **)(param_1 + 6) <= *(uint **)puVar1) {
        puVar24 = *(uint **)puVar1;
      }
      *(undefined8 **)puVar1 = puVar20;
      *(undefined8 **)(puVar24 + 6) = puVar20;
      puVar20[2] = puVar24;
      puVar20[3] = puVar2;
      return puVar11 + 2;
    }
    *param_1 = *param_1 | 1 << (uVar10 & 0x1f);
    *(undefined8 **)puVar1 = puVar20;
    *(undefined8 **)(puVar2 + 6) = puVar20;
    puVar20[2] = puVar2;
    puVar20[3] = puVar2;
    return puVar11 + 2;
  }
  if (uVar12 >> 8 == 0) {
    uVar10 = 0;
  }
  else if (uVar12 >> 8 < 0x10000) {
    iVar23 = (int)(uVar12 >> 8);
    uVar7 = iVar23 - 0x100U >> 0x10 & 8;
    iVar23 = iVar23 << (sbyte)uVar7;
    uVar10 = iVar23 - 0x1000U >> 0x10 & 4;
    iVar23 = iVar23 << (sbyte)uVar10;
    uVar14 = iVar23 - 0x4000U >> 0x10 & 2;
    iVar23 = (((uint)(iVar23 << (sbyte)uVar14) >> 0xf) - uVar14) - (uVar7 + uVar10);
    uVar10 = ((uint)(uVar12 >> ((char)iVar23 + 0x15U & 0x3f)) & 1) + (iVar23 + 0xe) * 2;
  }
  *(uint *)(puVar20 + 7) = uVar10;
  puVar20[5] = 0;
  puVar20[4] = 0;
  puVar3 = (ulonglong *)(param_1 + ((ulonglong)uVar10 + 0x4a) * 2);
  if ((param_1[1] >> (uVar10 & 0x1f) & 1) == 0) {
    param_1[1] = param_1[1] | 1 << (uVar10 & 0x1f);
    *puVar3 = (ulonglong)puVar20;
    puVar20[6] = puVar3;
    puVar20[3] = puVar20;
    puVar20[2] = puVar20;
    return puVar11 + 2;
  }
  if (uVar10 != 0x1f) {
    puVar26 = (undefined8 *)(0x3f - (ulonglong)((uVar10 >> 1) + 6));
  }
  uVar6 = *(ulonglong *)(*puVar3 + 8);
  uVar5 = *puVar3;
  lVar17 = uVar12 << ((byte)puVar26 & 0x3f);
  do {
    if ((uVar6 & 0xfffffffffffffffc) == uVar12) {
      if ((*(ulonglong *)(param_1 + 6) <= uVar5) &&
         (uVar6 = *(ulonglong *)(uVar5 + 0x10), *(ulonglong *)(param_1 + 6) <= uVar6)) {
        *(undefined8 **)(uVar6 + 0x18) = puVar20;
        *(undefined8 **)(uVar5 + 0x10) = puVar20;
        puVar20[2] = uVar6;
        puVar20[3] = uVar5;
        puVar20[6] = 0;
      }
LAB_180847df1:
      return puVar11 + 2;
    }
    lVar13 = 4 - (lVar17 >> 0x3f);
    puVar25 = (undefined8 *)(uVar5 + lVar13 * 8);
    uVar4 = *(ulonglong *)(uVar5 + lVar13 * 8);
    if (uVar4 == 0) {
      if (*(undefined8 **)(param_1 + 6) <= puVar25) {
        *puVar25 = puVar20;
        puVar20[6] = uVar5;
        puVar20[3] = puVar20;
        puVar20[2] = puVar20;
        return puVar11 + 2;
      }
      goto LAB_180847df1;
    }
    uVar6 = *(ulonglong *)(uVar4 + 8);
    uVar5 = uVar4;
    lVar17 = lVar17 * 2;
  } while( true );
}




/* FUN_180847e30 @ 0x180847e30 */

longlong FUN_180847e30(uint *param_1,ulonglong param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  
  uVar16 = (-param_1[1] & param_1[1]) - 1;
  uVar7 = uVar16 >> 0xc & 0x10;
  uVar16 = uVar16 >> (sbyte)uVar7;
  uVar9 = uVar16 >> 5 & 8;
  uVar16 = uVar16 >> (sbyte)uVar9;
  uVar10 = uVar16 >> 2 & 4;
  uVar16 = uVar16 >> (sbyte)uVar10;
  uVar11 = uVar16 >> 1 & 2;
  uVar16 = uVar16 >> (sbyte)uVar11;
  uVar12 = uVar16 >> 1 & 1;
  uVar14 = *(ulonglong *)
            (param_1 +
            (ulonglong)((uVar16 >> (sbyte)uVar12) + uVar7 + uVar9 + uVar10 + uVar11 + uVar12) * 2 +
            0x94);
  uVar8 = uVar14;
  uVar13 = (*(ulonglong *)(uVar14 + 8) & 0xfffffffffffffffc) - param_2;
  while ((uVar18 = uVar13, uVar17 = uVar8, uVar8 = *(ulonglong *)(uVar14 + 0x20), uVar8 != 0 ||
         (uVar8 = *(ulonglong *)(uVar14 + 0x28), uVar8 != 0))) {
    uVar13 = (*(ulonglong *)(uVar8 + 8) & 0xfffffffffffffffc) - param_2;
    uVar14 = uVar8;
    if (uVar18 <= uVar13) {
      uVar8 = uVar17;
      uVar13 = uVar18;
    }
  }
  if ((uVar17 < *(ulonglong *)(param_1 + 6)) || (uVar14 = uVar17 + param_2, uVar14 <= uVar17)) {
    return 0;
  }
  uVar8 = *(ulonglong *)(uVar17 + 0x18);
  uVar13 = *(ulonglong *)(uVar17 + 0x30);
  if (uVar8 == uVar17) {
    uVar3 = *(ulonglong *)(uVar17 + 0x28);
    puVar6 = (undefined8 *)(uVar17 + 0x28);
    if (*(ulonglong *)(uVar17 + 0x28) == 0) {
      uVar8 = *(ulonglong *)(uVar17 + 0x20);
      uVar3 = uVar8;
      puVar6 = (undefined8 *)(uVar17 + 0x20);
      if (uVar8 == 0) goto LAB_180847f6f;
    }
    do {
      do {
        puVar19 = puVar6;
        uVar8 = uVar3;
        uVar3 = *(ulonglong *)(uVar8 + 0x28);
        puVar6 = (undefined8 *)(uVar8 + 0x28);
      } while (*(ulonglong *)(uVar8 + 0x28) != 0);
      uVar3 = *(ulonglong *)(uVar8 + 0x20);
      puVar6 = (undefined8 *)(uVar8 + 0x20);
    } while (*(ulonglong *)(uVar8 + 0x20) != 0);
    if (*(undefined8 **)(param_1 + 6) <= puVar19) {
      *puVar19 = 0;
    }
  }
  else {
    uVar3 = *(ulonglong *)(uVar17 + 0x10);
    if (*(ulonglong *)(param_1 + 6) <= uVar3) {
      *(ulonglong *)(uVar3 + 0x18) = uVar8;
      *(ulonglong *)(uVar8 + 0x10) = uVar3;
    }
  }
LAB_180847f6f:
  if (uVar13 != 0) {
    if (uVar17 == *(ulonglong *)(param_1 + (ulonglong)*(uint *)(uVar17 + 0x38) * 2 + 0x94)) {
      *(ulonglong *)(param_1 + (ulonglong)*(uint *)(uVar17 + 0x38) * 2 + 0x94) = uVar8;
      if (uVar8 == 0) {
        param_1[1] = param_1[1] & ~(1 << (*(uint *)(uVar17 + 0x38) & 0x1f));
        goto LAB_180847ff3;
      }
    }
    else {
      if (*(ulonglong *)(param_1 + 6) <= uVar13) {
        if (*(ulonglong *)(uVar13 + 0x20) == uVar17) {
          *(ulonglong *)(uVar13 + 0x20) = uVar8;
        }
        else {
          *(ulonglong *)(uVar13 + 0x28) = uVar8;
        }
      }
      if (uVar8 == 0) goto LAB_180847ff3;
    }
    if (*(ulonglong *)(param_1 + 6) <= uVar8) {
      *(ulonglong *)(uVar8 + 0x30) = uVar13;
      uVar13 = *(ulonglong *)(uVar17 + 0x20);
      if ((uVar13 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar13)) {
        *(ulonglong *)(uVar8 + 0x20) = uVar13;
        *(ulonglong *)(uVar13 + 0x30) = uVar8;
      }
      uVar13 = *(ulonglong *)(uVar17 + 0x28);
      if ((uVar13 != 0) && (*(ulonglong *)(param_1 + 6) <= uVar13)) {
        *(ulonglong *)(uVar8 + 0x28) = uVar13;
        *(ulonglong *)(uVar13 + 0x30) = uVar8;
      }
    }
  }
LAB_180847ff3:
  if (uVar18 < 0x20) {
    *(ulonglong *)(uVar17 + 8) = uVar18 + param_2 | 3;
    puVar2 = (ulonglong *)(uVar18 + uVar17 + 8 + param_2);
    *puVar2 = *puVar2 | 1;
    return uVar17 + 0x10;
  }
  *(ulonglong *)(uVar17 + 8) = param_2 | 3;
  *(ulonglong *)(uVar14 + 8) = uVar18 | 1;
  *(ulonglong *)(uVar14 + uVar18) = uVar18;
  if (*(ulonglong *)(param_1 + 2) != 0) {
    lVar4 = *(longlong *)(param_1 + 8);
    uVar7 = (uint)(*(ulonglong *)(param_1 + 2) >> 3);
    puVar1 = param_1 + ((ulonglong)(uVar7 * 2) + 8) * 2;
    puVar15 = puVar1;
    if ((*param_1 >> (uVar7 & 0x1f) & 1) == 0) {
      *param_1 = *param_1 | 1 << (uVar7 & 0x1f);
    }
    else {
      puVar5 = *(uint **)(puVar1 + 4);
      if (*(uint **)(param_1 + 6) <= puVar5) {
        puVar15 = puVar5;
      }
    }
    *(longlong *)(puVar1 + 4) = lVar4;
    *(longlong *)(puVar15 + 6) = lVar4;
    *(uint **)(lVar4 + 0x10) = puVar15;
    *(uint **)(lVar4 + 0x18) = puVar1;
  }
  *(ulonglong *)(param_1 + 2) = uVar18;
  *(ulonglong *)(param_1 + 8) = uVar14;
  return uVar17 + 0x10;
}




/* FUN_1808480b0 @ 0x1808480b0 */

undefined8 FUN_1808480b0(short *param_1,longlong param_2,short *param_3)

{
  short sVar1;
  short sVar2;
  void *_Dst;
  
  _Dst = *(void **)(param_1 + 4);
  if ((_Dst == (void *)0x0) || ((int)*param_1 * (int)param_1[1] == (int)param_3[1] * (int)*param_3))
  {
    if (_Dst != (void *)0x0) goto LAB_18084817e;
  }
  else {
    FUN_18081b530(param_2 + 0x108c8,_Dst,&DAT_180a6d643,0,1);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  if (*(longlong *)(param_3 + 4) == 0) {
    return 0;
  }
  _Dst = (void *)FUN_18081b110(param_2 + 0x108c8,(int)*param_3 * (int)param_3[1] * 4,&DAT_180a6d643,
                               0,0,0,1);
  if (_Dst == (void *)0x0) {
    return 0x26;
  }
  sVar1 = param_3[1];
  *param_1 = *param_3;
  param_1[1] = sVar1;
  *(void **)(param_1 + 4) = _Dst;
LAB_18084817e:
  if ((*(longlong *)(param_3 + 4) != 0) && (param_1 != param_3)) {
    sVar1 = *param_3;
    *param_1 = sVar1;
    sVar2 = param_3[1];
    param_1[1] = sVar2;
    memcpy(_Dst,*(void **)(param_3 + 4),(longlong)((int)sVar1 * (int)sVar2) << 2);
  }
  return 0;
}




/* FUN_1808481d0 @ 0x1808481d0 */

undefined8 FUN_1808481d0(short *param_1,void *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  
  if (param_2 == (void *)0x0) {
    if (param_3 == (int *)0x0) {
      if (param_4 == (int *)0x0) {
        return 0x1f;
      }
    }
    else {
      *param_3 = (int)param_1[1];
      if (param_4 == (int *)0x0) {
        return 0;
      }
    }
    *param_4 = (int)*param_1;
    return 0;
  }
  if ((param_3 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_3 == 0) {
      *param_3 = (int)param_1[1];
    }
    iVar3 = *param_4;
    if (iVar3 == 0) {
      iVar3 = (int)*param_1;
      *param_4 = iVar3;
    }
    uVar2 = DAT_180b26e1c;
    iVar5 = *param_3;
    if ((((iVar5 < 0x21) && (iVar3 < 0x21)) && (-1 < iVar5)) && (-1 < iVar3)) {
      iVar1 = iVar3;
      if (param_5 != 0) {
        iVar1 = param_5;
      }
      if (((*(void **)(param_1 + 4) != (void *)0x0) && (iVar5 == param_1[1])) && (iVar1 == *param_1)
         ) {
        memcpy(param_2,*(void **)(param_1 + 4),(longlong)(iVar5 * iVar3) << 2);
        return 0;
      }
      iVar8 = 0;
      if (0 < iVar5) {
        iVar5 = 0;
        do {
          iVar4 = 0;
          if (0 < iVar3) {
            lVar6 = 0;
            puVar7 = (undefined4 *)((longlong)param_2 + (longlong)iVar5 * 4);
            do {
              if (*(longlong *)(param_1 + 4) == 0) {
                uVar9 = uVar2;
                if (lVar6 != iVar8) {
LAB_180848317:
                  uVar9 = 0;
                }
              }
              else {
                if ((param_1[1] <= iVar8) || (*param_1 <= iVar4)) goto LAB_180848317;
                uVar9 = *(undefined4 *)
                         (*(longlong *)(param_1 + 4) + (longlong)(*param_1 * iVar8 + iVar4) * 4);
              }
              *puVar7 = uVar9;
              iVar4 = iVar4 + 1;
              iVar3 = *param_4;
              puVar7 = puVar7 + 1;
              lVar6 = lVar6 + 1;
            } while (iVar4 < iVar3);
          }
          iVar8 = iVar8 + 1;
          iVar5 = iVar5 + iVar1;
        } while (iVar8 < *param_3);
      }
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_180848360 @ 0x180848360 */

void FUN_180848360(undefined4 *param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18081b530(param_2 + 0x108c8,*(longlong *)(param_1 + 2),&DAT_180a6d643,0,1);
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  return;
}




/* FUN_1808483a0 @ 0x1808483a0 */

undefined8 FUN_1808483a0(ushort *param_1,void *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  
  iVar9 = param_4;
  if (param_5 != 0) {
    iVar9 = param_5;
  }
  if (*(void **)(param_1 + 4) == (void *)0x0) {
    return 0x1e;
  }
  if (param_2 == (void *)0x0) {
    return 0x1f;
  }
  if (((param_3 == (short)param_1[1]) && (iVar9 == param_4)) && (iVar9 == (short)*param_1)) {
    memcpy(*(void **)(param_1 + 4),param_2,(longlong)(param_3 * param_4) << 2);
    return 0;
  }
  uVar8 = 0;
  uVar3 = uVar8;
  uVar5 = uVar8;
  if (0 < (short)param_1[1]) {
    do {
      uVar1 = (uint)*param_1;
      iVar6 = (int)uVar5;
      if (0 < (short)*param_1) {
        puVar2 = (undefined4 *)((longlong)param_2 + (longlong)(int)uVar3 * 4);
        uVar5 = uVar8;
        uVar7 = uVar8;
        do {
          iVar4 = (int)uVar5;
          if ((iVar6 < param_3) && ((longlong)uVar7 < (longlong)param_4)) {
            *(undefined4 *)
             (*(longlong *)(param_1 + 4) + (longlong)((short)uVar1 * iVar6 + iVar4) * 4) = *puVar2;
          }
          else {
            *(undefined4 *)
             (*(longlong *)(param_1 + 4) + (longlong)((short)uVar1 * iVar6 + iVar4) * 4) = 0;
          }
          uVar1 = (uint)(short)*param_1;
          uVar5 = (ulonglong)(iVar4 + 1U);
          uVar7 = uVar7 + 1;
          puVar2 = puVar2 + 1;
        } while ((int)(iVar4 + 1U) < (int)uVar1);
      }
      uVar3 = (ulonglong)(uint)((int)uVar3 + iVar9);
      uVar5 = (ulonglong)(iVar6 + 1U);
    } while ((int)(iVar6 + 1U) < (int)(short)param_1[1]);
  }
  return 0;
}




/* FUN_180848500 @ 0x180848500 */

void FUN_180848500(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *param_1;
  *(undefined8 *)(lVar2 + 0x248) = 0;
  lVar1 = lVar2 + 0x240;
  *(undefined8 *)(lVar2 + 0x250) = 0;
  *(undefined8 *)(lVar2 + 600) = 0;
  *(undefined8 *)(lVar2 + 600) = 0xffffffffffffffff;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar2 + 0x248) = lVar1;
  *(undefined8 *)(lVar2 + 0x250) = 0;
  iVar3 = FUN_180865ac0(*(longlong *)(lVar2 + 0xa8) + 0x720,lVar2 + 0x220,1);
  if (iVar3 == 0) {
    *(undefined8 *)(lVar2 + 600) = 0xffffffffffffffff;
    *(longlong *)lVar1 = lVar1;
    *(longlong *)(lVar2 + 0x248) = lVar1;
    *(undefined8 *)(lVar2 + 0x250) = 0;
    *(undefined8 *)(lVar2 + 0x2a0) = 0;
    *(undefined4 *)(lVar2 + 0x2a8) = 0x3f800000;
    *(undefined4 *)(lVar2 + 0x2ac) = 1;
    *(undefined8 *)(lVar2 + 0x238) = 0x3f800000;
    LOCK();
    *(uint *)(lVar2 + 100) = *(uint *)(lVar2 + 100) | 0x10;
    UNLOCK();
    FUN_180849780(lVar2,1);
  }
  return;
}




/* FUN_1808485d0 @ 0x1808485d0 */

undefined8
FUN_1808485d0(longlong *param_1,int param_2,longlong *param_3,undefined4 *param_4,
             undefined1 *param_5)

{
  longlong lVar1;
  float fVar2;
  
  if (param_2 == 1) {
    lVar1 = *param_1;
    if (DAT_180a3b368 < *(float *)(lVar1 + 0x23c)) {
      fVar2 = powf(DAT_180b27244,*(float *)(lVar1 + 0x23c) * DAT_180b269d0);
    }
    else {
      fVar2 = 0.0;
    }
    *(undefined4 *)(lVar1 + 700) = 0;
    *(float *)(lVar1 + 0x2b8) = fVar2;
    *param_3 = lVar1 + 0x2b8;
    *param_4 = 8;
    if (param_5 != (undefined1 *)0x0) {
      *param_5 = 0;
    }
    return 0;
  }
  return 0x1f;
}




/* FUN_180848670 @ 0x180848670 */

undefined8 FUN_180848670(longlong *param_1,int param_2,float *param_3,longlong param_4)

{
  if (param_2 == 0) {
    *param_3 = *(float *)(*param_1 + 0x23c);
  }
  if (param_4 != 0) {
    FUN_1808456e0(param_4,0x20,"%.02f",(double)*param_3);
  }
  return 0;
}




/* FUN_1808486d0 @ 0x1808486d0 */

undefined8 FUN_1808486d0(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  if (*(longlong *)(lVar1 + 0x220) != 0) {
    uVar2 = FUN_180865d40(*(longlong *)(lVar1 + 0xa8) + 0x720,*(longlong *)(lVar1 + 0x220),1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(undefined8 *)(lVar1 + 0x220) = 0;
  }
  return 0;
}




/* FUN_180848720 @ 0x180848720 */

void FUN_180848720(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *(undefined4 *)(lVar1 + 0x238) = 0x3f800000;
  FUN_18083f6a0(*(undefined8 *)(lVar1 + 0x220),0,0);
  *(undefined4 *)(lVar1 + 0x58) = 0;
  *(undefined4 *)(lVar1 + 0x268) = 0;
  *(undefined8 *)(lVar1 + 0x260) = 0;
  *(undefined4 *)(lVar1 + 0x278) = 0;
  *(undefined8 *)(lVar1 + 0x270) = 0;
  *(undefined4 *)(lVar1 + 0x288) = 0;
  *(undefined8 *)(lVar1 + 0x280) = 0;
  *(undefined4 *)(lVar1 + 0x298) = 0;
  *(undefined8 *)(lVar1 + 0x290) = 0;
  *(undefined8 *)(lVar1 + 0x2a0) = 1;
  *(undefined4 *)(lVar1 + 0x2a8) = 0x3f800000;
  *(undefined4 *)(lVar1 + 0x2ac) = 1;
  return;
}




/* FUN_1808487c0 @ 0x1808487c0 */

undefined8 FUN_1808487c0(longlong *param_1,int param_2,float param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  
  fVar3 = DAT_180a3b368;
  if (param_2 == 0) {
    lVar1 = *param_1;
    *(float *)(lVar1 + 0x23c) = param_3;
    if (fVar3 < param_3) {
      fVar3 = powf(DAT_180b27244,param_3 * DAT_180b269d0);
    }
    else {
      fVar3 = 0.0;
    }
    uVar2 = FUN_18083f970(*(undefined8 *)(lVar1 + 0x220),fVar3,0x40,1,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180848830 @ 0x180848830 */

int FUN_180848830(longlong param_1,ulonglong param_2,float param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  float fVar7;
  undefined4 uStackX_c;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,5);
  }
  plVar4 = (longlong *)(*(longlong *)(param_1 + 0xa8) + 0x10810);
  plVar6 = (longlong *)*plVar4;
  if (plVar6 == plVar4) {
    iVar3 = FUN_18081c0d0();
    if (iVar3 != 0) goto LAB_1808489a2;
    plVar4 = (longlong *)(*(longlong *)(param_1 + 0xa8) + 0x10810);
    plVar6 = (longlong *)*plVar4;
    if (plVar6 == plVar4) {
      iVar3 = 0x1c;
      goto LAB_1808489a2;
    }
  }
  iVar3 = FUN_180849600(param_1,param_2,param_2,0);
  if (iVar3 == 0) {
    plVar4 = (longlong *)(param_1 + 0x240);
    if (((longlong *)*plVar4 == plVar4) && (*(longlong **)(param_1 + 0x248) == plVar4)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar3 = 0;
    *(longlong *)plVar6[1] = *plVar6;
    *(longlong *)(*plVar6 + 8) = plVar6[1];
    plVar6[1] = (longlong)plVar6;
    *plVar6 = (longlong)plVar6;
    plVar6[3] = -1;
    plVar6[2] = 0;
    plVar5 = (longlong *)*plVar4;
    do {
      if (param_2 < (ulonglong)plVar5[3]) {
        plVar6[3] = param_2;
        plVar6[1] = plVar5[1];
        *plVar6 = (longlong)plVar5;
        plVar5[1] = (longlong)plVar6;
        goto LAB_180848959;
      }
      plVar5 = (longlong *)*plVar5;
    } while ((longlong *)plVar5[1] != plVar4);
    plVar6[3] = param_2;
    plVar6[1] = *(longlong *)(param_1 + 0x248);
    *plVar6 = (longlong)plVar4;
    *(longlong **)(param_1 + 0x248) = plVar6;
LAB_180848959:
    *(longlong **)plVar6[1] = plVar6;
    plVar6[2] = CONCAT44(uStackX_c,param_3);
    if (bVar2) {
      *(float *)(param_1 + 0x2a8) = param_3;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x2a8);
      if (*(float *)(param_1 + 0x2a8) <= param_3) {
        fVar7 = param_3;
      }
      *(float *)(param_1 + 0x2a8) = fVar7;
    }
    *(undefined4 *)(param_1 + 0x2a0) = 1;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
LAB_1808489a2:
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,5);
  }
  return iVar3;
}




/* FUN_1808489e0 @ 0x1808489e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_1808489e0(void)

{
  _DAT_180ceb6c0 = 0xc2a00000;
  _DAT_180ceb7c8 = &PTR_DAT_180ceb750;
  _DAT_180ceb790 = FUN_180848500;
  _DAT_180ceb798 = FUN_1808486d0;
  _DAT_180ceb7a0 = FUN_180848720;
  _DAT_180ceb7b0 = &LAB_1808486c0;
  _DAT_180ceb7d0 = FUN_1808487c0;
  _DAT_180ceb7f0 = FUN_180848670;
  _DAT_180ceb7e8 = &LAB_1808487b0;
  _DAT_180ceb808 = FUN_1808485d0;
  _DAT_180ceb878 = &LAB_1808484f0;
  _DAT_180ceb872 = 1;
  _DAT_180ceb6c4 = 0x41200000;
  _DAT_180ceb6d0 = 0;
  _DAT_180ceb720 = 0xffffffff;
  _DAT_180ceb7c0 = 2;
  return &PTR_DAT_180ceb840;
}




/* FUN_180848ac0 @ 0x180848ac0 */

undefined4 FUN_180848ac0(longlong param_1,uint *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,5);
  }
  if (param_2 == (uint *)0x0) {
    uVar6 = 0x1f;
  }
  else {
    puVar4 = (undefined8 *)(param_1 + 0x240);
    uVar6 = 0;
    uVar5 = 0;
    for (puVar2 = (undefined8 *)*puVar4; puVar2 != puVar4; puVar2 = (undefined8 *)*puVar2) {
      uVar5 = uVar5 + 1;
    }
    puVar4 = (undefined8 *)*puVar4;
    if ((param_3 == 0) && (param_4 == 0)) {
      *param_2 = uVar5;
      uVar6 = 0;
    }
    else {
      uVar3 = *param_2;
      if (uVar5 < *param_2) {
        *param_2 = uVar5;
        uVar3 = uVar5;
      }
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          if (param_3 != 0) {
            *(undefined8 *)(param_3 + uVar7 * 8) = puVar4[3];
          }
          if (param_4 != 0) {
            local_res8 = (undefined4)puVar4[2];
            *(undefined4 *)(param_4 + uVar7 * 4) = local_res8;
          }
          puVar4 = (undefined8 *)*puVar4;
          uVar5 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar5;
        } while (uVar5 < *param_2);
      }
    }
  }
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,5);
  }
  return uVar6;
}




/* FUN_180848bc0 @ 0x180848bc0 */

void FUN_180848bc0(longlong param_1)

{
  int iVar1;
  undefined1 *local_res8 [4];
  
  if ((*(uint *)(param_1 + 100) >> 8 & 1) != 0) {
    FUN_180849780(param_1,1);
    return;
  }
  FUN_180848360(*(longlong *)(param_1 + 0x220) + 0x98,*(undefined8 *)(param_1 + 0xa8));
  *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x94) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x90) = 0x3f800000;
  iVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),local_res8,0x18,1);
  if (iVar1 == 0) {
    *local_res8[0] = 0x12;
    *(longlong *)(local_res8[0] + 8) = param_1;
    FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8[0],1);
  }
  return;
}




/* FUN_180848c70 @ 0x180848c70 */

undefined8 FUN_180848c70(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  
  lVar2 = *(longlong *)(param_1 + 0xa8);
  if (lVar2 != 0) {
    FUN_18081cd10(lVar2,5);
  }
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    FUN_18083f750(*(undefined8 *)(param_1 + 0x220));
    *(undefined1 *)(param_1 + 0x2b0) = 0;
  }
  if ((*(uint *)(param_1 + 100) >> 0x11 & 1) != 0) {
    FUN_18083f900(*(undefined8 *)(param_1 + 0x220));
    LOCK();
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffdffff;
    UNLOCK();
  }
  lVar4 = *(longlong *)(param_1 + 0x228);
  if (lVar4 == 0) {
    lVar4 = param_1 + 8;
    *(longlong *)(param_1 + 0x228) = lVar4;
  }
  puVar6 = *(ulonglong **)(lVar4 + 0x30);
  *(ulonglong **)(param_1 + 0x230) = puVar6;
  if (puVar6 == (ulonglong *)0x0) {
    puVar6 = *(ulonglong **)(param_1 + 0x38);
    *(ulonglong **)(param_1 + 0x230) = puVar6;
  }
  uVar8 = 1;
  if (*(int *)(param_1 + 0x2a0) == 0) {
    if (*(int *)(param_1 + 0x2a4) < 1) goto LAB_180848d80;
    lVar4 = 0x260;
    if (1 < *(int *)(param_1 + 0x2a4)) {
      lVar4 = 0x270;
    }
    uVar7 = (ulonglong)*(uint *)((longlong)puVar6 + 0x24);
    if (*(uint *)((longlong)puVar6 + 0x24) == 0) {
      uVar7 = 1;
    }
    uVar3 = *(ulonglong *)(lVar4 + param_1);
    uVar5 = *(ulonglong *)(param_1 + 0x18);
    if (*(ulonglong *)(param_1 + 0x18) <= *puVar6) {
      uVar5 = *puVar6;
    }
    if (uVar3 < uVar5) {
      uVar7 = -((uVar5 - uVar3) / uVar7);
    }
    else {
      uVar7 = (uVar3 - uVar5) / uVar7;
    }
    if (-1 < (longlong)uVar7) goto LAB_180848d80;
  }
  FUN_180849b90(param_1);
LAB_180848d80:
  plVar1 = (longlong *)(param_1 + 0x240);
  if (((longlong *)*plVar1 != plVar1) || (*(longlong **)(param_1 + 0x248) != plVar1)) {
    uVar8 = 0;
  }
  *(undefined4 *)(param_1 + 0x2ac) = uVar8;
  if ((lVar2 != 0) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,5);
  }
  return 0;
}




/* FUN_180848dd0 @ 0x180848dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180848dd0(longlong param_1,int param_2,longlong param_3,longlong param_4,int param_5,
                       int param_6)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  longlong *plVar5;
  uint uVar6;
  float fVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  float fVar21;
  undefined1 auStack_108 [32];
  int local_e8;
  int local_e0;
  uint local_d8;
  undefined4 local_d0;
  int local_c8;
  int local_c4;
  uint local_c0;
  longlong local_b8;
  void *local_b0;
  longlong local_a8;
  ulonglong *local_a0;
  longlong local_98;
  ulonglong local_90 [4];
  ulonglong local_70;
  
  local_70 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  uVar8 = 0;
  local_c0 = 0;
  if ((param_3 == 0) || (*(longlong **)(param_3 + 0x18) == (longlong *)0x0)) {
    local_a8 = 0;
  }
  else {
    local_a8 = **(longlong **)(param_3 + 0x18);
  }
  if ((param_4 == 0) || (*(undefined8 **)(param_4 + 0x18) == (undefined8 *)0x0)) {
    local_b0 = (void *)0x0;
  }
  else {
    local_b0 = (void *)**(undefined8 **)(param_4 + 0x18);
  }
  local_98 = param_3;
  if (param_6 != 1) {
    if (param_3 == 0) {
      local_c4 = 0;
    }
    else {
      local_c4 = **(int **)(param_3 + 8);
    }
    if (param_4 == 0) {
      local_c8 = 0;
    }
    else {
      local_c8 = **(int **)(param_4 + 8);
    }
    local_a0 = *(ulonglong **)(param_1 + 0x230);
    uVar20 = *(ulonglong *)(param_1 + 0x18);
    uVar9 = *(ulonglong *)(param_1 + 0x260);
    uVar2 = *(ushort *)(param_1 + 0x58);
    uVar18 = (ulonglong)uVar2;
    uVar16 = *(uint *)((longlong)local_a0 + 0x24);
    uVar3 = *(ushort *)(param_1 + 0x5a);
    uVar19 = (uint)uVar3;
    uVar11 = *local_a0;
    uVar4 = uVar16;
    if (uVar16 == 0) {
      uVar4 = 1;
    }
    uVar17 = uVar11;
    if (uVar11 < uVar20) {
      uVar17 = uVar20;
    }
    if (uVar9 < uVar17) {
      local_90[0] = -((uVar17 - uVar9) / (ulonglong)uVar4);
    }
    else {
      local_90[0] = (uVar9 - uVar17) / (ulonglong)uVar4;
    }
    uVar9 = *(ulonglong *)(param_1 + 0x270);
    uVar4 = uVar16;
    if (uVar16 == 0) {
      uVar4 = 1;
    }
    uVar17 = uVar11;
    if (uVar11 < uVar20) {
      uVar17 = uVar20;
    }
    if (uVar9 < uVar17) {
      local_90[1] = -((uVar17 - uVar9) / (ulonglong)uVar4);
    }
    else {
      local_90[1] = (uVar9 - uVar17) / (ulonglong)uVar4;
    }
    uVar9 = *(ulonglong *)(param_1 + 0x280);
    uVar4 = uVar16;
    if (uVar16 == 0) {
      uVar4 = 1;
    }
    uVar17 = uVar11;
    if (uVar11 < uVar20) {
      uVar17 = uVar20;
    }
    if (uVar9 < uVar17) {
      local_90[2] = -((uVar17 - uVar9) / (ulonglong)uVar4);
    }
    else {
      local_90[2] = (uVar9 - uVar17) / (ulonglong)uVar4;
    }
    uVar9 = *(ulonglong *)(param_1 + 0x290);
    if (uVar16 == 0) {
      uVar16 = 1;
    }
    if (uVar11 < uVar20) {
      uVar11 = uVar20;
    }
    if (uVar9 < uVar11) {
      local_90[3] = -((uVar11 - uVar9) / (ulonglong)uVar16);
    }
    else {
      local_90[3] = (uVar9 - uVar11) / (ulonglong)uVar16;
    }
    lVar13 = (longlong)local_c8;
    memset(local_b0,0,uVar18 * lVar13 * 4);
    memset((void *)((longlong)local_b0 + (ulonglong)(((uint)uVar3 + (uint)uVar2) * local_c8) * 4),0,
           (ulonglong)((param_2 - (uint)uVar3) - (uint)uVar2) * lVar13 * 4);
    fVar7 = DAT_180b26e1c;
    lVar13 = 0;
    uVar20 = uVar8;
    do {
      iVar14 = (int)uVar8;
      iVar10 = *(int *)(param_1 + 0x2a4);
      uVar16 = uVar19;
      if (iVar10 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x78) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x74);
        *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x70) = 0;
      }
      else {
        uVar9 = local_90[lVar13];
        if ((longlong)uVar20 < (longlong)uVar9) {
          if ((longlong)(uVar9 - uVar20) < (longlong)(ulonglong)uVar19) {
            uVar16 = (int)uVar9 - (int)uVar20;
          }
          *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x78) =
               *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x74);
          *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x70) = 0;
        }
        else {
          if (3 < iVar14 + 1) {
            lVar13 = *(longlong *)(param_1 + 0xa8);
            uVar15 = 1;
            if (lVar13 != 0) {
              FUN_18081cd10(lVar13,5);
            }
            plVar5 = *(longlong **)(param_1 + 0x240);
            *(ulonglong *)(param_1 + 0x260) = *(ulonglong *)(param_1 + 0x290);
            *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0x298);
            for (; (plVar5 != (longlong *)(param_1 + 0x240) &&
                   ((ulonglong)plVar5[3] <= *(ulonglong *)(param_1 + 0x290)));
                plVar5 = (longlong *)*plVar5) {
            }
            if (plVar5 == (longlong *)(param_1 + 0x240)) {
              *(undefined8 *)(param_1 + 0x270) = 0;
              *(undefined4 *)(param_1 + 0x278) = 0;
LAB_180849291:
              *(undefined8 *)(param_1 + 0x280) = 0;
              *(undefined4 *)(param_1 + 0x288) = 0;
LAB_18084929f:
              *(undefined8 *)(param_1 + 0x290) = 0;
              *(undefined4 *)(param_1 + 0x298) = 0;
            }
            else {
              uVar15 = 2;
              *(longlong *)(param_1 + 0x270) = plVar5[3];
              local_b8 = plVar5[2];
              *(undefined4 *)(param_1 + 0x278) = (undefined4)local_b8;
              plVar5 = (longlong *)*plVar5;
              if (plVar5 == (longlong *)(param_1 + 0x240)) goto LAB_180849291;
              uVar15 = 3;
              *(longlong *)(param_1 + 0x280) = plVar5[3];
              local_b8 = plVar5[2];
              *(undefined4 *)(param_1 + 0x288) = (undefined4)local_b8;
              lVar12 = *plVar5;
              if (lVar12 == param_1 + 0x240) goto LAB_18084929f;
              uVar15 = 4;
              *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(lVar12 + 0x18);
              local_b8 = *(longlong *)(lVar12 + 0x10);
              *(undefined4 *)(param_1 + 0x298) = (undefined4)local_b8;
            }
            *(undefined4 *)(param_1 + 0x2a4) = uVar15;
            *(undefined4 *)(param_1 + 0x2a0) = 1;
            if ((lVar13 != 0) && (lVar13 != 0)) {
              FUN_18081ce70(lVar13);
            }
            uVar8 = *(ulonglong *)(param_1 + 0x18);
            uVar9 = *(ulonglong *)(param_1 + 0x260);
            uVar4 = *(uint *)((longlong)local_a0 + 0x24);
            uVar11 = *local_a0;
            local_90[0] = (ulonglong)uVar4;
            if (uVar4 == 0) {
              local_90[0] = 1;
            }
            uVar17 = uVar11;
            if (uVar11 < uVar8) {
              uVar17 = uVar8;
            }
            if (uVar9 < uVar17) {
              local_90[0] = -((uVar17 - uVar9) / local_90[0]);
            }
            else {
              local_90[0] = (uVar9 - uVar17) / local_90[0];
            }
            uVar9 = *(ulonglong *)(param_1 + 0x270);
            uVar6 = uVar4;
            if (uVar4 == 0) {
              uVar6 = 1;
            }
            uVar17 = uVar11;
            if (uVar11 < uVar8) {
              uVar17 = uVar8;
            }
            if (uVar9 < uVar17) {
              local_90[1] = -((uVar17 - uVar9) / (ulonglong)uVar6);
            }
            else {
              local_90[1] = (uVar9 - uVar17) / (ulonglong)uVar6;
            }
            uVar9 = *(ulonglong *)(param_1 + 0x280);
            local_90[2] = (ulonglong)uVar4;
            if (uVar4 == 0) {
              local_90[2] = 1;
            }
            uVar17 = uVar11;
            if (uVar11 < uVar8) {
              uVar17 = uVar8;
            }
            if (uVar9 < uVar17) {
              local_90[2] = -((uVar17 - uVar9) / local_90[2]);
            }
            else {
              local_90[2] = (uVar9 - uVar17) / local_90[2];
            }
            uVar9 = *(ulonglong *)(param_1 + 0x290);
            if (uVar4 == 0) {
              uVar4 = 1;
            }
            if (uVar11 < uVar8) {
              uVar11 = uVar8;
            }
            if (uVar9 < uVar11) {
              local_90[3] = -((uVar11 - uVar9) / (ulonglong)uVar4);
            }
            else {
              local_90[3] = (uVar9 - uVar11) / (ulonglong)uVar4;
            }
            iVar10 = *(int *)(param_1 + 0x2a4);
            lVar13 = 0;
            iVar14 = 0;
          }
          lVar12 = lVar13;
          if (iVar14 + 1 < iVar10) {
            lVar12 = lVar13 + 1;
            uVar8 = local_90[lVar12];
            uVar16 = 0;
            if ((longlong)uVar8 < 0) goto LAB_1808494ae;
            uVar9 = local_90[lVar13];
            fVar21 = (float)(longlong)(uVar20 - uVar9) / (float)(longlong)(uVar8 - uVar9);
            if (0.0 <= fVar21) {
              if (fVar7 <= fVar21) {
                fVar21 = fVar7;
              }
            }
            else {
              fVar21 = 0.0;
            }
            if ((longlong)uVar9 < (longlong)uVar20) {
              uVar9 = uVar20;
            }
            fVar1 = *(float *)(param_1 + 0x268 + lVar13 * 0x10);
            *(float *)(*(longlong *)(param_1 + 0x220) + 0x74) =
                 (*(float *)(param_1 + 0x268 + lVar12 * 0x10) - fVar1) * fVar21 + fVar1;
            *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x78) =
                 *(undefined4 *)(param_1 + 0x268 + lVar12 * 0x10);
            *(int *)(*(longlong *)(param_1 + 0x220) + 0x70) = (int)uVar8 - (int)uVar9;
            uVar16 = uVar19;
            if (*(uint *)(*(longlong *)(param_1 + 0x220) + 0x70) < uVar19) {
              uVar16 = *(uint *)(*(longlong *)(param_1 + 0x220) + 0x70);
            }
          }
          else {
LAB_1808494ae:
            *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x74) =
                 *(undefined4 *)(param_1 + 0x268 + lVar12 * 0x10);
            *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x78) =
                 *(undefined4 *)(param_1 + 0x268 + lVar12 * 0x10);
            *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x70) = 0;
          }
          uVar8 = (ulonglong)(iVar14 + 1);
          lVar13 = lVar13 + 1;
        }
      }
      lVar12 = *(longlong *)(param_1 + 0x220);
      *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(lVar12 + 0x78);
      if (uVar16 < *(uint *)(lVar12 + 0x70)) {
        *(float *)(param_1 + 0x238) =
             ((float)uVar16 / (float)*(uint *)(lVar12 + 0x70)) *
             (*(float *)(lVar12 + 0x78) - *(float *)(lVar12 + 0x74)) + *(float *)(lVar12 + 0x74);
      }
      iVar10 = (int)uVar18;
      if (uVar16 == 0) {
        uVar9 = (ulonglong)local_c0;
      }
      else {
        local_d0 = 1;
        local_e0 = local_c4;
        local_e8 = local_c8;
        local_d8 = uVar16;
        uVar9 = FUN_18083d570(lVar12,(void *)((longlong)local_b0 +
                                             (ulonglong)(uint)(iVar10 * local_c8) * 4),
                              local_a8 + (ulonglong)(uint)(iVar10 * local_c4) * 4);
        local_c0 = (uint)uVar9;
      }
      uVar18 = (ulonglong)(iVar10 + uVar16);
      uVar20 = uVar20 + uVar16;
      uVar19 = uVar19 - uVar16;
      if (uVar19 == 0) {
        return uVar9;
      }
    } while( true );
  }
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xfffdffff;
  UNLOCK();
  lVar13 = *(longlong *)(param_1 + 0x220);
  if (param_5 == 0) {
    if (*(longlong *)(lVar13 + 0x40) != 0) {
      **(int **)(param_4 + 8) = (int)*(short *)(lVar13 + 0x3a);
      *(undefined4 *)(param_4 + 0x20) = 0;
    }
    if (((*(int *)(param_1 + 0x2a4) < 1) &&
        (lVar13 = *(longlong *)(param_1 + 0x220), DAT_180b26e1c == *(float *)(lVar13 + 0x74))) &&
       (*(longlong *)(lVar13 + 0x50) == 0)) {
      if ((*(float *)(lVar13 + 0x80) == DAT_180b26e1c) &&
         (DAT_180b26e1c == *(float *)(lVar13 + 0x68))) {
        return 6;
      }
      if (((*(float *)(lVar13 + 0x68) == 0.0) && (*(int *)(lVar13 + 0x84) == 0)) &&
         (*(float *)(lVar13 + 0x80) != 0.0)) {
        FUN_18083f900();
      }
      if ((*(float *)(*(longlong *)(param_1 + 0x220) + 0x80) == 0.0) &&
         (*(float *)(*(longlong *)(param_1 + 0x220) + 0x68) == 0.0)) goto LAB_180848f19;
    }
    uVar8 = 0;
  }
  else {
    if (*(float *)(lVar13 + 0x68) != *(float *)(lVar13 + 0x80)) {
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x20000;
      UNLOCK();
      return 0xb;
    }
LAB_180848f19:
    uVar8 = 0xb;
  }
  return uVar8;
}




/* FUN_180849600 @ 0x180849600 */

int FUN_180849600(longlong param_1,ulonglong param_2,ulonglong param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  longlong *plVar8;
  
  lVar2 = *(longlong *)(param_1 + 0xa8);
  bVar6 = false;
  if ((param_4 != '\0') && (lVar2 != 0)) {
    FUN_18081cd10(lVar2,5);
    bVar6 = true;
  }
  bVar5 = false;
  if (param_3 < param_2) {
    iVar7 = 0x1f;
  }
  else {
    plVar1 = (longlong *)(param_1 + 0x240);
    plVar8 = (longlong *)*plVar1;
    if (plVar8 != plVar1) {
      do {
        plVar3 = (longlong *)*plVar8;
        if ((param_2 <= (ulonglong)plVar8[3]) && ((ulonglong)plVar8[3] <= param_3)) {
          *(longlong **)plVar8[1] = plVar3;
          *(longlong *)(*plVar8 + 8) = plVar8[1];
          plVar8[1] = (longlong)plVar8;
          *plVar8 = (longlong)plVar8;
          plVar8[3] = -1;
          plVar8[2] = 0;
          lVar4 = *(longlong *)(param_1 + 0xa8);
          plVar8[1] = *(longlong *)(lVar4 + 0x10818);
          *plVar8 = lVar4 + 0x10810;
          *(longlong **)(lVar4 + 0x10818) = plVar8;
          bVar5 = true;
          *(longlong **)plVar8[1] = plVar8;
        }
        plVar8 = plVar3;
      } while (plVar3 != plVar1);
      if (bVar5) {
        *(undefined4 *)(param_1 + 0x2a0) = 1;
      }
    }
    if (((param_2 == 0) && (param_3 == 0xfffffffffff00000)) && (*(longlong *)(param_1 + 0x220) != 0)
       ) {
      if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
        *(undefined1 *)(param_1 + 0x2b0) = 1;
        *(undefined4 *)(param_1 + 0x2a8) = 0x3f800000;
      }
      else {
        FUN_18083f750(*(undefined8 *)(param_1 + 0x220));
        *(undefined4 *)(param_1 + 0x2a8) = 0x3f800000;
      }
    }
    else if ((bVar5) && (iVar7 = FUN_180849b40(param_1), iVar7 != 0)) goto LAB_18084974b;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    iVar7 = 0;
  }
LAB_18084974b:
  if ((bVar6) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,5);
  }
  return iVar7;
}




/* FUN_180849780 @ 0x180849780 */

void FUN_180849780(longlong param_1,char param_2)

{
  *(undefined4 *)(param_1 + 0x238) = 0x3f800000;
  FUN_18083f6a0(*(undefined8 *)(param_1 + 0x220));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 1;
  *(undefined4 *)(param_1 + 0x2a8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2ac) = 1;
  if (param_2 != '\0') {
    *(undefined8 *)(param_1 + 0x228) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0x100000;
    *(undefined4 *)(param_1 + 0x28) = 0x100000;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}




/* FUN_180849850 @ 0x180849850 */

int FUN_180849850(longlong param_1,ulonglong param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float local_res8;
  float local_res10;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,5);
  }
  local_res10 = *(float *)(param_1 + 0x238);
  puVar2 = *(undefined8 **)(param_1 + 0x240);
  puVar6 = (undefined8 *)0x0;
  puVar5 = (undefined8 *)((param_2 >> 0x14) - 0x40);
  if (param_2 >> 0x14 < 0x40) {
    puVar5 = puVar6;
  }
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined8 *)(param_1 + 0x240)) {
LAB_18084998e:
      iVar4 = FUN_180849600(param_1,(longlong)puVar5 << 0x14,0xfffffffffff00000,0);
      if (((iVar4 == 0) &&
          (iVar4 = FUN_180848830(param_1,(longlong)puVar5 << 0x14,local_res10), iVar4 == 0)) &&
         (iVar4 = FUN_180848830(param_1,param_2,param_3), iVar4 == 0)) {
        iVar4 = 0;
      }
      if ((lVar1 != 0) && (lVar1 != 0)) {
        FUN_18081ce70(lVar1,5);
      }
      return iVar4;
    }
    local_res8 = (float)puVar3[2];
    if (puVar5 <= (undefined8 *)((ulonglong)puVar3[3] >> 0x14)) {
      if (puVar6 != (undefined8 *)0x0) {
        fVar7 = (float)((longlong)puVar5 - ((ulonglong)puVar6[3] >> 0x14)) /
                (float)((longlong)((ulonglong)puVar3[3] >> 0x14) - ((ulonglong)puVar6[3] >> 0x14));
        fVar8 = 0.0;
        if ((0.0 <= fVar7) && (fVar8 = fVar7, DAT_180b26e1c <= fVar7)) {
          fVar8 = DAT_180b26e1c;
        }
        local_res10 = (float)puVar6[2];
        local_res10 = (local_res8 - local_res10) * fVar8 + local_res10;
      }
      goto LAB_18084998e;
    }
    local_res10 = local_res8;
    puVar2 = (undefined8 *)*puVar3;
    puVar6 = puVar3;
  } while( true );
}




/* FUN_180849a20 @ 0x180849a20 */

undefined8 FUN_180849a20(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  undefined8 uVar1;
  undefined1 *local_res8;
  
  if ((*(uint *)(param_1 + 100) >> 8 & 1) != 0) {
    *(undefined8 *)(param_1 + 0x228) = param_2;
    return 0;
  }
  uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res8,0x18,param_3);
  if ((int)uVar1 == 0) {
    *local_res8 = 0x10;
    *(longlong *)(local_res8 + 8) = param_1;
    *(undefined8 *)(local_res8 + 0x10) = param_2;
    uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,param_3);
  }
  return uVar1;
}




/* FUN_180849ac0 @ 0x180849ac0 */

void FUN_180849ac0(longlong param_1)

{
  FUN_18083f970(*(undefined8 *)(param_1 + 0x220));
  return;
}




/* FUN_180849ae0 @ 0x180849ae0 */

void FUN_180849ae0(longlong param_1)

{
  FUN_18083fad0(*(undefined8 *)(param_1 + 0x220));
  return;
}




/* FUN_180849b00 @ 0x180849b00 */

void FUN_180849b00(longlong param_1)

{
  FUN_18083f970(*(longlong *)(param_1 + 0x220),
                *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x90),0x40,
                (ulonglong)
                CONCAT21((short)((uint)*(undefined4 *)(param_1 + 100) >> 0x10),
                         ~(byte)((uint)*(undefined4 *)(param_1 + 100) >> 8)) & 0xffffffffffffff01,1)
  ;
  return;
}




/* FUN_180849b40 @ 0x180849b40 */

undefined8 FUN_180849b40(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  float fVar3;
  float local_res8;
  
  plVar1 = (longlong *)(param_1 + 0x240);
  plVar2 = (longlong *)*plVar1;
  if ((plVar2 != plVar1) || (*(longlong **)(param_1 + 0x248) != plVar1)) {
    fVar3 = 0.0;
    for (; plVar2 != plVar1; plVar2 = (longlong *)*plVar2) {
      local_res8 = (float)plVar2[2];
      if (fVar3 <= local_res8) {
        fVar3 = local_res8;
      }
    }
    *(float *)(param_1 + 0x2a8) = fVar3;
  }
  return 0;
}




/* FUN_180849b90 @ 0x180849b90 */

int FUN_180849b90(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong *puVar5;
  bool bVar6;
  int iVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  
  lVar3 = *(longlong *)(param_1 + 0xa8);
  if (lVar3 != 0) {
    FUN_18081cd10(lVar3,5);
  }
  fVar17 = DAT_180b26e1c;
  plVar1 = (longlong *)(param_1 + 0x240);
  uVar14 = 0;
  bVar6 = false;
  uVar13 = uVar14;
  if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x248) == plVar1)) {
    *(undefined8 *)(param_1 + 0x2a0) = 0;
    fVar18 = fVar17;
  }
  else {
    puVar11 = (undefined4 *)(param_1 + 0x268);
    plVar15 = (longlong *)*plVar1;
    fVar18 = DAT_180b26e1c;
    do {
      puVar5 = *(ulonglong **)(param_1 + 0x230);
      plVar4 = (longlong *)*plVar15;
      plVar8 = plVar4;
      if (plVar4 == plVar1) {
        plVar8 = plVar15;
      }
      uVar2 = *(uint *)((longlong)puVar5 + 0x24);
      if (*(uint *)((longlong)puVar5 + 0x24) == 0) {
        uVar2 = 1;
      }
      uVar10 = plVar8[3];
      uVar9 = *(ulonglong *)(param_1 + 0x18);
      if (*(ulonglong *)(param_1 + 0x18) <= *puVar5) {
        uVar9 = *puVar5;
      }
      if (uVar10 < uVar9) {
        uVar10 = -((uVar9 - uVar10) / (ulonglong)uVar2);
      }
      else {
        uVar10 = (uVar10 - uVar9) / (ulonglong)uVar2;
      }
      if ((longlong)uVar10 < 0) {
        local_res8 = (float)plVar15[2];
        if (!bVar6) {
          fVar17 = local_res8;
        }
        bVar6 = true;
        *(longlong **)plVar15[1] = plVar4;
        *(longlong *)(*plVar15 + 8) = plVar15[1];
        plVar15[1] = (longlong)plVar15;
        *plVar15 = (longlong)plVar15;
        plVar15[3] = -1;
        plVar15[2] = 0;
        lVar12 = *(longlong *)(param_1 + 0xa8);
        plVar15[1] = *(longlong *)(lVar12 + 0x10818);
        *plVar15 = lVar12 + 0x10810;
        *(longlong **)(lVar12 + 0x10818) = plVar15;
        *(longlong **)plVar15[1] = plVar15;
        fVar18 = local_res8;
      }
      else {
        uVar13 = (ulonglong)((int)uVar13 + 1);
        *(longlong *)(puVar11 + -2) = plVar15[3];
        uVar14 = uVar14 + 1;
        local_res8 = (float)plVar15[2];
        *puVar11 = local_res8;
        puVar11 = puVar11 + 4;
      }
    } while ((plVar4 != plVar1) && (plVar15 = plVar4, (longlong)uVar14 < 4));
    plVar1 = (longlong *)(param_1 + 0x240);
    *(int *)(param_1 + 0x2a4) = (int)uVar13;
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    if (bVar6) {
      if ((int)uVar13 == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x220) + 0x70) = 0;
        *(float *)(*(longlong *)(param_1 + 0x220) + 0x74) = fVar18;
        *(float *)(*(longlong *)(param_1 + 0x220) + 0x78) = fVar18;
        *(float *)(param_1 + 0x2a8) = fVar18;
      }
      else {
        plVar15 = (longlong *)*plVar1;
        if ((plVar15 != plVar1) || (*(longlong **)(param_1 + 0x248) != plVar1)) {
          fVar16 = 0.0;
          for (; plVar15 != plVar1; plVar15 = (longlong *)*plVar15) {
            local_res8 = (float)plVar15[2];
            if (fVar16 <= local_res8) {
              fVar16 = local_res8;
            }
          }
          *(float *)(param_1 + 0x2a8) = fVar16;
        }
      }
    }
  }
  lVar12 = (longlong)(int)uVar13;
  if (lVar12 < 4) {
    puVar11 = (undefined4 *)(lVar12 * 0x10 + 0x268 + param_1);
    lVar12 = 4 - lVar12;
    do {
      *(undefined8 *)(puVar11 + -2) = 0;
      *puVar11 = 0;
      puVar11 = puVar11 + 4;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  if (((int)uVar13 == 0) && (bVar6)) {
    if ((fVar17 == *(float *)(param_1 + 0x238)) && (fVar17 != fVar18)) {
      puVar5 = *(ulonglong **)(param_1 + 0x230);
      uVar2 = *(uint *)((longlong)puVar5 + 0x24);
      uVar13 = *(ulonglong *)(param_1 + 0x18);
      if (*(ulonglong *)(param_1 + 0x18) <= *puVar5) {
        uVar13 = *puVar5;
      }
      iVar7 = FUN_180848830(param_1,uVar13);
      if (((iVar7 != 0) ||
          (iVar7 = FUN_180848830(param_1,(ulonglong)uVar2 * 0x40 + uVar13,fVar18), iVar7 != 0)) ||
         (iVar7 = FUN_180849b90(param_1), iVar7 != 0)) goto LAB_180849e70;
    }
    *(float *)(param_1 + 0x238) = fVar18;
  }
  iVar7 = 0;
LAB_180849e70:
  if ((lVar3 != 0) && (lVar3 != 0)) {
    FUN_18081ce70(lVar3,5);
  }
  return iVar7;
}




/* FUN_180849ec0 @ 0x180849ec0 */

void FUN_180849ec0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_res8 [4];
  
  lVar2 = *param_1;
  lVar1 = lVar2 + 0x260;
  *(undefined8 *)(lVar2 + 0x270) = 0;
  *(longlong *)(lVar2 + 0x268) = lVar1;
  *(longlong *)lVar1 = lVar1;
  iVar4 = *(int *)(*(longlong *)(lVar2 + 0xa8) + 0x12198);
  iVar3 = iVar4 + 1;
  if (0x7ffffffe < iVar4) {
    iVar3 = 0;
  }
  *(int *)(*(longlong *)(lVar2 + 0xa8) + 0x12198) = iVar3;
  *(int *)(lVar2 + 0x278) = iVar4;
  *(undefined8 *)(lVar2 + 0x238) = 0;
  *(undefined4 *)(lVar2 + 0x240) = 0;
  *(undefined8 *)(lVar2 + 0x228) = 0;
  *(undefined8 *)(lVar2 + 0x230) = 0;
  *(undefined8 *)(lVar2 + 0x248) = 0;
  *(undefined4 *)(lVar2 + 600) = 0;
  *(undefined4 *)(lVar2 + 0x27c) = 0x3f800000;
  iVar4 = FUN_18081c7e0(*(undefined8 *)(lVar2 + 0xa8),local_res8,0x10,1);
  if (iVar4 == 0) {
    *local_res8[0] = 8;
    *(longlong *)(local_res8[0] + 8) = lVar2;
    FUN_18081cc20(*(undefined8 *)(lVar2 + 0xa8),local_res8[0],1);
  }
  return;
}




/* fmod_dsp_return_ctor @ 0x180849f90 */

undefined8 fmod_dsp_return_ctor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *param_1;
  lVar2 = *(longlong *)(lVar1 + 0x220);
  if (lVar2 != 0) {
    FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_return.cpp",0xb8);
    *(undefined8 *)(lVar1 + 0x220) = 0;
  }
  return 0;
}




/* FUN_180849ff0 @ 0x180849ff0 */

undefined8
FUN_180849ff0(longlong *param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5,
             undefined4 *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *param_1;
  if (param_2 != 0) {
    *param_6 = *(undefined4 *)(lVar1 + 0x23c);
    param_4 = param_4 * *(int *)(lVar1 + 0x23c);
    if (*(int *)(lVar1 + 0x240) < param_4) {
      return 0x1c;
    }
    if (*(longlong *)(lVar1 + 8) != *(longlong *)(lVar1 + 0x248)) {
      uVar2 = *(undefined8 *)(lVar1 + 0x228);
      *(undefined8 *)(lVar1 + 0x228) = *(undefined8 *)(lVar1 + 0x230);
      *(undefined1 *)(lVar1 + 0x250) = *(undefined1 *)(lVar1 + 0x251);
      *(undefined8 *)(lVar1 + 0x230) = uVar2;
      *(undefined1 *)(lVar1 + 0x251) = 0;
      *(longlong *)(lVar1 + 0x248) = *(longlong *)(lVar1 + 8);
    }
    memcpy(param_3,*(void **)(lVar1 + 0x228),(longlong)param_4 << 2);
  }
  return 0;
}




/* FUN_18084a0c0 @ 0x18084a0c0 */

undefined8 FUN_18084a0c0(longlong *param_1,int param_2,undefined4 *param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  if (param_2 == 0) {
    *param_3 = *(undefined4 *)(lVar2 + 0x278);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(lVar2 + 0x278);
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    *param_3 = *(undefined4 *)(lVar2 + 600);
    if (param_4 == 0) {
      return 0;
    }
    uVar1 = *(undefined4 *)(lVar2 + 600);
  }
  FUN_1808456e0(param_4,0x20,&DAT_180adebe8,uVar1);
  return 0;
}




/* FUN_18084a160 @ 0x18084a160 */

undefined8 FUN_18084a160(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 0x248);
  *(undefined8 *)(param_2 + 0x250) = *(undefined8 *)(param_1 + 0x268);
  *plVar1 = param_1 + 0x260;
  *(longlong **)(param_1 + 0x268) = plVar1;
  **(longlong **)(param_2 + 0x250) = (longlong)plVar1;
  *(longlong *)(param_2 + 600) = param_2;
  return 0;
}




/* FUN_18084a190 @ 0x18084a190 */

undefined8 FUN_18084a190(longlong param_1)

{
  int iVar1;
  
  iVar1 = fmod_memory_alloc(param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_memory_realloc(param_1 + 0x20);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
  }
  return 0;
}




/* fmod_dsp_return_process @ 0x18084a1e0 */

undefined8 fmod_dsp_return_process(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  int local_res10 [2];
  
  if (param_2 == 1) {
    iVar3 = *(int *)(param_1 + 600);
    if ((*(int *)(param_1 + 0x238) != iVar3) || (*(int *)(param_1 + 0x240) == 0)) {
      *(int *)(param_1 + 0x238) = iVar3;
      uVar4 = FUN_180823d60(*(undefined8 *)(param_1 + 0xa8),iVar3,param_1 + 0x23c);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18081fb50(*(undefined8 *)(param_1 + 0xa8),local_res10,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(int *)(param_1 + 0x240) = local_res10[0] * *(int *)(param_1 + 0x23c);
      if (*(longlong *)(param_1 + 0x220) != 0) {
        FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x220),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_return.cpp",0x174);
      }
      lVar5 = FUN_18081b080(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(int *)(param_1 + 0x240) << 3,0x10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_return.cpp",
                            0x177,0);
      *(longlong *)(param_1 + 0x220) = lVar5;
      if (lVar5 != 0) {
        *(longlong *)(param_1 + 0x228) = lVar5;
        *(undefined2 *)(param_1 + 0x250) = 0;
        *(longlong *)(param_1 + 0x230) = lVar5 + (longlong)*(int *)(param_1 + 0x240) * 4;
        return 0;
      }
      return 0x26;
    }
  }
  else if (param_2 == 0x80) {
    puVar1 = (undefined8 *)(param_1 + 0x260);
    puVar2 = (undefined8 *)*puVar1;
    while (puVar2 != puVar1) {
      if (puVar2[2] == 0) {
        return 0x1c;
      }
      uVar4 = FUN_18084b830();
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      puVar2 = (undefined8 *)*puVar1;
    }
    lVar5 = *(longlong *)(param_1 + 0xa8);
    if (*(int *)(lVar5 + 0x121c4) != 0) {
      if (*(int *)(lVar5 + 0x121a8) == 0) {
        return 0x1c;
      }
      lVar6 = (longlong)(int)(*(int *)(lVar5 + 0x121a8) - 1U & *(uint *)(param_1 + 0x278));
      piVar7 = (int *)(*(longlong *)(lVar5 + 0x121a0) + lVar6 * 4);
      iVar3 = *(int *)(*(longlong *)(lVar5 + 0x121a0) + lVar6 * 4);
      if (iVar3 != -1) {
        do {
          if (*(uint *)(*(longlong *)(lVar5 + 0x121b0) + (longlong)iVar3 * 0x10) ==
              *(uint *)(param_1 + 0x278)) {
            iVar3 = *piVar7;
            lVar6 = (longlong)iVar3 * 0x10 + *(longlong *)(lVar5 + 0x121b0);
            *(undefined8 *)(lVar6 + 8) = 0;
            *piVar7 = *(int *)(lVar6 + 4);
            *(undefined4 *)(lVar6 + 4) = *(undefined4 *)(lVar5 + 0x121c0);
            *(int *)(lVar5 + 0x121c4) = *(int *)(lVar5 + 0x121c4) + -1;
            *(int *)(lVar5 + 0x121c0) = iVar3;
            break;
          }
          piVar7 = (int *)(*(longlong *)(lVar5 + 0x121b0) + 4 + (longlong)iVar3 * 0x10);
          iVar3 = *piVar7;
        } while (iVar3 != -1);
      }
    }
    *(undefined4 *)(param_1 + 0x278) = 0xffffffff;
  }
  return 0;
}




/* FUN_18084a420 @ 0x18084a420 */

undefined8 FUN_18084a420(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  if (((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x18) != 0)) &&
     (iVar3 = *(int *)(*(longlong *)(param_1 + 0x10) +
                      (longlong)(int)(*(int *)(param_1 + 0x18) - 1U & param_2) * 4), iVar3 != -1)) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    do {
      lVar2 = (longlong)iVar3;
      if (*(uint *)(lVar1 + lVar2 * 0x10) == param_2) {
        return *(undefined8 *)(lVar1 + 8 + lVar2 * 0x10);
      }
      iVar3 = *(int *)(lVar1 + 4 + lVar2 * 0x10);
    } while (iVar3 != -1);
  }
  return 0;
}




/* fmod_dsp_return_set_input_speaker_mode @ 0x18084a470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_dsp_return_set_input_speaker_mode(void)

{
  _DAT_180d18350 = 1;
  _DAT_180d183a4 = 0;
  _DAT_180d183ac = 0;
  _DAT_180d18354 = 0;
  uRam0000000180d1835c = 0;
  _DAT_180d18364 = 0;
  uRam0000000180d1836c = 0;
  _DAT_180d18374 = 0;
  _DAT_180d18378 = 0;
  uRam0000000180d1837c = 0;
  _DAT_180d18380 = 0;
  _DAT_180d18384 = 0;
  uRam0000000180d18388 = 0;
  uRam0000000180d1838c = 0;
  _DAT_180d18390 = 0;
  _DAT_180d18394 = 0;
  uRam0000000180d18398 = 0;
  uRam0000000180d1839c = 0;
  FUN_1808457a0(&DAT_180d18354,&DAT_180a3be78,0x10);
  FUN_1808457a0(&DAT_180d18364,&DAT_180a6d643,0x10);
  _DAT_180d18378 = 0x80a3be80;
  uRam0000000180d1837c = 1;
  _DAT_180d18380 = (undefined4)_DAT_180a3bf30;
  _DAT_180d18384 = (undefined4)((ulonglong)_DAT_180a3bf30 >> 0x20);
  uRam0000000180d18388 = (undefined4)_UNK_180a3bf38;
  uRam0000000180d1838c = (undefined4)((ulonglong)_UNK_180a3bf38 >> 0x20);
  _DAT_180d18404 = 0;
  _DAT_180d1840c = 0;
  _DAT_180d18390 = 0;
  _DAT_180d18394 = 0;
  _DAT_180d183b0 = 1;
  _DAT_180d183b4 = 0;
  uRam0000000180d183bc = 0;
  _DAT_180d183c4 = 0;
  uRam0000000180d183cc = 0;
  _DAT_180d183d4 = 0;
  _DAT_180d183d8 = 0;
  uRam0000000180d183dc = 0;
  _DAT_180d183e0 = 0;
  _DAT_180d183e4 = 0;
  uRam0000000180d183e8 = 0;
  uRam0000000180d183ec = 0;
  _DAT_180d183f0 = 0;
  _DAT_180d183f4 = 0;
  uRam0000000180d183f8 = 0;
  uRam0000000180d183fc = 0;
  FUN_1808457a0(&DAT_180d183b4,"Input Speaker Mode",0x10);
  FUN_1808457a0(&DAT_180d183c4,&DAT_180a6d643,0x10);
  _DAT_180d18410 = &DAT_180ceb890;
  _DAT_180d18448 = &LAB_18084a1d0;
  _DAT_180d18442 = 0x81;
  _DAT_180d183d8 = 0x80a3bec0;
  uRam0000000180d183dc = 1;
  _DAT_180d183e0 = (undefined4)_DAT_180a3bf20;
  _DAT_180d183e4 = (undefined4)((ulonglong)_DAT_180a3bf20 >> 0x20);
  uRam0000000180d183e8 = (undefined4)_UNK_180a3bf28;
  uRam0000000180d183ec = (undefined4)((ulonglong)_UNK_180a3bf28 >> 0x20);
  _DAT_180d183f0 = 0;
  _DAT_180d183f4 = 0;
  _DAT_180d18428 = 0x19;
  _DAT_180d18420 = 0x280;
  return &DAT_180d18410;
}




/* FUN_18084a5f0 @ 0x18084a5f0 */

undefined8 FUN_18084a5f0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 1) = 0;
  if (*(int *)(param_1 + 3) == 0) {
    uVar1 = FUN_18084a9f0(param_1 + 2,0x40);
    return uVar1;
  }
  return 0x1c;
}




/* FUN_18084a630 @ 0x18084a630 */

undefined8 FUN_18084a630(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  
  iVar4 = *(int *)((longlong)param_1 + 0x24);
  if (iVar4 == -1) {
    return 0x1c;
  }
  if (iVar4 == (int)param_1[1]) {
    iVar5 = iVar4 * 2;
    if (iVar4 * 2 < 4) {
      iVar5 = 4;
    }
    uVar6 = FUN_18084a9f0(param_1,iVar5);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar9 = (longlong)(int)((int)param_1[1] - 1U & *param_2);
  piVar13 = (int *)(*param_1 + lVar9 * 4);
  iVar4 = *(int *)(*param_1 + lVar9 * 4);
  if (iVar4 != -1) {
    do {
      if (*(uint *)(*plVar1 + (longlong)iVar4 * 0x10) == *param_2) {
        return 0x1c;
      }
      piVar13 = (int *)(*plVar1 + 4 + (longlong)iVar4 * 0x10);
      iVar4 = *piVar13;
    } while (iVar4 != -1);
  }
  iVar4 = (int)param_1[4];
  if (iVar4 == -1) {
    uVar3 = *param_2;
    iVar11 = (int)param_1[3] + 1;
    iVar4 = (int)param_1[3];
    iVar5 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar5 = *(int *)((longlong)param_1 + 0x1c);
    }
    uVar6 = *param_3;
    if (iVar5 < iVar11) {
      iVar8 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar11;
      if (iVar11 <= iVar8) {
        iVar5 = iVar8;
      }
      iVar12 = 4;
      if ((3 < iVar5) && (iVar12 = iVar8, iVar8 < iVar11)) {
        iVar12 = iVar11;
      }
      uVar7 = fmod_memory_free_2(plVar1,iVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    puVar2 = (undefined8 *)(*plVar1 + (longlong)(int)param_1[3] * 0x10);
    *puVar2 = CONCAT44(0xffffffff,uVar3);
    puVar2[1] = uVar6;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    puVar10 = (uint *)((longlong)iVar4 * 0x10 + *plVar1);
    *(uint *)(param_1 + 4) = puVar10[1];
    puVar10[1] = 0xffffffff;
    *puVar10 = *param_2;
    *(undefined8 *)(puVar10 + 2) = *param_3;
  }
  *piVar13 = iVar4;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_18084a7c0 @ 0x18084a7c0 */

void FUN_18084a7c0(longlong param_1)

{
  undefined4 local_res8 [2];
  longlong local_res10 [3];
  
  local_res8[0] = *(undefined4 *)(param_1 + 0x278);
  local_res10[0] = param_1;
  FUN_18084a630(*(longlong *)(param_1 + 0xa8) + 0x121a0,local_res8,local_res10);
  return;
}




/* fmod_memory_alloc_2 @ 0x18084a800 */

undefined8 fmod_memory_alloc_2(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 4 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 4,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] << 2);
        }
        goto LAB_18084a894;
      }
    }
    return 0x26;
  }
LAB_18084a894:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_memory_free_2 @ 0x18084a900 */

undefined8 fmod_memory_free_2(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x10 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x10,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] << 4);
        }
        goto LAB_18084a990;
      }
    }
    return 0x26;
  }
LAB_18084a990:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_18084a9f0 @ 0x18084a9f0 */

undefined8 FUN_18084a9f0(longlong *param_1,uint param_2)

{
  longlong *_Dst;
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  if ((((int)param_1[1] < (int)param_2) && ((int)param_1[3] == (int)param_1[1])) &&
     ((int)param_1[4] == -1)) {
    iVar1 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar1 = *(int *)((longlong)param_1 + 0x1c);
    }
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_free_2(param_1 + 2,param_2), (int)uVar2 == 0))
       && (uVar2 = FUN_18084abb0(param_1,param_2), (int)uVar2 == 0)) {
      uVar6 = 0;
      uVar7 = 0;
      if ((0 < (int)param_2) && (3 < param_2)) {
        _Dst = (longlong *)*param_1;
        if ((param_1 < _Dst) ||
           ((longlong *)((longlong)_Dst + ((longlong)(int)param_2 + -1) * 4) < param_1)) {
          uVar8 = uVar6;
          do {
            uVar7 = (int)uVar8 + 4;
            uVar8 = (ulonglong)uVar7;
          } while ((int)uVar7 < (int)(param_2 & 0xfffffffc));
          iVar1 = (param_2 & 0xfffffffc) + 3;
          memset(_Dst,-1,(longlong)((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) << 4);
        }
      }
      for (lVar3 = (longlong)(int)uVar7; lVar3 < (int)param_2; lVar3 = lVar3 + 1) {
        *(undefined4 *)(*param_1 + lVar3 * 4) = 0xffffffff;
      }
      lVar3 = param_1[3];
      uVar8 = uVar6;
      uVar9 = uVar6;
      if (0 < (int)lVar3) {
        do {
          if ((int)param_1[1] == 0) {
            return 0x1c;
          }
          lVar4 = (longlong)(int)(*(uint *)(uVar8 + param_1[2]) & (int)param_1[1] - 1U);
          piVar5 = (int *)(*param_1 + lVar4 * 4);
          iVar1 = *(int *)(*param_1 + lVar4 * 4);
          if (iVar1 != -1) {
            do {
              piVar5 = (int *)((longlong)iVar1 * 0x10 + 4 + param_1[2]);
              iVar1 = *piVar5;
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 4 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0x10;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_18084ab80 @ 0x18084ab80 */

undefined8 FUN_18084ab80(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 0x248);
  **(longlong **)(param_2 + 0x250) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x250);
  *(longlong **)(param_2 + 0x250) = plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_18084abb0 @ 0x18084abb0 */

undefined8 FUN_18084abb0(longlong param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = -*(int *)(param_1 + 0xc);
  if (-*(int *)(param_1 + 0xc) < 0) {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  if ((iVar1 < param_2) && (uVar2 = fmod_memory_alloc_2(), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(int *)(param_1 + 8) = param_2;
  return 0;
}




/* FUN_18084abf0 @ 0x18084abf0 */

undefined8 * FUN_18084abf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3bd08;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18084ac20 @ 0x18084ac20 */

undefined8 FUN_18084ac20(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  char local_res8 [8];
  char local_res18 [16];
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    lVar3 = 0;
    do {
      if (*(char *)(lVar3 + *(longlong *)(param_1 + 0x20)) == '\0') {
        local_res8[0] = '\0';
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + lVar3 * 8);
        (**(code **)(*plVar1 + 0x30))(plVar1,local_res8);
        if (local_res8[0] != '\0') {
          local_res18[0] = '\0';
          plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + lVar3 * 8);
          (**(code **)(*plVar1 + 0x40))(plVar1,local_res18);
          if (local_res18[0] != '\0') {
            *(undefined1 *)((longlong)iVar2 + *(longlong *)(param_1 + 0x20)) = 1;
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
            *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0x18) + (longlong)iVar2 * 8);
            return 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return 2;
}




/* FUN_18084acd0 @ 0x18084acd0 */

undefined8 FUN_18084acd0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  char local_res8 [8];
  char local_res18 [8];
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    lVar2 = 0;
    do {
      if (*(char *)(lVar2 + *(longlong *)(param_1 + 0x20)) == '\0') {
        local_res8[0] = '\0';
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + lVar2 * 8);
        (**(code **)(*plVar1 + 0x30))(plVar1,local_res8);
        if (local_res8[0] != '\0') {
          local_res18[0] = '\0';
          plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + lVar2 * 8);
          (**(code **)(*plVar1 + 0x40))(plVar1,local_res18);
          if (local_res18[0] != '\0') {
            return 0;
          }
        }
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xc));
  }
  return 2;
}




/* fmod_dsp_codecpool_release @ 0x18084ad70 */

undefined8 fmod_dsp_codecpool_release(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      lVar4 = 0;
      do {
        plVar1 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x18));
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x18))();
          (**(code **)(**(longlong **)(lVar4 + *(longlong *)(param_1 + 0x18)) + 0x10))();
        }
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 8;
      } while (iVar3 < *(int *)(param_1 + 0xc));
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  uVar2 = FUN_18081b350(param_1 + 0x30);
  if ((int)uVar2 == 0) {
    if (*(longlong *)(param_1 + 0x28) != 0) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x28),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dsp_codecpool.cpp",0x161,1)
      ;
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}



