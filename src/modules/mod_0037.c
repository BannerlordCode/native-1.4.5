/* Module 37: address range 0x1802fa8c0 .. 0x18030cef0 */
/* 125 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1802fa8c0 @ 0x1802fa8c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802fa8c0(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xf9;
  *(undefined2 *)(param_1 + 0x80) = 0xffff;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  uVar2 = CONCAT44(DAT_180b283f4,DAT_180b283f0);
  uVar3 = CONCAT44(DAT_180b283fc,DAT_180b283f8);
  *(undefined8 *)(param_1 + 0xf80) = uVar2;
  *(undefined8 *)(param_1 + 0xf88) = uVar3;
  *(undefined8 *)(param_1 + 0xf90) = uVar2;
  *(undefined8 *)(param_1 + 0xf98) = uVar3;
  *(undefined8 *)(param_1 + 0x88) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x90) = 0x3f800000;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 4000) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xfa8) = uVar2;
  uVar2 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0xfb0) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xfb8) = uVar2;
  uVar2 = _UNK_180b28738;
  *(undefined8 *)(param_1 + 0xfc0) = _DAT_180b28730;
  *(undefined8 *)(param_1 + 0xfc8) = uVar2;
  *(undefined4 *)(param_1 + 0xfe0) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0xfe4) = 1;
  *(undefined4 *)(param_1 + 0xfe8) = 1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  uVar6 = DAT_180b283fc;
  uVar5 = DAT_180b283f8;
  uVar4 = DAT_180b283f4;
  *(undefined4 *)(param_1 + 0xe4) = DAT_180b283f0;
  *(undefined4 *)(param_1 + 0xe8) = uVar4;
  *(undefined4 *)(param_1 + 0xec) = uVar5;
  *(undefined4 *)(param_1 + 0xf0) = uVar6;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *(undefined1 **)(param_1 + 0x1070) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x1078) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xfec) = 1;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  plVar1 = *(longlong **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0xbf8) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 **)(param_1 + 0x1060) = &DAT_3f8000003f800000;
  *(undefined1 **)(param_1 + 0x1068) = &DAT_3f8000003f800000;
  *(undefined8 *)(param_1 + 0x1080) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x1098) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 1;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  uVar2 = DAT_180a6f218;
  *(undefined8 *)(param_1 + 0x10a0) = DAT_180a6f210;
  *(undefined8 *)(param_1 + 0x10a8) = uVar2;
  return;
}




/* FUN_1802faac0 @ 0x1802faac0 */

undefined8 * FUN_1802faac0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglParticle_emitter::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar3 = DAT_180a6f218._4_4_;
  uVar2 = (undefined4)DAT_180a6f218;
  uVar1 = DAT_180a6f210._4_4_;
  *(undefined4 *)((longlong)param_1 + 0x34) = (undefined4)DAT_180a6f210;
  *(undefined4 *)(param_1 + 7) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  param_1[9] = rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[9] = rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x21] = 0;
  FUN_1802fd0f0(param_1 + 0x24);
  param_1[0x3b] = 0;
  FUN_1802fd1f0(param_1 + 0x3c);
  param_1[0x3b] = 0;
  param_1[0x52] = 0;
  FUN_1802fd1f0(param_1 + 0x53);
  *(undefined4 *)((longlong)param_1 + 0x294) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x52) = 0;
  param_1[0x69] = 0;
  FUN_1802fd1f0(param_1 + 0x6a);
  *(undefined4 *)((longlong)param_1 + 0x34c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x80] = 0;
  FUN_1802fd1f0(param_1 + 0x81);
  *(undefined4 *)((longlong)param_1 + 0x404) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0;
  param_1[0x97] = 0;
  FUN_1802fd1f0(param_1 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x4bc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x97) = 0;
  *(undefined4 *)(param_1 + 0xae) = 0;
  *(undefined4 *)((longlong)param_1 + 0x574) = 0x3f800000;
  FUN_1802fd1f0(param_1 + 0xaf);
  FUN_1802fd1f0(param_1 + 0xc5);
  param_1[0xdb] = 0;
  FUN_1802fd1f0(param_1 + 0xdc);
  *(undefined4 *)((longlong)param_1 + 0x6dc) = 0x40800000;
  *(undefined4 *)(param_1 + 0xdb) = 0;
  param_1[0xf2] = 0;
  FUN_1802fd1f0(param_1 + 0xf3);
  param_1[0xf2] = 0;
  param_1[0x109] = 0;
  FUN_1802fd1f0(param_1 + 0x10a);
  param_1[0x109] = 0;
  param_1[0x120] = 0;
  FUN_1802fd1f0(param_1 + 0x121);
  param_1[0x120] = 0;
  param_1[0x137] = 0;
  FUN_1802fd1f0(param_1 + 0x138);
  param_1[0x137] = 0;
  param_1[0x14e] = 0;
  FUN_1802fd1f0(param_1 + 0x14f);
  *(undefined4 *)((longlong)param_1 + 0xa74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14e) = 0;
  FUN_1802fd0f0(param_1 + 0x165);
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  FUN_1802af7e0(param_1 + 0x180);
  param_1[0x1ec] = 0;
  param_1[0x1ed] = 0;
  param_1[0x1ee] = 0;
  *(undefined4 *)(param_1 + 0x1ef) = 3;
  param_1[0x207] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  *(undefined4 *)(param_1 + 0x20a) = 3;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20e] = 0;
  param_1[0x20f] = 0;
  FUN_1802fa8c0(param_1);
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x114) = 0;
  return param_1;
}




/* FUN_1802fada0 @ 0x1802fada0 */

void * FUN_1802fada0(void *param_1,ulonglong param_2)

{
  FUN_1802fade0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802fade0 @ 0x1802fade0 */

void FUN_1802fade0(undefined8 *param_1)

{
  if ((longlong *)param_1[0x20b] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x20b] + 0x38))();
  }
  vector_release_pointers();
  vector_release_pointers();
  if (param_1[0x1e8] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x1e4] != 0) {
    FUN_18074b280();
  }
  param_1[0x166] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x167);
  if (param_1[0x167] != 0) {
    FUN_18074b280();
  }
  param_1[0x14f] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x150);
  if (param_1[0x150] != 0) {
    FUN_18074b280();
  }
  param_1[0x138] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x139);
  if (param_1[0x139] != 0) {
    FUN_18074b280();
  }
  param_1[0x121] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x122);
  if (param_1[0x122] != 0) {
    FUN_18074b280();
  }
  param_1[0x10a] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x10b);
  if (param_1[0x10b] != 0) {
    FUN_18074b280();
  }
  param_1[0xf3] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0xf4);
  if (param_1[0xf4] != 0) {
    FUN_18074b280();
  }
  param_1[0xdc] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0xdd);
  if (param_1[0xdd] != 0) {
    FUN_18074b280();
  }
  FUN_1802ab520(param_1 + 0xae);
  param_1[0x98] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x99);
  if (param_1[0x99] != 0) {
    FUN_18074b280();
  }
  param_1[0x81] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x82);
  if (param_1[0x82] != 0) {
    FUN_18074b280();
  }
  param_1[0x6a] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x6b);
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  param_1[0x53] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x54);
  if (param_1[0x54] != 0) {
    FUN_18074b280();
  }
  param_1[0x3c] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x3d);
  if (param_1[0x3d] != 0) {
    FUN_18074b280();
  }
  param_1[0x25] = rglInterpolator_base_definition::vftable;
  interpolator_buffer_clear(param_1 + 0x26);
  if (param_1[0x26] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x21] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x21] + 0x38))();
  }
  param_1[9] = rglVarString::vftable;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = rglString_base::vftable;
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_1802fb1c0 @ 0x1802fb1c0 */

void FUN_1802fb1c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_2;
  if (*(longlong **)(param_1 + 0x10) != plVar1) {
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = *(longlong **)(param_1 + 0x10);
    *(longlong **)(param_1 + 0x10) = plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    FUN_1802fb3c0(param_1);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_1802fb240 @ 0x1802fb240 */

void FUN_1802fb240(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  if (param_2 == 0) {
    plVar3 = *(longlong **)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
  }
  else {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16,0,0xfffffffffffffffe);
    plVar3 = (longlong *)FUN_1802b58b0(uVar2);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    FUN_1802b62a0(param_2,plVar3,1);
    plVar1 = *(longlong **)(param_1 + 0x18);
    *(longlong **)(param_1 + 0x18) = plVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  FUN_1802fb3c0(param_1);
  return;
}




/* FUN_1802fb320 @ 0x1802fb320 */

void FUN_1802fb320(longlong param_1,longlong param_2,longlong param_3,ulonglong *param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar2 = DAT_180d91df0;
  if (*(longlong *)(param_2 + 0x1e8) == *(longlong *)(DAT_180d91df0 + 0x160)) {
    uVar4 = *(ulonglong *)(param_2 + 0x140);
    if ((param_3 != 0) && (*(int *)(param_3 + 0xea54) == 0)) {
      uVar4 = uVar4 & ~*(ulonglong *)(param_2 + 0x398);
    }
    *param_4 = uVar4;
    uVar3 = 0;
    uVar4 = *(ulonglong *)(lVar2 + 0xd8) | uVar4;
    *param_4 = uVar4;
    uVar1 = *(uint *)(param_1 + 0x68);
    if ((uVar1 >> 0x1a & 1) != 0) {
      uVar3 = *(ulonglong *)(lVar2 + 0x110);
    }
    if ((uVar1 >> 0x17 & 1) != 0) {
      uVar3 = uVar3 | *(ulonglong *)(lVar2 + 0xf0);
    }
    if ((uVar1 >> 0x16 & 1) != 0) {
      uVar3 = uVar3 | *(ulonglong *)(lVar2 + 0xe8);
    }
    uVar4 = uVar4 | uVar3;
    *param_4 = uVar4;
    if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
      *param_4 = *(ulonglong *)(lVar2 + 0xe0) | uVar4;
    }
  }
  return;
}




/* FUN_1802fb3c0 @ 0x1802fb3c0 */

void FUN_1802fb3c0(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  byte bVar4;
  
  bVar4 = 1;
  if (((*(longlong *)(param_1 + 0x18) == 0) && (lVar2 = *(longlong *)(param_1 + 0x10), lVar2 != 0))
     && (*(longlong *)(lVar2 + 0x1e8) == *(longlong *)(DAT_180d91df0 + 0x160))) {
    lVar3 = DAT_180d91df0;
    uVar1 = FUN_1802acee0();
    uVar1 = uVar1 | *(ulonglong *)(lVar2 + 0x140);
    if ((*(ulonglong *)(lVar3 + 0xf8) & uVar1) == 0) {
      if ((*(ulonglong *)(lVar3 + 0x100) & uVar1) == 0) {
        bVar4 = 0;
      }
      *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfe;
      *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | bVar4;
      return;
    }
  }
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfe;
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_1 + 0x21);
  return;
}




/* particle_parse_emitter_overrides @ 0x1802fb440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void particle_parse_emitter_overrides(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  float fVar3;
  char cVar4;
  char *pcVar5;
  longlong *plVar6;
  ulonglong uVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  char *pcVar16;
  undefined1 auStack_78 [32];
  int local_58 [2];
  undefined1 local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  pcVar16 = "sound_code";
  do {
    pcVar12 = pcVar16;
    pcVar16 = pcVar12 + 1;
  } while (*pcVar16 != '\0');
  for (puVar13 = *(undefined8 **)(param_2 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar16 = (char *)*puVar13;
    if (pcVar16 == (char *)0x0) {
      pcVar5 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar5 = (char *)puVar13[2];
    }
    if (pcVar5 == pcVar12 + -0x180afc7af) {
      pcVar5 = pcVar5 + (longlong)pcVar16;
      if (pcVar5 <= pcVar16) {
LAB_1802fb4c7:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar13[1];
        }
        (**(code **)(*(longlong *)(param_1 + 0xa8) + 0x10))((longlong *)(param_1 + 0xa8),puVar11);
        break;
      }
      lVar10 = (longlong)"sound_code" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar5 <= pcVar16) goto LAB_1802fb4c7;
      }
    }
  }
  pcVar16 = "emitter_overrides";
  do {
    pcVar12 = pcVar16;
    pcVar16 = pcVar12 + 1;
  } while (*pcVar16 != '\0');
  puVar13 = *(undefined8 **)(param_2 + 0x30);
  if (puVar13 != (undefined8 *)0x0) {
LAB_1802fb511:
    pcVar16 = (char *)*puVar13;
    if (pcVar16 == (char *)0x0) {
      pcVar5 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar5 = (char *)puVar13[2];
    }
    if (pcVar5 != pcVar12 + -0x180afc80f) goto LAB_1802fb58e;
    pcVar5 = pcVar16 + (longlong)pcVar5;
    if (pcVar16 < pcVar5) {
      lVar10 = (longlong)"emitter_overrides" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar5 <= pcVar16) goto LAB_1802fb557;
      }
      goto LAB_1802fb58e;
    }
LAB_1802fb557:
    pcVar16 = "emitter";
    do {
      pcVar12 = pcVar16;
      pcVar16 = pcVar12 + 1;
    } while (*pcVar16 != '\0');
    for (puVar13 = (undefined8 *)puVar13[6]; puVar13 != (undefined8 *)0x0;
        puVar13 = (undefined8 *)puVar13[0xb]) {
      pcVar16 = (char *)*puVar13;
      if (pcVar16 == (char *)0x0) {
        pcVar5 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar5 = (char *)puVar13[2];
      }
      if (pcVar5 == pcVar12 + -0x180afc7a7) {
        pcVar5 = pcVar5 + (longlong)pcVar16;
        if (pcVar5 <= pcVar16) {
LAB_1802fb630:
          pcVar16 = "guid";
          do {
            pcVar12 = pcVar16;
            pcVar16 = pcVar12 + 1;
          } while (*pcVar16 != '\0');
          for (puVar14 = (undefined8 *)puVar13[8]; puVar14 != (undefined8 *)0x0;
              puVar14 = (undefined8 *)puVar14[6]) {
            pcVar16 = (char *)*puVar14;
            if (pcVar16 == (char *)0x0) {
              pcVar5 = (char *)0x0;
              pcVar16 = &DAT_180e57a6c;
            }
            else {
              pcVar5 = (char *)puVar14[2];
            }
            if (pcVar5 == pcVar12 + -0x180ae71e3) {
              pcVar5 = pcVar5 + (longlong)pcVar16;
              if (pcVar5 <= pcVar16) {
LAB_1802fb691:
                puVar11 = &DAT_180e57a6c;
                if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
                  puVar11 = (undefined1 *)puVar14[1];
                }
                goto LAB_1802fb6ac;
              }
              lVar10 = (longlong)&DAT_180ae71e4 - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar10]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar5 <= pcVar16) goto LAB_1802fb691;
              }
            }
          }
          puVar11 = (undefined1 *)0x0;
LAB_1802fb6ac:
          plVar6 = (longlong *)FUN_180307c40(local_50,puVar11);
          plVar1 = *(longlong **)(param_1 + 200);
          local_40 = (undefined4)*plVar6;
          uStack_3c = *(undefined4 *)((longlong)plVar6 + 4);
          uStack_38 = (undefined4)plVar6[1];
          uStack_34 = *(undefined4 *)((longlong)plVar6 + 0xc);
          lVar10 = 0;
          iVar8 = (int)(*(longlong *)(param_1 + 0xd0) - (longlong)plVar1 >> 3);
          if (0 < iVar8) {
            plVar9 = plVar1;
            do {
              if ((*(longlong *)*plVar9 == *plVar6) && (((longlong *)*plVar9)[1] == plVar6[1])) {
                if (plVar1[lVar10] != 0) {
                  particle_parse_effect_parameters();
                }
                break;
              }
              lVar10 = lVar10 + 1;
              plVar9 = plVar9 + 1;
            } while (lVar10 < iVar8);
          }
          pcVar16 = "emitter";
          do {
            pcVar12 = pcVar16;
            pcVar16 = pcVar12 + 1;
          } while (*pcVar16 != '\0');
          puVar13 = (undefined8 *)puVar13[0xb];
          if (puVar13 != (undefined8 *)0x0) {
            do {
              pcVar16 = (char *)*puVar13;
              if (pcVar16 == (char *)0x0) {
                pcVar5 = (char *)0x0;
                pcVar16 = &DAT_180e57a6c;
              }
              else {
                pcVar5 = (char *)puVar13[2];
              }
              if (pcVar5 == pcVar12 + -0x180afc7a7) {
                pcVar5 = pcVar5 + (longlong)pcVar16;
                if (pcVar5 <= pcVar16) goto LAB_1802fb630;
                lVar10 = (longlong)"emitter" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar10]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar5 <= pcVar16) goto LAB_1802fb630;
                }
              }
              puVar13 = (undefined8 *)puVar13[0xb];
              if (puVar13 == (undefined8 *)0x0) break;
            } while( true );
          }
          break;
        }
        lVar10 = (longlong)"emitter" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar5 <= pcVar16) goto LAB_1802fb630;
        }
      }
    }
    goto LAB_1802fba03;
  }
LAB_1802fb59b:
  cVar4 = particle_parse_emitter_children(*(undefined8 *)(param_1 + 0x68),param_2);
  fVar3 = DAT_180b268b0;
  if (cVar4 == '\0') {
    puVar11 = *(undefined1 **)(*(longlong *)(param_1 + 0x68) + 0x50);
    puVar15 = &DAT_180a6d643;
    if (puVar11 != (undefined1 *)0x0) {
      puVar15 = puVar11;
    }
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x50) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(param_1 + 0x50);
    }
    log_message_default(DAT_180d91db0,"Emitter hierarchy does not match %s-%s\n",puVar11,puVar15);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
  }
  else {
    pcVar16 = "emitters";
    do {
      pcVar12 = pcVar16;
      pcVar16 = pcVar12 + 1;
    } while (*pcVar16 != '\0');
    puVar13 = *(undefined8 **)(param_2 + 0x30);
    if (puVar13 != (undefined8 *)0x0) {
LAB_1802fb5e0:
      pcVar16 = (char *)*puVar13;
      if (pcVar16 == (char *)0x0) {
        pcVar5 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar5 = (char *)puVar13[2];
      }
      if (pcVar5 != pcVar12 + -0x180afc827) goto LAB_1802fb7fe;
      pcVar5 = pcVar16 + (longlong)pcVar5;
      if (pcVar16 < pcVar5) {
        lVar10 = (longlong)"emitters" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar5 <= pcVar16) goto LAB_1802fb7c0;
        }
        goto LAB_1802fb7fe;
      }
LAB_1802fb7c0:
      pcVar16 = "emitter";
      do {
        pcVar12 = pcVar16;
        pcVar16 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      for (puVar13 = (undefined8 *)puVar13[6]; puVar13 != (undefined8 *)0x0;
          puVar13 = (undefined8 *)puVar13[0xb]) {
        pcVar16 = (char *)*puVar13;
        if (pcVar16 == (char *)0x0) {
          pcVar5 = (char *)0x0;
          pcVar16 = &DAT_180e57a6c;
        }
        else {
          pcVar5 = (char *)puVar13[2];
        }
        if (pcVar5 == pcVar12 + -0x180afc7a7) {
          pcVar5 = pcVar5 + (longlong)pcVar16;
          if (pcVar5 <= pcVar16) {
LAB_1802fb854:
            pcVar16 = "_index_";
            do {
              pcVar12 = pcVar16;
              pcVar16 = pcVar12 + 1;
            } while (*pcVar16 != '\0');
            puVar14 = (undefined8 *)puVar13[8];
            if (puVar14 != (undefined8 *)0x0) {
LAB_1802fb870:
              pcVar16 = (char *)*puVar14;
              if (pcVar16 == (char *)0x0) {
                pcVar5 = (char *)0x0;
                pcVar16 = &DAT_180e57a6c;
              }
              else {
                pcVar5 = (char *)puVar14[2];
              }
              if (pcVar5 != pcVar12 + -0x180afaf6f) goto LAB_1802fb9ae;
              pcVar5 = pcVar5 + (longlong)pcVar16;
              if (pcVar16 < pcVar5) {
                lVar10 = (longlong)&DAT_180afaf70 - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar10]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar5 <= pcVar16) goto LAB_1802fb8c4;
                }
                goto LAB_1802fb9ae;
              }
LAB_1802fb8c4:
              pcVar16 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar16 = (char *)puVar14[1];
              }
              uVar7 = 0xffffffffffffffff;
              do {
                uVar7 = uVar7 + 1;
              } while (pcVar16[uVar7] != '\0');
              if (((uVar7 < 3) || (*pcVar16 != '0')) ||
                 (pcVar12 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
                pcVar12 = "%u";
              }
              sscanf(pcVar16,pcVar12,local_58);
              if ((ulonglong)(longlong)local_58[0] <
                  (ulonglong)(*(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3)) {
                particle_parse_effect_parameters(*(undefined8 *)
                               (*(longlong *)(param_1 + 200) + (longlong)local_58[0] * 8),puVar13);
                lVar10 = *(longlong *)(param_1 + 200);
                lVar2 = *(longlong *)(lVar10 + (longlong)local_58[0] * 8);
                *(float *)(lVar2 + 0x8c) = *(float *)(lVar2 + 0x8c) * fVar3;
                lVar10 = *(longlong *)(lVar10 + (longlong)local_58[0] * 8);
                *(float *)(lVar10 + 0x90) = *(float *)(lVar10 + 0x90) * fVar3;
              }
            }
LAB_1802fb982:
            pcVar16 = "emitter";
            do {
              pcVar12 = pcVar16;
              pcVar16 = pcVar12 + 1;
            } while (*pcVar16 != '\0');
            puVar13 = (undefined8 *)puVar13[0xb];
            if (puVar13 != (undefined8 *)0x0) {
              do {
                pcVar16 = (char *)*puVar13;
                if (pcVar16 == (char *)0x0) {
                  pcVar5 = (char *)0x0;
                  pcVar16 = &DAT_180e57a6c;
                }
                else {
                  pcVar5 = (char *)puVar13[2];
                }
                if (pcVar5 == pcVar12 + -0x180afc7a7) {
                  pcVar5 = pcVar5 + (longlong)pcVar16;
                  if (pcVar5 <= pcVar16) goto LAB_1802fb854;
                  lVar10 = (longlong)"emitter" - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar10]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar5 <= pcVar16) goto LAB_1802fb854;
                  }
                }
                puVar13 = (undefined8 *)puVar13[0xb];
                if (puVar13 == (undefined8 *)0x0) break;
              } while( true );
            }
            break;
          }
          lVar10 = (longlong)"emitter" - (longlong)pcVar16;
          while (*pcVar16 == pcVar16[lVar10]) {
            pcVar16 = pcVar16 + 1;
            if (pcVar5 <= pcVar16) goto LAB_1802fb854;
          }
        }
      }
    }
LAB_1802fba03:
    FUN_1802a9a00(param_1,param_1 + 0xa8);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 2;
  }
  return;
LAB_1802fb58e:
  puVar13 = (undefined8 *)puVar13[0xb];
  if (puVar13 == (undefined8 *)0x0) goto LAB_1802fb59b;
  goto LAB_1802fb511;
LAB_1802fb7fe:
  puVar13 = (undefined8 *)puVar13[0xb];
  if (puVar13 == (undefined8 *)0x0) goto LAB_1802fba03;
  goto LAB_1802fb5e0;
LAB_1802fb9ae:
  puVar14 = (undefined8 *)puVar14[6];
  if (puVar14 == (undefined8 *)0x0) goto LAB_1802fb982;
  goto LAB_1802fb870;
}




/* particle_serialize_effect @ 0x1802fba80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void particle_serialize_effect(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined8 *puVar8;
  char cVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 auStack_168 [32];
  uint local_148;
  uint local_140;
  uint local_138;
  uint local_130;
  uint local_128;
  uint local_120;
  uint local_118;
  uint local_110;
  uint local_108;
  uint local_100;
  char local_f8;
  longlong local_f0;
  longlong local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [72];
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_d8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  cVar9 = '\0';
  local_f8 = param_4;
  local_f0 = param_2;
  local_e8 = param_3;
  if ((*(uint *)(param_1 + 0x70) & 0xfffffffd) != 0) goto LAB_1802fbe26;
  puVar5 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[4] = 0;
  *(undefined4 *)(puVar5 + 5) = 1;
  puVar5[6] = 0;
  puVar5[8] = 0;
  pcVar6 = "effect";
  do {
    pcVar7 = pcVar6;
    pcVar6 = pcVar7 + 1;
  } while (*pcVar6 != '\0');
  *puVar5 = "effect";
  puVar5[2] = pcVar7 + -0x180afc5b7;
  lVar3 = *(longlong *)(param_1 + 0x68);
  iVar4 = *(int *)(param_1 + 0x28);
  if (iVar4 == *(int *)(lVar3 + 0x28)) {
    if (iVar4 == 0) {
LAB_1802fbb7d:
      if (*(int *)(lVar3 + 0x28) != 0) goto LAB_1802fbb81;
    }
    else {
      pcVar6 = *(char **)(param_1 + 0x20);
      pcVar7 = pcVar6;
      do {
        cVar9 = *pcVar7;
        cVar2 = pcVar7[*(longlong *)(lVar3 + 0x20) - (longlong)pcVar6];
        if (cVar9 != cVar2) break;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      if (cVar9 != cVar2) goto LAB_1802fbb85;
    }
  }
  else {
    if (iVar4 == 0) goto LAB_1802fbb7d;
LAB_1802fbb81:
    pcVar6 = *(char **)(param_1 + 0x20);
LAB_1802fbb85:
    pcVar7 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar7 = pcVar6;
    }
    FUN_18072ca40(param_2,puVar5,"sound_code",pcVar7);
  }
  puVar8 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[4] = 0;
  *(undefined4 *)(puVar8 + 5) = 1;
  puVar8[6] = 0;
  puVar8[8] = 0;
  pcVar6 = "emitter_overrides";
  do {
    pcVar7 = pcVar6;
    pcVar6 = pcVar7 + 1;
  } while (*pcVar6 != '\0');
  *puVar8 = "emitter_overrides";
  puVar8[2] = pcVar7 + -0x180afc80f;
  iVar4 = (int)(*(longlong *)(param_1 + 0xd0) - *(longlong *)(param_1 + 200) >> 3);
  if (0 < iVar4) {
    lVar10 = 0;
    do {
      particle_parse_emitter_parameters(*(undefined8 *)(*(longlong *)(param_1 + 200) + lVar10 * 8),param_2,puVar8,
                    *(undefined8 *)(*(longlong *)(lVar3 + 200) + lVar10 * 8));
      lVar10 = lVar10 + 1;
      param_3 = local_e8;
    } while (lVar10 < iVar4);
  }
  if ((puVar8[6] != 0) || (puVar8[8] != 0)) {
    if (puVar5[6] == 0) {
      puVar8[10] = 0;
      puVar5[6] = puVar8;
      puVar5[7] = puVar8;
      puVar8[4] = puVar5;
      puVar8[0xb] = 0;
    }
    else {
      puVar8[10] = puVar5[7];
      *(undefined8 **)(puVar5[7] + 0x58) = puVar8;
      puVar5[7] = puVar8;
      puVar8[4] = puVar5;
      puVar8[0xb] = 0;
    }
  }
  if ((puVar5[6] != 0) || (cVar9 = local_f8, puVar5[8] != 0)) {
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar5[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar5;
    }
    else {
      puVar5[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar5;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar5;
    puVar5[4] = param_3;
    puVar5[0xb] = 0;
    local_c8 = rglConstString<64>::vftable;
    local_c0 = local_b0;
    local_b8 = 0;
    local_b0[0] = 0;
    auVar1 = *(undefined1 (*) [16])(*(longlong *)(*(longlong *)(param_1 + 0x68) + 0x10) + 0xc);
    local_108 = auVar1._14_2_ & 0xff;
    local_110 = auVar1._12_4_ >> 8 & 0xff;
    local_118 = auVar1._12_4_ & 0xff;
    local_120 = auVar1._11_4_ & 0xff;
    local_128 = auVar1._10_4_ & 0xff;
    local_130 = auVar1._9_4_ & 0xff;
    local_148 = auVar1._4_4_ & 0xffff;
    local_100 = (uint)auVar1[0xf];
    local_138 = (uint)auVar1[8];
    local_140 = (uint)auVar1._6_2_;
    FUN_180722250(local_68,0x28,
                  "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
    (*(code *)local_c8[3])(&local_c8,local_68,0x26);
    param_2 = local_f0;
    puVar11 = &DAT_180a6d643;
    if (local_c0 != (undefined1 *)0x0) {
      puVar11 = local_c0;
    }
    FUN_18072ca40(local_f0,puVar5,"base_effect",puVar11);
    local_c8 = rglString_base::vftable;
    cVar9 = '\0';
  }
LAB_1802fbe26:
  if (((*(int *)(param_1 + 0x70) == 1) && (local_f8 == '\x01')) || (cVar9 != '\0')) {
    local_e0 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
    *local_e0 = 0;
    local_e0[1] = 0;
    local_e0[4] = 0;
    *(undefined4 *)(local_e0 + 5) = 1;
    local_e0[6] = 0;
    local_e0[8] = 0;
    pcVar6 = "effect_ref";
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar6 != '\0');
    *local_e0 = "effect_ref";
    local_e0[2] = pcVar7 + -0x180afc64f;
    local_c8 = rglConstString<64>::vftable;
    local_c0 = local_b0;
    local_b8 = 0;
    local_b0[0] = 0;
    auVar1 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x10) + 0xc);
    local_108 = auVar1._14_2_ & 0xff;
    local_110 = auVar1._12_4_ >> 8 & 0xff;
    local_118 = auVar1._12_4_ & 0xff;
    local_120 = auVar1._11_4_ & 0xff;
    local_128 = auVar1._10_4_ & 0xff;
    local_130 = auVar1._9_4_ & 0xff;
    local_148 = auVar1._4_4_ & 0xffff;
    local_100 = (uint)auVar1[0xf];
    local_138 = (uint)auVar1[8];
    local_140 = (uint)auVar1._6_2_;
    FUN_180722250(local_68,0x28,
                  "{%08X-%04hX-%04hX-%02hhX%02hhX-%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX}");
    (*(code *)local_c8[3])(&local_c8,local_68,0x26);
    puVar5 = local_e0;
    puVar11 = &DAT_180a6d643;
    if (local_c0 != (undefined1 *)0x0) {
      puVar11 = local_c0;
    }
    FUN_18072ca40(local_f0,local_e0,"base_effect",puVar11);
    if (*(longlong *)(local_e8 + 0x30) == 0) {
      puVar5[10] = 0;
      *(undefined8 **)(local_e8 + 0x30) = puVar5;
    }
    else {
      puVar5[10] = *(undefined8 *)(local_e8 + 0x38);
      *(undefined8 **)(*(longlong *)(local_e8 + 0x38) + 0x58) = puVar5;
    }
    *(undefined8 **)(local_e8 + 0x38) = puVar5;
    puVar5[4] = local_e8;
    puVar5[0xb] = 0;
  }
  return;
}




/* particle_update_effect @ 0x1802fc010 */

undefined8 * particle_update_effect(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x108,8,3,0,0xfffffffffffffffe);
  plVar3 = (longlong *)FUN_1802fcbe0(uVar2);
  if ((int)plVar3[0xe] == 1) {
    FUN_180722320("Original effects can not be updated");
  }
  else {
    if (plVar3[2] != param_1[2]) {
      plVar3[2] = param_1[2];
    }
    FUN_180722f70(plVar3 + 9,param_1 + 9);
    FUN_1802ac820(plVar3 + 0x15,param_1 + 0x15);
    FUN_1802a9a00(plVar3,plVar3 + 0x15);
    *(int *)(plVar3 + 8) = (int)plVar3[8] + 1;
  }
  if ((int)param_1[0xe] == 1) {
    (**(code **)(*param_1 + 0x28))(param_1);
    plVar1 = (longlong *)plVar3[0xd];
    plVar3[0xd] = (longlong)param_1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  else if ((int)param_1[0xe] == 2) {
    smart_ptr_assign_addref(plVar3 + 0xd,param_1);
  }
  else {
    refcounted_ptr_assign(plVar3 + 0xd,param_1 + 0xd);
  }
  *param_2 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  return param_2;
}




/* FUN_1802fc130 @ 0x1802fc130 */

longlong * FUN_1802fc130(longlong param_1,longlong *param_2,int param_3,int param_4)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)
            (*(longlong *)(*(longlong *)(param_1 + 0x88) + 8 + (longlong)param_3 * 0x28) +
            (longlong)param_4 * 8);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_1802fc190 @ 0x1802fc190 */

void FUN_1802fc190(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  int local_res18;
  longlong local_res20;
  undefined4 uVar12;
  longlong lVar13;
  longlong lVar14;
  
  uVar12 = 0;
  iVar1 = (int)((*(longlong *)(param_1 + 0x90) - *(longlong *)(param_1 + 0x88)) / 0x28);
  lVar5 = (longlong)iVar1;
  if (0 < iVar1) {
    lVar13 = 0;
    do {
      local_res18 = 0;
      lVar6 = *(longlong *)(param_1 + 0x88);
      if (*(longlong *)(lVar13 + 0x10 + lVar6) - *(longlong *)(lVar13 + 8 + lVar6) >> 3 != 0) {
        local_res20 = 0;
        lVar14 = lVar13;
        do {
          plVar2 = (longlong *)0x0;
          plVar8 = (longlong *)(local_res20 + *(longlong *)(lVar13 + 8 + lVar6));
          plVar7 = (longlong *)param_2[1];
          if (plVar7 < (longlong *)param_2[2]) {
            param_2[1] = (longlong)(plVar7 + 1);
            plVar8 = (longlong *)*plVar8;
            *plVar7 = (longlong)plVar8;
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x28))();
            }
          }
          else {
            plVar3 = (longlong *)*param_2;
            lVar6 = (longlong)plVar7 - (longlong)plVar3 >> 3;
            if (lVar6 == 0) {
              lVar6 = 1;
LAB_1802fc296:
              plVar2 = (longlong *)
                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,(char)param_2[3],param_4,uVar12);
              plVar7 = (longlong *)param_2[1];
              plVar3 = (longlong *)*param_2;
              lVar13 = lVar14;
              plVar10 = plVar2;
            }
            else {
              lVar6 = lVar6 * 2;
              lVar13 = lVar14;
              plVar10 = plVar2;
              if (lVar6 != 0) goto LAB_1802fc296;
            }
            for (; plVar3 != plVar7; plVar3 = plVar3 + 1) {
              *plVar2 = *plVar3;
              *plVar3 = 0;
              plVar2 = plVar2 + 1;
            }
            plVar8 = (longlong *)*plVar8;
            *plVar2 = (longlong)plVar8;
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x28))();
            }
            plVar7 = (longlong *)param_2[1];
            plVar8 = (longlong *)*param_2;
            if (plVar8 != plVar7) {
              do {
                if ((longlong *)*plVar8 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar8 + 0x38))();
                }
                plVar8 = plVar8 + 1;
              } while (plVar8 != plVar7);
              plVar8 = (longlong *)*param_2;
            }
            if (plVar8 != (longlong *)0x0) {
              FUN_18074b280(plVar8);
            }
            *param_2 = (longlong)plVar10;
            param_2[1] = (longlong)(plVar2 + 1);
            param_2[2] = (longlong)(plVar10 + lVar6);
            lVar14 = lVar13;
          }
          lVar9 = 0;
          lVar6 = *(longlong *)(param_1 + 0x88);
          lVar4 = *(longlong *)(local_res20 + *(longlong *)(lVar13 + 8 + lVar6));
          lVar4 = (longlong)(int)(*(longlong *)(lVar4 + 0xf68) - *(longlong *)(lVar4 + 0xf60) >> 3);
          if (0 < lVar4) {
            do {
              plVar8 = (longlong *)0x0;
              plVar7 = *(longlong **)
                        (*(longlong *)
                          (*(longlong *)
                            (local_res20 + *(longlong *)(lVar13 + 8 + *(longlong *)(param_1 + 0x88))
                            ) + 0xf60) + lVar9 * 8);
              plVar2 = plVar7;
              if (plVar7 != (longlong *)0x0) {
                (**(code **)(*plVar7 + 0x28))(plVar7);
              }
              plVar3 = (longlong *)param_2[1];
              if (plVar3 < (longlong *)param_2[2]) {
                param_2[1] = (longlong)(plVar3 + 1);
                *plVar3 = (longlong)plVar7;
              }
              else {
                plVar10 = (longlong *)*param_2;
                lVar6 = (longlong)plVar3 - (longlong)plVar10 >> 3;
                if (lVar6 == 0) {
                  lVar6 = 1;
LAB_1802fc40b:
                  plVar8 = (longlong *)
                           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,(char)param_2[3],param_4,1,lVar14,
                                         plVar2);
                  plVar3 = (longlong *)param_2[1];
                  plVar10 = (longlong *)*param_2;
                  lVar13 = lVar14;
                  plVar11 = plVar8;
                }
                else {
                  lVar6 = lVar6 * 2;
                  lVar13 = lVar14;
                  plVar11 = plVar8;
                  if (lVar6 != 0) goto LAB_1802fc40b;
                }
                for (; plVar10 != plVar3; plVar10 = plVar10 + 1) {
                  *plVar8 = *plVar10;
                  *plVar10 = 0;
                  plVar8 = plVar8 + 1;
                }
                *plVar8 = (longlong)plVar7;
                plVar7 = (longlong *)param_2[1];
                plVar2 = (longlong *)*param_2;
                if (plVar2 != plVar7) {
                  do {
                    if ((longlong *)*plVar2 != (longlong *)0x0) {
                      (**(code **)(*(longlong *)*plVar2 + 0x38))();
                    }
                    plVar2 = plVar2 + 1;
                  } while (plVar2 != plVar7);
                  plVar2 = (longlong *)*param_2;
                }
                if (plVar2 != (longlong *)0x0) {
                  FUN_18074b280(plVar2);
                }
                *param_2 = (longlong)plVar11;
                param_2[1] = (longlong)(plVar8 + 1);
                param_2[2] = (longlong)(plVar11 + lVar6);
                lVar14 = lVar13;
              }
              uVar12 = 0;
              lVar9 = lVar9 + 1;
            } while (lVar9 < lVar4);
            lVar6 = *(longlong *)(param_1 + 0x88);
          }
          local_res18 = local_res18 + 1;
          local_res20 = local_res20 + 8;
        } while ((ulonglong)(longlong)local_res18 <
                 (ulonglong)
                 (*(longlong *)(lVar13 + 0x10 + lVar6) - *(longlong *)(lVar13 + 8 + lVar6) >> 3));
      }
      lVar13 = lVar13 + 0x28;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




/* FUN_1802fc550 @ 0x1802fc550 */

char FUN_1802fc550(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined4 uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  uVar10 = 0;
  cVar3 = '\0';
  iVar8 = (int)((*(longlong *)(param_1 + 0x90) - *(longlong *)(param_1 + 0x88)) / 0x28);
  lVar6 = (longlong)iVar8;
  if (0 < iVar8) {
    local_res8 = 0;
    lVar7 = 8;
    local_res18 = lVar6;
    do {
      if (cVar3 != '\0') {
        return cVar3;
      }
      iVar8 = 0;
      lVar2 = *(longlong *)(param_1 + 0x88);
      if (*(longlong *)(lVar7 + 8 + lVar2) - *(longlong *)(lVar7 + lVar2) >> 3 != 0) {
        lVar9 = 0;
        do {
          lVar6 = local_res18;
          if (cVar3 != '\0') break;
          lVar6 = *(longlong *)(lVar9 + *(longlong *)(lVar7 + lVar2));
          if ((*(int *)(lVar6 + 0x1080) == -1) || (*(int *)(lVar6 + 0x1084) == -1)) {
            cVar3 = '\0';
          }
          else {
            cVar3 = '\x01';
          }
          iVar5 = 0;
          iVar4 = (int)(*(longlong *)(lVar6 + 0xf68) - *(longlong *)(lVar6 + 0xf60) >> 3);
          if (0 < iVar4) {
            do {
              if (cVar3 != '\0') break;
              plVar1 = (longlong *)
                       FUN_180306cf0(*(undefined8 *)
                                      (lVar9 + *(longlong *)(lVar7 + *(longlong *)(param_1 + 0x88)))
                                     ,&local_res10,iVar5,param_4,uVar10,uVar11);
              if ((*(int *)(*plVar1 + 0x1080) == -1) || (*(int *)(*plVar1 + 0x1084) == -1)) {
                cVar3 = '\0';
              }
              else {
                cVar3 = '\x01';
              }
              uVar10 = 0;
              if (local_res10 != (longlong *)0x0) {
                (**(code **)(*local_res10 + 0x38))();
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar4);
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 8;
          lVar2 = *(longlong *)(param_1 + 0x88);
          lVar6 = local_res18;
        } while ((ulonglong)(longlong)iVar8 <
                 (ulonglong)(*(longlong *)(lVar7 + 8 + lVar2) - *(longlong *)(lVar7 + lVar2) >> 3));
      }
      local_res8 = local_res8 + 1;
      lVar7 = lVar7 + 0x28;
    } while (local_res8 < lVar6);
  }
  return cVar3;
}




/* particle_parse_emitter_children @ 0x1802fc700 */

undefined8 particle_parse_emitter_children(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *pcVar11;
  int local_res18 [2];
  int local_res20 [2];
  undefined4 uVar12;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar12 = 0;
  pcVar11 = "emitters";
  do {
    pcVar7 = pcVar11;
    pcVar11 = pcVar7 + 1;
  } while (*pcVar11 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
joined_r0x0001802fc746:
  if (puVar8 == (undefined8 *)0x0) {
    return 1;
  }
  pcVar11 = (char *)*puVar8;
  if (pcVar11 == (char *)0x0) {
    pcVar3 = (char *)0x0;
    pcVar11 = &DAT_180e57a6c;
  }
  else {
    pcVar3 = (char *)puVar8[2];
  }
  if (pcVar3 == pcVar7 + -0x180afc827) {
    pcVar3 = pcVar3 + (longlong)pcVar11;
    if (pcVar3 <= pcVar11) {
LAB_1802fc787:
      pcVar11 = "emitter";
      do {
        pcVar7 = pcVar11;
        pcVar11 = pcVar7 + 1;
      } while (*pcVar11 != '\0');
      puVar8 = (undefined8 *)puVar8[6];
      do {
        if (puVar8 == (undefined8 *)0x0) {
          return 1;
        }
        pcVar11 = (char *)*puVar8;
        if (pcVar11 == (char *)0x0) {
          pcVar3 = (char *)0x0;
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          pcVar3 = (char *)puVar8[2];
        }
        if (pcVar3 == pcVar7 + -0x180afc7a7) {
          pcVar3 = pcVar3 + (longlong)pcVar11;
          if (pcVar3 <= pcVar11) goto LAB_1802fc810;
          lVar6 = (longlong)"emitter" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar6]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar3 <= pcVar11) goto LAB_1802fc810;
          }
        }
        puVar8 = (undefined8 *)puVar8[0xb];
      } while( true );
    }
    lVar6 = (longlong)"emitters" - (longlong)pcVar11;
    while (*pcVar11 == pcVar11[lVar6]) {
      pcVar11 = pcVar11 + 1;
      if (pcVar3 <= pcVar11) goto LAB_1802fc787;
    }
  }
  puVar8 = (undefined8 *)puVar8[0xb];
  goto joined_r0x0001802fc746;
LAB_1802fc810:
  local_res18[0] = -1;
  pcVar11 = "_index_";
  do {
    pcVar7 = pcVar11;
    pcVar11 = pcVar7 + 1;
  } while (*pcVar11 != '\0');
  puVar9 = (undefined8 *)puVar8[8];
  do {
    if (puVar9 == (undefined8 *)0x0) {
      return 0;
    }
    pcVar11 = (char *)*puVar9;
    if (pcVar11 == (char *)0x0) {
      pcVar3 = (char *)0x0;
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      pcVar3 = (char *)puVar9[2];
    }
    if (pcVar3 == pcVar7 + -0x180afaf6f) {
      pcVar3 = pcVar11 + (longlong)pcVar3;
      if (pcVar3 <= pcVar11) break;
      lVar6 = (longlong)&DAT_180afaf70 - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar6]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar3 <= pcVar11) goto LAB_1802fc884;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
LAB_1802fc884:
  pcVar11 = &DAT_180e57a6c;
  if ((char *)puVar9[1] != (char *)0x0) {
    pcVar11 = (char *)puVar9[1];
  }
  uVar4 = 0xffffffffffffffff;
  do {
    uVar4 = uVar4 + 1;
  } while (pcVar11[uVar4] != '\0');
  if (((uVar4 < 3) || (*pcVar11 != '0')) || (pcVar7 = "%X", (pcVar11[1] + 0xa8U & 0xdf) != 0)) {
    pcVar7 = "%u";
  }
  sscanf(pcVar11,pcVar7,local_res18,puVar9,uVar12);
  iVar2 = FUN_180307860(param_1,0);
  if ((iVar2 <= local_res18[0]) || (local_res18[0] < 0)) {
    return 0;
  }
  pcVar11 = "children";
  do {
    pcVar7 = pcVar11;
    pcVar11 = pcVar7 + 1;
  } while (*pcVar11 != '\0');
  puVar9 = (undefined8 *)puVar8[6];
LAB_1802fc910:
  if (puVar9 == (undefined8 *)0x0) goto LAB_1802fcb6d;
  pcVar11 = (char *)*puVar9;
  if (pcVar11 == (char *)0x0) {
    pcVar3 = (char *)0x0;
    pcVar11 = &DAT_180e57a6c;
  }
  else {
    pcVar3 = (char *)puVar9[2];
  }
  if (pcVar3 == pcVar7 + -0x180af4067) {
    pcVar3 = pcVar3 + (longlong)pcVar11;
    if (pcVar3 <= pcVar11) {
LAB_1802fc960:
      pcVar11 = "emitter";
      do {
        pcVar7 = pcVar11;
        pcVar11 = pcVar7 + 1;
      } while (*pcVar11 != '\0');
      for (puVar9 = (undefined8 *)puVar9[6]; puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)puVar9[0xb]) {
        pcVar11 = (char *)*puVar9;
        if (pcVar11 == (char *)0x0) {
          pcVar3 = (char *)0x0;
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          pcVar3 = (char *)puVar9[2];
        }
        if (pcVar3 == pcVar7 + -0x180afc7a7) {
          pcVar3 = pcVar3 + (longlong)pcVar11;
          if (pcVar3 <= pcVar11) {
LAB_1802fc9c0:
            do {
              local_res20[0] = -1;
              pcVar11 = "_index_";
              do {
                pcVar7 = pcVar11;
                pcVar11 = pcVar7 + 1;
              } while (*pcVar11 != '\0');
              puVar10 = (undefined8 *)puVar9[8];
LAB_1802fc9e0:
              if (puVar10 != (undefined8 *)0x0) {
                pcVar11 = (char *)*puVar10;
                if (pcVar11 == (char *)0x0) {
                  pcVar3 = (char *)0x0;
                  pcVar11 = &DAT_180e57a6c;
                }
                else {
                  pcVar3 = (char *)puVar10[2];
                }
                if (pcVar3 != pcVar7 + -0x180afaf6f) goto LAB_1802fcad6;
                pcVar3 = pcVar3 + (longlong)pcVar11;
                if (pcVar11 < pcVar3) {
                  lVar6 = (longlong)&DAT_180afaf70 - (longlong)pcVar11;
                  while (*pcVar11 == pcVar11[lVar6]) {
                    pcVar11 = pcVar11 + 1;
                    if (pcVar3 <= pcVar11) goto LAB_1802fca34;
                  }
                  goto LAB_1802fcad6;
                }
LAB_1802fca34:
                pcVar11 = &DAT_180e57a6c;
                if ((char *)puVar10[1] != (char *)0x0) {
                  pcVar11 = (char *)puVar10[1];
                }
                uVar4 = 0xffffffffffffffff;
                do {
                  uVar4 = uVar4 + 1;
                } while (pcVar11[uVar4] != '\0');
                if (((uVar4 < 3) || (*pcVar11 != '0')) ||
                   (pcVar7 = "%X", (pcVar11[1] + 0xa8U & 0xdf) != 0)) {
                  pcVar7 = "%u";
                }
                sscanf(pcVar11,pcVar7,local_res20,puVar10,uVar12);
              }
              plVar5 = (longlong *)FUN_1802fc130(param_1,&local_50,0,local_res18[0]);
              if (((ulonglong)(longlong)local_res20[0] <
                   (ulonglong)(*(longlong *)(*plVar5 + 0xf68) - *(longlong *)(*plVar5 + 0xf60) >> 3)
                  ) && (-1 < local_res20[0])) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              uVar12 = 0;
              if (local_50 != (longlong *)0x0) {
                (**(code **)(*local_50 + 0x38))();
              }
              if (bVar1) {
                return 0;
              }
              pcVar11 = "emitter";
              do {
                pcVar7 = pcVar11;
                pcVar11 = pcVar7 + 1;
              } while (*pcVar11 != '\0');
              while( true ) {
                do {
                  puVar9 = (undefined8 *)puVar9[0xb];
                  if (puVar9 == (undefined8 *)0x0) goto LAB_1802fcb6d;
                  pcVar11 = (char *)*puVar9;
                  if (pcVar11 == (char *)0x0) {
                    pcVar3 = (char *)0x0;
                    pcVar11 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar3 = (char *)puVar9[2];
                  }
                } while (pcVar3 != pcVar7 + -0x180afc7a7);
                pcVar3 = pcVar3 + (longlong)pcVar11;
                if (pcVar3 <= pcVar11) break;
                lVar6 = (longlong)"emitter" - (longlong)pcVar11;
                while (*pcVar11 == pcVar11[lVar6]) {
                  pcVar11 = pcVar11 + 1;
                  if (pcVar3 <= pcVar11) goto LAB_1802fc9c0;
                }
              }
            } while( true );
          }
          lVar6 = (longlong)"emitter" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar6]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar3 <= pcVar11) goto LAB_1802fc9c0;
          }
        }
      }
LAB_1802fcb6d:
      pcVar11 = "emitter";
      do {
        pcVar7 = pcVar11;
        pcVar11 = pcVar7 + 1;
      } while (*pcVar11 != '\0');
      while( true ) {
        do {
          puVar8 = (undefined8 *)puVar8[0xb];
          if (puVar8 == (undefined8 *)0x0) {
            return 1;
          }
          pcVar11 = (char *)*puVar8;
          if (pcVar11 == (char *)0x0) {
            pcVar3 = (char *)0x0;
            pcVar11 = &DAT_180e57a6c;
          }
          else {
            pcVar3 = (char *)puVar8[2];
          }
        } while (pcVar3 != pcVar7 + -0x180afc7a7);
        pcVar3 = pcVar3 + (longlong)pcVar11;
        if (pcVar3 <= pcVar11) break;
        lVar6 = (longlong)"emitter" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar6]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar3 <= pcVar11) goto LAB_1802fc810;
        }
      }
      goto LAB_1802fc810;
    }
    lVar6 = (longlong)"children" - (longlong)pcVar11;
    while (*pcVar11 == pcVar11[lVar6]) {
      pcVar11 = pcVar11 + 1;
      if (pcVar3 <= pcVar11) goto LAB_1802fc960;
    }
  }
  puVar9 = (undefined8 *)puVar9[0xb];
  goto LAB_1802fc910;
LAB_1802fcad6:
  puVar10 = (undefined8 *)puVar10[6];
  goto LAB_1802fc9e0;
}




/* FUN_1802fcbe0 @ 0x1802fcbe0 */

undefined8 * FUN_1802fcbe0(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglParticle_effect::vftable;
  param_1[3] = rglString_base::vftable;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[3] = rglVarString::vftable;
  param_1[6] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[9] = rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[9] = rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 3;
  FUN_1802accc0(param_1 + 0x15);
  *(undefined4 *)(param_1 + 8) = 0;
  plVar1 = (longlong *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[2] = 0;
  param_1[0x10] = param_1;
  *(undefined4 *)(param_1 + 7) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3c) = 0;
  return param_1;
}




/* FUN_1802fccf0 @ 0x1802fccf0 */

undefined8 * FUN_1802fccf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglParticle_effect::vftable;
  FUN_1802ace00(param_1 + 0x15);
  FUN_1802fd550();
  FUN_180262670(param_1 + 0xf);
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  param_1[9] = rglVarString::vftable;
  if (param_1[10] != 0) {
    FUN_18074b280();
  }
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = rglString_base::vftable;
  param_1[3] = rglVarString::vftable;
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1802fcdf0 @ 0x1802fcdf0 */

void FUN_1802fcdf0(void)

{
  FUN_1802fd550();
  return;
}




/* FUN_1802fce10 @ 0x1802fce10 */

longlong * FUN_1802fce10(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  lVar1 = FUN_1803070d0(*(undefined8 *)(param_2 + 0x4c8),param_3,param_3,param_2,0xfffffffffffffffe)
  ;
  *param_1 = lVar1;
  *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
  return param_1;
}




/* FUN_1802fcec0 @ 0x1802fcec0 */

void FUN_1802fcec0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *_Dst;
  void *pvVar2;
  int *piVar3;
  int *_Src;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  iVar4 = 0;
  iVar1 = (int)((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28)) / 0x98);
  lVar8 = (longlong)iVar1;
  if (0 < iVar1) {
    lVar9 = 0;
    do {
      pcVar5 = (char *)(*(longlong *)(param_1 + 0x28) + lVar9);
      if ((*(longlong *)(pcVar5 + 0x20) != 0) &&
         (lVar7 = (longlong)iVar4 * 0x40 + *(longlong *)(param_1 + 8),
         FUN_1802f4440(pcVar5,param_2,lVar7,lVar7,param_3,0), *pcVar5 == '\0')) {
        FUN_1802f7510(pcVar5);
        piVar6 = *(int **)(param_1 + 0x70);
        if (piVar6 < *(int **)(param_1 + 0x78)) {
          *(int **)(param_1 + 0x70) = piVar6 + 1;
          *piVar6 = iVar4;
        }
        else {
          _Src = *(int **)(param_1 + 0x68);
          lVar7 = (longlong)piVar6 - (longlong)_Src >> 2;
          if (lVar7 == 0) {
            lVar7 = 1;
LAB_1802fcfb8:
            _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 4,*(undefined1 *)(param_1 + 0x80));
            _Src = *(int **)(param_1 + 0x68);
            piVar6 = *(int **)(param_1 + 0x70);
          }
          else {
            lVar7 = lVar7 * 2;
            if (lVar7 != 0) goto LAB_1802fcfb8;
            _Dst = (int *)0x0;
          }
          piVar3 = _Dst;
          if (_Src != piVar6) {
            pvVar2 = memmove(_Dst,_Src,(longlong)piVar6 - (longlong)_Src);
            piVar3 = (int *)((longlong)pvVar2 + ((longlong)piVar6 - (longlong)_Src >> 2) * 4);
          }
          *piVar3 = iVar4;
          if (*(longlong *)(param_1 + 0x68) != 0) {
            FUN_18074b280();
          }
          *(int **)(param_1 + 0x68) = _Dst;
          *(int **)(param_1 + 0x78) = _Dst + lVar7;
          *(int **)(param_1 + 0x70) = piVar3 + 1;
        }
      }
      iVar4 = iVar4 + 1;
      lVar9 = lVar9 + 0x98;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  return;
}




/* FUN_1802fd070 @ 0x1802fd070 */

undefined * FUN_1802fd070(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_180d034f8;
  do {
    if (*piVar1 == param_2) {
      return (&PTR_s_legacy_180d034f0)[(longlong)iVar2 * 2];
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
  } while ((longlong)piVar1 < 0x180d03518);
  return (undefined *)0x0;
}




/* FUN_1802fd0b0 @ 0x1802fd0b0 */

undefined * FUN_1802fd0b0(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_180d034d8;
  do {
    if (*piVar1 == param_2) {
      return (&PTR_s_color_over_time_180d034d0)[(longlong)iVar2 * 2];
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 4;
  } while ((longlong)piVar1 < 0x180d034f8);
  return (undefined *)0x0;
}




/* FUN_1802fd0f0 @ 0x1802fd0f0 */

undefined8 * FUN_1802fd0f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  puVar1 = param_1 + 1;
  *puVar1 = rglInterpolator_base_definition::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  *puVar1 = rglParticle_system_interpolator_definition::vftable;
  param_1[6] = 0x3f800000;
  *puVar1 = rglParticle_system_interpolator_base::vftable;
  *puVar1 = rglParticle_system_interpolator<30>::vftable;
  *(undefined4 *)(param_1 + 7) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x7f7fffff;
  FUN_1802fd280();
  return param_1;
}




/* FUN_1802fd180 @ 0x1802fd180 */

float FUN_1802fd180(longlong param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_2 = param_2 * DAT_180b272fc;
  iVar3 = (int)param_2;
  iVar1 = (int)(param_2 + DAT_180b26e1c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x1d < iVar1) {
    iVar1 = 0x1d;
  }
  iVar2 = 0;
  if ((-1 < iVar3) && (iVar2 = iVar3, 0x1d < iVar3)) {
    iVar2 = 0x1d;
  }
  return (*(float *)(param_1 + 0x38 + (longlong)iVar1 * 4) -
         *(float *)(param_1 + 0x38 + (longlong)iVar2 * 4)) * (param_2 - (float)iVar3) +
         *(float *)(param_1 + 0x38 + (longlong)iVar2 * 4);
}




/* FUN_1802fd1f0 @ 0x1802fd1f0 */

undefined8 * FUN_1802fd1f0(undefined8 *param_1)

{
  *param_1 = rglInterpolator_base_definition::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  *param_1 = rglParticle_system_interpolator_definition::vftable;
  *(undefined4 *)(param_1 + 5) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f800000;
  *param_1 = rglParticle_system_interpolator_base::vftable;
  *param_1 = rglParticle_system_interpolator<30>::vftable;
  *(undefined4 *)(param_1 + 6) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x7f7fffff;
  FUN_1802fd280(param_1);
  return param_1;
}




/* FUN_1802fd280 @ 0x1802fd280 */

void FUN_1802fd280(longlong *param_1)

{
  param_1[2] = param_1[1];
  FUN_180372290(param_1,0,*(undefined4 *)((longlong)param_1 + 0x2c),0x40b9999a,1);
  (**(code **)(*param_1 + 0x48))(param_1);
  FUN_180372290(param_1,0x1d,*(undefined4 *)((longlong)param_1 + 0x2c),0x40b9999a,1);
  (**(code **)(*param_1 + 0x48))(param_1);
  FUN_1802adfe0(param_1);
  return;
}




/* FUN_1802fd300 @ 0x1802fd300 */

void FUN_1802fd300(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  ulonglong uVar1;
  void *_Src;
  void *pvVar2;
  void *_Dst_00;
  ulonglong uVar3;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar1 = (longlong)_Dst_00 - (longlong)_Src >> 6;
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 6) < param_2) {
      uVar3 = uVar1 * 2;
      if (uVar1 == 0) {
        uVar3 = 1;
      }
      if (uVar3 < uVar1 + param_2) {
        uVar3 = uVar1 + param_2;
      }
      if (uVar3 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 6,(char)param_1[3]);
        _Src = (void *)*param_1;
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = _Dst;
      if (_Src != _Dst_00) {
        pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar2 = (void *)(((longlong)_Dst_00 - (longlong)_Src & 0xffffffffffffffc0U) +
                         (longlong)pvVar2);
      }
      if (param_2 != 0) {
        memset(pvVar2,0,param_2 * 0x40);
      }
      pvVar2 = (void *)(param_2 * 0x40 + (longlong)pvVar2);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)(uVar3 * 0x40 + (longlong)_Dst);
    }
    else {
      if (param_2 != 0) {
        memset(_Dst_00,0,param_2 * 0x40);
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = (void *)(param_2 * 0x40 + (longlong)_Dst_00);
    }
  }
  else {
    pvVar2 = (void *)(param_2 * 0x40 + (longlong)_Src);
  }
  param_1[1] = (longlong)pvVar2;
  return;
}




/* FUN_1802fd440 @ 0x1802fd440 */

void FUN_1802fd440(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 4);
    uVar5 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar5;
    uVar5 = param_2[3];
    puVar8[2] = param_2[2];
    puVar8[3] = uVar5;
    return;
  }
  lVar7 = *param_1;
  lVar9 = (longlong)puVar8 - lVar7 >> 5;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) {
      puVar6 = (undefined8 *)0x0;
      goto LAB_1802fd4c9;
    }
  }
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,(char)param_1[3]);
  puVar8 = (undefined8 *)param_1[1];
  lVar7 = *param_1;
LAB_1802fd4c9:
  lVar10 = (longlong)puVar8 - lVar7 >> 5;
  puVar8 = puVar6;
  if (0 < lVar10) {
    do {
      puVar1 = (undefined8 *)((lVar7 - (longlong)puVar6) + (longlong)puVar8);
      uVar5 = puVar1[1];
      lVar10 = lVar10 + -1;
      *puVar8 = *puVar1;
      puVar8[1] = uVar5;
      puVar1 = (undefined8 *)((lVar7 - (longlong)puVar6) + 0x10 + (longlong)puVar8);
      uVar5 = puVar1[1];
      puVar8[2] = *puVar1;
      puVar8[3] = uVar5;
      puVar8 = puVar8 + 4;
    } while (0 < lVar10);
  }
  uVar2 = *(undefined4 *)((longlong)param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 1);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
  *(undefined4 *)puVar8 = *(undefined4 *)param_2;
  *(undefined4 *)((longlong)puVar8 + 4) = uVar2;
  *(undefined4 *)(puVar8 + 1) = uVar3;
  *(undefined4 *)((longlong)puVar8 + 0xc) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar3 = *(undefined4 *)(param_2 + 3);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)puVar8 + 0x14) = uVar2;
  *(undefined4 *)(puVar8 + 3) = uVar3;
  *(undefined4 *)((longlong)puVar8 + 0x1c) = uVar4;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar6;
  param_1[2] = (longlong)(puVar6 + lVar9 * 4);
  param_1[1] = (longlong)(puVar8 + 4);
  return;
}




/* FUN_1802fd550 @ 0x1802fd550 */

void FUN_1802fd550(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    vector_release_pointers();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802fd5c0 @ 0x1802fd5c0 */

void FUN_1802fd5c0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  uVar1 = (param_1[1] - *param_1) / 0xc;
  if (uVar1 < param_2) {
    FUN_1803053d0(param_1,param_2 - uVar1);
    return;
  }
  param_1[1] = *param_1 + param_2 * 0xc;
  return;
}




/* FUN_1802fd610 @ 0x1802fd610 */

void FUN_1802fd610(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x98;
  if (uVar2 < param_2) {
    FUN_180305570(param_1,param_2 - uVar2);
    return;
  }
  lVar3 = param_2 * 0x98 + lVar4;
  if (lVar3 != lVar1) {
    do {
      FUN_1802f7510(lVar3);
      if (*(longlong *)(lVar3 + 0x70) != 0) {
        FUN_18074b280();
      }
      if (*(longlong **)(lVar3 + 0x60) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x60) + 0x38))();
      }
      FUN_1803072a0();
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      lVar3 = lVar3 + 0x98;
    } while (lVar3 != lVar1);
    lVar4 = *param_1;
  }
  param_1[1] = param_2 * 0x98 + lVar4;
  return;
}




/* FUN_1802fd700 @ 0x1802fd700 */

void FUN_1802fd700(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong local_res10;
  longlong *local_res18;
  longlong local_res20;
  
  lVar2 = *param_1;
  if ((ulonglong)((param_1[2] - lVar2) / 0x98) < param_2) {
    if (param_2 == 0) {
      lVar1 = 0;
    }
    else {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0x98,(char)param_1[3]);
      lVar2 = *param_1;
    }
    FUN_180306630(&local_res10,lVar2,param_1[1],lVar1);
    lVar2 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar2) {
      do {
        FUN_1802f7510(lVar3);
        local_res18 = (longlong *)(lVar3 + 0x70);
        if (*local_res18 != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar3 + 0x60) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0x60) + 0x38))();
        }
        local_res20 = lVar3 + 0x30;
        FUN_1803072a0();
        if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
        }
        lVar3 = lVar3 + 0x98;
      } while (lVar3 != lVar2);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar1;
    param_1[1] = local_res10;
    param_1[2] = param_2 * 0x98 + lVar1;
  }
  return;
}




/* FUN_1802fd830 @ 0x1802fd830 */

void FUN_1802fd830(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    FUN_1803078b0();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1802fd8a0 @ 0x1802fd8a0 */

longlong FUN_1802fd8a0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 < *(undefined4 **)(param_1 + 0x10)) {
    *puVar2 = *param_2;
    puVar4 = (undefined8 *)(puVar2 + 2);
    *puVar4 = 0;
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0;
    puVar2[8] = param_2[8];
    uVar3 = *puVar4;
    *puVar4 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = uVar3;
    uVar3 = *(undefined8 *)(puVar2 + 4);
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 4) = uVar3;
    uVar3 = *(undefined8 *)(puVar2 + 6);
    *(undefined8 *)(puVar2 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_2 + 6) = uVar3;
    uVar1 = puVar2[8];
    puVar2[8] = param_2[8];
    param_2[8] = uVar1;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
    return *(longlong *)(param_1 + 8) + -0x28;
  }
  FUN_180305c40();
  return *(longlong *)(param_1 + 8) + -0x28;
}




/* FUN_1802fd950 @ 0x1802fd950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802fd950(longlong *param_1,float param_2)

{
  longlong *plVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  longlong lVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  int iVar23;
  ulonglong uVar25;
  ulonglong uVar26;
  float fVar27;
  undefined4 uVar28;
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
  float local_res18;
  float local_res20;
  float local_148;
  float local_144;
  float local_f8;
  ulonglong uVar24;
  
  lVar20 = param_1[0xc];
  plVar1 = param_1 + 0xb;
  lVar19 = param_1[9];
  lVar21 = *plVar1;
  lVar22 = *param_1;
  fVar27 = param_2 * param_2;
  uVar24 = lVar20 - lVar21 >> 7;
  iVar23 = (int)uVar24;
  fVar44 = param_2;
  uVar28 = FUN_1802fd180(lVar19 + 0xb30,*(float *)(lVar22 + 0x341c) * DAT_180b269bc);
  fVar13 = DAT_180b26e1c;
  fVar42 = *(float *)((longlong)param_1 + 0xb4);
  fVar34 = *(float *)(param_1 + 0x16);
  fVar3 = *(float *)((longlong)param_1 + 0xc4);
  fVar30 = *(float *)(param_1 + 0x18);
  fVar46 = *(float *)(param_1 + 0x1a);
  if (*(char *)((longlong)param_1 + 0xa1) == '\0') {
    fVar36 = *(float *)(lVar19 + 0xfb4);
    fVar41 = *(float *)(lVar19 + 0xfb0);
    fVar29 = *(float *)(lVar19 + 0xfb8);
    local_res20 = fVar34 * fVar41 + fVar30 * fVar36 + fVar46 * fVar29;
    local_148 = fVar42 * fVar41 + fVar3 * fVar36 + *(float *)((longlong)param_1 + 0xd4) * fVar29;
    fVar43 = *(float *)(lVar19 + 4000);
    fVar45 = *(float *)(lVar19 + 0xfa4);
    local_144 = *(float *)(lVar19 + 0xfa8);
    local_f8 = fVar36 * *(float *)(param_1 + 0x19) + fVar41 * *(float *)(param_1 + 0x17) +
               fVar29 * *(float *)(param_1 + 0x1b);
  }
  else {
    fVar44 = *(float *)(lVar19 + 0xfa4);
    fVar36 = *(float *)(lVar19 + 4000);
    fVar41 = *(float *)(lVar19 + 0xfa8);
    local_res20 = *(float *)(lVar19 + 0xfb0);
    local_148 = *(float *)(lVar19 + 0xfb4);
    local_f8 = *(float *)(lVar19 + 0xfb8);
    fVar43 = fVar34 * fVar36 + fVar42 * fVar44 + fVar41 * *(float *)(param_1 + 0x17);
    fVar45 = fVar30 * fVar36 + fVar3 * fVar44 + fVar41 * *(float *)(param_1 + 0x19);
    local_144 = fVar46 * fVar36 + *(float *)((longlong)param_1 + 0xd4) * fVar44 +
                fVar41 * *(float *)(param_1 + 0x1b);
    fVar44 = param_2;
  }
  pfVar11 = *(float **)(lVar22 + 0x40ab8);
  fVar41 = pfVar11[3] * pfVar11[3] * _DAT_180b2695c;
  fVar36 = (float)((uint)((float)((uint)(*(float *)((longlong)param_1 + 0xe4) +
                                        *(float *)(param_1 + 0x1c)) & DAT_180b28950) +
                         (float)DAT_180d9d9c0 * DAT_180b26804) & DAT_180b28950) * DAT_180b2721c;
  uVar14 = (uint)fVar36;
  uVar15 = uVar14 & 0x800000ff;
  if ((int)uVar15 < 0) {
    uVar15 = (uVar15 - 1 | 0xffffff00) + 1;
  }
  uVar16 = uVar15 + 1 & 0x800000ff;
  if ((int)uVar16 < 0) {
    uVar16 = (uVar16 - 1 | 0xffffff00) + 1;
  }
  fVar29 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar16 * 4) -
            *(float *)(&DAT_180afc880 + (longlong)(int)uVar15 * 4)) * (fVar36 - (float)(int)uVar14)
           + *(float *)(&DAT_180afc880 + (longlong)(int)uVar15 * 4)) * *pfVar11 + DAT_180b26e1c;
  fVar36 = fVar41 * pfVar11[1] * fVar29;
  fVar29 = fVar41 * pfVar11[2] * fVar29;
  local_res18 = 0.0;
  if (*(char *)((longlong)param_1 + 0xa1) != '\0') {
    fVar42 = fVar42 * fVar29;
    local_res18 = *(float *)((longlong)param_1 + 0xd4) * fVar29;
    fVar29 = fVar3 * fVar29 + fVar30 * fVar36;
    local_res18 = local_res18 + fVar46 * fVar36;
    fVar36 = fVar34 * fVar36 + fVar42;
  }
  uVar18 = 0;
  lVar19 = (longlong)iVar23;
  if (0 < iVar23) {
    lVar20 = lVar19 << 7;
    uVar25 = uVar18;
    uVar26 = uVar18;
    do {
      lVar21 = *plVar1;
      uVar4 = *(undefined4 *)(uVar18 + 0x34 + lVar21);
      *(float *)(uVar18 + 0x2c + lVar21) = fVar44 + *(float *)(uVar18 + 0x2c + lVar21);
      *(undefined4 *)(uVar18 + 0x6c + lVar21) = uVar28;
      lVar22 = param_1[9];
      fVar30 = (float)FUN_1802fd180(lVar22 + 0xa78,uVar4);
      fVar42 = *(float *)(uVar18 + 0x50 + lVar21);
      fVar46 = local_144 + local_res18 * fVar30 * fVar42 + local_f8;
      fVar34 = *(float *)(uVar18 + 0xc + lVar21);
      fVar3 = *(float *)(uVar18 + 0x1c + lVar21);
      fVar44 = fVar45 + fVar29 * fVar30 * fVar42 + local_148;
      fVar30 = fVar43 + fVar36 * fVar30 * fVar42 + local_res20;
      fVar42 = (float)FUN_1802fd180(lVar22 + 0x350,uVar4);
      fVar42 = fVar42 * *(float *)(uVar18 + 0x58 + lVar21);
      if (fVar13 <= fVar42) {
        fVar42 = fVar13;
      }
      fVar31 = (float)FUN_1802fd180(lVar22 + 0x408);
      fVar31 = fVar31 * *(float *)(lVar22 + 0x404);
      lVar12 = *(longlong *)(lVar22 + 0x108);
      fVar41 = *(float *)(uVar18 + lVar21);
      fVar5 = *(float *)(uVar18 + 4 + lVar21);
      fVar6 = *(float *)(uVar18 + 8 + lVar21);
      fVar31 = fVar31 * fVar31;
      fVar31 = fVar31 * fVar31;
      fVar37 = fVar42 * fVar42 * fVar42 * fVar42;
      fVar42 = *(float *)(uVar18 + 0x10 + lVar21);
      fVar40 = fVar13 - fVar37 * fVar37;
      fVar37 = *(float *)(uVar18 + 0x14 + lVar21);
      fVar7 = *(float *)(uVar18 + 0x18 + lVar21);
      fVar33 = fVar6;
      fVar32 = fVar5;
      fVar39 = fVar41;
      if (lVar12 != 0) {
        fVar39 = *(float *)(lVar22 + 0xd4);
        fVar32 = (float)FUN_1802fd180(lVar22 + 0x128);
        fVar32 = fVar32 * *(float *)(uVar18 + 0x5c + lVar21);
        fVar33 = fVar13 - fVar39;
        iVar23 = *(int *)(lVar12 + 200);
        iVar9 = *(int *)(lVar12 + 0xc4);
        iVar10 = *(int *)(lVar12 + 0xc0);
        lVar17 = (longlong)
                 (((((iVar23 + (int)((float)iVar23 *
                                    ((fVar6 - *(float *)(param_1 + 0x1d)) *
                                     *(float *)(lVar22 + 0xec) + *(float *)(lVar22 + 0xfc))) %
                               iVar23) % iVar23) * iVar9 +
                   (iVar9 + (int)((float)iVar9 *
                                 ((fVar5 - *(float *)((longlong)param_1 + 0xe4)) *
                                  *(float *)(lVar22 + 0xe8) + *(float *)(lVar22 + 0xf8))) % iVar9) %
                   iVar9) * iVar10 +
                  (iVar10 + (int)((float)iVar10 *
                                 ((fVar41 - *(float *)(param_1 + 0x1c)) * *(float *)(lVar22 + 0xe4)
                                 + *(float *)(lVar22 + 0xf4))) % iVar10) % iVar10) * 3);
        lVar22 = *(longlong *)(lVar12 + 0xb8);
        fVar38 = fVar32 * *(float *)(lVar22 + 8 + lVar17 * 4);
        fVar35 = fVar32 * *(float *)(lVar22 + lVar17 * 4);
        fVar32 = fVar32 * *(float *)(lVar22 + 4 + lVar17 * 4);
        fVar30 = fVar33 * fVar35 + fVar30;
        fVar46 = fVar33 * fVar38 + fVar46;
        fVar44 = fVar33 * fVar32 + fVar44;
        fVar33 = ((fVar6 - fVar38 * param_2 * fVar40) - fVar6) * fVar39 + fVar6;
        fVar32 = ((fVar5 - fVar32 * param_2 * fVar40) - fVar5) * fVar39 + fVar5;
        fVar39 = ((fVar41 - fVar35 * param_2 * fVar40) - fVar41) * fVar39 + fVar41;
      }
      *(float *)(uVar18 + 0x10 + lVar21) = fVar39;
      *(float *)(uVar18 + 0x14 + lVar21) = fVar32;
      *(float *)(uVar18 + 0x18 + lVar21) = fVar33;
      *(float *)(uVar18 + lVar21) = fVar40 * (fVar41 - fVar42) + fVar41 + fVar27 * fVar30;
      *(float *)(uVar18 + 4 + lVar21) = fVar40 * (fVar5 - fVar37) + fVar5 + fVar27 * fVar44;
      *(float *)(uVar18 + 8 + lVar21) = fVar40 * (fVar6 - fVar7) + fVar6 + fVar27 * fVar46;
      fVar42 = *(float *)(uVar18 + 0xc + lVar21);
      *(float *)(uVar18 + 0x1c + lVar21) = fVar42;
      *(float *)(uVar18 + 0xc + lVar21) = (fVar13 - fVar31 * fVar31) * (fVar34 - fVar3) + fVar42;
      lVar22 = param_1[9];
      fVar34 = (float)FUN_1802fd180(lVar22 + 0x628,*(undefined4 *)(uVar18 + 0x34 + lVar21));
      fVar42 = *(float *)(uVar18 + 0x38 + lVar21);
      if (*(int *)(lVar22 + 0x6c) == 0) {
        fVar42 = fVar42 * fVar34;
      }
      else {
        fVar42 = fVar42 + fVar34;
      }
      *(float *)(uVar18 + 0x3c + lVar21) = fVar42;
      fVar42 = param_2 / *(float *)(uVar18 + 0x30 + lVar21) + *(float *)(uVar18 + 0x34 + lVar21);
      *(float *)(uVar18 + 0x34 + lVar21) = fVar42;
      if (fVar13 < fVar42) {
        sVar8 = *(short *)(uVar18 + 0x40 + lVar21);
        if (sVar8 != -1) {
          piVar2 = (int *)(param_1[0x26] + (longlong)sVar8 * 0xc);
          *piVar2 = *piVar2 + -1;
        }
        uVar24 = (ulonglong)((int)uVar24 - 1);
        lVar19 = lVar19 + -1;
        lVar21 = lVar20 + -0x80;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)(int)uVar26 * 0x80 + *plVar1);
          lVar22 = param_1[0x1e];
          lVar17 = *(longlong *)(lVar22 + 0x38) - *(longlong *)(lVar22 + 0x30);
          lVar12 = lVar17 >> 0x3f;
          lVar17 = lVar17 / 0x88 + lVar12;
          if ((lVar17 != lVar12) || (*(longlong *)(lVar22 + 0x50) != lVar17 - lVar12)) {
            FUN_1802f68a0(lVar22,*(undefined4 *)(uVar18 + 0x68 + *plVar1));
          }
        }
        lVar22 = *plVar1;
        *(undefined4 *)(uVar18 + lVar22) = *(undefined4 *)(lVar21 + lVar22);
        *(undefined4 *)(uVar18 + 4 + lVar22) = *(undefined4 *)(lVar20 + -0x7c + lVar22);
        *(undefined4 *)(uVar18 + 8 + lVar22) = *(undefined4 *)(lVar20 + -0x78 + lVar22);
        *(undefined4 *)(uVar18 + 0xc + lVar22) = *(undefined4 *)(lVar20 + -0x74 + lVar22);
        *(undefined4 *)(uVar18 + 0x10 + lVar22) = *(undefined4 *)(lVar20 + -0x70 + lVar22);
        *(undefined4 *)(uVar18 + 0x14 + lVar22) = *(undefined4 *)(lVar20 + -0x6c + lVar22);
        *(undefined4 *)(uVar18 + 0x18 + lVar22) = *(undefined4 *)(lVar20 + -0x68 + lVar22);
        *(undefined4 *)(uVar18 + 0x1c + lVar22) = *(undefined4 *)(lVar20 + -100 + lVar22);
        *(undefined4 *)(uVar18 + 0x20 + lVar22) = *(undefined4 *)(lVar20 + -0x60 + lVar22);
        *(undefined4 *)(uVar18 + 0x24 + lVar22) = *(undefined4 *)(lVar20 + -0x5c + lVar22);
        *(undefined4 *)(uVar18 + 0x28 + lVar22) = *(undefined4 *)(lVar20 + -0x58 + lVar22);
        *(undefined4 *)(uVar18 + 0x2c + lVar22) = *(undefined4 *)(lVar20 + -0x54 + lVar22);
        *(undefined4 *)(uVar18 + 0x30 + lVar22) = *(undefined4 *)(lVar20 + -0x50 + lVar22);
        *(undefined4 *)(uVar18 + 0x34 + lVar22) = *(undefined4 *)(lVar20 + -0x4c + lVar22);
        *(undefined4 *)(uVar18 + 0x38 + lVar22) = *(undefined4 *)(lVar20 + -0x48 + lVar22);
        *(undefined4 *)(uVar18 + 0x3c + lVar22) = *(undefined4 *)(lVar20 + -0x44 + lVar22);
        *(undefined2 *)(uVar18 + 0x40 + lVar22) = *(undefined2 *)(lVar20 + -0x40 + lVar22);
        *(undefined2 *)(uVar18 + 0x42 + lVar22) = *(undefined2 *)(lVar20 + -0x3e + lVar22);
        *(undefined4 *)(uVar18 + 0x44 + lVar22) = *(undefined4 *)(lVar20 + -0x3c + lVar22);
        *(undefined4 *)(uVar18 + 0x48 + lVar22) = *(undefined4 *)(lVar20 + -0x38 + lVar22);
        *(undefined4 *)(uVar18 + 0x4c + lVar22) = *(undefined4 *)(lVar20 + -0x34 + lVar22);
        *(undefined4 *)(uVar18 + 0x50 + lVar22) = *(undefined4 *)(lVar20 + -0x30 + lVar22);
        *(undefined4 *)(uVar18 + 0x54 + lVar22) = *(undefined4 *)(lVar20 + -0x2c + lVar22);
        *(undefined4 *)(uVar18 + 0x58 + lVar22) = *(undefined4 *)(lVar20 + -0x28 + lVar22);
        *(undefined4 *)(uVar18 + 0x5c + lVar22) = *(undefined4 *)(lVar20 + -0x24 + lVar22);
        *(undefined2 *)(uVar18 + 0x60 + lVar22) = *(undefined2 *)(lVar20 + -0x20 + lVar22);
        *(undefined2 *)(uVar18 + 0x62 + lVar22) = *(undefined2 *)(lVar20 + -0x1e + lVar22);
        *(undefined1 *)(uVar18 + 100 + lVar22) = *(undefined1 *)(lVar20 + -0x1c + lVar22);
        *(undefined1 *)(uVar18 + 0x65 + lVar22) = *(undefined1 *)(lVar20 + -0x1b + lVar22);
        *(undefined1 *)(uVar18 + 0x66 + lVar22) = *(undefined1 *)(lVar20 + -0x1a + lVar22);
        *(undefined1 *)(uVar18 + 0x67 + lVar22) = *(undefined1 *)(lVar20 + -0x19 + lVar22);
        *(undefined4 *)(uVar18 + 0x68 + lVar22) = *(undefined4 *)(lVar20 + -0x18 + lVar22);
        *(undefined4 *)(uVar18 + 0x6c + lVar22) = *(undefined4 *)(lVar20 + -0x14 + lVar22);
        *(undefined4 *)(uVar18 + 0x70 + lVar22) = *(undefined4 *)(lVar20 + -0x10 + lVar22);
        *(undefined4 *)(uVar18 + 0x74 + lVar22) = *(undefined4 *)(lVar20 + -0xc + lVar22);
        *(undefined4 *)(uVar18 + 0x78 + lVar22) = *(undefined4 *)(lVar20 + -8 + lVar22);
        *(undefined4 *)(uVar18 + 0x7c + lVar22) = *(undefined4 *)(lVar20 + -4 + lVar22);
      }
      else {
        uVar26 = (ulonglong)((int)uVar26 + 1);
        uVar25 = uVar25 + 1;
        uVar18 = uVar18 + 0x80;
        lVar21 = lVar20;
      }
      iVar23 = (int)uVar24;
      lVar20 = lVar21;
      fVar44 = param_2;
    } while ((longlong)uVar25 < lVar19);
    lVar20 = param_1[0xc];
    lVar21 = *plVar1;
  }
  uVar24 = (ulonglong)iVar23;
  uVar18 = lVar20 - lVar21 >> 7;
  if (uVar24 <= uVar18) {
    param_1[0xc] = uVar24 * 0x80 + lVar21;
    return;
  }
  FUN_180306130(plVar1,uVar24 - uVar18);
  return;
}




/* FUN_1802fe490 @ 0x1802fe490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802fe490(longlong *param_1,float param_2)

{
  longlong *plVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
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
  undefined1 auStack_208 [32];
  float local_1e8;
  float local_1e4;
  undefined8 local_1e0;
  float fStack_1d8;
  undefined4 uStack_1d4;
  float local_1d0;
  float local_1cc;
  int local_1c8;
  undefined8 local_1c0;
  float fStack_1b8;
  undefined4 uStack_1b4;
  float local_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158 [12];
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  plVar1 = param_1 + 0xb;
  lVar15 = 0;
  fVar33 = 0.0;
  local_17c = param_2 * param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  lVar20 = _UNK_180b28868;
  param_1[2] = _DAT_180b28860;
  param_1[3] = lVar20;
  lVar20 = _UNK_180b28628;
  lVar18 = param_1[0xc] - *plVar1 >> 7;
  param_1[6] = _DAT_180b28620;
  param_1[7] = lVar20;
  lVar20 = _UNK_180b28928;
  param_1[4] = _DAT_180b28920;
  param_1[5] = lVar20;
  lVar20 = *param_1;
  lVar21 = param_1[9];
  local_1e4 = param_2;
  local_1e0 = lVar18;
  local_184 = FUN_1802fd180(lVar21 + 0xb30,*(float *)(lVar20 + 0x341c) * DAT_180b269bc);
  iVar17 = (int)lVar18;
  cVar4 = *(char *)((longlong)param_1 + 0xa1);
  fVar24 = *(float *)(param_1 + 0x16);
  fVar23 = *(float *)(param_1 + 0x18);
  if (cVar4 == '\0') {
    fVar26 = *(float *)(lVar21 + 0xfb4);
    fVar35 = *(float *)(lVar21 + 0xfb0);
    fVar31 = *(float *)(lVar21 + 0xfb8);
    local_188 = fVar26 * fVar23 + fVar35 * fVar24 + fVar31 * *(float *)(param_1 + 0x1a);
    local_18c = fVar35 * *(float *)((longlong)param_1 + 0xb4) +
                fVar26 * *(float *)((longlong)param_1 + 0xc4) +
                fVar31 * *(float *)((longlong)param_1 + 0xd4);
    local_190 = *(float *)(lVar21 + 4000);
    fStack_1ac = *(float *)(lVar21 + 0xfa4);
    local_194 = *(float *)(lVar21 + 0xfa8);
    fStack_1a4 = *(float *)(lVar21 + 0xfac);
    local_168 = fVar26 * *(float *)(param_1 + 0x19) + fVar35 * *(float *)(param_1 + 0x17) +
                fVar31 * *(float *)(param_1 + 0x1b);
    local_1b0 = local_190;
    fStack_1a8 = local_194;
    local_19c = fStack_1ac;
  }
  else {
    fVar26 = *(float *)(lVar21 + 0xfa8);
    fVar35 = *(float *)(lVar21 + 0xfa4);
    fVar31 = *(float *)(lVar21 + 4000);
    local_188 = *(float *)(lVar21 + 0xfb0);
    local_18c = *(float *)(lVar21 + 0xfb4);
    local_168 = *(float *)(lVar21 + 0xfb8);
    fStack_1a4 = *(float *)(lVar21 + 0xfbc);
    local_190 = fVar31 * fVar24 + fVar35 * *(float *)((longlong)param_1 + 0xb4) +
                fVar26 * *(float *)(param_1 + 0x17);
    local_19c = fVar31 * fVar23 + fVar35 * *(float *)((longlong)param_1 + 0xc4) +
                fVar26 * *(float *)(param_1 + 0x19);
    local_194 = fVar31 * *(float *)(param_1 + 0x1a) + fVar35 * *(float *)((longlong)param_1 + 0xd4)
                + fVar26 * *(float *)(param_1 + 0x1b);
    local_1b0 = local_188;
    fStack_1ac = local_18c;
    fStack_1a8 = local_168;
    fStack_164 = local_168;
    fStack_160 = local_168;
    fStack_15c = local_168;
  }
  pfVar8 = *(float **)(lVar20 + 0x40ab8);
  fVar35 = pfVar8[3] * pfVar8[3] * _DAT_180b2695c;
  fVar26 = (float)((uint)((float)((uint)(*(float *)((longlong)param_1 + 0xe4) +
                                        *(float *)(param_1 + 0x1c)) & DAT_180b28950) +
                         (float)DAT_180d9d9c0 * DAT_180b26804) & DAT_180b28950) * DAT_180b2721c;
  uVar10 = (uint)fVar26;
  uVar11 = uVar10 & 0x800000ff;
  if ((int)uVar11 < 0) {
    uVar11 = (uVar11 - 1 | 0xffffff00) + 1;
  }
  uVar12 = uVar11 + 1 & 0x800000ff;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar12 - 1 | 0xffffff00) + 1;
  }
  local_1a0 = 0.0;
  fVar26 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar12 * 4) -
            *(float *)(&DAT_180afc880 + (longlong)(int)uVar11 * 4)) * (fVar26 - (float)(int)uVar10)
           + *(float *)(&DAT_180afc880 + (longlong)(int)uVar11 * 4)) * *pfVar8 + DAT_180b26e1c;
  fVar31 = fVar35 * pfVar8[1] * fVar26;
  fVar26 = fVar35 * pfVar8[2] * fVar26;
  local_198 = fVar31;
  if (cVar4 != '\0') {
    local_198 = fVar24 * fVar31 + fVar26 * *(float *)((longlong)param_1 + 0xb4);
    local_1a0 = fVar26 * *(float *)((longlong)param_1 + 0xd4);
    fVar26 = fVar23 * fVar31 + fVar26 * *(float *)((longlong)param_1 + 0xc4);
    local_1a0 = *(float *)(param_1 + 0x1a) * fVar31 + local_1a0;
  }
  local_1c8 = 0;
  lVar20 = (longlong)iVar17;
  if (0 < iVar17) {
    lVar18 = lVar20 << 7;
    lVar21 = lVar15;
    fVar24 = DAT_180b26e1c;
    do {
      fVar3 = local_188;
      fVar27 = local_18c;
      fVar34 = local_190;
      fVar31 = local_194;
      fVar35 = local_198;
      lVar19 = *plVar1;
      *(float *)(lVar15 + 0x2c + lVar19) = param_2 + *(float *)(lVar15 + 0x2c + lVar19);
      *(undefined4 *)(lVar15 + 0x6c + lVar19) = local_184;
      lVar16 = param_1[9];
      fVar22 = (float)FUN_1802fd180(lVar16 + 0xa78,*(undefined4 *)(lVar15 + 0x34 + lVar19));
      fVar23 = *(float *)(lVar15 + 0x50 + lVar19);
      fVar34 = fVar35 * fVar22 * fVar23 + fVar3 + fVar34;
      local_178 = *(float *)(lVar15 + 0xc + lVar19) - *(float *)(lVar15 + 0x1c + lVar19);
      fVar35 = fVar26 * fVar22 * fVar23 + fVar27 + local_19c;
      fVar31 = local_1a0 * fVar22 * fVar23 + local_168 + fVar31;
      fVar23 = (float)FUN_1802fd180(lVar16 + 0x350);
      fVar23 = fVar23 * *(float *)(lVar15 + 0x58 + lVar19);
      if (fVar24 <= fVar23) {
        fVar23 = fVar24;
      }
      fVar22 = (float)FUN_1802fd180(lVar16 + 0x408);
      fVar22 = fVar22 * *(float *)(lVar16 + 0x404);
      local_1c0 = *(longlong *)(lVar16 + 0x108);
      fVar27 = *(float *)(lVar15 + 8 + lVar19);
      fVar22 = fVar22 * fVar22;
      fVar23 = fVar23 * fVar23 * fVar23 * fVar23;
      fVar22 = fVar22 * fVar22;
      fVar36 = fVar24 - fVar23 * fVar23;
      fVar23 = *(float *)(lVar15 + 4 + lVar19);
      fVar3 = *(float *)(lVar15 + lVar19);
      fVar29 = fVar3 - *(float *)(lVar15 + 0x10 + lVar19);
      fVar30 = fVar23 - *(float *)(lVar15 + 0x14 + lVar19);
      fVar32 = fVar27 - *(float *)(lVar15 + 0x18 + lVar19);
      local_1e8 = fVar3;
      local_1d0 = fVar23;
      local_1cc = fVar27;
      if (local_1c0 != 0) {
        fVar28 = *(float *)(lVar16 + 0xd4);
        fVar23 = (float)FUN_1802fd180(lVar16 + 0x128,*(undefined4 *)(lVar15 + 0x34 + lVar19));
        local_180 = DAT_180b26e1c - fVar28;
        fVar23 = fVar23 * *(float *)(lVar15 + 0x5c + lVar19);
        iVar17 = *(int *)(local_1c0 + 200);
        iVar6 = *(int *)(local_1c0 + 0xc4);
        iVar7 = *(int *)(local_1c0 + 0xc0);
        lVar13 = (longlong)
                 (((((iVar17 + (int)((float)iVar17 *
                                    ((local_1cc - *(float *)(param_1 + 0x1d)) *
                                     *(float *)(lVar16 + 0xec) + *(float *)(lVar16 + 0xfc))) %
                               iVar17) % iVar17) * iVar6 +
                   (iVar6 + (int)((float)iVar6 *
                                 ((local_1d0 - *(float *)((longlong)param_1 + 0xe4)) *
                                  *(float *)(lVar16 + 0xe8) + *(float *)(lVar16 + 0xf8))) % iVar6) %
                   iVar6) * iVar7 +
                  (iVar7 + (int)((float)iVar7 *
                                ((local_1e8 - *(float *)(param_1 + 0x1c)) *
                                 *(float *)(lVar16 + 0xe4) + *(float *)(lVar16 + 0xf4))) % iVar7) %
                  iVar7) * 3);
        lVar16 = *(longlong *)(local_1c0 + 0xb8);
        fVar27 = fVar23 * *(float *)(lVar16 + 8 + lVar13 * 4);
        fVar25 = fVar23 * *(float *)(lVar16 + lVar13 * 4);
        fVar23 = fVar23 * *(float *)(lVar16 + 4 + lVar13 * 4);
        fVar34 = local_180 * fVar25 + fVar34;
        fVar31 = local_180 * fVar27 + fVar31;
        fVar35 = local_180 * fVar23 + fVar35;
        fVar27 = ((local_1cc - fVar27 * local_1e4 * fVar36) - local_1cc) * fVar28 + local_1cc;
        fVar23 = ((local_1d0 - fVar23 * local_1e4 * fVar36) - local_1d0) * fVar28 + local_1d0;
        fVar3 = local_1e8;
        local_1e8 = ((local_1e8 - fVar25 * local_1e4 * fVar36) - local_1e8) * fVar28 + local_1e8;
      }
      *(float *)(lVar15 + 0x10 + lVar19) = local_1e8;
      *(float *)(lVar15 + 0x14 + lVar19) = fVar23;
      *(float *)(lVar15 + 0x18 + lVar19) = fVar27;
      fVar34 = fVar29 * fVar36 + fVar3 + fVar34 * local_17c;
      *(float *)(lVar15 + lVar19) = fVar34;
      *(float *)(lVar15 + 4 + lVar19) = fVar30 * fVar36 + local_1d0 + fVar35 * local_17c;
      *(float *)(lVar15 + 8 + lVar19) = fVar32 * fVar36 + local_1cc + fVar31 * local_17c;
      fVar23 = *(float *)(lVar15 + 0xc + lVar19);
      *(float *)(lVar15 + 0x1c + lVar19) = fVar23;
      *(float *)(lVar15 + 0xc + lVar19) = (fVar24 - fVar22 * fVar22) * local_178 + fVar23;
      lVar16 = param_1[9];
      fVar23 = (float)FUN_1802fd180(lVar16 + 0x628,*(undefined4 *)(lVar15 + 0x34 + lVar19));
      param_2 = local_1e4;
      fVar24 = *(float *)(lVar15 + 0x38 + lVar19);
      if (*(int *)(lVar16 + 0x6c) == 0) {
        fVar23 = fVar23 * fVar24;
      }
      else {
        fVar23 = fVar23 + fVar24;
      }
      *(float *)(lVar15 + 0x3c + lVar19) = fVar23;
      fVar24 = DAT_180b26e1c;
      *(float *)(lVar15 + 0x34 + lVar19) =
           local_1e4 / *(float *)(lVar15 + 0x30 + lVar19) + *(float *)(lVar15 + 0x34 + lVar19);
      if (*(float *)(param_1 + 2) <= fVar34) {
        fVar34 = *(float *)(param_1 + 2);
      }
      *(float *)(param_1 + 2) = fVar34;
      fVar23 = *(float *)(lVar15 + 4 + lVar19);
      if (*(float *)((longlong)param_1 + 0x14) <= fVar23) {
        fVar23 = *(float *)((longlong)param_1 + 0x14);
      }
      *(float *)((longlong)param_1 + 0x14) = fVar23;
      fVar23 = *(float *)(lVar15 + 8 + lVar19);
      fVar35 = *(float *)(param_1 + 3);
      if (fVar23 <= *(float *)(param_1 + 3)) {
        fVar35 = fVar23;
      }
      *(float *)(param_1 + 3) = fVar35;
      fVar23 = *(float *)(lVar15 + lVar19);
      if (*(float *)(lVar15 + lVar19) <= *(float *)(param_1 + 4)) {
        fVar23 = *(float *)(param_1 + 4);
      }
      *(float *)(param_1 + 4) = fVar23;
      fVar23 = *(float *)(lVar15 + 4 + lVar19);
      if (fVar23 <= *(float *)((longlong)param_1 + 0x24)) {
        fVar23 = *(float *)((longlong)param_1 + 0x24);
      }
      *(float *)((longlong)param_1 + 0x24) = fVar23;
      fVar23 = *(float *)(lVar15 + 8 + lVar19);
      fVar35 = *(float *)(param_1 + 5);
      if (*(float *)(param_1 + 5) <= fVar23) {
        fVar35 = fVar23;
      }
      *(float *)(param_1 + 5) = fVar35;
      fVar23 = *(float *)(lVar15 + 0x3c + lVar19);
      if (fVar23 <= fVar33) {
        fVar23 = fVar33;
      }
      fVar33 = fVar23;
      if (fVar24 < *(float *)(lVar15 + 0x34 + lVar19)) {
        sVar5 = *(short *)(lVar15 + 0x40 + lVar19);
        if (sVar5 != -1) {
          piVar2 = (int *)(param_1[0x26] + (longlong)sVar5 * 0xc);
          *piVar2 = *piVar2 + -1;
        }
        local_1e0 = CONCAT44(local_1e0._4_4_,(int)local_1e0 + -1);
        lVar20 = lVar20 + -1;
        lVar18 = lVar18 + -0x80;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)local_1c8 * 0x80 + *plVar1);
          lVar19 = param_1[0x1e];
          lVar13 = *(longlong *)(lVar19 + 0x38) - *(longlong *)(lVar19 + 0x30);
          lVar16 = lVar13 >> 0x3f;
          lVar13 = lVar13 / 0x88 + lVar16;
          if ((lVar13 != lVar16) ||
             (fVar24 = DAT_180b26e1c, *(longlong *)(lVar19 + 0x50) != lVar13 - lVar16)) {
            FUN_1802f68a0(lVar19,*(undefined4 *)(lVar15 + 0x68 + *plVar1));
            fVar24 = DAT_180b26e1c;
          }
        }
        lVar19 = *plVar1;
        *(undefined4 *)(lVar19 + lVar15) = *(undefined4 *)(lVar19 + lVar18);
        *(undefined4 *)(lVar19 + 4 + lVar15) = *(undefined4 *)(lVar19 + 4 + lVar18);
        *(undefined4 *)(lVar19 + 8 + lVar15) = *(undefined4 *)(lVar19 + 8 + lVar18);
        *(undefined4 *)(lVar19 + 0xc + lVar15) = *(undefined4 *)(lVar19 + 0xc + lVar18);
        *(undefined4 *)(lVar19 + 0x10 + lVar15) = *(undefined4 *)(lVar19 + 0x10 + lVar18);
        *(undefined4 *)(lVar19 + 0x14 + lVar15) = *(undefined4 *)(lVar19 + 0x14 + lVar18);
        *(undefined4 *)(lVar19 + 0x18 + lVar15) = *(undefined4 *)(lVar19 + 0x18 + lVar18);
        *(undefined4 *)(lVar19 + 0x1c + lVar15) = *(undefined4 *)(lVar19 + 0x1c + lVar18);
        *(undefined4 *)(lVar19 + 0x20 + lVar15) = *(undefined4 *)(lVar19 + 0x20 + lVar18);
        *(undefined4 *)(lVar19 + 0x24 + lVar15) = *(undefined4 *)(lVar19 + 0x24 + lVar18);
        *(undefined4 *)(lVar19 + 0x28 + lVar15) = *(undefined4 *)(lVar19 + 0x28 + lVar18);
        *(undefined4 *)(lVar19 + 0x2c + lVar15) = *(undefined4 *)(lVar19 + 0x2c + lVar18);
        *(undefined4 *)(lVar19 + 0x30 + lVar15) = *(undefined4 *)(lVar19 + 0x30 + lVar18);
        *(undefined4 *)(lVar19 + 0x34 + lVar15) = *(undefined4 *)(lVar19 + 0x34 + lVar18);
        *(undefined4 *)(lVar19 + 0x38 + lVar15) = *(undefined4 *)(lVar19 + 0x38 + lVar18);
        *(undefined4 *)(lVar19 + 0x3c + lVar15) = *(undefined4 *)(lVar19 + 0x3c + lVar18);
        *(undefined2 *)(lVar19 + 0x40 + lVar15) = *(undefined2 *)(lVar19 + 0x40 + lVar18);
        *(undefined2 *)(lVar19 + 0x42 + lVar15) = *(undefined2 *)(lVar19 + 0x42 + lVar18);
        *(undefined4 *)(lVar19 + 0x44 + lVar15) = *(undefined4 *)(lVar19 + 0x44 + lVar18);
        *(undefined4 *)(lVar19 + 0x48 + lVar15) = *(undefined4 *)(lVar19 + 0x48 + lVar18);
        *(undefined4 *)(lVar19 + 0x4c + lVar15) = *(undefined4 *)(lVar19 + 0x4c + lVar18);
        *(undefined4 *)(lVar19 + 0x50 + lVar15) = *(undefined4 *)(lVar19 + 0x50 + lVar18);
        *(undefined4 *)(lVar19 + 0x54 + lVar15) = *(undefined4 *)(lVar19 + 0x54 + lVar18);
        *(undefined4 *)(lVar19 + 0x58 + lVar15) = *(undefined4 *)(lVar19 + 0x58 + lVar18);
        *(undefined4 *)(lVar19 + 0x5c + lVar15) = *(undefined4 *)(lVar19 + 0x5c + lVar18);
        *(undefined2 *)(lVar19 + 0x60 + lVar15) = *(undefined2 *)(lVar19 + 0x60 + lVar18);
        *(undefined2 *)(lVar19 + 0x62 + lVar15) = *(undefined2 *)(lVar19 + 0x62 + lVar18);
        *(undefined1 *)(lVar19 + 100 + lVar15) = *(undefined1 *)(lVar19 + 100 + lVar18);
        *(undefined1 *)(lVar19 + 0x65 + lVar15) = *(undefined1 *)(lVar19 + 0x65 + lVar18);
        *(undefined1 *)(lVar19 + 0x66 + lVar15) = *(undefined1 *)(lVar19 + 0x66 + lVar18);
        *(undefined1 *)(lVar19 + 0x67 + lVar15) = *(undefined1 *)(lVar19 + 0x67 + lVar18);
        *(undefined4 *)(lVar19 + 0x68 + lVar15) = *(undefined4 *)(lVar19 + 0x68 + lVar18);
        *(undefined4 *)(lVar19 + 0x6c + lVar15) = *(undefined4 *)(lVar19 + 0x6c + lVar18);
        *(undefined4 *)(lVar19 + 0x70 + lVar15) = *(undefined4 *)(lVar19 + 0x70 + lVar18);
        *(undefined4 *)(lVar19 + 0x74 + lVar15) = *(undefined4 *)(lVar19 + 0x74 + lVar18);
        *(undefined4 *)(lVar19 + 0x78 + lVar15) = *(undefined4 *)(lVar19 + 0x78 + lVar18);
        *(undefined4 *)(lVar19 + 0x7c + lVar15) = *(undefined4 *)(lVar19 + 0x7c + lVar18);
      }
      else {
        local_1c8 = local_1c8 + 1;
        lVar21 = lVar21 + 1;
        lVar15 = lVar15 + 0x80;
      }
    } while (lVar21 < lVar20);
    cVar4 = *(char *)((longlong)param_1 + 0xa1);
    iVar17 = (int)local_1e0;
  }
  fVar33 = fVar33 * DAT_180b26c6c;
  fVar24 = *(float *)(param_1 + 2) - fVar33;
  fVar23 = *(float *)((longlong)param_1 + 0x14) - fVar33;
  fVar26 = *(float *)(param_1 + 3) - fVar33;
  *(float *)(param_1 + 2) = fVar24;
  *(float *)((longlong)param_1 + 0x14) = fVar23;
  *(float *)(param_1 + 3) = fVar26;
  fVar35 = fVar33 + *(float *)(param_1 + 4);
  fVar31 = fVar33 + *(float *)((longlong)param_1 + 0x24);
  fVar33 = fVar33 + *(float *)(param_1 + 5);
  *(float *)(param_1 + 4) = fVar35;
  *(float *)((longlong)param_1 + 0x24) = fVar31;
  *(float *)(param_1 + 5) = fVar33;
  lVar20 = _UNK_180b28868;
  if (cVar4 != '\0') {
    local_158[0] = fVar24;
    pfVar8 = local_158 + 6;
    local_158[8] = fVar24;
    lVar21 = 4;
    local_118 = fVar24;
    local_f8 = fVar24;
    param_1[2] = _DAT_180b28860;
    param_1[3] = lVar20;
    *(undefined4 *)(param_1 + 8) = 0;
    lVar20 = _UNK_180b28628;
    param_1[6] = _DAT_180b28620;
    param_1[7] = lVar20;
    lVar20 = _UNK_180b28928;
    fVar24 = DAT_180b27598;
    local_158[1] = fVar23;
    local_114 = fVar23;
    local_104 = fVar23;
    local_e4 = fVar23;
    fStack_1a4 = DAT_180b27598;
    local_158[2] = fVar26;
    local_158[4] = fVar35;
    local_158[5] = fVar31;
    local_158[6] = fVar33;
    local_158[9] = fVar31;
    local_158[10] = fVar26;
    local_128 = fVar35;
    local_124 = fVar31;
    local_120 = fVar26;
    local_110 = fVar33;
    local_108 = fVar35;
    local_100 = fVar33;
    local_f4 = fVar31;
    local_f0 = fVar33;
    local_e8 = fVar35;
    local_e0 = fVar26;
    param_1[4] = _DAT_180b28920;
    param_1[5] = lVar20;
    do {
      fVar23 = pfVar8[-5];
      fVar33 = pfVar8[-6];
      fVar26 = pfVar8[-4];
      fVar35 = *(float *)((longlong)param_1 + 0xc4);
      fVar31 = *(float *)(param_1 + 0x19);
      fVar34 = *(float *)((longlong)param_1 + 0xb4);
      fVar27 = *(float *)(param_1 + 0x17);
      fVar3 = *(float *)(param_1 + 0x1b);
      fVar22 = *(float *)((longlong)param_1 + 0xd4);
      fVar36 = fVar33 * *(float *)(param_1 + 0x16) + fVar23 * *(float *)(param_1 + 0x18) +
               fVar26 * *(float *)(param_1 + 0x1a) + *(float *)(param_1 + 0x1c);
      fVar29 = *(float *)(param_1 + 4);
      fVar30 = *(float *)((longlong)param_1 + 0xe4);
      fVar32 = *(float *)(param_1 + 0x1d);
      pfVar8[-6] = fVar36;
      pfVar8[-5] = fVar23 * fVar35 + fVar33 * fVar34 + fVar26 * fVar22 + fVar30;
      pfVar8[-4] = fVar23 * fVar31 + fVar33 * fVar27 + fVar26 * fVar3 + fVar32;
      pfVar8[-3] = fVar24;
      fVar23 = fVar36;
      if (fVar36 < fVar29) {
        fVar23 = fVar29;
      }
      fVar26 = pfVar8[-5];
      fVar33 = fVar26;
      if (fVar26 < *(float *)((longlong)param_1 + 0x24)) {
        fVar33 = *(float *)((longlong)param_1 + 0x24);
      }
      local_1c0 = CONCAT44(fVar33,fVar23);
      fStack_1d8 = pfVar8[-4];
      fStack_1b8 = fStack_1d8;
      if (fStack_1d8 < *(float *)(param_1 + 5)) {
        fStack_1b8 = *(float *)(param_1 + 5);
      }
      param_1[4] = local_1c0;
      param_1[5] = CONCAT44(uStack_1b4,fStack_1b8);
      if (*(float *)(param_1 + 2) < fVar36) {
        fVar36 = *(float *)(param_1 + 2);
      }
      if (*(float *)((longlong)param_1 + 0x14) < fVar26) {
        fVar26 = *(float *)((longlong)param_1 + 0x14);
      }
      local_1e0 = CONCAT44(fVar26,fVar36);
      if (*(float *)(param_1 + 3) < fStack_1d8) {
        fStack_1d8 = *(float *)(param_1 + 3);
      }
      fVar23 = pfVar8[-1];
      fVar33 = pfVar8[-2];
      fVar26 = *pfVar8;
      param_1[2] = local_1e0;
      param_1[3] = CONCAT44(uStack_1d4,fStack_1d8);
      local_1b0 = fVar33 * *(float *)(param_1 + 0x16) + fVar23 * *(float *)(param_1 + 0x18) +
                  fVar26 * *(float *)(param_1 + 0x1a) + *(float *)(param_1 + 0x1c);
      fVar35 = *(float *)(param_1 + 4);
      fStack_1a8 = fVar23 * *(float *)(param_1 + 0x19) + fVar33 * *(float *)(param_1 + 0x17) +
                   fVar26 * *(float *)(param_1 + 0x1b) + *(float *)(param_1 + 0x1d);
      fStack_1ac = fVar23 * *(float *)((longlong)param_1 + 0xc4) +
                   fVar33 * *(float *)((longlong)param_1 + 0xb4) +
                   fVar26 * *(float *)((longlong)param_1 + 0xd4) +
                   *(float *)((longlong)param_1 + 0xe4);
      pfVar8[-2] = local_1b0;
      pfVar8[-1] = fStack_1ac;
      *pfVar8 = fStack_1a8;
      pfVar8[1] = fVar24;
      fVar23 = local_1b0;
      if (local_1b0 < fVar35) {
        fVar23 = fVar35;
      }
      fVar26 = pfVar8[-1];
      fVar33 = fVar26;
      if (fVar26 < *(float *)((longlong)param_1 + 0x24)) {
        fVar33 = *(float *)((longlong)param_1 + 0x24);
      }
      local_1c0 = CONCAT44(fVar33,fVar23);
      fStack_1d8 = *pfVar8;
      fStack_1b8 = fStack_1d8;
      if (fStack_1d8 < *(float *)(param_1 + 5)) {
        fStack_1b8 = *(float *)(param_1 + 5);
      }
      param_1[4] = local_1c0;
      param_1[5] = CONCAT44(uStack_1b4,fStack_1b8);
      fVar23 = local_1b0;
      if (*(float *)(param_1 + 2) < local_1b0) {
        fVar23 = *(float *)(param_1 + 2);
      }
      if (*(float *)((longlong)param_1 + 0x14) < fVar26) {
        fVar26 = *(float *)((longlong)param_1 + 0x14);
      }
      local_1e0 = CONCAT44(fVar26,fVar23);
      if (*(float *)(param_1 + 3) < fStack_1d8) {
        fStack_1d8 = *(float *)(param_1 + 3);
      }
      pfVar8 = pfVar8 + 8;
      param_1[2] = local_1e0;
      param_1[3] = CONCAT44(uStack_1d4,fStack_1d8);
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
  aabb_compute_bounding_sphere(param_1 + 2);
  uVar14 = param_1[0xc] - *plVar1 >> 7;
  uVar9 = (ulonglong)iVar17;
  if (uVar14 < uVar9) {
    FUN_180306130(plVar1,uVar9 - uVar14);
  }
  else {
    param_1[0xc] = uVar9 * 0x80 + *plVar1;
  }
  return;
}




/* FUN_1802ff460 @ 0x1802ff460 */

undefined8 * FUN_1802ff460(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 *_Dst;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *_Dst_00;
  undefined8 *puVar4;
  
  _Dst_00 = (undefined8 *)param_1[1];
  if (_Dst_00 < (undefined8 *)param_1[2]) {
    memset(_Dst_00,0,0x80);
    *(undefined4 *)((longlong)_Dst_00 + 0x54) = 0xffffffff;
    param_1[1] = param_1[1] + 0x80;
    return (undefined8 *)(param_1[1] + -0x80);
  }
  puVar2 = (undefined8 *)*param_1;
  lVar3 = (longlong)_Dst_00 - (longlong)puVar2 >> 7;
  if (lVar3 == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = lVar3 * 2;
    if (lVar3 == 0) {
      _Dst = (undefined8 *)0x0;
      puVar4 = _Dst;
      goto joined_r0x0001802ff4fe;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 7,(char)param_1[3]);
  _Dst_00 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  puVar4 = _Dst;
joined_r0x0001802ff4fe:
  for (; puVar2 != _Dst_00; puVar2 = puVar2 + 0x10) {
    uVar1 = puVar2[1];
    *_Dst = *puVar2;
    _Dst[1] = uVar1;
    uVar1 = puVar2[3];
    _Dst[2] = puVar2[2];
    _Dst[3] = uVar1;
    uVar1 = puVar2[5];
    _Dst[4] = puVar2[4];
    _Dst[5] = uVar1;
    uVar1 = puVar2[7];
    _Dst[6] = puVar2[6];
    _Dst[7] = uVar1;
    uVar1 = puVar2[9];
    _Dst[8] = puVar2[8];
    _Dst[9] = uVar1;
    uVar1 = puVar2[0xb];
    _Dst[10] = puVar2[10];
    _Dst[0xb] = uVar1;
    uVar1 = puVar2[0xd];
    _Dst[0xc] = puVar2[0xc];
    _Dst[0xd] = uVar1;
    uVar1 = puVar2[0xf];
    _Dst[0xe] = puVar2[0xe];
    _Dst[0xf] = uVar1;
    _Dst = _Dst + 0x10;
  }
  memset(_Dst,0,0x80);
  *(undefined4 *)((longlong)_Dst + 0x54) = 0xffffffff;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar4;
  param_1[2] = (longlong)(puVar4 + lVar3 * 0x10);
  param_1[1] = (longlong)(_Dst + 0x10);
  return _Dst;
}




/* FUN_1802ff5b0 @ 0x1802ff5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802ff5b0(longlong *param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined8 uVar17;
  longlong *plVar18;
  undefined1 *puVar19;
  longlong lVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  ulonglong uVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  undefined *puVar28;
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined1 auStack_3e8 [32];
  longlong *local_3c8;
  longlong local_3c0;
  byte local_3b8;
  undefined8 local_3b0;
  undefined1 local_3a8;
  byte local_3a0;
  int local_398;
  float local_394;
  undefined8 local_388;
  undefined8 uStack_380;
  float local_378;
  float fStack_374;
  float fStack_370;
  undefined4 uStack_36c;
  float local_368;
  float local_364;
  float local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  float local_348;
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  longlong *local_338;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  undefined4 uStack_314;
  float local_310;
  float local_30c;
  float local_308;
  undefined4 local_304;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  longlong local_2f0;
  ulonglong local_2e8;
  float local_2e0;
  float fStack_2dc;
  float fStack_2d8;
  float fStack_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  longlong **local_2c0;
  longlong *local_2b8;
  undefined1 local_2b0 [8];
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288;
  float local_284;
  float local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  float local_270;
  undefined4 local_26c;
  float local_268;
  float local_264;
  float local_260;
  undefined4 local_25c;
  float local_258;
  float local_254;
  float local_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  undefined1 local_218 [8];
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  undefined1 local_194;
  float *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  undefined1 local_164;
  undefined8 local_160;
  float local_158 [7];
  float local_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float local_12c;
  float fStack_128;
  float fStack_124;
  undefined4 uStack_120;
  int local_118;
  ulonglong local_d8;
  
  local_1f0 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_3e8;
  uVar24 = param_1[0xc] - param_1[0xb] >> 7;
  local_2cc = param_2 * param_2;
  local_394 = param_2;
  local_2e8 = uVar24;
  FUN_1807362c0(param_1 + 2);
  fVar35 = 0.0;
  local_330 = 0.0;
  fVar26 = (float)FUN_1802fd180(param_1[9] + 0xb30,*(float *)(*param_1 + 0x341c) * DAT_180b269bc);
  lVar25 = param_1[9];
  if (*(char *)((longlong)param_1 + 0xa1) == '\0') {
    fVar31 = *(float *)(lVar25 + 0xfb4);
    fVar32 = *(float *)(lVar25 + 0xfb0);
    fVar34 = *(float *)(lVar25 + 0xfb8);
    fVar33 = fVar32 * *(float *)(param_1 + 0x17) + fVar31 * *(float *)(param_1 + 0x19) +
             fVar34 * *(float *)(param_1 + 0x1b);
    fVar30 = fVar32 * *(float *)((longlong)param_1 + 0xb4) +
             fVar31 * *(float *)((longlong)param_1 + 0xc4) +
             fVar34 * *(float *)((longlong)param_1 + 0xd4);
    fVar31 = fVar31 * *(float *)(param_1 + 0x18);
    fVar32 = fVar32 * *(float *)(param_1 + 0x16) + fVar31 + fVar34 * *(float *)(param_1 + 0x1a);
    local_388 = (undefined *)CONCAT44(fVar30,fVar32);
    local_2a8 = CONCAT44(fVar30,fVar32);
    uStack_2a0 = CONCAT44(0x7f7fffff,fVar33);
    local_298 = *(undefined8 *)(lVar25 + 4000);
    uStack_290 = *(undefined8 *)(lVar25 + 0xfa8);
  }
  else {
    local_2a8 = *(undefined8 *)(lVar25 + 0xfb0);
    uStack_2a0 = *(undefined8 *)(lVar25 + 0xfb8);
    fVar32 = *(float *)(lVar25 + 0xfa4);
    fVar31 = *(float *)(lVar25 + 4000);
    fVar34 = *(float *)(lVar25 + 0xfa8);
    fVar33 = fVar32 * *(float *)((longlong)param_1 + 0xd4) + fVar31 * *(float *)(param_1 + 0x1a) +
             fVar34 * *(float *)(param_1 + 0x1b);
    fVar30 = fVar32 * *(float *)((longlong)param_1 + 0xc4) + fVar31 * *(float *)(param_1 + 0x18) +
             fVar34 * *(float *)(param_1 + 0x19);
    fVar31 = fVar31 * *(float *)(param_1 + 0x16);
    fVar32 = fVar32 * *(float *)((longlong)param_1 + 0xb4) + fVar31 +
             fVar34 * *(float *)(param_1 + 0x17);
    local_388 = (undefined *)CONCAT44(fVar30,fVar32);
    local_298 = CONCAT44(fVar30,fVar32);
    uStack_290 = CONCAT44(0x7f7fffff,fVar33);
  }
  uStack_380 = CONCAT44(0x7f7fffff,fVar33);
  fVar34 = (float)((uint)(*(float *)((longlong)param_1 + 0xe4) + *(float *)(param_1 + 0x1c)) &
                  DAT_180b28950);
  fVar32 = (float)DAT_180d9d9c0 * DAT_180b26804;
  local_2c4 = fVar26;
  pfVar13 = (float *)FUN_180306cc0(*(undefined8 *)(*param_1 + 0x40ab8),local_2b0,fVar30,fVar31);
  local_32c = (float)FUN_180306bc0(*(undefined4 **)(*param_1 + 0x40ab8),fVar32 + fVar34,
                                   **(undefined4 **)(*param_1 + 0x40ab8));
  fVar31 = local_32c * pfVar13[1];
  local_32c = local_32c * *pfVar13;
  local_324 = 0.0;
  cVar11 = *(char *)((longlong)param_1 + 0xa1);
  local_328 = fVar31;
  if (cVar11 != '\0') {
    local_324 = fVar31 * *(float *)((longlong)param_1 + 0xd4) +
                local_32c * *(float *)(param_1 + 0x1a);
    local_328 = fVar31 * *(float *)((longlong)param_1 + 0xc4) +
                local_32c * *(float *)(param_1 + 0x18);
    local_32c = fVar31 * *(float *)((longlong)param_1 + 0xb4) +
                local_32c * *(float *)(param_1 + 0x16);
  }
  local_398 = 0;
  if (0 < (int)uVar24) {
    local_2f0 = 0;
    fVar31 = DAT_180b26e1c;
    do {
      fVar33 = local_324;
      fVar34 = local_328;
      fVar32 = local_32c;
      pfVar13 = (float *)(param_1[0xb] + local_2f0);
      pfVar13[0xb] = param_2 + pfVar13[0xb];
      pfVar13[0x1b] = fVar26;
      fVar26 = (float)FUN_1802fd180(param_1[9] + 0xa78,pfVar13[0xd]);
      fVar35 = pfVar13[0x14];
      fVar33 = (float)uStack_290 + fVar33 * fVar26 * fVar35 + (float)uStack_2a0;
      fVar34 = local_2a8._4_4_ + fVar34 * fVar26 * fVar35 + local_298._4_4_;
      fVar32 = (float)local_298 + (float)local_2a8 + fVar32 * fVar26 * fVar35;
      local_338 = (longlong *)CONCAT44(local_338._4_4_,pfVar13[3] - pfVar13[7]);
      fVar26 = (float)FUN_1802fd180(param_1[9] + 0x350,pfVar13[0xd]);
      fVar35 = fVar26 * pfVar13[0x16];
      if (fVar31 <= fVar26 * pfVar13[0x16]) {
        fVar35 = fVar31;
      }
      fVar26 = (float)FUN_1802fd180(param_1[9] + 0x408,pfVar13[0xd]);
      lVar25 = param_1[9];
      fVar26 = *(float *)(lVar25 + 0x404) * fVar26;
      fVar26 = fVar26 * fVar26;
      fVar35 = fVar35 * fVar35 * fVar35 * fVar35;
      fVar26 = fVar26 * fVar26;
      fVar36 = fVar31 - fVar35 * fVar35;
      fVar37 = fVar31 - fVar26 * fVar26;
      fVar30 = *pfVar13;
      local_2d0 = fVar30 - pfVar13[4];
      fVar35 = pfVar13[1];
      local_2c8 = fVar35 - pfVar13[5];
      fVar26 = pfVar13[2];
      local_2c0 = (longlong **)CONCAT44(local_2c0._4_4_,fVar26 - pfVar13[6]);
      if (*(longlong *)(lVar25 + 0x108) == 0) {
        pfVar13[4] = fVar30;
        pfVar13[5] = fVar35;
        pfVar13[6] = fVar26;
      }
      else {
        fVar35 = *(float *)(lVar25 + 0xd4);
        fVar27 = (float)FUN_1802fd180(lVar25 + 0x128,pfVar13[0xd]);
        fVar27 = fVar27 * pfVar13[0x17];
        fVar31 = fVar31 - fVar35;
        local_304 = 0x7f7fffff;
        lVar25 = param_1[9];
        local_310 = (*pfVar13 - *(float *)(param_1 + 0x1c)) * *(float *)(lVar25 + 0xe4) +
                    *(float *)(lVar25 + 0xf4);
        local_30c = (pfVar13[1] - *(float *)((longlong)param_1 + 0xe4)) * *(float *)(lVar25 + 0xe8)
                    + *(float *)(lVar25 + 0xf8);
        local_308 = (pfVar13[2] - *(float *)(param_1 + 0x1d)) * *(float *)(lVar25 + 0xec) +
                    *(float *)(lVar25 + 0xfc);
        pfVar14 = (float *)FUN_1802f1680(*(undefined8 *)(lVar25 + 0x108),local_1d8,&local_310);
        fVar2 = pfVar14[2];
        fVar26 = pfVar14[1];
        fVar3 = *pfVar14;
        local_270 = pfVar13[2];
        local_274 = pfVar13[1];
        local_278 = *pfVar13;
        local_26c = 0x7f7fffff;
        local_280 = local_270 - fVar36 * fVar27 * fVar2 * local_394;
        local_284 = local_274 - fVar36 * fVar27 * fVar26 * local_394;
        local_288 = local_278 - fVar27 * fVar3 * local_394 * fVar36;
        local_27c = 0x7f7fffff;
        vec3_lerp(&local_210,&local_278,&local_288,fVar35);
        pfVar13[4] = local_210;
        pfVar13[5] = local_20c;
        pfVar13[6] = local_208;
        fVar30 = *pfVar13;
        fVar32 = fVar32 + fVar31 * fVar27 * fVar3;
        fVar35 = pfVar13[1];
        fVar34 = fVar34 + fVar31 * fVar27 * fVar26;
        fVar26 = pfVar13[2];
        fVar33 = fVar33 + fVar31 * fVar27 * fVar2;
        fVar31 = DAT_180b26e1c;
      }
      *pfVar13 = fVar36 * local_2d0 + fVar30 + local_2cc * fVar32;
      pfVar13[1] = fVar36 * local_2c8 + fVar35 + local_2cc * fVar34;
      pfVar13[2] = fVar36 * local_2c0._0_4_ + fVar26 + local_2cc * fVar33;
      pfVar13[7] = pfVar13[3];
      pfVar13[3] = fVar37 * local_338._0_4_ + pfVar13[3];
      lVar25 = param_1[9];
      if (*(int *)(lVar25 + 0x6c) == 0) {
        fVar35 = (float)FUN_1802fd180(lVar25 + 0x628,pfVar13[0xd]);
        fVar35 = fVar35 * pfVar13[0xe];
      }
      else {
        fVar35 = (float)FUN_1802fd180(lVar25 + 0x628,pfVar13[0xd]);
        fVar35 = fVar35 + pfVar13[0xe];
      }
      pfVar13[0xf] = fVar35;
      local_250 = pfVar13[2];
      local_254 = pfVar13[1];
      local_258 = *pfVar13;
      local_24c = 0x7f7fffff;
      fVar32 = local_250 - pfVar13[6];
      local_264 = local_254 - pfVar13[5];
      local_268 = local_258 - pfVar13[4];
      local_25c = 0x7f7fffff;
      fVar35 = fVar32 * fVar32 + local_268 * local_268 + local_264 * local_264;
      auVar29 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
      fVar26 = auVar29._0_4_;
      local_260 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar35 * fVar26 * fVar26);
      local_268 = local_268 * local_260;
      local_264 = local_260 * local_264;
      local_260 = local_260 * fVar32;
      iVar21 = *(int *)(param_1[9] + 0x1080);
      if (((iVar21 == -1) || (iVar4 = *(int *)(param_1[9] + 0x1084), iVar4 == -1)) ||
         (param_1[0x2b] - param_1[0x2a] >> 3 == 0)) {
LAB_1802ffe7b:
        local_388 = PTR_180ae2530;
        uStack_380 = _UNK_180ae2538;
        fVar35 = DAT_180b277e8;
        if ((*(byte *)((longlong)pfVar13 + 0x65) & 1) == 0) {
          lVar25 = *param_1;
          fVar26 = DAT_180b277e8;
          if ((*(longlong *)(lVar25 + 0x2bf0) != 0) && (*(char *)(lVar25 + 0x2c48) != '\0')) {
            fVar26 = (float)FUN_180431b30(*(longlong *)(lVar25 + 0x2bf0),pfVar13,0);
            lVar25 = *param_1;
          }
          fVar35 = fVar26;
          if (((*(longlong *)(lVar25 + 0x628) != 0) && (*(char *)(param_1[9] + 0x114) == '\0')) &&
             (fVar35 = (float)scene_get_height_with_water(lVar25,pfVar13,1,0), fVar35 <= fVar26)) {
            fVar35 = fVar26;
          }
        }
        bVar9 = false;
        bVar8 = false;
        fVar26 = pfVar13[2];
        if (fVar35 <= fVar26) {
          if (((((*(uint *)(param_1[9] + 0x68) & 0x8000) != 0) ||
               (*(char *)(param_1[9] + 0x114) != '\0')) && (*(char *)(*param_1 + 0x2be9) != '\0'))
             && (*(char *)(*param_1 + 0x2be8) == '\0')) {
            fStack_318 = fVar26 - pfVar13[6];
            fStack_31c = pfVar13[1] - pfVar13[5];
            local_320 = *pfVar13 - pfVar13[4];
            uStack_314 = 0x7f7fffff;
            fVar35 = (float)vec3_length(&local_320);
            if (0.0 < fVar35) {
              fVar26 = fVar31 / fVar35;
              local_320 = local_320 * fVar26;
              fStack_31c = fStack_31c * fVar26;
              fStack_318 = fStack_318 * fVar26;
              local_248 = *(undefined8 *)(pfVar13 + 4);
              uStack_240 = *(undefined8 *)(pfVar13 + 6);
              uStack_22c = uStack_314;
              local_238 = local_320;
              fStack_234 = fStack_31c;
              fStack_230 = fStack_318;
              local_228 = fVar35;
              FUN_180277060(&local_238);
              local_118 = 0;
              if (*(char *)(param_1[9] + 0x114) == '\0') {
                local_188 = local_248;
                uStack_180 = uStack_240;
                local_178 = local_238;
                fStack_174 = fStack_234;
                fStack_170 = fStack_230;
                uStack_16c = uStack_22c;
                local_168 = local_228;
                local_164 = 0;
                local_160 = 0;
                FUN_18040eb30(*param_1 + 0x2bb0,&local_188,local_158,0);
              }
              else {
                FUN_1801f0930(&local_378,0x2031b789,2);
                local_1b8 = local_248;
                uStack_1b0 = uStack_240;
                local_1a8 = local_238;
                fStack_1a4 = fStack_234;
                fStack_1a0 = fStack_230;
                uStack_19c = uStack_22c;
                local_198 = local_228;
                local_194 = 0;
                local_190 = &local_378;
                FUN_18040eb30(*param_1 + 0x2bb0,&local_1b8,local_158,0);
              }
              fVar35 = DAT_180b26e1c;
              if (0 < local_118) {
                bVar8 = true;
                local_388 = (undefined *)CONCAT44(fStack_128,local_12c);
                uStack_380 = CONCAT44(uStack_120,fStack_124);
                local_300 = local_13c;
                fStack_2fc = fStack_138;
                fStack_2f8 = fStack_134;
                uStack_2f4 = uStack_130;
                fVar34 = fStack_134 + fStack_124 * DAT_180b26924;
                fVar26 = fStack_128 * DAT_180b26924 + fStack_138;
                fVar32 = local_12c * DAT_180b26924 + local_13c;
                iVar21 = *(int *)(param_1[9] + 0x104);
                if (iVar21 == 1) {
                  pfVar13[0x17] = 0.0;
                  *pfVar13 = fVar32;
                  pfVar13[4] = fVar32;
                  pfVar13[1] = fVar26;
                  pfVar13[5] = fVar26;
                  pfVar13[2] = fVar34;
                  pfVar13[6] = fVar34;
                  pfVar13[7] = pfVar13[3];
                }
                else if (iVar21 == 2) {
                  pfVar13[0xd] = 1.0;
                }
                else {
                  fVar33 = (local_13c - pfVar13[4]) * local_12c +
                           (fStack_138 - pfVar13[5]) * fStack_128 +
                           (fStack_134 - pfVar13[6]) * fStack_124;
                  fVar33 = fVar33 + fVar33;
                  fVar30 = fStack_128 * (pfVar13[1] - fStack_138) +
                           (*pfVar13 - local_13c) * local_12c +
                           (pfVar13[2] - fStack_134) * fStack_124;
                  fVar30 = fVar30 + fVar30;
                  fVar31 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                  pfVar13[4] = fVar32 - ((local_13c - pfVar13[4]) - fVar33 * local_12c) * fVar31;
                  pfVar13[5] = fVar26 - fVar31 * ((fStack_138 - pfVar13[5]) - fVar33 * fStack_128);
                  pfVar13[6] = fVar34 - fVar31 * ((fStack_134 - pfVar13[6]) - fVar33 * fStack_124);
                  fVar31 = fVar35 - *(float *)(param_1[9] + 200);
                  *pfVar13 = ((*pfVar13 - local_13c) - fVar30 * local_12c) * fVar31 + fVar32;
                  pfVar13[1] = fVar31 * ((pfVar13[1] - fStack_138) - fVar30 * fStack_128) + fVar26;
                  pfVar13[2] = fVar34 + fVar31 * ((pfVar13[2] - fStack_134) - fVar30 * fStack_124);
                  pfVar13[3] = (fVar35 - *(float *)(param_1[9] + 0xcc)) * (pfVar13[3] - pfVar13[7])
                               + pfVar13[7];
                  fVar31 = fVar35;
                }
              }
              local_118 = 0;
              bVar10 = false;
              if (bVar8) goto LAB_18030063a;
            }
          }
        }
        else {
          local_300 = *pfVar13;
          fStack_2fc = pfVar13[1];
          puVar28 = PTR_180ae2530;
          uVar17 = _UNK_180ae2538;
          fStack_2f8 = fVar35;
          if (*(longlong *)(*param_1 + 0x2bf0) != 0) {
            puVar15 = (undefined8 *)FUN_1804318d0(*(longlong *)(*param_1 + 0x2bf0),local_1c8);
            fVar26 = pfVar13[2];
            puVar28 = (undefined *)*puVar15;
            uVar17 = puVar15[1];
          }
          bVar10 = true;
          iVar21 = *(int *)(param_1[9] + 0x104);
          local_388 = puVar28;
          uStack_380 = uVar17;
          if (iVar21 == 1) {
            pfVar13[0x17] = 0.0;
            pfVar13[4] = *pfVar13;
            pfVar13[5] = pfVar13[1];
            fVar35 = fVar35 + DAT_180b268a0;
            pfVar13[2] = fVar35;
            pfVar13[6] = fVar35;
            pfVar13[7] = pfVar13[3];
          }
          else if (iVar21 == 2) {
            pfVar13[0xd] = 1.0;
          }
          else if (iVar21 == 3) {
            *(byte *)((longlong)pfVar13 + 0x65) = *(byte *)((longlong)pfVar13 + 0x65) | 1;
            pfVar13[4] = (*pfVar13 - pfVar13[4]) * *(float *)(param_1[9] + 200) + pfVar13[4];
            pfVar13[5] = (pfVar13[1] - pfVar13[5]) * *(float *)(param_1[9] + 200) + pfVar13[5];
            pfVar13[6] = (pfVar13[2] - pfVar13[6]) * *(float *)(param_1[9] + 200) + pfVar13[6];
            pfVar13[7] = (pfVar13[3] - pfVar13[7]) * *(float *)(param_1[9] + 0xcc) + pfVar13[7];
          }
          else {
            fVar26 = fVar26 - pfVar13[6];
            if (fVar26 != 0.0) {
              fVar26 = (fStack_2f8 - pfVar13[6]) / fVar26;
              if ((fVar26 < 0.0) || (fVar31 < fVar26)) {
                pfVar13[2] = fStack_2f8;
                pfVar13[6] = fStack_2f8;
              }
              else {
                FUN_1801b64e0(&local_200);
                fVar26 = pfVar13[2] - fVar35;
                fVar35 = pfVar13[6] - fVar35;
                fVar31 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                pfVar13[4] = (pfVar13[4] - local_200) * fVar31 + local_200;
                pfVar13[5] = (pfVar13[5] - local_1fc) * fVar31 + local_1fc;
                pfVar13[6] = local_1f8 + fVar31 * ((pfVar13[6] - (fVar35 + fVar35)) - local_1f8);
                *pfVar13 = (*pfVar13 - local_200) * fVar31 + local_200;
                pfVar13[1] = local_1fc + (pfVar13[1] - local_1fc) * fVar31;
                pfVar13[2] = ((pfVar13[2] - (fVar26 + fVar26)) - local_1f8) * fVar31 + local_1f8;
                fVar31 = DAT_180b26e1c;
                pfVar13[3] = (DAT_180b26e1c - *(float *)(param_1[9] + 0xcc)) *
                             (pfVar13[3] - pfVar13[7]) + pfVar13[7];
              }
            }
          }
LAB_18030063a:
          bVar9 = bVar10;
          if (param_1[0x1e] != 0) {
            FUN_1802f6c30();
          }
        }
        cVar11 = FUN_180306b90(param_1);
        if (cVar11 != '\0') {
          if (bVar9) {
            lVar25 = *param_1;
            uVar5 = *(uint *)(param_1[9] + 0x68);
            plVar16 = (longlong *)FUN_180306b00();
            plVar16 = (longlong *)*plVar16;
            lVar6 = param_1[9];
            uVar22 = *(uint *)(lVar6 + 0x68) >> 0xd;
            if ((plVar16 != (longlong *)0x0) &&
               (lVar20 = *(longlong *)(lVar25 + 0x2bf0), lVar20 != 0)) {
              local_2e0 = local_300;
              fStack_2dc = fStack_2fc;
              fStack_2d8 = fStack_2f8;
              fStack_2d4 = 3.4028235e+38;
              local_348 = local_300;
              fStack_344 = fStack_2fc;
              fStack_340 = fStack_2f8;
              uStack_33c = 0x7f7fffff;
              FUN_1804318d0(lVar20,&local_1e8,&local_300,0);
              local_358 = local_1e8;
              uStack_350 = uStack_1e0;
              local_378 = _DAT_180b28630;
              fStack_374 = _UNK_180b28634;
              fStack_370 = _UNK_180b28638;
              uStack_36c = _UNK_180b2863c;
              vec3_cross(&local_368,&local_358,&local_378);
              fVar35 = local_360 * local_360 + local_368 * local_368 + local_364 * local_364;
              auVar29 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
              fVar26 = auVar29._0_4_;
              fVar35 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar35 * fVar26 * fVar26);
              local_368 = local_368 * fVar35;
              local_364 = local_364 * fVar35;
              local_360 = local_360 * fVar35;
              vec3_cross(&local_378,&local_368,&local_358);
              fVar35 = fStack_370 * fStack_370 + fStack_374 * fStack_374 + local_378 * local_378;
              auVar29 = rsqrtss(ZEXT416((uint)fVar35),ZEXT416((uint)fVar35));
              fVar26 = auVar29._0_4_;
              fVar35 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar35 * fVar26 * fVar26);
              local_378 = local_378 * fVar35;
              fStack_374 = fVar35 * fStack_374;
              fStack_370 = fVar35 * fStack_370;
              if (*(int *)(DAT_180d95e50 + 0xe0) == 0) {
                fVar35 = *(float *)(lVar6 + 0x1068);
                fVar26 = *(float *)(lVar6 + 0x1060);
                uVar12 = xorshift_advance(&DAT_180d00908);
                fVar26 = (float)uVar12 * DAT_180b2679c * (fVar35 - fVar26) + fVar26;
                local_378 = local_378 * fVar26;
                fStack_374 = fStack_374 * fVar26;
                fStack_370 = fStack_370 * fVar26;
                fVar35 = *(float *)(lVar6 + 0x106c);
                fVar26 = *(float *)(lVar6 + 0x1064);
                uVar12 = xorshift_advance(&DAT_180d00908);
                fVar26 = (float)uVar12 * DAT_180b2679c * (fVar35 - fVar26) + fVar26;
                local_368 = local_368 * fVar26;
                local_364 = local_364 * fVar26;
                local_360 = local_360 * fVar26;
                fVar35 = (local_364 + local_378) * DAT_180b26c6c;
                local_358 = CONCAT44(local_358._4_4_ * fVar35,(float)local_358 * fVar35);
                uStack_350 = CONCAT44(uStack_350._4_4_,(float)uStack_350 * fVar35);
                if ((uVar22 & 1) != 0) {
                  uVar22 = xorshift_advance(&DAT_180d00908);
                  fVar35 = (float)uVar22 * DAT_180b267b4;
                  goto LAB_180300a35;
                }
              }
              else {
                fVar35 = (*(float *)(lVar6 + 0x1060) + *(float *)(lVar6 + 0x1068)) * DAT_180b26c6c;
                local_378 = fVar35 * local_378;
                fStack_374 = fVar35 * fStack_374;
                fStack_370 = fVar35 * fStack_370;
                fVar35 = (*(float *)(lVar6 + 0x106c) + *(float *)(lVar6 + 0x1064)) * DAT_180b26c6c;
                local_368 = local_368 * fVar35;
                local_364 = local_364 * fVar35;
                local_360 = local_360 * fVar35;
                fVar35 = (local_378 + local_364) * DAT_180b26c6c;
                local_358 = CONCAT44(local_358._4_4_ * fVar35,(float)local_358 * fVar35);
                uStack_350 = CONCAT44(uStack_350._4_4_,(float)uStack_350 * fVar35);
                fVar35 = DAT_180b27104;
                if ((uVar22 & 1) != 0) {
LAB_180300a35:
                  matrix_rotate_axis_3(&local_378,fVar35);
                }
              }
              uVar17 = crash_write_dump(DAT_180d9d9a8,0x298,8);
              plVar18 = (longlong *)FUN_180354540(uVar17);
              (**(code **)(*plVar18 + 0x158))(plVar18,&local_378);
              pcVar7 = *(code **)(*plVar18 + 0x128);
              local_2b8 = plVar16;
              (**(code **)(*plVar16 + 0x28))(plVar16);
              (*pcVar7)(plVar18,&local_2b8);
              refcounted_release(&local_2b8);
              *(byte *)(plVar18 + 7) = ~(byte)(uVar5 >> 0xe) & 1 ^ 1;
              uVar17 = *(undefined8 *)(lVar25 + 0x5d0);
              local_2c0 = &local_338;
              local_338 = plVar18;
              (**(code **)(*plVar18 + 0x28))(plVar18);
              FUN_180432610(uVar17);
            }
            puVar19 = local_218;
          }
          else {
            if (!bVar8) goto LAB_180300b6e;
            lVar25 = *param_1;
            uVar5 = *(uint *)(param_1[9] + 0x68);
            puVar15 = (undefined8 *)FUN_180306b00(param_1[9],local_2b0,param_1 + 10);
            local_3b0 = *puVar15;
            lVar6 = param_1[9];
            local_3b8 = (byte)(*(uint *)(lVar6 + 0x68) >> 0xd) & 1;
            local_3c0 = lVar6 + 0x1068;
            local_3c8 = (longlong *)(lVar6 + 0x1060);
            local_3a8 = 1;
            local_3a0 = ~(byte)(uVar5 >> 0xe) & 1;
            path_spawn_effect_bone(lVar25);
            puVar19 = local_2b0;
          }
          refcounted_release(puVar19);
          *(undefined1 *)(param_1 + 0x14) = 1;
        }
      }
      else {
        lVar25 = *param_1;
        uVar24 = xorshift_advance(param_1 + 10);
        local_3c0 = CONCAT44(local_3c0._4_4_,DAT_180b26b00);
        local_3c8 = param_1 + 0x2a;
        cVar11 = scene_project_water_decals(lVar25,&local_258,&local_268,
                               iVar21 + (int)((uVar24 & 0xffffffff) %
                                             (ulonglong)((iVar4 - iVar21) + 1)));
        if (cVar11 == '\0') goto LAB_1802ffe7b;
      }
LAB_180300b6e:
      param_2 = local_394;
      iVar21 = local_398;
      pfVar13[0xd] = local_394 / pfVar13[0xc] + pfVar13[0xd];
      fVar35 = *(float *)(param_1 + 2);
      fVar26 = *pfVar13;
      if (fVar35 <= *pfVar13) {
        fVar26 = fVar35;
      }
      *(float *)(param_1 + 2) = fVar26;
      fVar35 = pfVar13[1];
      if (*(float *)((longlong)param_1 + 0x14) <= pfVar13[1]) {
        fVar35 = *(float *)((longlong)param_1 + 0x14);
      }
      *(float *)((longlong)param_1 + 0x14) = fVar35;
      fVar35 = *(float *)(param_1 + 3);
      if (pfVar13[2] <= *(float *)(param_1 + 3)) {
        fVar35 = pfVar13[2];
      }
      *(float *)(param_1 + 3) = fVar35;
      fVar35 = *pfVar13;
      if (*pfVar13 <= *(float *)(param_1 + 4)) {
        fVar35 = *(float *)(param_1 + 4);
      }
      *(float *)(param_1 + 4) = fVar35;
      fVar35 = *(float *)((longlong)param_1 + 0x24);
      if (*(float *)((longlong)param_1 + 0x24) <= pfVar13[1]) {
        fVar35 = pfVar13[1];
      }
      *(float *)((longlong)param_1 + 0x24) = fVar35;
      fVar35 = *(float *)(param_1 + 5);
      if (*(float *)(param_1 + 5) <= pfVar13[2]) {
        fVar35 = pfVar13[2];
      }
      *(float *)(param_1 + 5) = fVar35;
      fVar35 = pfVar13[0xf];
      if (pfVar13[0xf] <= local_330) {
        fVar35 = local_330;
      }
      local_330 = fVar35;
      if (fVar31 < pfVar13[0xd]) {
        if (*(short *)(pfVar13 + 0x10) != -1) {
          piVar1 = (int *)(param_1[0x26] + (longlong)*(short *)(pfVar13 + 0x10) * 0xc);
          *piVar1 = *piVar1 + -1;
        }
        uVar24 = (ulonglong)((int)local_2e8 - 1);
        plVar16 = param_1 + 0xb;
        local_2e8 = uVar24;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)local_398 * 0x80 + *plVar16);
          lVar25 = param_1[0x1e];
          lVar20 = *(longlong *)(lVar25 + 0x38) - *(longlong *)(lVar25 + 0x30);
          lVar6 = lVar20 >> 0x3f;
          lVar20 = lVar20 / 0x88 + lVar6;
          if ((lVar20 != lVar6) || (*(longlong *)(lVar25 + 0x50) != lVar20 - lVar6)) {
            local_338 = (longlong *)
                        CONCAT44(local_338._4_4_,*(undefined4 *)(local_2f0 + 0x68 + *plVar16));
            vector_push_uint(lVar25 + 0x70,&local_338);
          }
        }
        FUN_1803052b0((longlong)iVar21 * 0x80 + *plVar16);
      }
      else {
        iVar21 = local_398 + 1;
        local_2f0 = local_2f0 + 0x80;
        uVar24 = local_2e8;
        local_398 = iVar21;
      }
      fVar26 = local_2c4;
    } while (iVar21 < (int)uVar24);
    cVar11 = *(char *)((longlong)param_1 + 0xa1);
  }
  pfVar13 = (float *)(param_1 + 2);
  iVar21 = (int)uVar24;
  fVar35 = fVar35 * DAT_180b26c6c;
  *pfVar13 = *pfVar13 - fVar35;
  *(float *)((longlong)param_1 + 0x14) = *(float *)((longlong)param_1 + 0x14) - fVar35;
  *(float *)(param_1 + 3) = *(float *)(param_1 + 3) - fVar35;
  *(float *)(param_1 + 4) = fVar35 + *(float *)(param_1 + 4);
  *(float *)((longlong)param_1 + 0x24) = fVar35 + *(float *)((longlong)param_1 + 0x24);
  *(float *)(param_1 + 5) = fVar35 + *(float *)(param_1 + 5);
  if (cVar11 != '\0') {
    FUN_1802c9640(local_158,pfVar13,param_1 + 4);
    FUN_1807362c0(pfVar13);
    fStack_2d4 = 3.4028235e+38;
    pfVar14 = local_158;
    pfVar23 = local_158;
    lVar25 = 8;
    do {
      fVar35 = pfVar14[1];
      fVar26 = *pfVar14;
      fVar31 = pfVar14[2];
      local_2e0 = fVar26 * *(float *)(param_1 + 0x16) + fVar35 * *(float *)(param_1 + 0x18) +
                  fVar31 * *(float *)(param_1 + 0x1a) + *(float *)(param_1 + 0x1c);
      fStack_2dc = fVar26 * *(float *)((longlong)param_1 + 0xb4) +
                   fVar35 * *(float *)((longlong)param_1 + 0xc4) +
                   fVar31 * *(float *)((longlong)param_1 + 0xd4) +
                   *(float *)((longlong)param_1 + 0xe4);
      fStack_2d8 = fVar35 * *(float *)(param_1 + 0x19) + fVar26 * *(float *)(param_1 + 0x17) +
                   fVar31 * *(float *)(param_1 + 0x1b) + *(float *)(param_1 + 0x1d);
      *pfVar14 = local_2e0;
      pfVar14[1] = fStack_2dc;
      pfVar14[2] = fStack_2d8;
      pfVar14[3] = fStack_2d4;
      plVar16 = (longlong *)vec3_max(local_1c8,param_1 + 4,fStack_2dc);
      lVar6 = plVar16[1];
      param_1[4] = *plVar16;
      param_1[5] = lVar6;
      puVar15 = (undefined8 *)vec3_min(local_1d8,pfVar13,pfVar23);
      lVar6 = puVar15[1];
      *(undefined8 *)pfVar13 = *puVar15;
      param_1[3] = lVar6;
      pfVar23 = pfVar23 + 4;
      pfVar14 = pfVar14 + 4;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
    iVar21 = (int)local_2e8;
  }
  aabb_compute_bounding_sphere(pfVar13);
  FUN_1803053a0(param_1 + 0xb,(longlong)iVar21);
  return;
}




/* FUN_180300f50 @ 0x180300f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180300f50(longlong *param_1,float param_2)

{
  int *piVar1;
  float fVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined *puVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_3d8 [32];
  longlong local_3b8;
  longlong local_3b0;
  byte local_3a8;
  undefined8 local_3a0;
  undefined1 local_398;
  byte local_390;
  int local_388;
  undefined8 local_378;
  undefined8 uStack_370;
  float local_368;
  float fStack_364;
  float fStack_360;
  undefined4 uStack_35c;
  float local_358;
  float local_354;
  float local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  longlong *local_328;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined4 local_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  longlong local_2d8;
  float local_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  ulonglong local_2b0;
  longlong **local_2a8;
  longlong *local_2a0;
  undefined1 local_298 [16];
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  float local_268;
  float local_264;
  float local_260;
  undefined4 local_25c;
  float local_258;
  float local_254;
  float local_250;
  undefined4 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  undefined1 local_218 [8];
  float local_210;
  float local_20c;
  float local_208;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  undefined1 local_194;
  float *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  undefined1 local_164;
  undefined8 local_160;
  undefined8 local_158;
  float afStack_150 [5];
  float local_13c;
  float fStack_138;
  float fStack_134;
  undefined4 uStack_130;
  float local_12c;
  float fStack_128;
  float fStack_124;
  undefined4 uStack_120;
  int local_118;
  ulonglong local_d8;
  
  local_1d0 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_3d8;
  uVar21 = param_1[0xc] - param_1[0xb] >> 7;
  local_320 = param_2;
  local_314 = param_2 * param_2;
  local_2b0 = uVar21;
  FUN_1807362c0(param_1 + 2);
  fVar34 = 0.0;
  local_31c = 0.0;
  fVar25 = (float)FUN_1802fd180(param_1[9] + 0xb30,*(float *)(*param_1 + 0x341c) * DAT_180b269bc);
  lVar22 = param_1[9];
  if (*(char *)((longlong)param_1 + 0xa1) == '\0') {
    fVar30 = *(float *)(lVar22 + 0xfb4);
    fVar31 = *(float *)(lVar22 + 0xfb0);
    fVar33 = *(float *)(lVar22 + 0xfb8);
    fVar32 = fVar31 * *(float *)(param_1 + 0x17) + fVar30 * *(float *)(param_1 + 0x19) +
             fVar33 * *(float *)(param_1 + 0x1b);
    fVar29 = fVar31 * *(float *)((longlong)param_1 + 0xb4) +
             fVar30 * *(float *)((longlong)param_1 + 0xc4) +
             fVar33 * *(float *)((longlong)param_1 + 0xd4);
    fVar30 = fVar30 * *(float *)(param_1 + 0x18);
    fVar31 = fVar31 * *(float *)(param_1 + 0x16) + fVar30 + fVar33 * *(float *)(param_1 + 0x1a);
    local_378 = (undefined *)CONCAT44(fVar29,fVar31);
    local_288 = CONCAT44(fVar29,fVar31);
    uStack_280 = CONCAT44(0x7f7fffff,fVar32);
    local_278 = *(undefined8 *)(lVar22 + 4000);
    uStack_270 = *(undefined8 *)(lVar22 + 0xfa8);
  }
  else {
    local_288 = *(undefined8 *)(lVar22 + 0xfb0);
    uStack_280 = *(undefined8 *)(lVar22 + 0xfb8);
    fVar30 = *(float *)(lVar22 + 0xfa4);
    fVar31 = *(float *)(lVar22 + 4000);
    fVar33 = *(float *)(lVar22 + 0xfa8);
    fVar32 = fVar30 * *(float *)((longlong)param_1 + 0xd4) + fVar31 * *(float *)(param_1 + 0x1a) +
             fVar33 * *(float *)(param_1 + 0x1b);
    fVar29 = fVar30 * *(float *)((longlong)param_1 + 0xc4) + fVar31 * *(float *)(param_1 + 0x18) +
             fVar33 * *(float *)(param_1 + 0x19);
    fVar30 = fVar30 * *(float *)((longlong)param_1 + 0xb4);
    fVar31 = fVar31 * *(float *)(param_1 + 0x16) + fVar30 + fVar33 * *(float *)(param_1 + 0x17);
    local_378 = (undefined *)CONCAT44(fVar29,fVar31);
    local_278 = CONCAT44(fVar29,fVar31);
    uStack_270 = CONCAT44(0x7f7fffff,fVar32);
  }
  uStack_370 = CONCAT44(0x7f7fffff,fVar32);
  fVar33 = (float)((uint)(*(float *)((longlong)param_1 + 0xe4) + *(float *)(param_1 + 0x1c)) &
                  DAT_180b28950);
  fVar31 = (float)DAT_180d9d9c0 * DAT_180b26804;
  local_2b4 = fVar25;
  pfVar10 = (float *)FUN_180306cc0(*(undefined8 *)(*param_1 + 0x40ab8),local_298,fVar29,fVar30);
  local_318 = (float)FUN_180306bc0(*(undefined4 **)(*param_1 + 0x40ab8),fVar31 + fVar33,
                                   **(undefined4 **)(*param_1 + 0x40ab8));
  fVar30 = local_318 * pfVar10[1];
  local_318 = local_318 * *pfVar10;
  local_30c = 0.0;
  cVar8 = *(char *)((longlong)param_1 + 0xa1);
  local_310 = fVar30;
  if (cVar8 != '\0') {
    local_30c = fVar30 * *(float *)((longlong)param_1 + 0xd4) +
                local_318 * *(float *)(param_1 + 0x1a);
    local_310 = fVar30 * *(float *)((longlong)param_1 + 0xc4) +
                local_318 * *(float *)(param_1 + 0x18);
    local_318 = local_318 * *(float *)(param_1 + 0x16) +
                fVar30 * *(float *)((longlong)param_1 + 0xb4);
  }
  local_388 = 0;
  if (0 < (int)uVar21) {
    local_2d8 = 0;
    fVar30 = DAT_180b26e1c;
    fVar31 = param_2 * param_2;
    do {
      fVar29 = local_30c;
      fVar32 = local_310;
      fVar33 = local_318;
      pfVar10 = (float *)(param_1[0xb] + local_2d8);
      pfVar10[0xb] = param_2 + pfVar10[0xb];
      pfVar10[0x1b] = fVar25;
      fVar25 = (float)FUN_1802fd180(param_1[9] + 0xa78,pfVar10[0xd]);
      fVar34 = pfVar10[0x14];
      fVar29 = fVar29 * fVar25 * fVar34 + (float)uStack_280 + (float)uStack_270;
      fVar32 = fVar32 * fVar25 * fVar34 + local_288._4_4_ + local_278._4_4_;
      fVar33 = (float)local_278 + (float)local_288 + fVar33 * fVar25 * fVar34;
      local_328 = (longlong *)CONCAT44(local_328._4_4_,pfVar10[3] - pfVar10[7]);
      fVar25 = (float)FUN_1802fd180(param_1[9] + 0x350,pfVar10[0xd]);
      fVar34 = fVar25 * pfVar10[0x16];
      if (fVar30 <= fVar25 * pfVar10[0x16]) {
        fVar34 = fVar30;
      }
      fVar25 = (float)FUN_1802fd180(param_1[9] + 0x408,pfVar10[0xd]);
      lVar22 = param_1[9];
      fVar25 = *(float *)(lVar22 + 0x404) * fVar25;
      fVar25 = fVar25 * fVar25;
      fVar34 = fVar34 * fVar34 * fVar34 * fVar34;
      fVar25 = fVar25 * fVar25;
      fVar35 = fVar30 - fVar34 * fVar34;
      fVar36 = fVar30 - fVar25 * fVar25;
      fVar2 = *pfVar10;
      local_2bc = fVar2 - pfVar10[4];
      fVar34 = pfVar10[1];
      local_2b8 = fVar34 - pfVar10[5];
      fVar25 = pfVar10[2];
      local_2a8 = (longlong **)CONCAT44(local_2a8._4_4_,fVar25 - pfVar10[6]);
      if (*(longlong *)(lVar22 + 0x108) == 0) {
        pfVar10[4] = fVar2;
        pfVar10[5] = fVar34;
        pfVar10[6] = fVar25;
      }
      else {
        fVar34 = *(float *)(lVar22 + 0xd4);
        fVar26 = (float)FUN_1802fd180(lVar22 + 0x128,pfVar10[0xd]);
        fVar26 = fVar26 * pfVar10[0x17];
        fVar30 = fVar30 - fVar34;
        local_2ec = 0x7f7fffff;
        lVar22 = param_1[9];
        local_2f8 = (*pfVar10 - *(float *)(param_1 + 0x1c)) * *(float *)(lVar22 + 0xe4) +
                    *(float *)(lVar22 + 0xf4);
        local_2f4 = (pfVar10[1] - *(float *)((longlong)param_1 + 0xe4)) * *(float *)(lVar22 + 0xe8)
                    + *(float *)(lVar22 + 0xf8);
        local_2f0 = (pfVar10[2] - *(float *)(param_1 + 0x1d)) * *(float *)(lVar22 + 0xec) +
                    *(float *)(lVar22 + 0xfc);
        pfVar11 = (float *)FUN_1802f1680(*(undefined8 *)(lVar22 + 0x108),local_1f0,&local_2f8);
        fVar25 = pfVar11[1];
        fVar31 = *pfVar11;
        local_2c0 = fVar26 * pfVar11[2] * fVar30;
        local_250 = pfVar10[2];
        local_254 = pfVar10[1];
        local_258 = *pfVar10;
        local_24c = 0x7f7fffff;
        local_260 = local_250 - fVar26 * pfVar11[2] * local_320 * fVar35;
        local_264 = local_254 - fVar26 * fVar25 * local_320 * fVar35;
        local_268 = local_258 - fVar26 * fVar31 * local_320 * fVar35;
        local_25c = 0x7f7fffff;
        vec3_lerp(&local_210,&local_258,&local_268,fVar34);
        pfVar10[4] = local_210;
        pfVar10[5] = local_20c;
        pfVar10[6] = local_208;
        fVar2 = *pfVar10;
        fVar33 = fVar33 + fVar26 * fVar31 * fVar30;
        fVar34 = pfVar10[1];
        fVar32 = fVar32 + fVar26 * fVar25 * fVar30;
        fVar25 = pfVar10[2];
        fVar29 = local_2c0 + fVar29;
        fVar30 = DAT_180b26e1c;
        fVar31 = local_314;
      }
      *pfVar10 = fVar35 * local_2bc + fVar2 + fVar31 * fVar33;
      pfVar10[1] = fVar35 * local_2b8 + fVar34 + fVar31 * fVar32;
      pfVar10[2] = fVar35 * local_2a8._0_4_ + fVar25 + fVar31 * fVar29;
      pfVar10[7] = pfVar10[3];
      pfVar10[3] = fVar36 * local_328._0_4_ + pfVar10[3];
      lVar22 = param_1[9];
      if (*(int *)(lVar22 + 0x6c) == 0) {
        fVar34 = (float)FUN_1802fd180(lVar22 + 0x628,pfVar10[0xd]);
        fVar34 = fVar34 * pfVar10[0xe];
      }
      else {
        fVar34 = (float)FUN_1802fd180(lVar22 + 0x628,pfVar10[0xd]);
        fVar34 = fVar34 + pfVar10[0xe];
      }
      pfVar10[0xf] = fVar34;
      local_378 = PTR_180ae2530;
      uStack_370 = _UNK_180ae2538;
      fVar34 = DAT_180b277e8;
      if ((*(byte *)((longlong)pfVar10 + 0x65) & 1) == 0) {
        lVar22 = *param_1;
        fVar25 = DAT_180b277e8;
        if ((*(longlong *)(lVar22 + 0x2bf0) != 0) && (*(char *)(lVar22 + 0x2c48) != '\0')) {
          fVar25 = (float)FUN_180431b30(*(longlong *)(lVar22 + 0x2bf0),pfVar10,0);
          lVar22 = *param_1;
        }
        fVar34 = fVar25;
        if ((*(longlong *)(lVar22 + 0x628) != 0) && (*(char *)(param_1[9] + 0x114) == '\0')) {
          fVar34 = (float)scene_get_height_with_water(lVar22,pfVar10,1,0);
          if (fVar34 <= fVar25) {
            fVar34 = fVar25;
          }
        }
      }
      bVar6 = false;
      bVar5 = false;
      uVar14 = 0;
      uVar23 = 0;
      fVar25 = pfVar10[2];
      if (fVar34 <= fVar25) {
        uVar24 = uVar14;
        if (((((*(uint *)(param_1[9] + 0x68) & 0x8000) != 0) ||
             (*(char *)(param_1[9] + 0x114) != '\0')) && (*(char *)(*param_1 + 0x2be9) != '\0')) &&
           (*(char *)(*param_1 + 0x2be8) == '\0')) {
          fStack_300 = fVar25 - pfVar10[6];
          fStack_304 = pfVar10[1] - pfVar10[5];
          local_308 = *pfVar10 - pfVar10[4];
          uStack_2fc = 0x7f7fffff;
          fVar34 = (float)vec3_length(&local_308);
          uVar24 = uVar23;
          if (0.0 < fVar34) {
            fVar25 = fVar30 / fVar34;
            local_308 = local_308 * fVar25;
            fStack_304 = fStack_304 * fVar25;
            fStack_300 = fStack_300 * fVar25;
            local_248 = *(undefined8 *)(pfVar10 + 4);
            uStack_240 = *(undefined8 *)(pfVar10 + 6);
            uStack_22c = uStack_2fc;
            local_238 = local_308;
            fStack_234 = fStack_304;
            fStack_230 = fStack_300;
            local_228 = fVar34;
            FUN_180277060();
            local_118 = 0;
            if (*(char *)(param_1[9] + 0x114) == '\0') {
              local_188 = local_248;
              uStack_180 = uStack_240;
              local_178 = local_238;
              fStack_174 = fStack_234;
              fStack_170 = fStack_230;
              uStack_16c = uStack_22c;
              local_168 = local_228;
              local_164 = 0;
              local_160 = 0;
              FUN_18040eb30(*param_1 + 0x2bb0,&local_188,&local_158,0);
            }
            else {
              FUN_1801f0930(&local_368,0x2031b789,2);
              local_1b8 = local_248;
              uStack_1b0 = uStack_240;
              local_1a8 = local_238;
              fStack_1a4 = fStack_234;
              fStack_1a0 = fStack_230;
              uStack_19c = uStack_22c;
              local_198 = local_228;
              local_194 = 0;
              local_190 = &local_368;
              FUN_18040eb30(*param_1 + 0x2bb0,&local_1b8,&local_158,0);
            }
            if (0 < local_118) {
              lVar22 = param_1[9];
              if (*(char *)(lVar22 + 0x114) != '\0') {
                if (local_158 == 0) {
                  uVar14 = 0;
                }
                else {
                  uVar14 = *(undefined8 *)(local_158 + 0x10);
                }
              }
              bVar5 = true;
              local_378 = (undefined *)CONCAT44(fStack_128,local_12c);
              uStack_370 = CONCAT44(uStack_120,fStack_124);
              local_2e8 = local_13c;
              fStack_2e4 = fStack_138;
              fStack_2e0 = fStack_134;
              uStack_2dc = uStack_130;
              fVar34 = fStack_124 * DAT_180b26924 + fStack_134;
              fVar25 = fStack_128 * DAT_180b26924 + fStack_138;
              fVar31 = local_12c * DAT_180b26924 + local_13c;
              if (*(int *)(lVar22 + 0x104) == 1) {
                pfVar10[0x17] = 0.0;
                *pfVar10 = fVar31;
                pfVar10[4] = fVar31;
                pfVar10[1] = fVar25;
                pfVar10[5] = fVar25;
                pfVar10[2] = fVar34;
                pfVar10[6] = fVar34;
                pfVar10[7] = pfVar10[3];
              }
              else if (*(int *)(lVar22 + 0x104) == 2) {
                pfVar10[0xd] = 1.0;
              }
              else {
                fVar33 = (local_13c - pfVar10[4]) * local_12c +
                         (fStack_138 - pfVar10[5]) * fStack_128 +
                         (fStack_134 - pfVar10[6]) * fStack_124;
                fVar33 = fVar33 + fVar33;
                fVar32 = (*pfVar10 - local_13c) * local_12c + (pfVar10[1] - fStack_138) * fStack_128
                         + (pfVar10[2] - fStack_134) * fStack_124;
                fVar32 = fVar32 + fVar32;
                fVar30 = DAT_180b26e1c - *(float *)(lVar22 + 200);
                pfVar10[4] = fVar31 - ((local_13c - pfVar10[4]) - fVar33 * local_12c) * fVar30;
                pfVar10[5] = fVar25 - ((fStack_138 - pfVar10[5]) - fVar33 * fStack_128) * fVar30;
                pfVar10[6] = fVar34 - ((fStack_134 - pfVar10[6]) - fVar33 * fStack_124) * fVar30;
                fVar30 = DAT_180b26e1c;
                fVar33 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                *pfVar10 = ((*pfVar10 - local_13c) - fVar32 * local_12c) * fVar33 + fVar31;
                pfVar10[1] = fVar33 * ((pfVar10[1] - fStack_138) - fVar32 * fStack_128) + fVar25;
                pfVar10[2] = fVar33 * ((pfVar10[2] - fStack_134) - fVar32 * fStack_124) + fVar34;
                pfVar10[3] = (fVar30 - *(float *)(param_1[9] + 0xcc)) * (pfVar10[3] - pfVar10[7]) +
                             pfVar10[7];
              }
            }
            local_118 = 0;
            uVar24 = uVar14;
            bVar7 = false;
            if (bVar5) goto LAB_180301ecf;
          }
        }
      }
      else {
        local_2e8 = *pfVar10;
        fStack_2e4 = pfVar10[1];
        puVar27 = PTR_180ae2530;
        uVar24 = _UNK_180ae2538;
        fStack_2e0 = fVar34;
        if (*(longlong *)(*param_1 + 0x2bf0) != 0) {
          puVar12 = (undefined8 *)FUN_1804318d0(*(longlong *)(*param_1 + 0x2bf0),local_1e0);
          fVar25 = pfVar10[2];
          puVar27 = (undefined *)*puVar12;
          uVar24 = puVar12[1];
        }
        bVar7 = true;
        iVar19 = *(int *)(param_1[9] + 0x104);
        local_378 = puVar27;
        uStack_370 = uVar24;
        if (iVar19 == 1) {
          pfVar10[0x17] = 0.0;
          pfVar10[4] = *pfVar10;
          pfVar10[5] = pfVar10[1];
          fVar34 = fVar34 + DAT_180b268a0;
          pfVar10[2] = fVar34;
          pfVar10[6] = fVar34;
          pfVar10[7] = pfVar10[3];
          uVar14 = uVar23;
        }
        else if (iVar19 == 2) {
          pfVar10[0xd] = 1.0;
          uVar14 = uVar23;
        }
        else if (iVar19 == 3) {
          *(byte *)((longlong)pfVar10 + 0x65) = *(byte *)((longlong)pfVar10 + 0x65) | 1;
          pfVar10[4] = (*pfVar10 - pfVar10[4]) * *(float *)(param_1[9] + 200) + pfVar10[4];
          pfVar10[5] = (pfVar10[1] - pfVar10[5]) * *(float *)(param_1[9] + 200) + pfVar10[5];
          pfVar10[6] = (pfVar10[2] - pfVar10[6]) * *(float *)(param_1[9] + 200) + pfVar10[6];
          pfVar10[7] = (pfVar10[3] - pfVar10[7]) * *(float *)(param_1[9] + 0xcc) + pfVar10[7];
          uVar14 = uVar23;
        }
        else {
          fVar25 = fVar25 - pfVar10[6];
          if (fVar25 != 0.0) {
            fVar25 = (fStack_2e0 - pfVar10[6]) / fVar25;
            if ((fVar25 < 0.0) || (fVar30 < fVar25)) {
              pfVar10[2] = fStack_2e0;
              pfVar10[6] = fStack_2e0;
            }
            else {
              FUN_1801b64e0(&local_200,pfVar10);
              fVar25 = pfVar10[2] - fVar34;
              fVar34 = pfVar10[6] - fVar34;
              fVar30 = fVar30 - *(float *)(param_1[9] + 200);
              pfVar10[4] = local_200 + (pfVar10[4] - local_200) * fVar30;
              pfVar10[5] = local_1fc + fVar30 * (pfVar10[5] - local_1fc);
              pfVar10[6] = local_1f8 + fVar30 * ((pfVar10[6] - (fVar34 + fVar34)) - local_1f8);
              *pfVar10 = (*pfVar10 - local_200) * fVar30 + local_200;
              pfVar10[1] = local_1fc + fVar30 * (pfVar10[1] - local_1fc);
              pfVar10[2] = local_1f8 + fVar30 * ((pfVar10[2] - (fVar25 + fVar25)) - local_1f8);
              fVar30 = DAT_180b26e1c;
              pfVar10[3] = (DAT_180b26e1c - *(float *)(param_1[9] + 0xcc)) *
                           (pfVar10[3] - pfVar10[7]) + pfVar10[7];
            }
          }
        }
LAB_180301ecf:
        bVar6 = bVar7;
        uVar24 = uVar14;
        if (param_1[0x1e] != 0) {
          FUN_1802f6c30(param_1[0x1e],pfVar10);
        }
      }
      cVar8 = FUN_180306b90(param_1);
      if (cVar8 != '\0') {
        if (bVar6) {
          lVar22 = *param_1;
          uVar20 = *(uint *)(param_1[9] + 0x68);
          plVar13 = (longlong *)FUN_180306b00(param_1[9],local_218);
          plVar13 = (longlong *)*plVar13;
          lVar3 = param_1[9];
          uVar18 = *(uint *)(lVar3 + 0x68) >> 0xd;
          if ((plVar13 != (longlong *)0x0) && (lVar17 = *(longlong *)(lVar22 + 0x2bf0), lVar17 != 0)
             ) {
            local_2d0 = local_2e8;
            fStack_2cc = fStack_2e4;
            fStack_2c8 = fStack_2e0;
            fStack_2c4 = 3.4028235e+38;
            local_338 = local_2e8;
            fStack_334 = fStack_2e4;
            fStack_330 = fStack_2e0;
            uStack_32c = 0x7f7fffff;
            FUN_1804318d0(lVar17,&local_1c8,&local_2e8,0);
            local_348 = local_1c8;
            uStack_340 = uStack_1c0;
            local_368 = _DAT_180b28630;
            fStack_364 = _UNK_180b28634;
            fStack_360 = _UNK_180b28638;
            uStack_35c = _UNK_180b2863c;
            vec3_cross(&local_358,&local_348,&local_368);
            fVar34 = local_350 * local_350 + local_358 * local_358 + local_354 * local_354;
            auVar28 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
            fVar25 = auVar28._0_4_;
            fVar34 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar34 * fVar25 * fVar25);
            local_358 = local_358 * fVar34;
            local_354 = local_354 * fVar34;
            local_350 = local_350 * fVar34;
            vec3_cross(&local_368,&local_358,&local_348);
            fVar34 = fStack_360 * fStack_360 + fStack_364 * fStack_364 + local_368 * local_368;
            auVar28 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
            fVar25 = auVar28._0_4_;
            fVar34 = _DAT_180b27fa0 * fVar25 * (_DAT_180b28510 - fVar34 * fVar25 * fVar25);
            local_368 = local_368 * fVar34;
            fStack_364 = fVar34 * fStack_364;
            fStack_360 = fVar34 * fStack_360;
            if (*(int *)(DAT_180d95e50 + 0xe0) == 0) {
              fVar34 = *(float *)(lVar3 + 0x1068);
              fVar25 = *(float *)(lVar3 + 0x1060);
              uVar9 = xorshift_advance(&DAT_180d00908);
              fVar25 = (float)uVar9 * DAT_180b2679c * (fVar34 - fVar25) + fVar25;
              local_368 = local_368 * fVar25;
              fStack_364 = fStack_364 * fVar25;
              fStack_360 = fStack_360 * fVar25;
              fVar34 = *(float *)(lVar3 + 0x106c);
              fVar25 = *(float *)(lVar3 + 0x1064);
              uVar9 = xorshift_advance(&DAT_180d00908);
              fVar25 = (float)uVar9 * DAT_180b2679c * (fVar34 - fVar25) + fVar25;
              local_358 = local_358 * fVar25;
              local_354 = local_354 * fVar25;
              local_350 = local_350 * fVar25;
              fVar34 = (local_368 + local_354) * DAT_180b26c6c;
              local_348 = CONCAT44(local_348._4_4_ * fVar34,(float)local_348 * fVar34);
              uStack_340 = CONCAT44(uStack_340._4_4_,(float)uStack_340 * fVar34);
              if ((uVar18 & 1) != 0) {
                uVar18 = xorshift_advance(&DAT_180d00908);
                fVar34 = (float)uVar18 * DAT_180b267b4;
                goto LAB_1803022ce;
              }
            }
            else {
              fVar34 = (*(float *)(lVar3 + 0x1060) + *(float *)(lVar3 + 0x1068)) * DAT_180b26c6c;
              local_368 = fVar34 * local_368;
              fStack_364 = fVar34 * fStack_364;
              fStack_360 = fVar34 * fStack_360;
              fVar34 = (*(float *)(lVar3 + 0x106c) + *(float *)(lVar3 + 0x1064)) * DAT_180b26c6c;
              local_358 = local_358 * fVar34;
              local_354 = local_354 * fVar34;
              local_350 = local_350 * fVar34;
              fVar34 = (local_368 + local_354) * DAT_180b26c6c;
              local_348 = CONCAT44(local_348._4_4_ * fVar34,(float)local_348 * fVar34);
              uStack_340 = CONCAT44(uStack_340._4_4_,(float)uStack_340 * fVar34);
              fVar34 = DAT_180b27104;
              if ((uVar18 & 1) != 0) {
LAB_1803022ce:
                matrix_rotate_axis_3(&local_368,fVar34);
              }
            }
            uVar14 = crash_write_dump(DAT_180d9d9a8,0x298,8);
            plVar15 = (longlong *)FUN_180354540(uVar14);
            (**(code **)(*plVar15 + 0x158))(plVar15,&local_368);
            pcVar4 = *(code **)(*plVar15 + 0x128);
            local_2a0 = plVar13;
            (**(code **)(*plVar13 + 0x28))(plVar13);
            (*pcVar4)(plVar15,&local_2a0);
            refcounted_release(&local_2a0);
            *(byte *)(plVar15 + 7) = ~(byte)(uVar20 >> 0xe) & 1 ^ 1;
            uVar14 = *(undefined8 *)(lVar22 + 0x5d0);
            local_2a8 = &local_328;
            local_328 = plVar15;
            (**(code **)(*plVar15 + 0x28))(plVar15);
            FUN_180432610(uVar14,&local_328);
          }
          refcounted_release(local_218);
          uVar21 = local_2b0;
          fVar30 = DAT_180b26e1c;
        }
        else {
          if (!bVar5) goto LAB_180302419;
          lVar22 = *param_1;
          uVar20 = *(uint *)(param_1[9] + 0x68);
          puVar12 = (undefined8 *)FUN_180306b00(param_1[9],local_298,param_1 + 10);
          local_3a0 = *puVar12;
          local_3b8 = param_1[9];
          local_3a8 = (byte)(*(uint *)(local_3b8 + 0x68) >> 0xd) & 1;
          local_3b0 = local_3b8 + 0x1068;
          local_3b8 = local_3b8 + 0x1060;
          local_398 = 1;
          local_390 = ~(byte)(uVar20 >> 0xe) & 1;
          path_spawn_effect_bone(lVar22,uVar24);
          refcounted_release(local_298);
        }
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
LAB_180302419:
      param_2 = local_320;
      iVar19 = local_388;
      pfVar10[0xd] = local_320 / pfVar10[0xc] + pfVar10[0xd];
      fVar34 = *(float *)(param_1 + 2);
      fVar25 = *pfVar10;
      if (fVar34 <= *pfVar10) {
        fVar25 = fVar34;
      }
      *(float *)(param_1 + 2) = fVar25;
      fVar34 = pfVar10[1];
      if (*(float *)((longlong)param_1 + 0x14) <= pfVar10[1]) {
        fVar34 = *(float *)((longlong)param_1 + 0x14);
      }
      *(float *)((longlong)param_1 + 0x14) = fVar34;
      fVar34 = *(float *)(param_1 + 3);
      if (pfVar10[2] <= *(float *)(param_1 + 3)) {
        fVar34 = pfVar10[2];
      }
      *(float *)(param_1 + 3) = fVar34;
      fVar34 = *pfVar10;
      if (*pfVar10 <= *(float *)(param_1 + 4)) {
        fVar34 = *(float *)(param_1 + 4);
      }
      *(float *)(param_1 + 4) = fVar34;
      fVar34 = *(float *)((longlong)param_1 + 0x24);
      if (*(float *)((longlong)param_1 + 0x24) <= pfVar10[1]) {
        fVar34 = pfVar10[1];
      }
      *(float *)((longlong)param_1 + 0x24) = fVar34;
      fVar34 = *(float *)(param_1 + 5);
      if (*(float *)(param_1 + 5) <= pfVar10[2]) {
        fVar34 = pfVar10[2];
      }
      *(float *)(param_1 + 5) = fVar34;
      fVar34 = pfVar10[0xf];
      if (pfVar10[0xf] <= local_31c) {
        fVar34 = local_31c;
      }
      local_31c = fVar34;
      if (fVar30 < pfVar10[0xd]) {
        if (*(short *)(pfVar10 + 0x10) != -1) {
          piVar1 = (int *)(param_1[0x26] + (longlong)*(short *)(pfVar10 + 0x10) * 0xc);
          *piVar1 = *piVar1 + -1;
        }
        uVar20 = (int)uVar21 - 1;
        uVar21 = (ulonglong)uVar20;
        plVar13 = param_1 + 0xb;
        local_2b0 = uVar21;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)local_388 * 0x80 + *plVar13);
          lVar22 = param_1[0x1e];
          lVar17 = *(longlong *)(lVar22 + 0x38) - *(longlong *)(lVar22 + 0x30);
          lVar3 = lVar17 >> 0x3f;
          lVar17 = lVar17 / 0x88 + lVar3;
          if ((lVar17 != lVar3) || (*(longlong *)(lVar22 + 0x50) != lVar17 - lVar3)) {
            local_328 = (longlong *)
                        CONCAT44(local_328._4_4_,*(undefined4 *)(local_2d8 + 0x68 + *plVar13));
            vector_push_uint(lVar22 + 0x70,&local_328);
          }
        }
        FUN_1803052b0((longlong)iVar19 * 0x80 + *plVar13,(longlong)(int)uVar20 * 0x80 + *plVar13);
      }
      else {
        iVar19 = local_388 + 1;
        local_2d8 = local_2d8 + 0x80;
        local_388 = iVar19;
      }
      fVar31 = local_314;
      fVar25 = local_2b4;
    } while (iVar19 < (int)uVar21);
    cVar8 = *(char *)((longlong)param_1 + 0xa1);
  }
  pfVar10 = (float *)(param_1 + 2);
  iVar19 = (int)uVar21;
  fVar34 = fVar34 * DAT_180b26c6c;
  *pfVar10 = *pfVar10 - fVar34;
  *(float *)((longlong)param_1 + 0x14) = *(float *)((longlong)param_1 + 0x14) - fVar34;
  *(float *)(param_1 + 3) = *(float *)(param_1 + 3) - fVar34;
  *(float *)(param_1 + 4) = fVar34 + *(float *)(param_1 + 4);
  *(float *)((longlong)param_1 + 0x24) = fVar34 + *(float *)((longlong)param_1 + 0x24);
  *(float *)(param_1 + 5) = fVar34 + *(float *)(param_1 + 5);
  if (cVar8 != '\0') {
    FUN_1802c9640(&local_158,pfVar10,param_1 + 4);
    FUN_1807362c0(pfVar10);
    fStack_2c4 = 3.4028235e+38;
    pfVar11 = (float *)&local_158;
    puVar12 = &local_158;
    lVar22 = 8;
    do {
      fVar34 = pfVar11[1];
      fVar25 = *pfVar11;
      fVar30 = pfVar11[2];
      local_2d0 = fVar34 * *(float *)(param_1 + 0x18) + fVar25 * *(float *)(param_1 + 0x16) +
                  fVar30 * *(float *)(param_1 + 0x1a) + *(float *)(param_1 + 0x1c);
      fStack_2cc = fVar34 * *(float *)((longlong)param_1 + 0xc4) +
                   fVar25 * *(float *)((longlong)param_1 + 0xb4) +
                   fVar30 * *(float *)((longlong)param_1 + 0xd4) +
                   *(float *)((longlong)param_1 + 0xe4);
      fStack_2c8 = fVar25 * *(float *)(param_1 + 0x17) + fVar34 * *(float *)(param_1 + 0x19) +
                   fVar30 * *(float *)(param_1 + 0x1b) + *(float *)(param_1 + 0x1d);
      *pfVar11 = local_2d0;
      pfVar11[1] = fStack_2cc;
      pfVar11[2] = fStack_2c8;
      pfVar11[3] = fStack_2c4;
      plVar13 = (longlong *)vec3_max(local_1e0,param_1 + 4,fStack_2cc);
      lVar3 = plVar13[1];
      param_1[4] = *plVar13;
      param_1[5] = lVar3;
      puVar16 = (undefined8 *)vec3_min(local_1f0,pfVar10,puVar12);
      lVar3 = puVar16[1];
      *(undefined8 *)pfVar10 = *puVar16;
      param_1[3] = lVar3;
      puVar12 = puVar12 + 2;
      pfVar11 = pfVar11 + 4;
      lVar22 = lVar22 + -1;
    } while (lVar22 != 0);
    iVar19 = (int)local_2b0;
  }
  aabb_compute_bounding_sphere(pfVar10);
  FUN_1803053a0(param_1 + 0xb,(longlong)iVar19);
  return;
}




/* FUN_180302800 @ 0x180302800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180302800(longlong *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined ***pppuVar15;
  longlong *plVar16;
  float *pfVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined *puVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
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
  undefined1 auStack_2f8 [32];
  longlong *local_2d8;
  longlong *local_2d0;
  byte local_2c8;
  longlong *local_2c0;
  byte local_2b0;
  char local_2a8;
  undefined4 local_2a4;
  int local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  longlong local_278;
  undefined8 local_270;
  float local_268;
  float local_264;
  float local_260;
  longlong local_258;
  float local_250;
  longlong local_248;
  longlong local_240;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  float local_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  int local_210;
  int local_20c;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  float local_180;
  undefined1 local_17c;
  undefined ***local_178;
  undefined **local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined1 local_158;
  longlong *local_150;
  longlong *local_148;
  undefined8 local_140;
  undefined1 local_138 [16];
  undefined8 local_128 [3];
  float local_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  float local_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  int local_e8;
  ulonglong local_d8;
  
  local_140 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  local_2a4 = 0;
  lVar10 = param_1[0xc];
  lVar22 = param_1[0xb];
  lVar21 = lVar10 - lVar22 >> 7;
  local_260 = param_2 * param_2;
  lVar20 = *param_1;
  lVar19 = param_1[9];
  local_288 = param_2;
  local_240 = lVar21;
  local_250 = (float)FUN_1802fd180(lVar19 + 0xb30,*(float *)(lVar20 + 0x341c) * DAT_180b269bc);
  fVar27 = *(float *)((longlong)param_1 + 0xd4);
  fVar38 = *(float *)(param_1 + 0x1a);
  fVar36 = *(float *)((longlong)param_1 + 0xc4);
  fVar24 = *(float *)(param_1 + 0x18);
  fVar26 = *(float *)((longlong)param_1 + 0xb4);
  fVar23 = *(float *)(param_1 + 0x16);
  if (*(char *)((longlong)param_1 + 0xa1) == '\0') {
    fVar31 = *(float *)(lVar19 + 0xfb4);
    fVar35 = *(float *)(lVar19 + 0xfb0);
    fVar39 = *(float *)(lVar19 + 0xfb8);
    fVar37 = fVar35 * *(float *)(param_1 + 0x17) + fVar31 * *(float *)(param_1 + 0x19) +
             fVar39 * *(float *)(param_1 + 0x1b);
    fVar33 = fVar26 * fVar35 + fVar36 * fVar31 + fVar27 * fVar39;
    fVar31 = fVar23 * fVar35 + fVar24 * fVar31 + fVar38 * fVar39;
    local_298 = (undefined *)CONCAT44(fVar33,fVar31);
    local_208 = CONCAT44(fVar33,fVar31);
    uStack_200 = CONCAT44(0x7f7fffff,fVar37);
    local_1f8 = *(undefined8 *)(lVar19 + 4000);
    uStack_1f0 = *(undefined8 *)(lVar19 + 0xfa8);
  }
  else {
    local_208 = *(undefined8 *)(lVar19 + 0xfb0);
    uStack_200 = *(undefined8 *)(lVar19 + 0xfb8);
    fVar31 = *(float *)(lVar19 + 0xfa4);
    fVar35 = *(float *)(lVar19 + 4000);
    fVar39 = *(float *)(lVar19 + 0xfa8);
    fVar37 = fVar38 * fVar35 + fVar27 * fVar31 + fVar39 * *(float *)(param_1 + 0x1b);
    fVar33 = fVar24 * fVar35 + fVar36 * fVar31 + fVar39 * *(float *)(param_1 + 0x19);
    fVar31 = fVar23 * fVar35 + fVar26 * fVar31 + fVar39 * *(float *)(param_1 + 0x17);
    local_298 = (undefined *)CONCAT44(fVar33,fVar31);
    local_1f8 = CONCAT44(fVar33,fVar31);
    uStack_1f0 = CONCAT44(0x7f7fffff,fVar37);
  }
  uStack_290 = CONCAT44(0x7f7fffff,fVar37);
  pfVar17 = *(float **)(lVar20 + 0x40ab8);
  fVar35 = pfVar17[3] * pfVar17[3] * _DAT_180b2695c;
  fVar31 = (float)((uint)((float)DAT_180d9d9c0 * DAT_180b26804 +
                         (float)((uint)(*(float *)((longlong)param_1 + 0xe4) +
                                       *(float *)(param_1 + 0x1c)) & DAT_180b28950)) & DAT_180b28950
                  ) * DAT_180b2721c;
  uVar8 = (uint)fVar31;
  uVar9 = uVar8 & 0x800000ff;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
  }
  uVar13 = uVar9 + 1 & 0x800000ff;
  if ((int)uVar13 < 0) {
    uVar13 = (uVar13 - 1 | 0xffffff00) + 1;
  }
  local_284 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar13 * 4) -
               *(float *)(&DAT_180afc880 + (longlong)(int)uVar9 * 4)) * (fVar31 - (float)(int)uVar8)
              + *(float *)(&DAT_180afc880 + (longlong)(int)uVar9 * 4)) * *pfVar17 + DAT_180b26e1c;
  fVar31 = fVar35 * pfVar17[2] * local_284;
  local_284 = fVar35 * pfVar17[1] * local_284;
  local_27c = 0.0;
  local_280 = fVar31;
  if (*(char *)((longlong)param_1 + 0xa1) != '\0') {
    local_27c = fVar31 * fVar27 + local_284 * fVar38;
    local_280 = fVar31 * fVar36 + local_284 * fVar24;
    local_284 = fVar31 * fVar26 + local_284 * fVar23;
  }
  local_2a0 = 0;
  lVar20 = (longlong)(int)lVar21;
  local_278 = lVar20;
  if (0 < (int)lVar21) {
    local_248 = 0;
    fVar27 = DAT_180b26e1c;
    do {
      fVar36 = local_280;
      lVar22 = local_248 * 0x80;
      pfVar17 = (float *)(param_1[0xb] + lVar22);
      pfVar17[0xb] = param_2 + pfVar17[0xb];
      pfVar17[0x1b] = local_250;
      lVar10 = param_1[9];
      fVar24 = local_27c;
      fVar26 = local_284;
      fVar23 = (float)FUN_1802fd180(lVar10 + 0xa78);
      fVar38 = pfVar17[0x14];
      fVar35 = (float)uStack_1f0 + (float)uStack_200 + fVar24 * fVar23 * fVar38;
      fVar31 = local_1f8._4_4_ + local_208._4_4_ + fVar36 * fVar23 * fVar38;
      fVar38 = (float)local_1f8 + (float)local_208 + fVar26 * fVar23 * fVar38;
      local_258 = CONCAT44(local_258._4_4_,pfVar17[3] - pfVar17[7]);
      local_268 = fVar38;
      fVar24 = (float)FUN_1802fd180(lVar10 + 0x350);
      fVar36 = fVar24 * pfVar17[0x16];
      if (fVar27 <= fVar24 * pfVar17[0x16]) {
        fVar36 = fVar27;
      }
      fVar24 = (float)FUN_1802fd180(lVar10 + 0x408);
      fVar24 = *(float *)(lVar10 + 0x404) * fVar24;
      fVar24 = fVar24 * fVar24;
      fVar36 = fVar36 * fVar36 * fVar36 * fVar36;
      fVar24 = fVar24 * fVar24;
      fVar40 = fVar27 - fVar36 * fVar36;
      fVar33 = fVar27 - fVar24 * fVar24;
      fVar24 = *pfVar17;
      fVar23 = fVar24 - pfVar17[4];
      fVar26 = pfVar17[1];
      fVar39 = fVar26 - pfVar17[5];
      fVar36 = pfVar17[2];
      fVar37 = fVar36 - pfVar17[6];
      lVar19 = *(longlong *)(lVar10 + 0x108);
      local_264 = fVar36;
      if (lVar19 == 0) {
        pfVar17[4] = fVar24;
        pfVar17[5] = fVar26;
        pfVar17[6] = fVar36;
      }
      else {
        fVar27 = *(float *)(lVar10 + 0xd4);
        fVar25 = (float)FUN_1802fd180(lVar10 + 0x128);
        fVar25 = fVar25 * pfVar17[0x17];
        fVar34 = DAT_180b26e1c - fVar27;
        iVar2 = *(int *)(lVar19 + 0xc0);
        iVar3 = *(int *)(lVar19 + 0xc4);
        iVar4 = *(int *)(lVar19 + 200);
        lVar21 = (longlong)
                 (((((iVar4 + (int)((float)iVar4 *
                                   ((fVar36 - *(float *)(param_1 + 0x1d)) *
                                    *(float *)(lVar10 + 0xec) + *(float *)(lVar10 + 0xfc))) % iVar4)
                    % iVar4) * iVar3 +
                   (iVar3 + (int)((float)iVar3 *
                                 ((pfVar17[1] - *(float *)((longlong)param_1 + 0xe4)) *
                                  *(float *)(lVar10 + 0xe8) + *(float *)(lVar10 + 0xf8))) % iVar3) %
                   iVar3) * iVar2 +
                  (iVar2 + (int)((float)iVar2 *
                                ((*pfVar17 - *(float *)(param_1 + 0x1c)) * *(float *)(lVar10 + 0xe4)
                                + *(float *)(lVar10 + 0xf4))) % iVar2) % iVar2) * 3);
        lVar10 = *(longlong *)(lVar19 + 0xb8);
        fVar36 = *(float *)(lVar10 + 8 + lVar21 * 4) * fVar25;
        fVar32 = fVar25 * *(float *)(lVar10 + 4 + lVar21 * 4);
        fVar25 = fVar25 * *(float *)(lVar10 + lVar21 * 4);
        local_228 = fVar25 * fVar34;
        fVar38 = pfVar17[2];
        fVar24 = *pfVar17;
        fVar26 = pfVar17[1];
        pfVar17[4] = ((fVar24 - fVar40 * fVar25 * local_288) - fVar24) * fVar27 + fVar24;
        pfVar17[5] = ((pfVar17[1] - fVar40 * fVar32 * local_288) - fVar26) * fVar27 + fVar26;
        pfVar17[6] = ((fVar38 - fVar40 * fVar36 * local_288) - fVar38) * fVar27 + fVar38;
        fVar38 = local_228 + local_268;
        fVar31 = fVar31 + fVar32 * fVar34;
        fVar35 = fVar35 + fVar36 * fVar34;
        fVar27 = DAT_180b26e1c;
      }
      fVar38 = fVar23 * fVar40 + fVar24 + fVar38 * local_260;
      *pfVar17 = fVar38;
      fVar36 = fVar39 * fVar40 + fVar26 + fVar31 * local_260;
      pfVar17[1] = fVar36;
      fVar24 = fVar37 * fVar40 + local_264 + fVar35 * local_260;
      pfVar17[2] = fVar24;
      pfVar17[7] = pfVar17[3];
      pfVar17[3] = fVar33 * (float)local_258 + pfVar17[3];
      lVar10 = param_1[9];
      if (*(int *)(lVar10 + 0x6c) == 0) {
        fVar26 = (float)FUN_1802fd180(lVar10 + 0x628);
        fVar26 = fVar26 * pfVar17[0xe];
      }
      else {
        fVar26 = (float)FUN_1802fd180(lVar10 + 0x628);
        fVar26 = fVar26 + pfVar17[0xe];
      }
      pfVar17[0xf] = fVar26;
      local_1cc = 0x7f7fffff;
      local_1e0 = fVar24 - pfVar17[6];
      local_1e4 = fVar36 - pfVar17[5];
      local_1e8 = fVar38 - pfVar17[4];
      local_1dc = 0x7f7fffff;
      fVar26 = local_1e0 * local_1e0 + local_1e4 * local_1e4 + local_1e8 * local_1e8;
      auVar29 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
      fVar23 = auVar29._0_4_;
      fVar26 = (float)DAT_180b27fa0 * fVar23 * (_DAT_180b28510 - fVar26 * fVar23 * fVar23);
      local_1e8 = local_1e8 * fVar26;
      local_1e4 = local_1e4 * fVar26;
      local_1e0 = local_1e0 * fVar26;
      iVar2 = *(int *)(param_1[9] + 0x1080);
      local_1d8 = fVar38;
      local_1d4 = fVar36;
      local_1d0 = fVar24;
      if (((iVar2 == -1) || (iVar3 = *(int *)(param_1[9] + 0x1084), iVar3 == -1)) ||
         (param_1[0x2b] - param_1[0x2a] >> 3 == 0)) {
LAB_180303119:
        local_298 = PTR_180ae2530;
        uStack_290 = _UNK_180ae2538;
        fVar38 = DAT_180b277e8;
        if ((*(byte *)((longlong)pfVar17 + 0x65) & 1) == 0) {
          lVar10 = *(longlong *)(*param_1 + 0x2bf0);
          if ((lVar10 != 0) && (*(char *)(*param_1 + 0x2c48) != '\0')) {
            if (*(char *)(lVar10 + 0x68) == '\0') {
              local_270 = 0;
              lVar10 = FUN_1804315c0(lVar10,pfVar17,&local_210,&local_270);
              fVar38 = (float)(**(code **)(**(longlong **)(lVar10 + 0x68) + 8))
                                        (*(longlong **)(lVar10 + 0x68),
                                         (float)local_20c + local_270._4_4_,
                                         (float)local_210 + (float)local_270);
            }
            else {
              fVar38 = fVar27 / *(float *)(lVar10 + 0x58);
              fVar38 = (float)(**(code **)(**(longlong **)(lVar10 + 0x50) + 8))
                                        (*(longlong **)(lVar10 + 0x50),
                                         fVar38 * pfVar17[1] * (float)*(int *)(lVar10 + 0x60),
                                         fVar38 * *pfVar17 * (float)*(int *)(lVar10 + 0x60));
              fVar38 = fVar38 + *(float *)(lVar10 + 0x5c);
            }
          }
          if ((*(longlong *)(*param_1 + 0x628) != 0) && (*(char *)(param_1[9] + 0x114) == '\0')) {
            fVar36 = *(float *)(*param_1 + 0x4314);
            fVar24 = (float)FUN_180310110();
            fVar36 = fVar36 + fVar24;
            if (fVar38 <= fVar36) {
              fVar38 = fVar36;
            }
          }
        }
        local_2a8 = '\0';
        bVar5 = false;
        pppuVar15 = (undefined ***)0x0;
        if (fVar38 <= pfVar17[2]) {
          if (((((*(uint *)(param_1[9] + 0x68) & 0x8000) != 0) ||
               (*(char *)(param_1[9] + 0x114) != '\0')) && (*(char *)(*param_1 + 0x2be9) != '\0'))
             && (*(char *)(*param_1 + 0x2be8) == '\0')) {
            fStack_230 = pfVar17[2] - pfVar17[6];
            fStack_234 = pfVar17[1] - pfVar17[5];
            local_238 = *pfVar17 - pfVar17[4];
            uStack_22c = 0x7f7fffff;
            fVar38 = SQRT(local_238 * local_238 + fStack_234 * fStack_234 + fStack_230 * fStack_230)
            ;
            if (0.0 < fVar38) {
              fVar36 = fVar27 / fVar38;
              local_238 = fVar36 * local_238;
              fStack_234 = fVar36 * fStack_234;
              fStack_230 = fVar36 * fStack_230;
              local_1c8 = *(undefined8 *)(pfVar17 + 4);
              uStack_1c0 = *(undefined8 *)(pfVar17 + 6);
              uStack_22c = 0x7f7fffff;
              uStack_1ac = 0x7f7fffff;
              local_1b8 = local_238;
              fStack_1b4 = fStack_234;
              fStack_1b0 = fStack_230;
              local_1a8 = fVar38;
              FUN_180277060(&local_1b8);
              local_e8 = (int)pppuVar15;
              local_190 = CONCAT44(fStack_1b4,local_1b8);
              uStack_188 = CONCAT44(uStack_1ac,fStack_1b0);
              local_17c = 0;
              local_1a0 = local_1c8;
              uStack_198 = uStack_1c0;
              local_178 = pppuVar15;
              if (*(char *)(param_1[9] + 0x114) != '\0') {
                local_170 = rglPhysics_filter_callback::vftable;
                local_160 = 0x2031b789;
                local_168 = 2;
                local_158 = 0;
                local_164 = 1;
                local_178 = &local_170;
              }
              local_180 = local_1a8;
              plVar16 = *(longlong **)(*(longlong *)(*param_1 + 0x2be0) + 0x598);
              (**(code **)(*plVar16 + 0x178))(plVar16,&local_1a0,local_128);
              if (0 < local_e8) {
                bVar5 = true;
                local_298 = (undefined *)CONCAT44(fStack_f8,local_fc);
                uStack_290 = CONCAT44(uStack_f0,fStack_f4);
                local_220 = local_10c;
                fStack_21c = fStack_108;
                fStack_218 = fStack_104;
                uStack_214 = uStack_100;
                fVar38 = fStack_f4 * DAT_180b26924 + fStack_104;
                fVar36 = fStack_f8 * DAT_180b26924 + fStack_108;
                fVar24 = local_fc * DAT_180b26924 + local_10c;
                iVar2 = *(int *)(param_1[9] + 0x104);
                if (iVar2 == 1) {
                  pfVar17[0x17] = 0.0;
                  *pfVar17 = fVar24;
                  pfVar17[4] = fVar24;
                  pfVar17[1] = fVar36;
                  pfVar17[5] = fVar36;
                  pfVar17[2] = fVar38;
                  pfVar17[6] = fVar38;
                  pfVar17[7] = pfVar17[3];
                }
                else if (iVar2 == 2) {
                  pfVar17[0xd] = 1.0;
                }
                else {
                  fVar26 = (local_10c - pfVar17[4]) * local_fc +
                           (fStack_108 - pfVar17[5]) * fStack_f8 +
                           (fStack_104 - pfVar17[6]) * fStack_f4;
                  fVar26 = fVar26 + fVar26;
                  fVar23 = local_fc * (*pfVar17 - local_10c) + fStack_f8 * (pfVar17[1] - fStack_108)
                           + fStack_f4 * (pfVar17[2] - fStack_104);
                  fVar23 = fVar23 + fVar23;
                  fVar27 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                  pfVar17[4] = fVar24 - ((local_10c - pfVar17[4]) - local_fc * fVar26) * fVar27;
                  pfVar17[5] = fVar36 - fVar27 * ((fStack_108 - pfVar17[5]) - fStack_f8 * fVar26);
                  pfVar17[6] = fVar38 - fVar27 * ((fStack_104 - pfVar17[6]) - fStack_f4 * fVar26);
                  fVar27 = DAT_180b26e1c;
                  fVar26 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                  *pfVar17 = ((*pfVar17 - local_10c) - local_fc * fVar23) * fVar26 + fVar24;
                  pfVar17[1] = ((pfVar17[1] - fStack_108) - fStack_f8 * fVar23) * fVar26 + fVar36;
                  pfVar17[2] = ((pfVar17[2] - fStack_104) - fStack_f4 * fVar23) * fVar26 + fVar38;
                  pfVar17[3] = (fVar27 - *(float *)(param_1[9] + 0xcc)) * (pfVar17[3] - pfVar17[7])
                               + pfVar17[7];
                }
              }
              local_e8 = 0;
              if (bVar5) goto LAB_180303947;
            }
          }
        }
        else {
          local_220 = *pfVar17;
          fStack_21c = pfVar17[1];
          puVar28 = PTR_180ae2530;
          uVar30 = _UNK_180ae2538;
          fStack_218 = fVar38;
          if (*(longlong *)(*param_1 + 0x2bf0) != 0) {
            puVar11 = (undefined8 *)
                      FUN_1804318d0(*(longlong *)(*param_1 + 0x2bf0),local_138,pfVar17,0);
            puVar28 = (undefined *)*puVar11;
            uVar30 = puVar11[1];
          }
          local_2a8 = '\x01';
          iVar2 = *(int *)(param_1[9] + 0x104);
          local_298 = puVar28;
          uStack_290 = uVar30;
          if (iVar2 == 1) {
            pfVar17[0x17] = 0.0;
            pfVar17[4] = *pfVar17;
            pfVar17[5] = pfVar17[1];
            fVar38 = fVar38 + DAT_180b268a0;
            pfVar17[2] = fVar38;
            pfVar17[6] = fVar38;
            pfVar17[7] = pfVar17[3];
          }
          else if (iVar2 == 2) {
            pfVar17[0xd] = 1.0;
          }
          else if (iVar2 == 3) {
            *(byte *)((longlong)pfVar17 + 0x65) = *(byte *)((longlong)pfVar17 + 0x65) | 1;
            pfVar17[4] = (*pfVar17 - pfVar17[4]) * *(float *)(param_1[9] + 200) + pfVar17[4];
            pfVar17[5] = (pfVar17[1] - pfVar17[5]) * *(float *)(param_1[9] + 200) + pfVar17[5];
            pfVar17[6] = (pfVar17[2] - pfVar17[6]) * *(float *)(param_1[9] + 200) + pfVar17[6];
            pfVar17[7] = (pfVar17[3] - pfVar17[7]) * *(float *)(param_1[9] + 0xcc) + pfVar17[7];
          }
          else {
            fVar36 = pfVar17[2];
            fVar24 = pfVar17[6];
            if (fVar36 - fVar24 != 0.0) {
              fVar26 = (fVar38 - fVar24) / (fVar36 - fVar24);
              if ((fVar26 < 0.0) || (fVar27 < fVar26)) {
                pfVar17[2] = fVar38;
                pfVar17[6] = fVar38;
              }
              else {
                fVar31 = (pfVar17[4] - *pfVar17) * fVar26 + *pfVar17;
                fVar23 = (pfVar17[5] - pfVar17[1]) * fVar26 + pfVar17[1];
                fVar36 = (fVar24 - fVar36) * fVar26 + fVar36;
                fVar27 = pfVar17[2] - fVar38;
                fVar38 = pfVar17[6] - fVar38;
                fVar24 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                pfVar17[4] = (pfVar17[4] - fVar31) * fVar24 + fVar31;
                pfVar17[5] = fVar23 + fVar24 * (pfVar17[5] - fVar23);
                pfVar17[6] = fVar36 + fVar24 * ((pfVar17[6] - (fVar38 + fVar38)) - fVar36);
                *pfVar17 = (*pfVar17 - fVar31) * fVar24 + fVar31;
                pfVar17[1] = fVar23 + fVar24 * (pfVar17[1] - fVar23);
                pfVar17[2] = fVar36 + fVar24 * ((pfVar17[2] - (fVar27 + fVar27)) - fVar36);
                fVar27 = DAT_180b26e1c;
                pfVar17[3] = (DAT_180b26e1c - *(float *)(param_1[9] + 0xcc)) *
                             (pfVar17[3] - pfVar17[7]) + pfVar17[7];
              }
            }
          }
LAB_180303947:
          if (param_1[0x1e] != 0) {
            FUN_1802f6c30();
          }
        }
        cVar6 = local_2a8;
        cVar7 = FUN_180306b90(param_1);
        lVar20 = local_278;
        if (cVar7 != '\0') {
          if (cVar6 == '\0') {
            if (!bVar5) goto LAB_180303b29;
            local_258 = *param_1;
            lVar10 = param_1[9];
            uVar8 = *(uint *)(lVar10 + 0x68);
            lVar20 = *(longlong *)(lVar10 + 0x1040);
            lVar19 = *(longlong *)(lVar10 + 0x1038);
            uVar9 = (int)param_1[10] << 0xd ^ *(uint *)(param_1 + 10);
            uVar9 = uVar9 >> 0x11 ^ uVar9;
            uVar9 = uVar9 << 5 ^ uVar9;
            *(uint *)(param_1 + 10) = uVar9;
            plVar16 = *(longlong **)
                       (*(longlong *)(lVar10 + 0x1038) +
                       ((ulonglong)(uVar9 - 1) % (lVar20 - lVar19 >> 3 & 0xffffffffU)) * 8);
            local_148 = plVar16;
            if (plVar16 != (longlong *)0x0) {
              (**(code **)(*plVar16 + 0x28))(plVar16);
            }
            local_2a4 = 2;
            lVar10 = param_1[9];
            local_2c8 = (byte)(*(uint *)(lVar10 + 0x68) >> 0xd) & 1;
            local_2d0 = (longlong *)(lVar10 + 0x1068);
            local_2d8 = (longlong *)(lVar10 + 0x1060);
            local_2c0 = plVar16;
            local_2b0 = ~(byte)(uVar8 >> 0xe) & 1;
            path_spawn_effect_bone(local_258);
          }
          else {
            lVar10 = *param_1;
            lVar20 = param_1[9];
            uVar8 = *(uint *)(lVar20 + 0x68);
            lVar19 = *(longlong *)(lVar20 + 0x1040);
            lVar21 = *(longlong *)(lVar20 + 0x1038);
            uVar9 = (int)param_1[10] << 0xd ^ *(uint *)(param_1 + 10);
            uVar9 = uVar9 >> 0x11 ^ uVar9;
            uVar9 = uVar9 << 5 ^ uVar9;
            *(uint *)(param_1 + 10) = uVar9;
            plVar16 = *(longlong **)
                       (*(longlong *)(lVar20 + 0x1038) +
                       ((ulonglong)(uVar9 - 1) % (lVar19 - lVar21 >> 3 & 0xffffffffU)) * 8);
            local_150 = plVar16;
            if (plVar16 != (longlong *)0x0) {
              (**(code **)(*plVar16 + 0x28))(plVar16);
            }
            local_2a4 = 1;
            if (plVar16 != (longlong *)0x0) {
              local_2d8 = (longlong *)
                          (CONCAT71(local_2d8._1_7_,(char)(*(uint *)(param_1[9] + 0x68) >> 0xd)) &
                          0xffffffffffffff01);
              local_2d0 = plVar16;
              local_2c8 = ~(byte)(uVar8 >> 0xe) & 1;
              path_spawn_effect_random(lVar10);
            }
          }
          local_2a4 = 0;
          if (plVar16 != (longlong *)0x0) {
            (**(code **)(*plVar16 + 0x38))(plVar16);
          }
          *(undefined1 *)(param_1 + 0x14) = 1;
          lVar20 = local_278;
        }
      }
      else {
        uVar8 = (int)param_1[10] << 0xd ^ *(uint *)(param_1 + 10);
        uVar8 = uVar8 >> 0x11 ^ uVar8;
        uVar8 = uVar8 << 5 ^ uVar8;
        *(uint *)(param_1 + 10) = uVar8;
        local_2d0 = (longlong *)CONCAT44(local_2d0._4_4_,DAT_180b26b00);
        local_2d8 = param_1 + 0x2a;
        cVar6 = scene_project_water_decals(*param_1,&local_1d8,&local_1e8,
                              (uVar8 - 1) % ((iVar3 - iVar2) + 1U) + iVar2);
        if (cVar6 == '\0') goto LAB_180303119;
      }
LAB_180303b29:
      param_2 = local_288;
      plVar16 = param_1 + 0xb;
      fVar38 = local_288 / pfVar17[0xc] + pfVar17[0xd];
      pfVar17[0xd] = fVar38;
      if (fVar27 < fVar38) {
        if (*(short *)(pfVar17 + 0x10) != -1) {
          piVar1 = (int *)(param_1[0x26] + (longlong)*(short *)(pfVar17 + 0x10) * 0xc);
          *piVar1 = *piVar1 + -1;
        }
        local_240 = CONCAT44(local_240._4_4_,(int)local_240 + -1);
        lVar20 = lVar20 + -1;
        local_278 = lVar20;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)local_2a0 * 0x80 + *plVar16);
          lVar10 = param_1[0x1e];
          lVar21 = *(longlong *)(lVar10 + 0x38) - *(longlong *)(lVar10 + 0x30);
          lVar19 = lVar21 >> 0x3f;
          lVar21 = lVar21 / 0x88 + lVar19;
          if ((lVar21 != lVar19) || (*(longlong *)(lVar10 + 0x50) != lVar21 - lVar19)) {
            FUN_1802f68a0(lVar10,*(undefined4 *)(lVar22 + 0x68 + *plVar16));
          }
        }
        lVar10 = *plVar16;
        puVar14 = (undefined4 *)(lVar20 * 0x80 + lVar10);
        *(undefined4 *)(lVar22 + lVar10) = *puVar14;
        *(undefined4 *)(lVar22 + 4 + lVar10) = puVar14[1];
        *(undefined4 *)(lVar22 + 8 + lVar10) = puVar14[2];
        *(undefined4 *)(lVar22 + 0xc + lVar10) = puVar14[3];
        *(undefined4 *)(lVar22 + 0x10 + lVar10) = puVar14[4];
        *(undefined4 *)(lVar22 + 0x14 + lVar10) = puVar14[5];
        *(undefined4 *)(lVar22 + 0x18 + lVar10) = puVar14[6];
        *(undefined4 *)(lVar22 + 0x1c + lVar10) = puVar14[7];
        *(undefined4 *)(lVar22 + 0x20 + lVar10) = puVar14[8];
        *(undefined4 *)(lVar22 + 0x24 + lVar10) = puVar14[9];
        *(undefined4 *)(lVar22 + 0x28 + lVar10) = puVar14[10];
        *(undefined4 *)(lVar22 + 0x2c + lVar10) = puVar14[0xb];
        *(undefined4 *)(lVar22 + 0x30 + lVar10) = puVar14[0xc];
        *(undefined4 *)(lVar22 + 0x34 + lVar10) = puVar14[0xd];
        *(undefined4 *)(lVar22 + 0x38 + lVar10) = puVar14[0xe];
        *(undefined4 *)(lVar22 + 0x3c + lVar10) = puVar14[0xf];
        *(undefined2 *)(lVar22 + 0x40 + lVar10) = *(undefined2 *)(puVar14 + 0x10);
        *(undefined2 *)(lVar22 + 0x42 + lVar10) = *(undefined2 *)((longlong)puVar14 + 0x42);
        *(undefined4 *)(lVar22 + 0x44 + lVar10) = puVar14[0x11];
        *(undefined4 *)(lVar22 + 0x48 + lVar10) = puVar14[0x12];
        *(undefined4 *)(lVar22 + 0x4c + lVar10) = puVar14[0x13];
        *(undefined4 *)(lVar22 + 0x50 + lVar10) = puVar14[0x14];
        *(undefined4 *)(lVar22 + 0x54 + lVar10) = puVar14[0x15];
        *(undefined4 *)(lVar22 + 0x58 + lVar10) = puVar14[0x16];
        *(undefined4 *)(lVar22 + 0x5c + lVar10) = puVar14[0x17];
        *(undefined2 *)(lVar22 + 0x60 + lVar10) = *(undefined2 *)(puVar14 + 0x18);
        *(undefined2 *)(lVar22 + 0x62 + lVar10) = *(undefined2 *)((longlong)puVar14 + 0x62);
        *(undefined1 *)(lVar22 + 100 + lVar10) = *(undefined1 *)(puVar14 + 0x19);
        *(undefined1 *)(lVar22 + 0x65 + lVar10) = *(undefined1 *)((longlong)puVar14 + 0x65);
        *(undefined1 *)(lVar22 + 0x66 + lVar10) = *(undefined1 *)((longlong)puVar14 + 0x66);
        *(undefined1 *)(lVar22 + 0x67 + lVar10) = *(undefined1 *)((longlong)puVar14 + 0x67);
        *(undefined4 *)(lVar22 + 0x68 + lVar10) = puVar14[0x1a];
        *(undefined4 *)(lVar22 + 0x6c + lVar10) = puVar14[0x1b];
        *(undefined4 *)(lVar22 + 0x70 + lVar10) = puVar14[0x1c];
        *(undefined4 *)(lVar22 + 0x74 + lVar10) = puVar14[0x1d];
        *(undefined4 *)(lVar22 + 0x78 + lVar10) = puVar14[0x1e];
        *(undefined4 *)(lVar22 + 0x7c + lVar10) = puVar14[0x1f];
      }
      else {
        local_2a0 = local_2a0 + 1;
        local_248 = local_248 + 1;
      }
    } while (local_248 < lVar20);
    lVar10 = param_1[0xc];
    lVar22 = *plVar16;
    lVar21 = local_240;
  }
  uVar12 = (ulonglong)(int)lVar21;
  uVar18 = lVar10 - lVar22 >> 7;
  if (uVar18 < uVar12) {
    FUN_180306130(param_1 + 0xb,uVar12 - uVar18);
  }
  else {
    param_1[0xc] = uVar12 * 0x80 + lVar22;
  }
  return;
}




/* FUN_180303df0 @ 0x180303df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180303df0(longlong *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined ***pppuVar15;
  longlong *plVar16;
  float *pfVar17;
  char cVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined *puVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_2e8 [32];
  ulonglong local_2c8;
  longlong *local_2c0;
  byte local_2b8;
  longlong *local_2b0;
  byte local_2a0;
  char local_298;
  undefined4 local_294;
  int local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  longlong local_268;
  undefined8 local_260;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  longlong local_238;
  longlong local_230;
  longlong local_228;
  float local_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  float local_210;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  int local_1f8;
  int local_1f4;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  float local_180;
  undefined1 local_17c;
  undefined ***local_178;
  undefined **local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined1 local_158;
  undefined8 local_150;
  longlong *local_148;
  longlong *local_140;
  undefined1 local_138 [16];
  undefined8 local_128 [3];
  float local_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_100;
  float local_fc;
  float fStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  int local_e8;
  ulonglong local_d8;
  
  local_150 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  local_294 = 0;
  lVar20 = param_1[0xc];
  lVar22 = param_1[0xb];
  lVar21 = lVar20 - lVar22 >> 7;
  local_240 = param_2 * param_2;
  lVar5 = *param_1;
  lVar13 = param_1[9];
  local_278 = param_2;
  local_228 = lVar21;
  local_258 = (float)FUN_1802fd180(lVar13 + 0xb30,*(float *)(lVar5 + 0x341c) * DAT_180b269bc);
  fVar25 = *(float *)((longlong)param_1 + 0xd4);
  fVar32 = *(float *)(param_1 + 0x1a);
  fVar24 = *(float *)((longlong)param_1 + 0xc4);
  fVar36 = *(float *)(param_1 + 0x18);
  fVar34 = *(float *)((longlong)param_1 + 0xb4);
  fVar23 = *(float *)(param_1 + 0x16);
  if (*(char *)((longlong)param_1 + 0xa1) == '\0') {
    fVar30 = *(float *)(lVar13 + 0xfb4);
    fVar31 = *(float *)(lVar13 + 0xfb0);
    fVar35 = *(float *)(lVar13 + 0xfb8);
    fVar33 = fVar31 * *(float *)(param_1 + 0x17) + fVar30 * *(float *)(param_1 + 0x19) +
             fVar35 * *(float *)(param_1 + 0x1b);
    fVar28 = fVar31 * fVar34 + fVar30 * fVar24 + fVar35 * fVar25;
    fVar30 = fVar31 * fVar23 + fVar30 * fVar36 + fVar35 * fVar32;
    local_288 = (undefined *)CONCAT44(fVar28,fVar30);
    local_1e8 = CONCAT44(fVar28,fVar30);
    uStack_1e0 = CONCAT44(0x7f7fffff,fVar33);
    local_1d8 = *(undefined8 *)(lVar13 + 4000);
    uStack_1d0 = *(undefined8 *)(lVar13 + 0xfa8);
  }
  else {
    local_1e8 = *(undefined8 *)(lVar13 + 0xfb0);
    uStack_1e0 = *(undefined8 *)(lVar13 + 0xfb8);
    fVar30 = *(float *)(lVar13 + 0xfa4);
    fVar31 = *(float *)(lVar13 + 4000);
    fVar35 = *(float *)(lVar13 + 0xfa8);
    fVar33 = fVar31 * fVar32 + fVar30 * fVar25 + fVar35 * *(float *)(param_1 + 0x1b);
    fVar28 = fVar31 * fVar36 + fVar30 * fVar24 + fVar35 * *(float *)(param_1 + 0x19);
    fVar30 = fVar31 * fVar23 + fVar30 * fVar34 + fVar35 * *(float *)(param_1 + 0x17);
    local_288 = (undefined *)CONCAT44(fVar28,fVar30);
    local_1d8 = CONCAT44(fVar28,fVar30);
    uStack_1d0 = CONCAT44(0x7f7fffff,fVar33);
  }
  uStack_280 = CONCAT44(0x7f7fffff,fVar33);
  pfVar17 = *(float **)(lVar5 + 0x40ab8);
  fVar31 = pfVar17[3] * pfVar17[3] * _DAT_180b2695c;
  fVar30 = (float)((uint)((float)DAT_180d9d9c0 * DAT_180b26804 +
                         (float)((uint)(*(float *)((longlong)param_1 + 0xe4) +
                                       *(float *)(param_1 + 0x1c)) & DAT_180b28950)) & DAT_180b28950
                  ) * DAT_180b2721c;
  uVar8 = (uint)fVar30;
  uVar9 = uVar8 & 0x800000ff;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
  }
  uVar12 = uVar9 + 1 & 0x800000ff;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar12 - 1 | 0xffffff00) + 1;
  }
  local_274 = ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar12 * 4) -
               *(float *)(&DAT_180afc880 + (longlong)(int)uVar9 * 4)) * (fVar30 - (float)(int)uVar8)
              + *(float *)(&DAT_180afc880 + (longlong)(int)uVar9 * 4)) * *pfVar17 + DAT_180b26e1c;
  fVar30 = fVar31 * pfVar17[2] * local_274;
  local_274 = fVar31 * pfVar17[1] * local_274;
  local_26c = 0.0;
  local_270 = fVar30;
  if (*(char *)((longlong)param_1 + 0xa1) != '\0') {
    local_26c = local_274 * fVar32 + fVar30 * fVar25;
    local_270 = local_274 * fVar36 + fVar30 * fVar24;
    local_274 = local_274 * fVar23 + fVar30 * fVar34;
  }
  local_290 = 0;
  local_238 = (longlong)(int)lVar21;
  if (0 < (int)lVar21) {
    local_230 = 0;
    fVar25 = DAT_180b26e1c;
    do {
      fVar36 = local_26c;
      fVar24 = local_270;
      lVar22 = local_230 * 0x80;
      pfVar17 = (float *)(param_1[0xb] + lVar22);
      pfVar17[0xb] = param_2 + pfVar17[0xb];
      pfVar17[0x1b] = local_258;
      lVar20 = param_1[9];
      fVar34 = local_274;
      fVar23 = (float)FUN_1802fd180(lVar20 + 0xa78);
      fVar32 = pfVar17[0x14];
      fVar30 = fVar36 * fVar23 * fVar32 + (float)uStack_1e0 + (float)uStack_1d0;
      fVar36 = fVar24 * fVar23 * fVar32 + local_1e8._4_4_ + local_1d8._4_4_;
      fVar34 = (float)local_1d8 + (float)local_1e8 + fVar34 * fVar23 * fVar32;
      local_268 = CONCAT44(local_268._4_4_,pfVar17[3] - pfVar17[7]);
      local_250 = fVar34;
      fVar24 = (float)FUN_1802fd180(lVar20 + 0x350);
      fVar32 = fVar24 * pfVar17[0x16];
      if (fVar25 <= fVar24 * pfVar17[0x16]) {
        fVar32 = fVar25;
      }
      fVar31 = (float)FUN_1802fd180(lVar20 + 0x408);
      fVar31 = *(float *)(lVar20 + 0x404) * fVar31;
      fVar31 = fVar31 * fVar31;
      fVar32 = fVar32 * fVar32 * fVar32 * fVar32;
      fVar31 = fVar31 * fVar31;
      fVar35 = fVar25 - fVar32 * fVar32;
      fVar32 = *pfVar17;
      local_244 = fVar32 - pfVar17[4];
      fVar24 = pfVar17[1];
      local_23c = fVar24 - pfVar17[5];
      fVar23 = pfVar17[2];
      local_210 = fVar23 - pfVar17[6];
      lVar5 = *(longlong *)(lVar20 + 0x108);
      if (lVar5 == 0) {
        pfVar17[4] = fVar32;
        pfVar17[5] = fVar24;
        pfVar17[6] = fVar23;
      }
      else {
        fVar34 = *(float *)(lVar20 + 0xd4);
        fVar33 = (float)FUN_1802fd180(lVar20 + 0x128);
        fVar33 = fVar33 * pfVar17[0x17];
        local_248 = fVar25 - fVar34;
        iVar2 = *(int *)(lVar5 + 0xc0);
        iVar3 = *(int *)(lVar5 + 0xc4);
        iVar4 = *(int *)(lVar5 + 200);
        lVar13 = (longlong)
                 (((((iVar4 + (int)((float)iVar4 *
                                   ((fVar23 - *(float *)(param_1 + 0x1d)) *
                                    *(float *)(lVar20 + 0xec) + *(float *)(lVar20 + 0xfc))) % iVar4)
                    % iVar4) * iVar3 +
                   (iVar3 + (int)((float)iVar3 *
                                 ((fVar24 - *(float *)((longlong)param_1 + 0xe4)) *
                                  *(float *)(lVar20 + 0xe8) + *(float *)(lVar20 + 0xf8))) % iVar3) %
                   iVar3) * iVar2 +
                  (iVar2 + (int)((float)iVar2 *
                                ((fVar32 - *(float *)(param_1 + 0x1c)) * *(float *)(lVar20 + 0xe4) +
                                *(float *)(lVar20 + 0xf4))) % iVar2) % iVar2) * 3);
        lVar20 = *(longlong *)(lVar5 + 0xb8);
        fVar28 = *(float *)(lVar20 + 8 + lVar13 * 4) * fVar33;
        fVar29 = *(float *)(lVar20 + 4 + lVar13 * 4) * fVar33;
        fVar33 = fVar33 * *(float *)(lVar20 + lVar13 * 4);
        local_254 = fVar33 * local_248;
        local_24c = fVar29 * local_248;
        local_248 = fVar28 * local_248;
        pfVar17[4] = ((fVar32 - fVar35 * fVar33 * local_278) - fVar32) * fVar34 + fVar32;
        pfVar17[5] = ((fVar24 - fVar29 * local_278 * fVar35) - fVar24) * fVar34 + fVar24;
        pfVar17[6] = ((fVar23 - fVar28 * local_278 * fVar35) - fVar23) * fVar34 + fVar23;
        fVar34 = local_254 + local_250;
        fVar36 = local_24c + fVar36;
        fVar30 = local_248 + fVar30;
      }
      *pfVar17 = fVar35 * local_244 + fVar32 + local_240 * fVar34;
      pfVar17[1] = fVar35 * local_23c + fVar24 + local_240 * fVar36;
      pfVar17[2] = fVar35 * local_210 + fVar23 + local_240 * fVar30;
      pfVar17[7] = pfVar17[3];
      pfVar17[3] = (fVar25 - fVar31 * fVar31) * (float)local_268 + pfVar17[3];
      lVar20 = param_1[9];
      if (*(int *)(lVar20 + 0x6c) == 0) {
        fVar32 = (float)FUN_1802fd180(lVar20 + 0x628);
        fVar32 = fVar32 * pfVar17[0xe];
      }
      else {
        fVar32 = (float)FUN_1802fd180(lVar20 + 0x628);
        fVar32 = fVar32 + pfVar17[0xe];
      }
      pfVar17[0xf] = fVar32;
      local_288 = PTR_180ae2530;
      uStack_280 = _UNK_180ae2538;
      fVar32 = DAT_180b277e8;
      if ((*(byte *)((longlong)pfVar17 + 0x65) & 1) == 0) {
        lVar20 = *(longlong *)(*param_1 + 0x2bf0);
        if ((lVar20 != 0) && (*(char *)(*param_1 + 0x2c48) != '\0')) {
          if (*(char *)(lVar20 + 0x68) == '\0') {
            local_260 = 0;
            lVar20 = FUN_1804315c0(lVar20,pfVar17,&local_1f8,&local_260);
            fVar32 = (float)(**(code **)(**(longlong **)(lVar20 + 0x68) + 8))
                                      (*(longlong **)(lVar20 + 0x68),
                                       (float)local_1f4 + local_260._4_4_,
                                       (float)local_1f8 + (float)local_260);
          }
          else {
            fVar32 = fVar25 / *(float *)(lVar20 + 0x58);
            fVar32 = (float)(**(code **)(**(longlong **)(lVar20 + 0x50) + 8))
                                      (*(longlong **)(lVar20 + 0x50),
                                       fVar32 * pfVar17[1] * (float)*(int *)(lVar20 + 0x60),
                                       fVar32 * *pfVar17 * (float)*(int *)(lVar20 + 0x60));
            fVar32 = fVar32 + *(float *)(lVar20 + 0x5c);
          }
        }
        if ((*(longlong *)(*param_1 + 0x628) != 0) && (*(char *)(param_1[9] + 0x114) == '\0')) {
          fVar24 = *(float *)(*param_1 + 0x4314);
          fVar36 = (float)FUN_180310110();
          fVar24 = fVar24 + fVar36;
          if (fVar32 <= fVar24) {
            fVar32 = fVar24;
          }
        }
      }
      local_298 = '\0';
      bVar6 = false;
      pppuVar15 = (undefined ***)0x0;
      if (fVar32 <= pfVar17[2]) {
        if (((((*(uint *)(param_1[9] + 0x68) & 0x8000) != 0) ||
             (*(char *)(param_1[9] + 0x114) != '\0')) && (*(char *)(*param_1 + 0x2be9) != '\0')) &&
           (*(char *)(*param_1 + 0x2be8) == '\0')) {
          fStack_218 = pfVar17[2] - pfVar17[6];
          fStack_21c = pfVar17[1] - pfVar17[5];
          local_220 = *pfVar17 - pfVar17[4];
          uStack_214 = 0x7f7fffff;
          fVar32 = SQRT(fStack_21c * fStack_21c + local_220 * local_220 + fStack_218 * fStack_218);
          if (0.0 < fVar32) {
            fVar24 = fVar25 / fVar32;
            local_220 = fVar24 * local_220;
            fStack_21c = fVar24 * fStack_21c;
            fStack_218 = fVar24 * fStack_218;
            local_1c8 = *(undefined8 *)(pfVar17 + 4);
            uStack_1c0 = *(undefined8 *)(pfVar17 + 6);
            uStack_214 = 0x7f7fffff;
            uStack_1ac = 0x7f7fffff;
            local_1b8 = local_220;
            fStack_1b4 = fStack_21c;
            fStack_1b0 = fStack_218;
            local_1a8 = fVar32;
            FUN_180277060(&local_1b8);
            local_e8 = (int)pppuVar15;
            local_190 = CONCAT44(fStack_1b4,local_1b8);
            uStack_188 = CONCAT44(uStack_1ac,fStack_1b0);
            local_17c = 0;
            local_1a0 = local_1c8;
            uStack_198 = uStack_1c0;
            local_178 = pppuVar15;
            if (*(char *)(param_1[9] + 0x114) != '\0') {
              local_170 = rglPhysics_filter_callback::vftable;
              local_160 = 0x2031b789;
              local_168 = 2;
              local_158 = 0;
              local_164 = 1;
              local_178 = &local_170;
            }
            local_180 = local_1a8;
            plVar16 = *(longlong **)(*(longlong *)(*param_1 + 0x2be0) + 0x598);
            (**(code **)(*plVar16 + 0x178))(plVar16,&local_1a0,local_128);
            fVar32 = DAT_180b26e1c;
            if (0 < local_e8) {
              bVar6 = true;
              local_288 = (undefined *)CONCAT44(fStack_f8,local_fc);
              uStack_280 = CONCAT44(uStack_f0,fStack_f4);
              local_208 = local_10c;
              fStack_204 = fStack_108;
              fStack_200 = fStack_104;
              uStack_1fc = uStack_100;
              fVar36 = fStack_104 + fStack_f4 * DAT_180b26924;
              fVar25 = fStack_108 + fStack_f8 * DAT_180b26924;
              local_268 = CONCAT44(local_268._4_4_,fVar25);
              fVar24 = local_fc * DAT_180b26924 + local_10c;
              iVar2 = *(int *)(param_1[9] + 0x104);
              if (iVar2 == 1) {
                pfVar17[0x17] = 0.0;
                *pfVar17 = fVar24;
                pfVar17[4] = fVar24;
                pfVar17[1] = fVar25;
                pfVar17[5] = fVar25;
                pfVar17[2] = fVar36;
                pfVar17[6] = fVar36;
                pfVar17[7] = pfVar17[3];
                fVar25 = DAT_180b26e1c;
              }
              else if (iVar2 == 2) {
                pfVar17[0xd] = 1.0;
                fVar25 = DAT_180b26e1c;
              }
              else {
                fVar23 = local_fc * (local_10c - pfVar17[4]) + fStack_f8 * (fStack_108 - pfVar17[5])
                         + fStack_f4 * (fStack_104 - pfVar17[6]);
                fVar23 = fVar23 + fVar23;
                fVar30 = (*pfVar17 - local_10c) * local_fc + fStack_f8 * (pfVar17[1] - fStack_108) +
                         fStack_f4 * (pfVar17[2] - fStack_104);
                fVar30 = fVar30 + fVar30;
                fVar34 = DAT_180b26e1c - *(float *)(param_1[9] + 200);
                pfVar17[4] = fVar24 - ((local_10c - pfVar17[4]) - local_fc * fVar23) * fVar34;
                pfVar17[5] = fVar25 - ((fStack_108 - pfVar17[5]) - fStack_f8 * fVar23) * fVar34;
                pfVar17[6] = fVar36 - ((fStack_104 - pfVar17[6]) - fStack_f4 * fVar23) * fVar34;
                fVar34 = fVar32 - *(float *)(param_1[9] + 200);
                *pfVar17 = ((*pfVar17 - local_10c) - local_fc * fVar30) * fVar34 + fVar24;
                pfVar17[1] = fVar34 * ((pfVar17[1] - fStack_108) - fStack_f8 * fVar30) + fVar25;
                pfVar17[2] = fVar34 * ((pfVar17[2] - fStack_104) - fStack_f4 * fVar30) + fVar36;
                pfVar17[3] = (fVar32 - *(float *)(param_1[9] + 0xcc)) * (pfVar17[3] - pfVar17[7]) +
                             pfVar17[7];
                fVar25 = fVar32;
              }
            }
            local_e8 = 0;
            if (bVar6) goto LAB_180304e08;
          }
        }
      }
      else {
        local_208 = *pfVar17;
        fStack_204 = pfVar17[1];
        puVar26 = PTR_180ae2530;
        uVar27 = _UNK_180ae2538;
        fStack_200 = fVar32;
        if (*(longlong *)(*param_1 + 0x2bf0) != 0) {
          puVar10 = (undefined8 *)
                    FUN_1804318d0(*(longlong *)(*param_1 + 0x2bf0),local_138,pfVar17,0);
          puVar26 = (undefined *)*puVar10;
          uVar27 = puVar10[1];
        }
        local_298 = '\x01';
        iVar2 = *(int *)(param_1[9] + 0x104);
        local_288 = puVar26;
        uStack_280 = uVar27;
        if (iVar2 == 1) {
          pfVar17[0x17] = 0.0;
          pfVar17[4] = *pfVar17;
          pfVar17[5] = pfVar17[1];
          fVar32 = fVar32 + DAT_180b268a0;
          pfVar17[2] = fVar32;
          pfVar17[6] = fVar32;
          pfVar17[7] = pfVar17[3];
        }
        else if (iVar2 == 2) {
          pfVar17[0xd] = 1.0;
        }
        else if (iVar2 == 3) {
          *(byte *)((longlong)pfVar17 + 0x65) = *(byte *)((longlong)pfVar17 + 0x65) | 1;
          pfVar17[4] = (*pfVar17 - pfVar17[4]) * *(float *)(param_1[9] + 200) + pfVar17[4];
          pfVar17[5] = (pfVar17[1] - pfVar17[5]) * *(float *)(param_1[9] + 200) + pfVar17[5];
          pfVar17[6] = (pfVar17[2] - pfVar17[6]) * *(float *)(param_1[9] + 200) + pfVar17[6];
          pfVar17[7] = (pfVar17[3] - pfVar17[7]) * *(float *)(param_1[9] + 0xcc) + pfVar17[7];
        }
        else {
          fVar24 = pfVar17[2];
          fVar36 = pfVar17[6];
          if (fVar24 - fVar36 != 0.0) {
            fVar34 = (fVar32 - fVar36) / (fVar24 - fVar36);
            if ((fVar34 < 0.0) || (fVar25 < fVar34)) {
              pfVar17[2] = fVar32;
              pfVar17[6] = fVar32;
            }
            else {
              fVar30 = (pfVar17[4] - *pfVar17) * fVar34 + *pfVar17;
              fVar23 = (pfVar17[5] - pfVar17[1]) * fVar34 + pfVar17[1];
              fVar24 = (fVar36 - fVar24) * fVar34 + fVar24;
              fVar36 = pfVar17[2] - fVar32;
              fVar32 = pfVar17[6] - fVar32;
              fVar34 = fVar25 - *(float *)(param_1[9] + 200);
              pfVar17[4] = (pfVar17[4] - fVar30) * fVar34 + fVar30;
              pfVar17[5] = fVar23 + fVar34 * (pfVar17[5] - fVar23);
              pfVar17[6] = fVar24 + fVar34 * ((pfVar17[6] - (fVar32 + fVar32)) - fVar24);
              *pfVar17 = (*pfVar17 - fVar30) * fVar34 + fVar30;
              pfVar17[1] = fVar23 + fVar34 * (pfVar17[1] - fVar23);
              pfVar17[2] = fVar24 + fVar34 * ((pfVar17[2] - (fVar36 + fVar36)) - fVar24);
              pfVar17[3] = (fVar25 - *(float *)(param_1[9] + 0xcc)) * (pfVar17[3] - pfVar17[7]) +
                           pfVar17[7];
            }
          }
        }
LAB_180304e08:
        if (param_1[0x1e] != 0) {
          FUN_1802f6c30();
        }
      }
      cVar18 = local_298;
      cVar7 = FUN_180306b90(param_1);
      if (cVar7 != '\0') {
        if (cVar18 == '\0') {
          if (!bVar6) goto LAB_180304fe6;
          local_268 = *param_1;
          lVar20 = param_1[9];
          uVar8 = *(uint *)(lVar20 + 0x68);
          lVar5 = *(longlong *)(lVar20 + 0x1040);
          lVar13 = *(longlong *)(lVar20 + 0x1038);
          uVar9 = (int)param_1[10] << 0xd ^ *(uint *)(param_1 + 10);
          uVar9 = uVar9 >> 0x11 ^ uVar9;
          uVar9 = uVar9 << 5 ^ uVar9;
          *(uint *)(param_1 + 10) = uVar9;
          plVar16 = *(longlong **)
                     (*(longlong *)(lVar20 + 0x1038) +
                     ((ulonglong)(uVar9 - 1) % (lVar5 - lVar13 >> 3 & 0xffffffffU)) * 8);
          local_140 = plVar16;
          if (plVar16 != (longlong *)0x0) {
            (**(code **)(*plVar16 + 0x28))(plVar16);
          }
          local_294 = 2;
          lVar20 = param_1[9];
          local_2b8 = (byte)(*(uint *)(lVar20 + 0x68) >> 0xd) & 1;
          local_2c0 = (longlong *)(lVar20 + 0x1068);
          local_2c8 = lVar20 + 0x1060;
          local_2b0 = plVar16;
          local_2a0 = ~(byte)(uVar8 >> 0xe) & 1;
          path_spawn_effect_bone(local_268);
        }
        else {
          lVar20 = *param_1;
          lVar5 = param_1[9];
          uVar8 = *(uint *)(lVar5 + 0x68);
          lVar13 = *(longlong *)(lVar5 + 0x1040);
          lVar21 = *(longlong *)(lVar5 + 0x1038);
          uVar9 = (int)param_1[10] << 0xd ^ *(uint *)(param_1 + 10);
          uVar9 = uVar9 >> 0x11 ^ uVar9;
          uVar9 = uVar9 << 5 ^ uVar9;
          *(uint *)(param_1 + 10) = uVar9;
          plVar16 = *(longlong **)
                     (*(longlong *)(lVar5 + 0x1038) +
                     ((ulonglong)(uVar9 - 1) % (lVar13 - lVar21 >> 3 & 0xffffffffU)) * 8);
          local_148 = plVar16;
          if (plVar16 != (longlong *)0x0) {
            (**(code **)(*plVar16 + 0x28))(plVar16);
          }
          local_294 = 1;
          if (plVar16 != (longlong *)0x0) {
            local_2c8 = CONCAT71(local_2c8._1_7_,(char)(*(uint *)(param_1[9] + 0x68) >> 0xd)) &
                        0xffffffffffffff01;
            local_2c0 = plVar16;
            local_2b8 = ~(byte)(uVar8 >> 0xe) & 1;
            path_spawn_effect_random(lVar20);
          }
        }
        local_294 = 0;
        if (plVar16 != (longlong *)0x0) {
          (**(code **)(*plVar16 + 0x38))(plVar16);
        }
        *(undefined1 *)(param_1 + 0x14) = 1;
      }
LAB_180304fe6:
      param_2 = local_278;
      plVar16 = param_1 + 0xb;
      fVar32 = local_278 / pfVar17[0xc] + pfVar17[0xd];
      pfVar17[0xd] = fVar32;
      if (fVar25 < fVar32) {
        if (*(short *)(pfVar17 + 0x10) != -1) {
          piVar1 = (int *)(param_1[0x26] + (longlong)*(short *)(pfVar17 + 0x10) * 0xc);
          *piVar1 = *piVar1 + -1;
        }
        local_228 = CONCAT44(local_228._4_4_,(int)local_228 + -1);
        lVar20 = local_238 + -1;
        local_238 = lVar20;
        if (param_1[0x1e] != 0) {
          FUN_1802f69a0(param_1[0x1e],(longlong)local_290 * 0x80 + *plVar16);
          lVar5 = param_1[0x1e];
          lVar21 = *(longlong *)(lVar5 + 0x38) - *(longlong *)(lVar5 + 0x30);
          lVar13 = lVar21 >> 0x3f;
          lVar21 = lVar21 / 0x88 + lVar13;
          if ((lVar21 != lVar13) || (*(longlong *)(lVar5 + 0x50) != lVar21 - lVar13)) {
            FUN_1802f68a0(lVar5,*(undefined4 *)(lVar22 + 0x68 + *plVar16));
          }
        }
        lVar5 = *plVar16;
        puVar14 = (undefined4 *)(lVar20 * 0x80 + lVar5);
        *(undefined4 *)(lVar5 + lVar22) = *puVar14;
        *(undefined4 *)(lVar5 + 4 + lVar22) = puVar14[1];
        *(undefined4 *)(lVar5 + 8 + lVar22) = puVar14[2];
        *(undefined4 *)(lVar5 + 0xc + lVar22) = puVar14[3];
        *(undefined4 *)(lVar5 + 0x10 + lVar22) = puVar14[4];
        *(undefined4 *)(lVar5 + 0x14 + lVar22) = puVar14[5];
        *(undefined4 *)(lVar5 + 0x18 + lVar22) = puVar14[6];
        *(undefined4 *)(lVar5 + 0x1c + lVar22) = puVar14[7];
        *(undefined4 *)(lVar5 + 0x20 + lVar22) = puVar14[8];
        *(undefined4 *)(lVar5 + 0x24 + lVar22) = puVar14[9];
        *(undefined4 *)(lVar5 + 0x28 + lVar22) = puVar14[10];
        *(undefined4 *)(lVar5 + 0x2c + lVar22) = puVar14[0xb];
        *(undefined4 *)(lVar5 + 0x30 + lVar22) = puVar14[0xc];
        *(undefined4 *)(lVar5 + 0x34 + lVar22) = puVar14[0xd];
        *(undefined4 *)(lVar5 + 0x38 + lVar22) = puVar14[0xe];
        *(undefined4 *)(lVar5 + 0x3c + lVar22) = puVar14[0xf];
        *(undefined2 *)(lVar5 + 0x40 + lVar22) = *(undefined2 *)(puVar14 + 0x10);
        *(undefined2 *)(lVar5 + 0x42 + lVar22) = *(undefined2 *)((longlong)puVar14 + 0x42);
        *(undefined4 *)(lVar5 + 0x44 + lVar22) = puVar14[0x11];
        *(undefined4 *)(lVar5 + 0x48 + lVar22) = puVar14[0x12];
        *(undefined4 *)(lVar5 + 0x4c + lVar22) = puVar14[0x13];
        *(undefined4 *)(lVar5 + 0x50 + lVar22) = puVar14[0x14];
        *(undefined4 *)(lVar5 + 0x54 + lVar22) = puVar14[0x15];
        *(undefined4 *)(lVar5 + 0x58 + lVar22) = puVar14[0x16];
        *(undefined4 *)(lVar5 + 0x5c + lVar22) = puVar14[0x17];
        *(undefined2 *)(lVar5 + 0x60 + lVar22) = *(undefined2 *)(puVar14 + 0x18);
        *(undefined2 *)(lVar5 + 0x62 + lVar22) = *(undefined2 *)((longlong)puVar14 + 0x62);
        *(undefined1 *)(lVar5 + 100 + lVar22) = *(undefined1 *)(puVar14 + 0x19);
        *(undefined1 *)(lVar5 + 0x65 + lVar22) = *(undefined1 *)((longlong)puVar14 + 0x65);
        *(undefined1 *)(lVar5 + 0x66 + lVar22) = *(undefined1 *)((longlong)puVar14 + 0x66);
        *(undefined1 *)(lVar5 + 0x67 + lVar22) = *(undefined1 *)((longlong)puVar14 + 0x67);
        *(undefined4 *)(lVar5 + 0x68 + lVar22) = puVar14[0x1a];
        *(undefined4 *)(lVar5 + 0x6c + lVar22) = puVar14[0x1b];
        *(undefined4 *)(lVar5 + 0x70 + lVar22) = puVar14[0x1c];
        *(undefined4 *)(lVar5 + 0x74 + lVar22) = puVar14[0x1d];
        *(undefined4 *)(lVar5 + 0x78 + lVar22) = puVar14[0x1e];
        *(undefined4 *)(lVar5 + 0x7c + lVar22) = puVar14[0x1f];
      }
      else {
        local_290 = local_290 + 1;
        local_230 = local_230 + 1;
        lVar20 = local_238;
      }
    } while (local_230 < lVar20);
    lVar20 = param_1[0xc];
    lVar22 = *plVar16;
    lVar21 = local_228;
  }
  uVar11 = (ulonglong)(int)lVar21;
  uVar19 = lVar20 - lVar22 >> 7;
  if (uVar19 < uVar11) {
    FUN_180306130(param_1 + 0xb,uVar11 - uVar19);
  }
  else {
    param_1[0xc] = uVar11 * 0x80 + lVar22;
  }
  return;
}




/* FUN_1803052b0 @ 0x1803052b0 */

undefined4 * FUN_1803052b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)((longlong)param_1 + 0x42) = *(undefined2 *)((longlong)param_2 + 0x42);
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  *(undefined2 *)(param_1 + 0x18) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)((longlong)param_1 + 0x62) = *(undefined2 *)((longlong)param_2 + 0x62);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((longlong)param_1 + 0x65) = *(undefined1 *)((longlong)param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x66) = *(undefined1 *)((longlong)param_2 + 0x66);
  *(undefined1 *)((longlong)param_1 + 0x67) = *(undefined1 *)((longlong)param_2 + 0x67);
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return param_1;
}




/* FUN_1803053a0 @ 0x1803053a0 */

void FUN_1803053a0(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 7;
  if (uVar1 < param_2) {
    FUN_180306130(param_1,param_2 - uVar1);
    return;
  }
  param_1[1] = param_2 * 0x80 + *param_1;
  return;
}




/* FUN_1803053d0 @ 0x1803053d0 */

void FUN_1803053d0(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  undefined4 *_Src;
  ulonglong uVar5;
  
  puVar4 = (undefined4 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar4) / 0xc) < param_2) {
    _Src = (undefined4 *)*param_1;
    lVar2 = ((longlong)puVar4 - (longlong)_Src) / 0xc;
    uVar5 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar2 + param_2) {
      uVar5 = lVar2 + param_2;
    }
    _Dst = (void *)0x0;
    if (uVar5 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0xc,(char)param_1[3]);
      _Src = (undefined4 *)*param_1;
      puVar4 = (undefined4 *)param_1[1];
    }
    pvVar1 = _Dst;
    if (_Src != puVar4) {
      pvVar1 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
      pvVar1 = (void *)((longlong)pvVar1 + (((longlong)puVar4 - (longlong)_Src) / 0xc) * 0xc);
    }
    if (param_2 != 0) {
      lVar2 = (longlong)pvVar1 + 8;
      uVar3 = param_2;
      do {
        *(undefined4 *)(lVar2 + -8) = 0;
        *(undefined8 *)(lVar2 + -4) = 0xffffffffffffffff;
        lVar2 = lVar2 + 0xc;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)((longlong)_Dst + uVar5 * 0xc);
    param_1[1] = (longlong)((longlong)pvVar1 + param_2 * 0xc);
  }
  else {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        *puVar4 = 0;
        *(undefined8 *)(puVar4 + 1) = 0xffffffffffffffff;
        puVar4 = puVar4 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar4 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 3);
  }
  return;
}




/* FUN_180305570 @ 0x180305570 */

void FUN_180305570(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong local_res8;
  longlong *local_res10;
  longlong local_res18;
  
  lVar7 = param_1[1];
  if ((ulonglong)((param_1[2] - lVar7) / 0x98) < param_2) {
    lVar4 = *param_1;
    lVar1 = (lVar7 - lVar4) / 0x98;
    uVar5 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar1 + param_2) {
      uVar5 = lVar1 + param_2;
    }
    lVar1 = 0;
    if (uVar5 != 0) {
      lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x98,(char)param_1[3]);
      lVar7 = param_1[1];
      lVar4 = *param_1;
    }
    FUN_180306630(&local_res8,lVar4,lVar7,lVar1);
    if (param_2 != 0) {
      puVar2 = (undefined4 *)(local_res8 + 0x88);
      uVar6 = param_2;
      do {
        *(undefined8 *)(puVar2 + -0x1c) = 0;
        *(undefined8 *)(puVar2 + -0x16) = 0;
        *(undefined8 *)(puVar2 + -0x14) = 0;
        *(undefined8 *)(puVar2 + -0x12) = 0;
        puVar2[-0x10] = 3;
        *(undefined8 *)(puVar2 + -0xe) = 0;
        *(undefined8 *)(puVar2 + -10) = 0;
        puVar2[-8] = 0x41c64e6d;
        local_res10 = (longlong *)(puVar2 + -6);
        *local_res10 = 0;
        *(undefined8 *)(puVar2 + -4) = 0;
        *(undefined8 *)(puVar2 + -2) = 0;
        *puVar2 = 0x1a;
        puVar2 = puVar2 + 0x26;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    lVar8 = param_2 * 0x98 + local_res8;
    lVar7 = param_1[1];
    lVar4 = *param_1;
    lVar3 = lVar4;
    local_res8 = lVar4;
    if (lVar4 != lVar7) {
      do {
        local_res8 = lVar3;
        FUN_1802f7510(lVar3);
        local_res10 = (longlong *)(lVar3 + 0x70);
        if (*local_res10 != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar3 + 0x60) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0x60) + 0x38))();
        }
        local_res18 = lVar3 + 0x30;
        FUN_1803072a0();
        if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
        }
        lVar3 = lVar3 + 0x98;
      } while (lVar3 != lVar7);
      lVar4 = *param_1;
      local_res8 = lVar3;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar1;
    param_1[1] = lVar8;
    param_1[2] = uVar5 * 0x98 + lVar1;
  }
  else {
    if (param_2 != 0) {
      puVar2 = (undefined4 *)(lVar7 + 0x88);
      uVar5 = param_2;
      do {
        *(undefined8 *)(puVar2 + -0x1c) = 0;
        *(undefined8 *)(puVar2 + -0x16) = 0;
        *(undefined8 *)(puVar2 + -0x14) = 0;
        *(undefined8 *)(puVar2 + -0x12) = 0;
        puVar2[-0x10] = 3;
        *(undefined8 *)(puVar2 + -0xe) = 0;
        *(undefined8 *)(puVar2 + -10) = 0;
        puVar2[-8] = 0x41c64e6d;
        *(undefined8 *)(puVar2 + -6) = 0;
        *(undefined8 *)(puVar2 + -4) = 0;
        *(undefined8 *)(puVar2 + -2) = 0;
        *puVar2 = 0x1a;
        puVar2 = puVar2 + 0x26;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      lVar7 = param_1[1];
    }
    param_1[1] = param_2 * 0x98 + lVar7;
  }
  return;
}




/* FUN_180305800 @ 0x180305800 */

void FUN_180305800(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 *_Src;
  ulonglong uVar5;
  
  puVar3 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar3) / 0x18) < param_2) {
    _Src = (undefined8 *)*param_1;
    lVar1 = ((longlong)puVar3 - (longlong)_Src) / 0x18;
    uVar5 = lVar1 * 2;
    if (lVar1 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < lVar1 + param_2) {
      uVar5 = lVar1 + param_2;
    }
    _Dst = (void *)0x0;
    if (uVar5 != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x18,(char)param_1[3]);
      _Src = (undefined8 *)*param_1;
      puVar3 = (undefined8 *)param_1[1];
    }
    pvVar2 = _Dst;
    if (_Src != puVar3) {
      pvVar2 = memmove(_Dst,_Src,(longlong)puVar3 - (longlong)_Src);
      pvVar2 = (void *)((longlong)pvVar2 + (((longlong)puVar3 - (longlong)_Src) / 0x18) * 0x18);
    }
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((longlong)pvVar2 + 8);
      uVar4 = param_2;
      do {
        puVar3[-1] = 0;
        *puVar3 = 0xffffffffffffffff;
        *(undefined4 *)(puVar3 + 1) = 0;
        puVar3 = puVar3 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[2] = (longlong)((longlong)_Dst + uVar5 * 0x18);
    param_1[1] = (longlong)((longlong)pvVar2 + param_2 * 0x18);
  }
  else {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        *puVar3 = 0;
        puVar3[1] = 0xffffffffffffffff;
        *(undefined4 *)(puVar3 + 2) = 0;
        puVar3 = puVar3 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      puVar3 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar3 + param_2 * 3);
  }
  return;
}




/* FUN_1803059a0 @ 0x1803059a0 */

void FUN_1803059a0(longlong *param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar4 = 0;
  if (param_2 != 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0x88,(char)param_1[3]);
  }
  FUN_1803067b0(&local_res10,*param_1,param_1[1],lVar4);
  plVar2 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  if (plVar5 != plVar2) {
    do {
      lVar3 = *plVar5;
      if (lVar3 != 0) {
        piVar1 = (int *)(lVar3 + 8);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar3 + 0xf0) = 0;
        }
      }
      local_res18 = plVar5 + 0xd;
      if (*local_res18 != 0) {
        FUN_18074b280();
      }
      local_res20 = plVar5 + 9;
      if (*local_res20 != 0) {
        FUN_18074b280();
      }
      FUN_1803078b0();
      if (plVar5[1] != 0) {
        FUN_18074b280();
      }
      plVar5 = plVar5 + 0x11;
    } while (plVar5 != plVar2);
    plVar5 = (longlong *)*param_1;
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
  }
  *param_1 = lVar4;
  param_1[1] = local_res10;
  param_1[2] = param_2 * 0x88 + lVar4;
  return;
}




/* FUN_180305ae0 @ 0x180305ae0 */

void FUN_180305ae0(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  
  puVar4 = (undefined4 *)0x0;
  if (param_2 != 0) {
    puVar4 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 0x28,*(undefined1 *)(param_1 + 3),param_4,
                           0xfffffffffffffffe);
  }
  puVar6 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
  puVar5 = puVar4;
  if (puVar7 != puVar6) {
    puVar8 = (undefined8 *)(puVar4 + 4);
    puVar9 = puVar7 + 8;
    do {
      *puVar5 = *puVar7;
      puVar1 = puVar8 + -1;
      *puVar1 = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)(puVar8 + 2) = *puVar9;
      uVar3 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar9 + -6);
      *(undefined8 *)(puVar9 + -6) = uVar3;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar9 + -4);
      *(undefined8 *)(puVar9 + -4) = uVar3;
      uVar3 = puVar8[1];
      puVar8[1] = *(undefined8 *)(puVar9 + -2);
      *(undefined8 *)(puVar9 + -2) = uVar3;
      uVar2 = *(undefined4 *)(puVar8 + 2);
      *(undefined4 *)(puVar8 + 2) = *puVar9;
      *puVar9 = uVar2;
      puVar7 = puVar7 + 10;
      puVar9 = puVar9 + 10;
      puVar5 = puVar5 + 10;
      puVar8 = puVar8 + 5;
    } while (puVar7 != puVar6);
    puVar6 = (undefined4 *)param_1[1];
    puVar7 = (undefined4 *)*param_1;
  }
  if (puVar7 != puVar6) {
    do {
      FUN_1803078b0();
      puVar7 = puVar7 + 10;
    } while (puVar7 != puVar6);
    puVar7 = (undefined4 *)*param_1;
  }
  if (puVar7 != (undefined4 *)0x0) {
    FUN_18074b280(puVar7);
  }
  *param_1 = puVar4;
  param_1[1] = puVar5;
  param_1[2] = puVar4 + param_2 * 10;
  return;
}




/* FUN_180305c40 @ 0x180305c40 */

void FUN_180305c40(longlong *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  puVar6 = (undefined4 *)param_1[1];
  puVar10 = (undefined4 *)*param_1;
  lVar8 = ((longlong)puVar6 - (longlong)puVar10) / 0x28;
  puVar4 = (undefined4 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_180305cc2;
  }
  puVar4 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x28,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar6 = (undefined4 *)param_1[1];
  puVar10 = (undefined4 *)*param_1;
LAB_180305cc2:
  puVar5 = puVar4;
  if (puVar10 != puVar6) {
    lVar11 = (longlong)puVar4 - (longlong)puVar10;
    puVar10 = puVar10 + 8;
    do {
      *puVar5 = puVar10[-8];
      puVar9 = (undefined8 *)((longlong)puVar10 + lVar11 + -0x18);
      *puVar9 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar10) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar10) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar10) = *puVar10;
      uVar3 = *puVar9;
      *puVar9 = *(undefined8 *)(puVar10 + -6);
      *(undefined8 *)(puVar10 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar10);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar10) = *(undefined8 *)(puVar10 + -4);
      *(undefined8 *)(puVar10 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar10);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar10) = *(undefined8 *)(puVar10 + -2);
      *(undefined8 *)(puVar10 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar10);
      *(undefined4 *)(lVar11 + (longlong)puVar10) = *puVar10;
      *puVar10 = uVar2;
      puVar5 = puVar5 + 10;
      puVar1 = puVar10 + 2;
      puVar10 = puVar10 + 10;
    } while (puVar1 != puVar6);
  }
  *puVar5 = *param_2;
  puVar9 = (undefined8 *)(puVar5 + 2);
  *puVar9 = 0;
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 6) = 0;
  puVar5[8] = param_2[8];
  uVar3 = *puVar9;
  *puVar9 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar3;
  uVar3 = *(undefined8 *)(puVar5 + 4);
  *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = uVar3;
  uVar3 = *(undefined8 *)(puVar5 + 6);
  *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_2 + 6) = uVar3;
  uVar2 = puVar5[8];
  puVar5[8] = param_2[8];
  param_2[8] = uVar2;
  lVar11 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar11) {
    do {
      FUN_1803078b0();
      lVar7 = lVar7 + 0x28;
    } while (lVar7 != lVar11);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar5 + 10);
  param_1[2] = (longlong)(puVar4 + lVar8 * 10);
  return;
}




/* FUN_180305e30 @ 0x180305e30 */

void FUN_180305e30(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_res8;
  longlong *local_res10;
  longlong local_res18;
  
  lVar6 = param_1[1];
  lVar2 = *param_1;
  lVar5 = (lVar6 - lVar2) / 0x98;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) {
      lVar1 = 0;
      goto LAB_180305eb8;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x98,(char)param_1[3]);
  lVar6 = param_1[1];
  lVar2 = *param_1;
LAB_180305eb8:
  FUN_180306630(&local_res8,lVar2,lVar6,lVar1);
  FUN_1802f7120(local_res8,*param_2,*param_3,*param_4);
  lVar6 = local_res8 + 0x98;
  lVar2 = param_1[1];
  lVar4 = *param_1;
  lVar3 = lVar4;
  local_res8 = lVar4;
  if (lVar4 != lVar2) {
    do {
      local_res8 = lVar3;
      FUN_1802f7510(lVar3);
      local_res10 = (longlong *)(lVar3 + 0x70);
      if (*local_res10 != 0) {
        FUN_18074b280();
      }
      if (*(longlong **)(lVar3 + 0x60) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x60) + 0x38))();
      }
      local_res18 = lVar3 + 0x30;
      FUN_1803072a0();
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      lVar3 = lVar3 + 0x98;
    } while (lVar3 != lVar2);
    lVar4 = *param_1;
    local_res8 = lVar3;
  }
  if (lVar4 != 0) {
    FUN_18074b280(lVar4);
  }
  *param_1 = lVar1;
  param_1[1] = lVar6;
  param_1[2] = lVar5 * 0x98 + lVar1;
  return;
}




/* FUN_180305fa0 @ 0x180305fa0 */

void FUN_180305fa0(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar8 = param_1[1];
  lVar5 = *param_1;
  lVar7 = (lVar8 - lVar5) / 0x88;
  lVar4 = 0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_180306023;
  }
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x88,(char)param_1[3]);
  lVar8 = param_1[1];
  lVar5 = *param_1;
LAB_180306023:
  FUN_1803067b0(&local_res8,lVar5,lVar8,lVar4);
  FUN_1802fce10(local_res8,*param_2,*param_3);
  plVar2 = local_res8 + 0x11;
  plVar3 = (longlong *)param_1[1];
  plVar6 = (longlong *)*param_1;
  local_res8 = plVar6;
  if (plVar6 != plVar3) {
    do {
      lVar8 = *plVar6;
      if (lVar8 != 0) {
        piVar1 = (int *)(lVar8 + 8);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined8 *)(lVar8 + 0xf0) = 0;
        }
      }
      local_res10 = plVar6 + 0xd;
      local_res8 = plVar6;
      if (*local_res10 != 0) {
        FUN_18074b280();
      }
      local_res18 = plVar6 + 9;
      if (*local_res18 != 0) {
        FUN_18074b280();
      }
      local_res20 = plVar6 + 5;
      FUN_1803078b0();
      if (plVar6[1] != 0) {
        FUN_18074b280();
      }
      local_res8 = plVar6 + 0x11;
      plVar6 = local_res8;
    } while (local_res8 != plVar3);
    plVar6 = (longlong *)*param_1;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *param_1 = lVar4;
  param_1[1] = (longlong)plVar2;
  param_1[2] = lVar7 * 0x88 + lVar4;
  return;
}




/* FUN_180306130 @ 0x180306130 */

void FUN_180306130(longlong *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *_Dst;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  _Dst = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)_Dst >> 7)) {
    uVar7 = param_2;
    if (param_2 != 0) {
      do {
        memset(_Dst,0,0x80);
        *(undefined4 *)((longlong)_Dst + 0x54) = 0xffffffff;
        _Dst = _Dst + 0x10;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      _Dst = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(_Dst + param_2 * 0x10);
    return;
  }
  puVar3 = (undefined8 *)*param_1;
  lVar4 = (longlong)_Dst - (longlong)puVar3 >> 7;
  uVar7 = lVar4 * 2;
  if (lVar4 == 0) {
    uVar7 = 1;
  }
  if (uVar7 < lVar4 + param_2) {
    uVar7 = lVar4 + param_2;
  }
  if (uVar7 == 0) {
    puVar2 = (undefined8 *)0x0;
    puVar6 = puVar2;
  }
  else {
    puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar7 << 7,(char)param_1[3]);
    _Dst = (undefined8 *)param_1[1];
    puVar3 = (undefined8 *)*param_1;
    puVar6 = puVar2;
  }
  for (; puVar3 != _Dst; puVar3 = puVar3 + 0x10) {
    uVar1 = puVar3[1];
    *puVar2 = *puVar3;
    puVar2[1] = uVar1;
    uVar1 = puVar3[3];
    puVar2[2] = puVar3[2];
    puVar2[3] = uVar1;
    uVar1 = puVar3[5];
    puVar2[4] = puVar3[4];
    puVar2[5] = uVar1;
    uVar1 = puVar3[7];
    puVar2[6] = puVar3[6];
    puVar2[7] = uVar1;
    uVar1 = puVar3[9];
    puVar2[8] = puVar3[8];
    puVar2[9] = uVar1;
    uVar1 = puVar3[0xb];
    puVar2[10] = puVar3[10];
    puVar2[0xb] = uVar1;
    uVar1 = puVar3[0xd];
    puVar2[0xc] = puVar3[0xc];
    puVar2[0xd] = uVar1;
    uVar1 = puVar3[0xf];
    puVar2[0xe] = puVar3[0xe];
    puVar2[0xf] = uVar1;
    puVar2 = puVar2 + 0x10;
  }
  if (param_2 != 0) {
    lVar4 = (longlong)puVar2 + 0x65;
    uVar5 = param_2;
    do {
      memset((void *)(lVar4 + -0x65),0,0x80);
      *(undefined4 *)(lVar4 + -0x11) = 0xffffffff;
      lVar4 = lVar4 + 0x80;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar6;
  param_1[2] = (longlong)(puVar6 + uVar7 * 0x10);
  param_1[1] = (longlong)(puVar2 + param_2 * 0x10);
  return;
}




/* FUN_180306300 @ 0x180306300 */

TypeDescriptor * FUN_180306300(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7458ed19b06027f4d89c97ff62b2c023>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_180306340 @ 0x180306340 */

void FUN_180306340(undefined8 *param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  if (param_3 != param_4) {
    uVar8 = (longlong)param_4 - (longlong)param_3 >> 3;
    plVar4 = (longlong *)param_1[1];
    if ((ulonglong)(param_1[2] - (longlong)plVar4 >> 3) < uVar8) {
      plVar3 = (longlong *)*param_1;
      lVar6 = (longlong)plVar4 - (longlong)plVar3 >> 3;
      uVar5 = lVar6 * 2;
      if (lVar6 == 0) {
        uVar5 = 1;
      }
      if (uVar5 <= lVar6 + uVar8) {
        uVar5 = lVar6 + uVar8;
      }
      plVar4 = (longlong *)0x0;
      plVar2 = plVar4;
      if (uVar5 != 0) {
        plVar4 = (longlong *)
                 crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,*(undefined1 *)(param_1 + 3),param_4,
                               0xfffffffffffffffe);
        plVar3 = (longlong *)*param_1;
        plVar2 = plVar4;
      }
      for (; plVar3 != param_2; plVar3 = plVar3 + 1) {
        *plVar4 = *plVar3;
        *plVar3 = 0;
        plVar4 = plVar4 + 1;
      }
      do {
        plVar3 = (longlong *)*param_3;
        *plVar4 = (longlong)plVar3;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))();
        }
        param_3 = param_3 + 1;
        plVar4 = plVar4 + 1;
      } while (param_3 != param_4);
      plVar3 = (longlong *)param_1[1];
      if (param_2 != plVar3) {
        do {
          *plVar4 = *param_2;
          *param_2 = 0;
          param_2 = param_2 + 1;
          plVar4 = plVar4 + 1;
        } while (param_2 != plVar3);
        plVar3 = (longlong *)param_1[1];
      }
      plVar7 = (longlong *)*param_1;
      if (plVar7 != plVar3) {
        do {
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar7 + 0x38))();
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plVar3);
        plVar7 = (longlong *)*param_1;
      }
      if (plVar7 != (longlong *)0x0) {
        FUN_18074b280(plVar7);
      }
      *param_1 = plVar2;
      param_1[1] = plVar4;
      param_1[2] = plVar2 + uVar5;
    }
    else {
      uVar5 = (longlong)plVar4 - (longlong)param_2 >> 3;
      if (uVar8 < uVar5) {
        plVar2 = plVar4 + -uVar8;
        plVar3 = plVar4;
        if (plVar2 != plVar4) {
          do {
            *plVar3 = *plVar2;
            *plVar2 = 0;
            plVar2 = plVar2 + 1;
            plVar3 = plVar3 + 1;
          } while (plVar2 != plVar4);
          plVar4 = (longlong *)param_1[1];
        }
        for (lVar6 = (longlong)((longlong)plVar4 + (uVar8 * -8 - (longlong)param_2)) >> 3; 0 < lVar6
            ; lVar6 = lVar6 + -1) {
          plVar4 = plVar4 + -1;
          lVar1 = plVar4[-uVar8];
          plVar4[-uVar8] = 0;
          plVar3 = (longlong *)*plVar4;
          *plVar4 = lVar1;
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
        }
        FUN_18019f1d0(param_3,param_4,param_2);
        param_1[1] = param_1[1] + uVar8 * 8;
      }
      else {
        FUN_18019f270(param_3 + uVar5,param_4,plVar4);
        plVar4 = (longlong *)param_1[1];
        if (param_2 != plVar4) {
          plVar3 = param_2;
          do {
            *(longlong *)
             ((longlong)plVar4 + ((uVar8 - uVar5) * 8 - (longlong)param_2) + (longlong)plVar3) =
                 *plVar3;
            *plVar3 = 0;
            plVar3 = plVar3 + 1;
          } while (plVar3 != plVar4);
        }
        param_2 = param_2 + uVar5;
        if (0 < (longlong)uVar5) {
          lVar6 = (longlong)(param_3 + uVar5) - (longlong)param_2;
          do {
            param_2 = param_2 + -1;
            plVar4 = *(longlong **)(lVar6 + (longlong)param_2);
            if (plVar4 != (longlong *)0x0) {
              (**(code **)(*plVar4 + 0x28))(plVar4);
            }
            plVar3 = (longlong *)*param_2;
            *param_2 = (longlong)plVar4;
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x38))();
            }
            uVar5 = uVar5 - 1;
          } while (0 < (longlong)uVar5);
        }
        param_1[1] = param_1[1] + uVar8 * 8;
      }
    }
  }
  return;
}




/* FUN_180306630 @ 0x180306630 */

longlong * FUN_180306630(longlong *param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x12;
    do {
      puVar4 = (undefined1 *)*param_1;
      *(undefined8 *)(puVar4 + 0x18) = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = 0;
      puVar1 = (undefined8 *)(puVar4 + 0x30);
      *puVar1 = 0;
      *(undefined8 *)(puVar4 + 0x38) = 0;
      *(undefined8 *)(puVar4 + 0x40) = 0;
      *(undefined4 *)(puVar4 + 0x48) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = *(undefined8 *)(puVar4 + 0x38);
      *(undefined8 *)(puVar4 + 0x38) = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = *(undefined8 *)(puVar4 + 0x40);
      *(undefined8 *)(puVar4 + 0x40) = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0x48);
      *(undefined4 *)(puVar4 + 0x48) = *puVar6;
      *puVar6 = uVar3;
      *(undefined8 *)(puVar4 + 0x60) = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = 0;
      *(undefined4 *)(puVar4 + 0x68) = 0x41c64e6d;
      *(undefined8 *)(puVar4 + 0x70) = 0;
      *(undefined8 *)(puVar4 + 0x78) = 0;
      *(undefined8 *)(puVar4 + 0x80) = 0;
      *(undefined4 *)(puVar4 + 0x88) = 0x1a;
      *(undefined4 *)(puVar4 + 0x6c) = puVar6[9];
      *puVar4 = *(undefined1 *)(puVar6 + -0x12);
      puVar4[1] = *(undefined1 *)((longlong)puVar6 + -0x47);
      *(undefined4 *)(puVar4 + 4) = puVar6[-0x11];
      *(undefined4 *)(puVar4 + 8) = puVar6[-0x10];
      *(undefined4 *)(puVar4 + 0xc) = puVar6[-0xf];
      *(undefined4 *)(puVar4 + 0x10) = puVar6[-0xe];
      *(undefined4 *)(puVar4 + 0x14) = puVar6[-0xd];
      *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = 0;
      *(undefined8 *)(puVar4 + 0x28) = *(undefined8 *)(puVar6 + -8);
      *(undefined8 *)(puVar6 + -8) = 0;
      *(undefined8 *)(puVar4 + 0x58) = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = 0;
      *(undefined4 *)(puVar4 + 0x90) = puVar6[0x12];
      *(uint *)(puVar4 + 0x68) = (uint)puVar4 ^ 0x41c64e6d;
      *(undefined8 *)(puVar4 + 0x50) = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = 0;
      *param_1 = (longlong)(puVar4 + 0x98);
      puVar2 = puVar6 + 0x14;
      puVar6 = puVar6 + 0x26;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_1803067b0 @ 0x1803067b0 */

longlong * FUN_1803067b0(longlong *param_1,undefined4 *param_2,undefined4 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar6 = param_2 + 0x18;
    do {
      puVar4 = (undefined8 *)*param_1;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined4 *)(puVar4 + 4) = 3;
      puVar1 = puVar4 + 5;
      *puVar1 = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -0xe);
      *(undefined8 *)(puVar6 + -0xe) = uVar5;
      uVar5 = puVar4[6];
      puVar4[6] = *(undefined8 *)(puVar6 + -0xc);
      *(undefined8 *)(puVar6 + -0xc) = uVar5;
      uVar5 = puVar4[7];
      puVar4[7] = *(undefined8 *)(puVar6 + -10);
      *(undefined8 *)(puVar6 + -10) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)(puVar4 + 8) = puVar6[-8];
      puVar6[-8] = uVar3;
      puVar1 = puVar4 + 9;
      *puVar1 = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + -6);
      *(undefined8 *)(puVar6 + -6) = uVar5;
      uVar5 = puVar4[10];
      puVar4[10] = *(undefined8 *)(puVar6 + -4);
      *(undefined8 *)(puVar6 + -4) = uVar5;
      uVar5 = puVar4[0xb];
      puVar4[0xb] = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0xc);
      *(undefined4 *)(puVar4 + 0xc) = *puVar6;
      *puVar6 = uVar3;
      puVar1 = puVar4 + 0xd;
      *puVar1 = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      uVar5 = *puVar1;
      *puVar1 = *(undefined8 *)(puVar6 + 2);
      *(undefined8 *)(puVar6 + 2) = uVar5;
      uVar5 = puVar4[0xe];
      puVar4[0xe] = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar5;
      uVar5 = puVar4[0xf];
      puVar4[0xf] = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar5;
      uVar3 = *(undefined4 *)(puVar4 + 0x10);
      *(undefined4 *)(puVar4 + 0x10) = puVar6[8];
      puVar6[8] = uVar3;
      *puVar4 = *(undefined8 *)(puVar6 + -0x18);
      *(undefined8 *)(puVar6 + -0x18) = 0;
      *param_1 = (longlong)(puVar4 + 0x11);
      puVar2 = puVar6 + 10;
      puVar6 = puVar6 + 0x22;
    } while (puVar2 != param_3);
  }
  return param_1;
}




/* FUN_180306930 @ 0x180306930 */

longlong FUN_180306930(longlong param_1)

{
  return param_1 + 0xd0;
}




/* FUN_180306940 @ 0x180306940 */

longlong FUN_180306940(longlong param_1)

{
  return param_1 + 0x50;
}




/* FUN_180306950 @ 0x180306950 */

void FUN_180306950(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x50) = *param_2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x60) = param_2[2];
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x70) = param_2[4];
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x80) = param_2[6];
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  return;
}




/* FUN_180306980 @ 0x180306980 */

undefined4 * FUN_180306980(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x34);
  return param_2;
}




/* FUN_180306990 @ 0x180306990 */

void FUN_180306990(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}




/* FUN_1803069a0 @ 0x1803069a0 */

void FUN_1803069a0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2,param_3,param_4,0xfffffffffffffffe);
    param_2[7] = 0;
  }
  return;
}




/* FUN_1803069e0 @ 0x1803069e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1803069e0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57b28) {
    _Init_thread_header(&DAT_180e57b28);
    if (DAT_180e57b28 == -1) {
      _DAT_180e57b08 = rglVarString::vftable;
      _DAT_180e57b20 = 0;
      DAT_180e57b10 = (char *)0x0;
      _DAT_180e57b18 = 0;
      FUN_180722b50(&DAT_180e57b08,0x23);
      pcVar2 = DAT_180e57b10;
      uVar1 = s_particle_system_instanced_compon_180aeccc0._8_8_;
      *(undefined8 *)DAT_180e57b10 = s_particle_system_instanced_compon_180aeccc0._0_8_;
      *(undefined8 *)(pcVar2 + 8) = uVar1;
      uVar1 = s_particle_system_instanced_compon_180aeccc0._24_8_;
      *(undefined8 *)(pcVar2 + 0x10) = s_particle_system_instanced_compon_180aeccc0._16_8_;
      *(undefined8 *)(pcVar2 + 0x18) = uVar1;
      *(undefined4 *)(pcVar2 + 0x20) = s_particle_system_instanced_compon_180aeccc0._32_4_;
      _DAT_180e57b18 = 0x23;
      atexit(FUN_180a27770);
      _Init_thread_footer(&DAT_180e57b28);
    }
  }
  FUN_180722e70(param_2,&DAT_180e57b08);
  return param_2;
}




/* FUN_180306b00 @ 0x180306b00 */

longlong * FUN_180306b00(longlong param_1,longlong *param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x1040);
  lVar2 = *(longlong *)(param_1 + 0x1038);
  uVar4 = *param_3 << 0xd ^ *param_3;
  uVar4 = uVar4 >> 0x11 ^ uVar4;
  uVar4 = uVar4 << 5 ^ uVar4;
  *param_3 = uVar4;
  plVar3 = *(longlong **)
            (*(longlong *)(param_1 + 0x1038) +
            ((ulonglong)(uVar4 - 1) % (lVar1 - lVar2 >> 3 & 0xffffffffU)) * 8);
  *param_2 = (longlong)plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  return param_2;
}




/* FUN_180306b90 @ 0x180306b90 */

ulonglong FUN_180306b90(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(ulonglong *)(param_1 + 0x48) + 0x68);
  if ((uVar1 >> 0xc & 1) == 0) {
    return *(ulonglong *)(param_1 + 0x48) & 0xffffffffffffff00;
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    return 1;
  }
  return (ulonglong)(*(char *)(param_1 + 0xa0) == '\0');
}




/* FUN_180306bc0 @ 0x180306bc0 */

float FUN_180306bc0(undefined8 param_1,uint param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = (float)(param_2 & DAT_180b28950) * DAT_180b2721c;
  uVar1 = (uint)fVar4;
  uVar2 = uVar1 & 0x800000ff;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
  }
  uVar3 = uVar2 + 1 & 0x800000ff;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
  }
  return ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar3 * 4) -
          *(float *)(&DAT_180afc880 + (longlong)(int)uVar2 * 4)) * (fVar4 - (float)(int)uVar1) +
         *(float *)(&DAT_180afc880 + (longlong)(int)uVar2 * 4)) * param_3 + DAT_180b26e1c;
}




/* FUN_180306c40 @ 0x180306c40 */

float FUN_180306c40(float *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = (float)(param_2 & DAT_180b28950) * DAT_180b2721c;
  uVar1 = (uint)fVar4;
  uVar2 = uVar1 & 0x800000ff;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
  }
  uVar3 = uVar2 + 1 & 0x800000ff;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
  }
  return ((*(float *)(&DAT_180afc880 + (longlong)(int)uVar3 * 4) -
          *(float *)(&DAT_180afc880 + (longlong)(int)uVar2 * 4)) * (fVar4 - (float)(int)uVar1) +
         *(float *)(&DAT_180afc880 + (longlong)(int)uVar2 * 4)) * *param_1 + DAT_180b26e1c;
}




/* FUN_180306cc0 @ 0x180306cc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180306cc0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) * _DAT_180b2695c;
  fVar1 = *(float *)(param_1 + 4);
  param_2[1] = fVar2 * *(float *)(param_1 + 8);
  *param_2 = fVar2 * fVar1;
  return param_2;
}




/* FUN_180306cf0 @ 0x180306cf0 */

longlong * FUN_180306cf0(longlong param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xf60) + (longlong)param_3 * 8);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_180306d40 @ 0x180306d40 */

undefined8 FUN_180306d40(longlong param_1,longlong param_2)

{
  if ((*(longlong *)(param_2 + 0x30) == 0) && (*(longlong *)(param_2 + 0x40) == 0)) {
    return 0;
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_1 + 0x38);
    *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x58) = param_2;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(longlong *)(param_2 + 0x20) = param_1;
    *(undefined8 *)(param_2 + 0x58) = 0;
    return 1;
  }
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(longlong *)(param_1 + 0x30) = param_2;
  *(longlong *)(param_1 + 0x38) = param_2;
  *(longlong *)(param_2 + 0x20) = param_1;
  *(undefined8 *)(param_2 + 0x58) = 0;
  return 1;
}




/* particle_parse_life_2 @ 0x180306d90 */

void particle_parse_life_2(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  FUN_18072b8b0(param_4,param_5,&DAT_180ae7478,param_1[1]);
  FUN_18072b8b0(param_4,param_5,&DAT_180afa828,*param_1);
  animation_curve_serialize(param_1 + 2,"emitter_life",param_4,param_5);
  animation_curve_serialize(param_1 + 0xe,"particle_life",param_4,param_5);
  return;
}




/* FUN_180306e20 @ 0x180306e20 */

void FUN_180306e20(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18072b8b0(param_2,param_3,&DAT_180ae7478,param_1[1]);
  FUN_18072b8b0(param_2,param_3,&DAT_180afa828,*param_1);
  return;
}




/* FUN_180306e80 @ 0x180306e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180306e80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0x41c64e6d;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x1b;
  param_1[0x10] = rglString_base::vftable;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x10] = rglVarString::vftable;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 3;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 3;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 3;
  *param_1 = param_2;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0xffffffff;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
  uVar1 = _UNK_180ae2678;
  param_1[0x16] = _DAT_180ae2670;
  param_1[0x17] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_1[0x18] = _DAT_180ae2680;
  param_1[0x19] = uVar1;
  uVar4 = _UNK_180ae269c;
  uVar3 = _UNK_180ae2698;
  uVar2 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x1a) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_1 + 0xd4) = uVar2;
  *(undefined4 *)(param_1 + 0x1b) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xdc) = uVar4;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  uVar2 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_1 + 0xe4) = uVar3;
  *(undefined4 *)(param_1 + 0x1d) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0xec) = uVar5;
  random_seed_generate(param_1 + 10,uVar2,rglVarString::vftable,param_4,0xfffffffffffffffe);
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  return param_1;
}




/* FUN_180306ff0 @ 0x180306ff0 */

void FUN_180306ff0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar8 = (undefined8 *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 7) < param_2) {
    if (param_2 == 0) {
      puVar7 = (undefined8 *)0x0;
    }
    else {
      puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 << 7,(char)param_1[3]);
      puVar8 = (undefined8 *)*param_1;
    }
    puVar2 = (undefined8 *)param_1[1];
    puVar9 = puVar7;
    if (puVar8 != puVar2) {
      do {
        uVar6 = puVar8[1];
        *puVar9 = *puVar8;
        puVar9[1] = uVar6;
        uVar6 = puVar8[3];
        puVar9[2] = puVar8[2];
        puVar9[3] = uVar6;
        uVar6 = puVar8[5];
        puVar9[4] = puVar8[4];
        puVar9[5] = uVar6;
        uVar6 = puVar8[7];
        puVar9[6] = puVar8[6];
        puVar9[7] = uVar6;
        uVar6 = puVar8[9];
        puVar9[8] = puVar8[8];
        puVar9[9] = uVar6;
        uVar6 = puVar8[0xb];
        puVar9[10] = puVar8[10];
        puVar9[0xb] = uVar6;
        uVar3 = *(undefined4 *)((longlong)puVar8 + 100);
        uVar4 = *(undefined4 *)(puVar8 + 0xd);
        uVar5 = *(undefined4 *)((longlong)puVar8 + 0x6c);
        *(undefined4 *)(puVar9 + 0xc) = *(undefined4 *)(puVar8 + 0xc);
        *(undefined4 *)((longlong)puVar9 + 100) = uVar3;
        *(undefined4 *)(puVar9 + 0xd) = uVar4;
        *(undefined4 *)((longlong)puVar9 + 0x6c) = uVar5;
        puVar1 = puVar8 + 0xe;
        uVar6 = puVar8[0xf];
        puVar8 = puVar8 + 0x10;
        puVar9[0xe] = *puVar1;
        puVar9[0xf] = uVar6;
        puVar9 = puVar9 + 0x10;
      } while (puVar8 != puVar2);
      puVar8 = (undefined8 *)*param_1;
    }
    if (puVar8 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar7;
    param_1[1] = (longlong)puVar9;
    param_1[2] = (longlong)(puVar7 + param_2 * 0x10);
  }
  return;
}




/* FUN_1803070d0 @ 0x1803070d0 */

longlong FUN_1803070d0(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x170,8,3,0xfffffffffffffffe);
  lVar7 = FUN_180306e80(uVar6,*(undefined8 *)(param_1 + 0x308));
  *(undefined4 *)(lVar7 + 0x44) = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar2 = *(longlong **)(lVar7 + 0x48);
  *(longlong **)(lVar7 + 0x48) = param_2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((*(uint *)(*(longlong *)(lVar7 + 0x48) + 0x68) & 0x800000) != 0) {
    *(undefined4 *)(lVar7 + 0x44) = 1;
  }
  auVar11._0_4_ =
       (*(float *)((longlong)param_2 + 0x6dc) + *(float *)(param_2 + 0xdb)) *
       *(float *)(param_2 + 0xe2) *
       (*(float *)((longlong)param_2 + 0x4bc) + *(float *)(param_2 + 0x97)) *
       *(float *)(param_2 + 0x9e);
  uVar3 = (undefined4)*(longlong *)(lVar7 + 0x48);
  if (auVar11._0_4_ <= 0.0) {
    iVar9 = (int)auVar11._0_4_;
    if ((iVar9 != -0x80000000) && ((float)iVar9 != auVar11._0_4_)) {
      auVar12._4_4_ = auVar11._0_4_;
      auVar12._0_4_ = auVar11._0_4_;
      auVar12._8_8_ = 0;
      uVar4 = movmskps(uVar3,auVar12);
      auVar11._0_4_ = (float)(int)(iVar9 + (uVar4 & 1 ^ 1));
    }
    auVar11._0_4_ = auVar11._0_4_ - DAT_180b267c8;
  }
  else {
    iVar9 = (int)auVar11._0_4_;
    if ((iVar9 != -0x80000000) && ((float)iVar9 != auVar11._0_4_)) {
      auVar11._4_4_ = auVar11._0_4_;
      auVar11._8_8_ = 0;
      uVar4 = movmskps(uVar3,auVar11);
      auVar11._0_4_ = (float)(int)(iVar9 + (uVar4 & 1 ^ 1));
    }
    auVar11._0_4_ = auVar11._0_4_ + DAT_180b267c8;
  }
  FUN_180306ff0(lVar7 + 0x58,(longlong)(int)auVar11._0_4_);
  LOCK();
  puVar1 = (uint *)(param_1 + 0x3b8);
  uVar4 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar5 = uVar4 >> 10;
  if (*(longlong *)(param_1 + 0x3c0 + (ulonglong)uVar5 * 8) == 0) {
    lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0x25);
    plVar2 = (longlong *)(param_1 + 0x3c0 + (ulonglong)uVar5 * 8);
    LOCK();
    bVar10 = *plVar2 == 0;
    if (bVar10) {
      *plVar2 = lVar8;
    }
    UNLOCK();
    if ((!bVar10) && (lVar8 != 0)) {
      FUN_18074b280();
    }
  }
  *(longlong *)
   (*(longlong *)(param_1 + 0x3c0 + (ulonglong)uVar5 * 8) + (ulonglong)(uVar4 + uVar5 * -0x400) * 8)
       = lVar7;
  return lVar7;
}




/* FUN_1803072a0 @ 0x1803072a0 */

void FUN_1803072a0(longlong *param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar2 = (longlong *)param_1[1];
  for (plVar4 = (longlong *)*param_1; plVar4 != plVar2; plVar4 = plVar4 + 0x11) {
    lVar3 = *plVar4;
    if (lVar3 != 0) {
      piVar1 = (int *)(lVar3 + 8);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined8 *)(lVar3 + 0xf0) = 0;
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
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180307370 @ 0x180307370 */

void FUN_180307370(void)

{
  FUN_1803072a0();
  return;
}




/* FUN_180307390 @ 0x180307390 */

float * FUN_180307390(longlong param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  
  param_3 = param_3 * DAT_180b2733c;
  iVar12 = (int)param_3;
  iVar9 = (int)(param_3 + DAT_180b26e1c);
  param_3 = param_3 - (float)iVar12;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  else if (0x31 < iVar9) {
    iVar9 = 0x31;
  }
  lVar11 = (longlong)iVar9;
  iVar9 = 0;
  if ((-1 < iVar12) && (iVar9 = iVar12, 0x31 < iVar12)) {
    iVar9 = 0x31;
  }
  fVar1 = *(float *)(param_1 + 4 + lVar11 * 0x10);
  fVar2 = *(float *)(param_1 + 8 + lVar11 * 0x10);
  lVar10 = (longlong)iVar9;
  fVar3 = *(float *)(param_1 + 4 + lVar10 * 0x10);
  fVar4 = *(float *)(param_1 + 8 + lVar10 * 0x10);
  fVar5 = *(float *)(param_1 + 4 + lVar10 * 0x10);
  fVar6 = *(float *)(param_1 + 8 + lVar10 * 0x10);
  *param_2 = (*(float *)(param_1 + lVar11 * 0x10) - *(float *)(param_1 + lVar10 * 0x10)) * param_3 +
             *(float *)(param_1 + lVar10 * 0x10);
  fVar7 = *(float *)(param_1 + 0xc + lVar11 * 0x10);
  fVar8 = *(float *)(param_1 + 0xc + lVar10 * 0x10);
  param_2[1] = (fVar1 - fVar3) * param_3 + fVar5;
  param_2[2] = (fVar2 - fVar4) * param_3 + fVar6;
  param_2[3] = (fVar7 - fVar8) * param_3 + *(float *)(param_1 + 0xc + lVar10 * 0x10);
  return param_2;
}




/* FUN_180307470 @ 0x180307470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180307470(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar3 * fVar5;
  fVar1 = param_1[5];
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  *param_2 = fVar5 * fVar6;
  fVar6 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_1[4] = fVar2 * fVar5;
  param_1[5] = fVar1 * fVar5;
  param_1[6] = fVar3 * fVar5;
  fVar1 = param_1[9];
  fVar2 = param_1[8];
  fVar3 = param_1[10];
  param_2[1] = fVar5 * fVar6;
  fVar6 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_1[9] = fVar1 * fVar5;
  param_1[10] = fVar3 * fVar5;
  param_2[2] = fVar5 * fVar6;
  param_1[8] = fVar2 * fVar5;
  return param_2;
}




/* FUN_180307630 @ 0x180307630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180307630(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_38;
  float local_34;
  float local_30;
  
  FUN_180307470(param_1,&local_38);
  fVar4 = _DAT_180b27fa0;
  fVar6 = param_1[10] * param_1[5] - param_1[9] * param_1[6];
  *param_1 = fVar6;
  fVar7 = param_1[8] * param_1[6] - param_1[10] * param_1[4];
  param_1[1] = fVar7;
  fVar5 = param_1[9] * param_1[4] - param_1[5] * param_1[8];
  fVar1 = fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5;
  auVar3 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar2 = auVar3._0_4_;
  fVar4 = fVar4 * fVar2 * (_DAT_180b28510 - fVar1 * fVar2 * fVar2);
  param_1[1] = fVar7 * fVar4;
  param_1[2] = fVar5 * fVar4;
  *param_1 = fVar6 * fVar4;
  param_1[8] = fVar7 * fVar4 * param_1[6] - fVar5 * fVar4 * param_1[5];
  param_1[9] = param_1[4] * param_1[2] - *param_1 * param_1[6];
  param_1[10] = *param_1 * param_1[5] - param_1[4] * param_1[1];
  *param_1 = local_38 * *param_1;
  param_1[1] = local_38 * param_1[1];
  param_1[2] = local_38 * param_1[2];
  param_1[4] = local_34 * param_1[4];
  param_1[5] = local_34 * param_1[5];
  param_1[6] = local_34 * param_1[6];
  param_1[9] = local_30 * param_1[9];
  param_1[8] = local_30 * param_1[8];
  param_1[10] = local_30 * param_1[10];
  return;
}




/* FUN_1803077e0 @ 0x1803077e0 */

void FUN_1803077e0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x68);
  *(longlong **)(param_1 + 0x68) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_180307860 @ 0x180307860 */

ulonglong FUN_180307860(longlong param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x88);
  uVar2 = (ulonglong)param_2;
  if ((ulonglong)((*(longlong *)(param_1 + 0x90) - lVar1) / 0x28) <= uVar2) {
    return 0;
  }
  return *(longlong *)(lVar1 + 0x10 + uVar2 * 0x28) - *(longlong *)(lVar1 + 8 + uVar2 * 0x28) >> 3 &
         0xffffffff;
}




/* FUN_1803078b0 @ 0x1803078b0 */

void FUN_1803078b0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x98) {
    FUN_1802f7510(lVar2);
    if (*(longlong *)(lVar2 + 0x70) != 0) {
      FUN_18074b280();
    }
    if (*(longlong **)(lVar2 + 0x60) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x60) + 0x38))();
    }
    FUN_1803072a0();
    if (*(longlong **)(lVar2 + 0x18) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180307960 @ 0x180307960 */

void FUN_180307960(void)

{
  FUN_1803078b0();
  return;
}




/* FUN_180307980 @ 0x180307980 */

ulonglong FUN_180307980(longlong param_1)

{
  short sVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 local_28 [40];
  
  uVar3 = 0;
  uVar4 = uVar3;
  uVar5 = uVar3;
  do {
    cVar2 = *(char *)(uVar4 + param_1);
    if ((byte)(cVar2 - 0x30U) < 10) {
      sVar1 = cVar2 + -0x30;
    }
    else if ((byte)(cVar2 + 0x9fU) < 6) {
      sVar1 = cVar2 + -0x57;
    }
    else {
      if (5 < (byte)(cVar2 + 0xbfU)) {
        guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
      }
      sVar1 = cVar2 + -0x37;
    }
    uVar4 = uVar4 + 1;
    cVar2 = (char)uVar3;
    uVar3 = uVar3 + 4;
    uVar5 = (ulonglong)(ushort)((ushort)uVar5 | sVar1 << (0xcU - cVar2 & 0x1f));
  } while (uVar3 < 0x10);
  return uVar5;
}




/* guid_parse @ 0x180307a10 */

undefined8 * guid_parse(undefined8 *param_1)

{
  char *local_20;
  undefined1 local_18;
  
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_20 = "Invalid character in GUID";
  local_18 = 1;
  __std_exception_copy(&local_20);
  *param_1 = std::logic_error::vftable;
  *param_1 = std::domain_error::vftable;
  return param_1;
}




/* FUN_180307a80 @ 0x180307a80 */

void FUN_180307a80(undefined8 *param_1)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  return;
}




/* FUN_180307ab0 @ 0x180307ab0 */

undefined8 * FUN_180307ab0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::exception::vftable;
  __std_exception_destroy(param_1 + 1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180307b10 @ 0x180307b10 */

undefined8 * FUN_180307b10(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::logic_error::vftable;
  *param_1 = std::domain_error::vftable;
  return param_1;
}




/* FUN_180307b70 @ 0x180307b70 */

undefined8 * FUN_180307b70(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  __std_exception_copy(param_2 + 8);
  *param_1 = std::logic_error::vftable;
  return param_1;
}




/* FUN_180307bc0 @ 0x180307bc0 */

byte FUN_180307bc0(longlong param_1)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  ulonglong uVar4;
  byte bVar5;
  undefined1 local_28 [40];
  
  bVar5 = 0;
  uVar2 = 0;
  uVar4 = uVar2;
  do {
    cVar1 = *(char *)(uVar2 + param_1);
    if ((byte)(cVar1 - 0x30U) < 10) {
      cVar1 = cVar1 + -0x30;
    }
    else if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x57;
    }
    else {
      if (5 < (byte)(cVar1 + 0xbfU)) {
        guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
      }
      cVar1 = cVar1 + -0x37;
    }
    uVar2 = uVar2 + 1;
    cVar3 = (char)uVar4;
    uVar4 = uVar4 + 4;
    bVar5 = bVar5 | cVar1 << (4U - cVar3 & 0x1f);
  } while (uVar4 < 8);
  return bVar5;
}




/* FUN_180307c40 @ 0x180307c40 */

uint * FUN_180307c40(uint *param_1,char *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong uVar9;
  byte bVar10;
  longlong lVar11;
  uint uVar12;
  undefined1 local_28 [32];
  
  pcVar7 = param_2 + 1;
  if (*param_2 != '{') {
    pcVar7 = param_2;
  }
  uVar12 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  lVar11 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar9 = 0;
  do {
    cVar2 = pcVar7[lVar11];
    if ((byte)(cVar2 - 0x30U) < 10) {
      iVar5 = cVar2 + -0x30;
    }
    else if ((byte)(cVar2 + 0x9fU) < 6) {
      iVar5 = cVar2 + -0x57;
    }
    else {
      if (5 < (byte)(cVar2 + 0xbfU)) {
        guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
      }
      iVar5 = cVar2 + -0x37;
    }
    lVar11 = lVar11 + 1;
    cVar2 = (char)uVar9;
    uVar9 = uVar9 + 4;
    uVar12 = uVar12 | iVar5 << (0x1cU - cVar2 & 0x1f);
  } while (uVar9 < 0x20);
  cVar2 = pcVar7[8];
  *param_1 = uVar12;
  pcVar7 = pcVar7 + (ulonglong)(cVar2 == '-') + 8;
  uVar3 = FUN_180307980(pcVar7);
  cVar2 = pcVar7[4];
  pcVar8 = pcVar7 + 4;
  *(undefined2 *)(param_1 + 1) = uVar3;
  if (cVar2 == '-') {
    pcVar8 = pcVar7 + 5;
  }
  uVar3 = FUN_180307980(pcVar8);
  *(undefined2 *)((longlong)param_1 + 6) = uVar3;
  pcVar8 = pcVar8 + (ulonglong)(pcVar8[4] == '-') + 4;
  uVar1 = FUN_180307bc0(pcVar8);
  *(undefined1 *)(param_1 + 2) = uVar1;
  uVar1 = FUN_180307bc0(pcVar8 + 2);
  uVar9 = 0;
  cVar2 = pcVar8[4];
  *(undefined1 *)((longlong)param_1 + 9) = uVar1;
  pcVar8 = pcVar8 + (ulonglong)(cVar2 == '-') + 4;
  do {
    bVar10 = 0;
    lVar11 = 0;
    uVar6 = 0;
    do {
      cVar2 = pcVar8[lVar11];
      if ((byte)(cVar2 - 0x30U) < 10) {
        cVar2 = cVar2 + -0x30;
      }
      else if ((byte)(cVar2 + 0x9fU) < 6) {
        cVar2 = cVar2 + -0x57;
      }
      else {
        if (5 < (byte)(cVar2 + 0xbfU)) {
          guid_parse(local_28);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_28,(ThrowInfo *)&DAT_180ce3650);
        }
        cVar2 = cVar2 + -0x37;
      }
      lVar11 = lVar11 + 1;
      cVar4 = (char)uVar6;
      uVar6 = uVar6 + 4;
      bVar10 = bVar10 | cVar2 << (4U - cVar4 & 0x1f);
    } while (uVar6 < 8);
    *(byte *)(uVar9 + 10 + (longlong)param_1) = bVar10;
    pcVar8 = pcVar8 + 2;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 6);
  return param_1;
}




/* FUN_180307e10 @ 0x180307e10 */

void FUN_180307e10(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180307e90(param_1,param_2);
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return;
}




/* FUN_180307e90 @ 0x180307e90 */

void FUN_180307e90(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  uVar1 = DAT_180b26e1c;
  fVar7 = 0.0;
  if (((*(uint *)(param_2 + 0x60) >> 0x1d & 1) != 0) && (0.0 < *(float *)(param_2 + 100))) {
    fVar7 = DAT_180b274d0 - *(float *)(param_2 + 100);
  }
  plVar4 = *(longlong **)(param_1 + 0x28);
  if (plVar4 != (longlong *)0x0) {
    lVar6 = plVar4[7];
    iVar2 = 0;
    if (plVar4[8] - lVar6 >> 4 != 0) {
      lVar5 = 0;
      do {
        lVar6 = *(longlong *)(lVar5 + lVar6);
        lVar5 = lVar5 + 0x10;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(lVar6 + 0x2a8) = 0;
        *(undefined4 *)(lVar6 + 0x2ac) = 0;
        *(undefined4 *)(lVar6 + 0x2b0) = uVar1;
        *(float *)(lVar6 + 0x2b4) = fVar7;
        lVar6 = plVar4[7];
      } while ((ulonglong)(longlong)iVar2 < (ulonglong)(plVar4[8] - lVar6 >> 4));
      plVar4 = *(longlong **)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((longlong)plVar4 + 0x244);
    uVar3 = 0x31;
    if ((~(byte)((uint)*(undefined4 *)(param_2 + 0x60) >> 0x1c) & 1) == 0) {
      uVar3 = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x000180307f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x138))(plVar4,uVar3);
    return;
  }
  return;
}




/* prefab_parse @ 0x180307f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void prefab_parse(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_128 [32];
  longlong *local_108;
  undefined4 local_100 [2];
  longlong *local_f8;
  longlong *local_f0;
  undefined **local_e8;
  longlong local_e0;
  int local_d8;
  undefined8 local_d0;
  longlong **local_c8 [2];
  longlong *local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  pcVar9 = (char *)0x0;
  pcVar7 = "body_name";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar1 = *(undefined8 **)(param_3 + 0x40); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    pcVar7 = (char *)*puVar1;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar8 + -0x180afcfdf) {
      pcVar2 = pcVar7 + (longlong)pcVar2;
      if (pcVar2 <= pcVar7) {
LAB_180308017:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar1[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar5);
        break;
      }
      lVar4 = (longlong)"body_name" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180308017;
      }
    }
  }
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = 0;
  local_d8 = 0;
  pcVar7 = "name";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar1 = *(undefined8 **)(param_3 + 0x40); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[6]) {
    pcVar7 = (char *)*puVar1;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar8 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar7;
      if (pcVar2 <= pcVar7) {
LAB_1803080c8:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar1[1];
        }
        uVar10 = (*(code *)rglVarString::vftable[2])(&local_e8,puVar5);
        if (local_d8 != 0) {
          load_meta_mesh_resource(uVar10,&local_f8,&local_e8,1);
          if (local_f8 == (longlong *)0x0) {
            local_a8 = rglConstString<64>::vftable;
            local_a0 = local_90;
            local_90[0] = '\0';
            local_98 = 0xb;
            strcpy_s(local_90,0x40,"entry_arrow");
            puVar1 = (undefined8 *)load_meta_mesh_resource(extraout_XMM0_Da,&local_108,&local_a8,1);
            plVar3 = (longlong *)*puVar1;
            *puVar1 = 0;
            local_f0 = local_f8;
            if (local_f8 != (longlong *)0x0) {
              lVar4 = *local_f8;
              local_f8 = plVar3;
              (**(code **)(lVar4 + 0x38))();
              plVar3 = local_f8;
            }
            local_f8 = plVar3;
            if (local_108 != (longlong *)0x0) {
              (**(code **)(*local_108 + 0x38))();
            }
            local_a8 = rglString_base::vftable;
          }
          local_c8[0] = &local_108;
          local_108 = local_f8;
          if (local_f8 != (longlong *)0x0) {
            (**(code **)(*local_f8 + 0x28))();
          }
          FUN_180307e10(param_1,param_2,&local_108);
          prefab_mesh_parse(param_1,param_3);
          if (local_f8 != (longlong *)0x0) {
            (**(code **)(*local_f8 + 0x38))();
          }
          goto LAB_180308296;
        }
        break;
      }
      lVar4 = (longlong)&DAT_180ae5f90 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_1803080c8;
      }
    }
  }
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0xb;
  strcpy_s(local_90,0x40,"entry_arrow");
  load_meta_mesh_resource(extraout_XMM0_Da_00,&local_f0,&local_a8,1);
  local_c8[0] = &local_108;
  local_108 = local_f0;
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x28))();
  }
  FUN_180307e10(param_1,param_2,&local_108);
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  local_a8 = rglString_base::vftable;
LAB_180308296:
  local_100[0] = DAT_180b27698;
  pcVar7 = "bb_radius";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  puVar1 = *(undefined8 **)(param_3 + 0x40);
  do {
    if (puVar1 == (undefined8 *)0x0) {
LAB_18030832f:
      if (0 < (int)param_1[2]) {
        plVar3 = (longlong *)resource_get_body_object_warn(local_100[0],local_c8,param_1,1);
        lVar4 = *plVar3;
        *plVar3 = 0;
        local_b8 = (longlong *)param_1[7];
        param_1[7] = lVar4;
        if (local_b8 != (longlong *)0x0) {
          (**(code **)(*local_b8 + 0x38))();
        }
        if (local_c8[0] != (longlong **)0x0) {
          (*(code *)(*local_c8[0])[7])();
        }
      }
      tixml_helper_get_bool_attribute(param_3,"low_memory_variation",param_1 + 6);
      plVar3 = (longlong *)param_1[5];
      if (plVar3 != (longlong *)0x0) {
        uVar6 = 0x31;
        if ((~(byte)((uint)*(undefined4 *)(param_2 + 0x60) >> 0x1c) & 1) == 0) {
          uVar6 = 1;
        }
        (**(code **)(*plVar3 + 0x138))(plVar3,uVar6);
      }
      local_e8 = rglVarString::vftable;
      if (local_e0 != 0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar7 = (char *)*puVar1;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar2 = pcVar9;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar8 + -0x180afcfef) {
      pcVar2 = pcVar2 + (longlong)pcVar7;
      if (pcVar2 <= pcVar7) {
LAB_180308305:
        pcVar7 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar7 = (char *)puVar1[1];
        }
        sscanf(pcVar7,"%f",local_100);
        *(undefined4 *)(param_1 + 4) = local_100[0];
        goto LAB_18030832f;
      }
      lVar4 = (longlong)"bb_radius" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180308305;
      }
    }
    puVar1 = (undefined8 *)puVar1[6];
  } while( true );
}




/* prefab_mesh_parse @ 0x180308410 */

void prefab_mesh_parse(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint *puVar15;
  ulonglong uVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  ulonglong uVar20;
  undefined8 *local_res8;
  longlong *local_res18;
  longlong *local_res20;
  undefined **ppuVar21;
  byte *_Str;
  byte *pbVar22;
  uint uVar23;
  undefined **local_98;
  longlong local_90;
  uint local_88;
  undefined8 local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  ulonglong local_60;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar11 = *(longlong *)(param_1 + 0x28);
  if (lVar11 != 0) {
    uVar13 = *(longlong *)(lVar11 + 0x40) - *(longlong *)(lVar11 + 0x38) >> 4;
    pcVar18 = "mesh";
    do {
      pcVar19 = pcVar18;
      pcVar18 = pcVar19 + 1;
    } while (*pcVar18 != '\0');
    for (local_res8 = *(undefined8 **)(param_2 + 0x30); local_res8 != (undefined8 *)0x0;
        local_res8 = (undefined8 *)local_res8[0xb]) {
      pcVar18 = (char *)*local_res8;
      if (pcVar18 == (char *)0x0) {
        pcVar18 = &DAT_180e57a6c;
        pcVar8 = (char *)0x0;
      }
      else {
        pcVar8 = (char *)local_res8[2];
      }
      if (pcVar8 == pcVar19 + -0x180af2d5b) {
        pcVar8 = pcVar8 + (longlong)pcVar18;
        local_50 = uVar13;
        if (pcVar8 <= pcVar18) {
LAB_1803084f0:
          do {
            local_98 = rglVarString::vftable;
            local_80 = 0;
            local_90 = 0;
            local_88 = 0;
            pcVar18 = "name";
            do {
              pcVar19 = pcVar18;
              pcVar18 = pcVar19 + 1;
            } while (*pcVar18 != '\0');
            for (puVar2 = (undefined8 *)local_res8[8]; puVar2 != (undefined8 *)0x0;
                puVar2 = (undefined8 *)puVar2[6]) {
              pcVar18 = (char *)*puVar2;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar8 = (char *)0x0;
              }
              else {
                pcVar8 = (char *)puVar2[2];
              }
              if (pcVar8 == pcVar19 + -0x180ae5f8f) {
                pcVar8 = pcVar8 + (longlong)pcVar18;
                if (pcVar8 <= pcVar18) {
LAB_180308580:
                  puVar12 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
                    puVar12 = (undefined1 *)puVar2[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_98,puVar12);
                  break;
                }
                lVar11 = (longlong)&DAT_180ae5f90 - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar11]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar8 <= pcVar18) goto LAB_180308580;
                }
              }
            }
            local_78 = rglVarString::vftable;
            local_60 = 0;
            local_70 = 0;
            local_68 = 0;
            pcVar18 = "material";
            do {
              pcVar19 = pcVar18;
              pcVar18 = pcVar19 + 1;
            } while (*pcVar18 != '\0');
            for (puVar2 = (undefined8 *)local_res8[8]; puVar2 != (undefined8 *)0x0;
                puVar2 = (undefined8 *)puVar2[6]) {
              pcVar18 = (char *)*puVar2;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar8 = (char *)0x0;
              }
              else {
                pcVar8 = (char *)puVar2[2];
              }
              if (pcVar8 == pcVar19 + -0x180ae747f) {
                pcVar8 = pcVar8 + (longlong)pcVar18;
                if (pcVar8 <= pcVar18) {
LAB_180308635:
                  puVar12 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar2[1] != (undefined1 *)0x0) {
                    puVar12 = (undefined1 *)puVar2[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_78,puVar12);
                  break;
                }
                lVar11 = (longlong)"material" - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar11]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar8 <= pcVar18) goto LAB_180308635;
                }
              }
            }
            lVar11 = 0;
            if ((int)uVar13 != 0) {
              uVar20 = uVar13 & 0xffffffff;
              do {
                lVar3 = *(longlong *)(lVar11 + *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x38));
                ppuVar21 = rglVarString::vftable;
                uVar13 = 0;
                _Str = (byte *)0x0;
                uVar23 = 0;
                if (*(int *)(lVar3 + 0x20) == 0) {
LAB_1803087d1:
                  uVar16 = 0;
                  pbVar22 = _Str;
                  if (*(longlong *)(lVar3 + 0x18) != 0) {
                    uVar23 = 0;
                    uVar16 = 0;
                    if (_Str != (byte *)0x0) {
                      *_Str = 0;
                      uVar16 = 0;
                    }
                  }
                }
                else {
                  iVar5 = *(int *)(lVar3 + 0x20) + 1;
                  if (iVar5 < 0x10) {
                    iVar5 = 0x10;
                  }
                  _Str = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
                  *_Str = 0;
                  uVar13 = (ulonglong)_Str & 0xffffffffffc00000;
                  if (uVar13 == 0) {
                    uVar9 = 0;
                  }
                  else {
                    lVar14 = ((longlong)_Str - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
                    puVar15 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
                    if ((*(byte *)((longlong)puVar15 + 0xe) & 2) == 0) {
                      uVar9 = puVar15[7];
                      if (0x3ffffff < uVar9) {
                        uVar9 = *puVar15 << 0x10;
                      }
                    }
                    else {
                      uVar9 = puVar15[7];
                      if (uVar9 < 0x4000000) {
                        uVar16 = (ulonglong)uVar9;
                      }
                      else {
                        uVar16 = (ulonglong)*puVar15 << 0x10;
                      }
                      if (0x3ffffff < uVar9) {
                        uVar9 = *puVar15 << 0x10;
                      }
                      uVar9 = uVar9 - (int)(((longlong)_Str -
                                            (((longlong)((longlong)puVar15 + (-0x80 - uVar13)) /
                                             0x50) * 0x10000 + uVar13)) % uVar16);
                    }
                  }
                  uVar13 = (ulonglong)uVar9;
                  if (*(int *)(lVar3 + 0x20) < 1) goto LAB_1803087d1;
                  puVar12 = &DAT_180a6d643;
                  if (*(undefined1 **)(lVar3 + 0x18) != (undefined1 *)0x0) {
                    puVar12 = *(undefined1 **)(lVar3 + 0x18);
                  }
                  pbVar22 = _Str;
                  memcpy(_Str,puVar12,(longlong)(*(int *)(lVar3 + 0x20) + 1));
                  uVar23 = *(uint *)(lVar3 + 0x20);
                  uVar16 = (ulonglong)uVar23;
                }
                iVar5 = (int)pbVar22;
                while ((uVar9 = (uint)uVar16, 0 < (int)uVar9 &&
                       (pcVar18 = strstr((char *)_Str,"(copy)"), pcVar18 != (char *)0x0))) {
                  iVar17 = 6;
                  iVar6 = (int)pcVar18 - iVar5;
                  if (uVar9 < iVar6 + 6U) {
                    iVar17 = uVar9 - iVar6;
                  }
                  uVar23 = iVar6 + iVar17;
                  if (uVar23 < uVar9) {
                    pbVar7 = _Str + (int)uVar23;
                    uVar16 = (ulonglong)(uVar9 - uVar23);
                    do {
                      pbVar7[-(longlong)iVar17] = *pbVar7;
                      pbVar7 = pbVar7 + 1;
                      uVar16 = uVar16 - 1;
                    } while (uVar16 != 0);
                  }
                  uVar23 = uVar9 - iVar17;
                  uVar16 = (ulonglong)uVar23;
                  _Str[uVar16] = 0;
                }
                uVar10 = local_88;
                if (uVar9 == local_88) {
                  if (uVar9 != 0) {
                    pbVar7 = _Str;
                    do {
                      pbVar1 = pbVar7 + (local_90 - (longlong)_Str);
                      uVar10 = (uint)*pbVar7 - (uint)*pbVar1;
                      if (uVar10 != 0) break;
                      pbVar7 = pbVar7 + 1;
                    } while (*pbVar1 != 0);
                  }
LAB_18030889d:
                  if (uVar10 == 0) {
                    resource_find_material_warn(DAT_180d91db8,&local_res18,&local_78,0,ppuVar21,pbVar22,uVar23,
                                  uVar13);
                    plVar4 = local_res18;
                    if (local_res18 != (longlong *)0x0) {
                      local_res20 = local_res18;
                      (**(code **)(*local_res18 + 0x28))(local_res18);
                      mesh_set_material(*(undefined8 *)
                                     (lVar11 + *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x38)),
                                    &local_res20);
                      (**(code **)(*plVar4 + 0x38))(plVar4);
                    }
                    if (local_res18 != (longlong *)0x0) {
                      (**(code **)(*local_res18 + 0x38))();
                    }
                  }
                }
                else if (uVar9 == 0) goto LAB_18030889d;
                if (_Str != (byte *)0x0) {
                  FUN_18074b280(_Str);
                }
                lVar11 = lVar11 + 0x10;
                uVar20 = uVar20 - 1;
                uVar13 = local_50;
              } while (uVar20 != 0);
            }
            pcVar18 = "mesh";
            do {
              pcVar19 = pcVar18;
              pcVar18 = pcVar19 + 1;
            } while (*pcVar18 != '\0');
            for (local_res8 = (undefined8 *)local_res8[0xb]; local_res8 != (undefined8 *)0x0;
                local_res8 = (undefined8 *)local_res8[0xb]) {
              pcVar18 = (char *)*local_res8;
              if (pcVar18 == (char *)0x0) {
                pcVar18 = &DAT_180e57a6c;
                pcVar8 = (char *)0x0;
              }
              else {
                pcVar8 = (char *)local_res8[2];
              }
              if (pcVar8 == pcVar19 + -0x180af2d5b) {
                pcVar8 = pcVar8 + (longlong)pcVar18;
                if (pcVar8 <= pcVar18) goto LAB_1803089d7;
                lVar11 = (longlong)&DAT_180af2d5c - (longlong)pcVar18;
                while (*pcVar18 == pcVar18[lVar11]) {
                  pcVar18 = pcVar18 + 1;
                  if (pcVar8 <= pcVar18) goto LAB_1803089d7;
                }
              }
            }
            local_res8 = (undefined8 *)0x0;
LAB_1803089d7:
            local_78 = rglVarString::vftable;
            if (local_70 != 0) {
              FUN_18074b280();
            }
            local_70 = 0;
            local_60 = local_60 & 0xffffffff00000000;
            local_78 = rglString_base::vftable;
            local_98 = rglVarString::vftable;
            if (local_90 != 0) {
              FUN_18074b280();
            }
            if (local_res8 == (undefined8 *)0x0) {
              return;
            }
          } while( true );
        }
        lVar11 = (longlong)&DAT_180af2d5c - (longlong)pcVar18;
        while (*pcVar18 == pcVar18[lVar11]) {
          pcVar18 = pcVar18 + 1;
          if (pcVar8 <= pcVar18) goto LAB_1803084f0;
        }
      }
    }
  }
  return;
}




/* FUN_180308a60 @ 0x180308a60 */

undefined8 * FUN_180308a60(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  plVar1 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 4) = 0xc2c80000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *(undefined1 *)(param_1 + 6) = 1;
  return param_1;
}




/* FUN_180308af0 @ 0x180308af0 */

undefined8 * FUN_180308af0(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = rglFlora_kind::vftable;
  plVar3 = param_1 + 0xe;
  lVar4 = 4;
  do {
    puVar1 = (undefined8 *)*plVar3;
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0,*(code **)*puVar1,param_4,uVar5);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
    *plVar3 = 0;
    plVar3 = plVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  param_1[1] = rglString_base::vftable;
  *param_1 = rglXMLObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* flora_kind_parse @ 0x180308bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_kind_parse(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 auStack_1d8 [32];
  char local_1b8;
  undefined **local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined **local_168;
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_190 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  pcVar12 = "name";
  do {
    pcVar13 = pcVar12;
    pcVar12 = pcVar13 + 1;
  } while (*pcVar12 != '\0');
  pcVar12 = (char *)0x0;
  for (puVar4 = *(undefined8 **)(param_2 + 0x40); puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)puVar4[6]) {
    pcVar6 = (char *)*puVar4;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar12;
    }
    else {
      pcVar7 = (char *)puVar4[2];
    }
    if (pcVar7 == pcVar13 + -0x180ae5f8f) {
      pcVar7 = pcVar6 + (longlong)pcVar7;
      if (pcVar7 <= pcVar6) {
code_r0x000180308c74:
        (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto code_r0x000180308c74;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  pcVar13 = "flags";
  do {
    pcVar6 = pcVar13;
    pcVar13 = pcVar6 + 1;
  } while (*pcVar13 != '\0');
  for (puVar4 = *(undefined8 **)(param_2 + 0x30); pcVar13 = pcVar12, puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)puVar4[0xb]) {
    pcVar13 = (char *)*puVar4;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar7 = pcVar12;
    }
    else {
      pcVar7 = (char *)puVar4[2];
    }
    if (pcVar7 == pcVar6 + -0x180ae992f) {
      pcVar7 = pcVar7 + (longlong)pcVar13;
      if (pcVar7 <= pcVar13) {
LAB_180308ce5:
        pcVar13 = (char *)puVar4[6];
        break;
      }
      lVar10 = (longlong)"flags" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar7 <= pcVar13) goto LAB_180308ce5;
      }
    }
  }
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_158 = 0;
  local_150[0] = 0;
  for (; pcVar13 != (char *)0x0; pcVar13 = *(char **)(pcVar13 + 0x58)) {
    local_1b8 = '\0';
    tixml_helper_get_bool_attribute(pcVar13);
    if (local_1b8 != '\0') {
      pcVar6 = "name";
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      for (puVar4 = *(undefined8 **)(pcVar13 + 0x40); puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[6]) {
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar8 = pcVar12;
        }
        else {
          pcVar8 = (char *)puVar4[2];
        }
        if (pcVar8 == pcVar7 + -0x180ae5f8f) {
          pcVar8 = pcVar8 + (longlong)pcVar6;
          if (pcVar8 <= pcVar6) {
LAB_180308db4:
            puVar11 = &DAT_180e57a6c;
            if ((undefined1 *)puVar4[1] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)puVar4[1];
            }
            (*(code *)local_168[2])(&local_168,puVar11);
            break;
          }
          lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar10]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar8 <= pcVar6) goto LAB_180308db4;
          }
        }
      }
      flora_kind_parse_flags(param_1);
    }
  }
  local_168 = rglString_base::vftable;
  puVar1 = (undefined4 *)(param_1 + 100);
  *puVar1 = 0x459c4000;
  if ((*(uint *)(param_1 + 0x60) & 0x20000000) != 0) {
    pcVar13 = "view_distance";
    do {
      pcVar6 = pcVar13;
      pcVar13 = pcVar6 + 1;
    } while (*pcVar13 != '\0');
    for (puVar4 = *(undefined8 **)(param_2 + 0x40); pcVar13 = pcVar12, puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[6]) {
      pcVar13 = (char *)*puVar4;
      if (pcVar13 == (char *)0x0) {
        pcVar13 = &DAT_180e57a6c;
        pcVar7 = pcVar12;
      }
      else {
        pcVar7 = (char *)puVar4[2];
      }
      if (pcVar7 == pcVar6 + -0x180afd02f) {
        pcVar7 = pcVar7 + (longlong)pcVar13;
        if (pcVar7 <= pcVar13) {
LAB_180308e70:
          pcVar13 = &DAT_180e57a6c;
          if ((char *)puVar4[1] != (char *)0x0) {
            pcVar13 = (char *)puVar4[1];
          }
          break;
        }
        lVar10 = (longlong)"view_distance" - (longlong)pcVar13;
        while (*pcVar13 == pcVar13[lVar10]) {
          pcVar13 = pcVar13 + 1;
          if (pcVar7 <= pcVar13) goto LAB_180308e70;
        }
      }
    }
    if (puVar1 == (undefined4 *)0x0) {
LAB_180308ea5:
      if (pcVar13 != (char *)0x0) goto LAB_180308eb7;
    }
    else if (pcVar13 != (char *)0x0) {
      sscanf(pcVar13,"%f");
      goto LAB_180308ea5;
    }
    *puVar1 = 0x42480000;
  }
LAB_180308eb7:
  pcVar13 = "seasonal_kind";
  do {
    pcVar6 = pcVar13;
    pcVar13 = pcVar6 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = *(char **)(param_2 + 0x30); pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar7 = *(char **)pcVar13;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar8 = pcVar12;
    }
    else {
      pcVar8 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar8 == pcVar6 + -0x180afcfff) {
      pcVar8 = pcVar8 + (longlong)pcVar7;
      if (pcVar8 <= pcVar7) goto LAB_180308f20;
      lVar10 = (longlong)"seasonal_kind" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar8 <= pcVar7) goto LAB_180308f20;
      }
    }
  }
LAB_1803091a8:
  bVar2 = false;
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar12) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar12 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar12 = (char *)(ulonglong)((uint)pcVar12 + 1);
  }
  if (!bVar2) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x900000;
  }
  return;
LAB_180308f20:
  do {
    local_1b0 = rglVarString::vftable;
    local_198 = 0;
    local_1a8 = (char *)0x0;
    local_1a0 = 0;
    pcVar6 = "season";
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar6 != '\0');
    for (puVar4 = *(undefined8 **)(pcVar13 + 0x40); puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[6]) {
      pcVar6 = (char *)*puVar4;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar8 = pcVar12;
      }
      else {
        pcVar8 = (char *)puVar4[2];
      }
      if (pcVar8 == pcVar7 + -0x180ae990f) {
        pcVar8 = pcVar8 + (longlong)pcVar6;
        if (pcVar8 <= pcVar6) {
LAB_180308fa4:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar4[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar4[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_1b0,puVar11);
          break;
        }
        lVar10 = (longlong)"season" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar10]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar8 <= pcVar6) goto LAB_180308fa4;
        }
      }
    }
    puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    *puVar4 = rglFlora_seasonal_kind::vftable;
    local_180 = puVar4 + 1;
    *local_180 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined4 *)(puVar4 + 4) = 3;
    local_178 = puVar4 + 5;
    *local_178 = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    *(undefined4 *)(puVar4 + 8) = 3;
    local_108 = rglConstString<64>::vftable;
    local_100 = local_f0;
    local_f0[0] = '\0';
    local_f8 = local_1a0;
    pcVar6 = "";
    if (local_1a8 != (char *)0x0) {
      pcVar6 = local_1a8;
    }
    local_188 = puVar4;
    strcpy_s(local_f0,0x40,pcVar6);
    iVar3 = season_get_three_season_names(&local_108);
    *(undefined8 **)(param_1 + 0x70 + (longlong)iVar3 * 8) = puVar4;
    local_108 = rglString_base::vftable;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = local_1a0;
    pcVar6 = "";
    if (local_1a8 != (char *)0x0) {
      pcVar6 = local_1a8;
    }
    strcpy_s(local_90,0x40,pcVar6);
    iVar3 = season_get_three_season_names(&local_a8);
    flora_parse_variations(*(undefined8 *)(param_1 + 0x70 + (longlong)iVar3 * 8));
    local_a8 = rglString_base::vftable;
    pcVar6 = "seasonal_kind";
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar6 != '\0');
    for (pcVar6 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar12, pcVar6 != (char *)0x0;
        pcVar6 = *(char **)(pcVar6 + 0x58)) {
      pcVar8 = *(char **)pcVar6;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar5 = pcVar12;
      }
      else {
        pcVar5 = *(char **)(pcVar6 + 0x10);
      }
      if (pcVar5 == pcVar7 + -0x180afcfff) {
        pcVar5 = pcVar5 + (longlong)pcVar8;
        pcVar13 = pcVar6;
        if (pcVar5 <= pcVar8) break;
        lVar10 = (longlong)"seasonal_kind" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar10]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar5 <= pcVar8) goto LAB_18030916f;
        }
      }
    }
LAB_18030916f:
    local_1b0 = rglVarString::vftable;
    if (local_1a8 != (char *)0x0) {
      FUN_18074b280();
    }
  } while (pcVar13 != (char *)0x0);
  goto LAB_1803091a8;
}




/* flora_kind_parse_flags @ 0x180309320 */

void flora_kind_parse_flags(longlong param_1,longlong param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_2 + 8),"is_grass"), iVar1 == 0)) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000;
    return;
  }
  lVar4 = 0;
  if (iVar2 == 4) {
    lVar5 = lVar4;
    do {
      lVar3 = lVar5 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) != (&DAT_180afd010)[lVar5])
      goto LAB_1803093a1;
      lVar5 = lVar3;
    } while (lVar3 != 5);
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x200000;
  }
  else {
LAB_1803093a1:
    if (iVar2 == 7) {
      lVar5 = lVar4;
      do {
        lVar3 = lVar5 + 1;
        if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) != "no_lods"[lVar5]) goto LAB_1803093e0;
        lVar5 = lVar3;
      } while (lVar3 != 8);
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x100000;
    }
    else {
LAB_1803093e0:
      if ((iVar2 == 0x11) &&
         (iVar1 = strcmp(*(char **)(param_2 + 8),"align_with_ground"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40000;
      }
      else if ((iVar2 == 0x15) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"do_not_use_smooth_lod"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x800000;
      }
      else if ((iVar2 == 0x17) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"use_scale_for_grid_size"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000000;
      }
      else if ((iVar2 == 0x10) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"align_with_slope"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x2000000;
      }
      else if (iVar2 == 4) {
        do {
          lVar5 = lVar4 + 1;
          if (*(char *)(*(longlong *)(param_2 + 8) + lVar4) != (&DAT_180afd0c4)[lVar4])
          goto LAB_1803094af;
          lVar4 = lVar5;
        } while (lVar5 != 5);
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400000;
      }
      else {
LAB_1803094af:
        if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_2 + 8),"point_up"), iVar1 == 0)) {
          *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20000;
        }
        else {
          if (iVar2 == 10) {
            iVar1 = strcmp(*(char **)(param_2 + 8),"no_shadows");
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10000000;
              return;
            }
            iVar1 = strcmp(*(char **)(param_2 + 8),"fading_out");
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20000000;
              return;
            }
          }
          if ((iVar2 == 0x10) &&
             (iVar1 = strcmp(*(char **)(param_2 + 8),"enable_mirroring"), iVar1 == 0)) {
            *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40000000;
          }
          else {
            _Str1 = *(char **)(param_2 + 8);
            if ((iVar2 == 0x18) && (iVar2 = strcmp(_Str1,"generate_billboard_atlas"), iVar2 == 0)) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000000;
            }
            else {
              pcVar6 = "";
              if (_Str1 != (char *)0x0) {
                pcVar6 = _Str1;
              }
              log_message_default(DAT_180d91db0,"(Warning) Unknown flora kind flag found: %s\n",pcVar6);
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_1803095a0 @ 0x1803095a0 */

void * FUN_1803095a0(void *param_1,ulonglong param_2)

{
  FUN_1803095e0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803095e0 @ 0x1803095e0 */

void FUN_1803095e0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar7;
  ulonglong uVar6;
  
  *param_1 = rglFlora_seasonal_kind::vftable;
  uVar6 = 0;
  plVar1 = param_1 + 1;
  lVar4 = *plVar1;
  uVar7 = uVar6;
  if (param_1[2] - lVar4 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar7 + lVar4);
      if (puVar2 != (undefined8 *)0x0) {
        plVar3 = (longlong *)puVar2[7];
        puVar2[7] = 0;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        if ((longlong *)puVar2[7] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[7] + 0x38))();
        }
        if ((longlong *)puVar2[5] != (longlong *)0x0) {
          (**(code **)(*(longlong *)puVar2[5] + 0x38))();
        }
        *puVar2 = rglVarString::vftable;
        if (puVar2[1] != 0) {
          FUN_18074b280();
        }
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 3) = 0;
        *puVar2 = rglString_base::vftable;
        FUN_18074b280(puVar2);
      }
      *(undefined8 *)(uVar7 + *plVar1) = 0;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      lVar4 = *plVar1;
      uVar7 = uVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(param_1[2] - lVar4 >> 3));
  }
  param_1[2] = lVar4;
  param_1[6] = param_1[5];
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* flora_parse_variations @ 0x180309750 */

void flora_parse_variations(longlong param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  void *pvVar6;
  longlong *plVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined8 *puVar19;
  char *pcVar18;
  
  pcVar14 = "flora_variations";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  puVar19 = *(undefined8 **)(param_3 + 0x30);
  if (puVar19 != (undefined8 *)0x0) {
    pcVar14 = (char *)0x0;
    do {
      pcVar8 = (char *)*puVar19;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar1 = pcVar14;
      }
      else {
        pcVar1 = (char *)puVar19[2];
      }
      if (pcVar1 == pcVar15 + -0x180afd0ff) {
        pcVar1 = pcVar1 + (longlong)pcVar8;
        if (pcVar1 <= pcVar8) {
LAB_1803097e0:
          pcVar15 = "flora_variation";
          do {
            pcVar8 = pcVar15;
            pcVar15 = pcVar8 + 1;
          } while (*pcVar15 != '\0');
          puVar10 = (undefined8 *)puVar19[6];
          do {
            if (puVar10 == (undefined8 *)0x0) {
              return;
            }
            pcVar15 = (char *)*puVar10;
            if (pcVar15 == (char *)0x0) {
              pcVar15 = &DAT_180e57a6c;
              pcVar1 = pcVar14;
            }
            else {
              pcVar1 = (char *)puVar10[2];
            }
            if (pcVar1 == pcVar8 + -0x180afd14f) {
              pcVar1 = pcVar1 + (longlong)pcVar15;
              pcVar18 = pcVar14;
              if (pcVar1 <= pcVar15) {
LAB_180309860:
                uVar17 = (int)pcVar18 + 1;
                pcVar15 = "flora_variation";
                do {
                  pcVar8 = pcVar15;
                  pcVar15 = pcVar8 + 1;
                } while (*pcVar15 != '\0');
                puVar10 = (undefined8 *)puVar10[0xb];
                if (puVar10 != (undefined8 *)0x0) {
                  do {
                    pcVar15 = (char *)*puVar10;
                    if (pcVar15 == (char *)0x0) {
                      pcVar15 = &DAT_180e57a6c;
                      pcVar1 = pcVar14;
                    }
                    else {
                      pcVar1 = (char *)puVar10[2];
                    }
                    if (pcVar1 == pcVar8 + -0x180afd14f) {
                      pcVar1 = pcVar1 + (longlong)pcVar15;
                      pcVar18 = (char *)(ulonglong)uVar17;
                      if (pcVar1 <= pcVar15) goto LAB_180309860;
                      lVar9 = (longlong)"flora_variation" - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar9]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar1 <= pcVar15) goto LAB_180309860;
                      }
                    }
                    puVar10 = (undefined8 *)puVar10[0xb];
                    if (puVar10 == (undefined8 *)0x0) break;
                  } while( true );
                }
                if ((int)uVar17 < 1) {
                  return;
                }
                lVar9 = *(longlong *)(param_1 + 8);
                pcVar15 = pcVar14;
                if (*(longlong *)(param_1 + 0x10) - lVar9 >> 3 != 0) {
                  do {
                    puVar10 = *(undefined8 **)(pcVar15 + lVar9);
                    if (puVar10 != (undefined8 *)0x0) {
                      plVar12 = (longlong *)puVar10[7];
                      puVar10[7] = 0;
                      if (plVar12 != (longlong *)0x0) {
                        (**(code **)(*plVar12 + 0x38))();
                      }
                      if ((longlong *)puVar10[7] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)puVar10[7] + 0x38))();
                      }
                      if ((longlong *)puVar10[5] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)puVar10[5] + 0x38))();
                      }
                      *puVar10 = rglVarString::vftable;
                      if (puVar10[1] != 0) {
                        FUN_18074b280();
                      }
                      puVar10[1] = 0;
                      *(undefined4 *)(puVar10 + 3) = 0;
                      *puVar10 = rglString_base::vftable;
                      FUN_18074b280(puVar10);
                    }
                    pcVar8 = pcVar15 + *(longlong *)(param_1 + 8);
                    pcVar8[0] = '\0';
                    pcVar8[1] = '\0';
                    pcVar8[2] = '\0';
                    pcVar8[3] = '\0';
                    pcVar8[4] = '\0';
                    pcVar8[5] = '\0';
                    pcVar8[6] = '\0';
                    pcVar8[7] = '\0';
                    uVar13 = (int)pcVar14 + 1;
                    pcVar14 = (char *)(ulonglong)uVar13;
                    lVar9 = *(longlong *)(param_1 + 8);
                    pcVar15 = pcVar15 + 8;
                  } while ((ulonglong)(longlong)(int)uVar13 <
                           (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar9 >> 3));
                }
                *(longlong *)(param_1 + 0x10) = lVar9;
                lVar9 = puVar19[6];
                if ((int)uVar17 < 1) {
                  return;
                }
                uVar16 = (ulonglong)uVar17;
                do {
                  uVar2 = crash_write_dump(DAT_180d9d9a8,0x40,8,3);
                  lVar3 = FUN_180308a60(uVar2);
                  prefab_parse(lVar3,param_2,lVar9);
                  plVar12 = *(longlong **)(param_1 + 0x10);
                  if (plVar12 < *(longlong **)(param_1 + 0x18)) {
                    *(longlong **)(param_1 + 0x10) = plVar12 + 1;
                    *plVar12 = lVar3;
                  }
                  else {
                    plVar11 = *(longlong **)(param_1 + 8);
                    lVar4 = (longlong)plVar12 - (longlong)plVar11 >> 3;
                    if (lVar4 == 0) {
                      lVar4 = 1;
LAB_180309a42:
                      plVar5 = (longlong *)
                               crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x20)
                                            );
                      plVar12 = *(longlong **)(param_1 + 0x10);
                      plVar11 = *(longlong **)(param_1 + 8);
                    }
                    else {
                      lVar4 = lVar4 * 2;
                      if (lVar4 != 0) goto LAB_180309a42;
                      plVar5 = (longlong *)0x0;
                    }
                    plVar7 = plVar5;
                    if (plVar11 != plVar12) {
                      pvVar6 = memmove(plVar5,plVar11,(longlong)plVar12 - (longlong)plVar11);
                      plVar7 = (longlong *)
                               ((longlong)pvVar6 + ((longlong)plVar12 - (longlong)plVar11 >> 3) * 8)
                      ;
                    }
                    *plVar7 = lVar3;
                    if (*(longlong *)(param_1 + 8) != 0) {
                      FUN_18074b280();
                    }
                    *(longlong **)(param_1 + 8) = plVar5;
                    *(longlong **)(param_1 + 0x10) = plVar7 + 1;
                    *(longlong **)(param_1 + 0x18) = plVar5 + lVar4;
                  }
                  if (*(char *)(lVar3 + 0x30) != '\0') {
                    plVar12 = *(longlong **)(param_1 + 0x30);
                    if (plVar12 < *(longlong **)(param_1 + 0x38)) {
                      *(longlong **)(param_1 + 0x30) = plVar12 + 1;
                      *plVar12 = lVar3;
                    }
                    else {
                      plVar11 = *(longlong **)(param_1 + 0x28);
                      lVar4 = (longlong)plVar12 - (longlong)plVar11 >> 3;
                      if (lVar4 == 0) {
                        lVar4 = 1;
LAB_180309af5:
                        plVar5 = (longlong *)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,
                                               *(undefined1 *)(param_1 + 0x40));
                        plVar12 = *(longlong **)(param_1 + 0x30);
                        plVar11 = *(longlong **)(param_1 + 0x28);
                      }
                      else {
                        lVar4 = lVar4 * 2;
                        if (lVar4 != 0) goto LAB_180309af5;
                        plVar5 = (longlong *)0x0;
                      }
                      plVar7 = plVar5;
                      if (plVar11 != plVar12) {
                        pvVar6 = memmove(plVar5,plVar11,(longlong)plVar12 - (longlong)plVar11);
                        plVar7 = (longlong *)
                                 ((longlong)pvVar6 +
                                 ((longlong)plVar12 - (longlong)plVar11 >> 3) * 8);
                      }
                      *plVar7 = lVar3;
                      if (*(longlong *)(param_1 + 0x28) != 0) {
                        FUN_18074b280();
                      }
                      *(longlong **)(param_1 + 0x28) = plVar5;
                      *(longlong **)(param_1 + 0x30) = plVar7 + 1;
                      *(longlong **)(param_1 + 0x38) = plVar5 + lVar4;
                    }
                  }
                  lVar9 = *(longlong *)(lVar9 + 0x58);
                  uVar16 = uVar16 - 1;
                  if (uVar16 == 0) {
                    return;
                  }
                } while( true );
              }
              lVar9 = (longlong)"flora_variation" - (longlong)pcVar15;
              while (*pcVar15 == pcVar15[lVar9]) {
                pcVar15 = pcVar15 + 1;
                if (pcVar1 <= pcVar15) goto LAB_180309860;
              }
            }
            puVar10 = (undefined8 *)puVar10[0xb];
          } while( true );
        }
        lVar9 = (longlong)"flora_variations" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar9]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar1 <= pcVar8) goto LAB_1803097e0;
        }
      }
      puVar19 = (undefined8 *)puVar19[0xb];
    } while (puVar19 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_180309b90 @ 0x180309b90 */

float FUN_180309b90(void)

{
  uint uVar1;
  
  uVar1 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  DAT_180d00908 = uVar1 << 5 ^ uVar1;
  return (float)(DAT_180d00908 - 1) * DAT_180b2679c;
}




/* profile_format_label @ 0x180309bd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
profile_format_label(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  longlong lVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_658 [32];
  undefined8 local_638;
  undefined8 *local_630;
  undefined1 local_628 [512];
  wchar_t local_428 [512];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_658;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  local_638 = 0;
  local_630 = &local_res18;
  __stdio_common_vsprintf(*puVar2 | 1,local_628,0x200,param_2);
  lVar3 = (longlong)DAT_180d91ddc;
  if (DAT_180d91ddc == 0) {
    DAT_180d91ddc = DAT_180d91ddc + 1;
    vsnprintf_format_buffer(&DAT_180d91e00,&DAT_180adec74,local_628);
  }
  else {
    iVar1 = DAT_180d91ddc + -1;
    DAT_180d91ddc = DAT_180d91ddc + 1;
    vsnprintf_format_buffer(&DAT_180d91e00 + lVar3 * 0x200,"%s / %s",&DAT_180d91e00 + (longlong)iVar1 * 0x200,
                  local_628);
  }
  mbstowcs(local_428,&DAT_180d91e00 + lVar3 * 0x200,0x200);
  (**(code **)(*DAT_180d91de8 + 0x18))(DAT_180d91de8,local_428);
  if (DAT_180d95ef9 != '\0') {
    (*DAT_180da5568)(_DAT_180da5548,local_428,0x400);
  }
  return param_1;
}




/* FUN_180309d00 @ 0x180309d00 */

void FUN_180309d00(void)

{
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_180309d30 @ 0x180309d30 */

void FUN_180309d30(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar1 + 0xd8))(plVar1,*(undefined8 *)(param_1 + 0x68));
  plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar1 + 0xe0))(plVar1,*(undefined8 *)(param_1 + 0x70));
  if (*(longlong *)(param_1 + 0x80) != 0) {
    (**(code **)(**(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420) + 0xd8))();
  }
  if (*(longlong *)(param_1 + 0x88) != 0) {
    (**(code **)(**(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420) + 0xd8))();
  }
  *(undefined1 *)(param_1 + 0x60) = 1;
  return;
}




/* FUN_180309de0 @ 0x180309de0 */

void FUN_180309de0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar1 + 0xe0))(plVar1,*(undefined8 *)(param_1 + 0x78));
  plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar1 + 0xe0))(plVar1,*(undefined8 *)(param_1 + 0x68));
  if (*(longlong *)(param_1 + 0x80) != 0) {
    (**(code **)(**(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420) + 0xe0))();
  }
  if (*(longlong *)(param_1 + 0x88) != 0) {
    (**(code **)(**(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420) + 0xe0))();
  }
  *(undefined2 *)(param_1 + 0x60) = 0x100;
  return;
}




/* FUN_180309e90 @ 0x180309e90 */

void FUN_180309e90(longlong param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined1 *_Dst;
  ulonglong _Size;
  char *_Src;
  uint local_res20;
  undefined **local_b0;
  undefined1 *local_a8;
  uint local_a0;
  uint local_98;
  undefined4 local_94;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong local_68;
  undefined **local_60;
  void *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  uVar7 = 0;
  if ((*(char *)(DAT_180d91d18 + 0x12e3) == '\0') && (*(char *)(DAT_180d91d18 + 0x12dd) == '\0')) {
    return;
  }
  lVar8 = FUN_18030a330();
  *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  local_68 = lVar8;
  strcpy_s(*(char **)(lVar8 + 8),0x40,_Src);
  FUN_180309d30(lVar8);
  uVar9 = crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  plVar10 = (longlong *)varstring_pair_ctor(uVar9);
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_2 + 8);
  }
  local_70 = plVar10;
  (**(code **)(*plVar10 + 0x10))(plVar10,puVar12);
  lVar11 = (longlong)*(int *)(param_1 + 0x168) * 0x20;
  if (*(longlong *)(lVar11 + 0x1c0 + param_1) - *(longlong *)(lVar11 + 0x1b8 + param_1) >> 3 == 0) {
    plVar10[0xd] = 0;
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(param_2 + 8);
    }
    (**(code **)(plVar10[4] + 0x10))(plVar10 + 4,puVar12);
    goto LAB_18030a2cd;
  }
  lVar8 = *(longlong *)
           (*(longlong *)(((longlong)*(int *)(param_1 + 0x168) + 0xe) * 0x20 + param_1) + -8);
  plVar10[0xd] = lVar8;
  vector_push_back(lVar8 + 0x48,&local_70);
  local_90 = rglVarString::vftable;
  local_78 = 0;
  puVar12 = (undefined1 *)0x0;
  local_88 = (undefined1 *)0x0;
  local_80 = 0;
  uVar1 = *(uint *)(lVar8 + 0x30);
  _Size = (ulonglong)uVar1;
  uVar3 = 0;
  if (*(longlong *)(lVar8 + 0x28) == 0) {
LAB_18030a027:
    uVar7 = uVar3;
    if (uVar1 != 0) {
      memcpy(puVar12,*(void **)(lVar8 + 0x28),_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar6 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      iVar6 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar12 = 0;
    local_88 = puVar12;
    uVar3 = FUN_18074b310(puVar12);
    local_78 = CONCAT44(local_78._4_4_,uVar3);
    goto LAB_18030a027;
  }
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[_Size] = 0;
  }
  uVar2 = *(undefined4 *)(lVar8 + 0x3c);
  local_78 = CONCAT44(uVar2,(undefined4)local_78);
  uVar3 = uVar1 + 2;
  if (uVar3 != 0) {
    uVar4 = uVar1 + 3;
    local_80 = uVar1;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar4 <= uVar7) goto LAB_18030a0b8;
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar4,0x10,0x13);
    }
    local_88 = puVar12;
    uVar5 = FUN_18074b310(puVar12);
    local_78 = CONCAT44(local_78._4_4_,uVar5);
  }
LAB_18030a0b8:
  *(undefined2 *)(puVar12 + _Size) = DAT_180ae38a8;
  puVar12[_Size + 2] = DAT_180ae38aa;
  local_80 = uVar3;
  FUN_180722d50(&local_60,param_2);
  _Dst = (undefined1 *)0x0;
  local_b0 = rglVarString::vftable;
  local_res20 = 0;
  uVar7 = local_res20;
  local_res20 = 0;
  local_98 = 0;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  local_94 = 0;
  if (puVar12 == (undefined1 *)0x0) {
LAB_18030a164:
    local_res20 = uVar7;
    local_98 = local_res20;
    if (uVar3 != 0) {
      memcpy(_Dst,puVar12,(ulonglong)uVar3);
    }
  }
  else if (uVar3 != 0) {
    iVar6 = uVar1 + 3;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst = 0;
    local_a8 = _Dst;
    uVar7 = FUN_18074b310(_Dst);
    goto LAB_18030a164;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar3] = 0;
  }
  local_a0 = uVar3;
  local_94 = uVar2;
  if (0 < local_50) {
    uVar7 = local_50 + uVar3;
    if (uVar7 != 0) {
      if (_Dst == (undefined1 *)0x0) {
        iVar6 = uVar7 + 1;
        if (iVar6 < 0x10) {
          iVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar7 + 1 <= local_res20) goto LAB_18030a206;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar7 + 1,0x10,0x13);
      }
      local_a8 = _Dst;
      local_98 = FUN_18074b310(_Dst);
    }
LAB_18030a206:
    memcpy(_Dst + uVar3,local_58,(longlong)(local_50 + 1));
    local_a0 = uVar7;
  }
  varstring_move_assign(plVar10 + 4,&local_b0);
  local_b0 = rglVarString::vftable;
  if (local_a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_a8 = (undefined1 *)0x0;
  local_98 = 0;
  local_b0 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  if (local_58 != (void *)0x0) {
    FUN_18074b280();
  }
  local_58 = (void *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  local_90 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_88 = (undefined1 *)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  lVar8 = local_68;
LAB_18030a2cd:
  *(longlong **)(lVar8 + 0x58) = plVar10;
  vector_push_back(param_1 + 0x1b8 + (longlong)*(int *)(param_1 + 0x168) * 0x20,&local_70);
  vector_push_back(param_1 + 200 + (longlong)*(int *)(param_1 + 0x168) * 0x20,&local_68);
  return;
}




/* FUN_18030a330 @ 0x18030a330 */

longlong FUN_18030a330(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 *local_res18;
  
  plVar1 = (longlong *)(param_1 + 0x170);
  uVar5 = *(longlong *)(param_1 + 0x178) - *plVar1 >> 3;
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      lVar2 = *(longlong *)(*plVar1 + uVar4 * 8);
      if ((*(char *)(lVar2 + 0x60) == '\0') && (*(char *)(lVar2 + 0x61) == '\0')) {
        return lVar2;
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
    } while (uVar4 < uVar5);
  }
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3,0xfffffffffffffffe);
  *puVar3 = rglString_base::vftable;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *puVar3 = rglConstString<64>::vftable;
  puVar3[1] = puVar3 + 3;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  local_res10 = puVar3;
  local_res18 = puVar3;
  strcpy_s((char *)puVar3[1],0x40,"");
  *(undefined2 *)(puVar3 + 0xc) = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  local_res8 = (undefined8 *)0x3;
  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
            (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_res8);
  local_res8._0_4_ = 2;
  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
            (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_res8,puVar3 + 0xe);
  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
            (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_res8,puVar3 + 0xf);
  local_res8._0_4_ = 1;
  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
            (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_res8,puVar3 + 0x10);
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,4);
  (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0xc0))
            (*(longlong **)(DAT_180d91cf8 + 0x1d78),&local_res8,puVar3 + 0x11);
  local_res8 = puVar3;
  vector_push_back(plVar1,&local_res8);
  return *(longlong *)(*plVar1 + uVar5 * 8);
}




/* FUN_18030a520 @ 0x18030a520 */

void FUN_18030a520(undefined8 *param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  
  if (0 < *(int *)(param_1 + 2)) {
    lVar5 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((*(char *)(DAT_180d91d18 + 0x12e3) != '\0') || (*(char *)(DAT_180d91d18 + 0x12dd) != '\0'))
    {
      plVar4 = (longlong *)(lVar5 + 0x80f8 + (longlong)*(int *)(lVar5 + 0x80a8) * 0x20);
      lVar1 = *plVar4;
      lVar1 = *(longlong *)(lVar1 + ((longlong)(int)(plVar4[1] - lVar1 >> 3) + -1) * 8);
      vector_resize_zero_8byte();
      if (*(longlong *)(lVar1 + 0x68) == 0) {
        *(longlong *)(lVar5 + 0x80d0 + (longlong)*(int *)(lVar5 + 0x80a8) * 8) = lVar1;
      }
      lVar3 = (longlong)*(int *)(lVar5 + 0x80a8) * 0x20;
      lVar1 = *(longlong *)(lVar3 + 200 + lVar5 + 0x7f40);
      iVar2 = (int)(*(longlong *)(lVar3 + 0xd0 + lVar5 + 0x7f40) - lVar1 >> 3) + -1;
      if (-1 < iVar2) {
        lVar5 = (longlong)iVar2;
        do {
          if (*(char *)(*(longlong *)(lVar1 + lVar5 * 8) + 0x60) == '\x01') {
            if (iVar2 != -1) {
              FUN_180309de0(*(undefined8 *)(lVar1 + (longlong)iVar2 * 8));
            }
            break;
          }
          iVar2 = iVar2 + -1;
          lVar5 = lVar5 + -1;
        } while (-1 < lVar5);
      }
    }
  }
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_18030a640 @ 0x18030a640 */

void FUN_18030a640(longlong *param_1)

{
  longlong lVar1;
  
  if (*(char *)(DAT_180d91d18 + 0x12e8) != '\0') {
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    FUN_180309de0(*param_1);
    *(undefined8 *)(lVar1 + 0x80d0 + (longlong)*(int *)(lVar1 + 0x80a8) * 8) =
         *(undefined8 *)(*param_1 + 0x58);
  }
  return;
}




/* FUN_18030a6a0 @ 0x18030a6a0 */

longlong FUN_18030a6a0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = 0x4000;
  lVar2 = 0x4000;
  lVar3 = param_1;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0x30000;
  lVar2 = 0x4000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0x50000;
  lVar2 = 0x4000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0x70000;
  lVar2 = 0x4000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0x90000;
  lVar2 = 0x4000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0xb0000;
  lVar2 = 0x4000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar3 = param_1 + 0xd0000;
  do {
    pointer_init_null(lVar3);
    lVar3 = lVar3 + 8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *(undefined8 *)(param_1 + 0xf0000) = 0;
  *(undefined8 *)(param_1 + 0xf0008) = 0;
  *(undefined2 *)(param_1 + 0xf0010) = 0;
  *(undefined1 *)(param_1 + 0xf0012) = 3;
  *(undefined4 *)(param_1 + 0xf0062) = 0;
  *(undefined8 *)(param_1 + 0xf0054) = 0;
  *(undefined4 *)(param_1 + 0xf005c) = 0;
  *(undefined2 *)(param_1 + 0xf0060) = 0;
  *(undefined1 *)(param_1 + 0xf0066) = 0;
  *(undefined8 *)(param_1 + 0xf0014) = 0;
  *(undefined8 *)(param_1 + 0xf001c) = 0;
  *(undefined8 *)(param_1 + 0xf0024) = 0;
  *(undefined8 *)(param_1 + 0xf002c) = 0;
  *(undefined8 *)(param_1 + 0xf0034) = 0;
  *(undefined8 *)(param_1 + 0xf003c) = 0;
  *(undefined8 *)(param_1 + 0xf0044) = 0;
  *(undefined8 *)(param_1 + 0xf004c) = 0;
  *(undefined8 *)(param_1 + 0xf0070) = 0;
  *(undefined8 *)(param_1 + 0xf0078) = 0;
  *(undefined2 *)(param_1 + 0xf0080) = 0;
  *(undefined1 *)(param_1 + 0xf0082) = 3;
  *(undefined4 *)(param_1 + 0xf00d2) = 0;
  *(undefined8 *)(param_1 + 0xf00c4) = 0;
  *(undefined4 *)(param_1 + 0xf00cc) = 0;
  *(undefined2 *)(param_1 + 0xf00d0) = 0;
  *(undefined1 *)(param_1 + 0xf00d6) = 0;
  *(undefined8 *)(param_1 + 0xf0084) = 0;
  *(undefined8 *)(param_1 + 0xf008c) = 0;
  *(undefined8 *)(param_1 + 0xf0094) = 0;
  *(undefined8 *)(param_1 + 0xf009c) = 0;
  *(undefined8 *)(param_1 + 0xf00a4) = 0;
  *(undefined8 *)(param_1 + 0xf00ac) = 0;
  *(undefined8 *)(param_1 + 0xf00b4) = 0;
  *(undefined8 *)(param_1 + 0xf00bc) = 0;
  *(undefined8 *)(param_1 + 0xf0100) = 0;
  *(undefined8 *)(param_1 + 0xf0108) = 0;
  *(undefined8 *)(param_1 + 0xf00e0) = 0;
  *(undefined4 *)(param_1 + 0xf00e8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf00ec) = 0x43fa0000;
  *(undefined8 *)(param_1 + 0xf00f0) = 0x4079999a;
  *(undefined4 *)(param_1 + 0xf00f8) = 0x411cf5c3;
  *(undefined4 *)(param_1 + 0xf00fc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf005c) = 0x800080;
  *(undefined4 *)(param_1 + 0xf0060) = 0x10001;
  *(undefined4 *)(param_1 + 0xf0054) = 0x22;
  *(undefined2 *)(param_1 + 0xf0064) = 0x102;
  FUN_1802e4d30();
  *(undefined4 *)(param_1 + 0xf00cc) = 0x800080;
  *(undefined4 *)(param_1 + 0xf00d0) = 0x10001;
  *(undefined4 *)(param_1 + 0xf00c4) = 0x22;
  *(undefined2 *)(param_1 + 0xf00d4) = 0x102;
  FUN_1802e4d30((undefined8 *)(param_1 + 0xf0070));
  return param_1;
}




/* FUN_18030a8f0 @ 0x18030a8f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18030a8f0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 local_e8;
  undefined4 uStack_e4;
  
  fVar1 = *(float *)(param_1 + 0xf00f4);
  fVar2 = *(float *)(param_1 + 0xf00f0);
  uVar10 = 0;
  uVar5 = *(undefined8 *)(param_1 + 0xf00e4);
  fVar3 = *(float *)(param_1 + 0xf00f8);
  fVar4 = *(float *)(param_1 + 0xf0104);
  fVar11 = (float)((double)(DAT_180b26e1c - fVar1 * DAT_180b26c6c) * DAT_180b26c28);
  fVar12 = DAT_180b268fc / SQRT(DAT_180b26e1c / fVar4);
  fVar15 = DAT_180b26e1c / fVar12;
  fVar19 = DAT_180b271fc;
  fVar16 = DAT_180b2749c;
  fVar14 = DAT_180b273f4;
  do {
    uVar9 = 0;
    fVar13 = (float)(int)uVar10 + fVar14;
    fVar22 = ((float)(int)fVar13 * fVar19 - fVar16) * fVar4;
    do {
      auVar17._0_4_ = (float)(int)((float)(int)uVar9 + fVar14);
      fVar19 = (auVar17._0_4_ * fVar19 - fVar16) * fVar4;
      local_e8 = (float)uVar5;
      uStack_e4 = (float)((ulonglong)uVar5 >> 0x20);
      if ((fVar19 == 0.0) && (fVar22 == 0.0)) {
        fVar21 = 0.0;
        fVar18 = ((auVar17._0_4_ * _DAT_180b27328 - DAT_180b274f0) * fVar4 * auVar17._0_4_ -
                 (auVar17._0_4_ * DAT_180b274f0 - _DAT_180b2755c) * fVar4) * fVar4;
      }
      else {
        fVar18 = fVar19 * fVar19;
        fVar21 = fVar18 + fVar22 * fVar22;
        fVar16 = (fVar2 * fVar2) / fVar3;
        auVar17._0_4_ = (fVar22 * uStack_e4 + fVar19 * local_e8) / SQRT(fVar21);
        fVar16 = expf(DAT_180b27698 / (fVar21 * fVar16 * fVar16));
        fVar16 = ((fVar16 * fVar11) / (fVar21 * fVar21)) * auVar17._0_4_ * auVar17._0_4_;
        if (auVar17._0_4_ < 0.0) {
          fVar16 = fVar16 * fVar1;
        }
        auVar17._0_4_ = expf(fVar21 * _DAT_180b275bc);
        fVar21 = SQRT(auVar17._0_4_ * fVar16);
      }
      if ((fVar19 == 0.0) && (fVar22 == 0.0)) {
        fVar19 = 0.0;
      }
      else {
        fVar19 = (float)((uint)fVar19 ^ DAT_180b28980);
        auVar17._0_4_ = (float)((uint)fVar22 ^ DAT_180b28980);
        fVar16 = (fVar2 * fVar2) / fVar3;
        fVar20 = auVar17._0_4_ * auVar17._0_4_ + fVar19 * fVar19;
        auVar17._0_4_ = (auVar17._0_4_ * uStack_e4 + fVar19 * local_e8) / SQRT(fVar20);
        fVar19 = expf(DAT_180b27698 / (fVar20 * fVar16 * fVar16));
        fVar19 = ((fVar19 * fVar11) / (fVar20 * fVar20)) * auVar17._0_4_ * auVar17._0_4_;
        if (auVar17._0_4_ < 0.0) {
          fVar19 = fVar19 * fVar1;
        }
        fVar16 = expf(fVar20 * _DAT_180b275bc);
        fVar19 = SQRT(fVar16 * fVar19);
      }
      fVar14 = *(float *)(param_2 +
                         (ulonglong)(uint)((int)fVar13 * 0x200 + (int)((float)(int)uVar9 + fVar14))
                         * 4);
      uVar8 = (ulonglong)(uVar10 * 0x80 + uVar9);
      fVar21 = fVar14 * fVar21;
      *(ulonglong *)(param_1 + uVar8 * 8) = CONCAT44(fVar14 * fVar19,fVar21);
      fVar16 = DAT_180b2749c;
      fVar14 = DAT_180b273f4;
      fVar19 = DAT_180b271fc;
      auVar17._0_4_ = SQRT(SQRT(fVar22 * fVar22 + fVar18) * *(float *)(param_1 + 0xf00f8)) * fVar15;
      iVar7 = (int)auVar17._0_4_;
      if ((iVar7 != -0x80000000) && ((float)iVar7 != auVar17._0_4_)) {
        auVar17._4_4_ = auVar17._0_4_;
        auVar17._8_8_ = 0;
        uVar6 = movmskps(fVar21,auVar17);
        auVar17._0_4_ = (float)(int)(iVar7 - (uVar6 & 1));
      }
      uVar9 = uVar9 + 1;
      *(float *)(param_1 + 0x20000 + uVar8 * 4) = auVar17._0_4_ * fVar12;
    } while (uVar9 < 0x80);
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x80);
  return;
}




/* FUN_18030adc0 @ 0x18030adc0 */

void FUN_18030adc0(longlong param_1,undefined8 param_2,float param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 *param_6,undefined4 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  
  fVar13 = DAT_180b268a0;
  bVar1 = DAT_180b268a0 <= param_3;
  *(undefined4 *)(param_1 + 0xf00e0) = 0;
  *(undefined8 *)(param_1 + 0xf00e4) = param_2;
  if ((bVar1) && (fVar13 = param_3, DAT_180b27310 <= param_3)) {
    fVar13 = DAT_180b27310;
  }
  *(float *)(param_1 + 0xf00f0) = fVar13;
  *(undefined4 *)(param_1 + 0xf00ec) = param_5;
  uVar2 = *param_6;
  uVar3 = param_6[1];
  uVar4 = param_6[2];
  uVar5 = param_6[3];
  *(undefined4 *)(param_1 + 0xf0100) = uVar2;
  *(undefined4 *)(param_1 + 0xf0104) = uVar3;
  *(undefined4 *)(param_1 + 0xf0108) = uVar4;
  *(undefined4 *)(param_1 + 0xf010c) = uVar5;
  *(undefined4 *)(param_1 + 0xf00f8) = 0x411cf5c3;
  *(undefined4 *)(param_1 + 0xf00f4) = param_4;
  *(undefined4 *)(param_1 + 0xf00fc) = param_7;
  FUN_18030a8f0(uVar2,param_8);
  uVar6 = DAT_180b28980;
  fVar13 = DAT_180b271fc;
  pfVar10 = (float *)&DAT_180d9a158;
  uVar11 = 0;
  do {
    uVar7 = 2 << ((byte)uVar11 & 0x1f);
    uVar12 = 0;
    do {
      uVar15 = FUN_1809dd4e0(((float)(uVar7 - 1 & uVar12) * fVar13) / (float)uVar7);
      pfVar10[-1] = (float)((ulonglong)uVar15 >> 0x20);
      pfVar10[-2] = (float)((uint)uVar15 ^ uVar6);
      uVar9 = (~(uVar7 - 1) & uVar12) + ((uVar7 >> 1) - 1 & uVar12);
      fVar14 = (float)uVar9;
      fVar16 = (float)(uVar9 + (uVar7 >> 1));
      *pfVar10 = fVar14;
      pfVar10[1] = fVar16;
      if (uVar11 == 0) {
        uVar9 = (uint)(longlong)fVar14;
        uVar9 = uVar9 << 0x10 | uVar9 >> 0x10;
        uVar9 = (uVar9 >> 8 ^ uVar9 << 8) & 0xff00ff ^ uVar9 << 8;
        uVar9 = (uVar9 >> 4 ^ uVar9 << 4) & 0xf0f0f0f ^ uVar9 << 4;
        uVar9 = (uVar9 >> 2 ^ uVar9 * 4) & 0x33333333 ^ uVar9 * 4;
        uVar8 = (uint)(longlong)fVar16;
        uVar8 = uVar8 << 0x10 | uVar8 >> 0x10;
        *pfVar10 = (float)((uVar9 >> 2 & 0x2a000000 | uVar9 & 0x55000000) >> 0x18);
        uVar9 = (uVar8 >> 8 ^ uVar8 << 8) & 0xff00ff ^ uVar8 << 8;
        uVar9 = (uVar9 >> 4 ^ uVar9 << 4) & 0xf0f0f0f ^ uVar9 << 4;
        uVar9 = (uVar9 >> 2 ^ uVar9 * 4) & 0x33333333 ^ uVar9 * 4;
        pfVar10[1] = (float)((uVar9 >> 2 & 0x2a000000 | uVar9 & 0x55000000) >> 0x18);
      }
      uVar12 = uVar12 + 1;
      pfVar10 = pfVar10 + 4;
    } while (uVar12 < 0x80);
    uVar11 = uVar11 + 1;
  } while (uVar11 < 7);
  return;
}




/* FUN_18030b060 @ 0x18030b060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18030b060(undefined8 **param_1,float param_2)

{
  float fVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 ****local_res8;
  float local_res10 [2];
  undefined4 local_res18 [2];
  undefined8 **local_res20;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 ***local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *local_58;
  code *local_50;
  longlong ***local_48;
  longlong *plStack_40;
  code *local_38;
  code *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  float fVar2;
  
  local_20 = 0xfffffffffffffffe;
  fVar1 = *(float *)(param_1 + 0x1e01c);
  fVar2 = *(float *)(param_1 + 0x1e01c);
  *(float *)(param_1 + 0x1e01c) = param_2;
  if (fVar2 <= param_2 && param_2 != fVar1) {
    memcpy(param_1[0x1e00e],param_1[0x1e000],0x40000);
    param_2 = *(float *)(param_1 + 0x1e01c);
  }
  local_res8 = (undefined8 ****)
               CONCAT44(local_res8._4_4_,
                        *(float *)(param_1 + 0x1e01e) * _DAT_180b268cc + DAT_180b26b48);
  local_48 = (longlong ***)&local_68;
  local_58 = FUN_18031d590;
  local_50 = FUN_18031d390;
  local_res10[0] = param_2;
  local_68 = (undefined8 ***)crash_write_dump(DAT_180d9d9a8,0x18,8,DAT_180d0090c);
  local_98 = SUB84(param_1,0);
  uVar3 = local_98;
  uStack_94 = (undefined4)((ulonglong)param_1 >> 0x20);
  *(undefined4 *)local_68 = local_98;
  *(undefined4 *)((longlong)local_68 + 4) = uStack_94;
  local_68[1] = (undefined8 **)local_res10;
  local_68[2] = &local_res8;
  FUN_1801f1f90(local_98,0,0x4000,0x800,0xffffffffffffffff,&local_68);
  local_res8 = &local_68;
  local_68 = &local_res20;
  local_58 = (code *)&LAB_18031d350;
  local_50 = FUN_18031d2c0;
  local_48._0_4_ = SUB84(local_68,0);
  uStack_60 = local_98;
  uStack_5c = uStack_94;
  local_res20 = param_1;
  uVar4 = local_48._0_4_;
  local_48 = local_68;
  plStack_40 = (longlong *)param_1;
  FUN_1801f1f90(uVar4,0,3,1,0xffffffffffffffff,&local_68);
  local_res18[0] = 0x800;
  local_70 = *(undefined4 *)((longlong)param_1 + 0xf00ec);
  local_78 = *(undefined4 *)((longlong)param_1 + 0xf00fc);
  local_6c = DAT_180b27598;
  local_28 = param_1[0x1e000];
  local_res8 = &local_48;
  local_38 = FUN_18031d1e0;
  local_30 = FUN_18031d0a0;
  local_74 = local_78;
  local_48 = (longlong ***)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
  local_98 = SUB84(local_res18,0);
  *local_48 = (longlong **)local_res18;
  local_48[1] = &local_28;
  *(undefined4 *)(local_48 + 2) = uVar3;
  *(undefined4 *)((longlong)local_48 + 0x14) = uStack_94;
  local_48[3] = (longlong **)&local_78;
  FUN_1801f1f90(local_98,0,8,1,0xffffffffffffffff,&local_48);
  return;
}




/* FUN_18030b290 @ 0x18030b290 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18030b290(undefined8 param_1,undefined1 *param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined8 uStack_20068;
  undefined1 *puStack_20060;
  undefined1 **ppuStack_20058;
  undefined1 **ppuStack_20050;
  undefined1 **ppuStack_20048;
  undefined1 **ppuStack_20040;
  undefined1 *puStack_20038;
  code *pcStack_20030;
  undefined8 **ppuStack_20028;
  undefined8 uStack_20020;
  undefined1 auStack_20018 [131088];
  
  uStack_20020 = 0xfffffffffffffffe;
  puVar2 = auStack_20018;
  lVar1 = 0x4000;
  do {
    pointer_init_null(puVar2);
    puVar2 = puVar2 + 8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  puStack_20060 = auStack_20018;
  ppuStack_20028 = &ppuStack_20048;
  ppuStack_20058 = (undefined1 **)&uStack_20068;
  ppuStack_20050 = &puStack_20060;
  puStack_20038 = &LAB_18031f4a0;
  pcStack_20030 = FUN_1803203b0;
  uStack_20068 = param_2;
  ppuStack_20048 = ppuStack_20058;
  ppuStack_20040 = ppuStack_20050;
  uVar3 = FUN_1801f1f90(ppuStack_20058._0_4_,0,0x80);
  FUN_18031f080(uVar3,auStack_20018);
  puStack_20060 = auStack_20018;
  ppuStack_20028 = &ppuStack_20048;
  ppuStack_20058 = &puStack_20060;
  ppuStack_20050 = (undefined1 **)&uStack_20068;
  puStack_20038 = &LAB_18031f4a0;
  pcStack_20030 = FUN_1803203b0;
  uStack_20068 = param_3;
  ppuStack_20048 = ppuStack_20058;
  ppuStack_20040 = ppuStack_20050;
  FUN_1801f1f90(ppuStack_20058._0_4_,0,0x80);
  return;
}




/* water_effects_init @ 0x18030b410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void water_effects_init(longlong *param_1,longlong param_2,float param_3)

{
  float fVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  float *pfVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  float *pfVar16;
  int iVar17;
  longlong *plVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 extraout_XMM0_Da;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined4 local_1a0;
  undefined4 local_198;
  undefined4 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined1 local_178;
  undefined4 local_170;
  undefined8 local_168;
  float fStack_160;
  undefined4 uStack_15c;
  int local_158;
  longlong *local_150;
  longlong *local_148;
  longlong local_140;
  longlong *local_138;
  longlong local_130;
  longlong *local_128;
  longlong *plStack_120;
  longlong *local_118;
  undefined4 local_110;
  longlong *local_100;
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  ulonglong local_88;
  
  local_f8 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_128 = (longlong *)0x0;
  plStack_120 = (longlong *)0x0;
  plVar14 = (longlong *)0x0;
  local_118 = (longlong *)0x0;
  local_110 = 3;
  fVar1 = *(float *)(param_2 + 0x120);
  fVar5 = *(float *)(param_2 + 0x124);
  local_168 = *(longlong **)(param_2 + 0x120);
  fVar23 = *(float *)(param_2 + 0x128);
  uStack_15c = *(undefined4 *)(param_2 + 300);
  iVar17 = 0;
  lVar7 = *param_1;
  plVar6 = (longlong *)0x0;
  plVar9 = (longlong *)0x0;
  fStack_160 = fVar23;
  local_150 = param_1;
  if (param_1[1] - lVar7 >> 3 != 0) {
    lVar19 = 0;
    plVar11 = plVar6;
    plVar18 = plVar9;
    do {
      plVar2 = *(longlong **)(lVar7 + lVar19);
      plVar6 = plVar11;
      plVar9 = plVar18;
      if (*(char *)((longlong)plVar2 + 0x324) == '\0') {
        ship_water_topdown_depth_view(plVar2,param_2,plVar2);
      }
      else if ((int)plVar2[0x65] < 1) {
        fVar21 = fVar5 - *(float *)((longlong)plVar2 + 0x23c);
        fVar22 = fVar1 - *(float *)(plVar2 + 0x47);
        fStack_160 = fVar22 * fVar22 + fVar21 * fVar21 +
                     (fVar23 - *(float *)(plVar2 + 0x48)) * (fVar23 - *(float *)(plVar2 + 0x48));
        local_168 = plVar2;
        if (plVar11 < plVar14) {
          plVar6 = plVar11 + 2;
          local_168._0_4_ = SUB84(plVar2,0);
          local_168._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
          *(undefined4 *)plVar11 = (undefined4)local_168;
          *(undefined4 *)((longlong)plVar11 + 4) = local_168._4_4_;
          *(float *)(plVar11 + 1) = fStack_160;
          *(undefined4 *)((longlong)plVar11 + 0xc) = uStack_15c;
          plStack_120 = plVar6;
        }
        else {
          lVar7 = (longlong)plVar11 - (longlong)plVar18 >> 4;
          plVar14 = plVar18;
          if (lVar7 == 0) {
            lVar7 = 1;
LAB_18030b56f:
            plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,3);
            plVar9 = plVar6;
          }
          else {
            lVar7 = lVar7 * 2;
            if (lVar7 != 0) goto LAB_18030b56f;
            plVar6 = (longlong *)0x0;
            plVar9 = plVar6;
          }
          for (; plVar14 != plVar11; plVar14 = plVar14 + 2) {
            lVar15 = plVar14[1];
            *plVar6 = *plVar14;
            plVar6[1] = lVar15;
            plVar6 = plVar6 + 2;
          }
          *(undefined4 *)plVar6 = (undefined4)local_168;
          *(undefined4 *)((longlong)plVar6 + 4) = local_168._4_4_;
          *(float *)(plVar6 + 1) = fStack_160;
          *(undefined4 *)((longlong)plVar6 + 0xc) = uStack_15c;
          plVar6 = plVar6 + 2;
          if (plVar18 != (longlong *)0x0) {
            FUN_18074b280(plVar18);
          }
          plVar14 = plVar9 + lVar7 * 2;
          param_1 = local_150;
          local_128 = plVar9;
          plStack_120 = plVar6;
          local_118 = plVar14;
        }
      }
      else {
        *(int *)(plVar2 + 0x65) = (int)plVar2[0x65] + -1;
      }
      iVar17 = iVar17 + 1;
      lVar19 = lVar19 + 8;
      lVar7 = *param_1;
      plVar11 = plVar6;
      plVar18 = plVar9;
    } while ((ulonglong)(longlong)iVar17 < (ulonglong)(param_1[1] - lVar7 >> 3));
  }
  if (plVar9 != plVar6) {
    iVar17 = 0;
    lVar19 = (longlong)plVar6 - (longlong)plVar9 >> 4;
    for (lVar7 = lVar19; lVar7 != 0; lVar7 = lVar7 >> 1) {
      iVar17 = iVar17 + 1;
    }
    FUN_18031d670(plVar9,plVar6,(longlong)(iVar17 + -1) * 2,0);
    if (lVar19 < 0x1d) {
      FUN_18031c400(plVar9,plVar6);
    }
    else {
      plVar14 = plVar9 + 0x38;
      FUN_18031c400(plVar9,plVar14);
      if (plVar14 != plVar6) {
        pfVar16 = (float *)(plVar14 + -1);
        do {
          local_168 = (longlong *)*plVar14;
          fStack_160 = *(float *)(plVar14 + 1);
          uStack_15c = *(undefined4 *)((longlong)plVar14 + 0xc);
          fVar1 = *pfVar16;
          pfVar10 = pfVar16;
          plVar11 = plVar14;
          while (fStack_160 < fVar1) {
            *plVar11 = *(longlong *)(pfVar10 + -2);
            pfVar10[4] = *pfVar10;
            plVar11 = plVar11 + -2;
            pfVar10 = pfVar10 + -4;
            fVar1 = *pfVar10;
          }
          *plVar11 = (longlong)local_168;
          *(float *)(plVar11 + 1) = fStack_160;
          plVar14 = plVar14 + 2;
          pfVar16 = pfVar16 + 4;
        } while (plVar14 != plVar6);
      }
    }
  }
  plVar14 = local_150;
  fVar5 = DAT_180b275d4;
  fVar1 = DAT_180b2691c;
  iVar17 = (int)((longlong)plVar6 - (longlong)plVar9 >> 4);
  local_158 = 2;
  if (iVar17 < 2) {
    local_158 = iVar17;
  }
  lVar7 = (longlong)local_158;
  plVar6 = plVar9;
  local_130 = lVar7;
  if (0 < local_158) {
    do {
      lVar19 = *plVar9;
      *(int *)(lVar19 + 0x378) = (int)plVar14[0xd0];
      uVar20 = *(ulonglong *)(param_2 + 0x17c58);
      local_138 = plVar9;
      local_130 = lVar7;
      if (uVar20 < *(ulonglong *)(param_2 + 0x17c60)) {
        *(ulonglong *)(param_2 + 0x17c58) = uVar20 + 0x380;
        FUN_18031bda0(uVar20,lVar19);
        lVar15 = *(longlong *)(param_2 + 0x17c58);
      }
      else {
        uVar12 = *(ulonglong *)(param_2 + 0x17c50);
        local_140 = (longlong)(uVar20 - uVar12) / 0x380;
        if (local_140 == 0) {
          local_140 = 1;
LAB_18030b7a0:
          lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,local_140 * 0x380,*(undefined1 *)(param_2 + 0x17c68))
          ;
          uVar20 = *(ulonglong *)(param_2 + 0x17c58);
          uVar12 = *(ulonglong *)(param_2 + 0x17c50);
          lVar7 = lVar15;
        }
        else {
          local_140 = local_140 * 2;
          if (local_140 != 0) goto LAB_18030b7a0;
          lVar15 = 0;
          lVar7 = lVar15;
        }
        for (; uVar12 != uVar20; uVar12 = uVar12 + 0x380) {
          FUN_18031e400(lVar15,uVar12);
          lVar15 = lVar15 + 0x380;
        }
        FUN_18031bda0(lVar15,lVar19);
        lVar15 = lVar15 + 0x380;
        lVar3 = *(longlong *)(param_2 + 0x17c58);
        lVar13 = *(longlong *)(param_2 + 0x17c50);
        if (lVar13 != lVar3) {
          do {
            FUN_18028be70(lVar13);
            lVar13 = lVar13 + 0x380;
          } while (lVar13 != lVar3);
          lVar13 = *(longlong *)(param_2 + 0x17c50);
        }
        if (lVar13 != 0) {
          FUN_18074b280(lVar13);
        }
        *(longlong *)(param_2 + 0x17c50) = lVar7;
        *(longlong *)(param_2 + 0x17c58) = lVar15;
        *(longlong *)(param_2 + 0x17c60) = local_140 * 0x380 + lVar7;
        plVar9 = local_138;
        lVar7 = local_130;
      }
      *(undefined4 *)
       (((lVar15 - *(longlong *)(param_2 + 0x17c50)) / 0x380) * 0x380 + -0x50 +
       *(longlong *)(param_2 + 0x17c50)) = *(undefined4 *)(lVar19 + 0x330);
      fVar23 = *(float *)(lVar19 + 0x308) + *(float *)(lVar19 + 0x310);
      param_1 = local_150;
      plVar6 = local_128;
      while (local_150 = param_1, local_128 = plVar6, fVar1 <= fVar23) {
        fVar23 = fVar23 + fVar5;
        plVar6 = *(longlong **)(lVar19 + 0x30);
        *(undefined8 *)(lVar19 + 0x30) = 0;
        uVar4 = *(undefined8 *)(lVar19 + 0x38);
        *(undefined8 *)(lVar19 + 0x38) = 0;
        local_100 = *(longlong **)(lVar19 + 0x30);
        *(undefined8 *)(lVar19 + 0x30) = uVar4;
        if (local_100 != (longlong *)0x0) {
          local_148 = plVar6;
          (**(code **)(*local_100 + 0x38))();
        }
        local_148 = (longlong *)0x0;
        local_168 = *(longlong **)(lVar19 + 0x38);
        *(longlong **)(lVar19 + 0x38) = plVar6;
        param_1 = local_150;
        plVar6 = local_128;
        if (local_168 != (longlong *)0x0) {
          (**(code **)(*local_168 + 0x38))();
          param_1 = local_150;
          plVar6 = local_128;
        }
      }
      *(float *)(lVar19 + 0x310) = fVar23;
      *(undefined1 *)(lVar19 + 0x32c) = 0;
      plVar9 = plVar9 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    local_130 = 0;
    local_138 = plVar9;
  }
  if (0 < local_158) {
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = 0x12;
    strcpy_s(local_d0,0x40,"ship_water_effects");
    puVar8 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_168,&local_e8,1);
    uVar4 = *puVar8;
    if (local_168 != (longlong *)0x0) {
      (**(code **)(*local_168 + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    lVar7 = water_sim_set_low_resolution(uVar4,"convert_depth_to_normal");
    param_1[4] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"add_debug_water");
    param_1[5] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"sample_water_from_scene");
    param_1[7] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"copy_foam_to_water");
    param_1[6] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"add_water_splash");
    param_1[9] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"blur_water_texture");
    param_1[8] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"apply_forces");
    param_1[10] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"advect_velocity");
    param_1[0xb] = lVar7;
    lVar7 = water_sim_set_low_resolution(uVar4,"advect_density");
    param_1[0xc] = lVar7;
  }
  if (param_1[0xd] == 0) {
    local_e8 = rglConstString<64>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = 0x1c;
    strcpy_s(local_d0,0x40,"ship_effects_constant_buffer");
    local_170 = 1;
    local_178 = 0;
    local_180 = 0;
    local_188 = 1;
    local_190 = 0x170;
    local_198 = 0;
    local_1a0 = 3;
    local_1a8 = 0x220;
    plVar9 = (longlong *)gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_148,(int)param_1[0xc9],&local_e8);
    lVar7 = *plVar9;
    *plVar9 = 0;
    local_168 = (longlong *)param_1[0xd];
    param_1[0xd] = lVar7;
    if (local_168 != (longlong *)0x0) {
      (**(code **)(*local_168 + 0x38))();
    }
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    local_e8 = rglString_base::vftable;
  }
  *(longlong *)(param_2 + 0x17c90) = param_1[4];
  *(longlong *)(param_2 + 0x17c98) = param_1[5];
  *(longlong *)(param_2 + 0x17ca0) = param_1[6];
  *(longlong *)(param_2 + 0x17ca8) = param_1[7];
  *(longlong *)(param_2 + 0x17cb0) = param_1[8];
  *(longlong *)(param_2 + 0x17cb8) = param_1[9];
  *(longlong *)(param_2 + 0x17cc0) = param_1[10];
  *(longlong *)(param_2 + 0x17cc8) = param_1[0xb];
  *(longlong *)(param_2 + 0x17cd0) = param_1[0xc];
  plVar9 = (longlong *)param_1[0xd];
  if (plVar9 != (longlong *)0x0) {
    local_168 = plVar9;
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  local_168 = *(longlong **)(param_2 + 0x17cd8);
  *(longlong **)(param_2 + 0x17cd8) = plVar9;
  if (local_168 != (longlong *)0x0) {
    (**(code **)(*local_168 + 0x38))();
  }
  if (*(float *)(param_1 + 0xe) <= 0.0) {
    *(undefined4 *)(param_2 + 0x17ce0) = 0;
  }
  else {
    *(float *)(param_2 + 0x17ce0) = param_3 - *(float *)(param_1 + 0xe);
  }
  *(float *)(param_1 + 0xe) = param_3;
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  return;
}




/* FUN_18030bc80 @ 0x18030bc80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18030bc80(ulonglong *param_1,longlong param_2,undefined8 param_3,float param_4,
                  float param_5)

{
  longlong *plVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *plVar9;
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
  uint uVar21;
  float fVar22;
  undefined8 local_118;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  uint local_f8;
  uint uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float local_e4;
  
  fVar6 = DAT_180b277c4;
  fVar5 = DAT_180b27570;
  uVar8 = 0;
  plVar9 = (longlong *)*param_1;
  uVar10 = (param_1[1] - (longlong)plVar9) + 7 >> 3;
  if ((longlong *)param_1[1] < plVar9) {
    uVar10 = uVar8;
  }
  param_4 = param_4 * DAT_180b26c6c;
  fVar13 = (float)(int)((DAT_180b26e1c / param_5) * *(float *)(param_1 + 0xb2)) * param_5;
  param_5 = (float)(int)((DAT_180b26e1c / param_5) * *(float *)((longlong)param_1 + 0x594)) *
            param_5;
  if (uVar10 != 0) {
    plVar1 = (longlong *)(param_2 + 0x17c70);
    uVar21 = DAT_180b28980;
    do {
      uVar7 = DAT_180b28980;
      lVar2 = *plVar9;
      if ((ulonglong)((*(longlong *)(param_2 + 0x17c78) - *plVar1) / 0x38) < 0x20) {
        fVar18 = *(float *)(lVar2 + 800) + *(float *)(lVar2 + 0x31c);
        fVar11 = *(float *)(lVar2 + 0x238) - fVar13;
        fVar22 = *(float *)(lVar2 + 0x23c) - param_5;
        fVar12 = *(float *)(lVar2 + 0x318) + *(float *)(lVar2 + 0x314);
        fVar19 = fVar12 * *(float *)(lVar2 + 0x218);
        fVar20 = fVar12 * *(float *)(lVar2 + 0x21c);
        fStack_100 = fVar18 * DAT_180b270b0;
        fVar17 = fVar19 - fStack_100;
        if (fVar5 < fVar19 - fStack_100) {
          fVar17 = fVar5;
        }
        fVar15 = fVar20 - fStack_100;
        if (fVar5 < fVar20 - fStack_100) {
          fVar15 = fVar5;
        }
        fVar4 = fVar19 + fStack_100;
        if (fVar19 + fStack_100 < fVar6) {
          fVar4 = fVar6;
        }
        fVar3 = fStack_100 + fVar20;
        if (fStack_100 + fVar20 < fVar6) {
          fVar3 = fVar6;
        }
        fVar14 = (float)((uint)fVar19 ^ uVar21) - fVar18;
        fVar16 = (float)((uint)fVar20 ^ uVar21) - fVar18;
        if (fVar14 <= fVar17) {
          fVar17 = fVar14;
        }
        if (fVar16 <= fVar15) {
          fVar15 = fVar16;
        }
        if (fVar4 <= fVar18 - fVar19) {
          fVar4 = fVar18 - fVar19;
        }
        if (fVar3 <= fVar18 - fVar20) {
          fVar3 = fVar18 - fVar20;
        }
        fVar16 = *(float *)(lVar2 + 0x23c) - *(float *)(lVar2 + 700);
        fVar14 = *(float *)(lVar2 + 0x238) - *(float *)(lVar2 + 0x2b8);
        fVar14 = SQRT(fVar14 * fVar14 + fVar16 * fVar16) * DAT_180b26924;
        uVar21 = uVar7;
        if ((((0.0 < fVar14) && ((float)((uint)param_4 ^ DAT_180b28980) < fVar11)) &&
            (fVar11 < param_4)) &&
           (((float)((uint)param_4 ^ DAT_180b28980) < fVar22 && (fVar22 < param_4)))) {
          fVar16 = fVar3 - fVar15;
          if (fVar3 - fVar15 <= fVar4 - fVar17) {
            fVar16 = fVar4 - fVar17;
          }
          fVar17 = DAT_180b2704c;
          if (*(int *)(DAT_180d91cf8 + 0x1d48) == 6) {
            fVar17 = DAT_180b26e1c;
          }
          local_110 = (float)(int)fVar16;
          local_e4 = 0.0;
          fVar15 = DAT_180b26e1c / local_110;
          local_10c = fVar15 * fVar18;
          local_108 = fVar19 * fVar17 * fVar15;
          fStack_100 = fVar15 * fStack_100;
          local_f8 = (uint)(fVar19 * fVar17 * fVar15) ^ DAT_180b28980;
          local_118 = CONCAT44((float)(int)(fVar22 + param_4) * fVar17 - local_110 * DAT_180b26c6c,
                               (float)(int)(fVar11 + param_4) * fVar17 - local_110 * DAT_180b26c6c);
          fStack_104 = fVar20 * fVar17 * fVar15;
          uStack_f4 = (uint)(fVar20 * fVar17 * fVar15) ^ DAT_180b28980;
          uStack_ec = 0x7f7fffff;
          uStack_fc = 0x7f7fffff;
          fStack_f0 = local_10c;
          local_e8 = fVar14;
          FUN_18031ba80(plVar1,&local_118);
          fVar19 = (*(float *)(lVar2 + 0x23c) - param_5) -
                   fVar12 * *(float *)(lVar2 + 0x21c) * DAT_180b26b00;
          fVar18 = fVar18 * DAT_180b26d7c;
          fVar11 = (*(float *)(lVar2 + 0x238) - fVar13) -
                   fVar12 * *(float *)(lVar2 + 0x218) * DAT_180b26b00;
          fVar17 = fVar11 - fVar18;
          if (fVar5 < fVar11 - fVar18) {
            fVar17 = fVar5;
          }
          fVar12 = fVar19 - fVar18;
          if (fVar5 < fVar19 - fVar18) {
            fVar12 = fVar5;
          }
          fVar20 = fVar18 + fVar11;
          if (fVar18 + fVar11 < fVar6) {
            fVar20 = fVar6;
          }
          fVar22 = fVar18 + fVar19;
          if (fVar18 + fVar19 < fVar6) {
            fVar22 = fVar6;
          }
          local_e4 = fVar14 * DAT_180b272bc;
          local_e8 = 0.0;
          fVar15 = fVar22 - fVar12;
          if (fVar22 - fVar12 <= fVar20 - fVar17) {
            fVar15 = fVar20 - fVar17;
          }
          local_110 = (float)(int)fVar15;
          local_10c = fVar18 / local_110;
          local_118 = CONCAT44((float)((int)(fVar19 + param_4) * 2) - local_110 * DAT_180b26c6c,
                               (float)((int)(fVar11 + param_4) * 2) - local_110 * DAT_180b26c6c);
          local_108 = 0.0;
          fStack_104 = 0.0;
          uStack_fc = 0x3f800000;
          local_f8 = 0;
          uStack_f4 = 0;
          uStack_ec = 0x3f800000;
          fStack_100 = local_10c;
          fStack_f0 = local_10c;
          FUN_18031ba80(plVar1,&local_118);
        }
      }
      plVar9 = plVar9 + 1;
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar10);
  }
  return;
}




/* FUN_18030c2d0 @ 0x18030c2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18030c2d0(undefined8 *param_1,longlong param_2,char param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint *_Dst;
  void *pvVar4;
  uint *puVar5;
  uint *_Src;
  uint *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined1 auStackY_638 [32];
  undefined8 *local_608;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined8 local_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 local_540;
  undefined8 local_538;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 local_520;
  undefined1 local_518 [16];
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined1 local_4e0 [88];
  undefined8 local_488;
  undefined1 local_480 [1040];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_638;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  FUN_18028c8a0(param_1 + 4);
  FUN_180283a90(param_1 + 0xf);
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  *(undefined4 *)(param_1 + 200) = 3;
  param_1[0xcc] = 0;
  param_1[0xce] = 0xffffffffffffffff;
  param_1[0xcf] = 0xffffffffffffffff;
  param_1[0xd0] = 0xffffffffffffffff;
  plVar1 = param_1 + 0x1020d4;
  *plVar1 = 0;
  param_1[0x1020d5] = 0;
  param_1[0x1020d6] = 0;
  *(undefined4 *)(param_1 + 0x1020d7) = 3;
  _eh_vector_constructor_iterator_(param_1 + 0x1020d8,8,0x10,ptr_holder_init_null,refcounted_release);
  _Mtx_init_in_situ(param_1 + 0x1020e8,2);
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_578 = 0;
  local_570 = 0;
  local_568 = 0;
  local_560 = 0;
  local_558 = 0;
  local_550 = 0;
  local_548 = 0;
  local_540 = 0;
  local_538 = 0;
  local_530 = 0;
  local_528 = 0;
  local_520 = 0;
  _eh_vector_constructor_iterator_(local_518,8,2,ptr_holder_init_null,refcounted_release);
  local_508 = 0;
  local_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0;
  local_4e8 = 0;
  memset(local_4e0,0,0x58);
  local_488 = 0;
  memset(local_480,0,0x410);
  FUN_1802851b0(param_1 + 0xf);
  FUN_180283b40(&local_578);
  memset(&local_5e8,0,0x70);
  param_1[0xb6] = local_5e8;
  param_1[0xb7] = uStack_5e0;
  param_1[0xb8] = local_5d8;
  param_1[0xb9] = uStack_5d0;
  param_1[0xba] = local_5c8;
  param_1[0xbb] = uStack_5c0;
  param_1[0xbc] = local_5b8;
  param_1[0xbd] = uStack_5b0;
  param_1[0xbe] = local_5a8;
  param_1[0xbf] = uStack_5a0;
  *(undefined4 *)(param_1 + 0xc0) = local_598;
  *(undefined4 *)((longlong)param_1 + 0x604) = uStack_594;
  *(undefined4 *)(param_1 + 0xc1) = uStack_590;
  *(undefined4 *)((longlong)param_1 + 0x60c) = uStack_58c;
  *(undefined4 *)(param_1 + 0xc2) = local_588;
  *(undefined4 *)((longlong)param_1 + 0x614) = uStack_584;
  *(undefined4 *)(param_1 + 0xc3) = uStack_580;
  *(undefined4 *)((longlong)param_1 + 0x61c) = uStack_57c;
  *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5c4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5cc) = 0x411cf5c3;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x5e4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc9) = 0xffffffff;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x1020f2) = 0;
  *(undefined1 *)((longlong)param_1 + 0x810699) = 0;
  *(char *)(param_1 + 0x1020d3) = param_3;
  if (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') {
    *(undefined1 *)(param_1 + 0x1020d3) = 0;
  }
  else if (param_3 != '\0') {
    uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1f4000,3);
    param_1[0xd1] = uVar2;
    uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x12c000,3);
    param_1[0xd2] = uVar2;
    uVar2 = crash_write_dump(DAT_180d9d9a8,0xf0110,8,3);
    uVar2 = FUN_18030a6a0(uVar2);
    param_1[0x1020f4] = uVar2;
    *(undefined1 *)(param_1 + 0xcd) = 1;
    local_608 = param_1 + 0xae;
    uVar8 = 0xf;
    puVar7 = param_1 + 0x2e;
    do {
      puVar6 = (uint *)param_1[0x1020d5];
      if (puVar6 < (uint *)param_1[0x1020d6]) {
        param_1[0x1020d5] = puVar6 + 1;
        *puVar6 = uVar8;
      }
      else {
        _Src = (uint *)*plVar1;
        lVar3 = (longlong)puVar6 - (longlong)_Src >> 2;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_18030c720:
          _Dst = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 4,*(undefined1 *)(param_1 + 0x1020d7));
          puVar6 = (uint *)param_1[0x1020d5];
          _Src = (uint *)*plVar1;
        }
        else {
          lVar3 = lVar3 * 2;
          if (lVar3 != 0) goto LAB_18030c720;
          _Dst = (uint *)0x0;
        }
        puVar5 = _Dst;
        if (_Src != puVar6) {
          pvVar4 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
          puVar5 = (uint *)((longlong)pvVar4 + ((longlong)puVar6 - (longlong)_Src >> 2) * 4);
        }
        *puVar5 = uVar8;
        if (*plVar1 != 0) {
          FUN_18074b280();
        }
        *plVar1 = (longlong)_Dst;
        param_1[0x1020d5] = puVar5 + 1;
        param_1[0x1020d6] = _Dst + lVar3;
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[7] = 0;
      *(undefined1 *)local_608 = 0;
      uVar8 = uVar8 - 1;
      puVar7 = puVar7 + 8;
      local_608 = (undefined8 *)((longlong)local_608 + 1);
    } while (uVar8 < 0x80000000);
    goto LAB_18030c5c2;
  }
  *(undefined1 *)(param_1 + 0xcd) = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0x1020f4] = 0;
LAB_18030c5c2:
  param_1[0xce] = 0xffffffffffffffff;
  param_1[0xcf] = 0xffffffffffffffff;
  param_1[0xd0] = 0xffffffffffffffff;
  param_1[0x1020f3] = param_2;
  *(undefined4 *)((longlong)param_1 + 0x66c) = 0;
  uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x200000,3);
  param_1[0xcb] = uVar2;
  probe_build_direction_buffer(param_2,uVar2);
  if (*(longlong *)(param_2 + 0x994d0) == 0) {
    param_1[0xcc] = &DAT_3f8000003f800000;
  }
  else {
    param_1[0xcc] = *(undefined8 *)(*(longlong *)(param_2 + 0x994d0) + 0x20);
  }
  return param_1;
}




/* FUN_18030c820 @ 0x18030c820 */

void FUN_18030c820(void)

{
  FUN_18031bbd0();
  return;
}




/* FUN_18030c840 @ 0x18030c840 */

void FUN_18030c840(longlong *param_1)

{
  longlong lVar1;
  
  FUN_18030f760();
  if (param_1[0xca] != 0) {
    FUN_18074b280();
  }
  param_1[0xca] = 0;
  if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
    if (param_1[0xd1] != 0) {
      FUN_18074b280();
    }
    param_1[0xd1] = 0;
    if (param_1[0xd2] != 0) {
      FUN_18074b280();
    }
    param_1[0xd2] = 0;
    lVar1 = param_1[0x1020f4];
    if (lVar1 != 0) {
      if (*(char *)(lVar1 + 0xf0081) == '\0') {
        if ((*(char *)(lVar1 + 0xf0080) == '\0') && (*(longlong *)(lVar1 + 0xf0070) != 0)) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar1 + 0xf0070) = 0;
        *(undefined8 *)(lVar1 + 0xf0078) = 0;
        *(undefined1 *)(lVar1 + 0xf0080) = 0;
      }
      if (*(char *)(lVar1 + 0xf0011) == '\0') {
        if ((*(char *)(lVar1 + 0xf0010) == '\0') && (*(longlong *)(lVar1 + 0xf0000) != 0)) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar1 + 0xf0000) = 0;
        *(undefined8 *)(lVar1 + 0xf0008) = 0;
        *(undefined1 *)(lVar1 + 0xf0010) = 0;
      }
      FUN_18074b280(lVar1);
    }
    param_1[0x1020f4] = 0;
  }
  if (param_1[0xcb] != 0) {
    FUN_18074b280();
  }
  param_1[0xcb] = 0;
  _Mtx_destroy_in_situ();
  _eh_vector_destructor_iterator_(param_1 + 0x1020d8,8,0x10,refcounted_release);
  if (param_1[0x1020d4] != 0) {
    FUN_18074b280();
  }
  FUN_18031bbd0();
  FUN_180283b40(param_1 + 0xf);
  if ((longlong *)param_1[0xd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xd] + 0x38))();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* water_set_foam_thresholds @ 0x18030ca20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void water_set_foam_thresholds(longlong param_1,float param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [32];
  ulonglong local_10;
  
  local_50 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  *(float *)(param_1 + 0x5d0) = (param_2 - *(float *)(param_1 + 0x620)) * DAT_180b26a2c;
  *(float *)(param_1 + 0x620) = param_2;
  fVar6 = DAT_180b26cec;
  if (*(char *)(param_1 + 0x810698) != '\0') {
    fVar6 = DAT_180b26e1c;
  }
  *(float *)(param_1 + 0x5b0) = fVar6 * param_2 + DAT_180b27474;
  *(uint *)(param_1 + 0x810790) = *(uint *)(param_1 + 0x810790) ^ 1;
  *(undefined4 *)(param_1 + 0x5a0) = *(undefined4 *)(param_1 + 0x810790);
  *(undefined4 *)(param_1 + 0x5e0) = 0x3e000000;
  *(undefined4 *)(param_1 + 0x5e4) = 0x3bcccccd;
  if (*(float *)(param_1 + 0x5c4) <= DAT_180b2725c) {
    if (*(longlong *)(*(longlong *)(param_1 + 0x810798) + 0x4d0) != 0) {
      if ((*(int *)(param_1 + 0x678) == -1) && (*(int *)(param_1 + 0x67c) == -1)) {
        local_48 = rglConstString<32>::vftable;
        local_40 = local_30;
        local_30[0] = '\0';
        local_38 = 0x11;
        strcpy_s(local_30,0x20,"gpu_wave_foam_low");
        lVar4 = asset_find_resource_by_path(DAT_180d91d30,&DAT_180ae3000,&local_48);
        local_48 = rglString_base::vftable;
        if (lVar4 != 0) {
          lVar1 = *(longlong *)(param_1 + 0x810798);
          particle_def_map_find(extraout_XMM0_Qa_00,&local_58,lVar4 + 0xc);
          if (((int)local_58 != -1) || (local_58._4_4_ != -1)) {
            FUN_180423c30(*(undefined8 *)(lVar1 + 0x4d0),&local_58,lVar1);
          }
          *(undefined8 *)(param_1 + 0x678) = local_58;
        }
      }
      uVar5 = *(undefined8 *)(param_1 + 0x678);
      goto LAB_18030cca2;
    }
  }
  else if (*(longlong *)(*(longlong *)(param_1 + 0x810798) + 0x4d0) != 0) {
    if ((*(int *)(param_1 + 0x670) == -1) && (*(int *)(param_1 + 0x674) == -1)) {
      local_48 = rglConstString<32>::vftable;
      local_40 = local_30;
      local_30[0] = '\0';
      local_38 = 0x12;
      strcpy_s(local_30,0x20,"gpu_wave_foam_high");
      lVar4 = asset_find_resource_by_path(DAT_180d91d30,&DAT_180ae3000,&local_48);
      local_48 = rglString_base::vftable;
      if (lVar4 != 0) {
        lVar1 = *(longlong *)(param_1 + 0x810798);
        particle_def_map_find(extraout_XMM0_Qa,&local_58,lVar4 + 0xc);
        if (((int)local_58 != -1) || (local_58._4_4_ != -1)) {
          FUN_180423c30(*(undefined8 *)(lVar1 + 0x4d0),&local_58,lVar1);
        }
        *(undefined8 *)(param_1 + 0x670) = local_58;
      }
    }
    uVar5 = *(undefined8 *)(param_1 + 0x670);
    goto LAB_18030cca2;
  }
  uVar5 = 0xffffffffffffffff;
LAB_18030cca2:
  iVar3 = (int)uVar5;
  *(int *)(param_1 + 0x5f0) = iVar3;
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (((iVar3 != -1) || (iVar2 != -1)) && (-1 < iVar3)) {
    if ((*(int *)((longlong)iVar3 * 0x40 + 4 + *(longlong *)(DAT_180d95e08 + 0x220f8)) == iVar2) &&
       (lVar4 = *(longlong *)
                 ((longlong)iVar3 * 0x40 + 0x18 + *(longlong *)(DAT_180d95e08 + 0x220f8)),
       lVar4 != 0)) {
      *(float *)(param_1 + 0x66c) =
           *(float *)(lVar4 + 0x18) * *(float *)(param_1 + 0x5d0) + *(float *)(param_1 + 0x66c);
    }
  }
  iVar3 = (int)*(float *)(param_1 + 0x66c);
  *(int *)(param_1 + 0x5f4) = iVar3;
  *(float *)(param_1 + 0x66c) = *(float *)(param_1 + 0x66c) - (float)iVar3;
  return;
}




/* FUN_18030cd50 @ 0x18030cd50 */

int FUN_18030cd50(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  uVar12 = 0;
  if ((*(int *)(DAT_180d91da8 + 0x3f0) < 1) && (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0')) {
    return 0;
  }
  uVar10 = uVar12;
  if ((*(byte *)(*(longlong *)(param_1 + 0x118) + 0x39) & 1) != 0) {
    uVar10 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x118) + 0x10) + 0x18) == 0)
    ;
  }
  uVar3 = uVar12;
  if ((*(byte *)(*(longlong *)(param_1 + 0x120) + 0x39) & 1) != 0) {
    uVar3 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x120) + 0x10) + 0x18) == 0);
  }
  uVar4 = uVar12;
  if ((*(byte *)(*(longlong *)(param_1 + 0x128) + 0x39) & 1) != 0) {
    uVar4 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x10) + 0x18) == 0);
  }
  uVar5 = 0;
  uVar6 = uVar5;
  if ((*(byte *)(*(longlong *)(param_1 + 0x130) + 0x39) & 1) != 0) {
    uVar6 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x130) + 0x10) + 0x18) == 0);
  }
  uVar7 = uVar5;
  if ((*(byte *)(*(longlong *)(param_1 + 0x138) + 0x39) & 1) != 0) {
    uVar7 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x138) + 0x10) + 0x18) == 0);
  }
  uVar8 = uVar5;
  if ((*(byte *)(*(longlong *)(param_1 + 0x140) + 0x39) & 1) != 0) {
    uVar8 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x10) + 0x18) == 0);
  }
  uVar9 = uVar5;
  if ((*(byte *)(*(longlong *)(param_1 + 0x150) + 0x39) & 1) != 0) {
    uVar9 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x150) + 0x10) + 0x18) == 0);
  }
  if ((*(byte *)(*(longlong *)(param_1 + 0x158) + 0x39) & 1) != 0) {
    uVar5 = (uint)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x158) + 0x10) + 0x18) == 0);
  }
  iVar11 = uVar10 + uVar3 + uVar4 + uVar6 + uVar7 + uVar8 + uVar9 + uVar5;
  if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
    iVar2 = render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x168));
    iVar11 = iVar11 + iVar2;
    lVar1 = *(longlong *)(param_1 + 0x148);
    if (lVar1 != 0) {
      uVar10 = 0;
      if ((*(byte *)(lVar1 + 0x39) & 1) != 0) {
        uVar10 = (uint)(*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x18) == 0);
      }
      iVar11 = iVar11 + uVar10;
    }
    lVar1 = *(longlong *)(param_1 + 0x160);
    if (lVar1 != 0) {
      if ((*(byte *)(lVar1 + 0x39) & 1) != 0) {
        uVar12 = (uint)(*(longlong *)(*(longlong *)(lVar1 + 0x10) + 0x18) == 0);
      }
      return uVar12 + iVar11;
    }
  }
  return iVar11;
}




/* water_sim_init_textures @ 0x18030cef0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void water_sim_init_textures(longlong param_1)

{
  uint *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint uVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  char *pcVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  longlong *plVar27;
  longlong lVar28;
  undefined ***pppuVar29;
  uint uVar30;
  uint uVar31;
  longlong *plVar32;
  int iVar33;
  ulonglong uVar34;
  uint uVar35;
  uint uVar36;
  longlong *plVar37;
  longlong lVar38;
  longlong *plVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined8 extraout_XMM0_Qa_14;
  undefined8 extraout_XMM0_Qa_15;
  undefined8 extraout_XMM0_Qa_16;
  undefined8 extraout_XMM0_Qa_17;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar46 [16];
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 unaff_XMM6 [16];
  undefined1 auStackY_15d8 [32];
  longlong *local_1570;
  undefined ***local_1568;
  undefined4 local_1560;
  longlong *local_1558;
  int local_1550;
  int iStack_154c;
  undefined4 local_1548;
  int local_1544;
  undefined8 local_1540;
  undefined8 local_1538;
  undefined4 local_1530;
  undefined4 local_152c;
  longlong *local_1528;
  undefined4 local_1520;
  undefined1 local_151c;
  int local_1518;
  int iStack_1514;
  undefined4 local_1510;
  int local_150c;
  undefined8 local_1508;
  undefined8 local_1500;
  undefined4 local_14f8;
  undefined4 local_14f4;
  longlong *local_14f0;
  undefined4 local_14e8;
  undefined1 local_14e4;
  longlong *local_14e0;
  longlong *local_14d8;
  longlong *local_14d0;
  longlong *local_14c8;
  int local_14c0;
  int iStack_14bc;
  undefined4 local_14b8;
  int local_14b4;
  undefined8 local_14b0;
  undefined8 local_14a8;
  undefined4 local_14a0;
  undefined4 local_149c;
  longlong *local_1498;
  undefined4 local_1490;
  undefined1 local_148c;
  undefined **local_1488;
  char *local_1480;
  undefined4 local_1478;
  ulonglong local_1470;
  undefined **local_1468;
  char *local_1460;
  undefined4 local_1458;
  ulonglong local_1450;
  undefined8 local_1448;
  undefined4 local_1440;
  undefined4 local_143c;
  undefined8 local_1438;
  undefined8 local_1430;
  undefined4 local_1428;
  undefined4 local_1424;
  longlong *local_1420;
  undefined4 local_1418;
  undefined1 local_1414;
  undefined8 local_1410;
  undefined4 local_1408;
  undefined4 local_1404;
  undefined8 local_1400;
  undefined8 local_13f8;
  undefined4 local_13f0;
  undefined4 local_13ec;
  undefined ***local_13e8;
  undefined4 local_13e0;
  undefined1 local_13dc;
  longlong *local_13d8;
  longlong *local_13d0;
  longlong **local_13c8;
  longlong **local_13c0;
  undefined4 local_13b8;
  undefined4 local_13b4;
  undefined4 local_13b0;
  undefined4 local_13ac;
  undefined4 local_13a8;
  undefined8 local_13a4;
  undefined8 uStack_139c;
  undefined1 local_1394;
  undefined8 local_1393;
  undefined4 local_1388;
  undefined1 local_1384;
  undefined4 local_1380;
  undefined4 local_137c;
  undefined4 local_1378;
  undefined4 local_1374;
  undefined4 local_1370;
  undefined8 local_136c;
  undefined8 uStack_1364;
  undefined1 local_135c;
  undefined8 local_135b;
  undefined4 local_1350;
  undefined1 local_134c;
  undefined8 local_1348;
  undefined8 local_1340;
  code *local_1338;
  code *local_1330;
  undefined8 local_1328;
  undefined8 local_1320;
  code *local_1318;
  code *local_1310;
  longlong *local_1308;
  longlong *local_1300;
  longlong *local_12f8;
  undefined8 local_12f0;
  longlong *local_12e8;
  longlong *local_12e0;
  longlong *local_12d8;
  longlong *local_12d0;
  undefined8 local_12c8;
  longlong *local_12c0;
  longlong *local_12b8;
  undefined8 local_12b0;
  longlong *local_12a8;
  longlong *local_12a0;
  longlong *local_1298;
  longlong *local_1290;
  longlong *local_1288;
  longlong *local_1280;
  longlong *local_1278;
  longlong *local_1270;
  longlong *local_1268;
  longlong *local_1260;
  undefined8 local_1258;
  longlong *local_1250;
  longlong *local_1248;
  undefined8 local_1240;
  longlong *local_1238;
  longlong *local_1230;
  longlong *local_1228;
  longlong *local_1220;
  longlong *local_1218;
  longlong *local_1210;
  longlong *local_1208;
  longlong *local_1200;
  longlong *local_11f8;
  longlong *local_11f0;
  longlong *local_11e8;
  longlong *local_11e0;
  longlong *local_11d8;
  longlong *local_11d0;
  longlong *local_11c8;
  longlong *local_11c0;
  longlong *local_11b8;
  longlong *local_11b0;
  longlong *local_11a8;
  longlong *local_11a0;
  longlong *local_1198;
  longlong *local_1190;
  undefined8 local_1188;
  longlong *local_1180;
  undefined **local_1178;
  undefined1 *local_1170;
  undefined4 local_1168;
  undefined1 local_1160 [128];
  undefined4 local_10e0;
  undefined8 local_10d8;
  longlong *local_10d0;
  undefined8 local_10c8;
  undefined8 local_10c0;
  int local_10b8;
  undefined8 local_10b4;
  undefined **local_1098;
  char *local_1090;
  int local_1088;
  char local_1080 [32];
  undefined **local_1060;
  char *local_1058;
  undefined4 local_1050;
  char local_1048 [32];
  undefined **local_1028;
  char *local_1020;
  undefined4 local_1018;
  char local_1010 [32];
  undefined **local_ff0;
  char *local_fe8;
  undefined4 local_fe0;
  char local_fd8 [32];
  undefined **local_fb8;
  char *local_fb0;
  undefined4 local_fa8;
  char local_fa0 [32];
  undefined **local_f80;
  char *local_f78;
  undefined4 local_f70;
  char local_f68 [32];
  undefined **local_f48;
  char *local_f40;
  undefined4 local_f38;
  char local_f30 [40];
  undefined **local_f08;
  char *local_f00;
  undefined4 local_ef8;
  char local_ef0 [72];
  undefined **local_ea8;
  char *local_ea0;
  undefined4 local_e98;
  char local_e90 [72];
  undefined **local_e48;
  char *local_e40;
  undefined4 local_e38;
  char local_e30 [72];
  undefined **local_de8;
  char *local_de0;
  undefined4 local_dd8;
  char local_dd0 [72];
  undefined **local_d88;
  char *local_d80;
  undefined4 local_d78;
  char local_d70 [72];
  undefined **local_d28;
  char *local_d20;
  undefined4 local_d18;
  char local_d10 [72];
  undefined **local_cc8;
  char *local_cc0;
  undefined4 local_cb8;
  char local_cb0 [72];
  undefined **local_c68;
  char *local_c60;
  undefined4 local_c58;
  char local_c50 [72];
  undefined **local_c08;
  char *local_c00;
  undefined4 local_bf8;
  char local_bf0 [72];
  undefined **local_ba8;
  char *local_ba0;
  undefined4 local_b98;
  char local_b90 [136];
  undefined **local_b08;
  char *local_b00;
  undefined4 local_af8;
  char local_af0 [136];
  undefined **local_a68;
  char *local_a60;
  undefined4 local_a58;
  char local_a50 [136];
  undefined **local_9c8;
  char *local_9c0;
  undefined4 local_9b8;
  char local_9b0 [136];
  undefined **local_928;
  char *local_920;
  undefined4 local_918;
  char local_910 [136];
  undefined **local_888;
  char *local_880;
  undefined4 local_878;
  char local_870 [136];
  undefined **local_7e8;
  char *local_7e0;
  undefined4 local_7d8;
  char local_7d0 [136];
  undefined **local_748;
  char *local_740;
  undefined4 local_738;
  char local_730 [136];
  undefined **local_6a8;
  char *local_6a0;
  undefined4 local_698;
  char local_690 [136];
  undefined8 local_608;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  undefined8 local_5c8;
  undefined8 local_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined1 local_5a8 [16];
  undefined8 local_598;
  undefined8 local_590;
  undefined8 local_588;
  undefined8 local_580;
  undefined8 local_578;
  undefined1 local_570 [88];
  undefined8 local_518;
  undefined1 local_510 [1040];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  
  local_1188 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStackY_15d8;
  local_1560 = 0;
  if ((*(int *)(DAT_180d91da8 + 0x3f0) < 1) && (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0')) {
    *(undefined1 *)(param_1 + 0x668) = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_608 = 0;
    local_600 = 0;
    local_5f8 = 0;
    local_5f0 = 0;
    local_5e8 = 0;
    local_5e0 = 0;
    local_5d8 = 0;
    local_5d0 = 0;
    local_5c8 = 0;
    local_5c0 = 0;
    local_5b8 = 0;
    local_5b0 = 0;
    _eh_vector_constructor_iterator_(local_5a8,8,2,ptr_holder_init_null,refcounted_release);
    local_598 = 0;
    local_590 = 0;
    local_588 = 0;
    local_580 = 0;
    local_578 = 0;
    memset(local_570,0,0x58);
    local_518 = 0;
    memset(local_510,0,0x410);
    FUN_1802851b0(param_1 + 0x78,&local_608);
    uVar42 = FUN_180283b40(&local_608);
    puVar22 = (undefined8 *)resource_find_texture(uVar42,&local_1208,"plain_black",1);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1210 = *(longlong **)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = uVar42;
    uVar42 = extraout_XMM0_Qa;
    if (local_1210 != (longlong *)0x0) {
      uVar42 = (**(code **)(*local_1210 + 0x38))();
    }
    if (local_1208 != (longlong *)0x0) {
      uVar42 = (**(code **)(*local_1208 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xc0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    puVar22 = (undefined8 *)resource_find_texture(uVar42,&local_14d0,"puddle_water_normal",1);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_14d8 = *(longlong **)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = uVar42;
    if (local_14d8 != (longlong *)0x0) {
      (**(code **)(*local_14d8 + 0x38))();
    }
    if (local_14d0 != (longlong *)0x0) {
      (**(code **)(*local_14d0 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xd0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_1348 = 0;
    local_1340 = 0;
    local_1338 = (code *)0x0;
    local_1330 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(param_1 + 0xc0),0,*(undefined4 *)(param_1 + 0x648),&local_1348);
    if (local_1338 != (code *)0x0) {
      (*local_1338)(&local_1348,0,0);
    }
    local_1328 = 0;
    local_1320 = 0;
    local_1318 = (code *)0x0;
    local_1310 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(param_1 + 0xd0),0,*(undefined4 *)(param_1 + 0x648),&local_1328);
    if (local_1318 != (code *)0x0) {
      (*local_1318)(&local_1328,0,0);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x668) = 1;
    cVar18 = *(char *)(param_1 + 0x810698);
    *(char *)(param_1 + 0x110) = cVar18;
    iVar33 = 0x100;
    if (cVar18 != '\0') {
      iVar33 = 0x200;
    }
    local_1570 = (longlong *)CONCAT44(local_1570._4_4_,iVar33);
    uVar19 = iVar33 * iVar33;
    uVar34 = (ulonglong)uVar19;
    puVar2 = (ulonglong *)(param_1 + 0x650);
    uVar23 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar19 << 2,3);
    *puVar2 = uVar23;
    resource_buffers_non_pooled_log(extraout_XMM0_Qa_00,&local_14e0,uVar34);
    uVar17 = _UNK_180b285fc;
    uVar16 = _UNK_180b285f8;
    uVar30 = _UNK_180b285f4;
    uVar31 = _DAT_180b285f0;
    auVar15 = _DAT_180b27c80;
    auVar14 = ram0x000180b27b90;
    auVar13 = _DAT_180b27a40;
    puVar5 = (ulonglong *)local_14e0[2];
    uVar35 = 0;
    uVar36 = 0;
    if (1 < DAT_180cfa390) {
      puVar6 = (ulonglong *)*puVar2;
      puVar3 = (ulonglong *)((longlong)puVar6 + uVar34 * 4 + -4);
      puVar4 = (ulonglong *)((longlong)puVar5 + uVar34 * 4 + -4);
      uVar36 = uVar35;
      if ((((puVar4 < puVar6) || (puVar3 < puVar5)) && ((puVar2 < puVar6 || (puVar3 < puVar2)))) &&
         ((puVar2 < puVar5 || (puVar4 < puVar2)))) {
        lVar38 = 0;
        uVar36 = 0;
        do {
          auVar51._0_4_ = uVar36 + _DAT_180b27a00;
          auVar51._4_4_ = uVar36 + _UNK_180b27a04;
          auVar51._8_4_ = uVar36 + _UNK_180b27a08;
          auVar51._12_4_ = uVar36 + _UNK_180b27a0c;
          auVar43 = auVar14 ^ auVar51;
          auVar48._0_4_ = auVar43._0_4_ >> 0x10;
          auVar48._4_4_ = auVar43._4_4_ >> 0x10;
          auVar48._8_4_ = auVar43._8_4_ >> 0x10;
          auVar48._12_4_ = auVar43._12_4_ >> 0x10;
          auVar43 = pmulld(auVar48 ^ auVar51,auVar13);
          auVar47._0_4_ = auVar43._0_4_ >> 4;
          auVar47._4_4_ = auVar43._4_4_ >> 4;
          auVar47._8_4_ = auVar43._8_4_ >> 4;
          auVar47._12_4_ = auVar43._12_4_ >> 4;
          auVar48 = pmulld(auVar47 ^ auVar43,auVar15);
          auVar43._0_4_ = auVar48._0_4_ >> 0xf;
          auVar43._4_4_ = auVar48._4_4_ >> 0xf;
          auVar43._8_4_ = auVar48._8_4_ >> 0xf;
          auVar43._12_4_ = auVar48._12_4_ >> 0xf;
          auVar43 = auVar43 ^ auVar48;
          auVar52._0_4_ = auVar51._0_4_ + _DAT_180b27b30;
          auVar52._4_4_ = auVar51._4_4_ + _UNK_180b27b34;
          auVar52._8_4_ = auVar51._8_4_ + _UNK_180b27b38;
          auVar52._12_4_ = auVar51._12_4_ + _UNK_180b27b3c;
          auVar48 = auVar14 ^ auVar52;
          auVar44._0_4_ = auVar48._0_4_ >> 0x10;
          auVar44._4_4_ = auVar48._4_4_ >> 0x10;
          auVar44._8_4_ = auVar48._8_4_ >> 0x10;
          auVar44._12_4_ = auVar48._12_4_ >> 0x10;
          auVar48 = pmulld(auVar44 ^ auVar52,auVar13);
          auVar49._0_4_ = auVar48._0_4_ >> 4;
          auVar49._4_4_ = auVar48._4_4_ >> 4;
          auVar49._8_4_ = auVar48._8_4_ >> 4;
          auVar49._12_4_ = auVar48._12_4_ >> 4;
          pmulld(auVar49 ^ auVar48,auVar15);
          auVar50._0_4_ =
               ((float)(-(uint)((float)auVar43._0_4_ < 0.0) & uVar31) + (float)auVar43._0_4_) *
               _DAT_180b27c90;
          auVar50._4_4_ =
               ((float)(-(uint)((float)auVar43._4_4_ < 0.0) & uVar30) + (float)auVar43._4_4_) *
               _UNK_180b27c94;
          auVar50._8_4_ =
               ((float)(-(uint)((float)auVar43._8_4_ < 0.0) & uVar16) + (float)auVar43._8_4_) *
               _UNK_180b27c98;
          auVar50._12_4_ =
               ((float)(-(uint)((float)auVar43._12_4_ < 0.0) & uVar17) + (float)auVar43._12_4_) *
               _UNK_180b27c9c;
          auVar45._4_4_ = _UNK_180b27ca4;
          auVar45._0_4_ = _DAT_180b27ca0;
          auVar45._8_4_ = _UNK_180b27ca8;
          auVar45._12_4_ = _UNK_180b27cac;
          auVar43 = maxps(auVar45,auVar50);
          uVar42 = thunk_FUN_1809dff00(auVar43._0_8_);
          auVar46._0_4_ = (float)uVar42 * _DAT_180b28aa0;
          auVar46._4_4_ = (float)((ulonglong)uVar42 >> 0x20) * _UNK_180b28aa4;
          auVar46._8_4_ = (float)extraout_XMM0_Qb * _UNK_180b28aa8;
          auVar46._12_4_ = (float)((ulonglong)extraout_XMM0_Qb >> 0x20) * _UNK_180b28aac;
          auVar43 = sqrtps(unaff_XMM6,auVar46);
          uVar42 = thunk_FUN_1809de280();
          unaff_XMM6._0_4_ = auVar43._0_4_ * (float)uVar42 * _DAT_180b280f0;
          unaff_XMM6._4_4_ = auVar43._4_4_ * (float)((ulonglong)uVar42 >> 0x20) * _UNK_180b280f4;
          unaff_XMM6._8_4_ = auVar43._8_4_ * (float)extraout_XMM0_Qb_00 * _UNK_180b280f8;
          unaff_XMM6._12_4_ =
               auVar43._12_4_ * (float)((ulonglong)extraout_XMM0_Qb_00 >> 0x20) * _UNK_180b280fc;
          *(undefined1 (*) [16])(lVar38 + (longlong)puVar6) = unaff_XMM6;
          *(undefined1 (*) [16])(lVar38 + (longlong)puVar5) = unaff_XMM6;
          uVar36 = uVar36 + 4;
          lVar38 = lVar38 + 0x10;
        } while ((int)uVar36 < (int)uVar19);
        iVar33 = (int)local_1570;
      }
    }
    fVar12 = DAT_180b276e0;
    fVar11 = DAT_180b26cfc;
    fVar10 = DAT_180b267e8;
    fVar9 = DAT_180b267b4;
    fVar8 = DAT_180b2679c;
    if ((int)uVar36 < (int)uVar19) {
      lVar38 = (longlong)(int)uVar36 * 4;
      do {
        uVar31 = ((uVar36 ^ 0x3d0000) >> 0x10 ^ uVar36) * 9;
        uVar30 = (uVar31 >> 4 ^ uVar31) * 0x27d4eb2d;
        uVar31 = ((uVar36 + 0x20000 ^ 0x3d0000) >> 0x10 ^ uVar36 + 0x20000) * 9;
        uVar31 = (uVar31 >> 4 ^ uVar31) * 0x27d4eb2d;
        fVar40 = (float)(uVar30 ^ uVar30 >> 0xf) * fVar8;
        if (fVar40 <= fVar10) {
          fVar40 = fVar10;
        }
        fVar40 = logf(fVar40);
        fVar41 = cosf((float)(uVar31 ^ uVar31 >> 0xf) * fVar9);
        *(float *)(lVar38 + *(longlong *)(param_1 + 0x650)) =
             SQRT(fVar40 * fVar12) * fVar41 * fVar11;
        *(undefined4 *)(lVar38 + (longlong)puVar5) =
             *(undefined4 *)(lVar38 + *(longlong *)(param_1 + 0x650));
        uVar36 = uVar36 + 1;
        lVar38 = lVar38 + 4;
      } while ((int)uVar36 < (int)uVar19);
      iVar33 = (int)local_1570;
    }
    water_sim_init_passes(param_1);
    local_f08 = rglConstString<64>::vftable;
    local_f00 = local_ef0;
    local_ef0[0] = '\0';
    local_ef8 = 0xf;
    strcpy_s(local_ef0,0x40,"gaussian_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_01,&local_11f8,*(undefined4 *)(param_1 + 0x648),
                            &local_f08);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1200 = *(longlong **)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x78) = uVar42;
    if (local_1200 != (longlong *)0x0) {
      (**(code **)(*local_1200 + 0x38))();
    }
    if (local_11f8 != (longlong *)0x0) {
      (**(code **)(*local_11f8 + 0x38))();
    }
    local_f08 = rglString_base::vftable;
    local_ea8 = rglConstString<64>::vftable;
    local_ea0 = local_e90;
    local_e90[0] = '\0';
    local_e98 = 9;
    strcpy_s(local_e90,0x40,"h0_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_02,&local_11e0,*(undefined4 *)(param_1 + 0x648),
                            &local_ea8);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_11e8 = *(longlong **)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = uVar42;
    if (local_11e8 != (longlong *)0x0) {
      (**(code **)(*local_11e8 + 0x38))();
    }
    if (local_11e0 != (longlong *)0x0) {
      (**(code **)(*local_11e0 + 0x38))();
    }
    local_ea8 = rglString_base::vftable;
    local_e48 = rglConstString<64>::vftable;
    local_e40 = local_e30;
    local_e30[0] = '\0';
    local_e38 = 0xc;
    strcpy_s(local_e30,0x40,"omega_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_03,&local_11d0,*(undefined4 *)(param_1 + 0x648),
                            &local_e48);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_11d8 = *(longlong **)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x88) = uVar42;
    if (local_11d8 != (longlong *)0x0) {
      (**(code **)(*local_11d8 + 0x38))();
    }
    if (local_11d0 != (longlong *)0x0) {
      (**(code **)(*local_11d0 + 0x38))();
    }
    local_e48 = rglString_base::vftable;
    local_de8 = rglConstString<64>::vftable;
    local_de0 = local_dd0;
    local_dd0[0] = '\0';
    local_dd8 = 9;
    strcpy_s(local_dd0,0x40,"ht_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_04,&local_11c0,*(undefined4 *)(param_1 + 0x648),
                            &local_de8);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_11c8 = *(longlong **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x90) = uVar42;
    if (local_11c8 != (longlong *)0x0) {
      (**(code **)(*local_11c8 + 0x38))();
    }
    if (local_11c0 != (longlong *)0x0) {
      (**(code **)(*local_11c0 + 0x38))();
    }
    local_de8 = rglString_base::vftable;
    local_d88 = rglConstString<64>::vftable;
    local_d80 = local_d70;
    local_d70[0] = '\0';
    local_d78 = 0x12;
    strcpy_s(local_d70,0x40,"fft_storage_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_05,&local_11b0,*(undefined4 *)(param_1 + 0x648),
                            &local_d88);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_11b8 = *(longlong **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = uVar42;
    if (local_11b8 != (longlong *)0x0) {
      (**(code **)(*local_11b8 + 0x38))();
    }
    if (local_11b0 != (longlong *)0x0) {
      (**(code **)(*local_11b0 + 0x38))();
    }
    local_d88 = rglString_base::vftable;
    local_d28 = rglConstString<64>::vftable;
    local_d20 = local_d10;
    local_d10[0] = '\0';
    local_d18 = 0x16;
    strcpy_s(local_d10,0x40,"fft_tmp_storage_buffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_06,&local_11a0,*(undefined4 *)(param_1 + 0x648),
                            &local_d28);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_11a8 = *(longlong **)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xa0) = uVar42;
    if (local_11a8 != (longlong *)0x0) {
      (**(code **)(*local_11a8 + 0x38))();
    }
    if (local_11a0 != (longlong *)0x0) {
      (**(code **)(*local_11a0 + 0x38))();
    }
    local_d28 = rglString_base::vftable;
    local_cc8 = rglConstString<64>::vftable;
    local_cc0 = local_cb0;
    local_cb0[0] = '\0';
    local_cb8 = 0x11;
    strcpy_s(local_cb0,0x40,"simulation_params");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_07,&local_1308,*(undefined4 *)(param_1 + 0x648),
                            &local_cc8);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1198 = *(longlong **)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa8) = uVar42;
    if (local_1198 != (longlong *)0x0) {
      (**(code **)(*local_1198 + 0x38))();
    }
    if (local_1308 != (longlong *)0x0) {
      (**(code **)(*local_1308 + 0x38))();
    }
    local_cc8 = rglString_base::vftable;
    local_c68 = rglConstString<64>::vftable;
    local_c60 = local_c50;
    local_c50[0] = '\0';
    local_c58 = 0xb;
    strcpy_s(local_c50,0x40,"fft_cbuffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_08,&local_12f8,*(undefined4 *)(param_1 + 0x648),
                            &local_c68);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1300 = *(longlong **)(param_1 + 0xb0);
    *(undefined8 *)(param_1 + 0xb0) = uVar42;
    if (local_1300 != (longlong *)0x0) {
      (**(code **)(*local_1300 + 0x38))();
    }
    if (local_12f8 != (longlong *)0x0) {
      (**(code **)(*local_12f8 + 0x38))();
    }
    local_c68 = rglString_base::vftable;
    local_1538 = 0;
    local_1530 = 0;
    local_12f0 = 0;
    local_1528 = (longlong *)0x0;
    local_151c = 0;
    local_152c = 0x1000001;
    _local_1550 = CONCAT44(iVar33,iVar33);
    local_1548 = 1;
    iVar21 = (cVar18 != '\0') + 1;
    local_1540 = 0x1f00000001;
    local_1520 = *(undefined4 *)(param_1 + 0x648);
    local_1060 = rglConstString<32>::vftable;
    local_1058 = local_1048;
    local_1048[0] = '\0';
    local_1050 = 0x14;
    local_1544 = iVar21;
    strcpy_s(local_1048,0x20,"displacement_texture");
    local_ba8 = rglConstString<128>::vftable;
    local_ba0 = local_b90;
    local_b90[0] = '\0';
    local_b98 = local_1050;
    pcVar24 = "";
    if (local_1058 != (char *)0x0) {
      pcVar24 = local_1058;
    }
    strcpy_s(local_b90,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_09,&local_12e0,&local_ba8,&local_1550);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_12e8 = *(longlong **)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0xc0) = uVar42;
    if (local_12e8 != (longlong *)0x0) {
      (**(code **)(*local_12e8 + 0x38))();
    }
    if (local_12e0 != (longlong *)0x0) {
      (**(code **)(*local_12e0 + 0x38))();
    }
    local_ba8 = rglString_base::vftable;
    local_1060 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xc0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_1544 = 1;
    local_1028 = rglConstString<32>::vftable;
    local_1020 = local_1010;
    local_1010[0] = '\0';
    local_1018 = 0x1f;
    strcpy_s(local_1010,0x20,"prev_frame_displacement_texture");
    local_b08 = rglConstString<128>::vftable;
    local_b00 = local_af0;
    local_af0[0] = '\0';
    local_af8 = local_1018;
    pcVar24 = "";
    if (local_1020 != (char *)0x0) {
      pcVar24 = local_1020;
    }
    strcpy_s(local_af0,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_10,&local_12d0,&local_b08,&local_1550);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_12d8 = *(longlong **)(param_1 + 200);
    *(undefined8 *)(param_1 + 200) = uVar42;
    if (local_12d8 != (longlong *)0x0) {
      (**(code **)(*local_12d8 + 0x38))();
    }
    if (local_12d0 != (longlong *)0x0) {
      (**(code **)(*local_12d0 + 0x38))();
    }
    local_b08 = rglString_base::vftable;
    local_1028 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 200) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_14a8 = 0;
    local_14a0 = 0;
    local_12c8 = 0;
    local_1498 = (longlong *)0x0;
    local_148c = 0;
    local_149c = 0x1000001;
    _local_14c0 = CONCAT44(iVar33,iVar33);
    local_14b8 = 1;
    local_14b0 = 0x400000007;
    local_1490 = *(undefined4 *)(param_1 + 0x648);
    local_ff0 = rglConstString<32>::vftable;
    local_fe8 = local_fd8;
    local_fd8[0] = '\0';
    local_fe0 = 0xe;
    local_14b4 = iVar21;
    strcpy_s(local_fd8,0x20,"normal_texture");
    local_a68 = rglConstString<128>::vftable;
    local_a60 = local_a50;
    local_a50[0] = '\0';
    local_a58 = local_fe0;
    pcVar24 = "";
    if (local_fe8 != (char *)0x0) {
      pcVar24 = local_fe8;
    }
    strcpy_s(local_a50,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_11,&local_12b8,&local_a68,&local_14c0);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_12c0 = *(longlong **)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 0xd0) = uVar42;
    if (local_12c0 != (longlong *)0x0) {
      (**(code **)(*local_12c0 + 0x38))();
    }
    if (local_12b8 != (longlong *)0x0) {
      (**(code **)(*local_12b8 + 0x38))();
    }
    local_a68 = rglString_base::vftable;
    local_ff0 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xd0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_1500 = 0;
    local_14f8 = 0;
    local_12b0 = 0;
    local_14f0 = (longlong *)0x0;
    local_14e4 = 0;
    local_14f4 = 0x1000001;
    _local_1518 = CONCAT44(iVar33,iVar33);
    local_1510 = 1;
    local_1508 = 0xe00000007;
    local_14e8 = *(undefined4 *)(param_1 + 0x648);
    local_fb8 = rglConstString<32>::vftable;
    local_fb0 = local_fa0;
    local_fa0[0] = '\0';
    local_fa8 = 0xe;
    local_150c = iVar21;
    strcpy_s(local_fa0,0x20,"foam_texture_0");
    local_9c8 = rglConstString<128>::vftable;
    local_9c0 = local_9b0;
    local_9b0[0] = '\0';
    local_9b8 = local_fa8;
    pcVar24 = "";
    if (local_fb0 != (char *)0x0) {
      pcVar24 = local_fb0;
    }
    strcpy_s(local_9b0,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_12,&local_12a0,&local_9c8,&local_1518);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_12a8 = *(longlong **)(param_1 + 0xd8);
    *(undefined8 *)(param_1 + 0xd8) = uVar42;
    if (local_12a8 != (longlong *)0x0) {
      (**(code **)(*local_12a8 + 0x38))();
    }
    if (local_12a0 != (longlong *)0x0) {
      (**(code **)(*local_12a0 + 0x38))();
    }
    local_9c8 = rglString_base::vftable;
    local_fb8 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xd8) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_f80 = rglConstString<32>::vftable;
    local_f78 = local_f68;
    local_f68[0] = '\0';
    local_f70 = 0xe;
    strcpy_s(local_f68,0x20,"foam_texture_1");
    local_928 = rglConstString<128>::vftable;
    local_920 = local_910;
    local_910[0] = '\0';
    local_918 = local_f70;
    pcVar24 = "";
    if (local_f78 != (char *)0x0) {
      pcVar24 = local_f78;
    }
    strcpy_s(local_910,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_13,&local_1290,&local_928,&local_1518);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1298 = *(longlong **)(param_1 + 0xe0);
    *(undefined8 *)(param_1 + 0xe0) = uVar42;
    uVar42 = extraout_XMM0_Qa_14;
    if (local_1298 != (longlong *)0x0) {
      uVar42 = (**(code **)(*local_1298 + 0x38))();
    }
    if (local_1290 != (longlong *)0x0) {
      uVar42 = (**(code **)(*local_1290 + 0x38))();
    }
    local_928 = rglString_base::vftable;
    local_f80 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xe0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    if (cVar18 != '\0') {
      resource_buffers_non_pooled_log(uVar42,&local_13d8,0x400000);
      memset((void *)local_13d8[2],0,0x1000000);
      local_13b0 = 1;
      local_13a4 = _DAT_180b281f0;
      uStack_139c = _UNK_180b281f8;
      local_1393 = 1;
      local_1394 = 0;
      local_1388 = 0xffffffff;
      local_1384 = 0;
      local_13b8 = 0x400;
      local_13b4 = 0x400;
      local_13ac = 1;
      local_13a8 = 0xe;
      local_888 = rglConstString<128>::vftable;
      local_880 = local_870;
      local_870[0] = '\0';
      local_878 = 0xf;
      strcpy_s(local_870,0x80,"caustic_texture");
      puVar22 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1280,&local_888,&local_13b8);
      uVar42 = *puVar22;
      *puVar22 = 0;
      local_1288 = *(longlong **)(param_1 + 0xe8);
      *(undefined8 *)(param_1 + 0xe8) = uVar42;
      if (local_1288 != (longlong *)0x0) {
        (**(code **)(*local_1288 + 0x38))();
      }
      if (local_1280 != (longlong *)0x0) {
        (**(code **)(*local_1280 + 0x38))();
      }
      local_888 = rglString_base::vftable;
      local_1378 = 1;
      local_136c = _DAT_180b281f0;
      uStack_1364 = _UNK_180b281f8;
      local_135b = 1;
      local_135c = 0;
      local_1350 = 0xffffffff;
      local_134c = 0;
      local_1380 = 0x100;
      local_137c = 0x100;
      local_1374 = 1;
      local_1370 = 0xe;
      local_7e8 = rglConstString<128>::vftable;
      local_7e0 = local_7d0;
      local_7d0[0] = '\0';
      local_7d8 = 0x1b;
      strcpy_s(local_7d0,0x80,"displaced_heightmap_texture");
      puVar22 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1270,&local_7e8,&local_1380);
      uVar42 = *puVar22;
      *puVar22 = 0;
      local_1278 = *(longlong **)(param_1 + 0xf0);
      *(undefined8 *)(param_1 + 0xf0) = uVar42;
      if (local_1278 != (longlong *)0x0) {
        (**(code **)(*local_1278 + 0x38))();
      }
      if (local_1270 != (longlong *)0x0) {
        (**(code **)(*local_1270 + 0x38))();
      }
      local_7e8 = rglString_base::vftable;
      if (local_13d8 != (longlong *)0x0) {
        (**(code **)(*local_13d8 + 0x38))();
      }
    }
    if (local_14f0 != (longlong *)0x0) {
      (**(code **)(*local_14f0 + 0x38))();
    }
    if (local_1498 != (longlong *)0x0) {
      (**(code **)(*local_1498 + 0x38))();
    }
    if (local_1528 != (longlong *)0x0) {
      (**(code **)(*local_1528 + 0x38))();
    }
    if (local_14e0 != (longlong *)0x0) {
      (**(code **)(*local_14e0 + 0x38))();
    }
  }
  iVar33 = 0;
  if (*(char *)(*DAT_180d91cf0 + 0x93c) == '\0') {
    local_14c8 = *(longlong **)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    if (local_14c8 != (longlong *)0x0) {
      (**(code **)(*local_14c8 + 0x38))();
    }
    local_1568 = *(undefined ****)(param_1 + 0x168);
    *(undefined8 *)(param_1 + 0x168) = 0;
    pppuVar29 = local_1568;
  }
  else {
    local_c08 = rglConstString<64>::vftable;
    local_c00 = local_bf0;
    local_bf0[0] = '\0';
    local_bf8 = 0xb;
    strcpy_s(local_bf0,0x40,"sdf_cbuffer");
    puVar22 = (undefined8 *)
              gpu_buffer_pool_acquire(extraout_XMM0_Qa_15,&local_1260,*(undefined4 *)(param_1 + 0x648),
                            &local_c08);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1268 = *(longlong **)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xb8) = uVar42;
    if (local_1268 != (longlong *)0x0) {
      (**(code **)(*local_1268 + 0x38))();
    }
    if (local_1260 != (longlong *)0x0) {
      (**(code **)(*local_1260 + 0x38))();
    }
    local_c08 = rglString_base::vftable;
    local_1404 = 1;
    local_13f8 = 0;
    local_13f0 = 0;
    local_1258 = 0;
    local_13e8 = (undefined ***)0x0;
    local_13e0 = 0xffffffff;
    local_13dc = 0;
    local_1410 = 0x4000000400;
    local_1408 = 0x40;
    local_1400 = 0xe00000001;
    local_13ec = 1;
    local_1488 = rglVarString::vftable;
    local_1470 = 0;
    local_1480 = (char *)0x0;
    local_1478 = 0;
    pcVar24 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar24 = '\0';
    local_1480 = pcVar24;
    uVar20 = FUN_18074b310(pcVar24);
    local_1470 = CONCAT44(local_1470._4_4_,uVar20);
    *(undefined8 *)pcVar24 = s_sdf_texture_3d_180afd410._0_8_;
    *(undefined4 *)(pcVar24 + 8) = s_sdf_texture_3d_180afd410._8_4_;
    *(undefined2 *)(pcVar24 + 0xc) = s_sdf_texture_3d_180afd410._12_2_;
    pcVar24[0xe] = s_sdf_texture_3d_180afd410[0xe];
    local_1478 = 0xe;
    local_748 = rglConstString<128>::vftable;
    local_740 = local_730;
    local_730[0] = '\0';
    local_738 = 0xe;
    strcpy_s(local_730,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_16,&local_1248,&local_748,&local_1410);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1250 = *(longlong **)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = uVar42;
    if (local_1250 != (longlong *)0x0) {
      (**(code **)(*local_1250 + 0x38))();
    }
    if (local_1248 != (longlong *)0x0) {
      (**(code **)(*local_1248 + 0x38))();
    }
    local_748 = rglString_base::vftable;
    local_1488 = rglVarString::vftable;
    FUN_18074b280(pcVar24);
    local_1480 = (char *)0x0;
    local_1470 = local_1470 & 0xffffffff00000000;
    local_1488 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xf8) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_143c = 1;
    local_1430 = 0;
    local_1428 = 0;
    local_1240 = 0;
    local_1420 = (longlong *)0x0;
    local_1418 = 0xffffffff;
    local_1414 = 0;
    local_1448 = 0x400000400;
    local_1440 = 1;
    local_1438 = 0x1f00000001;
    local_1424 = 0x1000001;
    local_1468 = rglVarString::vftable;
    local_1450 = 0;
    local_1460 = (char *)0x0;
    local_1458 = 0;
    pcVar24 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
    *pcVar24 = '\0';
    local_1460 = pcVar24;
    uVar20 = FUN_18074b310(pcVar24);
    uVar42 = s_scattering_transmittance_color_180afd3f0._8_8_;
    local_1450 = CONCAT44(local_1450._4_4_,uVar20);
    *(undefined8 *)pcVar24 = s_scattering_transmittance_color_180afd3f0._0_8_;
    *(undefined8 *)(pcVar24 + 8) = uVar42;
    *(undefined8 *)(pcVar24 + 0x10) = s_scattering_transmittance_color_180afd3f0._16_8_;
    *(undefined4 *)(pcVar24 + 0x18) = s_scattering_transmittance_color_180afd3f0._24_4_;
    *(undefined2 *)(pcVar24 + 0x1c) = s_scattering_transmittance_color_180afd3f0._28_2_;
    pcVar24[0x1e] = s_scattering_transmittance_color_180afd3f0[0x1e];
    local_1458 = 0x1e;
    local_6a8 = rglConstString<128>::vftable;
    local_6a0 = local_690;
    local_690[0] = '\0';
    local_698 = 0x1e;
    strcpy_s(local_690,0x80,pcVar24);
    puVar22 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Qa_17,&local_1230,&local_6a8,&local_1448);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1238 = *(longlong **)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x100) = uVar42;
    if (local_1238 != (longlong *)0x0) {
      (**(code **)(*local_1238 + 0x38))();
    }
    if (local_1230 != (longlong *)0x0) {
      (**(code **)(*local_1230 + 0x38))();
    }
    local_6a8 = rglString_base::vftable;
    local_1468 = rglVarString::vftable;
    FUN_18074b280(pcVar24);
    local_1460 = (char *)0x0;
    local_1450 = local_1450 & 0xffffffff00000000;
    local_1468 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x100) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_1098 = rglConstString<32>::vftable;
    local_1090 = local_1080;
    local_1080[0] = '\0';
    local_1088 = 0xe;
    strcpy_s(local_1080,0x20,"water_grid_256");
    puVar22 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_1570,&local_1098);
    local_1560 = 1;
    if (local_1570 == (longlong *)0x0) {
      if ((local_1088 == 0xb) && (iVar21 = strcmp(local_1090,"entry_arrow"), iVar21 == 0)) {
        FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
      }
      else {
        puVar25 = (undefined8 *)resource_get_entry_arrow_mesh(DAT_180d91d28,&local_1220);
        plVar37 = (longlong *)*puVar25;
        *puVar25 = 0;
        local_1228 = local_1570;
        if (local_1570 != (longlong *)0x0) {
          lVar38 = *local_1570;
          local_1570 = plVar37;
          (**(code **)(lVar38 + 0x38))();
          plVar37 = local_1570;
        }
        local_1570 = plVar37;
        if (local_1220 != (longlong *)0x0) {
          (**(code **)(*local_1220 + 0x38))();
        }
      }
    }
    puVar22 = (undefined8 *)mesh_clone(*puVar22,&local_13c8);
    uVar42 = *puVar22;
    *puVar22 = 0;
    local_1218 = *(longlong **)(param_1 + 0x168);
    *(undefined8 *)(param_1 + 0x168) = uVar42;
    if (local_1218 != (longlong *)0x0) {
      (**(code **)(*local_1218 + 0x38))();
    }
    if (local_13c8 != (longlong **)0x0) {
      (*(code *)(*local_13c8)[7])();
    }
    local_1560 = 0;
    if (local_1570 != (longlong *)0x0) {
      (**(code **)(*local_1570 + 0x38))();
    }
    local_1098 = rglString_base::vftable;
    uVar42 = *(undefined8 *)(param_1 + 0x168);
    local_f48 = rglConstString<32>::vftable;
    local_f40 = local_f30;
    local_f30[0] = '\0';
    local_f38 = 0xb;
    strcpy_s(local_f30,0x20,"caustic_mat");
    uVar26 = resource_find_material_warn(DAT_180d91db8,&local_13c0,&local_f48,1);
    mesh_set_material(uVar42,uVar26);
    if (local_13c0 != (longlong **)0x0) {
      (*(code *)(*local_13c0)[7])();
    }
    local_f48 = rglString_base::vftable;
    mesh_ensure_render_buffers_forced(*(undefined8 *)(param_1 + 0x168),1);
    lVar38 = *(longlong *)(param_1 + 0x168);
    if (*(char *)(lVar38 + 0xf9) == '\0') {
      uVar42 = crash_write_dump(DAT_180d9d9a8,0xc0,8,9);
      uVar42 = init_struct_array_sentinel(uVar42);
      *(undefined8 *)(lVar38 + 0x1d8) = uVar42;
      LOCK();
      *(undefined1 *)(lVar38 + 0xf9) = 1;
      UNLOCK();
    }
    lVar38 = *(longlong *)(param_1 + 0x168);
    lVar28 = *(longlong *)(lVar38 + 0x1b8);
    cVar18 = *(char *)(lVar28 + 0x394);
    if (cVar18 == '\t') {
      cVar18 = FUN_180269780();
      *(char *)(lVar28 + 0x394) = cVar18;
    }
    cVar18 = mesh_prepare_gpu_buffers(lVar38,lVar38 + 0x1e8,cVar18,1);
    if (cVar18 == '\0') {
      *(byte *)(lVar38 + 0xfe) = *(byte *)(lVar38 + 0xfe) & 0xf7;
    }
    pppuVar29 = local_13e8;
    if (local_1420 != (longlong *)0x0) {
      (**(code **)(*local_1420 + 0x38))();
      pppuVar29 = local_13e8;
    }
  }
  if (pppuVar29 != (undefined ***)0x0) {
    (*(code *)(*pppuVar29)[7])();
  }
  *(undefined4 *)(param_1 + 0x620) = 0;
  plVar37 = (longlong *)(param_1 + 0x8106c0);
  plVar32 = (longlong *)(param_1 + 0x810740);
  plVar39 = plVar37;
  local_14c8 = plVar32;
  if (plVar37 != plVar32) {
    do {
      plVar7 = (longlong *)*plVar37;
      local_1180 = plVar7;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
        local_1568 = &local_1178;
        local_1178 = rglConstString<128>::vftable;
        local_1170 = local_1160;
        local_1168 = 0;
        local_1160[0] = 0;
        local_10e0 = 6;
        local_10c8 = 0;
        local_10d8 = *(undefined8 *)(param_1 + 0xf8);
        local_10c0 = 0;
        local_10b4 = 0;
        local_10d0 = plVar7;
        local_10b8 = iVar33;
        uVar42 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar27 = (longlong *)rgl_render_thread_task_ctor(uVar42,&local_1178);
        plVar32 = plVar27;
        local_1190 = plVar27;
        lVar38 = DAT_180d8dce8;
        if (plVar27 != (longlong *)0x0) {
          (**(code **)(*plVar27 + 0x28))(plVar27);
          lVar38 = DAT_180d8dce8;
          local_1568 = (undefined ***)&local_1558;
          local_1558 = plVar27;
          (**(code **)(*plVar27 + 0x28))(plVar27);
          plVar32 = local_1558;
        }
        local_1558 = plVar32;
        local_13c0 = &local_1558;
        puVar22 = *(undefined8 **)(*(longlong *)(lVar38 + 8) + 8);
        local_1568 = *(undefined ****)*puVar22;
        local_13c8 = &local_13d0;
        local_13d0 = local_1558;
        if (local_1558 != (longlong *)0x0) {
          (**(code **)(*local_1558 + 0x28))();
        }
        (*(code *)local_1568)(puVar22,&local_13d0);
        if (local_1558 != (longlong *)0x0) {
          (**(code **)(*local_1558 + 0x38))();
        }
        local_11f0 = plVar7;
        (**(code **)(*plVar7 + 0x28))(plVar7);
        local_11f0 = (longlong *)*plVar39;
        *plVar39 = (longlong)plVar7;
        if (local_11f0 != (longlong *)0x0) {
          (**(code **)(*local_11f0 + 0x38))();
        }
        if (plVar27 != (longlong *)0x0) {
          (**(code **)(*plVar27 + 0x38))(plVar27);
        }
        local_1568 = &local_1178;
        local_1178 = rglString_base::vftable;
        plVar32 = local_14c8;
      }
      iVar33 = iVar33 + 0x40;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))(plVar7);
      }
      plVar37 = plVar37 + 1;
      plVar39 = plVar39 + 1;
    } while (plVar37 != plVar32);
  }
  return;
}



