/* Module 113: address range 0x180989fd0 .. 0x18099b430 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180989fd0 @ 0x180989fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180989fd0(longlong param_1,undefined1 *param_2,int *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *puVar12;
  int *piVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  longlong lVar21;
  undefined1 *puVar22;
  uint uVar23;
  void *_Src;
  char cVar24;
  int iVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_6e8 [32];
  undefined8 local_6c8;
  undefined1 **local_6c0;
  undefined8 local_6b8;
  char local_6a8 [8];
  undefined8 local_6a0;
  undefined1 *local_698;
  undefined8 local_690;
  longlong local_688;
  undefined **local_680;
  undefined4 local_678;
  undefined4 local_670;
  int local_668;
  longlong local_658 [2];
  undefined4 local_648;
  undefined4 local_640 [3];
  undefined4 local_634;
  undefined4 local_60c;
  undefined1 local_258 [512];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_6e8;
  iVar9 = *(int *)(param_1 + 0xac);
  lVar21 = (longlong)iVar9;
  if (*(int *)(param_1 + 0x20) <= iVar9) {
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xfdffffff | 0x4000000;
    *param_2 = 0;
    return 0;
  }
  lVar17 = lVar21 * 3;
  lVar14 = *(longlong *)(param_1 + 0x18);
  cVar24 = *(char *)(lVar14 + 8 + lVar21 * 0xc);
  _Src = (void *)((longlong)*(int *)(lVar14 + lVar21 * 0xc) + *(longlong *)(param_1 + 8));
  local_6a8[0] = cVar24;
  local_6a0 = param_3;
  local_698 = param_2;
  local_690 = lVar14;
  local_688 = lVar17;
  if (cVar24 == '\x01') {
    iVar25 = *(int *)(param_1 + 0xb0);
    if (iVar9 < iVar25) {
      *(int *)(param_1 + 0xac) = iVar9 + 1;
      return 0;
    }
    fVar27 = *(float *)((longlong)_Src + 0x18);
    fVar28 = fVar27;
    if (iVar25 != -1) {
      fVar28 = *(float *)(param_1 + 0xb4);
      iVar25 = -1;
      *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0xb4) = 0xbf800000;
    }
    *(float *)(param_1 + 0xa8) = fVar27;
    lVar21 = 0;
    fVar27 = (float)*(uint *)(param_1 + 0x68) * fVar27;
    if ((DAT_180b27578 <= fVar27) && (fVar27 = fVar27 - DAT_180b27578, fVar27 < DAT_180b27578)) {
      lVar21 = -0x8000000000000000;
    }
    lVar14 = *(longlong *)(param_1 + 0xa0);
    lVar17 = *(longlong *)(param_1 + 0x98);
    if (lVar17 == 0) {
      fVar28 = (float)*(uint *)(param_1 + 0x68) * fVar28;
      lVar17 = 0;
      if ((DAT_180b27578 <= fVar28) && (fVar28 = fVar28 - DAT_180b27578, fVar28 < DAT_180b27578)) {
        lVar17 = -0x8000000000000000;
      }
      lVar17 = lVar14 - ((longlong)fVar28 + lVar17);
      *(longlong *)(param_1 + 0x98) = lVar17;
    }
    bVar3 = *(byte *)(param_1 + 0x6c);
    if (*(longlong *)(param_1 + 0xc0) != 0) {
      uVar11 = *(undefined8 *)(param_1 + 0xb8);
      pcVar6 = *(code **)(param_1 + 0xc0);
      uVar2 = *(undefined4 *)((longlong)_Src + 0x18);
      uVar10 = FUN_18098ac80(param_1);
      uVar11 = (*pcVar6)(uVar10,iVar9,uVar2,uVar11);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
    }
    param_2 = local_698;
    if (((((bVar3 & 2) == 0 && lVar14 - lVar17 <= (longlong)fVar27 + lVar21) ||
         (iVar9 = *local_6a0, *local_6a0 = iVar9 + 1, 9 < iVar9)) ||
        ((*(uint *)(param_1 + 0x6c) >> 0x18 & 1) != 0)) ||
       (((*(uint *)(param_1 + 0x6c) >> 0x19 & 1) == 0 ||
        (lVar17 = local_688, lVar14 = local_690, cVar24 = local_6a8[0],
        iVar25 != *(int *)(param_1 + 0xb0))))) goto LAB_18098a308;
  }
  else {
    if (cVar24 == '\x06') {
      cVar8 = FUN_180977c40(*(undefined8 *)(param_1 + 0x58));
      bVar26 = cVar8 == '\0';
    }
    else {
      if (cVar24 != '\a') {
        if ((cVar24 == '\x02') && ((*(byte *)(param_1 + 0x6c) & 4) == 0)) {
          local_6a0._4_4_ = (uint)((ulonglong)param_3 >> 0x20);
          local_6a0 = (int *)CONCAT44(local_6a0._4_4_,*(undefined4 *)((longlong)_Src + 0x20));
          uVar11 = FUN_18098a9c0(param_1,iVar9,&local_6a0);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          iVar9 = FUN_180981020((ulonglong)local_6a0 & 0xffffffff,&local_698);
          if ((iVar9 == 0) && (*(int *)(local_698 + 0x30) == 2)) goto LAB_18098a308;
        }
        goto LAB_18098a223;
      }
      cVar8 = FUN_180977c40(*(undefined8 *)(param_1 + 0x58));
      if (cVar8 != '\0') goto LAB_18098a308;
      bVar26 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x90) + 0x790) +
                       0x1c8) == 0;
    }
    if (!bVar26) {
LAB_18098a308:
      *param_2 = 0;
      return 0;
    }
  }
LAB_18098a223:
  memcpy(local_658,_Src,(longlong)*(int *)((longlong)_Src + 8));
  puVar12 = (uint *)(**(code **)(local_658[0] + 0x40))(local_658);
  piVar13 = (int *)(**(code **)(local_658[0] + 0x50))(local_658);
  bVar3 = *(byte *)(lVar14 + 0xb + lVar17 * 4);
  iVar9 = *(int *)(lVar14 + 4 + lVar17 * 4);
  if ((iVar9 == -1) ||
     ((*(byte *)(*(longlong *)(param_1 + 0x18) + 0xb + (longlong)iVar9 * 0xc) & 1) == 0)) {
    bVar26 = false;
  }
  else {
    bVar26 = true;
  }
  if (((bVar3 & 2) != 0) || ((bVar26 && ((bVar3 & 4) == 0)))) {
    *(byte *)(lVar14 + 0xb + lVar17 * 4) = bVar3 | 1;
    if (puVar12 != (uint *)0x0) {
      *puVar12 = 0;
    }
    if (piVar13 != (int *)0x0) {
      *piVar13 = 0;
    }
    goto LAB_18098a8c6;
  }
  puVar19 = (undefined1 *)0x0;
  uVar23 = 0;
  if ((puVar12 != (uint *)0x0) && ((bVar3 & 4) == 0)) {
    uVar4 = *puVar12;
    if (uVar4 == 0) {
      return 0x1e;
    }
    if (((*(int *)(param_1 + 0x94) != 0) && (*(int *)(param_1 + 0x78) != 0)) &&
       (iVar9 = *(int *)(*(longlong *)(param_1 + 0x70) +
                        (longlong)(int)(*(int *)(param_1 + 0x78) - 1U & uVar4) * 4), iVar9 != -1)) {
      lVar21 = *(longlong *)(param_1 + 0x80);
      do {
        lVar14 = (longlong)iVar9;
        if (*(uint *)(lVar21 + lVar14 * 0x10) == uVar4) {
          piVar7 = *(int **)(lVar21 + 8 + lVar14 * 0x10);
          local_6a0._4_4_ = (uint)((ulonglong)piVar7 >> 0x20);
          bVar26 = local_6a0._4_4_ != 0;
          uVar23 = local_6a0._4_4_;
          local_6a0 = piVar7;
          if (bVar26) goto LAB_18098a3bb;
          break;
        }
        iVar9 = *(int *)(lVar21 + 4 + lVar14 * 0x10);
      } while (iVar9 != -1);
    }
    if ((uVar4 != 0) &&
       (puVar18 = (undefined8 *)
                  ((longlong)
                   *(int *)(*(longlong *)(param_1 + 0x18) + (longlong)*(int *)(param_1 + 0xac) * 0xc
                           ) + *(longlong *)(param_1 + 8)), puVar18 != (undefined8 *)0x0)) {
      (**(code **)*puVar18)();
    }
LAB_18098a3bb:
    *puVar12 = uVar23;
  }
  uVar2 = local_648;
  uVar16 = (ulonglong)local_6a0 >> 0x20;
  local_6a0 = (int *)((ulonglong)local_6a0 & 0xffffffff00000000);
  if (piVar13 != (int *)0x0) {
    local_6a0 = (int *)CONCAT44((int)uVar16,*piVar13);
    *piVar13 = 0;
  }
  if (cVar24 == '\x03') {
    if (*(int *)(param_1 + 0xe0) != 0) {
      if (*(int *)(param_1 + 0xe0) < 1) {
        puVar22 = &DAT_180a6d643;
      }
      else {
        puVar22 = *(undefined1 **)(param_1 + 0xd8);
      }
      FUN_1808457a0(local_258,local_640,0x200);
      uVar15 = FUN_180845ac0(local_258,0x2f);
      uVar16 = FUN_180845ac0(local_258,0x5c);
      if (uVar16 < uVar15) {
        uVar16 = uVar15;
      }
      puVar20 = (undefined1 *)(uVar16 + 1);
      if (uVar16 == 0) {
        puVar20 = local_258;
      }
      FUN_1808457a0(local_640,puVar22,0x200);
      iVar9 = FUN_1808459e0(puVar22);
      if ((iVar9 < 1) ||
         ((puVar22[(longlong)iVar9 + -1] != '\\' && (puVar22[(longlong)iVar9 + -1] != '/')))) {
        FUN_180845700(local_640,&DAT_180ae0560,0x200);
      }
      FUN_180845700(local_640,puVar20,0x200);
    }
    if (*(longlong *)(param_1 + 200) == 0) goto LAB_18098a630;
    FUN_18098a910(param_1,*(undefined4 *)(param_1 + 0xac),&local_680);
    uVar11 = *(undefined8 *)(param_1 + 0xb8);
    uVar2 = *(undefined4 *)(param_1 + 0xac);
    pcVar6 = *(code **)(param_1 + 200);
    local_698 = (undefined1 *)0x0;
    uVar10 = FUN_18098ac80(param_1);
    local_6c0 = &local_698;
    local_6c8 = CONCAT44(local_6c8._4_4_,1);
    local_6b8 = uVar11;
    iVar9 = (*pcVar6)(uVar10,uVar2,&local_680,local_640);
    local_648 = local_698._0_4_;
LAB_18098a655:
    if (iVar9 != 0) goto LAB_18098a737;
  }
  else {
    if (cVar24 == '\x04') {
      if (*(longlong *)(param_1 + 200) != 0) {
        FUN_18098a910(param_1,*(undefined4 *)(param_1 + 0xac),&local_680);
        uVar11 = *(undefined8 *)(param_1 + 0xb8);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        pcVar6 = *(code **)(param_1 + 200);
        local_698 = (undefined1 *)0x0;
        uVar10 = FUN_18098ac80(param_1);
        local_6c0 = &local_698;
        local_6c8 = CONCAT44(local_6c8._4_4_,1);
        local_6b8 = uVar11;
        iVar9 = (*pcVar6)(uVar10,uVar2,&local_680,0);
        local_634 = local_698._0_4_;
        goto LAB_18098a655;
      }
    }
    else if (cVar24 == '\x05') {
      if (*(longlong *)(param_1 + 200) != 0) {
        FUN_18098a910(param_1,*(undefined4 *)(param_1 + 0xac),&local_680);
        uVar11 = *(undefined8 *)(param_1 + 0xb8);
        uVar2 = *(undefined4 *)(param_1 + 0xac);
        pcVar6 = *(code **)(param_1 + 200);
        local_698 = (undefined1 *)0x0;
        uVar10 = FUN_18098ac80(param_1);
        local_6c0 = &local_698;
        local_6c8 = CONCAT44(local_6c8._4_4_,1);
        local_6b8 = uVar11;
        iVar9 = (*pcVar6)(uVar10,uVar2,&local_680,0);
        local_60c = local_698._0_4_;
        goto LAB_18098a655;
      }
    }
    else if (cVar24 == '\f') {
      if (((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
         (iVar9 = *(int *)(*(longlong *)(param_1 + 0x28) +
                          (longlong)(int)(*(int *)(param_1 + 0x30) - 1U & *(uint *)(param_1 + 0xac))
                          * 4), iVar9 != -1)) {
        lVar21 = *(longlong *)(param_1 + 0x38);
        do {
          lVar14 = (longlong)iVar9;
          if (*(int *)(lVar21 + lVar14 * 0xc) == *(int *)(param_1 + 0xac)) {
            iVar9 = *(int *)(lVar21 + 8 + lVar14 * 0xc);
            if ((0 < iVar9) && (iVar9 < *(int *)(param_1 + 0xb0))) {
              local_640[0] = 0;
              goto LAB_18098a81e;
            }
            break;
          }
          iVar9 = *(int *)(lVar21 + 4 + lVar14 * 0xc);
        } while (iVar9 != -1);
      }
      if (*(longlong *)(param_1 + 0xd0) != 0) {
        uVar11 = *(undefined8 *)(param_1 + 0xb8);
        uVar5 = *(undefined4 *)(param_1 + 0xac);
        pcVar6 = *(code **)(param_1 + 0xd0);
        local_698 = (undefined1 *)0x0;
        uVar10 = FUN_18098ac80(param_1);
        local_6c8 = uVar11;
        iVar9 = (*pcVar6)(uVar10,uVar5,uVar2,&local_698);
        local_640[0] = local_698._0_4_;
        cVar24 = local_6a8[0];
        goto LAB_18098a655;
      }
    }
LAB_18098a630:
    cVar8 = (**(code **)(local_658[0] + 0x58))(local_658);
    if (cVar8 != '\0') {
      iVar9 = (**(code **)(local_658[0] + 0x28))(local_658,*(undefined8 *)(param_1 + 0x58));
      goto LAB_18098a655;
    }
    iVar9 = 0x44;
LAB_18098a737:
    FUN_180983420(*(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x98),local_658,iVar9);
  }
  if (((cVar24 == '\r') && (DAT_180b27698 != *(float *)(param_1 + 0xb4))) &&
     (iVar9 = FUN_180981020(local_648,&local_698), iVar9 == 0)) {
    puVar22 = local_698 + -8;
    if (local_698 == (undefined1 *)0x0) {
      puVar22 = puVar19;
    }
    iVar9 = FUN_180924440(*(undefined8 *)(puVar22 + 0x18),
                          *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 800),local_6a8);
    if ((iVar9 == 0) && (local_6a8[0] != '\0')) {
      lVar21 = FUN_18098ac30(param_1,*(undefined4 *)(param_1 + 0xac));
      if (lVar21 == 0) {
        fVar27 = 0.0;
      }
      else {
        fVar27 = *(float *)(lVar21 + 0x18);
      }
      if (fVar27 < *(float *)(param_1 + 0xb4)) {
        local_680 = &PTR_LAB_180a65e98;
        local_670 = local_648;
        local_678 = 0;
        local_668 = (int)((*(float *)(param_1 + 0xb4) - fVar27) * DAT_180b27474);
        FUN_180986aa0(&local_680,*(undefined8 *)(param_1 + 0x58));
      }
    }
  }
  puVar19 = (undefined1 *)((ulonglong)local_6a0 & 0xffffffff);
LAB_18098a81e:
  if (piVar13 != (int *)0x0) {
    lVar21 = (longlong)*(int *)(param_1 + 0xac);
    local_6a0 = (int *)CONCAT44(local_6a0._4_4_,(int)puVar19);
    iVar9 = *piVar13;
    if ((int)puVar19 == 0) {
      if (iVar9 != 0) {
        (*(code *)**(undefined8 **)
                    ((longlong)*(int *)(*(longlong *)(param_1 + 0x18) + lVar21 * 0xc) +
                    *(longlong *)(param_1 + 8)))();
        goto LAB_18098a8c6;
      }
    }
    else {
      if (iVar9 != 0) {
        local_690 = CONCAT44(iVar9,(uint)*(byte *)(local_690 + 10 + local_688 * 4));
        FUN_18098aa90(param_1 + 0x70,&local_6a0,&local_690);
        goto LAB_18098a8c6;
      }
      (*(code *)**(undefined8 **)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x18) + lVar21 * 0xc) +
                  *(longlong *)(param_1 + 8)))();
    }
    pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0xb + lVar21 * 0xc);
    *pbVar1 = *pbVar1 | 1;
  }
LAB_18098a8c6:
  *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
  return 0;
}




/* FUN_18098a910 @ 0x18098a910 */

void FUN_18098a910(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  
  *param_3 = 0;
  param_3[1] = 0;
  piVar2 = (int *)(**(code **)(*(longlong *)
                                ((longlong)
                                 *(int *)(*(longlong *)(param_1 + 0x18) + (longlong)param_2 * 0xc) +
                                *(longlong *)(param_1 + 8)) + 0x50))();
  if (piVar2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar2;
  }
  param_2 = param_2 + 1;
  if (param_2 < *(int *)(param_1 + 0x20)) {
    piVar2 = (int *)(*(longlong *)(param_1 + 0x18) + (longlong)param_2 * 0xc);
    while (((char)piVar2[2] != '\x02' ||
           (lVar3 = (longlong)*piVar2 + *(longlong *)(param_1 + 8), *(int *)(lVar3 + 0x20) != iVar4)
           )) {
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 3;
      if (*(int *)(param_1 + 0x20) <= param_2) {
        return;
      }
    }
    uVar1 = *(undefined8 *)(lVar3 + 0x18);
    *param_3 = *(undefined8 *)(lVar3 + 0x10);
    param_3[1] = uVar1;
  }
  return;
}




/* FUN_18098a9c0 @ 0x18098a9c0 */

undefined8 FUN_18098a9c0(longlong param_1,int param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uStackX_1c;
  
  if ((param_3 == (uint *)0x0) || (uVar1 = *param_3, uVar1 == 0)) {
    return 0x1e;
  }
  if ((*(int *)(param_1 + 0x94) != 0) &&
     ((*(int *)(param_1 + 0x78) != 0 &&
      (iVar5 = *(int *)(*(longlong *)(param_1 + 0x70) +
                       (longlong)(int)(*(int *)(param_1 + 0x78) - 1U & uVar1) * 4), iVar5 != -1))))
  {
    lVar2 = *(longlong *)(param_1 + 0x80);
    do {
      lVar3 = (longlong)iVar5;
      if (*(uint *)(lVar2 + lVar3 * 0x10) == uVar1) {
        uStackX_1c = (uint)((ulonglong)*(undefined8 *)(lVar2 + 8 + lVar3 * 0x10) >> 0x20);
        if (uStackX_1c != 0) {
          *param_3 = uStackX_1c;
          return 0;
        }
        break;
      }
      iVar5 = *(int *)(lVar2 + 4 + lVar3 * 0x10);
    } while (iVar5 != -1);
  }
  puVar4 = (undefined8 *)
           ((longlong)*(int *)(*(longlong *)(param_1 + 0x18) + (longlong)param_2 * 0xc) +
           *(longlong *)(param_1 + 8));
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)();
  }
  *param_3 = 0;
  return 0;
}




/* FUN_18098aa90 @ 0x18098aa90 */

undefined8 FUN_18098aa90(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  iVar3 = *(int *)((longlong)param_1 + 0x24);
  if (iVar3 == -1) {
    return 0x1c;
  }
  if (iVar3 == (int)param_1[1]) {
    iVar4 = iVar3 * 2;
    if (iVar3 * 2 < 4) {
      iVar4 = 4;
    }
    uVar5 = FUN_18098acb0(param_1,iVar4);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar9 = (longlong)(int)((int)param_1[1] - 1U & *param_2);
  piVar14 = (int *)(*param_1 + lVar9 * 4);
  iVar3 = *(int *)(*param_1 + lVar9 * 4);
  if (iVar3 != -1) {
    lVar9 = *plVar1;
    do {
      lVar10 = (longlong)iVar3;
      if (*(uint *)(lVar9 + lVar10 * 0x10) == *param_2) {
        *(undefined8 *)(lVar9 + 8 + lVar10 * 0x10) = *param_3;
        return 0;
      }
      iVar3 = *(int *)(lVar9 + 4 + lVar10 * 0x10);
      piVar14 = (int *)(lVar9 + 4 + lVar10 * 0x10);
    } while (iVar3 != -1);
  }
  iVar3 = (int)param_1[4];
  if (iVar3 == -1) {
    uVar2 = *param_2;
    iVar12 = (int)param_1[3] + 1;
    iVar3 = (int)param_1[3];
    iVar4 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0x1c);
    }
    uVar5 = *param_3;
    if (iVar4 < iVar12) {
      iVar8 = (int)((float)iVar4 * DAT_180b26f2c);
      iVar4 = iVar12;
      if (iVar12 <= iVar8) {
        iVar4 = iVar8;
      }
      iVar13 = 4;
      if ((3 < iVar4) && (iVar13 = iVar8, iVar8 < iVar12)) {
        iVar13 = iVar12;
      }
      uVar6 = FUN_1808afc30(plVar1,iVar13);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    puVar7 = (undefined8 *)((longlong)(int)param_1[3] * 0x10 + *plVar1);
    *puVar7 = CONCAT44(0xffffffff,uVar2);
    puVar7[1] = uVar5;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    puVar11 = (uint *)((longlong)iVar3 * 0x10 + *plVar1);
    *(uint *)(param_1 + 4) = puVar11[1];
    puVar11[1] = 0xffffffff;
    *puVar11 = *param_2;
    *(undefined8 *)(puVar11 + 2) = *param_3;
  }
  *piVar14 = iVar3;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_18098ac30 @ 0x18098ac30 */

longlong FUN_18098ac30(longlong param_1,int param_2)

{
  longlong lVar1;
  char *pcVar2;
  
  if (-1 < param_2) {
    lVar1 = (longlong)param_2;
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x18) + lVar1 * 0xc + 8);
    do {
      if (*pcVar2 == '\x01') {
        return (longlong)*(int *)(*(longlong *)(param_1 + 0x18) + (longlong)param_2 * 0xc) +
               *(longlong *)(param_1 + 8);
      }
      param_2 = param_2 + -1;
      pcVar2 = pcVar2 + -0xc;
      lVar1 = lVar1 + -1;
    } while (-1 < lVar1);
  }
  return 0;
}




/* FUN_18098ac80 @ 0x18098ac80 */

undefined4 FUN_18098ac80(undefined8 param_1)

{
  int iVar1;
  undefined4 local_res10 [6];
  
  local_res10[0] = 0;
  iVar1 = FUN_180980ff0(param_1,local_res10);
  if (iVar1 == 0) {
    return local_res10[0];
  }
  return 0;
}




/* FUN_18098acb0 @ 0x18098acb0 */

undefined8 FUN_18098acb0(longlong *param_1,uint param_2)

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
    if ((((int)param_2 <= iVar1) || (uVar2 = FUN_1808afc30(param_1 + 2,param_2), (int)uVar2 == 0))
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




/* FUN_18098ae40 @ 0x18098ae40 */

ulonglong FUN_18098ae40(longlong param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_res8 [2];
  undefined4 local_res10;
  undefined4 uStackX_14;
  longlong local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  int local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  int local_a8;
  undefined4 local_a0;
  uint local_98;
  undefined **local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined1 local_78;
  
  uVar6 = *(uint *)(param_1 + 0x6c);
  if ((uVar6 >> 0x1a & 1) != 0) {
    if ((uVar6 & 1) == 0) {
      iVar4 = 0;
      local_f8 = 0;
      iVar14 = 0;
      local_f0 = 0;
      iVar9 = 0;
      if (*(int *)(param_1 + 0x78) != 0) {
        iVar13 = 0;
        lVar7 = 0;
        do {
          iVar9 = 0;
          if (*(int *)(*(longlong *)(param_1 + 0x70) + lVar7 * 4) != -1) {
            local_res8[0] = *(int *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar13 * 4);
            if (local_res8[0] != -1) goto LAB_18098b000;
            break;
          }
          iVar13 = iVar13 + 1;
          lVar7 = lVar7 + 1;
        } while (lVar7 != *(int *)(param_1 + 0x78));
      }
LAB_18098aebb:
      lVar7 = (longlong)(iVar9 + -1);
      if (-1 < iVar9 + -1) {
        do {
          local_e0 = 0;
          local_e8 = &PTR_LAB_180a65070;
          local_d8 = *(undefined4 *)(local_f8 + lVar7 * 4);
          FUN_1809864a0(&local_e8);
          lVar7 = lVar7 + -1;
        } while (-1 < lVar7);
      }
      fmod_memory_op_7_180989e40();
    }
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x20)) {
      lVar7 = 0;
      do {
        lVar7 = lVar7 + 0xc;
        iVar9 = iVar9 + 1;
        pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + -1 + lVar7);
        *pbVar1 = *pbVar1 & 0xfe;
      } while (iVar9 < *(int *)(param_1 + 0x20));
    }
    puVar11 = (uint *)(param_1 + 0x6c);
    iVar9 = fmod_memory_alloc(param_1 + 0x70);
    if ((iVar9 == 0) && (iVar9 = fmod_memory_op_6_180989c90(param_1 + 0x80), iVar9 == 0)) {
      *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    *puVar11 = *puVar11 & 0xfbffffff;
    uVar6 = *puVar11;
  }
  if ((uVar6 >> 0x19 & 1) != 0) {
    lVar7 = *(longlong *)(param_1 + 0xa0);
    uVar8 = fmod_channelcontrol_get_dsp_clock(*(undefined8 *)(param_1 + 0x60),param_1 + 0xa0,0);
    if ((int)uVar8 != 0) {
      return uVar8;
    }
    uVar6 = *(uint *)(param_1 + 0x6c);
    if ((uVar6 >> 0x18 & 1) == 0) {
      if ((*(int *)(param_1 + 0xb0) == -1) || (*(int *)(param_1 + 0xac) <= *(int *)(param_1 + 0xb0))
         ) {
        local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
        local_res10 = 0;
        do {
          uVar8 = FUN_180989fd0(param_1,local_res8,&local_res10);
          if ((int)uVar8 != 0) {
            return uVar8;
          }
        } while ((char)local_res8[0] != (char)uVar8);
      }
      else {
        *(undefined8 *)(param_1 + 0xa8) = 0;
        *(uint *)(param_1 + 0x6c) = uVar6 | 0x6000000;
        *(undefined8 *)(param_1 + 0x98) = 0;
        *(undefined8 *)(param_1 + 0xa0) = 0;
      }
    }
    else if ((*(longlong *)(param_1 + 0x98) != 0) && (lVar7 != 0)) {
      *(longlong *)(param_1 + 0x98) =
           (*(longlong *)(param_1 + 0xa0) - lVar7) + *(longlong *)(param_1 + 0x98);
    }
  }
  return 0;
LAB_18098b000:
  do {
    iVar15 = local_res8[0];
    lVar7 = *(longlong *)(param_1 + 0x80);
    lVar12 = (longlong)local_res8[0];
    iVar5 = *(int *)(lVar7 + 8 + lVar12 * 0x10);
    iVar9 = iVar4;
    if (iVar5 == 2) {
      iVar4 = FUN_180981020(*(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10));
      if (iVar4 == 0) {
        uVar3 = CONCAT44(uStackX_14,local_res10);
        iVar9 = FUN_1809924a0(uVar3);
        while (0 < iVar9) {
          local_d8 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
          local_e0 = 0;
          local_e8 = &PTR_LAB_180a65838;
          FUN_180986ae0(&local_e8);
          iVar9 = FUN_1809924a0(uVar3);
          iVar15 = local_res8[0];
        }
        iVar9 = (int)local_f0;
      }
    }
    else if (iVar5 == 3) {
      iVar4 = FUN_180981020(*(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10));
      if (iVar4 == 0) {
        local_d0 = &PTR_LAB_180a65e18;
        local_c0 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_b8 = 1;
        local_c8 = iVar4;
        FUN_180987de0(&local_d0,*(undefined8 *)(param_1 + 0x58));
        local_e8 = &PTR_LAB_180a65fa8;
        local_d8 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_e0 = 0;
        FUN_180986aa0(&local_e8);
      }
    }
    else if (iVar5 == 5) {
      iVar4 = FUN_180981020(*(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10));
      if (iVar4 == 0) {
        local_d0 = &PTR_LAB_180a66590;
        local_c0 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_b8 = 0x3f800000;
        local_c8 = iVar4;
        FUN_1809866f0(&local_d0,*(undefined8 *)(param_1 + 0x58));
        local_90 = &PTR_LAB_180a66608;
        local_80 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_88 = 0;
        local_78 = 0;
        FUN_1809866a0(&local_90,*(undefined8 *)(param_1 + 0x58));
        local_b0 = &PTR_LAB_180a66680;
        local_a0 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_a8 = 0;
        local_98 = local_98 & 0xffffff00;
        FUN_180986650(&local_b0,*(undefined8 *)(param_1 + 0x58));
        local_e8 = &PTR_LAB_180a66490;
        local_d8 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_e0 = 0;
        FUN_180986790(&local_e8);
      }
    }
    else if (iVar5 == 6) {
      iVar4 = FUN_180981020(*(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10));
      if (iVar4 == 0) {
        local_b0 = &PTR_LAB_180a66778;
        local_a0 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
        local_98 = 0x3f800000;
        local_a8 = iVar4;
        FUN_180988cc0(&local_b0);
      }
    }
    else if ((iVar5 == 7) &&
            (iVar5 = FUN_180981020(*(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10)), iVar5 == 0)) {
      uVar2 = *(undefined4 *)(lVar7 + 0xc + lVar12 * 0x10);
      iVar9 = iVar14;
      if (iVar14 < 0) {
        iVar9 = -iVar14;
      }
      if (iVar9 < iVar4 + 1) {
        uVar6 = fmod_memory_resize_1(&local_f8);
        if (uVar6 != 0) {
          fmod_memory_op_7_180989e40(&local_f8);
          return (ulonglong)uVar6;
        }
        iVar14 = local_f0._4_4_;
        iVar4 = (int)local_f0;
      }
      iVar9 = iVar4 + 1;
      local_f0 = CONCAT44(local_f0._4_4_,iVar9);
      *(undefined4 *)(local_f8 + (longlong)iVar4 * 4) = uVar2;
    }
    iVar4 = iVar9;
  } while ((iVar15 != -1) &&
          (local_res8[0] = *(int *)(*(longlong *)(param_1 + 0x80) + 4 + (longlong)iVar15 * 0x10),
          local_res8[0] != -1));
  if (iVar13 == -1) {
    iVar13 = 0;
  }
  else {
    iVar13 = iVar13 + 1;
  }
  if (iVar13 == *(int *)(param_1 + 0x78)) goto LAB_18098aebb;
  lVar7 = (longlong)iVar13;
  piVar10 = (int *)(*(longlong *)(param_1 + 0x70) + lVar7 * 4);
  while (*piVar10 == -1) {
    iVar13 = iVar13 + 1;
    lVar7 = lVar7 + 1;
    piVar10 = piVar10 + 1;
    if (lVar7 == *(int *)(param_1 + 0x78)) goto LAB_18098aebb;
  }
  local_res8[0] = *(int *)(*(longlong *)(param_1 + 0x70) + (longlong)iVar13 * 4);
  if (local_res8[0] == -1) goto LAB_18098aebb;
  goto LAB_18098b000;
}




/* FUN_18098b3d0 @ 0x18098b3d0 */

int FUN_18098b3d0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825030(iVar1 + param_1,param_2 - iVar1,param_5);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_log_format_bool(iVar1 + param_1,param_2 - iVar1,param_6);
  return iVar2 + iVar1;
}




/* FUN_18098b4a0 @ 0x18098b4a0 */

int FUN_18098b4a0(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  return iVar2 + iVar1;
}




/* FUN_18098b510 @ 0x18098b510 */

undefined8 * FUN_18098b510(undefined8 *param_1,longlong param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  param_1[1] = param_2;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_180a687f0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  uVar1 = *(undefined4 *)(*(longlong *)(param_2 + 0x90) + 0x774);
  *param_1 = &PTR__scalar_deleting_destructor__180a68810;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar1;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 3) = param_3;
  return param_1;
}




/* FUN_18098b560 @ 0x18098b560 */

undefined8 * FUN_18098b560(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a687f0;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* `scalar_deleting_destructor' @ 0x18098b590 */

/* Library Function - Single Match
    public: virtual void * __ptr64 __cdecl Concurrency::details::UMSFreeThreadProxyFactory::`scalar
   deleting destructor'(unsigned int) __ptr64
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall
Concurrency::details::UMSFreeThreadProxyFactory::_scalar_deleting_destructor_
          (UMSFreeThreadProxyFactory *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__180a68810;
  FUN_18091bc50(this + 0x28);
  *(undefined ***)this = &PTR_FUN_180a687f0;
  if ((param_1 & 1) != 0) {
    free(this);
  }
  return this;
}




/* FUN_18098b5e0 @ 0x18098b5e0 */

void FUN_18098b5e0(longlong *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}




/* fmod_async_command_printer_op_1 @ 0x18098b600 */

undefined8 fmod_async_command_printer_op_1(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  if ((*(longlong *)(param_1 + 8) != 0) && (iVar1 = *(int *)(param_1 + 0x30), 0 < iVar1)) {
    iVar7 = 0;
    lVar2 = *(longlong *)(param_1 + 0x28);
    while( true ) {
      iVar6 = iVar1 - iVar7;
      if ((0x40000 < iVar6) &&
         (lVar3 = FUN_180845730((longlong)iVar7 + 0x40000 + lVar2,10), lVar3 != 0)) {
        iVar6 = (((int)lVar3 - (int)lVar2) - iVar7) + 1;
      }
      piVar4 = (int *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar6 + 0x19,
                                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommandprinter.cpp"
                                    ,0x278,0,0,1);
      piVar4[0] = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = iVar6 + 0x19;
      *(undefined2 *)(piVar4 + 2) = 0x508;
      *(undefined1 *)((longlong)piVar4 + 10) = 3;
      piVar4[3] = 1;
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x90);
      uVar5 = FUN_1809c2570(*(undefined8 *)(lVar3 + 0x4d0),*(undefined4 *)(lVar3 + 0x774));
      *(undefined8 *)(piVar4 + 4) = uVar5;
      memcpy(piVar4 + 6,(void *)(iVar7 + lVar2),(longlong)iVar6);
      *(undefined1 *)((longlong)iVar6 + 0x18U + (longlong)piVar4) = 0;
      uVar5 = fmod_autocleanup_release(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0xa8),piVar4);
      if ((int)uVar5 != 0) break;
      iVar7 = iVar7 + iVar6;
      if (iVar1 <= iVar7) {
        uVar5 = FUN_18098d550(param_1 + 0x28,0);
        return uVar5;
      }
    }
    return uVar5;
  }
  return 0;
}




/* FUN_18098b7b0 @ 0x18098b7b0 */

int FUN_18098b7b0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_playback_frame @ 0x18098b820 */

int fmod_playback_frame(longlong param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Playback::frame");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825680(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_playback_version @ 0x18098b8a0 */

int fmod_playback_version(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"Playback::version");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18098b980 @ 0x18098b980 */

void FUN_18098b980(longlong param_1,undefined8 param_2)

{
  fmod_debug_log_uint64(param_2,param_1 + 0x10);
  return;
}




/* FUN_18098b990 @ 0x18098b990 */

undefined8 FUN_18098b990(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = fmod_debug_log_int(param_3,param_1 + 0x10);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (1 < *(int *)(param_1 + 0x10)) {
      uVar1 = fmod_debug_log_uint(param_3);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18098b9f0 @ 0x18098b9f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18098b9f0(undefined8 param_1,longlong param_2,uint param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_328 [32];
  undefined4 local_308;
  float local_304 [3];
  undefined **local_2f8;
  int local_2f0;
  undefined8 local_2e8;
  ulonglong uStack_2e0;
  longlong local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined **local_2a8;
  int local_2a0;
  uint local_298;
  undefined4 uStack_294;
  int iStack_290;
  undefined4 uStack_28c;
  uint local_288;
  undefined4 local_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined **local_278;
  undefined4 local_270;
  uint local_268;
  undefined4 local_264;
  undefined1 local_260 [520];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  iVar7 = 0;
  if (param_3 == 0) goto LAB_18098bba1;
  iVar8 = *(int *)(param_2 + 0x220);
  if (iVar8 == 0) {
    local_278 = &PTR_LAB_180a647b8;
    local_270 = 0;
    local_264 = 0;
    local_268 = param_3;
    FUN_1808457a0(local_260,*(undefined8 *)(param_2 + 0x228),0x200);
    pppuVar5 = &local_278;
LAB_18098ba73:
    uVar4 = FUN_18098c2b0(param_1,pppuVar5);
    iVar8 = (int)uVar4;
  }
  else {
    local_2f0 = 0;
    if (1 < iVar8 - 1U) {
      local_2b0 = 0;
      local_2f8 = &PTR_LAB_180a648b8;
      pppuVar5 = &local_2f8;
      local_2b8 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0;
      local_2c8 = 0;
      uStack_2c0 = 0;
      local_2ac = param_3;
      goto LAB_18098ba73;
    }
    local_2f8 = &PTR_LAB_180a64838;
    local_2d8 = (ulonglong)param_3 << 0x20;
    local_2e8 = *(undefined8 *)(param_2 + 0x228);
    uStack_2e0 = (ulonglong)CONCAT14(iVar8 != 1,*(undefined4 *)(param_2 + 0x230));
    uVar4 = FUN_18098c2b0(param_1,&local_2f8);
    iVar8 = (int)uVar4;
  }
  if (iVar8 != 0) {
    return uVar4;
  }
  local_298 = *(uint *)(param_2 + 0x10);
  uStack_294 = *(undefined4 *)(param_2 + 0x14);
  iStack_290 = *(int *)(param_2 + 0x18);
  uStack_28c = *(undefined4 *)(param_2 + 0x1c);
  local_2a0 = 0;
  local_2a8 = &PTR_LAB_180a68060;
  local_284 = 0;
  local_288 = param_3;
  uVar4 = FUN_18098c2b0(param_1,&local_2a8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  iVar6 = 0;
  iVar8 = *(int *)(*(longlong *)(param_2 + 0x2f0) + 0x2c);
  if (0 < iVar8) {
    do {
      local_2f0 = 0;
      local_2f8 = &PTR_LAB_180a64f70;
      local_2e8 = CONCAT44(local_2e8._4_4_,param_3);
      uVar4 = FUN_18098c2b0(param_1,&local_2f8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar8);
  }
LAB_18098bba1:
  if ((param_4 != '\0') || (*(int *)(*(longlong *)(param_2 + 0x2f0) + 0x34) == 0)) {
    uVar4 = FUN_18098c8d0(param_1,param_2,param_3);
    fVar3 = DAT_180b26e1c;
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_2 + 0x48))); iVar8 = iVar8 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x40) + (longlong)iVar8 * 8);
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (((*(byte *)(lVar1 + 0xc4) & 1) != 0) && (lVar2 != 0)) {
        local_308 = 0;
        uVar4 = FUN_180980ff0(lVar2,&local_308);
        local_2a0 = (int)uVar4;
        if (local_2a0 != 0) {
          return uVar4;
        }
        uStack_28c = *(undefined4 *)(lVar1 + 0x10);
        local_288 = *(uint *)(lVar1 + 0x14);
        local_284 = *(undefined4 *)(lVar1 + 0x18);
        uStack_280 = *(undefined4 *)(lVar1 + 0x1c);
        local_2a8 = &PTR_LAB_180a65368;
        iVar6 = iVar7 + 1;
        local_27c = local_308;
        local_298 = param_3;
        iStack_290 = iVar7;
        uVar4 = FUN_18098c2b0(param_1,&local_2a8);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180981460(lVar2,local_304);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_304[0] != fVar3) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,local_304[0]);
          local_2f8 = &PTR_LAB_180a66590;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          local_2f0 = 0;
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (*(char *)(lVar2 + 0x28) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66608;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        iVar7 = iVar6;
        if (*(char *)(lVar2 + 0x29) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66680;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
    }
    for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_2 + 0x58))); iVar8 = iVar8 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x50) + (longlong)iVar8 * 8);
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (((*(byte *)(lVar1 + 0xc4) & 1) != 0) && (lVar2 != 0)) {
        local_308 = 0;
        uVar4 = FUN_180980ff0(lVar2,&local_308);
        local_2a0 = (int)uVar4;
        if (local_2a0 != 0) {
          return uVar4;
        }
        uStack_28c = *(undefined4 *)(lVar1 + 0x10);
        local_288 = *(uint *)(lVar1 + 0x14);
        local_284 = *(undefined4 *)(lVar1 + 0x18);
        uStack_280 = *(undefined4 *)(lVar1 + 0x1c);
        local_2a8 = &PTR_LAB_180a65368;
        iVar6 = iVar7 + 1;
        local_27c = local_308;
        local_298 = param_3;
        iStack_290 = iVar7;
        uVar4 = FUN_18098c2b0(param_1,&local_2a8);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180981460(lVar2,local_304);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_304[0] != fVar3) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,local_304[0]);
          local_2f8 = &PTR_LAB_180a66590;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          local_2f0 = 0;
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (*(char *)(lVar2 + 0x28) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66608;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        iVar7 = iVar6;
        if (*(char *)(lVar2 + 0x29) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66680;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
    }
    for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_2 + 0x68))); iVar8 = iVar8 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x60) + (longlong)iVar8 * 8);
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (((*(byte *)(lVar1 + 0xc4) & 1) != 0) && (lVar2 != 0)) {
        local_308 = 0;
        uVar4 = FUN_180980ff0(lVar2,&local_308);
        local_2a0 = (int)uVar4;
        if (local_2a0 != 0) {
          return uVar4;
        }
        uStack_28c = *(undefined4 *)(lVar1 + 0x10);
        local_288 = *(uint *)(lVar1 + 0x14);
        local_284 = *(undefined4 *)(lVar1 + 0x18);
        uStack_280 = *(undefined4 *)(lVar1 + 0x1c);
        local_2a8 = &PTR_LAB_180a65368;
        iVar6 = iVar7 + 1;
        local_27c = local_308;
        local_298 = param_3;
        iStack_290 = iVar7;
        uVar4 = FUN_18098c2b0(param_1,&local_2a8);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180981460(lVar2,local_304);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_304[0] != fVar3) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,local_304[0]);
          local_2f8 = &PTR_LAB_180a66590;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          local_2f0 = 0;
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (*(char *)(lVar2 + 0x28) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66608;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        iVar7 = iVar6;
        if (*(char *)(lVar2 + 0x29) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66680;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
    }
    for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_2 + 0x78))); iVar8 = iVar8 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x70) + (longlong)iVar8 * 8);
      lVar2 = *(longlong *)(lVar1 + 0x68);
      if (((*(byte *)(lVar1 + 0xc4) & 1) != 0) && (lVar2 != 0)) {
        local_308 = 0;
        uVar4 = FUN_180980ff0(lVar2,&local_308);
        local_2a0 = (int)uVar4;
        if (local_2a0 != 0) {
          return uVar4;
        }
        uStack_28c = *(undefined4 *)(lVar1 + 0x10);
        local_288 = *(uint *)(lVar1 + 0x14);
        local_284 = *(undefined4 *)(lVar1 + 0x18);
        uStack_280 = *(undefined4 *)(lVar1 + 0x1c);
        local_2a8 = &PTR_LAB_180a65368;
        iVar6 = iVar7 + 1;
        local_27c = local_308;
        local_298 = param_3;
        iStack_290 = iVar7;
        uVar4 = FUN_18098c2b0(param_1,&local_2a8);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_180981460(lVar2,local_304);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_304[0] != fVar3) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,local_304[0]);
          local_2f8 = &PTR_LAB_180a66590;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          local_2f0 = 0;
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        if (*(char *)(lVar2 + 0x28) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66608;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
        iVar7 = iVar6;
        if (*(char *)(lVar2 + 0x29) != '\0') {
          local_2f0 = 0;
          local_2f8 = &PTR_LAB_180a66680;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          uStack_2e0 = CONCAT71(uStack_2e0._1_7_,1);
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
    }
    iVar7 = 0;
    for (iVar8 = 0; (-1 < iVar8 && (iVar8 < *(int *)(param_2 + 200))); iVar8 = iVar8 + 1) {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0xc0) + (longlong)iVar8 * 8);
      lVar2 = *(longlong *)(lVar1 + 0x48);
      if (lVar2 != 0) {
        local_308 = 0;
        uVar4 = FUN_180980ff0(lVar2,&local_308);
        local_2a0 = (int)uVar4;
        if (local_2a0 != 0) {
          return uVar4;
        }
        uStack_28c = *(undefined4 *)(lVar1 + 0x10);
        local_288 = *(uint *)(lVar1 + 0x14);
        local_284 = *(undefined4 *)(lVar1 + 0x18);
        uStack_280 = *(undefined4 *)(lVar1 + 0x1c);
        local_2a8 = &PTR_LAB_180a654e8;
        iVar6 = iVar7 + 1;
        local_27c = local_308;
        local_298 = param_3;
        iStack_290 = iVar7;
        uVar4 = FUN_18098c2b0(param_1,&local_2a8);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_1809816b0(lVar2,local_304,0);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        iVar7 = iVar6;
        if (local_304[0] != fVar3) {
          uStack_2e0 = CONCAT44(uStack_2e0._4_4_,local_304[0]);
          local_2f8 = &PTR_LAB_180a66778;
          local_2e8 = CONCAT44(local_2e8._4_4_,local_308);
          local_2f0 = (int)uVar4;
          uVar4 = FUN_18098c2b0(param_1,&local_2f8);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_18098c2b0 @ 0x18098c2b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18098c2b0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_248 [32];
  undefined1 local_228 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  lVar1 = param_1[4];
  if (((char)lVar1 == '\0') && (uVar3 = FUN_18098d5b0(param_1,1), (int)uVar3 != 0)) {
    return uVar3;
  }
  iVar2 = (**(code **)(*param_2 + 0x10))(param_2,local_228,0x200);
  FUN_180824fb0(local_228 + iVar2,0x200 - iVar2,10);
  uVar3 = (**(code **)(*param_1 + 8))(param_1,local_228);
  if ((int)uVar3 == 0) {
    if ((char)lVar1 == '\0') {
      uVar3 = (**(code **)(*param_1 + 0x18))(param_1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      *(char *)(param_1 + 4) = (char)uVar3;
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_18098c370 @ 0x18098c370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18098c370(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  void *_Buf2;
  undefined1 *puVar12;
  float fVar13;
  float *pfVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  char local_1c4 [4];
  undefined **local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b0;
  float local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198 [2];
  undefined8 *local_190;
  longlong local_188;
  longlong local_180;
  undefined **local_178;
  undefined4 local_170;
  undefined4 local_168;
  undefined4 local_160;
  undefined **local_158;
  undefined4 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined **local_108;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined8 local_e8;
  undefined1 local_e0 [136];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  lVar2 = *(longlong *)(param_2 + 0x80);
  lVar15 = 0;
  local_1c8 = 0;
  lVar9 = lVar2 + 8;
  if (lVar2 == 0) {
    lVar9 = lVar15;
  }
  local_180 = param_2;
  uVar8 = FUN_180980ff0(lVar9,&local_1c8);
  if ((int)uVar8 == 0) {
    puVar16 = (undefined8 *)(param_2 + 8);
    local_1a0 = 0;
    local_190 = puVar16;
    lVar9 = (*(code *)**(undefined8 **)(param_2 + 8))(puVar16);
    uVar8 = FUN_180980ff0(*(undefined8 *)(lVar9 + 0xd0),&local_1a0);
    if ((int)uVar8 == 0) {
      local_170 = 0;
      local_178 = &PTR_LAB_180a65568;
      local_160 = local_1c8;
      local_168 = local_1a0;
      uVar8 = FUN_18098c2b0(param_1,&local_178);
      if ((int)uVar8 == 0) {
        lVar9 = lVar15;
        lVar10 = (longlong)*(int *)(lVar2 + 0x28);
        if (0 < *(int *)(lVar2 + 0x28)) {
          do {
            local_188 = lVar10;
            lVar10 = *(longlong *)(lVar2 + 0x20);
            lVar3 = *(longlong *)(lVar15 + 0x10 + lVar10);
            lVar4 = *(longlong *)(lVar15 + 8 + lVar10);
            cVar5 = FUN_180989610(lVar3,1);
            puVar16 = local_190;
            if ((cVar5 == '\0') && (*(float *)(lVar3 + 0x4c) != *(float *)(lVar4 + 0x28))) {
              local_f0 = *(undefined4 *)(lVar15 + 4 + lVar10);
              local_108 = &PTR_LAB_180a662e8;
              local_f8 = local_1c8;
              local_100 = 0;
              lVar10 = (**(code **)*local_190)(local_190);
              local_e8 = *(undefined8 *)(*(longlong *)(lVar10 + 0x90) + lVar9 * 8);
              local_ec = 0;
              if (*(int *)(lVar3 + 0x58) < 1) {
                puVar12 = &DAT_180a6d643;
              }
              else {
                puVar12 = *(undefined1 **)(lVar3 + 0x50);
              }
              FUN_1808457a0(local_e0,puVar12,0x80);
              uVar8 = FUN_18098c2b0(param_1,&local_108);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
            lVar9 = lVar9 + 1;
            lVar15 = lVar15 + 0x18;
            param_2 = local_180;
            lVar10 = local_188;
          } while (lVar9 < local_188);
        }
        uVar8 = *(undefined8 *)(*(longlong *)(param_1 + 8) + 800);
        uVar11 = (**(code **)*puVar16)(puVar16);
        uVar8 = FUN_1809240f0(uVar11,uVar8,local_1c4);
        if ((int)uVar8 == 0) {
          if (local_1c4[0] != (char)uVar8) {
            _Buf2 = (void *)FUN_1809572a0();
            iVar6 = memcmp((void *)(lVar2 + 0x38),_Buf2,0x30);
            if (iVar6 != 0) {
              local_140 = *(undefined8 *)(lVar2 + 0x38);
              uStack_138 = *(undefined8 *)(lVar2 + 0x40);
              local_130 = *(undefined4 *)(lVar2 + 0x48);
              uStack_12c = *(undefined4 *)(lVar2 + 0x4c);
              uStack_128 = *(undefined4 *)(lVar2 + 0x50);
              uStack_124 = *(undefined4 *)(lVar2 + 0x54);
              local_158 = &PTR_LAB_180a65af0;
              local_150 = 0;
              local_120 = *(undefined4 *)(lVar2 + 0x58);
              uStack_11c = *(undefined4 *)(lVar2 + 0x5c);
              uStack_118 = *(undefined4 *)(lVar2 + 0x60);
              uStack_114 = *(undefined4 *)(lVar2 + 100);
              local_148 = local_1c8;
              uVar8 = FUN_18098c2b0(param_1,&local_158);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
          }
          uVar8 = FUN_18095dd90(lVar2,&local_19c,0);
          fVar13 = DAT_180b26e1c;
          if ((int)uVar8 == 0) {
            if (local_19c != DAT_180b26e1c) {
              local_1a8 = local_19c;
              local_1c0 = &PTR_LAB_180a659e8;
              local_1b0 = local_1c8;
              local_1b8 = 0;
              uVar8 = FUN_18098c2b0(param_1,&local_1c0);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
            }
            uVar8 = FUN_18095dd20(lVar2,local_198,0);
            if ((int)uVar8 == 0) {
              if (local_198[0] != fVar13) {
                local_1a8 = local_198[0];
                local_1c0 = &PTR_LAB_180a65a70;
                local_1b0 = local_1c8;
                local_1b8 = 0;
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              fVar13 = 0.0;
              pfVar14 = (float *)(lVar2 + 0x94);
              do {
                if (*pfVar14 != 0.0) {
                  local_1b0 = local_1c8;
                  local_1b8 = 0;
                  local_1c0 = &PTR_LAB_180a65c88;
                  local_1a8 = fVar13;
                  local_1a4 = *pfVar14;
                  uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                  if ((int)uVar8 != 0) {
                    return uVar8;
                  }
                }
                fVar13 = (float)((int)fVar13 + 1);
                pfVar14 = pfVar14 + 1;
              } while ((int)fVar13 < 4);
              pfVar14 = (float *)&DAT_180a67718;
              fVar13 = 0.0;
              do {
                fVar1 = *(float *)(lVar2 + -0x180a67674 + (longlong)pfVar14);
                if (fVar1 != *pfVar14) {
                  local_1b0 = local_1c8;
                  local_1b8 = 0;
                  local_1c0 = &PTR_LAB_180a65c00;
                  local_1a8 = fVar13;
                  local_1a4 = fVar1;
                  uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                  if ((int)uVar8 != 0) {
                    return uVar8;
                  }
                }
                fVar13 = (float)((int)fVar13 + 1);
                pfVar14 = pfVar14 + 1;
              } while ((int)fVar13 < 6);
              uVar7 = FUN_18094d510(param_2 + 200);
              if ((float)(uVar7 / 0x30) != 0.0) {
                local_1c0 = &PTR_LAB_180a65e98;
                local_1b0 = local_1c8;
                local_1b8 = 0;
                local_1a8 = (float)(uVar7 / 0x30);
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              if ((*(uint *)(param_2 + 0x2d8) >> 1 & 1) != 0) {
                local_1b8 = 0;
                local_1c0 = &PTR_LAB_180a65d10;
                local_1b0 = local_1c8;
                local_1a8 = (float)CONCAT31(local_1a8._1_3_,1);
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              iVar6 = FUN_180957e60(param_2);
              if (iVar6 != 2) {
                local_1b8 = 0;
                local_1c0 = &PTR_LAB_180a65d98;
                local_1b0 = local_1c8;
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              iVar6 = FUN_180957e60(param_2);
              if (iVar6 == 4) {
                local_1b8 = 0;
                local_1c0 = &PTR_LAB_180a65e18;
                local_1b0 = local_1c8;
                local_1a8 = 0.0;
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
              }
              if ((*(uint *)(param_2 + 0x2d8) >> 3 & 1) == 0) {
                uVar8 = 0;
              }
              else {
                local_1b8 = 0;
                local_1c0 = &PTR_LAB_180a65fa8;
                local_1b0 = local_1c8;
                uVar8 = FUN_18098c2b0(param_1,&local_1c0);
              }
            }
          }
        }
      }
    }
  }
  return uVar8;
}




/* FUN_18098c8d0 @ 0x18098c8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18098c8d0(longlong *param_1,longlong param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_2a8 [32];
  undefined4 local_288 [2];
  undefined **local_280;
  undefined4 local_278;
  undefined4 local_270;
  undefined **local_268;
  undefined4 local_260;
  undefined4 local_258;
  int local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined8 local_238 [64];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  iVar6 = 0;
  iVar8 = 0;
  do {
    if ((iVar8 < 0) || (*(int *)(param_2 + 0x1a8) <= iVar8)) {
      return 0;
    }
    lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x1a0) + (longlong)iVar8 * 8);
    if (**(int **)(lVar1 + 0xd0) != 0) {
      local_288[0] = 0;
      uVar4 = FUN_180980ff0(*(int **)(lVar1 + 0xd0),local_288);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      local_24c = *(undefined4 *)(lVar1 + 0x10);
      uStack_248 = *(undefined4 *)(lVar1 + 0x14);
      uStack_244 = *(undefined4 *)(lVar1 + 0x18);
      uStack_240 = *(undefined4 *)(lVar1 + 0x1c);
      local_260 = 0;
      iVar7 = iVar6 + 1;
      local_268 = &PTR_LAB_180a651e8;
      local_23c = local_288[0];
      local_258 = param_3;
      local_250 = iVar6;
      uVar4 = FUN_18098c2b0(param_1,&local_268);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar5 = 0;
      iVar3 = FUN_1809924a0(*(undefined8 *)(lVar1 + 0xd0));
      iVar6 = iVar7;
      if (0 < iVar3) {
        do {
          local_278 = 0;
          lVar2 = param_1[4];
          local_280 = &PTR_LAB_180a657a8;
          local_270 = local_288[0];
          if (((char)lVar2 == '\0') && (uVar4 = FUN_18098d5b0(param_1,1), (int)uVar4 != 0)) {
            return uVar4;
          }
          if ((code *)local_280[2] == fmod_event_description_load_sample_data) {
            iVar7 = FUN_18098b4a0(local_238,0x200,"EventDescription::loadSampleData");
          }
          else {
            iVar7 = (*(code *)local_280[2])(&local_280,local_238,0x200,local_270);
          }
          FUN_180824fb0((longlong)local_238 + (longlong)iVar7,0x200 - iVar7,10);
          uVar4 = (**(code **)(*param_1 + 8))(param_1,local_238);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if ((char)lVar2 == '\0') {
            uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            *(char *)(param_1 + 4) = (char)uVar4;
          }
          iVar5 = iVar5 + 1;
          iVar7 = FUN_1809924a0(*(undefined8 *)(lVar1 + 0xd0));
        } while (iVar5 < iVar7);
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}




/* FUN_18098cae0 @ 0x18098cae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18098cae0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_438 [32];
  undefined1 local_418 [1024];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_438;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180845c70(local_418,0x400,param_2,&local_res18);
  (**(code **)(*param_1 + 8))(param_1,local_418);
  return;
}




/* fmod_command_capture_write_header @ 0x18098cb50 */

undefined8 fmod_command_capture_write_header(longlong *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **local_28;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_28 = &PTR_LAB_180a688a8;
  local_18 = 2;
  local_14 = 0x20227;
  uVar2 = FUN_18098c2b0(param_1,&local_28);
  if ((int)uVar2 == 0) {
    lVar1 = *(longlong *)(param_1[1] + 0x78);
    lVar3 = FUN_18096fb00();
    if (lVar3 == 0) {
      uVar2 = 0x1c;
    }
    else {
      uVar2 = (**(code **)(*param_1 + 8))(param_1,&DAT_180a6897c);
      if ((int)uVar2 == 0) {
        uVar4 = 0x27;
        uVar2 = FUN_18098cae0(param_1,"# FMOD v%x.%02x.%02x command capture\n",2,2,0x27);
        if (((((int)uVar2 == 0) &&
             (uVar2 = FUN_18098cae0(param_1,
                                    "#   System::setSoftwareChannels(numsoftwarechannels: %d)\n",
                                    *(undefined4 *)(lVar1 + 0x110b4)), (int)uVar2 == 0)) &&
            (uVar2 = FUN_18098cae0(param_1,
                                   "#   System::setDSPBufferSize(bufferlength: %d, numbuffers: %d)\n"
                                   ,(ulonglong)*(uint *)(lVar1 + 0x6d8),
                                   (ulonglong)*(uint *)(lVar1 + 0x6dc) /
                                   (ulonglong)*(uint *)(lVar1 + 0x6d8),uVar4), (int)uVar2 == 0)) &&
           (uVar2 = FUN_18098cae0(param_1,
                                  "#   System::setSoftwareFormat(samplerate: %d, speakermode: %u, numrawspeakers: %d)\n"
                                  ,*(undefined4 *)(lVar1 + 0x6d0),*(undefined4 *)(lVar1 + 0x11334),
                                  *(undefined4 *)(lVar1 + 0x6d4)), (int)uVar2 == 0)) {
          uVar4 = *(undefined4 *)(lVar1 + 0x11060);
          uVar8 = *(undefined4 *)(lVar1 + 0x1101c);
          uVar7 = *(undefined4 *)(lVar1 + 0x11018);
          uVar6 = *(undefined4 *)(lVar1 + 0x11014);
          uVar2 = FUN_18098cae0(param_1,
                                "#   System::setAdvancedSettings(settings: {maxMPEGCodecs: %d, maxADPCMCodecs: %d, maxXMACodecs: %d, maxVorbisCodecs: %d, maxAT9Codecs: %d, maxFADPCMCodecs: %d, maxPCMCodecs: %d, maxOpusCodecs: %d\n"
                                ,*(undefined4 *)(lVar1 + 0x11004),*(undefined4 *)(lVar1 + 0x11008),
                                *(undefined4 *)(lVar1 + 0x1100c),*(undefined4 *)(lVar1 + 0x11010),
                                uVar6,uVar7,uVar8,uVar4);
          if (((int)uVar2 == 0) &&
             (uVar2 = FUN_18098cae0(param_1,
                                    "#       ASIONumChannels: %d, vol0virtualvol: %g, defaultDecodeBufferSize: %u, geometryMaxFadeTime: %u,\n"
                                    ,*(undefined4 *)(lVar1 + 0x11020),
                                    (double)*(float *)(lVar1 + 0x11038),
                                    *(undefined4 *)(lVar1 + 0x1103c),
                                    *(undefined4 *)(lVar1 + 0x11044),uVar6,uVar7,uVar8,uVar4),
             (int)uVar2 == 0)) {
            uVar6 = *(undefined4 *)(lVar1 + 0x11058);
            uVar2 = FUN_18098cae0(param_1,
                                  "#       distanceFilterCenterFreq: %g, reverb3Dinstance: %d, DSPBufferPoolSize: %d, resamplerMethod: %d, randomSeed: %u})\n"
                                  ,(double)*(float *)(lVar1 + 0x11048),
                                  *(undefined4 *)(lVar1 + 0x1104c),*(undefined4 *)(lVar1 + 0x11050),
                                  *(undefined4 *)(lVar1 + 0x11054),uVar6,uVar7,uVar8,uVar4);
            if ((int)uVar2 == 0) {
              uVar5 = *(undefined4 *)(lVar3 + 0x10);
              uVar2 = FUN_18098cae0(param_1,
                                    "#   Studio::System::setAdvancedSettings(settings: {commandqueuesize: %u, handleinitialsize: %u, studioupdateperiod: %d, idlesampledatapoolsize: %d})\n"
                                    ,*(undefined4 *)(lVar3 + 4),*(undefined4 *)(lVar3 + 8),
                                    *(undefined4 *)(lVar3 + 0xc),uVar5,uVar6,uVar7,uVar8,uVar4);
              if ((((int)uVar2 == 0) &&
                  (uVar2 = FUN_18098cae0(param_1,
                                         "#   Studio::System::initialize(maxchannels: %d, studioflags: 0x%08x, flags: 0x%08x)\n"
                                         ,*(undefined4 *)(lVar1 + 0x1e0),
                                         *(undefined4 *)(param_1[1] + 0x20),
                                         *(undefined4 *)(lVar1 + 0x78),uVar5,uVar6,uVar7,uVar8,uVar4
                                        ), (int)uVar2 == 0)) &&
                 (uVar2 = (**(code **)(*param_1 + 8))(param_1,&DAT_180a6897c), (int)uVar2 == 0)) {
                if ((*(uint *)(param_1 + 3) & 2) == 0) {
                  uVar2 = fmod_print_initial_instance_state(param_1);
                }
                else {
                  uVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}




/* fmod_print_initial_instance_state @ 0x18098ce00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_print_initial_instance_state(longlong *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  int iVar12;
  longlong *plVar13;
  ulonglong uVar14;
  float fVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined1 auStack_348 [32];
  float local_328;
  undefined1 local_320;
  float local_318 [2];
  longlong local_310;
  longlong local_308;
  undefined8 local_300;
  undefined **local_2f8;
  undefined4 local_2f0;
  int local_2e8;
  undefined **local_2d8;
  undefined4 local_2d0;
  float local_2c8;
  uint local_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined8 local_2b4;
  undefined8 uStack_2ac;
  undefined4 local_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  longlong local_294;
  uint local_28c;
  undefined1 local_288;
  undefined1 local_238 [512];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  plVar18 = (longlong *)0x0;
  local_300 = 0;
  iVar5 = FUN_180981230(&local_300,param_1[1]);
  if (((iVar5 == 0) && (iVar5 = FUN_18098d5b0(param_1,1), iVar5 == 0)) &&
     (((**(code **)(*param_1 + 8))(param_1,"# Printing initial instance state\n"),
      (*(uint *)(param_1 + 3) & 0x1000000) == 0 ||
      (iVar5 = FUN_18098b9f0(param_1,*(undefined8 *)(param_1[1] + 0xc0),0,1), iVar5 == 0)))) {
    plVar13 = (longlong *)(param_1[1] + 0x50);
    plVar8 = (longlong *)(*plVar13 + -8);
    if (*plVar13 == 0) {
      plVar8 = plVar18;
    }
    plVar3 = plVar18;
    if (plVar8 != (longlong *)0x0) {
      plVar3 = plVar8 + 1;
    }
    while (plVar3 != plVar13) {
      plVar8 = plVar3 + -1;
      if (plVar3 == (longlong *)0x0) {
        plVar8 = plVar18;
      }
      lVar17 = plVar8[3];
      if (lVar17 != 0) {
        local_318[0] = 0.0;
        iVar5 = FUN_180980ff0(plVar8,local_318);
        if ((iVar5 != 0) || (iVar5 = FUN_18098b9f0(param_1,lVar17,local_318[0],0), iVar5 != 0))
        goto LAB_18098d425;
        if (plVar3 == plVar13) break;
      }
      plVar8 = (longlong *)(*plVar3 + -8);
      if (*plVar3 == 0) {
        plVar8 = plVar18;
      }
      plVar3 = plVar18;
      if (plVar8 != (longlong *)0x0) {
        plVar3 = plVar8 + 1;
      }
    }
    iVar6 = *(int *)(param_1[1] + 0x28);
    if (iVar6 != 1) {
      local_2f0 = 0;
      local_2f8 = &PTR_LAB_180a64628;
      local_2e8 = iVar6;
      iVar5 = FUN_18098c2b0(param_1,&local_2f8);
      if (iVar5 != 0) goto LAB_18098d425;
    }
    uVar11 = 0;
    uVar14 = uVar11;
    uVar16 = uVar11;
    local_308 = (longlong)iVar6;
    if (0 < iVar6) {
      do {
        lVar17 = param_1[1];
        local_2d0 = 0;
        local_2d8 = &PTR_LAB_180a646a8;
        fVar15 = (float)uVar16;
        plVar8 = (longlong *)(lVar17 + 0xe0 + uVar11);
        lVar9 = *plVar8;
        uVar16 = plVar8[1];
        local_2c4 = (uint)lVar9;
        uStack_2c0 = (undefined4)((ulonglong)lVar9 >> 0x20);
        uStack_2bc = (undefined4)uVar16;
        uStack_2b8 = (undefined4)(uVar16 >> 0x20);
        puVar1 = (undefined8 *)(lVar17 + 0xf0 + uVar11);
        local_2b4 = *puVar1;
        uStack_2ac = puVar1[1];
        puVar2 = (undefined4 *)(lVar17 + 0x100 + uVar11);
        local_2a4 = *puVar2;
        uStack_2a0 = puVar2[1];
        uStack_29c = puVar2[2];
        uStack_298 = puVar2[3];
        local_294 = *(longlong *)(lVar17 + 0x260 + (longlong)plVar18);
        local_28c = *(uint *)(lVar17 + 0x268 + (longlong)plVar18);
        lVar9 = lVar9 - local_294;
        if (lVar9 == 0) {
          lVar9 = (uVar16 & 0xffffffff) - (ulonglong)local_28c;
        }
        lVar17 = param_1[4];
        local_288 = lVar9 == 0;
        local_2c8 = fVar15;
        if (((char)lVar17 == '\0') &&
           (iVar5 = FUN_18098d5b0(param_1,CONCAT71((uint7)(uint3)(local_28c >> 8),1)), iVar5 != 0))
        goto LAB_18098d425;
        iVar5 = (*(code *)local_2d8[2])(&local_2d8,local_238,0x200);
        FUN_180824fb0(local_238 + iVar5,0x200 - iVar5,10);
        iVar5 = (**(code **)(*param_1 + 8))(param_1,local_238);
        if (iVar5 != 0) goto LAB_18098d425;
        if ((char)lVar17 == '\0') {
          iVar5 = (**(code **)(*param_1 + 0x18))(param_1);
          if (iVar5 != 0) goto LAB_18098d425;
          *(undefined1 *)(param_1 + 4) = 0;
        }
        uVar14 = uVar14 + 1;
        uVar11 = uVar11 + 0x30;
        plVar18 = (longlong *)((longlong)plVar18 + 0xc);
        uVar16 = (ulonglong)((int)fVar15 + 1);
      } while ((longlong)uVar14 < local_308);
    }
    iVar12 = 0;
    lVar17 = param_1[1] + 0x60;
    iVar6 = FUN_1807bec70(lVar17);
    if (0 < iVar6) {
      do {
        FUN_18095d1c0(lVar17,&local_310,iVar12);
        FUN_18095d200(lVar17,iVar12,local_318,&local_308);
        lVar9 = FUN_18095d1e0(lVar17,iVar12);
        cVar4 = FUN_180989610(lVar9,0);
        if ((cVar4 == '\0') && (local_318[0] != *(float *)(lVar9 + 0x4c))) {
          uStack_2c0 = (undefined4)local_310;
          uStack_2bc = (undefined4)((ulonglong)local_310 >> 0x20);
          local_2c8 = local_318[0];
          local_2d0 = 0;
          local_2d8 = &PTR_LAB_180a64510;
          local_2c4 = local_2c4 & 0xffffff00;
          if (*(int *)(lVar9 + 0x58) < 1) {
            puVar10 = &DAT_180a6d643;
          }
          else {
            puVar10 = *(undefined1 **)(lVar9 + 0x50);
          }
          FUN_1808457a0(&uStack_2b8,puVar10,0x80);
          lVar9 = param_1[4];
          if (((char)lVar9 == '\0') && (iVar5 = FUN_18098d5b0(param_1,1), iVar5 != 0))
          goto LAB_18098d425;
          if ((code *)local_2d8[2] == fmod_system_set_parameter_by_name) {
            local_320 = (undefined1)local_2c4;
            local_328 = local_2c8;
            iVar5 = FUN_18098b3d0(local_238,0x200,"System::setParameterByName",&uStack_2b8);
          }
          else {
            iVar5 = (*(code *)local_2d8[2])(&local_2d8,local_238,0x200);
          }
          FUN_180824fb0(local_238 + iVar5,0x200 - iVar5,10);
          iVar5 = (**(code **)(*param_1 + 8))(param_1,local_238);
          if (iVar5 != 0) goto LAB_18098d425;
          if ((char)lVar9 == '\0') {
            iVar5 = (**(code **)(*param_1 + 0x18))(param_1);
            if (iVar5 != 0) goto LAB_18098d425;
            *(undefined1 *)(param_1 + 4) = 0;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar6);
    }
    uVar14 = 0;
    local_310 = *(longlong *)(param_1[1] + 0x90);
    if (*(int *)(local_310 + 0x40) != 0) {
      piVar7 = *(int **)(local_310 + 0x38);
      uVar16 = uVar14;
      do {
        if (*piVar7 != -1) {
          local_318[0] = *(float *)(*(longlong *)(local_310 + 0x38) + (longlong)(int)uVar16 * 4);
          if (local_318[0] != -NAN) goto LAB_18098d2a0;
          break;
        }
        uVar16 = (ulonglong)((int)uVar16 + 1);
        uVar14 = uVar14 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar14 != (longlong)*(int *)(local_310 + 0x40));
    }
LAB_18098d3f9:
    (**(code **)(*param_1 + 8))(param_1,"# Finished printing initial instance state\n");
    iVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      iVar5 = 0;
    }
  }
LAB_18098d425:
  FUN_180981280(&local_300);
  return iVar5;
LAB_18098d2a0:
  do {
    uVar14 = 0;
    plVar18 = *(longlong **)
               ((longlong)(int)local_318[0] * 0x20 + 0x18 + *(longlong *)(local_310 + 0x48));
    if ((int)plVar18[1] != 0) {
      piVar7 = (int *)*plVar18;
      uVar11 = uVar14;
      do {
        if (*piVar7 != -1) {
          iVar6 = *(int *)(*plVar18 + (longlong)(int)uVar11 * 4);
          goto joined_r0x00018098d2eb;
        }
        uVar11 = (ulonglong)((int)uVar11 + 1);
        uVar14 = uVar14 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar14 != (longlong)(int)plVar18[1]);
    }
LAB_18098d384:
    local_318[0] = *(float *)((longlong)(int)local_318[0] * 0x20 + 0x10 +
                             *(longlong *)(local_310 + 0x48));
  } while (local_318[0] != -NAN);
  iVar5 = (int)uVar16;
  uVar16 = 0;
  if (iVar5 != -1) {
    uVar16 = (ulonglong)(iVar5 + 1);
  }
  if ((int)uVar16 == *(int *)(local_310 + 0x40)) goto LAB_18098d3f9;
  lVar17 = (longlong)(int)uVar16;
  piVar7 = (int *)(*(longlong *)(local_310 + 0x38) + lVar17 * 4);
  while (*piVar7 == -1) {
    uVar16 = (ulonglong)((int)uVar16 + 1);
    lVar17 = lVar17 + 1;
    piVar7 = piVar7 + 1;
    if (lVar17 == *(int *)(local_310 + 0x40)) goto LAB_18098d3f9;
  }
  local_318[0] = *(float *)(*(longlong *)(local_310 + 0x38) + (longlong)(int)uVar16 * 4);
  if (local_318[0] == -NAN) goto LAB_18098d3f9;
  goto LAB_18098d2a0;
joined_r0x00018098d2eb:
  if (iVar6 == -1) goto LAB_18098d384;
  do {
    lVar17 = *(longlong *)(plVar18[2] + 8 + (longlong)iVar6 * 0x10);
    if (((*(longlong *)(lVar17 + 0x80) != 0) && (*(longlong *)(lVar17 + 0x350) == 0)) &&
       (iVar5 = FUN_18098c370(param_1), iVar5 != 0)) goto LAB_18098d425;
    uVar14 = 0;
  } while ((iVar6 != -1) && (iVar6 = *(int *)(plVar18[2] + 4 + (longlong)iVar6 * 0x10), iVar6 != -1)
          );
  if ((int)uVar11 != -1) {
    uVar14 = (ulonglong)((int)uVar11 + 1);
  }
  if ((int)uVar14 == (int)plVar18[1]) goto LAB_18098d384;
  lVar17 = (longlong)(int)uVar14;
  piVar7 = (int *)(*plVar18 + lVar17 * 4);
  while (*piVar7 == -1) {
    uVar14 = (ulonglong)((int)uVar14 + 1);
    lVar17 = lVar17 + 1;
    piVar7 = piVar7 + 1;
    if (lVar17 == (int)plVar18[1]) goto LAB_18098d384;
  }
  iVar6 = *(int *)(*plVar18 + (longlong)(int)uVar14 * 4);
  uVar11 = uVar14;
  goto joined_r0x00018098d2eb;
}




/* FUN_18098d470 @ 0x18098d470 */

undefined8 FUN_18098d470(longlong param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_1808459e0(param_2);
  iVar1 = *(int *)(param_1 + 0x30);
  iVar4 = -*(int *)(param_1 + 0x34);
  if (-*(int *)(param_1 + 0x34) < 0) {
    iVar4 = *(int *)(param_1 + 0x34);
  }
  iVar5 = iVar1 + iVar2;
  if ((iVar5 <= iVar4) || (uVar3 = FUN_180929500(param_1 + 0x28), (int)uVar3 == 0)) {
    iVar4 = -*(int *)(param_1 + 0x34);
    if (-*(int *)(param_1 + 0x34) < 0) {
      iVar4 = *(int *)(param_1 + 0x34);
    }
    if ((iVar5 <= iVar4) || (uVar3 = FUN_180929500(param_1 + 0x28), (int)uVar3 == 0)) {
      iVar4 = *(int *)(param_1 + 0x30);
      if (iVar4 < iVar5) {
        memset((void *)((longlong)iVar4 + *(longlong *)(param_1 + 0x28)),0,(longlong)(iVar5 - iVar4)
              );
      }
      *(int *)(param_1 + 0x30) = iVar5;
      memcpy((void *)((longlong)iVar1 + *(longlong *)(param_1 + 0x28)),param_2,(longlong)iVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18098d550 @ 0x18098d550 */

undefined8 FUN_18098d550(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((iVar1 < param_2) && (uVar2 = FUN_180929500(), (int)uVar2 != 0)) {
    return uVar2;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    memset((void *)((longlong)iVar1 + *param_1),0,(longlong)(param_2 - iVar1));
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_18098d5b0 @ 0x18098d5b0 */

undefined8 FUN_18098d5b0(longlong *param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  longlong local_res18 [2];
  undefined **local_28;
  undefined4 local_20;
  ulonglong local_18;
  
  *(undefined1 *)(param_1 + 4) = 1;
  uVar2 = fmod_system_get_master_channel_group(*(undefined8 *)(param_1[1] + 0x78),&local_res8);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_channelcontrol_get_dsp_clock(local_res8,local_res18,0);
    if ((int)uVar2 == 0) {
      uVar2 = (**(code **)(*param_1 + 0x10))(param_1);
      if ((int)uVar2 == 0) {
        uVar3 = (ulonglong)(local_res18[0] * 48000) / (ulonglong)*(uint *)((longlong)param_1 + 0x1c)
        ;
        lVar1 = param_1[2];
        uVar4 = uVar3 - lVar1;
        if (((param_2 == '\0') && (lVar1 != 0)) && (uVar4 < 48000)) {
          return 0;
        }
        param_1[2] = uVar3;
        local_20 = 0;
        local_18 = 0;
        if (lVar1 != 0) {
          local_18 = uVar4;
        }
        local_28 = &PTR_LAB_180a68830;
        uVar2 = FUN_18098c2b0(param_1,&local_28);
      }
    }
  }
  return uVar2;
}




/* FUN_18098d680 @ 0x18098d680 */

undefined8 FUN_18098d680(longlong *param_1,char *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  
  puVar8 = (uint *)*param_1;
  if (((puVar8 != (uint *)0x0) && (param_1[4] != 0)) && (param_1[2] != 0)) {
    iVar9 = 0;
    cVar4 = *param_2;
    while (cVar4 != '\0') {
      bVar2 = *(byte *)((longlong)puVar8 + 7);
      if (bVar2 == 0) {
        return 0x4a;
      }
      cVar4 = FUN_180845bf0(cVar4);
      puVar8 = (uint *)(*param_1 + (ulonglong)(puVar8[1] & 0xffffff) * 8);
      iVar6 = 0;
      if (bVar2 == 0) {
        return 0x4a;
      }
      while (*(char *)((longlong)puVar8 + 3) != cVar4) {
        iVar6 = iVar6 + 1;
        puVar8 = puVar8 + 2;
        if ((int)(uint)bVar2 <= iVar6) {
          return 0x4a;
        }
      }
      if (puVar8 == (uint *)0x0) {
        return 0x4a;
      }
      param_2 = param_2 + 1;
      pcVar10 = (char *)((ulonglong)((*puVar8 & 0xffffff) + 1) + param_1[4]);
      cVar4 = *param_2;
      while (cVar4 != '\0') {
        if (*pcVar10 == '\0') goto LAB_18098d776;
        cVar4 = FUN_180845bf0(*param_2);
        cVar5 = FUN_180845bf0(*pcVar10);
        if (cVar4 != cVar5) break;
        param_2 = param_2 + 1;
        pcVar10 = pcVar10 + 1;
        cVar4 = *param_2;
      }
      if (*pcVar10 != '\0') {
        return 0x4a;
      }
LAB_18098d776:
      cVar4 = *param_2;
    }
    bVar2 = *(byte *)((longlong)puVar8 + 7);
    if (bVar2 != 0) {
      puVar8 = (uint *)(*param_1 + (ulonglong)(puVar8[1] & 0xffffff) * 8);
      if (bVar2 == 0) {
        return 0x4a;
      }
      while (*(char *)((longlong)puVar8 + 3) != '\0') {
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 2;
        if ((int)(uint)bVar2 <= iVar9) {
          return 0x4a;
        }
      }
      if (puVar8 == (uint *)0x0) {
        return 0x4a;
      }
    }
    uVar7 = puVar8[1] & 0xffffff;
    if (((char)(puVar8[1] >> 0x18) == '\0') && ((int)uVar7 < (int)param_1[3])) {
      puVar1 = (undefined8 *)(param_1[2] + (ulonglong)uVar7 * 0x10);
      uVar3 = puVar1[1];
      *param_3 = *puVar1;
      param_3[1] = uVar3;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_18098d820 @ 0x18098d820 */

undefined8
FUN_18098d820(longlong param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
             undefined8 param_5)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  iVar9 = *(int *)(param_1 + 0x18) + -1;
  if (-1 < iVar9) {
    lVar2 = *(longlong *)(param_1 + 0x10);
    uVar1 = *param_2;
    do {
      iVar7 = iVar9 + iVar8 >> 1;
      puVar6 = (uint *)((longlong)iVar7 * 0x10 + lVar2);
      if (uVar1 == *puVar6) {
        iVar4 = (uint)(ushort)param_2[1] - (uint)(ushort)puVar6[1];
        if ((iVar4 == 0) &&
           (iVar4 = (uint)*(ushort *)((longlong)param_2 + 6) -
                    (uint)*(ushort *)((longlong)puVar6 + 6), iVar4 == 0)) {
          iVar4 = memcmp(param_2 + 2,puVar6 + 2,8);
          goto LAB_18098d8b1;
        }
      }
      else {
        iVar4 = 1;
        if (uVar1 < *puVar6) {
          iVar4 = -1;
        }
LAB_18098d8b1:
        if (iVar4 == 0) {
          if (iVar7 < 0) {
            return 0x4a;
          }
          uVar5 = FUN_18098d920(param_1,iVar7,0,param_3,param_4,param_5);
          return uVar5;
        }
      }
      iVar3 = iVar7 + -1;
      if (-1 < iVar4) {
        iVar8 = iVar7 + 1;
        iVar3 = iVar9;
      }
      iVar9 = iVar3;
    } while (iVar8 <= iVar9);
  }
  return 0x4a;
}




/* FUN_18098d920 @ 0x18098d920 */

undefined4
FUN_18098d920(longlong *param_1,int param_2,undefined4 *param_3,undefined1 *param_4,int param_5,
             int *param_6)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  uint3 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  longlong lVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  
  if ((-1 < param_2) && (param_2 < (int)param_1[3])) {
    if (param_3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(param_1[2] + (longlong)param_2 * 0x10);
      uVar16 = puVar1[1];
      uVar5 = puVar1[2];
      uVar6 = puVar1[3];
      *param_3 = *puVar1;
      param_3[1] = uVar16;
      param_3[2] = uVar5;
      param_3[3] = uVar6;
    }
    iVar17 = 0;
    uVar12 = 0;
    uVar4 = *(uint3 *)((longlong)param_2 * 3 + param_1[6]);
    while (uVar7 = (uint)uVar4, uVar7 != 0xffffff) {
      uVar3 = *(uint *)(*param_1 + (ulonglong)uVar7 * 8);
      if ((uVar3 & 0xffffff) != 0xffffff) {
        lVar13 = (ulonglong)(uVar3 & 0xffffff) + param_1[4];
        iVar8 = FUN_1808459e0(lVar13);
        if (param_5 != 0) {
          puVar14 = (undefined1 *)((iVar8 + -1) + lVar13);
          iVar15 = iVar8;
          while (0 < iVar15) {
            iVar9 = iVar15;
            if ((int)(param_5 - uVar12) <= iVar15) {
              iVar9 = param_5 - uVar12;
            }
            iVar15 = iVar15 - iVar9;
            if (iVar9 != 0) {
              puVar10 = param_4 + (int)uVar12;
              uVar12 = uVar12 + iVar9;
              do {
                uVar2 = *puVar14;
                puVar14 = puVar14 + -1;
                *puVar10 = uVar2;
                puVar10 = puVar10 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
            uVar12 = uVar12 & (int)(uVar12 - param_5) >> 0x1f;
          }
        }
        iVar17 = iVar17 + iVar8;
      }
      uVar4 = *(uint3 *)((ulonglong)uVar7 * 3 + param_1[8]);
    }
    uVar16 = 0;
    if (param_5 != 0) {
      if (iVar17 < param_5) {
        puVar10 = param_4 + iVar17;
        puVar14 = puVar10 + -1;
        if (param_4 < puVar14) {
          do {
            uVar2 = *param_4;
            *param_4 = *puVar14;
            param_4 = param_4 + 1;
            *puVar14 = uVar2;
            puVar14 = puVar14 + -1;
          } while (param_4 < puVar14);
        }
        *puVar10 = 0;
        uVar16 = 0;
      }
      else {
        puVar11 = param_4 + (int)uVar12;
        puVar14 = puVar11 + -1;
        puVar10 = param_4;
        if (param_4 < puVar14) {
          do {
            uVar2 = *puVar10;
            *puVar10 = *puVar14;
            puVar10 = puVar10 + 1;
            *puVar14 = uVar2;
            puVar14 = puVar14 + -1;
          } while (puVar10 < puVar14);
        }
        puVar14 = puVar11 + (longlong)(int)(param_5 - uVar12) + -1;
        if (puVar11 < puVar14) {
          do {
            uVar2 = *puVar11;
            *puVar11 = *puVar14;
            puVar11 = puVar11 + 1;
            *puVar14 = uVar2;
            puVar14 = puVar14 + -1;
          } while (puVar11 < puVar14);
        }
        param_4[(longlong)param_5 + -1] = 0;
        uVar16 = 0x41;
      }
    }
    if (param_6 != (int *)0x0) {
      *param_6 = iVar17 + 1;
    }
    return uVar16;
  }
  return 0x1f;
}




/* FUN_18098db40 @ 0x18098db40 */

undefined8 FUN_18098db40(longlong *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  if ((int)param_1[1] != 1) {
    return 0x1c;
  }
  lVar1 = *param_1;
  if (lVar1 == 0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar2 = *(int *)(lVar1 + 0x34);
    iVar3 = *(int *)(lVar1 + 0x30);
  }
  if ((iVar3 <= param_2) && (iVar3 = param_2, iVar2 < param_2)) {
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 2) = iVar3;
  return 0;
}




/* FUN_18098db80 @ 0x18098db80 */

undefined4 FUN_18098db80(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}




/* FUN_18098db90 @ 0x18098db90 */

undefined4 FUN_18098db90(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}




/* FUN_18098dba0 @ 0x18098dba0 */

undefined1 FUN_18098dba0(longlong param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}




/* FUN_18098dbb0 @ 0x18098dbb0 */

undefined8 * FUN_18098dbb0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  FUN_18098ff50(param_1,6);
  puVar2 = param_1 + 6;
  *(undefined1 *)(param_1 + 8) = 0;
  *puVar2 = puVar2;
  param_1[7] = puVar2;
  *param_1 = &PTR_FUN_180a68da0;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0;
  puVar2 = (undefined8 *)FUN_18091bf60();
  uVar1 = puVar2[1];
  *(undefined8 *)((longlong)param_1 + 0x4c) = *puVar2;
  *(undefined8 *)((longlong)param_1 + 0x54) = uVar1;
  return param_1;
}




/* FUN_18098dc00 @ 0x18098dc00 */

undefined8 * FUN_18098dc00(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_18098ff50(param_1,7);
  *(undefined1 *)(param_1 + 8) = 0;
  puVar1 = param_1 + 6;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  *puVar1 = puVar1;
  param_1[7] = puVar1;
  *param_1 = &PTR_FUN_180a68de8;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((longlong)param_1 + 0x6c) = 1;
  return param_1;
}




/* FUN_18098dc60 @ 0x18098dc60 */

void FUN_18098dc60(longlong param_1)

{
  if (*(int *)(param_1 + 8) == 3) {
    fmod_effect_op_2(param_1 + 0x10);
    return;
  }
  return;
}




/* FUN_18098dc70 @ 0x18098dc70 */

void * FUN_18098dc70(void *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  **(longlong **)((longlong)param_1 + 0x38) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x38);
  *(longlong **)((longlong)param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)((longlong)param_1 + 0x38) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x38);
  *(longlong **)((longlong)param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18098dce0 @ 0x18098dce0 */

void * FUN_18098dce0(void *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  fmod_memory_realloc((longlong)param_1 + 0x58);
  fmod_memory_realloc((longlong)param_1 + 0x48);
  plVar1 = (longlong *)((longlong)param_1 + 0x30);
  **(longlong **)((longlong)param_1 + 0x38) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x38);
  *(longlong **)((longlong)param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  **(longlong **)((longlong)param_1 + 0x38) = (longlong)plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)((longlong)param_1 + 0x38);
  *(longlong **)((longlong)param_1 + 0x38) = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_effect_op_1 @ 0x18098dd70 */

undefined8 fmod_effect_op_1(int param_1,longlong *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1 + 0x10,0x10,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_effect.cpp",
                                0x94,0,0);
  if (piVar1 == (int *)0x0) {
    return 0x26;
  }
  *piVar1 = param_1;
  piVar1[1] = 0;
  *param_2 = (longlong)piVar1;
  return 0;
}




/* FUN_18098ddf0 @ 0x18098ddf0 */

undefined4 FUN_18098ddf0(undefined8 *param_1)

{
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    return *(undefined4 *)*param_1;
  }
  return 0;
}




/* FUN_18098de00 @ 0x18098de00 */

int * FUN_18098de00(undefined8 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (0 < *piVar1)) {
    piVar2 = piVar1 + 4;
  }
  return piVar2;
}




/* fmod_effect_op_2 @ 0x18098de20 */

undefined8 fmod_effect_op_2(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 4) < 1) {
      return 0x1c;
    }
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + -1;
    if (*(int *)(*param_1 + 4) == 0) {
      FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_effect.cpp",0xdf);
      *param_1 = 0;
    }
  }
  return 0;
}




/* FUN_18098de80 @ 0x18098de80 */

longlong * FUN_18098de80(longlong *param_1,longlong param_2)

{
  *param_1 = 0;
  if (param_2 != 0) {
    *param_1 = param_2 + -0x10;
  }
  return param_1;
}




/* FUN_18098df50 @ 0x18098df50 */

undefined8 FUN_18098df50(longlong *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 4);
    *piVar1 = *piVar1 + 1;
    uVar2 = 0;
    if (*(int *)(*param_1 + 4) < 1) {
      uVar2 = 0x1c;
    }
    return uVar2;
  }
  return 0;
}




/* FUN_18098df70 @ 0x18098df70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

undefined8 FUN_18098df70(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  void *_Dst;
  int iVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 *puVar12;
  longlong lVar13;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  longlong local_38 [2];
  
  local_38[1] = DAT_180cfa388 ^ (ulonglong)local_38;
  if (*(int *)(param_1 + 0x60) == 1) {
    uStack_60 = 0x18098dfb5;
    uVar7 = FUN_18098e140(param_1,0,0);
    puVar12 = auStack_58;
  }
  else {
    uStack_60 = 0x18098dfc6;
    uVar7 = fmod_system_get_dsp_info_by_type(param_2,*(int *)(param_1 + 0x60),local_38);
    puVar12 = auStack_58;
    if ((int)uVar7 == 0) {
      iVar2 = *(int *)(local_38[0] + 0x60);
      lVar13 = (longlong)iVar2;
      uVar6 = iVar2 * 8;
      uVar8 = (ulonglong)uVar6 + 0xf;
      if (uVar8 <= uVar6) {
        uVar8 = 0xffffffffffffff0;
      }
      uStack_60 = 0x18098dffd;
      lVar5 = -(uVar8 & 0xfffffffffffffff0);
      puVar12 = auStack_58 + lVar5;
      _Dst = (void *)((longlong)local_38 + lVar5);
      *(undefined8 *)(auStack_58 + lVar5 + -8) = 0x18098e00f;
      memset(_Dst,0,(ulonglong)uVar6);
      lVar9 = 0;
      lVar10 = lVar9;
      if (0 < iVar2) {
        do {
          *(undefined8 *)((longlong)_Dst + lVar10 * 8) =
               *(undefined8 *)(*(longlong *)(local_38[0] + 0x68) + lVar10 * 8);
          lVar10 = lVar10 + 1;
        } while (lVar10 < lVar13);
      }
      lVar10 = (longlong)*(int *)(param_1 + 0x50);
      plVar1 = (longlong *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x50) < iVar2) {
        *(undefined8 *)(auStack_58 + lVar5 + -8) = 0x18098e054;
        uVar7 = FUN_180943770(plVar1,iVar2);
        if ((int)uVar7 != 0) {
          puVar12 = auStack_58 + lVar5;
          if ((int)uVar7 == 0x35) {
LAB_18098e061:
            uVar7 = 0x35;
            puVar12 = auStack_58 + lVar5;
          }
          goto LAB_18098e10b;
        }
        lVar11 = lVar10 * 0x18;
        do {
          piVar4 = *(int **)((longlong)_Dst + lVar10 * 8);
          *(int *)(*plVar1 + 8 + lVar11) = *piVar4;
          iVar3 = *piVar4;
          if ((iVar3 == 0) || (iVar3 == 1)) {
            *(int *)(*plVar1 + 0x10 + lVar11) = piVar4[0xe];
          }
          else if (iVar3 == 2) {
            *(bool *)(*plVar1 + 0x10 + lVar11) = piVar4[0xc] != 0;
          }
          else {
            if (iVar3 != 3) {
              uVar7 = 0x1c;
              goto LAB_18098e10b;
            }
            *(undefined8 *)(*plVar1 + 0x10 + lVar11) = 0;
          }
          lVar10 = lVar10 + 1;
          lVar11 = lVar11 + 0x18;
        } while (lVar10 < lVar13);
      }
      lVar10 = lVar9;
      if (0 < iVar2) {
        do {
          piVar4 = *(int **)((longlong)_Dst + lVar10 * 8);
          if (*(int *)(lVar9 + 8 + *plVar1) != *piVar4) goto LAB_18098e061;
          *(int **)(lVar9 + *plVar1) = piVar4;
          lVar10 = lVar10 + 1;
          lVar9 = lVar9 + 0x18;
        } while (lVar10 < lVar13);
      }
      *(int *)(param_1 + 0x58) = iVar2;
      uVar7 = 0;
      puVar12 = auStack_58 + lVar5;
    }
  }
LAB_18098e10b:
  *(undefined8 *)(puVar12 + -8) = 0x18098e117;
  return uVar7;
}




/* FUN_18098e140 @ 0x18098e140 */

undefined8 FUN_18098e140(longlong param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar8 = (longlong)*(int *)(param_1 + 0x50);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x50) < param_3) {
    uVar3 = FUN_180943770(param_1 + 0x48,param_3);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    lVar5 = lVar8 * 0x18;
    do {
      piVar2 = (int *)param_2[lVar8];
      *(int *)(lVar5 + 8 + *(longlong *)(param_1 + 0x48)) = *piVar2;
      iVar1 = *piVar2;
      if ((iVar1 == 0) || (iVar1 == 1)) {
        *(int *)(lVar5 + 0x10 + *(longlong *)(param_1 + 0x48)) = piVar2[0xe];
      }
      else if (iVar1 == 2) {
        *(bool *)(lVar5 + 0x10 + *(longlong *)(param_1 + 0x48)) = piVar2[0xc] != 0;
      }
      else {
        if (iVar1 != 3) {
          return 0x1c;
        }
        *(undefined8 *)(lVar5 + 0x10 + *(longlong *)(param_1 + 0x48)) = 0;
      }
      lVar8 = lVar8 + 1;
      lVar5 = lVar5 + 0x18;
    } while (lVar8 < param_3);
  }
  uVar7 = uVar4;
  if (0 < param_3) {
    do {
      if (*(int *)(uVar4 + 8 + *(longlong *)(param_1 + 0x48)) != *(int *)*param_2) {
        return 0x35;
      }
      *(int **)(uVar4 + *(longlong *)(param_1 + 0x48)) = (int *)*param_2;
      uVar6 = (int)uVar7 + 1;
      uVar4 = uVar4 + 0x18;
      param_2 = param_2 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < param_3);
  }
  *(int *)(param_1 + 0x58) = param_3;
  return 0;
}




/* FUN_18098e240 @ 0x18098e240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

ulonglong FUN_18098e240(longlong param_1,undefined8 param_2)

{
  void *_Dst;
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uStack_40;
  undefined1 auStack_38 [32];
  longlong local_18 [2];
  
  puVar7 = auStack_38;
  local_18[1] = DAT_180cfa388 ^ (ulonglong)local_18;
  if (*(int *)(param_1 + 0x68) < 1) {
    puVar6 = &DAT_180a6d643;
  }
  else {
    puVar6 = *(undefined1 **)(param_1 + 0x60);
  }
  uStack_40 = 0x18098e291;
  uVar4 = FUN_1809bc8c0(param_2,puVar6,param_1 + 0x80);
  if (((int)uVar4 != 0x36) && (puVar7 = auStack_38, (int)uVar4 == 0)) {
    uStack_40 = 0x18098e2b5;
    uVar4 = fmod_system_get_dsp_info_by_plugin(param_2,*(undefined4 *)(param_1 + 0x80),local_18);
    puVar7 = auStack_38;
    if ((int)uVar4 == 0) {
      iVar1 = *(int *)(local_18[0] + 0x60);
      uVar3 = iVar1 * 8;
      uVar4 = (ulonglong)uVar3 + 0xf;
      if (uVar4 <= uVar3) {
        uVar4 = 0xffffffffffffff0;
      }
      uStack_40 = 0x18098e2ec;
      lVar2 = -(uVar4 & 0xfffffffffffffff0);
      puVar7 = auStack_38 + lVar2;
      _Dst = (void *)((longlong)local_18 + lVar2);
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x18098e2fe;
      memset(_Dst,0,(ulonglong)uVar3);
      uVar4 = 0;
      if (0 < iVar1) {
        do {
          *(undefined8 *)((longlong)_Dst + uVar4 * 8) =
               *(undefined8 *)(*(longlong *)(local_18[0] + 0x68) + uVar4 * 8);
          uVar4 = uVar4 + 1;
        } while ((longlong)uVar4 < (longlong)iVar1);
      }
      *(undefined8 *)(auStack_38 + lVar2 + -8) = 0x18098e336;
      uVar5 = FUN_18098e140(param_1,_Dst,iVar1);
      uVar4 = uVar5;
      if (((int)uVar5 != 0x35) && (uVar4 = 0, puVar7 = auStack_38 + lVar2, (int)uVar5 != 0)) {
        uVar4 = uVar5 & 0xffffffff;
        puVar7 = auStack_38 + lVar2;
      }
    }
  }
  *(undefined8 *)(puVar7 + -8) = 0x18098e350;
  return uVar4;
}




/* FUN_18098e370 @ 0x18098e370 */

undefined8 * FUN_18098e370(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x54);
  *param_2 = *(undefined8 *)(param_1 + 0x4c);
  param_2[1] = uVar1;
  return param_2;
}




/* FUN_18098e420 @ 0x18098e420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18098e420(longlong param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    pfVar1 = *(float **)(param_1 + 0x30);
    pfVar2 = pfVar1;
    pfVar4 = (float *)0x0;
    if (param_2 < *pfVar1) {
      return pfVar1[1];
    }
    while (((pfVar3 = pfVar2, pfVar1 <= pfVar3 &&
            (pfVar3 < pfVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) && (*pfVar3 <= param_2))) {
      pfVar4 = pfVar3;
      pfVar2 = pfVar3 + 6;
    }
    if ((pfVar1 <= pfVar4) && (pfVar4 < pfVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) {
      if (((pfVar4[5] != 4.2039e-45) && (pfVar2 = pfVar4 + 6, pfVar1 <= pfVar2)) &&
         (pfVar2 < pfVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) {
        fVar7 = (param_2 - *pfVar4) / (*pfVar2 - *pfVar4);
        if (pfVar4[5] == 2.8026e-45) {
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48) <
              DAT_180d5a914) {
            _Init_thread_header(&DAT_180d5a914);
            if (DAT_180d5a914 == -1) {
              _DAT_180d5a910 = 0.7213475;
              _Init_thread_footer(&DAT_180d5a914);
            }
          }
          fVar5 = powf(DAT_180b2704c,pfVar4[1] + pfVar4[1]);
          fVar6 = powf(DAT_180b2704c,pfVar4[7] + pfVar4[7]);
          fVar7 = logf((fVar6 - fVar5) * fVar7 + fVar5);
          return fVar7 * _DAT_180d5a910;
        }
        fVar7 = (float)FUN_18098e850(param_1,fVar7,pfVar4);
        return fVar7 * (pfVar4[7] - pfVar4[1]) + pfVar4[1];
      }
      return pfVar4[1];
    }
  }
  return 0.0;
}




/* FUN_18098e600 @ 0x18098e600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_18098e600(longlong param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    puVar1 = *(uint **)(param_1 + 0x30);
    puVar2 = (uint *)0x0;
    puVar3 = puVar1;
    if (param_2 < *puVar1) {
      return (float)puVar1[1];
    }
    for (; ((puVar1 <= puVar3 && (puVar3 < puVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) &&
           (*puVar3 <= param_2)); puVar3 = puVar3 + 6) {
      puVar2 = puVar3;
    }
    if ((puVar1 <= puVar2) && (puVar2 < puVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) {
      if (((puVar2[5] != 3) && (puVar3 = puVar2 + 6, puVar1 <= puVar3)) &&
         (puVar3 < puVar1 + (longlong)*(int *)(param_1 + 0x38) * 6)) {
        fVar6 = (float)(param_2 - *puVar2) / (float)(*puVar3 - *puVar2);
        if (puVar2[5] == 2) {
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48) <
              DAT_180d5a91c) {
            _Init_thread_header(&DAT_180d5a91c);
            if (DAT_180d5a91c == -1) {
              _DAT_180d5a918 = 0.7213475;
              _Init_thread_footer(&DAT_180d5a91c);
            }
          }
          fVar4 = powf(DAT_180b2704c,(float)puVar2[1] + (float)puVar2[1]);
          fVar5 = powf(DAT_180b2704c,(float)puVar2[7] + (float)puVar2[7]);
          fVar6 = logf((fVar5 - fVar4) * fVar6 + fVar4);
          return fVar6 * _DAT_180d5a918;
        }
        fVar6 = (float)FUN_18098e850(param_1,fVar6,puVar2);
        return fVar6 * ((float)puVar2[7] - (float)puVar2[1]) + (float)puVar2[1];
      }
      return (float)puVar2[1];
    }
  }
  return 0.0;
}




/* FUN_18098e7e0 @ 0x18098e7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18098e7e0(float *param_1,float param_2)

{
  float fVar1;
  
  if ((float)((uint)param_2 & DAT_180b28950) < _DAT_180a68e70) {
    param_1[1] = 0.0;
    *param_1 = 0.0;
    return;
  }
  param_2 = DAT_180cf9a90 * param_2;
  *param_1 = param_2;
  if (param_2 == 0.0) {
    param_1[1] = 0.0;
    return;
  }
  fVar1 = expf(param_2);
  param_1[1] = DAT_180b26e1c / (fVar1 - DAT_180b26e1c);
  return;
}




/* FUN_18098e850 @ 0x18098e850 */

float FUN_18098e850(undefined8 param_1,float param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = DAT_180b26e1c;
  fVar1 = *(float *)(param_3 + 8);
  fVar3 = param_2;
  if (fVar1 != 0.0) {
    if (*(int *)(param_3 + 0x14) == 0) {
      if (*(float *)(param_3 + 0xc) != 0.0) {
        fVar1 = expf(*(float *)(param_3 + 0xc) * param_2);
        fVar3 = (fVar1 - DAT_180b26e1c) * *(float *)(param_3 + 0x10);
      }
    }
    else {
      fVar3 = 0.0;
      if (*(int *)(param_3 + 0x14) == 1) {
        if (fVar1 <= 0.0) {
          fVar2 = (param_2 + param_2) - DAT_180b26e1c;
          return (param_2 - (fVar2 * fVar2 * fVar2 * DAT_180b26c6c + DAT_180b26c6c)) * fVar1 +
                 param_2;
        }
        if (DAT_180b26c6c < param_2) {
          fVar1 = powf((DAT_180b26e1c - param_2) + (DAT_180b26e1c - param_2),
                       *(float *)(param_3 + 0xc));
          return fVar2 - fVar1 * DAT_180b26c6c;
        }
        fVar1 = powf(param_2 + param_2,*(float *)(param_3 + 0xc));
        return fVar1 * DAT_180b26c6c;
      }
    }
  }
  return fVar3;
}




/* FUN_18098e960 @ 0x18098e960 */

float FUN_18098e960(float *param_1,float param_2)

{
  float fVar1;
  
  if (*param_1 == 0.0) {
    return param_2;
  }
  fVar1 = expf(*param_1 * param_2);
  return (fVar1 - DAT_180b26e1c) * param_1[1];
}




/* FUN_18098e9a0 @ 0x18098e9a0 */

undefined8 FUN_18098e9a0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort local_res8 [4];
  uint local_res20 [2];
  uint local_38 [4];
  
  plVar1 = (longlong *)*param_1;
  if (*plVar1 == 0) {
    return 0x1c;
  }
  iVar5 = 0;
  if (plVar1[2] != 0) {
    local_38[0] = 0;
    uVar2 = FUN_180844ab0(*plVar1,local_38);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((ulonglong)plVar1[2] < (ulonglong)local_38[0] + 2) {
      return 0x11;
    }
  }
  uVar2 = FUN_1808441a0(*plVar1,local_res8,1,2,0);
  if ((int)uVar2 == 0) {
    uVar4 = (uint)local_res8[0];
    if ((short)local_res8[0] < 0) {
      if (*plVar1 == 0) {
        return 0x1c;
      }
      if (plVar1[2] != 0) {
        local_38[0] = 0;
        uVar2 = FUN_180844ab0(*plVar1,local_38);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if ((ulonglong)plVar1[2] < (ulonglong)local_38[0] + 2) {
          return 0x11;
        }
      }
      uVar2 = FUN_1808441a0(*plVar1,local_res8,1,2,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar4 = (uint)local_res8[0] << 0xf | uVar4 & 0x7fff;
    }
    uVar6 = uVar4 >> 1;
    iVar3 = -*(int *)((longlong)param_2 + 0xc);
    if (-*(int *)((longlong)param_2 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_2 + 0xc);
    }
    if (((int)uVar6 <= iVar3) || (uVar2 = fmod_memory_resize_10(param_2,uVar6), (int)uVar2 == 0)) {
      iVar3 = (int)param_2[1];
      if (iVar3 < (int)uVar6) {
        if (0 < (int)(uVar6 - iVar3)) {
          memset((void *)(*param_2 + (longlong)iVar3 * 8),0,(ulonglong)(uVar6 - iVar3) << 3);
        }
      }
      *(uint *)(param_2 + 1) = uVar6;
      local_res20[0] = 0;
      if (uVar4 >> 1 != 0) {
        do {
          uVar2 = FUN_180993740(param_1,local_res20[0]);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = FUN_18092ab70(*param_1,*param_2 + (longlong)iVar5 * 8);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_180993a30(param_1,local_res20);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar5 = iVar5 + 1;
          local_res20[0] = local_res20[0] & -(uVar4 & 1);
        } while (iVar5 < (int)uVar6);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_18098eba0 @ 0x18098eba0 */

undefined8 * FUN_18098eba0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  
  *(undefined4 *)(param_1 + 1) = 0xb1e55ed1;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x1b;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  puVar6 = param_1 + 4;
  *(undefined4 *)(param_1 + 2) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
  *puVar6 = puVar6;
  param_1[5] = puVar6;
  *param_1 = &PTR_FUN_180a68e78;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  puVar6 = (undefined8 *)FUN_18091bf60();
  uVar4 = puVar6[1];
  param_1[0x40] = *puVar6;
  param_1[0x41] = uVar4;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  param_1[0x61] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  return param_1;
}




/* fmod_bank_model_op_1 @ 0x18098ee40 */

void fmod_bank_model_op_1(undefined8 *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  *param_1 = &PTR_FUN_180a68e78;
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0) {
    lVar3 = param_1[0x45];
    if (lVar3 == 0) goto LAB_18098eef9;
    uVar4 = 0xb5;
  }
  else {
    if (iVar2 == 1) {
      if (param_1[0x45] != 0) {
        FUN_18081b0f0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x45],
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xe8);
      }
      goto LAB_18098eef9;
    }
    if (iVar2 != 3) goto LAB_18098eef9;
    if (param_1[0x4c] != 0) {
      fmod_bank_model_op_2();
      goto LAB_18098eef9;
    }
    if (*(int *)(param_1 + 0x47) < 1) goto LAB_18098eef9;
    lVar3 = param_1[0x46];
    uVar4 = 0xc3;
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",uVar4,1);
LAB_18098eef9:
  lVar3 = param_1[0x5c];
  if (lVar3 != 0) {
    fmod_memory_op_8_18098f210(lVar3 + 0x40);
    fmod_memory_op_8_18098f210(lVar3 + 0x30);
    FUN_18091bc50(lVar3 + 0x20);
    fmod_memory_realloc(lVar3 + 0x10);
    fmod_memory_helper_8(lVar3);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0xc9,1);
  }
  lVar3 = param_1[0x5d];
  if (lVar3 != 0) {
    fmod_memory_op_8_18098f210(lVar3 + 0x18);
    fmod_memory_helper_8(lVar3 + 8);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0xce,1);
  }
  if (param_1[0x61] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x61],
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0xd3,1);
  }
  fmod_memory_dup(param_1 + 0x5a);
  fmod_memory_realloc(param_1 + 0x58);
  fmod_memory_realloc(param_1 + 0x56);
  fmod_memory_dup(param_1 + 0x54);
  fmod_memory_dup(param_1 + 0x52);
  fmod_memory_realloc(param_1 + 0x50);
  fmod_memory_helper_8(param_1 + 0x4e);
  fmod_memory_free(param_1 + 0x3e);
  fmod_memory_free(param_1 + 0x3c);
  fmod_memory_free(param_1 + 0x3a);
  fmod_memory_free(param_1 + 0x38);
  fmod_memory_free(param_1 + 0x36);
  fmod_memory_free(param_1 + 0x34);
  fmod_memory_free(param_1 + 0x32);
  fmod_memory_free(param_1 + 0x30);
  fmod_memory_free(param_1 + 0x2e);
  fmod_memory_free(param_1 + 0x2c);
  fmod_memory_free(param_1 + 0x2a);
  fmod_memory_free(param_1 + 0x28);
  fmod_memory_free(param_1 + 0x26);
  fmod_memory_free(param_1 + 0x24);
  fmod_memory_free(param_1 + 0x22);
  fmod_memory_free(param_1 + 0x20);
  fmod_memory_free(param_1 + 0x1e);
  fmod_memory_free(param_1 + 0x1c);
  fmod_memory_free(param_1 + 0x1a);
  fmod_memory_free(param_1 + 0x18);
  fmod_memory_free(param_1 + 0x16);
  fmod_memory_free(param_1 + 0x14);
  fmod_memory_free(param_1 + 0x12);
  fmod_memory_free(param_1 + 0x10);
  fmod_memory_free(param_1 + 0xe);
  fmod_memory_free(param_1 + 0xc);
  fmod_memory_free(param_1 + 10);
  fmod_memory_free(param_1 + 8);
  fmod_memory_free(param_1 + 6);
  plVar1 = param_1 + 4;
  *(longlong *)param_1[5] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  return;
}




/* FUN_18098f1d0 @ 0x18098f1d0 */

void * FUN_18098f1d0(void *param_1,ulonglong param_2)

{
  fmod_bank_model_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_memory_op_8_18098f210 @ 0x18098f210 */

/* WARNING: Removing unreachable block (ram,0x00018098f29d) */
/* WARNING: Removing unreachable block (ram,0x00018098f2ae) */
/* WARNING: Removing unreachable block (ram,0x00018098f366) */
/* WARNING: Removing unreachable block (ram,0x00018098f2e8) */
/* WARNING: Removing unreachable block (ram,0x00018098f2f3) */
/* WARNING: Removing unreachable block (ram,0x00018098f2fb) */
/* WARNING: Removing unreachable block (ram,0x00018098f300) */

undefined8 fmod_memory_op_8_18098f210(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    iVar2 = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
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




/* FUN_18098f380 @ 0x18098f380 */

undefined8 FUN_18098f380(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_2 + 0x20))(param_1,*(undefined8 *)(param_2 + 8));
  if ((int)uVar1 == 0) {
    fmod_bank_model_op_2(param_2);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18098f3b0 @ 0x18098f3b0 */

void FUN_18098f3b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined8 param_9)

{
  int iVar1;
  undefined8 local_108;
  undefined4 local_100;
  undefined1 local_f8 [192];
  undefined4 local_38;
  undefined4 local_34;
  
  iVar1 = FUN_18098f7c0(param_1,param_2,param_4,param_5,param_6,param_7,&local_108);
  if (iVar1 == 0) {
    local_38 = param_8;
    local_34 = 1;
    fmod_system_create_sound(param_3,local_108,local_100,local_f8,param_9);
  }
  return;
}




/* fmod_bank_model_op_2 @ 0x18098f440 */

void fmod_bank_model_op_2(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x38);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 == 1) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 8),
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0x53,1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0x5f,1);
  }
  return;
}




/* FUN_18098f4b0 @ 0x18098f4b0 */

longlong FUN_18098f4b0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x38) + -1;
  if (-1 < iVar7) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(&local_28,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),&local_28,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if ((-1 < iVar3) && (lVar2 != 0)) {
            return lVar2;
          }
          break;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x48) + -1;
  if (-1 < iVar7) {
    lVar1 = *(longlong *)(param_1 + 0x40);
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(&local_28,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),&local_28,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if ((-1 < iVar3) && (lVar2 != 0)) {
            return lVar2;
          }
          break;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x58) + -1;
  if (-1 < iVar7) {
    lVar1 = *(longlong *)(param_1 + 0x50);
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(&local_28,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),&local_28,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if ((-1 < iVar3) && (lVar2 != 0)) {
            return lVar2;
          }
          break;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x68) + -1;
  if (-1 < iVar7) {
    lVar1 = *(longlong *)(param_1 + 0x60);
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(&local_28,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),&local_28,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if ((-1 < iVar3) && (lVar2 != 0)) {
            return lVar2;
          }
          break;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  local_28 = *param_2;
  uStack_20 = param_2[1];
  iVar6 = 0;
  iVar7 = *(int *)(param_1 + 0x78) + -1;
  if (-1 < iVar7) {
    lVar1 = *(longlong *)(param_1 + 0x70);
    do {
      iVar3 = (iVar7 + iVar6) / 2;
      lVar2 = *(longlong *)(lVar1 + (longlong)iVar3 * 8);
      iVar4 = memcmp(&local_28,(void *)(lVar2 + 0x10),0x10);
      if (iVar4 < 0) {
        uVar5 = 0xffffffff;
      }
      else {
        iVar4 = memcmp((void *)(lVar2 + 0x10),&local_28,0x10);
        uVar5 = (uint)(iVar4 < 0);
        if (uVar5 == 0) {
          if (iVar3 < 0) {
            return 0;
          }
          return lVar2;
        }
      }
      iVar4 = iVar3 + -1;
      if (-1 < (int)uVar5) {
        iVar6 = iVar3 + 1;
        iVar4 = iVar7;
      }
      iVar7 = iVar4;
    } while (iVar6 <= iVar7);
  }
  return 0;
}




/* FUN_18098f7c0 @ 0x18098f7c0 */

undefined8
FUN_18098f7c0(longlong *param_1,int *param_2,longlong param_3,undefined4 param_4,int param_5,
             int param_6,longlong *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = (longlong)param_5;
  if (param_5 < (int)param_1[1]) {
    *(undefined4 *)(param_7 + 1) = param_4;
    *(undefined4 *)(param_7 + 0x1e) = 0;
    memset(param_7 + 2,0,0xe0);
    *(undefined4 *)(param_7 + 2) = 0xe0;
    param_7[7] = (longlong)param_6 * 2 | 1;
    *(undefined4 *)(param_7 + 0x10) = 5;
    iVar1 = *(int *)(*param_1 + lVar5 * 8);
    *(int *)(param_7 + 3) = iVar1;
    iVar2 = *(int *)(*param_1 + 4 + lVar5 * 8);
    *(int *)((longlong)param_7 + 0x14) = iVar2;
    param_7[0x1d] = lVar5 * 0x10 + param_1[2];
    param_7[0xd] = *(longlong *)(param_2 + 0x12);
    *(undefined4 *)(param_7 + 6) = 1;
    if (param_3 != 0) {
      param_7[0x17] = param_3;
      param_7[0x11] = (longlong)fmod_bank_model_op_5;
      *(undefined4 *)(param_7 + 0x18) = 0xffffffff;
      param_7[0x12] = (longlong)fmod_bank_model_op_4;
      param_7[0x13] = (longlong)FUN_18098fec0;
      param_7[0x14] = (longlong)&LAB_18098ff40;
      *param_7 = (longlong)&DAT_180a6d643;
      return 0;
    }
    iVar3 = *param_2;
    if (iVar3 == 0) {
      *param_7 = *(longlong *)(param_2 + 2);
      return 0;
    }
    if (iVar3 - 1U < 2) {
      lVar5 = *(longlong *)(param_2 + 2);
      if ((lVar5 != 0) && (0 < param_2[4])) {
        if ((uint)param_2[4] < (uint)(iVar1 + iVar2)) {
          return 0xd;
        }
        uVar4 = 0x10000000;
        if ((*(uint *)(param_7 + 1) & 0x100) != 0) {
          uVar4 = 0x800;
        }
        *(uint *)(param_7 + 1) = *(uint *)(param_7 + 1) | uVar4;
        *param_7 = lVar5;
        return 0;
      }
    }
    else if (iVar3 == 3) {
      if (param_2[6] < 1) {
        param_7[0x17] = *(longlong *)(param_2 + 4);
        param_7[0x11] = *(longlong *)(param_2 + 8);
        param_7[0x12] = *(longlong *)(param_2 + 10);
        param_7[0x13] = *(longlong *)(param_2 + 0xc);
        param_7[0x14] = *(longlong *)(param_2 + 0xe);
        *param_7 = (longlong)&DAT_180a6d643;
        return 0;
      }
      if (*(longlong *)(param_2 + 0x10) != 0) {
        param_7[0x17] = *(longlong *)(param_2 + 0x10);
        param_7[0x11] = (longlong)&LAB_18098fa10;
        param_7[0x12] = (longlong)FUN_18098f380;
        param_7[0x13] = (longlong)&LAB_18098fcb0;
        param_7[0x14] = (longlong)&LAB_18098fd50;
        *param_7 = (longlong)&DAT_180a6d643;
        return 0;
      }
    }
  }
  return 0x1c;
}




/* FUN_18098fa00 @ 0x18098fa00 */

uint FUN_18098fa00(longlong param_1)

{
  return *(uint *)(param_1 + 0x2f8) >> 0xc & 0xffffff01;
}




/* fmod_bank_model_op_3 @ 0x18098fa20 */

ulonglong fmod_bank_model_op_3(longlong param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 local_res20;
  undefined8 in_stack_fffffffffffffed8;
  longlong local_108 [2];
  undefined1 local_f8 [120];
  undefined1 *local_80;
  code *local_78;
  undefined1 *local_70;
  undefined1 *local_68;
  undefined8 local_50;
  
  uVar4 = (uint)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  local_res20 = 0;
  uVar5 = FUN_180823570(param_2,&local_res20,0);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  iVar1 = *(int *)(param_1 + 0x220);
  if (iVar1 == 0) {
    puVar7 = *(undefined1 **)(param_1 + 0x228);
    local_108[0] = 0;
    uVar5 = fmod_sound_is_remote_url(local_res20,puVar7,0,local_108,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar8 = 0;
  }
  else if (iVar1 - 1U < 2) {
    local_108[0] = 0;
    uVar5 = FUN_1808697a0(local_res20,local_108);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x230);
    puVar7 = *(undefined1 **)(param_1 + 0x228);
  }
  else {
    if (iVar1 != 3) {
      return 0x1c;
    }
    memset(local_f8,0,0xe0);
    if (*(int *)(param_1 + 0x238) < 1) {
      local_80 = *(undefined1 **)(param_1 + 0x240);
      local_78 = *(code **)(param_1 + 0x248);
      local_70 = *(undefined1 **)(param_1 + 0x250);
      local_68 = *(undefined1 **)(param_1 + 600);
      local_50 = *(undefined8 *)(param_1 + 0x230);
    }
    else {
      if (*(longlong *)(param_1 + 0x260) == 0) {
        puVar6 = (undefined8 *)
                 FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                               "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp"
                               ,0x112,(ulonglong)uVar4 << 0x20,0,1);
        if (puVar6 == (undefined8 *)0x0) {
          return 0x26;
        }
        uVar2 = *(undefined8 *)(param_1 + 0x230);
        *puVar6 = *(undefined8 *)(param_1 + 0x228);
        puVar6[1] = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x240);
        puVar6[2] = *(undefined8 *)(param_1 + 0x238);
        puVar6[3] = uVar2;
        uVar2 = *(undefined8 *)(param_1 + 0x250);
        puVar6[4] = *(undefined8 *)(param_1 + 0x248);
        puVar6[5] = uVar2;
        puVar6[6] = *(undefined8 *)(param_1 + 600);
        *(undefined4 *)(puVar6 + 7) = 0;
        *(undefined8 **)(param_1 + 0x260) = puVar6;
        LOCK();
        *(int *)(puVar6 + 7) = *(int *)(puVar6 + 7) + 1;
        UNLOCK();
      }
      local_80 = &LAB_18098fa10;
      local_78 = FUN_18098f380;
      local_70 = &LAB_18098fcb0;
      local_68 = &LAB_18098fd50;
      local_50 = *(undefined8 *)(param_1 + 0x260);
    }
    local_108[0] = 0;
    uVar5 = fmod_sound_is_remote_url(local_res20,&DAT_180a6d643,local_f8,local_108,0);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    puVar7 = &DAT_180a6d643;
    uVar8 = 0;
  }
  lVar3 = local_108[0];
  uVar4 = fmod_file_seek(local_108[0],puVar7,uVar8,0,0);
  uVar5 = (ulonglong)uVar4;
  if (uVar4 == 0) {
    uVar5 = 0;
    *param_3 = local_108[0];
  }
  else if (lVar3 != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  }
  return uVar5;
}




/* FUN_18098fcd0 @ 0x18098fcd0 */

undefined8 FUN_18098fcd0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = FUN_18098e9a0(param_2,param_1,0);
  if ((int)uVar2 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar3 = *(int *)(param_1 + 0x1c);
    }
    if ((iVar1 <= iVar3) || (uVar2 = fmod_memory_free_2(param_1 + 0x10), (int)uVar2 == 0)) {
      iVar3 = *(int *)(param_1 + 0x18);
      if (iVar3 < iVar1) {
        memset((void *)((longlong)iVar3 * 0x10 + *(longlong *)(param_1 + 0x10)),0,
               (longlong)(iVar1 - iVar3) << 4);
      }
      *(int *)(param_1 + 0x18) = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_18098fd60 @ 0x18098fd60 */

undefined8 FUN_18098fd60(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = param_2[1];
  *(undefined8 *)(param_1 + 0x220) = *param_2;
  *(undefined8 *)(param_1 + 0x228) = uVar5;
  uVar5 = param_2[3];
  *(undefined8 *)(param_1 + 0x230) = param_2[2];
  *(undefined8 *)(param_1 + 0x238) = uVar5;
  uVar5 = param_2[5];
  *(undefined8 *)(param_1 + 0x240) = param_2[4];
  *(undefined8 *)(param_1 + 0x248) = uVar5;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar2 = *(undefined4 *)(param_2 + 7);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 0x254) = uVar1;
  *(undefined4 *)(param_1 + 600) = uVar2;
  *(undefined4 *)(param_1 + 0x25c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x44);
  uVar2 = *(undefined4 *)(param_2 + 9);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x264) = uVar1;
  *(undefined4 *)(param_1 + 0x268) = uVar2;
  *(undefined4 *)(param_1 + 0x26c) = uVar3;
  if ((*(int *)(param_1 + 0x220) == 0) && (*(longlong *)(param_1 + 0x228) != 0)) {
    lVar4 = fmod_string_copy();
    uVar5 = 0;
    *(longlong *)(param_1 + 0x228) = lVar4;
    if (lVar4 == 0) {
      uVar5 = 0x26;
    }
    return uVar5;
  }
  return 0;
}




/* fmod_bank_model_op_4 @ 0x18098fde0 */

undefined8 fmod_bank_model_op_4(undefined8 param_1)

{
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0x23f,1);
  return 0;
}




/* fmod_bank_model_op_5 @ 0x18098fe20 */

undefined8
fmod_bank_model_op_5(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_bankmodel.cpp",0x234
                         ,0,0,1);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    (**(code **)(*param_4 + 0x10))(param_4,param_2);
    *puVar1 = param_4;
    uVar2 = 0;
    *(undefined4 *)(puVar1 + 1) = 0xffffffff;
    *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
    *param_3 = puVar1;
  }
  return uVar2;
}




/* FUN_18098fec0 @ 0x18098fec0 */

ulonglong FUN_18098fec0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int *param_4)

{
  ulonglong uVar1;
  
  if (*(int *)(param_1 + 1) != *(int *)((longlong)param_1 + 0xc)) {
    uVar1 = FUN_180844720(*param_1,*(int *)((longlong)param_1 + 0xc),0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)((longlong)param_1 + 0xc);
  }
  uVar1 = FUN_1808441a0(*param_1,param_2,1,param_3,param_4);
  if ((uVar1 & 0xffffffef) == 0) {
    *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + *param_4;
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + *param_4;
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}




/* FUN_18098ff50 @ 0x18098ff50 */

undefined8 * FUN_18098ff50(undefined8 *param_1,undefined2 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xb1e55ed1;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined2 *)((longlong)param_1 + 0xe) = 0;
  *(undefined2 *)((longlong)param_1 + 0xc) = param_2;
  puVar2 = (undefined8 *)FUN_18091bf60();
  uVar1 = puVar2[1];
  param_1[2] = *puVar2;
  param_1[3] = uVar1;
  *param_1 = &PTR_FUN_180a68ec0;
  puVar2 = param_1 + 4;
  param_1[5] = 0;
  *puVar2 = puVar2;
  param_1[5] = puVar2;
  return param_1;
}




/* FUN_18098ffb0 @ 0x18098ffb0 */

undefined8 * FUN_18098ffb0(undefined8 *param_1,undefined2 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *(undefined2 *)((longlong)param_1 + 0xc) = param_2;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined2 *)((longlong)param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 1) = 0xb1e55ed1;
  uVar2 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar2;
  *param_1 = &PTR_FUN_180a68ec0;
  puVar1 = param_1 + 4;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  return param_1;
}




/* fmod_property_op_1 @ 0x18098fff0 */

void fmod_property_op_1(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *param_1 = &PTR_FUN_180a68ec0;
  plVar1 = param_1 + 4;
  while ((plVar2 = (longlong *)*plVar1, plVar2 != plVar1 || ((longlong *)param_1[5] != plVar1))) {
    plVar3 = (longlong *)0x0;
    if (plVar2 != plVar1) {
      plVar3 = plVar2;
    }
    *(undefined4 *)((longlong)plVar3 + 0x44) = 0xffffffff;
    fmod_memory_realloc(plVar3 + 4);
    fmod_memory_realloc(plVar3 + 2);
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_property.cpp",0x30,1);
  }
  *(longlong **)param_1[5] = plVar2;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  return;
}




/* fmod_property_op_2 @ 0x1809900e0 */

undefined8 * fmod_property_op_2(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 4;
  *param_1 = &PTR_FUN_180a68ec0;
  while ((plVar2 = (longlong *)*plVar1, plVar2 != plVar1 || ((longlong *)param_1[5] != plVar1))) {
    plVar3 = (longlong *)0x0;
    if (plVar2 != plVar1) {
      plVar3 = plVar2;
    }
    *(undefined4 *)((longlong)plVar3 + 0x44) = 0xffffffff;
    fmod_memory_realloc(plVar3 + 4);
    fmod_memory_realloc(plVar3 + 2);
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_property.cpp",0x30,1);
  }
  *(longlong **)param_1[5] = plVar2;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *param_1 = &PTR_FUN_180a66e40;
  *(undefined4 *)(param_1 + 1) = 0xdeadf00d;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_property_op_3 @ 0x1809901f0 */

undefined8 fmod_property_op_3(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1f;
  }
  plVar3 = *(longlong **)(param_1 + 0x20);
  plVar1 = (longlong *)(param_1 + 0x20);
  if (plVar3 != plVar1) {
    while (*(uint *)(plVar3 + 8) != param_2) {
      if ((plVar3 == plVar1) || (plVar3 = (longlong *)*plVar3, plVar3 == plVar1))
      goto LAB_18099024f;
    }
    if (plVar3 != (longlong *)0x0) goto LAB_180990313;
  }
LAB_18099024f:
  iVar6 = 0;
  plVar3 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x50,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_property.cpp",0x41,0
                         ,0,1);
  if (plVar3 == (longlong *)0x0) {
    uVar4 = 0x26;
  }
  else {
    *plVar3 = (longlong)plVar3;
    plVar3[1] = (longlong)plVar3;
    plVar3[2] = 0;
    plVar3[3] = 0;
    plVar3[4] = 0;
    plVar3[5] = 0;
    plVar5 = (longlong *)FUN_18091bf60();
    lVar2 = plVar5[1];
    plVar3[6] = *plVar5;
    plVar3[7] = lVar2;
    *(uint *)(plVar3 + 8) = param_2;
    *(undefined4 *)((longlong)plVar3 + 0x44) = 0;
    *(undefined4 *)(plVar3 + 9) = 2;
    plVar5 = (longlong *)*plVar3;
    if (plVar5 != plVar3) {
      do {
        plVar5 = (longlong *)*plVar5;
        iVar6 = iVar6 + 1;
      } while (plVar5 != plVar3);
      if (iVar6 != 0) {
        return 0x1c;
      }
    }
    for (plVar5 = (longlong *)*plVar1; plVar5 != plVar1; plVar5 = (longlong *)*plVar5) {
      if (param_2 <= *(uint *)(plVar5 + 8)) {
        if (*(uint *)(plVar5 + 8) <= param_2) {
          return 0x1f;
        }
        break;
      }
    }
    plVar3[1] = plVar5[1];
    *plVar3 = (longlong)plVar5;
    plVar5[1] = (longlong)plVar3;
    *(longlong **)plVar3[1] = plVar3;
LAB_180990313:
    *param_3 = plVar3;
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180990340 @ 0x180990340 */

ulonglong FUN_180990340(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x10))();
  if (((int)uVar2 == 0) && (cVar1 = (char)uVar2, uVar2 = uVar2 & 0xffffffff, cVar1 == '\0')) {
    uVar2 = 0x1c;
  }
  return uVar2;
}




/* FUN_180990370 @ 0x180990370 */

ulonglong FUN_180990370(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x20);
  plVar2 = (longlong *)(param_1 + 0x20);
  if (plVar1 != plVar2) {
    while ((int)plVar1[8] != param_2) {
      if ((plVar1 == plVar2) || (plVar1 = (longlong *)*plVar1, plVar1 == plVar2))
      goto LAB_180990392;
    }
    if ((plVar1 != (longlong *)0x0) && ((int)plVar1[5] != 0)) {
      return CONCAT71((int7)((ulonglong)plVar1 >> 8),1);
    }
  }
LAB_180990392:
  return (ulonglong)plVar1 & 0xffffffffffffff00;
}




/* fmod_property_op_4 @ 0x1809903b0 */

undefined8 fmod_property_op_4(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x20);
  plVar1 = (longlong *)(param_1 + 0x20);
  if (plVar2 != plVar1) {
    while ((int)plVar2[8] != param_2) {
      if (plVar2 == plVar1) {
        return 0;
      }
      plVar2 = (longlong *)*plVar2;
      if (plVar2 == plVar1) {
        return 0;
      }
    }
    if (plVar2 != (longlong *)0x0) {
      *(undefined4 *)((longlong)plVar2 + 0x44) = 0xffffffff;
      fmod_memory_realloc(plVar2 + 4);
      fmod_memory_realloc(plVar2 + 2);
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_property.cpp",0x4d,1);
    }
  }
  return 0;
}




/* FUN_180990450 @ 0x180990450 */

undefined8 * FUN_180990450(undefined8 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  puVar1 = (undefined4 *)FUN_18091bf60();
  local_18 = *puVar1;
  uStack_14 = puVar1[1];
  uStack_10 = puVar1[2];
  uStack_c = puVar1[3];
  FUN_18098ffb0(param_1,8,&local_18);
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_180a68f28;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}




/* FUN_1809904b0 @ 0x1809904b0 */

undefined8 * FUN_1809904b0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a68f28;
  if (param_1[9] != 0) {
    fmod_shadow_vca_update();
  }
  fmod_memory_realloc(param_1 + 0xb);
  fmod_memory_realloc(param_1 + 7);
  fmod_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180990520 @ 0x180990520 */

longlong FUN_180990520(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  puVar2 = (undefined8 *)FUN_18091bf60();
  uVar1 = puVar2[1];
  *(undefined8 *)(param_1 + 0x18) = *puVar2;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return param_1;
}




/* FUN_180990560 @ 0x180990560 */

undefined8 * FUN_180990560(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_18098ff50(param_1,0x15);
  *param_1 = &PTR_FUN_180a68f60;
  puVar1 = param_1 + 6;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[7] = puVar1;
  param_1[8] = 0x42c80000;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 5;
  return param_1;
}




/* fmod_snapshot_model_op_1 @ 0x1809905b0 */

undefined8 * fmod_snapshot_model_op_1(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = &PTR_FUN_180a68f60;
  plVar1 = param_1 + 6;
  do {
    plVar2 = (longlong *)*plVar1;
    if (plVar2 == plVar1) {
      if ((longlong *)param_1[7] == plVar1) {
        plVar1 = param_1 + 6;
        *(longlong *)param_1[7] = *plVar1;
        *(undefined8 *)(*plVar1 + 8) = param_1[7];
        param_1[7] = plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong **)param_1[7] = plVar1;
        *(undefined8 *)(*plVar1 + 8) = param_1[7];
        param_1[7] = plVar1;
        *plVar1 = (longlong)plVar1;
        fmod_property_op_1(param_1);
        if ((param_2 & 1) != 0) {
          free(param_1);
        }
        return param_1;
      }
      if (plVar2 != plVar1) goto LAB_1809905e5;
    }
    else {
LAB_1809905e5:
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_snapshotmodel.cpp",0x2d,1);
  } while( true );
}




/* FUN_1809906b0 @ 0x1809906b0 */

undefined8 * FUN_1809906b0(longlong param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  do {
    if (puVar1 == (undefined8 *)(param_1 + 0x30)) {
      return (undefined8 *)0x0;
    }
    if ((puVar1[3] == *param_2) && (puVar1[4] == param_2[1])) {
      if (*(int *)(puVar1 + 5) == param_3) {
        return puVar1;
      }
      if (puVar1 == (undefined8 *)(param_1 + 0x30)) {
        return (undefined8 *)0x0;
      }
    }
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}




/* FUN_1809907a0 @ 0x1809907a0 */

undefined8
FUN_1809907a0(longlong *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
             byte param_5)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 == 0) {
    fmod_instrument_model_op_1(param_1,0x20);
    puVar4 = (undefined4 *)*param_1;
  }
  else {
    fmod_instrument_model_op_1(param_1,uVar1 + 0x28);
    lVar2 = *param_1;
    *(undefined4 *)((ulonglong)uVar1 + lVar2) = 0x1002;
    puVar4 = (undefined4 *)(lVar2 + 4 + (ulonglong)uVar1);
    puVar4[8] = 0x30;
  }
  *puVar4 = 0x11;
  uVar3 = param_2[1];
  *(undefined8 *)(puVar4 + 1) = *param_2;
  *(undefined8 *)(puVar4 + 3) = uVar3;
  puVar4[6] = param_3;
  puVar4[5] = ((param_5 ^ 1) + 0x28) * 0x200 | 0x20;
  puVar4[7] = param_4;
  return 0;
}




/* FUN_180990850 @ 0x180990850 */

undefined8 FUN_180990850(longlong param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 8);
  switch(*puVar1 & 0xff) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0x12:
  case 0x30:
    *(uint **)(param_1 + 8) = puVar1 + 1;
    return 0;
  default:
    *(undefined8 *)(param_1 + 8) = 0;
    return 0;
  case 0x10:
    *(uint **)(param_1 + 8) = puVar1 + 2;
    return 0;
  case 0x11:
    *(uint **)(param_1 + 8) = puVar1 + 5;
    return 0;
  case 0x20:
    *(uint **)(param_1 + 8) = puVar1 + 3;
    return 0;
  }
}




/* FUN_180990900 @ 0x180990900 */

ulonglong FUN_180990900(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  if ((*(ushort *)(param_1 + 0xe) & 0x3fff) != 0) {
    return CONCAT71(0x3f,(*(ushort *)(param_2 + 0xe) & 0x3fff) != 0);
  }
  return 0x3f01;
}




/* FUN_180990920 @ 0x180990920 */

void FUN_180990920(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *local_18;
  undefined8 local_10;
  
  local_10 = *param_1;
  local_18 = param_1;
  FUN_180990950(param_2,&local_18);
  return;
}




/* FUN_180990950 @ 0x180990950 */

ulonglong FUN_180990950(longlong param_1,undefined8 *param_2)

{
  char cVar1;
  uint *puVar2;
  byte bVar3;
  uint *puVar4;
  ulonglong uVar5;
  uint uVar6;
  bool bVar7;
  byte local_res10 [8];
  undefined1 local_res18 [8];
  undefined4 local_res20 [2];
  
  local_res20[0] = 0;
LAB_180990975:
  local_res10[0] = 1;
LAB_180990980:
  do {
    bVar3 = local_res10[0];
    puVar2 = (uint *)param_2[1];
    puVar4 = *(uint **)*param_2;
    if ((puVar2 < puVar4) ||
       ((uint *)((ulonglong)*(uint *)((undefined8 *)*param_2 + 1) + (longlong)puVar4) <= puVar2)) {
LAB_180990b25:
      return (ulonglong)bVar3;
    }
    uVar6 = *puVar2 & 0xf0;
    if (uVar6 != 0) {
      uVar5 = (ulonglong)(uVar6 - 0x10);
      if ((uVar6 - 0x10 & 0xffffffef) != 0) {
        if (uVar6 != 0x30) {
LAB_180990b39:
          return uVar5 & 0xffffffffffffff00;
        }
        FUN_180990850(param_2);
        goto LAB_180990b25;
      }
      FUN_180990ba0(param_1,param_2,local_res20,local_res10,local_res18);
      goto LAB_180990980;
    }
    switch((char)*puVar2) {
    case '\0':
    case '\x01':
    case '\x02':
    case '\x03':
    case '\x12':
    case '0':
      puVar4 = puVar2 + 1;
      break;
    default:
      puVar4 = (uint *)0x0;
      break;
    case '\x10':
      puVar4 = puVar2 + 2;
      break;
    case '\x11':
      puVar4 = puVar2 + 5;
      break;
    case ' ':
      puVar4 = puVar2 + 3;
    }
    param_2[1] = puVar4;
    uVar5 = (ulonglong)puVar4 & 0xffffffffffffff00;
    cVar1 = (char)*puVar2;
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        uVar5 = CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
      }
      else if (cVar1 == '\x02') {
        uVar5 = FUN_180990950(param_1,param_2);
      }
      else if (cVar1 == '\x03') {
        uVar5 = (ulonglong)
                (CONCAT31((uint3)(*(uint *)(param_1 + 0x2d8) >> 0x17),
                          (char)(*(uint *)(param_1 + 0x2d8) >> 0xf)) & 0xffffff01);
      }
    }
    uVar6 = *puVar2 & 0xff00;
    local_res10[0] = (byte)uVar5;
    if (0x1200 < uVar6) {
      if (uVar6 == 0x1300) {
        if (bVar3 == 0) goto LAB_180990975;
joined_r0x000180990b0b:
        if (local_res10[0] == 0) goto LAB_180990975;
      }
      else {
        if (uVar6 != 0x1400) {
          if ((uVar6 != 0x1500) && (uVar6 != 0x1600)) goto LAB_180990b39;
          local_res10[0] = bVar3 == local_res10[0];
          goto LAB_180990980;
        }
        if (bVar3 == 0) goto joined_r0x000180990b0b;
      }
LAB_180990b11:
      local_res10[0] = 0;
      goto LAB_180990980;
    }
    if (uVar6 == 0x1200) {
      local_res10[0] = bVar3 != local_res10[0];
    }
    else if (uVar6 != 0) {
      if (uVar6 == 0x100) {
        local_res10[0] = local_res10[0] ^ 1;
      }
      else {
        if (uVar6 == 0x1000) {
          if ((bVar3 == 0) || (local_res10[0] == 0)) goto LAB_180990b11;
          goto LAB_180990975;
        }
        if (uVar6 != 0x1100) goto LAB_180990b39;
        if ((bVar3 != 0) || (bVar7 = local_res10[0] != 0, local_res10[0] = bVar3, bVar7))
        goto LAB_180990975;
      }
    }
  } while( true );
}




/* FUN_180990ba0 @ 0x180990ba0 */

void FUN_180990ba0(undefined8 param_1,undefined8 *param_2,float *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  float fVar1;
  uint *puVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  float fVar8;
  undefined1 local_res10 [8];
  undefined1 local_38 [4];
  float local_34 [7];
  
  puVar2 = (uint *)param_2[1];
  FUN_180990850(param_2);
  local_34[0] = 0.0;
  uVar5 = *puVar2 & 0xff;
  uVar7 = *puVar2 & 0xff00;
  if (uVar5 == 0x10) {
    local_34[0] = (float)puVar2[1];
  }
  else if (uVar5 == 0x11) {
    lVar4 = FUN_180957670(param_1,puVar2 + 1);
    if (lVar4 != 0) {
      local_34[0] = *(float *)(lVar4 + 0x28);
    }
  }
  else if (uVar5 == 0x12) {
    pcVar6 = (char *)param_2[1];
    local_res10[0] = 1;
    local_38[0] = 0;
    local_34[0] = 0.0;
    do {
      pcVar3 = *(char **)*param_2;
      if ((pcVar6 < pcVar3) || (pcVar3 + *(uint *)((undefined8 *)*param_2 + 1) <= pcVar6)) break;
      FUN_180990ba0(param_1,param_2,local_34,local_38,local_res10);
      pcVar6 = (char *)param_2[1];
    } while (*pcVar6 != '0');
  }
  else if (uVar5 == 0x20) {
    fVar8 = (float)puVar2[1];
    local_34[0] = (float)puVar2[2];
    if (uVar7 == 0x4000) {
      fVar1 = *param_3;
      if ((fVar8 <= fVar1) && (fVar8 = fVar1, local_34[0] <= fVar1)) {
        fVar8 = local_34[0];
      }
      *param_3 = fVar8;
      return;
    }
    if (uVar7 == 0x5000) {
      *param_5 = 0;
      if ((fVar8 <= *param_3) && (*param_3 <= local_34[0])) {
        *param_4 = 1;
        return;
      }
      goto LAB_180990e42;
    }
    if (uVar7 == 0x5100) {
      *param_5 = 0;
      if ((*param_3 < fVar8) || (local_34[0] < *param_3)) {
LAB_180990caf:
        *param_4 = 1;
        return;
      }
LAB_180990c63:
      *param_4 = 0;
      return;
    }
    if (uVar7 == 0x5200) {
      *param_5 = 0;
      if ((fVar8 <= *param_3) && (*param_3 < local_34[0])) {
        *param_4 = 1;
        return;
      }
      goto LAB_180990e42;
    }
    if (uVar7 == 0x5300) {
      *param_5 = 0;
      if ((*param_3 < fVar8) || (local_34[0] <= *param_3)) goto LAB_180990caf;
      goto LAB_180990c63;
    }
  }
  if (uVar7 == 0) {
    *param_3 = local_34[0];
    *param_5 = 1;
    return;
  }
  uVar5 = *puVar2 & 0xff00;
  if (0x2500 < uVar5) {
    if (uVar5 == 0x3000) {
      local_34[0] = local_34[0] + *param_3;
    }
    else {
      if (uVar5 == 0x3100) {
        *param_3 = *param_3 - local_34[0];
        return;
      }
      if (uVar5 != 0x3200) {
        if (uVar5 == 0x3300) {
          fVar8 = *param_3;
          if (local_34[0] <= *param_3) {
            fVar8 = local_34[0];
          }
          *param_3 = fVar8;
          return;
        }
        if (uVar5 != 0x3400) {
          return;
        }
        fVar8 = *param_3;
        if (*param_3 <= local_34[0]) {
          fVar8 = local_34[0];
        }
        *param_3 = fVar8;
        return;
      }
      local_34[0] = local_34[0] * *param_3;
    }
    *param_3 = local_34[0];
    return;
  }
  if (uVar5 == 0x2500) {
    *param_5 = 0;
    *param_4 = *param_3 <= local_34[0];
    return;
  }
  if (uVar5 == 0x2000) {
    *param_5 = 0;
    if (local_34[0] != *param_3) goto LAB_180990e42;
  }
  else {
    if (uVar5 != 0x2100) {
      if (uVar5 == 0x2200) {
        *param_5 = 0;
        *param_4 = local_34[0] < *param_3;
        return;
      }
      if (uVar5 != 0x2300) {
        if (uVar5 != 0x2400) {
          return;
        }
        *param_5 = 0;
        *param_4 = *param_3 <= local_34[0] && local_34[0] != *param_3;
        return;
      }
      *param_5 = 0;
      *param_4 = local_34[0] < *param_3 || local_34[0] == *param_3;
      return;
    }
    *param_5 = 0;
    if (local_34[0] == *param_3) {
LAB_180990e42:
      *param_4 = 0;
      return;
    }
  }
  *param_4 = 1;
  return;
}




/* fmod_instrument_model_op_1 @ 0x180991180 */

undefined8 fmod_instrument_model_op_1(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  void *_Dst;
  uint uVar2;
  
  _Dst = (void *)0x0;
  uVar2 = (uint)param_2;
  if (uVar2 != 0) {
    _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                                 "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_instrumentmodel.cpp"
                                 ,0xd7,0,0,1);
    if (((_Dst != (void *)0x0) && (uVar1 = *(uint *)(param_1 + 1), uVar1 != 0)) && (uVar1 < uVar2))
    {
      memcpy(_Dst,(void *)*param_1,(ulonglong)uVar1);
    }
  }
  if (*(int *)(param_1 + 1) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_instrumentmodel.cpp",0xe0,1
                 );
  }
  *param_1 = _Dst;
  *(uint *)(param_1 + 1) = uVar2;
  return 0;
}




/* FUN_180991380 @ 0x180991380 */

undefined8 FUN_180991380(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  if (*(longlong *)(param_2 + 0x30) == 0) {
    return 0x1c;
  }
  plVar1 = (longlong *)(param_1 + 0x40);
  if (0 < *(int *)(param_1 + 0x48)) {
    lVar6 = 0;
    plVar2 = (longlong *)*plVar1;
    do {
      if (*(longlong *)(param_2 + 0x30) == *plVar2) {
        return 0x1c;
      }
      lVar6 = lVar6 + 1;
      plVar2 = plVar2 + 2;
    } while (lVar6 < *(int *)(param_1 + 0x48));
  }
  iVar5 = *(int *)(param_1 + 0x48) + 1;
  iVar7 = -*(int *)(param_1 + 0x4c);
  if (-*(int *)(param_1 + 0x4c) < 0) {
    iVar7 = *(int *)(param_1 + 0x4c);
  }
  if (iVar7 < iVar5) {
    iVar8 = (int)((float)iVar7 * DAT_180b26f2c);
    iVar7 = iVar5;
    if (iVar5 <= iVar8) {
      iVar7 = iVar8;
    }
    if (iVar7 < 4) {
      iVar8 = 4;
    }
    else if (iVar8 < iVar5) {
      iVar8 = iVar5;
    }
    uVar3 = FUN_1808afc30(plVar1,iVar8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  puVar4 = (undefined8 *)((longlong)*(int *)(param_1 + 0x48) * 0x10 + *plVar1);
  *puVar4 = *(undefined8 *)(param_2 + 0x30);
  puVar4[1] = uVar3;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return 0;
}




/* FUN_180991460 @ 0x180991460 */

undefined8 FUN_180991460(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 0x40);
  if (puVar1 == (undefined8 *)0x0) {
    if (*(int *)(param_1 + 0x38) < 1) {
      puVar3 = &DAT_180a6d643;
    }
    else {
      puVar3 = *(undefined1 **)(param_1 + 0x30);
    }
    uVar2 = FUN_180929f50(param_2,puVar3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  else {
    uVar2 = (**(code **)*puVar1)(puVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809914b0 @ 0x1809914b0 */

undefined8 FUN_1809914b0(longlong *param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  
  plVar3 = (longlong *)(**(code **)(*param_1 + 8))();
  if ((plVar3 == (longlong *)0x0) || (*plVar3 != param_2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iVar6 = (int)param_1[9];
  iVar2 = 0;
  if (0 < iVar6) {
    lVar5 = 0;
    plVar3 = (longlong *)param_1[8];
    do {
      if (*plVar3 == param_2) {
        if ((iVar2 < 0) || (iVar6 <= iVar2)) {
          return 0x1c;
        }
        iVar6 = (iVar6 - iVar2) + -1;
        if (0 < iVar6) {
          lVar5 = (longlong)iVar6;
          plVar3 = (longlong *)param_1[8] + (longlong)iVar2 * 2;
          if (0 < iVar6) {
            do {
              *(int *)plVar3 = (int)plVar3[2];
              *(undefined4 *)((longlong)plVar3 + 4) = *(undefined4 *)((longlong)plVar3 + 0x14);
              *(int *)(plVar3 + 1) = (int)plVar3[3];
              *(undefined4 *)((longlong)plVar3 + 0xc) = *(undefined4 *)((longlong)plVar3 + 0x1c);
              lVar5 = lVar5 + -1;
              plVar3 = plVar3 + 2;
            } while (lVar5 != 0);
          }
        }
        *(int *)(param_1 + 9) = (int)param_1[9] + -1;
        break;
      }
      iVar2 = iVar2 + 1;
      lVar5 = lVar5 + 1;
      plVar3 = plVar3 + 2;
    } while (lVar5 < iVar6);
  }
  if (param_1[6] == param_2) {
    param_1[6] = 0;
  }
  plVar3 = (longlong *)param_1[4];
  if ((plVar3 != (longlong *)0x0) && (bVar1)) {
                    /* WARNING: Could not recover jumptable at 0x000180991532. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*plVar3 + 0x50))(plVar3,*(undefined4 *)(param_2 + 0x220));
    return uVar4;
  }
  return 0;
}




/* FUN_180991840 @ 0x180991840 */

void FUN_180991840(longlong param_1)

{
  FUN_18098e7e0(param_1 + 0x7c,*(undefined4 *)(param_1 + 0x70));
  FUN_18098e7e0(param_1 + 0x84,*(undefined4 *)(param_1 + 0x74));
  FUN_18098e7e0(param_1 + 0x8c,*(undefined4 *)(param_1 + 0x78));
  return;
}




/* FUN_180991a40 @ 0x180991a40 */

void FUN_180991a40(longlong param_1,int param_2,undefined4 param_3)

{
  FUN_18098e960(param_1 + (longlong)param_2 * 8 + 0x7c,param_3);
  return;
}




/* FUN_180991a60 @ 0x180991a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180991a60(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = (**(code **)(*param_1 + 0x118))(param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_38);
  }
  return lVar1;
}




/* FUN_180991ac0 @ 0x180991ac0 */

undefined8 * FUN_180991ac0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  
  FUN_18098ff50(param_1,0x14);
  *param_1 = &PTR_FUN_180a69030;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *(undefined4 *)(param_1 + 6) = *puVar6;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 7) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *(undefined4 *)(param_1 + 8) = *puVar6;
  *(undefined4 *)((longlong)param_1 + 0x44) = uVar2;
  *(undefined4 *)(param_1 + 9) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar4;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *(undefined4 *)(param_1 + 10) = *puVar6;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0xb) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x5c) = uVar4;
  puVar7 = (undefined8 *)FUN_18091bf60();
  uVar5 = puVar7[1];
  puVar1 = param_1 + 0x16;
  param_1[0xc] = *puVar7;
  param_1[0xd] = uVar5;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  puVar1 = param_1 + 0x18;
  param_1[0x19] = 0;
  *puVar1 = puVar1;
  param_1[0x19] = puVar1;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x20;
  *(undefined8 *)((longlong)param_1 + 0xdc) = 0x80;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0;
  param_1[0x1d] = 1;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  return param_1;
}




/* fmod_event_model_op_1 @ 0x180991bb0 */

void fmod_event_model_op_1(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  *param_1 = &PTR_FUN_180a69030;
  plVar2 = param_1 + 0x16;
  while ((plVar3 = (longlong *)*plVar2, plVar3 != plVar2 || ((longlong *)param_1[0x17] != plVar2)))
  {
    if (plVar3 == plVar2) {
      plVar3 = (longlong *)0x0;
    }
    plVar4 = plVar2;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3;
    }
    FUN_18091bc50(plVar4 + 2);
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_eventmodel.cpp",0x49,1);
  }
  plVar2 = param_1 + 0x18;
  while ((plVar3 = (longlong *)*plVar2, plVar3 != plVar2 || ((longlong *)param_1[0x19] != plVar2)))
  {
    if (plVar3 == plVar2) {
      plVar3 = (longlong *)0x0;
    }
    plVar4 = plVar2;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3;
    }
    FUN_18091bc50(plVar4 + 4);
    FUN_18091bc50(plVar4 + 2);
    *(longlong *)plVar4[1] = *plVar4;
    *(longlong *)(*plVar4 + 8) = plVar4[1];
    plVar4[1] = (longlong)plVar4;
    *plVar4 = (longlong)plVar4;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_eventmodel.cpp",0x4d,1);
  }
  lVar1 = param_1[0x1a];
  if ((lVar1 != 0) && ((*(uint *)(param_1 + 0x1f) >> 7 & 1) == 0)) {
    fmod_memory_op_9_1809922f0(lVar1,0);
    fmod_memory_free(lVar1 + 0x20);
    fmod_memory_free(lVar1 + 0x10);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_eventmodel.cpp",0x51,1);
  }
  plVar3 = (longlong *)*plVar2;
  plVar4 = plVar3;
  while (plVar3 != plVar2) {
    if (plVar4 != plVar2) {
      plVar3 = (longlong *)*plVar4;
      *(longlong **)plVar4[1] = plVar3;
      *(longlong *)(*plVar4 + 8) = plVar4[1];
      plVar4[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      plVar4 = plVar3;
    }
  }
  plVar3 = param_1 + 0x16;
  *(longlong *)param_1[0x19] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0x19];
  param_1[0x19] = plVar2;
  *plVar2 = (longlong)plVar2;
  *(longlong **)param_1[0x19] = plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0x19];
  param_1[0x19] = plVar2;
  *plVar2 = (longlong)plVar2;
  plVar2 = (longlong *)*plVar3;
  plVar4 = plVar2;
  while (plVar2 != plVar3) {
    if (plVar4 != plVar3) {
      plVar2 = (longlong *)*plVar4;
      *(longlong **)plVar4[1] = plVar2;
      *(longlong *)(*plVar4 + 8) = plVar4[1];
      plVar4[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      plVar4 = plVar2;
    }
  }
  *(longlong *)param_1[0x17] = *plVar3;
  *(undefined8 *)(*plVar3 + 8) = param_1[0x17];
  param_1[0x17] = plVar3;
  *plVar3 = (longlong)plVar3;
  *(longlong **)param_1[0x17] = plVar3;
  *(undefined8 *)(*plVar3 + 8) = param_1[0x17];
  param_1[0x17] = plVar3;
  *plVar3 = (longlong)plVar3;
  fmod_memory_realloc(param_1 + 0x14);
  fmod_memory_helper_8(param_1 + 0x12);
  fmod_memory_realloc(param_1 + 0x10);
  fmod_memory_realloc(param_1 + 0xe);
  fmod_property_op_1(param_1);
  return;
}




/* FUN_180991e50 @ 0x180991e50 */

void * FUN_180991e50(void *param_1,ulonglong param_2)

{
  fmod_event_model_op_1();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_event_model_op_2 @ 0x180991e90 */

undefined8 fmod_event_model_op_2(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  
  if (*(longlong *)(param_1 + 0xd0) != 0) {
    return 0x1c;
  }
  puVar1 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x68,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_eventmodel.cpp",0x33
                         ,0,0,1);
  if (puVar1 == (undefined8 *)0x0) {
    return 0x26;
  }
  puVar1[1] = param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *puVar1 = 0;
  puVar1[6] = DAT_180cf9a98;
  puVar1[7] = 0;
  puVar1[8] = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  puVar1[10] = param_2;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  *(undefined8 **)(param_1 + 0xd0) = puVar1;
  if ((*(uint *)(param_1 + 0xf8) >> 6 & 1) != 0) {
    uVar2 = *(uint *)(param_1 + 0xf8) >> 5 & 1;
    *(uint *)((longlong)puVar1 + 4) =
         ~((uVar2 ^ 1) << 2) & (uVar2 * 4 | *(uint *)((longlong)puVar1 + 4)) | 8;
  }
  if ((*(uint *)(param_1 + 0xf8) >> 10 & 1) != 0) {
    uVar2 = *(uint *)(param_1 + 0xf8) >> 9 & 1;
    *(uint *)(*(longlong *)(param_1 + 0xd0) + 4) =
         ~((uVar2 ^ 1) << 4) & (uVar2 << 4 | *(uint *)(*(longlong *)(param_1 + 0xd0) + 4)) | 0x20;
  }
  if ((*(uint *)(param_1 + 0xf8) >> 0xc & 1) != 0) {
    uVar2 = *(uint *)(param_1 + 0xf8) >> 0xb & 1;
    *(uint *)(*(longlong *)(param_1 + 0xd0) + 4) =
         ~((uVar2 ^ 1) << 6) & (uVar2 << 6 | *(uint *)(*(longlong *)(param_1 + 0xd0) + 4)) | 0x80;
  }
  return 0;
}




/* FUN_180992010 @ 0x180992010 */

int FUN_180992010(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined **local_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  char local_18;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    return 0x1c;
  }
  local_68 = &PTR_LAB_180a690a0;
  local_50 = param_1 + 0x10;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0xffffffff;
  local_1c = 0;
  local_18 = '\0';
  local_48 = 1;
  local_60 = param_4;
  local_58 = param_3;
  iVar1 = FUN_180992d00(&local_68);
  if (iVar1 == 0) {
    uVar2 = 2;
    if (local_18 != '\0') {
      uVar2 = 0;
    }
    *(uint *)(param_1 + 4) = (-(uint)(local_18 != '\0') & 2 | *(uint *)(param_1 + 4) | 1) & ~uVar2;
    iVar1 = 0;
  }
  iVar3 = fmod_memory_alloc(&local_40);
  if (iVar3 == 0) {
    iVar3 = FUN_1808aed20(&local_30);
    if (iVar3 == 0) {
      local_20 = 0xffffffff;
      local_1c = 0;
    }
  }
  FUN_1808aed20(&local_30);
  fmod_memory_alloc(&local_40);
  return iVar1;
}




/* FUN_180992120 @ 0x180992120 */

int FUN_180992120(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x60) < 1) {
      iVar1 = 0x1c;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x60) + -1;
      *(int *)(param_1 + 0x60) = iVar1;
      if (*(int *)(param_1 + 100) + *(int *)(param_1 + 0x58) + iVar1 == 0) {
        iVar1 = fmod_memory_op_9_1809922f0(param_1,0);
        if (iVar1 != 0) goto LAB_180992179;
      }
      iVar1 = 0;
    }
  }
LAB_180992179:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180992190 @ 0x180992190 */

int FUN_180992190(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  if (*(int *)(param_1 + 0x58) < 1) {
    return 0x1c;
  }
  iVar1 = *(int *)(param_1 + 0x58) + -1;
  *(int *)(param_1 + 0x58) = iVar1;
  if (*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) + iVar1 != 0) {
    return 0;
  }
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if (((iVar1 == 0) && (iVar1 = fmod_memory_op_9_1809922f0(param_1,0), iVar1 == 0)) &&
     (iVar1 = FUN_18097f5d0(*(undefined8 *)(param_1 + 0x50)), iVar1 == 0)) {
    FUN_180981280(&local_res8);
    return 0;
  }
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180992230 @ 0x180992230 */

undefined8 FUN_180992230(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 < 0) {
    return 0x1c;
  }
  if (iVar1 == 0) {
    return 0x4c;
  }
  *(int *)(param_1 + 0x5c) = iVar1 + -1;
  return 0;
}




/* FUN_180992250 @ 0x180992250 */

int FUN_180992250(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 100) < 1) {
      iVar1 = 0x1c;
    }
    else {
      iVar1 = *(int *)(param_1 + 100) + -1;
      *(int *)(param_1 + 100) = iVar1;
      if (*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58) + iVar1 == 0) {
        iVar1 = fmod_memory_op_9_1809922f0(param_1,1);
        if (iVar1 != 0) goto LAB_1809922a9;
      }
      iVar1 = 0;
    }
  }
LAB_1809922a9:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_1809922c0 @ 0x1809922c0 */

int FUN_1809922c0(longlong param_1)

{
  int iVar1;
  
  if (((*(uint *)(*(longlong *)(param_1 + 0xd0) + 4) >> 1 & 1) != 0) &&
     ((iVar1 = *(int *)(param_1 + 0xe4), iVar1 == 0 || (iVar1 == 1)))) {
    return 2;
  }
  return *(int *)(param_1 + 0xe4);
}




/* fmod_memory_op_9_1809922f0 @ 0x1809922f0 */

/* WARNING: Removing unreachable block (ram,0x0001809923d9) */
/* WARNING: Removing unreachable block (ram,0x0001809923ef) */
/* WARNING: Removing unreachable block (ram,0x000180992426) */
/* WARNING: Removing unreachable block (ram,0x00018099242e) */

undefined8 fmod_memory_op_9_1809922f0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar4 = 0;
  uVar6 = uVar4;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      uVar3 = FUN_1809cd5a0(*(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x10)));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 8;
      uVar6 = (ulonglong)uVar5;
    } while ((int)uVar5 < *(int *)(param_1 + 0x18));
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < *(int *)(param_1 + 0x18)) goto LAB_18099247c;
    if ((0 < iVar1) && (*(longlong *)(param_1 + 0x10) != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x10),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 0) {
    memset((void *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar1 * 8),0,(longlong)-iVar1 << 3);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar1 = -*(int *)(param_1 + 0x1c);
  if (-*(int *)(param_1 + 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)(param_1 + 0x1c)) && (*(longlong *)(param_1 + 0x10) != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x10),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
LAB_18099247c:
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}




/* FUN_1809924a0 @ 0x1809924a0 */

undefined4 FUN_1809924a0(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}




/* FUN_180992500 @ 0x180992500 */

undefined8 FUN_180992500(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int local_res10 [2];
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x1c;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while( true ) {
    if ((puVar2 < *(undefined8 **)(param_1 + 0x10)) ||
       (*(undefined8 **)(param_1 + 0x10) + *(int *)(param_1 + 0x18) <= puVar2)) {
      *param_2 = 3;
      return 0;
    }
    iVar1 = FUN_1809ccb20(*puVar2,local_res10);
    if ((iVar1 != 0) || (local_res10[0] == 4)) break;
    if (local_res10[0] == 2) {
      *param_2 = 2;
      return 0;
    }
    puVar2 = puVar2 + 1;
  }
  *param_2 = 4;
  return 0;
}




/* FUN_1809925c0 @ 0x1809925c0 */

int FUN_1809925c0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  void *_Dst;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined **local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  char local_38;
  
  if (0 < *(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58)) {
    uVar7 = 0;
    plVar1 = (longlong *)(param_1 + 0x10);
    uVar8 = uVar7;
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        iVar6 = (int)uVar7;
        lVar2 = *(longlong *)(*(longlong *)(uVar8 + *plVar1) + 8);
        cVar3 = FUN_1809a8ef0(param_2,lVar2);
        if (cVar3 != '\0') {
          FUN_1809cd5a0(*(undefined8 *)(lVar2 + 0x20),0);
          if ((-1 < iVar6) && (iVar6 < *(int *)(param_1 + 0x18))) {
            iVar5 = (*(int *)(param_1 + 0x18) - iVar6) + -1;
            if (0 < iVar5) {
              _Dst = (void *)(*plVar1 + (longlong)iVar6 * 8);
              memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar5 << 3);
            }
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
          }
          iVar6 = iVar6 + -1;
          uVar8 = uVar8 - 8;
        }
        uVar7 = (ulonglong)(iVar6 + 1U);
        uVar8 = uVar8 + 8;
      } while ((int)(iVar6 + 1U) < *(int *)(param_1 + 0x18));
    }
    if ((*(byte *)(param_1 + 4) & 1) != 0) {
      local_88 = &PTR_LAB_180a690a0;
      local_80 = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800);
      local_78 = *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x90);
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0xffffffff;
      local_3c = 0;
      local_38 = '\0';
      local_68 = 3;
      local_70 = plVar1;
      iVar6 = FUN_180992d00(&local_88,*(undefined8 *)(param_1 + 8));
      if (iVar6 != 0) {
        iVar5 = fmod_memory_alloc(&local_60);
        if ((iVar5 == 0) && (iVar5 = FUN_1808aed20(&local_50), iVar5 == 0)) {
          local_40 = 0xffffffff;
          local_3c = 0;
        }
        FUN_1808aed20(&local_50);
        fmod_memory_alloc(&local_60);
        return iVar6;
      }
      uVar9 = *(uint *)(param_1 + 4) >> 1;
      uVar4 = 2;
      if ((uVar9 & 1) != 0 || local_38 != '\0') {
        uVar4 = 0;
      }
      *(uint *)(param_1 + 4) =
           (-(uint)((uVar9 & 1) != 0 || local_38 != '\0') & 2 | *(uint *)(param_1 + 4)) & ~uVar4;
      iVar6 = fmod_memory_alloc(&local_60);
      if ((iVar6 == 0) && (iVar6 = FUN_1808aed20(&local_50), iVar6 == 0)) {
        local_40 = 0xffffffff;
        local_3c = 0;
      }
      FUN_1808aed20(&local_50);
      fmod_memory_alloc(&local_60);
    }
  }
  return 0;
}




/* FUN_1809927c0 @ 0x1809927c0 */

undefined8 FUN_1809927c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_res8;
  undefined8 local_res10;
  
  lVar1 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 8) = param_2;
  uVar9 = 0;
  uVar5 = *(uint *)(param_2 + 0xf8) >> 3;
  if (((byte)(*(uint *)(lVar1 + 0xf8) >> 3) & 1) != ((byte)uVar5 & 1)) {
    if ((uVar5 & 1) == 0) {
      local_res10 = 0;
      iVar2 = FUN_180981230(&local_res10,*(undefined8 *)(param_1 + 0x50));
      if (((iVar2 == 0) && (0 < *(int *)(param_1 + 0x60))) &&
         (iVar2 = *(int *)(param_1 + 0x60) + -1, *(int *)(param_1 + 0x60) = iVar2,
         *(int *)(param_1 + 100) + *(int *)(param_1 + 0x58) + iVar2 == 0)) {
        fmod_memory_op_9_1809922f0(param_1,0);
      }
      puVar7 = &local_res10;
    }
    else {
      local_res8 = 0;
      iVar2 = FUN_180981230(&local_res8);
      if ((iVar2 == 0) &&
         (iVar2 = *(int *)(param_1 + 0x60) + 1, *(int *)(param_1 + 0x60) = iVar2,
         *(int *)(param_1 + 100) + *(int *)(param_1 + 0x58) + iVar2 == 1)) {
        FUN_180992010(param_1,*(undefined8 *)(param_1 + 8),
                      *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x90),
                      *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800));
      }
      puVar7 = &local_res8;
    }
    FUN_180981280(puVar7);
  }
  uVar10 = uVar9;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      uVar4 = FUN_18095df40(*(undefined8 *)(uVar9 + *(longlong *)(param_1 + 0x20)),param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar5 = (int)uVar10 + 1;
      uVar9 = uVar9 + 8;
      uVar10 = (ulonglong)uVar5;
    } while ((int)uVar5 < *(int *)(param_1 + 0x28));
  }
  uVar5 = *(uint *)(param_2 + 0xf8);
  uVar3 = uVar5 >> 5 & 1;
  uVar6 = uVar5 >> 6 & 1;
  uVar8 = uVar5 >> 9 & 1;
  uVar11 = uVar5 >> 10 & 1;
  uVar12 = uVar5 >> 0xb & 1;
  uVar5 = uVar5 >> 0xc & 1;
  *(uint *)(param_1 + 4) =
       ((((((uVar3 * 4 | *(uint *)(param_1 + 4)) & ~((uVar3 ^ 1) << 2) | uVar6 * 8) &
           ~((uVar6 ^ 1) << 3) | uVar8 << 4) & ~((uVar8 ^ 1) << 4) | uVar11 << 5) &
         ~((uVar11 ^ 1) << 5) | uVar12 << 6) & ~((uVar12 ^ 1) << 6) | uVar5 << 7) &
       ~((uVar5 ^ 1) << 7);
  return 0;
}




/* FUN_1809929a0 @ 0x1809929a0 */

int FUN_1809929a0(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    if (*(int *)(param_1 + 100) + *(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x60) == 1) {
      iVar1 = FUN_180992010(param_1,*(undefined8 *)(param_1 + 8),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x90),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800));
      if (iVar1 != 0) goto LAB_180992a01;
    }
    iVar1 = 0;
  }
LAB_180992a01:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180992a20 @ 0x180992a20 */

int FUN_180992a20(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  if (*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58) != 1) {
    return 0;
  }
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if ((iVar1 == 0) &&
     (iVar1 = FUN_180992010(param_1,*(undefined8 *)(param_1 + 8),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x90),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800)), iVar1 == 0)) {
    FUN_180981280(&local_res8);
    return 0;
  }
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180992ab0 @ 0x180992ab0 */

undefined8 FUN_180992ab0(longlong param_1)

{
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return 0;
}




/* FUN_180992ac0 @ 0x180992ac0 */

int FUN_180992ac0(longlong param_1)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_180981230(&local_res8,*(undefined8 *)(param_1 + 0x50));
  if (iVar1 == 0) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    if (*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58) + *(int *)(param_1 + 100) == 1) {
      iVar1 = FUN_180992010(param_1,*(undefined8 *)(param_1 + 8),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x90),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 800));
      if (iVar1 != 0) goto LAB_180992b21;
    }
    iVar1 = 0;
  }
LAB_180992b21:
  FUN_180981280(&local_res8);
  return iVar1;
}




/* FUN_180992b40 @ 0x180992b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180992b40(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if ((((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x44) != 0)) ||
      (*(int *)(param_1 + 0x48) != 0)) || (*(int *)(param_1 + 0x4c) != 0)) {
    lVar1 = (**(code **)(*param_2 + 0x338))(param_2,param_1 + 0x40,1);
    if (lVar1 == 0) {
      fmod_guid_to_string_180946ee0(param_1 + 0x40,local_38);
    }
    else if (((*(int *)(lVar1 + 0x58) == 0) && (*(int *)(lVar1 + 0x5c) == 0)) &&
            ((*(int *)(lVar1 + 0x60) == 0 && (*(int *)(lVar1 + 100) == 0)))) {
      return 1;
    }
  }
  return 0;
}




/* FUN_180992be0 @ 0x180992be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180992be0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  uVar4 = *(ulonglong *)(param_2 + 0xd8);
  while( true ) {
    uVar1 = *(ulonglong *)(param_2 + 0xd8);
    if ((uVar4 < uVar1) || (uVar1 + (longlong)*(int *)(param_2 + 0xe0) * 0x14 <= uVar4)) {
      return 0;
    }
    plVar2 = (longlong *)
             (**(code **)(**(longlong **)(param_1 + 8) + 0x120))
                       (*(longlong **)(param_1 + 8),uVar4,CONCAT71((int7)(uVar1 >> 8),1));
    if (plVar2 == (longlong *)0x0) {
      fmod_guid_to_string_180946ee0(uVar4,local_38);
    }
    uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
    if ((int)uVar3 != 0) break;
    uVar4 = uVar4 + 0x14;
  }
  return uVar3;
}




/* FUN_180992ce0 @ 0x180992ce0 */

int FUN_180992ce0(longlong param_1)

{
  return *(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x58);
}




/* FUN_180992cf0 @ 0x180992cf0 */

int FUN_180992cf0(longlong param_1)

{
  return *(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c);
}




/* FUN_180992d00 @ 0x180992d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180992d00(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined1 auStack_88 [32];
  undefined1 local_68;
  char local_67 [7];
  longlong local_60;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_68 = 1;
  local_60 = param_2;
  uVar2 = FUN_1808af130(param_1 + 0x28,&local_60,&local_68,local_67);
  if ((int)uVar2 == 0) {
    if (local_67[0] == (char)uVar2) {
      for (uVar5 = *(ulonglong *)(param_2 + 0xa0);
          (*(ulonglong *)(param_2 + 0xa0) <= uVar5 &&
          (uVar5 < (longlong)*(int *)(param_2 + 0xa8) * 0x10 + *(ulonglong *)(param_2 + 0xa0)));
          uVar5 = uVar5 + 0x10) {
        plVar3 = (longlong *)
                 (**(code **)(**(longlong **)(param_1 + 8) + 0x120))
                           (*(longlong **)(param_1 + 8),uVar5,1);
        if (plVar3 == (longlong *)0x0) {
          fmod_guid_to_string_180946ee0(uVar5,local_58);
        }
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      puVar7 = (undefined8 *)(param_1 + 8);
      lVar4 = (**(code **)(*(longlong *)*puVar7 + 0x2e8))((longlong *)*puVar7,param_2 + 0x30,1);
      if (lVar4 == 0) {
        fmod_guid_to_string_180946ee0(param_2 + 0x30,local_58);
      }
      uVar2 = FUN_180993050(lVar4 + 0x38,*puVar7,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar2 = FUN_180993050(lVar4 + 0x48,*puVar7,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      for (puVar1 = *(undefined8 **)(lVar4 + 0x68); puVar1 != (undefined8 *)(lVar4 + 0x68);
          puVar1 = (undefined8 *)*puVar1) {
        uVar2 = FUN_180993050(puVar1 + 0x10,*puVar7,param_1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_180993050(puVar1 + 0x12,*puVar7,param_1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (puVar1 == (undefined8 *)(lVar4 + 0x68)) break;
      }
      for (uVar5 = *(ulonglong *)(param_2 + 0x80);
          (*(ulonglong *)(param_2 + 0x80) <= uVar5 &&
          (uVar5 < (longlong)*(int *)(param_2 + 0x88) * 0x10 + *(ulonglong *)(param_2 + 0x80)));
          uVar5 = uVar5 + 0x10) {
        lVar4 = (**(code **)(*(longlong *)*puVar7 + 0x268))((longlong *)*puVar7,uVar5,1);
        if (lVar4 == 0) {
          fmod_guid_to_string_180946ee0(uVar5,local_58);
        }
        for (uVar6 = *(ulonglong *)(lVar4 + 0x58);
            (*(ulonglong *)(lVar4 + 0x58) <= uVar6 &&
            (uVar6 < (longlong)*(int *)(lVar4 + 0x60) * 0x10 + *(ulonglong *)(lVar4 + 0x58)));
            uVar6 = uVar6 + 0x10) {
          plVar3 = (longlong *)
                   (**(code **)(*(longlong *)*puVar7 + 0x120))((longlong *)*puVar7,uVar6,1);
          if (plVar3 == (longlong *)0x0) {
            fmod_guid_to_string_180946ee0(uVar6,local_58);
            return 0x1c;
          }
          uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180992f90 @ 0x180992f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180992f90(longlong param_1,longlong param_2)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  piVar1 = (int *)(param_2 + 0xd8);
  if ((((*piVar1 != 0) || (*(int *)(param_2 + 0xdc) != 0)) || (*(int *)(param_2 + 0xe0) != 0)) ||
     (*(int *)(param_2 + 0xe4) != 0)) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 0x280))
                      (*(longlong **)(param_1 + 8),piVar1,1);
    if (lVar3 == 0) {
      fmod_guid_to_string_180946ee0(piVar1,local_48);
    }
    cVar2 = FUN_180990900(param_2,lVar3);
    if (cVar2 == '\0') {
      fmod_guid_to_string_180946ee0(piVar1,local_48);
    }
    else if ((*(uint *)(lVar3 + 0xf8) >> 2 & 1) == 0) {
      uVar4 = FUN_180992d00(param_1,lVar3);
      return uVar4;
    }
  }
  return 0;
}




/* FUN_180993050 @ 0x180993050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180993050(ulonglong *param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar3 = *param_1;
  while( true ) {
    if ((uVar3 < *param_1) || (*param_1 + (longlong)(int)param_1[1] * 0x18 <= uVar3)) {
      return 0;
    }
    plVar1 = (longlong *)(**(code **)(*param_2 + 0x120))(param_2,uVar3,1);
    if (plVar1 == (longlong *)0x0) {
      fmod_guid_to_string_180946ee0(uVar3,local_48);
    }
    uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_3);
    if ((int)uVar2 != 0) break;
    uVar3 = uVar3 + 0x18;
  }
  return uVar2;
}




/* FUN_180993110 @ 0x180993110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180993110(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  longlong *plVar7;
  int iVar8;
  undefined1 auStack_68 [32];
  longlong *local_48;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  plVar1 = (longlong *)(param_2 + 0xdc);
  if ((((*(int *)plVar1 == 0) && (*(int *)(param_2 + 0xe0) == 0)) && (*(int *)(param_2 + 0xe4) == 0)
      ) && (*(int *)(param_2 + 0xe8) == 0)) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x20);
  if (iVar8 != 1) {
    if (iVar8 == 2) {
      puVar3 = *(ulonglong **)(param_1 + 0x18);
      plVar2 = (longlong *)*puVar3;
      plVar7 = plVar2;
      while( true ) {
        if (plVar7 < plVar2) {
          return 0;
        }
        iVar8 = (int)puVar3[1];
        if (plVar2 + iVar8 <= plVar7) {
          return 0;
        }
        lVar4 = *plVar7;
        if ((*(longlong *)(lVar4 + 0x10) == *plVar1) &&
           (*(longlong *)(lVar4 + 0x18) == *(longlong *)(param_2 + 0xe4))) break;
        plVar7 = plVar7 + 1;
      }
      iVar6 = (int)((longlong)plVar7 - (longlong)plVar2 >> 3);
      if ((iVar6 < 0) || (iVar8 <= iVar6)) {
        return 0x1c;
      }
      iVar8 = (iVar8 - iVar6) + -1;
      if (0 < iVar8) {
        memmove(plVar2 + iVar6,plVar2 + iVar6 + 1,(longlong)iVar8 << 3);
      }
      *(int *)(puVar3 + 1) = (int)puVar3[1] + -1;
      uVar5 = FUN_1809cd5a0(lVar4,0);
      iVar8 = (int)uVar5;
    }
    else {
      if (iVar8 != 3) {
        return 0;
      }
      plVar2 = (longlong *)**(ulonglong **)(param_1 + 0x18);
      for (plVar7 = plVar2;
          (plVar2 <= plVar7 && (plVar7 < plVar2 + (int)(*(ulonglong **)(param_1 + 0x18))[1]));
          plVar7 = plVar7 + 1) {
        if ((*(longlong *)(*plVar7 + 0x10) == *plVar1) &&
           (*(longlong *)(*plVar7 + 0x18) == *(longlong *)(param_2 + 0xe4))) {
          return 0;
        }
      }
      lVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x118))
                        (*(longlong **)(param_1 + 8),plVar1,
                         CONCAT71((int7)((ulonglong)plVar2 >> 8),1));
      if (lVar4 == 0) {
        fmod_guid_to_string_180946ee0(plVar1,local_40);
        return 0x4a;
      }
      if (*(int *)(lVar4 + 0x28) == 2) goto LAB_18099336f;
      local_48 = (longlong *)0x0;
      uVar5 = fmod_playback_system_mix(*(undefined8 *)(param_1 + 0x10),plVar1,&local_48);
      plVar1 = local_48;
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_48 == (longlong *)0x0) {
        return 0;
      }
      uVar5 = FUN_1809cc700(local_48);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = (**(code **)(*plVar1 + 0x48))(plVar1,0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = FUN_180959660(*(undefined8 *)(param_1 + 0x18),&local_48);
      iVar8 = (int)uVar5;
    }
    if (iVar8 == 0) {
      return 0;
    }
    return uVar5;
  }
  lVar4 = FUN_180991a60(*(undefined8 *)(param_1 + 8),plVar1);
  if (lVar4 == 0) {
    return 0x4a;
  }
  if (*(int *)(lVar4 + 0x28) != 2) {
    local_48 = (longlong *)0x0;
    uVar5 = fmod_playback_system_mix(*(undefined8 *)(param_1 + 0x10),plVar1,&local_48);
    plVar1 = local_48;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (local_48 == (longlong *)0x0) {
      return 0;
    }
    uVar5 = FUN_1809cc700(local_48);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    uVar5 = (**(code **)(*plVar1 + 0x48))(plVar1,0);
    if ((int)uVar5 == 0) {
      uVar5 = FUN_180959660(*(undefined8 *)(param_1 + 0x18),&local_48);
      return uVar5;
    }
    return uVar5;
  }
LAB_18099336f:
  *(undefined1 *)(param_1 + 0x50) = 1;
  return 0;
}




/* FUN_1809933a0 @ 0x1809933a0 */

undefined8 FUN_1809933a0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint local_res20 [2];
  uint local_28 [4];
  
  uVar10 = 0;
  local_res20[0] = 0;
  uVar3 = FUN_180994150(param_1,local_res20);
  if ((int)uVar3 == 0) {
    uVar6 = local_res20[0] & 1;
    uVar9 = local_res20[0] >> 1;
    uVar5 = uVar10;
    uVar8 = uVar10;
    if (uVar9 != 0) {
      do {
        uVar4 = (uint)uVar5;
        if ((param_1[2] != 0) || (0xffff < uVar4)) {
          return 0x1c;
        }
        if (uVar4 == 0) {
          plVar1 = (longlong *)*param_1;
          if (*plVar1 == 0) {
            return 0x1c;
          }
          if (plVar1[2] != 0) {
            local_28[0] = 0;
            uVar3 = FUN_180844ab0(*plVar1,local_28);
            if ((int)uVar3 != 0) {
              return uVar3;
            }
            if ((ulonglong)plVar1[2] < (ulonglong)local_28[0] + 2) {
              return 0x11;
            }
          }
          uVar3 = FUN_1808441a0(*plVar1,local_res20,1,2,0);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          uVar4 = local_res20[0] & 0xffff;
        }
        *(uint *)(param_1 + 3) = uVar4;
        local_28[0] = 0;
        uVar3 = FUN_180844ab0(*(undefined8 *)*param_1,local_28);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        param_1[2] = (ulonglong)local_28[0];
        *(ulonglong *)(*param_1 + 0x10) = (ulonglong)*(uint *)(param_1 + 3) + (ulonglong)local_28[0]
        ;
        if (param_1[2] == 0) {
          return 0x1c;
        }
        uVar3 = FUN_180844720(*(undefined8 *)*param_1,(ulonglong)*(uint *)(param_1 + 3) + param_1[2]
                              ,0);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        lVar2 = param_1[1];
        uVar5 = uVar10;
        if (lVar2 != 0) {
          uVar5 = (ulonglong)*(uint *)(lVar2 + 4) + *(longlong *)(lVar2 + 8);
        }
        uVar7 = (int)uVar8 + 1;
        *(ulonglong *)(*param_1 + 0x10) = uVar5;
        uVar4 = *(uint *)(param_1 + 3);
        *(undefined4 *)(param_1 + 3) = 0;
        param_1[2] = 0;
        uVar5 = (ulonglong)(-uVar6 & uVar4);
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 < (int)uVar9);
    }
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_180993530 @ 0x180993530 */

undefined8 FUN_180993530(longlong *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined8 *)(*param_1 + 0x10) = 0;
  return 0;
}




/* FUN_180993550 @ 0x180993550 */

undefined8 FUN_180993550(longlong *param_1,int *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  ulonglong uVar2;
  uint local_res8 [2];
  
  if ((param_1[1] == 0) || (*(int *)(param_1[1] + 0x18) == 0)) {
    return 0x1c;
  }
  local_res8[0] = 0;
  uVar1 = FUN_180844ab0(*(undefined8 *)*param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((ulonglong)local_res8[0] <
        (ulonglong)*(uint *)(param_1[1] + 4) + *(longlong *)(param_1[1] + 8)) {
      do {
        uVar1 = FUN_180993e20(param_1,param_2);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        if (*param_2 == param_4) {
          if (param_2[6] != param_3) {
            return 0xd;
          }
          *(longlong *)(param_2 + 4) = param_1[1];
          param_1[1] = (longlong)param_2;
          *(ulonglong *)(*param_1 + 0x10) = (ulonglong)(uint)param_2[1] + *(longlong *)(param_2 + 2)
          ;
          return 0;
        }
        uVar2 = ((ulonglong)(param_2[1] + 1) & 0xfffffffe) + *(longlong *)(param_2 + 2);
        uVar1 = FUN_180844720(*(undefined8 *)*param_1,uVar2 & 0xffffffff,0);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      } while (uVar2 < (ulonglong)*(uint *)(param_1[1] + 4) + *(longlong *)(param_1[1] + 8));
    }
    uVar1 = 0x12;
  }
  return uVar1;
}




/* FUN_180993660 @ 0x180993660 */

undefined8 FUN_180993660(longlong *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  int local_res8 [2];
  
  if ((param_1[1] != 0) && (*(int *)(param_1[1] + 0x18) == 0)) {
    return 0x1c;
  }
  param_2[6] = param_3;
  *param_2 = param_4;
  local_res8[0] = param_4;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,4);
  local_res8[0] = (int)uVar1;
  if (local_res8[0] == 0) {
    param_2[1] = 0;
    uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res8,4);
    if (((int)uVar1 == 0) &&
       (uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                          (*(longlong **)(*param_1 + 8),param_2 + 2), (int)uVar1 == 0)) {
      if (param_3 != 0) {
        *param_2 = param_5;
        local_res8[0] = param_5;
        uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                          (*(undefined8 **)(*param_1 + 8),local_res8,4);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      *(longlong *)(param_2 + 4) = param_1[1];
      uVar1 = 0;
      param_1[1] = (longlong)param_2;
    }
  }
  return uVar1;
}




/* FUN_180993740 @ 0x180993740 */

undefined8 FUN_180993740(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint local_res8 [2];
  uint local_res18 [4];
  
  if ((param_1[2] != 0) || (0xffff < param_2)) {
    return 0x1c;
  }
  if (param_2 == 0) {
    plVar1 = (longlong *)*param_1;
    if (*plVar1 == 0) {
      return 0x1c;
    }
    if (plVar1[2] != 0) {
      local_res18[0] = 0;
      uVar2 = FUN_180844ab0(*plVar1,local_res18);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if ((ulonglong)plVar1[2] < (ulonglong)local_res18[0] + 2) {
        return 0x11;
      }
    }
    uVar2 = FUN_1808441a0(*plVar1,local_res8,1,2,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    param_2 = local_res8[0] & 0xffff;
  }
  *(uint *)(param_1 + 3) = param_2;
  local_res8[0] = 0;
  uVar2 = FUN_180844ab0(*(undefined8 *)*param_1,local_res8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  param_1[2] = (ulonglong)local_res8[0];
  *(ulonglong *)(*param_1 + 0x10) = (ulonglong)*(uint *)(param_1 + 3) + (ulonglong)local_res8[0];
  return 0;
}




/* FUN_180993840 @ 0x180993840 */

undefined8 FUN_180993840(longlong *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined2 local_res8 [4];
  
  if ((param_1[2] == 0) && (param_2 < 0x10000)) {
    if (param_2 == 0) {
      local_res8[0] = 0;
      uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res8,2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    *(uint *)(param_1 + 3) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001809938a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                      (*(longlong **)(*param_1 + 8),param_1 + 2);
    return uVar1;
  }
  return 0x1c;
}




/* FUN_1809938d0 @ 0x1809938d0 */

undefined8 FUN_1809938d0(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_2 != param_1[1]) {
    return 0x1c;
  }
  uVar1 = FUN_180844720(*(undefined8 *)*param_1,
                        ((ulonglong)(*(int *)(param_2 + 4) + 1) & 0xfffffffe) +
                        *(longlong *)(param_2 + 8),0);
  if ((int)uVar1 == 0) {
    lVar2 = *(longlong *)(param_2 + 0x10);
    param_1[1] = lVar2;
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (ulonglong)*(uint *)(lVar2 + 4) + *(longlong *)(lVar2 + 8);
    }
    *(longlong *)(*param_1 + 0x10) = lVar2;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180993950 @ 0x180993950 */

undefined8 FUN_180993950(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  int local_res10;
  undefined4 uStackX_14;
  
  if (param_2 != param_1[1]) {
    return 0x1c;
  }
  uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                    (*(longlong **)(*param_1 + 8),&local_res10);
  if ((int)uVar1 == 0) {
    *(int *)(param_2 + 4) = local_res10 - *(int *)(param_2 + 8);
    uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 0x10))
                      (*(longlong **)(*param_1 + 8),*(longlong *)(param_2 + 8) + -4,0);
    if ((int)uVar1 == 0) {
      local_res8[0] = *(undefined4 *)(param_2 + 4);
      uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res8,4);
      if (((int)uVar1 == 0) &&
         (uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 0x10))
                            (*(longlong **)(*param_1 + 8),CONCAT44(uStackX_14,local_res10),0),
         (int)uVar1 == 0)) {
        if ((*(byte *)(param_2 + 4) & 1) != 0) {
          local_res8[0] = CONCAT31(local_res8[0]._1_3_,(char)uVar1);
          uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                            (*(undefined8 **)(*param_1 + 8),local_res8,1);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        param_1[1] = *(longlong *)(param_2 + 0x10);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}




/* FUN_180993a30 @ 0x180993a30 */

undefined8 FUN_180993a30(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (param_1[2] != 0) {
    uVar2 = FUN_180844720(*(undefined8 *)*param_1,(ulonglong)*(uint *)(param_1 + 3) + param_1[2],0);
    if ((int)uVar2 == 0) {
      lVar1 = param_1[1];
      lVar3 = 0;
      if (lVar1 != 0) {
        lVar3 = (ulonglong)*(uint *)(lVar1 + 4) + *(longlong *)(lVar1 + 8);
      }
      *(longlong *)(*param_1 + 0x10) = lVar3;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = (int)param_1[3];
      }
      *(undefined4 *)(param_1 + 3) = 0;
      uVar2 = 0;
      param_1[2] = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_180993ab0 @ 0x180993ab0 */

undefined8 FUN_180993ab0(longlong *param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined2 local_res8 [4];
  int local_res18;
  undefined4 uStackX_1c;
  
  if (param_1[2] != 0) {
    uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                      (*(longlong **)(*param_1 + 8),&local_res18);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar2 = local_res18 - (int)param_1[2];
    if (uVar2 < 0x10000) {
      if (*(uint *)(param_1 + 3) == 0) {
        uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 0x10))
                          (*(longlong **)(*param_1 + 8),param_1[2] + -2,0);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        local_res8[0] = (undefined2)uVar2;
        uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                          (*(undefined8 **)(*param_1 + 8),local_res8,2);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 0x10))
                          (*(longlong **)(*param_1 + 8),CONCAT44(uStackX_1c,local_res18),0);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      else if (*(uint *)(param_1 + 3) != uVar2) {
        return 0x1c;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar2;
      }
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[2] = 0;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_180993bb0 @ 0x180993bb0 */

undefined8 FUN_180993bb0(longlong *param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint local_res8 [2];
  undefined1 local_28 [32];
  
  if (param_1[1] != 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 4;
  uVar2 = FUN_180993e20(param_1,plVar1);
  local_res8[0] = (uint)uVar2;
  if (local_res8[0] == 0) {
    if (((int)param_1[7] == 2) && ((int)*plVar1 == param_2)) {
      uVar2 = (**(code **)(**(longlong **)*param_1 + 0x10))(*(longlong **)*param_1,local_res8);
      if ((int)uVar2 == 0) {
        if ((ulonglong)local_res8[0] <
            ((ulonglong)(*(int *)((longlong)param_1 + 0x24) + 1) & 0xfffffffe) + param_1[5]) {
          return 0xd;
        }
        param_1[6] = param_1[1];
        param_1[1] = (longlong)plVar1;
        *(ulonglong *)(*param_1 + 0x10) =
             (ulonglong)*(uint *)((longlong)param_1 + 0x24) + param_1[5];
        uVar2 = FUN_180993550(param_1,local_28,0,0x20544d46);
        if ((int)uVar2 == 0) {
          if (*(int *)(param_1[1] + 0x18) != 0) {
            return 0x1c;
          }
          uVar2 = FUN_18092ab10(*param_1,param_1 + 8);
          if ((int)uVar2 == 0) {
            uVar2 = FUN_1809938d0(param_1,local_28);
            return uVar2;
          }
        }
      }
    }
    else {
      uVar2 = 0x13;
    }
  }
  return uVar2;
}




/* FUN_180993cf0 @ 0x180993cf0 */

undefined8 FUN_180993cf0(longlong *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  longlong local_18;
  int local_10;
  
  uVar1 = FUN_180993660(param_1,param_1 + 4,2,0x46464952,param_2);
  if ((int)uVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = param_3;
    uVar1 = FUN_1809cdcd0(param_3,(longlong)param_1 + 0x44);
    if ((int)uVar1 == 0) {
      if ((param_1[1] != 0) && (*(int *)(param_1[1] + 0x18) == 0)) {
        return 0x1c;
      }
      local_28 = 0x20544d46;
      local_10 = 0;
      local_res8[0] = 0x20544d46;
      uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res8,4);
      if ((int)uVar1 == 0) {
        local_24 = 0;
        local_res8[0] = 0;
        uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                          (*(undefined8 **)(*param_1 + 8),local_res8,4);
        if (((int)uVar1 == 0) &&
           (uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                              (*(longlong **)(*param_1 + 8),local_20), (int)uVar1 == 0)) {
          local_18 = param_1[1];
          param_1[1] = (longlong)&local_28;
          if (local_10 != 0) {
            return 0x1c;
          }
          uVar1 = FUN_18092b5a0(*param_1,param_1 + 8);
          if ((int)uVar1 == 0) {
            uVar1 = FUN_180993950(param_1,&local_28);
          }
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180993e20 @ 0x180993e20 */

undefined8 FUN_180993e20(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  uint local_res8 [2];
  
  uVar1 = FUN_180941860(*param_1,param_2,4);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  uVar1 = FUN_180941860(*param_1,param_2 + 1,4);
  local_res8[0] = (uint)uVar1;
  if (local_res8[0] != 0) {
    return uVar1;
  }
  uVar1 = FUN_180844ab0(*(undefined8 *)*param_1,local_res8);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  *(ulonglong *)(param_2 + 2) = (ulonglong)local_res8[0];
  if (*param_2 == 0x46464952) {
    param_2[6] = 2;
  }
  else {
    if (*param_2 != 0x5453494c) {
      param_2[6] = 0;
      goto LAB_180993ec3;
    }
    param_2[6] = 1;
  }
  uVar1 = FUN_180941860(*param_1,param_2,4);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
LAB_180993ec3:
  param_2[4] = 0;
  param_2[5] = 0;
  return 0;
}




/* FUN_180993ee0 @ 0x180993ee0 */

undefined8 FUN_180993ee0(longlong *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [4];
  int local_24;
  longlong local_20;
  longlong local_18;
  
  uVar1 = FUN_180993550(param_1,local_28,1,param_2);
  if ((int)uVar1 == 0) {
    if (local_28 != (undefined1 *)param_1[1]) {
      return 0x1c;
    }
    uVar1 = FUN_180844720(*(undefined8 *)*param_1,
                          ((ulonglong)(local_24 + 1) & 0xfffffffe) + local_20,0);
    if ((int)uVar1 == 0) {
      param_1[1] = local_18;
      if (local_18 != 0) {
        *(ulonglong *)(*param_1 + 0x10) =
             (ulonglong)*(uint *)(local_18 + 4) + *(longlong *)(local_18 + 8);
        return 0;
      }
      *(undefined8 *)(*param_1 + 0x10) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180993f70 @ 0x180993f70 */

void FUN_180993f70(undefined8 param_1)

{
  undefined1 local_res10 [24];
  
  FUN_1809933a0(param_1,local_res10,0);
  return;
}




/* FUN_180993f80 @ 0x180993f80 */

void FUN_180993f80(longlong *param_1)

{
  undefined2 local_res8 [16];
  
  local_res8[0] = 0;
  (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,2);
  return;
}




/* FUN_180993fb0 @ 0x180993fb0 */

undefined8 FUN_180993fb0(undefined8 *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [32];
  
  uVar1 = FUN_180993550(param_1,local_28,0,0x544e434c);
  if ((int)uVar1 == 0x12) {
    return uVar1;
  }
  if ((int)uVar1 == 0) {
    if (*(int *)(param_1[1] + 0x18) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_180941860(*param_1,param_2,4);
    if ((int)uVar1 == 0) {
      if (*param_2 < 0) {
        return 0xd;
      }
      uVar1 = FUN_1809938d0(param_1,local_28);
    }
  }
  return uVar1;
}




/* FUN_180994050 @ 0x180994050 */

undefined8 FUN_180994050(longlong *param_1,int *param_2)

{
  undefined8 uVar1;
  int local_res8 [2];
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [8];
  longlong local_18;
  int local_10;
  
  if ((param_1[1] != 0) && (*(int *)(param_1[1] + 0x18) == 0)) {
    return 0x1c;
  }
  local_10 = 0;
  local_28 = 0x544e434c;
  local_res8[0] = 0x544e434c;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,4);
  local_res8[0] = (int)uVar1;
  if (((local_res8[0] == 0) &&
      (local_24 = local_res8[0],
      uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                        (*(undefined8 **)(*param_1 + 8),local_res8,4), (int)uVar1 == 0)) &&
     (uVar1 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))
                        (*(longlong **)(*param_1 + 8),local_20), (int)uVar1 == 0)) {
    local_18 = param_1[1];
    param_1[1] = (longlong)&local_28;
    if (local_10 != 0) {
      return 0x1c;
    }
    local_res8[0] = *param_2;
    uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))
                      (*(undefined8 **)(*param_1 + 8),local_res8,4);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_180993950(param_1,&local_28);
    }
  }
  return uVar1;
}




/* FUN_180994150 @ 0x180994150 */

undefined8 FUN_180994150(longlong *param_1,uint *param_2)

{
  undefined8 uVar1;
  ushort local_res8 [4];
  uint local_res18 [2];
  
  param_1 = (longlong *)*param_1;
  if (*param_1 == 0) {
    return 0x1c;
  }
  if (param_1[2] != 0) {
    local_res18[0] = 0;
    uVar1 = FUN_180844ab0(*param_1,local_res18);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 2) {
      return 0x11;
    }
  }
  uVar1 = FUN_1808441a0(*param_1,local_res8,1,2,0);
  if (((int)uVar1 == 0) && (*param_2 = (uint)local_res8[0], uVar1 = 0, (short)local_res8[0] < 0)) {
    if (*param_1 == 0) {
      return 0x1c;
    }
    if (param_1[2] != 0) {
      local_res18[0] = 0;
      uVar1 = FUN_180844ab0(*param_1,local_res18);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if ((ulonglong)param_1[2] < (ulonglong)local_res18[0] + 2) {
        return 0x11;
      }
    }
    uVar1 = FUN_1808441a0(*param_1,local_res8,1,2,0);
    if ((int)uVar1 == 0) {
      *param_2 = *param_2 & 0x7fff;
      *param_2 = *param_2 | (uint)local_res8[0] << 0xf;
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180994270 @ 0x180994270 */

void FUN_180994270(uint *param_1,ulonglong param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  uVar8 = (int)param_2 + -0x21524111 + *param_3;
  uVar9 = uVar8 + *param_4;
  uVar11 = uVar8;
  if (((ulonglong)param_1 & 3) == 0) {
    if (0xc < param_2) {
      lVar7 = (param_2 - 0xd) / 0xc + 1;
      param_2 = param_2 + lVar7 * -0xc;
      do {
        uVar9 = uVar9 + param_1[2];
        puVar1 = param_1 + 1;
        uVar6 = *param_1;
        param_1 = param_1 + 3;
        iVar10 = uVar9 + uVar8 + *puVar1;
        uVar11 = (uVar9 >> 0x1c | uVar9 * 0x10) ^ (uVar6 - uVar9) + uVar11;
        iVar12 = uVar11 + iVar10;
        uVar11 = (uVar11 >> 0x1a | uVar11 << 6) ^ (uVar8 + *puVar1) - uVar11;
        iVar5 = uVar11 + iVar12;
        uVar11 = (uVar11 >> 0x18 | uVar11 << 8) ^ iVar10 - uVar11;
        iVar10 = uVar11 + iVar5;
        uVar8 = (uVar11 >> 0x10 | uVar11 << 0x10) ^ iVar12 - uVar11;
        uVar11 = uVar8 + iVar10;
        uVar9 = (uVar8 >> 0xd | uVar8 << 0x13) ^ iVar5 - uVar8;
        uVar8 = uVar9 + uVar11;
        uVar9 = (uVar9 >> 0x1c | uVar9 << 4) ^ iVar10 - uVar9;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      if (0xc < param_2) goto LAB_180994710;
    }
    switch(param_2) {
    case 0:
      *param_3 = uVar9;
      *param_4 = uVar8;
      return;
    case 1:
      goto switchD_180994365_caseD_1;
    case 2:
      goto switchD_180994365_caseD_2;
    case 3:
      uVar6 = *param_1 & 0xffffff;
      goto LAB_18099470e;
    case 5:
      uVar8 = uVar8 + (byte)param_1[1];
      uVar11 = uVar11 + *param_1;
      break;
    case 6:
      uVar8 = uVar8 + (ushort)param_1[1];
      uVar11 = uVar11 + *param_1;
      break;
    case 7:
      uVar8 = uVar8 + (param_1[1] & 0xffffff);
      uVar11 = uVar11 + *param_1;
      break;
    case 9:
      uVar8 = uVar8 + param_1[1];
      uVar9 = uVar9 + (byte)param_1[2];
      uVar11 = uVar11 + *param_1;
      break;
    case 10:
      uVar8 = uVar8 + param_1[1];
      uVar9 = uVar9 + (ushort)param_1[2];
      uVar11 = uVar11 + *param_1;
      break;
    case 0xb:
      uVar8 = uVar8 + param_1[1];
      uVar9 = uVar9 + (param_1[2] & 0xffffff);
      uVar11 = uVar11 + *param_1;
      break;
    case 0xc:
      uVar9 = uVar9 + param_1[2];
    case 8:
      uVar8 = uVar8 + param_1[1];
    case 4:
      uVar11 = uVar11 + *param_1;
    }
    goto LAB_180994710;
  }
  if (((ulonglong)param_1 & 1) != 0) {
    if (0xc < param_2) {
      lVar7 = (param_2 - 0xd) / 0xc + 1;
      param_2 = param_2 + lVar7 * -0xc;
      do {
        iVar5 = (byte)param_1[1] + uVar8 +
                (((uint)*(byte *)((longlong)param_1 + 7) * 0x100 +
                 (uint)*(byte *)((longlong)param_1 + 6)) * 0x100 +
                (uint)*(byte *)((longlong)param_1 + 5)) * 0x100;
        puVar2 = (ushort *)((longlong)param_1 + 2);
        uVar9 = (byte)param_1[2] + uVar9 +
                (((uint)*(byte *)((longlong)param_1 + 0xb) * 0x100 +
                 (uint)*(byte *)((longlong)param_1 + 10)) * 0x100 +
                (uint)*(byte *)((longlong)param_1 + 9)) * 0x100;
        pbVar3 = (byte *)((longlong)param_1 + 3);
        pbVar4 = (byte *)((longlong)param_1 + 1);
        uVar8 = *param_1;
        param_1 = param_1 + 3;
        iVar10 = uVar9 + iVar5;
        uVar11 = (uVar9 >> 0x1c | uVar9 * 0x10) ^
                 (((((uint)*pbVar3 * 0x100 + (uint)*(byte *)puVar2) * 0x100 + (uint)*pbVar4) * 0x100
                  + (uint)(byte)uVar8) - uVar9) + uVar11;
        iVar12 = uVar11 + iVar10;
        uVar11 = (uVar11 >> 0x1a | uVar11 << 6) ^ iVar5 - uVar11;
        iVar5 = uVar11 + iVar12;
        uVar11 = (uVar11 >> 0x18 | uVar11 << 8) ^ iVar10 - uVar11;
        iVar10 = uVar11 + iVar5;
        uVar8 = (uVar11 >> 0x10 | uVar11 << 0x10) ^ iVar12 - uVar11;
        uVar11 = uVar8 + iVar10;
        uVar9 = (uVar8 >> 0xd | uVar8 << 0x13) ^ iVar5 - uVar8;
        uVar8 = uVar9 + uVar11;
        uVar9 = (uVar9 >> 0x1c | uVar9 << 4) ^ iVar10 - uVar9;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      if (0xc < param_2) goto LAB_180994710;
    }
    switch(param_2) {
    case 0:
      goto switchD_1809944f3_caseD_0;
    case 0xc:
      uVar9 = uVar9 + (uint)*(byte *)((longlong)param_1 + 0xb) * 0x1000000;
    case 0xb:
      uVar9 = uVar9 + (uint)*(byte *)((longlong)param_1 + 10) * 0x10000;
    case 10:
      uVar9 = uVar9 + (uint)*(byte *)((longlong)param_1 + 9) * 0x100;
    case 9:
      uVar9 = uVar9 + (byte)param_1[2];
    case 8:
      uVar8 = uVar8 + (uint)*(byte *)((longlong)param_1 + 7) * 0x1000000;
    case 7:
      uVar8 = uVar8 + (uint)*(byte *)((longlong)param_1 + 6) * 0x10000;
    case 6:
      uVar8 = uVar8 + (uint)*(byte *)((longlong)param_1 + 5) * 0x100;
    case 5:
      uVar8 = uVar8 + (byte)param_1[1];
    case 4:
      uVar11 = uVar11 + (uint)*(byte *)((longlong)param_1 + 3) * 0x1000000;
    case 3:
      uVar11 = uVar11 + (uint)*(byte *)((longlong)param_1 + 2) * 0x10000;
    case 2:
      uVar11 = uVar11 + (uint)*(byte *)((longlong)param_1 + 1) * 0x100;
    }
    goto switchD_180994365_caseD_1;
  }
  if (0xc < param_2) {
    lVar7 = (param_2 - 0xd) / 0xc + 1;
    param_2 = param_2 + lVar7 * -0xc;
    do {
      uVar6 = *param_1;
      iVar5 = (ushort)param_1[1] + uVar8 + (uint)*(ushort *)((longlong)param_1 + 6) * 0x10000;
      uVar8 = (ushort)param_1[2] + uVar9 + (uint)*(ushort *)((longlong)param_1 + 10) * 0x10000;
      puVar2 = (ushort *)((longlong)param_1 + 2);
      param_1 = param_1 + 3;
      iVar10 = uVar8 + iVar5;
      uVar11 = (uVar8 >> 0x1c | uVar8 * 0x10) ^
               (((uint)*puVar2 * 0x10000 + (uint)(ushort)uVar6) - uVar8) + uVar11;
      iVar12 = uVar11 + iVar10;
      uVar11 = (uVar11 >> 0x1a | uVar11 << 6) ^ iVar5 - uVar11;
      iVar5 = uVar11 + iVar12;
      uVar11 = (uVar11 >> 0x18 | uVar11 << 8) ^ iVar10 - uVar11;
      iVar10 = uVar11 + iVar5;
      uVar8 = (uVar11 >> 0x10 | uVar11 << 0x10) ^ iVar12 - uVar11;
      uVar11 = uVar8 + iVar10;
      uVar9 = (uVar8 >> 0xd | uVar8 << 0x13) ^ iVar5 - uVar8;
      uVar8 = uVar9 + uVar11;
      uVar9 = (uVar9 >> 0x1c | uVar9 << 4) ^ iVar10 - uVar9;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    if (0xc < param_2) goto LAB_180994710;
  }
  switch(param_2) {
  case 0:
    goto switchD_1809944f3_caseD_0;
  case 1:
    goto switchD_180994365_caseD_1;
  case 2:
    goto switchD_180994365_caseD_2;
  case 3:
    uVar11 = uVar11 + (uint)*(byte *)((longlong)param_1 + 2) * 0x10000;
switchD_180994365_caseD_2:
    uVar6 = (uint)(ushort)*param_1;
LAB_18099470e:
    uVar11 = uVar11 + uVar6;
    goto LAB_180994710;
  case 4:
    goto switchD_1809944f3_caseD_4;
  case 5:
    uVar8 = uVar8 + (byte)param_1[1];
    goto switchD_1809944f3_caseD_4;
  case 6:
    goto switchD_1809944f3_caseD_6;
  case 7:
    uVar8 = uVar8 + (uint)*(byte *)((longlong)param_1 + 6) * 0x10000;
switchD_1809944f3_caseD_6:
    uVar8 = uVar8 + (ushort)param_1[1];
    goto switchD_1809944f3_caseD_4;
  case 9:
    uVar9 = uVar9 + (byte)param_1[2];
    break;
  case 10:
    goto switchD_1809944f3_caseD_a;
  case 0xb:
    uVar9 = uVar9 + (uint)*(byte *)((longlong)param_1 + 10) * 0x10000;
switchD_1809944f3_caseD_a:
    uVar9 = uVar9 + (ushort)param_1[2];
    break;
  case 0xc:
    uVar9 = uVar9 + (ushort)param_1[2] + (uint)*(ushort *)((longlong)param_1 + 10) * 0x10000;
  }
  uVar8 = uVar8 + (ushort)param_1[1] + (uint)*(ushort *)((longlong)param_1 + 6) * 0x10000;
switchD_1809944f3_caseD_4:
  uVar11 = uVar11 + (ushort)*param_1 + (uint)*(ushort *)((longlong)param_1 + 2) * 0x10000;
LAB_180994710:
  uVar9 = (uVar9 ^ uVar8) - (uVar8 >> 0x12 | uVar8 << 0xe);
  uVar11 = (uVar9 ^ uVar11) - (uVar9 >> 0x15 | uVar9 * 0x800);
  uVar8 = (uVar8 ^ uVar11) - (uVar11 >> 7 | uVar11 * 0x2000000);
  uVar9 = (uVar9 ^ uVar8) - (uVar8 >> 0x10 | uVar8 * 0x10000);
  uVar11 = (uVar9 ^ uVar11) - (uVar9 >> 0x1c | uVar9 * 0x10);
  uVar8 = (uVar8 ^ uVar11) - (uVar11 >> 0x12 | uVar11 * 0x4000);
  uVar9 = (uVar9 ^ uVar8) - (uVar8 >> 8 | uVar8 * 0x1000000);
switchD_1809944f3_caseD_0:
  *param_3 = uVar9;
  *param_4 = uVar8;
  return;
switchD_180994365_caseD_1:
  uVar6 = (uint)(byte)*param_1;
  goto LAB_18099470e;
}




/* FUN_180994820 @ 0x180994820 */

void FUN_180994820(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar3 = (longlong *)param_1[4];
  plVar1 = param_1 + 4;
  plVar5 = plVar3;
  while (plVar3 != plVar1) {
    if (plVar5 != plVar1) {
      plVar3 = (longlong *)*plVar5;
      *(longlong **)plVar5[1] = plVar3;
      *(longlong *)(*plVar5 + 8) = plVar5[1];
      plVar5[1] = (longlong)plVar5;
      *plVar5 = (longlong)plVar5;
      plVar5 = plVar3;
    }
  }
  plVar5 = (longlong *)0x0;
  *(longlong *)param_1[5] = *plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[5];
  param_1[5] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[5];
  param_1[5] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  plVar1 = param_1 + 2;
  plVar3 = (longlong *)(*plVar1 + -8);
  if (*plVar1 == 0) {
    plVar3 = plVar5;
  }
  plVar2 = plVar5;
  if (plVar3 != (longlong *)0x0) {
    plVar2 = plVar3 + 1;
  }
  while (plVar2 != plVar1) {
    plVar3 = (longlong *)(*plVar2 + -8);
    if (*plVar2 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 1;
    }
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    plVar2 = plVar4;
  }
  *(longlong *)param_1[3] = *plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[3];
  param_1[3] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[3] = plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[3];
  param_1[3] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* FUN_180994960 @ 0x180994960 */

void FUN_180994960(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar4 = (longlong *)0x0;
  if (param_1[9] != 0) {
    *(longlong *)param_1[1] = *param_1;
    *(longlong *)(*param_1 + 8) = param_1[1];
    param_1[1] = (longlong)param_1;
    *param_1 = (longlong)param_1;
    fmod_playback_property_op_3();
    param_1[9] = 0;
  }
  plVar1 = param_1 + 7;
  do {
    plVar3 = (longlong *)*plVar1;
    if (plVar3 == plVar1) {
      if ((longlong *)param_1[8] == plVar1) {
        plVar2 = plVar3 + -1;
        if (plVar3 == (longlong *)0x0) {
          plVar2 = plVar4;
        }
        plVar3 = plVar2 + 1;
        if (plVar2 == (longlong *)0x0) {
          plVar3 = plVar4;
        }
        while (plVar3 != plVar1) {
          plVar2 = (longlong *)(*plVar3 + -8);
          if (*plVar3 == 0) {
            plVar2 = plVar4;
          }
          plVar5 = plVar4;
          if (plVar2 != (longlong *)0x0) {
            plVar5 = plVar2 + 1;
          }
          *(longlong *)plVar3[1] = *plVar3;
          *(longlong *)(*plVar3 + 8) = plVar3[1];
          plVar3[1] = (longlong)plVar3;
          *plVar3 = (longlong)plVar3;
          plVar3 = plVar5;
        }
        plVar4 = param_1 + 2;
        *(longlong *)param_1[8] = *plVar1;
        *(longlong *)(*plVar1 + 8) = param_1[8];
        param_1[8] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong **)param_1[8] = plVar1;
        *(longlong *)(*plVar1 + 8) = param_1[8];
        param_1[8] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        *(longlong *)param_1[3] = *plVar4;
        *(longlong *)(*plVar4 + 8) = param_1[3];
        param_1[3] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
        *(longlong **)param_1[3] = plVar4;
        *(longlong *)(*plVar4 + 8) = param_1[3];
        param_1[3] = (longlong)plVar4;
        *plVar4 = (longlong)plVar4;
        *(longlong *)param_1[1] = *param_1;
        *(longlong *)(*param_1 + 8) = param_1[1];
        param_1[1] = (longlong)param_1;
        *param_1 = (longlong)param_1;
        return;
      }
      if (plVar3 != plVar1) goto LAB_1809949b9;
LAB_1809949d2:
      plVar3 = plVar1;
    }
    else {
LAB_1809949b9:
      if (plVar3 == (longlong *)0x0) goto LAB_1809949d2;
      if (plVar3 == (longlong *)&DAT_00000008) {
        plVar3 = plVar4;
      }
      if (plVar3 == (longlong *)0x0) goto LAB_1809949d2;
    }
    plVar2 = plVar3 + -1;
    if (plVar3 == (longlong *)0x0) {
      plVar2 = plVar4;
    }
    (**(code **)(*plVar2 + 0x18))();
  } while( true );
}




/* fmod_playback_property_op_1 @ 0x180994ae0 */

void fmod_playback_property_op_1(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  *param_1 = &PTR__purecall_180a67470;
  for (puVar3 = (undefined8 *)param_1[2];
      ((undefined8 *)param_1[2] <= puVar3 &&
      (puVar3 < (undefined8 *)param_1[2] + *(int *)(param_1 + 3))); puVar3 = puVar3 + 1) {
    uVar1 = *puVar3;
    if (param_1[1] != 0) {
      iVar2 = fmod_playback_snapshot_clear(param_1[1],uVar1);
      if (iVar2 != 0) goto LAB_180994b6d;
    }
    FUN_180994960(uVar1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_property.cpp",
                  0x362,1);
  }
  fmod_memory_helper(param_1 + 2);
LAB_180994b6d:
  fmod_memory_helper(param_1 + 2);
  return;
}




/* FUN_180994b90 @ 0x180994b90 */

undefined8 FUN_180994b90(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar2 = (longlong *)(param_2 + 8);
  if (param_2 == 0) {
    plVar2 = plVar4;
  }
  if (plVar2 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar2);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar2[1] = *(longlong *)(param_1 + 0x18);
  *plVar2 = param_1 + 0x10;
  *(longlong **)(param_1 + 0x18) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* FUN_180994bf0 @ 0x180994bf0 */

undefined8 FUN_180994bf0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong *plVar5;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar5 = param_2 + 1;
  if (param_2 == (longlong *)0x0) {
    plVar5 = plVar4;
  }
  if (plVar5 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar5;
  if (plVar1 != plVar5) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar5);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar5[1] = *(longlong *)(param_1 + 0x40);
  *plVar5 = param_1 + 0x38;
  *(longlong **)(param_1 + 0x40) = plVar5;
  *(longlong **)plVar5[1] = plVar5;
  (**(code **)(*param_2 + 0x10))(param_2,param_1);
  uVar2 = FUN_1809962b0(param_1,0);
  return uVar2;
}




/* FUN_180994c80 @ 0x180994c80 */

void FUN_180994c80(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18) + 1;
  iVar1 = -*(int *)(param_1 + 0x1c);
  if (-*(int *)(param_1 + 0x1c) < 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  if (iVar1 < iVar3) {
    iVar2 = (int)((float)iVar1 * DAT_180b26f2c);
    iVar1 = iVar3;
    if (iVar3 <= iVar2) {
      iVar1 = iVar2;
    }
    if (iVar1 < 8) {
      iVar2 = 8;
    }
    else if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    iVar1 = fmod_memory_strdup(param_1 + 0x10,iVar2);
    if (iVar1 != 0) {
      return;
    }
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + (longlong)*(int *)(param_1 + 0x18) * 8) = param_2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  iVar1 = FUN_1809962b0(param_2,0);
  if (iVar1 == 0) {
    FUN_1809bb390(*(undefined8 *)(param_1 + 8),param_2);
  }
  return;
}




/* FUN_180994d30 @ 0x180994d30 */

undefined8 FUN_180994d30(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xfffffffb;
  fVar3 = *(float *)(param_1 + 0x58);
  if (*(longlong *)(param_1 + 0x30) != 0) {
    fVar3 = (float)FUN_1809a9420(*(longlong *)(param_1 + 0x30),fVar3);
  }
  if (((*(byte *)(param_1 + 0x5c) & 1) != 0) &&
     (((fVar3 != *(float *)(param_1 + 0x50) || ((*(uint *)(param_1 + 0x5c) >> 1 & 1) == 0)) ||
      ((cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))(), cVar1 == '\0' &&
       (cVar1 = FUN_180995eb0(param_1), cVar1 == '\0')))))) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
    *(float *)(param_1 + 0x50) = fVar3;
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                      (*(longlong **)(param_1 + 0x28),
                       *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x40),fVar3,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180994dc0 @ 0x180994dc0 */

undefined8 FUN_180994dc0(longlong param_1,undefined8 param_2)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    return 0x1c;
  }
  *(undefined8 *)(param_1 + 0x30) = param_2;
  return 0;
}




/* FUN_180994de0 @ 0x180994de0 */

undefined8 FUN_180994de0(longlong param_1,undefined8 param_2)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    return 0x1c;
  }
  *(undefined8 *)(param_1 + 8) = param_2;
  return 0;
}




/* FUN_180994e00 @ 0x180994e00 */

undefined8
FUN_180994e00(longlong param_1,float *param_2,float param_3,float param_4,undefined4 param_5,
             char param_6,float *param_7,float *param_8)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == (float *)0x0) {
    return 0x1c;
  }
  fVar2 = *param_2;
  fVar4 = param_4 * DAT_180b26924;
  if (*(short *)(*(longlong *)(param_1 + 0x20) + 0x4a) == 1) {
    lVar1 = 0;
    if (*(longlong *)(param_1 + 0x30) != 0) {
      fVar2 = (float)FUN_1809a9420(*(longlong *)(param_1 + 0x30),fVar2);
      lVar1 = *(longlong *)(param_1 + 0x30);
    }
    fVar3 = DAT_180b269d0;
    if (DAT_180a3b368 < fVar2) {
      fVar2 = powf(DAT_180b27244,fVar2 * DAT_180b269d0);
    }
    else {
      fVar2 = 0.0;
    }
    if (lVar1 != 0) {
      param_3 = (float)FUN_1809a9420(lVar1,param_3);
    }
    if (DAT_180a3b368 < param_3) {
      param_3 = powf(DAT_180b27244,param_3 * fVar3);
    }
    else {
      param_3 = 0.0;
    }
  }
  fVar3 = param_3;
  fVar5 = fVar4;
  if (param_6 != '\0') goto LAB_180994f9e;
  fVar3 = fVar2;
  switch(param_5) {
  case 0:
    if (param_3 <= fVar2) {
      fVar3 = param_3;
    }
    break;
  case 1:
    if (fVar2 <= param_3) {
      fVar3 = param_3;
    }
    break;
  case 2:
    goto LAB_180994f9a;
  case 3:
    if (param_7 == (float *)0x0) {
      return 0x1c;
    }
    fVar5 = *param_7 + fVar4;
    fVar3 = 0.0;
    if (fVar5 != 0.0) {
      fVar3 = (*param_7 * fVar2 + fVar4 * param_3) / fVar5;
    }
    goto LAB_180994f9e;
  case 4:
    fVar3 = fVar2 * param_3;
    break;
  case 5:
    fVar3 = param_3;
    break;
  default:
    return 0x1c;
  }
  param_3 = fVar3 - fVar2;
LAB_180994f9a:
  fVar3 = param_3 * fVar4 + fVar2;
  fVar5 = 0.0;
LAB_180994f9e:
  if (*(short *)(*(longlong *)(param_1 + 0x20) + 0x4a) == 1) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    fVar2 = DAT_180a3b368;
    if (0.0 < fVar3) {
      fVar2 = log10f(fVar3);
      fVar2 = fVar2 * DAT_180b272bc;
    }
    fVar3 = fVar2;
    if (lVar1 != 0) {
      fVar3 = (float)FUN_1809a93a0(lVar1,fVar3);
    }
  }
  *param_2 = fVar3;
  if (param_8 != (float *)0x0) {
    fVar2 = *param_8;
    if (*param_8 <= param_4) {
      fVar2 = param_4;
    }
    *param_8 = fVar2;
  }
  if (param_7 != (float *)0x0) {
    *param_7 = fVar5;
  }
  return 0;
}




/* fmod_playback_property_op_2 @ 0x180995060 */

undefined8 fmod_playback_property_op_2(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x10);
  while( true ) {
    if ((puVar3 < *(undefined8 **)(param_1 + 0x10)) ||
       (*(undefined8 **)(param_1 + 0x10) + *(int *)(param_1 + 0x18) <= puVar3)) {
      fmod_memory_helper(param_1 + 0x10);
      return 0;
    }
    uVar1 = *puVar3;
    if ((*(longlong *)(param_1 + 8) != 0) &&
       (uVar2 = fmod_playback_snapshot_clear(*(longlong *)(param_1 + 8),uVar1), (int)uVar2 != 0)) break;
    FUN_180994960(uVar1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_property.cpp",
                  0x362,1);
    puVar3 = puVar3 + 1;
  }
  return uVar2;
}




/* fmod_memory_helper @ 0x180995100 */

/* WARNING: Removing unreachable block (ram,0x00018099518d) */
/* WARNING: Removing unreachable block (ram,0x0001809951a2) */
/* WARNING: Removing unreachable block (ram,0x00018099523d) */
/* WARNING: Removing unreachable block (ram,0x0001809951d8) */
/* WARNING: Removing unreachable block (ram,0x0001809951e0) */

undefined8 fmod_memory_helper(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    iVar2 = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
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




/* FUN_180995260 @ 0x180995260 */

undefined8 FUN_180995260(longlong param_1,float param_2,longlong param_3)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    if (((param_2 != *(float *)(param_1 + 0x50)) || ((*(uint *)(param_1 + 0x5c) >> 1 & 1) == 0)) ||
       (param_3 != 0)) {
LAB_1809952ac:
      *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 2;
      *(float *)(param_1 + 0x50) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001809952d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                        (*(longlong **)(param_1 + 0x28),
                         *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x40),param_2,param_3);
      return uVar2;
    }
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x28))();
    if (cVar1 == '\0') {
      cVar1 = FUN_180995eb0(param_1);
      if (cVar1 == '\0') goto LAB_1809952ac;
    }
  }
  return 0;
}




/* FUN_1809952f0 @ 0x1809952f0 */

void FUN_1809952f0(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180995301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))
            (*(longlong **)(param_1 + 0x28),*(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x40));
  return;
}




/* FUN_180995310 @ 0x180995310 */

undefined4 FUN_180995310(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_res8 [8];
  
  local_res8[0] = 0;
  uVar2 = (**(code **)*param_1)();
  iVar1 = FUN_180990340(uVar2,param_2,local_res8);
  if (iVar1 != 0) {
    return 0;
  }
  return local_res8[0];
}




/* FUN_180995350 @ 0x180995350 */

void FUN_180995350(longlong *param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 local_res8 [2];
  
  plVar1 = (longlong *)param_1[2];
  plVar5 = plVar1;
  while( true ) {
    if ((plVar5 < plVar1) || (plVar1 + (int)param_1[3] <= plVar5)) goto LAB_180995393;
    lVar2 = *plVar5;
    if (*(int *)(*(longlong *)(lVar2 + 0x20) + 0x40) == param_2) break;
    plVar5 = plVar5 + 1;
  }
  if (lVar2 != 0) {
    *(uint *)(lVar2 + 0x5c) = *(uint *)(lVar2 + 0x5c) & 0xfffffffd;
  }
LAB_180995393:
  plVar1 = (longlong *)param_1[2];
  plVar5 = plVar1;
  while( true ) {
    if ((plVar5 < plVar1) || (plVar1 + (int)param_1[3] <= plVar5)) goto LAB_1809953e5;
    lVar2 = *plVar5;
    if (*(int *)(*(longlong *)(lVar2 + 0x20) + 0x40) == param_2) break;
    plVar5 = plVar5 + 1;
  }
  if (lVar2 != 0) {
    iVar3 = FUN_1809962b0(lVar2,0);
    if (iVar3 != 0) {
      return;
    }
    FUN_1809bb390(param_1[1],lVar2);
    return;
  }
LAB_1809953e5:
  local_res8[0] = 0;
  uVar4 = (**(code **)*param_1)(param_1);
  iVar3 = FUN_180990340(uVar4,param_2,local_res8);
  uVar6 = 0;
  if (iVar3 == 0) {
    uVar6 = local_res8[0];
  }
  (**(code **)(*param_1 + 8))(param_1,param_2,uVar6,0);
  return;
}




/* fmod_playback_property_op_3 @ 0x180995440 */

undefined8 fmod_playback_property_op_3(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 0x10);
  if (((((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x18) == plVar1)) &&
      (plVar1 = (longlong *)(param_1 + 0x20), (longlong *)*plVar1 == plVar1)) &&
     (*(longlong **)(param_1 + 0x28) == plVar1)) {
    FUN_180994820();
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_property.cpp",
                  0x335,1);
    return 1;
  }
  return 0;
}




/* FUN_1809954b0 @ 0x1809954b0 */

undefined4 FUN_1809954b0(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}




/* FUN_1809954c0 @ 0x1809954c0 */

undefined1 FUN_1809954c0(longlong param_1)

{
  char cVar1;
  
  if ((*(uint *)(param_1 + 0x5c) >> 4 & 1) == 0) {
    cVar1 = FUN_180995eb0();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}




/* fmod_guid_format_4 @ 0x1809954f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_format_4(longlong param_1,undefined8 *param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined1 auStack_e8 [32];
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  undefined4 local_78;
  ushort local_74;
  ushort local_72;
  byte local_70;
  byte local_6f;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  plVar5 = *(longlong **)(param_1 + 0x30);
  lVar4 = 0;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x20))(plVar5,&local_78);
    lVar4 = (**(code **)(*(longlong *)*param_2 + 0x108))((longlong *)*param_2,&local_78,1);
    if (lVar4 == 0) {
      local_80 = (uint)local_69;
      local_88 = (uint)local_6a;
      local_90 = (uint)local_6b;
      local_98 = (uint)local_6c;
      local_a0 = (uint)local_6d;
      local_a8 = (uint)local_6e;
      local_b0 = (uint)local_6f;
      local_b8 = (uint)local_70;
      local_c0 = (uint)local_72;
      local_c8 = (uint)local_74;
      FUN_1808456e0(local_68,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_78);
    }
    *(longlong *)(param_1 + 0x30) = lVar4;
  }
  cVar3 = FUN_1809a8b10(param_2,lVar4);
  if (cVar3 == '\0') {
    *param_3 = 1;
  }
  else {
    plVar7 = (longlong *)(*(longlong *)(param_1 + 0x30) + 0x20);
    plVar5 = (longlong *)*plVar7;
    if (plVar5 != plVar7) {
      while ((int)plVar5[8] != *(int *)(*(longlong *)(param_1 + 0x38) + 0x40)) {
        if ((plVar5 == plVar7) || (plVar5 = (longlong *)*plVar5, plVar5 == plVar7))
        goto LAB_180995639;
      }
      if (plVar5 != (longlong *)0x0) {
        *param_3 = 1;
        puVar1 = (undefined8 *)(param_1 + 0x20);
        *(longlong **)(param_1 + 0x38) = plVar5;
        puVar2 = (undefined8 *)*puVar1;
        while( true ) {
          if (puVar2 == puVar1) {
            return 0;
          }
          uVar6 = FUN_1809962b0(puVar2,0);
          if ((int)uVar6 != 0) break;
          if (puVar2 == puVar1) {
            return 0;
          }
          puVar2 = (undefined8 *)*puVar2;
        }
        return uVar6;
      }
    }
LAB_180995639:
    *param_3 = 0;
  }
  return 0;
}




/* fmod_playback_property_op_4 @ 0x1809956a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_playback_property_op_4(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined1 auStack_d8 [32];
  longlong *local_b8;
  longlong local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  longlong lStack_90;
  undefined8 local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_88 = param_5;
  iVar9 = *(int *)(param_1[4] + 0x40);
  local_a0 = param_3;
  local_98 = param_2;
  lVar2 = (**(code **)*param_2)(param_2);
  plVar6 = *(longlong **)(lVar2 + 0x20);
  plVar3 = (longlong *)(lVar2 + 0x20);
  if (plVar6 != plVar3) {
    while ((int)plVar6[8] != iVar9) {
      if (plVar6 == plVar3) {
        return 0x1c;
      }
      plVar6 = (longlong *)*plVar6;
      if (plVar6 == plVar3) {
        return 0x1c;
      }
    }
    if (plVar6 != (longlong *)0x0) {
      plVar7 = (longlong *)0x0;
      plVar3 = (longlong *)param_1[4];
      if (plVar3 != plVar6) {
        plVar12 = param_1 + 7;
        param_1[4] = (longlong)plVar6;
        plVar8 = (longlong *)(*plVar12 + -8);
        if (*plVar12 == 0) {
          plVar8 = plVar7;
        }
        plVar13 = plVar7;
        if (plVar8 != (longlong *)0x0) {
          plVar13 = plVar8 + 1;
        }
joined_r0x000180995771:
        if (plVar13 != plVar12) {
          plVar8 = plVar13 + -1;
          if (plVar13 == (longlong *)0x0) {
            plVar8 = plVar7;
          }
          lVar2 = (**(code **)*plVar8)(plVar8);
          if (0 < (int)plVar6[3]) {
            plVar5 = plVar7;
            do {
              iVar9 = (int)plVar5;
              if ((*(longlong *)(plVar6[2] + (longlong)iVar9 * 0x10) == *(longlong *)(lVar2 + 0x10))
                 && (*(longlong *)(plVar6[2] + 8 + (longlong)iVar9 * 0x10) ==
                     *(longlong *)(lVar2 + 0x18))) {
                uVar4 = (**(code **)(*plVar8 + 0x20))(plVar8,local_a0);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
                if (plVar13 == plVar12) goto LAB_180995861;
                plVar8 = (longlong *)(*plVar13 + -8);
                if (*plVar13 == 0) {
                  plVar8 = plVar7;
                }
                plVar13 = plVar7;
                if (plVar8 != (longlong *)0x0) {
                  plVar13 = plVar8 + 1;
                }
                goto joined_r0x000180995771;
              }
              plVar5 = (longlong *)(ulonglong)(iVar9 + 1U);
            } while ((int)(iVar9 + 1U) < (int)plVar6[3]);
          }
          if (plVar13 == plVar12) {
            return 0x1c;
          }
          plVar5 = (longlong *)(*plVar13 + -8);
          if (*plVar13 == 0) {
            plVar5 = plVar7;
          }
          plVar11 = plVar7;
          if (plVar5 != (longlong *)0x0) {
            plVar11 = plVar5 + 1;
          }
          *(longlong *)plVar13[1] = *plVar13;
          *(longlong *)(*plVar13 + 8) = plVar13[1];
          plVar13[1] = (longlong)plVar13;
          *plVar13 = (longlong)plVar13;
          (**(code **)(*plVar8 + 0x18))(plVar8);
          plVar13 = plVar11;
          goto joined_r0x000180995771;
        }
LAB_180995861:
        for (plVar12 = (longlong *)plVar6[2];
            ((longlong *)plVar6[2] <= plVar12 &&
            (plVar12 < (longlong *)plVar6[2] + (longlong)(int)plVar6[3] * 2)); plVar12 = plVar12 + 2
            ) {
          if (0 < (int)plVar3[3]) {
            plVar8 = plVar7;
            do {
              iVar9 = (int)plVar8;
              if ((*(longlong *)(plVar3[2] + (longlong)iVar9 * 0x10) == *plVar12) &&
                 (*(longlong *)(plVar3[2] + 8 + (longlong)iVar9 * 0x10) == plVar12[1]))
              goto LAB_180995967;
              plVar8 = (longlong *)(ulonglong)(iVar9 + 1U);
            } while ((int)(iVar9 + 1U) < (int)plVar3[3]);
          }
          local_b8 = &local_a8;
          local_a8 = 0;
          uVar4 = fmod_playback_factory_op_3(param_4,plVar12,plVar6,local_88);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (local_a8 == 0) {
            return 0x1c;
          }
          plVar13 = (longlong *)(local_a8 + 0x30);
          plVar8 = (longlong *)(local_a8 + 0x38);
          if (plVar13 == (longlong *)0x0) {
            plVar8 = plVar7;
          }
          if (plVar8 == (longlong *)0x0) {
            return 0x1c;
          }
          plVar5 = (longlong *)*plVar8;
          plVar11 = plVar7;
          if (plVar5 != plVar8) {
            do {
              plVar5 = (longlong *)*plVar5;
              uVar10 = (int)plVar11 + 1;
              plVar11 = (longlong *)(ulonglong)uVar10;
            } while (plVar5 != plVar8);
            if (uVar10 != 0) {
              return 0x1c;
            }
          }
          plVar8[1] = param_1[8];
          *plVar8 = (longlong)(param_1 + 7);
          param_1[8] = (longlong)plVar8;
          *(longlong **)plVar8[1] = plVar8;
          (**(code **)(*plVar13 + 0x10))(plVar13,param_1);
          uVar4 = FUN_1809962b0(param_1,0);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
LAB_180995967:
        }
        param_3 = local_a0;
        if (*(int *)(param_1[4] + 0x28) == 0) {
          if (param_1[9] != 0) {
            *(longlong *)param_1[1] = *param_1;
            *(longlong *)(*param_1 + 8) = param_1[1];
            param_1[1] = (longlong)param_1;
            *param_1 = (longlong)param_1;
            fmod_playback_property_op_3();
            param_1[9] = 0;
            param_3 = local_a0;
          }
        }
        else if (param_1[9] == 0) {
          lVar2 = plVar6[8];
          local_a8 = 0;
          uVar4 = (**(code **)*local_98)();
          uVar4 = thunk_FUN_18099b770(param_4,uVar4,(int)lVar2,&local_a8);
          lVar2 = local_a8;
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          lVar1 = param_1[9];
          param_3 = local_a0;
          if (local_a8 != lVar1) {
            if (lVar1 != 0) {
              *(longlong *)param_1[1] = *param_1;
              *(longlong *)(*param_1 + 8) = param_1[1];
              plVar6 = (longlong *)(lVar1 + 0x10);
              param_1[1] = (longlong)param_1;
              *param_1 = (longlong)param_1;
              if (((((longlong *)*plVar6 == plVar6) && (*(longlong **)(lVar1 + 0x18) == plVar6)) &&
                  (plVar6 = (longlong *)(lVar1 + 0x20), (longlong *)*plVar6 == plVar6)) &&
                 (*(longlong **)(lVar1 + 0x28) == plVar6)) {
                FUN_180994820(lVar1);
                local_b8 = (longlong *)CONCAT71(local_b8._1_7_,1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                              "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_property.cpp"
                              ,0x335);
              }
            }
            param_1[9] = lVar2;
            param_3 = local_a0;
            if (lVar2 != 0) {
              plVar6 = (longlong *)*param_1;
              plVar3 = plVar7;
              if (plVar6 != param_1) {
                do {
                  plVar6 = (longlong *)*plVar6;
                  uVar10 = (int)plVar3 + 1;
                  plVar3 = (longlong *)(ulonglong)uVar10;
                } while (plVar6 != param_1);
                if (uVar10 != 0) {
                  return 0x1c;
                }
              }
              param_1[1] = *(longlong *)(lVar2 + 0x28);
              *param_1 = lVar2 + 0x20;
              *(longlong **)(lVar2 + 0x28) = param_1;
              *(longlong **)param_1[1] = param_1;
            }
          }
        }
      }
      lVar2 = param_1[6];
      if (lVar2 == 0) {
        plVar6 = (longlong *)FUN_18091bf60();
        local_98 = (undefined8 *)*plVar6;
        lStack_90 = plVar6[1];
      }
      else {
        local_98 = *(undefined8 **)(lVar2 + 0x10);
        lStack_90 = *(longlong *)(lVar2 + 0x18);
      }
      lVar2 = param_1[4];
      if ((local_98 == (undefined8 *)*(longlong *)(lVar2 + 0x30)) &&
         (lStack_90 == *(longlong *)(lVar2 + 0x38))) {
        if (param_1[6] == 0) {
          return 0;
        }
        lVar2 = param_1[6] + 0x10;
        plVar7 = (longlong *)
                 (**(code **)(*(longlong *)*param_3 + 600))((longlong *)*param_3,lVar2,1);
        if (plVar7 == (longlong *)0x0) {
          fmod_guid_to_string_180946ee0(lVar2,local_80);
          param_1[6] = 0;
          return 0;
        }
      }
      else if ((((*(int *)(lVar2 + 0x30) != 0) ||
                ((*(int *)(lVar2 + 0x34) != 0 || (*(int *)(lVar2 + 0x38) != 0)))) ||
               (*(int *)(lVar2 + 0x3c) != 0)) &&
              (plVar7 = (longlong *)
                        (**(code **)(*(longlong *)*param_3 + 600))
                                  ((longlong *)*param_3,lVar2 + 0x30,1), plVar7 == (longlong *)0x0))
      {
        fmod_guid_to_string_180946ee0(lVar2 + 0x30,local_80);
      }
      param_1[6] = (longlong)plVar7;
      return 0;
    }
  }
  return 0x1c;
}




/* FUN_180995bc0 @ 0x180995bc0 */

undefined8 FUN_180995bc0(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 local_res8;
  
  uVar14 = 0;
  uVar15 = uVar14;
  if (0 < (int)param_1[3]) {
    do {
      lVar8 = *(longlong *)(uVar14 + param_1[2]);
      iVar13 = *(int *)(*(longlong *)(lVar8 + 0x20) + 0x40);
      lVar6 = (**(code **)*param_1)(param_1);
      for (puVar1 = *(undefined8 **)(lVar6 + 0x20); puVar1 != (undefined8 *)(lVar6 + 0x20);
          puVar1 = (undefined8 *)*puVar1) {
        if (*(int *)(puVar1 + 8) == iVar13) {
          pcVar3 = *(code **)(*param_1 + 0x38);
          uVar7 = (**(code **)(*param_1 + 0x40))(param_1);
          uVar9 = (*pcVar3)(param_1);
          uVar7 = fmod_playback_property_op_4(lVar8,param_1,param_2,uVar9,uVar7);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          uVar15 = (ulonglong)((int)uVar15 + 1);
          uVar14 = uVar14 + 8;
          goto LAB_180995d0a;
        }
        if (puVar1 == (undefined8 *)(lVar6 + 0x20)) break;
      }
      plVar2 = (longlong *)param_1[2];
      plVar12 = plVar2;
      while( true ) {
        if ((plVar12 < plVar2) || (iVar13 = (int)param_1[3], plVar2 + iVar13 <= plVar12))
        goto LAB_180995d0a;
        lVar6 = *plVar12;
        if (*(int *)(*(longlong *)(lVar6 + 0x20) + 0x40) ==
            *(int *)(*(longlong *)(lVar8 + 0x20) + 0x40)) break;
        plVar12 = plVar12 + 1;
      }
      iVar11 = (int)((longlong)plVar12 - (longlong)plVar2 >> 3);
      if ((iVar11 < 0) || (iVar13 <= iVar11)) {
        return 0x1c;
      }
      iVar13 = (iVar13 - iVar11) + -1;
      if (0 < iVar13) {
        memmove(plVar2 + iVar11,plVar2 + iVar11 + 1,(longlong)iVar13 << 3);
      }
      *(int *)(param_1 + 3) = (int)param_1[3] + -1;
      uVar7 = (**(code **)(*param_1 + 0x38))(param_1);
      uVar7 = fmod_playback_factory_op_6(uVar7,lVar6);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
LAB_180995d0a:
    } while ((int)uVar15 < (int)param_1[3]);
  }
  uVar7 = (**(code **)*param_1)(param_1);
  cVar5 = FUN_1809a8b10(param_2,uVar7);
  if (cVar5 != '\0') {
    lVar8 = (**(code **)*param_1)(param_1);
    fVar4 = DAT_180b26f2c;
    for (puVar1 = *(undefined8 **)(lVar8 + 0x20); puVar1 != (undefined8 *)(lVar8 + 0x20);
        puVar1 = (undefined8 *)*puVar1) {
      plVar2 = (longlong *)param_1[2];
      plVar12 = plVar2;
      while( true ) {
        if ((plVar12 < plVar2) || (plVar2 + (int)param_1[3] <= plVar12)) goto LAB_180995da8;
        if (*(int *)(*(longlong *)(*plVar12 + 0x20) + 0x40) == *(int *)(puVar1 + 8)) break;
        plVar12 = plVar12 + 1;
      }
      if (*plVar12 != 0) goto LAB_180995e73;
LAB_180995da8:
      local_res8 = 0;
      pcVar3 = *(code **)(*param_1 + 0x38);
      uVar7 = (**(code **)(*param_1 + 0x40))(param_1);
      uVar9 = (*pcVar3)(param_1);
      uVar9 = fmod_playback_factory_op_4(uVar9,puVar1,param_1,uVar7,&local_res8);
      uVar7 = local_res8;
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      iVar13 = *(int *)((longlong)param_1 + 0x1c);
      iVar10 = (int)param_1[3] + 1;
      iVar11 = -iVar13;
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      if (iVar11 < iVar10) {
        iVar11 = -iVar13;
        if (-1 < iVar13) {
          iVar11 = iVar13;
        }
        iVar11 = (int)((float)iVar11 * fVar4);
        iVar13 = iVar11;
        if (iVar11 < iVar10) {
          iVar13 = iVar10;
        }
        if (iVar13 < 8) {
          iVar11 = 8;
        }
        else if (iVar11 < iVar10) {
          iVar11 = iVar10;
        }
        uVar9 = fmod_memory_strdup(param_1 + 2,iVar11);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
      }
      *(undefined8 *)(param_1[2] + (longlong)(int)param_1[3] * 8) = uVar7;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      uVar9 = FUN_1809962b0(uVar7,0);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      uVar7 = FUN_1809bb390(param_1[1],uVar7);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
LAB_180995e73:
      if (puVar1 == (undefined8 *)(lVar8 + 0x20)) {
        return 0;
      }
    }
  }
  return 0;
}




/* FUN_180995eb0 @ 0x180995eb0 */

undefined8 FUN_180995eb0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar4 = (longlong *)(param_1 + 0x38);
  if (((longlong *)*plVar4 != plVar4) || (*(longlong **)(param_1 + 0x40) != plVar4)) {
    return 1;
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  if (lVar1 != 0) {
    plVar5 = (longlong *)0x0;
    plVar4 = (longlong *)(*(longlong *)(lVar1 + 0x10) + -8);
    if (*(longlong *)(lVar1 + 0x10) == 0) {
      plVar4 = plVar5;
    }
    plVar2 = plVar5;
    if (plVar4 != (longlong *)0x0) {
      plVar2 = plVar4 + 1;
    }
    while (plVar2 != (longlong *)(lVar1 + 0x10)) {
      plVar4 = plVar2 + -1;
      if (plVar2 == (longlong *)0x0) {
        plVar4 = plVar5;
      }
      cVar3 = (**(code **)(*plVar4 + 8))();
      if (cVar3 != '\0') {
        return 1;
      }
      if (plVar2 == (longlong *)(lVar1 + 0x10)) {
        return 0;
      }
      plVar4 = (longlong *)(*plVar2 + -8);
      if (*plVar2 == 0) {
        plVar4 = plVar5;
      }
      plVar2 = plVar5;
      if (plVar4 != (longlong *)0x0) {
        plVar2 = plVar4 + 1;
      }
    }
  }
  return 0;
}




/* FUN_180995f80 @ 0x180995f80 */

void FUN_180995f80(longlong param_1)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
    if (*(longlong *)(param_1 + 0x30) != 0) {
      uVar1 = FUN_1809a93a0();
      *(undefined4 *)(param_1 + 0x58) = uVar1;
    }
  }
  return;
}




/* FUN_180995fc0 @ 0x180995fc0 */

undefined8 FUN_180995fc0(undefined4 *param_1,float param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  
  switch(*param_1) {
  case 0:
    fVar2 = *param_3;
    if (param_2 <= *param_3) {
      fVar2 = param_2;
    }
    *param_3 = fVar2;
    return 0;
  case 1:
    fVar2 = *param_3;
    if (*param_3 <= param_2) {
      fVar2 = param_2;
    }
    *param_3 = fVar2;
    return 0;
  case 2:
    break;
  case 3:
    *param_3 = param_2 + *param_3;
    return 0;
  case 4:
    param_2 = param_2 * *param_3;
  case 5:
    *param_3 = param_2;
    return 0;
  default:
    return 0x1c;
  }
  iVar1 = param_1[1];
  if (iVar1 != 1) {
    if (*(longlong *)(param_1 + 0xc) == 0) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = (float)FUN_1809a93a0(*(longlong *)(param_1 + 0xc),0);
      iVar1 = param_1[1];
    }
    param_2 = param_2 - fVar2;
  }
  if ((iVar1 == 1) && ((*param_3 == DAT_180b277e8 || (param_2 <= DAT_180a3b368)))) {
    *param_3 = DAT_180b277e8;
    return 0;
  }
  *param_3 = *param_3 + param_2;
  return 0;
}




/* FUN_180996120 @ 0x180996120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180996120(float param_1)

{
  float fVar1;
  
  fVar1 = DAT_180a69128;
  if ((DAT_180a69128 <= param_1) && (fVar1 = param_1, DAT_180b27338 <= param_1)) {
    fVar1 = DAT_180b27338;
  }
  powf(DAT_180b2704c,fVar1 * _DAT_180a30b68);
  return;
}




/* FUN_180996150 @ 0x180996150 */

float FUN_180996150(float param_1)

{
  float fVar1;
  
  if (DAT_180a3b368 <= param_1) {
    if (DAT_180b27244 <= param_1) {
      param_1 = DAT_180b27244;
    }
    if (DAT_180a3b368 < param_1) {
      fVar1 = powf(DAT_180b27244,param_1 * DAT_180b269d0);
      return fVar1;
    }
  }
  return 0.0;
}




/* FUN_180996190 @ 0x180996190 */

void FUN_180996190(longlong *param_1,int param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 local_res8 [2];
  
  plVar1 = (longlong *)param_1[2];
  plVar5 = plVar1;
  while( true ) {
    if ((plVar5 < plVar1) || (plVar1 + (int)param_1[3] <= plVar5)) goto LAB_180996207;
    lVar2 = *plVar5;
    if (*(int *)(*(longlong *)(lVar2 + 0x20) + 0x40) == param_2) break;
    plVar5 = plVar5 + 1;
  }
  if (lVar2 != 0) {
    iVar3 = FUN_1809962b0(lVar2,0);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = FUN_1809bb390(param_1[1],lVar2);
    if (iVar3 != 0) {
      return;
    }
    return;
  }
LAB_180996207:
  local_res8[0] = 0;
  uVar4 = (**(code **)*param_1)();
  iVar3 = FUN_180990340(uVar4,param_2,local_res8);
  uVar6 = 0;
  if (iVar3 == 0) {
    uVar6 = local_res8[0];
  }
  (**(code **)(*param_1 + 8))(param_1,param_2,uVar6,0);
  return;
}




/* FUN_180996260 @ 0x180996260 */

undefined8 FUN_180996260(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 0x20)) {
      return 0;
    }
    uVar2 = FUN_1809962b0(puVar1,param_2);
    if ((int)uVar2 != 0) break;
    if (puVar1 == (undefined8 *)(param_1 + 0x20)) {
      return 0;
    }
    puVar1 = (undefined8 *)*puVar1;
  }
  return uVar2;
}




/* FUN_1809962b0 @ 0x1809962b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809962b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  float *pfVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_148 [32];
  longlong local_128;
  longlong local_120;
  uint local_118;
  uint local_114;
  float local_110;
  float local_10c;
  float local_108 [6];
  int local_f0;
  longlong local_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    lVar15 = *(longlong *)(param_1 + 0x30);
    uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x20) + 0x4a);
    local_128 = param_1;
    local_120 = param_2;
    fVar17 = (float)(**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))
                              (*(longlong **)(param_1 + 0x28),
                               *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x40));
    fVar24 = DAT_180b26e1c;
    plVar11 = (longlong *)0x0;
    uVar3 = *(ushort *)(*(longlong *)(param_1 + 0x20) + 0x48);
    local_10c = 0.0;
    local_108[4] = 0.0;
    local_108[5] = DAT_180b26e1c;
    local_118 = (uint)uVar3;
    local_f0 = 0;
    local_114 = (uint)uVar2;
    local_110 = fVar17;
    local_e8 = lVar15;
    local_e0 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))();
    fVar6 = DAT_180b277e8;
    fVar22 = 0.0;
    if (uVar2 < 2) {
      local_108[0] = 0.0;
      local_108[1] = 0.0;
      local_108[2] = 0.0;
      local_108[3] = 0.0;
      switch(uVar3) {
      case 0:
        fVar22 = DAT_180b27598;
        local_10c = DAT_180b27598;
        break;
      case 1:
        fVar22 = DAT_180b277e8;
        local_10c = DAT_180b277e8;
        break;
      case 4:
        fVar22 = fVar24;
        local_10c = fVar24;
      }
    }
    fVar23 = 0.0;
    uVar14 = (uint)uVar2;
    if ((*(longlong *)(param_1 + 0x48) != 0) &&
       (uVar8 = FUN_180996930(*(longlong *)(param_1 + 0x48),&local_118), lVar15 = local_e8,
       fVar22 = local_10c, fVar23 = local_108[4], fVar17 = local_110, fVar24 = local_108[5],
       uVar14 = local_114, (int)uVar8 != 0)) {
      return uVar8;
    }
    uVar16 = local_118;
    fVar21 = DAT_180b273b0;
    fVar20 = DAT_180b26924;
    fVar5 = DAT_180a3b368;
    plVar1 = (longlong *)(param_1 + 0x38);
    plVar12 = (longlong *)(*(longlong *)(param_1 + 0x38) + -8);
    if (*(longlong *)(param_1 + 0x38) == 0) {
      plVar12 = plVar11;
    }
    if (plVar12 != (longlong *)0x0) {
      plVar11 = plVar12 + 1;
    }
    if (plVar11 != plVar1) {
      plVar12 = (longlong *)0x0;
      do {
        plVar10 = plVar11 + -1;
        if (plVar11 == (longlong *)0x0) {
          plVar10 = plVar12;
        }
        fVar18 = (float)(**(code **)(*plVar10 + 8))(plVar10);
        if (uVar14 == 0) {
          lVar9 = (**(code **)*plVar10)(plVar10);
          iVar4 = *(int *)(lVar9 + 0x48);
          fVar19 = fVar21;
          if (lVar15 != 0) {
            fVar19 = (float)FUN_1809a9370(lVar15);
          }
          fVar18 = fVar18 * fVar19 * fVar20;
          if ((iVar4 == 0) && (uVar16 == 4)) {
            fVar24 = fVar24 * fVar18;
          }
          else {
LAB_180996518:
            local_108[4] = fVar23 + fVar18;
LAB_180996523:
            fVar23 = local_108[4];
          }
        }
        else if (uVar14 == 1) {
          if (lVar15 != 0) {
            fVar18 = (float)FUN_1809a9420(lVar15,fVar18);
          }
          local_108[4] = fVar6;
          if ((fVar23 != fVar6) && (fVar5 < fVar18)) goto LAB_180996518;
          goto LAB_180996523;
        }
        if (plVar11 == plVar1) break;
        plVar10 = (longlong *)(*plVar11 + -8);
        if (*plVar11 == 0) {
          plVar10 = plVar12;
        }
        plVar11 = plVar10 + 1;
        if (plVar10 == (longlong *)0x0) {
          plVar11 = plVar12;
        }
      } while (plVar11 != plVar1);
      local_108[5] = fVar24;
    }
    iVar4 = local_f0;
    uVar16 = local_118;
    if (local_f0 < 1) {
      fVar22 = fVar17;
      if ((uVar14 == 0) && (lVar15 != 0)) {
        fVar22 = (float)FUN_1809a93a0(lVar15,fVar17);
        uVar16 = local_118;
      }
    }
    else {
      switch(local_118) {
      case 0:
      case 1:
      case 4:
      case 5:
        break;
      case 2:
        if (uVar14 == 1) {
          if (fVar22 <= fVar5) {
            fVar22 = fVar5;
          }
        }
        else if (lVar15 == 0) {
          fVar22 = fVar22 + 0.0;
        }
        else {
          fVar20 = (float)FUN_1809a93a0(lVar15,0);
          fVar22 = fVar22 + fVar20;
        }
        break;
      case 3:
        fVar22 = fVar22 / (float)local_f0;
        break;
      default:
        fVar22 = 0.0;
      }
    }
    pfVar13 = local_108;
    lVar9 = 2;
    do {
      fVar20 = pfVar13[2];
      if (fVar20 != 0.0) {
        fVar21 = *pfVar13;
        if (iVar4 + 1 < 1) {
          fVar21 = fVar17;
          if ((uVar14 == 0) && (lVar15 != 0)) {
            fVar21 = (float)FUN_1809a93a0(lVar15,fVar17);
          }
        }
        else {
          switch(uVar16) {
          case 0:
          case 1:
          case 4:
          case 5:
            break;
          case 2:
            if (uVar14 == 1) {
              if (fVar21 <= fVar5) {
                fVar21 = fVar5;
              }
            }
            else if (lVar15 == 0) {
              fVar21 = fVar21 + 0.0;
            }
            else {
              fVar18 = (float)FUN_1809a93a0(lVar15,0);
              fVar21 = fVar18 + fVar21;
            }
            break;
          case 3:
            fVar21 = fVar21 / (float)(iVar4 + 1);
            break;
          default:
            fVar21 = 0.0;
          }
        }
        fVar22 = fVar22 + (fVar21 - fVar22) * fVar20;
      }
      pfVar13 = pfVar13 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    if (uVar14 == 1) {
      fVar24 = fVar22;
      if ((fVar5 < fVar22) && (fVar24 = fVar6, fVar5 < fVar23)) {
        fVar24 = fVar22 + fVar23;
      }
    }
    else {
      fVar24 = (fVar23 + fVar22) * fVar24;
      if ((uVar14 == 0) && (lVar15 != 0)) {
        fVar24 = (float)FUN_1809a9420(lVar15,fVar24);
      }
    }
    lVar9 = local_120;
    lVar15 = local_128;
    if ((((fVar24 != *(float *)(local_128 + 0x54)) || ((*(uint *)(local_128 + 0x5c) >> 1 & 1) == 0))
        || (local_120 != 0)) ||
       ((cVar7 = (**(code **)(**(longlong **)(local_128 + 0x28) + 0x28))(), cVar7 == '\0' &&
        (cVar7 = FUN_180995eb0(lVar15), cVar7 == '\0')))) {
      *(float *)(lVar15 + 0x54) = fVar24;
      if ((*(uint *)(lVar15 + 0x5c) >> 3 & 1) == 0) {
        uVar8 = FUN_180995260(lVar15,fVar24,lVar9);
        return uVar8;
      }
      uVar8 = (**(code **)(**(longlong **)(lVar15 + 0x28) + 0x10))
                        (*(longlong **)(lVar15 + 0x28),lVar15);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
    }
  }
  return 0;
}




/* FUN_180996820 @ 0x180996820 */

undefined8 FUN_180996820(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  
  plVar1 = (longlong *)(param_1 + 0x10);
  plVar8 = (longlong *)0x0;
  plVar6 = (longlong *)(*(longlong *)(param_1 + 0x10) + -8);
  if (*(longlong *)(param_1 + 0x10) == 0) {
    plVar6 = plVar8;
  }
  plVar3 = plVar8;
  plVar4 = plVar8;
  if (plVar6 != (longlong *)0x0) {
    plVar3 = plVar6 + 1;
    plVar4 = plVar6 + 1;
  }
  while (plVar4 != plVar1) {
    plVar6 = plVar3 + -1;
    if (plVar3 == (longlong *)0x0) {
      plVar6 = plVar8;
    }
    if (plVar6 == param_2) break;
    if (plVar3 != plVar1) {
      plVar6 = (longlong *)(*plVar3 + -8);
      if (*plVar3 == 0) {
        plVar6 = plVar8;
      }
      plVar3 = plVar8;
      plVar4 = plVar8;
      if (plVar6 != (longlong *)0x0) {
        plVar3 = plVar6 + 1;
        plVar4 = plVar6 + 1;
      }
    }
  }
  if (plVar3 == plVar1) {
    return 0x1c;
  }
  *(longlong *)plVar3[1] = *plVar3;
  *(longlong *)(*plVar3 + 8) = plVar3[1];
  plVar3[1] = (longlong)plVar3;
  *plVar3 = (longlong)plVar3;
  cVar5 = fmod_playback_property_op_3(param_1);
  if (cVar5 == '\0') {
    for (puVar2 = *(undefined8 **)(param_1 + 0x20); puVar2 != (undefined8 *)(param_1 + 0x20);
        puVar2 = (undefined8 *)*puVar2) {
      uVar7 = FUN_1809962b0(puVar2,0);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if (puVar2 == (undefined8 *)(param_1 + 0x20)) {
        return 0;
      }
    }
  }
  return 0;
}




/* FUN_180996930 @ 0x180996930 */

undefined8 FUN_180996930(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  float fVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 uVar8;
  float local_res8 [2];
  
  fVar2 = DAT_180b26e1c;
  plVar6 = (longlong *)0x0;
  plVar7 = (longlong *)(*(longlong *)(param_1 + 0x10) + -8);
  if (*(longlong *)(param_1 + 0x10) == 0) {
    plVar7 = plVar6;
  }
  plVar1 = plVar6;
  if (plVar7 != (longlong *)0x0) {
    plVar1 = plVar7 + 1;
  }
  do {
    if (plVar1 == (longlong *)(param_1 + 0x10)) {
      return 0;
    }
    plVar7 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar7 = plVar6;
    }
    if ((*(longlong *)(param_2 + 0x38) != 0) ||
       (cVar3 = (**(code **)(*plVar7 + 8))(plVar7), cVar3 != '\0')) {
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
      local_res8[0] = 0.0;
      uVar8 = (**(code **)(*plVar7 + 0x10))(plVar7,*(undefined8 *)(param_2 + 0x38),local_res8);
      if ((*(int *)(param_2 + 4) == 1) && (*(longlong *)(param_2 + 0x30) != 0)) {
        uVar8 = FUN_1809a9420(*(longlong *)(param_2 + 0x30),uVar8);
      }
      if (local_res8[0] == fVar2) {
        FUN_180995fc0(param_2,uVar8,param_2 + 0xc);
        if (*(float *)(param_2 + 0x18) != 0.0) {
          FUN_180995fc0(param_2,uVar8,param_2 + 0x10);
        }
        if (*(float *)(param_2 + 0x1c) != 0.0) {
          FUN_180995fc0(param_2,uVar8,param_2 + 0x14);
        }
      }
      else {
        if (*(float *)(param_2 + 0x18) == 0.0) {
          lVar4 = 0x18;
          lVar5 = 0x10;
        }
        else {
          lVar4 = 0x1c;
          lVar5 = 0x14;
        }
        if (*(float *)(lVar4 + param_2) != 0.0) {
          return 0x1c;
        }
        *(float *)(lVar4 + param_2) = local_res8[0];
        *(undefined4 *)(lVar5 + param_2) = *(undefined4 *)(param_2 + 0xc);
        FUN_180995fc0(param_2,uVar8);
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
      }
    }
    if (plVar1 == (longlong *)(param_1 + 0x10)) {
      return 0;
    }
    plVar7 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar7 = plVar6;
    }
    plVar1 = plVar6;
    if (plVar7 != (longlong *)0x0) {
      plVar1 = plVar7 + 1;
    }
  } while( true );
}




/* FUN_180996ad0 @ 0x180996ad0 */

undefined8 FUN_180996ad0(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  if (param_2 != param_1[9]) {
    plVar1 = param_1 + 1;
    if (param_1[9] != 0) {
      *(longlong *)*plVar1 = *param_1;
      *(longlong *)(*param_1 + 8) = *plVar1;
      *plVar1 = (longlong)param_1;
      *param_1 = (longlong)param_1;
      fmod_playback_property_op_3();
    }
    param_1[9] = param_2;
    if (param_2 != 0) {
      plVar1 = (longlong *)*param_1;
      if (plVar1 != param_1) {
        iVar2 = 0;
        do {
          plVar1 = (longlong *)*plVar1;
          iVar2 = iVar2 + 1;
        } while (plVar1 != param_1);
        if (iVar2 != 0) {
          return 0x1c;
        }
      }
      param_1[1] = *(longlong *)(param_2 + 0x28);
      *param_1 = param_2 + 0x20;
      *(longlong **)(param_2 + 0x28) = param_1;
      *(longlong **)param_1[1] = param_1;
    }
  }
  return 0;
}




/* FUN_180996b90 @ 0x180996b90 */

void FUN_180996b90(longlong param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if ((param_4 != '\0') && (uVar1 = 5, *(short *)(*(longlong *)(param_1 + 0x20) + 0x4a) == 1)) {
    uVar1 = 4;
  }
  FUN_180994e00(param_1,param_1 + 0x58,param_2,param_3,uVar1,0,0,0);
  return;
}




/* FUN_180996be0 @ 0x180996be0 */

undefined8 *
FUN_180996be0(undefined8 *param_1,byte param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  
  param_1[1] = 0;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  *param_1 = &PTR_LAB_180a69130;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  param_1[9] = param_6;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  param_1[7] = param_3;
  param_1[8] = param_4;
  *(uint *)(param_1 + 0x11) = ~((param_2 ^ 1) << 9) & (uint)param_2 << 9;
  param_1[0xe] = 0xffffffffffffffff;
  param_1[0xf] = 0xffffffffffffffff;
  return param_1;
}




/* FUN_180996c70 @ 0x180996c70 */

undefined8 * FUN_180996c70(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_LAB_180a69130;
  fmod_memory_op_11(param_1 + 0xc);
  plVar1 = param_1 + 4;
  *(longlong *)param_1[5] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[5] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[5];
  param_1[5] = plVar1;
  *plVar1 = (longlong)plVar1;
  fmod_playback_property_op_1(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180996d00 @ 0x180996d00 */

undefined8 FUN_180996d00(longlong param_1,float *param_2)

{
  undefined8 uVar1;
  float *local_res10 [3];
  
  if (param_2 == (float *)0x0) {
    return 0x1c;
  }
  if (*(int *)(param_1 + 0x78) != -1) {
    uVar1 = fmod_dsp_get_parameter_data(*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x78),local_res10,0,0,0
                         );
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_2 = *local_res10[0] * *param_2 + local_res10[0][1];
  }
  return 0;
}




/* FUN_180996d60 @ 0x180996d60 */

undefined8 FUN_180996d60(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  ulonglong *puVar6;
  longlong local_28;
  longlong local_20;
  
  plVar5 = *(longlong **)(param_2 + 0x48);
  do {
    if ((plVar5 < *(longlong **)(param_2 + 0x48)) ||
       (*(longlong **)(param_2 + 0x48) + (longlong)*(int *)(param_2 + 0x50) * 2 <= plVar5)) {
      *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) | 8;
      return 0;
    }
    if (*(longlong *)(param_1 + 0x48) == 0) {
      puVar6 = (ulonglong *)(*(longlong *)(param_1 + 0x38) + 0x7a8);
    }
    else {
      puVar6 = (ulonglong *)(*(longlong *)(param_1 + 0x48) + 0x4b0);
    }
    for (puVar4 = (undefined8 *)*puVar6;
        ((undefined8 *)*puVar6 <= puVar4 && (puVar4 < (undefined8 *)*puVar6 + (int)puVar6[1]));
        puVar4 = puVar4 + 1) {
      puVar1 = (undefined8 *)*puVar4;
      plVar2 = (longlong *)(**(code **)*puVar1)(puVar1);
      (**(code **)(*plVar2 + 0x40))(plVar2,&local_28);
      if ((local_28 == *plVar5) &&
         ((local_20 == plVar5[1] && (uVar3 = FUN_180997120(param_1,puVar1), (int)uVar3 != 0)))) {
        return uVar3;
      }
    }
    plVar5 = plVar5 + 2;
  } while( true );
}




/* fmod_memory_op_10 @ 0x180996e50 */

undefined8 fmod_memory_op_10(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  void *_Dst;
  int iVar6;
  void *pvVar7;
  longlong *plVar8;
  int iVar9;
  ulonglong *puVar10;
  longlong local_38;
  longlong local_30;
  
  cVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  _Dst = (void *)0x0;
  if (cVar3 != '\0') {
    if (*(longlong *)(param_1 + 0x48) == 0) {
      puVar10 = (ulonglong *)(*(longlong *)(param_1 + 0x38) + 0x7a8);
    }
    else {
      puVar10 = (ulonglong *)(*(longlong *)(param_1 + 0x48) + 0x4b0);
    }
    plVar8 = (longlong *)*puVar10;
    while (((longlong *)*puVar10 <= plVar8 && (plVar8 < (longlong *)*puVar10 + (int)puVar10[1]))) {
      puVar2 = (undefined8 *)*plVar8;
      lVar4 = (**(code **)*puVar2)(puVar2);
      if ((*(short *)(lVar4 + 0xc) == 7) &&
         (lVar4 = (**(code **)*puVar2)(puVar2), (*(uint *)(puVar2 + 0x11) >> 3 & 1) != 0)) {
        (**(code **)(*param_2 + 0x40))(param_2,&local_38);
        if (*(int *)(lVar4 + 0x50) < 1) goto LAB_180996f57;
        pvVar7 = _Dst;
        do {
          iVar6 = (int)pvVar7;
          if ((*(longlong *)(*(longlong *)(lVar4 + 0x48) + (longlong)iVar6 * 0x10) == local_38) &&
             (*(longlong *)(*(longlong *)(lVar4 + 0x48) + 8 + (longlong)iVar6 * 0x10) == local_30))
          {
            uVar5 = FUN_180997120(puVar2,param_1);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            goto LAB_180996f57;
          }
          pvVar7 = (void *)(ulonglong)(iVar6 + 1U);
        } while ((int)(iVar6 + 1U) < *(int *)(lVar4 + 0x50));
        plVar8 = plVar8 + 1;
      }
      else {
LAB_180996f57:
        plVar8 = plVar8 + 1;
      }
    }
  }
  cVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  if ((cVar3 != '\0') || (*(short *)((longlong)param_2 + 0xc) == 7)) {
    if (*(longlong *)(param_1 + 0x48) == 0) {
      plVar8 = (longlong *)(*(longlong *)(param_1 + 0x38) + 0x7a8);
    }
    else {
      plVar8 = (longlong *)(*(longlong *)(param_1 + 0x48) + 0x4b0);
    }
    iVar6 = -*(int *)((longlong)plVar8 + 0xc);
    if (-*(int *)((longlong)plVar8 + 0xc) < 0) {
      iVar6 = *(int *)((longlong)plVar8 + 0xc);
    }
    iVar1 = (int)plVar8[1] + 1;
    if (iVar6 < iVar1) {
      iVar9 = (int)((float)iVar6 * DAT_180b26f2c);
      iVar6 = iVar1;
      if (iVar1 <= iVar9) {
        iVar6 = iVar9;
      }
      if (iVar6 < 8) {
        iVar9 = 8;
      }
      else if (iVar9 < iVar1) {
        iVar9 = iVar1;
      }
      if (iVar9 < (int)plVar8[1]) {
        return 0x1c;
      }
      if (iVar9 != 0) {
        if ((0x3ffffffe < iVar9 * 8 - 1U) ||
           (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar9 * 8,
                                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                         ,0xf3,0,0,1), _Dst == (void *)0x0)) {
          return 0x26;
        }
        if ((int)plVar8[1] != 0) {
          memcpy(_Dst,(void *)*plVar8,(longlong)(int)plVar8[1] << 3);
        }
      }
      if ((0 < *(int *)((longlong)plVar8 + 0xc)) && (*plVar8 != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar8,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *plVar8 = (longlong)_Dst;
      *(int *)((longlong)plVar8 + 0xc) = iVar9;
    }
    *(longlong *)(*plVar8 + (longlong)(int)plVar8[1] * 8) = param_1;
    *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
  }
  return 0;
}




/* FUN_1809970d0 @ 0x1809970d0 */

undefined8 FUN_1809970d0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = fmod_memory_op_10();
  if ((int)uVar1 == 0) {
    if (*(short *)(param_2 + 0xc) == 7) {
      uVar1 = FUN_180996d60(param_1,param_2);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180997120 @ 0x180997120 */

undefined8 FUN_180997120(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  
  plVar3 = *(longlong **)(param_1 + 0x60);
  for (plVar10 = plVar3;
      (plVar3 <= plVar10 && (plVar10 < plVar3 + (longlong)*(int *)(param_1 + 0x68) * 2));
      plVar10 = plVar10 + 2) {
    if (*plVar10 == param_2) {
      return 0;
    }
  }
  iVar2 = *(int *)(param_1 + 0x68);
  iVar5 = -*(int *)(param_1 + 0x6c);
  if (-*(int *)(param_1 + 0x6c) < 0) {
    iVar5 = *(int *)(param_1 + 0x6c);
  }
  iVar9 = iVar2 + 1;
  if (iVar5 < iVar9) {
    iVar8 = (int)((float)iVar5 * DAT_180b26f2c);
    iVar5 = iVar9;
    if (iVar9 <= iVar8) {
      iVar5 = iVar8;
    }
    if (iVar5 < 4) {
      iVar8 = 4;
    }
    else if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    uVar6 = FUN_1808afc30(param_1 + 0x60,iVar8);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  lVar7 = (longlong)iVar2 * 0x10;
  puVar1 = (undefined8 *)(lVar7 + *(longlong *)(param_1 + 0x60));
  *puVar1 = 0;
  puVar1[1] = 0;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  lVar4 = *(longlong *)(param_1 + 0x60);
  *(longlong *)(lVar7 + lVar4) = param_2;
  uVar6 = fmod_dsp_add_input(*(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_1 + 0x30),
                        lVar4 + 8 + lVar7,3);
  return uVar6;
}




/* FUN_180997220 @ 0x180997220 */

void FUN_180997220(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint7 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  if (((uVar1 >> 5 & 1) == 0) && (((byte)uVar1 & 0x90) != 0x90)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  uVar3 = (uint7)(uint3)(uVar1 >> 0xc);
  if ((((uVar1 >> 6 & 1) == 0) &&
      ((((uVar1 >> 7 & 1) == 0 || ((uVar1 >> 4 & 1) != 0)) && ((uVar1 >> 8 & 1) == 0)))) &&
     (*(char *)(*(longlong *)(param_1 + 0x38) + 0x783) == '\0')) {
    fmod_dsp_set_metering_enabled(*(undefined8 *)(param_1 + 0x30),uVar2,(ulonglong)uVar3 << 8);
    return;
  }
  fmod_dsp_set_metering_enabled(*(undefined8 *)(param_1 + 0x30),uVar2,CONCAT71(uVar3,1));
  return;
}




/* FUN_1809972a0 @ 0x1809972a0 */

undefined8 FUN_1809972a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  int local_res8 [2];
  
  uVar1 = fmod_dsp_get_type(*(undefined8 *)(param_1 + 0x30),local_res8);
  if ((int)uVar1 == 0) {
    if (local_res8[0] != 0x18) {
      return 0x1c;
    }
    fVar2 = 0.0;
    if ((*(uint *)(param_1 + 0x88) >> 1 & 1) == 0) {
      if ((*(uint *)(param_1 + 0x88) & 1) == 0) {
        fVar3 = *(float *)(param_2 + 0x48);
      }
      else {
        fVar3 = *(float *)(param_1 + 0x84);
      }
      if (DAT_180a3b368 < fVar3) {
        fVar2 = powf(DAT_180b27244,fVar3 * DAT_180b269d0);
      }
    }
    uVar1 = fmod_dsp_set_parameter_float(*(undefined8 *)(param_1 + 0x30),1,fVar2);
  }
  return uVar1;
}




/* FUN_180997340 @ 0x180997340 */

undefined4 FUN_180997340(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}




/* fmod_memory_op_11 @ 0x180997350 */

/* WARNING: Removing unreachable block (ram,0x000180997405) */
/* WARNING: Removing unreachable block (ram,0x000180997418) */
/* WARNING: Removing unreachable block (ram,0x0001809974cd) */
/* WARNING: Removing unreachable block (ram,0x00018099744f) */
/* WARNING: Removing unreachable block (ram,0x00018099745a) */
/* WARNING: Removing unreachable block (ram,0x000180997462) */
/* WARNING: Removing unreachable block (ram,0x000180997470) */

undefined8 fmod_memory_op_11(longlong *param_1)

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
    if (0 < -iVar1) {
      memset((void *)((longlong)iVar1 * 0x10 + *param_1),0,(ulonglong)(uint)-iVar1 << 4);
    }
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




/* FUN_1809974f0 @ 0x1809974f0 */

undefined8 FUN_1809974f0(longlong param_1)

{
  undefined8 uVar1;
  int local_res8 [2];
  longlong local_res10 [3];
  
  if (*(longlong *)(param_1 + 0x30) != 0) {
    uVar1 = fmod_dsp_get_type(*(longlong *)(param_1 + 0x30),local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (local_res8[0] == 0x1b) {
      uVar1 = FUN_18083cd70(*(undefined8 *)(param_1 + 0x30),local_res10,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = (**(code **)(local_res10[0] + 0x120))(local_res10[0] + 0xb0,0x40,0,0);
      return uVar1;
    }
  }
  return 0;
}




/* FUN_180997560 @ 0x180997560 */

undefined8 FUN_180997560(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  lVar2 = (**(code **)(*param_1 + 0x40))();
  plVar8 = (longlong *)0x0;
  plVar5 = (longlong *)(*(longlong *)(lVar2 + 0x20) + -8);
  if (*(longlong *)(lVar2 + 0x20) == 0) {
    plVar5 = plVar8;
  }
  plVar1 = plVar8;
  if (plVar5 != (longlong *)0x0) {
    plVar1 = plVar5 + 1;
  }
  do {
    if (plVar1 == (longlong *)(lVar2 + 0x20)) {
      return 0;
    }
    plVar5 = plVar1 + 5;
    if (plVar1 == (longlong *)0x0) {
      plVar5 = (longlong *)&DAT_00000030;
    }
    lVar3 = (**(code **)*plVar5)();
    if (*(int *)(lVar3 + 0x48) == 2) {
      plVar5 = plVar1 + -1;
      if (plVar1 == (longlong *)0x0) {
        plVar5 = plVar8;
      }
      lVar3 = (**(code **)plVar5[6])(plVar5 + 6);
      if (0 < *(int *)(param_2 + 0x60)) {
        plVar7 = plVar8;
        do {
          iVar6 = (int)plVar7;
          if ((*(longlong *)(*(longlong *)(param_2 + 0x58) + (longlong)iVar6 * 0x10) ==
               *(longlong *)(lVar3 + 0x10)) &&
             (*(longlong *)(*(longlong *)(param_2 + 0x58) + 8 + (longlong)iVar6 * 0x10) ==
              *(longlong *)(lVar3 + 0x18))) {
            uVar4 = FUN_1809b5b80(plVar5,param_1);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
            break;
          }
          plVar7 = (longlong *)(ulonglong)(iVar6 + 1U);
        } while ((int)(iVar6 + 1U) < *(int *)(param_2 + 0x60));
      }
      if (plVar1 == (longlong *)(lVar2 + 0x20)) {
        return 0;
      }
    }
    plVar5 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar5 = plVar8;
    }
    plVar1 = plVar8;
    if (plVar5 != (longlong *)0x0) {
      plVar1 = plVar5 + 1;
    }
  } while( true );
}




/* FUN_180997680 @ 0x180997680 */

undefined8 FUN_180997680(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  byte bVar4;
  int local_res10 [2];
  undefined4 local_res18 [4];
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  if ((((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == 0)) && (param_2[3] == 0)) {
    return 0;
  }
  uVar1 = fmod_dsp_get_type(*(undefined8 *)(param_1 + 0x30),local_res10);
  if ((int)uVar1 != 0) {
    return uVar1;
  }
  if (local_res10[0] == 0x18) {
    local_18 = *param_2;
    iStack_14 = param_2[1];
    iStack_10 = param_2[2];
    iStack_c = param_2[3];
    uVar1 = FUN_18099e1e0(*(undefined8 *)(param_1 + 0x38),&local_18,*(undefined8 *)(param_1 + 0x48),
                          param_1 + 0x58);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_180946780(*(undefined8 *)(param_1 + 0x58),param_1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    lVar2 = (**(code **)**(undefined8 **)(param_1 + 0x58))();
    bVar4 = *(byte *)(lVar2 + 0xc4) & 1;
    *(uint *)(param_1 + 0x88) = ~((bVar4 ^ 1) << 2) & ((uint)bVar4 << 2 | *(uint *)(param_1 + 0x88))
    ;
    uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x68);
    uVar3 = fmod_dsp_get_type(uVar1,local_res10);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (local_res10[0] == 0x19) {
      local_res18[0] = 0xffffffff;
      uVar1 = fmod_dsp_get_parameter_int(uVar1,0,local_res18,0,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar1 = fmod_dsp_set_parameter_int(*(undefined8 *)(param_1 + 0x30),0,local_res18[0]);
      return uVar1;
    }
  }
  return 0x1c;
}




/* FUN_1809977b0 @ 0x1809977b0 */

void FUN_1809977b0(void)

{
  FUN_180997810();
  return;
}




/* FUN_1809977e0 @ 0x1809977e0 */

void FUN_1809977e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  FUN_180997810(param_1,param_2,param_4,param_3,0,0,param_5);
  return;
}




/* FUN_180997810 @ 0x180997810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180997810(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                 undefined1 param_5,int param_6,undefined8 *param_7)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  longlong local_100;
  longlong *local_f8;
  int local_f0 [2];
  longlong local_e8 [2];
  char local_d8 [8];
  longlong local_d0;
  char local_c8;
  longlong local_c0;
  char local_b8;
  longlong local_b0;
  char local_a8;
  longlong local_a0;
  longlong local_98;
  undefined8 local_88;
  undefined8 *local_80;
  int *local_78 [2];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_80 = param_7;
  if (param_7 == (undefined8 *)0x0) {
    return 0x1c;
  }
  *param_7 = 0;
  local_98 = param_1[2];
  local_d8[0] = '\0';
  local_c8 = '\0';
  local_b8 = '\0';
  local_b0 = local_98 + 0x108;
  lVar11 = local_98 + 0x38;
  *(int *)(local_98 + 0x98) = *(int *)(local_98 + 0x98) + 1;
  lVar14 = local_98 + 0x170;
  *(int *)(local_98 + 0x1d0) = *(int *)(local_98 + 0x1d0) + 1;
  *(int *)(local_98 + 0x168) = *(int *)(local_98 + 0x168) + 1;
  local_a0 = local_98 + 0x1d8;
  *(int *)(local_98 + 0x238) = *(int *)(local_98 + 0x238) + 1;
  local_a8 = '\0';
  local_e8[0] = param_3;
  local_d0 = lVar11;
  local_c0 = lVar14;
  local_88 = param_2;
  lVar9 = (**(code **)(*(longlong *)*param_1 + 0x138))((longlong *)*param_1,param_2,1);
  if (lVar9 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_68);
    iVar6 = 0x1f;
    goto LAB_180997d6f;
  }
  lVar3 = param_1[2];
  local_f8 = (longlong *)0x0;
  piVar1 = (int *)(lVar3 + 0x548);
  *piVar1 = *piVar1 + 1;
  local_108 = *(undefined4 *)(lVar3 + 0x548);
  local_100 = param_3;
  iVar6 = FUN_18099ed00(param_1[2],&local_f8,param_5,lVar9);
  plVar4 = local_f8;
  if (iVar6 != 0) goto LAB_180997d6f;
  local_f8[10] = param_4;
  sVar2 = *(short *)(lVar9 + 0xc);
  if (sVar2 == 4) {
    iVar6 = *(int *)(lVar9 + 0x60);
    uVar12 = 0;
    if (iVar6 == 0x23) {
      uVar12 = 0x10;
    }
    uVar7 = 0x10;
    if (iVar6 == 0x23) {
      uVar7 = 0;
    }
    *(uint *)(local_f8 + 0x11) = (uVar12 | *(uint *)(local_f8 + 0x11)) & ~uVar7;
    iVar6 = fmod_system_create_dsp_by_type(param_1[3],iVar6,local_f8 + 6);
    if (iVar6 != 0) goto LAB_180997c81;
    iVar6 = FUN_180998fa0(local_f8,lVar9,0);
joined_r0x0001809979b0:
    if (iVar6 == 0) {
LAB_180997ac3:
      plVar5 = local_f8;
      if (local_f8[6] == 0) {
        iVar6 = 0x1c;
      }
      else {
        local_f8[0xe] = -1;
        local_f8[0xf] = -1;
        iVar8 = 4;
        iVar6 = fmod_dsp_get_num_parameters(local_f8[6],local_f0);
        if (iVar6 == 0) {
          iVar13 = 0;
          do {
            if (local_f0[0] <= iVar13) break;
            iVar6 = fmod_dsp_get_parameter_info(plVar5[6],iVar13,local_78);
            if (iVar6 != 0) goto LAB_180997c81;
            if (*local_78[0] == 3) {
              if (((int)plVar5[0xe] == -1) && (local_78[0][0xc] == -2)) {
                *(int *)(plVar5 + 0xe) = iVar13;
              }
              else if ((*(int *)((longlong)plVar5 + 0x74) == -1) && (local_78[0][0xc] == -5)) {
                *(int *)((longlong)plVar5 + 0x74) = iVar13;
              }
              else if (((int)plVar5[0xf] == -1) && (local_78[0][0xc] == -1)) {
                *(int *)(plVar5 + 0xf) = iVar13;
              }
              else {
                if ((*(int *)((longlong)plVar5 + 0x7c) != -1) || (local_78[0][0xc] != -6))
                goto LAB_180997b7a;
                *(int *)((longlong)plVar5 + 0x7c) = iVar13;
              }
              iVar8 = iVar8 + -1;
            }
LAB_180997b7a:
            iVar13 = iVar13 + 1;
          } while (iVar8 != 0);
          if ((((local_e8[0] == 0) ||
               ((((int)local_f8[0xe] == -1 && (*(int *)((longlong)local_f8 + 0x74) == -1)) ||
                (iVar6 = FUN_180956190(local_e8[0],local_f8), iVar6 == 0)))) &&
              (iVar6 = FUN_1809970d0(local_f8,lVar9), iVar6 == 0)) &&
             ((lVar11 = local_f8[6], param_6 != 0 ||
              ((iVar6 = fmod_dsp_get_system_object(lVar11,local_e8), iVar6 == 0 &&
               (iVar6 = fmod_system_get_software_format(local_e8[0],0,local_f0,0), param_6 = local_f0[0], iVar6 == 0))
              )))) {
            fmod_dsp_set_channel_format(lVar11,0,0,param_6);
            iVar6 = fmod_dsp_set_bypass(local_f8[6],*(undefined1 *)(lVar9 + 0x40));
            if (iVar6 == 0) {
              uVar10 = (**(code **)(*local_f8 + 0x38))();
              iVar6 = FUN_18099ba70(uVar10,local_f8);
              if (((iVar6 == 0) && (iVar6 = fmod_repository_op_1(param_1[1],local_88,local_f8), iVar6 == 0)
                  ) && (iVar6 = FUN_1809472a0(local_d8), iVar6 == 0)) {
                iVar6 = 0;
                *local_80 = local_f8;
                lVar11 = local_d0;
                lVar14 = local_c0;
                goto LAB_180997d6f;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (sVar2 == 5) {
      if (*(int *)(lVar9 + 0x80) == 0) {
        iVar6 = fmod_system_create_dsp_by_type(param_1[3],1,local_f8 + 6);
      }
      else {
        iVar6 = fmod_system_create_dsp_by_plugin();
        if (iVar6 != 0) goto LAB_180997c81;
        iVar6 = FUN_180998fa0(local_f8,lVar9,0);
      }
      goto joined_r0x0001809979b0;
    }
    if (sVar2 != 6) {
      if (sVar2 == 7) {
        iVar6 = fmod_system_create_dsp_by_type(param_1[3],1,local_f8 + 6);
        if (iVar6 == 0) {
          iVar6 = FUN_180997560(local_f8,lVar9);
          goto joined_r0x0001809979b0;
        }
        goto LAB_180997c81;
      }
      goto LAB_180997ac3;
    }
    iVar6 = fmod_system_create_dsp_by_type(param_1[3],0x18,local_f8 + 6);
    if ((iVar6 == 0) && (iVar6 = FUN_1809972a0(local_f8,lVar9), iVar6 == 0)) {
      uVar10 = FUN_18098e370(lVar9,local_78);
      iVar6 = FUN_180997680(local_f8,uVar10);
      goto joined_r0x0001809979b0;
    }
  }
LAB_180997c81:
  lVar11 = local_d0;
  lVar14 = local_c0;
  if (((plVar4 != (longlong *)0x0) &&
      (((plVar4[0xb] == 0 || ((*(uint *)(plVar4 + 0x11) >> 2 & 1) == 0)) ||
       (iVar8 = FUN_180997fe0(plVar4), lVar11 = local_d0, lVar14 = local_c0, iVar8 == 0)))) &&
     (((plVar4[9] == 0 || (((int)plVar4[0xe] == -1 && (*(int *)((longlong)plVar4 + 0x74) == -1))))
      || ((iVar8 = FUN_18095a090(plVar4[9],plVar4), iVar8 == 0x4a ||
          (lVar11 = local_d0, lVar14 = local_c0, iVar8 == 0)))))) {
    uVar10 = (**(code **)*plVar4)(plVar4);
    iVar8 = FUN_180998b80(plVar4,uVar10);
    lVar11 = local_d0;
    lVar14 = local_c0;
    if (iVar8 == 0) {
      if (plVar4[6] != 0) {
        iVar8 = fmod_dsp_release();
        lVar11 = local_d0;
        lVar14 = local_c0;
        if (iVar8 != 0) goto LAB_180997d6f;
        plVar4[6] = 0;
      }
      lVar11 = (**(code **)*plVar4)(plVar4);
      if (*(short *)(lVar11 + 0xc) == 7) {
        uVar10 = (**(code **)*plVar4)(plVar4);
        iVar8 = FUN_180997f20(plVar4,uVar10);
        lVar11 = local_d0;
        lVar14 = local_c0;
        if (iVar8 != 0) goto LAB_180997d6f;
      }
      *(uint *)(plVar4 + 0x11) = *(uint *)(plVar4 + 0x11) | 0x80000000;
      iVar8 = fmod_repository_op_2(param_1[1],plVar4);
      if ((iVar8 == 0x1f) || (lVar11 = local_d0, lVar14 = local_c0, iVar8 == 0)) {
        FUN_1809a1d90(param_1[2],plVar4);
        lVar11 = local_d0;
        lVar14 = local_c0;
      }
    }
  }
LAB_180997d6f:
  if (local_a8 == '\0') {
    *(undefined4 *)(local_a0 + 0x60) = 0;
    FUN_180946370(local_a0 + 0x30);
  }
  if (local_b8 == '\0') {
    *(undefined4 *)(local_b0 + 0x60) = 0;
    FUN_180945c80(local_b0 + 0x30);
  }
  if (local_c8 == '\0') {
    *(undefined4 *)(lVar14 + 0x60) = 0;
    FUN_180945ed0(lVar14 + 0x30);
  }
  if (local_d8[0] == '\0') {
    *(undefined4 *)(lVar11 + 0x60) = 0;
    FUN_180946120(lVar11 + 0x30);
  }
  return iVar6;
}




/* FUN_180997e30 @ 0x180997e30 */

void FUN_180997e30(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (((param_2[0xb] != 0) && ((*(uint *)(param_2 + 0x11) >> 2 & 1) != 0)) &&
     (iVar1 = FUN_180997fe0(param_2), iVar1 != 0)) {
    return;
  }
  if ((((param_2[9] != 0) &&
       ((*(int *)(param_2 + 0xe) != -1 || (*(int *)((longlong)param_2 + 0x74) != -1)))) &&
      (iVar1 = FUN_18095a090(param_2[9],param_2), iVar1 != 0x4a)) && (iVar1 != 0)) {
    return;
  }
  uVar2 = (**(code **)*param_2)(param_2);
  iVar1 = FUN_180998b80(param_2,uVar2);
  if (iVar1 == 0) {
    if (param_2[6] != 0) {
      iVar1 = fmod_dsp_release();
      if (iVar1 != 0) {
        return;
      }
      param_2[6] = 0;
    }
    lVar3 = (**(code **)*param_2)(param_2);
    if (*(short *)(lVar3 + 0xc) == 7) {
      uVar2 = (**(code **)*param_2)(param_2);
      iVar1 = FUN_180997f20(param_2,uVar2);
      if (iVar1 != 0) {
        return;
      }
    }
    *(uint *)(param_2 + 0x11) = *(uint *)(param_2 + 0x11) | 0x80000000;
    iVar1 = fmod_repository_op_2(*(undefined8 *)(param_1 + 8),param_2);
    if ((iVar1 == 0x1f) || (iVar1 == 0)) {
      FUN_1809a1d90(*(undefined8 *)(param_1 + 0x10),param_2);
    }
  }
  return;
}




/* FUN_180997f20 @ 0x180997f20 */

undefined8 FUN_180997f20(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  lVar2 = (**(code **)(*param_1 + 0x40))();
  plVar6 = (longlong *)0x0;
  plVar5 = (longlong *)(*(longlong *)(lVar2 + 0x20) + -8);
  if (*(longlong *)(lVar2 + 0x20) == 0) {
    plVar5 = plVar6;
  }
  plVar1 = plVar6;
  if (plVar5 != (longlong *)0x0) {
    plVar1 = plVar5 + 1;
  }
  do {
    if (plVar1 == (longlong *)(lVar2 + 0x20)) {
      return 0;
    }
    plVar5 = plVar1 + 5;
    if (plVar1 == (longlong *)0x0) {
      plVar5 = (longlong *)&DAT_00000030;
    }
    lVar3 = (**(code **)*plVar5)();
    if (*(int *)(lVar3 + 0x48) == 2) {
      plVar5 = plVar1 + -1;
      if (plVar1 == (longlong *)0x0) {
        plVar5 = plVar6;
      }
      uVar4 = FUN_1809b5c40(plVar5,param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (plVar1 == (longlong *)(lVar2 + 0x20)) {
        return 0;
      }
    }
    plVar5 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar5 = plVar6;
    }
    plVar1 = plVar6;
    if (plVar5 != (longlong *)0x0) {
      plVar1 = plVar5 + 1;
    }
  } while( true );
}




/* FUN_180997fe0 @ 0x180997fe0 */

undefined8 FUN_180997fe0(longlong param_1)

{
  undefined8 uVar1;
  int local_res8 [8];
  
  uVar1 = fmod_dsp_get_type(*(undefined8 *)(param_1 + 0x30),local_res8);
  if ((int)uVar1 == 0) {
    if (local_res8[0] != 0x18) {
      return 0x1c;
    }
    uVar1 = fmod_dsp_set_parameter_int(*(undefined8 *)(param_1 + 0x30),0,0xffffffff);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_18094b1b0(*(undefined8 *)(param_1 + 0x58),param_1);
      if ((int)uVar1 == 0) {
        uVar1 = FUN_1809a4a40(*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x58));
        if ((int)uVar1 == 0) {
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
      }
    }
  }
  return uVar1;
}




/* FUN_180998060 @ 0x180998060 */

undefined8 FUN_180998060(undefined8 param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 local_res20 [8];
  
  if ((param_2 == 0) && ((*(uint *)((longlong)param_3 + 0xc) & 0x80000000) != 0)) {
    FUN_18098de80(local_res20,*param_3);
    uVar1 = fmod_effect_op_2(local_res20);
    return uVar1;
  }
  return 0;
}




/* FUN_1809980a0 @ 0x1809980a0 */

void FUN_1809980a0(longlong param_1)

{
  undefined **local_28;
  longlong local_20;
  longlong local_18;
  
  local_18 = *(longlong *)(param_1 + 0x48);
  if (local_18 != 0) {
    local_28 = &PTR_FUN_180a691b8;
    local_20 = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x28))(*(longlong **)(param_1 + 0x40),&local_28);
    return;
  }
  return;
}




/* FUN_1809980e0 @ 0x1809980e0 */

void FUN_1809980e0(longlong param_1)

{
  undefined **local_28;
  longlong local_20;
  longlong local_18;
  
  local_18 = *(longlong *)(param_1 + 0x48);
  if (local_18 != 0) {
    local_28 = &PTR_FUN_180a691d8;
    local_20 = param_1;
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x28))(*(longlong **)(param_1 + 0x40),&local_28);
    return;
  }
  return;
}




/* FUN_180998120 @ 0x180998120 */

undefined8 FUN_180998120(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 local_res8 [2];
  longlong local_res18;
  
  if ((*(uint *)(param_1 + 0x88) >> 4 & 1) == 0) {
    uVar1 = fmod_dsp_get_metering_info(*(undefined8 *)(param_1 + 0x30),0,param_2);
    return uVar1;
  }
  uVar1 = fmod_dsp_get_metering_info(*(undefined8 *)(param_1 + 0x30),param_2,0);
  if ((int)uVar1 == 0) {
    iVar3 = 0;
    local_res18 = 0;
    local_res8[0] = 0;
    uVar1 = fmod_dsp_get_parameter_data(*(undefined8 *)(param_1 + 0x30),7,&local_res18,local_res8,0,0);
    if ((int)uVar1 == 0) {
      if (0 < *(short *)(param_2 + 0x104)) {
        pfVar2 = (float *)(param_2 + 0x84);
        do {
          iVar3 = iVar3 + 1;
          pfVar2[-0x20] = pfVar2[-0x20] * *(float *)(local_res18 + 4);
          *pfVar2 = *pfVar2 * *(float *)(local_res18 + 4);
          pfVar2 = pfVar2 + 1;
        } while (iVar3 < *(short *)(param_2 + 0x104));
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180998200 @ 0x180998200 */

undefined8 FUN_180998200(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x7c) != -1) {
    uVar1 = fmod_dsp_set_parameter_data(*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x7c),param_2,8);
    return uVar1;
  }
  return 0;
}




/* FUN_180998220 @ 0x180998220 */

undefined8 FUN_180998220(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x74) == -1) {
    if ((*(int *)(param_1 + 0x70) != -1) &&
       (uVar1 = fmod_dsp_set_parameter_data(*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x70),param_2,0x60)
       , (int)uVar1 != 0)) {
      return uVar1;
    }
  }
  else {
    uVar1 = fmod_dsp_set_parameter_data(*(undefined8 *)(param_1 + 0x30),*(int *)(param_1 + 0x74),param_3,0x1d4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  if (*(int *)(param_1 + 0x78) != -1) {
    FUN_18095a370(*(undefined8 *)(param_1 + 0x48));
  }
  return 0;
}




/* fmod_guid_format_5 @ 0x180998290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_format_5(longlong param_1,undefined8 *param_2)

{
  short sVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined1 auStack_f8 [32];
  uint local_d8;
  uint local_d0;
  uint local_c8;
  uint local_c0;
  uint local_b8;
  uint local_b0;
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  undefined4 local_88;
  ushort local_84;
  ushort local_82;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  int local_78 [2];
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  plVar2 = *(longlong **)(param_1 + 0x40);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x40))(plVar2,&local_88);
    lVar5 = (**(code **)(*(longlong *)*param_2 + 0x138))((longlong *)*param_2,&local_88,1);
    if (lVar5 == 0) {
      local_90 = (uint)local_79;
      local_98 = (uint)local_7a;
      local_a0 = (uint)local_7b;
      local_a8 = (uint)local_7c;
      local_b0 = (uint)local_7d;
      local_b8 = (uint)local_7e;
      local_c0 = (uint)local_7f;
      local_c8 = (uint)local_80;
      local_d0 = (uint)local_82;
      local_d8 = (uint)local_84;
      FUN_1808456e0(local_70,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_88);
    }
    *(longlong *)(param_1 + 0x40) = lVar5;
  }
  uVar6 = FUN_180995bc0(param_1,param_2);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  cVar3 = FUN_1809a8a50(param_2,*(undefined8 *)(param_1 + 0x40));
  if (cVar3 != '\0') {
    uVar6 = FUN_180998b80(param_1,plVar2);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if (((*(short *)((longlong)plVar2 + 0xc) == 7) && ((*(uint *)(param_1 + 0x88) >> 3 & 1) != 0))
       && (uVar6 = FUN_180998b00(param_1), (int)uVar6 != 0)) {
      return uVar6;
    }
    if ((*(short *)((longlong)plVar2 + 0xc) == 6) &&
       ((((piVar7 = (int *)FUN_18098e370(plVar2,&local_88), *piVar7 != 0 || (piVar7[1] != 0)) ||
         ((piVar7[2] != 0 || (piVar7[3] != 0)))) &&
        (uVar6 = FUN_180997fe0(param_1), (int)uVar6 != 0)))) {
      return uVar6;
    }
    if ((*(short *)((longlong)plVar2 + 0xc) == 7) &&
       (uVar6 = FUN_180997f20(param_1,plVar2), (int)uVar6 != 0)) {
      return uVar6;
    }
    lVar5 = *(longlong *)(param_1 + 0x40);
    sVar1 = *(short *)(lVar5 + 0xc);
    if ((ushort)(sVar1 - 4U) < 2) {
      uVar6 = FUN_180998fa0(param_1,lVar5,plVar2);
      iVar4 = (int)uVar6;
    }
    else if (sVar1 == 6) {
      uVar6 = fmod_dsp_get_type(*(undefined8 *)(param_1 + 0x30),local_78);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (local_78[0] != 0x18) {
        return 0x1c;
      }
      uVar6 = FUN_180996190(param_1,0);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar6 = FUN_18098e370(lVar5,&local_88);
      uVar6 = FUN_180997680(param_1,uVar6);
      iVar4 = (int)uVar6;
    }
    else {
      if (sVar1 != 7) {
        return 0x1c;
      }
      uVar6 = FUN_180997560(param_1,lVar5);
      iVar4 = (int)uVar6;
    }
    if (iVar4 != 0) {
      return uVar6;
    }
    uVar6 = fmod_dsp_set_bypass(*(undefined8 *)(param_1 + 0x30),*(undefined1 *)(lVar5 + 0x40));
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    uVar6 = FUN_1809970d0(param_1,lVar5);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    if ((sVar1 == 7) && (uVar6 = FUN_180996190(param_1,0), (int)uVar6 != 0)) {
      return uVar6;
    }
  }
  return 0;
}




/* fmod_repository_op_1 @ 0x180998550 */

int fmod_repository_op_1(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  bool bVar13;
  undefined4 local_res8 [2];
  undefined8 *local_res18 [2];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = *(longlong *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_3 + 0x10);
  bVar13 = lVar12 != 0;
  local_res18[0] = param_3;
  if (bVar13) {
    FUN_180842320(lVar12);
  }
  plVar7 = (longlong *)FUN_180949420(param_1 + 0x30,param_2);
  puVar11 = (undefined8 *)0x0;
  if ((plVar7 == (longlong *)0x0) &&
     (plVar7 = (longlong *)FUN_180949420(param_1,param_2), plVar7 == (longlong *)0x0)) {
    if (bVar13) {
      FUN_1808423c0(lVar12);
    }
  }
  else {
    puVar8 = puVar11;
    if ((*(int *)((longlong)plVar7 + 0x24) != 0) &&
       (((int)plVar7[1] != 0 &&
        (iVar6 = *(int *)(*plVar7 + (longlong)(int)((int)plVar7[1] - 1U & uVar1) * 4), iVar6 != -1))
       )) {
      lVar2 = plVar7[2];
      do {
        lVar9 = (longlong)iVar6;
        if (*(uint *)(lVar2 + lVar9 * 0x10) == uVar1) {
          puVar8 = *(undefined8 **)(lVar2 + 8 + lVar9 * 0x10);
          break;
        }
        iVar6 = *(int *)(lVar2 + 4 + lVar9 * 0x10);
      } while (iVar6 != -1);
    }
    if (bVar13) {
      FUN_1808423c0(lVar12);
    }
    if (puVar8 != (undefined8 *)0x0) {
      return 0x1f;
    }
  }
  lVar12 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x60) < 1) {
    lVar12 = param_1;
  }
  lVar2 = *(longlong *)(lVar12 + 0x28);
  if (lVar2 == 0) {
    puVar8 = (undefined8 *)FUN_180949420(lVar12,param_2);
  }
  else {
    FUN_180842320(lVar2);
    puVar8 = (undefined8 *)FUN_180949420(lVar12,param_2);
    FUN_1808423c0(lVar2);
  }
  bVar13 = false;
  puVar10 = puVar11;
  if (puVar8 == (undefined8 *)0x0) {
    puVar10 = (undefined8 *)
              FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",
                            0x14a,0,0,1);
    if (puVar10 == (undefined8 *)0x0) {
      iVar6 = 0x26;
      puVar10 = puVar11;
      goto LAB_180998783;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    bVar13 = true;
    puVar10[2] = 0;
    puVar10[3] = 0;
    *(undefined4 *)(puVar10 + 4) = 0xffffffff;
    *(undefined4 *)((longlong)puVar10 + 0x24) = 0;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(puVar10 + 5) = *param_2;
    *(undefined4 *)((longlong)puVar10 + 0x2c) = uVar3;
    *(undefined4 *)(puVar10 + 6) = uVar4;
    *(undefined4 *)((longlong)puVar10 + 0x34) = uVar5;
    puVar8 = puVar10;
  }
  local_res8[0] = *(undefined4 *)(param_3 + 0x10);
  iVar6 = FUN_18084a630(puVar8,local_res8,local_res18);
  if (iVar6 == 0) {
    if (!bVar13) {
      return 0;
    }
    local_48 = *(undefined4 *)(puVar8 + 5);
    uStack_44 = *(undefined4 *)((longlong)puVar8 + 0x2c);
    uStack_40 = *(undefined4 *)(puVar8 + 6);
    uStack_3c = *(undefined4 *)((longlong)puVar8 + 0x34);
    lVar2 = *(longlong *)(lVar12 + 0x28);
    bVar13 = lVar2 != 0;
    local_res18[0] = puVar8;
    if (bVar13) {
      FUN_180842320(lVar2);
    }
    iVar6 = FUN_18094a4f0(lVar12,&local_48,local_res18);
    if (iVar6 == 0) {
      if (!bVar13) {
        return 0;
      }
      FUN_1808423c0(lVar2);
      return 0;
    }
    if (bVar13) {
      FUN_1808423c0(lVar2);
    }
    local_res18[0] = (undefined8 *)CONCAT44(local_res18[0]._4_4_,*(undefined4 *)(param_3 + 0x10));
    FUN_1808aec10(puVar8,local_res18);
  }
LAB_180998783:
  if (puVar10 != (undefined8 *)0x0) {
    FUN_18099dc80(puVar10);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar10,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
  }
  return iVar6;
}




/* FUN_180998850 @ 0x180998850 */

void FUN_180998850(longlong param_1,longlong param_2)

{
  if (param_2 == *(longlong *)(param_1 + 0x58)) {
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}




/* FUN_180998860 @ 0x180998860 */

undefined8 FUN_180998860(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined **local_28;
  longlong local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = &PTR_FUN_180a69198;
  local_20 = param_1;
  local_18 = param_2;
  local_14 = param_3;
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x40) + 0x28))
                    (*(longlong **)(param_1 + 0x40),&local_28);
  if ((int)uVar1 == 0) {
    if ((*(longlong *)(param_1 + 0x48) != 0) && (*(int *)(param_1 + 0x78) != -1)) {
      FUN_18095a370();
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* fmod_repository_op_2 @ 0x1809988c0 */

int fmod_repository_op_2(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  int *piVar6;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint uStack_c;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_180842320(lVar1);
  }
  plVar4 = (longlong *)(**(code **)*param_2)(param_2);
  (**(code **)(*plVar4 + 0x40))(plVar4,&local_18);
  if (((*(int *)((longlong)param_1 + 0x54) != 0) && ((int)param_1[7] != 0)) &&
     (iVar3 = *(int *)(param_1[6] +
                      (longlong)
                      (int)((local_18 ^ local_10 ^ uStack_14 ^ uStack_c) & (int)param_1[7] - 1U) * 4
                      ), iVar3 != -1)) {
    do {
      plVar4 = (longlong *)((longlong)iVar3 * 0x20 + param_1[8]);
      if ((*plVar4 == CONCAT44(uStack_14,local_18)) && (plVar4[1] == CONCAT44(uStack_c,local_10))) {
        plVar4 = (longlong *)plVar4[3];
        if (plVar4 != (longlong *)0x0) {
          bVar2 = false;
          goto LAB_1809989ed;
        }
        break;
      }
      iVar3 = (int)plVar4[2];
    } while (iVar3 != -1);
  }
  if (((*(int *)((longlong)param_1 + 0x24) != 0) && ((int)param_1[1] != 0)) &&
     (iVar3 = *(int *)(*param_1 +
                      (longlong)
                      (int)((local_18 ^ local_10 ^ uStack_14 ^ uStack_c) & (int)param_1[1] - 1U) * 4
                      ), iVar3 != -1)) {
    do {
      plVar4 = (longlong *)((longlong)iVar3 * 0x20 + param_1[2]);
      if ((*plVar4 == CONCAT44(uStack_14,local_18)) && (plVar4[1] == CONCAT44(uStack_c,local_10))) {
        plVar4 = (longlong *)plVar4[3];
        goto LAB_1809989cf;
      }
      iVar3 = (int)plVar4[2];
    } while (iVar3 != -1);
  }
  plVar4 = (longlong *)0x0;
LAB_1809989cf:
  bVar2 = true;
  if (plVar4 == (longlong *)0x0) {
    iVar3 = 0x1f;
    goto LAB_180998ad7;
  }
LAB_1809989ed:
  if (*(int *)((longlong)plVar4 + 0x24) == 0) {
LAB_180998a7d:
    if (bVar2) {
      iVar3 = FUN_18094b1e0(param_1,plVar4 + 5);
    }
    else {
      iVar3 = FUN_18094b1e0(param_1 + 6,plVar4 + 5);
    }
    if (iVar3 != 0) goto LAB_180998ad7;
    FUN_18099dc80(plVar4);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_repository.h",0x107,1);
  }
  else {
    if ((int)plVar4[1] == 0) {
      iVar3 = 0x1c;
      goto LAB_180998ad7;
    }
    lVar5 = (longlong)(int)((int)plVar4[1] - 1U & *(uint *)(param_2 + 0x10));
    piVar6 = (int *)(*plVar4 + lVar5 * 4);
    iVar3 = *(int *)(*plVar4 + lVar5 * 4);
    if (iVar3 != -1) {
      do {
        if (*(uint *)(plVar4[2] + (longlong)iVar3 * 0x10) == *(uint *)(param_2 + 0x10)) {
          iVar3 = *piVar6;
          lVar5 = (longlong)iVar3 * 0x10 + plVar4[2];
          *(undefined8 *)(lVar5 + 8) = 0;
          *piVar6 = *(int *)(lVar5 + 4);
          *(int *)(lVar5 + 4) = (int)plVar4[4];
          *(int *)((longlong)plVar4 + 0x24) = *(int *)((longlong)plVar4 + 0x24) + -1;
          *(int *)(plVar4 + 4) = iVar3;
          break;
        }
        piVar6 = (int *)((longlong)iVar3 * 0x10 + 4 + plVar4[2]);
        iVar3 = *piVar6;
      } while (iVar3 != -1);
    }
    if (*(int *)((longlong)plVar4 + 0x24) == 0) goto LAB_180998a7d;
  }
  iVar3 = 0;
LAB_180998ad7:
  if (lVar1 != 0) {
    FUN_1808423c0(lVar1);
  }
  return iVar3;
}




/* FUN_180998b00 @ 0x180998b00 */

void FUN_180998b00(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  
  for (plVar2 = *(longlong **)(param_1 + 0x60);
      (*(longlong **)(param_1 + 0x60) <= plVar2 &&
      (plVar2 < *(longlong **)(param_1 + 0x60) + (longlong)*(int *)(param_1 + 0x68) * 2));
      plVar2 = plVar2 + 2) {
    iVar1 = fmod_dsp_disconnect_from(*(undefined8 *)(*plVar2 + 0x30),*(undefined8 *)(param_1 + 0x30),plVar2[1])
    ;
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = fmod_memory_op_11(param_1 + 0x60);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x88) & 0xfffffff7;
  }
  return;
}




/* FUN_180998b80 @ 0x180998b80 */

undefined8 FUN_180998b80(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  
  cVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  if ((cVar3 != '\0') || (*(short *)((longlong)param_2 + 0xc) == 7)) {
    if (*(longlong *)(param_1 + 0x48) == 0) {
      puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x38) + 0x7a8);
    }
    else {
      puVar11 = (ulonglong *)(*(longlong *)(param_1 + 0x48) + 0x4b0);
    }
    plVar10 = (longlong *)*puVar11;
    while ((plVar1 = (longlong *)*puVar11, plVar1 <= plVar10 &&
           (iVar7 = (int)puVar11[1], plVar10 < plVar1 + iVar7))) {
      lVar2 = *plVar10;
      if (lVar2 == param_1) {
        iVar4 = (int)((longlong)plVar10 - (longlong)plVar1 >> 3);
        if ((iVar4 < 0) || (iVar7 <= iVar4)) {
          return 0x1c;
        }
        iVar7 = (iVar7 - iVar4) + -1;
        if (0 < iVar7) {
          memmove(plVar1 + iVar4,plVar1 + iVar4 + 1,(longlong)iVar7 << 3);
        }
        *(int *)(puVar11 + 1) = (int)puVar11[1] + -1;
      }
      else {
        plVar1 = *(longlong **)(lVar2 + 0x60);
        plVar9 = plVar1;
        while( true ) {
          if ((plVar9 < plVar1) || (plVar1 + (longlong)*(int *)(lVar2 + 0x68) * 2 <= plVar9))
          goto LAB_180998cd5;
          if (*plVar9 == param_1) break;
          plVar9 = plVar9 + 2;
        }
        uVar5 = fmod_dsp_disconnect_from(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(lVar2 + 0x30),
                              plVar9[1]);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        iVar7 = (int)((longlong)plVar9 - *(longlong *)(lVar2 + 0x60) >> 4);
        if (iVar7 < 0) {
          return 0x1c;
        }
        if (*(int *)(lVar2 + 0x68) <= iVar7) {
          return 0x1c;
        }
        iVar4 = (*(int *)(lVar2 + 0x68) - iVar7) + -1;
        if (0 < iVar4) {
          puVar6 = (undefined8 *)((longlong)iVar7 * 0x10 + *(longlong *)(lVar2 + 0x60));
          lVar8 = (longlong)iVar4;
          if (0 < iVar4) {
            do {
              *puVar6 = puVar6[2];
              puVar6[1] = puVar6[3];
              lVar8 = lVar8 + -1;
              puVar6 = puVar6 + 2;
            } while (lVar8 != 0);
          }
        }
        *(int *)(lVar2 + 0x68) = *(int *)(lVar2 + 0x68) + -1;
LAB_180998cd5:
        plVar10 = plVar10 + 1;
      }
    }
  }
  return 0;
}




/* FUN_180998d10 @ 0x180998d10 */

undefined8 FUN_180998d10(longlong param_1,byte param_2,byte param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x88);
  if ((((byte)(uVar1 >> 5) & 1) == param_2) && (((byte)(uVar1 >> 6) & 1) == param_3)) {
    return 0;
  }
  *(uint *)(param_1 + 0x88) =
       (((uint)param_2 << 5 | uVar1) & ~((param_2 ^ 1) << 5) | (uint)param_3 << 6) &
       ~((param_3 ^ 1) << 6);
  uVar2 = FUN_180997220(param_1);
  return uVar2;
}




/* FUN_180998d80 @ 0x180998d80 */

undefined8 FUN_180998d80(longlong param_1,byte param_2)

{
  undefined8 uVar1;
  
  if (((byte)(*(uint *)(param_1 + 0x88) >> 7) & 1) != param_2) {
    *(uint *)(param_1 + 0x88) =
         ((uint)param_2 << 7 | *(uint *)(param_1 + 0x88)) & ~((param_2 ^ 1) << 7);
    uVar1 = FUN_180997220();
    return uVar1;
  }
  return 0;
}




/* FUN_180998dc0 @ 0x180998dc0 */

undefined8 FUN_180998dc0(longlong param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_res8;
  undefined4 local_res10 [6];
  
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  if (param_2 == 0) {
    uVar2 = fmod_dsp_get_system_object(uVar1,&local_res8);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_system_get_software_format(local_res8,0,local_res10,0);
      if ((int)uVar2 == 0) {
        fmod_dsp_set_channel_format(uVar1,0,0,local_res10[0]);
        return 0;
      }
    }
  }
  else {
    fmod_dsp_set_channel_format(uVar1,0,0,param_2);
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180998e30 @ 0x180998e30 */

undefined8 FUN_180998e30(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 != *(longlong *)(param_1 + 0x48)) {
    if (*(longlong *)(param_1 + 0x48) != 0) {
      lVar1 = *(longlong *)(param_1 + 0x40);
      uVar2 = FUN_180998b80(param_1,lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (((*(short *)(lVar1 + 0xc) == 7) && ((*(uint *)(param_1 + 0x88) >> 3 & 1) != 0)) &&
         (uVar2 = FUN_180998b00(param_1), (int)uVar2 != 0)) {
        return uVar2;
      }
      if (((*(int *)(param_1 + 0x70) != -1) || (*(int *)(param_1 + 0x74) != -1)) &&
         (uVar2 = FUN_18095a090(*(undefined8 *)(param_1 + 0x48),param_1), (int)uVar2 != 0)) {
        return uVar2;
      }
    }
    *(longlong *)(param_1 + 0x48) = param_2;
    if (param_2 != 0) {
      if (((*(int *)(param_1 + 0x70) != -1) || (*(int *)(param_1 + 0x74) != -1)) &&
         (uVar2 = FUN_180956190(param_2,param_1), (int)uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = FUN_1809970d0(param_1,*(undefined8 *)(param_1 + 0x40));
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180998f00 @ 0x180998f00 */

void FUN_180998f00(longlong param_1,byte param_2)

{
  undefined **local_18;
  longlong local_10;
  
  *(uint *)(param_1 + 0x88) = ((uint)param_2 * 2 | *(uint *)(param_1 + 0x88)) & ~((param_2 ^ 1) * 2)
  ;
  local_18 = &PTR_FUN_180a69178;
  local_10 = param_1;
  (**(code **)(**(longlong **)(param_1 + 0x40) + 0x28))(*(longlong **)(param_1 + 0x40),&local_18);
  return;
}




/* FUN_180998f50 @ 0x180998f50 */

undefined8 FUN_180998f50(longlong param_1,byte param_2)

{
  undefined8 uVar1;
  
  if (((byte)(*(uint *)(param_1 + 0x88) >> 8) & 1) != param_2) {
    *(uint *)(param_1 + 0x88) =
         ((uint)param_2 << 8 | *(uint *)(param_1 + 0x88)) & ~((param_2 ^ 1) << 8);
    uVar1 = FUN_180997220();
    return uVar1;
  }
  return 0;
}




/* FUN_180998fa0 @ 0x180998fa0 */

undefined8 FUN_180998fa0(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *_Buf2;
  void *_Buf1;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong local_res10;
  
  uVar8 = 0;
  if (0 < *(int *)(param_2 + 0x58)) {
    local_res10 = 0;
    do {
      plVar10 = (longlong *)(*(longlong *)(param_2 + 0x48) + local_res10);
      if (plVar10 == (longlong *)0x0) {
        return 0x1c;
      }
      iVar3 = (int)plVar10[1];
      if (iVar3 == 0) {
        uVar7 = FUN_180996190(param_1,uVar8 + 1000);
LAB_18099914d:
        if (((int)uVar7 != 0x44) && ((int)uVar7 != 0)) {
          return uVar7;
        }
      }
      else {
        if (iVar3 == 1) {
          uVar5 = FUN_18098db80(plVar10);
          uVar7 = fmod_dsp_set_parameter_int(*(undefined8 *)(param_1 + 0x30),uVar8,uVar5);
          goto LAB_18099914d;
        }
        if (iVar3 == 2) {
          uVar2 = FUN_18098dba0(plVar10);
          uVar7 = fmod_dsp_set_parameter_bool(*(undefined8 *)(param_1 + 0x30),uVar8,uVar2);
          goto LAB_18099914d;
        }
        if (iVar3 != 3) {
          return 0x1c;
        }
        uVar6 = FUN_180922590(plVar10);
        if (param_3 == 0) {
LAB_1809990af:
          uVar1 = *(undefined8 *)(param_1 + 0x30);
          if ((*plVar10 == 0) || (uVar9 = uVar8, -1 < *(int *)(*plVar10 + 0x30))) {
            uVar7 = fmod_dsp_set_callback(uVar1,FUN_180998060);
            if (((int)uVar7 != 0) || (uVar7 = FUN_18098df50(uVar6), (int)uVar7 != 0))
            goto LAB_18099914d;
            uVar9 = uVar8 | 0x80000000;
          }
          uVar5 = FUN_18098ddf0(uVar6);
          uVar7 = FUN_18098de00(uVar6);
          uVar7 = fmod_dsp_set_parameter_data(uVar1,uVar9,uVar7,uVar5);
          goto LAB_18099914d;
        }
        if (*(int *)(param_2 + 0x58) != *(int *)(param_3 + 0x58)) {
          return 0x1c;
        }
        if (*(longlong *)(param_3 + 0x48) + (longlong)(int)uVar8 * 0x18 == 0) {
          return 0x1c;
        }
        uVar7 = FUN_180922590();
        iVar3 = FUN_18098ddf0(uVar7);
        iVar4 = FUN_18098ddf0(uVar6);
        if (iVar3 != iVar4) goto LAB_1809990af;
        iVar3 = FUN_18098ddf0(uVar6);
        if (0 < iVar3) {
          iVar3 = FUN_18098ddf0(uVar6);
          _Buf2 = (void *)FUN_18098de00(uVar6);
          _Buf1 = (void *)FUN_18098de00(uVar7);
          iVar3 = memcmp(_Buf1,_Buf2,(longlong)iVar3);
          if (iVar3 != 0) goto LAB_1809990af;
        }
      }
      uVar8 = uVar8 + 1;
      local_res10 = local_res10 + 0x18;
    } while ((int)uVar8 < *(int *)(param_2 + 0x58));
  }
  return 0;
}




/* FUN_1809991a0 @ 0x1809991a0 */

undefined8 FUN_1809991a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10) + -1000;
  if (iVar2 < 0) {
    return 0x1c;
  }
  if (iVar2 < *(int *)(param_2 + 0x58)) {
    uVar1 = fmod_dsp_set_parameter_float(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30),iVar2,
                          *(undefined4 *)(param_1 + 0x14));
    if (((int)uVar1 != 0x44) && ((int)uVar1 != 0)) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809991f0 @ 0x1809991f0 */

undefined8 FUN_1809991f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x80) != 0) {
    iVar2 = *(int *)(param_1 + 0x10) + -1000;
    if (iVar2 < 0) {
      return 0x1c;
    }
    if (iVar2 < *(int *)(param_2 + 0x58)) {
      uVar1 = fmod_dsp_set_parameter_float(*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30),iVar2,
                            *(undefined4 *)(param_1 + 0x14));
      if (((int)uVar1 != 0x44) && ((int)uVar1 != 0)) {
        return uVar1;
      }
    }
  }
  return 0;
}




/* FUN_180999280 @ 0x180999280 */

undefined8 FUN_180999280(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    lVar2 = *(longlong *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(lVar2 + 0x88) = *(uint *)(lVar2 + 0x88) | 1;
    *(undefined4 *)(lVar2 + 0x84) = uVar1;
    uVar3 = FUN_1809972a0(lVar2,*(undefined8 *)(lVar2 + 0x40));
    return uVar3;
  }
  return 0x1c;
}




/* FUN_1809992d0 @ 0x1809992d0 */

undefined8 FUN_1809992d0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0x1c;
  }
  fVar4 = *(float *)(param_1 + 0x14);
  lVar1 = *(longlong *)(param_1 + 8);
  *(float *)(lVar1 + 0x84) = fVar4;
  *(uint *)(lVar1 + 0x88) = *(uint *)(lVar1 + 0x88) | 1;
  if (DAT_180a3b368 < fVar4) {
    fVar4 = powf(DAT_180b27244,fVar4 * DAT_180b269d0);
  }
  else {
    fVar4 = 0.0;
  }
  for (uVar3 = *(ulonglong *)(lVar1 + 0x60);
      (*(ulonglong *)(lVar1 + 0x60) <= uVar3 &&
      (uVar3 < (longlong)*(int *)(lVar1 + 0x68) * 0x10 + *(ulonglong *)(lVar1 + 0x60)));
      uVar3 = uVar3 + 0x10) {
    uVar2 = fmod_dspconnection_set_mix(*(undefined8 *)(uVar3 + 8),fVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_180999380 @ 0x180999380 */

undefined8 FUN_180999380(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if ((*(char *)(param_2 + 0x6c) == '\0') || ((*(uint *)(lVar1 + 0x88) >> 1 & 1) != 0)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 1;
  }
  if (bVar3 != ((byte)(*(uint *)(lVar1 + 0x88) >> 3) & 1)) {
    if (bVar3 == 0) {
      uVar2 = FUN_180998b00(lVar1);
    }
    else {
      uVar2 = FUN_180996d60(lVar1,param_2);
    }
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  return 0;
}




/* FUN_1809993e0 @ 0x1809993e0 */

undefined4 *
FUN_1809993e0(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  *(undefined8 *)(param_1 + 6) = param_5;
  *param_1 = param_2;
  *(undefined8 *)(param_1 + 2) = param_3;
  *(undefined8 *)(param_1 + 4) = param_4;
  return param_1;
}




/* FUN_180999400 @ 0x180999400 */

void FUN_180999400(longlong *param_1)

{
  longlong *plVar1;
  
  do {
    plVar1 = (longlong *)*param_1;
    if (plVar1 == param_1) {
      if ((longlong *)param_1[1] == param_1) {
        *(longlong *)param_1[1] = (longlong)plVar1;
        *(longlong *)(*param_1 + 8) = param_1[1];
        param_1[1] = (longlong)param_1;
        *param_1 = (longlong)param_1;
        return;
      }
      if (plVar1 != param_1) goto LAB_180999419;
LAB_18099941e:
      plVar1 = param_1;
    }
    else {
LAB_180999419:
      if (plVar1 == (longlong *)0x0) goto LAB_18099941e;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  } while( true );
}




/* FUN_180999460 @ 0x180999460 */

void * FUN_180999460(void *param_1,ulonglong param_2)

{
  FUN_1809ab180();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809994a0 @ 0x1809994a0 */

void * FUN_1809994a0(void *param_1,ulonglong param_2)

{
  FUN_1809ab310();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_guid_format_6 @ 0x1809994e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_guid_format_6(undefined8 *param_1,longlong *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined1 auStack_178 [32];
  uint local_158;
  uint local_150;
  uint local_148;
  uint local_140;
  uint local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  undefined4 local_108;
  ushort local_104;
  ushort local_102;
  byte local_100;
  byte local_ff;
  byte local_fe;
  byte local_fd;
  byte local_fc;
  byte local_fb;
  byte local_fa;
  byte local_f9;
  undefined8 ******local_f8;
  undefined8 ******local_f0;
  undefined8 ******local_e8;
  undefined8 ******local_e0;
  longlong *local_d8;
  undefined ***local_d0;
  undefined8 local_c8;
  undefined8 ******local_c0;
  undefined8 ******ppppppuStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined8 *local_90;
  undefined **local_88;
  longlong *local_80;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  for (plVar5 = (longlong *)param_2[4]; plVar5 != param_2 + 4; plVar5 = (longlong *)*plVar5) {
    if ((int)plVar5[8] == param_3) goto LAB_18099953c;
    if (plVar5 == param_2 + 4) break;
  }
  plVar5 = (longlong *)0x0;
LAB_18099953c:
  local_98 = param_4;
  local_90 = param_1;
  if (plVar5 == (longlong *)0x0) {
    uVar4 = FUN_180990340(param_2,param_3,param_4);
    return uVar4;
  }
  local_88 = &PTR_FUN_180a69538;
  local_f8 = &local_f8;
  local_f0 = &local_f8;
  local_e8 = &local_e8;
  local_e0 = &local_e8;
  local_d0 = &local_88;
  local_c0 = &local_c0;
  ppppppuStack_b8 = &local_c0;
  local_74 = 0;
  local_c8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_d8 = plVar5;
  local_80 = param_2;
  local_78 = param_3;
  local_a0 = FUN_1809952f0(&local_f8);
  local_9c = 1;
  if (((((int)plVar5[6] != 0) || (*(int *)((longlong)plVar5 + 0x34) != 0)) || ((int)plVar5[7] != 0))
     || (*(int *)((longlong)plVar5 + 0x3c) != 0)) {
    lVar2 = FUN_180961de0(*param_1);
    if (lVar2 == 0) {
      uVar4 = 0x1c;
      goto LAB_18099970b;
    }
    uVar1 = FUN_180994dc0(&local_f8,lVar2);
    uVar4 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18099970b;
  }
  if ((int)plVar5[3] != 0) {
    (**(code **)(*param_2 + 0x20))(param_2,&local_108);
    local_110 = (uint)local_f9;
    local_118 = (uint)local_fa;
    local_120 = (uint)local_fb;
    local_128 = (uint)local_fc;
    local_130 = (uint)local_fd;
    local_138 = (uint)local_fe;
    local_140 = (uint)local_ff;
    local_148 = (uint)local_100;
    local_150 = (uint)local_102;
    local_158 = (uint)local_104;
    FUN_1808456e0(local_70,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_108);
    param_4 = local_98;
    param_1 = local_90;
  }
  if ((int)plVar5[5] != 0) {
    (**(code **)(*param_2 + 0x20))(param_2,&local_108);
    uVar3 = FUN_18099b620(param_1 + 5,&local_108,param_3);
    uVar1 = FUN_180996ad0(&local_f8,uVar3);
    uVar4 = (ulonglong)uVar1;
    if (uVar1 != 0) goto LAB_18099970b;
  }
  uVar1 = FUN_1809962b0(&local_f8,0);
  uVar4 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    *param_4 = local_74;
    FUN_180994960(&local_f8);
    return 0;
  }
LAB_18099970b:
  FUN_180994960(&local_f8);
  return uVar4;
}




/* FUN_180999770 @ 0x180999770 */

undefined8
FUN_180999770(undefined4 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,longlong *param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **local_58;
  longlong local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_50 = 0;
  local_58 = &PTR_FUN_180a69568;
  local_48 = *param_1;
  local_40 = *(undefined8 *)(param_1 + 2);
  local_38 = *(undefined8 *)(param_1 + 4);
  local_30 = param_5;
  local_20 = *(undefined8 *)(param_1 + 6);
  local_28 = param_3;
  local_18 = param_4;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2,&local_58);
  lVar1 = local_50;
  if ((int)uVar2 == 0) {
    if (local_50 == 0) {
      return 0x1c;
    }
    uVar2 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 6) + 8) + 0x38))();
    uVar2 = FUN_18099ba70(uVar2,lVar1);
    if ((int)uVar2 == 0) {
      *param_6 = lVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_180999840 @ 0x180999840 */

int FUN_180999840(undefined8 param_1,longlong param_2,ulonglong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  uint local_res10 [4];
  longlong local_res20;
  undefined8 local_38 [2];
  
  lVar4 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xd0) + 0x50);
  if (lVar4 == 0) {
    return 0x1c;
  }
  plVar10 = (longlong *)0x0;
  local_38[0] = 0;
  iVar3 = FUN_180981230(local_38,lVar4);
  if (iVar3 == 0) {
    lVar5 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
    if (**(int **)(lVar5 + 0xd0) == 0) {
      lVar5 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
      iVar3 = FUN_180980b50(*(undefined4 *)(lVar4 + 0x18),*(undefined8 *)(lVar5 + 0xd0));
      if (iVar3 != 0) goto LAB_1809999fb;
    }
    if (*(longlong *)(param_2 + 0x80) == 0) {
      local_res20 = 0;
      iVar3 = fmod_shadow_event_destructor(&local_res20);
      if (iVar3 == 0) {
        uVar6 = (*(code *)**(undefined8 **)(param_2 + 8))(param_2 + 8);
        FUN_18095df50(local_res20,lVar4,uVar6);
        plVar8 = (longlong *)(param_2 + 0x240);
        plVar7 = (longlong *)(*plVar8 + -0x18);
        if (*plVar8 == 0) {
          plVar7 = plVar10;
        }
        plVar9 = plVar10;
        plVar1 = plVar10;
        plVar2 = plVar10;
        if (plVar7 != (longlong *)0x0) {
          plVar9 = plVar7 + 3;
        }
        while (plVar9 != plVar8) {
          if (*(int *)(local_res20 + 0x28) <= (int)plVar2) goto LAB_180999a17;
          plVar7 = plVar9 + 4;
          if (plVar9 == (longlong *)0x0) {
            plVar7 = (longlong *)&DAT_00000038;
          }
          *(longlong *)(*(longlong *)(local_res20 + 0x20) + 8 + (longlong)plVar1) = *plVar7;
          if (plVar9 == plVar8) goto LAB_180999a17;
          plVar7 = (longlong *)(*plVar9 + -0x18);
          if (*plVar9 == 0) {
            plVar7 = plVar10;
          }
          plVar9 = plVar10;
          if (plVar7 != (longlong *)0x0) {
            plVar9 = plVar7 + 3;
          }
          plVar1 = plVar1 + 3;
          plVar2 = (longlong *)(ulonglong)((int)plVar2 + 1);
        }
        *(longlong *)(param_2 + 0x80) = local_res20;
        FUN_180956410(param_2);
        *(longlong *)(local_res20 + 0x10) = param_2;
        FUN_1809577a0(param_2);
        local_res10[0] = 0;
        plVar8 = (longlong *)(local_res20 + 8);
        if (local_res20 == 0) {
          plVar8 = plVar10;
        }
        iVar3 = FUN_180980ff0(plVar8,local_res10);
        if (iVar3 == 0) {
          iVar3 = 0;
          *param_3 = (ulonglong)local_res10[0];
        }
      }
    }
    else {
LAB_180999a17:
      iVar3 = 0x1c;
    }
  }
LAB_1809999fb:
  FUN_180981280(local_38);
  return iVar3;
}




/* FUN_180999a20 @ 0x180999a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180999a20(undefined8 *param_1,undefined8 param_2,undefined4 param_3,longlong *param_4,
             undefined8 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_b8 [32];
  longlong local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_80 = 0;
  lVar1 = (**(code **)(*(longlong *)*param_1 + 0x280))((longlong *)*param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_68);
    fmod_guid_to_string_180946ee0(param_2,local_68);
  }
  else {
    local_88 = 0;
    if ((((*(int *)(lVar1 + 0x60) == 0) && (*(int *)(lVar1 + 100) == 0)) &&
        (*(int *)(lVar1 + 0x68) == 0)) && (*(int *)(lVar1 + 0x6c) == 0)) {
      if (((*(int *)(lVar1 + 0x40) == 0) && (*(int *)(lVar1 + 0x44) == 0)) &&
         ((*(int *)(lVar1 + 0x48) == 0 && (*(int *)(lVar1 + 0x4c) == 0)))) {
        return 0x1f;
      }
      local_78 = *(undefined4 *)(lVar1 + 0x40);
      uStack_74 = *(undefined4 *)(lVar1 + 0x44);
      uStack_70 = *(undefined4 *)(lVar1 + 0x48);
      uStack_6c = *(undefined4 *)(lVar1 + 0x4c);
      uVar2 = FUN_18099e1e0(param_1[2],&local_78,0,&local_88);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    local_90 = &local_80;
    local_98 = param_1[2] + 0x290;
    uVar2 = fmod_playback_factory_op_2(param_1,lVar1,param_3,local_88);
    lVar1 = local_80;
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((local_88 != 0) &&
       (uVar2 = fmod_channelgroup_add_group(*(undefined8 *)(local_88 + 0x78),
                              *(undefined8 *)(*(longlong *)(local_80 + 0x2b0) + 0x78),1,0),
       (int)uVar2 != 0)) {
      return uVar2;
    }
    uVar2 = FUN_180959c50(lVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180999840(param_1[2] + 0x3c8,lVar1,param_5);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *param_4 = lVar1;
  }
  return 0;
}




/* FUN_180999ba0 @ 0x180999ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180999ba0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_c8 [32];
  longlong local_a8;
  undefined4 local_a0;
  longlong local_98;
  undefined1 local_90 [40];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  *param_4 = 0;
  lVar1 = (**(code **)(*(longlong *)*param_1 + 0x290))((longlong *)*param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_90);
    return 0x1c;
  }
  if ((((*(int *)(lVar1 + 0x20) != 0) || (*(int *)(lVar1 + 0x24) != 0)) ||
      (*(int *)(lVar1 + 0x28) != 0)) || (*(int *)(lVar1 + 0x2c) != 0)) {
    lVar2 = (**(code **)(*(longlong *)*param_1 + 0x260))((longlong *)*param_1,lVar1 + 0x30,1);
    if (lVar2 != 0) {
      local_98 = 0;
      lVar3 = (**(code **)(*(longlong *)*param_1 + 0x108))((longlong *)*param_1,lVar1 + 0x20,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(lVar1 + 0x20,local_90);
        fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_90);
        fmod_guid_to_string_180946ee0(lVar1 + 0x20,local_68);
        return 0x1c;
      }
      uVar4 = fmod_playback_factory_op_7(param_1,lVar3,*(undefined4 *)(lVar1 + 0x40),&local_98);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (local_98 != 0) {
        local_a8 = local_98;
        local_98 = 0;
        local_a0 = param_3;
        uVar4 = FUN_18099ebd0(param_1[1],&local_98,lVar1,lVar2);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        uVar4 = FUN_1809a9ce0(local_98);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        *param_4 = local_98;
      }
      return 0;
    }
    fmod_guid_to_string_180946ee0(lVar1 + 0x30,local_90);
  }
  return 0x1c;
}




/* fmod_playback_factory_op_1 @ 0x180999d40 */

undefined8 fmod_playback_factory_op_1(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xb8,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x33b,0,0,1);
  if (lVar1 == 0) {
    uVar2 = 0x26;
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    uVar3 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x38) + 8) + 0x38))();
    uVar2 = FUN_1809aa9c0(lVar1,param_2,uVar3,uVar2);
    *param_3 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180999df0 @ 0x180999df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180999df0(undefined8 *param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_b8 [32];
  longlong local_98;
  longlong *local_90;
  longlong local_88;
  longlong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_80 = 0;
  lVar1 = (**(code **)(*(longlong *)*param_1 + 0x280))((longlong *)*param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_68);
    return 0x1c;
  }
  local_88 = 0;
  if ((((*(int *)(lVar1 + 0x60) == 0) && (*(int *)(lVar1 + 100) == 0)) &&
      (*(int *)(lVar1 + 0x68) == 0)) && (*(int *)(lVar1 + 0x6c) == 0)) {
    if (((*(int *)(lVar1 + 0x40) == 0) && (*(int *)(lVar1 + 0x44) == 0)) &&
       ((*(int *)(lVar1 + 0x48) == 0 && (*(int *)(lVar1 + 0x4c) == 0)))) {
      return 0x1f;
    }
    local_78 = *(undefined4 *)(lVar1 + 0x40);
    uStack_74 = *(undefined4 *)(lVar1 + 0x44);
    uStack_70 = *(undefined4 *)(lVar1 + 0x48);
    uStack_6c = *(undefined4 *)(lVar1 + 0x4c);
    uVar2 = FUN_18099e1e0(param_1[2],&local_78,0,&local_88);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  local_90 = &local_80;
  local_98 = param_1[2] + 0x290;
  uVar2 = fmod_playback_factory_op_2(param_1,lVar1,param_3,local_88);
  lVar1 = local_80;
  if ((((int)uVar2 == 0) &&
      ((local_88 == 0 ||
       (uVar2 = fmod_channelgroup_add_group(*(undefined8 *)(local_88 + 0x78),
                              *(undefined8 *)(*(longlong *)(local_80 + 0x2b0) + 0x78),1,0),
       (int)uVar2 == 0)))) && (uVar2 = FUN_180959c50(lVar1), (int)uVar2 == 0)) {
    *param_4 = lVar1;
  }
  return uVar2;
}




/* fmod_playback_factory_op_2 @ 0x180999f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018099a284) */

int fmod_playback_factory_op_2(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,longlong *param_6)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  undefined1 auStack_138 [32];
  longlong *local_118;
  ulonglong local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  longlong local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  longlong *local_d0;
  char local_c8 [8];
  longlong local_c0;
  char local_b8;
  longlong local_b0;
  char local_a8;
  longlong local_a0;
  char local_98;
  longlong local_90;
  longlong local_88;
  undefined1 local_78 [40];
  ulonglong local_50;
  
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_d0 = param_6;
  if (param_6 != (longlong *)0x0) {
    *param_6 = 0;
  }
  local_88 = param_1[2];
  local_c8[0] = '\0';
  local_c0 = local_88 + 0x38;
  local_b8 = '\0';
  *(int *)(local_88 + 0x98) = *(int *)(local_88 + 0x98) + 1;
  local_b0 = local_88 + 0x170;
  *(int *)(local_88 + 0x1d0) = *(int *)(local_88 + 0x1d0) + 1;
  local_a0 = local_88 + 0x108;
  *(int *)(local_88 + 0x168) = *(int *)(local_88 + 0x168) + 1;
  local_90 = local_88 + 0x1d8;
  *(int *)(local_88 + 0x238) = *(int *)(local_88 + 0x238) + 1;
  local_a8 = '\0';
  local_98 = '\0';
  if ((param_2 == 0) ||
     (((((*(int *)(param_2 + 0x30) == 0 && (*(int *)(param_2 + 0x34) == 0)) &&
        (*(int *)(param_2 + 0x38) == 0)) && (*(int *)(param_2 + 0x3c) == 0)) ||
      (((*(int *)(param_2 + 0x50) == 0 && (*(int *)(param_2 + 0x54) == 0)) &&
       ((*(int *)(param_2 + 0x58) == 0 && (*(int *)(param_2 + 0x5c) == 0)))))))) {
    iVar2 = 0x1f;
    goto LAB_18099a405;
  }
  lVar3 = (**(code **)(*(longlong *)*param_1 + 0x2e8))((longlong *)*param_1,param_2 + 0x30,1);
  if (lVar3 == 0) {
    fmod_guid_to_string_180946ee0(param_2 + 0x30,local_78);
    goto LAB_18099a05a;
  }
  local_108 = CONCAT31(local_108._1_3_,1);
  local_110 = local_110 & 0xffffffffffffff00;
  local_118 = (longlong *)((ulonglong)local_118 & 0xffffffff00000000);
  lVar4 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x4f0,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x435);
  if (lVar4 == 0) {
    iVar2 = 0x26;
    goto LAB_18099a405;
  }
  local_118 = (longlong *)param_1[2];
  local_f8 = param_5;
  local_110 = local_118[0x98];
  local_108 = param_3;
  local_100 = param_4;
  lVar4 = FUN_1809550a0(lVar4,param_2,lVar3,*param_1);
  lVar8 = lVar4 + 8;
  if (lVar4 == 0) {
    lVar8 = 0;
  }
  plVar1 = (longlong *)(lVar4 + 8);
  uVar5 = (**(code **)(*plVar1 + 0x38))(plVar1);
  iVar2 = FUN_18099ba70(uVar5,lVar8);
  if (iVar2 != 0) goto LAB_18099a405;
  iVar2 = fmod_repository_op_3(param_1[1],param_2 + 0x10,lVar4);
  if (iVar2 != 0) goto LAB_18099a405;
  for (uVar10 = *(ulonglong *)(param_2 + 0x70);
      (*(ulonglong *)(param_2 + 0x70) <= uVar10 &&
      (uVar10 < (longlong)*(int *)(param_2 + 0x78) * 0x10 + *(ulonglong *)(param_2 + 0x70)));
      uVar10 = uVar10 + 0x10) {
    local_e8 = 0;
    iVar2 = FUN_18099e1e0(param_1[2],uVar10,lVar4,&local_e8);
    if (iVar2 != 0) goto LAB_18099a405;
  }
  local_e8 = *(longlong *)(param_2 + 0x50);
  uStack_e0 = *(undefined4 *)(param_2 + 0x58);
  uStack_dc = *(undefined4 *)(param_2 + 0x5c);
  local_d8 = 0;
  iVar2 = FUN_18099e1e0(param_1[2],&local_e8,lVar4,&local_d8);
  if ((iVar2 != 0) || (iVar2 = FUN_180959070(lVar4,local_d8), iVar2 != 0)) goto LAB_18099a405;
  iVar9 = 0;
  if (0 < *(int *)(param_2 + 0x88)) {
    do {
      iVar2 = FUN_180955f90(lVar4,0xffffffff);
      if (iVar2 != 0) goto LAB_18099a405;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_2 + 0x88));
  }
  uVar10 = *(ulonglong *)(lVar3 + 0x28);
  while ((*(ulonglong *)(lVar3 + 0x28) <= uVar10 &&
         (uVar10 < (longlong)*(int *)(lVar3 + 0x30) * 0x10 + *(ulonglong *)(lVar3 + 0x28)))) {
    local_e8 = 0;
    uVar5 = (**(code **)(*plVar1 + 0x38))(plVar1);
    iVar2 = FUN_180999ba0(uVar5,uVar10,1,&local_e8);
    if (iVar2 != 0) goto LAB_18099a405;
    if (local_e8 == 0) {
      uVar10 = uVar10 + 0x10;
    }
    else {
      plVar7 = (longlong *)(local_e8 + 0x18);
      if (plVar7 == (longlong *)0x0) goto LAB_18099a05a;
      plVar6 = (longlong *)*plVar7;
      if (plVar6 != plVar7) {
        iVar2 = 0;
        do {
          plVar6 = (longlong *)*plVar6;
          iVar2 = iVar2 + 1;
        } while (plVar6 != plVar7);
        if (iVar2 != 0) goto LAB_18099a05a;
      }
      uVar10 = uVar10 + 0x10;
      *(undefined8 *)(local_e8 + 0x20) = *(undefined8 *)(lVar4 + 0x1e8);
      *plVar7 = lVar4 + 0x1e0;
      *(longlong **)(lVar4 + 0x1e8) = plVar7;
      **(longlong **)(local_e8 + 0x20) = (longlong)plVar7;
    }
  }
  iVar2 = FUN_18099bf40(lVar4,local_d8);
  if (iVar2 != 0) goto LAB_18099a405;
  lVar3 = param_1[2];
  plVar1 = (longlong *)(lVar4 + 0x60);
  if (plVar1 == (longlong *)0x0) {
LAB_18099a05a:
    iVar2 = 0x1c;
  }
  else {
    plVar7 = (longlong *)*plVar1;
    iVar2 = 0;
    if (plVar7 != plVar1) {
      do {
        plVar7 = (longlong *)*plVar7;
        iVar2 = iVar2 + 1;
      } while (plVar7 != plVar1);
      if (iVar2 != 0) goto LAB_18099a05a;
    }
    *(undefined8 *)(lVar4 + 0x68) = *(undefined8 *)(lVar3 + 0x10);
    *plVar1 = lVar3 + 8;
    *(longlong **)(lVar3 + 0x10) = plVar1;
    **(longlong **)(lVar4 + 0x68) = (longlong)plVar1;
    iVar2 = FUN_18099afc0(param_1,lVar4);
    if (iVar2 == 0) {
      if ((((*(int *)(param_2 + 0x60) != 0) || (*(int *)(param_2 + 100) != 0)) ||
          (*(int *)(param_2 + 0x68) != 0)) || (*(int *)(param_2 + 0x6c) != 0)) {
        lVar3 = (**(code **)(*(longlong *)*param_1 + 0x278))((longlong *)*param_1,param_2 + 0x60,1);
        if (lVar3 == 0) {
          fmod_guid_to_string_180946ee0(param_2 + 0x60,local_78);
          iVar2 = 0x1c;
          goto LAB_18099a405;
        }
        local_118 = &local_e8;
        local_e8 = 0;
        iVar2 = fmod_playback_snapshot_release(param_1[2] + 0x2c8,lVar3,*(undefined4 *)(param_1[2] + 0x774),lVar4);
        if (iVar2 != 0) goto LAB_18099a405;
        *(longlong *)(lVar4 + 0x478) = local_e8;
      }
      iVar2 = FUN_1809472a0(local_c8);
      if (iVar2 == 0) {
        if (local_d0 != (longlong *)0x0) {
          *local_d0 = lVar4;
        }
        iVar2 = 0;
      }
    }
  }
LAB_18099a405:
  if (local_98 == '\0') {
    *(undefined4 *)(local_90 + 0x60) = 0;
    FUN_180946370(local_90 + 0x30);
  }
  if (local_a8 == '\0') {
    *(undefined4 *)(local_a0 + 0x60) = 0;
    FUN_180945c80(local_a0 + 0x30);
  }
  if (local_b8 == '\0') {
    *(undefined4 *)(local_b0 + 0x60) = 0;
    FUN_180945ed0(local_b0 + 0x30);
  }
  if (local_c8[0] == '\0') {
    *(undefined4 *)(local_c0 + 0x60) = 0;
    FUN_180946120(local_c0 + 0x30);
  }
  return iVar2;
}




/* fmod_playback_factory_op_3 @ 0x18099a4b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_playback_factory_op_3(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar2 = (**(code **)(*(longlong *)*param_1 + 0x288))((longlong *)*param_1,param_2,1);
  if (lVar2 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_68);
    return 0x1c;
  }
  iVar1 = *(int *)(lVar2 + 0x48);
  if (iVar1 == 0) {
    local_78 = CONCAT71(local_78._1_7_,1);
    local_80 = (ulonglong)local_80._1_7_ << 8;
    local_88 = (undefined8 *)((ulonglong)local_88._4_4_ << 0x20);
    lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xe0,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                          ,0xe9);
    if (lVar3 == 0) {
      return 0x26;
    }
    local_88 = param_1;
    local_80 = param_4;
    plVar4 = (longlong *)FUN_1809b5160(lVar3,lVar2,param_3,param_1[1]);
  }
  else if (iVar1 == 1) {
    local_78 = CONCAT71(local_78._1_7_,1);
    local_80 = (ulonglong)local_80._1_7_ << 8;
    local_88 = (undefined8 *)((ulonglong)local_88._4_4_ << 0x20);
    lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xb8,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                          ,0xf5);
    if (lVar3 == 0) {
      return 0x26;
    }
    local_88 = param_1;
    local_80 = param_4;
    plVar4 = (longlong *)FUN_1809b5480(lVar3,lVar2,param_3,param_1[1]);
  }
  else if (iVar1 == 2) {
    local_78 = CONCAT71(local_78._1_7_,1);
    local_80 = (ulonglong)local_80._1_7_ << 8;
    local_88 = (undefined8 *)((ulonglong)local_88._4_4_ << 0x20);
    lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),200,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                          ,0xef);
    if (lVar3 == 0) {
      return 0x26;
    }
    local_88 = param_1;
    local_80 = param_4;
    plVar4 = (longlong *)FUN_1809b5210(lVar3,lVar2,param_3,param_1[1]);
  }
  else {
    plVar4 = (longlong *)0x0;
    if (iVar1 == 3) {
      local_78 = CONCAT71(local_78._1_7_,1);
      local_80 = (ulonglong)local_80._1_7_ << 8;
      local_88 = (undefined8 *)((ulonglong)local_88._4_4_ << 0x20);
      lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xd8,
                            "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                            ,0xfb);
      if (lVar3 == 0) {
        return 0x26;
      }
      local_78 = param_1[3];
      local_88 = param_1;
      local_80 = param_4;
      plVar4 = (longlong *)FUN_1809b52a0(lVar3,lVar2,param_3,param_1[1]);
    }
  }
  plVar6 = plVar4 + 9;
  if (plVar4 == (longlong *)0x0) {
    plVar6 = (longlong *)0x0;
  }
  uVar5 = FUN_18099ba70(param_1,plVar6);
  if ((((int)uVar5 == 0) && (uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4), (int)uVar5 == 0)) &&
     (uVar5 = FUN_1809a4a30(param_1[1],plVar4), (int)uVar5 == 0)) {
    *param_5 = plVar4;
  }
  return uVar5;
}




/* FUN_18099a710 @ 0x18099a710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18099a710(undefined8 *param_1,longlong param_2,undefined4 param_3,longlong param_4,
             undefined8 *param_5)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 *local_90;
  undefined8 local_88;
  undefined1 local_80 [40];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_88 = 0;
  lVar2 = (**(code **)(*(longlong *)*param_1 + 0x280))((longlong *)*param_1,param_2 + 0xd8,1);
  if (lVar2 == 0) {
    fmod_guid_to_string_180946ee0(param_2 + 0xd8,local_80);
  }
  cVar1 = FUN_180990900(param_2,lVar2);
  if (cVar1 == '\0') {
    fmod_guid_to_string_180946ee0(param_2 + 0xd8,local_80);
    local_88 = 0;
  }
  else {
    local_98 = (**(code **)(*(longlong *)(param_4 + 8) + 0x38))(param_4 + 8);
    local_90 = &local_88;
    uVar3 = fmod_playback_factory_op_2(param_1,lVar2,param_3,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  *param_5 = local_88;
  return 0;
}




/* FUN_18099a800 @ 0x18099a800 */

int FUN_18099a800(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong local_res8;
  longlong local_res10;
  longlong local_res18;
  longlong *local_res20;
  char local_98 [8];
  longlong local_90;
  char local_88;
  longlong local_80;
  char local_78;
  longlong local_70;
  char local_68;
  longlong local_60;
  longlong local_58;
  
  if (param_3 != (longlong *)0x0) {
    *param_3 = 0;
  }
  local_58 = *(longlong *)(param_1 + 8);
  local_98[0] = '\0';
  local_88 = '\0';
  local_78 = '\0';
  lVar8 = local_58 + 0x38;
  local_68 = '\0';
  *(int *)(local_58 + 0x98) = *(int *)(local_58 + 0x98) + 1;
  lVar9 = local_58 + 0x170;
  *(int *)(local_58 + 0x1d0) = *(int *)(local_58 + 0x1d0) + 1;
  lVar7 = local_58 + 0x108;
  *(int *)(local_58 + 0x168) = *(int *)(local_58 + 0x168) + 1;
  lVar6 = local_58 + 0x1d8;
  *(int *)(local_58 + 0x238) = *(int *)(local_58 + 0x238) + 1;
  local_res8 = 0;
  local_res10 = param_2;
  local_90 = lVar8;
  local_80 = lVar9;
  local_70 = lVar7;
  local_60 = lVar6;
  if ((*(byte *)(param_2 + 0x34) & 1) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if (lVar1 == 0) {
      local_res18 = 0;
    }
    else {
      local_res18 = (**(code **)(*(longlong *)(lVar1 + 8) + 0x40))(lVar1 + 8);
    }
  }
  else {
    local_res18 = *(longlong *)(param_1 + 8) + 0x338;
  }
  local_res20 = (longlong *)(param_1 + 0x18);
  iVar3 = FUN_1809a0f60(*(undefined8 *)(param_1 + 8),&local_res8,param_2,
                        *(undefined4 *)(param_1 + 0x10));
  if (iVar3 == 0) {
    plVar4 = (longlong *)(local_res10 + 0x20);
    plVar2 = (longlong *)*plVar4;
    if ((plVar2 != plVar4) || (*(longlong **)(local_res10 + 0x28) != plVar4)) {
      plVar5 = (longlong *)0;
      if (plVar2 != plVar4) {
        plVar5 = plVar2;
      }
      iVar3 = fmod_playback_factory_op_4(param_1,plVar5,local_res8,local_res18,local_res8 + 0x38);
      if (iVar3 != 0) goto LAB_18099a97b;
    }
    if (((*local_res20 != 0) || (iVar3 = FUN_1809b9440(local_res8,1), iVar3 == 0)) &&
       (iVar3 = FUN_1809472a0(local_98), lVar6 = local_60, lVar7 = local_70, lVar8 = local_90,
       lVar9 = local_80, iVar3 == 0)) {
      if (param_3 != (longlong *)0x0) {
        *param_3 = local_res8;
      }
      iVar3 = 0;
    }
  }
LAB_18099a97b:
  if (local_68 == '\0') {
    *(undefined4 *)(lVar6 + 0x60) = 0;
    FUN_180946370(lVar6 + 0x30);
  }
  if (local_78 == '\0') {
    *(undefined4 *)(lVar7 + 0x60) = 0;
    FUN_180945c80(lVar7 + 0x30);
  }
  if (local_88 == '\0') {
    *(undefined4 *)(lVar9 + 0x60) = 0;
    FUN_180945ed0(lVar9 + 0x30);
  }
  if (local_98[0] == '\0') {
    *(undefined4 *)(lVar8 + 0x60) = 0;
    FUN_180946120(lVar8 + 0x30);
  }
  return iVar3;
}




/* FUN_18099a9e0 @ 0x18099a9e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18099a9e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar1 = (**(code **)(*(longlong *)*param_1 + 0x268))((longlong *)*param_1,param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_48);
  }
  FUN_18099aa60(param_1,lVar1,param_3);
  return;
}




/* FUN_18099aa60 @ 0x18099aa60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18099aa60(undefined8 *param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined1 auStack_88 [32];
  longlong local_68;
  longlong local_60;
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if ((((*(int *)(param_2 + 0x38) != 0) || (*(int *)(param_2 + 0x3c) != 0)) ||
      (*(int *)(param_2 + 0x40) != 0)) || (*(int *)(param_2 + 0x44) != 0)) {
    lVar1 = (**(code **)(*(longlong *)*param_1 + 0x270))((longlong *)*param_1,param_2 + 0x38,1);
    if (lVar1 != 0) {
      puVar7 = param_1;
      if ((*(byte *)(lVar1 + 0x34) & 1) != 0) {
        puVar7 = (undefined8 *)(param_1[1] + 0x290);
      }
      local_68 = FUN_1809a2840(param_1[1],lVar1 + 0x10,*(undefined4 *)(puVar7 + 2));
      if ((local_68 == 0) && (uVar2 = FUN_18099a800(puVar7,lVar1,&local_68), (int)uVar2 != 0)) {
        return uVar2;
      }
      lVar1 = local_68;
      local_60 = 0;
      uVar2 = FUN_18099ee40(param_1[1],&local_60,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar8 = *(ulonglong *)(param_2 + 0x28);
      do {
        if ((uVar8 < *(ulonglong *)(param_2 + 0x28)) ||
           ((longlong)*(int *)(param_2 + 0x30) * 0x10 + *(ulonglong *)(param_2 + 0x28) <= uVar8)) {
          uVar2 = FUN_1809b8f40(local_60,lVar1);
          if ((int)uVar2 == 0) {
            *param_3 = local_60;
            return 0;
          }
          return uVar2;
        }
        local_68 = 0;
        uVar2 = FUN_180999ba0(param_1,uVar8,0,&local_68);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (local_68 != 0) {
          plVar4 = (longlong *)(local_68 + 0x18);
          if (local_68 == 0) {
            plVar4 = (longlong *)0x0;
          }
          if (plVar4 == (longlong *)0x0) {
            return 0x1c;
          }
          plVar3 = (longlong *)*plVar4;
          plVar6 = (longlong *)0x0;
          if (plVar3 != plVar4) {
            do {
              plVar3 = (longlong *)*plVar3;
              uVar5 = (int)plVar6 + 1;
              plVar6 = (longlong *)(ulonglong)uVar5;
            } while (plVar3 != plVar4);
            if (uVar5 != 0) {
              return 0x1c;
            }
          }
          plVar4[1] = *(longlong *)(local_60 + 0x48);
          *plVar4 = local_60 + 0x40;
          *(longlong **)(local_60 + 0x48) = plVar4;
          *(longlong **)plVar4[1] = plVar4;
        }
        uVar8 = uVar8 + 0x10;
      } while( true );
    }
    fmod_guid_to_string_180946ee0(param_2 + 0x38,local_58);
  }
  return 0x1c;
}




/* fmod_playback_factory_op_4 @ 0x18099ac30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_playback_factory_op_4(undefined8 *param_1,longlong param_2,longlong *param_3,longlong param_4,
                       longlong *param_5)

{
  char cVar1;
  uint uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined1 auStack_158 [32];
  longlong *local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  uint local_f8;
  uint local_f0;
  char local_e8 [8];
  longlong local_e0;
  undefined4 local_d8;
  ushort local_d4;
  ushort local_d2;
  byte local_d0;
  byte local_cf;
  byte local_ce;
  byte local_cd;
  byte local_cc;
  byte local_cb;
  byte local_ca;
  byte local_c9;
  longlong local_c8;
  undefined4 local_c0 [2];
  longlong *local_b8;
  undefined1 local_b0 [40];
  undefined1 local_88 [40];
  ulonglong local_60;
  
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_b8 = param_5;
  local_e0 = param_4;
  if (((((*(int *)(param_2 + 0x30) != 0) || (*(int *)(param_2 + 0x34) != 0)) ||
       (*(int *)(param_2 + 0x38) != 0)) || (lVar8 = 0, *(int *)(param_2 + 0x3c) != 0)) &&
     (local_c8 = (**(code **)(*(longlong *)*param_1 + 600))((longlong *)*param_1,param_2 + 0x30,1),
     lVar8 = local_c8, local_c8 == 0)) {
    fmod_guid_to_string_180946ee0(param_2 + 0x30,local_b0);
    plVar3 = (longlong *)(**(code **)*param_3)(param_3);
    (**(code **)(*plVar3 + 0x20))(plVar3,&local_d8);
    local_f0 = (uint)local_c9;
    local_f8 = (uint)local_ca;
    local_100 = (uint)local_cb;
    local_108 = (uint)local_cc;
    local_110 = (uint)local_cd;
    local_118 = (uint)local_ce;
    local_120 = (uint)local_cf;
    local_128 = (uint)local_d0;
    local_130 = (uint)local_d2;
    local_138 = (longlong *)CONCAT44(local_138._4_4_,(uint)local_d4);
    FUN_1808456e0(local_b0,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_d8);
    fmod_guid_to_string_180946ee0(param_2 + 0x30,local_88);
    lVar8 = local_c8;
  }
  uVar10 = 0;
  local_c0[0] = 0;
  local_e8[0] = '\0';
  plVar3 = (longlong *)(**(code **)*param_3)(param_3);
  uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,*(undefined4 *)(param_2 + 0x40),local_c0,local_e8);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  local_128 = CONCAT31(local_128._1_3_,1);
  local_130 = CONCAT31(local_130._1_3_,(char)uVar4);
  local_138 = (longlong *)((ulonglong)local_138 & 0xffffffff00000000);
  lVar5 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x60,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x139);
  cVar1 = local_e8[0];
  if (lVar5 == 0) {
    return 0x26;
  }
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar5 + 8) = lVar5;
  lVar6 = lVar5 + 0x10;
  *(longlong *)(lVar5 + 0x20) = param_2;
  *(undefined8 *)(lVar5 + 0x30) = 0;
  *(longlong **)(lVar5 + 0x28) = param_3;
  *(longlong *)lVar6 = lVar6;
  *(longlong *)(lVar5 + 0x18) = lVar6;
  lVar6 = lVar5 + 0x38;
  *(undefined8 *)(lVar5 + 0x40) = 0;
  *(longlong *)lVar6 = lVar6;
  *(longlong *)(lVar5 + 0x40) = lVar6;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined8 *)(lVar5 + 0x50) = 0;
  if (local_e8[0] != '\0') {
    uVar10 = FUN_1809952f0(lVar5);
  }
  *(undefined4 *)(lVar5 + 0x58) = uVar10;
  *(uint *)(lVar5 + 0x5c) = (uint)(cVar1 != '\0');
  uVar2 = FUN_180994dc0(lVar5,lVar8);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_18099af4c;
  if (*(int *)(param_2 + 0x18) != 0) {
    if (local_e0 == 0) {
      uVar4 = 0x1c;
      goto LAB_18099af4c;
    }
    for (uVar9 = *(ulonglong *)(param_2 + 0x10);
        (*(ulonglong *)(param_2 + 0x10) <= uVar9 &&
        (uVar9 < (longlong)*(int *)(param_2 + 0x18) * 0x10 + *(ulonglong *)(param_2 + 0x10)));
        uVar9 = uVar9 + 0x10) {
      local_138 = &local_c8;
      local_c8 = 0;
      uVar2 = fmod_playback_factory_op_3(param_1,uVar9,param_2,local_e0);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_18099af4c;
      lVar8 = local_c8 + 0x30;
      if (local_c8 == 0) {
        lVar8 = 0;
      }
      uVar2 = FUN_180994bf0(lVar5,lVar8);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_18099af4c;
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    uVar10 = *(undefined4 *)(param_2 + 0x40);
    local_e0 = 0;
    uVar7 = (**(code **)*param_3)(param_3);
    uVar2 = fmod_playback_factory_op_7(param_1,uVar7,uVar10,&local_e0);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18099af4c;
    uVar2 = FUN_180996ad0(lVar5,local_e0);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18099af4c;
  }
  cVar1 = (**(code **)(*param_3 + 0x28))(param_3);
  if (cVar1 != '\0') {
    uVar2 = FUN_1809ba050(param_1[1] + 0x2c8,lVar5);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 != 0) {
LAB_18099af4c:
      FUN_180994960(lVar5);
      local_138 = (longlong *)CONCAT71(local_138._1_7_,1);
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar5,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6);
      return uVar4;
    }
  }
  *local_b8 = lVar5;
  return 0;
}




/* FUN_18099afc0 @ 0x18099afc0 */

undefined8 FUN_18099afc0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x1d8);
  for (uVar4 = *(ulonglong *)(lVar1 + 0x38);
      (*(ulonglong *)(lVar1 + 0x38) <= uVar4 &&
      (uVar4 < *(ulonglong *)(lVar1 + 0x38) + (longlong)*(int *)(lVar1 + 0x40) * 0x18));
      uVar4 = uVar4 + 0x18) {
    uVar3 = FUN_1809aa390();
    uVar3 = FUN_180956210(param_2,uVar4,uVar3,0,0,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  for (uVar4 = *(ulonglong *)(lVar1 + 0x48);
      (*(ulonglong *)(lVar1 + 0x48) <= uVar4 &&
      (uVar4 < *(ulonglong *)(lVar1 + 0x48) + (longlong)*(int *)(lVar1 + 0x50) * 0x18));
      uVar4 = uVar4 + 0x18) {
    uVar3 = FUN_1809aa390();
    uVar3 = FUN_180956210(param_2,uVar4,uVar3,0,0,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  puVar2 = *(undefined8 **)(lVar1 + 0x68);
  while( true ) {
    if (puVar2 == (undefined8 *)(lVar1 + 0x68)) {
      return 0;
    }
    for (uVar4 = puVar2[0x10];
        ((ulonglong)puVar2[0x10] <= uVar4 &&
        (uVar4 < (ulonglong)(puVar2[0x10] + (longlong)*(int *)(puVar2 + 0x11) * 0x18)));
        uVar4 = uVar4 + 0x18) {
      uVar3 = FUN_1809aa390();
      uVar3 = FUN_180956210(param_2,uVar4,uVar3,1,0,0,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    for (uVar4 = puVar2[0x12];
        ((ulonglong)puVar2[0x12] <= uVar4 &&
        (uVar4 < (ulonglong)(puVar2[0x12] + (longlong)*(int *)(puVar2 + 0x13) * 0x18)));
        uVar4 = uVar4 + 0x18) {
      uVar3 = FUN_1809aa390();
      uVar3 = FUN_180956210(param_2,uVar4,uVar3,0,0,0,1);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (puVar2 == (undefined8 *)(lVar1 + 0x68)) break;
    puVar2 = (undefined8 *)*puVar2;
  }
  return 0;
}




/* FUN_18099b190 @ 0x18099b190 */

undefined4 FUN_18099b190(longlong param_1,int param_2)

{
  int iVar1;
  undefined4 local_res10 [6];
  
  if (param_2 == *(int *)(param_1 + 0x10)) {
    local_res10[0] = 0;
    iVar1 = FUN_180990340(*(undefined8 *)(param_1 + 8),*(int *)(param_1 + 0x10),local_res10);
    if (iVar1 == 0) {
      return local_res10[0];
    }
  }
  return 0;
}




/* FUN_18099b1d0 @ 0x18099b1d0 */

void FUN_18099b1d0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  
  plVar1 = (longlong *)(param_1 + 0x50);
  while (plVar2 = (longlong *)*plVar1, plVar2 != plVar1) {
    iVar4 = 0;
    plVar3 = plVar2;
    do {
      plVar3 = (longlong *)*plVar3;
      iVar4 = iVar4 + 1;
    } while (plVar3 != plVar1);
    if (iVar4 < 1) break;
    plVar3 = plVar1;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2;
    }
    iVar4 = FUN_18099b1d0(plVar3[2]);
    if (iVar4 != 0) {
      return;
    }
  }
  FUN_1809a1210(param_2,param_1);
  return;
}




/* fmod_playback_factory_op_5 @ 0x18099b260 */

undefined8 fmod_playback_factory_op_5(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  uVar1 = fmod_playback_instrument_stop(param_2 + 0x378);
  if (((((int)uVar1 == 0) && (uVar1 = fmod_playback_instrument_stop(param_2 + 0x3f8), (int)uVar1 == 0)) &&
      (uVar1 = thunk_FUN_18095cbc0(param_2), (int)uVar1 == 0)) &&
     (uVar1 = FUN_1809577f0(param_2), (int)uVar1 == 0)) {
    if (*(longlong *)(param_2 + 0x80) != 0) {
      uVar1 = fmod_shadow_event_update();
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (*(longlong *)(param_2 + 0x80) != 0) {
        return 0x1c;
      }
    }
    if (*(longlong *)(param_2 + 0x350) != 0) {
      uVar1 = FUN_1809aed10(*(longlong *)(param_2 + 0x350),param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *(undefined8 *)(param_2 + 0x350) = 0;
    }
    if (((*(longlong *)(param_2 + 0x2d0) == 0) ||
        (uVar1 = FUN_1809a45d0(*(longlong *)(param_2 + 0x2d0),param_2,
                               *(undefined8 *)(param_1 + 0x10)), (int)uVar1 == 0)) &&
       (uVar1 = FUN_18099b450(param_1,param_2), (int)uVar1 == 0)) {
      if (*(longlong *)(param_2 + 0x2b8) != 0) {
        if ((*(uint *)(param_2 + 0x2d8) >> 6 & 1) != 0) {
          uVar1 = FUN_18094b250(*(longlong *)(param_2 + 0x2b8),param_2);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
          *(uint *)(param_2 + 0x2d8) = *(uint *)(param_2 + 0x2d8) & 0xffffffbf;
        }
        uVar1 = FUN_1809a4a40(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + 0x2b8));
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      uVar1 = FUN_18099b1d0(*(undefined8 *)(param_2 + 0x2b0),*(undefined8 *)(param_1 + 0x10));
      if ((int)uVar1 == 0) {
        *(undefined8 *)(param_2 + 0x2b0) = 0;
        uVar1 = fmod_repository_op_4(*(undefined8 *)(param_1 + 8),param_2);
        if (((int)uVar1 == 0x1f) || ((int)uVar1 == 0)) {
          fmod_playback_sched_op_7(param_2 + 200);
          (**(code **)(*(longlong *)(param_2 + 8) + 0x30))(param_2 + 8,0);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_factory.cpp"
                        ,0x4c8,1);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}




/* FUN_18099b430 @ 0x18099b430 */

undefined8 FUN_18099b430(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  uVar1 = FUN_1809a5000(*(undefined8 *)(param_1 + 8));
  return uVar1;
}



