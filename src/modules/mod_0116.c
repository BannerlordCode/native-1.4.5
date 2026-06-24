/* Module 116: address range 0x1809bfcb0 .. 0x1809cfe30 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1809bfcb0 @ 0x1809bfcb0 */

void FUN_1809bfcb0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -0x30);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_1809bfcd7;
  plVar3 = plVar3 + 6;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_1809bfcd7:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -0x30);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 6;
    }
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  return;
}




/* FUN_1809bfd40 @ 0x1809bfd40 */

void FUN_1809bfd40(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined ***)(param_1 + 0x70) = &PTR_FUN_180a3b268;
  FUN_1809bfcb0(param_1 + 0x48);
  fmod_memory_free(param_1 + 0x38);
  plVar1 = *(longlong **)(param_1 + 0x20);
  plVar3 = (longlong *)(param_1 + 0x20);
  plVar2 = plVar1;
  while (plVar1 != plVar3) {
    if (plVar2 != plVar3) {
      plVar1 = (longlong *)*plVar2;
      *(longlong **)plVar2[1] = plVar1;
      *(longlong *)(*plVar2 + 8) = plVar2[1];
      plVar2[1] = (longlong)plVar2;
      *plVar2 = (longlong)plVar2;
      plVar2 = plVar1;
    }
  }
  **(longlong **)(param_1 + 0x28) = *plVar3;
  *(undefined8 *)(*plVar3 + 8) = *(undefined8 *)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar3;
  *plVar3 = (longlong)plVar3;
  **(undefined8 **)(param_1 + 0x28) = plVar3;
  *(undefined8 *)(*plVar3 + 8) = *(undefined8 *)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar3;
  *plVar3 = (longlong)plVar3;
  return;
}




/* FUN_1809bfde0 @ 0x1809bfde0 */

int FUN_1809bfde0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  bVar4 = *(char *)(param_1 + 0x10) != '\0';
  if (bVar4) {
    FUN_180842320(uVar2);
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    iVar3 = fmod_resource_loader_release(param_1,param_2);
    if (iVar3 != 0) goto LAB_1809bfe95;
  }
  else if (*(int *)(param_2 + 0x48) == 7) {
    plVar1 = (longlong *)(param_2 + 0x30);
    **(longlong **)(param_2 + 0x38) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x38);
    *(longlong **)(param_2 + 0x38) = plVar1;
    *plVar1 = (longlong)plVar1;
    LOCK();
    *(undefined4 *)(param_2 + 0x48) = 5;
    UNLOCK();
    if (((*(longlong *)(param_2 + 0x40) == 0) ||
        (iVar3 = fmod_sound_get_length(*(longlong *)(param_2 + 0x40),local_res8,8), iVar3 != 0)) ||
       (local_res8[0] == -1)) {
      local_res8[0] = 0;
    }
    *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + local_res8[0];
    *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) - local_res8[0];
  }
  iVar3 = 0;
LAB_1809bfe95:
  if (bVar4) {
    FUN_1808423c0(uVar2);
  }
  return iVar3;
}




/* fmod_resource_loader_load @ 0x1809bfec0 */

int fmod_resource_loader_load(undefined8 *param_1)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  int local_res8;
  int local_res10 [2];
  longlong local_res18;
  undefined8 *local_res20;
  
  local_res8 = 0;
  lVar8 = *(longlong *)(param_1[6] + 0x10);
  local_res20 = (undefined8 *)0x0;
  if ((lVar8 != 0) && ((*(int *)(lVar8 + 0x220) == 0 || (*(int *)(lVar8 + 0x220) == 3)))) {
    local_res8 = fmod_bank_model_op_3(lVar8,*param_1,&local_res20);
  }
  puVar4 = local_res20;
  if ((local_res20 == (undefined8 *)0x0) || (iVar5 = FUN_180844990(local_res20,0), iVar5 == 0)) {
    iVar7 = *(int *)(param_1 + 8);
    if (0 < iVar7) {
      lVar8 = 0;
      do {
        cVar1 = *(char *)(param_1 + 2);
        if (cVar1 != '\0') {
          FUN_180842320(param_1[3]);
        }
        lVar2 = *(longlong *)(param_1[7] + lVar8 * 8);
        *(undefined8 *)(param_1[7] + lVar8 * 8) = 0;
        if (lVar2 != 0) {
          LOCK();
          *(undefined4 *)(lVar2 + 0x48) = 3;
          UNLOCK();
          *(undefined4 *)(lVar2 + 0x4c) = 0xffffffff;
        }
        if (cVar1 != '\0') {
          FUN_1808423c0();
        }
        if (lVar2 != 0) {
          local_res18 = 0;
          iVar5 = local_res8;
          if (local_res8 == 0) {
            iVar5 = FUN_1809bfa00(param_1[1],*(undefined8 *)(lVar2 + 8),local_res20,0,0,&local_res18
                                 );
          }
          bVar3 = false;
          cVar1 = *(char *)(param_1 + 2);
          if (cVar1 != '\0') {
            FUN_180842320();
          }
          if (*(int *)(lVar2 + 0x48) == 4) {
            LOCK();
            *(undefined4 *)(lVar2 + 0x48) = 0;
            UNLOCK();
            if (local_res18 != 0) {
              fmod_sound_release();
            }
            bVar3 = true;
          }
          else {
            if (iVar5 == 0) {
              if (((local_res18 == 0) ||
                  (iVar5 = fmod_sound_get_length(local_res18,local_res10,8), iVar5 != 0)) ||
                 (iVar5 = local_res10[0], local_res10[0] == -1)) {
                iVar5 = 0;
              }
              *(int *)((longlong)param_1 + 0x1cc) = *(int *)((longlong)param_1 + 0x1cc) + iVar5;
              LOCK();
              *(longlong *)(lVar2 + 0x40) = local_res18;
              UNLOCK();
              uVar6 = 5;
            }
            else {
              uVar6 = 6;
            }
            LOCK();
            *(undefined4 *)(lVar2 + 0x48) = uVar6;
            UNLOCK();
          }
          if (cVar1 != '\0') {
            FUN_1808423c0();
          }
          if ((bVar3) && (iVar5 = FUN_180842bd0(), iVar5 != 0)) goto LAB_1809c00cf;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < iVar7);
    }
    iVar5 = 0;
  }
LAB_1809c00cf:
  if ((puVar4 != (undefined8 *)0x0) && (iVar7 = fmod_file_read(puVar4), iVar7 == 0)) {
    (**(code **)*puVar4)(puVar4,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",0x16d,
                  1);
  }
  return iVar5;
}




/* FUN_1809c0150 @ 0x1809c0150 */

void FUN_1809c0150(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x1c4);
  while (cVar1 == '\0') {
    iVar2 = FUN_180842c00(*(undefined8 *)(param_1 + 0x58));
    if (iVar2 == 0) {
      fmod_resource_loader_init(param_1);
    }
    cVar1 = *(char *)(param_1 + 0x1c4);
  }
  return;
}




/* fmod_resource_loader_init @ 0x1809c0190 */

/* WARNING: Removing unreachable block (ram,0x0001809c04e7) */
/* WARNING: Removing unreachable block (ram,0x0001809c04fd) */
/* WARNING: Removing unreachable block (ram,0x0001809c0538) */
/* WARNING: Removing unreachable block (ram,0x0001809c0540) */
/* WARNING: Removing unreachable block (ram,0x0001809c05c4) */

ulonglong fmod_resource_loader_init(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong *plVar12;
  size_t _NumOfElements;
  longlong *plVar13;
  ulonglong uVar14;
  longlong *plVar15;
  bool bVar16;
  
  plVar1 = (longlong *)(param_1 + 0x20);
  if (((longlong *)*plVar1 != plVar1) || (*(longlong **)(param_1 + 0x28) != plVar1)) {
    bVar16 = *(char *)(param_1 + 0x10) != '\0';
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    if (bVar16) {
      FUN_180842320(uVar3);
    }
    plVar13 = (longlong *)0x0;
    plVar15 = plVar13;
    if ((longlong *)*plVar1 != plVar1) {
      plVar15 = (longlong *)*plVar1;
    }
    *(longlong **)(param_1 + 0x30) = plVar15;
    *(longlong *)plVar15[1] = *plVar15;
    *(longlong *)(*plVar15 + 8) = plVar15[1];
    plVar15[1] = (longlong)plVar15;
    *plVar15 = (longlong)plVar15;
    fVar5 = DAT_180b26f2c;
    plVar15 = (longlong *)(*(longlong *)(param_1 + 0x30) + 0x18);
    plVar1 = (longlong *)*plVar15;
    if ((plVar1 == plVar15) && (*(longlong **)(*(longlong *)(param_1 + 0x30) + 0x20) == plVar15)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
      plVar12 = plVar1 + -6;
      if (plVar1 == (longlong *)0x0) {
        plVar12 = plVar13;
      }
      plVar1 = plVar12 + 6;
      if (plVar12 == (longlong *)0x0) {
        plVar1 = plVar13;
      }
      while (plVar1 != plVar15) {
        iVar6 = *(int *)(param_1 + 0x44);
        plVar13 = plVar1 + -6;
        if (plVar1 == (longlong *)0x0) {
          plVar13 = (longlong *)0x0;
        }
        iVar9 = *(int *)(param_1 + 0x40) + 1;
        iVar10 = -iVar6;
        if (-1 < iVar6) {
          iVar10 = iVar6;
        }
        if (iVar10 < iVar9) {
          iVar10 = -iVar6;
          if (-1 < iVar6) {
            iVar10 = iVar6;
          }
          iVar10 = (int)((float)iVar10 * fVar5);
          iVar6 = iVar10;
          if (iVar10 < iVar9) {
            iVar6 = iVar9;
          }
          if (iVar6 < 8) {
            iVar10 = 8;
          }
          else if (iVar10 < iVar9) {
            iVar10 = iVar9;
          }
          uVar7 = fmod_memory_strdup(param_1 + 0x38,iVar10);
          if (uVar7 != 0) {
            if (!bVar16) {
              return (ulonglong)uVar7;
            }
            FUN_1808423c0(uVar3);
            return (ulonglong)uVar7;
          }
        }
        plVar12 = (longlong *)0x0;
        *(longlong **)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x40) * 8) =
             plVar13;
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        if (plVar1 == plVar15) break;
        lVar11 = *plVar1 + -0x30;
        if (*plVar1 == 0) {
          lVar11 = 0;
        }
        if (lVar11 != 0) {
          plVar12 = (longlong *)(lVar11 + 0x30);
        }
        *(longlong *)plVar1[1] = *plVar1;
        *(longlong *)(*plVar1 + 8) = plVar1[1];
        plVar1[1] = (longlong)plVar1;
        *plVar1 = (longlong)plVar1;
        plVar1 = plVar12;
      }
      uVar8 = 0;
      _NumOfElements = (size_t)*(int *)(param_1 + 0x40);
      if (*(longlong *)(*(longlong *)(param_1 + 0x30) + 0x10) != 0) {
        qsort(*(void **)(param_1 + 0x38),_NumOfElements,8,FUN_1809c0e90);
      }
      uVar14 = uVar8;
      if (0 < (longlong)_NumOfElements) {
        do {
          LOCK();
          *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + uVar8 * 8) + 0x48) = 2;
          UNLOCK();
          lVar11 = uVar8 * 8;
          uVar8 = uVar8 + 1;
          *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x38) + lVar11) + 0x4c) = (int)uVar14;
          uVar14 = (ulonglong)((int)uVar14 + 1);
        } while ((longlong)uVar8 < (longlong)_NumOfElements);
      }
    }
    if (bVar16) {
      FUN_1808423c0(uVar3);
    }
    if ((bVar4) && (uVar8 = fmod_resource_loader_load(param_1), (int)uVar8 != 0)) {
      return uVar8;
    }
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    bVar16 = *(char *)(param_1 + 0x10) != '\0';
    if (bVar16) {
      FUN_180842320(uVar3);
    }
    plVar1 = *(longlong **)(param_1 + 0x30);
    FUN_1809bfcb0(plVar1 + 3);
    *(longlong *)plVar1[1] = *plVar1;
    *(longlong *)(*plVar1 + 8) = plVar1[1];
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",0x1cb,
                  1);
    iVar6 = *(int *)(param_1 + 0x44);
    iVar10 = -iVar6;
    if (-iVar6 < 0) {
      iVar10 = iVar6;
    }
    if (iVar10 < 0) {
      if (0 < *(int *)(param_1 + 0x40)) {
        if (!bVar16) {
          return 0x1c;
        }
        FUN_1808423c0(uVar3);
        return 0x1c;
      }
      if ((0 < iVar6) && (*(longlong *)(param_1 + 0x38) != 0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x38),
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
      }
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iVar6 = *(int *)(param_1 + 0x40);
    if (iVar6 < 0) {
      memset((void *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar6 * 8),0,(longlong)-iVar6 << 3);
    }
    plVar1 = (longlong *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x28) == plVar1)) {
      iVar6 = -*(int *)(param_1 + 0x44);
      if (-*(int *)(param_1 + 0x44) < 0) {
        iVar6 = *(int *)(param_1 + 0x44);
      }
      if (0 < iVar6) {
        if ((0 < *(int *)(param_1 + 0x44)) && (*(longlong *)(param_1 + 0x38) != 0)) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x38),
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        }
        *(undefined8 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
    }
    *(undefined8 *)(param_1 + 0x30) = 0;
    LOCK();
    *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + -1;
    UNLOCK();
    cVar2 = *(char *)(param_1 + 0x1c5);
    *(undefined1 *)(param_1 + 0x1c5) = 0;
    if (bVar16) {
      FUN_1808423c0(uVar3);
    }
    if (cVar2 != '\0') {
      uVar8 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x68));
      return uVar8;
    }
  }
  return 0;
}




/* fmod_resource_loader_process @ 0x1809c0600 */

ulonglong fmod_resource_loader_process(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar4 = (longlong *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    do {
      if (((longlong *)*plVar4 == plVar4) && (*(longlong **)(param_1 + 0x28) == plVar4))
      goto LAB_1809c0667;
      uVar2 = fmod_resource_loader_init(param_1);
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 == 0);
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    FUN_180842320(uVar1);
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x1c0)) {
      do {
        uVar2 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x58));
        if (uVar2 != 0) {
          FUN_1808423c0(uVar1);
          return (ulonglong)uVar2;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x1c0));
    }
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    FUN_1808423c0(uVar1);
LAB_1809c0667:
    plVar4 = (longlong *)0x0;
    uVar2 = fmod_resource_loader_helper(param_1);
    uVar3 = (ulonglong)uVar2;
    if ((uVar2 == 0) && (uVar3 = fmod_resource_loader_update(param_1,0), (int)uVar3 == 0)) {
      plVar5 = (longlong *)(*(longlong *)(param_1 + 0x48) + -0x30);
      if (*(longlong *)(param_1 + 0x48) == 0) {
        plVar5 = plVar4;
      }
      plVar8 = plVar4;
      if (plVar5 != (longlong *)0x0) {
        plVar8 = plVar5 + 6;
      }
      while (plVar8 != (longlong *)(param_1 + 0x48)) {
        plVar5 = plVar8 + -6;
        if (plVar8 == (longlong *)0x0) {
          plVar5 = plVar4;
        }
        plVar7 = (longlong *)(*plVar8 + -0x30);
        if (*plVar8 == 0) {
          plVar7 = plVar4;
        }
        plVar8 = plVar4;
        if (plVar7 != (longlong *)0x0) {
          plVar8 = plVar7 + 6;
        }
        uVar3 = FUN_1809c0ef0(param_1,plVar5);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        (**(code **)*plVar5)(plVar5,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",
                      0x4c,1);
      }
      *(undefined1 *)(param_1 + 0x1c4) = 1;
      if (*(char *)(param_1 + 0x10) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x58));
        if (((((int)uVar3 == 0) && (uVar3 = FUN_1808419f0(param_1 + 0x70), (int)uVar3 == 0)) &&
            (uVar3 = fmod_os_sleep(*(undefined8 *)(param_1 + 0x18),0), (int)uVar3 == 0)) &&
           ((uVar3 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x58)), (int)uVar3 == 0 &&
            (uVar3 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x60)), (int)uVar3 == 0)))) {
          uVar3 = FUN_180842bb0(*(undefined8 *)(param_1 + 0x68));
        }
      }
    }
  }
  return uVar3;
}




/* FUN_1809c07f0 @ 0x1809c07f0 */

void FUN_1809c07f0(undefined8 param_1)

{
  fmod_resource_loader_update(param_1,0);
  return;
}




/* fmod_resource_loader_update @ 0x1809c0800 */

ulonglong fmod_resource_loader_update(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  bool bVar10;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    plVar7 = (longlong *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    while (((longlong *)*plVar7 != plVar7 || (*(longlong **)(param_1 + 0x28) != plVar7))) {
      uVar3 = fmod_resource_loader_init(param_1);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
    }
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    FUN_180842320(uVar1);
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x1c0)) {
      do {
        uVar3 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x58));
        if (uVar3 != 0) {
          FUN_1808423c0(uVar1);
          return (ulonglong)uVar3;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x1c0));
    }
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    FUN_1808423c0(uVar1);
  }
  plVar7 = (longlong *)0x0;
  uVar3 = fmod_resource_loader_helper(param_1);
  uVar6 = (ulonglong)uVar3;
  do {
    if (uVar3 != 0) {
      return uVar6;
    }
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    bVar10 = *(char *)(param_1 + 0x10) != '\0';
    if (bVar10) {
      FUN_180842320(uVar1);
    }
    lVar2 = *(longlong *)(param_1 + 0x30);
    if (param_2 == 0) {
      if (((lVar2 == 0) && (plVar8 = (longlong *)(param_1 + 0x20), (longlong *)*plVar8 == plVar8))
         && (*(longlong **)(param_1 + 0x28) == plVar8)) goto LAB_1809c08ef;
    }
    else if ((lVar2 == 0) || (*(longlong *)(lVar2 + 0x10) != param_2)) {
      plVar4 = *(longlong **)(param_1 + 0x20);
      plVar8 = (longlong *)(param_1 + 0x20);
      if (plVar4 != plVar8) {
        do {
          if (plVar4[2] == param_2) {
            plVar5 = plVar4 + 3;
            if (((longlong *)*plVar5 != plVar5) || ((longlong *)plVar4[4] != plVar5))
            goto LAB_1809c0987;
            plVar4[2] = 0;
            if (plVar4 == plVar8) break;
          }
          plVar4 = (longlong *)*plVar4;
          if (plVar4 == plVar8) break;
        } while( true );
      }
LAB_1809c08ef:
      if (bVar10) {
        FUN_1808423c0(uVar1);
      }
      plVar8 = (longlong *)(*(longlong *)(param_1 + 0x48) + -0x30);
      if (*(longlong *)(param_1 + 0x48) == 0) {
        plVar8 = plVar7;
      }
      plVar4 = plVar7;
      if (plVar8 != (longlong *)0x0) {
        plVar4 = plVar8 + 6;
      }
      while( true ) {
        do {
          if (plVar4 == (longlong *)(param_1 + 0x48)) {
            return 0;
          }
          plVar8 = plVar4 + -6;
          if (plVar4 == (longlong *)0x0) {
            plVar8 = plVar7;
          }
          plVar5 = (longlong *)(*plVar4 + -0x30);
          if (*plVar4 == 0) {
            plVar5 = plVar7;
          }
          plVar4 = plVar7;
          if (plVar5 != (longlong *)0x0) {
            plVar4 = plVar5 + 6;
          }
          plVar5 = (longlong *)(**(code **)(*(longlong *)plVar8[1] + 8))();
        } while ((param_2 != 0) && ((plVar5 == (longlong *)0x0 || (*plVar5 != param_2))));
        uVar6 = FUN_1809c0ef0(param_1,plVar8);
        if ((int)uVar6 != 0) break;
        (**(code **)*plVar8)(plVar8,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar8,
                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",
                      0x2b8,1);
      }
      return uVar6;
    }
LAB_1809c0987:
    *(undefined1 *)(param_1 + 0x1c5) = 1;
    if (bVar10) {
      FUN_1808423c0(uVar1);
    }
    uVar6 = FUN_180842c00(*(undefined8 *)(param_1 + 0x68));
    uVar3 = (uint)uVar6;
  } while( true );
}




/* fmod_studio_sample_load_thread @ 0x1809c0a60 */

undefined8
fmod_studio_sample_load_thread(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,char param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  *(char *)(param_1 + 2) = param_5;
  iVar1 = 0;
  if (0 < param_4) {
    iVar1 = param_4;
  }
  param_1[1] = param_3;
  *(int *)((longlong)param_1 + 0x1d4) = iVar1;
  if (param_5 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = fmod_os_get_thread_id(param_1 + 3,0);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_180842b70(param_1 + 0xb);
      if ((int)uVar2 == 0) {
        uVar2 = FUN_180842b70(param_1 + 0xc);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_180842b70(param_1 + 0xd);
          if ((int)uVar2 == 0) {
            uVar2 = FUN_180841b20(param_1 + 0xe,"FMOD Studio sample load thread",FUN_1809c0150,
                                  param_1,10,0,1,*param_1,(char)uVar2);
            return uVar2;
          }
        }
      }
    }
  }
  return uVar2;
}




/* fmod_resource_loader_release @ 0x1809c0b10 */

undefined8 * fmod_resource_loader_release(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  bVar10 = *(char *)(param_1 + 0x10) != '\0';
  if (bVar10) {
    FUN_180842320(uVar2);
  }
  LOCK();
  *(undefined4 *)(param_2 + 0x48) = 1;
  UNLOCK();
  puVar3 = (undefined8 *)(**(code **)(**(longlong **)(param_2 + 8) + 8))();
  puVar8 = (undefined8 *)0x0;
  puVar5 = puVar8;
  if ((puVar3 != (undefined8 *)0x0) &&
     ((*(int *)(puVar3 + 1) == -1 ||
      (puVar5 = (undefined8 *)*puVar3, *(int *)((longlong)puVar3 + 0xc) == -1)))) {
    LOCK();
    *(undefined4 *)(param_2 + 0x48) = 6;
    UNLOCK();
    goto LAB_1809c0cc1;
  }
  plVar1 = (longlong *)(param_1 + 0x20);
  for (plVar4 = *(longlong **)(param_1 + 0x20); plVar4 != plVar1; plVar4 = (longlong *)*plVar4) {
    if ((undefined8 *)plVar4[2] == puVar5) goto LAB_1809c0c6b;
    if (plVar4 == plVar1) break;
  }
  LOCK();
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
  UNLOCK();
  plVar4 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp"
                         ,0xae,0,0,1);
  if (plVar4 == (longlong *)0x0) {
    puVar8 = (undefined8 *)0x26;
    goto LAB_1809c0cc1;
  }
  *plVar4 = (longlong)plVar4;
  plVar4[1] = (longlong)plVar4;
  plVar4[2] = 0;
  plVar6 = plVar4 + 3;
  plVar4[4] = 0;
  *plVar6 = (longlong)plVar6;
  plVar4[4] = (longlong)plVar6;
  puVar5 = puVar8;
  if (puVar3 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)*puVar3;
  }
  plVar4[2] = (longlong)puVar5;
  plVar6 = (longlong *)*plVar4;
  puVar5 = puVar8;
  if (plVar6 == plVar4) {
LAB_1809c0c4e:
    plVar4[1] = *(longlong *)(param_1 + 0x28);
    *plVar4 = (longlong)plVar1;
    *(longlong **)(param_1 + 0x28) = plVar4;
    *(longlong **)plVar4[1] = plVar4;
    *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + 1;
LAB_1809c0c6b:
    puVar5 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar5 = puVar8;
    }
    if (puVar5 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar5;
      puVar9 = puVar8;
      if (puVar3 != puVar5) {
        do {
          puVar3 = (undefined8 *)*puVar3;
          uVar7 = (int)puVar9 + 1;
          puVar9 = (undefined8 *)(ulonglong)uVar7;
        } while (puVar3 != puVar5);
        if (uVar7 != 0) goto LAB_1809c0cbc;
      }
      puVar5[1] = plVar4[4];
      *puVar5 = plVar4 + 3;
      plVar4[4] = (longlong)puVar5;
      *(undefined8 **)puVar5[1] = puVar5;
      goto LAB_1809c0cc1;
    }
  }
  else {
    do {
      plVar6 = (longlong *)*plVar6;
      uVar7 = (int)puVar5 + 1;
      puVar5 = (undefined8 *)(ulonglong)uVar7;
    } while (plVar6 != plVar4);
    if (uVar7 == 0) goto LAB_1809c0c4e;
  }
LAB_1809c0cbc:
  puVar8 = (undefined8 *)0x1c;
LAB_1809c0cc1:
  if (bVar10) {
    FUN_1808423c0(uVar2);
  }
  return puVar8;
}




/* fmod_resource_loader_unload @ 0x1809c0d00 */

undefined8 fmod_resource_loader_unload(longlong param_1,undefined8 *param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong *plVar7;
  bool bVar8;
  uint local_res18 [4];
  
  bVar1 = false;
  if (param_3 != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    bVar8 = *(char *)(param_1 + 0x10) != '\0';
    if (bVar8) {
      FUN_180842320(uVar4);
    }
    if (param_2[8] != 0) {
      iVar2 = fmod_sound_get_length(param_2[8],local_res18,8);
      plVar6 = (longlong *)0x0;
      if ((iVar2 != 0) ||
         (plVar7 = (longlong *)(ulonglong)local_res18[0], local_res18[0] == 0xffffffff)) {
        plVar7 = plVar6;
      }
      iVar2 = (int)plVar7;
      if (iVar2 <= *(int *)(param_1 + 0x1d4)) {
        plVar7 = param_2 + 6;
        if (param_2 == (undefined8 *)0x0) {
          plVar7 = plVar6;
        }
        if (plVar7 == (longlong *)0x0) {
LAB_1809c0df1:
          if (bVar8) {
            FUN_1808423c0(uVar4);
          }
          return 0x1c;
        }
        plVar3 = (longlong *)*plVar7;
        if (plVar3 != plVar7) {
          do {
            plVar3 = (longlong *)*plVar3;
            uVar5 = (int)plVar6 + 1;
            plVar6 = (longlong *)(ulonglong)uVar5;
          } while (plVar3 != plVar7);
          if (uVar5 != 0) goto LAB_1809c0df1;
        }
        plVar7[1] = *(longlong *)(param_1 + 0x50);
        bVar1 = true;
        *plVar7 = param_1 + 0x48;
        *(longlong **)(param_1 + 0x50) = plVar7;
        *(longlong **)plVar7[1] = plVar7;
        *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) - iVar2;
        *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + iVar2;
        LOCK();
        *(undefined4 *)(param_2 + 9) = 7;
        UNLOCK();
      }
    }
    if (bVar8) {
      FUN_1808423c0(uVar4);
    }
    if (bVar1) {
      uVar4 = fmod_resource_loader_helper(param_1);
      if ((int)uVar4 == 0) {
        return 0;
      }
      return uVar4;
    }
  }
  uVar4 = FUN_1809c0ef0(param_1,param_2);
  if ((int)uVar4 == 0) {
    (**(code **)*param_2)(param_2,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",0x12e,
                  1);
    return 0;
  }
  return uVar4;
}




/* FUN_1809c0e60 @ 0x1809c0e60 */

void FUN_1809c0e60(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_1809c0ef0();
  if (iVar1 == 0) {
    fmod_resource_loader_release(param_1,param_2);
  }
  return;
}




/* FUN_1809c0e90 @ 0x1809c0e90 */

int FUN_1809c0e90(longlong *param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *param_2;
  lVar2 = (**(code **)(**(longlong **)(*param_1 + 8) + 8))();
  lVar3 = (**(code **)(**(longlong **)(lVar3 + 8) + 8))();
  if ((lVar2 == 0) || (lVar3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(lVar2 + 8) - *(int *)(lVar3 + 8);
    if (iVar1 == 0) {
      return *(int *)(lVar2 + 0xc) - *(int *)(lVar3 + 0xc);
    }
  }
  return iVar1;
}




/* FUN_1809c0ef0 @ 0x1809c0ef0 */

int FUN_1809c0ef0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_res8 [2];
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  bVar8 = *(char *)(param_1 + 0x10) != '\0';
  if (bVar8) {
    FUN_180842320(uVar2);
  }
  iVar5 = *(int *)(param_2 + 0x48);
  iVar7 = 0;
  iVar6 = 0;
  iVar4 = 0;
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      plVar1 = (longlong *)(param_2 + 0x30);
      **(longlong **)(param_2 + 0x38) = *plVar1;
      *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x38);
      *(longlong **)(param_2 + 0x38) = plVar1;
      *plVar1 = (longlong)plVar1;
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 0;
      UNLOCK();
    }
    else if (iVar5 == 2) {
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 0;
      UNLOCK();
      *(undefined8 *)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_2 + 0x4c) * 8) = 0;
    }
    else if (iVar5 == 3) {
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 4;
      UNLOCK();
      bVar9 = *(char *)(param_1 + 0x10) == '\0';
      if (!bVar9) {
        FUN_1808423c0(uVar2);
      }
      bVar8 = bVar9 && bVar8;
      iVar4 = FUN_180842c00(*(undefined8 *)(param_1 + 0x60));
      if (iVar4 == 0) {
        iVar4 = iVar6;
      }
    }
    else if (iVar5 == 5) {
      if (((*(longlong *)(param_2 + 0x40) == 0) ||
          (iVar5 = fmod_sound_get_length(*(longlong *)(param_2 + 0x40),local_res8,8), iVar5 != 0)) ||
         (local_res8[0] == -1)) {
        local_res8[0] = iVar4;
      }
      *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) - local_res8[0];
      uVar3 = *(undefined8 *)(param_2 + 0x40);
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 0;
      UNLOCK();
      LOCK();
      *(undefined8 *)(param_2 + 0x40) = 0;
      UNLOCK();
      iVar4 = fmod_sound_release(uVar3);
      if (iVar4 == 0) {
        iVar4 = iVar6;
      }
    }
    else if (iVar5 == 6) {
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 0;
      UNLOCK();
      iVar4 = iVar6;
    }
    else {
      if (iVar5 != 7) {
        if (bVar8) {
          FUN_1808423c0(uVar2);
        }
        return 0;
      }
      if (((*(longlong *)(param_2 + 0x40) == 0) ||
          (iVar5 = fmod_sound_get_length(*(longlong *)(param_2 + 0x40),local_res8,8), iVar5 != 0)) ||
         (local_res8[0] == -1)) {
        local_res8[0] = iVar4;
      }
      *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) - local_res8[0];
      plVar1 = (longlong *)(param_2 + 0x30);
      **(longlong **)(param_2 + 0x38) = *plVar1;
      *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x38);
      *(longlong **)(param_2 + 0x38) = plVar1;
      *plVar1 = (longlong)plVar1;
      uVar3 = *(undefined8 *)(param_2 + 0x40);
      LOCK();
      *(undefined4 *)(param_2 + 0x48) = 0;
      UNLOCK();
      LOCK();
      *(undefined8 *)(param_2 + 0x40) = 0;
      UNLOCK();
      iVar4 = fmod_sound_release(uVar3);
      if (iVar4 == 0) goto LAB_1809c0f60;
    }
  }
  iVar7 = iVar4;
LAB_1809c0f60:
  if (bVar8) {
    FUN_1808423c0(uVar2);
  }
  return iVar7;
}




/* FUN_1809c10c0 @ 0x1809c10c0 */

ulonglong FUN_1809c10c0(longlong param_1,char param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    plVar1 = (longlong *)(param_1 + 0x20);
    do {
      if (((longlong *)*plVar1 == plVar1) && (*(longlong **)(param_1 + 0x28) == plVar1)) break;
      uVar4 = fmod_resource_loader_init(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    } while (param_2 != '\0');
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    FUN_180842320(uVar2);
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x1c0)) {
      do {
        uVar3 = FUN_180842bd0(*(undefined8 *)(param_1 + 0x58));
        if (uVar3 != 0) {
          FUN_1808423c0(uVar2);
          return (ulonglong)uVar3;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x1c0));
    }
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    FUN_1808423c0(uVar2);
  }
  uVar4 = fmod_resource_loader_helper(param_1);
  return uVar4;
}




/* fmod_resource_loader_helper @ 0x1809c1180 */

undefined8 fmod_resource_loader_helper(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x48) + -0x30);
  if (*(longlong *)(param_1 + 0x48) == 0) {
    plVar2 = plVar5;
  }
  plVar4 = plVar5;
  if (plVar2 != (longlong *)0x0) {
    plVar4 = plVar2 + 6;
  }
  while( true ) {
    if (plVar4 == (longlong *)(param_1 + 0x48)) {
      return 0;
    }
    plVar2 = plVar4 + -6;
    if (plVar4 == (longlong *)0x0) {
      plVar2 = plVar5;
    }
    plVar3 = (longlong *)(*plVar4 + -0x30);
    if (*plVar4 == 0) {
      plVar3 = plVar5;
    }
    plVar4 = plVar5;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3 + 6;
    }
    if (*(int *)(param_1 + 0x1d0) <= *(int *)(param_1 + 0x1d4)) break;
    uVar1 = FUN_1809c0ef0(param_1,plVar2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    (**(code **)*plVar2)(plVar2,0);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_resource_loader.cpp",0x2cb,
                  1);
  }
  return 0;
}




/* FUN_1809c1270 @ 0x1809c1270 */

undefined8 * FUN_1809c1270(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR__purecall_180a5f6f8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_profile_dump_bus @ 0x1809c12a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_profile_dump_bus(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  longlong *plVar12;
  undefined1 auStack_288 [32];
  undefined1 *local_268;
  undefined4 local_260;
  float local_258 [2];
  longlong *local_250;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined1 local_238 [5];
  undefined1 local_233 [2];
  undefined1 local_231 [249];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (uVar1 <= *(int *)(param_1 + 0x48) + 1U) {
    *(uint *)(param_1 + 0x4c) = uVar1 * 2;
    local_260 = 0;
    local_268 = (undefined1 *)CONCAT44(local_268._4_4_,0x161);
    lVar7 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x30)
                          ,uVar1 * 0x250 + 0xc,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp"
                         );
    *(longlong *)(param_1 + 0x30) = lVar7;
    if (lVar7 == 0) {
      return 0x26;
    }
    *(longlong *)(param_1 + 0x38) = lVar7;
    *(longlong *)(param_1 + 0x40) = lVar7 + 0xc;
  }
  plVar12 = (longlong *)
            ((ulonglong)*(uint *)(param_1 + 0x48) * 0x128 + *(longlong *)(param_1 + 0x40));
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) + 1;
  *plVar12 = (longlong)param_3;
  plVar12[1] = 0;
  *(undefined4 *)(plVar12 + 4) = 0;
  local_250 = plVar12;
  lVar7 = (**(code **)*param_3)(param_3);
  uVar2 = *(undefined4 *)(lVar7 + 0x14);
  uVar3 = *(undefined4 *)(lVar7 + 0x18);
  uVar4 = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(plVar12 + 2) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)((longlong)plVar12 + 0x14) = uVar2;
  *(undefined4 *)(plVar12 + 3) = uVar3;
  *(undefined4 *)((longlong)plVar12 + 0x1c) = uVar4;
  lVar7 = param_3[0xf];
  local_238[0] = 0;
  local_138[0] = 0;
  uVar8 = (**(code **)*param_3)(param_3);
  sVar5 = FUN_180944330(uVar8);
  if (sVar5 == 0) {
    pcVar10 = "Input";
  }
  else if (sVar5 == 1) {
    pcVar10 = "Group";
  }
  else if (sVar5 == 2) {
    pcVar10 = "Return";
  }
  else if (sVar5 == 3) {
    pcVar10 = "Master";
  }
  else {
    pcVar10 = "Port";
    if (sVar5 != 4) {
      pcVar10 = "???";
    }
  }
  lVar9 = (**(code **)*param_3)(param_3);
  if (((*(byte *)(lVar9 + 0xc4) & 1) == 0) && (lVar9 = param_3[0xe], lVar9 != 0)) {
    lVar9 = (*(code *)**(undefined8 **)(lVar9 + 8))(lVar9 + 8);
    local_268 = (undefined1 *)0x0;
    local_248 = *(undefined4 *)(lVar9 + 0x10);
    uStack_244 = *(undefined4 *)(lVar9 + 0x14);
    uStack_240 = *(undefined4 *)(lVar9 + 0x18);
    uStack_23c = *(undefined4 *)(lVar9 + 0x1c);
    iVar6 = FUN_180977e30(*(undefined8 *)(param_1 + 0x28),&local_248,local_238,0x100);
    if (((iVar6 == 0) || (iVar6 == 0x41)) && (iVar6 = FUN_1808459e0(local_238), 7 < iVar6)) {
      local_268 = local_231;
      FUN_1808456e0(local_138,0x100,"%s Bus: %s",pcVar10);
      goto LAB_1809c1504;
    }
    pcVar11 = "%s Bus";
  }
  else {
    local_268 = (undefined1 *)0x0;
    iVar6 = FUN_180977e30(*(undefined8 *)(param_1 + 0x28),plVar12 + 2,local_238,0x100);
    if (((iVar6 == 0) || (iVar6 == 0x41)) && (iVar6 = FUN_1808459e0(local_238), 5 < iVar6)) {
      local_268 = local_233;
      FUN_1808456e0(local_138,0x100,"Global %s Bus: %s",pcVar10);
      goto LAB_1809c1504;
    }
    pcVar11 = "Global %s Bus";
  }
  FUN_1808456e0(local_138,0x100,pcVar11,pcVar10);
LAB_1809c1504:
  if ((*(int *)(param_1 + 0x50) == 1) && (lVar7 != 0)) {
    local_258[0] = -1.0;
    fmod_channelcontrol_get_audibility(lVar7,local_258);
    local_268 = (undefined1 *)(double)local_258[0];
    FUN_1808456e0((longlong)plVar12 + 0x24,0x100,"%s [%.3f]",local_138);
  }
  else {
    FUN_1808456e0((longlong)plVar12 + 0x24,0x100,&DAT_180adec74,local_138);
    if (lVar7 == 0) {
      return 0;
    }
  }
  uVar8 = fmod_profile_studiogroups_print(param_1,&local_250);
  if ((int)uVar8 == 0) {
    *local_250 = lVar7;
    local_250[1] = (longlong)param_3;
    *(undefined4 *)(local_250 + 4) = 0;
    local_250[2] = 0;
    local_250[3] = 0;
    *(undefined1 *)((longlong)local_250 + 0x24) = 0;
    return 0;
  }
  return uVar8;
}




/* fmod_profile_dump_event @ 0x1809c15e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_profile_dump_event(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auStack_168 [32];
  undefined8 local_148;
  longlong *local_138 [2];
  undefined1 local_128 [7];
  undefined1 local_121 [249];
  ulonglong local_28;
  ulonglong uVar7;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar7 = 0;
  if (*(int *)(param_1 + 0x48) != 1) {
    do {
      local_138[0] = (longlong *)(uVar7 * 0x128 + *(longlong *)(param_1 + 0x40));
      if (*local_138[0] == param_3) {
        if (local_138[0] != (longlong *)0x0) {
          if (local_138[0][1] != 0) {
            return 0;
          }
          local_138[0][1] = param_2;
          return 0;
        }
        goto LAB_1809c1641;
      }
      uVar5 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar5;
    } while (uVar5 < *(int *)(param_1 + 0x48) - 1U);
  }
  local_138[0] = (longlong *)0x0;
LAB_1809c1641:
  uVar8 = fmod_profile_studiogroups_print(param_1,local_138);
  plVar4 = local_138[0];
  if ((int)uVar8 == 0) {
    *local_138[0] = param_3;
    local_138[0][1] = 0;
    *(undefined4 *)(local_138[0] + 4) = 0;
    lVar9 = (*(code *)**(undefined8 **)(param_3 + 8))();
    local_148 = 0;
    uVar1 = *(undefined4 *)(lVar9 + 0x14);
    uVar2 = *(undefined4 *)(lVar9 + 0x18);
    uVar3 = *(undefined4 *)(lVar9 + 0x1c);
    *(undefined4 *)(plVar4 + 2) = *(undefined4 *)(lVar9 + 0x10);
    *(undefined4 *)((longlong)plVar4 + 0x14) = uVar1;
    *(undefined4 *)(plVar4 + 3) = uVar2;
    *(undefined4 *)((longlong)plVar4 + 0x1c) = uVar3;
    iVar6 = FUN_180977e30(*(undefined8 *)(param_1 + 0x28),plVar4 + 2,local_128,0x100);
    if (((iVar6 == 0) || (iVar6 == 0x41)) && (iVar6 = FUN_1808459e0(local_128), 7 < iVar6)) {
      FUN_1808456e0((longlong)plVar4 + 0x24,0x100,"Event: %s",local_121);
    }
    else {
      FUN_1808456e0((longlong)plVar4 + 0x24,0x100,"Event");
    }
    fmod_profile_dump_instrument(param_1,param_3,param_3 + 0x3f8);
    fmod_profile_dump_instrument(param_1,param_3,param_3 + 0x378);
    return 0;
  }
  return uVar8;
}




/* fmod_profile_dump_instrument @ 0x1809c1750 */

undefined8 fmod_profile_dump_instrument(longlong param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  float local_res18 [2];
  longlong *local_res20;
  
  plVar8 = (longlong *)0x0;
  plVar7 = (longlong *)(*(longlong *)(param_3 + 8) + -0x20);
  if (*(longlong *)(param_3 + 8) == 0) {
    plVar7 = plVar8;
  }
  plVar2 = plVar8;
  if (plVar7 != (longlong *)0x0) {
    plVar2 = plVar7 + 4;
  }
  while( true ) {
    if (plVar2 == (longlong *)(param_3 + 8)) {
      return 0;
    }
    plVar7 = plVar2 + -4;
    if (plVar2 == (longlong *)0x0) {
      plVar7 = plVar8;
    }
    lVar4 = (**(code **)(*plVar7 + 0xa8))(plVar7);
    if (lVar4 != 0) {
      uVar5 = (**(code **)(*plVar7 + 0xa8))(plVar7);
      iVar3 = FUN_180832530(uVar5,&local_res20,0);
      if (iVar3 == 0) {
        uVar1 = *(uint *)(param_1 + 0x4c);
        if (uVar1 <= *(int *)(param_1 + 0x48) + 1U) {
          *(uint *)(param_1 + 0x4c) = uVar1 * 2;
          lVar4 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                *(undefined8 *)(param_1 + 0x30),uVar1 * 0x250 + 0xc,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp"
                                ,0x161,0);
          *(longlong *)(param_1 + 0x30) = lVar4;
          if (lVar4 == 0) {
            return 0x26;
          }
          *(longlong *)(param_1 + 0x38) = lVar4;
          *(longlong *)(param_1 + 0x40) = lVar4 + 0xc;
        }
        puVar6 = (undefined8 *)
                 ((ulonglong)*(uint *)(param_1 + 0x48) * 0x128 + *(longlong *)(param_1 + 0x40));
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) + 1;
        *puVar6 = local_res20;
        puVar6[1] = param_2;
        *(undefined4 *)(puVar6 + 4) = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        if (*(int *)(param_1 + 0x50) == 1) {
          local_res18[0] = -1.0;
          (**(code **)(*local_res20 + 0x40))(local_res20,local_res18);
          FUN_1808456e0((longlong)puVar6 + 0x24,0x100,"Instrument [%.3f]",(double)local_res18[0]);
        }
        else {
          FUN_1808456e0((longlong)puVar6 + 0x24,0x100);
        }
      }
    }
    lVar4 = (**(code **)(*plVar7 + 0xb0))(plVar7);
    if ((lVar4 != 0) && (uVar5 = fmod_profile_dump_event(param_1,param_2), (int)uVar5 != 0)) break;
    lVar4 = (**(code **)(*plVar7 + 0xa0))(plVar7);
    if ((lVar4 != 0) && (uVar5 = fmod_profile_dump_instrument(param_1,param_2), (int)uVar5 != 0)) {
      return uVar5;
    }
    if (plVar2 == (longlong *)(param_3 + 8)) {
      return 0;
    }
    plVar7 = (longlong *)(*plVar2 + -0x20);
    if (*plVar2 == 0) {
      plVar7 = plVar8;
    }
    plVar2 = plVar8;
    if (plVar7 != (longlong *)0x0) {
      plVar2 = plVar7 + 4;
    }
  }
  return uVar5;
}




/* fmod_profile_studiogroups_release @ 0x1809c1960 */

int fmod_profile_studiogroups_release(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_3 != (undefined8 *)0x0) {
    iVar2 = 0;
    plVar3 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x58,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp"
                           ,0x18,0,0,1);
    if (plVar3 == (longlong *)0x0) {
      iVar2 = 0x26;
    }
    else {
      plVar4 = plVar3 + 1;
      plVar3[6] = 0;
      plVar3[7] = 0;
      plVar3[8] = 0;
      plVar3[3] = 0;
      plVar3[2] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      *plVar3 = (longlong)&PTR_LAB_180a6a878;
      *(undefined4 *)(plVar3 + 9) = 0;
      *(undefined8 *)((longlong)plVar3 + 0x4c) = 300;
      plVar3[4] = (longlong)param_1;
      plVar3[5] = param_2;
      iVar1 = fmod_profile_studiogroups_helper(plVar3);
      if ((iVar1 == 0) && (iVar1 = (**(code **)(*param_1 + 8))(param_1,plVar3), iVar1 == 0)) {
        *param_3 = plVar3;
      }
      else {
        (**(code **)(*plVar3 + 0x60))(plVar3,0);
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xc6,1);
        iVar2 = iVar1;
      }
    }
    return iVar2;
  }
  return 0x1c;
}




/* FUN_1809c1aa0 @ 0x1809c1aa0 */

undefined8 FUN_1809c1aa0(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if (param_1 != (longlong *)0x0) {
    plVar1 = param_1 + 1;
    *(longlong *)param_1[2] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[2];
    param_1[2] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
                    /* WARNING: Could not recover jumptable at 0x0001809c1ac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x10))();
    return uVar2;
  }
  return 0;
}




/* FUN_1809c1ad0 @ 0x1809c1ad0 */

int FUN_1809c1ad0(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  
  uVar7 = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  FUN_180842320(*(undefined8 *)(param_1[5] + 0xa0));
  lVar1 = *(longlong *)(param_1[5] + 0x90);
  if (*(int *)(lVar1 + 0x110) != 0) {
    uVar11 = uVar7;
    do {
      if (*(int *)(*(longlong *)(lVar1 + 0x108) + uVar7 * 4) != -1) {
        iVar6 = *(int *)(*(longlong *)(lVar1 + 0x108) + (longlong)(int)uVar11 * 4);
        goto joined_r0x0001809c1b61;
      }
      uVar11 = (ulonglong)((int)uVar11 + 1);
      uVar7 = uVar7 + 1;
    } while (uVar7 != (longlong)*(int *)(lVar1 + 0x110));
  }
  goto LAB_1809c1cb5;
LAB_1809c1bd0:
  do {
    if (*(longlong *)(plVar2[2] + 8 + (longlong)iVar12 * 0x10) != 0) {
      fmod_profile_dump_bus(param_1,0);
    }
  } while ((iVar12 != -1) &&
          (iVar12 = *(int *)(plVar2[2] + 4 + (longlong)iVar12 * 0x10), iVar12 != -1));
  if ((int)uVar10 == -1) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)((int)uVar10 + 1);
  }
  if ((int)uVar10 == (int)plVar2[1]) goto LAB_1809c1c42;
  lVar9 = (longlong)(int)uVar10;
  piVar8 = (int *)(*plVar2 + lVar9 * 4);
  while (*piVar8 == -1) {
    uVar10 = (ulonglong)((int)uVar10 + 1);
    lVar9 = lVar9 + 1;
    piVar8 = piVar8 + 1;
    if (lVar9 == (int)plVar2[1]) goto LAB_1809c1c42;
  }
  iVar12 = *(int *)(*plVar2 + (longlong)(int)uVar10 * 4);
  if (iVar12 == -1) goto LAB_1809c1c42;
  goto LAB_1809c1bd0;
joined_r0x0001809c1d10:
  if (iVar6 != -1) {
    do {
      uVar7 = 0;
      plVar2 = *(longlong **)((longlong)iVar6 * 0x20 + 0x18 + *(longlong *)(lVar1 + 0x48));
      if ((int)plVar2[1] != 0) {
        piVar8 = (int *)*plVar2;
        uVar10 = uVar7;
        do {
          if (*piVar8 != -1) {
            iVar12 = *(int *)(*plVar2 + (longlong)(int)uVar10 * 4);
            if (iVar12 != -1) goto LAB_1809c1d70;
            break;
          }
          uVar10 = (ulonglong)((int)uVar10 + 1);
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar7 != (longlong)(int)plVar2[1]);
      }
LAB_1809c1de2:
      uVar7 = 0;
    } while ((iVar6 != -1) &&
            (iVar6 = *(int *)((longlong)iVar6 * 0x20 + 0x10 + *(longlong *)(lVar1 + 0x48)),
            iVar6 != -1));
    if ((int)uVar11 != -1) {
      uVar7 = (ulonglong)((int)uVar11 + 1);
    }
    if ((int)uVar7 != *(int *)(lVar1 + 0x40)) {
      lVar9 = (longlong)(int)uVar7;
      piVar8 = (int *)(*(longlong *)(lVar1 + 0x38) + lVar9 * 4);
      do {
        if (*piVar8 != -1) {
          iVar6 = *(int *)(*(longlong *)(lVar1 + 0x38) + (longlong)(int)uVar7 * 4);
          uVar11 = uVar7;
          goto joined_r0x0001809c1d10;
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
        lVar9 = lVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (lVar9 != *(int *)(lVar1 + 0x40));
    }
    iVar6 = -1;
    uVar11 = 0xffffffff;
    goto joined_r0x0001809c1d10;
  }
  goto LAB_1809c1e4c;
LAB_1809c1d70:
  do {
    if (*(longlong *)(plVar2[2] + 8 + (longlong)iVar12 * 0x10) != 0) {
      fmod_profile_dump_event(param_1,0);
    }
  } while ((iVar12 != -1) &&
          (iVar12 = *(int *)(plVar2[2] + 4 + (longlong)iVar12 * 0x10), iVar12 != -1));
  if ((int)uVar10 == -1) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)((int)uVar10 + 1);
  }
  if ((int)uVar10 == (int)plVar2[1]) goto LAB_1809c1de2;
  lVar9 = (longlong)(int)uVar10;
  piVar8 = (int *)(*plVar2 + lVar9 * 4);
  while (*piVar8 == -1) {
    uVar10 = (ulonglong)((int)uVar10 + 1);
    lVar9 = lVar9 + 1;
    piVar8 = piVar8 + 1;
    if (lVar9 == (int)plVar2[1]) goto LAB_1809c1de2;
  }
  iVar12 = *(int *)(*plVar2 + (longlong)(int)uVar10 * 4);
  if (iVar12 == -1) goto LAB_1809c1de2;
  goto LAB_1809c1d70;
joined_r0x0001809c1b61:
  if (iVar6 != -1) {
    do {
      uVar7 = 0;
      plVar2 = *(longlong **)((longlong)iVar6 * 0x20 + 0x18 + *(longlong *)(lVar1 + 0x118));
      if ((int)plVar2[1] != 0) {
        piVar8 = (int *)*plVar2;
        uVar10 = uVar7;
        do {
          if (*piVar8 != -1) {
            iVar12 = *(int *)(*plVar2 + (longlong)(int)uVar10 * 4);
            if (iVar12 != -1) goto LAB_1809c1bd0;
            break;
          }
          uVar10 = (ulonglong)((int)uVar10 + 1);
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar7 != (longlong)(int)plVar2[1]);
      }
LAB_1809c1c42:
      uVar7 = 0;
    } while ((iVar6 != -1) &&
            (iVar6 = *(int *)((longlong)iVar6 * 0x20 + 0x10 + *(longlong *)(lVar1 + 0x118)),
            iVar6 != -1));
    if ((int)uVar11 != -1) {
      uVar7 = (ulonglong)((int)uVar11 + 1);
    }
    if ((int)uVar7 != *(int *)(lVar1 + 0x110)) {
      lVar9 = (longlong)(int)uVar7;
      piVar8 = (int *)(*(longlong *)(lVar1 + 0x108) + lVar9 * 4);
      do {
        if (*piVar8 != -1) {
          iVar6 = *(int *)(*(longlong *)(lVar1 + 0x108) + (longlong)(int)uVar7 * 4);
          uVar11 = uVar7;
          goto joined_r0x0001809c1b61;
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
        lVar9 = lVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (lVar9 != *(int *)(lVar1 + 0x110));
    }
    iVar6 = -1;
    uVar11 = 0xffffffff;
    goto joined_r0x0001809c1b61;
  }
LAB_1809c1cb5:
  uVar7 = 0;
  lVar1 = *(longlong *)(param_1[5] + 0x90);
  if (*(int *)(lVar1 + 0x40) != 0) {
    piVar8 = *(int **)(lVar1 + 0x38);
    uVar11 = uVar7;
    do {
      if (*piVar8 != -1) {
        iVar6 = *(int *)(*(longlong *)(lVar1 + 0x38) + (longlong)(int)uVar11 * 4);
        goto joined_r0x0001809c1d10;
      }
      uVar11 = (ulonglong)((int)uVar11 + 1);
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 != (longlong)*(int *)(lVar1 + 0x40));
  }
LAB_1809c1e4c:
  FUN_1808423c0();
  puVar3 = (undefined8 *)param_1[7];
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  *(int *)param_1[7] = *(int *)(param_1 + 9) * 0x128 + 0xc;
  lVar1 = param_1[7];
  uVar5 = (**(code **)*param_1)(param_1);
  *(undefined1 *)(lVar1 + 8) = uVar5;
  *(undefined1 *)(param_1[7] + 10) = 0;
  uVar4 = param_1[7];
  if (*(int *)(param_2 + 1) < 1) {
    *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + 1;
    iVar6 = (*(code *)**(undefined8 **)*param_2)((undefined8 *)*param_2,uVar4,0);
    if (iVar6 == 0x2d) {
      iVar6 = 0;
    }
    return iVar6;
  }
  return 0x1c;
}




/* fmod_profile_studiogroups_helper @ 0x1809c1f10 */

undefined8 fmod_profile_studiogroups_helper(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                        *(int *)(param_1 + 0x4c) * 0x128 + 0xc,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp"
                        ,0x3a,0);
  *(longlong *)(param_1 + 0x30) = lVar1;
  if (lVar1 == 0) {
    return 0x26;
  }
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(longlong *)(param_1 + 0x40) = lVar1 + 0xc;
  return 0;
}




/* fmod_profile_studiogroups_print @ 0x1809c1f80 */

undefined8 fmod_profile_studiogroups_print(longlong param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (uVar1 <= *(int *)(param_1 + 0x48) + 1U) {
    *(uint *)(param_1 + 0x4c) = uVar1 * 2;
    lVar2 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x30)
                          ,uVar1 * 0x250 + 0xc,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp"
                          ,0x161,0);
    *(longlong *)(param_1 + 0x30) = lVar2;
    if (lVar2 == 0) {
      return 0x26;
    }
    *(longlong *)(param_1 + 0x38) = lVar2;
    *(longlong *)(param_1 + 0x40) = lVar2 + 0xc;
  }
  *param_2 = (ulonglong)*(uint *)(param_1 + 0x48) * 0x128 + *(longlong *)(param_1 + 0x40);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  return 0;
}




/* fmod_profile_get_show_mode @ 0x1809c2030 */

undefined8 fmod_profile_get_show_mode(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*(char *)(param_2 + 8) == '\a') && (*(char *)(param_2 + 9) == '\x01')) {
    param_2 = param_2 + 0xc;
    uVar2 = FUN_180845980(param_2,"Show Audibility");
    if ((int)uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 1;
      return uVar2;
    }
    iVar1 = FUN_180845980(param_2,"Show Off");
    if ((iVar1 == 0) || (iVar1 = FUN_180845980(param_2,"Show None"), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  return 0;
}




/* fmod_profile_studiogroups_update @ 0x1809c20b0 */

undefined8 fmod_profile_studiogroups_update(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x30),
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp",
                  0x59,1);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_profile_studiogroups.cpp",
                0x5f,1);
  return 0;
}




/* FUN_1809c2130 @ 0x1809c2130 */

undefined8 * FUN_1809c2130(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  param_1[2] = puVar1;
  *puVar1 = puVar1;
  param_1[3] = 0;
  *param_1 = &PTR_LAB_180a6aa00;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)((longlong)param_1 + 99) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((longlong)param_1 + 0x67) = 0;
  *(undefined1 *)((longlong)param_1 + 0x62) = 0;
  *(undefined1 *)((longlong)param_1 + 0x69) = 0;
  return param_1;
}




/* FUN_1809c2180 @ 0x1809c2180 */

undefined8 * FUN_1809c2180(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_180a6aa00;
  if (param_1[5] != 0) {
    iVar2 = fmod_monitoring_module_update();
    if (iVar2 != 0) goto LAB_1809c21d8;
    iVar2 = fmod_os_sleep(param_1[5],0);
    if (iVar2 != 0) goto LAB_1809c21d8;
  }
  plVar1 = param_1 + 1;
  *(longlong *)param_1[2] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[2];
  param_1[2] = plVar1;
  *plVar1 = (longlong)plVar1;
LAB_1809c21d8:
  fmod_memory_free(param_1 + 6);
  *param_1 = &PTR__purecall_180a5f6f8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fmod_autocleanup_release @ 0x1809c2210 */

int fmod_autocleanup_release(longlong param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *local_res10;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  local_res10 = param_2;
  FUN_180842320(uVar1);
  if ((*(int *)(param_1 + 0x58) < 1) && (*(longlong *)(param_1 + 0x48) == 0)) {
    iVar3 = 0;
  }
  else if (*(code **)(param_1 + 0x48) == (code *)0x0) {
    if (((*(int *)(param_1 + 0x40) < 0x200001) || (iVar3 = fmod_monitoring_module_update(param_1), iVar3 == 0)) &&
       (iVar3 = FUN_180959660(param_1 + 0x30,&local_res10), iVar3 == 0)) {
      param_2 = (int *)0x0;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *local_res10;
      iVar3 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x48))(param_2,1,*(undefined8 *)(param_1 + 0x50));
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = iVar2;
    }
  }
  FUN_1808423c0(uVar1);
  if (param_2 != (int *)0x0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_autocleanup.h",0xb8,1);
  }
  return iVar3;
}




/* fmod_monitoring_module_init @ 0x1809c2300 */

undefined8 fmod_monitoring_module_init(longlong param_1,int param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp"
                                ,0xe7,0);
  *piVar3 = 0x28;
  *(undefined2 *)(piVar3 + 2) = 8;
  *(undefined1 *)((longlong)piVar3 + 10) = 3;
  piVar3[3] = param_2;
  piVar3[4] = param_3;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[5] = param_4;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar1);
  iVar4 = *(int *)(param_1 + 0x38) + 1;
  iVar2 = -*(int *)(param_1 + 0x3c);
  if (-*(int *)(param_1 + 0x3c) < 0) {
    iVar2 = *(int *)(param_1 + 0x3c);
  }
  if (iVar2 < iVar4) {
    iVar5 = (int)((float)iVar2 * DAT_180b26f2c);
    iVar2 = iVar4;
    if (iVar4 <= iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 < 8) {
      iVar5 = 8;
    }
    else if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    iVar2 = fmod_memory_strdup(param_1 + 0x30,iVar5);
    if (iVar2 != 0) goto LAB_1809c23df;
  }
  *(int **)(*(longlong *)(param_1 + 0x30) + (longlong)*(int *)(param_1 + 0x38) * 8) = piVar3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_1809c23df:
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *piVar3;
  FUN_1808423c0(uVar1);
  return 0;
}




/* fmod_monitoring_module_update @ 0x1809c2410 */

undefined8 fmod_monitoring_module_update(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar1);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x38)) {
    lVar3 = 0;
    do {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                    *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x30)),
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp",
                    0x137,1);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (iVar2 < *(int *)(param_1 + 0x38));
  }
  fmod_memory_free(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_1808423c0(uVar1);
  return 0;
}




/* FUN_1809c24b0 @ 0x1809c24b0 */

void FUN_1809c24b0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar1);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  FUN_1808423c0(uVar1);
  iVar3 = 0;
  puVar4 = (undefined1 *)(param_1 + 0x5c);
  do {
    iVar2 = fmod_monitoring_module_init(param_1,0,iVar3,*puVar4);
    if (iVar2 != 0) {
      return;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar3 < 7);
  return;
}




/* FUN_1809c2510 @ 0x1809c2510 */

int FUN_1809c2510(longlong param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar2);
  piVar1 = (int *)(param_1 + 0x58);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(longlong *)(param_1 + 0x48) == 0)) {
    *(undefined4 *)(param_1 + 99) = 0;
    *(undefined2 *)(param_1 + 0x67) = 0;
    *(undefined1 *)(param_1 + 0x69) = 0;
    iVar3 = fmod_monitoring_module_update(param_1);
    if (iVar3 != 0) goto LAB_1809c2557;
  }
  iVar3 = 0;
LAB_1809c2557:
  FUN_1808423c0(uVar2);
  return iVar3;
}




/* FUN_1809c2570 @ 0x1809c2570 */

ulonglong FUN_1809c2570(longlong param_1,int param_2)

{
  return (ulonglong)(param_1 * 48000) / (ulonglong)(longlong)param_2;
}




/* fmod_monitoring_module_release @ 0x1809c2580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_monitoring_module_release(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48;
  undefined8 local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  FUN_180842320(uVar1);
  if (*(int *)(param_1 + 0x38) == 0) {
    local_38 = 0;
    local_30 = 0xff;
    if (*(int *)(param_2 + 1) < 1) {
      *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + 1;
      iVar3 = (*(code *)**(undefined8 **)*param_2)((undefined8 *)*param_2,&local_38,0);
    }
    else {
      iVar3 = 0x1c;
    }
    goto LAB_1809c2685;
  }
  piVar2 = (int *)**(undefined8 **)(param_1 + 0x30);
  if (*(int *)(param_2 + 1) < 1) {
    *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + 1;
    iVar3 = (*(code *)**(undefined8 **)*param_2)((undefined8 *)*param_2,piVar2,0);
    if (iVar3 != 0) goto LAB_1809c2685;
    if (0 < *(int *)(param_1 + 0x38)) {
      iVar3 = *(int *)(param_1 + 0x38) + -1;
      if (0 < iVar3) {
        memmove(*(void **)(param_1 + 0x30),(void *)((longlong)*(void **)(param_1 + 0x30) + 8),
                (longlong)iVar3 << 3);
      }
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) - *piVar2;
      local_48 = 1;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),piVar2,
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp",
                    0x9b);
      iVar3 = 0;
      goto LAB_1809c2685;
    }
  }
  iVar3 = 0x1c;
LAB_1809c2685:
  FUN_1808423c0(uVar1);
  return iVar3;
}




/* FUN_1809c26b0 @ 0x1809c26b0 */

undefined8 FUN_1809c26b0(undefined8 *param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined1 uVar2;
  
  uVar1 = param_1[5];
  FUN_180842320(uVar1);
  if (*(int *)(param_1 + 7) == 0) {
    *param_2 = 0xff;
  }
  else {
    uVar2 = (**(code **)*param_1)(param_1);
    *param_2 = uVar2;
    param_2[1] = *(undefined1 *)(*(longlong *)param_1[6] + 9);
  }
  FUN_1808423c0(uVar1);
  return 0;
}




/* FUN_1809c2720 @ 0x1809c2720 */

undefined8 FUN_1809c2720(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x28) != 0) {
    return 0x1c;
  }
  fmod_os_get_thread_id((longlong *)(param_1 + 0x28),0);
  if (param_2 != (longlong *)0x0) {
    *(longlong **)(param_1 + 0x20) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001809c276d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_2 + 8))(param_2,param_1);
    return uVar1;
  }
  return 0;
}




/* fmod_monitoring_module_handler_1 @ 0x1809c27e0 */

undefined8 fmod_monitoring_module_handler_1(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined **local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined ***local_50;
  undefined **local_48;
  undefined ***local_40;
  undefined **local_38;
  int *local_30;
  longlong local_28;
  longlong local_20;
  
  local_60 = 0;
  local_68 = &PTR_LAB_180a63f18;
  local_58 = &PTR_FUN_180a63f10;
  local_50 = &local_68;
  uVar2 = FUN_18092aee0(&local_58,param_1);
  if ((int)uVar2 == 0) {
    iVar1 = (int)local_60;
    iVar4 = iVar1 + 0xc;
    piVar3 = (int *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp"
                                  ,0x28,0);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0x26;
    }
    else {
      *piVar3 = iVar4;
      *(undefined2 *)(piVar3 + 2) = 0x208;
      *(undefined1 *)((longlong)piVar3 + 10) = 3;
      local_38 = &PTR_FUN_180a66d78;
      local_30 = piVar3 + 3;
      local_28 = (longlong)iVar1;
      local_40 = &local_38;
      local_20 = 0;
      local_48 = &PTR_FUN_180a63f10;
      uVar2 = FUN_18092aee0(&local_48,param_1);
      if ((int)uVar2 == 0) {
        if (local_20 == local_28) {
          *param_2 = (longlong)piVar3;
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1c;
        }
      }
    }
  }
  return uVar2;
}




/* fmod_monitoring_module_handler_2 @ 0x1809c2920 */

undefined8 fmod_monitoring_module_handler_2(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined **local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined ***local_50;
  undefined **local_48;
  undefined ***local_40;
  undefined **local_38;
  int *local_30;
  longlong local_28;
  longlong local_20;
  
  local_60 = 0;
  local_68 = &PTR_LAB_180a63f18;
  local_58 = &PTR_FUN_180a63f10;
  local_50 = &local_68;
  uVar2 = FUN_18092b600(&local_58,param_1);
  if ((int)uVar2 == 0) {
    iVar1 = (int)local_60;
    iVar4 = iVar1 + 0xc;
    piVar3 = (int *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp"
                                  ,0x28,0);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0x26;
    }
    else {
      *piVar3 = iVar4;
      *(undefined2 *)(piVar3 + 2) = 0x108;
      *(undefined1 *)((longlong)piVar3 + 10) = 3;
      local_38 = &PTR_FUN_180a66d78;
      local_30 = piVar3 + 3;
      local_28 = (longlong)iVar1;
      local_40 = &local_38;
      local_20 = 0;
      local_48 = &PTR_FUN_180a63f10;
      uVar2 = FUN_18092b600(&local_48,param_1);
      if ((int)uVar2 == 0) {
        if (local_20 == local_28) {
          *param_2 = (longlong)piVar3;
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1c;
        }
      }
    }
  }
  return uVar2;
}




/* fmod_monitoring_module_handler_3 @ 0x1809c2a60 */

undefined8 fmod_monitoring_module_handler_3(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined **local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined ***local_50;
  undefined **local_48;
  undefined ***local_40;
  undefined **local_38;
  int *local_30;
  longlong local_28;
  longlong local_20;
  
  local_60 = 0;
  local_68 = &PTR_LAB_180a63f18;
  local_58 = &PTR_FUN_180a63f10;
  local_50 = &local_68;
  uVar2 = FUN_18092bd10(&local_58,param_1);
  if ((int)uVar2 == 0) {
    iVar1 = (int)local_60;
    iVar4 = iVar1 + 0xc;
    piVar3 = (int *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp"
                                  ,0x28,0);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0x26;
    }
    else {
      *piVar3 = iVar4;
      *(undefined2 *)(piVar3 + 2) = 0x608;
      *(undefined1 *)((longlong)piVar3 + 10) = 3;
      local_38 = &PTR_FUN_180a66d78;
      local_30 = piVar3 + 3;
      local_28 = (longlong)iVar1;
      local_40 = &local_38;
      local_20 = 0;
      local_48 = &PTR_FUN_180a63f10;
      uVar2 = FUN_18092bd10(&local_48,param_1);
      if ((int)uVar2 == 0) {
        if (local_20 == local_28) {
          *param_2 = (longlong)piVar3;
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1c;
        }
      }
    }
  }
  return uVar2;
}




/* FUN_1809c2ba0 @ 0x1809c2ba0 */

void FUN_1809c2ba0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (0 < param_2) {
    param_1 = param_1 + 0x264;
    lVar1 = (longlong)param_2;
    do {
      *(undefined8 *)(param_1 + -0x264) = 0;
      *(undefined8 *)(param_1 + -0x25c) = 0;
      *(undefined8 *)(param_1 + -0x254) = 0;
      *(undefined8 *)(param_1 + -0x24c) = 0;
      *(undefined8 *)(param_1 + -0x244) = 0;
      *(undefined8 *)(param_1 + -0x23c) = 0;
      *(undefined8 *)(param_1 + -0x234) = 0;
      *(undefined8 *)(param_1 + -0x22c) = 0;
      *(undefined8 *)(param_1 + -0x224) = 0;
      memset((void *)(param_1 + -0x21c),0,0x108);
      memset((void *)(param_1 + -0x114),0,0x108);
      *(undefined8 *)(param_1 + -0xc) = 0;
      *(undefined8 *)(param_1 + -4) = 0;
      *(undefined8 *)(param_1 + 4) = 0;
      *(undefined8 *)(param_1 + 0xc) = 0;
      param_1 = param_1 + 0x278;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  return;
}




/* FUN_1809c2c50 @ 0x1809c2c50 */

undefined8 * FUN_1809c2c50(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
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
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  return param_1;
}




/* FUN_1809c2cb0 @ 0x1809c2cb0 */

longlong FUN_1809c2cb0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined1 *)(param_1 + 0x154) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  memset((void *)(param_1 + 0x40),0,0x108);
  return param_1;
}




/* FUN_1809c2d00 @ 0x1809c2d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809c2d00(longlong param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 auStack_158 [32];
  int local_138 [2];
  undefined8 local_130;
  undefined1 local_128 [272];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  lVar5 = (*(code *)**(undefined8 **)(param_2[0xe] + 8))();
  uVar2 = *(undefined4 *)(lVar5 + 0x44);
  uVar3 = *(undefined4 *)(lVar5 + 0x48);
  uVar4 = *(undefined4 *)(lVar5 + 0x4c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar5 + 0x40);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  lVar5 = (**(code **)*param_2)(param_2);
  if (*(int *)(lVar5 + 200) == -1) {
    uVar7 = FUN_18094b520(param_2,1);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = FUN_180949570(param_2,0,local_128);
    iVar8 = (int)uVar7;
  }
  else {
    *(undefined1 *)(param_1 + 0x154) = 1;
    lVar5 = (**(code **)*param_2)();
    iVar8 = *(int *)(lVar5 + 200);
    if (iVar8 < *(int *)(param_2 + 0x11)) {
      lVar5 = param_2[0x10];
    }
    else {
      iVar8 = iVar8 - *(int *)(param_2 + 0x11);
      lVar5 = param_2[0x12];
    }
    uVar7 = *(undefined8 *)(lVar5 + (longlong)iVar8 * 8);
    uVar6 = FUN_180998d80(uVar7,1);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    uVar7 = FUN_180998120(uVar7,local_128);
    iVar8 = (int)uVar7;
  }
  if ((iVar8 == 0) && (uVar7 = FUN_1809c2e90(param_1,param_1 + 0x40,local_128), (int)uVar7 == 0)) {
    if ((*(int *)(param_1 + 0x14c) == 0) &&
       (lVar5 = *(longlong *)(param_2[0xe] + 0x2b8), lVar5 != 0)) {
      piVar1 = (int *)(param_1 + 0x148);
      if (*(longlong *)(lVar5 + 0x78) == 0) {
        if (piVar1 != (int *)0x0) {
          *piVar1 = 0;
        }
      }
      else {
        uVar7 = fmod_channelcontrol_get_dsp(*(longlong *)(lVar5 + 0x78),0xffffffff,&local_130);
        local_138[0] = (int)uVar7;
        if (local_138[0] != 0) {
          return uVar7;
        }
        fmod_dsp_get_cpu_usage(local_130,0,local_138);
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_138[0];
        }
      }
      FUN_180949620(lVar5,0,param_1 + 0x150);
    }
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
    uVar7 = 0;
  }
  return uVar7;
}




/* FUN_1809c2e90 @ 0x1809c2e90 */

undefined8 FUN_1809c2e90(undefined8 param_1,int *param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  float fVar10;
  
  sVar1 = (short)param_2[0x41];
  if ((short)param_2[0x41] <= (short)param_3[0x41]) {
    sVar1 = (short)param_3[0x41];
  }
  iVar7 = *param_3;
  iVar8 = (int)sVar1;
  *(short *)(param_2 + 0x41) = sVar1;
  iVar2 = *param_2;
  if (*param_2 <= iVar7) {
    iVar2 = iVar7;
  }
  lVar4 = 0;
  iVar7 = 0;
  *param_2 = iVar2;
  if (iVar8 < 4) {
    if (sVar1 < 1) {
      return 0;
    }
    lVar6 = (longlong)param_3 - (longlong)param_2;
  }
  else {
    lVar6 = (longlong)param_3 - (longlong)param_2;
    pfVar5 = (float *)(param_2 + 0x21);
    uVar3 = (iVar8 - 4U >> 2) + 1;
    uVar9 = (ulonglong)uVar3;
    iVar7 = uVar3 * 4;
    lVar4 = (ulonglong)uVar3 * 4;
    do {
      *pfVar5 = *(float *)((longlong)pfVar5 + lVar6) * *(float *)((longlong)pfVar5 + lVar6) +
                *pfVar5;
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + -0x80);
      if (fVar10 <= pfVar5[-0x20]) {
        fVar10 = pfVar5[-0x20];
      }
      pfVar5[-0x20] = fVar10;
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + 4);
      pfVar5[1] = fVar10 * fVar10 + pfVar5[1];
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + -0x7c);
      if (fVar10 <= pfVar5[-0x1f]) {
        fVar10 = pfVar5[-0x1f];
      }
      pfVar5[-0x1f] = fVar10;
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + 8);
      pfVar5[2] = fVar10 * fVar10 + pfVar5[2];
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + -0x78);
      if (fVar10 <= pfVar5[-0x1e]) {
        fVar10 = pfVar5[-0x1e];
      }
      pfVar5[-0x1e] = fVar10;
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + 0xc);
      pfVar5[3] = fVar10 * fVar10 + pfVar5[3];
      fVar10 = *(float *)((longlong)pfVar5 + lVar6 + -0x74);
      if (fVar10 <= pfVar5[-0x1d]) {
        fVar10 = pfVar5[-0x1d];
      }
      pfVar5[-0x1d] = fVar10;
      pfVar5 = pfVar5 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    if (iVar8 <= iVar7) {
      return 0;
    }
  }
  pfVar5 = (float *)(param_2 + lVar4 + 0x21);
  uVar9 = (ulonglong)(uint)(iVar8 - iVar7);
  do {
    *pfVar5 = *(float *)((longlong)pfVar5 + lVar6) * *(float *)((longlong)pfVar5 + lVar6) + *pfVar5;
    fVar10 = *(float *)((longlong)pfVar5 + lVar6 + -0x80);
    if (fVar10 <= pfVar5[-0x20]) {
      fVar10 = pfVar5[-0x20];
    }
    pfVar5[-0x20] = fVar10;
    pfVar5 = pfVar5 + 1;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  return 0;
}




/* FUN_1809c3000 @ 0x1809c3000 */

int FUN_1809c3000(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 local_res10;
  undefined8 local_res18;
  longlong local_res20;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  fVar3 = DAT_180b26f2c;
  uVar10 = 0;
  local_78 = 0;
  iVar11 = 0;
  local_70 = 0;
  uVar16 = uVar10;
  iVar5 = iVar11;
  if (0 < *(int *)(param_2 + 0x13) + *(int *)(param_2 + 0x11)) {
    local_res20 = (longlong)(*(int *)(param_2 + 0x13) + *(int *)(param_2 + 0x11));
    uVar12 = uVar10;
    uVar14 = uVar10;
    uVar17 = uVar10;
    do {
      iVar5 = (int)uVar17;
      iVar11 = (int)uVar12;
      iVar13 = (int)uVar14;
      if (iVar13 < *(int *)(param_2 + 0x11)) {
        puVar15 = *(undefined8 **)(param_2[0x10] + uVar10 * 8);
      }
      else {
        puVar15 = *(undefined8 **)
                   (param_2[0x12] + (longlong)(iVar13 - *(int *)(param_2 + 0x11)) * 8);
      }
      local_res18 = 0;
      iVar4 = FUN_1809c40b0(param_1,puVar15,&local_res18);
      if (iVar4 != 0) goto LAB_1809c32bf;
      if (0 < local_res18._4_4_) {
        local_res10 = CONCAT44(local_res10._4_4_,iVar5);
        iVar8 = iVar5 + 1;
        iVar4 = iVar11;
        if (iVar11 < 0) {
          iVar4 = -iVar11;
        }
        if (iVar4 < iVar8) {
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          iVar11 = (int)((float)iVar11 * fVar3);
          iVar5 = iVar8;
          if (iVar8 <= iVar11) {
            iVar5 = iVar11;
          }
          if (iVar5 < 2) {
            iVar11 = 2;
          }
          else if (iVar11 < iVar8) {
            iVar11 = iVar8;
          }
          iVar4 = fmod_memory_resize_13(&local_78,iVar11);
          if (iVar4 != 0) goto LAB_1809c32bf;
          uVar12 = local_70 >> 0x20;
          uVar16 = local_78;
          iVar5 = (int)local_70;
        }
        lVar9 = (longlong)(int)local_res10 * 0x1c;
        uVar17 = (ulonglong)(iVar5 + 1U);
        local_70 = CONCAT44(local_70._4_4_,iVar5 + 1U);
        *(undefined8 *)(lVar9 + uVar16) = 0;
        ((undefined8 *)(lVar9 + uVar16))[1] = 0;
        *(undefined8 *)(lVar9 + 0x10 + uVar16) = 0;
        *(undefined4 *)(lVar9 + 0x18 + uVar16) = 0;
        plVar6 = (longlong *)(**(code **)*puVar15)(puVar15);
        (**(code **)(*plVar6 + 0x40))(plVar6,&local_68);
        *(undefined8 *)(lVar9 + uVar16) = local_68;
        ((undefined8 *)(lVar9 + uVar16))[1] = uStack_60;
        *(int *)(lVar9 + 0x10 + uVar16) = iVar13;
        *(undefined8 *)(lVar9 + 0x14 + uVar16) = local_res18;
      }
      iVar5 = (int)uVar12;
      iVar11 = (int)uVar17;
      uVar14 = (ulonglong)(iVar13 + 1);
      uVar10 = uVar10 + 1;
    } while ((longlong)uVar10 < local_res20);
  }
  local_res10 = 0;
  iVar4 = FUN_1809c40b0(param_1,param_2,&local_res10);
  if (iVar4 == 0) {
    if ((0 < local_res10._4_4_) || (iVar11 != 0)) {
      lVar9 = (longlong)*(int *)(param_1 + 0x70);
      iVar13 = -*(int *)(param_1 + 0x74);
      if (-*(int *)(param_1 + 0x74) < 0) {
        iVar13 = *(int *)(param_1 + 0x74);
      }
      iVar4 = *(int *)(param_1 + 0x70) + 1;
      if (iVar13 < iVar4) {
        iVar8 = (int)((float)iVar13 * fVar3);
        iVar13 = iVar4;
        if (iVar4 <= iVar8) {
          iVar13 = iVar8;
        }
        if (iVar13 < 1) {
          iVar8 = 1;
        }
        else if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
        iVar4 = fmod_memory_resize_12(param_1 + 0x68,iVar8);
        if (iVar4 != 0) goto LAB_1809c32bf;
      }
      lVar1 = *(longlong *)(param_1 + 0x68);
      *(undefined8 *)(lVar1 + lVar9 * 0x30) = 0;
      *(undefined8 *)(lVar1 + 8 + lVar9 * 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x10 + lVar9 * 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x18 + lVar9 * 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x20 + lVar9 * 0x30) = 0;
      *(undefined8 *)(lVar1 + 0x28 + lVar9 * 0x30) = 0;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
      lVar1 = *(longlong *)(param_1 + 0x68);
      lVar7 = (**(code **)*param_2)(param_2);
      local_78 = 0;
      local_70 = 0;
      uVar2 = *(undefined8 *)(lVar7 + 0x18);
      puVar15 = (undefined8 *)(lVar1 + lVar9 * 0x30);
      *puVar15 = *(undefined8 *)(lVar7 + 0x10);
      puVar15[1] = uVar2;
      *(undefined4 *)(lVar1 + 0x10 + lVar9 * 0x30) = *(undefined4 *)((longlong)param_2 + 0xe4);
      *(undefined4 *)(lVar1 + 0x14 + lVar9 * 0x30) = *(undefined4 *)(param_2 + 0x11);
      *(undefined8 *)(lVar1 + 0x18 + lVar9 * 0x30) = local_res10;
      *(ulonglong *)(lVar1 + 0x20 + lVar9 * 0x30) = uVar16;
      *(int *)(lVar1 + 0x28 + lVar9 * 0x30) = iVar11;
      *(int *)(lVar1 + 0x2c + lVar9 * 0x30) = iVar5;
    }
    iVar4 = 0;
  }
LAB_1809c32bf:
  fmod_memory_alloc_4(&local_78);
  return iVar4;
}




/* FUN_1809c32f0 @ 0x1809c32f0 */

undefined8 FUN_1809c32f0(longlong param_1,undefined8 *param_2,undefined8 *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong *puVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined8 *puVar16;
  int iVar17;
  uint local_res8 [2];
  int local_res20 [2];
  ulonglong local_78;
  void *local_70;
  ulonglong *local_68;
  longlong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  iVar17 = *(int *)(param_1 + 0x18);
  plVar6 = (longlong *)(param_1 + 0x10);
  iVar7 = -*(int *)(param_1 + 0x1c);
  if (-*(int *)(param_1 + 0x1c) < 0) {
    iVar7 = *(int *)(param_1 + 0x1c);
  }
  uVar13 = iVar17 + 1;
  uVar14 = 0;
  if (iVar7 < (int)uVar13) {
    uVar8 = (uint)((float)iVar7 * DAT_180b26f2c);
    uVar4 = uVar13;
    if ((int)uVar13 <= (int)uVar8) {
      uVar4 = uVar8;
    }
    uVar9 = uVar14;
    if ((-1 < (int)uVar4) && (uVar9 = (ulonglong)uVar8, (int)uVar8 < (int)uVar13)) {
      uVar9 = (ulonglong)uVar13;
    }
    uVar5 = fmod_memory_helper_10(plVar6,uVar9);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  lVar10 = (longlong)iVar17 * 0x278;
  FUN_1809c2ba0(*plVar6 + lVar10,1);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  puVar11 = (undefined8 *)(lVar10 + *plVar6);
  lVar10 = (**(code **)*param_2)(param_2);
  uVar5 = *(undefined8 *)(lVar10 + 0x18);
  *puVar11 = *(undefined8 *)(lVar10 + 0x10);
  puVar11[1] = uVar5;
  lVar10 = (**(code **)*param_2)(param_2);
  *(uint *)(puVar11 + 4) = (uint)*(ushort *)(lVar10 + 0xc);
  uVar5 = param_3[1];
  puVar11[2] = *param_3;
  puVar11[3] = uVar5;
  *(undefined4 *)((longlong)puVar11 + 0x24) = *(undefined4 *)(param_2 + 0x11);
  lVar10 = param_2[0xe];
  iVar17 = 0;
  if (lVar10 != 0) {
    if (*(longlong *)(lVar10 + 0x80) == 0) {
      iVar17 = *(int *)(lVar10 + 0x2dc);
    }
    else {
      iVar17 = *(int *)(*(longlong *)(lVar10 + 0x80) + 8);
    }
  }
  *(int *)(puVar11 + 5) = iVar17;
  piVar1 = (int *)(puVar11 + 6);
  lVar10 = param_2[0xf];
  puVar2 = (uint *)((longlong)puVar11 + 0x2c);
  if (lVar10 == 0) {
    if (puVar2 != (uint *)0x0) {
      *puVar2 = 0;
    }
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    uVar5 = fmod_channelcontrol_get_dsp(lVar10,0xffffffff,&local_70);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    local_res8[0] = 0;
    fmod_dsp_get_cpu_usage(local_70,0,local_res8);
    if (puVar2 != (uint *)0x0) {
      *puVar2 = local_res8[0];
    }
    if (piVar1 != (int *)0x0) {
      local_res20[0] = 0;
      local_78 = local_78 & 0xffffffff00000000;
      uVar5 = fmod_channelcontrol_get_dsp(lVar10,0xfffffffd,&local_68);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      fmod_dsp_get_cpu_usage(local_68,local_res20,&local_78);
      iVar7 = (local_res20[0] - (int)local_78) + local_res8[0];
      iVar17 = 0;
      if (0 < iVar7) {
        iVar17 = iVar7;
      }
      *piVar1 = iVar17;
    }
  }
  FUN_180949620(param_2,puVar11 + 7,(longlong)puVar11 + 0x34);
  *(undefined8 *)((longlong)puVar11 + 0x3c) = 0;
  *(undefined4 *)((longlong)puVar11 + 0x44) = 0;
  uVar5 = FUN_18094b520(param_2,1);
  if (((int)uVar5 == 0) &&
     (uVar5 = FUN_180949570(param_2,puVar11 + 9,puVar11 + 0x2a), (int)uVar5 == 0)) {
    if (0 < *(int *)(param_2 + 0x13) + *(int *)(param_2 + 0x11)) {
      local_60 = (longlong)(*(int *)(param_2 + 0x13) + *(int *)(param_2 + 0x11));
      puVar12 = puVar11 + 0x4b;
      uVar9 = uVar14;
      local_68 = puVar12;
      do {
        iVar17 = (int)uVar9;
        if (iVar17 < *(int *)(param_2 + 0x11)) {
          puVar16 = *(undefined8 **)(param_2[0x10] + uVar14 * 8);
        }
        else {
          puVar16 = *(undefined8 **)
                     (param_2[0x12] + (longlong)(iVar17 - *(int *)(param_2 + 0x11)) * 8);
        }
        uVar9 = puVar12[1];
        iVar7 = -*(int *)((longlong)puVar12 + 0xc);
        if (-*(int *)((longlong)puVar12 + 0xc) < 0) {
          iVar7 = *(int *)((longlong)puVar12 + 0xc);
        }
        if ((iVar7 < (int)uVar9 + 1) && (uVar5 = fmod_memory_resize_8(puVar12), (int)uVar5 != 0)) {
          return uVar5;
        }
        lVar10 = (longlong)(int)uVar9 * 0x118;
        memset((void *)(*puVar12 + lVar10),0,0x118);
        local_78 = *puVar12;
        *(int *)(puVar12 + 1) = (int)puVar12[1] + 1;
        plVar6 = (longlong *)(**(code **)*puVar16)(puVar16);
        (**(code **)(*plVar6 + 0x40))(plVar6,&local_58);
        *(undefined8 *)(local_78 + lVar10) = local_58;
        ((undefined8 *)(local_78 + lVar10))[1] = uStack_50;
        uVar5 = FUN_180998d80(puVar16,1);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = FUN_180998120(puVar16,local_78 + 0x10 + lVar10);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        uVar5 = fmod_dsp_get_type(puVar16[6]);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (local_res20[0] == 0x1e) {
          plVar6 = puVar11 + 0x4d;
          iVar7 = *(int *)(puVar11 + 0x4e);
          iVar3 = -*(int *)((longlong)puVar11 + 0x274);
          if (-*(int *)((longlong)puVar11 + 0x274) < 0) {
            iVar3 = *(int *)((longlong)puVar11 + 0x274);
          }
          if ((iVar3 < iVar7 + 1) && (uVar5 = fmod_memory_resize_9(plVar6), (int)uVar5 != 0)) {
            return uVar5;
          }
          lVar15 = (longlong)iVar7 * 0x128;
          memset((void *)(*plVar6 + lVar15),0,0x128);
          *(int *)(puVar11 + 0x4e) = *(int *)(puVar11 + 0x4e) + 1;
          lVar10 = *plVar6;
          *(int *)(lVar10 + lVar15) = iVar17;
          local_res8[0] = 0;
          local_70 = (void *)0x0;
          uVar5 = fmod_dsp_get_parameter_data(puVar16[6],2,&local_70,local_res8,0,0);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          memcpy((void *)(lVar10 + 4 + lVar15),local_70,(ulonglong)local_res8[0]);
          puVar12 = local_68;
        }
        uVar9 = (ulonglong)(iVar17 + 1);
        uVar14 = uVar14 + 1;
      } while ((longlong)uVar14 < local_60);
    }
    uVar5 = 0;
  }
  return uVar5;
}




/* FUN_1809c3700 @ 0x1809c3700 */

void FUN_1809c3700(undefined8 param_1,longlong param_2)

{
  FUN_1809c2d00(param_1,*(undefined8 *)(param_2 + 0x2b0));
  return;
}




/* FUN_1809c3710 @ 0x1809c3710 */

undefined8 FUN_1809c3710(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  void *_Buf2;
  longlong lVar10;
  longlong *plVar11;
  undefined4 uVar12;
  longlong lVar13;
  int *piVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  uint uVar17;
  longlong *plVar18;
  longlong *plVar19;
  uint uVar20;
  char local_res8 [8];
  
  fVar4 = DAT_180b26f2c;
  iVar5 = *(int *)(param_1 + 0x30);
  iVar6 = -*(int *)(param_1 + 0x34);
  if (-*(int *)(param_1 + 0x34) < 0) {
    iVar6 = *(int *)(param_1 + 0x34);
  }
  plVar16 = (longlong *)0x0;
  uVar20 = 0;
  if ((iVar5 + 1 <= iVar6) || (uVar9 = fmod_memory_resize_4(param_1 + 0x28), (int)uVar9 == 0)) {
    lVar10 = *(longlong *)(param_1 + 0x28);
    lVar13 = (longlong)iVar5 * 0x6c;
    *(undefined8 *)(lVar13 + lVar10) = 0;
    ((undefined8 *)(lVar13 + lVar10))[1] = 0;
    puVar15 = (undefined8 *)(lVar13 + 0x10 + lVar10);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = (undefined8 *)(lVar13 + 0x20 + lVar10);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = (undefined8 *)(lVar13 + 0x30 + lVar10);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = (undefined8 *)(lVar13 + 0x40 + lVar10);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15 = (undefined8 *)(lVar13 + 0x50 + lVar10);
    *puVar15 = 0;
    puVar15[1] = 0;
    *(undefined8 *)(lVar13 + 0x60 + lVar10) = 0;
    *(undefined4 *)(lVar13 + 0x68 + lVar10) = 0;
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x28) + lVar13);
    *puVar15 = 0;
    puVar15[1] = 0;
    puVar15[2] = 0;
    puVar15[3] = 0;
    puVar15[4] = 0;
    puVar15[5] = 0;
    puVar15[6] = 0;
    puVar15[7] = 0;
    puVar15[8] = 0;
    puVar15[9] = 0;
    puVar15[10] = 0;
    puVar15[0xb] = 0;
    puVar15[0xc] = 0;
    *(undefined4 *)(puVar15 + 0xd) = 0;
    uVar9 = FUN_1809590f0(param_2,local_res8);
    if ((int)uVar9 == 0) {
      _Buf2 = (void *)FUN_1809572a0();
      iVar5 = memcmp((void *)(param_2 + 0x28),_Buf2,0x30);
      iVar6 = FUN_180957e60(param_2);
      iVar7 = FUN_180957e60(param_2);
      uVar17 = iVar6 != 2 | 2;
      if (iVar7 != 4) {
        uVar17 = (uint)(iVar6 != 2);
      }
      uVar8 = uVar17 | 8;
      if (1 < *(int *)(param_2 + 0x2e4) - 1U) {
        uVar8 = uVar17;
      }
      uVar17 = uVar8 | 4;
      if ((*(uint *)(param_2 + 0x2d8) >> 1 & 1) == 0) {
        uVar17 = uVar8;
      }
      if (local_res8[0] == '\0') {
        uVar17 = uVar17 | 0x10;
      }
      uVar8 = uVar17 | 0x20;
      if (iVar5 == 0) {
        uVar8 = uVar17;
      }
      uVar17 = uVar8 | 0x40;
      if ((*(uint *)(param_2 + 0x2d8) >> 4 & 1) == 0) {
        uVar17 = uVar8;
      }
      uVar8 = uVar17 | 0x80;
      if (*(longlong *)(param_2 + 0x478) == 0) {
        uVar8 = uVar17;
      }
      uVar17 = uVar8 | 0x100;
      if (*(longlong *)(param_2 + 0x350) == 0) {
        uVar17 = uVar8;
      }
      lVar10 = (**(code **)**(undefined8 **)(param_2 + 0x2b0))();
      uVar8 = uVar17 | 0x200;
      if (*(int *)(lVar10 + 200) == -1) {
        uVar8 = uVar17;
      }
      uVar17 = uVar8 | 0x400;
      if ((*(uint *)(param_2 + 0x2d8) >> 10 & 1) == 0) {
        uVar17 = uVar8;
      }
      if (*(char *)(param_1 + 0x90) != '\0') {
        iVar5 = *(int *)(param_1 + 0x60);
        uVar9 = FUN_1809c3e60(param_1,param_2 + 0x378);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        uVar9 = FUN_1809c3e60(param_1,param_2 + 0x3f8);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        iVar6 = *(int *)(param_1 + 0x60);
        if (iVar6 != iVar5) {
          *(int *)(puVar15 + 0xc) = iVar5;
          *(int *)((longlong)puVar15 + 0x5c) = iVar6 - iVar5;
          uVar17 = uVar17 | 0x800;
        }
      }
      uVar8 = FUN_18094d510(param_2 + 200);
      plVar18 = plVar16;
      for (puVar1 = *(undefined8 **)(param_2 + 0x240); puVar1 != (undefined8 *)(param_2 + 0x240);
          puVar1 = (undefined8 *)*puVar1) {
        uVar20 = (int)plVar18 + 1;
        plVar18 = (longlong *)(ulonglong)uVar20;
      }
      if (*(longlong *)(param_2 + 0x80) == 0) {
        uVar12 = *(undefined4 *)(param_2 + 0x2dc);
      }
      else {
        uVar12 = *(undefined4 *)(*(longlong *)(param_2 + 0x80) + 8);
      }
      *(undefined4 *)puVar15 = uVar12;
      *(uint *)((longlong)puVar15 + 4) = uVar17;
      uVar9 = *(undefined8 *)(param_2 + 0x30);
      puVar15[1] = *(undefined8 *)(param_2 + 0x28);
      puVar15[2] = uVar9;
      uVar12 = *(undefined4 *)(param_2 + 0x3c);
      uVar2 = *(undefined4 *)(param_2 + 0x40);
      uVar3 = *(undefined4 *)(param_2 + 0x44);
      *(undefined4 *)(puVar15 + 3) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)((longlong)puVar15 + 0x1c) = uVar12;
      *(undefined4 *)(puVar15 + 4) = uVar2;
      *(undefined4 *)((longlong)puVar15 + 0x24) = uVar3;
      uVar9 = *(undefined8 *)(param_2 + 0x50);
      puVar15[5] = *(undefined8 *)(param_2 + 0x48);
      puVar15[6] = uVar9;
      *(uint *)(puVar15 + 7) = uVar8 / 0x30;
      *(undefined4 *)((longlong)puVar15 + 0x3c) = 0;
      *(undefined4 *)(puVar15 + 8) = 0;
      uVar9 = FUN_1809c4200(*(undefined8 *)(*(longlong *)(param_2 + 0x2b0) + 0x78));
      if ((int)uVar9 == 0) {
        if (*(longlong *)(param_2 + 0x350) != 0) {
          lVar10 = *(longlong *)(*(longlong *)(param_2 + 0x350) + 0x110);
          if (*(longlong *)(lVar10 + 0x80) == 0) {
            uVar12 = *(undefined4 *)(lVar10 + 0x2dc);
          }
          else {
            uVar12 = *(undefined4 *)(*(longlong *)(lVar10 + 0x80) + 8);
          }
          *(undefined4 *)(puVar15 + 9) = uVar12;
          lVar10 = (*(code *)**(undefined8 **)(lVar10 + 8))();
          uVar9 = *(undefined8 *)(lVar10 + 0x18);
          *(undefined8 *)((longlong)puVar15 + 0x4c) = *(undefined8 *)(lVar10 + 0x10);
          *(undefined8 *)((longlong)puVar15 + 0x54) = uVar9;
        }
        if (0 < (int)uVar20) {
          *(undefined4 *)((longlong)puVar15 + 0x44) = *(undefined4 *)(param_1 + 0x50);
          uVar9 = FUN_1809c42f0(param_1 + 0x48,*(int *)(param_1 + 0x50) + uVar20);
          if ((int)uVar9 != 0) {
            return uVar9;
          }
          plVar18 = (longlong *)0x0;
          plVar11 = (longlong *)(*(longlong *)(param_2 + 0x240) + -0x18);
          if (*(longlong *)(param_2 + 0x240) == 0) {
            plVar11 = plVar16;
          }
          plVar19 = plVar16;
          if (plVar11 != (longlong *)0x0) {
            plVar18 = plVar16;
            plVar19 = plVar11 + 3;
          }
          do {
            iVar5 = *(int *)(param_1 + 0x54);
            plVar11 = plVar19 + 4;
            if (plVar19 == (longlong *)0x0) {
              plVar11 = (longlong *)&DAT_00000038;
            }
            iVar7 = *(int *)(param_1 + 0x50) + 1;
            uVar12 = *(undefined4 *)(*plVar11 + 0x28);
            iVar6 = -iVar5;
            if (-1 < iVar5) {
              iVar6 = iVar5;
            }
            if (iVar6 < iVar7) {
              iVar6 = -iVar5;
              if (-1 < iVar5) {
                iVar6 = iVar5;
              }
              iVar6 = (int)((float)iVar6 * fVar4);
              iVar5 = iVar6;
              if (iVar6 < iVar7) {
                iVar5 = iVar7;
              }
              if (iVar5 < 0x10) {
                iVar6 = 0x10;
              }
              else if (iVar6 < iVar7) {
                iVar6 = iVar7;
              }
              uVar9 = fmod_memory_alloc_2(param_1 + 0x48,iVar6);
              if ((int)uVar9 != 0) {
                return uVar9;
              }
            }
            *(undefined4 *)(*(longlong *)(param_1 + 0x48) + (longlong)*(int *)(param_1 + 0x50) * 4)
                 = uVar12;
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
            if (plVar19 == (longlong *)(param_2 + 0x240)) {
              return 0x1c;
            }
            plVar11 = (longlong *)(*plVar19 + -0x18);
            if (*plVar19 == 0) {
              plVar11 = plVar16;
            }
            plVar19 = plVar16;
            if (plVar11 != (longlong *)0x0) {
              plVar19 = plVar11 + 3;
            }
            uVar17 = (int)plVar18 + 1;
            plVar18 = (longlong *)(ulonglong)uVar17;
          } while ((int)uVar17 < (int)uVar20);
        }
        plVar18 = (longlong *)(param_2 + 8);
        if (param_2 == 0) {
          plVar18 = plVar16;
        }
        uVar9 = FUN_1809c40b0(param_1,plVar18,(longlong)puVar15 + 100);
        if ((int)uVar9 == 0) {
          if (*(longlong *)(param_2 + 0x478) != 0) {
            if (0 < *(int *)(puVar15 + 0xd)) {
              piVar14 = (int *)(*(longlong *)(param_1 + 0x78) +
                               (longlong)*(int *)((longlong)puVar15 + 100) * 8);
              do {
                if (*piVar14 == 3) goto LAB_1809c3c18;
                plVar16 = (longlong *)((longlong)plVar16 + 1);
                piVar14 = piVar14 + 2;
              } while ((longlong)plVar16 < (longlong)*(int *)(puVar15 + 0xd));
            }
            iVar5 = *(int *)(param_1 + 0x84);
            lVar10 = (longlong)*(int *)(param_1 + 0x80);
            iVar6 = -iVar5;
            if (-1 < iVar5) {
              iVar6 = iVar5;
            }
            iVar7 = *(int *)(param_1 + 0x80) + 1;
            if (iVar6 < iVar7) {
              iVar6 = -iVar5;
              if (-1 < iVar5) {
                iVar6 = iVar5;
              }
              iVar6 = (int)((float)iVar6 * fVar4);
              iVar5 = iVar6;
              if (iVar6 < iVar7) {
                iVar5 = iVar7;
              }
              if (iVar5 < 8) {
                iVar6 = 8;
              }
              else if (iVar6 < iVar7) {
                iVar6 = iVar7;
              }
              uVar9 = fmod_memory_resize_10(param_1 + 0x78,iVar6);
              if ((int)uVar9 != 0) {
                return uVar9;
              }
            }
            *(undefined8 *)(*(longlong *)(param_1 + 0x78) + lVar10 * 8) = 0;
            *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
            lVar13 = *(longlong *)(param_1 + 0x78);
            *(undefined4 *)(lVar13 + lVar10 * 8) = 3;
            *(undefined4 *)(lVar13 + 4 + lVar10 * 8) =
                 *(undefined4 *)(*(longlong *)(param_2 + 0x478) + 0x68);
            *(int *)(puVar15 + 0xd) = *(int *)(puVar15 + 0xd) + 1;
          }
LAB_1809c3c18:
          uVar9 = 0;
        }
      }
    }
  }
  return uVar9;
}




/* FUN_1809c3c50 @ 0x1809c3c50 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1809c3c50(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  
  if ((*(int *)(param_1 + 0x40) != 0) || (*(int *)(param_1 + 0x50) != 0)) {
    return 0x1c;
  }
  plVar5 = (longlong *)*param_2;
  if (plVar5 == param_2) {
    if ((longlong *)param_2[1] == param_2) {
      return 0;
    }
    if (plVar5 == param_2) {
      iVar11 = 0;
      goto LAB_1809c3cba;
    }
  }
  iVar11 = 0;
  do {
    plVar5 = (longlong *)*plVar5;
    iVar11 = iVar11 + 1;
  } while (plVar5 != param_2);
LAB_1809c3cba:
  plVar5 = (longlong *)0x0;
  *(int *)(param_1 + 0x88) = iVar11;
  uVar6 = FUN_1809c4340(param_1 + 0x38,iVar11);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  uVar6 = FUN_1809c42f0(param_1 + 0x48,iVar11);
  fVar4 = DAT_180b26f2c;
  if ((int)uVar6 == 0) {
    plVar7 = (longlong *)(*param_2 + -8);
    if (*param_2 == 0) {
      plVar7 = plVar5;
    }
    do {
      plVar12 = plVar5;
      if ((plVar7 != (longlong *)0x0) && (plVar12 = plVar7 + 1, plVar7 + 1 == param_2)) {
        return 0;
      }
      plVar7 = plVar12 + 2;
      if (plVar12 == (longlong *)0x0) {
        plVar7 = (longlong *)&DAT_00000018;
      }
      iVar9 = *(int *)(param_1 + 0x40) + 1;
      iVar11 = -*(int *)(param_1 + 0x44);
      if (-*(int *)(param_1 + 0x44) < 0) {
        iVar11 = *(int *)(param_1 + 0x44);
      }
      uVar6 = *(undefined8 *)(*plVar7 + 0x10);
      uVar2 = *(undefined8 *)(*plVar7 + 0x18);
      if (iVar11 < iVar9) {
        iVar10 = (int)((float)iVar11 * fVar4);
        iVar11 = iVar9;
        if (iVar9 <= iVar10) {
          iVar11 = iVar10;
        }
        if (iVar11 < 4) {
          iVar10 = 4;
        }
        else if (iVar10 < iVar9) {
          iVar10 = iVar9;
        }
        uVar8 = fmod_memory_free_2(param_1 + 0x38,iVar10);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
      }
      puVar1 = (undefined8 *)
               (*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x40) * 0x10);
      *puVar1 = uVar6;
      puVar1[1] = uVar2;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      plVar7 = plVar12 + 4;
      if (plVar12 == (longlong *)0x0) {
        plVar7 = (longlong *)&DAT_00000028;
      }
      iVar9 = *(int *)(param_1 + 0x50) + 1;
      iVar11 = -*(int *)(param_1 + 0x54);
      if (-*(int *)(param_1 + 0x54) < 0) {
        iVar11 = *(int *)(param_1 + 0x54);
      }
      lVar3 = *plVar7;
      if (iVar11 < iVar9) {
        iVar10 = (int)((float)iVar11 * fVar4);
        iVar11 = iVar9;
        if (iVar9 <= iVar10) {
          iVar11 = iVar10;
        }
        if (iVar11 < 0x10) {
          iVar10 = 0x10;
        }
        else if (iVar10 < iVar9) {
          iVar10 = iVar9;
        }
        uVar6 = fmod_memory_alloc_2(param_1 + 0x48,iVar10);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      *(int *)(*(longlong *)(param_1 + 0x48) + (longlong)*(int *)(param_1 + 0x50) * 4) = (int)lVar3;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
      if (plVar12 == param_2) {
        return 0;
      }
      plVar7 = (longlong *)(*plVar12 + -8);
      if (*plVar12 == 0) {
        plVar7 = plVar5;
      }
    } while( true );
  }
  return uVar6;
}




/* FUN_1809c3e60 @ 0x1809c3e60 */

undefined8 FUN_1809c3e60(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  
  fVar4 = DAT_180b26f2c;
  plVar14 = (longlong *)0x0;
  plVar11 = (longlong *)(*(longlong *)(param_2 + 8) + -0x20);
  if (*(longlong *)(param_2 + 8) == 0) {
    plVar11 = plVar14;
  }
  plVar3 = plVar14;
  if (plVar11 != (longlong *)0x0) {
    plVar3 = plVar11 + 4;
  }
  do {
    if (plVar3 == (longlong *)(param_2 + 8)) {
      return 0;
    }
    lVar12 = (longlong)*(int *)(param_1 + 0x60);
    plVar11 = plVar3 + -4;
    if (plVar3 == (longlong *)0x0) {
      plVar11 = plVar14;
    }
    iVar13 = *(int *)(param_1 + 0x60) + 1;
    iVar5 = -*(int *)(param_1 + 100);
    if (-*(int *)(param_1 + 100) < 0) {
      iVar5 = *(int *)(param_1 + 100);
    }
    if (iVar5 < iVar13) {
      iVar10 = (int)((float)iVar5 * fVar4);
      iVar5 = iVar13;
      if (iVar13 <= iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < 2) {
        iVar10 = 2;
      }
      else if (iVar10 < iVar13) {
        iVar10 = iVar13;
      }
      uVar7 = fmod_memory_resize_2(param_1 + 0x58,iVar10);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar2 = *(longlong *)(param_1 + 0x58);
    puVar1 = (undefined8 *)(lVar2 + lVar12 * 0x18);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)(lVar2 + 0x10 + lVar12 * 0x18) = 0;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    lVar2 = *(longlong *)(param_1 + 0x58);
    plVar8 = (longlong *)(**(code **)*plVar11)(plVar11);
    (**(code **)(*plVar8 + 0x30))(plVar8,&local_48);
    puVar1 = (undefined8 *)(lVar2 + lVar12 * 0x18);
    *puVar1 = local_48;
    puVar1[1] = uStack_40;
    *(undefined8 *)(lVar2 + 0x10 + lVar12 * 0x18) = 0;
    lVar9 = (**(code **)*plVar11)(plVar11);
    switch(*(undefined2 *)(lVar9 + 0xc)) {
    case 10:
    case 0xf:
      lVar9 = (**(code **)(*plVar11 + 0xa8))(plVar11);
      if (lVar9 != 0) {
        *(undefined4 *)(lVar2 + 0x10 + lVar12 * 0x18) = *(undefined4 *)((longlong)plVar11 + 0x15c);
        uVar6 = *(undefined4 *)((longlong)plVar11 + 0x17c);
        goto LAB_1809c402d;
      }
      break;
    case 0xc:
    case 0xd:
      lVar12 = (**(code **)(*plVar11 + 0xa0))(plVar11);
      if ((lVar12 != 0) && (uVar7 = FUN_1809c3e60(param_1,lVar12 + 0x138), (int)uVar7 != 0)) {
        return uVar7;
      }
      break;
    case 0xe:
      lVar9 = (**(code **)(*plVar11 + 0xb0))(plVar11);
      if (lVar9 != 0) {
        uVar6 = FUN_18094d510(lVar9 + 200);
        *(undefined4 *)(lVar2 + 0x10 + lVar12 * 0x18) = uVar6;
        uVar6 = *(undefined4 *)(lVar9 + 0x1d4);
        goto LAB_1809c402d;
      }
      break;
    case 0x1d:
      uVar6 = FUN_1809acf00(plVar11);
      *(undefined4 *)(lVar2 + 0x10 + lVar12 * 0x18) = uVar6;
      uVar6 = FUN_1809aca10(plVar11);
LAB_1809c402d:
      *(undefined4 *)(lVar2 + 0x14 + lVar12 * 0x18) = uVar6;
    }
    if (plVar3 == (longlong *)(param_2 + 8)) {
      return 0;
    }
    plVar11 = (longlong *)(*plVar3 + -0x20);
    if (*plVar3 == 0) {
      plVar11 = plVar14;
    }
    plVar3 = plVar14;
    if (plVar11 != (longlong *)0x0) {
      plVar3 = plVar11 + 4;
    }
  } while( true );
}




/* FUN_1809c40b0 @ 0x1809c40b0 */

undefined8 FUN_1809c40b0(longlong param_1,longlong param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  int iVar11;
  undefined4 uVar12;
  
  fVar4 = DAT_180b26f2c;
  param_3[0] = 0;
  param_3[1] = 0;
  iVar1 = *(int *)(param_1 + 0x80);
  *param_3 = iVar1;
  plVar9 = *(longlong **)(param_2 + 0x10);
  do {
    if ((plVar9 < *(longlong **)(param_2 + 0x10)) ||
       (*(longlong **)(param_2 + 0x10) + *(int *)(param_2 + 0x18) <= plVar9)) {
      *param_3 = iVar1;
      if (iVar1 != *(int *)(param_1 + 0x80)) {
        param_3[1] = *(int *)(param_1 + 0x80) - iVar1;
      }
      return 0;
    }
    lVar2 = *plVar9;
    cVar5 = FUN_1809954c0(lVar2);
    if (cVar5 != '\0') {
      lVar10 = (longlong)*(int *)(param_1 + 0x80);
      iVar6 = -*(int *)(param_1 + 0x84);
      if (-*(int *)(param_1 + 0x84) < 0) {
        iVar6 = *(int *)(param_1 + 0x84);
      }
      iVar11 = *(int *)(param_1 + 0x80) + 1;
      if (iVar6 < iVar11) {
        iVar8 = (int)((float)iVar6 * fVar4);
        iVar6 = iVar11;
        if (iVar11 <= iVar8) {
          iVar6 = iVar8;
        }
        if (iVar6 < 8) {
          iVar8 = 8;
        }
        else if (iVar8 < iVar11) {
          iVar8 = iVar11;
        }
        uVar7 = fmod_memory_resize_10(param_1 + 0x78,iVar8);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x78) + lVar10 * 8) = 0;
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      lVar3 = *(longlong *)(param_1 + 0x78);
      *(undefined4 *)(lVar3 + lVar10 * 8) = *(undefined4 *)(*(longlong *)(lVar2 + 0x20) + 0x40);
      uVar12 = FUN_1809954b0(lVar2);
      *(undefined4 *)(lVar3 + 4 + lVar10 * 8) = uVar12;
    }
    plVar9 = plVar9 + 1;
  } while( true );
}




/* FUN_1809c4200 @ 0x1809c4200 */

undefined8 FUN_1809c4200(longlong param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  char local_res8;
  undefined7 uStackX_9;
  int local_res20 [2];
  int local_28 [2];
  undefined8 local_20;
  
  if (param_1 != 0) {
    iVar3 = 0;
    local_res20[0] = 0;
    uVar2 = fmod_channelgroup_get_num_channels(param_1,local_res20);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    iVar4 = 0;
    if (0 < local_res20[0]) {
      do {
        iVar1 = fmod_channelgroup_get_channel(param_1,iVar4,&local_20);
        if ((iVar1 == 0) && (iVar1 = fmod_channel_is_virtual(local_20,&local_res8), iVar1 == 0)) {
          if (local_res8 == '\0') {
            *param_2 = *param_2 + 1;
          }
          *param_3 = *param_3 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_res20[0]);
    }
    local_28[0] = 0;
    uVar2 = fmod_channelgroup_get_num_groups(param_1,local_28);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (0 < local_28[0]) {
      do {
        uVar2 = fmod_channelgroup_get_group(param_1,iVar3,&local_res8);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        uVar2 = FUN_1809c4200(CONCAT71(uStackX_9,local_res8),param_2,param_3);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_28[0]);
    }
  }
  return 0;
}




/* FUN_1809c42f0 @ 0x1809c42f0 */

undefined8 FUN_1809c42f0(longlong param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = -*(int *)(param_1 + 0xc);
  if (-*(int *)(param_1 + 0xc) < 0) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (param_2 <= iVar2) {
    return 0;
  }
  fVar4 = (float)iVar2 * DAT_180b26f2c;
  iVar3 = (int)fVar4;
  iVar2 = iVar3;
  if (iVar3 < param_2) {
    iVar2 = param_2;
  }
  if (iVar2 < 0x10) {
    uVar1 = fmod_memory_alloc_2(fVar4,0x10);
    return uVar1;
  }
  if (iVar3 < param_2) {
    iVar3 = param_2;
  }
  uVar1 = fmod_memory_alloc_2(fVar4,iVar3);
  return uVar1;
}




/* FUN_1809c4340 @ 0x1809c4340 */

undefined8 FUN_1809c4340(longlong param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  iVar2 = -*(int *)(param_1 + 0xc);
  if (-*(int *)(param_1 + 0xc) < 0) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (param_2 <= iVar2) {
    return 0;
  }
  fVar4 = (float)iVar2 * DAT_180b26f2c;
  iVar3 = (int)fVar4;
  iVar2 = iVar3;
  if (iVar3 < param_2) {
    iVar2 = param_2;
  }
  if (iVar2 < 4) {
    uVar1 = fmod_memory_free_2(fVar4,4);
    return uVar1;
  }
  if (iVar3 < param_2) {
    iVar3 = param_2;
  }
  uVar1 = fmod_memory_free_2(fVar4,iVar3);
  return uVar1;
}




/* FUN_1809c4390 @ 0x1809c4390 */

undefined8 FUN_1809c4390(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x98) = 0;
  return 0;
}




/* thunk_FUN_1809c43b0 @ 0x1809c43a0 */

undefined8 thunk_FUN_1809c43b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 auVar17 [16];
  
  if (0 < *(int *)(param_1 + 0x14c)) {
    lVar16 = (longlong)*(short *)(param_1 + 0x144);
    uVar12 = 0;
    uVar11 = uVar12;
    if (3 < lVar16) {
      lVar9 = (lVar16 - 4U >> 2) + 1;
      uVar11 = lVar9 * 4;
      lVar14 = param_1 + 200;
      do {
        auVar17 = sqrtps(*(undefined1 (*) [16])(lVar14 + -4),*(undefined1 (*) [16])(lVar14 + -4));
        *(undefined1 (*) [16])(lVar14 + -4) = auVar17;
        lVar9 = lVar9 + -1;
        lVar14 = lVar14 + 0x10;
      } while (lVar9 != 0);
    }
    if ((longlong)uVar11 < lVar16) {
      pfVar6 = (float *)(param_1 + 0xc4 + uVar11 * 4);
      do {
        uVar11 = uVar11 + 1;
        *pfVar6 = SQRT(*pfVar6);
        pfVar6 = pfVar6 + 1;
      } while ((longlong)uVar11 < lVar16);
    }
    iVar3 = *(int *)(param_1 + 0x18);
    iVar4 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar4 = *(int *)(param_1 + 0x1c);
    }
    uVar15 = iVar3 + 1;
    if (iVar4 < (int)uVar15) {
      uVar10 = (uint)((float)iVar4 * DAT_180b26f2c);
      uVar5 = uVar15;
      if ((int)uVar15 <= (int)uVar10) {
        uVar5 = uVar10;
      }
      if ((-1 < (int)uVar5) && (uVar12 = (ulonglong)uVar10, (int)uVar10 < (int)uVar15)) {
        uVar12 = (ulonglong)uVar15;
      }
      uVar7 = fmod_memory_helper_10(param_1 + 0x10,uVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar14 = (longlong)iVar3 * 0x278;
    FUN_1809c2ba0(*(longlong *)(param_1 + 0x10) + lVar14,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    lVar9 = 2;
    lVar16 = *(longlong *)(param_1 + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(lVar14 + lVar16) = *(undefined8 *)(param_1 + 0x30);
    ((undefined8 *)(lVar14 + lVar16))[1] = uVar7;
    *(undefined8 *)(lVar14 + 0x24 + lVar16) = 0;
    *(undefined4 *)(lVar14 + 0x2c + lVar16) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(lVar14 + 0x30 + lVar16) = 0;
    *(undefined4 *)(lVar14 + 0x34 + lVar16) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(lVar14 + 0x38 + lVar16) = 0;
    puVar8 = (undefined8 *)(param_1 + 0x40);
    puVar13 = (undefined8 *)(lVar16 + 0x150 + lVar14);
    do {
      puVar1 = puVar13 + 0x10;
      uVar7 = puVar8[1];
      puVar2 = puVar8 + 0x10;
      *puVar13 = *puVar8;
      puVar13[1] = uVar7;
      uVar7 = puVar8[3];
      puVar13[2] = puVar8[2];
      puVar13[3] = uVar7;
      uVar7 = puVar8[5];
      puVar13[4] = puVar8[4];
      puVar13[5] = uVar7;
      uVar7 = puVar8[7];
      puVar13[6] = puVar8[6];
      puVar13[7] = uVar7;
      uVar7 = puVar8[9];
      puVar13[8] = puVar8[8];
      puVar13[9] = uVar7;
      uVar7 = puVar8[0xb];
      puVar13[10] = puVar8[10];
      puVar13[0xb] = uVar7;
      uVar7 = puVar8[0xd];
      puVar13[0xc] = puVar8[0xc];
      puVar13[0xd] = uVar7;
      uVar7 = puVar8[0xf];
      puVar13[0xe] = puVar8[0xe];
      puVar13[0xf] = uVar7;
      lVar9 = lVar9 + -1;
      puVar8 = puVar2;
      puVar13 = puVar1;
    } while (lVar9 != 0);
    *puVar1 = *puVar2;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    memset((void *)(param_1 + 0x40),0,0x108);
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined1 *)(param_1 + 0x154) = 0;
  }
  return 0;
}




/* FUN_1809c43b0 @ 0x1809c43b0 */

undefined8 FUN_1809c43b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 auVar17 [16];
  
  if (0 < *(int *)(param_1 + 0x14c)) {
    lVar16 = (longlong)*(short *)(param_1 + 0x144);
    uVar12 = 0;
    uVar11 = uVar12;
    if (3 < lVar16) {
      lVar9 = (lVar16 - 4U >> 2) + 1;
      uVar11 = lVar9 * 4;
      lVar14 = param_1 + 200;
      do {
        auVar17 = sqrtps(*(undefined1 (*) [16])(lVar14 + -4),*(undefined1 (*) [16])(lVar14 + -4));
        *(undefined1 (*) [16])(lVar14 + -4) = auVar17;
        lVar9 = lVar9 + -1;
        lVar14 = lVar14 + 0x10;
      } while (lVar9 != 0);
    }
    if ((longlong)uVar11 < lVar16) {
      pfVar6 = (float *)(param_1 + 0xc4 + uVar11 * 4);
      do {
        uVar11 = uVar11 + 1;
        *pfVar6 = SQRT(*pfVar6);
        pfVar6 = pfVar6 + 1;
      } while ((longlong)uVar11 < lVar16);
    }
    iVar3 = *(int *)(param_1 + 0x18);
    iVar4 = -*(int *)(param_1 + 0x1c);
    if (-*(int *)(param_1 + 0x1c) < 0) {
      iVar4 = *(int *)(param_1 + 0x1c);
    }
    uVar15 = iVar3 + 1;
    if (iVar4 < (int)uVar15) {
      uVar10 = (uint)((float)iVar4 * DAT_180b26f2c);
      uVar5 = uVar15;
      if ((int)uVar15 <= (int)uVar10) {
        uVar5 = uVar10;
      }
      if ((-1 < (int)uVar5) && (uVar12 = (ulonglong)uVar10, (int)uVar10 < (int)uVar15)) {
        uVar12 = (ulonglong)uVar15;
      }
      uVar7 = fmod_memory_helper_10(param_1 + 0x10,uVar12);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    lVar14 = (longlong)iVar3 * 0x278;
    FUN_1809c2ba0(*(longlong *)(param_1 + 0x10) + lVar14,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    lVar9 = 2;
    lVar16 = *(longlong *)(param_1 + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(lVar14 + lVar16) = *(undefined8 *)(param_1 + 0x30);
    ((undefined8 *)(lVar14 + lVar16))[1] = uVar7;
    *(undefined8 *)(lVar14 + 0x24 + lVar16) = 0;
    *(undefined4 *)(lVar14 + 0x2c + lVar16) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(lVar14 + 0x30 + lVar16) = 0;
    *(undefined4 *)(lVar14 + 0x34 + lVar16) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(lVar14 + 0x38 + lVar16) = 0;
    puVar8 = (undefined8 *)(param_1 + 0x40);
    puVar13 = (undefined8 *)(lVar16 + 0x150 + lVar14);
    do {
      puVar1 = puVar13 + 0x10;
      uVar7 = puVar8[1];
      puVar2 = puVar8 + 0x10;
      *puVar13 = *puVar8;
      puVar13[1] = uVar7;
      uVar7 = puVar8[3];
      puVar13[2] = puVar8[2];
      puVar13[3] = uVar7;
      uVar7 = puVar8[5];
      puVar13[4] = puVar8[4];
      puVar13[5] = uVar7;
      uVar7 = puVar8[7];
      puVar13[6] = puVar8[6];
      puVar13[7] = uVar7;
      uVar7 = puVar8[9];
      puVar13[8] = puVar8[8];
      puVar13[9] = uVar7;
      uVar7 = puVar8[0xb];
      puVar13[10] = puVar8[10];
      puVar13[0xb] = uVar7;
      uVar7 = puVar8[0xd];
      puVar13[0xc] = puVar8[0xc];
      puVar13[0xd] = uVar7;
      uVar7 = puVar8[0xf];
      puVar13[0xe] = puVar8[0xe];
      puVar13[0xf] = uVar7;
      lVar9 = lVar9 + -1;
      puVar8 = puVar2;
      puVar13 = puVar1;
    } while (lVar9 != 0);
    *puVar1 = *puVar2;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined8 *)(param_1 + 0x38) = 0;
    memset((void *)(param_1 + 0x40),0,0x108);
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined1 *)(param_1 + 0x154) = 0;
  }
  return 0;
}




/* FUN_1809c45b0 @ 0x1809c45b0 */

undefined8 FUN_1809c45b0(longlong *param_1,longlong param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  *(undefined1 *)(param_1 + 0x12) = param_3;
  *(undefined4 *)(param_1 + 1) = 5;
  param_1[0x13] = 0;
  lVar3 = FUN_1809c2570(*(undefined8 *)(*(longlong *)(param_2 + 0x90) + 0x4d0));
  param_1[2] = lVar3;
  *param_1 = param_2;
  iVar1 = *(int *)((longlong)param_1 + 0x34);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[6]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (param_1[5] != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[5],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    param_1[5] = 0;
    *(undefined4 *)((longlong)param_1 + 0x34) = 0;
  }
  iVar1 = (int)param_1[6];
  if (iVar1 < 0) {
    if (0 < -iVar1) {
      memset((void *)((longlong)iVar1 * 0x6c + param_1[5]),0,(ulonglong)(uint)-iVar1 * 0x6c);
    }
  }
  *(undefined4 *)(param_1 + 6) = 0;
  iVar1 = *(int *)((longlong)param_1 + 0x24);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[4]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (param_1[3] != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[3],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    param_1[3] = 0;
    *(undefined4 *)((longlong)param_1 + 0x24) = 0;
  }
  iVar1 = (int)param_1[4];
  if (iVar1 < 0) {
    if (0 < -iVar1) {
      memset((void *)(param_1[3] + (longlong)iVar1 * 0x28),0,(ulonglong)(uint)-iVar1 * 0x28);
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = *(int *)((longlong)param_1 + 0x44);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[8]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (param_1[7] != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[7],
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    param_1[7] = 0;
    *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  }
  iVar1 = (int)param_1[8];
  if (iVar1 < 0) {
    memset((void *)((longlong)iVar1 * 0x10 + param_1[7]),0,(longlong)-iVar1 << 4);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  uVar4 = FUN_1809430d0(param_1 + 9,0);
  return uVar4;
}




/* FUN_1809c47a0 @ 0x1809c47a0 */

void FUN_1809c47a0(undefined4 *param_1,longlong param_2,undefined1 param_3)

{
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 8) = param_3;
  *param_1 = 2;
  uVar1 = FUN_1809c2570(*(undefined8 *)(*(longlong *)(param_2 + 0x90) + 0x4d0),
                        *(undefined4 *)(*(longlong *)(param_2 + 0x90) + 0x774));
  *(undefined8 *)(param_1 + 2) = uVar1;
  *(longlong *)(param_1 + 10) = param_2;
  fmod_memory_op_1_180985d60(param_1 + 4,0);
  return;
}




/* FUN_1809c47f0 @ 0x1809c47f0 */

void FUN_1809c47f0(longlong param_1)

{
  fmod_monitoring_module_handler_1(param_1 + 8);
  return;
}




/* thunk_FUN_1809c2a60 @ 0x1809c4800 */

undefined8 thunk_FUN_1809c2a60(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  undefined **ppuStack_68;
  undefined8 uStack_60;
  undefined **ppuStack_58;
  undefined ***pppuStack_50;
  undefined **ppuStack_48;
  undefined ***pppuStack_40;
  undefined **ppuStack_38;
  int *piStack_30;
  longlong lStack_28;
  longlong lStack_20;
  
  uStack_60 = 0;
  ppuStack_68 = &PTR_LAB_180a63f18;
  ppuStack_58 = &PTR_FUN_180a63f10;
  pppuStack_50 = &ppuStack_68;
  uVar2 = FUN_18092bd10(&ppuStack_58,param_1);
  if ((int)uVar2 == 0) {
    iVar1 = (int)uStack_60;
    iVar4 = iVar1 + 0xc;
    piVar3 = (int *)FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar4,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_module.cpp"
                                  ,0x28,0);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0x26;
    }
    else {
      *piVar3 = iVar4;
      *(undefined2 *)(piVar3 + 2) = 0x608;
      *(undefined1 *)((longlong)piVar3 + 10) = 3;
      ppuStack_38 = &PTR_FUN_180a66d78;
      piStack_30 = piVar3 + 3;
      lStack_28 = (longlong)iVar1;
      pppuStack_40 = &ppuStack_38;
      lStack_20 = 0;
      ppuStack_48 = &PTR_FUN_180a63f10;
      uVar2 = FUN_18092bd10(&ppuStack_48,param_1);
      if ((int)uVar2 == 0) {
        if (lStack_20 == lStack_28) {
          *param_2 = (longlong)piVar3;
          uVar2 = 0;
        }
        else {
          uVar2 = 0x1c;
        }
      }
    }
  }
  return uVar2;
}




/* FUN_1809c4810 @ 0x1809c4810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809c4810(longlong *param_1,longlong param_2,int param_3,undefined4 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_a8 [32];
  undefined1 local_88 [40];
  ulonglong local_60;
  
  fVar4 = DAT_180b26f2c;
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar15 = (longlong)(int)param_1[4];
  plVar1 = param_1 + 0x13;
  uVar12 = 1;
  iVar13 = *(int *)((longlong)param_1 + 0x24);
  iVar5 = -iVar13;
  if (-1 < iVar13) {
    iVar5 = iVar13;
  }
  if (((int)param_1[4] + 1 <= iVar5) || (uVar6 = fmod_memory_resize_5(param_1 + 3), (int)uVar6 == 0)) {
    lVar14 = param_1[3];
    puVar2 = (undefined8 *)(lVar14 + lVar15 * 0x28);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = (undefined8 *)(lVar14 + 0x10 + lVar15 * 0x28);
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined8 *)(lVar14 + 0x20 + lVar15 * 0x28) = 0;
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
    if (plVar1 != (longlong *)0x0) {
      *plVar1 = param_1[3] + lVar15 * 0x28;
    }
    puVar2 = (undefined8 *)*plVar1;
    iVar13 = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2 = (undefined8 *)param_1[0x13];
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    *puVar2 = *(undefined8 *)(param_2 + 0x10);
    puVar2[1] = uVar6;
    if ((((*(int *)(param_2 + 0x60) == 0) && (*(int *)(param_2 + 100) == 0)) &&
        (*(int *)(param_2 + 0x68) == 0)) && (*(int *)(param_2 + 0x6c) == 0)) {
      uVar12 = 0;
      uVar8 = 0xfffffffe;
    }
    else {
      uVar8 = 0xffffffff;
    }
    *(uint *)(param_1[0x13] + 0x10) = (uVar12 | *(uint *)(param_1[0x13] + 0x10)) & uVar8;
    *(int *)(param_1[0x13] + 0x18) = param_3;
    *(undefined4 *)(param_1[0x13] + 0x14) = param_4;
    if (param_3 != 0) {
      *(int *)(param_1[0x13] + 0x1c) = (int)param_1[6];
      iVar5 = *(int *)((longlong)param_1 + 0x34);
      param_3 = (int)param_1[6] + param_3;
      iVar10 = -iVar5;
      if (-1 < iVar5) {
        iVar10 = iVar5;
      }
      if (iVar10 < param_3) {
        iVar10 = -iVar5;
        if (-1 < iVar5) {
          iVar10 = iVar5;
        }
        iVar10 = (int)((float)iVar10 * fVar4);
        iVar5 = iVar10;
        if (iVar10 < param_3) {
          iVar5 = param_3;
        }
        iVar11 = iVar13;
        if ((-1 < iVar5) && (iVar11 = iVar10, iVar10 < param_3)) {
          iVar11 = param_3;
        }
        uVar6 = fmod_memory_resize_4(param_1 + 5,iVar11);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      iVar5 = *(int *)(param_2 + 0x88);
      *(int *)(param_1[0x13] + 0x20) = iVar5;
      *(int *)(param_1[0x13] + 0x24) = (int)param_1[8];
      uVar6 = FUN_1809c4340(param_1 + 7,(int)param_1[8] + iVar5);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (0 < iVar5) {
        do {
          lVar14 = (longlong)iVar13 * 0x10 + *(longlong *)(param_2 + 0x80);
          lVar15 = (**(code **)(**(longlong **)(*param_1 + 800) + 0x268))
                             (*(longlong **)(*param_1 + 800),lVar14,1);
          if (lVar15 == 0) {
            fmod_guid_to_string_180946ee0(lVar14,local_88);
          }
          else {
            iVar10 = *(int *)((longlong)param_1 + 0x44);
            uVar6 = *(undefined8 *)(lVar15 + 0x38);
            uVar3 = *(undefined8 *)(lVar15 + 0x40);
            iVar9 = (int)param_1[8] + 1;
            iVar11 = -iVar10;
            if (-1 < iVar10) {
              iVar11 = iVar10;
            }
            if (iVar11 < iVar9) {
              iVar11 = -iVar10;
              if (-1 < iVar10) {
                iVar11 = iVar10;
              }
              iVar11 = (int)((float)iVar11 * fVar4);
              iVar10 = iVar11;
              if (iVar11 < iVar9) {
                iVar10 = iVar9;
              }
              if (iVar10 < 4) {
                iVar11 = 4;
              }
              else if (iVar11 < iVar9) {
                iVar11 = iVar9;
              }
              uVar7 = fmod_memory_free_2(param_1 + 7,iVar11);
              if ((int)uVar7 != 0) {
                return uVar7;
              }
            }
            puVar2 = (undefined8 *)(param_1[7] + (longlong)(int)param_1[8] * 0x10);
            *puVar2 = uVar6;
            puVar2[1] = uVar3;
            *(int *)(param_1 + 8) = (int)param_1[8] + 1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar5);
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}




/* FUN_1809c4af0 @ 0x1809c4af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809c4af0(longlong param_1,longlong param_2,undefined1 *param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  bool bVar10;
  undefined1 auStack_98 [32];
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 local_68 [40];
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  plVar9 = *(longlong **)(*(longlong *)(param_1 + 0x28) + 800);
  lVar3 = (**(code **)(*plVar9 + 0x328))(plVar9,param_2 + 0x50,1);
  if (lVar3 == 0) {
    fmod_guid_to_string_180946ee0(param_2 + 0x50,local_68);
  }
  plVar9 = (longlong *)0x0;
  if (((((*(int *)(param_2 + 0x40) != 0) || (*(int *)(param_2 + 0x44) != 0)) ||
       (*(int *)(param_2 + 0x48) != 0)) || (plVar4 = plVar9, *(int *)(param_2 + 0x4c) != 0)) &&
     (plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x28) + 800),
     plVar4 = (longlong *)(**(code **)(*plVar4 + 0x338))(plVar4,param_2 + 0x40,1),
     plVar4 == (longlong *)0x0)) {
    fmod_guid_to_string_180946ee0(param_2 + 0x40,local_68);
  }
  if ((lVar3 != 0) && (plVar4 != (longlong *)0x0)) {
    if (*(int *)(lVar3 + 200) != -1) {
      uVar2 = 1;
      goto LAB_1809c4cd4;
    }
    local_78 = *(uint *)(plVar4 + 2);
    uStack_74 = *(uint *)((longlong)plVar4 + 0x14);
    uStack_70 = *(uint *)(plVar4 + 3);
    uStack_6c = *(uint *)((longlong)plVar4 + 0x1c);
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x28) + 0x90);
    lVar1 = *(longlong *)(lVar3 + 0x130);
    bVar10 = lVar1 != 0;
    if (bVar10) {
      FUN_180842320(lVar1);
    }
    if (((*(int *)(lVar3 + 0x15c) != 0) && (*(int *)(lVar3 + 0x140) != 0)) &&
       (iVar8 = *(int *)(*(longlong *)(lVar3 + 0x138) +
                        (longlong)
                        (int)((local_78 ^ uStack_74 ^ uStack_6c ^ uStack_70) &
                             *(int *)(lVar3 + 0x140) - 1U) * 4), iVar8 != -1)) {
      do {
        plVar4 = (longlong *)((longlong)iVar8 * 0x20 + *(longlong *)(lVar3 + 0x148));
        if ((*plVar4 == CONCAT44(uStack_74,local_78)) &&
           (plVar4[1] == CONCAT44(uStack_6c,uStack_70))) {
          plVar4 = (longlong *)plVar4[3];
          if (plVar4 != (longlong *)0x0) goto LAB_1809c4d07;
          break;
        }
        iVar8 = (int)plVar4[2];
      } while (iVar8 != -1);
    }
    plVar4 = plVar9;
    if (((*(int *)(lVar3 + 300) != 0) && (*(int *)(lVar3 + 0x110) != 0)) &&
       (iVar8 = *(int *)(*(longlong *)(lVar3 + 0x108) +
                        (longlong)
                        (int)((local_78 ^ uStack_74 ^ uStack_6c ^ uStack_70) &
                             *(int *)(lVar3 + 0x110) - 1U) * 4), iVar8 != -1)) {
      do {
        plVar5 = (longlong *)((longlong)iVar8 * 0x20 + *(longlong *)(lVar3 + 0x118));
        if ((*plVar5 == CONCAT44(uStack_74,local_78)) &&
           (plVar5[1] == CONCAT44(uStack_6c,uStack_70))) {
          plVar4 = (longlong *)plVar5[3];
          break;
        }
        iVar8 = (int)plVar5[2];
      } while (iVar8 != -1);
    }
    if (plVar4 == (longlong *)0x0) {
      if (bVar10) {
        FUN_1808423c0(lVar1);
      }
    }
    else {
LAB_1809c4d07:
      if (((*(int *)((longlong)plVar4 + 0x24) != 0) && ((int)plVar4[1] != 0)) &&
         (iVar8 = *(int *)(*plVar4 + (longlong)((int)plVar4[1] + -1) * 4), iVar8 != -1)) {
        lVar3 = plVar4[2];
        do {
          lVar6 = (longlong)iVar8;
          if (*(int *)(lVar3 + lVar6 * 0x10) == -1) {
            plVar9 = *(longlong **)(lVar3 + 8 + lVar6 * 0x10);
            break;
          }
          iVar8 = *(int *)(lVar3 + 4 + lVar6 * 0x10);
          plVar9 = (longlong *)0x0;
        } while (iVar8 != -1);
      }
      if (bVar10) {
        FUN_1808423c0(lVar1);
      }
      if (plVar9 != (longlong *)0x0) {
        local_78 = *(uint *)(param_2 + 0x10);
        uStack_74 = *(undefined4 *)(param_2 + 0x14);
        uStack_70 = *(undefined4 *)(param_2 + 0x18);
        uStack_6c = *(undefined4 *)(param_2 + 0x1c);
        uVar7 = FUN_1809c32f0(param_1,plVar9,&local_78);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
      }
    }
  }
  uVar2 = 0;
LAB_1809c4cd4:
  *param_3 = uVar2;
  return 0;
}




/* fmod_monitoring_dsp_profile @ 0x1809c4da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
fmod_monitoring_dsp_profile(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [4];
  char local_114 [32];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  code *local_e0;
  code *local_d0;
  code *local_68;
  undefined8 *local_60;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  memset(local_118,0,0xd8);
  local_138 = 0;
  puVar4 = (undefined8 *)
           FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_dsp.cpp",
                         0x78);
  *puVar4 = param_1;
  puVar4[1] = param_4;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(puVar4 + 2) = *param_2;
  *(undefined4 *)((longlong)puVar4 + 0x14) = uVar1;
  *(undefined4 *)(puVar4 + 3) = uVar2;
  *(undefined4 *)((longlong)puVar4 + 0x1c) = uVar3;
  uVar5 = fmod_system_get_software_format(param_3,(longlong)puVar4 + 0x24,0,0);
  if ((int)uVar5 == 0) {
    uVar5 = fmod_system_get_dsp_buffer_size(param_3,puVar4 + 4,0);
    if ((int)uVar5 == 0) {
      strncpy(local_114,"Profile",0xe);
      local_f4 = 0x20000;
      local_d0 = fmod_memory_release;
      local_68 = FUN_180071250;
      local_f0 = 1;
      local_e0 = fmod_monitoring_dsp_update;
      local_ec = 1;
      local_128[0] = 0;
      local_60 = puVar4;
      uVar5 = fmod_system_create_dsp(param_3,local_118,local_128);
      if ((int)uVar5 == 0) {
        uVar5 = fmod_channelcontrol_add_dsp(param_4,0,local_128[0]);
        if ((int)uVar5 == 0) {
          *param_5 = local_128[0];
          uVar5 = 0;
        }
      }
    }
  }
  return uVar5;
}




/* FUN_1809c4f20 @ 0x1809c4f20 */

void FUN_1809c4f20(undefined8 param_1)

{
  int iVar1;
  longlong local_res10 [3];
  
  iVar1 = fmod_dsp_get_user_data(param_1,local_res10);
  if (iVar1 == 0) {
    iVar1 = fmod_channelcontrol_remove_dsp(*(undefined8 *)(local_res10[0] + 8),param_1);
    if (iVar1 == 0) {
      fmod_dsp_release(param_1);
    }
  }
  return;
}




/* fmod_memory_release @ 0x1809c4f60 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * fmod_memory_release(longlong param_1,void *param_2,void *param_3,int param_4,int param_5)

{
  int *_Dst;
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [12];
  undefined8 uVar9;
  float fVar10;
  int *piVar11;
  int *piVar12;
  float *pfVar13;
  int *piVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  undefined2 *puVar19;
  longlong lVar20;
  int *piVar21;
  longlong lVar22;
  int *piVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  undefined8 *local_res8;
  longlong local_48 [4];
  
  uVar24 = param_4 * param_5;
  lVar20 = (longlong)(int)uVar24;
  memcpy(param_3,param_2,lVar20 * 4);
  piVar11 = (int *)(**(code **)(*(longlong *)(param_1 + 0x28) + 0x58))(param_1,&local_res8);
  if ((int)piVar11 != 0) {
    return piVar11;
  }
  piVar23 = (int *)0x0;
  local_48[0] = 0;
  piVar11 = (int *)fmod_channelcontrol_get_dsp_clock(local_res8[1],local_48,0);
  if ((int)piVar11 != 0) {
    return piVar11;
  }
  uVar17 = 0;
  iVar3 = uVar24 * 2 + 0x38;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[0] = local_48[0] - (ulonglong)*(uint *)(local_res8 + 4);
  piVar11 = piVar23;
  if (0 < iVar3) {
    if ((0x3ffffffe < uVar24 * 2 + 0x37) ||
       (piVar11 = (int *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3,
                                       "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h"
                                       ,0xf3,0,0,1), piVar11 == (int *)0x0)) {
      piVar11 = (int *)0x26;
      goto LAB_1809c549f;
    }
    memset(piVar11,0,(longlong)iVar3);
  }
  _Dst = piVar11 + 0xe;
  auVar27 = ZEXT816(0);
  auVar25 = ZEXT816(0);
  piVar11[0] = 0;
  piVar11[1] = 0;
  piVar11[2] = 0;
  piVar11[3] = 0;
  piVar11[4] = 0;
  piVar11[5] = 0;
  piVar11[6] = 0;
  piVar11[7] = 0;
  piVar11[8] = 0;
  piVar11[9] = 0;
  piVar11[10] = 0;
  piVar11[0xb] = 0;
  piVar11[0xc] = 0;
  piVar11[0xd] = 0;
  *piVar11 = iVar3;
  *(undefined2 *)(piVar11 + 2) = 0x408;
  *(undefined1 *)((longlong)piVar11 + 10) = 3;
  piVar11[3] = 2;
  uVar9 = local_res8[3];
  *(undefined8 *)(piVar11 + 4) = local_res8[2];
  *(undefined8 *)(piVar11 + 6) = uVar9;
  *(longlong *)(piVar11 + 8) = local_48[0];
  piVar11[0xd] = *(int *)((longlong)local_res8 + 0x24);
  piVar11[10] = param_4;
  piVar11[0xb] = param_5;
  fVar10 = DAT_180b267dc;
  piVar14 = piVar23;
  if ((0 < (int)uVar24) && (piVar14 = (int *)0x0, 7 < uVar24)) {
    auVar28 = ZEXT816(0);
    uVar15 = uVar24 & 0x80000007;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
    }
    piVar12 = piVar23;
    piVar14 = piVar23;
    do {
      puVar2 = (uint *)((longlong)param_2 + (longlong)piVar12 * 4);
      piVar14 = (int *)(ulonglong)((int)piVar14 + 8);
      auVar29._4_4_ = puVar2[1] & _UNK_180b28954;
      auVar29._0_4_ = *puVar2 & DAT_180b28950;
      auVar29._8_4_ = puVar2[2] & _UNK_180b28958;
      auVar29._12_4_ = puVar2[3] & _UNK_180b2895c;
      auVar28 = maxps(auVar28,auVar29);
      puVar2 = (uint *)((longlong)param_2 + (longlong)piVar12 * 4 + 0x10);
      piVar12 = piVar12 + 2;
      auVar4._4_4_ = puVar2[1] & _UNK_180b28954;
      auVar4._0_4_ = *puVar2 & DAT_180b28950;
      auVar4._8_4_ = puVar2[2] & _UNK_180b28958;
      auVar4._12_4_ = puVar2[3] & _UNK_180b2895c;
      auVar25 = maxps(auVar25,auVar4);
    } while ((longlong)piVar12 < (longlong)(int)(uVar24 - uVar15));
    auVar29 = maxps(auVar28,auVar25);
    auVar8._4_8_ = auVar25._8_8_;
    auVar8._0_4_ = auVar29._4_4_;
    auVar28._0_8_ = auVar8._0_8_ << 0x20;
    auVar28._8_4_ = auVar29._8_4_;
    auVar28._12_4_ = auVar29._12_4_;
    auVar26._8_8_ = auVar28._8_8_;
    auVar26._0_8_ = auVar29._8_8_;
    auVar25 = maxps(auVar26,auVar29);
    if (auVar25._0_4_ <= auVar25._4_4_) {
      auVar25._0_4_ = auVar25._4_4_;
    }
  }
  lVar16 = (longlong)(int)piVar14;
  if (lVar16 < lVar20) {
    if (3 < lVar20 - lVar16) {
      pfVar13 = (float *)((longlong)param_2 + lVar16 * 4 + 8);
      lVar18 = ((lVar20 - lVar16) - 4U >> 2) + 1;
      lVar16 = lVar16 + lVar18 * 4;
      do {
        fVar31 = pfVar13[-2];
        fVar30 = fVar31;
        if (fVar31 < 0.0) {
          fVar30 = (float)((uint)fVar31 ^ DAT_180b28980);
        }
        if (auVar25._0_4_ <= fVar30) {
          if (0.0 <= fVar31) {
            auVar25 = ZEXT416((uint)fVar31);
          }
          else {
            auVar25 = ZEXT416((uint)fVar31 ^ DAT_180b28980);
          }
        }
        fVar31 = pfVar13[-1];
        fVar30 = fVar31;
        if (fVar31 < 0.0) {
          fVar30 = (float)((uint)fVar31 ^ DAT_180b28980);
        }
        if (auVar25._0_4_ <= fVar30) {
          if (0.0 <= fVar31) {
            auVar25 = ZEXT416((uint)fVar31);
          }
          else {
            auVar25 = ZEXT416((uint)fVar31 ^ DAT_180b28980);
          }
        }
        fVar31 = *pfVar13;
        fVar30 = fVar31;
        if (fVar31 < 0.0) {
          fVar30 = (float)((uint)fVar31 ^ DAT_180b28980);
        }
        if (auVar25._0_4_ <= fVar30) {
          if (0.0 <= fVar31) {
            auVar25 = ZEXT416((uint)fVar31);
          }
          else {
            auVar25 = ZEXT416((uint)fVar31 ^ DAT_180b28980);
          }
        }
        fVar31 = pfVar13[1];
        fVar30 = fVar31;
        if (fVar31 < 0.0) {
          fVar30 = (float)((uint)fVar31 ^ DAT_180b28980);
        }
        if (auVar25._0_4_ <= fVar30) {
          if (0.0 <= fVar31) {
            auVar25 = ZEXT416((uint)fVar31);
          }
          else {
            auVar25 = ZEXT416((uint)fVar31 ^ DAT_180b28980);
          }
        }
        pfVar13 = pfVar13 + 4;
        lVar18 = lVar18 + -1;
      } while (lVar18 != 0);
      if (lVar20 <= lVar16) goto LAB_1809c5295;
    }
    do {
      fVar31 = *(float *)((longlong)param_2 + lVar16 * 4);
      fVar30 = fVar31;
      if (fVar31 < 0.0) {
        fVar30 = (float)((uint)fVar31 ^ DAT_180b28980);
      }
      if (auVar25._0_4_ <= fVar30) {
        if (0.0 <= fVar31) {
          auVar25 = ZEXT416((uint)fVar31);
        }
        else {
          auVar25 = ZEXT416((uint)fVar31 ^ DAT_180b28980);
        }
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 < lVar20);
  }
LAB_1809c5295:
  fVar31 = auVar25._0_4_;
  piVar11[0xc] = (int)fVar31;
  if (fVar10 < fVar31) {
    fVar31 = DAT_180b27504 / fVar31;
    if (((0 < (int)uVar24) && (0xf < uVar24)) &&
       (((int *)((longlong)param_2 + (longlong)(int)(uVar24 - 1) * 4) < _Dst ||
        ((void *)((longlong)_Dst + (longlong)(int)(uVar24 - 1) * 2) < param_2)))) {
      uVar15 = uVar24 & 0x8000000f;
      if ((int)uVar15 < 0) {
        uVar15 = (uVar15 - 1 | 0xfffffff0) + 1;
      }
      piVar14 = piVar11 + 0x12;
      pfVar13 = (float *)((longlong)param_2 + 0x20);
      piVar12 = piVar23;
      piVar21 = piVar23;
      do {
        uVar17 = (int)piVar12 + 0x10;
        piVar12 = (int *)(ulonglong)uVar17;
        piVar21 = piVar21 + 4;
        auVar5._4_4_ = (int)(pfVar13[-7] * fVar31);
        auVar5._0_4_ = (int)(pfVar13[-8] * fVar31);
        auVar5._8_4_ = (int)(pfVar13[-6] * fVar31);
        auVar5._12_4_ = (int)(pfVar13[-5] * fVar31);
        auVar25 = pshufhw(auVar25,auVar5,0xd8);
        auVar28 = pshuflw(auVar27,auVar25,0xd8);
        *(ulonglong *)(piVar14 + -4) = CONCAT44(auVar28._8_4_,auVar28._0_4_);
        auVar27._4_4_ = (int)(pfVar13[-3] * fVar31);
        auVar27._0_4_ = (int)(pfVar13[-4] * fVar31);
        auVar27._8_4_ = (int)(pfVar13[-2] * fVar31);
        auVar27._12_4_ = (int)(pfVar13[-1] * fVar31);
        auVar25 = pshufhw(auVar25,auVar27,0xd8);
        auVar27 = pshuflw(auVar28,auVar25,0xd8);
        *(ulonglong *)(piVar14 + -2) = CONCAT44(auVar27._8_4_,auVar27._0_4_);
        auVar6._4_4_ = (int)(pfVar13[1] * fVar31);
        auVar6._0_4_ = (int)(*pfVar13 * fVar31);
        auVar6._8_4_ = (int)(pfVar13[2] * fVar31);
        auVar6._12_4_ = (int)(pfVar13[3] * fVar31);
        auVar25 = pshufhw(auVar25,auVar6,0xd8);
        auVar27 = pshuflw(auVar27,auVar25,0xd8);
        *(ulonglong *)piVar14 = CONCAT44(auVar27._8_4_,auVar27._0_4_);
        auVar7._4_4_ = (int)(pfVar13[5] * fVar31);
        auVar7._0_4_ = (int)(pfVar13[4] * fVar31);
        auVar7._8_4_ = (int)(pfVar13[6] * fVar31);
        auVar7._12_4_ = (int)(pfVar13[7] * fVar31);
        auVar25 = pshufhw(auVar25,auVar7,0xd8);
        auVar27 = pshuflw(auVar27,auVar25,0xd8);
        *(ulonglong *)(piVar14 + 2) = CONCAT44(auVar27._8_4_,auVar27._0_4_);
        piVar14 = piVar14 + 8;
        pfVar13 = pfVar13 + 0x10;
      } while ((longlong)piVar21 < (longlong)(int)(uVar24 - uVar15));
    }
    lVar16 = (longlong)(int)uVar17;
    if (lVar16 < lVar20) {
      if (3 < lVar20 - lVar16) {
        lVar18 = lVar16 + 2;
        lVar1 = lVar16 * 4;
        lVar22 = ((lVar20 - lVar16) - 4U >> 2) + 1;
        lVar16 = lVar16 + lVar22 * 4;
        puVar19 = (undefined2 *)((longlong)_Dst + lVar18 * 2);
        pfVar13 = (float *)((longlong)param_2 + lVar1 + 8);
        do {
          puVar19[-2] = (short)(int)(fVar31 * pfVar13[-2]);
          puVar19[-1] = (short)(int)(fVar31 * pfVar13[-1]);
          *puVar19 = (short)(int)(fVar31 * *pfVar13);
          puVar19[1] = (short)(int)(fVar31 * pfVar13[1]);
          lVar22 = lVar22 + -1;
          puVar19 = puVar19 + 4;
          pfVar13 = pfVar13 + 4;
        } while (lVar22 != 0);
        if (lVar20 <= lVar16) goto LAB_1809c5479;
      }
      do {
        *(short *)((longlong)_Dst + lVar16 * 2) =
             (short)(int)(fVar31 * *(float *)((longlong)param_2 + lVar16 * 4));
        lVar16 = lVar16 + 1;
      } while (lVar16 < lVar20);
    }
  }
  else {
    memset(_Dst,0,lVar20 * 2);
  }
LAB_1809c5479:
  local_48[1] = 0;
  local_48[2] = 0;
  uVar24 = fmod_autocleanup_release(*local_res8,piVar11);
  piVar11 = (int *)(ulonglong)uVar24;
  if (uVar24 == 0) {
    piVar11 = piVar23;
  }
LAB_1809c549f:
  FUN_18091bc50(local_48 + 1);
  return piVar11;
}




/* fmod_monitoring_dsp_update @ 0x1809c54d0 */

undefined8 fmod_monitoring_dsp_update(longlong param_1)

{
  undefined8 uVar1;
  undefined8 local_res8 [4];
  
  uVar1 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x58))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_res8[0],
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_monitoring_dsp.cpp",0x6e,1)
    ;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809c5520 @ 0x1809c5520 */

undefined8 * FUN_1809c5520(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  return param_1;
}




/* fmod_asynccommandbuffer_init @ 0x1809c5540 */

void fmod_asynccommandbuffer_init(longlong *param_1)

{
  int iVar1;
  
  if (param_1[1] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[1],
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommandbuffer.cpp",
                  0x36,1);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    iVar1 = fmod_os_sleep(*param_1,0);
    if (iVar1 == 0) {
      *param_1 = 0;
    }
  }
  return;
}




/* FUN_1809c55a0 @ 0x1809c55a0 */

undefined8 FUN_1809c55a0(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  *param_1 = *param_1 + (longlong)param_2;
  lVar1 = *param_1;
  if (lVar1 == param_1[1]) {
    if (param_1[2] == 0) {
      return 0;
    }
    *param_1 = param_1[2];
    param_1[1] = param_1[3];
    lVar1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}




/* FUN_1809c55e0 @ 0x1809c55e0 */

void FUN_1809c55e0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
  return;
}




/* FUN_1809c55f0 @ 0x1809c55f0 */

void FUN_1809c55f0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}




/* FUN_1809c5600 @ 0x1809c5600 */

void FUN_1809c5600(longlong param_1,int param_2)

{
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_2 + *(int *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x24) = 0;
  return;
}




/* fmod_asynccommandbuffer_update @ 0x1809c5610 */

undefined8 fmod_asynccommandbuffer_update(longlong param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  uint uVar4;
  void *_Src;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x10) * 2;
  if ((iVar3 < 0x8000001) &&
     (_Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar3,
                                   "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommandbuffer.cpp"
                                   ,0x8e,0,0,1), _Dst != (void *)0x0)) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = *(int *)(param_1 + 0x20);
    iVar5 = iVar1 - *(uint *)(param_1 + 0x14);
    if (iVar5 != 0) {
      iVar6 = *(int *)(param_1 + 0x10);
      uVar4 = iVar6 - 1U & *(uint *)(param_1 + 0x14);
      _Src = (void *)((longlong)(int)uVar4 + *(longlong *)(param_1 + 8));
      if (iVar6 < (int)(uVar4 + iVar5)) {
        iVar6 = iVar6 - uVar4;
        memcpy(_Dst,_Src,(longlong)iVar6);
        memcpy((void *)((longlong)iVar6 + (longlong)_Dst),*(void **)(param_1 + 8),
               (longlong)(iVar5 - iVar6));
      }
      else {
        memcpy(_Dst,_Src,(longlong)iVar5);
      }
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 8),
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommandbuffer.cpp",
                  0xa8,1);
    *(int *)(param_1 + 0x1c) = iVar5;
    *(int *)(param_1 + 0x20) = iVar5 - (iVar1 - iVar2);
    *(void **)(param_1 + 8) = _Dst;
    *(int *)(param_1 + 0x10) = iVar3;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    return 0;
  }
  return 0x26;
}




/* fmod_asynccommandbuffer_thread @ 0x1809c5760 */

undefined8 fmod_asynccommandbuffer_thread(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((param_2 & param_2 - 1) != 0) {
    return 0x1f;
  }
  uVar1 = fmod_os_get_thread_id(param_1,0);
  if ((int)uVar1 == 0) {
    lVar2 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                          "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_asynccommandbuffer.cpp"
                          ,0x24,0,(char)uVar1,1);
    *(longlong *)(param_1 + 8) = lVar2;
    if (lVar2 == 0) {
      return 0x26;
    }
    *(undefined8 *)(param_1 + 0x1c) = 0;
    uVar1 = 0;
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x24) = 0;
    *(uint *)(param_1 + 0x10) = param_2;
  }
  return uVar1;
}




/* FUN_1809c5810 @ 0x1809c5810 */

longlong FUN_1809c5810(longlong param_1,longlong *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  
  *param_3 = 0;
  iVar2 = *(int *)(param_1 + 0x20);
  iVar6 = iVar2 - *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    return (ulonglong)(uint3)((uint)iVar2 >> 8) << 8;
  }
  *(int *)(param_1 + 0x18) = iVar2;
  *param_3 = iVar6;
  iVar2 = *(int *)(param_1 + 0x10);
  uVar1 = iVar2 - 1;
  uVar4 = *(uint *)(param_1 + 0x14) & uVar1;
  uVar3 = *(uint *)(param_1 + 0x20);
  *param_2 = (longlong)(int)uVar4 + *(longlong *)(param_1 + 8);
  if ((int)(uVar4 + iVar6) <= iVar2) {
    lVar5 = (longlong)iVar6 + *(longlong *)(param_1 + 8) + (longlong)(int)uVar4;
    param_2[2] = 0;
    param_2[1] = lVar5;
    param_2[3] = 0;
    return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
  }
  param_2[1] = (longlong)*(int *)(param_1 + 0x10) + *(longlong *)(param_1 + 8);
  lVar5 = *(longlong *)(param_1 + 8);
  param_2[2] = lVar5;
  param_2[3] = (longlong)(int)(uVar1 & uVar3) + *(longlong *)(param_1 + 8);
  return CONCAT71((int7)((ulonglong)lVar5 >> 8),1);
}




/* FUN_1809c58c0 @ 0x1809c58c0 */

undefined8
FUN_1809c58c0(longlong param_1,longlong *param_2,int param_3,longlong *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar6 = iVar2 - 1U & *(uint *)(param_1 + 0x1c);
  iVar1 = uVar6 + param_3;
  iVar5 = iVar2 - uVar6;
  if (iVar1 <= iVar2) {
    iVar5 = 0;
  }
  if (iVar2 < (iVar5 - *(int *)(param_1 + 0x14)) + *(int *)(param_1 + 0x1c) + param_3) {
    uVar4 = 0x41;
  }
  else {
    *(int *)(param_1 + 0x24) = param_3;
    *(int *)(param_1 + 0x28) = iVar5;
    uVar3 = 0;
    if (iVar1 <= iVar2) {
      uVar3 = uVar6;
    }
    *param_2 = (longlong)(int)uVar3 + *(longlong *)(param_1 + 8);
    if (iVar1 <= iVar2) {
      uVar6 = 0;
    }
    *param_4 = (longlong)(int)uVar6 + *(longlong *)(param_1 + 8);
    *param_5 = iVar5;
    uVar4 = 0;
  }
  return uVar4;
}




/* fmod_event_instance_get_parameter_by_index @ 0x1809c5970 */

int fmod_event_instance_get_parameter_by_index(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"EventInstance::getParameterByIndex");
  iVar5 = FUN_180825080(param_2 + iVar4,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar3);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180824fd0(iVar4 + param_2,param_3 - iVar4,uVar2);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* FUN_1809c5a70 @ 0x1809c5a70 */

int FUN_1809c5a70(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x1c);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_instance_get_parameter @ 0x1809c5b20 */

int fmod_event_instance_get_parameter(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::getParameter");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x1c);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_1809c5c00 @ 0x1809c5c00 */

void FUN_1809c5c00(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180983f30(param_2,param_1 + 0x1c,0x80);
    if (iVar1 == 0) {
      fmod_debug_log_uint(param_2,param_1 + 0x18);
    }
  }
  return;
}




/* FUN_1809c5c60 @ 0x1809c5c60 */

void FUN_1809c5c60(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_1809c5f60(param_2,param_3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                *(undefined4 *)(param_1 + 0x20));
  return;
}




/* fmod_event_instance_set_parameter_value_by_index @ 0x1809c5c90 */

void fmod_event_instance_set_parameter_value_by_index(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_1809c5ea0(param_2,param_3,"EventInstance::setParameterValueByIndex",
                *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                *(undefined4 *)(param_1 + 0x20));
  return;
}




/* FUN_1809c5cd0 @ 0x1809c5cd0 */

void FUN_1809c5cd0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      FUN_180983960(param_2,param_1 + 0x20);
    }
  }
  return;
}




/* FUN_1809c5d40 @ 0x1809c5d40 */

int FUN_1809c5d40(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825030(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_parameter_instance_set_value @ 0x1809c5db0 */

int fmod_parameter_instance_set_value(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_180825080(param_2,param_3,"ParameterInstance::setValue");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_1809c5e60 @ 0x1809c5e60 */

void FUN_1809c5e60(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    FUN_180983960(param_2,param_1 + 0x14);
  }
  return;
}




/* FUN_1809c5ea0 @ 0x1809c5ea0 */

int FUN_1809c5ea0(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825000(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_5);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825030(iVar1 + param_1,param_2 - iVar1,param_6);
  return iVar2 + iVar1;
}




/* FUN_1809c5f60 @ 0x1809c5f60 */

int FUN_1809c5f60(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825000();
  iVar2 = FUN_180825080(param_1 + iVar1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180824fd0(iVar1 + param_1,param_2 - iVar1,param_4);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_1,param_2 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825030(iVar1 + param_1,param_2 - iVar1,param_5);
  return iVar2 + iVar1;
}




/* FUN_1809c6000 @ 0x1809c6000 */

void FUN_1809c6000(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65288;
      *puVar4 = &PTR_LAB_180a65268;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65280)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6110 @ 0x1809c6110 */

void FUN_1809c6110(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65308;
      *puVar4 = &PTR_LAB_180a652e8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65300)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6220 @ 0x1809c6220 */

void FUN_1809c6220(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x30;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a65388;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = 0;
      *puVar4 = &PTR_LAB_180a65368;
      *(undefined4 *)(puVar4 + 1) = 0x30;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65380)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6340 @ 0x1809c6340 */

void FUN_1809c6340(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65108;
      *puVar4 = &PTR_LAB_180a650e8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65100)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6450 @ 0x1809c6450 */

void FUN_1809c6450(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65188;
      *puVar4 = &PTR_LAB_180a65168;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65180)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6560 @ 0x1809c6560 */

void FUN_1809c6560(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x30;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a65208;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = 0;
      *puVar4 = &PTR_LAB_180a651e8;
      *(undefined4 *)(puVar4 + 1) = 0x30;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65200)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6680 @ 0x1809c6680 */

void FUN_1809c6680(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a64e88;
      *puVar4 = &PTR_LAB_180a64e68;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64e80)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6790 @ 0x1809c6790 */

void FUN_1809c6790(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a64f08;
      *puVar4 = &PTR_LAB_180a64ee8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64f00)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c68a0 @ 0x1809c68a0 */

void FUN_1809c68a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65408;
      *puVar4 = &PTR_LAB_180a653e8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65400)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c69b0 @ 0x1809c69b0 */

void FUN_1809c69b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65488;
      *puVar4 = &PTR_LAB_180a65468;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65480)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6ac0 @ 0x1809c6ac0 */

void FUN_1809c6ac0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x30;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a65508;
      *(undefined4 *)((longlong)puVar4 + 0x2c) = 0;
      *puVar4 = &PTR_LAB_180a654e8;
      *(undefined4 *)(puVar4 + 1) = 0x30;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65500)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6be0 @ 0x1809c6be0 */

void FUN_1809c6be0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64f90;
      *puVar4 = &PTR_LAB_180a64f70;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64f88)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6cf0 @ 0x1809c6cf0 */

void FUN_1809c6cf0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65090;
      *puVar4 = &PTR_LAB_180a65070;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65088)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6e00 @ 0x1809c6e00 */

void FUN_1809c6e00(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65010;
      *puVar4 = &PTR_LAB_180a64ff0;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65008)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c6f10 @ 0x1809c6f10 */

void FUN_1809c6f10(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a66530;
      *puVar4 = &PTR_LAB_180a66510;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66528)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7020 @ 0x1809c7020 */

void FUN_1809c7020(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a66430;
      *puVar4 = &PTR_LAB_180a66410;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66428)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7130 @ 0x1809c7130 */

void FUN_1809c7130(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a666a0;
      *puVar4 = &PTR_LAB_180a66680;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66698)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7240 @ 0x1809c7240 */

void FUN_1809c7240(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a66628;
      *puVar4 = &PTR_LAB_180a66608;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66620)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7350 @ 0x1809c7350 */

void FUN_1809c7350(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a665b0;
      *puVar4 = &PTR_LAB_180a66590;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a665a8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7460 @ 0x1809c7460 */

void FUN_1809c7460(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a66718;
      *puVar4 = &PTR_LAB_180a666f8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66710)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7570 @ 0x1809c7570 */

void FUN_1809c7570(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a664b0;
      *puVar4 = &PTR_LAB_180a66490;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a664a8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7680 @ 0x1809c7680 */

void FUN_1809c7680(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65588;
      *puVar4 = &PTR_LAB_180a65568;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65580)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7790 @ 0x1809c7790 */

void FUN_1809c7790(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65618;
      *puVar4 = &PTR_LAB_180a655f8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65610)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c78a0 @ 0x1809c78a0 */

void FUN_1809c78a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a656a8;
      *puVar4 = &PTR_LAB_180a65688;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a656a0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c79b0 @ 0x1809c79b0 */

void FUN_1809c79b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65738;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *puVar4 = &PTR_LAB_180a65718;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65730)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7ac0 @ 0x1809c7ac0 */

void FUN_1809c7ac0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a658e8;
      *puVar4 = &PTR_LAB_180a658c8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a658e0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7bd0 @ 0x1809c7bd0 */

void FUN_1809c7bd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a657c8;
      *puVar4 = &PTR_LAB_180a657a8;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a657c0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7ce0 @ 0x1809c7ce0 */

void FUN_1809c7ce0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65978;
      *puVar4 = &PTR_LAB_180a65958;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65970)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7df0 @ 0x1809c7df0 */

void FUN_1809c7df0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65858;
      *puVar4 = &PTR_LAB_180a65838;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65850)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c7f00 @ 0x1809c7f00 */

void FUN_1809c7f00(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a660d0;
      *puVar4 = &PTR_LAB_180a660b0;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a660c8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8010 @ 0x1809c8010 */

void FUN_1809c8010(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a66048;
      *puVar4 = &PTR_LAB_180a66028;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66040)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8120 @ 0x1809c8120 */

void FUN_1809c8120(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0xa0;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0xa0);
      *(undefined4 *)(_Dst + 1) = 0xa0;
      puVar2 = PTR_FUN_180a6ac08;
      bVar5 = (code *)PTR_FUN_180a6ac08 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a6abe8;
      if (bVar5) {
        (*(code *)PTR_FUN_180a6ac00)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8240 @ 0x1809c8240 */

void FUN_1809c8240(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a6ab78;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *puVar4 = &PTR_LAB_180a6ab58;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a6ab70)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8350 @ 0x1809c8350 */

void FUN_1809c8350(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *local_18 [2];
  
  iVar1 = FUN_1809cbdb0(param_4,local_18,0x18);
  if (iVar1 == 0) {
    (**(code **)(*local_18[0] + 0x20))(local_18[0],param_3,param_2);
  }
  return;
}




/* FUN_1809c83a0 @ 0x1809c83a0 */

void FUN_1809c83a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65fc8;
      *puVar4 = &PTR_LAB_180a65fa8;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65fc0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c84b0 @ 0x1809c84b0 */

void FUN_1809c84b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x48;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x44) = 0;
      puVar2 = PTR_FUN_180a65b10;
      *puVar4 = &PTR_LAB_180a65af0;
      *(undefined4 *)(puVar4 + 1) = 0x48;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65b08)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c85d0 @ 0x1809c85d0 */

void FUN_1809c85d0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65b98;
      *puVar4 = &PTR_LAB_180a65b78;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65b90)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c86e0 @ 0x1809c86e0 */

void FUN_1809c86e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a66158;
      *puVar4 = &PTR_LAB_180a66138;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66150)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c87f0 @ 0x1809c87f0 */

void FUN_1809c87f0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0xa8;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0xa8);
      *(undefined4 *)(_Dst + 1) = 0xa8;
      puVar2 = PTR_FUN_180a661e0;
      bVar5 = (code *)PTR_FUN_180a661e0 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a661c0;
      if (bVar5) {
        (*(code *)PTR_FUN_180a661d8)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8910 @ 0x1809c8910 */

void FUN_1809c8910(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0xa8;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0xa8);
      *(undefined4 *)(_Dst + 1) = 0xa8;
      puVar2 = PTR_FUN_180a66308;
      *_Dst = &PTR_LAB_180a662e8;
      if ((code *)puVar2 == FUN_1809253e0) {
        FUN_1809253e0();
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8a30 @ 0x1809c8a30 */

void FUN_1809c8a30(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x128;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x128);
      *(undefined4 *)(_Dst + 1) = 0x128;
      puVar2 = PTR_FUN_180a66398;
      bVar5 = (code *)PTR_FUN_180a66398 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a66378;
      if (bVar5) {
        (*(code *)PTR_FUN_180a66390)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8b50 @ 0x1809c8b50 */

void FUN_1809c8b50(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      puVar4[4] = 0;
      puVar2 = PTR_FUN_180a6ac90;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *puVar4 = &PTR_LAB_180a6ac70;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a6ac88)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8c60 @ 0x1809c8c60 */

void FUN_1809c8c60(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65d30;
      *puVar4 = &PTR_LAB_180a65d10;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65d28)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8d70 @ 0x1809c8d70 */

void FUN_1809c8d70(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65a90;
      *puVar4 = &PTR_LAB_180a65a70;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65a88)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8e80 @ 0x1809c8e80 */

void FUN_1809c8e80(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65c20;
      *puVar4 = &PTR_LAB_180a65c00;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65c18)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c8f90 @ 0x1809c8f90 */

void FUN_1809c8f90(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65ca8;
      *puVar4 = &PTR_LAB_180a65c88;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65ca0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c90a0 @ 0x1809c90a0 */

void FUN_1809c90a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65eb8;
      *puVar4 = &PTR_LAB_180a65e98;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65eb0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c91b0 @ 0x1809c91b0 */

void FUN_1809c91b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65a08;
      *puVar4 = &PTR_LAB_180a659e8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65a00)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c92c0 @ 0x1809c92c0 */

void FUN_1809c92c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a65db8;
      *puVar4 = &PTR_LAB_180a65d98;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65db0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c93d0 @ 0x1809c93d0 */

void FUN_1809c93d0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a65e38;
      *puVar4 = &PTR_LAB_180a65e18;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a65e30)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c94e0 @ 0x1809c94e0 */

void FUN_1809c94e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a68108;
      *puVar4 = &PTR_LAB_180a680e8;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a68100)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c95f0 @ 0x1809c95f0 */

void FUN_1809c95f0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a6ad88;
      *puVar4 = &PTR_LAB_180a6ad68;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a6ad80)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9700 @ 0x1809c9700 */

void FUN_1809c9700(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a68850;
      *puVar4 = &PTR_LAB_180a68830;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a68848)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9810 @ 0x1809c9810 */

void FUN_1809c9810(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a68080;
      *puVar4 = &PTR_LAB_180a68060;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a68078)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9920 @ 0x1809c9920 */

undefined8 FUN_1809c9920(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  
  lVar1 = param_4[1];
  iVar4 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar4 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar4) || (uVar3 = FUN_180929500(param_4), (int)uVar3 == 0)) {
    iVar4 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar4) || (uVar3 = FUN_180929500(param_4), (int)uVar3 == 0)) {
      iVar4 = (int)param_4[1];
      if (iVar4 < iVar5) {
        memset((void *)((longlong)iVar4 + *param_4),0,(longlong)(iVar5 - iVar4));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar6 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined4 *)((longlong)puVar6 + 0xc) = 0;
      puVar2 = PTR_FUN_180a688c8;
      *puVar6 = &PTR_LAB_180a688a8;
      *(undefined4 *)(puVar6 + 2) = 2;
      *(undefined4 *)((longlong)puVar6 + 0x14) = 0x20227;
      *(undefined4 *)(puVar6 + 1) = 0x18;
      if ((code *)puVar2 == FUN_18098b990) {
        uVar3 = fmod_debug_log_int(param_2,puVar6 + 2);
        if (((int)uVar3 == 0) &&
           ((*(undefined4 *)((longlong)puVar6 + 0x14) = 0, *(int *)(puVar6 + 2) < 2 ||
            (uVar3 = fmod_debug_log_uint(param_2), (int)uVar3 == 0)))) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = (*(code *)puVar2)(puVar6,param_3,param_2);
      }
    }
  }
  return uVar3;
}




/* FUN_1809c9a60 @ 0x1809c9a60 */

void FUN_1809c9a60(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x10;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar2 = PTR_FUN_180a64d80;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      puVar4[1] = 0x10;
      *puVar4 = &PTR_LAB_180a64d60;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64d78)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9b60 @ 0x1809c9b60 */

void FUN_1809c9b60(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x10;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar2 = PTR_FUN_180a64e00;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      puVar4[1] = 0x10;
      *puVar4 = &PTR_LAB_180a64de0;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64df8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9c60 @ 0x1809c9c60 */

void FUN_1809c9c60(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x228;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x228);
      *(undefined4 *)(_Dst + 1) = 0x228;
      puVar2 = PTR_FUN_180a64318;
      bVar5 = (code *)PTR_FUN_180a64318 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a642f8;
      if (bVar5) {
        (*(code *)PTR_FUN_180a64310)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9d80 @ 0x1809c9d80 */

void FUN_1809c9d80(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a64128;
      *puVar4 = &PTR_LAB_180a64108;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64120)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9e90 @ 0x1809c9e90 */

void FUN_1809c9e90(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64ae0;
      *puVar4 = &PTR_LAB_180a64ac0;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64ad8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809c9fa0 @ 0x1809c9fa0 */

void FUN_1809c9fa0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64b60;
      *puVar4 = &PTR_LAB_180a64b40;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64b58)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca0b0 @ 0x1809ca0b0 */

void FUN_1809ca0b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      puVar2 = PTR_FUN_180a64d00;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      *puVar4 = &PTR_LAB_180a64ce0;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64cf8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca1c0 @ 0x1809ca1c0 */

void FUN_1809ca1c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x228;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x228);
      *(undefined4 *)(_Dst + 1) = 0x228;
      puVar2 = PTR_FUN_180a64228;
      bVar5 = (code *)PTR_FUN_180a64228 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a64208;
      if (bVar5) {
        (*(code *)PTR_FUN_180a64220)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca2e0 @ 0x1809ca2e0 */

void FUN_1809ca2e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a64028;
      *puVar4 = &PTR_LAB_180a64008;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64020)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca3f0 @ 0x1809ca3f0 */

void FUN_1809ca3f0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x228;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x228);
      *(undefined4 *)(_Dst + 1) = 0x228;
      puVar2 = PTR_FUN_180a641a8;
      bVar5 = (code *)PTR_FUN_180a641a8 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a64188;
      if (bVar5) {
        (*(code *)PTR_FUN_180a641a0)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca510 @ 0x1809ca510 */

void FUN_1809ca510(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a63fa8;
      *puVar4 = &PTR_LAB_180a63f88;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a63fa0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca620 @ 0x1809ca620 */

void FUN_1809ca620(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64be0;
      *puVar4 = &PTR_LAB_180a64bc0;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64bd8)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca730 @ 0x1809ca730 */

void FUN_1809ca730(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64c70;
      *puVar4 = &PTR_LAB_180a64c50;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64c68)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca840 @ 0x1809ca840 */

void FUN_1809ca840(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x228;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x228);
      *(undefined4 *)(_Dst + 1) = 0x228;
      puVar2 = PTR_FUN_180a642a0;
      bVar5 = (code *)PTR_FUN_180a642a0 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a64280;
      if (bVar5) {
        (*(code *)PTR_FUN_180a64298)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809ca960 @ 0x1809ca960 */

void FUN_1809ca960(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      puVar2 = PTR_FUN_180a640a8;
      *puVar4 = &PTR_LAB_180a64088;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a640a0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809caa70 @ 0x1809caa70 */

void FUN_1809caa70(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x50;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      puVar2 = PTR_FUN_180a648d8;
      *(undefined4 *)((longlong)puVar4 + 0x4c) = 0;
      *puVar4 = &PTR_LAB_180a648b8;
      *(undefined4 *)(puVar4 + 1) = 0x50;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a648d0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809caba0 @ 0x1809caba0 */

void FUN_1809caba0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  bool bVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x218;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset(_Dst,0,0x218);
      *(undefined4 *)(_Dst + 1) = 0x218;
      puVar2 = PTR_FUN_180a647d8;
      bVar5 = (code *)PTR_FUN_180a647d8 == FUN_1809253d0;
      *_Dst = &PTR_LAB_180a647b8;
      if (bVar5) {
        (*(code *)PTR_FUN_180a647d0)(_Dst,param_2);
      }
      else {
        (*(code *)puVar2)(_Dst,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cacc0 @ 0x1809cacc0 */

void FUN_1809cacc0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x28;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a64858;
      *(undefined4 *)((longlong)puVar4 + 0x24) = 0;
      *puVar4 = &PTR_LAB_180a64838;
      *(undefined4 *)(puVar4 + 1) = 0x28;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64850)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cadd0 @ 0x1809cadd0 */

void FUN_1809cadd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0xe8;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      puVar5 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset((void *)((longlong)puVar5 + 0xc),0,0xdc);
      *(undefined4 *)(puVar5 + 1) = 0xe8;
      puVar2 = PTR_FUN_180a64958;
      bVar6 = (code *)PTR_FUN_180a64958 == FUN_1809253d0;
      *puVar5 = &PTR_LAB_180a64938;
      if (bVar6) {
        (*(code *)PTR_FUN_180a64950)(puVar5,param_2);
      }
      else {
        (*(code *)puVar2)(puVar5,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809caef0 @ 0x1809caef0 */

void FUN_1809caef0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x58;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x54) = 0;
      puVar2 = PTR_FUN_180a646c8;
      *puVar4 = &PTR_LAB_180a646a8;
      *(undefined4 *)(puVar4 + 1) = 0x58;
      if ((code *)puVar2 == FUN_180925450) {
        FUN_180925450();
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb010 @ 0x1809cb010 */

void FUN_1809cb010(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64750;
      *puVar4 = &PTR_LAB_180a64730;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64748)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb120 @ 0x1809cb120 */

void FUN_1809cb120(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64648;
      *puVar4 = &PTR_LAB_180a64628;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64640)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb230 @ 0x1809cb230 */

void FUN_1809cb230(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a64390;
      *puVar4 = &PTR_LAB_180a64370;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64388)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb340 @ 0x1809cb340 */

void FUN_1809cb340(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0xa0;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x54) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x5c) = 0;
      *(undefined8 *)((longlong)puVar4 + 100) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x7c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x84) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x8c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x94) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x9c) = 0;
      puVar2 = PTR_FUN_180a64418;
      *puVar4 = &PTR_LAB_180a643f8;
      *(undefined4 *)(puVar4 + 1) = 0xa0;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64410)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb480 @ 0x1809cb480 */

void FUN_1809cb480(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0xa0;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x54) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x5c) = 0;
      *(undefined8 *)((longlong)puVar4 + 100) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x7c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x84) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x8c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x94) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x9c) = 0;
      puVar2 = PTR_FUN_180a64530;
      *puVar4 = &PTR_LAB_180a64510;
      *(undefined4 *)(puVar4 + 1) = 0xa0;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64528)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb5c0 @ 0x1809cb5c0 */

void FUN_1809cb5c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar4 = (int)lVar1 + 0x120;
  if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar4;
      puVar5 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      memset((void *)((longlong)puVar5 + 0xc),0,0x114);
      *(undefined4 *)(puVar5 + 1) = 0x120;
      puVar2 = PTR_FUN_180a645b8;
      bVar6 = (code *)PTR_FUN_180a645b8 == FUN_1809253d0;
      *puVar5 = &PTR_LAB_180a64598;
      if (bVar6) {
        (*(code *)PTR_FUN_180a645b0)(puVar5,param_2);
      }
      else {
        (*(code *)puVar2)(puVar5,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb6e0 @ 0x1809cb6e0 */

void FUN_1809cb6e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x18;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x14) = 0;
      puVar2 = PTR_FUN_180a64a60;
      *puVar4 = &PTR_LAB_180a64a40;
      *(undefined4 *)(puVar4 + 1) = 0x18;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a64a58)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb7f0 @ 0x1809cb7f0 */

void FUN_1809cb7f0(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x90;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x24) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x2c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x34) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x3c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x44) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x4c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x54) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x5c) = 0;
      *(undefined8 *)((longlong)puVar4 + 100) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x6c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x74) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x7c) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x84) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x8c) = 0;
      puVar2 = PTR_FUN_180a649d8;
      *puVar4 = &PTR_LAB_180a649b8;
      *(undefined4 *)(puVar4 + 1) = 0x90;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a649d0)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cb920 @ 0x1809cb920 */

void FUN_1809cb920(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  
  lVar1 = param_4[1];
  iVar3 = -*(int *)((longlong)param_4 + 0xc);
  if (-*(int *)((longlong)param_4 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_4 + 0xc);
  }
  iVar5 = (int)lVar1 + 0x20;
  if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    if ((iVar5 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = (int)param_4[1];
      if (iVar3 < iVar5) {
        memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar5 - iVar3));
      }
      *(int *)(param_4 + 1) = iVar5;
      puVar4 = (undefined8 *)((longlong)(int)lVar1 + *param_4);
      *(undefined8 *)((longlong)puVar4 + 0xc) = 0;
      *(undefined8 *)((longlong)puVar4 + 0x14) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      puVar2 = PTR_FUN_180a66798;
      *puVar4 = &PTR_LAB_180a66778;
      *(undefined4 *)(puVar4 + 1) = 0x20;
      if ((code *)puVar2 == FUN_1809253d0) {
        (*(code *)PTR_FUN_180a66790)(puVar4,param_2);
      }
      else {
        (*(code *)puVar2)(puVar4,param_3,param_2);
      }
    }
  }
  return;
}




/* FUN_1809cba30 @ 0x1809cba30 */

void FUN_1809cba30(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  int iVar5;
  bool bVar6;
  int local_28;
  
  iVar3 = fmod_debug_log_int(param_2);
  if (iVar3 == 0) {
    iVar5 = local_28 + 0x20;
    lVar1 = param_4[1];
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    iVar4 = (int)lVar1 + iVar5;
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = -*(int *)((longlong)param_4 + 0xc);
      if (-*(int *)((longlong)param_4 + 0xc) < 0) {
        iVar3 = *(int *)((longlong)param_4 + 0xc);
      }
      if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
        iVar3 = (int)param_4[1];
        if (iVar3 < iVar4) {
          memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
        }
        *(int *)(param_4 + 1) = iVar4;
        _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
        memset(_Dst,0,(longlong)iVar5);
        *(undefined4 *)(_Dst + 2) = 0;
        puVar2 = PTR_FUN_180a6ad20;
        bVar6 = (code *)PTR_FUN_180a6ad20 == FUN_1809253d0;
        *_Dst = &PTR_LAB_180a6ad00;
        *(int *)(_Dst + 1) = iVar5;
        if (bVar6) {
          (*(code *)PTR_FUN_180a6ad18)(_Dst,param_2);
        }
        else {
          (*(code *)puVar2)(_Dst,param_3,param_2);
        }
      }
    }
  }
  return;
}




/* FUN_1809cbb60 @ 0x1809cbb60 */

void FUN_1809cbb60(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  int iVar5;
  bool bVar6;
  int local_28;
  
  iVar3 = fmod_debug_log_int(param_2);
  if (iVar3 == 0) {
    iVar5 = local_28 + 0x20;
    lVar1 = param_4[1];
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    iVar4 = (int)lVar1 + iVar5;
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = -*(int *)((longlong)param_4 + 0xc);
      if (-*(int *)((longlong)param_4 + 0xc) < 0) {
        iVar3 = *(int *)((longlong)param_4 + 0xc);
      }
      if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
        iVar3 = (int)param_4[1];
        if (iVar3 < iVar4) {
          memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
        }
        *(int *)(param_4 + 1) = iVar4;
        _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
        memset(_Dst,0,(longlong)iVar5);
        *(undefined4 *)(_Dst + 2) = 0;
        puVar2 = PTR_FUN_180a66278;
        bVar6 = (code *)PTR_FUN_180a66278 == FUN_1809253d0;
        *_Dst = &PTR_LAB_180a66258;
        *(int *)(_Dst + 1) = iVar5;
        if (bVar6) {
          (*(code *)PTR_FUN_180a66270)(_Dst,param_2);
        }
        else {
          (*(code *)puVar2)(_Dst,param_3,param_2);
        }
      }
    }
  }
  return;
}




/* FUN_1809cbc90 @ 0x1809cbc90 */

void FUN_1809cbc90(undefined8 param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  int iVar5;
  bool bVar6;
  int local_28;
  
  iVar3 = fmod_debug_log_int(param_2);
  if (iVar3 == 0) {
    iVar5 = local_28 + 0x18;
    lVar1 = param_4[1];
    iVar3 = -*(int *)((longlong)param_4 + 0xc);
    if (-*(int *)((longlong)param_4 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_4 + 0xc);
    }
    iVar4 = (int)lVar1 + iVar5;
    if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
      iVar3 = -*(int *)((longlong)param_4 + 0xc);
      if (-*(int *)((longlong)param_4 + 0xc) < 0) {
        iVar3 = *(int *)((longlong)param_4 + 0xc);
      }
      if ((iVar4 <= iVar3) || (iVar3 = FUN_180929500(param_4), iVar3 == 0)) {
        iVar3 = (int)param_4[1];
        if (iVar3 < iVar4) {
          memset((void *)((longlong)iVar3 + *param_4),0,(longlong)(iVar4 - iVar3));
        }
        *(int *)(param_4 + 1) = iVar4;
        _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_4);
        memset(_Dst,0,(longlong)iVar5);
        *(int *)(_Dst + 1) = iVar5;
        puVar2 = PTR_FUN_180a644a8;
        bVar6 = (code *)PTR_FUN_180a644a8 == FUN_1809253d0;
        *_Dst = &PTR_LAB_180a64488;
        if (bVar6) {
          (*(code *)PTR_FUN_180a644a0)(_Dst,param_2);
        }
        else {
          (*(code *)puVar2)(_Dst,param_3,param_2);
        }
      }
    }
  }
  return;
}




/* FUN_1809cbdb0 @ 0x1809cbdb0 */

undefined8 FUN_1809cbdb0(longlong *param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *_Dst;
  
  lVar1 = param_1[1];
  iVar3 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar3 = *(int *)((longlong)param_1 + 0xc);
  }
  iVar4 = (int)lVar1 + param_3;
  if ((iVar4 <= iVar3) || (uVar2 = FUN_180929500(param_1), (int)uVar2 == 0)) {
    iVar3 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar3 = *(int *)((longlong)param_1 + 0xc);
    }
    if ((iVar4 <= iVar3) || (uVar2 = FUN_180929500(param_1), (int)uVar2 == 0)) {
      iVar3 = (int)param_1[1];
      if (iVar3 < iVar4) {
        memset((void *)((longlong)iVar3 + *param_1),0,(longlong)(iVar4 - iVar3));
      }
      *(int *)(param_1 + 1) = iVar4;
      _Dst = (undefined8 *)((longlong)(int)lVar1 + *param_1);
      memset(_Dst,0,(longlong)param_3);
      *(undefined4 *)(_Dst + 2) = 0;
      *_Dst = &PTR_LAB_180a65f28;
      uVar2 = 0;
      *param_2 = _Dst;
      *(int *)(_Dst + 1) = param_3;
    }
  }
  return uVar2;
}




/* FUN_1809cbea0 @ 0x1809cbea0 */

void FUN_1809cbea0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18 [2];
  undefined8 local_10;
  
  local_10 = 0;
  local_28 = 0;
  local_24 = 0;
  iVar1 = fmod_debug_log_uint(param_2,&local_28);
  if (iVar1 == 0) {
    iVar1 = FUN_180983aa0(param_2,&local_10);
    if (iVar1 == 0) {
      iVar1 = fmod_debug_log_uint(param_2,&local_24);
      if (iVar1 == 0) {
        local_20[0] = local_28;
        local_18[0] = local_24;
        FUN_1809cbfe0(param_1,local_18,local_20);
      }
    }
  }
  return;
}




/* FUN_1809cbf30 @ 0x1809cbf30 */

undefined8 FUN_1809cbf30(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_18 [2];
  longlong local_10;
  
  uVar4 = 0;
  local_18[0] = 0;
  uVar2 = fmod_debug_log_uint(param_2,local_18);
  if ((int)uVar2 == 0) {
    uVar5 = 0;
    if (((*(int *)((longlong)param_1 + 0x24) != 0) && (uVar5 = uVar4, (int)param_1[1] != 0)) &&
       (iVar3 = *(int *)(*param_1 + (longlong)(int)((int)param_1[1] - 1U & local_18[0]) * 4),
       iVar3 != -1)) {
      do {
        lVar1 = param_1[2] + (longlong)iVar3 * 0xc;
        if (*(uint *)(param_1[2] + (longlong)iVar3 * 0xc) == local_18[0]) {
          uVar5 = *(undefined4 *)(lVar1 + 8);
          break;
        }
        iVar3 = *(int *)(lVar1 + 4);
      } while (iVar3 != -1);
    }
    uVar2 = FUN_1809cbdb0(param_4,&local_10,0x18);
    if ((int)uVar2 == 0) {
      *(undefined4 *)(local_10 + 0x10) = uVar5;
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_1809cbfe0 @ 0x1809cbfe0 */

undefined8 FUN_1809cbfe0(longlong *param_1,uint *param_2,undefined4 *param_3)

{
  longlong *plVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  longlong lVar7;
  
  iVar4 = *(int *)((longlong)param_1 + 0x24);
  if (iVar4 == -1) {
    return 0x1c;
  }
  if (iVar4 == (int)param_1[1]) {
    iVar5 = iVar4 * 2;
    if (iVar4 * 2 < 4) {
      iVar5 = 4;
    }
    uVar6 = FUN_1809cc170(param_1,iVar5);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar9 = (longlong)(int)((int)param_1[1] - 1U & *param_2);
  piVar11 = (int *)(*param_1 + lVar9 * 4);
  iVar4 = *(int *)(*param_1 + lVar9 * 4);
  if (iVar4 != -1) {
    lVar9 = *plVar1;
    do {
      lVar7 = (longlong)iVar4;
      if (*(uint *)(lVar9 + lVar7 * 0xc) == *param_2) {
        *(undefined4 *)(lVar9 + 8 + lVar7 * 0xc) = *param_3;
        return 0;
      }
      iVar4 = *(int *)(lVar9 + 4 + lVar7 * 0xc);
      piVar11 = (int *)(lVar9 + 4 + lVar7 * 0xc);
    } while (iVar4 != -1);
  }
  iVar4 = (int)param_1[4];
  lVar9 = (longlong)iVar4;
  if (iVar4 == -1) {
    uVar2 = *param_2;
    iVar8 = (int)param_1[3] + 1;
    iVar4 = (int)param_1[3];
    uVar3 = *param_3;
    iVar5 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar5 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar5 < iVar8) {
      iVar10 = (int)((float)iVar5 * DAT_180b26f2c);
      iVar5 = iVar8;
      if (iVar8 <= iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < 5) {
        iVar10 = 5;
      }
      else if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
      uVar6 = fmod_memory_shutdown(plVar1,iVar10);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    lVar7 = param_1[3];
    lVar9 = *plVar1;
    *(ulonglong *)(lVar9 + (longlong)(int)lVar7 * 0xc) = CONCAT44(0xffffffff,uVar2);
    *(undefined4 *)(lVar9 + 8 + (longlong)(int)lVar7 * 0xc) = uVar3;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar7 = *plVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar7 + 4 + lVar9 * 0xc);
    *(undefined4 *)(lVar7 + 4 + lVar9 * 0xc) = 0xffffffff;
    *(uint *)(lVar7 + lVar9 * 0xc) = *param_2;
    *(undefined4 *)(lVar7 + 8 + lVar9 * 0xc) = *param_3;
  }
  *piVar11 = iVar4;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* FUN_1809cc170 @ 0x1809cc170 */

undefined8 FUN_1809cc170(longlong *param_1,uint param_2)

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
    if ((((int)param_2 <= iVar1) || (uVar2 = fmod_memory_shutdown(param_1 + 2,param_2), (int)uVar2 == 0))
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
              lVar4 = (longlong)iVar1 * 3 + 1;
              iVar1 = *(int *)(param_1[2] + lVar4 * 4);
              piVar5 = (int *)(param_1[2] + lVar4 * 4);
            } while (iVar1 != -1);
          }
          *piVar5 = (int)uVar6;
          uVar9 = uVar9 + 1;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          *(undefined4 *)(uVar8 + 4 + param_1[2]) = 0xffffffff;
          uVar8 = uVar8 + 0xc;
        } while ((longlong)uVar9 < (longlong)(int)lVar3);
      }
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0x1c;
}




/* FUN_1809cc300 @ 0x1809cc300 */

undefined8 * FUN_1809cc300(undefined8 *param_1,undefined8 param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_180a6afe8;
  param_1[2] = param_2;
  return param_1;
}




/* FUN_1809cc320 @ 0x1809cc320 */

undefined8 * FUN_1809cc320(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *param_1 = &PTR_FUN_180a6b078;
  param_1[1] = param_2;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined4 *)(param_1 + 2) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 3) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  param_1[4] = param_3;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined8 **)(param_1[1] + 0x20) = param_1;
  (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],&local_18);
  puVar1 = param_1 + 6;
  param_1[2] = local_18;
  param_1[3] = uStack_10;
  *puVar1 = puVar1;
  param_1[7] = puVar1;
  *param_1 = &PTR_FUN_180a6b0e0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xffffffff;
  return param_1;
}




/* FUN_1809cc3b0 @ 0x1809cc3b0 */

undefined8 * FUN_1809cc3b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 local_18;
  undefined8 uStack_10;
  
  *param_1 = &PTR_FUN_180a6b078;
  param_1[1] = param_2;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined4 *)(param_1 + 2) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 3) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1c) = uVar4;
  param_1[4] = param_3;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined8 **)(param_1[1] + 0x20) = param_1;
  (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],&local_18);
  param_1[2] = local_18;
  param_1[3] = uStack_10;
  *param_1 = &PTR_FUN_180a6b148;
  puVar1 = param_1 + 6;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[7] = puVar1;
  return param_1;
}




/* FUN_1809cc430 @ 0x1809cc430 */

undefined8 * FUN_1809cc430(undefined8 *param_1,ulonglong param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_180a6afe8;
  if (param_1[1] != 0) {
    iVar1 = FUN_1809980e0();
    if (iVar1 == 0) {
      FUN_180997e30(param_1[2] + 0x388,param_1[1]);
    }
  }
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc4a0 @ 0x1809cc4a0 */

undefined8 * FUN_1809cc4a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc4d0 @ 0x1809cc4d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1809cc4d0(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = param_1[1];
  *param_1 = &PTR_FUN_180a6b030;
  local_38 = *(undefined4 *)(param_1 + 5);
  local_28 = *(undefined4 *)(lVar1 + 0x10);
  uStack_24 = *(undefined4 *)(lVar1 + 0x14);
  uStack_20 = *(undefined4 *)(lVar1 + 0x18);
  uStack_1c = *(undefined4 *)(lVar1 + 0x1c);
  thunk_FUN_1809573e0(param_1[2],&local_28,lVar1 + 0xd8,param_1[3]);
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc560 @ 0x1809cc560 */

undefined8 * FUN_1809cc560(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_180a6b0e0;
  *(longlong *)param_1[7] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[7];
  param_1[7] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[7] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[7];
  param_1[7] = plVar1;
  *plVar1 = (longlong)plVar1;
  if (param_1[1] != 0) {
    *(undefined8 *)(param_1[1] + 0x20) = 0;
    param_1[1] = 0;
  }
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc5f0 @ 0x1809cc5f0 */

undefined8 * FUN_1809cc5f0(undefined8 *param_1,uint param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_180a6b148;
  plVar2 = (longlong *)*plVar1;
  plVar3 = plVar2;
  while (plVar2 != plVar1) {
    if (plVar3 != plVar1) {
      plVar2 = (longlong *)*plVar3;
      *(longlong **)plVar3[1] = plVar2;
      *(longlong *)(*plVar3 + 8) = plVar3[1];
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      plVar3 = plVar2;
    }
  }
  *(longlong *)param_1[7] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[7];
  param_1[7] = plVar1;
  *plVar1 = (longlong)plVar1;
  *(longlong **)param_1[7] = plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[7];
  param_1[7] = plVar1;
  *plVar1 = (longlong)plVar1;
  if (param_1[1] != 0) {
    *(undefined8 *)(param_1[1] + 0x20) = 0;
    param_1[1] = 0;
  }
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc6b0 @ 0x1809cc6b0 */

undefined8 * FUN_1809cc6b0(undefined8 *param_1,ulonglong param_2)

{
  if (param_1[1] != 0) {
    *(undefined8 *)(param_1[1] + 0x20) = 0;
    param_1[1] = 0;
  }
  *param_1 = &PTR_FUN_180a2f3b8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1809cc700 @ 0x1809cc700 */

undefined8 FUN_1809cc700(longlong param_1)

{
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return 0;
}




/* fmod_playback_resource_load @ 0x1809cc730 */

ulonglong fmod_playback_resource_load(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong local_res8;
  
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  uVar1 = FUN_1809bfa00(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x788),
                        *(undefined8 *)(param_1 + 8),0,param_2,1,&local_res8);
  if ((int)uVar1 == 0) {
    plVar2 = (longlong *)
             FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp"
                           ,0x25d,0,uVar1 & 0xff,1);
    if (plVar2 == (longlong *)0x0) {
      return 0x26;
    }
    *plVar2 = (longlong)plVar2;
    plVar2[1] = (longlong)plVar2;
    plVar2[2] = local_res8;
    plVar2[3] = 0;
    plVar2[1] = *(longlong *)(param_1 + 0x38);
    *plVar2 = param_1 + 0x30;
    *(longlong **)(param_1 + 0x38) = plVar2;
    *(longlong **)plVar2[1] = plVar2;
    uVar1 = 0;
    *param_3 = plVar2;
  }
  return uVar1;
}




/* fmod_playback_resource_release @ 0x1809cc800 */

undefined8 fmod_playback_resource_release(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),8,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp"
                         ,0x308,0,0,1);
  if (puVar1 == (undefined8 *)0x0) {
    return 0x26;
  }
  *puVar1 = &PTR_FUN_180a6b1b0;
  *param_1 = puVar1;
  return 0;
}




/* fmod_playback_resource_update @ 0x1809cc870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_playback_resource_update(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_88 [32];
  int *local_68;
  undefined1 local_60;
  undefined1 local_58;
  int local_48 [2];
  longlong local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  local_38 = *(undefined4 *)(param_1 + 0x10);
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  local_40 = 0;
  local_48[0] = -1;
  local_68 = local_48;
  uVar1 = FUN_180956e50(param_2,&local_38,param_1 + 0xd8,&local_40);
  if ((int)uVar1 == 0) {
    if (local_40 == 0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      local_58 = 1;
      local_60 = (undefined1)uVar1;
      local_68 = (int *)((ulonglong)local_68 & 0xffffffff00000000);
      puVar2 = (undefined8 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x30,
                             "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp"
                             ,0x9a);
      if (puVar2 == (undefined8 *)0x0) {
        return 0x26;
      }
      puVar2[1] = param_1;
      *puVar2 = &PTR_FUN_180a6b030;
      puVar2[3] = local_40;
      puVar2[4] = 0;
      puVar2[2] = param_2;
      *(int *)(puVar2 + 5) = local_48[0];
      if (local_48[0] < 0) {
        puVar2[4] = local_40;
      }
    }
    *param_3 = puVar2;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_1809cc9a0 @ 0x1809cc9a0 */

undefined8 FUN_1809cc9a0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) {
    return 0x4c;
  }
  *param_3 = lVar1;
  uVar2 = fmod_sound_get_defaults(lVar1,param_3 + 1,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_get_length(lVar1,(longlong)param_3 + 0xc,2);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_sound_get_loop_points(lVar1,param_3 + 2,2,(longlong)param_3 + 0x14,2);
    }
  }
  return uVar2;
}




/* FUN_1809cca20 @ 0x1809cca20 */

undefined8 FUN_1809cca20(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x50);
  if (lVar1 == 0) {
    return 0x4c;
  }
  *param_3 = lVar1;
  uVar2 = fmod_sound_get_defaults(lVar1,param_3 + 1,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_get_length(lVar1,(longlong)param_3 + 0xc,2);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_sound_get_loop_points(lVar1,param_3 + 2,2,(longlong)param_3 + 0x14,2);
    }
  }
  return uVar2;
}




/* FUN_1809ccaa0 @ 0x1809ccaa0 */

undefined8 FUN_1809ccaa0(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if (lVar1 == 0) {
    return 0x4c;
  }
  *param_3 = lVar1;
  uVar2 = fmod_sound_get_defaults(lVar1,param_3 + 1,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_get_length(lVar1,(longlong)param_3 + 0xc,2);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_sound_get_loop_points(lVar1,param_3 + 2,2,(longlong)param_3 + 0x14,2);
    }
  }
  return uVar2;
}




/* FUN_1809ccb20 @ 0x1809ccb20 */

undefined8 FUN_1809ccb20(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if ((*(longlong *)(param_1 + 0x50) == 0) && (lVar2 = *(longlong *)(param_1 + 0x40), lVar2 != 0)) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 8))();
    if (lVar3 == 0) {
      *(longlong *)(param_1 + 0x50) = lVar2;
    }
    else {
      uVar4 = fmod_sound_get_sub_sound(lVar2,0,param_1 + 0x50);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
  }
  if (*(longlong *)(param_1 + 0x50) == 0) {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 - 1U < 3) || (iVar1 == 5)) {
      *param_2 = 2;
    }
    else if ((iVar1 == 0) || (iVar1 == 7)) {
      *param_2 = 1;
    }
    else {
      *param_2 = 4;
    }
  }
  else {
    *param_2 = 3;
  }
  return 0;
}




/* FUN_1809ccbd0 @ 0x1809ccbd0 */

undefined8 FUN_1809ccbd0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0x1c;
  }
  uVar1 = fmod_guid_format_5();
  if ((int)uVar1 == 0) {
    *param_3 = param_1;
  }
  return uVar1;
}




/* FUN_1809ccc20 @ 0x1809ccc20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809ccc20(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 == 0) {
    *param_3 = param_1;
  }
  else {
    lVar2 = (**(code **)(*(longlong *)*param_2 + 0x2a8))((longlong *)*param_2,lVar1 + 0x10,1);
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(lVar1 + 0x10,local_48);
    }
    *(longlong *)(param_1 + 8) = lVar2;
    *param_3 = param_1;
  }
  return 0;
}




/* FUN_1809cccb0 @ 0x1809cccb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809cccb0(longlong param_1,undefined8 *param_2,longlong *param_3)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 uVar4;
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
  longlong local_78;
  undefined1 local_70 [16];
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  *param_3 = param_1;
  plVar1 = *(longlong **)(param_1 + 8);
  cVar2 = FUN_1809a8ef0(param_2,plVar1);
  if (cVar2 != '\0') {
    plVar3 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x18))(plVar1,&local_88);
      plVar3 = (longlong *)
               (**(code **)(*(longlong *)*param_2 + 0x118))((longlong *)*param_2,&local_88,1);
      if (plVar3 == (longlong *)0x0) {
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
        FUN_1808456e0(local_60,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_88);
      }
    }
    local_78 = plVar3[4];
    if (local_78 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,local_70);
      uVar4 = fmod_playback_system_mix(*(undefined8 *)(param_1 + 0x20),local_70,&local_78);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    *param_3 = local_78;
  }
  return 0;
}




/* FUN_1809cce60 @ 0x1809cce60 */

undefined8 FUN_1809cce60(longlong param_1,undefined8 param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int local_res8 [2];
  uint local_res20 [2];
  
  local_res8[0] = 8;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    uVar2 = fmod_sound_get_open_state(*(undefined8 *)(param_1 + 0x18),local_res8,0,0,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    switch(local_res8[0]) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      if (((local_res8[0] == 0) || (local_res8[0] == 6)) &&
         (uVar2 = fmod_sound_get_sub_sound(*(undefined8 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),
                                param_1 + 0x20), (int)uVar2 != 0)) {
        return uVar2;
      }
      break;
    default:
      goto LAB_1809ccfac;
    }
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    uVar2 = fmod_sound_get_open_state(*(longlong *)(param_1 + 0x20),local_res8,0,0,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    switch(local_res8[0]) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      goto switchD_1809ccf2b_caseD_0;
    default:
LAB_1809ccfac:
      return 0x1c;
    }
  }
  goto LAB_1809ccf99;
switchD_1809ccf2b_caseD_0:
  if ((local_res8[0] == 0) || (local_res8[0] == 6)) {
    local_res20[0] = 0;
    uVar2 = fmod_sound_get_mode(*(undefined8 *)(param_1 + 0x20),local_res20);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    local_res20[0] = local_res20[0] & 0xffffffea | 10;
    uVar2 = fmod_sound_set_mode(*(undefined8 *)(param_1 + 0x20));
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = fmod_sound_get_open_state(*(undefined8 *)(param_1 + 0x20),local_res8,0,0,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res8[0] != 0) {
      if (local_res8[0] != 6) {
        return 0x1c;
      }
      goto LAB_1809ccf99;
    }
  }
  else {
LAB_1809ccf99:
    if ((local_res8[0] != 0) && (local_res8[0] != 6)) {
      uVar1 = 0;
      goto LAB_1809ccfa8;
    }
  }
  uVar1 = 1;
LAB_1809ccfa8:
  *param_3 = uVar1;
  return 0;
}




/* FUN_1809cd000 @ 0x1809cd000 */

undefined8 FUN_1809cd000(longlong param_1,undefined8 param_2,undefined1 *param_3)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if ((*(longlong *)(param_1 + 0x50) == 0) && (lVar1 = *(longlong *)(param_1 + 0x40), lVar1 != 0)) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 8) + 8))();
    if (lVar3 == 0) {
      *(longlong *)(param_1 + 0x50) = lVar1;
    }
    else {
      uVar4 = fmod_sound_get_sub_sound(lVar1,0,param_1 + 0x50);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
  }
  if (*(longlong *)(param_1 + 0x50) == 0) {
    iVar2 = *(int *)(param_1 + 0x48);
    if ((iVar2 - 1U < 3) || (iVar2 == 5)) {
      iVar2 = 2;
    }
    else if ((iVar2 == 0) || (iVar2 == 7)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 4;
    }
  }
  else {
    iVar2 = 3;
  }
  if (iVar2 == 3) {
    *param_3 = 1;
    uVar4 = 0;
  }
  else {
    if ((iVar2 == 4) || (iVar2 == 1)) {
      uVar4 = 0x4c;
    }
    else {
      uVar4 = 0;
    }
    *param_3 = 0;
  }
  return uVar4;
}




/* FUN_1809cd0d0 @ 0x1809cd0d0 */

undefined8 FUN_1809cd0d0(longlong param_1,longlong param_2,undefined1 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  int local_res10 [2];
  
  if (param_2 == 0) {
    return 0x1c;
  }
  *param_3 = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    local_res10[0] = 8;
    if (*(longlong *)(param_2 + 0x18) == 0) {
      uVar1 = fmod_sound_get_open_state(*(longlong *)(param_2 + 0x10),local_res10,0,0,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      switch(local_res10[0]) {
      case 0:
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        if ((local_res10[0] == 0) || (local_res10[0] == 6)) {
          lVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 8))();
          if (lVar2 == 0) {
            *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x10);
            *param_3 = 1;
            return 0;
          }
          uVar1 = fmod_sound_get_sub_sound(*(undefined8 *)(param_2 + 0x10),0,param_2 + 0x18);
          if ((int)uVar1 != 0) {
            return uVar1;
          }
        }
        break;
      default:
        goto LAB_1809cd1d1;
      }
    }
    if (*(longlong *)(param_2 + 0x18) != 0) {
      uVar1 = fmod_sound_get_open_state(*(longlong *)(param_2 + 0x18),local_res10,0,0,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      switch(local_res10[0]) {
      case 0:
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
        if ((local_res10[0] == 0) || (local_res10[0] == 6)) {
          *param_3 = 1;
        }
        else {
          *param_3 = 0;
        }
        break;
      default:
LAB_1809cd1d1:
        return 0x1c;
      }
    }
  }
  return 0;
}




/* FUN_1809cd260 @ 0x1809cd260 */

undefined8 FUN_1809cd260(longlong *param_1,char param_2)

{
  undefined8 uVar1;
  char local_res8 [8];
  
  if ((((int)param_1[9] == 0) || ((int)param_1[9] == 7)) &&
     (uVar1 = FUN_1809bfde0(*(undefined8 *)(param_1[4] + 0x790),param_1), (int)uVar1 != 0)) {
    return uVar1;
  }
  if (param_2 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1,0,local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (local_res8[0] == (char)uVar1) {
      uVar1 = FUN_1809c07f0(*(undefined8 *)(param_1[4] + 0x790));
      return uVar1;
    }
  }
  return 0;
}




/* FUN_1809cd2e0 @ 0x1809cd2e0 */

undefined8
FUN_1809cd2e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined4 param_6,undefined8 *param_7)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    return 0x1c;
  }
  uVar1 = fmod_system_play_dsp(param_3,*(undefined8 *)(*(longlong *)(param_1 + 8) + 0x30),param_4,param_5,
                        param_7);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_channel_set_priority(*param_7,param_6);
    return uVar1;
  }
  return uVar1;
}




/* FUN_1809cd360 @ 0x1809cd360 */

undefined8
FUN_1809cd360(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) {
    return 0x4c;
  }
  local_res8[0] = 0;
  uVar2 = fmod_sound_get_defaults(lVar1,local_res8,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_set_defaults(lVar1,local_res8[0],param_6);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_system_play_sound(param_3,lVar1,param_4,param_5,param_7);
    }
  }
  return uVar2;
}




/* FUN_1809cd400 @ 0x1809cd400 */

undefined8
FUN_1809cd400(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res8 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x50);
  if (lVar1 == 0) {
    return 0x4c;
  }
  local_res8[0] = 0;
  uVar2 = fmod_sound_get_defaults(lVar1,local_res8,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_set_defaults(lVar1,local_res8[0],param_6);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_system_play_sound(param_3,lVar1,param_4,param_5,param_7);
    }
  }
  return uVar2;
}




/* FUN_1809cd4a0 @ 0x1809cd4a0 */

undefined8
FUN_1809cd4a0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
             undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined4 local_res10 [2];
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if (lVar1 == 0) {
    return 0x4c;
  }
  local_res10[0] = 0;
  uVar2 = fmod_sound_get_defaults(lVar1,local_res10,0);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_sound_set_defaults(lVar1,local_res10[0],param_6);
    if ((int)uVar2 == 0) {
      uVar2 = fmod_system_play_sound(param_3,lVar1,param_4,param_5,param_7);
    }
  }
  return uVar2;
}




/* fmod_playback_resource_method_1 @ 0x1809cd560 */

undefined8 fmod_playback_resource_method_1(undefined8 *param_1)

{
  (**(code **)*param_1)(param_1,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp",0x24a,
                1);
  return 0;
}




/* FUN_1809cd5a0 @ 0x1809cd5a0 */

undefined8 FUN_1809cd5a0(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((int)param_1[5] < 1) {
    return 0x1c;
  }
  iVar1 = (int)param_1[5] + -1;
  *(int *)(param_1 + 5) = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001809cd5b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x60))();
    return uVar2;
  }
  return 0;
}




/* fmod_playback_resource_method_2 @ 0x1809cd5c0 */

undefined8 fmod_playback_resource_method_2(undefined8 *param_1)

{
  (**(code **)*param_1)(param_1,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp",0x7e,1
               );
  return 0;
}




/* fmod_playback_resource_method_3 @ 0x1809cd600 */

undefined8 fmod_playback_resource_method_3(undefined8 *param_1)

{
  (**(code **)*param_1)(param_1,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp",0x32d,
                1);
  return 0;
}




/* fmod_playback_resource_method_4 @ 0x1809cd640 */

undefined8 fmod_playback_resource_method_4(undefined8 *param_1)

{
  (**(code **)*param_1)(param_1,0);
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp",0xef,1
               );
  return 0;
}




/* FUN_1809cd680 @ 0x1809cd680 */

undefined8 FUN_1809cd680(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((int)param_1[5] < 1) {
    return 0x1c;
  }
  iVar1 = (int)param_1[5] + -1;
  *(int *)(param_1 + 5) = iVar1;
  if ((iVar1 == 0) && (uVar2 = (**(code **)(*param_1 + 0x60))(param_1,1), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* fmod_playback_resource_method_5 @ 0x1809cd6b0 */

undefined8 fmod_playback_resource_method_5(longlong *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 == (longlong *)0x0) {
    return 0x1c;
  }
  if ((param_2[2] != 0) &&
     (uVar2 = FUN_1809bf840(*(undefined8 *)(param_1[4] + 0x788)), (int)uVar2 != 0)) {
    return uVar2;
  }
  *(longlong *)param_2[1] = *param_2;
  *(longlong *)(*param_2 + 8) = param_2[1];
  param_2[1] = (longlong)param_2;
  *param_2 = (longlong)param_2;
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_playback_resource.cpp",0x2aa,
                1);
  if ((int)param_1[5] < 1) {
    return 0x1c;
  }
  iVar1 = (int)param_1[5] + -1;
  *(int *)(param_1 + 5) = iVar1;
  if ((iVar1 == 0) && (uVar2 = (**(code **)(*param_1 + 0x60))(param_1,1), (int)uVar2 != 0)) {
    return uVar2;
  }
  return 0;
}




/* fmod_guid_to_string_2 @ 0x1809cd770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_to_string_2(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  char local_58 [4];
  undefined4 local_54;
  ushort local_50;
  ushort local_4e;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (param_2 == 0) {
LAB_1809cd8a6:
    uVar2 = 0;
  }
  else {
    if (1 < param_2 - 1U) {
      local_58[0] = '\0';
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,0,local_58);
      if ((iVar1 == 0) && (local_58[0] != '\0')) goto LAB_1809cd8a6;
    }
    (**(code **)(*(longlong *)param_1[1] + 0x18))((longlong *)param_1[1],&local_54);
    local_60 = (uint)local_45;
    local_68 = (uint)local_46;
    local_70 = (uint)local_47;
    local_78 = (uint)local_48;
    local_80 = (uint)local_49;
    local_88 = (uint)local_4a;
    local_90 = (uint)local_4b;
    local_98 = (uint)local_4c;
    local_a0 = (uint)local_4e;
    local_a8 = (uint)local_50;
    FUN_1808456e0(local_40,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_54);
    param_1[10] = 0;
    uVar2 = FUN_1809c0e60(*(undefined8 *)(param_1[4] + 0x790),param_1);
  }
  return uVar2;
}




/* FUN_1809cd8d0 @ 0x1809cd8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809cd8d0(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  int local_98 [4];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [64];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if ((param_2 == 0) || (param_2 == 3)) {
    bVar2 = false;
    for (puVar1 = *(undefined8 **)(param_1 + 0x30); puVar1 != (undefined8 *)(param_1 + 0x30);
        puVar1 = (undefined8 *)*puVar1) {
      uVar4 = puVar1[2];
      local_a8 = 0;
      iVar3 = fmod_sound_get_open_state(uVar4,local_98,0,0);
      if (iVar3 == 0) {
        do {
          if (local_98[0] != 1) break;
          if (!bVar2) {
            (**(code **)(**(longlong **)(param_1 + 8) + 0x18))
                      (*(longlong **)(param_1 + 8),&local_78);
            local_88 = local_78;
            uStack_84 = uStack_74;
            uStack_80 = uStack_70;
            uStack_7c = uStack_6c;
            fmod_log_format_guid(local_68,0x40);
            bVar2 = true;
          }
          FUN_180842ec0(1);
          local_a8 = 0;
          iVar3 = fmod_sound_get_open_state(uVar4,local_98,0,0);
        } while (iVar3 == 0);
        if (puVar1 == (undefined8 *)(param_1 + 0x30)) {
          return 0;
        }
      }
    }
  }
  else {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),&local_88);
    local_78 = local_88;
    uStack_74 = uStack_84;
    uStack_70 = uStack_80;
    uStack_6c = uStack_7c;
    fmod_log_format_guid(local_68,0x40,&local_78);
    for (puVar1 = *(undefined8 **)(param_1 + 0x30); puVar1 != (undefined8 *)(param_1 + 0x30);
        puVar1 = (undefined8 *)*puVar1) {
      uVar4 = puVar1[2];
      puVar1[2] = 0;
      puVar1[3] = 0;
      uVar4 = fmod_sound_release(uVar4);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if (puVar1 == (undefined8 *)(param_1 + 0x30)) {
        return 0;
      }
    }
  }
  return 0;
}




/* fmod_guid_to_string_3 @ 0x1809cda60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_to_string_3(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStack_c8 [32];
  uint local_a8;
  uint local_a0;
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  undefined4 local_58;
  ushort local_54;
  ushort local_52;
  byte local_50;
  byte local_4f;
  byte local_4e;
  byte local_4d;
  byte local_4c;
  byte local_4b;
  byte local_4a;
  byte local_49;
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  if (0 < *(int *)(param_1 + 0x28)) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),&local_58);
    local_60 = (uint)local_49;
    local_68 = (uint)local_4a;
    local_70 = (uint)local_4b;
    local_78 = (uint)local_4c;
    local_80 = (uint)local_4d;
    local_88 = (uint)local_4e;
    local_90 = (uint)local_4f;
    local_98 = (uint)local_50;
    local_a0 = (uint)local_52;
    local_a8 = (uint)local_54;
    FUN_1808456e0(local_48,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_58);
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  uVar1 = FUN_1809c0ef0(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x790),param_1);
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_1 + 8) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20) = 0;
      *(undefined8 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar1 = fmod_resource_loader_unload(*(undefined8 *)(*(longlong *)(param_1 + 0x20) + 0x790),param_1,0);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* fmod_guid_to_string_4 @ 0x1809cdba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_guid_to_string_4(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStack_b8 [32];
  uint local_98;
  uint local_90;
  uint local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  uint local_68;
  uint local_60;
  uint local_58;
  uint local_50;
  undefined4 local_48;
  ushort local_44;
  ushort local_42;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(*(longlong **)(param_1 + 8),&local_48);
  local_50 = (uint)local_39;
  local_58 = (uint)local_3a;
  local_60 = (uint)local_3b;
  local_68 = (uint)local_3c;
  local_70 = (uint)local_3d;
  local_78 = (uint)local_3e;
  local_80 = (uint)local_3f;
  local_88 = (uint)local_40;
  local_90 = (uint)local_42;
  local_98 = (uint)local_44;
  FUN_1808456e0(local_38,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",local_48);
  for (puVar1 = *(undefined8 **)(param_1 + 0x30); puVar1 != (undefined8 *)(param_1 + 0x30);
      puVar1 = (undefined8 *)*puVar1) {
    uVar2 = puVar1[2];
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar2 = fmod_sound_release(uVar2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (puVar1 == (undefined8 *)(param_1 + 0x30)) break;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x20) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return 0;
}




/* FUN_1809cdcd0 @ 0x1809cdcd0 */

undefined8 FUN_1809cdcd0(uint param_1,uint *param_2)

{
  ushort *puVar1;
  
  if (param_2 != (uint *)0x0) {
    puVar1 = &DAT_180a6b3d8;
    do {
      if (*puVar1 == param_1) {
        *param_2 = (uint)puVar1[1];
        return 0;
      }
      puVar1 = puVar1 + -2;
    } while (0x180a6b24f < (longlong)puVar1);
  }
  return 0x1c;
}




/* FUN_1809cdd10 @ 0x1809cdd10 */

void FUN_1809cdd10(int param_1,float param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    fVar1 = sinf(param_2);
    *param_3 = fVar1;
    return;
  }
  if (param_1 == 2) {
    fVar1 = (float)FUN_1809cde10(param_2);
    *param_3 = fVar1;
    return;
  }
  if (param_1 == 1) {
    fVar1 = sinf(param_2);
    if (fVar1 < 0.0) {
      *param_3 = DAT_180b27698;
      return;
    }
    *param_3 = DAT_180b26e1c;
    return;
  }
  if (param_1 == 3) {
    fVar1 = (float)FUN_1809cddd0(param_2);
    *param_3 = fVar1;
    return;
  }
  if (param_1 == 4) {
    uVar2 = FUN_1809cddd0(param_2);
    *param_3 = (float)(uVar2 ^ DAT_180b28980);
    return;
  }
  *param_3 = 0.0;
  return;
}




/* FUN_1809cddd0 @ 0x1809cddd0 */

float FUN_1809cddd0(float param_1)

{
  float fVar1;
  
  fVar1 = fmodf(param_1 * DAT_180a3ced8 + DAT_180b26e1c,DAT_180b2704c);
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + DAT_180b2704c;
  }
  return fVar1 - DAT_180b26e1c;
}




/* FUN_1809cde10 @ 0x1809cde10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1809cde10(float param_1)

{
  float fVar1;
  
  fVar1 = fmodf(param_1 + DAT_180b26f54,DAT_180b271fc);
  if (fVar1 < 0.0) {
    fVar1 = fVar1 + DAT_180b271fc;
  }
  fVar1 = fVar1 - DAT_180b27104;
  if (fVar1 < 0.0) {
    fVar1 = (float)((uint)fVar1 ^ DAT_180b28980);
  }
  return DAT_180b26e1c - fVar1 * _DAT_180b26cc0;
}




/* FUN_1809cde70 @ 0x1809cde70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1809cde70(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined2 uVar6;
  uint uVar7;
  byte local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)local_28;
  if ((*param_1 & 1) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 1) {
      if (param_1[0x11] == 0) goto LAB_1809ce162;
      param_2[1] = 0x21;
      bVar1 = param_1[0x10];
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[4] = 0;
      local_28[5] = 0;
      local_28[6] = 0;
      local_28[7] = 0;
      local_28[8] = 0;
      local_28[9] = 0;
      uVar7 = 1 << (bVar1 & 0x1f);
      uVar6 = (undefined2)uVar7;
      uVar3 = bVar1 + 1;
      local_28[bVar1] = param_1[0x11] - 1;
      if (uVar3 < 10) {
        pbVar5 = local_28 + uVar3;
        do {
          *pbVar5 = local_28[bVar1];
          pbVar5 = pbVar5 + 1;
          uVar7 = uVar7 & 0xffff | 1 << (uVar3 & 0x1f);
          uVar6 = (undefined2)uVar7;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < 10);
      }
      param_2[2] = (byte)uVar6;
      param_2[3] = (byte)((ushort)uVar6 >> 8);
      lVar4 = (((((((((ulonglong)(local_28[9] & 7) << 3 | (ulonglong)(local_28[8] & 7)) << 3 |
                    (ulonglong)(local_28[7] & 7)) << 3 | (ulonglong)(local_28[6] & 7)) << 3 |
                  (ulonglong)(local_28[5] & 7)) << 3 | (ulonglong)(local_28[4] & 7)) << 3 |
                (ulonglong)(local_28[3] & 7)) << 3 | (ulonglong)(local_28[2] & 7)) << 3 |
              (ulonglong)(local_28[1] & 7)) << 3;
      param_2[4] = (byte)lVar4 | local_28[0] & 7;
      param_2[5] = (byte)((ulonglong)lVar4 >> 8);
      param_2[6] = (byte)((ulonglong)lVar4 >> 0x10);
      param_2[7] = (byte)((ulonglong)lVar4 >> 0x18);
      param_2[9] = 0;
      param_2[8] = 0;
    }
    else if (iVar2 == 2) {
      if (param_1[0x12] == 0) goto LAB_1809ce162;
      param_2[1] = 0x25;
      uVar7 = 1 << (param_1[0x10] & 0x1f) & 0xffffU | 1 << (param_1[0x11] & 0x1f);
      param_2[2] = (byte)uVar7;
      param_2[3] = (byte)(uVar7 >> 8);
      param_2[4] = param_1[0x12] - 1;
    }
    else if (iVar2 == 3) {
      if ((param_1[0x11] == 0) || (param_1[0x12] == 0)) {
LAB_1809ce162:
        param_2[1] = 5;
      }
      else {
        param_2[1] = 0x26;
        bVar1 = param_1[0x10];
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0;
        local_28[3] = 0;
        local_28[4] = 0;
        local_28[5] = 0;
        local_28[6] = 0;
        local_28[7] = 0;
        local_28[8] = 0;
        local_28[9] = 0;
        uVar7 = 1 << (bVar1 & 0x1f);
        uVar6 = (undefined2)uVar7;
        uVar3 = bVar1 + 1;
        local_28[bVar1] = param_1[0x11] - 1;
        if (uVar3 < 10) {
          pbVar5 = local_28 + uVar3;
          do {
            *pbVar5 = local_28[bVar1];
            pbVar5 = pbVar5 + 1;
            uVar7 = uVar7 & 0xffff | 1 << (uVar3 & 0x1f);
            uVar6 = (undefined2)uVar7;
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < 10);
        }
        param_2[2] = (byte)uVar6;
        param_2[3] = (byte)((ushort)uVar6 >> 8);
        lVar4 = (((((((((ulonglong)(local_28[9] & 7) << 3 | (ulonglong)(local_28[8] & 7)) << 3 |
                      (ulonglong)(local_28[7] & 7)) << 3 | (ulonglong)(local_28[6] & 7)) << 3 |
                    (ulonglong)(local_28[5] & 7)) << 3 | (ulonglong)(local_28[4] & 7)) << 3 |
                  (ulonglong)(local_28[3] & 7)) << 3 | (ulonglong)(local_28[2] & 7)) << 3 |
                (ulonglong)(local_28[1] & 7)) << 3;
        param_2[4] = (byte)lVar4 | local_28[0] & 7;
        param_2[5] = (byte)((ulonglong)lVar4 >> 8);
        param_2[6] = (byte)((ulonglong)lVar4 >> 0x10);
        param_2[7] = (byte)((ulonglong)lVar4 >> 0x18);
        param_2[9] = 0;
        param_2[8] = 0;
        param_2[10] = param_1[0x12];
      }
    }
    else if (iVar2 == 0) goto LAB_1809ce162;
  }
  if ((*param_1 & 2) != 0) {
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 == 1) {
      if (param_1[0x49] != 0) {
        param_2[0xc] = 0x21;
        bVar1 = param_1[0x48];
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0;
        local_28[3] = 0;
        local_28[4] = 0;
        local_28[5] = 0;
        local_28[6] = 0;
        local_28[7] = 0;
        uVar7 = 1 << (bVar1 & 0x1f);
        uVar6 = (undefined2)uVar7;
        local_28[8] = 0;
        local_28[9] = 0;
        uVar3 = bVar1 + 1;
        local_28[bVar1] = param_1[0x49] - 1;
        if (uVar3 < 10) {
          pbVar5 = local_28 + uVar3;
          do {
            *pbVar5 = local_28[bVar1];
            pbVar5 = pbVar5 + 1;
            uVar7 = uVar7 & 0xffff | 1 << (uVar3 & 0x1f);
            uVar6 = (undefined2)uVar7;
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < 10);
        }
        param_2[0xd] = (byte)uVar6;
        param_2[0xe] = (byte)((ushort)uVar6 >> 8);
        lVar4 = (((((((((ulonglong)(local_28[9] & 7) << 3 | (ulonglong)(local_28[8] & 7)) << 3 |
                      (ulonglong)(local_28[7] & 7)) << 3 | (ulonglong)(local_28[6] & 7)) << 3 |
                    (ulonglong)(local_28[5] & 7)) << 3 | (ulonglong)(local_28[4] & 7)) << 3 |
                  (ulonglong)(local_28[3] & 7)) << 3 | (ulonglong)(local_28[2] & 7)) << 3 |
                (ulonglong)(local_28[1] & 7)) << 3;
        param_2[0xf] = (byte)lVar4 | local_28[0] & 7;
        param_2[0x10] = (byte)((ulonglong)lVar4 >> 8);
        param_2[0x11] = (byte)((ulonglong)lVar4 >> 0x10);
        param_2[0x12] = (byte)((ulonglong)lVar4 >> 0x18);
        param_2[0x14] = 0;
        param_2[0x13] = 0;
        goto LAB_1809ce457;
      }
    }
    else if (iVar2 == 2) {
      if (param_1[0x4a] != 0) {
        param_2[0xc] = 0x25;
        uVar7 = 1 << (param_1[0x48] & 0x1f) & 0xffffU | 1 << (param_1[0x49] & 0x1f);
        param_2[0xd] = (byte)uVar7;
        param_2[0xe] = (byte)(uVar7 >> 8);
        param_2[0xf] = param_1[0x4a] - 1;
        goto LAB_1809ce457;
      }
    }
    else if (iVar2 == 3) {
      if ((param_1[0x49] != 0) && (param_1[0x4a] != 0)) {
        param_2[0xc] = 0x26;
        bVar1 = param_1[0x48];
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0;
        local_28[3] = 0;
        local_28[4] = 0;
        local_28[5] = 0;
        local_28[6] = 0;
        local_28[7] = 0;
        uVar7 = 1 << (bVar1 & 0x1f);
        uVar6 = (undefined2)uVar7;
        local_28[8] = 0;
        local_28[9] = 0;
        uVar3 = bVar1 + 1;
        local_28[bVar1] = param_1[0x49] - 1;
        if (uVar3 < 10) {
          pbVar5 = local_28 + uVar3;
          do {
            *pbVar5 = local_28[bVar1];
            pbVar5 = pbVar5 + 1;
            uVar7 = uVar7 & 0xffff | 1 << (uVar3 & 0x1f);
            uVar6 = (undefined2)uVar7;
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < 10);
        }
        param_2[0xd] = (byte)uVar6;
        param_2[0xe] = (byte)((ushort)uVar6 >> 8);
        lVar4 = (((((((((ulonglong)(local_28[9] & 7) << 3 | (ulonglong)(local_28[8] & 7)) << 3 |
                      (ulonglong)(local_28[7] & 7)) << 3 | (ulonglong)(local_28[6] & 7)) << 3 |
                    (ulonglong)(local_28[5] & 7)) << 3 | (ulonglong)(local_28[4] & 7)) << 3 |
                  (ulonglong)(local_28[3] & 7)) << 3 | (ulonglong)(local_28[2] & 7)) << 3 |
                (ulonglong)(local_28[1] & 7)) << 3;
        param_2[0xf] = (byte)lVar4 | local_28[0] & 7;
        param_2[0x10] = (byte)((ulonglong)lVar4 >> 8);
        param_2[0x11] = (byte)((ulonglong)lVar4 >> 0x10);
        param_2[0x12] = (byte)((ulonglong)lVar4 >> 0x18);
        param_2[0x14] = 0;
        param_2[0x13] = 0;
        param_2[0x15] = param_1[0x4a];
        goto LAB_1809ce457;
      }
    }
    else if (iVar2 != 0) goto LAB_1809ce457;
    param_2[0xc] = 5;
  }
LAB_1809ce457:
  *param_2 = *param_1;
  return;
}




/* FUN_1809ce470 @ 0x1809ce470 */

void FUN_1809ce470(void *param_1)

{
  memset(param_1,0,0x78);
  *(undefined4 *)((longlong)param_1 + 4) = 0x80808080;
  FUN_1809d7070((longlong)param_1 + 0xc);
  FUN_1809d7050((longlong)param_1 + 0x1c);
  FUN_1809d7060((longlong)param_1 + 0x28);
  return;
}




/* FUN_1809ce4b0 @ 0x1809ce4b0 */

bool FUN_1809ce4b0(void)

{
  return DAT_180d5ac9c != '\0';
}




/* FUN_1809ce4c0 @ 0x1809ce4c0 */

undefined8 FUN_1809ce4c0(undefined4 param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  char *local_res18 [2];
  
  if (DAT_180d5ac9c == '\0') {
    return 0x80920005;
  }
  if (param_2 == (float *)0x0) {
    return 0x80920001;
  }
  iVar2 = FUN_1809d6d90();
  if (iVar2 != 0) {
    return 0x809200ff;
  }
  iVar2 = FUN_1809d02e0(param_1);
  if (iVar2 < 0) {
    FUN_1809d6dc0();
    return 0x80920003;
  }
  iVar2 = FUN_1809d0840(param_1,local_res18,0);
  if (iVar2 != 0) {
    FUN_1809d6dc0();
    return 0x80920003;
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 0.0;
  if ((*local_res18[0] != '\0') && (*(longlong *)(local_res18[0] + 0x160) != 0)) {
    *param_2 = (float)*(uint *)(local_res18[0] + 0x148) / DAT_180b273b0;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(local_res18[0] + 0x14c);
    *(undefined2 *)((longlong)param_2 + 6) = *(undefined2 *)(local_res18[0] + 0x14e);
    *(char *)(param_2 + 2) = local_res18[0][0x150];
    *(char *)((longlong)param_2 + 9) = local_res18[0][0x151];
    cVar1 = local_res18[0][1];
    *(undefined1 *)(param_2 + 3) = 1;
    *(char *)((longlong)param_2 + 0xb) = cVar1;
    FUN_1809d6dc0();
    return 0;
  }
  *(char *)((longlong)param_2 + 0xb) = local_res18[0][1];
  FUN_1809d6dc0();
  return 0;
}




/* FUN_1809ce610 @ 0x1809ce610 */

undefined8 FUN_1809ce610(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *local_res18 [2];
  
  if (DAT_180d5ac9c == '\0') {
    return 0x80920005;
  }
  if (param_2 == (int *)0x0) {
    return 0x80920001;
  }
  iVar2 = FUN_1809d6d90();
  if (iVar2 != 0) {
    return 0x809200ff;
  }
  iVar2 = FUN_1809d02e0(param_1);
  if (iVar2 < 0) {
    FUN_1809d6dc0();
    return 0x80920003;
  }
  iVar2 = FUN_1809d0840(param_1,local_res18,0);
  if (iVar2 != 0) {
    FUN_1809d6dc0();
    return 0x80920003;
  }
  if (*local_res18[0] != '\0') {
    cVar1 = FUN_1809d0f10(*(undefined2 *)(local_res18[0] + 2),*(undefined2 *)(local_res18[0] + 4));
    *param_2 = (cVar1 != '\0') + 1;
    FUN_1809d6dc0();
    return 0;
  }
  *param_2 = 0;
  FUN_1809d6dc0();
  return 0;
}




/* FUN_1809ce700 @ 0x1809ce700 */

int FUN_1809ce700(int param_1,int param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_180d5ac9c == '\0') {
    return -0x7f6dfffb;
  }
  if (((param_1 - 1U < 4) && (param_2 == 0)) && (param_3 == 0)) {
    iVar1 = FUN_1809d6d90();
    if (iVar1 != 0) {
      return -0x7f6dff01;
    }
    lVar2 = FUN_1809d0ee0(param_1);
    iVar1 = -0x7f6dfff8;
    if (lVar2 != 0) {
      iVar1 = -0x7f6dfff8;
      if (*(int *)(lVar2 + 0x10) != 0) {
        iVar1 = *(int *)(lVar2 + 0x10);
      }
    }
    FUN_1809d6dc0();
    return iVar1;
  }
  return -0x7f6dffff;
}




/* FUN_1809ce780 @ 0x1809ce780 */

undefined8 FUN_1809ce780(void)

{
  char cVar1;
  MMRESULT MVar2;
  uint uVar3;
  timecaps_tag local_res8 [4];
  
  if (DAT_180d5ac9c == '\0') {
    if ((free_exref == (code *)0x0) || (malloc_exref == (code *)0x0)) {
      return 0x80920001;
    }
    FUN_1809d63a0(malloc_exref);
    FUN_1809d6380(free_exref);
    MVar2 = timeGetDevCaps(local_res8,8);
    uVar3 = 1;
    if (MVar2 == 0) {
      uVar3 = 1;
      if (1 < local_res8[0].wPeriodMin) {
        uVar3 = local_res8[0].wPeriodMin;
      }
    }
    FUN_1809d6720(uVar3);
    cVar1 = FUN_1809d1e50();
    if (cVar1 == '\0') {
      return 0x809200ff;
    }
    DAT_180d5ac9c = '\x01';
  }
  return 0;
}




/* FUN_1809ce820 @ 0x1809ce820 */

undefined4 FUN_1809ce820(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [4];
  
  if (DAT_180d5ac9c == '\0') {
    return 0x80920005;
  }
  if (((param_2 != 0) || (param_3 != 0)) || (3 < param_1 - 1U)) {
    return 0x80920001;
  }
  iVar1 = FUN_1809d6d90();
  if (iVar1 != 0) {
    return 0x809200ff;
  }
  iVar1 = FUN_1809d0730(param_1,local_18);
  if (iVar1 < 0) {
    uVar2 = 0x809200ff;
    if (iVar1 == -0x7ffeffff) {
      uVar2 = 0x80920004;
    }
    FUN_1809d6dc0();
    return uVar2;
  }
  FUN_1809d6dc0();
  return local_18[0];
}




/* FUN_1809ce8b0 @ 0x1809ce8b0 */

undefined8 FUN_1809ce8b0(undefined4 param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  byte local_res18 [8];
  longlong local_res20;
  
  if (DAT_180d5ac9c == '\0') {
    return 0x80920005;
  }
  if (param_2 == (uint *)0x0) {
    return 0x80920001;
  }
  iVar6 = FUN_1809d6d90();
  if (iVar6 != 0) {
    return 0x809200ff;
  }
  iVar6 = FUN_1809d02e0(param_1);
  if (iVar6 < 0) {
    FUN_1809d6dc0();
    return 0x80920003;
  }
  FUN_1809ce470(param_2);
  iVar6 = FUN_1809d0840(param_1,&local_res20);
  if (iVar6 == 0) {
    FUN_1809d7020(param_1,local_res18);
    if (*(longlong *)(local_res20 + 0x160) != 0) {
      cVar4 = FUN_1809d2110();
      uVar7 = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0xc);
      if (cVar4 == '\0') {
        uVar7 = uVar7 & 0xffdefffe;
      }
      *param_2 = uVar7;
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x10);
      *(undefined1 *)((longlong)param_2 + 5) =
           *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x11);
      *(undefined1 *)((longlong)param_2 + 6) =
           *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x12);
      *(undefined1 *)((longlong)param_2 + 7) =
           *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x13);
      *(undefined1 *)((longlong)param_2 + 9) =
           *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x15);
      *(undefined1 *)(param_2 + 2) = *(undefined1 *)(*(longlong *)(local_res20 + 0x160) + 0x14);
      if ((*(char *)(local_res20 + 0x68) == '\x01') && ((local_res18[0] & 8) != 0)) {
        lVar1 = *(longlong *)(local_res20 + 0x160);
        uVar7 = *(uint *)(lVar1 + 0x74);
        uVar2 = *(uint *)(lVar1 + 0x78);
        uVar3 = *(uint *)(lVar1 + 0x7c);
        param_2[3] = *(uint *)(lVar1 + 0x70);
        param_2[4] = uVar7;
        param_2[5] = uVar2;
        param_2[6] = uVar3;
        param_2[7] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0x60);
        param_2[8] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 100);
        param_2[9] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0x68);
        param_2[10] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0x54);
        param_2[0xb] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0x58);
        param_2[0xc] = *(uint *)(*(longlong *)(local_res20 + 0x160) + 0x5c);
      }
      else {
        FUN_1809d7070(param_2 + 3);
        FUN_1809d7050(param_2 + 7);
        FUN_1809d7060(param_2 + 10);
      }
      *(undefined1 *)(param_2 + 0x13) = 1;
      *(undefined1 *)(param_2 + 0x1a) = *(undefined1 *)(local_res20 + 1);
      *(undefined8 *)(param_2 + 0x14) = **(undefined8 **)(local_res20 + 0x160);
      lVar1 = *(longlong *)(local_res20 + 0x160);
      bVar5 = *(byte *)(lVar1 + 0x19);
      if (2 < *(byte *)(lVar1 + 0x19)) {
        bVar5 = 2;
      }
      iVar6 = 0;
      *(byte *)(param_2 + 0xd) = bVar5;
      if (*(char *)(lVar1 + 0x19) != '\0') {
        puVar8 = (undefined2 *)((longlong)param_2 + 0x3e);
        puVar9 = (undefined2 *)(lVar1 + 0x1e);
        do {
          iVar6 = iVar6 + 1;
          puVar8[-1] = puVar9[-1];
          *puVar8 = *puVar9;
          *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(puVar9 + -2);
          puVar8 = puVar8 + 4;
          puVar9 = puVar9 + 3;
        } while (iVar6 < (int)(uint)*(byte *)(lVar1 + 0x19));
      }
    }
  }
  FUN_1809d6dc0();
  return 0;
}




/* FUN_1809ceaf0 @ 0x1809ceaf0 */

int FUN_1809ceaf0(undefined4 param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  
  if (DAT_180d5ac9c == '\0') {
    return -0x7f6dfffb;
  }
  if (param_2 == (byte *)0x0) {
    return -0x7f6dffff;
  }
  iVar2 = FUN_1809d6d90();
  if (iVar2 != 0) {
    return -0x7f6dff01;
  }
  iVar2 = FUN_1809d02e0(param_1);
  if (iVar2 < 0) {
    FUN_1809d6dc0();
    return -0x7f6dfffd;
  }
  lVar3 = FUN_1809d0eb0(param_1,0);
  if (lVar3 != 0) {
    cVar1 = FUN_1809d0f10(*(undefined2 *)(lVar3 + 2),*(undefined2 *)(lVar3 + 4));
    if ((((cVar1 == '\0') && (*param_2 < 0xd)) && (param_2[1] < 0xd)) && (param_2[2] < 0xd)) {
      FUN_1809d6dc0();
      return -0x7f6dfffa;
    }
    iVar2 = FUN_1809cf330(param_1,param_2);
    if (-1 < iVar2) {
      *(byte *)(lVar3 + 0x23e8) = *param_2;
      *(byte *)(lVar3 + 0x23e9) = param_2[1];
      *(byte *)(lVar3 + 0x23ea) = param_2[2];
      *(byte *)(lVar3 + 0x23ec) = *param_2;
      *(byte *)(lVar3 + 0x23ed) = param_2[1];
      *(byte *)(lVar3 + 0x23ee) = param_2[2];
      FUN_1809d6dc0();
      return iVar2;
    }
  }
  FUN_1809d6dc0();
  return -0x7f6dff01;
}




/* FUN_1809cec40 @ 0x1809cec40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1809cec40(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  if (DAT_180d5ac9c == '\0') {
    return -0x7f6dfffb;
  }
  if (param_2 == (byte *)0x0) {
    return -0x7f6dffff;
  }
  bVar1 = *param_2;
  if ((bVar1 & 0xfc) != 0) {
    return -0x7f6dffff;
  }
  if (bVar1 == 0) {
    return -0x7f6dffff;
  }
  if (((bVar1 & 1) != 0) && (iVar3 = *(int *)(param_2 + 8), iVar3 != 0)) {
    if (iVar3 == 1) {
      if (9 < param_2[0x10]) {
        return -0x7f6dffff;
      }
      bVar2 = param_2[0x11];
    }
    else {
      if (iVar3 == 2) {
        if (6 < (byte)(param_2[0x10] - 2)) {
          return -0x7f6dffff;
        }
        if (6 < (byte)(param_2[0x11] - 2)) {
          return -0x7f6dffff;
        }
        if (8 < param_2[0x12]) {
          return -0x7f6dffff;
        }
        if (param_2[0x11] <= param_2[0x10]) {
          return -0x7f6dffff;
        }
        goto LAB_1809ced04;
      }
      if (iVar3 != 3) {
        return -0x7f6dffff;
      }
      if (9 < param_2[0x10]) {
        return -0x7f6dffff;
      }
      bVar2 = param_2[0x11];
    }
    if (8 < bVar2) {
      return -0x7f6dffff;
    }
  }
LAB_1809ced04:
  if (((bVar1 & 2) != 0) && (iVar3 = *(int *)(param_2 + 0x40), iVar3 != 0)) {
    if (iVar3 == 1) {
      if (9 < param_2[0x48]) {
        return -0x7f6dffff;
      }
      if (8 < param_2[0x49]) {
        return -0x7f6dffff;
      }
    }
    else if (iVar3 == 2) {
      if ((((6 < (byte)(param_2[0x48] - 2)) || (6 < (byte)(param_2[0x49] - 2))) ||
          (8 < param_2[0x4a])) || (param_2[0x49] <= param_2[0x48])) {
        return -0x7f6dffff;
      }
    }
    else {
      if (iVar3 != 3) {
        return -0x7f6dffff;
      }
      if (9 < param_2[0x48]) {
        return -0x7f6dffff;
      }
      if (8 < param_2[0x49]) {
        return -0x7f6dffff;
      }
    }
  }
  iVar3 = FUN_1809d6d90();
  if (iVar3 == 0) {
    iVar3 = FUN_1809d02e0(param_1);
    if (iVar3 < 0) {
      FUN_1809d6dc0();
      return -0x7f6dfffd;
    }
    FUN_1809cde70(param_2,&local_28);
    iVar3 = FUN_1809cf610(param_1,&local_28);
    FUN_1809d6dc0();
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  return -0x7f6dff01;
}




/* FUN_1809cedd0 @ 0x1809cedd0 */

int FUN_1809cedd0(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  if (DAT_180d5ac9c == '\0') {
    return -0x7f6dfffb;
  }
  if (param_2 == (undefined1 *)0x0) {
    return -0x7f6dffff;
  }
  iVar1 = FUN_1809d6d90();
  if (iVar1 == 0) {
    iVar1 = FUN_1809d02e0(param_1);
    if (iVar1 < 0) {
      FUN_1809d6dc0();
      return -0x7f6dfffd;
    }
    iVar1 = FUN_1809cef10(param_1,param_2[1],*param_2);
    FUN_1809d6dc0();
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  return -0x7f6dff01;
}




/* FUN_1809cee70 @ 0x1809cee70 */

undefined8 FUN_1809cee70(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (DAT_180d5ac9c == '\0') {
    return 0x80920005;
  }
  if (2 < param_2 - 1U) {
    return 0x80920001;
  }
  iVar1 = FUN_1809d6d90();
  if (iVar1 == 0) {
    iVar1 = FUN_1809d02e0(param_1);
    if (iVar1 < 0) {
      FUN_1809d6dc0();
      return 0x80920003;
    }
    iVar1 = FUN_1809cfa40(param_1,param_2);
    FUN_1809d6dc0();
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x809200ff;
}




/* FUN_1809cef10 @ 0x1809cef10 */

undefined4 FUN_1809cef10(undefined8 param_1,byte param_2,byte param_3)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  char *pcVar9;
  byte bVar10;
  
  uVar5 = 0;
  pcVar6 = (char *)FUN_1809d0eb0(param_1,0);
  if (pcVar6 == (char *)0x0) {
    return 0x8001002d;
  }
  if (*pcVar6 != '\0') {
    if (pcVar6[10] == '\0') {
      return 0;
    }
    cVar3 = FUN_1809d0f10(*(undefined2 *)(pcVar6 + 2),*(undefined2 *)(pcVar6 + 4));
    pcVar1 = *(char **)(pcVar6 + 0x23c8);
    if (cVar3 == '\0') {
      if (pcVar1 == (char *)0x0) {
        pcVar9 = pcVar6 + 0x2368;
        *(char **)(pcVar6 + 0x23c8) = pcVar9;
        pcVar9[0] = '\0';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar6[0x2370] = '\0';
        pcVar6[0x2371] = '\0';
        pcVar6[0x2372] = '\0';
        pcVar6[0x2373] = '\0';
        pcVar6[0x2374] = '\0';
        pcVar6[0x2375] = '\0';
        pcVar6[0x2376] = '\0';
        pcVar6[0x2377] = '\0';
        pcVar6[0x2378] = '\0';
        pcVar6[0x2379] = '\0';
        pcVar6[0x237a] = '\0';
        pcVar6[0x237b] = '\0';
        pcVar6[0x237c] = '\0';
        pcVar6[0x237d] = '\0';
        pcVar6[0x237e] = '\0';
        pcVar6[0x237f] = '\0';
        pcVar6[0x2380] = '\0';
        pcVar6[0x2381] = '\0';
        pcVar6[0x2382] = '\0';
        pcVar6[0x2383] = '\0';
        pcVar6[0x2384] = '\0';
        pcVar6[0x2385] = '\0';
        pcVar6[0x2386] = '\0';
        pcVar6[0x2387] = '\0';
        pcVar6[0x2388] = '\0';
        pcVar6[0x2389] = '\0';
        pcVar6[0x238a] = '\0';
        pcVar6[0x238b] = '\0';
        pcVar6[0x238c] = '\0';
        pcVar6[0x238d] = '\0';
        pcVar6[0x238e] = '\0';
        pcVar6[0x238f] = '\0';
        pcVar6[0x2390] = '\0';
        pcVar6[0x2391] = '\0';
        pcVar6[0x2392] = '\0';
        pcVar6[0x2393] = '\0';
        pcVar6[0x2394] = '\0';
        pcVar6[0x2395] = '\0';
        pcVar6[0x2396] = '\0';
        pcVar6[0x2397] = '\0';
        bVar2 = true;
      }
      else {
        pcVar9 = *(char **)(pcVar6 + 0x23d0);
        if (pcVar9 == (char *)0x0) {
          lVar8 = 0x2398;
          if (pcVar1 != pcVar6 + 0x2368) {
            lVar8 = 0x2368;
          }
          pcVar9 = pcVar6 + lVar8;
          *(char **)(pcVar6 + 0x23d0) = pcVar9;
        }
        bVar2 = false;
      }
      if (pcVar9 == (char *)0x0) {
        return 0x80010004;
      }
      if (bVar2) {
        pcVar9[0] = '\0';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar9[8] = '\0';
        pcVar9[9] = '\0';
        pcVar9[10] = '\0';
        pcVar9[0xb] = '\0';
        pcVar9[0xc] = '\0';
        pcVar9[0xd] = '\0';
        pcVar9[0xe] = '\0';
        pcVar9[0xf] = '\0';
        pcVar9[0x10] = '\0';
        pcVar9[0x11] = '\0';
        pcVar9[0x12] = '\0';
        pcVar9[0x13] = '\0';
        pcVar9[0x14] = '\0';
        pcVar9[0x15] = '\0';
        pcVar9[0x16] = '\0';
        pcVar9[0x17] = '\0';
        pcVar9[0x18] = '\0';
        pcVar9[0x19] = '\0';
        pcVar9[0x1a] = '\0';
        pcVar9[0x1b] = '\0';
        pcVar9[0x1c] = '\0';
        pcVar9[0x1d] = '\0';
        pcVar9[0x1e] = '\0';
        pcVar9[0x1f] = '\0';
        pcVar9[0x20] = '\0';
        pcVar9[0x21] = '\0';
        pcVar9[0x22] = '\0';
        pcVar9[0x23] = '\0';
        pcVar9[0x24] = '\0';
        pcVar9[0x25] = '\0';
        pcVar9[0x26] = '\0';
        pcVar9[0x27] = '\0';
        pcVar9[0x28] = '\0';
        pcVar9[0x29] = '\0';
        pcVar9[0x2a] = '\0';
        pcVar9[0x2b] = '\0';
        pcVar9[0x2c] = '\0';
        pcVar9[0x2d] = '\0';
        pcVar9[0x2e] = '\0';
        pcVar9[0x2f] = '\0';
        pcVar9[0] = '\x05';
        pcVar9[1] = '\x01';
        if (pcVar6[10] == '\x06') {
          bVar4 = param_3 >> 1;
          bVar10 = param_2 >> 1;
        }
        else {
          bVar4 = param_3;
          bVar10 = param_2;
          if (pcVar6[10] == '\x05') {
            bVar4 = param_3 >> 2;
            bVar10 = param_2 >> 2;
          }
        }
        pcVar9[4] = bVar10;
        pcVar9[5] = bVar4;
        if ((pcVar9[4] == '\0') && (param_2 != 0)) {
          pcVar9[4] = '\x01';
        }
        if ((bVar4 == 0) && (param_3 != 0)) {
          pcVar9[5] = '\x01';
        }
        uVar5 = FUN_1809d2390(*(undefined4 *)(pcVar6 + 0x14),pcVar9,0x20,FUN_1809cfd70);
      }
      else {
        pcVar9[1] = pcVar9[1] | 1;
        *pcVar9 = '\x05';
        if (pcVar6[10] == '\x06') {
          pcVar9[4] = (&DAT_180a6b3e0)[param_2];
          pcVar9[5] = (&DAT_180a6b3e0)[param_3];
        }
        else if (pcVar6[10] == '\x05') {
          pcVar9[4] = (&DAT_180a6b4e0)[param_2];
          pcVar9[5] = (&DAT_180a6b4e0)[param_3];
        }
        else {
          pcVar9[4] = param_2;
          pcVar9[5] = param_3;
        }
      }
    }
    else {
      if (pcVar1 == (char *)0x0) {
        pcVar9 = pcVar6 + 0x2368;
        *(char **)(pcVar6 + 0x23c8) = pcVar9;
        pcVar9[0] = '\0';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar6[0x2370] = '\0';
        pcVar6[0x2371] = '\0';
        pcVar6[0x2372] = '\0';
        pcVar6[0x2373] = '\0';
        pcVar6[0x2374] = '\0';
        pcVar6[0x2375] = '\0';
        pcVar6[0x2376] = '\0';
        pcVar6[0x2377] = '\0';
        pcVar6[0x2378] = '\0';
        pcVar6[0x2379] = '\0';
        pcVar6[0x237a] = '\0';
        pcVar6[0x237b] = '\0';
        pcVar6[0x237c] = '\0';
        pcVar6[0x237d] = '\0';
        pcVar6[0x237e] = '\0';
        pcVar6[0x237f] = '\0';
        pcVar6[0x2380] = '\0';
        pcVar6[0x2381] = '\0';
        pcVar6[0x2382] = '\0';
        pcVar6[0x2383] = '\0';
        pcVar6[0x2384] = '\0';
        pcVar6[0x2385] = '\0';
        pcVar6[0x2386] = '\0';
        pcVar6[0x2387] = '\0';
        pcVar6[0x2388] = '\0';
        pcVar6[0x2389] = '\0';
        pcVar6[0x238a] = '\0';
        pcVar6[0x238b] = '\0';
        pcVar6[0x238c] = '\0';
        pcVar6[0x238d] = '\0';
        pcVar6[0x238e] = '\0';
        pcVar6[0x238f] = '\0';
        pcVar6[0x2390] = '\0';
        pcVar6[0x2391] = '\0';
        pcVar6[0x2392] = '\0';
        pcVar6[0x2393] = '\0';
        pcVar6[0x2394] = '\0';
        pcVar6[0x2395] = '\0';
        pcVar6[0x2396] = '\0';
        pcVar6[0x2397] = '\0';
        bVar2 = true;
      }
      else {
        pcVar9 = *(char **)(pcVar6 + 0x23d0);
        if (pcVar9 == (char *)0x0) {
          lVar8 = 0x2398;
          if (pcVar1 != pcVar6 + 0x2368) {
            lVar8 = 0x2368;
          }
          pcVar9 = pcVar6 + lVar8;
          *(char **)(pcVar6 + 0x23d0) = pcVar9;
        }
        bVar2 = false;
      }
      if (pcVar9 == (char *)0x0) {
        return 0x80010004;
      }
      if (bVar2) {
        pcVar9[0] = '\0';
        pcVar9[1] = '\0';
        pcVar9[2] = '\0';
        pcVar9[3] = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar9[8] = '\0';
        pcVar9[9] = '\0';
        pcVar9[10] = '\0';
        pcVar9[0xb] = '\0';
        pcVar9[0xc] = '\0';
        pcVar9[0xd] = '\0';
        pcVar9[0xe] = '\0';
        pcVar9[0xf] = '\0';
        pcVar9[0x10] = '\0';
        pcVar9[0x11] = '\0';
        pcVar9[0x12] = '\0';
        pcVar9[0x13] = '\0';
        pcVar9[0x14] = '\0';
        pcVar9[0x15] = '\0';
        pcVar9[0x16] = '\0';
        pcVar9[0x17] = '\0';
        pcVar9[0x18] = '\0';
        pcVar9[0x19] = '\0';
        pcVar9[0x1a] = '\0';
        pcVar9[0x1b] = '\0';
        pcVar9[0x1c] = '\0';
        pcVar9[0x1d] = '\0';
        pcVar9[0x1e] = '\0';
        pcVar9[0x1f] = '\0';
        pcVar9[0x20] = '\0';
        pcVar9[0x21] = '\0';
        pcVar9[0x22] = '\0';
        pcVar9[0x23] = '\0';
        pcVar9[0x24] = '\0';
        pcVar9[0x25] = '\0';
        pcVar9[0x26] = '\0';
        pcVar9[0x27] = '\0';
        pcVar9[0x28] = '\0';
        pcVar9[0x29] = '\0';
        pcVar9[0x2a] = '\0';
        pcVar9[0x2b] = '\0';
        pcVar9[0x2c] = '\0';
        pcVar9[0x2d] = '\0';
        pcVar9[0x2e] = '\0';
        pcVar9[0x2f] = '\0';
        pcVar9[0] = '\x02';
        pcVar9[1] = '\x01';
        pcVar9[3] = param_2;
        pcVar9[4] = param_3;
        uVar5 = FUN_1809d2390(*(undefined4 *)(pcVar6 + 0x14),pcVar9,0x30,FUN_1809cfd70);
      }
      else {
        pcVar9[1] = pcVar9[1] | 1;
        *pcVar9 = '\x02';
        pcVar9[3] = param_2;
        pcVar9[4] = param_3;
        uVar5 = 0;
      }
    }
    if ((param_2 == 0) && (param_3 == 0)) {
      pcVar6[0x23d8] = '\0';
    }
    else {
      pcVar6[0x23d8] = '\x01';
      uVar7 = FUN_1809d0890();
      *(undefined8 *)(pcVar6 + 0x23e0) = uVar7;
    }
    return uVar5;
  }
  return 0;
}




/* FUN_1809cf1e0 @ 0x1809cf1e0 */

undefined4 FUN_1809cf1e0(undefined8 param_1,byte param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  pcVar4 = (char *)FUN_1809d0eb0(param_1,1);
  if (pcVar4 == (char *)0x0) {
    uVar3 = 0x8001002d;
  }
  else {
    uVar3 = 0;
    if ((*pcVar4 != '\0') &&
       (cVar2 = FUN_1809d0f10(*(undefined2 *)(pcVar4 + 2),*(undefined2 *)(pcVar4 + 4)),
       cVar2 != '\0')) {
      pcVar4[8] = pcVar4[8] & 0xf3;
      pcVar4[8] = pcVar4[8] | (param_3 * '\x02' | param_2) << 2;
      if (*(char **)(pcVar4 + 0x23c8) == (char *)0x0) {
        pcVar6 = pcVar4 + 0x2368;
        *(char **)(pcVar4 + 0x23c8) = pcVar6;
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        pcVar6[4] = '\0';
        pcVar6[5] = '\0';
        pcVar6[6] = '\0';
        pcVar6[7] = '\0';
        pcVar4[0x2370] = '\0';
        pcVar4[0x2371] = '\0';
        pcVar4[0x2372] = '\0';
        pcVar4[0x2373] = '\0';
        pcVar4[0x2374] = '\0';
        pcVar4[0x2375] = '\0';
        pcVar4[0x2376] = '\0';
        pcVar4[0x2377] = '\0';
        pcVar4[0x2378] = '\0';
        pcVar4[0x2379] = '\0';
        pcVar4[0x237a] = '\0';
        pcVar4[0x237b] = '\0';
        pcVar4[0x237c] = '\0';
        pcVar4[0x237d] = '\0';
        pcVar4[0x237e] = '\0';
        pcVar4[0x237f] = '\0';
        pcVar4[0x2380] = '\0';
        pcVar4[0x2381] = '\0';
        pcVar4[0x2382] = '\0';
        pcVar4[0x2383] = '\0';
        pcVar4[0x2384] = '\0';
        pcVar4[0x2385] = '\0';
        pcVar4[0x2386] = '\0';
        pcVar4[0x2387] = '\0';
        pcVar4[0x2388] = '\0';
        pcVar4[0x2389] = '\0';
        pcVar4[0x238a] = '\0';
        pcVar4[0x238b] = '\0';
        pcVar4[0x238c] = '\0';
        pcVar4[0x238d] = '\0';
        pcVar4[0x238e] = '\0';
        pcVar4[0x238f] = '\0';
        pcVar4[0x2390] = '\0';
        pcVar4[0x2391] = '\0';
        pcVar4[0x2392] = '\0';
        pcVar4[0x2393] = '\0';
        pcVar4[0x2394] = '\0';
        pcVar4[0x2395] = '\0';
        pcVar4[0x2396] = '\0';
        pcVar4[0x2397] = '\0';
        bVar1 = true;
      }
      else {
        pcVar6 = *(char **)(pcVar4 + 0x23d0);
        if (pcVar6 == (char *)0x0) {
          lVar5 = 0x2398;
          if (*(char **)(pcVar4 + 0x23c8) != pcVar4 + 0x2368) {
            lVar5 = 0x2368;
          }
          pcVar6 = pcVar4 + lVar5;
          *(char **)(pcVar4 + 0x23d0) = pcVar6;
        }
        bVar1 = false;
      }
      if (pcVar6 == (char *)0x0) {
        uVar3 = 0x80010004;
      }
      else if (bVar1) {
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
        pcVar6[0x10] = '\0';
        pcVar6[0x11] = '\0';
        pcVar6[0x12] = '\0';
        pcVar6[0x13] = '\0';
        pcVar6[0x14] = '\0';
        pcVar6[0x15] = '\0';
        pcVar6[0x16] = '\0';
        pcVar6[0x17] = '\0';
        pcVar6[0x18] = '\0';
        pcVar6[0x19] = '\0';
        pcVar6[0x1a] = '\0';
        pcVar6[0x1b] = '\0';
        pcVar6[0x1c] = '\0';
        pcVar6[0x1d] = '\0';
        pcVar6[0x1e] = '\0';
        pcVar6[0x1f] = '\0';
        pcVar6[0x20] = '\0';
        pcVar6[0x21] = '\0';
        pcVar6[0x22] = '\0';
        pcVar6[0x23] = '\0';
        pcVar6[0x24] = '\0';
        pcVar6[0x25] = '\0';
        pcVar6[0x26] = '\0';
        pcVar6[0x27] = '\0';
        pcVar6[0x28] = '\0';
        pcVar6[0x29] = '\0';
        pcVar6[0x2a] = '\0';
        pcVar6[0x2b] = '\0';
        pcVar6[0x2c] = '\0';
        pcVar6[0x2d] = '\0';
        pcVar6[0x2e] = '\0';
        pcVar6[0x2f] = '\0';
        pcVar6[1] = pcVar6[1] | 0x80;
        *pcVar6 = '\x02';
        pcVar6[8] = pcVar4[8];
        uVar3 = FUN_1809d2390(*(undefined4 *)(pcVar4 + 0x14),pcVar6,0x30,FUN_1809cfd70);
      }
      else {
        pcVar6[1] = pcVar6[1] | 0x80;
        *pcVar6 = '\x02';
        pcVar6[8] = pcVar4[8];
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}




/* FUN_1809cf330 @ 0x1809cf330 */

undefined4 FUN_1809cf330(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 uVar8;
  char local_res18;
  char local_res19;
  char local_res1a [6];
  
  uVar4 = 0;
  pcVar5 = (char *)FUN_1809d0eb0(param_1,0);
  if (pcVar5 == (char *)0x0) {
    return 0x8001002d;
  }
  if (*pcVar5 != '\0') {
    local_res18 = *param_2;
    local_res19 = param_2[1];
    local_res1a[0] = param_2[2];
    cVar3 = FUN_1809d0f10(*(undefined2 *)(pcVar5 + 2),*(undefined2 *)(pcVar5 + 4));
    pcVar1 = *(char **)(pcVar5 + 0x23c8);
    if (cVar3 == '\0') {
      if (pcVar1 == (char *)0x0) {
        pcVar7 = pcVar5 + 0x2368;
        *(char **)(pcVar5 + 0x23c8) = pcVar7;
        bVar2 = true;
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7[4] = '\0';
        pcVar7[5] = '\0';
        pcVar7[6] = '\0';
        pcVar7[7] = '\0';
        pcVar5[0x2370] = '\0';
        pcVar5[0x2371] = '\0';
        pcVar5[0x2372] = '\0';
        pcVar5[0x2373] = '\0';
        pcVar5[0x2374] = '\0';
        pcVar5[0x2375] = '\0';
        pcVar5[0x2376] = '\0';
        pcVar5[0x2377] = '\0';
        pcVar5[0x2378] = '\0';
        pcVar5[0x2379] = '\0';
        pcVar5[0x237a] = '\0';
        pcVar5[0x237b] = '\0';
        pcVar5[0x237c] = '\0';
        pcVar5[0x237d] = '\0';
        pcVar5[0x237e] = '\0';
        pcVar5[0x237f] = '\0';
        pcVar5[0x2380] = '\0';
        pcVar5[0x2381] = '\0';
        pcVar5[0x2382] = '\0';
        pcVar5[0x2383] = '\0';
        pcVar5[0x2384] = '\0';
        pcVar5[0x2385] = '\0';
        pcVar5[0x2386] = '\0';
        pcVar5[0x2387] = '\0';
        pcVar5[0x2388] = '\0';
        pcVar5[0x2389] = '\0';
        pcVar5[0x238a] = '\0';
        pcVar5[0x238b] = '\0';
        pcVar5[0x238c] = '\0';
        pcVar5[0x238d] = '\0';
        pcVar5[0x238e] = '\0';
        pcVar5[0x238f] = '\0';
        pcVar5[0x2390] = '\0';
        pcVar5[0x2391] = '\0';
        pcVar5[0x2392] = '\0';
        pcVar5[0x2393] = '\0';
        pcVar5[0x2394] = '\0';
        pcVar5[0x2395] = '\0';
        pcVar5[0x2396] = '\0';
        pcVar5[0x2397] = '\0';
      }
      else {
        pcVar7 = *(char **)(pcVar5 + 0x23d0);
        if (pcVar7 == (char *)0x0) {
          lVar6 = 0x2398;
          if (pcVar1 != pcVar5 + 0x2368) {
            lVar6 = 0x2368;
          }
          pcVar7 = pcVar5 + lVar6;
          *(char **)(pcVar5 + 0x23d0) = pcVar7;
        }
        bVar2 = false;
      }
      if (pcVar7 != (char *)0x0) {
        if (pcVar5[0xc] == '\0') {
          uVar8 = 0xff;
        }
        else {
          uVar8 = 0xd;
          if (pcVar5[0xc] == '\x01') {
            uVar8 = 0x80;
          }
        }
        FUN_1809cfb70(&local_res18,&local_res19,local_res1a,uVar8,0);
        if (bVar2) {
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          pcVar7[4] = '\0';
          pcVar7[5] = '\0';
          pcVar7[6] = '\0';
          pcVar7[7] = '\0';
          pcVar7[8] = '\0';
          pcVar7[9] = '\0';
          pcVar7[10] = '\0';
          pcVar7[0xb] = '\0';
          pcVar7[0xc] = '\0';
          pcVar7[0xd] = '\0';
          pcVar7[0xe] = '\0';
          pcVar7[0xf] = '\0';
          pcVar7[0x10] = '\0';
          pcVar7[0x11] = '\0';
          pcVar7[0x12] = '\0';
          pcVar7[0x13] = '\0';
          pcVar7[0x14] = '\0';
          pcVar7[0x15] = '\0';
          pcVar7[0x16] = '\0';
          pcVar7[0x17] = '\0';
          pcVar7[0x18] = '\0';
          pcVar7[0x19] = '\0';
          pcVar7[0x1a] = '\0';
          pcVar7[0x1b] = '\0';
          pcVar7[0x1c] = '\0';
          pcVar7[0x1d] = '\0';
          pcVar7[0x1e] = '\0';
          pcVar7[0x1f] = '\0';
          pcVar7[0x20] = '\0';
          pcVar7[0x21] = '\0';
          pcVar7[0x22] = '\0';
          pcVar7[0x23] = '\0';
          pcVar7[0x24] = '\0';
          pcVar7[0x25] = '\0';
          pcVar7[0x26] = '\0';
          pcVar7[0x27] = '\0';
          pcVar7[0x28] = '\0';
          pcVar7[0x29] = '\0';
          pcVar7[0x2a] = '\0';
          pcVar7[0x2b] = '\0';
          pcVar7[0x2c] = '\0';
          pcVar7[0x2d] = '\0';
          pcVar7[0x2e] = '\0';
          pcVar7[0x2f] = '\0';
          pcVar7[6] = local_res18;
          pcVar7[7] = local_res19;
          pcVar7[8] = local_res1a[0];
          pcVar7[0] = '\x05';
          pcVar7[1] = '\x02';
          uVar4 = FUN_1809d2390(*(undefined4 *)(pcVar5 + 0x14),pcVar7,0x20,FUN_1809cfd70);
          return uVar4;
        }
        pcVar7[1] = pcVar7[1] | 2;
        pcVar7[6] = local_res18;
        pcVar7[7] = local_res19;
        pcVar7[8] = local_res1a[0];
        *pcVar7 = '\x05';
        return 0;
      }
    }
    else {
      if (pcVar1 == (char *)0x0) {
        pcVar7 = pcVar5 + 0x2368;
        *(char **)(pcVar5 + 0x23c8) = pcVar7;
        bVar2 = true;
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7[4] = '\0';
        pcVar7[5] = '\0';
        pcVar7[6] = '\0';
        pcVar7[7] = '\0';
        pcVar5[0x2370] = '\0';
        pcVar5[0x2371] = '\0';
        pcVar5[0x2372] = '\0';
        pcVar5[0x2373] = '\0';
        pcVar5[0x2374] = '\0';
        pcVar5[0x2375] = '\0';
        pcVar5[0x2376] = '\0';
        pcVar5[0x2377] = '\0';
        pcVar5[0x2378] = '\0';
        pcVar5[0x2379] = '\0';
        pcVar5[0x237a] = '\0';
        pcVar5[0x237b] = '\0';
        pcVar5[0x237c] = '\0';
        pcVar5[0x237d] = '\0';
        pcVar5[0x237e] = '\0';
        pcVar5[0x237f] = '\0';
        pcVar5[0x2380] = '\0';
        pcVar5[0x2381] = '\0';
        pcVar5[0x2382] = '\0';
        pcVar5[0x2383] = '\0';
        pcVar5[0x2384] = '\0';
        pcVar5[0x2385] = '\0';
        pcVar5[0x2386] = '\0';
        pcVar5[0x2387] = '\0';
        pcVar5[0x2388] = '\0';
        pcVar5[0x2389] = '\0';
        pcVar5[0x238a] = '\0';
        pcVar5[0x238b] = '\0';
        pcVar5[0x238c] = '\0';
        pcVar5[0x238d] = '\0';
        pcVar5[0x238e] = '\0';
        pcVar5[0x238f] = '\0';
        pcVar5[0x2390] = '\0';
        pcVar5[0x2391] = '\0';
        pcVar5[0x2392] = '\0';
        pcVar5[0x2393] = '\0';
        pcVar5[0x2394] = '\0';
        pcVar5[0x2395] = '\0';
        pcVar5[0x2396] = '\0';
        pcVar5[0x2397] = '\0';
      }
      else {
        pcVar7 = *(char **)(pcVar5 + 0x23d0);
        if (pcVar7 == (char *)0x0) {
          lVar6 = 0x2398;
          if (pcVar1 != pcVar5 + 0x2368) {
            lVar6 = 0x2368;
          }
          pcVar7 = pcVar5 + lVar6;
          *(char **)(pcVar5 + 0x23d0) = pcVar7;
        }
        bVar2 = false;
      }
      if (pcVar7 != (char *)0x0) {
        if (pcVar5[0xc] == '\0') {
          uVar8 = 0xff;
        }
        else {
          uVar8 = 0x40;
          if (pcVar5[0xc] == '\x01') {
            uVar8 = 0x80;
          }
        }
        FUN_1809cfb70(&local_res18,&local_res19,local_res1a,uVar8,1);
        if (bVar2) {
          pcVar7[0] = '\0';
          pcVar7[1] = '\0';
          pcVar7[2] = '\0';
          pcVar7[3] = '\0';
          pcVar7[4] = '\0';
          pcVar7[5] = '\0';
          pcVar7[6] = '\0';
          pcVar7[7] = '\0';
          pcVar7[8] = '\0';
          pcVar7[9] = '\0';
          pcVar7[10] = '\0';
          pcVar7[0xb] = '\0';
          pcVar7[0xc] = '\0';
          pcVar7[0xd] = '\0';
          pcVar7[0xe] = '\0';
          pcVar7[0xf] = '\0';
          pcVar7[0x10] = '\0';
          pcVar7[0x11] = '\0';
          pcVar7[0x12] = '\0';
          pcVar7[0x13] = '\0';
          pcVar7[0x14] = '\0';
          pcVar7[0x15] = '\0';
          pcVar7[0x16] = '\0';
          pcVar7[0x17] = '\0';
          pcVar7[0x18] = '\0';
          pcVar7[0x19] = '\0';
          pcVar7[0x1a] = '\0';
          pcVar7[0x1b] = '\0';
          pcVar7[0x1c] = '\0';
          pcVar7[0x1d] = '\0';
          pcVar7[0x1e] = '\0';
          pcVar7[0x1f] = '\0';
          pcVar7[0x20] = '\0';
          pcVar7[0x21] = '\0';
          pcVar7[0x22] = '\0';
          pcVar7[0x23] = '\0';
          pcVar7[0x24] = '\0';
          pcVar7[0x25] = '\0';
          pcVar7[0x26] = '\0';
          pcVar7[0x27] = '\0';
          pcVar7[0x28] = '\0';
          pcVar7[0x29] = '\0';
          pcVar7[0x2a] = '\0';
          pcVar7[0x2b] = '\0';
          pcVar7[0x2c] = '\0';
          pcVar7[0x2d] = '\0';
          pcVar7[0x2e] = '\0';
          pcVar7[0x2f] = '\0';
          pcVar7[0x2d] = local_res18;
          pcVar7[0x2e] = local_res19;
          pcVar7[0x2f] = local_res1a[0];
          *pcVar7 = '\x02';
          pcVar7[2] = '\x04';
          uVar4 = FUN_1809d2390(*(undefined4 *)(pcVar5 + 0x14),pcVar7,0x30,FUN_1809cfd70);
          return uVar4;
        }
        pcVar7[2] = pcVar7[2] | 4;
        pcVar7[0x2d] = local_res18;
        pcVar7[0x2e] = local_res19;
        pcVar7[0x2f] = local_res1a[0];
        *pcVar7 = '\x02';
        return 0;
      }
    }
    uVar4 = 0x80010004;
  }
  return uVar4;
}




/* FUN_1809cf610 @ 0x1809cf610 */

undefined4 FUN_1809cf610(undefined8 param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  char *pcVar7;
  byte bVar8;
  
  uVar4 = 0;
  pcVar5 = (char *)FUN_1809d0eb0(param_1,0);
  if (pcVar5 == (char *)0x0) {
    return 0x8001002d;
  }
  if (*pcVar5 != '\0') {
    cVar2 = FUN_1809d0f10(*(undefined2 *)(pcVar5 + 2),*(undefined2 *)(pcVar5 + 4));
    if ((cVar2 != '\0') && (pcVar5[0xb] != '\0')) {
      if (*(char **)(pcVar5 + 0x23c8) == (char *)0x0) {
        pcVar7 = pcVar5 + 0x2368;
        *(char **)(pcVar5 + 0x23c8) = pcVar7;
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7[4] = '\0';
        pcVar7[5] = '\0';
        pcVar7[6] = '\0';
        pcVar7[7] = '\0';
        pcVar5[0x2370] = '\0';
        pcVar5[0x2371] = '\0';
        pcVar5[0x2372] = '\0';
        pcVar5[0x2373] = '\0';
        pcVar5[0x2374] = '\0';
        pcVar5[0x2375] = '\0';
        pcVar5[0x2376] = '\0';
        pcVar5[0x2377] = '\0';
        pcVar5[0x2378] = '\0';
        pcVar5[0x2379] = '\0';
        pcVar5[0x237a] = '\0';
        pcVar5[0x237b] = '\0';
        pcVar5[0x237c] = '\0';
        pcVar5[0x237d] = '\0';
        pcVar5[0x237e] = '\0';
        pcVar5[0x237f] = '\0';
        pcVar5[0x2380] = '\0';
        pcVar5[0x2381] = '\0';
        pcVar5[0x2382] = '\0';
        pcVar5[0x2383] = '\0';
        pcVar5[0x2384] = '\0';
        pcVar5[0x2385] = '\0';
        pcVar5[0x2386] = '\0';
        pcVar5[0x2387] = '\0';
        pcVar5[0x2388] = '\0';
        pcVar5[0x2389] = '\0';
        pcVar5[0x238a] = '\0';
        pcVar5[0x238b] = '\0';
        pcVar5[0x238c] = '\0';
        pcVar5[0x238d] = '\0';
        pcVar5[0x238e] = '\0';
        pcVar5[0x238f] = '\0';
        pcVar5[0x2390] = '\0';
        pcVar5[0x2391] = '\0';
        pcVar5[0x2392] = '\0';
        pcVar5[0x2393] = '\0';
        pcVar5[0x2394] = '\0';
        pcVar5[0x2395] = '\0';
        pcVar5[0x2396] = '\0';
        pcVar5[0x2397] = '\0';
        bVar1 = true;
      }
      else {
        pcVar7 = *(char **)(pcVar5 + 0x23d0);
        if (pcVar7 == (char *)0x0) {
          lVar6 = 0x2398;
          if (*(char **)(pcVar5 + 0x23c8) != pcVar5 + 0x2368) {
            lVar6 = 0x2368;
          }
          pcVar7 = pcVar5 + lVar6;
          *(char **)(pcVar5 + 0x23d0) = pcVar7;
        }
        bVar1 = false;
      }
      if (pcVar7 == (char *)0x0) {
        return 0x80010004;
      }
      if (bVar1) {
        bVar8 = 0;
        pcVar7[0] = '\0';
        pcVar7[1] = '\0';
        pcVar7[2] = '\0';
        pcVar7[3] = '\0';
        pcVar7[4] = '\0';
        pcVar7[5] = '\0';
        pcVar7[6] = '\0';
        pcVar7[7] = '\0';
        pcVar7[8] = '\0';
        pcVar7[9] = '\0';
        pcVar7[10] = '\0';
        pcVar7[0xb] = '\0';
        pcVar7[0xc] = '\0';
        pcVar7[0xd] = '\0';
        pcVar7[0xe] = '\0';
        pcVar7[0xf] = '\0';
        pcVar7[0x10] = '\0';
        pcVar7[0x11] = '\0';
        pcVar7[0x12] = '\0';
        pcVar7[0x13] = '\0';
        pcVar7[0x14] = '\0';
        pcVar7[0x15] = '\0';
        pcVar7[0x16] = '\0';
        pcVar7[0x17] = '\0';
        pcVar7[0x18] = '\0';
        pcVar7[0x19] = '\0';
        pcVar7[0x1a] = '\0';
        pcVar7[0x1b] = '\0';
        pcVar7[0x1c] = '\0';
        pcVar7[0x1d] = '\0';
        pcVar7[0x1e] = '\0';
        pcVar7[0x1f] = '\0';
        pcVar7[0x20] = '\0';
        pcVar7[0x21] = '\0';
        pcVar7[0x22] = '\0';
        pcVar7[0x23] = '\0';
        pcVar7[0x24] = '\0';
        pcVar7[0x25] = '\0';
        pcVar7[0x26] = '\0';
        pcVar7[0x27] = '\0';
        pcVar7[0x28] = '\0';
        pcVar7[0x29] = '\0';
        pcVar7[0x2a] = '\0';
        pcVar7[0x2b] = '\0';
        pcVar7[0x2c] = '\0';
        pcVar7[0x2d] = '\0';
        pcVar7[0x2e] = '\0';
        pcVar7[0x2f] = '\0';
        *pcVar7 = '\x02';
        bVar3 = *param_2;
        if ((bVar3 & 1) != 0) {
          pcVar7[1] = '\b';
          bVar8 = 8;
          pcVar7[0x16] = param_2[1];
          *(undefined8 *)(pcVar7 + 0x17) = *(undefined8 *)(param_2 + 2);
          *(undefined2 *)(pcVar7 + 0x1f) = *(undefined2 *)(param_2 + 10);
          bVar3 = *param_2;
        }
        if ((bVar3 & 2) != 0) {
          pcVar7[1] = bVar8 | 4;
          pcVar7[0xb] = param_2[0xc];
          *(undefined8 *)(pcVar7 + 0xc) = *(undefined8 *)(param_2 + 0xd);
          *(undefined2 *)(pcVar7 + 0x14) = *(undefined2 *)(param_2 + 0x15);
        }
        uVar4 = FUN_1809d2390(*(undefined4 *)(pcVar5 + 0x14),pcVar7,0x30,FUN_1809cfd70);
      }
      else {
        *pcVar7 = '\x02';
        bVar3 = *param_2;
        if ((bVar3 & 1) != 0) {
          pcVar7[1] = pcVar7[1] | 8;
          pcVar7[0x16] = param_2[1];
          *(undefined8 *)(pcVar7 + 0x17) = *(undefined8 *)(param_2 + 2);
          *(undefined2 *)(pcVar7 + 0x1f) = *(undefined2 *)(param_2 + 10);
          bVar3 = *param_2;
        }
        uVar4 = 0;
        if ((bVar3 & 2) != 0) {
          pcVar7[1] = pcVar7[1] | 4;
          pcVar7[0xb] = param_2[0xc];
          *(undefined8 *)(pcVar7 + 0xc) = *(undefined8 *)(param_2 + 0xd);
          *(undefined2 *)(pcVar7 + 0x14) = *(undefined2 *)(param_2 + 0x15);
        }
      }
    }
  }
  bVar3 = *param_2;
  if ((bVar3 & 1) != 0) {
    pcVar5[0x23f1] = param_2[1];
    *(undefined8 *)(pcVar5 + 0x23f2) = *(undefined8 *)(param_2 + 2);
    *(undefined2 *)(pcVar5 + 0x23fa) = *(undefined2 *)(param_2 + 10);
    bVar3 = *param_2;
  }
  if ((bVar3 & 2) != 0) {
    pcVar5[0x23fc] = param_2[0xc];
    *(undefined8 *)(pcVar5 + 0x23fd) = *(undefined8 *)(param_2 + 0xd);
    *(undefined2 *)(pcVar5 + 0x2405) = *(undefined2 *)(param_2 + 0x15);
  }
  return uVar4;
}




/* FUN_1809cf830 @ 0x1809cf830 */

undefined4 FUN_1809cf830(undefined8 param_1,ulonglong param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  uVar2 = 0;
  pcVar3 = (char *)FUN_1809d0eb0(param_1,0);
  if (pcVar3 == (char *)0x0) {
    return 0x8001002d;
  }
  if ((*pcVar3 != '\0') &&
     (cVar1 = FUN_1809d0f10(*(undefined2 *)(pcVar3 + 2),*(undefined2 *)(pcVar3 + 4)), cVar1 != '\0')
     ) {
    uVar2 = FUN_1809cf8b0(pcVar3,(param_2 & 4) == 0);
  }
  return uVar2;
}




/* FUN_1809cf8b0 @ 0x1809cf8b0 */

undefined4 FUN_1809cf8b0(char *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  
  if (param_1 == (char *)0x0) {
    return 0x8001002d;
  }
  uVar3 = 0;
  if (*param_1 != '\0') {
    cVar2 = FUN_1809d0f10(*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4));
    if (cVar2 != '\0') {
      if (*(char **)(param_1 + 0x23c8) == (char *)0x0) {
        pcVar4 = param_1 + 0x2368;
        *(char **)(param_1 + 0x23c8) = pcVar4;
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        param_1[0x2370] = '\0';
        param_1[0x2371] = '\0';
        param_1[0x2372] = '\0';
        param_1[0x2373] = '\0';
        param_1[0x2374] = '\0';
        param_1[0x2375] = '\0';
        param_1[0x2376] = '\0';
        param_1[0x2377] = '\0';
        param_1[0x2378] = '\0';
        param_1[0x2379] = '\0';
        param_1[0x237a] = '\0';
        param_1[0x237b] = '\0';
        param_1[0x237c] = '\0';
        param_1[0x237d] = '\0';
        param_1[0x237e] = '\0';
        param_1[0x237f] = '\0';
        param_1[0x2380] = '\0';
        param_1[0x2381] = '\0';
        param_1[0x2382] = '\0';
        param_1[0x2383] = '\0';
        param_1[0x2384] = '\0';
        param_1[0x2385] = '\0';
        param_1[0x2386] = '\0';
        param_1[0x2387] = '\0';
        param_1[0x2388] = '\0';
        param_1[0x2389] = '\0';
        param_1[0x238a] = '\0';
        param_1[0x238b] = '\0';
        param_1[0x238c] = '\0';
        param_1[0x238d] = '\0';
        param_1[0x238e] = '\0';
        param_1[0x238f] = '\0';
        param_1[0x2390] = '\0';
        param_1[0x2391] = '\0';
        param_1[0x2392] = '\0';
        param_1[0x2393] = '\0';
        param_1[0x2394] = '\0';
        param_1[0x2395] = '\0';
        param_1[0x2396] = '\0';
        param_1[0x2397] = '\0';
        bVar1 = true;
      }
      else {
        pcVar4 = *(char **)(param_1 + 0x23d0);
        if (pcVar4 == (char *)0x0) {
          lVar5 = 0x2398;
          if (*(char **)(param_1 + 0x23c8) != param_1 + 0x2368) {
            lVar5 = 0x2368;
          }
          pcVar4 = param_1 + lVar5;
          *(char **)(param_1 + 0x23d0) = pcVar4;
        }
        bVar1 = false;
      }
      if (pcVar4 == (char *)0x0) {
        return 0x80010004;
      }
      if (bVar1) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
        pcVar4[8] = '\0';
        pcVar4[9] = '\0';
        pcVar4[10] = '\0';
        pcVar4[0xb] = '\0';
        pcVar4[0xc] = '\0';
        pcVar4[0xd] = '\0';
        pcVar4[0xe] = '\0';
        pcVar4[0xf] = '\0';
        pcVar4[0x10] = '\0';
        pcVar4[0x11] = '\0';
        pcVar4[0x12] = '\0';
        pcVar4[0x13] = '\0';
        pcVar4[0x14] = '\0';
        pcVar4[0x15] = '\0';
        pcVar4[0x16] = '\0';
        pcVar4[0x17] = '\0';
        pcVar4[0x18] = '\0';
        pcVar4[0x19] = '\0';
        pcVar4[0x1a] = '\0';
        pcVar4[0x1b] = '\0';
        pcVar4[0x1c] = '\0';
        pcVar4[0x1d] = '\0';
        pcVar4[0x1e] = '\0';
        pcVar4[0x1f] = '\0';
        pcVar4[0x20] = '\0';
        pcVar4[0x21] = '\0';
        pcVar4[0x22] = '\0';
        pcVar4[0x23] = '\0';
        pcVar4[0x24] = '\0';
        pcVar4[0x25] = '\0';
        pcVar4[0x26] = '\0';
        pcVar4[0x27] = '\0';
        pcVar4[0x28] = '\0';
        pcVar4[0x29] = '\0';
        pcVar4[0x2a] = '\0';
        pcVar4[0x2b] = '\0';
        pcVar4[0x2c] = '\0';
        pcVar4[0x2d] = '\0';
        pcVar4[0x2e] = '\0';
        pcVar4[0x2f] = '\0';
        *pcVar4 = '\x02';
        pcVar4[2] = '\x03';
        pcVar4[9] = (char)param_2;
        if (param_2 == 1) {
          pcVar4[10] = '\x10';
        }
        if (param_1[10] == '\0') {
          pcVar4[10] = pcVar4[10] | 0x80;
        }
        uVar3 = FUN_1809d2390(*(undefined4 *)(param_1 + 0x14),pcVar4,0x30,FUN_1809cfd70);
      }
      else {
        pcVar4[2] = pcVar4[2] | 3;
        *pcVar4 = '\x02';
        pcVar4[9] = (char)param_2;
        if (param_2 == 0) {
          pcVar4[10] = '\0';
        }
        else if (param_2 == 1) {
          pcVar4[10] = '\x10';
        }
        uVar3 = 0;
        if (param_1[10] == '\0') {
          pcVar4[10] = pcVar4[10] | 0x80;
        }
      }
    }
  }
  if (param_2 == 0) {
    param_1[9] = '\0';
    return uVar3;
  }
  if (param_2 == 1) {
    param_1[9] = '\x01';
  }
  return uVar3;
}




/* FUN_1809cfa40 @ 0x1809cfa40 */

undefined4 FUN_1809cfa40(undefined8 param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  uVar3 = 0;
  pcVar4 = (char *)FUN_1809d0eb0(param_1,0);
  if (pcVar4 == (char *)0x0) {
    return 0x8001002d;
  }
  pcVar4[6] = param_2;
  if (*pcVar4 != '\0') {
    cVar2 = FUN_1809d0f10(*(undefined2 *)(pcVar4 + 2),*(undefined2 *)(pcVar4 + 4));
    if (cVar2 != '\0') {
      if (*(char **)(pcVar4 + 0x23c8) == (char *)0x0) {
        pcVar6 = pcVar4 + 0x2368;
        *(char **)(pcVar4 + 0x23c8) = pcVar6;
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        pcVar6[4] = '\0';
        pcVar6[5] = '\0';
        pcVar6[6] = '\0';
        pcVar6[7] = '\0';
        pcVar4[0x2370] = '\0';
        pcVar4[0x2371] = '\0';
        pcVar4[0x2372] = '\0';
        pcVar4[0x2373] = '\0';
        pcVar4[0x2374] = '\0';
        pcVar4[0x2375] = '\0';
        pcVar4[0x2376] = '\0';
        pcVar4[0x2377] = '\0';
        pcVar4[0x2378] = '\0';
        pcVar4[0x2379] = '\0';
        pcVar4[0x237a] = '\0';
        pcVar4[0x237b] = '\0';
        pcVar4[0x237c] = '\0';
        pcVar4[0x237d] = '\0';
        pcVar4[0x237e] = '\0';
        pcVar4[0x237f] = '\0';
        pcVar4[0x2380] = '\0';
        pcVar4[0x2381] = '\0';
        pcVar4[0x2382] = '\0';
        pcVar4[0x2383] = '\0';
        pcVar4[0x2384] = '\0';
        pcVar4[0x2385] = '\0';
        pcVar4[0x2386] = '\0';
        pcVar4[0x2387] = '\0';
        pcVar4[0x2388] = '\0';
        pcVar4[0x2389] = '\0';
        pcVar4[0x238a] = '\0';
        pcVar4[0x238b] = '\0';
        pcVar4[0x238c] = '\0';
        pcVar4[0x238d] = '\0';
        pcVar4[0x238e] = '\0';
        pcVar4[0x238f] = '\0';
        pcVar4[0x2390] = '\0';
        pcVar4[0x2391] = '\0';
        pcVar4[0x2392] = '\0';
        pcVar4[0x2393] = '\0';
        pcVar4[0x2394] = '\0';
        pcVar4[0x2395] = '\0';
        pcVar4[0x2396] = '\0';
        pcVar4[0x2397] = '\0';
        bVar1 = true;
      }
      else {
        pcVar6 = *(char **)(pcVar4 + 0x23d0);
        if (pcVar6 == (char *)0x0) {
          lVar5 = 0x2398;
          if (*(char **)(pcVar4 + 0x23c8) != pcVar4 + 0x2368) {
            lVar5 = 0x2368;
          }
          pcVar6 = pcVar4 + lVar5;
          *(char **)(pcVar4 + 0x23d0) = pcVar6;
        }
        bVar1 = false;
      }
      if (pcVar6 == (char *)0x0) {
        return 0x80010004;
      }
      if (bVar1) {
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
        pcVar6[0x10] = '\0';
        pcVar6[0x11] = '\0';
        pcVar6[0x12] = '\0';
        pcVar6[0x13] = '\0';
        pcVar6[0x14] = '\0';
        pcVar6[0x15] = '\0';
        pcVar6[0x16] = '\0';
        pcVar6[0x17] = '\0';
        pcVar6[0x18] = '\0';
        pcVar6[0x19] = '\0';
        pcVar6[0x1a] = '\0';
        pcVar6[0x1b] = '\0';
        pcVar6[0x1c] = '\0';
        pcVar6[0x1d] = '\0';
        pcVar6[0x1e] = '\0';
        pcVar6[0x1f] = '\0';
        pcVar6[0x20] = '\0';
        pcVar6[0x21] = '\0';
        pcVar6[0x22] = '\0';
        pcVar6[0x23] = '\0';
        pcVar6[0x24] = '\0';
        pcVar6[0x25] = '\0';
        pcVar6[0x26] = '\0';
        pcVar6[0x27] = '\0';
        pcVar6[0x28] = '\0';
        pcVar6[0x29] = '\0';
        pcVar6[0x2a] = '\0';
        pcVar6[0x2b] = '\0';
        pcVar6[0x2c] = '\0';
        pcVar6[0x2d] = '\0';
        pcVar6[0x2e] = '\0';
        pcVar6[0x2f] = '\0';
        *pcVar6 = '\x02';
        uVar3 = FUN_1809d2390(*(undefined4 *)(pcVar4 + 0x14),pcVar6,0x30,FUN_1809cfd70);
      }
    }
  }
  return uVar3;
}




/* FUN_1809cfb70 @ 0x1809cfb70 */

void FUN_1809cfb70(byte *param_1,byte *param_2,byte *param_3,int param_4,char param_5)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  bool bVar11;
  
  if (param_4 < 0xff) {
    uVar2 = 0xd;
    if (param_5 != '\0') {
      uVar2 = 0;
    }
    iVar5 = (param_4 * 100) / 0xff;
    iVar4 = (uint)*param_1 * iVar5 * 100;
    bVar7 = (4999 < iVar4 % 10000) + (char)(iVar4 / 10000);
    iVar4 = (uint)*param_2 * iVar5 * 100;
    bVar10 = (4999 < iVar4 % 10000) + (char)(iVar4 / 10000);
    iVar5 = (uint)*param_3 * iVar5 * 100;
    bVar8 = (4999 < iVar5 % 10000) + (char)(iVar5 / 10000);
    if (((bVar7 < uVar2) && (uVar9 = (uint)bVar10, uVar9 < uVar2)) && (bVar8 < uVar2)) {
      if (bVar10 < bVar7) {
        bVar11 = bVar8 < bVar7;
        bVar3 = bVar7;
        bVar10 = bVar7;
        bVar1 = bVar8;
      }
      else {
        bVar11 = bVar10 < bVar8;
        bVar3 = bVar8;
        bVar1 = bVar10;
      }
      if (!bVar11 && bVar8 != bVar10) {
        bVar3 = bVar1;
      }
      if (bVar3 == 0) {
        return;
      }
      uVar2 = (uVar2 * 100) / (uint)bVar3;
      uVar6 = bVar7 * uVar2 * 100;
      bVar7 = (4999 < uVar6 % 10000) + (char)(uVar6 / 10000);
      uVar9 = uVar9 * uVar2 * 100;
      bVar10 = (4999 < uVar9 % 10000) + (char)(uVar9 / 10000);
      uVar2 = bVar8 * uVar2 * 100;
      bVar8 = (4999 < uVar2 % 10000) + (char)(uVar2 / 10000);
    }
    *param_1 = bVar7;
    *param_2 = bVar10;
    *param_3 = bVar8;
  }
  return;
}




/* FUN_1809cfd70 @ 0x1809cfd70 */

void FUN_1809cfd70(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined2 uVar6;
  
  iVar4 = FUN_1809d6d90();
  if (iVar4 == 0) {
    lVar5 = FUN_1809d0e80();
    if (lVar5 != 0) {
      puVar1 = *(undefined8 **)(lVar5 + 0x23c8);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
      }
      lVar2 = *(longlong *)(lVar5 + 0x23d0);
      if (lVar2 != 0) {
        *(undefined8 *)(lVar5 + 0x23d0) = 0;
      }
      *(longlong *)(lVar5 + 0x23c8) = lVar2;
      if (lVar2 != 0) {
        uVar6 = 0x20;
        cVar3 = FUN_1809d0f10(*(undefined2 *)(lVar5 + 2),*(undefined2 *)(lVar5 + 4));
        if (cVar3 != '\0') {
          uVar6 = 0x30;
        }
        FUN_1809d2390(*(undefined4 *)(lVar5 + 0x14),*(undefined8 *)(lVar5 + 0x23c8),uVar6,
                      FUN_1809cfd70);
      }
    }
    FUN_1809d6dc0();
    return;
  }
  return;
}




/* FUN_1809cfe30 @ 0x1809cfe30 */

undefined2 FUN_1809cfe30(undefined2 *param_1)

{
  return *param_1;
}



