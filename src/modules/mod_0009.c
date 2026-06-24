/*
 * Module: mod_0009
 * Purpose: DirectX GPU texture helpers — create render/depth/data textures,
 *          copy texture descriptors, load shader sources, and manage D3D device
 *          context and image conversion utilities.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Contains low-level D3D11 render-target creation and shader
 *          compilation setup used by the RGL rendering pipeline.
 *
 * Notes: Functions operate on raw GPU device pointers and COM-style objects;
 *        many release internal resources through the dispatch device thread.
 */

#include "../TaleWorlds.Native.h"

// Function: gpu_device_create_render_texture
// Purpose: Create gpu device render texture.
// Description: Performs the `gpu_device_create_render_texture` operation. Decompiled signature: `void gpu_device_create_render_texture(undefined ***param_1,uint *param_2,longlong param_3)`.
/* gpu_device_create_render_texture @ 0x1800ae920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_device_create_render_texture(undefined ***param_1,uint *param_2,longlong param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined ***pppuVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong *plVar12;
  ushort uVar13;
  undefined8 *puVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  longlong *plVar21;
  undefined1 auStack_2f8 [32];
  char local_2d8;
  char local_2d7;
  undefined ***local_2d0;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined8 local_2bc;
  undefined8 uStack_2b4;
  undefined4 local_2a8;
  undefined4 local_2a4;
  int local_2a0;
  uint local_29c;
  undefined4 local_298;
  undefined4 local_290;
  undefined4 local_28c;
  int local_288;
  undefined4 local_284;
  uint local_280;
  undefined4 local_27c;
  longlong local_278;
  undefined8 local_270;
  undefined ***local_268;
  undefined4 local_260;
  undefined8 local_25c;
  undefined8 local_248;
  undefined **local_240;
  char *local_238;
  undefined4 local_230;
  char local_228 [128];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [128];
  undefined1 local_110 [152];
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined8 local_58;
  uint local_50;
  ulonglong local_48;
  ulonglong uVar20;
  
  local_248 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  uVar11 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_3 + 0x108) = *(undefined8 *)param_2;
  *(undefined8 *)(param_3 + 0x110) = uVar11;
  uVar11 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_3 + 0x118) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_3 + 0x120) = uVar11;
  uVar18 = param_2[9];
  uVar19 = param_2[10];
  uVar9 = param_2[0xb];
  *(uint *)(param_3 + 0x128) = param_2[8];
  *(uint *)(param_3 + 300) = uVar18;
  *(uint *)(param_3 + 0x130) = uVar19;
  *(uint *)(param_3 + 0x134) = uVar9;
  *(undefined8 *)(param_3 + 0x138) = *(undefined8 *)(param_2 + 0xc);
  uVar18 = param_2[1];
  *(short *)(param_3 + 0x32c) = (short)*param_2;
  *(short *)(param_3 + 0x32e) = (short)uVar18;
  *(short *)(param_3 + 0x332) = (short)param_2[2];
  uVar18 = param_2[3];
  *(char *)(param_3 + 0x335) = (char)uVar18;
  *(uint *)(param_3 + 0x35c) = uVar18;
  uVar19 = param_2[4];
  *(uint *)(param_3 + 0x324) = uVar19;
  uVar9 = param_2[10];
  if ((char)uVar9 != '\0') {
    *(uint *)(param_3 + 0x328) = *(uint *)(param_3 + 0x328) | 0x2000;
  }
  cVar1 = (char)param_2[9];
  if (cVar1 != '\0') {
    *(undefined1 *)(param_3 + 0x355) = 1;
  }
  uVar15 = 0;
  local_70 = uVar15;
  if (cVar1 == '\0') {
    local_70 = uVar18;
  }
  uVar18 = 0xffffffff;
  uVar20 = 0xffffffff;
  if (local_70 == 0) {
    uVar4 = uVar20;
    uVar3 = param_2[1];
    if ((int)param_2[1] < (int)*param_2) {
      uVar3 = *param_2;
    }
    for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
      uVar18 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar18;
    }
    local_70 = uVar18 + 1;
  }
  local_58 = 0;
  local_50 = 0;
  uVar3 = *param_2;
  uVar17 = param_2[1];
  local_6c = param_2[2];
  local_2d0 = param_1;
  local_78 = uVar3;
  local_74 = uVar17;
  uVar7 = engine_format_to_dxgi(uVar19);
  pppuVar6 = local_2d0;
  uVar19 = (uint)uVar20;
  local_2c8 = CONCAT44(local_2c8._4_4_,uVar7);
  local_64 = 1;
  local_5c = 0;
  uVar18 = 0x20;
  local_2d8 = *(char *)((longlong)param_2 + 0x25);
  if (local_2d8 != '\0') {
    uVar18 = 0x28;
  }
  if (cVar1 != '\0') {
    uVar15 = 1;
    local_50 = 1;
    if ((int)uVar17 < (int)uVar3) {
      uVar17 = uVar3;
    }
    for (; uVar17 != 0; uVar17 = uVar17 >> 1) {
      uVar19 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar19;
    }
    *(char *)(param_3 + 0x335) = (char)(uVar19 + 1);
    *(uint *)(param_3 + 0x35c) = uVar19 + 1;
    *(undefined1 *)(param_3 + 0x355) = 1;
  }
  if ((char)uVar9 != '\0') {
    local_50 = uVar15 | 4;
  }
  local_2d7 = *(char *)((longlong)param_2 + 0x26);
  if (local_2d7 != '\0') {
    uVar18 = uVar18 | 0x80;
  }
  local_58 = CONCAT44(local_58._4_4_,uVar18);
  local_68 = uVar7;
  iVar8 = (**(code **)(*local_2d0[0x3af] + 0x28))(local_2d0[0x3af],&local_78,0,&local_270);
  if (iVar8 < 0) {
    render_handle_device_removed(iVar8,"rglGPU_device_d3d11::create_render_texture");
  }
  *(undefined8 *)(param_3 + 0x170) = local_270;
  local_2d0 = (undefined ***)const_string128_init_from_string(local_110,param_3 + 0x10);
  *local_2d0 = rglString_base::vftable;
  *(longlong *)(param_3 + 0x168) = param_3;
  uVar13 = *(ushort *)(param_3 + 0x332);
  uVar18 = (uint)*(byte *)(param_3 + 0x335);
  if ((int)*(uint *)(param_3 + 0x35c) < (int)(uint)*(byte *)(param_3 + 0x335)) {
    uVar18 = *(uint *)(param_3 + 0x35c);
  }
  uVar18 = uVar18 * uVar13;
  if (uVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar18 << 4,5);
    iVar8 = 0;
    puVar14 = puVar10;
    do {
      *puVar14 = 0;
      puVar14[1] = 0;
      iVar8 = iVar8 + 1;
      puVar14 = puVar14 + 2;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)uVar18);
    uVar13 = *(ushort *)(param_3 + 0x332);
  }
  uVar18 = 0;
  *(undefined8 **)(param_3 + 0x1d8) = puVar10;
  if (uVar13 != 0) {
    plVar21 = (longlong *)0x0;
    do {
      uVar19 = (uint)*(byte *)(param_3 + 0x335);
      if ((int)*(uint *)(param_3 + 0x35c) < (int)(uint)*(byte *)(param_3 + 0x335)) {
        uVar19 = *(uint *)(param_3 + 0x35c);
      }
      if (0 < (int)uVar19) {
        local_2d0 = &local_240;
        plVar12 = plVar21;
        do {
          local_2bc = 0;
          uStack_2b4 = 0;
          local_2c0 = 0;
          iVar8 = (int)plVar12;
          if (*(int *)(param_3 + 0x160) == 4) {
            uVar7 = 4;
LAB_1800aec55:
            local_2bc = CONCAT44(iVar8,uVar7);
          }
          else if (*(int *)(param_3 + 0x160) == 6) {
            uVar7 = 5;
            uStack_2b4 = CONCAT44(1,uVar18);
            goto LAB_1800aec55;
          }
          local_278 = 0;
          (**(code **)(*pppuVar6[0x3af] + 0x48))
                    (pppuVar6[0x3af],*(undefined8 *)(param_3 + 0x170),&local_2c0,&local_278);
          lVar5 = DAT_180d91cf0;
          plVar12 = plVar21;
          if (*(longlong *)(param_3 + 0x1d8) != 0) {
            if (DAT_180d91cf0 != 0) {
              *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
            }
            plVar12 = (longlong *)
                      ((longlong)(int)(*(byte *)(param_3 + 0x335) * uVar18 + iVar8) * 0x10 +
                      *(longlong *)(param_3 + 0x1d8));
          }
          plVar12[1] = local_278;
          if ((*(longlong *)(param_3 + 0x1d8) != 0) && (lVar5 != 0)) {
            *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
          }
          local_268 = &local_240;
          local_240 = rglConstString<128>::vftable;
          local_238 = local_228;
          local_228[0] = '\0';
          local_230 = *(undefined4 *)(param_3 + 0x20);
          pcVar16 = "";
          if (*(char **)(param_3 + 0x18) != (char *)0x0) {
            pcVar16 = *(char **)(param_3 + 0x18);
          }
          strcpy_s(local_228,0x80,pcVar16);
          local_240 = rglString_base::vftable;
          plVar12 = plVar21;
          if (*(longlong *)(param_3 + 0x1d8) != 0) {
            if (DAT_180d91cf0 != 0) {
              *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
            }
            plVar12 = (longlong *)
                      ((longlong)(int)(*(byte *)(param_3 + 0x335) * uVar18 + iVar8) * 0x10 +
                      *(longlong *)(param_3 + 0x1d8));
          }
          *plVar12 = param_3;
          plVar12 = (longlong *)(ulonglong)(iVar8 + 1U);
          uVar19 = (uint)*(byte *)(param_3 + 0x335);
          if ((int)*(uint *)(param_3 + 0x35c) < (int)(uint)*(byte *)(param_3 + 0x335)) {
            uVar19 = *(uint *)(param_3 + 0x35c);
          }
        } while ((int)(iVar8 + 1U) < (int)uVar19);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < *(ushort *)(param_3 + 0x332));
    uVar7 = (undefined4)local_2c8;
  }
  uVar11 = 0;
  if (local_2d8 != '\0') {
    uVar13 = *(ushort *)(param_3 + 0x332);
    uVar19 = (uint)*(byte *)(param_3 + 0x335);
    uVar18 = *(uint *)(param_3 + 0x35c);
    uVar9 = uVar19;
    if ((int)uVar18 < (int)(uint)*(byte *)(param_3 + 0x335)) {
      uVar9 = uVar18;
    }
    if (uVar9 * uVar13 != 0) {
      uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar9 * uVar13) * 8,
                             CONCAT71((uint7)(byte)(uVar13 >> 8),3));
      uVar19 = (uint)*(byte *)(param_3 + 0x335);
      uVar18 = *(uint *)(param_3 + 0x35c);
      uVar13 = *(ushort *)(param_3 + 0x332);
    }
    *(undefined8 *)(param_3 + 0x180) = uVar11;
    if ((int)uVar18 < (int)uVar19) {
      uVar19 = uVar18;
    }
    *(uint *)(param_3 + 0x188) = uVar19 * uVar13;
    (**(code **)(*pppuVar6[0x3af] + 0x38))
              (pppuVar6[0x3af],*(undefined8 *)(param_3 + 0x170),0,param_3 + 0x178);
    uVar18 = 0;
    if (*(short *)(param_3 + 0x332) != 0) {
      do {
        iVar8 = 0;
        uVar15 = (uint)*(byte *)(param_3 + 0x335);
        uVar19 = *(uint *)(param_3 + 0x35c);
        uVar9 = uVar15;
        if ((int)uVar19 < (int)(uint)*(byte *)(param_3 + 0x335)) {
          uVar9 = uVar19;
        }
        if (0 < (int)uVar9) {
          do {
            if ((int)uVar19 < (int)uVar15) {
              uVar15 = uVar19;
            }
            local_2c8 = 0;
            local_284 = 1;
            if (*(short *)(param_3 + 0x332) == 1) {
              local_28c = 4;
            }
            else {
              local_28c = 5;
              local_27c = 1;
              local_280 = uVar18;
            }
            local_290 = uVar7;
            local_288 = iVar8;
            (**(code **)(*pppuVar6[0x3af] + 0x38))
                      (pppuVar6[0x3af],*(undefined8 *)(param_3 + 0x170),&local_290,&local_2c8);
            *(undefined8 *)
             (*(longlong *)(param_3 + 0x180) + (longlong)(int)(uVar15 * uVar18 + iVar8) * 8) =
                 local_2c8;
            iVar8 = iVar8 + 1;
            bVar2 = *(byte *)(param_3 + 0x335);
            uVar19 = *(uint *)(param_3 + 0x35c);
            uVar15 = (uint)bVar2;
            uVar9 = (uint)bVar2;
            if ((int)uVar19 < (int)(uint)bVar2) {
              uVar9 = uVar19;
            }
          } while (iVar8 < (int)uVar9);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(ushort *)(param_3 + 0x332));
    }
  }
  if (local_2d7 != '\0') {
    uVar13 = *(ushort *)(param_3 + 0x332);
    uVar19 = (uint)*(byte *)(param_3 + 0x335);
    uVar18 = *(uint *)(param_3 + 0x35c);
    uVar9 = uVar19;
    if ((int)uVar18 < (int)(uint)*(byte *)(param_3 + 0x335)) {
      uVar9 = uVar18;
    }
    if (uVar9 * uVar13 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar9 * uVar13) * 8,
                             CONCAT71((uint7)(byte)(uVar13 >> 8),3));
      uVar19 = (uint)*(byte *)(param_3 + 0x335);
      uVar18 = *(uint *)(param_3 + 0x35c);
      uVar13 = *(ushort *)(param_3 + 0x332);
    }
    *(undefined8 *)(param_3 + 0x210) = uVar11;
    if ((int)uVar18 < (int)uVar19) {
      uVar19 = uVar18;
    }
    *(uint *)(param_3 + 0x218) = uVar19 * uVar13;
    local_25c = 4;
    local_260 = uVar7;
    (**(code **)(*pppuVar6[0x3af] + 0x40))
              (pppuVar6[0x3af],*(undefined8 *)(param_3 + 0x170),&local_260,param_3 + 0x208);
    *(longlong *)(param_3 + 0x200) = param_3;
    uVar18 = 0;
    if (*(short *)(param_3 + 0x332) != 0) {
      do {
        iVar8 = 0;
        uVar15 = (uint)*(byte *)(param_3 + 0x335);
        uVar19 = *(uint *)(param_3 + 0x35c);
        uVar9 = uVar15;
        if ((int)uVar19 < (int)(uint)*(byte *)(param_3 + 0x335)) {
          uVar9 = uVar19;
        }
        if (0 < (int)uVar9) {
          do {
            if ((int)uVar19 < (int)uVar15) {
              uVar15 = uVar19;
            }
            local_2d0 = (undefined ***)0x0;
            if (*(short *)(param_3 + 0x332) == 1) {
              local_2a4 = 4;
            }
            else {
              local_2a4 = 5;
              local_298 = 1;
              local_29c = uVar18;
            }
            local_2a8 = uVar7;
            local_2a0 = iVar8;
            (**(code **)(*pppuVar6[0x3af] + 0x40))
                      (pppuVar6[0x3af],*(undefined8 *)(param_3 + 0x170),&local_2a8,&local_2d0);
            *(undefined ****)
             (*(longlong *)(param_3 + 0x210) + (longlong)(int)(uVar15 * uVar18 + iVar8) * 8) =
                 local_2d0;
            iVar8 = iVar8 + 1;
            bVar2 = *(byte *)(param_3 + 0x335);
            uVar19 = *(uint *)(param_3 + 0x35c);
            uVar15 = (uint)bVar2;
            uVar9 = (uint)bVar2;
            if ((int)uVar19 < (int)(uint)bVar2) {
              uVar9 = uVar19;
            }
          } while (iVar8 < (int)uVar9);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < *(ushort *)(param_3 + 0x332));
    }
  }
  FUN_180279c60(param_3);
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  LOCK();
  *(undefined4 *)(param_3 + 0x388) = 2;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_3 + 0x38c) = 1;
  UNLOCK();
  FUN_1802777c0(param_3);
  local_268 = &local_1a8;
  local_1a8 = rglConstString<128>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = *(undefined4 *)(param_3 + 0x20);
  pcVar16 = "";
  if (*(char **)(param_3 + 0x18) != (char *)0x0) {
    pcVar16 = *(char **)(param_3 + 0x18);
  }
  strcpy_s(local_190,0x80,pcVar16);
  return;
}




// Function: gpu_device_create_depth_texture
// Purpose: Create gpu device depth texture.
// Description: Performs the `gpu_device_create_depth_texture` operation. Decompiled signature: `void gpu_device_create_depth_texture(longlong param_1,undefined4 *param_2,longlong param_3)`.
/* gpu_device_create_depth_texture @ 0x1800af1b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gpu_device_create_depth_texture(longlong param_1,undefined4 *param_2,longlong param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  char *_Src;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  int iVar14;
  longlong *plVar15;
  undefined1 auStack_1a8 [32];
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  longlong local_178;
  undefined ***local_170;
  undefined8 local_168;
  ulonglong local_160;
  undefined8 local_158;
  uint local_150 [6];
  longlong local_138;
  undefined8 local_130;
  uint local_128 [6];
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [128];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  
  local_110 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_3 + 0x140) = *param_2;
  *(undefined4 *)(param_3 + 0x144) = uVar2;
  *(undefined4 *)(param_3 + 0x148) = uVar3;
  *(undefined4 *)(param_3 + 0x14c) = uVar4;
  *(undefined8 *)(param_3 + 0x150) = *(undefined8 *)(param_2 + 4);
  *(undefined4 *)(param_3 + 0x158) = param_2[6];
  uVar1 = *(undefined2 *)(param_2 + 1);
  *(undefined2 *)(param_3 + 0x32c) = *(undefined2 *)param_2;
  *(undefined2 *)(param_3 + 0x32e) = uVar1;
  *(undefined2 *)(param_3 + 0x332) = *(undefined2 *)(param_2 + 2);
  uVar13 = param_2[3];
  *(uint *)(param_3 + 0x324) = uVar13;
  local_17c = param_2[2];
  uVar11 = local_17c * 2;
  local_180 = uVar13;
  local_178 = param_1;
  local_170 = (undefined ***)param_2;
  if (uVar11 == 0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar11 << 4,3);
    iVar6 = 0;
    puVar9 = puVar7;
    do {
      *puVar9 = 0;
      puVar9[1] = 0;
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + 2;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)uVar11);
  }
  plVar10 = (longlong *)0x0;
  *(undefined8 **)(param_3 + 0x1e0) = puVar7;
  if (uVar13 == 0x18) {
    local_188 = 0x2f;
  }
  else {
    if (uVar13 != 0x19) {
      if (uVar13 == 0x1a) {
        local_60 = 0x35;
        uVar13 = 0x37;
        local_184 = 0x38;
        local_188 = 0;
      }
      else if (uVar13 == 0x1b) {
        local_60 = 0x27;
        uVar13 = 0x28;
        local_184 = 0x29;
        local_188 = 0;
      }
      else if (uVar13 == 0x31) {
        local_184 = 0x15;
        local_188 = 0x16;
        local_60 = 0x13;
        uVar13 = 0x14;
      }
      else {
        local_188 = local_180;
        local_184 = local_180;
        local_60 = local_180;
        uVar13 = local_180;
      }
      goto LAB_1800af340;
    }
    local_188 = 0;
  }
  local_184 = 0x2e;
  uVar13 = 0x2d;
  local_60 = 0x2c;
LAB_1800af340:
  local_70 = *(undefined4 *)local_170;
  local_6c = *(undefined4 *)((longlong)local_170 + 4);
  local_68 = 1;
  local_5c = 1;
  local_54 = 0;
  local_50 = 0x48;
  local_48 = 0;
  local_64 = local_17c;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x28))
                    (*(longlong **)(param_1 + 0x1d78),&local_70,0,&local_130);
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,"rglGPU_device_d3d11::create_depth_texture");
  }
  *(undefined8 *)(param_3 + 0x170) = local_130;
  *(longlong *)(param_3 + 0x168) = param_3;
  plVar8 = plVar10;
  plVar15 = plVar10;
  plVar12 = plVar10;
  if (local_17c != 0) {
    do {
      do {
        local_158 = 0;
        local_168 = (ulonglong)uVar13;
        if (*(int *)(param_3 + 0x160) == 3) {
          local_168 = CONCAT44(3,uVar13);
        }
        else if (*(int *)(param_3 + 0x160) == 5) {
          local_168 = CONCAT44(4,uVar13);
          local_158 = CONCAT44(1,(int)plVar12);
        }
        local_160 = 0;
        iVar6 = (int)plVar8;
        if (iVar6 == 0) {
          uVar11 = 1;
          if (local_188 != 0) {
            uVar11 = 3;
          }
          local_160 = (ulonglong)uVar11;
        }
        local_138 = 0;
        (**(code **)(**(longlong **)(local_178 + 0x1d78) + 0x50))
                  (*(longlong **)(local_178 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_168,
                   &local_138);
        lVar5 = DAT_180d91cf0;
        iVar14 = (int)plVar15;
        plVar8 = plVar10;
        if (*(longlong *)(param_3 + 0x1e0) != 0) {
          if (DAT_180d91cf0 != 0) {
            *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          }
          plVar8 = (longlong *)((longlong)(iVar14 + iVar6) * 0x10 + *(longlong *)(param_3 + 0x1e0));
        }
        plVar8[1] = local_138;
        plVar8 = plVar10;
        if (*(longlong *)(param_3 + 0x1e0) != 0) {
          if (lVar5 != 0) {
            *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
            *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(lVar5 + 0x28c);
          }
          plVar8 = (longlong *)((longlong)(iVar14 + iVar6) * 0x10 + *(longlong *)(param_3 + 0x1e0));
        }
        *plVar8 = param_3;
        plVar8 = (longlong *)(ulonglong)(iVar6 + 1U);
      } while ((int)(iVar6 + 1U) < 2);
      uVar11 = (int)plVar12 + 1;
      plVar8 = plVar10;
      param_1 = local_178;
      plVar15 = (longlong *)(ulonglong)(iVar14 + 2);
      plVar12 = (longlong *)(ulonglong)uVar11;
    } while (uVar11 < local_17c);
  }
  local_150[0] = local_184;
  if (*(int *)(param_3 + 0x160) == 5) {
    local_150[1] = 5;
    local_150[2] = 0;
    local_150[3] = 0xffffffff;
    local_150[4] = 0;
    local_150[5] = local_17c;
  }
  else {
    local_150[1] = 4;
    local_150[2] = 0;
    local_150[3] = 1;
  }
  if (*(char *)((longlong)local_170 + 0x15) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x38))
              (*(longlong **)(param_1 + 0x1d78),*(undefined8 *)(param_3 + 0x170),local_150,
               param_3 + 0x178);
  }
  if (local_188 != 0) {
    local_128[1] = 4;
    local_128[2] = 0;
    local_128[0] = local_188;
    local_128[3] = 1;
    (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x38))
              (*(longlong **)(param_1 + 0x1d78),*(undefined8 *)(param_3 + 0x170),local_128,
               param_3 + 0x1b0);
  }
  FUN_180279c60(param_3);
  *(uint *)(param_3 + 0x324) = local_180;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  LOCK();
  *(undefined4 *)(param_3 + 0x388) = 2;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_3 + 0x38c) = 1;
  UNLOCK();
  FUN_1802777c0(param_3);
  local_170 = &local_108;
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = *(undefined4 *)(param_3 + 0x20);
  _Src = "";
  if (*(char **)(param_3 + 0x18) != (char *)0x0) {
    _Src = *(char **)(param_3 + 0x18);
  }
  strcpy_s(local_f0,0x80,_Src);
  return;
}




// Function: gpu_device_create_data_texture
// Purpose: Create gpu device data texture.
// Description: Performs the `gpu_device_create_data_texture` operation. Decompiled signature: `ulonglong gpu_device_create_data_texture(longlong param_1,int *param_2,longlong param_3)`.
/* gpu_device_create_data_texture @ 0x1800af670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong gpu_device_create_data_texture(longlong param_1,int *param_2,longlong param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  char *_Src;
  char cVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined1 auStack_2a8 [32];
  longlong local_288;
  undefined ***local_280;
  undefined4 local_278;
  ulonglong local_274;
  int local_26c;
  longlong local_268;
  undefined4 local_260;
  undefined4 local_25c;
  int local_258;
  undefined4 local_254;
  uint local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined8 local_244;
  undefined4 local_23c;
  uint local_238;
  undefined4 local_230;
  undefined4 local_22c;
  int local_228;
  uint local_224;
  undefined4 local_220;
  undefined8 *local_218;
  undefined8 *local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1fc;
  undefined4 local_1f4;
  int local_1f0;
  undefined8 local_1e8;
  int local_1e0;
  int local_1dc;
  undefined8 local_1d8;
  int *local_1d0;
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [128];
  undefined1 local_130 [152];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  ulonglong local_40;
  
  local_1d8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  local_288 = param_1;
  local_1d0 = param_2;
  texture_desc_copy(param_3 + 0xd0);
  iVar7 = param_2[1];
  *(short *)(param_3 + 0x32c) = (short)*param_2;
  *(short *)(param_3 + 0x32e) = (short)iVar7;
  *(short *)(param_3 + 0x332) = (short)param_2[3];
  iVar7 = param_2[4];
  *(char *)(param_3 + 0x335) = (char)iVar7;
  *(int *)(param_3 + 0x35c) = iVar7;
  *(int *)(param_3 + 0x324) = param_2[5];
  puVar12 = (undefined8 *)0x0;
  puVar15 = puVar12;
  if (*(longlong *)(param_2 + 10) == 0) {
    iVar7 = param_2[2];
  }
  else {
    local_1e8 = *(undefined8 *)(*(longlong *)(param_2 + 10) + 0x10);
    local_1e0 = FUN_180261cb0(param_2[5]);
    local_1e0 = local_1e0 * *param_2;
    iVar7 = param_2[2];
    local_1dc = iVar7 * local_1e0;
    puVar12 = &local_1e8;
  }
  cVar1 = *(char *)((longlong)param_2 + 0x25);
  uVar14 = SUB84(puVar15,0);
  cVar13 = (char)puVar15;
  if (iVar7 == 1) {
    local_4c = uVar14;
    if (cVar1 != '\0') {
      local_4c = 0x20000;
    }
    if ((*(char *)((longlong)param_2 + 0x26) != cVar13) && (local_4c = 0x30000, cVar1 == '\0')) {
      local_4c = 0x10000;
    }
    local_50 = uVar14;
    if ((char)param_2[9] != '\0') {
      local_50 = 8;
    }
    if ((*(char *)((longlong)param_2 + 0x27) != cVar13) &&
       (local_50 = 0x88, (char)param_2[9] == '\0')) {
      local_50 = 0x80;
    }
    local_70 = *param_2;
    local_6c = param_2[1];
    local_68 = param_2[4];
    local_48 = uVar14;
    local_60 = engine_format_to_dxgi(param_2[5]);
    iVar7 = param_2[8];
    local_54 = (int)puVar15;
    if ((iVar7 != 0) && (local_54 = 1, iVar7 != 1)) {
      if (iVar7 == 2) {
        local_54 = 3;
      }
      else {
        local_54 = (int)puVar15;
        if (iVar7 == 3) {
          local_54 = 2;
        }
      }
    }
    local_5c = 1;
    local_64 = param_2[3];
    local_218 = puVar15;
    iVar7 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x28))
                      (*(longlong **)(param_1 + 0x1d78),&local_70,puVar12,&local_218);
    puVar12 = local_218;
  }
  else {
    local_7c = uVar14;
    if (cVar1 != '\0') {
      local_7c = 0x20000;
    }
    if ((*(char *)((longlong)param_2 + 0x26) != cVar13) && (local_7c = 0x30000, cVar1 == '\0')) {
      local_7c = 0x10000;
    }
    local_80 = uVar14;
    if ((char)param_2[9] != '\0') {
      local_80 = 8;
    }
    if ((*(char *)((longlong)param_2 + 0x27) != cVar13) &&
       (local_80 = 0x88, (char)param_2[9] == '\0')) {
      local_80 = 0x80;
    }
    local_98 = *param_2;
    local_94 = param_2[1];
    local_8c = param_2[4];
    local_78 = uVar14;
    local_90 = iVar7;
    local_88 = engine_format_to_dxgi(param_2[5]);
    iVar7 = param_2[8];
    local_84 = (int)puVar15;
    if ((iVar7 != 0) && (local_84 = 1, iVar7 != 1)) {
      if (iVar7 == 2) {
        local_84 = 3;
      }
      else {
        local_84 = (int)puVar15;
        if (iVar7 == 3) {
          local_84 = 2;
        }
      }
    }
    local_210 = puVar15;
    iVar7 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x30))
                      (*(longlong **)(param_1 + 0x1d78),&local_98,puVar12,&local_210);
    puVar12 = local_210;
  }
  if (iVar7 < 0) {
    render_handle_device_removed(iVar7,"rglGPU_device_d3d11::create_data_texture");
  }
  iVar7 = FUN_180261cb0(param_2[5]);
  *(int *)(param_3 + 0x368) = iVar7 * *param_2;
  *(undefined8 **)(param_3 + 0x170) = puVar12;
  local_280 = (undefined ***)const_string128_init_from_string(local_130,param_3 + 0x10);
  *local_280 = rglString_base::vftable;
  *(longlong *)(param_3 + 0x168) = param_3;
  if ((char)param_2[9] != '\0') {
    uVar3 = *(ushort *)(param_3 + 0x332);
    bVar2 = *(byte *)(param_3 + 0x335);
    uVar16 = *(uint *)(param_3 + 0x35c);
    uVar8 = (uint)bVar2;
    if ((int)uVar16 < (int)(uint)bVar2) {
      uVar8 = uVar16;
    }
    if (uVar8 * uVar3 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar8 * uVar3) * 8,3);
      bVar2 = *(byte *)(param_3 + 0x335);
      uVar16 = *(uint *)(param_3 + 0x35c);
      uVar3 = *(ushort *)(param_3 + 0x332);
    }
    *(undefined8 *)(param_3 + 0x180) = uVar10;
    uVar8 = (uint)bVar2;
    if ((int)uVar16 < (int)(uint)bVar2) {
      uVar8 = uVar16;
    }
    *(uint *)(param_3 + 0x188) = uVar8 * uVar3;
    local_268 = 0;
    if (param_2[2] == 1) {
      local_26c = param_2[4];
      if (uVar3 == 1) {
        local_274 = 4;
      }
      else {
        local_274 = 5;
        local_268 = (ulonglong)uVar3 << 0x20;
      }
      iVar7 = param_2[6];
      if (iVar7 == 0) {
        iVar7 = param_2[5];
      }
      local_278 = engine_format_to_dxgi(iVar7);
      (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x38))
                (*(longlong **)(param_1 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_278,
                 param_3 + 0x178);
      lVar6 = local_288;
      uVar16 = 0;
      if (*(short *)(param_3 + 0x332) != 0) {
        do {
          iVar7 = 0;
          bVar2 = *(byte *)(param_3 + 0x335);
          uVar8 = *(uint *)(param_3 + 0x35c);
          uVar9 = (uint)bVar2;
          if ((int)uVar8 < (int)(uint)bVar2) {
            uVar9 = uVar8;
          }
          if (0 < (int)uVar9) {
            do {
              uVar9 = (uint)bVar2;
              if ((int)uVar8 < (int)(uint)bVar2) {
                uVar9 = uVar8;
              }
              local_208 = 0;
              local_254 = 1;
              if (*(short *)(param_3 + 0x332) == 1) {
                local_25c = 4;
              }
              else {
                local_25c = 5;
                local_24c = 1;
                local_250 = uVar16;
              }
              iVar4 = param_2[6];
              if (iVar4 == 0) {
                iVar4 = param_2[5];
              }
              local_258 = iVar7;
              local_260 = engine_format_to_dxgi(iVar4);
              plVar5 = *(longlong **)(lVar6 + 0x1d78);
              (**(code **)(*plVar5 + 0x38))
                        (plVar5,*(undefined8 *)(param_3 + 0x170),&local_260,&local_208);
              *(undefined8 *)
               (*(longlong *)(param_3 + 0x180) + (longlong)(int)(uVar9 * uVar16 + iVar7) * 8) =
                   local_208;
              iVar7 = iVar7 + 1;
              bVar2 = *(byte *)(param_3 + 0x335);
              uVar8 = *(uint *)(param_3 + 0x35c);
              uVar9 = (uint)bVar2;
              if ((int)uVar8 < (int)(uint)bVar2) {
                uVar9 = uVar8;
              }
            } while (iVar7 < (int)uVar9);
          }
          uVar16 = uVar16 + 1;
          param_1 = lVar6;
        } while (uVar16 < *(ushort *)(param_3 + 0x332));
      }
    }
    else {
      local_274 = CONCAT44(local_274._4_4_,8);
      iVar7 = param_2[6];
      if (iVar7 == 0) {
        iVar7 = param_2[5];
      }
      local_278 = engine_format_to_dxgi(iVar7);
      local_26c = param_2[4];
      local_274 = local_274 & 0xffffffff;
      (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x38))
                (*(longlong **)(param_1 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_278,
                 param_3 + 0x178);
    }
  }
  uVar10 = 0;
  if (*(char *)((longlong)param_2 + 0x27) != '\0') {
    uVar3 = *(ushort *)(param_3 + 0x332);
    bVar2 = *(byte *)(param_3 + 0x335);
    uVar16 = *(uint *)(param_3 + 0x35c);
    uVar8 = (uint)bVar2;
    if ((int)uVar16 < (int)(uint)bVar2) {
      uVar8 = uVar16;
    }
    if (uVar8 * uVar3 != 0) {
      uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar8 * uVar3) * 8,3);
      bVar2 = *(byte *)(param_3 + 0x335);
      uVar16 = *(uint *)(param_3 + 0x35c);
      uVar3 = *(ushort *)(param_3 + 0x332);
    }
    *(undefined8 *)(param_3 + 0x210) = uVar10;
    uVar8 = (uint)bVar2;
    if ((int)uVar16 < (int)(uint)bVar2) {
      uVar8 = uVar16;
    }
    *(uint *)(param_3 + 0x218) = uVar8 * uVar3;
    if (param_2[2] == 1) {
      if (uVar3 == 1) {
        local_244 = 4;
      }
      else {
        local_244 = 5;
        local_23c = 0;
        local_238 = (uint)uVar3;
      }
      iVar7 = param_2[7];
      if (iVar7 == 0) {
        iVar7 = param_2[5];
      }
      local_248 = engine_format_to_dxgi(iVar7);
      lVar6 = local_288;
      (**(code **)(**(longlong **)(local_288 + 0x1d78) + 0x40))
                (*(longlong **)(local_288 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_248,
                 param_3 + 0x208);
      uVar16 = 0;
      if (*(short *)(param_3 + 0x332) != 0) {
        do {
          iVar7 = 0;
          bVar2 = *(byte *)(param_3 + 0x335);
          uVar8 = *(uint *)(param_3 + 0x35c);
          uVar9 = (uint)bVar2;
          if ((int)uVar8 < (int)(uint)bVar2) {
            uVar9 = uVar8;
          }
          if (0 < (int)uVar9) {
            do {
              uVar9 = (uint)bVar2;
              if ((int)uVar8 < (int)(uint)bVar2) {
                uVar9 = uVar8;
              }
              local_288 = 0;
              if (*(short *)(param_3 + 0x332) == 1) {
                local_22c = 4;
              }
              else {
                local_22c = 5;
                local_220 = 1;
                local_224 = uVar16;
              }
              iVar4 = param_2[7];
              if (iVar4 == 0) {
                iVar4 = param_2[5];
              }
              local_228 = iVar7;
              local_230 = engine_format_to_dxgi(iVar4);
              (**(code **)(**(longlong **)(lVar6 + 0x1d78) + 0x40))
                        (*(longlong **)(lVar6 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_230,
                         &local_288);
              *(longlong *)
               (*(longlong *)(param_3 + 0x210) + (longlong)(int)(uVar9 * uVar16 + iVar7) * 8) =
                   local_288;
              iVar7 = iVar7 + 1;
              bVar2 = *(byte *)(param_3 + 0x335);
              uVar8 = *(uint *)(param_3 + 0x35c);
              uVar9 = (uint)bVar2;
              if ((int)uVar8 < (int)(uint)bVar2) {
                uVar9 = uVar8;
              }
            } while (iVar7 < (int)uVar9);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < *(ushort *)(param_3 + 0x332));
      }
    }
    else {
      local_1fc = 8;
      local_1f4 = 0;
      iVar7 = param_2[7];
      if (iVar7 == 0) {
        iVar7 = param_2[5];
      }
      local_1f0 = param_2[2];
      local_200 = engine_format_to_dxgi(iVar7);
      (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x40))
                (*(longlong **)(param_1 + 0x1d78),*(undefined8 *)(param_3 + 0x170),&local_200,
                 param_3 + 0x208);
    }
    *(longlong *)(param_3 + 0x200) = param_3;
  }
  local_280 = &local_1c8;
  local_1c8 = rglConstString<128>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = *(undefined4 *)(param_3 + 0x20);
  _Src = "";
  if (*(char **)(param_3 + 0x18) != (char *)0x0) {
    _Src = *(char **)(param_3 + 0x18);
  }
  strcpy_s(local_1b0,0x80,_Src);
  local_280 = &local_1c8;
  FUN_180279c60(param_3);
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  LOCK();
  uVar16 = *(uint *)(param_3 + 0x388);
  *(uint *)(param_3 + 0x388) = 2;
  uVar11 = (ulonglong)uVar16;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_3 + 0x38c) = 1;
  UNLOCK();
  local_280 = *(undefined ****)(param_3 + 0xf8);
  *(undefined8 *)(param_3 + 0xf8) = 0;
  if (local_280 != (undefined ***)0x0) {
    uVar11 = (**(code **)((longlong)*local_280 + 0x38))();
  }
  if (*(longlong **)(param_2 + 10) != (longlong *)0x0) {
    uVar11 = (**(code **)(**(longlong **)(param_2 + 10) + 0x38))();
  }
  return uVar11;
}




// Function: texture_desc_copy
// Purpose: Copy texture desc.
// Description: Performs the `texture_desc_copy` operation. Decompiled signature: `undefined4 * texture_desc_copy(undefined4 *param_1,undefined4 *param_2)`.
/* texture_desc_copy @ 0x1800afee0 */

undefined4 * texture_desc_copy(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined1 *)((longlong)param_1 + 0x25) = *(undefined1 *)((longlong)param_2 + 0x25);
  *(undefined1 *)((longlong)param_1 + 0x26) = *(undefined1 *)((longlong)param_2 + 0x26);
  *(undefined1 *)((longlong)param_1 + 0x27) = *(undefined1 *)((longlong)param_2 + 0x27);
  plVar1 = *(longlong **)(param_2 + 10);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 10);
  *(longlong **)(param_1 + 10) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  param_1[0xc] = param_2[0xc];
  *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 0xd);
  return param_1;
}




// Function: gpu_device_create_texture_from_image
// Purpose: Create gpu device texture from image.
// Description: Performs the `gpu_device_create_texture_from_image` operation. Decompiled signature: `ulonglong gpu_device_create_texture_from_image(longlong param_1,void **param_2,int param_3,int param_4,longlong param_5)`.
/* gpu_device_create_texture_from_image @ 0x1800affa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong gpu_device_create_texture_from_image(longlong param_1,void **param_2,int param_3,int param_4,longlong param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  uint uVar15;
  longlong lVar16;
  void **ppvVar17;
  bool bVar18;
  undefined1 auStack_1d8 [32];
  longlong *local_1b8 [2];
  longlong *local_1a8;
  void **local_1a0;
  longlong *local_198;
  longlong local_190;
  longlong *local_188;
  undefined4 local_180;
  undefined8 local_17c;
  uint local_174;
  undefined4 local_170;
  uint local_16c;
  longlong *local_168;
  longlong *local_160;
  longlong local_158;
  undefined4 local_148;
  undefined8 local_144;
  undefined4 local_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  int local_128;
  undefined4 local_124;
  undefined8 local_118;
  void *local_108;
  undefined8 local_100;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined4 uStack_ac;
  undefined2 uStack_a8;
  undefined2 uStack_a6;
  undefined2 uStack_a4;
  undefined1 uStack_a2;
  undefined5 uStack_a1;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_40;
  
  local_118 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  plVar6 = (longlong *)0x0;
  LOCK();
  bVar18 = *(char *)(param_5 + 200) == '\x01';
  if (bVar18) {
    *(char *)(param_5 + 200) = '\0';
  }
  UNLOCK();
  uVar9 = 0;
  if (bVar18) {
    if (*(int *)(param_5 + 0x388) == 0) {
      LOCK();
      *(undefined1 *)(param_5 + 0x38c) = 0;
      UNLOCK();
    }
    *(undefined8 *)(param_5 + 0x168) = 0;
    *(undefined1 *)(param_5 + 0x198) = 0;
    *(undefined8 *)(param_5 + 0x170) = 0;
    *(undefined8 *)(param_5 + 0x178) = 0;
    *(undefined8 *)(param_5 + 0x180) = 0;
    *(undefined4 *)(param_5 + 400) = 0;
    *(undefined8 *)(param_5 + 0x1a0) = 0;
    *(undefined1 *)(param_5 + 0x1d0) = 0;
    *(undefined8 *)(param_5 + 0x1a8) = 0;
    *(undefined8 *)(param_5 + 0x1b0) = 0;
    *(undefined8 *)(param_5 + 0x1b8) = 0;
    *(undefined4 *)(param_5 + 0x1c8) = 0;
    *(undefined8 *)(param_5 + 0x200) = 0;
    *(undefined4 *)(param_5 + 0x1f8) = 0xffffffff;
    *(undefined8 *)(param_5 + 0x208) = 0;
    *(undefined8 *)(param_5 + 0x210) = 0;
  }
  local_1a0 = param_2;
  local_190 = param_1;
  if (*(int *)((longlong)param_2 + 0x54) == 0) {
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(param_5 + 0x18) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(param_5 + 0x18);
    }
    uVar5 = FUN_180722320("Unknown image format : %s",puVar12);
    return uVar5 & 0xffffffffffffff00;
  }
  local_108 = (void *)0x0;
  local_100 = 0;
  local_f8 = 0;
  local_f6 = 3;
  uStack_a6 = 0;
  uStack_a4 = 0;
  local_b4 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_a2 = 0;
  local_f4 = 0;
  uStack_ec = 0;
  local_e4 = 0;
  uStack_dc = 0;
  local_d4 = 0;
  uStack_cc = 0;
  local_c4 = 0;
  uStack_bc = 0;
  iVar2 = engine_format_to_dxgi(*(undefined4 *)((longlong)param_2 + 0x54));
  if (iVar2 == 0) {
    local_f4 = *(undefined8 *)((longlong)param_2 + 0x14);
    uStack_ec = *(undefined8 *)((longlong)param_2 + 0x1c);
    local_e4 = *(undefined8 *)((longlong)param_2 + 0x24);
    uStack_dc = *(undefined8 *)((longlong)param_2 + 0x2c);
    local_d4 = *(undefined8 *)((longlong)param_2 + 0x34);
    uStack_cc = *(undefined8 *)((longlong)param_2 + 0x3c);
    local_c4 = *(undefined8 *)((longlong)param_2 + 0x44);
    uStack_bc = *(undefined8 *)((longlong)param_2 + 0x4c);
    local_b4 = *(undefined8 *)((longlong)param_2 + 0x54);
    uStack_ac = *(undefined4 *)((longlong)param_2 + 0x5c);
    uStack_a8 = (undefined2)*(undefined4 *)(param_2 + 0xc);
    uStack_a6 = (undefined2)((uint)*(undefined4 *)(param_2 + 0xc) >> 0x10);
    uVar8 = *(undefined8 *)((longlong)param_2 + 100);
    uStack_a4 = (undefined2)uVar8;
    uStack_a2 = (undefined1)((ulonglong)uVar8 >> 0x10);
    uStack_a1 = (undefined5)((ulonglong)uVar8 >> 0x18);
    FUN_1802e4d30(&local_108);
    memcpy(local_108,*param_2,(size_t)param_2[1]);
    cVar1 = FUN_1802ed9a0(&local_108);
    if (cVar1 != '\0') {
      param_2 = &local_108;
      goto LAB_1800b0178;
    }
LAB_1800b046c:
    bVar18 = false;
  }
  else {
LAB_1800b0178:
    uVar5 = (ulonglong)*(ushort *)((longlong)param_2 + 0x62);
    if (uVar5 != 0) {
      plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 << 8);
    }
    local_160 = plVar6;
    lVar7 = alloc_subresource_layout_array(uVar5 << 4);
    cVar1 = *(char *)((longlong)param_2 + 100);
    local_158 = lVar7;
    if (cVar1 == '\x01') {
      LOCK();
      *(undefined4 *)(param_5 + 0x388) = 3;
      UNLOCK();
    }
    else {
      if (cVar1 == '\x02') {
        iVar2 = param_4;
        if (param_4 != 0) {
          if ((*(byte *)((longlong)param_2 + 0x65) < 8) ||
             ((*(uint *)(param_5 + 0x328) & 0x200002) != 0)) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(byte *)((longlong)param_2 + 0x65) - 7;
            if (param_4 < iVar2) {
              iVar2 = param_4;
            }
          }
        }
        if (((((ulonglong)param_2[0xb] & 0x2000) != 0) &&
            (*(short *)((longlong)param_2 + 0x5c) == 0x100)) &&
           (*(short *)((longlong)param_2 + 0x5e) == 0x100)) {
          iVar2 = 1;
        }
        uVar3 = (uint)(*(ushort *)((longlong)param_2 + 0x5c) >> ((byte)iVar2 & 0x1f));
        uVar15 = 1;
        if (1 < uVar3) {
          uVar15 = uVar3;
        }
        uVar4 = (uint)(*(ushort *)((longlong)param_2 + 0x5e) >> ((byte)iVar2 & 0x1f));
        uVar3 = 1;
        if (1 < uVar4) {
          uVar3 = uVar4;
        }
        if ((4 < *(int *)((longlong)param_2 + 0x54) - 0xfU) || (((uVar3 | uVar15) & 3) == 0)) {
          *(int *)(param_5 + 0x360) = iVar2;
          uVar4 = (uint)*(byte *)((longlong)param_2 + 0x65) - iVar2;
          local_8c = (uint)*(ushort *)((longlong)param_2 + 0x62);
          local_78 = 8;
          local_88 = engine_format_to_dxgi(*(undefined4 *)((longlong)param_2 + 0x54));
          lVar7 = local_158;
          local_94 = uVar3;
          local_98 = uVar15;
          local_90 = uVar4;
          local_70 = 0;
          if (((ulonglong)param_2[0xb] & 0x2000) != 0) {
            local_70 = 4;
          }
          local_84 = 1;
          local_7c = 0;
          if (param_3 != 0) {
            if (param_3 == 1) {
              local_7c = 1;
            }
            else if (param_3 == 2) {
              local_7c = 3;
            }
            else if (param_3 == 3) {
              local_7c = 2;
            }
          }
          plVar14 = (longlong *)0x0;
          if (*param_2 != (void *)0x0) {
            compute_texture_mip_layout(param_2,local_158);
            uVar15 = 0;
            plVar14 = plVar6;
            if (local_8c != 0) {
              lVar16 = 0;
              uVar3 = (uint)*(byte *)((longlong)param_2 + 0x65);
              do {
                if (iVar2 < (int)uVar3) {
                  puVar11 = (undefined4 *)((longlong)plVar6 + lVar16 * 0x10 + 0xc);
                  iVar10 = iVar2;
                  do {
                    uVar5 = (ulonglong)(uVar3 * uVar15 + iVar10);
                    *(undefined8 *)(puVar11 + -3) = *(undefined8 *)(lVar7 + uVar5 * 0x18);
                    puVar11[-1] = *(undefined4 *)(lVar7 + 0x10 + uVar5 * 0x18);
                    *puVar11 = *(undefined4 *)(lVar7 + 0x14 + uVar5 * 0x18);
                    lVar16 = lVar16 + 1;
                    puVar11 = puVar11 + 4;
                    iVar10 = iVar10 + 1;
                    uVar3 = (uint)*(byte *)((longlong)param_2 + 0x65);
                  } while (iVar10 < (int)uVar3);
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < local_8c);
            }
          }
          local_1b8[0] = (longlong *)0x0;
          iVar2 = (**(code **)(**(longlong **)(local_190 + 0x1d78) + 0x28))
                            (*(longlong **)(local_190 + 0x1d78),&local_98,plVar14,local_1b8);
          if (iVar2 < 0) {
            render_handle_device_removed(iVar2,"rglGPU_device_d3d11::create_texture_from_image");
            render_handle_device_removed(iVar2,
                          "d3d_device_->CreateTexture2D at rglGPU_device::create_texture_from_image failed!"
                         );
            puVar12 = &DAT_180a6d643;
            if (*(undefined1 **)(param_5 + 0x18) != (undefined1 *)0x0) {
              puVar12 = *(undefined1 **)(param_5 + 0x18);
            }
            FUN_180722320("CreateTexture2D failed: %s (%lu)",puVar12,iVar2);
          }
          else {
            uVar8 = 0;
            ppvVar17 = local_1a0;
            local_174 = uVar4;
            if (((ulonglong)param_2[0xb] & 0x2000) == 0) {
              if (*(ushort *)((longlong)param_2 + 0x62) < 2) {
                local_17c = 4;
                if (uVar4 != 0) {
                  uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar4 * 8,3);
                }
                lVar7 = local_190;
                ppvVar17 = local_1a0;
                uVar13 = 0;
                *(undefined8 *)(param_5 + 0x180) = uVar8;
                *(uint *)(param_5 + 0x188) = uVar4;
                uVar5 = uVar13;
                if (uVar4 != 0) {
                  do {
                    local_168 = (longlong *)0x0;
                    local_12c = 4;
                    local_124 = 1;
                    local_130 = 0;
                    local_128 = (int)uVar5;
                    iVar2 = (**(code **)(**(longlong **)(lVar7 + 0x1d78) + 0x38))
                                      (*(longlong **)(lVar7 + 0x1d78),local_1b8[0],&local_130,
                                       &local_168);
                    if (iVar2 < 0) {
                      render_handle_device_removed(iVar2,
                                    "d3d_device_->CreateShaderResourceView at rglGPU_device::create_texture_from_image failed!"
                                   );
                      if (local_1b8[0] != (longlong *)0x0) {
                        (**(code **)(*local_1b8[0] + 0x10))();
                        local_1b8[0] = (longlong *)0x0;
                      }
                      if (local_168 != (longlong *)0x0) {
                        (**(code **)(*local_168 + 0x10))();
                      }
                    }
                    else {
                      *(longlong **)(uVar13 + *(longlong *)(param_5 + 0x180)) = local_168;
                      *(undefined4 *)(param_5 + 0x364) = *(undefined4 *)(ppvVar17 + 1);
                    }
                    uVar15 = (int)uVar5 + 1;
                    uVar13 = uVar13 + 8;
                    uVar5 = (ulonglong)uVar15;
                    plVar6 = local_160;
                  } while (uVar15 < uVar4);
                }
              }
              else {
                local_17c = 5;
                local_16c = (uint)*(ushort *)((longlong)param_2 + 0x62);
                local_170 = 0;
              }
            }
            else {
              local_17c = 9;
            }
            local_180 = 0;
            local_188 = (longlong *)0x0;
            iVar2 = (**(code **)(**(longlong **)(local_190 + 0x1d78) + 0x38))
                              (*(longlong **)(local_190 + 0x1d78),local_1b8[0],&local_180,&local_188
                              );
            if (iVar2 < 0) {
              render_handle_device_removed(iVar2,
                            "d3d_device_->CreateShaderResourceView at rglGPU_device::create_texture_from_image failed!"
                           );
              if (local_1b8[0] != (longlong *)0x0) {
                (**(code **)(*local_1b8[0] + 0x10))();
                local_1b8[0] = (longlong *)0x0;
              }
              if (local_188 != (longlong *)0x0) {
                (**(code **)(*local_188 + 0x10))();
                local_188 = (longlong *)0x0;
              }
            }
            else {
              *(longlong **)(param_5 + 0x170) = local_1b8[0];
              *(longlong **)(param_5 + 0x178) = local_188;
              *(undefined4 *)(param_5 + 0x364) = *(undefined4 *)(ppvVar17 + 1);
            }
            *(uint *)(param_5 + 0x35c) = uVar4;
          }
          LOCK();
          DAT_180e57a70 = 0;
          UNLOCK();
          iVar10 = (iVar2 >> 0x1f & 1U) + 2;
          if (iVar10 == 2) {
            *(longlong *)(param_5 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          }
          LOCK();
          *(int *)(param_5 + 0x388) = iVar10;
          UNLOCK();
          if (iVar10 == 2) {
            LOCK();
            *(undefined1 *)(param_5 + 0x38c) = 1;
            UNLOCK();
          }
          if (plVar6 != (longlong *)0x0) {
            FUN_18074b280(plVar6);
          }
          if (local_158 != 0) {
            FUN_18074b280();
          }
          bVar18 = (bool)((byte)((uint)iVar2 >> 0x1f) ^ 1);
          goto LAB_1800b086e;
        }
        puVar12 = &DAT_180a6d643;
        if (*(undefined1 **)(param_5 + 0x18) != (undefined1 *)0x0) {
          puVar12 = *(undefined1 **)(param_5 + 0x18);
        }
        FUN_180722320("Unable to create texture %s. Dimensions of compressed textures must be multiple of 4"
                      ,puVar12);
        goto LAB_1800b046c;
      }
      if (cVar1 == '\x03') {
        local_50 = 8;
        local_58 = engine_format_to_dxgi(*(undefined4 *)((longlong)param_2 + 0x54));
        local_68 = (uint)*(ushort *)((longlong)param_2 + 0x5c);
        local_64 = (uint)*(ushort *)((longlong)param_2 + 0x5e);
        local_60 = (uint)*(ushort *)(param_2 + 0xc);
        local_5c = (uint)*(byte *)((longlong)param_2 + 0x65);
        local_48 = 0;
        if (param_3 != 0) {
          if (param_3 == 1) {
            uVar9 = 1;
          }
          else if (param_3 == 2) {
            uVar9 = 3;
          }
          else if (param_3 == 3) {
            uVar9 = 2;
          }
        }
        local_54 = uVar9;
        if (*param_2 != (void *)0x0) {
          *plVar6 = (longlong)*param_2;
          iVar2 = FUN_180261cb0(*(undefined4 *)((longlong)param_2 + 0x54));
          *(uint *)(plVar6 + 1) = iVar2 * (uint)*(ushort *)((longlong)param_2 + 0x5c);
          iVar2 = FUN_180261cb0(*(undefined4 *)((longlong)param_2 + 0x54));
          *(uint *)((longlong)plVar6 + 0xc) =
               iVar2 * (uint)*(ushort *)((longlong)param_2 + 0x5e) *
               (uint)*(ushort *)((longlong)param_2 + 0x5c);
        }
        lVar16 = local_190;
        local_1a8 = (longlong *)0x0;
        iVar2 = (**(code **)(**(longlong **)(local_190 + 0x1d78) + 0x30))
                          (*(longlong **)(local_190 + 0x1d78),&local_68);
        if (iVar2 < 0) {
          render_handle_device_removed(iVar2,"rglGPU_device_d3d11::create_texture_from_image");
        }
        local_138 = 0;
        local_144 = 8;
        local_13c = 1;
        local_148 = 0;
        local_198 = (longlong *)0x0;
        iVar2 = (**(code **)(**(longlong **)(lVar16 + 0x1d78) + 0x38))
                          (*(longlong **)(lVar16 + 0x1d78),local_1a8,&local_148,&local_198);
        if (iVar2 < 0) {
          render_handle_device_removed(iVar2,
                        "d3d_device_->CreateShaderResourceView at rglGPU_device::create_texture_from_image failed!"
                       );
          if (local_1a8 != (longlong *)0x0) {
            (**(code **)(*local_1a8 + 0x10))();
            local_1a8 = (longlong *)0x0;
          }
          if (local_198 != (longlong *)0x0) {
            (**(code **)(*local_198 + 0x10))();
            local_198 = (longlong *)0x0;
          }
        }
        else {
          *(longlong **)(param_5 + 0x170) = local_1a8;
          *(longlong **)(param_5 + 0x178) = local_198;
          *(undefined4 *)(param_5 + 0x364) = *(undefined4 *)(local_1a0 + 1);
          *(undefined4 *)(param_5 + 0x35c) = 1;
        }
        LOCK();
        DAT_180e57a70 = 0;
        UNLOCK();
        iVar10 = (iVar2 < 0) + 2;
        if (-1 < iVar2) {
          *(longlong *)(param_5 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        LOCK();
        *(int *)(param_5 + 0x388) = iVar10;
        UNLOCK();
        if (iVar10 == 2) {
          LOCK();
          *(undefined1 *)(param_5 + 0x38c) = 1;
          UNLOCK();
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        if (lVar7 != 0) {
          FUN_18074b280(lVar7);
        }
        bVar18 = -1 < iVar2;
        goto LAB_1800b086e;
      }
    }
    if (plVar6 != (longlong *)0x0) {
      FUN_18074b280(plVar6);
    }
    if (lVar7 != 0) {
      FUN_18074b280(lVar7);
    }
    bVar18 = false;
  }
LAB_1800b086e:
  if (((local_f8._1_1_ == '\0') && ((char)local_f8 == '\0')) && (local_108 != (void *)0x0)) {
    FUN_18074b280();
  }
  return (ulonglong)bVar18;
}




// Function: gpu_device_get_immediate_context
// Purpose: Retrieve gpu device immediate context.
// Description: Performs the `gpu_device_get_immediate_context` operation. Decompiled signature: `void gpu_device_get_immediate_context(longlong param_1,undefined8 *param_2)`.
/* gpu_device_get_immediate_context @ 0x1800b08d0 */

void gpu_device_get_immediate_context(longlong param_1,undefined8 *param_2)

{
  undefined8 local_res8;
  undefined8 local_res10 [3];
  
  local_res8 = 1;
  (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xc0))
            (*(longlong **)(param_1 + 0x1d78),&local_res8,local_res10);
  *param_2 = local_res10[0];
  return;
}




// Function: com_release
// Purpose: Release com.
// Description: Performs the `com_release` operation. Decompiled signature: `void com_release(undefined8 param_1,longlong *param_2)`.
/* com_release @ 0x1800b0910 */

void com_release(undefined8 param_1,longlong *param_2)

{
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x10))();
    *param_2 = 0;
  }
  return;
}




// Function: gpu_device_get_image_from_texture
// Purpose: Retrieve gpu device image from texture.
// Description: Performs the `gpu_device_get_image_from_texture` operation. Decompiled signature: `undefined8 gpu_device_get_image_from_texture(longlong param_1,longlong param_2,longlong *param_3)`.
/* gpu_device_get_image_from_texture @ 0x1800b0940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 gpu_device_get_image_from_texture(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  size_t _Size;
  undefined1 *puVar8;
  void *_Src;
  longlong lVar9;
  void *_Dst;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStack_a18 [32];
  undefined4 local_9f8;
  void **local_9f0;
  char local_9e8;
  uint local_9e4;
  uint local_9e0;
  longlong *local_9d8;
  void *local_9d0;
  longlong local_9c8;
  void *local_9c0;
  uint local_9b8;
  undefined8 local_9b0;
  undefined8 uStack_9a8;
  undefined4 local_9a0;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  undefined4 uStack_994;
  undefined4 uStack_990;
  undefined4 uStack_98c;
  undefined4 uStack_988;
  undefined8 local_980;
  ulonglong uStack_978;
  undefined4 local_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  uint uStack_95c;
  byte local_958;
  undefined1 local_948 [16];
  uint local_938 [572];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a18;
  plVar1 = *(longlong **)(param_2 + 8);
  if ((plVar1 == (longlong *)0x0) && (*(longlong *)(param_2 + 0x10) == 0)) {
    uVar6 = 0;
  }
  else {
    local_9c8 = param_1;
    (**(code **)(*plVar1 + 0x50))(plVar1,&local_980);
    if ((uStack_95c & 0x20000) == 0) {
      local_9b0 = local_980;
      uStack_9a8 = uStack_978;
      uVar13 = 0;
      local_9a0 = local_970;
      uStack_99c = uStack_96c;
      uStack_998 = uStack_968;
      uStack_994 = 3;
      uStack_990 = 0;
      uStack_98c = 0x20000;
      uStack_988 = 0;
      iVar4 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x28))
                        (*(longlong **)(param_1 + 0x1d78),&local_9b0,0,&local_9d8);
      if (iVar4 < 0) {
        render_handle_device_removed(iVar4,
                      "d3d_device_->CreateTexture2D failed at rglGPU_device::get_image_from_texture"
                     );
        return 0;
      }
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar2 + 0x178))(plVar2,local_9d8,plVar1);
      *(undefined2 *)((longlong)param_3 + 0x62) = uStack_9a8._4_2_;
      *(undefined2 *)(param_3 + 0xc) = 1;
      *(undefined4 *)(param_3 + 0xb) = 0;
      uVar10 = uVar13;
      if ((local_958 & 4) != 0) {
        uVar10 = 0x2000;
        *(undefined4 *)(param_3 + 0xb) = 0x2000;
      }
      uVar11 = (uint)uVar10;
      uVar5 = dxgi_to_engine_format(local_9a0);
      *(undefined2 *)((longlong)param_3 + 0x5e) = local_9b0._4_2_;
      *(undefined1 *)((longlong)param_3 + 0x65) = (undefined1)uStack_9a8;
      *(undefined2 *)((longlong)param_3 + 0x5c) = (undefined2)local_9b0;
      *(undefined4 *)((longlong)param_3 + 0x54) = uVar5;
      *(undefined1 *)((longlong)param_3 + 100) = 2;
      cVar3 = FUN_1802e4f30(uVar5);
      if (cVar3 != '\0') {
        *(uint *)(param_3 + 0xb) = uVar11 | 0x8000;
      }
      FUN_1802e4d30(param_3);
      puVar8 = local_948;
      lVar9 = 0x60;
      do {
        vector_clear_180160cb0(puVar8);
        puVar8 = puVar8 + 0x18;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      compute_texture_mip_layout(param_3,local_948);
      _Dst = (void *)*param_3;
      local_9e8 = *(int *)((longlong)param_3 + 0x54) - 0xfU < 9;
      local_9e0 = 0;
      local_9d0 = _Dst;
      if (uStack_9a8._4_4_ != 0) {
        uVar7 = uStack_9a8 & 0xffffffff;
        uVar10 = uVar13;
        uVar11 = uStack_9a8._4_4_;
        cVar3 = local_9e8;
        do {
          local_9e4 = 0;
          uVar12 = (uint)uVar13;
          if ((int)uVar7 != 0) {
            uVar13 = (ulonglong)(local_9b0._4_4_ >> 2);
            if (cVar3 == '\0') {
              uVar13 = (ulonglong)local_9b0._4_4_;
            }
            do {
              local_9f0 = &local_9c0;
              local_9f8 = 0;
              plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1cd8) + 0x8420);
              iVar4 = (**(code **)(*plVar1 + 0x70))(plVar1,local_9d8,uVar10,1);
              if (iVar4 < 0) {
                render_handle_device_removed(iVar4,
                              "device_context->Map failed at rglGPU_device_d3d11::get_image_from_texture"
                             );
              }
              uVar11 = (uint)uVar13;
              if (uVar11 != 0) {
                _Size = (size_t)local_938[uVar10 * 6];
                _Src = local_9c0;
                do {
                  memcpy(_Dst,_Src,_Size);
                  _Size = (size_t)local_938[uVar10 * 6];
                  _Dst = (void *)((longlong)_Dst + _Size);
                  _Src = (void *)((longlong)_Src + (ulonglong)local_9b8);
                  uVar13 = uVar13 - 1;
                  param_1 = local_9c8;
                } while (uVar13 != 0);
              }
              plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1cd8) + 0x8420);
              (**(code **)(*plVar1 + 0x78))(plVar1,local_9d8,uVar10);
              uVar11 = uVar11 >> 1;
              uVar12 = 1;
              if (1 < uVar11) {
                uVar12 = uVar11;
              }
              uVar13 = (ulonglong)uVar12;
              local_9e4 = local_9e4 + 1;
              uVar7 = uStack_9a8 & 0xffffffff;
              _Dst = (void *)((longlong)local_9d0 + (ulonglong)local_938[uVar10 * 6 + 1]);
              uVar10 = (ulonglong)((int)uVar10 + 1);
              local_9d0 = _Dst;
            } while (local_9e4 < (uint)uStack_9a8);
            uVar11 = uStack_9a8._4_4_;
            uVar12 = local_9e0;
            cVar3 = local_9e8;
          }
          local_9e0 = uVar12 + 1;
          uVar13 = (ulonglong)local_9e0;
        } while (local_9e0 < uVar11);
      }
      if (local_9d8 != (longlong *)0x0) {
        (**(code **)(*local_9d8 + 0x10))();
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}




// Function: texture_read_desc_from_resource
// Purpose: Texture helper: texture read desc from resource.
// Description: Performs the `texture_read_desc_from_resource` operation. Decompiled signature: `void texture_read_desc_from_resource(undefined8 param_1,longlong param_2)`.
/* texture_read_desc_from_resource @ 0x1800b0ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void texture_read_desc_from_resource(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [32];
  undefined2 local_48 [2];
  undefined2 local_44;
  undefined1 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  uint local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  plVar1 = *(longlong **)(param_2 + 0x170);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,local_48);
    *(undefined2 *)(param_2 + 0x332) = local_3c;
    *(undefined2 *)(param_2 + 0x330) = 1;
    if ((local_20 & 4) != 0) {
      *(uint *)(param_2 + 0x328) = *(uint *)(param_2 + 0x328) | 0x2000;
    }
    *(byte *)(param_2 + 0x355) = (byte)local_20 & 1;
    uVar2 = dxgi_to_engine_format(local_38);
    *(undefined4 *)(param_2 + 0x324) = uVar2;
    *(undefined2 *)(param_2 + 0x32e) = local_44;
    *(undefined1 *)(param_2 + 0x335) = local_40;
    *(undefined2 *)(param_2 + 0x32c) = local_48[0];
    *(undefined1 *)(param_2 + 0x334) = 2;
  }
  return;
}




// Function: dispatch_release_to_device_thread
// Purpose: Release dispatch to device thread.
// Description: Performs the `dispatch_release_to_device_thread` operation. Decompiled signature: `void dispatch_release_to_device_thread(undefined8 param_1,undefined8 param_2)`.
/* dispatch_release_to_device_thread @ 0x1800b0d50 */

void dispatch_release_to_device_thread(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_res10;
  undefined8 **local_res18;
  undefined8 *local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  local_res18 = local_30;
  local_20 = &LAB_1800b87d0;
  local_18 = zero_task_context;
  local_30[0] = &local_res10;
  local_res10 = param_2;
  render_thread_run_blocking(local_30);
  return;
}




// Function: shader_load_source_file
// Purpose: Load shader source file.
// Description: Performs the `shader_load_source_file` operation. Decompiled signature: `void * shader_load_source_file(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4, undefined8 *param_5,undefined4 *param_6)`.
/* shader_load_source_file @ 0x1800b0da0 */

void * shader_load_source_file(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 *param_5,undefined4 *param_6)

{
  size_t _Size;
  FILE *_File;
  longlong _Offset;
  size_t _Count;
  void *_Dst;
  undefined1 *puVar1;
  void *pvVar2;
  undefined8 local_50;
  FILE *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined8 local_20;
  
  pvVar2 = (void *)0x0;
  local_38 = rglVarString::vftable;
  local_20 = 0;
  local_30 = (undefined1 *)0x0;
  local_28 = 0;
  FUN_180723470(&local_38,"$BASE/Shaders/Sources/%s",param_3,param_4,0xfffffffffffffffe);
  puVar1 = &DAT_180a6d643;
  if (local_30 != (undefined1 *)0x0) {
    puVar1 = local_30;
  }
  local_50 = 0;
  local_40 = 0;
  FUN_180729d70(&local_50,puVar1,&DAT_180ae4190);
  _File = local_48;
  if (local_48 == (FILE *)0x0) {
    pvVar2 = (void *)0x80004005;
  }
  else {
    puVar1 = &DAT_180a6d643;
    if (local_30 != (undefined1 *)0x0) {
      puVar1 = local_30;
    }
    log_message_default(DAT_180d91db0,"Input file name: %s\n",puVar1);
    _Offset = _ftelli64(_File);
    _fseeki64(_File,0,2);
    _Count = _ftelli64(_File);
    _fseeki64(_File,_Offset,0);
    _Size = _Count + 1;
    _Dst = pvVar2;
    if (_Size != 0) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,3);
    }
    memset(_Dst,0,_Size);
    fread(_Dst,1,_Count,_File);
    *param_5 = _Dst;
    *param_6 = (int)_Count;
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    local_48 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_38 = rglVarString::vftable;
  if (local_30 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return pvVar2;
}




// Function: free_shader_source_buffer
// Purpose: Free shader source buffer.
// Description: Performs the `free_shader_source_buffer` operation. Decompiled signature: `undefined8 free_shader_source_buffer(undefined8 param_1,longlong param_2)`.
/* free_shader_source_buffer @ 0x1800b0f70 */

undefined8 free_shader_source_buffer(undefined8 param_1,longlong param_2)

{
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return 0;
}




/* shader_get_profile_name @ 0x1800b0f90 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800b1ea4) */
/* WARNING: Removing unreachable block (ram,0x0001800b1eb8) */
/* WARNING: Removing unreachable block (ram,0x0001800b1b04) */
/* WARNING: Removing unreachable block (ram,0x0001800b1d0b) */
/* WARNING: Removing unreachable block (ram,0x0001800b1e1b) */
/* WARNING: Removing unreachable block (ram,0x0001800b1f18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
// Function: shader_get_profile_name
// Purpose: Retrieve shader profile name.
// Description: Performs the `shader_get_profile_name` operation. Decompiled signature: `undefined1 *`.
shader_get_profile_name(undefined4 param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
             undefined8 param_5,undefined8 param_6,uint *param_7,undefined8 param_8,int param_9,
             longlong param_10,undefined8 param_11)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char (*pacVar4) [8];
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  longlong lVar11;
  void *pvVar12;
  undefined1 *puVar13;
  char *pcVar14;
  void *_Src;
  LPCSTR lpCaption;
  undefined8 in_RCX;
  undefined1 *puVar15;
  char *pcVar16;
  LPCSTR pCVar17;
  undefined ***pppuVar18;
  uint *puVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  undefined1 auStackY_26f8 [32];
  undefined **local_2688;
  char *local_2680;
  uint local_2678;
  undefined8 local_2670;
  longlong *local_2668;
  undefined8 local_2660;
  undefined **local_2658;
  longlong local_2650;
  undefined4 local_2648;
  undefined8 local_2640;
  undefined **local_2638;
  LPCSTR local_2630;
  int local_2628;
  ulonglong local_2620;
  undefined **local_2618;
  char (*local_2610) [8];
  uint local_2608;
  ulonglong local_2600;
  uint *local_25f8;
  undefined **local_25f0;
  undefined1 *local_25e8;
  int local_25e0;
  ulonglong local_25d8;
  int local_25d0;
  longlong local_25c8;
  undefined **local_25c0;
  longlong local_25b8;
  longlong local_25b0;
  longlong local_25a8;
  undefined8 local_2590;
  undefined1 local_2588 [16];
  longlong local_2578 [162];
  char local_2068 [16];
  undefined **local_2058 [1024];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1800b0faf;
  local_2590 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStackY_26f8;
  local_25f8 = param_7;
  local_25d0 = param_9;
  local_25b8 = param_10;
  local_2658 = rglVarString::vftable;
  local_2640 = 0;
  local_2650 = 0;
  local_2648 = 0;
  local_2660 = param_3;
  local_25c8 = param_2;
  switch(param_9) {
  case 0:
    pcVar14 = "vs_5_0";
    break;
  case 1:
    pcVar14 = "ps_5_0";
    break;
  case 2:
    pcVar14 = "ds_5_0";
    break;
  case 3:
    pcVar14 = "hs_5_0";
    break;
  case 4:
    pcVar14 = "cs_5_0";
    break;
  case 5:
    pcVar14 = "gs_5_0";
    break;
  default:
    goto switchD_1800b1072_default;
  }
  param_1 = (*(code *)rglVarString::vftable[2])(&local_2658,pcVar14);
switchD_1800b1072_default:
  if (DAT_180d8dcd0 == '\0') {
    uVar20 = 0;
    if (((param_9 - 2U & 0xfffffffc) == 0) && (param_9 != 4)) {
      uVar20 = 3;
    }
    param_1 = log_message_masked(DAT_180d91db0,0,0x100000000,uVar20);
  }
  if (*(char *)(DAT_180d95e90 + 0x309) != '\0') {
    puVar10 = (undefined1 *)shader_compile_platform(in_RCX,param_2,local_2660,param_4);
    goto LAB_1800b1f6b;
  }
  render_build_shader_macros(param_1,&local_25b0,param_10,param_11);
  memset(local_2578,0,0x510);
  lVar11 = (local_25a8 - local_25b0) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_25a8 - local_25b0),8);
  lVar24 = lVar11 >> 6;
  lVar11 = lVar11 >> 0x3f;
  uVar21 = 0;
  if (lVar24 != lVar11) {
    do {
      puVar10 = *(undefined1 **)(uVar21 * 0x78 + 8 + local_25b0);
      puVar13 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar13 = puVar10;
      }
      local_2578[uVar21 * 2] = (longlong)puVar13;
      puVar10 = *(undefined1 **)(uVar21 * 0x78 + 0x60 + local_25b0);
      puVar13 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar13 = puVar10;
      }
      local_2578[uVar21 * 2 + 1] = (longlong)puVar13;
      uVar21 = (ulonglong)((int)uVar21 + 1);
    } while (uVar21 < (ulonglong)(lVar24 - lVar11));
  }
  bVar1 = false;
  local_2668 = (longlong *)0x0;
  lVar11 = path_expand_base(local_2058,param_2);
  local_2638 = rglVarString::vftable;
  local_2620 = 0;
  local_2630 = (LPCSTR)0x0;
  local_2628 = 0;
  iVar7 = *(int *)(lVar11 + 0x10);
  if (iVar7 == 0) {
LAB_1800b1338:
    if ((*(longlong *)(lVar11 + 8) != 0) && (local_2628 = 0, local_2630 != (LPCSTR)0x0)) {
      *local_2630 = '\0';
    }
  }
  else {
    iVar5 = iVar7 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_2630 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,
                                       CONCAT71((uint7)(uint3)((uint)iVar7 >> 8),0x13));
    *local_2630 = '\0';
    uVar6 = FUN_18074b310(local_2630);
    local_2620 = CONCAT44(local_2620._4_4_,uVar6);
    if (*(int *)(lVar11 + 0x10) < 1) goto LAB_1800b1338;
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar11 + 8);
    }
    memcpy(local_2630,puVar10,(longlong)(*(int *)(lVar11 + 0x10) + 1));
    local_2628 = *(int *)(lVar11 + 0x10);
  }
  local_2058[0] = rglString_base::vftable;
  do {
    puVar10 = (undefined1 *)0x0;
    memset(local_2058,0,0x2000);
    pCVar17 = "";
    if (local_2630 != (LPCSTR)0x0) {
      pCVar17 = local_2630;
    }
    MultiByteToWideChar(0,0,pCVar17,local_2628,(LPWSTR)local_2058,local_2628);
    iVar7 = *(int *)(*DAT_180d91cf0 + 0x938);
    if (param_10 != 0) {
      iVar7 = *(int *)(*(longlong *)(*(longlong *)(*(longlong *)(param_10 + 0xa8) + 0x88) + 8) + 4);
    }
    local_25c0 = MultiModuleIncludeFixer::vftable;
    pppuVar18 = &local_25c0;
    if (*(int *)(*DAT_180d91cf0 + 0x938) == iVar7) {
      pppuVar18 = (undefined ***)0x1;
    }
    iVar7 = D3DCompileFromFile(local_2058,local_2578,pppuVar18,local_2660);
    if (-1 < iVar7) {
      uVar9 = (**(code **)(_DAT_00000000 + 0x20))();
      if (uVar9 != 0) {
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar9,3);
      }
      pvVar12 = (void *)(**(code **)(_DAT_00000000 + 0x18))();
      memcpy(puVar10,pvVar12,(ulonglong)uVar9);
      if (local_2668 != (longlong *)0x0) {
        (**(code **)(*local_2668 + 0x10))();
        local_2668 = (longlong *)0x0;
      }
      *local_25f8 = uVar9;
LAB_1800b1f3c:
      local_2638 = rglVarString::vftable;
      if (local_2630 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_2630 = (LPCSTR)0x0;
      local_2620 = local_2620 & 0xffffffff00000000;
      local_2638 = rglString_base::vftable;
      clear_shader_macro_vector(&local_25b0);
      goto LAB_1800b1f6b;
    }
    if (local_2668 == (longlong *)0x0) {
      *local_25f8 = 0;
      goto LAB_1800b1f3c;
    }
    pvVar12 = (void *)(**(code **)(*local_2668 + 0x18))();
    local_25f0 = rglVarString::vftable;
    local_25d8 = 0;
    local_25e8 = (undefined1 *)0x0;
    local_25e0 = 0;
    vsnprintf_format_buffer(local_2068,&DAT_180adebe8,param_4);
    lVar11 = -1;
    do {
      lVar24 = lVar11;
      lVar11 = lVar24 + 1;
    } while (local_2068[lVar24 + 1] != '\0');
    iVar7 = (int)(lVar24 + 1);
    puVar13 = puVar10;
    if (0 < iVar7) {
      iVar5 = (int)lVar24 + 2;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *puVar13 = 0;
      uVar21 = (ulonglong)puVar13 & 0xffffffffffc00000;
      puVar15 = puVar10;
      if (uVar21 != 0) {
        lVar11 = ((longlong)puVar13 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
        puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
        if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
          puVar15 = (undefined1 *)(ulonglong)puVar19[7];
          if ((undefined1 *)0x3ffffff < (undefined1 *)(ulonglong)puVar19[7]) {
            puVar15 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
          }
        }
        else {
          uVar23 = (ulonglong)puVar19[7];
          if (uVar23 < 0x4000000) {
            uVar22 = (ulonglong)puVar19[7];
          }
          else {
            uVar22 = (ulonglong)*puVar19 << 0x10;
          }
          if (0x3ffffff < uVar23) {
            uVar23 = (ulonglong)*puVar19 << 0x10;
          }
          puVar15 = (undefined1 *)
                    (uVar23 - ((longlong)puVar13 -
                              (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                              uVar21)) % uVar22);
        }
      }
      local_25d8 = CONCAT44(local_25d8._4_4_,(int)puVar15);
      local_25e8 = puVar13;
      memcpy(puVar13,local_2068,(longlong)((int)lVar24 + 2));
      local_25e0 = iVar7;
    }
    local_2688 = rglVarString::vftable;
    local_2670 = 0;
    local_2680 = (char *)0x0;
    local_2678 = 0;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
    *pcVar14 = '\0';
    uVar3 = s_Error_compiling_shader_file____180ae41c8._12_4_;
    uVar2 = s_Error_compiling_shader_file____180ae41c8._8_4_;
    uVar6 = s_Error_compiling_shader_file____180ae41c8._4_4_;
    uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
    if (uVar21 != 0) {
      lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
      puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
      puVar10 = (undefined1 *)(ulonglong)puVar19[7];
      if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar10 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
      }
      else {
        puVar15 = puVar10;
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar15 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
        if ((undefined1 *)0x3ffffff < puVar10) {
          puVar10 = (undefined1 *)((ulonglong)*puVar19 << 0x10);
        }
        puVar10 = puVar10 + -(((longlong)pcVar14 -
                              (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                              uVar21)) % (ulonglong)puVar15);
      }
    }
    uVar9 = (uint)puVar10;
    *(undefined4 *)pcVar14 = s_Error_compiling_shader_file____180ae41c8._0_4_;
    *(undefined4 *)(pcVar14 + 4) = uVar6;
    *(undefined4 *)(pcVar14 + 8) = uVar2;
    *(undefined4 *)(pcVar14 + 0xc) = uVar3;
    uVar3 = s_Error_compiling_shader_file____180ae41c8._28_4_;
    uVar2 = s_Error_compiling_shader_file____180ae41c8._24_4_;
    uVar6 = s_Error_compiling_shader_file____180ae41c8._20_4_;
    *(undefined4 *)(pcVar14 + 0x10) = s_Error_compiling_shader_file____180ae41c8._16_4_;
    *(undefined4 *)(pcVar14 + 0x14) = uVar6;
    *(undefined4 *)(pcVar14 + 0x18) = uVar2;
    *(undefined4 *)(pcVar14 + 0x1c) = uVar3;
    pcVar14[0x20] = s_Error_compiling_shader_file____180ae41c8[0x20];
    local_2678 = 0x20;
    iVar7 = *(int *)(param_2 + 0x10);
    local_2680 = pcVar14;
    local_2670._0_4_ = uVar9;
    if (0 < iVar7) {
      uVar26 = iVar7 + 0x20;
      if ((uVar26 != 0) && (uVar9 < iVar7 + 0x21U)) {
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,iVar7 + 0x21U,0x10);
        local_2680 = pcVar14;
        local_2670._0_4_ = FUN_18074b310(pcVar14);
        iVar7 = *(int *)(param_2 + 0x10);
      }
      uVar9 = (uint)local_2670;
      memcpy(pcVar14 + 0x20,*(void **)(param_2 + 8),(longlong)(iVar7 + 1));
      local_2678 = uVar26;
    }
    uVar26 = local_2678;
    uVar25 = local_2678 + 3;
    if (uVar25 != 0) {
      uVar8 = local_2678 + 4;
      if (pcVar14 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar14 = '\0';
        uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
        local_2680 = pcVar14;
        if (uVar21 == 0) {
          uVar9 = 0;
          local_2670._0_4_ = uVar9;
        }
        else {
          lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
          puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
          uVar9 = puVar19[7];
          uVar23 = (ulonglong)uVar9;
          if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
            local_2670._0_4_ = uVar9;
            if (0x3ffffff < uVar23) {
              uVar9 = *puVar19 << 0x10;
              local_2670._0_4_ = uVar9;
            }
          }
          else {
            uVar22 = uVar23;
            if (0x3ffffff < uVar23) {
              uVar22 = (ulonglong)*puVar19 << 0x10;
            }
            if (0x3ffffff < uVar23) {
              uVar9 = *puVar19 << 0x10;
            }
            uVar9 = uVar9 - (int)(((longlong)pcVar14 -
                                  (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) *
                                   0x10000 + uVar21)) % uVar22);
            local_2670._0_4_ = uVar9;
          }
        }
      }
      else if (uVar9 < uVar8) {
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,uVar8,0x10);
        local_2680 = pcVar14;
        uVar9 = FUN_18074b310(pcVar14);
        local_2670._0_4_ = uVar9;
      }
    }
    *(undefined4 *)(pcVar14 + uVar26) = DAT_180ae4238;
    local_2678 = uVar25;
    _Src = (void *)shader_stage_get_name(local_25d0);
    uVar26 = uVar25;
    if (_Src != (void *)0x0) {
      lVar11 = -1;
      do {
        lVar24 = lVar11;
        lVar11 = lVar24 + 1;
      } while (*(char *)((longlong)_Src + lVar11) != '\0');
      if (0 < (int)lVar11) {
        uVar26 = (int)lVar11 + uVar25;
        if (uVar26 != 0) {
          uVar8 = uVar26 + 1;
          if (pcVar14 == (char *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *pcVar14 = '\0';
            uVar21 = (ulonglong)pcVar14 & 0xffffffffffc00000;
            local_2680 = pcVar14;
            if (uVar21 == 0) {
              local_2670._0_4_ = 0;
            }
            else {
              lVar11 = ((longlong)pcVar14 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
              puVar19 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
              if ((*(byte *)((longlong)puVar19 + 0xe) & 2) == 0) {
                local_2670._0_4_ = puVar19[7];
                if (0x3ffffff < (uint)local_2670) {
                  local_2670._0_4_ = *puVar19 << 0x10;
                }
              }
              else {
                local_2670._0_4_ = puVar19[7];
                if ((uint)local_2670 < 0x4000000) {
                  uVar23 = (ulonglong)(uint)local_2670;
                }
                else {
                  uVar23 = (ulonglong)*puVar19 << 0x10;
                }
                if (0x3ffffff < (uint)local_2670) {
                  local_2670._0_4_ = *puVar19 << 0x10;
                }
                local_2670._0_4_ =
                     (uint)local_2670 -
                     (int)(((longlong)pcVar14 -
                           (((longlong)((longlong)puVar19 + (-0x80 - uVar21)) / 0x50) * 0x10000 +
                           uVar21)) % uVar23);
              }
            }
          }
          else if (uVar9 < uVar8) {
            pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,uVar8,0x10);
            local_2680 = pcVar14;
            local_2670._0_4_ = FUN_18074b310(pcVar14);
          }
        }
        memcpy(pcVar14 + uVar25,_Src,(longlong)((int)lVar24 + 2));
        puVar13 = local_25e8;
        local_2678 = uVar26;
      }
    }
    FUN_180722b50(&local_2688,uVar26 + 1);
    *(undefined2 *)(local_2680 + local_2678) = DAT_180ae4ae0;
    uVar9 = uVar26 + 0x15;
    local_2678 = uVar26 + 1;
    FUN_180722b50(&local_2688,uVar9);
    uVar3 = s_with_input_layout__180ae4220._12_4_;
    uVar2 = s_with_input_layout__180ae4220._8_4_;
    uVar6 = s_with_input_layout__180ae4220._4_4_;
    pcVar14 = local_2680 + local_2678;
    *(undefined4 *)pcVar14 = s_with_input_layout__180ae4220._0_4_;
    *(undefined4 *)(pcVar14 + 4) = uVar6;
    *(undefined4 *)(pcVar14 + 8) = uVar2;
    *(undefined4 *)(pcVar14 + 0xc) = uVar3;
    *(undefined4 *)(pcVar14 + 0x10) = s_with_input_layout__180ae4220._16_4_;
    pcVar14[0x14] = s_with_input_layout__180ae4220[0x14];
    puVar10 = &DAT_180a6d643;
    if (puVar13 != (undefined1 *)0x0) {
      puVar10 = puVar13;
    }
    lVar11 = -1;
    do {
      lVar24 = lVar11;
      lVar11 = lVar24 + 1;
    } while (puVar10[lVar11] != '\0');
    uVar26 = uVar9;
    if (0 < (int)lVar11) {
      uVar26 = uVar9 + (int)lVar11;
      local_2678 = uVar9;
      FUN_180722b50(&local_2688,uVar26);
      memcpy(local_2680 + local_2678,puVar10,(longlong)((int)lVar24 + 2));
    }
    uVar9 = uVar26 + 1;
    local_2678 = uVar26;
    FUN_180722b50(&local_2688,uVar9);
    *(undefined2 *)(local_2680 + local_2678) = DAT_180ade7e8;
    pcVar14 = local_2680;
    local_2678 = uVar9;
    if (pvVar12 != (void *)0x0) {
      lVar11 = -1;
      do {
        lVar24 = lVar11;
        lVar11 = lVar24 + 1;
      } while (*(char *)((longlong)pvVar12 + lVar11) != '\0');
      if (0 < (int)lVar11) {
        uVar9 = uVar9 + (int)lVar11;
        FUN_180722b50(&local_2688,uVar9);
        pcVar14 = local_2680;
        memcpy(local_2680 + local_2678,pvVar12,(longlong)((int)lVar24 + 2));
        local_2678 = uVar9;
      }
    }
    param_2 = local_25c8;
    if (DAT_180d8dce0 == '\0') {
      lpCaption = (LPCSTR)rgl_string_base_c_str(local_25c8);
      pCVar17 = "";
      if (pcVar14 != (char *)0x0) {
        pCVar17 = pcVar14;
      }
      if (DAT_180d8dcc2 == '\0') {
        iVar7 = MessageBoxA((HWND)0x0,pCVar17,lpCaption,0x41015);
        switch(iVar7) {
        case 1:
          iVar7 = 0;
          break;
        default:
          iVar7 = 1;
          break;
        case 4:
          iVar7 = 2;
          break;
        case 5:
          iVar7 = 3;
          break;
        case 6:
          iVar7 = 4;
          break;
        case 7:
          iVar7 = 5;
        }
        if (iVar7 == 2) {
          bVar1 = true;
          if (local_2668 != (longlong *)0x0) {
            (**(code **)(*local_2668 + 0x10))();
            local_2668 = (longlong *)0x0;
          }
          goto LAB_1800b1d29;
        }
      }
      else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
        log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
      }
      puVar10 = (undefined1 *)0x0;
      *local_25f8 = 0;
      if (local_2668 != (longlong *)0x0) {
        (**(code **)(*local_2668 + 0x10))();
        local_2668 = (longlong *)0x0;
      }
      local_2688 = rglVarString::vftable;
      if (pcVar14 != (char *)0x0) {
        FUN_18074b280(pcVar14);
      }
      local_2680 = (char *)0x0;
      local_2670 = (ulonglong)local_2670._4_4_ << 0x20;
      local_2688 = rglString_base::vftable;
      local_25f0 = rglVarString::vftable;
      if (puVar13 != (undefined1 *)0x0) {
        FUN_18074b280(puVar13);
      }
      local_25e8 = (undefined1 *)0x0;
      local_25d8 = local_25d8 & 0xffffffff00000000;
      local_25f0 = rglString_base::vftable;
      goto LAB_1800b1f3c;
    }
    if (local_2668 != (longlong *)0x0) {
      (**(code **)(*local_2668 + 0x10))();
      local_2668 = (longlong *)0x0;
    }
    log_message_default(DAT_180d91db0,pvVar12);
    local_2618 = rglVarString::vftable;
    local_2600 = 0;
    local_2610 = (char (*) [8])0x0;
    local_2608 = 0;
    FUN_180722b50(&local_2618,7);
    param_2 = local_25c8;
    *local_2610 = s_Shader_180ae4258;
    local_2608 = 7;
    if (0 < *(int *)(local_25c8 + 0x10)) {
      uVar9 = *(int *)(local_25c8 + 0x10) + 7;
      FUN_180722b50(&local_2618,uVar9);
      memcpy(*local_2610 + local_2608,*(void **)(param_2 + 8),
             (longlong)(*(int *)(param_2 + 0x10) + 1));
      local_2608 = uVar9;
    }
    iVar7 = local_2608 + 0x16;
    FUN_180722b50(&local_2618);
    pacVar4 = local_2610;
    uVar3 = s_could_not_be_compiled_180ae4240._12_4_;
    uVar2 = s_could_not_be_compiled_180ae4240._8_4_;
    uVar6 = s_could_not_be_compiled_180ae4240._4_4_;
    pcVar16 = *local_2610 + local_2608;
    *(undefined4 *)pcVar16 = s_could_not_be_compiled_180ae4240._0_4_;
    *(undefined4 *)(pcVar16 + 4) = uVar6;
    *(undefined4 *)(pcVar16 + 8) = uVar2;
    *(undefined4 *)(pcVar16 + 0xc) = uVar3;
    *(undefined4 *)(pcVar16 + 0x10) = s_could_not_be_compiled_180ae4240._16_4_;
    *(undefined2 *)(pcVar16 + 0x14) = s_could_not_be_compiled_180ae4240._20_2_;
    pcVar16[0x16] = s_could_not_be_compiled_180ae4240[0x16];
    local_2608 = iVar7;
    if (DAT_180d8dcd0 != '\0') {
      hashmap_find_or_insert_1801136f0(DAT_180d95e90 + 0x10,local_2588,&local_2688);
      bVar1 = false;
      pcVar14 = local_2680;
    }
    local_2618 = rglVarString::vftable;
    if (pacVar4 != (char (*) [8])0x0) {
      FUN_18074b280(pacVar4);
    }
    local_2610 = (char (*) [8])0x0;
    local_2600 = local_2600 & 0xffffffff00000000;
    local_2618 = rglString_base::vftable;
LAB_1800b1d29:
    puVar10 = (undefined1 *)0x0;
    local_2688 = rglVarString::vftable;
    if (pcVar14 != (char *)0x0) {
      FUN_18074b280(pcVar14);
    }
    local_2680 = (char *)0x0;
    local_2670 = (ulonglong)local_2670._4_4_ << 0x20;
    local_2688 = rglString_base::vftable;
    local_25f0 = rglVarString::vftable;
    if (puVar13 != (undefined1 *)0x0) {
      FUN_18074b280(puVar13);
    }
    local_25e8 = (undefined1 *)0x0;
    local_25d8 = local_25d8 & 0xffffffff00000000;
    local_25f0 = rglString_base::vftable;
    param_10 = local_25b8;
  } while (bVar1);
  local_2638 = rglVarString::vftable;
  if (local_2630 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_2630 = (LPCSTR)0x0;
  local_2620 = local_2620 & 0xffffffff00000000;
  local_2638 = rglString_base::vftable;
  clear_shader_macro_vector(&local_25b0);
LAB_1800b1f6b:
  local_2658 = rglVarString::vftable;
  if (local_2650 != 0) {
    FUN_18074b280();
  }
  return puVar10;
}




// Function: shader_macros_cleanup
// Purpose: Shader helper: shader macros cleanup.
// Description: Performs the `shader_macros_cleanup` operation. Decompiled signature: `void shader_macros_cleanup(void)`.
/* shader_macros_cleanup @ 0x1800b1ff0 */

void shader_macros_cleanup(void)

{
  clear_shader_macro_vector();
  return;
}




// Function: shader_compile_platform
// Purpose: Shader helper: shader compile platform.
// Description: Performs the `shader_compile_platform` operation. Decompiled signature: `void * shader_compile_platform(longlong param_1,longlong param_2,void *param_3,undefined1 param_4, undefined4 param_5,undefined8 param_6,int *param_7,undefined8 param_8, undefined4 param_9,undefined8 param_10,longlong param_11)`.
/* shader_compile_platform @ 0x1800b2010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void * shader_compile_platform(longlong param_1,longlong param_2,void *param_3,undefined1 param_4,
                    undefined4 param_5,undefined8 param_6,int *param_7,undefined8 param_8,
                    undefined4 param_9,undefined8 param_10,longlong param_11)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  HANDLE pvVar4;
  FILE *_File;
  int iVar5;
  undefined4 uVar6;
  BOOL BVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  LARGE_INTEGER _Src;
  LARGE_INTEGER _Str;
  char *pcVar11;
  size_t _ElementSize;
  void *pvVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  char cVar19;
  uint uVar20;
  LARGE_INTEGER LVar21;
  longlong lVar22;
  FILE *pFVar23;
  ulonglong uVar24;
  undefined1 auStack_9c8 [32];
  undefined1 local_9a8;
  undefined4 local_9a0;
  undefined4 local_998;
  undefined8 local_990;
  undefined **local_988;
  LPCSTR local_980;
  uint local_978;
  ulonglong local_970;
  char local_968;
  undefined **local_960;
  undefined1 *local_958;
  uint local_950;
  undefined8 local_948;
  char local_940;
  char local_93f;
  char local_93e;
  char local_93d;
  char local_93c;
  char local_93b;
  char local_93a;
  undefined **local_938;
  undefined1 *local_930;
  uint local_928;
  uint local_920;
  undefined4 local_91c;
  undefined **local_918;
  undefined1 *local_910;
  uint local_908;
  undefined8 local_900;
  undefined **local_8f8;
  undefined1 *local_8f0;
  int local_8e8;
  ulonglong local_8e0;
  undefined **local_8d8;
  undefined1 *local_8d0;
  int local_8c8;
  ulonglong local_8c0;
  undefined **local_8b8;
  longlong local_8b0;
  uint local_8a8;
  ulonglong local_8a0;
  undefined **local_898;
  void *local_890;
  int local_888;
  ulonglong local_880;
  undefined **local_878;
  LPCSTR local_870;
  undefined4 local_868;
  ulonglong local_860;
  undefined4 local_858;
  undefined4 local_854;
  undefined **local_850;
  LARGE_INTEGER local_848;
  uint local_840;
  uint local_838;
  undefined4 local_834;
  undefined **local_830;
  char (*local_828) [8];
  uint local_820;
  ulonglong local_818;
  longlong local_810;
  longlong local_808;
  void *local_7f0;
  int *local_7e8;
  HANDLE local_7e0 [2];
  undefined **local_7d0;
  undefined1 *local_7c8;
  int local_7c0;
  ulonglong local_7b8;
  undefined **local_7b0;
  undefined1 *local_7a8;
  uint local_7a0;
  undefined4 local_798;
  undefined4 local_794;
  longlong local_790;
  undefined **local_788;
  void *local_780;
  uint local_778;
  undefined4 local_770;
  undefined4 local_76c;
  undefined8 local_768;
  FILE *local_760;
  undefined1 local_758;
  undefined **local_750;
  char *local_748;
  int local_740;
  undefined4 local_738;
  undefined **local_730;
  void *local_728;
  int local_720;
  undefined4 local_718;
  LARGE_INTEGER local_710;
  longlong local_708;
  undefined8 local_700;
  FILE *local_6f8;
  undefined8 local_6e8;
  FILE *local_6e0;
  undefined1 local_6d8;
  undefined **local_6d0;
  longlong local_6c8;
  undefined4 local_6b8;
  undefined8 local_6b0;
  SHELLEXECUTEINFOA local_6a8;
  undefined **local_638;
  char *local_630;
  int local_628;
  char local_620 [264];
  undefined **local_518 [36];
  undefined **local_3f8 [36];
  undefined **local_2d8 [68];
  char local_b8 [16];
  char local_a8 [16];
  char local_98 [32];
  char local_78 [32];
  ulonglong local_58;
  
  local_6b0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_9c8;
  local_7e8 = param_7;
  local_854 = param_9;
  local_708 = param_11;
  local_858 = 0;
  local_990 = param_6;
  local_998 = param_5;
  local_9a0 = param_9;
  local_9a8 = param_4;
  local_7f0 = param_3;
  local_790 = param_2;
  render_build_shader_macros(param_1,&local_810,param_10,param_11);
  uVar9 = path_expand_base(local_2d8,param_2);
  FUN_180722d50(&local_7b0,uVar9);
  local_2d8[0] = rglString_base::vftable;
  local_878 = rglVarString::vftable;
  local_860 = 0;
  local_870 = (LPCSTR)0x0;
  local_868 = 0;
  LOCK();
  piVar1 = (int *)(param_1 + 0x121e8);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + 1;
  pcVar11 = DAT_180cff580;
  UNLOCK();
  local_93c = '\0';
  local_968 = '\0';
  local_93d = '\0';
  local_940 = '\0';
  local_93e = '\0';
  local_93f = '\0';
  local_93b = '\0';
  local_93a = '\0';
  if (DAT_180cff588 == 10) {
    iVar5 = strcmp(DAT_180cff580,"win64_dx12");
    if (iVar5 != 0) goto LAB_1800b2272;
    (*(code *)local_878[2])
              (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Win64\\dxc.exe");
    local_968 = '\x01';
LAB_1800b2288:
    local_940 = '\x01';
  }
  else {
    if (DAT_180cff588 != 0xc) {
      if (DAT_180cff588 == 0xd) {
        iVar5 = strcmp(DAT_180cff580,"scarlett_dx12");
        if (iVar5 == 0) {
          (*(code *)local_878[2])
                    (&local_878,
                     "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Scarlett\\dxc.exe");
          local_968 = '\x01';
          local_93f = '\x01';
          goto LAB_1800b228c;
        }
      }
      else if (DAT_180cff588 == 9) {
        iVar5 = strcmp(DAT_180cff580,"orbis_gnm");
        if (iVar5 == 0) {
          (*(code *)local_878[2])
                    (&local_878,
                     "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Orbis\\orbis-wave-psslc.exe"
                    );
          local_93d = '\x01';
          local_93b = '\x01';
          goto LAB_1800b228c;
        }
      }
      else if (DAT_180cff588 == 0xc) goto LAB_1800b2243;
LAB_1800b2272:
      (*(code *)local_878[2])
                (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Win64\\fxc.exe");
      local_93c = '\x01';
      goto LAB_1800b2288;
    }
    iVar5 = strcmp(DAT_180cff580,"durango_dx12");
    if (iVar5 == 0) {
      (*(code *)local_878[2])
                (&local_878,"..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Durango\\dxc.exe");
      local_968 = '\x01';
      local_93e = '\x01';
    }
    else {
LAB_1800b2243:
      iVar5 = strcmp(pcVar11,"prospero_agc");
      if (iVar5 != 0) goto LAB_1800b2272;
      (*(code *)local_878[2])
                (&local_878,
                 "..\\..\\..\\Tools\\TestAutomation\\ShaderCompilers\\Prospero\\prospero-wave-psslc.exe"
                );
      local_93d = '\x01';
      local_93a = '\x01';
    }
  }
LAB_1800b228c:
  CoInitializeEx((LPVOID)0x0,6);
  uVar9 = shader_target_to_name(param_9);
  FUN_180722ca0(&local_730,uVar9);
  local_988 = rglVarString::vftable;
  local_970 = 0;
  local_980 = (LPCSTR)0x0;
  local_978 = 0;
  local_918 = rglVarString::vftable;
  local_900 = 0;
  local_910 = (undefined1 *)0x0;
  local_908 = 0;
  if (local_7a0 == 0) {
LAB_1800b2371:
    if (local_7a8 != (undefined1 *)0x0) {
      local_908 = 0;
      if (local_910 != (undefined1 *)0x0) {
        *local_910 = 0;
      }
      local_900 = local_900 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_7a0 + 1;
    if ((int)(local_7a0 + 1) < 0x10) {
      iVar5 = 0x10;
    }
    local_910 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_910 = 0;
    uVar6 = FUN_18074b310(local_910);
    local_900 = CONCAT44(local_900._4_4_,uVar6);
    if (local_7a0 == 0) goto LAB_1800b2371;
    memcpy(local_910,local_7a8,(ulonglong)(local_7a0 + 1));
    local_908 = local_7a0;
    local_900 = CONCAT44(local_794,(uint)local_900);
  }
  uVar9 = FUN_1807229a0(local_518,local_790);
  FUN_180722d50(&local_750,uVar9);
  local_518[0] = rglString_base::vftable;
  local_638 = rglConstString<256>::vftable;
  local_630 = local_620;
  local_620[0] = '\0';
  local_628 = local_740;
  pcVar11 = "";
  if (local_748 != (char *)0x0) {
    pcVar11 = local_748;
  }
  strcpy_s(local_620,0x100,pcVar11);
  local_858 = 1;
  uVar13 = local_740 - 1;
  lVar10 = (longlong)(int)uVar13;
  if (-1 < (int)uVar13) {
    do {
      if (local_748[lVar10] == '.') {
        if (uVar13 != 0xffffffff) {
          local_630[uVar13] = '\0';
          lVar10 = -1;
          do {
            lVar10 = lVar10 + 1;
          } while (local_630[lVar10] != '\0');
          local_628 = (int)lVar10;
        }
        break;
      }
      uVar13 = uVar13 - 1;
      lVar10 = lVar10 + -1;
    } while (-1 < lVar10);
  }
  FUN_180722d50(&local_788,&local_638);
  local_858 = 0;
  local_638 = rglString_base::vftable;
  local_960 = rglVarString::vftable;
  local_948 = 0;
  local_958 = (undefined1 *)0x0;
  local_950 = 0;
  if (local_778 == 0) {
LAB_1800b2554:
    if (local_780 != (void *)0x0) {
      local_950 = 0;
      if (local_958 != (undefined1 *)0x0) {
        *local_958 = 0;
      }
      local_948 = local_948 & 0xffffffff;
    }
  }
  else {
    iVar5 = local_778 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_958 = 0;
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
    if (local_778 == 0) goto LAB_1800b2554;
    memcpy(local_958,local_780,(ulonglong)(local_778 + 1));
    local_950 = local_778;
    local_948 = CONCAT44(local_76c,(uint)local_948);
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b25de;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b25de:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  if (0 < local_720) {
    uVar18 = uVar13 + local_720;
    if (uVar18 != 0) {
      if (local_958 == (undefined1 *)0x0) {
        iVar5 = uVar18 + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 + 1 <= (uint)local_948) goto LAB_1800b2678;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18 + 1,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2678:
    memcpy(local_958 + local_950,local_728,(longlong)(local_720 + 1));
    local_950 = uVar18;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2707;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2707:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  FUN_180722250(local_98,0x20,&DAT_180b2447c,param_5);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_98[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b27c8;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b27c8:
    memcpy(local_958 + local_950,local_98,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2858;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2858:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  FUN_180722250(local_78,0x20,&DAT_180ae4e14,param_6);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_78[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2921;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2921:
    memcpy(local_958 + local_950,local_78,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b29ae;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b29ae:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  vsnprintf_format_buffer(local_b8,&DAT_180adebe8,param_4);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_b8[lVar22 + 1] != '\0');
  iVar5 = (int)(lVar22 + 1);
  if (0 < iVar5) {
    uVar13 = local_950 + iVar5;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2a69;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2a69:
    memcpy(local_958 + local_950,local_b8,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  uVar13 = local_950 + 1;
  if (uVar13 != 0) {
    uVar18 = local_950 + 2;
    if (local_958 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_958 = 0;
    }
    else {
      if (uVar18 <= (uint)local_948) goto LAB_1800b2af1;
      local_9a8 = 0x13;
      local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_958);
    local_948 = CONCAT44(local_948._4_4_,uVar6);
  }
LAB_1800b2af1:
  *(undefined2 *)(local_958 + local_950) = DAT_180adf678;
  local_950 = uVar13;
  vsnprintf_format_buffer(local_a8,&DAT_180adebe8,iVar8);
  lVar10 = -1;
  do {
    lVar22 = lVar10;
    lVar10 = lVar22 + 1;
  } while (local_a8[lVar22 + 1] != '\0');
  iVar8 = (int)(lVar22 + 1);
  if (0 < iVar8) {
    uVar13 = local_950 + iVar8;
    if (uVar13 != 0) {
      uVar18 = uVar13 + 1;
      if (local_958 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_958 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_958 = 0;
      }
      else {
        if (uVar18 <= (uint)local_948) goto LAB_1800b2ba9;
        local_9a8 = 0x13;
        local_958 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_958,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_958);
      local_948 = CONCAT44(local_948._4_4_,uVar6);
    }
LAB_1800b2ba9:
    memcpy(local_958 + local_950,local_a8,(longlong)((int)lVar22 + 2));
    local_950 = uVar13;
  }
  FUN_180722a60(local_3f8,&local_7b0);
  FUN_180722d50(&local_938);
  local_3f8[0] = rglString_base::vftable;
  uVar13 = local_928 + 1;
  if (uVar13 != 0) {
    uVar18 = local_928 + 2;
    if (local_930 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_930 = 0;
    }
    else {
      if (uVar18 <= local_920) goto LAB_1800b2c5b;
      local_9a8 = 0x13;
      local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18,0x10);
    }
    local_920 = FUN_18074b310(local_930);
  }
LAB_1800b2c5b:
  *(undefined2 *)(local_930 + local_928) = DAT_180ae0560;
  local_928 = uVar13;
  if (0 < (int)local_950) {
    uVar18 = uVar13 + local_950;
    if (uVar18 != 0) {
      if (local_930 == (undefined1 *)0x0) {
        iVar8 = uVar18 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *local_930 = 0;
      }
      else {
        if (uVar18 + 1 <= local_920) goto LAB_1800b2ce2;
        local_9a8 = 0x13;
        local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18 + 1,0x10);
      }
      local_920 = FUN_18074b310(local_930);
    }
LAB_1800b2ce2:
    memcpy(local_930 + local_928,local_958,(longlong)(int)(local_950 + 1));
    local_928 = uVar18;
  }
  uVar13 = local_928 + 7;
  if (uVar13 != 0) {
    uVar18 = local_928 + 8;
    if (local_930 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_930 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_930 = 0;
    }
    else {
      if (uVar18 <= local_920) goto LAB_1800b2d5f;
      local_9a8 = 0x13;
      local_930 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_930,uVar18,0x10);
    }
    local_920 = FUN_18074b310(local_930);
  }
LAB_1800b2d5f:
  *(char (*) [8])(local_930 + local_928) = s__source_180ae4410;
  local_8b8 = rglVarString::vftable;
  local_8a0 = 0;
  local_8b0 = 0;
  local_8a8 = 0;
  local_928 = uVar13;
  if (0 < *(int *)(param_11 + 0x10)) {
    puVar15 = &DAT_180a6d643;
    if (local_930 != (undefined1 *)0x0) {
      puVar15 = local_930;
    }
    _Str.QuadPart = 0;
    local_768 = 0;
    local_758 = 0;
    FUN_180729d70(&local_768,puVar15,&DAT_180ade3ac);
    if (local_968 == '\0') {
      local_7d0 = rglVarString::vftable;
      local_7b8 = 0;
      local_7c8 = (undefined1 *)0x0;
      local_7c0 = 0;
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(param_11 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(param_11 + 8);
      }
      FUN_180723470(&local_7d0,"#define HEADER_DATA %s\n",puVar15);
      pFVar23 = local_760;
      puVar15 = &DAT_180a6d643;
      if (local_7c8 != (undefined1 *)0x0) {
        puVar15 = local_7c8;
      }
      fwrite(puVar15,(longlong)local_7c0,1,local_760);
      puVar15 = &DAT_180a6d643;
      if (local_7a8 != (undefined1 *)0x0) {
        puVar15 = local_7a8;
      }
      pvVar12 = (void *)0x0;
      local_6e8 = 0;
      local_6d8 = 0;
      FUN_180729d70(&local_6e8,puVar15,&DAT_180ae4190);
      _File = local_6e0;
      lVar10 = _ftelli64(local_6e0);
      _fseeki64(_File,0,2);
      _ElementSize = _ftelli64(_File);
      _fseeki64(_File,lVar10,0);
      if (_ElementSize + 1 != 0) {
        pvVar12 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_ElementSize + 1,3);
      }
      fread(pvVar12,_ElementSize,1,_File);
      *(undefined1 *)(_ElementSize + (longlong)pvVar12) = 0;
      fwrite(pvVar12,_ElementSize,1,pFVar23);
      if (pvVar12 != (void *)0x0) {
        FUN_18074b280(pvVar12);
      }
      if (_File != (FILE *)0x0) {
        fclose(_File);
        local_6e0 = (FILE *)0x0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
        pFVar23 = local_760;
      }
      local_7d0 = rglVarString::vftable;
      if (local_7c8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_7c8 = (undefined1 *)0x0;
      local_7b8 = local_7b8 & 0xffffffff00000000;
      local_7d0 = rglString_base::vftable;
    }
    else {
      local_7e0[0] = (HANDLE)0xffffffffffffffff;
      puVar15 = &DAT_180a6d643;
      if (local_7a8 != (undefined1 *)0x0) {
        puVar15 = local_7a8;
      }
      FUN_180737e80(local_7e0,puVar15,5,0x104);
      LVar21.QuadPart = _Str.QuadPart;
      _Src.QuadPart = _Str.QuadPart;
      if (local_7e0[0] != (HANDLE)0xffffffffffffffff) {
        BVar7 = GetFileSizeEx(local_7e0[0],&local_710);
        LVar21 = local_710;
        if (BVar7 == 0) {
          LVar21.QuadPart = -1;
        }
        _Src.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(char *)(LVar21.QuadPart + 1),3);
        FUN_180738100(local_7e0,_Src.QuadPart,LVar21.QuadPart);
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_7e0[0]);
        local_7e0[0] = (HANDLE)0xffffffffffffffff;
        *(char *)(LVar21.QuadPart + _Src.QuadPart) = '\0';
      }
      lVar10 = local_708;
      pvVar4 = local_7e0[0];
      local_850 = rglVarString::vftable;
      local_838 = 0;
      local_848.QuadPart = 0;
      local_840 = 0;
      local_834 = 0;
      iVar8 = *(int *)(local_708 + 0x10) + 2 + LVar21.s.LowPart;
      if (iVar8 != 0) {
        iVar8 = iVar8 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        _Str.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *(char *)_Str = '\0';
        local_848.QuadPart = _Str.QuadPart;
        local_838 = FUN_18074b310(_Str.QuadPart);
      }
      uVar13 = 0;
      if ((char *)_Src.QuadPart != (char *)0x0) {
        lVar22 = -1;
        do {
          lVar17 = lVar22;
          lVar22 = lVar17 + 1;
        } while (*(char *)(_Src.QuadPart + lVar22) != '\0');
        uVar18 = (uint)lVar22;
        if (0 < (int)uVar18) {
          iVar8 = (int)lVar17;
          uVar13 = iVar8 + 2;
          if ((char *)_Str.QuadPart == (char *)0x0) {
            if ((int)uVar13 < 0x10) {
              uVar13 = 0x10;
            }
            _Str.QuadPart = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
            *(char *)_Str = '\0';
LAB_1800b2f9f:
            local_848 = _Str;
            local_838 = FUN_18074b310(_Str.QuadPart);
          }
          else if (local_838 < uVar13) {
            local_9a8 = 0x13;
            _Str.QuadPart = crash_handle_exception(DAT_180d9d9a8,_Str.QuadPart,uVar13,0x10);
            goto LAB_1800b2f9f;
          }
          memcpy((void *)_Str,(void *)_Src,(longlong)(iVar8 + 2));
          uVar13 = uVar18;
          local_840 = uVar18;
        }
      }
      puVar15 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
        puVar15 = *(undefined1 **)(lVar10 + 8);
      }
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (puVar15[lVar10] != '\0');
      if ((0 < (int)uVar13) &&
         (pcVar11 = strstr((char *)_Str,"#include \"terrain_header_data.rsh\""),
         pcVar11 != (char *)0x0)) {
        iVar8 = 0x22;
        iVar5 = (int)pcVar11 - local_848._0_4_;
        if (uVar13 < iVar5 + 0x22U) {
          iVar8 = uVar13 - iVar5;
        }
        uVar18 = iVar5 + iVar8;
        if (uVar18 < uVar13) {
          puVar14 = (undefined1 *)((_Str.QuadPart - iVar8) + (longlong)(int)uVar18);
          uVar16 = (ulonglong)(uVar13 - uVar18);
          do {
            *puVar14 = puVar14[iVar8];
            puVar14 = puVar14 + 1;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        uVar13 = uVar13 - iVar8;
        *(char *)((ulonglong)uVar13 + _Str.QuadPart) = '\0';
        local_840 = uVar13;
        if (lVar10 != 0) {
          uVar9 = FUN_180722ca0(&local_6d0,puVar15);
          FUN_180723cf0(&local_850,iVar5,uVar9);
          local_6d0 = rglVarString::vftable;
          if (local_6c8 != 0) {
            FUN_18074b280();
          }
          local_6c8 = 0;
          local_6b8 = 0;
          local_6d0 = rglString_base::vftable;
          _Str = local_848;
          uVar13 = local_840;
        }
      }
      if ((char *)_Src.QuadPart != (char *)0x0) {
        FUN_18074b280(_Src.QuadPart);
      }
      pFVar23 = local_760;
      LVar21.QuadPart = (LONGLONG)&DAT_180a6d643;
      if ((char *)_Str.QuadPart != (char *)0x0) {
        LVar21 = _Str;
      }
      fwrite((void *)LVar21,(longlong)(int)uVar13,1,local_760);
      local_850 = rglVarString::vftable;
      if ((char *)_Str.QuadPart != (char *)0x0) {
        FUN_18074b280(_Str.QuadPart);
      }
      local_848 = (LARGE_INTEGER)0x0;
      local_838 = 0;
      local_850 = rglString_base::vftable;
      if (pvVar4 != (HANDLE)0xffffffffffffffff) {
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_7e0[0]);
        local_7e0[0] = (HANDLE)0xffffffffffffffff;
        pFVar23 = local_760;
      }
    }
    uVar13 = local_928;
    uVar16 = (ulonglong)local_928;
    if ((local_930 != (undefined1 *)0x0) && (local_928 != 0)) {
      uVar18 = local_928 + 1;
      if (local_910 == (undefined1 *)0x0) {
        if ((int)uVar18 < 0x10) {
          uVar18 = 0x10;
        }
        local_910 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
        *local_910 = 0;
      }
      else {
        if (uVar18 <= (uint)local_900) goto LAB_1800b33b4;
        local_9a8 = 0x13;
        local_910 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_910,uVar18,0x10);
      }
      uVar6 = FUN_18074b310(local_910);
      local_900 = CONCAT44(local_900._4_4_,uVar6);
    }
LAB_1800b33b4:
    if (uVar13 != 0) {
      memcpy(local_910,local_930,uVar16);
    }
    local_908 = uVar13;
    if (local_910 != (undefined1 *)0x0) {
      local_910[uVar16] = 0;
    }
    local_900 = CONCAT44(local_91c,(uint)local_900);
    param_9 = local_854;
    if (pFVar23 != (FILE *)0x0) {
      fclose(pFVar23);
      local_760 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      param_9 = local_854;
    }
  }
  uVar16 = 0;
  if (local_93c == '\0') {
    if (local_968 == '\0') {
      if (local_93d == '\0') goto LAB_1800b4916;
      local_8f8 = rglVarString::vftable;
      local_8e0 = 0;
      local_8f0 = (undefined1 *)0x0;
      local_8e8 = 0;
      FUN_180722b50(&local_8f8,0);
      local_8e8 = 0;
      if (local_8f0 != (undefined1 *)0x0) {
        *local_8f0 = 0;
      }
      if (local_93b != '\0') {
        switch(param_9) {
        case 0:
          pcVar11 = "sce_vs_vs_orbis";
          break;
        case 1:
          pcVar11 = "sce_ps_orbis";
          break;
        case 2:
          pcVar11 = "sce_ds_vs_orbis";
          break;
        case 3:
          pcVar11 = "sce_hs_orbis";
          break;
        case 4:
          pcVar11 = "sce_cs_orbis";
          break;
        case 5:
          pcVar11 = "sce_gs_orbis";
          break;
        default:
          goto switchD_1800b4492_default;
        }
        goto LAB_1800b4526;
      }
      if (local_93a != '\0') {
        switch(param_9) {
        case 0:
          pcVar11 = "sce_vs_vs_prospero";
          break;
        case 1:
          pcVar11 = "sce_ps_prospero";
          break;
        case 2:
          pcVar11 = "sce_ds_vs_prospero";
          break;
        case 3:
          pcVar11 = "sce_hs_prospero";
          break;
        case 4:
          pcVar11 = "sce_cs_prospero";
          break;
        case 5:
          pcVar11 = "sce_gs_prospero";
          break;
        default:
          goto switchD_1800b4492_default;
        }
LAB_1800b4526:
        (*(code *)local_8f8[2])(&local_8f8,pcVar11);
      }
switchD_1800b4492_default:
      uVar18 = local_978 + 9;
      FUN_180722b50(&local_988,uVar18);
      *(undefined8 *)(local_980 + local_978) = s__profile_180ae4748._0_8_;
      *(undefined2 *)(local_980 + local_978 + 8) = s__profile_180ae4748._8_2_;
      uVar13 = uVar18;
      if (0 < local_8e8) {
        uVar13 = uVar18 + local_8e8;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        memcpy(local_980 + local_978,local_8f0,(longlong)(local_8e8 + 1));
      }
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar13 + 5);
      *(undefined4 *)(local_980 + local_978) = DAT_180ae4580;
      *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4584;
      local_978 = uVar13 + 5;
      FUN_180722b50(&local_988,uVar13 + 0xd);
      *(undefined8 *)(local_980 + local_978) = s__entry_180ae4770._0_8_;
      (local_980 + local_978)[8] = s__entry_180ae4770[8];
      local_978 = uVar13 + 0xd;
      FUN_1807235d0(&local_988,local_7f0);
      lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
               (local_808 - local_810);
      uVar13 = local_978;
      if (lVar10 >> 6 != lVar10 >> 0x3f) {
        lVar22 = 0;
        lVar10 = local_810;
        uVar24 = uVar16;
        do {
          lVar17 = lVar10 + lVar22;
          iVar8 = *(int *)(lVar17 + 0x10);
          if ((iVar8 != 0xb) || (iVar5 = strcmp(*(char **)(lVar17 + 8),"HEADER_DATA"), iVar5 != 0))
          {
            if ((iVar8 == 0xd) &&
               (iVar8 = strcmp(*(char **)(lVar17 + 8),"USE_DIRECTX11"), iVar8 == 0)) {
              FUN_180722b50(&local_988,uVar13 + 3);
              *(undefined4 *)(local_980 + local_978) = DAT_180ae4768;
              local_978 = uVar13 + 3;
              FUN_180722b50(&local_988,uVar13 + 10);
              *(char (*) [8])(local_980 + local_978) = s_USE_GNM_180ae4790;
              local_978 = uVar13 + 10;
            }
            else {
              FUN_180722b50(&local_988,uVar13 + 3);
              *(undefined4 *)(local_980 + local_978) = DAT_180ae4768;
              local_978 = uVar13 + 3;
              FUN_180723750(&local_988,uVar16 * 0x78 + local_810);
            }
            uVar13 = local_978 + 1;
            FUN_180722b50(&local_988,uVar13);
            *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
            lVar17 = local_810 + lVar22;
            lVar10 = local_810;
            local_978 = uVar13;
            if (0 < *(int *)(lVar17 + 0x68)) {
              uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
              FUN_180722b50(&local_988,uVar13);
              memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                     (longlong)(*(int *)(lVar17 + 0x68) + 1));
              lVar10 = local_810;
              local_978 = uVar13;
            }
          }
          uVar18 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar18;
          lVar22 = lVar22 + 0x78;
          uVar16 = (ulonglong)(int)uVar18;
          lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
                   (local_808 - lVar10);
        } while (uVar16 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
      }
      FUN_180722b50(&local_988,uVar13 + 8);
      *(undefined8 *)(local_980 + local_978) = DAT_180ae4780;
      (local_980 + local_978)[8] = DAT_180ae4788;
      uVar18 = uVar13 + 0xc;
      local_978 = uVar13 + 8;
      FUN_180722b50(&local_988,uVar18);
      *(undefined4 *)(local_980 + local_978) = DAT_180ae47a0;
      (local_980 + local_978)[4] = DAT_180ae47a4;
      uVar13 = uVar18;
      if (0 < (int)local_950) {
        uVar13 = uVar18 + local_950;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
      }
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar13 + 2);
      *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
      (local_980 + local_978)[2] = DAT_180ae451e;
      uVar18 = uVar13 + 3;
      local_978 = uVar13 + 2;
      FUN_180722b50(&local_988);
      *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
      local_978 = uVar18;
      if (0 < (int)local_908) {
        uVar18 = uVar18 + local_908;
        FUN_180722b50(&local_988,uVar18);
        memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
        local_978 = uVar18;
      }
      local_8f8 = rglVarString::vftable;
      if (local_8f0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_8f0 = (undefined1 *)0x0;
      local_8e0 = local_8e0 & 0xffffffff00000000;
      local_8f8 = rglString_base::vftable;
      goto LAB_1800b4916;
    }
    local_8d8 = rglVarString::vftable;
    local_8c0 = 0;
    local_8d0 = (undefined1 *)0x0;
    local_8c8 = 0;
    FUN_180722b50(&local_8d8,0);
    cVar19 = local_93f;
    local_8c8 = 0;
    if (local_8d0 != (undefined1 *)0x0) {
      *local_8d0 = 0;
    }
    if (local_93f != '\0') {
      switch(param_9) {
      case 0:
        pcVar11 = "vs_6_4";
        break;
      case 1:
        pcVar11 = "ps_6_4";
        break;
      case 2:
        pcVar11 = "ds_6_4";
        break;
      case 3:
        pcVar11 = "hs_6_4";
        break;
      case 4:
        pcVar11 = "cs_6_4";
        break;
      case 5:
        pcVar11 = "gs_6_4";
        break;
      default:
        goto switchD_1800b3c7d_default;
      }
      goto LAB_1800b3d17;
    }
    if ((local_93e != '\0') || (local_940 != '\0')) {
      switch(param_9) {
      case 0:
        pcVar11 = "vs_6_0";
        break;
      case 1:
        pcVar11 = "ps_6_0";
        break;
      case 2:
        pcVar11 = "ds_6_0";
        break;
      case 3:
        pcVar11 = "hs_6_0";
        break;
      case 4:
        pcVar11 = "cs_6_0";
        break;
      case 5:
        pcVar11 = "gs_6_0";
        break;
      default:
        goto switchD_1800b3c7d_default;
      }
LAB_1800b3d17:
      (*(code *)local_8d8[2])(&local_8d8,pcVar11);
    }
switchD_1800b3c7d_default:
    uVar18 = local_978 + 3;
    FUN_180722b50(&local_988,uVar18);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4588;
    uVar13 = uVar18;
    if (0 < local_8c8) {
      uVar13 = uVar18 + local_8c8;
      local_978 = uVar18;
      FUN_180722b50(&local_988,uVar13);
      memcpy(local_980 + local_978,local_8d0,(longlong)(local_8c8 + 1));
    }
    local_978 = uVar13;
    FUN_180722b50(&local_988,uVar13 + 5);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4580;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4584;
    local_978 = uVar13 + 5;
    FUN_180722b50(&local_988,uVar13 + 9);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae45a4;
    (local_980 + local_978)[4] = DAT_180ae45a8;
    local_978 = uVar13 + 9;
    FUN_1807235d0(&local_988,local_7f0);
    uVar13 = local_978;
    uVar18 = local_978 + 0x10;
    FUN_180722b50(&local_988,uVar18);
    uVar3 = s__res_may_alias_180ae4590._12_4_;
    uVar2 = s__res_may_alias_180ae4590._8_4_;
    uVar6 = s__res_may_alias_180ae4590._4_4_;
    pcVar11 = local_980 + local_978;
    *(undefined4 *)pcVar11 = s__res_may_alias_180ae4590._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar6;
    *(undefined4 *)(pcVar11 + 8) = uVar2;
    *(undefined4 *)(pcVar11 + 0xc) = uVar3;
    pcVar11[0x10] = s__res_may_alias_180ae4590[0x10];
    uVar20 = uVar13 + 0x21;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar20);
    uVar3 = s__Qstrip_reflect_180ae45b8._12_4_;
    uVar2 = s__Qstrip_reflect_180ae45b8._8_4_;
    uVar6 = s__Qstrip_reflect_180ae45b8._4_4_;
    pcVar11 = local_980 + local_978;
    *(undefined4 *)pcVar11 = s__Qstrip_reflect_180ae45b8._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar6;
    *(undefined4 *)(pcVar11 + 8) = uVar2;
    *(undefined4 *)(pcVar11 + 0xc) = uVar3;
    *(undefined2 *)(pcVar11 + 0x10) = s__Qstrip_reflect_180ae45b8._16_2_;
    uVar13 = uVar13 + 0x25;
    local_978 = uVar20;
    FUN_180722b50(&local_988,uVar13);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae45ac;
    (local_980 + local_978)[4] = DAT_180ae45b0;
    lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
             (local_808 - local_810);
    local_978 = uVar13;
    if (lVar10 >> 6 != lVar10 >> 0x3f) {
      lVar22 = 0;
      lVar10 = local_810;
      uVar24 = uVar16;
      do {
        iVar8 = *(int *)(lVar10 + 0x10 + lVar22);
        if ((iVar8 != 0xb) ||
           (iVar5 = strcmp(*(char **)(lVar10 + 8 + lVar22),"HEADER_DATA"), iVar5 != 0)) {
          if ((iVar8 == 0xd) &&
             (iVar5 = strcmp(*(char **)(lVar10 + 8 + lVar22),"USE_DIRECTX11"), iVar5 == 0)) {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180722b50(&local_988,uVar13 + 0x11);
            pcVar11 = local_980 + local_978;
            *(undefined8 *)pcVar11 = s_USE_DIRECTX12_180ae4628._0_8_;
            *(undefined4 *)(pcVar11 + 8) = s_USE_DIRECTX12_180ae4628._8_4_;
            *(undefined2 *)(pcVar11 + 0xc) = s_USE_DIRECTX12_180ae4628._12_2_;
            local_978 = uVar13 + 0x11;
          }
          else if ((iVar8 == 0xe) &&
                  (iVar8 = strcmp(*(char **)(lVar10 + 8 + lVar22),"SHADER_MODEL_5"), iVar8 == 0)) {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180722b50(&local_988,uVar13 + 0x12);
            pcVar11 = local_980 + local_978;
            *(undefined8 *)pcVar11 = s_SHADER_MODEL_6_180ae4aa8._0_8_;
            *(undefined4 *)(pcVar11 + 8) = s_SHADER_MODEL_6_180ae4aa8._8_4_;
            *(undefined2 *)(pcVar11 + 0xc) = s_SHADER_MODEL_6_180ae4aa8._12_2_;
            pcVar11[0xe] = s_SHADER_MODEL_6_180ae4aa8[0xe];
            local_978 = uVar13 + 0x12;
          }
          else {
            FUN_180722b50(&local_988,uVar13 + 4);
            *(undefined4 *)(local_980 + local_978) = DAT_180ae45cc;
            (local_980 + local_978)[4] = DAT_180ae45d0;
            local_978 = uVar13 + 4;
            FUN_180723750(&local_988,uVar16 * 0x78 + local_810);
          }
          uVar13 = local_978 + 1;
          FUN_180722b50(&local_988,uVar13);
          *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
          lVar17 = local_810 + lVar22;
          lVar10 = local_810;
          local_978 = uVar13;
          if (0 < *(int *)(lVar17 + 0x68)) {
            uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
            FUN_180722b50(&local_988,uVar13);
            memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                   (longlong)(*(int *)(lVar17 + 0x68) + 1));
            lVar10 = local_810;
            local_978 = uVar13;
          }
        }
        uVar18 = (int)uVar24 + 1;
        uVar24 = (ulonglong)uVar18;
        lVar22 = lVar22 + 0x78;
        uVar16 = (ulonglong)(int)uVar18;
        lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
                 (local_808 - lVar10);
        cVar19 = local_93f;
      } while (uVar16 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
    }
    if (local_93e == '\0') {
      if (cVar19 != '\0') {
        uVar13 = uVar13 + 0x3b;
        FUN_180722b50(&local_988,uVar13);
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._8_8_;
        pcVar11 = local_980 + local_978;
        *(undefined8 *)pcVar11 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._0_8_;
        *(undefined8 *)(pcVar11 + 8) = uVar9;
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._24_8_;
        *(undefined8 *)(pcVar11 + 0x10) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._16_8_;
        *(undefined8 *)(pcVar11 + 0x18) = uVar9;
        uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._40_8_;
        *(undefined8 *)(pcVar11 + 0x20) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._32_8_;
        *(undefined8 *)(pcVar11 + 0x28) = uVar9;
        *(undefined8 *)(pcVar11 + 0x30) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._48_8_;
        *(undefined4 *)(pcVar11 + 0x38) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae4640._56_4_;
        local_978 = uVar13;
      }
    }
    else {
      uVar13 = uVar13 + 0x3a;
      FUN_180722b50(&local_988,uVar13);
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._8_8_;
      pcVar11 = local_980 + local_978;
      *(undefined8 *)pcVar11 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._0_8_;
      *(undefined8 *)(pcVar11 + 8) = uVar9;
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._24_8_;
      *(undefined8 *)(pcVar11 + 0x10) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._16_8_;
      *(undefined8 *)(pcVar11 + 0x18) = uVar9;
      uVar9 = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._40_8_;
      *(undefined8 *)(pcVar11 + 0x20) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._32_8_;
      *(undefined8 *)(pcVar11 + 0x28) = uVar9;
      *(undefined8 *)(pcVar11 + 0x30) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._48_8_;
      *(undefined2 *)(pcVar11 + 0x38) = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8._56_2_;
      pcVar11[0x3a] = s__D___XBOX_STRIP_DXIL__rootsig_de_180ae45e8[0x3a];
      local_978 = uVar13;
    }
    uVar13 = uVar13 + 5;
    FUN_180722b50(&local_988,uVar13);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4638;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae463c;
    uVar18 = uVar13;
    if (0 < (int)local_950) {
      uVar18 = uVar13 + local_950;
      local_978 = uVar13;
      FUN_180722b50(&local_988,uVar18);
      memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
    }
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar18 + 2);
    *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
    (local_980 + local_978)[2] = DAT_180ae451e;
    uVar20 = local_8a8 + 5;
    local_978 = uVar18 + 2;
    FUN_180722b50(&local_8b8,uVar20);
    *(undefined4 *)((ulonglong)local_8a8 + local_8b0) = DAT_180ade488;
    *(undefined2 *)((undefined4 *)((ulonglong)local_8a8 + local_8b0) + 1) = DAT_180ade48c;
    uVar13 = uVar20;
    if (0 < (int)local_950) {
      uVar13 = uVar20 + local_950;
      local_8a8 = uVar20;
      FUN_180722b50(&local_8b8,uVar13);
      memcpy((void *)((ulonglong)local_8a8 + local_8b0),local_958,(longlong)(int)(local_950 + 1));
    }
    local_8a8 = uVar13;
    FUN_180722b50(&local_8b8,uVar13 + 8);
    uVar18 = local_978;
    *(undefined8 *)((ulonglong)local_8a8 + local_8b0) = s__log_txt_180ae4508._0_8_;
    ((char *)((ulonglong)local_8a8 + local_8b0))[8] = s__log_txt_180ae4508[8];
    uVar20 = local_978 + 5;
    local_8a8 = uVar13 + 8;
    FUN_180722b50(&local_988,uVar20);
    *(undefined4 *)(local_980 + local_978) = DAT_180ae4690;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4694;
    uVar18 = uVar18 + 10;
    local_978 = uVar20;
    FUN_180722b50(&local_988,uVar18);
    *(undefined4 *)(local_980 + local_978) = DAT_180ade488;
    *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ade48c;
    uVar13 = uVar18;
    if (0 < (int)local_950) {
      uVar13 = uVar18 + local_950;
      local_978 = uVar18;
      FUN_180722b50(&local_988,uVar13);
      memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
    }
    local_978 = uVar13;
    FUN_180722b50(&local_988,uVar13 + 8);
    *(undefined8 *)(local_980 + local_978) = s__log_txt_180ae4508._0_8_;
    (local_980 + local_978)[8] = s__log_txt_180ae4508[8];
    uVar18 = uVar13 + 9;
    local_978 = uVar13 + 8;
    FUN_180722b50(&local_988);
    *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
    local_978 = uVar18;
    if (0 < (int)local_908) {
      uVar18 = uVar18 + local_908;
      FUN_180722b50(&local_988,uVar18);
      memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
      local_978 = uVar18;
    }
    local_8d8 = rglVarString::vftable;
    if (local_8d0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_8d0 = (undefined1 *)0x0;
    local_8c0 = local_8c0 & 0xffffffff00000000;
    local_8d8 = rglString_base::vftable;
    goto LAB_1800b4916;
  }
  local_898 = rglVarString::vftable;
  local_880 = 0;
  local_890 = (void *)0x0;
  local_888 = 0;
  switch(param_9) {
  case 0:
    pcVar11 = "vs_5_0";
    break;
  case 1:
    pcVar11 = "ps_5_0";
    break;
  case 2:
    pcVar11 = "ds_5_0";
    break;
  case 3:
    pcVar11 = "hs_5_0";
    break;
  case 4:
    pcVar11 = "cs_5_0";
    break;
  case 5:
    pcVar11 = "gs_5_0";
    break;
  default:
    goto switchD_1800b3454_default;
  }
  (*(code *)rglVarString::vftable[2])(&local_898,pcVar11);
switchD_1800b3454_default:
  uVar13 = local_978 + 3;
  if (uVar13 != 0) {
    uVar18 = local_978 + 4;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar18 <= (uint)local_970) goto LAB_1800b3507;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b3507:
  *(undefined4 *)(local_980 + local_978) = DAT_180ae449c;
  local_978 = uVar13;
  if (0 < local_888) {
    uVar18 = uVar13 + local_888;
    if (uVar18 != 0) {
      if (local_980 == (LPCSTR)0x0) {
        iVar8 = uVar18 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *local_980 = '\0';
      }
      else {
        if (uVar18 + 1 <= (uint)local_970) goto LAB_1800b3594;
        local_9a8 = 0x13;
        local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18 + 1,0x10);
      }
      uVar6 = FUN_18074b310(local_980);
      local_970 = CONCAT44(local_970._4_4_,uVar6);
    }
LAB_1800b3594:
    memcpy(local_980 + local_978,local_890,(longlong)(local_888 + 1));
    local_978 = uVar18;
  }
  uVar13 = local_978;
  uVar18 = local_978 + 5;
  if (uVar18 != 0) {
    uVar20 = local_978 + 6;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar20 < 0x10) {
        uVar20 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar20 <= (uint)local_970) goto LAB_1800b361b;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar20,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b361b:
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4494;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4498;
  uVar20 = uVar13 + 9;
  local_978 = uVar18;
  if (uVar20 != 0) {
    uVar13 = uVar13 + 10;
    if (local_980 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_980 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_970) goto LAB_1800b36a3;
      local_9a8 = 0x13;
      local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar13,0x10);
    }
    uVar6 = FUN_18074b310(local_980);
    local_970 = CONCAT44(local_970._4_4_,uVar6);
  }
LAB_1800b36a3:
  pvVar12 = local_7f0;
  *(undefined4 *)(local_980 + local_978) = DAT_180ae44b0;
  (local_980 + local_978)[4] = DAT_180ae44b4;
  lVar10 = -1;
  local_978 = uVar20;
  if (local_7f0 != (void *)0x0) {
    do {
      lVar22 = lVar10;
      lVar10 = lVar22 + 1;
    } while (*(char *)((longlong)local_7f0 + lVar10) != '\0');
    if (0 < (int)lVar10) {
      uVar13 = (int)lVar10 + uVar20;
      if (uVar13 != 0) {
        uVar18 = uVar13 + 1;
        if (local_980 == (LPCSTR)0x0) {
          if ((int)uVar18 < 0x10) {
            uVar18 = 0x10;
          }
          local_980 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
          *local_980 = '\0';
        }
        else {
          if (uVar18 <= (uint)local_970) goto LAB_1800b3755;
          local_9a8 = 0x13;
          local_980 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_980,uVar18,0x10);
        }
        uVar6 = FUN_18074b310(local_980);
        local_970 = CONCAT44(local_970._4_4_,uVar6);
      }
LAB_1800b3755:
      memcpy(local_980 + local_978,pvVar12,(longlong)((int)lVar22 + 2));
      local_978 = uVar13;
    }
  }
  uVar18 = local_978;
  uVar13 = local_978 + 0xf;
  FUN_180722b50(&local_988,uVar13);
  uVar3 = s__Qstrip_debug_180ae44a0._12_4_;
  uVar2 = s__Qstrip_debug_180ae44a0._8_4_;
  uVar6 = s__Qstrip_debug_180ae44a0._4_4_;
  pcVar11 = local_980 + local_978;
  *(undefined4 *)pcVar11 = s__Qstrip_debug_180ae44a0._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar6;
  *(undefined4 *)(pcVar11 + 8) = uVar2;
  *(undefined4 *)(pcVar11 + 0xc) = uVar3;
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar18 + 0x20);
  uVar3 = s__Qstrip_reflect_180ae44c8._12_4_;
  uVar2 = s__Qstrip_reflect_180ae44c8._8_4_;
  uVar6 = s__Qstrip_reflect_180ae44c8._4_4_;
  pcVar11 = local_980 + local_978;
  *(undefined4 *)pcVar11 = s__Qstrip_reflect_180ae44c8._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar6;
  *(undefined4 *)(pcVar11 + 8) = uVar2;
  *(undefined4 *)(pcVar11 + 0xc) = uVar3;
  *(undefined2 *)(pcVar11 + 0x10) = s__Qstrip_reflect_180ae44c8._16_2_;
  local_978 = uVar18 + 0x20;
  FUN_180722b50(&local_988,uVar18 + 0x29);
  *(undefined8 *)(local_980 + local_978) = s__nologo_180ae44b8._0_8_;
  *(undefined2 *)(local_980 + local_978 + 8) = s__nologo_180ae44b8._8_2_;
  uVar13 = uVar18 + 0x2d;
  local_978 = uVar18 + 0x29;
  FUN_180722b50(&local_988,uVar13);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae44ec;
  (local_980 + local_978)[4] = DAT_180ae44f0;
  lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - local_810),8) +
           (local_808 - local_810);
  local_978 = uVar13;
  if (lVar10 >> 6 != lVar10 >> 0x3f) {
    lVar22 = 0;
    lVar10 = local_810;
    do {
      if ((*(int *)(lVar10 + 0x10 + lVar22) != 0xb) ||
         (iVar8 = strcmp(*(char **)(lVar10 + 8 + lVar22),"HEADER_DATA"), iVar8 != 0)) {
        uVar13 = uVar13 + 4;
        FUN_180722b50(&local_988,uVar13);
        lVar10 = local_810;
        *(undefined4 *)(local_980 + local_978) = DAT_180ae44f8;
        (local_980 + local_978)[4] = DAT_180ae44fc;
        iVar8 = *(int *)(local_810 + 0x10 + lVar22);
        uVar18 = uVar13;
        if (0 < iVar8) {
          uVar18 = uVar13 + iVar8;
          local_978 = uVar13;
          FUN_180722b50(&local_988,uVar18);
          memcpy(local_980 + local_978,*(void **)(lVar10 + 8 + lVar22),
                 (longlong)(*(int *)(lVar10 + 0x10 + lVar22) + 1));
        }
        uVar13 = uVar18 + 1;
        local_978 = uVar18;
        FUN_180722b50(&local_988,uVar13);
        *(undefined2 *)(local_980 + local_978) = DAT_180ae44f4;
        lVar17 = local_810 + lVar22;
        lVar10 = local_810;
        local_978 = uVar13;
        if (0 < *(int *)(lVar17 + 0x68)) {
          uVar13 = uVar13 + *(int *)(lVar17 + 0x68);
          FUN_180722b50(&local_988,uVar13);
          memcpy(local_980 + local_978,*(void **)(lVar17 + 0x60),
                 (longlong)(*(int *)(lVar17 + 0x68) + 1));
          lVar10 = local_810;
          local_978 = uVar13;
        }
      }
      uVar18 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar18;
      lVar22 = lVar22 + 0x78;
      lVar17 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_808 - lVar10),8) +
               (local_808 - lVar10);
    } while ((ulonglong)(longlong)(int)uVar18 < (ulonglong)((lVar17 >> 6) - (lVar17 >> 0x3f)));
  }
  uVar18 = local_8a8 + 5;
  FUN_180722b50(&local_8b8,uVar18);
  *(undefined4 *)((ulonglong)local_8a8 + local_8b0) = DAT_180ade488;
  *(undefined2 *)((undefined4 *)((ulonglong)local_8a8 + local_8b0) + 1) = DAT_180ade48c;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_8a8 = uVar18;
    FUN_180722b50(&local_8b8,uVar13);
    memcpy((void *)((ulonglong)local_8a8 + local_8b0),local_958,(longlong)(int)(local_950 + 1));
  }
  local_8a8 = uVar13;
  FUN_180722b50(&local_8b8,uVar13 + 8);
  *(undefined8 *)((ulonglong)local_8a8 + local_8b0) = s__log_txt_180ae4508._0_8_;
  ((char *)((ulonglong)local_8a8 + local_8b0))[8] = s__log_txt_180ae4508[8];
  uVar18 = local_978 + 5;
  local_8a8 = uVar13 + 8;
  FUN_180722b50(&local_988,uVar18);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4500;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4504;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar13);
    memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
  }
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar13 + 2);
  *(undefined2 *)(local_980 + local_978) = DAT_180ae451c;
  (local_980 + local_978)[2] = DAT_180ae451e;
  local_978 = uVar13 + 2;
  FUN_180722b50(&local_988,uVar13 + 7);
  *(undefined4 *)(local_980 + local_978) = DAT_180ae4514;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ae4518;
  uVar18 = uVar13 + 0xc;
  local_978 = uVar13 + 7;
  FUN_180722b50(&local_988,uVar18);
  *(undefined4 *)(local_980 + local_978) = DAT_180ade488;
  *(undefined2 *)(local_980 + local_978 + 4) = DAT_180ade48c;
  uVar13 = uVar18;
  if (0 < (int)local_950) {
    uVar13 = uVar18 + local_950;
    local_978 = uVar18;
    FUN_180722b50(&local_988,uVar13);
    memcpy(local_980 + local_978,local_958,(longlong)(int)(local_950 + 1));
  }
  local_978 = uVar13;
  FUN_180722b50(&local_988,uVar13 + 8);
  *(undefined8 *)(local_980 + local_978) = s__log_txt_180ae4508._0_8_;
  (local_980 + local_978)[8] = s__log_txt_180ae4508[8];
  uVar18 = uVar13 + 9;
  local_978 = uVar13 + 8;
  FUN_180722b50(&local_988);
  *(undefined2 *)(local_980 + local_978) = DAT_180ade4a4;
  local_978 = uVar18;
  if (0 < (int)local_908) {
    uVar18 = uVar18 + local_908;
    FUN_180722b50(&local_988,uVar18);
    memcpy(local_980 + local_978,local_910,(longlong)(int)(local_908 + 1));
    local_978 = uVar18;
  }
  local_898 = rglVarString::vftable;
  if (local_890 != (void *)0x0) {
    FUN_18074b280();
  }
  local_890 = (void *)0x0;
  local_880 = local_880 & 0xffffffff00000000;
  local_898 = rglString_base::vftable;
LAB_1800b4916:
  pvVar12 = (void *)0x0;
  memset(&local_6a8,0,0x70);
  local_6a8.cbSize = 0x70;
  local_6a8.fMask = 0x40;
  local_6a8.hwnd = (HWND)0x0;
  local_6a8.lpVerb = "open";
  local_6a8.lpFile = "";
  if (local_870 != (LPCSTR)0x0) {
    local_6a8.lpFile = local_870;
  }
  local_6a8.lpParameters = "";
  if (local_980 != (LPCSTR)0x0) {
    local_6a8.lpParameters = local_980;
  }
  local_6a8.lpDirectory = (LPCSTR)0x0;
  local_6a8.nShow = 0;
  local_6a8.hInstApp = (HINSTANCE)0x0;
  ShellExecuteExA(&local_6a8);
  if (local_6a8.hProcess == (HANDLE)0x0) {
    FUN_180729900(&local_938);
    *local_7e8 = 0;
  }
  else {
    WaitForSingleObject(local_6a8.hProcess,0xffffffff);
    CloseHandle(local_6a8.hProcess);
    FUN_180729900(&local_938);
    uVar13 = local_950 + 2;
    FUN_180722b50(&local_960,uVar13);
    *(undefined2 *)(local_958 + local_950) = DAT_180ae451c;
    *(CHAR *)((longlong)(local_958 + local_950) + 2) = DAT_180ae451e;
    local_700 = 0;
    local_6f8 = (FILE *)0x0;
    puVar15 = &DAT_180a6d643;
    if (local_958 != (undefined1 *)0x0) {
      puVar15 = local_958;
    }
    local_950 = uVar13;
    FUN_180729d70(&local_700,puVar15,&DAT_180ae4190);
    pFVar23 = local_6f8;
    if (local_6f8 == (FILE *)0x0) {
      if (DAT_180d8dce0 != '\0') {
        local_830 = rglVarString::vftable;
        local_818 = 0;
        local_828 = (char (*) [8])0x0;
        local_820 = 0;
        FUN_180722b50(&local_830,7);
        lVar10 = local_790;
        *local_828 = s_Shader_180ae4258;
        local_820 = 7;
        if (0 < *(int *)(local_790 + 0x10)) {
          uVar13 = *(int *)(local_790 + 0x10) + 7;
          FUN_180722b50(&local_830,uVar13);
          memcpy(*local_828 + local_820,*(void **)(lVar10 + 8),
                 (longlong)(*(int *)(lVar10 + 0x10) + 1));
          local_820 = uVar13;
        }
        iVar8 = local_820 + 0x16;
        FUN_180722b50(&local_830,iVar8);
        uVar3 = s_could_not_be_compiled_180ae4240._12_4_;
        uVar2 = s_could_not_be_compiled_180ae4240._8_4_;
        uVar6 = s_could_not_be_compiled_180ae4240._4_4_;
        pcVar11 = *local_828 + local_820;
        *(undefined4 *)pcVar11 = s_could_not_be_compiled_180ae4240._0_4_;
        *(undefined4 *)(pcVar11 + 4) = uVar6;
        *(undefined4 *)(pcVar11 + 8) = uVar2;
        *(undefined4 *)(pcVar11 + 0xc) = uVar3;
        *(undefined4 *)(pcVar11 + 0x10) = s_could_not_be_compiled_180ae4240._16_4_;
        *(undefined2 *)(pcVar11 + 0x14) = s_could_not_be_compiled_180ae4240._20_2_;
        pcVar11[0x16] = s_could_not_be_compiled_180ae4240[0x16];
        local_830 = rglVarString::vftable;
        local_820 = iVar8;
        if (local_828 != (char (*) [8])0x0) {
          FUN_18074b280();
        }
        local_828 = (char (*) [8])0x0;
        local_818 = local_818 & 0xffffffff00000000;
        local_830 = rglString_base::vftable;
      }
      *local_7e8 = 0;
    }
    else {
      iVar8 = FUN_180729f20(&local_700);
      piVar1 = local_7e8;
      *local_7e8 = iVar8;
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        pvVar12 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,3);
        iVar8 = *piVar1;
      }
      fread(pvVar12,(longlong)iVar8,1,pFVar23);
      fclose(pFVar23);
      local_6f8 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      FUN_180729900(&local_960);
      if (0 < (int)local_8a8) {
        FUN_180729900(&local_8b8);
      }
    }
  }
  local_8b8 = rglVarString::vftable;
  if (local_8b0 != 0) {
    FUN_18074b280();
  }
  local_8b0 = 0;
  local_8a0 = local_8a0 & 0xffffffff00000000;
  local_8b8 = rglString_base::vftable;
  local_938 = rglVarString::vftable;
  if (local_930 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_930 = (undefined1 *)0x0;
  local_920 = 0;
  local_938 = rglString_base::vftable;
  local_960 = rglVarString::vftable;
  if (local_958 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_958 = (undefined1 *)0x0;
  local_948 = local_948 & 0xffffffff00000000;
  local_960 = rglString_base::vftable;
  local_788 = rglVarString::vftable;
  if (local_780 != (void *)0x0) {
    FUN_18074b280();
  }
  local_780 = (void *)0x0;
  local_770 = 0;
  local_788 = rglString_base::vftable;
  local_750 = rglVarString::vftable;
  if (local_748 != (char *)0x0) {
    FUN_18074b280();
  }
  local_748 = (char *)0x0;
  local_738 = 0;
  local_750 = rglString_base::vftable;
  local_918 = rglVarString::vftable;
  if (local_910 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_910 = (undefined1 *)0x0;
  local_900 = local_900 & 0xffffffff00000000;
  local_918 = rglString_base::vftable;
  local_988 = rglVarString::vftable;
  if (local_980 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_980 = (LPCSTR)0x0;
  local_970 = local_970 & 0xffffffff00000000;
  local_988 = rglString_base::vftable;
  local_730 = rglVarString::vftable;
  if (local_728 != (void *)0x0) {
    FUN_18074b280();
  }
  local_728 = (void *)0x0;
  local_718 = 0;
  local_730 = rglString_base::vftable;
  local_878 = rglVarString::vftable;
  if (local_870 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_870 = (LPCSTR)0x0;
  local_860 = local_860 & 0xffffffff00000000;
  local_878 = rglString_base::vftable;
  local_7b0 = rglVarString::vftable;
  if (local_7a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_7a8 = (undefined1 *)0x0;
  local_798 = 0;
  local_7b0 = rglString_base::vftable;
  clear_shader_macro_vector(&local_810);
  return pvVar12;
}
