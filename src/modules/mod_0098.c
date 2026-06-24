/* Module 98: address range 0x180868bf0 .. 0x180869ab0 */
/* 5 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* fmod_systemi_sound_load @ 0x180868bf0 */

ulonglong fmod_systemi_sound_load(longlong param_1,undefined8 param_2,uint param_3,undefined4 param_4,
                       longlong *param_5,longlong param_6,longlong *param_7,uint *param_8,
                       int *param_9)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 uVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  uint local_res8 [2];
  ulonglong in_stack_ffffffffffffff28;
  longlong local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar11 = 0;
  local_b8 = 0;
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  iVar4 = FUN_18084c460(*(undefined8 *)(param_1 + 0x10e08),param_2,&local_ac);
  if ((iVar4 != 0) ||
     (iVar4 = FUN_18084c420(*(undefined8 *)(param_1 + 0x10e08),local_ac,&local_a8), iVar4 != 0)) {
    return 0x13;
  }
  if ((param_3 >> 0xc & 1) == 0) {
    if ((param_3 >> 10 & 1) == 0) {
      if ((*(int *)(local_a8 + 0x80) - 0xcU & 0xfffffffd) == 0) {
        return 0x13;
      }
    }
    else if (*(int *)(local_a8 + 0x80) != 0xe) {
      return 0x13;
    }
  }
  else if (*(int *)(local_a8 + 0x80) != 0xc) {
    return 0x13;
  }
  iVar4 = fmod_pluginfactory_release(*(undefined8 *)(param_1 + 0x10e08),local_a8 + 0x20,&local_b8);
  if (iVar4 != 0) {
    if (iVar4 == 0x26) {
      return 0x26;
    }
    return 0x13;
  }
  *(longlong **)(local_b8 + 0x170) = param_5;
  *(uint *)(local_b8 + 0x160) = param_3;
  *(undefined4 *)(local_b8 + 0x164) = param_4;
  *(longlong *)(local_b8 + 0x20) = param_1;
  *(uint *)(local_b8 + 0x2c) = *(uint *)(local_b8 + 0x2c) | 1;
  uVar7 = FUN_180844720(*(undefined8 *)(local_b8 + 0x170),0,0);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  uVar5 = (**(code **)(local_b8 + 0x50))(local_b8,param_3,param_6);
  if (uVar5 != 0) {
    *(undefined8 *)(local_b8 + 0x170) = 0;
    *(undefined8 *)(local_b8 + 0x168) = 0;
    fmod_codec_init(local_b8,1);
    if (uVar5 == 0x10) {
      uVar5 = 0x13;
    }
    return (ulonglong)uVar5;
  }
  uVar5 = *(uint *)(local_b8 + 0x160);
  local_70 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  if (param_6 != 0) {
    uVar11 = *(undefined4 *)(param_6 + 0x1c);
  }
  uVar7 = (**(code **)(local_b8 + 0x88))(local_b8,uVar11,&local_a0);
  uVar9 = uVar7 & 0xffffffff;
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if ((*(int *)(local_b8 + 0x28) != 0xb) &&
     (((((int)uStack_98 == 0 || (uStack_98._4_4_ == 0)) ||
       (((int)uStack_88 == 0 && ((uVar5 >> 10 & 1) == 0)))) || ((int)local_90 == 0)))) {
    return 0x35;
  }
  lVar15 = 0x20;
  if ((uVar5 >> 10 & 1) == 0) {
    iVar4 = (int)local_90;
    uVar14 = uStack_98._4_4_;
    if ((uVar5 >> 0xc & 1) != 0) {
      (**(code **)(*param_5 + 0x10))(param_5,local_res8);
      *(undefined4 *)(*(longlong *)(local_b8 + 8) + 8) = *(undefined4 *)(param_6 + 0x14);
      uVar11 = *(undefined4 *)(*(longlong *)(local_b8 + 8) + 8);
      *(undefined4 *)(*(longlong *)(local_b8 + 8) + 0xc) = *(undefined4 *)(param_6 + 0xc);
      uVar14 = *(uint *)(*(longlong *)(local_b8 + 8) + 0xc);
      uStack_98 = CONCAT44(uVar14,uVar11);
      *(undefined4 *)(*(longlong *)(local_b8 + 8) + 0x10) = *(undefined4 *)(param_6 + 0x10);
      iVar4 = *(int *)(*(longlong *)(local_b8 + 8) + 0x10);
      local_90 = CONCAT44(local_90._4_4_,iVar4);
      if (*(uint *)(param_6 + 0xc) == 0) {
        return 0x1f;
      }
      iVar12 = *(int *)(param_6 + 0x14);
      if (iVar12 == 1) {
        uVar7 = 8;
LAB_180868f3b:
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar7;
        uVar6 = (uint)((SUB168((ZEXT416(local_res8[0]) << 3) / auVar3,0) & 0xffffffff) /
                      (ulonglong)*(uint *)(param_6 + 0xc));
      }
      else {
        if (iVar12 == 2) {
          uVar7 = 0x10;
          goto LAB_180868f3b;
        }
        if (iVar12 == 3) {
          uVar7 = 0x18;
          goto LAB_180868f3b;
        }
        if ((iVar12 == 4) || (uVar6 = local_res8[0], iVar12 == 5)) {
          uVar7 = 0x20;
          goto LAB_180868f3b;
        }
      }
      goto LAB_180868f4f;
    }
  }
  else {
    uVar14 = *(uint *)(param_6 + 0xc);
    iVar12 = *(int *)(param_6 + 0x14);
    iVar4 = *(int *)(param_6 + 0x10);
    uStack_98 = CONCAT44(uVar14,iVar12);
    local_90 = CONCAT44(local_90._4_4_,iVar4);
    uStack_88 = 0;
    if (uVar14 == 0) {
      return 0x1f;
    }
    if (iVar12 == 1) {
      uVar7 = 8;
LAB_180868e72:
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar7;
      uVar6 = (uint)((SUB168((ZEXT416(*(uint *)(param_6 + 4)) << 3) / auVar2,0) & 0xffffffff) /
                    (ulonglong)uVar14);
LAB_180868f4f:
      uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
    }
    else {
      if (iVar12 == 2) {
        uVar7 = 0x10;
        goto LAB_180868e72;
      }
      if (iVar12 == 3) {
        uVar7 = 0x18;
        goto LAB_180868e72;
      }
      if ((iVar12 == 4) || (iVar12 == 5)) {
        uVar7 = 0x20;
        goto LAB_180868e72;
      }
      uStack_88 = (ulonglong)*(uint *)(param_6 + 4);
    }
    uVar9 = 0;
  }
  if (((uVar5 >> 9 & 1) != 0) || (*(int *)(local_b8 + 0x18) != 0)) {
    iVar12 = *(int *)(local_b8 + 0xa4);
    if (iVar12 == 3) {
      iVar12 = 0x20;
      if (*(int *)(param_1 + 0x11004) != 0) {
        iVar12 = *(int *)(param_1 + 0x11004);
      }
      uVar8 = fmod_codec_mpeg_getdescription();
    }
    else if (iVar12 == 2) {
      iVar12 = 0x20;
      if (*(int *)(param_1 + 0x11008) != 0) {
        iVar12 = *(int *)(param_1 + 0x11008);
      }
      uVar8 = fmod_codec_wav_getinfo();
    }
    else if (iVar12 == 5) {
      iVar12 = 0x20;
      if (*(int *)(param_1 + 0x11010) != 0) {
        iVar12 = *(int *)(param_1 + 0x11010);
      }
      uVar8 = vorbis();
    }
    else if (iVar12 == 7) {
      iVar12 = 0x20;
      if (*(int *)(param_1 + 0x11018) != 0) {
        iVar12 = *(int *)(param_1 + 0x11018);
      }
      uVar8 = fmod_codec_fadpcm_getdescription();
    }
    else {
      iVar12 = 0;
      uVar8 = raw();
      uVar5 = 0;
      *(undefined4 *)(local_b8 + 0xa4) = 1;
    }
    uVar6 = (uint)(in_stack_ffffffffffffff28 >> 0x20);
    if ((uVar5 >> 9 & 1) == 0) {
      if (*(int *)(local_b8 + 0x18) == 0) goto LAB_1808690d5;
      uVar9 = fmod_pluginfactory_release(*(undefined8 *)(param_1 + 0x10e08),uVar8,local_b8 + 0x120);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
      in_stack_ffffffffffffff28 = (ulonglong)uVar6 << 0x20;
      lVar13 = *(longlong *)(local_b8 + 0x120);
      uVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x38,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                            0x178,in_stack_ffffffffffffff28);
      *(undefined8 *)(lVar13 + 0x138) = uVar8;
      lVar13 = *(longlong *)(*(longlong *)(local_b8 + 0x120) + 0x138);
      if (lVar13 == 0) {
        return 0x26;
      }
      *(longlong *)(*(longlong *)(local_b8 + 0x120) + 8) = lVar13;
      *(longlong *)(*(longlong *)(local_b8 + 0x120) + 0x20) = param_1;
    }
    else {
      in_stack_ffffffffffffff28 = CONCAT44(uVar6,2);
      uVar9 = FUN_18081bd80(param_1,*(undefined4 *)(local_b8 + 0xa4),uVar8,iVar12,
                            in_stack_ffffffffffffff28);
      if ((int)uVar9 != 0) {
        return uVar9;
      }
    }
    uVar9 = uVar9 & 0xffffffff;
  }
LAB_1808690d5:
  if ((uVar5 >> 9 & 1) != 0) goto LAB_18086930c;
  iVar12 = 0;
  if ((*(int *)(local_b8 + 0x18) != 0) && (0 < *(int *)(local_b8 + 0x18))) {
    do {
      local_68 = 0;
      uStack_60 = 0;
      local_38 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      uVar7 = (**(code **)(local_b8 + 0x88))(0,iVar12,&local_68);
      uVar9 = uVar7 & 0xffffffff;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if ((int)uVar14 < (int)uStack_60._4_4_) {
        uVar14 = uStack_60._4_4_;
      }
      if (iVar4 < (int)local_58) {
        iVar4 = (int)local_58;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(local_b8 + 0x18));
  }
  lVar13 = local_b8;
  if (*(longlong *)(local_b8 + 0x120) != 0) {
    lVar13 = *(longlong *)(local_b8 + 0x120);
  }
  *(undefined8 *)(lVar13 + 0x170) = *(undefined8 *)(local_b8 + 0x170);
  *(undefined4 *)(lVar13 + 0x28) = *(undefined4 *)(local_b8 + 0x28);
  *(undefined4 *)(lVar13 + 0x2c) = *(undefined4 *)(local_b8 + 0x2c);
  puVar1 = *(undefined8 **)(lVar13 + 8);
  *(undefined4 *)(lVar13 + 0x110) = *(undefined4 *)(local_b8 + 0x110);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = local_a0;
    puVar1[1] = uStack_98;
    puVar1[2] = local_90;
    puVar1[3] = uStack_88;
    *(undefined4 *)(puVar1 + 4) = (undefined4)local_80;
    *(undefined4 *)((longlong)puVar1 + 0x24) = local_80._4_4_;
    *(undefined4 *)(puVar1 + 5) = (undefined4)uStack_78;
    *(undefined4 *)((longlong)puVar1 + 0x2c) = uStack_78._4_4_;
    puVar1[6] = local_70;
  }
  if ((*(code **)(lVar13 + 0xf8) != (code *)0x0) && (*(longlong *)(lVar13 + 0x100) != 0)) {
    local_res8[0] = 0;
    local_b0 = 0;
    in_stack_ffffffffffffff28 = 0;
    uVar7 = (**(code **)(lVar13 + 0xf8))(lVar13,uVar14,local_res8,0,0,&local_b0,0);
    uVar9 = uVar7 & 0xffffffff;
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (local_res8[0] != 0) {
      in_stack_ffffffffffffff28 = CONCAT44((int)(in_stack_ffffffffffffff28 >> 0x20),local_b0);
      lVar10 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8[0] + 0x10,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                             ,0x1b7,in_stack_ffffffffffffff28);
      *(longlong *)(lVar13 + 0x130) = lVar10;
      if (lVar10 == 0) {
        return 0x26;
      }
      *(ulonglong *)(lVar13 + 0x128) = lVar10 + 0xfU & 0xfffffffffffffff0;
    }
  }
  if ((uStack_88._4_4_ < 2) || (*(longlong *)(lVar13 + 0x148) != 0)) goto LAB_18086930c;
  *(uint *)(lVar13 + 0x150) = uStack_88._4_4_;
  iVar12 = *(int *)(*(longlong *)(lVar13 + 8) + 8);
  if (iVar12 == 1) {
    lVar15 = 8;
LAB_1808692a9:
    uVar5 = (uint)((ulonglong)uStack_88._4_4_ * lVar15 >> 3);
  }
  else {
    if (iVar12 == 2) {
      lVar15 = 0x10;
      goto LAB_1808692a9;
    }
    if (iVar12 == 3) {
      lVar15 = 0x18;
      goto LAB_1808692a9;
    }
    if ((iVar12 == 4) || (uVar5 = uStack_88._4_4_, iVar12 == 5)) goto LAB_1808692a9;
  }
  *(uint *)(lVar13 + 0x154) = uVar5 * uVar14;
  lVar15 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar5 * uVar14 + 0x10,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                         0x1c7,in_stack_ffffffffffffff28 & 0xffffffff00000000);
  *(longlong *)(lVar13 + 0x148) = lVar15;
  if (lVar15 == 0) {
    return 0x26;
  }
  *(ulonglong *)(lVar13 + 0x140) = lVar15 + 0xfU & 0xfffffffffffffff0;
LAB_18086930c:
  *param_7 = local_b8;
  *param_8 = uVar14;
  *param_9 = iVar4;
  return uVar9;
}




/* fmod_sound_is_remote_url @ 0x180869330 */

undefined8
fmod_sound_is_remote_url(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4,
             undefined1 *param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  
  puVar9 = (undefined8 *)0x0;
  if ((param_3 == 0) || (uVar1 = *(uint *)(param_3 + 0xb0), uVar1 == 0)) {
    puVar7 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0x11154);
  }
  else {
    puVar7 = puVar9;
    if (uVar1 != 0xffffffff) {
      puVar7 = (undefined8 *)(ulonglong)uVar1;
    }
  }
  iVar6 = FUN_180845a40("fmod:///remote/",param_2,0xf);
  if (iVar6 == 0) {
    puVar7 = (undefined8 *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x200,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                           0x1fd,0,0,1);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_180842ee0(puVar7);
      *(undefined4 *)(puVar7 + 7) = 5;
      *puVar7 = &PTR_FUN_180a3dd08;
      FUN_180843e50(puVar7,param_1,0,*(undefined4 *)(param_1 + 0x11154));
      *param_4 = (longlong)puVar7;
      return 0;
    }
  }
  else if (((((param_3 == 0) || (*(longlong *)(param_3 + 0x78) == 0)) ||
            (*(longlong *)(param_3 + 0x80) == 0)) ||
           (((*(longlong *)(param_3 + 0x88) == 0 || (*(longlong *)(param_3 + 0x90) == 0)) &&
            ((*(longlong *)(param_3 + 0x98) == 0 || (*(longlong *)(param_3 + 0xa0) == 0)))))) ||
          (*(int *)(param_3 + 200) != 0)) {
    if ((*(char *)(param_1 + 0x11150) == '\0') || ((param_3 != 0 && (*(int *)(param_3 + 200) != 0)))
       ) {
      iVar6 = FUN_180845a40(&DAT_180a3bda8,param_2,7);
      if ((iVar6 == 0) ||
         ((((iVar6 = FUN_180845a40("http:\\\\",param_2,7), iVar6 == 0 ||
            (iVar6 = FUN_180845a40("https://",param_2,8), iVar6 == 0)) ||
           (iVar6 = FUN_180845a40("https:\\\\",param_2,8), iVar6 == 0)) ||
          ((iVar6 = FUN_180845a40("mms://",param_2,6), iVar6 == 0 ||
           (iVar6 = FUN_180845a40("mms:\\\\",param_2,6), iVar6 == 0)))))) {
        lVar8 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2288,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                              ,0x22b,0,0,1);
        if (lVar8 != 0) {
          lVar8 = FUN_1808d1950(lVar8);
          puVar9 = (undefined8 *)0x0;
          if (lVar8 != 0) {
            FUN_180843e50(lVar8,param_1,0,puVar7);
            if (param_5 != (undefined1 *)0x0) {
              *param_5 = 1;
            }
            *param_4 = lVar8;
            return 0;
          }
        }
      }
      else {
        puVar10 = (undefined8 *)
                  FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1f8,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                ,0x238,0,0,1);
        if (puVar10 != (undefined8 *)0x0) {
          FUN_180842ee0(puVar10);
          *(undefined4 *)(puVar10 + 7) = 4;
          *puVar10 = &PTR_FUN_180a3dc18;
          puVar10[0x3e] = 0;
          goto LAB_1808696c4;
        }
      }
    }
    else {
      lVar8 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x238,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                            0x217,0,0,1);
      if (lVar8 != 0) {
        puVar10 = (undefined8 *)FUN_180868b20(lVar8);
        puVar9 = (undefined8 *)0x0;
        if (puVar10 != (undefined8 *)0x0) {
          if (param_3 != 0) {
            puVar10[0x46] = *(undefined8 *)(param_3 + 0xa8);
          }
LAB_1808696c4:
          FUN_180843e50(puVar10,param_1,0,puVar7);
          *param_4 = (longlong)puVar10;
          return 0;
        }
      }
    }
  }
  else {
    lVar8 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x238,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                          0x208,0,0,1);
    if ((lVar8 != 0) && (puVar9 = (undefined8 *)FUN_180868b20(lVar8), puVar9 != (undefined8 *)0x0))
    {
      lVar8 = *(longlong *)(param_3 + 0xa0);
      lVar2 = *(longlong *)(param_3 + 0x98);
      lVar3 = *(longlong *)(param_3 + 0x90);
      lVar4 = *(longlong *)(param_3 + 0x88);
      lVar5 = *(longlong *)(param_3 + 0x80);
      if (((*(longlong *)(param_3 + 0x78) != 0) && (lVar5 != 0)) &&
         (((lVar4 != 0 && (lVar3 != 0)) || ((lVar2 != 0 && (lVar8 != 0)))))) {
        puVar9[0x3f] = *(longlong *)(param_3 + 0x78);
        puVar9[0x40] = lVar5;
        puVar9[0x41] = lVar4;
        puVar9[0x42] = lVar3;
        puVar9[0x43] = lVar2;
        puVar9[0x44] = lVar8;
        puVar9[0x46] = *(undefined8 *)(param_3 + 0xa8);
        puVar10 = puVar9;
        goto LAB_1808696c4;
      }
      uVar11 = 0x1c;
      goto LAB_180869755;
    }
  }
  uVar11 = 0x26;
LAB_180869755:
  if (puVar9 != (undefined8 *)0x0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar9,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  }
  return uVar11;
}




/* fmod_sound_create @ 0x1808697a0 */

undefined8 fmod_sound_create(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong in_stack_ffffffffffffffd8;
  
  puVar1 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x200,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                         0x1e2,in_stack_ffffffffffffffd8 & 0xffffffff00000000,0,1);
  if (puVar1 == (undefined8 *)0x0) {
    uVar2 = 0x26;
  }
  else {
    FUN_180842ee0(puVar1);
    *(undefined4 *)(puVar1 + 7) = 1;
    *puVar1 = &PTR_FUN_180a3bf40;
    *(undefined4 *)(puVar1 + 0x3e) = 0;
    puVar1[0x3f] = 0;
    FUN_1808c13e0(puVar1,param_1,0,0,0);
    uVar2 = 0;
    *param_2 = puVar1;
  }
  return uVar2;
}




/* fmod_sound_create_subsound @ 0x180869860 */

int fmod_sound_create_subsound(longlong param_1,uint param_2,longlong *param_3,longlong *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  longlong *local_res20;
  longlong local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  longlong lStack_30;
  longlong local_28;
  
  if (param_4 == (longlong *)0x0) {
    iVar4 = 0x1f;
  }
  else if ((int)param_3[3] == -1) {
    iVar4 = 0x26;
  }
  else {
    uVar1 = *(uint *)(param_3 + 5);
    param_2 = uVar1 & 0x18 | param_2;
    uVar5 = param_2 & 0xfffffff7;
    if ((param_2 & 0x10) == 0) {
      uVar5 = param_2 | 8;
    }
    if ((uVar5 & 7) == 0) {
      uVar5 = uVar5 | uVar1 & 7;
    }
    if ((uVar5 & 2) == 0) {
      if ((uVar5 & 4) == 0) {
        uVar5 = uVar5 | 1;
      }
      else {
        uVar5 = uVar5 & 0xfffffffe | 4;
      }
    }
    else {
      uVar5 = uVar5 & 0xfffffffa | 2;
    }
    if ((uVar1 >> 9 & 1) != 0) {
      uVar5 = uVar5 & 0xfffffeff | 0x200;
    }
    local_58 = *param_3;
    uVar2 = *(undefined4 *)((longlong)param_3 + 0xc);
    local_48 = param_3[2];
    lStack_40 = param_3[3];
    local_res20 = (longlong *)*param_4;
    local_38 = param_3[4];
    lStack_30 = param_3[5];
    _uStack_50 = CONCAT44(uVar2,(int)param_3[1]);
    local_28 = param_3[6];
    iVar4 = FUN_180886ce0(*(undefined8 *)(param_1 + 0x6b8),uVar5,&local_58,&local_res20);
    plVar3 = local_res20;
    if (iVar4 == 0) {
      local_res20[6] = *param_3;
      *(float *)((longlong)local_res20 + 0x6c) = (float)(int)param_3[2];
      *(int *)((longlong)local_res20 + 0x74) = (int)param_3[6];
      *(undefined4 *)((longlong)local_res20 + 0x13c) = *(undefined4 *)((longlong)param_3 + 0x34);
      *(uint *)((longlong)local_res20 + 0x2c) = uVar5;
      *(undefined4 *)((longlong)local_res20 + 0x4c) = 0;
      *(undefined4 *)(local_res20 + 10) = *(undefined4 *)((longlong)local_res20 + 0x44);
      *(int *)(local_res20 + 5) = (int)param_3[1];
      *(undefined4 *)(local_res20 + 0xd) = uVar2;
      local_res20[0xc] = 0;
      *(undefined4 *)((longlong)local_res20 + 0x24) = 0xe;
      local_res20[0x1b] = param_1;
      *(undefined4 *)(local_res20 + 0xf) = *(undefined4 *)(param_1 + 0x10df4);
      *(float *)((longlong)local_res20 + 0x7c) = *(float *)(param_1 + 0x10df4) * DAT_180b274e8;
      iVar4 = *(int *)((longlong)param_3 + 0x24);
      if (iVar4 == 0) {
        iVar4 = *(int *)((longlong)local_res20 + 0x44) + -1;
      }
      (**(code **)(*local_res20 + 0x138))(local_res20,(int)param_3[4],2,iVar4,2);
      iVar4 = 0;
      *param_4 = (longlong)plVar3;
    }
    else if ((local_res20 != (longlong *)0x0) && (local_res20 != (longlong *)*param_4)) {
      (**(code **)(*local_res20 + 0x18))
                (local_res20,CONCAT71((int7)((ulonglong)*local_res20 >> 8),1));
    }
  }
  return iVar4;
}




/* fmod_systemi_sound_open @ 0x180869ab0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint fmod_systemi_sound_open(longlong param_1,longlong param_2,uint param_3,undefined4 param_4,int param_5,
                  longlong *param_6,char param_7,longlong *param_8)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint *puVar15;
  code *pcVar16;
  uint uVar17;
  longlong *plVar18;
  ulonglong uVar19;
  int *piVar20;
  int *piVar21;
  longlong *plVar22;
  uint uVar23;
  undefined8 uVar24;
  uint uVar25;
  longlong *plVar26;
  longlong *plVar27;
  longlong *plVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong *plVar31;
  longlong *plVar32;
  longlong *plVar33;
  float fVar34;
  undefined1 auStack_4358 [32];
  undefined8 local_4338;
  longlong *local_4330;
  longlong **local_4328;
  ulonglong *local_4320;
  undefined8 *local_4318;
  uint local_4308;
  char local_4304 [4];
  uint local_4300;
  uint local_42fc;
  uint local_42f8;
  uint local_42f4;
  longlong *local_42f0;
  longlong *local_42e8;
  longlong local_42e0;
  longlong *local_42d8;
  longlong *local_42d0;
  longlong *local_42c8;
  longlong *local_42c0;
  longlong *local_42b8;
  longlong *local_42b0;
  undefined8 local_42a8;
  longlong *local_42a0;
  ulonglong local_4298;
  int local_4290 [2];
  undefined8 local_4288;
  undefined8 uStack_4280;
  undefined8 local_4278;
  undefined8 uStack_4270;
  undefined8 local_4268;
  ulonglong uStack_4260;
  undefined8 local_4258;
  longlong local_4250;
  undefined1 *local_4248;
  ulonglong local_4240;
  undefined8 uStack_4238;
  undefined8 local_4230;
  undefined8 uStack_4228;
  undefined8 local_4220;
  ulonglong uStack_4218;
  undefined8 local_4210;
  longlong *local_4208;
  undefined1 local_41f8 [40];
  undefined4 local_41d0;
  undefined8 local_41c8;
  undefined8 uStack_41c0;
  undefined8 local_41b8;
  undefined8 uStack_41b0;
  code *local_41a8;
  undefined8 uStack_41a0;
  undefined8 local_4198;
  undefined8 uStack_4190;
  undefined8 local_4188;
  undefined8 uStack_4180;
  undefined8 local_4178;
  undefined8 uStack_4170;
  undefined8 local_4168;
  undefined8 uStack_4160;
  undefined8 local_4158;
  undefined8 uStack_4150;
  undefined8 local_4148;
  undefined8 uStack_4140;
  undefined8 local_4138;
  undefined8 uStack_4130;
  undefined8 local_4128;
  undefined8 uStack_4120;
  undefined8 local_4118;
  undefined8 uStack_4110;
  undefined8 local_4108;
  undefined8 uStack_4100;
  undefined4 local_40f8;
  undefined4 uStack_40f4;
  undefined4 uStack_40f0;
  undefined4 uStack_40ec;
  undefined8 local_40d8;
  undefined8 uStack_40d0;
  undefined8 local_40c8;
  undefined8 local_40c0;
  undefined8 local_40b0;
  longlong *local_4090;
  longlong *local_4088;
  undefined1 local_4078 [16400];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_4358;
  plVar33 = (longlong *)0x0;
  plVar30 = (longlong *)0x0;
  plVar28 = (longlong *)0x0;
  plVar32 = (longlong *)0x0;
  local_42b0 = (longlong *)CONCAT44(local_42b0._4_4_,param_4);
  plVar27 = (longlong *)0x0;
  local_42c8 = param_6;
  local_42b8 = param_8;
  local_42c0 = (longlong *)0x0;
  local_4208 = (longlong *)0x0;
  local_42e8 = (longlong *)0x0;
  local_42d0 = (longlong *)0x0;
  local_4304[0] = '\0';
  local_4298 = local_4298 & 0xffffffff00000000;
  local_42a8 = local_42a8 & 0xffffffff00000000;
  local_4248 = (undefined1 *)0x0;
  local_42fc = 0;
  local_42f4 = param_3;
  local_42e0 = param_1;
  local_4250 = param_2;
  if (param_8 == (longlong *)0x0) {
LAB_180869bf2:
    local_4308 = 0x1f;
    uVar6 = 0x1f;
    goto LAB_18086bb3f;
  }
  if ((((param_3 >> 0x1c & 1) != 0) && (param_6 != (longlong *)0x0)) && (param_6[0xb] != 0)) {
    local_4308 = 0x27;
    uVar6 = 0x27;
    plVar27 = plVar33;
    plVar28 = plVar33;
    plVar30 = plVar33;
    plVar32 = plVar33;
    goto LAB_18086bb3f;
  }
  if ((param_3 >> 0x10 & 1) == 0) {
    *param_8 = 0;
  }
  if ((char)param_3 < '\0') {
    param_3 = param_3 & 0xfffffcff;
  }
  else if ((param_3 >> 9 & 1) != 0) {
    param_3 = param_3 & 0xfffffeff;
  }
  uVar6 = param_3 & 0xfb03ffff;
  if ((param_3 & 8) == 0) {
    uVar6 = param_3;
  }
  local_4300 = uVar6 | 0x10;
  if ((uVar6 & 0x4fc0000) == 0) {
    local_4300 = uVar6;
  }
  if ((local_4300 & 0x1400) == 0) {
    if ((local_4300 & 0x10000800) != 0) {
      if (param_6 == (longlong *)0x0) {
        uVar6 = 0x1f;
        goto LAB_18086bb3f;
      }
      if (*(int *)((longlong)param_6 + 4) == 0) {
        uVar6 = 0x1f;
        goto LAB_18086bb3f;
      }
      goto LAB_180869c39;
    }
LAB_180869cc9:
    if ((local_4300 >> 10 & 1) == 0) {
      local_4338 = (longlong *)local_4304;
      uVar6 = fmod_sound_is_remote_url(param_1,param_2,param_6,&local_42d0);
      if (uVar6 != 0) goto LAB_18086bb3f;
      local_42d8 = local_42d0;
      plVar10 = local_42d0;
    }
    else {
      local_4328 = (longlong **)CONCAT71(local_4328._1_7_,1);
      local_4330 = (longlong *)((ulonglong)local_4330._1_7_ << 8);
      local_4338 = (longlong *)((ulonglong)local_4338._4_4_ << 0x20);
      plVar10 = (longlong *)
                FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1f8,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                              ,0x356);
      local_42d0 = plVar10;
      if (plVar10 == (longlong *)0x0) {
        plVar32 = (longlong *)0x0;
        uVar6 = 0x26;
        goto LAB_18086bb3f;
      }
      FUN_180842ee0(plVar10);
      *(undefined4 *)(plVar10 + 7) = 0;
      *plVar10 = (longlong)&PTR_FUN_180a3dc68;
      if ((param_6 == (longlong *)0x0) || (uVar6 = *(uint *)(param_6 + 0x16), uVar6 == 0)) {
        plVar32 = (longlong *)(ulonglong)*(uint *)(local_42e0 + 0x11154);
      }
      else {
        plVar32 = plVar33;
        if (uVar6 != 0xffffffff) {
          plVar32 = (longlong *)(ulonglong)uVar6;
        }
      }
      local_42d8 = plVar10;
      FUN_180843e50(plVar10,local_42e0,0,plVar32);
      local_4300 = local_4300 & 0xffffefff;
    }
  }
  else {
    if (((param_6 == (longlong *)0x0) || (*(int *)((longlong)param_6 + 0x14) == 0)) ||
       ((*(int *)((longlong)param_6 + 0xc) < 1 || ((int)param_6[2] == 0)))) goto LAB_180869bf2;
    if ((local_4300 & 0x10000800) == 0) goto LAB_180869cc9;
LAB_180869c39:
    local_4328 = (longlong **)CONCAT71(local_4328._1_7_,1);
    local_4330 = (longlong *)((ulonglong)local_4330._1_7_ << 8);
    local_4338 = (longlong *)((ulonglong)local_4338._4_4_ << 0x20);
    plVar10 = (longlong *)
              FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x200,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp",
                            0x1e2);
    local_42d8 = plVar10;
    if (plVar10 == (longlong *)0x0) {
      uVar6 = 0x26;
      goto LAB_18086bb3f;
    }
    FUN_180842ee0(plVar10);
    *plVar10 = (longlong)&PTR_FUN_180a3bf40;
    *(undefined4 *)(plVar10 + 7) = 1;
    *(undefined4 *)(plVar10 + 0x3e) = 0;
    plVar10[0x3f] = 0;
    local_4338 = (longlong *)0x0;
    FUN_1808c13e0(plVar10,local_42e0,0,0);
    local_42d0 = plVar10;
  }
  uVar6 = FUN_180844990(plVar10,local_4300 >> 7 & 1);
  plVar32 = plVar10;
  if (uVar6 != 0) goto LAB_18086bb3f;
  if ((*local_42b8 != 0) && (local_4304[0] != '\0')) {
    LOCK();
    *(undefined4 *)(*local_42b8 + 0x110) = 3;
    UNLOCK();
  }
  if ((((local_4300 & 0x80) != 0) && (*(int *)((longlong)plVar10 + 0x164) - 1U < 0x4000)) &&
     ((*(byte *)(local_42e0 + 0x78) & 1) == 0)) {
    local_4248 = local_4078;
    plVar10[0x3c] = (longlong)local_4078;
  }
  local_4338 = plVar33;
  plVar22 = plVar33;
  plVar29 = plVar33;
  if (local_42c8 != (longlong *)0x0) {
    local_4338 = (longlong *)local_42c8[0xb];
    plVar22 = (longlong *)(ulonglong)*(uint *)((longlong)local_42c8 + 4);
    plVar29 = (longlong *)(ulonglong)*(uint *)(local_42c8 + 1);
  }
  uVar6 = fmod_file_seek(plVar10,local_4250,plVar22,plVar29);
  if (uVar6 != 0) goto LAB_18086bb3f;
  if ((*local_42b8 != 0) && (local_4304[0] != '\0')) {
    LOCK();
    *(undefined4 *)(*local_42b8 + 0x110) = 4;
    UNLOCK();
  }
  local_42a0 = plVar10;
  uVar6 = FUN_18084c570(*(undefined8 *)(local_42e0 + 0x10e08),local_4290);
  plVar27 = plVar10;
  if (uVar6 != 0) goto LAB_18086bb3f;
  bVar4 = false;
  if ((local_42c8 == (longlong *)0x0) ||
     (uVar6 = *(uint *)(local_42c8 + 0xe), *(uint *)(local_42c8 + 0xe) == 0)) {
    bVar4 = false;
    if ((local_4300 & 0x10000c00) == 0) {
      lVar12 = FUN_180845ac0(local_4250,0x2e);
      if (lVar12 != 0) {
        plVar27 = (longlong *)(lVar12 + 1);
        piVar21 = &DAT_180a3dd64;
        local_42f0 = plVar27;
        do {
          iVar8 = 0;
          if (0 < *piVar21) {
            piVar20 = piVar21 + 1;
            do {
              iVar7 = FUN_180845980(plVar27,*(undefined8 *)piVar20);
              if (iVar7 == 0) {
                local_42fc = piVar21[-1];
                goto LAB_180869f4b;
              }
              iVar8 = iVar8 + 1;
              piVar20 = piVar20 + 2;
              plVar27 = local_42f0;
            } while (iVar8 < *piVar21);
          }
          piVar21 = piVar21 + 0xc;
        } while ((longlong)piVar21 < 0x180a3e094);
      }
LAB_180869f4b:
      bVar4 = true;
    }
    local_42f8 = 0;
    uVar6 = local_42fc;
    uVar25 = local_42f8;
    if (local_42fc != 0) goto LAB_180869f59;
  }
  else {
LAB_180869f59:
    local_42fc = uVar6;
    local_42f8 = 0;
    uVar6 = 0;
    uVar25 = local_42f8;
    if (0 < local_4290[0]) {
      do {
        iVar8 = FUN_18084c460(*(undefined8 *)(local_42e0 + 0x10e08),uVar6,&local_4308);
        if (((iVar8 == 0) &&
            (iVar8 = FUN_18084c420(*(undefined8 *)(local_42e0 + 0x10e08),local_4308,&local_42f0),
            iVar8 == 0)) &&
           ((uVar25 = uVar6, *(uint *)(local_42f0 + 0x10) == local_42fc ||
            ((bVar4 && (*(uint *)(local_42f0 + 0x10) == 0)))))) break;
        uVar6 = uVar6 + 1;
        uVar25 = local_42f8;
      } while ((int)uVar6 < local_4290[0]);
    }
  }
  local_42f8 = uVar25;
  plVar27 = local_42d8;
  plVar29 = (longlong *)0x0;
  local_42f0 = (longlong *)0x0;
  plVar22 = plVar29;
  if ((local_4300 & 0x2000000) == 0) {
    local_41d0 = 0;
    local_40d8 = 0;
    uStack_40d0 = 0;
    local_40c8 = 0;
    local_40b0 = 0;
    local_40c0 = 0;
    local_4090 = (longlong *)0x0;
    local_4088 = local_42d8;
    puVar11 = (undefined8 *)tag();
    local_41c8 = *puVar11;
    uStack_41c0 = puVar11[1];
    local_41b8 = puVar11[2];
    uStack_41b0 = puVar11[3];
    local_41a8 = (code *)puVar11[4];
    uStack_41a0 = puVar11[5];
    local_4198 = puVar11[6];
    uStack_4190 = puVar11[7];
    local_4188 = puVar11[8];
    uStack_4180 = puVar11[9];
    local_4178 = puVar11[10];
    uStack_4170 = puVar11[0xb];
    local_4168 = puVar11[0xc];
    uStack_4160 = puVar11[0xd];
    local_4158 = puVar11[0xe];
    uStack_4150 = puVar11[0xf];
    local_4148 = puVar11[0x10];
    uStack_4140 = puVar11[0x11];
    local_4138 = puVar11[0x12];
    uStack_4130 = puVar11[0x13];
    local_4128 = puVar11[0x14];
    uStack_4120 = puVar11[0x15];
    local_4118 = puVar11[0x16];
    uStack_4110 = puVar11[0x17];
    local_4108 = puVar11[0x18];
    uStack_4100 = puVar11[0x19];
    local_40f8 = *(undefined4 *)(puVar11 + 0x1a);
    uStack_40f4 = *(undefined4 *)((longlong)puVar11 + 0xd4);
    uStack_40f0 = *(undefined4 *)(puVar11 + 0x1b);
    uStack_40ec = *(undefined4 *)((longlong)puVar11 + 0xdc);
    local_4308 = FUN_180844720(plVar27,0,0);
    plVar31 = plVar33;
    plVar18 = plVar33;
    uVar6 = local_4308;
    if ((local_4308 == 0) &&
       (local_4308 = (*local_41a8)(local_41f8,local_4300,local_42c8), plVar26 = local_4090,
       plVar31 = plVar28, plVar18 = plVar30, uVar6 = local_4308, local_4308 == 0)) {
      local_42f0 = local_4090;
      local_4088 = (longlong *)0x0;
      local_4090 = (longlong *)0x0;
      fmod_codec_init(local_41f8,0);
      plVar22 = plVar26;
      goto LAB_18086a0f6;
    }
  }
  else {
LAB_18086a0f6:
    local_4318 = &local_42a8;
    local_4320 = &local_4298;
    local_4328 = &local_42e8;
    local_4330 = local_42c8;
    local_4338 = plVar27;
    uVar6 = fmod_systemi_sound_load(local_42e0,local_42f8,local_4300,local_42f4);
    plVar26 = local_42c8;
    plVar27 = local_42d8;
    lVar12 = local_42e0;
    uVar5 = local_42f4;
    uVar25 = local_4300;
    if (uVar6 == 0x13) {
      plVar31 = plVar28;
      plVar18 = plVar30;
      local_4308 = uVar6;
      if (local_4290[0] < 1) goto LAB_18086bb32;
      local_4308 = 0x13;
      iVar8 = local_4290[0];
      uVar17 = local_42f8;
      do {
        if ((uint)plVar29 != uVar17) {
          local_4318 = &local_42a8;
          local_4320 = &local_4298;
          local_4328 = &local_42e8;
          local_4330 = plVar26;
          local_4338 = plVar27;
          uVar6 = fmod_systemi_sound_load(lVar12,plVar29,uVar25,uVar5);
          plVar22 = local_42f0;
          plVar10 = local_42a0;
          plVar33 = local_4208;
          plVar32 = local_42d0;
          iVar8 = local_4290[0];
          uVar17 = local_42f8;
          if (uVar6 != 0x13) break;
        }
        uVar23 = (uint)plVar29 + 1;
        plVar29 = (longlong *)(ulonglong)uVar23;
        plVar22 = local_42f0;
        plVar10 = local_42a0;
        plVar33 = local_4208;
        plVar32 = local_42d0;
      } while ((int)uVar23 < iVar8);
    }
    plVar27 = local_42e8;
    plVar28 = (longlong *)0x0;
    plVar31 = plVar33;
    plVar18 = plVar33;
    local_4308 = uVar6;
    if (uVar6 == 0) {
      if (local_42e8 == (longlong *)0x0) {
        local_4308 = 0x13;
        uVar6 = 0x13;
      }
      else {
        if ((local_42c8 == (longlong *)0x0) ||
           (local_42f4 = *(uint *)(local_42c8 + 4), local_42f4 == 0)) {
          local_42f4 = *(uint *)(local_42e8 + 3);
        }
        if (plVar22 != (longlong *)0x0) {
          if (local_42e8[0x2d] == 0) {
            local_42e8[0x2d] = (longlong)plVar22;
            plVar22 = plVar28;
          }
          else {
            FUN_1808b4110(local_42e8[0x2d],plVar22);
            fmod_metadata_init(plVar22);
            plVar22 = plVar28;
          }
        }
        fmod_codec_open(plVar27);
        plVar10 = (longlong *)0x0;
        plVar33 = (longlong *)0x0;
        plVar31 = plVar27;
        plVar32 = plVar28;
        if (0 < (int)local_42f4) {
          local_4338 = (longlong *)((ulonglong)local_4338 & 0xffffffff00000000);
          local_42c0 = (longlong *)
                       FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_42f4 * 8,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                     ,0x415);
          if (local_42c0 == (longlong *)0x0) {
            local_4308 = 0x26;
            plVar10 = plVar28;
            uVar6 = 0x26;
            goto LAB_18086bb32;
          }
        }
        plVar30 = local_42c8;
        local_4210 = 0;
        local_4240 = 0;
        uStack_4238 = 0;
        local_4230 = 0;
        uStack_4228 = 0;
        local_4220 = 0;
        uStack_4218 = 0;
        plVar29 = plVar28;
        if (local_42c8 != (longlong *)0x0) {
          plVar29 = (longlong *)(ulonglong)*(uint *)((longlong)local_42c8 + 0x1c);
        }
        local_4308 = (*(code *)plVar27[0x11])(plVar27,plVar29,&local_4240);
        plVar18 = local_42c0;
        uVar6 = local_4308;
        if (local_4308 == 0) {
          if (uStack_4238._4_4_ < 0x21) {
            plVar29 = plVar27;
            if ((*(int *)((longlong)plVar27 + 0x44) != 0) && ((local_4300 & 0x10300) == 0)) {
              if ((plVar27[0x2e] != 0) &&
                 (local_4308 = FUN_180844990(), plVar29 = local_42e8, plVar18 = local_42c0,
                 uVar6 = local_4308, local_4308 != 0)) goto LAB_18086bb32;
              local_4300 = local_4300 | 0x80;
            }
            plVar18 = local_42c0;
            fVar34 = DAT_180b274e8;
            plVar32 = plVar33;
            if ((int)plVar29[5] == 0xb) {
              if ((local_4300 >> 0x10 & 1) == 0) {
                local_4338 = (longlong *)((ulonglong)local_4338 & 0xffffffff00000000);
                lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x160,
                                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                       ,0x446);
                if ((lVar12 == 0) || (lVar12 = FUN_1808d3710(lVar12), lVar12 == 0)) {
                  plVar18 = local_42c0;
                  uVar6 = 0x26;
                  goto LAB_18086bb32;
                }
              }
              else {
                lVar12 = *local_42b8;
              }
              plVar28 = (longlong *)0x0;
              *(longlong *)(lVar12 + 0xd8) = local_42e0;
              if (plVar30 == (longlong *)0x0) {
                *(undefined8 *)(lVar12 + 0x148) = 0;
                plVar27 = plVar28;
              }
              else {
                *(longlong *)(lVar12 + 0x148) = plVar30[7];
                plVar27 = (longlong *)plVar30[8];
              }
              *(longlong **)(lVar12 + 0x150) = plVar27;
              *(longlong *)(lVar12 + 0x158) = lVar12;
              *(int *)(lVar12 + 0x24) = (int)plVar29[5];
              *(longlong **)(lVar12 + 0x60) = plVar29;
              *(undefined4 *)(lVar12 + 0x78) = *(undefined4 *)(local_42e0 + 0x10df4);
              fVar34 = *(float *)(local_42e0 + 0x10df4) * DAT_180b274e8;
              *(undefined8 *)(lVar12 + 0xa0) = 0;
              *(undefined4 *)(lVar12 + 0xb0) = 0;
              *(undefined4 *)(lVar12 + 0xc0) = 0xffffffff;
              *(float *)(lVar12 + 0x7c) = fVar34;
              plVar27 = plVar28;
              if (plVar30 != (longlong *)0x0) {
                plVar27 = (longlong *)plVar30[0xd];
              }
              *(longlong **)(lVar12 + 200) = plVar27;
              FUN_18081de20(local_42e0,0x100008,lVar12,0);
              *local_42b8 = lVar12;
              plVar18 = local_42c0;
            }
            else {
              if ((char)local_4300 < '\0') {
                local_42d0 = (longlong *)0x0;
                if ((local_4300 >> 0x10 & 1) == 0) {
                  local_4338 = (longlong *)((ulonglong)local_4338._4_4_ << 0x20);
                  lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x198,
                                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                         ,0x47b);
                  plVar33 = plVar28;
                  plVar18 = local_42c0;
                  if ((lVar12 != 0) &&
                     (local_42f0 = (longlong *)FUN_18084e440(lVar12), plVar30 = local_42f0,
                     plVar18 = local_42c0, local_42f0 != (longlong *)0x0)) goto LAB_18086a4ef;
                  goto LAB_18086b059;
                }
                local_42f0 = (longlong *)*local_42b8;
                plVar30 = plVar28;
LAB_18086a4ef:
                plVar29 = (longlong *)0x0;
                plVar31 = (longlong *)0x0;
                local_42f0[0xc] = (longlong)local_42e8;
                local_42f0[0x1b] = local_42e0;
                local_42f0[0x14] = (longlong)local_42c0;
                *(uint *)(local_42f0 + 0x16) = local_42f4;
                if ((local_42c8 == (longlong *)0x0) ||
                   (uVar6 = *(uint *)(local_42c8 + 3), uVar6 == 0)) {
                  uVar6 = ((uint)local_42a8 * *(int *)(local_42e0 + 0x1103c)) / 1000;
                }
                if ((local_4300 >> 10 & 1) == 0) {
                  local_42fc = 1;
                  if (uStack_4228._4_4_ != 0) {
                    local_42fc = uStack_4228._4_4_;
                  }
                  uVar14 = (ulonglong)local_42fc;
                  if (local_42fc < 0x100) {
                    if (local_42fc == 0) {
                      uVar14 = 1;
                    }
                    local_42fc = (int)uVar14 + 0xff;
                    local_42fc = local_42fc - (int)((ulonglong)local_42fc % uVar14);
                    uVar14 = (ulonglong)local_42fc;
                  }
                  uVar6 = uVar6 - (int)((ulonglong)uVar6 % uVar14);
                  uVar25 = (uint)uVar14 * 2;
                  if ((uint)uVar14 < uVar6) {
                    uVar25 = uVar6;
                  }
                  if ((local_42f4 == 0) && ((uint)uStack_4228 <= uVar25)) {
                    uVar25 = (uint)uStack_4228;
                  }
                }
                else {
                  uVar25 = uVar6 * 2;
                  local_42fc = uVar6;
                }
                local_42a8 = CONCAT44(local_42a8._4_4_,local_4300) & 0xffffffffeffffdfa | 2;
                local_4288 = local_4240;
                local_4278 = local_4230;
                local_4258 = local_4210;
                uStack_4260 = uStack_4218;
                if (local_42c8 != (longlong *)0x0) {
                  local_4258._0_4_ = (int)local_4210;
                  if (*(int *)((longlong)local_42c8 + 0xb4) != 0) {
                    local_4258._0_4_ = *(int *)((longlong)local_42c8 + 0xb4);
                  }
                  local_4258._4_4_ = (undefined4)((ulonglong)local_4210 >> 0x20);
                }
                uStack_4280._0_4_ = (undefined4)uStack_4238;
                uStack_4280 = CONCAT44((uint)local_4298,(undefined4)uStack_4280);
                uStack_4270 = CONCAT44(uStack_4228._4_4_,uVar25);
                local_4268 = (ulonglong)(uVar25 - 1) << 0x20;
                uVar6 = fmod_sound_create_subsound(local_42e0,local_4300 & 0xeffffdfa | 2,&local_4288,&local_42d0
                                     );
                plVar27 = plVar28;
                plVar18 = plVar28;
                local_4308 = uVar6;
                if (uVar6 == 0) {
                  lVar12 = 0;
                  if (local_42c8 == (longlong *)0x0) {
                    local_42d0[0x29] = 0;
                    local_42d0[0x2a] = 0;
                    lVar13 = lVar12;
                  }
                  else {
                    local_42d0[0x29] = local_42c8[7];
                    local_42d0[0x2a] = local_42c8[8];
                    lVar13 = local_42c8[0xd];
                  }
                  local_42d0[0x19] = lVar13;
                  local_42d0[0x2b] = (longlong)local_42f0;
                  local_42d0[0xc] = (longlong)local_42e8;
                  local_42f0[0x30] = (longlong)local_42d0;
                  *(undefined4 *)(local_42f0 + 0x18) = 0;
                  *(uint *)((longlong)local_42f0 + 0x44) = (uint)uStack_4228;
                  local_42f8 = (uint)uStack_4228;
                  *(undefined4 *)(local_42f0 + 9) = local_4230._4_4_;
                  *(float *)((longlong)local_42f0 + 0x6c) = (float)(int)local_4230;
                  if (local_42c8 == (longlong *)0x0) {
                    uVar9 = (undefined4)local_4210;
                  }
                  else {
                    uVar9 = *(undefined4 *)((longlong)local_42c8 + 0xb4);
                  }
                  *(undefined4 *)((longlong)local_42f0 + 0x74) = uVar9;
                  uVar25 = (uint)local_42a8 & 0xfffffffd | 0x20080;
                  *(uint *)((longlong)local_42f0 + 0x2c) = uVar25;
                  *(undefined4 *)((longlong)local_42f0 + 0x13c) = local_4210._4_4_;
                  *(undefined4 *)(local_42f0 + 5) = (undefined4)uStack_4238;
                  *(uint *)(local_42f0 + 0xd) = (uint)local_4298;
                  local_42f0[0x1b] = local_42e0;
                  if (local_42c8 == (longlong *)0x0) {
                    local_42f0[0x29] = 0;
                    lVar13 = lVar12;
                  }
                  else {
                    local_42f0[0x29] = local_42c8[7];
                    lVar13 = local_42c8[8];
                  }
                  fVar34 = DAT_180b274e8;
                  local_42f0[0x2a] = lVar13;
                  local_42f0[0x2b] = (longlong)local_42f0;
                  *(uint *)((longlong)local_42f0 + 0x18c) = local_42fc;
                  *(int *)((longlong)local_42f0 + 0x24) = (int)local_42e8[5];
                  *(undefined4 *)(local_42f0 + 0xf) = *(undefined4 *)(local_42e0 + 0x10df4);
                  *(float *)((longlong)local_42f0 + 0x7c) =
                       *(float *)(local_42e0 + 0x10df4) * fVar34;
                  if (local_42c8 != (longlong *)0x0) {
                    lVar12 = local_42c8[0xd];
                  }
                  local_42f0[0x19] = lVar12;
                  *(uint *)(local_42f0 + 10) = (uint)uStack_4228;
                  *(undefined4 *)((longlong)local_42f0 + 0x4c) = 0;
                  local_42f0[6] = local_4240;
                  *(uint *)((longlong)local_42f0 + 0x2c) = (uint)local_42a8 & 0xffffffe5 | 0x20080;
                  uVar25 = (uVar25 ^ *(uint *)((longlong)local_42d0 + 0x2c)) & 0x18 ^ uVar25;
                  *(uint *)((longlong)local_42f0 + 0x2c) = uVar25;
                  if ((((uStack_4218 & 1) == 0) && ((local_4300 & 1) == 0)) &&
                     (((uStack_4218 & 2) != 0 || ((local_4300 & 2) != 0)))) {
                    uVar25 = uVar25 | 2;
                  }
                  else {
                    uVar25 = uVar25 | 1;
                  }
                  local_4338 = (longlong *)CONCAT44(local_4338._4_4_,2);
                  *(uint *)((longlong)local_42f0 + 0x2c) = uVar25;
                  (**(code **)(*local_42f0 + 0x138))
                            (local_42f0,local_4220 & 0xffffffff,2,local_4220._4_4_);
                  if (local_42f0[0x26] == 0) {
                    uVar6 = (**(code **)(*local_42f0 + 0xd8))
                                      (local_42f0,*(undefined8 *)(local_42e0 + 0x11118));
                    local_4308 = uVar6;
                    if (uVar6 != 0) goto LAB_18086b061;
                  }
                  local_4338 = (longlong *)((ulonglong)local_4338 & 0xffffffff00000000);
                  lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),200,
                                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                         ,0x517);
                  plVar33 = plVar30;
                  if (lVar12 == 0) {
                    local_42f0[0x2f] = 0;
                    plVar27 = plVar29;
                    plVar18 = plVar31;
                  }
                  else {
                    lVar12 = FUN_1808ceaa0(lVar12);
                    local_42f0[0x2f] = lVar12;
                    if (lVar12 != 0) {
                      *(longlong *)(lVar12 + 8) = local_42e0;
                      FUN_18081cd10(local_42e0,10);
                      plVar26 = local_42f0 + 0x2c;
                      local_42f0[0x2e] = (longlong)local_42f0;
                      local_42f0[0x2d] = *(longlong *)(local_42e0 + 0x11c08);
                      *plVar26 = local_42e0 + 0x11c00;
                      *(longlong **)(local_42e0 + 0x11c08) = plVar26;
                      *(longlong **)local_42f0[0x2d] = plVar26;
                      FUN_18081ce70(local_42e0,10);
                      if (((int)local_42f4 < 1) || ((local_4300 & 0x400) != 0)) {
                        uVar6 = local_4308;
                        if ((code *)local_42e8[0x10] != (code *)0x0) {
                          local_4308 = (*(code *)local_42e8[0x10])(local_42e8,0,local_42f0);
                          plVar27 = plVar29;
                          plVar18 = plVar31;
                          uVar6 = local_4308;
                          if (local_4308 != 0) goto LAB_18086b061;
                        }
                      }
                      else {
                        local_4338 = (longlong *)((ulonglong)local_4338 & 0xffffffff00000000);
                        lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x198,
                                               "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                               ,0x52f);
                        if ((lVar12 == 0) ||
                           (local_42d8 = (longlong *)FUN_18084e440(lVar12), plVar27 = plVar29,
                           plVar18 = plVar31, local_42d8 == (longlong *)0x0)) goto LAB_18086b059;
                        if (1 < (int)local_42f4) {
                          local_42f0[0x15] = (longlong)local_42d8;
                        }
                        local_42d8[0x1b] = local_42e0;
                        local_42d8[0x30] = (longlong)local_42d0;
                        local_42d8[0xc] = (longlong)local_42e8;
                        *(undefined4 *)(local_42d8 + 0x18) = 0;
                        local_42d8[0x2f] = local_42f0[0x2f];
                        *(undefined4 *)((longlong)local_42d8 + 0x2c) =
                             *(undefined4 *)((longlong)local_42f0 + 0x2c);
                        *(undefined4 *)((longlong)local_42d8 + 0x24) =
                             *(undefined4 *)((longlong)local_42f0 + 0x24);
                        local_42d8[0x21] = local_42f0[0x21];
                        *(undefined4 *)(local_42d8 + 0xf) = *(undefined4 *)(local_42e0 + 0x10df4);
                        fVar1 = *(float *)(local_42e0 + 0x10df4);
                        *(uint *)((longlong)local_42d8 + 0x18c) = local_42fc;
                        local_42d8[0x17] = (longlong)local_42f0;
                        *(float *)((longlong)local_42d8 + 0x7c) = fVar1 * fVar34;
                        if (1 < (int)local_42f4) {
                          local_42d8[0x15] = (longlong)local_42d8;
                        }
                        if (local_42d8[0x26] == 0) {
                          uVar6 = (**(code **)(*local_42d8 + 0xd8))(local_42d8);
                          if (uVar6 != 0) {
LAB_18086abcc:
                            (**(code **)(*local_42d8 + 0x18))(local_42d8,1);
                            plVar27 = plVar29;
                            plVar18 = plVar31;
                            local_4308 = uVar6;
                            goto LAB_18086b061;
                          }
                        }
                        uVar14 = (ulonglong)(int)local_42f4;
                        local_42f8 = 0;
                        local_4298 = 0;
                        plVar27 = local_42f0;
                        plVar33 = local_42d8;
                        plVar18 = local_42e8;
                        plVar26 = local_42c0;
                        local_42a8 = uVar14;
                        do {
                          plVar26[local_4298] = (longlong)plVar33;
                          if ((int)local_42f8 < (int)plVar18[3]) {
                            local_4288 = 0;
                            uStack_4280 = 0;
                            local_4258 = 0;
                            local_4278 = 0;
                            uStack_4270 = 0;
                            local_4268 = 0;
                            uStack_4260 = 0;
                            uVar6 = (*(code *)plVar18[0x11])(plVar18,local_42f8,&local_4288);
                            if (uVar6 != 0) goto LAB_18086abcc;
                            local_42d8[6] = local_4288;
                            *(uint *)(local_42d8 + 0x18) = local_42f8;
                            *(undefined4 *)(local_42d8 + 5) = (undefined4)uStack_4280;
                            *(undefined4 *)(local_42d8 + 0xd) = uStack_4280._4_4_;
                            *(int *)((longlong)local_42d8 + 0x74) = (int)local_4258;
                            *(int *)((longlong)local_42d8 + 0x4c) = (int)local_4268;
                            local_4338 = (longlong *)CONCAT44(local_4338._4_4_,2);
                            *(int *)(local_42d8 + 10) = (local_4268._4_4_ - (int)local_4268) + 1;
                            *(int *)((longlong)local_42d8 + 0x44) = (int)uStack_4270;
                            *(int *)(local_42d8 + 9) = local_4278._4_4_;
                            *(float *)((longlong)local_42d8 + 0x6c) = (float)(int)local_4278;
                            *(undefined4 *)((longlong)local_42d8 + 0x13c) = local_4258._4_4_;
                            (**(code **)(*local_42d8 + 0x138))(local_42d8,local_4268 & 0xffffffff,2)
                            ;
                            if (*(int *)(local_42d8[0xc] + 0x28) == 5) {
                              uVar9 = FUN_18086bc00();
                              *(undefined4 *)((longlong)local_42d8 + 0x24) = uVar9;
                            }
                            plVar27 = local_42f0;
                            uVar14 = local_42a8;
                            plVar33 = local_42d8;
                            plVar18 = local_42e8;
                            plVar26 = local_42c0;
                            if ((code *)local_42e8[0x10] != (code *)0x0) {
                              uVar6 = (*(code *)local_42e8[0x10])(local_42e8,local_42f8);
                              plVar27 = local_42f0;
                              uVar14 = local_42a8;
                              plVar33 = local_42d8;
                              plVar18 = local_42e8;
                              plVar26 = local_42c0;
                              if (uVar6 != 0) goto LAB_18086abcc;
                            }
                          }
                          *(int *)((longlong)plVar27 + 0xb4) =
                               *(int *)((longlong)plVar27 + 0xb4) + 1;
                          local_42f8 = local_42f8 + 1;
                          local_4298 = local_4298 + 1;
                        } while ((longlong)local_4298 < (longlong)uVar14);
                        if (((int)plVar18[3] != 0) && (plVar33[0x15] != 0)) {
                          if (local_42c8 == (longlong *)0x0) {
                            FUN_18082c420(plVar33,0);
                          }
                          else {
                            FUN_18082c420(plVar33,*(undefined4 *)((longlong)local_42c8 + 0x1c));
                          }
                        }
                      }
                      local_4308 = uVar6;
                      plVar33 = local_42f0;
                      FUN_18081de20(local_42e0,0x100008,local_42f0,0);
                      local_42a0 = local_42e8;
                      if ((longlong *)local_42e8[0x24] != (longlong *)0x0) {
                        local_42a0 = (longlong *)local_42e8[0x24];
                      }
                      if ((code *)local_42a0[0x20] != (code *)0x0) {
                        if (local_42c8 == (longlong *)0x0) {
                          uVar9 = 0;
                        }
                        else {
                          uVar9 = *(undefined4 *)((longlong)local_42c8 + 0x1c);
                        }
                        local_4338 = (longlong *)local_42a0[0x25];
                        local_4328 = (longlong **)0x0;
                        local_4330 = local_42e8;
                        local_4308 = (*(code *)local_42a0[0x20])
                                               (local_42a0,(int)local_42d0[0xd],
                                                (int)*(float *)((longlong)local_42d0 + 0x6c),uVar9);
                        plVar27 = plVar29;
                        plVar18 = plVar31;
                        if (local_4308 != 0) goto LAB_18086b061;
                        *(uint *)((longlong)local_42a0 + 0x2c) =
                             *(uint *)((longlong)local_42a0 + 0x2c) | 0x200;
                        plVar33 = local_42f0;
                      }
                      if (local_42c8 == (longlong *)0x0) {
                        uVar9 = 0;
                        *(undefined4 *)((longlong)plVar33 + 0x194) = 0;
LAB_18086ae51:
                        local_4308 = FUN_18084ea20(plVar33,uVar9,2);
                        plVar33 = local_42f0;
                        plVar27 = plVar29;
                        plVar18 = plVar31;
                        if (local_4308 != 0) goto LAB_18086b061;
                      }
                      else {
                        iVar8 = *(int *)((longlong)local_42c8 + 0xc4);
                        if (iVar8 != 0) {
                          if (iVar8 == 1) {
                            uVar9 = (undefined4)
                                    (longlong)
                                    ((float)*(uint *)(local_42c8 + 0x18) * DAT_180b268a0 *
                                    *(float *)((longlong)plVar33 + 0x6c));
LAB_18086ad7e:
                            *(undefined4 *)(local_42c8 + 0x18) = uVar9;
LAB_18086ad85:
                            *(undefined4 *)((longlong)local_42c8 + 0xc4) = 2;
                            goto LAB_18086ad90;
                          }
                          if (iVar8 == 2) goto LAB_18086ad90;
                          if (iVar8 == 4) {
                            if (*(uint *)(plVar33 + 0xd) != 0) {
                              iVar8 = (int)plVar33[5];
                              if (iVar8 == 1) {
                                uVar14 = 8;
                              }
                              else if (iVar8 == 2) {
                                uVar14 = 0x10;
                              }
                              else if (iVar8 == 3) {
                                uVar14 = 0x18;
                              }
                              else {
                                if ((iVar8 != 4) && (iVar8 != 5)) {
                                  *(uint *)(local_42c8 + 0x18) = *(uint *)(local_42c8 + 0x18);
                                  goto LAB_18086ad85;
                                }
                                uVar14 = 0x20;
                              }
                              auVar2._8_8_ = 0;
                              auVar2._0_8_ = uVar14;
                              uVar9 = (undefined4)
                                      ((SUB168((ZEXT416(*(uint *)(local_42c8 + 0x18)) << 3) / auVar2
                                               ,0) & 0xffffffff) /
                                      (ulonglong)*(uint *)(plVar33 + 0xd));
                              goto LAB_18086ad7e;
                            }
                            goto LAB_18086ad85;
                          }
LAB_18086acf0:
                          local_4308 = 0x1f;
                          plVar27 = plVar29;
                          plVar18 = plVar31;
                          goto LAB_18086b061;
                        }
LAB_18086ad90:
                        uVar6 = *(uint *)(local_42c8 + 0x18);
                        if ((uVar6 != 0) && (*(uint *)((longlong)plVar33 + 0x44) != 0)) {
                          uVar6 = uVar6 % *(uint *)((longlong)plVar33 + 0x44);
                          *(uint *)(local_42c8 + 0x18) = uVar6;
                        }
                        iVar8 = *(int *)((longlong)local_42c8 + 0x1c);
                        if ((iVar8 == 0) || (plVar33[0x14] == 0)) {
                          *(uint *)((longlong)plVar33 + 0x194) = uVar6;
                          uVar9 = (undefined4)local_42c8[0x18];
                          goto LAB_18086ae51;
                        }
                        if ((iVar8 < 0) || ((int)plVar33[0x16] <= iVar8)) goto LAB_18086acf0;
                        *(int *)(plVar33 + 0x18) = iVar8;
                        local_42a0 = *(longlong **)(plVar33[0x14] + (longlong)iVar8 * 8);
                        if (local_42a0 != (longlong *)0x0) {
                          *(undefined4 *)(local_42a0 + 0x18) =
                               *(undefined4 *)((longlong)local_42c8 + 0x1c);
                          if (local_42a0[0x15] != 0) {
                            local_4308 = FUN_18082c420(local_42a0,
                                                       *(undefined4 *)((longlong)local_42c8 + 0x1c))
                            ;
                            plVar27 = plVar29;
                            plVar18 = plVar31;
                            if (local_4308 != 0) goto LAB_18086b061;
                            local_4308 = 0;
                          }
                          *(int *)((longlong)plVar33 + 0x194) = (int)local_42c8[0x18];
                          uVar9 = (undefined4)local_42c8[0x18];
                          plVar33 = local_42a0;
                          goto LAB_18086ae51;
                        }
                      }
                      if (((local_4300 >> 0xd & 1) == 0) &&
                         (local_4308 = FUN_18084e880(plVar33), plVar27 = plVar29, plVar18 = plVar31,
                         local_4308 != 0)) goto LAB_18086b061;
                      if ((local_42e8[0x2e] != 0) &&
                         (((local_4300 >> 10 & 1) == 0 && ((*(byte *)(local_42e0 + 0x78) & 1) == 0))
                         )) {
                        plVar27 = local_42b0;
                        if (param_5 != 8) {
                          if (param_5 == 1) {
                            plVar27 = (longlong *)
                                      ((ulonglong)
                                       ((int)(longlong)*(float *)((longlong)local_42f0 + 0x6c) *
                                       (uint)local_42b0) / 1000);
                          }
                          else if ((param_5 == 4) && (*(uint *)(local_42f0 + 0xd) != 0)) {
                            iVar8 = (int)local_42f0[5];
                            if (iVar8 == 1) {
                              uVar14 = 8;
                            }
                            else if (iVar8 == 2) {
                              uVar14 = 0x10;
                            }
                            else if (iVar8 == 3) {
                              uVar14 = 0x18;
                            }
                            else {
                              if ((iVar8 != 4) && (iVar8 != 5)) goto LAB_18086af7b;
                              uVar14 = 0x20;
                            }
                            auVar3._8_8_ = 0;
                            auVar3._0_8_ = uVar14;
                            plVar27 = (longlong *)
                                      ((SUB168((ZEXT416((uint)local_42b0) << 3) / auVar3,0) &
                                       0xffffffff) / (ulonglong)*(uint *)(local_42f0 + 0xd));
                          }
LAB_18086af7b:
                          lVar12 = 0x20;
                          iVar8 = (int)plVar27;
                          if ((*(uint *)((longlong)local_42f0 + 0x44) == 0xffffffff) ||
                             (uVar6 = *(uint *)(local_42e8[0x2e] + 0x20), uVar6 == 0xffffffff)) {
                            iVar7 = (int)local_42f0[5];
                            if (iVar7 == 1) {
                              lVar12 = 8;
LAB_18086b001:
                              iVar8 = (int)(((ulonglong)plVar27 & 0xffffffff) * lVar12 >> 3);
                            }
                            else {
                              if (iVar7 == 2) {
                                lVar12 = 0x10;
                                goto LAB_18086b001;
                              }
                              if (iVar7 == 3) {
                                lVar12 = 0x18;
                                goto LAB_18086b001;
                              }
                              if ((iVar7 == 4) || (iVar7 == 5)) goto LAB_18086b001;
                            }
                            plVar27 = (longlong *)(ulonglong)(uint)(iVar8 * (int)local_42f0[0xd]);
                          }
                          else {
                            if (*(uint *)(local_42f0 + 9) != 0) {
                              uVar6 = *(uint *)(local_42f0 + 9);
                            }
                            plVar27 = (longlong *)
                                      (longlong)
                                      ((float)((ulonglong)plVar27 & 0xffffffff) *
                                      ((float)uVar6 / (float)*(uint *)((longlong)local_42f0 + 0x44))
                                      );
                          }
                        }
                        local_4308 = fmod_file_open(local_42e8[0x2e],(ulonglong)plVar27 & 0xffffffff,
                                                   local_4248);
                        plVar27 = plVar29;
                        plVar18 = plVar31;
                        if (local_4308 != 0) goto LAB_18086b061;
                      }
                      *local_42b8 = (longlong)local_42f0;
                      plVar18 = plVar28;
                      goto LAB_18086b852;
                    }
                  }
LAB_18086b059:
                  local_4308 = 0x26;
                  plVar30 = plVar33;
                }
LAB_18086b061:
                plVar31 = plVar27;
                uVar6 = local_4308;
                if (plVar30 != (longlong *)0x0) {
                  (**(code **)(*plVar30 + 0x18))(plVar30,1);
                  uVar6 = local_4308;
                }
                goto LAB_18086bb32;
              }
              local_42d8 = (longlong *)0x0;
              local_42b0 = (longlong *)0x0;
              local_4304[0] = '\0';
              plVar33 = plVar28;
              if (0 < (int)local_42f4) {
                if ((local_4300 >> 0x10 & 1) == 0) {
                  local_4338 = (longlong *)((ulonglong)local_4338._4_4_ << 0x20);
                  lVar12 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x160,
                                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                         ,0x642);
                  if ((lVar12 == 0) ||
                     (plVar33 = (longlong *)FUN_1808d3710(), local_42b0 = plVar33,
                     plVar33 == (longlong *)0x0)) {
                    local_4308 = 0x26;
                    plVar33 = plVar28;
                    plVar28 = plVar27;
LAB_18086b71a:
                    plVar31 = plVar28;
                    uVar6 = local_4308;
                    if (plVar33 != (longlong *)0x0) {
                      (**(code **)(*plVar33 + 0x18))(plVar33,1);
                      uVar6 = local_4308;
                    }
                    goto LAB_18086bb32;
                  }
                }
                else {
                  local_42b0 = (longlong *)*local_42b8;
                }
                plVar18 = (longlong *)0x0;
                local_42b0[0x1b] = local_42e0;
                if (local_42c8 == (longlong *)0x0) {
                  local_42b0[0x29] = 0;
                  plVar27 = plVar18;
                }
                else {
                  local_42b0[0x29] = local_42c8[7];
                  plVar27 = (longlong *)local_42c8[8];
                }
                lVar12 = 0;
                local_42b0[0x2a] = (longlong)plVar27;
                local_42b0[0x2b] = (longlong)local_42b0;
                *(int *)((longlong)local_42b0 + 0x24) = (int)plVar29[5];
                local_42b0[0xc] = (longlong)plVar29;
                *(undefined4 *)(local_42b0 + 0xf) = *(undefined4 *)(local_42e0 + 0x10df4);
                fVar1 = *(float *)(local_42e0 + 0x10df4);
                local_42b0[0x14] = (longlong)local_42c0;
                *(uint *)(local_42b0 + 0x16) = local_42f4;
                *(undefined4 *)(local_42b0 + 0x18) = 0xffffffff;
                *(float *)((longlong)local_42b0 + 0x7c) = fVar1 * fVar34;
                if (local_42c8 != (longlong *)0x0) {
                  lVar12 = local_42c8[0xd];
                }
                local_42b0[0x19] = lVar12;
                *(uint *)((longlong)local_42b0 + 0x2c) = local_4300;
                *(float *)((longlong)local_42b0 + 0x6c) = (float)(int)local_4230;
                FUN_18081de20(local_42e0,0x100008,local_42b0,0);
                plVar27 = plVar18;
              }
              plVar28 = plVar27;
              local_42fc = 0;
              uVar6 = local_42f4;
              if (local_42f4 == 0) {
                uVar6 = 1;
              }
              local_42f0 = (longlong *)CONCAT44(local_42f0._4_4_,uVar6);
              if (0 < (int)uVar6) {
                do {
                  iVar8 = 1;
                  if (local_42f4 != 0) {
                    iVar8 = (int)plVar29[3];
                  }
                  if (iVar8 <= (int)local_42fc) break;
                  local_4288 = 0;
                  uStack_4280 = 0;
                  local_4258 = 0;
                  local_4278 = 0;
                  uStack_4270 = 0;
                  local_4268 = 0;
                  uStack_4260 = 0;
                  local_42f8 = local_4300;
                  local_4308 = (*(code *)plVar29[0x11])(plVar29,local_42fc,&local_4288);
                  if (local_4308 != 0) goto LAB_18086b71a;
                  if ((local_42f4 == 0) && ((local_4300 >> 0x10 & 1) != 0)) {
                    local_42d0 = (longlong *)*local_42b8;
LAB_18086b26b:
                    if (local_42c8 != (longlong *)0x0) {
LAB_18086b274:
                      iVar8 = (int)local_4258;
                      if (*(int *)((longlong)local_42c8 + 0xb4) != 0) {
                        iVar8 = *(int *)((longlong)local_42c8 + 0xb4);
                      }
                      local_4258 = CONCAT44(local_4258._4_4_,iVar8);
                    }
LAB_18086b286:
                    uVar6 = 0;
                    if ((local_4300 >> 9 & 1) == 0) {
LAB_18086b323:
                      if ((local_4304[0] == '\0') && ((local_4300 >> 0x1c & 1) != 0)) {
                        if ((code *)local_42e8[0x17] == (code *)0x0) {
                          local_4308 = 0x27;
                          goto LAB_18086b71a;
                        }
                        local_4308 = (*(code *)local_42e8[0x17])(local_42e8);
                        uVar6 = local_4308;
                        if (local_4308 != 0) goto LAB_18086b71a;
                      }
                    }
                    else {
                      if (*(uint *)((longlong)local_42e8 + 0xa4) < 2) {
                        local_42f8 = local_4300 & 0xfffffdff;
                        if (local_42b0 != (longlong *)0x0) {
                          *(uint *)((longlong)local_42b0 + 0x2c) =
                               *(uint *)((longlong)local_42b0 + 0x2c) & 0xfffffdff;
                        }
                        goto LAB_18086b323;
                      }
                      local_4304[0] = '\x01';
                    }
                    local_4308 = uVar6;
                    local_4308 = fmod_sound_create_subsound(local_42e0,local_42f8,&local_4288,&local_42d0);
                    plVar27 = local_42d0;
                    if (local_4308 != 0) goto LAB_18086b71a;
                    plVar30 = (longlong *)0x0;
                    plVar29 = (longlong *)0x0;
                    *(uint *)(local_42d0 + 0x18) = local_42fc;
                    local_42d0[0x17] = (longlong)local_42b0;
                    *(int *)((longlong)local_42d0 + 0x24) = (int)local_42e8[5];
                    local_42d0[0xc] = (longlong)local_42e8;
                    *(undefined4 *)(local_42d0 + 0xf) = *(undefined4 *)(local_42e0 + 0x10df4);
                    local_42d8 = local_42d0;
                    *(float *)((longlong)local_42d0 + 0x7c) =
                         *(float *)(local_42e0 + 0x10df4) * fVar34;
                    plVar28 = plVar30;
                    if (local_42c8 != (longlong *)0x0) {
                      plVar28 = (longlong *)local_42c8[0xd];
                    }
                    local_42d0[0x19] = (longlong)plVar28;
                    if ((int)local_42e8[5] == 5) {
                      uVar9 = FUN_18086bc00();
                      *(undefined4 *)((longlong)plVar27 + 0x24) = uVar9;
                    }
                    if (plVar27[0x26] == 0) {
                      local_4308 = (**(code **)(*plVar27 + 0xd8))
                                             (plVar27,*(undefined8 *)(local_42e0 + 0x11118));
                      plVar28 = plVar30;
                      if (local_4308 != 0) goto LAB_18086b71a;
                    }
                    if ((local_42f4 == 0) && (local_42fc == 0)) {
                      FUN_18081de20(local_42e0,0x100008,plVar27,0);
                      if (local_42c8 == (longlong *)0x0) {
                        lVar12 = 0;
                        plVar27[0x29] = 0;
                      }
                      else {
                        plVar27[0x29] = local_42c8[7];
                        lVar12 = local_42c8[8];
                      }
                      plVar27[0x2a] = lVar12;
                      plVar27[0x2b] = (longlong)plVar27;
                    }
                    plVar28 = plVar29;
                    if ((code *)local_42e8[0x10] != (code *)0x0) {
                      local_4308 = (*(code *)local_42e8[0x10])(local_42e8,local_42fc,plVar27);
                      if (local_4308 != 0) goto LAB_18086b71a;
                      local_4308 = 0;
                    }
                    if ((local_42fc == 0) && ((local_42f8 & 0x200) == 0)) {
                      local_42a0 = local_42e8;
                      if ((longlong *)local_42e8[0x24] != (longlong *)0x0) {
                        local_42a0 = (longlong *)local_42e8[0x24];
                      }
                      *(uint *)(local_42a0 + 0x2c) = *(uint *)(local_42a0 + 0x2c) & 0xfffffdff;
                      if ((code *)local_42a0[0x20] != (code *)0x0) {
                        local_4338 = (longlong *)local_42a0[0x25];
                        local_4328 = (longlong **)0x0;
                        local_4330 = local_42e8;
                        local_4308 = (*(code *)local_42a0[0x20])
                                               (local_42a0,(int)plVar27[0xd],
                                                (int)*(float *)((longlong)plVar27 + 0x6c),0);
                        if (local_4308 != 0) goto LAB_18086b71a;
                        *(uint *)((longlong)local_42a0 + 0x2c) =
                             *(uint *)((longlong)local_42a0 + 0x2c) | 0x200;
                        local_4308 = 0;
                      }
                    }
                    plVar27 = local_42e8;
                    *(undefined4 *)(local_42e8 + 0x2b) = 0;
                    if ((void *)local_42e8[0x28] != (void *)0x0) {
                      memset((void *)local_42e8[0x28],0,
                             (ulonglong)*(uint *)((longlong)local_42e8 + 0x154));
                    }
                    if (((code *)plVar27[0x16] != (code *)0x0) &&
                       (local_4308 = (*(code *)plVar27[0x16])(plVar27), local_4308 != 0))
                    goto LAB_18086b71a;
                    uVar24 = 8;
                    if ((local_42f8 & 0x200) == 0) {
                      uVar24 = 2;
                    }
                    local_4308 = FUN_18084dfc0(plVar27,local_42fc,0,uVar24);
                    plVar27 = local_42d8;
                    if (local_4308 != 0) goto LAB_18086b71a;
                    pcVar16 = (code *)local_42d8[0x2a];
                    if (pcVar16 != (code *)0x0) {
                      if ((int)local_42f4 < 1) {
                        uVar6 = 0;
                        plVar31 = local_42d8;
                      }
                      else {
                        pcVar16 = (code *)local_42b0[0x2a];
                        plVar31 = local_42b0;
                        uVar6 = local_42fc;
                      }
                      (*pcVar16)(plVar31,uVar6,0,2);
                    }
                    if ((local_42f8 >> 0x1c & 1) == 0) {
                      if ((local_42f8 >> 0xd & 1) == 0) {
                        uVar6 = local_42f8 >> 9;
                        local_42f8 = uVar6 & 0xffffff01;
                        if ((uVar6 & 1) == 0) {
                          iVar8 = (int)uStack_4270;
LAB_18086b64a:
                          local_42a8 = CONCAT44(local_42a8._4_4_,iVar8);
                        }
                        else {
                          local_42a8 = CONCAT44(local_42a8._4_4_,local_4278._4_4_);
                          if ((((int)local_42e8[5] - 5U & 0xfffffff3) != 0) ||
                             (iVar8 = local_4278._4_4_, (int)local_42e8[5] == 0xd)) {
                            iVar8 = local_4278._4_4_ - (int)local_42e8[0x22];
                            goto LAB_18086b64a;
                          }
                        }
                        local_4308 = FUN_18082ab30(plVar27,0,iVar8,&local_4298);
                        if ((local_4308 & 0xffffffef) != 0) {
                          if ((*(uint *)((longlong)plVar27 + 0x2c) & 0x10000) == 0) {
                            (**(code **)(*plVar27 + 0x18))(plVar27,1);
                          }
                          goto LAB_18086b71a;
                        }
                        if ((uint)local_42a8 != (uint)local_4298) {
                          if ((((uint)local_4298 == 0) || ((char)local_42f8 != '\0')) ||
                             (*(uint *)((longlong)plVar27 + 0x44) < (uint)local_4298)) {
                            local_4308 = 0xd;
                            goto LAB_18086b71a;
                          }
                          if (*(uint *)(plVar27 + 10) == *(uint *)((longlong)plVar27 + 0x44)) {
                            *(uint *)(plVar27 + 10) = (uint)local_4298;
                          }
                        }
                        local_4308 = FUN_18082bfa0(plVar27);
                        plVar27 = local_42d8;
                        plVar28 = plVar30;
                        if ((local_4308 & 0xffffffef) != 0) goto LAB_18086b71a;
                      }
                    }
                    else {
                      uVar6 = (**(code **)(*plVar27 + 400))(plVar27);
                      plVar27 = local_42d8;
                      local_4308 = uVar6;
                      if (uVar6 != 0) {
                        (**(code **)(*local_42d8 + 0x18))(local_42d8,1);
                        local_4308 = uVar6;
                        goto LAB_18086b71a;
                      }
                    }
                    plVar28 = plVar30;
                    if (0 < (int)local_42f4) {
                      *local_42c0 = (longlong)plVar27;
                      *(int *)((longlong)local_42b0 + 0xb4) =
                           *(int *)((longlong)local_42b0 + 0xb4) + 1;
                      plVar28 = plVar29;
                    }
                  }
                  else {
                    local_42d8 = (longlong *)0x0;
                    local_42d0 = (longlong *)0x0;
                    if ((int)local_42f4 < 1) goto LAB_18086b26b;
                    if (local_42c8 == (longlong *)0x0) goto LAB_18086b286;
                    puVar15 = (uint *)local_42c8[5];
                    if (puVar15 == (uint *)0x0) goto LAB_18086b274;
                    iVar8 = 0;
                    if (0 < (int)local_42c8[6]) {
                      do {
                        if (*puVar15 == local_42fc) goto LAB_18086b274;
                        iVar8 = iVar8 + 1;
                        puVar15 = puVar15 + 1;
                      } while (iVar8 < (int)local_42c8[6]);
                    }
                  }
                  local_42c0 = local_42c0 + 1;
                  local_42fc = local_42fc + 1;
                  plVar29 = local_42e8;
                } while ((int)local_42fc < (int)local_42f0);
              }
              if ((local_4300 & 0x2000) == 0) {
                lVar12 = 0;
                if (local_42e8[0x2e] != 0) {
                  if (((*(uint *)(local_42e0 + 0x78) & 0x100000) == 0) &&
                     (iVar8 = FUN_18081cd10(local_42e0,0xc), iVar8 == 0)) {
                    lVar12 = local_42e0;
                  }
                  fmod_file_read(local_42e8[0x2e]);
                  local_4338 = (longlong *)CONCAT71(local_4338._1_7_,1);
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_42e8[0x2e],
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_sound.cpp"
                                ,0x75f);
                  local_42e8[0x2e] = 0;
                }
                local_42a0 = (longlong *)local_42e8[0x24];
                if (local_42a0 != (longlong *)0x0) {
                  local_42a0[0x2e] = 0;
                  if (((code *)local_42a0[0x21] != (code *)0x0) &&
                     ((*(uint *)((longlong)local_42a0 + 0x2c) & 0x200) != 0)) {
                    (*(code *)local_42a0[0x21])(local_42a0);
                    *(uint *)((longlong)local_42a0 + 0x2c) =
                         *(uint *)((longlong)local_42a0 + 0x2c) & 0xfffffdff;
                  }
                }
                if (lVar12 != 0) {
                  FUN_18081ce70(lVar12);
                }
              }
              if ((int)local_42f4 < 1) {
                *local_42b8 = (longlong)local_42d8;
                if (plVar33 != (longlong *)0x0) {
                  (**(code **)(*plVar33 + 0x18))(plVar33);
                }
              }
              else {
                *local_42b8 = (longlong)local_42b0;
              }
            }
LAB_18086b852:
            plVar27 = (longlong *)*local_42b8;
            local_42d8 = plVar27;
            if (param_7 != '\0') {
              FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
              if (local_42e0 == -0x80) {
                plVar33 = (longlong *)0x0;
              }
              else {
                plVar33 = (longlong *)(local_42e0 + 0x88);
              }
              lVar12 = *plVar33;
              plVar30 = plVar27 + 1;
              *plVar30 = lVar12;
              plVar27[2] = (longlong)plVar33;
              *(longlong **)(lVar12 + 8) = plVar30;
              *(longlong **)plVar27[2] = plVar30;
              FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
            }
            plVar33 = local_42d8;
            plVar27 = local_42e8;
            plVar31 = plVar28;
            if ((local_4308 & 0xffffffef) == 0) {
              if (((*(uint *)((longlong)local_42d8 + 0x2c) & 0x8000000) == 0) &&
                 (((char *)local_42d8[6] == (char *)0x0 || (*(char *)local_42d8[6] == '\0')))) {
                local_4304[0] = '\x01';
                if ((local_42e8[0x2d] != 0) &&
                   (((iVar8 = FUN_1808b4420(local_42e8[0x2d],&DAT_180a3e18c,0,&local_4288),
                     iVar8 == 0 ||
                     (iVar8 = FUN_1808b4420(plVar27[0x2d],&DAT_180a3e194,0,&local_4288), iVar8 == 0)
                     ) || (iVar8 = FUN_1808b4420(plVar27[0x2d],"TITLE",0,&local_4288), iVar8 == 0)))
                   ) {
                  if (local_4288._4_4_ == 4) {
                    uVar6 = (**(code **)(*plVar33 + 0x88))(plVar33);
                    plVar33 = local_42d8;
                    if (uVar6 == 0) {
                      FUN_1808d3900(local_42d8[7],local_4278 + 2,0x80);
                      FUN_1808d3930(plVar33[7]);
LAB_18086ba28:
                      local_4304[0] = '\0';
LAB_18086ba30:
                      local_4328 = (longlong **)CONCAT71(local_4328._1_7_,1);
                      local_4330 = (longlong *)CONCAT44(local_4330._4_4_,local_4288._4_4_);
                      local_4338 = (longlong *)CONCAT44(local_4338._4_4_,(int)uStack_4270);
                      metadata(plVar27[0x2d],local_4288 & 0xffffffff,uStack_4280,local_4278);
                      if (local_4304[0] == '\0') goto LAB_18086baff;
                      goto LAB_18086ba62;
                    }
                  }
                  else if (local_4288._4_4_ == 6) {
                    uVar6 = (**(code **)(*plVar33 + 0x88))(plVar33);
                    plVar33 = local_42d8;
                    if (uVar6 == 0) {
                      FUN_1808457a0(local_42d8[7],local_4278,0x100);
                      goto LAB_18086ba28;
                    }
                  }
                  else {
                    if (local_4288._4_4_ != 3) goto LAB_18086ba30;
                    uVar6 = (**(code **)(*plVar33 + 0x88))(plVar33);
                    plVar33 = local_42d8;
                    if (uVar6 == 0) {
                      FUN_180845900(local_42d8[7],0x100,local_4278);
                      goto LAB_18086ba28;
                    }
                  }
                  goto LAB_18086bb32;
                }
LAB_18086ba62:
                if (((local_4300 & 0x10000800) == 0) && (local_4250 != 0)) {
                  uVar6 = FUN_1808459e0(local_4250);
                  uVar19 = (ulonglong)(int)uVar6;
                  uVar14 = uVar19;
                  if (-1 < (int)uVar6) {
                    do {
                      if ((*(char *)(local_4250 + uVar19) == '\\') ||
                         (*(char *)(local_4250 + uVar19) == '/')) {
                        uVar6 = (int)uVar14 + 1;
                        break;
                      }
                      uVar6 = (int)uVar14 - 1;
                      uVar14 = (ulonglong)uVar6;
                      uVar19 = uVar19 - 1;
                    } while (-1 < (longlong)uVar19);
                  }
                  uVar25 = 0;
                  if (-1 < (int)uVar6) {
                    uVar25 = uVar6;
                  }
                  local_42a0 = (longlong *)((int)uVar25 + local_4250);
                  if ((char)*local_42a0 == '\0') {
                    plVar33[6] = (longlong)&DAT_180a6d643;
                  }
                  else {
                    uVar6 = (**(code **)(*plVar33 + 0x88))(plVar33);
                    if (uVar6 != 0) goto LAB_18086bb32;
                    FUN_1808457a0(local_42d8[7],local_42a0,0x100);
                  }
                }
              }
LAB_18086baff:
              if ((((plVar27[0x2e] == 0) || (local_4248 == (undefined1 *)0x0)) ||
                  (*(undefined1 **)(plVar27[0x2e] + 0x1e0) != local_4248)) ||
                 (uVar6 = fmod_file_close(), uVar6 == 0)) {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = local_4308;
              if ((local_4300 & 0x10000) == 0) {
                *local_42b8 = 0;
              }
            }
          }
          else {
            local_4308 = 0x40;
            plVar10 = plVar28;
            uVar6 = 0x40;
          }
        }
      }
    }
  }
LAB_18086bb32:
  plVar27 = plVar10;
  plVar28 = plVar31;
  plVar30 = plVar18;
  if (plVar22 != (longlong *)0x0) {
    fmod_metadata_init(plVar22);
  }
LAB_18086bb3f:
  if (plVar27 != (longlong *)0x0) {
    fmod_file_read(plVar27);
  }
  if (plVar32 != (longlong *)0x0) {
    local_4338 = (longlong *)CONCAT71(local_4338._1_7_,1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar32,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
  }
  if (plVar28 != (longlong *)0x0) {
    fmod_codec_init(plVar28,1);
  }
  if (plVar30 != (longlong *)0x0) {
    local_4338 = (longlong *)CONCAT71(local_4338._1_7_,1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar30,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8);
  }
  return uVar6;
}



