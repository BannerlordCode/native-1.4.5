/* Module 117: address range 0x1809cfe40 .. 0x1809dfd4b */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1809cfe40 @ 0x1809cfe40 */

undefined4 FUN_1809cfe40(undefined4 *param_1)

{
  return *param_1;
}




/* FUN_1809cfe60 @ 0x1809cfe60 */

void FUN_1809cfe60(int param_1,longlong *param_2)

{
  longlong *_Dst;
  ushort *puVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  byte bVar8;
  longlong lVar9;
  char *pcVar10;
  ushort uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  ushort uVar17;
  uint uVar18;
  
  iVar7 = FUN_1809d6d90();
  if (iVar7 == 0) {
    pcVar10 = &DAT_180d5aca0;
    while ((*pcVar10 == '\0' || (*(int *)(pcVar10 + 0x14) != param_1))) {
      pcVar10 = pcVar10 + 0x2408;
      if (0x180d63cbf < (longlong)pcVar10) {
        FUN_1809d6dc0();
        return;
      }
    }
    if (pcVar10 != (char *)0x0) {
      iVar7 = *(int *)(pcVar10 + 0x15c);
      _Dst = (longlong *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x168);
      memset(_Dst,0,0x88);
      lVar16 = *param_2;
      *_Dst = lVar16;
      *(undefined4 *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x174) =
           *(undefined4 *)((longlong)param_2 + 0xc);
      pcVar10[(longlong)iVar7 * 0x88 + 0x178] = (char)param_2[2];
      pcVar10[(longlong)iVar7 * 0x88 + 0x179] = *(char *)((longlong)param_2 + 0x11);
      pcVar10[(longlong)iVar7 * 0x88 + 0x17a] = *(char *)((longlong)param_2 + 0x12);
      pcVar10[(longlong)iVar7 * 0x88 + 0x17b] = *(char *)((longlong)param_2 + 0x13);
      pcVar10[(longlong)iVar7 * 0x88 + 0x17c] = *(char *)((longlong)param_2 + 0x14);
      pcVar10[(longlong)iVar7 * 0x88 + 0x17d] = *(char *)((longlong)param_2 + 0x15);
      pcVar10[(longlong)iVar7 * 0x88 + 0x17e] = (char)param_2[1];
      pcVar10[(longlong)iVar7 * 0x88 + 0x1e8] = *(char *)((longlong)param_2 + 9);
      pcVar10[(longlong)iVar7 * 0x88 + 0x1e9] = *(char *)((longlong)param_2 + 10);
      pcVar10[(longlong)iVar7 * 0x88 + 0x1ea] = *(char *)((longlong)param_2 + 0xb);
      if (pcVar10[0xb] == '\0') {
        cVar6 = pcVar10[0x23fc];
        bVar8 = 1;
        uVar13 = (ulonglong)*(int *)(pcVar10 + 0x15c);
        iVar15 = 0;
        uVar17 = (ushort)(byte)pcVar10[uVar13 * 0x88 + 0x17c];
        uVar11 = (ushort)(byte)pcVar10[uVar13 * 0x88 + 0x17d];
        uVar14 = uVar13;
        do {
          if (uVar13 == 0) {
            uVar13 = 0x3f;
            uVar14 = 0x3f;
          }
          else {
            uVar14 = (ulonglong)((int)uVar14 - 1);
            uVar13 = uVar13 - 1;
          }
          lVar9 = uVar13 * 0x88;
          if (20000 < (ulonglong)(lVar16 - *(longlong *)(pcVar10 + lVar9 + 0x168))) break;
          bVar8 = bVar8 + 1;
          uVar17 = uVar17 + (byte)pcVar10[lVar9 + 0x17c];
          iVar15 = iVar15 + 1;
          uVar11 = uVar11 + (byte)pcVar10[lVar9 + 0x17d];
        } while (iVar15 < 0x40);
        lVar16 = (longlong)(int)uVar14 * 0x88;
        cVar2 = pcVar10[lVar16 + 0x1ec];
        cVar5 = FUN_1809d0cf0(pcVar10[0x23f1],pcVar10 + 0x23f2,(ulonglong)uVar17 / (ulonglong)bVar8,
                              pcVar10[lVar16 + 0x1eb]);
        pcVar10[(longlong)iVar7 * 0x88 + 0x1eb] = cVar5;
        cVar6 = FUN_1809d0cf0(cVar6,pcVar10 + 0x23fd,(ulonglong)uVar11 / (ulonglong)bVar8,cVar2);
        pcVar10[(longlong)iVar7 * 0x88 + 0x1ec] = cVar6;
        cVar6 = -0x10;
      }
      else {
        pcVar10[(longlong)iVar7 * 0x88 + 0x1eb] = *(char *)((longlong)param_2 + 0x36);
        pcVar10[(longlong)iVar7 * 0x88 + 0x1ec] = *(char *)((longlong)param_2 + 0x37);
        cVar6 = (char)param_2[7];
      }
      pcVar10[(longlong)iVar7 * 0x88 + 0x1ed] = cVar6;
      pcVar10[(longlong)iVar7 * 0x88 + 0x17f] = *(char *)((longlong)param_2 + 0x2a);
      uVar12 = 1;
      uVar18 = 0;
      if (-1 < (char)*(byte *)((longlong)param_2 + 0x2b)) {
        pcVar10[(longlong)iVar7 * 0x88 + 0x182] = *(byte *)((longlong)param_2 + 0x2b) & 0x7f;
        *(undefined2 *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x184) =
             *(undefined2 *)((longlong)param_2 + 0x2e);
        bVar4 = false;
        if ((*(short *)(pcVar10 + 2) == 0x54c) && (bVar4 = false, *(short *)(pcVar10 + 4) == 0xce6))
        {
          bVar4 = true;
        }
        uVar18 = uVar12;
        if (bVar4) {
          *(ushort *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x186) = *(ushort *)(param_2 + 6);
        }
        else {
          sVar3 = (short)(((uint)*(ushort *)(param_2 + 6) * 0x438) / 0x3ae);
          *(short *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x186) = sVar3;
          if (sVar3 == 0x436) {
            (pcVar10 + (longlong)iVar7 * 0x88 + 0x186)[0] = '7';
            (pcVar10 + (longlong)iVar7 * 0x88 + 0x186)[1] = '\x04';
          }
        }
      }
      if (-1 < (char)*(byte *)((longlong)param_2 + 0x2c)) {
        lVar16 = (ulonglong)uVar18 * 6;
        pcVar10[lVar16 + (longlong)iVar7 * 0x88 + 0x182] =
             *(byte *)((longlong)param_2 + 0x2c) & 0x7f;
        *(undefined2 *)(pcVar10 + lVar16 + (longlong)iVar7 * 0x88 + 0x184) =
             *(undefined2 *)((longlong)param_2 + 0x32);
        bVar4 = false;
        if ((*(short *)(pcVar10 + 2) == 0x54c) && (bVar4 = false, *(short *)(pcVar10 + 4) == 0xce6))
        {
          bVar4 = true;
        }
        puVar1 = (ushort *)(pcVar10 + ((ulonglong)uVar18 + 0x41) * 6 + (longlong)iVar7 * 0x88);
        if (bVar4) {
          *puVar1 = *(ushort *)((longlong)param_2 + 0x34);
        }
        else {
          uVar11 = (ushort)(((uint)*(ushort *)((longlong)param_2 + 0x34) * 0x438) / 0x3ae);
          *puVar1 = uVar11;
          if (uVar11 == 0x436) {
            *puVar1 = 0x437;
          }
        }
        uVar18 = uVar18 + 1;
      }
      pcVar10[(longlong)iVar7 * 0x88 + 0x180] = '\0';
      pcVar10[(longlong)iVar7 * 0x88 + 0x181] = (char)uVar18;
      FUN_1809d73f0(pcVar10,_Dst,param_2);
      uVar18 = *(int *)(pcVar10 + 0x15c) + 1U & 0x8000003f;
      if ((int)uVar18 < 0) {
        uVar18 = (uVar18 - 1 | 0xffffffc0) + 1;
      }
      *(uint *)(pcVar10 + 0x15c) = uVar18;
      if (*(int *)(pcVar10 + 0x154) < 0x40) {
        *(int *)(pcVar10 + 0x154) = *(int *)(pcVar10 + 0x154) + 1;
      }
      else {
        *(uint *)(pcVar10 + 0x158) = uVar18;
      }
      if (((*(longlong *)(pcVar10 + 0x160) != 0) &&
          ((*(uint *)(*(longlong *)(pcVar10 + 0x160) + 0xc) & 0x200000) != 0)) &&
         ((*(uint *)(pcVar10 + (longlong)iVar7 * 0x88 + 0x174) & 0x200000) == 0)) {
        FUN_1809cf830(*(undefined4 *)(pcVar10 + 0x10),pcVar10[(longlong)iVar7 * 0x88 + 0x1e9]);
      }
      if ((pcVar10[8] & 3U) == 0) {
        bVar8 = pcVar10[(longlong)iVar7 * 0x88 + 0x1e9] & 2;
        if ((*(longlong *)(pcVar10 + 0x160) == 0) ||
           ((*(byte *)(*(longlong *)(pcVar10 + 0x160) + 0x81) & 2) != bVar8)) {
          FUN_1809cf1e0(*(undefined4 *)(pcVar10 + 0x10),bVar8 == 0,bVar8 == 0);
        }
      }
      *(longlong **)(pcVar10 + 0x160) = _Dst;
    }
    FUN_1809d6dc0();
  }
  return;
}




/* FUN_1809d02e0 @ 0x1809d02e0 */

undefined8 FUN_1809d02e0(int param_1)

{
  int *piVar1;
  
  if (0 < param_1) {
    piVar1 = &DAT_180d5acb0;
    do {
      if (*piVar1 == param_1) {
        return 0;
      }
      piVar1 = piVar1 + 0x902;
    } while ((longlong)piVar1 < 0x180d63cd0);
  }
  return 0x80010002;
}




/* FUN_1809d0310 @ 0x1809d0310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1809d0310(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined8 param_5,undefined8 *param_6,undefined4 param_7,undefined8 *param_8,
             char param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int *piVar9;
  char *pcVar10;
  char *_Dst;
  undefined1 auStack_88 [32];
  char local_68;
  char local_67;
  char local_66;
  char local_65;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_40 = param_8;
  iVar7 = FUN_1809d6d90();
  if (iVar7 == 0) {
    _Dst = &DAT_180d5aca0;
    pcVar10 = &DAT_180d5aca0;
    do {
      if ((*pcVar10 == '\x01') && (*(int *)(pcVar10 + 0x14) == param_1)) {
        *(undefined4 *)(pcVar10 + 0x60) = param_7;
        *(undefined4 *)(pcVar10 + 0x1c) = param_4;
        *(undefined2 *)(pcVar10 + 2) = param_2;
        *(undefined2 *)(pcVar10 + 4) = param_3;
        FUN_1809d0a30();
        FUN_1809d6dc0();
        return 0;
      }
      pcVar10 = pcVar10 + 0x2408;
    } while ((longlong)pcVar10 < 0x180d63cc0);
    do {
      if (*_Dst == '\0') {
        local_68 = _Dst[1];
        local_50 = *(undefined8 *)(_Dst + 0x23f0);
        uStack_48 = *(undefined8 *)(_Dst + 0x23f8);
        local_64 = *(undefined4 *)(_Dst + 100);
        local_60 = *(undefined4 *)(_Dst + 0x10);
        local_5c = *(undefined4 *)(_Dst + 0x18);
        local_67 = _Dst[6];
        local_66 = _Dst[7];
        local_65 = _Dst[9];
        local_58 = *(undefined8 *)(_Dst + 0x2400);
        uVar1 = *(undefined4 *)(_Dst + 0x23e8);
        uVar2 = *(undefined4 *)(_Dst + 0x23ec);
        memset(_Dst,0,0x2408);
        *(int *)(_Dst + 0x14) = param_1;
        *(undefined4 *)(_Dst + 0x1c) = param_4;
        if ((_Dst + 0x20 == (char *)0x0) || (param_6 == (undefined8 *)0x0)) {
          piVar9 = _errno();
          *piVar9 = 0x16;
          _invalid_parameter_noinfo();
        }
        else {
          uVar8 = param_6[1];
          *(undefined8 *)(_Dst + 0x20) = *param_6;
          *(undefined8 *)(_Dst + 0x28) = uVar8;
          uVar8 = param_6[3];
          *(undefined8 *)(_Dst + 0x30) = param_6[2];
          *(undefined8 *)(_Dst + 0x38) = uVar8;
          uVar3 = *(undefined4 *)((longlong)param_6 + 0x24);
          uVar4 = *(undefined4 *)(param_6 + 5);
          uVar5 = *(undefined4 *)((longlong)param_6 + 0x2c);
          *(undefined4 *)(_Dst + 0x40) = *(undefined4 *)(param_6 + 4);
          *(undefined4 *)(_Dst + 0x44) = uVar3;
          *(undefined4 *)(_Dst + 0x48) = uVar4;
          *(undefined4 *)(_Dst + 0x4c) = uVar5;
          uVar8 = param_6[7];
          *(undefined8 *)(_Dst + 0x50) = param_6[6];
          *(undefined8 *)(_Dst + 0x58) = uVar8;
        }
        *(undefined4 *)(_Dst + 0x60) = param_7;
        *(undefined2 *)(_Dst + 2) = param_2;
        *(undefined2 *)(_Dst + 4) = param_3;
        if (param_9 == '\x01') {
          FUN_1809d7070(_Dst + 0x134);
          puVar6 = local_40;
          _Dst[0x144] = '\0';
          _Dst[0x145] = '\0';
          _Dst[0x146] = '\0';
          _Dst[0x147] = '\0';
          FUN_1809d7950(_Dst,local_40);
          FUN_1809d7da0(_Dst + 0xa0);
          local_40 = (undefined8 *)*puVar6;
          local_38 = *(undefined2 *)((longlong)puVar6 + 10);
          local_36 = *(undefined2 *)((longlong)puVar6 + 0xe);
          local_34 = *(undefined2 *)((longlong)puVar6 + 0x12);
          local_32 = *(undefined2 *)((longlong)puVar6 + 0x14);
          FUN_1809d7dd0(_Dst + 0xa0,&local_40);
        }
        _Dst[0x148] = -0x7a;
        _Dst[0x149] = '\x11';
        _Dst[0x14a] = '\0';
        _Dst[0x14b] = '\0';
        _Dst[1] = local_68 + '\x01';
        *(undefined4 *)(_Dst + 100) = local_64;
        *(undefined4 *)(_Dst + 0x10) = local_60;
        *(undefined4 *)(_Dst + 0x18) = local_5c;
        _Dst[6] = local_67;
        *(undefined8 *)(_Dst + 0x23f0) = local_50;
        *(undefined8 *)(_Dst + 0x23f8) = uStack_48;
        _Dst[7] = local_66;
        _Dst[9] = local_65;
        _Dst[0x14c] = -0x80;
        _Dst[0x14d] = '\a';
        _Dst[0x14e] = '8';
        _Dst[0x14f] = '\x04';
        _Dst[0x150] = '\r';
        _Dst[0x151] = '\r';
        *(undefined4 *)(_Dst + 0x23e8) = uVar1;
        *(undefined4 *)(_Dst + 0x23ec) = uVar2;
        *(undefined8 *)(_Dst + 0x2400) = local_58;
        _Dst[8] = '\0';
        _Dst[10] = '\b';
        _Dst[0xb] = '\v';
        _Dst[0xc] = '\0';
        *_Dst = '\x01';
        FUN_1809d0a30(_Dst);
        FUN_1809d6dc0();
        return 0;
      }
      _Dst = _Dst + 0x2408;
    } while ((longlong)_Dst < 0x180d63cc0);
    FUN_1809d6dc0();
    uVar8 = 0x8001002d;
  }
  else {
    uVar8 = 0x80010001;
  }
  return uVar8;
}




/* FUN_1809d0630 @ 0x1809d0630 */

void FUN_1809d0630(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_1809d6d90();
  if (iVar1 != 0) {
    return;
  }
  pcVar2 = &DAT_180d5aca0;
  while ((*pcVar2 == '\0' || (*(int *)(pcVar2 + 0x14) != param_1))) {
    pcVar2 = pcVar2 + 0x2408;
    if (0x180d63cbf < (longlong)pcVar2) {
      FUN_1809d6dc0();
      return;
    }
  }
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  *pcVar2 = '\0';
  FUN_1809d6dc0();
  return;
}




/* FUN_1809d0690 @ 0x1809d0690 */

int FUN_1809d0690(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 9;
  if (((byte)param_1 & 0xf) < 10) {
    uVar4 = param_1 & 0xf;
  }
  else {
    uVar4 = 9;
  }
  if ((param_1 & 0xf0) < 0x91) {
    uVar2 = param_1 >> 4 & 0xf;
  }
  else {
    uVar2 = 9;
  }
  if ((param_1 & 0xf00) < 0x901) {
    uVar3 = param_1 >> 8 & 0xf;
  }
  else {
    uVar3 = 9;
  }
  if ((param_1 & 0xf000) < 0x9001) {
    uVar1 = (uint)(param_1 >> 0xc);
  }
  return uVar4 + (uVar2 + (uVar3 + uVar1 * 10) * 10) * 10;
}




/* FUN_1809d0730 @ 0x1809d0730 */

undefined8 FUN_1809d0730(int param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  
  piVar3 = &DAT_180d5acb8;
  iVar1 = 4;
  if (param_1 < 5) {
    iVar1 = param_1;
  }
  do {
    if (*piVar3 == iVar1) {
      return 0x80010001;
    }
    piVar3 = piVar3 + 0x902;
  } while ((longlong)piVar3 < 0x180d63cd8);
  piVar3 = &DAT_180d5acb0;
  while ((piVar3[1] == 0 || (*piVar3 != 0))) {
    piVar3 = piVar3 + 0x902;
    if (0x180d63ccf < (longlong)piVar3) {
      puVar5 = &DAT_180d5aca0;
      do {
        if (*(int *)(puVar5 + 0x10) == 0) {
          bVar2 = DAT_180d63cc0 + 1;
          if (bVar2 == 0) {
            bVar2 = DAT_180d63cc0 + 2;
          }
          iVar4 = (uint)bVar2 * 0x100 + iVar1;
          DAT_180d63cc0 = bVar2;
          *param_2 = iVar4;
          *(int *)(puVar5 + 0x10) = iVar4;
          *(int *)(puVar5 + 0x18) = iVar1;
          FUN_1809d0c20(puVar5);
          return 0;
        }
        puVar5 = puVar5 + 0x2408;
      } while ((longlong)puVar5 < 0x180d63cc0);
      return 0x8001002d;
    }
  }
  bVar2 = DAT_180d63cc0 + 1;
  if (bVar2 == 0) {
    bVar2 = DAT_180d63cc0 + 2;
  }
  iVar4 = (uint)bVar2 * 0x100 + iVar1;
  DAT_180d63cc0 = bVar2;
  *param_2 = iVar4;
  *piVar3 = iVar4;
  piVar3[2] = iVar1;
  FUN_1809d0c20(piVar3 + -4);
  return 0;
}




/* FUN_1809d0840 @ 0x1809d0840 */

char * FUN_1809d0840(int param_1,undefined8 *param_2,char param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = &DAT_180d5aca0;
  do {
    if (((param_3 == '\0') || (*pcVar1 != '\0')) &&
       (pcVar2 = pcVar1, *(int *)(pcVar1 + 0x10) == param_1)) break;
    pcVar1 = pcVar1 + 0x2408;
    pcVar2 = (char *)0x0;
  } while ((longlong)pcVar1 < 0x180d63cc0);
  *param_2 = pcVar2;
  pcVar1 = (char *)0x8001002d;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}




/* FUN_1809d0890 @ 0x1809d0890 */

longlong FUN_1809d0890(void)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  return (ulonglong)DVar1 * 1000;
}




/* FUN_1809d08b0 @ 0x1809d08b0 */

uint FUN_1809d08b0(longlong param_1,int param_2,int param_3,char param_4)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  uVar6 = 0;
  iVar3 = 0;
  iVar4 = iVar3;
  if (0 < param_3) {
    do {
      bVar2 = (byte)param_2 & 7;
      iVar4 = param_2;
      if (param_2 < 0) {
        iVar4 = param_2 + 7;
        bVar2 = bVar2 - 8;
      }
      param_2 = param_2 + 1;
      uVar6 = *(byte *)((iVar4 >> 3) + param_1) >> (bVar2 & 0x1f) & 1;
      iVar4 = iVar3 + 1;
      uVar5 = uVar5 | uVar6 << ((byte)iVar3 & 0x1f);
      iVar3 = iVar4;
    } while (iVar4 < param_3);
  }
  if (((param_4 != '\0') && (uVar6 != 0)) && (iVar4 < 0x20)) {
    bVar2 = (byte)iVar4 & 0x1f;
    uVar6 = 1 << bVar2 | 1U >> 0x20 - bVar2;
    uVar1 = (ulonglong)(0x20 - iVar4);
    do {
      uVar5 = uVar5 | uVar6;
      uVar6 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return uVar5;
}




/* FUN_1809d0940 @ 0x1809d0940 */

void FUN_1809d0940(void)

{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = &DAT_180d5d088;
  do {
    if (puVar2 + -0x11f4 != (undefined2 *)0x0) {
      iVar1 = *(int *)(puVar2 + -0x11e8);
      *(undefined4 *)(puVar2 + -0x11c2) = 9;
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          *puVar2 = 0;
          *(undefined1 *)(puVar2 + 1) = 0x40;
        }
        else if (iVar1 == 2) {
          *puVar2 = 0x40;
          *(undefined1 *)(puVar2 + 1) = 0;
        }
        else if (iVar1 == 3) {
          *puVar2 = 0x4000;
          *(undefined1 *)(puVar2 + 1) = 0;
        }
        else if (iVar1 == 4) {
          *puVar2 = 0x20;
          *(undefined1 *)(puVar2 + 1) = 0x20;
        }
        puVar2[2] = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
      }
      puVar2[4] = 0x503;
      *(undefined1 *)(puVar2 + 10) = 5;
      *(undefined8 *)(puVar2 + 5) = 0;
      puVar2[9] = 0;
      *(undefined8 *)((longlong)puVar2 + 0x15) = 0;
      *(undefined2 *)((longlong)puVar2 + 0x1d) = 0;
      *(undefined4 *)(puVar2 + -0x11f1) = 1;
      puVar2[-0x11ef] = 0xb08;
      *(undefined1 *)(puVar2 + -0x11ee) = 0;
      FUN_1809d0a30(puVar2 + -0x11f4);
    }
    puVar2 = puVar2 + 0x1204;
  } while ((longlong)puVar2 < 0x180d660a8);
  return;
}




/* FUN_1809d0a30 @ 0x1809d0a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809d0a30(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined1 auStack_68 [32];
  undefined2 local_48;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  char cStack_42;
  char cStack_41;
  char cStack_40;
  undefined2 uStack_3f;
  char cStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  char local_32;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  bVar3 = false;
  if ((*(short *)(param_1 + 2) == 0x54c) && (bVar3 = false, *(short *)(param_1 + 4) == 0xce6)) {
    bVar3 = true;
  }
  if (bVar3) {
    if (*param_1 != '\x01') {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x18);
    cStack_42 = '\0';
    cStack_41 = '\0';
    cStack_40 = '\0';
    uStack_3f = 0;
    uStack_1c = 0;
    local_48 = 0xd05;
    uStack_46 = 0x17;
    if (iVar2 == 1) {
      uStack_1c = 4;
    }
    else if (iVar2 == 2) {
      uStack_1c = 10;
    }
    else if (iVar2 == 3) {
      uStack_1c = 0x15;
    }
    else if (iVar2 == 4) {
      uStack_1c = 0x1b;
    }
    cStack_1b = param_1[0x23ec];
    cStack_1a = param_1[0x23ed];
    cStack_19 = param_1[0x23ee];
    cVar1 = param_1[9];
    if (cVar1 == '\x01') {
      uStack_3f = 0x1001;
    }
    else if (cVar1 == '\0') {
      uStack_3f = 0;
    }
    else if ((byte)(cVar1 - 2U) < 2) {
      uStack_3f = 0x1000;
    }
    local_32 = param_1[0x23f1];
    uVar4 = 0x30;
    local_29 = (undefined1)*(undefined2 *)(param_1 + 0x23fa);
    uStack_28 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x23fa) >> 8);
    cStack_3d = param_1[0x23fc];
    local_34 = *(undefined2 *)(param_1 + 0x2405);
    local_31 = (undefined1)*(undefined8 *)(param_1 + 0x23f2);
    uStack_30 = (undefined7)((ulonglong)*(undefined8 *)(param_1 + 0x23f2) >> 8);
    uStack_3c = (undefined4)*(undefined8 *)(param_1 + 0x23fd);
    uStack_38 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x23fd) >> 0x20);
  }
  else {
    if (*param_1 == '\x01') {
      uStack_46 = 0;
      cStack_42 = 0;
      cStack_41 = 0;
      cStack_40 = 0;
      uStack_3f = 0;
      cStack_3d = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      local_34 = 0;
      local_32 = 0;
      local_31 = 0;
      uStack_30 = 0;
      local_29 = 0;
      uStack_28 = 0;
      uStack_27 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      cStack_1b = 0;
      cStack_1a = 0;
      cStack_19 = 0;
      local_48 = 0x105;
      uStack_44 = 0;
      uStack_43 = 0;
      FUN_1809d2120(*(undefined4 *)(param_1 + 0x14),&local_48,0x20);
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      return;
    }
    if (*param_1 != '\x01') {
      return;
    }
    uVar4 = 0x20;
    uStack_46 = 0;
    uStack_3f = 0;
    cStack_3d = '\0';
    uStack_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    local_32 = '\0';
    local_31 = 0;
    uStack_30 = 0;
    local_29 = 0;
    uStack_28 = 0;
    uStack_1c = 0;
    cStack_1b = '\0';
    cStack_1a = '\0';
    cStack_19 = '\0';
    cStack_42 = param_1[0x23e8];
    cStack_41 = param_1[0x23e9];
    cStack_40 = param_1[0x23ea];
    local_48 = 0x205;
  }
  uStack_20 = 0;
  uStack_27 = 0;
  uStack_43 = 0;
  uStack_44 = 0;
  FUN_1809d2120(*(undefined4 *)(param_1 + 0x14),&local_48,uVar4);
  return;
}




/* FUN_1809d0c20 @ 0x1809d0c20 */

void FUN_1809d0c20(longlong param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 100) = 9;
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        *(undefined2 *)(param_1 + 0x23e8) = 0;
        *(undefined1 *)(param_1 + 0x23ea) = 0x40;
      }
      else if (iVar1 == 2) {
        *(undefined2 *)(param_1 + 0x23e8) = 0x40;
        *(undefined1 *)(param_1 + 0x23ea) = 0;
      }
      else if (iVar1 == 3) {
        *(undefined2 *)(param_1 + 0x23e8) = 0x4000;
        *(undefined1 *)(param_1 + 0x23ea) = 0;
      }
      else if (iVar1 == 4) {
        *(undefined2 *)(param_1 + 0x23e8) = 0x20;
        *(undefined1 *)(param_1 + 0x23ea) = 0x20;
      }
      *(undefined2 *)(param_1 + 0x23ec) = 0;
      *(undefined1 *)(param_1 + 0x23ee) = 0;
    }
    *(undefined2 *)(param_1 + 0x23f0) = 0x503;
    *(undefined1 *)(param_1 + 0x23fc) = 5;
    *(undefined8 *)(param_1 + 0x23f2) = 0;
    *(undefined2 *)(param_1 + 0x23fa) = 0;
    *(undefined8 *)(param_1 + 0x23fd) = 0;
    *(undefined2 *)(param_1 + 0x2405) = 0;
    *(undefined4 *)(param_1 + 6) = 1;
    *(undefined2 *)(param_1 + 10) = 0xb08;
    *(undefined1 *)(param_1 + 0xc) = 0;
    FUN_1809d0a30();
    return;
  }
  return;
}




/* FUN_1809d0cf0 @ 0x1809d0cf0 */

ulonglong FUN_1809d0cf0(char param_1,longlong param_2,byte param_3,char param_4)

{
  uint uVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 == '!') || (param_1 == '&')) {
    uVar4 = 0;
    while( true ) {
      bVar3 = (byte)uVar4 & 7;
      uVar5 = uVar4;
      if ((int)uVar4 < 0) {
        uVar5 = uVar4 + 7;
        bVar3 = bVar3 - 8;
      }
      in_RAX = (ulonglong)((int)uVar5 >> 3 & 0xff);
      if ((*(byte *)(in_RAX + param_2) >> (bVar3 & 0x1f) & 1) != 0) break;
      uVar4 = uVar4 + 1;
      if (9 < (int)uVar4) {
        return 0;
      }
    }
    if ((byte)uVar4 < 10) {
      if (param_1 != '!') {
        return (ulonglong)(byte)(((byte)(&DAT_180a6b920)[uVar4 & 0xff] <= param_3) + 6);
      }
      return (ulonglong)(byte)(((byte)(&DAT_180a6b8f0)[uVar4 & 0xff] <= param_3) + 1);
    }
  }
  else if (param_1 == '%') {
    uVar5 = 9;
    uVar4 = 2;
    do {
      bVar3 = (byte)uVar4 & 7;
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 7;
        bVar3 = bVar3 - 8;
      }
      in_RAX = (ulonglong)((int)uVar1 >> 3 & 0xff);
      if ((*(byte *)(in_RAX + param_2) >> (bVar3 & 0x1f) & 1) != 0) {
        bVar3 = (byte)uVar4;
        if ((char)uVar5 != '\t') break;
        uVar5 = uVar4 & 0xff;
      }
      uVar4 = uVar4 + 1;
      bVar3 = 9;
    } while ((int)uVar4 < 9);
    if ((((byte)uVar5 < 8) && (bVar3 < 9)) && ((byte)uVar5 < bVar3)) {
      if (param_4 == '\x05') {
        uVar2 = 3;
        if ((byte)(&UNK_180a6b900)[uVar5] <= param_3) {
          uVar2 = 5;
        }
        return uVar2;
      }
      if ((byte)(&UNK_180a6b900)[uVar5] <= param_3) {
        return (ulonglong)(byte)(((byte)(&UNK_180a6b910)[bVar3] <= param_3) + 4);
      }
      return 3;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1809d0e80 @ 0x1809d0e80 */

char * FUN_1809d0e80(int param_1)

{
  char *pcVar1;
  
  pcVar1 = &DAT_180d5aca0;
  while ((*pcVar1 == '\0' || (*(int *)(pcVar1 + 0x14) != param_1))) {
    pcVar1 = pcVar1 + 0x2408;
    if (0x180d63cbf < (longlong)pcVar1) {
      return (char *)0x0;
    }
  }
  return pcVar1;
}




/* FUN_1809d0eb0 @ 0x1809d0eb0 */

char * FUN_1809d0eb0(int param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = &DAT_180d5aca0;
  while (((param_2 != '\0' && (*pcVar1 == '\0')) || (*(int *)(pcVar1 + 0x10) != param_1))) {
    pcVar1 = pcVar1 + 0x2408;
    if (0x180d63cbf < (longlong)pcVar1) {
      return (char *)0x0;
    }
  }
  return pcVar1;
}




/* FUN_1809d0ee0 @ 0x1809d0ee0 */

undefined1 * FUN_1809d0ee0(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_180d5aca0;
  do {
    if (*(int *)(puVar1 + 0x18) == param_1) {
      return puVar1;
    }
    puVar1 = puVar1 + 0x2408;
  } while ((longlong)puVar1 < 0x180d63cc0);
  return (undefined1 *)0x0;
}




/* FUN_1809d0f10 @ 0x1809d0f10 */

bool FUN_1809d0f10(short param_1,short param_2)

{
  if (param_1 == 0x54c) {
    return param_2 == 0xce6;
  }
  return false;
}




/* FUN_1809d0f40 @ 0x1809d0f40 */

bool FUN_1809d0f40(short param_1,short param_2)

{
  if (param_1 == 0x54c) {
    return param_2 == 0xba0;
  }
  return false;
}




/* FUN_1809d0f70 @ 0x1809d0f70 */

ulonglong FUN_1809d0f70(short param_1,short param_2,int param_3)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  uVar1 = in_RAX & 0xffffffffffffff00;
  if ((param_1 == 0x54c) &&
     (((param_2 == 0x5c4 || (param_2 == 0x9cc)) && (uVar1 = 0, 0x16 < param_3)))) {
    uVar1 = 1;
  }
  return uVar1;
}




/* FUN_1809d0fb0 @ 0x1809d0fb0 */

void FUN_1809d0fb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1809d1850();
  *(undefined2 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  uVar1 = param_2[1];
  *(undefined8 *)(lVar2 + 0x20) = *param_2;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(lVar2 + 0x30) = param_2[2];
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  return;
}




/* stl_throw_map_set_too_long @ 0x1809d1010 */

undefined8 *
stl_throw_map_set_too_long(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
             undefined8 param_5)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong *plVar11;
  
  if (0x3fffffffffffffd < (ulonglong)param_1[1]) {
    std::_Xlength_error("map/set<T> too long");
    pcVar4 = (code *)swi(3);
    puVar6 = (undefined8 *)(*pcVar4)();
    return puVar6;
  }
  plVar5 = (longlong *)FUN_1809d0fb0(param_1,param_5);
  param_1[1] = param_1[1] + 1;
  plVar5[1] = (longlong)param_4;
  if (param_4 == (undefined8 *)*param_1) {
    ((undefined8 *)*param_1)[1] = plVar5;
    *(longlong **)*param_1 = plVar5;
    *(longlong **)(*param_1 + 0x10) = plVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = plVar5;
    if (param_4 == *(undefined8 **)(*param_1 + 0x10)) {
      *(longlong **)(*param_1 + 0x10) = plVar5;
    }
  }
  else {
    *param_4 = plVar5;
    if (param_4 == *(undefined8 **)*param_1) {
      *(longlong **)*param_1 = plVar5;
    }
  }
  cVar1 = *(char *)(plVar5[1] + 0x18);
  plVar11 = plVar5;
  do {
    if (cVar1 != '\0') {
      lVar8 = *(longlong *)(*param_1 + 8);
      *param_2 = plVar5;
      *(undefined1 *)(lVar8 + 0x18) = 1;
      return param_2;
    }
    plVar2 = (longlong *)plVar11[1];
    plVar9 = plVar11 + 1;
    plVar10 = plVar2 + 1;
    lVar8 = *(longlong *)plVar2[1];
    if (plVar2 == (longlong *)lVar8) {
      lVar8 = ((longlong *)plVar2[1])[2];
      if (*(char *)(lVar8 + 0x18) != '\0') {
        plVar3 = (longlong *)plVar2[2];
        plVar7 = plVar2;
        if (plVar11 == plVar3) {
          plVar2[2] = *plVar3;
          if (*(char *)(*plVar3 + 0x19) == '\0') {
            *(longlong **)(*plVar3 + 8) = plVar2;
          }
          plVar3[1] = *plVar10;
          plVar7 = plVar3;
          plVar9 = plVar10;
          if (plVar2 == (longlong *)*(longlong *)(*param_1 + 8)) {
            *(longlong **)(*param_1 + 8) = plVar3;
            *plVar3 = (longlong)plVar2;
            *plVar10 = (longlong)plVar3;
            plVar11 = plVar2;
          }
          else {
            plVar11 = (longlong *)*plVar10;
            if (plVar2 == (longlong *)*plVar11) {
              *plVar11 = (longlong)plVar3;
              *plVar3 = (longlong)plVar2;
              *plVar10 = (longlong)plVar3;
              plVar11 = plVar2;
            }
            else {
              plVar11[2] = (longlong)plVar3;
              *plVar3 = (longlong)plVar2;
              *plVar10 = (longlong)plVar3;
              plVar11 = plVar2;
            }
          }
        }
        *(undefined1 *)(plVar7 + 3) = 1;
        *(undefined1 *)(*(longlong *)(*plVar9 + 8) + 0x18) = 0;
        plVar9 = *(longlong **)(*plVar9 + 8);
        plVar10 = (longlong *)*plVar9;
        *plVar9 = plVar10[2];
        if (*(char *)(plVar10[2] + 0x19) == '\0') {
          *(longlong **)(plVar10[2] + 8) = plVar9;
        }
        plVar10[1] = plVar9[1];
        if (plVar9 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar10;
          plVar10[2] = (longlong)plVar9;
        }
        else {
          plVar2 = (longlong *)plVar9[1];
          if (plVar9 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar10;
            plVar10[2] = (longlong)plVar9;
          }
          else {
            *plVar2 = (longlong)plVar10;
            plVar10[2] = (longlong)plVar9;
          }
        }
        goto LAB_1809d1255;
      }
LAB_1809d11c6:
      *(undefined1 *)(plVar2 + 3) = 1;
      *(undefined1 *)(lVar8 + 0x18) = 1;
      *(undefined1 *)(*(longlong *)(*plVar9 + 8) + 0x18) = 0;
      plVar11 = *(longlong **)(*plVar9 + 8);
    }
    else {
      if (*(char *)(lVar8 + 0x18) == '\0') goto LAB_1809d11c6;
      if (plVar11 == (longlong *)*plVar2) {
        FUN_1809d1d70(param_1,plVar2);
        plVar11 = plVar2;
      }
      *(undefined1 *)(plVar11[1] + 0x18) = 1;
      *(undefined1 *)(*(longlong *)(plVar11[1] + 8) + 0x18) = 0;
      plVar9 = *(longlong **)(plVar11[1] + 8);
      plVar10 = (longlong *)plVar9[2];
      plVar9[2] = *plVar10;
      if (*(char *)(*plVar10 + 0x19) == '\0') {
        *(longlong **)(*plVar10 + 8) = plVar9;
      }
      plVar10[1] = plVar9[1];
      if (plVar9 == *(longlong **)(*param_1 + 8)) {
        *(longlong **)(*param_1 + 8) = plVar10;
      }
      else {
        puVar6 = (undefined8 *)plVar9[1];
        if (plVar9 == (longlong *)*puVar6) {
          *puVar6 = plVar10;
        }
        else {
          puVar6[2] = plVar10;
        }
      }
      *plVar10 = (longlong)plVar9;
LAB_1809d1255:
      plVar9[1] = (longlong)plVar10;
    }
    cVar1 = *(char *)(plVar11[1] + 0x18);
  } while( true );
}




/* FUN_1809d12a0 @ 0x1809d12a0 */

undefined8 *
FUN_1809d12a0(undefined8 *param_1,undefined8 *param_2,char param_3,ushort *param_4,
             undefined1 param_5)

{
  ushort *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char cVar4;
  ushort *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined8 *local_res8;
  undefined8 uVar12;
  undefined1 local_30 [8];
  
  uVar12 = 0xfffffffffffffffe;
  puVar1 = (ushort *)*param_1;
  uVar9 = 1;
  cVar4 = *(char *)((longlong)*(ushort **)(puVar1 + 4) + 0x19);
  puVar5 = puVar1;
  puVar8 = *(ushort **)(puVar1 + 4);
  puVar10 = param_4;
  do {
    if (cVar4 != '\0') {
      puVar8 = puVar5;
      local_res8 = param_1;
      if ((char)uVar9 != '\0') {
        if (puVar5 == *(ushort **)puVar1) {
          puVar6 = (undefined8 *)
                   stl_throw_map_set_too_long(param_1,&local_res8,1,puVar5,param_4,param_5,0xfffffffffffffffe);
          *param_2 = *puVar6;
          *(undefined1 *)(param_2 + 1) = 1;
          return param_2;
        }
        if (*(char *)((longlong)puVar5 + 0x19) == '\0') {
          puVar8 = *(ushort **)puVar5;
          if (*(char *)((longlong)puVar8 + 0x19) == '\0') {
            cVar4 = *(char *)((longlong)*(ushort **)(puVar8 + 8) + 0x19);
            puVar1 = *(ushort **)(puVar8 + 8);
            while (cVar4 == '\0') {
              cVar4 = *(char *)((longlong)*(ushort **)(puVar1 + 8) + 0x19);
              puVar8 = puVar1;
              puVar1 = *(ushort **)(puVar1 + 8);
            }
          }
          else {
            cVar4 = *(char *)((longlong)*(ushort **)(puVar5 + 4) + 0x19);
            puVar1 = *(ushort **)(puVar5 + 4);
            puVar8 = puVar5;
            while ((puVar11 = puVar1, cVar4 == '\0' &&
                   (puVar10 = puVar11, puVar8 == *(ushort **)puVar11))) {
              cVar4 = *(char *)((longlong)*(ushort **)(puVar11 + 4) + 0x19);
              puVar1 = *(ushort **)(puVar11 + 4);
              puVar8 = puVar11;
            }
            if (*(char *)((longlong)puVar8 + 0x19) == '\0') {
              puVar8 = puVar11;
            }
          }
        }
        else {
          puVar8 = *(ushort **)(puVar5 + 8);
        }
      }
      cVar4 = FUN_1809d1770(param_1,puVar8 + 0x10,param_4,puVar10);
      if (cVar4 == '\0') {
        *param_2 = puVar8;
        *(undefined1 *)(param_2 + 1) = 0;
      }
      else {
        puVar6 = (undefined8 *)
                 stl_throw_map_set_too_long(local_res8,local_30,uVar9,puVar5,param_4,param_5,uVar12);
        *param_2 = *puVar6;
        *(undefined1 *)(param_2 + 1) = 1;
      }
      return param_2;
    }
    if (param_3 == '\0') {
      puVar5 = puVar8 + 0x10;
      if (7 < *(ulonglong *)(puVar8 + 0x1c)) {
        puVar5 = *(ushort **)(puVar8 + 0x10);
      }
      puVar10 = param_4;
      if (7 < *(ulonglong *)(param_4 + 0xc)) {
        puVar10 = *(ushort **)param_4;
      }
      uVar2 = *(ulonglong *)(puVar8 + 0x18);
      uVar3 = *(ulonglong *)(param_4 + 8);
      uVar7 = uVar3;
      if (uVar2 < uVar3) {
        uVar7 = uVar2;
      }
      if (uVar7 != 0) {
        puVar10 = (ushort *)((longlong)puVar10 - (longlong)puVar5);
        do {
          if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) != *puVar5) {
            uVar9 = 0;
            if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) < *puVar5) {
              uVar9 = 0xffffffff;
            }
            goto LAB_1809d1421;
          }
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar9 = 0xffffffff;
      if (uVar2 <= uVar3) {
        uVar9 = 0;
      }
LAB_1809d1421:
      uVar9 = uVar9 >> 0x1f;
    }
    else {
      puVar5 = param_4;
      if (7 < *(ulonglong *)(param_4 + 0xc)) {
        puVar5 = *(ushort **)param_4;
      }
      puVar10 = puVar8 + 0x10;
      if (7 < *(ulonglong *)(puVar8 + 0x1c)) {
        puVar10 = *(ushort **)(puVar8 + 0x10);
      }
      uVar2 = *(ulonglong *)(param_4 + 8);
      uVar3 = *(ulonglong *)(puVar8 + 0x18);
      uVar7 = uVar3;
      if (uVar2 < uVar3) {
        uVar7 = uVar2;
      }
      if (uVar7 != 0) {
        puVar10 = (ushort *)((longlong)puVar10 - (longlong)puVar5);
        do {
          if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) != *puVar5) {
            uVar9 = 0;
            if (*(ushort *)((longlong)puVar5 + (longlong)puVar10) < *puVar5) {
              uVar9 = 0xffffffff;
            }
            uVar9 = uVar9 >> 0x1f ^ 1;
            goto LAB_1809d1424;
          }
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (uVar3 < uVar2) {
        uVar9 = 0;
      }
      else {
        uVar9 = 1;
      }
    }
LAB_1809d1424:
    if ((char)uVar9 == '\0') {
      puVar11 = *(ushort **)(puVar8 + 8);
    }
    else {
      puVar11 = *(ushort **)puVar8;
    }
    cVar4 = *(char *)((longlong)puVar11 + 0x19);
    puVar5 = puVar8;
    puVar8 = puVar11;
  } while( true );
}




/* FUN_1809d1580 @ 0x1809d1580 */

undefined8 * FUN_1809d1580(undefined8 *param_1,void *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  void *_Dst;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  uVar6 = 0xffffffffffffffff;
  do {
    uVar6 = uVar6 + 1;
  } while (*(short *)((longlong)param_2 + uVar6 * 2) != 0);
  uVar2 = param_1[3];
  if (uVar2 < uVar6) {
    if (0x7ffffffffffffffe < uVar6) {
      stl_throw_string_too_long();
      pcVar3 = (code *)swi(3);
      puVar4 = (undefined8 *)(*pcVar3)();
      return puVar4;
    }
    uVar5 = uVar6 | 7;
    uVar7 = 0x7ffffffffffffffe;
    if (((uVar5 < 0x7fffffffffffffff) && (uVar2 <= 0x7ffffffffffffffe - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar7 = uVar5, uVar5 < uVar1)) {
      uVar7 = uVar1;
    }
    if (DAT_180d75298 == (code *)0x0) {
      _Dst = malloc(uVar7 * 2 + 2);
    }
    else {
      _Dst = (void *)(*DAT_180d75298)();
    }
    param_1[2] = uVar6;
    param_1[3] = uVar7;
    memcpy(_Dst,param_2,uVar6 * 2);
    *(undefined2 *)(uVar6 * 2 + (longlong)_Dst) = 0;
    if ((7 < uVar2) && ((void *)*param_1 != (void *)0x0)) {
      if (DAT_180d75290 == (code *)0x0) {
        free((void *)*param_1);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    *param_1 = _Dst;
  }
  else {
    puVar4 = param_1;
    if (7 < uVar2) {
      puVar4 = (undefined8 *)*param_1;
    }
    param_1[2] = uVar6;
    memmove(puVar4,param_2,uVar6 * 2);
    *(undefined2 *)(uVar6 * 2 + (longlong)puVar4) = 0;
  }
  return param_1;
}




/* FUN_1809d16d0 @ 0x1809d16d0 */

void FUN_1809d16d0(undefined8 *param_1)

{
  if ((7 < (ulonglong)param_1[3]) && ((void *)*param_1 != (void *)0x0)) {
    if (DAT_180d75290 == (code *)0x0) {
      free((void *)*param_1);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  return;
}




/* FUN_1809d1720 @ 0x1809d1720 */

void FUN_1809d1720(undefined8 *param_1)

{
  undefined1 local_res8 [32];
  
  FUN_1809d45f0(param_1,local_res8,*(undefined8 *)*param_1,(undefined8 *)*param_1,0xfffffffffffffffe
               );
  if ((void *)*param_1 != (void *)0x0) {
    if (DAT_180d75290 == (code *)0x0) {
      free((void *)*param_1);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  return;
}




/* FUN_1809d1770 @ 0x1809d1770 */

uint FUN_1809d1770(undefined8 param_1,undefined8 *param_2,ushort *param_3)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ushort *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  puVar5 = param_3;
  if (7 < *(ulonglong *)(param_3 + 0xc)) {
    puVar5 = *(ushort **)param_3;
  }
  puVar7 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar7 = (undefined8 *)*param_2;
  }
  uVar2 = *(ulonglong *)(param_3 + 8);
  uVar3 = param_2[2];
  uVar6 = uVar3;
  if (uVar2 < uVar3) {
    uVar6 = uVar2;
  }
  if (uVar6 != 0) {
    lVar8 = (longlong)puVar7 - (longlong)puVar5;
    do {
      uVar1 = *(ushort *)(lVar8 + (longlong)puVar5);
      if (uVar1 != *puVar5) {
        uVar4 = 0;
        if (uVar1 < *puVar5) {
          uVar4 = 0xffffffff;
        }
        return uVar4 >> 0x1f;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  return 0;
}




/* FUN_1809d1800 @ 0x1809d1800 */

void FUN_1809d1800(void)

{
  void *pvVar1;
  
  if (DAT_180d75298 == (code *)0x0) {
    pvVar1 = malloc(0x40);
  }
  else {
    pvVar1 = (void *)(*DAT_180d75298)();
  }
  *(void **)pvVar1 = pvVar1;
  *(void **)((longlong)pvVar1 + 8) = pvVar1;
  *(void **)((longlong)pvVar1 + 0x10) = pvVar1;
  *(undefined2 *)((longlong)pvVar1 + 0x18) = 0x101;
  return;
}




/* FUN_1809d1850 @ 0x1809d1850 */

undefined8 * FUN_1809d1850(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  if (DAT_180d75298 == (code *)0x0) {
    puVar1 = malloc(0x40);
  }
  else {
    puVar1 = (undefined8 *)(*DAT_180d75298)();
  }
  *puVar1 = *param_1;
  puVar1[1] = *param_1;
  puVar1[2] = *param_1;
  return puVar1;
}




/* FUN_1809d18b0 @ 0x1809d18b0 */

void FUN_1809d18b0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    FUN_1809d18b0(param_1,param_2[2],param_3,param_4,uVar3);
    plVar2 = (longlong *)*param_2;
    if ((7 < (ulonglong)param_2[7]) && ((void *)param_2[4] != (void *)0x0)) {
      if (DAT_180d75290 == (code *)0x0) {
        free((void *)param_2[4]);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    param_2[6] = 0;
    param_2[7] = 7;
    *(undefined2 *)(param_2 + 4) = 0;
    if (param_2 != (longlong *)0x0) {
      if (DAT_180d75290 == (code *)0x0) {
        free(param_2);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}




/* FUN_1809d1970 @ 0x1809d1970 */

longlong * FUN_1809d1970(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  plVar5 = (longlong *)param_2[2];
  plVar6 = param_2 + 2;
  if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar5 + 0x19);
    plVar7 = (longlong *)*plVar5;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar7 + 0x19);
      plVar5 = plVar7;
      plVar7 = (longlong *)*plVar7;
    }
  }
  else {
    cVar1 = *(char *)(param_2[1] + 0x19);
    plVar8 = (longlong *)param_2[1];
    plVar7 = param_2;
    while ((plVar5 = plVar8, cVar1 == '\0' && (plVar7 == (longlong *)plVar5[2]))) {
      cVar1 = *(char *)(plVar5[1] + 0x19);
      plVar8 = (longlong *)plVar5[1];
      plVar7 = plVar5;
    }
  }
  plVar7 = (longlong *)*param_2;
  plVar8 = (longlong *)*plVar6;
  if (((*(char *)((longlong)plVar7 + 0x19) == '\0') &&
      (plVar8 = plVar7, *(char *)(*plVar6 + 0x19) == '\0')) &&
     (plVar8 = (longlong *)plVar5[2], plVar5 != param_2)) {
    plVar7[1] = (longlong)plVar5;
    *plVar5 = *param_2;
    plVar7 = plVar5;
    if (plVar5 != (longlong *)*plVar6) {
      plVar7 = (longlong *)plVar5[1];
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        plVar8[1] = (longlong)plVar7;
      }
      *plVar7 = (longlong)plVar8;
      plVar5[2] = *plVar6;
      *(longlong **)(*plVar6 + 8) = plVar5;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar5;
    }
    else {
      puVar3 = (undefined8 *)param_2[1];
      if ((longlong *)*puVar3 == param_2) {
        *puVar3 = plVar5;
      }
      else {
        puVar3[2] = plVar5;
      }
    }
    plVar5[1] = param_2[1];
    lVar2 = plVar5[3];
    *(char *)(plVar5 + 3) = (char)param_2[3];
    *(char *)(param_2 + 3) = (char)lVar2;
  }
  else {
    plVar7 = (longlong *)param_2[1];
    if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
      plVar8[1] = (longlong)plVar7;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar8;
    }
    else if ((longlong *)*plVar7 == param_2) {
      *plVar7 = (longlong)plVar8;
    }
    else {
      plVar7[2] = (longlong)plVar8;
    }
    if (*(longlong **)*param_1 == param_2) {
      plVar6 = plVar7;
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar8 + 0x19);
        plVar5 = (longlong *)*plVar8;
        plVar6 = plVar8;
        while (plVar4 = plVar5, cVar1 == '\0') {
          plVar5 = (longlong *)*plVar4;
          cVar1 = *(char *)((longlong)plVar5 + 0x19);
          plVar6 = plVar4;
        }
      }
      *(longlong **)*param_1 = plVar6;
    }
    lVar2 = *param_1;
    if (*(longlong **)(lVar2 + 0x10) == param_2) {
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        cVar1 = *(char *)(plVar8[2] + 0x19);
        plVar6 = (longlong *)plVar8[2];
        plVar5 = plVar8;
        while (plVar4 = plVar6, cVar1 == '\0') {
          plVar6 = (longlong *)plVar4[2];
          cVar1 = *(char *)((longlong)plVar6 + 0x19);
          plVar5 = plVar4;
        }
        *(longlong **)(lVar2 + 0x10) = plVar5;
      }
      else {
        *(longlong **)(lVar2 + 0x10) = plVar7;
      }
    }
  }
  if ((char)param_2[3] == '\x01') {
    if (plVar8 != *(longlong **)(*param_1 + 8)) {
      do {
        plVar6 = plVar7;
        if ((char)plVar8[3] != '\x01') break;
        plVar5 = (longlong *)*plVar6;
        if (plVar8 == plVar5) {
          plVar5 = (longlong *)plVar6[2];
          if ((char)plVar5[3] == '\0') {
            *(undefined1 *)(plVar5 + 3) = 1;
            plVar5 = (longlong *)plVar6[2];
            *(undefined1 *)(plVar6 + 3) = 0;
            plVar6[2] = *plVar5;
            if (*(char *)(*plVar5 + 0x19) == '\0') {
              *(longlong **)(*plVar5 + 8) = plVar6;
            }
            plVar5[1] = plVar6[1];
            if (plVar6 == *(longlong **)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar5;
            }
            else {
              puVar3 = (undefined8 *)plVar6[1];
              if (plVar6 == (longlong *)*puVar3) {
                *puVar3 = plVar5;
              }
              else {
                puVar3[2] = plVar5;
              }
            }
            *plVar5 = (longlong)plVar6;
            plVar6[1] = (longlong)plVar5;
            plVar5 = (longlong *)plVar6[2];
          }
          if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
            if ((*(char *)(*plVar5 + 0x18) != '\x01') || (*(char *)(plVar5[2] + 0x18) != '\x01')) {
              if (*(char *)(plVar5[2] + 0x18) == '\x01') {
                *(undefined1 *)(*plVar5 + 0x18) = 1;
                *(undefined1 *)(plVar5 + 3) = 0;
                FUN_1809d1d70(param_1,plVar5);
                plVar5 = (longlong *)plVar6[2];
              }
              *(char *)(plVar5 + 3) = (char)plVar6[3];
              *(undefined1 *)(plVar6 + 3) = 1;
              *(undefined1 *)(plVar5[2] + 0x18) = 1;
              FUN_1809d1d10(param_1,plVar6);
              break;
            }
LAB_1809d1c3d:
            *(undefined1 *)(plVar5 + 3) = 0;
          }
        }
        else {
          if ((char)plVar5[3] == '\0') {
            *(undefined1 *)(plVar5 + 3) = 1;
            *(undefined1 *)(plVar6 + 3) = 0;
            FUN_1809d1d70(param_1,plVar6);
            plVar5 = (longlong *)*plVar6;
          }
          if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
            if ((*(char *)(plVar5[2] + 0x18) == '\x01') && (*(char *)(*plVar5 + 0x18) == '\x01'))
            goto LAB_1809d1c3d;
            if (*(char *)(*plVar5 + 0x18) == '\x01') {
              *(undefined1 *)(plVar5[2] + 0x18) = 1;
              *(undefined1 *)(plVar5 + 3) = 0;
              FUN_1809d1d10(param_1,plVar5);
              plVar5 = (longlong *)*plVar6;
            }
            *(char *)(plVar5 + 3) = (char)plVar6[3];
            *(undefined1 *)(plVar6 + 3) = 1;
            *(undefined1 *)(*plVar5 + 0x18) = 1;
            FUN_1809d1d70(param_1,plVar6);
            break;
          }
        }
        plVar7 = (longlong *)plVar6[1];
        plVar8 = plVar6;
      } while (plVar6 != *(longlong **)(*param_1 + 8));
    }
    *(undefined1 *)(plVar8 + 3) = 1;
  }
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  return param_2;
}




/* FUN_1809d1cd0 @ 0x1809d1cd0 */

void FUN_1809d1cd0(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    if (DAT_180d75290 == (code *)0x0) {
      free(param_2);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  return;
}




/* FUN_1809d1d10 @ 0x1809d1d10 */

void FUN_1809d1d10(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x10);
  *(longlong *)(param_2 + 0x10) = *plVar1;
  if (*(char *)(*plVar1 + 0x19) == '\0') {
    *(longlong *)(*plVar1 + 8) = param_2;
  }
  plVar1[1] = *(longlong *)(param_2 + 8);
  if (param_2 == *(longlong *)(*param_1 + 8)) {
    *(longlong **)(*param_1 + 8) = plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2 = *(longlong **)(param_2 + 8);
  if (param_2 == *plVar2) {
    *plVar2 = (longlong)plVar1;
    *plVar1 = param_2;
    *(longlong **)(param_2 + 8) = plVar1;
    return;
  }
  plVar2[2] = (longlong)plVar1;
  *plVar1 = param_2;
  *(longlong **)(param_2 + 8) = plVar1;
  return;
}




/* FUN_1809d1d70 @ 0x1809d1d70 */

void FUN_1809d1d70(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = *(longlong *)(lVar1 + 0x10);
  if (*(char *)(*(longlong *)(lVar1 + 0x10) + 0x19) == '\0') {
    *(longlong **)(*(longlong *)(lVar1 + 0x10) + 8) = param_2;
  }
  *(longlong *)(lVar1 + 8) = param_2[1];
  if (param_2 == *(longlong **)(*param_1 + 8)) {
    *(longlong *)(*param_1 + 8) = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  plVar2 = (longlong *)param_2[1];
  if (param_2 == (longlong *)plVar2[2]) {
    plVar2[2] = lVar1;
    *(longlong **)(lVar1 + 0x10) = param_2;
    param_2[1] = lVar1;
    return;
  }
  *plVar2 = lVar1;
  *(longlong **)(lVar1 + 0x10) = param_2;
  param_2[1] = lVar1;
  return;
}




/* stl_throw_string_too_long @ 0x1809d1dd0 */

void stl_throw_string_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("string too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_1809d1df0 @ 0x1809d1df0 */

void FUN_1809d1df0(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if (*(char *)(param_1 + 5) == '\0') {
      CloseHandle((HANDLE)param_1[2]);
    }
    if ((void *)*param_1 != (void *)0x0) {
      if (DAT_180d75290 == (code *)0x0) {
        free((void *)*param_1);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    memset(param_1,0,0x21f8);
  }
  return;
}




/* FUN_1809d1e50 @ 0x1809d1e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_1809d1e50(void)

{
  if (DAT_180d63cd0 != '\0') {
    return 1;
  }
  FUN_1809d6de0();
  FUN_1809d0940();
  DAT_180d63cd4 = 1;
  DAT_180d63cd3 = 1;
  DAT_180d63cd5 = 1;
  DAT_180d63cd0 = 1;
  _DAT_180d74d40 = _beginthread(FUN_1809d4b50,0,(void *)0x0);
  if ((_DAT_180d74d40 != 0xffffffffffffffff) &&
     (_DAT_180d74d48 = _beginthread(FUN_1809d3590,0,(void *)0x0),
     _DAT_180d74d48 != 0xffffffffffffffff)) {
    return 1;
  }
  return 0;
}




/* FUN_1809d1ed0 @ 0x1809d1ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809d1ed0(longlong param_1,char param_2)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *_Dst;
  ulonglong _Size;
  undefined1 uVar7;
  uint uVar8;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  undefined8 local_70;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  uVar8 = 0;
  if (param_2 == '\0') {
    cVar3 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                          *(undefined4 *)(param_1 + 0x24));
    if (cVar3 == '\0') {
      cVar3 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
      uVar7 = local_78;
      if (cVar3 != '\0') {
        uVar8 = 0x30;
        uVar7 = 8;
      }
    }
    else {
      uVar8 = 0x11;
      uVar7 = 0x14;
    }
  }
  else {
    uVar8 = 0x11;
    uVar7 = 0xe2;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
    uVar6 = 0x8001002d;
  }
  else {
    cVar3 = HidD_GetPreparsedData(*(longlong *)(param_1 + 0x10),&local_70);
    if (cVar3 != '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      iVar4 = HidP_GetCaps(local_70);
      if (iVar4 == 0x110000) {
        uVar2 = (ushort)local_60;
        _Size = local_60 & 0xffff;
        bVar1 = false;
        if (0x40 < (ushort)((ulonglong)local_68 >> 0x20)) {
          bVar1 = true;
          cVar3 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                                *(undefined4 *)(param_1 + 0x24));
          if (cVar3 != '\0') {
            uVar7 = 8;
            uVar8 = 0x30;
          }
        }
        if (uVar2 < uVar8) {
          HidD_FreePreparsedData(local_70);
          return 0x80010028;
        }
        if (DAT_180d75298 == (code *)0x0) {
          _Dst = malloc(_Size);
        }
        else {
          _Dst = (undefined1 *)(*DAT_180d75298)();
        }
        if (_Dst == (undefined1 *)0x0) {
          HidD_FreePreparsedData(local_70);
          return 0x80010004;
        }
        memset(_Dst,0,_Size);
        *_Dst = uVar7;
        _Dst[1] = 2;
        if (bVar1) {
          uVar5 = FUN_1809d6e20(0x53,_Dst,uVar8);
          *(undefined4 *)(_Dst + (uVar8 - 4)) = uVar5;
        }
        cVar3 = HidD_SetFeature(*(undefined8 *)(param_1 + 0x10),_Dst,uVar8);
        if (cVar3 != '\0') {
          if (DAT_180d75290 == (code *)0x0) {
            free(_Dst);
          }
          else {
            (*DAT_180d75290)();
          }
          HidD_FreePreparsedData(local_70);
          return 0;
        }
        if (DAT_180d75290 == (code *)0x0) {
          free(_Dst);
        }
        else {
          (*DAT_180d75290)();
        }
        GetLastError();
        HidD_FreePreparsedData(local_70);
        return 0x8001002b;
      }
      HidD_FreePreparsedData(local_70);
    }
    uVar6 = 0x8001002b;
  }
  return uVar6;
}




/* FUN_1809d2110 @ 0x1809d2110 */

undefined1 FUN_1809d2110(void)

{
  return DAT_180d63cd1;
}




/* FUN_1809d2120 @ 0x1809d2120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1809d2120(int param_1,void *param_2,ushort param_3)

{
  HANDLE hFile;
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  BOOL BVar5;
  uint uVar6;
  undefined2 *_Dst;
  longlong *plVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong _Size;
  undefined1 auStackY_c8 [32];
  DWORD local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_c8;
  plVar7 = &DAT_180d63ce0;
  do {
    if ((*plVar7 != 0) && (plVar8 = plVar7, (int)plVar7[1] == param_1)) break;
    plVar7 = plVar7 + 0x43f;
    plVar8 = (longlong *)0x0;
  } while ((longlong)plVar7 < 0x180d74ca0);
  hFile = (HANDLE)plVar8[2];
  if (hFile == (HANDLE)0x0) {
    uVar9 = 0x8001002d;
  }
  else {
    cVar2 = HidD_GetPreparsedData(hFile,&local_90);
    if (cVar2 == '\0') {
      uVar9 = 0x8001002b;
    }
    else {
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      iVar3 = HidP_GetCaps(local_90);
      if (iVar3 != 0x110000) {
LAB_1809d21ed:
        HidD_FreePreparsedData(local_90);
        return 0x8001002b;
      }
      uVar1 = local_88._6_2_;
      _Size = (ulonglong)local_88._6_2_;
      local_98[0] = 0x4e;
      if ((uint)local_88._6_2_ < (uint)param_3) {
        uVar9 = 0x80010028;
        HidD_FreePreparsedData(local_90);
      }
      else {
        if (DAT_180d75298 == (code *)0x0) {
          _Dst = malloc((ulonglong)(uint)local_88._6_2_);
        }
        else {
          _Dst = (undefined2 *)(*DAT_180d75298)();
        }
        if (_Dst == (undefined2 *)0x0) {
          uVar9 = 0x80010004;
          HidD_FreePreparsedData(local_90);
        }
        else {
          memset(_Dst,0,_Size);
          cVar2 = FUN_1809d0f10((short)plVar8[4],*(undefined2 *)((longlong)plVar8 + 0x22));
          uVar9 = (uint)uVar1;
          if (cVar2 == '\0') {
            if (uVar9 < 0x31) {
              memcpy(_Dst,param_2,(ulonglong)param_3);
              *(undefined1 *)_Dst = 5;
            }
            else {
              if (uVar9 < local_98[0]) goto LAB_1809d21ed;
              *_Dst = 0xc011;
              *(undefined1 *)(_Dst + 1) = 0;
              memcpy((undefined1 *)((longlong)_Dst + 3),(void *)((longlong)param_2 + 1),
                     (ulonglong)param_3 - 1);
              uVar4 = FUN_1809d6e20(0xa2,_Dst,local_98[0]);
              *(undefined4 *)((ulonglong)(local_98[0] - 4) + (longlong)_Dst) = uVar4;
            }
          }
          else if (uVar9 < 0x31) {
            memcpy(_Dst,param_2,(ulonglong)param_3);
            *(undefined1 *)_Dst = 2;
          }
          BVar5 = WriteFile(hFile,_Dst,uVar9,local_98,(LPOVERLAPPED)0x0);
          uVar9 = 0x8001002b;
          if (BVar5 != 0) {
            uVar9 = 0;
          }
          if (DAT_180d75290 == (code *)0x0) {
            free(_Dst);
            HidD_FreePreparsedData(local_90);
          }
          else {
            (*DAT_180d75290)();
            HidD_FreePreparsedData(local_90);
          }
        }
      }
    }
  }
  uVar6 = (uint)param_3;
  if (uVar9 != 0) {
    uVar6 = uVar9;
  }
  return uVar6;
}




/* FUN_1809d2390 @ 0x1809d2390 */

undefined8 FUN_1809d2390(undefined4 param_1,void *param_2,ushort param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  longlong lVar9;
  undefined8 uVar10;
  void *_Dst;
  undefined4 *puVar11;
  
  FUN_1809d0e80();
  lVar9 = FUN_1809d0e80(param_1);
  if (lVar9 == 0) {
    uVar10 = 0x8001002d;
  }
  else {
    cVar5 = FUN_1809d0f10(*(undefined2 *)(lVar9 + 2),*(undefined2 *)(lVar9 + 4));
    if (cVar5 != '\0') {
      if ((byte)(*(char *)(lVar9 + 6) - 2U) < 2) {
        *(byte *)((longlong)param_2 + 1) = *(byte *)((longlong)param_2 + 1) | 2;
      }
      bVar6 = *(byte *)((longlong)param_2 + 2);
      if (*(char *)(lVar9 + 7) != '\0') {
        bVar6 = bVar6 | 0x20;
      }
      *(byte *)((longlong)param_2 + 2) = bVar6 | 0x40;
      cVar7 = '\v' - *(char *)(lVar9 + 0xb);
      bVar6 = 8 - *(char *)(lVar9 + 10);
      cVar5 = '\n';
      if (cVar7 != '\v') {
        cVar5 = cVar7;
      }
      bVar8 = 7;
      if (bVar6 != 8) {
        bVar8 = bVar6;
      }
      if ((*(char *)(lVar9 + 6) == '\x03') || (DAT_180d63cd2 != '\0')) {
        if (*(ushort *)(lVar9 + 0x4c) < 0x220) {
          if (DAT_180d63cd2 != '\0') {
            if (bVar8 == 0) {
              bVar8 = 3;
            }
            else if (bVar8 == 2) {
              bVar8 = 5;
            }
            else if (bVar8 == 3) {
              bVar8 = 6;
            }
          }
        }
        else {
          *(byte *)((longlong)param_2 + 0x27) = *(byte *)((longlong)param_2 + 0x27) | 4;
        }
      }
      *(byte *)((longlong)param_2 + 0x25) = cVar5 << 4 | bVar8 & 7;
    }
    if (DAT_180d75298 == (code *)0x0) {
      _Dst = malloc((ulonglong)param_3);
    }
    else {
      _Dst = (void *)(*DAT_180d75298)();
    }
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,param_2,(ulonglong)param_3);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
      puVar3 = DAT_180d75288;
      puVar11 = (undefined4 *)0x0;
      if (DAT_180d75288 != (undefined4 *)0x0) {
        puVar1 = (undefined8 *)(DAT_180d75288 + 8);
        DAT_180d75288 = *(undefined4 **)(DAT_180d75288 + 8);
        *puVar1 = 0;
        puVar11 = puVar3;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = param_1;
        *(void **)(puVar11 + 2) = _Dst;
        *(ushort *)(puVar11 + 4) = param_3;
        *(undefined8 *)(puVar11 + 8) = 0;
        *(undefined8 *)(puVar11 + 6) = param_4;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
        *(undefined8 *)(puVar11 + 8) = 0;
        if (DAT_180d75280 != (undefined4 *)0x0) {
          puVar4 = *(undefined4 **)(DAT_180d75280 + 8);
          puVar3 = DAT_180d75280;
          while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
            puVar3 = puVar2;
            puVar4 = *(undefined4 **)(puVar2 + 8);
          }
          *(undefined4 **)(puVar3 + 8) = puVar11;
          puVar11 = DAT_180d75280;
        }
        DAT_180d75280 = puVar11;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
        ReleaseSemaphore(DAT_180d74d50,1,(LPLONG)0x0);
        return 0;
      }
      if (DAT_180d75290 == (code *)0x0) {
        free(_Dst);
      }
      else {
        (*DAT_180d75290)();
      }
    }
    uVar10 = 0x80010004;
  }
  return uVar10;
}




/* FUN_1809d25c0 @ 0x1809d25c0 */

undefined8 FUN_1809d25c0(undefined8 param_1)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = 0;
  plVar2 = &DAT_180d74ca0;
  do {
    if (*plVar2 == 0) {
      (&DAT_180d74ca0)[iVar1] = param_1;
      return 0;
    }
    iVar1 = iVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (iVar1 < 8);
  return 0x80010037;
}




/* FUN_1809d2600 @ 0x1809d2600 */

ulonglong FUN_1809d2600(longlong param_1,longlong param_2,ushort param_3)

{
  char cVar1;
  short *psVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  
  lVar5 = 0;
  cVar1 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
  if (cVar1 == '\0') {
    cVar1 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
    if (cVar1 == '\0') {
      return 0;
    }
    if ((ulonglong)param_3 != 0) {
      psVar2 = (short *)(param_2 + 0x14);
      do {
        if ((((psVar2[-10] == -0x100) && (psVar2[0x12] == 0x26)) && (*psVar2 == 0x3f)) &&
           ((char)psVar2[-9] == ' ')) {
          return 0;
        }
        lVar5 = lVar5 + 1;
        psVar2 = psVar2 + 0x24;
      } while (lVar5 < (longlong)(ulonglong)param_3);
    }
  }
  else if (0x12 < *(int *)(param_1 + 0x24)) {
    uVar3 = (ulonglong)param_3;
    if (uVar3 != 0) {
      psVar2 = (short *)(param_2 + 0x14);
      lVar4 = lVar5;
      do {
        if (((psVar2[-10] == -0xfc) && (psVar2[0x12] == 0x27)) &&
           ((*psVar2 == 0x34 && ((char)psVar2[-9] == '\x06')))) {
          bVar6 = 1;
          goto LAB_1809d2684;
        }
        lVar4 = lVar4 + 1;
        psVar2 = psVar2 + 0x24;
      } while (lVar4 < (longlong)uVar3);
    }
    bVar6 = 0;
LAB_1809d2684:
    if (uVar3 != 0) {
      psVar2 = (short *)(param_2 + 0x14);
      lVar4 = lVar5;
      do {
        if (((psVar2[-10] == -0x80) && (psVar2[0x12] == 0x43)) &&
           ((*psVar2 == 0x30 && ((char)psVar2[-9] == -0x5d)))) goto LAB_1809d26c5;
        lVar4 = lVar4 + 1;
        psVar2 = psVar2 + 0x24;
      } while (lVar4 < (longlong)uVar3);
    }
    if (bVar6 != 0) {
LAB_1809d26c5:
      if (bVar6 != 1) {
        if (uVar3 != 0) {
          psVar2 = (short *)(param_2 + 0x14);
          do {
            if (((psVar2[-10] == -0xfe) && (psVar2[0x12] == 0x22)) && (*psVar2 == 0x16)) break;
            lVar5 = lVar5 + 1;
            psVar2 = psVar2 + 0x24;
          } while (lVar5 < (longlong)uVar3);
        }
        return (ulonglong)bVar6;
      }
    }
  }
  return 0xffffffff;
}




/* FUN_1809d2780 @ 0x1809d2780 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809d2780(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  ushort uVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  BOOL BVar10;
  HANDLE hThread;
  undefined1 *_Dst;
  void *_Dst_00;
  short *psVar11;
  longlong lVar12;
  byte bVar13;
  longlong *plVar14;
  short *psVar15;
  undefined2 *puVar16;
  size_t _Size;
  longlong lVar17;
  undefined2 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  void *pvVar22;
  undefined1 *puVar23;
  bool bVar24;
  bool bVar25;
  undefined1 auStackY_2388 [32];
  ushort local_2318 [2];
  uint local_2314;
  undefined1 *local_2310;
  uint local_2308;
  undefined8 local_2300;
  longlong local_22f8;
  void *local_22f0;
  undefined8 *local_22e8;
  undefined8 local_22e0;
  undefined8 local_22d8;
  undefined8 local_22d0;
  undefined8 local_22c8;
  undefined4 local_22c0;
  undefined8 local_22b8;
  ulonglong local_22b0;
  undefined8 local_22a8;
  undefined8 local_22a0;
  undefined8 local_2298;
  undefined8 local_2290;
  undefined8 local_2288;
  undefined8 local_2280;
  longlong local_2278;
  undefined8 local_2270;
  undefined8 local_2268;
  undefined8 local_2260;
  undefined8 local_2258;
  undefined8 local_2250;
  undefined8 local_2248;
  undefined8 local_2240;
  undefined1 local_2238 [16];
  undefined8 local_2228;
  undefined2 local_2218;
  undefined2 local_2216;
  undefined4 local_2214;
  undefined1 local_2210;
  char local_220f [6];
  undefined1 local_2209;
  undefined8 local_2208;
  undefined8 uStack_2200;
  undefined8 local_21f8;
  undefined8 uStack_21f0;
  undefined8 local_21e8;
  undefined8 uStack_21e0;
  undefined8 local_21d8;
  undefined8 uStack_21d0;
  undefined8 local_21c8;
  undefined8 uStack_21c0;
  undefined8 local_21b8;
  undefined8 uStack_21b0;
  undefined8 local_21a8;
  undefined8 uStack_21a0;
  undefined8 local_2198;
  undefined8 uStack_2190;
  undefined1 local_2188;
  undefined8 local_2187;
  undefined8 uStack_217f;
  undefined8 local_2177;
  undefined8 uStack_216f;
  undefined8 local_2167;
  undefined8 uStack_215f;
  undefined8 local_2157;
  undefined8 uStack_214f;
  undefined8 local_2147;
  undefined8 uStack_213f;
  undefined8 local_2137;
  undefined8 uStack_212f;
  undefined8 local_2127;
  undefined8 uStack_211f;
  undefined8 local_2117;
  undefined8 uStack_210f;
  undefined1 local_2107;
  undefined8 local_2106;
  undefined8 uStack_20fe;
  undefined8 local_20f6;
  undefined8 uStack_20ee;
  undefined8 local_20e6;
  undefined8 uStack_20de;
  undefined8 local_20d6;
  undefined8 uStack_20ce;
  undefined8 local_20c6;
  undefined8 uStack_20be;
  undefined8 local_20b6;
  undefined8 uStack_20ae;
  undefined4 local_20a6;
  undefined4 uStack_20a2;
  undefined4 uStack_209e;
  undefined4 uStack_209a;
  undefined8 local_2096;
  undefined8 uStack_208e;
  undefined1 local_2086;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1809d27aa;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_2388;
  local_22e8 = param_1;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,0xf);
  lVar1 = param_1[3];
  puVar18 = (undefined2 *)0x0;
  bVar25 = false;
  local_22f8 = 0;
  bVar24 = DAT_180cfa234 != '\0';
  iVar8 = 0;
  bVar3 = false;
  cVar6 = HidD_GetPreparsedData(param_1[2],&local_2300);
  if (cVar6 == '\0') {
    iVar8 = FUN_1809d6d40();
    if (iVar8 == 0) {
      FUN_1809d1df0(param_1);
      FUN_1809d6d70();
    }
    if (DAT_180d63cd3 != '\0') {
      plVar14 = &DAT_180d74ca0;
      do {
        iVar8 = (int)puVar18;
        if (*plVar14 == lVar1) goto LAB_1809d28fc;
        puVar18 = (undefined2 *)(ulonglong)(iVar8 + 1U);
        plVar14 = plVar14 + 1;
      } while ((int)(iVar8 + 1U) < 8);
    }
    goto LAB_1809d355a;
  }
  local_22b8 = 0;
  local_22b0 = 0;
  local_22a8 = 0;
  local_22a0 = 0;
  local_2298 = 0;
  local_2290 = 0;
  local_2288 = 0;
  local_2280 = 0;
  iVar9 = HidP_GetCaps(local_2300,&local_22b8);
  if (iVar9 != 0x110000) {
    HidD_FreePreparsedData(local_2300);
    iVar8 = FUN_1809d6d40();
    if (iVar8 == 0) {
      FUN_1809d1df0(param_1);
      FUN_1809d6d70();
    }
    if (DAT_180d63cd3 != '\0') {
      plVar14 = &DAT_180d74ca0;
      do {
        iVar8 = (int)puVar18;
        if (*plVar14 == lVar1) goto LAB_1809d28fc;
        puVar18 = (undefined2 *)(ulonglong)(iVar8 + 1U);
        plVar14 = plVar14 + 1;
      } while ((int)(iVar8 + 1U) < 8);
    }
    goto LAB_1809d355a;
  }
  local_2318[0] = local_2280._4_2_;
  if (DAT_180d75298 == (code *)0x0) {
    _Dst = malloc((ulonglong)local_2280._4_2_ * 0x48);
  }
  else {
    _Dst = (undefined1 *)(*DAT_180d75298)();
  }
  _Dst_00 = local_22f0;
  puVar16 = puVar18;
  local_2310 = _Dst;
  bVar4 = false;
  if (_Dst == (undefined1 *)0x0) goto LAB_1809d342c;
  iVar9 = HidP_GetValueCaps(2,_Dst,local_2318,local_2300);
  if (iVar9 == 0x110000) {
    _Size = (size_t)local_22b8._4_2_;
    uVar5 = (ushort)local_22b0;
    pvVar22 = (void *)(local_22b0 & 0xffff);
    local_2314 = (uint)local_22b8._4_2_;
    _Dst_00 = local_22f0;
    _Dst = local_2310;
    puVar16 = (undefined2 *)0x0;
    local_2308 = local_2314;
    if (0x3f < local_22b8._4_2_) {
      if (local_22b8._4_2_ == 0x40) {
        if (DAT_180d75298 == (code *)0x0) {
          _Dst_00 = malloc(0x800);
          local_2308 = local_2314 << 5;
          _Size = (size_t)local_2308;
        }
        else {
          _Dst_00 = (void *)(*DAT_180d75298)();
          local_2308 = local_2314 << 5;
          _Size = (size_t)local_2308;
        }
      }
      else if (DAT_180d75298 == (code *)0x0) {
        _Dst_00 = malloc(_Size);
      }
      else {
        _Dst_00 = (void *)(*DAT_180d75298)();
      }
      memset(_Dst_00,0,_Size);
      if (uVar5 < 0x31) {
        _Dst = local_2310;
        puVar16 = puVar18;
        bVar4 = false;
      }
      else {
        local_22f0 = pvVar22;
        if (DAT_180d75298 == (code *)0x0) {
          _Dst = malloc((size_t)pvVar22);
        }
        else {
          _Dst = (undefined1 *)(*DAT_180d75298)();
        }
        if (_Dst_00 != (void *)0x0) {
          if (_Dst == (undefined1 *)0x0) {
LAB_1809d3485:
            bVar4 = false;
            goto LAB_1809d342c;
          }
          uVar20 = (ulonglong)local_2318[0];
          if (uVar20 != 0) {
            lVar12 = 0;
            psVar15 = (short *)(local_2310 + 0x14);
            psVar11 = psVar15;
            lVar19 = lVar12;
            do {
              if ((((psVar11[-10] == -0x80) && (psVar11[0x12] == 0x43)) && (*psVar11 == 0x30)) &&
                 ((char)psVar11[-9] == -0x5d)) {
                psVar11 = psVar15;
                lVar19 = lVar12;
                if (uVar20 != 0) goto LAB_1809d2ae0;
                goto LAB_1809d3485;
              }
              lVar19 = lVar19 + 1;
              psVar11 = psVar11 + 0x24;
            } while (lVar19 < (longlong)uVar20);
            goto LAB_1809d2aa8;
          }
        }
LAB_1809d340f:
        puVar16 = puVar18;
        bVar4 = false;
      }
    }
    goto LAB_1809d342c;
  }
  HidD_FreePreparsedData(local_2300);
  FUN_1809d3cf0(param_1);
  if (DAT_180d75290 == (code *)0x0) {
    free(_Dst);
    bVar25 = DAT_180d63cd3 == '\0';
  }
  else {
    (*DAT_180d75290)();
    bVar25 = DAT_180d63cd3 == '\0';
  }
  goto LAB_1809d3550;
LAB_1809d28fc:
  (&DAT_180d74ca0)[iVar8] = 0;
  goto LAB_1809d355a;
  while( true ) {
    lVar19 = lVar19 + 1;
    psVar11 = psVar11 + 0x24;
    if ((longlong)uVar20 <= lVar19) break;
LAB_1809d2ae0:
    if (((psVar11[-10] == -0x100) && (psVar11[0x12] == 0x24)) &&
       ((*psVar11 == 0x24 && ((char)psVar11[-9] == '\x02')))) {
      psVar11 = psVar15;
      lVar19 = lVar12;
      if (uVar20 != 0) goto LAB_1809d2b13;
      break;
    }
  }
  goto LAB_1809d2aa8;
  while( true ) {
    lVar19 = lVar19 + 1;
    psVar11 = psVar11 + 0x24;
    if ((longlong)uVar20 <= lVar19) break;
LAB_1809d2b13:
    if (((psVar11[-10] == -0x80) && (psVar11[0x12] == 0x57)) &&
       ((*psVar11 == 0x30 && ((char)psVar11[-9] == -0x1f)))) {
      psVar11 = psVar15;
      lVar19 = lVar12;
      if (uVar20 != 0) goto LAB_1809d2b53;
      break;
    }
  }
  goto LAB_1809d2aa8;
  while( true ) {
    lVar19 = lVar19 + 1;
    psVar11 = psVar11 + 0x24;
    if ((longlong)uVar20 <= lVar19) break;
LAB_1809d2b53:
    if ((((psVar11[-10] == -0xfe) && (psVar11[0x12] == 0x21)) && (*psVar11 == 0xf)) &&
       ((char)psVar11[-9] == '\x12')) {
      psVar11 = psVar15;
      lVar19 = lVar12;
      if (uVar20 != 0) goto LAB_1809d2b90;
      break;
    }
  }
  goto LAB_1809d2aa8;
  while( true ) {
    lVar19 = lVar19 + 1;
    psVar11 = psVar11 + 0x24;
    if ((longlong)uVar20 <= lVar19) break;
LAB_1809d2b90:
    if (((psVar11[-10] == -0x80) && (psVar11[0x12] == 0x57)) &&
       ((*psVar11 == 4 && ((char)psVar11[-9] == -0x1d)))) {
      if (uVar20 != 0) goto LAB_1809d2bc7;
      break;
    }
  }
  goto LAB_1809d2aa8;
LAB_1809d2c52:
  do {
    puVar16 = puVar18;
    bVar4 = bVar3;
    if ((DAT_180d63cd3 == '\0') ||
       (BVar10 = ReadFile((HANDLE)param_1[2],_Dst_00,local_2308,&local_2314,(LPOVERLAPPED)0x0),
       BVar10 == 0)) break;
    if (0x3f < local_2314) {
      uVar20 = 1;
      if ((local_2314 & 0x3f) == 0) {
        uVar20 = (ulonglong)(local_2314 >> 6);
      }
      iVar8 = (int)uVar20;
      bVar13 = *(byte *)((longlong)(iVar8 << 6) + -0x21 + (longlong)_Dst_00) & 4;
      if (bVar25) {
        if (bVar13 != 0) {
          bVar25 = false;
        }
        timeBeginPeriod(DAT_180cfa230);
        Sleep(2);
        timeEndPeriod(DAT_180cfa230);
      }
      else {
        if (bVar3) {
          if (bVar13 == 0) {
            lVar19 = FUN_1809d0890();
            if (iVar8 != 0) {
              lVar17 = 1;
              lVar12 = (longlong)(iVar8 * 8000 + -8000);
              uVar21 = uVar20;
              pvVar22 = _Dst_00;
              do {
                local_2268 = 0;
                local_2260 = 0;
                local_2258 = 0;
                local_2250 = 0;
                local_2248 = 0;
                local_2240 = 0;
                if (local_22f8 == 0) {
                  local_2278 = lVar19 - lVar12;
                }
                else {
                  local_2278 = (ulonglong)((lVar19 - local_22f8) * lVar17) / uVar20 + local_22f8;
                }
                local_2270 = 0;
                FUN_1809d60b0(puVar18,pvVar22,0x40);
                FUN_1809cfe60(*(undefined4 *)(puVar18 + 4));
                lVar12 = lVar12 + -8000;
                lVar17 = lVar17 + 1;
                pvVar22 = (void *)((longlong)pvVar22 + 0x40);
                uVar21 = uVar21 - 1;
                param_1 = local_22e8;
              } while (uVar21 != 0);
            }
          }
          else if (*(char *)((longlong)puVar18 + 0x2f) == '\0') {
            iVar8 = FUN_1809d6d40();
            if (iVar8 == 0) {
              if (*(char *)(puVar18 + 0x14) != '\0') {
                FUN_1809d0630(*(undefined4 *)(puVar18 + 4));
                FUN_1809d1df0(puVar18);
              }
              FUN_1809d6d70();
            }
            puVar18 = (undefined2 *)0x0;
            bVar3 = false;
            lVar19 = local_22f8;
          }
          else {
            FUN_1809d6bf0(puVar18);
            puVar18 = (undefined2 *)0x0;
            bVar3 = false;
            lVar19 = local_22f8;
          }
        }
        else {
          lVar19 = local_22f8;
          if (bVar13 == 0) {
            memset(local_2238,0,0x21f8);
            pvVar22 = local_22f0;
            memset(_Dst,0,(size_t)local_22f0);
            uVar2 = param_1[2];
            *_Dst = 0xe3;
            cVar6 = HidD_GetFeature(uVar2,_Dst,5);
            iVar8 = 0;
            if (cVar6 == '\0') {
              GetLastError();
              iVar8 = -0x7ffeffd5;
            }
            if (iVar8 == 0) {
              uVar7 = FUN_1809cfe30(_Dst + 1);
              local_2218 = uVar7;
              local_2216 = FUN_1809cfe30(_Dst + 3);
              local_2214 = *(undefined4 *)((longlong)param_1 + 0x24);
              local_2210 = 1;
              local_2209 = 0;
              cVar6 = FUN_1809d0f70(uVar7);
              if (cVar6 == '\0') goto LAB_1809d340f;
              memset(_Dst,0,(size_t)pvVar22);
              uVar2 = param_1[2];
              *_Dst = 0x12;
              cVar6 = HidD_GetFeature(uVar2,_Dst,0x10);
              iVar8 = 0;
              if (cVar6 == '\0') {
                GetLastError();
                iVar8 = -0x7ffeffd5;
              }
              if (iVar8 == 0) {
                uVar20 = 0;
                local_220f[0] = _Dst[6];
                *(undefined1 *)((longlong)param_1 + 0x29) = _Dst[0xf];
                local_220f[1] = _Dst[5];
                *(undefined1 *)((longlong)param_1 + 0x2a) = _Dst[0xe];
                local_220f[2] = _Dst[4];
                *(undefined1 *)((longlong)param_1 + 0x2b) = _Dst[0xd];
                local_220f[3] = _Dst[3];
                *(undefined1 *)((longlong)param_1 + 0x2c) = _Dst[0xc];
                local_220f[4] = _Dst[2];
                *(undefined1 *)((longlong)param_1 + 0x2d) = _Dst[0xb];
                local_220f[5] = _Dst[1];
                *(undefined1 *)((longlong)param_1 + 0x2e) = _Dst[10];
                local_2188 = *(undefined1 *)(param_1 + 0x16);
                local_2208 = param_1[6];
                uStack_2200 = param_1[7];
                local_2107 = *(undefined1 *)((longlong)param_1 + 0x131);
                local_21f8 = param_1[8];
                uStack_21f0 = param_1[9];
                local_2086 = *(undefined1 *)((longlong)param_1 + 0x1b2);
                local_2228 = param_1[2];
                local_21e8 = param_1[10];
                uStack_21e0 = param_1[0xb];
                local_21d8 = param_1[0xc];
                uStack_21d0 = param_1[0xd];
                local_21c8 = param_1[0xe];
                uStack_21c0 = param_1[0xf];
                local_21b8 = param_1[0x10];
                uStack_21b0 = param_1[0x11];
                local_21a8 = param_1[0x12];
                uStack_21a0 = param_1[0x13];
                local_2198 = param_1[0x14];
                uStack_2190 = param_1[0x15];
                local_2187 = *(undefined8 *)((longlong)param_1 + 0xb1);
                uStack_217f = *(undefined8 *)((longlong)param_1 + 0xb9);
                local_2177 = *(undefined8 *)((longlong)param_1 + 0xc1);
                uStack_216f = *(undefined8 *)((longlong)param_1 + 0xc9);
                local_2167 = *(undefined8 *)((longlong)param_1 + 0xd1);
                uStack_215f = *(undefined8 *)((longlong)param_1 + 0xd9);
                local_2157 = *(undefined8 *)((longlong)param_1 + 0xe1);
                uStack_214f = *(undefined8 *)((longlong)param_1 + 0xe9);
                local_2147 = *(undefined8 *)((longlong)param_1 + 0xf1);
                uStack_213f = *(undefined8 *)((longlong)param_1 + 0xf9);
                local_2137 = *(undefined8 *)((longlong)param_1 + 0x101);
                uStack_212f = *(undefined8 *)((longlong)param_1 + 0x109);
                local_2127 = *(undefined8 *)((longlong)param_1 + 0x111);
                uStack_211f = *(undefined8 *)((longlong)param_1 + 0x119);
                local_2117 = *(undefined8 *)((longlong)param_1 + 0x121);
                uStack_210f = *(undefined8 *)((longlong)param_1 + 0x129);
                local_2106 = *(undefined8 *)((longlong)param_1 + 0x132);
                uStack_20fe = *(undefined8 *)((longlong)param_1 + 0x13a);
                local_20f6 = *(undefined8 *)((longlong)param_1 + 0x142);
                uStack_20ee = *(undefined8 *)((longlong)param_1 + 0x14a);
                local_20e6 = *(undefined8 *)((longlong)param_1 + 0x152);
                uStack_20de = *(undefined8 *)((longlong)param_1 + 0x15a);
                local_20d6 = *(undefined8 *)((longlong)param_1 + 0x162);
                uStack_20ce = *(undefined8 *)((longlong)param_1 + 0x16a);
                local_20c6 = *(undefined8 *)((longlong)param_1 + 0x172);
                uStack_20be = *(undefined8 *)((longlong)param_1 + 0x17a);
                local_20b6 = *(undefined8 *)((longlong)param_1 + 0x182);
                uStack_20ae = *(undefined8 *)((longlong)param_1 + 0x18a);
                local_20a6 = *(undefined4 *)((longlong)param_1 + 0x192);
                uStack_20a2 = *(undefined4 *)((longlong)param_1 + 0x196);
                uStack_209e = *(undefined4 *)((longlong)param_1 + 0x19a);
                uStack_209a = *(undefined4 *)((longlong)param_1 + 0x19e);
                local_2096 = *(undefined8 *)((longlong)param_1 + 0x1a2);
                uStack_208e = *(undefined8 *)((longlong)param_1 + 0x1aa);
                do {
                  bVar13 = (byte)uVar20;
                  if (local_220f[uVar20] != '\0') break;
                  bVar13 = bVar13 + 1;
                  uVar20 = (ulonglong)bVar13;
                } while (bVar13 < 6);
                if (bVar13 != 6) {
                  puVar16 = &DAT_180d63d02;
                  do {
                    puVar18 = puVar16 + -0x11;
                    if ((*(longlong *)(puVar16 + -0x11) != 0) &&
                       (cVar6 = FUN_1809d0f70(puVar16[-1],*puVar16,*(undefined4 *)(puVar16 + 1)),
                       cVar6 != '\0')) {
                      bVar13 = 0;
                      do {
                        if (*(char *)((ulonglong)bVar13 + 7 + (longlong)puVar16) !=
                            local_220f[bVar13]) break;
                        bVar13 = bVar13 + 1;
                      } while (bVar13 < 6);
                      if (bVar13 == 6) {
                        iVar8 = FUN_1809d1ed0(param_1,1);
                        if (iVar8 != 0) goto LAB_1809d327a;
                        goto LAB_1809d336c;
                      }
                    }
                    puVar16 = puVar16 + 0x10fc;
                  } while ((longlong)puVar16 < 0x180d74cc2);
                }
                puVar18 = (undefined2 *)FUN_1809d3840(local_2238,*param_1,1);
                if (puVar18 != (undefined2 *)0x0) {
                  bVar3 = true;
                  memset(_Dst,0,(size_t)pvVar22);
                  uVar2 = param_1[2];
                  *_Dst = 0xa3;
                  cVar6 = HidD_GetFeature(uVar2,_Dst,0x31);
                  iVar8 = 0;
                  if (cVar6 == '\0') {
                    GetLastError();
                    iVar8 = -0x7ffeffd5;
                  }
                  puVar16 = puVar18;
                  bVar4 = true;
                  if (iVar8 == 0) {
                    iVar8 = FUN_1809d6d40();
                    if (iVar8 == 0) {
                      FUN_1809d6570(puVar18);
                      FUN_1809d6d70();
                    }
                    if ((ushort)puVar18[0xeb] < 0x3100) {
                      FUN_1809d1ed0(puVar18,*(undefined1 *)(puVar18 + 0x14));
                      bVar25 = true;
                      timeBeginPeriod(DAT_180cfa230);
                      Sleep(2);
                      timeEndPeriod(DAT_180cfa230);
                      goto LAB_1809d33b8;
                    }
                    local_22e0 = 0;
                    local_22d8 = 0;
                    local_22d0 = 0;
                    local_22c8 = 0;
                    local_22c0 = 0;
                    memset(_Dst,0,(size_t)pvVar22);
                    uVar2 = param_1[2];
                    *_Dst = 2;
                    cVar6 = HidD_GetFeature(uVar2,_Dst,0x25);
                    iVar8 = -0x7ffeffd5;
                    if (cVar6 == '\0') {
                      GetLastError();
                    }
                    else {
                      iVar8 = 0;
                    }
                    if (iVar8 == 0) {
                      FUN_1809d63c0(&local_22e0,_Dst,1);
                      iVar8 = FUN_1809d0310(*(undefined4 *)(puVar18 + 4),puVar18[0x10],puVar18[0x11]
                                            ,*(undefined4 *)(puVar18 + 0x12));
                      if (-1 < iVar8) {
                        local_22f8 = 0;
                        lVar19 = local_22f8;
                        goto LAB_1809d2e20;
                      }
                      break;
                    }
                  }
                  GetLastError();
                  break;
                }
                iVar8 = FUN_1809d1ed0(param_1,1);
                if (iVar8 == 0) {
                  bVar3 = false;
LAB_1809d336c:
                  bVar25 = true;
                  local_22f8 = 0;
                  lVar19 = local_22f8;
                  goto LAB_1809d2e20;
                }
              }
LAB_1809d327a:
              GetLastError();
              puVar16 = puVar18;
            }
            else {
              GetLastError();
            }
            break;
          }
        }
LAB_1809d2e20:
        local_22f8 = lVar19;
        if ((DAT_180cfa234 != '\0') && (bVar24)) {
          puVar23 = &DAT_180d74d20;
          do {
            if (*(int *)(puVar23 + 4) == *(int *)(param_1 + 1)) {
              *(undefined4 *)(puVar23 + 4) = 0;
              *puVar23 = 0;
              break;
            }
            puVar23 = puVar23 + 8;
          } while ((longlong)puVar23 < 0x180d74d40);
          bVar24 = false;
        }
        timeBeginPeriod(DAT_180cfa230);
        Sleep(2);
        timeEndPeriod(DAT_180cfa230);
      }
    }
LAB_1809d33b8:
    iVar8 = FUN_1809ce4b0();
    puVar16 = puVar18;
    bVar4 = bVar3;
  } while (iVar8 != 0);
  goto LAB_1809d342c;
  while( true ) {
    lVar12 = lVar12 + 1;
    psVar15 = psVar15 + 0x24;
    if ((longlong)uVar20 <= lVar12) break;
LAB_1809d2bc7:
    if (((psVar15[-10] == -0x80) && (psVar15[0x12] == 0x57)) && (*psVar15 == 0x10)) {
      memset(_Dst,0,(size_t)pvVar22);
      uVar2 = param_1[2];
      *_Dst = 0xe1;
      cVar6 = HidD_GetFeature(uVar2,_Dst,0x31);
      if (cVar6 == '\0') {
        GetLastError();
        iVar8 = -0x7ffeffd5;
      }
      if (iVar8 != 0) {
        GetLastError();
        goto LAB_1809d340f;
      }
      iVar8 = FUN_1809d6d40();
      if (iVar8 == 0) {
        FUN_1809d6570(param_1,_Dst);
        FUN_1809d6d70();
      }
      iVar8 = FUN_1809ce4b0();
      if (iVar8 != 0) goto LAB_1809d2c52;
      goto LAB_1809d340f;
    }
  }
LAB_1809d2aa8:
  puVar16 = puVar18;
  bVar4 = false;
LAB_1809d342c:
  puVar23 = &DAT_180d74d20;
  if ((DAT_180cfa234 != '\0') && (bVar24)) {
    do {
      if (*(int *)(puVar23 + 4) == *(int *)(param_1 + 1)) {
        *(undefined4 *)(puVar23 + 4) = 0;
        *puVar23 = 0;
        break;
      }
      puVar23 = puVar23 + 8;
    } while ((longlong)puVar23 < 0x180d74d40);
  }
  if (_Dst_00 != (void *)0x0) {
    if (DAT_180d75290 == (code *)0x0) {
      free(_Dst_00);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  if (_Dst != (undefined1 *)0x0) {
    if (DAT_180d75290 == (code *)0x0) {
      free(_Dst);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  if (local_2310 != (undefined1 *)0x0) {
    if (DAT_180d75290 == (code *)0x0) {
      free(local_2310);
    }
    else {
      (*DAT_180d75290)();
    }
  }
  HidD_FreePreparsedData(local_2300);
  if (bVar4) {
    if (*(char *)((longlong)puVar16 + 0x2f) == '\0') {
      if (*(char *)(puVar16 + 0x14) != '\0') {
        FUN_1809d0630(*(undefined4 *)(puVar16 + 4));
      }
      FUN_1809d3cf0(puVar16);
    }
    else {
      FUN_1809d6bf0(puVar16);
    }
  }
  iVar8 = FUN_1809d6d40();
  if (iVar8 == 0) {
    FUN_1809d1df0(param_1);
    FUN_1809d6d70();
  }
  bVar25 = DAT_180d63cd3 == '\0';
LAB_1809d3550:
  if (!bVar25) {
    FUN_1809d3d20(lVar1);
  }
LAB_1809d355a:
  _endthread();
  return;
}




/* FUN_1809d3590 @ 0x1809d3590 */

void FUN_1809d3590(void)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  HANDLE hThread;
  undefined2 *puVar6;
  undefined4 *puVar7;
  
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,0xf);
  DAT_180d74d50 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPCWSTR)0x0);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
  puVar6 = &DAT_180d74d90;
  DAT_180d75280 = (undefined4 *)0x0;
  DAT_180d75288 = (undefined4 *)0x0;
  do {
    puVar3 = (undefined4 *)(puVar6 + -8);
    *(undefined8 *)(puVar6 + -4) = 0;
    *puVar3 = 0xffffffff;
    *puVar6 = 0;
    *(undefined8 *)(puVar6 + 8) = 0;
    *(undefined8 *)(puVar6 + 4) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    *(undefined8 *)(puVar6 + 8) = 0;
    if (DAT_180d75288 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)(DAT_180d75288 + 8);
      puVar7 = DAT_180d75288;
      while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
        puVar7 = puVar2;
        puVar4 = *(undefined4 **)(puVar2 + 8);
      }
      *(undefined4 **)(puVar7 + 8) = puVar3;
      puVar3 = DAT_180d75288;
    }
    DAT_180d75288 = puVar3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    puVar6 = puVar6 + 0x14;
  } while ((longlong)puVar6 < 0x180d75290);
  while ((DAT_180d63cd5 != '\0' &&
         (WaitForSingleObject(DAT_180d74d50,0xffffffff), DAT_180d63cd5 != '\0'))) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    puVar3 = DAT_180d75280;
    puVar7 = (undefined4 *)0x0;
    if (DAT_180d75280 != (undefined4 *)0x0) {
      puVar1 = (undefined8 *)(DAT_180d75280 + 8);
      DAT_180d75280 = *(undefined4 **)(DAT_180d75280 + 8);
      *puVar1 = 0;
      puVar7 = puVar3;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    if (puVar7 != (undefined4 *)0x0) {
      if (*(longlong *)(puVar7 + 2) != 0) {
        uVar5 = FUN_1809d2120(*puVar7,*(longlong *)(puVar7 + 2),*(undefined2 *)(puVar7 + 4));
        if (*(code **)(puVar7 + 6) != (code *)0x0) {
          (**(code **)(puVar7 + 6))(uVar5,*(undefined2 *)(puVar7 + 4),*puVar7);
        }
        if (*(void **)(puVar7 + 2) != (void *)0x0) {
          if (DAT_180d75290 == (code *)0x0) {
            free(*(void **)(puVar7 + 2));
          }
          else {
            (*DAT_180d75290)();
          }
        }
      }
      *puVar7 = 0xffffffff;
      *(undefined8 *)(puVar7 + 2) = 0;
      *(undefined2 *)(puVar7 + 4) = 0;
      *(undefined8 *)(puVar7 + 8) = 0;
      *(undefined8 *)(puVar7 + 6) = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
      *(undefined8 *)(puVar7 + 8) = 0;
      if (DAT_180d75288 != (undefined4 *)0x0) {
        puVar4 = *(undefined4 **)(DAT_180d75288 + 8);
        puVar3 = DAT_180d75288;
        while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
          puVar3 = puVar2;
          puVar4 = *(undefined4 **)(puVar2 + 8);
        }
        *(undefined4 **)(puVar3 + 8) = puVar7;
        puVar7 = DAT_180d75288;
      }
      DAT_180d75288 = puVar7;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    }
  }
  while( true ) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    puVar3 = DAT_180d75280;
    puVar7 = (undefined4 *)0x0;
    if (DAT_180d75280 != (undefined4 *)0x0) {
      puVar1 = (undefined8 *)(DAT_180d75280 + 8);
      DAT_180d75280 = *(undefined4 **)(DAT_180d75280 + 8);
      *puVar1 = 0;
      puVar7 = puVar3;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
    if (puVar7 == (undefined4 *)0x0) break;
    if (*(void **)(puVar7 + 2) != (void *)0x0) {
      if (DAT_180d75290 == (code *)0x0) {
        free(*(void **)(puVar7 + 2));
      }
      else {
        (*DAT_180d75290)();
      }
    }
  }
  CloseHandle(DAT_180d74d50);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180d74d58);
                    /* WARNING: Could not recover jumptable at 0x0001809d382f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _endthread();
  return;
}




/* FUN_1809d3840 @ 0x1809d3840 */

longlong * FUN_1809d3840(longlong param_1,wchar_t *param_2,char param_3)

{
  size_t _Size;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  void *_Dst;
  undefined2 *puVar7;
  longlong lVar8;
  rsize_t _SizeInWords;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar9;
  
  iVar6 = FUN_1809d6d40();
  if (iVar6 != 0) {
    return (longlong *)0x0;
  }
  puVar7 = &DAT_180d63d02;
  plVar12 = (longlong *)0x0;
  plVar10 = plVar12;
  plVar11 = plVar12;
  do {
    if (*(longlong *)(puVar7 + -0x11) != 0) {
      cVar5 = FUN_1809d0f40(puVar7[-1]);
      if (cVar5 == '\0') {
        cVar5 = FUN_1809d0f70(puVar7[-1],*puVar7,*(undefined4 *)(puVar7 + 1));
        if ((cVar5 != '\0') || (cVar5 = FUN_1809d0f10(puVar7[-1]), cVar5 != '\0')) {
          plVar11 = (longlong *)(ulonglong)((int)plVar11 + 1);
        }
      }
      else {
        plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
      }
    }
    puVar7 = puVar7 + 0x10fc;
  } while ((longlong)puVar7 < 0x180d74cc2);
  if ((((int)plVar11 != 4) || (param_3 != '\x01')) && (((int)plVar10 != 4 || (param_3 != '\0')))) {
    plVar11 = &DAT_180d63ce0;
    plVar10 = plVar12;
    do {
      if (*plVar11 == 0) {
        lVar8 = -1;
        do {
          lVar9 = lVar8;
          lVar8 = lVar9 + 1;
        } while (param_2[lVar8] != L'\0');
        _SizeInWords = lVar9 + 2;
        _Size = _SizeInWords * 2;
        if (DAT_180d75298 == (code *)0x0) {
          _Dst = malloc(_Size);
        }
        else {
          _Dst = (void *)(*DAT_180d75298)();
        }
        *plVar11 = (longlong)_Dst;
        if (_Dst != (void *)0x0) {
          memset(_Dst,0,_Size);
          wcsncpy_s((wchar_t *)*plVar11,_SizeInWords,param_2,0xffffffffffffffff);
          *(int *)(plVar11 + 1) = (int)plVar10 + 1;
          plVar11[2] = *(longlong *)(param_1 + 0x10);
          *(undefined2 *)(plVar11 + 4) = *(undefined2 *)(param_1 + 0x20);
          *(undefined2 *)((longlong)plVar11 + 0x22) = *(undefined2 *)(param_1 + 0x22);
          *(undefined4 *)((longlong)plVar11 + 0x24) = *(undefined4 *)(param_1 + 0x24);
          *(undefined1 *)(plVar11 + 5) = *(undefined1 *)(param_1 + 0x28);
          *(undefined1 *)((longlong)plVar11 + 0x2f) = *(undefined1 *)(param_1 + 0x2f);
          *(undefined1 *)((longlong)plVar11 + 0x29) = *(undefined1 *)(param_1 + 0x29);
          *(undefined1 *)((longlong)plVar11 + 0x2a) = *(undefined1 *)(param_1 + 0x2a);
          *(undefined1 *)((longlong)plVar11 + 0x2b) = *(undefined1 *)(param_1 + 0x2b);
          *(undefined1 *)((longlong)plVar11 + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
          *(undefined1 *)((longlong)plVar11 + 0x2d) = *(undefined1 *)(param_1 + 0x2d);
          *(undefined1 *)((longlong)plVar11 + 0x2e) = *(undefined1 *)(param_1 + 0x2e);
          lVar8 = *(longlong *)(param_1 + 0x38);
          plVar11[6] = *(longlong *)(param_1 + 0x30);
          plVar11[7] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x48);
          plVar11[8] = *(longlong *)(param_1 + 0x40);
          plVar11[9] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x58);
          plVar11[10] = *(longlong *)(param_1 + 0x50);
          plVar11[0xb] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x68);
          plVar11[0xc] = *(longlong *)(param_1 + 0x60);
          plVar11[0xd] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x78);
          plVar11[0xe] = *(longlong *)(param_1 + 0x70);
          plVar11[0xf] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x88);
          plVar11[0x10] = *(longlong *)(param_1 + 0x80);
          plVar11[0x11] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0x98);
          plVar11[0x12] = *(longlong *)(param_1 + 0x90);
          plVar11[0x13] = lVar8;
          lVar8 = *(longlong *)(param_1 + 0xa8);
          plVar11[0x14] = *(longlong *)(param_1 + 0xa0);
          plVar11[0x15] = lVar8;
          *(undefined1 *)(plVar11 + 0x16) = *(undefined1 *)(param_1 + 0xb0);
          uVar4 = *(undefined8 *)(param_1 + 0xb9);
          *(undefined8 *)((longlong)plVar11 + 0xb1) = *(undefined8 *)(param_1 + 0xb1);
          *(undefined8 *)((longlong)plVar11 + 0xb9) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0xc9);
          *(undefined8 *)((longlong)plVar11 + 0xc1) = *(undefined8 *)(param_1 + 0xc1);
          *(undefined8 *)((longlong)plVar11 + 0xc9) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0xd9);
          *(undefined8 *)((longlong)plVar11 + 0xd1) = *(undefined8 *)(param_1 + 0xd1);
          *(undefined8 *)((longlong)plVar11 + 0xd9) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0xe9);
          *(undefined8 *)((longlong)plVar11 + 0xe1) = *(undefined8 *)(param_1 + 0xe1);
          *(undefined8 *)((longlong)plVar11 + 0xe9) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0xf9);
          *(undefined8 *)((longlong)plVar11 + 0xf1) = *(undefined8 *)(param_1 + 0xf1);
          *(undefined8 *)((longlong)plVar11 + 0xf9) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x109);
          *(undefined8 *)((longlong)plVar11 + 0x101) = *(undefined8 *)(param_1 + 0x101);
          *(undefined8 *)((longlong)plVar11 + 0x109) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x119);
          *(undefined8 *)((longlong)plVar11 + 0x111) = *(undefined8 *)(param_1 + 0x111);
          *(undefined8 *)((longlong)plVar11 + 0x119) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x129);
          *(undefined8 *)((longlong)plVar11 + 0x121) = *(undefined8 *)(param_1 + 0x121);
          *(undefined8 *)((longlong)plVar11 + 0x129) = uVar4;
          *(undefined1 *)((longlong)plVar11 + 0x131) = *(undefined1 *)(param_1 + 0x131);
          uVar4 = *(undefined8 *)(param_1 + 0x13a);
          *(undefined8 *)((longlong)plVar11 + 0x132) = *(undefined8 *)(param_1 + 0x132);
          *(undefined8 *)((longlong)plVar11 + 0x13a) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x14a);
          *(undefined8 *)((longlong)plVar11 + 0x142) = *(undefined8 *)(param_1 + 0x142);
          *(undefined8 *)((longlong)plVar11 + 0x14a) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x15a);
          *(undefined8 *)((longlong)plVar11 + 0x152) = *(undefined8 *)(param_1 + 0x152);
          *(undefined8 *)((longlong)plVar11 + 0x15a) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x16a);
          *(undefined8 *)((longlong)plVar11 + 0x162) = *(undefined8 *)(param_1 + 0x162);
          *(undefined8 *)((longlong)plVar11 + 0x16a) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x17a);
          *(undefined8 *)((longlong)plVar11 + 0x172) = *(undefined8 *)(param_1 + 0x172);
          *(undefined8 *)((longlong)plVar11 + 0x17a) = uVar4;
          uVar4 = *(undefined8 *)(param_1 + 0x18a);
          *(undefined8 *)((longlong)plVar11 + 0x182) = *(undefined8 *)(param_1 + 0x182);
          *(undefined8 *)((longlong)plVar11 + 0x18a) = uVar4;
          uVar1 = *(undefined4 *)(param_1 + 0x196);
          uVar2 = *(undefined4 *)(param_1 + 0x19a);
          uVar3 = *(undefined4 *)(param_1 + 0x19e);
          *(undefined4 *)((longlong)plVar11 + 0x192) = *(undefined4 *)(param_1 + 0x192);
          *(undefined4 *)((longlong)plVar11 + 0x196) = uVar1;
          *(undefined4 *)((longlong)plVar11 + 0x19a) = uVar2;
          *(undefined4 *)((longlong)plVar11 + 0x19e) = uVar3;
          uVar4 = *(undefined8 *)(param_1 + 0x1aa);
          *(undefined8 *)((longlong)plVar11 + 0x1a2) = *(undefined8 *)(param_1 + 0x1a2);
          *(undefined8 *)((longlong)plVar11 + 0x1aa) = uVar4;
          *(undefined1 *)((longlong)plVar11 + 0x1b2) = *(undefined1 *)(param_1 + 0x1b2);
          plVar12 = plVar11;
          break;
        }
      }
      plVar10 = (longlong *)(ulonglong)((int)plVar10 + 1);
      plVar11 = plVar11 + 0x43f;
    } while ((longlong)plVar11 < 0x180d74ca0);
  }
  FUN_1809d6d70();
  return plVar12;
}




/* FUN_1809d3bb0 @ 0x1809d3bb0 */

void FUN_1809d3bb0(undefined8 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  if (DAT_180d75290 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001809d3bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_180d75290)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001809d3bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(param_2);
  return;
}




/* FUN_1809d3bd0 @ 0x1809d3bd0 */

void FUN_1809d3bd0(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined2 *puVar5;
  char *pcVar6;
  
  pcVar6 = (char *)&DAT_180d74ce0;
  do {
    if ((*(longlong *)(pcVar6 + 8) != 0) && (*pcVar6 == '\0')) {
      uVar4 = 0;
      do {
        bVar3 = (byte)uVar4;
        if (pcVar6[uVar4 + 1] != '\0') break;
        bVar3 = bVar3 + 1;
        uVar4 = (ulonglong)bVar3;
      } while (bVar3 < 6);
      if (bVar3 != 6) {
        puVar5 = &DAT_180d63d02;
        do {
          if ((*(longlong *)(puVar5 + -0x11) != 0) &&
             (cVar1 = FUN_1809d0f70(puVar5[-1],*puVar5,*(undefined4 *)(puVar5 + 1)), cVar1 != '\0'))
          {
            bVar3 = 0;
            do {
              if (*(char *)((longlong)puVar5 + (ulonglong)bVar3 + 7) != pcVar6[(ulonglong)bVar3 + 1]
                 ) break;
              bVar3 = bVar3 + 1;
            } while (bVar3 < 6);
            if (bVar3 == 6) {
              iVar2 = FUN_1809d6d40();
              if (iVar2 == 0) {
                *(undefined1 *)((longlong)puVar5 + 0xd) = 0;
                FUN_1809d6d70();
              }
              break;
            }
          }
          puVar5 = puVar5 + 0x10fc;
        } while ((longlong)puVar5 < 0x180d74cc2);
      }
      if (*(void **)(pcVar6 + 8) != (void *)0x0) {
        if (DAT_180d75290 == (code *)0x0) {
          free(*(void **)(pcVar6 + 8));
        }
        else {
          (*DAT_180d75290)();
        }
      }
      pcVar6[0] = '\0';
      pcVar6[1] = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
      pcVar6[7] = '\0';
      pcVar6[8] = '\0';
      pcVar6[9] = '\0';
      pcVar6[10] = '\0';
      pcVar6[0xb] = '\0';
      pcVar6[0xc] = '\0';
      pcVar6[0xd] = '\0';
      pcVar6[0xe] = '\0';
      pcVar6[0xf] = '\0';
    }
    pcVar6 = pcVar6 + 0x10;
    if (0x180d74d1f < (longlong)pcVar6) {
      return;
    }
  } while( true );
}




/* FUN_1809d3cf0 @ 0x1809d3cf0 */

void FUN_1809d3cf0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1809d6d40();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_1809d1df0(param_1);
    }
    FUN_1809d6d70();
    return;
  }
  return;
}




/* FUN_1809d3d20 @ 0x1809d3d20 */

undefined8 FUN_1809d3d20(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  
  iVar1 = 0;
  plVar2 = &DAT_180d74ca0;
  do {
    if (*plVar2 == param_1) {
      (&DAT_180d74ca0)[iVar1] = 0;
      return 0;
    }
    iVar1 = iVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (iVar1 < 8);
  return 0x80010037;
}




/* FUN_1809d3d60 @ 0x1809d3d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809d3d60(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  BOOL BVar6;
  HANDLE hThread;
  void *_Memory;
  undefined1 *_Dst;
  short *psVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  longlong *plVar11;
  DWORD DVar12;
  DWORD DVar13;
  ulonglong uVar14;
  size_t _Size;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  LPVOID lpBuffer;
  void *pvVar19;
  bool bVar20;
  undefined1 auStackY_188 [32];
  ushort local_138 [2];
  uint local_134;
  DWORD local_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  undefined1 *local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  ulonglong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_188;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,0xf);
  lVar8 = *(longlong *)(param_1 + 0x18);
  iVar9 = 0;
  local_100 = 0;
  local_f8 = lVar8;
  cVar3 = HidD_GetPreparsedData(*(undefined8 *)(param_1 + 0x10),&local_120);
  if (cVar3 == '\0') {
    iVar5 = FUN_1809d6d40();
    if (iVar5 == 0) {
      FUN_1809d1df0(param_1);
      FUN_1809d6d70();
    }
    if (DAT_180d63cd3 != '\0') {
      plVar11 = &DAT_180d74ca0;
      do {
        if (*plVar11 == lVar8) goto LAB_1809d3e9c;
        iVar9 = iVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar9 < 8);
    }
    goto LAB_1809d45c3;
  }
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  iVar5 = HidP_GetCaps(local_120,&local_78);
  if (iVar5 != 0x110000) {
    HidD_FreePreparsedData(local_120);
    iVar5 = FUN_1809d6d40();
    if (iVar5 == 0) {
      FUN_1809d1df0(param_1);
      FUN_1809d6d70();
    }
    if (DAT_180d63cd3 != '\0') {
      plVar11 = &DAT_180d74ca0;
      do {
        if (*plVar11 == lVar8) goto LAB_1809d3e9c;
        iVar9 = iVar9 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar9 < 8);
    }
    goto LAB_1809d45c3;
  }
  local_138[0] = local_40._4_2_;
  if (DAT_180d75298 == (code *)0x0) {
    _Memory = malloc((ulonglong)local_40._4_2_ * 0x48);
  }
  else {
    _Memory = (void *)(*DAT_180d75298)();
  }
  local_118 = _Memory;
  if (_Memory == (void *)0x0) {
LAB_1809d458a:
    HidD_FreePreparsedData(local_120);
    FUN_1809d0630(*(undefined4 *)(param_1 + 8));
    iVar9 = FUN_1809d6d40();
    if (iVar9 == 0) {
      FUN_1809d1df0(param_1);
      FUN_1809d6d70();
    }
    bVar20 = DAT_180d63cd3 == '\0';
  }
  else {
    iVar9 = HidP_GetValueCaps(2,_Memory,local_138,local_120);
    if (iVar9 == 0x110000) {
      uVar2 = (ushort)local_70;
      uVar14 = local_70 & 0xffff;
      uVar1 = local_78._4_2_;
      uVar18 = (uint)local_78._4_2_;
      local_134 = (uint)local_78._4_2_;
      local_130 = local_134;
      cVar3 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                            *(undefined4 *)(param_1 + 0x24));
      if (cVar3 == '\0') {
        cVar3 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
        if ((cVar3 != '\0') && (0x3f < uVar2)) goto LAB_1809d3f9f;
      }
      else if (0x34 < uVar2) {
LAB_1809d3f9f:
        if (0x3f < uVar1) {
          if (DAT_180d75298 == (code *)0x0) {
            _Dst = malloc(uVar14);
          }
          else {
            _Dst = (undefined1 *)(*DAT_180d75298)();
          }
          local_110 = _Dst;
          if (_Dst != (undefined1 *)0x0) {
            iVar9 = FUN_1809d2600(param_1,_Memory,local_138[0]);
            if (iVar9 < 1) {
              if (-1 < iVar9) {
                cVar3 = '\0';
                if (local_134 == 0x40) {
                  if (DAT_180d75298 == (code *)0x0) {
                    local_128 = malloc(0x800);
                    uVar18 = local_134 << 5;
                  }
                  else {
                    local_128 = (void *)(*DAT_180d75298)();
                    uVar18 = local_134 << 5;
                  }
                }
                else if (DAT_180d75298 == (code *)0x0) {
                  local_128 = malloc((ulonglong)local_134);
                }
                else {
                  local_128 = (void *)(*DAT_180d75298)();
                }
                _Size = (size_t)uVar18;
                local_130 = uVar18;
                goto LAB_1809d4099;
              }
            }
            else {
              cVar3 = '\x01';
              if (DAT_180d75298 == (code *)0x0) {
                local_128 = malloc((ulonglong)local_134);
                _Size = (size_t)local_134;
              }
              else {
                local_128 = (void *)(*DAT_180d75298)();
                _Size = (size_t)local_134;
              }
LAB_1809d4099:
              lpBuffer = local_128;
              memset(local_128,0,_Size);
              if (lpBuffer != (void *)0x0) {
                iVar9 = FUN_1809d4a10(param_1,_Dst,uVar14,cVar3);
                if (-1 < iVar9) {
                  cVar4 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),
                                        *(undefined2 *)(param_1 + 0x22),
                                        *(undefined4 *)(param_1 + 0x24));
                  if (cVar4 == '\0') {
                    cVar4 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20));
                    if (cVar4 == '\0') goto LAB_1809d40f1;
                    uVar16 = (ulonglong)local_138[0];
                    if (*(uint *)(param_1 + 0x1d0) < 0x1003e) {
                      if (uVar16 != 0) {
                        lVar8 = 0;
                        psVar7 = (short *)((longlong)_Memory + 0x14);
                        do {
                          if ((((psVar7[-10] == -0x100) && (psVar7[0x12] == 0x23)) &&
                              (*psVar7 == 0x28)) && ((char)psVar7[-9] == '\x05'))
                          goto LAB_1809d40f1;
                          lVar8 = lVar8 + 1;
                          psVar7 = psVar7 + 0x24;
                        } while (lVar8 < (longlong)uVar16);
                      }
                    }
                    else if (uVar16 != 0) {
                      lVar8 = 0;
                      psVar7 = (short *)((longlong)_Memory + 0x14);
                      do {
                        if (((psVar7[-10] == -0x100) && (psVar7[0x12] == 0x33)) &&
                           ((*psVar7 == 0x28 && ((char)psVar7[-9] == '\x05')))) goto LAB_1809d40f1;
                        lVar8 = lVar8 + 1;
                        psVar7 = psVar7 + 0x24;
                      } while (lVar8 < (longlong)uVar16);
                    }
                  }
                  else if (0x30ff < *(ushort *)(param_1 + 0x1d6)) {
LAB_1809d40f1:
                    if ((cVar3 != '\0') || (iVar9 = FUN_1809d1ed0(param_1), -1 < iVar9)) {
                      local_a8 = 0;
                      local_a0 = 0;
                      local_98 = 0;
                      local_90 = 0;
                      local_88 = 0;
                      memset(_Dst,0,uVar14);
                      cVar4 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),
                                            *(undefined2 *)(param_1 + 0x22),
                                            *(undefined4 *)(param_1 + 0x24));
                      if (cVar4 == '\0') {
                        cVar4 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),
                                              *(undefined2 *)(param_1 + 0x22));
                        DVar13 = local_130;
                        if (cVar4 != '\0') {
                          uVar10 = *(undefined8 *)(param_1 + 0x10);
                          uVar15 = 0x29;
                          *_Dst = 5;
                          goto LAB_1809d421d;
                        }
                      }
                      else {
                        uVar10 = *(undefined8 *)(param_1 + 0x10);
                        if (cVar3 == '\0') {
                          *_Dst = 2;
                          uVar15 = 0x25;
                        }
                        else {
                          *_Dst = 5;
                          uVar15 = 0x29;
                        }
LAB_1809d421d:
                        cVar4 = HidD_GetFeature(uVar10,_Dst,uVar15);
                        DVar13 = 0;
                        if (cVar4 == '\0') {
                          GetLastError();
                          DVar13 = 0x8001002b;
                        }
                      }
                      if (DVar13 == 0) {
                        if ((cVar3 == '\0') ||
                           (cVar4 = FUN_1809d6e80(0xa3,_Dst,0x29), cVar4 == '\0')) {
                          FUN_1809d63c0(&local_a8,_Dst,cVar3);
                          iVar9 = FUN_1809d0310(*(undefined4 *)(param_1 + 8),
                                                *(undefined2 *)(param_1 + 0x20),
                                                *(undefined2 *)(param_1 + 0x22),
                                                *(undefined4 *)(param_1 + 0x24));
                          if (-1 < iVar9) {
                            iVar9 = FUN_1809ce4b0();
                            DVar13 = local_130;
                            while (((iVar9 != 0 &&
                                    (_Dst = local_110, _Memory = local_118, DAT_180d63cd3 != '\0'))
                                   && (BVar6 = ReadFile(*(HANDLE *)(param_1 + 0x10),lpBuffer,
                                                        local_130,&local_134,(LPOVERLAPPED)0x0),
                                      _Dst = local_110, _Memory = local_118, BVar6 != 0))) {
                              pvVar19 = lpBuffer;
                              if (0x3f < local_134) {
                                if ((cVar3 == '\0') && ((local_134 & 0x3f) == 0)) {
                                  uVar14 = (ulonglong)(local_134 >> 6);
                                }
                                else {
                                  uVar14 = 1;
                                }
                                lVar8 = FUN_1809d0890();
                                if ((int)uVar14 != 0) {
                                  local_108 = 1;
                                  lVar17 = (longlong)((int)uVar14 * 4000 + -4000);
                                  local_f0 = uVar14;
                                  do {
                                    local_d8 = 0;
                                    local_d0 = 0;
                                    local_c8 = 0;
                                    local_c0 = 0;
                                    local_b8 = 0;
                                    local_b0 = 0;
                                    local_e8 = lVar8;
                                    if (cVar3 == '\0') {
                                      if (local_100 == 0) {
                                        local_e8 = lVar8 - lVar17;
                                      }
                                      else {
                                        local_e8 = (ulonglong)((lVar8 - local_100) * local_108) /
                                                   local_f0 + local_100;
                                      }
                                    }
                                    local_e0 = 0;
                                    cVar4 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),
                                                          *(undefined2 *)(param_1 + 0x22),
                                                          *(undefined4 *)(param_1 + 0x24));
                                    if (cVar4 == '\0') {
                                      cVar4 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),
                                                            *(undefined2 *)(param_1 + 0x22));
                                      DVar12 = DVar13;
                                      if ((cVar4 == '\0') || (DVar12 = 0x40, cVar3 != '\0'))
                                      goto LAB_1809d4432;
LAB_1809d444a:
                                      cVar4 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),
                                                            *(undefined2 *)(param_1 + 0x22),
                                                            *(undefined4 *)(param_1 + 0x24));
                                      if (cVar4 == '\0') {
                                        cVar4 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),
                                                              *(undefined2 *)(param_1 + 0x22));
                                        if (cVar4 != '\0') {
                                          FUN_1809d5e10(param_1,lpBuffer,DVar12,cVar3);
                                        }
                                      }
                                      else {
                                        FUN_1809d60b0(param_1,lpBuffer,DVar12,cVar3);
                                      }
                                      FUN_1809cfe60(*(undefined4 *)(param_1 + 8),&local_e8);
                                      DVar13 = DVar12;
                                    }
                                    else {
                                      if (cVar3 == '\0') {
                                        DVar12 = 0x40;
                                        goto LAB_1809d444a;
                                      }
                                      if (local_134 < 0x4f) {
                                        DVar12 = local_134;
                                        if (0x3f < local_134) goto LAB_1809d4432;
                                      }
                                      else {
                                        DVar12 = 0x4e;
LAB_1809d4432:
                                        if ((cVar3 == '\0') ||
                                           (cVar4 = FUN_1809d6e80(0xa1,local_128,DVar12),
                                           DVar13 = DVar12, cVar4 == '\0')) goto LAB_1809d444a;
                                      }
                                    }
                                    lVar17 = lVar17 + -4000;
                                    local_108 = local_108 + 1;
                                    lpBuffer = (LPVOID)((longlong)lpBuffer + 0x40);
                                    uVar14 = uVar14 - 1;
                                    pvVar19 = local_128;
                                  } while (uVar14 != 0);
                                }
                                local_100 = lVar8;
                                timeBeginPeriod(DAT_180cfa230);
                                Sleep(2);
                                timeEndPeriod(DAT_180cfa230);
                              }
                              iVar9 = FUN_1809ce4b0();
                              _Dst = local_110;
                              _Memory = local_118;
                              lpBuffer = pvVar19;
                            }
                          }
                        }
                      }
                      else {
                        GetLastError();
                      }
                    }
                  }
                }
                if (DAT_180d75290 == (code *)0x0) {
                  free(lpBuffer);
                }
                else {
                  (*DAT_180d75290)();
                }
              }
            }
            if (DAT_180d75290 == (code *)0x0) {
              free(_Dst);
            }
            else {
              (*DAT_180d75290)();
            }
          }
        }
      }
      if (DAT_180d75290 == (code *)0x0) {
        free(_Memory);
        lVar8 = local_f8;
      }
      else {
        (*DAT_180d75290)();
        lVar8 = local_f8;
      }
      goto LAB_1809d458a;
    }
    HidD_FreePreparsedData(local_120);
    FUN_1809d3cf0(param_1);
    if (DAT_180d75290 == (code *)0x0) {
      free(_Memory);
      bVar20 = DAT_180d63cd3 == '\0';
    }
    else {
      (*DAT_180d75290)();
      bVar20 = DAT_180d63cd3 == '\0';
    }
  }
  if (!bVar20) {
    FUN_1809d3d20(lVar8);
  }
LAB_1809d45c3:
  _endthread();
  return;
LAB_1809d3e9c:
  (&DAT_180d74ca0)[iVar9] = 0;
  goto LAB_1809d45c3;
}




/* FUN_1809d45f0 @ 0x1809d45f0 */

undefined8 *
FUN_1809d45f0(longlong *param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  void *_Memory;
  longlong *plVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_3 == (longlong *)*plVar2) && (param_4 == plVar2)) {
    FUN_1809d18b0(param_1,plVar2[1],param_3,param_4,0xfffffffffffffffe);
    *(longlong **)(*param_1 + 8) = plVar2;
    *(longlong **)*param_1 = plVar2;
    *(longlong **)(*param_1 + 0x10) = plVar2;
    param_1[1] = 0;
    *param_2 = *(undefined8 *)*param_1;
  }
  else {
    while (param_3 != param_4) {
      plVar2 = (longlong *)param_3[2];
      if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x19);
        plVar5 = plVar2;
        plVar3 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar3 + 0x19);
          plVar5 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x19);
        plVar4 = (longlong *)param_3[1];
        plVar3 = param_3;
        while ((plVar5 = plVar4, cVar1 == '\0' && (plVar3 == (longlong *)plVar5[2]))) {
          cVar1 = *(char *)(plVar5[1] + 0x19);
          plVar4 = (longlong *)plVar5[1];
          plVar3 = plVar5;
        }
      }
      if (*(char *)((longlong)plVar2 + 0x19) == '\0') {
        plVar2 = (longlong *)*plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
        while (cVar1 == '\0') {
          plVar2 = (longlong *)*plVar2;
          cVar1 = *(char *)((longlong)plVar2 + 0x19);
        }
      }
      else {
        cVar1 = *(char *)(param_3[1] + 0x19);
        plVar2 = (longlong *)param_3[1];
        while ((plVar3 = plVar2, cVar1 == '\0' && (param_3 == (longlong *)plVar3[2]))) {
          cVar1 = *(char *)(plVar3[1] + 0x19);
          plVar2 = (longlong *)plVar3[1];
          param_3 = plVar3;
        }
      }
      _Memory = (void *)FUN_1809d1970(param_1);
      if ((7 < *(ulonglong *)((longlong)_Memory + 0x38)) &&
         (*(void **)((longlong)_Memory + 0x20) != (void *)0x0)) {
        if (DAT_180d75290 == (code *)0x0) {
          free(*(void **)((longlong)_Memory + 0x20));
        }
        else {
          (*DAT_180d75290)();
        }
      }
      *(undefined8 *)((longlong)_Memory + 0x30) = 0;
      *(undefined8 *)((longlong)_Memory + 0x38) = 7;
      *(undefined2 *)((longlong)_Memory + 0x20) = 0;
      param_3 = plVar5;
      if (_Memory != (void *)0x0) {
        if (DAT_180d75290 == (code *)0x0) {
          free(_Memory);
        }
        else {
          (*DAT_180d75290)();
        }
      }
    }
    *param_2 = param_3;
  }
  return param_2;
}




/* FUN_1809d47a0 @ 0x1809d47a0 */

undefined8 * FUN_1809d47a0(longlong param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  puVar4 = &DAT_180d63ce0;
  do {
    psVar3 = (short *)*puVar4;
    if (psVar3 != (short *)0x0) {
      lVar5 = param_1 - (longlong)psVar3;
      do {
        sVar1 = *psVar3;
        sVar2 = *(short *)((longlong)psVar3 + lVar5);
        if (sVar1 != sVar2) break;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      if ((sVar1 == sVar2) && (*(char *)(puVar4 + 5) == '\0')) {
        return puVar4;
      }
    }
    puVar4 = puVar4 + 0x43f;
    if (0x180d74c9f < (longlong)puVar4) {
      return (undefined8 *)0x0;
    }
  } while( true );
}




/* FUN_1809d4800 @ 0x1809d4800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809d4800(longlong param_1,undefined1 *param_2,byte param_3,ushort param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *_Dst;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 auStack_b8 [32];
  undefined8 local_98 [2];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  memset(param_2,0,(ulonglong)param_3);
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = HidD_GetPreparsedData(param_1,local_98);
  if (cVar1 != '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    iVar3 = HidP_GetCaps(local_98[0]);
    if (iVar3 == 0x110000) {
      uVar4 = (uint)(ushort)local_80;
      if (uVar4 < param_4) {
        HidD_FreePreparsedData(local_98[0]);
        return 0x80010028;
      }
      if (DAT_180d75298 == (code *)0x0) {
        _Dst = malloc((ulonglong)uVar4);
      }
      else {
        _Dst = (undefined1 *)(*DAT_180d75298)();
      }
      if (_Dst == (undefined1 *)0x0) {
        HidD_FreePreparsedData(local_98[0]);
        return 0x80010004;
      }
      if ((0x40 < (ushort)((ulonglong)local_88 >> 0x20)) && (param_3 != 0)) {
        *param_2 = 0xff;
        return 0;
      }
      memset(_Dst,0,(ulonglong)uVar4);
      if (param_4 == 7) {
        *_Dst = 0xe5;
      }
      else {
        uVar2 = 0x12;
        if (param_4 == 0x14) {
          uVar2 = 9;
        }
        *_Dst = uVar2;
      }
      cVar1 = HidD_GetFeature(param_1,_Dst,(uint)param_4);
      if (cVar1 != '\0') {
        if (param_3 != 0) {
          lVar5 = 0;
          puVar6 = _Dst + 6;
          do {
            uVar2 = *puVar6;
            puVar6 = puVar6 + -1;
            param_2[lVar5] = uVar2;
            lVar5 = lVar5 + 1;
          } while (lVar5 < (longlong)(ulonglong)param_3);
        }
        if (DAT_180d75290 != (code *)0x0) {
          (*DAT_180d75290)();
          HidD_FreePreparsedData(local_98[0]);
          return 0;
        }
        free(_Dst);
        HidD_FreePreparsedData(local_98[0]);
        return 0;
      }
      if (DAT_180d75290 == (code *)0x0) {
        free(_Dst);
      }
      else {
        (*DAT_180d75290)();
      }
      GetLastError();
    }
    HidD_FreePreparsedData(local_98[0]);
  }
  return 0x8001002b;
}




/* FUN_1809d4a10 @ 0x1809d4a10 */

undefined4 FUN_1809d4a10(longlong param_1,undefined1 *param_2,ulonglong param_3,char param_4)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  
  cVar2 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                        *(undefined4 *)(param_1 + 0x24));
  if (cVar2 == '\0') {
    cVar2 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20));
    if (cVar2 == '\0') {
      return 0;
    }
    memset(param_2,0,param_3 & 0xffffffff);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *param_2 = 0x20;
    cVar2 = HidD_GetFeature(uVar1,param_2,0x40);
    iVar3 = -0x7ffeffd5;
    if (cVar2 == '\0') {
      GetLastError();
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 != 0) goto LAB_1809d4b23;
    if (param_4 == '\0') goto LAB_1809d4aaf;
    cVar2 = FUN_1809d6e80(0xa3,param_2,0x35);
  }
  else {
    memset(param_2,0,param_3 & 0xffffffff);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    if (param_4 == '\0') {
      *param_2 = 0xa3;
      uVar4 = 0x31;
    }
    else {
      *param_2 = 6;
      uVar4 = 0x35;
    }
    cVar2 = HidD_GetFeature(uVar1,param_2,uVar4);
    iVar3 = -0x7ffeffd5;
    if (cVar2 == '\0') {
      GetLastError();
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 != 0) {
LAB_1809d4b23:
      GetLastError();
      return 0xffffffff;
    }
    if (param_4 == '\0') goto LAB_1809d4aaf;
    cVar2 = FUN_1809d6e80(0xa3,param_2,0x35);
  }
  if (cVar2 != '\0') {
    return 0xffffffff;
  }
LAB_1809d4aaf:
  FUN_1809d6570(param_1,param_2);
  return 0;
}




/* FUN_1809d4b50 @ 0x1809d4b50 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809d4b50(void)

{
  short sVar1;
  short sVar2;
  size_t _Size;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  DWORD DVar6;
  char cVar7;
  int iVar8;
  BOOL BVar9;
  undefined4 uVar10;
  HDEVINFO DeviceInfoSet;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_W DeviceInterfaceDetailData;
  short *psVar11;
  HANDLE hObject;
  undefined8 uVar12;
  void *pvVar13;
  char *pcVar14;
  uintptr_t uVar15;
  byte bVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  WCHAR *pWVar21;
  longlong lVar22;
  bool bVar23;
  bool bVar24;
  undefined8 *puVar25;
  undefined2 *puVar26;
  longlong lVar27;
  undefined1 auStackY_8ad8 [32];
  DWORD local_8a94;
  DWORD local_8a78 [2];
  WCHAR *local_8a70;
  DWORD local_8a68 [2];
  undefined8 *local_8a60;
  undefined8 uStack_8a58;
  HANDLE local_8a50;
  DWORD local_8a48 [2];
  undefined8 local_8a40;
  undefined1 local_8a38 [16];
  undefined1 local_8a28 [16];
  undefined4 local_8a18;
  undefined8 local_8a14;
  GUID local_8a08;
  _SP_DEVICE_INTERFACE_DATA local_89f8;
  _SP_DEVINFO_DATA local_89d8;
  undefined2 local_89b8;
  undefined6 uStack_89b6;
  undefined8 local_89a8;
  ulonglong local_89a0;
  void *local_8998 [3];
  ulonglong local_8980;
  undefined1 local_8978 [16];
  HANDLE local_8968;
  undefined2 local_8958;
  undefined2 local_8956;
  undefined4 local_8954;
  undefined1 local_8950;
  char local_894f;
  undefined1 local_894e;
  undefined1 local_894d;
  undefined1 local_894c;
  undefined1 local_894b;
  undefined1 local_894a;
  undefined1 local_8949;
  undefined8 local_8948;
  undefined8 uStack_8940;
  undefined8 local_8938;
  undefined8 uStack_8930;
  undefined8 local_8928;
  undefined8 uStack_8920;
  undefined8 local_8918;
  undefined8 uStack_8910;
  undefined8 local_8908;
  undefined8 uStack_8900;
  undefined8 local_88f8;
  undefined8 uStack_88f0;
  undefined8 local_88d8;
  undefined8 uStack_88d0;
  undefined1 local_88c8;
  undefined8 local_88c7;
  undefined8 uStack_88bf;
  undefined8 local_88b7;
  undefined8 uStack_88af;
  undefined8 local_88a7;
  undefined8 uStack_889f;
  undefined8 local_8897;
  undefined8 uStack_888f;
  undefined8 local_8887;
  undefined8 uStack_887f;
  undefined8 local_8877;
  undefined8 uStack_886f;
  undefined8 local_8857;
  undefined8 uStack_884f;
  undefined1 local_8847;
  undefined8 local_8846;
  undefined8 uStack_883e;
  undefined8 local_8836;
  undefined8 uStack_882e;
  undefined8 local_8826;
  undefined8 uStack_881e;
  undefined8 local_8816;
  undefined8 uStack_880e;
  undefined8 local_8806;
  undefined8 uStack_87fe;
  undefined8 local_87f6;
  undefined8 uStack_87ee;
  undefined4 local_87e6;
  undefined4 uStack_87e2;
  undefined4 uStack_87de;
  undefined4 uStack_87da;
  undefined8 local_87d6;
  undefined8 uStack_87ce;
  undefined1 local_87c6;
  undefined1 local_6778 [16];
  HANDLE local_6768;
  undefined2 local_6758;
  undefined2 local_6756;
  undefined4 local_6754;
  undefined1 local_6750;
  undefined1 local_674f;
  undefined1 local_674e;
  undefined1 local_674d;
  undefined1 local_674c;
  undefined1 local_674b;
  undefined1 local_674a;
  undefined1 local_6749;
  undefined8 local_6748;
  undefined8 uStack_6740;
  undefined8 local_6738;
  undefined8 uStack_6730;
  undefined8 local_6728;
  undefined8 uStack_6720;
  undefined8 local_6718;
  undefined8 uStack_6710;
  undefined8 local_6708;
  undefined8 uStack_6700;
  undefined8 local_66f8;
  undefined8 uStack_66f0;
  undefined8 local_66d8;
  undefined8 uStack_66d0;
  undefined1 local_66c8;
  undefined8 local_66c7;
  undefined8 uStack_66bf;
  undefined8 local_66b7;
  undefined8 uStack_66af;
  undefined8 local_66a7;
  undefined8 uStack_669f;
  undefined8 local_6697;
  undefined8 uStack_668f;
  undefined8 local_6687;
  undefined8 uStack_667f;
  undefined8 local_6677;
  undefined8 uStack_666f;
  undefined8 local_6657;
  undefined8 uStack_664f;
  undefined1 local_6647;
  undefined8 local_6646;
  undefined8 uStack_663e;
  undefined8 local_6636;
  undefined8 uStack_662e;
  undefined8 local_6626;
  undefined8 uStack_661e;
  undefined8 local_6616;
  undefined8 uStack_660e;
  undefined8 local_6606;
  undefined8 uStack_65fe;
  undefined8 local_65f6;
  undefined8 uStack_65ee;
  undefined4 local_65e6;
  undefined4 uStack_65e2;
  undefined4 uStack_65de;
  undefined4 uStack_65da;
  undefined8 local_65d6;
  undefined8 uStack_65ce;
  undefined1 local_65c6;
  undefined1 local_4578 [16];
  HANDLE local_4568;
  undefined2 local_4558;
  undefined2 local_4556;
  undefined4 local_4554;
  undefined1 local_4550;
  undefined4 local_454f;
  undefined2 local_454b;
  undefined1 local_4549;
  undefined8 local_4548;
  undefined8 uStack_4540;
  undefined8 local_4538;
  undefined8 uStack_4530;
  undefined8 local_4528;
  undefined8 uStack_4520;
  undefined8 local_4518;
  undefined8 uStack_4510;
  undefined8 local_4508;
  undefined8 uStack_4500;
  undefined8 local_44f8;
  undefined8 uStack_44f0;
  undefined8 local_44d8;
  undefined8 uStack_44d0;
  undefined1 local_44c8;
  undefined8 local_44c7;
  undefined8 uStack_44bf;
  undefined8 local_44b7;
  undefined8 uStack_44af;
  undefined8 local_44a7;
  undefined8 uStack_449f;
  undefined8 local_4497;
  undefined8 uStack_448f;
  undefined8 local_4487;
  undefined8 uStack_447f;
  undefined8 local_4477;
  undefined8 uStack_446f;
  undefined8 local_4457;
  undefined8 uStack_444f;
  undefined1 local_4447;
  undefined8 local_4446;
  undefined8 uStack_443e;
  undefined8 local_4436;
  undefined8 uStack_442e;
  undefined8 local_4426;
  undefined8 uStack_441e;
  undefined8 local_4416;
  undefined8 uStack_440e;
  undefined8 local_4406;
  undefined8 uStack_43fe;
  undefined8 local_43f6;
  undefined8 uStack_43ee;
  undefined4 local_43e6;
  undefined4 uStack_43e2;
  undefined4 uStack_43de;
  undefined4 uStack_43da;
  undefined8 local_43d6;
  undefined8 uStack_43ce;
  undefined1 local_43c6;
  char local_2378 [4];
  undefined1 local_2374;
  undefined1 local_2373;
  undefined4 local_2370;
  undefined2 local_236c;
  undefined8 local_2368;
  undefined8 uStack_2360;
  undefined8 local_2358;
  undefined8 uStack_2350;
  undefined8 local_2348;
  undefined8 uStack_2340;
  undefined8 local_2338;
  undefined8 uStack_2330;
  undefined8 local_2328;
  undefined8 uStack_2320;
  undefined8 local_2318;
  undefined8 uStack_2310;
  undefined4 local_2308;
  undefined4 uStack_2304;
  undefined4 uStack_2300;
  undefined4 uStack_22fc;
  undefined8 local_22f8;
  undefined8 uStack_22f0;
  undefined1 local_22e8;
  undefined8 local_2258;
  undefined8 uStack_2250;
  undefined8 local_2248;
  undefined8 uStack_2240;
  undefined8 local_2238;
  undefined8 uStack_2230;
  undefined8 local_2228;
  undefined8 uStack_2220;
  undefined8 local_2218;
  undefined8 uStack_2210;
  undefined8 local_2208;
  undefined8 uStack_2200;
  undefined4 local_21f8;
  undefined4 uStack_21f4;
  undefined4 uStack_21f0;
  undefined4 uStack_21ec;
  undefined8 local_21e8;
  undefined8 uStack_21e0;
  undefined1 local_21d8;
  undefined8 local_2148;
  undefined8 uStack_2140;
  undefined8 local_2138;
  undefined8 uStack_2130;
  undefined8 local_2128;
  undefined8 uStack_2120;
  undefined8 local_2118;
  undefined8 uStack_2110;
  undefined8 local_2108;
  undefined8 uStack_2100;
  undefined8 local_20f8;
  undefined8 uStack_20f0;
  undefined4 local_20e8;
  undefined4 uStack_20e4;
  undefined4 uStack_20e0;
  undefined4 uStack_20dc;
  undefined8 local_20d8;
  undefined8 uStack_20d0;
  undefined1 local_20c8;
  wchar_t local_2038 [4096];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1809d4b6c;
  local_8a40 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_8ad8;
  bVar24 = false;
  bVar23 = false;
  bVar3 = true;
  bVar5 = true;
  local_8a08.Data1 = 0;
  local_8a08.Data2 = 0;
  local_8a08.Data3 = 0;
  local_8a08.Data4[0] = '\0';
  local_8a08.Data4[1] = '\0';
  local_8a08.Data4[2] = '\0';
  local_8a08.Data4[3] = '\0';
  local_8a08.Data4[4] = '\0';
  local_8a08.Data4[5] = '\0';
  local_8a08.Data4[6] = '\0';
  local_8a08.Data4[7] = '\0';
  HidD_GetHidGuid(&local_8a08);
  local_8a60 = (undefined8 *)0x0;
  uStack_8a58 = 0;
  local_8a60 = (undefined8 *)FUN_1809d1800(&local_8a60);
  do {
    if (DAT_180d63cd4 == '\0') {
      DAT_180d74ce0._0_1_ = 0;
      DAT_180d74cf0 = 0;
      DAT_180d74d00 = 0;
      DAT_180d74d10 = 0;
      FUN_1809d3bd0();
      FUN_1809d45f0(&local_8a60,&local_8a50,*local_8a60,local_8a60);
      if (local_8a60 != (undefined8 *)0x0) {
        if (DAT_180d75290 == (code *)0x0) {
          free(local_8a60);
        }
        else {
          (*DAT_180d75290)();
        }
      }
      _endthread();
      return;
    }
    iVar8 = FUN_1809ce4b0();
    if (iVar8 != 0) {
      if (!bVar3) {
        cVar7 = FUN_1809d5de0();
        if (cVar7 == '\0') goto LAB_1809d5d27;
        DAT_180cfa234 = 0;
      }
      DeviceInfoSet = SetupDiGetClassDevsW(&local_8a08,(PCWSTR)0x0,(HWND)0x0,0x12);
      if (DeviceInfoSet != (HDEVINFO)0x0) {
        local_8a94 = 0;
        if (!bVar3) {
          FUN_1809d3bd0();
          DAT_180d74ce0._0_1_ = 0;
          DAT_180d74cf0 = 0;
          DAT_180d74d00 = 0;
          DAT_180d74d10 = 0;
        }
        while (bVar4 = bVar3, DAT_180d63cd4 != '\0') {
          local_89f8.InterfaceClassGuid.Data2 = 0;
          local_89f8.InterfaceClassGuid.Data3 = 0;
          local_89f8.InterfaceClassGuid.Data4[0] = '\0';
          local_89f8.InterfaceClassGuid.Data4[1] = '\0';
          local_89f8.InterfaceClassGuid.Data4[2] = '\0';
          local_89f8.InterfaceClassGuid.Data4[3] = '\0';
          local_89f8.InterfaceClassGuid.Data4[4] = '\0';
          local_89f8.InterfaceClassGuid.Data4[5] = '\0';
          local_89f8.InterfaceClassGuid.Data4[6] = '\0';
          local_89f8.InterfaceClassGuid.Data4[7] = '\0';
          local_89f8.Flags = 0;
          local_89f8.Reserved = 0;
          local_89f8.cbSize = 0x20;
          local_89f8.InterfaceClassGuid.Data1 = 0;
          BVar9 = SetupDiEnumDeviceInterfaces
                            (DeviceInfoSet,(PSP_DEVINFO_DATA)0x0,&local_8a08,local_8a94,&local_89f8)
          ;
          if (BVar9 == 0) {
            GetLastError();
            bVar4 = bVar5;
            break;
          }
          local_8a78[0] = 0;
          SetupDiGetDeviceInterfaceDetailW
                    (DeviceInfoSet,&local_89f8,(PSP_DEVICE_INTERFACE_DETAIL_DATA_W)0x0,0,local_8a78,
                     (PSP_DEVINFO_DATA)0x0);
          if (local_8a78[0] != 0) {
            if (DAT_180d75298 == (code *)0x0) {
              DeviceInterfaceDetailData = malloc((ulonglong)local_8a78[0]);
            }
            else {
              DeviceInterfaceDetailData = (PSP_DEVICE_INTERFACE_DETAIL_DATA_W)(*DAT_180d75298)();
            }
            DeviceInterfaceDetailData->cbSize = 8;
            BVar9 = SetupDiGetDeviceInterfaceDetailW
                              (DeviceInfoSet,&local_89f8,DeviceInterfaceDetailData,local_8a78[0],
                               local_8a78,(PSP_DEVINFO_DATA)0x0);
            if (BVar9 != 0) {
              puVar18 = &DAT_180d74ce0;
              do {
                psVar11 = (short *)puVar18[1];
                pWVar21 = DeviceInterfaceDetailData->DevicePath;
                if (psVar11 != (short *)0x0) {
                  lVar22 = (longlong)pWVar21 - (longlong)psVar11;
                  do {
                    sVar1 = *psVar11;
                    sVar2 = *(short *)((longlong)psVar11 + lVar22);
                    if (sVar1 != sVar2) break;
                    psVar11 = psVar11 + 1;
                  } while (sVar2 != 0);
                  if (sVar1 == sVar2) goto LAB_1809d4d9f;
                }
                puVar18 = puVar18 + 2;
              } while ((longlong)puVar18 < 0x180d74d20);
              puVar18 = (undefined8 *)0x0;
LAB_1809d4d9f:
              local_8a70 = pWVar21;
              lVar22 = FUN_1809d47a0(pWVar21);
              if (puVar18 == (undefined8 *)0x0) {
                if (lVar22 == 0) {
                  FUN_1809d1580(&local_89b8);
                  puVar18 = local_8a60;
                  bVar23 = true;
                  puVar19 = (undefined8 *)local_8a60[1];
                  puVar25 = local_8a60;
                  if (*(char *)((longlong)local_8a60[1] + 0x19) == '\0') {
                    do {
                      cVar7 = FUN_1809d1770(&local_8a60);
                      if (cVar7 == '\0') {
                        puVar20 = (undefined8 *)*puVar19;
                        puVar25 = puVar19;
                      }
                      else {
                        puVar20 = (undefined8 *)puVar19[2];
                      }
                      puVar19 = puVar20;
                    } while (*(char *)((longlong)puVar20 + 0x19) == '\0');
                    if ((puVar25 != puVar18) && (cVar7 = FUN_1809d1770(&local_8a60), cVar7 == '\0'))
                    {
                      bVar24 = true;
                      goto LAB_1809d4e40;
                    }
                  }
                  bVar3 = true;
                  bVar24 = true;
                }
                else {
LAB_1809d4e40:
                  bVar3 = false;
                }
                if (bVar24) {
                  bVar23 = false;
                  bVar24 = false;
                  if ((7 < local_89a0) && ((void *)CONCAT62(uStack_89b6,local_89b8) != (void *)0x0))
                  {
                    if (DAT_180d75290 == (code *)0x0) {
                      free((void *)CONCAT62(uStack_89b6,local_89b8));
                    }
                    else {
                      (*DAT_180d75290)();
                    }
                  }
                  local_89a8 = 0;
                  local_89a0 = 7;
                  local_89b8 = 0;
                }
                if ((bVar3) &&
                   (hObject = CreateFileW(pWVar21,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,
                                          (HANDLE)0x0), local_8a50 = hObject,
                   hObject != (HANDLE)0xffffffffffffffff)) {
                  local_8a14 = 0;
                  local_8a18 = 0xc;
                  cVar7 = HidD_GetAttributes(hObject,&local_8a18);
                  if (cVar7 == '\0') {
                    uVar12 = FUN_1809d1580(local_8998,pWVar21);
                    FUN_1809d12a0(&local_8a60,local_8a38,0,uVar12);
                    if ((7 < local_8980) && (local_8998[0] != (void *)0x0)) {
                      if (DAT_180d75290 == (code *)0x0) {
                        free(local_8998[0]);
                      }
                      else {
                        (*DAT_180d75290)();
                      }
                    }
                  }
                  else {
                    uVar10 = FUN_1809d0690(local_8a14._4_2_);
                    cVar7 = FUN_1809d0f70(local_8a14 & 0xffff);
                    if (cVar7 == '\0') {
                      cVar7 = FUN_1809d0f40(local_8a14 & 0xffff);
                      if (cVar7 == '\0') {
                        cVar7 = FUN_1809d0f10(local_8a14 & 0xffff);
                        pWVar21 = local_8a70;
                        if (cVar7 != '\0') {
                          if (bVar5) goto LAB_1809d4f3d;
                          iVar8 = FUN_1809d4800(hObject,&local_2370,6,0x14);
                          if (iVar8 != 0) {
                            local_2370 = 0;
                            local_236c = 0;
                          }
                          memset(local_6778,0,0x21f8);
                          uVar17 = 0;
                          do {
                            bVar16 = (byte)uVar17;
                            if (*(char *)((longlong)&local_2370 + uVar17) != '\0') break;
                            bVar16 = bVar16 + 1;
                            uVar17 = (ulonglong)bVar16;
                          } while (bVar16 < 6);
                          if (bVar16 != 6) {
                            puVar26 = &DAT_180d63d02;
                            do {
                              if ((*(longlong *)(puVar26 + -0x11) != 0) &&
                                 (cVar7 = FUN_1809d0f70(puVar26[-1]), cVar7 != '\0')) {
                                bVar16 = 0;
                                do {
                                  if (*(char *)((ulonglong)bVar16 + 7 + (longlong)puVar26) !=
                                      *(char *)((longlong)&local_2370 + (ulonglong)bVar16)) break;
                                  bVar16 = bVar16 + 1;
                                } while (bVar16 < 6);
                                pWVar21 = local_8a70;
                                if (bVar16 == 6) goto LAB_1809d5c8d;
                              }
                              puVar26 = puVar26 + 0x10fc;
                            } while ((longlong)puVar26 < 0x180d74cc2);
                          }
                          local_6750 = 0;
                          local_6749 = 0;
                          local_674f = (undefined1)local_2370;
                          local_674e = local_2370._1_1_;
                          local_674d = local_2370._2_1_;
                          local_674c = local_2370._3_1_;
                          local_674b = (undefined1)local_236c;
                          local_674a = local_236c._1_1_;
                          local_6758 = (undefined2)local_8a14;
                          local_6756 = local_8a14._2_2_;
                          local_6768 = hObject;
                          local_6754 = uVar10;
                          memset(&local_6748,0,0x81);
                          memset(&local_2148,0,0x102);
                          cVar7 = HidD_GetManufacturerString(hObject,&local_2148,0x102);
                          if (cVar7 != '\0') {
                            local_6748 = local_2148;
                            uStack_6740 = uStack_2140;
                            local_6738 = local_2138;
                            uStack_6730 = uStack_2130;
                            local_6728 = local_2128;
                            uStack_6720 = uStack_2120;
                            local_6718 = local_2118;
                            uStack_6710 = uStack_2110;
                            local_6708 = local_2108;
                            uStack_6700 = uStack_2100;
                            local_66f8 = local_20f8;
                            uStack_66f0 = uStack_20f0;
                            local_66d8 = local_20d8;
                            uStack_66d0 = uStack_20d0;
                            local_66c8 = local_20c8;
                          }
                          memset(&local_66c7,0,0x81);
                          memset(&local_2148,0,0x102);
                          cVar7 = HidD_GetProductString(hObject,&local_2148,0x102);
                          if (cVar7 != '\0') {
                            local_66c7 = local_2148;
                            uStack_66bf = uStack_2140;
                            local_66b7 = local_2138;
                            uStack_66af = uStack_2130;
                            local_66a7 = local_2128;
                            uStack_669f = uStack_2120;
                            local_6697 = local_2118;
                            uStack_668f = uStack_2110;
                            local_6687 = local_2108;
                            uStack_667f = uStack_2100;
                            local_6677 = local_20f8;
                            uStack_666f = uStack_20f0;
                            local_6657 = local_20d8;
                            uStack_664f = uStack_20d0;
                            local_6647 = local_20c8;
                          }
                          memset(&local_6646,0,0x81);
                          memset(&local_2148,0,0x102);
                          cVar7 = HidD_GetSerialNumberString(hObject,&local_2148,0x102);
                          if (cVar7 != '\0') {
                            local_6646 = local_2148;
                            uStack_663e = uStack_2140;
                            local_6636 = local_2138;
                            uStack_662e = uStack_2130;
                            local_6626 = local_2128;
                            uStack_661e = uStack_2120;
                            local_6616 = local_2118;
                            uStack_660e = uStack_2110;
                            local_6606 = local_2108;
                            uStack_65fe = uStack_2100;
                            local_65f6 = local_20f8;
                            uStack_65ee = uStack_20f0;
                            local_65e6 = local_20e8;
                            uStack_65e2 = uStack_20e4;
                            uStack_65de = uStack_20e0;
                            uStack_65da = uStack_20dc;
                            local_65d6 = local_20d8;
                            uStack_65ce = uStack_20d0;
                            local_65c6 = local_20c8;
                          }
                          pvVar13 = (void *)FUN_1809d3840(local_6778,
                                                          DeviceInterfaceDetailData->DevicePath);
                          pWVar21 = local_8a70;
                          goto LAB_1809d5718;
                        }
                      }
                      else {
                        memset(local_4578,0,0x21f8);
                        local_4558 = (undefined2)local_8a14;
                        local_4556 = local_8a14._2_2_;
                        local_4550 = 0;
                        local_4549 = 0;
                        local_454f = 0;
                        local_454b = 0;
                        local_4568 = hObject;
                        local_4554 = uVar10;
                        memset(&local_4548,0,0x81);
                        memset(&local_2258,0,0x102);
                        cVar7 = HidD_GetManufacturerString(hObject,&local_2258,0x102);
                        if (cVar7 != '\0') {
                          local_4548 = local_2258;
                          uStack_4540 = uStack_2250;
                          local_4538 = local_2248;
                          uStack_4530 = uStack_2240;
                          local_4528 = local_2238;
                          uStack_4520 = uStack_2230;
                          local_4518 = local_2228;
                          uStack_4510 = uStack_2220;
                          local_4508 = local_2218;
                          uStack_4500 = uStack_2210;
                          local_44f8 = local_2208;
                          uStack_44f0 = uStack_2200;
                          local_44d8 = local_21e8;
                          uStack_44d0 = uStack_21e0;
                          local_44c8 = local_21d8;
                        }
                        memset(&local_44c7,0,0x81);
                        memset(&local_2258,0,0x102);
                        cVar7 = HidD_GetProductString(hObject,&local_2258,0x102);
                        if (cVar7 != '\0') {
                          local_44c7 = local_2258;
                          uStack_44bf = uStack_2250;
                          local_44b7 = local_2248;
                          uStack_44af = uStack_2240;
                          local_44a7 = local_2238;
                          uStack_449f = uStack_2230;
                          local_4497 = local_2228;
                          uStack_448f = uStack_2220;
                          local_4487 = local_2218;
                          uStack_447f = uStack_2210;
                          local_4477 = local_2208;
                          uStack_446f = uStack_2200;
                          local_4457 = local_21e8;
                          uStack_444f = uStack_21e0;
                          local_4447 = local_21d8;
                        }
                        memset(&local_4446,0,0x81);
                        memset(&local_2258,0,0x102);
                        cVar7 = HidD_GetSerialNumberString(hObject,&local_2258);
                        pWVar21 = local_8a70;
                        if (cVar7 != '\0') {
                          local_4446 = local_2258;
                          uStack_443e = uStack_2250;
                          local_4436 = local_2248;
                          uStack_442e = uStack_2240;
                          local_4426 = local_2238;
                          uStack_441e = uStack_2230;
                          local_4416 = local_2228;
                          uStack_440e = uStack_2220;
                          local_4406 = local_2218;
                          uStack_43fe = uStack_2210;
                          local_43f6 = local_2208;
                          uStack_43ee = uStack_2200;
                          local_43e6 = local_21f8;
                          uStack_43e2 = uStack_21f4;
                          uStack_43de = uStack_21f0;
                          uStack_43da = uStack_21ec;
                          local_43d6 = local_21e8;
                          uStack_43ce = uStack_21e0;
                          local_43c6 = local_21d8;
                        }
                        pvVar13 = (void *)FUN_1809d3840(local_4578,local_8a70);
                        if (bVar5) {
                          bVar24 = bVar23;
                          if (pvVar13 == (void *)0x0) goto LAB_1809d5c8d;
                          pcVar14 = &DAT_180d74d20;
                          do {
                            if (*pcVar14 == '\0') {
                              *(undefined4 *)(pcVar14 + 4) = *(undefined4 *)((longlong)pvVar13 + 8);
                              *pcVar14 = '\x01';
                              break;
                            }
                            pcVar14 = pcVar14 + 8;
                          } while ((longlong)pcVar14 < 0x180d74d40);
                        }
LAB_1809d5718:
                        bVar24 = bVar23;
                        if ((pvVar13 != (void *)0x0) && (DAT_180d63cd3 != '\0')) {
                          cVar7 = FUN_1809d0f40(*(undefined2 *)((longlong)pvVar13 + 0x20));
                          if (cVar7 == '\0') {
                            local_89d8.ClassGuid.Data2 = 0;
                            local_89d8.ClassGuid.Data3 = 0;
                            local_89d8.ClassGuid.Data4[0] = '\0';
                            local_89d8.ClassGuid.Data4[1] = '\0';
                            local_89d8.ClassGuid.Data4[2] = '\0';
                            local_89d8.ClassGuid.Data4[3] = '\0';
                            local_89d8.ClassGuid.Data4[4] = '\0';
                            local_89d8.ClassGuid.Data4[5] = '\0';
                            local_89d8.ClassGuid.Data4[6] = '\0';
                            local_89d8.ClassGuid.Data4[7] = '\0';
                            local_89d8.DevInst = 0;
                            local_89d8.Reserved = 0;
                            local_89d8.cbSize = 0x20;
                            local_89d8.ClassGuid.Data1 = 0;
                            memset(local_2038,0,0x2000);
                            SetupDiEnumDeviceInfo(DeviceInfoSet,local_8a94,&local_89d8);
                            local_8a68[0] = 0;
                            BVar9 = SetupDiGetDeviceRegistryPropertyW
                                              (DeviceInfoSet,&local_89d8,0x24,local_8a48,
                                               (PBYTE)local_2038,0x2000,local_8a68);
                            DVar6 = local_8a68[0];
                            if (BVar9 != 0) {
                              memset((void *)((longlong)pvVar13 + 0x1f8),0,(ulonglong)local_8a68[0])
                              ;
                              *(DWORD *)((longlong)pvVar13 + 500) = DVar6;
                              wcsncpy_s((wchar_t *)((longlong)pvVar13 + 0x1f8),(ulonglong)DVar6,
                                        local_2038,0xffffffffffffffff);
                            }
                            if (DAT_180d63cd3 != '\0') {
                              uVar15 = _beginthread(FUN_1809d3d60,0,pvVar13);
                              *(uintptr_t *)((longlong)pvVar13 + 0x18) = uVar15;
                              if (uVar15 != 0xffffffffffffffff) {
                                FUN_1809d25c0(uVar15);
                                goto LAB_1809d4f55;
                              }
                            }
                            CloseHandle(hObject);
                          }
                          else {
                            if (DAT_180d63cd3 != '\0') {
                              uVar15 = _beginthread(FUN_1809d2780,0,pvVar13);
                              *(uintptr_t *)((longlong)pvVar13 + 0x18) = uVar15;
                              if (uVar15 != 0xffffffffffffffff) {
                                FUN_1809d25c0(uVar15);
                                goto LAB_1809d4f55;
                              }
                            }
                            CloseHandle(hObject);
                          }
                          goto LAB_1809d4f55;
                        }
                      }
LAB_1809d5c8d:
                      uVar12 = FUN_1809d1580(local_8998,pWVar21);
                      FUN_1809d12a0(&local_8a60,local_8a28,0,uVar12);
                      if ((7 < local_8980) && (local_8998[0] != (void *)0x0)) {
                        if (DAT_180d75290 == (code *)0x0) {
                          free(local_8998[0]);
                        }
                        else {
                          (*DAT_180d75290)();
                        }
                      }
                    }
                    else if ((!bVar5) &&
                            (iVar8 = FUN_1809d4800(hObject,local_2378,6,0x10), iVar8 == 0)) {
                      memset(local_8978,0,0x21f8);
                      uVar17 = 0;
                      do {
                        bVar16 = (byte)uVar17;
                        if (local_2378[uVar17] != '\0') break;
                        bVar16 = bVar16 + 1;
                        uVar17 = (ulonglong)bVar16;
                      } while (bVar16 < 6);
                      if (bVar16 != 6) {
                        puVar26 = &DAT_180d63d02;
                        do {
                          if ((*(longlong *)(puVar26 + -0x11) != 0) &&
                             (cVar7 = FUN_1809d0f70(puVar26[-1]), cVar7 != '\0')) {
                            uVar17 = 0;
                            do {
                              bVar16 = (byte)uVar17;
                              if (*(char *)(uVar17 + 7 + (longlong)puVar26) != local_2378[uVar17])
                              break;
                              bVar16 = bVar16 + 1;
                              uVar17 = (ulonglong)bVar16;
                            } while (bVar16 < 6);
                            if (bVar16 == 6) {
                              puVar18 = &DAT_180d74ce0;
                              goto LAB_1809d5341;
                            }
                          }
                          puVar26 = puVar26 + 0x10fc;
                        } while ((longlong)puVar26 < 0x180d74cc2);
                      }
                      local_8950 = 0;
                      local_8949 = 0;
                      local_894f = local_2378[0];
                      local_894e = local_2378[1];
                      local_894d = local_2378[2];
                      local_894c = local_2378[3];
                      local_894b = local_2374;
                      local_894a = local_2373;
                      local_8958 = (undefined2)local_8a14;
                      local_8956 = local_8a14._2_2_;
                      local_8968 = hObject;
                      local_8954 = uVar10;
                      memset(&local_8948,0,0x81);
                      memset(&local_2368,0,0x102);
                      cVar7 = HidD_GetManufacturerString(hObject,&local_2368,0x102);
                      if (cVar7 != '\0') {
                        local_8948 = local_2368;
                        uStack_8940 = uStack_2360;
                        local_8938 = local_2358;
                        uStack_8930 = uStack_2350;
                        local_8928 = local_2348;
                        uStack_8920 = uStack_2340;
                        local_8918 = local_2338;
                        uStack_8910 = uStack_2330;
                        local_8908 = local_2328;
                        uStack_8900 = uStack_2320;
                        local_88f8 = local_2318;
                        uStack_88f0 = uStack_2310;
                        local_88d8 = local_22f8;
                        uStack_88d0 = uStack_22f0;
                        local_88c8 = local_22e8;
                      }
                      memset(&local_88c7,0,0x81);
                      memset(&local_2368,0,0x102);
                      cVar7 = HidD_GetProductString(hObject,&local_2368,0x102);
                      if (cVar7 != '\0') {
                        local_88c7 = local_2368;
                        uStack_88bf = uStack_2360;
                        local_88b7 = local_2358;
                        uStack_88af = uStack_2350;
                        local_88a7 = local_2348;
                        uStack_889f = uStack_2340;
                        local_8897 = local_2338;
                        uStack_888f = uStack_2330;
                        local_8887 = local_2328;
                        uStack_887f = uStack_2320;
                        local_8877 = local_2318;
                        uStack_886f = uStack_2310;
                        local_8857 = local_22f8;
                        uStack_884f = uStack_22f0;
                        local_8847 = local_22e8;
                      }
                      memset(&local_8846,0,0x81);
                      memset(&local_2368,0,0x102);
                      cVar7 = HidD_GetSerialNumberString(hObject,&local_2368,0x102);
                      if (cVar7 != '\0') {
                        local_8846 = local_2368;
                        uStack_883e = uStack_2360;
                        local_8836 = local_2358;
                        uStack_882e = uStack_2350;
                        local_8826 = local_2348;
                        uStack_881e = uStack_2340;
                        local_8816 = local_2338;
                        uStack_880e = uStack_2330;
                        local_8806 = local_2328;
                        uStack_87fe = uStack_2320;
                        local_87f6 = local_2318;
                        uStack_87ee = uStack_2310;
                        local_87e6 = local_2308;
                        uStack_87e2 = uStack_2304;
                        uStack_87de = uStack_2300;
                        uStack_87da = uStack_22fc;
                        local_87d6 = local_22f8;
                        uStack_87ce = uStack_22f0;
                        local_87c6 = local_22e8;
                      }
                      pvVar13 = (void *)FUN_1809d3840(local_8978,
                                                      DeviceInterfaceDetailData->DevicePath);
                      pWVar21 = local_8a70;
                      goto LAB_1809d5718;
                    }
                  }
LAB_1809d4f3d:
                  CloseHandle(hObject);
                }
              }
              else if (lVar22 == 0) {
                *(undefined1 *)puVar18 = 1;
              }
            }
LAB_1809d4f55:
            if (DAT_180d75290 == (code *)0x0) {
              free(DeviceInterfaceDetailData);
            }
            else {
              (*DAT_180d75290)();
            }
          }
          local_8a94 = local_8a94 + 1;
          bVar3 = bVar5;
        }
        SetupDiDestroyDeviceInfoList(DeviceInfoSet);
        bVar5 = false;
        bVar3 = false;
        if (!bVar4) {
          bVar5 = bVar4;
          bVar3 = bVar4;
        }
      }
    }
LAB_1809d5d27:
    Sleep(500);
  } while( true );
LAB_1809d5341:
  if (puVar18[1] != 0) goto code_r0x0001809d5348;
  lVar22 = -1;
  do {
    lVar27 = lVar22;
    lVar22 = lVar27 + 1;
  } while (DeviceInterfaceDetailData->DevicePath[lVar27 + 1] != L'\0');
  _Size = (lVar27 + 2U) * 2;
  if (DAT_180d75298 == (code *)0x0) {
    pvVar13 = malloc(_Size);
  }
  else {
    pvVar13 = (void *)(*DAT_180d75298)();
  }
  puVar18[1] = pvVar13;
  if (pvVar13 != (void *)0x0) {
    memset(pvVar13,0,_Size);
    wcsncpy_s((wchar_t *)puVar18[1],lVar27 + 2U,DeviceInterfaceDetailData->DevicePath,
              0xffffffffffffffff);
  }
  *(undefined1 *)puVar18 = 1;
  *(char *)((longlong)puVar18 + 1) = local_2378[0];
  *(char *)((longlong)puVar18 + 2) = local_2378[1];
  *(char *)((longlong)puVar18 + 3) = local_2378[2];
  *(char *)((longlong)puVar18 + 4) = local_2378[3];
  *(undefined1 *)((longlong)puVar18 + 5) = local_2374;
  *(undefined1 *)((longlong)puVar18 + 6) = local_2373;
  hObject = local_8a50;
LAB_1809d53fd:
  CloseHandle(hObject);
  iVar8 = FUN_1809d6d40();
  bVar24 = bVar23;
  if (iVar8 == 0) {
    *(undefined1 *)((longlong)puVar26 + 0xd) = 1;
    FUN_1809d6d70();
  }
  goto LAB_1809d4f55;
code_r0x0001809d5348:
  puVar18 = puVar18 + 2;
  if (0x180d74d1f < (longlong)puVar18) goto LAB_1809d53fd;
  goto LAB_1809d5341;
}




/* FUN_1809d5de0 @ 0x1809d5de0 */

ulonglong FUN_1809d5de0(void)

{
  char *pcVar1;
  
  pcVar1 = &DAT_180d74d20;
  do {
    if (*pcVar1 != '\0') {
      return (ulonglong)pcVar1 & 0xffffffffffffff00;
    }
    pcVar1 = pcVar1 + 8;
  } while ((longlong)pcVar1 < 0x180d74d40);
  return CONCAT71((int7)((ulonglong)pcVar1 >> 8),1);
}




/* FUN_1809d5e10 @ 0x1809d5e10 */

void FUN_1809d5e10(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  longlong param_5)

{
  longlong lVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  lVar1 = param_2 + (param_4 & 0xff) * 2;
  switch(*(byte *)(param_2 + 8 + (param_4 & 0xff) * 2) & 0xf) {
  case 0:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x10;
    break;
  case 1:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x30;
    break;
  case 2:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x20;
    break;
  case 3:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x60;
    break;
  case 4:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x40;
    break;
  case 5:
    *(undefined4 *)(param_5 + 0xc) = 0xc0;
    break;
  case 6:
    *(undefined4 *)(param_5 + 0xc) = 0x80;
    break;
  case 7:
    *(undefined4 *)(param_5 + 0xc) = 0x90;
  }
  bVar2 = *(byte *)(lVar1 + 8);
  if ((bVar2 & 0x10) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x8000;
    bVar2 = *(byte *)(lVar1 + 8);
  }
  if ((bVar2 & 0x20) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x4000;
    bVar2 = *(byte *)(lVar1 + 8);
  }
  if ((bVar2 & 0x40) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x2000;
    bVar2 = *(byte *)(lVar1 + 8);
  }
  if ((char)bVar2 < '\0') {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x1000;
  }
  bVar2 = *(byte *)(lVar1 + 9);
  if ((bVar2 & 1) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x400;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 2) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x800;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 4) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x100;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 8) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x200;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 0x10) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 1;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 0x20) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 8;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((bVar2 & 0x40) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 2;
    bVar2 = *(byte *)(lVar1 + 9);
  }
  if ((char)bVar2 < '\0') {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 4;
  }
  bVar2 = *(byte *)(lVar1 + 10);
  if ((bVar2 & 2) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x100000;
    bVar2 = *(byte *)(lVar1 + 10);
  }
  if ((bVar2 & 1) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x10000;
    bVar2 = *(byte *)(lVar1 + 10);
  }
  if ((bVar2 & 4) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x200000;
  }
  *(undefined1 *)(param_5 + 0x10) = *(undefined1 *)(lVar1 + 1);
  *(undefined1 *)(param_5 + 0x11) = *(undefined1 *)(lVar1 + 2);
  *(undefined1 *)(param_5 + 0x12) = *(undefined1 *)(lVar1 + 3);
  *(undefined1 *)(param_5 + 0x13) = *(undefined1 *)(lVar1 + 4);
  *(undefined1 *)(param_5 + 0x14) = *(undefined1 *)(lVar1 + 5);
  *(undefined1 *)(param_5 + 0x15) = *(undefined1 *)(lVar1 + 6);
  *(undefined1 *)(param_5 + 8) = *(undefined1 *)(lVar1 + 7);
  *(undefined1 *)(param_5 + 9) = *(undefined1 *)(lVar1 + 0x35);
  *(undefined1 *)(param_5 + 10) = *(undefined1 *)(lVar1 + 0x36);
  *(undefined1 *)(param_5 + 0xb) = *(undefined1 *)(lVar1 + 0x37);
  uVar4 = FUN_1809cfe40(lVar1 + 0x1c);
  *(undefined4 *)(param_5 + 0x18) = uVar4;
  uVar3 = FUN_1809cfe30(lVar1 + 0x10);
  *(undefined2 *)(param_5 + 0x1e) = uVar3;
  uVar3 = FUN_1809cfe30(lVar1 + 0x12);
  *(undefined2 *)(param_5 + 0x20) = uVar3;
  uVar3 = FUN_1809cfe30(lVar1 + 0x14);
  *(undefined2 *)(param_5 + 0x22) = uVar3;
  uVar3 = FUN_1809cfe30(lVar1 + 0x16);
  *(undefined2 *)(param_5 + 0x24) = uVar3;
  uVar3 = FUN_1809cfe30(lVar1 + 0x18);
  *(undefined2 *)(param_5 + 0x26) = uVar3;
  uVar3 = FUN_1809cfe30(lVar1 + 0x1a);
  *(undefined2 *)(param_5 + 0x28) = uVar3;
  *(undefined1 *)(param_5 + 0x1c) = *(undefined1 *)(lVar1 + 0x20);
  *(undefined1 *)(param_5 + 0x2a) = 0;
  *(undefined1 *)(param_5 + 0x2b) = *(undefined1 *)(lVar1 + 0x21);
  *(undefined1 *)(param_5 + 0x2c) = *(undefined1 *)(lVar1 + 0x25);
  uVar3 = FUN_1809d08b0(lVar1 + 0x22,0,0xc);
  *(undefined2 *)(param_5 + 0x2e) = uVar3;
  uVar3 = FUN_1809d08b0(lVar1 + 0x23,4,0xc);
  *(undefined2 *)(param_5 + 0x30) = uVar3;
  uVar3 = FUN_1809d08b0(lVar1 + 0x26,0,0xc);
  *(undefined2 *)(param_5 + 0x32) = uVar3;
  uVar3 = FUN_1809d08b0(lVar1 + 0x27,4,0xc);
  *(undefined2 *)(param_5 + 0x34) = uVar3;
  *(undefined1 *)(param_5 + 0x37) = *(undefined1 *)(lVar1 + 0x2a);
  *(undefined1 *)(param_5 + 0x36) = *(undefined1 *)(lVar1 + 0x2b);
  *(undefined1 *)(param_5 + 0x38) = *(undefined1 *)(lVar1 + 0x30);
  return;
}




/* FUN_1809d60b0 @ 0x1809d60b0 */

void FUN_1809d60b0(longlong param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  longlong param_5)

{
  undefined1 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  
  puVar1 = (undefined1 *)(param_2 + 1 + (param_4 & 0xff) * 2);
  switch(puVar1[4] & 0xf) {
  case 0:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x10;
    break;
  case 1:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x30;
    break;
  case 2:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x20;
    break;
  case 3:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x60;
    break;
  case 4:
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x40;
    break;
  case 5:
    *(undefined4 *)(param_5 + 0xc) = 0xc0;
    break;
  case 6:
    *(undefined4 *)(param_5 + 0xc) = 0x80;
    break;
  case 7:
    *(undefined4 *)(param_5 + 0xc) = 0x90;
  }
  bVar2 = puVar1[4];
  if ((bVar2 & 0x10) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x8000;
    bVar2 = puVar1[4];
  }
  if ((bVar2 & 0x20) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x4000;
    bVar2 = puVar1[4];
  }
  if ((bVar2 & 0x40) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x2000;
    bVar2 = puVar1[4];
  }
  if ((char)bVar2 < '\0') {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x1000;
  }
  bVar2 = puVar1[5];
  if ((bVar2 & 1) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x400;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 2) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x800;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 4) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x100;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 8) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x200;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 0x10) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 1;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 0x20) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 8;
    bVar2 = puVar1[5];
  }
  if ((bVar2 & 0x40) != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 2;
    bVar2 = puVar1[5];
  }
  if ((char)bVar2 < '\0') {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 4;
  }
  bVar2 = puVar1[6];
  if (*(int *)(param_1 + 0x24) < 0x12) {
    if ((bVar2 & 1) != 0) {
      *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x100000;
      bVar2 = puVar1[6];
    }
    bVar2 = bVar2 & 2;
  }
  else {
    if ((bVar2 & 2) != 0) {
      *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x100000;
      bVar2 = puVar1[6];
    }
    bVar2 = bVar2 & 1;
  }
  if (bVar2 != 0) {
    *(uint *)(param_5 + 0xc) = *(uint *)(param_5 + 0xc) | 0x10000;
  }
  *(undefined1 *)(param_5 + 0x10) = *puVar1;
  *(undefined1 *)(param_5 + 0x11) = puVar1[1];
  *(undefined1 *)(param_5 + 0x12) = puVar1[2];
  *(undefined1 *)(param_5 + 0x13) = puVar1[3];
  *(undefined1 *)(param_5 + 0x14) = puVar1[7];
  *(undefined1 *)(param_5 + 0x15) = puVar1[8];
  *(byte *)(param_5 + 8) = (byte)puVar1[6] >> 2;
  *(byte *)(param_5 + 9) = puVar1[0x1d] & 0x7f;
  uVar3 = FUN_1809cfe30(puVar1 + 9);
  *(uint *)(param_5 + 0x18) = (uint)uVar3;
  uVar4 = FUN_1809cfe30(puVar1 + 0xc);
  *(undefined2 *)(param_5 + 0x1e) = uVar4;
  uVar4 = FUN_1809cfe30(puVar1 + 0xe);
  *(undefined2 *)(param_5 + 0x20) = uVar4;
  uVar4 = FUN_1809cfe30(puVar1 + 0x10);
  *(undefined2 *)(param_5 + 0x22) = uVar4;
  uVar4 = FUN_1809cfe30(puVar1 + 0x12);
  *(undefined2 *)(param_5 + 0x24) = uVar4;
  uVar4 = FUN_1809cfe30(puVar1 + 0x14);
  *(undefined2 *)(param_5 + 0x26) = uVar4;
  uVar4 = FUN_1809cfe30(puVar1 + 0x16);
  *(undefined2 *)(param_5 + 0x28) = uVar4;
  *(undefined1 *)(param_5 + 0x1c) = puVar1[0xb];
  if (puVar1[0x20] == '\x02') {
    uVar5 = 0x2a;
  }
  else {
    uVar5 = 0x21;
    if (puVar1[0x20] == '\x03') {
      uVar5 = 0x33;
    }
  }
  *(undefined1 *)(param_5 + 0x2a) = 0;
  *(undefined1 *)(param_5 + 0x2b) = puVar1[(ulonglong)uVar5 + 1];
  *(undefined1 *)(param_5 + 0x2c) = puVar1[(ulonglong)uVar5 + 5];
  uVar4 = FUN_1809d08b0(puVar1 + (uVar5 + 2),0,0xc);
  *(undefined2 *)(param_5 + 0x2e) = uVar4;
  uVar4 = FUN_1809d08b0(puVar1 + (uVar5 + 3),4,0xc);
  *(undefined2 *)(param_5 + 0x30) = uVar4;
  uVar4 = FUN_1809d08b0(puVar1 + (uVar5 + 6),0,0xc);
  *(undefined2 *)(param_5 + 0x32) = uVar4;
  uVar4 = FUN_1809d08b0(puVar1 + (uVar5 + 7),4,0xc);
  *(undefined2 *)(param_5 + 0x34) = uVar4;
  *(undefined2 *)(param_5 + 10) = 0;
  return;
}




/* FUN_1809d6380 @ 0x1809d6380 */

void FUN_1809d6380(code *param_1)

{
  DAT_180d75290 = free_exref;
  if (param_1 != (code *)0x0) {
    DAT_180d75290 = param_1;
  }
  return;
}




/* FUN_1809d63a0 @ 0x1809d63a0 */

void FUN_1809d63a0(code *param_1)

{
  DAT_180d75298 = malloc_exref;
  if (param_1 != (code *)0x0) {
    DAT_180d75298 = param_1;
  }
  return;
}




/* FUN_1809d63c0 @ 0x1809d63c0 */

void FUN_1809d63c0(undefined2 *param_1,longlong param_2,char param_3)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1809cfe30(param_2 + 1);
  *param_1 = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 3);
  param_1[1] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 5);
  param_1[2] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 7);
  param_1[3] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 9);
  if (param_3 == '\0') {
    param_1[4] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xb);
    param_1[5] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xd);
    param_1[6] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xf);
    param_1[7] = uVar1;
  }
  else {
    param_1[5] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xb);
    param_1[7] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xd);
    param_1[4] = uVar1;
    uVar1 = FUN_1809cfe30(param_2 + 0xf);
    param_1[6] = uVar1;
  }
  uVar1 = FUN_1809cfe30(param_2 + 0x11);
  param_1[8] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x13);
  param_1[9] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x15);
  param_1[10] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x17);
  param_1[0xb] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x19);
  param_1[0xc] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x1b);
  param_1[0xd] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x1d);
  param_1[0xe] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x1f);
  param_1[0xf] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x21);
  param_1[0x10] = uVar1;
  uVar1 = FUN_1809cfe30(param_2 + 0x23);
  param_1[0x11] = uVar1;
  return;
}




/* FUN_1809d6570 @ 0x1809d6570 */

void FUN_1809d6570(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  cVar4 = FUN_1809d0f70(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22),
                        *(undefined4 *)(param_1 + 0x24));
  if (cVar4 != '\0') {
    uVar3 = *(undefined8 *)(param_2 + 9);
    *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_2 + 1);
    *(undefined8 *)(param_1 + 0x1bc) = uVar3;
    uVar6 = *(undefined4 *)(param_2 + 0x15);
    uVar1 = *(undefined4 *)(param_2 + 0x19);
    uVar2 = *(undefined4 *)(param_2 + 0x1d);
    *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_2 + 0x11);
    *(undefined4 *)(param_1 + 0x1c8) = uVar6;
    *(undefined4 *)(param_1 + 0x1cc) = uVar1;
    *(undefined4 *)(param_1 + 0x1d0) = uVar2;
    uVar5 = FUN_1809cfe30(param_2 + 0x21);
    *(undefined2 *)(param_1 + 0x1d4) = uVar5;
    uVar5 = FUN_1809cfe30(param_2 + 0x23);
    *(undefined2 *)(param_1 + 0x1d6) = uVar5;
    uVar6 = FUN_1809cfe40(param_2 + 0x25);
    *(undefined4 *)(param_1 + 0x1d8) = uVar6;
    uVar5 = FUN_1809cfe30(param_2 + 0x29);
    *(undefined2 *)(param_1 + 0x1dc) = uVar5;
    uVar5 = FUN_1809cfe30(param_2 + 0x2b);
    *(undefined2 *)(param_1 + 0x1de) = uVar5;
    uVar6 = FUN_1809cfe40(param_2 + 0x2d);
    *(undefined4 *)(param_1 + 0x1e0) = uVar6;
    *(undefined8 *)(param_1 + 0x1e4) = 0;
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined2 *)(param_1 + 0x1f0) = 0;
    *(undefined1 *)(param_1 + 0x1f2) = 0;
    return;
  }
  cVar4 = FUN_1809d0f10(*(undefined2 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0x22));
  if (cVar4 != '\0') {
    *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_2 + 1);
    *(undefined2 *)(param_1 + 0x1bc) = *(undefined2 *)(param_2 + 9);
    *(undefined1 *)(param_1 + 0x1be) = *(undefined1 *)(param_2 + 0xb);
    *(undefined8 *)(param_1 + 0x1bf) = *(undefined8 *)(param_2 + 0xc);
    uVar5 = FUN_1809cfe30(param_2 + 0x14);
    *(undefined2 *)(param_1 + 0x1c8) = uVar5;
    uVar5 = FUN_1809cfe30(param_2 + 0x16);
    *(undefined2 *)(param_1 + 0x1ca) = uVar5;
    uVar6 = FUN_1809cfe40(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1cc) = uVar6;
    uVar6 = FUN_1809cfe40(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x1d0) = uVar6;
    *(undefined8 *)(param_1 + 0x1d4) = *(undefined8 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x28);
    uVar5 = FUN_1809cfe30(param_2 + 0x2c);
    *(undefined2 *)(param_1 + 0x1e0) = uVar5;
    *(undefined1 *)(param_1 + 0x1e2) = *(undefined1 *)(param_2 + 0x2e);
    *(undefined1 *)(param_1 + 0x1e3) = *(undefined1 *)(param_2 + 0x2f);
    *(undefined8 *)(param_1 + 0x1e4) = *(undefined8 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_2 + 0x3c);
  }
  return;
}




/* FUN_1809d6720 @ 0x1809d6720 */

void FUN_1809d6720(int param_1)

{
  if (param_1 != 0) {
    DAT_180cfa230 = param_1;
  }
  return;
}




/* FUN_1809d6740 @ 0x1809d6740 */

longlong * FUN_1809d6740(longlong param_1,wchar_t *param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  size_t _Size;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  int iVar61;
  void *_Dst;
  longlong lVar62;
  longlong lVar63;
  rsize_t _SizeInWords;
  longlong *plVar65;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong lVar64;
  
  iVar61 = FUN_1809d6d40();
  if (iVar61 != 0) {
    return (longlong *)0x0;
  }
  if (param_1 == 0) {
LAB_1809d6bd3:
    FUN_1809d6d70();
    return (longlong *)0x0;
  }
  iVar61 = *(int *)(param_1 + 8);
  if (7 < iVar61 - 1U) goto LAB_1809d6bd3;
  uVar13 = *(undefined8 *)(param_1 + 0x30);
  uVar14 = *(undefined8 *)(param_1 + 0x38);
  uVar12 = *(undefined4 *)(param_1 + 0x24);
  uVar1 = *(undefined1 *)(param_1 + 0x29);
  uVar15 = *(undefined8 *)(param_1 + 0x40);
  uVar16 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined1 *)(param_1 + 0x2a);
  uVar3 = *(undefined1 *)(param_1 + 0x2b);
  uVar17 = *(undefined8 *)(param_1 + 0x50);
  uVar18 = *(undefined8 *)(param_1 + 0x58);
  uVar4 = *(undefined1 *)(param_1 + 0x2c);
  uVar5 = *(undefined1 *)(param_1 + 0x2d);
  uVar19 = *(undefined8 *)(param_1 + 0x60);
  uVar20 = *(undefined8 *)(param_1 + 0x68);
  uVar6 = *(undefined1 *)(param_1 + 0x2e);
  uVar7 = *(undefined1 *)(param_1 + 0xb0);
  uVar21 = *(undefined8 *)(param_1 + 0x70);
  uVar22 = *(undefined8 *)(param_1 + 0x78);
  uVar8 = *(undefined1 *)(param_1 + 0x131);
  uVar23 = *(undefined8 *)(param_1 + 0x80);
  uVar24 = *(undefined8 *)(param_1 + 0x88);
  uVar9 = *(undefined1 *)(param_1 + 0x1b2);
  uVar25 = *(undefined8 *)(param_1 + 0x90);
  uVar26 = *(undefined8 *)(param_1 + 0x98);
  uVar10 = *(undefined2 *)(param_1 + 0x20);
  uVar11 = *(undefined2 *)(param_1 + 0x22);
  uVar27 = *(undefined8 *)(param_1 + 0xa0);
  uVar28 = *(undefined8 *)(param_1 + 0xa8);
  uVar29 = *(undefined8 *)(param_1 + 0xb1);
  uVar30 = *(undefined8 *)(param_1 + 0xb9);
  uVar31 = *(undefined8 *)(param_1 + 0xc1);
  uVar32 = *(undefined8 *)(param_1 + 0xc9);
  uVar33 = *(undefined8 *)(param_1 + 0xd1);
  uVar34 = *(undefined8 *)(param_1 + 0xd9);
  uVar35 = *(undefined8 *)(param_1 + 0xe1);
  uVar36 = *(undefined8 *)(param_1 + 0xe9);
  uVar37 = *(undefined8 *)(param_1 + 0xf1);
  uVar38 = *(undefined8 *)(param_1 + 0xf9);
  uVar39 = *(undefined8 *)(param_1 + 0x101);
  uVar40 = *(undefined8 *)(param_1 + 0x109);
  uVar41 = *(undefined8 *)(param_1 + 0x111);
  uVar42 = *(undefined8 *)(param_1 + 0x119);
  uVar43 = *(undefined8 *)(param_1 + 0x121);
  uVar44 = *(undefined8 *)(param_1 + 0x129);
  uVar45 = *(undefined8 *)(param_1 + 0x132);
  uVar46 = *(undefined8 *)(param_1 + 0x13a);
  uVar47 = *(undefined8 *)(param_1 + 0x142);
  uVar48 = *(undefined8 *)(param_1 + 0x14a);
  uVar49 = *(undefined8 *)(param_1 + 0x152);
  uVar50 = *(undefined8 *)(param_1 + 0x15a);
  uVar51 = *(undefined8 *)(param_1 + 0x162);
  uVar52 = *(undefined8 *)(param_1 + 0x16a);
  uVar53 = *(undefined8 *)(param_1 + 0x172);
  uVar54 = *(undefined8 *)(param_1 + 0x17a);
  uVar55 = *(undefined8 *)(param_1 + 0x182);
  uVar56 = *(undefined8 *)(param_1 + 0x18a);
  uVar57 = *(undefined8 *)(param_1 + 0x192);
  uVar58 = *(undefined8 *)(param_1 + 0x19a);
  uVar59 = *(undefined8 *)(param_1 + 0x1a2);
  uVar60 = *(undefined8 *)(param_1 + 0x1aa);
  FUN_1809d1df0(param_1);
  lVar62 = (longlong)iVar61 * 0x21f8;
  plVar65 = (longlong *)(&DAT_180d61ae8 + lVar62);
  if (*plVar65 == 0) {
    lVar63 = -1;
    do {
      lVar64 = lVar63;
      lVar63 = lVar64 + 1;
    } while (param_2[lVar63] != L'\0');
    _SizeInWords = lVar64 + 2;
    _Size = _SizeInWords * 2;
    if (DAT_180d75298 == (code *)0x0) {
      _Dst = malloc(_Size);
    }
    else {
      _Dst = (void *)(*DAT_180d75298)();
    }
    *plVar65 = (longlong)_Dst;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,_Size);
      wcsncpy_s((wchar_t *)*plVar65,_SizeInWords,param_2,0xffffffffffffffff);
      *(int *)(&DAT_180d61af0 + lVar62) = iVar61;
      *(undefined4 *)(&DAT_180d61b0c + lVar62) = uVar12;
      *(undefined8 *)(&DAT_180d61af8 + lVar62) = param_3;
      *(undefined2 *)(&DAT_180d61b08 + lVar62) = uVar10;
      *(undefined2 *)(&DAT_180d61b0a + lVar62) = uVar11;
      (&DAT_180d61b10)[lVar62] = 0;
      (&DAT_180d61b17)[lVar62] = 0;
      (&DAT_180d61b11)[lVar62] = uVar1;
      (&DAT_180d61b12)[lVar62] = uVar2;
      (&DAT_180d61b13)[lVar62] = uVar3;
      (&DAT_180d61b14)[lVar62] = uVar4;
      (&DAT_180d61b15)[lVar62] = uVar5;
      (&DAT_180d61b16)[lVar62] = uVar6;
      *(undefined8 *)(&DAT_180d61b18 + lVar62) = uVar13;
      *(undefined8 *)(lVar62 + 0x180d61b20) = uVar14;
      *(undefined8 *)(&DAT_180d61b28 + lVar62) = uVar15;
      *(undefined8 *)(lVar62 + 0x180d61b30) = uVar16;
      *(undefined8 *)(&DAT_180d61b38 + lVar62) = uVar17;
      *(undefined8 *)(lVar62 + 0x180d61b40) = uVar18;
      *(undefined8 *)(&DAT_180d61b48 + lVar62) = uVar19;
      *(undefined8 *)(lVar62 + 0x180d61b50) = uVar20;
      *(undefined8 *)(&DAT_180d61b58 + lVar62) = uVar21;
      *(undefined8 *)(lVar62 + 0x180d61b60) = uVar22;
      *(undefined8 *)(&DAT_180d61b68 + lVar62) = uVar23;
      *(undefined8 *)(lVar62 + 0x180d61b70) = uVar24;
      *(undefined8 *)(&DAT_180d61b78 + lVar62) = uVar25;
      *(undefined8 *)(lVar62 + 0x180d61b80) = uVar26;
      *(undefined8 *)(&DAT_180d61b88 + lVar62) = uVar27;
      *(undefined8 *)(lVar62 + 0x180d61b90) = uVar28;
      (&DAT_180d61b98)[lVar62] = uVar7;
      *(undefined8 *)(&DAT_180d61b99 + lVar62) = uVar29;
      *(undefined8 *)(lVar62 + 0x180d61ba1) = uVar30;
      *(undefined8 *)(&DAT_180d61ba9 + lVar62) = uVar31;
      *(undefined8 *)(lVar62 + 0x180d61bb1) = uVar32;
      *(undefined8 *)(&DAT_180d61bb9 + lVar62) = uVar33;
      *(undefined8 *)(lVar62 + 0x180d61bc1) = uVar34;
      *(undefined8 *)(&DAT_180d61bc9 + lVar62) = uVar35;
      *(undefined8 *)(lVar62 + 0x180d61bd1) = uVar36;
      *(undefined8 *)(&DAT_180d61bd9 + lVar62) = uVar37;
      *(undefined8 *)(lVar62 + 0x180d61be1) = uVar38;
      *(undefined8 *)(&DAT_180d61be9 + lVar62) = uVar39;
      *(undefined8 *)(lVar62 + 0x180d61bf1) = uVar40;
      *(undefined8 *)(&DAT_180d61bf9 + lVar62) = uVar41;
      *(undefined8 *)(lVar62 + 0x180d61c01) = uVar42;
      *(undefined8 *)(&DAT_180d61c09 + lVar62) = uVar43;
      *(undefined8 *)(lVar62 + 0x180d61c11) = uVar44;
      (&DAT_180d61c19)[lVar62] = uVar8;
      *(undefined8 *)(&DAT_180d61c1a + lVar62) = uVar45;
      *(undefined8 *)(lVar62 + 0x180d61c22) = uVar46;
      *(undefined8 *)(&DAT_180d61c2a + lVar62) = uVar47;
      *(undefined8 *)(lVar62 + 0x180d61c32) = uVar48;
      *(undefined8 *)(&DAT_180d61c3a + lVar62) = uVar49;
      *(undefined8 *)(lVar62 + 0x180d61c42) = uVar50;
      *(undefined8 *)(&DAT_180d61c4a + lVar62) = uVar51;
      *(undefined8 *)(lVar62 + 0x180d61c52) = uVar52;
      *(undefined8 *)(&DAT_180d61c5a + lVar62) = uVar53;
      *(undefined8 *)(lVar62 + 0x180d61c62) = uVar54;
      local_58 = (undefined4)uVar57;
      uStack_54 = (undefined4)((ulonglong)uVar57 >> 0x20);
      uStack_50 = (undefined4)uVar58;
      uStack_4c = (undefined4)((ulonglong)uVar58 >> 0x20);
      *(undefined8 *)(&DAT_180d61c6a + lVar62) = uVar55;
      *(undefined8 *)(lVar62 + 0x180d61c72) = uVar56;
      *(undefined4 *)(&DAT_180d61c7a + lVar62) = local_58;
      *(undefined4 *)(lVar62 + 0x180d61c7e) = uStack_54;
      *(undefined4 *)(lVar62 + 0x180d61c82) = uStack_50;
      *(undefined4 *)(lVar62 + 0x180d61c86) = uStack_4c;
      *(undefined8 *)(&DAT_180d61c8a + lVar62) = uVar59;
      *(undefined8 *)(lVar62 + 0x180d61c92) = uVar60;
      (&DAT_180d61c9a)[lVar62] = uVar9;
      goto LAB_1809d6ba9;
    }
  }
  plVar65 = (longlong *)0x0;
LAB_1809d6ba9:
  FUN_1809d6d70();
  return plVar65;
}




/* FUN_1809d6bf0 @ 0x1809d6bf0 */

void FUN_1809d6bf0(longlong param_1)

{
  LPCWSTR lpFileName;
  byte bVar1;
  int iVar2;
  HANDLE hObject;
  void *_ArgList;
  uintptr_t uVar3;
  longlong lVar4;
  
  bVar1 = 0;
  do {
    if (*(char *)((ulonglong)bVar1 + 0x29 + param_1) != '\0') break;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 6);
  if (bVar1 != 6) {
    lVar4 = 0x180d74ce1;
    do {
      if (*(longlong *)(lVar4 + 7) != 0) {
        bVar1 = 0;
        do {
          if (*(char *)(lVar4 + (ulonglong)bVar1) != *(char *)((ulonglong)bVar1 + 0x29 + param_1))
          break;
          bVar1 = bVar1 + 1;
        } while (bVar1 < 6);
      }
      if (bVar1 == 6) {
        lpFileName = *(LPCWSTR *)(lVar4 + 7);
        hObject = CreateFileW(lpFileName,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
        if (hObject != (HANDLE)0xffffffffffffffff) {
          _ArgList = (void *)FUN_1809d6740(param_1,lpFileName,hObject);
          if (_ArgList == (void *)0x0) {
            return;
          }
          if (DAT_180d63cd3 != '\0') {
            uVar3 = _beginthread(FUN_1809d3d60,0,_ArgList);
            *(uintptr_t *)((longlong)_ArgList + 0x18) = uVar3;
            if (uVar3 != 0xffffffffffffffff) {
              FUN_1809d25c0(uVar3);
              return;
            }
          }
                    /* WARNING: Could not recover jumptable at 0x0001809d6d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          CloseHandle(hObject);
          return;
        }
        break;
      }
      lVar4 = lVar4 + 0x10;
    } while (lVar4 < 0x180d74d21);
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    FUN_1809d0630(*(undefined4 *)(param_1 + 8));
  }
  iVar2 = FUN_1809d6d40();
  if (iVar2 == 0) {
    FUN_1809d1df0(param_1);
    FUN_1809d6d70();
  }
  return;
}




/* FUN_1809d6d40 @ 0x1809d6d40 */

undefined8 FUN_1809d6d40(void)

{
  if (DAT_180d752a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d752d0);
    return 0;
  }
  return 0x80010002;
}




/* FUN_1809d6d70 @ 0x1809d6d70 */

void FUN_1809d6d70(void)

{
  if (DAT_180d752a0 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001809d6d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d752d0);
    return;
  }
  return;
}




/* FUN_1809d6d90 @ 0x1809d6d90 */

undefined8 FUN_1809d6d90(void)

{
  if (DAT_180d752a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d752a8);
    return 0;
  }
  return 0x80010002;
}




/* FUN_1809d6dc0 @ 0x1809d6dc0 */

void FUN_1809d6dc0(void)

{
  if (DAT_180d752a0 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001809d6dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d752a8);
    return;
  }
  return;
}




/* FUN_1809d6de0 @ 0x1809d6de0 */

void FUN_1809d6de0(void)

{
  if (DAT_180d752a0 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180d752a8);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_180d752d0);
  }
  DAT_180d752a0 = 1;
  return;
}




/* FUN_1809d6e20 @ 0x1809d6e20 */

uint FUN_1809d6e20(byte param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(&DAT_180a6bac0 + (ulonglong)(byte)~param_1 * 4) ^ 0xffffff;
  for (param_3 = param_3 + -4; 0 < param_3; param_3 = param_3 + -1) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar2 = *(uint *)(&DAT_180a6bac0 + (ulonglong)(byte)(bVar1 ^ (byte)uVar2) * 4) ^ uVar2 >> 8;
  }
  return ~uVar2;
}




/* FUN_1809d6e80 @ 0x1809d6e80 */

undefined4 FUN_1809d6e80(byte param_1,byte *param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  
  param_3 = param_3 + -4;
  puVar1 = (uint *)(param_2 + param_3);
  uVar3 = *(uint *)(&DAT_180a6bac0 + (ulonglong)(byte)~param_1 * 4) ^ 0xffffff;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar3 = *(uint *)(&DAT_180a6bac0 + (ulonglong)(byte)(bVar2 ^ (byte)uVar3) * 4) ^ uVar3 >> 8;
  }
  return CONCAT31((int3)(~uVar3 >> 8),*puVar1 != ~uVar3);
}




/* FUN_1809d6ee0 @ 0x1809d6ee0 */

float * FUN_1809d6ee0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_1[3];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = param_3[1];
  fVar6 = param_1[2];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  *param_2 = (fVar4 * fVar8 + fVar1 * fVar2 + fVar3 * fVar7) - fVar6 * fVar5;
  param_2[1] = (fVar3 * fVar8 + fVar5 * fVar2 + fVar6 * fVar1) - fVar7 * fVar4;
  param_2[3] = ((fVar8 * fVar2 - fVar4 * fVar1) - fVar5 * fVar3) - fVar6 * fVar7;
  param_2[2] = (fVar6 * fVar8 + fVar7 * fVar2 + fVar5 * fVar4) - fVar3 * fVar1;
  return param_2;
}




/* FUN_1809d7020 @ 0x1809d7020 */

undefined8 FUN_1809d7020(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1809d0eb0(param_1,0);
  if (lVar1 != 0) {
    *param_2 = *(undefined4 *)(lVar1 + 100);
    return 0;
  }
  return 0x8001002d;
}




/* FUN_1809d7050 @ 0x1809d7050 */

void FUN_1809d7050(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 1) = 0x3f800000;
  *param_1 = 0;
  return;
}




/* FUN_1809d7060 @ 0x1809d7060 */

void FUN_1809d7060(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}




/* FUN_1809d7070 @ 0x1809d7070 */

void FUN_1809d7070(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x3f800000;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}




/* FUN_1809d7080 @ 0x1809d7080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809d7080(float *param_1,float *param_2,float param_3)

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
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_a8 [160];
  
  fVar4 = param_2[1];
  fVar3 = *param_2;
  fVar7 = param_2[2];
  fVar2 = sqrtf(fVar3 * fVar3 + fVar4 * fVar4 + fVar7 * fVar7);
  fVar10 = DAT_180b26e1c;
  if ((float)(double)CONCAT44((uint)((ulonglong)(double)(fVar2 - DAT_180b26e1c) >> 0x20) &
                              DAT_180b28960._4_4_,
                              SUB84((double)(fVar2 - DAT_180b26e1c),0) & (uint)DAT_180b28960) <
      DAT_180b26a14) {
    fVar2 = *param_1;
    fVar9 = param_1[3];
    fVar11 = param_1[1];
    fVar13 = param_1[2];
    fVar8 = (fVar11 * fVar7 + fVar9 * fVar3) - fVar13 * fVar4;
    fVar6 = (fVar13 * fVar3 + fVar9 * fVar4) - fVar2 * fVar7;
    fVar5 = (fVar9 * fVar7 + fVar2 * fVar4) - fVar11 * fVar3;
    fVar4 = fVar11 * fVar4 + fVar2 * fVar3 + fVar13 * fVar7;
    fVar12 = ((fVar2 * fVar4 + fVar9 * fVar8) - fVar13 * fVar6) + fVar11 * fVar5;
    fVar7 = ((fVar9 * fVar6 + fVar11 * fVar4) - fVar2 * fVar5) + fVar13 * fVar8;
    fVar9 = ((fVar13 * fVar4 + fVar9 * fVar5) - fVar11 * fVar8) + fVar2 * fVar6;
    fVar4 = sqrtf(fVar12 * fVar12 + fVar7 * fVar7 + fVar9 * fVar9);
    fVar10 = fVar10 / fVar4;
    fVar2 = fVar12 * fVar10 * 0.0;
    fVar3 = fVar10 * fVar7 * 0.0;
    fVar13 = fVar12 * fVar10 - fVar3;
    fVar3 = fVar3 - fVar10 * fVar9;
    fVar11 = fVar10 * fVar9 * 0.0;
    fVar9 = fVar11 - fVar2;
    fVar4 = sqrtf(fVar3 * fVar3 + fVar9 * fVar9 + fVar13 * fVar13);
    if (DAT_180b26924 < fVar4) {
      fVar10 = atan2f(fVar4,fVar2 + fVar10 * fVar7 + fVar11);
      fVar7 = DAT_180b2704c;
      if (param_3 / _DAT_180b26918 <= DAT_180b2704c) {
        fVar7 = param_3 / _DAT_180b26918;
      }
      fVar7 = fVar10 * fVar7 * DAT_180b269b0 * DAT_180b26c6c;
      local_b4 = sinf(fVar7);
      local_b4 = local_b4 / fVar4;
      local_b8 = fVar3 * local_b4;
      local_b0 = local_b4 * fVar13;
      local_b4 = local_b4 * fVar9;
      local_ac = cosf(fVar7);
      pfVar1 = (float *)FUN_1809d6ee0(&local_b8,local_a8,param_1);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
      param_1[3] = pfVar1[3];
    }
  }
  return;
}




/* FUN_1809d73f0 @ 0x1809d73f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809d73f0(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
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
  undefined1 auStack_118 [32];
  float *local_f8;
  float *local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  uVar1 = *(uint *)(param_1 + 0x144);
  if (((*(byte *)(param_1 + 100) & 1) != 0) && (9 < uVar1)) {
    local_f0 = &local_d8;
    local_f8 = &local_c8;
    iVar4 = FUN_1809d7fa0(param_1 + 0xa0,*(undefined2 *)(param_3 + 0x1e),
                          *(undefined2 *)(param_3 + 0x20),*(undefined2 *)(param_3 + 0x22));
    if (iVar4 != 0) {
      *(float *)(param_1 + 0x6c) = local_c8;
      *(float *)(param_1 + 0x74) = local_c0;
      *(float *)(param_1 + 0x70) = local_c4;
    }
  }
  uVar5 = *(uint *)(param_3 + 0x18);
  *(uint *)(param_2 + 0x50) = uVar5;
  *(undefined1 *)(param_2 + 0x6c) = *(undefined1 *)(param_3 + 0x1c);
  if (uVar1 < 10) {
    *(undefined8 *)(param_2 + 100) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x54) = 0;
    *(undefined8 *)(param_2 + 0x5c) = 0;
    *(undefined8 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
    *(undefined8 *)(param_2 + 0x70) = 0;
    *(undefined4 *)(param_2 + 0x78) = 0;
    *(undefined4 *)(param_2 + 0x7c) = 0x3f800000;
  }
  else {
    fVar13 = ((float)(int)*(short *)(param_3 + 0x24) - *(float *)(param_1 + 0x84)) *
             *(float *)(param_1 + 0x90);
    fVar14 = ((float)(int)*(short *)(param_3 + 0x26) - *(float *)(param_1 + 0x88)) *
             *(float *)(param_1 + 0x94);
    fVar15 = ((float)(int)*(short *)(param_3 + 0x28) - *(float *)(param_1 + 0x8c)) *
             *(float *)(param_1 + 0x98);
    fVar11 = ((float)(int)*(short *)(param_3 + 0x1e) - *(float *)(param_1 + 0x6c)) *
             *(float *)(param_1 + 0x78);
    fVar12 = ((float)(int)*(short *)(param_3 + 0x20) - *(float *)(param_1 + 0x70)) *
             *(float *)(param_1 + 0x7c);
    fVar10 = ((float)(int)*(short *)(param_3 + 0x22) - *(float *)(param_1 + 0x74)) *
             *(float *)(param_1 + 0x80);
    *(float *)(param_2 + 0x60) = fVar13;
    *(float *)(param_2 + 100) = fVar14;
    *(float *)(param_2 + 0x68) = fVar15;
    if ((*(byte *)(param_1 + 100) & 2) != 0) {
      if ((DAT_180b275e8 <= fVar11) && (fVar11 <= DAT_180b26960)) {
        fVar11 = 0.0;
      }
      if ((DAT_180b275e8 <= fVar12) && (fVar12 <= DAT_180b26960)) {
        fVar12 = 0.0;
      }
      if ((DAT_180b275e8 <= fVar10) && (fVar10 <= DAT_180b26960)) {
        fVar10 = 0.0;
      }
    }
    *(float *)(param_2 + 0x54) = fVar11;
    *(float *)(param_2 + 0x58) = fVar12;
    *(float *)(param_2 + 0x5c) = fVar10;
    lVar2 = *(longlong *)(param_1 + 0x160);
    if (lVar2 != 0) {
      if (uVar5 < *(uint *)(lVar2 + 0x50)) {
        cVar3 = FUN_1809d0f10(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
        uVar5 = *(int *)(param_2 + 0x50) - *(int *)(lVar2 + 0x50);
        if (cVar3 == '\0') {
          uVar5 = uVar5 + 0x10000;
        }
      }
      else {
        uVar5 = uVar5 - *(uint *)(lVar2 + 0x50);
      }
      local_e8 = (float)uVar5 * *(float *)(param_1 + 0x9c) * DAT_180b267e8;
      fVar16 = *(float *)(param_1 + 0x140) * DAT_180b26c6c;
      fVar8 = *(float *)(param_1 + 0x138) * DAT_180b26c6c;
      fVar7 = *(float *)(param_1 + 0x134) * DAT_180b26c6c;
      fVar9 = *(float *)(param_1 + 0x13c) * DAT_180b26c6c;
      fVar6 = ((fVar16 * fVar11 + fVar7 * _DAT_180b26730 + fVar8 * fVar10) - fVar9 * fVar12) *
              local_e8 + *(float *)(param_1 + 0x134);
      local_e0 = ((fVar16 * fVar12 + fVar8 * 0.0 + fVar9 * fVar11) - fVar7 * fVar10) * local_e8 +
                 *(float *)(param_1 + 0x138);
      local_dc = ((fVar16 * fVar10 + fVar9 * 0.0 + fVar7 * fVar12) - fVar8 * fVar11) * local_e8 +
                 *(float *)(param_1 + 0x13c);
      fVar10 = (((fVar16 * 0.0 - fVar7 * fVar11) - fVar8 * fVar12) - fVar9 * fVar10) * local_e8 +
               *(float *)(param_1 + 0x140);
      local_e4 = fVar6;
      local_cc = sqrtf(fVar6 * fVar6 + local_e0 * local_e0 + local_dc * local_dc + fVar10 * fVar10);
      local_cc = DAT_180b26e1c / local_cc;
      local_d8 = fVar6 * local_cc;
      local_d4 = local_e0 * local_cc;
      local_d0 = local_dc * local_cc;
      local_cc = fVar10 * local_cc;
      if ((*(byte *)(param_1 + 100) & 4) != 0) {
        local_c8 = fVar13;
        local_c4 = fVar14;
        local_c0 = fVar15;
        FUN_1809d7080(&local_d8,&local_c8,local_e8);
      }
      *(float *)(param_1 + 0x134) = local_d8;
      *(float *)(param_1 + 0x140) = local_cc;
      *(float *)(param_1 + 0x138) = local_d4;
      *(float *)(param_1 + 0x13c) = local_d0;
      *(float *)(param_2 + 0x70) = local_d8;
      *(float *)(param_2 + 0x7c) = local_cc;
      *(float *)(param_2 + 0x74) = local_d4;
      *(float *)(param_2 + 0x78) = local_d0;
    }
  }
  if (uVar1 < 10) {
    *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 1;
  }
  return;
}




/* FUN_1809d7950 @ 0x1809d7950 */

undefined8 FUN_1809d7950(longlong param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  float fVar14;
  char cVar15;
  undefined8 uVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  iVar13 = *(int *)(param_1 + 0x1c);
  fVar25 = (float)(int)*param_2;
  fVar26 = (float)(int)param_2[1];
  sVar1 = param_2[3];
  fVar27 = (float)(int)param_2[2];
  sVar2 = param_2[4];
  sVar3 = param_2[5];
  sVar4 = param_2[6];
  sVar5 = param_2[7];
  sVar6 = param_2[8];
  cVar15 = FUN_1809d0f70(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),iVar13);
  fVar19 = DAT_180a6bec0;
  if ((cVar15 == '\0') || (iVar13 != 0x11)) {
    fVar19 = (float)(int)param_2[9];
    fVar18 = (float)(int)param_2[10];
  }
  else {
    param_2[9] = 0x21c;
    param_2[10] = 0x21c;
    fVar18 = fVar19;
  }
  fVar14 = DAT_180b26c6c;
  sVar7 = param_2[0xb];
  sVar8 = param_2[0xc];
  sVar9 = param_2[0xd];
  sVar10 = param_2[0xe];
  sVar11 = param_2[0xf];
  sVar12 = param_2[0x10];
  uVar22 = (uint)DAT_180b28960;
  uVar23 = (uint)((ulonglong)DAT_180b28960 >> 0x20);
  fVar24 = (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar1 - fVar25) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar1 - fVar25),0) & uVar22) +
           (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar2 - fVar25) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar2 - fVar25),0) & uVar22);
  fVar20 = (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar3 - fVar26) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar3 - fVar26),0) & uVar22) +
           (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar4 - fVar26) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar4 - fVar26),0) & uVar22);
  fVar21 = (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar5 - fVar27) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar5 - fVar27),0) & uVar22) +
           (float)(double)CONCAT44((uint)((ulonglong)(double)((float)(int)sVar6 - fVar27) >> 0x20) &
                                   uVar23,SUB84((double)((float)(int)sVar6 - fVar27),0) & uVar22);
  if (((fVar24 == 0.0) || (fVar20 == 0.0)) || (fVar21 == 0.0)) {
    uVar16 = 0x80010002;
  }
  else {
    fVar21 = fVar21 * DAT_180b26c6c;
    fVar19 = (fVar18 + fVar19) * DAT_180b26c6c * DAT_180b26960;
    fVar20 = fVar20 * DAT_180b26c6c;
    fVar24 = fVar24 * DAT_180b26c6c;
    *(float *)(param_1 + 0x6c) = fVar25;
    *(float *)(param_1 + 0x70) = fVar26;
    *(float *)(param_1 + 0x74) = fVar27;
    *(float *)(param_1 + 0x78) = fVar19 / fVar24;
    *(float *)(param_1 + 0x7c) = fVar19 / fVar20;
    *(float *)(param_1 + 0x80) = fVar19 / fVar21;
    dVar17 = (double)(int)sVar7;
    fVar19 = (float)(double)CONCAT44((uint)((ulonglong)dVar17 >> 0x20) & uVar23,
                                     SUB84(dVar17,0) & uVar22) +
             (float)(double)CONCAT44((uint)((ulonglong)(double)(int)sVar8 >> 0x20) & uVar23,
                                     SUB84((double)(int)sVar8,0) & uVar22);
    *(float *)(param_1 + 0x84) = (float)(int)sVar7 - fVar19 * fVar14;
    dVar17 = (double)(int)sVar9;
    fVar27 = (float)(double)CONCAT44((uint)((ulonglong)dVar17 >> 0x20) & uVar23,
                                     SUB84(dVar17,0) & uVar22) +
             (float)(double)CONCAT44((uint)((ulonglong)(double)(int)sVar10 >> 0x20) & uVar23,
                                     SUB84((double)(int)sVar10,0) & uVar22);
    dVar17 = (double)(int)sVar11;
    *(float *)(param_1 + 0x88) = (float)(int)sVar9 - fVar27 * fVar14;
    fVar26 = (float)(double)CONCAT44((uint)((ulonglong)dVar17 >> 0x20) & uVar23,
                                     SUB84(dVar17,0) & uVar22) +
             (float)(double)CONCAT44((uint)((ulonglong)(double)(int)sVar12 >> 0x20) & uVar23,
                                     SUB84((double)(int)sVar12,0) & uVar22);
    fVar19 = DAT_180b2704c / fVar19;
    fVar25 = DAT_180b2704c / fVar26;
    *(float *)(param_1 + 0x94) = DAT_180b2704c / fVar27;
    *(float *)(param_1 + 0x8c) = (float)(int)sVar11 - fVar26 * fVar14;
    *(float *)(param_1 + 0x90) = fVar19;
    *(float *)(param_1 + 0x98) = fVar25;
    cVar15 = FUN_1809d0f10(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (cVar15 == '\0') {
      if (iVar13 < 0x13) {
        *(undefined4 *)(param_1 + 0x9c) = 0x40e33333;
      }
      else {
        *(undefined4 *)(param_1 + 0x9c) = 0x40aaaaab;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x9c) = 0x3eaaaaab;
    }
    *(undefined1 *)(param_1 + 0x68) = 1;
    uVar16 = 0;
  }
  return uVar16;
}




/* FUN_1809d7d20 @ 0x1809d7d20 */

void FUN_1809d7d20(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  
  uVar2 = DAT_180b28980;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar3 = *param_2;
  if (fVar1 <= fVar3) {
    fVar3 = fVar3 - fVar1;
  }
  else {
    fVar3 = (float)((uint)(fVar1 - fVar3) ^ DAT_180b28980);
  }
  *param_3 = fVar3;
  fVar1 = *(float *)(param_1 + 0x14);
  fVar3 = param_2[1];
  if (fVar1 <= fVar3) {
    fVar3 = fVar3 - fVar1;
  }
  else {
    fVar3 = (float)((uint)(fVar1 - fVar3) ^ uVar2);
  }
  param_3[1] = fVar3;
  fVar1 = *(float *)(param_1 + 0x18);
  fVar3 = param_2[2];
  if (fVar3 < fVar1) {
    param_3[2] = (float)((uint)(fVar1 - fVar3) ^ uVar2);
    return;
  }
  param_3[2] = fVar3 - fVar1;
  return;
}




/* FUN_1809d7da0 @ 0x1809d7da0 */

void FUN_1809d7da0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    memset(param_1 + 1,0,0x90);
    *param_1 = 0;
  }
  return;
}




/* FUN_1809d7dd0 @ 0x1809d7dd0 */

void FUN_1809d7dd0(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar5 = DAT_180b28950;
  fVar7 = DAT_180b271e0;
  if ((param_2[6] != 0) && (param_2[7] != 0)) {
    param_1[7] = 3;
    param_1[4] = (float)(int)*param_2;
    param_1[5] = (float)(int)param_2[1];
    param_1[6] = (float)(int)param_2[2];
    fVar9 = (float)((uint)(float)((int)param_2[3] - (int)*param_2) & uVar5) / (float)(int)param_2[6]
    ;
    param_1[1] = fVar9;
    fVar8 = (float)((uint)(float)((int)param_2[4] - (int)param_2[1]) & uVar5) /
            (float)(int)param_2[6];
    param_1[2] = fVar8;
    sVar1 = param_2[2];
    sVar2 = param_2[5];
    sVar3 = param_2[6];
    param_1[0x1a] = 0x3f800000;
    param_1[0xe] = 0x40400000;
    *(undefined2 *)(param_1 + 0x24) = 0xfa;
    fVar6 = (float)((uint)(float)((int)sVar2 - (int)sVar1) & uVar5) / (float)(int)sVar3;
    param_1[0x14] = fVar9 * fVar7;
    fVar4 = DAT_180b26c6c;
    param_1[0x16] = fVar6 * fVar7;
    param_1[0x15] = fVar8 * fVar7;
    param_1[8] = fVar9 * fVar4;
    param_1[10] = fVar6 * fVar4;
    param_1[9] = fVar8 * fVar4;
    param_1[3] = fVar6;
    param_1[0x18] = fVar8 * fVar8 + fVar8 * fVar8;
    param_1[0x17] = fVar9 * fVar9 + fVar9 * fVar9;
    fVar7 = DAT_180b270fc;
    fVar9 = fVar9 * DAT_180b270fc;
    *param_1 = 1;
    fVar8 = fVar8 * fVar7;
    fVar7 = fVar6 * fVar7;
    fVar9 = fVar9 * fVar9;
    fVar8 = fVar8 * fVar8;
    fVar7 = fVar7 * fVar7;
    param_1[0x19] = fVar6 * fVar6 + fVar6 * fVar6;
    param_1[0xb] = fVar9 + fVar9;
    param_1[0xc] = fVar8 + fVar8;
    param_1[0xd] = fVar7 + fVar7;
  }
  return;
}




/* FUN_1809d7fa0 @ 0x1809d7fa0 */

int FUN_1809d7fa0(int *param_1,short param_2,short param_3,short param_4,float *param_5,
                 undefined8 param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar6 = 0;
  if (*param_1 == 0) {
    return 0;
  }
  *(short *)((longlong)param_1 + 0x92) = *(short *)((longlong)param_1 + 0x92) + 1;
  iVar4 = (int)param_2;
  param_1[0x21] = param_1[0x21] + iVar4;
  iVar8 = (int)param_3;
  param_1[0x22] = param_1[0x22] + iVar8;
  iVar3 = (int)param_4;
  param_1[0x23] = param_1[0x23] + iVar3;
  if (*(short *)((longlong)param_1 + 0x92) == 1) {
    param_1[0x1b] = iVar4;
    param_1[0x1c] = iVar8;
    param_1[0x1d] = iVar3;
    param_1[0x1e] = iVar4;
    param_1[0x1f] = iVar8;
    iVar5 = iVar4;
    iVar9 = iVar8;
    iVar10 = iVar3;
LAB_1809d808a:
    param_1[0x20] = iVar3;
    iVar7 = iVar3;
  }
  else {
    iVar5 = param_1[0x1b];
    if (param_1[0x1b] < iVar4) {
      param_1[0x1b] = iVar4;
      iVar5 = iVar4;
    }
    iVar9 = param_1[0x1e];
    if (iVar4 < param_1[0x1e]) {
      param_1[0x1e] = iVar4;
      iVar9 = iVar4;
    }
    iVar4 = iVar9;
    iVar9 = param_1[0x1c];
    if (param_1[0x1c] < iVar8) {
      param_1[0x1c] = iVar8;
      iVar9 = iVar8;
    }
    iVar10 = param_1[0x1f];
    if (iVar8 < param_1[0x1f]) {
      param_1[0x1f] = iVar8;
      iVar10 = iVar8;
    }
    iVar8 = iVar10;
    iVar10 = param_1[0x1d];
    if (param_1[0x1d] < iVar3) {
      param_1[0x1d] = iVar3;
      iVar10 = iVar3;
    }
    iVar7 = param_1[0x20];
    if (iVar3 < iVar7) goto LAB_1809d808a;
  }
  uVar1 = *(ushort *)(param_1 + 0x24);
  if (*(ushort *)((longlong)param_1 + 0x92) != uVar1) {
    return 0;
  }
  iVar3 = param_1[0x13];
  param_1[0x13] = iVar3 + 1;
  uVar2 = DAT_180b28980;
  fVar12 = (float)uVar1;
  fVar16 = (float)param_1[0x21] / fVar12;
  fVar17 = (float)param_1[0x22] / fVar12;
  fVar12 = (float)param_1[0x23] / fVar12;
  fVar15 = (fVar16 - (float)iVar4) * (fVar16 - (float)iVar4) +
           ((float)iVar5 - fVar16) * ((float)iVar5 - fVar16);
  fVar13 = (fVar17 - (float)iVar8) * (fVar17 - (float)iVar8) +
           ((float)iVar9 - fVar17) * ((float)iVar9 - fVar17);
  uVar11 = 0;
  iVar8 = 1;
  fVar14 = (fVar12 - (float)iVar7) * (fVar12 - (float)iVar7) +
           ((float)iVar10 - fVar12) * ((float)iVar10 - fVar12);
  iVar4 = 0;
  if (((fVar15 < (float)param_1[0x17]) && (iVar4 = 0, fVar13 < (float)param_1[0x18])) &&
     (iVar4 = 0, fVar14 < (float)param_1[0x19])) {
    iVar4 = iVar8;
  }
  if ((iVar4 == 0) || ((*(byte *)(param_1 + 7) & 1) == 0)) {
    if (((fVar15 < (float)param_1[0xb]) &&
        ((fVar13 < (float)param_1[0xc] && (fVar14 < (float)param_1[0xd])))) &&
       ((*(byte *)(param_1 + 7) & 2) != 0)) {
      param_1[0xf] = param_1[0xf] + param_1[0x21];
      param_1[0x10] = param_1[0x10] + param_1[0x22];
      param_1[0x11] = param_1[0x11] + param_1[0x23];
      param_1[0x12] = param_1[0x12] + 1;
    }
    uVar2 = DAT_180b28980;
    if (iVar3 + 1 != 6) goto LAB_1809d834b;
    iVar6 = 0;
    if (3 < (uint)param_1[0x12]) {
      iVar6 = param_1[0x10];
      iVar3 = param_1[0x11];
      fVar17 = (float)(param_1[0x12] * (uint)uVar1);
      fVar13 = (float)param_1[4] - (float)param_1[0xf] / fVar17;
      fVar12 = (float)param_1[8];
      fVar16 = fVar12;
      if ((fVar13 <= fVar12) &&
         (fVar16 = (float)((uint)fVar12 ^ DAT_180b28980),
         (float)((uint)fVar12 ^ DAT_180b28980) <= fVar13)) {
        fVar16 = fVar13;
      }
      *param_5 = (float)param_1[4] - fVar16;
      fVar12 = (float)param_1[9];
      fVar16 = (float)param_1[5] - (float)iVar6 / fVar17;
      if ((fVar16 <= fVar12) && (fVar12 = (float)((uint)fVar12 ^ uVar2), fVar12 <= fVar16)) {
        fVar12 = fVar16;
      }
      param_5[1] = (float)param_1[5] - fVar12;
      fVar16 = (float)param_1[10];
      fVar12 = (float)param_1[6] - (float)iVar3 / fVar17;
      if ((fVar12 <= fVar16) && (fVar16 = (float)((uint)fVar16 ^ uVar2), fVar16 <= fVar12)) {
        fVar16 = fVar12;
      }
      param_5[2] = (float)param_1[6] - fVar16;
      goto LAB_1809d831c;
    }
  }
  else {
    fVar13 = (float)param_1[0x14];
    fVar16 = (float)param_1[4] - fVar16;
    fVar14 = fVar13;
    if ((fVar16 <= fVar13) &&
       (fVar14 = (float)((uint)fVar13 ^ DAT_180b28980),
       (float)((uint)fVar13 ^ DAT_180b28980) <= fVar16)) {
      fVar14 = fVar16;
    }
    *param_5 = (float)param_1[4] - fVar14;
    fVar16 = (float)param_1[0x15];
    fVar17 = (float)param_1[5] - fVar17;
    if ((fVar17 <= fVar16) && (fVar16 = (float)((uint)fVar16 ^ uVar2), fVar16 <= fVar17)) {
      fVar16 = fVar17;
    }
    param_5[1] = (float)param_1[5] - fVar16;
    fVar16 = (float)param_1[0x16];
    fVar12 = (float)param_1[6] - fVar12;
    if ((fVar12 <= fVar16) && (fVar16 = (float)((uint)fVar16 ^ uVar2), fVar16 <= fVar12)) {
      fVar16 = fVar12;
    }
    param_5[2] = (float)param_1[6] - fVar16;
LAB_1809d831c:
    FUN_1809d7d20(fVar16,param_5,param_6);
    param_1[4] = (int)*param_5;
    param_1[5] = (int)param_5[1];
    param_1[6] = (int)param_5[2];
    iVar6 = iVar8;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = (int)uVar11;
LAB_1809d834b:
  *(short *)((longlong)param_1 + 0x92) = (short)uVar11;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return iVar6;
}




/* NVSDK_NGX_Parameter_GetD @ 0x1809d83b0 */

void NVSDK_NGX_Parameter_GetD(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d83b0  11  NVSDK_NGX_Parameter_GetD */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x68);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d83ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetD3d11Resource @ 0x1809d8410 */

void NVSDK_NGX_Parameter_GetD3d11Resource(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8410  12  NVSDK_NGX_Parameter_GetD3d11Resource */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x50);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d845f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetD3d12Resource @ 0x1809d8470 */

void NVSDK_NGX_Parameter_GetD3d12Resource(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8470  13  NVSDK_NGX_Parameter_GetD3d12Resource */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x48);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d84bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetF @ 0x1809d84d0 */

void NVSDK_NGX_Parameter_GetF(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d84d0  14  NVSDK_NGX_Parameter_GetF */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x70);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d851f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetI @ 0x1809d8530 */

void NVSDK_NGX_Parameter_GetI(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8530  15  NVSDK_NGX_Parameter_GetI */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x58);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d857f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetUI @ 0x1809d8590 */

void NVSDK_NGX_Parameter_GetUI(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8590  16  NVSDK_NGX_Parameter_GetUI */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x60);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d85df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetULL @ 0x1809d85f0 */

void NVSDK_NGX_Parameter_GetULL(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d85f0  17  NVSDK_NGX_Parameter_GetULL */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x78);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d863f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_GetVoidPointer @ 0x1809d8650 */

void NVSDK_NGX_Parameter_GetVoidPointer(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8650  18  NVSDK_NGX_Parameter_GetVoidPointer */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x40);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d869f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetD @ 0x1809d86b0 */

void NVSDK_NGX_Parameter_SetD(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d86b0  19  NVSDK_NGX_Parameter_SetD */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x28);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d86fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetD3d11Resource @ 0x1809d8700 */

void NVSDK_NGX_Parameter_SetD3d11Resource(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8700  20  NVSDK_NGX_Parameter_SetD3d11Resource */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x10);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d874f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetD3d12Resource @ 0x1809d8760 */

void NVSDK_NGX_Parameter_SetD3d12Resource(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8760  21  NVSDK_NGX_Parameter_SetD3d12Resource */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 8);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d87af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetF @ 0x1809d87c0 */

void NVSDK_NGX_Parameter_SetF(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d87c0  22  NVSDK_NGX_Parameter_SetF */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x30);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d880d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetI @ 0x1809d8810 */

void NVSDK_NGX_Parameter_SetI(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8810  23  NVSDK_NGX_Parameter_SetI */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x18);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d885f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetUI @ 0x1809d8870 */

void NVSDK_NGX_Parameter_SetUI(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8870  24  NVSDK_NGX_Parameter_SetUI */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x20);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d88bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetULL @ 0x1809d88d0 */

void NVSDK_NGX_Parameter_SetULL(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d88d0  25  NVSDK_NGX_Parameter_SetULL */
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38);
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d891f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* NVSDK_NGX_Parameter_SetVoidPointer @ 0x1809d8930 */

void NVSDK_NGX_Parameter_SetVoidPointer(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* 0x9d8930  26  NVSDK_NGX_Parameter_SetVoidPointer */
  UNRECOVERED_JUMPTABLE = *(code **)*param_1;
  (*(code *)PTR__guard_check_icall_180a2a4e0)(UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0001809d897e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  return;
}




/* FUN_1809d8990 @ 0x1809d8990 */

void FUN_1809d8990(code *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5)

{
  code *pcVar1;
  longlong *plVar2;
  
  pcVar1 = (code *)0x0;
  plVar2 = (longlong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x40);
  if (param_5 != 0) {
    pcVar1 = FUN_1809d8be0;
  }
  *plVar2 = param_5;
  (*(code *)PTR__guard_check_icall_180a2a4e0)(param_1);
  (*param_1)(param_2,param_3,param_4,pcVar1);
  *plVar2 = 0;
  return;
}




/* ngx_get_luid_from_d3d11_device @ 0x1809d8a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int ngx_get_luid_from_d3d11_device(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  longlong *local_168;
  longlong *local_160;
  undefined1 local_158 [296];
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  pcVar1 = *(code **)*param_1;
  (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
  iVar3 = (*pcVar1)(param_1,&DAT_180ae4b58,&local_168);
  plVar2 = local_168;
  if (iVar3 < 0) {
    FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_d3d11_lib.cpp"
                  ,0x3c,"GetLUIDFromD3D11Device","error: unable to query DXGI Device");
  }
  else {
    pcVar1 = *(code **)(*local_168 + 0x38);
    (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
    iVar3 = (*pcVar1)(plVar2,&local_160);
    plVar2 = local_160;
    if (iVar3 < 0) {
      pcVar1 = *(code **)(*local_168 + 0x10);
      (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
      (*pcVar1)(local_168);
      FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_d3d11_lib.cpp"
                    ,0x45,"GetLUIDFromD3D11Device","error: unable to get DXGI adapter");
    }
    else {
      pcVar1 = *(code **)(*local_160 + 0x40);
      (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
      iVar3 = (*pcVar1)(plVar2,local_158);
      if (iVar3 < 0) {
        pcVar1 = *(code **)(*local_160 + 0x10);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
        (*pcVar1)(local_160);
        pcVar1 = *(code **)(*local_168 + 0x10);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
        (*pcVar1)(local_168);
        FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_d3d11_lib.cpp"
                      ,0x4f,"GetLUIDFromD3D11Device",
                      "error: unable to get descriptor for DXGI Adapter");
      }
      else {
        *param_2 = local_30;
        pcVar1 = *(code **)(*local_160 + 0x10);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
        (*pcVar1)(local_160);
        pcVar1 = *(code **)(*local_168 + 0x10);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
        (*pcVar1)(local_168);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}




/* FUN_1809d8be0 @ 0x1809d8be0 */

void FUN_1809d8be0(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x40);
  if (pcVar1 != (code *)0x0) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(pcVar1);
    (*pcVar1)(param_1,param_2);
  }
  return;
}




/* NVSDK_NGX_D3D11_AllocateParameters @ 0x1809d8c40 */

undefined8 NVSDK_NGX_D3D11_AllocateParameters(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d8c40  1  NVSDK_NGX_D3D11_AllocateParameters */
  UNRECOVERED_JUMPTABLE = DAT_180d75340;
  if (DAT_180d75300 == 0) {
    return 0xbad00007;
  }
  if (DAT_180d75340 == (code *)0x0) {
    return 0xbad0000c;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75340);
                    /* WARNING: Could not recover jumptable at 0x0001809d8c98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}




/* NVSDK_NGX_D3D11_CreateFeature @ 0x1809d8ca0 */

undefined8
NVSDK_NGX_D3D11_CreateFeature
          (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  
                    /* 0x9d8ca0  2  NVSDK_NGX_D3D11_CreateFeature */
  pcVar1 = DAT_180d75328;
  if (DAT_180d75328 == (code *)0x0) {
    uVar2 = 0xbad00007;
  }
  else {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75328);
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}




/* NVSDK_NGX_D3D11_DestroyParameters @ 0x1809d8d10 */

undefined8 NVSDK_NGX_D3D11_DestroyParameters(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d8d10  3  NVSDK_NGX_D3D11_DestroyParameters */
  UNRECOVERED_JUMPTABLE = DAT_180d75350;
  if (DAT_180d75300 == 0) {
    return 0xbad00007;
  }
  if (DAT_180d75350 == (code *)0x0) {
    return 0xbad0000c;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75350);
                    /* WARNING: Could not recover jumptable at 0x0001809d8d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}




/* NVSDK_NGX_D3D11_EvaluateFeature @ 0x1809d8d70 */

undefined8
NVSDK_NGX_D3D11_EvaluateFeature
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  
                    /* 0x9d8d70  4  NVSDK_NGX_D3D11_EvaluateFeature */
  pcVar1 = DAT_180d75330;
  if (DAT_180d75330 == (code *)0x0) {
    uVar2 = 0xbad00007;
  }
  else {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75330);
    uVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}




/* NVSDK_NGX_D3D11_EvaluateFeature_C @ 0x1809d8de0 */

undefined8
NVSDK_NGX_D3D11_EvaluateFeature_C
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
                    /* 0x9d8de0  5  NVSDK_NGX_D3D11_EvaluateFeature_C */
  if (DAT_180d75330 == 0) {
    return 0xbad00007;
  }
  uVar1 = FUN_1809d8990(DAT_180d75330,param_1,param_2,param_3,param_4);
  return uVar1;
}




/* NVSDK_NGX_D3D11_GetCapabilityParameters @ 0x1809d8e20 */

undefined8 NVSDK_NGX_D3D11_GetCapabilityParameters(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d8e20  6  NVSDK_NGX_D3D11_GetCapabilityParameters */
  UNRECOVERED_JUMPTABLE = DAT_180d75348;
  if (DAT_180d75300 == 0) {
    return 0xbad00007;
  }
  if (DAT_180d75348 == (code *)0x0) {
    return 0xbad0000c;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75348);
                    /* WARNING: Could not recover jumptable at 0x0001809d8e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}




/* NVSDK_NGX_D3D11_GetParameters @ 0x1809d8e80 */

undefined8 NVSDK_NGX_D3D11_GetParameters(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d8e80  7  NVSDK_NGX_D3D11_GetParameters */
  UNRECOVERED_JUMPTABLE = DAT_180d75320;
  if (DAT_180d75320 == (code *)0x0) {
    return 0xbad00007;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75320);
                    /* WARNING: Could not recover jumptable at 0x0001809d8ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}




/* NVSDK_NGX_D3D11_GetScratchBufferSize @ 0x1809d8ed0 */

undefined8
NVSDK_NGX_D3D11_GetScratchBufferSize(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
                    /* 0x9d8ed0  8  NVSDK_NGX_D3D11_GetScratchBufferSize */
  pcVar1 = DAT_180d75318;
  if (DAT_180d75318 == (code *)0x0) {
    uVar2 = 0xbad00007;
  }
  else {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75318);
    uVar2 = (*pcVar1)(param_1,param_2,param_3);
  }
  return uVar2;
}




/* ngx_d3d11_init_bindings @ 0x1809d8f30 */

INT_PTR ngx_d3d11_init_bindings(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4,
                     uint param_5)

{
  FARPROC pFVar1;
  FARPROC pFVar2;
  char cVar3;
  int iVar4;
  INT_PTR IVar5;
  HMODULE hModule;
  undefined2 local_a8 [4];
  undefined8 local_a0;
  longlong local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  cVar3 = FUN_1809dc030(param_2);
  if (cVar3 != '\0') {
    memset(&local_80,0,0x58);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    DAT_180d75300 = (FARPROC)0x0;
    DAT_180d75308 = (FARPROC)0x0;
    DAT_180d75310 = (FARPROC)0x0;
    DAT_180d75318 = (FARPROC)0x0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    DAT_180d75320 = (FARPROC)0x0;
    DAT_180d75328 = (FARPROC)0x0;
    DAT_180d75330 = (FARPROC)0x0;
    DAT_180d75338 = (FARPROC)0x0;
    uStack_38 = 0;
    local_30 = 0;
    DAT_180d75340 = (FARPROC)0x0;
    DAT_180d75348 = (FARPROC)0x0;
    DAT_180d75350 = (FARPROC)0x0;
    iVar4 = ngx_get_luid_from_d3d11_device(param_3,&local_a0);
    if (iVar4 < 0) {
      IVar5 = 0xbad00002;
    }
    else {
      hModule = (HMODULE)ngx_load_core_library(local_a0);
      if (hModule != (HMODULE)0x0) {
        DAT_180d75300 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_Init");
        DAT_180d75308 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_Init_Ext");
        DAT_180d75310 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_Shutdown");
        DAT_180d75320 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_GetParameters");
        DAT_180d75318 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_GetScratchBufferSize");
        DAT_180d75328 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_CreateFeature");
        DAT_180d75330 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_EvaluateFeature");
        DAT_180d75338 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_ReleaseFeature");
        DAT_180d75340 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_AllocateParameters");
        DAT_180d75348 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_GetCapabilityParameters");
        DAT_180d75350 = GetProcAddress(hModule,"NVSDK_NGX_D3D11_DestroyParameters");
      }
      pFVar2 = DAT_180d75308;
      pFVar1 = DAT_180d75300;
      if (((((DAT_180d75300 == (FARPROC)0x0) || (DAT_180d75310 == (FARPROC)0x0)) ||
           (DAT_180d75320 == (FARPROC)0x0)) ||
          ((DAT_180d75318 == (FARPROC)0x0 || (DAT_180d75328 == (FARPROC)0x0)))) ||
         ((DAT_180d75330 == (FARPROC)0x0 || (DAT_180d75338 == (FARPROC)0x0)))) {
        IVar5 = 0xbad00001;
      }
      else if (DAT_180d75308 == (FARPROC)0x0) {
        if (((param_4 == (longlong *)0x0) || (*param_4 == 0)) || ((int)param_4[1] == 0)) {
          (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75300);
          IVar5 = (*pFVar1)(param_1,param_2,param_3,(ulonglong)param_5);
        }
        else {
          IVar5 = 0xbad0000c;
        }
      }
      else {
        local_a8[0] = 0;
        if (param_4 == (longlong *)0x0) {
          local_98 = 0;
          uStack_90 = 0;
        }
        else {
          local_98 = *param_4;
          uStack_90 = (undefined4)param_4[1];
          uStack_8c = *(undefined4 *)((longlong)param_4 + 0xc);
        }
        local_88 = local_a8;
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75308);
        IVar5 = (*pFVar2)(param_1,param_2,param_3,(ulonglong)param_5,&local_98);
      }
    }
    return IVar5;
  }
  return 0xbad0000f;
}




/* NVSDK_NGX_D3D11_ReleaseFeature @ 0x1809d9250 */

undefined8 NVSDK_NGX_D3D11_ReleaseFeature(undefined8 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d9250  9  NVSDK_NGX_D3D11_ReleaseFeature */
  UNRECOVERED_JUMPTABLE = DAT_180d75338;
  if (DAT_180d75338 == (code *)0x0) {
    return 0xbad00007;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75338);
                    /* WARNING: Could not recover jumptable at 0x0001809d9292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1);
  return uVar1;
}




/* NVSDK_NGX_D3D11_Shutdown @ 0x1809d92a0 */

undefined8 NVSDK_NGX_D3D11_Shutdown(void)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
                    /* 0x9d92a0  10  NVSDK_NGX_D3D11_Shutdown */
  _guard_check_icall();
  UNRECOVERED_JUMPTABLE = DAT_180d75310;
  if (DAT_180d75310 == (code *)0x0) {
    return 0xbad00007;
  }
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75310);
                    /* WARNING: Could not recover jumptable at 0x0001809d92d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}




/* FUN_1809d92e0 @ 0x1809d92e0 */

LPWSTR FUN_1809d92e0(longlong param_1)

{
  int iVar1;
  UINT UVar2;
  LPWSTR lpBuffer;
  LPWSTR pWVar3;
  longlong lVar4;
  LPWSTR pWVar5;
  
  pWVar5 = (LPWSTR)0x0;
  lpBuffer = pWVar5;
  if (param_1 != 0) {
    UVar2 = GetSystemDirectoryW((LPWSTR)0x0,0);
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(param_1 + lVar4 * 2) != 0);
    lpBuffer = LocalAlloc(0x40,(lVar4 + (ulonglong)(UVar2 + 1)) * 2);
    if (lpBuffer != (LPWSTR)0x0) {
      UVar2 = GetSystemDirectoryW(lpBuffer,UVar2);
      if (lpBuffer[UVar2 - 1] != L'\\') {
        lpBuffer[UVar2] = L'\\';
        UVar2 = UVar2 + 1;
      }
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(param_1 + lVar4 * 2) != 0);
      if (lVar4 != 0) {
        do {
          lVar4 = (longlong)pWVar5 * 2;
          iVar1 = (int)pWVar5;
          pWVar5 = (LPWSTR)(ulonglong)(iVar1 + 1);
          lpBuffer[iVar1 + UVar2] = *(WCHAR *)(param_1 + lVar4);
          pWVar3 = (LPWSTR)0xffffffffffffffff;
          do {
            pWVar3 = (LPWSTR)((longlong)pWVar3 + 1);
          } while (*(short *)(param_1 + (longlong)pWVar3 * 2) != 0);
        } while (pWVar5 < pWVar3);
      }
    }
  }
  return lpBuffer;
}




/* ngx_oid_signing_time_check @ 0x1809d93c0 */

bool ngx_oid_signing_time_check(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_res8 [2];
  ulonglong uVar5;
  
  uVar5 = 0;
  local_res8[0] = 8;
  if (*(int *)(param_1 + 0x68) != 0) {
    do {
      iVar3 = lstrcmpA(*(LPCSTR *)(*(longlong *)(param_1 + 0x70) + uVar5 * 0x18),
                       "1.2.840.113549.1.9.5");
      pcVar2 = DAT_180d753f8;
      if (iVar3 == 0) {
        puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 0x70) + 0x10 + uVar5 * 0x18);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f8);
        iVar3 = (*pcVar2)(0x10001,"1.2.840.113549.1.9.5",*(undefined8 *)(puVar1 + 2),*puVar1,0,0,
                          param_2,local_res8);
        return iVar3 == 1;
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)(param_1 + 0x68));
  }
  return false;
}




/* FUN_1809d9490 @ 0x1809d9490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1809d9490(int *param_1)

{
  void *_Buf1;
  int iVar1;
  undefined1 auStack_368 [32];
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined2 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined2 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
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
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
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
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  local_348 = 0xa018230;
  local_344 = 0x1018202;
  local_340 = 0xb123d300;
  local_33c = 0x3d4cbcb;
  local_338 = 0x9ef012c8;
  local_334 = 0xac0b9d0a;
  local_330 = 0xb85828f8;
  local_32c = 0x8689b316;
  local_328 = 0xcd865298;
  local_324 = 0xa283d35b;
  local_320 = 0x1c2e53f7;
  local_31c = 0x677d3d00;
  local_318 = 0x38699cb;
  local_314 = 0x8aa0b0bd;
  local_310 = 0x7f4e922d;
  local_30c = 0x34fbd129;
  local_308 = 0x169683e9;
  local_304 = 0x54dc4193;
  local_300 = 0x513e6203;
  local_2fc = 0xe5ae6f0a;
  local_2f8 = 0x608bf6e8;
  local_2f4 = 0x41db24f6;
  local_2f0 = 0xc920ef8e;
  local_2ec = 0x26028dec;
  local_2e8 = 0xa02fc9d1;
  local_2e4 = 0x7dd8d9be;
  local_2e0 = 0x1f59e138;
  local_2dc = 0x8417c037;
  local_2d8 = 0xcbb34076;
  local_2d4 = 0x5ae1765a;
  local_2d0 = 0xa9a5388c;
  local_2cc = 0xbb4c73;
  local_2c8 = 0x7fd18592;
  local_2c4 = 0x194d744e;
  local_2c0 = 0x62623963;
  local_2bc = 0x869c3b8;
  local_2b8 = 0xfe23f767;
  local_2b4 = 0x369eab04;
  local_2b0 = 0xc83a75c9;
  local_2ac = 0xcb8d743;
  local_2a8 = 0x12792560;
  local_2a4 = 0x7993053e;
  local_2a0 = 0x415d5645;
  local_29c = 0x194362f3;
  local_298 = 0x44ec5ac1;
  local_294 = 0x95d2d222;
  local_290 = 0x415cf75d;
  local_28c = 0x399dbf5;
  local_288 = 0xc3a4898b;
  local_284 = 0xa88dad93;
  local_280 = 0xf03aa90f;
  local_27c = 0x81eed7a3;
  local_278 = 0x254b80e7;
  local_274 = 0xfa8e7d53;
  local_270 = 0xfc26493d;
  local_26c = 0x734c31dd;
  local_268 = 0x89b7cc2d;
  local_264 = 0x14e8b1b7;
  local_260 = 0x793d6cd;
  local_25c = 0xf9b701f9;
  local_258 = 0x922fb435;
  local_254 = 0xd0b39af5;
  local_250 = 0xbf088d38;
  local_24c = 0x65a5b022;
  local_248 = 0x122a9082;
  local_244 = 0x1148a155;
  local_240 = 0x10302ff;
  local_23c = 0x100;
  local_238 = 0xa018230;
  local_234 = 0x1018202;
  local_230 = 0xc0d4a600;
  local_22c = 0x653517cf;
  local_228 = 0xda84138e;
  local_224 = 0x6ea2e4fa;
  local_220 = 0x14e0e785;
  local_21c = 0xec186298;
  local_218 = 0x55ad9f27;
  local_214 = 0x1a119bf7;
  local_210 = 0xce43be2b;
  local_20c = 0x78426753;
  local_208 = 0x7bd7a3b7;
  local_204 = 0x79d6c574;
  local_200 = 0x7d5c7f88;
  local_1fc = 0xaa74da7b;
  local_1f8 = 0x9301a697;
  local_1f4 = 0xf759a060;
  local_1f0 = 0xf94b4f05;
  local_1ec = 0xff9bfdec;
  local_1e8 = 0x99c1c4e7;
  local_1e4 = 0x6029f170;
  local_1e0 = 0xd286e20e;
  local_1dc = 0xb3527f60;
  local_1d8 = 0xe9b10217;
  local_1d4 = 0x1b867189;
  local_1d0 = 0xd3eff5b9;
  local_1cc = 0xe508a395;
  local_1c8 = 0x1ad71162;
  local_1c4 = 0x528ea274;
  local_1c0 = 0x3244c97b;
  local_1bc = 0xb5b9fe99;
  local_1b8 = 0x37257e6f;
  local_1b4 = 0x54584119;
  local_1b0 = 0xa53ef505;
  local_1ac = 0x8f2b8f1b;
  local_1a8 = 0x1e80ebe6;
  local_1a4 = 0x89dc86;
  local_1a0 = 0xd229ad23;
  local_19c = 0xbf254c4a;
  local_198 = 0x249e18f7;
  local_194 = 0x36bdcf78;
  local_190 = 0x24765811;
  local_18c = 0x13576df;
  local_188 = 0x1a7b34c2;
  local_184 = 0x57c64660;
  local_180 = 0x154f2823;
  local_17c = 0x1eb836e7;
  local_178 = 0xbf8ae57a;
  local_174 = 0x909ac811;
  local_170 = 0xf70ad138;
  local_16c = 0x4fa85d1;
  local_168 = 0x81d3b2af;
  local_164 = 0xe35b9199;
  local_160 = 0xa51562e8;
  local_15c = 0x6bfcc3d0;
  local_158 = 0x8a4f40c6;
  local_154 = 0x570bf4da;
  local_150 = 0x48902144;
  local_14c = 0x35bb55a1;
  local_148 = 0x738be375;
  local_144 = 0xbf7dfa29;
  local_140 = 0x46f0b989;
  local_13c = 0xf6abfbcd;
  local_138 = 0x76bf5c1;
  local_134 = 0x174776bb;
  local_130 = 0x10302e7;
  local_12c = 0x100;
  local_128 = 0xa018230;
  local_124 = 0x1018202;
  local_120 = 0x6a3faf00;
  local_11c = 0xb65c3bae;
  local_118 = 0x1afe292c;
  local_114 = 0xfe66503b;
  local_110 = 0x78d01bf7;
  local_10c = 0xf85930b9;
  local_108 = 0x7aa800b8;
  local_104 = 0x86c53d67;
  local_100 = 0xb010d906;
  local_fc = 0xaa4f6be6;
  local_f8 = 0x69e88da9;
  local_f4 = 0x88b1cd60;
  local_f0 = 0xc52d19cc;
  local_ec = 0x37d8519c;
  local_e8 = 0x6ad741b6;
  local_e4 = 0x6a5cf079;
  local_e0 = 0xefa2fb4e;
  local_dc = 0x3238d0b2;
  local_d8 = 0x3e5a9d3;
  local_d4 = 0xd2ec2beb;
  local_d0 = 0x6f1f17f0;
  local_cc = 0xdae2e1ae;
  local_c8 = 0x42b5105c;
  local_c4 = 0xb4dbe63;
  local_c0 = 0xb8c17208;
  local_bc = 0x461a1abb;
  local_b8 = 0xdce7d021;
  local_b4 = 0x89f63685;
  local_b0 = 0x83cc9d2a;
  local_ac = 0xfd8a6759;
  local_a8 = 0xd24e5315;
  local_a4 = 0x70233a8c;
  local_a0 = 0x39631e5d;
  local_9c = 0x5454776a;
  local_98 = 0x245a6c66;
  local_94 = 0xd018dd7c;
  local_90 = 0x5a7ca6c0;
  local_8c = 0xb9a3e7de;
  local_88 = 0x6dad414d;
  local_84 = 0x822a5f76;
  local_80 = 0x3c0a6f1c;
  local_7c = 0xd40e4b1b;
  local_78 = 0x8caf5193;
  local_74 = 0x6c9e1a04;
  local_70 = 0xb0943481;
  local_6c = 0x64a1f020;
  local_68 = 0x66a73a5a;
  local_64 = 0x2e4a66f6;
  local_60 = 0x2685def1;
  local_5c = 0x9124a954;
  local_58 = 0xbf1ea53f;
  local_54 = 0x1c9c9d44;
  local_50 = 0x2c16f828;
  local_4c = 0xc3f3318c;
  local_48 = 0x7b9e7179;
  local_44 = 0xe96bee9;
  local_40 = 0x2365556a;
  local_3c = 0xea71d154;
  local_38 = 0xb2425171;
  local_34 = 0x91f088cc;
  local_30 = 0xc6c89e28;
  local_2c = 0x8524fdab;
  local_28 = 0x5846a44b;
  local_24 = 0xd0c3d5ae;
  local_20 = 0x10302d5;
  local_1c = 0x100;
  if ((*param_1 == 0x10e) && (param_1[4] == 0)) {
    _Buf1 = *(void **)(param_1 + 2);
    iVar1 = memcmp(_Buf1,&local_348,0x10e);
    if (((iVar1 == 0) || (iVar1 = memcmp(_Buf1,&local_238,0x10e), iVar1 == 0)) ||
       (iVar1 = memcmp(_Buf1,&local_128,0x10e), iVar1 == 0)) {
      local_18 = 1;
    }
    else {
      local_18 = 0;
    }
  }
  else {
    local_18 = local_18 & 0xffffffffffffff00;
  }
  return local_18;
}




/* ngx_verify_nvidia_cert_names @ 0x1809d9c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 ngx_verify_nvidia_cert_names(undefined8 param_1)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *_Str1;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  char *_Str2;
  undefined1 auStack_c8 [32];
  char *local_a8;
  uint local_a0;
  char *local_98 [6];
  char *local_68 [4];
  char *local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  pcVar3 = DAT_180d753f0;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_68[0] = "NVIDIA Subordinate CA";
  _Str2 = "NVIDIA Corporation PE Sign v2016";
  pcVar7 = (char *)0x0;
  local_98[0] = "NVIDIA Corporation PE Sign v2016";
  local_40 = 0;
  local_68[1] = "VeriSign Class 3 Code Signing 2010 CA";
  pcVar8 = "NVIDIA Subordinate CA 2016 v2";
  local_98[5] = "NVIDIA Subordinate CA 2016 v2";
  local_68[2] = "Symantec Class 3 SHA256 Code Signing CA - G2";
  local_68[3] = "NVIDIA Subordinate CA 2018-Prod-Sha1";
  uVar10 = 0;
  local_48 = "NVIDIA Subordinate CA 2018-Prod-Sha2";
  local_98[1] = "NVIDIA Corporation";
  local_98[2] = "NVIDIA Corporation-PE-Prod-Sha1";
  local_98[3] = "NVIDIA Corporation-PE-Prod-Sha2";
  local_98[4] = (char *)0x0;
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f0);
  local_a0 = 0;
  local_a8 = (char *)0x0;
  uVar4 = (*pcVar3)(param_1,4,1,0);
  _Str1 = pcVar7;
  if ((uVar4 != 0) &&
     (_Str1 = LocalAlloc(0x40,(ulonglong)uVar4), pcVar3 = DAT_180d753f0, _Str1 != (char *)0x0)) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f0);
    local_a8 = _Str1;
    local_a0 = uVar4;
    iVar5 = (*pcVar3)(param_1,4,1);
    pcVar9 = pcVar7;
    if (iVar5 != 0) {
      do {
        pcVar6 = _Str1;
        do {
          cVar1 = *pcVar6;
          cVar2 = pcVar6[(longlong)pcVar8 - (longlong)_Str1];
          if (cVar1 != cVar2) break;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          LocalFree(_Str1);
          pcVar3 = DAT_180d753f0;
          _Str1 = (char *)0x0;
          (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f0);
          local_a0 = 0;
          local_a8 = (char *)0x0;
          uVar4 = (*pcVar3)(param_1,4,0);
          if ((uVar4 == 0) ||
             (_Str1 = LocalAlloc(0x40,(ulonglong)uVar4), pcVar3 = DAT_180d753f0,
             _Str1 == (char *)0x0)) goto LAB_1809d9d33;
          (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f0);
          local_a8 = _Str1;
          local_a0 = uVar4;
          iVar5 = (*pcVar3)(param_1,4,0);
          if (iVar5 == 0) goto LAB_1809d9d33;
          goto LAB_1809d9e54;
        }
        pcVar9 = (char *)(ulonglong)((int)pcVar9 + 1);
        pcVar8 = local_98[(longlong)(pcVar9 + 5)];
      } while (pcVar8 != (char *)0x0);
      goto LAB_1809d9e75;
    }
  }
LAB_1809d9d33:
  GetLastError();
  goto LAB_1809d9e75;
  while( true ) {
    pcVar7 = (char *)(ulonglong)((int)pcVar7 + 1);
    _Str2 = local_98[(longlong)pcVar7];
    if (_Str2 == (char *)0x0) break;
LAB_1809d9e54:
    iVar5 = _stricmp(_Str1,_Str2);
    if (iVar5 == 0) {
      uVar10 = 1;
      break;
    }
  }
LAB_1809d9e75:
  LocalFree(_Str1);
  return uVar10;
}




/* FUN_1809d9ec0 @ 0x1809d9ec0 */

HMODULE FUN_1809d9ec0(longlong param_1,uint param_2)

{
  LPCWSTR lpLibFileName;
  HMODULE pHVar1;
  
  pHVar1 = (HMODULE)0x0;
  lpLibFileName = (LPCWSTR)FUN_1809d92e0();
  if ((param_1 == 0) || (lpLibFileName != (LPCWSTR)0x0)) {
    pHVar1 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,param_2 & 0xffffe0f7);
  }
  LocalFree(lpLibFileName);
  return pHVar1;
}




/* GetProcAddress @ 0x1809d9f30 */

FARPROC __stdcall GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809d9f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}




/* ngx_get_path_from_registry @ 0x1809d9f40 */

LSTATUS ngx_get_path_from_registry(LPCWSTR param_1,LPCWSTR param_2,LPBYTE param_3)

{
  LSTATUS LVar1;
  DWORD local_res20 [2];
  HKEY local_18 [2];
  
  FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                ,0x18,"NGXGetPathFromRegistry","Trying registry key %ls in %ls",param_2,param_1);
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,param_1,0,0x20019,local_18);
  if (LVar1 == 0) {
    local_res20[0] = 0x104;
    LVar1 = RegQueryValueExW(local_18[0],param_2,(LPDWORD)0x0,(LPDWORD)0x0,param_3,local_res20);
    if (LVar1 == 0) {
      FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                    ,0x1f,"NGXGetPathFromRegistry","Found registry key %ls in %ls",param_2,param_1);
    }
    RegCloseKey(local_18[0]);
  }
  return LVar1;
}




/* ngx_get_path_using_query_adapter_info @ 0x1809da020 */

ulonglong ngx_get_path_using_query_adapter_info(undefined8 param_1,wchar_t *param_2)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  FARPROC pFVar3;
  FARPROC pFVar4;
  INT_PTR IVar5;
  ulonglong uVar6;
  void *_Memory;
  undefined4 *_Dst;
  ulonglong uVar7;
  uint uVar8;
  int iStackX_c;
  undefined4 local_res18 [2];
  ulonglong local_68;
  void *local_60;
  int local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 local_48;
  
  FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                ,0x29,"NGXGetPathUsingQAI","Checking for path to NGX using QueryAdapterInfo");
  hModule = LoadLibraryW(L"gdi32.dll");
  if (hModule == (HMODULE)0x0) {
    return 0x8000ffff;
  }
  pFVar2 = GetProcAddress(hModule,"D3DKMTEnumAdapters2");
  pFVar3 = GetProcAddress(hModule,"D3DKMTCloseAdapter");
  pFVar4 = GetProcAddress(hModule,"D3DKMTQueryAdapterInfo");
  if (((pFVar2 == (FARPROC)0x0) || (pFVar3 == (FARPROC)0x0)) || (pFVar4 == (FARPROC)0x0)) {
    uVar6 = 0x8000ffff;
  }
  else {
    uVar7 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    (*(code *)PTR__guard_check_icall_180a2a4e0)(pFVar2);
    IVar5 = (*pFVar2)(&local_68);
    if ((int)(uint)IVar5 < 0) {
      uVar6 = (ulonglong)((uint)IVar5 | 0x10000000);
    }
    else if ((uint)local_68 == 0) {
      uVar6 = 0x8000ffff;
    }
    else {
      _Memory = malloc((local_68 & 0xffffffff) * 0x14);
      if (_Memory == (void *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        local_60 = _Memory;
        (*(code *)PTR__guard_check_icall_180a2a4e0)(pFVar2);
        IVar5 = (*pFVar2)(&local_68);
        if ((int)(uint)IVar5 < 0) {
          uVar6 = (ulonglong)((uint)IVar5 | 0x10000000);
        }
        else {
          if ((uint)local_68 != 0) {
            iStackX_c = (int)((ulonglong)param_1 >> 0x20);
            uVar6 = uVar7;
            do {
              if ((*(int *)((longlong)_Memory + uVar6 * 0x14 + 8) == iStackX_c) &&
                 (*(int *)((longlong)_Memory + uVar6 * 0x14 + 4) == (int)param_1)) {
                iVar1 = *(int *)((longlong)_Memory + uVar6 * 0x14);
                if (iVar1 != 0) {
                  _Dst = malloc(0x430);
                  if (_Dst == (undefined4 *)0x0) {
                    FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                                  ,0x8b,"NGXGetPathUsingQAI",
                                  "error: out of memory... unable to query adapter info");
                    uVar6 = 0x80004005;
                  }
                  else {
                    memset(_Dst,0,0x430);
                    _Dst[1] = _Dst[1] & 0xfffffffe;
                    *_Dst = 0;
                    _Dst[0x84] = 1;
                    wcscpy_s((wchar_t *)(_Dst + 2),0x104,L"NGXCore\\NGXPath");
                    _local_58 = CONCAT44(0x30,iVar1);
                    local_48 = 0x430;
                    local_50 = _Dst;
                    (*(code *)PTR__guard_check_icall_180a2a4e0)(pFVar4);
                    IVar5 = (*pFVar4)(&local_58);
                    if (((int)IVar5 < 0) || (_Dst[0x87] != 0)) {
                      uVar6 = 0x80004005;
                      free(_Dst);
                    }
                    else {
                      wcscpy_s(param_2,0x104,(wchar_t *)(_Dst + 0x88));
                      FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                                    ,0x7f,"NGXGetPathUsingQAI",
                                    "Path to driverStore found using QAI: %ls",param_2);
                      free(_Dst);
                      uVar6 = uVar7;
                    }
                  }
                  goto LAB_1809da1f1;
                }
                break;
              }
              uVar8 = (int)uVar6 + 1;
              uVar6 = (ulonglong)uVar8;
            } while (uVar8 < (uint)local_68);
          }
          FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                        ,0x91,"NGXGetPathUsingQAI","error: no matching adapter found");
          uVar6 = 0x80070057;
LAB_1809da1f1:
          if ((uint)local_68 != 0) {
            do {
              local_res18[0] = *(undefined4 *)((longlong)_Memory + uVar7 * 0x14);
              (*(code *)PTR__guard_check_icall_180a2a4e0)(pFVar3);
              (*pFVar3)(local_res18);
              uVar8 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar8;
            } while (uVar8 < (uint)local_68);
          }
          free(_Memory);
          FreeLibrary(hModule);
        }
      }
    }
  }
  return uVar6;
}




/* ngx_load_core_library @ 0x1809da370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong ngx_load_core_library(undefined8 param_1)

{
  DWORD DVar1;
  int iVar2;
  wchar_t *pwVar3;
  longlong lVar4;
  undefined1 auStack_258 [32];
  WCHAR *local_238;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  DVar1 = GetModuleFileNameW((HMODULE)0x0,local_228,0x104);
  if (DVar1 == 0) {
    FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                  ,0xb5,"NGXLoadCoreLibrary","warning: unable to find filename for the application")
    ;
  }
  else {
    pwVar3 = wcsrchr(local_228,L'\\');
    if (pwVar3 != (wchar_t *)0x0) {
      *pwVar3 = L'\0';
    }
    wcscat_s(local_228,0x104,L"\\nvngx.dll");
    lVar4 = ngx_load_signed_library_ex_w(local_228,0,1);
    if (lVar4 != 0) {
      local_238 = local_228;
      FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                    ,0xe7,"NGXLoadLibrary","Loaded NGXCore from path (%ls)");
      return lVar4;
    }
  }
  lVar4 = 0;
  FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                ,0xbb,"NGXLoadCoreLibrary","NGXCore not found next to the application");
  iVar2 = ngx_get_path_using_query_adapter_info(param_1,local_228);
  if (((iVar2 < 0) &&
      (iVar2 = ngx_get_path_from_registry(L"System\\CurrentControlSet\\Services\\nvlddmkm\\NGXCore",L"NGXPath",
                             local_228), iVar2 != 0)) &&
     (iVar2 = ngx_get_path_from_registry(L"SOFTWARE\\NVIDIA Corporation\\Global\\NGXCore",L"FullPath",local_228),
     iVar2 != 0)) {
    local_238 = (WCHAR *)CONCAT44(local_238._4_4_,iVar2);
    FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                  ,0xd6,"NGXLoadCoreLibrary",
                  "error: failed to locate NGX core path via registry key - error %ld");
  }
  else {
    wcscat_s(local_228,0x104,L"\\nvngx.dll");
    lVar4 = ngx_load_signed_library_ex_w(local_228,0,1);
    if (lVar4 == 0) {
      local_238 = local_228;
      FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                    ,0xd1,"NGXLoadCoreLibrary","error: failed to load %ls");
    }
    else {
      local_238 = local_228;
      FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\api\\nvsdk_ngx_lib_windows.cpp"
                    ,0xe7,"NGXLoadLibrary","Loaded NGXCore from path (%ls)");
    }
  }
  return lVar4;
}




/* ngx_verify_pe_signature @ 0x1809da580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8 ngx_verify_pe_signature(LPCWSTR param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  FARPROC pFVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  LPCWSTR lpLibFileName;
  HMODULE pHVar8;
  INT_PTR IVar9;
  short *psVar10;
  undefined8 uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ulonglong uVar16;
  HMODULE pHVar17;
  longlong lVar18;
  HMODULE pHVar19;
  ushort *puVar20;
  undefined1 auStack_228 [32];
  undefined8 *local_208;
  undefined8 local_200;
  uint *local_1f8;
  uint *local_1f0;
  uint local_1e8 [4];
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  ushort local_1c0 [4];
  wchar_t local_1b8 [2];
  short sStack_1b4;
  short sStack_1b2;
  wchar_t wStack_1b0;
  short sStack_1ae;
  short sStack_1ac;
  short sStack_1aa;
  wchar_t local_1a8;
  short sStack_1a6;
  undefined4 uStack_1a4;
  short local_198 [40];
  short local_148 [128];
  ulonglong local_48;
  
  cVar2 = DAT_180d75378;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  _local_1b8 = u_0x00000000_180a6c7f8._0_8_;
  _wStack_1b0 = u_0x00000000_180a6c7f8._8_8_;
  _local_1a8 = u_0x00000000_180a6c7f8._16_8_;
  OutputDebugStringW(L"*** WARNING - PE SIGNATURE VERIFICATION FAILED !!!\n*** Filename: ");
  OutputDebugStringW(param_1);
  OutputDebugStringW(L"\n*** Error: ");
  sVar4 = 0x37;
  uVar15 = (ushort)(param_2 >> 0x10);
  if (uVar15 >> 0xc < 10) {
    sVar4 = 0x30;
  }
  uVar12 = (byte)(param_2 >> 0x18) & 0xf;
  sVar5 = 0x37;
  if (uVar12 < 10) {
    sVar5 = 0x30;
  }
  uVar13 = uVar15 >> 4 & 0xf;
  _local_1b8 = CONCAT26(sVar5 + uVar12,CONCAT24(sVar4 + (uVar15 >> 0xc),local_1b8));
  sVar4 = 0x37;
  if (uVar13 < 10) {
    sVar4 = 0x30;
  }
  sVar5 = 0x37;
  if ((uVar15 & 0xf) < 10) {
    sVar5 = 0x30;
  }
  uVar12 = (ushort)(param_2 >> 0xc) & 0xf;
  sVar6 = 0x37;
  if (uVar12 < 10) {
    sVar6 = 0x30;
  }
  uVar14 = (ushort)(param_2 >> 8) & 0xf;
  sVar7 = 0x37;
  if (uVar14 < 10) {
    sVar7 = 0x30;
  }
  _wStack_1b0 = CONCAT26(sVar7 + uVar14,
                         CONCAT24(sVar6 + uVar12,CONCAT22(sVar5 + (uVar15 & 0xf),sVar4 + uVar13)));
  sVar4 = 0x37;
  uVar15 = (ushort)(param_2 >> 4) & 0xf;
  if (uVar15 < 10) {
    sVar4 = 0x30;
  }
  uVar12 = (ushort)param_2 & 0xf;
  sVar5 = 0x37;
  if (uVar12 < 10) {
    sVar5 = 0x30;
  }
  _local_1a8 = CONCAT22(sVar5 + uVar12,sVar4 + uVar15);
  OutputDebugStringW(local_1b8);
  if (cVar2 == '\0') {
    if (DAT_180cfa360 == '\0') {
LAB_1809daa72:
      if (DAT_180d75378 != '\0') goto LAB_1809daa2c;
      SetLastError(param_2);
    }
    else {
      pHVar19 = (HMODULE)0x0;
      local_1c0[0] = 0x100;
      local_1c0[1] = 0x200;
      local_1c0[2] = 0;
      local_1d0 = 0x41fcc608;
      local_1cc = 0x4def8496;
      local_1c8 = 0x9b7d3eb4;
      local_1c4 = 0xffa675d6;
      DAT_180cfa360 = '\0';
      if (DAT_180d75408 == (HMODULE)0x0) {
        lpLibFileName = (LPCWSTR)FUN_1809d92e0(L"Advapi32.dll");
        pHVar8 = pHVar19;
        if (lpLibFileName != (LPCWSTR)0x0) {
          pHVar8 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
        }
        LocalFree(lpLibFileName);
        DAT_180d75408 = pHVar8;
        if (pHVar8 == (HMODULE)0x0) goto LAB_1809daa84;
      }
      if ((((DAT_180d75410 != (FARPROC)0x0) ||
           (DAT_180d75410 = GetProcAddress(DAT_180d75408,"RegOpenKeyExW"),
           DAT_180d75410 != (FARPROC)0x0)) &&
          ((DAT_180d75418 != (FARPROC)0x0 ||
           (DAT_180d75418 = GetProcAddress(DAT_180d75408,"RegEnumValueW"),
           DAT_180d75418 != (FARPROC)0x0)))) &&
         ((DAT_180d75428 != (FARPROC)0x0 ||
          (DAT_180d75428 = GetProcAddress(DAT_180d75408,"RegCloseKey"),
          DAT_180d75428 != (FARPROC)0x0)))) {
        if ((DAT_180d75450 == (HMODULE)0x0) &&
           (DAT_180d75450 = (HMODULE)FUN_1809d9ec0(L"Ole32.dll",0), DAT_180d75450 != (HMODULE)0x0))
        {
          DAT_180d75458 = GetProcAddress(DAT_180d75450,"StringFromGUID2");
        }
        pFVar3 = DAT_180d75458;
        if (DAT_180d75458 != (FARPROC)0x0) {
          local_198[0] = 0;
          local_198[1] = 0;
          local_198[2] = 0;
          local_198[3] = 0;
          local_198[4] = 0;
          local_198[5] = 0;
          local_198[6] = 0;
          local_198[7] = 0;
          local_198[8] = 0;
          local_198[9] = 0;
          local_198[10] = 0;
          local_198[0xb] = 0;
          local_198[0xc] = 0;
          local_198[0xd] = 0;
          local_198[0xe] = 0;
          local_198[0xf] = 0;
          local_198[0x10] = 0;
          local_198[0x11] = 0;
          local_198[0x12] = 0;
          local_198[0x13] = 0;
          local_198[0x14] = 0;
          local_198[0x15] = 0;
          local_198[0x16] = 0;
          local_198[0x17] = 0;
          local_198[0x18] = 0;
          local_198[0x19] = 0;
          local_198[0x1a] = 0;
          local_198[0x1b] = 0;
          local_198[0x1c] = 0;
          local_198[0x1d] = 0;
          local_198[0x1e] = 0;
          local_198[0x1f] = 0;
          local_198[0x20] = 0;
          local_198[0x21] = 0;
          local_198[0x22] = 0;
          local_198[0x23] = 0;
          local_198[0x24] = 0;
          local_198[0x25] = 0;
          local_198[0x26] = 0;
          (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75458);
          IVar9 = (*pFVar3)(&local_1d0,local_198,0x27);
          if ((int)IVar9 == 0x27) {
            puVar20 = local_1c0;
            bVar1 = false;
            do {
              pFVar3 = DAT_180d75410;
              uVar15 = *puVar20;
              if (uVar15 == 0) {
                if (!bVar1) goto LAB_1809daa72;
                break;
              }
              local_1d8 = 0;
              (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75410);
              local_208 = &local_1d8;
              IVar9 = (*pFVar3)(0xffffffff80000002,L"SOFTWARE\\NVIDIA Corporation\\Global",0,
                                (ulonglong)(uVar15 | 0x20019));
              pHVar8 = pHVar19;
              pHVar17 = pHVar19;
              if ((int)IVar9 == 0) {
                do {
                  while( true ) {
                    local_1e8[0] = 0x80;
                    local_1e8[1] = 4;
                    memset(local_148,0,0x100);
                    pFVar3 = DAT_180d75418;
                    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75418);
                    local_1f0 = local_1e8 + 1;
                    local_1f8 = local_1e8 + 2;
                    local_200 = 0;
                    local_208 = (undefined8 *)0x0;
                    IVar9 = (*pFVar3)(local_1d8,pHVar17,local_148,local_1e8);
                    pFVar3 = DAT_180d75428;
                    pHVar17 = (HMODULE)(ulonglong)((int)pHVar17 + 1);
                    if ((int)IVar9 != 0) break;
                    uVar16 = 0xffffffffffffffff;
                    do {
                      uVar16 = uVar16 + 1;
                    } while (local_198[uVar16] != 0);
                    if (uVar16 == local_1e8[0]) {
                      psVar10 = local_198;
                      lVar18 = (longlong)local_148 - (longlong)psVar10;
                      do {
                        sVar4 = *psVar10;
                        sVar5 = *(short *)((longlong)psVar10 + lVar18);
                        if (sVar4 != sVar5) break;
                        psVar10 = psVar10 + 1;
                      } while (sVar5 != 0);
                      if (sVar4 == sVar5) {
                        pHVar8 = (HMODULE)(ulonglong)((uint)pHVar8 | (uint)(local_1e8[2] != 0));
                      }
                    }
                  }
                } while ((int)IVar9 != 0x103);
                (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75428);
                (*pFVar3)(local_1d8);
                DAT_180d75378 = (uint)pHVar8 != 0;
                bVar1 = (bool)DAT_180d75378;
              }
              puVar20 = puVar20 + 1;
            } while (!bVar1);
            goto LAB_1809daa2c;
          }
        }
      }
    }
LAB_1809daa84:
    uVar11 = 0;
  }
  else {
LAB_1809daa2c:
    OutputDebugStringW(L"*** Signature override detected...\n");
    SetLastError(0);
    uVar11 = 1;
  }
  return uVar11;
}




/* ngx_parse_version_string @ 0x1809daa90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong ngx_parse_version_string(byte *param_1,uint param_2,char param_3)

{
  uint uVar1;
  longlong lVar2;
  byte *_Src;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined1 auStack_58 [32];
  longlong local_38;
  short local_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  local_38 = 0x9010df78648862a;
  local_30 = 0x110;
  do {
    uVar5 = 0;
    do {
      do {
        while( true ) {
          while( true ) {
            if (param_2 <= (uint)uVar5) {
              return 0;
            }
            uVar6 = 2;
            pbVar10 = param_1 + uVar5;
            bVar8 = pbVar10[1];
            uVar4 = (uint)bVar8;
            if ((char)bVar8 < '\0') {
              uVar3 = bVar8 & 0x7f;
              uVar4 = 0;
              uVar7 = uVar6;
              if ((bVar8 & 0x7f) != 0) {
                do {
                  uVar3 = uVar3 - 1;
                  uVar6 = (ulonglong)((int)uVar7 + 1);
                  uVar4 = uVar4 << 8 | (uint)pbVar10[uVar7];
                  uVar7 = uVar6;
                } while (0 < (int)uVar3);
              }
            }
            _Src = pbVar10 + uVar6;
            uVar3 = (uint)uVar5 + uVar4 + (int)uVar6;
            uVar5 = (ulonglong)uVar3;
            if ((*pbVar10 & 0x20) == 0) break;
            lVar2 = ngx_parse_version_string(_Src,uVar4,param_3);
            if (lVar2 != 0) {
              return lVar2;
            }
          }
          bVar8 = *pbVar10 & 0x1f;
          if (param_3 == '\0') break;
          if (bVar8 == 0x18) {
            local_38 = 0;
            sscanf((char *)_Src,"%llu%*[.Z]",&local_38);
            return local_38;
          }
        }
      } while ((((bVar8 != 6) || (uVar4 != 0xb)) || (*(longlong *)_Src != local_38)) ||
              ((*(short *)(_Src + 8) != local_30 || (_Src[10] != 4))));
      uVar5 = 2;
      pbVar10 = param_1 + uVar3;
      bVar8 = pbVar10[1];
      uVar4 = (uint)bVar8;
      bVar9 = *pbVar10;
      if ((char)bVar8 < '\0') {
        uVar1 = bVar8 & 0x7f;
        uVar4 = 0;
        uVar6 = uVar5;
        if ((bVar8 & 0x7f) != 0) {
          do {
            uVar1 = uVar1 - 1;
            uVar5 = (ulonglong)((int)uVar6 + 1);
            uVar4 = uVar4 << 8 | (uint)pbVar10[uVar6];
            uVar6 = uVar5;
          } while (0 < (int)uVar1);
        }
      }
      pbVar10 = pbVar10 + uVar5;
      uVar5 = (ulonglong)(uVar3 + uVar4 + (int)uVar5);
      if ((bVar9 & 0x20) != 0) {
        bVar8 = pbVar10[1];
        uVar4 = (uint)bVar8;
        uVar6 = 2;
        bVar9 = *pbVar10;
        if ((char)bVar8 < '\0') {
          uVar3 = bVar8 & 0x7f;
          uVar4 = 0;
          uVar7 = uVar6;
          if ((bVar8 & 0x7f) != 0) {
            do {
              uVar3 = uVar3 - 1;
              uVar6 = (ulonglong)((int)uVar7 + 1);
              uVar4 = uVar4 << 8 | (uint)pbVar10[uVar7];
              uVar7 = uVar6;
            } while (0 < (int)uVar3);
          }
        }
        pbVar10 = pbVar10 + uVar6;
      }
    } while (bVar9 != 4);
    param_3 = '\x01';
    param_1 = pbVar10;
    param_2 = uVar4;
  } while( true );
}




/* FUN_1809dac70 @ 0x1809dac70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809dac70(undefined8 param_1)

{
  code *pcVar1;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88 [6];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 *local_60;
  undefined4 local_58;
  uint local_40;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_28 = 0xaac56b;
  local_24 = 0x11d0cd44;
  local_20 = 0xc000c28c;
  local_1c = 0xee95c24f;
  local_98 = 0;
  local_90 = 0;
  local_a8 = 0x20;
  local_a0 = param_1;
  memset(local_88,0,0x58);
  pcVar1 = DAT_180d75498;
  local_60 = &local_a8;
  local_40 = local_40 | 0x1000;
  local_88[0] = 0x58;
  local_70 = 2;
  local_6c = 1;
  local_68 = 1;
  local_58 = 0;
  (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75498);
  (*pcVar1)(0xffffffffffffffff,&local_28,local_88);
  return;
}




/* ngx_oid_opus_info_check @ 0x1809dad50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool ngx_oid_opus_info_check(longlong param_1,FILETIME *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined8 local_60;
  HLOCAL *local_58;
  undefined1 *local_50;
  HLOCAL local_48;
  undefined1 local_40 [8];
  _SYSTEMTIME local_38;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  bVar6 = false;
  local_48 = (HLOCAL)0x0;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    do {
      iVar3 = lstrcmpA(*(LPCSTR *)(*(longlong *)(param_1 + 0x80) + uVar4 * 0x18),
                       "1.3.6.1.4.1.311.3.3.1");
      pcVar2 = DAT_180d753f8;
      if (iVar3 == 0) {
        puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 0x80) + 0x10 + uVar4 * 0x18);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f8);
        local_50 = local_40;
        local_58 = &local_48;
        local_60 = 0;
        local_68 = 0x8000;
        iVar3 = (*pcVar2)(0x10001,0x21,*(undefined8 *)(puVar1 + 2),*puVar1);
        if ((iVar3 == 1) &&
           (uVar4 = ngx_parse_version_string(*(undefined8 *)((longlong)local_48 + 0x10),
                                  *(undefined4 *)((longlong)local_48 + 8),0), uVar4 != 0)) {
          FileTimeToSystemTime(param_2,&local_38);
          bVar6 = (((((ulonglong)local_38.wYear * 100 + (ulonglong)local_38.wMonth) * 100 +
                    (ulonglong)local_38.wDay) * 100 + (ulonglong)local_38.wHour) * 100 +
                  (ulonglong)local_38.wMinute) * 100 + (ulonglong)local_38.wSecond <= uVar4;
        }
        break;
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x78));
  }
  LocalFree(local_48);
  return bVar6;
}




/* ngx_oid_countersignature_check @ 0x1809daec0 */

bool ngx_oid_countersignature_check(longlong param_1,undefined8 param_2,FILETIME *param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  LONG LVar5;
  longlong lVar6;
  uint uVar7;
  bool bVar9;
  undefined1 local_res8 [8];
  HLOCAL local_res20;
  undefined1 *in_stack_fffffffffffffec8;
  undefined4 uVar10;
  FILETIME local_118 [2];
  undefined1 local_108 [8];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong uVar8;
  
  uVar8 = 0;
  bVar9 = false;
  local_res20 = (HLOCAL)0x0;
  if (*(int *)(param_1 + 0x78) != 0) {
    do {
      if (bVar9 != false) break;
      iVar4 = lstrcmpA(*(LPCSTR *)(*(longlong *)(param_1 + 0x80) + uVar8 * 0x18),
                       "1.2.840.113549.1.9.6");
      pcVar2 = DAT_180d753f8;
      uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
      if (iVar4 == 0) {
        puVar1 = *(undefined4 **)(*(longlong *)(param_1 + 0x80) + 0x10 + uVar8 * 0x18);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753f8);
        iVar4 = (*pcVar2)(0x10001,500,*(undefined8 *)(puVar1 + 2),*puVar1,CONCAT44(uVar10,0x8000),0,
                          &local_res20,local_res8);
        pcVar2 = DAT_180d753d8;
        if (iVar4 != 1) break;
        local_d8 = *(undefined8 *)((longlong)local_res20 + 8);
        uStack_d0 = *(undefined8 *)((longlong)local_res20 + 0x10);
        local_100 = *(undefined4 *)((longlong)local_res20 + 0x18);
        uStack_fc = *(undefined4 *)((longlong)local_res20 + 0x1c);
        uStack_f8 = *(undefined4 *)((longlong)local_res20 + 0x20);
        uStack_f4 = *(undefined4 *)((longlong)local_res20 + 0x24);
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753d8);
        in_stack_fffffffffffffec8 = local_108;
        lVar6 = (*pcVar2)(param_2,0x10001,0,0xb0000,in_stack_fffffffffffffec8,0);
        if (lVar6 == 0) break;
        cVar3 = ngx_oid_signing_time_check(local_res20,local_118);
        if (cVar3 != '\0') {
          LVar5 = CompareFileTime(param_3,local_118);
          bVar9 = LVar5 < 1;
        }
        pcVar2 = DAT_180d753d0;
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753d0);
        (*pcVar2)(lVar6);
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0x78));
  }
  LocalFree(local_res20);
  return bVar9;
}




/* ngx_load_signed_library_ex_w @ 0x1809db070 */

HMODULE ngx_load_signed_library_ex_w(LPCWSTR param_1,uint param_2,char param_3)

{
  WCHAR WVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE hObject;
  HMODULE pHVar5;
  HMODULE pHVar6;
  HINSTANCE__ local_res8 [2];
  
  pHVar5 = (HMODULE)0x0;
  SetLastError(0);
  if ((param_1 == (LPCWSTR)0x0) ||
     (((WVar1 = *param_1, WVar1 != L'\\' && (WVar1 != L'/')) &&
      (((iVar3 = isalpha((uint)(ushort)WVar1), iVar3 == 0 || (param_1[1] != L':')) ||
       ((param_1[2] != L'/' && (param_1[2] != L'\\')))))))) {
    SetLastError(0xa0);
    return (HMODULE)0x0;
  }
  DVar4 = GetFileAttributesW(param_1);
  if ((DVar4 == 0xffffffff) || ((DVar4 & 0x50) != 0)) {
    SetLastError(0x7e);
    return (HMODULE)0x0;
  }
  hObject = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffffffffffff) {
    DVar4 = 0x20;
    goto LAB_1809db12a;
  }
  local_res8[0].unused._0_1_ = '\0';
  pHVar6 = local_res8;
  if (param_3 == '\0') {
    pHVar6 = pHVar5;
  }
  cVar2 = ngx_verify_signed_library_certs(param_1,pHVar6);
  if (cVar2 == '\0') {
    FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source/security/nvSecureLoadLibrary.c"
                  ,0x2dd,"ngx::nvLoadSignedLibraryExW","SNIPPET_NOT_SIGNED");
    FUN_1809db810("NGX Core|nvLoadSignedLibrary|%ls|Error: Snippet is not signed|",param_1);
LAB_1809db1c9:
    DVar4 = GetLastError();
    cVar2 = ngx_verify_pe_signature(param_1,DVar4);
    if (cVar2 != '\0') goto LAB_1809db1dd;
  }
  else {
    if ((param_3 != '\0') && ((char)local_res8[0].unused == '\0')) {
      SetLastError(0x80092009);
      FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source/security/nvSecureLoadLibrary.c"
                    ,0x2e5,"ngx::nvLoadSignedLibraryExW","CRYPT_E_NO_MATCH");
      goto LAB_1809db1c9;
    }
LAB_1809db1dd:
    pHVar5 = LoadLibraryExW(param_1,(HANDLE)0x0,param_2 & 0xffffe0f7);
  }
  if (hObject == (HANDLE)0x0) {
    return pHVar5;
  }
  DVar4 = GetLastError();
  CloseHandle(hObject);
LAB_1809db12a:
  SetLastError(DVar4);
  return pHVar5;
}




/* ngx_verify_signed_library_certs @ 0x1809db250 */

/* WARNING: Type propagation algorithm not settling */

bool ngx_verify_signed_library_certs(LPCWSTR param_1,undefined1 *param_2)

{
  FARPROC pFVar1;
  longlong lVar2;
  HMODULE pHVar3;
  undefined1 uVar4;
  char cVar5;
  DWORD DVar6;
  DWORD DVar7;
  LPCWSTR lpLibFileName;
  HMODULE pHVar8;
  INT_PTR IVar9;
  HMODULE pHVar10;
  HMODULE pHVar11;
  HMODULE hMem;
  bool bVar12;
  uint local_res18 [2];
  undefined4 local_res20 [2];
  ulonglong in_stack_fffffffffffffe88;
  longlong local_138;
  longlong local_130 [2];
  undefined1 local_120 [4];
  undefined1 local_11c [4];
  undefined1 local_118 [16];
  undefined1 local_108 [8];
  int local_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  pHVar10 = (HMODULE)0x0;
  hMem = (HMODULE)0x0;
  local_138 = 0;
  local_130[0] = 0;
  pHVar11 = (HMODULE)0x0;
  bVar12 = false;
  SetLastError(0);
  DVar6 = GetFileAttributesW(param_1);
  if ((DVar6 == 0xffffffff) || ((DVar6 & 0x50) != 0)) {
    DVar6 = 2;
    goto LAB_1809db770;
  }
  if (DAT_180d753b8 == (HMODULE)0x0) {
    lpLibFileName = (LPCWSTR)FUN_1809d92e0(L"crypt32.dll");
    pHVar8 = pHVar10;
    if (lpLibFileName != (LPCWSTR)0x0) {
      pHVar8 = LoadLibraryExW(lpLibFileName,(HANDLE)0x0,0);
    }
    LocalFree(lpLibFileName);
    DAT_180d753b8 = pHVar8;
    if (pHVar8 != (HMODULE)0x0) {
      DAT_180d753c0 = GetProcAddress(pHVar8,"CryptMsgClose");
      DAT_180d753c8 = GetProcAddress(DAT_180d753b8,"CertCloseStore");
      DAT_180d753d0 = GetProcAddress(DAT_180d753b8,"CertFreeCertificateContext");
      DAT_180d753d8 = GetProcAddress(DAT_180d753b8,"CertFindCertificateInStore");
      DAT_180d753e0 = GetProcAddress(DAT_180d753b8,"CryptMsgGetParam");
      DAT_180d753e8 = GetProcAddress(DAT_180d753b8,"CryptQueryObject");
      DAT_180d753f0 = GetProcAddress(DAT_180d753b8,"CertGetNameStringA");
      DAT_180d753f8 = GetProcAddress(DAT_180d753b8,"CryptDecodeObjectEx");
      DAT_180d75400 = GetProcAddress(DAT_180d753b8,"CertGetIssuerCertificateFromStore");
    }
  }
  pFVar1 = DAT_180d753e8;
  pHVar8 = pHVar10;
  pHVar3 = pHVar10;
  if ((((((DAT_180d753c0 != (FARPROC)0x0) &&
         (pHVar8 = pHVar11, pHVar3 = hMem, DAT_180d753c8 != (FARPROC)0x0)) &&
        (DAT_180d753d0 != (FARPROC)0x0)) &&
       ((DAT_180d753d8 != (FARPROC)0x0 && (DAT_180d753e0 != (FARPROC)0x0)))) &&
      ((DAT_180d753e8 != (FARPROC)0x0 &&
       ((DAT_180d753f0 != (FARPROC)0x0 && (DAT_180d753f8 != (FARPROC)0x0)))))) &&
     (DAT_180d75400 != (FARPROC)0x0)) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753e8);
    IVar9 = (*pFVar1)(1,param_1,0x400,2,in_stack_fffffffffffffe88 & 0xffffffff00000000,local_118,
                      local_11c,local_120,&local_138,local_130,0);
    pFVar1 = DAT_180d753e0;
    bVar12 = (int)IVar9 == 1;
    if (!bVar12) {
      DVar6 = GetLastError();
      pHVar11 = pHVar10;
      hMem = pHVar10;
      goto LAB_1809db770;
    }
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753e0);
    IVar9 = (*pFVar1)(local_130[0],6,0,0,local_res18);
    bVar12 = (int)IVar9 == 1;
    if (!bVar12) {
      DVar6 = GetLastError();
      goto LAB_1809db770;
    }
    hMem = LocalAlloc(0x40,(ulonglong)local_res18[0]);
    pFVar1 = DAT_180d753e0;
    if (hMem == (HMODULE)0x0) {
      DVar6 = GetLastError();
      bVar12 = false;
      goto LAB_1809db770;
    }
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753e0);
    IVar9 = (*pFVar1)(local_130[0],6,0,hMem,local_res18);
    pFVar1 = DAT_180d753d8;
    bVar12 = (int)IVar9 == 1;
    if (!bVar12) {
      DVar6 = GetLastError();
      goto LAB_1809db770;
    }
    local_d8 = *(undefined8 *)(hMem + 2);
    uStack_d0 = *(undefined8 *)(hMem + 4);
    local_100 = hMem[6].unused;
    iStack_fc = hMem[7].unused;
    iStack_f8 = hMem[8].unused;
    iStack_f4 = hMem[9].unused;
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753d8);
    pHVar11 = (HMODULE)(*pFVar1)(local_138,0x10001,0,0xb0000,local_108,0);
    if (pHVar11 == (HMODULE)0x0) {
      DVar6 = GetLastError();
      bVar12 = false;
      goto LAB_1809db770;
    }
    if (param_2 != (undefined1 *)0x0) {
      uVar4 = ngx_verify_nvidia_cert_names(pHVar11);
      *param_2 = uVar4;
      DVar6 = GetLastError();
      pHVar10 = (HMODULE)(ulonglong)DVar6;
      if (DVar6 != 0) goto LAB_1809db770;
    }
    cVar5 = ngx_oid_signing_time_check(hMem,local_130 + 1);
    if (cVar5 == '\0') {
      local_130[1] = 0;
    }
    cVar5 = ngx_oid_countersignature_check(hMem,local_138,local_130 + 1);
    if ((cVar5 == '\0') && (cVar5 = ngx_oid_opus_info_check(hMem,local_130 + 1), cVar5 == '\0')) {
      bVar12 = false;
      DVar6 = GetLastError();
      if (DVar6 == 0) {
        DVar6 = 0x80096005;
      }
      goto LAB_1809db770;
    }
    if ((DAT_180d75490 == (HMODULE)0x0) &&
       (DAT_180d75490 = (HMODULE)FUN_1809d9ec0(L"wintrust.dll",0), DAT_180d75490 != (HMODULE)0x0)) {
      DAT_180d75498 = GetProcAddress(DAT_180d75490,"WinVerifyTrust");
    }
    pHVar8 = pHVar11;
    pHVar3 = hMem;
    if (DAT_180d75498 != (FARPROC)0x0) {
      DVar6 = (DWORD)pHVar10;
      DVar7 = FUN_1809dac70(param_1,0);
      pFVar1 = DAT_180d75400;
      bVar12 = DVar7 == 0;
      if (!bVar12) {
        DVar6 = DVar7;
      }
      if (DVar6 == 0x800b010a) {
        local_res20[0] = 0;
        (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d75400);
        IVar9 = (*pFVar1)(local_138,pHVar11,0,local_res20);
        if (IVar9 != 0) {
          cVar5 = FUN_1809d9490(*(longlong *)(IVar9 + 0x18) + 0x78);
          pFVar1 = DAT_180d753d0;
          bVar12 = cVar5 != '\0' || bVar12;
          (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753d0);
          (*pFVar1)(IVar9);
          DVar6 = 0;
          if (cVar5 == '\0') {
            DVar6 = 0x800b010a;
          }
        }
      }
      goto LAB_1809db770;
    }
  }
  hMem = pHVar3;
  pHVar11 = pHVar8;
  bVar12 = false;
  DVar6 = 0x7e;
LAB_1809db770:
  LocalFree(hMem);
  pFVar1 = DAT_180d753d0;
  if (pHVar11 != (HMODULE)0x0) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753d0);
    (*pFVar1)(pHVar11);
  }
  lVar2 = local_138;
  pFVar1 = DAT_180d753c8;
  if (local_138 != 0) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753c8);
    (*pFVar1)(lVar2,0);
  }
  lVar2 = local_130[0];
  pFVar1 = DAT_180d753c0;
  if (local_130[0] != 0) {
    (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d753c0);
    (*pFVar1)(lVar2);
  }
  SetLastError(DVar6);
  return bVar12;
}




/* FUN_1809db810 @ 0x1809db810 */

void FUN_1809db810(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)get_stdio_options_ptr();
  __stdio_common_vsprintf_s(*puVar1,&DAT_180d755e0,0x8000,param_1,0,&local_res10);
  return;
}




/* FUN_1809db870 @ 0x1809db870 */

void FUN_1809db870(void)

{
  ngx_util_logva();
  return;
}




/* ngx_util_logva @ 0x1809db890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ngx_util_logva(void)

{
  char *pcVar1;
  code *pcVar2;
  errno_t eVar3;
  undefined8 *puVar4;
  HANDLE hConsoleOutput;
  undefined8 uVar5;
  tm *ptVar6;
  longlong lVar7;
  undefined8 in_R9;
  undefined1 auStackY_a8 [32];
  DWORD local_68 [2];
  __time64_t local_60;
  tm local_58;
  ulonglong local_30;
  longlong lVar8;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStackY_a8;
  if (((DAT_180d755c0 != (FILE *)0x0) || (DAT_180d755d8 != (code *)0x0)) || (DAT_180d755cd != '\0'))
  {
    puVar4 = (undefined8 *)get_stdio_options_ptr();
    __stdio_common_vsprintf_s(*puVar4,&DAT_180d7d5e0,0x8000,in_R9);
    local_60 = _time64((__time64_t *)0x0);
    eVar3 = _localtime64_s(&local_58,&local_60);
    ptVar6 = &local_58;
    if (eVar3 != 0) {
      ptVar6 = (tm *)0x0;
    }
    if (ptVar6 == (tm *)0x0) {
      FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\common\\util-log.cpp"
                    ,0x12d,"ngx::util::logva","Warning: assertion failed: %s");
      if (DAT_180d8d640 != '\0') {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    strftime(&DAT_180d855e0,0x8000,"[%Y-%m-%d %H:%M:%S] ",&local_58);
    FUN_1809dbb60(&DAT_180d855e0,0x8000,"%s[%s:%d] %s\n",&DAT_180d855e0);
    if (DAT_180d755c0 != (FILE *)0x0) {
      fputs(&DAT_180d855e0,DAT_180d755c0);
      fflush(DAT_180d755c0);
    }
    pcVar2 = DAT_180d755d8;
    if (DAT_180d755d8 != (code *)0x0) {
      (*(code *)PTR__guard_check_icall_180a2a4e0)(DAT_180d755d8);
      (*pcVar2)(&DAT_180d855e0);
    }
    if (DAT_180d755cc != '\0') {
      lVar8 = -1;
      do {
        lVar7 = lVar8 + 1;
        pcVar1 = (char *)(lVar8 + 0x180d855e1);
        lVar8 = lVar7;
      } while (*pcVar1 != '\0');
      hConsoleOutput = GetStdHandle(0xfffffff5);
      WriteConsoleA(hConsoleOutput,&DAT_180d855e0,(DWORD)lVar7,local_68,(LPVOID)0x0);
    }
    if (DAT_180d755cd != '\0') {
      uVar5 = __acrt_iob_func(1);
      FUN_1809dbab0(uVar5,&DAT_180a6d0f0,&DAT_180d855e0);
    }
  }
  return;
}




/* FUN_1809dba80 @ 0x1809dba80 */

void FUN_1809dba80(void)

{
  if (1 < DAT_180d755c8) {
    ngx_util_logva();
  }
  return;
}




/* FUN_1809dbab0 @ 0x1809dbab0 */

void FUN_1809dbab0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar1 = (undefined8 *)get_stdio_options_ptr();
  __stdio_common_vfprintf_s(*puVar1,param_1,param_2,0,&local_res18);
  return;
}




/* FUN_1809dbb00 @ 0x1809dbb00 */

int FUN_1809dbb00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar2 = (undefined8 *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vswprintf_s(*puVar2,param_1,param_2,param_3,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* FUN_1809dbb60 @ 0x1809dbb60 */

int FUN_1809dbb60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_res20;
  
  local_res20 = param_4;
  puVar2 = (undefined8 *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf_s(*puVar2,param_1,param_2,param_3,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* ngx_util_set_log_filename @ 0x1809dbbc0 */

bool ngx_util_set_log_filename(wchar_t *param_1,char param_2)

{
  wchar_t wVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  BOOL BVar4;
  longlong lVar5;
  HWND hWnd;
  FILE *pFVar6;
  wchar_t *_Memory;
  wchar_t *_Filename;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  wchar_t *_Mode;
  wchar_t *pwVar11;
  bool bVar12;
  uint local_res18 [2];
  DWORD local_res20 [2];
  HKEY local_48 [2];
  
  if (DAT_180d755c0 != (FILE *)0x0) {
    fclose(DAT_180d755c0);
    DAT_180d755c0 = (FILE *)0x0;
  }
  local_res18[0] = 0;
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000002,L"SOFTWARE\\NVIDIA Corporation\\Global\\NGXCore",0,
                        0x20019,local_48);
  if (LVar2 == 0) {
    local_res20[0] = 4;
    LVar2 = RegQueryValueExW(local_48[0],L"LogLevel",(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPBYTE)&DAT_180d755c8,local_res20);
    local_res20[0] = 4;
    if (LVar2 != 0) {
      DAT_180d755c8 = 0;
    }
    LVar2 = RegQueryValueExW(local_48[0],L"EnableConsoleLogging",(LPDWORD)0x0,(LPDWORD)0x0,
                             (LPBYTE)local_res18,local_res20);
    if (LVar2 != 0) {
      local_res18[0] = 0;
    }
    RegCloseKey(local_48[0]);
  }
  if (DAT_180d755c8 == 0) {
    return true;
  }
  DAT_180d755d8 = OutputDebugStringA_exref;
  if (param_1 != (wchar_t *)0x0) {
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (param_1[lVar5] != L'\0');
    if (lVar5 != 0) {
      _Mode = L"wt";
      if (param_2 != '\0') {
        _Mode = L"at";
      }
      DAT_180d755c0 = _wfsopen(param_1,_Mode,0x20);
      if ((1 < DAT_180d755c8) && (local_res18[0] != 0)) {
        hWnd = GetConsoleWindow();
        local_res20[0] = 0;
        GetWindowThreadProcessId(hWnd,local_res20);
        DVar3 = GetCurrentProcessId();
        if (DVar3 != local_res20[0]) {
          BVar4 = AllocConsole();
          DAT_180d755cc = BVar4 == 1;
          SetConsoleTitleA("NGX");
        }
      }
      DAT_180d755cd = DAT_180d755cc == '\0';
      if (DAT_180d755c0 == (FILE *)0x0) {
        pFVar6 = _wfsopen(param_1,L"r",0x40);
        if (pFVar6 == (FILE *)0x0) {
          FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\common\\util-log.cpp"
                        ,0xc1,"ngx::util::setLogFilename",
                        "Warning: Log file directory (%S) appears unwritable.  Logging to file is disabled"
                        ,param_1);
          bVar12 = false;
        }
        else {
          fclose(pFVar6);
          FUN_1809dba80("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\common\\util-log.cpp"
                        ,200,"ngx::util::setLogFilename",
                        "Warning: Log file (%S) exists but is unwritable.  Trying renamed file for logging."
                        ,param_1);
          _Memory = _wcsdup(param_1);
          lVar5 = -1;
          if (_Memory != (wchar_t *)0x0) {
            do {
              lVar9 = lVar5;
              lVar5 = lVar9 + 1;
            } while (param_1[lVar9 + 1] != L'\0');
            lVar5 = lVar9;
            while( true ) {
              pwVar11 = (wchar_t *)0x0;
              if (((lVar5 == 0) || (wVar1 = _Memory[lVar5], pwVar11 = (wchar_t *)0x0, wVar1 == L'/')
                  ) || (pwVar11 = (wchar_t *)0x0, wVar1 == L'\\')) goto LAB_1809dbecb;
              if (wVar1 == L'.') break;
              lVar5 = lVar5 + -1;
            }
            _Memory[lVar5] = L'\0';
            pwVar11 = _Memory + lVar5 + 1;
LAB_1809dbecb:
            lVar9 = lVar9 + 9;
            _Filename = malloc(lVar9 * 2);
            if (_Filename == (wchar_t *)0x0) {
              free(_Memory);
              return false;
            }
            iVar8 = 1;
            pFVar6 = DAT_180d755c0;
            do {
              DAT_180d755c0 = pFVar6;
              if (pwVar11 == (wchar_t *)0x0) {
                FUN_1809dbb00(_Filename,lVar9,L"%ls_%02d",_Memory,iVar8);
              }
              else {
                FUN_1809dbb00(_Filename,lVar9,L"%ls_%02d.%ls",_Memory,iVar8,pwVar11);
              }
              DAT_180d755c0 = _wfsopen(_Filename,_Mode,0x20);
              if (DAT_180d755c0 != (FILE *)0x0) {
                pcVar10 = "Warning: Logging to renamed logging file (%S)";
                uVar7 = 0xeb;
                param_1 = _Filename;
                goto LAB_1809dbf9e;
              }
              iVar8 = iVar8 + 1;
              pFVar6 = (FILE *)0x0;
            } while (iVar8 < 9);
            pcVar10 = 
            "Warning: Could not open any log file in given directory (%S).  Logging to file is disabled"
            ;
            uVar7 = 0xef;
LAB_1809dbf9e:
            FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\common\\util-log.cpp"
                          ,uVar7,"ngx::util::setLogFilename",pcVar10,param_1);
            free(_Memory);
            free(_Filename);
          }
          bVar12 = DAT_180d755c0 != (FILE *)0x0;
        }
      }
      else {
        FUN_1809db870("C:\\dvs\\p4\\build\\sw\\devrel\\libdev\\NGX\\core\\rel_1_6\\source\\common\\util-log.cpp"
                      ,0xb4,"ngx::util::setLogFilename",
                      "Logging to requested file (%S) enabled successfully",param_1);
        bVar12 = true;
      }
      return bVar12;
    }
  }
  DAT_180d755cd = DAT_180d755cc == '\0';
  return true;
}




/* FUN_1809dc030 @ 0x1809dc030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809dc030(wchar_t *param_1,wchar_t *param_2)

{
  undefined8 uVar1;
  _invalid_parameter_handler _Handler;
  undefined1 auStack_248 [32];
  wchar_t local_228 [264];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  if (param_1 == (wchar_t *)0x0) {
    uVar1 = 0;
  }
  else {
    _Handler = _set_invalid_parameter_handler((_invalid_parameter_handler)&LAB_1809dc000);
    DAT_180cfa362 = '\x01';
    wcscpy_s(local_228,0x104,param_1);
    if (DAT_180cfa362 != '\0') {
      wcscat_s(local_228,0x104,param_2);
      if (DAT_180cfa362 != '\0') {
        ngx_util_set_log_filename(local_228,0);
      }
    }
    _set_invalid_parameter_handler(_Handler);
    uVar1 = 1;
  }
  return uVar1;
}




/* __security_check_cookie @ 0x1809dc130 */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __security_check_cookie
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_180cfa388) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_gsfailure(_StackCookie);
}




/* FUN_1809dc154 @ 0x1809dc154 */

ulonglong FUN_1809dc154(undefined1 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  
  if (param_2 == 0) {
    uVar2 = FUN_1809dc2c0(param_3 != 0);
    return uVar2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      bVar1 = FUN_1809dc5bc();
    }
    else {
      if (param_2 != 3) {
        return 1;
      }
      bVar1 = FUN_1809dc5e4();
    }
    return (ulonglong)bVar1;
  }
  uVar2 = FUN_1809dc1a4(param_1,param_3);
  return uVar2;
}




/* FUN_1809dc1a4 @ 0x1809dc1a4 */

undefined8 FUN_1809dc1a4(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  
  cVar2 = __scrt_initialize_crt(0);
  if (cVar2 != '\0') {
    uVar3 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (DAT_180d8d648 != 0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    DAT_180d8d648 = 1;
    cVar2 = FUN_1809dc5a4();
    if (cVar2 != '\0') {
      FUN_1809dd83c();
      FUN_1809dd4b0();
      FUN_1809dd6c4();
      iVar4 = _initterm_e(&DAT_180a2b4e8,&DAT_180a2b4f8);
      if ((iVar4 == 0) && (cVar2 = __scrt_dllmain_after_initialize_c(), cVar2 != '\0')) {
        _initterm(&DAT_180a2a4f0,&DAT_180a2b4c8);
        DAT_180d8d648 = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock(uVar3);
    if (!bVar1) {
      plVar5 = (longlong *)FUN_1809dd6e0();
      if ((*plVar5 != 0) && (cVar2 = __scrt_is_nonwritable_in_current_image(plVar5), cVar2 != '\0'))
      {
        (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1,2,param_2);
      }
      DAT_180d8d644 = DAT_180d8d644 + 1;
      return 1;
    }
  }
  return 0;
}




/* FUN_1809dc2c0 @ 0x1809dc2c0 */

bool FUN_1809dc2c0(undefined1 param_1)

{
  undefined1 uVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_180d8d644 < 1) {
    bVar3 = false;
  }
  else {
    DAT_180d8d644 = DAT_180d8d644 + -1;
    uVar1 = __scrt_acquire_startup_lock();
    if (DAT_180d8d648 != 2) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_dllmain_uninitialize_c();
    FUN_1809dd4c0();
    FUN_1809dd878();
    DAT_180d8d648 = 0;
    FUN_1809dc68c();
    __scrt_release_startup_lock(uVar1);
    cVar2 = __scrt_uninitialize_crt(param_1,0);
    bVar3 = cVar2 != '\0';
  }
  return bVar3;
}




/* dllmain_dispatch @ 0x1809dc350 */

/* Library Function - Single Match
    int __cdecl dllmain_dispatch(struct HINSTANCE__ * __ptr64 const,unsigned long,void * __ptr64
   const)
   
   Library: Visual Studio 2017 Release */

int __cdecl dllmain_dispatch(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) && (DAT_180d8d644 < 1)) {
    iVar1 = 0;
  }
  else {
    if (param_2 - 1 < 2) {
      if ((DAT_180a6d150 != 0) &&
         (iVar1 = (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(), iVar1 == 0)) {
        return 0;
      }
      iVar1 = FUN_1809dc154(param_1,param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = DllMain(param_1,param_2,param_3);
    if ((param_2 == 1) && (iVar1 == 0)) {
      DllMain(param_1,0,param_3);
      FUN_1809dc154(param_1,0,param_3);
      if (DAT_180a6d150 != 0) {
        (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1,0,param_3);
      }
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar2 = FUN_1809dc154(param_1,param_2,param_3);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (DAT_180a6d150 == 0) {
          iVar1 = 1;
        }
        else {
          iVar1 = (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1,param_2,param_3);
        }
      }
    }
  }
  return iVar1;
}




/* entry @ 0x1809dc484 */

void entry(HINSTANCE__ *param_1,ulong param_2,void *param_3)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}




/* FUN_1809dc4c4 @ 0x1809dc4c4 */

undefined8 * FUN_1809dc4c4(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = type_info::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* free @ 0x1809dc4f0 */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}




/* FUN_1809dc4f8 @ 0x1809dc4f8 */

void FUN_1809dc4f8(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1809dd994();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1809dd974();
}




/* __scrt_acquire_startup_lock @ 0x1809dc534 */

/* Library Function - Single Match
    __scrt_acquire_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __scrt_acquire_startup_lock(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  
  iVar2 = __scrt_is_ucrt_dll_in_use();
  if (iVar2 == 0) {
LAB_1809dc562:
    uVar4 = 0;
  }
  else {
    do {
      lVar3 = 0;
      LOCK();
      bVar5 = DAT_180d8d650 == 0;
      lVar1 = *(longlong *)((longlong)Self + 8);
      if (!bVar5) {
        lVar3 = DAT_180d8d650;
        lVar1 = DAT_180d8d650;
      }
      DAT_180d8d650 = lVar1;
      UNLOCK();
      if (bVar5) goto LAB_1809dc562;
    } while (*(longlong *)((longlong)Self + 8) != lVar3);
    uVar4 = 1;
  }
  return uVar4;
}




/* __scrt_dllmain_after_initialize_c @ 0x1809dc570 */

/* Library Function - Single Match
    __scrt_dllmain_after_initialize_c
   
   Library: Visual Studio 2017 Release */

undefined4 __scrt_dllmain_after_initialize_c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if (iVar1 == 0) {
    uVar2 = FUN_180199360();
    iVar1 = _configure_narrow_argv(uVar2);
    if (iVar1 != 0) {
      return 0;
    }
    _initialize_narrow_environment();
  }
  else {
    __isa_available_init();
  }
  return 1;
}




/* FUN_1809dc5a4 @ 0x1809dc5a4 */

bool FUN_1809dc5a4(void)

{
  char cVar1;
  
  cVar1 = FUN_1809dc6ec(0);
  return cVar1 != '\0';
}




/* FUN_1809dc5bc @ 0x1809dc5bc */

undefined1 FUN_1809dc5bc(void)

{
  char cVar1;
  
  cVar1 = FUN_180048580();
  if (cVar1 != '\0') {
    cVar1 = FUN_180048580();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_180048580();
  }
  return 0;
}




/* FUN_1809dc5e4 @ 0x1809dc5e4 */

undefined1 FUN_1809dc5e4(void)

{
  FUN_180048580();
  FUN_180048580();
  return 1;
}




/* __scrt_dllmain_exception_filter @ 0x1809dc5fc */

/* Library Function - Single Match
    __scrt_dllmain_exception_filter
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if ((iVar1 == 0) && (param_2 == 1)) {
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1,0,param_3);
  }
  _seh_filter_dll(param_5,param_6);
  return;
}




/* __scrt_dllmain_uninitialize_c @ 0x1809dc65c */

/* Library Function - Single Match
    __scrt_dllmain_uninitialize_c
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_dllmain_uninitialize_c(void)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if (iVar1 != 0) {
    _execute_onexit_table(&DAT_180d8d660);
    return;
  }
  iVar1 = FUN_180071250();
  if (iVar1 == 0) {
    _cexit();
  }
  return;
}




/* FUN_1809dc68c @ 0x1809dc68c */

void FUN_1809dc68c(void)

{
  FUN_180048580(0);
  FUN_180048580();
  return;
}




/* __scrt_initialize_crt @ 0x1809dc6a0 */

/* Library Function - Single Match
    __scrt_initialize_crt
   
   Library: Visual Studio 2017 Release */

undefined8 __scrt_initialize_crt(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    DAT_180d8d658 = 1;
  }
  __isa_available_init();
  cVar1 = FUN_180048580();
  if (cVar1 != '\0') {
    cVar1 = FUN_180048580();
    if (cVar1 != '\0') {
      return 1;
    }
    FUN_180048580(0);
  }
  return 0;
}




/* FUN_1809dc6ec @ 0x1809dc6ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809dc6ec(uint param_1)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_180d8d659 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(5);
    }
    iVar2 = __scrt_is_ucrt_dll_in_use();
    if ((iVar2 == 0) || (param_1 != 0)) {
      bVar1 = 0x40 - ((byte)DAT_180cfa388 & 0x3f) & 0x3f;
      _DAT_180d8d660 = (0xffffffffffffffffU >> bVar1 | -1L << 0x40 - bVar1) ^ DAT_180cfa388;
      uRam0000000180d8d668 = _DAT_180d8d660;
      _DAT_180d8d670 = _DAT_180d8d660;
      _DAT_180d8d678 = _DAT_180d8d660;
      uRam0000000180d8d680 = _DAT_180d8d660;
      _DAT_180d8d688 = _DAT_180d8d660;
    }
    else {
      iVar2 = _initialize_onexit_table(&DAT_180d8d660);
      if ((iVar2 != 0) || (iVar2 = _initialize_onexit_table(&DAT_180d8d678), iVar2 != 0)) {
        return 0;
      }
    }
    DAT_180d8d659 = '\x01';
  }
  return 1;
}




/* __scrt_is_nonwritable_in_current_image @ 0x1809dc7c4 */

/* Library Function - Single Match
    __scrt_is_nonwritable_in_current_image
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint7 uVar4;
  longlong lVar5;
  
  uVar3 = 0x5a4d;
  if (((IMAGE_DOS_HEADER_180000000.e_magic == (char  [2])0x5a4d) &&
      (uVar2 = (ulonglong)(int)IMAGE_DOS_HEADER_180000000.e_lfanew, uVar3 = uVar2,
      *(int *)(uVar2 + 0x180000000) == 0x4550)) &&
     (uVar3 = 0x20b,
     *(short *)((longlong)IMAGE_DOS_HEADER_180000000.e_res_4_ + (uVar2 - 4)) == 0x20b)) {
    lVar5 = uVar2 + 0x180000018 +
            (ulonglong)*(ushort *)((longlong)IMAGE_DOS_HEADER_180000000.e_res_4_ + (uVar2 - 8));
    uVar3 = (ulonglong)*(ushort *)(IMAGE_DOS_HEADER_180000000.e_magic + uVar2 + 6);
    lVar1 = lVar5 + uVar3 * 0x28;
    for (; lVar5 != lVar1; lVar5 = lVar5 + 0x28) {
      if (((ulonglong)*(uint *)(lVar5 + 0xc) <= param_1 - 0x180000000U) &&
         (uVar3 = (ulonglong)(*(int *)(lVar5 + 8) + *(uint *)(lVar5 + 0xc)),
         param_1 - 0x180000000U < uVar3)) goto LAB_1809dc83b;
    }
    lVar5 = 0;
LAB_1809dc83b:
    if (lVar5 == 0) {
      uVar3 = uVar3 & 0xffffffffffffff00;
    }
    else {
      uVar4 = (uint7)(uVar3 >> 8);
      if (*(int *)(lVar5 + 0x24) < 0) {
        uVar3 = (ulonglong)uVar4 << 8;
      }
      else {
        uVar3 = CONCAT71(uVar4,1);
      }
    }
  }
  else {
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  return uVar3;
}




/* __scrt_release_startup_lock @ 0x1809dc860 */

/* Library Function - Single Match
    __scrt_release_startup_lock
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_release_startup_lock(char param_1)

{
  int iVar1;
  
  iVar1 = __scrt_is_ucrt_dll_in_use();
  if ((iVar1 != 0) && (param_1 == '\0')) {
    LOCK();
    DAT_180d8d650 = 0;
    UNLOCK();
  }
  return;
}




/* __scrt_uninitialize_crt @ 0x1809dc884 */

/* Library Function - Single Match
    __scrt_uninitialize_crt
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

undefined1 __scrt_uninitialize_crt(undefined1 param_1,char param_2)

{
  if ((DAT_180d8d658 == '\0') || (param_2 == '\0')) {
    FUN_180048580(param_1);
    FUN_180048580(param_1);
  }
  return 1;
}




/* _onexit @ 0x1809dc8b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _onexit
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  byte bVar2;
  _onexit_t p_Var3;
  
  bVar2 = (byte)DAT_180cfa388 & 0x3f;
  if (((DAT_180cfa388 ^ _DAT_180d8d660) >> bVar2 | (DAT_180cfa388 ^ _DAT_180d8d660) << 0x40 - bVar2)
      == 0xffffffffffffffff) {
    iVar1 = _crt_atexit();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_180d8d660,_Func);
  }
  p_Var3 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var3 = _Func;
  }
  return p_Var3;
}




/* atexit @ 0x1809dc900 */

/* Library Function - Single Match
    atexit
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}




/* `eh_vector_constructor_iterator' @ 0x1809dc918 */

/* Library Function - Single Match
    void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}




/* `eh_vector_destructor_iterator' @ 0x1809dc988 */

/* Library Function - Single Match
    void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}




/* __ArrayUnwind @ 0x1809dc9f4 */

/* Library Function - Single Match
    void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,unsigned __int64,void (__cdecl*)(void
   * __ptr64))
   
   Library: Visual Studio 2017 Release */

void __cdecl
__ArrayUnwind(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    param_1 = (void *)((longlong)param_1 - param_2);
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1);
  }
  return;
}




/* ngx_init_condition_variable @ 0x1809dca58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 ngx_init_condition_variable(void)

{
  byte bVar1;
  char cVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  byte bVar6;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_180d8d690,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ((hModule == (HMODULE)0x0) &&
     (hModule = GetModuleHandleW(L"kernel32.dll"), hModule == (HMODULE)0x0)) {
                    /* WARNING: Subroutine does not return */
    __scrt_fastfail(7);
  }
  pFVar3 = GetProcAddress(hModule,"InitializeConditionVariable");
  pFVar4 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar5 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if (((pFVar3 == (FARPROC)0x0) || (pFVar4 == (FARPROC)0x0)) || (pFVar5 == (FARPROC)0x0)) {
    DAT_180d8d6c0 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_180d8d6c0 == (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
  }
  else {
    DAT_180d8d6c0 = (HANDLE)0x0;
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(&DAT_180d8d6b8);
    bVar6 = 0x40 - ((byte)DAT_180cfa388 & 0x3f);
    bVar1 = bVar6 & 0x3f;
    _DAT_180d8d6c8 = DAT_180cfa388 ^ ((ulonglong)pFVar4 >> bVar1 | (longlong)pFVar4 << 0x40 - bVar1)
    ;
    bVar6 = bVar6 & 0x3f;
    _DAT_180d8d6d0 = DAT_180cfa388 ^ ((ulonglong)pFVar5 >> bVar6 | (longlong)pFVar5 << 0x40 - bVar6)
    ;
  }
  cVar2 = FUN_1809dc6ec(0);
  if (cVar2 == '\0') {
                    /* WARNING: Subroutine does not return */
    __scrt_fastfail(7);
  }
  atexit(FUN_1809dcbb8);
  return 0;
}




/* FUN_1809dcbb8 @ 0x1809dcbb8 */

void FUN_1809dcbb8(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  if (DAT_180d8d6c0 != (HANDLE)0x0) {
    CloseHandle(DAT_180d8d6c0);
  }
  return;
}




/* _Init_thread_abort @ 0x1809dcbe0 */

/* Library Function - Single Match
    _Init_thread_abort
   
   Library: Visual Studio 2017 Release */

void _Init_thread_abort(undefined4 *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  *param_1 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  _Init_thread_notify();
  return;
}




/* _Init_thread_footer @ 0x1809dcc10 */

/* Library Function - Single Match
    _Init_thread_footer
   
   Library: Visual Studio 2017 Release */

void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  uVar1 = (ulonglong)_tls_index;
  DAT_180cfa374 = DAT_180cfa374 + 1;
  *param_1 = DAT_180cfa374;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 0x48) = DAT_180cfa374;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  _Init_thread_notify();
  return;
}




/* _Init_thread_header @ 0x1809dcc70 */

/* Library Function - Single Match
    _Init_thread_header
   
   Library: Visual Studio 2017 Release */

void _Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_1809dccc4:
                    /* WARNING: Could not recover jumptable at 0x0001809dccd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48) =
           DAT_180cfa374;
      goto LAB_1809dccc4;
    }
    _Init_thread_wait(100);
  } while( true );
}




/* _Init_thread_notify @ 0x1809dccd8 */

/* WARNING: Switch with 1 destination removed at 0x0001809dcd09 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _Init_thread_notify
   
   Library: Visual Studio 2017 Release */

void _Init_thread_notify(void)

{
  byte bVar1;
  
  if (DAT_180d8d6c0 != (HANDLE)0x0) {
    SetEvent(DAT_180d8d6c0);
                    /* WARNING: Could not recover jumptable at 0x0001809dcd21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ResetEvent(DAT_180d8d6c0);
    return;
  }
  bVar1 = (byte)DAT_180cfa388 & 0x3f;
                    /* WARNING: Could not recover jumptable at 0x0001809e01e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((DAT_180cfa388 ^ _DAT_180d8d6d0) >> bVar1 |
            (DAT_180cfa388 ^ _DAT_180d8d6d0) << 0x40 - bVar1))(&DAT_180d8d6b8);
  return;
}




/* _Init_thread_wait @ 0x1809dcd28 */

/* WARNING: Switch with 1 destination removed at 0x0001809dcd66 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _Init_thread_wait
   
   Library: Visual Studio 2017 Release */

void _Init_thread_wait(DWORD param_1)

{
  byte bVar1;
  
  if (DAT_180d8d6c0 != (HANDLE)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
    WaitForSingleObjectEx(DAT_180d8d6c0,param_1,0);
                    /* WARNING: Could not recover jumptable at 0x0001809dcd98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_180d8d690);
    return;
  }
  bVar1 = (byte)DAT_180cfa388 & 0x3f;
                    /* WARNING: Could not recover jumptable at 0x0001809e01e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((DAT_180cfa388 ^ _DAT_180d8d6c8) >> bVar1 |
            (DAT_180cfa388 ^ _DAT_180d8d6c8) << 0x40 - bVar1))
            (&DAT_180d8d6b8,&DAT_180d8d690,param_1);
  return;
}




/* __raise_securityfailure @ 0x1809dcda0 */

/* Library Function - Single Match
    __raise_securityfailure
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  hProcess = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x0001809dcdcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(hProcess,0xc0000409);
  return;
}




/* __report_gsfailure @ 0x1809dcdd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_gsfailure
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  puVar3 = auStack_38;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1809dcdfe;
  capture_previous_context(&DAT_180d8d780);
  _DAT_180d8d6f0 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_180d8d818 = puVar3 + 0x40;
  _DAT_180d8d800 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_180d8d6e0 = 0xc0000409;
  _DAT_180d8d6e4 = 1;
  _DAT_180d8d6f8 = 1;
  DAT_180d8d700 = 2;
  *(undefined8 *)(puVar3 + 0x20) = DAT_180cfa388;
  *(undefined8 *)(puVar3 + 0x28) = DAT_180cfa380;
  *(undefined8 *)(puVar3 + -8) = 0x1809dcea0;
  DAT_180d8d878 = _DAT_180d8d6f0;
  __raise_securityfailure(&PTR_DAT_180a6d258);
  return;
}




/* __report_rangecheckfailure @ 0x1809dcea8 */

/* Library Function - Single Match
    __report_rangecheckfailure
   
   Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void __report_rangecheckfailure(void)

{
  __report_securityfailure(8);
  return;
}




/* __report_securityfailure @ 0x1809dcebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __report_securityfailure
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  puVar3 = auStack_28;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x1809dcee6;
  capture_current_context(&DAT_180d8d780);
  _DAT_180d8d6f0 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_180d8d818 = puVar3 + 0x30;
  _DAT_180d8d6e0 = 0xc0000409;
  _DAT_180d8d6e4 = 1;
  _DAT_180d8d6f8 = 1;
  DAT_180d8d700 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x1809dcf52;
  DAT_180d8d878 = _DAT_180d8d6f0;
  __raise_securityfailure(&PTR_DAT_180a6d258);
  return;
}




/* capture_current_context @ 0x1809dcf58 */

/* Library Function - Single Match
    capture_current_context
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void capture_current_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  DWORD64 local_res8;
  ulonglong local_res10;
  PVOID local_res18;
  
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  FunctionEntry = RtlLookupFunctionEntry(ControlPc,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_res8,ControlPc,FunctionEntry,param_1,&local_res18,&local_res10,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  return;
}




/* capture_previous_context @ 0x1809dcfc8 */

/* Library Function - Single Match
    capture_previous_context
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  DWORD64 local_res8;
  ulonglong local_res10;
  PVOID local_res18 [2];
  
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,&local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8,ControlPc,FunctionEntry,param_1,local_res18,&local_res10,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}




/* `eh_vector_copy_constructor_iterator' @ 0x1809dd03c */

/* Library Function - Single Match
    void __cdecl `eh vector copy constructor iterator'(void * __ptr64,void * __ptr64,unsigned
   __int64,unsigned __int64,void (__cdecl*)(void * __ptr64,void * __ptr64),void (__cdecl*)(void *
   __ptr64))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl
_eh_vector_copy_constructor_iterator_
          (void *param_1,void *param_2,__uint64 param_3,__uint64 param_4,
          _func_void_void_ptr_void_ptr *param_5,_func_void_void_ptr *param_6)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_4; _Var1 = _Var1 + 1) {
    (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(param_1,param_2);
    param_1 = (void *)((longlong)param_1 + param_3);
    param_2 = (void *)((longlong)param_2 + param_3);
  }
  return;
}




/* thunk_FUN_1809dc4f8 @ 0x1809dd0b0 */

void thunk_FUN_1809dc4f8(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1809dd994();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1809dd974();
}




/* free @ 0x1809dd0b8 */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}




/* tls_callback_0 @ 0x1809dd0c0 */

void tls_callback_0(undefined8 param_1,int param_2)

{
  undefined **ppuVar1;
  
  if (param_2 == 2) {
    for (ppuVar1 = &PTR_FUN_180a2b4d8; ppuVar1 != (undefined **)&DAT_180a2b4e0;
        ppuVar1 = ppuVar1 + 1) {
      if (*ppuVar1 != (undefined *)0x0) {
        (*(code *)PTR__guard_dispatch_icall_180a2a4e8)();
      }
    }
  }
  return;
}




/* FUN_1809dd104 @ 0x1809dd104 */

bool FUN_1809dd104(int param_1)

{
  return param_1 == -0x1f928c9d;
}




/* tls_callback_1 @ 0x1809dd110 */

void tls_callback_1(undefined8 param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  int *_Memory;
  int iVar3;
  longlong *plVar4;
  
  if ((param_2 == 3) || (param_2 == 0)) {
    lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    _Memory = *(int **)(lVar1 + 0x50);
    while (_Memory != (int *)0x0) {
      iVar3 = *_Memory + -1;
      if (-1 < iVar3) {
        plVar4 = (longlong *)(_Memory + ((longlong)iVar3 + 2) * 2);
        do {
          if (*plVar4 != 0) {
            (*(code *)PTR__guard_dispatch_icall_180a2a4e8)();
          }
          plVar4 = plVar4 + -1;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      piVar2 = *(int **)(_Memory + 2);
      if (piVar2 != (int *)0x0) {
        free(_Memory);
      }
      *(int **)(lVar1 + 0x50) = piVar2;
      _Memory = piVar2;
    }
  }
  return;
}




/* __tlregdtor @ 0x1809dd1b4 */

/* Library Function - Single Match
    __tlregdtor
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __tlregdtor(undefined8 param_1)

{
  longlong lVar1;
  int *piVar2;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  piVar2 = *(int **)(lVar1 + 0x50);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(lVar1 + 0x60);
  }
  else {
    if (*piVar2 != 0x1e) goto LAB_1809dd22a;
    piVar2 = malloc(0x100);
    free((void *)0x0);
    if (piVar2 == (int *)0x0) {
      return 0xffffffff;
    }
    *(undefined8 *)(piVar2 + 2) = *(undefined8 *)(lVar1 + 0x50);
  }
  *piVar2 = 0;
  *(int **)(lVar1 + 0x50) = piVar2;
LAB_1809dd22a:
  *(undefined8 *)(piVar2 + (longlong)*piVar2 * 2 + 4) = param_1;
  *piVar2 = *piVar2 + 1;
  return 0;
}




/* __GSHandlerCheck @ 0x1809dd24c */

/* Library Function - Single Match
    __GSHandlerCheck
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4,*(undefined8 *)(param_4 + 0x38));
  return 1;
}




/* __GSHandlerCheckCommon @ 0x1809dd26c */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __GSHandlerCheckCommon
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}




/* _alloca_probe @ 0x1809dd2e0 */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    _alloca_probe
   
   Libraries: Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

void _alloca_probe(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}




/* __isa_available_init @ 0x1809dd334 */

/* WARNING: Removing unreachable block (ram,0x0001809dd402) */
/* WARNING: Removing unreachable block (ram,0x0001809dd380) */
/* WARNING: Removing unreachable block (ram,0x0001809dd35b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __isa_available_init
   
   Library: Visual Studio 2017 Release */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  byte in_XCR0;
  
  DAT_180cfa394 = 2;
  DAT_180cfa390 = 1;
  piVar1 = (int *)cpuid_basic_info(0);
  uVar7 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[1] == 0x756e6547 && piVar1[3] == 0x6c65746e) && piVar1[2] == 0x49656e69) {
    _DAT_180cfa398 = 0xffffffffffffffff;
    uVar6 = *puVar2 & 0xfff3ff0;
    if ((((uVar6 == 0x106c0) || (uVar6 == 0x20660)) || (uVar6 == 0x20670)) ||
       ((uVar6 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar6 - 0x30650) & 0x3f) & 1) != 0)))) {
      DAT_180d8dc50 = DAT_180d8dc50 | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar7 = *(uint *)(lVar3 + 4);
    if ((uVar7 >> 9 & 1) != 0) {
      DAT_180d8dc50 = DAT_180d8dc50 | 2;
    }
  }
  if ((uVar4 >> 0x14 & 1) != 0) {
    DAT_180cfa390 = 2;
    DAT_180cfa394 = 6;
    if ((((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) &&
       (uVar5 = xinuse(0), (in_XCR0 & (byte)uVar5 & 6) == 6)) {
      DAT_180cfa394 = 0xe;
      DAT_180cfa390 = 3;
      if ((uVar7 & 0x20) != 0) {
        DAT_180cfa390 = 5;
        DAT_180cfa394 = 0x2e;
      }
    }
  }
  return 0;
}




/* FUN_1809dd4b0 @ 0x1809dd4b0 */

void FUN_1809dd4b0(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dd4b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&DAT_180d8dc60);
  return;
}




/* FUN_1809dd4c0 @ 0x1809dd4c0 */

void FUN_1809dd4c0(void)

{
  __std_type_info_destroy_list(&DAT_180d8dc60);
  return;
}




/* thunk_FUN_1809dd9c0 @ 0x1809dd4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1809dd9c0(undefined8 param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 in_EAX;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  undefined1 in_XMM0 [16];
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  uint uVar38;
  uint uVar42;
  double dVar39;
  float fVar43;
  undefined1 auVar40 [16];
  double dVar44;
  float afStack_f8 [8];
  ulonglong uStack_d8;
  uint uStack_b8;
  uint uStack_b4;
  undefined1 aauStack_38 [3] [16];
  undefined1 auVar41 [16];
  
  fVar17 = in_XMM0._0_4_;
  fVar18 = in_XMM0._4_4_;
  auVar40 = in_XMM0 & _DAT_180eb1600;
  uVar38 = -(uint)(_DAT_180eb15e0 < auVar40._0_4_);
  uVar42 = -(uint)(_UNK_180eb15e4 < auVar40._4_4_);
  auVar41._0_8_ = CONCAT44(uVar42,uVar38);
  auVar41._8_4_ = -(uint)(_UNK_180eb15e8 < auVar40._8_4_);
  auVar41._12_4_ = -(uint)(_UNK_180eb15ec < auVar40._12_4_);
  uVar5 = movmskps(in_EAX,auVar41);
  fVar19 = (float)DAT_180eb15d0;
  fVar20 = DAT_180eb15d0._4_4_;
  fVar43 = (float)DAT_180eb15c0;
  fVar21 = DAT_180eb15c0._4_4_;
  if (uVar5 == 0) {
    iVar8 = (int)(fVar17 * _DAT_180eb15f0);
    iVar11 = (int)(fVar18 * _UNK_180eb15f4);
    fVar9 = (float)iVar8;
    fVar12 = (float)iVar11;
    fVar19 = ((fVar17 - fVar19 * fVar9) - fVar43 * fVar9) - _DAT_180eb15a0 * fVar9;
    fVar20 = ((fVar18 - fVar20 * fVar12) - fVar21 * fVar12) - _UNK_180eb15a4 * fVar12;
    fVar17 = fVar19 - _DAT_180eb15b0 * fVar9;
    fVar18 = fVar20 - _UNK_180eb15b4 * fVar12;
    fVar19 = fVar19 * fVar19;
    fVar20 = fVar20 * fVar20;
    return CONCAT44((((_UNK_180eb1594 * fVar20 + _UNK_180eb1564) * fVar20 + _UNK_180eb1584) * fVar20
                    + _UNK_180eb1574) * fVar20 * fVar18 + fVar18,
                    (((_DAT_180eb1590 * fVar19 + _DAT_180eb1560) * fVar19 + _DAT_180eb1580) * fVar19
                    + _DAT_180eb1570) * fVar19 * fVar17 + fVar17) ^
           CONCAT44(iVar11 << 0x1f,iVar8 << 0x1f);
  }
  uStack_d8 = (ulonglong)DAT_180eb16d0 & in_XMM0._0_8_;
  iVar11 = (int)(fVar17 * _DAT_180eb15f0);
  iVar13 = (int)(fVar18 * _UNK_180eb15f4);
  iVar15 = (int)(in_XMM0._8_4_ * _UNK_180eb15f8);
  iVar16 = (int)(in_XMM0._12_4_ * _UNK_180eb15fc);
  auVar40 = in_XMM0 & _DAT_180eb1600;
  fVar9 = auVar40._0_4_;
  auVar37._0_4_ = -(uint)(_DAT_180eb16c0 < (int)fVar9);
  fVar12 = auVar40._4_4_;
  auVar37._4_4_ = -(uint)(_UNK_180eb16c4 < (int)fVar12);
  auVar37._8_4_ = -(uint)(_UNK_180eb16c8 < auVar40._8_4_);
  auVar37._12_4_ = -(uint)(_UNK_180eb16cc < auVar40._12_4_);
  iVar8 = movmskps(param_2,auVar37);
  if (iVar8 == 0) {
    if (uVar5 == 0xf) {
      auVar35._0_4_ = (int)(_DAT_180eb16a0 * (double)fVar9) + _DAT_180eb1690;
      auVar35._4_4_ = _UNK_180eb1694;
      auVar35._8_4_ = (int)(_UNK_180eb16a8 * (double)fVar12) + _UNK_180eb1698;
      auVar35._12_4_ = _UNK_180eb169c;
      auVar4._4_4_ = _UNK_180eb1684;
      auVar4._0_4_ = _DAT_180eb1680;
      auVar4._8_4_ = _UNK_180eb1688;
      auVar4._12_4_ = _UNK_180eb168c;
      auVar35 = auVar35 & auVar4;
      auVar2._8_8_ = _UNK_180eb1678;
      auVar2._0_8_ = _DAT_180eb1670;
      dVar39 = SUB168(auVar2 | auVar35,0) - _DAT_180eb1670;
      dVar44 = SUB168(auVar2 | auVar35,8) - _UNK_180eb1678;
      dVar25 = (double)fVar9 - _DAT_180eb1660 * dVar39;
      dVar28 = (double)fVar12 - _UNK_180eb1668 * dVar44;
      dVar26 = dVar25 - _DAT_180eb1650 * dVar39;
      dVar29 = dVar28 - _UNK_180eb1658 * dVar44;
      dVar27 = dVar26 - _DAT_180eb1640 * dVar39;
      dVar30 = dVar29 - _UNK_180eb1648 * dVar44;
      auVar36._0_8_ = auVar35._0_8_ << 0x3e;
      auVar36._8_8_ = auVar35._8_8_ << 0x3e;
      dVar25 = ((dVar25 - dVar26) - _DAT_180eb1650 * dVar39) +
               ((dVar26 - dVar27) - _DAT_180eb1640 * dVar39);
      dVar26 = ((dVar28 - dVar29) - _UNK_180eb1658 * dVar44) +
               ((dVar29 - dVar30) - _UNK_180eb1648 * dVar44);
      dVar28 = dVar27 + dVar25;
      dVar31 = dVar30 + dVar26;
      dVar29 = dVar28 - _DAT_180eb1630 * dVar39;
      dVar32 = dVar31 - _UNK_180eb1638 * dVar44;
      fVar17 = (float)(((dVar25 + (dVar27 - dVar28) + ((dVar28 - dVar29) - _DAT_180eb1630 * dVar39))
                       - dVar39 * _DAT_180eb1620) + dVar29);
      fVar19 = (float)(((dVar26 + (dVar30 - dVar31) + ((dVar31 - dVar32) - _UNK_180eb1638 * dVar44))
                       - dVar44 * _UNK_180eb1628) + dVar32);
      fVar18 = fVar17 * fVar17;
      fVar20 = fVar19 * fVar19;
      aauStack_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1594 * fVar20 + _UNK_180eb1564) * fVar20 + _UNK_180eb1584) * fVar20
                    + _UNK_180eb1574) * fVar20 * fVar19 + fVar19,
                    (((_DAT_180eb1590 * fVar18 + _DAT_180eb1560) * fVar18 + _DAT_180eb1580) * fVar18
                    + _DAT_180eb1570) * fVar18 * fVar17 + fVar17) ^
           CONCAT44(SUB164(_DAT_180eb1610 & auVar36,0xc),SUB164(_DAT_180eb1610 & auVar36,4)) ^
           uStack_d8;
    }
    else {
      fVar10 = (float)iVar11;
      fVar14 = (float)iVar13;
      fVar17 = ((fVar17 - fVar19 * fVar10) - fVar43 * fVar10) - _DAT_180eb15a0 * fVar10;
      fVar18 = ((fVar18 - fVar20 * fVar14) - fVar21 * fVar14) - _UNK_180eb15a4 * fVar14;
      auVar33._0_4_ = (int)(_DAT_180eb16a0 * (double)fVar9) + _DAT_180eb1690;
      auVar33._4_4_ = _UNK_180eb1694;
      auVar33._8_4_ = (int)(_UNK_180eb16a8 * (double)fVar12) + _UNK_180eb1698;
      auVar33._12_4_ = _UNK_180eb169c;
      auVar3._4_4_ = _UNK_180eb1684;
      auVar3._0_4_ = _DAT_180eb1680;
      auVar3._8_4_ = _UNK_180eb1688;
      auVar3._12_4_ = _UNK_180eb168c;
      auVar33 = auVar33 & auVar3;
      auVar1._8_8_ = _UNK_180eb1678;
      auVar1._0_8_ = _DAT_180eb1670;
      dVar39 = SUB168(auVar1 | auVar33,0) - _DAT_180eb1670;
      dVar44 = SUB168(auVar1 | auVar33,8) - _UNK_180eb1678;
      uStack_b8 = SUB164(auVar41 ^ _DAT_180eb16b0,0);
      uStack_b4 = SUB164(auVar41 ^ _DAT_180eb16b0,4);
      dVar25 = (double)fVar9 - _DAT_180eb1660 * dVar39;
      dVar28 = (double)fVar12 - _UNK_180eb1668 * dVar44;
      dVar26 = dVar25 - _DAT_180eb1650 * dVar39;
      dVar29 = dVar28 - _UNK_180eb1658 * dVar44;
      dVar27 = dVar26 - _DAT_180eb1640 * dVar39;
      dVar30 = dVar29 - _UNK_180eb1648 * dVar44;
      auVar34._0_8_ = auVar33._0_8_ << 0x3e;
      auVar34._8_8_ = auVar33._8_8_ << 0x3e;
      dVar25 = ((dVar25 - dVar26) - _DAT_180eb1650 * dVar39) +
               ((dVar26 - dVar27) - _DAT_180eb1640 * dVar39);
      dVar26 = ((dVar28 - dVar29) - _UNK_180eb1658 * dVar44) +
               ((dVar29 - dVar30) - _UNK_180eb1648 * dVar44);
      dVar28 = dVar27 + dVar25;
      dVar31 = dVar30 + dVar26;
      dVar29 = dVar28 - _DAT_180eb1630 * dVar39;
      dVar32 = dVar31 - _UNK_180eb1638 * dVar44;
      fVar19 = (float)(((dVar25 + (dVar27 - dVar28) + ((dVar28 - dVar29) - _DAT_180eb1630 * dVar39))
                       - dVar39 * _DAT_180eb1620) + dVar29);
      fVar43 = (float)(((dVar26 + (dVar30 - dVar31) + ((dVar31 - dVar32) - _UNK_180eb1638 * dVar44))
                       - dVar44 * _UNK_180eb1628) + dVar32);
      fVar20 = (float)((uint)(fVar19 * fVar19) & uVar38 | (uint)(fVar17 * fVar17) & uStack_b8);
      fVar21 = (float)((uint)(fVar43 * fVar43) & uVar42 | (uint)(fVar18 * fVar18) & uStack_b4);
      fVar17 = (float)((uint)fVar19 & uVar38 | (uint)(fVar17 - _DAT_180eb15b0 * fVar10) & uStack_b8)
      ;
      fVar18 = (float)((uint)fVar43 & uVar42 | (uint)(fVar18 - _UNK_180eb15b4 * fVar14) & uStack_b4)
      ;
      aauStack_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1594 * fVar21 + _UNK_180eb1564) * fVar21 + _UNK_180eb1584) * fVar21
                    + _UNK_180eb1574) * fVar21 * fVar18 + fVar18,
                    (((_DAT_180eb1590 * fVar20 + _DAT_180eb1560) * fVar20 + _DAT_180eb1580) * fVar20
                    + _DAT_180eb1570) * fVar20 * fVar17 + fVar17) ^
           ((CONCAT44(SUB164(_DAT_180eb1610 & auVar34,0xc),SUB164(_DAT_180eb1610 & auVar34,4)) ^
            uStack_d8) & auVar41._0_8_ |
           CONCAT44(iVar13 << 0x1f & uStack_b4,iVar11 << 0x1f & uStack_b8));
    }
  }
  else {
    if (uVar5 != 0xf) {
      fVar9 = (float)iVar11;
      fVar12 = (float)iVar13;
      fVar10 = (float)iVar15;
      fVar14 = (float)iVar16;
      auVar24._0_4_ = iVar11 << 0x1f;
      auVar24._4_4_ = iVar13 << 0x1f;
      auVar24._8_4_ = iVar15 << 0x1f;
      auVar24._12_4_ = iVar16 << 0x1f;
      fVar43 = ((fVar17 - fVar19 * fVar9) - fVar43 * fVar9) - _DAT_180eb15a0 * fVar9;
      fVar21 = ((fVar18 - fVar20 * fVar12) - fVar21 * fVar12) - _UNK_180eb15a4 * fVar12;
      fVar22 = ((in_XMM0._8_4_ - DAT_180eb15d0._8_4_ * fVar10) - DAT_180eb15c0._8_4_ * fVar10) -
               _UNK_180eb15a8 * fVar10;
      fVar23 = ((in_XMM0._12_4_ - DAT_180eb15d0._12_4_ * fVar14) - DAT_180eb15c0._12_4_ * fVar14) -
               _UNK_180eb15ac * fVar14;
      fVar17 = fVar43 - _DAT_180eb15b0 * fVar9;
      fVar18 = fVar21 - _UNK_180eb15b4 * fVar12;
      fVar19 = fVar22 - _UNK_180eb15b8 * fVar10;
      fVar20 = fVar23 - _UNK_180eb15bc * fVar14;
      fVar43 = fVar43 * fVar43;
      fVar21 = fVar21 * fVar21;
      fVar22 = fVar22 * fVar22;
      fVar23 = fVar23 * fVar23;
      auVar40._0_4_ =
           (((_DAT_180eb1590 * fVar43 + _DAT_180eb1560) * fVar43 + _DAT_180eb1580) * fVar43 +
           _DAT_180eb1570) * fVar43 * fVar17 + fVar17;
      auVar40._4_4_ =
           (((_UNK_180eb1594 * fVar21 + _UNK_180eb1564) * fVar21 + _UNK_180eb1584) * fVar21 +
           _UNK_180eb1574) * fVar21 * fVar18 + fVar18;
      auVar40._8_4_ =
           (((_UNK_180eb1598 * fVar22 + _UNK_180eb1568) * fVar22 + (float)_UNK_180eb1588) * fVar22 +
           _UNK_180eb1578) * fVar22 * fVar19 + fVar19;
      auVar40._12_4_ =
           (((_UNK_180eb159c * fVar23 + _UNK_180eb156c) * fVar23 +
            (float)((ulonglong)_UNK_180eb1588 >> 0x20)) * fVar23 + _UNK_180eb157c) * fVar23 * fVar20
           + fVar20;
      aauStack_38[0] = auVar40 ^ auVar24;
    }
    lVar7 = 0;
    do {
      if ((uVar5 & 1) != 0) {
        fVar17 = afStack_f8[lVar7];
        dVar25 = (double)fVar17;
        if (((uint)fVar17 & 0x7f800000) == 0x7f800000) {
          fVar17 = fVar17 - fVar17;
        }
        else {
          uVar6 = (ulonglong)(((uint)ABS(fVar17) >> 0x17) - 0x8e & 0xfff8);
          dVar26 = (double)(DAT_180eb1550 & *(ulonglong *)(&DAT_180eb1410 + uVar6 * 2)) * dVar25;
          dVar28 = (double)(*(ulonglong *)(&DAT_180eb1410 + uVar6 * 2) << 0x28) * dVar25;
          dVar27 = dVar26 + dVar28;
          iVar8 = SUB84(dVar27 + 6755399441055744.0,0);
          uVar38 = iVar8 * 2;
          uVar42 = (iVar8 << 0x19) >> 0x1f;
          dVar25 = dVar25 * *(double *)(&DAT_180eb1418 + uVar6 * 2) + dVar28 + (dVar26 - dVar27) +
                   (dVar27 - ((dVar27 + 6755399441055744.0) - 6755399441055744.0));
          uVar6 = (ulonglong)((uVar38 + uVar42 ^ uVar42) & 0xfe);
          fVar17 = (float)((double)((ulonglong)
                                    ((DAT_180eb1548 - dVar25 * dVar25) *
                                    *(double *)(&DAT_180eb1008 + uVar6 * 8)) ^
                                   (ulonglong)((uVar38 & 0x100) << 0x17) << 0x20) +
                          *(double *)(&DAT_180eb1000 + uVar6 * 8) * dVar25 *
                          (double)((ulonglong)(DAT_180eb1540 - dVar25 * dVar25) ^
                                  (ulonglong)(((uVar38 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20));
        }
        *(float *)(aauStack_38[0] + lVar7 * 4) = fVar17;
      }
      lVar7 = lVar7 + 1;
      uVar5 = (int)uVar5 >> 1;
    } while (lVar7 < 4);
  }
  return aauStack_38[0]._0_8_;
}




/* FUN_1809dd4e0 @ 0x1809dd4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809dd4e0(uint param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  
  fVar2 = (float)(param_1 & (uint)DAT_180a6d280);
  if (_DAT_180a6d2b0 <= fVar2) {
    auVar1._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar1._0_4_ = fVar2 + _DAT_180a6d2c0;
    FUN_1809dd9c0(param_1,auVar1._0_8_);
    return;
  }
  return;
}




/* FUN_1809dd526 @ 0x1809dd526 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809dd526(float param_1)

{
  FUN_1809dd9c0(param_1 + _DAT_180a6d2d0);
  return;
}




/* thunk_FUN_1809de280 @ 0x1809dd540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1809de280(undefined8 param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_EAX;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar15;
  undefined1 in_XMM0 [16];
  undefined1 auVar10 [16];
  float fVar13;
  float fVar14;
  int iVar16;
  float fVar17;
  undefined1 auVar11 [16];
  float fVar18;
  float fVar22;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  double dVar29;
  float fVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint uVar40;
  uint uVar41;
  undefined1 aauStack_d8 [2] [16];
  uint uStack_b8;
  uint uStack_b4;
  undefined1 aauStack_38 [3] [16];
  
  auVar10 = in_XMM0 & _DAT_180eb1d20;
  fVar28 = auVar10._0_4_;
  fVar30 = auVar10._4_4_;
  fVar13 = auVar10._12_4_;
  fVar8 = auVar10._8_4_;
  fVar7 = (fVar28 + (float)DAT_180eb1d10) * _DAT_180eb1d00;
  fVar12 = (fVar30 + DAT_180eb1d10._4_4_) * _UNK_180eb1d04;
  fVar18 = (float)DAT_180eb1ce0;
  fVar22 = DAT_180eb1ce0._4_4_;
  uVar40 = -(uint)(_DAT_180eb1cf0 < (int)fVar28);
  uVar41 = -(uint)(_UNK_180eb1cf4 < (int)fVar30);
  auVar10._0_8_ = CONCAT44(uVar41,uVar40);
  auVar10._8_4_ = -(uint)(_UNK_180eb1cf8 < (int)fVar8);
  auVar10._12_4_ = -(uint)(_UNK_180eb1cfc < (int)fVar13);
  uVar3 = movmskps(in_EAX,auVar10);
  fVar31 = (float)DAT_180eb1cd0;
  fVar32 = DAT_180eb1cd0._4_4_;
  if (uVar3 == 0) {
    fVar8 = (float)(int)fVar7 - _DAT_180eb1cb0;
    fVar13 = (float)(int)fVar12 - _UNK_180eb1cb4;
    fVar28 = ((fVar28 - fVar18 * fVar8) - fVar31 * fVar8) - _DAT_180eb1ca0 * fVar8;
    fVar30 = ((fVar30 - fVar22 * fVar13) - fVar32 * fVar13) - _UNK_180eb1ca4 * fVar13;
    fVar18 = fVar28 - _DAT_180eb1cc0 * fVar8;
    fVar22 = fVar30 - _UNK_180eb1cc4 * fVar13;
    fVar28 = fVar28 * fVar28;
    fVar30 = fVar30 * fVar30;
    return CONCAT44((((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30
                    + _UNK_180eb1c74) * fVar30 * fVar22 + fVar22,
                    (((_DAT_180eb1c90 * fVar28 + _DAT_180eb1c60) * fVar28 + _DAT_180eb1c80) * fVar28
                    + _DAT_180eb1c70) * fVar28 * fVar18 + fVar18) ^
           CONCAT44((int)fVar12 << 0x1f,(int)fVar7 << 0x1f);
  }
  aauStack_d8[0] = in_XMM0 & _DAT_180eb1d20;
  fVar9 = aauStack_d8[0]._0_4_;
  auVar39._0_4_ = -(uint)(_DAT_180eb1dd0 < (int)fVar9);
  fVar14 = aauStack_d8[0]._4_4_;
  auVar39._4_4_ = -(uint)(_UNK_180eb1dd4 < (int)fVar14);
  auVar39._8_4_ = -(uint)(_UNK_180eb1dd8 < aauStack_d8[0]._8_4_);
  auVar39._12_4_ = -(uint)(_UNK_180eb1ddc < aauStack_d8[0]._12_4_);
  iVar5 = movmskps(param_2,auVar39);
  if (iVar5 == 0) {
    if (uVar3 == 0xf) {
      auVar36._0_4_ = (uint)(_DAT_180eb1db0 * (double)fVar9);
      auVar36._4_4_ = 0;
      auVar36._8_4_ = (int)(_UNK_180eb1db8 * (double)fVar14);
      auVar36._12_4_ = 0;
      auVar36 = auVar36 | _DAT_180eb1da0;
      auVar2._8_8_ = _UNK_180eb1d98;
      auVar2._0_8_ = _DAT_180eb1d90;
      dVar29 = SUB168(auVar2 | auVar36,0) - _DAT_180eb1d90;
      dVar33 = SUB168(auVar2 | auVar36,8) - _UNK_180eb1d98;
      dVar19 = (double)fVar9 - _DAT_180eb1d80 * dVar29;
      dVar23 = (double)fVar14 - _UNK_180eb1d88 * dVar33;
      dVar20 = dVar19 - _DAT_180eb1d70 * dVar29;
      dVar24 = dVar23 - _UNK_180eb1d78 * dVar33;
      dVar21 = dVar20 - _DAT_180eb1d60 * dVar29;
      dVar25 = dVar24 - _UNK_180eb1d68 * dVar33;
      auVar37._0_8_ = auVar36._0_8_ << 0x3e;
      auVar37._8_8_ = auVar36._8_8_ << 0x3e;
      dVar19 = ((dVar19 - dVar20) - _DAT_180eb1d70 * dVar29) +
               ((dVar20 - dVar21) - _DAT_180eb1d60 * dVar29);
      dVar20 = ((dVar23 - dVar24) - _UNK_180eb1d78 * dVar33) +
               ((dVar24 - dVar25) - _UNK_180eb1d68 * dVar33);
      dVar23 = dVar21 + dVar19;
      dVar26 = dVar25 + dVar20;
      dVar24 = dVar23 - _DAT_180eb1d50 * dVar29;
      dVar27 = dVar26 - _UNK_180eb1d58 * dVar33;
      auVar10 = _DAT_180eb1d30 & auVar37 ^ _DAT_180eb1d30;
      fVar18 = (float)(((dVar19 + (dVar21 - dVar23) + ((dVar23 - dVar24) - _DAT_180eb1d50 * dVar29))
                       - dVar29 * _DAT_180eb1d40) + dVar24);
      fVar28 = (float)(((dVar20 + (dVar25 - dVar26) + ((dVar26 - dVar27) - _UNK_180eb1d58 * dVar33))
                       - dVar33 * _UNK_180eb1d48) + dVar27);
      fVar22 = fVar18 * fVar18;
      fVar7 = fVar28 * fVar28;
      aauStack_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1c94 * fVar7 + _UNK_180eb1c64) * fVar7 + _UNK_180eb1c84) * fVar7 +
                    _UNK_180eb1c74) * fVar7 * fVar28 + fVar28,
                    (((_DAT_180eb1c90 * fVar22 + _DAT_180eb1c60) * fVar22 + _DAT_180eb1c80) * fVar22
                    + _DAT_180eb1c70) * fVar22 * fVar18 + fVar18) ^
           CONCAT44(auVar10._12_4_,auVar10._4_4_);
    }
    else {
      fVar8 = (float)(int)fVar7 - _DAT_180eb1cb0;
      fVar13 = (float)(int)fVar12 - _UNK_180eb1cb4;
      fVar28 = ((fVar28 - fVar18 * fVar8) - fVar31 * fVar8) - _DAT_180eb1ca0 * fVar8;
      fVar31 = ((fVar30 - fVar22 * fVar13) - fVar32 * fVar13) - _UNK_180eb1ca4 * fVar13;
      uStack_b8 = SUB164(auVar10 ^ _DAT_180eb1dc0,0);
      uStack_b4 = SUB164(auVar10 ^ _DAT_180eb1dc0,4);
      auVar34._0_4_ = (uint)(_DAT_180eb1db0 * (double)fVar9);
      auVar34._4_4_ = 0;
      auVar34._8_4_ = (int)(_UNK_180eb1db8 * (double)fVar14);
      auVar34._12_4_ = 0;
      auVar34 = auVar34 | _DAT_180eb1da0;
      auVar1._8_8_ = _UNK_180eb1d98;
      auVar1._0_8_ = _DAT_180eb1d90;
      dVar29 = SUB168(auVar1 | auVar34,0) - _DAT_180eb1d90;
      dVar33 = SUB168(auVar1 | auVar34,8) - _UNK_180eb1d98;
      dVar19 = (double)fVar9 - _DAT_180eb1d80 * dVar29;
      dVar23 = (double)fVar14 - _UNK_180eb1d88 * dVar33;
      dVar20 = dVar19 - _DAT_180eb1d70 * dVar29;
      dVar24 = dVar23 - _UNK_180eb1d78 * dVar33;
      dVar21 = dVar20 - _DAT_180eb1d60 * dVar29;
      dVar25 = dVar24 - _UNK_180eb1d68 * dVar33;
      auVar35._0_8_ = auVar34._0_8_ << 0x3e;
      auVar35._8_8_ = auVar34._8_8_ << 0x3e;
      dVar19 = ((dVar19 - dVar20) - _DAT_180eb1d70 * dVar29) +
               ((dVar20 - dVar21) - _DAT_180eb1d60 * dVar29);
      dVar20 = ((dVar23 - dVar24) - _UNK_180eb1d78 * dVar33) +
               ((dVar24 - dVar25) - _UNK_180eb1d68 * dVar33);
      dVar23 = dVar21 + dVar19;
      dVar26 = dVar25 + dVar20;
      dVar24 = dVar23 - _DAT_180eb1d50 * dVar29;
      dVar27 = dVar26 - _UNK_180eb1d58 * dVar33;
      auVar39 = _DAT_180eb1d30 & auVar35 ^ _DAT_180eb1d30;
      fVar30 = (float)(((dVar19 + (dVar21 - dVar23) + ((dVar23 - dVar24) - _DAT_180eb1d50 * dVar29))
                       - dVar29 * _DAT_180eb1d40) + dVar24);
      fVar32 = (float)(((dVar20 + (dVar25 - dVar26) + ((dVar26 - dVar27) - _UNK_180eb1d58 * dVar33))
                       - dVar33 * _UNK_180eb1d48) + dVar27);
      fVar18 = (float)((uint)fVar30 & uVar40 | (uint)(fVar28 - _DAT_180eb1cc0 * fVar8) & uStack_b8);
      fVar22 = (float)((uint)fVar32 & uVar41 | (uint)(fVar31 - _UNK_180eb1cc4 * fVar13) & uStack_b4)
      ;
      fVar28 = (float)((uint)(fVar30 * fVar30) & uVar40 | (uint)(fVar28 * fVar28) & uStack_b8);
      fVar30 = (float)((uint)(fVar32 * fVar32) & uVar41 | (uint)(fVar31 * fVar31) & uStack_b4);
      aauStack_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30
                    + _UNK_180eb1c74) * fVar30 * fVar22 + fVar22,
                    (((_DAT_180eb1c90 * fVar28 + _DAT_180eb1c60) * fVar28 + _DAT_180eb1c80) * fVar28
                    + _DAT_180eb1c70) * fVar28 * fVar18 + fVar18) ^
           (CONCAT44(auVar39._12_4_,auVar39._4_4_) & auVar10._0_8_ |
           CONCAT44((int)fVar12 << 0x1f & uStack_b4,(int)fVar7 << 0x1f & uStack_b8));
    }
  }
  else {
    if (uVar3 != 0xf) {
      iVar5 = (int)((fVar8 + DAT_180eb1d10._8_4_) * _UNK_180eb1d08);
      iVar16 = (int)((fVar13 + DAT_180eb1d10._12_4_) * _UNK_180eb1d0c);
      fVar9 = (float)(int)fVar7 - _DAT_180eb1cb0;
      fVar14 = (float)(int)fVar12 - _UNK_180eb1cb4;
      fVar15 = (float)iVar5 - _UNK_180eb1cb8;
      fVar17 = (float)iVar16 - _UNK_180eb1cbc;
      auVar38._0_4_ = (int)fVar7 << 0x1f;
      auVar38._4_4_ = (int)fVar12 << 0x1f;
      auVar38._8_4_ = iVar5 << 0x1f;
      auVar38._12_4_ = iVar16 << 0x1f;
      fVar12 = ((fVar28 - fVar18 * fVar9) - fVar31 * fVar9) - _DAT_180eb1ca0 * fVar9;
      fVar30 = ((fVar30 - fVar22 * fVar14) - fVar32 * fVar14) - _UNK_180eb1ca4 * fVar14;
      fVar8 = ((fVar8 - DAT_180eb1ce0._8_4_ * fVar15) - DAT_180eb1cd0._8_4_ * fVar15) -
              _UNK_180eb1ca8 * fVar15;
      fVar13 = ((fVar13 - DAT_180eb1ce0._12_4_ * fVar17) - DAT_180eb1cd0._12_4_ * fVar17) -
               _UNK_180eb1cac * fVar17;
      fVar18 = fVar12 - _DAT_180eb1cc0 * fVar9;
      fVar22 = fVar30 - _UNK_180eb1cc4 * fVar14;
      fVar28 = fVar8 - _UNK_180eb1cc8 * fVar15;
      fVar7 = fVar13 - _UNK_180eb1ccc * fVar17;
      fVar12 = fVar12 * fVar12;
      fVar30 = fVar30 * fVar30;
      fVar8 = fVar8 * fVar8;
      fVar13 = fVar13 * fVar13;
      auVar11._0_4_ =
           (((_DAT_180eb1c90 * fVar12 + _DAT_180eb1c60) * fVar12 + _DAT_180eb1c80) * fVar12 +
           _DAT_180eb1c70) * fVar12 * fVar18 + fVar18;
      auVar11._4_4_ =
           (((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30 +
           _UNK_180eb1c74) * fVar30 * fVar22 + fVar22;
      auVar11._8_4_ =
           (((_UNK_180eb1c98 * fVar8 + _UNK_180eb1c68) * fVar8 + (float)_UNK_180eb1c88) * fVar8 +
           _UNK_180eb1c78) * fVar8 * fVar28 + fVar28;
      auVar11._12_4_ =
           (((_UNK_180eb1c9c * fVar13 + _UNK_180eb1c6c) * fVar13 +
            (float)((ulonglong)_UNK_180eb1c88 >> 0x20)) * fVar13 + _UNK_180eb1c7c) * fVar13 * fVar7
           + fVar7;
      aauStack_38[0] = auVar11 ^ auVar38;
    }
    lVar6 = 0;
    do {
      if ((uVar3 & 1) != 0) {
        fVar18 = *(float *)(aauStack_d8[0] + lVar6 * 4);
        dVar19 = (double)fVar18;
        if (((uint)fVar18 & 0x7f800000) == 0x7f800000) {
          fVar18 = fVar18 - fVar18;
        }
        else {
          uVar4 = (ulonglong)(((uint)ABS(fVar18) >> 0x17) - 0x8e & 0xfff8);
          dVar20 = (double)(DAT_180eb1c50 & *(ulonglong *)(&DAT_180eb1b10 + uVar4 * 2)) * dVar19;
          dVar23 = (double)(*(ulonglong *)(&DAT_180eb1b10 + uVar4 * 2) << 0x28) * dVar19;
          dVar21 = dVar20 + dVar23;
          iVar5 = SUB84(dVar21 + 6755399441055744.0,0);
          uVar40 = iVar5 * 2;
          uVar41 = (iVar5 << 0x19) >> 0x1f;
          dVar19 = dVar19 * *(double *)(&DAT_180eb1b18 + uVar4 * 2) + dVar23 + (dVar20 - dVar21) +
                   (dVar21 - ((dVar21 + 6755399441055744.0) - 6755399441055744.0));
          uVar4 = (ulonglong)((uVar40 + uVar41 ^ uVar41) & 0xfe);
          fVar18 = (float)((double)((ulonglong)
                                    ((DAT_180eb1c48 - dVar19 * dVar19) *
                                    *(double *)(&DAT_180eb1708 + uVar4 * 8)) ^
                                   (ulonglong)(((uVar40 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20) +
                          *(double *)(&DAT_180eb1700 + uVar4 * 8) * dVar19 *
                          (double)((ulonglong)(DAT_180eb1c40 - dVar19 * dVar19) ^
                                  (ulonglong)((uVar40 & 0x100) << 0x17) << 0x20));
        }
        *(float *)(aauStack_38[0] + lVar6 * 4) = fVar18;
      }
      lVar6 = lVar6 + 1;
      uVar3 = (int)uVar3 >> 1;
    } while (lVar6 < 4);
  }
  return aauStack_38[0]._0_8_;
}




/* thunk_FUN_1809deb40 @ 0x1809dd550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1809deb40(undefined8 param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  float fVar10;
  int iVar11;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  undefined1 auVar9 [16];
  float fVar12;
  float in_XMM1_Dc;
  float in_XMM1_Dd;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar18;
  undefined1 unaff_XMM8 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 unaff_XMM10 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint uVar25;
  uint uVar26;
  double dVar27;
  undefined1 auVar29 [16];
  double dVar28;
  double dVar31;
  double dVar32;
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar36 [16];
  double dVar35;
  double dVar38;
  double dVar39;
  undefined1 auVar37 [16];
  undefined8 auStack_140 [8];
  float afStack_100 [16];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  
  fVar12 = (float)((ulonglong)param_2 >> 0x20);
  afStack_100[0] = (float)param_2;
  fVar10 = (float)((ulonglong)param_1 >> 0x20);
  dVar3 = (double)(float)param_1;
  uVar6 = (uint)((ulonglong)dVar3 >> 0x20);
  dVar4 = (double)fVar10;
  uVar18 = (uint)((ulonglong)dVar4 >> 0x20);
  uVar25 = (uint)((ulonglong)(double)in_XMM0_Dc >> 0x20);
  uVar26 = (uint)((ulonglong)(double)in_XMM0_Dd >> 0x20);
  auVar29._0_4_ = _DAT_180eb5240 & SUB84((double)in_XMM0_Dc,0);
  auVar29._4_4_ = _UNK_180eb5244 & uVar25;
  auVar29._8_4_ = _UNK_180eb5248 & SUB84((double)in_XMM0_Dd,0);
  auVar29._12_4_ = _UNK_180eb524c & uVar26;
  auVar36._0_4_ = _DAT_180eb5240 & SUB84(dVar3,0);
  auVar36._4_4_ = _UNK_180eb5244 & uVar6;
  auVar36._8_4_ = _UNK_180eb5248 & SUB84(dVar4,0);
  auVar36._12_4_ = _UNK_180eb524c & uVar18;
  dVar34 = SUB168(auVar36 | _DAT_180eb5280,0);
  fVar14 = (float)dVar34;
  dVar38 = SUB168(auVar36 | _DAT_180eb5280,8);
  fVar15 = (float)dVar38;
  dVar27 = SUB168(auVar29 | _DAT_180eb5280,0);
  fVar21 = (float)dVar27;
  dVar31 = SUB168(auVar29 | _DAT_180eb5280,8);
  fVar22 = (float)dVar31;
  auVar19._4_4_ = fVar15;
  auVar19._0_4_ = fVar14;
  auVar19._8_4_ = fVar14;
  auVar19._12_4_ = fVar15;
  auVar19 = rcpps(unaff_XMM8,auVar19);
  auVar23._4_4_ = fVar22;
  auVar23._0_4_ = fVar21;
  auVar23._8_4_ = fVar21;
  auVar23._12_4_ = fVar22;
  auVar23 = rcpps(unaff_XMM10,auVar23);
  dVar3 = ((double)auVar19._0_4_ + _DAT_180eb1e00) - _DAT_180eb1e00;
  dVar4 = ((double)auVar19._4_4_ + _UNK_180eb1e08) - _UNK_180eb1e08;
  dVar1 = ((double)auVar23._0_4_ + _DAT_180eb1e00) - _DAT_180eb1e00;
  dVar2 = ((double)auVar23._4_4_ + _UNK_180eb1e08) - _UNK_180eb1e08;
  uVar5 = (uint)((ulonglong)dVar3 >> 0x28);
  dVar34 = dVar34 * dVar3 - _DAT_180eb5380;
  dVar38 = dVar38 * dVar4 - _UNK_180eb5388;
  dVar27 = dVar27 * dVar1 - _DAT_180eb5380;
  dVar31 = dVar31 * dVar2 - _UNK_180eb5388;
  auVar24._0_4_ = (uint)-(ulonglong)(_DAT_180eb5440 < dVar3) & _DAT_180eb5480;
  auVar24._4_4_ = (uint)(-(ulonglong)(_DAT_180eb5440 < dVar3) >> 0x20) & _UNK_180eb5484;
  auVar24._8_4_ = (uint)-(ulonglong)(_UNK_180eb5448 < dVar4) & _UNK_180eb5488;
  auVar24._12_4_ = (uint)(-(ulonglong)(_UNK_180eb5448 < dVar4) >> 0x20) & _UNK_180eb548c;
  auVar16._0_4_ = (uint)-(ulonglong)(_DAT_180eb5440 < dVar1) & _DAT_180eb5480;
  auVar16._4_4_ = (uint)(-(ulonglong)(_DAT_180eb5440 < dVar1) >> 0x20) & _UNK_180eb5484;
  auVar16._8_4_ = (uint)-(ulonglong)(_UNK_180eb5448 < dVar2) & _UNK_180eb5488;
  auVar16._12_4_ = (uint)(-(ulonglong)(_UNK_180eb5448 < dVar2) >> 0x20) & _UNK_180eb548c;
  auVar17._8_4_ = SUB84(dVar31,0);
  auVar17._0_8_ = dVar27;
  auVar17._12_4_ = (int)((ulonglong)dVar31 >> 0x20);
  dVar35 = (dVar34 + (_DAT_180eb5200 * dVar34 + _DAT_180eb5220) * dVar34 * dVar34 +
            *(double *)(&DAT_180aac180 + (int)uVar5) +
           ((double)(uVar6 >> 0x14) - SUB168(auVar24 | _DAT_180eb54c0,0)) * _DAT_180eb5500) *
           (double)afStack_100[0];
  dVar39 = (dVar38 + (_UNK_180eb5208 * dVar38 + _UNK_180eb5228) * dVar38 * dVar38 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar4 >> 0x28)) +
           ((double)(uVar18 >> 0x14) - SUB168(auVar24 | _DAT_180eb54c0,8)) * _UNK_180eb5508) *
           (double)fVar12;
  dVar28 = (dVar27 + (_DAT_180eb5200 * dVar27 + _DAT_180eb5220) * dVar27 * dVar27 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar1 >> 0x28)) +
           ((double)(uVar25 >> 0x14) - SUB168(auVar16 | _DAT_180eb54c0,0)) * _DAT_180eb5500) *
           (double)in_XMM1_Dc;
  dVar32 = (dVar31 + (_UNK_180eb5208 * dVar31 + _UNK_180eb5228) * auVar17._8_8_ * dVar31 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar2 >> 0x28)) +
           ((double)(uVar26 >> 0x14) - SUB168(auVar16 | _DAT_180eb54c0,8)) * _UNK_180eb5508) *
           (double)in_XMM1_Dd;
  dVar34 = _DAT_180eb9640 * dVar35;
  dVar38 = _UNK_180eb9648 * dVar39;
  dVar1 = _DAT_180eb9640 * dVar28;
  dVar2 = _UNK_180eb9648 * dVar32;
  auVar20._8_4_ = SUB84(dVar38,0);
  auVar20._0_8_ = dVar34;
  auVar20._12_4_ = (int)((ulonglong)dVar38 >> 0x20);
  dVar27 = (dVar34 - _DAT_180eb96c0) + _DAT_180eb9680;
  dVar31 = (auVar20._8_8_ - _UNK_180eb96c8) + _UNK_180eb9688;
  dVar3 = (dVar1 - _DAT_180eb96c0) + _DAT_180eb9680;
  dVar4 = (dVar2 - _UNK_180eb96c8) + _UNK_180eb9688;
  iVar8 = (int)(float)param_1 - _DAT_180eb2000;
  iVar11 = (int)fVar10 - _UNK_180eb2004;
  uVar6 = _UNK_180eb20c4 & (uint)fVar12;
  auVar13._0_4_ = -(uint)(_DAT_180eb2040 < iVar8);
  auVar13._4_4_ = -(uint)(_UNK_180eb2044 < iVar11);
  auVar13._8_4_ = -(uint)(_UNK_180eb2048 < (int)in_XMM0_Dc - _UNK_180eb2008);
  auVar13._12_4_ = -(uint)(_UNK_180eb204c < (int)in_XMM0_Dd - _UNK_180eb200c);
  auVar9._0_4_ = -(uint)(iVar8 == _DAT_180eb2040);
  auVar9._4_4_ = -(uint)(iVar11 == _UNK_180eb2044);
  auVar9._8_4_ = -(uint)((int)in_XMM0_Dc - _UNK_180eb2008 == _UNK_180eb2048);
  auVar9._12_4_ = -(uint)((int)in_XMM0_Dd - _UNK_180eb200c == _UNK_180eb204c);
  auVar30._0_4_ = -(uint)((int)_DAT_180eb2080 < (int)(_DAT_180eb20c0 & (uint)afStack_100[0]));
  auVar30._4_4_ = -(uint)((int)_UNK_180eb2084 < (int)uVar6);
  auVar30._8_4_ = -(uint)((int)_UNK_180eb2088 < (int)(_UNK_180eb20c8 & (uint)in_XMM1_Dc));
  auVar30._12_4_ = -(uint)((int)_UNK_180eb208c < (int)(_UNK_180eb20cc & (uint)in_XMM1_Dd));
  auVar33._0_4_ = -(uint)((_DAT_180eb20c0 & (uint)afStack_100[0]) == _DAT_180eb2080);
  auVar33._4_4_ = -(uint)(uVar6 == _UNK_180eb2084);
  auVar33._8_4_ = -(uint)((_UNK_180eb20c8 & (uint)in_XMM1_Dc) == _UNK_180eb2088);
  auVar33._12_4_ = -(uint)((_UNK_180eb20cc & (uint)in_XMM1_Dd) == _UNK_180eb208c);
  auVar37._0_4_ =
       -(uint)(_DAT_180eb97c0 < (int)((uint)((ulonglong)dVar35 >> 0x20) & _DAT_180eb9780));
  auVar37._4_4_ =
       -(uint)(_UNK_180eb97c4 < (int)((uint)((ulonglong)dVar39 >> 0x20) & _UNK_180eb9784));
  auVar37._8_4_ =
       -(uint)(_UNK_180eb97c8 < (int)((uint)((ulonglong)dVar28 >> 0x20) & _UNK_180eb9788));
  auVar37._12_4_ =
       -(uint)(_UNK_180eb97cc < (int)((uint)((ulonglong)dVar32 >> 0x20) & _UNK_180eb978c));
  uVar5 = movmskps(uVar5,auVar13 | auVar9 | auVar30 | auVar33 | auVar37);
  uStack_c0 = CONCAT44((float)(double)((longlong)
                                       ((dVar38 - (dVar31 - _UNK_180eb9688)) * _UNK_180eb9708 *
                                        *(double *)
                                         (&DAT_180eb5600 +
                                         (ulonglong)
                                         (ushort)(SUB82(dVar31,0) & (ushort)_UNK_180eb9748) * 8) +
                                       *(double *)
                                        (&DAT_180eb5600 +
                                        (ulonglong)
                                        (ushort)(SUB82(dVar31,0) & (ushort)_UNK_180eb9748) * 8)) +
                                      (((ulonglong)dVar31 >> 0xb) << 0x34)),
                       (float)(double)((longlong)
                                       ((dVar34 - (dVar27 - _DAT_180eb9680)) * _DAT_180eb9700 *
                                        *(double *)
                                         (&DAT_180eb5600 + ((SUB84(dVar27,0) & _DAT_180eb9740) << 3)
                                         ) + *(double *)
                                              (&DAT_180eb5600 +
                                              ((SUB84(dVar27,0) & _DAT_180eb9740) << 3))) +
                                      (((ulonglong)dVar27 >> 0xb) << 0x34)));
  uStack_b8 = CONCAT44((float)(double)((longlong)
                                       ((dVar2 - (dVar4 - _UNK_180eb9688)) * _UNK_180eb9708 *
                                        *(double *)
                                         (&DAT_180eb5600 +
                                         (ulonglong)
                                         (ushort)((ushort)_UNK_180eb9748 & SUB82(dVar4,0)) * 8) +
                                       *(double *)
                                        (&DAT_180eb5600 +
                                        (ulonglong)(ushort)((ushort)_UNK_180eb9748 & SUB82(dVar4,0))
                                        * 8)) + (((ulonglong)dVar4 >> 0xb) << 0x34)),
                       (float)(double)((longlong)
                                       ((dVar1 - (dVar3 - _DAT_180eb9680)) * _DAT_180eb9700 *
                                        *(double *)
                                         (&DAT_180eb5600 + ((_DAT_180eb9740 & SUB84(dVar3,0)) << 3))
                                       + *(double *)
                                          (&DAT_180eb5600 + ((_DAT_180eb9740 & SUB84(dVar3,0)) << 3)
                                          )) + (((ulonglong)dVar3 >> 0xb) << 0x34)));
  if (uVar5 != 0) {
    uVar7 = 0;
    auStack_140[0] = param_1;
    do {
      if ((1 << ((byte)uVar7 & 0x1f) & uVar5) != 0) {
        FUN_1809df050((longlong)auStack_140 + uVar7 * 4,afStack_100 + uVar7,
                      (longlong)&uStack_c0 + uVar7 * 4);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < 0x20);
  }
  return;
}




/* FID_conflict:__GSHandlerCheck_EH @ 0x1809dd574 */

/* Library Function - Multiple Matches With Different Base Names
    __GSHandlerCheck_EH
    __GSHandlerCheck_EH4
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void FID_conflict___GSHandlerCheck_EH
               (longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
                    /* WARNING: Subroutine does not return */
    __CxxFrameHandler3(param_1,param_2,param_3,param_4);
  }
  return;
}




/* __security_init_cookie @ 0x1809dd5f4 */

/* Library Function - Single Match
    __security_init_cookie
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  _FILETIME local_res8;
  _FILETIME local_res10;
  LARGE_INTEGER local_res18;
  
  if (DAT_180cfa388 == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_res8 = local_res10;
    DVar1 = GetCurrentThreadId();
    local_res8 = (_FILETIME)((ulonglong)local_res8 ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_res8 = (_FILETIME)((ulonglong)local_res8 ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res18);
    DAT_180cfa388 =
         ((ulonglong)local_res18.s.LowPart << 0x20 ^
          CONCAT44(local_res18.s.HighPart,local_res18.s.LowPart) ^ (ulonglong)local_res8 ^
         (ulonglong)&local_res8) & 0xffffffffffff;
    if (DAT_180cfa388 == 0x2b992ddfa232) {
      DAT_180cfa388 = 0x2b992ddfa233;
    }
  }
  DAT_180cfa380 = ~DAT_180cfa388;
  return;
}




/* DllMain @ 0x1809dd6a0 */

/* Library Function - Single Match
    DllMain
   
   Library: Visual Studio 2017 Release */

undefined8 DllMain(HMODULE param_1,int param_2)

{
  if ((param_2 == 1) && (DAT_180a6d150 == 0)) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}




/* FUN_1809dd6c4 @ 0x1809dd6c4 */

void FUN_1809dd6c4(void)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)get_stdio_options_ptr();
  *puVar1 = *puVar1 | 4;
  puVar1 = (ulonglong *)FUN_18012f160();
  *puVar1 = *puVar1 | 2;
  return;
}




/* FUN_1809dd6e0 @ 0x1809dd6e0 */

undefined ** FUN_1809dd6e0(void)

{
  return &PTR_tls_callback_0_180a6d268;
}




/* FUN_1809dd6e8 @ 0x1809dd6e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809dd6e8(void)

{
  _DAT_180d8dc74 = 0;
  return;
}




/* __scrt_fastfail @ 0x1809dd6f0 */

/* Library Function - Single Match
    __scrt_fastfail
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  DWORD64 local_res10;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  puVar4 = auStack_5c8;
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x1809dd723;
  FUN_1809dd6e8(3);
  *(undefined8 *)(puVar4 + -8) = 0x1809dd734;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x1809dd73e;
  RtlCaptureContext(local_4d8);
  *(undefined8 *)(puVar4 + -8) = 0x1809dd758;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    *(undefined1 **)(puVar4 + 0x30) = local_res18;
    *(undefined1 **)(puVar4 + 0x28) = local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x1809dd799;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = &stack0x00000008;
  *(undefined8 *)(puVar4 + -8) = 0x1809dd7cb;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x1809dd7ed;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x1809dd80e;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x1809dd819;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x1809dd829;
    FUN_1809dd6e8(3);
  }
  return;
}




/* FUN_1809dd83c @ 0x1809dd83c */

void FUN_1809dd83c(void)

{
  longlong *plVar1;
  
  for (plVar1 = &DAT_180b7fad8; plVar1 < &DAT_180b7fad8; plVar1 = plVar1 + 1) {
    if (*plVar1 != 0) {
      (*(code *)PTR__guard_dispatch_icall_180a2a4e8)();
    }
  }
  return;
}




/* FUN_1809dd878 @ 0x1809dd878 */

void FUN_1809dd878(void)

{
  longlong *plVar1;
  
  for (plVar1 = &DAT_180b7fae8; plVar1 < &DAT_180b7fae8; plVar1 = plVar1 + 1) {
    if (*plVar1 != 0) {
      (*(code *)PTR__guard_dispatch_icall_180a2a4e8)();
    }
  }
  return;
}




/* free @ 0x1809dd8b4 */

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}




/* FUN_1809dd8bc @ 0x1809dd8bc */

undefined8 * FUN_1809dd8bc(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}




/* stl_throw_bad_array_new_length @ 0x1809dd8fc */

undefined8 * stl_throw_bad_array_new_length(undefined8 *param_1)

{
  param_1[2] = 0;
  param_1[1] = "bad array new length";
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}




/* FUN_1809dd930 @ 0x1809dd930 */

undefined8 * FUN_1809dd930(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809dd974 @ 0x1809dd974 */

void FUN_1809dd974(void)

{
  undefined1 local_28 [40];
  
  std_bad_alloc_what(local_28);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3608);
}




/* FUN_1809dd994 @ 0x1809dd994 */

void FUN_1809dd994(void)

{
  undefined1 local_28 [40];
  
  stl_throw_bad_array_new_length(local_28);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce34d8);
}




/* __scrt_is_ucrt_dll_in_use @ 0x1809dd9b4 */

/* Library Function - Single Match
    __scrt_is_ucrt_dll_in_use
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __scrt_is_ucrt_dll_in_use(void)

{
  return DAT_180cfa3a0 != 0;
}




/* FUN_1809dd9c0 @ 0x1809dd9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1809dd9c0(undefined8 param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 in_EAX;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  undefined1 in_XMM0 [16];
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  uint uVar38;
  uint uVar42;
  double dVar39;
  float fVar43;
  undefined1 auVar40 [16];
  double dVar44;
  float local_f8 [8];
  ulonglong local_d8;
  uint local_b8;
  uint uStack_b4;
  undefined1 local_38 [3] [16];
  undefined1 auVar41 [16];
  
  fVar17 = in_XMM0._0_4_;
  fVar18 = in_XMM0._4_4_;
  auVar40 = in_XMM0 & _DAT_180eb1600;
  uVar38 = -(uint)(_DAT_180eb15e0 < auVar40._0_4_);
  uVar42 = -(uint)(_UNK_180eb15e4 < auVar40._4_4_);
  auVar41._0_8_ = CONCAT44(uVar42,uVar38);
  auVar41._8_4_ = -(uint)(_UNK_180eb15e8 < auVar40._8_4_);
  auVar41._12_4_ = -(uint)(_UNK_180eb15ec < auVar40._12_4_);
  uVar5 = movmskps(in_EAX,auVar41);
  fVar19 = (float)DAT_180eb15d0;
  fVar20 = DAT_180eb15d0._4_4_;
  fVar43 = (float)DAT_180eb15c0;
  fVar21 = DAT_180eb15c0._4_4_;
  if (uVar5 == 0) {
    iVar8 = (int)(fVar17 * _DAT_180eb15f0);
    iVar11 = (int)(fVar18 * _UNK_180eb15f4);
    fVar9 = (float)iVar8;
    fVar12 = (float)iVar11;
    fVar19 = ((fVar17 - fVar19 * fVar9) - fVar43 * fVar9) - _DAT_180eb15a0 * fVar9;
    fVar20 = ((fVar18 - fVar20 * fVar12) - fVar21 * fVar12) - _UNK_180eb15a4 * fVar12;
    fVar17 = fVar19 - _DAT_180eb15b0 * fVar9;
    fVar18 = fVar20 - _UNK_180eb15b4 * fVar12;
    fVar19 = fVar19 * fVar19;
    fVar20 = fVar20 * fVar20;
    return CONCAT44((((_UNK_180eb1594 * fVar20 + _UNK_180eb1564) * fVar20 + _UNK_180eb1584) * fVar20
                    + _UNK_180eb1574) * fVar20 * fVar18 + fVar18,
                    (((_DAT_180eb1590 * fVar19 + _DAT_180eb1560) * fVar19 + _DAT_180eb1580) * fVar19
                    + _DAT_180eb1570) * fVar19 * fVar17 + fVar17) ^
           CONCAT44(iVar11 << 0x1f,iVar8 << 0x1f);
  }
  local_d8 = (ulonglong)DAT_180eb16d0 & in_XMM0._0_8_;
  iVar11 = (int)(fVar17 * _DAT_180eb15f0);
  iVar13 = (int)(fVar18 * _UNK_180eb15f4);
  iVar15 = (int)(in_XMM0._8_4_ * _UNK_180eb15f8);
  iVar16 = (int)(in_XMM0._12_4_ * _UNK_180eb15fc);
  auVar40 = in_XMM0 & _DAT_180eb1600;
  fVar9 = auVar40._0_4_;
  auVar37._0_4_ = -(uint)(_DAT_180eb16c0 < (int)fVar9);
  fVar12 = auVar40._4_4_;
  auVar37._4_4_ = -(uint)(_UNK_180eb16c4 < (int)fVar12);
  auVar37._8_4_ = -(uint)(_UNK_180eb16c8 < auVar40._8_4_);
  auVar37._12_4_ = -(uint)(_UNK_180eb16cc < auVar40._12_4_);
  iVar8 = movmskps(param_2,auVar37);
  if (iVar8 == 0) {
    if (uVar5 == 0xf) {
      auVar35._0_4_ = (int)(_DAT_180eb16a0 * (double)fVar9) + _DAT_180eb1690;
      auVar35._4_4_ = _UNK_180eb1694;
      auVar35._8_4_ = (int)(_UNK_180eb16a8 * (double)fVar12) + _UNK_180eb1698;
      auVar35._12_4_ = _UNK_180eb169c;
      auVar4._4_4_ = _UNK_180eb1684;
      auVar4._0_4_ = _DAT_180eb1680;
      auVar4._8_4_ = _UNK_180eb1688;
      auVar4._12_4_ = _UNK_180eb168c;
      auVar35 = auVar35 & auVar4;
      auVar2._8_8_ = _UNK_180eb1678;
      auVar2._0_8_ = _DAT_180eb1670;
      dVar39 = SUB168(auVar2 | auVar35,0) - _DAT_180eb1670;
      dVar44 = SUB168(auVar2 | auVar35,8) - _UNK_180eb1678;
      dVar25 = (double)fVar9 - _DAT_180eb1660 * dVar39;
      dVar28 = (double)fVar12 - _UNK_180eb1668 * dVar44;
      dVar26 = dVar25 - _DAT_180eb1650 * dVar39;
      dVar29 = dVar28 - _UNK_180eb1658 * dVar44;
      dVar27 = dVar26 - _DAT_180eb1640 * dVar39;
      dVar30 = dVar29 - _UNK_180eb1648 * dVar44;
      auVar36._0_8_ = auVar35._0_8_ << 0x3e;
      auVar36._8_8_ = auVar35._8_8_ << 0x3e;
      dVar25 = ((dVar25 - dVar26) - _DAT_180eb1650 * dVar39) +
               ((dVar26 - dVar27) - _DAT_180eb1640 * dVar39);
      dVar26 = ((dVar28 - dVar29) - _UNK_180eb1658 * dVar44) +
               ((dVar29 - dVar30) - _UNK_180eb1648 * dVar44);
      dVar28 = dVar27 + dVar25;
      dVar31 = dVar30 + dVar26;
      dVar29 = dVar28 - _DAT_180eb1630 * dVar39;
      dVar32 = dVar31 - _UNK_180eb1638 * dVar44;
      fVar17 = (float)(((dVar25 + (dVar27 - dVar28) + ((dVar28 - dVar29) - _DAT_180eb1630 * dVar39))
                       - dVar39 * _DAT_180eb1620) + dVar29);
      fVar19 = (float)(((dVar26 + (dVar30 - dVar31) + ((dVar31 - dVar32) - _UNK_180eb1638 * dVar44))
                       - dVar44 * _UNK_180eb1628) + dVar32);
      fVar18 = fVar17 * fVar17;
      fVar20 = fVar19 * fVar19;
      local_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1594 * fVar20 + _UNK_180eb1564) * fVar20 + _UNK_180eb1584) * fVar20
                    + _UNK_180eb1574) * fVar20 * fVar19 + fVar19,
                    (((_DAT_180eb1590 * fVar18 + _DAT_180eb1560) * fVar18 + _DAT_180eb1580) * fVar18
                    + _DAT_180eb1570) * fVar18 * fVar17 + fVar17) ^
           CONCAT44(SUB164(_DAT_180eb1610 & auVar36,0xc),SUB164(_DAT_180eb1610 & auVar36,4)) ^
           local_d8;
    }
    else {
      fVar10 = (float)iVar11;
      fVar14 = (float)iVar13;
      fVar17 = ((fVar17 - fVar19 * fVar10) - fVar43 * fVar10) - _DAT_180eb15a0 * fVar10;
      fVar18 = ((fVar18 - fVar20 * fVar14) - fVar21 * fVar14) - _UNK_180eb15a4 * fVar14;
      auVar33._0_4_ = (int)(_DAT_180eb16a0 * (double)fVar9) + _DAT_180eb1690;
      auVar33._4_4_ = _UNK_180eb1694;
      auVar33._8_4_ = (int)(_UNK_180eb16a8 * (double)fVar12) + _UNK_180eb1698;
      auVar33._12_4_ = _UNK_180eb169c;
      auVar3._4_4_ = _UNK_180eb1684;
      auVar3._0_4_ = _DAT_180eb1680;
      auVar3._8_4_ = _UNK_180eb1688;
      auVar3._12_4_ = _UNK_180eb168c;
      auVar33 = auVar33 & auVar3;
      auVar1._8_8_ = _UNK_180eb1678;
      auVar1._0_8_ = _DAT_180eb1670;
      dVar39 = SUB168(auVar1 | auVar33,0) - _DAT_180eb1670;
      dVar44 = SUB168(auVar1 | auVar33,8) - _UNK_180eb1678;
      local_b8 = SUB164(auVar41 ^ _DAT_180eb16b0,0);
      uStack_b4 = SUB164(auVar41 ^ _DAT_180eb16b0,4);
      dVar25 = (double)fVar9 - _DAT_180eb1660 * dVar39;
      dVar28 = (double)fVar12 - _UNK_180eb1668 * dVar44;
      dVar26 = dVar25 - _DAT_180eb1650 * dVar39;
      dVar29 = dVar28 - _UNK_180eb1658 * dVar44;
      dVar27 = dVar26 - _DAT_180eb1640 * dVar39;
      dVar30 = dVar29 - _UNK_180eb1648 * dVar44;
      auVar34._0_8_ = auVar33._0_8_ << 0x3e;
      auVar34._8_8_ = auVar33._8_8_ << 0x3e;
      dVar25 = ((dVar25 - dVar26) - _DAT_180eb1650 * dVar39) +
               ((dVar26 - dVar27) - _DAT_180eb1640 * dVar39);
      dVar26 = ((dVar28 - dVar29) - _UNK_180eb1658 * dVar44) +
               ((dVar29 - dVar30) - _UNK_180eb1648 * dVar44);
      dVar28 = dVar27 + dVar25;
      dVar31 = dVar30 + dVar26;
      dVar29 = dVar28 - _DAT_180eb1630 * dVar39;
      dVar32 = dVar31 - _UNK_180eb1638 * dVar44;
      fVar19 = (float)(((dVar25 + (dVar27 - dVar28) + ((dVar28 - dVar29) - _DAT_180eb1630 * dVar39))
                       - dVar39 * _DAT_180eb1620) + dVar29);
      fVar43 = (float)(((dVar26 + (dVar30 - dVar31) + ((dVar31 - dVar32) - _UNK_180eb1638 * dVar44))
                       - dVar44 * _UNK_180eb1628) + dVar32);
      fVar20 = (float)((uint)(fVar19 * fVar19) & uVar38 | (uint)(fVar17 * fVar17) & local_b8);
      fVar21 = (float)((uint)(fVar43 * fVar43) & uVar42 | (uint)(fVar18 * fVar18) & uStack_b4);
      fVar17 = (float)((uint)fVar19 & uVar38 | (uint)(fVar17 - _DAT_180eb15b0 * fVar10) & local_b8);
      fVar18 = (float)((uint)fVar43 & uVar42 | (uint)(fVar18 - _UNK_180eb15b4 * fVar14) & uStack_b4)
      ;
      local_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1594 * fVar21 + _UNK_180eb1564) * fVar21 + _UNK_180eb1584) * fVar21
                    + _UNK_180eb1574) * fVar21 * fVar18 + fVar18,
                    (((_DAT_180eb1590 * fVar20 + _DAT_180eb1560) * fVar20 + _DAT_180eb1580) * fVar20
                    + _DAT_180eb1570) * fVar20 * fVar17 + fVar17) ^
           ((CONCAT44(SUB164(_DAT_180eb1610 & auVar34,0xc),SUB164(_DAT_180eb1610 & auVar34,4)) ^
            local_d8) & auVar41._0_8_ |
           CONCAT44(iVar13 << 0x1f & uStack_b4,iVar11 << 0x1f & local_b8));
    }
  }
  else {
    if (uVar5 != 0xf) {
      fVar9 = (float)iVar11;
      fVar12 = (float)iVar13;
      fVar10 = (float)iVar15;
      fVar14 = (float)iVar16;
      auVar24._0_4_ = iVar11 << 0x1f;
      auVar24._4_4_ = iVar13 << 0x1f;
      auVar24._8_4_ = iVar15 << 0x1f;
      auVar24._12_4_ = iVar16 << 0x1f;
      fVar43 = ((fVar17 - fVar19 * fVar9) - fVar43 * fVar9) - _DAT_180eb15a0 * fVar9;
      fVar21 = ((fVar18 - fVar20 * fVar12) - fVar21 * fVar12) - _UNK_180eb15a4 * fVar12;
      fVar22 = ((in_XMM0._8_4_ - DAT_180eb15d0._8_4_ * fVar10) - DAT_180eb15c0._8_4_ * fVar10) -
               _UNK_180eb15a8 * fVar10;
      fVar23 = ((in_XMM0._12_4_ - DAT_180eb15d0._12_4_ * fVar14) - DAT_180eb15c0._12_4_ * fVar14) -
               _UNK_180eb15ac * fVar14;
      fVar17 = fVar43 - _DAT_180eb15b0 * fVar9;
      fVar18 = fVar21 - _UNK_180eb15b4 * fVar12;
      fVar19 = fVar22 - _UNK_180eb15b8 * fVar10;
      fVar20 = fVar23 - _UNK_180eb15bc * fVar14;
      fVar43 = fVar43 * fVar43;
      fVar21 = fVar21 * fVar21;
      fVar22 = fVar22 * fVar22;
      fVar23 = fVar23 * fVar23;
      auVar40._0_4_ =
           (((_DAT_180eb1590 * fVar43 + _DAT_180eb1560) * fVar43 + _DAT_180eb1580) * fVar43 +
           _DAT_180eb1570) * fVar43 * fVar17 + fVar17;
      auVar40._4_4_ =
           (((_UNK_180eb1594 * fVar21 + _UNK_180eb1564) * fVar21 + _UNK_180eb1584) * fVar21 +
           _UNK_180eb1574) * fVar21 * fVar18 + fVar18;
      auVar40._8_4_ =
           (((_UNK_180eb1598 * fVar22 + _UNK_180eb1568) * fVar22 + (float)_UNK_180eb1588) * fVar22 +
           _UNK_180eb1578) * fVar22 * fVar19 + fVar19;
      auVar40._12_4_ =
           (((_UNK_180eb159c * fVar23 + _UNK_180eb156c) * fVar23 +
            (float)((ulonglong)_UNK_180eb1588 >> 0x20)) * fVar23 + _UNK_180eb157c) * fVar23 * fVar20
           + fVar20;
      local_38[0] = auVar40 ^ auVar24;
    }
    lVar7 = 0;
    do {
      if ((uVar5 & 1) != 0) {
        fVar17 = local_f8[lVar7];
        dVar25 = (double)fVar17;
        if (((uint)fVar17 & 0x7f800000) == 0x7f800000) {
          fVar17 = fVar17 - fVar17;
        }
        else {
          uVar6 = (ulonglong)(((uint)ABS(fVar17) >> 0x17) - 0x8e & 0xfff8);
          dVar26 = (double)(DAT_180eb1550 & *(ulonglong *)(&DAT_180eb1410 + uVar6 * 2)) * dVar25;
          dVar28 = (double)(*(ulonglong *)(&DAT_180eb1410 + uVar6 * 2) << 0x28) * dVar25;
          dVar27 = dVar26 + dVar28;
          iVar8 = SUB84(dVar27 + 6755399441055744.0,0);
          uVar38 = iVar8 * 2;
          uVar42 = (iVar8 << 0x19) >> 0x1f;
          dVar25 = dVar25 * *(double *)(&DAT_180eb1418 + uVar6 * 2) + dVar28 + (dVar26 - dVar27) +
                   (dVar27 - ((dVar27 + 6755399441055744.0) - 6755399441055744.0));
          uVar6 = (ulonglong)((uVar38 + uVar42 ^ uVar42) & 0xfe);
          fVar17 = (float)((double)((ulonglong)
                                    ((DAT_180eb1548 - dVar25 * dVar25) *
                                    *(double *)(&DAT_180eb1008 + uVar6 * 8)) ^
                                   (ulonglong)((uVar38 & 0x100) << 0x17) << 0x20) +
                          *(double *)(&DAT_180eb1000 + uVar6 * 8) * dVar25 *
                          (double)((ulonglong)(DAT_180eb1540 - dVar25 * dVar25) ^
                                  (ulonglong)(((uVar38 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20));
        }
        *(float *)(local_38[0] + lVar7 * 4) = fVar17;
      }
      lVar7 = lVar7 + 1;
      uVar5 = (int)uVar5 >> 1;
    } while (lVar7 < 4);
  }
  return local_38[0]._0_8_;
}




/* FUN_1809de280 @ 0x1809de280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1809de280(undefined8 param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_EAX;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar12;
  float fVar15;
  undefined1 in_XMM0 [16];
  undefined1 auVar10 [16];
  float fVar13;
  float fVar14;
  int iVar16;
  float fVar17;
  undefined1 auVar11 [16];
  float fVar18;
  float fVar22;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  double dVar29;
  float fVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  uint uVar40;
  uint uVar41;
  undefined1 local_d8 [2] [16];
  uint local_b8;
  uint uStack_b4;
  undefined1 local_38 [3] [16];
  
  auVar10 = in_XMM0 & _DAT_180eb1d20;
  fVar28 = auVar10._0_4_;
  fVar30 = auVar10._4_4_;
  fVar13 = auVar10._12_4_;
  fVar8 = auVar10._8_4_;
  fVar7 = (fVar28 + (float)DAT_180eb1d10) * _DAT_180eb1d00;
  fVar12 = (fVar30 + DAT_180eb1d10._4_4_) * _UNK_180eb1d04;
  fVar18 = (float)DAT_180eb1ce0;
  fVar22 = DAT_180eb1ce0._4_4_;
  uVar40 = -(uint)(_DAT_180eb1cf0 < (int)fVar28);
  uVar41 = -(uint)(_UNK_180eb1cf4 < (int)fVar30);
  auVar10._0_8_ = CONCAT44(uVar41,uVar40);
  auVar10._8_4_ = -(uint)(_UNK_180eb1cf8 < (int)fVar8);
  auVar10._12_4_ = -(uint)(_UNK_180eb1cfc < (int)fVar13);
  uVar3 = movmskps(in_EAX,auVar10);
  fVar31 = (float)DAT_180eb1cd0;
  fVar32 = DAT_180eb1cd0._4_4_;
  if (uVar3 == 0) {
    fVar8 = (float)(int)fVar7 - _DAT_180eb1cb0;
    fVar13 = (float)(int)fVar12 - _UNK_180eb1cb4;
    fVar28 = ((fVar28 - fVar18 * fVar8) - fVar31 * fVar8) - _DAT_180eb1ca0 * fVar8;
    fVar30 = ((fVar30 - fVar22 * fVar13) - fVar32 * fVar13) - _UNK_180eb1ca4 * fVar13;
    fVar18 = fVar28 - _DAT_180eb1cc0 * fVar8;
    fVar22 = fVar30 - _UNK_180eb1cc4 * fVar13;
    fVar28 = fVar28 * fVar28;
    fVar30 = fVar30 * fVar30;
    return CONCAT44((((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30
                    + _UNK_180eb1c74) * fVar30 * fVar22 + fVar22,
                    (((_DAT_180eb1c90 * fVar28 + _DAT_180eb1c60) * fVar28 + _DAT_180eb1c80) * fVar28
                    + _DAT_180eb1c70) * fVar28 * fVar18 + fVar18) ^
           CONCAT44((int)fVar12 << 0x1f,(int)fVar7 << 0x1f);
  }
  local_d8[0] = in_XMM0 & _DAT_180eb1d20;
  fVar9 = local_d8[0]._0_4_;
  auVar39._0_4_ = -(uint)(_DAT_180eb1dd0 < (int)fVar9);
  fVar14 = local_d8[0]._4_4_;
  auVar39._4_4_ = -(uint)(_UNK_180eb1dd4 < (int)fVar14);
  auVar39._8_4_ = -(uint)(_UNK_180eb1dd8 < local_d8[0]._8_4_);
  auVar39._12_4_ = -(uint)(_UNK_180eb1ddc < local_d8[0]._12_4_);
  iVar5 = movmskps(param_2,auVar39);
  if (iVar5 == 0) {
    if (uVar3 == 0xf) {
      auVar36._0_4_ = (uint)(_DAT_180eb1db0 * (double)fVar9);
      auVar36._4_4_ = 0;
      auVar36._8_4_ = (int)(_UNK_180eb1db8 * (double)fVar14);
      auVar36._12_4_ = 0;
      auVar36 = auVar36 | _DAT_180eb1da0;
      auVar2._8_8_ = _UNK_180eb1d98;
      auVar2._0_8_ = _DAT_180eb1d90;
      dVar29 = SUB168(auVar2 | auVar36,0) - _DAT_180eb1d90;
      dVar33 = SUB168(auVar2 | auVar36,8) - _UNK_180eb1d98;
      dVar19 = (double)fVar9 - _DAT_180eb1d80 * dVar29;
      dVar23 = (double)fVar14 - _UNK_180eb1d88 * dVar33;
      dVar20 = dVar19 - _DAT_180eb1d70 * dVar29;
      dVar24 = dVar23 - _UNK_180eb1d78 * dVar33;
      dVar21 = dVar20 - _DAT_180eb1d60 * dVar29;
      dVar25 = dVar24 - _UNK_180eb1d68 * dVar33;
      auVar37._0_8_ = auVar36._0_8_ << 0x3e;
      auVar37._8_8_ = auVar36._8_8_ << 0x3e;
      dVar19 = ((dVar19 - dVar20) - _DAT_180eb1d70 * dVar29) +
               ((dVar20 - dVar21) - _DAT_180eb1d60 * dVar29);
      dVar20 = ((dVar23 - dVar24) - _UNK_180eb1d78 * dVar33) +
               ((dVar24 - dVar25) - _UNK_180eb1d68 * dVar33);
      dVar23 = dVar21 + dVar19;
      dVar26 = dVar25 + dVar20;
      dVar24 = dVar23 - _DAT_180eb1d50 * dVar29;
      dVar27 = dVar26 - _UNK_180eb1d58 * dVar33;
      auVar10 = _DAT_180eb1d30 & auVar37 ^ _DAT_180eb1d30;
      fVar18 = (float)(((dVar19 + (dVar21 - dVar23) + ((dVar23 - dVar24) - _DAT_180eb1d50 * dVar29))
                       - dVar29 * _DAT_180eb1d40) + dVar24);
      fVar28 = (float)(((dVar20 + (dVar25 - dVar26) + ((dVar26 - dVar27) - _UNK_180eb1d58 * dVar33))
                       - dVar33 * _UNK_180eb1d48) + dVar27);
      fVar22 = fVar18 * fVar18;
      fVar7 = fVar28 * fVar28;
      local_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1c94 * fVar7 + _UNK_180eb1c64) * fVar7 + _UNK_180eb1c84) * fVar7 +
                    _UNK_180eb1c74) * fVar7 * fVar28 + fVar28,
                    (((_DAT_180eb1c90 * fVar22 + _DAT_180eb1c60) * fVar22 + _DAT_180eb1c80) * fVar22
                    + _DAT_180eb1c70) * fVar22 * fVar18 + fVar18) ^
           CONCAT44(auVar10._12_4_,auVar10._4_4_);
    }
    else {
      fVar8 = (float)(int)fVar7 - _DAT_180eb1cb0;
      fVar13 = (float)(int)fVar12 - _UNK_180eb1cb4;
      fVar28 = ((fVar28 - fVar18 * fVar8) - fVar31 * fVar8) - _DAT_180eb1ca0 * fVar8;
      fVar31 = ((fVar30 - fVar22 * fVar13) - fVar32 * fVar13) - _UNK_180eb1ca4 * fVar13;
      local_b8 = SUB164(auVar10 ^ _DAT_180eb1dc0,0);
      uStack_b4 = SUB164(auVar10 ^ _DAT_180eb1dc0,4);
      auVar34._0_4_ = (uint)(_DAT_180eb1db0 * (double)fVar9);
      auVar34._4_4_ = 0;
      auVar34._8_4_ = (int)(_UNK_180eb1db8 * (double)fVar14);
      auVar34._12_4_ = 0;
      auVar34 = auVar34 | _DAT_180eb1da0;
      auVar1._8_8_ = _UNK_180eb1d98;
      auVar1._0_8_ = _DAT_180eb1d90;
      dVar29 = SUB168(auVar1 | auVar34,0) - _DAT_180eb1d90;
      dVar33 = SUB168(auVar1 | auVar34,8) - _UNK_180eb1d98;
      dVar19 = (double)fVar9 - _DAT_180eb1d80 * dVar29;
      dVar23 = (double)fVar14 - _UNK_180eb1d88 * dVar33;
      dVar20 = dVar19 - _DAT_180eb1d70 * dVar29;
      dVar24 = dVar23 - _UNK_180eb1d78 * dVar33;
      dVar21 = dVar20 - _DAT_180eb1d60 * dVar29;
      dVar25 = dVar24 - _UNK_180eb1d68 * dVar33;
      auVar35._0_8_ = auVar34._0_8_ << 0x3e;
      auVar35._8_8_ = auVar34._8_8_ << 0x3e;
      dVar19 = ((dVar19 - dVar20) - _DAT_180eb1d70 * dVar29) +
               ((dVar20 - dVar21) - _DAT_180eb1d60 * dVar29);
      dVar20 = ((dVar23 - dVar24) - _UNK_180eb1d78 * dVar33) +
               ((dVar24 - dVar25) - _UNK_180eb1d68 * dVar33);
      dVar23 = dVar21 + dVar19;
      dVar26 = dVar25 + dVar20;
      dVar24 = dVar23 - _DAT_180eb1d50 * dVar29;
      dVar27 = dVar26 - _UNK_180eb1d58 * dVar33;
      auVar39 = _DAT_180eb1d30 & auVar35 ^ _DAT_180eb1d30;
      fVar30 = (float)(((dVar19 + (dVar21 - dVar23) + ((dVar23 - dVar24) - _DAT_180eb1d50 * dVar29))
                       - dVar29 * _DAT_180eb1d40) + dVar24);
      fVar32 = (float)(((dVar20 + (dVar25 - dVar26) + ((dVar26 - dVar27) - _UNK_180eb1d58 * dVar33))
                       - dVar33 * _UNK_180eb1d48) + dVar27);
      fVar18 = (float)((uint)fVar30 & uVar40 | (uint)(fVar28 - _DAT_180eb1cc0 * fVar8) & local_b8);
      fVar22 = (float)((uint)fVar32 & uVar41 | (uint)(fVar31 - _UNK_180eb1cc4 * fVar13) & uStack_b4)
      ;
      fVar28 = (float)((uint)(fVar30 * fVar30) & uVar40 | (uint)(fVar28 * fVar28) & local_b8);
      fVar30 = (float)((uint)(fVar32 * fVar32) & uVar41 | (uint)(fVar31 * fVar31) & uStack_b4);
      local_38[0]._0_8_ =
           CONCAT44((((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30
                    + _UNK_180eb1c74) * fVar30 * fVar22 + fVar22,
                    (((_DAT_180eb1c90 * fVar28 + _DAT_180eb1c60) * fVar28 + _DAT_180eb1c80) * fVar28
                    + _DAT_180eb1c70) * fVar28 * fVar18 + fVar18) ^
           (CONCAT44(auVar39._12_4_,auVar39._4_4_) & auVar10._0_8_ |
           CONCAT44((int)fVar12 << 0x1f & uStack_b4,(int)fVar7 << 0x1f & local_b8));
    }
  }
  else {
    if (uVar3 != 0xf) {
      iVar5 = (int)((fVar8 + DAT_180eb1d10._8_4_) * _UNK_180eb1d08);
      iVar16 = (int)((fVar13 + DAT_180eb1d10._12_4_) * _UNK_180eb1d0c);
      fVar9 = (float)(int)fVar7 - _DAT_180eb1cb0;
      fVar14 = (float)(int)fVar12 - _UNK_180eb1cb4;
      fVar15 = (float)iVar5 - _UNK_180eb1cb8;
      fVar17 = (float)iVar16 - _UNK_180eb1cbc;
      auVar38._0_4_ = (int)fVar7 << 0x1f;
      auVar38._4_4_ = (int)fVar12 << 0x1f;
      auVar38._8_4_ = iVar5 << 0x1f;
      auVar38._12_4_ = iVar16 << 0x1f;
      fVar12 = ((fVar28 - fVar18 * fVar9) - fVar31 * fVar9) - _DAT_180eb1ca0 * fVar9;
      fVar30 = ((fVar30 - fVar22 * fVar14) - fVar32 * fVar14) - _UNK_180eb1ca4 * fVar14;
      fVar8 = ((fVar8 - DAT_180eb1ce0._8_4_ * fVar15) - DAT_180eb1cd0._8_4_ * fVar15) -
              _UNK_180eb1ca8 * fVar15;
      fVar13 = ((fVar13 - DAT_180eb1ce0._12_4_ * fVar17) - DAT_180eb1cd0._12_4_ * fVar17) -
               _UNK_180eb1cac * fVar17;
      fVar18 = fVar12 - _DAT_180eb1cc0 * fVar9;
      fVar22 = fVar30 - _UNK_180eb1cc4 * fVar14;
      fVar28 = fVar8 - _UNK_180eb1cc8 * fVar15;
      fVar7 = fVar13 - _UNK_180eb1ccc * fVar17;
      fVar12 = fVar12 * fVar12;
      fVar30 = fVar30 * fVar30;
      fVar8 = fVar8 * fVar8;
      fVar13 = fVar13 * fVar13;
      auVar11._0_4_ =
           (((_DAT_180eb1c90 * fVar12 + _DAT_180eb1c60) * fVar12 + _DAT_180eb1c80) * fVar12 +
           _DAT_180eb1c70) * fVar12 * fVar18 + fVar18;
      auVar11._4_4_ =
           (((_UNK_180eb1c94 * fVar30 + _UNK_180eb1c64) * fVar30 + _UNK_180eb1c84) * fVar30 +
           _UNK_180eb1c74) * fVar30 * fVar22 + fVar22;
      auVar11._8_4_ =
           (((_UNK_180eb1c98 * fVar8 + _UNK_180eb1c68) * fVar8 + (float)_UNK_180eb1c88) * fVar8 +
           _UNK_180eb1c78) * fVar8 * fVar28 + fVar28;
      auVar11._12_4_ =
           (((_UNK_180eb1c9c * fVar13 + _UNK_180eb1c6c) * fVar13 +
            (float)((ulonglong)_UNK_180eb1c88 >> 0x20)) * fVar13 + _UNK_180eb1c7c) * fVar13 * fVar7
           + fVar7;
      local_38[0] = auVar11 ^ auVar38;
    }
    lVar6 = 0;
    do {
      if ((uVar3 & 1) != 0) {
        fVar18 = *(float *)(local_d8[0] + lVar6 * 4);
        dVar19 = (double)fVar18;
        if (((uint)fVar18 & 0x7f800000) == 0x7f800000) {
          fVar18 = fVar18 - fVar18;
        }
        else {
          uVar4 = (ulonglong)(((uint)ABS(fVar18) >> 0x17) - 0x8e & 0xfff8);
          dVar20 = (double)(DAT_180eb1c50 & *(ulonglong *)(&DAT_180eb1b10 + uVar4 * 2)) * dVar19;
          dVar23 = (double)(*(ulonglong *)(&DAT_180eb1b10 + uVar4 * 2) << 0x28) * dVar19;
          dVar21 = dVar20 + dVar23;
          iVar5 = SUB84(dVar21 + 6755399441055744.0,0);
          uVar40 = iVar5 * 2;
          uVar41 = (iVar5 << 0x19) >> 0x1f;
          dVar19 = dVar19 * *(double *)(&DAT_180eb1b18 + uVar4 * 2) + dVar23 + (dVar20 - dVar21) +
                   (dVar21 - ((dVar21 + 6755399441055744.0) - 6755399441055744.0));
          uVar4 = (ulonglong)((uVar40 + uVar41 ^ uVar41) & 0xfe);
          fVar18 = (float)((double)((ulonglong)
                                    ((DAT_180eb1c48 - dVar19 * dVar19) *
                                    *(double *)(&DAT_180eb1708 + uVar4 * 8)) ^
                                   (ulonglong)(((uVar40 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20) +
                          *(double *)(&DAT_180eb1700 + uVar4 * 8) * dVar19 *
                          (double)((ulonglong)(DAT_180eb1c40 - dVar19 * dVar19) ^
                                  (ulonglong)((uVar40 & 0x100) << 0x17) << 0x20));
        }
        *(float *)(local_38[0] + lVar6 * 4) = fVar18;
      }
      lVar6 = lVar6 + 1;
      uVar3 = (int)uVar3 >> 1;
    } while (lVar6 < 4);
  }
  return local_38[0]._0_8_;
}




/* FUN_1809deb40 @ 0x1809deb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1809deb40(undefined8 param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  float fVar10;
  int iVar11;
  float in_XMM0_Dc;
  float in_XMM0_Dd;
  undefined1 auVar9 [16];
  float fVar12;
  float in_XMM1_Dc;
  float in_XMM1_Dd;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar18;
  undefined1 unaff_XMM8 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  undefined1 unaff_XMM10 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  uint uVar25;
  uint uVar26;
  double dVar27;
  undefined1 auVar29 [16];
  double dVar28;
  double dVar31;
  double dVar32;
  undefined1 auVar30 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar36 [16];
  double dVar35;
  double dVar38;
  double dVar39;
  undefined1 auVar37 [16];
  undefined8 local_140 [8];
  float local_100 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  
  fVar12 = (float)((ulonglong)param_2 >> 0x20);
  local_100[0] = (float)param_2;
  fVar10 = (float)((ulonglong)param_1 >> 0x20);
  dVar3 = (double)(float)param_1;
  uVar6 = (uint)((ulonglong)dVar3 >> 0x20);
  dVar4 = (double)fVar10;
  uVar18 = (uint)((ulonglong)dVar4 >> 0x20);
  uVar25 = (uint)((ulonglong)(double)in_XMM0_Dc >> 0x20);
  uVar26 = (uint)((ulonglong)(double)in_XMM0_Dd >> 0x20);
  auVar29._0_4_ = _DAT_180eb5240 & SUB84((double)in_XMM0_Dc,0);
  auVar29._4_4_ = _UNK_180eb5244 & uVar25;
  auVar29._8_4_ = _UNK_180eb5248 & SUB84((double)in_XMM0_Dd,0);
  auVar29._12_4_ = _UNK_180eb524c & uVar26;
  auVar36._0_4_ = _DAT_180eb5240 & SUB84(dVar3,0);
  auVar36._4_4_ = _UNK_180eb5244 & uVar6;
  auVar36._8_4_ = _UNK_180eb5248 & SUB84(dVar4,0);
  auVar36._12_4_ = _UNK_180eb524c & uVar18;
  dVar34 = SUB168(auVar36 | _DAT_180eb5280,0);
  fVar14 = (float)dVar34;
  dVar38 = SUB168(auVar36 | _DAT_180eb5280,8);
  fVar15 = (float)dVar38;
  dVar27 = SUB168(auVar29 | _DAT_180eb5280,0);
  fVar21 = (float)dVar27;
  dVar31 = SUB168(auVar29 | _DAT_180eb5280,8);
  fVar22 = (float)dVar31;
  auVar19._4_4_ = fVar15;
  auVar19._0_4_ = fVar14;
  auVar19._8_4_ = fVar14;
  auVar19._12_4_ = fVar15;
  auVar19 = rcpps(unaff_XMM8,auVar19);
  auVar23._4_4_ = fVar22;
  auVar23._0_4_ = fVar21;
  auVar23._8_4_ = fVar21;
  auVar23._12_4_ = fVar22;
  auVar23 = rcpps(unaff_XMM10,auVar23);
  dVar3 = ((double)auVar19._0_4_ + _DAT_180eb1e00) - _DAT_180eb1e00;
  dVar4 = ((double)auVar19._4_4_ + _UNK_180eb1e08) - _UNK_180eb1e08;
  dVar1 = ((double)auVar23._0_4_ + _DAT_180eb1e00) - _DAT_180eb1e00;
  dVar2 = ((double)auVar23._4_4_ + _UNK_180eb1e08) - _UNK_180eb1e08;
  uVar5 = (uint)((ulonglong)dVar3 >> 0x28);
  dVar34 = dVar34 * dVar3 - _DAT_180eb5380;
  dVar38 = dVar38 * dVar4 - _UNK_180eb5388;
  dVar27 = dVar27 * dVar1 - _DAT_180eb5380;
  dVar31 = dVar31 * dVar2 - _UNK_180eb5388;
  auVar24._0_4_ = (uint)-(ulonglong)(_DAT_180eb5440 < dVar3) & _DAT_180eb5480;
  auVar24._4_4_ = (uint)(-(ulonglong)(_DAT_180eb5440 < dVar3) >> 0x20) & _UNK_180eb5484;
  auVar24._8_4_ = (uint)-(ulonglong)(_UNK_180eb5448 < dVar4) & _UNK_180eb5488;
  auVar24._12_4_ = (uint)(-(ulonglong)(_UNK_180eb5448 < dVar4) >> 0x20) & _UNK_180eb548c;
  auVar16._0_4_ = (uint)-(ulonglong)(_DAT_180eb5440 < dVar1) & _DAT_180eb5480;
  auVar16._4_4_ = (uint)(-(ulonglong)(_DAT_180eb5440 < dVar1) >> 0x20) & _UNK_180eb5484;
  auVar16._8_4_ = (uint)-(ulonglong)(_UNK_180eb5448 < dVar2) & _UNK_180eb5488;
  auVar16._12_4_ = (uint)(-(ulonglong)(_UNK_180eb5448 < dVar2) >> 0x20) & _UNK_180eb548c;
  auVar17._8_4_ = SUB84(dVar31,0);
  auVar17._0_8_ = dVar27;
  auVar17._12_4_ = (int)((ulonglong)dVar31 >> 0x20);
  dVar35 = (dVar34 + (_DAT_180eb5200 * dVar34 + _DAT_180eb5220) * dVar34 * dVar34 +
            *(double *)(&DAT_180aac180 + (int)uVar5) +
           ((double)(uVar6 >> 0x14) - SUB168(auVar24 | _DAT_180eb54c0,0)) * _DAT_180eb5500) *
           (double)local_100[0];
  dVar39 = (dVar38 + (_UNK_180eb5208 * dVar38 + _UNK_180eb5228) * dVar38 * dVar38 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar4 >> 0x28)) +
           ((double)(uVar18 >> 0x14) - SUB168(auVar24 | _DAT_180eb54c0,8)) * _UNK_180eb5508) *
           (double)fVar12;
  dVar28 = (dVar27 + (_DAT_180eb5200 * dVar27 + _DAT_180eb5220) * dVar27 * dVar27 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar1 >> 0x28)) +
           ((double)(uVar25 >> 0x14) - SUB168(auVar16 | _DAT_180eb54c0,0)) * _DAT_180eb5500) *
           (double)in_XMM1_Dc;
  dVar32 = (dVar31 + (_UNK_180eb5208 * dVar31 + _UNK_180eb5228) * auVar17._8_8_ * dVar31 +
            *(double *)(&DAT_180aac180 + (int)(uint)((ulonglong)dVar2 >> 0x28)) +
           ((double)(uVar26 >> 0x14) - SUB168(auVar16 | _DAT_180eb54c0,8)) * _UNK_180eb5508) *
           (double)in_XMM1_Dd;
  dVar34 = _DAT_180eb9640 * dVar35;
  dVar38 = _UNK_180eb9648 * dVar39;
  dVar1 = _DAT_180eb9640 * dVar28;
  dVar2 = _UNK_180eb9648 * dVar32;
  auVar20._8_4_ = SUB84(dVar38,0);
  auVar20._0_8_ = dVar34;
  auVar20._12_4_ = (int)((ulonglong)dVar38 >> 0x20);
  dVar27 = (dVar34 - _DAT_180eb96c0) + _DAT_180eb9680;
  dVar31 = (auVar20._8_8_ - _UNK_180eb96c8) + _UNK_180eb9688;
  dVar3 = (dVar1 - _DAT_180eb96c0) + _DAT_180eb9680;
  dVar4 = (dVar2 - _UNK_180eb96c8) + _UNK_180eb9688;
  iVar8 = (int)(float)param_1 - _DAT_180eb2000;
  iVar11 = (int)fVar10 - _UNK_180eb2004;
  uVar6 = _UNK_180eb20c4 & (uint)fVar12;
  auVar13._0_4_ = -(uint)(_DAT_180eb2040 < iVar8);
  auVar13._4_4_ = -(uint)(_UNK_180eb2044 < iVar11);
  auVar13._8_4_ = -(uint)(_UNK_180eb2048 < (int)in_XMM0_Dc - _UNK_180eb2008);
  auVar13._12_4_ = -(uint)(_UNK_180eb204c < (int)in_XMM0_Dd - _UNK_180eb200c);
  auVar9._0_4_ = -(uint)(iVar8 == _DAT_180eb2040);
  auVar9._4_4_ = -(uint)(iVar11 == _UNK_180eb2044);
  auVar9._8_4_ = -(uint)((int)in_XMM0_Dc - _UNK_180eb2008 == _UNK_180eb2048);
  auVar9._12_4_ = -(uint)((int)in_XMM0_Dd - _UNK_180eb200c == _UNK_180eb204c);
  auVar30._0_4_ = -(uint)((int)_DAT_180eb2080 < (int)(_DAT_180eb20c0 & (uint)local_100[0]));
  auVar30._4_4_ = -(uint)((int)_UNK_180eb2084 < (int)uVar6);
  auVar30._8_4_ = -(uint)((int)_UNK_180eb2088 < (int)(_UNK_180eb20c8 & (uint)in_XMM1_Dc));
  auVar30._12_4_ = -(uint)((int)_UNK_180eb208c < (int)(_UNK_180eb20cc & (uint)in_XMM1_Dd));
  auVar33._0_4_ = -(uint)((_DAT_180eb20c0 & (uint)local_100[0]) == _DAT_180eb2080);
  auVar33._4_4_ = -(uint)(uVar6 == _UNK_180eb2084);
  auVar33._8_4_ = -(uint)((_UNK_180eb20c8 & (uint)in_XMM1_Dc) == _UNK_180eb2088);
  auVar33._12_4_ = -(uint)((_UNK_180eb20cc & (uint)in_XMM1_Dd) == _UNK_180eb208c);
  auVar37._0_4_ =
       -(uint)(_DAT_180eb97c0 < (int)((uint)((ulonglong)dVar35 >> 0x20) & _DAT_180eb9780));
  auVar37._4_4_ =
       -(uint)(_UNK_180eb97c4 < (int)((uint)((ulonglong)dVar39 >> 0x20) & _UNK_180eb9784));
  auVar37._8_4_ =
       -(uint)(_UNK_180eb97c8 < (int)((uint)((ulonglong)dVar28 >> 0x20) & _UNK_180eb9788));
  auVar37._12_4_ =
       -(uint)(_UNK_180eb97cc < (int)((uint)((ulonglong)dVar32 >> 0x20) & _UNK_180eb978c));
  uVar5 = movmskps(uVar5,auVar13 | auVar9 | auVar30 | auVar33 | auVar37);
  local_c0 = CONCAT44((float)(double)((longlong)
                                      ((dVar38 - (dVar31 - _UNK_180eb9688)) * _UNK_180eb9708 *
                                       *(double *)
                                        (&DAT_180eb5600 +
                                        (ulonglong)
                                        (ushort)(SUB82(dVar31,0) & (ushort)_UNK_180eb9748) * 8) +
                                      *(double *)
                                       (&DAT_180eb5600 +
                                       (ulonglong)(ushort)(SUB82(dVar31,0) & (ushort)_UNK_180eb9748)
                                       * 8)) + (((ulonglong)dVar31 >> 0xb) << 0x34)),
                      (float)(double)((longlong)
                                      ((dVar34 - (dVar27 - _DAT_180eb9680)) * _DAT_180eb9700 *
                                       *(double *)
                                        (&DAT_180eb5600 + ((SUB84(dVar27,0) & _DAT_180eb9740) << 3))
                                      + *(double *)
                                         (&DAT_180eb5600 + ((SUB84(dVar27,0) & _DAT_180eb9740) << 3)
                                         )) + (((ulonglong)dVar27 >> 0xb) << 0x34)));
  uStack_b8 = CONCAT44((float)(double)((longlong)
                                       ((dVar2 - (dVar4 - _UNK_180eb9688)) * _UNK_180eb9708 *
                                        *(double *)
                                         (&DAT_180eb5600 +
                                         (ulonglong)
                                         (ushort)((ushort)_UNK_180eb9748 & SUB82(dVar4,0)) * 8) +
                                       *(double *)
                                        (&DAT_180eb5600 +
                                        (ulonglong)(ushort)((ushort)_UNK_180eb9748 & SUB82(dVar4,0))
                                        * 8)) + (((ulonglong)dVar4 >> 0xb) << 0x34)),
                       (float)(double)((longlong)
                                       ((dVar1 - (dVar3 - _DAT_180eb9680)) * _DAT_180eb9700 *
                                        *(double *)
                                         (&DAT_180eb5600 + ((_DAT_180eb9740 & SUB84(dVar3,0)) << 3))
                                       + *(double *)
                                          (&DAT_180eb5600 + ((_DAT_180eb9740 & SUB84(dVar3,0)) << 3)
                                          )) + (((ulonglong)dVar3 >> 0xb) << 0x34)));
  if (uVar5 != 0) {
    uVar7 = 0;
    local_140[0] = param_1;
    do {
      if ((1 << ((byte)uVar7 & 0x1f) & uVar5) != 0) {
        FUN_1809df050((longlong)local_140 + uVar7 * 4,local_100 + uVar7,
                      (longlong)&local_c0 + uVar7 * 4);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < 0x20);
  }
  return;
}




/* FUN_1809df050 @ 0x1809df050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1809df050(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  byte bStack_81;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  fVar1 = *param_1;
  fVar18 = *param_2;
  local_7c = *param_2;
  local_90 = *param_1;
  local_8c = fVar1;
  if (fVar1 == 0.0) {
    local_90 = fVar1 + fVar1;
    local_8c = local_90;
  }
  fVar19 = fVar18;
  if (fVar18 == 0.0) {
    local_7c = fVar18 + fVar18;
    fVar19 = local_7c;
  }
  bVar15 = ((uint)local_90 & 0x7fffff) != 0;
  fVar9 = ABS(fVar19);
  bVar16 = ((uint)local_7c & 0x7fffff) != 0;
  uVar7 = ((uint)local_7c >> 0x10 & 0x7f80) >> 7;
  bVar17 = uVar7 != 0xff;
  uVar14 = ((uint)local_90 >> 0x10 & 0x7f80) >> 7;
  uVar4 = (uint)local_90 >> 0x1f;
  if ((int)fVar9 + 0xc0800000U < 0x40000000) {
    if (0x4b7fffff < (uint)fVar9) {
      uVar12 = 2;
      goto LAB_1809df18e;
    }
    uVar10 = (int)fVar9 << ((byte)(((uint)fVar19 & 0x7f800000) + 0x800000 >> 0x17) & 0x1f);
    if ((uVar10 & 0x7fffff) == 0) {
      uVar12 = 2;
      if ((uVar10 & 0xffffff) == 0x800000) {
        uVar12 = 1;
      }
      goto LAB_1809df18e;
    }
  }
  uVar12 = 0;
LAB_1809df18e:
  if (((((int)local_90 < 0) || (uVar14 != 0x7f)) || (bVar15)) &&
     ((((uint)local_7c & 0x7f800000) != 0 || (bVar16)))) {
    if ((bVar15 && uVar14 == 0xff) || (bVar16 && !bVar17)) {
      *param_3 = fVar1 + fVar18;
    }
    else if (local_8c == 0.0) {
      if ((int)local_7c < 0) {
        uVar2 = 1;
        *param_3 = *(float *)(&DAT_180eb9dcc + (ulonglong)(uVar12 & uVar4) * 4) /
                   (local_8c * local_8c);
      }
      else {
        *param_3 = *(float *)(&DAT_180eb9dcc + (ulonglong)(uVar12 & uVar4) * 4) *
                   local_8c * local_8c;
      }
    }
    else if ((local_8c != _DAT_180eb9df0) || ((uVar12 == 0 && (bVar17)))) {
      if ((uVar14 == 0xff) || (!bVar17)) {
        if (uVar14 < 0x7f) {
          if ((int)local_7c < 0) {
            *param_3 = fVar19 * fVar19;
          }
          else {
            *param_3 = 0.0;
          }
        }
        else if ((int)local_7c < 0) {
          *param_3 = *(float *)(&DAT_180eb9de8 + (ulonglong)(uVar12 & uVar4) * 4);
        }
        else {
          *param_3 = fVar19 * local_8c * local_8c *
                     *(float *)(&DAT_180eb9dcc + (ulonglong)(uVar12 & uVar4) * 4);
        }
      }
      else if ((0.0 < local_8c) || (uVar12 != 0)) {
        local_8c = ABS(local_8c);
        fVar1 = *(float *)(&DAT_180eb9dcc + (ulonglong)(uVar12 & uVar4) * 4);
        iVar5 = 0;
        if (((uint)local_90 & 0x7f800000) == 0) {
          iVar5 = -0x40;
          local_8c = local_8c * _DAT_180eb9df4;
        }
        local_88 = (float)((uint)local_8c & 0x807fffff | 0x3f800000);
        uVar14 = ((uint)local_8c & 0x780000) + 0x80000 >> 0x14;
        uVar11 = (ulonglong)(uVar14 * 2);
        fVar24 = (float)(((int)(((((uint)local_8c >> 0x10 & 0x7f80) >> 7) << 0x17 |
                                (uint)local_8c & 0x7fffff) + 0xc0c80000) >> 0x17) + iVar5);
        fVar21 = local_88 * *(float *)(&DAT_180eb9800 + (ulonglong)uVar14 * 4);
        fVar25 = *(float *)(&DAT_180eb9824 + uVar11 * 4) + fVar24;
        uVar4 = ((uint)fVar21 & 0x1e0000) + 0x20000 >> 0x12;
        uVar6 = (ulonglong)(uVar4 * 2);
        fVar21 = fVar21 * *(float *)(&DAT_180eb986c + (ulonglong)uVar4 * 4);
        fVar20 = fVar25 + *(float *)(&DAT_180eb9890 + uVar6 * 4);
        uVar12 = ((uint)fVar21 & 0x7c000) + 0x4000 >> 0xf;
        uVar13 = (ulonglong)(uVar12 * 2);
        fVar26 = fVar20 + *(float *)(&DAT_180eb991c + uVar13 * 4);
        fVar23 = *(float *)(&DAT_180eb9800 + (ulonglong)uVar14 * 4) *
                 *(float *)(&DAT_180eb986c + (ulonglong)uVar4 * 4) *
                 *(float *)(&DAT_180eb98d8 + (ulonglong)uVar12 * 4);
        fVar21 = fVar21 * *(float *)(&DAT_180eb98d8 + (ulonglong)uVar12 * 4);
        fVar18 = fVar21 - _DAT_180eb9df8;
        fVar19 = local_88 * DAT_180eb9dfc - (local_88 * DAT_180eb9dfc - local_88);
        fVar9 = fVar23 * DAT_180eb9dfc - (fVar23 * DAT_180eb9dfc - fVar23);
        fVar22 = fVar18 + fVar26;
        fVar19 = (local_88 - fVar19) * (fVar23 - fVar9) +
                 (fVar19 * fVar9 - fVar21) + fVar9 * (local_88 - fVar19) + fVar19 * (fVar23 - fVar9)
        ;
        uVar7 = uVar7 + (((uint)fVar22 >> 0x10 & 0x7f80) >> 7);
        if (uVar7 < 0x109) {
          if (uVar7 < 0xc1) {
            *param_3 = fVar1 * (_DAT_180eb9e20 + 1.0);
            uVar2 = uVar3;
          }
          else {
            fVar9 = fVar18 + fVar19;
            fVar21 = *(float *)(&DAT_180eb9824 + uVar11 * 4) + (fVar24 - fVar25) +
                     (fVar25 - fVar20) + *(float *)(&DAT_180eb9890 + uVar6 * 4) +
                     (fVar20 - fVar26) + *(float *)(&DAT_180eb991c + uVar13 * 4) +
                     *(float *)(&DAT_180eb9828 + uVar11 * 4) +
                     *(float *)(&DAT_180eb9894 + uVar6 * 4) +
                     *(float *)(&DAT_180eb9920 + uVar13 * 4) + fVar19 + (fVar26 - fVar22) + fVar18;
            fVar9 = (((DAT_180eb9e00 * fVar9 + _DAT_180eb9e04) * fVar9 + _DAT_180eb9e08) * fVar9 +
                    _DAT_180eb9e0c) * fVar9;
            fVar18 = fVar22 + fVar9;
            fVar24 = fVar21 + fVar18;
            fVar20 = DAT_180eb9dfc * fVar24 - (DAT_180eb9dfc * fVar24 - fVar24);
            fVar23 = DAT_180eb9dfc * local_7c - (DAT_180eb9dfc * local_7c - local_7c);
            fVar19 = fVar23 * fVar20 + DAT_180eb9e10;
            uVar6 = (ulonglong)(((uint)fVar19 & 0x7f) * 2);
            fVar9 = ((fVar18 - fVar24) + fVar21 + (fVar22 - fVar18) + fVar9) * local_7c +
                    (local_7c - fVar23) * (fVar24 - fVar20) + fVar23 * (fVar24 - fVar20) +
                    fVar20 * (local_7c - fVar23) + (fVar23 * fVar20 - (fVar19 - DAT_180eb9e10));
            fVar18 = *(float *)(&DAT_180eb99a4 + uVar6 * 4);
            iVar8 = ((int)fVar19 << 10) >> 0x11;
            fVar19 = ((DAT_180eb9e14 * fVar9 + _DAT_180eb9e18) * fVar9 + _DAT_180eb9e1c) * fVar9 *
                     fVar18 + *(float *)(&DAT_180eb99a8 + uVar6 * 4);
            fVar9 = fVar19 + fVar18;
            local_8c._2_2_ = (ushort)((uint)fVar9 >> 0x10);
            iVar5 = (((local_8c._2_2_ & 0x7f80) >> 7) - 0x7f) + iVar8;
            if (iVar5 < 0x80) {
              if (iVar5 < -0x7e) {
                if (iVar5 < -0x88) {
                  if (iVar5 < -0x9f) {
                    *param_3 = fVar1 * 0.0;
                  }
                  else {
                    local_90 = (float)((iVar8 + 0xbfU & 0xff) << 0x17);
                    *param_3 = fVar1 * DAT_180eb9e28 * fVar9 * local_90 + 0.0;
                  }
                }
                else {
                  fVar20 = DAT_180eb9dfc * fVar9 - (DAT_180eb9dfc * fVar9 - fVar9);
                  local_90 = (float)((iVar8 + 0xbfU & 0xff) << 0x17);
                  *param_3 = fVar1 * (fVar20 * local_90 * DAT_180eb9e28 +
                                      ((fVar18 - fVar9) + fVar19 + (fVar9 - fVar20)) * local_90 *
                                      DAT_180eb9e28 + 0.0);
                  uVar2 = uVar3;
                }
              }
              else {
                local_8c = (float)CONCAT22(local_8c._2_2_ & 0x807f |
                                           (ushort)((iVar5 + 0x7fU & 0xff) << 7),SUB42(fVar9,0));
                *param_3 = local_8c * fVar1;
                uVar2 = uVar3;
              }
            }
            else {
              *param_3 = fVar1 * INFINITY;
            }
          }
        }
        else {
          local_90._3_1_ = (byte)((uint)fVar22 >> 0x18);
          *param_3 = *(float *)(&DAT_180eb9dc0 +
                               (ulonglong)(byte)((local_7c._3_1_ ^ local_90._3_1_) >> 7) * 4) *
                     *(float *)(&DAT_180eb9dc0 +
                               (ulonglong)(byte)((local_7c._3_1_ ^ local_90._3_1_) >> 7) * 4) *
                     fVar1;
        }
      }
      else {
        uVar2 = 1;
        *param_3 = -NAN;
      }
    }
    else {
      *param_3 = *(float *)(&DAT_180eb9dcc + (ulonglong)(uVar12 & 1) * 4);
    }
  }
  else {
    bStack_81 = (byte)((uint)(local_8c + fVar19) >> 0x18);
    local_80 = (float)CONCAT13(bStack_81 & 0x80 | 0x3f,0x800000);
    *param_3 = local_80 * local_80;
  }
  return uVar2;
}




/* _Xlength_error @ 0x1809dfbf0 */

void __cdecl std::_Xlength_error(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfbf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Xlength_error(param_1);
  return;
}




/* xsputn @ 0x1809dfbf6 */

__int64 __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::xsputn
          (basic_streambuf<char,std::char_traits<char>_> *this,char *param_1,__int64 param_2)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfbf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = xsputn(this,param_1,param_2);
  return _Var1;
}




/* ~_Fac_tidy_reg_t @ 0x1809dfbfc */

/* Library Function - Single Match
    public: __cdecl std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(void) __ptr64
   
   Library: Visual Studio 2017 Release */

void __thiscall std::_Fac_tidy_reg_t::~_Fac_tidy_reg_t(_Fac_tidy_reg_t *this)

{
  undefined8 *_Memory;
  longlong lVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  while (_Memory = DAT_180d8dc80, DAT_180d8dc80 != (undefined8 *)0x0) {
    DAT_180d8dc80 = (undefined8 *)*DAT_180d8dc80;
    lVar1 = (*(code *)PTR__guard_dispatch_icall_180a2a4e8)();
    if (lVar1 != 0) {
      (*(code *)PTR__guard_dispatch_icall_180a2a4e8)(lVar1,1,in_R8,in_R9,uVar2);
    }
    free(_Memory);
  }
  return;
}




/* _Facet_Register @ 0x1809dfc64 */

/* Library Function - Single Match
    void __cdecl std::_Facet_Register(class std::_Facet_base * __ptr64)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl std::_Facet_Register(_Facet_base *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x10);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = DAT_180d8dc80;
    puVar1[1] = param_1;
  }
  DAT_180d8dc80 = puVar1;
  return;
}




/* xsgetn @ 0x1809dfc9c */

__int64 __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::xsgetn
          (basic_streambuf<char,std::char_traits<char>_> *this,char *param_1,__int64 param_2)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfc9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = xsgetn(this,param_1,param_2);
  return _Var1;
}




/* showmanyc @ 0x1809dfca2 */

__int64 __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::showmanyc
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
  __int64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfca2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = showmanyc(this);
  return _Var1;
}




/* AcquireSRWLockExclusive @ 0x1809dfca8 */

void __stdcall AcquireSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AcquireSRWLockExclusive(SRWLock);
  return;
}




/* AcquireSRWLockShared @ 0x1809dfcb0 */

void __stdcall AcquireSRWLockShared(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AcquireSRWLockShared(SRWLock);
  return;
}




/* ReleaseSRWLockExclusive @ 0x1809dfcb8 */

void __stdcall ReleaseSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




/* ReleaseSRWLockShared @ 0x1809dfcc0 */

void __stdcall ReleaseSRWLockShared(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockShared(SRWLock);
  return;
}




/* _Lock @ 0x1809dfcc7 */

void __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::_Lock
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Lock(this);
  return;
}




/* _Unlock @ 0x1809dfccd */

void __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::_Unlock
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Unlock(this);
  return;
}




/* uflow @ 0x1809dfcd3 */

int __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::uflow
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfcd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = uflow(this);
  return iVar1;
}




/* setbuf @ 0x1809dfcd9 */

basic_streambuf<char,struct_std::char_traits<char>_> * __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::setbuf
          (basic_streambuf<char,std::char_traits<char>_> *this,char *param_1,__int64 param_2)

{
  basic_streambuf<char,struct_std::char_traits<char>_> *pbVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfcd9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar1 = setbuf(this,param_1,param_2);
  return pbVar1;
}




/* sync @ 0x1809dfcdf */

int __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::sync
          (basic_streambuf<char,std::char_traits<char>_> *this)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfcdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = sync(this);
  return iVar1;
}




/* imbue @ 0x1809dfce5 */

void __thiscall
std::basic_streambuf<char,std::char_traits<char>_>::imbue
          (basic_streambuf<char,std::char_traits<char>_> *this,locale *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  imbue(this,param_1);
  return;
}




/* _Decref @ 0x1809dfceb */

_Facet_base * __thiscall std::locale::facet::_Decref(facet *this)

{
  _Facet_base *p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = _Decref(this);
  return p_Var1;
}




/* _Incref @ 0x1809dfcf1 */

void __thiscall std::locale::facet::_Incref(facet *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcf1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Incref(this);
  return;
}




/* __CxxFrameHandler3 @ 0x1809dfcf7 */

void __CxxFrameHandler3(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcf7. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler3();
  return;
}




/* _purecall @ 0x1809dfcfd */

void _purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfcfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _purecall();
  return;
}




/* __std_exception_copy @ 0x1809dfd03 */

void __std_exception_copy(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_exception_copy();
  return;
}




/* __std_exception_destroy @ 0x1809dfd09 */

void __std_exception_destroy(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_exception_destroy();
  return;
}




/* memset @ 0x1809dfd15 */

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfd15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}




/* longjmp @ 0x1809dfd1b */

void __cdecl longjmp(_JBTYPE *_Buf,int _Value)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd1b. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  longjmp(_Buf,_Value);
  return;
}




/* memcpy @ 0x1809dfd21 */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfd21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}




/* __std_type_info_name @ 0x1809dfd27 */

void __std_type_info_name(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_type_info_name();
  return;
}




/* memmove @ 0x1809dfd2d */

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfd2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}




/* memcmp @ 0x1809dfd33 */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfd33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}




/* memchr @ 0x1809dfd39 */

void * __cdecl memchr(void *_Buf,int _Val,size_t _MaxCount)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001809dfd39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memchr(_Buf,_Val,_MaxCount);
  return pvVar1;
}




/* Unwind@1809dfd3f @ 0x1809dfd3f */

void Unwind_1809dfd3f(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_terminate();
  return;
}




/* _CxxThrowException @ 0x1809dfd45 */

void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd45. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}




/* __intrinsic_setjmp @ 0x1809dfd4b */

void __intrinsic_setjmp(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfd4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __intrinsic_setjmp();
  return;
}



