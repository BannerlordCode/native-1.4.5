/*
 * Module: audio_codec (Module 104)
 * Purpose: Audio codec decoding — bitstream reading, Huffman decoding, IMDCT,
 *          spectrum decoding, audio frame decoding, and music channel management.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          This module implements the core audio decoding pipeline: bit reading
 *          (audio_bit_read), channel mixing, Huffman table setup and decoding,
 *          spectrum decoding, IMDCT transform, window function initialization,
 *          and two large audio frame decoders (~700 lines each). Music system
 *          functions handle channel assignment, speed control, allocation, and
 *          flushing. Later functions handle PCM output, sample rate conversion,
 *          and audio device interaction.
 * Notes: Already-named functions in this file: music, fmod_music_init.
 *        Many functions have same-file call sites (e.g., audio_bit_read is
 *        called by multiple decoders). Call sites are renamed via replaceAll.
 */
#include "../TaleWorlds.Native.h"

/*
 * audio_codec_01
 * Purpose: Deserialize audio codec data from a byte stream.
 * Notes: Parses structured audio data from a binary buffer.
 */
/* audio_codec_01 @ 0x1808e78a0 */

ulonglong audio_codec_01(longlong param_1,undefined8 param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar2 == 0) {
    return 0xffffff7f;
  }
  iVar5 = audio_codec_05(param_2,8);
  *(int *)(lVar2 + 0x18) = iVar5 + 1;
  uVar7 = FUN_18088d7b0(0x10,(iVar5 + 1) * 0x78);
  uVar8 = 0;
  *(undefined8 *)(lVar2 + 0x48) = uVar7;
  uVar9 = uVar8;
  if (0 < *(int *)(lVar2 + 0x18)) {
    do {
      iVar5 = FUN_180904e20(param_2,(longlong)(int)uVar9 * 0x78 + *(longlong *)(lVar2 + 0x48));
      if (iVar5 != 0) {
        return 0xffffff7b;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(lVar2 + 0x18));
  }
  for (iVar5 = audio_codec_05(param_2,6); -1 < iVar5; iVar5 = iVar5 + -1) {
    iVar6 = audio_codec_05(param_2,0x10);
    if (iVar6 != 0) {
      return 0xffffff7b;
    }
  }
  iVar5 = audio_codec_05(param_2,6);
  *(int *)(lVar2 + 0x10) = iVar5 + 1;
  uVar7 = FUN_18088d760((iVar5 + 1) * 8);
  *(undefined8 *)(lVar2 + 0x38) = uVar7;
  uVar7 = FUN_18088d760(*(undefined4 *)(lVar2 + 0x10));
  *(undefined8 *)(lVar2 + 0x30) = uVar7;
  uVar9 = uVar8;
  uVar11 = uVar8;
  if (0 < *(int *)(lVar2 + 0x10)) {
    do {
      lVar3 = *(longlong *)(lVar2 + 0x30);
      uVar4 = audio_codec_05(param_2,0x10);
      *(undefined1 *)(lVar3 + uVar11) = uVar4;
      bVar1 = *(byte *)(uVar11 + *(longlong *)(lVar2 + 0x30));
      if (1 < bVar1) {
        return 0xffffff7b;
      }
      if (bVar1 != 0) {
        uVar7 = FUN_180905dc0(param_1,param_2);
        *(undefined8 *)(uVar11 * 8 + *(longlong *)(lVar2 + 0x38)) = uVar7;
      }
      if (*(longlong *)(uVar11 * 8 + *(longlong *)(lVar2 + 0x38)) == 0) {
        return 0xffffff7b;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar11 = uVar11 + 1;
    } while ((int)uVar10 < *(int *)(lVar2 + 0x10));
  }
  iVar5 = audio_codec_05(param_2,6);
  *(int *)(lVar2 + 0x14) = iVar5 + 1;
  uVar7 = FUN_18088d760((iVar5 + 1) * 0x28);
  *(undefined8 *)(lVar2 + 0x40) = uVar7;
  uVar9 = uVar8;
  if (0 < *(int *)(lVar2 + 0x14)) {
    do {
      iVar5 = FUN_1809070c0(*(longlong *)(lVar2 + 0x40) + (longlong)(int)uVar9 * 0x28,param_1,
                            param_2);
      if (iVar5 != 0) {
        return 0xffffff7b;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(lVar2 + 0x14));
  }
  iVar5 = audio_codec_05(param_2,6);
  *(int *)(lVar2 + 0xc) = iVar5 + 1;
  uVar7 = FUN_18088d760((iVar5 + 1) * 0x28);
  *(undefined8 *)(lVar2 + 0x28) = uVar7;
  uVar9 = uVar8;
  if (0 < *(int *)(lVar2 + 0xc)) {
    do {
      iVar5 = audio_codec_05(param_2,0x10);
      if (iVar5 != 0) {
        return 0xffffff7b;
      }
      iVar5 = FUN_180907420(*(longlong *)(lVar2 + 0x28) + (longlong)(int)uVar9 * 0x28,param_1,
                            param_2);
      if (iVar5 != 0) {
        return 0xffffff7b;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(lVar2 + 0xc));
  }
  iVar5 = audio_codec_05(param_2,6);
  *(int *)(lVar2 + 8) = iVar5 + 1;
  uVar7 = FUN_18088d760((iVar5 + 1) * 2);
  *(undefined8 *)(lVar2 + 0x20) = uVar7;
  uVar9 = uVar8;
  uVar11 = uVar8;
  if (0 < *(int *)(lVar2 + 8)) {
    do {
      lVar3 = *(longlong *)(lVar2 + 0x20);
      uVar4 = audio_codec_05(param_2,1);
      *(undefined1 *)(lVar3 + uVar11) = uVar4;
      iVar5 = audio_codec_05(param_2,0x10);
      if ((iVar5 != 0) || (iVar5 = audio_codec_05(param_2,0x10), iVar5 != 0)) {
        return 0xffffff7b;
      }
      lVar3 = *(longlong *)(lVar2 + 0x20);
      uVar4 = audio_codec_05(param_2,8);
      *(undefined1 *)(lVar3 + 1 + uVar11) = uVar4;
      if (*(int *)(lVar2 + 0xc) <= (int)(uint)*(byte *)(uVar11 + 1 + *(longlong *)(lVar2 + 0x20))) {
        return 0xffffff7b;
      }
      uVar10 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar10;
      uVar11 = uVar11 + 2;
    } while ((int)uVar10 < *(int *)(lVar2 + 8));
  }
  iVar5 = audio_codec_05(param_2,1);
  if (iVar5 != 1) {
    uVar8 = 0xffffff7b;
  }
  return uVar8;
}




/*
 * audio_codec_02
 * Purpose: Calculate serialized size of audio codec data.
 * Notes: Computes the byte size required for serialization.
 */
/* audio_codec_02 @ 0x1808e7bb0 */

uint audio_codec_02(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  
  iVar2 = audio_codec_05(param_2,8);
  iVar8 = 0;
  iVar9 = 0;
  iVar2 = iVar2 + 1;
  iVar11 = iVar2 * 0x78;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_1809049a0(param_2);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar9 = iVar9 + 1;
      iVar11 = (iVar11 + 0xfU & 0xfffffff0) + iVar3;
    } while (iVar9 < iVar2);
  }
  iVar2 = audio_codec_05(param_2,6);
  if (-1 < iVar2) {
    uVar6 = *(uint *)(param_2 + 2);
    lVar5 = *param_2;
    do {
      uVar4 = uVar6 + 0x10;
      uVar6 = uVar4 & 7;
      lVar5 = ((longlong)(int)uVar4 >> 3) + lVar5;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    *param_2 = lVar5;
    *(uint *)(param_2 + 2) = uVar6;
  }
  iVar2 = audio_codec_05(param_2,6);
  iVar2 = iVar2 + 1;
  iVar9 = 0;
  uVar6 = iVar2 * 9 + 3 + (iVar11 + 3U & 0xfffffffc) & 0xfffffffc;
  if (0 < iVar2) {
    do {
      audio_codec_05(param_2,0x10);
      iVar11 = FUN_180905ad0(param_1,param_2);
      if (iVar11 < 0) {
        return 0xffffffff;
      }
      iVar9 = iVar9 + 1;
      uVar6 = uVar6 + (iVar11 + 3U & 0xfffffffc);
    } while (iVar9 < iVar2);
  }
  iVar2 = audio_codec_05(param_2,6);
  iVar2 = iVar2 + 1;
  uVar6 = iVar2 * 0x28 + uVar6;
  if (0 < iVar2) {
    do {
      iVar9 = FUN_180906e80(param_1,param_2);
      if (iVar9 < 0) {
        return 0xffffffff;
      }
      iVar8 = iVar8 + 1;
      uVar6 = uVar6 + 3 + iVar9 & 0xfffffffc;
    } while (iVar8 < iVar2);
  }
  iVar2 = audio_codec_05(param_2,6);
  uVar4 = iVar2 + 1;
  uVar6 = uVar6 + uVar4 * 0x28;
  if (0 < (int)uVar4) {
    uVar10 = (ulonglong)uVar4;
    do {
      uVar4 = (int)param_2[2] + 0x10;
      *(uint *)(param_2 + 2) = uVar4 & 7;
      *param_2 = *param_2 + ((longlong)(int)uVar4 >> 3);
      iVar2 = FUN_1809072c0(param_1,param_2);
      uVar6 = uVar6 + iVar2 + 3 & 0xfffffffc;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  iVar2 = audio_codec_05(param_2,6);
  uVar4 = iVar2 + 1;
  if (0 < (int)uVar4) {
    uVar7 = *(uint *)(param_2 + 2);
    lVar5 = *param_2;
    uVar10 = (ulonglong)uVar4;
    do {
      uVar1 = uVar7 + 1;
      uVar7 = uVar1 & 7;
      lVar5 = lVar5 + 5 + ((longlong)(int)uVar1 >> 3);
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    *(uint *)(param_2 + 2) = uVar7;
    *param_2 = lVar5;
  }
  return uVar4 * 2 + 3 + uVar6 & 0xfffffffc;
}




/*
 * audio_codec_03
 * Purpose: Compare two audio codec objects.
 * Notes: Returns comparison result (negative/zero/positive).
 */
/* audio_codec_03 @ 0x1808e7dd0 */

int audio_codec_03(ulonglong *param_1)

{
  return (*param_1 < param_1[1]) - 1;
}




/*
 * audio_codec_04
 * Purpose: Initialize a range of audio codec data.
 * Notes: Sets up a contiguous range with given bounds.
 */
/* audio_codec_04 @ 0x1808e7de0 */

void audio_codec_04(longlong *param_1,longlong param_2,int param_3)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = param_2;
  param_1[1] = param_3 + param_2;
  return;
}




/*
 * audio_codec_05
 * Purpose: Read N bits from a bitstream.
 * Notes: Core bit reader used by multiple decode functions. Reads param_2 bits
 *        from the stream at param_1. Called by audio_codec_01, _07, _10, _12.
 */
/* audio_codec_05 @ 0x1808e7e00 */

uint audio_codec_05(longlong *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = (uint *)*param_1;
  iVar1 = (int)param_1[2];
  uVar3 = *puVar2 >> ((byte)iVar1 & 0x1f);
  if (param_2 < 0x20) {
    uVar3 = uVar3 & (1 << ((byte)param_2 & 0x1f)) - 1U;
  }
  else if (iVar1 != 0) {
    uVar3 = uVar3 | (uint)(byte)puVar2[1] << (0x20 - (byte)iVar1 & 0x1f);
  }
  *(uint *)(param_1 + 2) = iVar1 + param_2 & 7;
  *param_1 = ((longlong)(iVar1 + param_2) >> 3) + (longlong)puVar2;
  return uVar3;
}




/*
 * audio_codec_06
 * Purpose: Mix 8-channel audio samples with gain and interpolation.
 * Notes: Processes float arrays for multi-channel audio mixing.
 */
/* audio_codec_06 @ 0x1808e7e70 */

void audio_codec_06(longlong param_1,float *param_2,longlong param_3,float *param_4,int param_5,
                  int param_6,uint param_7,uint param_8,uint param_9,uint param_10,uint param_11)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  longlong lVar8;
  float *pfVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  float *pfVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  
  lVar20 = *(longlong *)(param_1 + 0x10) + (longlong)param_5 * 4;
  uVar11 = (int)param_7 >> 3;
  lVar18 = *(longlong *)(param_1 + 8) + (longlong)param_6 * 4;
  if (0 < (int)param_8) {
    uVar12 = (ulonglong)param_8;
    lVar19 = lVar20;
    do {
      lVar20 = lVar19 + -4;
      lVar14 = 0;
      if (uVar11 != 0) {
        lVar14 = (ulonglong)uVar11 << 3;
        pfVar15 = (float *)(lVar19 + 0xffc);
        uVar17 = uVar11;
        do {
          *param_2 = pfVar15[-0x400];
          param_2[1] = pfVar15[-0x200];
          param_2[2] = *pfVar15;
          param_2[3] = pfVar15[0x200];
          param_2[4] = pfVar15[0x400];
          param_2[5] = pfVar15[0x600];
          param_2[6] = pfVar15[0x800];
          param_2[7] = pfVar15[0xa00];
          param_2 = param_2 + 8;
          uVar17 = uVar17 - 1;
          pfVar15 = pfVar15 + 0x1000;
        } while (uVar17 != 0);
      }
      if ((param_7 & 7) != 0) {
        pfVar15 = (float *)(lVar14 * 0x800 + lVar20);
        uVar17 = param_7 & 7;
        do {
          fVar7 = *pfVar15;
          pfVar15 = pfVar15 + 0x200;
          *param_2 = fVar7;
          param_2 = param_2 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      uVar12 = uVar12 - 1;
      lVar19 = lVar20;
    } while (uVar12 != 0);
  }
  if (0 < (int)param_9) {
    uVar12 = (ulonglong)param_9;
    lVar19 = lVar20;
    do {
      fVar7 = *(float *)(param_3 + -4);
      param_3 = param_3 + -4;
      fVar3 = *param_4;
      lVar20 = lVar19 + -4;
      lVar14 = 0;
      if (uVar11 != 0) {
        pfVar15 = (float *)(lVar19 + 0xffc);
        lVar14 = (ulonglong)uVar11 << 3;
        pfVar9 = (float *)(lVar18 + 0x2000);
        uVar17 = uVar11;
        do {
          *param_2 = fVar7 * pfVar15[-0x400] + fVar3 * pfVar9[-0x800];
          param_2[1] = fVar7 * pfVar15[-0x200] + fVar3 * pfVar9[-0x400];
          param_2[2] = fVar3 * *pfVar9 + fVar7 * *pfVar15;
          param_2[3] = fVar3 * pfVar9[0x400] + fVar7 * pfVar15[0x200];
          param_2[4] = fVar3 * pfVar9[0x800] + fVar7 * pfVar15[0x400];
          param_2[5] = fVar7 * pfVar15[0x600] + fVar3 * pfVar9[0xc00];
          param_2[6] = fVar7 * pfVar15[0x800] + fVar3 * pfVar9[0x1000];
          pfVar1 = pfVar9 + 0x1400;
          pfVar9 = pfVar9 + 0x2000;
          pfVar2 = pfVar15 + 0xa00;
          pfVar15 = pfVar15 + 0x1000;
          param_2[7] = fVar3 * *pfVar1 + fVar7 * *pfVar2;
          param_2 = param_2 + 8;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      if ((param_7 & 7) != 0) {
        pfVar9 = (float *)(lVar14 * 0x800 + lVar20);
        pfVar15 = (float *)(lVar14 * 0x1000 + lVar18);
        uVar17 = param_7 & 7;
        do {
          fVar4 = *pfVar15;
          pfVar15 = pfVar15 + 0x400;
          fVar5 = *pfVar9;
          pfVar9 = pfVar9 + 0x200;
          *param_2 = fVar3 * fVar4 + fVar7 * fVar5;
          param_2 = param_2 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      lVar18 = lVar18 + 4;
      param_4 = param_4 + 1;
      uVar12 = uVar12 - 1;
      lVar19 = lVar20;
    } while (uVar12 != 0);
  }
  if (0 < (int)param_10) {
    param_3 = param_3 - lVar18;
    uVar12 = (ulonglong)param_10;
    lVar19 = lVar18;
    lVar14 = lVar20;
    do {
      fVar7 = *(float *)(param_3 + -4 + lVar19);
      lVar18 = lVar19 + -4;
      fVar3 = *(float *)((longlong)param_4 + (lVar14 - lVar20));
      lVar8 = 0;
      uVar16 = (ulonglong)uVar11;
      if (uVar11 != 0) {
        pfVar15 = (float *)(lVar19 + 0x1ffc);
        lVar8 = uVar16 << 3;
        pfVar9 = (float *)(lVar14 + 0x1000);
        do {
          *param_2 = fVar7 * pfVar9[-0x400] - fVar3 * pfVar15[-0x800];
          param_2[1] = fVar7 * pfVar9[-0x200] - fVar3 * pfVar15[-0x400];
          param_2[2] = fVar7 * *pfVar9 - fVar3 * *pfVar15;
          param_2[3] = fVar7 * pfVar9[0x200] - fVar3 * pfVar15[0x400];
          param_2[4] = fVar7 * pfVar9[0x400] - fVar3 * pfVar15[0x800];
          param_2[5] = fVar7 * pfVar9[0x600] - fVar3 * pfVar15[0xc00];
          param_2[6] = fVar7 * pfVar9[0x800] - fVar3 * pfVar15[0x1000];
          pfVar1 = pfVar9 + 0xa00;
          pfVar9 = pfVar9 + 0x1000;
          pfVar2 = pfVar15 + 0x1400;
          pfVar15 = pfVar15 + 0x2000;
          param_2[7] = fVar7 * *pfVar1 - fVar3 * *pfVar2;
          param_2 = param_2 + 8;
          uVar17 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar17;
        } while (uVar17 != 0);
      }
      if ((param_7 & 7) != 0) {
        pfVar9 = (float *)(lVar8 * 0x1000 + lVar18);
        pfVar15 = (float *)(lVar8 * 0x800 + lVar14);
        uVar17 = param_7 & 7;
        do {
          fVar4 = *pfVar15;
          pfVar15 = pfVar15 + 0x200;
          fVar5 = *pfVar9;
          pfVar9 = pfVar9 + 0x400;
          *param_2 = fVar7 * fVar4 - fVar3 * fVar5;
          param_2 = param_2 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      lVar14 = lVar14 + 4;
      uVar12 = uVar12 - 1;
      lVar19 = lVar18;
    } while (uVar12 != 0);
  }
  uVar17 = DAT_180b28980;
  if (0 < (int)param_11) {
    uVar12 = (ulonglong)param_11;
    do {
      uVar16 = (ulonglong)uVar11;
      lVar20 = 0;
      if (uVar11 != 0) {
        lVar20 = uVar16 << 3;
        puVar10 = (uint *)(lVar18 + 0x1ffc);
        do {
          *param_2 = (float)(puVar10[-0x800] ^ uVar17);
          param_2[1] = (float)(puVar10[-0x400] ^ uVar17);
          param_2[2] = (float)(*puVar10 ^ uVar17);
          param_2[3] = (float)(puVar10[0x400] ^ uVar17);
          param_2[4] = (float)(puVar10[0x800] ^ uVar17);
          param_2[5] = (float)(puVar10[0xc00] ^ uVar17);
          param_2[6] = (float)(puVar10[0x1000] ^ uVar17);
          param_2[7] = (float)(puVar10[0x1400] ^ uVar17);
          param_2 = param_2 + 8;
          uVar13 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar13;
          puVar10 = puVar10 + 0x2000;
        } while (uVar13 != 0);
      }
      if ((param_7 & 7) != 0) {
        puVar10 = (uint *)(lVar20 * 0x1000 + lVar18 + -4);
        uVar13 = param_7 & 7;
        do {
          uVar6 = *puVar10;
          puVar10 = puVar10 + 0x400;
          *param_2 = (float)(uVar6 ^ uVar17);
          param_2 = param_2 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      uVar12 = uVar12 - 1;
      lVar18 = lVar18 + -4;
    } while (uVar12 != 0);
  }
  return;
}




/*
 * audio_codec_07
 * Purpose: Decode an audio frame from bitstream.
 * Notes: Reads frame header, decodes coefficients, applies to output.
 *        Calls audio_codec_05 (bit reader) and audio_codec_06 (mixer).
 */
/* audio_codec_07 @ 0x1808e8450 */

int audio_codec_07(longlong *param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 local_res8 [2];
  undefined4 local_res20 [2];
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34 [3];
  
  lVar2 = *param_1;
  iVar3 = (int)param_1[3];
  if ((-1 < iVar3) && (iVar3 < *(int *)((longlong)param_1 + 0x1c))) {
    iVar6 = *(int *)((longlong)param_1 + 0x1c) - iVar3;
    if (param_2 != 0) {
      piVar19 = local_34;
      piVar17 = &local_38;
      if (param_3 < iVar6) {
        iVar6 = param_3;
      }
      puVar15 = &local_40;
      puVar13 = &local_3c;
      puVar11 = local_res8;
      puVar9 = local_res20;
      puVar7 = &local_48;
      audio_codec_11(param_1,iVar3,iVar3 + iVar6,&local_44,puVar7,puVar9,puVar11,puVar13,puVar15,
                    piVar17,piVar19);
      uVar8 = (undefined4)((ulonglong)puVar7 >> 0x20);
      uVar10 = (undefined4)((ulonglong)puVar9 >> 0x20);
      uVar12 = (undefined4)((ulonglong)puVar11 >> 0x20);
      uVar14 = (undefined4)((ulonglong)puVar13 >> 0x20);
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar18 = (undefined4)((ulonglong)piVar17 >> 0x20);
      uVar20 = (undefined4)((ulonglong)piVar19 >> 0x20);
      puVar4 = &DAT_180cf07e0;
      if (((int)param_1[5] == 0) || (*(int *)((longlong)param_1 + 0x24) == 0)) {
        puVar5 = &DAT_180cf05e0 + (longlong)local_38 * 4;
        if (((int)param_1[5] == 0) || (*(int *)((longlong)param_1 + 0x24) == 0)) {
          puVar4 = &DAT_180cf05e0;
        }
      }
      else {
        puVar5 = &DAT_180cf07e0 + (longlong)local_38 * 4;
      }
      puVar4 = puVar4 + (longlong)local_34[0] * 4;
      iVar3 = FUN_180842160(2);
      if (iVar3 == 0) {
        iVar3 = FUN_180842160(0);
        uVar1 = *(undefined4 *)(lVar2 + 4);
        if (iVar3 == 0) {
          audio_codec_06(param_1,param_2,puVar5,puVar4,CONCAT44(uVar8,local_3c),
                        CONCAT44(uVar10,local_40),CONCAT44(uVar12,uVar1),CONCAT44(uVar14,local_44),
                        CONCAT44(uVar16,local_48),CONCAT44(uVar18,local_res20[0]),
                        CONCAT44(uVar20,local_res8[0]));
        }
        else {
          FUN_180907b20(param_1,param_2,puVar5,puVar4,CONCAT44(uVar8,local_3c),
                        CONCAT44(uVar10,local_40),CONCAT44(uVar12,uVar1),CONCAT44(uVar14,local_44));
        }
      }
      else {
        FUN_180908b60(param_1,param_2,puVar5,puVar4,CONCAT44(uVar8,local_3c),
                      CONCAT44(uVar10,local_40),CONCAT44(uVar12,*(undefined4 *)(lVar2 + 4)),
                      CONCAT44(uVar14,local_44),CONCAT44(uVar16,local_48),
                      CONCAT44(uVar18,local_res20[0]),CONCAT44(uVar20,local_res8[0]));
      }
    }
    return iVar6;
  }
  return 0;
}




/*
 * audio_codec_08
 * Purpose: Get audio codec parameter_180880e10 by index.
 */
/* audio_codec_08 @ 0x1808e8620 */

undefined8 audio_codec_08(longlong param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x18) + param_2)) {
    return 0xffffff7d;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  return 0;
}




/*
 * audio_codec_09
 * Purpose: Get audio codec state pointer.
 */
/* audio_codec_09 @ 0x1808e8640 */

undefined8 audio_codec_09(longlong *param_1)

{
  longlong lVar1;
  
  if (((param_1 != (longlong *)0x0) && (*param_1 != 0)) &&
     (lVar1 = *(longlong *)(*param_1 + 0x20), lVar1 != 0)) {
    param_1[3] = -1;
    *(undefined8 *)((longlong)param_1 + 0x24) = 0;
    param_1[6] = -1;
    param_1[7] = -1;
    param_1[8] = -1;
    *(int *)(param_1 + 4) = *(int *)(lVar1 + 4) >> 1;
    return 0;
  }
  return 0xffffffff;
}




/*
 * audio_codec_10
 * Purpose: Decode audio parameters from bitstream.
 * Notes: Calls audio_codec_05 (bit reader) for parameter_180880e10 extraction.
 */
/* audio_codec_10 @ 0x1808e8690 */

undefined8 audio_codec_10(longlong *param_1,undefined8 param_2,int param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  lVar3 = *param_1;
  lVar4 = *(longlong *)(lVar3 + 0x20);
  iVar5 = audio_codec_05(param_2,1);
  if (iVar5 != 0) {
    return 0xffffff79;
  }
  uVar11 = 0;
  iVar5 = 0;
  uVar10 = *(int *)(lVar4 + 8) - 1;
  uVar8 = uVar11;
  if (*(int *)(lVar4 + 8) == 0) {
    uVar10 = 0;
  }
  for (; uVar10 != 0; uVar10 = uVar10 >> 1) {
    uVar8 = (ulonglong)((int)uVar8 + 1);
  }
  iVar6 = audio_codec_05(param_2,uVar8);
  if ((iVar6 == -1) || (*(int *)(lVar4 + 8) <= iVar6)) {
LAB_1808e88c9:
    uVar9 = 0xffffff78;
  }
  else {
    lVar14 = param_1[5];
    *(int *)((longlong)param_1 + 0x24) = (int)lVar14;
    *(uint *)(param_1 + 5) = (uint)*(byte *)(*(longlong *)(lVar4 + 0x20) + (longlong)iVar6 * 2);
    if (0 < *(int *)(lVar3 + 4)) {
      lVar14 = (longlong)(*(int *)(lVar4 + (longlong)(int)lVar14 * 4) >> 2);
      uVar8 = uVar11;
      uVar12 = uVar11;
      uVar13 = uVar11;
      do {
        memcpy((void *)(param_1[2] + (longlong)(int)uVar8 * 4),
               (void *)(param_1[1] + ((int)uVar13 + lVar14) * 4),lVar14 * 4);
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        uVar13 = (ulonglong)((int)uVar13 + 0x400);
        uVar8 = (ulonglong)((int)uVar8 + 0x200);
      } while ((int)uVar10 < *(int *)(lVar3 + 4));
    }
    if ((int)param_1[5] != 0) {
      audio_codec_05(param_2,1);
      iVar7 = audio_codec_05(param_2,1);
      if (iVar7 == -1) goto LAB_1808e88c9;
    }
    if (param_3 != 0) {
      FUN_180907670(param_1,param_2,
                    *(longlong *)(lVar4 + 0x28) +
                    (ulonglong)*(byte *)(*(longlong *)(lVar4 + 0x20) + 1 + (longlong)iVar6 * 2) *
                    0x28);
    }
    lVar3 = param_1[3];
    *(undefined4 *)(param_1 + 3) = 0;
    if ((int)lVar3 != -1) {
      iVar5 = *(int *)(lVar4 + (longlong)*(int *)((longlong)param_1 + 0x24) * 4);
      iVar6 = *(int *)(lVar4 + (longlong)(int)param_1[5] * 4);
      iVar5 = ((int)((iVar5 >> 0x1f & 3U) + iVar5) >> 2) +
              ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2);
    }
    *(int *)((longlong)param_1 + 0x1c) = iVar5;
    puVar1 = (ulonglong *)(param_1 + 6);
    puVar2 = (ulonglong *)(param_1 + 8);
    if (param_1[7] == -1) {
      *puVar1 = 0xffffffffffffffff;
      *puVar2 = 0xffffffffffffffff;
    }
    param_1[7] = param_1[7] + 1;
    uVar8 = uVar11;
    if (*puVar2 != 0xffffffffffffffff) {
      iVar5 = *(int *)(lVar4 + (longlong)(int)param_1[5] * 4);
      iVar6 = *(int *)(lVar4 + (longlong)*(int *)((longlong)param_1 + 0x24) * 4);
      uVar8 = (longlong)
              (((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) +
              ((int)((iVar5 >> 0x1f & 3U) + iVar5) >> 2)) + *puVar2;
    }
    *puVar2 = uVar8;
    if (*puVar1 != 0xffffffffffffffff) {
      iVar5 = *(int *)(lVar4 + (longlong)(int)param_1[5] * 4);
      iVar6 = *(int *)(lVar4 + (longlong)*(int *)((longlong)param_1 + 0x24) * 4);
      uVar11 = (longlong)
               (((int)((iVar5 >> 0x1f & 3U) + iVar5) >> 2) +
               ((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2)) + *puVar1;
    }
    *puVar1 = uVar11;
    uVar9 = 0;
  }
  return uVar9;
}




/*
 * audio_codec_11
 * Purpose: Calculate audio frame parameters (band info, channel mapping).
 * Notes: Multi-line signature. Computes decoding parameters from headers.
 */
/* audio_codec_11 @ 0x1808e88f0 */

void audio_codec_11(longlong *param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6,
                  int *param_7,int *param_8,int *param_9,int *param_10,int *param_11)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  lVar1 = param_1[5];
  iVar3 = **(int **)(*param_1 + 0x20);
  iVar9 = (*(int **)(*param_1 + 0x20))[1];
  iVar4 = iVar9 >> 1;
  iVar5 = iVar3 >> 1;
  iVar3 = iVar3 >> 2;
  iVar9 = iVar9 >> 2;
  if (*(int *)((longlong)param_1 + 0x24) == 0) {
    iVar4 = 0;
    iVar6 = iVar5 - param_2;
    *param_4 = 0;
    if ((int)lVar1 == 0) {
      iVar9 = iVar6;
      if (param_2 <= iVar3) {
        iVar9 = param_2;
      }
      *param_7 = 0;
      iVar7 = iVar4;
      if (param_2 <= iVar3) {
        iVar7 = param_3;
        if (iVar3 < param_3) {
          iVar7 = iVar3;
        }
        iVar8 = iVar4;
        if (0 < param_2) {
          iVar8 = param_2;
        }
        iVar7 = iVar7 - iVar8;
      }
      *param_5 = iVar7;
      if (iVar3 <= param_3) {
        iVar4 = iVar3;
        if (iVar3 < param_2) {
          iVar4 = param_2;
        }
        if (iVar5 < param_3) {
          param_3 = iVar5;
        }
        iVar4 = param_3 - iVar4;
      }
      *param_6 = iVar4;
      *param_8 = iVar3 - iVar9;
    }
    else {
      iVar7 = iVar6;
      if (param_2 <= iVar3) {
        iVar7 = param_2;
      }
      iVar8 = iVar4;
      if (iVar5 <= param_3) {
        iVar8 = param_3;
        if (iVar9 + iVar3 < param_3) {
          iVar8 = iVar9 + iVar3;
        }
        iVar2 = iVar5;
        if (iVar5 < param_2) {
          iVar2 = param_2;
        }
        iVar8 = iVar8 - iVar2;
      }
      *param_7 = iVar8;
      iVar8 = iVar4;
      if (param_2 <= iVar3) {
        iVar8 = param_3;
        if (iVar3 < param_3) {
          iVar8 = iVar3;
        }
        iVar2 = iVar4;
        if (0 < param_2) {
          iVar2 = param_2;
        }
        iVar8 = iVar8 - iVar2;
      }
      *param_5 = iVar8;
      if ((param_2 <= iVar5) && (iVar3 <= param_3)) {
        iVar4 = iVar3;
        if (iVar3 < param_2) {
          iVar4 = param_2;
        }
        if (iVar5 < param_3) {
          param_3 = iVar5;
        }
        iVar4 = param_3 - iVar4;
      }
      iVar9 = (iVar7 - iVar3) + iVar9;
      *param_6 = iVar4;
      *param_8 = iVar3 - iVar7;
    }
    *param_9 = iVar9;
    *param_10 = iVar6;
  }
  else if ((int)lVar1 == 0) {
    iVar7 = 0;
    iVar8 = iVar9 - iVar3;
    *param_7 = 0;
    iVar6 = iVar7;
    if (param_2 <= iVar8) {
      iVar6 = iVar8;
      if (param_3 < iVar8) {
        iVar6 = param_3;
      }
      iVar2 = param_2;
      if (param_2 < 0) {
        iVar2 = 0;
      }
      iVar6 = iVar6 - iVar2;
    }
    *param_4 = iVar6;
    iVar6 = iVar7;
    if ((iVar8 <= param_3) && (param_2 <= iVar9)) {
      iVar6 = iVar8;
      if (iVar8 < param_2) {
        iVar6 = param_2;
      }
      iVar2 = param_3;
      if (iVar9 < param_3) {
        iVar2 = iVar9;
      }
      iVar6 = iVar2 - iVar6;
    }
    *param_5 = iVar6;
    iVar6 = iVar7;
    if (iVar9 <= param_3) {
      if (iVar9 + iVar3 < param_3) {
        param_3 = iVar9 + iVar3;
      }
      iVar6 = iVar9;
      if (iVar9 < param_2) {
        iVar6 = param_2;
      }
      iVar6 = param_3 - iVar6;
    }
    iVar4 = iVar4 - param_2;
    if (param_2 <= iVar9) {
      iVar4 = param_2;
    }
    *param_6 = iVar6;
    *param_8 = iVar9 - iVar4;
    iVar9 = (iVar3 - iVar9) + param_2;
    if (iVar3 < iVar9) {
      iVar3 = (iVar8 - param_2) + iVar5;
    }
    else {
      iVar3 = iVar9;
      if (iVar9 < 0) {
        iVar3 = 0;
      }
    }
    *param_9 = iVar3;
    param_2 = iVar7;
    if (-1 < iVar9) {
      param_2 = iVar9;
    }
    *param_10 = iVar5 - param_2;
  }
  else {
    iVar3 = iVar4 - param_2;
    if (param_2 <= iVar9) {
      iVar3 = param_2;
    }
    iVar6 = 0;
    *param_4 = 0;
    *param_7 = 0;
    iVar5 = iVar6;
    if (param_2 <= iVar9) {
      iVar5 = param_3;
      if (iVar9 < param_3) {
        iVar5 = iVar9;
      }
      iVar7 = iVar6;
      if (0 < param_2) {
        iVar7 = param_2;
      }
      iVar5 = iVar5 - iVar7;
    }
    *param_5 = iVar5;
    if (iVar9 <= param_3) {
      iVar6 = param_2;
      if (param_2 < iVar9) {
        iVar6 = iVar9;
      }
      if (iVar4 < param_3) {
        param_3 = iVar4;
      }
      iVar6 = param_3 - iVar6;
    }
    *param_6 = iVar6;
    *param_8 = iVar9 - iVar3;
    *param_9 = iVar3;
    *param_10 = iVar4 - param_2;
  }
  *param_11 = param_2;
  return;
}




/*
 * audio_codec_12
 * Purpose: Read a value from the bitstream.
 * Notes: Calls audio_codec_05 (bit reader) for value extraction.
 */
/* audio_codec_12 @ 0x1808e8bb0 */

undefined4 audio_codec_12(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  iVar5 = 0;
  uVar4 = *(uint *)(lVar1 + 8);
  iVar2 = audio_codec_05(param_2,1);
  if (iVar2 == 0) {
    if (1 < (int)uVar4) {
      do {
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 >> 1;
      } while (1 < uVar4);
    }
    iVar2 = audio_codec_05(param_2,iVar5);
    if (iVar2 == -1) {
      uVar3 = 0xffffff78;
    }
    else {
      uVar3 = *(undefined4 *)
               (lVar1 + (ulonglong)*(byte *)(*(longlong *)(lVar1 + 0x20) + (longlong)iVar2 * 2) * 4)
      ;
    }
  }
  else {
    uVar3 = 0xffffff79;
  }
  return uVar3;
}




/*
 * audio_codec_13
 * Purpose: Reset/cleanup audio codec state.
 * Notes: Calls audio_codec_09 for state cleanup.
 */
/* audio_codec_13 @ 0x1808e8c40 */

undefined8 audio_codec_13(longlong *param_1)

{
  longlong *plVar1;
  char local_res8 [32];
  
  local_res8[0] = '\0';
  plVar1 = (longlong *)param_1[4];
  if ((plVar1 != (longlong *)0x0) &&
     ((**(code **)(*plVar1 + 0xa8))(plVar1,local_res8), local_res8[0] != '\0')) {
    return 0;
  }
  if (param_1[4] != 0) {
    FUN_1808318a0(param_1[4],0x80);
    if (*(longlong *)(param_1[6] + 0x5f0) != 0) {
      plVar1 = (longlong *)param_1[4];
      (**(code **)(*plVar1 + 0x118))
                (plVar1,*(undefined8 *)
                         (*(longlong *)(param_1[6] + 0x5f0) + (longlong)(int)plVar1[0x3a] * 8));
    }
  }
  *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  return 0;
}




/* music @ 0x1808e8ce0 */

undefined8 music(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  uVar3 = 0;
  if (*(longlong *)(param_1 + 0x5e0) != 0) {
    uVar4 = uVar3;
    uVar6 = uVar3;
    if (0 < *(int *)(param_1 + 0x3cc)) {
      do {
        FUN_1808318a0((longlong)(int)uVar6 * 0x230 + *(longlong *)(param_1 + 0x5e0),0x80);
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x5e0) + 0x70 + uVar4);
        if (lVar2 != 0) {
          LOCK();
          puVar1 = (uint *)(lVar2 + 100);
          *puVar1 = *puVar1 & 0xffffffdf;
          UNLOCK();
          LOCK();
          puVar1 = (uint *)(*(longlong *)(*(longlong *)(param_1 + 0x5e0) + 0x70 + uVar4) + 100);
          *puVar1 = *puVar1 & 0xffffffbf;
          UNLOCK();
          (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x5e0) + 0x70 + uVar4) + 0x10))();
        }
        uVar5 = (int)uVar6 + 1;
        uVar4 = uVar4 + 0x230;
        uVar6 = (ulonglong)uVar5;
      } while ((int)uVar5 < *(int *)(param_1 + 0x3cc));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x5e0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2d6,1);
    *(undefined8 *)(param_1 + 0x5e0) = 0;
  }
  if (*(longlong **)(param_1 + 0x280) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x280) + 0x10))();
    *(undefined8 *)(param_1 + 0x280) = 0;
  }
  if (*(longlong *)(param_1 + 0x5d8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x5d8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2e2,1);
    *(undefined8 *)(param_1 + 0x5d8) = 0;
  }
  if (*(longlong *)(param_1 + 0x5e8) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x5e8),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2e8,1);
    *(undefined8 *)(param_1 + 0x5e8) = 0;
  }
  if (*(longlong *)(param_1 + 0x278) != 0) {
    uVar4 = uVar3;
    uVar6 = uVar3;
    if (0 < *(int *)(param_1 + 0x8f4)) {
      do {
        lVar2 = *(longlong *)(uVar6 + 8 + *(longlong *)(param_1 + 0x278));
        if (lVar2 != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2f2,1);
          *(undefined8 *)(uVar6 + 8 + *(longlong *)(param_1 + 0x278)) = 0;
        }
        uVar5 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar5;
        uVar6 = uVar6 + 0x10;
      } while ((int)uVar5 < *(int *)(param_1 + 0x8f4));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x278),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2f7,1);
    *(undefined8 *)(param_1 + 0x278) = 0;
  }
  if (0 < *(int *)(param_1 + 0x3c8)) {
    plVar7 = (longlong *)(param_1 + 0x3d0);
    uVar4 = uVar3;
    do {
      if (*plVar7 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar7,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x2ff,1);
        *plVar7 = 0;
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
      plVar7 = plVar7 + 1;
    } while ((int)uVar5 < *(int *)(param_1 + 0x3c8));
  }
  if (*(longlong *)(param_1 + 0x288) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x288),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x306,1);
    *(undefined8 *)(param_1 + 0x288) = 0;
  }
  if (*(longlong *)(param_1 + 0x848) != 0) {
    uVar4 = uVar3;
    if (0 < *(int *)(param_1 + 0x8fc)) {
      do {
        plVar7 = *(longlong **)(uVar4 + *(longlong *)(param_1 + 0x848));
        if ((plVar7 != (longlong *)0x0) && (plVar7 = (longlong *)*plVar7, plVar7 != (longlong *)0x0)
           ) {
          (**(code **)(*plVar7 + 0x18))(plVar7,1);
          **(undefined8 **)(uVar4 + *(longlong *)(param_1 + 0x848)) = 0;
          *(undefined8 *)(uVar4 + *(longlong *)(param_1 + 0x848)) = 0;
        }
        uVar5 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar5;
        uVar4 = uVar4 + 8;
      } while ((int)uVar5 < *(int *)(param_1 + 0x8fc));
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x848),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x318,1);
    *(undefined8 *)(param_1 + 0x848) = 0;
  }
  return 0;
}




/*
 * audio_codec_14
 * Purpose: Frequency table lookup for audio decoding.
 * Notes: Retrieves frequency table entries for spectrum analysis.
 */
/* audio_codec_14 @ 0x1808e9030 */

undefined8 audio_codec_14(undefined8 param_1,undefined1 param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    return 0x1f;
  }
  switch(param_2) {
  default:
    *param_3 = 0x20ab;
    return 0;
  case 1:
    *param_3 = 0x20dd;
    return 0;
  case 2:
    *param_3 = 0x210f;
    return 0;
  case 3:
    *param_3 = 0x2151;
    return 0;
  case 4:
    *param_3 = 0x2185;
    return 0;
  case 5:
    *param_3 = 0x21cb;
    return 0;
  case 6:
    *param_3 = 0x2213;
    return 0;
  case 7:
    *param_3 = 0x2235;
    return 0;
  case 8:
    *param_3 = 0x1ed7;
    return 0;
  case 9:
    *param_3 = 0x1f05;
    return 0;
  case 10:
    *param_3 = 0x1f31;
    return 0;
  case 0xb:
    *param_3 = 0x1f6e;
    return 0;
  case 0xc:
    *param_3 = 0x1fab;
    return 0;
  case 0xd:
    *param_3 = 0x1fe9;
    return 0;
  case 0xe:
    *param_3 = 0x2028;
    return 0;
  case 0xf:
    *param_3 = 0x2058;
    return 0;
  }
}




/* fmod_music_init @ 0x1808e9250 */

undefined8 fmod_music_init(longlong param_1,int param_2)

{
  uint *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  *(int *)(param_1 + 0x5d0) = param_2;
  uVar8 = 0;
  lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 200,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x255,0);
  *(longlong *)(param_1 + 0x5d8) = lVar3;
  if (lVar3 != 0) {
    uVar6 = uVar8;
    uVar9 = uVar8;
    if (0 < *(int *)(param_1 + 0x5d0)) {
      do {
        uVar5 = (int)uVar6 + 1;
        lVar3 = *(longlong *)(param_1 + 0x5d8) + uVar9;
        *(longlong *)(lVar3 + 8) = lVar3;
        *(longlong *)lVar3 = lVar3;
        *(undefined8 *)(lVar3 + 0x10) = 0;
        uVar6 = (ulonglong)uVar5;
        uVar9 = uVar9 + 200;
      } while ((int)uVar5 < *(int *)(param_1 + 0x5d0));
    }
    *(int *)(param_1 + 0x3cc) = param_2 * 2;
    lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x460,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x264,0);
    *(longlong *)(param_1 + 0x5e0) = lVar3;
    if (lVar3 != 0) {
      iVar7 = *(int *)(param_1 + 0x3cc);
      uVar6 = uVar8;
      uVar9 = uVar8;
      if (0 < iVar7) {
        do {
          lVar3 = (longlong)(int)uVar6 * 0x230;
          FUN_18082eb30(*(longlong *)(param_1 + 0x5e0) + lVar3);
          uVar4 = fmod_channel_fader_create(*(longlong *)(param_1 + 0x5e0) + lVar3,uVar6,
                                *(undefined8 *)(param_1 + 0x20));
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar5 = (int)uVar6 + 1;
          *(undefined4 *)(uVar9 + 0x224 + *(longlong *)(param_1 + 0x5e0)) = 1000;
          iVar7 = *(int *)(param_1 + 0x3cc);
          uVar6 = (ulonglong)uVar5;
          uVar9 = uVar9 + 0x230;
        } while ((int)uVar5 < iVar7);
      }
      lVar3 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar7 * 0x310,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_music.cpp",0x271,0)
      ;
      *(longlong *)(param_1 + 0x5e8) = lVar3;
      if (lVar3 != 0) {
        uVar6 = uVar8;
        if (0 < *(int *)(param_1 + 0x3cc)) {
          do {
            iVar7 = (int)uVar8;
            lVar3 = (longlong)iVar7 * 0x310;
            FUN_1808db320(*(longlong *)(param_1 + 0x5e8) + lVar3);
            *(longlong *)(uVar6 + 0x1d8 + *(longlong *)(param_1 + 0x5e0)) =
                 *(longlong *)(param_1 + 0x5e8) + lVar3;
            plVar2 = *(longlong **)(uVar6 + 0x1d8 + *(longlong *)(param_1 + 0x5e0));
            (**(code **)(*plVar2 + 0x10))
                      (plVar2,uVar8,*(longlong *)(param_1 + 0x20),
                       *(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x670));
            uVar8 = (ulonglong)(iVar7 + 1U);
            puVar1 = (uint *)(*(longlong *)(uVar6 + 0x1d8 + *(longlong *)(param_1 + 0x5e0)) + 0x3c);
            *puVar1 = *puVar1 | 0x10000;
            *(longlong *)(*(longlong *)(uVar6 + 0x1d8 + *(longlong *)(param_1 + 0x5e0)) + 0x18) =
                 (longlong)iVar7 * 0x230 + *(longlong *)(param_1 + 0x5e0);
            uVar6 = uVar6 + 0x230;
          } while ((int)(iVar7 + 1U) < *(int *)(param_1 + 0x3cc));
        }
        return 0;
      }
    }
  }
  return 0x26;
}




/*
 * audio_codec_15
 * Purpose: Reset music system state.
 * Notes: Clears music channels, resets playback state. Calls audio_codec_19.
 */
/* audio_codec_15 @ 0x1808e94b0 */

undefined8 audio_codec_15(longlong param_1,char param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  void *_Dst;
  byte *pbVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint uVar11;
  longlong *plVar13;
  float fVar14;
  undefined4 uVar15;
  ulonglong uVar12;
  
  uVar6 = audio_codec_19();
  if ((int)uVar6 == 0) {
    uVar9 = 0;
    *(uint *)(param_1 + 0xbe0) = (uint)*(byte *)(param_1 + 0x8e8);
    *(undefined4 *)(param_1 + 0xbf0) = *(undefined4 *)(param_1 + 0x860);
    *(undefined8 *)(param_1 + 0xbf8) = 0;
    *(undefined8 *)(param_1 + 0xc08) = 0;
    *(undefined4 *)(param_1 + 0x850) = 0;
    *(undefined4 *)(param_1 + 0xbec) = 0;
    *(undefined8 *)(param_1 + 0xc00) = 0;
    *(undefined4 *)(param_1 + 0x858) = 0;
    *(undefined1 *)(param_1 + 0xbe9) = 0;
    if (param_2 != '\0') {
      lVar2 = *(longlong *)(param_1 + 0x20);
      puVar10 = (uint *)(lVar2 + 0x111d0);
      *(undefined4 *)(param_1 + 0x85c) = 1;
      uVar7 = *puVar10 << 0xb ^ *puVar10;
      *puVar10 = *(uint *)(lVar2 + 0x111d4);
      *(undefined4 *)(lVar2 + 0x111d4) = *(undefined4 *)(lVar2 + 0x111d8);
      uVar11 = *(uint *)(lVar2 + 0x111dc);
      *(uint *)(lVar2 + 0x111d8) = uVar11;
      uVar7 = (uVar11 >> 0xb ^ uVar7) >> 8 ^ uVar11 ^ uVar7;
      *(uint *)(lVar2 + 0x111dc) = uVar7;
      *(uint *)(param_1 + 0xc10) = uVar7;
      *(uint *)(param_1 + 0xc14) = ~uVar7;
      *(uint *)(param_1 + 0xc18) = uVar7 * 0x2220c267;
      *(uint *)(param_1 + 0xc1c) = ~uVar7 * -0x57dea137;
    }
    FUN_18082c5d0(param_1 + 0x5f8);
    *(undefined8 *)(param_1 + 0x658) = *(undefined8 *)(param_1 + 0x280);
    *(undefined8 *)(param_1 + 0x660) = *(undefined8 *)(param_1 + 0x280);
    *(undefined8 *)(param_1 + 0x668) = 0;
    *(undefined4 *)(param_1 + 0x628) = 0x3f800000;
    if (*(void **)(param_1 + 0x288) != (void *)0x0) {
      memset(*(void **)(param_1 + 0x288),0,(longlong)*(int *)(param_1 + 0x8ec) << 8);
    }
    iVar5 = *(int *)(param_1 + 0x864);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    *(int *)(param_1 + 0xbf4) = iVar5;
    fVar14 = (float)iVar5 * DAT_180b26c00 * *(float *)(param_1 + 0xbd4);
    if (DAT_180b26924 <= fVar14) {
      *(int *)(param_1 + 0x854) = (int)((float)*(int *)(*(longlong *)(param_1 + 8) + 0x10) / fVar14)
      ;
    }
    uVar4 = DAT_180b26e1c;
    if ((*(int *)(param_1 + 0x3c8) != 0) && (0 < *(int *)(param_1 + 0x3c8))) {
      pbVar8 = (byte *)(param_1 + 0x868);
      plVar13 = (longlong *)(param_1 + 0x3d0);
      uVar12 = uVar9;
      do {
        plVar3 = (longlong *)*plVar13;
        lVar2 = plVar3[0x1e];
        memset(plVar3 + 2,0,0x120);
        plVar3[3] = 0;
        plVar1 = plVar3 + 1;
        plVar3[2] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        *plVar3 = param_1;
        *(uint *)((longlong)plVar3 + 0xec) = (uint)pbVar8[0x40];
        *(uint *)(plVar3 + 0x1c) = (uint)*pbVar8;
        uVar15 = (int)lVar2;
        if (param_2 != '\0') {
          uVar15 = uVar4;
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        *(undefined4 *)(plVar3 + 0x1e) = uVar15;
        plVar13 = plVar13 + 1;
        pbVar8 = pbVar8 + 1;
      } while ((int)uVar11 < *(int *)(param_1 + 0x3c8));
    }
    uVar12 = uVar9;
    if (0 < *(int *)(param_1 + 0x5d0)) {
      do {
        _Dst = (void *)(*(longlong *)(param_1 + 0x5d8) + uVar12);
        memset(_Dst,0,200);
        *(int *)((longlong)_Dst + 0x18) = (int)uVar9;
        uVar11 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar11;
        *(longlong *)((longlong)_Dst + 0x30) = param_1;
        uVar12 = uVar12 + 200;
      } while ((int)uVar11 < *(int *)(param_1 + 0x5d0));
    }
    uVar6 = 0;
    *(undefined1 *)(param_1 + 0xbe8) = 1;
  }
  return uVar6;
}




/*
 * audio_codec_16
 * Purpose: Assign music channels for playback.
 * Notes: Multi-line signature. Manages channel-to-stream mapping.
 */
/* audio_codec_16 @ 0x1808e9760 */

ulonglong audio_codec_16(longlong param_1,undefined8 *param_2,longlong param_3,char param_4,
                       longlong param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char local_res8 [8];
  
  plVar5 = *(longlong **)(param_3 + 0x20);
  if (plVar5 != (longlong *)0x0) {
    local_res8[0] = '\0';
    (**(code **)(*plVar5 + 0xa8))(plVar5,local_res8);
    if (local_res8[0] != '\0') {
      (**(code **)(*plVar5 + 0x20))(plVar5,0,0);
    }
  }
  if (*(char *)(param_3 + 0x1d) == '\0') {
    iVar2 = *(int *)(param_3 + 0x18);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5d0) + *(int *)(param_3 + 0x18);
  }
  plVar5 = (longlong *)((longlong)iVar2 * 0x230 + *(longlong *)(param_1 + 0x5e0));
  *(longlong **)(param_3 + 0x20) = plVar5;
  *(bool *)(param_3 + 0x1d) = *(char *)(param_3 + 0x1d) == '\0';
  if (plVar5[0xc] != 0) {
    LOCK();
    puVar1 = (uint *)(plVar5[0xc] + 100);
    *puVar1 = *puVar1 | 0x100;
    UNLOCK();
  }
  uVar4 = FUN_1808318a0(plVar5,0x80);
  if ((int)uVar4 == 0) {
    if (param_5 == 0) {
      param_5 = param_1 + 0x5f8;
    }
    plVar5[4] = param_5;
    uVar3 = FUN_180830100(plVar5,*param_2,param_5,1,1,0);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      if (*(int *)(param_3 + 0x58) != 0) {
        FUN_180831540(plVar5,*(int *)(param_3 + 0x58),2);
        *(undefined4 *)(param_3 + 0x58) = 0;
      }
      if ((*(longlong *)(param_1 + 0x5f0) != 0) &&
         ((**(code **)(*plVar5 + 0x118))
                    (plVar5,*(undefined8 *)
                             (*(longlong *)(param_1 + 0x5f0) + (longlong)(int)plVar5[0x3a] * 8)),
         param_4 != '\0')) {
        (**(code **)(*plVar5 + 0x110))
                  (plVar5,0xfffffffd,
                   *(undefined8 *)(*(longlong *)(param_1 + 0x5f0) + (longlong)(int)plVar5[0x3a] * 8)
                  );
      }
      uVar4 = (**(code **)(*plVar5 + 0x10))(plVar5,0);
    }
    else {
      FUN_1808318a0(plVar5,0x80);
      *(undefined8 *)(param_3 + 0x20) = 0;
    }
  }
  return uVar4;
}




/*
 * audio_codec_17
 * Purpose: Set music playback speed.
 * Notes: Adjusts tempo/playback rate for the music system.
 */
/* audio_codec_17 @ 0x1808e98f0 */

undefined8 audio_codec_17(longlong param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 1;
  if (0 < param_2) {
    iVar1 = param_2;
  }
  *(int *)(param_1 + 0xbf4) = iVar1;
  fVar2 = (float)iVar1 * DAT_180b26c00 * *(float *)(param_1 + 0xbd4);
  if (DAT_180b26924 <= fVar2) {
    *(int *)(param_1 + 0x854) = (int)((float)*(int *)(*(longlong *)(param_1 + 8) + 0x10) / fVar2);
  }
  return 0;
}




/*
 * audio_codec_18
 * Purpose: Allocate a music channel for playback.
 * Notes: Finds or creates a channel for a new music voice.
 */
/* audio_codec_18 @ 0x1808e99e0 */

undefined8 audio_codec_18(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  char *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  if (0 < *(int *)(param_1 + 0x5d0)) {
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x5d8) + 0x1c);
    uVar5 = uVar3;
    do {
      if (*pcVar2 == '\0') {
        plVar4 = (longlong *)((longlong)(int)uVar5 * 200 + *(longlong *)(param_1 + 0x5d8));
        *(undefined1 *)((longlong)plVar4 + 0x1c) = 1;
        lVar1 = *(longlong *)(param_2 + 8);
        plVar4[1] = param_2 + 8;
        *plVar4 = lVar1;
        *(longlong **)(lVar1 + 8) = plVar4;
        *(longlong **)plVar4[1] = plVar4;
        *(undefined1 *)((longlong)plVar4 + 0x3b) = 0;
        *(undefined8 *)((longlong)plVar4 + 100) = 0;
        *(undefined4 *)(plVar4 + 0xe) = 0x40;
        *(undefined4 *)((longlong)plVar4 + 0x6c) = 0x400000;
        *(undefined4 *)((longlong)plVar4 + 0x74) = 0;
        *(undefined1 *)(plVar4 + 0xf) = 0;
        *(undefined8 *)((longlong)plVar4 + 0x7c) = 0;
        *(undefined4 *)(plVar4 + 0x11) = 0x80;
        *(undefined4 *)((longlong)plVar4 + 0x84) = 0x800000;
        *(undefined4 *)((longlong)plVar4 + 0x8c) = 0;
        *(undefined1 *)(plVar4 + 0x12) = 0;
        *(undefined8 *)((longlong)plVar4 + 0x94) = 0;
        *(undefined8 *)((longlong)plVar4 + 0x9c) = 0;
        *(undefined4 *)((longlong)plVar4 + 0xa4) = 0;
        *(undefined1 *)(plVar4 + 0x15) = 0;
        *(undefined4 *)(plVar4 + 0x16) = 0x400;
        if (param_4 != (undefined8 *)0x0) {
          *param_4 = plVar4;
        }
        return 0;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 200;
    } while ((longlong)uVar3 < (longlong)*(int *)(param_1 + 0x5d0));
  }
  return 0x1c;
}




/*
 * audio_codec_19
 * Purpose: Flush music system buffers.
 * Notes: Stops playback, clears channel buffers. Called by audio_codec_15.
 */
/* audio_codec_19 @ 0x1808e9ae0 */

undefined8 audio_codec_19(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  char local_res8 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    FUN_18081cd10(lVar1,1);
  }
  iVar5 = 0;
  *(undefined2 *)(param_1 + 0xbe8) = 0x100;
  if (0 < *(int *)(param_1 + 0x3c8)) {
    plVar7 = (longlong *)(param_1 + 0x3d0);
    do {
      lVar2 = *plVar7;
      if ((lVar2 != 0) && (plVar6 = (longlong *)(lVar2 + 8), *plVar6 != 0)) {
        while ((plVar3 = (longlong *)*plVar6, plVar3 != plVar6 ||
               (*(longlong **)(lVar2 + 0x10) != plVar6))) {
          plVar4 = (longlong *)plVar3[4];
          if (plVar4 != (longlong *)0x0) {
            if (*(longlong *)(param_1 + 0x5f0) != 0) {
              (**(code **)(*plVar4 + 0x118))
                        (plVar4,*(undefined8 *)
                                 (*(longlong *)(param_1 + 0x5f0) + (longlong)(int)plVar4[0x3a] * 8))
              ;
            }
            if (plVar3[4] != 0) {
              FUN_1808318a0(plVar3[4],0x80);
            }
          }
          plVar4 = (longlong *)plVar3[4];
          local_res8[0] = '\0';
          if ((plVar4 == (longlong *)0x0) ||
             ((**(code **)(*plVar4 + 0xa8))(plVar4,local_res8), local_res8[0] == '\0')) {
            if (plVar3[4] != 0) {
              FUN_1808318a0(plVar3[4],0x80);
              if (*(longlong *)(plVar3[6] + 0x5f0) != 0) {
                plVar4 = (longlong *)plVar3[4];
                (**(code **)(*plVar4 + 0x118))
                          (plVar4,*(undefined8 *)
                                   (*(longlong *)(plVar3[6] + 0x5f0) +
                                   (longlong)(int)plVar4[0x3a] * 8));
              }
            }
            *(undefined1 *)((longlong)plVar3 + 0x3c) = 0;
            *(longlong *)plVar3[1] = *plVar3;
            *(longlong *)(*plVar3 + 8) = plVar3[1];
            plVar3[1] = (longlong)plVar3;
            *plVar3 = (longlong)plVar3;
            *(undefined1 *)((longlong)plVar3 + 0x1c) = 0;
          }
        }
      }
      iVar5 = iVar5 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x3c8));
  }
  if ((lVar1 != 0) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,1);
  }
  return 0;
}




/*
 * audio_codec_20
 * Purpose: Huffman decode for audio spectrum coefficients.
 * Notes: Decodes Huffman-coded spectral data. Calls audio_codec_05.
 *        Called by audio_codec_21 and audio_codec_22. Uses security cookie.
 */
/* audio_codec_20 @ 0x1808e9c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 audio_codec_20(longlong param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  undefined1 auStack_178 [32];
  int local_158;
  undefined4 *local_150;
  int local_148 [64];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  lVar4 = *(longlong *)(param_1 + 0x178);
  iVar2 = *(int *)(lVar4 + 0x4858);
  iVar8 = *(int *)(lVar4 + 0x4850) + -1;
  psVar12 = *(short **)(lVar4 + 0x4848);
  bVar5 = (byte)iVar8 & 0x1f;
  iVar11 = iVar2 << bVar5;
  if (iVar8 == 0) {
    piVar10 = param_2;
    iVar8 = iVar2;
    local_150 = param_3;
    if (iVar2 != 0) {
      do {
        sVar1 = *psVar12;
        cVar6 = audio_codec_38(param_1,(int)sVar1);
        param_3 = local_150;
        *piVar10 = (int)cVar6;
        psVar12 = psVar12 + (longlong)(1 << ((byte)sVar1 & 0x1f)) * 2;
        iVar8 = iVar8 + -1;
        piVar10 = piVar10 + 1;
      } while (iVar8 != 0);
      piVar9 = local_148;
      piVar10 = param_2;
      iVar8 = iVar2;
      do {
        iVar3 = *piVar10;
        piVar10 = piVar10 + 1;
        if (iVar3 != 0) {
          cVar6 = audio_codec_39(param_1,2);
          *piVar9 = (int)cVar6;
          piVar9 = piVar9 + 1;
        }
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else {
    iVar8 = *(int *)(lVar4 + 0x4854);
    local_158 = iVar8;
    piVar10 = param_2;
    for (; local_150 = param_3, iVar8 != 0; iVar8 = iVar8 + -1) {
      sVar1 = *psVar12;
      cVar6 = audio_codec_38(param_1,(int)sVar1);
      *piVar10 = (int)cVar6;
      cVar6 = audio_codec_38(param_1,(int)sVar1);
      piVar10[1] = (int)cVar6;
      piVar10 = piVar10 + 2;
      psVar12 = psVar12 + (longlong)(1 << ((byte)sVar1 & 0x1f)) * 2;
      param_3 = local_150;
    }
    for (iVar8 = iVar2 - local_158; iVar8 != 0; iVar8 = iVar8 + -1) {
      sVar1 = *psVar12;
      cVar6 = audio_codec_38(param_1,(int)sVar1);
      *piVar10 = (int)cVar6;
      piVar10[1] = (int)cVar6;
      piVar10 = piVar10 + 2;
      if (sVar1 < 0) {
        return 0xd;
      }
      psVar12 = psVar12 + (longlong)(1 << ((byte)sVar1 & 0x1f)) * 2;
    }
    piVar10 = local_148;
    piVar9 = param_2;
    iVar8 = iVar11;
    if (iVar2 << bVar5 != 0) {
      do {
        if (*piVar9 != 0) {
          cVar6 = audio_codec_39(param_1,2);
          *piVar10 = (int)cVar6;
          piVar10 = piVar10 + 1;
        }
        iVar8 = iVar8 + -1;
        piVar9 = piVar9 + 1;
      } while (iVar8 != 0);
      piVar10 = local_148;
      goto LAB_1808e9e70;
    }
  }
  piVar10 = local_148;
  if (iVar2 << bVar5 == 0) {
    return 0;
  }
LAB_1808e9e70:
  do {
    iVar2 = *param_2;
    param_2 = param_2 + 1;
    if (iVar2 != 0) {
      iVar2 = *piVar10;
      piVar10 = piVar10 + 1;
      if (iVar2 == 0) {
        uVar7 = audio_codec_39(param_1,6);
        *param_3 = uVar7;
        uVar7 = audio_codec_39(param_1,6);
LAB_1808e9edc:
        param_3[1] = uVar7;
        uVar7 = audio_codec_39(param_1,6);
      }
      else {
        if (iVar2 == 1) {
          uVar7 = audio_codec_39(param_1,6);
          *param_3 = uVar7;
          goto LAB_1808e9edc;
        }
        if (iVar2 == 2) {
          uVar7 = audio_codec_39(param_1,6);
          *param_3 = uVar7;
          param_3[1] = uVar7;
        }
        else {
          uVar7 = audio_codec_39(param_1,6);
          *param_3 = uVar7;
          uVar7 = audio_codec_39(param_1,6);
          param_3[1] = uVar7;
        }
      }
      param_3[2] = uVar7;
      param_3 = param_3 + 3;
    }
    iVar11 = iVar11 + -1;
    if (iVar11 == 0) {
      return 0;
    }
  } while( true );
}




/*
 * audio_codec_21
 * Purpose: Decode audio spectrum data from bitstream.
 * Notes: Calls audio_codec_20 (Huffman decode) for coefficient extraction.
 *        Multi-line signature (return type on separate line).
 */
/* audio_codec_21 @ 0x1808e9f30 */

undefined8
audio_codec_21(longlong param_1,int *param_2,longlong param_3,longlong param_4,int param_5)

{
  int *piVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  float *pfVar14;
  byte *pbVar15;
  longlong lVar16;
  longlong lVar17;
  undefined2 *puVar18;
  int iVar19;
  longlong lVar20;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  longlong local_a8 [3];
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined *local_60;
  
  lVar9 = *(longlong *)(param_1 + 0x178);
  lVar16 = (longlong)*(int *)(lVar9 + 0x4854);
  iVar5 = *(int *)(lVar9 + 0x4858);
  puVar18 = *(undefined2 **)(lVar9 + 0x4848);
  lVar9 = (longlong)*(int *)(lVar9 + 0x4850);
  if (0 < lVar16) {
    pfVar11 = (float *)(param_3 + 0x80);
    lVar17 = lVar16;
    do {
      uVar2 = *puVar18;
      pfVar14 = pfVar11;
      lVar20 = lVar9;
      if (0 < lVar9) {
        do {
          iVar6 = *param_2;
          param_2 = param_2 + 1;
          if (iVar6 == 0) {
            *pfVar14 = 0.0;
            fVar22 = 0.0;
            pfVar14[-0x20] = 0.0;
          }
          else {
            sVar3 = puVar18[(longlong)iVar6 * 2 + 1];
            sVar4 = puVar18[(longlong)iVar6 * 2];
            uVar21 = (ulonglong)sVar4;
            if (sVar3 < 0) {
              fVar22 = *(float *)(&DAT_180d43220 +
                                 (uVar21 * 0x40 +
                                 (longlong)*(int *)(param_4 + (longlong)param_5 * 4)) * 4);
              iVar6 = audio_codec_38(param_1,uVar21 & 0xffffffff);
              iVar7 = (int)sVar3;
              pfVar14[-0x20] = (float)(iVar6 + iVar7) * fVar22;
              iVar6 = audio_codec_38(param_1,(int)sVar4);
              *pfVar14 = (float)(iVar6 + iVar7) * fVar22;
              iVar6 = audio_codec_38(param_1,uVar21 & 0xffffffff);
              param_4 = param_4 + 0xc;
              fVar22 = (float)(iVar6 + iVar7) * fVar22;
            }
            else {
              uVar13 = (ulonglong)*(uint *)(param_4 + (longlong)param_5 * 4);
              local_90 = &DAT_180d42440;
              local_a8[2] = 0;
              local_88 = 0;
              local_68 = 0;
              local_80 = &DAT_180d424a0;
              local_a8[0] = 0;
              local_a8[1] = 0;
              local_78 = 0;
              uStack_70 = 0;
              local_60 = &DAT_180d42620;
              uVar8 = audio_codec_38(param_1,uVar21 & 0xffffffff);
              param_4 = param_4 + 0xc;
              pbVar15 = (byte *)((ulonglong)uVar8 * 3 + local_a8[sVar3]);
              pfVar14[-0x20] =
                   *(float *)(&DAT_180d43220 + ((ulonglong)*pbVar15 * 0x40 + uVar13) * 4);
              *pfVar14 = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[1] * 0x40 + uVar13) * 4);
              fVar22 = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[2] * 0x40 + uVar13) * 4);
            }
          }
          pfVar14[0x20] = fVar22;
          lVar20 = lVar20 + -1;
          pfVar14 = pfVar14 + 0x80;
        } while (lVar20 != 0);
      }
      pfVar11 = pfVar11 + 1;
      lVar17 = lVar17 + -1;
      puVar18 = puVar18 + (longlong)(1 << ((byte)uVar2 & 0x1f)) * 2;
    } while (lVar17 != 0);
  }
  if (lVar16 < iVar5) {
    lVar17 = (longlong)param_5;
    pfVar11 = (float *)(param_3 + (lVar16 + 0xa0) * 4);
    lVar16 = iVar5 - lVar16;
    do {
      uVar2 = *puVar18;
      iVar6 = param_2[1];
      if (iVar6 == 0) {
        pfVar11[0x20] = 0.0;
        *pfVar11 = 0.0;
        pfVar11[-0x20] = 0.0;
        pfVar11[-0x60] = 0.0;
        pfVar11[-0x80] = 0.0;
        pfVar11[-0xa0] = 0.0;
      }
      else {
        sVar3 = puVar18[(longlong)iVar6 * 2 + 1];
        sVar4 = puVar18[(longlong)iVar6 * 2];
        iVar6 = (int)sVar4;
        if (sVar3 < 0) {
          fVar22 = *(float *)(&DAT_180d43220 +
                             ((longlong)*(int *)(param_4 + 0xc + lVar17 * 4) +
                             (longlong)sVar4 * 0x40) * 4);
          iVar7 = audio_codec_38(param_1,(int)sVar4);
          iVar19 = (int)sVar3;
          pfVar11[-0xa0] = (float)(iVar7 + iVar19);
          pfVar11[-0x20] = (float)(iVar7 + iVar19) * fVar22;
          iVar7 = audio_codec_38(param_1,iVar6);
          pfVar11[-0x80] = (float)(iVar7 + iVar19);
          *pfVar11 = (float)(iVar7 + iVar19) * fVar22;
          iVar6 = audio_codec_38(param_1,iVar6);
          fVar23 = (float)(iVar6 + iVar19);
          pfVar11[-0x60] = fVar23;
          pfVar11[0x20] = fVar23 * fVar22;
          piVar1 = (int *)(param_4 + lVar17 * 4);
          param_4 = param_4 + 0x18;
          fVar22 = *(float *)(&DAT_180d43220 + ((longlong)*piVar1 + (longlong)sVar4 * 0x40) * 4);
          pfVar11[-0xa0] = fVar22 * pfVar11[-0xa0];
          pfVar11[-0x60] = fVar23 * fVar22;
          pfVar11[-0x80] = fVar22 * pfVar11[-0x80];
        }
        else {
          uVar13 = (ulonglong)*(uint *)(param_4 + 0xc + lVar17 * 4);
          local_90 = &DAT_180d42440;
          local_a8[2] = 0;
          local_80 = &DAT_180d424a0;
          local_88 = 0;
          local_68 = 0;
          uVar21 = (ulonglong)*(uint *)(param_4 + lVar17 * 4);
          local_60 = &DAT_180d42620;
          local_a8[0] = 0;
          local_a8[1] = 0;
          local_78 = 0;
          uStack_70 = 0;
          uVar8 = audio_codec_38(param_1,iVar6);
          param_4 = param_4 + 0x18;
          pbVar15 = (byte *)((ulonglong)uVar8 * 3 + local_a8[sVar3]);
          pfVar11[-0xa0] = *(float *)(&DAT_180d43220 + ((ulonglong)*pbVar15 * 0x40 + uVar21) * 4);
          pfVar11[-0x20] = *(float *)(&DAT_180d43220 + ((ulonglong)*pbVar15 * 0x40 + uVar13) * 4);
          pfVar11[-0x80] = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[1] * 0x40 + uVar21) * 4);
          *pfVar11 = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[1] * 0x40 + uVar13) * 4);
          pfVar11[-0x60] = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[2] * 0x40 + uVar21) * 4);
          pfVar11[0x20] = *(float *)(&DAT_180d43220 + ((ulonglong)pbVar15[2] * 0x40 + uVar13) * 4);
        }
      }
      pfVar11 = pfVar11 + 1;
      puVar18 = puVar18 + (longlong)(1 << ((byte)uVar2 & 0x1f)) * 2;
      lVar16 = lVar16 + -1;
      param_2 = param_2 + 2;
    } while (lVar16 != 0);
  }
  if ((longlong)iVar5 < 0x20) {
    puVar12 = (undefined4 *)(param_3 + 0x80 + (longlong)iVar5 * 4);
    lVar16 = 0x20 - (longlong)iVar5;
    do {
      puVar10 = puVar12;
      lVar17 = lVar9;
      if (0 < lVar9) {
        do {
          puVar10[0x20] = 0;
          *puVar10 = 0;
          puVar10[-0x20] = 0;
          lVar17 = lVar17 + -1;
          puVar10 = puVar10 + 0x80;
        } while (lVar17 != 0);
      }
      puVar12 = puVar12 + 1;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  return 0;
}




/*
 * audio_codec_22
 * Purpose: Decode audio block data from bitstream.
 * Notes: Calls audio_codec_05 (bit reader). Uses security cookie.
 *        Called by audio_codec_26 (frame decode v1).
 */
/* audio_codec_22 @ 0x1808ea540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 audio_codec_22(longlong param_1,longlong param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auStack_868 [32];
  uint local_848;
  undefined1 local_838 [256];
  undefined1 local_738 [128];
  undefined1 local_6b8 [128];
  undefined1 local_638 [768];
  undefined1 local_338 [768];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_868;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x4850);
  uVar3 = audio_codec_20(param_1,local_838,local_338);
  if ((int)uVar3 == 0) {
    uVar4 = 0;
    *param_3 = 0;
    do {
      local_848 = uVar4 >> 2;
      audio_codec_21(param_1,local_838,local_738,local_338);
      iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
      local_848 = iVar1;
      if (2 < iVar2) {
        local_848 = iVar2;
      }
      audio_codec_40(param_1,param_2,local_738,iVar1);
      if (param_2 != 0) {
        param_2 = param_2 + (longlong)(*(int *)(*(longlong *)(param_1 + 8) + 0xc) << 5) * 2;
      }
      *param_3 = *param_3 + 0x20;
      iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
      local_848 = iVar1;
      if (2 < iVar2) {
        local_848 = iVar2;
      }
      audio_codec_40(param_1,param_2,local_6b8,iVar1);
      if (param_2 != 0) {
        param_2 = param_2 + (longlong)(*(int *)(*(longlong *)(param_1 + 8) + 0xc) << 5) * 2;
      }
      *param_3 = *param_3 + 0x20;
      iVar2 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
      local_848 = iVar1;
      if (2 < iVar2) {
        local_848 = iVar2;
      }
      audio_codec_40(param_1,param_2,local_638,iVar1);
      if (param_2 != 0) {
        param_2 = param_2 + (longlong)(*(int *)(*(longlong *)(param_1 + 8) + 0xc) << 5) * 2;
      }
      *param_3 = *param_3 + 0x20;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0xc);
    uVar3 = 0;
  }
  return uVar3;
}




/*
 * audio_codec_23
 * Purpose: Initialize audio codec global state.
 * Notes: WARNING: Globals starting with '_' overlap smaller symbols.
 *        Called by audio_codec_26 (frame decode v1).
 */
/* audio_codec_23 @ 0x1808ea6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 audio_codec_23(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined *local_1b0 [4];
  undefined *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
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
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  lVar1 = *(longlong *)(param_1 + 0x178);
  local_178 = _DAT_180a619c0;
  uStack_170 = _UNK_180a619c8;
  local_f8 = _DAT_180a619c0;
  uStack_f0 = _UNK_180a619c8;
  local_1b0[0] = &DAT_180cf25c0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_1b0[1] = &DAT_180cf2a40;
  local_78 = _DAT_180a619e0;
  uStack_70 = _UNK_180a619e8;
  local_1b0[2] = &DAT_180cf2ef0;
  local_188 = _DAT_180a619f0;
  uStack_180 = _UNK_180a619f8;
  local_108 = _DAT_180a619f0;
  uStack_100 = _UNK_180a619f8;
  local_48 = _DAT_180a619d0;
  uStack_40 = _UNK_180a619d8;
  local_1b0[3] = &DAT_180cf3030;
  local_d8 = 0;
  uStack_d0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_190 = &DAT_180cf31f0;
  local_1c8 = _DAT_180a61a10;
  uStack_1c0 = _UNK_180a61a18;
  local_1b8 = 0x1e;
  local_168 = _DAT_180b27940;
  uStack_160 = _UNK_180b27948;
  local_158 = _DAT_180a619a0;
  uStack_150 = _UNK_180a619a8;
  local_148 = _DAT_180a3d9b0;
  uStack_140 = _UNK_180a3d9b8;
  local_138 = _DAT_180b27940;
  uStack_130 = _UNK_180b27948;
  local_128 = _DAT_180b27950;
  uStack_120 = _UNK_180b27958;
  local_118 = _DAT_180a619a0;
  uStack_110 = _UNK_180a619a8;
  local_c8 = _DAT_180a3d9b0;
  uStack_c0 = _UNK_180a3d9b8;
  local_88 = _DAT_180a61a00;
  uStack_80 = _UNK_180a61a08;
  local_68 = _DAT_180b27940;
  uStack_60 = _UNK_180b27948;
  local_58 = _DAT_180a619a0;
  uStack_50 = _UNK_180a619a8;
  local_38 = _DAT_180b27940;
  uStack_30 = _UNK_180b27948;
  local_28 = _DAT_180b27950;
  uStack_20 = _UNK_180b27958;
  local_18 = _DAT_180a619a0;
  uStack_10 = _UNK_180a619a8;
  if (*(int *)(lVar1 + 0x485c) == 0) {
    iVar2 = *(int *)((longlong)&local_188 +
                    (((longlong)(2 - *(int *)(lVar1 + 0x4850)) +
                     (longlong)*(int *)(lVar1 + 0x4874) * 2) * 0x10 +
                    (longlong)*(int *)(lVar1 + 0x4870)) * 4);
  }
  else {
    iVar2 = 4;
  }
  *(undefined **)(lVar1 + 0x4848) = local_1b0[iVar2];
  *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x4858) =
       *(undefined4 *)((longlong)&local_1c8 + (longlong)iVar2 * 4);
  return 0;
}




/*
 * audio_codec_24
 * Purpose: Initialize audio codec windowing tables.
 * Notes: WARNING: Globals starting with '_' overlap smaller symbols.
 *        Generates sine window coefficients for IMDCT.
 */
/* audio_codec_24 @ 0x1808ea870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 audio_codec_24(void)

{
  undefined1 *puVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  float _X;
  undefined1 *puVar6;
  ulonglong uVar7;
  float *pfVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined2 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 extraout_XMM0_Qb;
  undefined2 local_158;
  undefined1 local_156;
  undefined4 local_155;
  undefined4 local_151;
  undefined2 local_14d;
  undefined1 local_14b;
  undefined4 local_14a;
  undefined4 local_146;
  undefined4 local_142;
  undefined1 local_13e;
  int local_138 [4];
  undefined *local_128 [4];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  
  puVar14 = &local_158;
  local_155 = 0;
  uVar16 = 0;
  local_14a = 0;
  local_108 = _DAT_180a61a50;
  uStack_100 = _UNK_180a61a58;
  local_128[0] = &DAT_180d42440;
  local_f8 = _DAT_180a61a40;
  uStack_f0 = _UNK_180a61a48;
  local_128[1] = &DAT_180d424a0;
  local_e8 = _DAT_180a61a30;
  uStack_e0 = _UNK_180a61a38;
  local_d8 = _DAT_180a61a20;
  uStack_d0 = _UNK_180a61a28;
  local_128[2] = &DAT_180d42620;
  local_c8 = _DAT_180a61a70;
  uStack_c0 = _UNK_180a61a78;
  local_b8 = _DAT_180a61a80;
  uStack_b0 = _UNK_180a61a88;
  local_a8 = 0x3e638e39;
  local_a4 = 0x3ee38e39;
  local_a0 = 0x3f638e39;
  local_158 = 1;
  local_156 = 2;
  local_151 = 0x12110000;
  local_14d = 0x1300;
  local_14b = 0x14;
  local_146 = 0x17160115;
  local_142 = 0x2191800;
  local_13e = 0x1a;
  local_138[0] = 3;
  local_138[1] = 5;
  local_138[2] = 9;
  uVar10 = uVar16;
  do {
    lVar13 = (longlong)local_138[uVar10];
    puVar6 = local_128[uVar10];
    uVar12 = uVar16;
    if (0 < lVar13) {
      do {
        uVar3 = *(undefined1 *)((longlong)puVar14 + uVar12);
        uVar15 = uVar16;
        do {
          uVar4 = *(undefined1 *)((longlong)puVar14 + uVar15);
          uVar7 = uVar16;
          do {
            puVar1 = (undefined1 *)((longlong)puVar14 + uVar7);
            uVar7 = uVar7 + 1;
            *puVar6 = *puVar1;
            puVar6[1] = uVar4;
            puVar6[2] = uVar3;
            puVar6 = puVar6 + 3;
          } while ((longlong)uVar7 < lVar13);
          uVar15 = uVar15 + 1;
        } while ((longlong)uVar15 < lVar13);
        uVar12 = uVar12 + 1;
      } while ((longlong)uVar12 < lVar13);
    }
    _X = DAT_180b2704c;
    fVar5 = DAT_180b26bb0;
    uVar10 = uVar10 + 1;
    puVar14 = (undefined2 *)((longlong)puVar14 + 9);
  } while ((longlong)uVar10 < 3);
  pfVar17 = (float *)&local_108;
  pfVar18 = (float *)&DAT_180d43220;
  lVar13 = 0x1b;
  do {
    fVar2 = *pfVar17;
    pfVar8 = pfVar18;
    uVar10 = uVar16;
    do {
      uVar20 = thunk_FUN_1809deb40();
      uVar9 = (int)uVar10 + 4;
      uVar10 = (ulonglong)uVar9;
      *pfVar8 = (float)uVar20 * fVar2;
      pfVar8[1] = (float)((ulonglong)uVar20 >> 0x20) * fVar2;
      pfVar8[2] = (float)extraout_XMM0_Qb * fVar2;
      pfVar8[3] = (float)((ulonglong)extraout_XMM0_Qb >> 0x20) * fVar2;
      pfVar8 = pfVar8 + 4;
    } while ((int)uVar9 < 0x3c);
    if ((int)uVar9 < 0x3f) {
      iVar11 = 3 - uVar9;
      uVar10 = (ulonglong)(0x3f - uVar9);
      do {
        fVar19 = powf(_X,(float)iVar11 * fVar5);
        iVar11 = iVar11 + -1;
        *pfVar8 = fVar19 * fVar2;
        pfVar8 = pfVar8 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    pfVar18 = pfVar18 + 0x40;
    *pfVar8 = 0.0;
    pfVar17 = pfVar17 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  return 0;
}




/*
 * audio_codec_25
 * Purpose: IMDCT (Inverse Modified Discrete Cosine Transform) for audio.
 * Notes: WARNING: Globals starting with '_' overlap smaller symbols.
 *        Transforms frequency-domain coefficients to time-domain.
 *        Called by audio_codec_26 (frame decode v1) and audio_codec_27 (frame decode v2).
 */
/* audio_codec_25 @ 0x1808eab50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 audio_codec_25(undefined8 param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  
  if (*(int *)(param_3 + 0x10) == 2) {
    if (*(int *)(param_3 + 0x14) == 0) {
      return 0xd;
    }
    pfVar2 = (float *)(param_2 + 0x48);
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(param_3 + 0x40) + -1;
    if (iVar3 < 0) {
      return 0xd;
    }
    pfVar2 = (float *)(param_2 + 0x48);
    if (iVar3 == 0) {
      return 0;
    }
  }
  do {
    fVar1 = pfVar2[-1];
    pfVar2[-1] = fVar1 * _DAT_180d4cd80 - *pfVar2 * _DAT_180d4cd60;
    *pfVar2 = *pfVar2 * _DAT_180d4cd80 + fVar1 * _DAT_180d4cd60;
    fVar1 = pfVar2[-2];
    pfVar2[-2] = fVar1 * _DAT_180d4cd84 - pfVar2[1] * _DAT_180d4cd64;
    pfVar2[1] = pfVar2[1] * _DAT_180d4cd84 + fVar1 * _DAT_180d4cd64;
    fVar1 = pfVar2[-3];
    pfVar2[-3] = fVar1 * _DAT_180d4cd88 - pfVar2[2] * _DAT_180d4cd68;
    pfVar2[2] = pfVar2[2] * _DAT_180d4cd88 + fVar1 * _DAT_180d4cd68;
    fVar1 = pfVar2[-4];
    pfVar2[-4] = fVar1 * _DAT_180d4cd8c - pfVar2[3] * _DAT_180d4cd6c;
    pfVar2[3] = pfVar2[3] * _DAT_180d4cd8c + fVar1 * _DAT_180d4cd6c;
    fVar1 = pfVar2[-5];
    pfVar2[-5] = fVar1 * _DAT_180d4cd90 - pfVar2[4] * _DAT_180d4cd70;
    pfVar2[4] = pfVar2[4] * _DAT_180d4cd90 + fVar1 * _DAT_180d4cd70;
    fVar1 = pfVar2[-6];
    pfVar2[-6] = fVar1 * _DAT_180d4cd94 - pfVar2[5] * _DAT_180d4cd74;
    pfVar2[5] = pfVar2[5] * _DAT_180d4cd94 + fVar1 * _DAT_180d4cd74;
    fVar1 = pfVar2[-7];
    pfVar2[-7] = fVar1 * _DAT_180d4cd98 - pfVar2[6] * _DAT_180d4cd78;
    pfVar2[6] = pfVar2[6] * _DAT_180d4cd98 + fVar1 * _DAT_180d4cd78;
    fVar1 = pfVar2[-8];
    pfVar2[-8] = fVar1 * _DAT_180d4cd9c - pfVar2[7] * _DAT_180d4cd7c;
    pfVar2[7] = pfVar2[7] * _DAT_180d4cd9c + fVar1 * _DAT_180d4cd7c;
    pfVar2 = pfVar2 + 0x12;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}




/*
 * audio_codec_26
 * Purpose: Decode audio frame (version 1) - main decoder path.
 * Notes: Calls audio_codec_22 (block decode), audio_codec_25 (IMDCT),
 *        audio_codec_28 (coefficient decode), audio_codec_29 (scale),
 *        audio_codec_30 (spectrum scale). Uses security cookie.
 */
/* audio_codec_26 @ 0x1808eadb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
audio_codec_26(longlong param_1,float *param_2,int *param_3,longlong param_4,int param_5,int param_6)

{
  uint *puVar1;
  longlong *plVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  undefined8 uVar17;
  uint uVar18;
  int *piVar19;
  float *pfVar20;
  short *psVar21;
  ushort *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  ulonglong uVar27;
  uint uVar28;
  ulonglong uVar29;
  int *piVar30;
  longlong lVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  float fVar34;
  float fVar35;
  undefined1 auStack_e8 [32];
  int local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  int local_b8;
  longlong local_b0;
  int *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  longlong local_90;
  float *local_80;
  int local_78;
  uint *local_70;
  uint local_68 [4];
  longlong local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  lVar31 = (longlong)param_5;
  local_c8 = *(int *)(param_4 + 4) - param_6;
  uVar16 = -*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) & 7;
  local_bc = *(int *)(param_4 + 0x50) + 1;
  local_78 = param_5;
  local_b0 = param_4;
  local_a8 = param_3;
  local_90 = param_1;
  local_80 = param_2;
  iVar11 = audio_codec_38(param_1,uVar16);
  lVar10 = local_90;
  uVar9 = DAT_180b28980;
  local_c8 = local_c8 - uVar16;
  uVar23 = iVar11 << (0x20U - (char)uVar16 & 0x1f);
  uVar12 = *(uint *)(local_b0 + 0x44);
  iVar11 = *(int *)(local_b0 + 0x48);
  local_68[0] = *(uint *)(local_b0 + 8);
  if (iVar11 < (int)uVar12) {
LAB_1808ebb96:
    uVar17 = 0xd;
  }
  else {
    uVar28 = 0;
    uVar32 = 0;
    local_b8 = (int)(0x120 - local_68[0]) >> 1;
    local_68[1] = uVar28;
    local_68[2] = uVar28;
    if ((int)uVar12 < (int)local_68[0]) {
      if (iVar11 < (int)local_68[0]) {
        local_68[2] = local_68[0] - iVar11;
        local_68[0] = uVar12;
        local_68[1] = iVar11 - uVar12;
      }
      else {
        local_68[1] = local_68[0] - uVar12;
        local_68[0] = uVar12;
      }
    }
    fVar35 = 0.0;
    if ((int)local_68[0] < 0) {
      local_68[0] = uVar28;
    }
    if ((int)local_68[1] < 0) {
      local_68[1] = uVar28;
    }
    if ((int)local_68[2] < 0) {
      local_68[2] = uVar28;
    }
    bVar14 = (byte)local_bc;
    if (*(int *)(local_b0 + 0x10) == 2) {
      uVar27 = 3;
      local_c4 = 3;
      local_a0 = (int *)((ulonglong)local_a0._4_4_ << 0x20);
      local_c0 = 0;
      if (*(int *)(local_b0 + 0x14) == 0) {
        local_70 = (uint *)(&DAT_180d51018)[lVar31 * 3];
        puVar26 = (uint *)(&DAT_180d50f38)[lVar31 * 3];
        local_48 = 0xffffffffffffffff;
        local_50 = 0xffffffffffffffff;
      }
      else {
        puVar26 = (uint *)(&DAT_180d50f30)[lVar31 * 3];
        local_70 = (uint *)(&DAT_180d51010)[lVar31 * 3];
        local_48 = 0xffffffff00000002;
        local_50 = 0x200000002;
      }
      local_58 = 0;
      uVar33 = uVar32;
      do {
        uVar29 = (ulonglong)*(uint *)(local_b0 + 0x18 + local_58 * 4);
        uVar12 = local_68[local_58];
        piVar30 = (int *)(&DAT_180cf5660 + uVar29 * 0x10);
        local_98 = (int *)CONCAT44(local_98._4_4_,uVar12);
        while (uVar12 != 0) {
          uVar12 = (uint)uVar33;
          if (uVar12 == 0) {
            puVar1 = puVar26 + 1;
            local_a8 = param_3 + 1;
            local_c4 = puVar26[2];
            uVar27 = (ulonglong)(int)local_c4;
            local_c0 = puVar26[3];
            uVar12 = *puVar26;
            puVar26 = puVar26 + 4;
            param_2 = local_80 + (int)*puVar1;
            local_a0._4_4_ = (uint)((ulonglong)local_a0 >> 0x20);
            if (local_c4 == 3) {
              lVar31 = *(longlong *)(local_b0 + 0x70);
              uVar32 = 1;
              local_a0 = (int *)CONCAT44(local_a0._4_4_,1);
            }
            else {
              uVar32 = 3;
              local_a0 = (int *)CONCAT44(local_a0._4_4_,3);
              lVar31 = *(longlong *)(local_b0 + 0x58 + uVar27 * 8);
            }
            fVar35 = *(float *)(lVar31 + (longlong)(*param_3 << (bVar14 & 0x1f)) * 4);
          }
          psVar21 = (short *)(&PTR_DAT_180cf5668)[uVar29 * 2];
          if ((int)uVar16 < 0x18) {
            iVar11 = 0x18 - uVar16;
            uVar28 = (0x17 - uVar16 >> 3) + 1;
            uVar27 = (ulonglong)uVar28;
            local_c8 = local_c8 + uVar28 * -8;
            uVar16 = uVar16 + uVar28 * 8;
            do {
              pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
              bVar3 = *pbVar8;
              *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
              bVar15 = (byte)iVar11;
              iVar11 = iVar11 + -8;
              uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
              uVar27 = uVar27 - 1;
            } while (uVar27 != 0);
            uVar27 = (ulonglong)local_c4;
          }
          sVar4 = *psVar21;
          while (uVar28 = (uint)sVar4, sVar4 < 0) {
            psVar21 = psVar21 + 1;
            if ((int)uVar23 < 0) {
              psVar21 = psVar21 + -(longlong)(int)uVar28;
            }
            uVar16 = uVar16 - 1;
            uVar23 = uVar23 * 2;
            sVar4 = *psVar21;
          }
          uVar18 = uVar28 & 0xf;
          if (uVar28 >> 4 == 0xf) {
            if (*piVar30 == 0) {
LAB_1808eb14e:
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 + (ulonglong)(uVar28 >> 4) * 4);
              *(uint *)((longlong)&local_50 + (longlong)(int)uVar27 * 4) = local_c0;
              if ((int)uVar23 < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar16 = uVar16 - 1;
              uVar23 = uVar23 * 2;
            }
            else {
              *(uint *)((longlong)&local_50 + (longlong)(int)uVar27 * 4) = local_c0;
              if ((int)uVar16 < 0x18) {
                iVar11 = 0x18 - uVar16;
                uVar28 = (0x17 - uVar16 >> 3) + 1;
                uVar27 = (ulonglong)uVar28;
                local_c8 = local_c8 + uVar28 * -8;
                uVar16 = uVar16 + uVar28 * 8;
                do {
                  pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
                  bVar3 = *pbVar8;
                  *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
                  bVar15 = (byte)iVar11;
                  iVar11 = iVar11 + -8;
                  uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
                uVar27 = (ulonglong)local_c4;
              }
              bVar15 = (byte)*piVar30;
              uVar16 = uVar16 + (-1 - *piVar30);
              bVar3 = bVar15 & 0x1f;
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 +
                                          (longlong)(int)((uVar23 >> (0x20 - bVar15 & 0x1f)) + 0xf)
                                          * 4);
              if ((int)(uVar23 << bVar3) < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar23 = (uVar23 << bVar3) * 2;
            }
          }
          else {
            if (uVar28 >> 4 != 0) goto LAB_1808eb14e;
            fVar34 = 0.0;
          }
          *param_2 = fVar34;
          if (uVar18 == 0xf) {
            if (*piVar30 == 0) {
LAB_1808eb25d:
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 + (ulonglong)uVar18 * 4);
              *(uint *)((longlong)&local_50 + (longlong)(int)uVar27 * 4) = local_c0;
              if ((int)uVar23 < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar16 = uVar16 - 1;
              uVar23 = uVar23 * 2;
            }
            else {
              *(uint *)((longlong)&local_50 + (longlong)(int)uVar27 * 4) = local_c0;
              if ((int)uVar16 < 0x18) {
                iVar11 = 0x18 - uVar16;
                uVar28 = (0x17 - uVar16 >> 3) + 1;
                uVar27 = (ulonglong)uVar28;
                local_c8 = local_c8 + uVar28 * -8;
                uVar16 = uVar16 + uVar28 * 8;
                do {
                  pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
                  bVar3 = *pbVar8;
                  *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
                  bVar15 = (byte)iVar11;
                  iVar11 = iVar11 + -8;
                  uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
                  uVar27 = uVar27 - 1;
                } while (uVar27 != 0);
                uVar27 = (ulonglong)local_c4;
              }
              bVar15 = (byte)*piVar30;
              uVar16 = uVar16 + (-1 - *piVar30);
              bVar3 = bVar15 & 0x1f;
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 +
                                          (longlong)(int)((uVar23 >> (0x20 - bVar15 & 0x1f)) + 0xf)
                                          * 4);
              if ((int)(uVar23 << bVar3) < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar23 = (uVar23 << bVar3) * 2;
            }
          }
          else {
            if (uVar18 != 0) goto LAB_1808eb25d;
            fVar34 = 0.0;
          }
          uVar33 = (ulonglong)(uVar12 - 1);
          param_2[uVar32] = fVar34;
          param_2 = param_2 + (longlong)(int)local_a0 + uVar32;
          uVar12 = (int)local_98 - 1;
          local_98._4_4_ = (undefined4)((ulonglong)local_98 >> 0x20);
          local_98 = (int *)CONCAT44(local_98._4_4_,uVar12);
          param_3 = local_a8;
        }
        uVar12 = (uint)uVar27;
        local_58 = local_58 + 1;
        piVar30 = local_a0;
      } while (local_58 < 2);
      while( true ) {
        if ((local_b8 == 0) || (uVar12 = (uint)uVar27, (int)(uVar16 + local_c8) < 1))
        goto LAB_1808eb4a0;
        if (local_80 + 0x245 <= param_2) goto LAB_1808ebb96;
        puVar22 = (ushort *)(&PTR_DAT_180cf5868)[(ulonglong)*(uint *)(local_b0 + 0x54) * 2];
        if ((int)uVar16 < 0x18) {
          iVar11 = 0x18 - uVar16;
          uVar12 = (0x17 - uVar16 >> 3) + 1;
          uVar32 = (ulonglong)uVar12;
          local_c8 = local_c8 + uVar12 * -8;
          uVar16 = uVar16 + uVar12 * 8;
          do {
            pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
            bVar3 = *pbVar8;
            *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
            bVar15 = (byte)iVar11;
            iVar11 = iVar11 + -8;
            uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
            uVar32 = uVar32 - 1;
          } while (uVar32 != 0);
          uVar27 = (ulonglong)local_c4;
        }
        uVar12 = (uint)uVar27;
        uVar5 = *puVar22;
        while ((short)uVar5 < 0) {
          puVar22 = puVar22 + 1;
          if ((int)uVar23 < 0) {
            puVar22 = puVar22 + -(longlong)(short)uVar5;
          }
          uVar16 = uVar16 - 1;
          uVar23 = uVar23 * 2;
          uVar5 = *puVar22;
        }
        iVar11 = uVar16 + local_c8;
        if (iVar11 < 1) break;
        local_a0._0_4_ = (int)piVar30;
        uVar28 = 0;
        do {
          uVar12 = (uint)uVar33;
          if ((uVar28 & 1) == 0) {
            if (uVar12 == 0) {
              puVar1 = puVar26 + 2;
              uVar27 = (ulonglong)(int)*puVar1;
              uVar12 = *puVar26;
              param_2 = local_80 + (int)puVar26[1];
              local_c0 = puVar26[3];
              puVar26 = puVar26 + 4;
              if (*puVar1 == 3) {
                lVar31 = *(longlong *)(local_b0 + 0x70);
                local_a0._0_4_ = 1;
              }
              else {
                lVar31 = *(longlong *)(local_b0 + 0x58 + uVar27 * 8);
                local_a0._0_4_ = 3;
              }
              fVar35 = *(float *)(lVar31 + (longlong)(*local_a8 << (bVar14 & 0x1f)) * 4);
              local_a8 = local_a8 + 1;
            }
            uVar33 = (ulonglong)(uVar12 - 1);
          }
          uVar12 = (uint)uVar27;
          if (((uint)uVar5 & 8U >> ((byte)uVar28 & 0x1f)) == 0) {
            fVar34 = 0.0;
          }
          else {
            *(uint *)((longlong)&local_50 + (longlong)(int)uVar12 * 4) = local_c0;
            if (iVar11 < 1) break;
            fVar34 = fVar35;
            if ((int)uVar23 < 0) {
              fVar34 = (float)((uint)fVar35 ^ uVar9);
            }
            uVar16 = uVar16 - 1;
            iVar11 = iVar11 + -1;
            uVar23 = uVar23 * 2;
          }
          uVar28 = uVar28 + 1;
          *param_2 = fVar34;
          param_2 = param_2 + (int)local_a0;
        } while ((int)uVar28 < 4);
        local_b8 = local_b8 + -1;
        local_a0._4_4_ = (uint)((ulonglong)piVar30 >> 0x20);
        local_c4 = uVar12;
        piVar30 = local_a0;
      }
      uVar16 = -local_c8;
LAB_1808eb4a0:
      if ((int)uVar12 < 3) {
        while( true ) {
          uVar12 = (uint)uVar33;
          while (0 < (int)uVar12) {
            *param_2 = 0.0;
            uVar12 = (int)uVar33 - 1;
            uVar33 = (ulonglong)uVar12;
            param_2[3] = 0.0;
            param_2 = param_2 + 6;
          }
          if (local_70 <= puVar26) break;
          uVar33 = (ulonglong)*puVar26;
          param_2 = local_80 + (int)puVar26[1];
          if (puVar26[2] == 0) break;
          puVar26 = puVar26 + 4;
        }
      }
      local_50._4_4_ = (int)((ulonglong)local_50 >> 0x20);
      local_48._4_4_ = (int)((ulonglong)local_48 >> 0x20);
      *(int *)(local_b0 + 0x30) = (int)local_50 + 1;
      *(int *)(local_b0 + 0x34) = local_50._4_4_ + 1;
      if (local_50._4_4_ < (int)local_50) {
        local_50._4_4_ = (int)local_50;
      }
      *(int *)(local_b0 + 0x38) = (int)local_48 + 1;
      *(int *)(local_b0 + 0x3c) = local_48._4_4_ + 1;
      if ((int)local_48 < local_50._4_4_) {
        local_48._0_4_ = local_50._4_4_;
      }
      local_a0 = piVar30;
      if ((int)local_48 == -1) {
        uVar13 = (&DAT_180d4d870)[(longlong)local_78 * 0x17 + (longlong)(local_48._4_4_ + 1)];
      }
      else {
        uVar13 = (&DAT_180d4dbb4)[(longlong)local_78 * 0xe + (longlong)(int)local_48];
      }
    }
    else {
      piVar30 = (int *)&DAT_180d51ef0;
      if (*(int *)(local_b0 + 0x4c) != 0) {
        piVar30 = &DAT_180cf5880;
      }
      local_c4 = 0xffffffff;
      piVar19 = (int *)(&DAT_180d50f40)[lVar31 * 3];
      local_70 = (uint *)0x0;
      local_98 = piVar30;
      do {
        uVar27 = (ulonglong)*(uint *)(local_b0 + 0x18 + (longlong)local_70 * 4);
        local_a0 = (int *)(&DAT_180cf5660 + uVar27 * 0x10);
        for (uVar12 = local_68[(longlong)local_70]; uVar12 != 0; uVar12 = uVar12 - 1) {
          iVar11 = (int)uVar32;
          if (iVar11 == 0) {
            uVar28 = piVar19[1];
            iVar11 = *piVar19;
            piVar19 = piVar19 + 2;
            if (uVar28 == 0x15) {
              fVar35 = 0.0;
            }
            else {
              iVar24 = *local_a8;
              local_98 = piVar30 + 1;
              local_a8 = local_a8 + 1;
              fVar35 = *(float *)(*(longlong *)(local_b0 + 0x70) +
                                 (longlong)(iVar24 + *piVar30 << (bVar14 & 0x1f)) * 4);
            }
          }
          psVar21 = (short *)(&PTR_DAT_180cf5668)[uVar27 * 2];
          if ((int)uVar16 < 0x18) {
            iVar24 = 0x18 - uVar16;
            uVar18 = (0x17 - uVar16 >> 3) + 1;
            uVar32 = (ulonglong)uVar18;
            local_c8 = local_c8 + uVar18 * -8;
            uVar16 = uVar16 + uVar18 * 8;
            do {
              pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
              bVar3 = *pbVar8;
              *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
              bVar15 = (byte)iVar24;
              iVar24 = iVar24 + -8;
              uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
              uVar32 = uVar32 - 1;
            } while (uVar32 != 0);
          }
          sVar4 = *psVar21;
          while (uVar18 = (uint)sVar4, sVar4 < 0) {
            psVar21 = psVar21 + 1;
            if ((int)uVar23 < 0) {
              psVar21 = psVar21 + -(longlong)(int)uVar18;
            }
            uVar16 = uVar16 - 1;
            uVar23 = uVar23 * 2;
            sVar4 = *psVar21;
          }
          uVar25 = uVar18 & 0xf;
          if (uVar18 >> 4 == 0xf) {
            if (*local_a0 == 0) {
LAB_1808eb79e:
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 + (ulonglong)(uVar18 >> 4) * 4);
              if ((int)uVar23 < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar16 = uVar16 - 1;
              uVar23 = uVar23 * 2;
              local_c4 = uVar28;
            }
            else {
              if ((int)uVar16 < 0x18) {
                iVar24 = 0x18 - uVar16;
                uVar18 = (0x17 - uVar16 >> 3) + 1;
                uVar32 = (ulonglong)uVar18;
                local_c8 = local_c8 + uVar18 * -8;
                uVar16 = uVar16 + uVar18 * 8;
                do {
                  pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
                  bVar3 = *pbVar8;
                  *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
                  bVar15 = (byte)iVar24;
                  iVar24 = iVar24 + -8;
                  uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
                  uVar32 = uVar32 - 1;
                } while (uVar32 != 0);
              }
              bVar15 = (byte)*local_a0;
              uVar16 = uVar16 + (-1 - *local_a0);
              bVar3 = bVar15 & 0x1f;
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 +
                                          (longlong)(int)((uVar23 >> (0x20 - bVar15 & 0x1f)) + 0xf)
                                          * 4);
              if ((int)(uVar23 << bVar3) < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar23 = (uVar23 << bVar3) * 2;
              local_c4 = uVar28;
            }
          }
          else {
            if (uVar18 >> 4 != 0) goto LAB_1808eb79e;
            fVar34 = 0.0;
          }
          pfVar20 = param_2 + 1;
          *param_2 = fVar34;
          if (uVar25 == 0xf) {
            if (*local_a0 == 0) {
LAB_1808eb89f:
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 + (ulonglong)uVar25 * 4);
              if ((int)uVar23 < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar16 = uVar16 - 1;
              uVar23 = uVar23 * 2;
              local_c4 = uVar28;
            }
            else {
              if ((int)uVar16 < 0x18) {
                iVar24 = 0x18 - uVar16;
                uVar18 = (0x17 - uVar16 >> 3) + 1;
                uVar32 = (ulonglong)uVar18;
                local_c8 = local_c8 + uVar18 * -8;
                uVar16 = uVar16 + uVar18 * 8;
                do {
                  pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
                  bVar3 = *pbVar8;
                  *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
                  bVar15 = (byte)iVar24;
                  iVar24 = iVar24 + -8;
                  uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
                  uVar32 = uVar32 - 1;
                } while (uVar32 != 0);
              }
              bVar15 = (byte)*local_a0;
              uVar16 = uVar16 + (-1 - *local_a0);
              bVar3 = bVar15 & 0x1f;
              fVar34 = fVar35 * *(float *)(&DAT_180d44d20 +
                                          (longlong)(int)((uVar23 >> (0x20 - bVar15 & 0x1f)) + 0xf)
                                          * 4);
              if ((int)(uVar23 << bVar3) < 0) {
                fVar34 = (float)((uint)fVar34 ^ uVar9);
              }
              uVar23 = (uVar23 << bVar3) * 2;
              local_c4 = uVar28;
            }
          }
          else {
            if (uVar25 != 0) goto LAB_1808eb89f;
            fVar34 = 0.0;
          }
          param_2 = param_2 + 2;
          uVar32 = (ulonglong)(iVar11 - 1);
          *pfVar20 = fVar34;
          piVar30 = local_98;
        }
        local_70 = (uint *)((longlong)local_70 + 1);
      } while ((longlong)local_70 < 3);
      while( true ) {
        if ((local_b8 == 0) || ((int)(uVar16 + local_c8) < 1)) goto LAB_1808ebaa5;
        puVar22 = (ushort *)(&PTR_DAT_180cf5868)[(ulonglong)*(uint *)(local_b0 + 0x54) * 2];
        if ((int)uVar16 < 0x18) {
          iVar11 = 0x18 - uVar16;
          uVar12 = (0x17 - uVar16 >> 3) + 1;
          uVar27 = (ulonglong)uVar12;
          local_c8 = local_c8 + uVar12 * -8;
          uVar16 = uVar16 + uVar12 * 8;
          do {
            pbVar8 = *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0);
            bVar3 = *pbVar8;
            *(byte **)(*(longlong *)(local_90 + 0x178) + 0x48b0) = pbVar8 + 1;
            bVar15 = (byte)iVar11;
            iVar11 = iVar11 + -8;
            uVar23 = uVar23 | (uint)bVar3 << (bVar15 & 0x1f);
            uVar27 = uVar27 - 1;
          } while (uVar27 != 0);
        }
        uVar5 = *puVar22;
        while ((short)uVar5 < 0) {
          puVar22 = puVar22 + 1;
          if ((int)uVar23 < 0) {
            puVar22 = puVar22 + -(longlong)(short)uVar5;
          }
          uVar16 = uVar16 - 1;
          uVar23 = uVar23 * 2;
          uVar5 = *puVar22;
        }
        iVar11 = uVar16 + local_c8;
        if (iVar11 < 1) break;
        uVar12 = 0;
        pfVar20 = param_2;
        do {
          iVar24 = (int)uVar32;
          if ((uVar12 & 1) == 0) {
            if (iVar24 == 0) {
              uVar28 = piVar19[1];
              iVar24 = *piVar19;
              piVar19 = piVar19 + 2;
              if (uVar28 == 0x15) {
                fVar35 = 0.0;
              }
              else {
                iVar6 = *local_a8;
                iVar7 = *local_98;
                local_98 = local_98 + 1;
                local_a8 = local_a8 + 1;
                fVar35 = *(float *)(*(longlong *)(local_b0 + 0x70) +
                                   (longlong)(iVar6 + iVar7 << (bVar14 & 0x1f)) * 4);
              }
            }
            uVar32 = (ulonglong)(iVar24 - 1);
          }
          if (((uint)uVar5 & 8U >> ((byte)uVar12 & 0x1f)) == 0) {
            fVar34 = 0.0;
          }
          else {
            param_2 = pfVar20;
            local_c4 = uVar28;
            if (iVar11 < 1) break;
            fVar34 = fVar35;
            if ((int)uVar23 < 0) {
              fVar34 = (float)((uint)fVar35 ^ uVar9);
            }
            uVar16 = uVar16 - 1;
            iVar11 = iVar11 + -1;
            uVar23 = uVar23 * 2;
          }
          uVar12 = uVar12 + 1;
          param_2 = pfVar20 + 1;
          *pfVar20 = fVar34;
          pfVar20 = param_2;
        } while ((int)uVar12 < 4);
        local_b8 = local_b8 + -1;
      }
      uVar16 = -local_c8;
LAB_1808ebaa5:
      *(uint *)(local_b0 + 0x3c) = local_c4 + 1;
      uVar13 = (&DAT_180d4d870)[(longlong)local_78 * 0x17 + (ulonglong)(local_c4 + 1)];
    }
    *(undefined4 *)(local_b0 + 0x40) = uVar13;
    iVar11 = local_c8 + uVar16;
    piVar30 = (int *)(*(longlong *)(local_90 + 0x178) + 0x48a8);
    *piVar30 = *piVar30 - uVar16;
    plVar2 = (longlong *)(*(longlong *)(local_90 + 0x178) + 0x48b0);
    *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(local_90 + 0x178) + 0x48a8) >> 3);
    puVar26 = (uint *)(*(longlong *)(local_90 + 0x178) + 0x48a8);
    *puVar26 = *puVar26 & 7;
    uVar32 = (ulonglong)((longlong)(local_80 + 0x240) + (3 - (longlong)param_2)) >> 2;
    if (local_80 + 0x240 < param_2) {
      uVar32 = 0;
    }
    if (uVar32 != 0) {
      memset(param_2,0,uVar32 << 2);
    }
    if (0x10 < iVar11) {
      uVar12 = (iVar11 - 0x11U >> 4) + 1;
      uVar32 = (ulonglong)uVar12;
      iVar11 = iVar11 + uVar12 * -0x10;
      do {
        audio_codec_38(lVar10,0x10);
        uVar32 = uVar32 - 1;
      } while (uVar32 != 0);
    }
    if (iVar11 < 1) {
      uVar17 = 0;
      if (iVar11 < 0) {
        uVar17 = 0xd;
      }
    }
    else {
      audio_codec_38(lVar10,iVar11);
      uVar17 = 0;
    }
  }
  return uVar17;
}




/*
 * audio_codec_27
 * Purpose: Decode audio frame (version 2) - alternate decoder path.
 * Notes: Similar to audio_codec_26 but for different frame format.
 *        Calls audio_codec_25 (IMDCT). Uses security cookie.
 */
/* audio_codec_27 @ 0x1808ebbd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
audio_codec_27(longlong param_1,float *param_2,int *param_3,longlong param_4,int param_5,int param_6)

{
  int *piVar1;
  longlong *plVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  float *pfVar12;
  int iVar13;
  short *psVar14;
  short sVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  uint *puVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_f8 [32];
  uint local_d8;
  uint local_d4;
  undefined8 local_d0;
  longlong local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  int *local_b0;
  longlong local_a8;
  longlong local_a0;
  int *local_98;
  float *local_90;
  longlong local_88;
  longlong local_80;
  int local_78 [4];
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_c0 = *(int *)(param_4 + 0x50) + 1;
  param_6 = *(int *)(param_4 + 4) - param_6;
  local_80 = (longlong)param_5;
  pfVar12 = param_2 + 0x240;
  iVar13 = *(int *)(param_4 + 0x48);
  local_78[0] = *(int *)(param_4 + 8);
  local_bc = 0x120 - local_78[0] >> 1;
  iVar7 = *(int *)(param_4 + 0x44);
  uVar11 = 0;
  iVar6 = 0;
  local_78[2] = 0;
  local_78[1] = local_78[2];
  if (iVar7 < local_78[0]) {
    if (iVar13 < local_78[0]) {
      local_78[2] = local_78[0] - iVar13;
      local_78[0] = iVar7;
      local_78[1] = iVar13 - iVar7;
    }
    else {
      local_78[1] = local_78[0] - iVar7;
      local_78[0] = iVar7;
    }
  }
  if (local_78[0] < 0) {
    local_78[0] = iVar6;
  }
  if (local_78[1] < 0) {
    local_78[1] = iVar6;
  }
  fVar25 = 0.0;
  if (local_78[2] < 0) {
    local_78[2] = iVar6;
  }
  local_c8 = param_4;
  local_a8 = param_1;
  local_90 = param_2;
  local_d0._0_4_ = param_6;
  if (*(int *)(param_4 + 0x10) == 2) {
    local_d4 = 0;
    local_b4 = 0;
    local_d8 = 0;
    if (*(int *)(param_4 + 0x14) == 0) {
      local_60 = 0xffffffffffffffff;
      piVar21 = (int *)(&DAT_180d50f38)[local_80 * 3];
      local_98 = (int *)(&DAT_180d51018)[local_80 * 3];
      local_68 = 0xffffffffffffffff;
    }
    else {
      piVar21 = (int *)(&DAT_180d50f30)[local_80 * 3];
      local_98 = (int *)(&DAT_180d51010)[local_80 * 3];
      local_60 = 0xffffffff00000002;
      local_68 = 0x200000002;
    }
    local_88 = 0;
    local_a0 = 0;
    uVar16 = uVar11;
    uVar17 = uVar11;
    uVar19 = uVar11;
    do {
      local_b8 = local_78[local_a0];
      local_b0 = (int *)(&DAT_180cf5660 + (ulonglong)*(uint *)(param_4 + 0x18 + local_a0 * 4) * 0x10
                        );
      if (local_b8 != 0) {
        do {
          uVar18 = (uint)uVar16;
          uVar22 = (uint)uVar17;
          iVar13 = (int)uVar19;
          if (iVar13 == 0) {
            piVar1 = piVar21 + 1;
            uVar22 = piVar21[2];
            uVar18 = piVar21[3];
            iVar13 = *piVar21;
            piVar21 = piVar21 + 4;
            param_2 = local_90 + *piVar1;
            iVar7 = *param_3;
            pfVar12 = param_2 + 0x240;
            param_3 = param_3 + 1;
            if (uVar22 == 3) {
              lVar10 = *(longlong *)(local_c8 + 0x70);
              local_d4 = 1;
              local_88 = 1;
            }
            else {
              lVar10 = *(longlong *)(local_c8 + 0x58 + (longlong)(int)uVar22 * 8);
              local_d4 = 3;
              local_88 = 3;
            }
            fVar25 = *(float *)(lVar10 + (longlong)(iVar7 << ((byte)local_c0 & 0x1f)) * 4);
            local_d8 = uVar18;
            local_b4 = uVar22;
          }
          psVar14 = *(short **)(local_b0 + 2);
          sVar15 = *psVar14;
          while (uVar5 = (uint)sVar15, sVar15 < 0) {
            lVar10 = *(longlong *)(param_1 + 0x178);
            psVar14 = psVar14 + 1;
            iVar7 = *(int *)(lVar10 + 0x48a8);
            cVar4 = **(char **)(lVar10 + 0x48b0);
            *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
            *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
            puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
            *puVar23 = *puVar23 & 7;
            if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
              psVar14 = psVar14 + -(longlong)(int)uVar5;
            }
            param_6 = param_6 + -1;
            sVar15 = *psVar14;
          }
          local_d0 = (longlong)(int)uVar22;
          uVar22 = uVar5 & 0xf;
          if (uVar5 >> 4 == 0xf) {
            *(uint *)((longlong)&local_68 + local_d0 * 4) = uVar18;
            param_6 = param_6 + (-1 - *local_b0);
            iVar6 = audio_codec_38(param_1);
            lVar10 = *(longlong *)(param_1 + 0x178);
            iVar7 = *(int *)(lVar10 + 0x48a8);
            cVar4 = **(char **)(lVar10 + 0x48b0);
            *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
            *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
            puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
            *puVar23 = *puVar23 & 7;
            fVar24 = *(float *)(&DAT_180d44d20 + (longlong)(iVar6 + 0xf) * 4) * fVar25;
            if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
              *pfVar12 = *param_2 + fVar24;
              *param_2 = *param_2 - fVar24;
            }
            else {
              *pfVar12 = *param_2 - fVar24;
              *param_2 = fVar24 + *param_2;
            }
          }
          else if (uVar5 >> 4 == 0) {
            *pfVar12 = *param_2;
          }
          else {
            lVar10 = *(longlong *)(param_1 + 0x178);
            *(uint *)((longlong)&local_68 + local_d0 * 4) = uVar18;
            iVar7 = *(int *)(lVar10 + 0x48a8);
            cVar4 = **(char **)(lVar10 + 0x48b0);
            *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
            *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
            puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
            *puVar23 = *puVar23 & 7;
            fVar24 = *(float *)(&DAT_180d44d20 + (ulonglong)(uVar5 >> 4) * 4) * fVar25;
            if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
              param_6 = param_6 + -1;
              *pfVar12 = *param_2 + fVar24;
              *param_2 = *param_2 - fVar24;
            }
            else {
              param_6 = param_6 + -1;
              *pfVar12 = *param_2 - fVar24;
              *param_2 = fVar24 + *param_2;
            }
          }
          pfVar12 = pfVar12 + local_88;
          param_2 = param_2 + local_88;
          if (uVar22 == 0xf) {
            *(uint *)((longlong)&local_68 + local_d0 * 4) = local_d8;
            param_6 = param_6 + (-1 - *local_b0);
            iVar6 = audio_codec_38(param_1);
            lVar10 = *(longlong *)(param_1 + 0x178);
            uVar16 = (ulonglong)local_d8;
            iVar7 = *(int *)(lVar10 + 0x48a8);
            cVar4 = **(char **)(lVar10 + 0x48b0);
            *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
            *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
            puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
            *puVar23 = *puVar23 & 7;
            fVar24 = *(float *)(&DAT_180d44d20 + (longlong)(iVar6 + 0xf) * 4) * fVar25;
            if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
              *pfVar12 = *param_2 + fVar24;
              *param_2 = *param_2 - fVar24;
            }
            else {
              *pfVar12 = *param_2 - fVar24;
              *param_2 = fVar24 + *param_2;
            }
          }
          else {
            uVar16 = (ulonglong)local_d8;
            if (uVar22 == 0) {
              *pfVar12 = *param_2;
            }
            else {
              lVar10 = *(longlong *)(param_1 + 0x178);
              *(uint *)((longlong)&local_68 + local_d0 * 4) = local_d8;
              iVar7 = *(int *)(lVar10 + 0x48a8);
              cVar4 = **(char **)(lVar10 + 0x48b0);
              *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
              plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
              *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3)
              ;
              puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
              *puVar23 = *puVar23 & 7;
              fVar24 = *(float *)(&DAT_180d44d20 + (ulonglong)uVar22 * 4) * fVar25;
              if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
                param_6 = param_6 + -1;
                *pfVar12 = *param_2 + fVar24;
                *param_2 = *param_2 - fVar24;
              }
              else {
                param_6 = param_6 + -1;
                *pfVar12 = *param_2 - fVar24;
                *param_2 = fVar24 + *param_2;
              }
            }
          }
          uVar11 = (ulonglong)(int)local_d4;
          uVar19 = (ulonglong)(iVar13 - 1);
          uVar17 = (ulonglong)local_b4;
          pfVar12 = pfVar12 + uVar11;
          param_2 = param_2 + uVar11;
          local_b8 = local_b8 + -1;
        } while (local_b8 != 0);
        local_b8 = 0;
        param_4 = local_c8;
        local_d0._0_4_ = param_6;
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 < 2);
    while ((local_bc != 0 && (local_d0._0_4_ = param_6, 0 < param_6))) {
      psVar14 = (short *)(&PTR_DAT_180cf5868)[(ulonglong)*(uint *)(param_4 + 0x54) * 2];
      sVar15 = *psVar14;
      while (sVar15 < 0) {
        psVar14 = psVar14 + 1;
        if (param_6 + -1 < 0) {
          sVar15 = 0;
          break;
        }
        lVar10 = *(longlong *)(param_1 + 0x178);
        iVar13 = *(int *)(lVar10 + 0x48a8);
        cVar4 = **(char **)(lVar10 + 0x48b0);
        *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
        plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar23 = *puVar23 & 7;
        if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
          psVar14 = psVar14 + -(longlong)sVar15;
        }
        param_6 = param_6 + -1;
        sVar15 = *psVar14;
      }
      uVar11 = (ulonglong)local_d4;
      uVar22 = 0;
      do {
        iVar13 = (int)uVar19;
        if ((uVar22 & 1) == 0) {
          if (iVar13 == 0) {
            piVar1 = piVar21 + 2;
            uVar17 = (ulonglong)*piVar1;
            iVar13 = *piVar21;
            param_2 = local_90 + piVar21[1];
            local_d8 = piVar21[3];
            pfVar12 = param_2 + 0x240;
            piVar21 = piVar21 + 4;
            iVar7 = *param_3;
            param_3 = param_3 + 1;
            if (*piVar1 == 3) {
              lVar10 = *(longlong *)(local_c8 + 0x70);
              uVar11 = 1;
            }
            else {
              lVar10 = *(longlong *)(local_c8 + 0x58 + uVar17 * 8);
              uVar11 = 3;
            }
            fVar25 = *(float *)(lVar10 + (longlong)(iVar7 << ((byte)local_c0 & 0x1f)) * 4);
            local_d4 = (uint)uVar11;
          }
          uVar19 = (ulonglong)(iVar13 - 1);
        }
        if (((int)sVar15 & 8 >> ((byte)uVar22 & 0x1f)) == 0) {
          *pfVar12 = *param_2;
        }
        else {
          iVar13 = param_6 + -1;
          *(uint *)((longlong)&local_68 + (longlong)(int)uVar17 * 4) = local_d8;
          if (iVar13 < 0) break;
          lVar10 = *(longlong *)(param_1 + 0x178);
          iVar7 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
          uVar11 = (ulonglong)local_d4;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar23 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar23 = *puVar23 & 7;
          param_6 = iVar13;
          if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
            *pfVar12 = *param_2 + fVar25;
            *param_2 = *param_2 - fVar25;
          }
          else {
            *pfVar12 = *param_2 - fVar25;
            *param_2 = fVar25 + *param_2;
          }
        }
        uVar22 = uVar22 + 1;
        pfVar12 = pfVar12 + (int)uVar11;
        param_2 = param_2 + (int)uVar11;
      } while ((int)uVar22 < 4);
      local_bc = local_bc + -1;
      param_4 = local_c8;
      local_d0._0_4_ = param_6;
    }
    if (piVar21 < local_98) {
      lVar10 = (longlong)(int)uVar11;
      do {
        iVar13 = (int)uVar19;
        if (iVar13 == 0) {
          iVar13 = *piVar21;
          lVar10 = 1;
          piVar1 = piVar21 + 2;
          param_2 = local_90 + piVar21[1];
          piVar21 = piVar21 + 4;
          uVar11 = 1;
          if (*piVar1 != 3) {
            uVar11 = 3;
            lVar10 = 3;
          }
          pfVar12 = param_2 + 0x240;
        }
        uVar19 = (ulonglong)(iVar13 - 1);
        *pfVar12 = *param_2;
        pfVar12[lVar10] = param_2[lVar10];
        pfVar12 = pfVar12 + lVar10 + (int)uVar11;
        param_2 = param_2 + lVar10 + (int)uVar11;
        param_1 = local_a8;
        param_6 = (int)local_d0;
      } while (piVar21 < local_98);
    }
    local_68._4_4_ = (int)((ulonglong)local_68 >> 0x20);
    local_60._4_4_ = (int)((ulonglong)local_60 >> 0x20);
    *(int *)(local_c8 + 0x30) = (int)local_68 + 1;
    iVar13 = local_68._4_4_ + 1;
    if (local_68._4_4_ < (int)local_68) {
      local_68._4_4_ = (int)local_68;
    }
    *(int *)(local_c8 + 0x34) = iVar13;
    *(int *)(local_c8 + 0x38) = (int)local_60 + 1;
    if ((int)local_60 < local_68._4_4_) {
      local_60._0_4_ = local_68._4_4_;
    }
    *(int *)(local_c8 + 0x3c) = local_60._4_4_ + 1;
    if ((int)local_60 != -1) {
      uVar8 = (&DAT_180d4dbb4)[local_80 * 0xe + (longlong)(int)local_60];
      goto LAB_1808ecbea;
    }
    uVar11 = (ulonglong)(local_60._4_4_ + 1);
  }
  else {
    piVar21 = (int *)&DAT_180d51ef0;
    local_d4 = 0;
    if (*(int *)(param_4 + 0x4c) != 0) {
      piVar21 = &DAT_180cf5880;
    }
    local_d8 = 0xffffffff;
    local_a0 = 0;
    puVar23 = (uint *)(&DAT_180d50f40)[local_80 * 3];
    uVar17 = uVar11;
    local_98 = piVar21;
    do {
      local_b0 = (int *)(&DAT_180cf5660 + (ulonglong)*(uint *)(param_4 + 0x18 + local_a0 * 4) * 0x10
                        );
      uVar22 = local_d8;
      for (local_b8 = local_78[local_a0]; local_b8 != 0; local_b8 = local_b8 + -1) {
        local_d8 = (uint)uVar11;
        uVar18 = (uint)uVar17;
        if (uVar18 == 0) {
          iVar13 = *param_3;
          param_3 = param_3 + 1;
          iVar7 = *piVar21;
          piVar21 = piVar21 + 1;
          local_d8 = puVar23[1];
          uVar11 = (ulonglong)local_d8;
          uVar18 = *puVar23;
          uVar17 = (ulonglong)uVar18;
          puVar23 = puVar23 + 2;
          iVar13 = iVar13 + iVar7 << ((byte)local_c0 & 0x1f);
          local_d4 = local_d8;
          local_98 = piVar21;
          if (0x179 < iVar13) break;
          fVar25 = *(float *)(*(longlong *)(param_4 + 0x70) + (longlong)iVar13 * 4);
        }
        psVar14 = *(short **)(local_b0 + 2);
        sVar15 = *psVar14;
        while (uVar5 = (uint)sVar15, sVar15 < 0) {
          lVar10 = *(longlong *)(param_1 + 0x178);
          psVar14 = psVar14 + 1;
          iVar13 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar3 = *puVar3 & 7;
          if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
            psVar14 = psVar14 + -(longlong)(int)uVar5;
          }
          param_6 = param_6 + -1;
          sVar15 = *psVar14;
        }
        uVar20 = uVar5 & 0xf;
        if (uVar5 >> 4 == 0xf) {
          param_6 = param_6 + (-1 - *local_b0);
          iVar7 = audio_codec_38(param_1);
          lVar10 = *(longlong *)(param_1 + 0x178);
          iVar13 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar3 = *puVar3 & 7;
          fVar24 = *(float *)(&DAT_180d44d20 + (longlong)(iVar7 + 0xf) * 4) * fVar25;
          if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
            *pfVar12 = *param_2 + fVar24;
            *param_2 = *param_2 - fVar24;
          }
          else {
            *pfVar12 = *param_2 - fVar24;
            *param_2 = fVar24 + *param_2;
          }
        }
        else if (uVar5 >> 4 == 0) {
          *pfVar12 = *param_2;
          local_d8 = uVar22;
        }
        else {
          lVar10 = *(longlong *)(param_1 + 0x178);
          iVar13 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar3 = *puVar3 & 7;
          fVar24 = *(float *)(&DAT_180d44d20 + (ulonglong)(uVar5 >> 4) * 4) * fVar25;
          if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
            param_6 = param_6 + -1;
            *pfVar12 = *param_2 + fVar24;
            *param_2 = *param_2 - fVar24;
          }
          else {
            param_6 = param_6 + -1;
            *pfVar12 = *param_2 - fVar24;
            *param_2 = fVar24 + *param_2;
          }
        }
        if (uVar20 == 0xf) {
          local_d8 = local_d4;
          param_6 = param_6 + (-1 - *local_b0);
          iVar7 = audio_codec_38(param_1);
          lVar10 = *(longlong *)(param_1 + 0x178);
          uVar11 = (ulonglong)local_d4;
          iVar13 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar3 = *puVar3 & 7;
          fVar24 = *(float *)(&DAT_180d44d20 + (longlong)(iVar7 + 0xf) * 4) * fVar25;
          if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
            pfVar12[1] = param_2[1] + fVar24;
            param_2[1] = param_2[1] - fVar24;
          }
          else {
            pfVar12[1] = param_2[1] - fVar24;
            param_2[1] = fVar24 + param_2[1];
          }
        }
        else {
          uVar11 = (ulonglong)local_d4;
          if (uVar20 == 0) {
            pfVar12[1] = param_2[1];
          }
          else {
            lVar10 = *(longlong *)(param_1 + 0x178);
            local_d8 = local_d4;
            iVar13 = *(int *)(lVar10 + 0x48a8);
            cVar4 = **(char **)(lVar10 + 0x48b0);
            *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
            plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
            *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
            puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
            *puVar3 = *puVar3 & 7;
            fVar24 = *(float *)(&DAT_180d44d20 + (ulonglong)uVar20 * 4) * fVar25;
            if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
              param_6 = param_6 + -1;
              pfVar12[1] = param_2[1] + fVar24;
              param_2[1] = param_2[1] - fVar24;
            }
            else {
              param_6 = param_6 + -1;
              pfVar12[1] = param_2[1] - fVar24;
              param_2[1] = fVar24 + param_2[1];
            }
          }
        }
        uVar17 = (ulonglong)(uVar18 - 1);
        pfVar12 = pfVar12 + 2;
        param_2 = param_2 + 2;
        param_4 = local_c8;
        piVar21 = local_98;
        uVar22 = local_d8;
      }
      local_a0 = local_a0 + 1;
      local_d8 = uVar22;
    } while (local_a0 < 3);
    while ((local_bc != 0 && (0 < param_6))) {
      psVar14 = (short *)(&PTR_DAT_180cf5868)[(ulonglong)*(uint *)(param_4 + 0x54) * 2];
      sVar15 = *psVar14;
      while (sVar15 < 0) {
        psVar14 = psVar14 + 1;
        if (param_6 + -1 < 0) {
          sVar15 = 0;
          param_4 = local_c8;
          break;
        }
        lVar10 = *(longlong *)(param_1 + 0x178);
        iVar13 = *(int *)(lVar10 + 0x48a8);
        cVar4 = **(char **)(lVar10 + 0x48b0);
        *(int *)(lVar10 + 0x48a8) = iVar13 + 1;
        plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar3 = *puVar3 & 7;
        if ((char)(cVar4 << ((byte)iVar13 & 0x1f)) < '\0') {
          psVar14 = psVar14 + -(longlong)sVar15;
        }
        param_4 = local_c8;
        param_6 = param_6 + -1;
        sVar15 = *psVar14;
      }
      uVar22 = 0;
      do {
        uVar18 = (uint)uVar17;
        if ((uVar22 & 1) == 0) {
          if (uVar18 == 0) {
            local_d4 = puVar23[1];
            uVar18 = *puVar23;
            puVar23 = puVar23 + 2;
            iVar13 = *param_3;
            iVar7 = *piVar21;
            piVar21 = piVar21 + 1;
            param_3 = param_3 + 1;
            fVar25 = *(float *)(*(longlong *)(param_4 + 0x70) +
                               (longlong)(iVar13 + iVar7 << ((byte)local_c0 & 0x1f)) * 4);
          }
          uVar17 = (ulonglong)(uVar18 - 1);
        }
        if (((int)sVar15 & 8 >> ((byte)uVar22 & 0x1f)) == 0) {
          *pfVar12 = *param_2;
        }
        else {
          iVar13 = param_6 + -1;
          local_d8 = local_d4;
          if (iVar13 < 1) break;
          lVar10 = *(longlong *)(param_1 + 0x178);
          iVar7 = *(int *)(lVar10 + 0x48a8);
          cVar4 = **(char **)(lVar10 + 0x48b0);
          *(int *)(lVar10 + 0x48a8) = iVar7 + 1;
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar2 = *plVar2 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar3 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar3 = *puVar3 & 7;
          param_6 = iVar13;
          if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
            *pfVar12 = *param_2 + fVar25;
            *param_2 = *param_2 - fVar25;
          }
          else {
            *pfVar12 = *param_2 - fVar25;
            *param_2 = fVar25 + *param_2;
          }
        }
        param_2 = param_2 + 1;
        pfVar12 = pfVar12 + 1;
        uVar22 = uVar22 + 1;
        param_4 = local_c8;
      } while ((int)uVar22 < 4);
      local_bc = local_bc + -1;
      param_4 = local_c8;
    }
    iVar13 = (int)((longlong)local_90 + (0x1200 - (longlong)pfVar12) >> 2) >> 1;
    for (; iVar13 != 0; iVar13 = iVar13 + -1) {
      *pfVar12 = *param_2;
      pfVar12[1] = param_2[1];
      param_2 = param_2 + 2;
      pfVar12 = pfVar12 + 2;
    }
    uVar11 = (ulonglong)(local_d8 + 1);
    *(uint *)(local_c8 + 0x3c) = local_d8 + 1;
  }
  uVar8 = (&DAT_180d4d870)[local_80 * 0x17 + uVar11];
LAB_1808ecbea:
  *(undefined4 *)(local_c8 + 0x40) = uVar8;
  if (0x10 < param_6) {
    uVar22 = (param_6 - 0x11U >> 4) + 1;
    uVar11 = (ulonglong)uVar22;
    param_6 = param_6 + uVar22 * -0x10;
    do {
      audio_codec_38(param_1,0x10);
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  if (param_6 < 1) {
    uVar9 = 0;
    if (param_6 < 0) {
      uVar9 = 0xd;
    }
  }
  else {
    audio_codec_38(param_1,param_6);
    uVar9 = 0;
  }
  return uVar9;
}




/*
 * audio_codec_28
 * Purpose: Decode audio block coefficients from bitstream.
 * Notes: Calls audio_codec_05 (bit reader) for coefficient extraction.
 *        Called by audio_codec_26 (frame decode v1) and audio_codec_27 (frame decode v2).
 */
/* audio_codec_28 @ 0x1808ecca0 */

undefined8 audio_codec_28(undefined8 param_1,undefined8 *param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = param_3[3];
  *param_4 = 0;
  bVar1 = (&DAT_180cf5908)[uVar3];
  bVar2 = (&DAT_180cf5918)[uVar3];
  if (param_3[4] == 2) {
    iVar6 = 0x12;
    iVar7 = 0x12;
    *param_4 = ((uint)bVar2 + (uint)bVar1) * 0x12;
    if (param_3[5] != 0) {
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)param_2 = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)((longlong)param_2 + 4) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)(param_2 + 1) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)(param_2 + 2) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)(param_2 + 3) = uVar4;
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
      iVar7 = 9;
      param_2 = param_2 + 4;
      *param_4 = *param_4 - (uint)bVar1;
    }
    do {
      uVar4 = audio_codec_39(param_1,bVar1);
      *(undefined4 *)param_2 = uVar4;
      param_2 = (undefined8 *)((longlong)param_2 + 4);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    do {
      puVar5 = param_2;
      uVar4 = audio_codec_39(param_1,bVar2);
      *(undefined4 *)puVar5 = uVar4;
      iVar6 = iVar6 + -1;
      param_2 = (undefined8 *)((longlong)puVar5 + 4);
    } while (iVar6 != 0);
    *(undefined8 *)((longlong)puVar5 + 4) = 0;
    *(undefined4 *)((longlong)puVar5 + 0xc) = 0;
  }
  else {
    uVar3 = *param_3;
    if ((int)uVar3 < 0) {
      iVar7 = 0xb;
      do {
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)param_2 = uVar4;
        param_2 = (undefined8 *)((longlong)param_2 + 4);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = 10;
      do {
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)param_2 = uVar4;
        param_2 = (undefined8 *)((longlong)param_2 + 4);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *param_4 = (uint)bVar1 + ((uint)bVar2 + (uint)bVar1) * 10;
    }
    else {
      if ((uVar3 & 8) == 0) {
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)param_2 = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)((longlong)param_2 + 4) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)(param_2 + 1) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)(param_2 + 2) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)((longlong)param_2 + 0x14) = uVar4;
        *param_4 = *param_4 + ((uint)bVar1 + (uint)bVar1 * 2) * 2;
      }
      if ((uVar3 & 4) == 0) {
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)(param_2 + 3) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)((longlong)param_2 + 0x1c) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)(param_2 + 4) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)((longlong)param_2 + 0x24) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar1);
        *(undefined4 *)(param_2 + 5) = uVar4;
        *param_4 = *param_4 + (uint)bVar1 + (uint)bVar1 * 4;
      }
      if ((uVar3 & 2) == 0) {
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)((longlong)param_2 + 0x2c) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)(param_2 + 6) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)((longlong)param_2 + 0x34) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)(param_2 + 7) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        iVar7 = (uint)bVar2 + (uint)bVar2 * 4;
        *(undefined4 *)((longlong)param_2 + 0x3c) = uVar4;
        *param_4 = *param_4 + iVar7;
      }
      else {
        iVar7 = (uint)bVar2 + (uint)bVar2 * 4;
      }
      if ((uVar3 & 1) == 0) {
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)(param_2 + 8) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)((longlong)param_2 + 0x44) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)(param_2 + 9) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)((longlong)param_2 + 0x4c) = uVar4;
        uVar4 = audio_codec_39(param_1,bVar2);
        *(undefined4 *)(param_2 + 10) = uVar4;
        param_2 = (undefined8 *)((longlong)param_2 + 0x54);
        *param_4 = *param_4 + iVar7;
      }
      else {
        param_2 = (undefined8 *)((longlong)param_2 + 0x54);
      }
    }
    *(undefined4 *)param_2 = 0;
  }
  return 0;
}




/*
 * audio_codec_29
 * Purpose: Apply scale factors to audio block data.
 * Notes: Multi-line signature. Called by audio_codec_26 (frame decode v1).
 */
/* audio_codec_29 @ 0x1808ecfb0 */

undefined8
audio_codec_29(undefined8 param_1,undefined4 *param_2,longlong param_3,int param_4,int *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_res20;
  
  iVar6 = 0;
  *param_5 = 0;
  if (param_4 == 0) {
    uVar5 = (&DAT_180d510f0)[*(uint *)(param_3 + 0xc)];
  }
  else {
    uVar5 = (&DAT_180d518f0)[*(uint *)(param_3 + 0xc) >> 1];
  }
  *(uint *)(param_3 + 0x4c) = uVar5 >> 0xf & 1;
  lVar3 = 0;
  local_res20 = 0;
  if (*(int *)(param_3 + 0x10) == 2) {
    lVar3 = 1;
    if (*(int *)(param_3 + 0x14) != 0) {
      lVar3 = 2;
    }
    local_res20 = (int)lVar3;
  }
  lVar3 = ((ulonglong)(uVar5 >> 0xc & 7) + lVar3 * 6) * 4;
  if ((uVar5 & 7) == 0) {
    iVar4 = 0;
    if ((&DAT_180cf5930)[lVar3] != '\0') {
      do {
        *param_2 = 0;
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)(byte)(&DAT_180cf5930)[lVar3]);
    }
  }
  else {
    iVar4 = 0;
    bVar1 = 0;
    if ((&DAT_180cf5930)[lVar3] != '\0') {
      do {
        uVar2 = audio_codec_39(param_1);
        *param_2 = uVar2;
        iVar4 = iVar4 + 1;
        bVar1 = (&DAT_180cf5930)[lVar3];
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)bVar1);
    }
    *param_5 = *param_5 + (uint)bVar1 * (uVar5 & 7);
  }
  uVar7 = uVar5 >> 3 & 7;
  if (uVar7 == 0) {
    iVar4 = 0;
    if ((&DAT_180cf5931)[lVar3] != '\0') {
      do {
        *param_2 = 0;
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)(byte)(&DAT_180cf5931)[lVar3]);
    }
  }
  else {
    iVar4 = 0;
    bVar1 = 0;
    if ((&DAT_180cf5931)[lVar3] != '\0') {
      do {
        uVar2 = audio_codec_39(param_1);
        *param_2 = uVar2;
        iVar4 = iVar4 + 1;
        bVar1 = (&DAT_180cf5931)[lVar3];
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)bVar1);
    }
    *param_5 = *param_5 + bVar1 * uVar7;
  }
  uVar7 = uVar5 >> 6 & 7;
  if (uVar7 == 0) {
    iVar4 = 0;
    if ((&DAT_180cf5932)[lVar3] != '\0') {
      do {
        *param_2 = 0;
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)(byte)(&DAT_180cf5932)[lVar3]);
    }
  }
  else {
    iVar4 = 0;
    bVar1 = 0;
    if ((&DAT_180cf5932)[lVar3] != '\0') {
      do {
        uVar2 = audio_codec_39(param_1);
        *param_2 = uVar2;
        iVar4 = iVar4 + 1;
        bVar1 = (&DAT_180cf5932)[lVar3];
        param_2 = param_2 + 1;
      } while (iVar4 < (int)(uint)bVar1);
    }
    *param_5 = *param_5 + bVar1 * uVar7;
  }
  uVar5 = uVar5 >> 9 & 7;
  if (uVar5 == 0) {
    iVar6 = 0;
    if ((&DAT_180cf5933)[lVar3] != '\0') {
      do {
        *param_2 = 0;
        iVar6 = iVar6 + 1;
        param_2 = param_2 + 1;
      } while (iVar6 < (int)(uint)(byte)(&DAT_180cf5933)[lVar3]);
    }
  }
  else {
    bVar1 = 0;
    if ((&DAT_180cf5933)[lVar3] != '\0') {
      do {
        uVar2 = audio_codec_39(param_1);
        *param_2 = uVar2;
        iVar6 = iVar6 + 1;
        bVar1 = (&DAT_180cf5933)[lVar3];
        param_2 = param_2 + 1;
      } while (iVar6 < (int)(uint)bVar1);
    }
    *param_5 = *param_5 + bVar1 * uVar5;
  }
  memset(param_2,0,(ulonglong)(local_res20 * 2 + 1) << 2);
  return 0;
}




/*
 * audio_codec_30
 * Purpose: Scale audio spectrum coefficients.
 * Notes: Applies scale factors to spectrum data during decoding.
 *        Called by audio_codec_26 (frame decode v1).
 */
/* audio_codec_30 @ 0x1808ed290 */

undefined8 audio_codec_30(longlong param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  longlong *plVar1;
  uint *puVar2;
  char cVar3;
  longlong lVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  uint *puVar12;
  longlong lVar13;
  longlong lVar14;
  uint *puVar15;
  
  lVar10 = (longlong)param_3;
  uVar5 = audio_codec_38(param_1,9);
  *param_2 = uVar5;
  uVar9 = 5;
  if (param_3 != 1) {
    uVar9 = 3;
  }
  uVar5 = audio_codec_39(param_1,uVar9);
  param_2[1] = uVar5;
  if (0 < param_3) {
    puVar11 = param_2 + 0x20;
    lVar14 = lVar10;
    do {
      puVar11[-0x1e] = 0xffffffff;
      uVar5 = audio_codec_39(param_1,4);
      *puVar11 = uVar5;
      puVar11 = puVar11 + 0x3c;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  lVar14 = 0;
  puVar15 = param_2 + 3;
  do {
    lVar13 = 0;
    puVar12 = puVar15;
    if (0 < lVar10) {
      do {
        uVar6 = audio_codec_38(param_1,0xc);
        *puVar12 = uVar6;
        uVar6 = audio_codec_39(param_1,9);
        puVar12[1] = uVar6;
        if ((0x120 < uVar6) || (0x1000 < *puVar12)) {
          return 0xd;
        }
        uVar6 = audio_codec_39(param_1,8);
        *(undefined **)(puVar12 + 0x1b) = &DAT_180d4d620 + (ulonglong)uVar6 * -4;
        if (param_4 != 0) {
          *(ulonglong *)(puVar12 + 0x1b) = (ulonglong)uVar6 * -4 + 0x180d4d628;
        }
        uVar6 = audio_codec_39(param_1,4);
        puVar12[2] = uVar6;
        lVar4 = *(longlong *)(param_1 + 0x178);
        iVar7 = *(int *)(lVar4 + 0x48a8);
        cVar3 = **(char **)(lVar4 + 0x48b0);
        *(int *)(lVar4 + 0x48a8) = iVar7 + 1;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar2 = *puVar2 & 7;
        if ((char)(cVar3 << ((byte)iVar7 & 0x1f)) < '\0') {
          uVar6 = audio_codec_39(param_1,2);
          puVar12[3] = uVar6;
          lVar4 = *(longlong *)(param_1 + 0x178);
          iVar7 = *(int *)(lVar4 + 0x48a8);
          cVar3 = **(char **)(lVar4 + 0x48b0);
          *(int *)(lVar4 + 0x48a8) = iVar7 + 1;
          plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
          *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
          puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
          *puVar2 = *puVar2 & 7;
          puVar12[4] = (uint)((byte)(cVar3 << ((byte)iVar7 & 0x1f)) >> 7);
          uVar6 = audio_codec_39(param_1,5);
          puVar12[5] = uVar6;
          uVar6 = audio_codec_39(param_1,5);
          puVar12[6] = uVar6;
          puVar12[7] = 0;
          iVar7 = audio_codec_39(param_1,3);
          *(ulonglong *)(puVar12 + 0x15) =
               (ulonglong)(uint)(iVar7 << 3) * 4 + *(longlong *)(puVar12 + 0x1b);
          iVar7 = audio_codec_39(param_1,3);
          *(ulonglong *)(puVar12 + 0x17) =
               (ulonglong)(uint)(iVar7 << 3) * 4 + *(longlong *)(puVar12 + 0x1b);
          iVar7 = audio_codec_39(param_1,3);
          *(ulonglong *)(puVar12 + 0x19) =
               (ulonglong)(uint)(iVar7 << 3) * 4 + *(longlong *)(puVar12 + 0x1b);
          if (puVar12[3] == 0) {
            return 0xd;
          }
          puVar12[0x10] = 0x12;
          puVar12[0x11] = 0x120;
        }
        else {
          uVar6 = audio_codec_39(param_1,5);
          puVar12[5] = uVar6;
          uVar6 = audio_codec_39(param_1,5);
          puVar12[6] = uVar6;
          uVar6 = audio_codec_39(param_1,5);
          puVar12[7] = uVar6;
          iVar7 = audio_codec_39(param_1,4);
          iVar8 = audio_codec_39(param_1,3);
          puVar12[0x10] = (int)(&DAT_180cf3634)[(longlong)param_5 * 0x48 + (longlong)iVar7] >> 1;
          if (iVar8 + iVar7 + 2 < 0x17) {
            uVar6 = *(int *)(&DAT_180cf3638 +
                            ((longlong)(iVar8 + iVar7) + (longlong)param_5 * 0x48) * 4) >> 1;
          }
          else {
            uVar6 = 0x120;
          }
          puVar12[0x11] = uVar6;
          puVar12[3] = 0;
          puVar12[4] = 0;
        }
        lVar4 = *(longlong *)(param_1 + 0x178);
        lVar13 = lVar13 + 1;
        iVar7 = *(int *)(lVar4 + 0x48a8);
        cVar3 = **(char **)(lVar4 + 0x48b0);
        *(int *)(lVar4 + 0x48a8) = iVar7 + 1;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar2 = *puVar2 & 7;
        puVar12[0x12] = (uint)((byte)(cVar3 << ((byte)iVar7 & 0x1f)) >> 7);
        lVar4 = *(longlong *)(param_1 + 0x178);
        iVar7 = *(int *)(lVar4 + 0x48a8);
        cVar3 = **(char **)(lVar4 + 0x48b0);
        *(int *)(lVar4 + 0x48a8) = iVar7 + 1;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar2 = *puVar2 & 7;
        puVar12[0x13] = (uint)((byte)(cVar3 << ((byte)iVar7 & 0x1f)) >> 7);
        lVar4 = *(longlong *)(param_1 + 0x178);
        iVar7 = *(int *)(lVar4 + 0x48a8);
        cVar3 = **(char **)(lVar4 + 0x48b0);
        *(int *)(lVar4 + 0x48a8) = iVar7 + 1;
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
        *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
        *puVar2 = *puVar2 & 7;
        puVar12[0x14] = (uint)((byte)(cVar3 << ((byte)iVar7 & 0x1f)) >> 7);
        puVar12 = puVar12 + 0x3c;
      } while (lVar13 < lVar10);
    }
    lVar14 = lVar14 + 1;
    puVar15 = puVar15 + 0x1e;
    if (1 < lVar14) {
      return 0;
    }
  } while( true );
}




/*
 * audio_codec_31
 * Purpose: Quantize audio spectrum coefficients.
 * Notes: Applies quantization steps to decoded spectrum data.
 *        Called by audio_codec_27 (frame decode v2).
 */
/* audio_codec_31 @ 0x1808ed6f0 */

undefined8 audio_codec_31(longlong param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined *puVar10;
  longlong *plVar11;
  longlong lVar12;
  
  uVar5 = audio_codec_38(param_1,8);
  *param_2 = uVar5;
  if (param_3 == 1) {
    lVar12 = *(longlong *)(param_1 + 0x178);
    iVar7 = *(int *)(lVar12 + 0x48a8);
    cVar4 = **(char **)(lVar12 + 0x48b0);
    *(int *)(lVar12 + 0x48a8) = iVar7 + 1;
    plVar11 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
    *plVar11 = *plVar11 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
    *puVar1 = *puVar1 & 7;
    param_2[1] = (uint)((byte)(cVar4 << ((byte)iVar7 & 0x1f)) >> 7);
  }
  else {
    uVar5 = audio_codec_39(param_1,2);
    param_2[1] = uVar5;
    if (param_3 < 1) {
      return 0;
    }
  }
  lVar12 = 0;
  plVar11 = (longlong *)(param_2 + 0x1e);
  do {
    uVar5 = audio_codec_38(param_1,0xc);
    *(undefined4 *)((longlong)plVar11 + -0x6c) = uVar5;
    uVar6 = audio_codec_39(param_1,9);
    *(uint *)(plVar11 + -0xd) = uVar6;
    if (0x120 < uVar6) {
      return 0xd;
    }
    uVar6 = audio_codec_39(param_1,8);
    *plVar11 = (longlong)(&DAT_180d4d620 + (ulonglong)uVar6 * -4);
    if (param_4 != 0) {
      *plVar11 = (ulonglong)uVar6 * -4 + 0x180d4d628;
    }
    uVar5 = audio_codec_38(param_1,9);
    *(undefined4 *)((longlong)plVar11 + -100) = uVar5;
    plVar2 = (longlong *)(param_1 + 0x178);
    lVar9 = *plVar2;
    iVar7 = *(int *)(lVar9 + 0x48a8);
    cVar4 = **(char **)(lVar9 + 0x48b0);
    *(int *)(lVar9 + 0x48a8) = iVar7 + 1;
    plVar3 = (longlong *)(*plVar2 + 0x48b0);
    *plVar3 = *plVar3 + ((longlong)*(int *)(*plVar2 + 0x48a8) >> 3);
    *(uint *)(*plVar2 + 0x48a8) = *(uint *)(*plVar2 + 0x48a8) & 7;
    if ((char)(cVar4 << ((byte)iVar7 & 0x1f)) < '\0') {
      uVar5 = audio_codec_39(param_1,2);
      *(undefined4 *)(plVar11 + -0xc) = uVar5;
      lVar9 = *plVar2;
      iVar7 = *(int *)(lVar9 + 0x48a8);
      cVar4 = **(char **)(lVar9 + 0x48b0);
      *(int *)(lVar9 + 0x48a8) = iVar7 + 1;
      plVar3 = (longlong *)(*plVar2 + 0x48b0);
      *plVar3 = *plVar3 + ((longlong)*(int *)(*plVar2 + 0x48a8) >> 3);
      *(uint *)(*plVar2 + 0x48a8) = *(uint *)(*plVar2 + 0x48a8) & 7;
      *(uint *)((longlong)plVar11 + -0x5c) = (uint)((byte)(cVar4 << ((byte)iVar7 & 0x1f)) >> 7);
      uVar5 = audio_codec_39(param_1,5);
      *(undefined4 *)(plVar11 + -0xb) = uVar5;
      uVar5 = audio_codec_39(param_1,5);
      *(undefined4 *)((longlong)plVar11 + -0x54) = uVar5;
      *(undefined4 *)(plVar11 + -10) = 0;
      iVar7 = audio_codec_39(param_1,3);
      plVar11[-3] = (ulonglong)(uint)(iVar7 << 3) * 4 + *plVar11;
      iVar7 = audio_codec_39(param_1,3);
      plVar11[-2] = (ulonglong)(uint)(iVar7 << 3) * 4 + *plVar11;
      iVar7 = audio_codec_39(param_1,3);
      plVar11[-1] = (ulonglong)(uint)(iVar7 << 3) * 4 + *plVar11;
      iVar7 = (int)plVar11[-0xc];
      if (iVar7 == 0) {
        return 0xd;
      }
      lVar9 = *plVar2;
      if ((*(int *)(lVar9 + 0x485c) == 0) || (iVar7 == 2)) {
        if (*(int *)(lVar9 + 0x4860) != 0) goto LAB_1808ed982;
        *(undefined4 *)((longlong)plVar11 + -0x2c) = 0x12;
        *(undefined4 *)(plVar11 + -5) = 0x120;
      }
      else if (*(int *)(lVar9 + 0x4860) == 0) {
        *(undefined4 *)((longlong)plVar11 + -0x2c) = 0x1b;
        *(undefined4 *)(plVar11 + -5) = 0x120;
      }
      else {
LAB_1808ed982:
        if ((iVar7 != 2) || (puVar10 = &DAT_180cf3648, *(int *)((longlong)plVar11 + -0x5c) != 0)) {
          puVar10 = &DAT_180cf3650;
        }
        lVar9 = (longlong)param_5 * 0x120;
        *(int *)((longlong)plVar11 + -0x2c) = *(int *)(puVar10 + lVar9) >> 1;
        *(int *)(plVar11 + -5) = *(int *)(&DAT_180cf3688 + lVar9) >> 1;
      }
    }
    else {
      uVar5 = audio_codec_39(param_1,5);
      *(undefined4 *)(plVar11 + -0xb) = uVar5;
      uVar5 = audio_codec_39(param_1,5);
      *(undefined4 *)((longlong)plVar11 + -0x54) = uVar5;
      uVar5 = audio_codec_39(param_1,5);
      *(undefined4 *)(plVar11 + -10) = uVar5;
      iVar7 = audio_codec_39(param_1,4);
      iVar8 = audio_codec_39(param_1,3);
      lVar9 = (longlong)param_5 * 0x48;
      *(int *)((longlong)plVar11 + -0x2c) = (int)(&DAT_180cf3634)[lVar9 + iVar7] >> 1;
      if (iVar8 + iVar7 + 2 < 0x17) {
        iVar7 = *(int *)(&DAT_180cf3638 + ((iVar8 + iVar7) + lVar9) * 4) >> 1;
      }
      else {
        iVar7 = 0x120;
      }
      *(int *)(plVar11 + -5) = iVar7;
      plVar11[-0xc] = 0;
    }
    plVar2 = (longlong *)(param_1 + 0x178);
    lVar9 = *plVar2;
    lVar12 = lVar12 + 1;
    iVar7 = *(int *)(lVar9 + 0x48a8);
    cVar4 = **(char **)(lVar9 + 0x48b0);
    *(int *)(lVar9 + 0x48a8) = iVar7 + 1;
    plVar3 = (longlong *)(*plVar2 + 0x48b0);
    *plVar3 = *plVar3 + ((longlong)*(int *)(*plVar2 + 0x48a8) >> 3);
    *(uint *)(*plVar2 + 0x48a8) = *(uint *)(*plVar2 + 0x48a8) & 7;
    *(uint *)(plVar11 + -4) = (uint)((byte)(cVar4 << ((byte)iVar7 & 0x1f)) >> 7);
    lVar9 = *plVar2;
    iVar7 = *(int *)(lVar9 + 0x48a8);
    cVar4 = **(char **)(lVar9 + 0x48b0);
    *(int *)(lVar9 + 0x48a8) = iVar7 + 1;
    plVar3 = (longlong *)(*plVar2 + 0x48b0);
    *plVar3 = *plVar3 + ((longlong)*(int *)(*plVar2 + 0x48a8) >> 3);
    *(uint *)(*plVar2 + 0x48a8) = *(uint *)(*plVar2 + 0x48a8) & 7;
    *(uint *)((longlong)plVar11 + -0x1c) = (uint)((byte)(cVar4 << ((byte)iVar7 & 0x1f)) >> 7);
    plVar11 = plVar11 + 0x1e;
    if (param_3 <= lVar12) {
      return 0;
    }
  } while( true );
}




/*
 * audio_codec_32
 * Purpose: Decode audio band data from bitstream.
 * Notes: Multi-line signature. Called by audio_codec_27 (frame decode v2).
 *        Calls audio_codec_34 and audio_codec_35 for band mixing.
 */
/* audio_codec_32 @ 0x1808edb40 */

undefined8
audio_codec_32(longlong param_1,longlong param_2,longlong param_3,int param_4,longlong param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  lVar6 = *(longlong *)(param_1 + 0x178);
  lVar10 = (longlong)param_4;
  iVar5 = 0;
  iVar1 = *(int *)(lVar6 + 0x48b8 + lVar10 * 4);
  iVar3 = 1 - iVar1;
  *(int *)(lVar6 + 0x48b8 + lVar10 * 4) = iVar3;
  lVar7 = lVar6 + 0x2448 + (lVar10 + (longlong)iVar1 * 2) * 0x900;
  lVar6 = lVar6 + 0x2448 + (lVar10 + (longlong)iVar3 * 2) * 0x900;
  if (*(int *)(param_5 + 0x14) != 0) {
    iVar5 = 2;
    audio_codec_35(param_2,lVar7,lVar6,&DAT_180d4cda0,param_3);
    audio_codec_35(param_2 + 0x48,lVar7 + 0x48,lVar6 + 0x48,&DAT_180d4cfe0,param_3 + 4);
    lVar7 = lVar7 + 0x90;
    lVar6 = lVar6 + 0x90;
    param_3 = param_3 + 8;
  }
  iVar1 = *(int *)(param_5 + 0x10);
  if (iVar5 < *(int *)(param_5 + 0x40)) {
    if (iVar1 == 2) {
      do {
        audio_codec_34(param_2 + (longlong)iVar5 * 0x48,lVar7,lVar6,&DAT_180d4cec0,param_3);
        audio_codec_34(param_2 + (longlong)(iVar5 + 1) * 0x48,lVar7 + 0x48,lVar6 + 0x48,
                      &DAT_180d4d100,param_3 + 4);
        iVar5 = iVar5 + 2;
        param_3 = param_3 + 8;
        lVar7 = lVar7 + 0x90;
        lVar6 = lVar6 + 0x90;
      } while (iVar5 < *(int *)(param_5 + 0x40));
    }
    else {
      do {
        audio_codec_35(param_2 + (longlong)iVar5 * 0x48,lVar7,lVar6,
                      &DAT_180d4cda0 + (longlong)iVar1 * 0x24,param_3);
        audio_codec_35(param_2 + (longlong)(iVar5 + 1) * 0x48,lVar7 + 0x48,lVar6 + 0x48,
                      &DAT_180d4cfe0 + (longlong)iVar1 * 0x24,param_3 + 4);
        iVar5 = iVar5 + 2;
        param_3 = param_3 + 8;
        lVar7 = lVar7 + 0x90;
        lVar6 = lVar6 + 0x90;
      } while (iVar5 < *(int *)(param_5 + 0x40));
    }
  }
  if (iVar5 < 0x20) {
    uVar9 = (ulonglong)(0x20 - iVar5);
    puVar2 = (undefined4 *)(lVar6 + 8);
    puVar4 = (undefined4 *)(param_3 + 0x100);
    puVar8 = (undefined4 *)(lVar7 + 8);
    do {
      puVar4[-0x40] = *(undefined4 *)((lVar7 - lVar6) + -8 + (longlong)puVar2);
      puVar2[-2] = 0;
      puVar4[-0x20] = puVar8[-1];
      puVar2[-1] = 0;
      *puVar4 = *puVar8;
      *puVar2 = 0;
      puVar4[0x20] = puVar8[1];
      puVar2[1] = 0;
      puVar4[0x40] = puVar8[2];
      puVar2[2] = 0;
      puVar4[0x60] = puVar8[3];
      puVar2[3] = 0;
      puVar4[0x80] = puVar8[4];
      puVar2[4] = 0;
      puVar4[0xa0] = puVar8[5];
      puVar2[5] = 0;
      puVar4[0xc0] = puVar8[6];
      puVar2[6] = 0;
      puVar4[0xe0] = puVar8[7];
      puVar2[7] = 0;
      puVar4[0x100] = puVar8[8];
      puVar2[8] = 0;
      puVar4[0x120] = puVar8[9];
      puVar2[9] = 0;
      puVar4[0x140] = puVar8[10];
      puVar2[10] = 0;
      puVar4[0x160] = puVar8[0xb];
      puVar2[0xb] = 0;
      puVar4[0x180] = puVar8[0xc];
      puVar2[0xc] = 0;
      puVar4[0x1a0] = puVar8[0xd];
      puVar2[0xd] = 0;
      puVar4[0x1c0] = puVar8[0xe];
      puVar2[0xe] = 0;
      puVar4[0x1e0] = puVar8[0xf];
      puVar2[0xf] = 0;
      uVar9 = uVar9 - 1;
      puVar2 = puVar2 + 0x12;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 0x12;
    } while (uVar9 != 0);
  }
  return 0;
}




/*
 * audio_codec_33
 * Purpose: Decode audio frame data with channel coupling.
 * Notes: Multi-line signature (7 params). Called by audio_codec_27 (frame decode v2).
 */
/* audio_codec_33 @ 0x1808ede80 */

undefined8
audio_codec_33(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,int param_5,
             int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  longlong local_res20;
  
  lVar8 = (longlong)param_5;
  lVar18 = lVar8 * 0x120;
  if (param_7 == 0) {
    if (param_6 == 0) {
      puVar15 = (undefined4 *)&DAT_180a61a90;
      puVar23 = (undefined4 *)&DAT_180a61b10;
    }
    else {
      puVar15 = (undefined4 *)&DAT_180a61ad0;
      puVar23 = (undefined4 *)&DAT_180a61b50;
    }
  }
  else {
    puVar15 = &DAT_180d51df0;
    uVar20 = (ulonglong)(*(uint *)(param_4 + 0xc) & 1);
    puVar23 = &DAT_180d51e70;
    if (param_6 == 0) {
      puVar15 = &DAT_180d51cf0;
    }
    puVar15 = puVar15 + uVar20 * 0x10;
    if (param_6 == 0) {
      puVar23 = &DAT_180d51d70;
    }
    puVar23 = puVar23 + uVar20 * 0x10;
  }
  if (*(int *)(param_4 + 0x10) == 2) {
    iVar14 = 0;
    piVar22 = (int *)(param_4 + 0x30);
    local_res20 = 3;
    bVar6 = *(int *)(param_4 + 0x14) != 0;
    do {
      iVar13 = *piVar22;
      uVar20 = (ulonglong)iVar13;
      bVar5 = false;
      if (iVar13 < 4) {
        bVar5 = bVar6;
      }
      if (iVar13 < 0xc) {
        piVar21 = &DAT_180cf3630 + lVar8 * 0x48 + uVar20 + 0x2d;
        do {
          iVar13 = *(int *)(param_3 +
                           (ulonglong)(uint)(((int)uVar20 * 3 - *(int *)(param_4 + 0x14)) + iVar14)
                           * 4);
          if (iVar13 != 7) {
            iVar17 = piVar21[0xe];
            iVar16 = *piVar21 + iVar14;
            fVar1 = (float)puVar15[iVar13];
            fVar2 = (float)puVar23[iVar13];
            if (iVar17 < 4) {
              if (0 < iVar17) {
                lVar9 = (longlong)iVar16;
                goto LAB_1808ee08a;
              }
            }
            else {
              uVar7 = (iVar17 - 4U >> 2) + 1;
              uVar19 = (ulonglong)uVar7;
              iVar17 = iVar17 + uVar7 * -4;
              lVar9 = (longlong)iVar16 + uVar19 * 0xc;
              pfVar10 = (float *)(param_2 + 0xc + (longlong)iVar16 * 4);
              do {
                fVar3 = pfVar10[-3];
                fVar4 = *pfVar10;
                pfVar10[-3] = fVar3 * fVar1;
                pfVar10[0x23d] = fVar3 * fVar2;
                fVar3 = pfVar10[3];
                *pfVar10 = fVar4 * fVar1;
                pfVar10[0x240] = fVar4 * fVar2;
                fVar4 = pfVar10[6];
                pfVar10[3] = fVar3 * fVar1;
                pfVar10[0x243] = fVar3 * fVar2;
                pfVar10[6] = fVar4 * fVar1;
                pfVar10[0x246] = fVar4 * fVar2;
                uVar19 = uVar19 - 1;
                pfVar10 = pfVar10 + 0xc;
              } while (uVar19 != 0);
              if (0 < iVar17) {
LAB_1808ee08a:
                pfVar10 = (float *)(param_2 + lVar9 * 4);
                do {
                  fVar3 = *pfVar10;
                  iVar17 = iVar17 + -1;
                  *pfVar10 = fVar3 * fVar1;
                  pfVar10[0x240] = fVar3 * fVar2;
                  pfVar10 = pfVar10 + 3;
                } while (0 < iVar17);
              }
            }
          }
          uVar7 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar7;
          piVar21 = piVar21 + 1;
        } while ((int)uVar7 < 0xc);
      }
      iVar13 = *(int *)(&DAT_180cf374c + lVar18);
      iVar16 = (&DAT_180cf3714)[lVar8 * 0x48] + iVar14;
      iVar17 = *(int *)(param_3 + (ulonglong)((iVar14 - *(int *)(param_4 + 0x14)) + 0x21) * 4);
      if (iVar17 != 7) {
        fVar1 = (float)puVar15[iVar17];
        fVar2 = (float)puVar23[iVar17];
        if (iVar13 < 4) {
          if (0 < iVar13) {
            lVar9 = (longlong)iVar16;
            goto LAB_1808ee1ca;
          }
        }
        else {
          uVar7 = (iVar13 - 4U >> 2) + 1;
          uVar20 = (ulonglong)uVar7;
          iVar13 = iVar13 + uVar7 * -4;
          lVar9 = (longlong)iVar16 + uVar20 * 0xc;
          pfVar10 = (float *)(param_2 + 0xc + (longlong)iVar16 * 4);
          do {
            fVar3 = pfVar10[-3];
            fVar4 = *pfVar10;
            pfVar10[-3] = fVar3 * fVar1;
            pfVar10[0x23d] = fVar3 * fVar2;
            fVar3 = pfVar10[3];
            *pfVar10 = fVar4 * fVar1;
            pfVar10[0x240] = fVar4 * fVar2;
            fVar4 = pfVar10[6];
            pfVar10[3] = fVar3 * fVar1;
            pfVar10[0x243] = fVar3 * fVar2;
            pfVar10[6] = fVar4 * fVar1;
            pfVar10[0x246] = fVar4 * fVar2;
            uVar20 = uVar20 - 1;
            pfVar10 = pfVar10 + 0xc;
          } while (uVar20 != 0);
          if (0 < iVar13) {
LAB_1808ee1ca:
            pfVar10 = (float *)(param_2 + lVar9 * 4);
            do {
              fVar3 = *pfVar10;
              iVar13 = iVar13 + -1;
              *pfVar10 = fVar3 * fVar1;
              pfVar10[0x240] = fVar3 * fVar2;
              pfVar10 = pfVar10 + 3;
            } while (0 < iVar13);
          }
        }
      }
      iVar14 = iVar14 + 1;
      piVar22 = piVar22 + 1;
      local_res20 = local_res20 + -1;
      bVar6 = bVar5;
    } while (local_res20 != 0);
    if (bVar5) {
      lVar9 = (longlong)*(int *)(param_4 + 0x3c);
      iVar14 = (&DAT_180cf3630)[lVar8 * 0x48 + lVar9];
      if (lVar9 < 8) {
        piVar22 = (int *)(param_3 + lVar9 * 4);
        lVar9 = 8 - lVar9;
        do {
          iVar13 = *piVar22;
          iVar17 = *(int *)((longlong)&DAT_180cf3630 + (lVar18 - param_3) + 0x5c + (longlong)piVar22
                           );
          if (iVar13 == 7) {
            iVar14 = iVar14 + iVar17;
          }
          else {
            fVar1 = (float)puVar15[iVar13];
            fVar2 = (float)puVar23[iVar13];
            if (iVar17 < 4) {
              if (0 < iVar17) {
                lVar8 = (longlong)iVar14;
                goto LAB_1808ee32c;
              }
            }
            else {
              lVar11 = (longlong)iVar14;
              uVar7 = (iVar17 - 4U >> 2) + 1;
              uVar20 = (ulonglong)uVar7;
              iVar14 = iVar14 + uVar7 * 4;
              iVar17 = iVar17 + uVar7 * -4;
              lVar8 = lVar11 + uVar20 * 4;
              pfVar10 = (float *)(param_2 + 4 + lVar11 * 4);
              do {
                fVar3 = pfVar10[-1];
                fVar4 = *pfVar10;
                pfVar10[-1] = fVar3 * fVar1;
                pfVar10[0x23f] = fVar3 * fVar2;
                fVar3 = pfVar10[1];
                *pfVar10 = fVar4 * fVar1;
                pfVar10[0x240] = fVar4 * fVar2;
                fVar4 = pfVar10[2];
                pfVar10[1] = fVar3 * fVar1;
                pfVar10[0x241] = fVar3 * fVar2;
                pfVar10[2] = fVar4 * fVar1;
                pfVar10[0x242] = fVar4 * fVar2;
                uVar20 = uVar20 - 1;
                pfVar10 = pfVar10 + 4;
              } while (uVar20 != 0);
              if (0 < iVar17) {
LAB_1808ee32c:
                iVar14 = iVar14 + iVar17;
                pfVar10 = (float *)(param_2 + lVar8 * 4);
                do {
                  fVar3 = *pfVar10;
                  iVar17 = iVar17 + -1;
                  *pfVar10 = fVar3 * fVar1;
                  pfVar10[0x240] = fVar3 * fVar2;
                  pfVar10 = pfVar10 + 1;
                } while (0 < iVar17);
              }
            }
          }
          piVar22 = piVar22 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
    }
  }
  else {
    lVar9 = (longlong)*(int *)(param_4 + 0x3c);
    iVar14 = (&DAT_180cf3630)[lVar8 * 0x48 + lVar9];
    if (lVar9 < 0x15) {
      piVar22 = (int *)(param_3 + lVar9 * 4);
      lVar9 = 0x15 - lVar9;
      do {
        iVar13 = *piVar22;
        iVar17 = *(int *)((longlong)piVar22 + (longlong)&DAT_180cf3630 + (lVar18 - param_3) + 0x5c);
        if (iVar13 == 7) {
          iVar14 = iVar14 + iVar17;
        }
        else {
          fVar1 = (float)puVar15[iVar13];
          fVar2 = (float)puVar23[iVar13];
          if (iVar17 < 4) {
            if (0 < iVar17) {
              lVar11 = (longlong)iVar14;
              goto LAB_1808ee47c;
            }
          }
          else {
            lVar12 = (longlong)iVar14;
            uVar7 = (iVar17 - 4U >> 2) + 1;
            uVar20 = (ulonglong)uVar7;
            iVar14 = iVar14 + uVar7 * 4;
            iVar17 = iVar17 + uVar7 * -4;
            lVar11 = lVar12 + uVar20 * 4;
            pfVar10 = (float *)(param_2 + 4 + lVar12 * 4);
            do {
              fVar3 = pfVar10[-1];
              fVar4 = *pfVar10;
              pfVar10[-1] = fVar3 * fVar1;
              pfVar10[0x23f] = fVar3 * fVar2;
              fVar3 = pfVar10[1];
              *pfVar10 = fVar4 * fVar1;
              pfVar10[0x240] = fVar4 * fVar2;
              fVar4 = pfVar10[2];
              pfVar10[1] = fVar3 * fVar1;
              pfVar10[0x241] = fVar3 * fVar2;
              pfVar10[2] = fVar4 * fVar1;
              pfVar10[0x242] = fVar4 * fVar2;
              uVar20 = uVar20 - 1;
              pfVar10 = pfVar10 + 4;
            } while (uVar20 != 0);
            if (0 < iVar17) {
LAB_1808ee47c:
              iVar14 = iVar14 + iVar17;
              pfVar10 = (float *)(param_2 + lVar11 * 4);
              do {
                fVar3 = *pfVar10;
                iVar17 = iVar17 + -1;
                *pfVar10 = fVar3 * fVar1;
                pfVar10[0x240] = fVar3 * fVar2;
                pfVar10 = pfVar10 + 1;
              } while (0 < iVar17);
            }
          }
        }
        piVar22 = piVar22 + 1;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if ((iVar14 < 0x240) && (iVar13 = *(int *)(param_3 + 0x50), iVar13 != 7)) {
      iVar17 = (&DAT_180cf36e0)[lVar8 * 0x48];
      fVar1 = (float)puVar15[iVar13];
      fVar2 = (float)puVar23[iVar13];
      if (iVar17 < 4) {
        if (iVar17 < 1) {
          return 0;
        }
        lVar8 = (longlong)iVar14;
      }
      else {
        uVar7 = (iVar17 - 4U >> 2) + 1;
        uVar20 = (ulonglong)uVar7;
        iVar17 = iVar17 + uVar7 * -4;
        lVar8 = (longlong)iVar14 + uVar20 * 4;
        pfVar10 = (float *)(param_2 + 4 + (longlong)iVar14 * 4);
        do {
          fVar3 = pfVar10[-1];
          fVar4 = *pfVar10;
          pfVar10[-1] = fVar3 * fVar1;
          pfVar10[0x23f] = fVar3 * fVar2;
          fVar3 = pfVar10[1];
          *pfVar10 = fVar4 * fVar1;
          pfVar10[0x240] = fVar4 * fVar2;
          fVar4 = pfVar10[2];
          pfVar10[1] = fVar3 * fVar1;
          pfVar10[0x241] = fVar3 * fVar2;
          pfVar10[2] = fVar4 * fVar1;
          pfVar10[0x242] = fVar4 * fVar2;
          uVar20 = uVar20 - 1;
          pfVar10 = pfVar10 + 4;
        } while (uVar20 != 0);
        if (iVar17 < 1) {
          return 0;
        }
      }
      pfVar10 = (float *)(param_2 + lVar8 * 4);
      do {
        fVar3 = *pfVar10;
        iVar17 = iVar17 + -1;
        *pfVar10 = fVar3 * fVar1;
        pfVar10[0x240] = fVar3 * fVar2;
        pfVar10 = pfVar10 + 1;
      } while (0 < iVar17);
    }
  }
  return 0;
}




/*
 * audio_codec_34
 * Purpose: Mix audio band data with interpolation.
 * Notes: WARNING: Globals starting with '_' overlap. Multi-line signature.
 *        Called by audio_codec_32 (band decode).
 */
/* audio_codec_34 @ 0x1808ee5f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void audio_codec_34(float *param_1,undefined4 *param_2,float *param_3,float *param_4,
                  undefined4 *param_5)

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
  
  *param_5 = *param_2;
  param_5[0x20] = param_2[1];
  param_5[0x40] = param_2[2];
  param_5[0x60] = param_2[3];
  param_5[0x80] = param_2[4];
  param_5[0xa0] = param_2[5];
  fVar9 = *param_1;
  fVar6 = param_1[0xc] + param_1[9];
  fVar1 = param_1[9] + param_1[6];
  fVar8 = param_1[3] + fVar9;
  fVar3 = fVar9 - fVar6;
  fVar7 = param_1[0xc] + param_1[0xf] + fVar1;
  fVar4 = (param_1[6] + param_1[3]) * DAT_180d4d808;
  fVar5 = (fVar8 + fVar1) * DAT_180d4d808;
  fVar1 = (fVar8 - fVar7) * _DAT_180d4d83c;
  fVar2 = fVar1 + fVar3;
  fVar3 = fVar3 - fVar1;
  param_5[0x200] = fVar2 * param_4[10] + (float)param_2[0x10];
  param_5[0x1a0] = fVar2 * param_4[7] + (float)param_2[0xd];
  param_5[0xe0] = fVar3 * param_4[1] + (float)param_2[7];
  param_5[0x140] = fVar3 * param_4[4] + (float)param_2[10];
  fVar9 = fVar9 + fVar6 * DAT_180d4d80c;
  fVar8 = fVar8 + fVar7 * DAT_180d4d80c;
  fVar6 = fVar9 - fVar4;
  fVar9 = fVar9 + fVar4;
  fVar3 = (fVar8 - fVar5) * _DAT_180d4d840;
  fVar1 = (fVar8 + fVar5) * DAT_180d4d838;
  fVar2 = fVar6 + fVar3;
  fVar6 = fVar6 - fVar3;
  fVar3 = fVar9 + fVar1;
  fVar9 = fVar9 - fVar1;
  param_5[0x220] = fVar2 * param_4[0xb] + (float)param_2[0x11];
  param_5[0x180] = fVar2 * param_4[6] + (float)param_2[0xc];
  param_5[0x1c0] = fVar3 * param_4[8] + (float)param_2[0xe];
  param_5[0x1e0] = fVar3 * param_4[9] + (float)param_2[0xf];
  param_5[0xc0] = fVar6 * *param_4 + (float)param_2[6];
  param_5[0x160] = fVar6 * param_4[5] + (float)param_2[0xb];
  param_5[0x100] = fVar9 * param_4[2] + (float)param_2[8];
  param_5[0x120] = fVar9 * param_4[3] + (float)param_2[9];
  fVar9 = param_1[1];
  fVar6 = param_1[0xd] + param_1[10];
  fVar1 = param_1[10] + param_1[7];
  fVar8 = param_1[4] + fVar9;
  fVar3 = fVar9 - fVar6;
  fVar7 = param_1[0xd] + param_1[0x10] + fVar1;
  fVar4 = (param_1[7] + param_1[4]) * DAT_180d4d808;
  fVar5 = (fVar8 + fVar1) * DAT_180d4d808;
  fVar1 = (fVar8 - fVar7) * _DAT_180d4d83c;
  fVar2 = fVar1 + fVar3;
  fVar3 = fVar3 - fVar1;
  param_3[4] = fVar2 * param_4[10];
  param_3[1] = fVar2 * param_4[7];
  param_5[0x1a0] = fVar3 * param_4[1] + (float)param_5[0x1a0];
  param_5[0x200] = fVar3 * param_4[4] + (float)param_5[0x200];
  fVar9 = fVar9 + fVar6 * DAT_180d4d80c;
  fVar8 = fVar8 + fVar7 * DAT_180d4d80c;
  fVar6 = fVar9 - fVar4;
  fVar9 = fVar9 + fVar4;
  fVar3 = (fVar8 - fVar5) * _DAT_180d4d840;
  fVar1 = (fVar8 + fVar5) * DAT_180d4d838;
  fVar2 = fVar9 + fVar1;
  fVar9 = fVar9 - fVar1;
  fVar1 = fVar6 + fVar3;
  fVar6 = fVar6 - fVar3;
  param_3[5] = fVar1 * param_4[0xb];
  *param_3 = fVar1 * param_4[6];
  param_3[2] = fVar2 * param_4[8];
  param_3[3] = fVar2 * param_4[9];
  param_5[0x180] = fVar6 * *param_4 + (float)param_5[0x180];
  param_5[0x220] = fVar6 * param_4[5] + (float)param_5[0x220];
  param_5[0x1c0] = fVar9 * param_4[2] + (float)param_5[0x1c0];
  param_5[0x1e0] = fVar9 * param_4[3] + (float)param_5[0x1e0];
  param_3[0x10] = 0.0;
  param_3[0x11] = 0.0;
  param_3[0xe] = 0.0;
  param_3[0xf] = 0.0;
  param_3[0xc] = 0.0;
  param_3[0xd] = 0.0;
  fVar9 = param_1[2];
  fVar6 = param_1[0xe] + param_1[0xb];
  fVar1 = param_1[0xb] + param_1[8];
  fVar8 = param_1[5] + fVar9;
  fVar3 = fVar9 - fVar6;
  fVar7 = param_1[0xe] + param_1[0x11] + fVar1;
  fVar4 = (param_1[8] + param_1[5]) * DAT_180d4d808;
  fVar5 = (fVar8 + fVar1) * DAT_180d4d808;
  fVar1 = (fVar8 - fVar7) * _DAT_180d4d83c;
  fVar2 = fVar1 + fVar3;
  fVar3 = fVar3 - fVar1;
  param_3[10] = fVar2 * param_4[10];
  param_3[7] = fVar2 * param_4[7];
  param_3[1] = fVar3 * param_4[1] + param_3[1];
  param_3[4] = fVar3 * param_4[4] + param_3[4];
  fVar9 = fVar9 + fVar6 * DAT_180d4d80c;
  fVar8 = fVar8 + fVar7 * DAT_180d4d80c;
  fVar6 = fVar9 - fVar4;
  fVar9 = fVar9 + fVar4;
  fVar3 = (fVar8 - fVar5) * _DAT_180d4d840;
  fVar1 = (fVar8 + fVar5) * DAT_180d4d838;
  fVar2 = fVar9 + fVar1;
  fVar9 = fVar9 - fVar1;
  fVar1 = fVar6 + fVar3;
  fVar6 = fVar6 - fVar3;
  param_3[0xb] = fVar1 * param_4[0xb];
  param_3[6] = fVar1 * param_4[6];
  param_3[8] = fVar2 * param_4[8];
  param_3[9] = fVar2 * param_4[9];
  *param_3 = fVar6 * *param_4 + *param_3;
  param_3[5] = fVar6 * param_4[5] + param_3[5];
  param_3[2] = fVar9 * param_4[2] + param_3[2];
  param_3[3] = fVar9 * param_4[3] + param_3[3];
  return;
}




/*
 * audio_codec_35
 * Purpose: Mix audio band data (5-band variant).
 * Notes: WARNING: Globals starting with '_' overlap.
 *        Called by audio_codec_32 (band decode).
 */
/* audio_codec_35 @ 0x1808eeb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void audio_codec_35(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar11 = param_1[0xe] + param_1[0xf];
  fVar4 = param_1[0xd] + param_1[0xe];
  fVar2 = param_1[0x10];
  fVar10 = param_1[0xc] + param_1[0xd];
  fVar15 = param_1[0xf] + fVar2;
  fVar9 = param_1[0xb] + param_1[0xc];
  fVar12 = param_1[9] + param_1[8];
  fVar21 = param_1[9] + param_1[10];
  param_1[0xe] = fVar4;
  fVar23 = param_1[10] + param_1[0xb];
  param_1[0x10] = fVar15;
  fVar13 = param_1[7] + param_1[8];
  fVar7 = param_1[6] + param_1[7];
  param_1[0xc] = fVar9;
  param_1[10] = fVar21;
  fVar18 = param_1[5] + param_1[6];
  param_1[8] = fVar13;
  fVar22 = param_1[4] + param_1[5];
  fVar8 = param_1[3] + param_1[4];
  param_1[6] = fVar18;
  fVar5 = param_1[2] + param_1[3];
  fVar17 = param_1[1] + param_1[2];
  fVar3 = *param_1;
  fVar1 = fVar3 + param_1[1];
  param_1[4] = fVar8;
  param_1[2] = fVar17;
  param_1[1] = fVar1;
  fVar19 = fVar2 + param_1[0x11] + fVar11;
  fVar11 = fVar11 + fVar10;
  fVar10 = fVar10 + fVar23;
  fVar23 = fVar23 + fVar12;
  param_1[0x11] = fVar19;
  param_1[0xd] = fVar10;
  param_1[0xf] = fVar11;
  param_1[0xb] = fVar23;
  fVar12 = fVar12 + fVar7;
  fVar7 = fVar22 + fVar7;
  fVar24 = fVar1 + fVar5;
  fVar22 = fVar22 + fVar5;
  param_1[9] = fVar12;
  param_1[7] = fVar7;
  param_1[3] = fVar24;
  param_1[5] = fVar22;
  fVar20 = (fVar13 + fVar8) * _DAT_180d4d848;
  fVar9 = fVar9 * DAT_180d4d80c;
  fVar16 = (fVar15 + fVar8) * _DAT_180d4d850;
  fVar14 = (fVar13 - fVar15) * _DAT_180d4d84c;
  fVar5 = fVar3 + fVar9;
  fVar2 = ((fVar13 + fVar15) - fVar8) * DAT_180d4d80c;
  fVar9 = (fVar3 - fVar9) - fVar9;
  fVar6 = fVar9 - fVar2;
  fVar2 = fVar9 + fVar2 + fVar2;
  fVar3 = (fVar5 - fVar20) - fVar16;
  fVar8 = fVar5 + (fVar16 - fVar14);
  fVar18 = fVar18 * DAT_180d4d808;
  fVar20 = fVar20 + fVar5 + fVar14;
  fVar9 = (fVar21 - fVar4) * _DAT_180d4d85c;
  fVar13 = (fVar21 + fVar17) * _DAT_180d4d858;
  fVar5 = fVar9 + fVar13 + fVar18;
  fVar14 = fVar20 - fVar5;
  fVar20 = fVar20 + fVar5;
  fVar15 = (fVar4 + fVar17) * _DAT_180d4d860;
  fVar13 = fVar13 + (fVar15 - fVar18);
  fVar5 = ((fVar4 + fVar21) - fVar17) * DAT_180d4d808;
  fVar9 = fVar9 - (fVar18 + fVar15);
  fVar10 = fVar10 * DAT_180d4d80c;
  fVar7 = fVar7 * DAT_180d4d808;
  fVar21 = fVar1 + fVar10;
  fVar10 = (fVar1 - fVar10) - fVar10;
  fVar1 = ((fVar12 + fVar19) - fVar22) * DAT_180d4d80c;
  fVar15 = (fVar12 + fVar22) * _DAT_180d4d848;
  fVar16 = fVar10 - fVar1;
  fVar4 = (fVar12 - fVar19) * _DAT_180d4d84c;
  fVar18 = (fVar10 + fVar1 + fVar1) * _DAT_180d4d820;
  fVar1 = (fVar19 + fVar22) * _DAT_180d4d850;
  fVar17 = fVar15 + fVar21 + fVar4;
  fVar19 = (fVar21 - fVar15) - fVar1;
  fVar21 = fVar21 + (fVar1 - fVar4);
  fVar10 = (fVar24 + fVar23) * _DAT_180d4d858;
  fVar4 = (fVar23 - fVar11) * _DAT_180d4d85c;
  fVar15 = (fVar24 + fVar11) * _DAT_180d4d860;
  fVar1 = fVar4 + fVar10 + fVar7;
  fVar12 = (fVar17 + fVar1) * DAT_180d4d810;
  fVar22 = (fVar17 - fVar1) * _DAT_180d4d830;
  fVar10 = fVar10 + (fVar15 - fVar7);
  fVar4 = fVar4 - (fVar7 + fVar15);
  fVar17 = (fVar21 + fVar10) * _DAT_180d4d81c;
  fVar21 = (fVar21 - fVar10) * _DAT_180d4d824;
  fVar1 = ((fVar11 + fVar23) - fVar24) * DAT_180d4d808;
  fVar15 = (fVar16 - fVar1) * _DAT_180d4d814;
  fVar1 = (fVar1 + fVar16) * _DAT_180d4d82c;
  fVar10 = (fVar19 + fVar4) * _DAT_180d4d818;
  fVar4 = (fVar19 - fVar4) * _DAT_180d4d828;
  fVar11 = fVar12 + fVar20;
  fVar20 = fVar20 - fVar12;
  fVar7 = fVar6 - fVar5;
  param_3[9] = fVar11 * param_4[0x1b];
  param_3[8] = fVar11 * param_4[0x1a];
  fVar11 = fVar15 + fVar7;
  fVar7 = fVar7 - fVar15;
  fVar15 = fVar3 + fVar9;
  param_5[0x100] = fVar20 * param_4[8] + param_2[8];
  param_5[0x120] = fVar20 * param_4[9] + param_2[9];
  param_3[10] = fVar11 * param_4[0x1c];
  param_3[7] = fVar11 * param_4[0x19];
  fVar11 = fVar10 + fVar15;
  fVar15 = fVar15 - fVar10;
  param_5[0xe0] = fVar7 * param_4[7] + param_2[7];
  param_5[0x140] = fVar7 * param_4[10] + param_2[10];
  fVar7 = fVar8 + fVar13;
  param_3[0xb] = fVar11 * param_4[0x1d];
  param_3[6] = fVar11 * param_4[0x18];
  fVar11 = fVar17 + fVar7;
  fVar7 = fVar7 - fVar17;
  param_5[0xc0] = fVar15 * param_4[6] + param_2[6];
  param_5[0x160] = fVar15 * param_4[0xb] + param_2[0xb];
  param_3[0xc] = fVar11 * param_4[0x1e];
  param_3[5] = fVar11 * param_4[0x17];
  param_5[0xa0] = fVar7 * param_4[5] + param_2[5];
  param_5[0x180] = fVar7 * param_4[0xc] + param_2[0xc];
  fVar11 = fVar18 + fVar2;
  param_3[0xd] = fVar11 * param_4[0x1f];
  param_3[4] = fVar11 * param_4[0x16];
  fVar8 = fVar8 - fVar13;
  fVar3 = fVar3 - fVar9;
  fVar2 = fVar2 - fVar18;
  fVar5 = fVar5 + fVar6;
  fVar11 = fVar21 + fVar8;
  fVar8 = fVar8 - fVar21;
  param_5[0x80] = fVar2 * param_4[4] + param_2[4];
  param_5[0x1a0] = fVar2 * param_4[0xd] + param_2[0xd];
  param_3[0xe] = fVar11 * param_4[0x20];
  param_3[3] = fVar11 * param_4[0x15];
  fVar2 = fVar4 + fVar3;
  fVar3 = fVar3 - fVar4;
  param_5[0x60] = fVar8 * param_4[3] + param_2[3];
  param_5[0x1c0] = fVar8 * param_4[0xe] + param_2[0xe];
  param_3[0xf] = fVar2 * param_4[0x21];
  param_3[2] = fVar2 * param_4[0x14];
  fVar2 = fVar1 + fVar5;
  fVar5 = fVar5 - fVar1;
  param_5[0x40] = fVar3 * param_4[2] + param_2[2];
  param_5[0x1e0] = fVar3 * param_4[0xf] + param_2[0xf];
  param_3[0x10] = fVar2 * param_4[0x22];
  param_3[1] = fVar2 * param_4[0x13];
  fVar2 = fVar22 + fVar14;
  fVar14 = fVar14 - fVar22;
  param_5[0x20] = fVar5 * param_4[1] + param_2[1];
  param_5[0x200] = fVar5 * param_4[0x10] + param_2[0x10];
  param_3[0x11] = fVar2 * param_4[0x23];
  *param_3 = fVar2 * param_4[0x12];
  *param_5 = fVar14 * *param_4 + *param_2;
  param_5[0x220] = fVar14 * param_4[0x11] + param_2[0x11];
  return;
}




/*
 * audio_codec_36
 * Purpose: Decode audio frame with stack allocation.
 * Notes: Uses _alloca_probe and __security_check_cookie.
 *        Called by audio_codec_26 (frame decode v1).
 */
/* audio_codec_36 @ 0x1808ef430 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 audio_codec_36(longlong param_1,longlong param_2,int *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  longlong lVar11;
  uint *puVar12;
  undefined1 auStack_27f8 [32];
  uint *local_27d8;
  uint local_27d0;
  undefined4 local_27c8;
  undefined4 local_27b8;
  uint local_27b4;
  uint local_27b0;
  uint local_27ac;
  int local_27a8;
  int local_27a4;
  uint local_27a0;
  uint local_279c;
  longlong local_2798;
  undefined1 *local_2790;
  int *local_2788;
  uint local_2778 [2];
  uint local_2770 [60];
  undefined1 local_2680 [248];
  undefined1 local_2588 [156];
  undefined1 local_24ec [164];
  undefined8 local_2448;
  undefined8 uStack_2440;
  undefined8 local_2438;
  undefined8 uStack_2430;
  undefined8 local_2428;
  undefined8 uStack_2420;
  undefined8 local_2418;
  undefined8 uStack_2410;
  undefined8 local_2408;
  undefined1 local_2400 [2232];
  undefined1 local_1b48 [2304];
  undefined8 local_1248;
  undefined8 uStack_1240;
  undefined8 local_1238;
  undefined8 uStack_1230;
  undefined8 local_1228;
  undefined8 uStack_1220;
  undefined8 local_1218;
  undefined8 uStack_1210;
  undefined8 local_1208;
  undefined8 uStack_1200;
  undefined8 local_11f8;
  undefined8 uStack_11f0;
  undefined8 local_11e8;
  undefined8 uStack_11e0;
  undefined8 local_11d8;
  undefined8 uStack_11d0;
  undefined1 local_11c8 [2176];
  undefined1 local_948 [2304];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1808ef44d;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_27f8;
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x4850);
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x4874);
  local_1248 = 0;
  uStack_1240 = 0;
  local_1238 = 0;
  uStack_1230 = 0;
  local_1228 = 0;
  uStack_1220 = 0;
  local_1218 = 0;
  uStack_1210 = 0;
  local_1208 = 0;
  uStack_1200 = 0;
  local_11f8 = 0;
  uStack_11f0 = 0;
  local_11e8 = 0;
  uStack_11e0 = 0;
  local_11d8 = 0;
  uStack_11d0 = 0;
  local_27b8 = uVar1;
  local_27a8 = iVar10;
  local_2788 = param_3;
  memset(local_11c8,0,0x880);
  memset(local_948,0,0x900);
  local_2408 = 0;
  local_2448 = 0;
  uStack_2440 = 0;
  local_2438 = 0;
  uStack_2430 = 0;
  local_2428 = 0;
  uStack_2420 = 0;
  local_2418 = 0;
  uStack_2410 = 0;
  memset(local_2400,0,0x8b8);
  memset(local_1b48,0,0x900);
  *param_3 = 0;
  memset(local_2778,0,0x1e8);
  lVar11 = *(longlong *)(param_1 + 0x178);
  if (*(int *)(lVar11 + 0x4880) == 1) {
    uVar5 = *(uint *)(lVar11 + 0x4884) & 2;
    uVar3 = *(uint *)(lVar11 + 0x4884) & 1;
  }
  else {
    uVar3 = 0;
    uVar5 = 0;
  }
  local_27d8 = (uint *)CONCAT44(local_27d8._4_4_,uVar1);
  local_27a0 = uVar5;
  local_279c = uVar3;
  if (*(int *)(lVar11 + 0x485c) == 0) {
    iVar7 = 2;
    local_27b0 = 2;
    uVar2 = audio_codec_30(param_1,local_2778,iVar10,uVar5);
    iVar4 = (int)uVar2;
  }
  else {
    iVar7 = 1;
    local_27b0 = 1;
    uVar2 = audio_codec_31();
    iVar4 = (int)uVar2;
  }
  if (iVar4 == 0) {
    lVar11 = *(longlong *)(param_1 + 0x178);
    if ((-1 < *(int *)(lVar11 + 0x48c8)) || (local_2778[0] == 0)) {
      *(longlong *)(lVar11 + 0x48b0) = *(longlong *)(lVar11 + 0x48b0) - (ulonglong)local_2778[0];
      if (local_2778[0] != 0) {
        memcpy(*(void **)(*(longlong *)(param_1 + 0x178) + 0x48b0),
               (void *)((longlong)*(int *)(lVar11 + 0x48a0) * 0x900 + lVar11 +
                       (longlong)
                       (int)(*(int *)(*(longlong *)(param_1 + 0x178) + 0x48c8) - local_2778[0]) +
                       0x200),(ulonglong)local_2778[0]);
      }
      *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x48a8) = 0;
    }
    local_27a4 = 0;
    uVar8 = 0;
    if (iVar7 != 0) {
      puVar9 = local_2680;
      local_2798 = 0;
      do {
        puVar12 = local_2770 + (longlong)local_27a4 * 0x1e;
        local_2790 = puVar9;
        if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x485c) == 0) {
          audio_codec_28(param_1,local_2588,puVar12,&local_27ac);
        }
        else {
          local_27d8 = &local_27ac;
          audio_codec_29(param_1,local_2588,puVar12,0);
        }
        local_27d0 = local_27ac;
        local_27d8 = (uint *)CONCAT44(local_27d8._4_4_,local_27b8);
        uVar2 = audio_codec_26(param_1,&local_2448,local_2588,puVar12);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if (iVar10 == 2) {
          if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x485c) == 0) {
            audio_codec_28(param_1,local_24ec,puVar9,&local_27b4);
          }
          else {
            local_27d8 = &local_27b4;
            audio_codec_29(param_1,local_24ec,puVar9,uVar3);
          }
          local_27d0 = local_27b4;
          local_27d8 = (uint *)CONCAT44(local_27d8._4_4_,local_27b8);
          if (uVar5 == 0) {
            audio_codec_26(param_1,local_1b48,local_24ec,puVar9);
          }
          else {
            audio_codec_27(param_1,&local_2448);
          }
          if (uVar3 != 0) {
            local_27c8 = *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x485c);
            local_27d8 = (uint *)CONCAT44(local_27d8._4_4_,local_27b8);
            local_27d0 = uVar5;
            audio_codec_33(param_1,&local_2448,local_24ec,puVar9);
          }
          if ((uVar5 == 0) && (uVar3 == 0)) goto LAB_1808ef7cb;
          if (*(uint *)(puVar9 + -0xb0) < *(uint *)(puVar9 + 0x40)) {
            *(uint *)(puVar9 + -0xb0) = *(uint *)(puVar9 + 0x40);
          }
          else {
            *(uint *)(puVar9 + 0x40) = *(uint *)(puVar9 + -0xb0);
          }
LAB_1808ef7d2:
          iVar7 = local_27a8;
          iVar4 = 0;
          lVar11 = 0;
          do {
            audio_codec_25(param_1,(longlong)&local_2448 + lVar11,puVar12);
            local_27d8 = puVar12;
            audio_codec_32(param_1,(longlong)&local_2448 + lVar11,(longlong)&local_1248 + lVar11,
                          iVar4);
            iVar4 = iVar4 + 1;
            puVar12 = puVar12 + 0x3c;
            lVar11 = lVar11 + 0x900;
            puVar9 = local_2790;
            iVar10 = local_27a8;
          } while (iVar4 < iVar7);
        }
        else {
LAB_1808ef7cb:
          if (0 < iVar10) goto LAB_1808ef7d2;
        }
        puVar6 = &local_1248;
        lVar11 = 0x12;
        do {
          iVar7 = *(int *)(*(longlong *)(param_1 + 8) + 0xc);
          iVar4 = iVar10;
          if (2 < iVar7) {
            iVar4 = iVar7;
          }
          local_27d8 = (uint *)CONCAT44(local_27d8._4_4_,iVar4);
          audio_codec_40(param_1,param_2,puVar6);
          if (param_2 != 0) {
            param_2 = param_2 + (longlong)(*(int *)(*(longlong *)(param_1 + 8) + 0xc) << 5) * 2;
          }
          puVar6 = puVar6 + 0x10;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        puVar9 = puVar9 + 0x78;
        local_27a4 = local_27a4 + 1;
        local_2798 = local_2798 + 1;
        uVar5 = local_27a0;
        uVar3 = local_279c;
        uVar8 = local_27b0;
      } while (local_2798 < (longlong)(ulonglong)local_27b0);
    }
    *local_2788 = uVar8 * 0x240;
    uVar2 = 0;
  }
  return uVar2;
}




/*
 * audio_codec_50
 * Purpose: Initialize audio codec decode tables.
 * Notes: WARNING: Globals starting with '_' overlap smaller symbols.
 */
/* audio_codec_50 @ 0x1808ef900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 audio_codec_50(int param_1)

{
  float fVar1;
  float _X;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int *piVar19;
  undefined8 *puVar20;
  int *piVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  int *piVar26;
  int *piVar27;
  undefined4 *puVar28;
  int iVar29;
  longlong lVar30;
  ulonglong uVar31;
  longlong lVar32;
  uint *puVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar41 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar46 [16];
  undefined1 auVar48 [16];
  undefined1 auVar50 [16];
  undefined1 auVar52 [16];
  undefined1 auVar54 [16];
  undefined1 auVar56 [16];
  undefined1 auVar58 [16];
  int iVar59;
  int iVar61;
  int iVar62;
  undefined1 auVar60 [16];
  int iVar63;
  float fVar64;
  float fVar66;
  float fVar67;
  undefined1 auVar65 [16];
  float fVar68;
  int iVar69;
  int iVar70;
  int iVar79;
  int iVar81;
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  int iVar80;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  float fVar82;
  longlong local_100;
  undefined1 auVar42 [16];
  undefined1 auVar45 [16];
  undefined1 auVar47 [16];
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined1 auVar53 [16];
  undefined1 auVar55 [16];
  undefined1 auVar57 [16];
  undefined8 extraout_XMM0_Qb_01;
  
  puVar20 = (undefined8 *)&DAT_180d4d220;
  iVar13 = -0x2b;
  do {
    auVar65._4_4_ = (float)iVar13;
    auVar65._0_4_ = (float)(iVar13 + -1);
    auVar65._8_8_ = 0;
    uVar40 = thunk_FUN_1809deb40();
    iVar13 = iVar13 + 4;
    *puVar20 = uVar40;
    puVar20[1] = extraout_XMM0_Qb;
    fVar2 = DAT_180b27618;
    _X = DAT_180b2704c;
    puVar20 = puVar20 + 2;
  } while (iVar13 < 0x14d);
  pfVar16 = (float *)&DAT_180d4d800;
  iVar13 = 0x14a;
  do {
    fVar34 = powf(_X,(float)iVar13 * fVar2);
    *pfVar16 = fVar34;
    auVar44 = _DAT_180a61bd0;
    iVar13 = iVar13 + 1;
    pfVar16 = pfVar16 + 1;
  } while ((longlong)pfVar16 < 0x180d4d808);
  uVar31 = 0;
  puVar20 = (undefined8 *)&DAT_180d44d20;
  uVar7 = uVar31;
  do {
    auVar60 = auVar44;
    uVar40 = thunk_FUN_1809deb40();
    uVar14 = (int)uVar7 + 4;
    uVar7 = (ulonglong)uVar14;
    *puVar20 = uVar40;
    puVar20[1] = extraout_XMM0_Qb_00;
    fVar34 = DAT_180b26eec;
    puVar20 = puVar20 + 2;
  } while ((int)uVar14 < 0x200c);
  if ((int)uVar14 < 0x200f) {
    pfVar16 = (float *)(&DAT_180d44d20 + (longlong)(int)uVar14 * 4);
    do {
      auVar60 = ZEXT416((uint)fVar34);
      fVar35 = powf((float)(int)uVar7,fVar34);
      uVar14 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar14;
      *pfVar16 = fVar35;
      pfVar16 = pfVar16 + 1;
    } while ((int)uVar14 < 0x200f);
  }
  fVar37 = DAT_180b283fc;
  fVar36 = DAT_180b283f8;
  fVar35 = DAT_180b283f4;
  fVar34 = DAT_180b283f0;
  lVar10 = 2;
  uVar7 = uVar31;
  do {
    fVar39 = *(float *)(&DAT_180cf58d8 + uVar7);
    fVar1 = *(float *)(uVar7 + 0x180cf58dc);
    fVar38 = *(float *)(uVar7 + 0x180cf58e0);
    fVar82 = *(float *)(uVar7 + 0x180cf58e4);
    auVar44._0_4_ = fVar39 * fVar39 + fVar34;
    auVar44._4_4_ = fVar1 * fVar1 + fVar35;
    auVar44._8_4_ = fVar38 * fVar38 + fVar36;
    auVar44._12_4_ = fVar82 * fVar82 + fVar37;
    auVar60 = sqrtps(auVar60,auVar44);
    auVar65 = rcpps(auVar65,auVar60);
    fVar64 = auVar65._0_4_;
    fVar66 = auVar65._4_4_;
    fVar67 = auVar65._8_4_;
    fVar68 = auVar65._12_4_;
    fVar64 = (fVar64 + fVar64) - fVar64 * fVar64 * auVar60._0_4_;
    fVar66 = (fVar66 + fVar66) - fVar66 * fVar66 * auVar60._4_4_;
    fVar67 = (fVar67 + fVar67) - fVar67 * fVar67 * auVar60._8_4_;
    fVar68 = (fVar68 + fVar68) - fVar68 * fVar68 * auVar60._12_4_;
    *(float *)(&DAT_180d4cd80 + uVar7) = fVar64;
    *(float *)(&DAT_180d4cd84 + uVar7) = fVar66;
    *(float *)(&DAT_180d4cd88 + uVar7) = fVar67;
    *(float *)(&DAT_180d4cd8c + uVar7) = fVar68;
    auVar65._0_4_ = fVar64 * fVar39;
    auVar65._4_4_ = fVar66 * fVar1;
    auVar65._8_4_ = fVar67 * fVar38;
    auVar65._12_4_ = fVar68 * fVar82;
    *(undefined1 (*) [16])(&DAT_180d4cd60 + uVar7) = auVar65;
    fVar1 = DAT_180b26c6c;
    fVar39 = DAT_180a61b90;
    uVar7 = uVar7 + 0x10;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  iVar13 = 1;
  pfVar16 = (float *)&DAT_180d4cda0;
  do {
    fVar34 = cosf((float)(iVar13 + 0x12) * fVar39);
    fVar35 = sinf((float)iVar13 * fVar39);
    fVar35 = (fVar1 / fVar34) * fVar35;
    pfVar16[0x24] = fVar35;
    *pfVar16 = fVar35;
    fVar34 = cosf((float)(iVar13 + 0x36) * fVar39);
    fVar35 = sinf((float)(iVar13 + 0x24) * fVar39);
    fVar35 = (fVar1 / fVar34) * fVar35;
    iVar13 = iVar13 + 2;
    pfVar16[0x7e] = fVar35;
    pfVar16[0x12] = fVar35;
    fVar34 = DAT_180b26a6c;
    pfVar16 = pfVar16 + 1;
  } while (iVar13 < 0x25);
  auVar60 = ZEXT416((uint)DAT_180b26a6c);
  iVar13 = 0x2b;
  pfVar16 = (float *)&DAT_180d4cf80;
  do {
    fVar35 = cosf((float)(iVar13 + 0xc) * fVar39);
    pfVar16[-0x42] = fVar1 / fVar35;
    fVar35 = cosf((float)iVar13 * fVar39);
    *pfVar16 = fVar1 / fVar35;
    fVar35 = cosf((float)(iVar13 + 0x18) * fVar39);
    fVar36 = sinf((float)(iVar13 + -0x1e) * fVar34);
    pfVar16[-0xc] = 0.0;
    pfVar16[-0x36] = 0.0;
    pfVar16[-0x3c] = (fVar1 / fVar35) * fVar36;
    fVar35 = cosf((float)(iVar13 + -0xc) * fVar39);
    fVar36 = sinf((float)(iVar13 + -0x2a) * fVar34);
    iVar13 = iVar13 + 2;
    pfVar16[-6] = (fVar1 / fVar35) * fVar36;
    fVar35 = DAT_180a61b94;
    pfVar16 = pfVar16 + 1;
  } while (iVar13 < 0x37);
  iVar13 = 1;
  pfVar16 = (float *)&DAT_180d4d810;
  do {
    fVar34 = cosf((float)iVar13 * fVar35);
    iVar13 = iVar13 + 2;
    *pfVar16 = fVar1 / fVar34;
    fVar34 = DAT_180a61b98;
    pfVar16 = pfVar16 + 1;
  } while (iVar13 < 0x13);
  iVar13 = 1;
  pfVar16 = (float *)&DAT_180d4d838;
  do {
    fVar35 = cosf((float)iVar13 * fVar34);
    iVar13 = iVar13 + 2;
    *pfVar16 = fVar1 / fVar35;
    fVar39 = _UNK_180b27fac;
    fVar37 = _UNK_180b27fa8;
    fVar36 = _UNK_180b27fa4;
    fVar35 = _DAT_180b27fa0;
    iVar6 = _UNK_180b2795c;
    iVar5 = _UNK_180b27958;
    iVar4 = _UNK_180b27954;
    iVar3 = _DAT_180b27950;
    pfVar16 = pfVar16 + 1;
  } while (iVar13 < 7);
  pfVar16 = (float *)&DAT_180d4cec0;
  DAT_180d4d808 = 0x3f5db3d7;
  DAT_180d4d80c = 0x3effffff;
  _DAT_180d4d848 = 0x3f708fb2;
  _DAT_180d4d84c = 0xbe31d0d5;
  _DAT_180d4d850 = 0xbf441b7d;
  _DAT_180d4d858 = 0x3f7c1c5c;
  _DAT_180d4d85c = 0xbeaf1d47;
  _DAT_180d4d860 = 0xbf248dbb;
  uVar7 = uVar31;
  do {
    auVar41._0_8_ = thunk_FUN_1809de280();
    auVar41._8_8_ = extraout_XMM0_Qb_01;
    auVar65 = rcpps(auVar60,auVar41);
    uVar40 = thunk_FUN_1809dd9c0();
    fVar34 = auVar65._0_4_;
    fVar38 = auVar65._4_4_;
    fVar82 = auVar65._8_4_;
    fVar64 = auVar65._12_4_;
    uVar15 = (int)uVar7 + 4;
    uVar7 = (ulonglong)uVar15;
    auVar60._0_4_ = (fVar34 + fVar34) - fVar34 * fVar34 * (float)auVar41._0_8_;
    auVar60._4_4_ = (fVar38 + fVar38) - fVar38 * fVar38 * (float)((ulonglong)auVar41._0_8_ >> 0x20);
    auVar60._8_4_ = (fVar82 + fVar82) - fVar82 * fVar82 * (float)extraout_XMM0_Qb_01;
    auVar60._12_4_ =
         (fVar64 + fVar64) - fVar64 * fVar64 * (float)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
    *pfVar16 = (float)uVar40 * auVar60._0_4_ * fVar35;
    pfVar16[1] = (float)((ulonglong)uVar40 >> 0x20) * auVar60._4_4_ * fVar36;
    pfVar16[2] = (float)extraout_XMM0_Qb_02 * auVar60._8_4_ * fVar37;
    pfVar16[3] = (float)((ulonglong)extraout_XMM0_Qb_02 >> 0x20) * auVar60._12_4_ * fVar39;
    uVar14 = DAT_180b28980;
    pfVar16 = pfVar16 + 4;
  } while ((int)uVar15 < 0xc);
  piVar27 = &DAT_180cf58f8;
  lVar10 = 4;
  uVar7 = uVar31;
  do {
    lVar25 = (longlong)*piVar27;
    if (0 < lVar25) {
      lVar11 = (lVar25 - 1U >> 1) + 1;
      uVar17 = uVar7;
      do {
        *(undefined4 *)((longlong)&DAT_180d4cfe0 + uVar17) =
             *(undefined4 *)((longlong)&DAT_180d4cda0 + uVar17);
        uVar17 = uVar17 + 8;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (1 < lVar25) {
      lVar25 = (lVar25 - 2U >> 1) + 1;
      uVar17 = uVar7;
      do {
        *(uint *)((longlong)&DAT_180d4cfe4 + uVar17) =
             *(uint *)((longlong)&DAT_180d4cda4 + uVar17) ^ uVar14;
        lVar25 = lVar25 + -1;
        uVar17 = uVar17 + 8;
      } while (lVar25 != 0);
    }
    fVar36 = DAT_180b26e1c;
    fVar35 = DAT_180b26b00;
    fVar34 = DAT_180a36730;
    piVar27 = piVar27 + 1;
    uVar7 = uVar7 + 0x90;
    lVar10 = lVar10 + -1;
    uVar17 = uVar31;
    uVar18 = uVar31;
  } while (lVar10 != 0);
  do {
    fVar37 = powf(_X,fVar2 - (float)(int)uVar18 * fVar35);
    uVar7 = uVar31;
    do {
      iVar13 = (int)uVar7;
      fVar39 = fVar36;
      fVar38 = fVar36;
      if (iVar13 != 0) {
        if ((uVar7 & 1) == 0) {
          fVar39 = powf(fVar37,(float)iVar13 * fVar1);
        }
        else {
          fVar38 = powf(fVar37,(float)iVar13 * fVar1 + fVar1);
        }
      }
      *(float *)((longlong)&DAT_180d51cf0 + uVar17) = fVar38;
      uVar7 = (ulonglong)(iVar13 + 1U);
      *(float *)((longlong)&DAT_180d51d70 + uVar17) = fVar39;
      *(float *)((longlong)&DAT_180d51df0 + uVar17) = fVar38 * fVar34;
      *(float *)((longlong)&DAT_180d51e70 + uVar17) = fVar39 * fVar34;
      uVar17 = uVar17 + 4;
    } while ((int)(iVar13 + 1U) < 0x10);
    uVar14 = (int)uVar18 + 1;
    uVar18 = (ulonglong)uVar14;
  } while ((int)uVar14 < 2);
  piVar27 = &DAT_180cf3694;
  local_100 = 9;
  piVar19 = &DAT_180d4f310;
  piVar26 = &DAT_180d50978;
  puVar28 = &DAT_180d4de28;
  do {
    iVar70 = piVar27[-2];
    iVar80 = *piVar27;
    iVar62 = piVar27[1];
    piVar21 = piVar27 + 0x25;
    iVar29 = 3;
    *(undefined4 **)((longlong)&DAT_180d50f30 + uVar31) = puVar28 + -0x1e;
    puVar28[-0x1e] = iVar70 >> 1;
    puVar28[-0x1d] = 0;
    iVar59 = piVar27[-1];
    *(undefined8 *)(puVar28 + -0x1c) = 3;
    puVar28[-0x1a] = iVar59 >> 1;
    puVar28[-0x19] = iVar70;
    iVar13 = piVar27[-1];
    puVar28[-0x18] = 3;
    puVar28[-0x17] = 1;
    puVar28[-0x16] = iVar80 >> 1;
    puVar28[-0x15] = iVar70 + iVar13;
    iVar13 = iVar70 + iVar13 + *piVar27;
    puVar28[-0x14] = 3;
    puVar28[-0x13] = 2;
    puVar28[-0x12] = iVar62 >> 1;
    iVar69 = piVar27[2];
    puVar28[-0x11] = iVar13;
    iVar13 = iVar13 + piVar27[1];
    puVar28[-0x10] = 3;
    puVar28[-0xf] = 3;
    puVar28[-0xe] = iVar69 >> 1;
    puVar28[-0xd] = iVar13;
    iVar13 = iVar13 + piVar27[2];
    puVar28[-0xc] = 3;
    puVar28[-0xb] = 4;
    iVar79 = piVar27[3];
    puVar28[-10] = iVar79 >> 1;
    puVar28[-9] = iVar13;
    iVar13 = iVar13 + piVar27[3];
    puVar28[-8] = 3;
    puVar28[-7] = 5;
    iVar61 = piVar27[4];
    puVar28[-6] = iVar61 >> 1;
    puVar28[-5] = iVar13;
    iVar13 = iVar13 + piVar27[4];
    puVar28[-4] = 3;
    puVar28[-3] = 6;
    iVar63 = piVar27[5];
    puVar28[-2] = iVar63 >> 1;
    puVar28[-1] = iVar13;
    *puVar28 = 3;
    puVar28[1] = 7;
    piVar12 = puVar28 + 2;
    iVar13 = iVar13 + piVar27[5];
    do {
      iVar9 = *piVar21 >> 1;
      piVar21 = piVar21 + 1;
      *piVar12 = iVar9;
      piVar12[1] = iVar13;
      piVar12[3] = iVar29;
      piVar12[2] = 0;
      piVar12[4] = iVar9;
      piVar12[5] = iVar13 + 1;
      piVar12[7] = iVar29;
      piVar12[6] = 1;
      piVar12[8] = iVar9;
      piVar12[9] = iVar13 + 2;
      piVar12[0xb] = iVar29;
      iVar13 = iVar13 + iVar9 * 6;
      piVar12[10] = 2;
      iVar29 = iVar29 + 1;
      piVar12 = piVar12 + 0xc;
    } while (iVar29 < 0xd);
    iVar13 = 0;
    *(int **)((longlong)&DAT_180d51010 + uVar31) = piVar12;
    piVar21 = piVar27 + 0x22;
    *(int **)((longlong)&DAT_180d50f38 + uVar31) = piVar19;
    iVar29 = 0;
    piVar12 = piVar19;
    do {
      iVar9 = *piVar21 >> 1;
      piVar21 = piVar21 + 1;
      *piVar12 = iVar9;
      piVar12[1] = iVar13;
      piVar12[3] = iVar29;
      piVar12[2] = 0;
      piVar12[4] = iVar9;
      piVar12[5] = iVar13 + 1;
      piVar12[7] = iVar29;
      piVar12[6] = 1;
      piVar12[8] = iVar9;
      piVar12[9] = iVar13 + 2;
      piVar12[0xb] = iVar29;
      iVar13 = iVar13 + iVar9 * 6;
      piVar12[10] = 2;
      iVar29 = iVar29 + 1;
      piVar12 = piVar12 + 0xc;
    } while (iVar29 < 0xd);
    piVar26[-0x1e] = iVar70 >> 1;
    piVar26[-0x1d] = 0;
    piVar26[-0x1c] = iVar59 >> 1;
    piVar26[-0x1b] = 1;
    piVar26[-0x1a] = iVar80 >> 1;
    piVar26[-0x19] = 2;
    *(int **)((longlong)&DAT_180d50f40 + uVar31) = piVar26 + -0x1e;
    piVar26[-0x18] = iVar62 >> 1;
    piVar26[-0x17] = 3;
    piVar26[-0x16] = iVar69 >> 1;
    piVar26[-0x15] = 4;
    piVar26[-0x14] = iVar79 >> 1;
    piVar26[-0x13] = 5;
    piVar26[-0x12] = iVar61 >> 1;
    piVar26[-0x11] = 6;
    piVar26[-0x10] = iVar63 >> 1;
    iVar13 = piVar27[6];
    piVar26[-0xf] = 7;
    piVar26[-0xe] = iVar13 >> 1;
    iVar13 = piVar27[7];
    piVar26[-0xd] = 8;
    piVar26[-0xc] = iVar13 >> 1;
    iVar13 = piVar27[8];
    piVar26[-0xb] = 9;
    piVar26[-10] = iVar13 >> 1;
    iVar13 = piVar27[9];
    piVar26[-9] = 10;
    piVar26[-8] = iVar13 >> 1;
    iVar13 = piVar27[10];
    piVar26[-7] = 0xb;
    piVar26[-6] = iVar13 >> 1;
    iVar13 = piVar27[0xb];
    piVar26[-5] = 0xc;
    piVar26[-4] = iVar13 >> 1;
    iVar13 = piVar27[0xc];
    piVar26[-3] = 0xd;
    piVar26[-2] = iVar13 >> 1;
    iVar13 = piVar27[0xd];
    piVar26[-1] = 0xe;
    *piVar26 = iVar13 >> 1;
    iVar13 = piVar27[0xe];
    piVar26[1] = 0xf;
    piVar26[2] = iVar13 >> 1;
    iVar13 = piVar27[0xf];
    piVar26[3] = 0x10;
    piVar26[4] = iVar13 >> 1;
    iVar13 = piVar27[0x10];
    piVar26[5] = 0x11;
    piVar26[6] = iVar13 >> 1;
    iVar13 = piVar27[0x11];
    piVar26[7] = 0x12;
    piVar26[8] = iVar13 >> 1;
    iVar13 = piVar27[0x12];
    piVar26[9] = 0x13;
    piVar26[10] = iVar13 >> 1;
    iVar13 = piVar27[0x13];
    piVar26[0xb] = 0x14;
    piVar26[0xc] = iVar13 >> 1;
    piVar26[0xd] = 0x15;
    *(int **)((longlong)&DAT_180d51018 + uVar31) = piVar12;
    piVar19 = piVar19 + 0x9c;
    piVar27 = piVar27 + 0x48;
    *(int **)((longlong)&DAT_180d51020 + uVar31) = piVar26 + 0xe;
    iVar13 = DAT_180cfa390;
    auVar65 = _DAT_180a61bb0;
    puVar28 = puVar28 + 0x98;
    uVar31 = uVar31 + 0x18;
    piVar26 = piVar26 + 0x2c;
    local_100 = local_100 + -1;
  } while (local_100 != 0);
  lVar11 = -0x5a4cc;
  lVar25 = 0;
  puVar22 = (uint *)&DAT_180d4dbc0;
  lVar32 = 0;
  puVar33 = (uint *)&DAT_180d4d880;
  lVar10 = -0x5a240;
  piVar27 = (int *)&DAT_180cf3638;
  lVar30 = 9;
  do {
    iVar59 = _UNK_180a61bac;
    iVar62 = _UNK_180a61ba8;
    iVar80 = _UNK_180a61ba4;
    iVar70 = _DAT_180a61ba0;
    lVar8 = 0;
    iVar69 = 0;
    if (1 < iVar13) {
      iVar69 = piVar27[-2] + _DAT_180a61ba0;
      iVar79 = piVar27[-1] + _UNK_180a61ba4;
      auVar43._4_4_ = iVar79;
      auVar43._0_4_ = iVar69;
      auVar71._12_4_ = piVar27[1] + _UNK_180a61bac;
      auVar43._8_4_ = iVar79;
      auVar43._12_4_ = iVar79;
      auVar42._8_8_ = auVar43._8_8_;
      auVar42._4_4_ = iVar69;
      auVar42._0_4_ = iVar69;
      auVar44 = pmuldq(auVar42,auVar65);
      auVar71._4_4_ = *piVar27 + _UNK_180a61ba8;
      auVar71._0_4_ = *piVar27 + _UNK_180a61ba8;
      auVar71._8_4_ = auVar71._12_4_;
      auVar60 = pmuldq(auVar71,auVar65);
      iVar29 = piVar27[2] + _DAT_180a61ba0;
      iVar9 = piVar27[3] + _UNK_180a61ba4;
      auVar46._4_4_ = iVar9;
      auVar46._0_4_ = iVar29;
      iVar81 = piVar27[4] + _UNK_180a61ba8;
      auVar72._12_4_ = piVar27[5] + _UNK_180a61bac;
      iVar69 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar79 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar61 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar63 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar33[-4] = (uint)(iVar69 < param_1) * iVar69 | (uint)(iVar69 >= param_1) * param_1;
      puVar33[-3] = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      puVar33[-2] = (uint)(iVar61 < param_1) * iVar61 | (uint)(iVar61 >= param_1) * param_1;
      puVar33[-1] = (uint)(iVar63 < param_1) * iVar63 | (uint)(iVar63 >= param_1) * param_1;
      auVar46._8_4_ = iVar9;
      auVar46._12_4_ = iVar9;
      auVar45._8_8_ = auVar46._8_8_;
      auVar45._4_4_ = iVar29;
      auVar45._0_4_ = iVar29;
      auVar44 = pmuldq(auVar45,auVar65);
      auVar72._4_4_ = iVar81;
      auVar72._0_4_ = iVar81;
      auVar72._8_4_ = auVar72._12_4_;
      auVar60 = pmuldq(auVar72,auVar65);
      iVar69 = piVar27[8];
      iVar9 = piVar27[6] + iVar70;
      iVar81 = piVar27[7] + iVar80;
      auVar48._4_4_ = iVar81;
      auVar48._0_4_ = iVar9;
      auVar73._12_4_ = piVar27[9] + iVar59;
      iVar79 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar61 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar63 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar29 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      *puVar33 = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      puVar33[1] = (uint)(iVar61 < param_1) * iVar61 | (uint)(iVar61 >= param_1) * param_1;
      puVar33[2] = (uint)(iVar63 < param_1) * iVar63 | (uint)(iVar63 >= param_1) * param_1;
      puVar33[3] = (uint)(iVar29 < param_1) * iVar29 | (uint)(iVar29 >= param_1) * param_1;
      auVar48._8_4_ = iVar81;
      auVar48._12_4_ = iVar81;
      auVar47._8_8_ = auVar48._8_8_;
      auVar47._4_4_ = iVar9;
      auVar47._0_4_ = iVar9;
      auVar44 = pmuldq(auVar47,auVar65);
      auVar73._4_4_ = iVar69 + iVar62;
      auVar73._0_4_ = iVar69 + iVar62;
      auVar73._8_4_ = auVar73._12_4_;
      auVar60 = pmuldq(auVar73,auVar65);
      iVar69 = piVar27[0xc];
      iVar9 = piVar27[10] + iVar70;
      iVar81 = piVar27[0xb] + iVar80;
      auVar50._4_4_ = iVar81;
      auVar50._0_4_ = iVar9;
      auVar74._12_4_ = piVar27[0xd] + iVar59;
      iVar79 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar61 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar63 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar29 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar33[4] = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      puVar33[5] = (uint)(iVar61 < param_1) * iVar61 | (uint)(iVar61 >= param_1) * param_1;
      puVar33[6] = (uint)(iVar63 < param_1) * iVar63 | (uint)(iVar63 >= param_1) * param_1;
      puVar33[7] = (uint)(iVar29 < param_1) * iVar29 | (uint)(iVar29 >= param_1) * param_1;
      auVar50._8_4_ = iVar81;
      auVar50._12_4_ = iVar81;
      auVar49._8_8_ = auVar50._8_8_;
      auVar49._4_4_ = iVar9;
      auVar49._0_4_ = iVar9;
      auVar44 = pmuldq(auVar49,auVar65);
      auVar74._4_4_ = iVar69 + iVar62;
      auVar74._0_4_ = iVar69 + iVar62;
      auVar74._8_4_ = auVar74._12_4_;
      auVar60 = pmuldq(auVar74,auVar65);
      iVar69 = piVar27[0x10];
      iVar70 = piVar27[0xe] + iVar70;
      iVar80 = piVar27[0xf] + iVar80;
      auVar52._4_4_ = iVar80;
      auVar52._0_4_ = iVar70;
      auVar75._12_4_ = piVar27[0x11] + iVar59;
      iVar59 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar79 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar61 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar63 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar33[8] = (uint)(iVar59 < param_1) * iVar59 | (uint)(iVar59 >= param_1) * param_1;
      puVar33[9] = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      puVar33[10] = (uint)(iVar61 < param_1) * iVar61 | (uint)(iVar61 >= param_1) * param_1;
      puVar33[0xb] = (uint)(iVar63 < param_1) * iVar63 | (uint)(iVar63 >= param_1) * param_1;
      auVar52._8_4_ = iVar80;
      auVar52._12_4_ = iVar80;
      auVar51._8_8_ = auVar52._8_8_;
      auVar51._4_4_ = iVar70;
      auVar51._0_4_ = iVar70;
      auVar44 = pmuldq(auVar51,auVar65);
      auVar75._4_4_ = iVar69 + iVar62;
      auVar75._0_4_ = iVar69 + iVar62;
      auVar75._8_4_ = auVar75._12_4_;
      auVar60 = pmuldq(auVar75,auVar65);
      iVar70 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar80 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar62 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar59 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar33[0xc] = (uint)(iVar70 < param_1) * iVar70 | (uint)(iVar70 >= param_1) * param_1;
      puVar33[0xd] = (uint)(iVar80 < param_1) * iVar80 | (uint)(iVar80 >= param_1) * param_1;
      puVar33[0xe] = (uint)(iVar62 < param_1) * iVar62 | (uint)(iVar62 >= param_1) * param_1;
      puVar33[0xf] = (uint)(iVar59 < param_1) * iVar59 | (uint)(iVar59 >= param_1) * param_1;
      lVar8 = 0x14;
      iVar69 = -0x14;
    }
    uVar7 = (ulonglong)(iVar69 + 0x17);
    piVar19 = &DAT_180d4d870 + lVar8 + lVar32;
    do {
      iVar70 = (*(int *)((longlong)piVar19 + lVar10) + 7) / 0x12 + 1;
      *piVar19 = iVar70;
      if (param_1 < iVar70) {
        *piVar19 = param_1;
      }
      piVar19 = piVar19 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    lVar8 = 0;
    iVar70 = 0;
    if (1 < iVar13) {
      lVar8 = 0xc;
      iVar70 = -0xc;
      iVar80 = piVar27[0x2b] - iVar3;
      iVar62 = piVar27[0x2c] - iVar4;
      auVar54._4_4_ = iVar62;
      auVar54._0_4_ = iVar80;
      auVar76._12_4_ = piVar27[0x2e] - iVar6;
      auVar54._8_4_ = iVar62;
      auVar54._12_4_ = iVar62;
      auVar53._8_8_ = auVar54._8_8_;
      auVar53._4_4_ = iVar80;
      auVar53._0_4_ = iVar80;
      auVar44 = pmuldq(auVar53,auVar65);
      auVar76._4_4_ = piVar27[0x2d] - iVar5;
      auVar76._0_4_ = piVar27[0x2d] - iVar5;
      auVar76._8_4_ = auVar76._12_4_;
      auVar60 = pmuldq(auVar76,auVar65);
      iVar80 = piVar27[0x31];
      iVar61 = piVar27[0x2f] - iVar3;
      iVar63 = piVar27[0x30] - iVar4;
      auVar56._4_4_ = iVar63;
      auVar56._0_4_ = iVar61;
      auVar77._12_4_ = piVar27[0x32] - iVar6;
      iVar62 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar59 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar69 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar79 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar22[-4] = (uint)(iVar62 < param_1) * iVar62 | (uint)(iVar62 >= param_1) * param_1;
      puVar22[-3] = (uint)(iVar59 < param_1) * iVar59 | (uint)(iVar59 >= param_1) * param_1;
      puVar22[-2] = (uint)(iVar69 < param_1) * iVar69 | (uint)(iVar69 >= param_1) * param_1;
      puVar22[-1] = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      auVar56._8_4_ = iVar63;
      auVar56._12_4_ = iVar63;
      auVar55._8_8_ = auVar56._8_8_;
      auVar55._4_4_ = iVar61;
      auVar55._0_4_ = iVar61;
      auVar44 = pmuldq(auVar55,auVar65);
      auVar77._4_4_ = iVar80 - iVar5;
      auVar77._0_4_ = iVar80 - iVar5;
      auVar77._8_4_ = auVar77._12_4_;
      auVar60 = pmuldq(auVar77,auVar65);
      iVar80 = piVar27[0x35];
      iVar61 = piVar27[0x33] - iVar3;
      iVar63 = piVar27[0x34] - iVar4;
      auVar58._4_4_ = iVar63;
      auVar58._0_4_ = iVar61;
      auVar78._12_4_ = piVar27[0x36] - iVar6;
      iVar62 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar59 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar69 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar79 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      *puVar22 = (uint)(iVar62 < param_1) * iVar62 | (uint)(iVar62 >= param_1) * param_1;
      puVar22[1] = (uint)(iVar59 < param_1) * iVar59 | (uint)(iVar59 >= param_1) * param_1;
      puVar22[2] = (uint)(iVar69 < param_1) * iVar69 | (uint)(iVar69 >= param_1) * param_1;
      puVar22[3] = (uint)(iVar79 < param_1) * iVar79 | (uint)(iVar79 >= param_1) * param_1;
      auVar58._8_4_ = iVar63;
      auVar58._12_4_ = iVar63;
      auVar57._8_8_ = auVar58._8_8_;
      auVar57._4_4_ = iVar61;
      auVar57._0_4_ = iVar61;
      auVar44 = pmuldq(auVar57,auVar65);
      auVar78._4_4_ = iVar80 - iVar5;
      auVar78._0_4_ = iVar80 - iVar5;
      auVar78._8_4_ = auVar78._12_4_;
      auVar60 = pmuldq(auVar78,auVar65);
      iVar80 = ((auVar44._4_4_ >> 2) - (auVar44._4_4_ >> 0x1f)) + iVar3;
      iVar62 = ((auVar44._12_4_ >> 2) - (auVar44._12_4_ >> 0x1f)) + iVar4;
      iVar59 = ((auVar60._4_4_ >> 2) - (auVar60._4_4_ >> 0x1f)) + iVar5;
      iVar69 = ((auVar60._12_4_ >> 2) - (auVar60._12_4_ >> 0x1f)) + iVar6;
      puVar22[4] = (uint)(iVar80 < param_1) * iVar80 | (uint)(iVar80 >= param_1) * param_1;
      puVar22[5] = (uint)(iVar62 < param_1) * iVar62 | (uint)(iVar62 >= param_1) * param_1;
      puVar22[6] = (uint)(iVar59 < param_1) * iVar59 | (uint)(iVar59 >= param_1) * param_1;
      puVar22[7] = (uint)(iVar69 < param_1) * iVar69 | (uint)(iVar69 >= param_1) * param_1;
    }
    uVar7 = (ulonglong)(iVar70 + 0xe);
    piVar19 = &DAT_180d4dbb0 + lVar8 + lVar25;
    do {
      iVar70 = (*(int *)(lVar11 + (longlong)piVar19) + -1) / 0x12 + 1;
      *piVar19 = iVar70;
      if (param_1 < iVar70) {
        *piVar19 = param_1;
      }
      piVar19 = piVar19 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    lVar32 = lVar32 + 0x17;
    puVar33 = puVar33 + 0x17;
    lVar10 = lVar10 + 0xc4;
    piVar27 = piVar27 + 0x48;
    lVar25 = lVar25 + 0xe;
    puVar22 = puVar22 + 0xe;
    lVar11 = lVar11 + 0xe8;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  puVar22 = &DAT_180d518f4;
  uVar14 = 0;
  do {
    uVar15 = 0;
    do {
      uVar23 = uVar15 + 1;
      uVar15 = (uVar15 | 0x600) << 3 | uVar14;
      puVar22[-1] = uVar15;
      *puVar22 = uVar15 | 0x40;
      puVar22[1] = uVar15 | 0x80;
      puVar22[2] = uVar15 | 0xc0;
      puVar22[3] = uVar15 | 0x100;
      puVar22[4] = uVar15 | 0x140;
      puVar22 = puVar22 + 6;
      uVar15 = uVar23;
    } while ((int)uVar23 < 6);
    uVar14 = uVar14 + 1;
  } while ((int)uVar14 < 5);
  uVar14 = 0;
  puVar22 = &DAT_180d51bc4;
  do {
    uVar15 = 0;
    do {
      uVar23 = uVar15 + 1;
      uVar15 = (uVar15 | 0x800) << 3 | uVar14;
      puVar22[-1] = uVar15;
      *puVar22 = uVar15 | 0x40;
      puVar22[1] = uVar15 | 0x80;
      puVar22[2] = uVar15 | 0xc0;
      puVar22 = puVar22 + 4;
      uVar15 = uVar23;
    } while ((int)uVar23 < 4);
    uVar14 = uVar14 + 1;
  } while ((int)uVar14 < 4);
  uVar14 = 0;
  lVar10 = 0;
  do {
    *(uint *)((longlong)&DAT_180d51cc0 + lVar10) = uVar14 | 0x5000;
    *(uint *)((longlong)&DAT_180d518c0 + lVar10) = uVar14 | 0xa000;
    *(uint *)((longlong)&DAT_180d51cc4 + lVar10) = uVar14 | 0x5008;
    *(uint *)((longlong)&DAT_180d518c4 + lVar10) = uVar14 | 0xa008;
    *(uint *)((longlong)&DAT_180d51cc8 + lVar10) = uVar14 | 0x5010;
    uVar15 = uVar14 | 0xa010;
    uVar14 = uVar14 + 1;
    *(uint *)((longlong)&DAT_180d518c8 + lVar10) = uVar15;
    lVar10 = lVar10 + 0xc;
  } while ((int)uVar14 < 4);
  uVar14 = 0;
  puVar22 = &DAT_180d510f4;
  do {
    uVar15 = 0;
    do {
      uVar23 = 0;
      do {
        uVar24 = uVar23 + 8;
        uVar23 = (uVar23 | uVar15) << 3 | uVar14;
        puVar22[-1] = uVar23;
        *puVar22 = uVar23 | 0x200;
        puVar22[1] = uVar23 | 0x400;
        puVar22[2] = uVar23 | 0x600;
        puVar22 = puVar22 + 4;
        uVar23 = uVar24;
      } while (uVar24 != 0x20);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < 5);
    uVar14 = uVar14 + 1;
  } while ((int)uVar14 < 5);
  uVar14 = 0;
  puVar22 = &DAT_180d51734;
  do {
    uVar15 = 0;
    do {
      uVar23 = uVar15 + 1;
      uVar15 = (uVar15 | 0x200) << 3 | uVar14;
      puVar22[-1] = uVar15;
      *puVar22 = uVar15 | 0x40;
      puVar22[1] = uVar15 | 0x80;
      puVar22[2] = uVar15 | 0xc0;
      puVar22 = puVar22 + 4;
      uVar15 = uVar23;
    } while ((int)uVar23 < 5);
    uVar14 = uVar14 + 1;
  } while ((int)uVar14 < 5);
  return 0;
}




/*
 * audio_codec_37
 * Purpose: Apply windowing/overlap-add to audio samples.
 * Notes: Float matrix operations for time-domain windowing.
 *        Called by audio_codec_26 (frame decode v1) and audio_codec_27 (frame decode v2).
 */
/* audio_codec_37 @ 0x1808f0980 */

void audio_codec_37(float *param_1,float *param_2,float *param_3)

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
  
  fVar24 = *param_3 + param_3[0x1f];
  fVar2 = (*param_3 - param_3[0x1f]) * *(float *)PTR_DAT_180cef890;
  fVar34 = param_3[1] + param_3[0x1e];
  fVar3 = (param_3[1] - param_3[0x1e]) * *(float *)(PTR_DAT_180cef890 + 4);
  fVar25 = param_3[2] + param_3[0x1d];
  fVar4 = (param_3[2] - param_3[0x1d]) * *(float *)(PTR_DAT_180cef890 + 8);
  fVar26 = param_3[3] + param_3[0x1c];
  fVar5 = (param_3[3] - param_3[0x1c]) * *(float *)(PTR_DAT_180cef890 + 0xc);
  fVar28 = param_3[4] + param_3[0x1b];
  fVar6 = (param_3[4] - param_3[0x1b]) * *(float *)(PTR_DAT_180cef890 + 0x10);
  fVar19 = param_3[5] + param_3[0x1a];
  fVar7 = (param_3[5] - param_3[0x1a]) * *(float *)(PTR_DAT_180cef890 + 0x14);
  fVar20 = param_3[6] + param_3[0x19];
  fVar8 = (param_3[6] - param_3[0x19]) * *(float *)(PTR_DAT_180cef890 + 0x18);
  fVar21 = param_3[7] + param_3[0x18];
  fVar9 = (param_3[7] - param_3[0x18]) * *(float *)(PTR_DAT_180cef890 + 0x1c);
  fVar10 = param_3[8] + param_3[0x17];
  fVar16 = (param_3[8] - param_3[0x17]) * *(float *)(PTR_DAT_180cef890 + 0x20);
  fVar44 = param_3[9] + param_3[0x16];
  fVar11 = (param_3[9] - param_3[0x16]) * *(float *)(PTR_DAT_180cef890 + 0x24);
  fVar31 = param_3[10] + param_3[0x15];
  fVar12 = (param_3[10] - param_3[0x15]) * *(float *)(PTR_DAT_180cef890 + 0x28);
  fVar17 = param_3[0xe] + param_3[0x11];
  fVar18 = param_3[0xd] + param_3[0x12];
  fVar1 = fVar17 + fVar34;
  fVar29 = param_3[0xb] + param_3[0x14];
  fVar39 = (param_3[0xd] - param_3[0x12]) * *(float *)(PTR_DAT_180cef890 + 0x34);
  fVar30 = (param_3[0xe] - param_3[0x11]) * *(float *)(PTR_DAT_180cef890 + 0x38);
  fVar13 = (param_3[0xb] - param_3[0x14]) * *(float *)(PTR_DAT_180cef890 + 0x2c);
  fVar22 = param_3[0xc] + param_3[0x13];
  fVar14 = (param_3[0xc] - param_3[0x13]) * *(float *)(PTR_DAT_180cef890 + 0x30);
  fVar15 = param_3[0xf] + param_3[0x10];
  fVar27 = (param_3[0xf] - param_3[0x10]) * *(float *)(PTR_DAT_180cef890 + 0x3c);
  fVar23 = fVar15 + fVar24;
  fVar35 = (fVar34 - fVar17) * *(float *)(PTR_DAT_180cef898 + 4);
  fVar34 = (fVar24 - fVar15) * *(float *)PTR_DAT_180cef898;
  fVar36 = fVar18 + fVar25;
  fVar15 = (fVar25 - fVar18) * *(float *)(PTR_DAT_180cef898 + 8);
  fVar17 = fVar22 + fVar26;
  fVar22 = (fVar26 - fVar22) * *(float *)(PTR_DAT_180cef898 + 0xc);
  fVar18 = fVar29 + fVar28;
  fVar24 = (fVar28 - fVar29) * *(float *)(PTR_DAT_180cef898 + 0x10);
  fVar37 = fVar31 + fVar19;
  fVar19 = (fVar19 - fVar31) * *(float *)(PTR_DAT_180cef898 + 0x14);
  fVar31 = fVar44 + fVar20;
  fVar25 = fVar10 + fVar21;
  fVar20 = (fVar20 - fVar44) * *(float *)(PTR_DAT_180cef898 + 0x18);
  fVar45 = (fVar21 - fVar10) * *(float *)(PTR_DAT_180cef898 + 0x1c);
  fVar32 = fVar27 + fVar2;
  fVar46 = (fVar2 - fVar27) * *(float *)PTR_DAT_180cef898;
  fVar47 = fVar30 + fVar3;
  fVar29 = (fVar3 - fVar30) * *(float *)(PTR_DAT_180cef898 + 4);
  fVar26 = fVar39 + fVar4;
  fVar30 = (fVar4 - fVar39) * *(float *)(PTR_DAT_180cef898 + 8);
  fVar33 = fVar14 + fVar5;
  fVar44 = fVar13 + fVar6;
  fVar28 = (fVar5 - fVar14) * *(float *)(PTR_DAT_180cef898 + 0xc);
  fVar21 = (fVar6 - fVar13) * *(float *)(PTR_DAT_180cef898 + 0x10);
  fVar27 = fVar12 + fVar7;
  fVar13 = (fVar7 - fVar12) * *(float *)(PTR_DAT_180cef898 + 0x14);
  fVar14 = fVar11 + fVar8;
  fVar11 = (fVar8 - fVar11) * *(float *)(PTR_DAT_180cef898 + 0x18);
  fVar12 = fVar16 + fVar9;
  fVar8 = (fVar9 - fVar16) * *(float *)(PTR_DAT_180cef898 + 0x1c);
  fVar2 = *(float *)PTR_DAT_180cef8a0;
  fVar3 = *(float *)(PTR_DAT_180cef8a0 + 4);
  fVar5 = fVar23 + fVar25;
  fVar9 = (fVar23 - fVar25) * fVar2;
  fVar6 = fVar1 + fVar31;
  fVar10 = (fVar1 - fVar31) * fVar3;
  fVar1 = *(float *)(PTR_DAT_180cef8a0 + 8);
  fVar39 = fVar36 + fVar37;
  fVar7 = (fVar36 - fVar37) * fVar1;
  fVar4 = *(float *)(PTR_DAT_180cef8a0 + 0xc);
  fVar23 = fVar34 + fVar45;
  fVar16 = fVar18 + fVar17;
  fVar36 = (fVar34 - fVar45) * fVar2;
  fVar40 = fVar35 + fVar20;
  fVar38 = (fVar17 - fVar18) * fVar4;
  fVar34 = (fVar35 - fVar20) * fVar3;
  fVar31 = fVar15 + fVar19;
  fVar35 = (fVar15 - fVar19) * fVar1;
  fVar20 = fVar24 + fVar22;
  fVar41 = (fVar22 - fVar24) * fVar4;
  fVar37 = fVar12 + fVar32;
  fVar42 = (fVar32 - fVar12) * fVar2;
  fVar18 = (fVar47 - fVar14) * fVar3;
  fVar32 = fVar27 + fVar26;
  fVar19 = fVar44 + fVar33;
  fVar12 = fVar8 + fVar46;
  fVar43 = (fVar26 - fVar27) * fVar1;
  fVar33 = (fVar33 - fVar44) * fVar4;
  fVar2 = (fVar46 - fVar8) * fVar2;
  fVar25 = fVar11 + fVar29;
  fVar3 = (fVar29 - fVar11) * fVar3;
  fVar22 = fVar13 + fVar30;
  fVar1 = (fVar30 - fVar13) * fVar1;
  fVar4 = (fVar28 - fVar21) * fVar4;
  fVar15 = *(float *)PTR_DAT_180cef8a8;
  fVar17 = *(float *)(PTR_DAT_180cef8a8 + 4);
  fVar45 = fVar16 + fVar5;
  fVar8 = (fVar5 - fVar16) * fVar15;
  fVar11 = fVar39 + fVar6;
  fVar26 = (fVar6 - fVar39) * fVar17;
  fVar27 = fVar38 + fVar9;
  fVar6 = (fVar9 - fVar38) * fVar15;
  fVar44 = fVar7 + fVar10;
  fVar39 = (fVar10 - fVar7) * fVar17;
  fVar38 = fVar20 + fVar23;
  fVar16 = (fVar23 - fVar20) * fVar15;
  fVar24 = fVar31 + fVar40;
  fVar23 = (fVar40 - fVar31) * fVar17;
  fVar20 = fVar41 + fVar36;
  fVar36 = (fVar36 - fVar41) * fVar15;
  fVar40 = fVar35 + fVar34;
  fVar34 = (fVar34 - fVar35) * fVar17;
  fVar29 = fVar19 + fVar37;
  fVar35 = (fVar37 - fVar19) * fVar15;
  fVar7 = fVar14 + fVar47 + fVar32;
  fVar46 = fVar33 + fVar42;
  fVar5 = ((fVar14 + fVar47) - fVar32) * fVar17;
  fVar9 = (fVar42 - fVar33) * fVar15;
  fVar30 = fVar43 + fVar18;
  fVar10 = fVar21 + fVar28 + fVar12;
  fVar32 = (fVar18 - fVar43) * fVar17;
  fVar31 = (fVar12 - (fVar21 + fVar28)) * fVar15;
  fVar12 = fVar22 + fVar25;
  fVar13 = fVar4 + fVar2;
  fVar25 = (fVar25 - fVar22) * fVar17;
  fVar15 = (fVar2 - fVar4) * fVar15;
  fVar4 = fVar1 + fVar3;
  fVar17 = (fVar3 - fVar1) * fVar17;
  fVar2 = *(float *)PTR_DAT_180cef8b0;
  fVar41 = (fVar6 - fVar39) * fVar2;
  fVar3 = (fVar45 - fVar11) * fVar2;
  fVar14 = fVar39 + fVar6 + fVar41;
  fVar37 = (fVar38 - fVar24) * fVar2;
  fVar43 = (fVar8 - fVar26) * fVar2;
  fVar1 = (fVar27 - fVar44) * fVar2;
  fVar33 = (fVar16 - fVar23) * fVar2;
  fVar18 = fVar23 + fVar16 + fVar33;
  fVar42 = (fVar29 - fVar7) * fVar2;
  fVar39 = (fVar36 - fVar34) * fVar2;
  fVar23 = fVar34 + fVar36 + fVar39;
  fVar19 = (fVar20 - fVar40) * fVar2;
  fVar6 = fVar40 + fVar20 + fVar23;
  fVar23 = fVar23 + fVar19;
  fVar19 = fVar39 + fVar19;
  fVar20 = (fVar35 - fVar5) * fVar2;
  fVar16 = fVar5 + fVar35 + fVar20;
  fVar5 = (fVar46 - fVar30) * fVar2;
  fVar36 = (fVar9 - fVar32) * fVar2;
  fVar21 = fVar32 + fVar9 + fVar36;
  fVar34 = fVar36 + fVar5;
  fVar9 = fVar30 + fVar46 + fVar21;
  fVar21 = fVar21 + fVar5;
  fVar22 = (fVar10 - fVar12) * fVar2;
  fVar28 = (fVar31 - fVar25) * fVar2;
  fVar5 = (fVar13 - fVar4) * fVar2;
  fVar25 = fVar25 + fVar31 + fVar28;
  fVar2 = (fVar15 - fVar17) * fVar2;
  fVar15 = fVar17 + fVar15 + fVar2;
  fVar4 = fVar4 + fVar13 + fVar15;
  fVar15 = fVar15 + fVar5;
  fVar5 = fVar2 + fVar5;
  param_1[0xc0] = fVar44 + fVar27 + fVar14;
  param_1[0x80] = fVar26 + fVar8 + fVar43;
  param_1[0x40] = fVar14 + fVar1;
  *param_1 = fVar3;
  param_1[0x100] = fVar11 + fVar45;
  *param_2 = fVar3;
  param_2[0x40] = fVar41 + fVar1;
  param_2[0xc0] = fVar41;
  param_2[0x80] = fVar43;
  param_1[0xe0] = fVar24 + fVar38 + fVar6;
  param_1[0xa0] = fVar6 + fVar18;
  param_1[0x60] = fVar23 + fVar18;
  param_1[0x20] = fVar23 + fVar37;
  param_2[0xe0] = fVar39;
  param_2[0x20] = fVar19 + fVar37;
  param_2[0x60] = fVar19 + fVar33;
  param_2[0xa0] = fVar39 + fVar33;
  fVar3 = fVar12 + fVar10 + fVar4;
  fVar4 = fVar4 + fVar25;
  param_1[0xf0] = fVar7 + fVar29 + fVar3;
  param_1[0xd0] = fVar9 + fVar3;
  param_1[0xb0] = fVar4 + fVar9;
  fVar25 = fVar25 + fVar15;
  fVar15 = fVar15 + fVar22;
  fVar22 = fVar22 + fVar5;
  fVar5 = fVar5 + fVar28;
  param_1[0x90] = fVar16 + fVar4;
  param_1[0x70] = fVar16 + fVar25;
  param_1[0x10] = fVar42 + fVar15;
  param_1[0x50] = fVar25 + fVar21;
  param_1[0x30] = fVar15 + fVar21;
  param_2[0x30] = fVar22 + fVar34;
  param_2[0x10] = fVar42 + fVar22;
  param_2[0x50] = fVar5 + fVar34;
  param_2[0x70] = fVar20 + fVar5;
  param_2[0xf0] = fVar2;
  param_2[0x90] = fVar20 + fVar28 + fVar2;
  param_2[0xb0] = fVar28 + fVar2 + fVar36;
  param_2[0xd0] = fVar36 + fVar2;
  return;
}




/*
 * audio_codec_51
 * Purpose: Process audio codec channel mapping.
 * Notes: Manages channel-to-speaker mapping for multi-channel audio.
 */
/* audio_codec_51 @ 0x1808f1820 */

ulonglong audio_codec_51(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  plVar1 = (longlong *)(param_1 + 0x178);
  uVar7 = 0;
  if (*(int *)(*plVar1 + 0x48c4) == 0) {
    uVar6 = audio_codec_52(param_1,param_2,0,0,0);
    uVar7 = uVar6 & 0xffffffff;
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  lVar4 = *plVar1;
  *(longlong *)(lVar4 + 0x48b0) = lVar4 + 0x200 + (longlong)*(int *)(lVar4 + 0x48a0) * 0x900;
  *(uint *)(*plVar1 + 0x48a0) = *(int *)(*plVar1 + 0x48a0) - 1U & 1;
  *(undefined4 *)(*plVar1 + 0x48a8) = 0;
  memcpy(*(void **)(*plVar1 + 0x48b0),(void *)(param_2 + 4),(longlong)*(int *)(*plVar1 + 0x48c4));
  if (*(int *)(*plVar1 + 0x486c) != 0) {
    piVar2 = (int *)(*plVar1 + 0x48a8);
    *piVar2 = *piVar2 + 0x10;
    plVar3 = (longlong *)(*plVar1 + 0x48b0);
    *plVar3 = *plVar3 + ((longlong)*(int *)(*plVar1 + 0x48a8) >> 3);
    *(uint *)(*plVar1 + 0x48a8) = *(uint *)(*plVar1 + 0x48a8) & 7;
  }
  if (*(int *)(*plVar1 + 0x4868) == 2) {
    uVar5 = audio_codec_22(param_1,param_3,param_4);
  }
  else {
    if (*(int *)(*plVar1 + 0x4868) != 3) goto LAB_1808f194e;
    uVar5 = audio_codec_36(param_1,param_3,param_4);
  }
  uVar7 = (ulonglong)uVar5;
LAB_1808f194e:
  lVar4 = *(longlong *)(param_1 + 0x178);
  *(undefined4 *)(lVar4 + 0x48c8) = *(undefined4 *)(lVar4 + 0x48c4);
  *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x48c4) = 0;
  return uVar7;
}




/*
 * audio_codec_52
 * Purpose: Parse audio codec stream metadata.
 * Notes: Multi-line signature. Extracts metadata from audio stream headers.
 */
/* audio_codec_52 @ 0x1808f1990 */

undefined8
audio_codec_52(longlong param_1,undefined1 *param_2,undefined4 *param_3,undefined4 *param_4,
             int *param_5)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  longlong lVar5;
  ushort uVar6;
  uint3 uVar7;
  uint uVar8;
  int iVar9;
  
  bVar2 = param_2[1];
  uVar6 = CONCAT11(*param_2,bVar2);
  uVar7 = CONCAT21(uVar6,param_2[2]);
  bVar3 = param_2[3];
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4898) = CONCAT31(uVar7,bVar3);
  if ((uVar6 & 0xffe0) != 0xffe0) {
    return 0x13;
  }
  if ((bVar2 & 0x10) == 0) {
    if ((bVar2 & 8) != 0) {
      return 0x13;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x485c) = 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x4860) = 1;
  }
  else {
    *(uint *)(*(longlong *)(param_1 + 0x178) + 0x485c) = ~(uint)(uVar6 >> 3) & 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x178) + 0x4860) = 0;
  }
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4868) = 4 - ((uVar7 & 0x600) >> 9);
  lVar5 = *(longlong *)(param_1 + 0x178);
  if (1 < *(int *)(lVar5 + 0x4868) - 2U) {
    return 0x13;
  }
  if (*(int *)(lVar5 + 0x48c0) == 0) {
    *(int *)(lVar5 + 0x48c0) = *(int *)(lVar5 + 0x4868);
  }
  lVar5 = *(longlong *)(param_1 + 0x178);
  if (*(int *)(lVar5 + 0x4868) != *(int *)(lVar5 + 0x48c0)) {
    return 0x13;
  }
  uVar8 = (uVar7 & 0xc) >> 2;
  if (uVar8 == 3) {
    return 0x13;
  }
  if (*(int *)(lVar5 + 0x4860) == 0) {
    iVar9 = uVar8 + *(int *)(lVar5 + 0x485c) * 3;
  }
  else {
    iVar9 = uVar8 + 6;
  }
  *(int *)(lVar5 + 0x4874) = iVar9;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)
                (&DAT_180cf5b00 + (longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x4874) * 4);
  }
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x486c) = ~(uint)uVar6 & 1;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4870) = (uVar7 & 0xf0) >> 4;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4878) = (uVar7 & 2) >> 1;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x487c) = uVar7 & 1;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4880) = (uint)(bVar3 >> 6);
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4884) = (bVar3 & 0x30) >> 4;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4888) = (bVar3 & 8) >> 3;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x488c) = (bVar3 & 4) >> 2;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4890) = bVar3 & 3;
  *(uint *)(*(longlong *)(param_1 + 0x178) + 0x4850) =
       (*(int *)(*(longlong *)(param_1 + 0x178) + 0x4880) != 3) + 1;
  lVar5 = *(longlong *)(param_1 + 0x178);
  iVar9 = *(int *)(lVar5 + 0x4870);
  if (iVar9 == 0) {
    return 0x13;
  }
  if (iVar9 == 0xf) {
    return 0x13;
  }
  if (*(int *)(lVar5 + 0x4868) != 2) goto LAB_1808f1c63;
  if ((*(byte *)(param_1 + 0x2c) & 2) == 0) {
    if (*(int *)(lVar5 + 0x4880) != 3) {
      uVar8 = *(int *)(&DAT_180cf59c0 +
                      ((longlong)*(int *)(lVar5 + 0x485c) * 0x30 + (longlong)iVar9) * 4) - 0x20;
      if ((uVar8 < 0x31) && ((0x1000001010001U >> ((ulonglong)uVar8 & 0x3f) & 1) != 0)) {
        return 0x13;
      }
      goto LAB_1808f1c51;
    }
    if (0xdf < *(int *)(&DAT_180cf59c0 +
                       ((longlong)*(int *)(lVar5 + 0x485c) * 0x30 + (longlong)iVar9) * 4)) {
      return 0x13;
    }
  }
  else {
LAB_1808f1c51:
    if (*(int *)(lVar5 + 0x4880) == 1) goto LAB_1808f1c63;
  }
  if (*(int *)(lVar5 + 0x4884) != 0) {
    return 0x13;
  }
LAB_1808f1c63:
  if (((((*(byte *)(param_1 + 0x2c) & 2) != 0) || (*(longlong *)(param_1 + 8) == 0)) ||
      (iVar9 = *(int *)(*(longlong *)(param_1 + 8) + 0xc), iVar9 == 0)) ||
     (iVar9 == *(int *)(lVar5 + 0x4850))) {
    if (param_4 == (undefined4 *)0x0) {
      if ((*(int *)(lVar5 + 0x4850) != *(int *)(*(longlong *)(param_1 + 8) + 0xc)) &&
         (*(int *)(param_1 + 0x1c8) == 0)) {
        return 0x13;
      }
    }
    else {
      *param_4 = *(undefined4 *)(lVar5 + 0x4850);
    }
    lVar5 = *(longlong *)(param_1 + 0x178);
    if (*(int *)(lVar5 + 0x4868) == 2) {
      audio_codec_23(param_1);
      lVar5 = *(longlong *)(param_1 + 0x178);
      if (*(int *)(lVar5 + 0x4880) == 1) {
        iVar9 = *(int *)(lVar5 + 0x4884) * 4 + 4;
      }
      else {
        iVar9 = *(int *)(lVar5 + 0x4858);
      }
      *(int *)(lVar5 + 0x4854) = iVar9;
      lVar5 = *(longlong *)(param_1 + 0x178);
      *(int *)(lVar5 + 0x4894) =
           *(int *)(&DAT_180cf59c0 +
                   ((longlong)*(int *)(lVar5 + 0x485c) * 0x30 + (longlong)*(int *)(lVar5 + 0x4870))
                   * 4) * 0x23280;
      lVar5 = *(longlong *)(param_1 + 0x178);
      *(int *)(lVar5 + 0x4894) =
           *(int *)(lVar5 + 0x4894) /
           *(int *)(&DAT_180cf5b00 + (longlong)*(int *)(lVar5 + 0x4874) * 4);
    }
    else {
      if (*(int *)(lVar5 + 0x4868) != 3) {
        return 0x44;
      }
      *(int *)(lVar5 + 0x4894) =
           *(int *)(&DAT_180cf5a00 +
                   ((longlong)*(int *)(lVar5 + 0x485c) * 0x30 + (longlong)*(int *)(lVar5 + 0x4870))
                   * 4) * 0x23280;
      lVar5 = *(longlong *)(param_1 + 0x178);
      *(int *)(lVar5 + 0x4894) =
           *(int *)(lVar5 + 0x4894) /
           (*(int *)(&DAT_180cf5b00 + (longlong)*(int *)(lVar5 + 0x4874) * 4) <<
           ((byte)*(undefined4 *)(lVar5 + 0x485c) & 0x1f));
    }
    piVar1 = (int *)(*(longlong *)(param_1 + 0x178) + 0x4894);
    *piVar1 = *piVar1 + *(int *)(*(longlong *)(param_1 + 0x178) + 0x4878) + -4;
    iVar9 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x4894);
    if (iVar9 - 0x10U < 0x6f1) {
      *(int *)(*(longlong *)(param_1 + 0x178) + 0x48c4) = iVar9;
      if (param_5 != (int *)0x0) {
        iVar9 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x4894);
        *param_5 = iVar9;
        if ((*(byte *)(param_1 + 0x2c) & 2) != 0) {
          if ((*(longlong *)(param_1 + 8) != 0) && (2 < *(int *)(*(longlong *)(param_1 + 8) + 0xc)))
          {
            iVar4 = *(int *)(*(longlong *)(param_1 + 0x178) + 0x48c8);
            if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x4894) < iVar4) {
              iVar9 = iVar4;
            }
            *param_5 = (iVar9 + 0x13U & 0xfffffff0) - 4;
            return 0;
          }
          if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x4868) == 3) {
            *param_5 = (iVar9 + 7U & 0xfffffffc) - 4;
          }
        }
      }
      return 0;
    }
  }
  return 0x13;
}




/*
 * audio_codec_53
 * Purpose: Parse audio codec element data.
 * Notes: Extracts element-level data from audio bitstream.
 */
/* audio_codec_53 @ 0x1808f1e80 */

undefined8 audio_codec_53(longlong param_1,longlong param_2,undefined1 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  bVar1 = *(byte *)(param_2 + 3) >> 6;
  if ((*(byte *)(param_2 + 1) & 8) == 0) {
    lVar4 = 0xd;
    if (bVar1 != 3) {
      lVar4 = 0x15;
    }
  }
  else {
    lVar4 = 0x24;
    if (bVar1 == 3) {
      lVar4 = 0x15;
    }
  }
  lVar4 = lVar4 + param_2;
  iVar3 = FUN_180845a00(lVar4,&DAT_180a61bf0,4);
  if (iVar3 == 0) {
    bVar1 = *(byte *)(lVar4 + 7);
    puVar6 = (undefined1 *)(lVar4 + 8);
    if ((bVar1 & 1) != 0) {
      uVar2 = *puVar6;
      puVar6 = (undefined1 *)(lVar4 + 0xc);
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = CONCAT31(CONCAT21(CONCAT11(uVar2,*(undefined1 *)(lVar4 + 9)),
                                     *(undefined1 *)(lVar4 + 10)),*(undefined1 *)(lVar4 + 0xb));
        *(undefined1 *)(param_1 + 0x23c) = 1;
      }
    }
    puVar7 = puVar6 + 4;
    if ((bVar1 & 2) == 0) {
      puVar7 = puVar6;
    }
    if (((bVar1 & 4) != 0) && (param_3 != (undefined1 *)0x0)) {
      *param_3 = *puVar7;
      param_3[1] = puVar7[1];
      param_3[2] = puVar7[2];
      param_3[3] = puVar7[3];
      param_3[4] = puVar7[4];
      param_3[5] = puVar7[5];
      param_3[6] = puVar7[6];
      param_3[7] = puVar7[7];
      param_3[8] = puVar7[8];
      param_3[9] = puVar7[9];
      param_3[10] = puVar7[10];
      param_3[0xb] = puVar7[0xb];
      param_3[0xc] = puVar7[0xc];
      param_3[0xd] = puVar7[0xd];
      param_3[0xe] = puVar7[0xe];
      param_3[0xf] = puVar7[0xf];
      param_3[0x10] = puVar7[0x10];
      param_3[0x11] = puVar7[0x11];
      param_3[0x12] = puVar7[0x12];
      param_3[0x13] = puVar7[0x13];
      param_3[0x14] = puVar7[0x14];
      param_3[0x15] = puVar7[0x15];
      param_3[0x16] = puVar7[0x16];
      param_3[0x17] = puVar7[0x17];
      param_3[0x18] = puVar7[0x18];
      param_3[0x19] = puVar7[0x19];
      param_3[0x1a] = puVar7[0x1a];
      param_3[0x1b] = puVar7[0x1b];
      param_3[0x1c] = puVar7[0x1c];
      param_3[0x1d] = puVar7[0x1d];
      param_3[0x1e] = puVar7[0x1e];
      param_3[0x1f] = puVar7[0x1f];
      param_3[0x20] = puVar7[0x20];
      param_3[0x21] = puVar7[0x21];
      param_3[0x22] = puVar7[0x22];
      param_3[0x23] = puVar7[0x23];
      param_3[0x24] = puVar7[0x24];
      param_3[0x25] = puVar7[0x25];
      param_3[0x26] = puVar7[0x26];
      param_3[0x27] = puVar7[0x27];
      param_3[0x28] = puVar7[0x28];
      param_3[0x29] = puVar7[0x29];
      param_3[0x2a] = puVar7[0x2a];
      param_3[0x2b] = puVar7[0x2b];
      param_3[0x2c] = puVar7[0x2c];
      param_3[0x2d] = puVar7[0x2d];
      param_3[0x2e] = puVar7[0x2e];
      param_3[0x2f] = puVar7[0x2f];
      param_3[0x30] = puVar7[0x30];
      param_3[0x31] = puVar7[0x31];
      param_3[0x32] = puVar7[0x32];
      param_3[0x33] = puVar7[0x33];
      param_3[0x34] = puVar7[0x34];
      param_3[0x35] = puVar7[0x35];
      param_3[0x36] = puVar7[0x36];
      param_3[0x37] = puVar7[0x37];
      param_3[0x38] = puVar7[0x38];
      param_3[0x39] = puVar7[0x39];
      param_3[0x3a] = puVar7[0x3a];
      param_3[0x3b] = puVar7[0x3b];
      param_3[0x3c] = puVar7[0x3c];
      param_3[0x3d] = puVar7[0x3d];
      param_3[0x3e] = puVar7[0x3e];
      param_3[0x3f] = puVar7[0x3f];
      param_3[0x40] = puVar7[0x40];
      param_3[0x41] = puVar7[0x41];
      param_3[0x42] = puVar7[0x42];
      param_3[0x43] = puVar7[0x43];
      param_3[0x44] = puVar7[0x44];
      param_3[0x45] = puVar7[0x45];
      param_3[0x46] = puVar7[0x46];
      param_3[0x47] = puVar7[0x47];
      param_3[0x48] = puVar7[0x48];
      param_3[0x49] = puVar7[0x49];
      param_3[0x4a] = puVar7[0x4a];
      param_3[0x4b] = puVar7[0x4b];
      param_3[0x4c] = puVar7[0x4c];
      param_3[0x4d] = puVar7[0x4d];
      param_3[0x4e] = puVar7[0x4e];
      param_3[0x4f] = puVar7[0x4f];
      param_3[0x50] = puVar7[0x50];
      param_3[0x51] = puVar7[0x51];
      param_3[0x52] = puVar7[0x52];
      param_3[0x53] = puVar7[0x53];
      param_3[0x54] = puVar7[0x54];
      param_3[0x55] = puVar7[0x55];
      param_3[0x56] = puVar7[0x56];
      param_3[0x57] = puVar7[0x57];
      param_3[0x58] = puVar7[0x58];
      param_3[0x59] = puVar7[0x59];
      param_3[0x5a] = puVar7[0x5a];
      param_3[0x5b] = puVar7[0x5b];
      param_3[0x5c] = puVar7[0x5c];
      param_3[0x5d] = puVar7[0x5d];
      param_3[0x5e] = puVar7[0x5e];
      param_3[0x5f] = puVar7[0x5f];
      param_3[0x60] = puVar7[0x60];
      param_3[0x61] = puVar7[0x61];
      param_3[0x62] = puVar7[0x62];
      param_3[99] = puVar7[99];
      *(undefined1 *)(param_1 + 0x23d) = 1;
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0x13;
  }
  return uVar5;
}




/*
 * audio_codec_38
 * Purpose: Read unsigned value from bitstream (variable length).
 * Notes: Core bit reader for unsigned values. Called 28+ times throughout module.
 */
/* audio_codec_38 @ 0x1808f2230 */

uint audio_codec_38(longlong param_1,int param_2)

{
  longlong *plVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  longlong lVar7;
  undefined1 *puVar8;
  
  if (param_2 == 0) {
    return 0;
  }
  lVar7 = *(longlong *)(param_1 + 0x178);
  puVar8 = *(undefined1 **)(lVar7 + 0x48b0);
  iVar6 = *(int *)(lVar7 + 0x48a8);
  uVar3 = puVar8[1];
  uVar4 = *puVar8;
  uVar5 = puVar8[2];
  *(int *)(lVar7 + 0x48a8) = iVar6 + param_2;
  plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
  *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
  puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
  *puVar2 = *puVar2 & 7;
  return ((uint)CONCAT21(CONCAT11(uVar4,uVar3),uVar5) << ((byte)iVar6 & 0x1f) & 0xffffff) >>
         (0x18U - (char)param_2 & 0x1f);
}




/*
 * audio_codec_39
 * Purpose: Read signed value from bitstream (variable length).
 * Notes: Core bit reader for signed values. Called 78+ times throughout module.
 *        Most frequently called function in this module.
 */
/* audio_codec_39 @ 0x1808f22c0 */

uint audio_codec_39(longlong param_1,int param_2)

{
  longlong *plVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = *(longlong *)(param_1 + 0x178);
  iVar5 = *(int *)(lVar6 + 0x48a8);
  uVar3 = **(undefined1 **)(lVar6 + 0x48b0);
  uVar4 = (*(undefined1 **)(lVar6 + 0x48b0))[1];
  *(int *)(lVar6 + 0x48a8) = iVar5 + param_2;
  plVar1 = (longlong *)(*(longlong *)(param_1 + 0x178) + 0x48b0);
  *plVar1 = *plVar1 + ((longlong)*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a8) >> 3);
  puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a8);
  *puVar2 = *puVar2 & 7;
  return ((uint)CONCAT11(uVar3,uVar4) << ((byte)iVar5 & 0x1f) & 0xffff) >>
         (0x10U - (char)param_2 & 0x1f);
}




/*
 * audio_codec_54
 * Purpose: Get audio codec stream info.
 * Notes: Returns stream information for the given codec handle.
 */
/* audio_codec_54 @ 0x1808f2330 */

undefined8 audio_codec_54(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (*(longlong *)(param_1 + 0x178) == 0) {
    return 0;
  }
  iVar4 = 0;
  iVar2 = (*(int *)(param_1 + 0x1c8) + 1) / 2;
  lVar6 = (longlong)iVar2;
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      lVar3 = (longlong)iVar4;
      memset((void *)(*(longlong *)(param_1 + 0x178) + lVar3 * 0x48d0),0,0x48d0);
      lVar1 = lVar5 + 0x48d0;
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x178) + -8 + lVar1) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(param_1 + 0x178) + -0x2c + lVar1) = 1;
      *(ulonglong *)(lVar5 + 0x2440 + *(longlong *)(param_1 + 0x178)) =
           *(longlong *)(param_1 + 0x178) + 0x120f + lVar3 * 0x48d0 & 0xfffffffffffffff0;
      lVar6 = lVar6 + -1;
      lVar5 = lVar1;
    } while (lVar6 != 0);
  }
  return 0;
}




/*
 * audio_codec_40
 * Purpose: Decode audio coupling channel data.
 * Notes: Multi-line signature. Called by frame decoders.
 */
/* audio_codec_40 @ 0x1808f2410 */

undefined8
audio_codec_40(longlong param_1,longlong param_2,longlong param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  
  uVar6 = (ulonglong)param_4;
  piVar1 = (int *)(*(longlong *)(param_1 + 0x178) + 0x48a4);
  *piVar1 = *piVar1 + -1;
  puVar2 = (uint *)(*(longlong *)(param_1 + 0x178) + 0x48a4);
  *puVar2 = *puVar2 & 0xf;
  uVar4 = *(uint *)(*(longlong *)(param_1 + 0x178) + 0x48a4);
  uVar7 = uVar4 & 1;
  iVar9 = uVar4 + (uVar7 ^ 1);
  if (0 < (int)param_4) {
    uVar4 = (uVar7 ^ 1) * 0x120;
    lVar5 = 0;
    lVar8 = param_3;
    if (param_2 == 0) {
      do {
        lVar3 = *(longlong *)(param_1 + 0x178);
        lVar11 = *(longlong *)(lVar3 + 0x2440) + lVar5;
        if (*(int *)(lVar3 + 0x4868) == 2) {
          audio_codec_37(lVar11 + ((ulonglong)(*(int *)(lVar3 + 0x48a4) + uVar7 & 0xf) +
                                 (ulonglong)(uVar7 * 0x120)) * 4,
                        lVar11 + ((longlong)iVar9 + (ulonglong)uVar4) * 4,lVar8);
        }
        if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x4868) == 3) {
          audio_codec_37(lVar11 + ((ulonglong)
                                  (*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a4) + uVar7 & 0xf)
                                 + (ulonglong)(uVar7 * 0x120)) * 4,
                        lVar11 + ((longlong)iVar9 + (ulonglong)uVar4) * 4,lVar5 + param_3);
        }
        lVar5 = lVar5 + 0x900;
        uVar6 = uVar6 - 1;
        lVar8 = lVar8 + 0x200;
      } while (uVar6 != 0);
    }
    else {
      do {
        lVar11 = *(longlong *)(param_1 + 0x178);
        lVar10 = *(longlong *)(lVar11 + 0x2440) + lVar5;
        lVar3 = (ulonglong)uVar4 * 4 + lVar10;
        if (*(int *)(lVar11 + 0x4868) == 2) {
          audio_codec_37(lVar10 + ((ulonglong)(*(int *)(lVar11 + 0x48a4) + uVar7 & 0xf) +
                                 (ulonglong)(uVar7 * 0x120)) * 4,lVar3 + (longlong)iVar9 * 4,lVar8);
        }
        if (*(int *)(*(longlong *)(param_1 + 0x178) + 0x4868) == 3) {
          audio_codec_37(lVar10 + ((ulonglong)
                                  (*(int *)(*(longlong *)(param_1 + 0x178) + 0x48a4) + uVar7 & 0xf)
                                 + (ulonglong)(uVar7 * 0x120)) * 4,lVar3 + (longlong)iVar9 * 4,
                        lVar5 + param_3);
        }
        audio_codec_55(param_1,lVar3,iVar9,param_5,param_2);
        lVar5 = lVar5 + 0x900;
        lVar8 = lVar8 + 0x200;
        param_2 = param_2 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return 0;
}




/*
 * audio_codec_55
 * Purpose: Apply gain to audio samples.
 * Notes: Multi-line signature. Applies gain factors to float sample arrays.
 */
/* audio_codec_55 @ 0x1808f26a0 */

undefined8
audio_codec_55(undefined8 param_1,float *param_2,int param_3,int param_4,undefined2 *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  longlong lVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  fVar2 = DAT_180b27504;
  fVar1 = DAT_180a320fc;
  lVar7 = 4;
  lVar5 = (longlong)param_4;
  pfVar8 = (float *)(DAT_180d398e0 + (0x10 - (longlong)param_3) * 4);
  do {
    pfVar9 = pfVar8;
    pfVar6 = param_2;
    fVar10 = (((((((((((((((*pfVar9 * *pfVar6 - pfVar9[1] * pfVar6[1]) + pfVar9[2] * pfVar6[2]) -
                         pfVar9[3] * pfVar6[3]) + pfVar9[4] * pfVar6[4]) - pfVar9[5] * pfVar6[5]) +
                      pfVar9[6] * pfVar6[6]) - pfVar9[7] * pfVar6[7]) + pfVar9[8] * pfVar6[8]) -
                   pfVar9[9] * pfVar6[9]) + pfVar9[10] * pfVar6[10]) - pfVar9[0xb] * pfVar6[0xb]) +
                pfVar9[0xc] * pfVar6[0xc]) - pfVar9[0xd] * pfVar6[0xd]) + pfVar9[0xe] * pfVar6[0xe])
             - pfVar9[0xf] * pfVar6[0xf]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *param_5 = uVar4;
    param_5 = param_5 + lVar5;
    fVar10 = (((((((((((((((pfVar9[0x20] * pfVar6[0x10] - pfVar9[0x21] * pfVar6[0x11]) +
                          pfVar9[0x22] * pfVar6[0x12]) - pfVar9[0x23] * pfVar6[0x13]) +
                        pfVar9[0x24] * pfVar6[0x14]) - pfVar9[0x25] * pfVar6[0x15]) +
                      pfVar9[0x26] * pfVar6[0x16]) - pfVar9[0x27] * pfVar6[0x17]) +
                    pfVar9[0x28] * pfVar6[0x18]) - pfVar9[0x29] * pfVar6[0x19]) +
                  pfVar9[0x2a] * pfVar6[0x1a]) - pfVar9[0x2b] * pfVar6[0x1b]) +
                pfVar9[0x2c] * pfVar6[0x1c]) - pfVar9[0x2d] * pfVar6[0x1d]) +
              pfVar9[0x2e] * pfVar6[0x1e]) - pfVar9[0x2f] * pfVar6[0x1f]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *param_5 = uVar4;
    param_5 = param_5 + lVar5;
    fVar10 = (((((((((((((((pfVar9[0x40] * pfVar6[0x20] - pfVar9[0x41] * pfVar6[0x21]) +
                          pfVar9[0x42] * pfVar6[0x22]) - pfVar9[0x43] * pfVar6[0x23]) +
                        pfVar9[0x44] * pfVar6[0x24]) - pfVar9[0x45] * pfVar6[0x25]) +
                      pfVar9[0x46] * pfVar6[0x26]) - pfVar9[0x47] * pfVar6[0x27]) +
                    pfVar9[0x48] * pfVar6[0x28]) - pfVar9[0x49] * pfVar6[0x29]) +
                  pfVar9[0x4a] * pfVar6[0x2a]) - pfVar9[0x4b] * pfVar6[0x2b]) +
                pfVar9[0x4c] * pfVar6[0x2c]) - pfVar9[0x4d] * pfVar6[0x2d]) +
              pfVar9[0x4e] * pfVar6[0x2e]) - pfVar9[0x4f] * pfVar6[0x2f]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *param_5 = uVar4;
    fVar10 = (((((((((((((((pfVar9[0x60] * pfVar6[0x30] - pfVar9[0x61] * pfVar6[0x31]) +
                          pfVar9[0x62] * pfVar6[0x32]) - pfVar9[99] * pfVar6[0x33]) +
                        pfVar9[100] * pfVar6[0x34]) - pfVar9[0x65] * pfVar6[0x35]) +
                      pfVar9[0x66] * pfVar6[0x36]) - pfVar9[0x67] * pfVar6[0x37]) +
                    pfVar9[0x68] * pfVar6[0x38]) - pfVar9[0x69] * pfVar6[0x39]) +
                  pfVar9[0x6a] * pfVar6[0x3a]) - pfVar9[0x6b] * pfVar6[0x3b]) +
                pfVar9[0x6c] * pfVar6[0x3c]) - pfVar6[0x3d] * pfVar9[0x6d]) +
              pfVar9[0x6e] * pfVar6[0x3e]) - pfVar9[0x6f] * pfVar6[0x3f]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    param_5[lVar5] = uVar4;
    param_5 = param_5 + lVar5 + lVar5;
    pfVar8 = pfVar9 + 0x80;
    lVar7 = lVar7 + -1;
    param_2 = pfVar6 + 0x40;
  } while (lVar7 != 0);
  fVar10 = (pfVar9[0x8e] * pfVar6[0x4e] + pfVar9[0x8c] * pfVar6[0x4c] +
            pfVar9[0x8a] * pfVar6[0x4a] + pfVar9[0x88] * pfVar6[0x48] +
           pfVar9[0x86] * pfVar6[0x46] + pfVar9[0x84] * pfVar6[0x44] +
           pfVar9[0x82] * pfVar6[0x42] + *pfVar8 * pfVar6[0x40]) * fVar2;
  if (fVar10 <= fVar2) {
    uVar4 = 0x8000;
    if (fVar1 <= fVar10) {
      uVar4 = (undefined2)(int)fVar10;
    }
  }
  else {
    uVar4 = 0x7fff;
  }
  *param_5 = uVar4;
  uVar3 = DAT_180b28980;
  pfVar6 = pfVar6 + 0x30;
  pfVar8 = pfVar8 + (longlong)(param_3 * 2) + -0x22;
  lVar7 = 5;
  do {
    param_5 = param_5 + lVar5;
    fVar10 = ((((((((((((((((float)((uint)(pfVar8[1] * *pfVar6) ^ uVar3) - pfVar6[1] * *pfVar8) -
                          pfVar8[-1] * pfVar6[2]) - pfVar8[-2] * pfVar6[3]) - pfVar8[-3] * pfVar6[4]
                        ) - pfVar8[-4] * pfVar6[5]) - pfVar8[-5] * pfVar6[6]) -
                     pfVar8[-6] * pfVar6[7]) - pfVar8[-7] * pfVar6[8]) - pfVar8[-8] * pfVar6[9]) -
                  pfVar8[-9] * pfVar6[10]) - pfVar8[-10] * pfVar6[0xb]) - pfVar8[-0xb] * pfVar6[0xc]
                ) - pfVar8[-0xc] * pfVar6[0xd]) - pfVar8[-0xd] * pfVar6[0xe]) -
             pfVar8[-0xe] * pfVar6[0xf]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    *param_5 = uVar4;
    fVar10 = ((((((((((((((((float)((uint)(pfVar6[-0x10] * pfVar8[-0x1f]) ^ uVar3) -
                           pfVar8[-0x20] * pfVar6[-0xf]) - pfVar8[-0x21] * pfVar6[-0xe]) -
                         pfVar8[-0x22] * pfVar6[-0xd]) - pfVar8[-0x23] * pfVar6[-0xc]) -
                       pfVar8[-0x24] * pfVar6[-0xb]) - pfVar8[-0x25] * pfVar6[-10]) -
                     pfVar8[-0x26] * pfVar6[-9]) - pfVar8[-0x27] * pfVar6[-8]) -
                   pfVar8[-0x28] * pfVar6[-7]) - pfVar8[-0x29] * pfVar6[-6]) -
                 pfVar8[-0x2a] * pfVar6[-5]) - pfVar8[-0x2b] * pfVar6[-4]) -
               pfVar8[-0x2c] * pfVar6[-3]) - pfVar8[-0x2d] * pfVar6[-2]) -
             pfVar8[-0x2e] * pfVar6[-1]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    param_5[lVar5] = uVar4;
    param_5 = param_5 + lVar5 * 2;
    fVar10 = ((((((((((((((((float)((uint)(pfVar8[-0x3f] * pfVar6[-0x20]) ^ uVar3) -
                           pfVar8[-0x40] * pfVar6[-0x1f]) - pfVar8[-0x41] * pfVar6[-0x1e]) -
                         pfVar8[-0x42] * pfVar6[-0x1d]) - pfVar8[-0x43] * pfVar6[-0x1c]) -
                       pfVar8[-0x44] * pfVar6[-0x1b]) - pfVar8[-0x45] * pfVar6[-0x1a]) -
                     pfVar8[-0x46] * pfVar6[-0x19]) - pfVar8[-0x47] * pfVar6[-0x18]) -
                   pfVar8[-0x48] * pfVar6[-0x17]) - pfVar8[-0x49] * pfVar6[-0x16]) -
                 pfVar8[-0x4a] * pfVar6[-0x15]) - pfVar8[-0x4b] * pfVar6[-0x14]) -
               pfVar8[-0x4c] * pfVar6[-0x13]) - pfVar8[-0x4d] * pfVar6[-0x12]) -
             pfVar8[-0x4e] * pfVar6[-0x11]) * fVar2;
    if (fVar10 <= fVar2) {
      uVar4 = 0x8000;
      if (fVar1 <= fVar10) {
        uVar4 = (undefined2)(int)fVar10;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    pfVar6 = pfVar6 + -0x30;
    *param_5 = uVar4;
    pfVar8 = pfVar8 + -0x60;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  return 0;
}




/* fmod_codec_wav_riff_init @ 0x1808f30b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_codec_wav_riff_init(longlong param_1,uint param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_e8 [32];
  int *local_c8;
  char local_b8;
  char local_b7;
  int local_b4;
  uint local_b0;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  uint local_9c;
  undefined1 local_98 [8];
  undefined1 local_90 [4];
  uint local_8c;
  undefined2 local_88 [10];
  int local_74;
  undefined1 local_70 [28];
  int local_54;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  cVar6 = '\0';
  local_b7 = '\0';
  local_b8 = param_3;
  local_b0 = param_2;
  uVar3 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),&local_b4);
  iVar2 = local_b4;
  if ((int)uVar3 == 0) {
    local_b4 = local_b4 + -8;
    local_ac = 4;
    uVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),iVar2,0);
    uVar3 = 0;
    if (uVar1 == 0) {
      while( true ) {
        local_c8 = (int *)0x0;
        uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_90,1,8);
        if (uVar1 != 0) break;
        iVar2 = FUN_180845a00(local_90,&DAT_180a3fd30,4);
        if (iVar2 == 0) {
          if (param_3 == '\0') {
            uVar1 = 0x28;
            if (0x27 < local_8c) {
              uVar1 = local_8c;
            }
            local_c8 = (int *)((ulonglong)local_c8 & 0xffffffff00000000);
            lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar1,
                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_wav_riff.cpp"
                                  ,0x48);
            *(longlong *)(param_1 + 0x268) = lVar4;
            if (lVar4 == 0) {
              return 0x26;
            }
            local_c8 = (int *)0x0;
            uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),lVar4,1,local_8c);
joined_r0x0001808f349a:
            if (uVar1 != 0) break;
          }
        }
        else {
          iVar2 = FUN_180845a00(local_90,&DAT_180a61c44,4);
          if (iVar2 == 0) {
            local_c8 = (int *)0x0;
            uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x218,4,1);
            if (*(int *)(param_1 + 0x218) != 0) {
              if (*(longlong *)(param_1 + 0x220) != 0) {
                local_c8 = (int *)CONCAT71(local_c8._1_7_,1);
                FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              *(longlong *)(param_1 + 0x220),
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_wav_riff.cpp"
                              ,0x77);
              }
              local_c8 = (int *)((ulonglong)local_c8 & 0xffffffff00000000);
              lVar4 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                    *(int *)(param_1 + 0x218) * 0x13c,
                                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_codec_wav_riff.cpp"
                                    ,0x7a);
              *(longlong *)(param_1 + 0x220) = lVar4;
              if (lVar4 == 0) {
                return 0x26;
              }
              uVar5 = uVar3;
              uVar8 = uVar3;
              param_2 = local_b0;
              if (0 < *(int *)(param_1 + 0x218)) {
                do {
                  local_c8 = (int *)0x0;
                  lVar4 = *(longlong *)(param_1 + 0x220) + uVar5;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_88,1,0x18);
                  param_3 = local_b8;
                  cVar6 = local_b7;
                  param_2 = local_b0;
                  if (uVar1 != 0) break;
                  *(longlong *)(lVar4 + 0x20) = lVar4 + 0x3c;
                  iVar2 = local_74;
                  if (local_74 < 0) {
                    iVar2 = 0;
                  }
                  uVar7 = (int)uVar8 + 1;
                  *(int *)(lVar4 + 0x30) = iVar2;
                  *(undefined2 *)(lVar4 + 0x36) = local_88[0];
                  uVar5 = uVar5 + 0x13c;
                  uVar8 = (ulonglong)uVar7;
                } while ((int)uVar7 < *(int *)(param_1 + 0x218));
              }
            }
          }
          else {
            iVar2 = FUN_180845a00(local_90,&DAT_180a61c4c,4);
            if (iVar2 == 0) {
              local_c8 = (int *)0x0;
              uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_a8,4,1);
              if (uVar1 != 0) break;
              *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x18) = local_a8;
            }
            else {
              iVar2 = FUN_180845a00(local_90,&DAT_180a3fce8,4);
              if (iVar2 == 0) {
                local_c8 = (int *)0x0;
                uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_98,1,4);
                if (uVar1 == 0) {
                  uVar1 = fmod_codec_wav_riff_init(param_1,local_8c,1);
                  goto joined_r0x0001808f349a;
                }
                break;
              }
              iVar2 = FUN_180845a00(local_90,&DAT_180a61c54,4);
              if (iVar2 == 0) {
                if (*(longlong *)(param_1 + 0x220) != 0) {
                  local_c8 = (int *)0x0;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),&local_a4,4,1);
                  if (uVar1 != 0) break;
                  if (0 < *(int *)(param_1 + 0x218)) {
                    lVar4 = *(longlong *)(param_1 + 0x220);
                    uVar5 = uVar3;
                    do {
                      if (*(ushort *)(lVar4 + 0x36) == local_a4) {
                        local_c8 = (int *)0x0;
                        uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),
                                              *(undefined8 *)(lVar4 + 0x20),1,local_8c - 4);
                        break;
                      }
                      uVar7 = (int)uVar5 + 1;
                      uVar5 = (ulonglong)uVar7;
                      lVar4 = lVar4 + 0x13c;
                    } while ((int)uVar7 < *(int *)(param_1 + 0x218));
                  }
                }
              }
              else {
                iVar2 = FUN_180845a00(local_90,&DAT_180a61c5c,4);
                if (iVar2 == 0) {
                  local_c8 = &local_a0;
                  uVar1 = FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),local_70,1,0x3c);
                  if (uVar1 != 0) break;
                  if ((local_a0 == 0x3c) && (local_54 != 0)) {
                    *(undefined4 *)(param_1 + 0x114) = local_44;
                    *(undefined4 *)(param_1 + 0x118) = local_40;
                  }
                }
                else {
                  iVar2 = FUN_180845a00(local_90,&DAT_180b0bf68,4);
                  if (iVar2 == 0) {
                    if (param_3 == '\0') {
                      if (*(int *)(param_1 + 0x110) == -1) {
                        *(uint *)(*(longlong *)(param_1 + 8) + 0x14) = local_8c;
                        uVar1 = FUN_180844ab0(*(undefined8 *)(param_1 + 0x170),param_1 + 0x110);
                        if ((uVar1 != 0) ||
                           (uVar1 = (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))
                                              (*(longlong **)(param_1 + 0x170),&local_9c),
                           uVar1 != 0)) break;
                        if (local_9c != 0xffffffff) {
                          if (local_9c <
                              (uint)(*(int *)(*(longlong *)(param_1 + 8) + 0x14) +
                                    *(int *)(param_1 + 0x110))) {
                            *(uint *)(*(longlong *)(param_1 + 8) + 0x14) =
                                 local_9c - *(int *)(param_1 + 0x110);
                          }
                        }
                      }
                      if ((*(uint *)(*(longlong *)(param_1 + 0x170) + 0x194) & 1) != 0) {
                        uVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_8c,1);
                        param_3 = local_b8;
                        goto joined_r0x0001808f349a;
                      }
                      local_b7 = '\x01';
                      param_3 = local_b8;
                      cVar6 = '\x01';
                    }
                  }
                  else {
                    FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_8c,1);
                  }
                }
              }
            }
          }
        }
        local_ac = local_ac + 8 + local_8c;
        local_b4 = local_b4 + 8 + local_8c;
        if ((local_8c & 1) != 0) {
          local_ac = local_ac + 1;
          local_b4 = local_b4 + 1;
        }
        if ((((param_2 <= local_ac) || (local_ac == 0)) || (cVar6 != '\0')) ||
           (uVar1 = FUN_180844720(*(undefined8 *)(param_1 + 0x170),local_b4 + 8,0), uVar1 != 0))
        break;
      }
    }
    if (uVar1 != 0x10) {
      uVar3 = (ulonglong)uVar1;
    }
  }
  return uVar3;
}




/*
 * audio_codec_56
 * Purpose: Seek to position in audio stream.
 * Notes: Sets the read position for the audio codec stream.
 */
/* audio_codec_56 @ 0x1808f36f0 */

void audio_codec_56(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      iVar2 = 0;
      if (0 < (int)param_2[2]) {
        lVar1 = 0;
        do {
          if (*(longlong *)(lVar1 + *param_2) != 0) {
            FUN_1808a05d0(param_1);
          }
          iVar2 = iVar2 + 1;
          lVar1 = lVar1 + 8;
        } while (iVar2 < (int)param_2[2]);
      }
      FUN_1808a05d0(param_1,*param_2);
    }
    if (param_2[1] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[3] != 0) {
      FUN_1808a05d0(param_1);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}




/*
 * audio_codec_57
 * Purpose: Zero-fill audio codec buffer.
 * Notes: Clears a small buffer to zeros (inline initialization).
 */
/* audio_codec_57 @ 0x1808f3790 */

void audio_codec_57(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/*
 * audio_codec_58
 * Purpose: Initialize audio codec output buffer.
 * Notes: Sets up output buffer for decoded audio data.
 */
/* audio_codec_58 @ 0x1808f37a0 */

void audio_codec_58(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  int *piVar5;
  
  lVar1 = param_2[4];
  if (lVar1 != 0) {
    iVar4 = 0;
    iVar2 = 0;
    if (0 < *(int *)(lVar1 + 8)) {
      plVar3 = (longlong *)(lVar1 + 0x20);
      do {
        if (*plVar3 != 0) {
          FUN_1808a05d0(param_1);
        }
        iVar2 = iVar2 + 1;
        plVar3 = plVar3 + 1;
      } while (iVar2 < *(int *)(lVar1 + 8));
    }
    iVar2 = 0;
    if (0 < *(int *)(lVar1 + 0xc)) {
      piVar5 = (int *)(lVar1 + 0x220);
      plVar3 = (longlong *)(lVar1 + 800);
      do {
        if (*plVar3 != 0) {
          (**(code **)((&PTR_DAT_180a629c8)[*piVar5] + 0x10))(param_1);
        }
        iVar2 = iVar2 + 1;
        plVar3 = plVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 < *(int *)(lVar1 + 0xc));
    }
    iVar2 = 0;
    if (0 < *(int *)(lVar1 + 0x10)) {
      piVar5 = (int *)(lVar1 + 0x520);
      plVar3 = (longlong *)(lVar1 + 0x620);
      do {
        if (*plVar3 != 0) {
          (**(code **)(*(longlong *)(&DAT_180a629a0 + (longlong)*piVar5 * 8) + 0x18))(param_1);
        }
        iVar2 = iVar2 + 1;
        plVar3 = plVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 < *(int *)(lVar1 + 0x10));
    }
    iVar2 = 0;
    if (0 < *(int *)(lVar1 + 0x14)) {
      piVar5 = (int *)(lVar1 + 0x820);
      plVar3 = (longlong *)(lVar1 + 0x920);
      do {
        if (*plVar3 != 0) {
          (**(code **)((&PTR_DAT_180a629b0)[*piVar5] + 0x18))(param_1);
        }
        iVar2 = iVar2 + 1;
        plVar3 = plVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar2 < *(int *)(lVar1 + 0x14));
    }
    if (0 < *(int *)(lVar1 + 0x18)) {
      plVar3 = (longlong *)(lVar1 + 0xb20);
      do {
        if (*plVar3 != 0) {
          FUN_18090a9b0(param_1);
        }
        if (*(longlong *)(lVar1 + 0x1320) != 0) {
          FUN_180909bf0(param_1,*(longlong *)(lVar1 + 0x1320) + (longlong)iVar4 * 0x48);
        }
        iVar4 = iVar4 + 1;
        plVar3 = plVar3 + 1;
      } while (iVar4 < *(int *)(lVar1 + 0x18));
    }
    if (*(longlong *)(lVar1 + 0x1320) != 0) {
      FUN_1808a05d0(param_1);
    }
    FUN_1808a05d0(param_1,lVar1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}




/*
 * audio_codec_59
 * Purpose: Allocate audio codec output buffer.
 * Notes: Allocates or reuses buffer for decoded audio output.
 */
/* audio_codec_59 @ 0x1808f3970 */

undefined8 audio_codec_59(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  lVar1 = FUN_1808a0570(0,1,0x1330);
  uVar2 = 0;
  param_2[4] = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0xffffff75;
  }
  return uVar2;
}




/* fmod_codec_vorbis_init @ 0x1808f39c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_vorbis_init(undefined8 param_1,int *param_2,longlong param_3,undefined8 *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auStack_88 [32];
  undefined1 local_68 [32];
  byte local_48 [8];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (param_4 != (undefined8 *)0x0) {
    FUN_180909bd0(local_68,*param_4,*(undefined4 *)(param_4 + 1));
    iVar3 = FUN_180909ab0(local_68,8);
    local_48[0] = FUN_180909ab0(local_68,8);
    local_48[1] = FUN_180909ab0(local_68,8);
    local_48[2] = FUN_180909ab0(local_68,8);
    local_48[3] = FUN_180909ab0(local_68,8);
    local_48[4] = FUN_180909ab0(local_68,8);
    local_48[5] = FUN_180909ab0(local_68,8);
    lVar5 = 0;
    do {
      lVar6 = lVar5 + 1;
      uVar4 = 0;
      if (local_48[lVar5] != "vorbis"[lVar5]) {
        uVar4 = -(uint)(local_48[lVar5] < (byte)"vorbis"[lVar5]) | 1;
        break;
      }
      lVar5 = lVar6;
    } while (lVar6 != 6);
    if (uVar4 != 0) {
      return 0xffffff7c;
    }
    if (iVar3 == 1) {
      if ((*(int *)((longlong)param_4 + 0xc) != 0) && (param_2[2] == 0)) {
        piVar1 = *(int **)(param_2 + 8);
        if (piVar1 == (int *)0x0) {
          return 0xffffff7f;
        }
        iVar3 = FUN_180909ab0(local_68,0x20);
        *param_2 = iVar3;
        if (iVar3 == 0) {
          iVar3 = FUN_180909ab0(local_68,8);
          param_2[1] = iVar3;
          iVar3 = FUN_180909ab0(local_68,0x20);
          param_2[2] = iVar3;
          iVar3 = FUN_180909ab0(local_68,0x20);
          param_2[3] = iVar3;
          iVar3 = FUN_180909ab0(local_68,0x20);
          param_2[4] = iVar3;
          iVar3 = FUN_180909ab0(local_68,0x20);
          param_2[5] = iVar3;
          bVar2 = FUN_180909ab0(local_68,4);
          *piVar1 = 1 << (bVar2 & 0x1f);
          bVar2 = FUN_180909ab0(local_68,4);
          iVar3 = 1 << (bVar2 & 0x1f);
          piVar1[1] = iVar3;
          if (((((0 < param_2[2]) && (0 < param_2[1])) && (0x3f < *piVar1)) &&
              ((*piVar1 <= iVar3 && (iVar3 < 0x2001)))) &&
             (iVar3 = FUN_180909ab0(local_68,1), iVar3 == 1)) {
            return 0;
          }
          audio_codec_58(param_1,param_2);
          return 0xffffff7b;
        }
        return 0xffffff7a;
      }
    }
    else if (iVar3 == 3) {
      if (param_2[2] != 0) {
        uVar7 = audio_codec_61(param_1,param_3,local_68);
        return uVar7;
      }
    }
    else if (((iVar3 == 5) && (param_2[2] != 0)) && (*(longlong *)(param_3 + 0x18) != 0)) {
      uVar7 = audio_codec_41(param_1,param_2,local_68);
      return uVar7;
    }
  }
  return 0xffffff7b;
}




/* fmod_codec_vorbis_close @ 0x1808f3c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_codec_vorbis_close(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 auStack_58 [32];
  undefined1 local_38 [32];
  byte local_18 [8];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (((param_1 != (undefined8 *)0x0) &&
      (FUN_180909bd0(local_38,*param_1,*(undefined4 *)(param_1 + 1)),
      *(int *)((longlong)param_1 + 0xc) != 0)) && (iVar1 = FUN_180909ab0(local_38,8), iVar1 == 1)) {
    local_18[0] = FUN_180909ab0(local_38,8);
    local_18[1] = FUN_180909ab0(local_38,8);
    local_18[2] = FUN_180909ab0(local_38,8);
    local_18[3] = FUN_180909ab0(local_38,8);
    local_18[4] = FUN_180909ab0(local_38,8);
    local_18[5] = FUN_180909ab0(local_38);
    uVar4 = 0;
    lVar2 = 0;
    do {
      lVar3 = lVar2 + 1;
      if (local_18[lVar2] != "vorbis"[lVar2]) {
        uVar4 = -(uint)(local_18[lVar2] < (byte)"vorbis"[lVar2]) | 1;
        break;
      }
      lVar2 = lVar3;
    } while (lVar3 != 6);
    if (uVar4 == 0) {
      return 1;
    }
  }
  return 0;
}




/*
 * audio_codec_60
 * Purpose: Copy audio sample data to output buffer.
 * Notes: Copies param_3 bytes from param_2 to param_1 output.
 */
/* audio_codec_60 @ 0x1808f3d80 */

void audio_codec_60(undefined8 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar1 = FUN_180909ab0(param_1,8);
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}




/*
 * audio_codec_41
 * Purpose: Process audio codec data block.
 * Notes: Called by frame decoders for additional data processing.
 */
/* audio_codec_41 @ 0x1808f3dd0 */

int audio_codec_41(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  longlong *plVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  int local_res10;
  
  lVar1 = *(longlong *)(param_2 + 0x20);
  local_res10 = -0x85;
  if (lVar1 == 0) {
    return -0x81;
  }
  iVar2 = FUN_180909ab0(param_3,8);
  *(int *)(lVar1 + 0x18) = iVar2 + 1;
  iVar3 = local_res10;
  if (0 < iVar2 + 1) {
    iVar13 = 0;
    plVar10 = (longlong *)(lVar1 + 0xb20);
    iVar2 = 0;
    do {
      lVar7 = FUN_1808a0570(param_1,1,0x38);
      *plVar10 = lVar7;
      if (lVar7 == 0) goto LAB_1808f413c;
      iVar3 = FUN_18090b7b0(param_1,param_3,lVar7);
      if (iVar3 != 0) goto LAB_1808f4144;
      iVar2 = iVar2 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar2 < *(int *)(lVar1 + 0x18));
    iVar2 = FUN_180909ab0(param_3,6);
    iVar3 = local_res10;
    if (0 < iVar2 + 1) {
      iVar9 = 0;
      do {
        iVar4 = FUN_180909ab0(param_3,0x10);
        if (iVar4 != 0) goto LAB_1808f4144;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar2 + 1);
      iVar2 = FUN_180909ab0(param_3,6);
      *(int *)(lVar1 + 0x10) = iVar2 + 1;
      if (0 < iVar2 + 1) {
        iVar2 = 0;
        plVar10 = (longlong *)(lVar1 + 0x620);
        puVar11 = (uint *)(lVar1 + 0x520);
        do {
          uVar5 = FUN_180909ab0(param_3,0x10);
          *puVar11 = uVar5;
          if (uVar5 == 0) {
            local_res10 = -0x86;
            iVar3 = local_res10;
            goto LAB_1808f4144;
          }
          if (1 < uVar5) goto LAB_1808f4144;
          lVar7 = (**(code **)(*(longlong *)(&DAT_180a629a0 + (longlong)(int)uVar5 * 8) + 8))
                            (param_1,param_2,param_3);
          *plVar10 = lVar7;
          if (lVar7 == 0) goto LAB_1808f4144;
          iVar2 = iVar2 + 1;
          puVar11 = puVar11 + 1;
          plVar10 = plVar10 + 1;
        } while (iVar2 < *(int *)(lVar1 + 0x10));
        iVar2 = FUN_180909ab0(param_3,6);
        *(int *)(lVar1 + 0x14) = iVar2 + 1;
        if (0 < iVar2 + 1) {
          iVar2 = 0;
          plVar10 = (longlong *)(lVar1 + 0x920);
          puVar11 = (uint *)(lVar1 + 0x820);
          do {
            uVar5 = FUN_180909ab0(param_3,0x10);
            *puVar11 = uVar5;
            if (2 < uVar5) goto LAB_1808f4144;
            lVar7 = (**(code **)((&PTR_DAT_180a629b0)[(int)uVar5] + 8))(param_1,param_2,param_3);
            *plVar10 = lVar7;
            if (lVar7 == 0) goto LAB_1808f4144;
            iVar2 = iVar2 + 1;
            puVar11 = puVar11 + 1;
            plVar10 = plVar10 + 1;
          } while (iVar2 < *(int *)(lVar1 + 0x14));
          iVar2 = FUN_180909ab0(param_3,6);
          *(int *)(lVar1 + 0xc) = iVar2 + 1;
          if (0 < iVar2 + 1) {
            iVar2 = 0;
            plVar10 = (longlong *)(lVar1 + 800);
            piVar12 = (int *)(lVar1 + 0x220);
            do {
              iVar9 = FUN_180909ab0(param_3,0x10);
              *piVar12 = iVar9;
              if (iVar9 != 0) goto LAB_1808f4144;
              lVar7 = (**(code **)(PTR_DAT_180a629c8 + 8))(param_1,param_2,param_3);
              *plVar10 = lVar7;
              if (lVar7 == 0) goto LAB_1808f4144;
              iVar2 = iVar2 + 1;
              piVar12 = piVar12 + 1;
              plVar10 = plVar10 + 1;
            } while (iVar2 < *(int *)(lVar1 + 0xc));
            iVar2 = FUN_180909ab0(param_3,6);
            *(int *)(lVar1 + 8) = iVar2 + 1;
            if (0 < iVar2 + 1) {
              plVar10 = (longlong *)(lVar1 + 0x20);
              do {
                puVar8 = (undefined4 *)FUN_1808a0570(param_1,1,0x10);
                *plVar10 = (longlong)puVar8;
                if (puVar8 == (undefined4 *)0x0) goto LAB_1808f413c;
                uVar6 = FUN_180909ab0(param_3,1);
                *puVar8 = uVar6;
                lVar7 = *plVar10;
                uVar6 = FUN_180909ab0(param_3,0x10);
                *(undefined4 *)(lVar7 + 4) = uVar6;
                lVar7 = *plVar10;
                uVar6 = FUN_180909ab0(param_3,0x10);
                *(undefined4 *)(lVar7 + 8) = uVar6;
                lVar7 = *plVar10;
                uVar6 = FUN_180909ab0(param_3,8);
                *(undefined4 *)(lVar7 + 0xc) = uVar6;
                lVar7 = *plVar10;
                if ((((0 < *(int *)(lVar7 + 4)) || (0 < *(int *)(lVar7 + 8))) ||
                    (*(int *)(lVar1 + 0xc) <= *(int *)(lVar7 + 0xc))) || (*(int *)(lVar7 + 0xc) < 0)
                   ) goto LAB_1808f4144;
                iVar13 = iVar13 + 1;
                plVar10 = plVar10 + 1;
              } while (iVar13 < *(int *)(lVar1 + 8));
              iVar2 = FUN_180909ab0(param_3,1);
              if (iVar2 == 1) {
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_1808f4144:
  local_res10 = iVar3;
  audio_codec_58(param_1,param_2);
  return local_res10;
LAB_1808f413c:
  local_res10 = -0x8b;
  iVar3 = local_res10;
  goto LAB_1808f4144;
}




/*
 * audio_codec_61
 * Purpose: Process audio codec output buffer.
 * Notes: Manages output buffer state for decoded audio.
 */
/* audio_codec_61 @ 0x1808f4180 */

undefined8 audio_codec_61(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined8 uVar11;
  longlong local_res20;
  longlong local_38;
  ulonglong uVar10;
  
  uVar11 = 0xffffff7b;
  iVar4 = FUN_180909ab0(param_3,0x20);
  uVar8 = 0;
  if ((-1 < iVar4) && (iVar4 <= *(int *)(param_3 + 0x18) + -8)) {
    lVar6 = FUN_1808a0570(param_1,iVar4 + 1,1);
    param_2[3] = lVar6;
    if (lVar6 != 0) {
      audio_codec_60(param_3,lVar6,iVar4);
      iVar4 = FUN_180909ab0(param_3,0x20);
      if ((iVar4 < 0) ||
         (iVar1 = *(int *)(param_3 + 0x18), iVar5 = FUN_1809099d0(param_3),
         iVar1 - iVar5 >> 2 < iVar4)) goto LAB_1808f434d;
      *(int *)(param_2 + 2) = iVar4;
      lVar6 = FUN_1808a0570(param_1,iVar4 + 1,8);
      *param_2 = lVar6;
      if (lVar6 != 0) {
        lVar6 = FUN_1808a0570(param_1,(int)param_2[2] + 1,4);
        param_2[1] = lVar6;
        if (lVar6 != 0) {
          if (0 < (int)param_2[2]) {
            local_res20 = 0;
            local_38 = 0;
            uVar10 = uVar8;
            do {
              iVar4 = FUN_180909ab0(param_3,0x20);
              if ((iVar4 < 0) ||
                 (iVar1 = *(int *)(param_3 + 0x18), iVar5 = FUN_1809099d0(param_3),
                 iVar1 - iVar5 < iVar4)) goto LAB_1808f434d;
              *(int *)(local_38 + param_2[1]) = iVar4;
              lVar6 = *param_2;
              uVar7 = FUN_1808a0570(param_1,iVar4 + 1,1);
              *(undefined8 *)(local_res20 + lVar6) = uVar7;
              puVar2 = *(undefined1 **)(local_res20 + *param_2);
              if (puVar2 == (undefined1 *)0x0) goto LAB_1808f4347;
              for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                uVar3 = FUN_180909ab0(param_3,8);
                *puVar2 = uVar3;
                puVar2 = puVar2 + 1;
              }
              local_38 = local_38 + 4;
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
              local_res20 = local_res20 + 8;
            } while ((int)uVar9 < (int)param_2[2]);
          }
          iVar4 = FUN_180909ab0(param_3,1);
          if (iVar4 == 1) {
            return 0;
          }
          goto LAB_1808f434d;
        }
      }
    }
LAB_1808f4347:
    uVar11 = 0xffffff75;
  }
LAB_1808f434d:
  if (param_2 != (longlong *)0x0) {
    if (*param_2 != 0) {
      uVar10 = uVar8;
      if (0 < (int)param_2[2]) {
        do {
          if (*(longlong *)(uVar8 + *param_2) != 0) {
            FUN_1808a05d0(param_1);
          }
          uVar9 = (int)uVar10 + 1;
          uVar8 = uVar8 + 8;
          uVar10 = (ulonglong)uVar9;
        } while ((int)uVar9 < (int)param_2[2]);
      }
      FUN_1808a05d0(param_1,*param_2);
    }
    if (param_2[1] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[3] != 0) {
      FUN_1808a05d0(param_1);
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return uVar11;
}




/*
 * audio_codec_62
 * Purpose: Free audio codec buffer resources.
 * Notes: Releases buffer at param_2 if non-null.
 */
/* audio_codec_62 @ 0x1808f43e0 */

undefined8 audio_codec_62(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  
  if (param_2 != (longlong *)0x0) {
    FUN_18090c8e0(param_1,param_2 + 0x51);
    FUN_18090ca30(param_1,param_2 + 0x42);
    FUN_18090bd00(param_1,param_2 + 0x13);
    if ((param_2[0xd] != 0) && ((int)param_2[8] != 0)) {
      iVar1 = 0;
      if (0 < (int)param_2[8]) {
        do {
          audio_codec_58(param_1,param_2[0xd] + (longlong)iVar1 * 0x28);
          audio_codec_56(param_1,(longlong)iVar1 * 0x20 + param_2[0xe]);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_2[8]);
      }
      FUN_1808a05d0(param_1,param_2[0xd]);
      FUN_1808a05d0(param_1,param_2[0xe]);
    }
    if (param_2[10] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[0xc] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[0xb] != 0) {
      FUN_1808a05d0(param_1);
    }
    if (param_2[9] != 0) {
      FUN_1808a05d0(param_1);
    }
    FUN_18090c550(param_1);
    if ((*param_2 != 0) && ((code *)param_2[100] != (code *)0x0)) {
      (*(code *)param_2[100])();
    }
    memset(param_2,0,0x330);
  }
  return 0;
}




/*
 * audio_codec_63
 * Purpose: Get audio sample at index.
 * Notes: Bounds-checked sample retrieval from audio buffer.
 */
/* audio_codec_63 @ 0x1808f4520 */

longlong audio_codec_63(longlong param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (-1 < param_2) {
      if (*(int *)(param_1 + 0x40) <= param_2) {
        return 0;
      }
      return (longlong)param_2 * 0x20 + *(longlong *)(param_1 + 0x70);
    }
    if (2 < *(int *)(param_1 + 0x80)) {
      return (longlong)*(int *)(param_1 + 0x88) * 0x20 + *(longlong *)(param_1 + 0x70);
    }
  }
  return *(longlong *)(param_1 + 0x70);
}




/*
 * audio_codec_64
 * Purpose: Get audio sample at index (interleaved variant).
 * Notes: Bounds-checked sample retrieval for interleaved audio.
 */
/* audio_codec_64 @ 0x1808f4560 */

longlong audio_codec_64(longlong param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (-1 < param_2) {
      if (*(int *)(param_1 + 0x40) <= param_2) {
        return 0;
      }
      return *(longlong *)(param_1 + 0x68) + (longlong)param_2 * 0x28;
    }
    if (2 < *(int *)(param_1 + 0x80)) {
      return *(longlong *)(param_1 + 0x68) + (longlong)*(int *)(param_1 + 0x88) * 0x28;
    }
  }
  return *(longlong *)(param_1 + 0x68);
}




/*
 * audio_codec_42
 * Purpose: Process audio block with output buffer.
 * Notes: Multi-line signature (6 params). Writes decoded data to output buffers.
 */
/* audio_codec_42 @ 0x1808f45b0 */

int audio_codec_42(undefined8 param_1,longlong param_2,longlong *param_3,void *param_4,int param_5,
                 undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  longlong lVar12;
  undefined4 *puVar13;
  void *local_res10;
  
  puVar13 = param_6;
  if ((param_2 == 0) || (*(code **)(param_6 + 2) == (code *)0x0)) {
    iVar9 = -1;
  }
  else {
    iVar9 = (**(code **)(param_6 + 2))(param_2,0,1);
  }
  local_res10 = (void *)0x0;
  param_6._0_4_ = 0;
  memset(param_3 + 1,0,0x308);
  uVar1 = *puVar13;
  uVar2 = puVar13[1];
  uVar3 = puVar13[2];
  uVar4 = puVar13[3];
  *param_3 = param_2;
  uVar5 = puVar13[4];
  uVar6 = puVar13[5];
  uVar7 = puVar13[6];
  uVar8 = puVar13[7];
  *(undefined4 *)(param_3 + 0x62) = uVar1;
  *(undefined4 *)((longlong)param_3 + 0x314) = uVar2;
  *(undefined4 *)(param_3 + 99) = uVar3;
  *(undefined4 *)((longlong)param_3 + 0x31c) = uVar4;
  *(undefined4 *)(param_3 + 100) = uVar5;
  *(undefined4 *)((longlong)param_3 + 0x324) = uVar6;
  *(undefined4 *)(param_3 + 0x65) = uVar7;
  *(undefined4 *)((longlong)param_3 + 0x32c) = uVar8;
  FUN_18090c580(param_3 + 4);
  if (param_4 != (void *)0x0) {
    pvVar11 = (void *)FUN_18090c480(param_1,param_3 + 4,param_5);
    if (pvVar11 == (void *)0x0) {
      return -0x8b;
    }
    memcpy(pvVar11,param_4,(longlong)param_5);
    FUN_18090c7b0(param_3 + 4,param_5);
  }
  if (iVar9 != -1) {
    *(undefined4 *)(param_3 + 1) = 1;
  }
  *(undefined4 *)(param_3 + 8) = 1;
  lVar12 = FUN_1808a0570(param_1,1,0x28);
  param_3[0xd] = lVar12;
  if (lVar12 != 0) {
    lVar12 = FUN_1808a0570(param_1,(int)param_3[8],0x20);
    param_3[0xe] = lVar12;
    if (lVar12 != 0) {
      FUN_18090bd70(param_1,param_3 + 0x13,0xffffffff);
      iVar10 = audio_codec_77(param_1,param_3,param_3[0xd],param_3[0xe],&local_res10,&param_6,0);
      iVar9 = (int)param_6;
      pvVar11 = local_res10;
      if (iVar10 < 0) {
        *param_3 = 0;
        audio_codec_62(param_1,param_3);
LAB_1808f47e0:
        if (pvVar11 != (void *)0x0) {
          FUN_1808a05d0(param_1,pvVar11);
          return iVar10;
        }
        return iVar10;
      }
      lVar12 = (longlong)(int)param_6;
      puVar13 = (undefined4 *)FUN_1808a0570(param_1,(int)param_6 + 2,4);
      param_3[0xb] = (longlong)puVar13;
      if (puVar13 != (undefined4 *)0x0) {
        *puVar13 = *(undefined4 *)((longlong)param_3 + 0x84);
        *(int *)(param_3[0xb] + 4) = iVar9;
        memcpy((void *)(param_3[0xb] + 8),pvVar11,lVar12 << 2);
        lVar12 = FUN_1808a0570(param_1,1,8);
        param_3[9] = lVar12;
        if (lVar12 != 0) {
          lVar12 = FUN_1808a0570(param_1,1,8);
          param_3[10] = lVar12;
          if (lVar12 != 0) {
            *(undefined8 *)param_3[9] = 0;
            *(longlong *)param_3[10] = param_3[2];
            *(int *)((longlong)param_3 + 0x84) = (int)param_3[0x3f];
            *(undefined4 *)(param_3 + 0x10) = 1;
            goto LAB_1808f47e0;
          }
        }
      }
    }
  }
  return -0x8b;
}




/*
 * audio_codec_65
 * Purpose: Get audio codec buffer size.
 * Notes: Returns total buffer size in bytes.
 */
/* audio_codec_65 @ 0x1808f4820 */

ulonglong audio_codec_65(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 local_res10 [2];
  undefined8 local_res18 [2];
  
  if (*(int *)(param_2 + 0x10) != 1) {
    return 0xffffff7d;
  }
  *(undefined4 *)(param_2 + 0x10) = 2;
  if (*(int *)(param_2 + 1) == 0) {
    *(undefined4 *)(param_2 + 0x10) = 3;
    return 0;
  }
  uVar2 = *(undefined8 *)param_2[10];
  uVar1 = *(undefined4 *)(param_2 + 0x3f);
  local_res18[0] = 0xffffffffffffffff;
  local_res10[0] = uVar1;
  lVar5 = audio_codec_80(param_1,param_2,param_2[0xd]);
  if (((code *)param_2[99] == (code *)0x0) || (param_2[0x65] == 0)) {
    param_2[3] = 0xffffffffffffffff;
    param_2[2] = 0xffffffffffffffff;
LAB_1808f49cc:
    uVar6 = 0xffffff7d;
  }
  else {
    (*(code *)param_2[99])(*param_2,0,2);
    iVar3 = (*(code *)param_2[0x65])(*param_2);
    lVar7 = (longlong)iVar3;
    param_2[3] = lVar7;
    param_2[2] = lVar7;
    if (lVar7 == -1) goto LAB_1808f49cc;
    uVar6 = audio_codec_79(param_1,param_2,param_2[0xb] + 8,*(undefined4 *)(param_2[0xb] + 4),
                          local_res10,local_res18);
    if ((longlong)uVar6 < 0) {
LAB_1808f49b6:
      if ((int)uVar6 == 0) goto LAB_1808f49e3;
    }
    else {
      iVar3 = audio_codec_74(param_1,param_2,0,uVar2,param_2[2],local_res18[0],local_res10[0],
                            param_2[0xb] + 8,*(undefined4 *)(param_2[0xb] + 4),0);
      if (-1 < iVar3) {
        *(undefined8 *)param_2[9] = 0;
        *(undefined4 *)param_2[0xb] = uVar1;
        *(undefined8 *)param_2[10] = uVar2;
        *(longlong *)param_2[0xc] = lVar5;
        *(longlong *)(param_2[0xc] + 8) = *(longlong *)(param_2[0xc] + 8) - lVar5;
        uVar4 = audio_codec_70(param_1,param_2,uVar2);
        uVar6 = (ulonglong)uVar4;
        goto LAB_1808f49b6;
      }
      uVar6 = 0xffffff80;
    }
  }
  *param_2 = 0;
  audio_codec_62(param_1,param_2);
LAB_1808f49e3:
  return uVar6 & 0xffffffff;
}




/*
 * audio_codec_66
 * Purpose: Set audio codec output format.
 * Notes: Configures output format for decoded audio stream.
 */
/* audio_codec_66 @ 0x1808f4a20 */

void audio_codec_66(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = audio_codec_42();
  if (iVar1 == 0) {
    audio_codec_65(param_1,param_3);
  }
  return;
}




/*
 * audio_codec_67
 * Purpose: Process audio codec stream data.
 * Notes: Handles stream-level processing for the codec.
 */
/* audio_codec_67 @ 0x1808f4a80 */

undefined8 audio_codec_67(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int *piVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 local_78 [32];
  undefined1 local_58 [24];
  longlong local_40;
  
  uVar13 = 0;
  uVar5 = audio_codec_68();
  if (((int)uVar5 < 0) || (uVar5 = audio_codec_81(param_1,param_2), (int)uVar5 != 0)) {
    return uVar5;
  }
  lVar11 = param_2 + 0x98;
  uVar9 = uVar13;
LAB_1808f4af0:
  while (iVar1 = FUN_18090be80(lVar11,local_58), 0 < iVar1) {
    uVar2 = FUN_18090de10(*(longlong *)(param_2 + 0x68) + (longlong)*(int *)(param_2 + 0x88) * 0x28,
                          local_58);
    if ((int)uVar2 < 0) {
      FUN_18090be60(lVar11,0);
    }
    else {
      if ((int)uVar9 != 0) {
        *(longlong *)(param_2 + 0x78) =
             *(longlong *)(param_2 + 0x78) + ((longlong)(int)(uVar2 + (int)uVar9) >> 2);
      }
      iVar1 = FUN_1808e7880(*(undefined8 *)(param_2 + 0x68),1);
      if (param_3 <= ((longlong)(int)(iVar1 + uVar2) >> 2) + *(longlong *)(param_2 + 0x78)) {
LAB_1808f4cf3:
        lVar11 = *(longlong *)(param_2 + 0x78);
        *(undefined8 *)(param_2 + 0x8c) = 0;
        while (lVar11 < param_3) {
          lVar11 = param_3 - lVar11;
          iVar4 = FUN_18090d790(param_2 + 0x210,0);
          iVar1 = (int)lVar11;
          if (iVar4 <= lVar11) {
            iVar1 = iVar4;
          }
          FUN_18090d820(param_2 + 0x210);
          *(longlong *)(param_2 + 0x78) = *(longlong *)(param_2 + 0x78) + (longlong)iVar1;
          if ((iVar1 < lVar11) && (iVar1 = audio_codec_76(param_1,param_2,0,1,1), iVar1 < 1)) {
            if ((*(int *)(param_2 + 0x80) < 2) ||
               ((*(int *)(param_2 + 8) == 0 || (iVar1 = *(int *)(param_2 + 0x40), iVar1 < 0)))) {
              uVar9 = 0xffffffffffffff7d;
            }
            else {
              uVar12 = uVar13;
              uVar9 = uVar13;
              if (0 < iVar1) {
                do {
                  lVar11 = audio_codec_69(param_2);
                  uVar9 = uVar9 + lVar11;
                  uVar2 = (int)uVar12 + 1;
                  uVar12 = (ulonglong)uVar2;
                } while ((int)uVar2 < iVar1);
              }
            }
            *(ulonglong *)(param_2 + 0x78) = uVar9;
          }
          lVar11 = *(longlong *)(param_2 + 0x78);
        }
        return 0;
      }
      FUN_18090be60(lVar11,0);
      uVar5 = FUN_18090e030(param_1,param_2 + 0x288);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      FUN_18090cc80(param_2 + 0x210,param_2 + 0x288);
      if (-1 < local_40) {
        uVar7 = *(uint *)(param_2 + 0x88);
        uVar12 = (ulonglong)uVar7;
        uVar9 = local_40 -
                *(longlong *)(*(longlong *)(param_2 + 0x60) + (longlong)(int)(uVar7 * 2) * 8);
        *(ulonglong *)(param_2 + 0x78) = uVar9;
        if ((longlong)uVar9 < 0) {
          *(undefined8 *)(param_2 + 0x78) = 0;
          uVar9 = uVar13;
        }
        if (0 < (int)uVar7) {
          plVar8 = (longlong *)(*(longlong *)(param_2 + 0x60) + 8);
          do {
            uVar9 = uVar9 + *plVar8;
            plVar8 = plVar8 + 2;
            *(ulonglong *)(param_2 + 0x78) = uVar9;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
      uVar9 = (ulonglong)uVar2;
    }
  }
  if ((((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -3)) ||
     (lVar6 = audio_codec_78(param_1,param_2,local_78,0xffffffffffffffff), lVar6 < 0))
  goto LAB_1808f4cf3;
  iVar1 = FUN_18090bc40(local_78);
  if (iVar1 != 0) {
    FUN_18090ca30(param_1,param_2 + 0x210);
    FUN_18090c8e0(param_1,param_2 + 0x288);
    *(undefined4 *)(param_2 + 0x80) = 2;
  }
  if (*(int *)(param_2 + 0x80) < 3) goto code_r0x0001808f4c69;
  goto LAB_1808f4ce1;
code_r0x0001808f4c69:
  iVar1 = FUN_18090bcd0(local_78,lVar11);
  uVar2 = *(uint *)(param_2 + 0x40);
  uVar7 = 0;
  if (0 < (int)uVar2) {
    piVar10 = *(int **)(param_2 + 0x58);
    uVar12 = uVar13;
    do {
      uVar7 = (uint)uVar12;
      if (*piVar10 == iVar1) break;
      uVar7 = uVar7 + 1;
      uVar12 = (ulonglong)uVar7;
      piVar10 = piVar10 + 1;
    } while ((int)uVar7 < (int)uVar2);
  }
  if (uVar7 != uVar2) {
    *(uint *)(param_2 + 0x88) = uVar7;
    *(undefined4 *)(param_2 + 0x80) = 3;
    uVar3 = FUN_18090bcd0(local_78);
    *(undefined4 *)(param_2 + 0x84) = uVar3;
    FUN_18090c430(lVar11,iVar1);
    uVar5 = audio_codec_81(param_1,param_2);
    uVar9 = uVar13;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
LAB_1808f4ce1:
    FUN_18090bf80(param_1,lVar11,local_78);
  }
  goto LAB_1808f4af0;
}




/*
 * audio_codec_68
 * Purpose: Read audio codec stream data.
 * Notes: Reads decoded data from codec stream into output buffer.
 */
/* audio_codec_68 @ 0x1808f4df0 */

ulonglong audio_codec_68(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  bool bVar13;
  longlong local_c8;
  longlong local_c0;
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  longlong local_90;
  undefined1 local_88 [32];
  undefined1 local_68 [24];
  longlong local_50;
  
  if (1 < (int)param_2[0x10]) {
    if (((int)param_2[1] == 0) || (iVar7 = (int)param_2[8], iVar7 < 0)) {
      lVar10 = -0x83;
    }
    else {
      lVar10 = 0;
      iVar6 = 0;
      if (0 < iVar7) {
        do {
          lVar1 = audio_codec_69(param_2,iVar6);
          lVar10 = lVar10 + lVar1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
      }
    }
    if ((int)param_2[1] == 0) {
      return 0xffffff76;
    }
    if ((-1 < param_3) && (param_3 <= lVar10)) {
      iVar7 = (int)param_2[8] + -1;
      if (-1 < iVar7) {
        lVar1 = (longlong)iVar7;
        plVar12 = (longlong *)(param_2[0xc] + 8 + lVar1 * 0x10);
        do {
          lVar10 = lVar10 - *plVar12;
          if (lVar10 <= param_3) break;
          iVar7 = iVar7 + -1;
          plVar12 = plVar12 + -2;
          lVar1 = lVar1 + -1;
        } while (-1 < lVar1);
      }
      local_90 = (longlong)iVar7;
      uVar9 = *(ulonglong *)(param_2[9] + local_90 * 8);
      uVar5 = *(ulonglong *)(param_2[9] + 8 + local_90 * 8);
      local_c8 = *(longlong *)(param_2[0xc] + (longlong)(iVar7 * 2) * 8);
      local_c0 = *(longlong *)(param_2[0xc] + 8 + (longlong)(iVar7 * 2) * 8) + local_c8;
      lVar1 = (local_c8 - lVar10) + param_3;
      local_b8 = uVar9;
      if ((longlong)uVar9 < (longlong)uVar5) {
LAB_1808f4f30:
        uVar8 = uVar9;
        if ((0x2133 < (longlong)(uVar5 - uVar9)) &&
           (uVar8 = (longlong)
                    (((float)(lVar1 - local_c8) * (float)(longlong)(uVar5 - uVar9)) /
                    (float)(local_c0 - local_c8)) + -0x2134 + uVar9,
           (longlong)uVar8 <= (longlong)uVar9)) {
          uVar8 = uVar9 + 1;
        }
        if (*param_2 != 0) {
          if (((code *)param_2[99] != (code *)0x0) &&
             (iVar6 = (*(code *)param_2[99])(*param_2,uVar8,0), iVar6 != -1)) {
            param_2[2] = uVar8;
            FUN_18090c790(param_2 + 4);
            do {
              uVar2 = audio_codec_78(param_1,param_2,local_88,uVar5 - param_2[2]);
              uVar11 = uVar2;
              if (uVar2 == 0xffffffffffffff80) goto LAB_1808f5483;
              if ((longlong)uVar2 < 0) {
                if ((longlong)uVar8 <= (longlong)(uVar9 + 1)) goto LAB_1808f5116;
                if (uVar8 == 0) goto LAB_1808f5483;
                uVar8 = uVar8 - 0x2134;
                if ((longlong)uVar8 <= (longlong)uVar9) {
                  uVar8 = uVar9 + 1;
                }
                if (*param_2 == 0) goto LAB_1808f53b5;
                if (((code *)param_2[99] == (code *)0x0) ||
                   (iVar6 = (*(code *)param_2[99])(*param_2,uVar8,0), iVar6 == -1)) break;
                param_2[2] = uVar8;
                FUN_18090c790(param_2 + 4);
              }
              else {
                iVar6 = FUN_18090bcd0(local_88);
                if ((iVar6 == *(int *)(param_2[0xb] + local_90 * 4)) &&
                   (lVar3 = FUN_18090bc70(local_88), lVar3 != -1)) {
                  if (lVar3 < lVar1) {
                    uVar8 = param_2[2];
                    uVar9 = uVar8;
                    local_c8 = lVar3;
                    lVar4 = local_c0;
                    local_b8 = uVar2;
                    if (0xac44 < lVar1 - lVar3) goto LAB_1808f5106;
                  }
                  else {
                    if ((longlong)uVar8 <= (longlong)(uVar9 + 1)) goto LAB_1808f5116;
                    bVar13 = uVar5 != param_2[2];
                    uVar5 = uVar8;
                    lVar4 = lVar3;
                    if (bVar13) goto LAB_1808f5106;
                    uVar8 = uVar8 - 0x2134;
                    if ((longlong)uVar8 <= (longlong)uVar9) {
                      uVar8 = uVar9 + 1;
                    }
                    iVar6 = audio_codec_44(param_2,uVar8);
                    uVar11 = (ulonglong)iVar6;
                    uVar5 = uVar2;
                    if (iVar6 != 0) goto LAB_1808f5483;
                  }
                }
              }
              if ((longlong)uVar5 <= (longlong)uVar9) goto LAB_1808f5116;
            } while( true );
          }
          goto LAB_1808f547c;
        }
        goto LAB_1808f53b5;
      }
LAB_1808f5116:
      iVar6 = audio_codec_44(param_2,local_b8);
      uVar11 = (ulonglong)iVar6;
      param_2[0xf] = -1;
      if ((iVar6 == 0) &&
         (uVar11 = audio_codec_78(param_1,param_2,&local_b0,0xffffffffffffffff),
         -1 < (longlong)uVar11)) {
        if (iVar7 == (int)param_2[0x11]) {
          FUN_18090d840(param_2 + 0x42);
        }
        else {
          audio_codec_75(param_1,param_2);
          *(int *)(param_2 + 0x11) = iVar7;
          *(undefined4 *)((longlong)param_2 + 0x84) =
               *(undefined4 *)(param_2[0xb] + (longlong)iVar7 * 4);
          *(undefined4 *)(param_2 + 0x10) = 3;
        }
        FUN_18090c430(param_2 + 0x13,*(undefined4 *)((longlong)param_2 + 0x84));
        FUN_18090bf80(param_1,param_2 + 0x13,&local_b0);
        iVar7 = FUN_18090be80(param_2 + 0x13,local_68);
        while (iVar7 != 0) {
          if (iVar7 < 0) {
            uVar11 = 0xffffffffffffff78;
            goto LAB_1808f5483;
          }
          if (local_50 != -1) {
            local_50 = local_50 -
                       *(longlong *)(param_2[0xc] + (longlong)((int)param_2[0x11] * 2) * 8);
            if (local_50 < 0) {
              local_50 = 0;
            }
            param_2[0xf] = lVar10 + local_50;
            if ((((lVar10 + local_50 <= param_3) && (1 < (int)param_2[0x10])) &&
                ((int)param_2[1] != 0)) && (iVar7 = (int)param_2[8], -1 < iVar7)) {
              lVar10 = 0;
              iVar6 = 0;
              if (0 < iVar7) {
                do {
                  lVar1 = audio_codec_69(param_2,iVar6);
                  lVar10 = lVar10 + lVar1;
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar7);
              }
              if (param_3 <= lVar10) {
                *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
                return 0;
              }
            }
            goto LAB_1808f53b5;
          }
          FUN_18090be60(param_2 + 0x13,0);
          iVar7 = FUN_18090be80(param_2 + 0x13,local_68);
        }
        iVar7 = audio_codec_44(param_2,local_b8);
        uVar11 = (ulonglong)iVar7;
        if (-1 < iVar7) {
          while( true ) {
            lVar10 = param_2[2];
            uVar9 = 0xffffffffffffffff;
            lVar1 = lVar10;
            if (lVar10 == 0) break;
            do {
              do {
                lVar3 = 0;
                if (-1 < lVar1 + -0x2134) {
                  lVar3 = lVar1 + -0x2134;
                }
                if (*param_2 == 0) {
                  uVar11 = 0xffffffffffffff7f;
                  goto LAB_1808f5420;
                }
                if (((code *)param_2[99] == (code *)0x0) ||
                   (iVar7 = (*(code *)param_2[99])(*param_2,lVar3,0), iVar7 == -1)) {
                  uVar11 = 0xffffffffffffff80;
                  goto LAB_1808f5420;
                }
                param_2[2] = lVar3;
                FUN_18090c790(param_2 + 4);
                lVar4 = param_2[2];
                lVar1 = lVar3;
              } while (lVar10 <= lVar4);
              while( true ) {
                local_b0 = 0;
                uStack_a8 = 0;
                local_a0 = 0;
                uStack_98 = 0;
                uVar5 = audio_codec_78(param_1,param_2,&local_b0,lVar10 - lVar4);
                if (uVar5 == 0xffffffffffffff80) goto LAB_1808f547c;
                if (uVar5 == 0xffffffffffffff75) {
                  uVar11 = 0xffffffffffffff75;
                  goto LAB_1808f5483;
                }
                if ((longlong)uVar5 < 0) break;
                lVar4 = param_2[2];
                uVar9 = uVar5;
                if (lVar10 <= lVar4) goto LAB_1808f53d7;
              }
              uVar5 = uVar9;
            } while (uVar9 == 0xffffffffffffffff);
LAB_1808f53d7:
            uVar11 = uVar5;
            if ((int)uStack_a8 == 0) {
              iVar7 = audio_codec_44(param_2,uVar5);
              uVar11 = (longlong)iVar7;
              if ((iVar7 == 0) &&
                 (lVar10 = audio_codec_78(param_1,param_2,&local_b0,0x2134), uVar11 = uVar5,
                 lVar10 < 0)) goto LAB_1808f53b5;
            }
LAB_1808f5420:
            if ((longlong)uVar11 < 0) goto LAB_1808f5483;
            iVar7 = *(int *)((longlong)param_2 + 0x84);
            iVar6 = FUN_18090bcd0(&local_b0);
            if ((iVar6 == iVar7) &&
               ((uVar9 = FUN_18090bc70(&local_b0), uVar9 < 0x8000000000000000 ||
                (iVar7 = FUN_18090bc50(&local_b0), iVar7 == 0)))) {
              uVar9 = audio_codec_70(param_1,param_2,uVar11);
              return uVar9;
            }
            param_2[2] = uVar11;
          }
LAB_1808f547c:
          uVar11 = 0xffffffffffffff80;
        }
      }
      goto LAB_1808f5483;
    }
  }
  return 0xffffff7d;
LAB_1808f5106:
  local_c0 = lVar4;
  if ((longlong)uVar5 <= (longlong)uVar9) goto LAB_1808f5116;
  goto LAB_1808f4f30;
LAB_1808f53b5:
  uVar11 = 0xffffffffffffff7f;
LAB_1808f5483:
  param_2[0xf] = -1;
  FUN_18090ca30(param_1,param_2 + 0x42);
  FUN_18090c8e0(param_1,param_2 + 0x51);
  *(undefined4 *)(param_2 + 0x10) = 2;
  return uVar11 & 0xffffffff;
}




/*
 * audio_codec_69
 * Purpose: Get audio codec stream position.
 * Notes: Returns current read position in the audio stream.
 */
/* audio_codec_69 @ 0x1808f54d0 */

ulonglong audio_codec_69(longlong param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (((1 < *(int *)(param_1 + 0x80)) && (*(int *)(param_1 + 8) != 0)) &&
     (param_2 < *(int *)(param_1 + 0x40))) {
    if (param_2 < 0) {
      uVar2 = 0;
      uVar4 = uVar2;
      if (0 < *(int *)(param_1 + 0x40)) {
        do {
          lVar1 = audio_codec_69(param_1,uVar4);
          uVar2 = uVar2 + lVar1;
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while ((int)uVar3 < *(int *)(param_1 + 0x40));
      }
      return uVar2;
    }
    return *(ulonglong *)(*(longlong *)(param_1 + 0x60) + 8 + (longlong)(param_2 * 2) * 8);
  }
  return 0xffffffffffffff7d;
}




/*
 * audio_codec_70
 * Purpose: Decode audio frame data with security checks.
 * Notes: Uses __security_check_cookie. Called by frame decoders.
 */
/* audio_codec_70 @ 0x1808f5550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 audio_codec_70(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  int *piVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 auStack_238 [32];
  int local_218;
  uint local_214;
  undefined1 local_210 [32];
  undefined1 local_1f0 [24];
  longlong local_1d8;
  undefined1 local_1c8 [384];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  if (*(int *)(param_2 + 0x80) < 2) {
    return 0xffffff7d;
  }
  if (*(int *)(param_2 + 8) == 0) {
    return 0xffffff76;
  }
  if (param_3 < 0) {
    return 0xffffff7d;
  }
  if (*(longlong *)(param_2 + 0x18) < param_3) {
    return 0xffffff7d;
  }
  *(undefined8 *)(param_2 + 0x78) = 0xffffffffffffffff;
  lVar1 = param_2 + 0x98;
  FUN_18090c430(lVar1,*(undefined4 *)(param_2 + 0x84));
  FUN_18090d840(param_2 + 0x210);
  iVar3 = audio_codec_44(param_2,param_3);
  if (iVar3 != 0) {
    *(undefined8 *)(param_2 + 0x78) = 0xffffffffffffffff;
    FUN_18090bd00();
    audio_codec_75(param_1,param_2);
    return 0xffffff77;
  }
  iVar14 = 0;
  iVar6 = 0;
  local_218 = 0;
  local_214 = 0;
  iVar3 = FUN_18090bd70(param_1,local_1c8,*(undefined4 *)(param_2 + 0x84));
  if (iVar3 < 0) {
    return 0xffffff75;
  }
  FUN_18090c3e0(local_1c8);
  iVar3 = 0;
  uVar15 = 0;
LAB_1808f56c0:
  do {
    if ((*(int *)(param_2 + 0x80) < 3) || (iVar4 = FUN_18090be60(local_1c8,local_1f0), iVar4 < 1)) {
LAB_1808f575f:
      if (iVar14 != 0) {
        *(undefined8 *)(param_2 + 0x78) = 0xffffffffffffffff;
        goto LAB_1808f5940;
      }
      lVar18 = audio_codec_78(param_1,param_2,local_210);
      if (lVar18 < 0) {
        uVar8 = audio_codec_69(param_2,0xffffffff);
        *(undefined8 *)(param_2 + 0x78) = uVar8;
        goto LAB_1808f5940;
      }
      if (*(int *)(param_2 + 0x80) < 3) {
LAB_1808f57f3:
        iVar5 = FUN_18090bcd0(local_210);
        iVar4 = *(int *)(param_2 + 0x40);
        iVar11 = 0;
        lVar12 = 0;
        if (0 < iVar4) {
          piVar9 = *(int **)(param_2 + 0x58);
          do {
            if (*piVar9 == iVar5) break;
            iVar11 = iVar11 + 1;
            lVar12 = lVar12 + 1;
            piVar9 = piVar9 + 1;
          } while (iVar11 < iVar4);
        }
        iVar3 = local_218;
        uVar15 = local_214;
        if (iVar11 == iVar4) goto LAB_1808f56c0;
        *(int *)(param_2 + 0x88) = iVar11;
        *(int *)(param_2 + 0x84) = iVar5;
        FUN_18090c430(lVar1,iVar5);
        FUN_18090c430(local_1c8,iVar5);
        *(undefined4 *)(param_2 + 0x80) = 3;
        bVar2 = lVar18 <= *(longlong *)(*(longlong *)(param_2 + 0x50) + lVar12 * 8);
        uVar15 = (uint)bVar2;
        local_214 = (uint)bVar2;
      }
      else {
        iVar3 = *(int *)(param_2 + 0x84);
        iVar4 = FUN_18090bcd0(local_210);
        if ((iVar3 != iVar4) && (iVar3 = FUN_18090bc40(local_210), iVar3 != 0)) {
          FUN_18090ca30(param_1,param_2 + 0x210);
          FUN_18090c8e0(param_1,param_2 + 0x288);
          *(undefined4 *)(param_2 + 0x80) = 2;
          FUN_18090bd00(param_1);
        }
        if (*(int *)(param_2 + 0x80) < 3) goto LAB_1808f57f3;
      }
      FUN_18090bf80(param_1,lVar1,local_210);
      FUN_18090bf80(param_1,local_1c8,local_210);
      iVar6 = FUN_18090bc60(local_210);
      iVar3 = local_218;
      goto LAB_1808f56c0;
    }
    if (*(longlong *)
         (*(longlong *)(param_2 + 0x68) + 0x20 + (longlong)*(int *)(param_2 + 0x88) * 0x28) == 0) {
      FUN_18090be60(lVar1,0);
      goto LAB_1808f575f;
    }
    iVar4 = FUN_18090de10(*(longlong *)(param_2 + 0x68) + (longlong)*(int *)(param_2 + 0x88) * 0x28,
                          local_1f0);
    if (iVar4 < 0) {
      FUN_18090be60(lVar1,0);
      iVar4 = 0;
    }
    else if ((iVar6 == 0) || (uVar15 != 0)) {
      if (iVar14 != 0) {
        iVar3 = iVar3 + (iVar4 + iVar14 >> 2);
        local_218 = iVar3;
      }
    }
    else {
      FUN_18090be60(lVar1,0);
    }
    iVar14 = iVar4;
  } while (local_1d8 == -1);
  lVar12 = (longlong)*(int *)(param_2 + 0x88);
  lVar1 = *(longlong *)(param_2 + 0x60);
  local_1d8 = local_1d8 - *(longlong *)(lVar1 + (longlong)(*(int *)(param_2 + 0x88) * 2) * 8);
  lVar18 = 0;
  if (-1 < local_1d8) {
    lVar18 = local_1d8;
  }
  lVar16 = 0;
  lVar10 = 0;
  lVar17 = 0;
  if (lVar12 < 2) {
LAB_1808f58f6:
    if (lVar12 <= lVar17) goto LAB_1808f5908;
  }
  else {
    plVar7 = (longlong *)(lVar1 + 0x18);
    lVar13 = (lVar12 - 2U >> 1) + 1;
    lVar17 = lVar13 * 2;
    do {
      lVar16 = lVar16 + plVar7[-2];
      lVar10 = lVar10 + *plVar7;
      plVar7 = plVar7 + 4;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
    if (lVar12 <= lVar17) goto LAB_1808f58f6;
  }
  lVar18 = lVar18 + *(longlong *)(lVar1 + 8 + lVar17 * 0x10);
LAB_1808f5908:
  lVar18 = lVar16 + (lVar10 - iVar3) + lVar18;
  *(longlong *)(param_2 + 0x78) = lVar18;
  if (lVar18 < 0) {
    *(undefined8 *)(param_2 + 0x78) = 0;
  }
LAB_1808f5940:
  FUN_18090bd00(param_1,local_1c8);
  *(undefined8 *)(param_2 + 0x8c) = 0;
  return 0;
}




/*
 * audio_codec_71
 * Purpose: Get audio codec error code.
 * Notes: Returns error code (default 0xffffffffffffff7d = -131 = FMOD_ERR_NOT_READY).
 */
/* audio_codec_71 @ 0x1808f5970 */

undefined8 audio_codec_71(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffffffffff7d;
  if (1 < *(int *)(param_1 + 0x80)) {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
  }
  return uVar1;
}




/*
 * audio_codec_72
 * Purpose: Shutdown audio codec system.
 * Notes: Wrapper that calls audio_codec_73 (shutdown implementation).
 */
/* audio_codec_72 @ 0x1808f5990 */

void audio_codec_72(void)

{
  audio_codec_73();
  return;
}




/*
 * audio_codec_73
 * Purpose: Audio codec system shutdown implementation.
 * Notes: Multi-line signature (10 params). Full shutdown with callback support.
 */
/* audio_codec_73 @ 0x1808f59e0 */

ulonglong audio_codec_73(undefined8 param_1,longlong param_2,short *param_3,int param_4,int param_5,
                       int param_6,int param_7,undefined4 *param_8,code *param_9,undefined8 param_10
                       )

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  short *psVar11;
  longlong lVar12;
  ulonglong uVar13;
  char cVar14;
  longlong lVar15;
  longlong lVar16;
  uint local_48;
  longlong local_40 [3];
  
  if (*(int *)(param_2 + 0x80) < 2) {
LAB_1808f5d65:
    uVar7 = 0xffffff7d;
  }
  else {
    do {
      if (*(int *)(param_2 + 0x80) == 4) {
        local_48 = FUN_18090d790(param_2 + 0x210,local_40);
        uVar7 = (ulonglong)local_48;
        if (local_48 != 0) {
          if ((int)local_48 < 1) {
            return (ulonglong)local_48;
          }
          lVar16 = *(longlong *)(param_2 + 0x68);
          if ((*(int *)(param_2 + 8) != 0) && (2 < *(int *)(param_2 + 0x80))) {
            lVar16 = lVar16 + (longlong)*(int *)(param_2 + 0x88) * 0x28;
          }
          uVar1 = *(uint *)(lVar16 + 4);
          uVar13 = (ulonglong)uVar1;
          uVar2 = (longlong)param_4 / (longlong)(int)(uVar1 * param_6);
          uVar6 = (uint)uVar2;
          if (((int)local_48 <= (int)uVar6) ||
             (uVar7 = uVar2 & 0xffffffff, local_48 = uVar6, 0 < (int)uVar6)) {
            if (param_9 != (code *)0x0) {
              (*param_9)(local_40[0],uVar1,uVar7,param_10);
            }
            fVar4 = DAT_180b273dc;
            fVar3 = DAT_180a320ec;
            lVar16 = (longlong)(int)uVar1;
            if (param_6 == 1) {
              if (uVar7 != 0) {
                lVar12 = 0;
                lVar15 = lVar12;
                do {
                  if (0 < lVar16) {
                    lVar10 = lVar12;
                    cVar14 = -0x80;
                    if (param_7 != 0) {
                      cVar14 = '\0';
                    }
                    do {
                      iVar8 = (int)ROUND(*(float *)(*(longlong *)(local_40[0] + lVar10 * 8) +
                                                   lVar15 * 4) * fVar4);
                      if (iVar8 < 0x80) {
                        if (iVar8 < -0x80) {
                          iVar8 = -0x80;
                        }
                      }
                      else {
                        iVar8 = 0x7f;
                      }
                      lVar10 = lVar10 + 1;
                      *(char *)param_3 = (char)iVar8 + cVar14;
                      param_3 = (short *)((longlong)param_3 + 1);
                    } while (lVar10 < lVar16);
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 < (longlong)uVar7);
              }
            }
            else {
              lVar15 = 0;
              iVar8 = 0x8000;
              if (param_7 != 0) {
                iVar8 = 0;
              }
              if (param_5 == 0) {
                if (0 < (int)uVar1) {
                  if (param_7 == 0) {
                    do {
                      lVar10 = 0;
                      lVar12 = *(longlong *)(lVar15 + local_40[0]);
                      psVar11 = param_3;
                      if (uVar7 != 0) {
                        do {
                          iVar9 = (int)ROUND(*(float *)(lVar12 + lVar10 * 4) * fVar3);
                          if (iVar9 < 0x8000) {
                            if (iVar9 < -0x8000) {
                              iVar9 = -0x8000;
                            }
                          }
                          else {
                            iVar9 = 0x7fff;
                          }
                          lVar10 = lVar10 + 1;
                          *psVar11 = (short)iVar9 + (short)iVar8;
                          psVar11 = psVar11 + lVar16;
                        } while (lVar10 < (longlong)uVar7);
                      }
                      param_3 = param_3 + 1;
                      lVar15 = lVar15 + 8;
                      uVar13 = uVar13 - 1;
                    } while (uVar13 != 0);
                  }
                  else {
                    lVar15 = 0;
                    do {
                      lVar12 = *(longlong *)(lVar15 + local_40[0]);
                      lVar10 = 0;
                      psVar11 = param_3;
                      if (uVar7 != 0) {
                        do {
                          iVar8 = (int)ROUND(*(float *)(lVar12 + lVar10 * 4) * fVar3);
                          if (iVar8 < 0x8000) {
                            sVar5 = (short)iVar8;
                            if (iVar8 < -0x8000) {
                              sVar5 = -0x8000;
                            }
                          }
                          else {
                            sVar5 = 0x7fff;
                          }
                          *psVar11 = sVar5;
                          lVar10 = lVar10 + 1;
                          psVar11 = psVar11 + lVar16;
                        } while (lVar10 < (longlong)uVar7);
                      }
                      param_3 = param_3 + 1;
                      lVar15 = lVar15 + 8;
                      uVar13 = uVar13 - 1;
                    } while (uVar13 != 0);
                  }
                }
              }
              else if (uVar7 != 0) {
                do {
                  lVar12 = 0;
                  if (0 < (int)uVar1) {
                    do {
                      iVar9 = (int)ROUND(*(float *)(*(longlong *)(local_40[0] + lVar12 * 8) +
                                                   lVar15 * 4) * fVar3);
                      if (iVar9 < 0x8000) {
                        if (iVar9 < -0x8000) {
                          iVar9 = -0x8000;
                        }
                      }
                      else {
                        iVar9 = 0x7fff;
                      }
                      lVar12 = lVar12 + 1;
                      *(char *)param_3 = (char)((uint)(iVar9 + iVar8) >> 8);
                      *(char *)((longlong)param_3 + 1) = (char)(iVar9 + iVar8);
                      param_3 = param_3 + 1;
                    } while (lVar12 < lVar16);
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 < (longlong)uVar7);
              }
            }
            FUN_18090d820(param_2 + 0x210,local_48);
            *(longlong *)(param_2 + 0x78) = *(longlong *)(param_2 + 0x78) + (longlong)(int)local_48;
            if (param_8 != (undefined4 *)0x0) {
              *param_8 = *(undefined4 *)(param_2 + 0x88);
            }
            return (ulonglong)(uVar1 * param_6 * local_48);
          }
          goto LAB_1808f5d65;
        }
      }
      uVar7 = audio_codec_76(param_1,param_2,0,1,1);
      if ((int)uVar7 == -2) {
        return 0;
      }
    } while (0 < (int)uVar7);
  }
  return uVar7;
}




/*
 * audio_codec_43
 * Purpose: Get audio codec status/flag.
 * Notes: Returns status code for the codec state machine.
 */
/* audio_codec_43 @ 0x1808f5d90 */

undefined4 audio_codec_43(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}




/*
 * audio_codec_74
 * Purpose: Initialize audio codec system with full configuration.
 * Notes: Multi-line signature (10 params). Sets up codec with all parameters.
 */
/* audio_codec_74 @ 0x1808f5da0 */

undefined8
audio_codec_74(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined8 param_6,int param_7,int *param_8,int param_9,int param_10)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong local_res20;
  undefined4 uVar15;
  undefined8 local_e8;
  longlong local_e0;
  longlong local_d0;
  longlong local_c8;
  undefined1 local_c0 [8];
  int local_b8;
  int local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 local_78 [32];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar6 = param_9;
  piVar5 = param_8;
  iVar3 = (int)param_2[0x3f];
  local_res20 = param_5;
  local_e8 = 0xffffffffffffffff;
  piVar4 = param_8;
  iVar7 = param_9;
  if (param_8 != (int *)0x0) {
    while (iVar7 != 0) {
      iVar8 = param_10;
      if (*piVar4 == param_7) {
        while (param_10 = iVar8, param_7 != iVar3) {
          param_7 = iVar3;
          lVar13 = audio_codec_79(param_1,param_2,param_8,iVar6,&param_7,&param_6);
          param_2[2] = lVar13;
          iVar8 = param_10;
        }
        *(int *)(param_2 + 8) = iVar8 + 1;
        if (param_2[9] != 0) {
          FUN_1808a05d0(param_1);
          param_2[9] = 0;
        }
        if (param_2[0xb] != 0) {
          FUN_1808a05d0(param_1);
          param_2[0xb] = 0;
        }
        if (param_2[10] != 0) {
          FUN_1808a05d0(param_1);
          param_2[10] = 0;
        }
        lVar13 = FUN_1808a0600(param_1,(int)param_2[8] * 8 + 8);
        param_2[9] = lVar13;
        if (lVar13 != 0) {
          lVar13 = FUN_1808a0660(param_1,param_2[0xd],(int)param_2[8] * 0x28);
          param_2[0xd] = lVar13;
          if (lVar13 != 0) {
            lVar13 = FUN_1808a0660(param_1,param_2[0xe],(int)param_2[8] << 5);
            param_2[0xe] = lVar13;
            if (lVar13 != 0) {
              lVar13 = FUN_1808a0600(param_1,(int)param_2[8] << 2);
              param_2[0xb] = lVar13;
              if (lVar13 != 0) {
                lVar13 = FUN_1808a0600(param_1,(int)param_2[8] << 3);
                param_2[10] = lVar13;
                if (lVar13 != 0) {
                  lVar13 = FUN_1808a0600(param_1,(int)param_2[8] << 4);
                  param_2[0xc] = lVar13;
                  if (lVar13 != 0) {
                    *(longlong *)(param_2[9] + 8 + (longlong)iVar8 * 8) = param_5;
                    *(undefined8 *)(param_2[9] + (longlong)iVar8 * 8) = param_3;
                    *(undefined8 *)(param_2[0xc] + 8 + (longlong)(iVar8 * 2) * 8) = param_6;
                    return 0;
                  }
                }
              }
            }
          }
        }
        return 0xffffff75;
      }
      piVar4 = piVar4 + 1;
      iVar7 = iVar7 + -1;
    }
  }
  local_d0 = 0;
  param_9 = 0;
  lVar13 = param_5;
  if (param_4 < param_5) {
    do {
      lVar12 = param_4;
      if (0x2133 < lVar13 - param_4) {
        lVar12 = (lVar13 + param_4) / 2;
      }
      if (*param_2 == 0) {
        return 0xffffffffffffff7f;
      }
      if (((code *)param_2[99] == (code *)0x0) ||
         (iVar7 = (*(code *)param_2[99])(*param_2,lVar12,0), iVar7 == -1)) {
        return 0xffffffffffffff80;
      }
      param_2[2] = lVar12;
      FUN_18090c790(param_2 + 4);
      lVar9 = audio_codec_78(param_1,param_2,local_c0,0xffffffffffffffff);
      if (lVar9 == -0x80) {
        return 0xffffffffffffff80;
      }
      lVar10 = local_res20;
      if ((-1 < lVar9) &&
         (iVar8 = FUN_18090bcd0(local_c0), lVar10 = lVar9, piVar4 = piVar5, iVar7 = iVar6,
         piVar5 != (int *)0x0)) {
        while (iVar7 != 0) {
          if (*piVar4 == iVar8) {
            param_4 = (longlong)local_b8 + local_a8 + lVar9;
            lVar12 = lVar13;
            lVar10 = local_res20;
            break;
          }
          piVar4 = piVar4 + 1;
          iVar7 = iVar7 + -1;
        }
      }
      local_res20 = lVar10;
      lVar13 = lVar12;
    } while (param_4 < lVar12);
  }
  iVar7 = iVar3 + 1;
  param_2[2] = local_res20;
  lVar13 = local_res20;
  do {
    lVar12 = lVar13;
    if (iVar7 == iVar3) {
LAB_1808f6252:
      if ((lVar12 != local_res20) && (uVar14 = audio_codec_44(param_2,local_res20), (int)uVar14 != 0)
         ) {
        return uVar14;
      }
      uVar15 = 0;
      uVar14 = audio_codec_77(param_1,param_2,&local_a0,&local_58,&local_d0,&param_9,0);
      if ((int)uVar14 != 0) {
        return uVar14;
      }
      lVar9 = param_2[0x3f];
      lVar12 = param_2[2];
      lVar11 = audio_codec_80(param_1,param_2,&local_a0);
      lVar10 = local_d0;
      iVar3 = param_10;
      lVar13 = (longlong)param_10;
      uVar14 = audio_codec_74(param_1,param_2,local_res20,param_2[2],param_5,param_6,
                             CONCAT44(uVar15,param_7),local_d0,param_9,param_10 + 1);
      if ((int)uVar14 == 0) {
        if (lVar10 != 0) {
          FUN_1808a05d0(param_1,lVar10);
        }
        lVar13 = lVar13 + 1;
        *(longlong *)(param_2[9] + lVar13 * 8) = local_res20;
        *(int *)(param_2[0xb] + lVar13 * 4) = (int)lVar9;
        *(longlong *)(param_2[10] + lVar13 * 8) = lVar12;
        lVar12 = param_2[0xd];
        puVar1 = (undefined8 *)(lVar12 + lVar13 * 0x28);
        *puVar1 = local_a0;
        puVar1[1] = uStack_98;
        puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar13 * 0x28);
        *puVar1 = local_90;
        puVar1[1] = uStack_88;
        *(undefined8 *)(lVar12 + 0x20 + lVar13 * 0x28) = local_80;
        lVar12 = param_2[0xe];
        puVar1 = (undefined8 *)(lVar13 * 0x20 + lVar12);
        *puVar1 = local_58;
        puVar1[1] = uStack_50;
        puVar1 = (undefined8 *)(lVar13 * 0x20 + 0x10 + lVar12);
        *puVar1 = local_48;
        puVar1[1] = uStack_40;
        lVar13 = (longlong)(iVar3 * 2);
        *(undefined8 *)(param_2[0xc] + 8 + lVar13 * 8) = local_e8;
        *(longlong *)(param_2[0xc] + 0x10 + lVar13 * 8) = lVar11;
        plVar2 = (longlong *)(param_2[0xc] + 0x18 + lVar13 * 8);
        *plVar2 = *plVar2 - lVar11;
        return 0;
      }
      return uVar14;
    }
    lVar12 = -1;
    local_e0 = -1;
    uVar14 = 0xffffffffffffffff;
    iVar7 = -1;
    lVar9 = lVar13;
    do {
      do {
        lVar10 = 0;
        if (-1 < lVar9 + -0x2134) {
          lVar10 = lVar9 + -0x2134;
        }
        local_c8 = lVar10;
        if (*param_2 == 0) {
          lVar12 = -0x81;
LAB_1808f624a:
          param_2[2] = lVar12;
          goto LAB_1808f6252;
        }
        if (((code *)param_2[99] == (code *)0x0) ||
           (iVar8 = (*(code *)param_2[99])(*param_2,lVar10,0), iVar8 == -1)) {
LAB_1808f623a:
          lVar12 = -0x80;
          goto LAB_1808f624a;
        }
        param_2[2] = lVar10;
        FUN_18090c790(param_2 + 4);
        lVar11 = param_2[2];
        lVar9 = lVar10;
      } while (lVar13 <= lVar11);
      while( true ) {
        lVar10 = audio_codec_78(param_1,param_2,local_78,lVar13 - lVar11);
        if (lVar10 == -0x80) goto LAB_1808f623a;
        if (lVar10 == -0x8b) {
          lVar12 = -0x8b;
          goto LAB_1808f624a;
        }
        if (lVar10 < 0) break;
        iVar7 = FUN_18090bcd0(local_78);
        uVar14 = FUN_18090bc70(local_78);
        if (iVar7 == iVar3) {
          lVar12 = lVar10;
          local_e8 = uVar14;
        }
        piVar4 = param_8;
        iVar8 = iVar6;
        if (param_8 != (int *)0x0) {
          while (iVar8 != 0) {
            if (*piVar4 == iVar7) goto LAB_1808f61ca;
            piVar4 = piVar4 + 1;
            iVar8 = iVar8 + -1;
          }
        }
        lVar12 = -1;
LAB_1808f61ca:
        lVar11 = param_2[2];
        local_e0 = lVar10;
        if (lVar13 <= lVar11) goto LAB_1808f620b;
      }
      lVar9 = local_c8;
      lVar10 = local_e0;
    } while (local_e0 == -1);
LAB_1808f620b:
    if (-1 < lVar12) {
      param_2[2] = lVar12;
      goto LAB_1808f6252;
    }
    param_2[2] = lVar10;
    local_e8 = uVar14;
    lVar13 = lVar10;
  } while( true );
}




/*
 * audio_codec_75
 * Purpose: Initialize audio codec channel structures.
 * Notes: Sets up channel state at known offsets within the codec structure.
 */
/* audio_codec_75 @ 0x1808f63d0 */

void audio_codec_75(undefined8 param_1,longlong param_2)

{
  FUN_18090ca30(param_1,param_2 + 0x210);
  FUN_18090c8e0(param_1,param_2 + 0x288);
  *(undefined4 *)(param_2 + 0x80) = 2;
  return;
}




/*
 * audio_codec_76
 * Purpose: Configure audio codec stream parameters.
 * Notes: Multi-line signature. Sets stream format and channel configuration.
 */
/* audio_codec_76 @ 0x1808f6410 */

undefined8
audio_codec_76(undefined8 param_1,longlong param_2,undefined1 *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int *piVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined1 local_78 [8];
  int local_70;
  undefined1 local_58 [48];
  
  puVar9 = (undefined1 *)0x0;
LAB_1808f6443:
  if ((*(int *)(param_2 + 0x80) != 3) || (uVar5 = audio_codec_81(param_1,param_2), -1 < (int)uVar5))
  {
    iVar3 = 0;
    if (*(int *)(param_2 + 0x80) == 4) {
      while( true ) {
        puVar10 = local_58;
        if (param_3 != (undefined1 *)0x0) {
          puVar10 = param_3;
        }
        iVar2 = FUN_18090be60(param_2 + 0x98,puVar10);
        if (iVar2 == -1) {
          return 0xfffffffd;
        }
        if (iVar2 == -0x8b) {
          return 0xffffff75;
        }
        param_3 = puVar9;
        if (iVar2 < 1) break;
        puVar14 = *(undefined1 **)(puVar10 + 0x18);
        iVar2 = FUN_18090de90(param_1,param_2 + 0x288,puVar10);
        if (iVar2 == -0x8b) {
          return 0xffffff75;
        }
        if (iVar2 == 0) {
          lVar12 = param_2 + 0x210;
          iVar2 = FUN_18090d790(lVar12,0);
          if (iVar2 != 0) {
            return 0xffffff7f;
          }
          FUN_18090cc80(lVar12,param_2 + 0x288);
          iVar2 = FUN_18090d790(lVar12,0);
          *(float *)(param_2 + 0x90) = (float)iVar2 + *(float *)(param_2 + 0x90);
          *(float *)(param_2 + 0x8c) =
               (float)(*(int *)(puVar10 + 8) << 3) + *(float *)(param_2 + 0x8c);
          if (puVar14 == (undefined1 *)0xffffffffffffffff) {
            return 1;
          }
          if (*(int *)(puVar10 + 0x10) != 0) {
            return 1;
          }
          if ((*(int *)(param_2 + 8) != 0) && (iVar3 = *(int *)(param_2 + 0x88), 0 < iVar3)) {
            puVar14 = puVar14 + -*(longlong *)
                                  (*(longlong *)(param_2 + 0x60) + (longlong)(iVar3 * 2) * 8);
          }
          iVar2 = FUN_18090d790(param_2 + 0x210,0);
          lVar12 = (longlong)iVar3;
          puVar10 = puVar9;
          if (-1 < (longlong)puVar14) {
            puVar10 = puVar14;
          }
          lVar11 = (longlong)puVar10 - (longlong)iVar2;
          puVar10 = puVar9;
          puVar14 = puVar9;
          if (lVar12 < 2) {
            if (iVar3 < 1) goto LAB_1808f67a8;
            lVar13 = *(longlong *)(param_2 + 0x60);
            goto LAB_1808f67a0;
          }
          lVar13 = *(longlong *)(param_2 + 0x60);
          lVar8 = (lVar12 - 2U >> 1) + 1;
          plVar6 = (longlong *)(lVar13 + 0x18);
          puVar9 = (undefined1 *)(lVar8 * 2);
          do {
            puVar14 = puVar14 + plVar6[-2];
            puVar10 = puVar10 + *plVar6;
            plVar6 = plVar6 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
          if ((longlong)puVar9 < lVar12) {
LAB_1808f67a0:
            lVar11 = lVar11 + *(longlong *)(lVar13 + 8 + (longlong)puVar9 * 0x10);
          }
LAB_1808f67a8:
          *(undefined1 **)(param_2 + 0x78) = puVar10 + (longlong)puVar14 + lVar11;
          return 1;
        }
      }
    }
    if (*(int *)(param_2 + 0x80) < 2) {
LAB_1808f65de:
      if (*(int *)(param_2 + 8) != 0) goto code_r0x0001808f65e4;
      uVar5 = audio_codec_77(param_1,param_2,*(undefined8 *)(param_2 + 0x68),
                            *(undefined8 *)(param_2 + 0x70),0,0,local_78);
      if ((int)uVar5 == 0) {
        *(int *)(param_2 + 0x88) = *(int *)(param_2 + 0x88) + 1;
        *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0x1f8);
        goto LAB_1808f6684;
      }
    }
    else if (param_4 == 0) {
      uVar5 = 0;
    }
    else {
      do {
        lVar12 = audio_codec_78(param_1,param_2,local_78,0xffffffffffffffff);
        if (lVar12 < 0) goto LAB_1808f67c8;
        *(float *)(param_2 + 0x8c) = (float)(local_70 * 8) + *(float *)(param_2 + 0x8c);
        if ((*(int *)(param_2 + 0x80) != 4) ||
           (iVar3 = *(int *)(param_2 + 0x84), iVar2 = FUN_18090bcd0(local_78), iVar3 == iVar2))
        goto LAB_1808f65d1;
        iVar3 = FUN_18090bc40(local_78);
      } while (iVar3 == 0);
      if (param_5 != 0) {
        FUN_18090ca30(param_1,param_2 + 0x210);
        FUN_18090c8e0(param_1,param_2 + 0x288);
        *(undefined4 *)(param_2 + 0x80) = 2;
        if (*(int *)(param_2 + 8) == 0) {
          audio_codec_58(param_1,*(undefined8 *)(param_2 + 0x68));
          audio_codec_56(param_1,*(undefined8 *)(param_2 + 0x70));
        }
LAB_1808f65d1:
        if (*(int *)(param_2 + 0x80) < 3) goto LAB_1808f65de;
        goto LAB_1808f6684;
      }
LAB_1808f67c8:
      uVar5 = 0xfffffffe;
    }
  }
  return uVar5;
code_r0x0001808f65e4:
  iVar3 = FUN_18090bcd0(local_78);
  uVar1 = *(uint *)(param_2 + 0x40);
  uVar4 = 0;
  if (0 < (int)uVar1) {
    piVar7 = *(int **)(param_2 + 0x58);
    puVar10 = puVar9;
    do {
      uVar4 = (uint)puVar10;
      if (*piVar7 == iVar3) break;
      uVar4 = uVar4 + 1;
      puVar10 = (undefined1 *)(ulonglong)uVar4;
      piVar7 = piVar7 + 1;
    } while ((int)uVar4 < (int)uVar1);
  }
  if (uVar4 != uVar1) {
    *(int *)(param_2 + 0x84) = iVar3;
    *(uint *)(param_2 + 0x88) = uVar4;
    FUN_18090c430(param_2 + 0x98);
    *(undefined4 *)(param_2 + 0x80) = 3;
LAB_1808f6684:
    FUN_18090bf80(param_1,param_2 + 0x98,local_78);
  }
  goto LAB_1808f6443;
}




/*
 * audio_codec_77
 * Purpose: Read audio codec stream with channel mapping.
 * Notes: Multi-line signature (7 params). Reads decoded samples with mapping.
 */
/* audio_codec_77 @ 0x1808f6800 */

ulonglong audio_codec_77(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                       longlong *param_5,int *param_6,undefined1 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 local_88 [32];
  undefined1 local_68 [48];
  
  iVar9 = 0;
  uVar8 = 0xffffffffffffff75;
  if (param_7 == (undefined1 *)0x0) {
    lVar5 = audio_codec_78(param_1,param_2,local_88,0x2134);
    if (lVar5 == -0x80) {
      return 0xffffffffffffff80;
    }
    if (lVar5 == -0x8b) goto LAB_1808f6af1;
    if (lVar5 < 0) {
      return 0xffffff7c;
    }
    param_7 = local_88;
  }
  iVar1 = audio_codec_59(param_1,param_3);
  if (iVar1 != 0) goto LAB_1808f6af1;
  audio_codec_57(param_4);
  *(undefined4 *)(param_2 + 0x80) = 2;
  iVar1 = FUN_18090bc40(param_7);
  while (iVar1 != 0) {
    if (param_5 != (longlong *)0x0) {
      piVar7 = (int *)*param_5;
      iVar1 = *param_6;
      iVar2 = FUN_18090bcd0(param_7);
      if (piVar7 != (int *)0x0) {
        while (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          if (*piVar7 == iVar2) {
            if (*param_5 != 0) {
              FUN_1808a05d0(param_1);
            }
            *param_5 = 0;
            *param_6 = 0;
            goto LAB_1808f6ac1;
          }
          piVar7 = piVar7 + 1;
        }
      }
      uVar3 = FUN_18090bcd0(param_7);
      iVar1 = *param_6;
      *param_6 = iVar1 + 1;
      if (*param_5 == 0) {
        lVar5 = FUN_1808a0600(param_1,4);
      }
      else {
        lVar5 = FUN_1808a0660(param_1,*param_5,(iVar1 + 1) * 4);
      }
      *param_5 = lVar5;
      if (lVar5 == 0) goto LAB_1808f6af1;
      *(undefined4 *)(lVar5 + -4 + (longlong)*param_6 * 4) = uVar3;
    }
    if (*(int *)(param_2 + 0x80) < 3) {
      uVar3 = FUN_18090bcd0(param_7);
      FUN_18090c430(param_2 + 0x98,uVar3);
      FUN_18090bf80(param_1,param_2 + 0x98,param_7);
      iVar1 = FUN_18090be60(param_2 + 0x98,local_68);
      if ((0 < iVar1) && (iVar1 = fmod_codec_vorbis_close(local_68), iVar1 != 0)) {
        *(undefined4 *)(param_2 + 0x80) = 3;
        iVar1 = fmod_codec_vorbis_init(param_1,param_3,param_4,local_68);
        if (iVar1 != 0) goto LAB_1808f6ac1;
      }
    }
    lVar5 = audio_codec_78(param_1,param_2,param_7,0x2134);
    if (lVar5 == -0x80) {
      uVar8 = 0xffffff80;
      goto LAB_1808f6ac6;
    }
    if (lVar5 == -0x8b) goto LAB_1808f6ac6;
    if (lVar5 < 0) goto LAB_1808f6b22;
    if ((*(int *)(param_2 + 0x80) == 3) &&
       (iVar1 = *(int *)(param_2 + 0x1f8), iVar2 = FUN_18090bcd0(param_7), iVar1 == iVar2)) {
      FUN_18090bf80(param_1,param_2 + 0x98,param_7);
      break;
    }
    iVar1 = FUN_18090bc40(param_7);
  }
  iVar1 = iVar9;
  if (*(int *)(param_2 + 0x80) == 3) {
    do {
      if (iVar1 < 2) {
        while (iVar2 = FUN_18090be60(param_2 + 0x98,local_68), iVar2 != 0) {
          if (iVar2 == -1) goto LAB_1808f6ac1;
          uVar6 = fmod_codec_vorbis_init(param_1,param_3,param_4,local_68);
          uVar8 = uVar6 & 0xffffffff;
          if ((int)uVar6 != 0) goto LAB_1808f6ac6;
          iVar1 = iVar1 + 1;
          if (1 < iVar1) {
            return uVar6;
          }
        }
      }
      while( true ) {
        lVar5 = audio_codec_78(param_1,param_2,param_7,0x2134);
        if (lVar5 < 0) goto LAB_1808f6ac1;
        iVar2 = *(int *)(param_2 + 0x1f8);
        iVar4 = FUN_18090bcd0(param_7);
        if (iVar2 == iVar4) break;
        iVar2 = FUN_18090bc40(param_7);
        if (iVar2 != 0) {
          if (iVar9 != 0) goto LAB_1808f6ac1;
          iVar9 = 1;
        }
      }
      FUN_18090bf80(param_1,param_2 + 0x98,param_7);
    } while( true );
  }
LAB_1808f6b22:
  uVar8 = 0xffffff7c;
  goto LAB_1808f6ac6;
LAB_1808f6ac1:
  uVar8 = 0xffffff7b;
LAB_1808f6ac6:
  audio_codec_58(param_1,param_3);
  audio_codec_56(param_1,param_4);
  *(undefined4 *)(param_2 + 0x80) = 2;
LAB_1808f6af1:
  return uVar8 & 0xffffffff;
}




/*
 * audio_codec_78
 * Purpose: Get audio codec channel data pointer.
 * Notes: Returns pointer to channel data within codec structure.
 */
/* audio_codec_78 @ 0x1808f6ba0 */

longlong audio_codec_78(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (0 < param_4) {
    param_4 = param_4 + param_2[2];
  }
  do {
    while( true ) {
      plVar4 = param_2 + 2;
      if ((0 < param_4) && (param_4 <= *plVar4)) {
        return -1;
      }
      iVar1 = FUN_18090c5a0(param_2 + 4,param_3);
      if (-1 < iVar1) break;
      *plVar4 = *plVar4 - (longlong)iVar1;
    }
    if (iVar1 != 0) {
      lVar3 = *plVar4;
      *plVar4 = iVar1 + lVar3;
      return lVar3;
    }
    if (param_4 == 0) {
      return -1;
    }
    piVar2 = _errno();
    *piVar2 = 0;
    if (param_2[0x62] == 0) {
      return -0x80;
    }
    if (*param_2 == 0) {
      return -2;
    }
    lVar3 = FUN_18090c480(param_1,param_2 + 4,0x2134);
    if (lVar3 == 0) {
      return -0x8b;
    }
    iVar1 = (*(code *)param_2[0x62])(lVar3,1,0x2134,*param_2);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        piVar2 = _errno();
        if (*piVar2 != 0) {
          return -0x80;
        }
        goto LAB_1808f6c84;
      }
    }
    else {
      FUN_18090c7b0(param_2 + 4,iVar1);
LAB_1808f6c84:
      if (iVar1 == 0) {
        return -2;
      }
    }
    if (iVar1 == -0x8b) {
      return -0x8b;
    }
    if (iVar1 < 0) {
      return -0x80;
    }
  } while( true );
}




/*
 * audio_codec_79
 * Purpose: Get audio codec channel configuration.
 * Notes: Multi-line signature (6 params). Retrieves channel config data.
 */
/* audio_codec_79 @ 0x1808f6cf0 */

longlong audio_codec_79(undefined8 param_1,longlong *param_2,int *param_3,int param_4,int *param_5,
                      undefined8 *param_6)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong local_res10;
  undefined1 local_60 [40];
  
  lVar1 = param_2[2];
  lVar8 = -1;
  local_res10 = -1;
  iVar4 = -1;
  uVar9 = 0xffffffffffffffff;
  lVar7 = lVar1;
  do {
    do {
      lVar5 = lVar7 + -0x2134;
      lVar7 = 0;
      if (-1 < lVar5) {
        lVar7 = lVar5;
      }
      if (*param_2 == 0) {
        return -0x81;
      }
      if (((code *)param_2[99] == (code *)0x0) ||
         (iVar3 = (*(code *)param_2[99])(*param_2,lVar7,0), iVar3 == -1)) {
        return -0x80;
      }
      param_2[2] = lVar7;
      FUN_18090c790(param_2 + 4);
      lVar5 = param_2[2];
    } while (lVar1 <= lVar5);
    while( true ) {
      lVar6 = audio_codec_78(param_1,param_2,local_60,lVar1 - lVar5);
      if (lVar6 == -0x80) {
        return -0x80;
      }
      if (lVar6 == -0x8b) {
        return -0x8b;
      }
      if (lVar6 < 0) break;
      iVar4 = FUN_18090bcd0(local_60);
      uVar9 = FUN_18090bc70(local_60);
      if (iVar4 == *param_5) {
        *param_6 = uVar9;
        lVar8 = lVar6;
      }
      piVar2 = param_3;
      iVar3 = param_4;
      if (param_3 != (int *)0x0) {
        while (iVar3 != 0) {
          if (*piVar2 == iVar4) goto LAB_1808f6e4d;
          piVar2 = piVar2 + 1;
          iVar3 = iVar3 + -1;
        }
      }
      lVar8 = -1;
LAB_1808f6e4d:
      lVar5 = param_2[2];
      local_res10 = lVar6;
      if (lVar1 <= lVar5) goto LAB_1808f6e83;
    }
  } while (local_res10 == -1);
LAB_1808f6e83:
  if (lVar8 < 0) {
    *param_5 = iVar4;
    *param_6 = uVar9;
    lVar8 = local_res10;
  }
  return lVar8;
}




/*
 * audio_codec_80
 * Purpose: Get audio codec channel format info.
 * Notes: Retrieves format information for codec channel.
 */
/* audio_codec_80 @ 0x1808f6ee0 */

longlong audio_codec_80(undefined8 param_1,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined1 local_88 [32];
  undefined1 local_68 [48];
  
  lVar5 = param_2[0x3f];
  iVar7 = -1;
  lVar9 = 0;
  do {
    do {
      while( true ) {
        while( true ) {
          plVar6 = param_2 + 2;
          plVar8 = param_2 + 4;
          iVar1 = FUN_18090c5a0(plVar8,local_88);
          if (-1 < iVar1) break;
          *plVar6 = *plVar6 - (longlong)iVar1;
        }
        if (iVar1 != 0) break;
        piVar3 = _errno();
        *piVar3 = 0;
        if (((param_2[0x62] == 0) || (*param_2 == 0)) ||
           (lVar4 = FUN_18090c480(param_1,plVar8,0x2134), lVar4 == 0)) goto LAB_1808f70cd;
        iVar1 = (*(code *)param_2[0x62])(lVar4,1,0x2134,*param_2);
        if (iVar1 < 1) {
          if (iVar1 == 0) {
            piVar3 = _errno();
            if (*piVar3 == 0) goto LAB_1808f6fcc;
            goto LAB_1808f70cd;
          }
        }
        else {
          FUN_18090c7b0(plVar8,iVar1);
LAB_1808f6fcc:
          if (iVar1 == 0) goto LAB_1808f70cd;
        }
        if ((iVar1 == -0x8b) || (iVar1 < 0)) goto LAB_1808f70cd;
      }
      lVar4 = *plVar6;
      *plVar6 = iVar1 + lVar4;
      if ((lVar4 < 0) || (iVar1 = FUN_18090bc40(local_88), iVar1 != 0)) goto LAB_1808f70cd;
      iVar1 = FUN_18090bcd0(local_88);
    } while (iVar1 != (int)lVar5);
    FUN_18090bf80(param_1,param_2 + 0x13,local_88);
    iVar1 = FUN_18090be60(param_2 + 0x13,local_68);
    while (iVar1 != 0) {
      iVar2 = iVar7;
      if ((0 < iVar1) && (iVar2 = FUN_18090de10(param_3,local_68), iVar7 != -1)) {
        lVar9 = lVar9 + ((longlong)(iVar2 + iVar7) >> 2);
      }
      iVar1 = FUN_18090be60(param_2 + 0x13,local_68);
      iVar7 = iVar2;
    }
    lVar4 = FUN_18090bc70(local_88);
  } while (lVar4 == -1);
  lVar5 = FUN_18090bc70(local_88);
  lVar9 = lVar5 - lVar9;
LAB_1808f70cd:
  lVar5 = 0;
  if (-1 < lVar9) {
    lVar5 = lVar9;
  }
  return lVar5;
}




/*
 * audio_codec_81
 * Purpose: Set audio codec channel parameter_180880e10.
 * Notes: Configures a parameter_180880e10 for the given codec channel.
 */
/* audio_codec_81 @ 0x1808f70f0 */

undefined8 audio_codec_81(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (3 < *(int *)(param_2 + 0x80)) {
    return 0;
  }
  if (*(int *)(param_2 + 0x80) < 3) {
    return 0xffffff7f;
  }
  if (*(int *)(param_2 + 8) == 0) {
    iVar1 = FUN_18090d6e0(param_1,param_2 + 0x210,*(longlong *)(param_2 + 0x68));
  }
  else {
    iVar1 = FUN_18090d6e0(param_1,param_2 + 0x210,
                          *(longlong *)(param_2 + 0x68) + (longlong)*(int *)(param_2 + 0x88) * 0x28)
    ;
  }
  if (iVar1 != -0x8b) {
    if (iVar1 != 0) {
      return 0xffffff77;
    }
    uVar2 = FUN_18090c9f0(param_1,param_2 + 0x210,param_2 + 0x288);
    if ((int)uVar2 == 0) {
      *(undefined4 *)(param_2 + 0x80) = 4;
      *(undefined8 *)(param_2 + 0x8c) = uVar2;
      return uVar2;
    }
  }
  return 0xffffff75;
}




/*
 * audio_codec_44
 * Purpose: Process audio codec channel data.
 * Notes: Called 8+ times throughout module.
 */
/* audio_codec_44 @ 0x1808f71e0 */

undefined8 audio_codec_44(longlong *param_1,longlong param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    return 0xffffff7f;
  }
  if ((code *)param_1[99] != (code *)0x0) {
    iVar1 = (*(code *)param_1[99])(*param_1,param_2,0);
    if (iVar1 != -1) {
      param_1[2] = param_2;
      FUN_18090c790(param_1 + 4);
      return 0;
    }
  }
  return 0xffffff80;
}




/*
 * audio_codec_82
 * Purpose: Get audio format name string.
 * Notes: Returns format name from a static pointer table.
 */
/* audio_codec_82 @ 0x1808f7250 */

undefined * audio_codec_82(int param_1)

{
  return (&PTR_DAT_180cf5b30)[param_1];
}




/*
 * audio_codec_83
 * Purpose: Initialize audio codec global coefficient tables.
 * Notes: Generates sine/cosine tables for FFT-based transforms.
 */
/* audio_codec_83 @ 0x1808f7260 */

void audio_codec_83(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  float fVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 extraout_XMM0_Qb;
  float fVar14;
  float fVar15;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar13 [16];
  float fVar16;
  
  fVar3 = DAT_180b26f54;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  uVar8 = 0x20;
  do {
    if ((int)uVar8 < 0x201) {
      if (uVar8 == 0x200) {
        puVar6 = &DAT_180d526d0;
      }
      else if (uVar8 == 0x20) {
        puVar6 = &DAT_180d51f50;
      }
      else if (uVar8 == 0x40) {
        puVar6 = &DAT_180d51fd0;
      }
      else if (uVar8 == 0x80) {
        puVar6 = &DAT_180d520d0;
      }
      else {
        if (uVar8 != 0x100) goto LAB_1808f7454;
        puVar6 = &DAT_180d522d0;
      }
LAB_1808f7383:
      iVar7 = 0;
      lVar9 = 0;
      uVar4 = uVar8 & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      auVar12._0_4_ = (float)(int)uVar8;
      auVar12._4_4_ = (float)(int)uVar8;
      auVar12._8_4_ = (float)(int)uVar8;
      auVar12._12_4_ = (float)(int)uVar8;
      auVar13 = rcpps(unaff_XMM6,auVar12);
      fVar10 = auVar13._0_4_;
      fVar14 = auVar13._4_4_;
      fVar15 = auVar13._8_4_;
      fVar16 = auVar13._12_4_;
      unaff_XMM6._0_4_ = (fVar10 + fVar10) - fVar10 * fVar10 * auVar12._0_4_;
      unaff_XMM6._4_4_ = (fVar14 + fVar14) - fVar14 * fVar14 * auVar12._4_4_;
      unaff_XMM6._8_4_ = (fVar15 + fVar15) - fVar15 * fVar15 * auVar12._8_4_;
      unaff_XMM6._12_4_ = (fVar16 + fVar16) - fVar16 * fVar16 * auVar12._12_4_;
      do {
        thunk_FUN_1809dd9c0();
        uVar11 = thunk_FUN_1809dd9c0();
        *(undefined8 *)(puVar6 + lVar9 * 4) = uVar11;
        *(undefined8 *)((longlong)(puVar6 + lVar9 * 4) + 8) = extraout_XMM0_Qb;
        lVar9 = lVar9 + 4;
        iVar7 = iVar7 + 4;
      } while (iVar7 < (int)(uVar8 - uVar4));
      if (iVar7 < (int)uVar8) {
        pfVar5 = (float *)(puVar6 + lVar9 * 4);
        unaff_XMM6 = ZEXT416((uint)(fVar2 / (float)(int)uVar8));
        do {
          fVar10 = sinf(((float)iVar7 + fVar1) * (fVar2 / (float)(int)uVar8) * fVar3);
          fVar10 = sinf(fVar10 * fVar10 * fVar3);
          *pfVar5 = fVar10;
          iVar7 = iVar7 + 1;
          pfVar5 = pfVar5 + 1;
        } while (iVar7 < (int)uVar8);
      }
    }
    else {
      if (uVar8 == 0x400) {
        puVar6 = &DAT_180d52ed0;
        goto LAB_1808f7383;
      }
      if (uVar8 == 0x800) {
        puVar6 = &DAT_180d53ed0;
        goto LAB_1808f7383;
      }
      if (uVar8 == 0x1000) {
        puVar6 = &DAT_180d55ed0;
        goto LAB_1808f7383;
      }
    }
LAB_1808f7454:
    uVar8 = uVar8 * 2;
    if (0x1000 < (int)uVar8) {
      return;
    }
  } while( true );
}




/*
 * audio_codec_84
 * Purpose: Decode audio sample pairs from bitstream.
 * Notes: Multi-line signature. Decodes paired sample data with dithering.
 */
/* audio_codec_84 @ 0x1808f74b0 */

undefined8
audio_codec_84(uint *param_1,short *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar9;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    puVar1 = param_1 + 1;
    sVar4 = (short)*param_1;
    iVar12 = (int)sVar4;
    param_3 = param_3 + -1;
    uVar10 = *param_1 >> 0x10 & 0xff;
    if (0x58 < uVar10) {
      return 0xd;
    }
    *param_2 = sVar4;
    for (iVar6 = param_5 + -1; param_2 = param_2 + param_6, iVar6 != 0; iVar6 = iVar6 + -2) {
      uVar2 = *puVar1;
      puVar1 = (uint *)((longlong)puVar1 + 1);
      uVar11 = (byte)uVar2 & 0xf;
      iVar7 = (int)(short)(&DAT_180a61cc0)[(int)uVar10];
      iVar5 = iVar7 >> 3;
      if (0xe < uVar11 - 1) goto LAB_1808f762f;
      iVar3 = iVar7 >> 1;
      iVar8 = iVar7 >> 2;
      switch(uVar11) {
      case 1:
        iVar7 = iVar8;
      case 4:
        iVar5 = iVar5 + iVar7;
        goto LAB_1808f762f;
      case 2:
        iVar5 = iVar5 + iVar3;
        goto LAB_1808f762f;
      case 3:
        iVar5 = iVar5 + iVar3 + iVar8;
        goto LAB_1808f762f;
      case 5:
        iVar5 = iVar5 + iVar8 + iVar7;
        goto LAB_1808f762f;
      case 6:
        iVar5 = iVar5 + iVar3 + iVar7;
        goto LAB_1808f762f;
      case 7:
        iVar5 = iVar5 + iVar3 + iVar8 + iVar7;
        goto LAB_1808f762f;
      case 8:
        goto switchD_1808f759d_caseD_8;
      case 9:
        iVar7 = iVar8;
        break;
      case 10:
        iVar7 = iVar3;
        break;
      case 0xb:
        iVar5 = iVar5 + iVar8;
        iVar7 = iVar3;
        break;
      case 0xd:
        iVar5 = iVar5 + iVar8;
        break;
      case 0xe:
        iVar5 = iVar5 + iVar3;
        break;
      case 0xf:
        iVar5 = iVar5 + iVar8 + iVar3;
      }
      iVar5 = iVar5 + iVar7;
switchD_1808f759d_caseD_8:
      iVar5 = -iVar5;
LAB_1808f762f:
      iVar12 = iVar12 + iVar5;
      iVar7 = iVar12;
      if ((short)iVar12 != iVar12) {
        iVar7 = 0x7fff;
        if (iVar12 < -0x8000) {
          iVar7 = -0x8000;
        }
      }
      iVar5 = *(int *)(&DAT_180a61c80 + (ulonglong)uVar11 * 4) + uVar10;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      else if (0x58 < iVar5) {
        iVar5 = 0x58;
      }
      *param_2 = (short)iVar7;
      param_2 = param_2 + param_6;
      if (iVar6 == 1) break;
      uVar10 = (uint)(byte)((byte)uVar2 >> 4);
      iVar12 = (int)(short)(&DAT_180a61cc0)[iVar5];
      iVar3 = iVar12 >> 3;
      if (0xe < uVar10 - 1) goto LAB_1808f7735;
      iVar8 = iVar12 >> 1;
      iVar9 = iVar12 >> 2;
      switch(uVar10) {
      case 1:
        iVar12 = iVar9;
      case 4:
        iVar3 = iVar3 + iVar12;
        goto LAB_1808f7735;
      case 2:
        iVar3 = iVar3 + iVar8;
        goto LAB_1808f7735;
      case 3:
        iVar3 = iVar3 + iVar8 + iVar9;
        goto LAB_1808f7735;
      case 5:
        iVar3 = iVar3 + iVar9 + iVar12;
        goto LAB_1808f7735;
      case 6:
        iVar3 = iVar3 + iVar8 + iVar12;
        goto LAB_1808f7735;
      case 7:
        iVar3 = iVar3 + iVar8 + iVar9 + iVar12;
        goto LAB_1808f7735;
      case 8:
        goto switchD_1808f76a3_caseD_8;
      case 9:
        iVar12 = iVar9;
        break;
      case 10:
        iVar12 = iVar8;
        break;
      case 0xb:
        iVar3 = iVar3 + iVar9;
        iVar12 = iVar8;
        break;
      case 0xd:
        iVar3 = iVar3 + iVar9;
        break;
      case 0xe:
        iVar3 = iVar3 + iVar8;
        break;
      case 0xf:
        iVar3 = iVar3 + iVar9 + iVar8;
      }
      iVar3 = iVar3 + iVar12;
switchD_1808f76a3_caseD_8:
      iVar3 = -iVar3;
LAB_1808f7735:
      iVar7 = iVar7 + iVar3;
      iVar12 = iVar7;
      if ((short)iVar7 != iVar7) {
        iVar12 = 0x7fff;
        if (iVar7 < -0x8000) {
          iVar12 = -0x8000;
        }
      }
      uVar10 = *(int *)(&DAT_180a61c80 + (ulonglong)uVar10 * 4) + iVar5;
      if ((int)uVar10 < 0) {
        uVar10 = 0;
      }
      else if (0x58 < (int)uVar10) {
        uVar10 = 0x58;
      }
      *param_2 = (short)iVar12;
    }
    param_1 = (uint *)((longlong)param_1 + (ulonglong)param_4);
    if (param_3 == 0) {
      return 0;
    }
  } while( true );
}




/*
 * audio_codec_85
 * Purpose: Decode audio samples from bitstream.
 * Notes: Decodes individual sample data with dithering.
 */
/* audio_codec_85 @ 0x1808f7850 */

undefined8 audio_codec_85(uint *param_1,short *param_2,int param_3,uint param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint local_58;
  int iVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    param_3 = param_3 + -1;
    sVar3 = (short)*param_1;
    iVar13 = (int)sVar3;
    uVar12 = *param_1 >> 0x10 & 0xff;
    if (0x58 < uVar12) {
      return 0xd;
    }
    uVar14 = param_1[1] >> 0x10 & 0xff;
    sVar4 = (short)param_1[1];
    iVar7 = (int)sVar4;
    if (0x58 < uVar14) {
      return 0xd;
    }
    *param_2 = sVar3;
    param_2[1] = sVar4;
    param_2 = param_2 + 2;
    puVar1 = param_1;
    for (uVar11 = param_5 - 1; uVar11 != 0; uVar11 = uVar11 - local_58) {
      uVar6 = puVar1[2];
      uVar15 = puVar1[3];
      local_58 = 8;
      if ((7 < uVar11) || (local_58 = uVar11, uVar11 != 0)) {
        uVar16 = (ulonglong)local_58;
        do {
          uVar5 = uVar6 & 0xf;
          iVar8 = (int)(short)(&DAT_180a61cc0)[(int)uVar12];
          iVar2 = iVar8 >> 3;
          if (0xe < uVar5 - 1) goto LAB_1808f7a04;
          iVar9 = iVar8 >> 1;
          iVar10 = iVar8 >> 2;
          switch(uVar5) {
          case 1:
            iVar8 = iVar10;
          case 4:
            iVar2 = iVar2 + iVar8;
            goto LAB_1808f7a04;
          case 2:
            iVar2 = iVar2 + iVar9;
            goto LAB_1808f7a04;
          case 3:
            iVar2 = iVar2 + iVar9 + iVar10;
            goto LAB_1808f7a04;
          case 5:
            iVar2 = iVar2 + iVar10 + iVar8;
            goto LAB_1808f7a04;
          case 6:
            iVar2 = iVar2 + iVar9 + iVar8;
            goto LAB_1808f7a04;
          case 7:
            iVar2 = iVar2 + iVar9 + iVar10 + iVar8;
            goto LAB_1808f7a04;
          case 8:
            goto switchD_1808f7972_caseD_8;
          case 9:
            iVar8 = iVar10;
            break;
          case 10:
            iVar8 = iVar9;
            break;
          case 0xb:
            iVar2 = iVar2 + iVar10;
            iVar8 = iVar9;
            break;
          case 0xd:
            iVar2 = iVar2 + iVar10;
            break;
          case 0xe:
            iVar2 = iVar2 + iVar9;
            break;
          case 0xf:
            iVar2 = iVar2 + iVar10 + iVar9;
          }
          iVar2 = iVar2 + iVar8;
switchD_1808f7972_caseD_8:
          iVar2 = -iVar2;
LAB_1808f7a04:
          iVar2 = iVar13 + iVar2;
          iVar13 = iVar2;
          if ((short)iVar2 != iVar2) {
            iVar13 = 0x7fff;
            if (iVar2 < -0x8000) {
              iVar13 = -0x8000;
            }
          }
          uVar12 = uVar12 + *(int *)(&DAT_180a61c80 + (ulonglong)uVar5 * 4);
          if ((int)uVar12 < 0) {
            uVar12 = 0;
          }
          else if (0x58 < (int)uVar12) {
            uVar12 = 0x58;
          }
          uVar5 = uVar15 & 0xf;
          iVar8 = (int)(short)(&DAT_180a61cc0)[(int)uVar14];
          iVar2 = iVar8 >> 3;
          if (0xe < uVar5 - 1) goto LAB_1808f7afe;
          iVar9 = iVar8 >> 1;
          iVar10 = iVar8 >> 2;
          switch(uVar5) {
          case 1:
            iVar8 = iVar10;
          case 4:
            iVar2 = iVar2 + iVar8;
            goto LAB_1808f7afe;
          case 2:
            iVar2 = iVar2 + iVar9;
            goto LAB_1808f7afe;
          case 3:
            iVar2 = iVar2 + iVar9 + iVar10;
            goto LAB_1808f7afe;
          case 5:
            iVar2 = iVar2 + iVar10 + iVar8;
            goto LAB_1808f7afe;
          case 6:
            iVar2 = iVar2 + iVar9 + iVar8;
            goto LAB_1808f7afe;
          case 7:
            iVar2 = iVar2 + iVar9 + iVar10 + iVar8;
            goto LAB_1808f7afe;
          case 8:
            goto switchD_1808f7a6c_caseD_8;
          case 9:
            iVar8 = iVar10;
            break;
          case 10:
            iVar8 = iVar9;
            break;
          case 0xb:
            iVar2 = iVar2 + iVar10;
            iVar8 = iVar9;
            break;
          case 0xd:
            iVar2 = iVar2 + iVar10;
            break;
          case 0xe:
            iVar2 = iVar2 + iVar9;
            break;
          case 0xf:
            iVar2 = iVar2 + iVar10 + iVar9;
          }
          iVar2 = iVar2 + iVar8;
switchD_1808f7a6c_caseD_8:
          iVar2 = -iVar2;
LAB_1808f7afe:
          iVar2 = iVar7 + iVar2;
          iVar7 = iVar2;
          if ((short)iVar2 != iVar2) {
            iVar7 = 0x7fff;
            if (iVar2 < -0x8000) {
              iVar7 = -0x8000;
            }
          }
          uVar14 = uVar14 + *(int *)(&DAT_180a61c80 + (ulonglong)uVar5 * 4);
          if ((int)uVar14 < 0) {
            uVar14 = 0;
          }
          else if (0x58 < (int)uVar14) {
            uVar14 = 0x58;
          }
          *param_2 = (short)iVar13;
          param_2[1] = (short)iVar7;
          param_2 = param_2 + 2;
          uVar6 = uVar6 >> 4;
          uVar15 = uVar15 >> 4;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      puVar1 = puVar1 + 2;
    }
    param_1 = (uint *)((longlong)param_1 + (ulonglong)param_4);
    if (param_3 == 0) {
      return 0;
    }
  } while( true );
}




/*
 * audio_codec_86
 * Purpose: Initialize audio codec linked list node.
 * Notes: Sets up a self-referencing linked list node at param_1.
 */
/* audio_codec_86 @ 0x1808f7c40 */

longlong audio_codec_86(longlong param_1)

{
  *(longlong *)(param_1 + 8) = param_1;
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_180841890(param_1 + 0x30);
  FUN_180841890(param_1 + 0x180);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x568) = 0;
  memset((void *)(param_1 + 0x2d4),0,0x200);
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined8 *)(param_1 + 0x4f0) = 0;
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x508) = 0;
  *(undefined8 *)(param_1 + 0x510) = 0;
  *(undefined8 *)(param_1 + 0x518) = 0;
  *(undefined8 *)(param_1 + 0x520) = 0;
  *(undefined8 *)(param_1 + 0x528) = 0;
  *(undefined8 *)(param_1 + 0x530) = 0;
  *(undefined8 *)(param_1 + 0x538) = 0;
  *(undefined8 *)(param_1 + 0x540) = 0;
  *(undefined8 *)(param_1 + 0x548) = 0;
  *(undefined8 *)(param_1 + 0x550) = 0;
  *(undefined8 *)(param_1 + 0x558) = 0;
  *(undefined8 *)(param_1 + 0x560) = 0;
  *(undefined1 *)(param_1 + 0x2d4) = 0xff;
  *(undefined1 *)(param_1 + 0x2e4) = 0xff;
  *(undefined1 *)(param_1 + 0x2f4) = 0xff;
  *(undefined1 *)(param_1 + 0x304) = 0xff;
  *(undefined1 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x324) = 0xff;
  *(undefined1 *)(param_1 + 0x334) = 0xff;
  *(undefined1 *)(param_1 + 0x344) = 0xff;
  *(undefined1 *)(param_1 + 0x354) = 0xff;
  *(undefined1 *)(param_1 + 0x364) = 0xff;
  *(undefined1 *)(param_1 + 0x374) = 0xff;
  *(undefined1 *)(param_1 + 900) = 0xff;
  *(undefined1 *)(param_1 + 0x394) = 0xff;
  *(undefined1 *)(param_1 + 0x3a4) = 0xff;
  *(undefined1 *)(param_1 + 0x3b4) = 0xff;
  *(undefined1 *)(param_1 + 0x3c4) = 0xff;
  *(undefined1 *)(param_1 + 0x3d4) = 0xff;
  *(undefined1 *)(param_1 + 0x3e4) = 0xff;
  *(undefined1 *)(param_1 + 0x3f4) = 0xff;
  *(undefined1 *)(param_1 + 0x404) = 0xff;
  *(undefined1 *)(param_1 + 0x414) = 0xff;
  *(undefined1 *)(param_1 + 0x424) = 0xff;
  *(undefined1 *)(param_1 + 0x434) = 0xff;
  *(undefined1 *)(param_1 + 0x444) = 0xff;
  *(undefined1 *)(param_1 + 0x454) = 0xff;
  *(undefined1 *)(param_1 + 0x464) = 0xff;
  *(undefined1 *)(param_1 + 0x474) = 0xff;
  *(undefined1 *)(param_1 + 0x484) = 0xff;
  *(undefined1 *)(param_1 + 0x494) = 0xff;
  *(undefined1 *)(param_1 + 0x4a4) = 0xff;
  *(undefined1 *)(param_1 + 0x4b4) = 0xff;
  *(undefined1 *)(param_1 + 0x4c4) = 0xff;
  return param_1;
}




/*
 * audio_codec_45
 * Purpose: Get audio codec parameter_180880e10 by index.
 * Notes: Returns parameter_180880e10 value for the given index.
 */
/* audio_codec_45 @ 0x1808f7de0 */

undefined4 audio_codec_45(longlong param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  FUN_180842320(uVar1);
  if ((param_2 != 0) &&
     (param_2 = *(int *)(param_1 + 0x10) + param_2, *(int *)(param_1 + 0x10) = param_2,
     param_2 == *(int *)(param_1 + 0xc))) {
    *(undefined8 *)(param_1 + 0xc) = 0;
  }
  uVar2 = audio_codec_47(param_1);
  FUN_1808423c0(uVar1);
  return uVar2;
}




/*
 * audio_codec_87
 * Purpose: Process audio codec data with output.
 * Notes: Processes codec data and writes results to param_2.
 */
/* audio_codec_87 @ 0x1808f7e40 */

int audio_codec_87(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  uVar1 = *(undefined8 *)(param_1 + 0x540);
  FUN_180842320(uVar1);
  if ((iVar2 != 0) &&
     (iVar2 = *(int *)(param_1 + 0x530) + iVar2, *(int *)(param_1 + 0x530) = iVar2,
     iVar2 == *(int *)(param_1 + 0x52c))) {
    *(undefined8 *)(param_1 + 0x52c) = 0;
  }
  iVar2 = audio_codec_47(param_1 + 0x520);
  if (iVar2 != 0) {
    FUN_1808423c0(uVar1);
    return iVar2;
  }
  FUN_1808423c0(uVar1);
  return 0;
}




/* fmod_profile_thread_proc @ 0x1808f7ec0 */

void fmod_profile_thread_proc(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  *(undefined8 *)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_1 + 0x18) = param_3;
  iVar1 = fmod_profile_client_init(param_1 + 0x4d8,0x20000,1);
  if ((((iVar1 == 0) && (iVar1 = fmod_profile_client_init(param_1 + 0x520,0x20000,4), iVar1 == 0)) &&
      (iVar1 = fmod_os_get_thread_id(param_1 + 0x28,0), iVar1 == 0)) &&
     ((iVar1 = audio_codec_49(param_1,0,0,0xffffffff), iVar1 == 0 &&
      (iVar1 = FUN_180841b20(param_1 + 0x30,"FMOD profiler thread (recv)",audio_codec_92,param_1,7,0,
                             0,0,0), iVar1 == 0)))) {
    FUN_180841b20(param_1 + 0x180,"FMOD profiler thread (send)",audio_codec_93,param_1,7,0,0,0,0);
  }
  return;
}




/* fmod_profile_client_init @ 0x1808f7fc0 */

undefined8 fmod_profile_client_init(longlong *param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp",
                        0x52,0,0,1);
  *param_1 = lVar1;
  if (lVar1 == 0) {
    uVar2 = 0x26;
  }
  else {
    *(int *)(param_1 + 1) = (int)param_2;
    *(undefined8 *)((longlong)param_1 + 0xc) = 0;
    *(undefined4 *)((longlong)param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined4 *)(param_1 + 8) = param_3;
    uVar2 = fmod_os_get_thread_id(param_1 + 4,0);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180842b70(param_1 + 5);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_180842b70(param_1 + 6);
        if ((int)uVar2 == 0) {
          param_1[7] = 0;
        }
      }
    }
  }
  return uVar2;
}




/*
 * audio_codec_88
 * Purpose: Get audio codec string hash.
 * Notes: Computes hash of param_2 string for codec lookup.
 */
/* audio_codec_88 @ 0x1808f8070 */

ulonglong audio_codec_88(longlong param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong in_RAX;
  
  if (*(char *)(param_1 + 0x2d0) == '\0') {
    in_RAX = 0;
    do {
      if ((*(char *)(param_1 + 0x2d4 + in_RAX * 0x10) == *param_2) &&
         ((cVar1 = *(char *)(param_1 + 0x2d5 + in_RAX * 0x10), cVar1 == param_2[1] || (cVar1 == -1))
         )) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      uVar2 = (int)in_RAX + 1;
      in_RAX = (ulonglong)uVar2;
    } while (uVar2 < 0x20);
  }
  return in_RAX & 0xffffffffffffff00;
}




/*
 * audio_codec_89
 * Purpose: Check audio codec string match.
 * Notes: Compares param_2 string against codec registered names.
 */
/* audio_codec_89 @ 0x1808f80c0 */

bool audio_codec_89(longlong param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  ulonglong uVar10;
  int local_res8;
  
  if (*(char *)(param_1 + 0x2d0) == '\0') {
    FUN_180842e40();
    uVar10 = 0;
    do {
      if ((*(char *)(param_1 + 0x2d4 + uVar10 * 0x10) == *param_2) &&
         ((cVar1 = *(char *)(param_1 + 0x2d5 + uVar10 * 0x10), cVar1 == param_2[1] || (cVar1 == -1))
         )) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      iVar2 = *(int *)(param_1 + 0x2dc + uVar10 * 0x10);
      iVar3 = *(int *)(param_1 + 0x2d8 + uVar10 * 0x10);
      if (iVar2 == 0) {
LAB_1808f8139:
        bVar8 = true;
      }
      else {
        if (iVar3 < local_res8 - iVar2) goto LAB_1808f8139;
        bVar8 = false;
      }
      if ((bVar7) && ((iVar3 == -1 || (bVar8)))) {
        uVar6 = *(undefined8 *)(param_1 + 0x4f8);
        iVar2 = *(int *)(param_1 + (uVar10 + 0x2e) * 0x10);
        FUN_180842320(uVar6);
        iVar3 = *(int *)(param_1 + 0x4e8);
        iVar4 = *(int *)(param_1 + 0x4e4);
        iVar5 = *(int *)(param_1 + 0x4e0);
        FUN_1808423c0(uVar6);
        return iVar2 <= (iVar3 - iVar4) + iVar5;
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < 0x20);
  }
  return false;
}




/*
 * audio_codec_46
 * Purpose: Get audio codec channel count.
 * Notes: Returns number of active channels.
 */
/* audio_codec_46 @ 0x1808f81c0 */

int audio_codec_46(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar2);
  bVar6 = true;
  if (*(char *)(param_1 + 0x2d0) == '\0') {
    uVar8 = 0;
    do {
      cVar1 = *(char *)(param_1 + 0x2d4 + (ulonglong)uVar8 * 0x10);
      bVar4 = bVar6;
      if ((cVar1 != -1) && (plVar3 = *(longlong **)(param_1 + 0x18), plVar3 != (longlong *)0x0)) {
        iVar7 = (**(code **)(*plVar3 + 0x40))
                          (plVar3,param_1,cVar1,
                           *(undefined1 *)(param_1 + 0x2d5 + (ulonglong)uVar8 * 0x10));
        if (iVar7 != 0) goto LAB_1808f82e2;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x20);
    *(undefined1 *)(param_1 + 0x2d0) = 1;
    iVar7 = FUN_1808dacf0(*(undefined8 *)(param_1 + 0x20));
    if (iVar7 != 0) goto LAB_1808f82e2;
    FUN_1808423c0(uVar2);
    bVar6 = false;
    bVar5 = false;
    *(undefined1 *)(param_1 + 0x4f0) = 1;
    iVar7 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x500));
    bVar4 = bVar6;
    if (iVar7 != 0) goto LAB_1808f82e2;
    iVar7 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x508));
    if (iVar7 != 0) goto LAB_1808f82e2;
    iVar7 = audio_codec_47(param_1 + 0x4d8);
    if (iVar7 != 0) goto LAB_1808f82e2;
    *(undefined1 *)(param_1 + 0x538) = 1;
    iVar7 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x548));
    bVar4 = bVar5;
    if (iVar7 != 0) goto LAB_1808f82e2;
    iVar7 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x550));
    if (iVar7 != 0) goto LAB_1808f82e2;
    iVar7 = audio_codec_47(param_1 + 0x520);
    if (iVar7 != 0) goto LAB_1808f82e2;
  }
  bVar4 = bVar6;
  iVar7 = 0;
LAB_1808f82e2:
  if (bVar4) {
    FUN_1808423c0(uVar2);
  }
  return iVar7;
}




/*
 * audio_codec_47
 * Purpose: Get audio codec sample rate.
 * Notes: Returns sample rate for the codec stream.
 */
/* audio_codec_47 @ 0x1808f8310 */

int audio_codec_47(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  FUN_180842320(uVar1);
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x30));
      if (iVar2 != 0) goto LAB_1808f835b;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar2 = 0;
LAB_1808f835b:
  FUN_1808423c0(uVar1);
  return iVar2;
}




/*
 * audio_codec_48
 * Purpose: Get audio codec frame size.
 * Notes: Returns frame size in samples.
 */
/* audio_codec_48 @ 0x1808f8380 */

int audio_codec_48(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  FUN_180842320(uVar1);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    do {
      iVar2 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x28));
      if (iVar2 != 0) goto LAB_1808f83cf;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar2 = 0;
LAB_1808f83cf:
  FUN_1808423c0(uVar1);
  return iVar2;
}




/*
 * audio_codec_90
 * Purpose: Process audio codec output data.
 * Notes: Handles output data processing with buffer management.
 */
/* audio_codec_90 @ 0x1808f83f0 */

undefined8 audio_codec_90(longlong param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  longlong lVar5;
  int iVar6;
  
  uVar3 = fmod_profile_client_process(param_1 + 0x520,0);
  if ((int)uVar3 != 0x2d) {
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (*(char *)(param_1 + 0x2d0) == (char)uVar3) {
      uVar1 = *(ulonglong *)(param_3 + 8);
      iVar6 = 0;
      if ((uVar1 & 3) != 0) {
        do {
          iVar6 = iVar6 + 1;
        } while (((int)uVar1 + iVar6 & 3U) != 0);
      }
      iVar2 = iVar6;
      for (piVar4 = (int *)((longlong)iVar6 + uVar1);
          (iVar2 = iVar2 + 4, iVar2 <= *(int *)(param_3 + 0x18) && (*piVar4 == -1));
          piVar4 = piVar4 + 1) {
        iVar6 = iVar6 + 4;
      }
      uVar3 = audio_codec_45(param_1 + 0x520,iVar6);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if (iVar6 < *(int *)(param_3 + 0x18)) {
        lVar5 = (longlong)iVar6 + *(longlong *)(param_3 + 8);
        iVar6 = *(int *)(param_3 + 0x18) - iVar6;
      }
      else {
        lVar5 = *(longlong *)(param_3 + 0x10);
        iVar6 = *(int *)(param_3 + 0x1c);
      }
      if (0 < iVar6) {
        *param_2 = lVar5;
        return 0;
      }
    }
  }
  *param_2 = 0;
  return 0;
}




/*
 * audio_codec_91
 * Purpose: Get audio codec system info.
 * Notes: Uses __security_check_cookie. Returns system info for codec.
 */
/* audio_codec_91 @ 0x1808f84d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong audio_codec_91(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_98 [32];
  int local_78 [2];
  undefined8 *local_70;
  longlong local_68;
  undefined8 *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_48 = 0;
  local_40 = 0;
  uVar4 = FUN_1808db0c0(*(undefined8 *)(param_1 + 0x20),&local_48,0xc,local_78);
  if ((int)uVar4 == 0) {
    do {
      if ((((local_78[0] != 0xc) || (0x63ffff4 < (int)local_48 - 0xcU)) || (10 < (byte)local_40)) ||
         (local_40._3_1_ != '\0')) {
        return 0x1c;
      }
      iVar7 = 0;
      plVar5 = (longlong *)0x0;
      if (*(longlong *)(param_1 + 0x18) == 0) {
LAB_1808f85d4:
        local_50 = 0;
        local_58 = (undefined8 *)0x0;
        puStack_60 = (undefined8 *)0x0;
        local_68 = 0;
        local_70 = (undefined8 *)0x0;
        uVar3 = audio_codec_94(param_1 + 0x520,(int)local_48 + 3U & 0xfffffffc,1,&local_68);
        puVar2 = local_58;
        uVar4 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_1808f8749;
        if (*(char *)(param_1 + 0x2d0) != '\0') {
          uVar4 = 0;
          goto LAB_1808f8749;
        }
        local_70 = puStack_60;
        iVar7 = (int)local_50;
        if (local_58 != (undefined8 *)0x0) {
          memset(puStack_60,0xff,(longlong)(int)local_50);
          local_70 = puVar2;
        }
      }
      else {
        plVar5 = (longlong *)FUN_1808acd60(*(longlong *)(param_1 + 0x18),&local_48);
        local_58 = (undefined8 *)0x0;
        local_50 = 0;
        local_70 = (undefined8 *)0x0;
        local_68 = 0;
        puStack_60 = (undefined8 *)0x0;
        if (plVar5 == (longlong *)0x0) {
          goto LAB_1808f85d4;
        }
        uVar3 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_48,&local_70);
        uVar4 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_1808f8749;
      }
      *local_70 = local_48;
      *(undefined4 *)(local_70 + 1) = local_40;
      iVar6 = (int)local_48 + -0xc;
      if (iVar6 != 0) {
        uVar3 = FUN_1808db0c0(*(undefined8 *)(param_1 + 0x20),(longlong)local_70 + 0xc,iVar6,
                              local_78);
        uVar4 = (ulonglong)uVar3;
        if (uVar3 != 0) goto LAB_1808f8749;
        if (local_78[0] != iVar6) {
          uVar4 = 0x1c;
          goto LAB_1808f8749;
        }
      }
      if (*(char *)(local_70 + 1) == '\0') {
        if (*(char *)((longlong)local_70 + 9) == '\0') {
          uVar3 = audio_codec_49(param_1,*(undefined1 *)((longlong)local_70 + 0xc),
                                *(undefined1 *)((longlong)local_70 + 0xd),
                                *(undefined4 *)((longlong)local_70 + 0xe));
          goto joined_r0x0001808f86c1;
        }
LAB_1808f86c9:
        uVar1 = *(undefined8 *)(param_1 + 0x540);
        iVar6 = local_50._4_4_;
        FUN_180842320(uVar1);
        if (iVar6 + iVar7 != 0) {
          *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + iVar6 + iVar7;
        }
        uVar3 = audio_codec_48(param_1 + 0x520);
        uVar4 = (ulonglong)uVar3;
        if (uVar3 != 0) {
          FUN_1808423c0(uVar1);
          goto LAB_1808f8749;
        }
        FUN_1808423c0(uVar1);
      }
      else {
        if (plVar5 == (longlong *)0x0) goto LAB_1808f86c9;
        uVar3 = (**(code **)(*plVar5 + 0x38))(plVar5,local_70,param_1);
joined_r0x0001808f86c1:
        uVar4 = (ulonglong)uVar3;
        if (uVar3 != 0) {
LAB_1808f8749:
          if (local_68 != 0) {
            FUN_1808423c0();
            return uVar4;
          }
          return uVar4;
        }
      }
      *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x56c) + (int)local_48;
      if (local_68 != 0) {
        FUN_1808423c0();
      }
      local_48 = 0;
      local_40 = 0;
      uVar4 = FUN_1808db0c0(*(undefined8 *)(param_1 + 0x20),&local_48,0xc,local_78);
    } while ((int)uVar4 == 0);
  }
  return uVar4;
}




/*
 * audio_codec_92
 * Purpose: Close audio codec profile session.
 * Notes: Calls audio_codec_33 to close profile session.
 */
/* audio_codec_92 @ 0x1808f8790 */

void audio_codec_92(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = audio_codec_91();
  if (iVar1 != 0) {
    audio_codec_46(param_1);
    return;
  }
  return;
}




/* fmod_profile_client_update @ 0x1808f87c0 */

undefined8 fmod_profile_client_update(longlong param_1)

{
  undefined8 uVar1;
  
  uVar1 = audio_codec_46();
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1808419f0(param_1 + 0x30);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1808419f0(param_1 + 0x180);
      if ((int)uVar1 == 0) {
        uVar1 = fmod_os_sleep(*(undefined8 *)(param_1 + 0x28),0);
        if ((int)uVar1 == 0) {
          uVar1 = fmod_profile_client_recv(param_1 + 0x4d8);
          if ((int)uVar1 == 0) {
            uVar1 = fmod_profile_client_recv(param_1 + 0x520);
            if ((int)uVar1 == 0) {
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp"
                            ,0x1c8,1);
              uVar1 = 0;
            }
          }
        }
      }
    }
  }
  return uVar1;
}




/* fmod_profile_client_recv @ 0x1808f8850 */

void fmod_profile_client_recv(undefined8 *param_1)

{
  int iVar1;
  
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp",0x172,1);
  iVar1 = fmod_os_sleep(param_1[4],0);
  if (iVar1 == 0) {
    iVar1 = FUN_180842bb0(param_1[5]);
    if (iVar1 == 0) {
      FUN_180842bb0(param_1[6]);
      return;
    }
  }
  return;
}




/*
 * audio_codec_49
 * Purpose: Configure audio codec output format.
 * Notes: Sets channel format, flags, and output parameters.
 */
/* audio_codec_49 @ 0x1808f88c0 */

int audio_codec_49(longlong param_1,char param_2,char param_3,undefined4 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  ulonglong uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar1);
  iVar3 = 0;
  iVar6 = 0;
  if (*(char *)(param_1 + 0x2d0) == '\0') {
    uVar7 = 0;
    do {
      iVar6 = iVar3;
      if ((*(char *)(param_1 + 0x2d4 + (ulonglong)uVar7 * 0x10) == param_2) &&
         (*(char *)(param_1 + 0x2d5 + (ulonglong)uVar7 * 0x10) == param_3)) goto LAB_1808f8999;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x20);
    uVar4 = 0;
    pcVar5 = (char *)(param_1 + 0x2d4);
    do {
      if (*pcVar5 == -1) {
        *(char *)(param_1 + 0x2d4 + uVar4 * 0x10) = param_2;
        *(char *)(param_1 + 0x2d5 + uVar4 * 0x10) = param_3;
        *(undefined4 *)(param_1 + 0x2d8 + uVar4 * 0x10) = param_4;
        *(undefined4 *)(param_1 + 0x2dc + uVar4 * 0x10) = 0;
        plVar2 = *(longlong **)(param_1 + 0x18);
        if (plVar2 != (longlong *)0x0) {
          iVar3 = (**(code **)(*plVar2 + 0x38))(plVar2,param_1,param_2,param_3);
          if (iVar3 != 0) {
            iVar6 = iVar3;
          }
        }
        goto LAB_1808f8999;
      }
      uVar7 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar7;
      pcVar5 = pcVar5 + 0x10;
    } while (uVar7 < 0x20);
    iVar6 = 0x1c;
  }
LAB_1808f8999:
  FUN_1808423c0(uVar1);
  return iVar6;
}




/* fmod_profile_client_send @ 0x1808f89c0 */

int fmod_profile_client_send(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int local_res8 [4];
  undefined1 local_res18 [16];
  longlong local_58;
  void *pvStack_50;
  void *local_48;
  undefined8 local_40;
  
  _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x10000,
                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp"
                               ,0x2ee,0,0,1);
  local_48 = (void *)0x0;
  lVar1 = param_1 + 0x4d8;
  local_40 = 0;
  local_58 = 0;
  pvStack_50 = (void *)0x0;
  iVar3 = fmod_profile_client_process(lVar1,1,&local_58);
  do {
    if (iVar3 != 0) {
LAB_1808f8b4f:
      if (local_58 != 0) {
        FUN_1808423c0();
      }
LAB_1808f8b5e:
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),_Dst,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp",0x2f2,1
                   );
      return iVar3;
    }
    if (*(char *)(param_1 + 0x2d0) != '\0') {
      iVar3 = 0;
      goto LAB_1808f8b4f;
    }
    iVar4 = 0x10000;
    if ((int)local_40 < 0x10000) {
      iVar4 = (int)local_40;
    }
    memcpy(_Dst,pvStack_50,(longlong)iVar4);
    if ((local_40._4_4_ != 0) && (iVar4 < 0x10000)) {
      iVar3 = 0x10000 - iVar4;
      if (local_40._4_4_ < 0x10000 - iVar4) {
        iVar3 = local_40._4_4_;
      }
      memcpy((void *)((longlong)iVar4 + (longlong)_Dst),local_48,(longlong)iVar3);
      iVar4 = iVar4 + iVar3;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x4f8);
    FUN_180842320(uVar2);
    if ((iVar4 != 0) &&
       (iVar3 = *(int *)(param_1 + 0x4e8) + iVar4, *(int *)(param_1 + 0x4e8) = iVar3,
       iVar3 == *(int *)(param_1 + 0x4e4))) {
      *(undefined8 *)(param_1 + 0x4e4) = 0;
    }
    audio_codec_47(lVar1);
    FUN_1808423c0(uVar2);
    *(int *)(param_1 + 0x568) = *(int *)(param_1 + 0x568) + iVar4;
    if (local_58 != 0) {
      FUN_1808423c0();
    }
    FUN_180842e60(local_res18);
    iVar3 = FUN_1808db290(*(undefined8 *)(param_1 + 0x20),_Dst,iVar4,local_res8);
    if (iVar3 != 0) goto LAB_1808f8b5e;
    if (local_res8[0] != iVar4) {
      iVar3 = 0x1c;
      goto LAB_1808f8b5e;
    }
    local_48 = (void *)0x0;
    local_40 = 0;
    local_58 = 0;
    pvStack_50 = (void *)0x0;
    iVar3 = fmod_profile_client_process(lVar1,1,&local_58);
  } while( true );
}




/*
 * audio_codec_93
 * Purpose: Send audio codec profile data.
 * Notes: Calls fmod_profile_client_send to send profile data.
 */
/* audio_codec_93 @ 0x1808f8ba0 */

void audio_codec_93(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = fmod_profile_client_send();
  if (iVar1 != 0) {
    audio_codec_46(param_1);
    return;
  }
  return;
}




/* fmod_profile_client_process @ 0x1808f8bd0 */

ulonglong fmod_profile_client_process(ulonglong *param_1,char param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if ((char)param_1[3] == '\0') {
    uVar5 = 0;
    do {
      uVar1 = FUN_180842320(param_1[4]);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      uVar7 = (int)param_1[1] - 1U & (uint)param_1[2];
      iVar4 = (int)param_1[1] - uVar7;
      iVar2 = *(int *)((longlong)param_1 + 0xc) - (int)param_1[2];
      iVar3 = 0;
      if (iVar2 != 0) {
        param_3[1] = (longlong)(int)uVar7 + *param_1;
        if (iVar4 < iVar2) {
          *(int *)(param_3 + 3) = iVar4;
          iVar3 = iVar2 - iVar4;
          uVar5 = *param_1;
        }
        else {
          *(int *)(param_3 + 3) = iVar2;
        }
        param_3[2] = uVar5;
        *(int *)((longlong)param_3 + 0x1c) = iVar3;
        *param_3 = param_1[4];
        return 0;
      }
      if (*(int *)((longlong)param_1 + 0x14) != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp",0xf3,
                      1);
        uVar7 = *(int *)((longlong)param_1 + 0x14) - 1;
        uVar7 = uVar7 | uVar7 >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar7 = uVar7 | uVar7 >> 8;
        iVar2 = (uVar7 >> 0x10 | uVar7) + 1;
        *(int *)(param_1 + 1) = iVar2;
        uVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar2,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_profile_client.cpp"
                              ,0xf7,0,0,1);
        *param_1 = uVar1;
        if (uVar1 == 0) {
          return 0x26;
        }
        uVar1 = param_1[4];
        *(undefined8 *)((longlong)param_1 + 0xc) = 0;
        *(undefined4 *)((longlong)param_1 + 0x14) = 0;
        FUN_180842320(uVar1);
        uVar6 = uVar5;
        if (0 < *(int *)((longlong)param_1 + 0x3c)) {
          do {
            uVar7 = FUN_180842bd0(param_1[6]);
            if (uVar7 != 0) {
              FUN_1808423c0(uVar1);
              return (ulonglong)uVar7;
            }
            uVar7 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar7;
          } while ((int)uVar7 < *(int *)((longlong)param_1 + 0x3c));
          *(undefined4 *)((longlong)param_1 + 0x3c) = 0;
        }
        FUN_1808423c0(uVar1);
      }
      if (param_2 != '\0') {
        *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      }
      uVar1 = FUN_1808423c0(param_1[4]);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (param_2 == '\0') {
        return 0x2d;
      }
      uVar1 = FUN_180842c00(param_1[5]);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    } while ((char)param_1[3] == '\0');
  }
  return 0;
}




/*
 * audio_codec_94
 * Purpose: Read audio codec profile data
 * Notes: Reads profile data with character and longlong parameters
 */
/* audio_codec_94 @ 0x1808f8db0 */

ulonglong audio_codec_94(longlong *param_1,int param_2,char param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((char)param_1[3] == '\0') {
    do {
      uVar4 = FUN_180842320(param_1[4]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (*(int *)((longlong)param_1 + 0x14) == 0) {
        iVar6 = (int)param_1[1];
        if (iVar6 < param_2) {
          lVar2 = param_1[4];
          *(int *)((longlong)param_1 + 0x14) = param_2;
          FUN_180842320(lVar2);
          iVar6 = 0;
          if (0 < (int)param_1[7]) {
            do {
              uVar3 = FUN_180842bd0(param_1[5]);
              if (uVar3 != 0) {
                FUN_1808423c0(lVar2);
                return (ulonglong)uVar3;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)param_1[7]);
          }
          *(undefined4 *)(param_1 + 7) = 0;
          FUN_1808423c0(lVar2);
        }
        else {
          lVar2 = param_1[2];
          uVar3 = iVar6 - 1U & *(uint *)((longlong)param_1 + 0xc);
          iVar1 = *(int *)((longlong)param_1 + 0xc);
          iVar5 = iVar6 - uVar3;
          param_4[1] = (longlong)(int)uVar3 + *param_1;
          param_4[2] = 0;
          *(int *)(param_4 + 3) = param_2;
          *(undefined4 *)((longlong)param_4 + 0x1c) = 0;
          iVar7 = param_2;
          if (iVar5 < param_2) {
            *(int *)(param_4 + 3) = iVar5;
            param_4[2] = *param_1;
            if (param_3 == '\0') {
              *(int *)((longlong)param_4 + 0x1c) = param_2 - iVar5;
            }
            else {
              *(int *)((longlong)param_4 + 0x1c) = param_2;
              iVar7 = iVar5 + param_2;
            }
          }
          if (iVar7 <= ((int)lVar2 - iVar1) + iVar6) {
            *param_4 = param_1[4];
            return 0;
          }
        }
      }
      *(int *)((longlong)param_1 + 0x3c) = *(int *)((longlong)param_1 + 0x3c) + 1;
      uVar4 = FUN_1808423c0(param_1[4]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_180842c00(param_1[6]);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    } while ((char)param_1[3] == '\0');
  }
  return 0;
}




/*
 * audio_codec_95
 * Purpose: Get audio codec profile metric
 * Notes: Returns metric value for given profile
 */
/* audio_codec_95 @ 0x1808f8f00 */

ulonglong audio_codec_95(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  size_t _Size;
  ulonglong uVar6;
  uint local_res10 [2];
  longlong local_38;
  void *pvStack_30;
  void *local_28;
  undefined8 local_20;
  
  uVar3 = *param_2;
  if (0x6400000 < uVar3) {
    return 0x1c;
  }
  uVar5 = 0;
  local_28 = (void *)0x0;
  local_20 = 0;
  local_38 = 0;
  pvStack_30 = (void *)0x0;
  uVar2 = audio_codec_94(param_1 + 0x4d8,uVar3,0,&local_38);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 == 0) && (uVar6 = uVar5, *(char *)(param_1 + 0x2d0) == '\0')) {
    uVar2 = FUN_180842e40(local_res10);
    uVar6 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      param_2[1] = local_res10[0];
      do {
        if ((*(char *)(param_1 + 0x2d4 + uVar5 * 0x10) == (char)param_2[2]) &&
           (*(char *)(param_1 + 0x2d5 + uVar5 * 0x10) == *(char *)((longlong)param_2 + 9))) {
          lVar4 = uVar5 + 0x2e;
          *(uint *)(param_1 + 0x2dc + uVar5 * 0x10) = local_res10[0];
          uVar2 = uVar3;
          if ((int)uVar3 < *(int *)(param_1 + lVar4 * 0x10)) {
            uVar2 = *(uint *)(param_1 + lVar4 * 0x10);
          }
          *(uint *)(param_1 + lVar4 * 0x10) = uVar2;
          break;
        }
        uVar2 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar2;
      } while (uVar2 < 0x20);
      _Size = (size_t)(int)local_20;
      memcpy(pvStack_30,param_2,_Size);
      if (local_20._4_4_ != 0) {
        memcpy(local_28,(void *)(_Size + (longlong)param_2),(longlong)local_20._4_4_);
      }
      uVar1 = *(undefined8 *)(param_1 + 0x4f8);
      FUN_180842320(uVar1);
      if (uVar3 != 0) {
        *(int *)(param_1 + 0x4e4) = *(int *)(param_1 + 0x4e4) + uVar3;
      }
      uVar3 = audio_codec_48(param_1 + 0x4d8);
      if (uVar3 == 0) {
        FUN_1808423c0(uVar1);
        if (local_38 != 0) {
          FUN_1808423c0();
        }
        return 0;
      }
      FUN_1808423c0(uVar1);
      uVar6 = (ulonglong)uVar3;
    }
  }
  if (local_38 != 0) {
    FUN_1808423c0();
  }
  return uVar6;
}




/*
 * audio_codec_96
 * Purpose: Set audio codec profile parameter_180880e10
 * Notes: Sets parameter_180880e10 with short values
 */
/* audio_codec_96 @ 0x1808f9090 */

ulonglong audio_codec_96(undefined8 *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  short sVar20;
  short sVar21;
  float *pfVar22;
  float *pfVar23;
  uint uVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulonglong local_90;
  
  pfVar16 = (float *)*param_1;
  sVar1 = *(short *)((longlong)param_1 + 0x32);
  sVar2 = *(short *)((longlong)param_1 + 0x36);
  pfVar27 = (float *)param_1[1];
  pfVar26 = (float *)param_1[3];
  pfVar25 = (float *)param_1[4];
  pfVar22 = (float *)param_1[8];
  pfVar23 = (float *)param_1[9];
  sVar3 = *(short *)((longlong)param_1 + 0x56);
  uVar24 = (uint)sVar3;
  sVar20 = *(short *)(param_1 + 6);
  pfVar17 = (float *)param_1[2];
  sVar21 = *(short *)((longlong)param_1 + 0x34);
  sVar4 = *(short *)(param_1 + 7);
  sVar5 = *(short *)(param_1 + 10);
  sVar6 = *(short *)((longlong)param_1 + 0x52);
  uVar14 = audio_codec_97(*(undefined2 *)((longlong)param_1 + 0x54));
  uVar18 = uVar14 & 0xffffffff;
  if ((int)uVar14 < 1) {
    if (param_2 == 0) {
      audio_codec_98(pfVar16,sVar20,pfVar22,sVar5,DAT_180e59ab0,&DAT_180e59a50,sVar3);
      audio_codec_100(pfVar22,sVar5,pfVar22,sVar5,DAT_180e59aa8,&DAT_180e59a30,sVar3);
      pfVar16 = pfVar22;
      sVar20 = sVar5;
    }
    audio_codec_99(pfVar16,sVar20,pfVar22,sVar5,DAT_180e59aa0,&DAT_180e59a08,sVar3);
    audio_codec_99(pfVar22,sVar5,pfVar22,sVar5,DAT_180e59a98,&DAT_180e599f0,sVar3);
    audio_codec_99(pfVar22,sVar5,pfVar22,sVar5,DAT_180e59a90,&DAT_180e599d8,sVar3);
    audio_codec_99(pfVar22,sVar5,pfVar22,sVar5,DAT_180e59a88,&DAT_180e599c0,sVar3);
    if (param_2 == 0) {
      audio_codec_98(pfVar17,sVar21,pfVar23,sVar6,DAT_180e59ab0,&DAT_180e59a40,sVar3);
      audio_codec_100(pfVar23,sVar6,pfVar23,sVar6,DAT_180e59aa8,&DAT_180e59a10,sVar3);
      pfVar17 = pfVar23;
      sVar21 = sVar6;
    }
    audio_codec_99(pfVar17,sVar21,pfVar23,sVar6,DAT_180e59aa0,&DAT_180e599f8,sVar3);
    audio_codec_99(pfVar23,sVar6,pfVar23,sVar6,DAT_180e59a98,&DAT_180e599e0,sVar3);
    audio_codec_99(pfVar23,sVar6,pfVar23,sVar6,DAT_180e59a90,&DAT_180e599c8,sVar3);
    audio_codec_99(pfVar23,sVar6,pfVar23,sVar6,DAT_180e59a88,&DAT_180e599b0,sVar3);
    if (param_2 == 0) {
      audio_codec_98(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59ab0,&DAT_180e59a48,sVar3);
      audio_codec_100(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59aa8,&DAT_180e59a20,sVar3);
    }
    audio_codec_99(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59aa0,&DAT_180e59a00,sVar3);
    audio_codec_99(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59a98,&DAT_180e599e8,sVar3);
    audio_codec_99(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59a90,&DAT_180e599d0,sVar3);
    audio_codec_99(pfVar27,sVar1,pfVar27,sVar1,DAT_180e59a88,&DAT_180e599b8,sVar3);
    if (param_2 == 0) {
      audio_codec_98(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a80,&DAT_180e599a8,sVar3);
      audio_codec_98(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a80,&DAT_180e59998,sVar3);
      audio_codec_100(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a78,&DAT_180e59980,sVar3);
      audio_codec_100(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a78,&DAT_180e59960,sVar3);
    }
    audio_codec_99(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a70,&DAT_180e59948,sVar3);
    audio_codec_99(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a68,&DAT_180e59938,sVar3);
    audio_codec_99(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a60,&DAT_180e59928,sVar3);
    audio_codec_99(pfVar26,sVar2,pfVar26,sVar2,DAT_180e59a58,&DAT_180e59918,sVar3);
    if (param_2 == 0) {
      audio_codec_98(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a80,&DAT_180e599a0,sVar3);
      audio_codec_98(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a80,&DAT_180e59990,sVar3);
      audio_codec_100(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a78,&DAT_180e59970,sVar3);
      audio_codec_100(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a78,&DAT_180e59950,sVar3);
    }
    audio_codec_99(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a70,&DAT_180e59940,sVar3);
    audio_codec_99(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a68,&DAT_180e59930,sVar3);
    audio_codec_99(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a60,&DAT_180e59920,sVar3);
    audio_codec_99(pfVar25,sVar4,pfVar25,sVar4,DAT_180e59a58,&DAT_180e59910,sVar3);
    fVar11 = DAT_180b27698;
    fVar10 = DAT_180b26cf8;
    fVar9 = DAT_180a6201c;
    fVar8 = DAT_180a62018;
    fVar7 = DAT_180a62014;
    uVar12 = 0;
    if (uVar24 < 4) {
      if (sVar3 == 0) {
        return uVar18;
      }
    }
    else {
      uVar12 = (uVar24 - 4 >> 2) + 1;
      local_90 = (ulonglong)uVar12;
      uVar12 = uVar12 * 4;
      do {
        fVar30 = ((*pfVar27 * fVar10 + *pfVar22) - *pfVar26 * fVar8) - *pfVar25 * fVar7;
        fVar29 = *pfVar26 * fVar7 + *pfVar25 * fVar8 + *pfVar27 * fVar10 + *pfVar23;
        if (fVar30 < fVar9) {
          if (fVar11 < fVar30) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0xfffffffc;
            fVar30 = fVar11;
          }
        }
        else {
          uVar13 = 0xfffffffd;
          fVar30 = fVar9;
        }
        if ((uint)uVar18 != 0) {
          uVar13 = (uint)uVar18;
        }
        if (fVar29 < fVar9) {
          if (fVar11 < fVar29) {
            uVar15 = 0;
          }
          else {
            uVar15 = 0xfffffffc;
            fVar29 = fVar11;
          }
        }
        else {
          uVar15 = 0xfffffffd;
          fVar29 = fVar9;
        }
        *pfVar22 = fVar30;
        *pfVar23 = fVar29;
        if (uVar13 != 0) {
          uVar15 = uVar13;
        }
        pfVar27 = pfVar27 + sVar1;
        pfVar26 = pfVar26 + sVar2;
        pfVar22 = pfVar22 + sVar5;
        pfVar25 = pfVar25 + sVar4;
        pfVar23 = pfVar23 + sVar6;
        fVar30 = ((*pfVar27 * fVar10 + *pfVar22) - *pfVar26 * fVar8) - *pfVar25 * fVar7;
        fVar29 = *pfVar26 * fVar7 + *pfVar25 * fVar8 + *pfVar27 * fVar10 + *pfVar23;
        if (fVar30 < fVar9) {
          if (fVar11 < fVar30) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0xfffffffc;
            fVar30 = fVar11;
          }
        }
        else {
          uVar13 = 0xfffffffd;
          fVar30 = fVar9;
        }
        if (uVar15 != 0) {
          uVar13 = uVar15;
        }
        if (fVar29 < fVar9) {
          if (fVar11 < fVar29) {
            uVar15 = 0;
          }
          else {
            uVar15 = 0xfffffffc;
            fVar29 = fVar11;
          }
        }
        else {
          uVar15 = 0xfffffffd;
          fVar29 = fVar9;
        }
        *pfVar22 = fVar30;
        *pfVar23 = fVar29;
        if (uVar13 != 0) {
          uVar15 = uVar13;
        }
        pfVar27 = pfVar27 + sVar1;
        pfVar26 = pfVar26 + sVar2;
        pfVar22 = pfVar22 + sVar5;
        pfVar25 = pfVar25 + sVar4;
        pfVar23 = pfVar23 + sVar6;
        fVar30 = ((*pfVar27 * fVar10 + *pfVar22) - *pfVar26 * fVar8) - *pfVar25 * fVar7;
        fVar29 = *pfVar26 * fVar7 + *pfVar25 * fVar8 + *pfVar27 * fVar10 + *pfVar23;
        if (fVar30 < fVar9) {
          if (fVar11 < fVar30) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0xfffffffc;
            fVar30 = fVar11;
          }
        }
        else {
          uVar13 = 0xfffffffd;
          fVar30 = fVar9;
        }
        if (uVar15 != 0) {
          uVar13 = uVar15;
        }
        if (fVar29 < fVar9) {
          if (fVar11 < fVar29) {
            uVar18 = 0;
          }
          else {
            uVar18 = 0xfffffffc;
            fVar29 = fVar11;
          }
        }
        else {
          uVar18 = 0xfffffffd;
          fVar29 = fVar9;
        }
        *pfVar22 = fVar30;
        *pfVar23 = fVar29;
        if (uVar13 != 0) {
          uVar18 = (ulonglong)uVar13;
        }
        pfVar22 = pfVar22 + sVar5;
        pfVar23 = pfVar23 + sVar6;
        fVar29 = pfVar26[sVar2];
        fVar30 = pfVar25[sVar4];
        fVar28 = pfVar27[sVar1] * fVar10;
        fVar31 = ((fVar28 + *pfVar22) - fVar29 * fVar8) - fVar30 * fVar7;
        fVar29 = fVar29 * fVar7 + fVar30 * fVar8 + fVar28 + *pfVar23;
        if (fVar31 < fVar9) {
          if (fVar11 < fVar31) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0xfffffffc;
            fVar31 = fVar11;
          }
        }
        else {
          uVar13 = 0xfffffffd;
          fVar31 = fVar9;
        }
        uVar14 = (ulonglong)uVar13;
        if ((int)uVar18 != 0) {
          uVar14 = uVar18;
        }
        if (fVar29 < fVar9) {
          if (fVar11 < fVar29) {
            uVar18 = 0;
          }
          else {
            uVar18 = 0xfffffffc;
            fVar29 = fVar11;
          }
        }
        else {
          uVar18 = 0xfffffffd;
          fVar29 = fVar9;
        }
        *pfVar22 = fVar31;
        *pfVar23 = fVar29;
        if ((int)uVar14 != 0) {
          uVar18 = uVar14;
        }
        pfVar22 = pfVar22 + sVar5;
        pfVar23 = pfVar23 + sVar6;
        pfVar27 = pfVar27 + sVar1 + sVar1;
        pfVar26 = pfVar26 + sVar2 + sVar2;
        pfVar25 = pfVar25 + sVar4 + sVar4;
        local_90 = local_90 - 1;
      } while (local_90 != 0);
      if (uVar24 <= uVar12) {
        return uVar18;
      }
    }
    uVar19 = (ulonglong)(uVar24 - uVar12);
    uVar14 = uVar18;
    do {
      fVar30 = ((*pfVar27 * fVar10 + *pfVar22) - *pfVar26 * fVar8) - *pfVar25 * fVar7;
      fVar29 = *pfVar26 * fVar7 + *pfVar25 * fVar8 + *pfVar27 * fVar10 + *pfVar23;
      if (fVar30 < fVar9) {
        if (fVar11 < fVar30) {
          uVar24 = 0;
        }
        else {
          uVar24 = 0xfffffffc;
          fVar30 = fVar11;
        }
      }
      else {
        uVar24 = 0xfffffffd;
        fVar30 = fVar9;
      }
      if ((uint)uVar14 != 0) {
        uVar24 = (uint)uVar14;
      }
      if (fVar29 < fVar9) {
        if (fVar11 < fVar29) {
          uVar14 = 0;
        }
        else {
          uVar14 = 0xfffffffc;
          fVar29 = fVar11;
        }
      }
      else {
        uVar14 = 0xfffffffd;
        fVar29 = fVar9;
      }
      *pfVar22 = fVar30;
      *pfVar23 = fVar29;
      if (uVar24 != 0) {
        uVar14 = (ulonglong)uVar24;
      }
      pfVar22 = pfVar22 + sVar5;
      pfVar23 = pfVar23 + sVar6;
      pfVar27 = pfVar27 + sVar1;
      pfVar26 = pfVar26 + sVar2;
      pfVar25 = pfVar25 + sVar4;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  return uVar14;
}




/*
 * audio_codec_97
 * Purpose: Get audio codec format string
 * Notes: WARNING: Globals starting with '_' overlap smaller symbols.
 *        Returns format string based on param_1 index
 */
/* audio_codec_97 @ 0x1808f9d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 audio_codec_97(short param_1)

{
  if (DAT_180d59ed0 == 0) {
    _DAT_180e59a50 = 0;
    DAT_180e59aa8 = &DAT_180a61fe8;
    DAT_180e59a78 = &DAT_180a62000;
    _DAT_180e59a48 = 0;
    _DAT_180e59a40 = 0;
    _DAT_180e59a38 = 0;
    _DAT_180e59a30 = 0;
    _DAT_180e59a28 = 0;
    _DAT_180e59a20 = 0;
    _DAT_180e59a18 = 0;
    _DAT_180e59a10 = 0;
    _DAT_180e59a08 = 0;
    _DAT_180e59a00 = 0;
    _DAT_180e599f8 = 0;
    _DAT_180e599f0 = 0;
    _DAT_180e599e8 = 0;
    _DAT_180e599e0 = 0;
    _DAT_180e599d8 = 0;
    _DAT_180e599d0 = 0;
    _DAT_180e599c8 = 0;
    _DAT_180e599c0 = 0;
    _DAT_180e599b8 = 0;
    _DAT_180e599b0 = 0;
    _DAT_180e599a8 = 0;
    _DAT_180e599a0 = 0;
    _DAT_180e59998 = 0;
    _DAT_180e59990 = 0;
    _DAT_180e59988 = 0;
    _DAT_180e59980 = 0;
    _DAT_180e59978 = 0;
    _DAT_180e59970 = 0;
    _DAT_180e59968 = 0;
    _DAT_180e59960 = 0;
    _DAT_180e59958 = 0;
    _DAT_180e59950 = 0;
    _DAT_180e59948 = 0;
    _DAT_180e59940 = 0;
    _DAT_180e59938 = 0;
    _DAT_180e59930 = 0;
    _DAT_180e59928 = 0;
    _DAT_180e59920 = 0;
    _DAT_180e59918 = 0;
    _DAT_180e59910 = 0;
    DAT_180d59ed0 = 1;
  }
  if (param_1 == 0) {
    DAT_180e59a58 = &DAT_180a61fd8;
    DAT_180e59a60 = &DAT_180a61fc8;
    DAT_180e59a68 = &DAT_180a61fb8;
    DAT_180e59a70 = &DAT_180a61fa8;
    DAT_180e59a80 = &DAT_180a61f98;
    DAT_180e59a88 = &DAT_180a61f88;
    DAT_180e59a90 = &DAT_180a61f78;
    DAT_180e59a98 = &DAT_180a61f68;
    DAT_180e59aa0 = &DAT_180a61f58;
    DAT_180e59ab0 = &DAT_180a61f48;
  }
  else if (param_1 == 1) {
    DAT_180e59a58 = &DAT_180a61f38;
    DAT_180e59a60 = &DAT_180a61f28;
    DAT_180e59a68 = &DAT_180a61f18;
    DAT_180e59a70 = &DAT_180a61f08;
    DAT_180e59a80 = &DAT_180a61ef8;
    DAT_180e59a88 = &DAT_180a61ee8;
    DAT_180e59a90 = &DAT_180a61ed8;
    DAT_180e59a98 = &DAT_180a61ec8;
    DAT_180e59aa0 = &DAT_180a61eb8;
    DAT_180e59ab0 = &DAT_180a61ea8;
  }
  else {
    if (param_1 != 2) {
      return 2;
    }
    DAT_180e59a58 = &DAT_180a61e98;
    DAT_180e59a60 = &DAT_180a61e88;
    DAT_180e59a68 = &DAT_180a61e78;
    DAT_180e59a70 = &DAT_180a61e68;
    DAT_180e59a80 = &DAT_180a61e58;
    DAT_180e59a88 = &DAT_180a61e48;
    DAT_180e59a90 = &DAT_180a61e38;
    DAT_180e59a98 = &DAT_180a61e28;
    DAT_180e59aa0 = &DAT_180a61e18;
    DAT_180e59ab0 = &DAT_180a61e08;
  }
  return 0;
}




/*
 * audio_codec_98
 * Purpose: Mix audio samples (7-channel, scalar gains)
 * Notes: Multi-line signature. Mixes 7 float channels with scalar gains
 */
/* audio_codec_98 @ 0x1808fa0e0 */

undefined8
audio_codec_98(float *param_1,short param_2,float *param_3,short param_4,float *param_5,
             float *param_6,short param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = *param_6;
  fVar8 = param_6[1];
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  if (((int)param_7 & 1U) != 0) {
    _wassert(u_0____dspsBlockSize___2_180cf5bf8,u_C__Source_thirdparty_dolby_pl2_e_180cf5b70,0x695);
  }
  if (param_7 != 0) {
    uVar5 = (ulonglong)(((int)param_7 - 1U >> 1) + 1);
    do {
      fVar4 = *param_1;
      fVar6 = fVar3 * fVar8;
      fVar8 = param_1[param_2];
      param_1 = param_1 + param_2 + param_2;
      fVar6 = (fVar4 * fVar2 - fVar1 * fVar7) + fVar6;
      *param_3 = fVar6;
      fVar7 = (fVar8 * fVar2 - fVar6 * fVar1) + fVar4 * fVar3;
      param_3[param_4] = fVar7;
      param_3 = param_3 + param_4 + param_4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  *param_6 = fVar7;
  param_6[1] = fVar8;
  return 0;
}




/*
 * audio_codec_99
 * Purpose: Mix audio samples (7-channel, variant 2)
 * Notes: Multi-line signature. Mixes 7 float channels
 */
/* audio_codec_99 @ 0x1808fa240 */

undefined8
audio_codec_99(float *param_1,short param_2,float *param_3,short param_4,float *param_5,
             float *param_6,short param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_6;
  fVar7 = param_6[1];
  fVar1 = *param_5;
  fVar2 = param_5[1];
  if (((int)param_7 & 1U) != 0) {
    _wassert(u_0____dspsBlockSize___2_180cf5cb8,u_C__Source_thirdparty_dolby_pl2_e_180cf5c30,0x6f6);
  }
  if (param_7 != 0) {
    uVar4 = (ulonglong)(((int)param_7 - 1U >> 1) + 1);
    fVar5 = fVar7;
    do {
      fVar3 = *param_1;
      fVar7 = param_1[param_2];
      param_1 = param_1 + param_2 + param_2;
      fVar5 = (fVar3 * fVar2 - fVar1 * fVar6) + fVar5;
      *param_3 = fVar5;
      fVar6 = (fVar7 * fVar2 - fVar5 * fVar1) + fVar3;
      param_3[param_4] = fVar6;
      param_3 = param_3 + param_4 + param_4;
      uVar4 = uVar4 - 1;
      fVar5 = fVar7;
    } while (uVar4 != 0);
  }
  *param_6 = fVar6;
  param_6[1] = fVar7;
  return 0;
}




/*
 * audio_codec_100
 * Purpose: Mix audio samples (7-channel, variant 3)
 * Notes: Multi-line signature. Mixes 7 float channels
 */
/* audio_codec_100 @ 0x1808fa380 */

undefined8
audio_codec_100(float *param_1,short param_2,float *param_3,short param_4,float *param_5,
             float *param_6,short param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_6[1];
  fVar8 = *param_6;
  fVar10 = param_6[2];
  fVar12 = param_6[3];
  fVar1 = param_5[1];
  fVar2 = *param_5;
  fVar3 = param_5[2];
  fVar4 = param_5[3];
  fVar5 = param_5[4];
  if (((int)param_7 & 1U) != 0) {
    _wassert(u_0____dspsBlockSize___2_180cf5d78,u_C__Source_thirdparty_dolby_pl2_e_180cf5cf0,0x759);
  }
  if (param_7 != 0) {
    uVar6 = (ulonglong)(((int)param_7 - 1U >> 1) + 1);
    fVar9 = fVar10;
    fVar11 = fVar12;
    do {
      fVar12 = *param_1;
      fVar10 = param_1[param_2];
      param_1 = param_1 + param_2 + param_2;
      fVar7 = (fVar12 * fVar3 - (fVar2 * fVar8 + fVar1 * fVar7)) + fVar4 * fVar9 + fVar5 * fVar11;
      *param_3 = fVar7;
      fVar8 = (fVar10 * fVar3 - (fVar7 * fVar2 + fVar1 * fVar8)) + fVar12 * fVar4 + fVar5 * fVar9;
      param_3[param_4] = fVar8;
      param_3 = param_3 + param_4 + param_4;
      uVar6 = uVar6 - 1;
      fVar9 = fVar10;
      fVar11 = fVar12;
    } while (uVar6 != 0);
  }
  param_6[1] = fVar7;
  *param_6 = fVar8;
  param_6[3] = fVar12;
  param_6[2] = fVar10;
  return 0;
}




/*
 * audio_codec_101
 * Purpose: Mix audio samples (7-channel, with offsets)
 * Notes: Mixes 7 float channels with longlong offsets
 */
/* audio_codec_101 @ 0x1808fa570 */

void audio_codec_101(float *param_1,ulonglong param_2,longlong param_3,int param_4,ulonglong *param_5,
                   longlong *param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint3 uVar13;
  uint3 uVar14;
  uint3 uVar15;
  uint3 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  code *UNRECOVERED_JUMPTABLE;
  
  fVar4 = DAT_180b2690c;
  fVar3 = DAT_180b2682c;
  fVar2 = DAT_180b267dc;
  fVar1 = DAT_180b267a8;
  uVar19 = (uint)param_2;
  uVar17 = param_2 & 0xffffffff;
  iVar20 = (int)uVar19 >> 2;
  if (param_4 == 1) {
    if (param_7 == 1) {
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        uVar17 = *param_5 + *param_6;
        cVar5 = *(char *)((ulonglong)*(uint *)((longlong)param_5 + 4) + param_3);
        *param_5 = uVar17;
        cVar6 = *(char *)((uVar17 >> 0x20) + param_3);
        uVar17 = *param_6 + uVar17;
        *param_5 = uVar17;
        uVar18 = *param_6 + uVar17;
        cVar7 = *(char *)((uVar17 >> 0x20) + param_3);
        *param_5 = uVar18;
        cVar8 = *(char *)((uVar18 >> 0x20) + param_3);
        *param_5 = *param_6 + uVar18;
        param_1[3] = (float)(int)cVar8 * fVar4;
        *param_1 = (float)(int)cVar5 * fVar4;
        param_1[1] = (float)(int)cVar6 * fVar4;
        param_1[2] = (float)(int)cVar7 * fVar4;
        param_1 = param_1 + 4;
      }
      uVar19 = uVar19 & 3;
      if ((param_2 & 3) != 0) {
        do {
          *param_1 = (float)(int)*(char *)((ulonglong)*(uint *)((longlong)param_5 + 4) + param_3) *
                     fVar4;
          *param_5 = *param_5 + *param_6;
          uVar19 = uVar19 - 1;
          param_1 = param_1 + 1;
        } while (uVar19 != 0);
        return;
      }
    }
    else {
      while (uVar19 != 0) {
        iVar20 = 0;
        if (3 < param_7) {
          do {
            *param_1 = (float)(int)*(char *)((ulonglong)
                                             (uint)(param_7 * *(int *)((longlong)param_5 + 4) +
                                                   iVar20) + param_3) * fVar4;
            param_1[1] = (float)(int)*(char *)((ulonglong)
                                               (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 1
                                                     + iVar20) + param_3) * fVar4;
            param_1[2] = (float)(int)*(char *)((ulonglong)
                                               (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 2
                                                     + iVar20) + param_3) * fVar4;
            uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 3 + iVar20;
            iVar20 = iVar20 + 4;
            param_1[3] = (float)(int)*(char *)((ulonglong)uVar19 + param_3) * fVar4;
            param_1 = param_1 + 4;
          } while (iVar20 < param_7 + -3);
        }
        for (; iVar20 < param_7; iVar20 = iVar20 + 1) {
          *param_1 = (float)(int)*(char *)((ulonglong)
                                           (uint)(param_7 * *(int *)((longlong)param_5 + 4) + iVar20
                                                 ) + param_3) * fVar4;
          param_1 = param_1 + 1;
        }
        *param_5 = *param_5 + *param_6;
        uVar19 = (int)uVar17 - 1;
        uVar17 = (ulonglong)uVar19;
      }
    }
  }
  else {
    if (param_4 == 2) {
      if (param_7 == 1) {
        UNRECOVERED_JUMPTABLE = (code *)*DAT_180d59ed8;
      }
      else {
        if (param_7 != 2) {
          if (uVar19 == 0) {
            return;
          }
          do {
            iVar20 = 0;
            if (3 < param_7) {
              do {
                *param_1 = (float)(int)*(short *)(param_3 +
                                                 (ulonglong)
                                                 (uint)(param_7 * *(int *)((longlong)param_5 + 4) +
                                                       iVar20) * 2) * fVar3;
                param_1[1] = (float)(int)*(short *)(param_3 +
                                                   (ulonglong)
                                                   (uint)(param_7 * *(int *)((longlong)param_5 + 4)
                                                          + 1 + iVar20) * 2) * fVar3;
                param_1[2] = (float)(int)*(short *)(param_3 +
                                                   (ulonglong)
                                                   (uint)(param_7 * *(int *)((longlong)param_5 + 4)
                                                          + 2 + iVar20) * 2) * fVar3;
                uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 3 + iVar20;
                iVar20 = iVar20 + 4;
                param_1[3] = (float)(int)*(short *)(param_3 + (ulonglong)uVar19 * 2) * fVar3;
                param_1 = param_1 + 4;
              } while (iVar20 < param_7 + -3);
            }
            for (; iVar20 < param_7; iVar20 = iVar20 + 1) {
              *param_1 = (float)(int)*(short *)(param_3 +
                                               (ulonglong)
                                               (uint)(param_7 * *(int *)((longlong)param_5 + 4) +
                                                     iVar20) * 2) * fVar3;
              param_1 = param_1 + 1;
            }
            *param_5 = *param_5 + *param_6;
            uVar19 = (int)uVar17 - 1;
            uVar17 = (ulonglong)uVar19;
          } while (uVar19 != 0);
          return;
        }
        UNRECOVERED_JUMPTABLE = (code *)DAT_180d59ed8[1];
      }
                    /* WARNING: Could not recover jumptable at 0x0001808facee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_5);
      return;
    }
    if (param_4 == 3) {
      if (param_7 == 1) {
        for (; iVar20 != 0; iVar20 = iVar20 + -1) {
          uVar17 = *param_5 + *param_6;
          uVar13 = *(uint3 *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 3);
          *param_5 = uVar17;
          uVar18 = *param_6 + uVar17;
          uVar14 = *(uint3 *)(param_3 + (uVar17 >> 0x20) * 3);
          *param_5 = uVar18;
          uVar17 = *param_6 + uVar18;
          uVar15 = *(uint3 *)(param_3 + (uVar18 >> 0x20) * 3);
          *param_5 = uVar17;
          uVar16 = *(uint3 *)(param_3 + (uVar17 >> 0x20) * 3);
          *param_5 = *param_6 + uVar17;
          *param_1 = (float)((int)((uint)uVar13 << 8) >> 8) * fVar2;
          param_1[1] = (float)((int)((uint)uVar14 << 8) >> 8) * fVar2;
          param_1[2] = (float)((int)((uint)uVar15 << 8) >> 8) * fVar2;
          param_1[3] = (float)((int)((uint)uVar16 << 8) >> 8) * fVar2;
          param_1 = param_1 + 4;
        }
        uVar19 = uVar19 & 3;
        if ((param_2 & 3) != 0) {
          do {
            *param_1 = (float)((int)((uint)*(uint3 *)(param_3 +
                                                     (ulonglong)*(uint *)((longlong)param_5 + 4) * 3
                                                     ) << 8) >> 8) * fVar2;
            *param_5 = *param_5 + *param_6;
            uVar19 = uVar19 - 1;
            param_1 = param_1 + 1;
          } while (uVar19 != 0);
          return;
        }
      }
      else if (uVar19 != 0) {
        do {
          iVar20 = 0;
          if (3 < param_7) {
            do {
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + iVar20;
              *param_1 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                       param_3 + (ulonglong)uVar19 * 2) << 8) >> 8)
                         * fVar2;
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 1 + iVar20;
              param_1[1] = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                         param_3 + (ulonglong)uVar19 * 2) << 8) >> 8
                                  ) * fVar2;
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 2 + iVar20;
              param_1[2] = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                         param_3 + (ulonglong)uVar19 * 2) << 8) >> 8
                                  ) * fVar2;
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 3 + iVar20;
              param_1[3] = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                         param_3 + (ulonglong)uVar19 * 2) << 8) >> 8
                                  ) * fVar2;
              param_1 = param_1 + 4;
              iVar20 = iVar20 + 4;
            } while (iVar20 < param_7 + -3);
          }
          for (; iVar20 < param_7; iVar20 = iVar20 + 1) {
            uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + iVar20;
            *param_1 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                     param_3 + (ulonglong)uVar19 * 2) << 8) >> 8) *
                       fVar2;
            param_1 = param_1 + 1;
          }
          *param_5 = *param_5 + *param_6;
          uVar19 = (int)uVar17 - 1;
          uVar17 = (ulonglong)uVar19;
        } while (uVar19 != 0);
        return;
      }
    }
    else if (param_4 == 4) {
      if (param_7 == 1) {
        for (; iVar20 != 0; iVar20 = iVar20 + -1) {
          uVar18 = *param_5 + *param_6;
          iVar9 = *(int *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4);
          *param_5 = uVar18;
          uVar17 = *param_6 + uVar18;
          iVar10 = *(int *)(param_3 + (uVar18 >> 0x20) * 4);
          *param_5 = uVar17;
          uVar18 = *param_6 + uVar17;
          iVar11 = *(int *)(param_3 + (uVar17 >> 0x20) * 4);
          *param_5 = uVar18;
          iVar12 = *(int *)(param_3 + (uVar18 >> 0x20) * 4);
          *param_5 = *param_6 + uVar18;
          param_1[3] = (float)iVar12 * fVar1;
          *param_1 = (float)iVar9 * fVar1;
          param_1[1] = (float)iVar10 * fVar1;
          param_1[2] = (float)iVar11 * fVar1;
          param_1 = param_1 + 4;
        }
        uVar19 = uVar19 & 3;
        if ((param_2 & 3) != 0) {
          do {
            *param_1 = (float)*(int *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4) *
                       fVar1;
            *param_5 = *param_5 + *param_6;
            uVar19 = uVar19 - 1;
            param_1 = param_1 + 1;
          } while (uVar19 != 0);
          return;
        }
      }
      else if (uVar19 != 0) {
        do {
          iVar20 = 0;
          if (3 < param_7) {
            do {
              *param_1 = (float)*(int *)(param_3 +
                                        (ulonglong)
                                        (uint)(param_7 * *(int *)((longlong)param_5 + 4) + iVar20) *
                                        4) * fVar1;
              param_1[1] = (float)*(int *)(param_3 +
                                          (ulonglong)
                                          (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 1 +
                                                iVar20) * 4) * fVar1;
              param_1[2] = (float)*(int *)(param_3 +
                                          (ulonglong)
                                          (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 2 +
                                                iVar20) * 4) * fVar1;
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 3 + iVar20;
              iVar20 = iVar20 + 4;
              param_1[3] = (float)*(int *)(param_3 + (ulonglong)uVar19 * 4) * fVar1;
              param_1 = param_1 + 4;
            } while (iVar20 < param_7 + -3);
          }
          for (; iVar20 < param_7; iVar20 = iVar20 + 1) {
            *param_1 = (float)*(int *)(param_3 +
                                      (ulonglong)
                                      (uint)(param_7 * *(int *)((longlong)param_5 + 4) + iVar20) * 4
                                      ) * fVar1;
            param_1 = param_1 + 1;
          }
          *param_5 = *param_5 + *param_6;
          uVar19 = (int)uVar17 - 1;
          uVar17 = (ulonglong)uVar19;
        } while (uVar19 != 0);
        return;
      }
    }
    else if (param_4 == 5) {
      if (param_7 == 1) {
        for (; iVar20 != 0; iVar20 = iVar20 + -1) {
          uVar18 = *param_5 + *param_6;
          fVar1 = *(float *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4);
          *param_5 = uVar18;
          uVar17 = *param_6 + uVar18;
          fVar2 = *(float *)(param_3 + (uVar18 >> 0x20) * 4);
          *param_5 = uVar17;
          uVar18 = *param_6 + uVar17;
          fVar3 = *(float *)(param_3 + (uVar17 >> 0x20) * 4);
          *param_5 = uVar18;
          fVar4 = *(float *)(param_3 + (uVar18 >> 0x20) * 4);
          *param_5 = *param_6 + uVar18;
          *param_1 = fVar1;
          param_1[1] = fVar2;
          param_1[2] = fVar3;
          param_1[3] = fVar4;
          param_1 = param_1 + 4;
        }
        uVar19 = uVar19 & 3;
        if ((param_2 & 3) != 0) {
          do {
            *param_1 = *(float *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4);
            *param_5 = *param_5 + *param_6;
            uVar19 = uVar19 - 1;
            param_1 = param_1 + 1;
          } while (uVar19 != 0);
          return;
        }
      }
      else if (uVar19 != 0) {
        do {
          iVar20 = 0;
          if (3 < param_7) {
            do {
              *param_1 = *(float *)(param_3 +
                                   (ulonglong)
                                   (uint)(param_7 * *(int *)((longlong)param_5 + 4) + iVar20) * 4);
              param_1[1] = *(float *)(param_3 +
                                     (ulonglong)
                                     (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 1 + iVar20)
                                     * 4);
              param_1[2] = *(float *)(param_3 +
                                     (ulonglong)
                                     (uint)(param_7 * *(int *)((longlong)param_5 + 4) + 2 + iVar20)
                                     * 4);
              uVar19 = param_7 * *(int *)((longlong)param_5 + 4) + 3 + iVar20;
              iVar20 = iVar20 + 4;
              param_1[3] = *(float *)(param_3 + (ulonglong)uVar19 * 4);
              param_1 = param_1 + 4;
            } while (iVar20 < param_7 + -3);
          }
          for (; iVar20 < param_7; iVar20 = iVar20 + 1) {
            *param_1 = *(float *)(param_3 +
                                 (ulonglong)
                                 (uint)(param_7 * *(int *)((longlong)param_5 + 4) + iVar20) * 4);
            param_1 = param_1 + 1;
          }
          *param_5 = *param_5 + *param_6;
          uVar19 = (int)uVar17 - 1;
          uVar17 = (ulonglong)uVar19;
        } while (uVar19 != 0);
        return;
      }
    }
  }
  return;
}




/*
 * audio_codec_102
 * Purpose: Mix audio samples (7-channel, with offsets v2)
 * Notes: Mixes 7 float channels with longlong offsets
 */
/* audio_codec_102 @ 0x1808fb020 */

void audio_codec_102(float *param_1,ulonglong param_2,longlong param_3,int param_4,ulonglong *param_5,
                   longlong *param_6,int param_7)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  uint3 uVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  undefined1 *puVar27;
  ulonglong uVar28;
  uint uVar29;
  int iVar30;
  ulonglong uVar31;
  undefined1 *puVar32;
  ulonglong uVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  fVar21 = DAT_180b26e1c;
  fVar36 = DAT_180b2690c;
  fVar35 = DAT_180b267dc;
  fVar39 = DAT_180b267a8;
  fVar20 = DAT_180b2679c;
  uVar26 = param_2 & 0xffffffff;
  uVar29 = (uint)param_2;
  if (param_4 == 1) {
    if (param_7 == 1) {
      (*(code *)*DAT_180d59ee0)(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 2) {
      (*(code *)DAT_180d59ee0[1])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (uVar29 != 0) {
      uVar33 = *param_5 & 0xffffffff;
      uVar31 = *param_5;
      do {
        iVar34 = 0;
        fVar39 = (float)(uVar33 & 0xffffffff) * fVar20;
        iVar11 = (int)(uVar31 >> 0x20);
        if (param_7 < 4) {
          if (0 < param_7) goto LAB_1808fbc67;
        }
        else {
          iVar30 = -param_7;
          fVar35 = fVar21 - fVar39;
          uVar25 = (iVar11 + 1) * param_7 + 1;
          uVar29 = (param_7 - 4U >> 2) + 1;
          uVar33 = (ulonglong)uVar29;
          iVar34 = uVar29 * 4;
          do {
            cVar8 = *(char *)((ulonglong)uVar25 + param_3);
            cVar9 = *(char *)((ulonglong)(uVar25 + iVar30) + param_3);
            *param_1 = (float)(int)*(char *)((ulonglong)(iVar30 + -1 + uVar25) + param_3) * fVar36 *
                       fVar35 + (float)(int)*(char *)((ulonglong)(uVar25 - 1) + param_3) * fVar36 *
                                fVar39;
            cVar10 = *(char *)((ulonglong)(iVar30 + 1 + uVar25) + param_3);
            param_1[1] = (float)(int)cVar9 * fVar36 * fVar35 + (float)(int)cVar8 * fVar36 * fVar39;
            cVar8 = *(char *)((ulonglong)(uVar25 + iVar30 + 2) + param_3);
            param_1[2] = (float)(int)cVar10 * fVar36 * fVar35 +
                         (float)(int)*(char *)((ulonglong)(uVar25 + 1) + param_3) * fVar36 * fVar39;
            uVar29 = uVar25 + 2;
            uVar25 = uVar25 + 4;
            param_1[3] = (float)(int)cVar8 * fVar36 * fVar35 +
                         (float)(int)*(char *)((ulonglong)uVar29 + param_3) * fVar36 * fVar39;
            param_1 = param_1 + 4;
            uVar33 = uVar33 - 1;
          } while (uVar33 != 0);
          if (iVar34 < param_7) {
LAB_1808fbc67:
            uVar29 = (iVar11 + 1) * param_7 + iVar34;
            uVar33 = (ulonglong)(uint)(param_7 - iVar34);
            do {
              uVar24 = (ulonglong)uVar29;
              uVar25 = uVar29 - param_7;
              uVar29 = uVar29 + 1;
              *param_1 = (float)(int)*(char *)((ulonglong)uVar25 + param_3) * fVar36 *
                         (fVar21 - fVar39) +
                         (float)(int)*(char *)(uVar24 + param_3) * fVar36 * fVar39;
              param_1 = param_1 + 1;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
        }
        uVar33 = uVar31 + *param_6;
        *param_5 = uVar33;
        uVar29 = (int)uVar26 - 1;
        uVar26 = (ulonglong)uVar29;
        uVar31 = uVar33;
      } while (uVar29 != 0);
    }
  }
  else if (param_4 == 2) {
    if (param_7 == 1) {
      (*(code *)DAT_180d59ee0[2])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 2) {
      (*(code *)DAT_180d59ee0[3])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 4) {
      (*(code *)DAT_180d59ee0[4])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 6) {
      (*(code *)DAT_180d59ee0[5])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 8) {
      (*(code *)DAT_180d59ee0[6])(param_1,param_2,param_3,param_5,param_6);
    }
    else {
      FUN_18090ed60(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  else if (param_4 == 3) {
    if (uVar29 != 0) {
      if (param_7 == 1) {
        uVar31 = *param_5 & 0xffffffff;
        uVar33 = *param_5;
        do {
          uVar24 = uVar33 >> 0x20;
          uVar28 = uVar33 + *param_6;
          lVar18 = param_3 + uVar24 * 2;
          uVar29 = (int)(uVar33 >> 0x20) + 1;
          uVar2 = *(undefined1 *)(uVar24 + 2 + lVar18);
          lVar1 = param_3 + (ulonglong)uVar29 * 2;
          uVar33 = (ulonglong)uVar29;
          uVar3 = *(undefined1 *)(uVar24 + 1 + lVar18);
          uVar4 = *(undefined1 *)(uVar24 + lVar18);
          fVar39 = (float)(uVar31 & 0xffffffff) * fVar20;
          uVar5 = *(undefined1 *)(uVar33 + 1 + lVar1);
          uVar6 = *(undefined1 *)(uVar33 + 2 + lVar1);
          uVar7 = *(undefined1 *)(uVar33 + lVar1);
          *param_5 = uVar28;
          *param_1 = (float)((int)((uint)CONCAT21(CONCAT11(uVar2,uVar3),uVar4) << 8) >> 8) * fVar35
                     * (fVar21 - fVar39) +
                     (float)((int)((uint)CONCAT21(CONCAT11(uVar6,uVar5),uVar7) << 8) >> 8) * fVar35
                     * fVar39;
          param_1 = param_1 + 1;
          uVar29 = (int)uVar26 - 1;
          uVar26 = (ulonglong)uVar29;
          uVar31 = uVar28;
          uVar33 = uVar28;
        } while (uVar29 != 0);
      }
      else {
        uVar33 = *param_5 & 0xffffffff;
        uVar31 = *param_5;
        do {
          iVar34 = 0;
          fVar39 = (float)(uVar33 & 0xffffffff) * fVar20;
          iVar11 = (int)(uVar31 >> 0x20);
          if (param_7 < 4) {
            if (0 < param_7) goto LAB_1808fb8f3;
          }
          else {
            iVar30 = -param_7;
            fVar36 = fVar21 - fVar39;
            uVar25 = (iVar11 + 1) * param_7 + 1;
            uVar29 = (param_7 - 4U >> 2) + 1;
            uVar33 = (ulonglong)uVar29;
            iVar34 = uVar29 * 4;
            do {
              uVar29 = (uVar25 - 1) + iVar30;
              puVar32 = (undefined1 *)(param_3 + (ulonglong)uVar25 * 3);
              uVar19 = *(uint3 *)((ulonglong)(iVar30 + uVar25) +
                                 param_3 + (ulonglong)(iVar30 + uVar25) * 2);
              uVar2 = puVar32[1];
              *param_1 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar29 +
                                                       param_3 + (ulonglong)uVar29 * 2) << 8) >> 8)
                         * fVar35 * fVar36 +
                         (float)((int)((uint)*(uint3 *)((ulonglong)(uVar25 - 1) +
                                                       param_3 + (ulonglong)(uVar25 - 1) * 2) << 8)
                                >> 8) * fVar35 * fVar39;
              uVar29 = iVar30 + 1 + uVar25;
              puVar27 = (undefined1 *)((ulonglong)uVar29 + param_3 + (ulonglong)uVar29 * 2);
              uVar29 = uVar25 + 1;
              uVar3 = puVar27[2];
              param_1[1] = (float)((int)((uint)uVar19 << 8) >> 8) * fVar35 * fVar36 +
                           (float)((int)((uint)CONCAT21(CONCAT11(puVar32[2],uVar2),*puVar32) << 8)
                                  >> 8) * fVar35 * fVar39;
              uVar22 = iVar30 + 2 + uVar25;
              uVar23 = uVar25 + 2;
              uVar25 = uVar25 + 4;
              puVar32 = (undefined1 *)((ulonglong)uVar23 + param_3 + (ulonglong)uVar23 * 2);
              uVar19 = *(uint3 *)((ulonglong)uVar22 + param_3 + (ulonglong)uVar22 * 2);
              uVar2 = puVar32[1];
              param_1[2] = (float)((int)((uint)CONCAT21(CONCAT11(uVar3,puVar27[1]),*puVar27) << 8)
                                  >> 8) * fVar35 * fVar36 +
                           (float)((int)((uint)*(uint3 *)((ulonglong)uVar29 +
                                                         param_3 + (ulonglong)uVar29 * 2) << 8) >> 8
                                  ) * fVar35 * fVar39;
              param_1[3] = (float)((int)((uint)uVar19 << 8) >> 8) * fVar35 * fVar36 +
                           (float)((int)((uint)CONCAT21(CONCAT11(puVar32[2],uVar2),*puVar32) << 8)
                                  >> 8) * fVar35 * fVar39;
              param_1 = param_1 + 4;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
            if (iVar34 < param_7) {
LAB_1808fb8f3:
              uVar29 = (iVar11 + 1) * param_7 + iVar34;
              uVar33 = (ulonglong)(uint)(param_7 - iVar34);
              do {
                uVar24 = (ulonglong)uVar29;
                uVar25 = uVar29 - param_7;
                uVar29 = uVar29 + 1;
                *param_1 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar25 +
                                                         param_3 + (ulonglong)uVar25 * 2) << 8) >> 8
                                  ) * fVar35 * (fVar21 - fVar39) +
                           (float)((int)((uint)*(uint3 *)(param_3 + uVar24 * 3) << 8) >> 8) * fVar35
                           * fVar39;
                param_1 = param_1 + 1;
                uVar33 = uVar33 - 1;
              } while (uVar33 != 0);
            }
          }
          uVar33 = uVar31 + *param_6;
          *param_5 = uVar33;
          uVar29 = (int)uVar26 - 1;
          uVar26 = (ulonglong)uVar29;
          uVar31 = uVar33;
        } while (uVar29 != 0);
      }
    }
  }
  else if (param_4 == 4) {
    if (param_7 == 1) {
      for (iVar34 = (int)uVar29 >> 2; iVar34 != 0; iVar34 = iVar34 + -1) {
        uVar26 = *param_5 + *param_6;
        iVar11 = *(int *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4);
        fVar35 = (float)(uint)*param_5 * fVar20;
        iVar30 = *(int *)(param_3 + (ulonglong)(*(uint *)((longlong)param_5 + 4) + 1) * 4);
        *param_5 = uVar26;
        uVar31 = *param_6 + uVar26;
        iVar12 = *(int *)(param_3 + (uVar26 >> 0x20) * 4);
        fVar36 = (float)(uVar26 & 0xffffffff) * fVar20;
        iVar13 = *(int *)(param_3 + (ulonglong)((int)(uVar26 >> 0x20) + 1) * 4);
        *param_5 = uVar31;
        uVar26 = *param_6 + uVar31;
        iVar14 = *(int *)(param_3 + (uVar31 >> 0x20) * 4);
        fVar37 = (float)(uVar31 & 0xffffffff) * fVar20;
        iVar15 = *(int *)(param_3 + (ulonglong)((int)(uVar31 >> 0x20) + 1) * 4);
        *param_5 = uVar26;
        iVar16 = *(int *)(param_3 + (uVar26 >> 0x20) * 4);
        lVar18 = *param_6;
        fVar38 = (float)(uVar26 & 0xffffffff) * fVar20;
        iVar17 = *(int *)(param_3 + (ulonglong)((int)(uVar26 >> 0x20) + 1) * 4);
        *param_1 = (float)iVar11 * fVar39 * (fVar21 - fVar35) + (float)iVar30 * fVar39 * fVar35;
        param_1[1] = (float)iVar12 * fVar39 * (fVar21 - fVar36) + (float)iVar13 * fVar39 * fVar36;
        param_1[2] = (float)iVar14 * fVar39 * (fVar21 - fVar37) + (float)iVar15 * fVar39 * fVar37;
        param_1[3] = (float)iVar16 * fVar39 * (fVar21 - fVar38) + (float)iVar17 * fVar39 * fVar38;
        param_1 = param_1 + 4;
        *param_5 = lVar18 + uVar26;
      }
      uVar29 = uVar29 & 3;
      if ((param_2 & 3) != 0) {
        do {
          iVar34 = *(int *)(param_3 + (ulonglong)*(uint *)((longlong)param_5 + 4) * 4);
          fVar35 = (float)(uint)*param_5 * fVar20;
          iVar11 = *(int *)(param_3 + (ulonglong)(*(uint *)((longlong)param_5 + 4) + 1) * 4);
          *param_5 = *param_5 + *param_6;
          *param_1 = (float)iVar34 * fVar39 * (fVar21 - fVar35) + (float)iVar11 * fVar39 * fVar35;
          param_1 = param_1 + 1;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else if (uVar29 != 0) {
      uVar33 = *param_5 & 0xffffffff;
      uVar31 = *param_5;
      do {
        iVar34 = 0;
        fVar35 = (float)(uVar33 & 0xffffffff) * fVar20;
        iVar11 = (int)(uVar31 >> 0x20);
        if (param_7 < 4) {
          if (0 < param_7) goto LAB_1808fb4ef;
        }
        else {
          iVar30 = -param_7;
          fVar36 = fVar21 - fVar35;
          uVar25 = (iVar11 + 1) * param_7 + 1;
          uVar29 = (param_7 - 4U >> 2) + 1;
          uVar33 = (ulonglong)uVar29;
          iVar34 = uVar29 * 4;
          do {
            iVar12 = *(int *)(param_3 + (ulonglong)uVar25 * 4);
            *param_1 = (float)*(int *)(param_3 + (ulonglong)(iVar30 + -1 + uVar25) * 4) * fVar39 *
                       fVar36 + (float)*(int *)(param_3 + (ulonglong)(uVar25 - 1) * 4) * fVar39 *
                                fVar35;
            param_1[1] = (float)*(int *)(param_3 + (ulonglong)(uVar25 + iVar30) * 4) * fVar39 *
                         fVar36 + (float)iVar12 * fVar39 * fVar35;
            uVar29 = uVar25 + iVar30 + 2;
            param_1[2] = (float)*(int *)(param_3 + (ulonglong)(iVar30 + 1 + uVar25) * 4) * fVar39 *
                         fVar36 + (float)*(int *)(param_3 + (ulonglong)(uVar25 + 1) * 4) * fVar39 *
                                  fVar35;
            uVar22 = uVar25 + 2;
            uVar25 = uVar25 + 4;
            param_1[3] = (float)*(int *)(param_3 + (ulonglong)uVar29 * 4) * fVar39 * fVar36 +
                         (float)*(int *)(param_3 + (ulonglong)uVar22 * 4) * fVar39 * fVar35;
            param_1 = param_1 + 4;
            uVar33 = uVar33 - 1;
          } while (uVar33 != 0);
          if (iVar34 < param_7) {
LAB_1808fb4ef:
            uVar29 = (iVar11 + 1) * param_7 + iVar34;
            uVar33 = (ulonglong)(uint)(param_7 - iVar34);
            do {
              uVar24 = (ulonglong)uVar29;
              uVar25 = uVar29 - param_7;
              uVar29 = uVar29 + 1;
              *param_1 = (float)*(int *)(param_3 + (ulonglong)uVar25 * 4) * fVar39 *
                         (fVar21 - fVar35) + (float)*(int *)(param_3 + uVar24 * 4) * fVar39 * fVar35
              ;
              param_1 = param_1 + 1;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
        }
        uVar33 = uVar31 + *param_6;
        *param_5 = uVar33;
        uVar29 = (int)uVar26 - 1;
        uVar26 = (ulonglong)uVar29;
        uVar31 = uVar33;
      } while (uVar29 != 0);
    }
  }
  else if (param_4 == 5) {
    if (param_7 == 1) {
      (*(code *)DAT_180d59ee0[7])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 2) {
      (*(code *)DAT_180d59ee0[8])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 4) {
      (*(code *)DAT_180d59ee0[9])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 6) {
      (*(code *)DAT_180d59ee0[10])(param_1,param_2,param_3,param_5,param_6);
    }
    else if (param_7 == 8) {
      (*(code *)DAT_180d59ee0[0xb])(param_1,param_2,param_3,param_5,param_6);
    }
    else {
      FUN_18090e7d0(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  return;
}




/*
 * audio_codec_103
 * Purpose: Mix audio samples (8-channel, with uint param)
 * Notes: Mixes 8 float channels with uint and longlong params
 */
/* audio_codec_103 @ 0x1808fbcf0 */

void audio_codec_103(float *param_1,uint param_2,longlong param_3,int param_4,ulonglong *param_5,
                   longlong *param_6,int param_7)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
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
  
  fVar16 = DAT_180b270fc;
  fVar15 = DAT_180b270b0;
  fVar14 = DAT_180b26c6c;
  fVar34 = DAT_180b2690c;
  fVar33 = DAT_180b268d8;
  fVar45 = DAT_180b2682c;
  fVar27 = DAT_180b26810;
  fVar31 = DAT_180b267dc;
  fVar32 = DAT_180b267a8;
  fVar13 = DAT_180b2679c;
  fVar46 = DAT_180a62020;
  lVar23 = (longlong)param_7;
  iVar22 = (int)param_2 >> 2;
  if (param_4 == 1) {
    fVar46 = DAT_180b268d8;
    if (param_7 == 1) {
      for (; iVar22 != 0; iVar22 = iVar22 + -1) {
        uVar24 = *param_5;
        uVar17 = *(uint *)((longlong)param_5 + 4);
        uVar25 = *param_5 + *param_6;
        cVar1 = *(char *)((ulonglong)uVar17 + param_3);
        cVar2 = *(char *)((ulonglong)(uVar17 + 1) + param_3);
        fVar35 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) + param_3) * fVar34;
        cVar3 = *(char *)((ulonglong)(uVar17 + 2) + param_3);
        *param_5 = uVar25;
        fVar38 = (float)(int)cVar1 * fVar34;
        fVar27 = (float)(int)cVar2 * fVar34;
        fVar41 = (float)(uint)uVar24 * fVar13;
        fVar32 = (float)(int)cVar3 * fVar46;
        iVar9 = (int)(uVar25 >> 0x20);
        fVar36 = (float)(int)*(char *)(((uVar25 >> 0x20) - 1) + param_3) * fVar34;
        fVar39 = (float)(int)*(char *)((uVar25 >> 0x20) + param_3) * fVar34;
        fVar45 = (float)(int)*(char *)((ulonglong)(iVar9 + 1) + param_3) * fVar34;
        fVar42 = (float)(uVar25 & 0xffffffff) * fVar13;
        fVar31 = (float)(int)*(char *)((ulonglong)(iVar9 + 2) + param_3) * fVar46;
        uVar25 = *param_6 + uVar25;
        *param_5 = uVar25;
        uVar24 = *param_6 + uVar25;
        cVar1 = *(char *)(((uVar25 >> 0x20) - 1) + param_3);
        cVar2 = *(char *)((uVar25 >> 0x20) + param_3);
        iVar9 = (int)(uVar25 >> 0x20);
        cVar3 = *(char *)((ulonglong)(iVar9 + 1) + param_3);
        fVar43 = (float)(uVar25 & 0xffffffff) * fVar13;
        cVar4 = *(char *)((ulonglong)(iVar9 + 2) + param_3);
        *param_5 = uVar24;
        fVar40 = (float)(int)cVar2 * fVar34;
        fVar33 = (float)(int)cVar3 * fVar34;
        fVar37 = (float)(int)cVar1 * fVar34;
        fVar46 = (float)(int)cVar4 * fVar46;
        fVar47 = (float)(uVar24 & 0xffffffff) * fVar13;
        iVar9 = (int)(uVar24 >> 0x20);
        fVar30 = (float)(int)*(char *)(((uVar24 >> 0x20) - 1) + param_3) * fVar34;
        fVar28 = (float)(int)*(char *)((ulonglong)(iVar9 + 1) + param_3);
        fVar44 = (float)(int)*(char *)((uVar24 >> 0x20) + param_3) * fVar34;
        fVar29 = fVar28 * DAT_180a3227c;
        cVar1 = *(char *)((ulonglong)(iVar9 + 2) + param_3);
        fVar28 = fVar28 * fVar34;
        *param_5 = *param_6 + uVar24;
        param_1[2] = ((((fVar33 + fVar33 + fVar37) - (fVar40 * fVar15 + fVar46)) +
                      (((fVar40 - fVar33) * fVar16 - fVar37) * fVar14 + fVar46) * fVar43) * fVar43 +
                     (fVar33 - fVar37) * fVar14) * fVar43 + fVar40;
        fVar46 = DAT_180b268d8;
        *param_1 = ((((fVar27 + fVar27 + fVar35) - (fVar38 * fVar15 + fVar32)) +
                    (((fVar38 - fVar27) * fVar16 - fVar35) * fVar14 + fVar32) * fVar41) * fVar41 +
                   (fVar27 - fVar35) * fVar14) * fVar41 + fVar38;
        param_1[1] = ((((fVar45 + fVar45 + fVar36) - (fVar39 * fVar15 + fVar31)) +
                      (((fVar39 - fVar45) * fVar16 - fVar36) * fVar14 + fVar31) * fVar42) * fVar42 +
                     (fVar45 - fVar36) * fVar14) * fVar42 + fVar39;
        fVar32 = (float)(int)cVar1 * fVar46;
        param_1[3] = ((((fVar29 + fVar30) - (fVar44 * fVar15 + fVar32)) +
                      (((fVar44 - fVar28) * fVar16 - fVar30) * fVar14 + fVar32) * fVar47) * fVar47 +
                     (fVar28 - fVar30) * fVar14) * fVar47 + fVar44;
        param_1 = param_1 + 4;
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        uVar17 = *(uint *)((longlong)param_5 + 4);
        fVar27 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) + param_3) * fVar34;
        fVar45 = (float)(int)*(char *)((ulonglong)uVar17 + param_3) * fVar34;
        fVar31 = (float)(int)*(char *)((ulonglong)(uVar17 + 1) + param_3) * fVar34;
        fVar33 = (float)(uint)*param_5 * fVar13;
        fVar32 = (float)(int)*(char *)((ulonglong)(uVar17 + 2) + param_3) * fVar46;
        *param_1 = ((((fVar31 + fVar31 + fVar27) - (fVar45 * fVar15 + fVar32)) +
                    (((fVar45 - fVar31) * fVar16 - fVar27) * fVar14 + fVar32) * fVar33) * fVar33 +
                   (fVar31 - fVar27) * fVar14) * fVar33 + fVar45;
        param_1 = param_1 + 1;
        *param_5 = *param_5 + *param_6;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        iVar22 = 0;
        lVar26 = 0;
        fVar46 = (float)(uint)*param_5 * fVar13;
        if (3 < lVar23) {
          do {
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar45 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) * lVar23 + lVar26 + param_3) *
                     fVar34;
            fVar27 = (float)(int)*(char *)((ulonglong)(uVar17 * param_7 + iVar22) + param_3) *
                     fVar34;
            fVar31 = (float)(int)*(char *)((ulonglong)((uVar17 + 1) * param_7 + iVar22) + param_3) *
                     fVar34;
            fVar32 = (float)(int)*(char *)((ulonglong)((uVar17 + 2) * param_7 + iVar22) + param_3) *
                     fVar33;
            *param_1 = ((((fVar31 + fVar31 + fVar45) - (fVar27 * fVar15 + fVar32)) +
                        (((fVar27 - fVar31) * fVar16 - fVar45) * fVar14 + fVar32) * fVar46) * fVar46
                       + (fVar31 - fVar45) * fVar14) * fVar46 + fVar27;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar27 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) * lVar23 + lVar26 + 1 + param_3)
                     * fVar34;
            fVar45 = (float)(int)*(char *)((ulonglong)(uVar17 * param_7 + 1 + iVar22) + param_3) *
                     fVar34;
            fVar31 = (float)(int)*(char *)((ulonglong)((uVar17 + 1) * param_7 + 1 + iVar22) +
                                          param_3) * fVar34;
            fVar32 = (float)(int)*(char *)((ulonglong)((uVar17 + 2) * param_7 + 1 + iVar22) +
                                          param_3) * fVar33;
            param_1[1] = ((((fVar31 + fVar31 + fVar27) - (fVar45 * fVar15 + fVar32)) +
                          (((fVar45 - fVar31) * fVar16 - fVar27) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar27) * fVar14) * fVar46 + fVar45;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar27 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) * lVar23 + lVar26 + 2 + param_3)
                     * fVar34;
            fVar45 = (float)(int)*(char *)((ulonglong)(uVar17 * param_7 + 2 + iVar22) + param_3) *
                     fVar34;
            fVar31 = (float)(int)*(char *)((ulonglong)((uVar17 + 1) * param_7 + 2 + iVar22) +
                                          param_3) * fVar34;
            fVar32 = (float)(int)*(char *)((ulonglong)((uVar17 + 2) * param_7 + 2 + iVar22) +
                                          param_3) * fVar33;
            param_1[2] = ((((fVar31 + fVar31 + fVar27) - (fVar45 * fVar15 + fVar32)) +
                          (((fVar45 - fVar31) * fVar16 - fVar27) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar27) * fVar14) * fVar46 + fVar45;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            lVar21 = ((ulonglong)uVar17 - 1) * lVar23 + lVar26;
            lVar26 = lVar26 + 4;
            fVar27 = (float)(int)*(char *)(lVar21 + 3 + param_3) * fVar34;
            fVar45 = (float)(int)*(char *)((ulonglong)(uVar17 * param_7 + 3 + iVar22) + param_3) *
                     fVar34;
            fVar31 = (float)(int)*(char *)((ulonglong)((uVar17 + 1) * param_7 + 3 + iVar22) +
                                          param_3) * fVar34;
            uVar17 = (uVar17 + 2) * param_7 + 3 + iVar22;
            iVar22 = iVar22 + 4;
            fVar32 = (float)(int)*(char *)((ulonglong)uVar17 + param_3) * fVar33;
            param_1[3] = ((((fVar31 + fVar31 + fVar27) - (fVar45 * fVar15 + fVar32)) +
                          (((fVar45 - fVar31) * fVar16 - fVar27) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar27) * fVar14) * fVar46 + fVar45;
            param_1 = param_1 + 4;
          } while (lVar26 < lVar23 + -3);
        }
        for (; lVar26 < lVar23; lVar26 = lVar26 + 1) {
          uVar17 = *(uint *)((longlong)param_5 + 4);
          fVar45 = (float)(int)*(char *)(((ulonglong)uVar17 - 1) * lVar23 + lVar26 + param_3) *
                   fVar34;
          uVar18 = (uVar17 + 1) * param_7 + iVar22;
          fVar27 = (float)(int)*(char *)((ulonglong)(uVar17 * param_7 + iVar22) + param_3) * fVar34;
          uVar17 = (uVar17 + 2) * param_7 + iVar22;
          iVar22 = iVar22 + 1;
          fVar31 = (float)(int)*(char *)((ulonglong)uVar18 + param_3) * fVar34;
          fVar32 = (float)(int)*(char *)((ulonglong)uVar17 + param_3) * fVar33;
          *param_1 = ((((fVar31 + fVar31 + fVar45) - (fVar27 * fVar15 + fVar32)) +
                      (((fVar27 - fVar31) * fVar16 - fVar45) * fVar14 + fVar32) * fVar46) * fVar46 +
                     (fVar31 - fVar45) * fVar14) * fVar46 + fVar27;
          param_1 = param_1 + 1;
        }
        *param_5 = *param_5 + *param_6;
      }
    }
  }
  else if (param_4 == 2) {
    fVar46 = DAT_180b26810;
    if (param_7 == 1) {
      for (; iVar22 != 0; iVar22 = iVar22 + -1) {
        uVar24 = *param_5;
        uVar17 = *(uint *)((longlong)param_5 + 4);
        uVar25 = *param_5 + *param_6;
        sVar5 = *(short *)(param_3 + (ulonglong)uVar17 * 2);
        sVar6 = *(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2);
        fVar35 = (float)(int)*(short *)(param_3 + -2 + (ulonglong)uVar17 * 2) * fVar45;
        sVar7 = *(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2);
        *param_5 = uVar25;
        fVar38 = (float)(int)sVar5 * fVar45;
        fVar27 = (float)(int)sVar6 * fVar45;
        fVar41 = (float)(uint)uVar24 * fVar13;
        fVar32 = (float)(int)sVar7 * fVar46;
        iVar9 = (int)(uVar25 >> 0x20);
        fVar36 = (float)(int)*(short *)(param_3 + -2 + (uVar25 >> 0x20) * 2) * fVar45;
        fVar39 = (float)(int)*(short *)(param_3 + (uVar25 >> 0x20) * 2) * fVar45;
        fVar33 = (float)(int)*(short *)(param_3 + (ulonglong)(iVar9 + 1) * 2) * fVar45;
        fVar42 = (float)(uVar25 & 0xffffffff) * fVar13;
        fVar31 = (float)(int)*(short *)(param_3 + (ulonglong)(iVar9 + 2) * 2) * fVar46;
        uVar25 = *param_6 + uVar25;
        *param_5 = uVar25;
        uVar24 = *param_6 + uVar25;
        sVar5 = *(short *)(param_3 + -2 + (uVar25 >> 0x20) * 2);
        sVar6 = *(short *)(param_3 + (uVar25 >> 0x20) * 2);
        iVar9 = (int)(uVar25 >> 0x20);
        sVar7 = *(short *)(param_3 + (ulonglong)(iVar9 + 1) * 2);
        fVar43 = (float)(uVar25 & 0xffffffff) * fVar13;
        sVar8 = *(short *)(param_3 + (ulonglong)(iVar9 + 2) * 2);
        *param_5 = uVar24;
        fVar40 = (float)(int)sVar6 * fVar45;
        fVar34 = (float)(int)sVar7 * fVar45;
        fVar37 = (float)(int)sVar5 * fVar45;
        fVar46 = (float)(int)sVar8 * fVar46;
        fVar47 = (float)(uVar24 & 0xffffffff) * fVar13;
        iVar9 = (int)(uVar24 >> 0x20);
        fVar30 = (float)(int)*(short *)(param_3 + -2 + (uVar24 >> 0x20) * 2) * fVar45;
        fVar28 = (float)(int)*(short *)(param_3 + (ulonglong)(iVar9 + 1) * 2);
        fVar44 = (float)(int)*(short *)(param_3 + (uVar24 >> 0x20) * 2) * fVar45;
        fVar29 = fVar28 * DAT_180b26848;
        sVar5 = *(short *)(param_3 + (ulonglong)(iVar9 + 2) * 2);
        fVar28 = fVar28 * fVar45;
        *param_5 = *param_6 + uVar24;
        param_1[2] = ((((fVar34 + fVar34 + fVar37) - (fVar40 * fVar15 + fVar46)) +
                      (((fVar40 - fVar34) * fVar16 - fVar37) * fVar14 + fVar46) * fVar43) * fVar43 +
                     (fVar34 - fVar37) * fVar14) * fVar43 + fVar40;
        fVar46 = DAT_180b26810;
        *param_1 = ((((fVar27 + fVar27 + fVar35) - (fVar38 * fVar15 + fVar32)) +
                    (((fVar38 - fVar27) * fVar16 - fVar35) * fVar14 + fVar32) * fVar41) * fVar41 +
                   (fVar27 - fVar35) * fVar14) * fVar41 + fVar38;
        param_1[1] = ((((fVar33 + fVar33 + fVar36) - (fVar39 * fVar15 + fVar31)) +
                      (((fVar39 - fVar33) * fVar16 - fVar36) * fVar14 + fVar31) * fVar42) * fVar42 +
                     (fVar33 - fVar36) * fVar14) * fVar42 + fVar39;
        fVar32 = (float)(int)sVar5 * fVar46;
        param_1[3] = ((((fVar29 + fVar30) - (fVar44 * fVar15 + fVar32)) +
                      (((fVar44 - fVar28) * fVar16 - fVar30) * fVar14 + fVar32) * fVar47) * fVar47 +
                     (fVar28 - fVar30) * fVar14) * fVar47 + fVar44;
        param_1 = param_1 + 4;
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        uVar17 = *(uint *)((longlong)param_5 + 4);
        fVar27 = (float)(int)*(short *)(param_3 + -2 + (ulonglong)uVar17 * 2) * fVar45;
        fVar33 = (float)(int)*(short *)(param_3 + (ulonglong)uVar17 * 2) * fVar45;
        fVar31 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 + 1) * 2) * fVar45;
        fVar34 = (float)(uint)*param_5 * fVar13;
        fVar32 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 + 2) * 2) * fVar46;
        *param_1 = ((((fVar31 + fVar31 + fVar27) - (fVar33 * fVar15 + fVar32)) +
                    (((fVar33 - fVar31) * fVar16 - fVar27) * fVar14 + fVar32) * fVar34) * fVar34 +
                   (fVar31 - fVar27) * fVar14) * fVar34 + fVar33;
        param_1 = param_1 + 1;
        *param_5 = *param_5 + *param_6;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        iVar22 = 0;
        lVar26 = 0;
        fVar46 = (float)(uint)*param_5 * fVar13;
        if (3 < lVar23) {
          do {
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar34 = (float)(int)*(short *)(param_3 +
                                           (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 2) * fVar45
            ;
            fVar33 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 2) *
                     fVar45;
            fVar31 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 1) * param_7 + iVar22) * 2) *
                     fVar45;
            fVar32 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 2) * param_7 + iVar22) * 2) *
                     fVar27;
            *param_1 = ((((fVar31 + fVar31 + fVar34) - (fVar33 * fVar15 + fVar32)) +
                        (((fVar33 - fVar31) * fVar16 - fVar34) * fVar14 + fVar32) * fVar46) * fVar46
                       + (fVar31 - fVar34) * fVar14) * fVar46 + fVar33;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar33 = (float)(int)*(short *)(param_3 + 2 +
                                           (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 2) * fVar45
            ;
            fVar34 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 * param_7 + 1 + iVar22) * 2
                                           ) * fVar45;
            fVar31 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 1) * param_7 + 1 + iVar22) * 2) *
                     fVar45;
            fVar32 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 2) * param_7 + 1 + iVar22) * 2) *
                     fVar27;
            param_1[1] = ((((fVar31 + fVar31 + fVar33) - (fVar34 * fVar15 + fVar32)) +
                          (((fVar34 - fVar31) * fVar16 - fVar33) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar33) * fVar14) * fVar46 + fVar34;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar33 = (float)(int)*(short *)(param_3 + 4 +
                                           (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 2) * fVar45
            ;
            fVar34 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 * param_7 + 2 + iVar22) * 2
                                           ) * fVar45;
            fVar31 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 1) * param_7 + 2 + iVar22) * 2) *
                     fVar45;
            fVar32 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 2) * param_7 + 2 + iVar22) * 2) *
                     fVar27;
            param_1[2] = ((((fVar31 + fVar31 + fVar33) - (fVar34 * fVar15 + fVar32)) +
                          (((fVar34 - fVar31) * fVar16 - fVar33) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar33) * fVar14) * fVar46 + fVar34;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            lVar21 = ((ulonglong)uVar17 - 1) * lVar23 + lVar26;
            lVar26 = lVar26 + 4;
            fVar33 = (float)(int)*(short *)(param_3 + 6 + lVar21 * 2) * fVar45;
            fVar34 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 * param_7 + 3 + iVar22) * 2
                                           ) * fVar45;
            fVar31 = (float)(int)*(short *)(param_3 +
                                           (ulonglong)((uVar17 + 1) * param_7 + 3 + iVar22) * 2) *
                     fVar45;
            uVar17 = (uVar17 + 2) * param_7 + 3 + iVar22;
            iVar22 = iVar22 + 4;
            fVar32 = (float)(int)*(short *)(param_3 + (ulonglong)uVar17 * 2) * fVar27;
            param_1[3] = ((((fVar31 + fVar31 + fVar33) - (fVar34 * fVar15 + fVar32)) +
                          (((fVar34 - fVar31) * fVar16 - fVar33) * fVar14 + fVar32) * fVar46) *
                          fVar46 + (fVar31 - fVar33) * fVar14) * fVar46 + fVar34;
            param_1 = param_1 + 4;
          } while (lVar26 < lVar23 + -3);
        }
        for (; lVar26 < lVar23; lVar26 = lVar26 + 1) {
          uVar17 = *(uint *)((longlong)param_5 + 4);
          fVar34 = (float)(int)*(short *)(param_3 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 2)
                   * fVar45;
          uVar18 = (uVar17 + 1) * param_7 + iVar22;
          fVar33 = (float)(int)*(short *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 2) *
                   fVar45;
          uVar17 = (uVar17 + 2) * param_7 + iVar22;
          iVar22 = iVar22 + 1;
          fVar31 = (float)(int)*(short *)(param_3 + (ulonglong)uVar18 * 2) * fVar45;
          fVar32 = (float)(int)*(short *)(param_3 + (ulonglong)uVar17 * 2) * fVar27;
          *param_1 = ((((fVar31 + fVar31 + fVar34) - (fVar33 * fVar15 + fVar32)) +
                      (((fVar33 - fVar31) * fVar16 - fVar34) * fVar14 + fVar32) * fVar46) * fVar46 +
                     (fVar31 - fVar34) * fVar14) * fVar46 + fVar33;
          param_1 = param_1 + 1;
        }
        *param_5 = *param_5 + *param_6;
      }
    }
  }
  else if (param_4 == 3) {
    if (param_2 != 0) {
      if (param_7 == 1) {
        do {
          uVar17 = *(uint *)((longlong)param_5 + 4);
          uVar24 = (ulonglong)uVar17;
          lVar23 = param_3 + uVar24 * 2;
          fVar34 = (float)(uint)*param_5 * fVar13;
          fVar33 = (float)((int)((uint)CONCAT21(CONCAT11(*(undefined1 *)((uVar24 - 1) + lVar23),
                                                         *(undefined1 *)((uVar24 - 2) + lVar23)),
                                                *(undefined1 *)((uVar24 - 3) + lVar23)) << 8) >> 8)
                   * fVar31;
          fVar45 = (float)((int)((uint)CONCAT21(CONCAT11(*(undefined1 *)(uVar24 + 2 + lVar23),
                                                         *(undefined1 *)(uVar24 + 1 + lVar23)),
                                                *(undefined1 *)(uVar24 + lVar23)) << 8) >> 8) *
                   fVar31;
          fVar27 = (float)((int)((uint)*(uint3 *)((ulonglong)(uVar17 + 1) +
                                                 param_3 + (ulonglong)(uVar17 + 1) * 2) << 8) >> 8)
                   * fVar31;
          fVar32 = (float)((int)((uint)*(uint3 *)((ulonglong)(uVar17 + 2) +
                                                 param_3 + (ulonglong)(uVar17 + 2) * 2) << 8) >> 8)
                   * fVar46;
          *param_1 = ((((fVar27 + fVar27 + fVar33) - (fVar45 * fVar15 + fVar32)) +
                      (((fVar45 - fVar27) * fVar16 - fVar33) * fVar14 + fVar32) * fVar34) * fVar34 +
                     (fVar27 - fVar33) * fVar14) * fVar34 + fVar45;
          param_1 = param_1 + 1;
          *param_5 = *param_5 + *param_6;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      else {
        do {
          iVar22 = 0;
          lVar26 = 0;
          fVar32 = (float)(uint)*param_5 * fVar13;
          if (0 < param_7) {
            do {
              uVar17 = *(uint *)((longlong)param_5 + 4);
              uVar18 = uVar17 * param_7 + iVar22;
              uVar19 = (uVar17 + 1) * param_7 + iVar22;
              uVar20 = (uVar17 + 2) * param_7 + iVar22;
              fVar34 = (float)((int)((uint)*(uint3 *)(param_3 +
                                                     (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 3
                                                     ) << 8) >> 8) * fVar31;
              fVar33 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar18 +
                                                     param_3 + (ulonglong)uVar18 * 2) << 8) >> 8) *
                       fVar31;
              fVar45 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar19 +
                                                     param_3 + (ulonglong)uVar19 * 2) << 8) >> 8) *
                       fVar31;
              fVar27 = (float)((int)((uint)*(uint3 *)((ulonglong)uVar20 +
                                                     param_3 + (ulonglong)uVar20 * 2) << 8) >> 8) *
                       fVar46;
              iVar22 = iVar22 + 1;
              lVar26 = lVar26 + 1;
              *param_1 = ((((fVar45 + fVar45 + fVar34) - (fVar33 * fVar15 + fVar27)) +
                          (((fVar33 - fVar45) * fVar16 - fVar34) * fVar14 + fVar27) * fVar32) *
                          fVar32 + (fVar45 - fVar34) * fVar14) * fVar32 + fVar33;
              param_1 = param_1 + 1;
            } while (lVar26 < lVar23);
          }
          *param_5 = *param_5 + *param_6;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
    }
  }
  else if (param_4 == 4) {
    if (param_7 == 1) {
      for (; iVar22 != 0; iVar22 = iVar22 + -1) {
        uVar24 = *param_5;
        uVar17 = *(uint *)((longlong)param_5 + 4);
        uVar25 = *param_5 + *param_6;
        iVar9 = *(int *)(param_3 + (ulonglong)uVar17 * 4);
        iVar10 = *(int *)(param_3 + -4 + (ulonglong)uVar17 * 4);
        fVar45 = (float)*(int *)(param_3 + (ulonglong)(uVar17 + 1) * 4) * fVar32;
        iVar11 = *(int *)(param_3 + (ulonglong)(uVar17 + 2) * 4);
        *param_5 = uVar25;
        fVar38 = (float)iVar9 * fVar32;
        fVar35 = (float)iVar10 * fVar32;
        fVar30 = (float)(uint)uVar24 * fVar13;
        fVar46 = (float)iVar11 * fVar13;
        fVar36 = (float)*(int *)(param_3 + -4 + (uVar25 >> 0x20) * 4) * fVar32;
        iVar9 = (int)(uVar25 >> 0x20);
        fVar41 = (float)(uVar25 & 0xffffffff) * fVar13;
        fVar33 = (float)*(int *)(param_3 + (ulonglong)(iVar9 + 1) * 4) * fVar32;
        fVar39 = (float)*(int *)(param_3 + (uVar25 >> 0x20) * 4) * fVar32;
        fVar31 = (float)*(int *)(param_3 + (ulonglong)(iVar9 + 2) * 4) * fVar13;
        uVar25 = *param_6 + uVar25;
        *param_5 = uVar25;
        uVar24 = *param_6 + uVar25;
        iVar11 = (int)(uVar25 >> 0x20);
        iVar9 = *(int *)(param_3 + (ulonglong)(iVar11 + 1) * 4);
        iVar10 = *(int *)(param_3 + (uVar25 >> 0x20) * 4);
        iVar11 = *(int *)(param_3 + (ulonglong)(iVar11 + 2) * 4);
        iVar12 = *(int *)(param_3 + -4 + (uVar25 >> 0x20) * 4);
        *param_5 = uVar24;
        fVar40 = (float)iVar10 * fVar32;
        fVar34 = (float)iVar9 * fVar32;
        fVar37 = (float)iVar12 * fVar32;
        fVar42 = (float)(uVar25 & 0xffffffff) * fVar13;
        fVar27 = (float)iVar11 * fVar13;
        iVar9 = (int)(uVar24 >> 0x20);
        fVar44 = (float)(uVar24 & 0xffffffff) * fVar13;
        fVar29 = (float)*(int *)(param_3 + -4 + (uVar24 >> 0x20) * 4) * fVar32;
        fVar28 = (float)*(int *)(param_3 + (ulonglong)(iVar9 + 1) * 4);
        fVar43 = (float)*(int *)(param_3 + (uVar24 >> 0x20) * 4) * fVar32;
        iVar9 = *(int *)(param_3 + (ulonglong)(iVar9 + 2) * 4);
        *param_5 = *param_6 + uVar24;
        *param_1 = ((((fVar45 + fVar45 + fVar35) - (fVar38 * fVar15 + fVar46)) +
                    (((fVar38 - fVar45) * fVar16 - fVar35) * fVar14 + fVar46) * fVar30) * fVar30 +
                   (fVar45 - fVar35) * fVar14) * fVar30 + fVar38;
        fVar45 = fVar28 * DAT_180a3e940;
        param_1[1] = ((((fVar33 + fVar33 + fVar36) - (fVar39 * fVar15 + fVar31)) +
                      (((fVar39 - fVar33) * fVar16 - fVar36) * fVar14 + fVar31) * fVar41) * fVar41 +
                     (fVar33 - fVar36) * fVar14) * fVar41 + fVar39;
        param_1[2] = ((((fVar34 + fVar34 + fVar37) - (fVar40 * fVar15 + fVar27)) +
                      (((fVar40 - fVar34) * fVar16 - fVar37) * fVar14 + fVar27) * fVar42) * fVar42 +
                     (fVar34 - fVar37) * fVar14) * fVar42 + fVar40;
        fVar28 = fVar28 * fVar32;
        fVar46 = (float)iVar9 * fVar13;
        param_1[3] = ((((fVar45 + fVar29) - (fVar43 * fVar15 + fVar46)) +
                      (((fVar43 - fVar28) * fVar16 - fVar29) * fVar14 + fVar46) * fVar44) * fVar44 +
                     (fVar28 - fVar29) * fVar14) * fVar44 + fVar43;
        param_1 = param_1 + 4;
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        uVar17 = *(uint *)((longlong)param_5 + 4);
        fVar31 = (float)*(int *)(param_3 + (ulonglong)(uVar17 + 1) * 4) * fVar32;
        fVar45 = (float)*(int *)(param_3 + (ulonglong)uVar17 * 4) * fVar32;
        fVar27 = (float)*(int *)(param_3 + -4 + (ulonglong)uVar17 * 4) * fVar32;
        fVar33 = (float)(uint)*param_5 * fVar13;
        fVar46 = (float)*(int *)(param_3 + (ulonglong)(uVar17 + 2) * 4) * fVar13;
        *param_1 = ((((fVar31 + fVar31 + fVar27) - (fVar45 * fVar15 + fVar46)) +
                    (((fVar45 - fVar31) * fVar16 - fVar27) * fVar14 + fVar46) * fVar33) * fVar33 +
                   (fVar31 - fVar27) * fVar14) * fVar33 + fVar45;
        param_1 = param_1 + 1;
        *param_5 = *param_5 + *param_6;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        iVar22 = 0;
        lVar26 = 0;
        fVar46 = (float)(uint)*param_5 * fVar13;
        if (3 < lVar23) {
          do {
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar45 = (float)*(int *)(param_3 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4) *
                     fVar32;
            fVar33 = (float)*(int *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 4) * fVar32;
            fVar27 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + iVar22) * 4) *
                     fVar32;
            fVar31 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + iVar22) * 4) *
                     fVar13;
            *param_1 = ((((fVar27 + fVar27 + fVar45) - (fVar33 * fVar15 + fVar31)) +
                        (((fVar33 - fVar27) * fVar16 - fVar45) * fVar14 + fVar31) * fVar46) * fVar46
                       + (fVar27 - fVar45) * fVar14) * fVar46 + fVar33;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar45 = (float)*(int *)(param_3 + 4 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4)
                     * fVar32;
            fVar33 = (float)*(int *)(param_3 + (ulonglong)(uVar17 * param_7 + 1 + iVar22) * 4) *
                     fVar32;
            fVar27 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 1 + iVar22) * 4)
                     * fVar32;
            fVar31 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + 1 + iVar22) * 4)
                     * fVar13;
            param_1[1] = ((((fVar27 + fVar27 + fVar45) - (fVar33 * fVar15 + fVar31)) +
                          (((fVar33 - fVar27) * fVar16 - fVar45) * fVar14 + fVar31) * fVar46) *
                          fVar46 + (fVar27 - fVar45) * fVar14) * fVar46 + fVar33;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar45 = (float)*(int *)(param_3 + 8 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4)
                     * fVar32;
            fVar33 = (float)*(int *)(param_3 + (ulonglong)(uVar17 * param_7 + 2 + iVar22) * 4) *
                     fVar32;
            fVar27 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 2 + iVar22) * 4)
                     * fVar32;
            fVar31 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + 2 + iVar22) * 4)
                     * fVar13;
            param_1[2] = ((((fVar27 + fVar27 + fVar45) - (fVar33 * fVar15 + fVar31)) +
                          (((fVar33 - fVar27) * fVar16 - fVar45) * fVar14 + fVar31) * fVar46) *
                          fVar46 + (fVar27 - fVar45) * fVar14) * fVar46 + fVar33;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar45 = (float)*(int *)(param_3 + 0xc + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4
                                    ) * fVar32;
            fVar33 = (float)*(int *)(param_3 + (ulonglong)(uVar17 * param_7 + 3 + iVar22) * 4) *
                     fVar32;
            lVar26 = lVar26 + 4;
            fVar27 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 3 + iVar22) * 4)
                     * fVar32;
            uVar17 = (uVar17 + 2) * param_7 + 3 + iVar22;
            iVar22 = iVar22 + 4;
            fVar31 = (float)*(int *)(param_3 + (ulonglong)uVar17 * 4) * fVar13;
            param_1[3] = ((((fVar27 + fVar27 + fVar45) - (fVar33 * fVar15 + fVar31)) +
                          (((fVar33 - fVar27) * fVar16 - fVar45) * fVar14 + fVar31) * fVar46) *
                          fVar46 + (fVar27 - fVar45) * fVar14) * fVar46 + fVar33;
            param_1 = param_1 + 4;
          } while (lVar26 < lVar23 + -3);
        }
        for (; lVar26 < lVar23; lVar26 = lVar26 + 1) {
          uVar17 = *(uint *)((longlong)param_5 + 4);
          fVar45 = (float)*(int *)(param_3 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4) *
                   fVar32;
          fVar33 = (float)*(int *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 4) * fVar32;
          fVar27 = (float)*(int *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + iVar22) * 4) *
                   fVar32;
          uVar17 = (uVar17 + 2) * param_7 + iVar22;
          iVar22 = iVar22 + 1;
          fVar31 = (float)*(int *)(param_3 + (ulonglong)uVar17 * 4) * fVar13;
          *param_1 = ((((fVar27 + fVar27 + fVar45) - (fVar33 * fVar15 + fVar31)) +
                      (((fVar33 - fVar27) * fVar16 - fVar45) * fVar14 + fVar31) * fVar46) * fVar46 +
                     (fVar27 - fVar45) * fVar14) * fVar46 + fVar33;
          param_1 = param_1 + 1;
        }
        *param_5 = *param_5 + *param_6;
      }
    }
  }
  else if (param_4 == 5) {
    if (param_7 == 1) {
      for (; iVar22 != 0; iVar22 = iVar22 + -1) {
        uVar17 = *(uint *)((longlong)param_5 + 4);
        uVar24 = *param_5 + *param_6;
        fVar46 = *(float *)(param_3 + (ulonglong)uVar17 * 4);
        fVar32 = *(float *)(param_3 + (ulonglong)(uVar17 + 1) * 4);
        fVar31 = *(float *)(param_3 + -4 + (ulonglong)uVar17 * 4);
        fVar41 = (float)(uint)*param_5 * fVar13;
        fVar27 = *(float *)(param_3 + (ulonglong)(uVar17 + 2) * 4);
        *param_5 = uVar24;
        uVar25 = *param_6 + uVar24;
        fVar27 = fVar27 * fVar14;
        fVar45 = *(float *)(param_3 + -4 + (uVar24 >> 0x20) * 4);
        iVar9 = (int)(uVar24 >> 0x20);
        fVar33 = *(float *)(param_3 + (ulonglong)(iVar9 + 1) * 4);
        fVar34 = *(float *)(param_3 + (uVar24 >> 0x20) * 4);
        fVar28 = *(float *)(param_3 + (ulonglong)(iVar9 + 2) * 4);
        fVar42 = (float)(uVar24 & 0xffffffff) * fVar13;
        *param_5 = uVar25;
        fVar28 = fVar28 * fVar14;
        fVar35 = *(float *)(param_3 + -4 + (uVar25 >> 0x20) * 4);
        fVar36 = *(float *)(param_3 + (uVar25 >> 0x20) * 4);
        fVar43 = (float)(uVar25 & 0xffffffff) * fVar13;
        iVar9 = (int)(uVar25 >> 0x20);
        fVar37 = *(float *)(param_3 + (ulonglong)(iVar9 + 1) * 4);
        uVar25 = *param_6 + uVar25;
        fVar29 = *(float *)(param_3 + (ulonglong)(iVar9 + 2) * 4);
        *param_5 = uVar25;
        fVar29 = fVar29 * fVar14;
        iVar9 = (int)(uVar25 >> 0x20);
        fVar44 = (float)(uVar25 & 0xffffffff) * fVar13;
        fVar38 = *(float *)(param_3 + -4 + (uVar25 >> 0x20) * 4);
        fVar39 = *(float *)(param_3 + (uVar25 >> 0x20) * 4);
        fVar40 = *(float *)(param_3 + (ulonglong)(iVar9 + 1) * 4);
        fVar30 = *(float *)(param_3 + (ulonglong)(iVar9 + 2) * 4);
        *param_5 = *param_6 + uVar25;
        fVar30 = fVar30 * fVar14;
        *param_1 = ((((fVar32 + fVar32 + fVar31) - (fVar46 * fVar15 + fVar27)) +
                    (((fVar46 - fVar32) * fVar16 - fVar31) * fVar14 + fVar27) * fVar41) * fVar41 +
                   (fVar32 - fVar31) * fVar14) * fVar41 + fVar46;
        param_1[1] = ((((fVar33 + fVar33 + fVar45) - (fVar34 * fVar15 + fVar28)) +
                      (((fVar34 - fVar33) * fVar16 - fVar45) * fVar14 + fVar28) * fVar42) * fVar42 +
                     (fVar33 - fVar45) * fVar14) * fVar42 + fVar34;
        param_1[2] = ((((fVar37 + fVar37 + fVar35) - (fVar36 * fVar15 + fVar29)) +
                      (((fVar36 - fVar37) * fVar16 - fVar35) * fVar14 + fVar29) * fVar43) * fVar43 +
                     (fVar37 - fVar35) * fVar14) * fVar43 + fVar36;
        param_1[3] = ((((fVar40 + fVar40 + fVar38) - (fVar39 * fVar15 + fVar30)) +
                      (((fVar39 - fVar40) * fVar16 - fVar38) * fVar14 + fVar30) * fVar44) * fVar44 +
                     (fVar40 - fVar38) * fVar14) * fVar44 + fVar39;
        param_1 = param_1 + 4;
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        uVar17 = *(uint *)((longlong)param_5 + 4);
        fVar46 = *(float *)(param_3 + (ulonglong)uVar17 * 4);
        fVar32 = *(float *)(param_3 + (ulonglong)(uVar17 + 1) * 4);
        fVar31 = *(float *)(param_3 + -4 + (ulonglong)uVar17 * 4);
        fVar45 = (float)(uint)*param_5 * fVar13;
        fVar27 = *(float *)(param_3 + (ulonglong)(uVar17 + 2) * 4) * fVar14;
        *param_1 = ((((fVar32 + fVar32 + fVar31) - (fVar46 * fVar15 + fVar27)) +
                    (((fVar46 - fVar32) * fVar16 - fVar31) * fVar14 + fVar27) * fVar45) * fVar45 +
                   (fVar32 - fVar31) * fVar14) * fVar45 + fVar46;
        param_1 = param_1 + 1;
        *param_5 = *param_5 + *param_6;
      }
    }
    else {
      for (; param_2 != 0; param_2 = param_2 - 1) {
        iVar22 = 0;
        lVar26 = 0;
        fVar46 = (float)(uint)*param_5 * fVar13;
        if (3 < lVar23) {
          do {
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar32 = *(float *)(param_3 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4);
            fVar31 = *(float *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 4);
            fVar27 = *(float *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + iVar22) * 4);
            fVar45 = *(float *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + iVar22) * 4) * fVar14
            ;
            *param_1 = ((((fVar27 + fVar27 + fVar32) - (fVar31 * fVar15 + fVar45)) +
                        (((fVar31 - fVar27) * fVar16 - fVar32) * fVar14 + fVar45) * fVar46) * fVar46
                       + (fVar27 - fVar32) * fVar14) * fVar46 + fVar31;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar32 = *(float *)(param_3 + 4 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4);
            fVar31 = *(float *)(param_3 + (ulonglong)(uVar17 * param_7 + 1 + iVar22) * 4);
            fVar27 = *(float *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 1 + iVar22) * 4);
            fVar45 = *(float *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + 1 + iVar22) * 4) *
                     fVar14;
            param_1[1] = ((((fVar27 + fVar27 + fVar32) - (fVar31 * fVar15 + fVar45)) +
                          (((fVar31 - fVar27) * fVar16 - fVar32) * fVar14 + fVar45) * fVar46) *
                          fVar46 + (fVar27 - fVar32) * fVar14) * fVar46 + fVar31;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar32 = *(float *)(param_3 + 8 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4);
            fVar31 = *(float *)(param_3 + (ulonglong)(uVar17 * param_7 + 2 + iVar22) * 4);
            fVar27 = *(float *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 2 + iVar22) * 4);
            fVar45 = *(float *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + 2 + iVar22) * 4) *
                     fVar14;
            param_1[2] = ((((fVar27 + fVar27 + fVar32) - (fVar31 * fVar15 + fVar45)) +
                          (((fVar31 - fVar27) * fVar16 - fVar32) * fVar14 + fVar45) * fVar46) *
                          fVar46 + (fVar27 - fVar32) * fVar14) * fVar46 + fVar31;
            uVar17 = *(uint *)((longlong)param_5 + 4);
            fVar32 = *(float *)(param_3 + 0xc + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4);
            fVar31 = *(float *)(param_3 + (ulonglong)(uVar17 * param_7 + 3 + iVar22) * 4);
            fVar27 = *(float *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + 3 + iVar22) * 4);
            fVar45 = *(float *)(param_3 + (ulonglong)((uVar17 + 2) * param_7 + 3 + iVar22) * 4) *
                     fVar14;
            iVar22 = iVar22 + 4;
            lVar26 = lVar26 + 4;
            param_1[3] = ((((fVar27 + fVar27 + fVar32) - (fVar31 * fVar15 + fVar45)) +
                          (((fVar31 - fVar27) * fVar16 - fVar32) * fVar14 + fVar45) * fVar46) *
                          fVar46 + (fVar27 - fVar32) * fVar14) * fVar46 + fVar31;
            param_1 = param_1 + 4;
          } while (lVar26 < lVar23 + -3);
        }
        for (; lVar26 < lVar23; lVar26 = lVar26 + 1) {
          uVar17 = *(uint *)((longlong)param_5 + 4);
          fVar32 = *(float *)(param_3 + (((ulonglong)uVar17 - 1) * lVar23 + lVar26) * 4);
          fVar31 = *(float *)(param_3 + (ulonglong)(uVar17 * param_7 + iVar22) * 4);
          fVar27 = *(float *)(param_3 + (ulonglong)((uVar17 + 1) * param_7 + iVar22) * 4);
          uVar17 = (uVar17 + 2) * param_7 + iVar22;
          iVar22 = iVar22 + 1;
          fVar45 = *(float *)(param_3 + (ulonglong)uVar17 * 4) * fVar14;
          *param_1 = ((((fVar27 + fVar27 + fVar32) - (fVar31 * fVar15 + fVar45)) +
                      (((fVar31 - fVar27) * fVar16 - fVar32) * fVar14 + fVar45) * fVar46) * fVar46 +
                     (fVar27 - fVar32) * fVar14) * fVar46 + fVar31;
          param_1 = param_1 + 1;
        }
        *param_5 = *param_5 + *param_6;
      }
    }
  }
  return;
}



