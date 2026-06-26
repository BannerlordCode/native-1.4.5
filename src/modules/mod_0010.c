/*
 * Module: mod_0010
 * Purpose: GPU resource management, asset hashtables, tree maps, and SceneGraph
 *          node lifetime helpers.
 *
 * Context: Address range 0x1800b4e40 .. 0x1800cf270 of TaleWorlds.Native.dll,
 *          split from the original Ghidra decompilation.
 *
 * Notes: Two remaining utility routines had to be named by behavior alone:
 *        a resource hashtable entry-release helper and a recursive tree-map
 *        node destructor. Both have local call sites throughout this module.
 */
#include "../TaleWorlds.Native.h"

/* gpu_device_create_texture_from_images @ 0x1800b4e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_texture_from_images
// Purpose: Performs gpu device create texture from images.
// Description: Implementation of gpu_device_create_texture_from_images; see body for parameter and behavior details.
ulonglong gpu_device_create_texture_from_images(longlong param_1,ulonglong param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int *piVar7;
  longlong *plVar8;
  void *pvVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar14;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  int *piVar18;
  longlong *plVar19;
  longlong *plVar20;
  ulonglong uVar21;
  char cVar22;
  longlong *plVar23;
  int iVar24;
  char *_Src;
  ulonglong uVar25;
  size_t _Size;
  bool bVar26;
  undefined1 auStack_218 [32];
  undefined4 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  uint local_1e0;
  undefined8 local_1d8;
  char local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  int *local_1b8;
  longlong *local_1b0;
  ulonglong local_1a8;
  longlong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  ulonglong local_180;
  longlong *local_178;
  longlong *local_170;
  longlong local_168;
  undefined ***local_160;
  undefined4 local_158;
  undefined8 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  int local_144;
  longlong *local_140;
  longlong *plStack_138;
  longlong *local_130;
  undefined4 local_128;
  longlong local_120;
  ulonglong local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [128];
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  undefined4 local_60;
  undefined8 local_5c;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  ulonglong local_40;
  longlong *plVar13;
  
  local_110 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  plVar23 = (longlong *)(param_3 + 2);
  piVar7 = (int *)*plVar23;
  uVar17 = *(longlong *)(param_3 + 4) - (longlong)piVar7 >> 5;
  bVar1 = *(byte *)(param_2 + 0x335);
  uVar5 = (uint)bVar1;
  local_1c4 = (uint)bVar1;
  uVar12 = *(uint *)(param_2 + 0x328) >> 0xd & 0xffffff01;
  cVar22 = '\0';
  local_1c8 = '\0';
  uVar21 = param_2 & 0xffffffffffffff00;
  local_1c0 = (uint)uVar21;
  plVar20 = (longlong *)0x0;
  uVar4 = 0;
  plVar13 = plVar20;
  if (uVar17 != 0) {
    do {
      cVar3 = '\x01';
      if ((*piVar7 != 2) && (uVar21 = uVar21 & 0xff, cVar3 = cVar22, *piVar7 == 3)) {
        uVar21 = 1;
      }
      cVar22 = cVar3;
      uVar11 = (int)plVar13 + 1;
      plVar13 = (longlong *)(ulonglong)uVar11;
      piVar7 = piVar7 + 8;
    } while ((ulonglong)(longlong)(int)uVar11 < uVar17);
    local_1c0 = (uint)uVar21;
    local_1c8 = cVar22;
  }
  cVar22 = local_1c8;
  local_70 = (uint)*(ushort *)(param_2 + 0x32c);
  local_6c = (uint)*(ushort *)(param_2 + 0x32e);
  local_1bc = uVar12;
  local_1b8 = param_3;
  local_1a0 = param_1;
  local_190 = uVar17;
  local_188 = param_2;
  local_170 = plVar23;
  local_160 = (undefined ***)param_3;
  local_68 = local_1c4;
  local_60 = engine_format_to_dxgi(*(undefined4 *)(param_2 + 0x324));
  local_4c = 0;
  local_48 = 0;
  iVar24 = *param_3;
  local_54 = local_48;
  if ((iVar24 != 0) && (local_54 = 1, iVar24 != 1)) {
    if (iVar24 == 2) {
      local_54 = 3;
    }
    else {
      local_54 = local_48;
      if (iVar24 == 3) {
        local_54 = 2;
      }
    }
  }
  local_5c = 1;
  iVar24 = (int)uVar17;
  uVar11 = param_3[1];
  if ((uVar11 & 1) != 0) {
    uVar4 = 8;
  }
  if ((uVar11 & 4) != 0) {
    uVar4 = uVar4 | 0x80;
  }
  local_50 = uVar4;
  if ((uVar11 & 2) != 0) {
    local_50 = uVar4 | 0x20;
  }
  if ((char)uVar12 != '\0') {
    local_48 = 4;
  }
  uVar4 = (uint)bVar1;
  if (uVar4 == 0) {
    local_48 = local_48 | 1;
  }
  local_1b0 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  local_64 = iVar24;
  if (uVar4 * iVar24 == 0) {
    local_180 = 0;
  }
  else {
    local_180 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(uVar4 * iVar24) << 4);
    plVar23 = local_170;
    param_2 = local_188;
  }
  uVar21 = local_180;
  local_140 = (longlong *)0x0;
  plStack_138 = (longlong *)0x0;
  local_130 = (longlong *)0x0;
  local_128 = 3;
  uVar17 = (ulonglong)iVar24;
  plVar19 = local_140;
  plVar13 = plStack_138;
  local_1a8 = uVar17;
  if (cVar22 != '\0') {
    if (uVar4 < 2) {
      if (0 < (longlong)uVar17) {
        local_120 = 0;
        puVar16 = (undefined4 *)(local_180 + 0xc);
        lVar6 = 0x180000000;
        plVar13 = (longlong *)0x0;
        plVar19 = (longlong *)0x0;
        do {
          lVar10 = local_120;
          lVar14 = *plVar23;
          plVar8 = plVar19;
          local_118 = uVar17;
          if (*(int *)(lVar14 + local_120) == 2) {
            uVar4 = (uint)*(ushort *)(param_2 + 0x32c);
            uVar5 = *(int *)(param_2 + 0x324) - 0xf;
            if (uVar5 < 9) {
              UNRECOVERED_JUMPTABLE_00 =
                   (code *)((ulonglong)*(uint *)(lVar6 + 0xb589c + (ulonglong)uVar5 * 4) + lVar6);
                    /* WARNING: Could not recover jumptable at 0x0001800b534e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar21 = (*UNRECOVERED_JUMPTABLE_00)(UNRECOVERED_JUMPTABLE_00);
              return uVar21;
            }
            iVar24 = FUN_1802e3c20(*(int *)(param_2 + 0x324));
            *(undefined8 *)(puVar16 + -3) = **(undefined8 **)(lVar14 + 0x10 + lVar10);
            puVar16[-1] = iVar24 * uVar4 + 7 >> 3;
            local_118 = uVar17;
            local_120 = lVar10;
LAB_1800b5504:
            *puVar16 = 0;
            plVar19 = plVar8;
            plVar23 = local_170;
            uVar17 = local_118;
          }
          else if (*(int *)(lVar14 + local_120) == 0) {
            uVar21 = (ulonglong)*(ushort *)(param_2 + 0x32e);
            uVar5 = (uint)*(ushort *)(param_2 + 0x32c);
            iVar24 = *(int *)(param_2 + 0x324);
            if (iVar24 - 0xfU < 9) {
              UNRECOVERED_JUMPTABLE_00 =
                   (code *)((ulonglong)*(uint *)(lVar6 + 0xb58c0 + (ulonglong)(iVar24 - 0xfU) * 4) +
                           lVar6);
                    /* WARNING: Could not recover jumptable at 0x0001800b53d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar21 = (*UNRECOVERED_JUMPTABLE_00)(UNRECOVERED_JUMPTABLE_00);
              return uVar21;
            }
            iVar24 = FUN_1802e3c20(iVar24,iVar24,*(ushort *)(param_2 + 0x32c),uVar21);
            local_198 = (ulonglong)(iVar24 * uVar5 + 7 >> 3);
            local_168 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar21 * local_198,3);
            *(longlong *)(puVar16 + -3) = local_168;
            if (plVar13 < plVar20) {
              *plVar13 = local_168;
              local_118 = uVar17;
              local_120 = lVar10;
            }
            else {
              _Size = (longlong)plVar13 - (longlong)plVar19;
              lVar6 = (longlong)_Size >> 3;
              if (lVar6 == 0) {
                lVar14 = 1;
LAB_1800b548c:
                plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,3);
              }
              else {
                lVar14 = lVar6 * 2;
                if (lVar14 != 0) goto LAB_1800b548c;
                plVar8 = (longlong *)0x0;
              }
              bVar26 = plVar19 != plVar13;
              plVar13 = plVar8;
              if (bVar26) {
                pvVar9 = memmove(plVar8,plVar19,_Size);
                plVar13 = (longlong *)((longlong)pvVar9 + lVar6 * 8);
              }
              *plVar13 = local_168;
              if (plVar19 != (longlong *)0x0) {
                FUN_18074b280(plVar19);
              }
              plVar20 = plVar8 + lVar14;
              local_140 = plVar8;
              local_130 = plVar20;
            }
            plVar13 = plVar13 + 1;
            puVar16[-1] = (int)local_198;
            lVar6 = 0x180000000;
            plStack_138 = plVar13;
            goto LAB_1800b5504;
          }
          local_120 = local_120 + 0x20;
          puVar16 = puVar16 + 4;
          uVar17 = uVar17 - 1;
          param_2 = local_188;
        } while (uVar17 != 0);
        local_118 = 0;
        uVar5 = local_1c4;
      }
    }
    else {
      plVar13 = plVar20;
      if (0 < (longlong)uVar17) {
        plVar19 = plVar20;
        uVar25 = uVar17;
        do {
          if ((*(int *)(*plVar23 + (longlong)plVar19) == 2) &&
             (bVar2 = *(byte *)(*(longlong *)(*plVar23 + 0x10 + (longlong)plVar19) + 0x65),
             (uint)plVar13 < (uint)bVar2)) {
            plVar13 = (longlong *)(ulonglong)bVar2;
          }
          plVar19 = plVar19 + 4;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
      }
      lVar6 = alloc_subresource_layout_array((int)plVar13);
      piVar7 = local_1b8;
      plVar23 = plVar20;
      if (0 < (longlong)uVar17) {
        do {
          piVar18 = (int *)(*(longlong *)(piVar7 + 2) + (longlong)plVar20);
          if (*piVar18 == 2) {
            compute_texture_mip_layout(*(undefined8 *)(piVar18 + 4),lVar6);
            iVar24 = 0;
            piVar7 = local_1b8;
            if (*(char *)(*(longlong *)(piVar18 + 4) + 0x65) != '\0') {
              puVar16 = (undefined4 *)(lVar6 + 0x14);
              do {
                lVar14 = (longlong)((int)plVar23 + iVar24);
                *(undefined8 *)(uVar21 + lVar14 * 0x10) = *(undefined8 *)(puVar16 + -5);
                *(undefined4 *)(uVar21 + 8 + lVar14 * 0x10) = puVar16[-1];
                *(undefined4 *)(uVar21 + 0xc + lVar14 * 0x10) = *puVar16;
                iVar24 = iVar24 + 1;
                puVar16 = puVar16 + 6;
              } while (iVar24 < (int)(uint)*(byte *)(*(longlong *)(piVar18 + 4) + 0x65));
            }
          }
          plVar20 = plVar20 + 4;
          uVar17 = uVar17 - 1;
          plVar23 = (longlong *)(ulonglong)((int)plVar23 + (uint)bVar1);
        } while (uVar17 != 0);
      }
      plVar19 = local_140;
      plVar13 = plStack_138;
      if (lVar6 != 0) {
        FUN_18074b280(lVar6);
        plVar19 = local_140;
        plVar13 = plStack_138;
      }
    }
  }
  uVar21 = local_180;
  lVar6 = local_1a0;
  uVar25 = 0;
  uVar17 = uVar25;
  if (local_1c8 != '\0') {
    uVar17 = local_180;
  }
  iVar24 = (**(code **)(**(longlong **)(local_1a0 + 0x1d78) + 0x28))
                     (*(longlong **)(local_1a0 + 0x1d78),&local_70,uVar17,&local_1b0);
  local_198 = CONCAT44(local_198._4_4_,iVar24);
  if (uVar21 != 0) {
    FUN_18074b280(uVar21);
  }
  if (iVar24 < 0) {
    render_handle_device_removed(iVar24);
  }
  uVar21 = (longlong)plVar13 - (longlong)plVar19 >> 3;
  if (uVar21 != 0) {
    do {
      if (*plVar19 != 0) {
        FUN_18074b280();
      }
      *plVar19 = 0;
      uVar4 = (int)uVar25 + 1;
      uVar25 = (ulonglong)uVar4;
      plVar19 = plVar19 + 1;
    } while ((ulonglong)(longlong)(int)uVar4 < uVar21);
  }
  uVar21 = local_188;
  piVar7 = local_1b8;
  if (iVar24 < 0) {
LAB_1800b56e8:
    if (local_1b0 != (longlong *)0x0) {
      (**(code **)(*local_1b0 + 0x10))();
      local_1b0 = (longlong *)0x0;
    }
    if (local_178 != (longlong *)0x0) {
      (**(code **)(*local_178 + 0x10))();
      local_178 = (longlong *)0x0;
    }
  }
  else {
    cVar22 = (char)local_1bc;
    if ((char)local_1c0 == '\0') {
LAB_1800b5616:
      cVar22 = (char)local_1bc;
      uVar17 = (ulonglong)local_1c4;
      iVar15 = (int)local_190;
    }
    else {
      if (cVar22 == '\0') {
        if (0 < (longlong)local_1a8) {
          iVar24 = 0;
          local_180 = 0;
          do {
            lVar6 = local_1a0;
            if (*(int *)(local_180 + *(longlong *)(local_1b8 + 2)) == 3) {
              lVar14 = *(longlong *)(local_180 + 8 + *(longlong *)(local_1b8 + 2));
              uVar4 = 0;
              if (uVar5 != 0) {
                do {
                  uVar12 = (uint)*(byte *)(lVar14 + 0x335);
                  if ((int)*(uint *)(lVar14 + 0x35c) < (int)(uint)*(byte *)(lVar14 + 0x335)) {
                    uVar12 = *(uint *)(lVar14 + 0x35c);
                  }
                  if ((int)uVar4 < (int)uVar12) {
                    plVar23 = *(longlong **)(*(longlong *)(lVar6 + 0x1cd8) + 0x8420);
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar23 + 0x170);
                    lVar10 = FUN_1802777c0(lVar14);
                    local_1e8 = *(undefined8 *)(lVar10 + 8);
                    local_1d8 = 0;
                    local_1f0 = 0;
                    local_1f8 = 0;
                    local_1e0 = uVar4;
                    (*UNRECOVERED_JUMPTABLE_00)(plVar23,local_1b0,iVar24 + uVar4,0);
                  }
                  uVar4 = uVar4 + 1;
                } while (uVar4 < uVar5);
              }
            }
            iVar24 = iVar24 + uVar5;
            local_180 = local_180 + 0x20;
            local_1a8 = local_1a8 - 1;
          } while (local_1a8 != 0);
          local_1a8 = 0;
          lVar6 = local_1a0;
          iVar24 = (int)local_198;
        }
        goto LAB_1800b5616;
      }
      local_1c0 = 0;
      uVar17 = (ulonglong)local_1c4;
      iVar15 = (int)local_190;
      lVar6 = local_1a0;
      if (0 < iVar15) {
        iVar24 = 0;
        local_1a8 = local_1a8 & 0xffffffff00000000;
        uVar21 = local_190;
        do {
          lVar6 = local_1a0;
          uVar25 = (ulonglong)local_1c0;
          if ((*(int *)((uVar25 / 6) * 0x20 + *(longlong *)(local_1b8 + 2)) == 3) &&
             (iVar15 = (int)uVar17, iVar15 != 0)) {
            do {
              plVar23 = *(longlong **)(*(longlong *)(lVar6 + 0x1cd8) + 0x8420);
              UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar23 + 0x170);
              lVar14 = FUN_1802777c0();
              local_1e8 = *(undefined8 *)(lVar14 + 8);
              local_1e0 = (int)(uVar25 / 6) * -6 * iVar15 + iVar24;
              local_1d8 = 0;
              local_1f0 = 0;
              local_1f8 = 0;
              (*UNRECOVERED_JUMPTABLE_00)(plVar23,local_1b0,iVar24,0);
              iVar24 = iVar24 + 1;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
            uVar17 = (ulonglong)local_1c4;
            uVar21 = local_190;
            iVar24 = (int)local_1a8;
          }
          local_1c0 = local_1c0 + 1;
          iVar24 = iVar24 + (int)uVar17;
          local_1a8 = CONCAT44(local_1a8._4_4_,iVar24);
          iVar15 = (int)uVar21;
        } while ((int)local_1c0 < iVar15);
        cVar22 = (char)local_1bc;
        lVar6 = local_1a0;
        iVar24 = (int)local_198;
      }
    }
    uVar21 = local_188;
    piVar7 = local_1b8;
    if ((*(byte *)(local_1b8 + 1) & 1) == 0) {
LAB_1800b56b7:
      if (iVar24 < 0) goto LAB_1800b56e8;
    }
    else {
      local_14c = (int)uVar17;
      local_158 = engine_format_to_dxgi(*(undefined4 *)(local_188 + 0x324));
      local_148 = 0;
      if (cVar22 == '\0') {
        local_154 = 5;
        local_14c = 0xffffffff;
        local_144 = iVar15;
      }
      else {
        local_154 = 10;
        local_144 = iVar15 / 6 + (iVar15 >> 0x1f) +
                    (int)(((longlong)iVar15 / 6 + ((longlong)iVar15 >> 0x3f) & 0xffffffffU) >> 0x1f)
        ;
      }
      iVar24 = (**(code **)(**(longlong **)(lVar6 + 0x1d78) + 0x38))
                         (*(longlong **)(lVar6 + 0x1d78),local_1b0,&local_158,&local_178);
      if (iVar24 < 0) {
        render_handle_device_removed(iVar24);
        goto LAB_1800b56b7;
      }
    }
    *(longlong **)(uVar21 + 0x170) = local_1b0;
    *(longlong **)(uVar21 + 0x178) = local_178;
    FUN_180279c60(uVar21);
  }
  plVar23 = local_170;
  piVar18 = (int *)*local_170;
  if (piVar18 != *(int **)(piVar7 + 4)) {
    do {
      if (((*piVar18 - 1U < 2) &&
          (plVar20 = *(longlong **)(piVar18 + 4), plVar20 != (longlong *)0x0)) &&
         ((*(longlong *)(piVar7 + 0xe) == 0 ||
          ((*(int *)((longlong)plVar20 + 0x54) != 0xc && (*(int *)((longlong)plVar20 + 0x54) != 7)))
          ))) {
        if (*(char *)((longlong)plVar20 + 0x11) == '\0') {
          if (((char)plVar20[2] == '\0') && (*plVar20 != 0)) {
            FUN_18074b280();
          }
          *plVar20 = 0;
          plVar20[1] = 0;
          *(undefined1 *)(plVar20 + 2) = 0;
        }
        FUN_18074b280(plVar20);
        piVar18[4] = 0;
        piVar18[5] = 0;
      }
      piVar18 = piVar18 + 8;
    } while (piVar18 != *(int **)(piVar7 + 4));
  }
  local_160 = (undefined ***)plVar23;
  if (*plVar23 != 0) {
    FUN_18074b280();
  }
  FUN_18074b280(piVar7);
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  iVar15 = (iVar24 >> 0x1f & 0xfffffffeU) + 2;
  if (iVar15 == 2) {
    *(longlong *)(uVar21 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  }
  LOCK();
  *(int *)(uVar21 + 0x388) = iVar15;
  UNLOCK();
  if (iVar15 == 2) {
    LOCK();
    *(undefined1 *)(uVar21 + 0x38c) = 1;
    UNLOCK();
  }
  *(ulonglong *)(uVar21 + 0x168) = uVar21;
  local_160 = &local_108;
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = *(undefined4 *)(uVar21 + 0x20);
  _Src = "";
  if (*(char **)(uVar21 + 0x18) != (char *)0x0) {
    _Src = *(char **)(uVar21 + 0x18);
  }
  strcpy_s(local_f0,0x80,_Src);
  local_160 = &local_108;
  if (local_140 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return (ulonglong)(byte)((byte)((uint)iVar24 >> 0x1f) ^ 1);
}




/* gpu_device_get_default_render_target @ 0x1800b58f0 */

// Function: gpu_device_get_default_render_target
// Purpose: Performs gpu device get default render target.
// Description: Implementation of gpu_device_get_default_render_target; see body for parameter and behavior details.
undefined8 gpu_device_get_default_render_target(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x121e0);
}




/* gpu_device_init_render_states @ 0x1800b5900 */

// Function: gpu_device_init_render_states
// Purpose: Performs gpu device init render states.
// Description: Implementation of gpu_device_init_render_states; see body for parameter and behavior details.
void gpu_device_init_render_states(undefined8 param_1)

{
  gpu_device_create_rasterizer_states();
  gpu_device_create_blend_state(param_1);
  gpu_device_create_depth_stencil_states(param_1);
  gpu_device_create_sampler_states(param_1);
  shader_compile_vs_ps();
  gpu_device_create_input_layouts(param_1);
  d3d11_handle_device_removed(param_1,*(undefined4 *)(DAT_180d91da8 + 0x1d50),
                *(undefined4 *)(DAT_180d91da8 + 0x1dc0),0);
  return;
}




/* gpu_device_release_default_render_target @ 0x1800b5960 */

// Function: gpu_device_release_default_render_target
// Purpose: Performs gpu device release default render target.
// Description: Implementation of gpu_device_release_default_render_target; see body for parameter and behavior details.
void gpu_device_release_default_render_target(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x121e0);
  *(undefined8 *)(param_1 + 0x121e0) = 0;
  if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800b5996. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x38))();
    return;
  }
  return;
}




/* is_format_supported @ 0x1800b59a0 */

// Function: is_format_supported
// Purpose: Performs is format supported.
// Description: Implementation of is_format_supported; see body for parameter and behavior details.
bool is_format_supported(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = engine_format_to_dxgi(param_2);
  return iVar1 != 0;
}




/* dxgi_to_engine_format @ 0x1800b59c0 */

// Function: dxgi_to_engine_format
// Purpose: Performs dxgi to engine format.
// Description: Implementation of dxgi_to_engine_format; see body for parameter and behavior details.
undefined8 dxgi_to_engine_format(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
  case 2:
    return 0x22;
  case 3:
    return 0x2b;
  case 4:
    return 0x2c;
  case 7:
    return 0x30;
  case 10:
    return 0x1f;
  case 0xb:
    return 10;
  case 0xc:
    return 0x36;
  case 0xd:
    return 0x37;
  case 0x11:
    return 0x35;
  case 0x14:
    return 0x31;
  case 0x1a:
    return 0x27;
  case 0x1b:
    return 0x38;
  case 0x1c:
    return 8;
  case 0x1e:
    return 9;
  case 0x22:
    return 4;
  case 0x23:
    return 3;
  case 0x24:
    return 0x32;
  case 0x28:
    return 0x1b;
  case 0x29:
    return 0x20;
  case 0x2a:
    return 5;
  case 0x2b:
    return 6;
  case 0x2c:
    return 0x19;
  case 0x2d:
    return 0x18;
  case 0x31:
    uVar1 = 0x33;
    break;
  case 0x35:
  case 0x38:
    return 0xd;
  case 0x36:
    return 0xe;
  case 0x37:
    return 0x1a;
  case 0x39:
    return 0x2e;
  case 0x3d:
    return 0xc;
  case 0x3e:
    return 0x2d;
  case 0x41:
    return 7;
  case 0x46:
  case 0x47:
    return 0xf;
  case 0x49:
  case 0x4a:
    return 0x11;
  case 0x4c:
  case 0x4d:
    return 0x13;
  case 0x4f:
  case 0x50:
    return 0x14;
  case 0x52:
  case 0x53:
    return 0x15;
  case 0x57:
  case 0x5a:
    return 1;
  case 0x58:
  case 0x5c:
    return 2;
  case 0x5e:
  case 0x5f:
    return 0x16;
  case 0x61:
  case 0x62:
    return 0x17;
  }
  return uVar1;
}




/* engine_format_to_dxgi @ 0x1800b5c40 */

// Function: engine_format_to_dxgi
// Purpose: Performs engine format to dxgi.
// Description: Implementation of engine_format_to_dxgi; see body for parameter and behavior details.
undefined8 engine_format_to_dxgi(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 1:
    return 0x57;
  case 2:
    return 0x58;
  case 4:
    return 0x22;
  case 5:
    return 0x2a;
  case 6:
    return 0x2b;
  case 7:
    return 0x41;
  case 8:
    return 0x1c;
  case 9:
    return 0x1e;
  case 10:
    return 0xb;
  case 0xb:
  case 0xc:
    return 0x3d;
  case 0xd:
  case 0x1c:
    return 0x38;
  case 0xe:
    return 0x36;
  case 0xf:
  case 0x10:
    return 0x47;
  case 0x11:
  case 0x12:
    return 0x4a;
  case 0x13:
    return 0x4d;
  case 0x14:
    return 0x50;
  case 0x15:
    return 0x53;
  case 0x16:
    return 0x5f;
  case 0x17:
    return 0x62;
  case 0x18:
  case 0x19:
    return 0x2d;
  case 0x1a:
    return 0x37;
  case 0x1b:
    return 0x28;
  case 0x1f:
    return 10;
  case 0x20:
    return 0x29;
  case 0x21:
    return 6;
  case 0x22:
    return 2;
  case 0x27:
    return 0x1a;
  case 0x2b:
    return 3;
  case 0x2c:
    return 4;
  case 0x2d:
    return 0x3e;
  case 0x2e:
    return 0x39;
  case 0x2f:
    return 0x2c;
  case 0x30:
    return 7;
  case 0x31:
    return 0x14;
  case 0x32:
    return 0x24;
  case 0x33:
    return 0x31;
  case 0x34:
    return 0x10;
  case 0x35:
    uVar1 = 0x11;
    break;
  case 0x36:
    return 0xc;
  case 0x37:
    return 0xd;
  case 0x38:
    return 0x1b;
  }
  return uVar1;
}




/* map_filter_type_to_d3d @ 0x1800b5e90 */

// Function: map_filter_type_to_d3d
// Purpose: Performs map filter type to d3d.
// Description: Implementation of map_filter_type_to_d3d; see body for parameter and behavior details.
undefined8 map_filter_type_to_d3d(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 4;
  switch(param_1) {
  case 0:
    return 1;
  case 1:
    return 2;
  case 2:
    return 3;
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    uVar1 = 8;
  }
  return uVar1;
}




/* map_blend_op_to_d3d @ 0x1800b5f10 */

// Function: map_blend_op_to_d3d
// Purpose: Performs map blend op to d3d.
// Description: Implementation of map_blend_op_to_d3d; see body for parameter and behavior details.
undefined8 map_blend_op_to_d3d(undefined1 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 2;
  switch(param_1) {
  case 0:
    return 1;
  case 2:
    return 3;
  case 3:
    return 4;
  case 4:
    return 5;
  case 5:
    return 6;
  case 6:
    return 7;
  case 7:
    return 8;
  case 8:
    return 9;
  case 9:
    return 10;
  case 10:
    return 0xb;
  case 0xb:
    return 0xe;
  case 0xc:
    uVar1 = 0xf;
  }
  return uVar1;
}




/* vertex_format_to_dxgi @ 0x1800b5fd0 */

// Function: vertex_format_to_dxgi
// Purpose: Performs vertex format to dxgi.
// Description: Implementation of vertex_format_to_dxgi; see body for parameter and behavior details.
void vertex_format_to_dxgi(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001800b5fe7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_1800b602c + (longlong)param_1 * 4) + 0x180000000))
            ((code *)((ulonglong)*(uint *)(&DAT_1800b602c + (longlong)param_1 * 4) + 0x180000000),0)
  ;
  return;
}




/* gpu_device_create_sampler_state @ 0x1800b6070 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800b6249) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: gpu_device_create_sampler_state
// Purpose: Performs gpu device create sampler state.
// Description: Implementation of gpu_device_create_sampler_state; see body for parameter and behavior details.
undefined8 gpu_device_create_sampler_state(longlong param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  char cVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_34;
  undefined8 uStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_44 = 1;
  local_50 = 0;
  switch(*param_2) {
  case 1:
    local_50 = 1;
    break;
  case 2:
    local_50 = 4;
    break;
  case 3:
    local_50 = 5;
    break;
  case 4:
    local_50 = 0x10;
    break;
  case 5:
    local_50 = 0x11;
    break;
  case 6:
    local_50 = 0x14;
    break;
  case 7:
    local_50 = 0x15;
    break;
  case 8:
    local_50 = 0x55;
    break;
  case 9:
    local_50 = 0x80;
    break;
  case 10:
    local_50 = 0x95;
  }
  cVar2 = param_2[1];
  local_4c = 1;
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      local_4c = 2;
    }
    else if (cVar2 == '\x02') {
      local_4c = 3;
    }
    else {
      local_4c = 1;
      if (cVar2 == '\x03') {
        local_4c = 4;
      }
    }
  }
  local_48 = local_44;
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      local_48 = 2;
    }
    else if (cVar2 == '\x02') {
      local_48 = 3;
    }
    else if (cVar2 == '\x03') {
      local_48 = 4;
    }
  }
  if (cVar2 != '\0') {
    if (cVar2 == '\x01') {
      local_44 = 2;
    }
    else if (cVar2 == '\x02') {
      local_44 = 3;
    }
    else if (cVar2 == '\x03') {
      local_44 = 4;
    }
  }
  local_38 = map_filter_type_to_d3d(param_2[3]);
  local_3c = *(undefined4 *)(param_2 + 4);
  local_34 = _DAT_180b283f0;
  uStack_2c = _DAT_180b283f8;
  iVar4 = *(int *)(DAT_180d91da8 + 0x4d0);
  if (iVar4 == 0) {
    if ((*(int *)(DAT_180d91da8 + 0x2140) != 0) ||
       (DAT_180b273b0 <= *(float *)(DAT_180d91da8 + 0x20d0))) {
      cVar2 = param_2[2];
      local_40 = 0;
      if (((cVar2 != '\0') &&
          (((local_40 = DAT_180b27618, cVar2 != '\x01' &&
            (local_40 = DAT_180b27648, cVar2 != '\x02')) &&
           (local_40 = DAT_180b27664, cVar2 != '\x03')))) && (local_40 = 0, cVar2 == '\x04')) {
        local_40 = DAT_180b27698;
      }
    }
    else {
      uVar6 = log2f(DAT_180b273b0 / *(float *)(DAT_180d91da8 + 0x20d0));
      local_40 = uVar6 ^ DAT_180b28980;
    }
  }
  else {
    uVar5 = (undefined4)DAT_180b27018;
    uVar7 = (undefined4)((ulonglong)DAT_180b27018 >> 0x20);
    if ((*(char *)(*(longlong *)(DAT_180d91d18 + 0xf908) + 0xd9) != '\0') && (iVar4 - 1U < 4)) {
      uVar1 = *(undefined8 *)(*(longlong *)(DAT_180d91d18 + 0xf908) + -8 + (longlong)iVar4 * 0x10);
      uVar5 = (undefined4)uVar1;
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
    dVar3 = log((double)CONCAT44(uVar7,uVar5));
    local_40 = (uint)(float)(dVar3 * DAT_180b27030) ^ DAT_180b28980;
  }
  local_20 = DAT_180b27598;
  local_24 = 0;
  iVar4 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xb8))
                    (*(longlong **)(param_1 + 0x1d78),&local_50,&local_58);
  if (iVar4 < 0) {
    render_handle_device_removed(iVar4,
                  "d3d_device_->CreateSamplerState Failed at rglGPU_device::create_sampler_state");
  }
  return local_58;
}




/* gpu_device_create_input_layouts @ 0x1800b6340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_input_layouts
// Purpose: Performs gpu device create input layouts.
// Description: Implementation of gpu_device_create_input_layouts; see body for parameter and behavior details.
void gpu_device_create_input_layouts(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_158 [32];
  longlong local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  char *local_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  char *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  ulonglong local_38;
  
  lVar1 = DAT_180d95e90;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_d8 = "POSITION";
  local_d0 = 0;
  uVar2 = vertex_format_to_dxgi(4);
  local_c8 = 0;
  local_b8 = "COLOR";
  local_c0 = 0;
  local_b0 = 0;
  local_cc = uVar2;
  uVar3 = vertex_format_to_dxgi(0);
  local_a8 = 1;
  local_98 = "TEXCOORD";
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_ac = uVar3;
  uVar4 = vertex_format_to_dxgi(2);
  local_88 = 2;
  local_78 = "TANGENT";
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 0;
  local_8c = uVar4;
  uVar5 = vertex_format_to_dxgi(0xd);
  local_68 = 3;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_130 = &local_128;
  local_138 = (longlong)*(int *)(lVar1 + 0x90);
  local_120 = uVar5;
  local_6c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0x88));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1d88) = local_128;
  local_130 = &local_128;
  local_b8 = "COLOR";
  local_d8 = "POSITION";
  local_98 = "TEXCOORD";
  local_78 = "TANGENT";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 0;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0xb8);
  local_cc = uVar2;
  local_ac = uVar3;
  local_8c = uVar4;
  local_6c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0xb0));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1d90) = local_128;
  local_d8 = "POSITION";
  local_d0 = 0;
  uVar5 = vertex_format_to_dxgi(0xb);
  local_c8 = 0;
  local_b8 = "NORMAL";
  local_c0 = 0;
  local_b0 = 0;
  local_11c = uVar5;
  local_cc = uVar5;
  uVar7 = vertex_format_to_dxgi();
  local_130 = &local_128;
  local_a0 = 0;
  local_90 = 0;
  local_98 = "COLOR";
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_78 = "TEXCOORD";
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0xe0);
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0xd8));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1d98) = local_128;
  local_130 = &local_128;
  local_b8 = "NORMAL";
  local_d8 = "POSITION";
  local_98 = "COLOR";
  local_d0 = 0;
  local_78 = "TEXCOORD";
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0xe0);
  local_cc = uVar2;
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0xd8));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1de8) = local_128;
  local_d8 = "POSITION";
  local_b8 = "NORMAL";
  local_98 = "COLOR";
  local_d0 = 0;
  local_78 = "TEXCOORD";
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 0;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x108);
  local_cc = uVar5;
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0x100));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1da0) = local_128;
  local_d8 = "POSITION";
  local_b8 = "NORMAL";
  local_98 = "COLOR";
  local_78 = "TEXCOORD";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 0;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x108);
  local_cc = uVar2;
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,4,*(undefined8 *)(lVar1 + 0x100));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1df0) = local_128;
  local_d8 = "POSITION";
  local_b8 = "COLOR";
  local_98 = "TEXCOORD";
  local_78 = "TEXCOORD";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 1;
  local_cc = uVar2;
  local_ac = uVar3;
  local_8c = uVar4;
  uVar5 = vertex_format_to_dxgi();
  local_130 = &local_128;
  local_60 = 0;
  local_50 = 0;
  local_58 = "TANGENT";
  local_40 = 0;
  local_4c = local_120;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0x158);
  local_6c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x150));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1db0) = local_128;
  local_d8 = "POSITION";
  local_d0 = 0;
  local_b8 = "COLOR";
  local_98 = "TEXCOORD";
  local_78 = "TEXCOORD";
  local_58 = "TANGENT";
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_60 = 0;
  local_50 = 0;
  local_40 = 0;
  local_4c = local_120;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_70 = 1;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0x180);
  local_cc = uVar2;
  local_ac = uVar3;
  local_8c = uVar4;
  local_6c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x178));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1db8) = local_128;
  local_d8 = "POSITION";
  local_cc = local_11c;
  local_b8 = "NORMAL";
  local_98 = "COLOR";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_40 = 0;
  local_78 = "TEXCOORD";
  local_58 = "TEXCOORD";
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_50 = 1;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0x1a8);
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  local_4c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x1a0));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1dc0) = local_128;
  local_130 = &local_128;
  local_b8 = "NORMAL";
  local_d8 = "POSITION";
  local_98 = "COLOR";
  local_d0 = 0;
  local_78 = "TEXCOORD";
  local_58 = "TEXCOORD";
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_40 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_50 = 1;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0x1a8);
  local_cc = uVar2;
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  local_4c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x1a0));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1df8) = local_128;
  local_d8 = "POSITION";
  local_cc = local_11c;
  local_b8 = "NORMAL";
  local_98 = "COLOR";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_40 = 0;
  local_78 = "TEXCOORD";
  local_58 = "TEXCOORD";
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_50 = 1;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_138 = (longlong)*(int *)(lVar1 + 0x1d0);
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  local_4c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x1c8));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1dc8) = local_128;
  local_d8 = "POSITION";
  local_b8 = "NORMAL";
  local_98 = "COLOR";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_78 = "TEXCOORD";
  local_58 = "TEXCOORD";
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_90 = 0;
  local_88 = 2;
  local_84 = 0xffffffff;
  local_80 = 0;
  local_70 = 0;
  local_68 = 3;
  local_64 = 0xffffffff;
  local_60 = 0;
  local_50 = 1;
  local_48 = 4;
  local_44 = 0xffffffff;
  local_40 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x1d0);
  local_cc = uVar2;
  local_ac = uVar7;
  local_8c = uVar3;
  local_6c = uVar4;
  local_4c = uVar5;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,5,*(undefined8 *)(lVar1 + 0x1c8));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1e00) = local_128;
  local_f8 = "COLOR";
  local_118 = "POSITION";
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_e8 = 1;
  local_e4 = 0xffffffff;
  local_e0 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x130);
  local_10c = uVar2;
  local_ec = uVar3;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_118,2,*(undefined8 *)(lVar1 + 0x128));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1da8) = local_128;
  local_118 = "POSITION";
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x220);
  local_10c = uVar2;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_118,1,*(undefined8 *)(lVar1 + 0x218));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  local_130 = &local_128;
  *(undefined8 *)(param_1 + 0x1dd8) = local_128;
  local_b8 = "TEXCOORD";
  local_d8 = "POSITION";
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 1;
  local_a4 = 0xffffffff;
  local_a0 = 0;
  local_138 = (longlong)*(int *)(lVar1 + 0x248);
  local_cc = uVar2;
  local_ac = uVar4;
  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x58))
                    (*(longlong **)(param_1 + 0x1d78),&local_d8,2,*(undefined8 *)(lVar1 + 0x240));
  if (iVar6 < 0) {
    render_handle_device_removed(iVar6,
                  "d3d_device_->CreateInputLayout Failed at rglGPU_device::create_input_layouts");
  }
  *(undefined8 *)(param_1 + 0x1de0) = local_128;
  *(undefined8 *)(param_1 + 0x1dd0) = 0;
  return;
}




/* gpu_device_create_sampler_states @ 0x1800b70f0 */

// Function: gpu_device_create_sampler_states
// Purpose: Performs gpu device create sampler states.
// Description: Implementation of gpu_device_create_sampler_states; see body for parameter and behavior details.
void gpu_device_create_sampler_states(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = 0x7000000;
  uVar3 = 0;
  local_resc = 1;
  if ((*(int *)(DAT_180d91da8 + 0x460) - 3U & 0xfffffffd) == 0) {
    uVar3 = 2;
  }
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e08) = uVar2;
  local_res8 = 0x7000200;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e10) = uVar2;
  local_res8 = 0x7000007;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e18) = uVar2;
  local_res8 = 0x7000207;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e20) = uVar2;
  local_res8 = 0x7000107;
  local_resc = 1;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e28) = uVar2;
  iVar1 = *(int *)(DAT_180d91da8 + 0x2a0);
  if (iVar1 == 0) {
    local_resc = 1;
    local_res8 = 6;
    goto LAB_1800b723e;
  }
  if (iVar1 == 1) {
    local_res8 = 7;
    local_resc = 1;
    goto LAB_1800b723e;
  }
  if (iVar1 == 2) {
LAB_1800b7233:
    local_resc = 2;
  }
  else if (iVar1 == 3) {
    local_resc = 4;
  }
  else if (iVar1 == 4) {
    local_resc = 8;
  }
  else {
    if (iVar1 != 5) goto LAB_1800b7233;
    local_resc = 0x10;
  }
  local_res8._0_3_ = CONCAT12(uVar3,8);
  local_res8 = (uint)(uint3)local_res8;
LAB_1800b723e:
  local_res8._0_2_ = (ushort)(byte)local_res8;
  local_res8 = CONCAT13(7,(uint3)local_res8);
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e30) = uVar2;
  local_res8 = 0x300020a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e38) = uVar2;
  local_res8 = 0x600020a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e40) = uVar2;
  local_res8 = 0x300030a;
  uVar2 = gpu_device_create_sampler_state(param_1,&local_res8);
  *(undefined8 *)(param_1 + 0x1e48) = uVar2;
  return;
}




/* gpu_device_create_depth_stencil_states @ 0x1800b72c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_depth_stencil_states
// Purpose: Performs gpu device create depth stencil states.
// Description: Implementation of gpu_device_create_depth_stencil_states; see body for parameter and behavior details.
void gpu_device_create_depth_stencil_states(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint local_94;
  int local_90;
  longlong local_88;
  uint local_80;
  int local_7c;
  undefined8 local_78;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  undefined1 local_60;
  char local_5f;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_90 = 0;
  puVar5 = (undefined8 *)(param_1 + 0x21b8);
  uVar3 = 0;
  local_88 = param_1;
  do {
    local_7c = 0;
    local_98 = (uint)((char)local_90 == '\0');
    do {
      local_80 = 0;
      local_94 = (uint)((char)local_7c == '\0');
      do {
        iVar8 = 0;
        uVar6 = local_80 & 0xff;
        do {
          uVar7 = 0;
          do {
            uVar4 = 0;
            do {
              iVar2 = 0;
              do {
                if ((char)iVar2 == '\0') {
                  uVar3 = 0xf;
                }
                else if ((char)iVar2 == '\x01') {
                  uVar3 = 0x80;
                }
                local_68 = 4;
                switch(uVar6) {
                case 0:
                  local_68 = 1;
                  break;
                case 1:
                  local_68 = 2;
                  break;
                case 2:
                  local_68 = 3;
                  break;
                case 4:
                  local_68 = 5;
                  break;
                case 5:
                  local_68 = 6;
                  break;
                case 6:
                  local_68 = 7;
                  break;
                case 7:
                  local_68 = 8;
                }
                local_64 = (uint)((char)iVar8 == '\0');
                if ((char)iVar8 == '\0') {
                  local_54 = 1;
                  local_5c = 1;
                  local_58 = 1;
                  local_5f = -((char)uVar4 != '\0');
                  switch(uVar4 & 0xff) {
                  case 1:
                    local_54 = 2;
                    break;
                  case 2:
                    local_54 = 3;
                    break;
                  case 3:
                    local_54 = 4;
                    break;
                  case 4:
                    local_54 = 5;
                    break;
                  case 5:
                    local_54 = 6;
                    break;
                  case 6:
                    local_54 = 7;
                    break;
                  case 7:
                    local_54 = 8;
                  }
                  local_50 = 4;
                  switch(uVar7 & 0xff) {
                  case 0:
                    local_50 = 1;
                    break;
                  case 1:
                    local_50 = 2;
                    break;
                  case 2:
                    local_50 = 3;
                    break;
                  case 4:
                    local_50 = 5;
                    break;
                  case 5:
                    local_50 = 6;
                    break;
                  case 6:
                    local_50 = 7;
                    break;
                  case 7:
                    local_50 = 8;
                  }
                  local_44 = 1;
                  local_4c = 1;
                  local_48 = 1;
                  switch(uVar4 & 0xff) {
                  case 1:
                    local_44 = 2;
                    break;
                  case 2:
                    local_44 = 3;
                    break;
                  case 3:
                    local_44 = 4;
                    break;
                  case 4:
                    local_44 = 5;
                    break;
                  case 5:
                    local_44 = 6;
                    break;
                  case 6:
                    local_44 = 7;
                    break;
                  case 7:
                    local_44 = 8;
                  }
                  local_40 = 4;
                  switch(uVar7 & 0xff) {
                  case 0:
                    local_40 = 1;
                    break;
                  case 1:
                    local_40 = 2;
                    break;
                  case 2:
                    local_40 = 3;
                    break;
                  case 4:
                    local_40 = 5;
                    break;
                  case 5:
                    local_40 = 6;
                    break;
                  case 6:
                    local_40 = 7;
                    break;
                  case 7:
                    local_40 = 8;
                  }
                  local_60 = uVar3;
                }
                local_70 = local_98;
                local_6c = local_94;
                iVar1 = (**(code **)(**(longlong **)(local_88 + 0x1d78) + 0xa8))
                                  (*(longlong **)(local_88 + 0x1d78),&local_70,&local_78);
                if (iVar1 < 0) {
                  render_handle_device_removed(iVar1,
                                "d3d_device_->CreateDepthStencilState Failed at rglGPU_device::create_depth_stencil_state"
                               );
                }
                iVar2 = iVar2 + 1;
                *puVar5 = local_78;
                puVar5 = puVar5 + 1;
              } while (iVar2 < 2);
              uVar4 = uVar4 + 1;
            } while ((int)uVar4 < 8);
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < 8);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 2);
        local_80 = local_80 + 1;
      } while ((int)local_80 < 8);
      local_7c = local_7c + 1;
    } while (local_7c < 2);
    local_90 = local_90 + 1;
  } while (local_90 < 2);
  return;
}




/* gpu_device_create_blend_state @ 0x1800b7720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_blend_state
// Purpose: Performs gpu device create blend state.
// Description: Implementation of gpu_device_create_blend_state; see body for parameter and behavior details.
void gpu_device_create_blend_state(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_178 [32];
  undefined8 local_158 [2];
  undefined8 local_148;
  undefined4 local_140 [7];
  undefined1 local_124 [68];
  undefined4 local_e0;
  undefined1 local_c4;
  undefined4 local_a0;
  undefined1 local_84;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  lVar9 = 0;
  local_148 = 0;
  uVar1 = map_blend_op_to_d3d(4);
  uVar2 = map_blend_op_to_d3d(1);
  lVar10 = 8;
  puVar7 = local_140 + 3;
  lVar8 = 8;
  do {
    puVar7[-3] = 0;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2150) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 0;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x2180) = local_158[0];
  local_148 = 0;
  uVar4 = map_blend_op_to_d3d(5);
  puVar7 = local_140 + 3;
  lVar8 = 8;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar4;
    puVar7[3] = 1;
    puVar7[1] = uVar2;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2158) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x2160) = local_158[0];
  local_148 = 0;
  uVar5 = map_blend_op_to_d3d(2);
  uVar6 = map_blend_op_to_d3d(0);
  puVar7 = local_140 + 3;
  lVar8 = 8;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar6;
    puVar7[-1] = uVar5;
    puVar7[3] = 1;
    puVar7[1] = uVar6;
    puVar7[2] = uVar1;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2168) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar2;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar2;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2170) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 1;
    *puVar7 = 5;
    puVar7[-2] = uVar2;
    puVar7[-1] = uVar2;
    puVar7[3] = 5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2178) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar2;
    puVar7[-1] = uVar1;
    puVar7[3] = 1;
    puVar7[1] = uVar6;
    puVar7[2] = uVar1;
    *(undefined1 *)(puVar7 + 4) = 0xf;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2188) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 0;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  lVar8 = 8;
  *(undefined8 *)(param_1 + 0x2190) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 1;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar4;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar4;
    *(undefined1 *)(puVar7 + 4) = 0;
    puVar7 = puVar7 + 8;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x2198) = local_158[0];
  local_148 = 0x100000000;
  lVar8 = lVar9;
  do {
    local_140[lVar8 * 8] = 1;
    local_140[lVar8 * 8 + 3] = 1;
    local_140[lVar8 * 8 + 1] = uVar1;
    local_140[lVar8 * 8 + 2] = uVar4;
    *(undefined4 *)(local_124 + lVar8 * 0x20 + -4) = 1;
    local_140[lVar8 * 8 + 4] = uVar1;
    local_140[lVar8 * 8 + 5] = uVar4;
    local_124[lVar8 * 0x20] = 7;
    if (lVar8 == 5) {
      local_84 = 0;
      local_a0 = 0;
    }
    else if (lVar8 == 2) {
      local_124[0x40] = 3;
    }
    else if (lVar8 == 3) {
      local_c4 = 0;
      local_e0 = 0;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 < 8);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x21a0) = local_158[0];
  local_148 = 0x100000000;
  do {
    local_140[lVar9 * 8] = 1;
    local_140[lVar9 * 8 + 3] = 1;
    local_140[lVar9 * 8 + 1] = uVar1;
    local_140[lVar9 * 8 + 2] = uVar4;
    *(undefined4 *)(local_124 + lVar9 * 0x20 + -4) = 1;
    local_140[lVar9 * 8 + 4] = uVar1;
    local_140[lVar9 * 8 + 5] = uVar4;
    local_124[lVar9 * 0x20] = 7;
    if (lVar9 == 5) {
      local_84 = 0xf;
      local_a0 = 0;
    }
    else if (lVar9 == 2) {
      local_124[0x40] = 3;
    }
    else if (lVar9 == 3) {
      local_c4 = 0;
      local_e0 = 0;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 < 8);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x21a8) = local_158[0];
  puVar7 = local_140 + 3;
  local_148 = 0;
  do {
    puVar7[-3] = 0;
    *puVar7 = 1;
    puVar7[-2] = uVar1;
    puVar7[-1] = uVar2;
    puVar7[3] = 1;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    *(undefined1 *)(puVar7 + 4) = 7;
    puVar7 = puVar7 + 8;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0xa0))
                    (*(longlong **)(param_1 + 0x1d78),&local_148,local_158);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_->CreateBlendState Failed at rglGPU_device::create_blend_state")
    ;
  }
  *(undefined8 *)(param_1 + 0x21b0) = local_158[0];
  return;
}




/* gpu_device_create_rasterizer_states @ 0x1800b7e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: gpu_device_create_rasterizer_states
// Purpose: Performs gpu device create rasterizer states.
// Description: Implementation of gpu_device_create_rasterizer_states; see body for parameter and behavior details.
void gpu_device_create_rasterizer_states(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a8 [32];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  longlong local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  puVar3 = (undefined8 *)(param_1 + 0x1e50);
  iVar10 = 0;
  local_70 = param_1;
  do {
    iVar7 = 0;
    local_78 = puVar3;
    do {
      iVar9 = 0;
      do {
        iVar6 = 0;
        local_80 = puVar3;
        do {
          lVar1 = local_70;
          iVar4 = 0;
          local_88 = puVar3;
          do {
            cVar8 = (char)iVar9;
            if (cVar8 == '\0') {
              local_5c = 1;
            }
            else if (cVar8 == '\x01') {
              local_5c = 3;
            }
            else if (cVar8 == '\x02') {
              local_5c = 2;
            }
            cVar8 = (char)iVar10;
            if (cVar8 == '\0') {
              local_60 = 3;
            }
            else if (cVar8 == '\x01') {
              local_60 = 2;
            }
            cVar5 = (char)iVar6;
            if (cVar5 == '\0') {
              if (cVar8 == '\x01') {
                local_54 = 15000;
                uStack_50 = 0x42c80000;
                uStack_4c = 0;
              }
              else {
                local_54 = 0xf;
                uStack_50 = 0x461c4000;
                uStack_4c = 0x40400000;
              }
            }
            else if (cVar5 == '\x01') {
              local_54 = 0x1e;
              uStack_50 = 0x461c4000;
              uStack_4c = 0x40c00000;
            }
            else if (cVar5 == '\x02') {
              local_54 = 0xfffffff1;
              uStack_50 = 0x461c4000;
              uStack_4c = 0xc0400000;
            }
            else if (cVar5 == '\x03') {
              local_54 = 0;
              uStack_50 = 0;
              uStack_4c = 0;
            }
            if ((char)iVar7 == '\0') {
              local_44 = 0;
            }
            else if ((char)iVar7 == '\x01') {
              local_44 = 1;
            }
            if ((char)iVar4 == '\0') {
              local_3c = 0;
            }
            else if ((char)iVar4 == '\x01') {
              local_3c = 1;
            }
            local_48 = 1;
            local_58 = 1;
            local_40 = 0;
            iVar2 = (**(code **)(**(longlong **)(lVar1 + 0x1d78) + 0xb0))
                              (*(longlong **)(lVar1 + 0x1d78),&local_60,&local_68);
            if (iVar2 < 0) {
              render_handle_device_removed(iVar2,
                            "d3d_device_->CreateRasterizerState Failed at rglGPU_device::create_rasterizer_state"
                           );
            }
            *puVar3 = local_68;
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 1;
          } while (iVar4 < 2);
          iVar6 = iVar6 + 1;
          puVar3 = local_88 + 0xc;
        } while (iVar6 < 4);
        iVar9 = iVar9 + 1;
        puVar3 = local_80 + 2;
      } while (iVar9 < 3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 2);
    iVar10 = iVar10 + 1;
    puVar3 = local_78 + 0x30;
  } while (iVar10 < 2);
  return;
}




/* get_backbuffer_engine_format @ 0x1800b80c0 */

// Function: get_backbuffer_engine_format
// Purpose: Performs get backbuffer engine format.
// Description: Implementation of get_backbuffer_engine_format; see body for parameter and behavior details.
void get_backbuffer_engine_format(longlong param_1)

{
  dxgi_to_engine_format(*(undefined4 *)(param_1 + 0x1d80));
  return;
}




/* gpu_device_enumerate_display_modes @ 0x1800b80d0 */

// Function: gpu_device_enumerate_display_modes
// Purpose: Performs gpu device enumerate display modes.
// Description: Implementation of gpu_device_enumerate_display_modes; see body for parameter and behavior details.
void gpu_device_enumerate_display_modes(longlong param_1)

{
  longlong *plVar1;
  float *pfVar2;
  int iVar3;
  ulonglong uVar4;
  float *pfVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  uint local_res8 [2];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(char *)(param_1 + 0x1d60) == '\0') {
    uVar8 = 0;
    *(undefined8 *)(DAT_180d91cf0 + 0x108) = *(undefined8 *)(DAT_180d91cf0 + 0x100);
    iVar3 = 0;
    if ((ulonglong)(longlong)*(int *)(DAT_180d91da8 + 0x1f10) <
        (ulonglong)(*(longlong *)(param_1 + 0x121c8) - *(longlong *)(param_1 + 0x121c0) >> 3)) {
      iVar3 = *(int *)(DAT_180d91da8 + 0x1f10);
    }
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x121c0) + (longlong)iVar3 * 8);
    iVar3 = (**(code **)(*plVar1 + 0x40))(plVar1,*(undefined4 *)(param_1 + 0x1d80),1,local_res8,0);
    if (-1 < iVar3) {
      uVar4 = uVar8;
      if ((ulonglong)local_res8[0] != 0) {
        uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)local_res8[0] * 0x1c,3);
      }
      (**(code **)(*plVar1 + 0x40))(plVar1,*(undefined4 *)(param_1 + 0x1d80),1,local_res8,uVar4);
      lVar10 = DAT_180d91cf0;
      uVar9 = local_res8[0];
      if (local_res8[0] != 0) {
        do {
          pfVar2 = *(float **)(lVar10 + 0x108);
          lVar6 = uVar8 * 0x1c;
          local_18 = (float)*(uint *)(lVar6 + uVar4);
          local_14 = (float)*(uint *)(lVar6 + 4 + uVar4);
          local_10 = (float)*(uint *)(lVar6 + 8 + uVar4);
          local_c = (float)*(uint *)(lVar6 + 0xc + uVar4);
          pfVar5 = *(float **)(lVar10 + 0x100);
          if (pfVar5 == pfVar2) {
LAB_1800b8242:
            vector_push_16byte((undefined8 *)(lVar10 + 0x100),&local_18);
            lVar10 = DAT_180d91cf0;
            uVar9 = local_res8[0];
          }
          else {
            do {
              if (((local_18 == *pfVar5) && (local_14 == pfVar5[1])) && (local_10 == pfVar5[2]))
              break;
              pfVar5 = pfVar5 + 4;
            } while (pfVar5 != pfVar2);
            if (pfVar5 == pfVar2) goto LAB_1800b8242;
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < uVar9);
      }
      if (uVar4 != 0) {
        FUN_18074b280(uVar4);
      }
    }
  }
  return;
}




/* gpu_device_get_removed_reason @ 0x1800b8290 */

// Function: gpu_device_get_removed_reason
// Purpose: Performs gpu device get removed reason.
// Description: Implementation of gpu_device_get_removed_reason; see body for parameter and behavior details.
undefined8 gpu_device_get_removed_reason(longlong param_1)

{
  undefined8 uVar1;
  
  if (*(longlong **)(param_1 + 0x1d78) != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800b829f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x1d78) + 0x138))();
    return uVar1;
  }
  return 0;
}




/* clear_adapter_desc_vector @ 0x1800b82b0 */

// Function: clear_adapter_desc_vector
// Purpose: Performs clear adapter desc vector.
// Description: Implementation of clear_adapter_desc_vector; see body for parameter and behavior details.
void clear_adapter_desc_vector(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xd0) {
    *(undefined ***)(lVar2 + 0x10) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* alloc_subresource_layout_array @ 0x1800b8320 */

// Function: alloc_subresource_layout_array
// Purpose: Performs alloc subresource layout array.
// Description: Implementation of alloc_subresource_layout_array; see body for parameter and behavior details.
longlong alloc_subresource_layout_array(ulonglong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x18,3);
  iVar3 = 0;
  puVar2 = (undefined8 *)(lVar1 + 8);
  do {
    iVar3 = iVar3 + 1;
    puVar2[-1] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return lVar1;
}




/* clear_shader_macro_vector @ 0x1800b8380 */

// Function: clear_shader_macro_vector
// Purpose: Performs clear shader macro vector.
// Description: Implementation of clear_shader_macro_vector; see body for parameter and behavior details.
void clear_shader_macro_vector(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
    shader_macro_destructor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* command_list_d3d11_scalar_dtor @ 0x1800b83e0 */

// Function: command_list_d3d11_scalar_dtor
// Purpose: Performs command list d3d11 scalar dtor.
// Description: Implementation of command_list_d3d11_scalar_dtor; see body for parameter and behavior details.
undefined8 * command_list_d3d11_scalar_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglGraphics_command_list_d3d11::vftable;
  if ((longlong *)param_1[0x1084] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1084] + 0x10))();
    param_1[0x1084] = 0;
  }
  *param_1 = rglGraphics_command_list::vftable;
  if ((longlong *)param_1[0x104d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x104d] + 0x38))();
  }
  FUN_1802df060(param_1 + 0xfe8);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* adapter_desc_vector_push_back @ 0x1800b8480 */

// Function: adapter_desc_vector_push_back
// Purpose: Performs adapter desc vector push back.
// Description: Implementation of adapter_desc_vector_push_back; see body for parameter and behavior details.
void adapter_desc_vector_push_back(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  char *_Src;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar8 = (lVar7 - lVar6) / 0xd0;
  puVar2 = (undefined8 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_1800b850c;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0xd0,(char)param_1[3],param_4,0xfffffffffffffffe);
  lVar7 = param_1[1];
  lVar6 = *param_1;
LAB_1800b850c:
  puVar4 = puVar2;
  if (lVar6 != lVar7) {
    lVar6 = lVar6 - (longlong)puVar2;
    puVar5 = puVar2 + 4;
    do {
      *puVar4 = *(undefined8 *)(lVar6 + -0x20 + (longlong)puVar5);
      *(undefined4 *)(puVar5 + -3) = *(undefined4 *)(lVar6 + -0x18 + (longlong)puVar5);
      puVar5[-2] = rglString_base::vftable;
      puVar5[-1] = 0;
      *(undefined4 *)puVar5 = 0;
      puVar5[-2] = rglConstString<128>::vftable;
      puVar5[-1] = puVar5 + 1;
      *(undefined4 *)puVar5 = 0;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined4 *)puVar5 = *(undefined4 *)(lVar6 + (longlong)puVar5);
      pcVar1 = *(char **)(lVar6 + -8 + (longlong)puVar5);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar5[-1],0x80,_Src);
      *(undefined4 *)(puVar5 + 0x11) = *(undefined4 *)(lVar6 + 0x88 + (longlong)puVar5);
      *(undefined4 *)((longlong)puVar5 + 0x8c) = *(undefined4 *)(lVar6 + 0x8c + (longlong)puVar5);
      puVar5[0x12] = *(undefined8 *)(lVar6 + 0x90 + (longlong)puVar5);
      puVar5[0x13] = *(undefined8 *)(lVar6 + 0x98 + (longlong)puVar5);
      puVar5[0x14] = *(undefined8 *)(lVar6 + 0xa0 + (longlong)puVar5);
      *(undefined1 *)(puVar5 + 0x15) = *(undefined1 *)(lVar6 + 0xa8 + (longlong)puVar5);
      *(undefined1 *)((longlong)puVar5 + 0xa9) = *(undefined1 *)(lVar6 + 0xa9 + (longlong)puVar5);
      *(undefined1 *)((longlong)puVar5 + 0xaa) = *(undefined1 *)(lVar6 + 0xaa + (longlong)puVar5);
      *(undefined1 *)((longlong)puVar5 + 0xab) = *(undefined1 *)(lVar6 + 0xab + (longlong)puVar5);
      *(undefined1 *)((longlong)puVar5 + 0xac) = *(undefined1 *)(lVar6 + 0xac + (longlong)puVar5);
      puVar4 = puVar4 + 0x1a;
      lVar3 = (longlong)puVar5 + lVar6 + 0xb0;
      puVar5 = puVar5 + 0x1a;
    } while (lVar3 != lVar7);
  }
  profile_scene_entry_copy(puVar4,param_2);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar7) {
    do {
      *(undefined ***)(lVar6 + 0x10) = rglString_base::vftable;
      lVar6 = lVar6 + 0xd0;
    } while (lVar6 != lVar7);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar4 + 0x1a);
  param_1[2] = (longlong)(puVar2 + lVar8 * 0x1a);
  return;
}




/* shader_macro_destructor @ 0x1800b86f0 */

// Function: shader_macro_destructor
// Purpose: Performs shader macro destructor.
// Description: Implementation of shader_macro_destructor; see body for parameter and behavior details.
void shader_macro_destructor(undefined8 *param_1)

{
  param_1[0xb] = rglVarString::vftable;
  if (param_1[0xc] != 0) {
    FUN_18074b280();
  }
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xb] = rglString_base::vftable;
  *param_1 = rglString_base::vftable;
  return;
}




/* zero_task_context @ 0x1800b8760 */

// Function: zero_task_context
// Purpose: Performs zero task context.
// Description: Implementation of zero_task_context; see body for parameter and behavior details.
void zero_task_context(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)*param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return;
}




/* device_thread_release_resources @ 0x1800b8810 */

// Function: device_thread_release_resources
// Purpose: Performs device thread release resources.
// Description: Implementation of device_thread_release_resources; see body for parameter and behavior details.
void device_thread_release_resources(longlong *param_1)

{
  longlong *plVar1;
  
  if (*(longlong *)(*param_1 + 0x121e0) != 0) {
    FUN_180277ed0();
    plVar1 = *(longlong **)(*param_1 + 0x121e0);
    *(undefined8 *)(*param_1 + 0x121e0) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  FUN_1802df5d0(*(undefined8 *)(*param_1 + 0x1cd8));
  return;
}




/* execute_thread_task @ 0x1800b8910 */

// Function: execute_thread_task
// Purpose: Performs execute thread task.
// Description: Implementation of execute_thread_task; see body for parameter and behavior details.
void execute_thread_task(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  (**(code **)(param_2 + 0x18))(param_3);
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800b8946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x10))(param_2,0,0);
    return;
  }
  return;
}




/* gpu_device_notify_setting @ 0x1800b8950 */

// Function: gpu_device_notify_setting
// Purpose: Performs gpu device notify setting.
// Description: Implementation of gpu_device_notify_setting; see body for parameter and behavior details.
void gpu_device_notify_setting(longlong *param_1,int param_2)

{
  if (*(int *)((longlong)param_1 + 0x1d5c) != param_2) {
    *(int *)((longlong)param_1 + 0x1d5c) = param_2;
    if ((undefined **)*param_1 != rglGPU_device_d3d11::vftable) {
      (*(code *)((undefined **)*param_1)[0xc])();
    }
  }
  return;
}




/* free_optional_ptr @ 0x1800b8980 */

// Function: free_optional_ptr
// Purpose: Performs free optional ptr.
// Description: Implementation of free_optional_ptr; see body for parameter and behavior details.
void free_optional_ptr(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* shader_target_to_name @ 0x1800b89c0 */

// Function: shader_target_to_name
// Purpose: Performs shader target to name.
// Description: Implementation of shader_target_to_name; see body for parameter and behavior details.
undefined1 * shader_target_to_name(undefined4 param_1)

{
  undefined1 *puVar1;
  
  switch(param_1) {
  case 0:
    puVar1 = &DAT_180ae4ab8;
    break;
  case 1:
    puVar1 = &DAT_180ae4ac0;
    break;
  case 2:
    puVar1 = &DAT_180ae4ac4;
    break;
  case 3:
    puVar1 = &DAT_180ae4ac8;
    break;
  case 4:
    puVar1 = &DAT_180ae4acc;
    break;
  case 5:
    puVar1 = &DAT_180ae4abc;
    break;
  default:
    puVar1 = &DAT_180a6d643;
  }
  return puVar1;
}




/* shader_stage_get_name @ 0x1800b8a90 */

// Function: shader_stage_get_name
// Purpose: Performs shader stage get name.
// Description: Implementation of shader_stage_get_name; see body for parameter and behavior details.
char * shader_stage_get_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "VERTEX_SHADER";
  case 1:
    return "PIXEL_SHADER";
  case 2:
    return "DOMAIN_SHADER";
  case 3:
    return "HULL_SHADER";
  case 4:
    return "COMPUTE_SHADER";
  case 5:
    return "GEOMETRY_SHADER";
  default:
    return "UNKNOWN";
  }
}




/* half_to_float @ 0x1800b8b00 */

// Function: half_to_float
// Purpose: Performs half to float.
// Description: Implementation of half_to_float; see body for parameter and behavior details.
uint half_to_float(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1 & 0x3ff;
  if ((param_1 & 0x7c00) == 0x7c00) {
    uVar3 = 0x8f;
  }
  else if ((param_1 & 0x7c00) == 0) {
    if ((param_1 & 0x3ff) == 0) {
      uVar3 = 0xffffff90;
    }
    else {
      uVar3 = 1;
      do {
        uVar3 = uVar3 - 1;
        uVar1 = uVar4 * 2;
        uVar2 = uVar4 & 0x7fffffff;
        uVar4 = uVar1;
      } while ((uVar2 >> 9 & 1) == 0);
      uVar4 = uVar1 & 0x3ff;
    }
  }
  else {
    uVar3 = param_1 >> 10 & 0x1f;
  }
  return (param_1 & 0x8000) << 0x10 | (uVar3 + 0x70) * 0x800000 | uVar4 << 0xd;
}




/* vector_clear_180160cb0 @ 0x1800b8b80 */

// Function: vector_clear_180160cb0
// Purpose: Performs vector clear 180160cb0.
// Description: Implementation of vector_clear_180160cb0; see body for parameter and behavior details.
undefined8 * vector_clear_180160cb0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  return param_1;
}




/* compute_texture_mip_layout @ 0x1800b8ba0 */

// Function: compute_texture_mip_layout
// Purpose: Performs compute texture mip layout.
// Description: Implementation of compute_texture_mip_layout; see body for parameter and behavior details.
void compute_texture_mip_layout(longlong *param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
  uVar13 = 0;
  uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
  if (*(short *)((longlong)param_1 + 0x62) != 0) {
    bVar5 = *(byte *)((longlong)param_1 + 0x65);
    uVar7 = uVar13;
    uVar14 = uVar13;
    do {
      uVar6 = (uint)uVar2;
      uVar11 = (uint)uVar1;
      iVar8 = (int)uVar7;
      uVar7 = uVar13;
      if (bVar5 != 0) {
        do {
          switch(*(undefined4 *)((longlong)param_1 + 0x54)) {
          case 0xf:
          case 0x14:
            lVar9 = 8;
            break;
          default:
            iVar3 = FUN_1802e3c20(*(undefined4 *)((longlong)param_1 + 0x54));
            uVar10 = (ulonglong)uVar6;
            uVar4 = (ulonglong)(iVar3 * uVar11 + 7 >> 3);
            goto LAB_1800b8c75;
          case 0x11:
          case 0x13:
          case 0x15:
          case 0x16:
          case 0x17:
            lVar9 = 0x10;
          }
          uVar4 = uVar13;
          if (uVar11 != 0) {
            uVar12 = uVar11 + 3 >> 2;
            uVar4 = 1;
            if (1 < uVar12) {
              uVar4 = (ulonglong)uVar12;
            }
          }
          uVar10 = uVar13;
          if (uVar6 != 0) {
            uVar12 = uVar6 + 3 >> 2;
            uVar10 = 1;
            if (1 < uVar12) {
              uVar10 = (ulonglong)uVar12;
            }
          }
          uVar4 = lVar9 * uVar4;
LAB_1800b8c75:
          iVar3 = (int)uVar7;
          uVar12 = uVar11 >> 1;
          *(ulonglong *)
           (param_2 + 8 +
           (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18) =
               uVar14;
          lVar9 = *param_1 + uVar14;
          uVar14 = uVar14 + uVar10 * uVar4;
          *(longlong *)
           (param_2 +
           (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18) =
               lVar9;
          *(int *)(param_2 + 0x10 +
                  (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18)
               = (int)uVar4;
          *(int *)(param_2 + 0x14 +
                  (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18)
               = (int)(uVar10 * uVar4);
          bVar5 = *(byte *)((longlong)param_1 + 0x65);
          uVar11 = 1;
          if (1 < uVar12) {
            uVar11 = uVar12;
          }
          uVar12 = uVar6 >> 1;
          uVar6 = 1;
          if (1 < uVar12) {
            uVar6 = uVar12;
          }
          uVar7 = (ulonglong)(iVar3 + 1U);
        } while ((int)(iVar3 + 1U) < (int)(uint)bVar5);
      }
      uVar7 = (ulonglong)(iVar8 + 1U);
      uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
      uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
    } while ((int)(iVar8 + 1U) < (int)(uint)*(ushort *)((longlong)param_1 + 0x62));
  }
  return;
}




/* resource_handle_release @ 0x1800b8d70 */

// Function: resource_handle_release
// Purpose: Performs resource handle release.
// Description: Implementation of resource_handle_release; see body for parameter and behavior details.
void resource_handle_release(longlong *param_1)

{
  if (*(char *)((longlong)param_1 + 0x11) == '\0') {
    if (((char)param_1[2] == '\0') && (*param_1 != 0)) {
      FUN_18074b280();
    }
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}




/* gpu_get_buffer_slot_address @ 0x1800b8db0 */

// Function: gpu_get_buffer_slot_address
// Purpose: Performs gpu get buffer slot address.
// Description: Implementation of gpu_get_buffer_slot_address; see body for parameter and behavior details.
longlong gpu_get_buffer_slot_address(longlong param_1,int param_2,int param_3)

{
  if (*(longlong *)(param_1 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    return (longlong)(param_3 + param_2 * 2) * 0x10 + *(longlong *)(param_1 + 0x1e0);
  }
  return 0;
}




/* option_set_invalid_value_warn @ 0x1800b8df0 */

// Function: option_set_invalid_value_warn
// Purpose: Performs option set invalid value warn.
// Description: Implementation of option_set_invalid_value_warn; see body for parameter and behavior details.
void option_set_invalid_value_warn(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x1e90) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x1e98))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x1e40) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x1e40);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x1e30) = *(undefined4 *)(lVar1 + 0x1e78);
    return;
  }
  *(undefined4 *)(lVar1 + 0x1e30) = param_2;
  return;
}




/* string_list_destroy_recursive @ 0x1800b8e80 */

// Function: string_list_destroy_recursive
// Purpose: Performs string list destroy recursive.
// Description: Implementation of string_list_destroy_recursive; see body for parameter and behavior details.
void string_list_destroy_recursive(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      string_list_destroy_recursive(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[5] = rglVarString::vftable;
      if (param_2[6] != 0) {
        FUN_18074b280();
      }
      param_2[6] = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      param_2[5] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* string_list_member_destructor_1 @ 0x1800b8f30 */

// Function: string_list_member_destructor_1
// Purpose: Performs string list member destructor 1.
// Description: Implementation of string_list_member_destructor_1; see body for parameter and behavior details.
void string_list_member_destructor_1(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* string_list_member_destructor_2 @ 0x1800b8f50 */

// Function: string_list_member_destructor_2
// Purpose: Performs string list member destructor 2.
// Description: Implementation of string_list_member_destructor_2; see body for parameter and behavior details.
void string_list_member_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* string_list_member_destructor_3 @ 0x1800b8f80 */

// Function: string_list_member_destructor_3
// Purpose: Performs string list member destructor 3.
// Description: Implementation of string_list_member_destructor_3; see body for parameter and behavior details.
void string_list_member_destructor_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_list_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* intrusive_list_init @ 0x1800b8fb0 */

// Function: intrusive_list_init
// Purpose: Performs intrusive list init.
// Description: Implementation of intrusive_list_init; see body for parameter and behavior details.
longlong intrusive_list_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return param_1;
}




/* option_manager_init @ 0x1800b8ff0 */

// Function: option_manager_init
// Purpose: Performs option manager init.
// Description: Implementation of option_manager_init; see body for parameter and behavior details.
longlong option_manager_init(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  _Mtx_init_in_situ(param_1 + 0x68,0x102,param_3,param_4,0xfffffffffffffffe);
  lVar1 = param_1 + 0xb8;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xc0) = lVar1;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  lVar1 = param_1 + 0xe8;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x110) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0xf0) = lVar1;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return param_1;
}




/* option_file_base_init @ 0x1800b90e0 */

// Function: option_file_base_init
// Purpose: Performs option file base init.
// Description: Implementation of option_file_base_init; see body for parameter and behavior details.
undefined8 * option_file_base_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = rglOption_file_base::vftable;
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
  puVar1 = param_1 + 0x12;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x17) = 3;
  *puVar1 = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  FUN_180722e70(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x11) = 0;
  return param_1;
}




/* option_file_scalar_deleting_dtor @ 0x1800b91c0 */

// Function: option_file_scalar_deleting_dtor
// Purpose: Performs option file scalar deleting dtor.
// Description: Implementation of option_file_scalar_deleting_dtor; see body for parameter and behavior details.
void * option_file_scalar_deleting_dtor(void *param_1,ulonglong param_2)

{
  option_file_base_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* option_file_base_destructor @ 0x1800b9200 */

// Function: option_file_base_destructor
// Purpose: Performs option file base destructor.
// Description: Implementation of option_file_base_destructor; see body for parameter and behavior details.
void option_file_base_destructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglOption_file_base::vftable;
  param_1[0x18] = rglVarString::vftable;
  if (param_1[0x19] != 0) {
    FUN_18074b280();
  }
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x18] = rglString_base::vftable;
  tree_nodes_recursive_free(param_1 + 0x12,param_1[0x14],param_3,param_4,uVar1);
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  return;
}




/* option_file_set_state_flag @ 0x1800b92e0 */

// Function: option_file_set_state_flag
// Purpose: Performs option file set state flag.
// Description: Implementation of option_file_set_state_flag; see body for parameter and behavior details.
void option_file_set_state_flag(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}




/* debug_print_option_values @ 0x1800b92f0 */

// Function: debug_print_option_values
// Purpose: Performs debug print option values.
// Description: Implementation of debug_print_option_values; see body for parameter and behavior details.
void debug_print_option_values(longlong *param_1,longlong param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char *_Str;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  undefined1 *puVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined **local_a0;
  char *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  void *local_58;
  int local_50;
  ulonglong local_48;
  
  uVar17 = 0xfffffffffffffffe;
  uVar13 = 0;
  lVar9 = param_1[1];
  plVar6 = param_1;
  uVar14 = uVar13;
  if (param_1[2] - lVar9 >> 3 != 0) {
    do {
      puVar1 = *(undefined1 **)(*(longlong *)(lVar9 + uVar13) + 0x10);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      debug_print_option_int(plVar6,param_2,puVar11,*(longlong *)(lVar9 + uVar13),uVar17);
      uVar7 = (int)uVar14 + 1;
      uVar13 = uVar13 + 8;
      lVar9 = param_1[1];
      plVar6 = (longlong *)(param_1[2] - lVar9 >> 3);
      uVar14 = (ulonglong)uVar7;
    } while ((longlong *)(longlong)(int)uVar7 < plVar6);
  }
  uVar14 = 0;
  lVar9 = param_1[5];
  uVar13 = uVar14;
  if (param_1[6] - lVar9 >> 3 != 0) {
    do {
      puVar1 = *(undefined1 **)(*(float **)(lVar9 + uVar13) + 4);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (void *)0x0;
      local_90 = 0;
      FUN_180723470(&local_a0,"%s = %.4f\n",puVar11,(double)**(float **)(lVar9 + uVar13));
      fwrite(local_98,1,(longlong)(int)local_90,*(FILE **)(param_2 + 8));
      local_a0 = rglVarString::vftable;
      if (local_98 != (void *)0x0) {
        FUN_18074b280();
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      uVar7 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar7;
      lVar9 = param_1[5];
      uVar13 = uVar13 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(param_1[6] - lVar9 >> 3));
  }
  lVar16 = 0;
  iVar15 = 0;
  lVar9 = param_1[9];
  if (param_1[10] - lVar9 >> 3 != 0) {
    do {
      lVar9 = *(longlong *)(lVar9 + lVar16);
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (char *)0x0;
      local_90 = 0;
      if (*(int *)(lVar9 + 0x10) == 0) {
LAB_1800b95be:
        _Str = local_98;
        uVar7 = 0;
        if (*(longlong *)(lVar9 + 8) != 0) {
          local_90 = 0;
          if (local_98 != (char *)0x0) {
            *local_98 = '\0';
          }
          local_88 = local_88 & 0xffffffff;
          uVar7 = 0;
        }
      }
      else {
        iVar2 = *(int *)(lVar9 + 0x10) + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *_Str = '\0';
        uVar13 = (ulonglong)_Str & 0xffffffffffc00000;
        if (uVar13 == 0) {
          uVar7 = 0;
        }
        else {
          lVar8 = ((longlong)_Str - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
          puVar10 = (uint *)(lVar8 - (ulonglong)*(uint *)(lVar8 + 4));
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            uVar7 = puVar10[7];
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
          }
          else {
            uVar7 = puVar10[7];
            if (uVar7 < 0x4000000) {
              uVar14 = (ulonglong)uVar7;
            }
            else {
              uVar14 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
            uVar7 = uVar7 - (int)(((longlong)_Str -
                                  (((longlong)((longlong)puVar10 + (-0x80 - uVar13)) / 0x50) *
                                   0x10000 + uVar13)) % uVar14);
          }
        }
        local_88 = CONCAT44(local_88._4_4_,uVar7);
        local_98 = _Str;
        if (*(int *)(lVar9 + 0x10) == 0) goto LAB_1800b95be;
        memcpy(_Str,*(void **)(lVar9 + 8),(ulonglong)(*(int *)(lVar9 + 0x10) + 1));
        local_90 = *(uint *)(lVar9 + 0x10);
        local_88 = CONCAT44(*(undefined4 *)(lVar9 + 0x1c),(undefined4)local_88);
        uVar7 = local_90;
      }
      while ((0 < (int)uVar7 && (pcVar3 = strstr(_Str," "), pcVar3 != (char *)0x0))) {
        iVar12 = 1;
        iVar2 = (int)pcVar3 - (int)local_98;
        if (uVar7 < iVar2 + 1U) {
          iVar12 = uVar7 - iVar2;
        }
        uVar5 = iVar2 + iVar12;
        if (uVar5 < uVar7) {
          pcVar3 = _Str + (int)uVar5;
          uVar13 = (ulonglong)(uVar7 - uVar5);
          do {
            pcVar3[-(longlong)iVar12] = *pcVar3;
            pcVar3 = pcVar3 + 1;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        local_90 = uVar7 - iVar12;
        _Str[local_90] = '\0';
        uVar7 = 0;
        local_80 = rglVarString::vftable;
        local_68 = 0;
        local_78 = (undefined4 *)0x0;
        local_70 = 0;
        puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar4 = 0;
        uVar13 = (ulonglong)puVar4 & 0xffffffffffc00000;
        if (uVar13 != 0) {
          lVar9 = ((longlong)puVar4 - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
          puVar10 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            uVar7 = puVar10[7];
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
          }
          else {
            uVar7 = puVar10[7];
            if (uVar7 < 0x4000000) {
              uVar14 = (ulonglong)uVar7;
            }
            else {
              uVar14 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
            uVar7 = uVar7 - (int)(((longlong)puVar4 -
                                  (((longlong)((longlong)puVar10 + (-0x80 - uVar13)) / 0x50) *
                                   0x10000 + uVar13)) % uVar14);
          }
        }
        *puVar4 = DAT_180ae4d98;
        *(undefined2 *)(puVar4 + 1) = DAT_180ae4d9c;
        local_70 = 5;
        local_78 = puVar4;
        local_68._0_4_ = uVar7;
        FUN_180723cf0(&local_a0,iVar2,&local_80);
        local_80 = rglVarString::vftable;
        FUN_18074b280(puVar4);
        local_78 = (undefined4 *)0x0;
        local_68 = (ulonglong)local_68._4_4_ << 0x20;
        local_80 = rglString_base::vftable;
        _Str = local_98;
        uVar7 = local_90;
      }
      pcVar3 = "";
      if (_Str != (char *)0x0) {
        pcVar3 = _Str;
      }
      puVar1 = *(undefined1 **)(*(longlong *)(param_1[9] + lVar16) + 0x48);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (void *)0x0;
      local_50 = 0;
      if (pcVar3 == (char *)0x0) {
LAB_1800b9812:
        pcVar3 = "null";
      }
      else {
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (pcVar3[lVar9] != '\0');
        if (lVar9 == 0) goto LAB_1800b9812;
      }
      FUN_180723470(&local_60,"%s = %s\n",puVar11,pcVar3);
      fwrite(local_58,1,(longlong)local_50,*(FILE **)(param_2 + 8));
      local_60 = rglVarString::vftable;
      if (local_58 != (void *)0x0) {
        FUN_18074b280();
      }
      local_58 = (void *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (_Str != (char *)0x0) {
        FUN_18074b280(_Str);
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 8;
      lVar9 = param_1[9];
    } while ((ulonglong)(longlong)iVar15 < (ulonglong)(param_1[10] - lVar9 >> 3));
  }
  uVar14 = 0;
  lVar9 = param_1[0xd];
  uVar13 = uVar14;
  if (param_1[0xe] - lVar9 >> 3 != 0) {
    do {
      puVar1 = (undefined1 *)(*(undefined8 **)(lVar9 + uVar13))[3];
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (void *)0x0;
      local_50 = 0;
      FUN_180723470(&local_60,"%s = %llu\n",puVar11,**(undefined8 **)(lVar9 + uVar13));
      fwrite(local_58,1,(longlong)local_50,*(FILE **)(param_2 + 8));
      local_60 = rglVarString::vftable;
      if (local_58 != (void *)0x0) {
        FUN_18074b280();
      }
      local_58 = (void *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      uVar7 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar7;
      lVar9 = param_1[0xd];
      uVar13 = uVar13 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(param_1[0xe] - lVar9 >> 3));
  }
                    /* WARNING: Could not recover jumptable at 0x0001800b99a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,param_2);
  return;
}




/* debug_print_option_int @ 0x1800b99b0 */

// Function: debug_print_option_int
// Purpose: Performs debug print option int.
// Description: Implementation of debug_print_option_int; see body for parameter and behavior details.
void debug_print_option_int(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined **local_30;
  void *local_28;
  int local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (void *)0x0;
  local_20 = 0;
  FUN_180723470(&local_30,"%s = %d\n",param_3,*param_4,0xfffffffffffffffe);
  fwrite(local_28,1,(longlong)local_20,*(FILE **)(param_2 + 8));
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* option_file_parse_lines @ 0x1800b9a60 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: option_file_parse_lines
// Purpose: Performs option file parse lines.
// Description: Implementation of option_file_parse_lines; see body for parameter and behavior details.
bool option_file_parse_lines(longlong *param_1,longlong param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auStack_10b8 [32];
  char local_1098 [8];
  undefined **local_1090;
  longlong local_1088;
  int local_1080;
  undefined8 local_1078;
  undefined **local_1070;
  longlong local_1068;
  undefined4 local_1060;
  ulonglong local_1058;
  undefined8 local_1050;
  char local_1048 [4096];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1800b9a7e;
  local_1050 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_10b8;
  bVar1 = true;
  local_1090 = rglVarString::vftable;
  local_1078 = 0;
  local_1088 = 0;
  local_1080 = 0;
  local_1070 = rglVarString::vftable;
  local_1058 = 0;
  local_1068 = 0;
  local_1060 = 0;
  iVar3 = feof(*(FILE **)(param_2 + 8));
  do {
    uVar5 = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x11) = 1;
      (**(code **)(*param_1 + 0x18))(param_1);
      local_1070 = rglVarString::vftable;
      if (local_1068 != 0) {
        FUN_18074b280();
      }
      local_1068 = 0;
      local_1058 = local_1058 & 0xffffffff00000000;
      local_1070 = rglString_base::vftable;
      local_1090 = rglVarString::vftable;
      if (local_1088 != 0) {
        FUN_18074b280();
      }
      return bVar1;
    }
    do {
      uVar4 = uVar5;
      fread(local_1098,1,1,*(FILE **)(param_2 + 8));
      local_1048[uVar4] = local_1098[0];
      uVar5 = uVar4 + 1;
      iVar3 = feof(*(FILE **)(param_2 + 8));
      if ((iVar3 != 0) || (local_1098[0] == '\n')) break;
    } while ((longlong)uVar5 < 0xffd);
    if (0xfff < uVar5) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_1048[uVar4 + 1] = '\0';
    if ((local_1048[0] != '#') && (debug_set_filters(), 0 < local_1080)) {
      cVar2 = option_parse_string_value(param_1,&local_1090,&local_1070);
      if ((bVar1) && (cVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    iVar3 = feof(*(FILE **)(param_2 + 8));
  } while( true );
}




/* debug_set_filters @ 0x1800b9c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: debug_set_filters
// Purpose: Performs debug set filters.
// Description: Implementation of debug_set_filters; see body for parameter and behavior details.
void debug_set_filters(undefined8 param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auStack_e8 [32];
  undefined1 local_c8;
  undefined8 local_b8;
  longlong local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_70 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  *(undefined4 *)(param_3 + 0x10) = 0;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_3 + 8) = 0;
  }
  *(undefined4 *)(param_4 + 2) = 0;
  if ((undefined1 *)param_4[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_4[1] = 0;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_2 + lVar6) != '\0');
  iVar3 = 0;
  local_b0 = 0;
  local_a8 = rglVarString::vftable;
  local_b8 = 0;
  local_90 = 0;
  puVar7 = (undefined1 *)0x0;
  local_a0 = (undefined1 *)0x0;
  uVar13 = 0;
  local_98 = 0;
  iVar5 = 1;
  local_80 = (longlong)(int)lVar6;
  local_78 = param_2;
  if (0 < local_80) {
    local_88 = 0;
    do {
      cVar2 = *(char *)(local_88 + local_78);
      if ((((byte)(cVar2 - 0x24U) < 0x3c) &&
          ((0x97fffffe07fff01U >> ((longlong)(char)(cVar2 - 0x24U) & 0x3fU) & 1) != 0)) ||
         ((byte)(cVar2 + 0x9fU) < 0x1a)) {
        iVar12 = 1;
        iVar11 = iVar12;
        if (iVar3 == 0) {
LAB_1800b9e05:
          FUN_180722b50(param_3,*(int *)(param_3 + 0x10) + 1);
          *(char *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8)) = cVar2;
          *(undefined1 *)((ulonglong)(*(int *)(param_3 + 0x10) + 1) + *(longlong *)(param_3 + 8)) =
               0;
          *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
          iVar3 = iVar11;
        }
        else if (iVar3 == 2) {
          iVar3 = 3;
LAB_1800b9e37:
          FUN_180722b50(param_4,(int)param_4[2] + 1);
          *(char *)((ulonglong)*(uint *)(param_4 + 2) + param_4[1]) = cVar2;
          *(undefined1 *)((ulonglong)((int)param_4[2] + 1) + param_4[1]) = 0;
          *(int *)(param_4 + 2) = (int)param_4[2] + 1;
        }
        else {
          if (iVar3 == 4) {
            iVar3 = 5;
          }
          else {
            iVar11 = iVar3;
            if (iVar3 == 1) goto LAB_1800b9e05;
            if (iVar3 == 3) goto LAB_1800b9e37;
            if (iVar3 != 5) goto LAB_1800b9f45;
          }
          if (iVar5 == 0) {
            lVar6 = 1;
            if (uVar13 != 0) {
              puVar10 = &DAT_180a6d643;
              if (puVar7 != (undefined1 *)0x0) {
                puVar10 = puVar7;
              }
              lVar6 = strtoull(puVar10,0,10);
            }
            local_b0 = local_b0 + lVar6;
            uVar13 = 0;
            local_98 = 0;
            iVar5 = iVar12;
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = 0;
            }
          }
          uVar1 = uVar13 + 1;
          if (uVar1 != 0) {
            uVar4 = uVar13 + 2;
            if (puVar7 == (undefined1 *)0x0) {
              if ((int)uVar4 < 0x10) {
                uVar4 = 0x10;
              }
              puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
              *puVar7 = 0;
            }
            else {
              if (uVar4 <= (uint)local_b8) goto LAB_1800b9f2e;
              local_c8 = 0x13;
              puVar7 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar7,uVar4,0x10);
            }
            local_a0 = puVar7;
            local_b8 = FUN_18074b310(puVar7);
            local_90 = CONCAT44(local_90._4_4_,(int)local_b8);
          }
LAB_1800b9f2e:
          puVar7[uVar13] = cVar2;
          puVar7[uVar1] = 0;
          uVar13 = uVar1;
          local_98 = uVar1;
        }
      }
      else if (iVar3 == 1) {
        if (*(int *)(param_3 + 0x10) == 0x13) {
          iVar3 = strcmp(*(char **)(param_3 + 8),"system_debug_filter");
joined_r0x0001800b9db4:
          if (iVar3 == 0) {
            iVar3 = 4;
            goto LAB_1800b9f45;
          }
        }
        else if (*(int *)(param_3 + 0x10) == 0x11) {
          iVar3 = strcmp(*(char **)(param_3 + 8),"user_debug_filter");
          goto joined_r0x0001800b9db4;
        }
        iVar3 = 2;
      }
      else if (iVar3 == 5) {
        iVar5 = 0;
      }
      else if (iVar3 == 3) {
        iVar3 = 6;
      }
LAB_1800b9f45:
      local_88 = local_88 + 1;
    } while (local_88 < local_80);
  }
  uVar8 = 1;
  iVar5 = *(int *)(param_3 + 0x10);
  if (((iVar5 == 0x13) &&
      (iVar3 = strcmp(*(char **)(param_3 + 8),"system_debug_filter"), iVar3 == 0)) ||
     ((iVar5 == 0x11 && (iVar3 = strcmp(*(char **)(param_3 + 8),"user_debug_filter"), iVar3 == 0))))
  {
    if (uVar13 != 0) {
      puVar10 = &DAT_180a6d643;
      if (puVar7 != (undefined1 *)0x0) {
        puVar10 = puVar7;
      }
      uVar8 = strtoull(puVar10,0,10);
      iVar5 = *(int *)(param_3 + 0x10);
    }
    if (iVar5 == 0x13) {
      iVar5 = strcmp(*(char **)(param_3 + 8),"system_debug_filter");
      bVar14 = iVar5 == 0;
    }
    else {
      bVar14 = false;
    }
    uVar9 = 0xffffffff00000000;
    if (!bVar14) {
      uVar9 = 0xffffffff;
    }
    FUN_180722250(local_68,0x20,&DAT_180ae4e14,local_b0 + (uVar9 & uVar8));
    (**(code **)(*param_4 + 0x10))(param_4,local_68);
  }
  local_a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  return;
}




/* option_parse_string_value @ 0x1800ba0b0 */

// Function: option_parse_string_value
// Purpose: Performs option parse string value.
// Description: Implementation of option_parse_string_value; see body for parameter and behavior details.
undefined1 option_parse_string_value(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined2 *puVar11;
  undefined ***pppuVar12;
  ulonglong uVar13;
  int iVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  longlong *plVar20;
  float *pfVar21;
  longlong *plVar22;
  longlong *plVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  bool bVar29;
  float fVar30;
  double dVar31;
  longlong *local_res8;
  uint local_res20;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  byte *local_a0;
  int local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  uint local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined **local_68;
  byte *local_60;
  int local_58;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  FUN_180722d50(&local_68);
  FUN_180722e70(&local_88,param_3);
  plVar20 = param_1 + 0x12;
  FUN_180722d50(&local_a8,param_2);
  plVar22 = (longlong *)param_1[0x14];
  plVar15 = plVar20;
  if (plVar22 != (longlong *)0x0) {
    do {
      if (local_98 == 0) {
        bVar29 = false;
        plVar23 = (longlong *)plVar22[1];
      }
      else {
        if ((int)plVar22[6] == 0) {
          bVar29 = true;
        }
        else {
          pbVar9 = local_a0;
          do {
            uVar26 = (uint)pbVar9[plVar22[5] - (longlong)local_a0];
            iVar14 = *pbVar9 - uVar26;
            if (*pbVar9 != uVar26) break;
            pbVar9 = pbVar9 + 1;
          } while (uVar26 != 0);
          bVar29 = 0 < iVar14;
          if (iVar14 < 1) {
            plVar23 = (longlong *)plVar22[1];
            goto LAB_1800ba177;
          }
        }
        plVar23 = (longlong *)*plVar22;
      }
LAB_1800ba177:
      plVar16 = plVar22;
      if (bVar29) {
        plVar16 = plVar15;
      }
      plVar15 = plVar16;
      plVar22 = plVar23;
    } while (plVar23 != (longlong *)0x0);
    if (plVar16 != plVar20) {
      if ((int)plVar16[6] == 0) goto LAB_1800ba1ba;
      if (local_98 != 0) {
        pbVar9 = (byte *)plVar16[5];
        lVar27 = (longlong)local_a0 - (longlong)pbVar9;
        do {
          bVar2 = *pbVar9;
          uVar26 = (uint)pbVar9[lVar27];
          if (bVar2 != uVar26) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar26 != 0);
        if ((int)(bVar2 - uVar26) < 1) goto LAB_1800ba1ba;
      }
    }
  }
  plVar16 = plVar20;
LAB_1800ba1ba:
  local_a8 = rglVarString::vftable;
  if (local_a0 != (byte *)0x0) {
    FUN_18074b280();
  }
  uVar13 = 0;
  uVar26 = 0;
  local_a0 = (byte *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  if ((plVar16 == plVar20) &&
     (cVar6 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3), cVar6 == '\0')) {
    lVar27 = param_1[1];
    uVar17 = param_1[2] - lVar27 >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 != 0) {
      do {
        iVar14 = *(int *)(*(longlong *)(uVar18 + lVar27) + 0x18);
        if (local_58 == iVar14) {
          if (local_58 != 0) {
            pbVar9 = local_60;
            do {
              pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar18 + lVar27) + 0x10) -
                                (longlong)local_60);
              iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
              if (iVar14 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1800ba26e:
          if (iVar14 == 0) {
            pfVar21 = *(float **)(lVar27 + (longlong)(int)uVar28 * 8);
            fVar30 = 1.4013e-45;
            if (local_78 != 0) {
              pcVar10 = "";
              if (local_80 != (char *)0x0) {
                pcVar10 = local_80;
              }
              fVar30 = (float)atoi(pcVar10);
            }
            local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar30);
            if (*(longlong *)(pfVar21 + 0x18) != 0) {
              cVar6 = (**(code **)(pfVar21 + 0x1a))(&local_res8);
              if (cVar6 == '\0') {
                if (DAT_180d8dce0 != '\0') goto LAB_1800ba465;
                puVar19 = &DAT_180a6d643;
                if (*(undefined1 **)(pfVar21 + 4) != (undefined1 *)0x0) {
                  puVar19 = *(undefined1 **)(pfVar21 + 4);
                }
                FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                              ,puVar19);
                *pfVar21 = pfVar21[0x12];
                uVar7 = 0;
                goto LAB_1800ba8d6;
              }
              fVar30 = local_res8._0_4_;
            }
            *pfVar21 = fVar30;
            goto LAB_1800ba8c6;
          }
        }
        else if (local_58 == 0) goto LAB_1800ba26e;
        uVar25 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar25;
        uVar18 = uVar18 + 8;
      } while ((ulonglong)(longlong)(int)uVar25 < uVar17);
    }
    lVar27 = param_1[5];
    uVar17 = param_1[6] - lVar27 >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 != 0) {
      do {
        iVar14 = *(int *)(*(longlong *)(uVar18 + lVar27) + 0x18);
        if (local_58 == iVar14) {
          if (local_58 != 0) {
            pbVar9 = local_60;
            do {
              pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar18 + lVar27) + 0x10) -
                                (longlong)local_60);
              iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
              if (iVar14 != 0) break;
              pbVar9 = pbVar9 + 1;
            } while (*pbVar1 != 0);
          }
LAB_1800ba36c:
          if (iVar14 != 0) goto LAB_1800ba372;
          pfVar21 = *(float **)(lVar27 + (longlong)(int)uVar28 * 8);
          fVar30 = DAT_180b26e1c;
          if (local_78 != 0) {
            pcVar10 = "";
            if (local_80 != (char *)0x0) {
              pcVar10 = local_80;
            }
            dVar31 = atof(pcVar10);
            fVar30 = (float)dVar31;
          }
          local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar30);
          if (*(longlong *)(pfVar21 + 0x18) != 0) {
            cVar6 = (**(code **)(pfVar21 + 0x1a))(&local_res8);
            if (cVar6 != '\0') {
              fVar30 = local_res8._0_4_;
              goto LAB_1800ba476;
            }
            if (DAT_180d8dce0 == '\0') {
              puVar19 = &DAT_180a6d643;
              if (*(undefined1 **)(pfVar21 + 4) != (undefined1 *)0x0) {
                puVar19 = *(undefined1 **)(pfVar21 + 4);
              }
              FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                            ,puVar19);
            }
LAB_1800ba465:
            *pfVar21 = pfVar21[0x12];
            goto LAB_1800ba46a;
          }
LAB_1800ba476:
          *pfVar21 = fVar30;
          goto LAB_1800ba8c6;
        }
        if (local_58 == 0) goto LAB_1800ba36c;
LAB_1800ba372:
        uVar25 = (int)uVar28 + 1;
        uVar28 = (ulonglong)uVar25;
        uVar18 = uVar18 + 8;
      } while ((ulonglong)(longlong)(int)uVar25 < uVar17);
    }
    local_res20 = 0;
    uVar17 = param_1[10] - param_1[9] >> 3;
    uVar28 = uVar13;
    uVar18 = uVar13;
    if (uVar17 == 0) {
LAB_1800ba4a9:
      lVar27 = param_1[0xd];
      uVar18 = param_1[0xe] - lVar27 >> 3;
      uVar28 = uVar13;
      if (uVar18 != 0) {
        do {
          iVar14 = *(int *)(*(longlong *)(uVar28 + lVar27) + 0x20);
          if (local_58 == iVar14) {
            if (local_58 != 0) {
              pbVar9 = local_60;
              do {
                pbVar1 = pbVar9 + (*(longlong *)(*(longlong *)(uVar28 + lVar27) + 0x18) -
                                  (longlong)local_60);
                iVar14 = (uint)*pbVar9 - (uint)*pbVar1;
                if (iVar14 != 0) break;
                pbVar9 = pbVar9 + 1;
              } while (*pbVar1 != 0);
            }
LAB_1800ba825:
            if (iVar14 == 0) {
              puVar5 = *(undefined8 **)(lVar27 + (longlong)(int)uVar13 * 8);
              plVar20 = (longlong *)0x1;
              if (local_78 != 0) {
                pcVar10 = "";
                if (local_80 != (char *)0x0) {
                  pcVar10 = local_80;
                }
                plVar20 = (longlong *)strtoull(pcVar10,0,10);
              }
              local_res8 = plVar20;
              if ((puVar5[0xd] == 0) || (cVar6 = (*(code *)puVar5[0xe])(&local_res8), cVar6 != '\0')
                 ) {
                *puVar5 = local_res8;
                goto LAB_1800ba8c6;
              }
              if (DAT_180d8dce0 == '\0') {
                puVar19 = &DAT_180a6d643;
                if ((undefined1 *)puVar5[3] != (undefined1 *)0x0) {
                  puVar19 = (undefined1 *)puVar5[3];
                }
                FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                              ,puVar19);
              }
              *puVar5 = puVar5[10];
              uVar7 = 0;
              goto LAB_1800ba8d6;
            }
          }
          else if (local_58 == 0) goto LAB_1800ba825;
          uVar26 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar26;
          uVar28 = uVar28 + 8;
        } while ((ulonglong)(longlong)(int)uVar26 < uVar18);
      }
LAB_1800ba46a:
      uVar7 = 0;
    }
    else {
LAB_1800ba3b0:
      lVar27 = *(longlong *)(uVar28 + param_1[9]);
      iVar14 = *(int *)(lVar27 + 0x50);
      if (local_58 == iVar14) {
        if (local_58 == 0) {
LAB_1800ba484:
          if (iVar14 != 0) goto LAB_1800ba48c;
          bVar29 = true;
        }
        else {
          pbVar9 = local_60;
          do {
            bVar2 = *pbVar9;
            bVar3 = pbVar9[*(longlong *)(lVar27 + 0x48) - (longlong)local_60];
            if (bVar2 != bVar3) break;
            pbVar9 = pbVar9 + 1;
          } while (bVar3 != 0);
          bVar29 = bVar2 == bVar3;
        }
      }
      else {
        if (local_58 == 0) goto LAB_1800ba484;
LAB_1800ba48c:
        bVar29 = false;
      }
      if (!bVar29) {
        local_res20 = (int)uVar18 + 1;
        uVar28 = uVar28 + 8;
        uVar18 = (ulonglong)local_res20;
        if (uVar17 <= (ulonglong)(longlong)(int)local_res20) goto LAB_1800ba4a9;
        goto LAB_1800ba3b0;
      }
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (char *)0x0;
      local_b8 = 0;
      if (local_78 != 0) {
        iVar14 = local_78 + 1;
        if (iVar14 < 0x10) {
          iVar14 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,
                                         CONCAT71((uint7)(uint3)((uint)local_58 >> 8),0x13));
        *local_c0 = '\0';
        uVar28 = (ulonglong)local_c0 & 0xffffffffffc00000;
        if (uVar28 != 0) {
          lVar27 = uVar28 + 0x80 + ((longlong)local_c0 - uVar28 >> 0x10) * 0x50;
          puVar24 = (uint *)(lVar27 - (ulonglong)*(uint *)(lVar27 + 4));
          if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
            uVar26 = puVar24[7];
            if (0x3ffffff < uVar26) {
              uVar26 = *puVar24 << 0x10;
            }
          }
          else {
            uVar26 = puVar24[7];
            if (uVar26 < 0x4000000) {
              uVar18 = (ulonglong)uVar26;
            }
            else {
              uVar18 = (ulonglong)*puVar24 << 0x10;
            }
            if (0x3ffffff < uVar26) {
              uVar26 = *puVar24 << 0x10;
            }
            uVar26 = uVar26 - (int)(((longlong)local_c0 -
                                    (((longlong)((longlong)puVar24 + (-0x80 - uVar28)) / 0x50) *
                                     0x10000 + uVar28)) % uVar18);
          }
        }
        local_b0 = CONCAT44(local_b0._4_4_,uVar26);
        if (local_78 != 0) {
          memcpy(local_c0,local_80,(ulonglong)(local_78 + 1));
          local_b8 = local_78;
          local_b0 = CONCAT44(local_6c,(undefined4)local_b0);
          goto LAB_1800ba680;
        }
      }
      if (local_80 != (char *)0x0) {
        local_b8 = 0;
        if (local_c0 != (char *)0x0) {
          *local_c0 = '\0';
        }
        local_b0 = local_b0 & 0xffffffff;
      }
LAB_1800ba680:
      while ((0 < (int)local_b8 && (pcVar10 = strstr(local_c0,"/\\s/\\"), pcVar10 != (char *)0x0)))
      {
        iVar14 = 5;
        uVar26 = (int)pcVar10 - (int)local_c0;
        uVar28 = (ulonglong)uVar26;
        if (local_b8 < uVar26 + 5) {
          iVar14 = local_b8 - uVar26;
        }
        uVar26 = uVar26 + iVar14;
        if (uVar26 < local_b8) {
          uVar28 = (ulonglong)(int)uVar26;
          do {
            local_c0[uVar28 - (longlong)iVar14] = local_c0[uVar28];
            uVar26 = uVar26 + 1;
            uVar28 = uVar28 + 1;
          } while (uVar26 < local_b8);
        }
        local_b8 = local_b8 - iVar14;
        local_c0[local_b8] = '\0';
        local_a8 = rglVarString::vftable;
        local_90 = 0;
        local_a0 = (byte *)0x0;
        local_98 = 0;
        puVar11 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar28 >> 8),0x13))
        ;
        *(undefined1 *)puVar11 = 0;
        local_a0 = (byte *)puVar11;
        uVar8 = FUN_18074b310(puVar11);
        *puVar11 = DAT_180ade4a4;
        local_98 = 1;
        local_90._0_4_ = uVar8;
        FUN_180723cf0(&local_c8,(int)pcVar10 - (int)local_c0,&local_a8);
        local_a8 = rglVarString::vftable;
        FUN_18074b280(puVar11);
        local_a0 = (byte *)0x0;
        local_90 = (ulonglong)local_90._4_4_ << 0x20;
        local_a8 = rglString_base::vftable;
      }
      uVar4 = *(undefined8 *)(local_res8[9] + (longlong)(int)local_res20 * 8);
      if (local_78 == 4) {
        do {
          uVar28 = uVar13 + 1;
          if (local_80[uVar13] != (&DAT_180ae4dac)[uVar13]) goto LAB_1800ba7db;
          uVar13 = uVar28;
        } while (uVar28 != 5);
        pppuVar12 = (undefined ***)FUN_180724280();
      }
      else {
LAB_1800ba7db:
        pppuVar12 = &local_c8;
      }
      uVar7 = option_set_invalid_value_default(uVar4,pppuVar12);
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
    }
  }
  else {
LAB_1800ba8c6:
    uVar7 = 1;
  }
LAB_1800ba8d6:
  local_88 = rglVarString::vftable;
  if (local_80 != (char *)0x0) {
    FUN_18074b280();
  }
  local_80 = (char *)0x0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  if (local_60 != (byte *)0x0) {
    FUN_18074b280();
  }
  return uVar7;
}




/* option_get_value_as_string @ 0x1800ba930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: option_get_value_as_string
// Purpose: Performs option get value as string.
// Description: Implementation of option_get_value_as_string; see body for parameter and behavior details.
undefined8 * option_get_value_as_string(longlong param_1,undefined8 *param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined1 *_Dst;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  int iVar14;
  undefined1 auStack_b8 [32];
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  ulonglong local_40;
  
  local_70 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_78 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  _Dst = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  uVar6 = 0;
  iVar3 = 0;
  local_88 = 0;
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3;
  local_68 = param_2;
  local_60 = param_1;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 8));
      iVar2 = *(int *)(lVar10 + 0x18);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x10);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800baa1e:
        if (iVar7 == 0) {
          vsnprintf_format_buffer(&local_60,&DAT_180adebe8,
                        **(undefined4 **)(*(longlong *)(param_1 + 8) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          iVar3 = 0;
          if (0 < iVar14) {
            iVar9 = (int)lVar10 + 2;
            iVar3 = iVar9;
            if (iVar9 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            local_90 = _Dst;
            uVar6 = FUN_18074b310(_Dst);
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            memcpy(_Dst,&local_60,(longlong)iVar9);
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800baa1e;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x28));
      iVar2 = *(int *)(lVar10 + 0x18);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x10);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800bab7f:
        if (iVar7 == 0) {
          FUN_180722250(&local_60,0x20,&DAT_180ae91d0,
                        (double)**(float **)(*(longlong *)(param_1 + 0x28) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          iVar3 = 0;
          if (0 < iVar14) {
            iVar9 = (int)lVar10 + 2;
            iVar3 = iVar9;
            if (iVar9 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            local_90 = _Dst;
            uVar6 = FUN_18074b310(_Dst);
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            memcpy(_Dst,&local_60,(longlong)iVar9);
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800bab7f;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x48));
      iVar2 = *(int *)(lVar10 + 0x50);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x48);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800bace6:
        if (iVar7 == 0) {
          lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x48) + (longlong)iVar14 * 8);
          iVar14 = *(int *)(lVar12 + 0x10);
          if (0 < iVar14) {
            iVar3 = iVar14 + 1;
            if (iVar3 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            uVar8 = (ulonglong)_Dst & 0xffffffffffc00000;
            if (uVar8 == 0) {
              uVar6 = 0;
            }
            else {
              lVar10 = ((longlong)_Dst - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
              puVar11 = (uint *)(lVar10 - (ulonglong)*(uint *)(lVar10 + 4));
              if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
                uVar6 = puVar11[7];
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
              }
              else {
                uVar6 = puVar11[7];
                if (uVar6 < 0x4000000) {
                  uVar13 = (ulonglong)uVar6;
                }
                else {
                  uVar13 = (ulonglong)*puVar11 << 0x10;
                }
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
                uVar6 = uVar6 - (int)(((longlong)_Dst -
                                      (((longlong)((longlong)puVar11 + (-0x80 - uVar8)) / 0x50) *
                                       0x10000 + uVar8)) % uVar13);
              }
            }
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            local_90 = _Dst;
            memcpy(_Dst,*(void **)(lVar12 + 8),(longlong)(*(int *)(lVar12 + 0x10) + 1));
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800bace6;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  iVar14 = 0;
  uVar8 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 3;
  if (uVar8 != 0) {
    iVar9 = *(int *)(param_3 + 0x10);
    lVar12 = 0;
    do {
      lVar10 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 0x68));
      iVar2 = *(int *)(lVar10 + 0x20);
      iVar7 = iVar9;
      if (iVar2 == iVar9) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(lVar10 + 0x18);
          lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar10;
            iVar7 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800baedc:
        if (iVar7 == 0) {
          FUN_180722250(&local_60,0x20,&DAT_180ae4e14,
                        **(undefined8 **)(*(longlong *)(param_1 + 0x68) + (longlong)iVar14 * 8));
          lVar12 = -1;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while (*(char *)((longlong)&local_60 + lVar10 + 1) != '\0');
          iVar14 = (int)(lVar10 + 1);
          if (0 < iVar14) {
            iVar3 = (int)lVar10 + 2;
            if (iVar3 < 0x10) {
              iVar3 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
            *_Dst = 0;
            uVar8 = (ulonglong)_Dst & 0xffffffffffc00000;
            if (uVar8 == 0) {
              uVar6 = 0;
            }
            else {
              lVar12 = ((longlong)_Dst - uVar8 >> 0x10) * 0x50 + 0x80 + uVar8;
              puVar11 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
              if ((*(byte *)((longlong)puVar11 + 0xe) & 2) == 0) {
                uVar6 = puVar11[7];
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
              }
              else {
                uVar6 = puVar11[7];
                if (uVar6 < 0x4000000) {
                  uVar13 = (ulonglong)uVar6;
                }
                else {
                  uVar13 = (ulonglong)*puVar11 << 0x10;
                }
                if (0x3ffffff < uVar6) {
                  uVar6 = *puVar11 << 0x10;
                }
                uVar6 = uVar6 - (int)(((longlong)_Dst -
                                      (((longlong)((longlong)puVar11 + (-0x80 - uVar8)) / 0x50) *
                                       0x10000 + uVar8)) % uVar13);
              }
            }
            local_80 = CONCAT44(local_80._4_4_,uVar6);
            local_90 = _Dst;
            memcpy(_Dst,&local_60,(longlong)((int)lVar10 + 2));
            iVar3 = iVar14;
          }
          *param_2 = rglString_base::vftable;
          param_2[1] = 0;
          *(undefined4 *)(param_2 + 2) = 0;
          *param_2 = rglVarString::vftable;
          *(int *)(param_2 + 2) = iVar3;
          param_2[1] = _Dst;
          *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
          *(uint *)(param_2 + 3) = uVar6;
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_1800baedc;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 8;
    } while ((ulonglong)(longlong)iVar14 < uVar8);
  }
  uVar5 = FUN_180724280();
  FUN_180722e70(param_2,uVar5);
  return param_2;
}




/* option_file_collect_entries @ 0x1800bb0f0 */

// Function: option_file_collect_entries
// Purpose: Performs option file collect entries.
// Description: Implementation of option_file_collect_entries; see body for parameter and behavior details.
void option_file_collect_entries(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  lVar1 = *(longlong *)(param_1 + 8);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x10) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 8);
      }
      lVar1 = *(longlong *)(param_1 + 8);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x28);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x30) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 8);
      }
      lVar1 = *(longlong *)(param_1 + 0x28);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  uVar3 = uVar5;
  uVar4 = uVar5;
  if (*(longlong *)(param_1 + 0x50) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar4 + lVar1) + 0x40);
      }
      lVar1 = *(longlong *)(param_1 + 0x48);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar4 = uVar4 + 8;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar1 >> 3));
  }
  lVar1 = *(longlong *)(param_1 + 0x68);
  uVar3 = uVar5;
  if (*(longlong *)(param_1 + 0x70) - lVar1 >> 3 != 0) {
    do {
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,*(longlong *)(uVar5 + lVar1) + 0x10);
      }
      lVar1 = *(longlong *)(param_1 + 0x68);
      uVar2 = (int)uVar3 + 1;
      uVar5 = uVar5 + 8;
      uVar3 = (ulonglong)uVar2;
    } while ((ulonglong)(longlong)(int)uVar2 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar1 >> 3));
  }
  return;
}




/* option_set_invalid_value_warn_2 @ 0x1800bb2c0 */

// Function: option_set_invalid_value_warn_2
// Purpose: Performs option set invalid value warn 2.
// Description: Implementation of option_set_invalid_value_warn_2; see body for parameter and behavior details.
void option_set_invalid_value_warn_2(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  
  lVar11 = *(longlong *)(param_1 + 8);
  uVar15 = 0;
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x10) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 8);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x28);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x30) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 0x28);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x48);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x50) - lVar11 >> 3 != 0) {
    do {
      lVar11 = *(longlong *)(uVar13 + lVar11);
      if ((*(longlong *)(lVar11 + 0xb0) == 0) ||
         (cVar3 = (**(code **)(lVar11 + 0xb8))(lVar11), cVar3 != '\0')) {
        uVar12 = *(uint *)(lVar11 + 0x10);
        if (*(longlong *)(lVar11 + 8) == 0) {
LAB_1800bb719:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 8),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb67a:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb719;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb67a;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb719;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x1c);
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar11 + 0x48) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(lVar11 + 0x48);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        uVar12 = *(uint *)(lVar11 + 0x90);
        if (*(longlong *)(lVar11 + 0x88) == 0) {
LAB_1800bb5b1:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 0x88),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb512:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb5b1;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb512;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb5b1;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x9c);
      }
      *(undefined4 *)(lVar11 + 0x3c) = uVar5;
      uVar12 = (int)uVar14 + 1;
      lVar11 = *(longlong *)(param_1 + 0x48);
      uVar13 = uVar13 + 8;
      uVar14 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x68);
  uVar13 = uVar15;
  if (*(longlong *)(param_1 + 0x70) - lVar11 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar15 + lVar11);
      puVar9 = puVar2;
      if ((puVar2[0xd] != 0) && (cVar3 = (*(code *)puVar2[0xe])(puVar2,puVar2 + 0xb), cVar3 == '\0')
         ) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if ((undefined1 *)puVar2[3] != (undefined1 *)0x0) {
            puVar8 = (undefined1 *)puVar2[3];
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar9 = puVar2 + 10;
      }
      uVar12 = (int)uVar13 + 1;
      puVar2[1] = *puVar9;
      uVar15 = uVar15 + 8;
      lVar11 = *(longlong *)(param_1 + 0x68);
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar11 >> 3));
  }
  return;
}




/* option_set_invalid_value_warn_3 @ 0x1800bb810 */

// Function: option_set_invalid_value_warn_3
// Purpose: Performs option set invalid value warn 3.
// Description: Implementation of option_set_invalid_value_warn_3; see body for parameter and behavior details.
undefined8 option_set_invalid_value_warn_3(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    cVar1 = (**(code **)(param_1 + 0xb8))(param_2);
    if (cVar1 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar2 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
          puVar2 = *(undefined1 **)(param_1 + 0x48);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar2);
      }
      FUN_180722f70(param_1 + 0x20,param_1 + 0x80);
      return 0;
    }
  }
  FUN_180722f70(param_1 + 0x20,param_2);
  return 1;
}




/* option_set_invalid_value_warn_4 @ 0x1800bb8a0 */

// Function: option_set_invalid_value_warn_4
// Purpose: Performs option set invalid value warn 4.
// Description: Implementation of option_set_invalid_value_warn_4; see body for parameter and behavior details.
longlong option_set_invalid_value_warn_4(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(longlong *)(param_1 + 0x60) != 0) {
    cVar2 = (**(code **)(param_1 + 0x68))(param_2,param_1 + 0x50);
    if (cVar2 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_1 + 0x10);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar3);
      }
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x48);
      return (ulonglong)(uint3)((uint)*(undefined4 *)(param_1 + 0x48) >> 8) << 8;
    }
  }
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}




/* option_get_global_flag @ 0x1800bb920 */

// Function: option_get_global_flag
// Purpose: Performs option get global flag.
// Description: Implementation of option_get_global_flag; see body for parameter and behavior details.
undefined4 option_get_global_flag(void)

{
  return DAT_180da0660;
}




/* rgl_resource_type_name @ 0x1800bb930 */

// Function: rgl_resource_type_name
// Purpose: Performs rgl resource type name.
// Description: Implementation of rgl_resource_type_name; see body for parameter and behavior details.
undefined8 * rgl_resource_type_name(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xb;
  strcpy_s((char *)param_2[1],0x80,"rglResource");
  return param_2;
}




/* rgl_resource_deleting_destructor @ 0x1800bb9b0 */

// Function: rgl_resource_deleting_destructor
// Purpose: Performs rgl resource deleting destructor.
// Description: Implementation of rgl_resource_deleting_destructor; see body for parameter and behavior details.
undefined8 * rgl_resource_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* rgl_resource_destructor @ 0x1800bba20 */

// Function: rgl_resource_destructor
// Purpose: Performs rgl resource destructor.
// Description: Implementation of rgl_resource_destructor; see body for parameter and behavior details.
void rgl_resource_destructor(undefined8 *param_1)

{
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* resource_find_texture_warn @ 0x1800bba70 */

// Function: resource_find_texture_warn
// Purpose: Performs resource find texture warn.
// Description: Implementation of resource_find_texture_warn; see body for parameter and behavior details.
undefined8 * resource_find_texture_warn(longlong param_1,undefined8 *param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_3 + 8);
    }
    plVar1 = (longlong *)FUN_1802f0fd0(param_1 + 0xa0,puVar2);
    if (plVar1 == (longlong *)0x0) {
      if (param_4 == '\0') {
        *param_2 = 0;
      }
      else {
        puVar2 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar2 = *(undefined1 **)(param_3 + 8);
        }
        log_message(DAT_180d91db0,0,7,"\nCannot find texture: %s\n",puVar2);
        puVar2 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar2 = *(undefined1 **)(param_3 + 8);
        }
        FUN_1807223c0("Unable to find texture: %s",puVar2);
        plVar1 = (longlong *)resource_get_material_error_texture(DAT_180d91d28);
        *param_2 = plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
      }
    }
    else {
      (**(code **)(*plVar1 + 0x28))(plVar1);
      *param_2 = plVar1;
    }
  }
  return param_2;
}




/* gpu_buffer_pool_acquire @ 0x1800bbba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
// Function: gpu_buffer_pool_acquire
// Purpose: Performs gpu buffer pool acquire.
// Description: Implementation of gpu_buffer_pool_acquire; see body for parameter and behavior details.
gpu_buffer_pool_acquire(undefined8 param_1,undefined8 *param_2,int param_3,longlong param_4,uint param_5,
             int param_6,int param_7,int param_8,int param_9,longlong *param_10,char param_11,
             uint param_12)

{
  longlong **pplVar1;
  uint uVar2;
  int iVar3;
  undefined ***pppuVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  char *_Src;
  int iVar17;
  longlong *plVar18;
  undefined1 auStack_2b8 [32];
  undefined4 *local_298;
  uint local_290;
  longlong *local_288;
  longlong *local_280;
  int local_278;
  longlong *local_270;
  longlong *local_268;
  int local_260;
  undefined4 local_25c;
  undefined8 *local_258;
  longlong local_250;
  longlong *local_248;
  longlong *local_240;
  undefined ***local_238;
  longlong *local_230;
  longlong *local_228;
  longlong *local_220;
  longlong *local_218;
  undefined8 *local_210;
  undefined1 local_1e0 [8];
  longlong *local_1d8;
  undefined8 *local_1d0;
  undefined **local_1c8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b0 [128];
  undefined4 local_130;
  longlong *local_128;
  uint local_120;
  int local_11c;
  longlong *local_118;
  undefined4 local_110;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  plVar14 = param_10;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_278 = param_8;
  plVar15 = (longlong *)0x0;
  local_25c = 0;
  local_258 = DAT_180d91db8;
  puVar6 = param_2;
  iVar17 = param_9;
  if (1 < (int)param_12) {
    puVar6 = (undefined8 *)((longlong)(param_9 + -1) % (longlong)(int)param_12 & 0xffffffff);
    iVar17 = ((param_9 + -1) / (int)param_12 + 1) * param_12;
  }
  local_268 = (longlong *)0x0;
  local_260 = param_3;
  local_250 = param_4;
  if (param_12 < 2) {
    local_220 = param_10;
    if (param_10 != (longlong *)0x0) {
      (**(code **)(*param_10 + 0x28))(param_10,puVar6);
    }
    local_220 = (longlong *)0x0;
    local_268 = plVar14;
    plVar18 = plVar14;
  }
  else {
    plVar18 = plVar15;
    if (param_10 != (longlong *)0x0) {
      puVar6 = (undefined8 *)resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_228,iVar17 * param_8);
      plVar18 = (longlong *)*puVar6;
      if (plVar18 != (longlong *)0x0) {
        local_230 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      local_230 = (longlong *)0x0;
      local_268 = plVar18;
      if (local_228 != (longlong *)0x0) {
        (**(code **)(*local_228 + 0x38))();
      }
      memcpy((void *)plVar18[2],(void *)plVar14[2],(longlong)*(int *)((longlong)plVar14 + 0x1c));
    }
  }
  puVar6 = local_258;
  iVar3 = param_6;
  if ((param_6 == 1) && (plVar18 == (longlong *)0x0)) {
    *param_2 = 0;
    return param_2;
  }
  local_270 = (longlong *)0x0;
  plVar14 = plVar15;
  uVar16 = param_5;
  if ((param_6 != 1) && (param_11 != '\0')) {
    local_210 = local_258 + 0x102;
    iVar5 = _Mtx_lock();
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar16 = param_5;
    puVar13 = puVar6 + 0xe8;
    puVar7 = puVar13;
    puVar6 = (undefined8 *)puVar6[0xea];
    while (puVar6 != (undefined8 *)0x0) {
      if (*(uint *)(puVar6 + 4) < param_5) {
        puVar6 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = puVar6;
        puVar6 = (undefined8 *)puVar6[1];
      }
    }
    if ((puVar7 == puVar13) || (param_5 < *(uint *)(puVar7 + 4))) {
      local_298 = &param_5;
      puVar7 = (undefined8 *)map_uint_find_or_insert(puVar13,local_1e0,puVar13,puVar7);
      puVar7 = (undefined8 *)*puVar7;
    }
    iVar5 = local_278;
    plVar14 = (longlong *)puVar7[5];
    do {
      uVar2 = param_5;
      if (plVar14 == (longlong *)puVar7[6]) break;
      plVar18 = (longlong *)*plVar14;
      plVar15 = local_270;
      if (((((*(int *)((longlong)plVar18 + 0x4c) == param_7) && (*(uint *)(plVar18 + 8) == param_5))
           && (*(int *)((longlong)plVar18 + 0x44) == iVar17)) &&
          (((int)plVar18[9] == iVar5 && ((int)plVar18[10] == iVar3)))) &&
         (((int)plVar18[0x2e] == local_260 && (*(int *)(*plVar14 + 8) == 1)))) {
        if (plVar18 != (longlong *)0x0) {
          local_218 = plVar18;
          (**(code **)(*plVar18 + 0x28))(plVar18);
        }
        local_218 = local_270;
        plVar15 = plVar18;
        if (local_270 != (longlong *)0x0) {
          lVar12 = *local_270;
          local_270 = plVar18;
          (**(code **)(lVar12 + 0x38))();
          plVar15 = local_270;
        }
        local_270 = plVar15;
        fixed_string_assign_warn_2(plVar18 + 0xb,local_250);
        plVar15 = plVar18;
      }
      plVar14 = plVar14 + 1;
      uVar16 = uVar2;
    } while (plVar15 == (longlong *)0x0);
    iVar5 = _Mtx_unlock(local_210);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar18 = local_268;
    plVar14 = puVar7 + 5;
    if (plVar15 != (longlong *)0x0) {
      if (local_268 != (longlong *)0x0) {
        if (iVar3 == 3) {
          FUN_1802ddf90(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar15,local_268);
        }
        else {
          local_290 = local_290 & 0xffffff00;
          local_298 = (undefined4 *)
                      CONCAT44(local_298._4_4_,*(undefined4 *)((longlong)local_268 + 0x1c));
          FUN_1802dddd0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar15,0,local_268);
        }
      }
      goto LAB_1800bc2a9;
    }
  }
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x178,8,3);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglGPU_buffer::vftable;
  *(undefined4 *)(plVar8 + 5) = 0xffffffff;
  plVar8[7] = 0;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar8[4] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  plVar8[8] = 0;
  *(undefined4 *)(plVar8 + 9) = 0;
  pplVar1 = (longlong **)(plVar8 + 0xb);
  *pplVar1 = (longlong *)rglString_base::vftable;
  plVar8[0xc] = 0;
  *(undefined4 *)(plVar8 + 0xd) = 0;
  *pplVar1 = (longlong *)rglConstString<256>::vftable;
  plVar8[0xc] = (longlong)(plVar8 + 0xe);
  *(undefined4 *)(plVar8 + 0xd) = 0;
  *(undefined1 *)(plVar8 + 0xe) = 0;
  *(undefined4 *)(plVar8 + 0x2e) = 0xffffffff;
  local_248 = plVar8;
  local_238 = (undefined ***)pplVar1;
  local_1d8 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  local_248 = (undefined8 *)0x0;
  *(uint *)(plVar8 + 8) = uVar16;
  *(int *)((longlong)plVar8 + 0x44) = iVar17;
  *(int *)(plVar8 + 9) = local_278;
  *(int *)((longlong)plVar8 + 0x4c) = param_7;
  local_270 = plVar8;
  fixed_string_assign_warn_2(pplVar1,local_250);
  iVar3 = param_6;
  *(int *)(plVar8 + 10) = param_6;
  *(int *)(plVar8 + 0x2e) = local_260;
  iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar5 = _Thrd_id();
  plVar15 = plVar8;
  if (iVar5 == iVar17) {
    local_290 = *(uint *)((longlong)plVar8 + 0x4c);
    local_298 = (undefined4 *)CONCAT44(local_298._4_4_,(int)plVar8[9]);
    local_288 = plVar18;
    local_280 = plVar8;
    gpu_device_create_gpu_buffer(DAT_180d91cf8,uVar16,iVar3,*(undefined4 *)((longlong)plVar8 + 0x44));
  }
  else {
    local_238 = &local_1c8;
    local_110 = 0;
    local_1c8 = rglConstString<128>::vftable;
    local_1c0 = local_1b0;
    local_1b8 = 0;
    local_1b0[0] = 0;
    local_130 = 0x17;
    local_11c = iVar3;
    local_128 = plVar8;
    local_120 = uVar16;
    local_118 = plVar18;
    if (plVar18 != (longlong *)0x0) {
      local_110 = *(undefined4 *)((longlong)plVar18 + 0x1c);
      if (*(code **)(*plVar18 + 0x28) == refcount_atomic_inc) {
        LOCK();
        *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
        UNLOCK();
        plVar15 = local_270;
        plVar18 = local_268;
      }
      else {
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
    }
    if ((undefined **)*plVar8 == rglGPU_buffer::vftable) {
      LOCK();
      *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
      UNLOCK();
      plVar15 = local_270;
      plVar18 = local_268;
    }
    else {
      (*(code *)((undefined **)*plVar8)[5])(plVar8);
    }
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar10 = (longlong *)rgl_render_thread_task_ctor(uVar9,&local_1c8);
    local_240 = plVar10;
    pppuVar4 = (undefined ***)&local_240;
    lVar12 = DAT_180d8dce8;
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x28))(plVar10);
      lVar12 = DAT_180d8dce8;
      local_238 = (undefined ***)&local_240;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      pppuVar4 = local_238;
    }
    local_238 = pppuVar4;
    dispatch_render_queue_task(lVar12,&local_240);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x38))(plVar10);
    }
    local_1c8 = rglString_base::vftable;
  }
  if ((iVar3 == 1) || (param_11 == '\0')) goto LAB_1800bc2a9;
  puVar6 = local_258 + 0x102;
  local_1d0 = puVar6;
  iVar17 = _Mtx_lock(puVar6);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  puVar13 = (undefined8 *)plVar14[1];
  if (puVar13 < (undefined8 *)plVar14[2]) {
    plVar14[1] = (longlong)(puVar13 + 1);
    *puVar13 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  else {
    puVar7 = (undefined8 *)*plVar14;
    lVar12 = (longlong)puVar13 - (longlong)puVar7 >> 3;
    if (lVar12 == 0) {
      lVar12 = 1;
LAB_1800bc1cf:
      puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8);
      puVar13 = (undefined8 *)plVar14[1];
      puVar7 = (undefined8 *)*plVar14;
      local_258 = puVar11;
    }
    else {
      lVar12 = lVar12 * 2;
      if (lVar12 != 0) goto LAB_1800bc1cf;
      local_258 = (undefined8 *)0x0;
      puVar11 = local_258;
    }
    for (; puVar7 != puVar13; puVar7 = puVar7 + 1) {
      *puVar11 = *puVar7;
      *puVar7 = 0;
      puVar11 = puVar11 + 1;
    }
    *puVar11 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
    local_248 = puVar11 + 1;
    plVar8 = (longlong *)plVar14[1];
    plVar10 = (longlong *)*plVar14;
    if (plVar10 != plVar8) {
      do {
        if ((longlong *)*plVar10 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar10 + 0x38))();
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 != plVar8);
      plVar10 = (longlong *)*plVar14;
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_18074b280(plVar10);
    }
    *plVar14 = (longlong)local_258;
    plVar14[1] = (longlong)local_248;
    plVar14[2] = (longlong)(local_258 + lVar12);
  }
  iVar17 = _Mtx_unlock(puVar6);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
LAB_1800bc2a9:
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(undefined4 *)(local_250 + 0x10);
  _Src = "";
  if (*(char **)(local_250 + 8) != (char *)0x0) {
    _Src = *(char **)(local_250 + 8);
  }
  strcpy_s(local_d0,0x80,_Src);
  local_e8 = rglString_base::vftable;
  *(undefined4 *)((longlong)plVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *param_2 = plVar15;
  local_270 = (longlong *)0x0;
  local_25c = 1;
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x38))(plVar18);
  }
  return param_2;
}




/* render_texture_pool_acquire @ 0x1800bc3a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: render_texture_pool_acquire
// Purpose: Performs render texture pool acquire.
// Description: Implementation of render_texture_pool_acquire; see body for parameter and behavior details.
undefined *** render_texture_pool_acquire(longlong param_1,undefined ****param_2,longlong param_3,int *param_4)

{
  double *pdVar1;
  undefined *puVar2;
  code *pcVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined ****ppppuVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  void *pvVar20;
  undefined8 *puVar21;
  longlong lVar22;
  undefined ***pppuVar23;
  undefined8 uVar24;
  undefined **ppuVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  ulonglong uVar31;
  undefined8 *puVar32;
  uint uVar33;
  longlong *plVar34;
  longlong lVar35;
  char *_Src;
  undefined1 auStack_548 [32];
  uint local_528;
  undefined ****local_520;
  undefined **local_518;
  undefined8 *local_510;
  undefined8 *puStack_508;
  undefined8 *local_500;
  undefined4 local_4f8;
  undefined4 local_4f0;
  longlong local_4e8;
  undefined8 *local_4e0;
  undefined ***local_4d8;
  undefined ***local_4d0;
  undefined **local_4c8;
  undefined ***local_4c0;
  undefined ***local_4b8;
  size_t local_4b0;
  longlong *local_4a8;
  undefined **local_4a0;
  undefined8 *local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined ***local_478;
  undefined8 *local_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  int local_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  undefined8 local_438;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  int local_408;
  int iStack_404;
  int iStack_400;
  int iStack_3fc;
  undefined8 local_3f8;
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [128];
  undefined **local_350 [19];
  undefined **local_2b8 [20];
  undefined **local_218;
  undefined1 *local_210;
  undefined4 local_208;
  undefined1 local_200 [128];
  undefined4 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  int local_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  undefined8 local_148;
  undefined **local_140;
  undefined **local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_120 [128];
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 local_68;
  undefined **local_60;
  ulonglong local_58;
  
  local_480 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_548;
  *param_2 = (undefined ***)0x0;
  local_4f0 = 1;
  puVar32 = (undefined8 *)(param_1 + 0x770);
  local_520 = param_2;
  local_4e8 = param_3;
  local_4e0 = puVar32;
  local_498 = puVar32;
  local_478 = (undefined ***)param_2;
  iVar17 = _Mtx_lock(puVar32);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  local_510 = (undefined8 *)0x0;
  puStack_508 = (undefined8 *)0x0;
  local_500 = (undefined8 *)0x0;
  local_4f8 = 3;
  uVar28 = 0;
  local_528 = 0;
  plVar34 = (longlong *)(param_1 + 0x6c0);
  lVar22 = *plVar34;
  local_4a8 = plVar34;
  if (*(longlong *)(param_1 + 0x6c8) - lVar22 >> 3 != 0) {
    uVar31 = 0;
    do {
      puVar27 = puStack_508;
      puVar32 = local_510;
      uVar33 = (uint)uVar28;
      if (*(int *)(*(longlong *)(lVar22 + uVar31 * 8) + 8) == 1) {
        local_490 = *(longlong *)(*plVar34 + uVar31 * 8);
        uStack_488 = *(undefined8 *)(local_490 + 0x270);
        if (puStack_508 < local_500) {
          local_490._4_4_ = (undefined4)((ulonglong)local_490 >> 0x20);
          uStack_488._4_4_ = (undefined4)((ulonglong)uStack_488 >> 0x20);
          *(undefined4 *)puStack_508 = (undefined4)local_490;
          *(undefined4 *)((longlong)puStack_508 + 4) = local_490._4_4_;
          *(undefined4 *)(puStack_508 + 1) = (undefined4)uStack_488;
          *(undefined4 *)((longlong)puStack_508 + 0xc) = uStack_488._4_4_;
          puStack_508 = puStack_508 + 2;
        }
        else {
          local_4b0 = (longlong)puStack_508 - (longlong)local_510;
          lVar22 = (longlong)local_4b0 >> 4;
          if (lVar22 == 0) {
            lVar35 = 1;
LAB_1800bc4e6:
            puVar19 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 << 4,CONCAT71((int7)(uVar28 >> 8),3));
          }
          else {
            lVar35 = lVar22 * 2;
            if (lVar35 != 0) goto LAB_1800bc4e6;
            puVar19 = (undefined8 *)0x0;
          }
          puVar21 = puVar19;
          if (puVar32 != puVar27) {
            pvVar20 = memmove(puVar19,puVar32,local_4b0);
            puVar21 = (undefined8 *)((longlong)pvVar20 + lVar22 * 0x10);
          }
          *(undefined4 *)puVar21 = (undefined4)local_490;
          *(undefined4 *)((longlong)puVar21 + 4) = local_490._4_4_;
          *(undefined4 *)(puVar21 + 1) = (undefined4)uStack_488;
          *(undefined4 *)((longlong)puVar21 + 0xc) = uStack_488._4_4_;
          if (puVar32 != (undefined8 *)0x0) {
            FUN_18074b280(puVar32);
          }
          local_500 = puVar19 + lVar35 * 2;
          plVar34 = local_4a8;
          local_510 = puVar19;
          puStack_508 = puVar21 + 2;
          uVar33 = local_528;
        }
      }
      local_528 = uVar33 + 1;
      uVar28 = (ulonglong)local_528;
      lVar22 = *plVar34;
      uVar31 = (ulonglong)local_528;
      puVar32 = local_4e0;
      param_2 = local_520;
    } while (uVar31 < (ulonglong)(plVar34[1] - lVar22 >> 3));
  }
  puVar19 = puStack_508;
  puVar27 = local_510;
  if (local_510 != puStack_508) {
    iVar17 = 0;
    lVar35 = (longlong)puStack_508 - (longlong)local_510 >> 4;
    for (lVar22 = lVar35; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar17 = iVar17 + 1;
    }
    sort_double_pairs_introsort(local_510,puStack_508,(longlong)(iVar17 + -1) * 2,0);
    if (lVar35 < 0x1d) {
      insertion_sort_double_pairs();
    }
    else {
      puVar27 = puVar27 + 0x38;
      insertion_sort_double_pairs();
      for (; puVar27 != puVar19; puVar27 = puVar27 + 2) {
        uVar24 = *puVar27;
        dVar4 = (double)puVar27[1];
        puVar26 = puVar27;
        puVar21 = puVar27;
        if ((double)puVar27[-1] <= dVar4 && dVar4 != (double)puVar27[-1]) {
          do {
            uVar30 = *(undefined4 *)((longlong)puVar21 + -0xc);
            uVar5 = *(undefined4 *)(puVar21 + -1);
            uVar6 = *(undefined4 *)((longlong)puVar21 + -4);
            *(undefined4 *)puVar26 = *(undefined4 *)(puVar21 + -2);
            *(undefined4 *)((longlong)puVar26 + 4) = uVar30;
            *(undefined4 *)(puVar26 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar26 + 0xc) = uVar6;
            puVar26 = puVar26 + -2;
            pdVar1 = (double *)(puVar21 + -3);
            puVar21 = puVar21 + -2;
          } while (*pdVar1 <= dVar4 && dVar4 != *pdVar1);
        }
        *puVar26 = uVar24;
        puVar26[1] = dVar4;
      }
    }
  }
  uVar28 = 0;
  uVar31 = (longlong)puVar19 - (longlong)local_510 >> 4;
  if (uVar31 != 0) {
    do {
      ppuVar25 = (undefined **)local_510[uVar28 * 2];
      if (((((((*(int *)(ppuVar25 + 0x21) == *param_4) &&
              (*(int *)((longlong)ppuVar25 + 0x10c) == param_4[1])) &&
             (*(int *)(ppuVar25 + 0x22) == param_4[2])) &&
            ((*(int *)((longlong)ppuVar25 + 0x114) == param_4[3] &&
             (*(int *)(ppuVar25 + 0x23) == param_4[4])))) &&
           ((*(char *)((longlong)ppuVar25 + 0x12d) == *(char *)((longlong)param_4 + 0x25) &&
            ((*(char *)((longlong)ppuVar25 + 0x12e) == *(char *)((longlong)param_4 + 0x26) &&
             (*(char *)((longlong)ppuVar25 + 300) == (char)param_4[9])))))) &&
          (*(char *)((longlong)ppuVar25 + 0x12f) == *(char *)((longlong)param_4 + 0x27))) &&
         (((((*(char *)(ppuVar25 + 0x26) == (char)param_4[10] &&
             (*(char *)((longlong)ppuVar25 + 0x131) == *(char *)((longlong)param_4 + 0x29))) &&
            (*(char *)((longlong)ppuVar25 + 0x132) == *(char *)((longlong)param_4 + 0x2a))) &&
           ((((float)((uint)(*(float *)((longlong)ppuVar25 + 0x11c) - (float)param_4[5]) &
                     DAT_180b28950) < DAT_180b26924 &&
             ((float)((uint)(*(float *)(ppuVar25 + 0x24) - (float)param_4[6]) & DAT_180b28950) <
              DAT_180b26924)) &&
            (((float)((uint)(*(float *)((longlong)ppuVar25 + 0x124) - (float)param_4[7]) &
                     DAT_180b28950) < DAT_180b26924 &&
             (((float)((uint)(*(float *)(ppuVar25 + 0x25) - (float)param_4[8]) & DAT_180b28950) <
               DAT_180b26924 &&
              (*(char *)((longlong)ppuVar25 + 0x133) == *(char *)((longlong)param_4 + 0x2b)))))))))
          && ((*(int *)(ppuVar25 + 0x27) == param_4[0xc] &&
              (*(int *)(ppuVar25 + 0x3d) == param_4[0xc])))))) {
        local_4a0 = ppuVar25;
        (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
        local_4a0 = (undefined **)*param_2;
        *param_2 = (undefined ***)ppuVar25;
        if (local_4a0 != (undefined **)0x0) {
          (**(code **)(*local_4a0 + 0x38))();
        }
        lVar22 = local_4e8;
        puVar29 = &DAT_180a6d643;
        if (*(undefined1 **)(local_4e8 + 8) != (undefined1 *)0x0) {
          puVar29 = *(undefined1 **)(local_4e8 + 8);
        }
        (**(code **)((longlong)(*param_2)[2] + 0x10))(*param_2 + 2,puVar29);
        if ((char)param_4[0xb] == '\0') {
          if (*(int *)(ppuVar25 + 0x71) == 0) {
            LOCK();
            *(undefined4 *)(ppuVar25 + 0x71) = 1;
            UNLOCK();
            iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
            iVar18 = _Thrd_id();
            if (iVar18 == iVar17) {
              local_468 = *(undefined8 *)param_4;
              uStack_460 = *(undefined8 *)(param_4 + 2);
              local_458 = *(undefined8 *)(param_4 + 4);
              uStack_450 = *(undefined8 *)(param_4 + 6);
              local_448 = param_4[8];
              iStack_444 = param_4[9];
              iStack_440 = param_4[10];
              iStack_43c = param_4[0xb];
              local_438 = *(undefined8 *)(param_4 + 0xc);
              gpu_device_create_render_texture(DAT_180d91cf8,&local_468,*param_2);
            }
            else {
              local_520 = (undefined ****)&local_218;
              local_218 = rglConstString<128>::vftable;
              local_210 = local_200;
              local_208 = 0;
              local_200[0] = 0;
              local_180 = 0x1d;
              local_178 = *(undefined8 *)param_4;
              uStack_170 = *(undefined8 *)(param_4 + 2);
              local_168 = *(undefined8 *)(param_4 + 4);
              uStack_160 = *(undefined8 *)(param_4 + 6);
              local_158 = param_4[8];
              iStack_154 = param_4[9];
              iStack_150 = param_4[10];
              iStack_14c = param_4[0xb];
              local_148 = *(undefined8 *)(param_4 + 0xc);
              local_140 = (undefined **)*param_2;
              if ((undefined **)*local_140 == rglTexture::vftable) {
                LOCK();
                *(int *)(local_140 + 1) = *(int *)(local_140 + 1) + 1;
                UNLOCK();
              }
              else {
                (**(code **)((longlong)*local_140 + 0x28))();
              }
              uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
              pppuVar23 = (undefined ***)rgl_render_thread_task_ctor(uVar24,&local_218);
              ppppuVar16 = &local_4d0;
              local_4d8 = pppuVar23;
              local_4d0 = pppuVar23;
              lVar22 = DAT_180d8dce8;
              if (pppuVar23 != (undefined ***)0x0) {
                (*(code *)(*pppuVar23)[5])(pppuVar23);
                lVar22 = DAT_180d8dce8;
                local_520 = &local_4d0;
                (*(code *)(*pppuVar23)[5])(pppuVar23);
                ppppuVar16 = local_520;
              }
              local_520 = ppppuVar16;
              dispatch_render_queue_task(lVar22,&local_4d0);
              if (pppuVar23 != (undefined ***)0x0) {
                (*(code *)(*pppuVar23)[7])(pppuVar23);
              }
              local_520 = (undefined ****)&local_218;
              local_218 = rglString_base::vftable;
            }
            break;
          }
          if (*(int *)(ppuVar25 + 0x71) != 2) break;
          FUN_1802777c0(*param_2);
          local_520 = (undefined ****)local_350;
          local_4e0 = (undefined8 *)const_string128_init_from_string(local_350,lVar22);
        }
        else {
          if (*(int *)(ppuVar25 + 0x71) != 2) break;
          FUN_1802777c0(*param_2);
          local_520 = (undefined ****)local_2b8;
          local_4e0 = (undefined8 *)const_string128_init_from_string(local_2b8,lVar22);
        }
        *local_4e0 = rglString_base::vftable;
        break;
      }
      uVar28 = (ulonglong)((int)uVar28 + 1);
    } while (uVar28 < uVar31);
  }
  if (*param_2 == (undefined ***)0x0) {
    uVar30 = 4;
    if (1 < (uint)param_4[2]) {
      uVar30 = 6;
    }
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    ppuVar25 = (undefined **)FUN_180277160(uVar24,uVar30);
    if (ppuVar25 != (undefined **)0x0) {
      local_4c0 = (undefined ***)ppuVar25;
      (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
    }
    local_4c0 = *param_2;
    *param_2 = (undefined ***)ppuVar25;
    if (local_4c0 != (undefined ***)0x0) {
      (*(code *)(*local_4c0)[7])();
    }
    iVar17 = param_4[1];
    iVar18 = param_4[2];
    iVar7 = param_4[3];
    iVar8 = param_4[4];
    iVar9 = param_4[5];
    iVar10 = param_4[6];
    iVar11 = param_4[7];
    iVar12 = param_4[8];
    iVar13 = param_4[9];
    iVar14 = param_4[10];
    iVar15 = param_4[0xb];
    puVar2 = *(undefined **)(param_4 + 0xc);
    ppuVar25 = (undefined **)*param_2;
    *(int *)(ppuVar25 + 0x21) = *param_4;
    *(int *)((longlong)ppuVar25 + 0x10c) = iVar17;
    *(int *)(ppuVar25 + 0x22) = iVar18;
    *(int *)((longlong)ppuVar25 + 0x114) = iVar7;
    *(int *)(ppuVar25 + 0x23) = iVar8;
    *(int *)((longlong)ppuVar25 + 0x11c) = iVar9;
    *(int *)(ppuVar25 + 0x24) = iVar10;
    *(int *)((longlong)ppuVar25 + 0x124) = iVar11;
    *(int *)(ppuVar25 + 0x25) = iVar12;
    *(int *)((longlong)ppuVar25 + 300) = iVar13;
    *(int *)(ppuVar25 + 0x26) = iVar14;
    *(int *)((longlong)ppuVar25 + 0x134) = iVar15;
    ppuVar25[0x27] = puVar2;
    ppuVar25 = (undefined **)*param_2;
    iVar17 = param_4[1];
    *(short *)((longlong)ppuVar25 + 0x32c) = (short)*param_4;
    *(short *)((longlong)ppuVar25 + 0x32e) = (short)iVar17;
    *(short *)((longlong)ppuVar25 + 0x332) = (short)param_4[2];
    iVar17 = param_4[3];
    *(char *)((longlong)ppuVar25 + 0x335) = (char)iVar17;
    *(int *)((longlong)ppuVar25 + 0x35c) = iVar17;
    *(int *)((longlong)ppuVar25 + 0x324) = param_4[4];
    if ((char)param_4[10] != '\0') {
      *(uint *)(ppuVar25 + 0x65) = *(uint *)(ppuVar25 + 0x65) | 0x2000;
    }
    if ((char)param_4[9] != '\0') {
      *(undefined1 *)((longlong)ppuVar25 + 0x355) = 1;
    }
    puVar29 = &DAT_180a6d643;
    if (*(undefined1 **)(local_4e8 + 8) != (undefined1 *)0x0) {
      puVar29 = *(undefined1 **)(local_4e8 + 8);
    }
    (**(code **)((longlong)(*param_2)[2] + 0x10))(*param_2 + 2,puVar29);
    if ((char)param_4[0xb] == '\0') {
      LOCK();
      *(undefined4 *)(*param_2 + 0x71) = 1;
      UNLOCK();
      iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar18 = _Thrd_id();
      if (iVar18 == iVar17) {
        local_428 = *(undefined8 *)param_4;
        uStack_420 = *(undefined8 *)(param_4 + 2);
        local_418 = *(undefined8 *)(param_4 + 4);
        uStack_410 = *(undefined8 *)(param_4 + 6);
        local_408 = param_4[8];
        iStack_404 = param_4[9];
        iStack_400 = param_4[10];
        iStack_3fc = param_4[0xb];
        local_3f8 = *(undefined8 *)(param_4 + 0xc);
        gpu_device_create_render_texture(DAT_180d91cf8,&local_428,*param_2);
        local_4b8 = &local_3e8;
        local_3e8 = rglConstString<128>::vftable;
        local_3e0 = local_3d0;
        local_3d0[0] = '\0';
        local_3d8 = *(undefined4 *)(local_4e8 + 0x10);
        _Src = "";
        if (*(char **)(local_4e8 + 8) != (char *)0x0) {
          _Src = *(char **)(local_4e8 + 8);
        }
        strcpy_s(local_3d0,0x80,_Src);
        local_4d8 = &local_3e8;
      }
      else {
        local_520 = (undefined ****)&local_138;
        local_138 = rglConstString<128>::vftable;
        local_130 = local_120;
        local_128 = 0;
        local_120[0] = 0;
        local_a0 = 0x1d;
        local_98 = *(undefined8 *)param_4;
        uStack_90 = *(undefined8 *)(param_4 + 2);
        local_88 = *(undefined8 *)(param_4 + 4);
        uStack_80 = *(undefined8 *)(param_4 + 6);
        local_78 = param_4[8];
        iStack_74 = param_4[9];
        iStack_70 = param_4[10];
        iStack_6c = param_4[0xb];
        local_68 = *(undefined8 *)(param_4 + 0xc);
        local_60 = (undefined **)*param_2;
        if ((undefined **)*local_60 == rglTexture::vftable) {
          LOCK();
          *(int *)(local_60 + 1) = *(int *)(local_60 + 1) + 1;
          UNLOCK();
        }
        else {
          (**(code **)((longlong)*local_60 + 0x28))();
        }
        uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        ppuVar25 = (undefined **)rgl_render_thread_task_ctor(uVar24,&local_138);
        local_518 = ppuVar25;
        local_4b8 = (undefined ***)ppuVar25;
        lVar22 = DAT_180d8dce8;
        if (ppuVar25 != (undefined **)0x0) {
          (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
          lVar22 = DAT_180d8dce8;
          local_4d8 = &local_518;
          (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
        }
        local_4c0 = &local_518;
        puVar27 = *(undefined8 **)(*(longlong *)(lVar22 + 8) + 8);
        pcVar3 = *(code **)*puVar27;
        local_4d8 = &local_4c8;
        local_4c8 = local_518;
        if (local_518 != (undefined **)0x0) {
          (**(code **)(*local_518 + 0x28))();
        }
        (*pcVar3)(puVar27,&local_4c8);
        if (local_518 != (undefined **)0x0) {
          (**(code **)(*local_518 + 0x38))();
        }
        if (ppuVar25 != (undefined **)0x0) {
          (**(code **)(*ppuVar25 + 0x38))(ppuVar25);
        }
        local_4b8 = &local_138;
        local_138 = rglString_base::vftable;
      }
    }
    local_470 = puVar32;
    iVar17 = _Mtx_lock(puVar32);
    if (iVar17 != 0) {
      std::_Throw_C_error(iVar17);
    }
    vector_push_back_pointer_addref(plVar34,param_2);
    *(int *)(*param_2 + 0x3d) = param_4[0xc];
    iVar17 = _Mtx_unlock(puVar32);
    if (iVar17 != 0) {
      std::_Throw_C_error(iVar17);
    }
  }
  *(undefined1 *)((longlong)*param_2 + 0xc9) = 0;
  (*param_2)[0x68] = (undefined **)(longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  if (local_510 != (undefined8 *)0x0) {
    FUN_18074b280(local_510);
  }
  iVar17 = _Mtx_unlock(local_498);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  return (undefined ***)param_2;
}




/* free_owned_pointer @ 0x1800bcec0 */

// Function: free_owned_pointer
// Purpose: Performs free owned pointer.
// Description: Implementation of free_owned_pointer; see body for parameter and behavior details.
void free_owned_pointer(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* depth_texture_pool_acquire @ 0x1800bcef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: depth_texture_pool_acquire
// Purpose: Performs depth texture pool acquire.
// Description: Implementation of depth_texture_pool_acquire; see body for parameter and behavior details.
longlong * depth_texture_pool_acquire(undefined8 param_1,longlong *param_2,longlong param_3,int *param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined ***pppuVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined1 auStack_408 [32];
  undefined ***local_3e8;
  longlong *local_3e0;
  undefined ***local_3d8;
  undefined4 local_3d0;
  longlong *local_3c8;
  longlong *local_3c0;
  longlong **local_3b8;
  undefined ***local_3b0;
  longlong local_3a8;
  int local_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  undefined8 local_388;
  int local_380;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  undefined8 local_368;
  int local_360;
  undefined8 local_358;
  longlong *local_350;
  longlong local_348;
  undefined **local_340 [19];
  undefined **local_2a8 [20];
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [128];
  undefined4 local_170;
  int local_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  undefined8 local_158;
  int local_150;
  longlong local_148;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  int local_70;
  longlong local_68;
  ulonglong local_48;
  
  lVar3 = DAT_180d91db8;
  local_358 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_408;
  uVar16 = 0;
  *param_2 = 0;
  local_3d0 = 1;
  lVar1 = lVar3 + 0x7c0;
  local_3a8 = lVar1;
  local_350 = param_2;
  iVar9 = _Mtx_lock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  plVar17 = (longlong *)(lVar3 + 0x6e0);
  lVar13 = *plVar17;
  if (*(longlong *)(lVar3 + 0x6e8) - lVar13 >> 3 != 0) {
    do {
      if ((((((*(int *)(*(longlong *)(lVar13 + uVar16 * 8) + 8) == 1) &&
             (plVar12 = *(longlong **)(*plVar17 + uVar16 * 8), (int)plVar12[0x28] == *param_4)) &&
            (*(int *)((longlong)plVar12 + 0x144) == param_4[1])) &&
           (((int)plVar12[0x29] == param_4[2] && (*(int *)((longlong)plVar12 + 0x14c) == param_4[3])
            ))) && (((float)param_4[4] == *(float *)(plVar12 + 0x2a) &&
                    ((*(char *)((longlong)plVar12 + 0x154) == (char)param_4[5] &&
                     (*(char *)((longlong)plVar12 + 0x157) == *(char *)((longlong)param_4 + 0x17))))
                    ))) &&
         ((*(char *)((longlong)plVar12 + 0x156) == *(char *)((longlong)param_4 + 0x16) &&
          ((int)plVar12[0x3d] == param_4[6])))) {
        if (plVar12 != (longlong *)0x0) {
          local_3d8 = (undefined ***)plVar12;
          (**(code **)(*plVar12 + 0x28))(plVar12);
        }
        local_3d8 = (undefined ***)*param_2;
        *param_2 = (longlong)plVar12;
        if (local_3d8 != (undefined ***)0x0) {
          (*(code *)(*local_3d8)[7])();
        }
        puVar14 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar14 = *(undefined1 **)(param_3 + 8);
        }
        (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar14);
        lVar3 = *param_2;
        iVar9 = param_4[1];
        *(short *)(lVar3 + 0x32c) = (short)*param_4;
        *(short *)(lVar3 + 0x32e) = (short)iVar9;
        *(short *)(lVar3 + 0x332) = (short)param_4[2];
        *(int *)(lVar3 + 0x324) = param_4[3];
        if (*(int *)(*param_2 + 0x388) == 0) {
          iVar9 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
          iVar10 = _Thrd_id();
          if (iVar10 == iVar9) {
            local_398 = *param_4;
            iStack_394 = param_4[1];
            iStack_390 = param_4[2];
            iStack_38c = param_4[3];
            local_388 = *(undefined8 *)(param_4 + 4);
            local_380 = param_4[6];
            gpu_device_create_depth_texture(DAT_180d91cf8,&local_398,*param_2);
          }
          else {
            local_3d8 = &local_208;
            local_208 = rglConstString<128>::vftable;
            local_200 = local_1f0;
            local_1f8 = 0;
            local_1f0[0] = 0;
            local_170 = 0x1e;
            local_168 = *param_4;
            iStack_164 = param_4[1];
            iStack_160 = param_4[2];
            iStack_15c = param_4[3];
            local_158 = *(undefined8 *)(param_4 + 4);
            local_150 = param_4[6];
            local_148 = *param_2;
            uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
            plVar12 = (longlong *)rgl_render_thread_task_ctor(uVar11,&local_208);
            local_3e8 = (undefined ***)plVar12;
            pppuVar8 = (undefined ***)&local_3c8;
            local_3c8 = plVar12;
            lVar3 = DAT_180d8dce8;
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x28))(plVar12);
              lVar3 = DAT_180d8dce8;
              local_3d8 = (undefined ***)&local_3c8;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              pppuVar8 = local_3d8;
            }
            local_3d8 = pppuVar8;
            dispatch_render_queue_task(lVar3,&local_3c8);
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x38))(plVar12);
            }
            local_3e8 = &local_208;
            local_208 = rglString_base::vftable;
          }
        }
        else if (*(int *)(*param_2 + 0x388) == 2) {
          FUN_1802777c0(*param_2);
          local_3e8 = local_340;
          local_3d8 = (undefined ***)const_string128_init_from_string(local_340,param_3);
          *local_3d8 = rglString_base::vftable;
        }
        break;
      }
      uVar16 = (ulonglong)((int)uVar16 + 1);
      lVar13 = *plVar17;
    } while (uVar16 < (ulonglong)(*(longlong *)(lVar3 + 0x6e8) - lVar13 >> 3));
  }
  iVar9 = _Mtx_unlock(local_3a8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  if (*param_2 == 0) {
    uVar2 = param_4[2];
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    uVar15 = 5;
    if (uVar2 < 2) {
      uVar15 = 3;
    }
    plVar12 = (longlong *)FUN_180277160(uVar11,uVar15);
    if (plVar12 != (longlong *)0x0) {
      local_3b8 = (longlong **)plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_3b8 = (longlong **)*param_2;
    *param_2 = (longlong)plVar12;
    if (local_3b8 != (longlong **)0x0) {
      (*(code *)(*local_3b8)[7])();
    }
    iVar10 = param_4[1];
    iVar6 = param_4[2];
    iVar7 = param_4[3];
    uVar11 = *(undefined8 *)(param_4 + 4);
    iVar9 = param_4[6];
    lVar3 = *param_2;
    *(int *)(lVar3 + 0x140) = *param_4;
    *(int *)(lVar3 + 0x144) = iVar10;
    *(int *)(lVar3 + 0x148) = iVar6;
    *(int *)(lVar3 + 0x14c) = iVar7;
    *(undefined8 *)(lVar3 + 0x150) = uVar11;
    *(int *)(lVar3 + 0x158) = iVar9;
    lVar3 = *param_2;
    iVar9 = param_4[1];
    *(short *)(lVar3 + 0x32c) = (short)*param_4;
    *(short *)(lVar3 + 0x32e) = (short)iVar9;
    *(short *)(lVar3 + 0x332) = (short)param_4[2];
    *(int *)(lVar3 + 0x324) = param_4[3];
    *(int *)(*param_2 + 0x1e8) = param_4[6];
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_3 + 8);
    }
    (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar14);
    iVar9 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar10 = _Thrd_id();
    if (iVar10 == iVar9) {
      local_378 = *param_4;
      iStack_374 = param_4[1];
      iStack_370 = param_4[2];
      iStack_36c = param_4[3];
      local_368 = *(undefined8 *)(param_4 + 4);
      local_360 = param_4[6];
      gpu_device_create_depth_texture(DAT_180d91cf8,&local_378,*param_2);
      local_3b0 = local_2a8;
      local_3e8 = (undefined ***)const_string128_init_from_string(local_2a8,param_3);
      *local_3e8 = rglString_base::vftable;
    }
    else {
      local_3e8 = &local_128;
      local_128 = rglConstString<128>::vftable;
      local_120 = local_110;
      local_118 = 0;
      local_110[0] = 0;
      local_90 = 0x1e;
      local_88 = *param_4;
      iStack_84 = param_4[1];
      iStack_80 = param_4[2];
      iStack_7c = param_4[3];
      local_78 = *(undefined8 *)(param_4 + 4);
      local_70 = param_4[6];
      local_68 = *param_2;
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar12 = (longlong *)rgl_render_thread_task_ctor(uVar11,&local_128);
      local_3e0 = plVar12;
      local_3b0 = (undefined ***)plVar12;
      lVar3 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        lVar3 = DAT_180d8dce8;
        local_3e8 = (undefined ***)&local_3e0;
        (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      local_3b8 = &local_3e0;
      puVar4 = *(undefined8 **)(*(longlong *)(lVar3 + 8) + 8);
      pcVar5 = *(code **)*puVar4;
      local_3e8 = (undefined ***)&local_3c0;
      local_3c0 = local_3e0;
      if (local_3e0 != (longlong *)0x0) {
        (**(code **)(*local_3e0 + 0x28))();
      }
      (*pcVar5)(puVar4,&local_3c0);
      if (local_3e0 != (longlong *)0x0) {
        (**(code **)(*local_3e0 + 0x38))();
      }
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))(plVar12);
      }
      local_3b0 = &local_128;
      local_128 = rglString_base::vftable;
    }
    local_348 = lVar1;
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    vector_push_back_pointer_addref(plVar17,param_2);
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
  }
  *(longlong *)(*param_2 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  return param_2;
}




/* data_texture_pool_acquire @ 0x1800bd5c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *
// Function: data_texture_pool_acquire
// Purpose: Performs data texture pool acquire.
// Description: Implementation of data_texture_pool_acquire; see body for parameter and behavior details.
data_texture_pool_acquire(undefined8 param_1,longlong *param_2,longlong param_3,int *param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong **pplVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  longlong ***local_290;
  longlong local_288;
  longlong **local_280;
  longlong *local_278;
  longlong *local_270;
  longlong **local_268;
  longlong local_260;
  undefined1 *local_258;
  undefined ***local_250;
  undefined8 local_248;
  longlong *local_240;
  undefined1 local_238 [56];
  longlong *local_200 [7];
  undefined1 local_1c8 [160];
  longlong **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  longlong local_88;
  undefined8 local_80;
  longlong *local_68;
  ulonglong local_48;
  
  lVar3 = DAT_180d91db8;
  local_248 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  *param_2 = 0;
  local_298 = 1;
  local_260 = lVar3 + 0x950;
  local_288 = param_3;
  local_240 = param_2;
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar2 = local_288;
  if ((param_4[8] == 1) || (param_5 == '\0')) {
LAB_1800bd84e:
    if (*param_2 == 0) {
      uVar6 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
      plVar7 = (longlong *)FUN_180277160(uVar6,1);
      if (plVar7 != (longlong *)0x0) {
        local_270 = plVar7;
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      local_270 = (longlong *)*param_2;
      *param_2 = (longlong)plVar7;
      if (local_270 != (longlong *)0x0) {
        (**(code **)(*local_270 + 0x38))();
      }
      texture_desc_copy(*param_2 + 0xd0,param_4);
      *(int *)(*param_2 + 0x1e8) = param_4[0xc];
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(local_288 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(local_288 + 8);
      }
      (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar11);
      lVar2 = *param_2;
      iVar4 = param_4[1];
      *(short *)(lVar2 + 0x32c) = (short)*param_4;
      *(short *)(lVar2 + 0x32e) = (short)iVar4;
      *(short *)(lVar2 + 0x332) = (short)param_4[3];
      iVar4 = param_4[4];
      *(char *)(lVar2 + 0x335) = (char)iVar4;
      *(int *)(lVar2 + 0x35c) = iVar4;
      *(int *)(lVar2 + 0x324) = param_4[5];
      iVar4 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar5 = _Thrd_id();
      if (iVar5 == iVar4) {
        lVar2 = *param_2;
        local_268 = local_200;
        uVar6 = resource_obj_copy(local_200,param_4);
        gpu_device_create_data_texture(DAT_180d91cf8,uVar6,lVar2);
      }
      else {
        pplVar8 = (longlong **)crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar7 = (longlong *)*param_2;
        local_258 = local_238;
        local_290 = (longlong ***)pplVar8;
        plVar9 = (longlong *)resource_obj_copy(local_238,param_4);
        local_270 = plVar9;
        concurrent_task_base_init(pplVar8);
        *pplVar8 = (longlong *)rglData_texture_creation_task::vftable;
        resource_obj_copy(pplVar8 + 0x19,plVar9);
        pplVar8[0x20] = plVar7;
        if ((longlong *)plVar9[5] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar9[5] + 0x38))();
        }
        local_268 = pplVar8;
        (*(code *)(*pplVar8)[5])(pplVar8);
        lVar2 = DAT_180d8dce8;
        local_290 = &local_280;
        local_280 = pplVar8;
        (*(code *)(*pplVar8)[5])(pplVar8);
        dispatch_render_queue_task(lVar2,&local_280);
        (*(code *)(*pplVar8)[7])(pplVar8);
      }
      if ((param_4[8] != 1) && (param_5 != '\0')) {
        vector_push_back_pointer_addref(lVar3 + 0x700,param_2);
      }
      goto LAB_1800bdbd6;
    }
  }
  else {
    plVar7 = *(longlong **)(lVar3 + 0x700);
    if (*param_2 == 0) {
      do {
        if (plVar7 == *(longlong **)(lVar3 + 0x708)) break;
        if ((((((*(int *)(*plVar7 + 8) == 1) &&
               (lVar1 = *plVar7, *(int *)(lVar1 + 0xd0) == *param_4)) &&
              (*(int *)(lVar1 + 0xd4) == param_4[1])) &&
             ((*(int *)(lVar1 + 0xd8) == param_4[2] && (*(int *)(lVar1 + 0xdc) == param_4[3])))) &&
            (((*(int *)(lVar1 + 0xe0) == param_4[4] &&
              ((*(int *)(lVar1 + 0xe4) == param_4[5] && (*(int *)(lVar1 + 0xe8) == param_4[6])))) &&
             (*(int *)(lVar1 + 0xec) == param_4[7])))) &&
           ((((*(int *)(lVar1 + 0xf0) == param_4[8] && (*(char *)(lVar1 + 0xf4) == (char)param_4[9])
              ) && (*(char *)(lVar1 + 0xf5) == *(char *)((longlong)param_4 + 0x25))) &&
            (((*(char *)(lVar1 + 0xf6) == *(char *)((longlong)param_4 + 0x26) &&
              (*(char *)(lVar1 + 0xf7) == *(char *)((longlong)param_4 + 0x27))) &&
             ((*(int *)(lVar1 + 0x100) == param_4[0xc] &&
              ((*(char *)(lVar1 + 0x104) == (char)param_4[0xd] &&
               (param_4[0xc] == *(int *)(lVar1 + 0x1e8))))))))))) {
          smart_ptr_assign_addref(param_2);
          puVar11 = *(undefined1 **)(lVar2 + 8);
          puVar10 = &DAT_180a6d643;
          if (puVar11 != (undefined1 *)0x0) {
            puVar10 = puVar11;
          }
          (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))
                    ((longlong *)(*param_2 + 0x10),puVar10);
          lVar1 = *param_2;
          iVar4 = param_4[1];
          *(short *)(lVar1 + 0x32c) = (short)*param_4;
          *(short *)(lVar1 + 0x32e) = (short)iVar4;
          *(short *)(lVar1 + 0x332) = (short)param_4[3];
          iVar4 = param_4[4];
          *(char *)(lVar1 + 0x335) = (char)iVar4;
          *(int *)(lVar1 + 0x35c) = iVar4;
          *(int *)(lVar1 + 0x324) = param_4[5];
          FUN_1802777c0(*param_2);
          local_258 = local_1c8;
          local_290 = (longlong ***)const_string128_init_from_string(local_1c8,lVar2);
          *local_290 = (longlong **)rglString_base::vftable;
        }
        plVar7 = plVar7 + 1;
      } while (*param_2 == 0);
      goto LAB_1800bd84e;
    }
  }
  if (*(longlong *)(param_4 + 10) != 0) {
    local_290 = &local_128;
    local_128 = (longlong **)rglConstString<128>::vftable;
    local_120 = local_110;
    local_118 = 0;
    local_110[0] = 0;
    local_90 = 4;
    local_88 = *param_2;
    local_80 = 0;
    local_68 = *(longlong **)(param_4 + 10);
    if (*(code **)(*local_68 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(local_68 + 1) = (int)local_68[1] + 1;
      UNLOCK();
    }
    else {
      (**(code **)(*local_68 + 0x28))();
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar7 = (longlong *)rgl_render_thread_task_ctor(uVar6,&local_128);
    local_250 = (undefined ***)plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    iVar4 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar5 = _Thrd_id();
    lVar3 = DAT_180d8dce8;
    if (iVar5 == iVar4) {
      if ((undefined **)*plVar7 == rglRender_thread_task::vftable) {
        render_thread_handle_message(plVar7 + 5);
      }
      else {
        (*(code *)((undefined **)*plVar7)[0xd])(plVar7);
      }
      if ((undefined **)*plVar7 == rglRender_thread_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar7 + 3) = 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*plVar7)[0xf])(plVar7);
      }
    }
    else {
      local_268 = &local_278;
      local_278 = plVar7;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      dispatch_render_queue_task(lVar3,&local_278);
    }
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))(plVar7);
    }
    local_250 = (undefined ***)&local_128;
    local_128 = (longlong **)rglString_base::vftable;
  }
LAB_1800bdbd6:
  iVar4 = _Mtx_unlock(local_260);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return param_2;
}




/* texture_pool_remove_by_name @ 0x1800bdc30 */

// Function: texture_pool_remove_by_name
// Purpose: Performs texture pool remove by name.
// Description: Implementation of texture_pool_remove_by_name; see body for parameter and behavior details.
ulonglong texture_pool_remove_by_name(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  byte *pbVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong extraout_RAX;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  
  lVar9 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x9f0;
  iVar10 = _Mtx_lock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  iVar10 = 0;
  plVar2 = (longlong *)(lVar9 + 0x720);
  lVar15 = *plVar2;
  if (*(longlong *)(lVar9 + 0x728) - lVar15 >> 3 != 0) {
    lVar14 = 0;
    do {
      plVar6 = *(longlong **)(lVar14 + lVar15);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      iVar5 = *(int *)(param_2 + 0x10);
      iVar13 = (int)plVar6[0x74];
      if (iVar5 == iVar13) {
        if (iVar5 != 0) {
          pbVar11 = *(byte **)(param_2 + 8);
          lVar15 = plVar6[0x73] - (longlong)pbVar11;
          do {
            pbVar3 = pbVar11 + lVar15;
            iVar13 = (uint)*pbVar11 - (uint)*pbVar3;
            if (iVar13 != 0) break;
            pbVar11 = pbVar11 + 1;
          } while (*pbVar3 != 0);
        }
LAB_1800bdcfd:
        if (iVar13 == 0) {
          lVar15 = *plVar2;
          uVar12 = *(longlong *)(lVar9 + 0x728) - lVar15 >> 3;
          if (1 < uVar12) {
            plVar4 = (longlong *)(lVar15 + (longlong)iVar10 * 8);
            plVar7 = *(longlong **)(lVar15 + -8 + uVar12 * 8);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            plVar8 = (longlong *)*plVar4;
            *plVar4 = (longlong)plVar7;
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x38))();
            }
          }
          vector_resize_pointers(plVar2,(*(longlong *)(lVar9 + 0x728) - *plVar2 >> 3) + -1);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))(plVar6);
          }
          break;
        }
      }
      else if (iVar5 == 0) goto LAB_1800bdcfd;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))(plVar6);
      }
      iVar10 = iVar10 + 1;
      lVar14 = lVar14 + 8;
      lVar15 = *plVar2;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(*(longlong *)(lVar9 + 0x728) - lVar15 >> 3));
  }
  uVar12 = _Mtx_unlock(lVar1);
  if ((int)uVar12 != 0) {
    std::_Throw_C_error((int)uVar12);
    uVar12 = extraout_RAX;
  }
  return uVar12 & 0xffffffffffffff00;
}




/* resource_remove_expired_from_vector @ 0x1800bddd0 */

// Function: resource_remove_expired_from_vector
// Purpose: Performs resource remove expired from vector.
// Description: Implementation of resource_remove_expired_from_vector; see body for parameter and behavior details.
int resource_remove_expired_from_vector(undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = *param_2;
  iVar3 = 0;
  iVar5 = 0;
  if (param_2[1] - lVar6 >> 3 != 0) {
    lVar4 = 0;
    do {
      lVar6 = *(longlong *)(lVar4 + lVar6);
      if (((*(int *)(lVar6 + 8) == 1) && ((*(uint *)(lVar6 + 0x328) & 0x20000000) == 0)) &&
         (*(longlong *)(lVar6 + 0x340) + 5U < (ulonglong)(longlong)*(int *)(DAT_180d91cf0 + 0x28c)))
      {
        lVar6 = *param_2;
        lVar2 = param_2[1];
        uVar1 = lVar2 - lVar6 >> 3;
        if (((longlong)iVar5 != uVar1 - 1) && (1 < uVar1)) {
          refcounted_ptr_assign(lVar6 + (longlong)iVar5 * 8,lVar6 + (uVar1 - 1) * 8);
          lVar2 = param_2[1];
          lVar6 = *param_2;
        }
        vector_resize_pointers(param_2,(lVar2 - lVar6 >> 3) + -1);
        iVar3 = iVar3 + 1;
      }
      else {
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
      }
      lVar6 = *param_2;
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(param_2[1] - lVar6 >> 3));
  }
  return iVar3;
}




/* texture_format_unknown_warn @ 0x1800bded0 */

// Function: texture_format_unknown_warn
// Purpose: Performs texture format unknown warn.
// Description: Implementation of texture_format_unknown_warn; see body for parameter and behavior details.
longlong * texture_format_unknown_warn(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined8 uVar11;
  longlong *plVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined **local_60;
  byte *local_58;
  uint local_50;
  uint local_48;
  
  lVar17 = DAT_180d91db8;
  lVar18 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_180722d50(&local_60,param_4);
  uVar15 = local_50 + 1;
  if (uVar15 != 0) {
    uVar16 = local_50 + 2;
    if (local_58 == (byte *)0x0) {
      if ((int)uVar16 < 0x10) {
        uVar16 = 0x10;
      }
      local_58 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar16,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar16 <= local_48) goto LAB_1800bdf89;
      local_58 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar16,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800bdf89:
  *(undefined2 *)(local_58 + local_50) = DAT_180ae0560;
  local_50 = uVar15;
  if (*(int *)(param_3 + 0x10) < 1) goto LAB_1800be01f;
  uVar16 = uVar15 + *(int *)(param_3 + 0x10);
  if (uVar16 != 0) {
    uVar8 = uVar16 + 1;
    if (local_58 == (byte *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      local_58 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar8 <= local_48) goto LAB_1800be003;
      local_58 = (byte *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar8,0x10,0x13);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_1800be003:
  memcpy(local_58 + local_50,*(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
  local_50 = uVar16;
LAB_1800be01f:
  cVar7 = FUN_18071fdd0(&local_60);
  if (cVar7 == '\0') {
    *param_2 = 0;
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    local_res8 = (longlong *)0x0;
    lVar1 = lVar17 + 0x9f0;
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    plVar2 = (longlong *)(lVar17 + 0x720);
    plVar12 = (longlong *)*plVar2;
    iVar9 = (int)(*(longlong *)(lVar17 + 0x728) - (longlong)plVar12 >> 3);
    local_res18 = plVar2;
    if (0 < iVar9) {
      iVar4 = *(int *)(param_3 + 0x10);
      do {
        plVar6 = (longlong *)*plVar12;
        iVar5 = (int)plVar6[4];
        iVar13 = iVar4;
        if (iVar5 == iVar4) {
          if (iVar5 != 0) {
            pbVar10 = (byte *)plVar6[3];
            lVar17 = *(longlong *)(param_3 + 8) - (longlong)pbVar10;
            do {
              pbVar3 = pbVar10 + lVar17;
              iVar13 = (uint)*pbVar10 - (uint)*pbVar3;
              if (iVar13 != 0) break;
              pbVar10 = pbVar10 + 1;
            } while (*pbVar3 != 0);
          }
LAB_1800be0ed:
          if (iVar13 == 0) {
            uVar15 = *(uint *)(plVar6 + 0x74);
            if (local_50 == uVar15) {
              if (local_50 != 0) {
                pbVar10 = local_58;
                do {
                  pbVar3 = pbVar10 + (plVar6[0x73] - (longlong)local_58);
                  uVar15 = (uint)*pbVar10 - (uint)*pbVar3;
                  if (uVar15 != 0) break;
                  pbVar10 = pbVar10 + 1;
                } while (*pbVar3 != 0);
              }
            }
            else if (local_50 != 0) goto LAB_1800be133;
            if (uVar15 == 0) {
              *param_2 = (longlong)plVar6;
              if (plVar6 != (longlong *)0x0) {
                (**(code **)(*plVar6 + 0x28))(plVar6);
              }
              iVar9 = _Mtx_unlock(lVar1);
              if (iVar9 != 0) {
                std::_Throw_C_error(iVar9);
              }
              local_60 = rglVarString::vftable;
              if (local_58 == (byte *)0x0) {
                return param_2;
              }
              FUN_18074b280();
              return param_2;
            }
          }
        }
        else if (iVar5 == 0) goto LAB_1800be0ed;
LAB_1800be133:
        lVar18 = lVar18 + 1;
        plVar12 = plVar12 + 1;
      } while (lVar18 < iVar9);
    }
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    plVar12 = (longlong *)FUN_180277160(uVar11,2);
    if (plVar12 != (longlong *)0x0) {
      local_res18 = plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_res18 = (longlong *)0x0;
    local_res8 = plVar12;
    vector_push_back_pointer_addref(plVar2,&local_res8);
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    plVar2 = local_res8;
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_3 + 8);
    }
    (**(code **)(local_res8[2] + 0x10))(local_res8 + 2,puVar14);
    *(undefined4 *)(plVar2 + 0x65) = 0x83;
    pbVar10 = &DAT_180a6d643;
    if (local_58 != (byte *)0x0) {
      pbVar10 = local_58;
    }
    (**(code **)(plVar2[0x72] + 0x10))(plVar2 + 0x72,pbVar10);
    resource_load_bitmap(plVar2 + 0x72,(longlong)plVar2 + 0x2e4);
    if (*(int *)((longlong)plVar2 + 0x324) == 0) {
      puVar14 = &DAT_180a6d643;
      if ((undefined1 *)plVar2[3] != (undefined1 *)0x0) {
        puVar14 = (undefined1 *)plVar2[3];
      }
      FUN_180722320("Unknown texture format : %s",puVar14);
    }
    *(undefined1 *)((longlong)plVar2 + 0x335) = 1;
    *(undefined4 *)((longlong)plVar2 + 0x35c) = 1;
    *param_2 = (longlong)plVar2;
    local_res8 = (longlong *)0x0;
    local_60 = rglVarString::vftable;
    if (local_58 != (byte *)0x0) {
      FUN_18074b280();
    }
  }
  return param_2;
}




/* resource_find_material @ 0x1800be300 */

undefined8 *
// Function: resource_find_material
// Purpose: Performs resource find material.
// Description: Implementation of resource_find_material; see body for parameter and behavior details.
resource_find_material(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  plVar1 = (longlong *)
           FUN_1802f0fd0(DAT_180d91db8 + 0x1d0,puVar2,param_3,param_4,0,0xfffffffffffffffe);
  *param_2 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  return param_2;
}




/* resource_find_material_warn @ 0x1800be370 */

// Function: resource_find_material_warn
// Purpose: Performs resource find material warn.
// Description: Implementation of resource_find_material_warn; see body for parameter and behavior details.
longlong * resource_find_material_warn(longlong param_1,longlong *param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  longlong lVar3;
  
  lVar3 = 0;
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_3 + 8);
    }
    plVar1 = (longlong *)
             FUN_1802f0fd0((undefined8 *)(param_1 + 0x1d0),puVar2,param_3,param_4,0,
                           0xfffffffffffffffe);
    if (plVar1 == (longlong *)0x0) {
      if (param_4 == '\0') {
        *param_2 = 0;
      }
      else {
        puVar2 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar2 = *(undefined1 **)(param_3 + 8);
        }
        FUN_1807223c0("Unable to find material: %s",puVar2);
        if (*(uint *)(param_3 + 0x10) < 8) {
LAB_1800be44e:
          resource_get_default_material(DAT_180d91d28,param_2,0);
        }
        else {
          do {
            if (("default_" + lVar3)[*(longlong *)(param_3 + 8) + -0x180ae4ef0] != "default_"[lVar3]
               ) goto LAB_1800be44e;
            lVar3 = lVar3 + 1;
          } while (lVar3 < 8);
          plVar1 = (longlong *)**(longlong **)(param_1 + 0x1d0);
          *param_2 = (longlong)plVar1;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x28))();
          }
        }
      }
    }
    else {
      *param_2 = (longlong)plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  return param_2;
}




/* resource_find_shader_warn @ 0x1800be490 */

// Function: resource_find_shader_warn
// Purpose: Performs resource find shader warn.
// Description: Implementation of resource_find_shader_warn; see body for parameter and behavior details.
longlong * resource_find_shader_warn(longlong param_1,longlong *param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  plVar1 = (longlong *)
           FUN_1802f0fd0((undefined8 *)(param_1 + 0x138),puVar2,param_3,param_4,0,0xfffffffffffffffe
                        );
  if (plVar1 == (longlong *)0x0) {
    if (param_4 == '\0') {
      *param_2 = 0;
    }
    else {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_3 + 8);
      }
      FUN_180722320("Shader could not be found: %s",puVar2);
      plVar1 = (longlong *)**(longlong **)(param_1 + 0x138);
      *param_2 = (longlong)plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))();
      }
    }
  }
  else {
    *param_2 = (longlong)plVar1;
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  return param_2;
}




/* resource_find_mesh_warn @ 0x1800be560 */

longlong *
// Function: resource_find_mesh_warn
// Purpose: Performs resource find mesh warn.
// Description: Implementation of resource_find_mesh_warn; see body for parameter and behavior details.
resource_find_mesh_warn(undefined8 param_1,longlong *param_2,longlong param_3,char param_4,undefined8 param_5)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined1 *puVar4;
  longlong *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  resource_find_mesh();
  if (*param_2 == 0) {
    if (*(int *)(param_3 + 0x10) == 0xb) {
      iVar2 = strcmp(*(char **)(param_3 + 8),"entry_arrow");
      if (iVar2 == 0) {
        FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
        return param_2;
      }
    }
    if (param_4 != '\0') {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_3 + 8);
      }
      FUN_1807223c0("Unable to find mesh: %s. %s",puVar4,param_5);
    }
    plVar3 = (longlong *)resource_get_entry_arrow_mesh(DAT_180d91d28,&local_18);
    lVar1 = *plVar3;
    *plVar3 = 0;
    plVar3 = (longlong *)*param_2;
    *param_2 = lVar1;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 0x38))();
    }
  }
  return param_2;
}




/* resource_find_mesh @ 0x1800be670 */

// Function: resource_find_mesh
// Purpose: Performs resource find mesh.
// Description: Implementation of resource_find_mesh; see body for parameter and behavior details.
undefined8 * resource_find_mesh(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  plVar1 = (longlong *)FUN_1802f0fd0(param_1 + 0x4c8,puVar2,param_3,param_4,0,0xfffffffffffffffe);
  *param_2 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  return param_2;
}




/* resource_get_body_object_warn @ 0x1800be6d0 */

// Function: resource_get_body_object_warn
// Purpose: Performs resource get body object warn.
// Description: Implementation of resource_get_body_object_warn; see body for parameter and behavior details.
longlong * resource_get_body_object_warn(undefined8 param_1,longlong *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  lVar1 = DAT_180d91db8;
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    plVar2 = (longlong *)
             FUN_1802f0fd0(DAT_180d91db8 + 0x268,puVar3,param_3,param_4,0,0xfffffffffffffffe);
    if (plVar2 == (longlong *)0x0) {
      if (param_4 == '\0') {
        *param_2 = 0;
      }
      else {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_3 + 8);
        }
        FUN_1807223c0("get_object failed for body: %s",puVar3);
        plVar2 = (longlong *)**(longlong **)(lVar1 + 0x268);
        *param_2 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
    }
    else {
      *param_2 = (longlong)plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
  }
  return param_2;
}




/* resource_find_optional @ 0x1800be7b0 */

undefined8 *
// Function: resource_find_optional
// Purpose: Performs resource find optional.
// Description: Implementation of resource_find_optional; see body for parameter and behavior details.
resource_find_optional(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_3 + 8);
    }
    plVar1 = (longlong *)
             FUN_1802f0fd0(DAT_180d91db8 + 0x398,puVar2,param_3,param_4,0,0xfffffffffffffffe);
    if (plVar1 == (longlong *)0x0) {
      *param_2 = 0;
    }
    else {
      *param_2 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  return param_2;
}




/* resource_find_morph_animation_warn @ 0x1800be830 */

// Function: resource_find_morph_animation_warn
// Purpose: Performs resource find morph animation warn.
// Description: Implementation of resource_find_morph_animation_warn; see body for parameter and behavior details.
longlong * resource_find_morph_animation_warn(undefined8 param_1,longlong *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  lVar1 = DAT_180d91db8;
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    plVar2 = (longlong *)
             FUN_1802f0fd0(DAT_180d91db8 + 0x430,puVar3,param_3,param_4,0,0xfffffffffffffffe);
    if (plVar2 == (longlong *)0x0) {
      if (param_4 == '\0') {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_3 + 8);
        }
        FUN_1807223c0("Morph animation could not be found: %s",puVar3);
        plVar2 = (longlong *)**(longlong **)(lVar1 + 0x430);
        *param_2 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
      else {
        *param_2 = 0;
      }
    }
    else {
      *param_2 = (longlong)plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
  }
  return param_2;
}




/* resource_get_indexed_entry @ 0x1800be910 */

// Function: resource_get_indexed_entry
// Purpose: Performs resource get indexed entry.
// Description: Implementation of resource_get_indexed_entry; see body for parameter and behavior details.
longlong * resource_get_indexed_entry(undefined8 param_1,longlong *param_2,int param_3,int param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  void *pvVar6;
  longlong *plVar7;
  longlong *_Src;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong local_res8;
  longlong local_80;
  
  lVar12 = 0;
  plVar9 = (longlong *)(DAT_180d91db8 + 0xd00);
  lVar11 = *plVar9;
  if ((*(longlong *)(DAT_180d91db8 + 0xd08) - lVar11 & 0xfffffffffffffff8U) == 0) {
    vector_resize_pointers_to_25(plVar9);
    local_res8 = (ulonglong)DAT_180b26e1c << 0x20;
    iVar13 = 1;
    do {
      local_80 = 5;
      do {
        plVar5 = (longlong *)0x0;
        uVar2 = crash_write_dump(DAT_180d9d9a8,0xe0,0x10,3);
        plVar3 = (longlong *)FUN_1802f1420(uVar2);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        local_res8 = CONCAT44(local_res8._4_4_,iVar13);
        plVar1 = plVar3 + 0x17;
        lVar11 = plVar3[0x18];
        lVar4 = *plVar1;
        if ((lVar11 - lVar4) / 0x28 == 0) {
          vector_append_0x28_elements(plVar1,1);
          lVar4 = *plVar1;
        }
        else {
          lVar8 = lVar4 + 0x28;
          if (lVar8 != lVar11) {
            do {
              if (*(longlong *)(lVar8 + 8) != 0) {
                FUN_18074b280();
              }
              lVar8 = lVar8 + 0x28;
            } while (lVar8 != lVar11);
            lVar4 = *plVar1;
          }
          plVar3[0x18] = lVar4 + 0x28;
        }
        *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + 8);
        lVar11 = *plVar1;
        plVar10 = *(longlong **)(lVar11 + 0x10);
        if (plVar10 < *(longlong **)(lVar11 + 0x18)) {
          *(longlong **)(lVar11 + 0x10) = plVar10 + 1;
          *plVar10 = local_res8;
        }
        else {
          _Src = *(longlong **)(lVar11 + 8);
          lVar4 = (longlong)plVar10 - (longlong)_Src >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1800bead2:
            plVar5 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(lVar11 + 0x20));
            plVar10 = *(longlong **)(lVar11 + 0x10);
            _Src = *(longlong **)(lVar11 + 8);
          }
          else {
            lVar4 = lVar4 * 2;
            if (lVar4 != 0) goto LAB_1800bead2;
          }
          plVar7 = plVar5;
          if (_Src != plVar10) {
            pvVar6 = memmove(plVar5,_Src,(longlong)plVar10 - (longlong)_Src);
            plVar7 = (longlong *)((longlong)pvVar6 + ((longlong)plVar10 - (longlong)_Src >> 3) * 8);
          }
          *plVar7 = local_res8;
          if (*(longlong *)(lVar11 + 8) != 0) {
            FUN_18074b280();
          }
          *(longlong **)(lVar11 + 8) = plVar5;
          *(longlong **)(lVar11 + 0x10) = plVar7 + 1;
          *(longlong **)(lVar11 + 0x18) = plVar5 + lVar4;
        }
        *(undefined4 *)*plVar1 = 0;
        lVar11 = *plVar9;
        (**(code **)(*plVar3 + 0x28))(plVar3);
        plVar5 = *(longlong **)(lVar12 + lVar11);
        *(longlong **)(lVar12 + lVar11) = plVar3;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        (**(code **)(*plVar3 + 0x38))(plVar3);
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 8;
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    } while (iVar13 < 0x1a);
    lVar11 = *plVar9;
  }
  param_4 = param_4 + param_3 * 5;
  iVar13 = 0;
  if (-1 < param_4) {
    iVar13 = param_4;
  }
  plVar9 = *(longlong **)(lVar11 + (longlong)iVar13 * 8);
  *param_2 = (longlong)plVar9;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))();
  }
  return param_2;
}




/* resource_find_skeleton_model_warn @ 0x1800bec10 */

// Function: resource_find_skeleton_model_warn
// Purpose: Performs resource find skeleton model warn.
// Description: Implementation of resource_find_skeleton_model_warn; see body for parameter and behavior details.
longlong * resource_find_skeleton_model_warn(undefined8 param_1,longlong *param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  
  lVar1 = DAT_180d91db8;
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_3 + 8);
  }
  plVar2 = (longlong *)
           FUN_1802f0fd0(DAT_180d91db8 + 0x300,puVar3,param_3,param_4,0,0xfffffffffffffffe);
  if (plVar2 == (longlong *)0x0) {
    if (param_4 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(param_3 + 8);
      }
      FUN_1807223c0("Skeleton model could not be found: %s. Fetching a random skeleton model, animations may look wrong."
                    ,puVar3);
      plVar2 = (longlong *)**(longlong **)(lVar1 + 0x300);
      *param_2 = (longlong)plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
    }
    else {
      *param_2 = 0;
    }
  }
  else {
    *param_2 = (longlong)plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  return param_2;
}




/* resource_release_unused @ 0x1800bece0 */

// Function: resource_release_unused
// Purpose: Performs resource release unused.
// Description: Implementation of resource_release_unused; see body for parameter and behavior details.
void resource_release_unused(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = DAT_180d91db8;
  plVar3 = *(longlong **)(DAT_180d91db8 + 0xa0);
  if (plVar3 != *(longlong **)(DAT_180d91db8 + 0xa8)) {
    do {
      lVar1 = *plVar3;
      if ((*(int *)(lVar1 + 0x160) == 0) && ((*(byte *)(lVar1 + 0x328) & 2) == 0)) {
        FUN_180277ed0(lVar1,0);
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != *(longlong **)(lVar2 + 0xa8));
  }
  return;
}




/* resource_manager_clear_caches @ 0x1800bed40 */

// Function: resource_manager_clear_caches
// Purpose: Performs resource manager clear caches.
// Description: Implementation of resource_manager_clear_caches; see body for parameter and behavior details.
void resource_manager_clear_caches(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = DAT_180d91db8;
  lVar5 = 8;
  lVar6 = DAT_180d91db8 + 0x508;
  do {
    iVar3 = _Mtx_lock(lVar6);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    plVar1 = *(longlong **)(lVar6 + -0x38);
    plVar4 = *(longlong **)(lVar6 + -0x40);
    if (plVar4 != plVar1) {
      do {
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar1);
      plVar4 = *(longlong **)(lVar6 + -0x40);
    }
    *(longlong **)(lVar6 + -0x38) = plVar4;
    *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)(lVar6 + -0x20);
    *(undefined1 *)(lVar6 + 0x50) = 0;
    iVar3 = _Mtx_unlock(lVar6);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    lVar6 = lVar6 + -0x98;
    lVar5 = lVar5 + -1;
  } while (-1 < lVar5);
  iVar3 = _Mtx_lock(lVar2 + 0x9f0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x720);
  iVar3 = _Mtx_unlock(lVar2 + 0x9f0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x950);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x700);
  iVar3 = _Mtx_unlock(lVar2 + 0x950);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x8b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  tree_clear_varstring_tree(lVar2 + 0xa90);
  iVar3 = _Mtx_unlock(lVar2 + 0x8b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x770);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x6c0);
  iVar3 = _Mtx_unlock(lVar2 + 0x770);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x7c0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x6e0);
  iVar3 = _Mtx_unlock(lVar2 + 0x7c0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* shader_resolve_stage_refs @ 0x1800bef60 */

// Function: shader_resolve_stage_refs
// Purpose: Performs shader resolve stage refs.
// Description: Implementation of shader_resolve_stage_refs; see body for parameter and behavior details.
void shader_resolve_stage_refs(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined1 local_res8 [8];
  longlong *local_res10;
  undefined1 local_res18 [8];
  longlong *local_res20;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined1 local_80 [8];
  longlong *local_78;
  undefined1 local_70 [8];
  longlong *local_68;
  undefined1 local_60 [8];
  longlong *local_58;
  undefined1 local_50 [8];
  longlong *local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  plVar4 = *(longlong **)(param_1 + 0x138);
  if (plVar4 != *(longlong **)(param_1 + 0x140)) {
    do {
      lVar1 = *plVar4;
      if (*(int *)(lVar1 + 0x1720) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_res8,lVar1 + 0x1710);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_res10 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_res10 = *(longlong **)(lVar1 + 0x1680);
        *(longlong **)(lVar1 + 0x1680) = plVar2;
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1778) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_res18,lVar1 + 0x1768);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_res20 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_res20 = *(longlong **)(lVar1 + 0x1688);
        *(longlong **)(lVar1 + 0x1688) = plVar2;
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x17d0) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_90,lVar1 + 0x17c0);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_88 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_88 = *(longlong **)(lVar1 + 0x1690);
        *(longlong **)(lVar1 + 0x1690) = plVar2;
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1828) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_80,lVar1 + 0x1818);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_78 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_78 = *(longlong **)(lVar1 + 0x1698);
        *(longlong **)(lVar1 + 0x1698) = plVar2;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*local_78 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1880) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_70,lVar1 + 0x1870);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_68 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_68 = *(longlong **)(lVar1 + 0x16a0);
        *(longlong **)(lVar1 + 0x16a0) = plVar2;
        if (local_68 != (longlong *)0x0) {
          (**(code **)(*local_68 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x18d8) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_60,lVar1 + 0x18c8);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_58 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_58 = *(longlong **)(lVar1 + 0x16a8);
        *(longlong **)(lVar1 + 0x16a8) = plVar2;
        if (local_58 != (longlong *)0x0) {
          (**(code **)(*local_58 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      if (*(int *)(lVar1 + 0x1930) != 0) {
        plVar3 = (longlong *)resource_find_shader_warn_2(param_1,local_50,lVar1 + 0x1920);
        plVar2 = (longlong *)*plVar3;
        if (plVar2 != (longlong *)0x0) {
          local_48 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        local_48 = *(longlong **)(lVar1 + 0x16b0);
        *(longlong **)(lVar1 + 0x16b0) = plVar2;
        if (local_48 != (longlong *)0x0) {
          (**(code **)(*local_48 + 0x38))();
        }
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(longlong **)(param_1 + 0x140));
  }
  return;
}




/* resource_context_reset @ 0x1800bf280 */

// Function: resource_context_reset
// Purpose: Performs resource context reset.
// Description: Implementation of resource_context_reset; see body for parameter and behavior details.
void resource_context_reset(longlong *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined4 uVar9;
  longlong lVar10;
  
  iVar4 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  iVar3 = _Thrd_id();
  uVar2 = DAT_180d9fcc0;
  uVar9 = 0;
  if (iVar3 != iVar4) {
    DAT_180d9fcc0 = _Thrd_id();
    uVar9 = uVar2;
  }
  iVar4 = _Mtx_lock(param_1 + 0xee);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  vector_clear_pointers(param_1 + 0xd8);
  iVar4 = _Mtx_unlock(param_1 + 0xee);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = _Mtx_lock(param_1 + 0xf8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  vector_clear_pointers(param_1 + 0xdc);
  iVar4 = _Mtx_unlock(param_1 + 0xf8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = _Mtx_lock(param_1 + 0x102);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar6 = param_1 + 0xe8;
  tree_destroy_vector_nodes_rec(plVar6,param_1[0xea]);
  *plVar6 = (longlong)plVar6;
  param_1[0xe9] = (longlong)plVar6;
  param_1[0xea] = 0;
  *(undefined1 *)(param_1 + 0xeb) = 0;
  param_1[0xec] = 0;
  iVar4 = _Mtx_unlock(param_1 + 0x102);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = _Mtx_lock(param_1 + 0x116);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  tree_clear_varstring_tree(param_1 + 0x152);
  iVar4 = _Mtx_unlock(param_1 + 0x116);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar6 = param_1 + 0x181;
  lVar8 = 10;
  do {
    plVar7 = (longlong *)*plVar6;
    *plVar6 = 0;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  vector_clear_pointers(param_1 + 0xe0);
  vector_clear_pointers(param_1 + 0xe4);
  plVar6 = param_1 + 0x18c;
  lVar8 = 0x14;
  do {
    plVar7 = (longlong *)*plVar6;
    *plVar6 = 0;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  plVar6 = (longlong *)param_1[0x18b];
  param_1[0x18b] = 0;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))();
  }
  plVar6 = (longlong *)param_1[0x1a1];
  plVar7 = (longlong *)param_1[0x1a0];
  if (plVar7 != plVar6) {
    do {
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar6);
    plVar7 = (longlong *)param_1[0x1a0];
  }
  param_1[0x1a1] = (longlong)plVar7;
  iVar4 = _Mtx_lock(param_1 + 0x160);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  param_1[0x159] = param_1[0x158];
  param_1[0x15d] = param_1[0x15c];
  *(undefined1 *)(param_1 + 0x16a) = 0;
  iVar4 = _Mtx_unlock(param_1 + 0x160);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar8 = DAT_180d91d28;
  if (DAT_180d91d28 != 0) {
    resource_manager_dtor(DAT_180d91d28);
    FUN_18074b280(lVar8);
  }
  DAT_180d91d28 = 0;
  lVar10 = 8;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x478,8,3);
  DAT_180d91d28 = resource_manager_ctor(uVar5);
  lVar8 = *param_1;
  if (lVar8 != 0) {
    _Mtx_destroy_in_situ();
    _Mtx_destroy_in_situ(lVar8);
    FUN_18074b280(lVar8);
  }
  *param_1 = 0;
  lVar8 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  _Mtx_init_in_situ(lVar8,2);
  _Mtx_init_in_situ(lVar8 + 0x50,2);
  *param_1 = lVar8;
  plVar6 = (longlong *)param_1[0x27];
  if (plVar6 != (longlong *)param_1[0x28]) {
    do {
      plVar7 = (longlong *)(*plVar6 + 0x1680);
      lVar8 = 7;
      do {
        plVar1 = (longlong *)*plVar7;
        *plVar7 = 0;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        plVar7 = plVar7 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      plVar6 = plVar6 + 1;
    } while (plVar6 != (longlong *)param_1[0x28]);
  }
  param_1 = param_1 + 0xa1;
  do {
    if (param_1[-7] - param_1[-8] >> 3 != 0) {
      concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
      lVar8 = DAT_180d91cf8 + 0x20;
      iVar4 = _Mtx_lock(lVar8);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      iVar4 = _Mtx_unlock(lVar8);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      if (DAT_180d91dc8 != 0) {
        task_scheduler_drain_all_and_wait();
      }
      concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
      lVar8 = DAT_180d91cf8 + 0x20;
      iVar4 = _Mtx_lock(lVar8);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      iVar4 = _Mtx_unlock(lVar8);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      iVar4 = _Mtx_lock(param_1);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
      plVar6 = (longlong *)param_1[-7];
      plVar7 = (longlong *)param_1[-8];
      if (plVar7 != plVar6) {
        do {
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar7 + 0x38))();
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plVar6);
        plVar7 = (longlong *)param_1[-8];
      }
      param_1[-7] = (longlong)plVar7;
      param_1[-3] = param_1[-4];
      *(undefined1 *)(param_1 + 10) = 0;
      iVar4 = _Mtx_unlock(param_1);
      if (iVar4 != 0) {
        std::_Throw_C_error(iVar4);
      }
    }
    param_1 = param_1 + -0x13;
    lVar10 = lVar10 + -1;
  } while (-1 < lVar10);
  iVar4 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  iVar3 = _Thrd_id();
  if (iVar3 != iVar4) {
    DAT_180d9fcc0 = uVar9;
  }
  return;
}




/* resource_context_destructor @ 0x1800bf7f0 */

// Function: resource_context_destructor
// Purpose: Performs resource context destructor.
// Description: Implementation of resource_context_destructor; see body for parameter and behavior details.
void resource_context_destructor(longlong param_1)

{
  resource_context_reset();
  vector_release_pointers();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xc60),8,0x14,refcounted_release);
  if (*(longlong **)(param_1 + 0xc58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xc58) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xc08),8,10,refcounted_release);
  var_string_list_destroy_b(param_1 + 0xbd8,*(undefined8 *)(param_1 + 0xbe8));
  tree_destroy_pointer_nodes_rec(param_1 + 0xba8,*(undefined8 *)(param_1 + 3000));
  _Mtx_destroy_in_situ();
  FUN_1802f06a0(param_1 + 0xac0);
  tree_destroy_varstring_tree();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  tree_destroy_vector_nodes_rec(param_1 + 0x740,*(undefined8 *)(param_1 + 0x750));
  vector_release_pointers();
  vector_release_pointers();
  vector_release_pointers();
  vector_release_pointers();
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x5a0),0x20,9,FUN_18004e580);
  vector_release_pointers();
  *(undefined8 *)(param_1 + 0x560) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x568) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x568) = 0;
  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined8 *)(param_1 + 0x560) = rglString_base::vftable;
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x98,9,FUN_1802f0b70);
  return;
}




/* vector_holder_destructor @ 0x1800bfa80 */

// Function: vector_holder_destructor
// Purpose: Performs vector holder destructor.
// Description: Implementation of vector_holder_destructor; see body for parameter and behavior details.
void vector_holder_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* obj_holder_destructor @ 0x1800bfab0 */

// Function: obj_holder_destructor
// Purpose: Performs obj holder destructor.
// Description: Implementation of obj_holder_destructor; see body for parameter and behavior details.
void obj_holder_destructor(void)

{
  tree_destroy_varstring_tree();
  return;
}




/* list_holder_destructor @ 0x1800bfad0 */

// Function: list_holder_destructor
// Purpose: Performs list holder destructor.
// Description: Implementation of list_holder_destructor; see body for parameter and behavior details.
void list_holder_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* refcounted_array10_destructor @ 0x1800bfb00 */

// Function: refcounted_array10_destructor
// Purpose: Performs refcounted array10 destructor.
// Description: Implementation of refcounted_array10_destructor; see body for parameter and behavior details.
void refcounted_array10_destructor(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,8,10,refcounted_release);
  return;
}




/* vector_holder_destructor_2 @ 0x1800bfb30 */

// Function: vector_holder_destructor_2
// Purpose: Performs vector holder destructor 2.
// Description: Implementation of vector_holder_destructor_2; see body for parameter and behavior details.
void vector_holder_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* obj_holder_destructor_2 @ 0x1800bfb60 */

// Function: obj_holder_destructor_2
// Purpose: Performs obj holder destructor 2.
// Description: Implementation of obj_holder_destructor_2; see body for parameter and behavior details.
void obj_holder_destructor_2(void)

{
  tree_destroy_varstring_tree();
  return;
}




/* list_holder_destructor_2 @ 0x1800bfb80 */

// Function: list_holder_destructor_2
// Purpose: Performs list holder destructor 2.
// Description: Implementation of list_holder_destructor_2; see body for parameter and behavior details.
void list_holder_destructor_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* resource_find_shader_warn_2 @ 0x1800bfbb0 */

// Function: resource_find_shader_warn_2
// Purpose: Performs resource find shader warn 2.
// Description: Implementation of resource_find_shader_warn_2; see body for parameter and behavior details.
longlong * resource_find_shader_warn_2(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong *local_res20;
  
  resource_find_shader_warn();
  if (*param_2 == 0) {
    if (*(longlong *)(param_1 + 0xc58) == 0) {
      resource_get_default_material(DAT_180d91d28,&local_res20,0);
      lVar1 = local_res20[0x3d];
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      smart_ptr_assign_addref(param_1 + 0xc58,lVar1);
    }
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_3 + 8);
    }
    FUN_180722640("Could not find shader: %s",puVar3);
    plVar2 = *(longlong **)(param_1 + 0xc58);
    if (plVar2 != (longlong *)0x0) {
      local_res20 = plVar2;
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_res20 = (longlong *)*param_2;
    *param_2 = (longlong)plVar2;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
  }
  return param_2;
}




/* resource_find_material_warn_fwd @ 0x1800bfca0 */

// Function: resource_find_material_warn_fwd
// Purpose: Performs resource find material warn fwd.
// Description: Implementation of resource_find_material_warn_fwd; see body for parameter and behavior details.
undefined8 resource_find_material_warn_fwd(undefined8 param_1,undefined8 param_2)

{
  resource_find_material_warn();
  return param_2;
}




/* resource_context_constructor @ 0x1800bfce0 */

// Function: resource_context_constructor
// Purpose: Performs resource context constructor.
// Description: Implementation of resource_context_constructor; see body for parameter and behavior details.
undefined8 * resource_context_constructor(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  _eh_vector_constructor_iterator_(param_1 + 1,0x98,9,FUN_1802f0b00,FUN_1802f0b70);
  param_1[0xac] = rglString_base::vftable;
  param_1[0xad] = 0;
  *(undefined4 *)(param_1 + 0xae) = 0;
  param_1[0xac] = rglVarString::vftable;
  param_1[0xaf] = 0;
  param_1[0xad] = 0;
  *(undefined4 *)(param_1 + 0xae) = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  *(undefined4 *)(param_1 + 0xb3) = 3;
  _eh_vector_constructor_iterator_(param_1 + 0xb4,0x20,9,intrusive_list_head_init_3_b,FUN_18004e580);
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  *(undefined4 *)(param_1 + 0xdb) = 3;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  *(undefined4 *)(param_1 + 0xdf) = 3;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 3;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 3;
  puVar1 = param_1 + 0xe8;
  param_1[0xeb] = 0;
  *(undefined4 *)(param_1 + 0xed) = 3;
  *puVar1 = puVar1;
  param_1[0xe9] = puVar1;
  param_1[0xea] = 0;
  *(undefined1 *)(param_1 + 0xeb) = 0;
  param_1[0xec] = 0;
  _Mtx_init_in_situ(param_1 + 0xee,0x102);
  _Mtx_init_in_situ(param_1 + 0xf8,0x102);
  _Mtx_init_in_situ(param_1 + 0x102,0x102);
  _Mtx_init_in_situ(param_1 + 0x10c,0x102);
  _Mtx_init_in_situ(param_1 + 0x116,0x102);
  _Mtx_init_in_situ(param_1 + 0x120,0x102);
  _Mtx_init_in_situ(param_1 + 0x12a,0x102);
  _Mtx_init_in_situ(param_1 + 0x134,0x102);
  _Mtx_init_in_situ(param_1 + 0x13e,0x102);
  _Mtx_init_in_situ(param_1 + 0x148,2);
  puVar1 = param_1 + 0x152;
  param_1[0x155] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0x1a;
  *puVar1 = puVar1;
  param_1[0x153] = puVar1;
  param_1[0x154] = 0;
  *(undefined1 *)(param_1 + 0x155) = 0;
  param_1[0x156] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  *(undefined4 *)(param_1 + 0x15b) = 3;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  *(undefined4 *)(param_1 + 0x15f) = 3;
  _Mtx_init_in_situ(param_1 + 0x160,0x102);
  *(undefined1 *)(param_1 + 0x16a) = 1;
  _Mtx_init_in_situ(param_1 + 0x16b,2);
  puVar1 = param_1 + 0x175;
  param_1[0x178] = 0;
  *(undefined4 *)(param_1 + 0x17a) = 3;
  *puVar1 = puVar1;
  param_1[0x176] = puVar1;
  param_1[0x177] = 0;
  *(undefined1 *)(param_1 + 0x178) = 0;
  param_1[0x179] = 0;
  puVar1 = param_1 + 0x17b;
  param_1[0x17e] = 0;
  *(undefined4 *)(param_1 + 0x180) = 3;
  *puVar1 = puVar1;
  param_1[0x17c] = puVar1;
  param_1[0x17d] = 0;
  *(undefined1 *)(param_1 + 0x17e) = 0;
  param_1[0x17f] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x181,8,10,ptr_holder_init_null,refcounted_release);
  param_1[0x18b] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x18c,8,0x14,ptr_holder_init_null,refcounted_release);
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  *(undefined4 *)(param_1 + 0x1a3) = 3;
  *param_1 = 0;
  resource_context_reset(param_1);
  return param_1;
}




/* resource_prepare_for_render @ 0x1800c00a0 */

// Function: resource_prepare_for_render
// Purpose: Performs resource prepare for render.
// Description: Implementation of resource_prepare_for_render; see body for parameter and behavior details.
void resource_prepare_for_render(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = (**(code **)(*param_2 + 0x68))(param_2);
  if (iVar1 == 1) {
    local_30 = 0;
    local_28 = 0;
    local_20 = (code *)0x0;
    local_18 = _guard_check_icall;
    FUN_180279290(param_2,1,param_3,&local_30,uVar2);
    if (local_20 != (code *)0x0) {
      (*local_20)(&local_30,0,0);
    }
  }
  else {
    if (iVar1 == 4) {
      dump_size_accumulate();
      return;
    }
    if (iVar1 == 8) {
      mesh_ensure_render_buffers_forced(param_2,1);
      return;
    }
  }
  return;
}




/* resource_collect_expired @ 0x1800c0160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_collect_expired
// Purpose: Performs resource collect expired.
// Description: Implementation of resource_collect_expired; see body for parameter and behavior details.
void resource_collect_expired(undefined8 param_1,char param_2,char param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStack_c8 [32];
  char local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  longlong local_48 [4];
  
  lVar4 = DAT_180d91db8;
  local_50 = 0xfffffffffffffffe;
  local_48[3] = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a0 = DAT_180d91db8;
  local_58 = DAT_180d91db8 + 0x770;
  local_a8 = param_2;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_60 = lVar4 + 0x7c0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_68 = lVar4 + 0x810;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_70 = lVar4 + 0x860;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_78 = lVar4 + 0x8b0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_80 = lVar4 + 0x900;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_88 = lVar4 + 0x950;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_90 = lVar4 + 0x9a0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_98 = lVar4 + 0x9f0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if (param_3 != '\0') {
    plVar8 = *(longlong **)(lVar4 + 0xa8);
    for (plVar7 = *(longlong **)(lVar4 + 0xa0); plVar7 != plVar8; plVar7 = plVar7 + 1) {
      lVar15 = *plVar7;
      if ((*(int *)(lVar15 + 0x388) == 2) && ((*(uint *)(lVar15 + 0x328) & 0x20000000) == 0)) {
        FUN_180277ed0(lVar15,0);
      }
    }
  }
  local_48[0] = lVar4 + 0x6c0;
  local_48[1] = lVar4 + 0x6e0;
  local_48[2] = lVar4 + 0x700;
  lVar15 = 0;
  do {
    plVar6 = (longlong *)0x0;
    plVar8 = (longlong *)local_48[lVar15];
    plVar7 = (longlong *)plVar8[1];
    plVar9 = (longlong *)*plVar8;
    uVar14 = (longlong)plVar7 - (longlong)plVar9 >> 3;
    iVar5 = (int)uVar14;
    lVar13 = (longlong)iVar5;
    plVar12 = plVar6;
    if (0 < iVar5) {
      do {
        lVar2 = *(longlong *)(*plVar8 + (longlong)plVar12 * 8);
        if ((((*(int *)(lVar2 + 8) == 1) && (*(int *)(lVar2 + 0x388) == 2)) &&
            ((*(uint *)(lVar2 + 0x328) & 0x20000000) == 0)) &&
           ((*(longlong *)(lVar2 + 0x340) + 5U <
             (ulonglong)(longlong)*(int *)(DAT_180d91cf0 + 0x28c) || (param_2 == '\0')))) {
          puVar1 = (undefined8 *)(*plVar8 + (longlong)plVar12 * 8);
          lVar2 = *plVar8 + lVar13 * 8;
          uVar3 = *puVar1;
          *puVar1 = *(undefined8 *)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -8) = uVar3;
          uVar14 = (ulonglong)((int)uVar14 - 1);
          lVar13 = lVar13 + -1;
        }
        else {
          plVar12 = (longlong *)((longlong)plVar12 + 1);
        }
        iVar5 = (int)uVar14;
      } while ((longlong)plVar12 < lVar13);
      plVar7 = (longlong *)plVar8[1];
      plVar9 = (longlong *)*plVar8;
    }
    uVar11 = (ulonglong)iVar5;
    uVar14 = (longlong)plVar7 - (longlong)plVar9 >> 3;
    if (uVar14 < uVar11) {
      uVar10 = uVar11 - uVar14;
      if (uVar10 <= (ulonglong)(plVar8[2] - (longlong)plVar7 >> 3)) {
        uVar14 = uVar10;
        if (uVar10 != 0) {
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *plVar7 = 0;
            plVar7 = plVar7 + 1;
          }
          plVar7 = (longlong *)plVar8[1];
        }
        plVar7 = plVar7 + uVar10;
        param_2 = local_a8;
        goto LAB_1800c0531;
      }
      uVar16 = uVar14 * 2;
      if (uVar14 == 0) {
        uVar16 = 1;
      }
      if (uVar16 < uVar11) {
        uVar16 = uVar11;
      }
      plVar12 = plVar6;
      if (uVar16 != 0) {
        plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,(char)plVar8[3]);
        plVar7 = (longlong *)plVar8[1];
        plVar9 = (longlong *)*plVar8;
        plVar12 = plVar6;
      }
      for (; plVar9 != plVar7; plVar9 = plVar9 + 1) {
        *plVar6 = *plVar9;
        *plVar9 = 0;
        plVar6 = plVar6 + 1;
      }
      uVar14 = uVar10;
      plVar7 = plVar6;
      if (uVar10 != 0) {
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          *plVar7 = 0;
          plVar7 = plVar7 + 1;
        }
      }
      plVar7 = (longlong *)plVar8[1];
      plVar9 = (longlong *)*plVar8;
      if (plVar9 != plVar7) {
        do {
          if ((longlong *)*plVar9 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar9 + 0x38))();
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar7);
        plVar9 = (longlong *)*plVar8;
      }
      if (plVar9 != (longlong *)0x0) {
        FUN_18074b280(plVar9);
      }
      *plVar8 = (longlong)plVar12;
      plVar8[1] = (longlong)(plVar6 + uVar10);
      plVar8[2] = (longlong)(plVar12 + uVar16);
      param_2 = local_a8;
    }
    else {
      plVar6 = plVar9 + uVar11;
      if (plVar6 != plVar7) {
        do {
          if ((longlong *)*plVar6 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar6 + 0x38))();
          }
          plVar6 = plVar6 + 1;
        } while (plVar6 != plVar7);
        plVar9 = (longlong *)*plVar8;
      }
      plVar7 = plVar9 + uVar11;
LAB_1800c0531:
      plVar8[1] = (longlong)plVar7;
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 < 3);
  lVar15 = *(longlong *)(lVar4 + 0x748);
  if (lVar15 != lVar4 + 0x740) {
    plVar7 = (longlong *)0x0;
    do {
      plVar8 = *(longlong **)(lVar15 + 0x30);
      plVar9 = *(longlong **)(lVar15 + 0x28);
      uVar14 = (longlong)plVar8 - (longlong)plVar9 >> 3;
      iVar5 = (int)uVar14;
      lVar13 = (longlong)iVar5;
      plVar6 = plVar7;
      if (0 < iVar5) {
        do {
          lVar2 = *(longlong *)(*(longlong *)(lVar15 + 0x28) + (longlong)plVar6 * 8);
          if ((*(int *)(lVar2 + 8) == 1) &&
             ((*(int *)(lVar2 + 0x174) + 5 < *(int *)(DAT_180d91cf0 + 0x28c) || (param_2 == '\0'))))
          {
            puVar1 = (undefined8 *)(*(longlong *)(lVar15 + 0x28) + (longlong)plVar6 * 8);
            lVar2 = *(longlong *)(lVar15 + 0x28) + lVar13 * 8;
            uVar3 = *puVar1;
            *puVar1 = *(undefined8 *)(lVar2 + -8);
            *(undefined8 *)(lVar2 + -8) = uVar3;
            uVar14 = (ulonglong)((int)uVar14 - 1);
            lVar13 = lVar13 + -1;
          }
          else {
            plVar6 = (longlong *)((longlong)plVar6 + 1);
          }
          iVar5 = (int)uVar14;
        } while ((longlong)plVar6 < lVar13);
        plVar8 = *(longlong **)(lVar15 + 0x30);
        plVar9 = *(longlong **)(lVar15 + 0x28);
      }
      uVar11 = (ulonglong)iVar5;
      uVar14 = (longlong)plVar8 - (longlong)plVar9 >> 3;
      if (uVar14 < uVar11) {
        uVar10 = uVar11 - uVar14;
        if (uVar10 <= (ulonglong)(*(longlong *)(lVar15 + 0x38) - (longlong)plVar8 >> 3)) {
          uVar14 = uVar10;
          if (uVar10 != 0) {
            for (; uVar14 != 0; uVar14 = uVar14 - 1) {
              *plVar8 = 0;
              plVar8 = plVar8 + 1;
            }
            plVar8 = *(longlong **)(lVar15 + 0x30);
          }
          plVar8 = plVar8 + uVar10;
          goto LAB_1800c071f;
        }
        uVar16 = uVar14 * 2;
        if (uVar14 == 0) {
          uVar16 = 1;
        }
        if (uVar16 < uVar11) {
          uVar16 = uVar11;
        }
        plVar6 = plVar7;
        plVar12 = plVar7;
        if (uVar16 != 0) {
          plVar6 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,*(undefined1 *)(lVar15 + 0x40));
          plVar8 = *(longlong **)(lVar15 + 0x30);
          plVar9 = *(longlong **)(lVar15 + 0x28);
          plVar12 = plVar6;
        }
        for (; plVar9 != plVar8; plVar9 = plVar9 + 1) {
          *plVar6 = *plVar9;
          *plVar9 = 0;
          plVar6 = plVar6 + 1;
        }
        uVar14 = uVar10;
        plVar8 = plVar6;
        if (uVar10 != 0) {
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *plVar8 = 0;
            plVar8 = plVar8 + 1;
          }
        }
        plVar8 = *(longlong **)(lVar15 + 0x30);
        plVar9 = *(longlong **)(lVar15 + 0x28);
        if (plVar9 != plVar8) {
          do {
            if ((longlong *)*plVar9 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar9 + 0x38))();
            }
            plVar9 = plVar9 + 1;
          } while (plVar9 != plVar8);
          plVar9 = *(longlong **)(lVar15 + 0x28);
        }
        if (plVar9 != (longlong *)0x0) {
          FUN_18074b280(plVar9);
        }
        *(longlong **)(lVar15 + 0x28) = plVar12;
        *(longlong **)(lVar15 + 0x30) = plVar6 + uVar10;
        *(longlong **)(lVar15 + 0x38) = plVar12 + uVar16;
      }
      else {
        plVar6 = plVar9 + uVar11;
        if (plVar6 != plVar8) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar8);
          plVar9 = *(longlong **)(lVar15 + 0x28);
        }
        plVar8 = plVar9 + uVar11;
LAB_1800c071f:
        *(longlong **)(lVar15 + 0x30) = plVar8;
      }
      lVar15 = FUN_180772760(lVar15);
      param_2 = local_a8;
    } while (lVar15 != lVar4 + 0x740);
  }
  thread_safe_get_counter(local_a0);
  iVar5 = _Mtx_unlock(local_98);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_90);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_88);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_80);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_78);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_70);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_68);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_60);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_58);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* resource_remove_warn @ 0x1800c0850 */

// Function: resource_remove_warn
// Purpose: Performs resource remove warn.
// Description: Implementation of resource_remove_warn; see body for parameter and behavior details.
char resource_remove_warn(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined1 *puVar7;
  ulonglong *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  
  lVar3 = DAT_180d91db8;
  uVar14 = 0xfffffffffffffffe;
  iVar4 = (**(code **)(*(longlong *)*param_2 + 0x68))();
  puVar8 = (ulonglong *)(lVar3 + 8 + (longlong)iVar4 * 0x98);
  pcVar13 = "";
  if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
    pcVar13 = *(char **)(*param_2 + 0x18);
  }
  iVar4 = _Mtx_lock(puVar8 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  cVar6 = '\0';
  if ((char)puVar8[0x12] == '\0') {
    iVar4 = FUN_1802f12f0(puVar8,pcVar13);
    uVar10 = (ulonglong)*(int *)(puVar8[4] + 4 + (longlong)iVar4 * 8);
    uVar12 = *puVar8;
    if (uVar10 < (ulonglong)((longlong)(puVar8[1] - uVar12) >> 3)) {
      plVar11 = (longlong *)(uVar12 + uVar10 * 8);
      do {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(*plVar11 + 0x18) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(*plVar11 + 0x18);
        }
        pcVar5 = pcVar13;
        do {
          cVar1 = *pcVar5;
          cVar2 = pcVar5[(longlong)puVar7 - (longlong)pcVar13];
          if (cVar1 != cVar2) break;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          vector_erase_pointer_at(puVar8,uVar12 + (longlong)(int)uVar10 * 8,
                        (longlong)puVar7 - (longlong)pcVar13,uVar10,uVar14);
          cVar6 = '\x01';
          goto LAB_1800c097f;
        }
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
        plVar11 = plVar11 + 1;
        uVar12 = *puVar8;
      } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)((longlong)(puVar8[1] - uVar12) >> 3));
      *(undefined1 *)(puVar8 + 0x12) = 1;
    }
    else {
LAB_1800c097f:
      *(undefined1 *)(puVar8 + 0x12) = 1;
    }
  }
  else {
    plVar11 = (longlong *)*puVar8;
    if (plVar11 < (longlong *)puVar8[1]) {
      do {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(*plVar11 + 0x18) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(*plVar11 + 0x18);
        }
        pcVar5 = pcVar13;
        do {
          cVar1 = *pcVar5;
          cVar2 = pcVar5[(longlong)puVar7 - (longlong)pcVar13];
          if (cVar1 != cVar2) break;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        if (cVar1 == cVar2) {
          vector_erase_pointer_at(puVar8,plVar11,(longlong)puVar7 - (longlong)pcVar13,plVar11,uVar14);
          cVar6 = '\x01';
          break;
        }
        plVar11 = plVar11 + 1;
      } while (plVar11 < (longlong *)puVar8[1]);
    }
  }
  iVar4 = _Mtx_unlock(puVar8 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if (cVar6 == '\0') {
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(*param_2 + 0x18) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(*param_2 + 0x18);
    }
    FUN_180722320("Warning: Could not remove resource \"%s\"",puVar7);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return cVar6;
}




/* shader_collect_names @ 0x1800c0a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: shader_collect_names
// Purpose: Performs shader collect names.
// Description: Implementation of shader_collect_names; see body for parameter and behavior details.
void shader_collect_names(undefined8 param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = DAT_180d91db8;
  plVar7 = *(longlong **)(DAT_180d91db8 + 0x138);
  lVar8 = DAT_180d91db8;
  local_b0 = param_2;
  if (plVar7 != *(longlong **)(DAT_180d91db8 + 0x140)) {
    do {
      local_98 = rglConstString<64>::vftable;
      local_90 = local_80;
      local_80[0] = '\0';
      local_88 = *(undefined4 *)(*plVar7 + 0x20);
      pcVar6 = *(char **)(*plVar7 + 0x18);
      pcVar5 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6;
      }
      strcpy_s(local_80,0x40,pcVar5);
      puVar4 = (undefined8 *)param_2[1];
      if (puVar4 < (undefined8 *)param_2[2]) {
        param_2[1] = (ulonglong)(puVar4 + 0xb);
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar4;
        strcpy_s((char *)puVar4[1],0x40,pcVar6);
      }
      else {
        puVar3 = (undefined8 *)*param_2;
        lVar10 = ((longlong)puVar4 - (longlong)puVar3) / 0x58;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1800c0ba9:
          puVar1 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x58,(char)param_2[3]);
          puVar4 = (undefined8 *)param_2[1];
          puVar3 = (undefined8 *)*param_2;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 != 0) goto LAB_1800c0ba9;
          puVar1 = (undefined8 *)0x0;
        }
        puVar2 = puVar1;
        if (puVar3 != puVar4) {
          lVar9 = (longlong)puVar3 - (longlong)puVar1;
          do {
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(lVar9 + 0x10 + (longlong)puVar2);
            pcVar6 = *(char **)(lVar9 + 8 + (longlong)puVar2);
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            local_b8 = puVar2;
            strcpy_s((char *)puVar2[1],0x40,pcVar5);
            puVar2 = puVar2 + 0xb;
            param_2 = local_b0;
            lVar8 = local_a8;
          } while ((undefined8 *)(lVar9 + (longlong)puVar2) != puVar4);
        }
        *puVar2 = rglString_base::vftable;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = rglConstString<64>::vftable;
        puVar2[1] = puVar2 + 3;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar2;
        strcpy_s((char *)puVar2[1],0x40,pcVar6);
        puVar4 = (undefined8 *)param_2[1];
        puVar3 = (undefined8 *)*param_2;
        if (puVar3 != puVar4) {
          do {
            (**(code **)*puVar3)(puVar3,0);
            puVar3 = puVar3 + 0xb;
          } while (puVar3 != puVar4);
          puVar3 = (undefined8 *)*param_2;
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        *param_2 = (ulonglong)puVar1;
        param_2[1] = (ulonglong)(puVar2 + 0xb);
        param_2[2] = (ulonglong)(puVar1 + lVar10 * 0xb);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar8 + 0x140));
  }
  return;
}




/* material_collect_names @ 0x1800c0d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: material_collect_names
// Purpose: Performs material collect names.
// Description: Implementation of material_collect_names; see body for parameter and behavior details.
void material_collect_names(undefined8 param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_d8 [32];
  undefined8 *local_b8;
  ulonglong *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = DAT_180d91db8;
  plVar7 = *(longlong **)(DAT_180d91db8 + 0x1d0);
  lVar8 = DAT_180d91db8;
  local_b0 = param_2;
  if (plVar7 != *(longlong **)(DAT_180d91db8 + 0x1d8)) {
    do {
      local_98 = rglConstString<64>::vftable;
      local_90 = local_80;
      local_80[0] = '\0';
      local_88 = *(undefined4 *)(*plVar7 + 0x20);
      pcVar6 = *(char **)(*plVar7 + 0x18);
      pcVar5 = "";
      if (pcVar6 != (char *)0x0) {
        pcVar5 = pcVar6;
      }
      strcpy_s(local_80,0x40,pcVar5);
      puVar4 = (undefined8 *)param_2[1];
      if (puVar4 < (undefined8 *)param_2[2]) {
        param_2[1] = (ulonglong)(puVar4 + 0xb);
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar4;
        strcpy_s((char *)puVar4[1],0x40,pcVar6);
      }
      else {
        puVar3 = (undefined8 *)*param_2;
        lVar10 = ((longlong)puVar4 - (longlong)puVar3) / 0x58;
        if (lVar10 == 0) {
          lVar10 = 1;
LAB_1800c0ec9:
          puVar1 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0x58,(char)param_2[3]);
          puVar4 = (undefined8 *)param_2[1];
          puVar3 = (undefined8 *)*param_2;
        }
        else {
          lVar10 = lVar10 * 2;
          if (lVar10 != 0) goto LAB_1800c0ec9;
          puVar1 = (undefined8 *)0x0;
        }
        puVar2 = puVar1;
        if (puVar3 != puVar4) {
          lVar9 = (longlong)puVar3 - (longlong)puVar1;
          do {
            *puVar2 = rglString_base::vftable;
            puVar2[1] = 0;
            *(undefined4 *)(puVar2 + 2) = 0;
            *puVar2 = rglConstString<64>::vftable;
            puVar2[1] = puVar2 + 3;
            *(undefined4 *)(puVar2 + 2) = 0;
            *(undefined1 *)(puVar2 + 3) = 0;
            *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(lVar9 + 0x10 + (longlong)puVar2);
            pcVar6 = *(char **)(lVar9 + 8 + (longlong)puVar2);
            pcVar5 = "";
            if (pcVar6 != (char *)0x0) {
              pcVar5 = pcVar6;
            }
            local_b8 = puVar2;
            strcpy_s((char *)puVar2[1],0x40,pcVar5);
            puVar2 = puVar2 + 0xb;
            param_2 = local_b0;
            lVar8 = local_a8;
          } while ((undefined8 *)(lVar9 + (longlong)puVar2) != puVar4);
        }
        *puVar2 = rglString_base::vftable;
        puVar2[1] = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = rglConstString<64>::vftable;
        puVar2[1] = puVar2 + 3;
        *(undefined4 *)(puVar2 + 2) = 0;
        *(undefined1 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = local_88;
        pcVar6 = "";
        if (local_90 != (char *)0x0) {
          pcVar6 = local_90;
        }
        local_b8 = puVar2;
        strcpy_s((char *)puVar2[1],0x40,pcVar6);
        puVar4 = (undefined8 *)param_2[1];
        puVar3 = (undefined8 *)*param_2;
        if (puVar3 != puVar4) {
          do {
            (**(code **)*puVar3)(puVar3,0);
            puVar3 = puVar3 + 0xb;
          } while (puVar3 != puVar4);
          puVar3 = (undefined8 *)*param_2;
        }
        if (puVar3 != (undefined8 *)0x0) {
          FUN_18074b280(puVar3);
        }
        *param_2 = (ulonglong)puVar1;
        param_2[1] = (ulonglong)(puVar2 + 0xb);
        param_2[2] = (ulonglong)(puVar1 + lVar10 * 0xb);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != *(longlong **)(lVar8 + 0x1d8));
  }
  return;
}




/* resource_get_waterbump_texture @ 0x1800c1080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_get_waterbump_texture
// Purpose: Performs resource get waterbump texture.
// Description: Implementation of resource_get_waterbump_texture; see body for parameter and behavior details.
longlong * resource_get_waterbump_texture(undefined8 param_1,longlong *param_2,float param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  undefined **local_90;
  longlong local_88;
  uint local_80;
  ulonglong local_78;
  longlong *local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  char local_50 [16];
  ulonglong local_40;
  
  lVar1 = DAT_180d91db8;
  local_60 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  iVar8 = 0;
  local_98 = 0;
  plVar7 = (longlong *)(DAT_180d91db8 + 0xc60);
  local_58 = param_2;
  if (*plVar7 == 0) {
    local_90 = rglVarString::vftable;
    local_78 = 0;
    local_88 = 0;
    local_80 = 0;
    do {
      (*(code *)local_90[2])(&local_90,"waterbump_");
      vsnprintf_format_buffer(local_50,&DAT_180adebe8,iVar8);
      lVar2 = -1;
      do {
        lVar6 = lVar2;
        lVar2 = lVar6 + 1;
      } while (local_50[lVar6 + 1] != '\0');
      iVar5 = (int)(lVar6 + 1);
      if (0 < iVar5) {
        uVar4 = local_80 + iVar5;
        FUN_180722b50(&local_90,uVar4);
        memcpy((void *)((ulonglong)local_80 + local_88),local_50,(longlong)((int)lVar6 + 2));
        local_80 = uVar4;
      }
      plVar3 = (longlong *)resource_find_texture_warn(lVar1,&local_68,&local_90,1);
      local_98 = 2;
      plVar3 = (longlong *)*plVar3;
      if (plVar3 != (longlong *)0x0) {
        local_70 = plVar3;
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      local_70 = (longlong *)*plVar7;
      *plVar7 = (longlong)plVar3;
      if (local_70 != (longlong *)0x0) {
        (**(code **)(*local_70 + 0x38))();
      }
      local_98 = 0;
      if (local_68 != (longlong *)0x0) {
        (**(code **)(*local_68 + 0x38))();
      }
      iVar8 = iVar8 + 1;
      plVar7 = plVar7 + 1;
    } while (iVar8 < 0x14);
    local_90 = rglVarString::vftable;
    if (local_88 != 0) {
      FUN_18074b280();
    }
    local_88 = 0;
    local_78 = local_78 & 0xffffffff00000000;
    local_90 = rglString_base::vftable;
  }
  plVar7 = *(longlong **)(lVar1 + 0xc60 + (longlong)((int)param_3 % 0x14) * 8);
  *param_2 = (longlong)plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))();
  }
  return param_2;
}




/* resource_register_cached @ 0x1800c1280 */

// Function: resource_register_cached
// Purpose: Performs resource register cached.
// Description: Implementation of resource_register_cached; see body for parameter and behavior details.
void resource_register_cached(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d91db8;
  iVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined1 *)((longlong)param_2 + 0xb2) = 1;
  FUN_1802f1180((longlong)iVar2 * 0x98 + lVar1 + 8,param_2);
  return;
}




/* skeleton_collect_all @ 0x1800c12d0 */

// Function: skeleton_collect_all
// Purpose: Performs skeleton collect all.
// Description: Implementation of skeleton_collect_all; see body for parameter and behavior details.
void skeleton_collect_all(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  lVar1 = DAT_180d91db8;
  plVar6 = *(longlong **)(DAT_180d91db8 + 0x300);
  if (plVar6 != *(longlong **)(DAT_180d91db8 + 0x308)) {
    do {
      plVar2 = (longlong *)0x0;
      plVar4 = (longlong *)param_2[1];
      if (plVar4 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar4 + 1);
        plVar2 = (longlong *)*plVar6;
        *plVar4 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
      else {
        plVar5 = (longlong *)*param_2;
        lVar3 = (longlong)plVar4 - (longlong)plVar5 >> 3;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_1800c1365:
          plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8);
          plVar4 = (longlong *)param_2[1];
          plVar5 = (longlong *)*param_2;
          plVar7 = plVar2;
        }
        else {
          lVar3 = lVar3 * 2;
          plVar7 = plVar2;
          if (lVar3 != 0) goto LAB_1800c1365;
        }
        for (; plVar5 != plVar4; plVar5 = plVar5 + 1) {
          *plVar2 = *plVar5;
          plVar2 = plVar2 + 1;
          *plVar5 = 0;
        }
        plVar4 = (longlong *)*plVar6;
        *plVar2 = (longlong)plVar4;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))();
        }
        plVar4 = (longlong *)param_2[1];
        plVar5 = (longlong *)*param_2;
        if (plVar5 != plVar4) {
          do {
            if ((longlong *)*plVar5 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar5 + 0x38))();
            }
            plVar5 = plVar5 + 1;
          } while (plVar5 != plVar4);
          plVar5 = (longlong *)*param_2;
        }
        if (plVar5 != (longlong *)0x0) {
          FUN_18074b280(plVar5);
        }
        *param_2 = (longlong)plVar7;
        param_2[2] = (longlong)(plVar7 + lVar3);
        param_2[1] = (longlong)(plVar2 + 1);
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != *(longlong **)(lVar1 + 0x308));
  }
  return;
}




/* resource_get_default_material_fwd @ 0x1800c1440 */

undefined8
// Function: resource_get_default_material_fwd
// Purpose: Performs resource get default material fwd.
// Description: Implementation of resource_get_default_material_fwd; see body for parameter and behavior details.
resource_get_default_material_fwd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  resource_get_default_material(DAT_180d91d28,param_2,0,param_4,0,0xfffffffffffffffe);
  return param_2;
}




/* resource_get_default_outline_mat_fwd @ 0x1800c1480 */

// Function: resource_get_default_outline_mat_fwd
// Purpose: Performs resource get default outline mat fwd.
// Description: Implementation of resource_get_default_outline_mat_fwd; see body for parameter and behavior details.
undefined8 resource_get_default_outline_mat_fwd(undefined8 param_1,undefined8 param_2)

{
  resource_get_default_outline_material();
  return param_2;
}




/* generated_texture_build_name @ 0x1800c14c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: generated_texture_build_name
// Purpose: Performs generated texture build name.
// Description: Implementation of generated_texture_build_name; see body for parameter and behavior details.
void generated_texture_build_name(longlong param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  size_t _Size;
  uint uVar13;
  undefined4 extraout_XMM0_Da;
  undefined **local_100;
  undefined1 *local_f8;
  uint local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined1 *local_d8;
  int local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined1 *local_b8;
  uint local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined1 *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  void *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Dst = (undefined1 *)0x0;
  uVar8 = 0;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
  }
  (*(code *)rglVarString::vftable[2])(&local_100,puVar9);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e580a8) {
    _Init_thread_header(&DAT_180e580a8);
    if (DAT_180e580a8 == -1) {
      _DAT_180e580b0 = rglVarString::vftable;
      _DAT_180e580c8 = 0;
      DAT_180e580b8 = (char *)0x0;
      DAT_180e580c0 = 0;
      DAT_180e580b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
      *DAT_180e580b8 = '\0';
      uVar3 = FUN_18074b310(DAT_180e580b8);
      pcVar1 = DAT_180e580b8;
      uVar12 = s_GeneratedTextures__180ae50a8._8_8_;
      _DAT_180e580c8 = CONCAT44(DAT_180e580cc,uVar3);
      *(undefined8 *)DAT_180e580b8 = s_GeneratedTextures__180ae50a8._0_8_;
      *(undefined8 *)(pcVar1 + 8) = uVar12;
      *(undefined2 *)(pcVar1 + 0x10) = s_GeneratedTextures__180ae50a8._16_2_;
      pcVar1[0x12] = s_GeneratedTextures__180ae50a8[0x12];
      DAT_180e580c0 = 0x12;
      atexit(FUN_180a272f0);
      _Init_thread_footer(&DAT_180e580a8);
    }
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  puVar9 = _Dst;
  if (DAT_180e580c0 == 0) {
LAB_1800c160d:
    uVar7 = uVar8;
    if (DAT_180e580b8 != (char *)0x0) {
      uVar7 = 0;
      local_70 = 0;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
      local_68 = local_68 & 0xffffffff;
    }
  }
  else {
    iVar2 = DAT_180e580c0 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *puVar9 = 0;
    local_78 = puVar9;
    uVar3 = FUN_18074b310(puVar9);
    local_68 = CONCAT44(local_68._4_4_,uVar3);
    if (DAT_180e580c0 == 0) goto LAB_1800c160d;
    memcpy(puVar9,DAT_180e580b8,(ulonglong)(DAT_180e580c0 + 1));
    local_70 = DAT_180e580c0;
    local_68 = CONCAT44(DAT_180e580cc,(undefined4)local_68);
    uVar7 = DAT_180e580c0;
  }
  uVar13 = local_f0;
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  _Size = (size_t)local_f0;
  uVar4 = 0;
  if (local_f8 == (void *)0x0) {
LAB_1800c16a2:
    uVar8 = uVar4;
    if (uVar13 != 0) {
      memcpy(_Dst,local_f8,_Size);
    }
  }
  else if (local_f0 != 0) {
    iVar2 = local_f0 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst = 0;
    local_98 = _Dst;
    uVar4 = FUN_18074b310(_Dst);
    local_88 = CONCAT44(local_88._4_4_,uVar4);
    goto LAB_1800c16a2;
  }
  local_90 = uVar13;
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  uVar3 = local_e8._4_4_;
  local_88 = CONCAT44(local_e8._4_4_,(undefined4)local_88);
  if (0 < (int)uVar7) {
    uVar13 = uVar7 + uVar13;
    if (uVar13 != 0) {
      uVar4 = uVar13 + 1;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar4 <= uVar8) goto LAB_1800c173c;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10,0x13);
      }
      local_98 = _Dst;
      uVar5 = FUN_18074b310(_Dst);
      local_88 = CONCAT44(local_88._4_4_,uVar5);
    }
LAB_1800c173c:
    memcpy(_Dst + _Size,puVar9,(longlong)(int)(uVar7 + 1));
    _Size = (size_t)uVar13;
    local_90 = uVar13;
  }
  _Dst_00 = (undefined1 *)0x0;
  FUN_180722d50(&local_60,param_1 + 0x10);
  uVar7 = 0;
  local_c0 = rglVarString::vftable;
  local_a8 = 0;
  local_b8 = (undefined1 *)0x0;
  local_b0 = 0;
  uVar8 = (uint)_Size;
  puVar10 = _Dst_00;
  if (_Dst == (undefined1 *)0x0) {
LAB_1800c17e1:
    uVar7 = (uint)puVar10;
    if (uVar8 != 0) {
      memcpy(_Dst_00,_Dst,_Size);
    }
  }
  else if (uVar8 != 0) {
    iVar2 = uVar8 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst_00 = 0;
    local_b8 = _Dst_00;
    puVar10 = (undefined1 *)FUN_18074b310(_Dst_00);
    local_a8 = CONCAT44(local_a8._4_4_,(int)puVar10);
    goto LAB_1800c17e1;
  }
  if (_Dst_00 != (undefined1 *)0x0) {
    _Dst_00[_Size] = 0;
  }
  local_a8 = CONCAT44(uVar3,(undefined4)local_a8);
  local_b0 = uVar8;
  if (0 < local_50) {
    uVar13 = local_50 + uVar8;
    if (uVar13 != 0) {
      if (_Dst_00 == (undefined1 *)0x0) {
        iVar2 = uVar13 + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *_Dst_00 = 0;
      }
      else {
        if (uVar13 + 1 <= uVar7) goto LAB_1800c187f;
        _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar13 + 1,0x10,0x13);
      }
      local_b8 = _Dst_00;
      uVar5 = FUN_18074b310(_Dst_00);
      local_a8 = CONCAT44(local_a8._4_4_,uVar5);
    }
LAB_1800c187f:
    memcpy(_Dst_00 + _Size,local_58,(longlong)(local_50 + 1));
    _Size = (size_t)uVar13;
    local_b0 = uVar13;
  }
  puVar11 = (undefined1 *)0x0;
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = (undefined1 *)0x0;
  local_d0 = 0;
  iVar2 = (int)_Size;
  puVar10 = puVar11;
  if (_Dst_00 == (undefined1 *)0x0) {
LAB_1800c1917:
    if (iVar2 != 0) {
      memcpy(puVar10,_Dst_00,_Size);
    }
  }
  else if (iVar2 != 0) {
    iVar6 = iVar2 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar10 = 0;
    local_d8 = puVar10;
    puVar11 = (undefined1 *)FUN_18074b310(puVar10);
    local_c8 = CONCAT44(local_c8._4_4_,(int)puVar11);
    goto LAB_1800c1917;
  }
  uVar8 = (uint)puVar11;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[_Size] = 0;
  }
  local_c8 = CONCAT44(uVar3,(undefined4)local_c8);
  iVar6 = iVar2 + 4;
  if (iVar6 != 0) {
    uVar7 = iVar2 + 5;
    local_d0 = iVar2;
    if (puVar10 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar10 = 0;
    }
    else {
      if (uVar7 <= uVar8) goto LAB_1800c19ac;
      puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar7,0x10,0x13);
    }
    local_d8 = puVar10;
    uVar8 = FUN_18074b310(puVar10);
    local_c8 = CONCAT44(local_c8._4_4_,uVar8);
  }
LAB_1800c19ac:
  *(undefined4 *)(puVar10 + _Size) = _DAT_180ae50cc;
  puVar10[_Size + 4] = DAT_180ae50d0;
  if (local_f8 != (void *)0x0) {
    local_d0 = iVar6;
    FUN_18074b280();
  }
  local_e8 = CONCAT44(uVar3,uVar8);
  local_d0 = 0;
  local_d8 = (undefined1 *)0x0;
  local_c8 = 0;
  local_e0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  local_f8 = puVar10;
  local_f0 = iVar6;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_b8 = (undefined1 *)0x0;
  local_a8 = local_a8 & 0xffffffff00000000;
  local_c0 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  if (local_58 != (void *)0x0) {
    FUN_18074b280();
  }
  local_58 = (void *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  local_a0 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_98 = (undefined1 *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
  local_80 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_78 = (undefined1 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  uVar12 = FUN_1802777c0(param_1);
  FUN_180261e00(extraout_XMM0_Da,&local_100,4,uVar12);
  local_100 = rglVarString::vftable;
  if (local_f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* task_drain_all_queues @ 0x1800c1be0 */

// Function: task_drain_all_queues
// Purpose: Performs task drain all queues.
// Description: Implementation of task_drain_all_queues; see body for parameter and behavior details.
void task_drain_all_queues(void)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char cVar11;
  longlong local_res8;
  longlong local_res10;
  
  local_res10 = 9;
  local_res8 = 0;
  lVar10 = 0x5a0;
  do {
    lVar4 = DAT_180d91db8;
    uVar3 = DAT_180d8dce8;
    lVar7 = *(longlong *)(lVar10 + 8 + DAT_180d91db8);
    lVar6 = *(longlong *)(lVar10 + DAT_180d91db8);
    do {
      bVar2 = false;
      uVar8 = 0;
      if (lVar7 - lVar6 >> 3 == 0) break;
      uVar9 = 0;
      do {
        plVar5 = *(longlong **)(uVar9 * 8 + lVar6);
        pcVar1 = *(code **)(*plVar5 + 0x70);
        if (pcVar1 == task_cancel_flag_get) {
          cVar11 = (char)plVar5[3] != '\0';
        }
        else {
          cVar11 = (*pcVar1)();
        }
        if (cVar11 == '\0') {
          bVar2 = true;
          plVar5 = (longlong *)find_current_thread_context(uVar3);
          cVar11 = (**(code **)(*plVar5 + 0x20))(plVar5,0);
          if (cVar11 == '\0') {
            plVar5 = *(longlong **)(uVar9 * 8 + *(longlong *)(lVar10 + lVar4));
            pcVar1 = *(code **)(*plVar5 + 0x88);
            if (pcVar1 == concurrent_task_wait_wrapper) {
              concurrent_task_wait(plVar5 + 5);
            }
            else {
              (*pcVar1)();
            }
          }
        }
        lVar7 = *(longlong *)(lVar10 + 8 + lVar4);
        uVar8 = uVar8 + 1;
        lVar6 = *(longlong *)(lVar10 + lVar4);
        uVar9 = (ulonglong)uVar8;
      } while (uVar9 < (ulonglong)(lVar7 - lVar6 >> 3));
    } while (bVar2);
    vector_clear_pointers(lVar4 + 0x5a0 + local_res8);
    local_res8 = local_res8 + 0x20;
    lVar10 = lVar10 + 0x20;
    local_res10 = local_res10 + -1;
    if (local_res10 == 0) {
      return;
    }
  } while( true );
}




/* mesh_collect_all @ 0x1800c1d40 */

// Function: mesh_collect_all
// Purpose: Performs mesh collect all.
// Description: Implementation of mesh_collect_all; see body for parameter and behavior details.
void mesh_collect_all(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  
  lVar2 = DAT_180d91db8;
  uVar9 = 0xfffffffffffffffe;
  vector_clear_pointers(param_2);
  vector_reserve_pointers(param_2,*(longlong *)(lVar2 + 0x4d0) - *(longlong *)(lVar2 + 0x4c8) >> 3 &
                        0xffffffff);
  plVar8 = *(longlong **)(lVar2 + 0x4c8);
  if (plVar8 < *(longlong **)(lVar2 + 0x4d0)) {
    do {
      plVar1 = (longlong *)*plVar8;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar3 = (longlong *)0x0;
      plVar5 = (longlong *)param_2[1];
      if (plVar5 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar5 + 1);
        *plVar5 = (longlong)plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar4 = (longlong)plVar5 - (longlong)plVar6 >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_1800c1e1e:
          plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar9)
          ;
          plVar5 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar7 = plVar3;
        }
        else {
          lVar4 = lVar4 * 2;
          plVar7 = plVar3;
          if (lVar4 != 0) goto LAB_1800c1e1e;
        }
        for (; plVar6 != plVar5; plVar6 = plVar6 + 1) {
          *plVar3 = *plVar6;
          *plVar6 = 0;
          plVar3 = plVar3 + 1;
        }
        *plVar3 = (longlong)plVar1;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        plVar5 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar5) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar5);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar7;
        param_2[1] = (longlong)(plVar3 + 1);
        param_2[2] = (longlong)(plVar7 + lVar4);
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(lVar2 + 0x4d0));
  }
  return;
}




/* material_collect_all @ 0x1800c1f00 */

// Function: material_collect_all
// Purpose: Performs material collect all.
// Description: Implementation of material_collect_all; see body for parameter and behavior details.
void material_collect_all(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  
  lVar1 = DAT_180d91db8;
  uVar9 = 0xfffffffffffffffe;
  plVar8 = (longlong *)param_2[1];
  plVar5 = (longlong *)*param_2;
  if (plVar5 != plVar8) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar8);
    plVar5 = (longlong *)*param_2;
  }
  param_2[1] = (longlong)plVar5;
  vector_reserve_pointers(param_2,*(longlong *)(lVar1 + 0x1d8) - *(longlong *)(lVar1 + 0x1d0) >> 3 &
                        0xffffffff);
  plVar8 = *(longlong **)(lVar1 + 0x1d0);
  if (plVar8 < *(longlong **)(lVar1 + 0x1d8)) {
    do {
      plVar5 = (longlong *)*plVar8;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      plVar2 = (longlong *)0x0;
      plVar4 = (longlong *)param_2[1];
      if (plVar4 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar4 + 1);
        *plVar4 = (longlong)plVar5;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar3 = (longlong)plVar4 - (longlong)plVar6 >> 3;
        if (lVar3 == 0) {
          lVar3 = 1;
LAB_1800c1ffc:
          plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 * 8,(char)param_2[3],param_4,uVar9)
          ;
          plVar4 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar7 = plVar2;
        }
        else {
          lVar3 = lVar3 * 2;
          plVar7 = plVar2;
          if (lVar3 != 0) goto LAB_1800c1ffc;
        }
        for (; plVar6 != plVar4; plVar6 = plVar6 + 1) {
          *plVar2 = *plVar6;
          *plVar6 = 0;
          plVar2 = plVar2 + 1;
        }
        *plVar2 = (longlong)plVar5;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x28))(plVar5);
        }
        plVar4 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar4) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar4);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar7;
        param_2[1] = (longlong)(plVar2 + 1);
        param_2[2] = (longlong)(plVar7 + lVar3);
      }
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))(plVar5);
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(lVar1 + 0x1d8));
  }
  return;
}




/* resource_collect_all_type_a @ 0x1800c20e0 */

// Function: resource_collect_all_type_a
// Purpose: Performs resource collect all type a.
// Description: Implementation of resource_collect_all_type_a; see body for parameter and behavior details.
void resource_collect_all_type_a(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  lVar1 = DAT_180d91db8;
  uVar10 = 0xfffffffffffffffe;
  vector_clear_pointers();
  uVar9 = *(longlong *)(lVar1 + 0xa8) - *(longlong *)(lVar1 + 0xa0) >> 3 & 0xffffffff;
  plVar7 = (longlong *)*param_2;
  plVar2 = (longlong *)0x0;
  if ((ulonglong)(param_2[2] - (longlong)plVar7 >> 3) < uVar9) {
    if (uVar9 != 0) {
      plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,(char)param_2[3],param_4,uVar10);
      plVar7 = (longlong *)*param_2;
    }
    plVar3 = (longlong *)param_2[1];
    plVar5 = plVar2;
    if (plVar7 != plVar3) {
      do {
        *plVar5 = *plVar7;
        *plVar7 = 0;
        plVar7 = plVar7 + 1;
        plVar5 = plVar5 + 1;
      } while (plVar7 != plVar3);
      plVar3 = (longlong *)param_2[1];
      plVar7 = (longlong *)*param_2;
      if (plVar7 != plVar3) {
        do {
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar7 + 0x38))();
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plVar3);
        plVar7 = (longlong *)*param_2;
      }
    }
    if (plVar7 != (longlong *)0x0) {
      FUN_18074b280(plVar7);
    }
    *param_2 = (longlong)plVar2;
    param_2[1] = (longlong)plVar5;
    param_2[2] = (longlong)(plVar2 + uVar9);
  }
  plVar7 = *(longlong **)(lVar1 + 0xa0);
  if (plVar7 < *(longlong **)(lVar1 + 0xa8)) {
    do {
      plVar3 = (longlong *)0x0;
      plVar2 = (longlong *)*plVar7;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar5 = (longlong *)param_2[1];
      if (plVar5 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar5 + 1);
        *plVar5 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar4 = (longlong)plVar5 - (longlong)plVar6 >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_1800c2259:
          plVar3 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar10);
          plVar5 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar8 = plVar3;
        }
        else {
          lVar4 = lVar4 * 2;
          plVar8 = plVar3;
          if (lVar4 != 0) goto LAB_1800c2259;
        }
        for (; plVar6 != plVar5; plVar6 = plVar6 + 1) {
          *plVar3 = *plVar6;
          *plVar6 = 0;
          plVar3 = plVar3 + 1;
        }
        *plVar3 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        plVar5 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar5) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar5);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar8;
        param_2[1] = (longlong)(plVar3 + 1);
        param_2[2] = (longlong)(plVar8 + lVar4);
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 < *(longlong **)(lVar1 + 0xa8));
  }
  return;
}




/* varstring_ref_destructor @ 0x1800c2340 */

// Function: varstring_ref_destructor
// Purpose: Performs varstring ref destructor.
// Description: Implementation of varstring_ref_destructor; see body for parameter and behavior details.
void varstring_ref_destructor(undefined8 *param_1)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* resource_find_meta_mesh_warn @ 0x1800c23a0 */

// Function: resource_find_meta_mesh_warn
// Purpose: Performs resource find meta mesh warn.
// Description: Implementation of resource_find_meta_mesh_warn; see body for parameter and behavior details.
undefined8 resource_find_meta_mesh_warn(longlong param_1,longlong param_2,char param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined **local_40;
  byte *local_38;
  int local_30;
  undefined4 local_28;
  
  iVar4 = _Mtx_lock(param_1 + 0x8b0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  puVar1 = (undefined8 *)(param_1 + 0xa90);
  FUN_180722d50(&local_40,param_2);
  puVar11 = *(undefined8 **)(param_1 + 0xaa0);
  puVar8 = puVar1;
  if (puVar11 != (undefined8 *)0x0) {
    do {
      if (local_30 == 0) {
        bVar3 = false;
        puVar12 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = local_38;
          do {
            uVar6 = (uint)pbVar5[puVar11[5] - (longlong)local_38];
            iVar4 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar4;
          if (iVar4 < 1) {
            puVar12 = (undefined8 *)puVar11[1];
            goto LAB_1800c2467;
          }
        }
        puVar12 = (undefined8 *)*puVar11;
      }
LAB_1800c2467:
      puVar9 = puVar11;
      if (bVar3) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar11 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar9 != puVar1) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1800c24aa;
      if (local_30 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar13 = (longlong)local_38 - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar13];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_1800c24aa;
      }
    }
  }
  puVar9 = puVar1;
LAB_1800c24aa:
  local_40 = rglVarString::vftable;
  if (local_38 != (byte *)0x0) {
    FUN_18074b280();
  }
  uVar10 = 0;
  local_38 = (byte *)0x0;
  local_28 = 0;
  local_40 = rglString_base::vftable;
  if (puVar9 == puVar1) {
    if ((param_3 != '\0') && (*(int *)(param_2 + 0x10) != 0)) {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_2 + 8);
      }
      FUN_1807223c0("Meta mesh with name %s cannot be found!",puVar7);
    }
  }
  else {
    uVar10 = puVar9[8];
  }
  iVar4 = _Mtx_unlock(param_1 + 0x8b0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return uVar10;
}




/* resource_notify_material_changed @ 0x1800c2550 */

// Function: resource_notify_material_changed
// Purpose: Performs resource notify material changed.
// Description: Implementation of resource_notify_material_changed; see body for parameter and behavior details.
void resource_notify_material_changed(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 1)) {
    FUN_180279290(param_2,0,0xffffffff,param_3);
    return;
  }
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 4)) {
    lVar2 = DAT_180d95e40 + 0x38;
    iVar1 = _Mtx_lock(lVar2);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    if ((param_2[0x15] == 0) || (param_2[0x17] != 0)) {
      if (*(longlong *)(param_3 + 0x10) != 0) {
        (**(code **)(param_3 + 0x18))(1,param_2,param_3);
      }
    }
    else {
      physics_shape_build(param_2,0,param_3);
    }
    iVar1 = _Mtx_unlock(lVar2);
    if (iVar1 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001800c2601. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar1);
    return;
  }
  if (((undefined **)*param_2 != rglMaterial::vftable) &&
     (iVar1 = (*(code *)((undefined **)*param_2)[0xd])(param_2), iVar1 == 8)) {
    mesh_ensure_render_buffers_forced(param_2,0);
    return;
  }
  return;
}




/* gpu_dump_memory_usages @ 0x1800c26a0 */

// Function: gpu_dump_memory_usages
// Purpose: Performs gpu dump memory usages.
// Description: Implementation of gpu_dump_memory_usages; see body for parameter and behavior details.
void gpu_dump_memory_usages(ulonglong param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  float _X;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  longlong *plVar11;
  float *pfVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  longlong *plVar15;
  longlong *plVar16;
  float extraout_XMM0_Da;
  float fVar17;
  undefined8 local_res8;
  undefined8 local_res10;
  float local_res18 [2];
  longlong local_res20;
  longlong *local_f8;
  longlong *plStack_f0;
  longlong *local_e8;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  ulonglong *local_c8;
  float *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  
  lVar4 = DAT_180d91db8;
  local_b0 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_180723470(param_2,"Gpu texture memory usages\n");
  uVar3 = DAT_180b28980;
  _X = DAT_180b2716c;
  fVar2 = DAT_180b269ec;
  fVar1 = DAT_180b267e4;
  local_res8 = local_res8 & 0xffffffff00000000;
  local_res18[0] = 0.0;
  local_c8 = &local_res8;
  local_c0 = local_res18;
  local_f8 = (longlong *)0x0;
  plStack_f0 = (longlong *)0x0;
  local_e8 = (longlong *)0x0;
  plVar16 = *(longlong **)(lVar4 + 0xa0);
  local_b8 = param_2;
  if (plVar16 != *(longlong **)(lVar4 + 0xa8)) {
    do {
      lVar6 = *plVar16;
      local_res20 = lVar6;
      if (*(int *)(lVar6 + 0x388) == 2) {
        fVar17 = fVar2;
        if (*(int *)(lVar6 + 0x360) != 2) {
          fVar17 = powf(_X,(float)((uint)(float)*(int *)(lVar6 + 0x360) ^ uVar3));
        }
        fVar17 = (float)*(int *)(lVar6 + 0x364) * fVar17 * fVar1;
        local_res8 = CONCAT44(local_res8._4_4_,(int)local_res8 + 1);
        local_res18[0] = local_res18[0] + fVar17;
        local_d8 = (undefined4)lVar6;
        uStack_d4 = (undefined4)((ulonglong)lVar6 >> 0x20);
        if (plStack_f0 < local_e8) {
          *(undefined4 *)plStack_f0 = local_d8;
          *(undefined4 *)((longlong)plStack_f0 + 4) = uStack_d4;
          *(float *)(plStack_f0 + 1) = fVar17;
          *(undefined4 *)((longlong)plStack_f0 + 0xc) = uStack_cc;
          plStack_f0 = plStack_f0 + 2;
        }
        else {
          lVar6 = (longlong)plStack_f0 - (longlong)local_f8 >> 4;
          plVar15 = local_f8;
          if (lVar6 == 0) {
            lVar6 = 1;
LAB_1800c2824:
            plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 4,3);
            plVar11 = plVar5;
          }
          else {
            lVar6 = lVar6 * 2;
            if (lVar6 != 0) goto LAB_1800c2824;
            plVar5 = (longlong *)0x0;
            plVar11 = plVar5;
          }
          for (; plVar15 != plStack_f0; plVar15 = plVar15 + 2) {
            lVar10 = plVar15[1];
            *plVar5 = *plVar15;
            plVar5[1] = lVar10;
            plVar5 = plVar5 + 2;
          }
          *(undefined4 *)plVar5 = local_d8;
          *(undefined4 *)((longlong)plVar5 + 4) = uStack_d4;
          *(float *)(plVar5 + 1) = fVar17;
          *(undefined4 *)((longlong)plVar5 + 0xc) = uStack_cc;
          if (local_f8 != (longlong *)0x0) {
            FUN_18074b280(local_f8);
          }
          local_e8 = plVar11 + lVar6 * 2;
          local_f8 = plVar11;
          plStack_f0 = plVar5 + 2;
        }
      }
      plVar16 = plVar16 + 1;
      param_2 = local_res10;
    } while (plVar16 != *(longlong **)(lVar4 + 0xa8));
  }
  iVar8 = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  if (local_f8 != plStack_f0) {
    lVar10 = (longlong)plStack_f0 - (longlong)local_f8 >> 4;
    for (lVar6 = lVar10; lVar6 != 0; lVar6 = lVar6 >> 1) {
      iVar8 = iVar8 + 1;
    }
    sort_float_pairs_introsort(local_f8,plStack_f0,(longlong)(iVar8 + -1) * 2,0);
    plVar16 = local_f8;
    if (lVar10 < 0x1d) {
      insertion_sort_float_pairs(local_f8,plStack_f0);
    }
    else {
      plVar15 = local_f8 + 0x38;
      insertion_sort_float_pairs(local_f8,plVar15);
      if (plVar15 != plStack_f0) {
        pfVar12 = (float *)(plVar15 + -1);
        do {
          lVar6 = *plVar15;
          fVar1 = *(float *)(plVar15 + 1);
          pfVar9 = pfVar12;
          plVar5 = plVar15;
          if (*pfVar12 <= fVar1 && fVar1 != *pfVar12) {
            do {
              *plVar5 = *(longlong *)(pfVar9 + -2);
              pfVar9[4] = *pfVar9;
              plVar5 = plVar5 + -2;
              pfVar9 = pfVar9 + -4;
            } while (*pfVar9 <= fVar1 && fVar1 != *pfVar9);
          }
          *plVar5 = lVar6;
          *(float *)(plVar5 + 1) = fVar1;
          plVar15 = plVar15 + 2;
          pfVar12 = pfVar12 + 4;
        } while (plVar15 != plStack_f0);
      }
    }
    for (; plVar16 != plStack_f0; plVar16 = plVar16 + 2) {
      lVar6 = *plVar16;
      local_res8._4_4_ = (undefined4)(local_res8 >> 0x20);
      local_res8 = CONCAT44(local_res8._4_4_,(int)local_res8 + 1);
      uVar14 = *(undefined4 *)(lVar6 + 8);
      uVar7 = render_texture_format_name((int)plVar16[1]);
      puVar13 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar6 + 0x18) != (undefined1 *)0x0) {
        puVar13 = *(undefined1 **)(lVar6 + 0x18);
      }
      FUN_180723470(param_2,"%d %s %s %f ref:%d.\n",local_res8 & 0xffffffff,puVar13,uVar7,
                    (double)extraout_XMM0_Da,uVar14);
    }
  }
  FUN_180723470(param_2,"%d textures takes %f memory.\n",local_res8 & 0xffffffff,
                (double)local_res18[0]);
  lVar6 = lVar4 + 0x770;
  local_a8 = lVar6;
  iVar8 = _Mtx_lock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  FUN_180723470(param_2,"Gpu render target memory usages.\n");
  local_res8 = local_res8 & 0xffffffff00000000;
  local_res18[0] = 0.0;
  gpu_dump_memory_usage_entry(&local_c8,lVar4 + 0x6c0);
  FUN_180723470(param_2,"%d rt takes %f  memory.\n",local_res8 & 0xffffffff,(double)local_res18[0]);
  iVar8 = _Mtx_unlock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  lVar6 = lVar4 + 0x7c0;
  local_a0 = lVar6;
  iVar8 = _Mtx_lock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  FUN_180723470(param_2,"Gpu depth target memory usages.\n");
  local_res8 = local_res8 & 0xffffffff00000000;
  local_res18[0] = 0.0;
  gpu_dump_memory_usage_entry(&local_c8,lVar4 + 0x6e0);
  FUN_180723470(param_2,"%d dt takes %f  memory.\n",local_res8 & 0xffffffff,(double)local_res18[0]);
  iVar8 = _Mtx_unlock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  lVar6 = lVar4 + 0x950;
  local_98 = lVar6;
  iVar8 = _Mtx_lock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  FUN_180723470(param_2,"Gpu data textures memory usages.\n");
  local_res8 = local_res8 & 0xffffffff00000000;
  local_res18[0] = 0.0;
  gpu_dump_memory_usage_entry(&local_c8,lVar4 + 0x700);
  FUN_180723470(param_2,"%d dt takes %f  memory.\n",local_res8 & 0xffffffff,(double)local_res18[0]);
  iVar8 = _Mtx_unlock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  lVar6 = lVar4 + 0x9f0;
  local_90 = lVar6;
  iVar8 = _Mtx_lock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  FUN_180723470(param_2,"Gpu data dynamic memory usages.\n");
  local_res8 = local_res8 & 0xffffffff00000000;
  local_res18[0] = 0.0;
  gpu_dump_memory_usage_entry(&local_c8,lVar4 + 0x720);
  FUN_180723470(param_2,"%d dt takes %f  memory.\n",local_res8 & 0xffffffff,(double)local_res18[0]);
  iVar8 = _Mtx_unlock(lVar6);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  if (local_f8 != (longlong *)0x0) {
    FUN_18074b280(local_f8);
  }
  return;
}




/* gpu_dump_memory_usage_entry @ 0x1800c2c70 */

// Function: gpu_dump_memory_usage_entry
// Purpose: Performs gpu dump memory usage entry.
// Description: Implementation of gpu_dump_memory_usage_entry; see body for parameter and behavior details.
void gpu_dump_memory_usage_entry(undefined8 *param_1,longlong *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  
  fVar4 = DAT_180b26ee8;
  fVar3 = DAT_180b267e4;
  plVar7 = (longlong *)*param_2;
  if (plVar7 != (longlong *)param_2[1]) {
    do {
      lVar8 = *plVar7;
      if (*(int *)(lVar8 + 0x388) == 2) {
        iVar5 = FUN_180261cb0(*(undefined4 *)(lVar8 + 0x324));
        fVar12 = (float)(int)(iVar5 * (uint)*(ushort *)(lVar8 + 0x332) *
                              (uint)*(ushort *)(lVar8 + 0x32e) * (uint)*(ushort *)(lVar8 + 0x32c)) *
                 fVar3;
        if (1 < *(byte *)(lVar8 + 0x335)) {
          fVar12 = fVar12 * fVar4;
        }
        *(int *)*param_1 = *(int *)*param_1 + 1;
        uVar2 = param_1[2];
        *(float *)param_1[1] = fVar12 + *(float *)param_1[1];
        uVar10 = *(undefined4 *)(lVar8 + 8);
        uVar11 = (uint)*(ushort *)(lVar8 + 0x32e);
        uVar1 = *(undefined2 *)(lVar8 + 0x32c);
        uVar6 = render_texture_format_name(*(undefined4 *)(lVar8 + 0x324));
        puVar9 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar8 + 0x18) != (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(lVar8 + 0x18);
        }
        FUN_180723470(uVar2,"%d %s %s %dx%d %fMB ref:%d.\n",*(undefined4 *)*param_1,puVar9,uVar6,
                      uVar1,uVar11,(double)fVar12,uVar10);
      }
      else {
        *(int *)*param_1 = *(int *)*param_1 + 1;
        puVar9 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar8 + 0x18) != (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(lVar8 + 0x18);
        }
        FUN_180723470(param_1[2],"%d %s.\n",*(undefined4 *)*param_1,puVar9);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != (longlong *)param_2[1]);
  }
  return;
}




/* resource_register_meta_mesh_warn @ 0x1800c2e00 */

// Function: resource_register_meta_mesh_warn
// Purpose: Performs resource register meta mesh warn.
// Description: Implementation of resource_register_meta_mesh_warn; see body for parameter and behavior details.
void resource_register_meta_mesh_warn(undefined ***param_1,longlong *param_2)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined ***local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined ***local_res20;
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  longlong *local_50;
  
  lVar3 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x8b0;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar11 = lVar3 + 0xa90;
  lVar7 = *param_2;
  plVar6 = (longlong *)tree_map_find_by_string(lVar11,&local_res8,lVar7 + 0x1f0);
  if (*plVar6 != lVar11) {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar7 + 0x1f8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar7 + 0x1f8);
    }
    FUN_1807223c0("Meta mesh %s already exists",puVar10);
    goto LAB_1800c2ff6;
  }
  FUN_180722e70(&local_70,lVar7 + 0x1f0);
  local_50 = (longlong *)*param_2;
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x28))();
  }
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(lVar3 + 0xab8));
  local_res8 = (undefined ***)(lVar7 + 0x20);
  *local_res8 = rglString_base::vftable;
  uVar13 = 0;
  *(undefined8 *)(lVar7 + 0x28) = 0;
  *(undefined4 *)(lVar7 + 0x30) = 0;
  *local_res8 = rglVarString::vftable;
  *(undefined8 *)(lVar7 + 0x38) = 0;
  *(undefined8 *)(lVar7 + 0x28) = 0;
  *(undefined4 *)(lVar7 + 0x30) = 0;
  *(undefined4 *)(lVar7 + 0x30) = local_60;
  *(longlong *)(lVar7 + 0x28) = local_68;
  *(undefined4 *)(lVar7 + 0x3c) = local_58._4_4_;
  *(undefined4 *)(lVar7 + 0x38) = (undefined4)local_58;
  local_60 = 0;
  local_68 = 0;
  local_58 = 0;
  *(longlong **)(lVar7 + 0x40) = local_50;
  local_50 = (longlong *)0x0;
  local_res20 = local_res8;
  lVar8 = string_map_find_node(lVar11,&local_res8,local_res8);
  if ((char)local_res8 == '\0') {
    meta_mesh_node_destructor(lVar7);
    FUN_18074b280(lVar7);
  }
  else {
    if (lVar8 != lVar11) {
      if (*(int *)(lVar8 + 0x30) == 0) {
LAB_1800c2f89:
        uVar13 = 1;
      }
      else if (*(int *)(lVar7 + 0x30) != 0) {
        pbVar9 = *(byte **)(lVar8 + 0x28);
        lVar12 = *(longlong *)(lVar7 + 0x28) - (longlong)pbVar9;
        do {
          bVar2 = *pbVar9;
          uVar5 = (uint)pbVar9[lVar12];
          if (bVar2 != uVar5) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar2 - uVar5) < 1) goto LAB_1800c2f89;
      }
    }
    FUN_1807727b0(lVar7,lVar8,lVar11,uVar13);
    *(longlong *)(lVar3 + 0xab0) = *(longlong *)(lVar3 + 0xab0) + 1;
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  local_res8 = &local_70;
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  local_68 = 0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
LAB_1800c2ff6:
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* resource_unregister_meta_mesh @ 0x1800c3030 */

// Function: resource_unregister_meta_mesh
// Purpose: Performs resource unregister meta mesh.
// Description: Implementation of resource_unregister_meta_mesh; see body for parameter and behavior details.
void resource_unregister_meta_mesh(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined8 uVar7;
  
  lVar3 = DAT_180d91db8;
  uVar7 = 0xfffffffffffffffe;
  lVar2 = DAT_180d91db8 + 0x8b0;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = lVar2;
  iVar5 = _Mtx_lock(lVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar6 = lVar3 + 0xa90;
  tree_map_find_by_string(lVar6,&local_res8,*param_2 + 0x1f0,param_4,uVar7);
  lVar4 = local_res8;
  if (local_res8 != lVar6) {
    plVar1 = (longlong *)(lVar3 + 0xab0);
    *plVar1 = *plVar1 + -1;
    FUN_180772760(local_res8);
    FUN_1807723f0(lVar4,lVar6);
    meta_mesh_node_destructor(lVar4);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  iVar5 = _Mtx_unlock(lVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* resource_pick_random_mesh_by_type @ 0x1800c3110 */

// Function: resource_pick_random_mesh_by_type
// Purpose: Performs resource pick random mesh by type.
// Description: Implementation of resource_pick_random_mesh_by_type; see body for parameter and behavior details.
longlong * resource_pick_random_mesh_by_type(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  uint uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *local_28;
  longlong *plStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_28 = (longlong *)0x0;
  plStack_20 = (longlong *)0x0;
  local_18 = 0;
  local_10 = 3;
  resource_collect_meshes_by_type(DAT_180d91db8,param_3,&local_28,param_4,0,0xfffffffffffffffe);
  plVar3 = plStack_20;
  plVar2 = local_28;
  uVar6 = (longlong)plStack_20 - (longlong)local_28 >> 3;
  if (uVar6 == 0) {
    resource_get_entry_arrow_mesh(DAT_180d91d28,param_2);
    for (plVar5 = plVar2; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
    }
  }
  else {
    uVar4 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar4 = uVar4 >> 0x11 ^ uVar4;
    DAT_180d00908 = uVar4 << 5 ^ uVar4;
    plVar5 = (longlong *)local_28[(int)((ulonglong)(DAT_180d00908 - 1) % (uVar6 & 0xffffffff))];
    *param_2 = (longlong)plVar5;
    plVar1 = plVar2;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))();
    }
    for (; plVar1 != plVar3; plVar1 = plVar1 + 1) {
      if ((longlong *)*plVar1 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar1 + 0x38))();
      }
    }
  }
  if (plVar2 != (longlong *)0x0) {
    FUN_18074b280(plVar2);
  }
  return param_2;
}




/* resource_collect_meshes_by_type @ 0x1800c3260 */

// Function: resource_collect_meshes_by_type
// Purpose: Performs resource collect meshes by type.
// Description: Implementation of resource_collect_meshes_by_type; see body for parameter and behavior details.
longlong resource_collect_meshes_by_type(longlong param_1,byte param_2,longlong *param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  byte bVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  plVar8 = *(longlong **)(param_1 + 0x4c8);
  if (plVar8 < *(longlong **)(param_1 + 0x4d0)) {
    do {
      plVar2 = (longlong *)*plVar8;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar4 = (longlong *)0x0;
      lVar5 = plVar2[0x37];
      bVar3 = *(byte *)(lVar5 + 0x394);
      if (bVar3 == 9) {
        uVar1 = *(uint *)(lVar5 + 0x390);
        if ((uVar1 >> 0x1e & 1) == 0) {
          if ((uVar1 >> 0x1c & 1) == 0) {
            bVar3 = (byte)(uVar1 >> 0x18);
            if ((int)uVar1 < 0) {
              if ((uVar1 >> 0x1b & 1) == 0) {
                bVar3 = bVar3 & 1 | 0xc;
              }
              else {
                bVar3 = bVar3 & 1 | 0xe;
              }
            }
            else if ((uVar1 >> 0x19 & 1) == 0) {
              bVar3 = bVar3 & 1;
            }
            else if ((uVar1 >> 0x1b & 1) == 0) {
              bVar3 = bVar3 & 1 | 2;
            }
            else {
              bVar3 = ((uVar1 >> 0x18 & 1) != 0) + 7;
            }
          }
          else {
            bVar3 = 4;
          }
        }
        else {
          bVar3 = 9;
        }
        *(byte *)(lVar5 + 0x394) = bVar3;
      }
      if (bVar3 == param_2) {
        plVar6 = (longlong *)param_3[1];
        if (plVar6 < (longlong *)param_3[2]) {
          param_3[1] = (longlong)(plVar6 + 1);
          *plVar6 = (longlong)plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        else {
          plVar7 = (longlong *)*param_3;
          lVar5 = (longlong)plVar6 - (longlong)plVar7 >> 3;
          if (lVar5 == 0) {
            lVar5 = 1;
LAB_1800c3395:
            plVar4 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_3[3],param_4,uVar10);
            plVar6 = (longlong *)param_3[1];
            plVar7 = (longlong *)*param_3;
            plVar9 = plVar4;
          }
          else {
            lVar5 = lVar5 * 2;
            plVar9 = plVar4;
            if (lVar5 != 0) goto LAB_1800c3395;
          }
          for (; plVar7 != plVar6; plVar7 = plVar7 + 1) {
            *plVar4 = *plVar7;
            *plVar7 = 0;
            plVar4 = plVar4 + 1;
          }
          *plVar4 = (longlong)plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
          plVar6 = (longlong *)param_3[1];
          plVar7 = (longlong *)*param_3;
          if (plVar7 != plVar6) {
            do {
              if ((longlong *)*plVar7 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar7 + 0x38))();
              }
              plVar7 = plVar7 + 1;
            } while (plVar7 != plVar6);
            plVar7 = (longlong *)*param_3;
          }
          if (plVar7 != (longlong *)0x0) {
            FUN_18074b280(plVar7);
          }
          *param_3 = (longlong)plVar9;
          param_3[1] = (longlong)(plVar4 + 1);
          param_3[2] = (longlong)(plVar9 + lVar5);
        }
      }
      (**(code **)(*plVar2 + 0x38))(plVar2);
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(longlong **)(param_1 + 0x4d0));
  }
  return param_1;
}




/* resource_collect_all_meta_meshes @ 0x1800c3470 */

// Function: resource_collect_all_meta_meshes
// Purpose: Performs resource collect all meta meshes.
// Description: Implementation of resource_collect_all_meta_meshes; see body for parameter and behavior details.
void resource_collect_all_meta_meshes(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  void *_Dst;
  void *pvVar6;
  longlong lVar7;
  undefined8 *_Dst_00;
  void *pvVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 *_Src;
  size_t _Size;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar4 = DAT_180d91db8;
  uVar12 = 0xfffffffffffffffe;
  lVar1 = DAT_180d91db8 + 0x8b0;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar2 = *(ulonglong *)(lVar4 + 0xab0);
  pvVar8 = (void *)*param_2;
  if ((ulonglong)(param_2[2] - (longlong)pvVar8 >> 3) < uVar2) {
    if (uVar2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 8,(char)param_2[3],param_4,uVar12);
      pvVar8 = (void *)*param_2;
    }
    pvVar6 = _Dst;
    if (pvVar8 != (void *)param_2[1]) {
      _Size = param_2[1] - (longlong)pvVar8;
      pvVar6 = memmove(_Dst,pvVar8,_Size);
      pvVar8 = (void *)*param_2;
      pvVar6 = (void *)((longlong)pvVar6 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar8 != (void *)0x0) {
      FUN_18074b280();
    }
    *param_2 = (longlong)_Dst;
    param_2[1] = (longlong)pvVar6;
    param_2[2] = (longlong)((longlong)_Dst + uVar2 * 8);
  }
  lVar10 = *(longlong *)(lVar4 + 0xa98);
  do {
    if (lVar10 == lVar4 + 0xa90) {
      iVar5 = _Mtx_unlock(lVar1);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      return;
    }
    uVar3 = *(undefined8 *)(lVar10 + 0x40);
    puVar11 = (undefined8 *)param_2[1];
    if (puVar11 < (undefined8 *)param_2[2]) {
      param_2[1] = (longlong)(puVar11 + 1);
      *puVar11 = uVar3;
    }
    else {
      _Src = (undefined8 *)*param_2;
      lVar7 = (longlong)puVar11 - (longlong)_Src >> 3;
      if (lVar7 == 0) {
        lVar7 = 1;
LAB_1800c35a3:
        _Dst_00 = (undefined8 *)
                  crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,(char)param_2[3],param_4,uVar12);
        puVar11 = (undefined8 *)param_2[1];
        _Src = (undefined8 *)*param_2;
      }
      else {
        lVar7 = lVar7 * 2;
        if (lVar7 != 0) goto LAB_1800c35a3;
        _Dst_00 = (undefined8 *)0x0;
      }
      puVar9 = _Dst_00;
      if (_Src != puVar11) {
        pvVar8 = memmove(_Dst_00,_Src,(longlong)puVar11 - (longlong)_Src);
        puVar9 = (undefined8 *)((longlong)pvVar8 + ((longlong)puVar11 - (longlong)_Src >> 3) * 8);
      }
      *puVar9 = uVar3;
      if (*param_2 != 0) {
        FUN_18074b280();
      }
      *param_2 = (longlong)_Dst_00;
      param_2[1] = (longlong)(puVar9 + 1);
      param_2[2] = (longlong)(_Dst_00 + lVar7);
    }
    lVar10 = FUN_180772760(lVar10);
  } while( true );
}




/* resource_get_unique_terrain_material @ 0x1800c3650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: resource_get_unique_terrain_material
// Purpose: Performs resource get unique terrain material.
// Description: Implementation of resource_get_unique_terrain_material; see body for parameter and behavior details.
void resource_get_unique_terrain_material(longlong *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 uVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  uint uVar17;
  int iVar18;
  undefined1 auStack_168 [32];
  longlong *local_148;
  longlong *local_140;
  undefined8 local_138;
  longlong *local_130;
  undefined4 local_f8;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  undefined1 local_d0 [136];
  char local_48 [16];
  ulonglong local_38;
  longlong lVar13;
  
  local_138 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  iVar18 = 0;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = 0;
  resource_get_terrain_node_material(DAT_180d91d28,&local_148);
  uVar10 = _UNK_180b286c8;
  uVar9 = _DAT_180b286c0;
  do {
    (*(code *)local_e8[2])(&local_e8,"_unique_terrain_lv");
    vsnprintf_format_buffer(local_48,&DAT_180adebe8,iVar18);
    lVar13 = -1;
    do {
      lVar12 = lVar13 + 1;
      lVar1 = lVar13 + 1;
      lVar13 = lVar12;
    } while (local_48[lVar1] != '\0');
    iVar11 = (int)lVar12;
    if (0 < iVar11) {
      uVar17 = local_d8 + iVar11;
      if (uVar17 < 0x7f) {
        memcpy(local_e0 + local_d8,local_48,(longlong)(iVar11 + 1));
        local_d8 = uVar17;
      }
    }
    uVar14 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar15 = (longlong *)mesh_construct(uVar14,0,1);
    local_130 = plVar15;
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0x28))(plVar15);
    }
    puVar16 = &DAT_180a6d643;
    if (local_e0 != (undefined1 *)0x0) {
      puVar16 = local_e0;
    }
    (**(code **)(plVar15[2] + 0x10))(plVar15 + 2,puVar16);
    *(uint *)(plVar15 + 0x20) = *(uint *)(plVar15 + 0x20) | 0x40080;
    mesh_set_material(plVar15,&local_148);
    *(undefined4 *)(plVar15 + 0x4e) = 0x31;
    uVar8 = _UNK_180b286bc;
    uVar7 = _UNK_180b286b8;
    uVar6 = _UNK_180b286b4;
    uVar5 = _DAT_180b286b0;
    uVar4 = _UNK_180b2862c;
    uVar3 = _UNK_180b28628;
    uVar2 = _UNK_180b28624;
    local_f8 = 0x443504f3;
    *(undefined4 *)((longlong)plVar15 + 0x274) = _DAT_180b28620;
    *(undefined4 *)(plVar15 + 0x4f) = uVar2;
    *(undefined4 *)((longlong)plVar15 + 0x27c) = uVar3;
    *(undefined4 *)(plVar15 + 0x50) = uVar4;
    *(undefined8 *)((longlong)plVar15 + 0x284) = uVar9;
    *(undefined8 *)((longlong)plVar15 + 0x28c) = uVar10;
    *(undefined4 *)((longlong)plVar15 + 0x294) = uVar5;
    *(undefined4 *)(plVar15 + 0x53) = uVar6;
    *(undefined4 *)((longlong)plVar15 + 0x29c) = uVar7;
    *(undefined4 *)(plVar15 + 0x54) = uVar8;
    *(undefined4 *)((longlong)plVar15 + 0x2a4) = 0x443504f3;
    *(uint *)(plVar15 + 0x20) = *(uint *)(plVar15 + 0x20) | 0x80;
    local_140 = plVar15;
    (**(code **)(*plVar15 + 0x28))(plVar15);
    local_140 = (longlong *)*param_1;
    *param_1 = (longlong)plVar15;
    if (local_140 != (longlong *)0x0) {
      (**(code **)(*local_140 + 0x38))();
    }
    (**(code **)(*plVar15 + 0x38))(plVar15);
    iVar18 = iVar18 + 1;
    param_1 = param_1 + 1;
  } while (iVar18 < 10);
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  return;
}




/* texture_upload_gpu_data_texture @ 0x1800c3870 */

// Function: texture_upload_gpu_data_texture
// Purpose: Performs texture upload gpu data texture.
// Description: Implementation of texture_upload_gpu_data_texture; see body for parameter and behavior details.
void texture_upload_gpu_data_texture(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_40 [56];
  
  uVar1 = *(undefined8 *)(param_1 + 0x100);
  uVar2 = resource_obj_copy(local_40,param_1 + 200,param_3,param_4,0xfffffffffffffffe);
  gpu_device_create_data_texture(DAT_180d91cf8,uVar2,uVar1);
  return;
}




/* conststring64_construct_from_string @ 0x1800c38c0 */

// Function: conststring64_construct_from_string
// Purpose: Performs conststring64 construct from string.
// Description: Implementation of conststring64_construct_from_string; see body for parameter and behavior details.
undefined8 * conststring64_construct_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x40,_Src);
  return param_1;
}




/* conststring64_vector_push_back @ 0x1800c3930 */

// Function: conststring64_vector_push_back
// Purpose: Performs conststring64 vector push back.
// Description: Implementation of conststring64_vector_push_back; see body for parameter and behavior details.
void conststring64_vector_push_back(ulonglong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  char *_Src;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  uVar6 = param_1[1];
  if (uVar6 < param_1[2]) {
    param_1[1] = uVar6 + 0x58;
    conststring64_construct_from_string(uVar6);
    return;
  }
  uVar7 = *param_1;
  lVar9 = (longlong)(uVar6 - uVar7) / 0x58;
  puVar3 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1800c39d7;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x58,(char)param_1[3],param_4,0xfffffffffffffffe);
  uVar6 = param_1[1];
  uVar7 = *param_1;
LAB_1800c39d7:
  puVar4 = puVar3;
  if (uVar7 != uVar6) {
    lVar8 = uVar7 - (longlong)puVar3;
    do {
      *puVar4 = rglString_base::vftable;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = rglConstString<64>::vftable;
      puVar4[1] = puVar4 + 3;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar8 + 0x10 + (longlong)puVar4);
      pcVar1 = *(char **)(lVar8 + 8 + (longlong)puVar4);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar4[1],0x40,_Src);
      puVar4 = puVar4 + 0xb;
    } while (lVar8 + (longlong)puVar4 != uVar6);
  }
  conststring64_construct_from_string(puVar4,param_2);
  puVar2 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar2) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 0xb;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = (ulonglong)puVar3;
  param_1[1] = (ulonglong)(puVar4 + 0xb);
  param_1[2] = (ulonglong)(puVar3 + lVar9 * 0xb);
  return;
}




/* vector_clear_pointers @ 0x1800c3ac0 */

// Function: vector_clear_pointers
// Purpose: Performs vector clear pointers.
// Description: Implementation of vector_clear_pointers; see body for parameter and behavior details.
void vector_clear_pointers(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar2 != plVar1) {
    do {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 != plVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)plVar2;
  return;
}




/* vector_resize_0x28_elements @ 0x1800c3b30 */

// Function: vector_resize_0x28_elements
// Purpose: Performs vector resize 0x28 elements.
// Description: Implementation of vector_resize_0x28_elements; see body for parameter and behavior details.
void vector_resize_0x28_elements(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0x28;
  if (uVar2 < param_2) {
    vector_append_0x28_elements(param_1,param_2 - uVar2);
    return;
  }
  lVar3 = param_2 * 0x28 + lVar4;
  if (lVar3 != lVar1) {
    do {
      if (*(longlong *)(lVar3 + 8) != 0) {
        FUN_18074b280();
      }
      lVar3 = lVar3 + 0x28;
    } while (lVar3 != lVar1);
    lVar4 = *param_1;
  }
  param_1[1] = param_2 * 0x28 + lVar4;
  return;
}




/* vector_resize_pointers @ 0x1800c3bf0 */

// Function: vector_resize_pointers
// Purpose: Performs vector resize pointers.
// Description: Implementation of vector_resize_pointers; see body for parameter and behavior details.
void vector_resize_pointers(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (param_2 <= uVar2) {
    plVar1 = plVar5 + param_2;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + param_2);
    return;
  }
  param_2 = param_2 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < param_2) {
    uVar4 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar4 = 1;
    }
    if (uVar4 < uVar2 + param_2) {
      uVar4 = uVar2 + param_2;
    }
    plVar1 = (longlong *)0x0;
    plVar6 = plVar1;
    if (uVar4 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar6 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = param_2;
    plVar5 = plVar1;
    if (param_2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar6;
    param_1[2] = (longlong)(plVar6 + uVar4);
    param_1[1] = (longlong)(plVar1 + param_2);
    return;
  }
  uVar2 = param_2;
  if (param_2 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + param_2);
  return;
}




/* vector_push_back_pointer_move @ 0x1800c3d80 */

// Function: vector_push_back_pointer_move
// Purpose: Performs vector push back pointer move.
// Description: Implementation of vector_push_back_pointer_move; see body for parameter and behavior details.
void vector_push_back_pointer_move(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar6 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)0x0;
  if (puVar6 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar6 + 1);
    *puVar6 = *param_2;
    *param_2 = 0;
    return;
  }
  puVar3 = (undefined8 *)*param_1;
  lVar4 = (longlong)puVar6 - (longlong)puVar3 >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    puVar7 = puVar2;
    if (lVar4 == 0) goto joined_r0x0001800c3e10;
  }
  puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_1[3]);
  puVar6 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  puVar7 = puVar2;
joined_r0x0001800c3e10:
  for (; puVar3 != puVar6; puVar3 = puVar3 + 1) {
    *puVar2 = *puVar3;
    puVar2 = puVar2 + 1;
    *puVar3 = 0;
  }
  *puVar2 = *param_2;
  *param_2 = 0;
  plVar1 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  if (plVar5 != plVar1) {
    do {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar1);
    plVar5 = (longlong *)*param_1;
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar2 + 1);
  param_1[2] = (longlong)(puVar7 + lVar4);
  return;
}




/* vector_push_back_pointer_addref @ 0x1800c3e90 */

// Function: vector_push_back_pointer_addref
// Purpose: Performs vector push back pointer addref.
// Description: Implementation of vector_push_back_pointer_addref; see body for parameter and behavior details.
void vector_push_back_pointer_addref(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar4 = (longlong *)param_1[1];
  if (plVar4 < (longlong *)param_1[2]) {
    param_1[1] = (longlong)(plVar4 + 1);
    param_2 = (longlong *)*param_2;
    *plVar4 = (longlong)param_2;
    if (param_2 == (longlong *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001800c3ec7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x28))();
    return;
  }
  plVar3 = (longlong *)*param_1;
  plVar1 = (longlong *)0x0;
  lVar2 = (longlong)plVar4 - (longlong)plVar3 >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    plVar5 = plVar1;
    if (lVar2 == 0) goto joined_r0x0001800c3f30;
  }
  plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,(char)param_1[3]);
  plVar4 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  plVar5 = plVar1;
joined_r0x0001800c3f30:
  for (; plVar3 != plVar4; plVar3 = plVar3 + 1) {
    *plVar1 = *plVar3;
    plVar1 = plVar1 + 1;
    *plVar3 = 0;
  }
  param_2 = (longlong *)*param_2;
  *plVar1 = (longlong)param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  plVar4 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  if (plVar3 != plVar4) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar4);
    plVar3 = (longlong *)*param_1;
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_18074b280(plVar3);
  }
  *param_1 = (longlong)plVar5;
  param_1[1] = (longlong)(plVar1 + 1);
  param_1[2] = (longlong)(plVar5 + lVar2);
  return;
}




/* tree_clear_vector_tree @ 0x1800c3fd0 */

// Function: tree_clear_vector_tree
// Purpose: Performs tree clear vector tree.
// Description: Implementation of tree_clear_vector_tree; see body for parameter and behavior details.
void tree_clear_vector_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_vector_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_destroy_varstring_tree @ 0x1800c3ff0 */

// Function: tree_destroy_varstring_tree
// Purpose: Performs tree destroy varstring tree.
// Description: Implementation of tree_destroy_varstring_tree; see body for parameter and behavior details.
void tree_destroy_varstring_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    meta_mesh_node_destructor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* tree_clear_varstring_tree @ 0x1800c4050 */

// Function: tree_clear_varstring_tree
// Purpose: Performs tree clear varstring tree.
// Description: Implementation of tree_clear_varstring_tree; see body for parameter and behavior details.
void tree_clear_varstring_tree(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    meta_mesh_node_destructor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}




/* tree_clear_pointer_tree @ 0x1800c40c0 */

// Function: tree_clear_pointer_tree
// Purpose: Performs tree clear pointer tree.
// Description: Implementation of tree_clear_pointer_tree; see body for parameter and behavior details.
void tree_clear_pointer_tree(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_destroy_pointer_nodes_rec(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* vector_resize_pointers_to_25 @ 0x1800c40e0 */

// Function: vector_resize_pointers_to_25
// Purpose: Performs vector resize pointers to 25.
// Description: Implementation of vector_resize_pointers_to_25; see body for parameter and behavior details.
void vector_resize_pointers_to_25(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (0x18 < uVar2) {
    plVar1 = plVar5 + 0x19;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + 0x19);
    return;
  }
  uVar4 = 0x19 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < uVar4) {
    uVar6 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar2 + uVar4) {
      uVar6 = uVar2 + uVar4;
    }
    plVar1 = (longlong *)0x0;
    plVar7 = plVar1;
    if (uVar6 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar7 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = uVar4;
    plVar5 = plVar1;
    if (uVar4 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar7;
    param_1[2] = (longlong)(plVar7 + uVar6);
    param_1[1] = (longlong)(plVar1 + uVar4);
    return;
  }
  uVar2 = uVar4;
  if (uVar4 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + uVar4);
  return;
}




/* vector_reserve_pointers @ 0x1800c4270 */

// Function: vector_reserve_pointers
// Purpose: Performs vector reserve pointers.
// Description: Implementation of vector_reserve_pointers; see body for parameter and behavior details.
void vector_reserve_pointers(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)plVar4 >> 3) < param_2) {
    plVar1 = (longlong *)0x0;
    if (param_2 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 8,*(undefined1 *)(param_1 + 3));
      plVar4 = (longlong *)*param_1;
    }
    plVar3 = (longlong *)param_1[1];
    plVar2 = plVar1;
    if (plVar4 != plVar3) {
      do {
        *plVar2 = *plVar4;
        plVar2 = plVar2 + 1;
        *plVar4 = 0;
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar3);
      plVar3 = (longlong *)param_1[1];
      plVar4 = (longlong *)*param_1;
    }
    if (plVar4 != plVar3) {
      do {
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar3);
      plVar4 = (longlong *)*param_1;
    }
    if (plVar4 != (longlong *)0x0) {
      FUN_18074b280(plVar4);
    }
    *param_1 = plVar1;
    param_1[1] = plVar2;
    param_1[2] = plVar1 + param_2;
  }
  return;
}




/* vector_append_0x28_elements @ 0x1800c4360 */

// Function: vector_append_0x28_elements
// Purpose: Performs vector append 0x28 elements.
// Description: Implementation of vector_append_0x28_elements; see body for parameter and behavior details.
void vector_append_0x28_elements(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  puVar6 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar6) / 0x28)) {
    if (param_2 != 0) {
      puVar5 = puVar6 + 2;
      uVar11 = param_2;
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        *(undefined4 *)(puVar5 + 2) = 0x12;
        puVar6 = puVar6 + 5;
        puVar5 = puVar5 + 5;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar6 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar6 + param_2 * 5);
    return;
  }
  puVar5 = (undefined8 *)*param_1;
  lVar10 = ((longlong)puVar6 - (longlong)puVar5) / 0x28;
  uVar11 = lVar10 * 2;
  if (lVar10 == 0) {
    uVar11 = 1;
  }
  if (uVar11 < lVar10 + param_2) {
    uVar11 = lVar10 + param_2;
  }
  puVar3 = (undefined4 *)0x0;
  if (uVar11 != 0) {
    puVar3 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 * 0x28,(char)param_1[3],puVar5,0xfffffffffffffffe);
    puVar6 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
  }
  puVar4 = puVar3;
  if (puVar5 != puVar6) {
    lVar10 = (longlong)puVar3 - (longlong)puVar5;
    puVar5 = puVar5 + 4;
    do {
      *puVar4 = *(undefined4 *)(puVar5 + -4);
      puVar9 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar9 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      uVar2 = *puVar9;
      *puVar9 = puVar5[-3];
      puVar5[-3] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = puVar5[-2];
      puVar5[-2] = uVar2;
      uVar2 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = puVar5[-1];
      puVar5[-1] = uVar2;
      uVar1 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *(undefined4 *)puVar5;
      *(undefined4 *)puVar5 = uVar1;
      puVar4 = puVar4 + 10;
      puVar9 = puVar5 + 1;
      puVar5 = puVar5 + 5;
    } while (puVar9 != puVar6);
  }
  if (param_2 != 0) {
    puVar6 = (undefined8 *)(puVar4 + 4);
    uVar8 = param_2;
    do {
      puVar6[-2] = 0;
      *(undefined4 *)((longlong)puVar6 + 0x14) = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 2) = 0x12;
      puVar6 = puVar6 + 5;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  lVar10 = param_1[1];
  lVar7 = *param_1;
  if (lVar7 != lVar10) {
    do {
      if (*(longlong *)(lVar7 + 8) != 0) {
        FUN_18074b280();
      }
      lVar7 = lVar7 + 0x28;
    } while (lVar7 != lVar10);
    lVar7 = *param_1;
  }
  if (lVar7 != 0) {
    FUN_18074b280(lVar7);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + param_2 * 10);
  param_1[2] = (longlong)(puVar3 + uVar11 * 10);
  return;
}




/* tree_destroy_vector_nodes_rec @ 0x1800c45f0 */

// Function: tree_destroy_vector_nodes_rec
// Purpose: Performs tree destroy vector nodes rec.
// Description: Implementation of tree_destroy_vector_nodes_rec; see body for parameter and behavior details.
void tree_destroy_vector_nodes_rec(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_destroy_vector_nodes_rec(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      vector_release_pointers();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* map_uint_find_or_insert @ 0x1800c4660 */

undefined8 *
// Function: map_uint_find_or_insert
// Purpose: Performs map uint find or insert.
// Description: Implementation of map_uint_find_or_insert; see body for parameter and behavior details.
map_uint_find_or_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             uint *param_5)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, *(uint *)(plVar2 + 4) < *param_5)) {
LAB_1800c46cf:
      uVar4 = 0;
      goto LAB_1800c46d2;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if ((*(uint *)(param_4 + 4) < *param_5) && (*param_5 < *(uint *)(plVar2 + 4))) {
      if (*param_4 == 0) goto LAB_1800c46cf;
      uVar4 = 1;
      param_4 = plVar2;
LAB_1800c46d2:
      if (param_4 != (longlong *)0x0) {
        map_uint_insert_node(param_1,param_2,param_4,uVar4,param_5);
        return param_2;
      }
    }
  }
  bVar5 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar5 = *param_5 < *(uint *)(plVar2 + 4);
      if (bVar5) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar5) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_1800c4733;
    }
    uVar1 = *param_5;
  }
  else {
LAB_1800c4733:
    uVar1 = *param_5;
    if (uVar1 <= *(uint *)(plVar3 + 4)) goto LAB_1800c47b8;
  }
  if ((plVar2 == param_1) || (uVar1 < *(uint *)(plVar2 + 4))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(uint *)(plVar3 + 4) = *param_5;
  plVar3[5] = 0;
  plVar3[6] = 0;
  plVar3[7] = 0;
  *(undefined4 *)(plVar3 + 8) = 3;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_1800c47b8:
  *param_2 = plVar3;
  return param_2;
}




/* tree_destroy_varstring_nodes_rec @ 0x1800c47d0 */

// Function: tree_destroy_varstring_nodes_rec
// Purpose: Performs tree destroy varstring nodes rec.
// Description: Implementation of tree_destroy_varstring_nodes_rec; see body for parameter and behavior details.
void tree_destroy_varstring_nodes_rec(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    tree_destroy_varstring_nodes_rec(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    meta_mesh_node_destructor(param_2);
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}




/* tree_destroy_pointer_nodes_rec @ 0x1800c4830 */

// Function: tree_destroy_pointer_nodes_rec
// Purpose: Performs tree destroy pointer nodes rec.
// Description: Implementation of tree_destroy_pointer_nodes_rec; see body for parameter and behavior details.
void tree_destroy_pointer_nodes_rec(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_destroy_pointer_nodes_rec(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[5] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[5] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* map_uint_insert_node @ 0x1800c48b0 */

longlong *
// Function: map_uint_insert_node
// Purpose: Performs map uint insert node.
// Description: Implementation of map_uint_insert_node; see body for parameter and behavior details.
map_uint_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,uint *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(uint *)(param_3 + 0x20) <= *param_5))
  {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(uint *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* insertion_sort_double_pairs @ 0x1800c4980 */

// Function: insertion_sort_double_pairs
// Purpose: Performs insertion sort double pairs.
// Description: Implementation of insertion_sort_double_pairs; see body for parameter and behavior details.
void insertion_sort_double_pairs(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = param_1;
  if (param_1 != param_2) {
    while (puVar5 = puVar5 + 2, puVar5 != param_2) {
      uVar1 = *puVar5;
      dVar2 = (double)puVar5[1];
      puVar6 = puVar5;
      puVar4 = puVar5;
      while ((puVar4 != param_1 && ((double)puVar4[-1] <= dVar2 && dVar2 != (double)puVar4[-1]))) {
        uVar3 = puVar4[-1];
        *puVar6 = puVar4[-2];
        puVar6[1] = uVar3;
        puVar6 = puVar6 + -2;
        puVar4 = puVar4 + -2;
      }
      *puVar6 = uVar1;
      puVar6[1] = dVar2;
    }
  }
  return;
}




/* insertion_sort_float_pairs @ 0x1800c49f0 */

// Function: insertion_sort_float_pairs
// Purpose: Performs insertion sort float pairs.
// Description: Implementation of insertion_sort_float_pairs; see body for parameter and behavior details.
void insertion_sort_float_pairs(undefined8 *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar4 + 2, puVar4 != param_2) {
      uVar2 = *puVar4;
      fVar1 = *(float *)(puVar4 + 1);
      puVar5 = puVar4;
      puVar3 = puVar4;
      while ((puVar3 != param_1 &&
             (*(float *)(puVar3 + -1) <= fVar1 && fVar1 != *(float *)(puVar3 + -1)))) {
        *puVar5 = puVar3[-2];
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar3 + -1);
        puVar5 = puVar5 + -2;
        puVar3 = puVar3 + -2;
      }
      *(float *)(puVar5 + 1) = fVar1;
      *puVar5 = uVar2;
    }
  }
  return;
}




/* meta_mesh_node_destructor @ 0x1800c4a70 */

// Function: meta_mesh_node_destructor
// Purpose: Performs meta mesh node destructor.
// Description: Implementation of meta_mesh_node_destructor; see body for parameter and behavior details.
longlong meta_mesh_node_destructor(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return param_1;
}




/* vector_release_pointers_thunk @ 0x1800c4af0 */

// Function: vector_release_pointers_thunk
// Purpose: Performs vector release pointers thunk.
// Description: Implementation of vector_release_pointers_thunk; see body for parameter and behavior details.
void vector_release_pointers_thunk(void)

{
  vector_release_pointers();
  return;
}




/* ref_pointer_destructor @ 0x1800c4b20 */

// Function: ref_pointer_destructor
// Purpose: Performs ref pointer destructor.
// Description: Implementation of ref_pointer_destructor; see body for parameter and behavior details.
void ref_pointer_destructor(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




/* sort_double_pairs_introsort @ 0x1800c4b50 */

// Function: sort_double_pairs_introsort
// Purpose: Performs sort double pairs introsort.
// Description: Implementation of sort_double_pairs_introsort; see body for parameter and behavior details.
void sort_double_pairs_introsort(undefined4 *param_1,undefined4 *param_2,longlong param_3,undefined1 param_4)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  double dVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  uVar13 = (longlong)param_2 - (longlong)param_1;
  while ((0x1c0 < (longlong)(uVar13 & 0xfffffffffffffff0) && (0 < param_3))) {
    dVar2 = *(double *)(param_1 + 2);
    lVar14 = ((longlong)param_2 - (longlong)param_1 >> 4) -
             ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1;
    dVar3 = *(double *)(param_1 + lVar14 * 4 + 2);
    dVar12 = dVar3;
    puVar15 = param_1 + lVar14 * 4;
    puVar18 = param_1;
    if (dVar3 < dVar2) {
      dVar12 = dVar2;
      puVar15 = param_1;
      puVar18 = param_1 + lVar14 * 4;
      dVar2 = dVar3;
    }
    if ((dVar2 <= *(double *)(param_2 + -2)) &&
       (puVar18 = puVar15, *(double *)(param_2 + -2) < dVar12)) {
      puVar18 = param_2 + -4;
    }
    uVar4 = *puVar18;
    dVar3 = *(double *)(puVar18 + 2);
    puVar15 = param_2;
    puVar18 = param_1;
    while( true ) {
      for (; dVar3 < *(double *)(puVar18 + 2); puVar18 = puVar18 + 4) {
      }
      puVar17 = puVar15 + -4;
      puVar16 = puVar17;
      if (*(double *)(puVar15 + -2) <= dVar3 && dVar3 != *(double *)(puVar15 + -2)) {
        do {
          puVar17 = puVar16 + -4;
          pdVar1 = (double *)(puVar16 + -2);
          puVar16 = puVar17;
        } while (*pdVar1 <= dVar3 && dVar3 != *pdVar1);
      }
      if (puVar17 <= puVar18) break;
      uVar5 = *puVar18;
      uVar6 = puVar18[1];
      uVar7 = puVar18[2];
      uVar8 = puVar18[3];
      uVar9 = puVar17[1];
      uVar10 = puVar17[2];
      uVar11 = puVar17[3];
      *puVar18 = *puVar17;
      puVar18[1] = uVar9;
      puVar18[2] = uVar10;
      puVar18[3] = uVar11;
      puVar18 = puVar18 + 4;
      *puVar17 = uVar5;
      puVar17[1] = uVar6;
      puVar17[2] = uVar7;
      puVar17[3] = uVar8;
      puVar15 = puVar17;
    }
    param_3 = param_3 + -1;
    sort_double_pairs_introsort(puVar18,param_2,param_3,param_4,uVar4);
    uVar13 = (longlong)puVar18 - (longlong)param_1;
    param_2 = puVar18;
  }
  if (param_3 == 0) {
    heapsort_double_pairs(param_1,param_2,param_2,param_4);
  }
  return;
}




/* sort_float_pairs_introsort @ 0x1800c4ca0 */

// Function: sort_float_pairs_introsort
// Purpose: Performs sort float pairs introsort.
// Description: Implementation of sort_float_pairs_introsort; see body for parameter and behavior details.
void sort_float_pairs_introsort(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  uVar9 = (longlong)param_2 - (longlong)param_1;
  while ((0x1c0 < (longlong)(uVar9 & 0xfffffffffffffff0) && (0 < param_3))) {
    fVar2 = *(float *)(param_1 + 1);
    lVar10 = ((longlong)param_2 - (longlong)param_1 >> 4) -
             ((longlong)param_2 - (longlong)param_1 >> 0x3f) >> 1;
    fVar3 = *(float *)(param_1 + lVar10 * 2 + 1);
    fVar8 = fVar3;
    puVar12 = param_1 + lVar10 * 2;
    puVar11 = param_1;
    if (fVar3 < fVar2) {
      fVar8 = fVar2;
      puVar12 = param_1;
      puVar11 = param_1 + lVar10 * 2;
      fVar2 = fVar3;
    }
    if ((fVar2 <= *(float *)(param_2 + -1)) && (puVar11 = puVar12, *(float *)(param_2 + -1) < fVar8)
       ) {
      puVar11 = param_2 + -2;
    }
    uVar4 = *(undefined4 *)puVar11;
    fVar3 = *(float *)(puVar11 + 1);
    puVar12 = param_2;
    puVar11 = param_1;
    while( true ) {
      for (; fVar3 < *(float *)(puVar11 + 1); puVar11 = puVar11 + 2) {
      }
      puVar14 = puVar12 + -2;
      puVar13 = puVar14;
      if (*(float *)(puVar12 + -1) <= fVar3 && fVar3 != *(float *)(puVar12 + -1)) {
        do {
          puVar14 = puVar13 + -2;
          pfVar1 = (float *)(puVar13 + -1);
          puVar13 = puVar14;
        } while (*pfVar1 <= fVar3 && fVar3 != *pfVar1);
      }
      if (puVar14 <= puVar11) break;
      uVar5 = *(undefined4 *)puVar11;
      uVar6 = *(undefined4 *)((longlong)puVar11 + 4);
      uVar7 = *(undefined4 *)(puVar11 + 1);
      *puVar11 = *puVar14;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar14 + 1);
      puVar11 = puVar11 + 2;
      *(undefined4 *)puVar14 = uVar5;
      *(undefined4 *)((longlong)puVar14 + 4) = uVar6;
      *(undefined4 *)(puVar14 + 1) = uVar7;
      puVar12 = puVar14;
    }
    param_3 = param_3 + -1;
    sort_float_pairs_introsort(puVar11,param_2,param_3,param_4,uVar4);
    uVar9 = (longlong)puVar11 - (longlong)param_1;
    param_2 = puVar11;
  }
  if (param_3 == 0) {
    heapsort_float_pairs(param_1,param_2,param_2,param_4);
  }
  return;
}




/* heapsort_double_pairs @ 0x1800c4df0 */

// Function: heapsort_double_pairs
// Purpose: Performs heapsort double pairs.
// Description: Implementation of heapsort_double_pairs; see body for parameter and behavior details.
void heapsort_double_pairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  
  lVar11 = (longlong)param_2 - (longlong)param_1 >> 4;
  puVar4 = param_2;
  if (1 < lVar11) {
    lVar10 = (lVar11 + -2 >> 1) + 1;
    puVar8 = param_1 + lVar10 * 2;
    lVar9 = lVar10 * 2 + 2;
    do {
      uVar1 = puVar8[-2];
      dVar2 = (double)puVar8[-1];
      lVar10 = lVar10 + -1;
      puVar8 = puVar8 + -2;
      lVar9 = lVar9 + -2;
      lVar7 = lVar10;
      lVar5 = lVar9;
      while (lVar5 < lVar11) {
        lVar6 = lVar5 + -1;
        if ((double)param_1[lVar5 * 2 + 1] < (double)param_1[lVar5 * 2 + -1] ||
            (double)param_1[lVar5 * 2 + 1] == (double)param_1[lVar5 * 2 + -1]) {
          lVar6 = lVar5;
        }
        uVar3 = (param_1 + lVar6 * 2)[1];
        param_1[lVar7 * 2] = param_1[lVar6 * 2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar6;
        lVar5 = lVar6 * 2 + 2;
      }
      if (lVar5 == lVar11) {
        uVar3 = (param_1 + lVar5 * 2 + -2)[1];
        param_1[lVar7 * 2] = param_1[lVar5 * 2 + -2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar5 + -1;
      }
      while ((lVar10 < lVar7 && (lVar5 = lVar7 + -1 >> 1, dVar2 < (double)param_1[lVar5 * 2 + 1])))
      {
        uVar3 = (param_1 + lVar5 * 2)[1];
        param_1[lVar7 * 2] = param_1[lVar5 * 2];
        (param_1 + lVar7 * 2)[1] = uVar3;
        lVar7 = lVar5;
      }
      param_1[lVar7 * 2] = uVar1;
      (param_1 + lVar7 * 2)[1] = dVar2;
    } while (lVar10 != 0);
  }
  for (; puVar4 < param_3; puVar4 = puVar4 + 2) {
    if ((double)param_1[1] < (double)puVar4[1]) {
      uVar1 = *puVar4;
      dVar2 = (double)puVar4[1];
      lVar9 = 0;
      lVar10 = 2;
      uVar3 = param_1[1];
      *puVar4 = *param_1;
      puVar4[1] = uVar3;
      bVar12 = lVar11 == 2;
      lVar7 = lVar9;
      if (2 < lVar11) {
        do {
          lVar9 = lVar10 + -1;
          if ((double)param_1[lVar10 * 2 + 1] < (double)param_1[lVar10 * 2 + -1] ||
              (double)param_1[lVar10 * 2 + 1] == (double)param_1[lVar10 * 2 + -1]) {
            lVar9 = lVar10;
          }
          lVar10 = lVar9 * 2 + 2;
          uVar3 = (param_1 + lVar9 * 2)[1];
          param_1[lVar7 * 2] = param_1[lVar9 * 2];
          (param_1 + lVar7 * 2)[1] = uVar3;
          bVar12 = lVar10 == lVar11;
          lVar7 = lVar9;
        } while (lVar10 < lVar11);
      }
      if (bVar12) {
        uVar3 = (param_1 + lVar10 * 2 + -2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2 + -2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10 + -1;
      }
      while ((0 < lVar9 && (lVar10 = lVar9 + -1 >> 1, dVar2 < (double)param_1[lVar10 * 2 + 1]))) {
        uVar3 = (param_1 + lVar10 * 2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10;
      }
      param_1[lVar9 * 2] = uVar1;
      (param_1 + lVar9 * 2)[1] = dVar2;
    }
  }
  if (1 < lVar11) {
    param_2 = param_2 + -2;
    do {
      uVar1 = *param_2;
      dVar2 = (double)param_2[1];
      lVar11 = lVar11 + -1;
      lVar9 = 0;
      uVar3 = param_1[1];
      lVar10 = 2;
      *param_2 = *param_1;
      param_2[1] = uVar3;
      bVar12 = lVar11 == 2;
      lVar7 = lVar9;
      if (2 < lVar11) {
        do {
          lVar9 = lVar10 + -1;
          if ((double)param_1[lVar10 * 2 + 1] < (double)param_1[lVar10 * 2 + -1] ||
              (double)param_1[lVar10 * 2 + 1] == (double)param_1[lVar10 * 2 + -1]) {
            lVar9 = lVar10;
          }
          lVar10 = lVar9 * 2 + 2;
          uVar3 = (param_1 + lVar9 * 2)[1];
          param_1[lVar7 * 2] = param_1[lVar9 * 2];
          (param_1 + lVar7 * 2)[1] = uVar3;
          bVar12 = lVar10 == lVar11;
          lVar7 = lVar9;
        } while (lVar10 < lVar11);
      }
      if (bVar12) {
        uVar3 = (param_1 + lVar10 * 2 + -2)[1];
        param_1[lVar9 * 2] = param_1[lVar10 * 2 + -2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar10 + -1;
      }
      while ((0 < lVar9 && (lVar11 = lVar9 + -1 >> 1, dVar2 < (double)param_1[lVar11 * 2 + 1]))) {
        uVar3 = (param_1 + lVar11 * 2)[1];
        param_1[lVar9 * 2] = param_1[lVar11 * 2];
        (param_1 + lVar9 * 2)[1] = uVar3;
        lVar9 = lVar11;
      }
      param_2 = param_2 + -2;
      lVar11 = (longlong)param_2 + (0x10 - (longlong)param_1) >> 4;
      param_1[lVar9 * 2] = uVar1;
      (param_1 + lVar9 * 2)[1] = dVar2;
    } while (1 < lVar11);
  }
  return;
}




/* heapsort_float_pairs @ 0x1800c5100 */

// Function: heapsort_float_pairs
// Purpose: Performs heapsort float pairs.
// Description: Implementation of heapsort_float_pairs; see body for parameter and behavior details.
void heapsort_float_pairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  bool bVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  
  lVar6 = (longlong)param_2 - (longlong)param_1 >> 4;
  puVar3 = param_2;
  if (1 < lVar6) {
    lVar9 = (lVar6 + -2 >> 1) + 1;
    puVar7 = param_1 + lVar9 * 2;
    lVar10 = lVar9 * 2 + 2;
    do {
      uVar1 = puVar7[-2];
      uVar2 = puVar7[-1];
      lVar9 = lVar9 + -1;
      puVar7 = puVar7 + -2;
      lVar10 = lVar10 + -2;
      lVar8 = lVar9;
      lVar5 = lVar10;
      while (lVar5 < lVar6) {
        lVar4 = lVar5 + -1;
        if (*(float *)(param_1 + lVar5 * 2 + 1) < *(float *)(param_1 + lVar5 * 2 + -1) ||
            *(float *)(param_1 + lVar5 * 2 + 1) == *(float *)(param_1 + lVar5 * 2 + -1)) {
          lVar4 = lVar5;
        }
        param_1[lVar8 * 2] = param_1[lVar4 * 2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar4 * 2 + 1);
        lVar8 = lVar4;
        lVar5 = lVar4 * 2 + 2;
      }
      if (lVar5 == lVar6) {
        param_1[lVar8 * 2] = param_1[lVar5 * 2 + -2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar5 * 2 + -1);
        lVar8 = lVar5 + -1;
      }
      uStack_20._0_4_ = (float)uVar2;
      while ((lVar9 < lVar8 &&
             (lVar5 = lVar8 + -1 >> 1, (float)uStack_20 < *(float *)(param_1 + lVar5 * 2 + 1)))) {
        param_1[lVar8 * 2] = param_1[lVar5 * 2];
        *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar5 * 2 + 1);
        lVar8 = lVar5;
      }
      *(float *)(param_1 + lVar8 * 2 + 1) = (float)uStack_20;
      param_1[lVar8 * 2] = uVar1;
    } while (lVar9 != 0);
  }
  for (; puVar3 < param_3; puVar3 = puVar3 + 2) {
    if (*(float *)(param_1 + 1) < *(float *)(puVar3 + 1)) {
      local_28 = *puVar3;
      uStack_20 = puVar3[1];
      *puVar3 = *param_1;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_1 + 1);
      heap_adjust_float_pair(param_1,0,lVar6,0,&local_28,param_4);
    }
  }
  if (1 < lVar6) {
    param_2 = param_2 + -2;
    do {
      uVar1 = *param_2;
      uVar2 = param_2[1];
      lVar6 = lVar6 + -1;
      lVar10 = 0;
      *param_2 = *param_1;
      lVar9 = 2;
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
      bVar11 = lVar6 == 2;
      lVar8 = lVar10;
      if (2 < lVar6) {
        do {
          lVar10 = lVar9 + -1;
          if (*(float *)(param_1 + lVar9 * 2 + 1) < *(float *)(param_1 + lVar9 * 2 + -1) ||
              *(float *)(param_1 + lVar9 * 2 + 1) == *(float *)(param_1 + lVar9 * 2 + -1)) {
            lVar10 = lVar9;
          }
          lVar9 = lVar10 * 2 + 2;
          param_1[lVar8 * 2] = param_1[lVar10 * 2];
          *(undefined4 *)(param_1 + lVar8 * 2 + 1) = *(undefined4 *)(param_1 + lVar10 * 2 + 1);
          bVar11 = lVar9 == lVar6;
          lVar8 = lVar10;
        } while (lVar9 < lVar6);
      }
      if (bVar11) {
        param_1[lVar10 * 2] = param_1[lVar9 * 2 + -2];
        *(undefined4 *)(param_1 + lVar10 * 2 + 1) = *(undefined4 *)(param_1 + lVar9 * 2 + -1);
        lVar10 = lVar9 + -1;
      }
      uStack_20._0_4_ = (float)uVar2;
      while ((0 < lVar10 &&
             (lVar6 = lVar10 + -1 >> 1, (float)uStack_20 < *(float *)(param_1 + lVar6 * 2 + 1)))) {
        param_1[lVar10 * 2] = param_1[lVar6 * 2];
        *(undefined4 *)(param_1 + lVar10 * 2 + 1) = *(undefined4 *)(param_1 + lVar6 * 2 + 1);
        lVar10 = lVar6;
      }
      param_2 = param_2 + -2;
      param_1[lVar10 * 2] = uVar1;
      *(float *)(param_1 + lVar10 * 2 + 1) = (float)uStack_20;
      lVar6 = (0x10 - (longlong)param_1) + (longlong)param_2 >> 4;
    } while (1 < lVar6);
  }
  return;
}




/* heap_adjust_float_pair @ 0x1800c53e0 */

// Function: heap_adjust_float_pair
// Purpose: Performs heap adjust float pair.
// Description: Implementation of heap_adjust_float_pair; see body for parameter and behavior details.
void heap_adjust_float_pair(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  while( true ) {
    lVar4 = param_4 * 2;
    lVar3 = lVar4 + 2;
    if (param_3 <= lVar3) break;
    fVar2 = *(float *)(param_1 + 8 + lVar3 * 0x10);
    pfVar1 = (float *)(param_1 + -8 + lVar3 * 0x10);
    lVar4 = lVar4 + 1;
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      lVar4 = lVar3;
    }
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + 8 + lVar4 * 0x10);
    param_4 = lVar4;
  }
  if (lVar3 == param_3) {
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + -0x10 + lVar3 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + -8 + lVar3 * 0x10);
    param_4 = lVar4 + 1;
  }
  while ((param_2 < param_4 &&
         (lVar4 = param_4 + -1 >> 1,
         *(float *)(param_5 + 1) < *(float *)(param_1 + 8 + lVar4 * 0x10)))) {
    *(undefined8 *)(param_1 + param_4 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
    *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_1 + 8 + lVar4 * 0x10);
    param_4 = lVar4;
  }
  *(undefined8 *)(param_1 + param_4 * 0x10) = *param_5;
  *(undefined4 *)(param_1 + 8 + param_4 * 0x10) = *(undefined4 *)(param_5 + 1);
  return;
}




/* aabb_compute_bounding_sphere @ 0x1800c54e0 */

// Function: aabb_compute_bounding_sphere
// Purpose: Performs aabb compute bounding sphere.
// Description: Implementation of aabb_compute_bounding_sphere; see body for parameter and behavior details.
void aabb_compute_bounding_sphere(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = DAT_180b27598;
  fVar5 = param_1[4];
  if (*param_1 <= fVar5) {
    fVar2 = (param_1[5] + param_1[1]) * DAT_180b26c6c;
    fVar4 = (fVar5 + *param_1) * DAT_180b26c6c;
    fVar3 = (param_1[6] + param_1[2]) * DAT_180b26c6c;
    param_1[8] = fVar4;
    param_1[9] = fVar2;
    param_1[10] = fVar3;
    param_1[0xb] = fVar1;
    fVar5 = fVar5 - fVar4;
    param_1[0xc] = SQRT((param_1[5] - param_1[9]) * (param_1[5] - param_1[9]) + fVar5 * fVar5 +
                        (param_1[6] - param_1[10]) * (param_1[6] - param_1[10]));
    return;
  }
  param_1[0xc] = 0.0;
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
  return;
}




/* xorshift_advance @ 0x1800c55b0 */

// Function: xorshift_advance
// Purpose: Performs xorshift advance.
// Description: Implementation of xorshift_advance; see body for parameter and behavior details.
int xorshift_advance(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 << 0xd ^ *param_1;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  uVar1 = uVar1 << 5 ^ uVar1;
  *param_1 = uVar1;
  return uVar1 - 1;
}




/* xorshift_random_range @ 0x1800c55d0 */

// Function: xorshift_random_range
// Purpose: Performs xorshift random range.
// Description: Implementation of xorshift_random_range; see body for parameter and behavior details.
ulonglong xorshift_random_range(uint param_1)

{
  uint uVar1;
  
  uVar1 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  DAT_180d00908 = uVar1 << 5 ^ uVar1;
  return (ulonglong)(DAT_180d00908 - 1) % (ulonglong)param_1;
}




/* vector_erase_pointer_at @ 0x1800c5610 */

// Function: vector_erase_pointer_at
// Purpose: Performs vector erase pointer at.
// Description: Implementation of vector_erase_pointer_at; see body for parameter and behavior details.
longlong * vector_erase_pointer_at(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if ((param_2 + 1 < plVar3) &&
     (lVar4 = (longlong)plVar3 - (longlong)(param_2 + 1) >> 3, plVar5 = param_2, 0 < lVar4)) {
    do {
      plVar3 = plVar5 + 1;
      lVar1 = *plVar3;
      *plVar3 = 0;
      plVar2 = (longlong *)*plVar5;
      *plVar5 = lVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar4 = lVar4 + -1;
      plVar5 = plVar3;
    } while (0 < lVar4);
    plVar3 = *(longlong **)(param_1 + 8);
  }
  *(longlong **)(param_1 + 8) = plVar3 + -1;
  plVar3 = (longlong *)plVar3[-1];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  return param_2;
}




/* construct_default_state @ 0x1800c56c0 */

// Function: construct_default_state
// Purpose: Performs construct default state.
// Description: Implementation of construct_default_state; see body for parameter and behavior details.
longlong construct_default_state(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2c) = 3;
  *(undefined8 *)(param_1 + 0x10) = 1;
  *(undefined8 **)(param_1 + 8) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_180722d50(param_1 + 0x30);
  return param_1;
}




/* concurrent_pointer_vector_clear @ 0x1800c5720 */

// Function: concurrent_pointer_vector_clear
// Purpose: Performs concurrent pointer vector clear.
// Description: Implementation of concurrent_pointer_vector_clear; see body for parameter and behavior details.
void concurrent_pointer_vector_clear(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  plVar1 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  if (plVar3 != plVar1) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
    plVar3 = (longlong *)*param_1;
  }
  param_1[1] = (longlong)plVar3;
  param_1[5] = param_1[4];
  *(undefined1 *)(param_1 + 0x12) = 0;
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* concurrent_task_destructor @ 0x1800c57d0 */

// Function: concurrent_task_destructor
// Purpose: Performs concurrent task destructor.
// Description: Implementation of concurrent_task_destructor; see body for parameter and behavior details.
void * concurrent_task_destructor(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xf0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xf0) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* render_state_key_equal @ 0x1800c5840 */

// Function: render_state_key_equal
// Purpose: Performs render state key equal.
// Description: Implementation of render_state_key_equal; see body for parameter and behavior details.
ulonglong render_state_key_equal(uint *param_1,uint *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*param_2;
  if (((((((*param_1 == *param_2) && (uVar2 = (ulonglong)param_2[1], param_1[1] == param_2[1])) &&
         (uVar2 = (ulonglong)param_2[2], param_1[2] == param_2[2])) &&
        ((uVar2 = (ulonglong)param_2[3], param_1[3] == param_2[3] &&
         (uVar2 = (ulonglong)param_2[4], param_1[4] == param_2[4])))) &&
       ((uVar2 = 0, *(char *)((longlong)param_1 + 0x25) == *(char *)((longlong)param_2 + 0x25) &&
        ((uVar2 = 0, *(char *)((longlong)param_1 + 0x26) == *(char *)((longlong)param_2 + 0x26) &&
         (uVar2 = 0, (char)param_1[9] == (char)param_2[9])))))) &&
      (uVar2 = 0, *(char *)((longlong)param_1 + 0x27) == *(char *)((longlong)param_2 + 0x27))) &&
     (((uVar2 = 0, (char)param_1[10] == (char)param_2[10] &&
       (uVar2 = 0, *(char *)((longlong)param_1 + 0x29) == *(char *)((longlong)param_2 + 0x29))) &&
      (uVar2 = 0, *(char *)((longlong)param_1 + 0x2a) == *(char *)((longlong)param_2 + 0x2a))))) {
    if ((((float)((uint)((float)param_1[5] - (float)param_2[5]) & DAT_180b28950) < DAT_180b26924) &&
        ((float)((uint)((float)param_1[6] - (float)param_2[6]) & DAT_180b28950) < DAT_180b26924)) &&
       (((float)((uint)((float)param_1[7] - (float)param_2[7]) & DAT_180b28950) < DAT_180b26924 &&
        (((float)((uint)((float)param_1[8] - (float)param_2[8]) & DAT_180b28950) < DAT_180b26924 &&
         (uVar2 = 0, *(char *)((longlong)param_1 + 0x2b) == *(char *)((longlong)param_2 + 0x2b))))))
       ) {
      uVar1 = param_2[0xc];
      uVar2 = (ulonglong)uVar1;
      if (param_1[0xc] == uVar1) {
        return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




/* get_product_name @ 0x1800c5940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: get_product_name
// Purpose: Performs get product name.
// Description: Implementation of get_product_name; see body for parameter and behavior details.
undefined8 * get_product_name(undefined8 *param_1,longlong param_2)

{
  wchar_t wVar1;
  short sVar2;
  DWORD DVar3;
  wchar_t *pwVar4;
  short *psVar5;
  longlong lVar6;
  undefined1 auStack_6d8 [32];
  WCHAR *local_6b8;
  undefined4 local_6a8;
  undefined8 local_6a0;
  undefined8 *local_698;
  short sStack_68a;
  WCHAR local_688 [280];
  wchar_t local_458 [264];
  wchar_t local_248 [280];
  ulonglong local_18;
  
  local_6a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_6d8;
  local_6a8 = 0;
  local_698 = param_1;
  memset(local_248,0,0x230);
  mbstowcs(local_248,"Mount and Blade II Bannerlord",0x118);
  memset(local_688,0,0x230);
  local_6b8 = local_688;
  SHGetFolderPathW(0,5,0,0);
  psVar5 = &sStack_68a;
  do {
    psVar5 = psVar5 + 1;
  } while (*psVar5 != 0);
  *(undefined4 *)psVar5 = DAT_180ae53b0;
  psVar5 = &sStack_68a;
  do {
    psVar5 = psVar5 + 1;
  } while (*psVar5 != 0);
  lVar6 = 0;
  do {
    wVar1 = local_248[lVar6];
    psVar5[lVar6] = wVar1;
    lVar6 = lVar6 + 1;
  } while (wVar1 != L'\0');
  psVar5 = &sStack_68a;
  do {
    psVar5 = psVar5 + 1;
  } while (*psVar5 != 0);
  *(undefined4 *)psVar5 = DAT_180ae53b0;
  psVar5 = &sStack_68a;
  do {
    psVar5 = psVar5 + 1;
  } while (*psVar5 != 0);
  lVar6 = 0;
  do {
    sVar2 = *(short *)(param_2 + lVar6 * 2);
    psVar5[lVar6] = sVar2;
    lVar6 = lVar6 + 1;
  } while (sVar2 != 0);
  psVar5 = &sStack_68a;
  do {
    psVar5 = psVar5 + 1;
  } while (*psVar5 != 0);
  *(undefined4 *)psVar5 = DAT_180ae53b0;
  DVar3 = GetFileAttributesW(local_688);
  if ((DVar3 == 0xffffffff) || ((DVar3 & 0x10) == 0)) {
    memset(local_458,0,0x208);
    for (pwVar4 = wcschr(local_688,L'\\'); pwVar4 != (wchar_t *)0x0;
        pwVar4 = wcschr(pwVar4 + 1,L'\\')) {
      wcsncpy(local_458,local_688,((longlong)pwVar4 - (longlong)local_688 >> 1) + 1);
      CreateDirectoryW(local_458,(LPSECURITY_ATTRIBUTES)0x0);
    }
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_6a8 = 1;
  FUN_180724460(param_1,local_688);
  return param_1;
}




/* get_current_module_path @ 0x1800c5b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: get_current_module_path
// Purpose: Performs get current module path.
// Description: Implementation of get_current_module_path; see body for parameter and behavior details.
undefined8 * get_current_module_path(undefined8 *param_1)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  wchar_t *pwVar5;
  char *_Dst;
  char *pcVar6;
  int iVar7;
  wchar_t *pwVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auStackY_408 [32];
  wchar_t wStack_38a;
  WCHAR local_388 [8];
  wchar_t local_378 [272];
  CHAR local_158 [288];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_408;
  _Dst = (char *)0x0;
  uVar3 = 0;
  DVar1 = GetModuleFileNameW((HMODULE)0x0,local_388,0x118);
  if (DVar1 != 0) {
    pwVar5 = wcsrchr(local_388,L'\\');
    if ((pwVar5 != (wchar_t *)0x0) || (pwVar5 = wcsrchr(local_388,L'\\'), pwVar5 != (wchar_t *)0x0))
    {
      *pwVar5 = L'\0';
    }
    pwVar5 = wcsrchr(local_388,L'\\');
    if ((pwVar5 != (wchar_t *)0x0) || (pwVar5 = wcsrchr(local_388,L'\\'), pwVar5 != (wchar_t *)0x0))
    {
      pwVar5[1] = L'\0';
    }
    pwVar5 = &wStack_38a;
    do {
      pwVar8 = pwVar5;
      pwVar5 = pwVar8 + 1;
    } while (*pwVar5 != L'\0');
    *(undefined4 *)pwVar5 = u_Modules__180ae53b8._0_4_;
    *(undefined4 *)(pwVar8 + 3) = u_Modules__180ae53b8._4_4_;
    *(undefined4 *)(pwVar8 + 5) = u_Modules__180ae53b8._8_4_;
    *(undefined4 *)(pwVar8 + 7) = u_Modules__180ae53b8._12_4_;
    pwVar8[9] = u_Modules__180ae53b8[8];
    iVar2 = WideCharToMultiByte(0xfde9,0,local_388,-1,local_158,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar2 != 0) {
      iVar7 = iVar2 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *_Dst = '\0';
      uVar3 = FUN_18074b310(_Dst);
    }
    memcpy(_Dst,local_158,(longlong)iVar2);
    uVar10 = iVar2 - 1;
    _Dst[(int)uVar10] = '\0';
    if (uVar10 != 0) {
      uVar9 = (ulonglong)uVar10;
      pcVar6 = _Dst;
      do {
        if (*pcVar6 == '\\') {
          *pcVar6 = '/';
        }
        pcVar6 = pcVar6 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    *(uint *)(param_1 + 2) = uVar10;
    param_1[1] = _Dst;
    *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 3) = uVar3;
    return param_1;
  }
  format_system_error_message("Getting current module\'s path failed with: #E");
  uVar4 = FUN_180724280();
  FUN_180722e70(param_1,uVar4);
  return param_1;
}




/* get_configs_path @ 0x1800c5e00 */

undefined8
// Function: get_configs_path
// Purpose: Performs get configs path.
// Description: Implementation of get_configs_path; see body for parameter and behavior details.
get_configs_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  get_product_name(param_1,L"Configs",param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* get_game_saves_path @ 0x1800c5e40 */

undefined8
// Function: get_game_saves_path
// Purpose: Performs get game saves path.
// Description: Implementation of get_game_saves_path; see body for parameter and behavior details.
get_game_saves_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  get_product_name(param_1,L"Game Saves",param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* get_editor_files_path @ 0x1800c5e80 */

undefined8
// Function: get_editor_files_path
// Purpose: Performs get editor files path.
// Description: Implementation of get_editor_files_path; see body for parameter and behavior details.
get_editor_files_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  get_product_name(param_1,L"Editor Files",param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* get_screenshots_path @ 0x1800c5ec0 */

undefined8
// Function: get_screenshots_path
// Purpose: Performs get screenshots path.
// Description: Implementation of get_screenshots_path; see body for parameter and behavior details.
get_screenshots_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  get_product_name(param_1,L"Screenshots",param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* get_recordings_path @ 0x1800c5f00 */

undefined8
// Function: get_recordings_path
// Purpose: Performs get recordings path.
// Description: Implementation of get_recordings_path; see body for parameter and behavior details.
get_recordings_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  get_product_name(param_1,L"Recordings",param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}




/* get_shaders_path @ 0x1800c5f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: get_shaders_path
// Purpose: Performs get shaders path.
// Description: Implementation of get_shaders_path; see body for parameter and behavior details.
undefined8 * get_shaders_path(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_298 [32];
  undefined1 *local_278;
  undefined4 local_268;
  undefined8 local_260;
  undefined8 *local_258;
  undefined1 local_248 [560];
  ulonglong local_18;
  
  local_260 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_268 = 0;
  local_278 = local_248;
  local_258 = param_1;
  SHGetFolderPathW(0,0x23,0,0);
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_268 = 1;
  FUN_180724460(param_1,local_248);
  iVar1 = *(int *)(param_1 + 2);
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_180722b50(param_1,iVar1 + 0x1e);
  uVar4 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
  uVar3 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
  uVar2 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined4 *)pcVar5 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar2;
  *(undefined4 *)(pcVar5 + 8) = uVar3;
  *(undefined4 *)(pcVar5 + 0xc) = uVar4;
  *(undefined8 *)(pcVar5 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
  *(undefined2 *)(pcVar5 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  *(int *)(param_1 + 2) = iVar1 + 0x1e;
  FUN_180722b50(param_1,iVar1 + 0x27);
  pcVar5 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined8 *)pcVar5 = s__Shaders__180ae5498._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s__Shaders__180ae5498._8_2_;
  *(int *)(param_1 + 2) = iVar1 + 0x27;
  if (DAT_180e57a88 == '\0') {
    DAT_180e57a88 = '\x01';
    FUN_1807279a0(param_1,CONCAT71((int7)((ulonglong)pcVar5 >> 8),1));
  }
  return param_1;
}




/* get_modules_path @ 0x1800c60b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: get_modules_path
// Purpose: Performs get modules path.
// Description: Implementation of get_modules_path; see body for parameter and behavior details.
undefined8 get_modules_path(undefined8 param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined1 *_Dst;
  longlong *plVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined ***pppuVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  size_t _Size;
  longlong lVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  undefined1 auStack_148 [32];
  undefined1 local_128;
  uint local_118;
  undefined1 local_114;
  undefined **local_110;
  undefined1 *local_108;
  uint local_100;
  ulonglong local_f8;
  undefined **local_f0;
  undefined1 *local_e8;
  uint local_e0;
  undefined8 local_d8;
  longlong *local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  undefined2 *local_a0;
  undefined4 local_98;
  ulonglong local_90;
  longlong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  int local_58;
  char local_50 [16];
  ulonglong local_40;
  
  local_78 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  iVar22 = 0;
  local_118 = 0;
  local_80 = param_1;
  local_70 = param_1;
  FUN_180722e70(&local_f0);
  local_68 = rglConstString<16>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 9;
  strcpy_s(local_50,0x10,"/Modules/");
  iVar2 = FUN_180724340(&local_f0,&local_68);
  if (iVar2 < 0) {
    local_d0 = (longlong *)*DAT_180d91cf0;
    if (local_d0[1] - *local_d0 >> 5 != 0) {
      local_88 = 0;
      do {
        lVar14 = local_88;
        plVar9 = local_d0;
        uVar15 = 0;
        local_a8 = rglVarString::vftable;
        local_90 = 0;
        local_a0 = (undefined2 *)0x0;
        local_98 = 0;
        puVar7 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar7 = 0;
        local_a0 = puVar7;
        uVar3 = FUN_18074b310(puVar7);
        local_90 = CONCAT44(local_90._4_4_,uVar3);
        *puVar7 = DAT_180ae0560;
        local_98 = 1;
        lVar14 = *plVar9 + lVar14;
        local_c8 = rglVarString::vftable;
        local_b0 = 0;
        local_c0 = (undefined1 *)0x0;
        local_b8 = 0;
        local_118 = 2;
        puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *puVar8 = 0;
        local_c0 = puVar8;
        uVar4 = FUN_18074b310(puVar8);
        *puVar8 = *(undefined1 *)puVar7;
        _Size = 1;
        local_b8 = 1;
        puVar8[1] = 0;
        local_b0 = (ulonglong)uVar4;
        iVar2 = *(int *)(lVar14 + 0x10);
        if (0 < iVar2) {
          uVar6 = iVar2 + 1;
          _Size = (size_t)uVar6;
          if ((uVar6 != 0) && (uVar4 < iVar2 + 2U)) {
            local_128 = 0x13;
            puVar8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar8,iVar2 + 2U,0x10);
            local_c0 = puVar8;
            uVar3 = FUN_18074b310(puVar8);
            local_b0 = CONCAT44(local_b0._4_4_,uVar3);
            iVar2 = *(int *)(lVar14 + 0x10);
          }
          memcpy(puVar8 + 1,*(void **)(lVar14 + 8),(longlong)(iVar2 + 1));
          local_b8 = uVar6;
        }
        local_110 = rglVarString::vftable;
        local_f8 = 0;
        _Dst = (undefined1 *)0x0;
        local_108 = (undefined1 *)0x0;
        local_100 = 0;
        local_118 = 6;
        iVar2 = (int)_Size;
        uVar4 = 0;
        if (puVar8 == (undefined1 *)0x0) {
LAB_1800c635b:
          uVar15 = uVar4;
          if (iVar2 != 0) {
            memcpy(_Dst,puVar8,_Size);
          }
        }
        else if (iVar2 != 0) {
          iVar5 = iVar2 + 1;
          if (iVar5 < 0x10) {
            iVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
          *_Dst = 0;
          local_108 = _Dst;
          uVar4 = FUN_18074b310(_Dst);
          local_f8 = CONCAT44(local_f8._4_4_,uVar4);
          goto LAB_1800c635b;
        }
        if (_Dst != (undefined1 *)0x0) {
          _Dst[_Size] = 0;
        }
        local_f8 = local_f8 & 0xffffffff;
        if (iVar2 + 1 != 0) {
          uVar4 = iVar2 + 2;
          local_100 = iVar2;
          if (_Dst == (undefined1 *)0x0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *_Dst = 0;
          }
          else {
            if (uVar4 <= uVar15) goto LAB_1800c63f0;
            local_128 = 0x13;
            _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10);
          }
          local_108 = _Dst;
          uVar3 = FUN_18074b310(_Dst);
          local_f8 = CONCAT44(local_f8._4_4_,uVar3);
        }
LAB_1800c63f0:
        *(undefined2 *)(_Dst + _Size) = DAT_180ae0560;
        puVar11 = &DAT_180a6d643;
        if (_Dst != (undefined1 *)0x0) {
          puVar11 = _Dst;
        }
        local_100 = iVar2 + 1;
        (*(code *)local_68[2])(&local_68,puVar11);
        local_118 = 2;
        local_110 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_108 = (undefined1 *)0x0;
        local_f8 = local_f8 & 0xffffffff00000000;
        local_110 = rglString_base::vftable;
        local_118 = 0;
        local_c8 = rglVarString::vftable;
        if (puVar8 != (undefined1 *)0x0) {
          FUN_18074b280(puVar8);
        }
        local_c0 = (undefined1 *)0x0;
        local_b0 = local_b0 & 0xffffffff00000000;
        local_c8 = rglString_base::vftable;
        local_a8 = rglVarString::vftable;
        FUN_18074b280(local_a0);
        local_a0 = (undefined2 *)0x0;
        local_90 = local_90 & 0xffffffff00000000;
        local_a8 = rglString_base::vftable;
        iVar2 = FUN_180724340(&local_f0,&local_68);
        if (-1 < iVar2) goto LAB_1800c652f;
        iVar22 = iVar22 + 1;
        local_88 = local_88 + 0x20;
      } while ((ulonglong)(longlong)iVar22 < (ulonglong)(local_d0[1] - *local_d0 >> 5));
    }
    lVar14 = FUN_180724280();
    uVar4 = *(uint *)(lVar14 + 0x10);
    uVar20 = (ulonglong)uVar4;
    if (*(longlong *)(lVar14 + 8) != 0) {
      FUN_180722b50(&local_f0,uVar20);
    }
    if (uVar4 != 0) {
      memcpy(local_e8,*(void **)(lVar14 + 8),uVar20);
    }
    local_e0 = uVar4;
    if (local_e8 != (undefined1 *)0x0) {
      local_e8[uVar20] = 0;
    }
  }
  else {
LAB_1800c652f:
    uVar20 = 0;
    for (uVar4 = local_58 + iVar2;
        (uVar21 = (ulonglong)uVar4, (int)uVar4 < (int)local_e0 && (local_e8[uVar21] == '/'));
        uVar4 = uVar4 + 1) {
    }
    iVar2 = uVar4 - local_e0;
    uVar10 = uVar21;
    uVar15 = uVar4;
    while (uVar6 = (uint)uVar10, SBORROW4(uVar15,local_e0) != iVar2 < 0) {
      if ((uVar6 != uVar4) && (local_e8[uVar10] == '/')) {
        if ((int)uVar6 < (int)local_e0) {
          if ((int)uVar6 < 0) {
            uVar6 = local_e0;
          }
          local_110 = rglVarString::vftable;
          local_108 = (undefined1 *)0x0;
          local_100 = 0;
          local_f8 = 0;
          local_118 = 8;
          iVar2 = local_e0 - uVar4;
          if ((int)(uVar6 - uVar4) < (int)(local_e0 - uVar4)) {
            iVar2 = uVar6 - uVar4;
          }
          uVar10 = uVar20;
          if (iVar2 != -1) {
            iVar2 = iVar2 + 2;
            if (iVar2 < 0x10) {
              iVar2 = 0x10;
            }
            local_108 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
            *local_108 = 0;
            uVar18 = (ulonglong)local_108 & 0xffffffffffc00000;
            if (uVar18 == 0) {
              uVar10 = 0;
            }
            else {
              lVar14 = ((longlong)local_108 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
              puVar17 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
              uVar10 = (ulonglong)puVar17[7];
              if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar10) {
                  uVar10 = (ulonglong)*puVar17 << 0x10;
                }
              }
              else {
                uVar19 = uVar10;
                if (0x3ffffff < uVar10) {
                  uVar19 = (ulonglong)*puVar17 << 0x10;
                }
                if (0x3ffffff < uVar10) {
                  uVar10 = (ulonglong)*puVar17 << 0x10;
                }
                uVar10 = uVar10 - ((longlong)local_108 -
                                  (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) *
                                   0x10000 + uVar18)) % uVar19;
              }
            }
            local_f8 = CONCAT44(local_f8._4_4_,(int)uVar10);
          }
          uVar13 = (uint)uVar10;
          lVar14 = (longlong)(int)uVar4;
          local_d0 = (longlong *)(longlong)(int)uVar6;
          puVar8 = local_108;
          uVar4 = 0;
          uVar15 = 0;
          if (lVar14 < (longlong)local_d0) goto LAB_1800c66e0;
          goto LAB_1800c683f;
        }
        break;
      }
      uVar15 = uVar6 + 1;
      uVar10 = (ulonglong)uVar15;
      iVar2 = uVar15 - local_e0;
    }
    lVar14 = FUN_180724280();
    uVar4 = *(uint *)(lVar14 + 0x10);
    if ((*(longlong *)(lVar14 + 8) != 0) && (uVar4 != 0)) {
      uVar15 = uVar4 + 1;
      if (local_e8 == (undefined1 *)0x0) {
        if ((int)uVar15 < 0x10) {
          uVar15 = 0x10;
        }
        local_e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
        *local_e8 = 0;
        uVar3 = FUN_18074b310(local_e8);
        local_d8 = CONCAT44(local_d8._4_4_,uVar3);
      }
      else if ((uint)local_d8 < uVar15) {
        local_128 = 0x13;
        local_e8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e8,uVar15,0x10);
        uVar20 = (ulonglong)local_e8 & 0xffffffffffc00000;
        if (uVar20 == 0) {
          local_d8 = local_d8 & 0xffffffff00000000;
        }
        else {
          lVar16 = ((longlong)local_e8 - uVar20 >> 0x10) * 0x50 + 0x80 + uVar20;
          puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
          if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
            uVar15 = puVar17[7];
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar17 << 0x10;
            }
            local_d8 = CONCAT44(local_d8._4_4_,uVar15);
          }
          else {
            uVar15 = puVar17[7];
            if (uVar15 < 0x4000000) {
              uVar21 = (ulonglong)uVar15;
            }
            else {
              uVar21 = (ulonglong)*puVar17 << 0x10;
            }
            if (0x3ffffff < uVar15) {
              uVar15 = *puVar17 << 0x10;
            }
            local_d8 = CONCAT44(local_d8._4_4_,
                                uVar15 - (int)(((longlong)local_e8 -
                                               (((longlong)((longlong)puVar17 + (-0x80 - uVar20)) /
                                                0x50) * 0x10000 + uVar20)) % uVar21));
          }
        }
      }
    }
    if (uVar4 != 0) {
      memcpy(local_e8,*(void **)(lVar14 + 8),(ulonglong)uVar4);
    }
    local_e0 = uVar4;
    if (local_e8 != (undefined1 *)0x0) {
      local_e8[uVar4] = 0;
    }
  }
  uVar4 = 0;
  local_d8 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(uint)local_d8);
  goto LAB_1800c6a47;
LAB_1800c66e0:
  do {
    uVar13 = (uint)uVar10;
    uVar6 = (uint)uVar20;
    uVar4 = local_118;
    uVar15 = uVar6;
    if (local_e0 <= (uint)uVar21) break;
    local_114 = local_e8[lVar14];
    uVar15 = uVar6 + 1;
    if (uVar15 != 0) {
      uVar6 = uVar6 + 2;
      if (puVar8 == (undefined1 *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *puVar8 = 0;
      }
      else {
        if (uVar6 <= uVar13) goto LAB_1800c6813;
        local_128 = 0x13;
        puVar8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar8,uVar6,0x10);
      }
      uVar18 = (ulonglong)puVar8 & 0xffffffffffc00000;
      if (uVar18 == 0) {
        uVar10 = 0;
      }
      else {
        lVar16 = ((longlong)puVar8 - uVar18 >> 0x10) * 0x50 + 0x80 + uVar18;
        puVar17 = (uint *)(lVar16 - (ulonglong)*(uint *)(lVar16 + 4));
        if ((*(byte *)((longlong)puVar17 + 0xe) & 2) == 0) {
          uVar10 = (ulonglong)puVar17[7];
          if (0x3ffffff < uVar10) {
            uVar10 = (ulonglong)*puVar17 << 0x10;
          }
        }
        else {
          uVar10 = (ulonglong)puVar17[7];
          if (uVar10 < 0x4000000) {
            uVar19 = (ulonglong)puVar17[7];
          }
          else {
            uVar19 = (ulonglong)*puVar17 << 0x10;
          }
          if (0x3ffffff < uVar10) {
            uVar10 = (ulonglong)*puVar17 << 0x10;
          }
          uVar10 = uVar10 - ((longlong)puVar8 -
                            (((longlong)((longlong)puVar17 + (-0x80 - uVar18)) / 0x50) * 0x10000 +
                            uVar18)) % uVar19;
        }
      }
      local_f8 = CONCAT44(local_f8._4_4_,(int)uVar10);
      uVar10 = uVar10 & 0xffffffff;
      local_108 = puVar8;
    }
LAB_1800c6813:
    uVar13 = (uint)uVar10;
    puVar8[uVar20] = local_114;
    puVar8[uVar15] = 0;
    uVar20 = (ulonglong)uVar15;
    uVar21 = (ulonglong)((uint)uVar21 + 1);
    lVar14 = lVar14 + 1;
    uVar4 = local_118;
    local_100 = uVar15;
  } while (lVar14 < (longlong)local_d0);
LAB_1800c683f:
  if (local_e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_d8 = (ulonglong)uVar13;
  local_100 = 0;
  uVar4 = uVar4 & 0xfffffff7;
  local_108 = (undefined1 *)0x0;
  local_f8 = 0;
  local_110 = rglString_base::vftable;
  local_118 = uVar4;
  local_e8 = puVar8;
  local_e0 = uVar15;
LAB_1800c6a47:
  lVar14 = *DAT_180d91cf0;
  plVar9 = (longlong *)tree_map_find_by_string(lVar14 + 0x940,&local_d0,&local_f0);
  uVar1 = local_80;
  pppuVar12 = &local_f0;
  if (*plVar9 != lVar14 + 0x940) {
    pppuVar12 = (undefined ***)(*plVar9 + 0x40);
  }
  FUN_180722e70(local_80,pppuVar12);
  local_118 = uVar4 | 1;
  local_68 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar1;
}




/* resolve_modules_path @ 0x1800c6af0 */

// Function: resolve_modules_path
// Purpose: Performs resolve modules path.
// Description: Implementation of resolve_modules_path; see body for parameter and behavior details.
longlong resolve_modules_path(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *_Dst;
  undefined2 *puVar9;
  undefined1 *_Src;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong _Size;
  size_t _Size_00;
  char *pcVar12;
  int local_res18;
  longlong local_res20;
  undefined **local_e0;
  undefined2 *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  char *local_b8;
  int local_b0;
  ulonglong local_a8;
  undefined **local_a0;
  char *local_98;
  int local_90;
  ulonglong local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  ulonglong local_68;
  longlong *local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  FUN_180722e70();
  local_c0 = rglVarString::vftable;
  local_a8 = 0;
  local_b8 = (char *)0x0;
  local_b0 = 0;
  _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *_Dst = '\0';
  local_b8 = _Dst;
  uVar3 = FUN_18074b310(_Dst);
  local_a8 = CONCAT44(local_a8._4_4_,uVar3);
  *(undefined8 *)_Dst = s__Modules__180ae54d0._0_8_;
  *(undefined2 *)(_Dst + 8) = s__Modules__180ae54d0._8_2_;
  iVar6 = 9;
  local_b0 = 9;
  iVar4 = FUN_180724340(param_1,&local_c0);
  if (iVar4 < 0) {
    local_60 = (longlong *)*DAT_180d91cf0;
    local_res18 = 0;
    if (local_60[1] - *local_60 >> 5 != 0) {
      local_res20 = 0;
      pcVar12 = _Dst;
      do {
        plVar2 = local_60;
        uVar7 = 0;
        local_e0 = rglVarString::vftable;
        local_c8 = 0;
        local_d8 = (undefined2 *)0x0;
        local_d0 = 0;
        puVar9 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar9 = 0;
        local_d8 = puVar9;
        uVar3 = FUN_18074b310(puVar9);
        local_c8 = CONCAT44(local_c8._4_4_,uVar3);
        *puVar9 = DAT_180ae0560;
        local_d0 = 1;
        lVar11 = *plVar2 + local_res20;
        local_80 = rglVarString::vftable;
        local_68 = 0;
        local_78 = (undefined1 *)0x0;
        local_70 = 0;
        _Src = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *_Src = 0;
        local_78 = _Src;
        uVar5 = FUN_18074b310(_Src);
        *_Src = *(undefined1 *)puVar9;
        _Size_00 = 1;
        local_70 = 1;
        _Src[1] = 0;
        local_68 = (ulonglong)uVar5;
        iVar4 = *(int *)(lVar11 + 0x10);
        if (0 < iVar4) {
          uVar1 = iVar4 + 1;
          _Size_00 = (size_t)uVar1;
          if ((uVar1 != 0) && (uVar5 < iVar4 + 2U)) {
            _Src = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src,iVar4 + 2U,0x10,0x13);
            local_78 = _Src;
            uVar3 = FUN_18074b310(_Src);
            local_68 = CONCAT44(local_68._4_4_,uVar3);
            iVar4 = *(int *)(lVar11 + 0x10);
          }
          memcpy(_Src + 1,*(void **)(lVar11 + 8),(longlong)(iVar4 + 1));
          local_70 = uVar1;
        }
        local_a0 = rglVarString::vftable;
        local_88 = 0;
        _Dst = (char *)0x0;
        local_98 = (char *)0x0;
        local_90 = 0;
        iVar4 = (int)_Size_00;
        uVar5 = 0;
        if (_Src == (undefined1 *)0x0) {
LAB_1800c6da0:
          uVar7 = uVar5;
          if (iVar4 != 0) {
            memcpy(_Dst,_Src,_Size_00);
          }
        }
        else if (iVar4 != 0) {
          iVar6 = iVar4 + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = '\0';
          local_98 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_88 = CONCAT44(local_88._4_4_,uVar5);
          goto LAB_1800c6da0;
        }
        if (_Dst != (char *)0x0) {
          _Dst[_Size_00] = '\0';
        }
        local_88 = local_88 & 0xffffffff;
        iVar6 = iVar4 + 1;
        if (iVar6 != 0) {
          uVar5 = iVar4 + 2;
          local_90 = iVar4;
          if (_Dst == (char *)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *_Dst = '\0';
          }
          else {
            if (uVar5 <= uVar7) goto LAB_1800c6e33;
            _Dst = (char *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
          }
          local_98 = _Dst;
          uVar7 = FUN_18074b310(_Dst);
          local_88 = CONCAT44(local_88._4_4_,uVar7);
        }
LAB_1800c6e33:
        *(undefined2 *)(_Dst + _Size_00) = DAT_180ae0560;
        if (pcVar12 != (char *)0x0) {
          local_90 = iVar6;
          FUN_18074b280(pcVar12);
        }
        local_a8 = (ulonglong)uVar7;
        local_90 = 0;
        local_98 = (char *)0x0;
        local_88 = 0;
        local_a0 = rglString_base::vftable;
        local_80 = rglVarString::vftable;
        local_b8 = _Dst;
        local_b0 = iVar6;
        if (_Src != (undefined1 *)0x0) {
          FUN_18074b280(_Src);
        }
        local_78 = (undefined1 *)0x0;
        local_68 = local_68 & 0xffffffff00000000;
        local_80 = rglString_base::vftable;
        local_e0 = rglVarString::vftable;
        FUN_18074b280(local_d8);
        local_d8 = (undefined2 *)0x0;
        local_c8 = local_c8 & 0xffffffff00000000;
        local_e0 = rglString_base::vftable;
        iVar4 = FUN_180724340(param_2,&local_c0);
        if (-1 < iVar4) goto LAB_1800c6f89;
        local_res18 = local_res18 + 1;
        local_res20 = local_res20 + 0x20;
        pcVar12 = _Dst;
      } while ((ulonglong)(longlong)local_res18 < (ulonglong)(local_60[1] - *local_60 >> 5));
    }
    lVar11 = FUN_180724280();
    uVar5 = *(uint *)(lVar11 + 0x10);
    _Size = (ulonglong)uVar5;
    if (*(longlong *)(lVar11 + 8) != 0) {
      FUN_180722b50(param_1,_Size);
    }
    if (uVar5 != 0) {
      memcpy(*(void **)(param_1 + 8),*(void **)(lVar11 + 8),_Size);
    }
    *(uint *)(param_1 + 0x10) = uVar5;
    if (*(longlong *)(param_1 + 8) != 0) {
      *(undefined1 *)(_Size + *(longlong *)(param_1 + 8)) = 0;
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(lVar11 + 0x1c);
  }
  else {
LAB_1800c6f89:
    uVar10 = FUN_1807250f0(param_1,&local_80,iVar6 + iVar4,*(int *)(param_1 + 0x10) + 1);
    varstring_move_assign(param_1,uVar10);
    local_80 = rglVarString::vftable;
    if (local_78 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_78 = (undefined1 *)0x0;
    local_68 = local_68 & 0xffffffff00000000;
    local_80 = rglString_base::vftable;
    local_e0 = rglVarString::vftable;
    local_c8 = 0;
    local_d8 = (undefined2 *)0x0;
    local_d0 = 0;
    puVar9 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar9 = 0;
    local_d8 = puVar9;
    uVar3 = FUN_18074b310(puVar9);
    *puVar9 = DAT_180ae0560;
    local_d0 = 1;
    local_c8._0_4_ = uVar3;
    iVar8 = FUN_180724340(param_1,&local_e0);
    local_e0 = rglVarString::vftable;
    FUN_18074b280(puVar9);
    local_d8 = (undefined2 *)0x0;
    local_c8 = (ulonglong)local_c8._4_4_ << 0x20;
    local_e0 = rglString_base::vftable;
    uVar10 = FUN_1807250f0(param_2,&local_e0,0,iVar8 + 1 + iVar6 + iVar4);
    varstring_move_assign(param_1,uVar10);
    local_e0 = rglVarString::vftable;
    if (local_d8 != (undefined2 *)0x0) {
      FUN_18074b280();
    }
    local_d8 = (undefined2 *)0x0;
    local_c8 = local_c8 & 0xffffffff00000000;
    local_e0 = rglString_base::vftable;
  }
  local_c0 = rglVarString::vftable;
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}




/* get_base_path_by_mode @ 0x1800c7100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: get_base_path_by_mode
// Purpose: Performs get base path by mode.
// Description: Implementation of get_base_path_by_mode; see body for parameter and behavior details.
undefined8 * get_base_path_by_mode(undefined8 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  char *_Src;
  undefined1 auStackY_558 [32];
  undefined **local_518;
  void *local_510;
  int local_508;
  undefined8 local_500;
  undefined4 local_4f8;
  undefined **local_4f0;
  char *local_4e8;
  int local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 *local_4c8;
  undefined **local_4b8;
  char *local_4b0;
  int local_4a8;
  char local_4a0 [264];
  CHAR local_398 [288];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_4d0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_558;
  pcVar4 = (char *)0x0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_4f8 = 1;
  local_518 = rglVarString::vftable;
  local_500 = 0;
  local_510 = (void *)0x0;
  local_508 = 0;
  iVar1 = *param_2;
  local_4c8 = param_1;
  if (iVar1 == 0) {
    lVar5 = get_product_name(&local_4f0,&DAT_180ae54cc);
    if (local_510 != (void *)0x0) {
      FUN_18074b280();
    }
    local_508 = *(int *)(lVar5 + 0x10);
    local_510 = *(void **)(lVar5 + 8);
    local_500 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    local_4f0 = rglVarString::vftable;
    if (local_4e8 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        GetTempPathW(0x118,local_278);
        local_4f0 = rglVarString::vftable;
        local_4d8 = 0;
        local_4e8 = (char *)0x0;
        local_4e0 = 0;
        iVar1 = WideCharToMultiByte(0xfde9,0,local_278,-1,local_398,0x118,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar1 != 0) {
          iVar2 = iVar1 + 1;
          if (iVar2 < 0x10) {
            iVar2 = 0x10;
          }
          pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
          *pcVar4 = '\0';
          local_4e8 = pcVar4;
          uVar3 = FUN_18074b310(pcVar4);
          local_4d8 = CONCAT44(local_4d8._4_4_,uVar3);
        }
        memcpy(pcVar4,local_398,(longlong)iVar1);
        local_4e0 = iVar1 + -1;
        pcVar4[local_4e0] = '\0';
        local_4b8 = rglConstString<256>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        _Src = "";
        if (pcVar4 != (char *)0x0) {
          _Src = pcVar4;
        }
        local_4a8 = local_4e0;
        strcpy_s(local_4a0,0x100,_Src);
        local_4f8 = 3;
        local_4f0 = rglVarString::vftable;
        if (pcVar4 != (char *)0x0) {
          FUN_18074b280(pcVar4);
        }
        local_4e8 = (char *)0x0;
        local_4d8 = local_4d8 & 0xffffffff00000000;
        local_4f0 = rglString_base::vftable;
        pcVar4 = "";
        if (local_4b0 != (char *)0x0) {
          pcVar4 = local_4b0;
        }
        (*(code *)local_518[2])(&local_518,pcVar4);
        local_4f8 = 1;
        local_4b8 = rglString_base::vftable;
      }
      goto LAB_1800c7438;
    }
    lVar5 = FUN_18071f560(&local_4f0);
    if (local_510 != (void *)0x0) {
      FUN_18074b280();
    }
    local_508 = *(int *)(lVar5 + 0x10);
    local_510 = *(void **)(lVar5 + 8);
    local_500 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    local_4f0 = rglVarString::vftable;
    if (local_4e8 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  local_4d8 = (ulonglong)local_4d8._4_4_ << 0x20;
  local_4e8 = (char *)0x0;
  local_4f0 = rglString_base::vftable;
LAB_1800c7438:
  iVar1 = *(int *)(param_1 + 2);
  if (0 < local_508) {
    iVar1 = iVar1 + local_508;
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_510,
           (longlong)(local_508 + 1));
    *(int *)(param_1 + 2) = iVar1;
  }
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_1807235d0(param_1,param_2 + 1);
  local_518 = rglVarString::vftable;
  if (local_510 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




/* var_string_build_from_field @ 0x1800c74f0 */

// Function: var_string_build_from_field
// Purpose: Performs var string build from field.
// Description: Implementation of var_string_build_from_field; see body for parameter and behavior details.
undefined8 * var_string_build_from_field(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  undefined **local_38;
  void *local_30;
  int local_28;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  get_base_path_by_mode(&local_38);
  iVar1 = *(int *)(param_1 + 2);
  if (0 < local_28) {
    iVar1 = iVar1 + local_28;
    FUN_180722b50(param_1,iVar1);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),local_30,
           (longlong)(local_28 + 1));
    *(int *)(param_1 + 2) = iVar1;
  }
  FUN_180722b50(param_1,iVar1 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]) = DAT_180ae0560;
  *(int *)(param_1 + 2) = iVar1 + 1;
  FUN_1807235d0(param_1,param_2 + 0x204);
  local_38 = rglVarString::vftable;
  if (local_30 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




/* smart_ptr_release @ 0x1800c7600 */

// Function: smart_ptr_release
// Purpose: Performs smart ptr release.
// Description: Implementation of smart_ptr_release; see body for parameter and behavior details.
void smart_ptr_release(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    if (((char)plVar1[3] == '\0') && (*plVar1 != 0)) {
      FUN_18074b280();
      *plVar1 = 0;
      plVar1[2] = 0;
      plVar1[1] = 0;
    }
    FUN_18074b280(plVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}




/* resource_manager_ctor @ 0x1800c7670 */

// Function: resource_manager_ctor
// Purpose: Performs resource manager ctor.
// Description: Implementation of resource_manager_ctor; see body for parameter and behavior details.
longlong resource_manager_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0xf8),8,0x10,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x178),8,0x10,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x1f8),8,0x10,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2cc) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2d4) = 3;
  *(undefined8 *)(param_1 + 0x2b8) = 1;
  *(undefined8 **)(param_1 + 0x2b0) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  _Mtx_init_in_situ(param_1 + 0x420,0x102);
  resource_manager_release_cached(param_1);
  return param_1;
}




/* resource_hashtable_clear @ 0x1800c7950 */

// Function: resource_hashtable_clear
// Purpose: Performs resource hashtable clear.
// Description: Implementation of resource_hashtable_clear; see body for parameter and behavior details.
void resource_hashtable_clear(void)

{
  resource_hashtable_release_entries();
  return;
}




/* resource_hashtable_clear_2 @ 0x1800c7970 */

// Function: resource_hashtable_clear_2
// Purpose: Performs resource hashtable clear 2.
// Description: Implementation of resource_hashtable_clear_2; see body for parameter and behavior details.
void resource_hashtable_clear_2(void)

{
  resource_hashtable_release_entries();
  return;
}




/* resource_manager_dtor @ 0x1800c7990 */

// Function: resource_manager_dtor
// Purpose: Performs resource manager dtor.
// Description: Implementation of resource_manager_dtor; see body for parameter and behavior details.
void resource_manager_dtor(longlong param_1)

{
  resource_manager_release_cached();
  _Mtx_destroy_in_situ();
  if (*(longlong **)(param_1 + 0x418) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x418) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x410) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x410) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x408) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x408) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x400) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x400) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3f8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3f8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3f0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 1000) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 1000) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3e0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3e0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3d8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3d8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3d0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3d0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3c8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3c0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3b8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3b0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3a8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3a0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3a0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x398) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x398) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x390) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x390) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x388) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x388) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x380) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x380) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x378) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x378) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x370) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x370) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x368) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x368) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x360) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x360) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x358) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x358) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x350) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x350) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x348) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x348) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x340) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x340) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x338) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x338) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x330) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x330) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x328) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x328) + 0x38))();
  }
  if (*(longlong **)(param_1 + 800) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 800) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x318) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x318) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x310) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x310) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x308) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x308) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x300) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x300) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2f8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2f8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2f0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2e8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2e8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2d8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2d8) + 0x38))();
  }
  resource_hashtable_release_entries();
  if (*(longlong **)(param_1 + 0x2a0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2a0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x298) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x298) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x290) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x290) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x288) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x288) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x280) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x280) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x278) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1f8),8,0x10,refcounted_release);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x178),8,0x10,refcounted_release);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xf8),8,0x10,refcounted_release);
  if (*(longlong **)(param_1 + 0xf0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xf0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xe8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xd8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xd0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 200) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 200) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xc0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xb8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xb8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xb0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xb0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xa8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xa0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x98) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x98) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x90) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x78) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x60) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x60) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x50) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




/* resource_manager_release_cached @ 0x1800c7fb0 */

// Function: resource_manager_release_cached
// Purpose: Performs resource manager release cached.
// Description: Implementation of resource_manager_release_cached; see body for parameter and behavior details.
void resource_manager_release_cached(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)param_1[9];
  param_1[9] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[10];
  param_1[10] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[1];
  param_1[1] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[3];
  param_1[3] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[5];
  param_1[5] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x13];
  param_1[0x13] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x14];
  param_1[0x14] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[6];
  param_1[6] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[8];
  param_1[8] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x4f];
  param_1[0x4f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x10];
  param_1[0x10] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xf];
  param_1[0xf] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x50];
  param_1[0x50] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x5b];
  param_1[0x5b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xe];
  param_1[0xe] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x53];
  param_1[0x53] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x54];
  param_1[0x54] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x51];
  param_1[0x51] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x52];
  param_1[0x52] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = param_1 + 0x2f;
  lVar2 = 0x10;
  do {
    plVar1 = (longlong *)plVar3[-0x10];
    plVar3[-0x10] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = (longlong *)*plVar3;
    *plVar3 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = (longlong *)plVar3[0x10];
    plVar3[0x10] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  plVar3 = (longlong *)param_1[0x5d];
  param_1[0x5d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  param_1[0x5c] = 0;
  plVar3 = (longlong *)param_1[0x5e];
  param_1[0x5e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x5f];
  param_1[0x5f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x60];
  param_1[0x60] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6f];
  param_1[0x6f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x61];
  param_1[0x61] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x70];
  param_1[0x70] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6c];
  param_1[0x6c] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[99];
  param_1[99] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[100];
  param_1[100] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x65];
  param_1[0x65] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x66];
  param_1[0x66] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x67];
  param_1[0x67] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x68];
  param_1[0x68] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x69];
  param_1[0x69] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6a];
  param_1[0x6a] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6b];
  param_1[0x6b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6d];
  param_1[0x6d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x71];
  param_1[0x71] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x79];
  param_1[0x79] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x72];
  param_1[0x72] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x74];
  param_1[0x74] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x75];
  param_1[0x75] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x76];
  param_1[0x76] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x81];
  param_1[0x81] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x82];
  param_1[0x82] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6e];
  param_1[0x6e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7a];
  param_1[0x7a] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7c];
  param_1[0x7c] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7b];
  param_1[0x7b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7d];
  param_1[0x7d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x77];
  param_1[0x77] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x78];
  param_1[0x78] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x62];
  param_1[0x62] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7f];
  param_1[0x7f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *param_1 = 0;
  plVar3 = (longlong *)param_1[0x7e];
  param_1[0x7e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x83];
  param_1[0x83] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x12];
  param_1[0x12] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x11];
  param_1[0x11] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x15];
  param_1[0x15] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x16];
  param_1[0x16] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x17];
  param_1[0x17] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x19];
  param_1[0x19] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x18];
  param_1[0x18] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x8e) = 0xffffffff;
  return;
}




/* resource_get_material_error_texture @ 0x1800c8930 */

// Function: resource_get_material_error_texture
// Purpose: Performs resource get material error texture.
// Description: Implementation of resource_get_material_error_texture; see body for parameter and behavior details.
longlong resource_get_material_error_texture(longlong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    puVar6 = (undefined8 *)resource_find_texture(param_1,&local_res10,"material_error",1,0xfffffffffffffffe)
    ;
    uVar2 = *puVar6;
    *puVar6 = 0;
    plVar3 = *(longlong **)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 8) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(param_1 + 8),1,*(undefined4 *)(param_1 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(param_1 + 8) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(param_1 + 8),1,*(undefined4 *)(param_1 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar5 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar7 = *(longlong *)(param_1 + 8);
  if (iVar5 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar7 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(param_1 + 8),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(param_1 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar7 = *(longlong *)(param_1 + 8);
  }
  return lVar7;
}




/* resource_get_plain_alpha_texture @ 0x1800c8ae0 */

// Function: resource_get_plain_alpha_texture
// Purpose: Performs resource get plain alpha texture.
// Description: Implementation of resource_get_plain_alpha_texture; see body for parameter and behavior details.
undefined8 resource_get_plain_alpha_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0xd8) == 0) {
    puVar7 = (undefined8 *)resource_find_texture(param_1,&local_res10,"plain_alpha",1,0xfffffffffffffffe);
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0xd8);
    *(undefined8 *)(lVar5 + 0xd8) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0xd8) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0xd8),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0xd8) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0xd8),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  if (*(char *)(*(longlong *)(lVar5 + 0xd8) + 0x38c) == '\0') {
    iVar6 = _Thrd_id();
    lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
    if (iVar6 == *(int *)(lVar4 + 0x48)) {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0xd8),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
  }
  return *(undefined8 *)(lVar5 + 0xd8);
}




/* resource_get_flora_wind_texture @ 0x1800c8cb0 */

// Function: resource_get_flora_wind_texture
// Purpose: Performs resource get flora wind texture.
// Description: Implementation of resource_get_flora_wind_texture; see body for parameter and behavior details.
undefined8 resource_get_flora_wind_texture(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong *local_res10;
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  if (*(longlong *)(param_1 + 0x50) == 0) {
    puVar2 = (undefined8 *)
             resource_find_texture(param_1,&local_res10,"flora_wind_texture",1,0xfffffffffffffffe);
    uVar3 = *puVar2;
    *puVar2 = 0;
    plVar1 = *(longlong **)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    if (*(longlong *)(param_1 + 0x50) == 0) {
      FUN_180722640("Could not find grass wind texture!");
      uVar3 = resource_get_material_error_texture(DAT_180d91d28);
      smart_ptr_assign_addref(param_1 + 0x50,uVar3);
    }
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(param_1 + 0x50),0,*(undefined4 *)(param_1 + 0x470),&local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return *(undefined8 *)(param_1 + 0x50);
}




/* resource_get_color_grade_texture @ 0x1800c8db0 */

// Function: resource_get_color_grade_texture
// Purpose: Performs resource get color grade texture.
// Description: Implementation of resource_get_color_grade_texture; see body for parameter and behavior details.
longlong resource_get_color_grade_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x18) == 0) {
    puVar7 = (undefined8 *)resource_find_texture(param_1,&local_res10,"color_grade",1,0xfffffffffffffffe);
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x18) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0x18) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x18),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0x18) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x18),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar6 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar8 = *(longlong *)(lVar5 + 0x18);
  if (iVar6 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar8 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0x18),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar8 = *(longlong *)(lVar5 + 0x18);
  }
  return lVar8;
}




/* resource_get_ui_font @ 0x1800c8f60 */

// Function: resource_get_ui_font
// Purpose: Performs resource get ui font.
// Description: Implementation of resource_get_ui_font; see body for parameter and behavior details.
longlong * resource_get_ui_font(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res18;
  
  if (*(longlong *)(param_1 + 0xe8) == 0) {
    puVar3 = (undefined8 *)find_material_resource(param_1,&local_res18,"ui_font",1,0,0xfffffffffffffffe);
    uVar1 = *puVar3;
    *puVar3 = 0;
    plVar2 = *(longlong **)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xe8) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  plVar2 = *(longlong **)(param_1 + 0xe8);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  return param_2;
}




/* resource_get_particle_default_texture @ 0x1800c9010 */

// Function: resource_get_particle_default_texture
// Purpose: Performs resource get particle default texture.
// Description: Implementation of resource_get_particle_default_texture; see body for parameter and behavior details.
longlong * resource_get_particle_default_texture(undefined8 param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res18;
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x280) == 0) {
    puVar4 = (undefined8 *)
             find_material_resource(param_1,&local_res18,"particle_default",1,0,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x280);
    *(undefined8 *)(lVar3 + 0x280) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  plVar2 = *(longlong **)(lVar3 + 0x280);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  return param_2;
}




/* resource_get_debug_font @ 0x1800c90d0 */

// Function: resource_get_debug_font
// Purpose: Performs resource get debug font.
// Description: Implementation of resource_get_debug_font; see body for parameter and behavior details.
undefined8 resource_get_debug_font(undefined8 param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x30) == 0) {
    puVar4 = (undefined8 *)resource_find_texture(param_1,local_res10,"debug_font",1,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x30);
    *(undefined8 *)(lVar3 + 0x30) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(lVar3 + 0x30),0,*(undefined4 *)(lVar3 + 0x470),&local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return *(undefined8 *)(lVar3 + 0x30);
}




/* resource_get_default_albedo_texture @ 0x1800c91a0 */

// Function: resource_get_default_albedo_texture
// Purpose: Performs resource get default albedo texture.
// Description: Implementation of resource_get_default_albedo_texture; see body for parameter and behavior details.
longlong resource_get_default_albedo_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x38) == 0) {
    puVar7 = (undefined8 *)resource_find_texture(param_1,&local_res10,"default_albedo",1,0xfffffffffffffffe)
    ;
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0x38);
    *(undefined8 *)(lVar5 + 0x38) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0x38) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x38),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0x38) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x38),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar6 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar8 = *(longlong *)(lVar5 + 0x38);
  if (iVar6 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar8 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0x38),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar8 = *(longlong *)(lVar5 + 0x38);
  }
  return lVar8;
}




/* resource_get_default_normal_texture @ 0x1800c9350 */

// Function: resource_get_default_normal_texture
// Purpose: Performs resource get default normal texture.
// Description: Implementation of resource_get_default_normal_texture; see body for parameter and behavior details.
undefined8 resource_get_default_normal_texture(undefined8 param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0xa0) == 0) {
    puVar4 = (undefined8 *)resource_find_texture(param_1,local_res10,"default_normal",1,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0xa0);
    *(undefined8 *)(lVar3 + 0xa0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = (code *)0x0;
  local_18 = _guard_check_icall;
  FUN_180279290(*(undefined8 *)(lVar3 + 0xa0),0,*(undefined4 *)(lVar3 + 0x470),&local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return *(undefined8 *)(lVar3 + 0xa0);
}




/* resource_get_default_cubemap_texture @ 0x1800c9430 */

// Function: resource_get_default_cubemap_texture
// Purpose: Performs resource get default cubemap texture.
// Description: Implementation of resource_get_default_cubemap_texture; see body for parameter and behavior details.
longlong resource_get_default_cubemap_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x40) == 0) {
    puVar7 = (undefined8 *)
             resource_find_texture(param_1,&local_res10,"default_cubemap",1,0xfffffffffffffffe);
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0x40);
    *(undefined8 *)(lVar5 + 0x40) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0x40) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x40),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0x40) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x40),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar6 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar8 = *(longlong *)(lVar5 + 0x40);
  if (iVar6 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar8 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0x40),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar8 = *(longlong *)(lVar5 + 0x40);
  }
  return lVar8;
}




/* resource_get_no_static_shadow_texture @ 0x1800c95e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: resource_get_no_static_shadow_texture
// Purpose: Performs resource get no static shadow texture.
// Description: Implementation of resource_get_no_static_shadow_texture; see body for parameter and behavior details.
longlong resource_get_no_static_shadow_texture(void)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  void *_Dst;
  undefined8 uVar5;
  undefined ***pppuVar6;
  undefined ***pppuVar7;
  longlong lVar8;
  undefined1 auStack_328 [32];
  undefined ****local_308;
  longlong *local_300;
  undefined ***local_2f8;
  undefined ***local_2f0;
  undefined ****local_2e8;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined1 local_2bc;
  undefined8 local_2bb;
  undefined4 local_2b0;
  undefined1 local_2ac;
  longlong *local_2a8;
  undefined8 local_2a0;
  undefined ***local_298;
  undefined **local_288;
  undefined1 *local_280;
  undefined4 local_278;
  undefined1 local_270 [128];
  undefined4 local_1f0;
  longlong local_1e8;
  undefined8 local_1e0;
  int local_1d8;
  longlong *local_1c8;
  undefined ***local_1a8;
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 local_190 [128];
  undefined4 local_110;
  void *local_108;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  lVar2 = DAT_180d91d28;
  local_2a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_328;
  lVar8 = *(longlong *)(DAT_180d91d28 + 0xe0);
  if (lVar8 == 0) {
    local_2d8 = 1;
    local_2d4 = 1;
    local_2cc = _DAT_180b281f0;
    uStack_2c8 = _UNK_180b281f4;
    uStack_2c4 = _UNK_180b281f8;
    uStack_2c0 = _UNK_180b281fc;
    local_2bb = 1;
    local_2bc = 0;
    local_2ac = 0;
    local_2e0 = 8;
    local_2dc = 8;
    local_2d0 = 0xd;
    local_2b0 = *(undefined4 *)(DAT_180d91d28 + 0x470);
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0x18;
    strcpy_s(local_b0,0x80,"no_static_shadow_texture");
    puVar4 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_308,&local_c8,&local_2e0);
    uVar5 = *puVar4;
    *puVar4 = 0;
    local_2a8 = *(longlong **)(lVar2 + 0xe0);
    *(undefined8 *)(lVar2 + 0xe0) = uVar5;
    if (local_2a8 != (longlong *)0x0) {
      (**(code **)(*local_2a8 + 0x38))();
    }
    if (local_308 != (undefined ****)0x0) {
      (*(code *)(*local_308)[7])();
    }
    local_c8 = rglString_base::vftable;
    local_2f8 = &local_288;
    local_288 = rglConstString<128>::vftable;
    local_280 = local_270;
    local_278 = 0;
    local_270[0] = 0;
    local_1f0 = 2;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x200,0x10,3);
    memset(_Dst,0xff,0x200);
    render_buffer_create_non_pooled();
    if (*(code **)(*local_300 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(local_300 + 1) = (int)local_300[1] + 1;
      UNLOCK();
    }
    else {
      (**(code **)(*local_300 + 0x28))();
    }
    lVar8 = *(longlong *)(lVar2 + 0xe0);
    local_1e0 = 0;
    local_1e8 = lVar8;
    local_1d8 = FUN_180261cb0(*(undefined4 *)(lVar8 + 0x324));
    local_1d8 = local_1d8 * (uint)*(ushort *)(lVar8 + 0x32c);
    local_1c8 = local_300;
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar6 = (undefined ***)rgl_render_thread_task_ctor(uVar5,&local_288);
    local_298 = pppuVar6;
    if (pppuVar6 != (undefined ***)0x0) {
      (*(code *)(*pppuVar6)[5])(pppuVar6);
    }
    local_308 = &local_1a8;
    local_1a8 = (undefined ***)rglConstString<128>::vftable;
    local_1a0 = local_190;
    local_198 = 0;
    local_190[0] = 0;
    local_110 = 0x10;
    local_108 = _Dst;
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar7 = (undefined ***)rgl_render_thread_task_ctor(uVar5,&local_1a8);
    local_2e8 = (undefined ****)pppuVar7;
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[5])(pppuVar7);
    }
    iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar3 = _Thrd_id();
    lVar8 = DAT_180d8dce8;
    if (iVar3 == iVar1) {
      if (*pppuVar6 == rglRender_thread_task::vftable) {
        render_thread_handle_message(pppuVar6 + 5);
      }
      else {
        (*(code *)(*pppuVar6)[0xd])(pppuVar6);
      }
      if (*pppuVar7 == rglRender_thread_task::vftable) {
        render_thread_handle_message(pppuVar7 + 5);
      }
      else {
        (*(code *)(*pppuVar7)[0xd])(pppuVar7);
      }
    }
    else {
      local_308 = &local_2f0;
      local_2f0 = pppuVar6;
      if (pppuVar6 != (undefined ***)0x0) {
        (*(code *)(*pppuVar6)[5])(pppuVar6);
      }
      dispatch_render_queue_task(lVar8,&local_2f0);
      lVar8 = DAT_180d8dce8;
      local_308 = &local_2f8;
      local_2f8 = pppuVar7;
      if (pppuVar7 != (undefined ***)0x0) {
        (*(code *)(*pppuVar7)[5])(pppuVar7);
      }
      dispatch_render_queue_task(lVar8,&local_2f8);
    }
    if (pppuVar7 != (undefined ***)0x0) {
      (*(code *)(*pppuVar7)[7])(pppuVar7);
    }
    local_2e8 = &local_1a8;
    local_1a8 = (undefined ***)rglString_base::vftable;
    if (pppuVar6 != (undefined ***)0x0) {
      (*(code *)(*pppuVar6)[7])(pppuVar6);
    }
    if (local_300 != (longlong *)0x0) {
      (**(code **)(*local_300 + 0x38))();
    }
    lVar8 = *(longlong *)(lVar2 + 0xe0);
  }
  return lVar8;
}




/* resource_get_ggx_brdf_texture @ 0x1800c9a40 */

// Function: resource_get_ggx_brdf_texture
// Purpose: Performs resource get ggx brdf texture.
// Description: Implementation of resource_get_ggx_brdf_texture; see body for parameter and behavior details.
longlong resource_get_ggx_brdf_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x90) == 0) {
    puVar7 = (undefined8 *)resource_find_texture(param_1,&local_res10,"ggx_brdf",1,0xfffffffffffffffe);
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0x90);
    *(undefined8 *)(lVar5 + 0x90) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0x90) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x90),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0x90) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0x90),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar6 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar8 = *(longlong *)(lVar5 + 0x90);
  if (iVar6 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar8 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0x90),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar8 = *(longlong *)(lVar5 + 0x90);
  }
  return lVar8;
}




/* resource_get_plain_white_texture @ 0x1800c9c10 */

// Function: resource_get_plain_white_texture
// Purpose: Performs resource get plain white texture.
// Description: Implementation of resource_get_plain_white_texture; see body for parameter and behavior details.
longlong resource_get_plain_white_texture(undefined8 param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *local_res10;
  undefined8 local_80;
  undefined8 local_78;
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined8 local_40;
  undefined8 local_38;
  code *local_30;
  code *local_28;
  
  lVar5 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0xb0) == 0) {
    puVar7 = (undefined8 *)
             resource_find_texture(param_1,&local_res10,"plain_white_internal",1,0xfffffffffffffffe);
    uVar2 = *puVar7;
    *puVar7 = 0;
    plVar3 = *(longlong **)(lVar5 + 0xb0);
    *(undefined8 *)(lVar5 + 0xb0) = uVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar1 = (uint *)(*(longlong *)(lVar5 + 0xb0) + 0x328);
    *puVar1 = *puVar1 | 0x20000000;
    local_80 = 0;
    local_78 = 0;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0xb0),1,*(undefined4 *)(lVar5 + 0x470),&local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,0,0);
    }
  }
  if (*(int *)(*(longlong *)(lVar5 + 0xb0) + 0x388) != 2) {
    local_60 = 0;
    local_58 = 0;
    local_50 = (code *)0x0;
    local_48 = _guard_check_icall;
    FUN_180279290(*(undefined8 *)(lVar5 + 0xb0),1,*(undefined4 *)(lVar5 + 0x470),&local_60);
    if (local_50 != (code *)0x0) {
      (*local_50)(&local_60,0,0);
    }
  }
  iVar6 = _Thrd_id();
  lVar4 = *(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8);
  lVar8 = *(longlong *)(lVar5 + 0xb0);
  if (iVar6 == *(int *)(lVar4 + 0x48)) {
    if (*(char *)(lVar8 + 0x38c) == '\0') {
      local_40 = 0;
      local_38 = 0;
      local_30 = (code *)0x0;
      local_28 = _guard_check_icall;
      FUN_180279290(*(undefined8 *)(lVar5 + 0xb0),CONCAT71((int7)((ulonglong)lVar4 >> 8),1),
                    *(undefined4 *)(lVar5 + 0x470),&local_40);
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_40,0,0);
      }
    }
    lVar8 = *(longlong *)(lVar5 + 0xb0);
  }
  return lVar8;
}




/* resource_get_default_terrain_blend_indices @ 0x1800c9de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_get_default_terrain_blend_indices
// Purpose: Performs resource get default terrain blend indices.
// Description: Implementation of resource_get_default_terrain_blend_indices; see body for parameter and behavior details.
undefined8 resource_get_default_terrain_blend_indices(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined4 local_a0;
  longlong *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined2 local_78;
  undefined1 local_76;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined1 local_22;
  ulonglong local_18;
  
  lVar1 = DAT_180d91d28;
  local_90 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (*(longlong *)(DAT_180d91d28 + 0xb8) == 0) {
    local_88 = (undefined8 *)0x0;
    local_80 = 0;
    local_78 = 0;
    local_76 = 3;
    local_22 = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_44 = 0;
    local_3c = 0;
    local_2c = 0x40004;
    local_34 = 0x2d;
    local_28 = 1;
    uStack_26 = 1;
    uStack_24 = 0x102;
    FUN_1802e4d30(&local_88);
    *local_88 = 0xffffffffffffffff;
    local_88[1] = 0xffffffffffffffff;
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    plVar3 = (longlong *)FUN_180277160(uVar2,0);
    if (plVar3 != (longlong *)0x0) {
      local_98 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_98 = *(longlong **)(lVar1 + 0xb8);
    *(longlong **)(lVar1 + 0xb8) = plVar3;
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x38))();
    }
    plVar3 = (longlong *)(*(longlong *)(lVar1 + 0xb8) + 0x10);
    (**(code **)(*plVar3 + 0x10))(plVar3,"default_terrain_mesh_blend_layer_indices");
    local_a0 = *(undefined4 *)(lVar1 + 0x470);
    local_a8 = *(undefined8 *)(lVar1 + 0xb8);
    gpu_device_create_texture_from_image(DAT_180d91cf8,&local_88,0,0);
    FUN_180279c60(*(undefined8 *)(lVar1 + 0xb8));
    if (((local_78._1_1_ == '\0') && ((char)local_78 == '\0')) && (local_88 != (undefined8 *)0x0)) {
      FUN_18074b280();
    }
  }
  return *(undefined8 *)(lVar1 + 0xb8);
}




/* resource_get_default_material @ 0x1800c9fa0 */

// Function: resource_get_default_material
// Purpose: Performs resource get default material.
// Description: Implementation of resource_get_default_material; see body for parameter and behavior details.
longlong * resource_get_default_material(longlong param_1,longlong *param_2,byte param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res20;
  
  uVar8 = (ulonglong)param_3;
  plVar1 = (longlong *)(param_1 + 0xf8 + uVar8 * 8);
  local_res10 = param_2;
  if (*plVar1 == 0) {
    switch(param_3) {
    case 0:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_regular",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 1:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_normal_map",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 2:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_skinning",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 3:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_normal_map_skinning",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 4:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_postfx",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 5:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_regular_doubleuv",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 6:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_normal_map_doubleuv",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 7:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_skinning_doubleuv",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 8:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_normal_map_skinning_doubleuv",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 9:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_empty",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 10:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_depth_only",1,0,0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    case 0xb:
      uVar4 = find_material_resource(0x180000000,&local_res8,"default_depth_only_with_alpha",1,0,
                            0xfffffffffffffffe);
      smart_ptr_swap_release(plVar1,uVar4);
      break;
    default:
      FUN_180722320("Unknown input layout!");
      goto LAB_1800ca1dc;
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
LAB_1800ca1dc:
  lVar6 = *(longlong *)(param_1 + 0xf8 + uVar8 * 8);
  if (lVar6 == 0) {
    puVar5 = (undefined8 *)resource_get_default_material(param_1,&local_res20,0);
    uVar4 = *puVar5;
    *puVar5 = 0;
    local_res8 = *(longlong **)(param_1 + 0xf8 + uVar8 * 8);
    *(undefined8 *)(param_1 + 0xf8 + uVar8 * 8) = uVar4;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    FUN_1807223c0("Default material could not be found for input layout \"%d\"!)",param_3);
  }
  else {
    bVar3 = *(byte *)(lVar6 + 0x394);
    if (bVar3 == 9) {
      bVar3 = FUN_180269780();
      *(byte *)(lVar6 + 0x394) = bVar3;
    }
    if ((bVar3 != param_3) && (1 < (byte)(param_3 - 10))) {
      puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0xf8 + uVar8 * 8) + 0x18);
      puVar7 = &DAT_180a6d643;
      if (puVar2 != (undefined1 *)0x0) {
        puVar7 = puVar2;
      }
      FUN_1807223c0("Default material \"%s\" is not compatible with input layout! (\"%d - %d\")",
                    puVar7,param_3,bVar3);
    }
  }
  plVar1 = *(longlong **)(param_1 + 0xf8 + uVar8 * 8);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* resource_get_default_outline_material @ 0x1800ca300 */

// Function: resource_get_default_outline_material
// Purpose: Performs resource get default outline material.
// Description: Implementation of resource_get_default_outline_material; see body for parameter and behavior details.
undefined8 * resource_get_default_outline_material(longlong *param_1,undefined8 *param_2,byte param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *local_res8;
  undefined8 *local_res10;
  longlong *local_res20;
  
  lVar1 = DAT_180d91d28;
  uVar6 = (ulonglong)param_3;
  plVar5 = (longlong *)(DAT_180d91d28 + 0x1f8 + uVar6 * 8);
  local_res8 = param_1;
  local_res10 = param_2;
  if (*plVar5 == 0) {
    if (param_3 < 9) {
      lVar4 = (ulonglong)(&switchD_1800ca370::switchdataD_1800ca574)[param_3] + 0x180000000;
      switch(param_3) {
      case 0:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline",1,0,0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 1:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_bump",1,0,0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 2:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_skinning",1,0,0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 3:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_skinning_bump",1,0,
                              0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 4:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_postfx",1,0,0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 5:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_doubleuv",1,0,0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 6:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_bump_doubleuv",1,0,
                              0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 7:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_skinning_doubleuv",1,0,
                              0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
        break;
      case 8:
        uVar2 = find_material_resource(lVar4,&local_res8,"default_outline_skinning_bump_doubleuv",1,0,
                              0xfffffffffffffffe);
        smart_ptr_swap_release(plVar5,uVar2);
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    else {
      FUN_180722320("Unknown input_layout!");
    }
  }
  plVar5 = *(longlong **)(lVar1 + 0x1f8 + uVar6 * 8);
  if (plVar5 == (longlong *)0x0) {
    puVar3 = (undefined8 *)resource_get_default_material(lVar1,&local_res20,0);
    uVar2 = *puVar3;
    *puVar3 = 0;
    local_res8 = *(longlong **)(lVar1 + 0x1f8 + uVar6 * 8);
    *(undefined8 *)(lVar1 + 0x1f8 + uVar6 * 8) = uVar2;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    FUN_1807223c0("Default outline material could not be found for input layout\"%d\"!)",param_3);
    plVar5 = *(longlong **)(lVar1 + 0x1f8 + uVar6 * 8);
  }
  *param_2 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))();
  }
  return param_2;
}




/* resource_get_entry_arrow_mesh @ 0x1800ca5a0 */

// Function: resource_get_entry_arrow_mesh
// Purpose: Performs resource get entry arrow mesh.
// Description: Implementation of resource_get_entry_arrow_mesh; see body for parameter and behavior details.
longlong * resource_get_entry_arrow_mesh(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong *local_res18;
  
  if (*(longlong *)(param_1 + 0x2e8) == 0) {
    puVar3 = (undefined8 *)
             find_mesh_resource(param_1,&local_res18,"entry_arrow",param_4,0,0xfffffffffffffffe);
    uVar1 = *puVar3;
    *puVar3 = 0;
    plVar2 = *(longlong **)(param_1 + 0x2e8);
    *(undefined8 *)(param_1 + 0x2e8) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x2e8);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  return param_2;
}




/* resource_get_default_ui_mesh @ 0x1800ca650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: resource_get_default_ui_mesh
// Purpose: Performs resource get default ui mesh.
// Description: Implementation of resource_get_default_ui_mesh; see body for parameter and behavior details.
longlong * resource_get_default_ui_mesh(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_res18;
  undefined4 local_res1c;
  undefined8 local_res20;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong *local_60;
  longlong *local_58;
  longlong local_50 [3];
  longlong *local_38;
  char local_30;
  char local_2f;
  char local_2e;
  
  lVar1 = DAT_180d91d28;
  local_78 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  if (*(longlong *)(DAT_180d91d28 + 0x2f0) == 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar3 = (longlong *)mesh_construct(uVar2,1);
    if (plVar3 != (longlong *)0x0) {
      local_res8 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_res8 = *(longlong **)(lVar1 + 0x2f0);
    *(longlong **)(lVar1 + 0x2f0) = plVar3;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    mesh_add_ref(*(undefined8 *)(lVar1 + 0x2f0));
    plVar3 = (longlong *)(*(longlong *)(lVar1 + 0x2f0) + 0x10);
    (**(code **)(*plVar3 + 0x10))(plVar3,"default_ui_mesh_");
    uVar2 = *(undefined8 *)(lVar1 + 0x2f0);
    uVar4 = resource_get_default_material(lVar1,&local_res8,0);
    mesh_set_material(uVar2,uVar4);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_60 = (longlong *)0x0;
    local_58 = (longlong *)0x0;
    local_res8 = local_50;
    local_38 = (longlong *)0x0;
    local_50[1] = 0;
    local_50[0]._0_1_ = 0;
    FUN_18026b7e0(&local_60,*(undefined8 *)(lVar1 + 0x2f0),0);
    local_res8 = (longlong *)CONCAT44(local_res8._4_4_,0xffffffff);
    local_res18 = 0x3f800000;
    local_res1c = 0x3f800000;
    local_res20 = 0;
    local_84 = 0x3f800000;
    local_80 = 0x3f800000;
    local_70 = _DAT_180b28620;
    uStack_6c = _UNK_180b28624;
    uStack_68 = _UNK_180b28628;
    uStack_64 = _UNK_180b2862c;
    FUN_180271d50(&local_60,&local_70,&local_84,&local_res20,&local_res18,&local_res8);
    if ((local_60 != (longlong *)0x0) && (local_58 != (longlong *)0x0)) {
      if (local_2e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_50);
      if (local_30 != '\0') {
        mesh_wait_and_clear_edits(local_60);
      }
      if (local_2f != '\0') {
        mesh_wait_and_clear_edits(local_60);
      }
      plVar3 = local_58;
      local_res8 = local_58;
      local_58 = (longlong *)0x0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    local_res8 = local_50;
    mesh_end_static_edit_operation(local_50);
    if (local_38 != (longlong *)0x0) {
      (**(code **)(*local_38 + 0x38))();
    }
    if (local_58 != (longlong *)0x0) {
      (**(code **)(*local_58 + 0x38))();
    }
    if (local_60 != (longlong *)0x0) {
      (**(code **)(*local_60 + 0x38))();
    }
  }
  plVar3 = *(longlong **)(lVar1 + 0x2f0);
  *param_2 = (longlong)plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  return param_2;
}




/* resource_get_physics_sphere_detailed @ 0x1800ca8a0 */

undefined8 *
// Function: resource_get_physics_sphere_detailed
// Purpose: Performs resource get physics sphere detailed.
// Description: Implementation of resource_get_physics_sphere_detailed; see body for parameter and behavior details.
resource_get_physics_sphere_detailed(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *local_res18;
  longlong *local_res20;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  plVar4 = *(longlong **)(param_1 + 0x300);
  if (plVar4 == (longlong *)0x0) {
    puVar3 = (undefined8 *)
             find_mesh_resource(0,&local_res20,"physics_sphere_detailed",param_4,0,0xfffffffffffffffe);
    puVar3 = (undefined8 *)mesh_clone(*puVar3,&local_res18);
    uVar1 = *puVar3;
    *puVar3 = 0;
    plVar4 = *(longlong **)(param_1 + 0x300);
    *(undefined8 *)(param_1 + 0x300) = uVar1;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    mesh_compute_bounds(*(undefined8 *)(param_1 + 0x300));
    lVar2 = *(longlong *)(param_1 + 0x300);
    local_20 = (*(float *)(lVar2 + 0x27c) + *(float *)(lVar2 + 0x28c)) * DAT_180b27648;
    local_24 = (*(float *)(lVar2 + 0x278) + *(float *)(lVar2 + 0x288)) * DAT_180b27648;
    local_28 = (*(float *)(lVar2 + 0x284) + *(float *)(lVar2 + 0x274)) * DAT_180b27648;
    local_1c = DAT_180b27598;
    mesh_apply_transform(lVar2,&local_28);
    local_28 = DAT_180b26e1c / (*(float *)(lVar2 + 0x284) - *(float *)(lVar2 + 0x274));
    local_28 = local_28 + local_28;
    local_24 = DAT_180b26e1c / (*(float *)(lVar2 + 0x288) - *(float *)(lVar2 + 0x278));
    local_24 = local_24 + local_24;
    local_20 = DAT_180b26e1c / (*(float *)(lVar2 + 0x28c) - *(float *)(lVar2 + 0x27c));
    local_20 = local_20 + local_20;
    mesh_operation_wrapper(*(undefined8 *)(param_1 + 0x300),&local_28);
    plVar4 = *(longlong **)(param_1 + 0x300);
  }
  *param_2 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))();
  }
  return param_2;
}




/* resource_get_decal_mesh @ 0x1800caa70 */

// Function: resource_get_decal_mesh
// Purpose: Performs resource get decal mesh.
// Description: Implementation of resource_get_decal_mesh; see body for parameter and behavior details.
longlong * resource_get_decal_mesh(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res18;
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x358) == 0) {
    puVar4 = (undefined8 *)
             find_mesh_resource(param_1,&local_res18,"decal_mesh",param_4,0,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x358);
    *(undefined8 *)(lVar3 + 0x358) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  plVar2 = *(longlong **)(lVar3 + 0x358);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  return param_2;
}




/* resource_get_blob_shadow_mesh @ 0x1800cab30 */

// Function: resource_get_blob_shadow_mesh
// Purpose: Performs resource get blob shadow mesh.
// Description: Implementation of resource_get_blob_shadow_mesh; see body for parameter and behavior details.
longlong resource_get_blob_shadow_mesh(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 uVar9;
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  uVar5 = DAT_180d91db8;
  lVar2 = DAT_180d91d28;
  lVar8 = *(longlong *)(DAT_180d91d28 + 0x368);
  if (lVar8 == 0) {
    local_58 = rglVarString::vftable;
    local_40 = 0;
    local_50 = (char *)0x0;
    local_48 = 0;
    local_res8 = param_1;
    pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
    *pcVar4 = '\0';
    local_50 = pcVar4;
    uVar3 = FUN_18074b310(pcVar4);
    *(undefined8 *)pcVar4 = s_decal_mesh_180ae5a80._0_8_;
    *(undefined2 *)(pcVar4 + 8) = s_decal_mesh_180ae5a80._8_2_;
    pcVar4[10] = s_decal_mesh_180ae5a80[10];
    local_48 = 10;
    local_40._0_4_ = uVar3;
    uVar5 = resource_find_meta_mesh_warn(uVar5,&local_58,1);
    local_58 = rglVarString::vftable;
    FUN_18074b280(pcVar4);
    local_50 = (char *)0x0;
    local_40 = (ulonglong)local_40._4_4_ << 0x20;
    local_58 = rglString_base::vftable;
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,0x16);
    plVar7 = (longlong *)FUN_1802b58b0(uVar6);
    local_res8 = plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    FUN_1802b62a0(uVar5,plVar7,1);
    local_res8 = (longlong *)0x0;
    local_res10 = *(longlong **)(lVar2 + 0x368);
    *(longlong **)(lVar2 + 0x368) = plVar7;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    uVar9 = 0;
    plVar7 = *(longlong **)(lVar2 + 0x368);
    pcVar1 = *(code **)(*plVar7 + 0x128);
    local_58 = rglVarString::vftable;
    local_40 = 0;
    local_50 = (char *)0x0;
    local_48 = 0;
    local_50 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_50 = '\0';
    uVar3 = FUN_18074b310(local_50);
    local_40 = CONCAT44(local_40._4_4_,uVar3);
    *(undefined8 *)local_50 = s_blob_shadow_180ae5a70._0_8_;
    *(undefined4 *)(local_50 + 8) = s_blob_shadow_180ae5a70._8_4_;
    local_48 = 0xb;
    uVar5 = resource_find_material_warn(DAT_180d91db8,&local_res8,&local_58,1,uVar9);
    (*pcVar1)(plVar7,uVar5);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    local_58 = rglVarString::vftable;
    if (local_50 != (char *)0x0) {
      FUN_18074b280();
    }
    lVar8 = *(longlong *)(lVar2 + 0x368);
  }
  return lVar8;
}




/* resource_get_unit_xz_mesh @ 0x1800cad90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: resource_get_unit_xz_mesh
// Purpose: Performs resource get unit xz mesh.
// Description: Implementation of resource_get_unit_xz_mesh; see body for parameter and behavior details.
undefined8 * resource_get_unit_xz_mesh(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 **ppuVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_158 [32];
  undefined8 *local_138;
  undefined8 local_128;
  undefined8 local_120;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  longlong local_b8;
  undefined1 *local_b0;
  undefined8 local_a8;
  longlong local_a0 [15];
  
  lVar2 = DAT_180d91d28;
  local_c8 = 0xfffffffffffffffe;
  local_a0[2] = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_110 = 0;
  lVar1 = DAT_180d91d28 + 0x420;
  local_c0 = param_2;
  local_b8 = lVar1;
  iVar6 = _Mtx_lock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  plVar12 = *(longlong **)(lVar2 + 0x348);
  if (plVar12 == (longlong *)0x0) {
    local_108 = _DAT_180ae2670;
    uStack_100 = _UNK_180ae2678;
    local_f8 = _DAT_180ae2680;
    uStack_f0 = _UNK_180ae2688;
    local_e8 = DAT_180ae2690;
    fStack_e4 = _UNK_180ae2694;
    fStack_e0 = _UNK_180ae2698;
    uStack_dc = _UNK_180ae269c;
    local_d8 = _DAT_180ae26a0;
    uStack_d0 = _UNK_180ae26a8;
    ppuVar15 = &local_b0;
    lVar14 = 4;
    do {
      pointer_init_null(ppuVar15);
      ppuVar15 = ppuVar15 + 1;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    local_b0 = &DAT_3f8000003f800000;
    local_a8 = 0x3f80000000000000;
    local_128 = 0x3f800000;
    local_a0[1] = 0x3f800000;
    local_a0[0] = lVar14;
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar12 = (longlong *)mesh_construct(uVar11,1);
    if (plVar12 != (longlong *)0x0) {
      local_120 = plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_120 = *(longlong **)(lVar2 + 0x348);
    *(longlong **)(lVar2 + 0x348) = plVar12;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    plVar12 = (longlong *)(*(longlong *)(lVar2 + 0x348) + 0x10);
    (**(code **)(*plVar12 + 0x10))(plVar12,"__unit_xz_mesh__");
    lVar14 = *(longlong *)(lVar2 + 0x348);
    if (*(char *)(lVar14 + 0xfa) != '\x01') {
      *(undefined1 *)(lVar14 + 0xfa) = 1;
      mesh_wait_and_clear_edits();
      lVar14 = *(longlong *)(lVar2 + 0x348);
    }
    if (*(char *)(lVar14 + 0xfb) != '\x01') {
      *(undefined1 *)(lVar14 + 0xfb) = 1;
      mesh_wait_and_clear_edits();
      lVar14 = *(longlong *)(lVar2 + 0x348);
    }
    mesh_add_ref(lVar14);
    fVar17 = fStack_e0;
    fVar18 = fStack_e4;
    fVar16 = local_e8;
    fVar5 = (float)uStack_100;
    local_118 = (float)uStack_100 + fStack_e0;
    fVar4 = local_108._4_4_;
    fVar3 = (float)local_108;
    local_120 = (longlong *)CONCAT44(local_108._4_4_ + fStack_e4,(float)local_108 + local_e8);
    local_114 = 0x7f7fffff;
    uVar7 = mesh_add_vertex(*(undefined8 *)(lVar2 + 0x348),&local_120);
    local_118 = fVar17 - fVar5;
    local_120 = (longlong *)CONCAT44(fVar18 - fVar4,fVar16 - fVar3);
    local_114 = 0x7f7fffff;
    uVar8 = mesh_add_vertex(*(undefined8 *)(lVar2 + 0x348),&local_120);
    fVar17 = (float)((uint)fVar17 ^ DAT_180b28980);
    fVar18 = (float)((uint)fVar18 ^ DAT_180b28980);
    fVar16 = (float)((uint)fVar16 ^ DAT_180b28980);
    local_118 = fVar17 - fVar5;
    local_120 = (longlong *)CONCAT44(fVar18 - fVar4,fVar16 - fVar3);
    local_114 = 0x7f7fffff;
    uVar9 = mesh_add_vertex(*(undefined8 *)(lVar2 + 0x348),&local_120);
    local_118 = fVar5 + fVar17;
    local_120 = (longlong *)CONCAT44(fVar4 + fVar18,fVar3 + fVar16);
    local_114 = 0x7f7fffff;
    uVar10 = mesh_add_vertex(*(undefined8 *)(lVar2 + 0x348),&local_120);
    local_128._0_4_ = 0xffffffff;
    local_138 = &local_f8;
    uVar7 = mesh_add_texcoord(*(undefined8 *)(lVar2 + 0x348),uVar7,&local_b0,&local_128);
    local_128._0_4_ = 0xffffffff;
    local_138 = &local_f8;
    uVar8 = mesh_add_texcoord(*(undefined8 *)(lVar2 + 0x348),uVar8,&local_a8,&local_128);
    local_128._0_4_ = 0xffffffff;
    local_138 = &local_f8;
    uVar9 = mesh_add_texcoord(*(undefined8 *)(lVar2 + 0x348),uVar9,local_a0,&local_128);
    local_128 = CONCAT44(local_128._4_4_,0xffffffff);
    local_138 = &local_f8;
    uVar10 = mesh_add_texcoord(*(undefined8 *)(lVar2 + 0x348),uVar10,local_a0 + 1,&local_128);
    mesh_add_triangle(*(undefined8 *)(lVar2 + 0x348),uVar7,uVar8,uVar9);
    mesh_add_triangle(*(undefined8 *)(lVar2 + 0x348),uVar7,uVar9,uVar10);
    uVar11 = *(undefined8 *)(lVar2 + 0x348);
    uVar13 = resource_get_default_material(DAT_180d91d28,&local_120,0);
    mesh_set_material(uVar11,uVar13);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    mesh_compute_bounds(*(undefined8 *)(lVar2 + 0x348));
    plVar12 = *(longlong **)(lVar2 + 0x348);
  }
  *param_2 = plVar12;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x28))();
  }
  local_110 = 1;
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}




/* render_set_pbr_terrain_flag @ 0x1800cb270 */

undefined8
// Function: render_set_pbr_terrain_flag
// Purpose: Performs render set pbr terrain flag.
// Description: Implementation of render_set_pbr_terrain_flag; see body for parameter and behavior details.
render_set_pbr_terrain_flag(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x3e0) == 0) {
    puVar4 = (undefined8 *)
             find_shader_warn(param_1,local_res10,"pbr_terrain",param_4,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x3e0);
    *(undefined8 *)(lVar3 + 0x3e0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return *(undefined8 *)(lVar3 + 0x3e0);
}




/* render_set_pbr_deferred_flag @ 0x1800cb300 */

undefined8
// Function: render_set_pbr_deferred_flag
// Purpose: Performs render set pbr deferred flag.
// Description: Implementation of render_set_pbr_deferred_flag; see body for parameter and behavior details.
render_set_pbr_deferred_flag(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x3c0) == 0) {
    puVar4 = (undefined8 *)
             find_shader_warn(param_1,local_res10,"pbr_deferred",param_4,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x3c0);
    *(undefined8 *)(lVar3 + 0x3c0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return *(undefined8 *)(lVar3 + 0x3c0);
}




/* render_set_gpuskinning_flag @ 0x1800cb390 */

undefined8
// Function: render_set_gpuskinning_flag
// Purpose: Performs render set gpuskinning flag.
// Description: Implementation of render_set_gpuskinning_flag; see body for parameter and behavior details.
render_set_gpuskinning_flag(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x3f8) == 0) {
    puVar4 = (undefined8 *)
             find_shader_warn(param_1,local_res10,"gpuskinning",param_4,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x3f8);
    *(undefined8 *)(lVar3 + 0x3f8) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return *(undefined8 *)(lVar3 + 0x3f8);
}




/* render_set_generate_mipmaps_flag @ 0x1800cb420 */

undefined8
// Function: render_set_generate_mipmaps_flag
// Purpose: Performs render set generate mipmaps flag.
// Description: Implementation of render_set_generate_mipmaps_flag; see body for parameter and behavior details.
render_set_generate_mipmaps_flag(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x400) == 0) {
    puVar4 = (undefined8 *)
             find_shader_warn(param_1,local_res10,"generate_mipmaps",param_4,0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x400);
    *(undefined8 *)(lVar3 + 0x400) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return *(undefined8 *)(lVar3 + 0x400);
}




/* resource_register_error_texture_property @ 0x1800cb4b0 */

// Function: resource_register_error_texture_property
// Purpose: Performs resource register error texture property.
// Description: Implementation of resource_register_error_texture_property; see body for parameter and behavior details.
longlong resource_register_error_texture_property(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  longlong *plStack_20;
  code *local_18;
  code *local_10;
  
  plVar2 = DAT_180d91d28;
  if (*DAT_180d91d28 == 0) {
    local_res8 = param_1;
    local_res8 = resource_get_material_error_texture(DAT_180d91d28);
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x12) = 3;
    *(undefined4 *)((longlong)puVar3 + 0x62) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x54) = 0;
    *(undefined4 *)((longlong)puVar3 + 0x5c) = 0;
    *(undefined2 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x4c) = 0;
    *plVar2 = (longlong)puVar3;
    plVar1 = *(longlong **)(*(longlong *)(local_res8 + 0xa8) + 0x88);
    plStack_20 = &local_res8;
    local_18 = std_function_vtable_query;
    local_10 = lambda_target_copy;
    local_38 = SUB84(plVar2,0);
    uStack_34 = (undefined4)((ulonglong)plVar2 >> 0x20);
    local_28 = local_38;
    uStack_24 = uStack_34;
    (**(code **)(*plVar1 + 0x60))
              (plVar1,&DAT_180ae3488,*(longlong *)(local_res8 + 0xa8) + 0xc,0,&local_28);
    if (local_18 != (code *)0x0) {
      (*local_18)(&local_28,0,0);
    }
  }
  return *plVar2;
}




/* resource_get_multi_mat_snow @ 0x1800cb5f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_get_multi_mat_snow
// Purpose: Performs resource get multi mat snow.
// Description: Implementation of resource_get_multi_mat_snow; see body for parameter and behavior details.
longlong * resource_get_multi_mat_snow(undefined8 param_1,longlong *param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong **pplVar10;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  longlong *local_50;
  undefined8 local_48;
  longlong *local_40;
  longlong *local_38;
  undefined4 local_30;
  undefined1 local_2c [20];
  
  lVar6 = DAT_180d91d28;
  local_48 = 0xfffffffffffffffe;
  local_2c._4_8_ = DAT_180cfa388 ^ (ulonglong)auStack_78;
  lVar9 = 0;
  local_58 = 0;
  local_40 = param_2;
  if (*(longlong *)(DAT_180d91d28 + 0x298) == 0) {
    puVar7 = (undefined8 *)find_material_resource(param_1,&local_38,"multi_mat_snow",1);
    uVar3 = *puVar7;
    *puVar7 = 0;
    local_50 = *(longlong **)(lVar6 + 0x298);
    *(undefined8 *)(lVar6 + 0x298) = uVar3;
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
    if (local_38 != (longlong *)0x0) {
      (**(code **)(*local_38 + 0x38))();
    }
    plVar4 = *(longlong **)(lVar6 + 0x298);
    local_38 = plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    resource_prepare_for_render();
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
    local_38 = (longlong *)0x200000000;
    local_30 = 4;
    pplVar10 = &local_38;
    lVar8 = 3;
    if (local_2c < &local_38) {
      lVar8 = lVar9;
    }
    do {
      lVar5 = *(longlong *)(lVar6 + 0x298);
      lVar2 = (longlong)*(int *)pplVar10 * 8 + 0xb8;
      puVar1 = (uint *)(*(longlong *)(lVar2 + lVar5) + 0x328);
      *puVar1 = *puVar1 | 0x20000000;
      resource_prepare_for_render(lVar5,*(undefined8 *)(lVar2 + *(longlong *)(lVar6 + 0x298)),
                    *(undefined4 *)(lVar6 + 0x470));
      pplVar10 = (longlong **)((longlong)pplVar10 + 4);
      lVar9 = lVar9 + 1;
    } while (lVar9 != lVar8);
  }
  plVar4 = *(longlong **)(lVar6 + 0x298);
  *param_2 = (longlong)plVar4;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))();
  }
  return param_2;
}




/* resource_cache_find_or_insert @ 0x1800cb780 */

/* WARNING: Removing unreachable block (ram,0x0001800cb8e4) */

// Function: resource_cache_find_or_insert
// Purpose: Performs resource cache find or insert.
// Description: Implementation of resource_cache_find_or_insert; see body for parameter and behavior details.
longlong * resource_cache_find_or_insert(longlong *param_1,longlong *param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong *puVar6;
  longlong *local_res8;
  longlong *local_res10;
  ulonglong local_res18;
  longlong local_40 [3];
  
  lVar2 = *(longlong *)(DAT_180d91d28 + 0x2b0);
  puVar6 = *(ulonglong **)(lVar2 + (param_3 % (ulonglong)*(uint *)(DAT_180d91d28 + 0x2b8)) * 8);
  do {
    if (puVar6 == (ulonglong *)0x0) {
      lVar5 = *(longlong *)(DAT_180d91d28 + 0x2b8);
      puVar6 = *(ulonglong **)(lVar2 + lVar5 * 8);
LAB_1800cb7fd:
      lVar1 = DAT_180d91d28 + 0x2a8;
      local_res8 = param_1;
      local_res10 = param_2;
      local_res18 = param_3;
      if (puVar6 == *(ulonglong **)(lVar2 + lVar5 * 8)) {
        resource_find_material_warn_fwd(DAT_180d91db8,&local_res8,param_4,1);
        plVar4 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))(local_res8);
        }
        resource_prepare_for_render();
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))(plVar4);
        }
        hashtable_insert(lVar1,local_40);
        plVar4 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))(local_res8);
        }
        plVar3 = *(longlong **)(local_40[0] + 8);
        *(longlong **)(local_40[0] + 8) = plVar4;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        *param_2 = (longlong)local_res8;
      }
      else {
        plVar4 = (longlong *)puVar6[1];
        *param_2 = (longlong)plVar4;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))();
        }
      }
      return param_2;
    }
    if (param_3 == *puVar6) {
      lVar5 = *(longlong *)(DAT_180d91d28 + 0x2b8);
      goto LAB_1800cb7fd;
    }
    puVar6 = (ulonglong *)puVar6[2];
  } while( true );
}




/* resource_get_terrain_node_material @ 0x1800cb930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_get_terrain_node_material
// Purpose: Performs resource get terrain node material.
// Description: Implementation of resource_get_terrain_node_material; see body for parameter and behavior details.
undefined8 * resource_get_terrain_node_material(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined1 local_b8 [88];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  plVar3 = *(longlong **)(param_1 + 0x2d8);
  local_c0 = param_2;
  if (plVar3 == (longlong *)0x0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x470,0x10,3);
    plVar3 = (longlong *)FUN_1802678a0(uVar2);
    if (plVar3 != (longlong *)0x0) {
      local_d0 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_d0 = *(longlong **)(param_1 + 0x2d8);
    *(longlong **)(param_1 + 0x2d8) = plVar3;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x2d8) + 0x10);
    (**(code **)(*plVar3 + 0x10))(plVar3,"terrain_node_material");
    uVar2 = *(undefined8 *)(param_1 + 0x2d8);
    local_d0 = (longlong *)local_b8;
    local_60 = rglConstString<32>::vftable;
    local_58 = local_48;
    local_48[0] = '\0';
    local_50 = 0xb;
    strcpy_s(local_48,0x20,"pbr_terrain");
    uVar4 = conststring64_construct_from_string(local_b8,&local_60);
    FUN_180269080(uVar2,uVar4);
    local_60 = rglString_base::vftable;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x2d8) + 0x138);
    *puVar1 = *puVar1 | 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x2d8) + 0x390) = 0x40000000;
    plVar3 = *(longlong **)(param_1 + 0x2d8);
  }
  *param_2 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))();
  }
  return param_2;
}




/* render_set_particle_shading_atlas_flag @ 0x1800cbb10 */

undefined8
// Function: render_set_particle_shading_atlas_flag
// Purpose: Performs render set particle shading atlas flag.
// Description: Implementation of render_set_particle_shading_atlas_flag; see body for parameter and behavior details.
render_set_particle_shading_atlas_flag(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *local_res10 [3];
  
  lVar3 = DAT_180d91d28;
  if (*(longlong *)(DAT_180d91d28 + 0x3f0) == 0) {
    puVar4 = (undefined8 *)
             find_shader_warn(param_1,local_res10,"particle_shading_atlas_generation",param_4,
                           0xfffffffffffffffe);
    uVar1 = *puVar4;
    *puVar4 = 0;
    plVar2 = *(longlong **)(lVar3 + 0x3f0);
    *(undefined8 *)(lVar3 + 0x3f0) = uVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))();
    }
  }
  return *(undefined8 *)(lVar3 + 0x3f0);
}




/* memory_block_dtor @ 0x1800cbba0 */

// Function: memory_block_dtor
// Purpose: Performs memory block dtor.
// Description: Implementation of memory_block_dtor; see body for parameter and behavior details.
undefined8 * memory_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<int>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: resource_hashtable_release_entries
// Purpose: Releases every entry in a resource hashtable and frees bucket storage.
// Description: Walks the bucket array of the hashtable at param_1. For each
//              entry it invokes the virtual destructor at vftable offset 0x38
//              on the stored object pointer (offset 8) and frees the entry
//              node. Buckets are zeroed and, if there was more than one bucket,
//              the bucket array itself is freed.
/* resource_hashtable_release_entries @ 0x1800cbbf0 */

void resource_hashtable_release_entries(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x10);
        if (*(longlong **)(lVar4 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 8) + 0x38))();
        }
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* hashtable_insert @ 0x1800cbca0 */

undefined8 *
// Function: hashtable_insert
// Purpose: Performs hashtable insert.
// Description: Implementation of hashtable_insert; see body for parameter and behavior details.
hashtable_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  size_t _Size;
  ulonglong *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = param_5;
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar3 = (longlong *)(*(longlong *)(param_1 + 8) + uVar8 * 8);
  plVar2 = (longlong *)*plVar3;
  if (plVar2 != (longlong *)0x0) {
    do {
      if (*param_4 == *plVar2) {
        *param_2 = plVar2;
        param_2[1] = plVar3;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      plVar2 = (longlong *)plVar2[2];
    } while (plVar2 != (longlong *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  *plVar3 = *param_4;
  uVar7 = 0;
  plVar3[1] = 0;
  plVar3[2] = 0;
  if ((char)param_5 == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)param_5._4_4_;
    uVar8 = uVar4 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        while (puVar1 != (ulonglong *)0x0) {
          uVar4 = *puVar1;
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = puVar1[2];
          puVar1[2] = *(ulonglong *)((longlong)_Dst + (uVar4 % uVar6) * 8);
          *(ulonglong **)((longlong)_Dst + (uVar4 % uVar6) * 8) = puVar1;
          lVar5 = *(longlong *)(param_1 + 8);
          puVar1 = *(ulonglong **)(lVar5 + uVar7 * 8);
        }
        uVar7 = uVar7 + 1;
        uVar4 = *(ulonglong *)(param_1 + 0x10);
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280(lVar5);
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  plVar3[2] = *(longlong *)((longlong)_Dst + uVar8 * 8);
  *(longlong **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = plVar3;
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  lVar5 = *(longlong *)(param_1 + 8);
  *param_2 = plVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* render_buffer_create_non_pooled @ 0x1800cbe90 */

// Function: render_buffer_create_non_pooled
// Purpose: Performs render buffer create non pooled.
// Description: Implementation of render_buffer_create_non_pooled; see body for parameter and behavior details.
longlong * render_buffer_create_non_pooled(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  uVar5 = DAT_180d95e20;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13,param_4,0,0xfffffffffffffffe);
  *pcVar7 = '\0';
  local_40 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar3 = s_Resource_Buffers_non_pooled__180adfd38._12_4_;
  uVar2 = s_Resource_Buffers_non_pooled__180adfd38._8_4_;
  uVar1 = s_Resource_Buffers_non_pooled__180adfd38._4_4_;
  local_30 = CONCAT44(local_30._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Resource_Buffers_non_pooled__180adfd38._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined8 *)(pcVar7 + 0x10) = s_Resource_Buffers_non_pooled__180adfd38._16_8_;
  *(undefined4 *)(pcVar7 + 0x18) = s_Resource_Buffers_non_pooled__180adfd38._24_4_;
  cVar4 = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  pcVar7[0x1c] = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  local_38 = 0x1c;
  unclassified_proc_1802378d0(cVar4,param_4,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != (char *)0x0) {
    FUN_18074b280();
  }
  local_40 = (char *)0x0;
  local_30 = local_30 & 0xffffffff00000000;
  local_48 = rglString_base::vftable;
  memory_block_pool_acquire(uVar5,param_2);
  *(undefined8 *)(*param_2 + 0x10) = param_3;
  *(undefined4 *)(*param_2 + 0x18) = param_4;
  *(undefined4 *)(*param_2 + 0x1c) = param_4;
  *(undefined1 *)(*param_2 + 0x20) = 1;
  return param_2;
}




/* memory_block_pool_acquire @ 0x1800cbfe0 */

// Function: memory_block_pool_acquire
// Purpose: Performs memory block pool acquire.
// Description: Implementation of memory_block_pool_acquire; see body for parameter and behavior details.
longlong * memory_block_pool_acquire(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* lambda_target_copy @ 0x1800cc160 */

// Function: lambda_target_copy
// Purpose: Performs lambda target copy.
// Description: Implementation of lambda_target_copy; see body for parameter and behavior details.
void lambda_target_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *_Dst;
  
  lVar1 = *(longlong *)(param_1 + 8);
  lVar2 = *(longlong *)param_4[1];
  uVar9 = *(undefined8 *)(lVar2 + 0x2ec);
  lVar3 = *(longlong *)*param_4;
  *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)(lVar2 + 0x2e4);
  *(undefined8 *)(lVar3 + 0x1c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x2fc);
  *(undefined8 *)(lVar3 + 0x24) = *(undefined8 *)(lVar2 + 0x2f4);
  *(undefined8 *)(lVar3 + 0x2c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x30c);
  *(undefined8 *)(lVar3 + 0x34) = *(undefined8 *)(lVar2 + 0x304);
  *(undefined8 *)(lVar3 + 0x3c) = uVar9;
  uVar9 = *(undefined8 *)(lVar2 + 0x31c);
  *(undefined8 *)(lVar3 + 0x44) = *(undefined8 *)(lVar2 + 0x314);
  *(undefined8 *)(lVar3 + 0x4c) = uVar9;
  uVar6 = *(undefined4 *)(lVar2 + 0x328);
  uVar7 = *(undefined4 *)(lVar2 + 0x32c);
  uVar8 = *(undefined4 *)(lVar2 + 0x330);
  *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(lVar2 + 0x324);
  *(undefined4 *)(lVar3 + 0x58) = uVar6;
  *(undefined4 *)(lVar3 + 0x5c) = uVar7;
  *(undefined4 *)(lVar3 + 0x60) = uVar8;
  *(undefined8 *)(lVar3 + 100) = *(undefined8 *)(lVar2 + 0x334);
  plVar4 = *(longlong **)*param_4;
  if ((((char)plVar4[2] == '\0') && (*(char *)((longlong)plVar4 + 0x11) == '\0')) && (*plVar4 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar4 + 2) = 1;
  *plVar4 = lVar1;
  plVar4[1] = param_2;
  puVar5 = *(undefined8 **)*param_4;
  if ((*(char *)((longlong)puVar5 + 0x66) == '\0') && (*(char *)(puVar5 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar5[1],3);
    memcpy(_Dst,(void *)*puVar5,puVar5[1]);
    *puVar5 = _Dst;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  return;
}




/* std_function_vtable_query @ 0x1800cc260 */

// Function: std_function_vtable_query
// Purpose: Performs std function vtable query.
// Description: Implementation of std_function_vtable_query; see body for parameter and behavior details.
TypeDescriptor * std_function_vtable_query(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_1bd0d5ee51b8d9d6944a4f32e0c24631>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* mesh_add_triangle @ 0x1800cc2a0 */

// Function: mesh_add_triangle
// Purpose: Performs mesh add triangle.
// Description: Implementation of mesh_add_triangle; see body for parameter and behavior details.
undefined4 mesh_add_triangle(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_180271ab0(&local_50,param_2,param_3,param_4,uVar3);
  if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
    if (local_1e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_20 != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    if (local_1f != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    plVar1 = local_48;
    local_48 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  return uVar2;
}




/* mesh_add_texcoord @ 0x1800cc3f0 */

undefined4
// Function: mesh_add_texcoord
// Purpose: Performs mesh add texcoord.
// Description: Implementation of mesh_add_texcoord; see body for parameter and behavior details.
mesh_add_texcoord(longlong *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,param_1,0);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_180271780(&local_50,param_2,param_3,param_4,param_5);
  if ((local_50 != (longlong *)0x0) && (local_48 != (longlong *)0x0)) {
    if (local_1e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_20 != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    if (local_1f != '\0') {
      mesh_wait_and_clear_edits(local_50);
    }
    plVar1 = local_48;
    local_48 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  return uVar2;
}




/* mesh_add_vertex @ 0x1800cc550 */

// Function: mesh_add_vertex
// Purpose: Performs mesh add vertex.
// Description: Implementation of mesh_add_vertex; see body for parameter and behavior details.
undefined4 mesh_add_vertex(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar3 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0,param_4,uVar3);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  uVar2 = FUN_1802716a0(&local_40,param_2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return uVar2;
}




/* mesh_apply_transform @ 0x1800cc690 */

// Function: mesh_apply_transform
// Purpose: Performs mesh apply transform.
// Description: Implementation of mesh_apply_transform; see body for parameter and behavior details.
void mesh_apply_transform(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_40;
  longlong *local_38;
  undefined1 local_30 [8];
  undefined8 local_28;
  longlong *local_18;
  char local_10;
  char local_f;
  char local_e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_40 = (longlong *)0x0;
  local_38 = (longlong *)0x0;
  local_18 = (longlong *)0x0;
  local_28 = 0;
  local_30[0] = 0;
  FUN_18026b7e0(&local_40,param_1,0,param_4,uVar2);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_180274340(&local_40,param_2);
  if ((local_40 != (longlong *)0x0) && (local_38 != (longlong *)0x0)) {
    if (local_e != '\0') {
      mesh_compute_bounds();
    }
    mesh_end_static_edit_operation(local_30);
    if (local_10 != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    if (local_f != '\0') {
      mesh_wait_and_clear_edits(local_40);
    }
    plVar1 = local_38;
    local_38 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
  }
  mesh_end_static_edit_operation(local_30);
  if (local_18 != (longlong *)0x0) {
    (**(code **)(*local_18 + 0x38))();
  }
  if (local_38 != (longlong *)0x0) {
    (**(code **)(*local_38 + 0x38))();
  }
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  return;
}




/* resource_find_texture @ 0x1800cc7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_find_texture
// Purpose: Performs resource find texture.
// Description: Implementation of resource_find_texture; see body for parameter and behavior details.
undefined8 resource_find_texture(undefined8 param_1,undefined8 param_2,char *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  resource_find_texture_warn(uVar1,param_2,&local_88,param_4);
  return param_2;
}




/* particle_effect_find_by_name @ 0x1800cc8d0 */

// Function: particle_effect_find_by_name
// Purpose: Performs particle effect find by name.
// Description: Implementation of particle_effect_find_by_name; see body for parameter and behavior details.
longlong * particle_effect_find_by_name(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong *plVar3;
  bool bVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined **local_38;
  byte *local_30;
  int local_28;
  undefined4 local_20;
  
  puVar1 = (undefined8 *)(param_1 + 0x20);
  FUN_180722d50(&local_38,param_3,param_3,param_4,0,0xfffffffffffffffe);
  puVar10 = *(undefined8 **)(param_1 + 0x30);
  puVar8 = puVar1;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_28 == 0) {
        bVar4 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar4 = true;
        }
        else {
          pbVar5 = local_30;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_30];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar4 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800cc96a;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800cc96a:
      puVar9 = puVar10;
      if (bVar4) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 != puVar1) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1800cc9aa;
      if (local_28 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar12 = (longlong)local_30 - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar12];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_1800cc9aa;
      }
    }
  }
  puVar9 = puVar1;
LAB_1800cc9aa:
  local_38 = rglVarString::vftable;
  if (local_30 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_30 = (byte *)0x0;
  local_20 = 0;
  local_38 = rglString_base::vftable;
  if (puVar9 == puVar1) {
    *param_2 = 0;
  }
  else {
    plVar3 = (longlong *)puVar9[8];
    *param_2 = (longlong)plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
  }
  return param_2;
}




/* particle_effect_find_by_guid @ 0x1800cca20 */

// Function: particle_effect_find_by_guid
// Purpose: Performs particle effect find by guid.
// Description: Implementation of particle_effect_find_by_guid; see body for parameter and behavior details.
longlong * particle_effect_find_by_guid(undefined8 param_1,longlong *param_2,void *param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar4 = (undefined8 *)(DAT_180d91df0 + 0x50);
  puVar5 = *(undefined8 **)(DAT_180d91df0 + 0x60);
  puVar3 = puVar4;
  if (puVar5 != (undefined8 *)0x0) {
    do {
      iVar2 = memcmp(puVar5 + 4,param_3,0x10);
      if (iVar2 < 0) {
        puVar6 = (undefined8 *)*puVar5;
      }
      else {
        puVar6 = (undefined8 *)puVar5[1];
        puVar3 = puVar5;
      }
      puVar5 = puVar6;
    } while (puVar6 != (undefined8 *)0x0);
    if ((puVar3 != puVar4) && (iVar2 = memcmp(param_3,puVar3 + 4,0x10), -1 < iVar2))
    goto LAB_1800ccab3;
  }
  puVar3 = puVar4;
LAB_1800ccab3:
  if (puVar3 == puVar4) {
    *param_2 = 0;
  }
  else {
    plVar1 = (longlong *)puVar3[6];
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  return param_2;
}




/* particle_effect_get_by_index @ 0x1800ccb00 */

// Function: particle_effect_get_by_index
// Purpose: Performs particle effect get by index.
// Description: Implementation of particle_effect_get_by_index; see body for parameter and behavior details.
longlong * particle_effect_get_by_index(undefined8 param_1,longlong *param_2,int param_3)

{
  longlong *plVar1;
  
  if (-1 < param_3) {
    if ((ulonglong)(longlong)param_3 <
        (ulonglong)(*(longlong *)(DAT_180d91df0 + 0x88) - *(longlong *)(DAT_180d91df0 + 0x80) >> 3))
    {
      plVar1 = *(longlong **)(*(longlong *)(DAT_180d91df0 + 0x80) + (longlong)param_3 * 8);
      *param_2 = (longlong)plVar1;
      if (plVar1 == (longlong *)0x0) {
        return param_2;
      }
      (**(code **)(*plVar1 + 0x28))();
      return param_2;
    }
  }
  *param_2 = 0;
  return param_2;
}




/* particle_effect_find_id_by_name @ 0x1800ccb70 */

// Function: particle_effect_find_id_by_name
// Purpose: Performs particle effect find id by name.
// Description: Implementation of particle_effect_find_id_by_name; see body for parameter and behavior details.
undefined4 particle_effect_find_id_by_name(void)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  lVar12 = DAT_180d91df0;
  puVar1 = (undefined8 *)(DAT_180d91df0 + 0xa0);
  FUN_180722d50(&local_30);
  puVar10 = *(undefined8 **)(lVar12 + 0xb0);
  puVar8 = puVar1;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar3 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = local_28;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_28];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800ccc07;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800ccc07:
      puVar9 = puVar10;
      if (bVar3) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 != puVar1) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1800ccc4a;
      if (local_20 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar12 = (longlong)local_28 - (longlong)pbVar5;
        do {
          bVar2 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar12];
          if (bVar2 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar2 - uVar6) < 1) goto LAB_1800ccc4a;
      }
    }
  }
  puVar9 = puVar1;
LAB_1800ccc4a:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  uVar4 = 0xffffffff;
  if (puVar9 != puVar1) {
    uVar4 = *(undefined4 *)(puVar9 + 8);
  }
  return uVar4;
}




/* tree_map_set_init @ 0x1800ccca0 */

// Function: tree_map_set_init
// Purpose: Performs tree map set init.
// Description: Implementation of tree_map_set_init; see body for parameter and behavior details.
undefined8 * tree_map_set_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  puVar1 = param_1 + 4;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 3;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 10;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 3;
  puVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  *(undefined4 *)(param_1 + 0x19) = 3;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  return param_1;
}




/* tree_map_destroy @ 0x1800ccd70 */

// Function: tree_map_destroy
// Purpose: Performs tree map destroy.
// Description: Implementation of tree_map_destroy; see body for parameter and behavior details.
void tree_map_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_map_clear @ 0x1800ccda0 */

// Function: tree_map_clear
// Purpose: Performs tree map clear.
// Description: Implementation of tree_map_clear; see body for parameter and behavior details.
void tree_map_clear(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_node_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_map_destroy_2 @ 0x1800ccdd0 */

// Function: tree_map_destroy_2
// Purpose: Performs tree map destroy 2.
// Description: Implementation of tree_map_destroy_2; see body for parameter and behavior details.
void tree_map_destroy_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_map_clear_2 @ 0x1800cce00 */

// Function: tree_map_clear_2
// Purpose: Performs tree map clear 2.
// Description: Implementation of tree_map_clear_2; see body for parameter and behavior details.
void tree_map_clear_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_node_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* particle_effect_set_shading_flags @ 0x1800cce30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: particle_effect_set_shading_flags
// Purpose: Performs particle effect set shading flags.
// Description: Implementation of particle_effect_set_shading_flags; see body for parameter and behavior details.
void particle_effect_set_shading_flags(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  byte bVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  char *pcVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined **ppuVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 auStack_468 [32];
  undefined1 local_448;
  longlong *local_438 [2];
  longlong local_428;
  undefined8 local_420;
  undefined **local_418;
  undefined **ppuStack_410;
  undefined8 local_408;
  ulonglong local_400 [4];
  undefined **local_3e0;
  char *local_3d8;
  undefined4 local_3d0;
  char local_3c8 [32];
  undefined **local_3a8;
  char *local_3a0;
  undefined4 local_398;
  char local_390 [72];
  undefined **local_348;
  char *local_340;
  undefined4 local_338;
  char local_330 [72];
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char local_2d0 [72];
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  char local_270 [72];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [72];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  char local_48 [16];
  ulonglong local_38;
  
  lVar21 = DAT_180d91df0;
  local_420 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_468;
  local_428 = DAT_180d91df0;
  local_418 = rglConstString<32>::vftable;
  ppuStack_410 = (undefined **)local_400;
  local_400[0] = local_400[0] & 0xffffffffffffff00;
  local_408 = CONCAT44((int)(local_408 >> 0x20),0x10);
  strcpy_s((char *)local_400,0x20,"particle_shading");
  puVar12 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_438,&local_418,1);
  *(undefined8 *)(lVar21 + 0x160) = *puVar12;
  if (local_438[0] != (longlong *)0x0) {
    (**(code **)(*local_438[0] + 0x38))();
  }
  local_418 = rglString_base::vftable;
  local_3e0 = rglConstString<32>::vftable;
  local_3d8 = local_3c8;
  local_3c8[0] = '\0';
  local_3d0 = 0x10;
  strcpy_s(local_3c8,0x20,"invalid_particle");
  uVar13 = asset_find_resource_by_path(DAT_180d91d30,&DAT_180ae2d70,&local_3e0);
  *(undefined8 *)(lVar21 + 0xd0) = uVar13;
  local_3e0 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_3a8 = rglConstString<64>::vftable;
  local_3a0 = local_390;
  local_390[0] = '\0';
  local_398 = 0x10;
  strcpy_s(local_390,0x40,"particle_shading");
  uVar13 = shader_parse_flag(uVar13,&local_3a8,1);
  *(undefined8 *)(lVar21 + 0xd8) = uVar13;
  local_3a8 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_348 = rglConstString<64>::vftable;
  local_340 = local_330;
  local_330[0] = '\0';
  local_338 = 0xd;
  strcpy_s(local_330,0x40,"atlas_shading");
  uVar13 = shader_parse_flag(uVar13,&local_348,1);
  *(undefined8 *)(lVar21 + 0xe0) = uVar13;
  local_348 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_2e8 = rglConstString<64>::vftable;
  local_2e0 = local_2d0;
  local_2d0[0] = '\0';
  local_2d8 = 0xf;
  strcpy_s(local_2d0,0x40,"sprite_blending");
  uVar13 = shader_parse_flag(uVar13,&local_2e8,1);
  *(undefined8 *)(lVar21 + 0xe8) = uVar13;
  local_2e8 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_288 = rglConstString<64>::vftable;
  local_280 = local_270;
  local_270[0] = '\0';
  local_278 = 0x13;
  strcpy_s(local_270,0x40,"enable_point_lights");
  uVar13 = shader_parse_flag(uVar13,&local_288,1);
  *(undefined8 *)(lVar21 + 0xf0) = uVar13;
  local_288 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_228 = rglConstString<64>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 8;
  strcpy_s(local_210,0x40,"emissive");
  uVar13 = shader_parse_flag(uVar13,&local_228,1);
  *(undefined8 *)(lVar21 + 0x108) = uVar13;
  local_228 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_1c8 = rglConstString<64>::vftable;
  local_1c0 = local_1b0;
  local_1b0[0] = '\0';
  local_1b8 = 0xc;
  strcpy_s(local_1b0,0x40,"use_specular");
  uVar13 = shader_parse_flag(uVar13,&local_1c8,1);
  *(undefined8 *)(lVar21 + 0x110) = uVar13;
  local_1c8 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0xc;
  strcpy_s(local_150,0x40,"use_sunlight");
  uVar13 = shader_parse_flag(uVar13,&local_168,1);
  *(undefined8 *)(lVar21 + 0x118) = uVar13;
  local_168 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_108 = rglConstString<64>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0xd;
  strcpy_s(local_f0,0x40,"use_normalmap");
  uVar13 = shader_parse_flag(uVar13,&local_108,1);
  *(undefined8 *)(lVar21 + 0x120) = uVar13;
  local_108 = rglString_base::vftable;
  uVar13 = *(undefined8 *)(lVar21 + 0x160);
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0x11;
  strcpy_s(local_90,0x40,"use_emissive_mask");
  uVar14 = shader_parse_flag(uVar13,&local_a8,1);
  local_a8 = rglString_base::vftable;
  *(ulonglong *)(lVar21 + 0xf8) =
       *(ulonglong *)(lVar21 + 0x120) | *(ulonglong *)(lVar21 + 0x110) | uVar14 |
       *(ulonglong *)(lVar21 + 0x108);
  *(undefined8 *)(lVar21 + 0x100) = *(undefined8 *)(lVar21 + 0x118);
  plVar15 = (longlong *)render_set_particle_shading_atlas_flag();
  bVar10 = 5;
  puVar12 = (undefined8 *)(lVar21 + 0x128);
  lVar21 = 5;
  local_438[0] = plVar15;
  do {
    local_418 = rglVarString::vftable;
    local_400[0] = 0;
    ppuStack_410 = (undefined **)0x0;
    local_408 = local_408 & 0xffffffff00000000;
    pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *pcVar16 = '\0';
    ppuStack_410 = (undefined **)pcVar16;
    uVar11 = FUN_18074b310(pcVar16);
    uVar8 = s_group_batch_count__180ae5de0._12_4_;
    uVar7 = s_group_batch_count__180ae5de0._8_4_;
    uVar6 = s_group_batch_count__180ae5de0._4_4_;
    *(undefined4 *)pcVar16 = s_group_batch_count__180ae5de0._0_4_;
    *(undefined4 *)(pcVar16 + 4) = uVar6;
    *(undefined4 *)(pcVar16 + 8) = uVar7;
    *(undefined4 *)(pcVar16 + 0xc) = uVar8;
    *(undefined2 *)(pcVar16 + 0x10) = s_group_batch_count__180ae5de0._16_2_;
    pcVar16[0x12] = s_group_batch_count__180ae5de0[0x12];
    local_408 = CONCAT44(local_408._4_4_,0x12);
    local_400[0]._0_4_ = uVar11;
    vsnprintf_format_buffer(local_48,&DAT_180adebe8,1 << (bVar10 & 0x1f));
    lVar9 = -1;
    do {
      lVar18 = lVar9;
      lVar9 = lVar18 + 1;
    } while (local_48[lVar18 + 1] != '\0');
    if (0 < (int)(lVar18 + 1)) {
      iVar5 = (int)lVar18;
      if ((iVar5 + 0x13 != 0) && (uVar11 < iVar5 + 0x14U)) {
        local_448 = 0x13;
        pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar5 + 0x14U,0x10);
        ppuStack_410 = (undefined **)pcVar16;
        local_400[0]._0_4_ = FUN_18074b310(pcVar16);
      }
      memcpy(pcVar16 + 0x12,local_48,(longlong)(iVar5 + 2));
      local_408 = CONCAT44(local_408._4_4_,iVar5 + 0x13);
      plVar15 = local_438[0];
    }
    uVar13 = shader_parse_flag(plVar15,&local_418,1);
    *puVar12 = uVar13;
    local_418 = rglVarString::vftable;
    if (pcVar16 != (char *)0x0) {
      FUN_18074b280(pcVar16);
    }
    lVar9 = local_428;
    ppuStack_410 = (undefined **)0x0;
    local_400[0]._0_4_ = 0;
    local_418 = rglString_base::vftable;
    bVar10 = bVar10 - 1;
    puVar12 = puVar12 + 1;
    lVar21 = lVar21 + -1;
  } while (lVar21 != 0);
  *(undefined8 *)(local_428 + 0x150) = 0;
  local_3e0 = rglConstString<32>::vftable;
  local_3d8 = local_3c8;
  local_3c8[0] = '\0';
  local_3d0 = 0x12;
  strcpy_s(local_3c8,0x20,"enable_pointlights");
  uVar13 = shader_parse_flag(plVar15,&local_3e0,1);
  *(undefined8 *)(lVar9 + 0x158) = uVar13;
  local_3e0 = rglString_base::vftable;
  local_418 = (undefined **)0x0;
  ppuStack_410 = (undefined **)0x0;
  local_408 = 0;
  local_400[0] = CONCAT44(local_400[0]._4_4_,3);
  ppuVar1 = (undefined **)0x0;
  ppuVar2 = (undefined **)0x0;
  for (lVar21 = *(longlong *)(lVar9 + 0x28); ppuVar19 = ppuVar2, lVar21 != lVar9 + 0x20;
      lVar21 = FUN_180772760(lVar21)) {
    for (; ppuVar19 != ppuVar1; ppuVar19 = ppuVar19 + 1) {
      if ((longlong *)*ppuVar19 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*ppuVar19 + 0x38))();
      }
    }
    ppuStack_410 = ppuVar2;
    FUN_1802fc190(*(undefined8 *)(lVar21 + 0x40),&local_418);
    ppuVar1 = ppuStack_410;
    ppuVar2 = local_418;
    lVar18 = DAT_180d91df0;
    uVar20 = (longlong)ppuStack_410 - (longlong)local_418 >> 3;
    ppuVar19 = local_418;
    uVar14 = 0;
    if (uVar20 != 0) {
      do {
        puVar3 = *ppuVar19;
        if (*(longlong *)(puVar3 + 0x18) == 0) {
          lVar4 = *(longlong *)(puVar3 + 0x10);
          if (lVar4 == 0) {
            bVar10 = 0;
          }
          else if (*(longlong *)(lVar4 + 0x1e8) == *(longlong *)(lVar18 + 0x160)) {
            uVar11 = *(uint *)(puVar3 + 0x68);
            uVar17 = 0;
            if ((uVar11 >> 0x1a & 1) != 0) {
              uVar17 = *(ulonglong *)(lVar18 + 0x110);
            }
            if ((uVar11 >> 0x17 & 1) != 0) {
              uVar17 = uVar17 | *(ulonglong *)(lVar18 + 0xf0);
            }
            if ((uVar11 >> 0x16 & 1) != 0) {
              uVar17 = uVar17 | *(ulonglong *)(lVar18 + 0xe8);
            }
            uVar17 = uVar17 | *(ulonglong *)(lVar4 + 0x140);
            if ((*(ulonglong *)(lVar18 + 0xf8) & uVar17) == 0) {
              bVar10 = 1;
              if ((*(ulonglong *)(lVar18 + 0x100) & uVar17) == 0) {
                bVar10 = 0;
              }
            }
            else {
              bVar10 = 0;
            }
          }
          else {
            bVar10 = 0;
          }
        }
        else {
          bVar10 = 0;
        }
        puVar3[0x21] = puVar3[0x21] & 0xfe;
        puVar3[0x21] = puVar3[0x21] | bVar10;
        uVar11 = (int)uVar14 + 1;
        ppuVar19 = ppuVar19 + 1;
        uVar14 = (ulonglong)uVar11;
      } while ((ulonglong)(longlong)(int)uVar11 < uVar20);
    }
  }
  for (; ppuVar19 != ppuVar1; ppuVar19 = ppuVar19 + 1) {
    if ((longlong *)*ppuVar19 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*ppuVar19 + 0x38))();
    }
  }
  if (ppuVar2 != (undefined **)0x0) {
    FUN_18074b280(ppuVar2);
  }
  return;
}




/* particle_effect_build_name_index @ 0x1800cd7c0 */

// Function: particle_effect_build_name_index
// Purpose: Performs particle effect build name index.
// Description: Implementation of particle_effect_build_name_index; see body for parameter and behavior details.
void particle_effect_build_name_index(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  longlong *plVar4;
  bool bVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined1 local_50 [16];
  
  lVar6 = DAT_180d91df0;
  plVar1 = (longlong *)(DAT_180d91df0 + 0x80);
  vector_clear_pointers(plVar1);
  puVar2 = (undefined8 *)(lVar6 + 0xa0);
  var_string_list_destroy_b(puVar2,*(undefined8 *)(lVar6 + 0xb0));
  *puVar2 = puVar2;
  *(undefined8 **)(lVar6 + 0xa8) = puVar2;
  iVar11 = 0;
  *(undefined8 *)(lVar6 + 0xb0) = 0;
  *(undefined1 *)(lVar6 + 0xb8) = 0;
  *(undefined8 *)(lVar6 + 0xc0) = 0;
  lVar17 = *(longlong *)(lVar6 + 0x28);
  do {
    if (lVar17 == lVar6 + 0x20) {
      return;
    }
    plVar4 = *(longlong **)(lVar17 + 0x40);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))();
    }
    plVar7 = (longlong *)0x0;
    plVar14 = *(longlong **)(lVar6 + 0x88);
    if (plVar14 < *(longlong **)(lVar6 + 0x90)) {
      *(longlong **)(lVar6 + 0x88) = plVar14 + 1;
      *plVar14 = (longlong)plVar4;
    }
    else {
      plVar12 = (longlong *)*plVar1;
      lVar17 = (longlong)plVar14 - (longlong)plVar12 >> 3;
      if (lVar17 == 0) {
        lVar17 = 1;
LAB_1800cd8b5:
        plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8,*(undefined1 *)(lVar6 + 0x98));
        plVar14 = *(longlong **)(lVar6 + 0x88);
        plVar12 = (longlong *)*plVar1;
        plVar18 = plVar7;
      }
      else {
        lVar17 = lVar17 * 2;
        plVar18 = plVar7;
        if (lVar17 != 0) goto LAB_1800cd8b5;
      }
      for (; plVar12 != plVar14; plVar12 = plVar12 + 1) {
        *plVar7 = *plVar12;
        *plVar12 = 0;
        plVar7 = plVar7 + 1;
      }
      *plVar7 = (longlong)plVar4;
      plVar14 = *(longlong **)(lVar6 + 0x88);
      plVar12 = (longlong *)*plVar1;
      if (plVar12 != plVar14) {
        do {
          if ((longlong *)*plVar12 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar12 + 0x38))();
          }
          plVar12 = plVar12 + 1;
        } while (plVar12 != plVar14);
        plVar12 = (longlong *)*plVar1;
      }
      if (plVar12 != (longlong *)0x0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)plVar18;
      *(longlong **)(lVar6 + 0x88) = plVar7 + 1;
      *(longlong **)(lVar6 + 0x90) = plVar18 + lVar17;
    }
    puVar8 = puVar2;
    if (*(undefined8 **)(lVar6 + 0xb0) != (undefined8 *)0x0) {
      puVar15 = *(undefined8 **)(lVar6 + 0xb0);
      do {
        if ((int)plVar4[0xb] == 0) {
          bVar5 = false;
          puVar16 = (undefined8 *)puVar15[1];
        }
        else {
          if (*(int *)(puVar15 + 6) == 0) {
            bVar5 = true;
          }
          else {
            pbVar9 = (byte *)plVar4[10];
            lVar17 = puVar15[5] - (longlong)pbVar9;
            do {
              uVar10 = (uint)pbVar9[lVar17];
              iVar13 = *pbVar9 - uVar10;
              if (*pbVar9 != uVar10) break;
              pbVar9 = pbVar9 + 1;
            } while (uVar10 != 0);
            bVar5 = 0 < iVar13;
            if (iVar13 < 1) {
              puVar16 = (undefined8 *)puVar15[1];
              goto LAB_1800cd9db;
            }
          }
          puVar16 = (undefined8 *)*puVar15;
        }
LAB_1800cd9db:
        if (bVar5) {
          puVar15 = puVar8;
        }
        puVar8 = puVar15;
        puVar15 = puVar16;
      } while (puVar16 != (undefined8 *)0x0);
    }
    if (puVar8 == puVar2) {
LAB_1800cda2a:
      puVar8 = (undefined8 *)tree_map_insert_by_string(puVar2,local_50);
      puVar8 = (undefined8 *)*puVar8;
    }
    else if (*(int *)(puVar8 + 6) != 0) {
      if ((int)plVar4[0xb] != 0) {
        pbVar9 = (byte *)puVar8[5];
        lVar17 = plVar4[10] - (longlong)pbVar9;
        do {
          bVar3 = *pbVar9;
          uVar10 = (uint)pbVar9[lVar17];
          if (bVar3 != uVar10) break;
          pbVar9 = pbVar9 + 1;
        } while (uVar10 != 0);
        if ((int)(bVar3 - uVar10) < 1) goto LAB_1800cda42;
      }
      goto LAB_1800cda2a;
    }
LAB_1800cda42:
    *(int *)(puVar8 + 8) = iVar11;
    iVar11 = iVar11 + 1;
    lVar17 = FUN_180772760();
  } while( true );
}




/* particle_effect_resolve_bindings @ 0x1800cda80 */

// Function: particle_effect_resolve_bindings
// Purpose: Performs particle effect resolve bindings.
// Description: Implementation of particle_effect_resolve_bindings; see body for parameter and behavior details.
void particle_effect_resolve_bindings(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  float fVar11;
  undefined8 uVar12;
  longlong *local_60;
  longlong *plStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar12 = 0xfffffffffffffffe;
  lVar8 = DAT_180d91df0 + 0x20;
  for (lVar7 = *(longlong *)(DAT_180d91df0 + 0x28); lVar7 != lVar8; lVar7 = FUN_180772760(lVar7)) {
    lVar1 = *(longlong *)(lVar7 + 0x40);
    if (*(int *)(lVar1 + 0x28) < 1) {
      *(undefined4 *)(lVar1 + 0x38) = 0xffffffff;
    }
    else {
      uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))
                        (DAT_180d91d00,lVar1 + 0x18,param_3,param_4,uVar12);
      *(undefined4 *)(lVar1 + 0x38) = uVar6;
    }
    local_60 = (longlong *)0x0;
    plStack_58 = (longlong *)0x0;
    local_50 = 0;
    local_48 = 3;
    FUN_1802fc190(lVar1,&local_60);
    plVar5 = plStack_58;
    plVar4 = local_60;
    for (plVar10 = local_60; plVar2 = plVar4, plVar10 != plVar5; plVar10 = plVar10 + 1) {
      plVar2 = (longlong *)*plVar10;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar9 = *(longlong **)(lVar1 + 200);
      if (plVar9 != *(longlong **)(lVar1 + 0xd0)) {
        do {
          plVar3 = (longlong *)*plVar9;
          if ((*plVar3 == *(longlong *)((longlong)plVar2 + 0x34)) &&
             (plVar3[1] == *(longlong *)((longlong)plVar2 + 0x3c))) {
            if ((int)plVar3[0x11d] != 0) {
              uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,plVar3 + 0x11b);
              *(undefined4 *)(plVar2 + 0x211) = uVar6;
              fVar11 = (float)(**(code **)(*DAT_180d91d00 + 0x130))(DAT_180d91d00,uVar6);
              *(float *)((longlong)plVar2 + 0x108c) = fVar11 * fVar11;
            }
            if ((int)plVar3[0x121] != 0) {
              uVar6 = (**(code **)(*DAT_180d91d00 + 0xe8))(DAT_180d91d00,plVar3 + 0x11f);
              *(undefined4 *)(plVar2 + 0x212) = uVar6;
              fVar11 = (float)(**(code **)(*DAT_180d91d00 + 0x130))(DAT_180d91d00,uVar6);
              *(float *)((longlong)plVar2 + 0x1094) = fVar11 * fVar11;
            }
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != *(longlong **)(lVar1 + 0xd0));
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
    }
    for (; plVar2 != plVar5; plVar2 = plVar2 + 1) {
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
    }
    if (plVar4 != (longlong *)0x0) {
      FUN_18074b280(plVar4);
    }
  }
  return;
}




/* particle_register_effect_warn @ 0x1800cdca0 */

// Function: particle_register_effect_warn
// Purpose: Performs particle register effect warn.
// Description: Implementation of particle_register_effect_warn; see body for parameter and behavior details.
undefined8 particle_register_effect_warn(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  byte *pbVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  void *_Buf2;
  undefined8 *puVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong *local_res8;
  longlong *local_res10;
  undefined1 local_res18 [16];
  
  lVar4 = DAT_180d91df0;
  lVar13 = *param_2;
  local_res8 = param_1;
  local_res10 = param_2;
  if (*(int *)(lVar13 + 0x58) == 0) {
    FUN_1807223c0("Could not register effect. All effects must have a valid name");
LAB_1800cdce1:
    if ((longlong *)*param_2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_2 + 0x38))();
    }
    return 0;
  }
  puVar1 = (undefined8 *)(DAT_180d91df0 + 0x20);
  plVar6 = (longlong *)tree_map_find_by_string(puVar1,&local_res8,lVar13 + 0x48);
  if ((undefined8 *)*plVar6 != puVar1) {
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar13 + 0x50) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(lVar13 + 0x50);
    }
    FUN_1807223c0("Could not register effect. An effect with same name %s already exists",puVar11);
    goto LAB_1800cdce1;
  }
  puVar8 = puVar1;
  if (*(undefined8 **)(lVar4 + 0x30) != (undefined8 *)0x0) {
    puVar15 = *(undefined8 **)(lVar4 + 0x30);
    do {
      if (*(int *)(lVar13 + 0x58) == 0) {
        bVar3 = false;
        puVar12 = (undefined8 *)puVar15[1];
      }
      else {
        if (*(int *)(puVar15 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar7 = *(byte **)(lVar13 + 0x50);
          lVar14 = puVar15[5] - (longlong)pbVar7;
          do {
            uVar10 = (uint)pbVar7[lVar14];
            iVar5 = *pbVar7 - uVar10;
            if (*pbVar7 != uVar10) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar10 != 0);
          bVar3 = 0 < iVar5;
          if (iVar5 < 1) {
            puVar12 = (undefined8 *)puVar15[1];
            goto LAB_1800cdd9d;
          }
        }
        puVar12 = (undefined8 *)*puVar15;
      }
LAB_1800cdd9d:
      if (bVar3) {
        puVar15 = puVar8;
      }
      puVar8 = puVar15;
      puVar15 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
  }
  if (puVar8 != puVar1) {
    if (*(int *)(puVar8 + 6) == 0) goto LAB_1800cde05;
    if (*(int *)(lVar13 + 0x58) != 0) {
      pbVar7 = (byte *)puVar8[5];
      lVar13 = *(longlong *)(lVar13 + 0x50) - (longlong)pbVar7;
      do {
        bVar2 = *pbVar7;
        uVar10 = (uint)pbVar7[lVar13];
        if (bVar2 != uVar10) break;
        pbVar7 = pbVar7 + 1;
      } while (uVar10 != 0);
      if ((int)(bVar2 - uVar10) < 1) goto LAB_1800cde05;
    }
  }
  puVar8 = (undefined8 *)tree_map_emplace_node(puVar1,&local_res8);
  puVar8 = (undefined8 *)*puVar8;
LAB_1800cde05:
  refcounted_ptr_assign(puVar8 + 8,param_2);
  *(undefined4 *)(*param_2 + 0x70) = 1;
  puVar15 = (undefined8 *)(lVar4 + 0x50);
  tree_map_node_destroy_recursive(puVar15,*(undefined8 *)(lVar4 + 0x60));
  *puVar15 = puVar15;
  *(undefined8 **)(lVar4 + 0x58) = puVar15;
  *(undefined8 *)(lVar4 + 0x60) = 0;
  *(undefined1 *)(lVar4 + 0x68) = 0;
  *(undefined8 *)(lVar4 + 0x70) = 0;
  for (puVar8 = *(undefined8 **)(lVar4 + 0x28); puVar8 != puVar1;
      puVar8 = (undefined8 *)FUN_180772760(puVar8)) {
    _Buf2 = (void *)(*(longlong *)(puVar8[8] + 0x10) + 0xc);
    puVar9 = puVar15;
    puVar12 = *(undefined8 **)(lVar4 + 0x60);
    while (puVar12 != (undefined8 *)0x0) {
      iVar5 = memcmp(puVar12 + 4,_Buf2,0x10);
      if (iVar5 < 0) {
        puVar12 = (undefined8 *)*puVar12;
      }
      else {
        puVar9 = puVar12;
        puVar12 = (undefined8 *)puVar12[1];
      }
    }
    if ((puVar9 == puVar15) || (iVar5 = memcmp(_Buf2,puVar9 + 4,0x10), iVar5 < 0)) {
      puVar9 = (undefined8 *)guid_map_emplace(puVar15,local_res18);
      puVar9 = (undefined8 *)*puVar9;
    }
    plVar6 = (longlong *)puVar8[8];
    if (plVar6 != (longlong *)0x0) {
      local_res8 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    local_res8 = (longlong *)puVar9[6];
    puVar9[6] = plVar6;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return 1;
}




/* tree_map_find_or_insert_by_name @ 0x1800cdf40 */

// Function: tree_map_find_or_insert_by_name
// Purpose: Performs tree map find or insert by name.
// Description: Implementation of tree_map_find_or_insert_by_name; see body for parameter and behavior details.
undefined8 * tree_map_find_or_insert_by_name(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8 [8];
  
  puVar10 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          lVar9 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar5 = (uint)pbVar3[lVar9];
            iVar6 = *pbVar3 - uVar5;
            if (*pbVar3 != uVar5) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_1800cdfb7;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1800cdfb7:
      if (bVar2) {
        puVar7 = puVar10;
      }
      puVar10 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
  }
  lVar9 = 0;
  if (puVar10 != param_1) {
    if (*(int *)(puVar10 + 6) == 0) {
LAB_1800ce007:
      return puVar10 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)puVar10[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce007;
    }
  }
  plVar4 = (longlong *)tree_map_insert_by_string(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* tree_map_destroy_3 @ 0x1800ce040 */

// Function: tree_map_destroy_3
// Purpose: Performs tree map destroy 3.
// Description: Implementation of tree_map_destroy_3; see body for parameter and behavior details.
void tree_map_destroy_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_map_clear_3 @ 0x1800ce060 */

// Function: tree_map_clear_3
// Purpose: Performs tree map clear 3.
// Description: Implementation of tree_map_clear_3; see body for parameter and behavior details.
void tree_map_clear_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_map_node_destroy_recursive(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_map_insert_by_string @ 0x1800ce080 */

undefined8 *
// Function: tree_map_insert_by_string
// Purpose: Performs tree map insert by string.
// Description: Implementation of tree_map_insert_by_string; see body for parameter and behavior details.
tree_map_insert_by_string(longlong *param_1,undefined8 *param_2,char param_3,longlong *param_4,longlong param_5)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_res8;
  char local_res18 [16];
  
  plVar2 = (longlong *)*param_1;
  local_res18[0] = param_3;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] == 0) || (*(int *)(param_5 + 0x10) == 0)) goto LAB_1800ce1a3;
    param_4 = plVar2;
    if (*(int *)(plVar2 + 6) != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = plVar2[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    }
LAB_1800ce177:
    uVar4 = 0;
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800ce1a3;
    if ((int)param_4[6] != 0) {
      pbVar3 = *(byte **)(param_5 + 8);
      lVar6 = param_4[5] - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar6];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    }
    if ((int)plVar2[6] == 0) goto LAB_1800ce1a3;
    pbVar3 = (byte *)plVar2[5];
    lVar6 = *(longlong *)(param_5 + 8) - (longlong)pbVar3;
    do {
      bVar1 = *pbVar3;
      uVar5 = (uint)pbVar3[lVar6];
      if (bVar1 != uVar5) break;
      pbVar3 = pbVar3 + 1;
    } while (uVar5 != 0);
    if ((int)(bVar1 - uVar5) < 1) goto LAB_1800ce1a3;
    if (*param_4 == 0) goto LAB_1800ce177;
    uVar4 = 1;
    param_4 = plVar2;
  }
  if (param_4 != (longlong *)0x0) {
    map_insert_node_str_48a(param_1,param_2,param_4,uVar4,param_5);
    return param_2;
  }
LAB_1800ce1a3:
  uVar4 = string_map_find_node(param_1,local_res18,param_5);
  if (local_res18[0] != '\0') {
    map_insert_node_str_48a(param_1,&local_res8,uVar4,0,param_5);
    uVar4 = local_res8;
  }
  *param_2 = uVar4;
  return param_2;
}




/* tree_map_node_release @ 0x1800ce1f0 */

// Function: tree_map_node_release
// Purpose: Performs tree map node release.
// Description: Implementation of tree_map_node_release; see body for parameter and behavior details.
void tree_map_node_release(undefined8 param_1,longlong param_2)

{
  if (*(longlong **)(param_2 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_2 + 0x40) + 0x38))();
  }
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




/* tree_map_destroy_recursive @ 0x1800ce270 */

// Function: tree_map_destroy_recursive
// Purpose: Performs tree map destroy recursive.
// Description: Implementation of tree_map_destroy_recursive; see body for parameter and behavior details.
void tree_map_destroy_recursive(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_map_destroy_recursive(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[8] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[8] + 0x38))();
      }
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* tree_map_emplace_node @ 0x1800ce330 */

undefined8 *
// Function: tree_map_emplace_node
// Purpose: Performs tree map emplace node.
// Description: Implementation of tree_map_emplace_node; see body for parameter and behavior details.
tree_map_emplace_node(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce454;
      }
LAB_1800ce437:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_1800ce43a:
      if (plVar5 != (longlong *)0x0) {
        string_map_emplace(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce454;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_1800ce437;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_1800ce43a;
        }
      }
    }
  }
LAB_1800ce454:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1800ce472:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1800ce472;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1800ce492;
    }
  }
  else {
LAB_1800ce492:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1800ce59b;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce59b;
    }
  }
  if (plVar8 == param_1) {
LAB_1800ce54d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800ce507;
      }
      goto LAB_1800ce54d;
    }
LAB_1800ce507:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  FUN_180722e70(plVar5 + 4,param_5);
  plVar5[8] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1800ce59b:
  *param_2 = plVar5;
  return param_2;
}




// Function: tree_map_node_destroy_recursive
// Purpose: Recursively destroys a tree-map node and its child pointers.
// Description: Walks the left (param_2[0]) and right (param_2[1]) child
//              pointers of a tree-map node, recursing on the left child first.
//              It invokes the virtual destructor at vftable offset 0x38 on the
//              node's stored object (offset 6) and frees the node itself.
/* tree_map_node_destroy_recursive @ 0x1800ce5c0 */

void tree_map_node_destroy_recursive(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_map_node_destroy_recursive(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[6] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[6] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* guid_map_emplace @ 0x1800ce640 */

undefined8 *
// Function: guid_map_emplace
// Purpose: Performs guid map emplace.
// Description: Implementation of guid_map_emplace; see body for parameter and behavior details.
guid_map_emplace(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  bool bVar8;
  
  plVar6 = (longlong *)*param_1;
  if ((param_4 == plVar6) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (iVar5 = memcmp(plVar6 + 4,param_5,0x10), param_4 = plVar6, iVar5 < 0))
    {
LAB_1800ce6ee:
      uVar7 = 0;
      goto LAB_1800ce6f1;
    }
  }
  else {
    plVar6 = (longlong *)FUN_180772760(param_4);
    iVar5 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar5 < 0) && (iVar5 = memcmp(param_5,plVar6 + 4,0x10), iVar5 < 0)) {
      if (*param_4 == 0) goto LAB_1800ce6ee;
      uVar7 = 1;
      param_4 = plVar6;
LAB_1800ce6f1:
      if (param_4 != (longlong *)0x0) {
        guid_map_insert_node(param_1,param_2,param_4,uVar7,param_5);
        return param_2;
      }
    }
  }
  bVar8 = true;
  plVar6 = (longlong *)param_1[2];
  plVar4 = param_1;
  while (plVar6 != (longlong *)0x0) {
    iVar5 = memcmp(param_5,plVar6 + 4,0x10);
    bVar8 = iVar5 < 0;
    plVar4 = plVar6;
    if (bVar8) {
      plVar6 = (longlong *)plVar6[1];
    }
    else {
      plVar6 = (longlong *)*plVar6;
    }
  }
  plVar6 = plVar4;
  if (bVar8) {
    if (plVar4 != (longlong *)param_1[1]) {
      plVar6 = (longlong *)FUN_180772390(plVar4);
      goto LAB_1800ce764;
    }
  }
  else {
LAB_1800ce764:
    iVar5 = memcmp(plVar6 + 4,param_5,0x10);
    if (-1 < iVar5) goto LAB_1800ce7e6;
  }
  if ((plVar4 == param_1) || (iVar5 = memcmp(param_5,plVar4 + 4,0x10), iVar5 < 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x38,(char)param_1[5]);
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(plVar6 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar6 + 0x24) = uVar1;
  *(undefined4 *)(plVar6 + 5) = uVar2;
  *(undefined4 *)((longlong)plVar6 + 0x2c) = uVar3;
  plVar6[6] = 0;
  FUN_1807727b0(plVar6,plVar4,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
LAB_1800ce7e6:
  *param_2 = plVar6;
  return param_2;
}




/* string_map_emplace @ 0x1800ce810 */

longlong *
// Function: string_map_emplace
// Purpose: Performs string map emplace.
// Description: Implementation of string_map_emplace; see body for parameter and behavior details.
string_map_emplace(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_1800ce87a:
      uVar5 = 1;
      goto LAB_1800ce885;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_1800ce87a;
    }
  }
  uVar5 = 0;
LAB_1800ce885:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0x40) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




/* guid_map_insert_node @ 0x1800ce8f0 */

longlong *
// Function: guid_map_insert_node
// Purpose: Performs guid map insert node.
// Description: Implementation of guid_map_insert_node; see body for parameter and behavior details.
guid_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((param_4 == '\0') && (param_3 != param_1)) {
    iVar4 = memcmp(param_5,(void *)(param_3 + 0x20),0x10);
    if (-1 < iVar4) {
      uVar6 = 1;
      goto LAB_1800ce949;
    }
  }
  uVar6 = 0;
LAB_1800ce949:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(lVar5 + 0x20) = *param_5;
  *(undefined4 *)(lVar5 + 0x24) = uVar1;
  *(undefined4 *)(lVar5 + 0x28) = uVar2;
  *(undefined4 *)(lVar5 + 0x2c) = uVar3;
  *(undefined8 *)(lVar5 + 0x30) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* flora_set_debug_flags @ 0x1800ce9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: flora_set_debug_flags
// Purpose: Performs flora set debug flags.
// Description: Implementation of flora_set_debug_flags; see body for parameter and behavior details.
void flora_set_debug_flags(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  char *_Src;
  longlong lVar7;
  undefined1 auStack_178 [32];
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  undefined8 *local_140 [2];
  longlong local_130;
  undefined8 local_128;
  longlong **local_120;
  longlong *local_118;
  longlong *local_110;
  longlong **local_108;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_128 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_130 = param_1;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *puVar3 = rglXMLObject::vftable;
  *puVar3 = rglFlora_kind::vftable;
  local_148 = puVar3 + 1;
  *local_148 = (longlong)rglString_base::vftable;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  *local_148 = (longlong)rglConstString<64>::vftable;
  puVar3[2] = puVar3 + 4;
  *(undefined4 *)(puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  plVar6 = puVar3 + 0xe;
  *plVar6 = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  *(undefined8 *)((longlong)puVar3 + 100) = 0x42480000;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0xb;
  local_140[0] = puVar3;
  strcpy_s(local_e0,0x40,"debug_flora");
  *(undefined4 *)(puVar3 + 3) = local_e8;
  _Src = "";
  if (local_f0 != (char *)0x0) {
    _Src = local_f0;
  }
  strcpy_s((char *)puVar3[2],0x40,_Src);
  local_f8 = rglString_base::vftable;
  local_120 = &local_158;
  lVar7 = 4;
  do {
    local_158 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    *local_158 = (longlong)rglFlora_seasonal_kind::vftable;
    local_118 = local_158 + 1;
    *local_118 = 0;
    local_158[2] = 0;
    local_158[3] = 0;
    *(undefined4 *)(local_158 + 4) = 3;
    local_110 = local_158 + 5;
    *local_110 = 0;
    local_158[6] = 0;
    local_158[7] = 0;
    *(undefined4 *)(local_158 + 8) = 3;
    *plVar6 = (longlong)local_158;
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x40,8,3);
    plVar5 = (longlong *)FUN_180308a60(uVar4);
    *(undefined1 *)(plVar5 + 6) = 1;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0xc;
    strcpy_s(local_80,0x40,"invalid_mesh");
    load_meta_mesh_resource();
    local_108 = &local_158;
    local_158 = local_150;
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x28))();
    }
    plVar1 = local_158;
    local_148 = local_158;
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x28))(local_158);
    }
    local_148 = (longlong *)plVar5[5];
    plVar5[5] = (longlong)plVar1;
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    FUN_180307e90(plVar5,puVar3);
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x38))();
    }
    plVar1 = (longlong *)plVar5[5];
    if (plVar1 != (longlong *)0x0) {
      uVar4 = 0x31;
      if ((~(byte)((uint)*(undefined4 *)(puVar3 + 0xc) >> 0x1c) & 1) == 0) {
        uVar4 = 1;
      }
      (**(code **)(*plVar1 + 0x138))(plVar1,uVar4);
    }
    lVar2 = *plVar6;
    local_158 = plVar5;
    vector_push_back(lVar2 + 8,&local_158);
    if ((char)plVar5[6] != '\0') {
      vector_push_back(lVar2 + 0x28,&local_158);
    }
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x38))();
    }
    local_98 = rglString_base::vftable;
    plVar6 = plVar6 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined8 **)(local_130 + 0xe8) = puVar3;
  vector_push_back(local_130 + 200,local_140);
  return;
}




/* flora_clear_kind_pointers @ 0x1800ced30 */

// Function: flora_clear_kind_pointers
// Purpose: Performs flora clear kind pointers.
// Description: Implementation of flora_clear_kind_pointers; see body for parameter and behavior details.
void flora_clear_kind_pointers(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar2 = DAT_180d91df8;
  uVar4 = 0;
  lVar3 = *(longlong *)(DAT_180d91df8 + 200);
  uVar6 = uVar4;
  if (*(longlong *)(DAT_180d91df8 + 0xd0) - lVar3 >> 3 != 0) {
    do {
      puVar1 = *(undefined8 **)(uVar4 + lVar3);
      if (puVar1 != (undefined8 *)0x0) {
        lVar3 = __RTCastToVoid(puVar1);
        (**(code **)*puVar1)(puVar1,0);
        if (lVar3 != 0) {
          FUN_18074b280(lVar3);
        }
      }
      uVar5 = (int)uVar6 + 1;
      *(undefined8 *)(uVar4 + *(longlong *)(lVar2 + 200)) = 0;
      uVar4 = uVar4 + 8;
      lVar3 = *(longlong *)(lVar2 + 200);
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(*(longlong *)(lVar2 + 0xd0) - lVar3 >> 3)
            );
  }
  *(longlong *)(lVar2 + 0xd0) = lVar3;
  return;
}




/* load_moduledata_string_list @ 0x1800cedf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: load_moduledata_string_list
// Purpose: Performs load moduledata string list.
// Description: Implementation of load_moduledata_string_list; see body for parameter and behavior details.
void load_moduledata_string_list(longlong param_1)

{
  basic_istream<char,struct_std::char_traits<char>_> bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar9;
  undefined1 *_Dst;
  longlong lVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_478 [32];
  char local_458 [8];
  undefined **local_450;
  undefined1 *local_448;
  int local_440;
  ulonglong local_438;
  undefined **local_430;
  char *local_428;
  undefined4 local_420;
  ulonglong local_418;
  undefined8 local_410;
  basic_ios<char,std::char_traits<char>_> *local_408;
  int iStack_3fc;
  longlong local_3f8 [3];
  undefined1 local_3e0 [8];
  basic_iostream<char,std::char_traits<char>_> local_3d8 [120];
  longlong local_360;
  basic_ios<char,std::char_traits<char>_> local_340 [104];
  undefined **local_2d8 [68];
  char local_b8 [128];
  ulonglong local_38;
  
  local_410 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  uVar16 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  basic_fstream_constructor(local_3f8);
  local_430 = rglVarString::vftable;
  local_418 = 0;
  local_428 = (char *)0x0;
  local_420 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x44,0x13);
  *pcVar7 = '\0';
  local_428 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  uVar15 = s__BASE_Modules_Native_ModuleData__180ae5f00._8_8_;
  local_418 = CONCAT44(local_418._4_4_,uVar5);
  *(undefined8 *)pcVar7 = s__BASE_Modules_Native_ModuleData__180ae5f00._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar15;
  uVar15 = s__BASE_Modules_Native_ModuleData__180ae5f00._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s__BASE_Modules_Native_ModuleData__180ae5f00._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar15;
  uVar4 = s__BASE_Modules_Native_ModuleData__180ae5f00._44_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180ae5f00._40_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180ae5f00._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s__BASE_Modules_Native_ModuleData__180ae5f00._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar5;
  *(undefined4 *)(pcVar7 + 0x28) = uVar3;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar4;
  uVar4 = s__BASE_Modules_Native_ModuleData__180ae5f00._60_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180ae5f00._56_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180ae5f00._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s__BASE_Modules_Native_ModuleData__180ae5f00._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar5;
  *(undefined4 *)(pcVar7 + 0x38) = uVar3;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar4;
  *(undefined4 *)(pcVar7 + 0x40) = s__BASE_Modules_Native_ModuleData__180ae5f00._64_4_;
  local_420 = 0x43;
  path_expand_base(local_2d8,&local_430);
  lVar8 = basic_filebuf_open(local_3e0);
  if (lVar8 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)),0,false);
  }
  memset(local_b8,0,0x80);
  if (local_360 != 0) {
    pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                       ((basic_istream<char,std::char_traits<char>_> *)local_3f8,local_b8,0x80);
    bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    while (((byte)bVar1 & 6) == 0) {
      local_450 = rglVarString::vftable;
      local_438 = 0;
      local_448 = (undefined1 *)0x0;
      local_440 = 0;
      lVar8 = -1;
      do {
        lVar10 = lVar8;
        lVar8 = lVar10 + 1;
      } while (local_b8[lVar10 + 1] != '\0');
      iVar12 = (int)(lVar10 + 1);
      if (iVar12 == 0) {
        local_440 = 0;
      }
      else {
        uVar13 = (int)lVar10 + 2;
        uVar6 = uVar13;
        if ((int)uVar13 < 0x10) {
          uVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *_Dst = 0;
        local_448 = _Dst;
        uVar5 = FUN_18074b310(_Dst);
        local_438 = CONCAT44(local_438._4_4_,uVar5);
        memcpy(_Dst,local_b8,(ulonglong)uVar13);
        local_440 = iVar12;
      }
      FUN_180723e70(&local_450);
      lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x28));
      FUN_180722e70(lVar8 + 0x20,&local_450);
      lVar10 = string_map_find_node(param_1,local_458,lVar8 + 0x20);
      if (local_458[0] == '\0') {
        varstring_node_free(extraout_XMM0_Da,lVar8);
      }
      else {
        uVar15 = uVar16;
        if (lVar10 != param_1) {
          if (*(int *)(lVar10 + 0x30) == 0) {
LAB_1800cf0c7:
            uVar15 = 1;
          }
          else if (*(int *)(lVar8 + 0x30) != 0) {
            pbVar11 = *(byte **)(lVar10 + 0x28);
            lVar14 = *(longlong *)(lVar8 + 0x28) - (longlong)pbVar11;
            do {
              bVar2 = *pbVar11;
              uVar6 = (uint)pbVar11[lVar14];
              if (bVar2 != uVar6) break;
              pbVar11 = pbVar11 + 1;
            } while (uVar6 != 0);
            if ((int)(bVar2 - uVar6) < 1) goto LAB_1800cf0c7;
          }
        }
        FUN_1807727b0(lVar8,lVar10,param_1,uVar15);
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      }
      local_450 = rglVarString::vftable;
      if (local_448 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_448 = (undefined1 *)0x0;
      local_438 = local_438 & 0xffffffff00000000;
      local_450 = rglString_base::vftable;
      pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                         ((basic_istream<char,std::char_traits<char>_> *)local_3f8,local_b8,0x80);
      bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    }
  }
  local_2d8[0] = rglString_base::vftable;
  local_430 = rglVarString::vftable;
  if (local_428 != (char *)0x0) {
    FUN_18074b280();
  }
  local_428 = (char *)0x0;
  local_418 = local_418 & 0xffffffff00000000;
  local_430 = rglString_base::vftable;
  local_408 = local_340;
  *(undefined ***)((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_3fc + (longlong)*(int *)(local_3f8[0] + 4)) =
       *(int *)(local_3f8[0] + 4) + -0xb8;
  basic_filebuf_destructor(local_3e0);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_3d8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_340);
  return;
}




/* basic_fstream_destructor @ 0x1800cf1f0 */

// Function: basic_fstream_destructor
// Purpose: Performs basic fstream destructor.
// Description: Implementation of basic_fstream_destructor; see body for parameter and behavior details.
void basic_fstream_destructor(longlong *param_1)

{
  basic_ios<char,std::char_traits<char>_> *this;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x17);
  *(undefined ***)(this + (longlong)*(int *)(*param_1 + 4) + -0xb8) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*param_1 + 4) + -0xbc) = *(int *)(*param_1 + 4) + -0xb8;
  basic_filebuf_destructor(param_1 + 3);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(param_1 + 4));
                    /* WARNING: Could not recover jumptable at 0x0001800cf262. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}




/* flora_load_kinds_xml @ 0x1800cf270 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

// Function: flora_load_kinds_xml
// Purpose: Performs flora load kinds xml.
// Description: Implementation of flora_load_kinds_xml; see body for parameter and behavior details.
void flora_load_kinds_xml(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 ******ppppppuVar12;
  longlong *plVar13;
  undefined8 *******pppppppuVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  byte *pbVar19;
  int iVar20;
  longlong lVar21;
  char *pcVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 *******pppppppuVar25;
  char *pcVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  char *pcVar29;
  undefined8 *******pppppppuVar30;
  undefined8 *******pppppppuVar31;
  int iVar32;
  bool bVar33;
  undefined1 auStack_31d8 [32];
  undefined **local_31b8;
  byte *local_31b0;
  int local_31a8;
  ulonglong local_31a0;
  undefined8 *******local_3198;
  undefined8 *******local_3190;
  undefined8 *******local_3188;
  undefined8 local_3180;
  longlong local_3178;
  undefined4 local_3170;
  longlong *local_3168;
  undefined8 *******local_3160;
  undefined **local_3158;
  char *local_3150;
  undefined4 local_3148;
  ulonglong local_3140;
  longlong local_3130;
  longlong local_3128;
  undefined8 *******local_3120;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  longlong local_30f8;
  undefined8 uStack_30f0;
  undefined8 local_30e8;
  undefined4 local_30e0;
  undefined8 local_30d8;
  longlong *local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  char *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  puVar6 = DAT_180d91df8;
  local_30 = 0x1800cf28c;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31d8;
  iVar32 = 0;
  local_3170 = 3;
  local_3198 = &local_3198;
  local_3190 = &local_3198;
  local_3188 = (undefined8 *******)0x0;
  local_3180 = 0;
  local_3178 = 0;
  local_3128 = *DAT_180d91cf0;
  lVar24 = *(longlong *)(local_3128 + 0x890) - *(longlong *)(local_3128 + 0x888) >> 5;
  pppppppuVar25 = local_3188;
  local_3130 = lVar24;
  if (0 < (int)lVar24) {
    local_3160 = (undefined8 *******)local_3050;
    do {
      pcVar22 = (char *)0x0;
      lVar21 = *(longlong *)(local_3128 + 0x888);
      local_30c8 = 0;
      uStack_30c0 = 0;
      local_30a8 = 0;
      local_30a0 = 0;
      local_3098 = (char *)0x0;
      local_3088 = 0;
      local_3068 = local_3050;
      local_3058 = &local_50;
      local_50 = &LAB_18005e2c0;
      local_48 = pool_allocator_free;
      local_30f8 = 0;
      uStack_30f0 = 0;
      local_30e8 = 0;
      local_30e0 = 10;
      local_3158 = rglVarString::vftable;
      local_3140 = 0;
      local_3150 = (char *)0x0;
      local_3148 = 0;
      local_3060 = (undefined1 *)local_3160;
      pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
      *pcVar9 = '\0';
      local_3150 = pcVar9;
      uVar8 = FUN_18074b310(pcVar9);
      uVar5 = s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
      uVar4 = s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
      uVar3 = s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
      local_3140 = CONCAT44(local_3140._4_4_,uVar8);
      *(undefined4 *)pcVar9 = s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar3;
      *(undefined4 *)(pcVar9 + 8) = uVar4;
      *(undefined4 *)(pcVar9 + 0xc) = uVar5;
      *(undefined8 *)(pcVar9 + 0x10) = s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_;
      *(undefined2 *)(pcVar9 + 0x18) = s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_;
      pcVar9[0x1a] = s_ModuleData_flora_kinds_xml_180ae5ed8[0x1a];
      local_3148 = 0x1a;
      FUN_1807231a0((longlong)iVar32 * 0x20 + lVar21,&local_3118,pcVar9);
      cVar7 = FUN_18071fdd0(&local_3118);
      if (cVar7 != '\0') {
        puVar17 = &DAT_180a6d643;
        if (local_3110 != (undefined1 *)0x0) {
          puVar17 = local_3110;
        }
        load_and_parse_xml_file(puVar17,&local_30c8,&local_30f8);
        pcVar29 = "flora_kinds";
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar29 != '\0');
        for (pcVar29 = local_3098; pcVar26 = pcVar22, pcVar29 != (char *)0x0;
            pcVar29 = *(char **)(pcVar29 + 0x58)) {
          pcVar18 = *(char **)pcVar29;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
            pcVar10 = pcVar22;
          }
          else {
            pcVar10 = *(char **)(pcVar29 + 0x10);
          }
          if (pcVar10 == pcVar15 + -0x180ae5f57) {
            pcVar10 = pcVar10 + (longlong)pcVar18;
            pcVar26 = pcVar29;
            if (pcVar10 <= pcVar18) break;
            lVar21 = (longlong)"flora_kinds" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar21]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar10 <= pcVar18) goto LAB_1800cf525;
            }
          }
        }
LAB_1800cf525:
        pcVar29 = "flora_kind";
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar29 != '\0');
        for (pcVar29 = *(char **)(pcVar26 + 0x30); pcVar26 = pcVar22, pcVar29 != (char *)0x0;
            pcVar29 = *(char **)(pcVar29 + 0x58)) {
          pcVar18 = *(char **)pcVar29;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
            pcVar10 = pcVar22;
          }
          else {
            pcVar10 = *(char **)(pcVar29 + 0x10);
          }
          if (pcVar10 == pcVar15 + -0x180ae5f47) {
            pcVar10 = pcVar10 + (longlong)pcVar18;
            pcVar26 = pcVar29;
            if (pcVar10 <= pcVar18) break;
            lVar21 = (longlong)"flora_kind" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar21]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar10 <= pcVar18) goto LAB_1800cf595;
            }
          }
        }
LAB_1800cf595:
        if (pcVar26 != (char *)0x0) {
LAB_1800cf5c0:
          local_31b8 = rglVarString::vftable;
          local_31a0 = 0;
          local_31b0 = (byte *)0x0;
          local_31a8 = 0;
          pcVar9 = "name";
          do {
            pcVar22 = pcVar9;
            pcVar9 = pcVar22 + 1;
          } while (*pcVar9 != '\0');
          for (puVar11 = *(undefined8 **)(pcVar26 + 0x40); puVar11 != (undefined8 *)0x0;
              puVar11 = (undefined8 *)puVar11[6]) {
            pcVar9 = (char *)*puVar11;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar29 = (char *)0x0;
            }
            else {
              pcVar29 = (char *)puVar11[2];
            }
            if (pcVar29 == pcVar22 + -0x180ae5f8f) {
              pcVar29 = pcVar29 + (longlong)pcVar9;
              if (pcVar29 <= pcVar9) {
LAB_1800cf646:
                puVar17 = &DAT_180e57a6c;
                if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                  puVar17 = (undefined1 *)puVar11[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_31b8,puVar17);
                if ((int)DAT_180d91cf0[4] == 1) {
                  puVar11 = puVar6;
                  puVar27 = (undefined8 *)puVar6[2];
                  if ((undefined8 *)puVar6[2] != (undefined8 *)0x0) goto LAB_1800cf690;
                  goto LAB_1800cf72c;
                }
                bVar33 = false;
                goto LAB_1800cf73b;
              }
              lVar24 = (longlong)&DAT_180ae5f90 - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar24]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar29 <= pcVar9) goto LAB_1800cf646;
              }
            }
          }
          goto LAB_1800cfa34;
        }
      }
LAB_1800cfaef:
      local_3118 = rglVarString::vftable;
      if (local_3110 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3110 = (undefined1 *)0x0;
      local_3100 = 0;
      local_3118 = rglString_base::vftable;
      local_3158 = rglVarString::vftable;
      FUN_18074b280(pcVar9);
      local_3150 = (char *)0x0;
      local_3140 = local_3140 & 0xffffffff00000000;
      local_3158 = rglString_base::vftable;
      if (local_30f8 != 0) {
        FUN_18074b280();
      }
      memory_pool_clear(&local_3068);
      iVar32 = iVar32 + 1;
      pppppppuVar25 = local_3188;
    } while (iVar32 < (int)lVar24);
  }
  while (pppppppuVar25 != (undefined8 *******)0x0) {
    local_3160 = pppppppuVar25;
    tree_nodes_recursive_free(&local_3198,*pppppppuVar25);
    pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
    pppppppuVar31 = pppppppuVar25 + 4;
    *pppppppuVar31 = (undefined8 ******)rglVarString::vftable;
    local_3120 = pppppppuVar31;
    if (pppppppuVar25[5] != (undefined8 ******)0x0) {
      FUN_18074b280();
    }
    pppppppuVar25[5] = (undefined8 ******)0x0;
    *(undefined4 *)(pppppppuVar25 + 7) = 0;
    *pppppppuVar31 = (undefined8 ******)rglString_base::vftable;
    FUN_18074b280(pppppppuVar25);
    pppppppuVar25 = pppppppuVar14;
  }
  s_ModuleData_flora_kinds_xml_180ae5ed8[0] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[1] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[2] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[3] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[4] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[5] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[6] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[7] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[8] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[9] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[10] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,2)
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xb] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xc] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xd] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xe] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xf] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x10] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x11] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x12] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x13] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x14] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,4);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x15] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,5);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x16] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,6);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x17] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,7);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x18] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x19] =
       SUB21(s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_,1);
  return;
LAB_1800cf690:
  do {
    if (local_31a8 == 0) {
      bVar33 = false;
      puVar28 = (undefined8 *)puVar27[1];
    }
    else {
      if (*(int *)(puVar27 + 6) == 0) {
        bVar33 = true;
      }
      else {
        pbVar19 = local_31b0;
        do {
          uVar16 = (uint)pbVar19[puVar27[5] - (longlong)local_31b0];
          iVar20 = *pbVar19 - uVar16;
          if (*pbVar19 != uVar16) break;
          pbVar19 = pbVar19 + 1;
        } while (uVar16 != 0);
        bVar33 = 0 < iVar20;
        if (iVar20 < 1) {
          puVar28 = (undefined8 *)puVar27[1];
          goto LAB_1800cf6eb;
        }
      }
      puVar28 = (undefined8 *)*puVar27;
    }
LAB_1800cf6eb:
    if (bVar33) {
      puVar27 = puVar11;
    }
    puVar11 = puVar27;
    puVar27 = puVar28;
  } while (puVar28 != (undefined8 *)0x0);
  if (puVar11 == puVar6) {
LAB_1800cf72c:
    puVar11 = puVar6;
  }
  else if (*(int *)(puVar11 + 6) != 0) {
    if (local_31a8 != 0) {
      pbVar19 = (byte *)puVar11[5];
      lVar24 = -(longlong)pbVar19;
      do {
        bVar1 = *pbVar19;
        uVar16 = (uint)pbVar19[(longlong)(local_31b0 + lVar24)];
        if (bVar1 != uVar16) break;
        pbVar19 = pbVar19 + 1;
      } while (uVar16 != 0);
      if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf72f;
    }
    goto LAB_1800cf72c;
  }
LAB_1800cf72f:
  bVar33 = puVar11 == puVar6;
LAB_1800cf73b:
  pppppppuVar25 = local_3188;
  pppppppuVar31 = &local_3198;
  if (local_3188 != (undefined8 *******)0x0) {
    do {
      if (local_31a8 == 0) {
        bVar2 = false;
        pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
      }
      else {
        if (*(int *)(pppppppuVar25 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar19 = local_31b0;
          do {
            uVar16 = (uint)pbVar19[(longlong)pppppppuVar25[5] - (longlong)local_31b0];
            iVar20 = *pbVar19 - uVar16;
            if (*pbVar19 != uVar16) break;
            pbVar19 = pbVar19 + 1;
          } while (uVar16 != 0);
          bVar2 = 0 < iVar20;
          if (iVar20 < 1) {
            pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
            goto LAB_1800cf797;
          }
        }
        pppppppuVar14 = (undefined8 *******)*pppppppuVar25;
      }
LAB_1800cf797:
      pppppppuVar30 = pppppppuVar25;
      if (bVar2) {
        pppppppuVar30 = pppppppuVar31;
      }
      pppppppuVar25 = pppppppuVar14;
      pppppppuVar31 = pppppppuVar30;
    } while (pppppppuVar14 != (undefined8 *******)0x0);
    if ((undefined8 ********)pppppppuVar30 != &local_3198) {
      if (*(int *)(pppppppuVar30 + 6) == 0) goto LAB_1800cfa34;
      if (local_31a8 != 0) {
        ppppppuVar12 = pppppppuVar30[5];
        lVar24 = (longlong)local_31b0 - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cfa34;
      }
    }
  }
  if (bVar33) goto LAB_1800cfa34;
  plVar13 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *plVar13 = (longlong)rglXMLObject::vftable;
  *plVar13 = (longlong)rglFlora_kind::vftable;
  local_30d0 = plVar13 + 1;
  *local_30d0 = (longlong)rglString_base::vftable;
  plVar13[2] = 0;
  *(undefined4 *)(plVar13 + 3) = 0;
  *local_30d0 = (longlong)rglConstString<64>::vftable;
  plVar13[2] = (longlong)(plVar13 + 4);
  *(undefined4 *)(plVar13 + 3) = 0;
  *(undefined1 *)(plVar13 + 4) = 0;
  plVar13[0xe] = 0;
  plVar13[0xf] = 0;
  plVar13[0x10] = 0;
  plVar13[0x11] = 0;
  *(undefined8 *)((longlong)plVar13 + 100) = 0x42480000;
  *(undefined4 *)(plVar13 + 0xc) = 0;
  local_3168 = plVar13;
  (**(code **)(*plVar13 + 8))(plVar13,pcVar26);
  *(int *)(plVar13 + 0xd) = iVar32;
  local_3168 = plVar13;
  vector_push_back(DAT_180d91df8 + 0x19,&local_3168);
  plVar13 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3170);
  pppppppuVar25 = (undefined8 *******)(plVar13 + 4);
  FUN_180722e70(pppppppuVar25,&local_31b8);
  local_3168 = plVar13;
  bVar33 = true;
  pppppppuVar31 = &local_3198;
  pppppppuVar14 = local_3188;
  while (pppppppuVar14 != (undefined8 *******)0x0) {
    pppppppuVar31 = pppppppuVar14;
    if (*(int *)(pppppppuVar14 + 6) == 0) {
      bVar33 = false;
LAB_1800cf8f0:
      pppppppuVar14 = (undefined8 *******)*pppppppuVar14;
    }
    else {
      if ((int)plVar13[6] == 0) {
        bVar33 = true;
      }
      else {
        ppppppuVar12 = pppppppuVar14[5];
        lVar24 = plVar13[5] - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        bVar33 = 0 < (int)(bVar1 - uVar16);
      }
      if (!bVar33) goto LAB_1800cf8f0;
      pppppppuVar14 = (undefined8 *******)pppppppuVar14[1];
    }
  }
  pppppppuVar14 = pppppppuVar31;
  if (bVar33) {
    if (pppppppuVar31 != local_3190) {
      pppppppuVar14 = (undefined8 *******)FUN_180772390(pppppppuVar31);
      goto LAB_1800cf911;
    }
  }
  else {
LAB_1800cf911:
    if ((int)plVar13[6] == 0) {
LAB_1800cf9e9:
      *pppppppuVar25 = (undefined8 ******)rglVarString::vftable;
      local_3120 = pppppppuVar25;
      if (plVar13[5] != 0) {
        FUN_18074b280();
      }
      plVar13[5] = 0;
      *(undefined4 *)(plVar13 + 7) = 0;
      *pppppppuVar25 = (undefined8 ******)rglString_base::vftable;
      FUN_18074b280(plVar13);
      goto LAB_1800cfa34;
    }
    if (*(int *)(pppppppuVar14 + 6) != 0) {
      pbVar19 = (byte *)plVar13[5];
      lVar24 = (longlong)pppppppuVar14[5] - (longlong)pbVar19;
      do {
        bVar1 = *pbVar19;
        uVar16 = (uint)pbVar19[lVar24];
        if (bVar1 != uVar16) break;
        pbVar19 = pbVar19 + 1;
      } while (uVar16 != 0);
      if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf9e9;
    }
  }
  if ((undefined8 ********)pppppppuVar31 == &local_3198) {
LAB_1800cf9cd:
    uVar23 = 0;
  }
  else {
    if (*(int *)(pppppppuVar31 + 6) != 0) {
      if ((int)plVar13[6] != 0) {
        ppppppuVar12 = pppppppuVar31[5];
        lVar24 = plVar13[5] - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf987;
      }
      goto LAB_1800cf9cd;
    }
LAB_1800cf987:
    uVar23 = 1;
  }
  FUN_1807727b0(plVar13,pppppppuVar31,&local_3198,uVar23);
  local_3178 = local_3178 + 1;
LAB_1800cfa34:
  pcVar9 = "flora_kind";
  do {
    pcVar22 = pcVar9;
    pcVar9 = pcVar22 + 1;
  } while (*pcVar9 != '\0');
  for (pcVar9 = *(char **)(pcVar26 + 0x58); pcVar26 = (char *)0x0, pcVar9 != (char *)0x0;
      pcVar9 = *(char **)(pcVar9 + 0x58)) {
    pcVar29 = *(char **)pcVar9;
    if (pcVar29 == (char *)0x0) {
      pcVar29 = &DAT_180e57a6c;
      pcVar15 = (char *)0x0;
    }
    else {
      pcVar15 = *(char **)(pcVar9 + 0x10);
    }
    if (pcVar15 == pcVar22 + -0x180ae5f47) {
      pcVar15 = pcVar15 + (longlong)pcVar29;
      pcVar26 = pcVar9;
      if (pcVar15 <= pcVar29) break;
      lVar24 = (longlong)"flora_kind" - (longlong)pcVar29;
      while (*pcVar29 == pcVar29[lVar24]) {
        pcVar29 = pcVar29 + 1;
        if (pcVar15 <= pcVar29) goto LAB_1800cfaa5;
      }
    }
  }
LAB_1800cfaa5:
  local_31b8 = rglVarString::vftable;
  if (local_31b0 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_31b0 = (byte *)0x0;
  local_31a0 = local_31a0 & 0xffffffff00000000;
  local_31b8 = rglString_base::vftable;
  lVar24 = local_3130;
  pcVar9 = local_3150;
  if (pcVar26 == (char *)0x0) goto LAB_1800cfaef;
  goto LAB_1800cf5c0;
}



