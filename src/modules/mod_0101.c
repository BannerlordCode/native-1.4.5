/* Module 101: address range 0x180894db0 .. 0x180898090 */
/* 13 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180894db0 @ 0x180894db0 */

undefined8 FUN_180894db0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  
  bVar6 = *(byte *)((longlong)param_1 + 0x106);
  lVar1 = param_1[1];
  lVar2 = *param_1;
  cVar7 = *(char *)((longlong)param_1 + 0x127);
  if (cVar7 == '\0') {
    uVar5 = (uint)(byte)(&DAT_180cf17e0)[bVar6 & 0x1f];
  }
  else if (cVar7 == '\x01') {
    bVar4 = ~(bVar6 << 3);
    if (-1 < (char)bVar6) {
      bVar4 = bVar6 << 3;
    }
    uVar5 = (uint)bVar4;
  }
  else if (cVar7 == '\x02') {
    uVar5 = 0xff;
  }
  else if (cVar7 == '\x03') {
    uVar5 = *(uint *)(lVar2 + 0xc10) << 0xb ^ *(uint *)(lVar2 + 0xc10);
    *(undefined4 *)(lVar2 + 0xc10) = *(undefined4 *)(lVar2 + 0xc14);
    *(undefined4 *)(lVar2 + 0xc14) = *(undefined4 *)(lVar2 + 0xc18);
    uVar3 = *(uint *)(lVar2 + 0xc1c);
    *(uint *)(lVar2 + 0xc18) = uVar3;
    uVar5 = (uVar3 >> 0xb ^ uVar5) >> 8 ^ uVar3 ^ uVar5;
    *(uint *)(lVar2 + 0xc1c) = uVar5;
    bVar6 = *(byte *)((longlong)param_1 + 0x106);
    uVar5 = uVar5 & 0xff;
  }
  else {
    uVar5 = 0;
  }
  uVar3 = *(byte *)(param_1 + 0x21) * uVar5 >> 6 & 0xfffffffe;
  uVar5 = uVar3 * 2;
  if ((*(byte *)(lVar2 + 0xbe6) & 0x10) == 0) {
    uVar5 = uVar3;
  }
  cVar7 = bVar6 + *(char *)((longlong)param_1 + 0x107);
  *(char *)((longlong)param_1 + 0x106) = cVar7;
  if ('\x1f' < cVar7) {
    cVar7 = cVar7 + -0x40;
    *(char *)((longlong)param_1 + 0x106) = cVar7;
  }
  uVar3 = -uVar5;
  if (cVar7 < '\0') {
    uVar3 = uVar5;
  }
  *(uint *)(lVar1 + 0x50) = *(int *)(lVar1 + 0x50) + uVar3;
  *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 1;
  return 0;
}




/* fmod_codec_midi_close @ 0x180894ed0 */

undefined4 fmod_codec_midi_close(undefined8 *param_1,undefined8 param_2,int param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Dst;
  int iVar4;
  
  if (param_4 != '\0') {
    _Dst = (void *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_3,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                 ,0x909,0);
    if (_Dst == (void *)0x0) {
      uVar3 = 0x26;
    }
    else {
      uVar1 = *(uint *)(param_1 + 2);
      uVar2 = *(uint *)((longlong)param_1 + 0x14);
      if (uVar1 < uVar2) {
        iVar4 = param_3;
        if (uVar2 < uVar1 + param_3) {
          iVar4 = uVar2 - uVar1;
        }
        memcpy(_Dst,(void *)((ulonglong)uVar1 + param_1[1]),(longlong)iVar4);
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + iVar4;
        uVar3 = fmod_codec_close(*param_1,7,param_2,_Dst,param_3,3,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0x917,1);
      }
      else {
        *(undefined1 *)((longlong)param_1 + 0x24) = 1;
        uVar3 = 0x10;
      }
    }
    return uVar3;
  }
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((longlong)param_1 + 0x14);
  if (uVar1 < uVar2) {
    if (uVar2 < uVar1 + param_3) {
      param_3 = uVar2 - uVar1;
    }
    *(uint *)(param_1 + 2) = uVar1 + param_3;
    return 0;
  }
  *(undefined1 *)((longlong)param_1 + 0x24) = 1;
  return 0x10;
}




/* FUN_180895020 @ 0x180895020 */

undefined8 FUN_180895020(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = *(uint *)(param_1 + 0x3bb8);
  *(undefined4 *)(param_1 + 0x3bbc) = 0x3f800000;
  fVar3 = ((float)*(uint *)(param_1 + 0x3be8) /
          ((float)*(int *)(param_1 + 0x3bd0) * *(float *)(param_1 + 0x3bf8))) * DAT_180b268a0;
  *(float *)(param_1 + 0x3bf0) = fVar3;
  fVar4 = (float)*(int *)(*(longlong *)(param_1 + 8) + 0x10) * fVar3 * DAT_180b268a0;
  uVar2 = (uint)(longlong)(fVar4 + DAT_180b26c6c);
  *(uint *)(param_1 + 0x3bb4) = uVar2;
  if (uVar2 < uVar1) {
    *(uint *)(param_1 + 0x3bb4) = uVar1;
    uVar2 = uVar1;
  }
  fVar4 = (float)uVar2 / fVar4;
  *(float *)(param_1 + 0x3bbc) = fVar4;
  *(float *)(param_1 + 0x3bf0) = fVar4 * fVar3;
  return 0;
}




/* fmod_codec_midi_init @ 0x1808950e0 */

undefined8 fmod_codec_midi_init(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    fmod_channelpool_init();
    *(undefined8 *)(param_1 + 0x1b8) = 0;
  }
  if (*(longlong **)(param_1 + 0x1b0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1b0) + 0x10))();
    *(undefined8 *)(param_1 + 0x1b0) = 0;
  }
  if (*(longlong *)(param_1 + 0x3c00) != 0) {
    piVar1 = (int *)(*(longlong *)(param_1 + 0x3c00) + 0x120);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x3c00) + 0x118);
      (**(code **)(*plVar2 + 0x18))(plVar2,1);
      plVar2 = *(longlong **)(param_1 + 0x3c00);
      *(longlong *)plVar2[1] = *plVar2;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x3c00),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xcee,1);
    }
    *(undefined8 *)(param_1 + 0x3c00) = 0;
    *(undefined8 *)(param_1 + 0x3c08) = 0;
    *(undefined8 *)(param_1 + 0x3c10) = 0;
  }
  if (*(longlong *)(param_1 + 0x3be0) != 0) {
    uVar5 = uVar4;
    uVar7 = uVar4;
    if (0 < *(int *)(param_1 + 0x3bc8)) {
      do {
        lVar3 = *(longlong *)(uVar5 + 8 + *(longlong *)(param_1 + 0x3be0));
        if (lVar3 != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xcfb,1
                       );
        }
        uVar6 = (int)uVar7 + 1;
        uVar5 = uVar5 + 0x28;
        uVar7 = (ulonglong)uVar6;
      } while ((int)uVar6 < *(int *)(param_1 + 0x3bc8));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x3be0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xcfe,1);
  }
  if (*(longlong *)(param_1 + 0x420) != 0) {
    if (0 < *(int *)(param_1 + 0x1c8)) {
      do {
        FUN_18082f270((longlong)(int)uVar4 * 800 + *(longlong *)(param_1 + 0x420) + 0x20);
        uVar6 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar6;
      } while ((int)uVar6 < *(int *)(param_1 + 0x1c8));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x420),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xd08,1);
    *(undefined8 *)(param_1 + 0x420) = 0;
  }
  if (*(longlong *)(param_1 + 0x1c0) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x1c0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xd0e,1);
    *(undefined8 *)(param_1 + 0x1c0) = 0;
  }
  return 0;
}




/* fmod_codec_midi_getdescription @ 0x180895320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * fmod_codec_midi_getdescription(void)

{
  _DAT_180d39720 = 1;
  _DAT_180d39728 = "FMOD MIDI Codec";
  _DAT_180d39740 = &LAB_180895530;
  _DAT_180d39748 = &LAB_1808950d0;
  _DAT_180d39750 = &LAB_180897c10;
  _DAT_180d39760 = FUN_180898010;
  _DAT_180d397b0 = &LAB_180895420;
  _DAT_180d397b8 = &LAB_180897fb0;
  _DAT_180d397c0 = &LAB_1808953f0;
  _DAT_180d397d0 = FUN_180897ff0;
  _DAT_180d397d8 = &LAB_180895520;
  _DAT_180d39730 = 0x10100;
  _DAT_180d39738 = 2;
  _DAT_180d39734 = 1;
  _DAT_180d39780 = 7;
  _DAT_180d39784 = 0x3f40;
  return &DAT_180d39720;
}




/* fmod_codec_midi_open @ 0x180895540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_codec_midi_open(longlong param_1,undefined8 param_2,longlong param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  undefined **ppuVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined1 auStack_2f8 [32];
  undefined8 *local_2d8;
  uint local_2d0;
  undefined1 local_2c8;
  undefined8 local_2b8;
  undefined4 local_2b0 [2];
  undefined4 local_2a8 [10];
  uint *local_280;
  undefined4 local_278;
  uint local_1c8;
  uint local_1c4;
  undefined1 local_1c0 [4];
  uint local_1bc;
  ushort local_1b8;
  ushort local_1b6;
  ushort local_1b4;
  undefined8 local_1a8;
  char *local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  char local_168 [256];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  uVar15 = 0;
  *(undefined4 *)(param_1 + 0x28) = 7;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  local_2b0[0] = 0;
  FUN_18082c5d0(param_1 + 0x1d0);
  uVar6 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                    (*(longlong **)(param_1 + 0x170),local_2b0);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  local_2d8 = (undefined8 *)0x0;
  uVar6 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_1c0,1,0xe);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  local_1bc = (local_1bc & 0xff0000 | local_1bc >> 0x10) >> 8 |
              (local_1bc & 0xff00 | local_1bc << 0x10) << 8;
  local_1b8 = local_1b8 >> 8 | local_1b8 << 8;
  local_1b4 = local_1b4 >> 8 | local_1b4 << 8;
  local_1b6 = local_1b6 >> 8 | local_1b6 << 8;
  iVar5 = FUN_180845a00(local_1c0,&DAT_180a5ecfc,4);
  if (iVar5 != 0) {
    return 0x13;
  }
  *(uint *)(param_1 + 0x3bc8) = local_1b6 + 1;
  *(uint *)(param_1 + 0x3bcc) = (uint)local_1b8;
  *(uint *)(param_1 + 0x3bd0) = (uint)local_1b4;
  *(undefined4 *)(param_1 + 0x3be8) = 500000;
  *(undefined4 *)(param_1 + 0x3bf8) = 0x3f800000;
  if ((param_3 == 0) || (*(int *)(param_3 + 0x60) == 0)) {
    *(undefined4 *)(param_1 + 0x1c8) = 0x40;
    if (param_3 != 0) goto LAB_1808956f2;
LAB_1808956fd:
    iVar5 = 0x200;
  }
  else {
    *(int *)(param_1 + 0x1c8) = *(int *)(param_3 + 0x60);
LAB_1808956f2:
    iVar5 = *(int *)(param_3 + 0xd0);
    if (iVar5 == 0) goto LAB_1808956fd;
  }
  *(int *)(param_1 + 0x3bb8) = iVar5;
  local_1c8 = 0xffffffff;
  memset(local_168,0,0x100);
  if ((param_3 == 0) || (*(char **)(param_3 + 0x50) == (char *)0x0)) {
    pcVar7 = getenv("windir");
    if (pcVar7 == (char *)0x0) goto LAB_180895804;
    FUN_1808457a0(local_168,pcVar7,0x100);
    FUN_180845700(local_168,"/system32/drivers/gm.dls",0x100);
    iVar5 = _stat64i32(local_168);
    if (iVar5 == 0) goto LAB_180895804;
    FUN_1808457a0(local_168,pcVar7,0x100);
    FUN_180845700(local_168,"/system32/drivers/etc/gm.dls",0x100);
    iVar5 = _stat64i32(local_168);
    if (iVar5 == 0) goto LAB_180895804;
LAB_1808958bd:
    uVar6 = 0x37;
  }
  else {
    strncpy(local_168,*(char **)(param_3 + 0x50),0x100);
LAB_180895804:
    memset(local_2a8,0,0xe0);
    *(undefined8 *)(param_1 + 0x3c00) = 0;
    local_280 = &local_1c8;
    local_2a8[0] = 0xe0;
    local_278 = 1;
    ppuVar12 = (undefined **)PTR_LOOP_180cef250;
    if ((undefined **)PTR_LOOP_180cef250 != &PTR_LOOP_180cef250) {
      do {
        iVar5 = FUN_180845a00(ppuVar12 + 3,local_168,0x100);
        if (iVar5 == 0) {
          *(undefined ***)(param_1 + 0x3c00) = ppuVar12;
          *(int *)(ppuVar12 + 0x24) = *(int *)(ppuVar12 + 0x24) + 1;
          break;
        }
        ppuVar12 = (undefined **)*ppuVar12;
      } while (ppuVar12 != &PTR_LOOP_180cef250);
    }
    if (*(longlong *)(param_1 + 0x3c00) == 0) {
      local_2d8 = &local_2b8;
      local_2b8 = 0;
      uVar6 = fmod_systemi_start(*(undefined8 *)(param_1 + 0x20),local_168,0x2008,local_2a8);
      if ((int)uVar6 == 0x12) goto LAB_1808958bd;
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      local_2c8 = 1;
      local_2d0 = local_2d0 & 0xffffff00;
      local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
      lVar8 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x128,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",
                            0xb97);
      if (lVar8 != 0) {
        *(longlong *)(lVar8 + 8) = lVar8;
        *(longlong *)lVar8 = lVar8;
        *(undefined8 *)(lVar8 + 0x10) = 0;
        *(longlong *)(param_1 + 0x3c00) = lVar8;
        FUN_1808457a0(lVar8 + 0x18,local_168,0x100);
        *(undefined4 *)(*(longlong *)(param_1 + 0x3c00) + 0x120) = 1;
        *(ulonglong *)(*(longlong *)(param_1 + 0x3c00) + 0x118) = local_2b8;
        puVar2 = *(undefined8 **)(param_1 + 0x3c00);
        puVar2[1] = PTR_LOOP_180cef258;
        *puVar2 = &PTR_LOOP_180cef250;
        PTR_LOOP_180cef258 = (undefined *)puVar2;
        *(undefined8 **)puVar2[1] = puVar2;
        goto LAB_18089597b;
      }
      *(undefined8 *)(param_1 + 0x3c00) = 0;
    }
    else {
LAB_18089597b:
      local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x3c00) + 0x118);
      *(longlong *)(param_1 + 0x3c08) = lVar8;
      *(undefined8 *)(param_1 + 0x3c10) = *(undefined8 *)(lVar8 + 0x60);
      lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                            *(int *)(param_1 + 0x3bc8) * 0x28,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",
                            0xbaa);
      *(longlong *)(param_1 + 0x3be0) = lVar8;
      if (lVar8 != 0) {
        local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
        lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              *(int *)(param_1 + 0x1c8) * 800,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",
                              0xbb0);
        *(longlong *)(param_1 + 0x420) = lVar8;
        if (lVar8 != 0) {
          if (0 < *(int *)(param_1 + 0x1c8)) {
            uVar6 = uVar15;
            uVar14 = uVar15;
            do {
              lVar8 = *(longlong *)(param_1 + 0x420) + uVar6;
              lVar13 = (longlong)(int)uVar14 * 800;
              *(longlong *)(lVar8 + 8) = lVar8;
              *(longlong *)lVar8 = lVar8;
              *(undefined8 *)(lVar8 + 0x10) = 0;
              FUN_18082eb30(*(longlong *)(param_1 + 0x420) + 0x20 + lVar13);
              fmod_channel_fader_create(*(longlong *)(param_1 + 0x420) + 0x20 + lVar13,uVar14,
                            *(undefined8 *)(param_1 + 0x20));
              uVar16 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar16;
              *(undefined4 *)(uVar6 + 0x244 + *(longlong *)(param_1 + 0x420)) = 1000;
              *(longlong *)(uVar6 + 0x40 + *(longlong *)(param_1 + 0x420)) = param_1 + 0x1d0;
              *(longlong *)(uVar6 + 0x18 + *(longlong *)(param_1 + 0x420)) = param_1;
              uVar6 = uVar6 + 800;
            } while ((int)uVar16 < *(int *)(param_1 + 0x1c8));
          }
          *(undefined8 *)(param_1 + 0x178) = 0;
          *(undefined8 *)(param_1 + 0x180) = 0;
          *(undefined8 *)(param_1 + 0x188) = 0;
          *(undefined8 *)(param_1 + 400) = 0;
          uVar16 = 6;
          *(undefined8 *)(param_1 + 0x198) = 0;
          *(undefined8 *)(param_1 + 0x1a0) = 0;
          *(undefined8 *)(param_1 + 0x1a8) = 0;
          *(undefined8 **)(param_1 + 8) = (undefined8 *)(param_1 + 0x178);
          *(undefined4 *)(param_1 + 0x18c) = local_2b0[0];
          uVar6 = uVar15;
          uVar14 = uVar15;
          do {
            uVar9 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),uVar16 + 8,0);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            local_2d8 = (undefined8 *)0x0;
            uVar9 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_1c8,1,8);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            local_1c4 = (local_1c4 & 0xff0000 | local_1c4 >> 0x10) >> 8 |
                        (local_1c4 << 0x10 | local_1c4 & 0xff00) << 8;
            iVar5 = FUN_180845a00(&local_1c8,&DAT_180a5ed50,4);
            if (iVar5 == 0) {
              lVar8 = *(longlong *)(param_1 + 0x3be0);
              local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
              uVar10 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_1c4,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                     ,0xbe9);
              *(undefined8 *)(uVar6 + 8 + lVar8) = uVar10;
              lVar8 = *(longlong *)(uVar6 + 8 + *(longlong *)(param_1 + 0x3be0));
              if (lVar8 == 0) goto LAB_1808962d3;
              local_2d8 = (undefined8 *)0x0;
              uVar9 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),lVar8,1,local_1c4);
              if ((uVar9 & 0xffffffef) != 0) {
                return uVar9;
              }
              *(int *)(uVar6 + 0x18 + *(longlong *)(param_1 + 0x3be0)) = (int)uVar14;
              uVar14 = (ulonglong)((int)uVar14 + 1);
              *(uint *)(uVar6 + 0x14 + *(longlong *)(param_1 + 0x3be0)) = local_1c4;
              *(undefined4 *)(uVar6 + 0x10 + *(longlong *)(param_1 + 0x3be0)) = 0;
              *(longlong *)(uVar6 + *(longlong *)(param_1 + 0x3be0)) = param_1;
              uVar6 = uVar6 + 0x28;
            }
            else {
              FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_1c4,1);
            }
            uVar16 = uVar16 + local_1c4 + 8;
          } while (((ulonglong)uVar16 <
                    (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x14) - 0x10) && (uVar16 != 0)
                  );
          if ((param_3 == 0) || (iVar5 = *(int *)(param_3 + 0x14), iVar5 == 0)) {
            iVar5 = 5;
          }
          *(int *)(*(longlong *)(param_1 + 8) + 8) = iVar5;
          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc) = 2;
          puVar11 = (undefined4 *)(*(longlong *)(param_1 + 8) + 0x10);
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x6d0);
          }
          FUN_180895020(param_1);
          FUN_180896320(param_1,1);
          local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
          lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                *(undefined4 *)(*(longlong *)(param_1 + 0x3c08) + 0xb0),
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                ,0xc24);
          *(longlong *)(param_1 + 0x3c18) = lVar8;
          if (lVar8 != 0) {
            *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18) = 0;
            fVar4 = DAT_180b27244;
            fVar3 = DAT_180b26928;
            iVar5 = *(int *)(param_1 + 0x3bc8);
            if (iVar5 != 0) {
              do {
                iVar17 = 0;
                if (0 < iVar5) {
                  lVar8 = *(longlong *)(param_1 + 0x3be0);
                  uVar6 = uVar15;
                  uVar14 = uVar15;
                  uVar9 = uVar15;
                  do {
                    fmod_codec_midi_parse_metadata(lVar8 + (longlong)(int)uVar14 * 0x28,1);
                    lVar8 = *(longlong *)(param_1 + 0x3be0);
                    if ((*(char *)(lVar8 + 0x24 + uVar6) != '\0') ||
                       (*(longlong *)(lVar8 + 8 + uVar6) == 0)) {
                      uVar9 = (ulonglong)((int)uVar9 + 1);
                    }
                    iVar17 = (int)uVar9;
                    iVar5 = *(int *)(param_1 + 0x3bc8);
                    uVar16 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar16;
                    uVar6 = uVar6 + 0x28;
                  } while ((int)uVar16 < iVar5);
                }
                *(float *)(param_1 + 0x3bec) = *(float *)(param_1 + 0x3bec) + fVar4;
                *(float *)(param_1 + 0x3bf4) =
                     ((float)*(uint *)(param_1 + 0x3be8) / (float)*(int *)(param_1 + 0x3bd0)) *
                     fVar3 + *(float *)(param_1 + 0x3bf4);
              } while (iVar17 != iVar5);
            }
            if ((param_3 == 0) || (*(int *)(param_3 + 4) != -1)) {
              *(int *)(*(longlong *)(param_1 + 8) + 0x18) =
                   (int)((float)*(int *)(*(longlong *)(param_1 + 8) + 0x10) *
                         *(float *)(param_1 + 0x3bf4) * DAT_180b268a0);
            }
            else {
              *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18) = 0xffffffff;
            }
            uVar6 = local_2b8 >> 0x20;
            local_2b8 = local_2b8 & 0xffffffff00000000;
            bVar18 = *(longlong *)(param_1 + 0x440) != 0;
            if (bVar18) {
              local_2b8 = CONCAT44((int)uVar6,1);
            }
            local_1c8 = (uint)bVar18;
            uVar16 = (uint)bVar18;
            if (*(longlong *)(param_1 + 0x7b8) != 0) {
              uVar16 = bVar18 + 1;
              local_1c8 = bVar18 | 2;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0xb30) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 4;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0xea8) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 8;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x1220) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x10;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x1598) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x20;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x1910) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x40;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x1c88) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x80;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x2000) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x100;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x2378) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x200;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x26f0) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x400;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x2a68) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x800;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x2de0) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x1000;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x3158) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x2000;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x34d0) != 0) {
              uVar16 = uVar16 + 1;
              local_1c8 = local_1c8 | 0x4000;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16);
            }
            if (*(longlong *)(param_1 + 0x3848) != 0) {
              local_1c8 = local_1c8 | 0x8000;
              local_2b8 = CONCAT44(local_2b8._4_4_,uVar16 + 1);
            }
            local_2c8 = 0;
            local_2d0 = 1;
            local_2d8._0_4_ = 4;
            uVar6 = fmod_codec_close(param_1,9,"Number of channels",&local_2b8);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            local_2c8 = 0;
            local_2d0 = 1;
            local_2d8 = (undefined8 *)CONCAT44(local_2d8._4_4_,4);
            uVar6 = fmod_codec_close(param_1,9,"Channel mask",&local_1c8);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            lVar8 = *(longlong *)(param_1 + 0x3c08);
            uVar6 = uVar15;
            uVar14 = uVar15;
            if (0 < *(int *)(lVar8 + 0xb0)) {
              do {
                if (((*(char *)(uVar6 + *(longlong *)(param_1 + 0x3c18)) != '\0') &&
                    (*(longlong *)(*(longlong *)(lVar8 + 0xa0) + uVar6 * 8) == 0)) &&
                   (uVar9 = FUN_18082a9a0(lVar8,uVar14,8), (int)uVar9 != 0)) {
                  return uVar9;
                }
                lVar8 = *(longlong *)(param_1 + 0x3c08);
                uVar16 = (int)uVar14 + 1;
                uVar6 = uVar6 + 1;
                uVar14 = (ulonglong)uVar16;
              } while ((int)uVar16 < *(int *)(lVar8 + 0xb0));
            }
            local_2d8._0_1_ = 1;
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          *(undefined8 *)(param_1 + 0x3c18),
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp",0xc7e
                         );
            local_1a0 = "FMOD MIDI Target Unit";
            local_198 = 0;
            uStack_190 = 0;
            local_188 = 0;
            uStack_180 = 0;
            local_178 = 0;
            uStack_170 = 0;
            *(undefined8 *)(param_1 + 0x3c18) = 0;
            local_1a8 = 0;
            local_2d8 = (undefined8 *)CONCAT71(local_2d8._1_7_,1);
            uVar6 = FUN_18081beb0(*(undefined8 *)(param_1 + 0x20),&local_1a8,0,param_1 + 0x1b0);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            LOCK();
            puVar1 = (uint *)(*(longlong *)(param_1 + 0x1b0) + 100);
            *puVar1 = *puVar1 | 0x100;
            UNLOCK();
            FUN_18083bde0(*(undefined8 *)(param_1 + 0x1b0),0,
                          *(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc),0);
            FUN_18083bd40(*(undefined8 *)(param_1 + 0x1b0),1,0);
            *(undefined8 *)(param_1 + 0x230) = *(undefined8 *)(param_1 + 0x1b0);
            *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_1 + 0x1b0);
            *(undefined8 *)(param_1 + 0x240) = 0;
            *(undefined4 *)(param_1 + 0x200) = 0x3f800000;
            local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
            lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                  ,0xc9e);
            if (lVar8 == 0) {
              *(undefined8 *)(param_1 + 0x1b8) = 0;
            }
            else {
              lVar8 = FUN_180861780(lVar8);
              *(longlong *)(param_1 + 0x1b8) = lVar8;
              if (lVar8 != 0) {
                uVar6 = fmod_channelpool_release(lVar8,*(undefined8 *)(param_1 + 0x20),0,
                                      *(undefined4 *)(param_1 + 0x1c8));
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                local_2d8 = (undefined8 *)((ulonglong)local_2d8 & 0xffffffff00000000);
                lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                      *(int *)(param_1 + 0x1c8) * 0x310,
                                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                      ,0xca7);
                *(longlong *)(param_1 + 0x1c0) = lVar8;
                if (lVar8 != 0) {
                  if (0 < *(int *)(param_1 + 0x1c8)) {
                    do {
                      lVar8 = (longlong)(int)uVar15 * 0x310;
                      FUN_1808db320(*(longlong *)(param_1 + 0x1c0) + lVar8);
                      uVar6 = FUN_180861a70(*(undefined8 *)(param_1 + 0x1b8),uVar15,
                                            *(longlong *)(param_1 + 0x1c0) + lVar8);
                      if ((int)uVar6 != 0) {
                        return uVar6;
                      }
                      uVar16 = (int)uVar15 + 1;
                      uVar15 = (ulonglong)uVar16;
                    } while ((int)uVar16 < *(int *)(param_1 + 0x1c8));
                  }
                  FUN_180896320(param_1,0);
                  *(undefined4 *)(param_1 + 0x18) = 0;
                  *(undefined4 *)(param_1 + 0x3bc4) = 1;
                  if ((*(byte *)(param_1 + 0x160) & 0x80) != 0) {
                    uVar6 = fmod_file_read(*(undefined8 *)(param_1 + 0x170));
                    if ((int)uVar6 != 0) {
                      return uVar6;
                    }
                    local_2d8 = (undefined8 *)CONCAT71(local_2d8._1_7_,1);
                    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                  *(undefined8 *)(param_1 + 0x170),
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_midi.cpp"
                                  ,0xcc5);
                    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x400;
                    *(undefined8 *)(param_1 + 0x170) = 0;
                  }
                  return uVar6 & 0xffffffff;
                }
              }
            }
          }
        }
      }
    }
LAB_1808962d3:
    uVar6 = 0x26;
  }
  return uVar6;
}




/* FUN_180896320 @ 0x180896320 */

undefined8 FUN_180896320(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  longlong *plVar7;
  
  iVar6 = 0;
  iVar4 = iVar6;
  if (0 < *(int *)(param_1 + 0x3bc8)) {
    do {
      lVar3 = (longlong)iVar4;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x3be0) + 0x10 + lVar3 * 0x28) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x3be0) + 0x20 + lVar3 * 0x28) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x3be0) + 0x24 + lVar3 * 0x28) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x3be0) + 0x26 + lVar3 * 0x28) = 0;
      *(undefined1 *)(*(longlong *)(param_1 + 0x3be0) + 0x1c + lVar3 * 0x28) = 0;
    } while (iVar4 < *(int *)(param_1 + 0x3bc8));
  }
  lVar3 = param_1 + 0x3c20;
  *(longlong *)(param_1 + 0x3c28) = lVar3;
  *(longlong *)lVar3 = lVar3;
  *(undefined8 *)(param_1 + 0x3c30) = 0;
  iVar4 = iVar6;
  if (0 < *(int *)(param_1 + 0x1c8)) {
    do {
      lVar3 = *(longlong *)(param_1 + 0x420) + (longlong)iVar4 * 800;
      *(longlong *)(lVar3 + 8) = lVar3;
      *(longlong *)lVar3 = lVar3;
      *(undefined8 *)(lVar3 + 0x10) = 0;
      plVar7 = (longlong *)(*(longlong *)(param_1 + 0x420) + (longlong)iVar4 * 800);
      FUN_1808318a0(plVar7 + 4,0);
      iVar4 = iVar4 + 1;
      plVar7[0x4a] = 0;
      *(undefined1 *)((longlong)plVar7 + 0x304) = 0;
      *(undefined4 *)((longlong)plVar7 + 0x2d4) = 0xffffffff;
      *(longlong *)plVar7[1] = *plVar7;
      *(longlong *)(*plVar7 + 8) = plVar7[1];
      plVar7[1] = (longlong)plVar7;
      *plVar7 = (longlong)plVar7;
      lVar3 = *(longlong *)(plVar7[3] + 0x3c20);
      *plVar7 = lVar3;
      plVar7[1] = plVar7[3] + 0x3c20;
      *(longlong **)(lVar3 + 8) = plVar7;
      *(longlong **)plVar7[1] = plVar7;
    } while (iVar4 < *(int *)(param_1 + 0x1c8));
  }
  puVar5 = (undefined8 *)(param_1 + 2000);
  lVar3 = param_1 + 0x448;
  do {
    puVar5[-0x70] = lVar3;
    puVar5[-0x71] = puVar5 + -0x71;
    cVar2 = (char)iVar6;
    puVar5[-0x6f] = 0;
    *(char *)(puVar5 + -0xd) = cVar2 + '\x01';
    *(undefined4 *)(puVar5 + -7) = 0x40;
    *(undefined4 *)((longlong)puVar5 + -0x3c) = 100;
    *(undefined4 *)((longlong)puVar5 + -0x34) = 0x7f;
    *(undefined4 *)(puVar5 + -8) = 0;
    *(undefined4 *)(puVar5 + -0xc) = 0;
    *(undefined1 *)((longlong)puVar5 + -0x5c) = 0;
    *(undefined4 *)(puVar5 + -9) = 0x200;
    *(undefined4 *)(puVar5 + -0xb) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[-0x72] = 0;
      *(undefined4 *)(puVar5 + -10) = 0x3f800000;
    }
    puVar1 = puVar5 + -2;
    puVar5[-1] = puVar1;
    *puVar1 = puVar1;
    *puVar5 = 0;
    *(char *)(puVar5 + 0x62) = cVar2 + '\x02';
    *(undefined4 *)(puVar5 + 0x68) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0x33c) = 100;
    *(undefined4 *)((longlong)puVar5 + 0x344) = 0x7f;
    *(undefined4 *)(puVar5 + 0x67) = 0;
    *(undefined4 *)(puVar5 + 99) = 0;
    *(undefined1 *)((longlong)puVar5 + 0x31c) = 0;
    *(undefined4 *)(puVar5 + 0x66) = 0x200;
    *(undefined4 *)(puVar5 + 100) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[-3] = 0;
      *(undefined4 *)(puVar5 + 0x65) = 0x3f800000;
    }
    puVar1 = puVar5 + 0x6d;
    puVar5[0x6e] = puVar1;
    *puVar1 = puVar1;
    puVar5[0x6f] = 0;
    *(char *)(puVar5 + 0xd1) = cVar2 + '\x03';
    *(undefined4 *)(puVar5 + 0xd7) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0x6b4) = 100;
    *(undefined4 *)((longlong)puVar5 + 0x6bc) = 0x7f;
    *(undefined4 *)(puVar5 + 0xd6) = 0;
    *(undefined4 *)(puVar5 + 0xd2) = 0;
    *(undefined1 *)((longlong)puVar5 + 0x694) = 0;
    *(undefined4 *)(puVar5 + 0xd5) = 0x200;
    *(undefined4 *)(puVar5 + 0xd3) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0x6c] = 0;
      *(undefined4 *)(puVar5 + 0xd4) = 0x3f800000;
    }
    puVar1 = puVar5 + 0xdc;
    puVar5[0xdd] = puVar1;
    *puVar1 = puVar1;
    puVar5[0xde] = 0;
    *(char *)(puVar5 + 0x140) = cVar2 + '\x04';
    *(undefined4 *)(puVar5 + 0x146) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0xa2c) = 100;
    *(undefined4 *)((longlong)puVar5 + 0xa34) = 0x7f;
    *(undefined4 *)(puVar5 + 0x145) = 0;
    *(undefined4 *)(puVar5 + 0x141) = 0;
    *(undefined1 *)((longlong)puVar5 + 0xa0c) = 0;
    *(undefined4 *)(puVar5 + 0x144) = 0x200;
    *(undefined4 *)(puVar5 + 0x142) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0xdb] = 0;
      *(undefined4 *)(puVar5 + 0x143) = 0x3f800000;
    }
    puVar1 = puVar5 + 0x14b;
    puVar5[0x14c] = puVar1;
    *puVar1 = puVar1;
    puVar5[0x14d] = 0;
    *(char *)(puVar5 + 0x1af) = cVar2 + '\x05';
    *(undefined4 *)(puVar5 + 0x1b5) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0xda4) = 100;
    *(undefined4 *)((longlong)puVar5 + 0xdac) = 0x7f;
    *(undefined4 *)(puVar5 + 0x1b4) = 0;
    *(undefined4 *)(puVar5 + 0x1b0) = 0;
    *(undefined1 *)((longlong)puVar5 + 0xd84) = 0;
    *(undefined4 *)(puVar5 + 0x1b3) = 0x200;
    *(undefined4 *)(puVar5 + 0x1b1) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0x14a] = 0;
      *(undefined4 *)(puVar5 + 0x1b2) = 0x3f800000;
    }
    puVar1 = puVar5 + 0x1ba;
    puVar5[0x1bb] = puVar1;
    *puVar1 = puVar1;
    puVar5[0x1bc] = 0;
    *(char *)(puVar5 + 0x21e) = cVar2 + '\x06';
    *(undefined4 *)(puVar5 + 0x224) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0x111c) = 100;
    *(undefined4 *)((longlong)puVar5 + 0x1124) = 0x7f;
    *(undefined4 *)(puVar5 + 0x223) = 0;
    *(undefined4 *)(puVar5 + 0x21f) = 0;
    *(undefined1 *)((longlong)puVar5 + 0x10fc) = 0;
    *(undefined4 *)(puVar5 + 0x222) = 0x200;
    *(undefined4 *)(puVar5 + 0x220) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0x1b9] = 0;
      *(undefined4 *)(puVar5 + 0x221) = 0x3f800000;
    }
    puVar1 = puVar5 + 0x229;
    puVar5[0x22a] = puVar1;
    *puVar1 = puVar1;
    puVar5[0x22b] = 0;
    *(char *)(puVar5 + 0x28d) = cVar2 + '\a';
    *(undefined4 *)(puVar5 + 0x293) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0x1494) = 100;
    *(undefined4 *)((longlong)puVar5 + 0x149c) = 0x7f;
    *(undefined4 *)(puVar5 + 0x292) = 0;
    *(undefined4 *)(puVar5 + 0x28e) = 0;
    *(undefined1 *)((longlong)puVar5 + 0x1474) = 0;
    *(undefined4 *)(puVar5 + 0x291) = 0x200;
    *(undefined4 *)(puVar5 + 0x28f) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0x228] = 0;
      *(undefined4 *)(puVar5 + 0x290) = 0x3f800000;
    }
    puVar1 = puVar5 + 0x298;
    puVar5[0x299] = puVar1;
    *puVar1 = puVar1;
    puVar5[0x29a] = 0;
    *(char *)(puVar5 + 0x2fc) = cVar2 + '\b';
    *(undefined4 *)(puVar5 + 0x302) = 0x40;
    *(undefined4 *)((longlong)puVar5 + 0x180c) = 100;
    *(undefined4 *)((longlong)puVar5 + 0x1814) = 0x7f;
    *(undefined4 *)(puVar5 + 0x301) = 0;
    *(undefined4 *)(puVar5 + 0x2fd) = 0;
    *(undefined1 *)((longlong)puVar5 + 0x17ec) = 0;
    *(undefined4 *)(puVar5 + 0x300) = 0x200;
    *(undefined4 *)(puVar5 + 0x2fe) = 0xffffffff;
    if (param_2 != '\0') {
      puVar5[0x297] = 0;
      *(undefined4 *)(puVar5 + 0x2ff) = 0x3f800000;
    }
    iVar6 = iVar6 + 8;
    puVar5 = puVar5 + 0x378;
    lVar3 = lVar3 + 0x1bc0;
  } while (iVar6 < 0x10);
  *(undefined4 *)(param_1 + 0x3bec) = 0;
  *(undefined4 *)(param_1 + 0x3bc0) = 0;
  *(undefined4 *)(param_1 + 0x3bb0) = 0;
  *(undefined4 *)(param_1 + 0x3bf4) = 0;
  *(undefined4 *)(param_1 + 0x3bf8) = 0x3f800000;
  return 0;
}




/* FUN_1808968a0 @ 0x1808968a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1808968a0(longlong param_1,uint param_2,char param_3,byte param_4,char param_5,char param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined1 uVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar15;
  uint *puVar16;
  uint uVar17;
  longlong *plVar18;
  uint uVar19;
  longlong *plVar20;
  longlong lVar21;
  longlong lVar22;
  longlong *plVar23;
  uint uVar24;
  longlong *plVar25;
  float fVar26;
  float fVar27;
  int local_res8;
  int local_88;
  int local_84;
  uint local_80;
  float local_7c;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60 [5];
  longlong *plVar14;
  
  if ((*(char *)(param_1 + 0x340) == '\n') && (*(int *)(param_1 + 0x348) != -0x80000000)) {
    *(undefined4 *)(param_1 + 0x348) = 0x80000000;
  }
  switch(param_2 & 0xf0) {
  case 0x80:
    if (param_3 == '\0') {
      lVar22 = *(longlong *)(param_1 + 0x18);
      uVar19 = *(uint *)(lVar22 + 0x10);
      if (*(uint *)(lVar22 + 0x14) <= uVar19) break;
      param_4 = *(byte *)((ulonglong)uVar19 + *(longlong *)(lVar22 + 8));
      *(uint *)(lVar22 + 0x10) = uVar19 + 1;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    if (*(uint *)(lVar22 + 0x10) < *(uint *)(lVar22 + 0x14)) {
      *(undefined1 *)(param_1 + 0x341) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
      if (param_5 != '\0') {
        return 0;
      }
      puVar1 = *(undefined8 **)(param_1 + 0x20);
      while( true ) {
        if (puVar1 == (undefined8 *)(param_1 + 0x20)) {
          return 0;
        }
        if ((uint)param_4 == *(uint *)((longlong)puVar1 + 0x2d4)) break;
        puVar1 = (undefined8 *)*puVar1;
      }
      *(undefined1 *)((longlong)puVar1 + 0x304) = 1;
      *(undefined4 *)((longlong)puVar1 + 0x2d4) = 0xffffffff;
      return 0;
    }
    break;
  case 0x90:
    plVar18 = (longlong *)0x0;
    uVar19 = 0;
    uVar8 = 0;
    local_res8 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_84 = 0;
    local_70 = 0;
    if (param_3 == '\0') {
      lVar22 = *(longlong *)(param_1 + 0x18);
      uVar17 = *(uint *)(lVar22 + 0x10);
      if (*(uint *)(lVar22 + 0x14) <= uVar17) break;
      param_4 = *(byte *)((ulonglong)uVar17 + *(longlong *)(lVar22 + 8));
      *(uint *)(lVar22 + 0x10) = uVar17 + 1;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    if (*(uint *)(lVar22 + 0x10) < *(uint *)(lVar22 + 0x14)) {
      *(undefined1 *)(param_1 + 0x342) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
      lVar22 = *(longlong *)(**(longlong **)(param_1 + 0x18) + 0x3c10);
      uVar24 = (uint)param_4;
      uVar17 = 0;
      uVar13 = uVar19;
      if (0 < *(int *)(lVar22 + 0x178)) {
        lVar21 = *(longlong *)(lVar22 + 0x180);
        plVar14 = plVar18;
        do {
          if ((*(int *)(lVar21 + 0x104) == *(int *)(param_1 + 0x348)) &&
             (*(uint *)(lVar21 + 0x108) == (uint)*(byte *)(param_1 + 0x34c))) {
            uVar17 = uVar19;
            uVar8 = 0;
            local_68 = lVar21;
            if (*(uint *)(lVar21 + 0x100) == 0) goto LAB_180896b42;
            lVar5 = *(longlong *)(lVar21 + 0x110);
            plVar14 = plVar18;
            goto LAB_180896b20;
          }
          uVar12 = (int)plVar14 + 1;
          plVar14 = (longlong *)(ulonglong)uVar12;
          lVar21 = lVar21 + 0x128;
          uVar17 = 0;
        } while ((int)uVar12 < *(int *)(lVar22 + 0x178));
      }
LAB_180896aa7:
      if (param_5 != '\0') {
        return 0;
      }
      if (uVar13 != 0) {
        return 0;
      }
      if (local_78 == 0) {
        return 0;
      }
      puVar4 = *(undefined8 **)(param_1 + 0x20);
      puVar1 = (undefined8 *)(param_1 + 0x20);
      do {
        if (puVar4 == puVar1) {
LAB_180896cb0:
          if (*(char *)(param_1 + 0x342) == '\0') {
            return 0;
          }
          puVar4 = (undefined8 *)*puVar1;
          fVar26 = DAT_180b274e4;
          while (puVar7 = puVar4, DAT_180b274e4 = fVar26, puVar7 != puVar1) {
            puVar4 = (undefined8 *)*puVar7;
            if ((uVar17 != 0) && (uVar17 == *(uint *)((longlong)puVar7 + 0x30c))) {
              FUN_18089a820();
              fVar26 = DAT_180b274e4;
            }
          }
          plVar14 = *(longlong **)(param_1 + 0x18);
          plVar10 = (longlong *)(*plVar14 + 0x3c20);
          if (((longlong *)*plVar10 == plVar10) && (*(longlong **)(*plVar14 + 0x3c28) == plVar10)) {
            lVar22 = 0x10;
            plVar10 = plVar18;
            plVar23 = plVar18;
            plVar25 = plVar18;
            fVar27 = fVar26;
            do {
              plVar20 = *(longlong **)((longlong)plVar25 + *plVar14 + 0x448);
              if (plVar20 != (longlong *)(*plVar14 + 0x448 + (longlong)plVar18)) {
                do {
                  (**(code **)(plVar20[4] + 0x28))(plVar20 + 4,&local_7c);
                  if (((int)plVar20[0x51] == 2) && (local_7c < fVar27)) {
                    plVar10 = plVar20;
                    fVar27 = local_7c;
                  }
                  if (local_7c < fVar26) {
                    plVar23 = plVar20;
                    fVar26 = local_7c;
                  }
                  plVar14 = *(longlong **)(param_1 + 0x18);
                  plVar20 = (longlong *)*plVar20;
                } while (plVar20 != (longlong *)(*plVar14 + 0x448 + (longlong)plVar18));
              }
              plVar18 = plVar18 + 0x6f;
              plVar25 = plVar25 + 0x6f;
              lVar22 = lVar22 + -1;
            } while (lVar22 != 0);
            if (plVar10 == (longlong *)0x0) {
              plVar10 = plVar23;
            }
            FUN_18089a820(plVar10);
          }
          fVar26 = DAT_180b27244;
          plVar18 = *(longlong **)(**(longlong **)(param_1 + 0x18) + 0x3c20);
          fVar27 = (float)local_88 * _DAT_180a5ed8c;
          *(longlong *)plVar18[1] = *plVar18;
          *(longlong *)(*plVar18 + 8) = plVar18[1];
          plVar18[1] = (longlong)plVar18;
          *plVar18 = (longlong)plVar18;
          lVar22 = *(longlong *)(param_1 + 0x20);
          *plVar18 = lVar22;
          plVar18[1] = param_1 + 0x20;
          *(longlong **)(lVar22 + 8) = plVar18;
          *(longlong **)plVar18[1] = plVar18;
          *(uint *)((longlong)plVar18 + 0x2d4) = (uint)param_4;
          plVar18[99] = param_1;
          plVar18[0x5b] = local_78;
          *(undefined1 *)((longlong)plVar18 + 0x2e1) = uVar8;
          *(int *)((longlong)plVar18 + 0x2e4) = local_res8;
          *(byte *)(plVar18 + 0x5c) = param_4;
          *(undefined1 *)(plVar18 + 0x5d) = *(undefined1 *)(param_1 + 0x342);
          plVar18[0x4a] = local_68;
          *(uint *)((longlong)plVar18 + 0x30c) = local_80;
          fVar26 = powf(fVar26,fVar27);
          *(int *)((longlong)plVar18 + 0x2ec) = local_84;
          plVar18[0x5e] = local_70;
          *(float *)(plVar18 + 0x62) = fVar26;
          uVar11 = FUN_180898090(plVar18);
          if ((int)uVar11 != 0) {
            return uVar11;
          }
          if ((*(int *)(param_1 + 0x348) == -0x80000000) && (param_6 == (char)uVar11)) {
            return 0;
          }
          iVar9 = FUN_1808617a0(*(undefined8 *)(**(longlong **)(param_1 + 0x18) + 0x1b8),local_60,
                                0xffffffff,0);
          if (iVar9 != 0) {
            return 0;
          }
          plVar18[0x3f] = local_60[0];
          *(uint *)(local_60[0] + 0x3c) = *(uint *)(local_60[0] + 0x3c) | 0x10000;
          uVar11 = FUN_180830100(plVar18 + 4,local_78,0,1,1,0);
          if ((int)uVar11 == 0) {
            uVar11 = FUN_18089aa80(plVar18);
            if ((int)uVar11 != 0) {
              return uVar11;
            }
            uVar11 = FUN_18089b0b0(plVar18);
            if ((int)uVar11 == 0) {
              uVar11 = FUN_18089aa40(plVar18);
              if ((int)uVar11 == 0) {
                (**(code **)(plVar18[4] + 0x10))(plVar18 + 4,0);
                return 0;
              }
              return uVar11;
            }
            return uVar11;
          }
          return uVar11;
        }
        if (uVar24 == *(uint *)((longlong)puVar4 + 0x2d4)) {
          *(undefined1 *)((longlong)puVar4 + 0x304) = 1;
          *(undefined4 *)((longlong)puVar4 + 0x2d4) = 0xffffffff;
          if (*(char *)(param_1 + 0x342) == '\0') {
            return 0;
          }
          goto LAB_180896cb0;
        }
        puVar4 = (undefined8 *)*puVar4;
      } while( true );
    }
    break;
  case 0xa0:
    if (param_3 == '\0') {
      lVar22 = *(longlong *)(param_1 + 0x18);
      if (*(uint *)(lVar22 + 0x14) <= *(uint *)(lVar22 + 0x10)) break;
      *(undefined1 *)(param_1 + 0x343) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
    }
    else {
      *(byte *)(param_1 + 0x343) = param_4;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    if (*(uint *)(lVar22 + 0x10) < *(uint *)(lVar22 + 0x14)) {
      *(undefined1 *)(param_1 + 0x344) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
      return 0;
    }
    break;
  case 0xb0:
    if (param_3 == '\0') {
      lVar22 = *(longlong *)(param_1 + 0x18);
      uVar19 = *(uint *)(lVar22 + 0x10);
      if (*(uint *)(lVar22 + 0x14) <= uVar19) break;
      param_4 = *(byte *)((ulonglong)uVar19 + *(longlong *)(lVar22 + 8));
      *(uint *)(lVar22 + 0x10) = uVar19 + 1;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    uVar19 = *(uint *)(lVar22 + 0x10);
    if (uVar19 < *(uint *)(lVar22 + 0x14)) {
      bVar2 = *(byte *)((ulonglong)uVar19 + *(longlong *)(lVar22 + 8));
      uVar17 = (uint)bVar2;
      *(uint *)(lVar22 + 0x10) = uVar19 + 1;
      switch(param_4) {
      case 0:
        if (*(char *)(param_1 + 0x340) != '\n') {
          *(uint *)(param_1 + 0x348) = uVar17 << 8;
        }
        break;
      case 1:
        *(uint *)(param_1 + 0x368) = uVar17;
        return 0;
      default:
        return 0;
      case 6:
        if (*(int *)(param_1 + 0x350) != 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x360) = uVar17 << 8;
        return 0;
      case 7:
        *(uint *)(param_1 + 0x36c) = uVar17;
        return 0;
      case 10:
        *(uint *)(param_1 + 0x370) = uVar17;
        return 0;
      case 0xb:
        *(uint *)(param_1 + 0x374) = uVar17;
        return 0;
      case 0x20:
        *(uint *)(param_1 + 0x348) = *(uint *)(param_1 + 0x348) | uVar17;
        break;
      case 0x26:
        if (*(int *)(param_1 + 0x350) != 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x360) = *(uint *)(param_1 + 0x360) | uVar17;
        return 0;
      case 0x40:
        *(bool *)(param_1 + 0x364) = bVar2 != 0;
        return 0;
      case 100:
        *(uint *)(param_1 + 0x350) = *(uint *)(param_1 + 0x350) | uVar17;
        return 0;
      case 0x65:
        *(uint *)(param_1 + 0x350) = uVar17 << 8;
        return 0;
      }
      if (*(uint *)(param_1 + 0x348) == 0) {
        return 0;
      }
      bVar6 = false;
      lVar22 = *(longlong *)(**(longlong **)(param_1 + 0x18) + 0x3c10);
      lVar21 = (longlong)*(int *)(lVar22 + 0x178);
      if (0 < lVar21) {
        puVar16 = (uint *)(*(longlong *)(lVar22 + 0x180) + 0x108);
        do {
          if ((puVar16[-1] == *(uint *)(param_1 + 0x348)) &&
             (*puVar16 == (uint)*(byte *)(param_1 + 0x34c))) {
            bVar6 = true;
          }
          puVar16 = puVar16 + 0x4a;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        if (bVar6) {
          return 0;
        }
      }
      *(undefined4 *)(param_1 + 0x348) = 0;
      return 0;
    }
    goto LAB_18089727f;
  case 0xc0:
    if (param_3 != '\0') {
      *(byte *)(param_1 + 0x34c) = param_4;
LAB_18089719b:
      if (*(char *)(param_1 + 0x340) != '\n') {
        return 0;
      }
      bVar6 = false;
      lVar22 = *(longlong *)(**(longlong **)(param_1 + 0x18) + 0x3c10);
      lVar21 = (longlong)*(int *)(lVar22 + 0x178);
      if (0 < lVar21) {
        puVar16 = (uint *)(*(longlong *)(lVar22 + 0x180) + 0x108);
        do {
          if ((puVar16[-1] == *(uint *)(param_1 + 0x348)) &&
             (*puVar16 == (uint)*(byte *)(param_1 + 0x34c))) {
            bVar6 = true;
          }
          puVar16 = puVar16 + 0x4a;
          lVar21 = lVar21 + -1;
        } while (lVar21 != 0);
        if (bVar6) {
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0x34c) = 0;
      return 0;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    if (*(uint *)(lVar22 + 0x10) < *(uint *)(lVar22 + 0x14)) {
      *(undefined1 *)(param_1 + 0x34c) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
      goto LAB_18089719b;
    }
    break;
  case 0xd0:
    if (param_3 != '\0') {
      *(byte *)(param_1 + 0x354) = param_4;
      return 0;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    if (*(uint *)(lVar22 + 0x10) < *(uint *)(lVar22 + 0x14)) {
      *(undefined1 *)(param_1 + 0x354) =
           *(undefined1 *)((ulonglong)*(uint *)(lVar22 + 0x10) + *(longlong *)(lVar22 + 8));
      *(int *)(lVar22 + 0x10) = *(int *)(lVar22 + 0x10) + 1;
      return 0;
    }
    break;
  case 0xe0:
    if (param_3 == '\0') {
      lVar22 = *(longlong *)(param_1 + 0x18);
      uVar19 = *(uint *)(lVar22 + 0x10);
      if (*(uint *)(lVar22 + 0x14) <= uVar19) break;
      param_4 = *(byte *)((ulonglong)uVar19 + *(longlong *)(lVar22 + 8));
      *(uint *)(lVar22 + 0x10) = uVar19 + 1;
    }
    lVar22 = *(longlong *)(param_1 + 0x18);
    uVar19 = *(uint *)(lVar22 + 0x10);
    if (uVar19 < *(uint *)(lVar22 + 0x14)) {
      bVar2 = *(byte *)((ulonglong)uVar19 + *(longlong *)(lVar22 + 8));
      *(uint *)(lVar22 + 0x10) = uVar19 + 1;
      *(uint *)(param_1 + 0x35c) = (bVar2 - 0x40) * 0x80 | (uint)param_4;
      return 0;
    }
LAB_18089727f:
    *(undefined1 *)(lVar22 + 0x24) = 1;
  default:
    goto switchD_18089693c_default;
  }
  *(undefined1 *)(lVar22 + 0x24) = 1;
switchD_18089693c_default:
  return 0;
  while (uVar13 = (int)plVar14 + 1, plVar14 = (longlong *)(ulonglong)uVar13, uVar17 = 0,
        uVar13 < *(uint *)(lVar21 + 0x100)) {
LAB_180896b20:
    if ((*(ushort *)(lVar5 + (longlong)plVar14 * 0x48) <= uVar24) &&
       (uVar24 <= *(ushort *)(lVar5 + 2 + (longlong)plVar14 * 0x48))) {
      iVar9 = *(int *)(lVar5 + 0x38 + (longlong)plVar14 * 0x48);
      if (*(int *)(lVar5 + 0xc + (longlong)plVar14 * 0x48) == 0) {
        if ((iVar9 < 0) || (*(int *)(lVar22 + 0x188) <= iVar9)) {
          uVar8 = 0x3c;
          local_res8 = 0;
          local_88 = 0;
          goto LAB_180896c04;
        }
        lVar22 = *(longlong *)(lVar22 + 400);
        uVar3 = *(ushort *)(lVar5 + 10 + (longlong)plVar14 * 0x48);
        lVar15 = (longlong)iVar9 * 0x128;
        local_80 = (uint)uVar3;
        uVar8 = (undefined1)*(undefined2 *)(lVar15 + 0x108 + lVar22);
        local_res8 = (int)*(short *)(lVar15 + 0x10a + lVar22);
        local_88 = *(int *)(lVar15 + 0x10c + lVar22);
        local_84 = *(int *)(lVar5 + 0x3c + (longlong)plVar14 * 0x48);
        local_70 = *(longlong *)(lVar5 + 0x40 + (longlong)plVar14 * 0x48);
      }
      else {
        uVar8 = (undefined1)*(undefined2 *)(lVar5 + 0x10 + (longlong)plVar14 * 0x48);
        local_res8 = (int)*(short *)(lVar5 + 0x12 + (longlong)plVar14 * 0x48);
        local_88 = *(int *)(lVar5 + 0x14 + (longlong)plVar14 * 0x48);
LAB_180896c04:
        local_84 = *(int *)(lVar5 + 0x3c + (longlong)plVar14 * 0x48);
        uVar3 = *(ushort *)(lVar5 + 10 + (longlong)plVar14 * 0x48);
        uVar17 = (uint)uVar3;
        local_70 = *(longlong *)(lVar5 + 0x40 + (longlong)plVar14 * 0x48);
        local_80 = (uint)uVar3;
        if (iVar9 == -1) break;
      }
      uVar17 = (uint)uVar3;
      plVar14 = *(longlong **)(**(longlong **)(param_1 + 0x18) + 0x3c08);
      uVar13 = (**(code **)(*plVar14 + 0x78))(plVar14,iVar9,&local_78);
      if (uVar13 == 0) {
        lVar22 = *(longlong *)(**(longlong **)(param_1 + 0x18) + 0x3c18);
        if ((lVar22 != 0) && (local_78 == 0)) {
          *(undefined1 *)(iVar9 + lVar22) = 1;
        }
        uVar13 = uVar19;
        if ((*(int *)(lVar21 + 0x118) != 0) && (*(longlong *)(lVar21 + 0x120) != 0)) {
          local_84 = *(int *)(lVar21 + 0x118);
          local_70 = *(longlong *)(lVar21 + 0x120);
        }
      }
      goto LAB_180896aa7;
    }
  }
LAB_180896b42:
  uVar13 = 0xd;
  goto LAB_180896aa7;
}




/* fmod_codec_midi_parse_metadata @ 0x180897410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_midi_parse_metadata(longlong *param_1,char param_2,undefined1 param_3)

{
  uint *puVar1;
  float *pfVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  uint uVar11;
  char cVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined4 local_160;
  undefined1 local_158;
  byte local_148;
  byte local_147;
  byte local_146;
  int local_144;
  undefined1 local_138 [256];
  ulonglong local_38;
  ulonglong uVar12;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (((param_1[1] != 0) && (*(char *)((longlong)param_1 + 0x24) == '\0')) &&
     (fVar16 = *(float *)(param_1 + 4),
     fVar16 < *(float *)(*param_1 + 0x3bec) || fVar16 == *(float *)(*param_1 + 0x3bec))) {
    puVar1 = (uint *)(param_1 + 2);
    while( true ) {
      if (*(char *)((longlong)param_1 + 0x1c) == '\0') {
        uVar14 = 0;
        cVar13 = '\0';
        do {
          uVar6 = *puVar1;
          if ((*(uint *)((longlong)param_1 + 0x14) <= uVar6) || (cVar13 == '\x04'))
          goto LAB_180897af8;
          cVar13 = cVar13 + '\x01';
          bVar10 = *(byte *)((ulonglong)uVar6 + param_1[1]);
          *puVar1 = uVar6 + 1;
          uVar14 = uVar14 * 0x80 + (bVar10 & 0x7f);
        } while ((char)bVar10 < '\0');
        *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
        fVar16 = (float)uVar14 + *(float *)(param_1 + 4);
        *(float *)(param_1 + 4) = fVar16;
      }
      pfVar2 = (float *)(*param_1 + 0x3bec);
      if (*pfVar2 <= fVar16 && fVar16 != *pfVar2) break;
      uVar14 = *puVar1;
      uVar6 = *(uint *)((longlong)param_1 + 0x14);
      *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
      if (uVar6 <= uVar14) {
LAB_180897af8:
        *(undefined1 *)((longlong)param_1 + 0x24) = 1;
        return 0x10;
      }
      bVar10 = *(byte *)((ulonglong)uVar14 + param_1[1]);
      uVar11 = uVar14 + 1;
      uVar12 = (ulonglong)uVar11;
      *(uint *)(param_1 + 2) = uVar11;
      if (bVar10 < 0xf0) {
        bVar4 = bVar10;
        if (bVar10 < 0x80) {
          bVar4 = *(byte *)((longlong)param_1 + 0x26);
        }
        local_160 = CONCAT31(local_160._1_3_,param_3);
        local_168 = CONCAT31(local_168._1_3_,param_2);
        lVar7 = (ulonglong)(bVar4 & 0xf) * 0x378;
        *(longlong **)(*param_1 + 0x440 + lVar7) = param_1;
        FUN_1808968a0(lVar7 + *param_1 + 0x428,(uint)bVar4,
                      CONCAT31((int3)(uVar11 >> 8),bVar10 < 0x80));
        bVar10 = bVar4;
      }
      else if (bVar10 == 0xf0) {
        iVar15 = 0;
        cVar13 = '\0';
        do {
          if ((uVar6 <= (uint)uVar12) || (cVar13 == '\x04')) goto switchD_1808975ba_caseD_2f;
          cVar13 = cVar13 + '\x01';
          bVar4 = *(byte *)(uVar12 + param_1[1]);
          iVar15 = iVar15 * 0x80 + (bVar4 & 0x7f);
          uVar14 = (uint)uVar12 + 1;
          uVar12 = (ulonglong)uVar14;
          *(uint *)(param_1 + 2) = uVar14;
        } while ((char)bVar4 < '\0');
        *(uint *)(param_1 + 2) = uVar14 + iVar15;
      }
      else if (bVar10 == 0xf7) {
        cVar13 = '\0';
        do {
          if ((uVar6 <= (uint)uVar12) || (cVar13 == '\x04')) goto switchD_1808975ba_caseD_2f;
          cVar13 = cVar13 + '\x01';
          cVar5 = *(char *)(uVar12 + param_1[1]);
          uVar14 = (uint)uVar12 + 1;
          uVar12 = (ulonglong)uVar14;
          *(uint *)(param_1 + 2) = uVar14;
        } while (cVar5 < '\0');
      }
      else if (bVar10 == 0xff) {
        if (uVar11 < uVar6) {
          uVar9 = (ulonglong)(uVar14 + 2);
          uVar11 = 0;
          uVar3 = *(undefined1 *)(uVar12 + param_1[1]);
          cVar13 = '\0';
          *(uint *)(param_1 + 2) = uVar14 + 2;
          do {
            uVar14 = (uint)uVar9;
            if ((uVar6 <= uVar14) || (cVar13 == '\x04')) goto switchD_1808975ba_caseD_2f;
            cVar13 = cVar13 + '\x01';
            bVar4 = *(byte *)(uVar9 + param_1[1]);
            uVar11 = uVar11 * 0x80 + (bVar4 & 0x7f);
            uVar8 = uVar14 + 1;
            uVar9 = (ulonglong)uVar8;
            *(uint *)(param_1 + 2) = uVar8;
          } while ((char)bVar4 < '\0');
          switch(uVar3) {
          case 0:
            if (uVar11 == 0) {
              *(int *)(*param_1 + 0x3bac) = (int)param_1[3];
            }
            else if (uVar11 < 5) {
              uVar14 = *(uint *)((longlong)param_1 + 0x14);
              if (uVar8 < uVar14) {
                if (uVar14 < uVar11 + uVar8) {
                  uVar11 = uVar14 - uVar8;
                }
                if ((void *)(*param_1 + 0x3bac) != (void *)0x0) {
                  memcpy((void *)(*param_1 + 0x3bac),(void *)((ulonglong)uVar8 + param_1[1]),
                         (longlong)(int)uVar11);
                }
                *(uint *)(param_1 + 2) = (int)param_1[2] + uVar11;
              }
              else {
                *(undefined1 *)((longlong)param_1 + 0x24) = 1;
              }
            }
            else {
              uVar14 = *(uint *)((longlong)param_1 + 0x14);
              if (uVar8 < uVar14) {
                if (uVar14 < uVar11 + uVar8) {
                  uVar11 = uVar14 - uVar8;
                }
                goto switchD_1808975ba_caseD_a;
              }
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 1:
            local_144 = (int)*(float *)(*param_1 + 0x3bf4);
            fmod_codec_midi_close(param_1,&DAT_180ae9264,uVar11);
            if (param_2 != '\0') {
              local_158 = 0;
              local_160 = 1;
              local_168 = 4;
              fmod_codec_close(*param_1,7,"Text (Time Ms)");
            }
            break;
          case 2:
            fmod_codec_midi_close(param_1,"Copyright",uVar11);
            break;
          case 3:
            FUN_1808456e0(local_138,0x100,"Track %d Name",(int)param_1[3]);
            fmod_codec_midi_close(param_1,local_138,uVar11);
            break;
          case 4:
            fmod_codec_midi_close(param_1,"Instrument",uVar11);
            break;
          case 5:
            fmod_codec_midi_close(param_1,"Lyric",uVar11);
            break;
          case 6:
            fmod_codec_midi_close(param_1,"Marker",uVar11);
            break;
          case 7:
            fmod_codec_midi_close(param_1,"Cue Point",uVar11);
            break;
          case 8:
            fmod_codec_midi_close(param_1,"Patch Name",uVar11);
            break;
          case 9:
            fmod_codec_midi_close(param_1,"Port Name",uVar11);
            break;
          default:
switchD_1808975ba_caseD_a:
            *(uint *)(param_1 + 2) = uVar11 + uVar8;
            break;
          case 0x20:
            if (uVar8 < *(uint *)((longlong)param_1 + 0x14)) {
LAB_1808977c7:
              *(uint *)(param_1 + 2) = uVar14 + 2;
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 0x21:
            if (uVar11 != 0) {
              if (uVar8 < *(uint *)((longlong)param_1 + 0x14)) {
                *(undefined1 *)((longlong)param_1 + 0x25) = *(undefined1 *)(uVar9 + param_1[1]);
                goto LAB_1808977c7;
              }
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 0x2f:
switchD_1808975ba_caseD_2f:
            *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            break;
          case 0x51:
            uVar14 = *(uint *)((longlong)param_1 + 0x14);
            if (uVar8 < uVar14) {
              if (uVar14 < uVar11 + uVar8) {
                uVar11 = uVar14 - uVar8;
              }
              memcpy(&local_148,(void *)((ulonglong)uVar8 + param_1[1]),(longlong)(int)uVar11);
              *(uint *)(param_1 + 2) = uVar11 + uVar8;
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            *(uint *)(*param_1 + 0x3be8) = (uint)local_148 << 0x10;
            *(uint *)(*param_1 + 0x3be8) = *(uint *)(*param_1 + 0x3be8) | (uint)local_147 << 8;
            *(uint *)(*param_1 + 0x3be8) = *(uint *)(*param_1 + 0x3be8) | (uint)local_146;
            FUN_180895020(*param_1);
            break;
          case 0x54:
            if (uVar8 < *(uint *)((longlong)param_1 + 0x14)) {
              *(undefined1 *)(*param_1 + 0x3bd4) = *(undefined1 *)(uVar9 + param_1[1]);
              uVar14 = (int)param_1[2] + 1;
              *(uint *)(param_1 + 2) = uVar14;
              if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                *(undefined1 *)(*param_1 + 0x3bd5) = *(undefined1 *)((ulonglong)uVar14 + param_1[1])
                ;
                uVar14 = (int)param_1[2] + 1;
                *(uint *)(param_1 + 2) = uVar14;
                if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                  *(undefined1 *)(*param_1 + 0x3bd6) =
                       *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
                  uVar14 = (int)param_1[2] + 1;
                  *(uint *)(param_1 + 2) = uVar14;
                  if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                    *(undefined1 *)(*param_1 + 0x3bd7) =
                         *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
                    uVar14 = (int)param_1[2] + 1;
                    *(uint *)(param_1 + 2) = uVar14;
                    if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                      *(undefined1 *)(*param_1 + 0x3bd8) =
                           *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
                      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
                    }
                    else {
                      *(undefined1 *)((longlong)param_1 + 0x24) = 1;
                    }
                  }
                  else {
                    *(undefined1 *)((longlong)param_1 + 0x24) = 1;
                  }
                }
                else {
                  *(undefined1 *)((longlong)param_1 + 0x24) = 1;
                }
              }
              else {
                *(undefined1 *)((longlong)param_1 + 0x24) = 1;
              }
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 0x58:
            if (uVar8 < *(uint *)((longlong)param_1 + 0x14)) {
              *(undefined1 *)(*param_1 + 0x3bd9) = *(undefined1 *)(uVar9 + param_1[1]);
              uVar14 = (int)param_1[2] + 1;
              *(uint *)(param_1 + 2) = uVar14;
              if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                *(undefined1 *)(*param_1 + 0x3bda) = *(undefined1 *)((ulonglong)uVar14 + param_1[1])
                ;
                uVar14 = (int)param_1[2] + 1;
                *(uint *)(param_1 + 2) = uVar14;
                if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                  *(undefined1 *)(*param_1 + 0x3bdb) =
                       *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
                  uVar14 = (int)param_1[2] + 1;
                  *(uint *)(param_1 + 2) = uVar14;
                  if (uVar14 < *(uint *)((longlong)param_1 + 0x14)) {
                    *(undefined1 *)(*param_1 + 0x3bdc) =
                         *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
                    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
                  }
                  else {
                    *(undefined1 *)((longlong)param_1 + 0x24) = 1;
                  }
                }
                else {
                  *(undefined1 *)((longlong)param_1 + 0x24) = 1;
                }
              }
              else {
                *(undefined1 *)((longlong)param_1 + 0x24) = 1;
              }
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 0x59:
            if (uVar8 < *(uint *)((longlong)param_1 + 0x14)) {
              *(undefined1 *)(*param_1 + 0x3bdd) = *(undefined1 *)(uVar9 + param_1[1]);
              uVar14 = (int)param_1[2] + 1;
              *(uint *)(param_1 + 2) = uVar14;
              if (*(uint *)((longlong)param_1 + 0x14) <= uVar14) goto switchD_1808975ba_caseD_2f;
              *(undefined1 *)(*param_1 + 0x3bde) = *(undefined1 *)((ulonglong)uVar14 + param_1[1]);
              *(int *)(param_1 + 2) = (int)param_1[2] + 1;
            }
            else {
              *(undefined1 *)((longlong)param_1 + 0x24) = 1;
            }
            break;
          case 0x7f:
            fmod_codec_midi_close(param_1,"Proprietory Data",uVar11);
          }
        }
        else {
          *(undefined1 *)((longlong)param_1 + 0x24) = 1;
        }
      }
      *(byte *)((longlong)param_1 + 0x26) = bVar10;
      if (*(char *)((longlong)param_1 + 0x24) != '\0') {
        return 0;
      }
      fVar16 = *(float *)(param_1 + 4);
      if (*(float *)(*param_1 + 0x3bec) <= fVar16 && fVar16 != *(float *)(*param_1 + 0x3bec)) {
        return 0;
      }
    }
    *(undefined1 *)((longlong)param_1 + 0x1c) = 1;
  }
  return 0;
}




/* FUN_180897c20 @ 0x180897c20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180897c20(longlong param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auStack_1138 [32];
  int local_1118;
  undefined8 *local_1110;
  undefined4 local_1108;
  undefined4 local_1100;
  undefined1 local_10f8;
  uint local_10e8;
  void *local_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  undefined4 local_10bc;
  void *local_10b8;
  uint *local_10b0;
  longlong local_10a8 [2];
  undefined4 local_1098;
  undefined1 *local_1090;
  undefined1 *local_1088;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined1 local_1068 [4096];
  ulonglong local_68;
  undefined8 uStack_48;
  
  uStack_48 = 0x180897c37;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1138;
  uVar10 = (ulonglong)param_3;
  uVar9 = 0;
  iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 8);
  if (iVar1 == 1) {
    lVar8 = 8;
  }
  else if (iVar1 == 2) {
    lVar8 = 0x10;
  }
  else if (iVar1 == 3) {
    lVar8 = 0x18;
  }
  else {
    if ((iVar1 != 4) && (uVar11 = param_3, iVar1 != 5)) goto LAB_180897cbc;
    lVar8 = 0x20;
  }
  uVar11 = (uint)(uVar10 * lVar8 >> 3);
LAB_180897cbc:
  local_10e8 = param_3;
  local_10b8 = param_2;
  local_10b0 = param_4;
  memset(param_2,0,(ulonglong)(*(int *)(*(longlong *)(param_1 + 8) + 0xc) * uVar11));
  uVar3 = DAT_180b26e1c;
  uVar11 = *(uint *)(param_1 + 0x3bb0);
  uVar12 = 0;
  uVar4 = 0;
  if (param_3 != 0) {
    do {
      local_10e0 = param_2;
      if (uVar11 == 0) {
        uVar6 = FUN_18089a8a0(param_1,1);
        uVar9 = uVar6 & 0xffffffff;
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        uVar11 = *(uint *)(param_1 + 0x3bb4);
      }
      lVar8 = *(longlong *)(param_1 + 0x20);
      uVar13 = (uint)uVar10 - uVar12;
      if (uVar11 + uVar12 <= (uint)uVar10) {
        uVar13 = uVar11;
      }
      if (*(uint *)(lVar8 + 0x6d8) < uVar13) {
        uVar13 = *(uint *)(lVar8 + 0x6d8);
      }
      uVar6 = (ulonglong)uVar13;
      if (local_10b8 != (void *)0x0) {
        local_1088 = local_1068;
        local_10a8[1] = 0x200;
        local_1098 = 0;
        local_1090 = local_1068;
        local_1078 = 0;
        uStack_1070 = 0;
        bVar14 = lVar8 != 0;
        local_10a8[0] = lVar8;
        if (bVar14) {
          FUN_18081cd10(lVar8,3);
        }
        if ((*(uint *)(*(longlong *)(param_1 + 0x1b0) + 100) >> 0xd & 1) != 0) {
          uVar4 = FUN_18083a280(local_10a8,*(undefined8 *)(param_1 + 0x1b0),uVar6,
                                *(undefined4 *)(param_1 + 0x3bc4));
          if (uVar4 != 0) goto LAB_180897f8b;
        }
        local_1118 = *(int *)(param_1 + 0x3bc4);
        local_10c8 = 0;
        local_10c0 = 0xffffffff;
        local_10bc = 0;
        *(int *)(param_1 + 0x3bc4) = local_1118 + 1;
        local_1110 = &local_10d8;
        local_10d8 = 0;
        uStack_10d0 = 0;
        uVar4 = FUN_180838650(local_10a8,uVar6,3,2);
        if (uVar4 == 0) {
          uVar2 = *(undefined4 *)(*(longlong *)(param_1 + 8) + 8);
          uVar7 = FUN_180837690(&local_10d8);
          local_10f8 = 1;
          local_1100 = uVar3;
          local_1108 = 1;
          local_1110 = (undefined8 *)CONCAT44(local_1110._4_4_,1);
          local_1118 = uVar13 * 2;
          uVar4 = FUN_1808c9d50(local_10e0,uVar7,uVar2,5);
          if (uVar4 == 0) {
            FUN_180838ac0(&local_10d8);
            FUN_180832790(&local_10d8);
            if ((bVar14) && (lVar8 != 0)) {
              FUN_18081ce70(lVar8,3);
            }
            uVar10 = (ulonglong)local_10e8;
            uVar9 = 0;
            param_2 = local_10e0;
            goto LAB_180897ed3;
          }
        }
        FUN_180832790(&local_10d8);
LAB_180897f8b:
        uVar9 = (ulonglong)uVar4;
        if (!bVar14) {
          return uVar9;
        }
        if (lVar8 == 0) {
          return uVar9;
        }
        FUN_18081ce70(lVar8,3);
        return uVar9;
      }
LAB_180897ed3:
      uVar4 = (uint)uVar10;
      iVar1 = *(int *)(*(longlong *)(param_1 + 8) + 8);
      if (iVar1 == 1) {
        lVar8 = 8;
LAB_180897f16:
        uVar5 = (uint)(uVar6 * lVar8 >> 3);
      }
      else {
        if (iVar1 == 2) {
          lVar8 = 0x10;
          goto LAB_180897f16;
        }
        if (iVar1 == 3) {
          lVar8 = 0x18;
          goto LAB_180897f16;
        }
        if ((iVar1 == 4) || (uVar5 = uVar13, iVar1 == 5)) {
          lVar8 = 0x20;
          goto LAB_180897f16;
        }
      }
      uVar12 = uVar12 + uVar13;
      uVar11 = uVar11 - uVar13;
      param_2 = (void *)((longlong)param_2 +
                        (ulonglong)(uVar5 * *(int *)(*(longlong *)(param_1 + 8) + 0xc)));
      param_4 = local_10b0;
    } while (uVar12 < uVar4);
  }
  *(uint *)(param_1 + 0x3bb0) = uVar11;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar4;
  }
  return uVar9;
}




/* FUN_180897ff0 @ 0x180897ff0 */

undefined8 FUN_180897ff0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3bf8) = param_2;
  FUN_180895020();
  return 0;
}




/* FUN_180898010 @ 0x180898010 */

undefined8 FUN_180898010(longlong param_1,undefined8 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_3 != *(uint *)(param_1 + 0x3bc0)) {
    if (param_3 < *(uint *)(param_1 + 0x3bc0)) {
      uVar1 = *(undefined4 *)(param_1 + 0x3bf8);
      FUN_180896320(param_1,0);
      *(undefined4 *)(param_1 + 0x3bf8) = uVar1;
    }
    uVar2 = *(uint *)(param_1 + 0x3bc0);
    while (uVar2 < param_3) {
      FUN_18089a8a0(param_1,1,0);
      uVar2 = *(uint *)(param_1 + 0x3bc0);
    }
  }
  return 0;
}




/* FUN_180898090 @ 0x180898090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180898090(longlong param_1)

{
  byte bVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short *psVar7;
  undefined2 *puVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar4 = DAT_180b26e1c;
  iVar9 = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  bVar2 = false;
  *(undefined8 *)(param_1 + 0x290) = 0;
  fVar5 = DAT_180b273d4;
  fVar3 = DAT_180b2690c;
  fVar20 = DAT_180a5edb8;
  fVar21 = 0.0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  fVar6 = DAT_180b273dc;
  fVar15 = DAT_180a5eda4;
  fVar19 = DAT_180a5ed90;
  *(undefined1 *)(param_1 + 0x304) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0x3200;
  *(undefined1 *)(param_1 + 0x298) = 1;
  *(undefined8 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0xc2c00000;
  *(undefined8 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0xc2c00000;
  *(undefined4 *)(param_1 + 0x284) = 0xc2c00000;
  *(undefined8 *)(param_1 + 0x2c8) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x29c) = 0;
  *(undefined8 *)(param_1 + 0x2a4) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2ac) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  uVar18 = *(uint *)(param_1 + 0x2ec);
  uVar12 = (ulonglong)uVar18;
  if ((int)uVar18 < 1) {
LAB_180898313:
    if (0 < (int)uVar18) goto LAB_180898321;
LAB_180898445:
    if (0 < (int)uVar18) goto LAB_180898456;
LAB_180898586:
    if (0 < (int)uVar18) goto LAB_180898597;
LAB_1808986ee:
    if (0 < (int)uVar18) goto LAB_1808986fc;
LAB_180898875:
    if (0 < (int)uVar18) goto LAB_18089887b;
  }
  else {
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar10 = (ulonglong)uVar18;
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 1) goto switchD_18089821c_caseD_0;
      switch(*puVar8) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0x81:
      case 0x87:
      case 0x8a:
      case 0x8b:
        goto switchD_18089821c_caseD_0;
      }
      fVar13 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_18089823d_caseD_4;
      case 2:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_18089823d_caseD_4;
      case 0x81:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar13 = (float)(int)uVar16 * fVar3;
switchD_18089823d_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar13);
      }
      bVar2 = true;
switchD_18089821c_caseD_0:
      puVar8 = puVar8 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (!bVar2) goto LAB_180898313;
    fVar13 = powf(DAT_180b27244,(float)iVar11 * _DAT_180a5edb0 * DAT_180b269d0);
    *(float *)(param_1 + 0x2f8) = fVar4 - fVar13;
LAB_180898321:
    bVar2 = false;
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar10 = uVar12;
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 3) goto switchD_18089835c_caseD_0;
      switch(*puVar8) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0x81:
      case 0x87:
      case 0x8a:
      case 0x8b:
        goto switchD_18089835c_caseD_0;
      }
      fVar13 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_18089837d_caseD_4;
      case 2:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_18089837d_caseD_4;
      case 0x81:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar13 = (float)(int)uVar16 * fVar3;
switchD_18089837d_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar13);
      }
      bVar2 = true;
switchD_18089835c_caseD_0:
      puVar8 = puVar8 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (!bVar2) goto LAB_180898445;
    *(float *)(param_1 + 0x2fc) = (float)iVar11 * DAT_180b26810;
LAB_180898456:
    bVar2 = false;
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar10 = uVar12;
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 4) goto switchD_18089848c_caseD_0;
      switch(*puVar8) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0x81:
      case 0x87:
      case 0x8a:
      case 0x8b:
        goto switchD_18089848c_caseD_0;
      }
      fVar13 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_1808984ad_caseD_4;
      case 2:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_1808984ad_caseD_4;
      case 0x81:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar13 = (float)(int)uVar16 * fVar3;
switchD_1808984ad_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar13);
      }
      bVar2 = true;
switchD_18089848c_caseD_0:
      puVar8 = puVar8 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (!bVar2) goto LAB_180898586;
    fVar13 = fVar20;
    if (iVar11 != 0x8000000) {
      fVar13 = fVar20 - (float)iVar11 * _DAT_180a5edac;
    }
    *(float *)(param_1 + 0x300) = fVar13;
LAB_180898597:
    bVar2 = false;
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar10 = uVar12;
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 0x104) goto switchD_1808985d2_caseD_1;
      fVar13 = fVar4;
      switch(*puVar8) {
      case 0:
        break;
      case 1:
      case 4:
      case 5:
        goto switchD_1808985d2_caseD_1;
      case 2:
        bVar1 = *(byte *)(param_1 + 0x2e8);
        goto LAB_1808985e9;
      case 3:
        bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_1808985e9:
        fVar13 = (float)bVar1 * fVar3;
      }
      fVar17 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_180898613_caseD_4;
      case 2:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_180898613_caseD_4;
      case 0x81:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar17 = (float)(int)uVar16 * fVar3;
switchD_180898613_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
      }
      bVar2 = true;
switchD_1808985d2_caseD_1:
      puVar8 = puVar8 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (!bVar2) goto LAB_1808986ee;
    fVar13 = powf(DAT_180b2704c,(float)iVar11 * _DAT_180a5ed84 - _DAT_180a5eda0);
    *(float *)(param_1 + 0x260) = fVar13 * _DAT_180a5eda8;
LAB_1808986fc:
    bVar2 = false;
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar10 = uVar12;
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 0x105) goto switchD_18089873f_caseD_1;
      fVar13 = fVar4;
      switch(*puVar8) {
      case 0:
        break;
      case 1:
      case 4:
      case 5:
        goto switchD_18089873f_caseD_1;
      case 2:
        bVar1 = *(byte *)(param_1 + 0x2e8);
        goto LAB_180898756;
      case 3:
        bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_180898756:
        fVar13 = (float)bVar1 * fVar3;
      }
      fVar17 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_180898780_caseD_4;
      case 2:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar16 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_180898780_caseD_4;
      case 0x81:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar16 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar17 = (float)(int)uVar16 * fVar3;
switchD_180898780_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
      }
      bVar2 = true;
switchD_18089873f_caseD_1:
      puVar8 = puVar8 + 6;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    if (!bVar2) goto LAB_180898875;
    if (iVar11 == -0x80000000) {
      *(undefined4 *)(param_1 + 600) = 0;
    }
    else {
      fVar13 = (float)iVar11 * fVar19 + fVar15;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (fVar6 <= fVar13) {
        fVar13 = fVar5;
      }
      *(undefined4 *)(param_1 + 600) = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar13 * 4);
    }
LAB_18089887b:
    psVar7 = *(short **)(param_1 + 0x2f0);
    iVar11 = iVar9;
    do {
      if ((*psVar7 == 0) && (psVar7[2] == 0x206)) {
        puVar8 = *(undefined2 **)(param_1 + 0x2f0);
        bVar2 = false;
        iVar11 = iVar9;
        goto LAB_1808988f3;
      }
      iVar11 = iVar11 + 1;
      psVar7 = psVar7 + 6;
    } while (iVar11 < (int)uVar18);
  }
  if (0 < (int)uVar18) goto LAB_1808988a8;
  goto LAB_180898bd7;
LAB_1808988f3:
  do {
    if (puVar8[2] != 0x206) goto switchD_180898922_caseD_1;
    fVar13 = fVar4;
    switch(*puVar8) {
    case 0:
      break;
    case 1:
    case 4:
    case 5:
      goto switchD_180898922_caseD_1;
    case 2:
      bVar1 = *(byte *)(param_1 + 0x2e8);
      goto LAB_180898939;
    case 3:
      bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_180898939:
      fVar13 = (float)bVar1 * fVar3;
    }
    fVar17 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_180898963_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_180898963_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar17 = (float)(int)uVar18 * fVar3;
switchD_180898963_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
    }
    bVar2 = true;
switchD_180898922_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    else {
      fVar13 = (float)iVar11 * fVar19 + fVar15;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (fVar6 <= fVar13) {
        fVar13 = fVar5;
      }
      *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar13 * 4)
      ;
    }
  }
LAB_1808988a8:
  iVar11 = 0;
  uVar18 = *(uint *)(param_1 + 0x2ec);
  uVar12 = (ulonglong)uVar18;
  psVar7 = *(short **)(param_1 + 0x2f0);
  do {
    if ((*psVar7 == 0) && (psVar7[2] == 0x207)) {
      bVar2 = false;
      if (0 < (int)uVar18) {
        puVar8 = *(undefined2 **)(param_1 + 0x2f0);
        iVar11 = iVar9;
        goto LAB_180898a80;
      }
      break;
    }
    iVar11 = iVar11 + 1;
    psVar7 = psVar7 + 6;
  } while (iVar11 < (int)uVar18);
  goto LAB_180898bd7;
LAB_180898c23:
  do {
    if (puVar8[2] != 0x209) goto switchD_180898c52_caseD_1;
    fVar13 = fVar4;
    switch(*puVar8) {
    case 0:
      break;
    case 1:
    case 4:
    case 5:
      goto switchD_180898c52_caseD_1;
    case 2:
      bVar1 = *(byte *)(param_1 + 0x2e8);
      goto LAB_180898c69;
    case 3:
      bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_180898c69:
      fVar13 = (float)bVar1 * fVar3;
    }
    fVar17 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_180898c93_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_180898c93_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar17 = (float)(int)uVar18 * fVar3;
switchD_180898c93_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
    }
    bVar2 = true;
switchD_180898c52_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      uVar14 = 0;
    }
    else {
      fVar13 = (float)iVar11 * fVar19 + fVar15;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (fVar6 <= fVar13) {
        fVar13 = fVar5;
      }
      uVar14 = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar13 * 4);
    }
    *(undefined4 *)(param_1 + 0x27c) = uVar14;
  }
  goto LAB_180898d7a;
LAB_180899060:
  do {
    if (puVar8[2] != 0x30a) goto switchD_18089908c_caseD_1;
    switch(*puVar8) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0x81:
    case 0x87:
    case 0x8a:
    case 0x8b:
      goto switchD_18089908c_caseD_1;
    }
    fVar20 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_1808990ad_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_1808990ad_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar20 = (float)(int)uVar18 * fVar3;
switchD_1808990ad_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar20);
    }
    bVar2 = true;
switchD_18089908c_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      uVar14 = 0;
    }
    else {
      fVar20 = (float)iVar11 * fVar19 + fVar15;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (fVar6 <= fVar20) {
        fVar20 = fVar5;
      }
      uVar14 = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar20 * 4);
    }
    *(undefined4 *)(param_1 + 0x29c) = uVar14;
  }
  goto LAB_180899190;
LAB_1808991e0:
  do {
    if (puVar8[2] != 0x30b) goto switchD_18089920c_caseD_1;
    switch(*puVar8) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0x81:
    case 0x87:
    case 0x8a:
    case 0x8b:
      goto switchD_18089920c_caseD_1;
    }
    fVar20 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_18089922d_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_18089922d_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar20 = (float)(int)uVar18 * fVar3;
switchD_18089922d_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar20);
    }
    bVar2 = true;
switchD_18089920c_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      uVar14 = 0;
    }
    else {
      fVar20 = (float)iVar11 * fVar19 + fVar15;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      if (fVar6 <= fVar20) {
        fVar20 = fVar5;
      }
      uVar14 = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar20 * 4);
    }
    *(undefined4 *)(param_1 + 0x2a8) = uVar14;
  }
  goto LAB_180899310;
LAB_180899360:
  do {
    if (puVar8[2] != 0x30d) goto switchD_18089938c_caseD_1;
    switch(*puVar8) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 0x81:
    case 0x87:
    case 0x8a:
    case 0x8b:
      goto switchD_18089938c_caseD_1;
    }
    fVar20 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_1808993ad_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_1808993ad_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar20 = (float)(int)uVar18 * fVar3;
switchD_1808993ad_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar20);
    }
    bVar2 = true;
switchD_18089938c_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      uVar14 = 0;
    }
    else {
      fVar15 = (float)iVar11 * fVar19 + fVar15;
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (fVar6 <= fVar15) {
        fVar15 = fVar5;
      }
      uVar14 = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar15 * 4);
    }
    *(undefined4 *)(param_1 + 0x2b4) = uVar14;
  }
  goto LAB_180899490;
LAB_180898a80:
  do {
    if (puVar8[2] != 0x207) goto switchD_180898aaf_caseD_1;
    fVar13 = fVar4;
    switch(*puVar8) {
    case 0:
      break;
    case 1:
    case 4:
    case 5:
      goto switchD_180898aaf_caseD_1;
    case 2:
      bVar1 = *(byte *)(param_1 + 0x2e8);
      goto LAB_180898ac6;
    case 3:
      bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_180898ac6:
      fVar13 = (float)bVar1 * fVar3;
    }
    fVar17 = fVar4;
    switch(puVar8[1]) {
    case 0:
    case 1:
      goto switchD_180898af0_caseD_4;
    case 2:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
      break;
    case 3:
      uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
      break;
    default:
      goto switchD_180898af0_caseD_4;
    case 0x81:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
      break;
    case 0x87:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
      break;
    case 0x8a:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
      break;
    case 0x8b:
      uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
    }
    fVar17 = (float)(int)uVar18 * fVar3;
switchD_180898af0_caseD_4:
    if (puVar8[3] != 1) {
      iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
    }
    bVar2 = true;
switchD_180898aaf_caseD_1:
    puVar8 = puVar8 + 6;
    uVar12 = uVar12 - 1;
  } while (uVar12 != 0);
  if (bVar2) {
    if (iVar11 == -0x80000000) {
      uVar14 = 0;
    }
    else {
      fVar13 = (float)iVar11 * fVar19 + fVar15;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      if (fVar6 <= fVar13) {
        fVar13 = fVar5;
      }
      uVar14 = *(undefined4 *)(&DAT_180cef380 + (longlong)(int)fVar13 * 4);
    }
    *(undefined4 *)(param_1 + 0x270) = uVar14;
  }
LAB_180898bd7:
  if (0 < *(int *)(param_1 + 0x2ec)) {
    psVar7 = *(short **)(param_1 + 0x2f0);
    iVar11 = iVar9;
    do {
      if ((*psVar7 == 0) && (psVar7[2] == 0x209)) {
        puVar8 = *(undefined2 **)(param_1 + 0x2f0);
        bVar2 = false;
        uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
        iVar11 = iVar9;
        goto LAB_180898c23;
      }
      iVar11 = iVar11 + 1;
      psVar7 = psVar7 + 6;
    } while (iVar11 < *(int *)(param_1 + 0x2ec));
  }
LAB_180898d7a:
  bVar2 = false;
  if (0 < (int)*(uint *)(param_1 + 0x2ec)) {
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 0x20a) goto switchD_180898dcf_caseD_1;
      fVar13 = fVar4;
      switch(*puVar8) {
      case 0:
        break;
      case 1:
      case 4:
      case 5:
        goto switchD_180898dcf_caseD_1;
      case 2:
        bVar1 = *(byte *)(param_1 + 0x2e8);
        goto LAB_180898de6;
      case 3:
        bVar1 = *(byte *)(param_1 + 0x2e0);
LAB_180898de6:
        fVar13 = (float)bVar1 * fVar3;
      }
      fVar17 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_180898e10_caseD_4;
      case 2:
        uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_180898e10_caseD_4;
      case 0x81:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar17 = (float)(int)uVar18 * fVar3;
switchD_180898e10_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar17 * fVar13);
      }
      bVar2 = true;
switchD_180898dcf_caseD_1:
      puVar8 = puVar8 + 6;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (bVar2) {
      if (iVar11 != 0x8000000) {
        fVar20 = fVar20 - (float)iVar11 * _DAT_180a5edac;
      }
      *(float *)(param_1 + 0x290) = fVar20;
    }
  }
  bVar2 = false;
  if (0 < (int)*(uint *)(param_1 + 0x2ec)) {
    puVar8 = *(undefined2 **)(param_1 + 0x2f0);
    uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
    iVar11 = iVar9;
    do {
      if (puVar8[2] != 3) goto switchD_180898f2c_caseD_0;
      switch(*puVar8) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 0x81:
      case 0x87:
      case 0x8a:
      case 0x8b:
        goto switchD_180898f2c_caseD_0;
      }
      fVar20 = fVar4;
      switch(puVar8[1]) {
      case 0:
      case 1:
        goto switchD_180898f4d_caseD_4;
      case 2:
        uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
        break;
      case 3:
        uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
        break;
      default:
        goto switchD_180898f4d_caseD_4;
      case 0x81:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
        break;
      case 0x87:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
        break;
      case 0x8a:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
        break;
      case 0x8b:
        uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
      }
      fVar20 = (float)(int)uVar18 * fVar3;
switchD_180898f4d_caseD_4:
      if (puVar8[3] != 1) {
        iVar11 = iVar11 + (int)((float)*(int *)(puVar8 + 4) * fVar20);
      }
      bVar2 = true;
switchD_180898f2c_caseD_0:
      puVar8 = puVar8 + 6;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (bVar2) {
      *(undefined1 *)(param_1 + 0x2d0) = 1;
      *(float *)(param_1 + 0x2cc) = (float)iVar11 * DAT_180b26810;
      if (0 < *(int *)(param_1 + 0x2ec)) {
        psVar7 = *(short **)(param_1 + 0x2f0);
        iVar11 = iVar9;
        do {
          if ((*psVar7 == 0) && (psVar7[2] == 0x30a)) {
            puVar8 = *(undefined2 **)(param_1 + 0x2f0);
            bVar2 = false;
            uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
            iVar11 = iVar9;
            goto LAB_180899060;
          }
          iVar11 = iVar11 + 1;
          psVar7 = psVar7 + 6;
        } while (iVar11 < *(int *)(param_1 + 0x2ec));
      }
LAB_180899190:
      if (0 < *(int *)(param_1 + 0x2ec)) {
        psVar7 = *(short **)(param_1 + 0x2f0);
        iVar11 = iVar9;
        do {
          if ((*psVar7 == 0) && (psVar7[2] == 0x30b)) {
            puVar8 = *(undefined2 **)(param_1 + 0x2f0);
            bVar2 = false;
            uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
            iVar11 = iVar9;
            goto LAB_1808991e0;
          }
          iVar11 = iVar11 + 1;
          psVar7 = psVar7 + 6;
        } while (iVar11 < *(int *)(param_1 + 0x2ec));
      }
LAB_180899310:
      if (0 < *(int *)(param_1 + 0x2ec)) {
        psVar7 = *(short **)(param_1 + 0x2f0);
        iVar11 = iVar9;
        do {
          if ((*psVar7 == 0) && (psVar7[2] == 0x30d)) {
            puVar8 = *(undefined2 **)(param_1 + 0x2f0);
            bVar2 = false;
            uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
            iVar11 = iVar9;
            goto LAB_180899360;
          }
          iVar11 = iVar11 + 1;
          psVar7 = psVar7 + 6;
        } while (iVar11 < *(int *)(param_1 + 0x2ec));
      }
LAB_180899490:
      bVar2 = false;
      if (0 < (int)*(uint *)(param_1 + 0x2ec)) {
        puVar8 = *(undefined2 **)(param_1 + 0x2f0);
        uVar12 = (ulonglong)*(uint *)(param_1 + 0x2ec);
        do {
          if (puVar8[2] != 0x30e) goto switchD_1808994dd_caseD_1;
          switch(*puVar8) {
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 0x81:
          case 0x87:
          case 0x8a:
          case 0x8b:
            goto switchD_1808994dd_caseD_1;
          }
          fVar19 = fVar4;
          switch(puVar8[1]) {
          case 0:
          case 1:
            goto switchD_1808994fe_caseD_4;
          case 2:
            uVar18 = (uint)*(byte *)(param_1 + 0x2e8);
            break;
          case 3:
            uVar18 = (uint)*(byte *)(param_1 + 0x2e0);
            break;
          default:
            goto switchD_1808994fe_caseD_4;
          case 0x81:
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x368);
            break;
          case 0x87:
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x36c);
            break;
          case 0x8a:
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x370);
            break;
          case 0x8b:
            uVar18 = *(uint *)(*(longlong *)(param_1 + 0x318) + 0x374);
          }
          fVar19 = (float)(int)uVar18 * fVar3;
switchD_1808994fe_caseD_4:
          if (puVar8[3] != 1) {
            iVar9 = iVar9 + (int)((float)*(int *)(puVar8 + 4) * fVar19);
          }
          bVar2 = true;
switchD_1808994dd_caseD_1:
          puVar8 = puVar8 + 6;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        if (bVar2) {
          if (iVar9 != 0x8000000) {
            fVar21 = (float)iVar9 * _DAT_180a5ed88;
          }
          *(float *)(param_1 + 0x2c8) = fVar21;
        }
      }
    }
  }
  if (*(float *)(param_1 + 0x27c) <= DAT_180b27340 && DAT_180b27340 != *(float *)(param_1 + 0x27c))
  {
    *(undefined4 *)(param_1 + 0x27c) = 0x42480000;
  }
  return 0;
}



