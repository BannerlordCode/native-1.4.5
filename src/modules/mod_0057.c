/* Module 57: address range 0x18054c9f0 .. 0x18056dcf0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18054c9f0 @ 0x18054c9f0 */

void FUN_18054c9f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined1 param_4)

{
  void *_Dst;
  undefined8 uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  void *_Memory;
  ulonglong uVar4;
  size_t _Size;
  ulonglong uVar5;
  undefined1 local_res20 [8];
  
  _Dst = (void *)*param_1;
  _Size = (longlong)param_3 - (longlong)param_2;
  uVar4 = (longlong)_Size >> 4;
  uVar3 = param_1[2] - (longlong)_Dst >> 4;
  uVar5 = param_1[1] - (longlong)_Dst >> 4;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0xfffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar5 = uVar4;
    if ((uVar3 <= 0xfffffffffffffff - (uVar3 >> 1)) && (uVar5 = (uVar3 >> 1) + uVar3, uVar5 < uVar4)
       ) {
      uVar5 = uVar4;
    }
    if (_Dst != (void *)0x0) {
      _Memory = _Dst;
      if ((0xfff < uVar3 << 4) &&
         (_Memory = *(void **)((longlong)_Dst + -8),
         0x1f < (ulonglong)((longlong)_Dst + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_18054b730(param_1,uVar5);
    puVar2 = (undefined8 *)*param_1;
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
    }
    param_1[1] = puVar2;
  }
  else if (uVar5 < uVar4) {
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,uVar5 * 0x10);
    puVar2 = (undefined8 *)param_1[1];
    for (param_2 = param_2 + uVar5 * 2; param_2 != param_3; param_2 = param_2 + 2) {
      uVar1 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 2;
    }
    param_1[1] = puVar2;
  }
  else {
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,_Size);
    param_1[1] = (void *)(uVar4 * 0x10 + (longlong)_Dst);
  }
  return;
}




/* FUN_18054cb70 @ 0x18054cb70 */

void FUN_18054cb70(undefined8 *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Memory;
  size_t sVar5;
  undefined1 local_res20 [8];
  
  pvVar2 = (void *)*param_1;
  sVar5 = param_3 - (longlong)param_2;
  uVar4 = (longlong)sVar5 >> 2;
  uVar3 = param_1[2] - (longlong)pvVar2 >> 2;
  uVar1 = param_1[1] - (longlong)pvVar2 >> 2;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0x3fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar1 = uVar4;
    if ((uVar3 <= 0x3fffffffffffffff - (uVar3 >> 1)) &&
       (uVar1 = (uVar3 >> 1) + uVar3, uVar1 < uVar4)) {
      uVar1 = uVar4;
    }
    if (pvVar2 != (void *)0x0) {
      _Memory = pvVar2;
      if ((0xfff < uVar3 * 4) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    FUN_180547f30(param_1,uVar1);
    pvVar2 = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)(sVar5 + (longlong)pvVar2);
  }
  else if (uVar1 < uVar4) {
    sVar5 = uVar1 * 4;
    memmove(pvVar2,param_2,sVar5);
    param_2 = (void *)(sVar5 + (longlong)param_2);
    pvVar2 = (void *)param_1[1];
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,param_3 - (longlong)param_2);
    pvVar2 = (void *)((param_3 - (longlong)param_2) + (longlong)pvVar2);
  }
  else {
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)((longlong)pvVar2 + uVar4 * 4);
  }
  param_1[1] = pvVar2;
  return;
}




/* FUN_18054ccd0 @ 0x18054ccd0 */

undefined8 * FUN_18054ccd0(undefined8 *param_1,ulonglong param_2)

{
  free((void *)param_1[5]);
  *param_1 = std::_Node_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18054cd30 @ 0x18054cd30 */

bool FUN_18054cd30(longlong param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 != 0x5c) {
    if (iVar1 != 0x5b) {
      if ((iVar1 != 0x5d) && (iVar1 != -1)) {
        *(int *)(param_1 + 0x74) = (int)*(char *)(param_1 + 0x78);
        FUN_180549580();
        return true;
      }
      return false;
    }
    FUN_180549580();
    uVar2 = *(uint *)(param_1 + 0x7c);
    if ((uVar2 < 0x3e) && ((0x2400400000000000U >> ((longlong)(int)uVar2 & 0x3fU) & 1) != 0)) {
      FUN_180549580(param_1);
      FUN_18054d510(param_1,uVar2);
      return (bool)2;
    }
    *(undefined4 *)(param_1 + 0x74) = 0x5b;
    return true;
  }
  FUN_180549580();
  uVar2 = *(uint *)(param_1 + 0x80);
  if ((uVar2 >> 0x15 & 1) != 0) {
    if (((uVar2 >> 0xe & 1) == 0) || (*(char *)(param_1 + 0x78) != '\\')) {
      if (((uVar2 >> 0x11 & 1) != 0) && (cVar3 = FUN_18054b840(param_1,0), cVar3 != '\0')) {
        return (bool)2;
      }
      cVar3 = FUN_18054b790(param_1);
      if (cVar3 == '\0') {
        cVar3 = FUN_18054bd40(param_1);
        return cVar3 != '\0';
      }
      if (*(int *)(param_1 + 0x74) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_180547f90();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 0x5c;
      FUN_180549580(param_1);
    }
    return true;
  }
  if (((uVar2 >> 0x10 & 1) == 0) ||
     (cVar3 = FUN_18054ced0(param_1,*(undefined1 *)(param_1 + 0x78)), cVar3 == '\0')) {
    if ((*(uint *)(param_1 + 0x80) & 0x8000) == 0) {
LAB_18054ce1e:
      *(undefined4 *)(param_1 + 0x74) = 0x5c;
      return true;
    }
    if (*(char *)(param_1 + 0x78) == 'a') {
      uVar4 = 7;
    }
    else {
      if (*(char *)(param_1 + 0x78) != 'b') goto LAB_18054ce1e;
      uVar4 = 8;
    }
    *(undefined4 *)(param_1 + 0x74) = uVar4;
  }
  FUN_180549580(param_1);
  return true;
}




/* FUN_18054ced0 @ 0x18054ced0 */

undefined1 FUN_18054ced0(longlong param_1,char param_2)

{
  if (param_2 == 'f') {
    *(undefined4 *)(param_1 + 0x74) = 0xc;
    return 1;
  }
  if (param_2 == 'n') {
    *(undefined4 *)(param_1 + 0x74) = 10;
    return 1;
  }
  if (param_2 == 'r') {
    *(undefined4 *)(param_1 + 0x74) = 0xd;
    return 1;
  }
  if (param_2 == 't') {
    *(undefined4 *)(param_1 + 0x74) = 9;
    return 1;
  }
  if (param_2 == 'v') {
    *(undefined4 *)(param_1 + 0x74) = 0xb;
    return 1;
  }
  return 0;
}




/* FUN_18054cf20 @ 0x18054cf20 */

void FUN_18054cf20(longlong param_1,byte param_2,byte param_3)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint *puVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  
  if ((*(uint *)(param_1 + 0x10) & 0x100) == 0) {
    uVar9 = (uint)param_2;
    uVar8 = (uint)param_3;
  }
  else {
    cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(*(longlong *)(param_1 + 0x18) + 8),param_2);
    uVar9 = (uint)cVar2;
    cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(*(longlong *)(param_1 + 0x18) + 8),param_3);
    uVar8 = (uint)cVar2;
  }
  lVar1 = *(longlong *)(param_1 + 8);
  while( true ) {
    if (uVar8 < uVar9) {
      return;
    }
    if (*(uint *)(param_1 + 0x20) <= uVar8) break;
    puVar4 = *(undefined8 **)(lVar1 + 0x28);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)FUN_1809dc4f8();
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      *(undefined8 **)(lVar1 + 0x28) = puVar4;
    }
    pbVar7 = (byte *)((ulonglong)(uVar9 >> 3) + (longlong)puVar4);
    *pbVar7 = *pbVar7 | (byte)(1 << (uVar9 & 7));
    uVar9 = uVar9 + 1;
  }
  if (uVar8 < uVar9) {
    return;
  }
  if (*(uint *)(param_1 + 0x24) <= uVar8 - uVar9) {
    puVar5 = *(uint **)(lVar1 + 0x38);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)FUN_1809dc4f8(0x10);
      puVar5[0] = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(uint **)(lVar1 + 0x38) = puVar5;
    }
    uVar3 = puVar5[1];
    if (*puVar5 <= uVar3) {
      pvVar6 = realloc(*(void **)(puVar5 + 2),(ulonglong)(uVar3 + 0x10));
      if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_alloc();
      }
      *(void **)(puVar5 + 2) = pvVar6;
      *puVar5 = uVar3 + 0x10;
      uVar3 = puVar5[1];
    }
    *(char *)((ulonglong)uVar3 + *(longlong *)(puVar5 + 2)) = (char)uVar9;
    puVar5[1] = puVar5[1] + 1;
    puVar5 = *(uint **)(lVar1 + 0x38);
    uVar9 = puVar5[1];
    if (*puVar5 <= uVar9) {
      pvVar6 = realloc(*(void **)(puVar5 + 2),(ulonglong)(uVar9 + 0x10));
      if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_alloc();
      }
      *(void **)(puVar5 + 2) = pvVar6;
      *puVar5 = uVar9 + 0x10;
      uVar9 = puVar5[1];
    }
    *(char *)((ulonglong)uVar9 + *(longlong *)(puVar5 + 2)) = (char)uVar8;
    puVar5[1] = puVar5[1] + 1;
    return;
  }
  do {
    if (uVar8 < uVar9) {
      return;
    }
    cVar2 = (char)uVar9;
    if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
      cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(*(longlong *)(param_1 + 0x18) + 8),cVar2);
    }
    lVar1 = *(longlong *)(param_1 + 8);
    puVar5 = *(uint **)(lVar1 + 0x30);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)FUN_1809dc4f8(0x10);
      puVar5[0] = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(uint **)(lVar1 + 0x30) = puVar5;
    }
    if (*puVar5 <= puVar5[1]) {
      uVar3 = puVar5[1] + 0x10;
      pvVar6 = realloc(*(void **)(puVar5 + 2),(ulonglong)uVar3);
      if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_alloc();
      }
      *(void **)(puVar5 + 2) = pvVar6;
      *puVar5 = uVar3;
    }
    *(char *)((ulonglong)puVar5[1] + *(longlong *)(puVar5 + 2)) = cVar2;
    puVar5[1] = puVar5[1] + 1;
    uVar9 = uVar9 + 1;
  } while( true );
}




/* FUN_18054d160 @ 0x18054d160 */

void FUN_18054d160(longlong param_1,ushort param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar4 = 0;
  uVar5 = 0;
  do {
    if (param_2 == 0xffff) {
      if (((char)uVar4 == '_') ||
         ((*(ushort *)
            (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8) + 0x18) +
            (ulonglong)(uVar4 & 0xff) * 2) & 0x107) != 0)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    else {
      bVar6 = (*(ushort *)
                (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8) + 0x18) +
                (ulonglong)(uVar4 & 0xff) * 2) & param_2) != 0;
    }
    if (bVar6 != (bool)param_3) {
      puVar2 = *(undefined8 **)(lVar1 + 0x28);
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)FUN_1809dc4f8();
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(undefined8 **)(lVar1 + 0x28) = puVar2;
      }
      pbVar3 = (byte *)((uVar5 >> 3) + (longlong)puVar2);
      *pbVar3 = *pbVar3 | (byte)(1 << (uVar4 & 7));
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1;
  } while (uVar4 < 0x100);
  return;
}




/* FUN_18054d250 @ 0x18054d250 */

undefined8 * FUN_18054d250(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar1 = (undefined8 *)FUN_1809dc4f8(0x28);
  *puVar1 = std::_Node_base::vftable;
  *(uint *)(puVar1 + 1) = (param_2 & 0xff) + 10;
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = std::_Node_assert::vftable;
  puVar1[4] = 0;
  puVar2 = (undefined8 *)FUN_1809dc4f8(0x20);
  *puVar2 = std::_Node_base::vftable;
  *(undefined4 *)(puVar2 + 1) = 1;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar1[3] = *(undefined8 *)(param_1 + 8);
  lVar3 = *(longlong *)(param_1 + 8);
  if (*(longlong *)(lVar3 + 0x10) != 0) {
    puVar1[2] = *(longlong *)(lVar3 + 0x10);
    *(undefined8 **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x10) + 0x18) = puVar1;
    lVar3 = *(longlong *)(param_1 + 8);
  }
  *(undefined8 **)(lVar3 + 0x10) = puVar1;
  puVar1[4] = puVar2;
  puVar2[3] = puVar1;
  *(undefined8 **)(param_1 + 8) = puVar2;
  return puVar1;
}




/* FUN_18054d320 @ 0x18054d320 */

ulonglong FUN_18054d320(longlong param_1,char *param_2,char *param_3,char param_4)

{
  char cVar1;
  char cVar2;
  ulonglong uVar3;
  char *pcVar4;
  ulonglong uVar5;
  char *pcVar6;
  ulonglong uVar7;
  
  uVar7 = 0;
  uVar5 = uVar7;
  if (PTR_s_alnum_180b12a00 != (undefined *)0x0) {
    uVar3 = uVar7;
    do {
      if ((longlong)param_3 - (longlong)param_2 ==
          (ulonglong)*(uint *)((longlong)&DAT_180b12a10 + uVar3)) {
        pcVar6 = *(char **)((longlong)&PTR_s_alnum_180b12a00 + uVar3);
        pcVar4 = param_2;
        while( true ) {
          if (pcVar4 == param_3) goto LAB_18054d3f6;
          cVar2 = *pcVar4;
          cVar1 = std::ctype<char>::tolower(*(ctype<char> **)(param_1 + 8),*pcVar6);
          cVar2 = std::ctype<char>::tolower(*(ctype<char> **)(param_1 + 8),cVar2);
          if (cVar2 != cVar1) break;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        }
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
      uVar3 = uVar5 * 0x18;
    } while ((&PTR_s_alnum_180b12a00)[uVar5 * 3] != (undefined *)0x0);
  }
LAB_18054d3f6:
  if ((&PTR_s_alnum_180b12a00)[uVar5 * 3] != (undefined *)0x0) {
    uVar7 = (ulonglong)*(ushort *)(&DAT_180b12a14 + uVar5 * 0x18);
  }
  if ((param_4 != '\0') && ((uVar7 & 3) != 0)) {
    uVar7 = (ulonglong)(ushort)((ushort)uVar7 | 3);
  }
  return uVar7;
}




/* FUN_18054d470 @ 0x18054d470 */

void FUN_18054d470(longlong *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  void *_Dst;
  longlong lVar1;
  ulonglong _Size;
  undefined1 local_res20 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  _Size = param_3 - (longlong)param_2;
  if (_Size != 0) {
    local_res20[0] = param_4;
    if (0x7fffffffffffffff < _Size) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(_Size);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    param_1[2] = lVar1 + _Size;
    _Dst = (void *)*param_1;
    FUN_1801ae220(local_res20);
    memmove(_Dst,param_2,_Size);
    param_1[1] = _Size + (longlong)_Dst;
  }
  return;
}




/* FUN_18054d510 @ 0x18054d510 */

void FUN_18054d510(longlong *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  short sVar4;
  char *pcVar5;
  undefined4 uVar6;
  longlong lVar7;
  
  lVar7 = 0;
  if (param_2 == 0x3a) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
    if ((param_2 != 0x3d) && (uVar6 = 0xe, param_2 == 0x2e)) {
      uVar6 = 0;
    }
  }
  lVar3 = *param_1;
  iVar2 = *(int *)((longlong)param_1 + 0x7c);
  while ((((iVar2 != 0x3a && (iVar2 != 0x3d)) && (iVar2 != 0x2e)) && (iVar2 != -1))) {
    pcVar5 = (char *)*param_1;
    if (pcVar5 != (char *)param_1[2]) {
      if (((*pcVar5 == '\\') && (pcVar1 = pcVar5 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((byte)(*pcVar1 - 0x28U) < 2)) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 + 0x85U & 0xfd) == 0)))))) {
        pcVar5 = pcVar1;
      }
      *param_1 = (longlong)(pcVar5 + 1);
    }
    regex_escape_special_chars(param_1);
    lVar7 = lVar7 + 1;
    iVar2 = *(int *)((longlong)param_1 + 0x7c);
  }
  if (iVar2 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_180547f90(iVar2,uVar6);
  }
  if (param_2 == 0x3a) {
    sVar4 = FUN_18054d320(param_1[0xd],lVar3,*param_1,*(uint *)(param_1 + 0xe) >> 8 & 0xffffff01);
    if (sVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90();
    }
    FUN_18054d160(param_1 + 8,sVar4,0);
  }
  else if (param_2 == 0x3d) {
    if (lVar3 == *param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90(iVar2,0);
    }
    FUN_18054d6b0(param_1 + 8,lVar3);
  }
  else if (param_2 == 0x2e) {
    if (lVar3 == *param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_180547f90(iVar2,0);
    }
    FUN_18054da00(iVar2,lVar3,*param_1,lVar7,param_1[9] + 0x20);
  }
  FUN_180549580(param_1);
  if (*(int *)((longlong)param_1 + 0x7c) == 0x5d) {
    FUN_180549580(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_180547f90();
}




/* FUN_18054d6b0 @ 0x18054d6b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18054d6b0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  void *pvVar2;
  bool bVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 ***pppuVar6;
  int iVar7;
  undefined8 ****ppppuVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined1 *_Buf2;
  byte *pbVar11;
  ulonglong uVar12;
  undefined8 ***_Size;
  char *_Memory;
  undefined8 uVar13;
  undefined8 ***pppuVar14;
  uint uVar15;
  undefined1 auStack_108 [32];
  undefined1 local_e8;
  undefined1 local_e7 [3];
  undefined4 local_e4;
  char *local_e0;
  char *pcStack_d8;
  undefined8 **local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 ***local_a8;
  undefined8 **ppuStack_a0;
  undefined8 **local_98;
  undefined8 **ppuStack_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 **local_78;
  ulonglong local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  uVar12 = 0;
  local_e4 = 0;
  local_c8 = *(longlong *)(param_1 + 8);
  local_c0 = param_1;
  FUN_18054daf0(*(undefined8 *)(param_1 + 0x18),&local_88,param_2,param_3);
  do {
    _Size = (undefined8 ***)0x0;
    local_e8 = (undefined1)uVar12;
    puVar9 = *(undefined8 **)(param_1 + 0x18);
    pppuVar14 = (undefined8 ***)0xf;
    ppuStack_90 = (undefined8 ***)0xf;
    local_a8 = (undefined8 ***)((ulonglong)local_a8 & 0xffffffffffffff00);
    local_e4 = 1;
    local_e0 = (char *)0x0;
    pcStack_d8 = (char *)0x0;
    local_d0 = _Size;
    local_98 = _Size;
    FUN_18054d470(&local_e0,&local_e8,local_e7);
    pcVar4 = local_e0;
    std::ctype<char>::tolower((ctype<char> *)puVar9[1],local_e0,pcStack_d8);
    plVar1 = (longlong *)*puVar9;
    ppppuVar8 = (undefined8 ****)(**(code **)(*plVar1 + 0x20))(plVar1,&local_68,pcVar4,pcStack_d8);
    local_e4 = 3;
    if (&local_a8 != ppppuVar8) {
      basic_string_deallocate(&local_a8);
      local_a8 = *ppppuVar8;
      ppuStack_a0 = ppppuVar8[1];
      _Size = ppppuVar8[2];
      pppuVar14 = ppppuVar8[3];
      ppppuVar8[2] = (undefined8 ***)0x0;
      ppppuVar8[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar8 = 0;
      local_98 = _Size;
      ppuStack_90 = pppuVar14;
    }
    local_e4 = 1;
    if (0xf < local_50) {
      pvVar2 = (void *)CONCAT71(uStack_67,local_68);
      pvVar10 = pvVar2;
      if ((0xfff < local_50 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    local_58 = 0;
    local_50 = 0xf;
    local_68 = 0;
    if (pcVar4 != (char *)0x0) {
      _Memory = pcVar4;
      if ((0xfff < (ulonglong)((longlong)local_d0 - (longlong)pcVar4)) &&
         (_Memory = *(char **)(pcVar4 + -8), (char *)0x1f < pcVar4 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
      local_e0 = (char *)0x0;
      pcStack_d8 = (char *)0x0;
      local_d0 = (undefined8 ***)0x0;
    }
    pppuVar6 = local_a8;
    uVar13 = 0;
    _Buf2 = &local_88;
    if (0xf < local_70) {
      _Buf2 = (undefined1 *)CONCAT71(uStack_87,local_88);
    }
    ppppuVar8 = &local_a8;
    if ((undefined8 ***)0xf < pppuVar14) {
      ppppuVar8 = (undefined8 ****)local_a8;
    }
    if ((_Size == (undefined8 ***)local_78) &&
       (iVar7 = memcmp(ppppuVar8,_Buf2,(size_t)_Size), iVar7 == 0)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    local_e4 = 0;
    if ((undefined8 ***)0xf < pppuVar14) {
      ppppuVar8 = (undefined8 ****)pppuVar6;
      if ((0xfff < (longlong)pppuVar14 + 1U) &&
         (ppppuVar8 = (undefined8 ****)pppuVar6[-1],
         0x1f < (ulonglong)((longlong)pppuVar6 + (-8 - (longlong)ppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppuVar8);
    }
    lVar5 = local_c8;
    ppuStack_90 = (undefined8 **)0xf;
    local_a8 = (undefined8 ***)((ulonglong)local_a8 & 0xffffffffffffff00);
    local_98 = (undefined8 **)uVar13;
    if (bVar3) {
      puVar9 = *(undefined8 **)(local_c8 + 0x28);
      if (puVar9 == (undefined8 *)0x0) {
        puVar9 = (undefined8 *)FUN_1809dc4f8();
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        *(undefined8 **)(lVar5 + 0x28) = puVar9;
        local_b0 = puVar9;
      }
      pbVar11 = (byte *)((uVar12 >> 3) + (longlong)puVar9);
      *pbVar11 = *pbVar11 | (byte)(1 << ((uint)uVar12 & 7));
    }
    uVar15 = (uint)uVar12 + 1;
    uVar12 = (ulonglong)uVar15;
    param_1 = local_c0;
  } while (uVar15 < 0x100);
  if (0xf < local_70) {
    pvVar2 = (void *)CONCAT71(uStack_87,local_88);
    pvVar10 = pvVar2;
    if ((0xfff < local_70 + 1) &&
       (pvVar10 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  return;
}




/* FUN_18054da00 @ 0x18054da00 */

void FUN_18054da00(undefined8 param_1,undefined1 *param_2,undefined1 *param_3,uint param_4,
                  uint *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  uint *puVar5;
  
  puVar5 = *(uint **)param_5;
  if (puVar5 != (uint *)0x0) {
    do {
      if (*puVar5 <= param_4) break;
      param_5 = puVar5 + 6;
      puVar5 = *(uint **)param_5;
    } while (puVar5 != (uint *)0x0);
    if ((puVar5 != (uint *)0x0) && (param_4 == *puVar5)) goto LAB_18054da87;
  }
  puVar3 = (uint *)FUN_1809dc4f8();
  *puVar3 = param_4;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(uint **)param_5 = puVar3;
  *(uint **)(puVar3 + 6) = puVar5;
  puVar5 = *(uint **)param_5;
LAB_18054da87:
  if (param_2 != param_3) {
    uVar2 = puVar5[3];
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      if (puVar5[2] <= uVar2) {
        pvVar4 = realloc(*(void **)(puVar5 + 4),(ulonglong)(uVar2 + 0x10));
        if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::_Xbad_alloc();
        }
        *(void **)(puVar5 + 4) = pvVar4;
        puVar5[2] = uVar2 + 0x10;
      }
      *(undefined1 *)((ulonglong)puVar5[3] + *(longlong *)(puVar5 + 4)) = uVar1;
      puVar5[3] = puVar5[3] + 1;
      uVar2 = puVar5[3];
    } while (param_2 != param_3);
  }
  return;
}




/* FUN_18054daf0 @ 0x18054daf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18054daf0(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  undefined8 uVar1;
  void *pvVar2;
  char *pcVar3;
  undefined8 *puVar4;
  void *_Memory;
  char *_Memory_00;
  undefined1 auStack_b8 [32];
  undefined4 local_98;
  char *local_90;
  char *pcStack_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_98 = 1;
  if (param_3 != param_4) {
    local_90 = (char *)0x0;
    pcStack_88 = (char *)0x0;
    local_80 = 0;
    local_70 = param_2;
    FUN_18054d470(&local_90,param_3,param_4);
    pcVar3 = local_90;
    std::ctype<char>::tolower((ctype<char> *)param_1[1],local_90,pcStack_88);
    puVar4 = (undefined8 *)
             (**(code **)(*(longlong *)*param_1 + 0x20))
                       ((longlong *)*param_1,&local_68,pcVar3,pcStack_88);
    local_98 = 3;
    if (param_2 != puVar4) {
      basic_string_deallocate(param_2);
      uVar1 = puVar4[1];
      *param_2 = *puVar4;
      param_2[1] = uVar1;
      uVar1 = puVar4[3];
      param_2[2] = puVar4[2];
      param_2[3] = uVar1;
      puVar4[2] = 0;
      puVar4[3] = 0xf;
      *(undefined1 *)puVar4 = 0;
    }
    local_98 = 1;
    if (0xf < uStack_50) {
      pvVar2 = (void *)CONCAT71(uStack_67,local_68);
      _Memory = pvVar2;
      if ((0xfff < uStack_50 + 1) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68 = 0;
    if (pcVar3 != (char *)0x0) {
      _Memory_00 = pcVar3;
      if ((0xfff < (ulonglong)(local_80 - (longlong)pcVar3)) &&
         (_Memory_00 = *(char **)(pcVar3 + -8), (char *)0x1f < pcVar3 + (-8 - (longlong)_Memory_00))
         ) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory_00);
    }
  }
  return param_2;
}




/* FUN_18054dca0 @ 0x18054dca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_18054dca0(undefined1 *param_1,undefined4 param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *_Memory;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined4 local_e0 [2];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  uVar8 = _UNK_180b278a8;
  uVar7 = _DAT_180b278a0;
  local_a8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_50 = _DAT_180b278a0;
  uStack_48 = _UNK_180b278a8;
  local_60 = local_60 & 0xffffff00;
  local_a0 = param_1;
  local_68 = param_2;
  puVar6 = (uint *)system_error_message(&local_90);
  if (&local_60 != puVar6) {
    basic_string_deallocate(&local_60);
    local_60 = *puVar6;
    uStack_5c = puVar6[1];
    uStack_58 = puVar6[2];
    uStack_54 = puVar6[3];
    uVar7 = *(undefined8 *)(puVar6 + 4);
    uVar8 = *(undefined8 *)(puVar6 + 6);
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0xf;
    puVar6[7] = 0;
    *(undefined1 *)puVar6 = 0;
    param_2 = local_68;
    local_50 = uVar7;
    uStack_48 = uVar8;
  }
  uVar5 = uStack_54;
  uVar4 = uStack_58;
  uVar3 = uStack_5c;
  uVar2 = local_60;
  if (0xf < uStack_78) {
    pvVar1 = (void *)CONCAT44(uStack_8c,local_90);
    _Memory = pvVar1;
    if ((0xfff < uStack_78 + 1) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_50 = _DAT_180b278a0;
  uStack_48 = _UNK_180b278a8;
  local_60 = local_60 & 0xffffff00;
  local_b8 = local_e0;
  local_88 = CONCAT44(uVar3,uVar2);
  local_80 = CONCAT44(uVar5,uVar4);
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = uVar2 & 0xffffff00;
  local_b0 = &local_90;
  *param_1 = 1;
  local_98 = (undefined4 *)(param_1 + 8);
  *local_98 = param_2;
  *(ulonglong *)(param_1 + 0x10) = local_88;
  *(undefined8 *)(param_1 + 0x18) = local_80;
  uStack_78._0_4_ = (undefined4)uVar7;
  uStack_78._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  local_70._0_4_ = (undefined4)uVar8;
  local_70._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)(param_1 + 0x20) = (undefined4)uStack_78;
  *(undefined4 *)(param_1 + 0x24) = uStack_78._4_4_;
  *(undefined4 *)(param_1 + 0x28) = (undefined4)local_70;
  *(undefined4 *)(param_1 + 0x2c) = local_70._4_4_;
  uStack_78 = 0;
  local_70 = 0xf;
  local_88 = local_88 & 0xffffffffffffff00;
  local_e0[0] = param_2;
  uStack_d4 = uVar3;
  uStack_d0 = uVar4;
  uStack_cc = uVar5;
  local_90 = param_2;
  basic_string_deallocate(&local_88);
  local_e8 = 2;
  basic_string_deallocate(&local_d8);
  local_e8 = 1;
  basic_string_deallocate(&local_60);
  return param_1;
}




/* FUN_18054de90 @ 0x18054de90 */

undefined8
FUN_18054de90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  DWORD DVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  DVar1 = GetLastError();
  FUN_18054dca0(param_1,DVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}




/* FUN_18054dee0 @ 0x18054dee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_18054dee0(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  size_t sVar4;
  void *pvVar5;
  byte bVar6;
  undefined8 *puVar7;
  void *pvVar8;
  byte *pbVar9;
  longlong lVar10;
  ulonglong uVar11;
  void *pvVar12;
  ulonglong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 auStack_198 [32];
  undefined4 local_178;
  byte *local_170;
  byte *local_168;
  undefined8 local_160;
  undefined8 *local_158;
  char local_148 [256];
  ulonglong local_48;
  
  local_160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  local_178 = 1;
  pbVar14 = (byte *)*param_2;
  pbVar15 = (byte *)param_2[1];
  local_168 = pbVar15;
  local_158 = param_1;
LAB_18054df46:
  if (pbVar14 == pbVar15) {
    if (param_1[2] != 0) {
      lVar2 = param_1[2] + -1;
      puVar7 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar7 = (undefined8 *)*param_1;
      }
      param_1[2] = lVar2;
      *(undefined1 *)((longlong)puVar7 + lVar2) = 0;
    }
    return param_1;
  }
  lVar2 = *(longlong *)(pbVar14 + 0x10);
  uVar11 = *(ulonglong *)(pbVar14 + 0x18);
  pbVar16 = pbVar14;
  if (0xf < uVar11) {
    pbVar16 = *(byte **)pbVar14;
  }
  local_170 = pbVar14;
  if (lVar2 != 0) {
    memset(local_148,0,0x100);
    pbVar9 = &DAT_180b12d40;
    lVar10 = 5;
    do {
      local_148[*pbVar9] = '\x01';
      pbVar9 = pbVar9 + 1;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    for (pbVar9 = pbVar16; pbVar9 < pbVar16 + lVar2; pbVar9 = pbVar9 + 1) {
      if (local_148[*pbVar9] != '\0') {
        if ((longlong)pbVar9 - (longlong)pbVar16 != -1) {
          uVar11 = param_1[2];
          uVar3 = param_1[3];
          if (uVar11 < uVar3) {
            param_1[2] = uVar11 + 1;
            puVar7 = param_1;
            if (0xf < uVar3) {
              puVar7 = (undefined8 *)*param_1;
            }
            *(undefined2 *)((longlong)puVar7 + uVar11) = 0x22;
          }
          else {
            if (uVar11 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              throw_string_too_long();
            }
            uVar13 = uVar11 + 1 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
                uVar13 = 0x7fffffffffffffff;
              }
              else {
                uVar1 = (uVar3 >> 1) + uVar3;
                if (uVar13 < uVar1) {
                  uVar13 = uVar1;
                }
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
            param_1[2] = uVar11 + 1;
            param_1[3] = uVar13;
            if (uVar3 < 0x10) {
              memcpy(pvVar8,param_1,uVar11);
              *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x22;
            }
            else {
              pvVar5 = (void *)*param_1;
              memcpy(pvVar8,pvVar5,uVar11);
              *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x22;
              pvVar12 = pvVar5;
              if ((0xfff < uVar3 + 1) &&
                 (pvVar12 = *(void **)((longlong)pvVar5 + -8),
                 0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar12);
            }
            *param_1 = pvVar8;
          }
          pbVar16 = pbVar14;
          if (0xf < *(ulonglong *)(pbVar14 + 0x18)) {
            pbVar16 = *(byte **)pbVar14;
          }
          bVar6 = *pbVar16;
          if (bVar6 == 0) goto LAB_18054e4dd;
          goto LAB_18054e135;
        }
        break;
      }
    }
  }
  pbVar16 = pbVar14;
  if (0xf < uVar11) {
    pbVar16 = *(byte **)pbVar14;
  }
  FUN_1804763d0(param_1,pbVar16,lVar2);
  goto LAB_18054dfea;
LAB_18054e135:
  do {
    uVar11 = 0;
    while (bVar6 == 0x5c) {
      pbVar16 = pbVar16 + 1;
      uVar11 = uVar11 + 1;
      bVar6 = *pbVar16;
    }
    if (bVar6 == 0) {
      uVar11 = uVar11 * 2;
      sVar4 = param_1[2];
      uVar3 = param_1[3];
      if (uVar3 - sVar4 < uVar11) {
        if (0x7fffffffffffffff - sVar4 < uVar11) {
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar13 = sVar4 + uVar11 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar13 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uVar3 >> 1) + uVar3;
            if (uVar13 < uVar1) {
              uVar13 = uVar1;
            }
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
        param_1[2] = sVar4 + uVar11;
        param_1[3] = uVar13;
        if (uVar3 < 0x10) {
          memcpy(pvVar8,param_1,sVar4);
          memset((void *)((longlong)pvVar8 + sVar4),0x5c,uVar11);
          *(undefined1 *)((longlong)((longlong)pvVar8 + sVar4) + uVar11) = 0;
        }
        else {
          pvVar5 = (void *)*param_1;
          memcpy(pvVar8,pvVar5,sVar4);
          memset((void *)((longlong)pvVar8 + sVar4),0x5c,uVar11);
          *(undefined1 *)((longlong)((longlong)pvVar8 + sVar4) + uVar11) = 0;
          pvVar12 = pvVar5;
          if ((0xfff < uVar3 + 1) &&
             (pvVar12 = *(void **)((longlong)pvVar5 + -8),
             0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar12);
        }
LAB_18054e4c1:
        *param_1 = pvVar8;
      }
      else {
        param_1[2] = sVar4 + uVar11;
        puVar7 = param_1;
        if (0xf < uVar3) {
          puVar7 = (undefined8 *)*param_1;
        }
        memset((void *)((longlong)puVar7 + sVar4),0x5c,uVar11);
        *(undefined1 *)((longlong)((longlong)puVar7 + sVar4) + uVar11) = 0;
      }
    }
    else {
      if (bVar6 == 0x22) {
        uVar11 = uVar11 * 2 + 1;
      }
      sVar4 = param_1[2];
      uVar3 = param_1[3];
      if (uVar3 - sVar4 < uVar11) {
        if (0x7fffffffffffffff - sVar4 < uVar11) {
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar13 = sVar4 + uVar11 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar13 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar3 + (uVar3 >> 1);
            if (uVar13 < uVar1) {
              uVar13 = uVar1;
            }
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
        param_1[2] = sVar4 + uVar11;
        param_1[3] = uVar13;
        if (uVar3 < 0x10) {
          memcpy(pvVar8,param_1,sVar4);
          memset((void *)(sVar4 + (longlong)pvVar8),0x5c,uVar11);
          *(undefined1 *)((longlong)(sVar4 + (longlong)pvVar8) + uVar11) = 0;
        }
        else {
          pvVar5 = (void *)*param_1;
          memcpy(pvVar8,pvVar5,sVar4);
          memset((void *)(sVar4 + (longlong)pvVar8),0x5c,uVar11);
          *(undefined1 *)((longlong)(sVar4 + (longlong)pvVar8) + uVar11) = 0;
          pvVar12 = pvVar5;
          if ((0xfff < uVar3 + 1) &&
             (pvVar12 = *(void **)((longlong)pvVar5 + -8),
             0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar12);
        }
        *param_1 = pvVar8;
      }
      else {
        param_1[2] = sVar4 + uVar11;
        puVar7 = param_1;
        if (0xf < uVar3) {
          puVar7 = (undefined8 *)*param_1;
        }
        memset((void *)((longlong)puVar7 + sVar4),0x5c,uVar11);
        *(undefined1 *)((longlong)((longlong)puVar7 + sVar4) + uVar11) = 0;
      }
      bVar6 = *pbVar16;
      uVar11 = param_1[2];
      uVar3 = param_1[3];
      if (uVar3 <= uVar11) {
        if (uVar11 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar13 = uVar11 + 1 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
            uVar13 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar3 + (uVar3 >> 1);
            if (uVar13 < uVar1) {
              uVar13 = uVar1;
            }
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
        param_1[2] = uVar11 + 1;
        param_1[3] = uVar13;
        if (uVar3 < 0x10) {
          memcpy(pvVar8,param_1,uVar11);
          *(byte *)((longlong)pvVar8 + uVar11) = bVar6;
          *(undefined1 *)((longlong)pvVar8 + uVar11 + 1) = 0;
        }
        else {
          pvVar5 = (void *)*param_1;
          memcpy(pvVar8,pvVar5,uVar11);
          *(byte *)((longlong)pvVar8 + uVar11) = bVar6;
          *(undefined1 *)((longlong)pvVar8 + uVar11 + 1) = 0;
          pvVar12 = pvVar5;
          if ((0xfff < uVar3 + 1) &&
             (pvVar12 = *(void **)((longlong)pvVar5 + -8),
             0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar12);
        }
        goto LAB_18054e4c1;
      }
      param_1[2] = uVar11 + 1;
      puVar7 = param_1;
      if (0xf < uVar3) {
        puVar7 = (undefined8 *)*param_1;
      }
      *(byte *)((longlong)puVar7 + uVar11) = bVar6;
      *(undefined1 *)((longlong)puVar7 + uVar11 + 1) = 0;
    }
    pbVar16 = pbVar16 + 1;
    bVar6 = *pbVar16;
    pbVar14 = local_170;
    pbVar15 = local_168;
  } while (bVar6 != 0);
LAB_18054e4dd:
  uVar11 = param_1[2];
  uVar3 = param_1[3];
  if (uVar11 < uVar3) {
    param_1[2] = uVar11 + 1;
    puVar7 = param_1;
    if (0xf < uVar3) {
      puVar7 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar7 + uVar11) = 0x22;
  }
  else {
    if (uVar11 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar13 = uVar11 + 1 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar13 = 0x7fffffffffffffff;
      }
      else {
        uVar1 = uVar3 + (uVar3 >> 1);
        if (uVar13 < uVar1) {
          uVar13 = uVar1;
        }
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
    param_1[2] = uVar11 + 1;
    param_1[3] = uVar13;
    if (uVar3 < 0x10) {
      memcpy(pvVar8,param_1,uVar11);
      *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x22;
      *param_1 = pvVar8;
    }
    else {
      pvVar5 = (void *)*param_1;
      memcpy(pvVar8,pvVar5,uVar11);
      *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x22;
      pvVar12 = pvVar5;
      if ((0xfff < uVar3 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
      *param_1 = pvVar8;
    }
  }
LAB_18054dfea:
  uVar11 = param_1[2];
  uVar3 = param_1[3];
  if (uVar11 < uVar3) {
    param_1[2] = uVar11 + 1;
    puVar7 = param_1;
    if (0xf < uVar3) {
      puVar7 = (undefined8 *)*param_1;
    }
    *(undefined2 *)((longlong)puVar7 + uVar11) = 0x20;
    pbVar14 = pbVar14 + 0x20;
  }
  else {
    if (uVar11 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar13 = uVar11 + 1 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
        uVar13 = 0x7fffffffffffffff;
      }
      else {
        uVar1 = uVar3 + (uVar3 >> 1);
        if (uVar13 < uVar1) {
          uVar13 = uVar1;
        }
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pvVar8 = (void *)allocate_aligned_32(uVar13 + 1);
    param_1[2] = uVar11 + 1;
    param_1[3] = uVar13;
    if (uVar3 < 0x10) {
      memcpy(pvVar8,param_1,uVar11);
      *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x20;
      *param_1 = pvVar8;
      pbVar14 = pbVar14 + 0x20;
    }
    else {
      pvVar5 = (void *)*param_1;
      memcpy(pvVar8,pvVar5,uVar11);
      *(undefined2 *)((longlong)pvVar8 + uVar11) = 0x20;
      pvVar12 = pvVar5;
      if ((0xfff < uVar3 + 1) &&
         (pvVar12 = *(void **)((longlong)pvVar5 + -8),
         0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar12);
      *param_1 = pvVar8;
      pbVar14 = pbVar14 + 0x20;
    }
  }
  goto LAB_18054df46;
}




/* FUN_18054e770 @ 0x18054e770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_18054e770(longlong *param_1,undefined1 *param_2)

{
  longlong lVar1;
  LPCSTR hObject;
  void *pvVar2;
  BOOL BVar3;
  DWORD DVar4;
  LPCSTR pCVar5;
  void *_Memory;
  LPSTR lpCommandLine;
  LPCSTR *ppCVar6;
  undefined1 auStackY_148 [32];
  LPCSTR local_f0;
  _PROCESS_INFORMATION local_e8;
  undefined8 local_d0;
  undefined1 *local_c8;
  _STARTUPINFOA local_b8;
  CHAR local_48;
  undefined7 uStack_47;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_d0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_148;
  local_c8 = param_2;
  FUN_18054dee0(&local_48);
  memset(&local_b8.field_0x4,0,100);
  local_b8.cb = 0x68;
  local_e8.hProcess = (LPCSTR)0x0;
  local_e8.hThread = (HANDLE)0x0;
  local_e8.dwProcessId = 0;
  local_e8.dwThreadId = 0;
  lVar1 = *param_1;
  pCVar5 = (LPCSTR)0x0;
  if ((*(longlong *)(lVar1 + 0x28) != 0) &&
     (pCVar5 = (LPCSTR)(lVar1 + 0x18), 0xf < *(ulonglong *)(lVar1 + 0x30))) {
    pCVar5 = *(LPCSTR *)(lVar1 + 0x18);
  }
  lpCommandLine = &local_48;
  if (0xf < uStack_30) {
    lpCommandLine = (LPSTR)CONCAT71(uStack_47,local_48);
  }
  BVar3 = CreateProcessA((LPCSTR)0x0,lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,pCVar5,&local_b8,&local_e8);
  if (BVar3 == 0) {
    DVar4 = GetLastError();
    FUN_18054dca0(param_2,DVar4);
    if (uStack_30 < 0x10) {
      return param_2;
    }
    pvVar2 = (void *)CONCAT71(uStack_47,local_48);
    _Memory = pvVar2;
    if ((0xfff < uStack_30 + 1) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)*(void **)((longlong)pvVar2 + -8))))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  else {
    CloseHandle(local_e8.hThread);
    local_f0 = local_e8.hProcess;
    ppCVar6 = (LPCSTR *)(*param_1 + 0x40);
    pCVar5 = local_e8.hProcess;
    if (ppCVar6 != &local_f0) {
      local_f0 = (LPCSTR)0x0;
      hObject = *ppCVar6;
      *ppCVar6 = local_e8.hProcess;
      pCVar5 = (LPCSTR)0x0;
      if (hObject + -1 < (LPCSTR)0xfffffffffffffffe) {
        CloseHandle(hObject);
        pCVar5 = (LPCSTR)0x0;
      }
    }
    if (pCVar5 + -1 < (LPCSTR)0xfffffffffffffffe) {
      CloseHandle(pCVar5);
    }
    *(undefined4 *)(*param_1 + 0x38) = 1;
    *param_2 = 0;
    if (uStack_30 < 0x10) {
      return param_2;
    }
    pvVar2 = (void *)CONCAT71(uStack_47,local_48);
    _Memory = pvVar2;
    if ((0xfff < uStack_30 + 1) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  free(_Memory);
  return param_2;
}




/* FUN_18054e9c0 @ 0x18054e9c0 */

undefined1 *
FUN_18054e9c0(longlong *param_1,undefined1 *param_2,undefined4 *param_3,undefined8 param_4)

{
  DWORD DVar1;
  BOOL BVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  lVar3 = *param_1;
  if (*(int *)(lVar3 + 0x38) == 0) {
    FUN_18054dca0(param_2,0x80,param_3,param_4,0,0xfffffffffffffffe);
    return param_2;
  }
  if (*(int *)(lVar3 + 0x38) == 1) {
    uVar4 = 0xffffffffffffffff;
    do {
      uVar5 = uVar4 & 0xffffffff;
      if (0xfffffffe < uVar4) {
        uVar5 = 0xfffffffe;
      }
      DVar1 = WaitForSingleObject(*(HANDLE *)(*param_1 + 0x40),(DWORD)uVar5);
      if (DVar1 == 0) goto LAB_18054ea87;
      if (DVar1 == 0xffffffff) goto LAB_18054ea74;
      uVar4 = uVar4 - uVar5;
    } while (uVar4 != 0);
    if (DVar1 == 0x102) {
      FUN_18054dca0(param_2,0x102);
      return param_2;
    }
LAB_18054ea87:
    BVar2 = GetExitCodeProcess(*(HANDLE *)(*param_1 + 0x40),(LPDWORD)(*param_1 + 0x3c));
    if (BVar2 == 0) {
LAB_18054ea74:
      FUN_18054de90(param_2);
      return param_2;
    }
    *(undefined4 *)(*param_1 + 0x38) = 2;
    lVar3 = *param_1;
  }
  *param_3 = *(undefined4 *)(lVar3 + 0x3c);
  *param_2 = 0;
  return param_2;
}




/* FUN_18054eb00 @ 0x18054eb00 */

void FUN_18054eb00(undefined8 *param_1)

{
  HANDLE hObject;
  
  hObject = (HANDLE)*param_1;
  if ((hObject != (HANDLE)0x0) && (hObject != (HANDLE)0xffffffffffffffff)) {
    CloseHandle(hObject);
  }
  return;
}




/* FUN_18054eb30 @ 0x18054eb30 */

void FUN_18054eb30(undefined8 *param_1)

{
  void *_Memory;
  HANDLE hObject;
  
  _Memory = (void *)*param_1;
  if (_Memory != (void *)0x0) {
    hObject = *(HANDLE *)((longlong)_Memory + 0x40);
    if ((hObject != (HANDLE)0x0) && (hObject != (HANDLE)0xffffffffffffffff)) {
      CloseHandle(hObject);
    }
    basic_string_deallocate((longlong)_Memory + 0x18);
    FUN_180474000(_Memory);
    free(_Memory);
    return;
  }
  return;
}




/* FUN_18054eb90 @ 0x18054eb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_18054eb90(undefined1 *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  undefined1 *local_38;
  char local_1d [5];
  ulonglong local_18;
  char *pcVar4;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  pcVar3 = local_1d + 2;
  uVar2 = (ulonglong)param_2;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + -1;
      *pcVar3 = (char)param_2 + (char)((ulonglong)param_2 / 10) * -10 + '0';
      param_2 = (uint)((ulonglong)param_2 / 10);
    } while (param_2 != 0);
    pcVar3 = pcVar4 + -2;
    *pcVar3 = '-';
  }
  else {
    do {
      pcVar3 = pcVar3 + -1;
      uVar1 = uVar2 / 10;
      *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
      uVar2 = uVar1;
    } while ((int)uVar1 != 0);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xf;
  *param_1 = 0;
  if (pcVar3 != local_1d + 2) {
    local_38 = param_1;
    basic_string_assign_grow(param_1,pcVar3,local_1d + (2 - (longlong)pcVar3));
  }
  return param_1;
}




/* FUN_18054eca0 @ 0x18054eca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_18054eca0(undefined1 *param_1,undefined4 param_2)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *_Memory;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined4 local_e0 [2];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  uVar8 = _UNK_180b278a8;
  uVar7 = _DAT_180b278a0;
  local_a8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_50 = _DAT_180b278a0;
  uStack_48 = _UNK_180b278a8;
  local_60 = local_60 & 0xffffff00;
  local_a0 = param_1;
  local_68 = param_2;
  puVar6 = (uint *)system_error_message(&local_90);
  if (&local_60 != puVar6) {
    basic_string_deallocate(&local_60);
    local_60 = *puVar6;
    uStack_5c = puVar6[1];
    uStack_58 = puVar6[2];
    uStack_54 = puVar6[3];
    uVar7 = *(undefined8 *)(puVar6 + 4);
    uVar8 = *(undefined8 *)(puVar6 + 6);
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0xf;
    puVar6[7] = 0;
    *(undefined1 *)puVar6 = 0;
    param_2 = local_68;
    local_50 = uVar7;
    uStack_48 = uVar8;
  }
  uVar5 = uStack_54;
  uVar4 = uStack_58;
  uVar3 = uStack_5c;
  uVar2 = local_60;
  if (0xf < uStack_78) {
    pvVar1 = (void *)CONCAT44(uStack_8c,local_90);
    _Memory = pvVar1;
    if ((0xfff < uStack_78 + 1) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_50 = _DAT_180b278a0;
  uStack_48 = _UNK_180b278a8;
  local_60 = local_60 & 0xffffff00;
  local_b8 = local_e0;
  local_88 = CONCAT44(uVar3,uVar2);
  local_80 = CONCAT44(uVar5,uVar4);
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = uVar2 & 0xffffff00;
  local_b0 = &local_90;
  *param_1 = 1;
  local_98 = (undefined4 *)(param_1 + 8);
  *local_98 = param_2;
  *(ulonglong *)(param_1 + 0x10) = local_88;
  *(undefined8 *)(param_1 + 0x18) = local_80;
  uStack_78._0_4_ = (undefined4)uVar7;
  uStack_78._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
  local_70._0_4_ = (undefined4)uVar8;
  local_70._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  *(undefined4 *)(param_1 + 0x20) = (undefined4)uStack_78;
  *(undefined4 *)(param_1 + 0x24) = uStack_78._4_4_;
  *(undefined4 *)(param_1 + 0x28) = (undefined4)local_70;
  *(undefined4 *)(param_1 + 0x2c) = local_70._4_4_;
  uStack_78 = 0;
  local_70 = 0xf;
  local_88 = local_88 & 0xffffffffffffff00;
  local_e0[0] = param_2;
  uStack_d4 = uVar3;
  uStack_d0 = uVar4;
  uStack_cc = uVar5;
  local_90 = param_2;
  basic_string_deallocate(&local_88);
  local_e8 = 2;
  basic_string_deallocate(&local_d8);
  local_e8 = 1;
  basic_string_deallocate(&local_60);
  return param_1;
}




/* FUN_18054ee90 @ 0x18054ee90 */

undefined8
FUN_18054ee90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  iVar1 = WSAGetLastError();
  FUN_18054eca0(param_1,iVar1,param_3,param_4,uVar2,uVar3);
  return param_1;
}




/* FUN_18054eee0 @ 0x18054eee0 */

void FUN_18054eee0(longlong *param_1)

{
  if (*param_1 != 0) {
    freeaddrinfo();
  }
  return;
}




/* FUN_18054ef10 @ 0x18054ef10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_18054ef10(longlong *param_1,undefined8 param_2,undefined2 param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auStack_268 [40];
  undefined1 *local_240;
  undefined8 local_238;
  longlong *local_230;
  longlong local_228;
  undefined8 local_220;
  undefined1 local_218 [32];
  char local_1f8 [8];
  undefined1 local_1f0 [8];
  undefined1 local_1e8 [32];
  WSADATA local_1c8;
  ulonglong local_28;
  
  local_238 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_230 = param_1;
  lVar2 = FUN_1809dc4f8(0x60);
  local_240 = local_218;
  local_228 = lVar2;
  uVar3 = FUN_1801af570(local_218,param_2);
  local_220 = uVar3;
  FUN_1801af570(lVar2,uVar3);
  *(undefined2 *)(lVar2 + 0x20) = param_3;
  *(undefined8 *)(lVar2 + 0x28) = 0xffffffffffffffff;
  FUN_180547630();
  memset(&local_1c8,0,0x198);
  iVar1 = WSAStartup(0x202,&local_1c8);
  if (iVar1 != 0) {
    lVar4 = FUN_18054eca0(local_1f8,iVar1);
    if (lVar4 != lVar2 + 0x30) {
      FUN_180547290(lVar2 + 0x30,lVar4);
    }
    if (local_1f8[0] != '\0') {
      local_240 = local_1f0;
      basic_string_deallocate(local_1e8);
    }
  }
  basic_string_deallocate(uVar3);
  *param_1 = lVar2;
  return param_1;
}




/* FUN_18054f050 @ 0x18054f050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_18054f050(longlong *param_1,char *param_2)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  SOCKET s;
  char *pcVar5;
  longlong *plVar6;
  void *_Memory;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_118 [48];
  uint local_e8;
  longlong local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  char *local_98;
  char local_90;
  undefined7 uStack_8f;
  undefined1 local_88 [8];
  undefined8 local_80;
  ulonglong uStack_78;
  char local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_a0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  uVar7 = 0;
  local_e8 = 0;
  lVar8 = *param_1;
  local_98 = param_2;
  if (*(char *)(lVar8 + 0x30) == '\0') {
    if (*(SOCKET *)(lVar8 + 0x28) != 0xffffffffffffffff) {
      closesocket(*(SOCKET *)(lVar8 + 0x28));
      *(undefined8 *)(*param_1 + 0x28) = 0xffffffffffffffff;
    }
    local_d0 = 0;
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    local_cc = 2;
    local_c8 = 1;
    local_c4 = 6;
    local_e0 = 0;
    puVar4 = (undefined8 *)FUN_18054eb90(&local_90,*(undefined2 *)(*param_1 + 0x20));
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    plVar6 = (longlong *)*param_1;
    if (0xf < (ulonglong)plVar6[3]) {
      plVar6 = (longlong *)*plVar6;
    }
    iVar3 = getaddrinfo(plVar6,puVar4,&local_d0,&local_e0);
    if (0xf < uStack_78) {
      pvVar1 = (void *)CONCAT71(uStack_8f,local_90);
      _Memory = pvVar1;
      if ((0xfff < uStack_78 + 1) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    local_80 = _DAT_180b278a0;
    uStack_78 = _UNK_180b278a8;
    local_90 = '\0';
    lVar8 = local_e0;
    if (iVar3 == 0) {
      for (; lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0x28)) {
        s = socket(*(int *)(lVar8 + 4),*(int *)(lVar8 + 8),*(int *)(lVar8 + 0xc));
        if (s != 0xffffffffffffffff) {
          iVar3 = connect(s,*(sockaddr **)(lVar8 + 0x20),*(int *)(lVar8 + 0x10));
          if (iVar3 != -1) {
            pcVar5 = (char *)FUN_18054f820(local_60,s);
            local_e8 = uVar7 | 2;
            if (*pcVar5 == '\0') {
              pcVar5 = (char *)FUN_18054f820(&local_90,s);
              local_e8 = 6;
              if (*pcVar5 != '\0') goto LAB_18054f25d;
              bVar2 = true;
            }
            else {
LAB_18054f25d:
              bVar2 = false;
            }
            uVar7 = local_e8;
            if (((local_e8 & 4) != 0) &&
               (uVar7 = local_e8 & 0xfffffffb, local_e8 = uVar7, local_90 != '\0')) {
              local_d8 = local_88;
              basic_string_deallocate(&local_80);
            }
            if (((uVar7 & 2) != 0) &&
               (uVar7 = uVar7 & 0xfffffffd, local_e8 = uVar7, local_60[0] != '\0')) {
              local_d8 = local_58;
              basic_string_deallocate(local_50);
            }
            if (bVar2) {
              *(SOCKET *)(*param_1 + 0x28) = s;
              *param_2 = '\0';
              goto LAB_18054f306;
            }
          }
          closesocket(s);
        }
      }
      iVar3 = WSAGetLastError();
      FUN_18054eca0(param_2,iVar3);
LAB_18054f306:
      local_e8 = uVar7 | 1;
    }
    else {
      iVar3 = WSAGetLastError();
      FUN_18054eca0(param_2,iVar3);
      local_e8 = 1;
    }
    if (local_e0 != 0) {
      freeaddrinfo();
    }
  }
  else {
    *param_2 = *(char *)(lVar8 + 0x30);
    local_d8 = param_2 + 8;
    *(undefined4 *)local_d8 = *(undefined4 *)(lVar8 + 0x38);
    FUN_1801af570(param_2 + 0x10,lVar8 + 0x40);
  }
  return param_2;
}




/* FUN_18054f350 @ 0x18054f350 */

undefined1 * FUN_18054f350(longlong *param_1,undefined1 *param_2,char *param_3,ulonglong param_4)

{
  int iVar1;
  ulonglong uVar2;
  
  if (*(longlong *)(*param_1 + 0x28) == -1) {
    FUN_18054eca0(param_2,0x2749,param_3,param_4,0,0xfffffffffffffffe);
  }
  else {
    for (; param_4 != 0; param_4 = param_4 - (longlong)iVar1) {
      uVar2 = param_4;
      if (0x7fffffff < param_4) {
        uVar2 = 0x7fffffff;
      }
      iVar1 = send(*(SOCKET *)(*param_1 + 0x28),param_3,(int)uVar2,0);
      if (iVar1 == -1) {
        iVar1 = WSAGetLastError();
        FUN_18054eca0(param_2,iVar1);
        return param_2;
      }
      param_3 = param_3 + iVar1;
    }
    *param_2 = 0;
  }
  return param_2;
}




/* FUN_18054f440 @ 0x18054f440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_18054f440(longlong *param_1,char *param_2,char *param_3,undefined8 param_4,
                    longlong *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_108 [32];
  uint local_e8;
  undefined4 *local_e0;
  undefined8 local_d8;
  char *local_d0;
  char local_c8 [8];
  undefined4 local_c0 [2];
  undefined1 local_b8 [32];
  char local_98 [8];
  undefined4 local_90 [2];
  undefined1 local_88 [32];
  char local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [32];
  ulonglong local_38;
  
  local_d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_d0 = param_2;
  if (*(SOCKET *)(*param_1 + 0x28) == 0xffffffffffffffff) {
    FUN_18054eca0(param_2,0x2749);
  }
  else {
    iVar5 = recv(*(SOCKET *)(*param_1 + 0x28),param_3,0x4000,0);
    if (iVar5 < 1) {
      uVar9 = FUN_18054ee90(local_98);
      if (*(SOCKET *)(*param_1 + 0x28) != 0xffffffffffffffff) {
        closesocket(*(SOCKET *)(*param_1 + 0x28));
        *(undefined8 *)(*param_1 + 0x28) = 0xffffffffffffffff;
        uVar9 = extraout_XMM0_Da;
      }
      *param_5 = 0;
      if (iVar5 == 0) {
        pcVar6 = (char *)FUN_180547630(uVar9,local_68);
        uVar7 = 2;
      }
      else {
        local_c8[0] = local_98[0];
        if (local_98[0] != '\0') {
          local_e0 = local_c0;
          local_c0[0] = local_90[0];
          FUN_1801af570(local_b8,local_88);
        }
        pcVar6 = local_c8;
        uVar7 = 4;
      }
      cVar1 = *pcVar6;
      *param_2 = cVar1;
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(pcVar6 + 8);
        param_2[0x20] = '\0';
        param_2[0x21] = '\0';
        param_2[0x22] = '\0';
        param_2[0x23] = '\0';
        param_2[0x24] = '\0';
        param_2[0x25] = '\0';
        param_2[0x26] = '\0';
        param_2[0x27] = '\0';
        param_2[0x28] = '\0';
        param_2[0x29] = '\0';
        param_2[0x2a] = '\0';
        param_2[0x2b] = '\0';
        param_2[0x2c] = '\0';
        param_2[0x2d] = '\0';
        param_2[0x2e] = '\0';
        param_2[0x2f] = '\0';
        uVar9 = *(undefined4 *)(pcVar6 + 0x14);
        uVar2 = *(undefined4 *)(pcVar6 + 0x18);
        uVar3 = *(undefined4 *)(pcVar6 + 0x1c);
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(pcVar6 + 0x10);
        *(undefined4 *)(param_2 + 0x14) = uVar9;
        *(undefined4 *)(param_2 + 0x18) = uVar2;
        *(undefined4 *)(param_2 + 0x1c) = uVar3;
        uVar4 = *(undefined8 *)(pcVar6 + 0x28);
        *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(pcVar6 + 0x20);
        *(undefined8 *)(param_2 + 0x28) = uVar4;
        pcVar6[0x20] = '\0';
        pcVar6[0x21] = '\0';
        pcVar6[0x22] = '\0';
        pcVar6[0x23] = '\0';
        pcVar6[0x24] = '\0';
        pcVar6[0x25] = '\0';
        pcVar6[0x26] = '\0';
        pcVar6[0x27] = '\0';
        pcVar6[0x28] = '\x0f';
        pcVar6[0x29] = '\0';
        pcVar6[0x2a] = '\0';
        pcVar6[0x2b] = '\0';
        pcVar6[0x2c] = '\0';
        pcVar6[0x2d] = '\0';
        pcVar6[0x2e] = '\0';
        pcVar6[0x2f] = '\0';
        pcVar6[0x10] = '\0';
      }
      uVar8 = uVar7 | 1;
      local_e8 = uVar8;
      if ((uVar7 & 4) != 0) {
        uVar8 = uVar7 & 0xfffffffb | 1;
        local_e8 = uVar8;
        if (local_c8[0] != '\0') {
          local_e0 = local_c0;
          basic_string_deallocate(local_b8);
        }
      }
      if (((uVar8 & 2) != 0) && (local_e8 = uVar8 & 0xfffffffd, local_68[0] != '\0')) {
        local_e0 = (undefined4 *)local_60;
        basic_string_deallocate(local_58);
      }
      if (local_98[0] != '\0') {
        local_e0 = local_90;
        basic_string_deallocate(local_88);
      }
    }
    else {
      *param_5 = (longlong)iVar5;
      *param_2 = '\0';
    }
  }
  return param_2;
}




/* FUN_18054f650 @ 0x18054f650 */

void FUN_18054f650(undefined8 *param_1)

{
  void *_Memory;
  
  _Memory = (void *)*param_1;
  if (_Memory != (void *)0x0) {
    if (*(char *)((longlong)_Memory + 0x30) == '\0') {
      WSACleanup();
    }
    if (*(char *)((longlong)_Memory + 0x30) != '\0') {
      basic_string_deallocate((longlong)_Memory + 0x40);
    }
    basic_string_deallocate(_Memory);
    free(_Memory);
    return;
  }
  return;
}




/* FUN_18054f6c0 @ 0x18054f6c0 */

undefined1 *
FUN_18054f6c0(undefined1 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0xf;
  *param_1 = 0;
  FUN_180475460(param_1,param_2[2] + 1,param_3,param_4,1,0xfffffffffffffffe);
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1804763d0(param_1,param_2,*puVar1);
  string_push_back_char(param_1,0x3a);
  return param_1;
}




/* FUN_18054f740 @ 0x18054f740 */

undefined8 * FUN_18054f740(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar1 = param_3[2];
  uVar2 = param_2[2];
  if ((param_2[3] - uVar2 < uVar1) && (uVar2 <= param_3[3] - uVar1)) {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    puVar4 = (undefined8 *)FUN_18054f8c0(param_3,param_2,puVar4);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar3;
    uVar3 = puVar4[3];
    param_1[2] = puVar4[2];
    param_1[3] = uVar3;
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
  }
  else {
    if (0xf < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    puVar4 = (undefined8 *)FUN_1804763d0(param_2,param_3,uVar1,uVar2,0,0xfffffffffffffffe);
    param_1[2] = 0;
    param_1[3] = 0;
    uVar3 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar3;
    uVar3 = puVar4[3];
    param_1[2] = puVar4[2];
    param_1[3] = uVar3;
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
  }
  return param_1;
}




/* FUN_18054f820 @ 0x18054f820 */

undefined1 * FUN_18054f820(undefined1 *param_1,SOCKET param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char local_20 [8];
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_20[0] = '\0';
  local_20[1] = '\0';
  local_20[2] = '\x04';
  local_20[3] = '\0';
  iVar1 = setsockopt(param_2,0xffff,param_4,local_20,4);
  if (iVar1 == -1) {
    iVar1 = WSAGetLastError();
    FUN_18054eca0(param_1,iVar1);
  }
  else {
    *param_1 = 0;
  }
  return param_1;
}




/* FUN_18054f8c0 @ 0x18054f8c0 */

undefined8 *
FUN_18054f8c0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Src;
  void *_Dst;
  ulonglong uVar4;
  undefined8 *_Src_00;
  ulonglong uVar5;
  void *_Memory;
  size_t _Size;
  
  uVar2 = param_1[3];
  lVar3 = param_1[2];
  if (uVar2 - lVar3 < param_4) {
    if (0x7fffffffffffffffU - lVar3 < param_4) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar4 = param_4 + lVar3 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar5 = uVar4, uVar4 < uVar1)) {
      uVar5 = uVar1;
    }
    _Dst = (void *)allocate_aligned_32(uVar5 + 1);
    param_1[2] = param_4 + lVar3;
    param_1[3] = uVar5;
    if (uVar2 < 0x10) {
      memcpy(_Dst,param_3,param_4);
      memcpy((void *)((longlong)_Dst + param_4),param_1,lVar3 + 1);
    }
    else {
      _Src = (void *)*param_1;
      memcpy(_Dst,param_3,param_4);
      memcpy((void *)((longlong)_Dst + param_4),_Src,lVar3 + 1);
      _Memory = _Src;
      if ((0xfff < uVar2 + 1) &&
         (_Memory = *(void **)((longlong)_Src + -8),
         0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    *param_1 = _Dst;
  }
  else {
    param_1[2] = param_4 + lVar3;
    _Src_00 = param_1;
    if (0xf < uVar2) {
      _Src_00 = (undefined8 *)*param_1;
    }
    _Size = param_4;
    if ((_Src_00 < (undefined8 *)((longlong)param_3 + param_4)) &&
       (param_3 <= (undefined8 *)((longlong)_Src_00 + lVar3))) {
      if (param_3 < _Src_00) {
        _Size = (longlong)_Src_00 - (longlong)param_3;
      }
      else {
        _Size = 0;
      }
    }
    memmove((void *)((longlong)_Src_00 + param_4),_Src_00,lVar3 + 1);
    memcpy(_Src_00,param_3,_Size);
    memcpy((void *)((longlong)_Src_00 + _Size),(void *)((longlong)param_3 + param_4 + _Size),
           param_4 - _Size);
  }
  return param_1;
}




/* FUN_18054fa70 @ 0x18054fa70 */

bool FUN_18054fa70(char *param_1,undefined8 *param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  byte *pbVar3;
  char cVar4;
  ulonglong uVar5;
  void *pvVar6;
  bool bVar7;
  undefined8 *puVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  void *pvVar16;
  byte bVar17;
  ulonglong uVar18;
  char *pcVar19;
  
  pcVar1 = param_1 + 0x10;
  if ((*(ulonglong *)(param_1 + 0x10) & 3) == 0) {
    FUN_180475460(param_2,(*(ulonglong *)(param_1 + 0x10) >> 2) * 3);
    pcVar19 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar19 = *(char **)param_1;
    }
    while (cVar4 = *pcVar19, cVar4 != '\0') {
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar10 = (int)cVar4 - 0x41;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar10 = (int)cVar4 - 0x47;
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar10 = (int)cVar4 + 4;
      }
      else if (cVar4 == '+') {
        uVar10 = 0x3e;
      }
      else {
        uVar10 = (cVar4 != '/') + 0x3f;
      }
      cVar4 = pcVar19[1];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar14 = (ulonglong)((int)cVar4 - 0x41);
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar14 = (ulonglong)((int)cVar4 - 0x47);
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar14 = (ulonglong)((int)cVar4 + 4);
      }
      else if (cVar4 == '+') {
        uVar14 = 0x3e;
      }
      else {
        uVar14 = (ulonglong)((cVar4 != '/') + 0x3f);
      }
      cVar4 = pcVar19[2];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar12 = (ulonglong)((int)cVar4 - 0x41);
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar12 = (ulonglong)((int)cVar4 - 0x47);
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar12 = (ulonglong)((int)cVar4 + 4);
      }
      else if (cVar4 == '+') {
        uVar12 = 0x3e;
      }
      else {
        uVar12 = (ulonglong)((cVar4 != '/') + 0x3f);
      }
      cVar4 = pcVar19[3];
      if ((byte)(cVar4 + 0xbfU) < 0x1a) {
        uVar13 = (int)cVar4 - 0x41;
      }
      else if ((byte)(cVar4 + 0x9fU) < 0x1a) {
        uVar13 = (int)cVar4 - 0x47;
      }
      else if ((byte)(cVar4 - 0x30U) < 10) {
        uVar13 = (int)cVar4 + 4;
      }
      else if (cVar4 == '+') {
        uVar13 = 0x3e;
      }
      else {
        uVar13 = (cVar4 != '/') + 0x3f;
      }
      uVar11 = (uint)uVar12;
      if (((uVar13 | uVar11 | (uint)uVar14 | uVar10) & 0x40) != 0) {
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          param_1 = *(char **)param_1;
        }
        if ((pcVar19 + (4 - (longlong)param_1) != *(char **)pcVar1) ||
           ((((uint)uVar14 | uVar10) & 0x40) != 0)) goto LAB_18054ffe4;
        string_push_back_char(param_2,(byte)(uVar14 >> 4) | (char)uVar10 << 2);
        if (uVar11 < 0x40) {
          string_push_back_char(param_2,(byte)(uVar11 >> 2) | (char)uVar14 << 4);
          return pcVar19[3] == '=';
        }
        if ((pcVar19[3] != '=') || (pcVar19[2] != '=')) goto LAB_18054ffe4;
        break;
      }
      uVar15 = param_2[2];
      uVar5 = param_2[3];
      bVar17 = (byte)(uVar14 >> 4) | (char)uVar10 << 2;
      if (uVar15 < uVar5) {
        param_2[2] = uVar15 + 1;
        puVar8 = param_2;
        if (0xf < uVar5) {
          puVar8 = (undefined8 *)*param_2;
        }
        *(byte *)((longlong)puVar8 + uVar15) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar15 + 1) = 0;
      }
      else {
        if (uVar15 == 0x7fffffffffffffff) goto LAB_18054fffb;
        uVar18 = uVar15 + 1 | 0xf;
        if (uVar18 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar18 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar5 >> 1) + uVar5;
            if (uVar18 < uVar2) {
              uVar18 = uVar2;
            }
          }
        }
        else {
          uVar18 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar18 + 1);
        param_2[3] = uVar18;
        param_2[2] = uVar15 + 1;
        pbVar3 = (byte *)((longlong)pvVar9 + uVar15);
        if (uVar5 < 0x10) {
          memcpy(pvVar9,param_2,uVar15);
          *pbVar3 = bVar17;
          pbVar3[1] = 0;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar15);
          *pbVar3 = bVar17;
          pbVar3[1] = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar5 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) goto LAB_18054ff67;
          free(pvVar16);
        }
        *param_2 = pvVar9;
      }
      uVar15 = param_2[2];
      uVar5 = param_2[3];
      bVar17 = (byte)(uVar12 >> 2) | (char)uVar14 << 4;
      if (uVar15 < uVar5) {
        param_2[2] = uVar15 + 1;
        puVar8 = param_2;
        if (0xf < uVar5) {
          puVar8 = (undefined8 *)*param_2;
        }
        *(byte *)((longlong)puVar8 + uVar15) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar15 + 1) = 0;
      }
      else {
        if (uVar15 == 0x7fffffffffffffff) goto LAB_18054fffb;
        uVar14 = uVar15 + 1 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar5 >> 1) < uVar5) {
            uVar14 = 0x7fffffffffffffff;
          }
          else {
            uVar18 = uVar5 + (uVar5 >> 1);
            if (uVar14 < uVar18) {
              uVar14 = uVar18;
            }
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar14 + 1);
        param_2[3] = uVar14;
        param_2[2] = uVar15 + 1;
        if (uVar5 < 0x10) {
          memcpy(pvVar9,param_2,uVar15);
          *(byte *)(uVar15 + (longlong)pvVar9) = bVar17;
          *(undefined1 *)(uVar15 + 1 + (longlong)pvVar9) = 0;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar15);
          *(byte *)(uVar15 + (longlong)pvVar9) = bVar17;
          *(undefined1 *)(uVar15 + 1 + (longlong)pvVar9) = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar5 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) goto LAB_18054ff67;
          free(pvVar16);
        }
        *param_2 = pvVar9;
      }
      uVar14 = param_2[3];
      bVar17 = (char)uVar12 << 6 | (byte)uVar13;
      uVar12 = param_2[2];
      if (uVar12 < uVar14) {
        param_2[2] = uVar12 + 1;
        puVar8 = param_2;
        if (0xf < uVar14) {
          puVar8 = (undefined8 *)*param_2;
        }
        pcVar19 = pcVar19 + 4;
        *(byte *)((longlong)puVar8 + uVar12) = bVar17;
        *(undefined1 *)((longlong)puVar8 + uVar12 + 1) = 0;
      }
      else {
        if (uVar12 == 0x7fffffffffffffff) {
LAB_18054fffb:
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar15 = uVar12 + 1 | 0xf;
        if (uVar15 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar14 >> 1) < uVar14) {
            uVar15 = 0x7fffffffffffffff;
          }
          else {
            uVar5 = uVar14 + (uVar14 >> 1);
            if (uVar15 < uVar5) {
              uVar15 = uVar5;
            }
          }
        }
        else {
          uVar15 = 0x7fffffffffffffff;
        }
        pvVar9 = (void *)allocate_aligned_32(uVar15 + 1);
        param_2[2] = uVar12 + 1;
        param_2[3] = uVar15;
        if (uVar14 < 0x10) {
          memcpy(pvVar9,param_2,uVar12);
          *(byte *)((longlong)pvVar9 + uVar12) = bVar17;
          pcVar19 = pcVar19 + 4;
          *(undefined1 *)((longlong)pvVar9 + uVar12 + 1) = 0;
          *param_2 = pvVar9;
        }
        else {
          pvVar6 = (void *)*param_2;
          memcpy(pvVar9,pvVar6,uVar12);
          *(byte *)((longlong)pvVar9 + uVar12) = bVar17;
          *(undefined1 *)((longlong)pvVar9 + uVar12 + 1) = 0;
          pvVar16 = pvVar6;
          if ((0xfff < uVar14 + 1) &&
             (pvVar16 = *(void **)((longlong)pvVar6 + -8),
             0x1f < (ulonglong)((longlong)pvVar6 + (-8 - (longlong)pvVar16)))) {
LAB_18054ff67:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar16);
          pcVar19 = pcVar19 + 4;
          *param_2 = pvVar9;
        }
      }
    }
    bVar7 = true;
  }
  else {
LAB_18054ffe4:
    bVar7 = false;
  }
  return bVar7;
}




/* FUN_180550010 @ 0x180550010 */

char FUN_180550010(undefined8 *param_1,float param_2,ulonglong param_3,longlong param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  byte bVar6;
  char cVar7;
  longlong *plVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  char cVar12;
  float fVar13;
  int local_res8 [2];
  char local_res10;
  ulonglong local_res18;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_88;
  undefined8 uStack_80;
  
  cVar12 = '\0';
  iVar10 = *(int *)((longlong)param_1 + 0xc) + -1;
  if ((int)(param_2 - (float)*(int *)(param_1 + 1)) < iVar10) {
    iVar10 = (int)(param_2 - (float)*(int *)(param_1 + 1));
  }
  local_res10 = *(char *)(param_1 + 2);
  cVar7 = '\0';
  if ('\0' < local_res10) {
    lVar11 = 0;
    local_res18 = param_3;
    do {
      if ((param_3 >> ((ulonglong)(uint)(int)cVar7 & 0x3f) & 1) != 0) {
        plVar8 = (longlong *)(*(longlong *)*param_1 + lVar11);
        iVar4 = (*(char *)(param_1 + 2) * iVar10 + (int)cVar7) * (int)(char)*(byte *)(param_1 + 4);
        bVar6 = (byte)iVar4 & 0xf;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0xf;
          bVar6 = bVar6 - 0x10;
        }
        bVar2 = *(byte *)((longlong)plVar8 + 0x12);
        uVar9 = *(uint *)(param_1[3] + (longlong)(iVar4 >> 4) * 2) >> (bVar6 & 0x1f) & 0xffff &
                (uint)(ushort)((1 << (*(byte *)(param_1 + 4) & 0x1f)) - 1);
        lVar5 = (longlong)cVar12;
        local_res8[0] = ((bVar2 + 1) * 3 + (uint)*(byte *)((longlong)plVar8 + 0x13)) * uVar9;
        if ((int)(*(ushort *)(plVar8 + 2) - 2) < (int)uVar9) {
          FUN_1804921f0(plVar8,*plVar8,local_res8,&local_88,bVar2);
          fVar13 = 0.0;
          puVar1 = (undefined8 *)(param_4 + lVar5 * 0x30);
          *puVar1 = local_88;
          puVar1[1] = uStack_80;
          puVar1 = (undefined8 *)(param_4 + 0x10 + lVar5 * 0x30);
          *puVar1 = local_88;
          puVar1[1] = uStack_80;
        }
        else {
          FUN_1804921f0(plVar8,*plVar8,local_res8,&local_a8,bVar2);
          bVar6 = (byte)local_res8[0] & 0xf;
          iVar4 = local_res8[0] + (uint)*(byte *)((longlong)plVar8 + 0x13);
          if (local_res8[0] < 0) {
            local_res8[0] = local_res8[0] + 0xf;
            bVar6 = bVar6 - 0x10;
          }
          fVar13 = (float)(ushort)((ushort)(*(uint *)(*plVar8 + (longlong)(local_res8[0] >> 4) * 2)
                                           >> (bVar6 & 0x1f)) &
                                  (1 << (*(byte *)((longlong)plVar8 + 0x13) & 0x1f)) - 1U);
          local_res8[0] = iVar4;
          FUN_1804921f0(plVar8,*plVar8,local_res8,&local_88,*(undefined1 *)((longlong)plVar8 + 0x12)
                       );
          bVar6 = (byte)local_res8[0] & 0xf;
          if (local_res8[0] < 0) {
            local_res8[0] = local_res8[0] + 0xf;
            bVar6 = bVar6 - 0x10;
          }
          lVar3 = *plVar8;
          puVar1 = (undefined8 *)(param_4 + lVar5 * 0x30);
          *puVar1 = local_a8;
          puVar1[1] = uStack_a0;
          puVar1 = (undefined8 *)(param_4 + 0x10 + lVar5 * 0x30);
          *puVar1 = local_88;
          puVar1[1] = uStack_80;
          fVar13 = (param_2 - fVar13) /
                   ((float)(ushort)((ushort)(*(uint *)(lVar3 + (longlong)(local_res8[0] >> 4) * 2)
                                            >> (bVar6 & 0x1f)) &
                                   (1 << (*(byte *)((longlong)plVar8 + 0x13) & 0x1f)) - 1U) - fVar13
                   );
        }
        *(float *)(param_4 + 0x24 + lVar5 * 0x30) = fVar13;
        cVar12 = cVar12 + '\x01';
        *(char *)(param_4 + 0x20 + lVar5 * 0x30) = cVar7;
        param_3 = local_res18;
      }
      cVar7 = cVar7 + '\x01';
      lVar11 = lVar11 + 0x4a;
    } while (cVar7 < local_res10);
  }
  return cVar12;
}




/* read_animation_clip @ 0x1805502c0 */

void read_animation_clip(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined ****ppppuVar6;
  undefined4 uVar7;
  undefined ***local_e8;
  longlong local_e0;
  code *local_d8;
  undefined1 *local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined2 local_58;
  undefined8 local_56;
  undefined8 local_4e;
  undefined2 local_46;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (undefined1 *)0x0;
  local_98 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 3;
  local_58 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_46 = 0;
  local_56 = 0;
  local_4e = 0;
  plVar1 = *(longlong **)(*(longlong *)(*param_3 + 0xa8) + 0x88);
  local_d8 = FUN_180550940;
  local_d0 = &LAB_1803c84a0;
  local_e8 = &local_a8;
  ppppuVar6 = &local_e8;
  (**(code **)(*plVar1 + 0x60))
            (plVar1,&DAT_180a6e2d0,*(longlong *)(*param_3 + 0xa8) + 0xc,0,ppppuVar6);
  uVar7 = (undefined4)((ulonglong)ppppuVar6 >> 0x20);
  if (local_d8 != (code *)0x0) {
    (*local_d8)(&local_e8,0,0);
  }
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  if (*(longlong *)(*param_3 + 0xa8) != 0) {
    lVar3 = *(longlong *)(*(longlong *)(*param_3 + 0xa8) + 0x20);
    if ((*(longlong *)(lVar3 + 8) != DAT_180a6f210) ||
       (*(longlong *)(lVar3 + 0x10) != DAT_180a6f218)) {
      lVar3 = asset_find_resource_value(DAT_180d91d30,&DAT_180ae30c8);
      if (lVar3 != 0) {
        lVar3 = lVar3 + 0x68;
        goto LAB_180550445;
      }
    }
  }
  lVar3 = FUN_180724280();
LAB_180550445:
  cVar2 = FUN_180551a60(param_1,&local_a8,lVar3,param_4,CONCAT44(uVar7,param_5));
  if (cVar2 == '\0') {
    puVar5 = &DAT_180a6d643;
    if (local_c0 != (undefined1 *)0x0) {
      puVar5 = local_c0;
    }
    puVar4 = &DAT_180a6d643;
    if (local_a0 != (undefined1 *)0x0) {
      puVar4 = local_a0;
    }
    FUN_180722320("Unable to read animation clip %s.\n%s",puVar4,puVar5);
  }
  else {
    local_e8 = (undefined ***)rglVarString::vftable;
    local_d0 = (undefined1 *)0x0;
    local_e0 = 0;
    local_d8 = (code *)((ulonglong)local_d8 & 0xffffffff00000000);
    FUN_180564300(param_6,param_1,param_2);
    local_e8 = (undefined ***)rglVarString::vftable;
    if (local_e0 != 0) {
      FUN_18074b280();
    }
    local_e0 = 0;
    local_d0 = (undefined1 *)((ulonglong)local_d0 & 0xffffffff00000000);
    local_e8 = (undefined ***)rglString_base::vftable;
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  skeleton_anim_data_destroy(&local_a8);
  return;
}




/* FUN_180550570 @ 0x180550570 */

void FUN_180550570(int *param_1,longlong *param_2,int param_3,char param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  void *_Dst;
  void *pvVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  longlong lVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  longlong *plVar16;
  longlong local_res8;
  int local_res20 [2];
  undefined1 local_68 [40];
  
  *param_1 = param_3;
  param_1[1] = param_5;
  *(char *)(param_1 + 2) = param_4;
  *(undefined1 *)(param_1 + 6) = 0;
  if ((int)param_5 < 1) {
    return;
  }
  pvVar5 = (void *)0x0;
  lVar10 = (longlong)(int)((int)param_4 * param_5);
  _Dst = pvVar5;
  if (lVar10 * 2 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 << 2,4);
  }
  memset(_Dst,-1,lVar10 * 2);
  cVar6 = (char)param_1[2];
  param_5 = 0;
  pvVar13 = pvVar5;
  if ('\0' < cVar6) {
    local_res8 = 0;
    pvVar11 = pvVar5;
    do {
      iVar12 = 0;
      plVar16 = (longlong *)(*param_2 + local_res8);
      uVar3 = *(ushort *)(plVar16 + 2);
      uVar4 = (uint)uVar3;
      if ((uint)uVar3 <= (uint)pvVar5) {
        uVar4 = (uint)pvVar5;
      }
      uVar9 = (uint)pvVar13;
      if (uVar3 != 0) {
        do {
          local_res20[0] =
               ((*(byte *)((longlong)plVar16 + 0x12) + 1) * 3 +
               (uint)*(byte *)((longlong)plVar16 + 0x13)) * iVar12;
          FUN_1804921f0(plVar16,*plVar16,local_res20,local_68,*(byte *)((longlong)plVar16 + 0x12));
          bVar7 = (byte)local_res20[0] & 0xf;
          iVar14 = local_res20[0];
          if (local_res20[0] < 0) {
            iVar14 = local_res20[0] + 0xf;
            bVar7 = bVar7 - 0x10;
          }
          iVar14 = (int)((float)(ushort)((ushort)(*(uint *)(*plVar16 + (longlong)(iVar14 >> 4) * 2)
                                                 >> (bVar7 & 0x1f)) &
                                        (1 << (*(byte *)((longlong)plVar16 + 0x13) & 0x1f)) - 1U) -
                        (float)*param_1);
          if (iVar12 == uVar3 - 1) {
            *(short *)((longlong)_Dst +
                      ((longlong)((char)param_1[2] * iVar14) + (longlong)pvVar11) * 2) =
                 (short)iVar12;
          }
          else {
            local_res20[0] =
                 ((uint)*(byte *)((longlong)plVar16 + 0x13) +
                 (*(byte *)((longlong)plVar16 + 0x12) + 1) * 3) * (iVar12 + 1);
            FUN_1804921f0(plVar16,*plVar16,local_res20,local_68,*(byte *)((longlong)plVar16 + 0x12))
            ;
            bVar7 = (byte)local_res20[0] & 0xf;
            iVar15 = local_res20[0];
            if (local_res20[0] < 0) {
              iVar15 = local_res20[0] + 0xf;
              bVar7 = bVar7 - 0x10;
            }
            iVar2 = *param_1;
            uVar9 = *(uint *)(*plVar16 + (longlong)(iVar15 >> 4) * 2);
            bVar8 = *(byte *)((longlong)plVar16 + 0x13);
            for (; iVar14 < (int)((float)(ushort)((ushort)(uVar9 >> (bVar7 & 0x1f)) &
                                                 (1 << (bVar8 & 0x1f)) - 1U) - (float)iVar2);
                iVar14 = iVar14 + 1) {
              *(short *)((longlong)_Dst +
                        ((longlong)((char)param_1[2] * iVar14) + (longlong)pvVar11) * 2) =
                   (short)iVar12;
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)(uint)uVar3);
        cVar6 = (char)param_1[2];
        uVar9 = param_5;
      }
      pvVar5 = (void *)(ulonglong)uVar4;
      param_5 = uVar9 + 1;
      pvVar13 = (void *)(ulonglong)param_5;
      local_res8 = local_res8 + 0x4a;
      pvVar11 = (void *)((longlong)pvVar11 + 1);
    } while ((int)param_5 < (int)cVar6);
    if (1 < uVar4) goto LAB_18055083b;
  }
  uVar4 = 2;
LAB_18055083b:
  pvVar11 = (void *)0x0;
  cVar6 = '\0';
  pvVar5 = pvVar11;
  for (uVar4 = uVar4 - 1; uVar4 != 0; uVar4 = uVar4 >> 1) {
    uVar9 = (int)pvVar5 + 1;
    pvVar5 = (void *)(ulonglong)uVar9;
    cVar6 = (char)uVar9;
  }
  *(char *)(param_1 + 6) = cVar6;
  iVar12 = (int)(char)param_1[2] * (int)cVar6 * param_1[1] + -1;
  iVar12 = (((int)(iVar12 + (iVar12 >> 0x1f & 0x1fU)) >> 5) + 1) * 0x20;
  iVar12 = ((int)(iVar12 + (iVar12 >> 0x1f & 7U)) >> 3) + 2;
  pvVar5 = pvVar11;
  if (iVar12 != 0) {
    pvVar5 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12,
                                   CONCAT71((int7)((ulonglong)pvVar13 >> 8),4));
  }
  *(void **)(param_1 + 4) = pvVar5;
  memset(pvVar5,0,(longlong)iVar12);
  pvVar5 = pvVar11;
  if (0 < lVar10) {
    do {
      uVar3 = *(ushort *)((longlong)_Dst + (longlong)pvVar11 * 2);
      bVar7 = *(byte *)(param_1 + 6);
      if (uVar3 == 0xffff) {
        uVar3 = (1 << (bVar7 & 0x1f)) - 1;
      }
      iVar14 = (int)pvVar5;
      bVar8 = (byte)pvVar5 & 0xf;
      iVar12 = iVar14;
      if (iVar14 < 0) {
        iVar12 = iVar14 + 0xf;
        bVar8 = bVar8 - 0x10;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 1);
      puVar1 = (uint *)(*(longlong *)(param_1 + 4) + (longlong)(iVar12 >> 4) * 2);
      *puVar1 = *puVar1 | (uint)uVar3 << (bVar8 & 0x1f);
      pvVar5 = (void *)(ulonglong)(uint)(iVar14 + (char)bVar7);
    } while ((longlong)pvVar11 < lVar10);
  }
  if (_Dst != (void *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* FUN_180550940 @ 0x180550940 */

TypeDescriptor * FUN_180550940(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_15b4b186e311f03092022792718472cd>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_180550980 @ 0x180550980 */

void FUN_180550980(ulonglong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  short sVar3;
  ushort uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  *(short *)(param_1 + 2) = (short)param_2[2];
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  uVar7 = 0;
  param_1[1] = 0;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  if ((short)param_2[2] != 0) {
    if ((ulonglong)(ushort)param_1[2] == 0) {
      uVar6 = 0;
      uVar5 = uVar7;
    }
    else {
      uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(ushort)param_1[2] * 4,4);
      uVar6 = (ulonglong)(ushort)param_1[2];
    }
    param_1[1] = uVar5;
    if (uVar6 == 0) {
      sVar3 = 0;
      uVar6 = uVar7;
    }
    else {
      uVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 4,4);
      sVar3 = (short)param_1[2];
    }
    *param_1 = uVar6;
    uVar6 = uVar7;
    if (sVar3 == 0) {
      uVar4 = (ushort)param_1[2];
    }
    else {
      do {
        uVar5 = *param_1;
        uVar8 = (int)uVar6 + 1;
        puVar1 = (undefined8 *)(*param_2 + -0x10 + uVar7 + 0x10);
        uVar2 = puVar1[1];
        *(undefined8 *)(uVar7 + uVar5) = *puVar1;
        ((undefined8 *)(uVar7 + uVar5))[1] = uVar2;
        uVar4 = (ushort)param_1[2];
        uVar7 = uVar7 + 0x10;
        uVar6 = (ulonglong)uVar8;
      } while ((int)uVar8 < (int)(uint)uVar4);
    }
    memcpy((void *)param_1[1],(void *)param_2[1],(ulonglong)uVar4 << 2);
  }
  return;
}




/* FUN_180550a80 @ 0x180550a80 */

void FUN_180550a80(ulonglong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  short sVar3;
  ushort uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  *(short *)(param_1 + 2) = (short)param_2[2];
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  uVar7 = 0;
  param_1[1] = 0;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  if ((short)param_2[2] != 0) {
    if ((ulonglong)(ushort)param_1[2] == 0) {
      uVar6 = 0;
      uVar5 = uVar7;
    }
    else {
      uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)(ushort)param_1[2] * 4,4);
      uVar6 = (ulonglong)(ushort)param_1[2];
    }
    param_1[1] = uVar5;
    if (uVar6 == 0) {
      sVar3 = 0;
      uVar6 = uVar7;
    }
    else {
      uVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 4,4);
      sVar3 = (short)param_1[2];
    }
    *param_1 = uVar6;
    uVar6 = uVar7;
    if (sVar3 == 0) {
      uVar4 = (ushort)param_1[2];
    }
    else {
      do {
        uVar5 = *param_1;
        uVar8 = (int)uVar6 + 1;
        puVar1 = (undefined8 *)(*param_2 + -0x10 + uVar7 + 0x10);
        uVar2 = puVar1[1];
        *(undefined8 *)(uVar7 + uVar5) = *puVar1;
        ((undefined8 *)(uVar7 + uVar5))[1] = uVar2;
        uVar4 = (ushort)param_1[2];
        uVar7 = uVar7 + 0x10;
        uVar6 = (ulonglong)uVar8;
      } while ((int)uVar8 < (int)(uint)uVar4);
    }
    memcpy((void *)param_1[1],(void *)param_2[1],(ulonglong)uVar4 << 2);
  }
  return;
}




/* FUN_180550b80 @ 0x180550b80 */

void FUN_180550b80(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar7) / 0x48) < param_2) {
    puVar5 = (undefined8 *)*param_1;
    lVar2 = ((longlong)puVar7 - (longlong)puVar5) / 0x48;
    uVar10 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar2 + param_2) {
      uVar10 = lVar2 + param_2;
    }
    puVar3 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar3 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 0x48,*(undefined1 *)(param_1 + 3),puVar7,
                             0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar5 = (undefined8 *)*param_1;
    }
    puVar4 = puVar3;
    if (puVar5 != puVar7) {
      puVar6 = (undefined8 *)((longlong)puVar3 + 0x1a);
      do {
        *(undefined2 *)((longlong)puVar6 + -10) = 0;
        *puVar4 = 0;
        *(undefined8 *)((longlong)puVar6 + -0x12) = 0;
        *(undefined2 *)(puVar6 + 1) = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
        *(undefined2 *)((longlong)puVar6 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar6 + 10) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar6 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x24) = 0;
        puVar4 = puVar4 + 9;
        puVar6 = puVar6 + 9;
      } while ((undefined8 *)((longlong)puVar5 + (-0x1a - (longlong)puVar3) + (longlong)puVar6) !=
               puVar7);
    }
    if (param_2 != 0) {
      puVar7 = (undefined8 *)((longlong)puVar4 + 0x1a);
      uVar9 = param_2;
      do {
        *(undefined2 *)((longlong)puVar7 + -10) = 0;
        *(undefined8 *)((longlong)puVar7 + -0x1a) = 0;
        *(undefined8 *)((longlong)puVar7 + -0x12) = 0;
        *(undefined2 *)(puVar7 + 1) = 0;
        puVar7[-1] = 0;
        *puVar7 = 0;
        *(undefined2 *)((longlong)puVar7 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar7 + 10) = 0;
        *(undefined8 *)((longlong)puVar7 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar7 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar7 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar7 + 0x24) = 0;
        puVar7 = puVar7 + 9;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    plVar1 = (longlong *)param_1[1];
    plVar8 = (longlong *)*param_1;
    if (plVar8 != plVar1) {
      do {
        if (*(longlong *)((longlong)plVar8 + 0x36) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x36) = 0;
        if (*(longlong *)((longlong)plVar8 + 0x3e) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x3e) = 0;
        if (*(longlong *)((longlong)plVar8 + 0x24) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x24) = 0;
        if (*(longlong *)((longlong)plVar8 + 0x2c) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x2c) = 0;
        if (*(longlong *)((longlong)plVar8 + 0x12) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x12) = 0;
        if (*(longlong *)((longlong)plVar8 + 0x1a) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar8 + 0x1a) = 0;
        if (*plVar8 != 0) {
          FUN_18074b280();
        }
        *plVar8 = 0;
        if (plVar8[1] != 0) {
          FUN_18074b280();
        }
        plVar8[1] = 0;
        plVar8 = plVar8 + 9;
      } while (plVar8 != plVar1);
      plVar8 = (longlong *)*param_1;
    }
    if (plVar8 != (longlong *)0x0) {
      FUN_18074b280(plVar8);
    }
    *param_1 = puVar3;
    param_1[1] = puVar4 + param_2 * 9;
    param_1[2] = puVar3 + uVar10 * 9;
  }
  else {
    if (param_2 != 0) {
      puVar5 = (undefined8 *)((longlong)puVar7 + 0x1a);
      uVar10 = param_2;
      do {
        *(undefined2 *)((longlong)puVar5 + -10) = 0;
        *puVar7 = 0;
        *(undefined8 *)((longlong)puVar5 + -0x12) = 0;
        *(undefined2 *)(puVar5 + 1) = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        *(undefined2 *)((longlong)puVar5 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar5 + 10) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar5 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x24) = 0;
        puVar7 = puVar7 + 9;
        puVar5 = puVar5 + 9;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    param_1[1] = puVar7 + param_2 * 9;
  }
  return;
}




/* FUN_180550e50 @ 0x180550e50 */

void FUN_180550e50(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[1];
  lVar5 = *param_1;
  uVar2 = ((longlong)plVar1 - lVar5) / 0x48;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    FUN_180550b80(param_1,lVar4,(longlong)plVar1 - lVar5,lVar4,0xfffffffffffffffe);
  }
  else {
    plVar3 = (longlong *)(param_2 * 0x48 + lVar5);
    if (plVar3 != plVar1) {
      do {
        if (*(longlong *)((longlong)plVar3 + 0x36) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x36) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x3e) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x3e) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x24) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x24) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x2c) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x2c) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x12) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x12) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x1a) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x1a) = 0;
        if (*plVar3 != 0) {
          FUN_18074b280();
        }
        *plVar3 = 0;
        if (plVar3[1] != 0) {
          FUN_18074b280();
        }
        plVar3[1] = 0;
        plVar3 = plVar3 + 9;
      } while (plVar3 != plVar1);
      lVar5 = *param_1;
    }
    param_1[1] = param_2 * 0x48 + lVar5;
  }
  return;
}




/* animation_get_time_point @ 0x180550f90 */

int animation_get_time_point(longlong *param_1,int param_2,int param_3,undefined8 param_4,undefined8 *param_5,
                 undefined8 param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int local_res8;
  int iStackX_c;
  
  if ((short)param_1[2] != 0) {
    iVar7 = param_2;
    if (param_2 <= param_3) {
      iVar7 = param_3;
      param_3 = param_2;
    }
    FUN_180551110(&local_res8,param_1[1],(short)param_1[2],param_3,iVar7);
    if (local_res8 == -1) {
      FUN_180723470(param_6,"\nAnimation resource does not contain time point for source1: %d!",
                    param_3);
      if (iStackX_c != -1) {
        return 0;
      }
    }
    else if (iStackX_c != -1) {
      uVar4 = iStackX_c - local_res8 >> 0x1f;
      uVar3 = 0;
      iVar7 = (iStackX_c - local_res8 ^ uVar4) - uVar4;
      lVar5 = (longlong)(iVar7 + 1);
      lVar1 = lVar5 * 4;
      uVar2 = uVar3;
      if (iVar7 + 1 != 0) {
        uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar1,4);
      }
      lVar6 = lVar5 << 4;
      param_5[1] = uVar2;
      if (lVar5 != 0) {
        uVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6,4);
        uVar2 = param_5[1];
      }
      *param_5 = uVar3;
      *(short *)(param_5 + 2) = (short)iVar7 + 1;
      FUN_180551dd0(uVar2,lVar1,param_1[1] + (longlong)local_res8 * 4,lVar1);
      FUN_180551dd0(*param_5,lVar6,(longlong)local_res8 * 0x10 + *param_1,lVar6);
      return iVar7 * 0x14 + 0x26;
    }
    FUN_180723470(param_6,"\nAnimation resource does not contain time point for source2: %d!",iVar7)
    ;
  }
  return 0;
}




/* FUN_180551110 @ 0x180551110 */

int * FUN_180551110(int *param_1,float *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar5 = -1;
  if (0 < param_3) {
    pfVar4 = param_2;
    while (iVar5 = iVar1, *pfVar4 != (float)param_4) {
      if ((float)param_4 < *pfVar4) {
        iVar5 = iVar1 + -1;
        if (iVar1 + -1 == -1) {
          iVar5 = 0;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      pfVar4 = pfVar4 + 1;
      iVar5 = -1;
      if (param_3 <= iVar1) break;
    }
  }
  lVar2 = (longlong)iVar5;
  iVar1 = -1;
  if (lVar2 < param_3) {
    iVar3 = iVar5;
    do {
      iVar1 = iVar3;
      if ((float)param_5 < param_2[lVar2] || (float)param_5 == param_2[lVar2]) break;
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 1;
      iVar1 = -1;
    } while (lVar2 < param_3);
  }
  *param_1 = iVar5;
  iVar5 = param_3 + -1;
  if (iVar1 != -1) {
    iVar5 = iVar1;
  }
  param_1[1] = iVar5;
  return param_1;
}




/* FUN_1805511c0 @ 0x1805511c0 */

void FUN_1805511c0(longlong param_1)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  int iVar4;
  
  iVar4 = -1;
  uVar3 = (*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8)) / 0x48;
  if ((char)uVar3 < '\x01') {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    return;
  }
  plVar2 = (longlong *)(*(longlong *)(param_1 + 8) + 8);
  uVar3 = uVar3 & 0xff;
  do {
    iVar1 = iVar4;
    if ((*(ushort *)(plVar2 + 1) != 0) &&
       (iVar1 = (int)*(float *)(*plVar2 + -4 + (ulonglong)*(ushort *)(plVar2 + 1) * 4),
       iVar1 < iVar4)) {
      iVar1 = iVar4;
    }
    iVar4 = iVar1;
    plVar2 = plVar2 + 9;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  *(int *)(param_1 + 0x60) = iVar4;
  return;
}




/* animation_read_bone_quaternion @ 0x180551240 */

int animation_read_bone_quaternion(undefined4 *param_1,longlong param_2,int param_3,int param_4,undefined8 param_5,
                 int param_6,longlong *param_7,undefined8 param_8,undefined8 param_9)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  longlong *local_40;
  
  puVar8 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar8 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x10))(param_1 + 0x10,puVar8);
  *param_1 = param_6;
  uVar20 = param_9;
  param_6 = animation_get_time_point(param_8,param_3);
  plVar14 = (longlong *)(param_1 + 2);
  lVar9 = (longlong)(int)((param_7[1] - *param_7) / 0x48);
  local_48 = lVar9;
  local_40 = plVar14;
  FUN_180550e50(plVar14,lVar9);
  param_5._0_4_ = 0;
  if (0 < lVar9) {
    lVar9 = *plVar14;
    lVar12 = 0;
    local_50 = 0;
    do {
      lVar11 = *param_7;
      sVar1 = *(short *)(lVar11 + 0x22 + lVar12);
      if (sVar1 == 0) {
LAB_180551485:
        iVar16 = 0;
      }
      else {
        iVar7 = param_3;
        iVar16 = param_4;
        if (param_3 <= param_4) {
          iVar7 = param_4;
          iVar16 = param_3;
        }
        FUN_180551110(&local_78,*(undefined8 *)(lVar11 + 0x1a + lVar12),sVar1,iVar16,iVar7,uVar20);
        iVar3 = local_78;
        if (local_78 == -1) {
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source1: %d!",
                        iVar16);
          if (iStack_74 == -1) goto LAB_180551473;
          goto LAB_180551485;
        }
        if (iStack_74 == -1) {
LAB_180551473:
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source2: %d!",
                        iVar7);
          goto LAB_180551485;
        }
        uVar6 = iStack_74 - local_78 >> 0x1f;
        iVar16 = (iStack_74 - local_78 ^ uVar6) - uVar6;
        lVar17 = (longlong)(iVar16 + 1);
        local_58 = lVar17 * 4;
        if (lVar17 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,local_58,4);
        }
        *(undefined8 *)(lVar12 + 0x1a + lVar9) = uVar4;
        lVar10 = lVar17 << 4;
        if (lVar17 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar10,4);
          uVar4 = *(undefined8 *)(lVar12 + 0x1a + lVar9);
        }
        *(undefined8 *)(lVar12 + 0x12 + lVar9) = uVar5;
        *(short *)(lVar12 + 0x22 + lVar9) = (short)iVar16 + 1;
        FUN_180551dd0(uVar4,local_58,*(longlong *)(lVar11 + 0x1a + lVar12) + (longlong)iVar3 * 4,
                      local_58);
        FUN_180551dd0(*(undefined8 *)(lVar12 + 0x12 + lVar9),lVar10,
                      (longlong)iVar3 * 0x10 + *(longlong *)(lVar11 + 0x12 + lVar12),lVar10);
        iVar16 = iVar16 * 0x14 + 0x26;
      }
      param_6 = iVar16 + param_6;
      local_58 = *param_7;
      lVar9 = *(longlong *)(param_1 + 2);
      sVar1 = *(short *)(lVar12 + 0x10 + local_58);
      if (sVar1 != 0) {
        iVar7 = param_3;
        iVar16 = param_4;
        if (param_3 <= param_4) {
          iVar7 = param_4;
          iVar16 = param_3;
        }
        FUN_180551110(&local_70,*(undefined8 *)(lVar12 + 8 + local_58),sVar1,iVar16,iVar7);
        iVar3 = local_70;
        if (local_70 == -1) {
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source1: %d!",
                        iVar16);
          if (iStack_6c == -1) goto LAB_1805515d0;
        }
        else if (iStack_6c == -1) {
LAB_1805515d0:
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source2: %d!",
                        iVar7);
        }
        else {
          uVar6 = iStack_6c - local_70 >> 0x1f;
          iVar16 = ((iStack_6c - local_70 ^ uVar6) - uVar6) + 1;
          lVar11 = (longlong)iVar16;
          if (iVar16 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 4,4);
          }
          *(undefined8 *)(lVar12 + 8 + lVar9) = uVar4;
          if (iVar16 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 << 4,4);
            uVar4 = *(undefined8 *)(lVar12 + 8 + lVar9);
          }
          lVar17 = local_58;
          *(undefined8 *)(lVar12 + lVar9) = uVar5;
          *(short *)(lVar12 + 0x10 + lVar9) = (short)iVar16;
          FUN_180551dd0(uVar4,lVar11 * 4,*(longlong *)(lVar12 + 8 + local_58) + (longlong)iVar3 * 4,
                        lVar11 * 4);
          FUN_180551dd0(*(undefined8 *)(lVar12 + lVar9),lVar11 << 4,
                        (longlong)iVar3 * 0x10 + *(longlong *)(lVar12 + lVar17),lVar11 << 4);
          param_6 = param_6 + iVar16 * 0x14 + 0x12;
        }
      }
      lVar9 = *(longlong *)(param_1 + 2);
      lVar11 = *param_7;
      sVar1 = *(short *)(lVar11 + 0x46 + lVar12);
      if (sVar1 == 0) {
LAB_180551774:
        iVar16 = 0;
      }
      else {
        iVar7 = param_3;
        iVar16 = param_4;
        if (param_3 <= param_4) {
          iVar7 = param_4;
          iVar16 = param_3;
        }
        FUN_180551110(&local_68,*(undefined8 *)(lVar11 + 0x3e + lVar12),sVar1,iVar16,iVar7);
        iVar3 = local_68;
        if (local_68 == -1) {
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source1: %d!",
                        iVar16);
          if (iStack_64 == -1) goto LAB_180551762;
          goto LAB_180551774;
        }
        if (iStack_64 == -1) {
LAB_180551762:
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source2: %d!",
                        iVar7);
          goto LAB_180551774;
        }
        uVar6 = iStack_64 - local_68 >> 0x1f;
        iVar16 = (iStack_64 - local_68 ^ uVar6) - uVar6;
        lVar17 = (longlong)(iVar16 + 1);
        local_58 = lVar17 * 4;
        if (lVar17 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,local_58,4);
        }
        *(undefined8 *)(lVar12 + 0x3e + lVar9) = uVar4;
        lVar10 = lVar17 << 4;
        if (lVar17 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar10,4);
          uVar4 = *(undefined8 *)(lVar12 + 0x3e + lVar9);
        }
        *(undefined8 *)(lVar12 + 0x36 + lVar9) = uVar5;
        *(short *)(lVar12 + 0x46 + lVar9) = (short)iVar16 + 1;
        FUN_180551dd0(uVar4,local_58,*(longlong *)(lVar12 + 0x3e + lVar11) + (longlong)iVar3 * 4,
                      local_58);
        FUN_180551dd0(*(undefined8 *)(lVar12 + 0x36 + lVar9),lVar10,
                      (longlong)iVar3 * 0x10 + *(longlong *)(lVar12 + 0x36 + lVar11),lVar10);
        iVar16 = iVar16 * 0x14 + 0x26;
      }
      param_6 = param_6 + iVar16;
      lVar9 = *(longlong *)(param_1 + 2);
      local_58 = *param_7;
      sVar1 = *(short *)(local_58 + 0x34 + lVar12);
      if (sVar1 != 0) {
        iVar7 = param_3;
        iVar16 = param_4;
        if (param_3 <= param_4) {
          iVar7 = param_4;
          iVar16 = param_3;
        }
        FUN_180551110(&local_60,*(undefined8 *)(local_58 + 0x2c + lVar12),sVar1,iVar16,iVar7);
        iVar3 = local_60;
        if (local_60 == -1) {
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source1: %d!",
                        iVar16);
          if (iStack_5c == -1) goto LAB_1805518c0;
        }
        else if (iStack_5c == -1) {
LAB_1805518c0:
          FUN_180723470(param_9,"\nAnimation resource does not contain time point for source2: %d!",
                        iVar7);
        }
        else {
          uVar6 = iStack_5c - local_60 >> 0x1f;
          iVar16 = ((iStack_5c - local_60 ^ uVar6) - uVar6) + 1;
          lVar11 = (longlong)iVar16;
          if (iVar16 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 4,4);
          }
          *(undefined8 *)(lVar12 + 0x2c + lVar9) = uVar4;
          if (iVar16 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 << 4,4);
            uVar4 = *(undefined8 *)(lVar12 + 0x2c + lVar9);
          }
          *(undefined8 *)(lVar12 + 0x24 + lVar9) = uVar5;
          *(short *)(lVar12 + 0x34 + lVar9) = (short)iVar16;
          FUN_180551dd0(uVar4,lVar11 * 4,
                        *(longlong *)(local_58 + 0x2c + lVar12) + (longlong)iVar3 * 4,lVar11 * 4);
          FUN_180551dd0(*(undefined8 *)(lVar12 + 0x24 + lVar9),lVar11 << 4,
                        (longlong)iVar3 * 0x10 + *(longlong *)(local_58 + 0x24 + lVar12),lVar11 << 4
                       );
          param_6 = param_6 + iVar16 * 0x14 + 0x12;
        }
      }
      lVar9 = *(longlong *)(param_1 + 2);
      if (*(short *)(lVar9 + 0x10 + lVar12) == 0) {
        FUN_180723470(param_9,"Could not read quaternion data from bone: %d.",(int)param_5);
        return -1;
      }
      lVar12 = lVar12 + 0x48;
      param_5._0_4_ = (int)param_5 + 1;
      local_50 = local_50 + 1;
      plVar14 = local_40;
    } while (local_50 < local_48);
  }
  fVar19 = DAT_180b27698;
  iVar16 = -1;
  uVar15 = (plVar14[1] - *plVar14) / 0x48;
  if ('\0' < (char)uVar15) {
    plVar13 = (longlong *)(*plVar14 + 8);
    uVar15 = uVar15 & 0xff;
    do {
      iVar7 = iVar16;
      if ((*(ushort *)(plVar13 + 1) != 0) &&
         (iVar7 = (int)*(float *)(*plVar13 + -4 + (ulonglong)*(ushort *)(plVar13 + 1) * 4),
         iVar7 < iVar16)) {
        iVar7 = iVar16;
      }
      iVar16 = iVar7;
      plVar13 = plVar13 + 9;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  param_1[0x18] = iVar16;
  bVar2 = false;
  uVar15 = (plVar14[1] - *plVar14) / 0x48;
  if ('\0' < (char)uVar15) {
    plVar14 = (longlong *)(*plVar14 + 8);
    uVar15 = uVar15 & 0xff;
    do {
      fVar18 = *(float *)(*plVar14 + -4 + (ulonglong)*(ushort *)(plVar14 + 1) * 4);
      if (!bVar2) {
        bVar2 = true;
        fVar19 = fVar18;
      }
      if (param_4 < param_3) {
        if (fVar18 <= fVar19) {
          fVar18 = fVar19;
        }
LAB_180551a27:
        fVar19 = fVar18;
      }
      else if (fVar18 <= fVar19) goto LAB_180551a27;
      plVar14 = plVar14 + 9;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  param_1[0x19] = (int)fVar19;
  return param_6;
}




/* FUN_180551a60 @ 0x180551a60 */

bool FUN_180551a60(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined8 uVar4;
  longlong lVar5;
  short sVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong local_60 [3];
  undefined4 local_48;
  
  local_60[0] = 0;
  local_60[1] = 0;
  uVar13 = 0;
  local_60[2] = 0;
  local_48 = 4;
  lVar16 = (longlong)(int)((*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20)) / 0x24);
  FUN_180550e50(local_60,lVar16);
  if (0 < lVar16) {
    lVar12 = *(longlong *)(param_2 + 0x20);
    uVar11 = uVar13;
    uVar17 = uVar13;
    do {
      lVar5 = local_60[0];
      *(undefined2 *)(uVar11 + 0x22 + local_60[0]) = *(undefined2 *)(uVar17 + 0x22 + lVar12);
      if (*(longlong *)(uVar11 + 0x1a + local_60[0]) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar11 + 0x1a + lVar5) = 0;
      if (*(longlong *)(uVar11 + 0x12 + lVar5) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar11 + 0x12 + lVar5) = 0;
      if (*(short *)(uVar17 + 0x22 + lVar12) != 0) {
        uVar9 = (ulonglong)*(ushort *)(uVar11 + 0x22 + lVar5);
        if (uVar9 == 0) {
          uVar9 = 0;
          uVar8 = uVar13;
        }
        else {
          uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 4,4);
          uVar9 = (ulonglong)*(ushort *)(uVar11 + 0x22 + lVar5);
        }
        *(ulonglong *)(uVar11 + 0x1a + lVar5) = uVar8;
        if (uVar9 == 0) {
          sVar6 = 0;
          uVar9 = uVar13;
        }
        else {
          uVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 4,4);
          sVar6 = *(short *)(uVar11 + 0x22 + lVar5);
        }
        *(ulonglong *)(uVar11 + 0x12 + lVar5) = uVar9;
        uVar9 = uVar13;
        uVar8 = uVar13;
        if (sVar6 != 0) {
          do {
            puVar1 = (undefined8 *)(uVar9 + *(longlong *)(uVar17 + 0x12 + lVar12));
            uVar4 = puVar1[1];
            puVar2 = (undefined8 *)(uVar9 + *(longlong *)(uVar11 + 0x12 + lVar5));
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            uVar14 = (int)uVar8 + 1;
            uVar9 = uVar9 + 0x10;
            uVar8 = (ulonglong)uVar14;
          } while ((int)uVar14 < (int)(uint)*(ushort *)(uVar11 + 0x22 + lVar5));
        }
        memcpy(*(void **)(uVar11 + 0x1a + lVar5),*(void **)(uVar17 + 0x1a + lVar12),
               (ulonglong)*(ushort *)(uVar11 + 0x22 + lVar5) << 2);
      }
      lVar5 = local_60[0];
      lVar12 = *(longlong *)(param_2 + 0x20);
      *(undefined2 *)(uVar11 + 0x10 + local_60[0]) = *(undefined2 *)(uVar17 + 0x10 + lVar12);
      if (*(longlong *)(uVar11 + 8 + local_60[0]) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar11 + 8 + lVar5) = 0;
      if (*(longlong *)(uVar11 + lVar5) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(uVar11 + lVar5) = 0;
      if (*(short *)(uVar17 + 0x10 + lVar12) != 0) {
        uVar9 = (ulonglong)*(ushort *)(uVar11 + 0x10 + lVar5);
        if (uVar9 == 0) {
          uVar9 = 0;
          uVar8 = uVar13;
        }
        else {
          uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 4,4);
          uVar9 = (ulonglong)*(ushort *)(uVar11 + 0x10 + lVar5);
        }
        *(ulonglong *)(uVar11 + 8 + lVar5) = uVar8;
        if (uVar9 == 0) {
          sVar6 = 0;
          uVar9 = uVar13;
        }
        else {
          uVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 4,4);
          sVar6 = *(short *)(uVar11 + 0x10 + lVar5);
        }
        *(ulonglong *)(uVar11 + lVar5) = uVar9;
        uVar9 = uVar13;
        uVar8 = uVar13;
        if (sVar6 == 0) {
          uVar3 = *(ushort *)(uVar11 + 0x10 + lVar5);
        }
        else {
          do {
            puVar1 = (undefined8 *)(uVar9 + *(longlong *)(uVar17 + lVar12));
            uVar4 = puVar1[1];
            puVar2 = (undefined8 *)(uVar9 + *(longlong *)(uVar11 + lVar5));
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            uVar14 = (int)uVar8 + 1;
            uVar3 = *(ushort *)(uVar11 + 0x10 + lVar5);
            uVar9 = uVar9 + 0x10;
            uVar8 = (ulonglong)uVar14;
          } while ((int)uVar14 < (int)(uint)uVar3);
        }
        memcpy(*(void **)(uVar11 + 8 + lVar5),*(void **)(uVar17 + 8 + lVar12),(ulonglong)uVar3 << 2)
        ;
      }
      lVar12 = *(longlong *)(param_2 + 0x20);
      uVar11 = uVar11 + 0x48;
      uVar17 = uVar17 + 0x24;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (*(short *)(param_2 + 0x62) == 0) {
    iVar7 = animation_read_bone_quaternion(param_1,param_3,param_4,param_5);
    bVar10 = 0 < iVar7;
  }
  else {
    puVar15 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar15 = *(undefined1 **)(param_2 + 8);
    }
    FUN_180723470(param_7,
                  "%s animation resource contains scale animation. Our animation system does not support scale animation so it will be discarded!"
                  ,puVar15);
    bVar10 = false;
  }
  FUN_1804885a0(local_60);
  return bVar10;
}




/* FUN_180551dd0 @ 0x180551dd0 */

undefined8 FUN_180551dd0(void *param_1,ulonglong param_2,void *param_3,ulonglong param_4)

{
  int *piVar1;
  
  if (param_4 == 0) {
    return 0;
  }
  if (param_1 != (void *)0x0) {
    if ((param_3 != (void *)0x0) && (param_4 <= param_2)) {
      memcpy(param_1,param_3,param_4);
      return 0;
    }
    memset(param_1,0,param_2);
    if (param_3 != (void *)0x0) {
      if (param_4 <= param_2) {
        return 0x16;
      }
      piVar1 = _errno();
      *piVar1 = 0x22;
      _invalid_parameter_noinfo();
      return 0x22;
    }
  }
  piVar1 = _errno();
  *piVar1 = 0x16;
  _invalid_parameter_noinfo();
  return 0x16;
}




/* FUN_180551e80 @ 0x180551e80 */

/* WARNING: Removing unreachable block (ram,0x000180551fa6) */
/* WARNING: Removing unreachable block (ram,0x000180551fab) */
/* WARNING: Removing unreachable block (ram,0x000180551fbf) */
/* WARNING: Removing unreachable block (ram,0x000180551fc4) */

undefined8 * FUN_180551e80(undefined8 *param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int local_58 [4];
  code *local_48;
  undefined1 *local_40;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglManaged_concurrent_task::vftable;
  iVar1 = *param_2;
  *(int *)(param_1 + 2) = iVar1;
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))();
  }
  lVar3 = DAT_180d9da28;
  param_1[3] = 0;
  iVar1 = *(int *)(param_1 + 2);
  if ((iVar1 != 0) && (lVar3 != 0)) {
    (**(code **)(lVar3 + 0x30))(iVar1);
  }
  uVar4 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
  }
  local_40 = &LAB_180552100;
  local_48 = FUN_180552110;
  local_58[0] = iVar1;
  plVar5 = (longlong *)simple_task_construct(uVar4,local_58);
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  plVar2 = (longlong *)param_1[3];
  param_1[3] = plVar5;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined8 *)(param_1[3] + 0x20) = 0xfffffffffffffffc;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((longlong)param_1 + 0x21) = param_3;
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
  }
  return param_1;
}




/* FUN_180552050 @ 0x180552050 */

undefined8 * FUN_180552050(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((*(int *)(param_1 + 2) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805520d0 @ 0x1805520d0 */

void FUN_1805520d0(int *param_1)

{
  if ((*param_1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return;
}




/* FUN_180552110 @ 0x180552110 */

TypeDescriptor * FUN_180552110(TypeDescriptor *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 3) {
    return &<lambda_b5333f6c0c248cde7bdb2d83939898a6>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return param_1;
  }
  if (param_3 == 0) {
    iVar1 = *(int *)&param_1->pVFTable;
  }
  else {
    if (param_3 == 1) {
      iVar1 = *param_2;
      *(int *)&param_1->pVFTable = iVar1;
      if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
      }
      return (TypeDescriptor *)0x0;
    }
    if (param_3 != 2) {
      return (TypeDescriptor *)0x0;
    }
    *(int *)&param_1->pVFTable = *param_2;
    *param_2 = 0;
    iVar1 = *param_2;
  }
  if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_1805521c0 @ 0x1805521c0 */

undefined4 FUN_1805521c0(void)

{
  return DAT_180da116c;
}




/* camera_object_register @ 0x1805521d0 */

undefined8 * camera_object_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x10;
  strcpy_s((char *)param_2[1],0x80,"rglCamera_object");
  return param_2;
}




/* FUN_180552250 @ 0x180552250 */

longlong * FUN_180552250(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x160);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




/* FUN_1805522a0 @ 0x1805522a0 */

void FUN_1805522a0(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_60 [24];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar4 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x160);
  *(longlong **)(param_1 + 0x160) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar3 = *param_2;
  if (lVar3 != 0) {
    local_48 = *(undefined8 *)(lVar3 + 0x70);
    uStack_40 = *(undefined8 *)(lVar3 + 0x78);
    local_38 = *(undefined8 *)(lVar3 + 0x80);
    uStack_30 = *(undefined8 *)(lVar3 + 0x88);
    local_28 = *(undefined4 *)(lVar3 + 0x90);
    uStack_24 = *(undefined4 *)(lVar3 + 0x94);
    uStack_20 = *(undefined4 *)(lVar3 + 0x98);
    uStack_1c = *(undefined4 *)(lVar3 + 0x9c);
    local_18 = *(undefined4 *)(lVar3 + 0xa0);
    uStack_14 = *(undefined4 *)(lVar3 + 0xa4);
    uStack_10 = *(undefined4 *)(lVar3 + 0xa8);
    uStack_c = *(undefined4 *)(lVar3 + 0xac);
    FUN_180307470(&local_48,local_60,param_3,param_4,uVar4);
    *(undefined8 *)(param_1 + 0xd0) = local_48;
    *(undefined8 *)(param_1 + 0xd8) = uStack_40;
    *(undefined8 *)(param_1 + 0xe0) = local_38;
    *(undefined8 *)(param_1 + 0xe8) = uStack_30;
    *(undefined4 *)(param_1 + 0xf0) = local_28;
    *(undefined4 *)(param_1 + 0xf4) = uStack_24;
    *(undefined4 *)(param_1 + 0xf8) = uStack_20;
    *(undefined4 *)(param_1 + 0xfc) = uStack_1c;
    *(undefined4 *)(param_1 + 0x100) = local_18;
    *(undefined4 *)(param_1 + 0x104) = uStack_14;
    *(undefined4 *)(param_1 + 0x108) = uStack_10;
    *(undefined4 *)(param_1 + 0x10c) = uStack_c;
    FUN_1802c8100();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_1805523a0 @ 0x1805523a0 */

undefined8 * FUN_1805523a0(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[0x2c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2c] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180552410 @ 0x180552410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180552410(longlong param_1,float *param_2,float *param_3,undefined4 *param_4,
                  undefined8 param_5,float *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  param_1 = param_1 + 0x10;
  uVar6 = (uint)(longlong)(param_6[3] * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar6 < 0xff) {
    uVar9 = uVar6;
  }
  uVar8 = (uint)(longlong)(*param_6 * DAT_180b27418);
  uVar6 = 0xff;
  if (uVar8 < 0xff) {
    uVar6 = uVar8;
  }
  uVar7 = (uint)(longlong)(param_6[1] * DAT_180b27418);
  uVar8 = 0xff;
  if (uVar7 < 0xff) {
    uVar8 = uVar7;
  }
  uVar7 = (uint)(longlong)(param_6[2] * DAT_180b27418);
  param_6._0_4_ = 0xff;
  if (uVar7 < 0xff) {
    param_6._0_4_ = uVar7;
  }
  param_6._0_4_ = ((uVar9 << 8 | uVar6) << 8 | uVar8) << 8 | (uint)param_6;
  uVar2 = FUN_1802716a0(param_1,param_2);
  local_38 = *param_2 + *param_3;
  uStack_2c = 0x7f7fffff;
  fStack_34 = param_2[1] + param_3[1];
  fStack_30 = param_2[2];
  uVar3 = FUN_1802716a0(param_1,&local_38);
  local_38 = *param_2 + *param_3;
  fStack_34 = param_2[1] + param_3[1];
  uStack_2c = 0x7f7fffff;
  fStack_30 = param_2[2] + param_3[2];
  uVar4 = FUN_1802716a0(param_1,&local_38);
  local_38 = *param_2;
  fStack_34 = param_2[1];
  fStack_30 = param_2[2] + param_3[2];
  uStack_2c = 0x7f7fffff;
  uVar5 = FUN_1802716a0(param_1,&local_38);
  local_38 = _DAT_180b28730;
  fStack_34 = (float)_UNK_180b28734;
  fStack_30 = (float)_UNK_180b28738;
  uStack_2c = _UNK_180b2873c;
  uVar2 = FUN_180271780(param_1,uVar2,param_4,&param_6,&local_38);
  puVar1 = (undefined4 *)CONCAT44(param_5._4_4_,(undefined4)param_5);
  param_5._4_4_ = param_4[1];
  param_5._0_4_ = *puVar1;
  uVar3 = FUN_180271780(param_1,uVar3,&param_5,&param_6,&local_38);
  uVar4 = FUN_180271780(param_1,uVar4,puVar1,&param_6,&local_38);
  param_5._0_4_ = *param_4;
  param_5._4_4_ = puVar1[1];
  uVar5 = FUN_180271780(param_1,uVar5,&param_5,&param_6,&local_38);
  FUN_180271ab0(param_1,uVar2,uVar3,uVar4);
  FUN_180271ab0(param_1,uVar2,uVar4,uVar5);
  return;
}




/* tiling_window_mesh_setup @ 0x180552680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
tiling_window_mesh_setup(longlong *param_1,longlong param_2,float *param_3,float *param_4,undefined8 param_5,
             float *param_6)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  byte bVar14;
  longlong *plVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_380;
  undefined8 local_378;
  longlong *local_370;
  float local_368;
  float fStack_364;
  undefined8 local_360;
  undefined4 local_358;
  undefined4 local_354;
  longlong *local_350;
  longlong *local_348;
  longlong *local_340;
  longlong *local_338;
  undefined1 local_330 [8];
  longlong *local_328;
  undefined4 local_320;
  longlong *local_318;
  undefined2 local_310;
  char local_30e;
  longlong *local_308;
  longlong *local_300;
  longlong *local_2f8;
  longlong *local_2f0;
  longlong *local_2e8;
  undefined1 local_2e0 [8];
  longlong *local_2d8;
  undefined4 local_2d0;
  longlong *local_2c8;
  undefined2 local_2c0;
  char local_2be;
  longlong *local_2b8 [2];
  undefined1 *local_2a8;
  undefined8 uStack_2a0;
  longlong *local_298;
  longlong *local_290;
  longlong *local_288;
  longlong *local_280;
  longlong *local_278;
  longlong *local_270;
  longlong *local_268;
  longlong *local_260;
  longlong *local_258;
  longlong *local_250;
  longlong *local_248;
  longlong *local_240;
  longlong *local_238;
  longlong *local_230;
  longlong *local_220;
  longlong *local_218;
  undefined **local_210;
  longlong local_208;
  undefined4 local_1f8;
  undefined **local_1f0;
  longlong local_1e8;
  undefined4 local_1d8;
  undefined **local_1d0;
  longlong local_1c8;
  undefined4 local_1b8;
  undefined **local_1b0;
  longlong local_1a8;
  undefined4 local_198;
  undefined **local_190;
  longlong local_188;
  undefined4 local_178;
  undefined **local_170;
  longlong local_168;
  undefined4 local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_138;
  undefined **local_130;
  longlong local_128;
  undefined4 local_118;
  undefined **local_110;
  longlong local_108;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong *local_a8;
  undefined8 local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong *local_88;
  
  local_a0 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1807231a0(param_2,&local_110,"_left");
  FUN_1807231a0(param_2,&local_130,"_right");
  FUN_1807231a0(param_2,&local_150,&DAT_180b12fb0);
  FUN_1807231a0(param_2,&local_210,"_down");
  FUN_1807231a0(param_2,&local_170,"_up_left");
  FUN_1807231a0(param_2,&local_190,"_up_right");
  FUN_1807231a0(param_2,&local_1b0,"_down_left");
  FUN_1807231a0(param_2,&local_1d0,"_down_right");
  FUN_1807231a0(param_2,&local_1f0,&DAT_180b13064);
  local_220 = (longlong *)0x0;
  local_218 = (longlong *)0x0;
  local_298 = (longlong *)0x0;
  *param_1 = 0;
  local_288 = (longlong *)0x0;
  local_290 = (longlong *)0x0;
  local_280 = (longlong *)0x0;
  local_278 = (longlong *)0x0;
  resource_find_mesh(DAT_180d91db8,local_2b8,param_2);
  if (local_2b8[0] == (longlong *)0x0) {
    puVar10 = (undefined8 *)resource_get_default_ui_mesh(0,&local_378);
    puVar10 = (undefined8 *)mesh_clone(*puVar10,&local_350);
    bVar14 = 0xd;
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_2b8[0],&local_368);
    bVar14 = 3;
  }
  plVar15 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_240 = plVar15;
  local_98 = plVar15;
  if (((bVar14 & 8) != 0) && (bVar14 = bVar14 & 0xf7, local_350 != (longlong *)0x0)) {
    (**(code **)(*local_350 + 0x38))();
  }
  if (((bVar14 & 4) != 0) && (bVar14 = bVar14 & 0xfb, local_378 != (longlong *)0x0)) {
    (**(code **)(*local_378 + 0x38))();
  }
  if ((bVar14 & 2) != 0) {
    bVar14 = bVar14 & 0xfd;
    if ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
    }
  }
  resource_find_mesh(DAT_180d91db8,&local_370,&local_110);
  if (local_370 == (longlong *)0x0) {
    puVar10 = (undefined8 *)mesh_clone(plVar15,&local_378);
    bVar14 = bVar14 | 0x20;
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_370,&local_368);
    bVar14 = bVar14 | 0x10;
  }
  plVar12 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_350 = (longlong *)0x0;
  local_2f8 = plVar12;
  local_220 = plVar12;
  if (((bVar14 & 0x20) != 0) && (bVar14 = bVar14 & 0xdf, local_378 != (longlong *)0x0)) {
    (**(code **)(*local_378 + 0x38))();
  }
  if ((bVar14 & 0x10) != 0) {
    bVar14 = bVar14 & 0xef;
    if ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
    }
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_380,&local_130);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_350 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_380 != (longlong *)0x0) {
    (**(code **)(*local_380 + 0x38))();
  }
  if (local_370 == (longlong *)0x0) {
    puVar10 = (undefined8 *)mesh_clone(plVar12,&local_378);
    bVar14 = bVar14 | 0x80;
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_370,&local_368);
    bVar14 = bVar14 | 0x40;
  }
  local_308 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_350 = (longlong *)0x0;
  local_218 = local_308;
  if (((char)bVar14 < '\0') && (bVar14 = bVar14 & 0x7f, local_378 != (longlong *)0x0)) {
    (**(code **)(*local_378 + 0x38))();
  }
  if (((bVar14 & 0x40) != 0) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_380,&local_150);
  plVar12 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_350 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar12;
    (**(code **)(lVar3 + 0x38))();
    plVar12 = local_370;
  }
  local_370 = plVar12;
  if (local_380 != (longlong *)0x0) {
    (**(code **)(*local_380 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    puVar10 = (undefined8 *)mesh_clone(plVar15,&local_368);
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_370,&local_380);
  }
  plVar12 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = (longlong *)0x0;
  local_350 = plVar12;
  local_298 = plVar12;
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_348,&local_210);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_348 != (longlong *)0x0) {
    (**(code **)(*local_348 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    plVar11 = (longlong *)mesh_clone(plVar12,&local_368);
  }
  else {
    plVar11 = (longlong *)mesh_clone(local_370,&local_380);
  }
  lVar3 = *plVar11;
  *plVar11 = 0;
  local_378 = (longlong *)*param_1;
  *param_1 = lVar3;
  if (local_378 != (longlong *)0x0) {
    (**(code **)(*local_378 + 0x38))();
  }
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_348,&local_170);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_348 != (longlong *)0x0) {
    (**(code **)(*local_348 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    puVar10 = (undefined8 *)mesh_clone(plVar15,&local_368);
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_370,&local_380);
  }
  local_300 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = (longlong *)0x0;
  local_290 = local_300;
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_348,&local_190);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_348 != (longlong *)0x0) {
    (**(code **)(*local_348 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    puVar10 = (undefined8 *)mesh_clone(plVar15,&local_368);
  }
  else {
    puVar10 = (undefined8 *)mesh_clone(local_370,&local_380);
  }
  local_348 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = (longlong *)0x0;
  local_288 = local_348;
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_360,&local_1d0);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_360 != (longlong *)0x0) {
    (**(code **)(*local_360 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    plVar11 = (longlong *)mesh_clone(plVar15,&local_368);
  }
  else {
    plVar11 = (longlong *)mesh_clone(local_370,&local_380);
  }
  plVar4 = (longlong *)*plVar11;
  *plVar11 = 0;
  local_378 = (longlong *)0x0;
  local_280 = plVar4;
  local_230 = plVar4;
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_360,&local_1b0);
  plVar11 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar11;
    (**(code **)(lVar3 + 0x38))();
    plVar11 = local_370;
  }
  local_370 = plVar11;
  if (local_360 != (longlong *)0x0) {
    (**(code **)(*local_360 + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    plVar11 = (longlong *)mesh_clone(plVar15,&local_368);
  }
  else {
    plVar11 = (longlong *)mesh_clone(local_370,&local_380);
  }
  plVar5 = (longlong *)*plVar11;
  *plVar11 = 0;
  local_378 = (longlong *)0x0;
  local_278 = plVar5;
  local_238 = plVar5;
  if ((bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  if ((!bVar19) && (local_380 != (longlong *)0x0)) {
    (**(code **)(*local_380 + 0x38))();
  }
  local_380 = (longlong *)0x0;
  pfVar17 = (float *)CONCAT44(param_5._4_4_,(undefined4)param_5);
  FUN_180554620(plVar5,&local_380,pfVar17);
  local_380 = (longlong *)0x0;
  FUN_180554620(plVar4,&local_380,pfVar17);
  local_380 = (longlong *)0x0;
  FUN_180554620(local_300,&local_380,pfVar17);
  local_380 = (longlong *)0x0;
  FUN_180554620(local_348,&local_380,pfVar17);
  mesh_compute_bounds(local_2f8);
  mesh_compute_bounds(local_308);
  mesh_compute_bounds(plVar12);
  mesh_compute_bounds(*param_1);
  mesh_compute_bounds(local_300);
  mesh_compute_bounds(local_348);
  mesh_compute_bounds(plVar5);
  mesh_compute_bounds(plVar4);
  fVar21 = *pfVar17;
  fVar20 = fVar21 / pfVar17[1];
  local_358 = 1;
  local_354 = 0;
  local_380 = (longlong *)CONCAT44(local_res20[1],*local_res20 - fVar21);
  local_360 = (longlong *)CONCAT44(local_res20[1] - pfVar17[1],fVar21 + *local_res18);
  FUN_1805544c0(plVar12,&local_360,&local_380,&local_354,&local_358,fVar20);
  pfVar7 = local_res20;
  local_354 = 0;
  local_358 = 0;
  local_380 = (longlong *)CONCAT44(local_res18[1] + pfVar17[1],*local_res20 - *pfVar17);
  local_360 = (longlong *)CONCAT44(local_res18[1],*pfVar17 + *local_res18);
  FUN_1805544c0(*param_1,&local_360,&local_380,&local_358,&local_354,fVar20);
  local_354 = 0;
  local_358 = 0;
  local_380 = (longlong *)CONCAT44(pfVar7[1] - pfVar17[1],*local_res18 + *pfVar17);
  local_360 = (longlong *)CONCAT44(pfVar17[1] + local_res18[1],*local_res18);
  FUN_180554360(local_2f8,&local_360,&local_380,&local_358,&local_354,fVar20);
  local_354 = 1;
  local_358 = 0;
  local_380 = (longlong *)CONCAT44(pfVar7[1] - pfVar17[1],*pfVar7);
  local_360 = (longlong *)CONCAT44(pfVar17[1] + local_res18[1],*pfVar7 - *pfVar17);
  FUN_180554360(local_308,&local_360,&local_380,&local_358,&local_354,fVar20);
  local_e8 = _DAT_180ae2670;
  uStack_e0 = _UNK_180ae2678;
  local_d8 = _DAT_180ae2680;
  uStack_d0 = _UNK_180ae2688;
  local_c8 = _DAT_180ae2690;
  uStack_c0 = _UNK_180ae2698;
  local_b8 = (float)_DAT_180ae26a0;
  fStack_b4 = (float)_UNK_180ae26a4;
  uStack_b0 = _UNK_180ae26a8;
  uStack_ac = _UNK_180ae26ac;
  puVar10 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_368,&local_1f0);
  plVar12 = (longlong *)*puVar10;
  *puVar10 = 0;
  local_378 = local_370;
  if (local_370 != (longlong *)0x0) {
    lVar3 = *local_370;
    local_370 = plVar12;
    (**(code **)(lVar3 + 0x38))();
    plVar12 = local_370;
  }
  local_370 = plVar12;
  if ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  bVar19 = local_370 == (longlong *)0x0;
  if (bVar19) {
    plVar12 = (longlong *)mesh_clone(plVar15,&local_378);
  }
  else {
    plVar12 = (longlong *)mesh_clone(local_370,&local_368);
  }
  plVar11 = (longlong *)*plVar12;
  *plVar12 = 0;
  local_90 = plVar11;
  if ((bVar19) && (local_378 != (longlong *)0x0)) {
    (**(code **)(*local_378 + 0x38))();
  }
  if ((!bVar19) && ((longlong *)CONCAT44(fStack_364,local_368) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(fStack_364,local_368) + 0x38))();
  }
  local_380 = (longlong *)&DAT_3f8000003f800000;
  local_360 = (longlong *)0x0;
  FUN_180554620(plVar11,&local_360,&local_380);
  mesh_compute_bounds(plVar11);
  lVar3 = *(longlong *)(*param_1 + 0x1b8);
  if (((((lVar3 != local_308[0x37]) || (lVar3 != local_350[0x37])) || (lVar3 != local_300[0x37])) ||
      ((lVar3 != local_348[0x37] || (lVar3 != plVar4[0x37])))) ||
     ((lVar3 != plVar5[0x37] || (lVar3 != plVar11[0x37])))) {
    FUN_180722640("Warning: Different materials are assigned to tiling window meshes!");
  }
  pfVar7 = param_6;
  fVar21 = ((local_res20[1] - pfVar17[1]) - (pfVar17[1] + local_res18[1])) / param_6[1];
  iVar16 = (int)fVar21;
  local_360 = (longlong *)CONCAT44(local_360._4_4_,iVar16);
  iVar18 = 0;
  if (0 < iVar16) {
    local_354 = 0;
    local_358 = 0;
    do {
      mesh_clone(plVar11,&local_380);
      plVar15 = local_380;
      fVar20 = pfVar7[1];
      fVar2 = *pfVar7;
      fStack_364 = (local_res20[1] - pfVar17[1]) - (float)iVar18 * fVar20;
      local_368 = *local_res20 - *pfVar17;
      iVar18 = iVar18 + 1;
      local_378 = (longlong *)
                  CONCAT44((local_res20[1] - pfVar17[1]) - (float)iVar18 * fVar20,
                           *pfVar17 + *local_res18);
      local_a8 = local_380;
      if (local_380 != (longlong *)0x0) {
        (**(code **)(*local_380 + 0x28))(local_380);
      }
      local_2f0 = (longlong *)0x0;
      local_2e8 = (longlong *)0x0;
      local_2a8 = local_2e0;
      local_2c8 = (longlong *)0x0;
      local_2d8 = (longlong *)0x0;
      local_2e0[0] = 0;
      local_270 = plVar15;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x28))(plVar15);
      }
      plVar12 = local_2f0;
      local_270 = local_2f0;
      local_2f0 = plVar15;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))();
      }
      local_2d8 = plVar15;
      local_2d0 = 0;
      mesh_wait_static_edit_operation(local_2e0);
      plVar12 = local_2c8;
      local_268 = local_2c8;
      if (local_2c8 != (longlong *)0x0) {
        (**(code **)(*local_2c8 + 0x28))(local_2c8);
      }
      plVar4 = local_2e8;
      local_268 = local_2e8;
      local_2e8 = plVar12;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
      local_2c0 = 0;
      local_2be = '\0';
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x38))(plVar15);
      }
      FUN_18026eae0(&local_2f0,&local_378,&local_368,&local_358,&local_354,fVar2 / fVar20);
      if ((local_2f0 != (longlong *)0x0) && (local_2e8 != (longlong *)0x0)) {
        if (local_2be != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(local_2e0);
        if ((char)local_2c0 != '\0') {
          mesh_wait_and_clear_edits(local_2f0);
        }
        if (local_2c0._1_1_ != '\0') {
          mesh_wait_and_clear_edits(local_2f0);
        }
        plVar15 = local_2e8;
        local_260 = local_2e8;
        local_2e8 = (longlong *)0x0;
        if (plVar15 != (longlong *)0x0) {
          (**(code **)(*plVar15 + 0x38))();
        }
      }
      local_2a8 = local_2e0;
      mesh_end_static_edit_operation(local_2e0);
      if (local_2c8 != (longlong *)0x0) {
        (**(code **)(*local_2c8 + 0x38))();
      }
      if (local_2e8 != (longlong *)0x0) {
        (**(code **)(*local_2e8 + 0x38))();
      }
      if (local_2f0 != (longlong *)0x0) {
        (**(code **)(*local_2f0 + 0x38))();
      }
      plVar12 = local_380;
      plVar15 = (longlong *)*param_1;
      local_88 = plVar15;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x28))(plVar15);
      }
      local_340 = (longlong *)0x0;
      local_338 = (longlong *)0x0;
      local_2a8 = local_330;
      local_318 = (longlong *)0x0;
      local_328 = (longlong *)0x0;
      local_330[0] = 0;
      if (plVar15 != (longlong *)0x0) {
        local_258 = plVar15;
        (**(code **)(*plVar15 + 0x28))(plVar15);
      }
      local_258 = local_340;
      plVar4 = plVar15;
      if (local_340 != (longlong *)0x0) {
        lVar3 = *local_340;
        local_340 = plVar15;
        (**(code **)(lVar3 + 0x38))();
        plVar4 = local_340;
      }
      local_340 = plVar4;
      local_320 = 0;
      local_328 = plVar15;
      mesh_wait_static_edit_operation(local_330);
      plVar4 = local_318;
      local_250 = local_318;
      if (local_318 != (longlong *)0x0) {
        (**(code **)(*local_318 + 0x28))(local_318);
      }
      plVar5 = local_338;
      local_250 = local_338;
      local_338 = plVar4;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x38))();
      }
      local_310 = 0;
      local_30e = '\0';
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x38))(plVar15);
      }
      local_2a8 = _DAT_180b283f0;
      uStack_2a0 = _DAT_180b283f8;
      mesh_merger_check_skinning(&local_340,plVar12,&local_e8,0xff,&local_2a8,1,0,0,1);
      if ((local_340 != (longlong *)0x0) && (local_338 != (longlong *)0x0)) {
        if (local_30e != '\0') {
          mesh_compute_bounds();
        }
        mesh_end_static_edit_operation(local_330);
        if ((char)local_310 != '\0') {
          mesh_wait_and_clear_edits(local_340);
        }
        if (local_310._1_1_ != '\0') {
          mesh_wait_and_clear_edits(local_340);
        }
        plVar15 = local_338;
        local_248 = local_338;
        local_338 = (longlong *)0x0;
        if (plVar15 != (longlong *)0x0) {
          (**(code **)(*plVar15 + 0x38))();
        }
      }
      local_2a8 = local_330;
      mesh_end_static_edit_operation(local_330);
      if (local_318 != (longlong *)0x0) {
        (**(code **)(*local_318 + 0x38))();
      }
      if (local_338 != (longlong *)0x0) {
        (**(code **)(*local_338 + 0x38))();
      }
      if (local_340 != (longlong *)0x0) {
        (**(code **)(*local_340 + 0x38))();
      }
      if (local_380 != (longlong *)0x0) {
        (**(code **)(*local_380 + 0x38))();
      }
      pfVar17 = (float *)CONCAT44(param_5._4_4_,(undefined4)param_5);
      plVar15 = local_240;
      iVar16 = (int)local_360;
    } while (iVar18 < (int)local_360);
  }
  pfVar7 = param_6;
  fVar21 = fVar21 - (float)iVar16;
  if (0.0 < fVar21) {
    mesh_clone(plVar11,&local_380);
    local_340 = (longlong *)0x0;
    local_338 = (longlong *)0x0;
    param_6 = (float *)local_330;
    local_318 = (longlong *)0x0;
    local_328 = (longlong *)0x0;
    local_330[0] = 0;
    FUN_18026b7e0(&local_340,local_380,0);
    pfVar8 = local_res20;
    pfVar6 = local_res18;
    fVar20 = pfVar7[1];
    param_6 = (float *)((ulonglong)param_6 & 0xffffffff00000000);
    param_5._0_4_ = 0;
    pfVar1 = local_res20 + 1;
    local_res20 = (float *)CONCAT44((*pfVar1 - pfVar17[1]) - fVar20 * (float)iVar16,
                                    *local_res20 - *pfVar17);
    local_res18 = (float *)CONCAT44((*pfVar1 - pfVar17[1]) - (float)(iVar16 + 1) * fVar20,
                                    *pfVar17 + *local_res18);
    FUN_18026eae0(&local_340,&local_res18,&local_res20,&param_5,&param_6,*pfVar7 / fVar20);
    fVar20 = pfVar17[1] + pfVar6[1];
    local_res18 = (float *)CONCAT44(fVar21 * pfVar7[1] + fVar20,*pfVar8 - *pfVar17);
    local_res20 = (float *)CONCAT44(fVar20,*pfVar17 + *pfVar6);
    FUN_18026e4a0(&local_340,&local_res20,&local_res18,fVar21);
    FUN_18026b910(&local_340);
    mesh_merger_check_skinning_wrapper(*param_1,local_380,&local_e8);
    if (local_380 != (longlong *)0x0) {
      (**(code **)(*local_380 + 0x38))();
    }
  }
  plVar12 = local_350;
  mesh_merger_check_skinning_wrapper(*param_1,local_350,&DAT_180ae2670);
  mesh_merger_check_skinning_wrapper(*param_1,local_2f8,&DAT_180ae2670);
  mesh_merger_check_skinning_wrapper(*param_1,local_308,&DAT_180ae2670);
  mesh_compute_bounds(*param_1);
  plVar5 = local_238;
  mesh_merger_check_skinning_wrapper(*param_1,local_238,&local_e8);
  fStack_b4 = *(float *)(*param_1 + 0x288) - *(float *)(local_300 + 0x51);
  mesh_merger_check_skinning_wrapper(*param_1,local_300,&local_e8);
  plVar4 = local_348;
  local_b8 = *(float *)(*param_1 + 0x284) - *(float *)((longlong)local_348 + 0x284);
  mesh_merger_check_skinning_wrapper(*param_1,local_348,&local_e8);
  plVar9 = local_230;
  fStack_b4 = 0.0;
  mesh_merger_check_skinning_wrapper(*param_1,local_230,&local_e8);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*(longlong *)(*param_1 + 0x10) + 0x10))((longlong *)(*param_1 + 0x10),puVar13);
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x38))(plVar11);
  }
  if (local_370 != (longlong *)0x0) {
    (**(code **)(*local_370 + 0x38))();
  }
  if (plVar15 != (longlong *)0x0) {
    (**(code **)(*plVar15 + 0x38))(plVar15);
  }
  if (local_2b8[0] != (longlong *)0x0) {
    (**(code **)(*local_2b8[0] + 0x38))();
  }
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))(plVar9);
  }
  (**(code **)(*local_300 + 0x38))();
  (**(code **)(*plVar4 + 0x38))(plVar4);
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))(plVar12);
  }
  if (local_308 != (longlong *)0x0) {
    (**(code **)(*local_308 + 0x38))();
  }
  if (local_2f8 != (longlong *)0x0) {
    (**(code **)(*local_2f8 + 0x38))();
  }
  local_1f0 = rglVarString::vftable;
  if (local_1e8 != 0) {
    FUN_18074b280();
  }
  local_1e8 = 0;
  local_1d8 = 0;
  local_1f0 = rglString_base::vftable;
  local_1d0 = rglVarString::vftable;
  if (local_1c8 != 0) {
    FUN_18074b280();
  }
  local_1c8 = 0;
  local_1b8 = 0;
  local_1d0 = rglString_base::vftable;
  local_1b0 = rglVarString::vftable;
  if (local_1a8 != 0) {
    FUN_18074b280();
  }
  local_1a8 = 0;
  local_198 = 0;
  local_1b0 = rglString_base::vftable;
  local_190 = rglVarString::vftable;
  if (local_188 != 0) {
    FUN_18074b280();
  }
  local_188 = 0;
  local_178 = 0;
  local_190 = rglString_base::vftable;
  local_170 = rglVarString::vftable;
  if (local_168 != 0) {
    FUN_18074b280();
  }
  local_168 = 0;
  local_158 = 0;
  local_170 = rglString_base::vftable;
  local_210 = rglVarString::vftable;
  if (local_208 != 0) {
    FUN_18074b280();
  }
  local_208 = 0;
  local_1f8 = 0;
  local_210 = rglString_base::vftable;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  local_148 = 0;
  local_138 = 0;
  local_150 = rglString_base::vftable;
  local_130 = rglVarString::vftable;
  if (local_128 != 0) {
    FUN_18074b280();
  }
  local_128 = 0;
  local_118 = 0;
  local_130 = rglString_base::vftable;
  local_110 = rglVarString::vftable;
  if (local_108 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* tiling_button_mesh_setup @ 0x180553cb0 */

/* WARNING: Removing unreachable block (ram,0x0001805540cd) */
/* WARNING: Removing unreachable block (ram,0x0001805540e1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
tiling_button_mesh_setup(longlong *param_1,longlong param_2,undefined8 *param_3,undefined4 *param_4,
             undefined8 param_5)

{
  float fVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  float *pfVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  bool bVar11;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  longlong *local_140;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  longlong *local_110;
  longlong *local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  undefined **local_e0;
  longlong local_d8;
  undefined4 local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined8 local_a0;
  longlong *local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  local_a0 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_1807231a0(param_2,&local_c0,"_left");
  FUN_1807231a0(param_2,&local_e0,"_right");
  FUN_1807231a0(param_2,&local_100,"_center");
  local_110 = (longlong *)0x0;
  local_108 = (longlong *)0x0;
  resource_find_mesh(DAT_180d91db8,&local_118,param_2);
  bVar11 = local_118 == (longlong *)0x0;
  if (bVar11) {
    puVar9 = (undefined8 *)resource_get_default_ui_mesh(0,&local_120);
    plVar8 = (longlong *)mesh_clone(*puVar9,&local_res10);
  }
  else {
    plVar8 = (longlong *)mesh_clone(local_118,&local_130);
  }
  plVar2 = (longlong *)*plVar8;
  *plVar8 = 0;
  local_98 = plVar2;
  if ((bVar11) && (local_res10 != (longlong *)0x0)) {
    (**(code **)(*local_res10 + 0x38))();
  }
  if ((bVar11) && (local_120 != (longlong *)0x0)) {
    (**(code **)(*local_120 + 0x38))();
  }
  if ((!bVar11) && (local_130 != (longlong *)0x0)) {
    (**(code **)(*local_130 + 0x38))();
  }
  resource_find_mesh(DAT_180d91db8,&local_140,&local_c0);
  bVar11 = local_140 == (longlong *)0x0;
  if (bVar11) {
    plVar8 = (longlong *)mesh_clone(plVar2,&local_130);
  }
  else {
    plVar8 = (longlong *)mesh_clone(local_140,&local_120);
  }
  plVar3 = (longlong *)*plVar8;
  *plVar8 = 0;
  local_res10 = (longlong *)0x0;
  local_110 = plVar3;
  if ((bVar11) && (local_130 != (longlong *)0x0)) {
    (**(code **)(*local_130 + 0x38))();
  }
  if ((!bVar11) && (local_120 != (longlong *)0x0)) {
    (**(code **)(*local_120 + 0x38))();
  }
  puVar9 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&local_138,&local_e0);
  plVar8 = (longlong *)*puVar9;
  *puVar9 = 0;
  local_res10 = local_140;
  if (local_140 != (longlong *)0x0) {
    lVar4 = *local_140;
    local_140 = plVar8;
    (**(code **)(lVar4 + 0x38))();
    plVar8 = local_140;
  }
  local_140 = plVar8;
  if (local_138 != (longlong *)0x0) {
    (**(code **)(*local_138 + 0x38))();
  }
  bVar11 = local_140 == (longlong *)0x0;
  if (bVar11) {
    plVar8 = (longlong *)mesh_clone(plVar3,&local_138);
  }
  else {
    plVar8 = (longlong *)mesh_clone(local_140,&local_130);
  }
  plVar5 = (longlong *)*plVar8;
  *plVar8 = 0;
  local_res10 = (longlong *)0x0;
  local_108 = plVar5;
  if ((bVar11) && (local_138 != (longlong *)0x0)) {
    (**(code **)(*local_138 + 0x38))();
  }
  if ((!bVar11) && (local_130 != (longlong *)0x0)) {
    (**(code **)(*local_130 + 0x38))();
  }
  pfVar7 = (float *)CONCAT44(param_5._4_4_,(undefined4)param_5);
  param_5._4_4_ = *(float *)((longlong)local_res18 + 4) + pfVar7[1];
  param_5._0_4_ = *param_4;
  local_res10 = (longlong *)*local_res18;
  FUN_180554620(plVar3,&local_res10,&param_5);
  param_5._4_4_ = (float)param_4[1];
  param_5._0_4_ = *param_4;
  local_res10 = (longlong *)CONCAT44(param_5._4_4_ - *pfVar7,*(undefined4 *)local_res18);
  FUN_180554620(plVar5,&local_res10,&param_5);
  puVar9 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&param_5,&local_100);
  plVar8 = (longlong *)*puVar9;
  *puVar9 = 0;
  local_138 = local_140;
  if (local_140 != (longlong *)0x0) {
    lVar4 = *local_140;
    local_140 = plVar8;
    (**(code **)(lVar4 + 0x38))();
    plVar8 = local_140;
  }
  local_140 = plVar8;
  if ((longlong *)CONCAT44(param_5._4_4_,(undefined4)param_5) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(param_5._4_4_,(undefined4)param_5) + 0x38))();
  }
  bVar11 = local_140 == (longlong *)0x0;
  if (bVar11) {
    plVar8 = (longlong *)mesh_clone(plVar2,&param_5);
  }
  else {
    plVar8 = (longlong *)mesh_clone(local_140,&local_res10);
  }
  plVar6 = (longlong *)*plVar8;
  *plVar8 = 0;
  local_138 = plVar6;
  if ((bVar11) && ((longlong *)CONCAT44(param_5._4_4_,(undefined4)param_5) != (longlong *)0x0)) {
    (**(code **)(*(longlong *)CONCAT44(param_5._4_4_,(undefined4)param_5) + 0x38))();
  }
  param_5._0_4_ = 0x3f800000;
  param_5._4_4_ = 1.0;
  local_res10 = (longlong *)0x0;
  FUN_180554620(plVar6,&local_res10,&param_5);
  mesh_compute_bounds(plVar6);
  if ((plVar3[0x37] != plVar5[0x37]) || (plVar3[0x37] != plVar6[0x37])) {
    FUN_180722640("Warning: Different materials are assigned to tiling button meshes!");
  }
  local_88 = _DAT_180ae2670;
  uStack_80 = _UNK_180ae2678;
  local_78 = _DAT_180ae2680;
  uStack_70 = _UNK_180ae2688;
  local_68 = DAT_180ae2690;
  uStack_64 = _UNK_180ae2694;
  uStack_60 = _UNK_180ae2698;
  uStack_5c = _UNK_180ae269c;
  local_58 = _DAT_180ae26a0;
  uStack_54 = _UNK_180ae26a4;
  uStack_50 = _UNK_180ae26a8;
  uStack_4c = _UNK_180ae26ac;
  mesh_merger_check_skinning_wrapper(plVar3,plVar5,&local_88);
  mesh_clone(plVar6,&local_128);
  fVar1 = pfVar7[1];
  param_5._0_4_ = 0;
  local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffff00000000);
  local_res20 = (undefined4 *)CONCAT44((float)local_res20[1] - fVar1,*local_res20);
  local_res18 = (undefined8 *)
                CONCAT44(fVar1 + *(float *)((longlong)local_res18 + 4),*(undefined4 *)local_res18);
  FUN_180554360(local_128,&local_res18,&local_res20,&local_res10,&param_5,*pfVar7 / fVar1);
  mesh_merger_check_skinning_wrapper(plVar3,local_128,&local_88);
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,puVar10);
  *param_1 = (longlong)plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (local_140 != (longlong *)0x0) {
    (**(code **)(*local_140 + 0x38))();
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if (local_118 != (longlong *)0x0) {
    (**(code **)(*local_118 + 0x38))();
  }
  (**(code **)(*plVar5 + 0x38))(plVar5);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  local_100 = rglVarString::vftable;
  if (local_f8 != 0) {
    FUN_18074b280();
  }
  local_f8 = 0;
  local_e8 = 0;
  local_100 = rglString_base::vftable;
  local_e0 = rglVarString::vftable;
  if (local_d8 != 0) {
    FUN_18074b280();
  }
  local_d8 = 0;
  local_c8 = 0;
  local_e0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  if (local_b8 != 0) {
    FUN_18074b280();
  }
  return param_1;
}




/* FUN_180554360 @ 0x180554360 */

void FUN_180554360(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  uVar2 = 0xfffffffffffffffe;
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
  FUN_18026f210(&local_50,param_2,param_3,param_4,param_5,param_6,uVar2);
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
  return;
}




/* FUN_1805544c0 @ 0x1805544c0 */

void FUN_1805544c0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  uVar2 = 0xfffffffffffffffe;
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
  FUN_18026eae0(&local_50,param_2,param_3,param_4,param_5,param_6,uVar2);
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
  return;
}




/* FUN_180554620 @ 0x180554620 */

void FUN_180554620(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *local_50;
  longlong *local_48;
  undefined1 local_40 [8];
  undefined8 local_38;
  longlong *local_28;
  char local_20;
  char local_1f;
  char local_1e;
  
  uVar2 = 0xfffffffffffffffe;
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x28))();
  }
  local_50 = (longlong *)0x0;
  local_48 = (longlong *)0x0;
  local_28 = (longlong *)0x0;
  local_38 = 0;
  local_40[0] = 0;
  FUN_18026b7e0(&local_50,param_1,0,param_4,uVar2);
  if (param_1 != (longlong *)0x0) {
    (**(code **)(*param_1 + 0x38))(param_1);
  }
  FUN_18026d190(&local_50,param_2,param_3);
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
  return;
}




/* FUN_180554760 @ 0x180554760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_180554760(undefined4 param_1,int param_2)

{
  longlong lVar1;
  float *pfVar2;
  bool bVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined4 *puVar14;
  longlong *in_RCX;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar22;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  float fVar23;
  float fVar24;
  undefined4 extraout_XMM0_Da_03;
  undefined4 uVar25;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  undefined1 auStack_378 [32];
  uint local_358;
  undefined1 local_350;
  uint local_348;
  undefined4 local_340;
  int local_338;
  undefined8 local_318;
  longlong *local_300;
  char local_2f8;
  int local_2f4;
  uint local_2f0;
  longlong local_2e8;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined8 local_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  float local_2b0;
  float local_2ac;
  ulonglong local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  ulonglong **local_280;
  float fStack_278;
  undefined4 uStack_274;
  longlong local_270;
  undefined4 local_268;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  char local_22c;
  longlong local_218;
  longlong lStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined4 local_1f8;
  char local_1f4;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  char local_1bc;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  char local_184;
  undefined8 local_180;
  undefined1 local_178 [8];
  undefined4 local_170;
  undefined1 local_168 [8];
  undefined4 local_160;
  undefined1 local_158 [12];
  undefined1 local_14c [20];
  ulonglong local_138 [8];
  ulonglong *local_f8;
  ulonglong *puStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  int local_d8;
  byte local_d4;
  ulonglong local_c8;
  
  local_180 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  lVar13 = in_RCX[1];
  local_1e0._0_4_ = param_1;
  local_2f4 = param_2;
  if (lVar13 == 0) {
    lVar13 = in_RCX[2];
    if (lVar13 == 0) goto LAB_18055483d;
    if ((*(byte *)(lVar13 + 0x139) & 1) != 0) {
      if ((*(byte *)(lVar13 + 0x139) & 4) == 0) goto LAB_18055483d;
      cVar8 = FUN_180413700(lVar13,in_RCX + 7);
      param_1 = extraout_XMM0_Da_00;
      goto joined_r0x00018055482f;
    }
  }
  else if ((*(byte *)(lVar13 + 0x139) & 1) != 0) {
    if ((*(byte *)(lVar13 + 0x139) & 4) == 0) goto LAB_18055483d;
    cVar8 = FUN_180413700(lVar13,in_RCX + 7);
    param_1 = extraout_XMM0_Da;
joined_r0x00018055482f:
    local_1e0._0_4_ = param_1;
    if (cVar8 != '\0') goto LAB_18055483d;
  }
  in_RCX[1] = 0;
  in_RCX[2] = 0;
  *(undefined4 *)(in_RCX + 8) = 0;
  local_1e0._0_4_ = param_1;
LAB_18055483d:
  if ((int)in_RCX[8] < param_2) {
    uVar19 = *(uint *)(*in_RCX + 0x98bc8);
    local_2f0 = uVar19;
    cVar8 = FUN_1805554a0(in_RCX + 7);
    lVar1 = _DAT_180ae2668;
    lVar13 = *in_RCX;
    if (cVar8 == '\0') {
      local_184 = '\0';
      local_1a8 = _DAT_180b28730;
      uStack_1a0 = _UNK_180b28738;
      local_188 = 0;
      local_198 = 0;
      uStack_190 = 0;
      local_350 = 1;
      local_358 = 0x2051b189;
      uVar25 = scene_get_height_at_position(lVar13,in_RCX + 3);
      if (local_184 == '\0') {
        return uVar25;
      }
      *(undefined4 *)(in_RCX + 4) = local_188;
      in_RCX[7] = in_RCX[3];
      *(undefined4 *)(in_RCX + 5) = (undefined4)local_1a8;
      *(undefined4 *)((longlong)in_RCX + 0x2c) = local_1a8._4_4_;
      *(undefined4 *)(in_RCX + 6) = (undefined4)uStack_1a0;
      *(undefined4 *)((longlong)in_RCX + 0x34) = uStack_1a0._4_4_;
      lVar13 = *in_RCX;
      local_1e0._0_4_ = (undefined4)local_1a8;
      if (*(longlong *)(lVar13 + 0x3220) - *(longlong *)(lVar13 + 0x3218) >> 3 != 0) {
        local_358 = local_358 & 0xffffff00;
        lVar13 = FUN_1804dd8f0(lVar13,in_RCX + 3,uVar19,DAT_180b26f2c);
        in_RCX[1] = lVar13;
        in_RCX[2] = lVar13;
        local_1e0._0_4_ = extraout_XMM0_Da_04;
      }
    }
    else {
      in_RCX[5] = _DAT_180ae2660;
      in_RCX[6] = lVar1;
      uVar7 = DAT_180b28950;
      uVar25 = DAT_180b26f2c;
      fVar6 = DAT_180b26e1c;
      fVar5 = DAT_180b26734;
      if (*(longlong *)(lVar13 + 0x3220) - *(longlong *)(lVar13 + 0x3218) >> 3 != 0) {
        local_2f8 = '\x01';
        do {
          local_2e8 = 0;
          lVar13 = in_RCX[1];
          if (((lVar13 != 0) && ((*(byte *)(lVar13 + 0x139) & 1) != 0)) &&
             ((*(byte *)(lVar13 + 0x139) & 2) == 0)) {
            lVar1 = *in_RCX;
            local_2ac = *(float *)((longlong)in_RCX + 0x1c) - *(float *)((longlong)in_RCX + 0x3c);
            local_2b0 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
            iVar9 = FUN_18041bce0(lVar1 + 0x2da0);
            FUN_180414c50(lVar1 + 0x2da0,iVar9);
            local_300 = &local_2e8;
            local_318 = 0;
            local_340 = *(undefined4 *)(lVar1 + 0x3398 + (longlong)iVar9 * 4);
            local_348 = local_2f0;
            local_350 = 0;
            local_338 = iVar9;
            cVar8 = FUN_18050b790(lVar13,0,in_RCX + 7,&local_2b0);
            *(undefined4 *)(lVar1 + 0x33b8 + (longlong)iVar9 * 4) = 0;
            uVar19 = local_2f0;
            if (cVar8 != '\0') {
              in_RCX[1] = local_2e8;
              in_RCX[2] = local_2e8;
              in_RCX[7] = in_RCX[3];
              uVar25 = FUN_180413960(local_2e8,in_RCX + 3);
              iVar9 = local_2f4;
              *(undefined4 *)(in_RCX + 4) = uVar25;
              if (local_2f4 < 3) {
                puVar14 = (undefined4 *)FUN_180413a20(uVar25,local_158,in_RCX + 7);
                uVar25 = puVar14[1];
                uVar22 = puVar14[1];
                uVar4 = puVar14[2];
                *(undefined4 *)(in_RCX + 5) = *puVar14;
                *(undefined4 *)((longlong)in_RCX + 0x2c) = uVar22;
                *(undefined4 *)(in_RCX + 6) = uVar4;
                *(undefined4 *)((longlong)in_RCX + 0x34) = 0x7f7fffff;
              }
              else {
                local_1f4 = '\0';
                local_218 = _DAT_180b28730;
                lStack_210 = _UNK_180b28738;
                local_1f8 = 0;
                local_208 = 0;
                uStack_200 = 0;
                local_350 = 1;
                local_358 = 0x2051b189;
                uVar25 = scene_get_height_at_position(*in_RCX,in_RCX + 3);
                if (local_1f4 != '\0') {
                  *(undefined4 *)(in_RCX + 4) = local_1f8;
                  in_RCX[5] = local_218;
                  in_RCX[6] = lStack_210;
                  *(int *)(in_RCX + 8) = iVar9;
                  return local_1f8;
                }
              }
              *(int *)(in_RCX + 8) = iVar9;
              return uVar25;
            }
          }
          if (local_2f4 == 1) {
            local_280 = &local_f8;
            uVar22 = 0;
            local_f8 = (ulonglong *)0x0;
            puStack_f0 = (ulonglong *)0x0;
            local_e8 = 0;
            local_e0 = 3;
            local_d4 = 1;
            local_d8 = 0;
            lVar13 = *in_RCX;
            if (*(longlong *)(lVar13 + 0x3220) - *(longlong *)(lVar13 + 0x3218) >> 3 != 0) {
              puVar10 = (undefined8 *)FUN_18040eab0(lVar13 + 0x2bb0,in_RCX + 3);
              puVar15 = (ulonglong *)puVar10[1];
              uVar22 = extraout_XMM0_Da_01;
              for (puVar11 = (ulonglong *)*puVar10; puVar11 != puVar15; puVar11 = puVar11 + 1) {
                uVar17 = *puVar11;
                local_2a8 = uVar17;
                if ((((*(uint *)(uVar17 + 0x134) & uVar19 & 0xfffffffe) == (uVar19 & 0xfffffffe)) ||
                    ((*(uint *)(uVar17 + 0x134) & 1) != 0)) &&
                   (((*(byte *)(uVar17 + 0x139) & 1) != 0 &&
                    (((*(byte *)(uVar17 + 0x139) & 2) == 0 &&
                     (cVar8 = FUN_180413700(uVar17,in_RCX + 3), uVar22 = extraout_XMM0_Da_02,
                     cVar8 != '\0')))))) {
                  if (local_d4 != 0) {
                    if (local_d8 + 1 < 9) {
                      local_138[local_d8] = uVar17;
                      local_d8 = local_d8 + 1;
                      goto LAB_180554a7d;
                    }
                    FUN_18041bf60(local_138);
                  }
                  uVar22 = vector_push_back(&local_f8,&local_2a8);
                }
LAB_180554a7d:
              }
            }
            uVar17 = 0;
            uVar21 = (ulonglong)local_d4;
            iVar9 = local_d8;
            if (local_d4 == 0) {
              iVar9 = (int)((longlong)puStack_f0 - (longlong)local_f8 >> 3);
            }
            if (iVar9 == 0) {
              if (local_2e8 == 0) {
                lVar13 = in_RCX[1];
                if (((lVar13 != 0) && ((*(byte *)(lVar13 + 0x139) & 1) != 0)) &&
                   ((*(byte *)(lVar13 + 0x139) & 2) == 0)) {
                  local_294 = *(float *)((longlong)in_RCX + 0x1c) -
                              *(float *)((longlong)in_RCX + 0x3c);
                  local_298 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
                  FUN_180411e20(lVar13,local_168,in_RCX + 7,&local_298);
                  uVar22 = local_160;
                  goto LAB_180554b76;
                }
              }
              else {
                local_29c = *(float *)((longlong)in_RCX + 0x1c) -
                            *(float *)((longlong)in_RCX + 0x3c);
                local_2a0 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
                FUN_180411e20(local_2e8,local_178,in_RCX + 7,&local_2a0);
                uVar22 = local_170;
LAB_180554b76:
                *(undefined4 *)(in_RCX + 4) = uVar22;
              }
              in_RCX[1] = 0;
              in_RCX[2] = local_2e8;
            }
            else {
              if (iVar9 == 1) {
                puVar11 = local_138;
                if (local_d4 == 0) {
                  puVar11 = local_f8;
                }
                uVar17 = *puVar11;
              }
              else {
                iVar18 = 0;
                local_280 = (ulonglong **)in_RCX[3];
                fStack_278 = *(float *)(in_RCX + 4);
                uStack_274 = *(undefined4 *)((longlong)in_RCX + 0x24);
                lVar13 = in_RCX[1];
                if (((lVar13 != 0) && ((*(byte *)(lVar13 + 0x139) & 1) != 0)) &&
                   ((*(byte *)(lVar13 + 0x139) & 2) == 0)) {
                  local_28c = *(float *)((longlong)in_RCX + 0x1c) -
                              *(float *)((longlong)in_RCX + 0x3c);
                  local_290 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
                  plVar12 = (longlong *)FUN_180411e20(lVar13,local_14c,in_RCX + 7,&local_290);
                  local_280 = (ulonglong **)*plVar12;
                  fStack_278 = *(float *)(plVar12 + 1);
                  uStack_274 = *(undefined4 *)((longlong)plVar12 + 0xc);
                  uVar21 = (ulonglong)local_d4;
                }
                puVar11 = local_f8;
                puVar15 = local_138;
                if ((char)uVar21 == '\0') {
                  puVar15 = local_f8;
                }
                fVar23 = (float)FUN_180413960(*puVar15,in_RCX + 3);
                fVar28 = fStack_278;
                cVar8 = (char)uVar21;
                fVar23 = (float)((uint)(fVar23 - fStack_278) & uVar7);
                uVar20 = 1;
                if (1 < iVar9) {
                  puVar15 = puVar11;
                  do {
                    puVar15 = puVar15 + 1;
                    puVar16 = (ulonglong *)
                              (((longlong)local_138 - (longlong)puVar11) + (longlong)puVar15);
                    if ((char)uVar21 == '\0') {
                      puVar16 = puVar15;
                    }
                    fVar24 = (float)FUN_180413960(*puVar16,in_RCX + 3);
                    cVar8 = (char)uVar21;
                    if ((float)((uint)(fVar24 - fVar28) & uVar7) < fVar23) {
                      uVar17 = uVar20 & 0xffffffff;
                    }
                    iVar18 = (int)uVar17;
                    uVar19 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar19;
                  } while ((int)uVar19 < iVar9);
                }
                if (cVar8 != '\0') {
                  puVar11 = local_138;
                }
                uVar17 = puVar11[iVar18];
              }
              in_RCX[1] = uVar17;
              in_RCX[2] = uVar17;
              uVar22 = FUN_180413960(uVar17,in_RCX + 3);
              *(undefined4 *)(in_RCX + 4) = uVar22;
            }
            in_RCX[7] = in_RCX[3];
            if (uVar17 != 0) {
              pfVar2 = *(float **)(uVar17 + 0x80);
              if ((*(char *)(uVar17 + 0xa8) == '\x03') ||
                 ((**(float **)(uVar17 + 0x90) - *pfVar2) *
                  (*(float *)((longlong)in_RCX + 0x3c) - pfVar2[1]) -
                  (*(float *)(in_RCX + 7) - *pfVar2) * ((*(float **)(uVar17 + 0x90))[1] - pfVar2[1])
                  < 0.0)) {
                uVar22 = (undefined4)*(undefined8 *)(uVar17 + 0xd0);
                uStack_2dc = (undefined4)((ulonglong)*(undefined8 *)(uVar17 + 0xd0) >> 0x20);
                uStack_2d8 = *(undefined4 *)(uVar17 + 0xd8);
              }
              else {
                uVar22 = (undefined4)*(undefined8 *)(uVar17 + 0xdc);
                uStack_2dc = (undefined4)((ulonglong)*(undefined8 *)(uVar17 + 0xdc) >> 0x20);
                uStack_2d8 = *(undefined4 *)(uVar17 + 0xe4);
              }
              local_2d0 = CONCAT44(uStack_2dc,uVar22);
              uStack_2d4 = 0x7f7fffff;
              *(undefined4 *)(in_RCX + 5) = uVar22;
              *(undefined4 *)((longlong)in_RCX + 0x2c) = uStack_2dc;
              *(undefined4 *)(in_RCX + 6) = uStack_2d8;
              *(undefined4 *)((longlong)in_RCX + 0x34) = 0x7f7fffff;
              local_2e0 = uVar22;
              local_2c8 = uStack_2d8;
            }
            *(undefined4 *)(in_RCX + 8) = 1;
            if (local_d4 == 0) {
              puStack_f0 = local_f8;
              local_d4 = 1;
            }
            local_d8 = 0;
            local_280 = &local_f8;
            if (local_f8 != (ulonglong *)0x0) {
              uVar22 = FUN_18074b280();
            }
          }
          else if (local_2e8 == 0) {
            fVar24 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
            fVar27 = *(float *)((longlong)in_RCX + 0x1c) - *(float *)((longlong)in_RCX + 0x3c);
            fVar23 = fVar27 * fVar27 + fVar24 * fVar24;
            fVar23 = fVar23 + (float)(fVar23 <= fVar5) * fVar5;
            auVar26 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
            fVar28 = auVar26._0_4_;
            fVar28 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar23 * fVar28 * fVar28);
            bVar3 = fVar6 < fVar28 * fVar23;
            if (bVar3) {
              local_2c0 = CONCAT44(fVar27 * fVar28 + *(float *)((longlong)in_RCX + 0x3c),
                                   fVar24 * fVar28 + *(float *)(in_RCX + 7));
              uStack_2b8 = CONCAT44(0x7f7fffff,(int)in_RCX[4]);
            }
            else {
              local_2c0 = in_RCX[3];
              uStack_2b8 = in_RCX[4];
            }
            local_22c = '\0';
            local_250 = _DAT_180b28730;
            uStack_248 = _UNK_180b28738;
            local_230 = 0;
            local_240 = 0;
            uStack_238 = 0;
            local_350 = 1;
            local_358 = 0x2051b189;
            uVar22 = scene_get_height_at_position(*in_RCX);
            if (local_22c == '\0') {
              local_2f8 = '\0';
              *(undefined4 *)(in_RCX + 8) = 0;
            }
            else {
              *(undefined4 *)(in_RCX + 4) = local_230;
              in_RCX[7] = local_2c0;
              local_358 = local_358 & 0xffffff00;
              lVar13 = FUN_1804dd8f0(*in_RCX,&local_2c0,uVar19,uVar25);
              in_RCX[1] = lVar13;
              in_RCX[2] = lVar13;
              uVar22 = extraout_XMM0_Da_03;
              if (!bVar3) {
                *(undefined4 *)(in_RCX + 8) = 3;
                *(undefined4 *)(in_RCX + 5) = (undefined4)local_250;
                *(undefined4 *)((longlong)in_RCX + 0x2c) = local_250._4_4_;
                *(undefined4 *)(in_RCX + 6) = (undefined4)uStack_248;
                *(undefined4 *)((longlong)in_RCX + 0x34) = uStack_248._4_4_;
                uVar22 = (undefined4)local_250;
              }
            }
          }
          else {
            in_RCX[1] = 0;
            in_RCX[2] = 0;
            local_288 = *(float *)(in_RCX + 3) - *(float *)(in_RCX + 7);
            local_284 = *(float *)((longlong)in_RCX + 0x1c) - *(float *)((longlong)in_RCX + 0x3c);
            FUN_180411e20(local_288,&local_270,in_RCX + 7,&local_288);
            in_RCX[7] = local_270;
            *(undefined4 *)(in_RCX + 4) = local_268;
            uVar22 = local_268;
          }
          if (local_2f4 <= (int)in_RCX[8]) {
            return uVar22;
          }
          uVar19 = local_2f0;
          if (local_2f8 == '\0') {
            return uVar22;
          }
        } while( true );
      }
      *(undefined4 *)(in_RCX + 4) = 0x447a0000;
      local_1bc = '\0';
      local_1e0 = _DAT_180b28730;
      uStack_1d8 = _UNK_180b28738;
      local_1c0 = 0;
      local_1d0 = 0;
      uStack_1c8 = 0;
      local_350 = 1;
      local_358 = 0x2051b189;
      uVar25 = scene_get_height_at_position(lVar13,in_RCX + 3);
      if (local_1bc == '\0') {
        *(undefined4 *)(in_RCX + 8) = 0;
        return uVar25;
      }
      *(undefined4 *)(in_RCX + 4) = local_1c0;
      in_RCX[7] = in_RCX[3];
      *(undefined4 *)(in_RCX + 5) = (undefined4)local_1e0;
      *(undefined4 *)((longlong)in_RCX + 0x2c) = local_1e0._4_4_;
      *(undefined4 *)(in_RCX + 6) = (undefined4)uStack_1d8;
      *(undefined4 *)((longlong)in_RCX + 0x34) = uStack_1d8._4_4_;
    }
    *(undefined4 *)(in_RCX + 8) = 3;
  }
  return (undefined4)local_1e0;
}




/* FUN_180555250 @ 0x180555250 */

undefined4 * FUN_180555250(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_180554760(param_1,2);
  uVar1 = DAT_180b2759c;
  if (1 < *(int *)(param_1 + 0x40)) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  param_2[1] = *(undefined4 *)(param_1 + 0x1c);
  param_2[2] = uVar1;
  param_2[3] = 0x7f7fffff;
  return param_2;
}




/* FUN_1805552b0 @ 0x1805552b0 */

void FUN_1805552b0(longlong *param_1)

{
  short sVar1;
  longlong lVar2;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_res10[0] = (undefined4)param_1[3];
  sVar1 = _fdtest(local_res10);
  if (sVar1 != 2) {
    local_res8[0] = *(undefined4 *)((longlong)param_1 + 0x1c);
    sVar1 = _fdtest(local_res8);
    if (((sVar1 != 2) && (FUN_180554760(param_1,2), param_1[2] == 0)) &&
       (lVar2 = *param_1, *(longlong *)(lVar2 + 0x3220) - *(longlong *)(lVar2 + 0x3218) >> 3 != 0))
    {
      FUN_180554760(param_1,2);
      local_10 = DAT_180b2759c;
      if (1 < (int)param_1[8]) {
        local_10 = (int)param_1[4];
      }
      local_14 = *(undefined4 *)((longlong)param_1 + 0x1c);
      local_18 = (undefined4)param_1[3];
      local_c = DAT_180b27598;
      lVar2 = FUN_18041aee0(lVar2 + 0x2da0,&local_18,lVar2 + 0x2bb0,0,0,0,DAT_180b26f2c,0);
      param_1[2] = lVar2;
    }
  }
  return;
}




/* FUN_1805553e0 @ 0x1805553e0 */

void FUN_1805553e0(longlong param_1,float *param_2)

{
  if ((*param_2 != *(float *)(param_1 + 0x18)) || (param_2[1] != *(float *)(param_1 + 0x1c))) {
    if (*(int *)(param_1 + 0x40) != 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)param_2;
  }
  return;
}




/* FUN_180555410 @ 0x180555410 */

void FUN_180555410(longlong param_1)

{
  if (*(char *)(param_1 + 100) == '\0') {
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x40);
    *(undefined1 *)(param_1 + 100) = 1;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(longlong *)(param_1 + 0x40) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180555460 @ 0x180555460 */

undefined4 FUN_180555460(longlong param_1,int param_2)

{
  FUN_180554760();
  if (*(int *)(param_1 + 0x40) < param_2) {
    return DAT_180b2759c;
  }
  return *(undefined4 *)(param_1 + 0x20);
}




/* FUN_1805554a0 @ 0x1805554a0 */

undefined2 FUN_1805554a0(undefined4 *param_1)

{
  short sVar1;
  undefined4 local_res8 [8];
  
  local_res8[0] = *param_1;
  sVar1 = _fdtest(local_res8);
  if (sVar1 != 2) {
    local_res8[0] = param_1[1];
    sVar1 = _fdtest(local_res8);
    if (sVar1 != 2) {
      return 1;
    }
  }
  return 0;
}




/* FUN_1805554f0 @ 0x1805554f0 */

undefined8 * FUN_1805554f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglNull_anim_tree::vftable;
  *param_1 = rglAnim_tree::vftable;
  *param_1 = rglAnim_node::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180555540 @ 0x180555540 */

void FUN_180555540(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3,0xfffffffffffffffe);
  *puVar1 = rglAnim_node::vftable;
  *puVar1 = rglAnim_tree::vftable;
  puVar1[9] = 0;
  puVar1[10] = 0;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  *puVar1 = rglNull_anim_tree::vftable;
  return;
}




/* FUN_1805555a0 @ 0x1805555a0 */

undefined4 FUN_1805555a0(void)

{
  return DAT_180da1170;
}




/* texture_view_register @ 0x1805555b0 */

undefined8 * texture_view_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xf;
  strcpy_s((char *)param_2[1],0x80,"rglTexture_view");
  return param_2;
}




/* FUN_180555630 @ 0x180555630 */

void * FUN_180555630(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x118) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x118) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x110) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x110) + 0x38))();
  }
  FUN_180281a10(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* texture_view_log @ 0x1805556a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong texture_view_log(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined1 *_Src;
  uint uVar15;
  char *pcVar16;
  undefined1 auStack_2d8 [32];
  undefined8 *local_2b8;
  longlong *local_2a8;
  longlong *local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined2 local_28c;
  undefined8 local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined1 local_274;
  undefined4 local_270;
  undefined8 local_26c;
  undefined8 local_264;
  undefined2 local_25c;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined4 local_238;
  undefined2 local_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined1 local_220;
  undefined8 local_218;
  undefined8 local_208;
  undefined **local_1f8;
  char *local_1f0;
  uint local_1e8;
  char local_1e0 [72];
  undefined8 local_198 [42];
  ulonglong local_48;
  
  local_208 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  lVar11 = 0;
  if (*(longlong *)(param_1 + 0x110) != 0) {
    if (*(char *)(param_1 + 0x120) != '\0') {
      task_drain_all_queues();
      *(undefined1 *)(param_1 + 0x120) = 0;
    }
    lVar11 = alloc_frame_render_context();
    local_1f8 = rglConstString<64>::vftable;
    local_1f0 = local_1e0;
    local_1e0[0] = '\0';
    local_1e8 = 0xd;
    strcpy_s(local_1e0,0x40,"TextureView::");
    puVar2 = *(undefined1 **)(*(longlong *)(param_1 + 0x110) + 0x18);
    _Src = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      _Src = puVar2;
    }
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (_Src[lVar12] != '\0');
    iVar10 = (int)lVar12;
    if (0 < iVar10) {
      uVar15 = local_1e8 + iVar10;
      if (uVar15 < 0x3f) {
        memcpy(local_1f0 + local_1e8,_Src,(longlong)(iVar10 + 1));
        local_1e8 = uVar15;
      }
    }
    pcVar16 = "";
    if (local_1f0 != (char *)0x0) {
      pcVar16 = local_1f0;
    }
    (**(code **)(*(longlong *)(lVar11 + 0x8520) + 0x10))((longlong *)(lVar11 + 0x8520),pcVar16);
    plVar3 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
    if (plVar3 != (longlong *)0x0) {
      local_2a8 = plVar3;
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    local_2a8 = *(longlong **)(lVar11 + 0xe698);
    *(longlong **)(lVar11 + 0xe698) = plVar3;
    if (local_2a8 != (longlong *)0x0) {
      (**(code **)(*local_2a8 + 0x38))();
    }
    local_2a0 = *(longlong **)(lVar11 + 0xe6b0);
    *(undefined8 *)(lVar11 + 0xe6b0) = 0;
    if (local_2a0 != (longlong *)0x0) {
      (**(code **)(*local_2a0 + 0x38))();
    }
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(lVar11 + 0x16c30) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(lVar11 + 0x16c34) = uVar4;
    *(undefined4 *)(lVar11 + 0x16c38) = uVar5;
    *(undefined4 *)(lVar11 + 0x16c3c) = uVar6;
    *(undefined8 *)(lVar11 + 0x16c40) = *(undefined8 *)(param_1 + 0x50);
    *(undefined2 *)(lVar11 + 0x16c4e) = 0x100;
    *(undefined1 *)(lVar11 + 0xea49) = 0;
    *(undefined4 *)(lVar11 + 4) = *(undefined4 *)(param_1 + 0xec);
    camera_init_defaults(local_198);
    lVar12 = 2;
    puVar8 = (undefined8 *)(lVar11 + 0x30);
    puVar9 = local_198;
    do {
      puVar14 = puVar9;
      puVar13 = puVar8;
      uVar7 = puVar14[1];
      *puVar13 = *puVar14;
      puVar13[1] = uVar7;
      uVar7 = puVar14[3];
      puVar13[2] = puVar14[2];
      puVar13[3] = uVar7;
      uVar7 = puVar14[5];
      puVar13[4] = puVar14[4];
      puVar13[5] = uVar7;
      uVar7 = puVar14[7];
      puVar13[6] = puVar14[6];
      puVar13[7] = uVar7;
      uVar7 = puVar14[9];
      puVar13[8] = puVar14[8];
      puVar13[9] = uVar7;
      uVar7 = puVar14[0xb];
      puVar13[10] = puVar14[10];
      puVar13[0xb] = uVar7;
      uVar7 = puVar14[0xd];
      puVar13[0xc] = puVar14[0xc];
      puVar13[0xd] = uVar7;
      uVar7 = puVar14[0xf];
      puVar13[0xe] = puVar14[0xe];
      puVar13[0xf] = uVar7;
      lVar12 = lVar12 + -1;
      puVar8 = puVar13 + 0x10;
      puVar9 = puVar14 + 0x10;
    } while (lVar12 != 0);
    uVar7 = puVar14[0x11];
    puVar13[0x10] = puVar14[0x10];
    puVar13[0x11] = uVar7;
    uVar7 = puVar14[0x13];
    puVar13[0x12] = puVar14[0x12];
    puVar13[0x13] = uVar7;
    uVar7 = puVar14[0x15];
    puVar13[0x14] = puVar14[0x14];
    puVar13[0x15] = uVar7;
    uVar4 = *(undefined4 *)((longlong)puVar14 + 0xb4);
    uVar5 = *(undefined4 *)(puVar14 + 0x17);
    uVar6 = *(undefined4 *)((longlong)puVar14 + 0xbc);
    *(undefined4 *)(puVar13 + 0x16) = *(undefined4 *)(puVar14 + 0x16);
    *(undefined4 *)((longlong)puVar13 + 0xb4) = uVar4;
    *(undefined4 *)(puVar13 + 0x17) = uVar5;
    *(undefined4 *)((longlong)puVar13 + 0xbc) = uVar6;
    uVar4 = *(undefined4 *)((longlong)puVar14 + 0xc4);
    uVar5 = *(undefined4 *)(puVar14 + 0x19);
    uVar6 = *(undefined4 *)((longlong)puVar14 + 0xcc);
    *(undefined4 *)(puVar13 + 0x18) = *(undefined4 *)(puVar14 + 0x18);
    *(undefined4 *)((longlong)puVar13 + 0xc4) = uVar4;
    *(undefined4 *)(puVar13 + 0x19) = uVar5;
    *(undefined4 *)((longlong)puVar13 + 0xcc) = uVar6;
    FUN_180289a90(lVar11);
    if (*(char *)(param_1 + 0xfc) != '\0') {
      *(uint *)(lVar11 + 4) = *(uint *)(lVar11 + 4) | 0x40000;
    }
    *(undefined4 *)(lVar11 + 0x16d08) = 0xff000000;
    *(undefined4 *)(lVar11 + 0xea44) = *(undefined4 *)(param_1 + 0xf8);
    local_298 = 0;
    local_290 = 0xffffffff;
    local_28c = 0xff00;
    local_288 = 0;
    local_280 = 0xffffffffffffffff;
    local_278 = 0xffffffff;
    local_274 = 0xff;
    local_270 = 0xffffffff;
    local_26c = 0;
    local_264 = 0;
    local_25c = 0x400;
    local_258 = 0;
    local_250 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    local_234 = 0;
    local_230 = 0;
    local_228 = 0;
    local_220 = 0;
    local_218 = 0;
    local_2b8 = &local_298;
    mesh_render_submit(*(undefined8 *)(param_1 + 0x118),lVar11,&DAT_180ae2670,0);
    LOCK();
    piVar1 = (int *)(param_2 + 0x16a60);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(longlong *)(param_2 + 60000 + (longlong)iVar10 * 8) = lVar11;
    uVar7 = *(undefined8 *)(param_2 + 0xea54);
    *(undefined8 *)(lVar11 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
    *(undefined8 *)(lVar11 + 0xea54) = uVar7;
  }
  return lVar11;
}




/* show_texture @ 0x180555a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void show_texture(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  longlong *local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined2 local_d8;
  undefined1 local_d6;
  undefined4 local_d4;
  undefined1 local_d0;
  undefined8 local_c8;
  longlong local_c0 [3];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_98 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_118 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xc;
  strcpy_s(local_70,0x40,"show_texture");
  resource_find_material_warn(uVar1,&local_100,&local_88,1);
  local_118 = 1;
  local_88 = rglString_base::vftable;
  uVar3 = material_copy(local_100,&local_110);
  local_118 = 0;
  if (local_100 != (longlong *)0x0) {
    uVar3 = (**(code **)(*local_100 + 0x38))();
  }
  puVar2 = (undefined8 *)resource_get_decal_mesh(uVar3,&local_108);
  puVar2 = (undefined8 *)mesh_clone(*puVar2,&local_f0);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_f8 = *(longlong **)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (local_f0 != (longlong *)0x0) {
    (**(code **)(*local_f0 + 0x38))();
  }
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  FUN_1802690f0(local_110,0,*(undefined8 *)(param_1 + 0x110));
  mesh_set_material(*(undefined8 *)(param_1 + 0x118),&local_110);
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0xffffffff;
  local_d8 = 1;
  local_d6 = 0;
  local_d4 = 0xffffffff;
  local_d0 = 1;
  local_c8 = 0;
  local_108 = local_c0;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_a8 = 3;
  local_a0 = 0;
  render_set_uses_clip_planes(*(undefined8 *)(param_1 + 0x118),&local_e8);
  local_108 = local_c0;
  if (local_c0[0] != 0) {
    FUN_18074b280();
  }
  if (local_110 != (longlong *)0x0) {
    (**(code **)(*local_110 + 0x38))();
  }
  return;
}




/* FUN_180555c30 @ 0x180555c30 */

undefined8 *
FUN_180555c30(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0xf,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_rglTexture_view_180b131e8._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_rglTexture_view_180b131e8._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(param_2 + 2) = 0xf;
  return param_2;
}




/* FUN_180555cb0 @ 0x180555cb0 */

undefined8 * FUN_180555cb0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = rglString_base::vftable;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[6] = rglVarString::vftable;
  param_1[9] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[10] = rglString_base::vftable;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[10] = rglVarString::vftable;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = _guard_check_icall;
  *(undefined1 *)((longlong)param_1 + 0x7c) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return param_1;
}




/* FUN_180555d60 @ 0x180555d60 */

void FUN_180555d60(longlong param_1)

{
  longlong *plVar1;
  undefined1 *puVar2;
  longlong *local_18;
  undefined4 uStack_10;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  if (plVar1 == (longlong *)0x0) {
    uStack_10 = 0xffffffff;
  }
  else {
    uStack_10 = (**(code **)(*plVar1 + 8))(plVar1);
  }
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x38) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 0x38);
  }
  local_18 = plVar1;
  (**(code **)(DAT_180d95e48 + 0x2b8))(puVar2,&local_18);
  FUN_180556f60(param_1);
  FUN_18074b280(param_1);
  return;
}




/* FUN_180555de0 @ 0x180555de0 */

undefined4 FUN_180555de0(void)

{
  return DAT_180da1174;
}




/* thumbnail_creator_view_register @ 0x180555df0 */

undefined8 * thumbnail_creator_view_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x19;
  strcpy_s((char *)param_2[1],0x80,"rglThumbnail_creator_view");
  return param_2;
}




/* load_envmap_cubemaps @ 0x180555e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * load_envmap_cubemaps(undefined8 *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 auStack_e8 [32];
  longlong *local_c8;
  longlong *local_c0 [2];
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined **local_a0;
  code **local_98;
  code *local_90;
  code *local_88 [4];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  ulonglong uVar5;
  
  local_b0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar5 = 0;
  local_a8 = param_1;
  rgl_view_output_register();
  *param_1 = rglThumbnail_creator_view::vftable;
  puVar3 = param_1 + 0x25;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 3;
  *puVar3 = puVar3;
  param_1[0x26] = puVar3;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 3;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 3;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x36) = 3;
  local_c8 = param_1 + 0x37;
  _Mtx_init_in_situ(local_c8,2);
  plVar1 = param_1 + 0x41;
  *plVar1 = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x44) = 3;
  param_1[0x22] = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x3c;
  local_a0 = rglConstString<32>::vftable;
  local_98 = local_88;
  local_88[0] = (code *)((ulonglong)local_88[0] & 0xffffffffffffff00);
  local_90 = (code *)CONCAT44(local_90._4_4_,0x15);
  local_c8 = plVar1;
  strcpy_s((char *)local_88,0x20,"vlandia_city_a_envmap");
  puVar3 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_c8,&local_a0,0);
  local_c0[0] = (longlong *)*puVar3;
  vector_push_back(plVar1,local_c0);
  if (local_c8 != (longlong *)0x0) {
    (**(code **)(*local_c8 + 0x38))();
  }
  local_a0 = rglString_base::vftable;
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 0x17;
  strcpy_s(local_50,0x20,"inventory_scene_cubemap");
  puVar3 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,local_c0,&local_68,0);
  local_c8 = (longlong *)*puVar3;
  vector_push_back(plVar1,&local_c8);
  if (local_c0[0] != (longlong *)0x0) {
    (**(code **)(*local_c0[0] + 0x38))();
  }
  local_68 = rglString_base::vftable;
  lVar7 = *plVar1;
  uVar6 = uVar5;
  if (param_1[0x42] - lVar7 >> 3 != 0) {
    do {
      lVar7 = *(longlong *)(lVar7 + uVar6);
      puVar2 = (uint *)(lVar7 + 0x328);
      *puVar2 = *puVar2 | 0x20000000;
      local_a0 = (undefined **)0x0;
      local_98 = (code **)0x0;
      local_90 = (code *)0x0;
      local_88[0] = _guard_check_icall;
      FUN_180279290(lVar7,1,0xffffffff,&local_a0);
      if (local_90 != (code *)0x0) {
        (*local_90)(&local_a0,0,0);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar7 = *plVar1;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[0x42] - lVar7 >> 3));
  }
  return param_1;
}




/* FUN_180556160 @ 0x180556160 */

void * FUN_180556160(void *param_1,ulonglong param_2)

{
  FUN_180556240();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1805561a0 @ 0x1805561a0 */

void FUN_1805561a0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18055a220(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_1805561d0 @ 0x1805561d0 */

void FUN_1805561d0(void)

{
  FUN_180559e20();
  return;
}




/* FUN_1805561f0 @ 0x1805561f0 */

void FUN_1805561f0(void)

{
  FUN_180559f80();
  return;
}




/* FUN_180556210 @ 0x180556210 */

void FUN_180556210(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18055a220(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180556240 @ 0x180556240 */

void FUN_180556240(undefined8 *param_1)

{
  longlong **pplVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  uint in_stack_ffffffffffffff98;
  
  *param_1 = rglThumbnail_creator_view::vftable;
  thread_exit_cleanup(DAT_180d8dce8);
  plVar6 = param_1 + 0x2b;
  FUN_180559e90(plVar6);
  plVar5 = param_1 + 0x33;
  lVar7 = param_1[0x34];
  if (lVar7 != *plVar5) {
    do {
      lVar7 = lVar7 + -0xa8;
      unregister_cached_entity(param_1,lVar7);
    } while (lVar7 != *plVar5);
  }
  iVar8 = 0;
  plVar2 = param_1 + 0x2f;
  lVar7 = *plVar2;
  if (param_1[0x30] - lVar7 >> 4 != 0) {
    lVar9 = 0;
    do {
      lVar3 = *(longlong *)(lVar9 + 8 + lVar7);
      if (*(longlong *)(lVar9 + lVar7) == *(longlong *)(lVar3 + 0x20)) {
        FUN_180345110(lVar3,1,1,1,in_stack_ffffffffffffff98 & 0xffffff00);
        FUN_18034d870(*(undefined8 *)(lVar9 + 8 + lVar7),1);
        uVar4 = *(undefined8 *)(lVar9 + lVar7);
        local_res18 = &local_res10;
        local_res10 = *(longlong **)(lVar9 + 8 + lVar7);
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x28))();
        }
        local_res20 = &local_res10;
        in_stack_ffffffffffffff98 = 0;
        rglscene_remove_entity(uVar4,local_res10);
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x10;
      lVar7 = *plVar2;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(param_1[0x30] - lVar7 >> 4));
  }
  FUN_180559ef0(plVar2);
  local_res10 = param_1 + 0x41;
  if (*local_res10 != 0) {
    FUN_18074b280();
  }
  local_res10 = param_1 + 0x37;
  _Mtx_destroy_in_situ();
  local_res10 = plVar5;
  FUN_180559f80(plVar5);
  local_res10 = plVar2;
  FUN_1802922a0(plVar2);
  local_res10 = plVar6;
  FUN_180559e20(plVar6);
  plVar6 = (longlong *)param_1[0x27];
  while (local_res10 = plVar6, plVar6 != (longlong *)0x0) {
    FUN_18055a220(param_1 + 0x25,*plVar6);
    plVar5 = (longlong *)plVar6[1];
    pplVar1 = (longlong **)(plVar6 + 4);
    local_res18 = pplVar1;
    if ((longlong *)plVar6[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar6[5] + 0x38))();
    }
    if (*pplVar1 != (longlong *)0x0) {
      (**(code **)(**pplVar1 + 0x38))();
    }
    FUN_18074b280(plVar6);
    plVar6 = plVar5;
  }
  FUN_180281a10(param_1);
  return;
}




/* FUN_1805564a0 @ 0x1805564a0 */

undefined8 *
FUN_1805564a0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x19,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_rglThumbnail_creator_view_180b13338._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_rglThumbnail_creator_view_180b13338._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined8 *)(pcVar1 + 0x10) = s_rglThumbnail_creator_view_180b13338._16_8_;
  *(undefined2 *)(pcVar1 + 0x18) = s_rglThumbnail_creator_view_180b13338._24_2_;
  *(undefined4 *)(param_2 + 2) = 0x19;
  return param_2;
}




/* FUN_180556530 @ 0x180556530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180556530(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined1 auStack_108 [32];
  longlong *local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  longlong *local_d0;
  longlong **local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  longlong local_a8 [2];
  undefined2 local_98;
  undefined1 local_96;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_46;
  undefined1 local_42;
  ulonglong local_38;
  
  local_c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_d8 = 0;
  plVar7 = *(longlong **)(param_1 + 0x18);
  lVar5 = FUN_1802777c0(plVar7);
  if (((*(longlong *)(lVar5 + 8) != 0) || (*(longlong *)(lVar5 + 0x10) != 0)) &&
     (lVar5 = plVar7[0x65], *(int *)((longlong)plVar7 + 0x324) == 1)) {
    local_a8[0] = 0;
    local_a8[1] = 0;
    local_98 = 0;
    local_96 = 3;
    local_46 = 0;
    local_54 = 0;
    local_4c = 0;
    local_48 = 0;
    local_42 = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    uVar6 = FUN_1802777c0(*(undefined8 *)(param_1 + 0x20));
    cVar4 = gpu_device_get_image_from_texture(DAT_180d91cf8,uVar6,local_a8);
    if (cVar4 != '\0') {
      local_c8 = &local_d0;
      local_d0 = plVar7;
      uVar8 = (**(code **)(*plVar7 + 0x28))(plVar7);
      FUN_1802806d0(uVar8,&local_d0);
      *(undefined4 *)(plVar7 + 0x65) = 0;
      FUN_180277ed0(plVar7,0);
      lVar3 = plVar7[0x3d];
      local_54 = CONCAT44(local_54._4_4_ | *(uint *)(plVar7 + 0x65),(undefined4)local_54);
      local_e8 = plVar7;
      local_e0 = (int)lVar3;
      cVar4 = gpu_device_create_texture_from_image(DAT_180d91cf8,local_a8,1,0);
      if (cVar4 == '\0') {
        uVar6 = resource_register_error_texture_property();
        local_e8 = plVar7;
        local_e0 = (int)lVar3;
        gpu_device_create_texture_from_image(DAT_180d91cf8,uVar6,1,0);
      }
      lVar3 = *(longlong *)(param_1 + 0x20);
      uVar6 = *(undefined8 *)(lVar3 + 0x2ec);
      *(undefined8 *)((longlong)plVar7 + 0x2e4) = *(undefined8 *)(lVar3 + 0x2e4);
      *(undefined8 *)((longlong)plVar7 + 0x2ec) = uVar6;
      uVar6 = *(undefined8 *)(lVar3 + 0x2fc);
      *(undefined8 *)((longlong)plVar7 + 0x2f4) = *(undefined8 *)(lVar3 + 0x2f4);
      *(undefined8 *)((longlong)plVar7 + 0x2fc) = uVar6;
      uVar6 = *(undefined8 *)(lVar3 + 0x30c);
      *(undefined8 *)((longlong)plVar7 + 0x304) = *(undefined8 *)(lVar3 + 0x304);
      *(undefined8 *)((longlong)plVar7 + 0x30c) = uVar6;
      uVar6 = *(undefined8 *)(lVar3 + 0x31c);
      *(undefined8 *)((longlong)plVar7 + 0x314) = *(undefined8 *)(lVar3 + 0x314);
      *(undefined8 *)((longlong)plVar7 + 0x31c) = uVar6;
      uVar8 = *(undefined4 *)(lVar3 + 0x328);
      uVar1 = *(undefined4 *)(lVar3 + 0x32c);
      uVar2 = *(undefined4 *)(lVar3 + 0x330);
      *(undefined4 *)((longlong)plVar7 + 0x324) = *(undefined4 *)(lVar3 + 0x324);
      *(undefined4 *)(plVar7 + 0x65) = uVar8;
      *(undefined4 *)((longlong)plVar7 + 0x32c) = uVar1;
      *(undefined4 *)(plVar7 + 0x66) = uVar2;
      *(undefined8 *)((longlong)plVar7 + 0x334) = *(undefined8 *)(lVar3 + 0x334);
      *(int *)(plVar7 + 0x65) = (int)lVar5;
    }
    if (local_98._1_1_ == '\0') {
      if (((char)local_98 == '\0') && (local_a8[0] != 0)) {
        FUN_18074b280();
      }
      local_a8[0] = 0;
      local_a8[1] = 0;
      local_98 = local_98 & 0xff00;
    }
  }
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
  local_c8 = (longlong **)plVar7;
  concurrent_task_base_init(plVar7);
  *plVar7 = (longlong)
            rglMain_thread_global_task_1<void,rglThumbnail_creator_view::ThumbnailRequest*___ptr64,rglThumbnail_creator_view::ThumbnailRequest*___ptr64>
            ::vftable;
  plVar7[0x19] = (longlong)FUN_180555d60;
  plVar7[0x1a] = param_1;
  local_b8 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  uVar6 = DAT_180d8dce8;
  local_d8 = 1;
  local_c8 = &local_d0;
  local_d0 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  dispatch_main_queue_task(uVar6,&local_d0);
  local_d8 = 0;
  (**(code **)(*plVar7 + 0x38))(plVar7);
  return;
}




/* FUN_1805567e0 @ 0x1805567e0 */

void FUN_1805567e0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  code *pcVar6;
  longlong *local_res18;
  undefined8 uVar7;
  undefined1 local_50 [16];
  code *local_40;
  code *local_38;
  
  uVar7 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0xe660);
  plVar4 = (longlong *)render_create_screen_render_target();
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar2 = *(longlong **)(lVar1 + 0x18);
  *(longlong **)(lVar1 + 0x18) = plVar4;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  lVar5 = FUN_1802777c0(plVar4);
  if (((*(longlong *)(lVar5 + 8) != 0) || (*(longlong *)(lVar5 + 0x10) != 0)) &&
     (*(int *)((longlong)plVar4 + 0x324) == 1)) {
    uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar5 = *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    FUN_1802dd790(uVar3,0,lVar5,uVar3,uVar7);
    lVar5 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar5 + 0x1cd8),1);
    (**(code **)(*plVar4 + 0x28))(plVar4);
    texture_dxt1_compress();
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x28))(local_res18);
    }
    plVar4 = *(longlong **)(lVar1 + 0x20);
    *(longlong **)(lVar1 + 0x20) = local_res18;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))();
    }
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
  }
  local_40 = (code *)0x0;
  local_38 = _guard_check_icall;
  if (local_50 != (undefined1 *)(lVar1 + 0x88)) {
    pcVar6 = (code *)0x0;
    if (*(code **)(lVar1 + 0x98) != (code *)0x0) {
      (**(code **)(lVar1 + 0x98))(local_50,(undefined1 *)(lVar1 + 0x88),1);
      pcVar6 = *(code **)(lVar1 + 0x98);
    }
    local_38 = *(code **)(lVar1 + 0xa0);
    local_40 = pcVar6;
  }
  (*local_38)(lVar1,local_50);
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  return;
}




/* FUN_1805569c0 @ 0x1805569c0 */

void FUN_1805569c0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  longlong *plVar10;
  code *pcVar11;
  int iVar12;
  longlong lVar13;
  bool bVar14;
  undefined **local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined ***local_res20;
  uint in_stack_fffffffffffffee8;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong *local_f0;
  longlong *local_e8;
  undefined **local_e0;
  undefined **local_d8;
  char *local_d0;
  int local_c8;
  undefined4 local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined4 local_88;
  char local_84;
  longlong local_80 [2];
  code *local_70;
  code *local_68;
  undefined8 local_58;
  undefined ***local_50;
  
  local_58 = 0xfffffffffffffffe;
  lVar1 = param_1 + 0x1b8;
  local_res10 = param_2;
  local_res18 = lVar1;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar7 = *(longlong *)(param_1 + 0x160) - *(longlong *)(param_1 + 0x158);
  lVar7 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar7),8) + lVar7;
  iVar5 = (int)(lVar7 >> 7) - (int)(lVar7 >> 0x3f);
  if (0 < iVar5) {
    iVar9 = -1;
    iVar12 = 0;
    local_res8 = (undefined **)(longlong)iVar5;
    if (0 < iVar5) {
      lVar7 = 0;
      lVar13 = 0;
      do {
        if (iVar9 != -1) goto LAB_180556cef;
        plVar10 = (longlong *)(*(longlong *)(param_1 + 0x158) + lVar13);
        local_108 = (longlong *)*plVar10;
        if (local_108 != (longlong *)0x0) {
          (**(code **)(*local_108 + 0x28))();
        }
        local_100 = (longlong *)plVar10[1];
        if (local_100 != (longlong *)0x0) {
          (**(code **)(*local_100 + 0x28))();
        }
        local_f8 = (longlong *)plVar10[2];
        if (local_f8 != (longlong *)0x0) {
          (**(code **)(*local_f8 + 0x28))();
        }
        local_f0 = (longlong *)plVar10[3];
        if (local_f0 != (longlong *)0x0) {
          (**(code **)(*local_f0 + 0x28))();
        }
        local_e8 = (longlong *)plVar10[4];
        if (local_e8 != (longlong *)0x0) {
          (**(code **)(*local_e8 + 0x28))();
        }
        local_e0 = (undefined **)plVar10[5];
        if (local_e0 != (undefined **)0x0) {
          (**(code **)(*local_e0 + 0x28))();
        }
        FUN_180722e70(&local_d8,plVar10 + 6);
        FUN_180722e70(&local_b8,plVar10 + 10);
        local_98 = (undefined4)plVar10[0xe];
        local_94 = *(undefined4 *)((longlong)plVar10 + 0x74);
        local_90 = (undefined4)plVar10[0xf];
        local_8c = *(undefined1 *)((longlong)plVar10 + 0x7c);
        local_88 = (undefined4)plVar10[0x10];
        local_84 = *(char *)((longlong)plVar10 + 0x84);
        local_res20 = (undefined ***)local_80;
        local_70 = (code *)0x0;
        local_68 = _guard_check_icall;
        if (local_80 != plVar10 + 0x11) {
          pcVar11 = (code *)0x0;
          if ((code *)plVar10[0x13] != (code *)0x0) {
            (*(code *)plVar10[0x13])(local_80,plVar10 + 0x11,1);
            pcVar11 = (code *)plVar10[0x13];
          }
          local_68 = (code *)plVar10[0x14];
          local_70 = pcVar11;
        }
        if (local_c8 == *(int *)(local_res10 + 0x10)) {
          if (local_c8 == 0) {
LAB_180556bce:
            if (*(int *)(local_res10 + 0x10) != 0) goto LAB_180556bd6;
            bVar14 = true;
          }
          else {
            pcVar6 = local_d0;
            do {
              cVar3 = *pcVar6;
              cVar4 = pcVar6[*(longlong *)(local_res10 + 8) - (longlong)local_d0];
              if (cVar3 != cVar4) break;
              pcVar6 = pcVar6 + 1;
            } while (cVar4 != '\0');
            bVar14 = cVar3 == cVar4;
          }
        }
        else {
          if (local_c8 == 0) goto LAB_180556bce;
LAB_180556bd6:
          bVar14 = false;
        }
        iVar9 = iVar12;
        if (!bVar14) {
          iVar9 = -1;
        }
        local_res20 = (undefined ***)local_80;
        if (local_70 != (code *)0x0) {
          (*local_70)(local_80,0,0);
        }
        local_res20 = &local_b8;
        local_b8 = rglVarString::vftable;
        if (local_b0 != 0) {
          FUN_18074b280();
        }
        local_b0 = 0;
        local_a0 = 0;
        local_b8 = rglString_base::vftable;
        local_res20 = &local_d8;
        local_d8 = rglVarString::vftable;
        if (local_d0 != (char *)0x0) {
          FUN_18074b280();
        }
        local_d0 = (char *)0x0;
        local_c0 = 0;
        local_d8 = rglString_base::vftable;
        if (local_e0 != (undefined **)0x0) {
          (**(code **)(*local_e0 + 0x38))();
        }
        if (local_e8 != (longlong *)0x0) {
          (**(code **)(*local_e8 + 0x38))();
        }
        if (local_f0 != (longlong *)0x0) {
          (**(code **)(*local_f0 + 0x38))();
        }
        if (local_f8 != (longlong *)0x0) {
          (**(code **)(*local_f8 + 0x38))();
        }
        if (local_100 != (longlong *)0x0) {
          (**(code **)(*local_100 + 0x38))();
        }
        if (local_108 != (longlong *)0x0) {
          (**(code **)(*local_108 + 0x38))();
        }
        iVar12 = iVar12 + 1;
        lVar7 = lVar7 + 1;
        lVar13 = lVar13 + 0xa8;
      } while (lVar7 < (longlong)local_res8);
      if (iVar9 != -1) {
LAB_180556cef:
        FUN_180556e10(&local_108,*(longlong *)(param_1 + 0x158) + (longlong)iVar9 * 0xa8);
        if (local_84 == '\0') {
          FUN_180345110(local_e0,1,1,1,in_stack_fffffffffffffee8 & 0xffffff00);
          FUN_18034d870(local_e0,1);
          plVar10 = local_108;
          local_res20 = &local_res8;
          local_res8 = local_e0;
          if (local_e0 != (undefined **)0x0) {
            (**(code **)(*local_e0 + 0x28))();
          }
          local_50 = &local_res8;
          rglscene_remove_entity(plVar10,local_res8);
          if (local_res8 != (undefined **)0x0) {
            (**(code **)(*local_res8 + 0x38))();
          }
        }
        uVar2 = *(longlong *)(param_1 + 0x158) + (longlong)iVar9 * 0xa8 + 0xa8;
        uVar8 = *(ulonglong *)(param_1 + 0x160);
        if (uVar2 < uVar8) {
          FUN_18055adc0(uVar2,uVar8);
          uVar8 = *(ulonglong *)(param_1 + 0x160);
        }
        *(ulonglong *)(param_1 + 0x160) = uVar8 - 0xa8;
        FUN_180556f60();
        FUN_180556f60(&local_108);
      }
    }
  }
  iVar5 = _Mtx_unlock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* FUN_180556e10 @ 0x180556e10 */

longlong * FUN_180556e10(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)*param_2;
  *param_1 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[1];
  param_1[1] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[2];
  param_1[2] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[3];
  param_1[3] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[4];
  param_1[4] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[5];
  param_1[5] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 6,param_2 + 6);
  FUN_180722e70(param_1 + 10,param_2 + 10);
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(int *)(param_1 + 0xf) = (int)param_2[0xf];
  *(undefined1 *)((longlong)param_1 + 0x7c) = *(undefined1 *)((longlong)param_2 + 0x7c);
  *(int *)(param_1 + 0x10) = (int)param_2[0x10];
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)((longlong)param_2 + 0x84);
  param_1[0x13] = 0;
  param_1[0x14] = (longlong)_guard_check_icall;
  if (param_1 + 0x11 != param_2 + 0x11) {
    lVar2 = 0;
    if ((code *)param_2[0x13] != (code *)0x0) {
      (*(code *)param_2[0x13])(param_1 + 0x11,param_2 + 0x11,1);
      lVar2 = param_2[0x13];
    }
    param_1[0x13] = lVar2;
    param_1[0x14] = param_2[0x14];
  }
  return param_1;
}




/* FUN_180556f60 @ 0x180556f60 */

void FUN_180556f60(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if ((code *)param_1[0x13] != (code *)0x0) {
    (*(code *)param_1[0x13])(param_1 + 0x11,0,0,param_4,0xfffffffffffffffe);
  }
  param_1[10] = (longlong)rglVarString::vftable;
  if (param_1[0xb] != 0) {
    FUN_18074b280();
  }
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[10] = (longlong)rglString_base::vftable;
  param_1[6] = (longlong)rglVarString::vftable;
  if (param_1[7] != 0) {
    FUN_18074b280();
  }
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[6] = (longlong)rglString_base::vftable;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* FUN_180557070 @ 0x180557070 */

undefined8 FUN_180557070(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  char cVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  code *pcVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong *plVar19;
  int iVar20;
  longlong lVar21;
  longlong *local_res8;
  undefined8 local_res10;
  longlong *local_res18;
  longlong *local_res20;
  ulonglong in_stack_fffffffffffffe38;
  undefined4 uVar22;
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  longlong *plStack_188;
  longlong *local_180;
  undefined4 local_178;
  longlong *local_168;
  longlong *local_160;
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  longlong *local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  char local_e4;
  undefined1 local_e0 [16];
  code *local_d0;
  code *local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined2 local_a8;
  undefined1 local_a6;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined8 local_98;
  longlong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [24];
  
  local_68 = 0xfffffffffffffffe;
  local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
  local_res18 = (longlong *)((ulonglong)local_res18 & 0xffffffff00000000);
  local_190 = (longlong *)0x0;
  plStack_188 = (longlong *)0x0;
  plVar19 = (longlong *)0x0;
  local_180 = (longlong *)0x0;
  local_178 = 3;
  iVar15 = 0;
  plVar18 = (longlong *)(param_1 + 0x178);
  lVar10 = *plVar18;
  iVar20 = 0;
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0x180) - lVar10 >> 4 != 0) {
    lVar21 = 0;
    do {
      uVar17 = in_stack_fffffffffffffe38 & 0xffffffffffffff00;
      FUN_180345110(*(undefined8 *)(lVar21 + 8 + lVar10),1,1,1,uVar17);
      uVar22 = (undefined4)(uVar17 >> 0x20);
      FUN_18034d870(*(undefined8 *)(lVar21 + 8 + lVar10),1);
      uVar3 = *(undefined8 *)(lVar21 + lVar10);
      local_res20 = *(longlong **)(lVar21 + 8 + lVar10);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x28))();
      }
      in_stack_fffffffffffffe38 = CONCAT44(uVar22,0x3e);
      rglscene_remove_entity(uVar3,local_res20);
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      iVar15 = iVar15 + 1;
      lVar21 = lVar21 + 0x10;
      lVar10 = *plVar18;
    } while ((ulonglong)(longlong)iVar15 < (ulonglong)(*(longlong *)(param_1 + 0x180) - lVar10 >> 4)
            );
    iVar20 = (int)local_res8;
  }
  FUN_180559ef0(plVar18);
  lVar10 = *(longlong *)(param_1 + 0x160) - *(longlong *)(param_1 + 0x158);
  lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10),8) + lVar10;
  *(int *)(param_1 + 0x114) = (int)(lVar10 >> 7) - (int)(lVar10 >> 0x3f);
  lVar10 = *(longlong *)(param_1 + 0x160) - *(longlong *)(param_1 + 0x158);
  lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10),8) + lVar10;
  if (lVar10 >> 7 == lVar10 >> 0x3f) {
    *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  uVar12 = 0;
  lVar10 = *(longlong *)(param_1 + 0x160);
  lVar21 = *(longlong *)(param_1 + 0x158);
  lVar11 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10 - lVar21),8) + (lVar10 - lVar21);
  uVar17 = uVar12;
  if (lVar11 >> 7 != lVar11 >> 0x3f) {
    do {
      if (*(char *)(uVar12 + 0x7c + lVar21) == '\0') {
        *(undefined1 *)(uVar12 + 0x7c + lVar21) = 1;
        local_b8 = 0;
        local_a4 = 0xffffffff;
        local_a0 = 1;
        local_98 = 0;
        local_res20 = &local_90;
        local_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 3;
        local_70 = 0;
        local_a8 = 1;
        local_b0 = 3;
        local_ac = 1;
        local_a6 = 1;
        FUN_180341aa0(*(undefined8 *)(uVar12 + 0x28 + *(longlong *)(param_1 + 0x158)),&local_b8);
        local_res20 = &local_90;
        if (local_90 != 0) {
          FUN_18074b280();
        }
      }
      uVar16 = (int)uVar17 + 1;
      uVar12 = uVar12 + 0xa8;
      lVar10 = *(longlong *)(param_1 + 0x160);
      lVar21 = *(longlong *)(param_1 + 0x158);
      lVar11 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10 - lVar21),8) + (lVar10 - lVar21)
      ;
      uVar17 = (ulonglong)uVar16;
    } while ((ulonglong)(longlong)(int)uVar16 < (ulonglong)((lVar11 >> 7) - (lVar11 >> 0x3f)));
  }
  lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10 - lVar21),8) + (lVar10 - lVar21);
  if (lVar10 >> 7 != lVar10 >> 0x3f) {
    do {
      if ((3 < iVar20) || (3 < (int)local_res18)) break;
      piVar1 = (int *)(param_1 + 0x110);
      *piVar1 = *piVar1 + -1;
      if (-1 < *piVar1) break;
      lVar10 = *(longlong *)(param_1 + 0x160);
      local_168 = *(longlong **)(lVar10 + -0xa8);
      if (local_168 != (longlong *)0x0) {
        (**(code **)(*local_168 + 0x28))();
      }
      local_160 = *(longlong **)(lVar10 + -0xa0);
      if (local_160 != (longlong *)0x0) {
        (**(code **)(*local_160 + 0x28))();
      }
      local_158 = *(longlong **)(lVar10 + -0x98);
      if (local_158 != (longlong *)0x0) {
        (**(code **)(*local_158 + 0x28))();
      }
      local_150 = *(longlong **)(lVar10 + -0x90);
      if (local_150 != (longlong *)0x0) {
        (**(code **)(*local_150 + 0x28))();
      }
      local_148 = *(longlong **)(lVar10 + -0x88);
      if (local_148 != (longlong *)0x0) {
        (**(code **)(*local_148 + 0x28))();
      }
      local_140 = *(longlong **)(lVar10 + -0x80);
      if (local_140 != (longlong *)0x0) {
        (**(code **)(*local_140 + 0x28))();
      }
      FUN_180722e70(&local_138,lVar10 + -0x78);
      FUN_180722e70(&local_118,lVar10 + -0x58);
      local_f8 = *(undefined4 *)(lVar10 + -0x38);
      local_f4 = *(undefined4 *)(lVar10 + -0x34);
      local_f0 = *(undefined4 *)(lVar10 + -0x30);
      local_ec = *(undefined1 *)(lVar10 + -0x2c);
      local_e8 = *(undefined4 *)(lVar10 + -0x28);
      local_e4 = *(char *)(lVar10 + -0x24);
      local_d0 = (code *)0x0;
      local_c8 = _guard_check_icall;
      if (local_e0 != (undefined1 *)(lVar10 + -0x20)) {
        pcVar13 = (code *)0x0;
        if (*(code **)(lVar10 + -0x10) != (code *)0x0) {
          (**(code **)(lVar10 + -0x10))(local_e0,(undefined1 *)(lVar10 + -0x20),1);
          pcVar13 = *(code **)(lVar10 + -0x10);
        }
        local_c8 = *(code **)(lVar10 + -8);
        local_d0 = pcVar13;
      }
      if (local_168 != (longlong *)0x0) {
        puVar2 = (undefined8 *)(param_1 + 0x128);
        puVar8 = puVar2;
        puVar4 = *(undefined8 **)(param_1 + 0x138);
        while (puVar4 != (undefined8 *)0x0) {
          if ((longlong *)puVar4[4] < local_168) {
            puVar4 = (undefined8 *)*puVar4;
          }
          else {
            puVar8 = puVar4;
            puVar4 = (undefined8 *)puVar4[1];
          }
        }
        if ((puVar8 == puVar2) || (local_168 < (longlong *)puVar8[4])) {
          puVar8 = (undefined8 *)FUN_18055a2a0(puVar2,local_60);
          puVar8 = (undefined8 *)*puVar8;
        }
        if (*(char *)(puVar8[5] + 0x8a3) != '\0') {
          puVar8 = puVar2;
          puVar4 = *(undefined8 **)(param_1 + 0x138);
          while (puVar4 != (undefined8 *)0x0) {
            if ((longlong *)puVar4[4] < local_168) {
              puVar4 = (undefined8 *)*puVar4;
            }
            else {
              puVar8 = puVar4;
              puVar4 = (undefined8 *)puVar4[1];
            }
          }
          if ((puVar8 == puVar2) || (local_168 < (longlong *)puVar8[4])) {
            puVar8 = (undefined8 *)FUN_18055a2a0(puVar2,local_58);
            puVar8 = (undefined8 *)*puVar8;
          }
          FUN_1803636d0(puVar8[5],0x7ffbe9eb,0);
        }
        cVar7 = FUN_180557cb0(param_1,&local_168);
        plVar9 = local_140;
        plVar5 = plStack_188;
        plVar18 = local_190;
        if (cVar7 == '\0') {
          if (plStack_188 < plVar19) {
            plStack_188 = plStack_188 + 0x15;
            FUN_180556e10(plVar5,&local_168);
          }
          else {
            lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                            SEXT816((longlong)plStack_188 - (longlong)local_190),8) +
                     ((longlong)plStack_188 - (longlong)local_190);
            lVar10 = (lVar10 >> 7) - (lVar10 >> 0x3f);
            if (lVar10 == 0) {
              lVar10 = 1;
LAB_180557626:
              plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0xa8,3);
            }
            else {
              lVar10 = lVar10 * 2;
              if (lVar10 != 0) goto LAB_180557626;
              plVar9 = (longlong *)0x0;
            }
            FUN_18055abc0(&local_res20,plVar18,plVar5,plVar9);
            plVar6 = local_res20;
            FUN_180556e10(local_res20,&local_168);
            for (plVar19 = plVar18; plVar19 != plVar5; plVar19 = plVar19 + 0x15) {
              FUN_180556f60(plVar19);
            }
            if (plVar18 != (longlong *)0x0) {
              FUN_18074b280(plVar18);
            }
            plVar19 = plVar9 + lVar10 * 0x15;
            iVar20 = (int)local_res8;
            local_190 = plVar9;
            plStack_188 = plVar6 + 0x15;
            local_180 = plVar19;
          }
        }
        else if (local_e4 == '\0') {
          local_1a0 = (longlong *)0x0;
          local_198 = (longlong *)0x0;
          if (local_140 != (longlong *)0x0) {
            (**(code **)(*local_140 + 0x28))(local_140);
          }
          plVar18 = local_168;
          local_198 = plVar9;
          if (local_168 != (longlong *)0x0) {
            (**(code **)(*local_168 + 0x28))(local_168);
          }
          local_1a0 = plVar18;
          plVar5 = *(longlong **)(param_1 + 0x180);
          if (plVar5 < *(longlong **)(param_1 + 0x188)) {
            *(longlong **)(param_1 + 0x180) = plVar5 + 2;
            *plVar5 = (longlong)plVar18;
            local_res8 = plVar5;
            if (plVar18 != (longlong *)0x0) {
              (**(code **)(*plVar18 + 0x28))(plVar18);
            }
            plVar5[1] = (longlong)plVar9;
            if (plVar9 != (longlong *)0x0) {
              (**(code **)(*plVar9 + 0x28))(plVar9);
            }
          }
          else {
            FUN_18055a5e0(param_1 + 0x178,&local_1a0);
            plVar9 = local_198;
            plVar18 = local_1a0;
          }
          iVar20 = iVar20 + 1;
          local_res8 = (longlong *)CONCAT44(local_res8._4_4_,iVar20);
          *(undefined4 *)(param_1 + 0x110) = 1;
          if (plVar9 != (longlong *)0x0) {
            (**(code **)(*plVar9 + 0x38))(plVar9);
          }
          if (plVar18 != (longlong *)0x0) {
            (**(code **)(*plVar18 + 0x38))(plVar18);
          }
        }
        else {
          FUN_18034a630(local_140,0);
          iVar20 = iVar20 + 1;
          local_res8 = (longlong *)CONCAT44(local_res8._4_4_,iVar20);
          *(undefined4 *)(param_1 + 0x110) = 1;
        }
      }
      *(longlong *)(param_1 + 0x160) = *(longlong *)(param_1 + 0x160) + -0xa8;
      FUN_180556f60(*(undefined8 *)(param_1 + 0x160));
      local_res18 = (longlong *)CONCAT44(local_res18._4_4_,(int)local_res18 + 1);
      *(undefined1 *)(param_1 + 0x118) = 1;
      if (local_d0 != (code *)0x0) {
        (*local_d0)(local_e0,0);
      }
      local_118 = rglVarString::vftable;
      if (local_110 != 0) {
        FUN_18074b280();
      }
      local_110 = 0;
      local_100 = 0;
      local_118 = rglString_base::vftable;
      local_138 = rglVarString::vftable;
      if (local_130 != 0) {
        FUN_18074b280();
      }
      local_130 = 0;
      local_120 = 0;
      local_138 = rglString_base::vftable;
      if (local_140 != (longlong *)0x0) {
        (**(code **)(*local_140 + 0x38))();
      }
      if (local_148 != (longlong *)0x0) {
        (**(code **)(*local_148 + 0x38))();
      }
      if (local_150 != (longlong *)0x0) {
        (**(code **)(*local_150 + 0x38))();
      }
      if (local_158 != (longlong *)0x0) {
        (**(code **)(*local_158 + 0x38))();
      }
      if (local_160 != (longlong *)0x0) {
        (**(code **)(*local_160 + 0x38))();
      }
      if (local_168 != (longlong *)0x0) {
        (**(code **)(*local_168 + 0x38))();
      }
      lVar10 = *(longlong *)(param_1 + 0x160) - *(longlong *)(param_1 + 0x158);
      lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar10),8) + lVar10;
    } while (lVar10 >> 7 != lVar10 >> 0x3f);
  }
  lVar10 = ((longlong)plStack_188 - (longlong)local_190) +
           SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                  SEXT816((longlong)plStack_188 - (longlong)local_190),8);
  iVar20 = ((int)(lVar10 >> 7) - (int)(lVar10 >> 0x3f)) + -1;
  if (-1 < iVar20) {
    plVar18 = local_190 + (longlong)iVar20 * 0x15;
    do {
      uVar17 = *(ulonglong *)(param_1 + 0x160);
      if (uVar17 < *(ulonglong *)(param_1 + 0x168)) {
        *(ulonglong *)(param_1 + 0x160) = uVar17 + 0xa8;
        FUN_180556e10(uVar17,plVar18);
      }
      else {
        lVar10 = *(longlong *)(param_1 + 0x158);
        lVar21 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((longlong)(uVar17 - lVar10)),8) +
                 (uVar17 - lVar10);
        lVar21 = (lVar21 >> 7) - (lVar21 >> 0x3f);
        if (lVar21 == 0) {
          lVar21 = 1;
LAB_1805579a6:
          lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 0xa8,*(undefined1 *)(param_1 + 0x170));
          uVar17 = *(ulonglong *)(param_1 + 0x160);
          lVar10 = *(longlong *)(param_1 + 0x158);
        }
        else {
          lVar21 = lVar21 * 2;
          if (lVar21 != 0) goto LAB_1805579a6;
          lVar11 = 0;
        }
        FUN_18055abc0(&local_res8,lVar10,uVar17,lVar11);
        plVar19 = local_res8;
        FUN_180556e10(local_res8,plVar18);
        local_res18 = plVar19 + 0x15;
        lVar10 = *(longlong *)(param_1 + 0x160);
        lVar14 = *(longlong *)(param_1 + 0x158);
        if (lVar14 != lVar10) {
          do {
            FUN_180556f60(lVar14);
            lVar14 = lVar14 + 0xa8;
          } while (lVar14 != lVar10);
          lVar14 = *(longlong *)(param_1 + 0x158);
        }
        if (lVar14 != 0) {
          FUN_18074b280(lVar14);
        }
        *(longlong *)(param_1 + 0x158) = lVar11;
        *(longlong **)(param_1 + 0x160) = local_res18;
        *(longlong *)(param_1 + 0x168) = lVar21 * 0xa8 + lVar11;
      }
      plVar18 = plVar18 + -0x15;
      iVar20 = iVar20 + -1;
    } while (-1 < iVar20);
  }
  plVar19 = plStack_188;
  plVar18 = local_190;
  iVar20 = *(int *)(DAT_180d91cf0 + 0x28c);
  lVar10 = *(longlong *)(DAT_180d95e58 + 0x200);
  if (lVar10 != DAT_180d95e58 + 0x1f8) {
    do {
      plVar5 = *(longlong **)(lVar10 + 0x30);
      local_res8 = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      if ((plVar5[0x68] != 0) && (plVar5[0x68] + 3U < (ulonglong)(longlong)iVar20)) {
        FUN_180277ed0(plVar5,0);
        plVar5[0x68] = 0;
      }
      (**(code **)(*plVar5 + 0x38))(plVar5);
      lVar10 = FUN_180772760(lVar10);
    } while (lVar10 != DAT_180d95e58 + 0x1f8);
  }
  plVar5 = plVar18;
  if (*(int *)(param_1 + 0x11c) == *(int *)(param_1 + 0x120)) {
    for (lVar10 = *(longlong *)(param_1 + 0x130); lVar10 != param_1 + 0x128;
        lVar10 = FUN_180772760(lVar10)) {
      plVar9 = *(longlong **)(lVar10 + 0x28);
      FUN_18041d6b0(*(longlong *)(lVar10 + 0x20) + 0x3ab0);
      local_res8 = (longlong *)plVar9[0xb3];
      plVar9[0xb3] = 0;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      local_res18 = (longlong *)plVar9[0xb4];
      plVar9[0xb4] = 0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      local_res20 = (longlong *)plVar9[0xae];
      plVar9[0xae] = 0;
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      plVar6 = (longlong *)plVar9[0xaa];
      plVar9[0xaa] = 0;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      plVar6 = (longlong *)plVar9[0xd1];
      plVar9[0xd1] = 0;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      (**(code **)(*plVar9 + 0x70))(plVar9,0);
      plVar6 = (longlong *)plVar9[0xb];
      plVar9[0xb] = 0;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))();
      }
      *(undefined1 *)((longlong)plVar9 + 0x8a1) = 1;
    }
  }
  for (; plVar5 != plVar19; plVar5 = plVar5 + 0x15) {
    FUN_180556f60(plVar5);
  }
  if (plVar18 != (longlong *)0x0) {
    FUN_18074b280(plVar18);
  }
  return 0;
}




/* FUN_180557cb0 @ 0x180557cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180557cb0(longlong param_1,longlong *param_2,longlong param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined ***pppuVar9;
  undefined ***pppuVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined ***pppuVar17;
  longlong lVar18;
  undefined1 *puVar19;
  longlong *plVar20;
  longlong *plVar21;
  uint uVar22;
  undefined ***pppuVar24;
  longlong *plVar25;
  undefined1 auStack_428 [32];
  undefined1 local_408;
  undefined1 local_3f8;
  undefined ***local_3f0;
  longlong *local_3e8;
  undefined **local_3e0;
  undefined ***local_3d8;
  uint local_3d0;
  undefined8 local_3c8;
  undefined4 local_3c0;
  undefined **local_3b8;
  undefined ***local_3b0;
  uint local_3a8;
  ulonglong local_3a0;
  longlong *local_398;
  longlong *local_390;
  longlong *local_388;
  longlong *local_380;
  int local_378 [2];
  longlong *local_370;
  longlong *local_368;
  longlong *local_360;
  uint local_358;
  uint uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  uint uStack_32c;
  undefined4 local_328;
  uint uStack_324;
  longlong local_320;
  longlong *local_318;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined8 local_2fc;
  undefined8 uStack_2f4;
  undefined1 local_2ec;
  undefined8 local_2eb;
  undefined4 local_2e0;
  undefined1 local_2dc;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined2 local_2c8;
  undefined1 local_2c6;
  undefined4 local_2c4;
  undefined1 local_2c0;
  int *local_2b8;
  longlong local_2b0 [3];
  undefined4 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined4 local_280;
  undefined4 local_27c;
  undefined2 local_278;
  undefined1 local_276;
  undefined4 local_274;
  undefined1 local_270;
  undefined8 local_268;
  longlong local_260 [3];
  undefined4 local_248;
  undefined8 local_240;
  longlong *local_238;
  longlong local_230;
  longlong lStack_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1dc;
  undefined8 local_1d8;
  undefined **local_1c8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b0 [128];
  undefined4 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined8 local_f8;
  longlong *local_f0;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  undefined ***pppuVar23;
  
  local_210 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_428;
  pppuVar17 = (undefined ***)0x0;
  local_3c0 = 0;
  plVar25 = (longlong *)*param_2;
  local_390 = plVar25;
  local_370 = plVar25;
  local_368 = param_2;
  local_320 = param_3;
  if (plVar25 != (longlong *)0x0) {
    (**(code **)(*plVar25 + 0x28))(plVar25);
  }
  plVar8 = (longlong *)FUN_180559d90(param_1 + 0x128,param_2);
  plVar8 = (longlong *)*plVar8;
  local_3e8 = plVar8;
  local_388 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  plVar21 = (longlong *)param_2[1];
  local_380 = plVar21;
  if (plVar21 != (longlong *)0x0) {
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  plVar20 = (longlong *)param_2[5];
  local_398 = plVar20;
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x28))(plVar20);
  }
  lVar18 = param_2[2];
  if (lVar18 == 0) {
    local_308 = 1;
    local_304 = 1;
    local_2eb = 1;
    local_2dc = 0;
    local_310 = (undefined4)param_2[0xe];
    local_30c = *(undefined4 *)((longlong)param_2 + 0x74);
    local_300 = 1;
    local_2ec = 1;
    local_2fc = 0;
    uStack_2f4 = 0;
    local_2e0 = (undefined4)param_2[0xf];
    FUN_180722e70(&local_3b8,param_2 + 10);
    if (0x7f < (int)local_3a8) {
      local_3e0 = rglVarString::vftable;
      local_3f0 = (undefined ***)0x0;
      local_3d8 = (undefined ***)0x0;
      local_3d0 = 0;
      local_3c8 = 0;
      local_3c0 = 1;
      uVar22 = local_3a8;
      if (0x7f < (int)local_3a8) {
        uVar22 = 0x7f;
      }
      pppuVar10 = pppuVar17;
      pppuVar9 = pppuVar17;
      if (uVar22 != 0xffffffff) {
        iVar4 = uVar22 + 2;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        pppuVar9 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *(undefined1 *)pppuVar9 = 0;
        local_3d8 = pppuVar9;
        pppuVar10 = (undefined ***)FUN_18074b310(pppuVar9);
        local_3c8 = CONCAT44(local_3c8._4_4_,(int)pppuVar10);
      }
      local_3f0 = (undefined ***)0x0;
      pppuVar23 = pppuVar17;
      pppuVar24 = pppuVar17;
      do {
        if (local_3a8 <= (uint)pppuVar24) break;
        local_3f8 = *(undefined1 *)((longlong)local_3b0 + (longlong)local_3f0);
        iVar4 = (int)pppuVar23;
        uVar22 = iVar4 + 1;
        pppuVar23 = (undefined ***)(ulonglong)uVar22;
        if (uVar22 != 0) {
          uVar5 = iVar4 + 2;
          if (pppuVar9 == (undefined ***)0x0) {
            if ((int)uVar5 < 0x10) {
              uVar5 = 0x10;
            }
            pppuVar9 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
            *(undefined1 *)pppuVar9 = 0;
          }
          else {
            if (uVar5 <= (uint)pppuVar10) goto LAB_180557f13;
            local_408 = 0x13;
            pppuVar9 = (undefined ***)crash_handle_exception(DAT_180d9d9a8,pppuVar9,uVar5,0x10);
          }
          local_3d8 = pppuVar9;
          uVar5 = FUN_18074b310(pppuVar9);
          local_3c8 = CONCAT44(local_3c8._4_4_,uVar5);
          pppuVar10 = (undefined ***)(ulonglong)uVar5;
        }
LAB_180557f13:
        *(undefined1 *)((longlong)pppuVar9 + (ulonglong)local_3d0) = local_3f8;
        *(undefined1 *)((longlong)pppuVar23 + (longlong)pppuVar9) = 0;
        pppuVar24 = (undefined ***)(ulonglong)((uint)pppuVar24 + 1);
        local_3f0 = (undefined ***)((longlong)local_3f0 + 1);
        local_3d0 = uVar22;
      } while ((longlong)local_3f0 < 0x7f);
      plVar25 = local_370;
      plVar8 = local_3e8;
      local_3f0 = pppuVar10;
      if (local_3b0 != (undefined ***)0x0) {
        FUN_18074b280();
      }
      local_3a8 = local_3d0;
      local_3a0 = (ulonglong)local_3f0 & 0xffffffff;
      local_3d0 = 0;
      local_3c0 = 0;
      local_3d8 = (undefined ***)0x0;
      local_3c8 = 0;
      local_3e0 = rglString_base::vftable;
      param_2 = local_368;
      param_3 = local_320;
      local_3b0 = pppuVar9;
    }
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = local_3a8;
    pppuVar10 = (undefined ***)&DAT_180a6d643;
    if (local_3b0 != (undefined ***)0x0) {
      pppuVar10 = local_3b0;
    }
    strcpy_s(local_d0,0x80,(char *)pppuVar10);
    puVar11 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_238,&local_e8,&local_310);
    local_3e8 = (longlong *)*puVar11;
    if (local_3e8 != (longlong *)0x0) {
      local_368 = local_3e8;
      (**(code **)(*local_3e8 + 0x28))();
    }
    local_368 = (longlong *)param_2[2];
    param_2[2] = (longlong)local_3e8;
    if (local_368 != (longlong *)0x0) {
      (**(code **)(*local_368 + 0x38))();
    }
    if (local_238 != (longlong *)0x0) {
      (**(code **)(*local_238 + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    local_3b8 = rglVarString::vftable;
    if (local_3b0 != (undefined ***)0x0) {
      FUN_18074b280();
    }
    local_3b0 = (undefined ***)0x0;
    local_3a0 = local_3a0 & 0xffffffff00000000;
    local_3b8 = rglString_base::vftable;
    lVar18 = param_2[2];
    if (lVar18 != 0) goto LAB_180558104;
  }
  else {
LAB_180558104:
    plVar20 = local_398;
    plVar21 = local_380;
    plVar8 = local_388;
    plVar25 = local_390;
    if (*(int *)(lVar18 + 0x388) == 0) {
      LOCK();
      *(undefined4 *)(param_2[2] + 0x388) = 1;
      UNLOCK();
      uStack_350 = 1;
      uStack_34c = 1;
      uStack_330 = 0;
      uStack_32c = uStack_32c & 0xffffff00;
      uStack_324 = uStack_324 & 0xffffff00;
      lVar18 = param_2[2];
      local_358 = (uint)*(ushort *)(lVar18 + 0x32c);
      uStack_354 = (uint)*(ushort *)(lVar18 + 0x32e);
      local_348 = *(undefined4 *)(lVar18 + 0x324);
      uStack_344 = 0;
      uStack_340 = 0;
      uStack_33c = 0;
      uStack_338 = 0;
      uStack_334 = 0x101;
      local_328 = (undefined4)param_2[0xf];
      iVar4 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar6 = _Thrd_id();
      if (iVar6 == iVar4) {
        local_208 = CONCAT44(uStack_354,local_358);
        uStack_200 = CONCAT44(uStack_34c,uStack_350);
        local_1f8 = CONCAT44(uStack_344,local_348);
        uStack_1f0 = CONCAT44(uStack_33c,uStack_340);
        local_1e8 = uStack_338;
        uStack_1e4 = uStack_334;
        uStack_1e0 = uStack_330;
        uStack_1dc = uStack_32c;
        local_1d8 = CONCAT44(uStack_324,local_328);
        gpu_device_create_render_texture(DAT_180d91cf8,&local_208,param_2[2]);
        plVar20 = local_398;
        plVar21 = local_380;
        plVar8 = local_388;
        plVar25 = local_390;
      }
      else {
        local_3f0 = &local_1c8;
        local_1c8 = rglConstString<128>::vftable;
        local_1c0 = local_1b0;
        local_1b8 = 0;
        local_1b0[0] = 0;
        local_130 = 0x1d;
        local_128 = CONCAT44(uStack_354,local_358);
        uStack_120 = CONCAT44(uStack_34c,uStack_350);
        local_118 = CONCAT44(uStack_344,local_348);
        uStack_110 = CONCAT44(uStack_33c,uStack_340);
        local_108 = uStack_338;
        uStack_104 = uStack_334;
        uStack_100 = uStack_330;
        uStack_fc = uStack_32c;
        local_f8 = CONCAT44(uStack_324,local_328);
        local_f0 = (longlong *)param_2[2];
        if ((undefined **)*local_f0 == rglTexture::vftable) {
          LOCK();
          *(int *)(local_f0 + 1) = (int)local_f0[1] + 1;
          UNLOCK();
        }
        else {
          (*(code *)((undefined **)*local_f0)[5])();
        }
        uVar12 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar8 = (longlong *)rgl_render_thread_task_ctor(uVar12,&local_1c8);
        pppuVar10 = (undefined ***)&local_3e8;
        plVar25 = plVar8;
        local_318 = plVar8;
        lVar18 = DAT_180d8dce8;
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x28))(plVar8);
          lVar18 = DAT_180d8dce8;
          local_3f0 = (undefined ***)&local_3e8;
          local_3e8 = plVar8;
          (**(code **)(*plVar8 + 0x28))(plVar8);
          pppuVar10 = local_3f0;
          plVar25 = local_3e8;
        }
        local_3e8 = plVar25;
        local_3f0 = pppuVar10;
        dispatch_render_queue_task(lVar18,&local_3e8);
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x38))(plVar8);
        }
        local_3f0 = &local_1c8;
        local_1c8 = rglString_base::vftable;
        plVar20 = local_398;
        plVar21 = local_380;
        plVar8 = local_388;
        plVar25 = local_390;
      }
    }
  }
  *(undefined1 *)((longlong)plVar20 + 0x30e) = 0;
  pppuVar10 = pppuVar17;
  pppuVar9 = pppuVar17;
  if (plVar20[0x3c] - plVar20[0x3b] >> 3 != 0) {
    do {
      iVar4 = (int)pppuVar9;
      FUN_1804c6710(*(undefined8 *)((longlong)pppuVar10 + plVar20[0x3b]),0);
      pppuVar10 = pppuVar10 + 1;
      pppuVar9 = (undefined ***)(ulonglong)(iVar4 + 1U);
    } while ((ulonglong)(longlong)(int)(iVar4 + 1U) <
             (ulonglong)(plVar20[0x3c] - plVar20[0x3b] >> 3));
  }
  iVar4 = *(int *)(DAT_180d91da8 + 0x310);
  if (iVar4 == 4) {
    uVar7 = 0x200;
  }
  else if (iVar4 == 3) {
    uVar7 = 0x200;
  }
  else if (iVar4 == 2) {
    uVar7 = 0x80;
  }
  else if (iVar4 == 1) {
    uVar7 = 0x80;
  }
  else {
    uVar7 = 0x100;
    if (iVar4 == 0) {
      uVar7 = 0x80;
    }
  }
  FUN_180341930(plVar20,uVar7);
  local_2d8 = 0;
  local_2c6 = 0;
  local_2c4 = 0xffffffff;
  local_2c0 = 1;
  local_2b0[0] = 0;
  local_2b0[1] = 0;
  local_2b0[2] = 0;
  local_298 = 3;
  local_290 = 0;
  local_2c8 = 1;
  local_378[0] = 0;
  local_2cc = 1;
  local_2b8 = local_378;
  local_2d0 = 3;
  if (2000 < (int)param_2[0x10]) {
    local_2d0 = 0xb;
  }
  local_288 = 0;
  local_276 = 0;
  local_274 = 0xffffffff;
  local_270 = 1;
  local_268 = 0;
  local_3f0 = (undefined ***)local_260;
  local_260[0] = 0;
  local_260[1] = 0;
  local_260[2] = 0;
  local_248 = 3;
  local_240 = 0;
  local_278 = 0x101;
  local_280 = 3;
  local_27c = 1;
  uVar7 = FUN_180341aa0(plVar20,&local_2d8);
  local_370 = (longlong *)CONCAT44(local_370._4_4_,uVar7);
  iVar4 = _Mtx_lock(plVar25 + 0x13215);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  uVar7 = scene_load_default_resources(plVar25,&local_288);
  local_3f0 = (undefined ***)CONCAT44(local_3f0._4_4_,uVar7);
  iVar4 = _Mtx_unlock(plVar25 + 0x13215);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((int)local_370 == 0) {
    if ((int)local_3f0 == 0) {
      *(undefined4 *)(plVar20[4] + 0x2aa8) = 7;
      FUN_18034a630(plVar20,1);
      lVar18 = 2;
      plVar14 = plVar21 + 2;
      plVar3 = plVar8 + 0xea;
      do {
        plVar16 = plVar3;
        plVar13 = plVar14;
        lVar2 = plVar13[1];
        *plVar16 = *plVar13;
        plVar16[1] = lVar2;
        lVar2 = plVar13[3];
        plVar16[2] = plVar13[2];
        plVar16[3] = lVar2;
        lVar2 = plVar13[5];
        plVar16[4] = plVar13[4];
        plVar16[5] = lVar2;
        lVar2 = plVar13[7];
        plVar16[6] = plVar13[6];
        plVar16[7] = lVar2;
        lVar2 = plVar13[9];
        plVar16[8] = plVar13[8];
        plVar16[9] = lVar2;
        lVar2 = plVar13[0xb];
        plVar16[10] = plVar13[10];
        plVar16[0xb] = lVar2;
        lVar2 = plVar13[0xd];
        plVar16[0xc] = plVar13[0xc];
        plVar16[0xd] = lVar2;
        lVar2 = plVar13[0xf];
        plVar16[0xe] = plVar13[0xe];
        plVar16[0xf] = lVar2;
        lVar18 = lVar18 + -1;
        plVar14 = plVar13 + 0x10;
        plVar3 = plVar16 + 0x10;
      } while (lVar18 != 0);
      lVar18 = plVar13[0x11];
      plVar16[0x10] = plVar13[0x10];
      plVar16[0x11] = lVar18;
      lVar18 = plVar13[0x13];
      plVar16[0x12] = plVar13[0x12];
      plVar16[0x13] = lVar18;
      lVar18 = plVar13[0x15];
      plVar16[0x14] = plVar13[0x14];
      plVar16[0x15] = lVar18;
      uVar7 = *(undefined4 *)((longlong)plVar13 + 0xb4);
      lVar18 = plVar13[0x17];
      uVar1 = *(undefined4 *)((longlong)plVar13 + 0xbc);
      *(int *)(plVar16 + 0x16) = (int)plVar13[0x16];
      *(undefined4 *)((longlong)plVar16 + 0xb4) = uVar7;
      *(int *)(plVar16 + 0x17) = (int)lVar18;
      *(undefined4 *)((longlong)plVar16 + 0xbc) = uVar1;
      uVar7 = *(undefined4 *)((longlong)plVar13 + 0xc4);
      lVar18 = plVar13[0x19];
      uVar1 = *(undefined4 *)((longlong)plVar13 + 0xcc);
      *(int *)(plVar16 + 0x18) = (int)plVar13[0x18];
      *(undefined4 *)((longlong)plVar16 + 0xc4) = uVar7;
      *(int *)(plVar16 + 0x19) = (int)lVar18;
      *(undefined4 *)((longlong)plVar16 + 0xcc) = uVar1;
      (**(code **)(*plVar8 + 0x70))(plVar8,param_2[2]);
      if (plVar8[0xaa] != 0) {
        *(undefined4 *)(plVar8[0xaa] + 0x40) = 0x49742400;
      }
      lVar18 = (**(code **)(*plVar8 + 0xe0))(plVar8,param_3);
      local_360 = *(longlong **)(lVar18 + 0xe6b0);
      *(undefined8 *)(lVar18 + 0xe6b0) = 0;
      if (local_360 != (longlong *)0x0) {
        (**(code **)(*local_360 + 0x38))();
      }
      *(uint *)(lVar18 + 4) = *(uint *)(lVar18 + 4) | 0x80;
      puVar19 = &DAT_180a6d643;
      if ((undefined1 *)plVar20[0x57] != (undefined1 *)0x0) {
        puVar19 = (undefined1 *)plVar20[0x57];
      }
      (**(code **)(*(longlong *)(lVar18 + 0x8520) + 0x10))((longlong *)(lVar18 + 0x8520),puVar19);
      if (((*(int *)(lVar18 + 0x17548) < 1) && (*(int *)(lVar18 + 0x1754c) < 1)) &&
         ((char)plVar8[0x114] != '\0')) {
        uVar12 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
        plVar14 = (longlong *)FUN_180555cb0(uVar12);
        local_360 = plVar14;
        FUN_180558940(plVar14,param_2);
        if ((code *)plVar14[0x13] != (code *)0x0) {
          (*(code *)plVar14[0x13])(plVar14 + 0x11,0,0);
        }
        plVar14[0x13] = (longlong)FUN_18033ff00;
        plVar14[0x14] = (longlong)invoke_indirect;
        plVar14[0x11] = (longlong)FUN_180556530;
        if (*(code **)(lVar18 + 0xe648) != (code *)0x0) {
          (**(code **)(lVar18 + 0xe648))((undefined8 *)(lVar18 + 0xe638),0,0);
        }
        *(undefined1 **)(lVar18 + 0xe648) = &LAB_1800fdfa0;
        *(code **)(lVar18 + 0xe650) = invoke_indirect;
        *(undefined8 *)(lVar18 + 0xe638) = FUN_1805567e0;
        *(longlong **)(lVar18 + 0xe660) = local_360;
        *(uint *)(lVar18 + 4) = *(uint *)(lVar18 + 4) | 0x4000;
        FUN_18034a630(plVar20,0);
        uVar12 = 1;
        goto LAB_18055889a;
      }
      local_230 = 0;
      lStack_228 = 0;
      local_220 = 0;
      local_218 = 3;
      collect_scene_nodes_for_draw(DAT_180d91d18,lVar18,&local_230);
      uVar15 = lStack_228 - local_230 >> 3;
      pppuVar10 = pppuVar17;
      if ((int)uVar15 != 0) {
        uVar15 = uVar15 & 0xffffffff;
        pppuVar9 = pppuVar17;
        do {
          FUN_180283db0(*(undefined8 *)((longlong)pppuVar9 + local_230));
          pppuVar9 = pppuVar9 + 1;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
      }
      while (plVar20 = local_398, iVar4 = (int)pppuVar10, iVar4 < *(int *)(local_320 + 0x16a60)) {
        if (*(longlong *)((longlong)pppuVar17 + local_320 + 60000) == lVar18) {
          *(undefined8 *)(local_320 + 60000 + (longlong)iVar4 * 8) =
               *(undefined8 *)(local_320 + 0xea58 + (longlong)*(int *)(local_320 + 0x16a60) * 8);
          LOCK();
          *(int *)(local_320 + 0x16a60) = *(int *)(local_320 + 0x16a60) + -1;
          UNLOCK();
          break;
        }
        pppuVar17 = pppuVar17 + 1;
        pppuVar10 = (undefined ***)(ulonglong)(iVar4 + 1);
      }
      FUN_18034a630(local_398,0);
      plVar21 = local_380;
      plVar8 = local_388;
      plVar25 = local_390;
      if (local_230 != 0) {
        FUN_18074b280();
        plVar21 = local_380;
        plVar8 = local_388;
        plVar25 = local_390;
      }
    }
  }
  else if (*local_2b8 == (int)local_370) {
    *(int *)(param_2 + 0x10) = (int)param_2[0x10] + 1;
  }
  uVar12 = 0;
LAB_18055889a:
  local_318 = local_260;
  if (local_260[0] != 0) {
    FUN_18074b280();
  }
  local_318 = local_2b0;
  if (local_2b0[0] != 0) {
    FUN_18074b280();
  }
  (**(code **)(*plVar20 + 0x38))(plVar20);
  if (plVar21 != (longlong *)0x0) {
    (**(code **)(*plVar21 + 0x38))(plVar21);
  }
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  if (plVar25 != (longlong *)0x0) {
    (**(code **)(*plVar25 + 0x38))(plVar25);
  }
  return uVar12;
}




/* FUN_180558940 @ 0x180558940 */

longlong * FUN_180558940(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)*param_1;
  *param_1 = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[1];
  param_1[1] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[2];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[3];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[4];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[4];
  param_1[4] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[5];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[5];
  param_1[5] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 6,param_2 + 6);
  FUN_180722f70(param_1 + 10,param_2 + 10);
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(int *)(param_1 + 0xf) = (int)param_2[0xf];
  *(undefined1 *)((longlong)param_1 + 0x7c) = *(undefined1 *)((longlong)param_2 + 0x7c);
  *(int *)(param_1 + 0x10) = (int)param_2[0x10];
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)((longlong)param_2 + 0x84);
  plVar1 = param_1 + 0x11;
  if (plVar1 != param_2 + 0x11) {
    if ((code *)param_1[0x13] != (code *)0x0) {
      (*(code *)param_1[0x13])(plVar1,0,0);
    }
    lVar3 = 0;
    if ((code *)param_2[0x13] != (code *)0x0) {
      (*(code *)param_2[0x13])(plVar1,param_2 + 0x11,1);
      lVar3 = param_2[0x13];
    }
    param_1[0x13] = lVar3;
    param_1[0x14] = param_2[0x14];
  }
  return param_1;
}




/* FUN_180558b40 @ 0x180558b40 */

void FUN_180558b40(longlong param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong *local_res10;
  undefined ***local_res20;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined **local_58;
  longlong local_50;
  undefined4 local_40;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar11 = (undefined8 *)(param_1 + 0x128);
  puVar10 = *(undefined8 **)(param_1 + 0x138);
  puVar8 = puVar11;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    } while (puVar10 != (undefined8 *)0x0);
    if ((puVar8 != puVar11) && ((longlong *)puVar8[4] <= param_2)) goto LAB_180558bcf;
  }
  puVar8 = puVar11;
LAB_180558bcf:
  if (puVar8 == puVar11) {
    if ((int)param_2[0x18] == -1) {
      scene_setup_render_passes(param_2);
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x900,0x10,0x1f);
    plVar7 = (longlong *)scene_view_set_default(uVar6);
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res20);
      puVar8 = (undefined8 *)*puVar8;
    }
    if (plVar7 != (longlong *)0x0) {
      local_res10 = plVar7;
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    local_res10 = (longlong *)puVar8[5];
    puVar8[5] = plVar7;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
      puVar8 = (undefined8 *)*puVar8;
    }
    lVar1 = puVar8[5];
    local_78 = rglVarString::vftable;
    local_60 = 0;
    local_70 = (char *)0x0;
    local_68 = 0;
    pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
    *pcVar9 = '\0';
    local_70 = pcVar9;
    uVar5 = FUN_18074b310(pcVar9);
    uVar4 = s_ThumbnailCreatorView_180b13388._12_4_;
    uVar3 = s_ThumbnailCreatorView_180b13388._8_4_;
    uVar2 = s_ThumbnailCreatorView_180b13388._4_4_;
    local_60 = CONCAT44(local_60._4_4_,uVar5);
    *(undefined4 *)pcVar9 = s_ThumbnailCreatorView_180b13388._0_4_;
    *(undefined4 *)(pcVar9 + 4) = uVar2;
    *(undefined4 *)(pcVar9 + 8) = uVar3;
    *(undefined4 *)(pcVar9 + 0xc) = uVar4;
    *(undefined4 *)(pcVar9 + 0x10) = s_ThumbnailCreatorView_180b13388._16_4_;
    pcVar9[0x14] = s_ThumbnailCreatorView_180b13388[0x14];
    local_68 = 0x14;
    uVar6 = FUN_180723070(&local_78,&local_58,param_2 + 0xf4);
    FUN_180722f70(lVar1 + 0x20,uVar6);
    local_58 = rglVarString::vftable;
    if (local_50 != 0) {
      FUN_18074b280();
    }
    local_50 = 0;
    local_40 = 0;
    local_58 = rglString_base::vftable;
    local_78 = rglVarString::vftable;
    FUN_18074b280(pcVar9);
    local_70 = (char *)0x0;
    local_60 = local_60 & 0xffffffff00000000;
    local_78 = rglString_base::vftable;
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
      puVar8 = (undefined8 *)*puVar8;
    }
    lVar1 = puVar8[5];
    *(undefined1 *)(lVar1 + 0xfe) = 1;
    *(undefined1 *)(lVar1 + 0x8a6) = 1;
    *(undefined1 *)(lVar1 + 0x108) = 1;
    FUN_180362f10(lVar1,1);
    *(undefined1 *)(lVar1 + 0x120) = 0;
    *(undefined4 *)(lVar1 + 0xf0) = 0;
    *(uint *)(lVar1 + 0xec) = *(uint *)(lVar1 + 0xec) | 3;
    *(undefined1 *)(lVar1 + 0x8a7) = 0;
    local_res20 = &local_78;
    local_78 = rglVarString::vftable;
    local_60 = 0;
    local_70 = (char *)0x0;
    local_68 = 0;
    FUN_180722b50(&local_78,9);
    *(undefined8 *)local_70 = s_thumbnail_180af0cb0._0_8_;
    *(undefined2 *)(local_70 + 8) = s_thumbnail_180af0cb0._8_2_;
    local_68 = 9;
    local_res20 = &local_78;
    FUN_180722f70(lVar1 + 0x8d8,&local_78);
    local_78 = rglVarString::vftable;
    if (local_70 != (char *)0x0) {
      FUN_18074b280();
    }
    local_70 = (char *)0x0;
    local_60 = local_60 & 0xffffffff00000000;
    *(undefined4 *)(lVar1 + 0x114) = 0x3f000000;
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_180361d10(puVar8[5],param_2);
    *(undefined4 *)(param_2 + 0x555) = 7;
    *(undefined2 *)(param_2 + 0x1329c) = 0x101;
    *(undefined1 *)(param_2 + 0x574) = 1;
    *(undefined1 *)((longlong)param_2 + 0x441) = 1;
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
      puVar8 = (undefined8 *)*puVar8;
    }
    *(undefined1 *)(puVar8[5] + 0x8a1) = 1;
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    if (param_3 == '\0') {
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined1 *)(puVar8[5] + 0x8a3) = 0;
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined1 *)(puVar8[5] + 0x8a4) = 0;
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_180362f10(puVar8[5],0);
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined1 *)(puVar8[5] + 0x12d) = 1;
      *(undefined1 *)(param_2 + 0x813d) = 0;
    }
    else {
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined1 *)(puVar8[5] + 0x8a3) = 1;
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_1803636d0(puVar8[5],0x7ffbe9eb,0);
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined1 *)(puVar8[5] + 0x12d) = 1;
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res20);
        puVar8 = (undefined8 *)*puVar8;
      }
      lVar1 = puVar8[5];
      *(undefined1 *)(lVar1 + 0x8a4) = 1;
      if (*(longlong *)(lVar1 + 0x5b0) != *(longlong *)(lVar1 + 0x748)) {
        FUN_18033c870(lVar1 + 0x588);
      }
      puVar8 = puVar11;
      puVar10 = *(undefined8 **)(param_1 + 0x138);
      if (*(int *)(DAT_180d91cf8 + 0x1d48) == 6) {
        while (puVar10 != (undefined8 *)0x0) {
          if ((longlong *)puVar10[4] < param_2) {
            puVar10 = (undefined8 *)*puVar10;
          }
          else {
            puVar8 = puVar10;
            puVar10 = (undefined8 *)puVar10[1];
          }
        }
        if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
          puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_80);
          puVar8 = (undefined8 *)*puVar8;
        }
        *(undefined4 *)(puVar8[5] + 0x5dc) = 0x3e800000;
      }
      else {
        while (puVar10 != (undefined8 *)0x0) {
          if ((longlong *)puVar10[4] < param_2) {
            puVar10 = (undefined8 *)*puVar10;
          }
          else {
            puVar8 = puVar10;
            puVar10 = (undefined8 *)puVar10[1];
          }
        }
        if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
          puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_80);
          puVar8 = (undefined8 *)*puVar8;
        }
        *(undefined4 *)(puVar8[5] + 0x5dc) = 0x3f000000;
      }
    }
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    if (*(int *)(DAT_180d91cf8 + 0x1d48) == 6) {
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined4 *)(puVar8[5] + 0x114) = 0x3e800000;
    }
    else {
      while (puVar10 != (undefined8 *)0x0) {
        if ((longlong *)puVar10[4] < param_2) {
          puVar10 = (undefined8 *)*puVar10;
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined8 *)puVar10[1];
        }
      }
      if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
        puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
        puVar8 = (undefined8 *)*puVar8;
      }
      *(undefined4 *)(puVar8[5] + 0x114) = 0x3f000000;
    }
    puVar8 = puVar11;
    puVar10 = *(undefined8 **)(param_1 + 0x138);
    while (puVar10 != (undefined8 *)0x0) {
      if ((longlong *)puVar10[4] < param_2) {
        puVar10 = (undefined8 *)*puVar10;
      }
      else {
        puVar8 = puVar10;
        puVar10 = (undefined8 *)puVar10[1];
      }
    }
    if ((puVar8 == puVar11) || (param_2 < (longlong *)puVar8[4])) {
      puVar8 = (undefined8 *)FUN_18055a2a0(puVar11,&local_res10);
      puVar8 = (undefined8 *)*puVar8;
    }
    (**(code **)(*(longlong *)puVar8[5] + 0x90))((longlong *)puVar8[5],1);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
  return;
}




/* FUN_180559550 @ 0x180559550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180559550(longlong param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong *plVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  char *_Src;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_138 [32];
  undefined ***local_118;
  longlong *local_110;
  undefined8 local_108;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [128];
  longlong *local_60;
  longlong *local_58;
  ulonglong local_48;
  
  local_108 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  lVar9 = *(longlong *)(param_1 + 0x198);
  if (lVar9 != *(longlong *)(param_1 + 0x1a0)) {
    iVar2 = *(int *)(param_4 + 0x10);
    do {
      iVar3 = *(int *)(lVar9 + 0x10);
      iVar6 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar5 = *(byte **)(lVar9 + 8);
          lVar8 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar8;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1805595ee:
        if (iVar6 == 0) {
          return;
        }
      }
      else if (iVar3 == 0) goto LAB_1805595ee;
      lVar9 = lVar9 + 0xa8;
    } while (lVar9 != *(longlong *)(param_1 + 0x1a0));
  }
  local_118 = &local_f8;
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e8 = 0;
  local_e0[0] = '\0';
  local_60 = (longlong *)0x0;
  local_58 = (longlong *)0x0;
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_4 + 8);
  }
  (*(code *)rglConstString<128>::vftable[2])(&local_f8,puVar7);
  if (param_2 != (longlong *)0x0) {
    local_110 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  local_110 = (longlong *)0x0;
  local_118 = (undefined ***)local_60;
  plVar4 = param_2;
  if (local_60 != (longlong *)0x0) {
    lVar9 = *local_60;
    local_60 = param_2;
    (**(code **)(lVar9 + 0x38))();
    plVar4 = local_60;
  }
  local_60 = plVar4;
  if (param_3 != (longlong *)0x0) {
    local_118 = (undefined ***)param_3;
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  local_118 = (undefined ***)0x0;
  local_110 = local_58;
  plVar4 = param_3;
  if (local_58 != (longlong *)0x0) {
    lVar9 = *local_58;
    local_58 = param_3;
    (**(code **)(lVar9 + 0x38))();
    plVar4 = local_58;
  }
  local_58 = plVar4;
  plVar4 = *(longlong **)(param_1 + 0x1a0);
  if (plVar4 < *(longlong **)(param_1 + 0x1a8)) {
    *(longlong **)(param_1 + 0x1a0) = plVar4 + 0x15;
    *plVar4 = (longlong)rglString_base::vftable;
    plVar4[1] = 0;
    *(undefined4 *)(plVar4 + 2) = 0;
    *plVar4 = (longlong)rglConstString<128>::vftable;
    plVar4[1] = (longlong)(plVar4 + 3);
    *(undefined4 *)(plVar4 + 2) = 0;
    *(undefined1 *)(plVar4 + 3) = 0;
    *(undefined4 *)(plVar4 + 2) = local_e8;
    _Src = "";
    if (local_f0 != (char *)0x0) {
      _Src = local_f0;
    }
    local_118 = (undefined ***)plVar4;
    local_110 = plVar4;
    strcpy_s((char *)plVar4[1],0x80,_Src);
    plVar4[0x13] = (longlong)local_60;
    if (local_60 != (longlong *)0x0) {
      (**(code **)(*local_60 + 0x28))();
    }
    plVar4[0x14] = (longlong)local_58;
    if (local_58 != (longlong *)0x0) {
      (**(code **)(*local_58 + 0x28))();
    }
  }
  else {
    FUN_18055a750((longlong *)(param_1 + 0x198),&local_f8);
  }
  if (local_58 != (longlong *)0x0) {
    (**(code **)(*local_58 + 0x38))();
  }
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x38))();
  }
  return;
}




/* FUN_1805597f0 @ 0x1805597f0 */

void FUN_1805597f0(undefined8 *param_1)

{
  if ((longlong *)param_1[0x14] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x14] + 0x38))();
  }
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  *param_1 = rglString_base::vftable;
  return;
}




/* unregister_cached_entity @ 0x180559850 */

void unregister_cached_entity(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *local_40;
  longlong *local_38;
  
  lVar12 = *(longlong *)(param_1 + 0x198);
  if (lVar12 != *(longlong *)(param_1 + 0x1a0)) {
    uVar2 = *(uint *)(param_2 + 0x10);
    param_4 = (ulonglong)uVar2;
    do {
      uVar3 = *(uint *)(lVar12 + 0x10);
      uVar7 = uVar2;
      if (uVar3 == uVar2) {
        if (uVar3 != 0) {
          pbVar5 = *(byte **)(lVar12 + 8);
          param_3 = *(longlong *)(param_2 + 8) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + param_3;
            uVar7 = (uint)*pbVar5 - (uint)*pbVar1;
            if (uVar7 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1805598be:
        if (uVar7 == 0) {
          uVar9 = *(ulonglong *)(param_1 + 0x160);
          if (uVar9 != *(ulonglong *)(param_1 + 0x158)) {
            do {
              if (*(longlong *)(uVar9 - 0x80) == *(longlong *)(lVar12 + 0xa0)) {
                uVar6 = *(ulonglong *)(param_1 + 0x160);
                if (uVar9 < uVar6) {
                  FUN_18055adc0(uVar9,uVar6,uVar9 - 0xa8);
                  uVar6 = *(ulonglong *)(param_1 + 0x160);
                }
                *(ulonglong *)(param_1 + 0x160) = uVar6 - 0xa8;
                FUN_180556f60();
              }
              uVar9 = uVar9 - 0xa8;
            } while (uVar9 != *(ulonglong *)(param_1 + 0x158));
          }
          local_40 = (longlong *)0x0;
          local_38 = (longlong *)0x0;
          plVar10 = *(longlong **)(lVar12 + 0xa0);
          if (plVar10 != (longlong *)0x0) {
            (**(code **)(*plVar10 + 0x28))(plVar10);
          }
          plVar11 = *(longlong **)(lVar12 + 0x98);
          local_38 = plVar10;
          if (plVar11 != (longlong *)0x0) {
            (**(code **)(*plVar11 + 0x28))(plVar11);
          }
          plVar4 = *(longlong **)(param_1 + 0x180);
          local_40 = plVar11;
          if (plVar4 < *(longlong **)(param_1 + 0x188)) {
            *(longlong **)(param_1 + 0x180) = plVar4 + 2;
            *plVar4 = (longlong)plVar11;
            if (plVar11 != (longlong *)0x0) {
              (**(code **)(*plVar11 + 0x28))(plVar11);
            }
            plVar4[1] = (longlong)plVar10;
            if (plVar10 != (longlong *)0x0) {
              (**(code **)(*plVar10 + 0x28))(plVar10);
            }
          }
          else {
            FUN_18055a5e0(param_1 + 0x178,&local_40);
            plVar10 = local_38;
            plVar11 = local_40;
          }
          FUN_18055a020(param_1 + 0x198,lVar12);
          if (plVar10 != (longlong *)0x0) {
            (**(code **)(*plVar10 + 0x38))(plVar10);
          }
          if (plVar11 == (longlong *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x000180559a59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar11 + 0x38))(plVar11);
          return;
        }
      }
      else if (uVar3 == 0) goto LAB_1805598be;
      lVar12 = lVar12 + 0xa8;
    } while (lVar12 != *(longlong *)(param_1 + 0x1a0));
  }
  puVar8 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar8 = *(undefined1 **)(param_2 + 8);
  }
  FUN_1807226e0("Unable to unregister cached entity with id: %s",puVar8,param_3,param_4,
                0xfffffffffffffffe);
  return;
}




/* FUN_180559a60 @ 0x180559a60 */

void FUN_180559a60(longlong param_1,longlong *param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined8 local_40;
  code *local_38;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_d8 = (longlong *)0x0;
  local_d0 = (longlong *)0x0;
  local_c8 = (longlong *)0x0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = (longlong *)0x0;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_40 = 0;
  local_38 = _guard_check_icall;
  local_5c = 1;
  local_58 = 0;
  plVar3 = (longlong *)*param_2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  if (local_d8 != (longlong *)0x0) {
    lVar8 = *local_d8;
    local_d8 = plVar3;
    (**(code **)(lVar8 + 0x38))();
    plVar3 = local_d8;
  }
  local_d8 = plVar3;
  plVar3 = (longlong *)param_2[1];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  if (local_d0 != (longlong *)0x0) {
    lVar8 = *local_d0;
    local_d0 = plVar3;
    (**(code **)(lVar8 + 0x38))();
    plVar3 = local_d0;
  }
  local_d0 = plVar3;
  plVar3 = local_c8;
  local_54 = 0;
  local_c8 = (longlong *)0x0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = local_b0;
  local_b0 = (longlong *)0x0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_2[2];
  plVar4 = local_c8;
  if ((plVar3 != (longlong *)0x0) &&
     ((**(code **)(*plVar3 + 0x28))(plVar3), plVar4 = plVar3, local_c8 != (longlong *)0x0)) {
    lVar8 = *local_c8;
    local_c8 = plVar3;
    (**(code **)(lVar8 + 0x38))();
    plVar4 = local_c8;
  }
  local_c8 = plVar4;
  plVar3 = (longlong *)param_2[4];
  if (plVar3 == (longlong *)0x0) {
    lVar8 = *(longlong *)(param_1 + 0x198);
    plVar3 = local_b0;
    if (lVar8 != *(longlong *)(param_1 + 0x1a0)) {
      do {
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (*(char *)(param_2[3] + lVar5) != '\0');
        iVar2 = *(int *)(lVar8 + 0x10);
        iVar7 = (int)lVar5;
        if (iVar2 == iVar7) {
          if (iVar2 != 0) {
            pbVar6 = *(byte **)(lVar8 + 8);
            lVar5 = param_2[3] - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar5;
              iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar7 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_180559c8d:
          if ((iVar7 == 0) && (*(longlong **)(lVar8 + 0x98) == local_d8)) {
            plVar3 = *(longlong **)(lVar8 + 0xa0);
            if (plVar3 != (longlong *)0x0) {
              (**(code **)(*plVar3 + 0x28))(plVar3);
            }
            if (local_b0 != (longlong *)0x0) {
              lVar5 = *local_b0;
              local_b0 = plVar3;
              (**(code **)(lVar5 + 0x38))();
              plVar3 = local_b0;
            }
            local_b0 = plVar3;
            local_54 = 1;
          }
        }
        else if (iVar2 == 0) goto LAB_180559c8d;
        lVar8 = lVar8 + 0xa8;
        plVar3 = local_b0;
      } while (lVar8 != *(longlong *)(param_1 + 0x1a0));
    }
  }
  else {
    (**(code **)(*plVar3 + 0x28))(plVar3);
    if (local_b0 != (longlong *)0x0) {
      lVar8 = *local_b0;
      local_b0 = plVar3;
      (**(code **)(lVar8 + 0x38))();
      plVar3 = local_b0;
    }
  }
  local_b0 = plVar3;
  if (local_b0 != (longlong *)0x0) {
    (*(code *)local_a8[2])(&local_a8,param_2[6]);
    (*(code *)local_88[2])(&local_88,param_2[7]);
    local_68 = (undefined4)param_2[5];
    local_64 = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_60 = (undefined4)param_2[8];
    FUN_18034a630(local_b0,0);
    lVar8 = *(longlong *)(param_1 + 0x158);
    lVar5 = *(longlong *)(param_1 + 0x160);
    if ((lVar5 == *(longlong *)(param_1 + 0x168)) || (lVar8 != lVar5)) {
      FUN_18055a420((longlong *)(param_1 + 0x158),lVar8,&local_d8);
    }
    else {
      FUN_180556e10(lVar5,&local_d8);
      *(longlong *)(param_1 + 0x160) = *(longlong *)(param_1 + 0x160) + 0xa8;
    }
  }
  FUN_180556f60(&local_d8);
  return;
}




/* FUN_180559d90 @ 0x180559d90 */

undefined8 * FUN_180559d90(undefined8 *param_1,ulonglong *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined1 local_res8 [32];
  
  puVar1 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar1 != (undefined8 *)0x0) {
    param_3 = param_1;
    do {
      if ((ulonglong)puVar1[4] < *param_2) {
        puVar1 = (undefined8 *)*puVar1;
      }
      else {
        param_3 = puVar1;
        puVar1 = (undefined8 *)puVar1[1];
      }
      puVar3 = param_3;
    } while (puVar1 != (undefined8 *)0x0);
  }
  if ((puVar3 != param_1) && ((ulonglong)puVar3[4] <= *param_2)) {
    return puVar3 + 5;
  }
  plVar2 = (longlong *)FUN_18055a2a0(param_1,local_res8,param_3,puVar3,param_2);
  return (undefined8 *)(*plVar2 + 0x28);
}




/* FUN_180559e00 @ 0x180559e00 */

void FUN_180559e00(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18055a220(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* FUN_180559e20 @ 0x180559e20 */

void FUN_180559e20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xa8) {
    FUN_180556f60(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180559e90 @ 0x180559e90 */

void FUN_180559e90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_180556f60(lVar2);
      lVar2 = lVar2 + 0xa8;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}




/* FUN_180559ef0 @ 0x180559ef0 */

void FUN_180559ef0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar2 != plVar1) {
    do {
      if ((longlong *)plVar2[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar2[1] + 0x38))();
      }
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 2;
    } while (plVar2 != plVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)plVar2;
  return;
}




/* FUN_180559f80 @ 0x180559f80 */

void FUN_180559f80(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x15) {
    if ((longlong *)puVar2[0x14] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar2[0x14] + 0x38))();
    }
    if ((longlong *)puVar2[0x13] != (longlong *)0x0) {
      (**(code **)(*(longlong *)puVar2[0x13] + 0x38))();
    }
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18055a020 @ 0x18055a020 */

longlong FUN_18055a020(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *_Src;
  
  uVar4 = *(ulonglong *)(param_1 + 8);
  if ((param_2 + 0xa8U < uVar4) &&
     (lVar5 = uVar4 - (param_2 + 0xa8U),
     lVar5 = lVar5 + SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar5),8),
     lVar5 = (lVar5 >> 7) - (lVar5 >> 0x3f), 0 < lVar5)) {
    puVar3 = (undefined8 *)(param_2 + 0x140);
    do {
      *(undefined4 *)(puVar3 + -0x26) = *(undefined4 *)(puVar3 + -0x11);
      _Src = "";
      if ((char *)puVar3[-0x12] != (char *)0x0) {
        _Src = (char *)puVar3[-0x12];
      }
      strcpy_s((char *)puVar3[-0x27],0x80,_Src);
      uVar1 = *puVar3;
      *puVar3 = 0;
      plVar2 = (longlong *)puVar3[-0x15];
      puVar3[-0x15] = uVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      uVar1 = puVar3[1];
      puVar3[1] = 0;
      plVar2 = (longlong *)puVar3[-0x14];
      puVar3[-0x14] = uVar1;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      lVar5 = lVar5 + -1;
      puVar3 = puVar3 + 0x15;
    } while (0 < lVar5);
    uVar4 = *(ulonglong *)(param_1 + 8);
  }
  *(undefined8 **)(param_1 + 8) = (undefined8 *)(uVar4 - 0xa8);
  if (*(longlong **)(uVar4 - 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(uVar4 - 8) + 0x38))();
  }
  if (*(longlong **)(uVar4 - 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(uVar4 - 0x10) + 0x38))();
  }
  *(undefined8 *)(uVar4 - 0xa8) = rglString_base::vftable;
  return param_2;
}




/* FUN_18055a190 @ 0x18055a190 */

longlong FUN_18055a190(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  const_string128_init_from_string();
  plVar1 = *(longlong **)(param_2 + 0x98);
  *(longlong **)(param_1 + 0x98) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 0xa0);
  *(longlong **)(param_1 + 0xa0) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_1;
}




/* FUN_18055a200 @ 0x18055a200 */

void FUN_18055a200(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018055a20a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 200))(*(undefined8 *)(param_1 + 0xd0));
  return;
}




/* FUN_18055a220 @ 0x18055a220 */

void FUN_18055a220(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_18055a220(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[5] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[5] + 0x38))();
      }
      if ((longlong *)param_2[4] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[4] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* FUN_18055a2a0 @ 0x18055a2a0 */

undefined8 *
FUN_18055a2a0(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  bool bVar6;
  
  plVar2 = (longlong *)*param_1;
  if ((param_4 == plVar2) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar2, (ulonglong)plVar2[4] < *param_5)) {
LAB_18055a31b:
      uVar5 = 0;
      goto LAB_18055a31e;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_4);
    if (((ulonglong)param_4[4] < *param_5) && (*param_5 < (ulonglong)plVar2[4])) {
      if (*param_4 == 0) goto LAB_18055a31b;
      uVar5 = 1;
      param_4 = plVar2;
LAB_18055a31e:
      if (param_4 != (longlong *)0x0) {
        FUN_18055aaf0(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar6 = true;
  plVar2 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar3 = (longlong *)param_1[2];
    do {
      plVar2 = plVar3;
      bVar6 = *param_5 < (ulonglong)plVar2[4];
      if (bVar6) {
        plVar3 = (longlong *)plVar2[1];
      }
      else {
        plVar3 = (longlong *)*plVar2;
      }
    } while (plVar3 != (longlong *)0x0);
  }
  plVar3 = plVar2;
  if (bVar6) {
    if (plVar2 != (longlong *)param_1[1]) {
      plVar3 = (longlong *)FUN_180772390(plVar2);
      goto LAB_18055a384;
    }
    uVar4 = *param_5;
  }
  else {
LAB_18055a384:
    uVar4 = *param_5;
    if (uVar4 <= (ulonglong)plVar3[4]) goto LAB_18055a3fc;
  }
  if ((plVar2 == param_1) || (uVar4 < (ulonglong)plVar2[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar3 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  plVar1 = (longlong *)*param_5;
  plVar3[4] = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar3[5] = 0;
  FUN_1807727b0(plVar3,plVar2,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18055a3fc:
  *param_2 = plVar3;
  return param_2;
}




/* FUN_18055a420 @ 0x18055a420 */

void FUN_18055a420(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_res8;
  undefined1 local_c8 [176];
  
  if (param_1[1] != param_1[2]) {
    FUN_180556e10(local_c8,param_3);
    FUN_18055a980(param_1[1],param_1[1] + -0xa8);
    FUN_18055b010(param_2,param_1[1] + -0xa8);
    FUN_180556f60(param_2);
    FUN_18055a980(param_2,local_c8);
    param_1[1] = param_1[1] + 0xa8;
    FUN_180556f60(local_c8);
    return;
  }
  lVar1 = (param_2 - *param_1) +
          SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_2 - *param_1),8);
  lVar4 = param_1[1] - *param_1;
  lVar4 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar4),8) + lVar4;
  lVar4 = (lVar4 >> 7) - (lVar4 >> 0x3f);
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 == 0) {
      lVar2 = 0;
      goto LAB_18055a526;
    }
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0xa8,(char)param_1[3]);
LAB_18055a526:
  FUN_180556e10(((lVar1 >> 7) - (lVar1 >> 0x3f)) * 0xa8 + lVar2,param_3);
  FUN_18055abc0(&local_res8,*param_1,param_2,lVar2);
  FUN_18055abc0(&local_res8,param_2,param_1[1],local_res8 + 0xa8);
  lVar1 = param_1[1];
  lVar3 = *param_1;
  if (lVar3 != lVar1) {
    do {
      FUN_180556f60(lVar3);
      lVar3 = lVar3 + 0xa8;
    } while (lVar3 != lVar1);
    lVar3 = *param_1;
  }
  if (lVar3 != 0) {
    FUN_18074b280(lVar3);
  }
  *param_1 = lVar2;
  param_1[1] = local_res8;
  param_1[2] = lVar4 * 0xa8 + lVar2;
  return;
}




/* FUN_18055a5e0 @ 0x18055a5e0 */

void FUN_18055a5e0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  plVar6 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  lVar4 = (longlong)plVar6 - (longlong)plVar2 >> 4;
  plVar1 = (longlong *)0x0;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 == 0) goto LAB_18055a655;
  }
  plVar1 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 4,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar6 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
LAB_18055a655:
  plVar5 = plVar1;
  if (plVar2 != plVar6) {
    plVar3 = plVar2;
    do {
      *plVar5 = *plVar3;
      *plVar3 = 0;
      *(longlong *)((longlong)plVar1 + (8 - (longlong)plVar2) + (longlong)plVar3) = plVar3[1];
      plVar3[1] = 0;
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (plVar3 != plVar6);
  }
  plVar6 = (longlong *)*param_2;
  *plVar5 = (longlong)plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))();
  }
  plVar6 = (longlong *)param_2[1];
  plVar5[1] = (longlong)plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))();
  }
  plVar6 = (longlong *)param_1[1];
  plVar2 = (longlong *)*param_1;
  if (plVar2 != plVar6) {
    do {
      if ((longlong *)plVar2[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar2[1] + 0x38))();
      }
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 2;
    } while (plVar2 != plVar6);
    plVar2 = (longlong *)*param_1;
  }
  if (plVar2 != (longlong *)0x0) {
    FUN_18074b280(plVar2);
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = (longlong)(plVar5 + 2);
  param_1[2] = (longlong)(plVar1 + lVar4 * 2);
  return;
}




/* FUN_18055a750 @ 0x18055a750 */

void FUN_18055a750(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *_Src;
  longlong lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar5 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((longlong)puVar8 - (longlong)puVar4),8) +
          ((longlong)puVar8 - (longlong)puVar4);
  puVar2 = (undefined8 *)0x0;
  lVar5 = (lVar5 >> 7) - (lVar5 >> 0x3f);
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18055a7e2;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0xa8,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar8 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_18055a7e2:
  puVar6 = puVar2;
  if (puVar4 != puVar8) {
    lVar7 = (longlong)puVar2 - (longlong)puVar4;
    puVar4 = puVar4 + 0x13;
    do {
      *puVar6 = rglString_base::vftable;
      *(undefined8 *)(lVar7 + -0x90 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar7 + -0x88 + (longlong)puVar4) = 0;
      *puVar6 = rglConstString<128>::vftable;
      puVar3 = (undefined1 *)((longlong)puVar4 + lVar7 + -0x80);
      *(undefined1 **)(lVar7 + -0x90 + (longlong)puVar4) = puVar3;
      *(undefined4 *)(lVar7 + -0x88 + (longlong)puVar4) = 0;
      *puVar3 = 0;
      *(undefined4 *)(lVar7 + -0x88 + (longlong)puVar4) = *(undefined4 *)(puVar4 + -0x11);
      _Src = "";
      if ((char *)puVar4[-0x12] != (char *)0x0) {
        _Src = (char *)puVar4[-0x12];
      }
      strcpy_s(*(char **)(lVar7 + -0x90 + (longlong)puVar4),0x80,_Src);
      *(undefined8 *)(lVar7 + (longlong)puVar4) = *puVar4;
      *puVar4 = 0;
      *(undefined8 *)((longlong)puVar4 + lVar7 + 8) = puVar4[1];
      puVar4[1] = 0;
      puVar6 = puVar6 + 0x15;
      puVar1 = puVar4 + 2;
      puVar4 = puVar4 + 0x15;
    } while (puVar1 != puVar8);
  }
  FUN_18055a190(puVar6,param_2);
  puVar8 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != puVar8) {
    do {
      if ((longlong *)puVar4[0x14] != (longlong *)0x0) {
        (**(code **)(*(longlong *)puVar4[0x14] + 0x38))();
      }
      if ((longlong *)puVar4[0x13] != (longlong *)0x0) {
        (**(code **)(*(longlong *)puVar4[0x13] + 0x38))();
      }
      *puVar4 = rglString_base::vftable;
      puVar4 = puVar4 + 0x15;
    } while (puVar4 != puVar8);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar6 + 0x15);
  param_1[2] = (longlong)(puVar2 + lVar5 * 0x15);
  return;
}




/* FUN_18055a980 @ 0x18055a980 */

undefined8 * FUN_18055a980(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  *param_2 = 0;
  param_1[1] = param_2[1];
  param_2[1] = 0;
  param_1[2] = param_2[2];
  param_2[2] = 0;
  param_1[3] = param_2[3];
  param_2[3] = 0;
  param_1[4] = param_2[4];
  param_2[4] = 0;
  param_1[5] = param_2[5];
  param_2[5] = 0;
  param_1[6] = rglString_base::vftable;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[6] = rglVarString::vftable;
  param_1[9] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  param_1[7] = param_2[7];
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x4c);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[7] = 0;
  param_2[9] = 0;
  param_1[10] = rglString_base::vftable;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[10] = rglVarString::vftable;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  param_1[0xb] = param_2[0xb];
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(param_2 + 0xd);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xb] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_2 + 0xe);
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xf) = *(undefined4 *)(param_2 + 0xf);
  *(undefined1 *)((longlong)param_1 + 0x7c) = *(undefined1 *)((longlong)param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x84) = *(undefined1 *)((longlong)param_2 + 0x84);
  param_1[0x13] = 0;
  param_1[0x14] = _guard_check_icall;
  if (param_1 + 0x11 != param_2 + 0x11) {
    callable_move_construct();
  }
  return param_1;
}




/* FUN_18055aaf0 @ 0x18055aaf0 */

longlong *
FUN_18055aaf0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             ulonglong *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) &&
     (*(ulonglong *)(param_3 + 0x20) <= *param_5)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  plVar1 = (longlong *)*param_5;
  *(longlong **)(lVar2 + 0x20) = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined8 *)(lVar2 + 0x28) = 0;
  FUN_1807727b0(lVar2,param_3,param_1,uVar3);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar2;
  return param_2;
}




/* FUN_18055abc0 @ 0x18055abc0 */

undefined8 *
FUN_18055abc0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar2 = param_2 + 0x13;
    do {
      *param_4 = puVar2[-0x13];
      puVar2[-0x13] = 0;
      param_4[1] = puVar2[-0x12];
      puVar2[-0x12] = 0;
      param_4[2] = puVar2[-0x11];
      puVar2[-0x11] = 0;
      param_4[3] = puVar2[-0x10];
      puVar2[-0x10] = 0;
      param_4[4] = puVar2[-0xf];
      puVar2[-0xf] = 0;
      param_4[5] = puVar2[-0xe];
      puVar2[-0xe] = 0;
      param_4[6] = rglString_base::vftable;
      param_4[7] = 0;
      *(undefined4 *)(param_4 + 8) = 0;
      param_4[6] = rglVarString::vftable;
      param_4[9] = 0;
      param_4[7] = 0;
      *(undefined4 *)(param_4 + 8) = 0;
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(puVar2 + -0xb);
      param_4[7] = puVar2[-0xc];
      *(undefined4 *)((longlong)param_4 + 0x4c) = *(undefined4 *)((longlong)puVar2 + -0x4c);
      *(undefined4 *)(param_4 + 9) = *(undefined4 *)(puVar2 + -10);
      *(undefined4 *)(puVar2 + -0xb) = 0;
      puVar2[-0xc] = 0;
      puVar2[-10] = 0;
      param_4[10] = rglString_base::vftable;
      param_4[0xb] = 0;
      *(undefined4 *)(param_4 + 0xc) = 0;
      param_4[10] = rglVarString::vftable;
      param_4[0xd] = 0;
      param_4[0xb] = 0;
      *(undefined4 *)(param_4 + 0xc) = 0;
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(puVar2 + -7);
      param_4[0xb] = puVar2[-8];
      *(undefined4 *)((longlong)param_4 + 0x6c) = *(undefined4 *)((longlong)puVar2 + -0x2c);
      *(undefined4 *)(param_4 + 0xd) = *(undefined4 *)(puVar2 + -6);
      *(undefined4 *)(puVar2 + -7) = 0;
      puVar2[-8] = 0;
      puVar2[-6] = 0;
      *(undefined4 *)(param_4 + 0xe) = *(undefined4 *)(puVar2 + -5);
      *(undefined4 *)((longlong)param_4 + 0x74) = *(undefined4 *)((longlong)puVar2 + -0x24);
      *(undefined4 *)(param_4 + 0xf) = *(undefined4 *)(puVar2 + -4);
      *(undefined1 *)((longlong)param_4 + 0x7c) = *(undefined1 *)((longlong)puVar2 + -0x1c);
      *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(puVar2 + -3);
      *(undefined1 *)((longlong)param_4 + 0x84) = *(undefined1 *)((longlong)puVar2 + -0x14);
      param_4[0x13] = 0;
      param_4[0x14] = _guard_check_icall;
      puVar3 = param_4;
      if (param_4 + 0x11 != puVar2 + -2) {
        uVar1 = 0;
        if ((code *)*puVar2 != (code *)0x0) {
          (*(code *)*puVar2)(param_4 + 0x11,puVar2 + -2,2,param_4,uVar4);
          puVar3 = (undefined8 *)*param_1;
          uVar1 = *puVar2;
        }
        param_4[0x13] = uVar1;
        param_4[0x14] = puVar2[1];
        *puVar2 = 0;
        puVar2[1] = _guard_check_icall;
      }
      param_4 = puVar3 + 0x15;
      *param_1 = param_4;
      puVar3 = puVar2 + 2;
      puVar2 = puVar2 + 0x15;
    } while (puVar3 != param_3);
  }
  return param_1;
}




/* FUN_18055adc0 @ 0x18055adc0 */

longlong * FUN_18055adc0(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  lVar4 = (param_2 - param_1) + SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_2 - param_1),8);
  lVar4 = (lVar4 >> 7) - (lVar4 >> 0x3f);
  if (0 < lVar4) {
    plVar5 = param_3 + 0x13;
    plVar3 = (longlong *)(param_1 + 0x98);
    do {
      lVar2 = plVar3[-0x13];
      plVar3[-0x13] = 0;
      plVar1 = (longlong *)*param_3;
      *param_3 = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      lVar2 = plVar3[-0x12];
      plVar3[-0x12] = 0;
      plVar1 = (longlong *)plVar5[-0x12];
      plVar5[-0x12] = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      lVar2 = plVar3[-0x11];
      plVar3[-0x11] = 0;
      plVar1 = (longlong *)plVar5[-0x11];
      plVar5[-0x11] = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      lVar2 = plVar3[-0x10];
      plVar3[-0x10] = 0;
      plVar1 = (longlong *)plVar5[-0x10];
      plVar5[-0x10] = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      lVar2 = plVar3[-0xf];
      plVar3[-0xf] = 0;
      plVar1 = (longlong *)plVar5[-0xf];
      plVar5[-0xf] = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      lVar2 = plVar3[-0xe];
      plVar3[-0xe] = 0;
      plVar1 = (longlong *)plVar5[-0xe];
      plVar5[-0xe] = lVar2;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      varstring_move_assign(plVar5 + -0xd,plVar3 + -0xd);
      varstring_move_assign(plVar5 + -9,plVar3 + -9);
      *(int *)(plVar5 + -5) = (int)plVar3[-5];
      *(undefined4 *)((longlong)plVar5 + -0x24) = *(undefined4 *)((longlong)plVar3 + -0x24);
      *(int *)(plVar5 + -4) = (int)plVar3[-4];
      *(undefined1 *)((longlong)plVar5 + -0x1c) = *(undefined1 *)((longlong)plVar3 + -0x1c);
      *(int *)(plVar5 + -3) = (int)plVar3[-3];
      *(undefined1 *)((longlong)plVar5 + -0x14) = *(undefined1 *)((longlong)plVar3 + -0x14);
      plVar1 = plVar5 + -2;
      if (plVar1 != plVar3 + -2) {
        if ((code *)*plVar5 != (code *)0x0) {
          (*(code *)*plVar5)(plVar1,0,0);
        }
        lVar2 = 0;
        if ((code *)*plVar3 != (code *)0x0) {
          (*(code *)*plVar3)(plVar1,plVar3 + -2);
          lVar2 = *plVar3;
        }
        *plVar5 = lVar2;
        plVar5[1] = plVar3[1];
        *plVar3 = 0;
        plVar3[1] = (longlong)_guard_check_icall;
      }
      lVar4 = lVar4 + -1;
      param_3 = param_3 + 0x15;
      plVar3 = plVar3 + 0x15;
      plVar5 = plVar5 + 0x15;
    } while (0 < lVar4);
  }
  return param_3;
}




/* FUN_18055b010 @ 0x18055b010 */

longlong * FUN_18055b010(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  
  lVar6 = (param_2 - param_1) + SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_2 - param_1),8);
  lVar6 = (lVar6 >> 7) - (lVar6 >> 0x3f);
  if (0 < lVar6) {
    plVar5 = (longlong *)(param_2 + 0x98);
    plVar7 = param_3 + 0x13;
    do {
      param_3 = param_3 + -0x15;
      plVar1 = plVar5 + -0x15;
      plVar2 = plVar7 + -0x15;
      lVar4 = plVar5[-0x28];
      plVar5[-0x28] = 0;
      plVar3 = (longlong *)*param_3;
      *param_3 = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar4 = plVar5[-0x27];
      plVar5[-0x27] = 0;
      plVar3 = (longlong *)plVar7[-0x27];
      plVar7[-0x27] = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar4 = plVar5[-0x26];
      plVar5[-0x26] = 0;
      plVar3 = (longlong *)plVar7[-0x26];
      plVar7[-0x26] = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar4 = plVar5[-0x25];
      plVar5[-0x25] = 0;
      plVar3 = (longlong *)plVar7[-0x25];
      plVar7[-0x25] = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar4 = plVar5[-0x24];
      plVar5[-0x24] = 0;
      plVar3 = (longlong *)plVar7[-0x24];
      plVar7[-0x24] = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      lVar4 = plVar5[-0x23];
      plVar5[-0x23] = 0;
      plVar3 = (longlong *)plVar7[-0x23];
      plVar7[-0x23] = lVar4;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      varstring_move_assign(plVar7 + -0x22,plVar5 + -0x22);
      varstring_move_assign(plVar7 + -0x1e,plVar5 + -0x1e);
      *(int *)(plVar7 + -0x1a) = (int)plVar5[-0x1a];
      *(undefined4 *)((longlong)plVar7 + -0xcc) = *(undefined4 *)((longlong)plVar5 + -0xcc);
      *(int *)(plVar7 + -0x19) = (int)plVar5[-0x19];
      *(undefined1 *)((longlong)plVar7 + -0xc4) = *(undefined1 *)((longlong)plVar5 + -0xc4);
      *(int *)(plVar7 + -0x18) = (int)plVar5[-0x18];
      *(undefined1 *)((longlong)plVar7 + -0xbc) = *(undefined1 *)((longlong)plVar5 + -0xbc);
      plVar3 = plVar7 + -0x17;
      if (plVar3 != plVar5 + -0x17) {
        if ((code *)*plVar2 != (code *)0x0) {
          (*(code *)*plVar2)(plVar3,0,0);
        }
        lVar4 = 0;
        if ((code *)*plVar1 != (code *)0x0) {
          (*(code *)*plVar1)(plVar3,plVar5 + -0x17);
          lVar4 = *plVar1;
        }
        *plVar2 = lVar4;
        plVar7[-0x14] = plVar5[-0x14];
        *plVar1 = 0;
        plVar5[-0x14] = (longlong)_guard_check_icall;
      }
      lVar6 = lVar6 + -1;
      plVar5 = plVar1;
      plVar7 = plVar2;
    } while (0 < lVar6);
  }
  return param_3;
}




/* FUN_18055b260 @ 0x18055b260 */

undefined4 FUN_18055b260(void)

{
  return DAT_180da1178;
}




/* video_player_view_register @ 0x18055b270 */

undefined8 * video_player_view_register(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0x14;
  strcpy_s((char *)param_2[1],0x80,"rglVideo_player_view");
  return param_2;
}




/* FUN_18055b2f0 @ 0x18055b2f0 */

undefined8 * FUN_18055b2f0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglVideo_player_view::vftable;
  FUN_18055b6f0();
  if ((longlong *)param_1[0x24] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x24] + 0x38))();
  }
  if ((longlong *)param_1[0x23] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x23] + 0x38))();
  }
  FUN_180281a10(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* video_player_view_init @ 0x18055b370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong video_player_view_init(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  char *pcVar15;
  longlong lVar16;
  byte bVar17;
  undefined1 auStack_98 [32];
  longlong *local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_68 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (*(longlong *)(param_1 + 0x110) == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = alloc_frame_render_context();
    *(undefined4 *)(lVar12 + 0x8588) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(lVar12 + 0x858c) = *(undefined4 *)(param_1 + 100);
    *(int *)(lVar12 + 0x8590) = (int)*(float *)(param_1 + 0x68);
    *(int *)(lVar12 + 0x8594) = (int)*(float *)(param_1 + 0x6c);
    bVar17 = 0;
    local_60 = rglConstString<32>::vftable;
    local_58 = local_48;
    local_48[0] = '\0';
    local_50 = 0x11;
    strcpy_s(local_48,0x20,"Video_player_view");
    pcVar15 = "";
    if (local_58 != (char *)0x0) {
      pcVar15 = local_58;
    }
    (**(code **)(*(longlong *)(lVar12 + 0x8520) + 0x10))((longlong *)(lVar12 + 0x8520),pcVar15);
    local_60 = rglString_base::vftable;
    plVar4 = *(longlong **)(DAT_180d91cf8 + 0x121e0);
    if (plVar4 != (longlong *)0x0) {
      local_78 = plVar4;
      (**(code **)(*plVar4 + 0x28))(plVar4);
    }
    local_78 = *(longlong **)(lVar12 + 0xe698);
    *(longlong **)(lVar12 + 0xe698) = plVar4;
    if (local_78 != (longlong *)0x0) {
      (**(code **)(*local_78 + 0x38))();
    }
    local_70 = *(longlong **)(lVar12 + 0xe6b0);
    *(undefined8 *)(lVar12 + 0xe6b0) = 0;
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
    lVar16 = 2;
    puVar8 = (undefined8 *)(DAT_180d91dd0 + 0x16a0);
    puVar9 = (undefined8 *)(lVar12 + 0x30);
    do {
      puVar14 = puVar9;
      puVar13 = puVar8;
      uVar7 = puVar13[1];
      *puVar14 = *puVar13;
      puVar14[1] = uVar7;
      uVar7 = puVar13[3];
      puVar14[2] = puVar13[2];
      puVar14[3] = uVar7;
      uVar7 = puVar13[5];
      puVar14[4] = puVar13[4];
      puVar14[5] = uVar7;
      uVar7 = puVar13[7];
      puVar14[6] = puVar13[6];
      puVar14[7] = uVar7;
      uVar7 = puVar13[9];
      puVar14[8] = puVar13[8];
      puVar14[9] = uVar7;
      uVar7 = puVar13[0xb];
      puVar14[10] = puVar13[10];
      puVar14[0xb] = uVar7;
      uVar7 = puVar13[0xd];
      puVar14[0xc] = puVar13[0xc];
      puVar14[0xd] = uVar7;
      uVar7 = puVar13[0xf];
      puVar14[0xe] = puVar13[0xe];
      puVar14[0xf] = uVar7;
      lVar16 = lVar16 + -1;
      puVar8 = puVar13 + 0x10;
      puVar9 = puVar14 + 0x10;
    } while (lVar16 != 0);
    uVar7 = puVar13[0x11];
    puVar14[0x10] = puVar13[0x10];
    puVar14[0x11] = uVar7;
    uVar7 = puVar13[0x13];
    puVar14[0x12] = puVar13[0x12];
    puVar14[0x13] = uVar7;
    uVar7 = puVar13[0x15];
    puVar14[0x14] = puVar13[0x14];
    puVar14[0x15] = uVar7;
    uVar11 = *(undefined4 *)((longlong)puVar13 + 0xb4);
    uVar5 = *(undefined4 *)(puVar13 + 0x17);
    uVar6 = *(undefined4 *)((longlong)puVar13 + 0xbc);
    *(undefined4 *)(puVar14 + 0x16) = *(undefined4 *)(puVar13 + 0x16);
    *(undefined4 *)((longlong)puVar14 + 0xb4) = uVar11;
    *(undefined4 *)(puVar14 + 0x17) = uVar5;
    *(undefined4 *)((longlong)puVar14 + 0xbc) = uVar6;
    uVar11 = *(undefined4 *)((longlong)puVar13 + 0xc4);
    uVar5 = *(undefined4 *)(puVar13 + 0x19);
    uVar6 = *(undefined4 *)((longlong)puVar13 + 0xcc);
    *(undefined4 *)(puVar14 + 0x18) = *(undefined4 *)(puVar13 + 0x18);
    *(undefined4 *)((longlong)puVar14 + 0xc4) = uVar11;
    *(undefined4 *)(puVar14 + 0x19) = uVar5;
    *(undefined4 *)((longlong)puVar14 + 0xcc) = uVar6;
    FUN_180289a90(lVar12);
    *(undefined1 *)(lVar12 + 0x1c70) = 1;
    uVar10 = render_depth_prepass_needed(DAT_180d91d18,lVar12);
    *(undefined1 *)(lVar12 + 0x1c71) = uVar10;
    if (*(int *)(lVar12 + 8) != -1) {
      bVar17 = (byte)*(undefined4 *)(lVar12 + 0x18);
    }
    *(byte *)(lVar12 + 0x1c72) = bVar17 & 1;
    uVar11 = FUN_18028a760(lVar12);
    *(undefined4 *)(lVar12 + 0x1c74) = uVar11;
    uVar11 = *(undefined4 *)(param_1 + 0x44);
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(lVar12 + 0x16c30) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(lVar12 + 0x16c34) = uVar11;
    *(undefined4 *)(lVar12 + 0x16c38) = uVar5;
    *(undefined4 *)(lVar12 + 0x16c3c) = uVar6;
    *(undefined8 *)(lVar12 + 0x16c40) = *(undefined8 *)(param_1 + 0x50);
    *(undefined2 *)(lVar12 + 0x16c4e) = 0x100;
    *(undefined1 *)(lVar12 + 0xea49) = 0;
    uVar3 = *(uint *)(param_1 + 0xec);
    *(uint *)(lVar12 + 4) = uVar3;
    if (*(char *)(param_1 + 0xfc) != '\0') {
      *(uint *)(lVar12 + 4) = uVar3 | 0x40000;
    }
    *(undefined4 *)(lVar12 + 0x16d08) = 0xff000000;
    *(undefined4 *)(lVar12 + 0xea44) = 0xfffff830;
    (**(code **)(**(longlong **)(param_1 + 0x110) + 0x10))(*(longlong **)(param_1 + 0x110),lVar12);
    LOCK();
    piVar1 = (int *)(param_2 + 0x16a60);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *(longlong *)(param_2 + 60000 + (longlong)iVar2 * 8) = lVar12;
    uVar7 = *(undefined8 *)(param_2 + 0xea54);
    *(undefined8 *)(lVar12 + 0xea4c) = *(undefined8 *)(param_2 + 0xea4c);
    *(undefined8 *)(lVar12 + 0xea54) = uVar7;
  }
  return lVar12;
}




/* FUN_18055b660 @ 0x18055b660 */

undefined8 *
FUN_18055b660(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x14,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_rglVideo_player_view_180b13598._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_rglVideo_player_view_180b13598._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  *(undefined4 *)(pcVar1 + 0x10) = s_rglVideo_player_view_180b13598._16_4_;
  pcVar1[0x14] = s_rglVideo_player_view_180b13598[0x14];
  *(undefined4 *)(param_2 + 2) = 0x14;
  return param_2;
}




/* FUN_18055b6f0 @ 0x18055b6f0 */

void FUN_18055b6f0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  if (*(longlong **)(param_1 + 0x110) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x110) + 0x28))();
    puVar1 = *(undefined8 **)(param_1 + 0x110);
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
    *(undefined8 *)(param_1 + 0x110) = 0;
  }
  return;
}




/* FUN_18055b760 @ 0x18055b760 */

void FUN_18055b760(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float local_74;
  float local_70;
  
  uVar4 = param_2[1];
  *(undefined8 *)((longlong)param_1 + 0xc) = *param_2;
  *(undefined8 *)((longlong)param_1 + 0x14) = uVar4;
  uVar4 = param_2[3];
  *(undefined8 *)((longlong)param_1 + 0x1c) = param_2[2];
  *(undefined8 *)((longlong)param_1 + 0x24) = uVar4;
  uVar4 = param_2[5];
  *(undefined8 *)((longlong)param_1 + 0x2c) = param_2[4];
  *(undefined8 *)((longlong)param_1 + 0x34) = uVar4;
  uVar4 = param_2[7];
  *(undefined8 *)((longlong)param_1 + 0x3c) = param_2[6];
  *(undefined8 *)((longlong)param_1 + 0x44) = uVar4;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  puVar1 = (undefined8 *)param_1[10];
  uVar4 = *(undefined8 *)((longlong)param_1 + 0x14);
  *puVar1 = *(undefined8 *)((longlong)param_1 + 0xc);
  puVar1[1] = uVar4;
  lVar2 = param_1[10];
  uVar4 = *(undefined8 *)((longlong)param_1 + 0x24);
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)((longlong)param_1 + 0x1c);
  *(undefined8 *)(lVar2 + 0x18) = uVar4;
  lVar2 = param_1[10];
  lVar5 = param_1[6];
  uVar3 = *(undefined4 *)((longlong)param_1 + 0x34);
  lVar6 = param_1[7];
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)((longlong)param_1 + 0x2c);
  *(int *)(lVar2 + 0x24) = (int)lVar5;
  *(undefined4 *)(lVar2 + 0x28) = uVar3;
  *(int *)(lVar2 + 0x2c) = (int)lVar6;
  lVar2 = param_1[10];
  lVar5 = param_1[8];
  uVar3 = *(undefined4 *)((longlong)param_1 + 0x44);
  lVar6 = param_1[9];
  *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)((longlong)param_1 + 0x3c);
  *(int *)(lVar2 + 0x34) = (int)lVar5;
  *(undefined4 *)(lVar2 + 0x38) = uVar3;
  *(int *)(lVar2 + 0x3c) = (int)lVar6;
  FUN_180736a50(*(longlong *)(*param_1 + 0xb8) + 0xf8,(longlong)param_1 + 0xc,&local_88,&local_78);
  fVar7 = (fStack_80 + local_70) * DAT_180b26c6c;
  fVar11 = (local_78 - local_88) * DAT_180b26c6c;
  fVar8 = (local_74 + fStack_84) * DAT_180b26c6c;
  fVar10 = (local_74 - fStack_84) * DAT_180b26c6c;
  fVar9 = (local_70 - fStack_80) * DAT_180b26c6c;
  *(float *)(param_1 + 0xe) = (local_78 + local_88) * DAT_180b26c6c;
  *(float *)((longlong)param_1 + 0x74) = fVar8;
  *(float *)(param_1 + 0xf) = fVar7;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x7f7fffff;
  *(float *)(param_1 + 0x10) = fVar11;
  *(float *)((longlong)param_1 + 0x84) = fVar10;
  *(float *)(param_1 + 0x11) = fVar9;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x7f7fffff;
  *(float *)(param_1 + 0x15) = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9);
  *(bool *)((longlong)param_1 + 0x94) =
       0.0 <= (*(float *)((longlong)param_1 + 0x14) * *(float *)((longlong)param_1 + 0x1c) -
              *(float *)((longlong)param_1 + 0xc) * *(float *)((longlong)param_1 + 0x24)) *
              *(float *)(param_1 + 6) +
              (*(float *)(param_1 + 2) * *(float *)((longlong)param_1 + 0x24) -
              *(float *)((longlong)param_1 + 0x14) * *(float *)(param_1 + 4)) *
              *(float *)((longlong)param_1 + 0x2c) +
              (*(float *)((longlong)param_1 + 0xc) * *(float *)(param_1 + 4) -
              *(float *)(param_1 + 2) * *(float *)((longlong)param_1 + 0x1c)) *
              *(float *)((longlong)param_1 + 0x34);
  return;
}




/* FUN_18055b9b0 @ 0x18055b9b0 */

undefined8 *
FUN_18055b9b0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  
  *param_1 = DepthBufferRasterizer::vftable;
  *param_1 = DepthBufferRasterizerAVX::vftable;
  _Mtx_init_in_situ(param_1 + 1,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0xf) = 3;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x39] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3a] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3b] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3c] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3d] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3e] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3840,0x40,3);
  param_1[0x4b] = uVar1;
  param_1[0x4c] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe1000,0x20,0x1d);
  param_1[0x3f] = uVar1;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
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
  return param_1;
}




/* FUN_18055bbe0 @ 0x18055bbe0 */

void * FUN_18055bbe0(void *param_1,ulonglong param_2)

{
  FUN_18055bc20();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18055bc20 @ 0x18055bc20 */

void FUN_18055bc20(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  
  *param_1 = DepthBufferRasterizerAVX::vftable;
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  lVar4 = 0;
  param_1[0x11] = 0;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  param_1[0x12] = 0;
  if (param_1[0x13] != 0) {
    FUN_18074b280();
  }
  param_1[0x13] = 0;
  if (param_1[0x45] != 0) {
    FUN_18074b280();
  }
  param_1[0x45] = 0;
  if (param_1[0x46] != 0) {
    FUN_18074b280();
  }
  param_1[0x46] = 0;
  if (param_1[0x35] != 0) {
    FUN_18074b280();
  }
  param_1[0x35] = 0;
  if (param_1[0x36] != 0) {
    FUN_18074b280();
  }
  param_1[0x36] = 0;
  if (param_1[0x39] != 0) {
    FUN_18074b280();
  }
  param_1[0x39] = 0;
  if (param_1[0x3a] != 0) {
    FUN_18074b280();
  }
  param_1[0x3a] = 0;
  if (param_1[0x3b] != 0) {
    FUN_18074b280();
  }
  param_1[0x3b] = 0;
  if (param_1[0x3c] != 0) {
    FUN_18074b280();
  }
  param_1[0x3c] = 0;
  if (param_1[0x3d] != 0) {
    FUN_18074b280();
  }
  param_1[0x3d] = 0;
  if (param_1[0x3e] != 0) {
    FUN_18074b280();
  }
  param_1[0x3e] = 0;
  if (param_1[0x4b] != 0) {
    FUN_18074b280();
  }
  param_1[0x4b] = 0;
  if (param_1[0x4c] != 0) {
    FUN_18074b280();
  }
  param_1[0x4c] = 0;
  if (param_1[0x3f] != 0) {
    FUN_18074b280();
  }
  param_1[0x3f] = 0;
  if (param_1[0x40] != 0) {
    FUN_18074b280();
  }
  param_1[0x40] = 0;
  plVar1 = param_1 + 0xc;
  iVar3 = (int)(param_1[0xd] - *plVar1 >> 3);
  if (0 < iVar3) {
    do {
      plVar2 = *(longlong **)(*plVar1 + lVar4 * 8);
      if (plVar2 != (longlong *)0x0) {
        FUN_18055e8c0(plVar2[0x16]);
        plVar2[0x16] = 0;
        if (plVar2[10] != 0) {
          FUN_18074b280();
        }
        plVar2[10] = 0;
        if (plVar2[0xb] != 0) {
          FUN_18074b280();
        }
        plVar2[0xb] = 0;
        if (plVar2[0xc] != 0) {
          FUN_18074b280();
        }
        plVar2[0xc] = 0;
        if ((longlong *)*plVar2 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar2 + 0x38))();
        }
        FUN_18074b280(plVar2);
      }
      *(undefined8 *)(*plVar1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  _Mtx_destroy_in_situ();
  *param_1 = DepthBufferRasterizer::vftable;
  return;
}




/* FUN_18055bf00 @ 0x18055bf00 */

undefined8 FUN_18055bf00(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_res18;
  longlong **local_res20;
  
  local_res10 = param_2;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  uVar3 = FUN_18055e3c0(uVar3);
  local_res20 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res18 = uVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_18055e470(uVar3,&local_res8);
  *(undefined1 *)(param_1 + 0x80) = 1;
  lVar1 = param_1 + 8;
  local_res20 = (longlong **)lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  vector_push_back(param_1 + 0x60,&local_res18);
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return uVar3;
}




/* FUN_18055bfe0 @ 0x18055bfe0 */

void FUN_18055bfe0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x60);
  iVar4 = 0;
  iVar2 = (int)(*(longlong *)(param_1 + 0x68) - lVar1 >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      if (param_2 == *(longlong *)(lVar1 + lVar3 * 8)) {
        lVar3 = (longlong)iVar4 * 8;
        FUN_18055e020(*(undefined8 *)(lVar3 + lVar1));
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x60)) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x60) + lVar3) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x60) + ((longlong)iVar2 + -1) * 8);
        vector_resize_zero_8byte(param_1 + 0x60);
        *(undefined1 *)(param_1 + 0x80) = 1;
        break;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18055c0c0 @ 0x18055c0c0 */

void FUN_18055c0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18055b760(param_2,param_3);
  return;
}




/* FUN_18055c0d0 @ 0x18055c0d0 */

void FUN_18055c0d0(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    lVar2 = 0;
    do {
      lVar2 = lVar2 + 0x38;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(longlong *)(param_2 + 0xb0) + -0x20 + lVar2) = param_3;
    } while (uVar1 < *(uint *)(param_2 + 8));
  }
  return;
}




/* FUN_18055c100 @ 0x18055c100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18055c100(longlong param_1,float *param_2,float *param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [60];
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong lVar17;
  float *pfVar18;
  undefined1 (*pauVar19) [16];
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  int iVar23;
  uint uVar24;
  longlong lVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 extraout_var [56];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [16];
  undefined1 auVar38 [32];
  float fVar39;
  int iVar40;
  undefined1 auVar41 [16];
  int iVar46;
  undefined1 auVar42 [32];
  int iVar45;
  undefined1 in_ZMM2 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar51 [64];
  undefined1 auVar52 [64];
  undefined1 auVar54 [64];
  undefined1 auVar56 [64];
  float fVar57;
  undefined1 auVar58 [16];
  float fVar59;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  float fVar68;
  undefined1 auVar65 [16];
  undefined1 auVar66 [32];
  undefined1 auVar67 [64];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [32];
  float fVar72;
  float fVar74;
  float fVar75;
  undefined1 auVar73 [32];
  float fVar76;
  float fVar78;
  float fVar79;
  undefined1 auVar77 [32];
  undefined1 auVar80 [32];
  undefined1 auStack_498 [56];
  undefined1 local_460 [16];
  undefined1 local_450 [8];
  undefined8 uStack_448;
  undefined1 local_440 [16];
  undefined1 local_430 [16];
  undefined1 local_420 [16];
  undefined1 local_410 [16];
  undefined1 local_400 [16];
  undefined1 local_3f0 [16];
  undefined1 local_3e0 [16];
  undefined1 local_3d0 [16];
  undefined1 local_3c0 [16];
  undefined1 local_3b0 [16];
  undefined1 local_3a0 [16];
  undefined1 local_390 [16];
  float local_380;
  float fStack_37c;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float fStack_368;
  float fStack_364;
  float local_360;
  float fStack_35c;
  float fStack_358;
  float fStack_354;
  float local_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  undefined1 local_240 [4];
  float afStack_23c [6];
  float fStack_224;
  undefined1 local_220 [4];
  float afStack_21c [6];
  float fStack_204;
  undefined1 local_200 [4];
  float afStack_1fc [6];
  float fStack_1e4;
  undefined1 local_1e0 [32];
  undefined1 local_1c0 [96];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  float local_140 [8];
  undefined1 local_120 [32];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  ulonglong local_e0;
  undefined1 auVar50 [64];
  undefined1 auVar53 [64];
  undefined1 auVar55 [64];
  
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  fVar4 = *param_3;
  lVar25 = (longlong)param_4;
  auVar43._16_48_ = in_ZMM2._16_48_;
  auVar51._16_48_ = in_ZMM3._16_48_;
  fVar68 = param_3[2];
  fVar57 = fVar4 * param_3[5] - param_3[1] * param_3[4];
  fVar72 = *param_2;
  fVar74 = param_2[1];
  fVar75 = param_2[2];
  fVar76 = param_2[4];
  fVar78 = param_2[5];
  fVar79 = param_2[6];
  auVar51._4_4_ = fVar68;
  auVar51._0_4_ = fVar4;
  uStack_448._0_4_ = fVar57;
  fVar5 = param_3[10];
  fVar59 = fVar68 * param_3[4] - fVar4 * param_3[6];
  fVar39 = param_3[1] * param_3[6] - fVar68 * param_3[5];
  auVar10._4_8_ = uStack_448;
  auVar10._0_4_ = fVar59;
  _local_450 = auVar10 << 0x20;
  fVar4 = param_3[9];
  uStack_448._4_4_ = DAT_180b27598;
  fVar6 = param_3[8];
  auVar51._8_4_ = fVar68;
  auVar51._12_4_ = 0;
  auVar50._8_56_ = auVar51._8_56_;
  auVar50._0_8_ = *(undefined8 *)param_3;
  auVar61._4_4_ = param_3[6];
  auVar61._0_4_ = param_3[6];
  auVar61._8_8_ = 0;
  auVar53._0_16_ = auVar61 << 0x20;
  auVar53._16_48_ = auVar51._16_48_;
  auVar52._8_56_ = auVar53._8_56_;
  auVar52._0_8_ = *(undefined8 *)(param_3 + 4);
  local_120._16_16_ = auVar52._0_16_;
  local_120._0_16_ = auVar50._0_16_;
  auVar65._4_4_ = param_3[10];
  auVar65._0_4_ = param_3[10];
  auVar65._8_8_ = 0;
  auVar55._0_16_ = auVar65 << 0x20;
  auVar55._16_48_ = auVar51._16_48_;
  auVar54._8_56_ = auVar55._8_56_;
  auVar54._0_8_ = *(undefined8 *)(param_3 + 8);
  local_100 = auVar54._0_16_;
  auVar43._0_16_ = ZEXT416(0);
  auVar67._4_56_ = auVar43._8_56_;
  auVar67._0_4_ = DAT_180b26e1c;
  auVar67._60_4_ = 0;
  auVar67 = auVar67 << 0x20;
  auVar12._4_4_ = param_3[0xe];
  auVar12._0_4_ = param_3[0xe];
  auVar12._8_4_ = DAT_180b26e1c;
  auVar12._12_48_ = auVar51._16_48_;
  auVar56._8_56_ = auVar12._4_56_;
  auVar56._0_8_ = *(undefined8 *)(param_3 + 0xc);
  local_f0 = auVar56._0_16_;
  local_450._0_4_ = fVar39;
  FUN_18055e260(local_120,*(undefined8 *)(param_1 + 0x1e8 + lVar25 * 8),&local_380);
  auVar44._16_48_ = auVar67._16_48_;
  auVar36._16_48_ = extraout_var._8_48_;
  afStack_23c[0] = fStack_37c * fVar72;
  local_240 = (undefined1  [4])(local_380 * fVar72);
  afStack_23c[1] = fStack_378 * fVar72;
  afStack_23c[2] = fStack_374 * fVar72;
  afStack_23c[3] = local_380 * fVar76;
  afStack_23c[4] = fStack_37c * fVar76;
  afStack_23c[5] = fStack_378 * fVar76;
  fStack_224 = fStack_374 * fVar76;
  pauVar19 = (undefined1 (*) [16])local_1c0;
  lVar17 = 0;
  lVar22 = 2;
  afStack_21c[0] = fStack_36c * fVar74;
  local_220 = (undefined1  [4])(fStack_370 * fVar74);
  afStack_21c[1] = fStack_368 * fVar74;
  afStack_21c[2] = fStack_364 * fVar74;
  afStack_21c[3] = fStack_370 * fVar78;
  afStack_21c[4] = fStack_36c * fVar78;
  afStack_21c[5] = fStack_368 * fVar78;
  fStack_204 = fStack_364 * fVar78;
  auVar44._0_16_ = _DAT_180b28ba0;
  afStack_1fc[0] = fStack_35c * fVar75;
  local_200 = (undefined1  [4])(local_360 * fVar75);
  afStack_1fc[1] = fStack_358 * fVar75;
  afStack_1fc[2] = fStack_354 * fVar75;
  afStack_1fc[3] = local_360 * fVar79;
  afStack_1fc[4] = fStack_35c * fVar79;
  afStack_1fc[5] = fStack_358 * fVar79;
  fStack_1e4 = fStack_354 * fVar79;
  auVar61 = _DAT_180b28880;
  auVar65 = _DAT_180b28b60;
  do {
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e20 + lVar17) * 0x10;
    lVar2 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de0 + lVar17) * 0x10;
    lVar3 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e00 + lVar17) * 0x10;
    auVar62._0_4_ =
         *(float *)(local_240 + lVar1) + local_350 + *(float *)(local_220 + lVar2) +
         *(float *)(local_200 + lVar3);
    auVar62._4_4_ =
         *(float *)(local_240 + lVar1 + 4) + fStack_34c + *(float *)(local_220 + lVar2 + 4) +
         *(float *)(local_200 + lVar3 + 4);
    auVar62._8_4_ =
         *(float *)(local_240 + lVar1 + 8) + fStack_348 + *(float *)(local_220 + lVar2 + 8) +
         *(float *)(local_200 + lVar3 + 8);
    auVar62._12_4_ =
         *(float *)(local_240 + lVar1 + 0xc) + fStack_344 + *(float *)(local_220 + lVar2 + 0xc) +
         *(float *)(local_200 + lVar3 + 0xc);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e24 + lVar17) * 0x10;
    fVar68 = *(float *)(local_240 + lVar1);
    fVar72 = *(float *)(local_240 + lVar1 + 4);
    fVar74 = *(float *)(local_240 + lVar1 + 8);
    fVar75 = *(float *)(local_240 + lVar1 + 0xc);
    auVar63._4_4_ = auVar62._12_4_;
    auVar63._0_4_ = auVar62._12_4_;
    auVar63._8_4_ = auVar62._12_4_;
    auVar63._12_4_ = auVar62._12_4_;
    auVar63 = divps(auVar62,auVar63);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de4 + lVar17) * 0x10;
    fVar76 = *(float *)(local_220 + lVar1);
    fVar78 = *(float *)(local_220 + lVar1 + 4);
    fVar79 = *(float *)(local_220 + lVar1 + 8);
    fVar9 = *(float *)(local_220 + lVar1 + 0xc);
    uVar24 = *(uint *)((longlong)&DAT_180ad9e04 + lVar17);
    pauVar19[-2] = auVar63;
    auVar69 = minps(auVar61,auVar63);
    lVar1 = (ulonglong)uVar24 * 0x10;
    auVar60._0_4_ = fVar68 + local_350 + fVar76 + *(float *)(local_200 + lVar1);
    auVar60._4_4_ = fVar72 + fStack_34c + fVar78 + *(float *)(local_200 + lVar1 + 4);
    auVar60._8_4_ = fVar74 + fStack_348 + fVar79 + *(float *)(local_200 + lVar1 + 8);
    auVar60._12_4_ = fVar75 + fStack_344 + fVar9 + *(float *)(local_200 + lVar1 + 0xc);
    auVar65 = maxps(auVar65,auVar63);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e28 + lVar17) * 0x10;
    fVar68 = *(float *)(local_240 + lVar1);
    fVar72 = *(float *)(local_240 + lVar1 + 4);
    fVar74 = *(float *)(local_240 + lVar1 + 8);
    fVar75 = *(float *)(local_240 + lVar1 + 0xc);
    auVar70._4_4_ = auVar60._12_4_;
    auVar70._0_4_ = auVar60._12_4_;
    auVar70._8_4_ = auVar60._12_4_;
    auVar70._12_4_ = auVar60._12_4_;
    auVar61 = divps(auVar60,auVar70);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de8 + lVar17) * 0x10;
    fVar76 = *(float *)(local_220 + lVar1);
    fVar78 = *(float *)(local_220 + lVar1 + 4);
    fVar79 = *(float *)(local_220 + lVar1 + 8);
    fVar9 = *(float *)(local_220 + lVar1 + 0xc);
    uVar24 = *(uint *)((longlong)&DAT_180ad9e08 + lVar17);
    pauVar19[-1] = auVar61;
    auVar63 = minps(auVar69,auVar61);
    lVar1 = (ulonglong)uVar24 * 0x10;
    auVar58._0_4_ = fVar68 + local_350 + fVar76 + *(float *)(local_200 + lVar1);
    auVar58._4_4_ = fVar72 + fStack_34c + fVar78 + *(float *)(local_200 + lVar1 + 4);
    auVar58._8_4_ = fVar74 + fStack_348 + fVar79 + *(float *)(local_200 + lVar1 + 8);
    auVar58._12_4_ = fVar75 + fStack_344 + fVar9 + *(float *)(local_200 + lVar1 + 0xc);
    auVar65 = maxps(auVar65,auVar61);
    auVar69._4_4_ = auVar58._12_4_;
    auVar69._0_4_ = auVar58._12_4_;
    auVar69._8_4_ = auVar58._12_4_;
    auVar69._12_4_ = auVar58._12_4_;
    auVar61 = divps(auVar58,auVar69);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e2c + lVar17) * 0x10;
    fVar68 = *(float *)(local_240 + lVar1);
    fVar72 = *(float *)(local_240 + lVar1 + 4);
    fVar74 = *(float *)(local_240 + lVar1 + 8);
    fVar75 = *(float *)(local_240 + lVar1 + 0xc);
    uVar24 = *(uint *)((longlong)&DAT_180ad9dec + lVar17);
    *pauVar19 = auVar61;
    auVar70 = minps(auVar63,auVar61);
    lVar1 = (ulonglong)uVar24 * 0x10;
    lVar3 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e0c + lVar17) * 2;
    auVar63 = maxps(auVar65,auVar61);
    lVar2 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e0c + lVar17) * 0x10;
    auVar37._0_4_ =
         *(float *)(local_200 + lVar2) + fVar68 + local_350 + *(float *)(local_220 + lVar1);
    auVar37._4_4_ =
         *(float *)(local_200 + lVar2 + 4) + fVar72 + fStack_34c + *(float *)(local_220 + lVar1 + 4)
    ;
    auVar37._8_4_ =
         *(float *)(local_200 + lVar2 + 8) + fVar74 + fStack_348 + *(float *)(local_220 + lVar1 + 8)
    ;
    auVar37._12_4_ =
         *(float *)(local_200 + lVar2 + 0xc) +
         fVar75 + fStack_344 + *(float *)(local_220 + lVar1 + 0xc);
    auVar26._4_4_ = auVar37._12_4_;
    auVar26._0_4_ = auVar37._12_4_;
    auVar26._8_4_ = auVar37._12_4_;
    auVar26._12_4_ = auVar37._12_4_;
    auVar65 = divps(auVar37,auVar26);
    pauVar19[1] = auVar65;
    auVar41._0_4_ =
         -(uint)(auVar37._8_4_ <= auVar37._12_4_) &
         -(uint)(auVar58._8_4_ <= auVar58._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar62._8_4_ <= auVar62._12_4_) & auVar44._0_4_;
    auVar41._4_4_ =
         -(uint)(auVar37._8_4_ <= auVar37._12_4_) &
         -(uint)(auVar58._8_4_ <= auVar58._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar62._8_4_ <= auVar62._12_4_) & auVar44._4_4_;
    auVar41._8_4_ =
         -(uint)(auVar37._8_4_ <= auVar37._12_4_) &
         -(uint)(auVar58._8_4_ <= auVar58._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar62._8_4_ <= auVar62._12_4_) & auVar44._8_4_;
    auVar41._12_4_ =
         -(uint)(auVar37._8_4_ <= auVar37._12_4_) &
         -(uint)(auVar58._8_4_ <= auVar58._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar62._8_4_ <= auVar62._12_4_) & auVar44._12_4_;
    auVar44._0_16_ = auVar41;
    auVar61 = minps(auVar70,auVar65);
    auVar65 = maxps(auVar63,auVar65);
    lVar17 = lVar17 + 0x10;
    pauVar19 = pauVar19 + 4;
    lVar22 = lVar22 + -1;
  } while (lVar22 != 0);
  uVar16 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar13 = movmskps((int)lVar3,auVar41);
  uVar20 = CONCAT44(uVar16,iVar13);
  if (iVar13 == 0xf) {
    auVar65 = minps(auVar65,_DAT_180b28760);
    auVar61 = maxps(auVar61,_DAT_180b28b40);
    fVar68 = auVar65._8_4_;
    auVar27._4_4_ = -(uint)(auVar65._4_4_ < auVar61._4_4_);
    auVar27._0_4_ = -(uint)(auVar65._0_4_ < auVar61._0_4_);
    auVar27._8_4_ = -(uint)(fVar68 < auVar61._8_4_);
    auVar27._12_4_ = -(uint)(auVar65._12_4_ < auVar61._12_4_);
    iVar13 = movmskps(0xf,auVar27);
    uVar20 = CONCAT44(uVar16,iVar13);
    if (iVar13 == 0) {
      auVar63 = ZEXT816(0);
      auVar35._4_4_ = fVar68;
      auVar35._0_4_ = fVar68;
      iVar40 = (int)auVar61._0_4_ >> 3;
      iVar13 = (int)auVar61._4_4_ >> 3;
      iVar45 = (int)auVar65._0_4_ >> 3;
      iVar46 = (int)auVar65._4_4_ >> 3;
      auVar11._4_4_ = iVar46;
      auVar11._0_4_ = iVar45;
      auVar11._8_8_ = 0;
      auVar36._0_16_ = (auVar11 << 0x40) >> 0x20;
      if (iVar13 <= iVar46) {
        iVar23 = iVar13 * 0x50;
LAB_18055c5b0:
        lVar22 = (longlong)iVar23;
        lVar17 = lVar22 * 4;
        if (iVar40 <= iVar45) {
          lVar22 = (longlong)iVar40;
          uVar20 = (ulonglong)((iVar45 - iVar40) + 1);
          pfVar18 = (float *)(*(longlong *)(param_1 + 600 + lVar25 * 8) + lVar17 + lVar22 * 4);
          do {
            auVar35._8_4_ = fVar68;
            auVar35._16_48_ = auVar36._16_48_;
            auVar35._12_4_ = fVar68;
            auVar36._4_60_ = auVar35._4_60_;
            auVar36._0_4_ = -(uint)(*pfVar18 <= fVar68);
            auVar63 = auVar63 | auVar36._0_16_;
            uVar20 = uVar20 - 1;
            pfVar18 = pfVar18 + 1;
          } while (uVar20 != 0);
        }
        iVar14 = movmskps((int)lVar22,auVar63);
        uVar20 = CONCAT44((int)((ulonglong)lVar22 >> 0x20),iVar14);
        if (iVar14 == 0) goto code_r0x00018055c5ed;
        MXCSR = MXCSR | 0x8040;
        local_450._0_4_ = MXCSR;
        uVar24 = 0;
        do {
          if (fVar59 * fVar4 + fVar39 * fVar6 + fVar57 * fVar5 < 0.0) {
            uVar15 = uVar24 * 3;
            auVar61 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 3] * 0x10
                                   ),0x44);
            auVar65 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 3] * 0x10
                                   ),0xee);
            auVar63 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 +
                                   (ulonglong)(uint)(&DAT_180ad9d50)[(uVar24 + 2) * 3] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 +
                                   (ulonglong)(uint)(&DAT_180ad9d50)[(uVar24 + 3) * 3] * 0x10),0x44)
            ;
            auVar70 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 +
                                   (ulonglong)(uint)(&DAT_180ad9d50)[(uVar24 + 2) * 3] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 +
                                   (ulonglong)(uint)(&DAT_180ad9d50)[(uVar24 + 3) * 3] * 0x10),0xee)
            ;
            auVar69 = vshufps_avx(auVar61,auVar63,0x88);
            auVar26 = vshufps_avx(auVar61,auVar63,0xdd);
            local_160 = vshufps_avx(auVar65,auVar70,0x88);
            auVar61 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 1] * 0x10
                                   ),*(undefined1 (*) [16])
                                      (local_1e0 +
                                      (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 4] * 0x10),0x44);
            auVar65 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 1] * 0x10
                                   ),*(undefined1 (*) [16])
                                      (local_1e0 +
                                      (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 4] * 0x10),0xee);
            auVar63 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 7] * 0x10
                                   ),*(undefined1 (*) [16])
                                      (local_1e0 +
                                      (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 10] * 0x10),0x44);
            auVar70 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 7] * 0x10
                                   ),*(undefined1 (*) [16])
                                      (local_1e0 +
                                      (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 10] * 0x10),0xee);
            auVar37 = vshufps_avx(auVar61,auVar63,0x88);
            auVar41 = vshufps_avx(auVar61,auVar63,0xdd);
            auVar61 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 2] * 0x10);
            auVar70 = vshufps_avx(auVar65,auVar70,0x88);
            auVar65 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 5] * 0x10);
            auVar63 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 8] * 0x10);
            uVar15 = uVar15 + 0xb;
          }
          else {
            uVar7 = uVar24 * 3;
            uVar15 = (uVar24 + 3) * 3;
            uVar8 = (uVar24 + 2) * 3;
            auVar61 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 3] * 0x10)
                                  ,0x44);
            auVar65 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 3] * 0x10)
                                  ,0xee);
            auVar63 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15] * 0x10),
                                  0x44);
            auVar70 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8] * 0x10),
                                  *(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar15] * 0x10),
                                  0xee);
            auVar69 = vshufps_avx(auVar61,auVar63,0x88);
            auVar26 = vshufps_avx(auVar61,auVar63,0xdd);
            local_160 = vshufps_avx(auVar65,auVar70,0x88);
            auVar61 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 2] * 0x10)
                                  ,*(undefined1 (*) [16])
                                    (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 5] * 0x10
                                    ),0x44);
            auVar65 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 2] * 0x10)
                                  ,*(undefined1 (*) [16])
                                    (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 5] * 0x10
                                    ),0xee);
            auVar63 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 2] * 0x10)
                                  ,*(undefined1 (*) [16])
                                    (local_1e0 +
                                    (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 2] * 0x10),0x44);
            auVar70 = vshufps_avx(*(undefined1 (*) [16])
                                   (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 2] * 0x10)
                                  ,*(undefined1 (*) [16])
                                    (local_1e0 +
                                    (ulonglong)(uint)(&DAT_180ad9d50)[uVar15 + 2] * 0x10),0xee);
            auVar37 = vshufps_avx(auVar61,auVar63,0x88);
            auVar41 = vshufps_avx(auVar61,auVar63,0xdd);
            auVar61 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 1] * 0x10);
            auVar70 = vshufps_avx(auVar65,auVar70,0x88);
            auVar65 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar7 + 4] * 0x10);
            auVar63 = *(undefined1 (*) [16])
                       (local_1e0 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 1] * 0x10);
            uVar15 = uVar15 + 1;
          }
          auVar27 = vsubps_avx(auVar70,local_160);
          auVar70 = vcvtps2dq_avx(auVar26);
          uVar20 = (ulonglong)(uint)(&DAT_180ad9d50)[uVar15] * 0x10;
          auVar26 = vshufps_avx(auVar61,auVar65,0x44);
          auVar61 = vshufps_avx(auVar61,auVar65,0xee);
          auVar65 = vshufps_avx(auVar63,*(undefined1 (*) [16])(local_1e0 + uVar20),0x44);
          auVar58 = vshufps_avx(auVar63,*(undefined1 (*) [16])(local_1e0 + uVar20),0xee);
          auVar60 = vshufps_avx(auVar26,auVar65,0x88);
          auVar62 = vshufps_avx(auVar26,auVar65,0xdd);
          auVar65 = vcvtps2dq_avx(auVar41);
          auVar63 = vcvtps2dq_avx(auVar69);
          auVar69 = vcvtps2dq_avx(auVar37);
          auVar26 = vcvtps2dq_avx(auVar60);
          auVar37 = vcvtps2dq_avx(auVar62);
          auVar61 = vshufps_avx(auVar61,auVar58,0x88);
          local_3c0 = vpsubd_avx(auVar63,auVar26);
          local_400 = vpsubd_avx(auVar65,auVar37);
          auVar60 = vsubps_avx(auVar61,local_160);
          auVar61 = vpmulld_avx(auVar69,auVar37);
          local_3d0 = vpsubd_avx(auVar26,auVar69);
          local_3b0 = vpsubd_avx(auVar69,auVar63);
          auVar41 = vpmulld_avx(auVar26,auVar65);
          local_3a0 = vpsubd_avx(auVar61,auVar41);
          auVar61 = vpmulld_avx(auVar63,auVar37);
          local_3f0 = vpsubd_avx(auVar37,auVar70);
          auVar41 = vpmulld_avx(auVar63,auVar65);
          local_3e0 = vpsubd_avx(auVar70,auVar65);
          auVar58 = vpmulld_avx(auVar26,auVar70);
          local_390 = vpsubd_avx(auVar58,auVar61);
          auVar61 = vpmulld_avx(auVar69,auVar70);
          local_460 = vpsubd_avx(auVar41,auVar61);
          auVar61 = vpmulld_avx(local_3b0,local_3f0);
          auVar41 = vpmulld_avx(local_3c0,local_3e0);
          _local_450 = vpsubd_avx(auVar61,auVar41);
          auVar61 = vcvtdq2ps_avx(_local_450);
          auVar41 = vrcpps_avx(auVar61);
          auVar61 = vpmaxsd_avx(auVar63,auVar69);
          auVar63 = vpminsd_avx(auVar63,auVar69);
          auVar63 = vpminsd_avx(auVar63,auVar26);
          local_150._0_4_ = auVar27._0_4_ * auVar41._0_4_;
          local_150._4_4_ = auVar27._4_4_ * auVar41._4_4_;
          local_150._8_4_ = auVar27._8_4_ * auVar41._8_4_;
          local_150._12_4_ = auVar27._12_4_ * auVar41._12_4_;
          auVar61 = vpmaxsd_avx(auVar61,auVar26);
          local_430 = vpminsd_avx(auVar61,_DAT_180b27b00);
          local_140[0] = auVar60._0_4_ * auVar41._0_4_;
          local_140[1] = auVar60._4_4_ * auVar41._4_4_;
          local_140[2] = auVar60._8_4_ * auVar41._8_4_;
          local_140[3] = auVar60._12_4_ * auVar41._12_4_;
          auVar61 = vpmaxsd_avx(auVar63,ZEXT416(0) << 0x20);
          local_440 = vpand_avx(auVar61,_DAT_180b28b70);
          auVar61 = vpminsd_avx(auVar70,auVar65);
          auVar63 = vpminsd_avx(auVar61,auVar37);
          auVar61 = vpmaxsd_avx(auVar70,auVar65);
          auVar65 = vpmaxsd_avx(auVar63,ZEXT416(0) << 0x20);
          auVar61 = vpmaxsd_avx(auVar61,auVar37);
          local_420 = vpand_avx(auVar65,_DAT_180b28b80);
          lVar17 = 0;
          local_410 = vpminsd_avx(auVar61,_DAT_180b27ae0);
          do {
            if (0 < *(int *)(local_450 + lVar17)) {
              uVar16 = *(undefined4 *)(local_3d0 + lVar17);
              auVar47._4_4_ = uVar16;
              auVar47._0_4_ = uVar16;
              auVar47._8_4_ = uVar16;
              auVar47._12_4_ = uVar16;
              auVar47._16_4_ = uVar16;
              auVar47._20_4_ = uVar16;
              auVar47._24_4_ = uVar16;
              auVar47._28_4_ = uVar16;
              fVar68 = *(float *)(local_160 + lVar17);
              uVar16 = *(undefined4 *)(local_400 + lVar17);
              auVar42._4_4_ = uVar16;
              auVar42._0_4_ = uVar16;
              auVar42._8_4_ = uVar16;
              auVar42._12_4_ = uVar16;
              auVar42._16_4_ = uVar16;
              auVar42._20_4_ = uVar16;
              auVar42._24_4_ = uVar16;
              auVar42._28_4_ = uVar16;
              uVar16 = *(undefined4 *)(local_3c0 + lVar17);
              auVar64._4_4_ = uVar16;
              auVar64._0_4_ = uVar16;
              auVar64._8_4_ = uVar16;
              auVar64._12_4_ = uVar16;
              auVar64._16_4_ = uVar16;
              auVar64._20_4_ = uVar16;
              auVar64._24_4_ = uVar16;
              auVar64._28_4_ = uVar16;
              uVar16 = *(undefined4 *)(local_3b0 + lVar17);
              auVar66._4_4_ = uVar16;
              auVar66._0_4_ = uVar16;
              auVar66._8_4_ = uVar16;
              auVar66._12_4_ = uVar16;
              auVar66._16_4_ = uVar16;
              auVar66._20_4_ = uVar16;
              auVar66._24_4_ = uVar16;
              auVar66._28_4_ = uVar16;
              uVar15 = *(uint *)(local_420 + lVar17);
              uVar16 = *(undefined4 *)(local_3f0 + lVar17);
              auVar71._4_4_ = uVar16;
              auVar71._0_4_ = uVar16;
              auVar71._8_4_ = uVar16;
              auVar71._12_4_ = uVar16;
              auVar71._16_4_ = uVar16;
              auVar71._20_4_ = uVar16;
              auVar71._24_4_ = uVar16;
              auVar71._28_4_ = uVar16;
              uVar16 = *(undefined4 *)(local_3e0 + lVar17);
              auVar73._4_4_ = uVar16;
              auVar73._0_4_ = uVar16;
              auVar73._8_4_ = uVar16;
              auVar73._12_4_ = uVar16;
              auVar73._16_4_ = uVar16;
              auVar73._20_4_ = uVar16;
              auVar73._24_4_ = uVar16;
              auVar73._28_4_ = uVar16;
              fVar72 = *(float *)(local_150 + lVar17);
              fVar74 = *(float *)((longlong)local_140 + lVar17);
              uVar7 = *(uint *)(local_440 + lVar17);
              auVar28 = vpslld_avx2(auVar42,2);
              auVar29 = vpslld_avx2(auVar47,1);
              auVar30 = vpslld_avx2(auVar64,1);
              local_120 = vpslld_avx2(auVar66,1);
              auVar77 = vpslld_avx2(auVar71,2);
              auVar80 = vpslld_avx2(auVar73,2);
              auVar61 = vpshufd_avx(ZEXT416(uVar15),0);
              auVar38._16_16_ = auVar61;
              auVar38._0_16_ = auVar61;
              auVar38 = vpaddd_avx2(auVar38,_DAT_180b28c00);
              auVar34 = vpmulld_avx2(auVar38,auVar47);
              auVar61 = vpshufd_avx(ZEXT416(uVar7),0);
              auVar31._16_16_ = auVar61;
              auVar31._0_16_ = auVar61;
              auVar31 = vpaddd_avx2(auVar31,_DAT_180b28c40);
              uVar16 = *(undefined4 *)(local_3a0 + lVar17);
              auVar32._4_4_ = uVar16;
              auVar32._0_4_ = uVar16;
              auVar32._8_4_ = uVar16;
              auVar32._12_4_ = uVar16;
              auVar32._16_4_ = uVar16;
              auVar32._20_4_ = uVar16;
              auVar32._24_4_ = uVar16;
              auVar32._28_4_ = uVar16;
              auVar34 = vpaddd_avx2(auVar32,auVar34);
              auVar32 = vpmulld_avx2(auVar31,auVar42);
              _local_200 = vpaddd_avx2(auVar34,auVar32);
              uVar16 = *(undefined4 *)(local_390 + lVar17);
              auVar33._4_4_ = uVar16;
              auVar33._0_4_ = uVar16;
              auVar33._8_4_ = uVar16;
              auVar33._12_4_ = uVar16;
              auVar33._16_4_ = uVar16;
              auVar33._20_4_ = uVar16;
              auVar33._24_4_ = uVar16;
              auVar33._28_4_ = uVar16;
              auVar34 = vpmulld_avx2(auVar38,auVar64);
              auVar34 = vpaddd_avx2(auVar33,auVar34);
              auVar32 = vpmulld_avx2(auVar31,auVar71);
              _local_220 = vpaddd_avx2(auVar34,auVar32);
              uVar16 = *(undefined4 *)(local_460 + lVar17);
              auVar34._4_4_ = uVar16;
              auVar34._0_4_ = uVar16;
              auVar34._8_4_ = uVar16;
              auVar34._12_4_ = uVar16;
              auVar34._16_4_ = uVar16;
              auVar34._20_4_ = uVar16;
              auVar34._24_4_ = uVar16;
              auVar34._28_4_ = uVar16;
              auVar38 = vpmulld_avx2(auVar38,auVar66);
              auVar38 = vpaddd_avx2(auVar34,auVar38);
              auVar31 = vpmulld_avx2(auVar31,auVar73);
              _local_240 = vpaddd_avx2(auVar38,auVar31);
              auVar38 = vcvtdq2ps_avx(auVar80);
              auVar31 = vcvtdq2ps_avx(auVar77);
              iVar13 = (uVar15 * 0x140 + uVar7) * 2;
              for (; (int)uVar15 < *(int *)(local_410 + lVar17); uVar15 = uVar15 + 2) {
                auVar67 = ZEXT1664((undefined1  [16])0x0);
                auVar33 = auVar67._0_32_;
                auVar34 = vcvtdq2ps_avx(_local_220);
                auVar32 = vcvtdq2ps_avx(_local_240);
                auVar48._0_4_ = auVar34._0_4_ * fVar72 + fVar68 + auVar32._0_4_ * fVar74;
                auVar48._4_4_ = auVar34._4_4_ * fVar72 + fVar68 + auVar32._4_4_ * fVar74;
                auVar48._8_4_ = auVar34._8_4_ * fVar72 + fVar68 + auVar32._8_4_ * fVar74;
                auVar48._12_4_ = auVar34._12_4_ * fVar72 + fVar68 + auVar32._12_4_ * fVar74;
                auVar48._16_4_ = auVar34._16_4_ * fVar72 + fVar68 + auVar32._16_4_ * fVar74;
                auVar48._20_4_ = auVar34._20_4_ * fVar72 + fVar68 + auVar32._20_4_ * fVar74;
                auVar48._24_4_ = auVar34._24_4_ * fVar72 + fVar68 + auVar32._24_4_ * fVar74;
                auVar48._28_4_ = auVar34._28_4_ * fVar72 + fVar68 + auVar32._28_4_ * fVar74;
                if ((int)uVar7 < *(int *)(local_430 + lVar17)) {
                  uVar21 = (ulonglong)(((*(int *)(local_430 + lVar17) - uVar7) - 1 >> 2) + 1);
                  iVar40 = iVar13;
                  auVar34 = _local_200;
                  auVar32 = _local_220;
                  auVar42 = _local_240;
                  do {
                    auVar33 = vpor_avx2(auVar32,auVar34);
                    auVar34 = vpaddd_avx2(auVar34,auVar28);
                    auVar32 = vpaddd_avx2(auVar32,auVar77);
                    uVar20 = (ulonglong)iVar40;
                    iVar40 = iVar40 + 8;
                    auVar47 = vpor_avx2(auVar33,auVar42);
                    auVar42 = vpaddd_avx2(auVar42,auVar80);
                    auVar33 = vcmpps_avx(auVar48,*(undefined1 (*) [32])
                                                  (*(longlong *)(param_1 + 0x1f8 + lVar25 * 8) +
                                                  uVar20 * 4),0x1d);
                    auVar49._0_4_ = auVar48._0_4_ + auVar31._0_4_ * fVar72 + auVar38._0_4_ * fVar74;
                    auVar49._4_4_ = auVar48._4_4_ + auVar31._4_4_ * fVar72 + auVar38._4_4_ * fVar74;
                    auVar49._8_4_ = auVar48._8_4_ + auVar31._8_4_ * fVar72 + auVar38._8_4_ * fVar74;
                    auVar49._12_4_ =
                         auVar48._12_4_ + auVar31._12_4_ * fVar72 + auVar38._12_4_ * fVar74;
                    auVar49._16_4_ =
                         auVar48._16_4_ + auVar31._16_4_ * fVar72 + auVar38._16_4_ * fVar74;
                    auVar49._20_4_ =
                         auVar48._20_4_ + auVar31._20_4_ * fVar72 + auVar38._20_4_ * fVar74;
                    auVar49._24_4_ =
                         auVar48._24_4_ + auVar31._24_4_ * fVar72 + auVar38._24_4_ * fVar74;
                    auVar49._28_4_ =
                         auVar48._28_4_ + auVar31._28_4_ * fVar72 + auVar38._28_4_ * fVar74;
                    auVar33 = vpandn_avx2(auVar47,auVar33);
                    auVar33 = vpor_avx2(auVar33,auVar67._0_32_);
                    auVar67 = ZEXT3264(auVar33);
                    uVar21 = uVar21 - 1;
                    auVar48 = auVar49;
                  } while (uVar21 != 0);
                }
                if ((_DAT_180b28ca0 & auVar33) != (undefined1  [32])0x0) goto LAB_18055c51c;
                _local_200 = vpaddd_avx2(_local_200,auVar29);
                _local_220 = vpaddd_avx2(_local_220,auVar30);
                _local_240 = vpaddd_avx2(_local_240,local_120);
                iVar13 = iVar13 + 0x500;
              }
            }
            lVar17 = lVar17 + 4;
          } while (lVar17 < 0x10);
          uVar24 = uVar24 + 4;
        } while (uVar24 < 0xc);
      }
    }
LAB_18055cdd8:
    uVar20 = uVar20 & 0xffffffffffffff00;
  }
  else {
LAB_18055c51c:
    uVar20 = CONCAT71((int7)(uVar20 >> 8),1);
  }
  return uVar20;
code_r0x00018055c5ed:
  iVar13 = iVar13 + 1;
  iVar23 = iVar23 + 0x50;
  if (iVar46 < iVar13) goto LAB_18055cdd8;
  goto LAB_18055c5b0;
}




/* FUN_18055ce40 @ 0x18055ce40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18055ce40(longlong param_1,float *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  longlong lVar21;
  float *pfVar22;
  undefined1 (*pauVar23) [16];
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined1 auVar33 [32];
  undefined1 auVar34 [32];
  undefined1 auVar35 [32];
  undefined1 auVar36 [32];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 in_ZMM0 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [32];
  int iVar41;
  int iVar44;
  undefined1 auVar42 [16];
  int iVar45;
  undefined1 auVar43 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [32];
  undefined1 in_ZMM6 [64];
  float fVar58;
  undefined1 auVar55 [16];
  undefined1 auVar56 [32];
  undefined1 auVar57 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [32];
  undefined1 auVar62 [16];
  undefined1 auVar63 [32];
  undefined1 in_ZMM9 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auStack_438 [40];
  undefined1 local_410 [16];
  undefined1 local_400 [16];
  undefined1 local_3f0 [16];
  undefined1 local_3e0 [16];
  undefined1 local_3d0 [16];
  undefined1 local_3c0 [16];
  undefined1 local_3b0 [16];
  undefined1 local_3a0 [16];
  undefined1 local_390 [16];
  undefined1 local_380 [16];
  undefined1 local_370 [16];
  undefined1 local_360 [16];
  undefined1 local_350 [16];
  undefined1 local_340 [22] [16];
  undefined1 local_1e0 [4];
  float afStack_1dc [6];
  float fStack_1c4;
  undefined1 local_1c0 [4];
  float afStack_1bc [6];
  float fStack_1a4;
  undefined1 local_1a0 [4];
  float afStack_19c [6];
  float fStack_184;
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [32];
  undefined1 local_130 [96];
  ulonglong local_d0;
  undefined1 local_58 [16];
  undefined1 local_28 [16];
  
  local_28 = in_ZMM6._0_16_;
  local_58 = in_ZMM9._0_16_;
  local_d0 = DAT_180cfa388 ^ (ulonglong)auStack_438;
  fVar58 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  lVar30 = (longlong)param_3;
  fVar9 = param_2[4];
  fVar10 = param_2[5];
  fVar11 = param_2[6];
  pauVar23 = (undefined1 (*) [16])local_130;
  auVar64._16_48_ = in_ZMM9._16_48_;
  auVar64._0_16_ = _DAT_180b28ba0;
  pfVar22 = *(float **)(param_1 + 0x1e8 + lVar30 * 8);
  lVar21 = 0;
  fVar12 = pfVar22[0xc];
  fVar13 = pfVar22[0xd];
  fVar14 = pfVar22[0xe];
  fVar15 = pfVar22[0xf];
  lVar26 = 2;
  auVar57._16_48_ = in_ZMM0._16_48_;
  afStack_1dc[0] = pfVar22[1] * fVar58;
  local_1e0 = (undefined1  [4])(*pfVar22 * fVar58);
  afStack_1dc[1] = pfVar22[2] * fVar58;
  afStack_1dc[2] = pfVar22[3] * fVar58;
  afStack_1dc[3] = *pfVar22 * fVar9;
  afStack_1dc[4] = pfVar22[1] * fVar9;
  afStack_1dc[5] = pfVar22[2] * fVar9;
  fStack_1c4 = pfVar22[3] * fVar9;
  afStack_1bc[0] = pfVar22[5] * fVar4;
  local_1c0 = (undefined1  [4])(pfVar22[4] * fVar4);
  afStack_1bc[1] = pfVar22[6] * fVar4;
  afStack_1bc[2] = pfVar22[7] * fVar4;
  afStack_1bc[3] = pfVar22[4] * fVar10;
  afStack_1bc[4] = pfVar22[5] * fVar10;
  afStack_1bc[5] = pfVar22[6] * fVar10;
  fStack_1a4 = pfVar22[7] * fVar10;
  afStack_19c[0] = pfVar22[9] * fVar5;
  local_1a0 = (undefined1  [4])(pfVar22[8] * fVar5);
  afStack_19c[1] = pfVar22[10] * fVar5;
  afStack_19c[2] = pfVar22[0xb] * fVar5;
  afStack_19c[3] = pfVar22[8] * fVar11;
  afStack_19c[4] = pfVar22[9] * fVar11;
  afStack_19c[5] = pfVar22[10] * fVar11;
  fStack_184 = pfVar22[0xb] * fVar11;
  auVar51 = _DAT_180b28880;
  auVar55 = _DAT_180b28b60;
  do {
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e20 + lVar21) * 0x10;
    lVar2 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de0 + lVar21) * 0x10;
    lVar3 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e00 + lVar21) * 0x10;
    auVar52._0_4_ =
         *(float *)(local_1e0 + lVar1) + fVar12 + *(float *)(local_1c0 + lVar2) +
         *(float *)(local_1a0 + lVar3);
    auVar52._4_4_ =
         *(float *)(local_1e0 + lVar1 + 4) + fVar13 + *(float *)(local_1c0 + lVar2 + 4) +
         *(float *)(local_1a0 + lVar3 + 4);
    auVar52._8_4_ =
         *(float *)(local_1e0 + lVar1 + 8) + fVar14 + *(float *)(local_1c0 + lVar2 + 8) +
         *(float *)(local_1a0 + lVar3 + 8);
    auVar52._12_4_ =
         *(float *)(local_1e0 + lVar1 + 0xc) + fVar15 + *(float *)(local_1c0 + lVar2 + 0xc) +
         *(float *)(local_1a0 + lVar3 + 0xc);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e24 + lVar21) * 0x10;
    fVar58 = *(float *)(local_1e0 + lVar1);
    fVar4 = *(float *)(local_1e0 + lVar1 + 4);
    fVar5 = *(float *)(local_1e0 + lVar1 + 8);
    fVar9 = *(float *)(local_1e0 + lVar1 + 0xc);
    auVar53._4_4_ = auVar52._12_4_;
    auVar53._0_4_ = auVar52._12_4_;
    auVar53._8_4_ = auVar52._12_4_;
    auVar53._12_4_ = auVar52._12_4_;
    auVar53 = divps(auVar52,auVar53);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de4 + lVar21) * 0x10;
    fVar10 = *(float *)(local_1c0 + lVar1);
    fVar11 = *(float *)(local_1c0 + lVar1 + 4);
    fVar16 = *(float *)(local_1c0 + lVar1 + 8);
    fVar17 = *(float *)(local_1c0 + lVar1 + 0xc);
    uVar29 = *(uint *)((longlong)&DAT_180ad9e04 + lVar21);
    pauVar23[-2] = auVar53;
    auVar59 = minps(auVar51,auVar53);
    lVar1 = (ulonglong)uVar29 * 0x10;
    auVar50._0_4_ = fVar58 + fVar12 + fVar10 + *(float *)(local_1a0 + lVar1);
    auVar50._4_4_ = fVar4 + fVar13 + fVar11 + *(float *)(local_1a0 + lVar1 + 4);
    auVar50._8_4_ = fVar5 + fVar14 + fVar16 + *(float *)(local_1a0 + lVar1 + 8);
    auVar50._12_4_ = fVar9 + fVar15 + fVar17 + *(float *)(local_1a0 + lVar1 + 0xc);
    auVar55 = maxps(auVar55,auVar53);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e28 + lVar21) * 0x10;
    fVar58 = *(float *)(local_1e0 + lVar1);
    fVar4 = *(float *)(local_1e0 + lVar1 + 4);
    fVar5 = *(float *)(local_1e0 + lVar1 + 8);
    fVar9 = *(float *)(local_1e0 + lVar1 + 0xc);
    auVar51._4_4_ = auVar50._12_4_;
    auVar51._0_4_ = auVar50._12_4_;
    auVar51._8_4_ = auVar50._12_4_;
    auVar51._12_4_ = auVar50._12_4_;
    auVar51 = divps(auVar50,auVar51);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9de8 + lVar21) * 0x10;
    fVar10 = *(float *)(local_1c0 + lVar1);
    fVar11 = *(float *)(local_1c0 + lVar1 + 4);
    fVar16 = *(float *)(local_1c0 + lVar1 + 8);
    fVar17 = *(float *)(local_1c0 + lVar1 + 0xc);
    uVar29 = *(uint *)((longlong)&DAT_180ad9e08 + lVar21);
    pauVar23[-1] = auVar51;
    auVar59 = minps(auVar59,auVar51);
    lVar1 = (ulonglong)uVar29 * 0x10;
    auVar49._0_4_ = fVar58 + fVar12 + fVar10 + *(float *)(local_1a0 + lVar1);
    auVar49._4_4_ = fVar4 + fVar13 + fVar11 + *(float *)(local_1a0 + lVar1 + 4);
    auVar49._8_4_ = fVar5 + fVar14 + fVar16 + *(float *)(local_1a0 + lVar1 + 8);
    auVar49._12_4_ = fVar9 + fVar15 + fVar17 + *(float *)(local_1a0 + lVar1 + 0xc);
    auVar53 = maxps(auVar55,auVar51);
    auVar55._4_4_ = auVar49._12_4_;
    auVar55._0_4_ = auVar49._12_4_;
    auVar55._8_4_ = auVar49._12_4_;
    auVar55._12_4_ = auVar49._12_4_;
    auVar51 = divps(auVar49,auVar55);
    lVar1 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e2c + lVar21) * 0x10;
    fVar58 = *(float *)(local_1e0 + lVar1);
    fVar4 = *(float *)(local_1e0 + lVar1 + 4);
    fVar5 = *(float *)(local_1e0 + lVar1 + 8);
    fVar9 = *(float *)(local_1e0 + lVar1 + 0xc);
    uVar29 = *(uint *)((longlong)&DAT_180ad9dec + lVar21);
    *pauVar23 = auVar51;
    auVar60 = minps(auVar59,auVar51);
    lVar1 = (ulonglong)uVar29 * 0x10;
    lVar3 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e0c + lVar21) * 2;
    auVar53 = maxps(auVar53,auVar51);
    lVar2 = (ulonglong)*(uint *)((longlong)&DAT_180ad9e0c + lVar21) * 0x10;
    auVar42._0_4_ = *(float *)(local_1a0 + lVar2) + *(float *)(local_1c0 + lVar1) + fVar58 + fVar12;
    auVar42._4_4_ =
         *(float *)(local_1a0 + lVar2 + 4) + *(float *)(local_1c0 + lVar1 + 4) + fVar4 + fVar13;
    auVar42._8_4_ =
         *(float *)(local_1a0 + lVar2 + 8) + *(float *)(local_1c0 + lVar1 + 8) + fVar5 + fVar14;
    auVar42._12_4_ =
         *(float *)(local_1a0 + lVar2 + 0xc) + *(float *)(local_1c0 + lVar1 + 0xc) + fVar9 + fVar15;
    auVar59._4_4_ = auVar42._12_4_;
    auVar59._0_4_ = auVar42._12_4_;
    auVar59._8_4_ = auVar42._12_4_;
    auVar59._12_4_ = auVar42._12_4_;
    auVar55 = divps(auVar42,auVar59);
    pauVar23[1] = auVar55;
    auVar62._0_4_ =
         -(uint)(auVar42._8_4_ <= auVar42._12_4_) &
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar50._8_4_ <= auVar50._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) & auVar64._0_4_;
    auVar62._4_4_ =
         -(uint)(auVar42._8_4_ <= auVar42._12_4_) &
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar50._8_4_ <= auVar50._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) & auVar64._4_4_;
    auVar62._8_4_ =
         -(uint)(auVar42._8_4_ <= auVar42._12_4_) &
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar50._8_4_ <= auVar50._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) & auVar64._8_4_;
    auVar62._12_4_ =
         -(uint)(auVar42._8_4_ <= auVar42._12_4_) &
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar50._8_4_ <= auVar50._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) & auVar64._12_4_;
    auVar64._0_16_ = auVar62;
    auVar51 = minps(auVar60,auVar55);
    lVar21 = lVar21 + 0x10;
    pauVar23 = pauVar23 + 4;
    auVar55 = maxps(auVar53,auVar55);
    lVar26 = lVar26 + -1;
  } while (lVar26 != 0);
  uVar20 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar18 = movmskps((int)lVar3,auVar62);
  uVar24 = CONCAT44(uVar20,iVar18);
  if (iVar18 == 0xf) {
    auVar55 = minps(auVar55,_DAT_180b28760);
    auVar51 = maxps(auVar51,_DAT_180b28b40);
    fVar58 = auVar55._8_4_;
    auVar60._4_4_ = -(uint)(auVar55._4_4_ < auVar51._4_4_);
    auVar60._0_4_ = -(uint)(auVar55._0_4_ < auVar51._0_4_);
    auVar60._8_4_ = -(uint)(fVar58 < auVar51._8_4_);
    auVar60._12_4_ = -(uint)(auVar55._12_4_ < auVar51._12_4_);
    iVar18 = movmskps(0xf,auVar60);
    uVar24 = CONCAT44(uVar20,iVar18);
    if (iVar18 == 0) {
      auVar53 = ZEXT816(0);
      auVar39._4_4_ = fVar58;
      auVar39._0_4_ = fVar58;
      iVar41 = (int)auVar51._0_4_ >> 3;
      iVar18 = (int)auVar51._4_4_ >> 3;
      iVar44 = (int)auVar55._0_4_ >> 3;
      iVar45 = (int)auVar55._4_4_ >> 3;
      auVar7._4_4_ = iVar45;
      auVar7._0_4_ = iVar44;
      auVar7._8_8_ = 0;
      auVar57._0_16_ = (auVar7 << 0x40) >> 0x20;
      if (iVar18 <= iVar45) {
        iVar27 = iVar18 * 0x50;
LAB_18055d1a0:
        lVar26 = (longlong)iVar27;
        lVar21 = lVar26 * 4;
        if (iVar41 <= iVar44) {
          lVar26 = (longlong)iVar41;
          uVar24 = (ulonglong)((iVar44 - iVar41) + 1);
          pfVar22 = (float *)(*(longlong *)(param_1 + 600 + lVar30 * 8) + lVar21 + lVar26 * 4);
          do {
            auVar39._8_4_ = fVar58;
            auVar39._16_48_ = auVar57._16_48_;
            auVar39._12_4_ = fVar58;
            auVar57._4_60_ = auVar39._4_60_;
            auVar57._0_4_ = -(uint)(*pfVar22 <= fVar58);
            auVar53 = auVar53 | auVar57._0_16_;
            uVar24 = uVar24 - 1;
            pfVar22 = pfVar22 + 1;
          } while (uVar24 != 0);
        }
        iVar19 = movmskps((int)lVar26,auVar53);
        uVar24 = CONCAT44((int)((ulonglong)lVar26 >> 0x20),iVar19);
        if (iVar19 == 0) goto code_r0x00018055d1dd;
        MXCSR = MXCSR | 0x8040;
        uVar29 = 0;
        do {
          uVar28 = uVar29 * 3;
          uVar8 = (uVar29 + 3) * 3;
          uVar6 = (uVar29 + 2) * 3;
          auVar51 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 3] * 0x10),
                                0x44);
          auVar55 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 3] * 0x10),
                                0xee);
          auVar53 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8] * 0x10),0x44)
          ;
          auVar59 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8] * 0x10),0xee)
          ;
          auVar42 = vshufps_avx(auVar51,auVar53,0x88);
          auVar51 = vshufps_avx(auVar51,auVar53,0xdd);
          local_180 = vshufps_avx(auVar55,auVar59,0x88);
          auVar55 = vcvtps2dq_avx(auVar42);
          auVar53 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 2] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 5] * 0x10),
                                0x44);
          auVar59 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 2] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 5] * 0x10),
                                0xee);
          auVar42 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6 + 2] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 2] * 0x10),
                                0x44);
          auVar49 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6 + 2] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 2] * 0x10),
                                0xee);
          auVar50 = vshufps_avx(auVar53,auVar42,0x88);
          auVar42 = vshufps_avx(auVar53,auVar42,0xdd);
          auVar52 = vshufps_avx(auVar59,auVar49,0x88);
          auVar53 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 1] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 4] * 0x10),
                                0x44);
          auVar59 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 1] * 0x10),
                                *(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar28 + 4] * 0x10),
                                0xee);
          uVar24 = (ulonglong)(uint)(&DAT_180ad9d50)[uVar8 + 1] * 0x10;
          auVar49 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6 + 1] * 0x10),
                                *(undefined1 (*) [16])(local_150 + uVar24),0x44);
          auVar60 = vshufps_avx(*(undefined1 (*) [16])
                                 (local_150 + (ulonglong)(uint)(&DAT_180ad9d50)[uVar6 + 1] * 0x10),
                                *(undefined1 (*) [16])(local_150 + uVar24),0xee);
          auVar62 = vshufps_avx(auVar53,auVar49,0x88);
          auVar53 = vshufps_avx(auVar53,auVar49,0xdd);
          auVar60 = vshufps_avx(auVar59,auVar60,0x88);
          auVar53 = vcvtps2dq_avx(auVar53);
          lVar21 = 0;
          auVar59 = vcvtps2dq_avx(auVar50);
          auVar42 = vcvtps2dq_avx(auVar42);
          auVar49 = vcvtps2dq_avx(auVar51);
          auVar50 = vcvtps2dq_avx(auVar62);
          auVar62 = vsubps_avx(auVar52,local_180);
          local_370 = vpsubd_avx(auVar55,auVar50);
          auVar7 = vsubps_avx(auVar60,local_180);
          local_390 = vpsubd_avx(auVar49,auVar42);
          local_3b0 = vpsubd_avx(auVar42,auVar53);
          auVar51 = vpmulld_avx(auVar59,auVar53);
          auVar52 = vpmulld_avx(auVar50,auVar49);
          local_380 = vpsubd_avx(auVar50,auVar59);
          local_360 = vpsubd_avx(auVar59,auVar55);
          local_3a0 = vpsubd_avx(auVar53,auVar49);
          auVar60 = vpmulld_avx(auVar50,auVar42);
          local_350 = vpsubd_avx(auVar51,auVar60);
          auVar51 = vpmulld_avx(auVar55,auVar53);
          local_340[0] = vpsubd_avx(auVar52,auVar51);
          auVar51 = vpmulld_avx(auVar55,auVar42);
          auVar52 = vpmulld_avx(auVar59,auVar49);
          local_410 = vpsubd_avx(auVar51,auVar52);
          auVar51 = vpmulld_avx(local_360,local_3a0);
          auVar52 = vpmulld_avx(local_370,local_390);
          local_400 = vpsubd_avx(auVar51,auVar52);
          auVar51 = vcvtdq2ps_avx(local_400);
          auVar52 = vrcpps_avx(auVar51);
          auVar51 = vpmaxsd_avx(auVar55,auVar59);
          auVar55 = vpminsd_avx(auVar55,auVar59);
          local_170._0_4_ = auVar62._0_4_ * auVar52._0_4_;
          local_170._4_4_ = auVar62._4_4_ * auVar52._4_4_;
          local_170._8_4_ = auVar62._8_4_ * auVar52._8_4_;
          local_170._12_4_ = auVar62._12_4_ * auVar52._12_4_;
          auVar55 = vpminsd_avx(auVar55,auVar50);
          local_160._0_4_ = auVar7._0_4_ * auVar52._0_4_;
          local_160._4_4_ = auVar7._4_4_ * auVar52._4_4_;
          local_160._8_4_ = auVar7._8_4_ * auVar52._8_4_;
          local_160._12_4_ = auVar7._12_4_ * auVar52._12_4_;
          auVar51 = vpmaxsd_avx(auVar51,auVar50);
          local_3e0 = vpminsd_avx(auVar51,_DAT_180b27b00);
          auVar51 = vpmaxsd_avx(auVar55,ZEXT816(0) << 0x20);
          local_3f0 = vpand_avx(auVar51,_DAT_180b28b70);
          auVar51 = vpminsd_avx(auVar49,auVar42);
          auVar55 = vpminsd_avx(auVar51,auVar53);
          auVar51 = vpmaxsd_avx(auVar49,auVar42);
          auVar55 = vpmaxsd_avx(auVar55,ZEXT816(0) << 0x20);
          auVar51 = vpmaxsd_avx(auVar51,auVar53);
          local_3d0 = vpand_avx(auVar55,_DAT_180b28b80);
          local_3c0 = vpminsd_avx(auVar51,_DAT_180b27ae0);
          do {
            if (0 < *(int *)(local_400 + lVar21)) {
              uVar20 = *(undefined4 *)(local_380 + lVar21);
              auVar46._4_4_ = uVar20;
              auVar46._0_4_ = uVar20;
              auVar46._8_4_ = uVar20;
              auVar46._12_4_ = uVar20;
              auVar46._16_4_ = uVar20;
              auVar46._20_4_ = uVar20;
              auVar46._24_4_ = uVar20;
              auVar46._28_4_ = uVar20;
              fVar58 = *(float *)(local_180 + lVar21);
              uVar20 = *(undefined4 *)(local_3b0 + lVar21);
              auVar43._4_4_ = uVar20;
              auVar43._0_4_ = uVar20;
              auVar43._8_4_ = uVar20;
              auVar43._12_4_ = uVar20;
              auVar43._16_4_ = uVar20;
              auVar43._20_4_ = uVar20;
              auVar43._24_4_ = uVar20;
              auVar43._28_4_ = uVar20;
              uVar20 = *(undefined4 *)(local_370 + lVar21);
              auVar54._4_4_ = uVar20;
              auVar54._0_4_ = uVar20;
              auVar54._8_4_ = uVar20;
              auVar54._12_4_ = uVar20;
              auVar54._16_4_ = uVar20;
              auVar54._20_4_ = uVar20;
              auVar54._24_4_ = uVar20;
              auVar54._28_4_ = uVar20;
              uVar20 = *(undefined4 *)(local_360 + lVar21);
              auVar56._4_4_ = uVar20;
              auVar56._0_4_ = uVar20;
              auVar56._8_4_ = uVar20;
              auVar56._12_4_ = uVar20;
              auVar56._16_4_ = uVar20;
              auVar56._20_4_ = uVar20;
              auVar56._24_4_ = uVar20;
              auVar56._28_4_ = uVar20;
              uVar28 = *(uint *)(local_3d0 + lVar21);
              uVar20 = *(undefined4 *)(local_3a0 + lVar21);
              auVar61._4_4_ = uVar20;
              auVar61._0_4_ = uVar20;
              auVar61._8_4_ = uVar20;
              auVar61._12_4_ = uVar20;
              auVar61._16_4_ = uVar20;
              auVar61._20_4_ = uVar20;
              auVar61._24_4_ = uVar20;
              auVar61._28_4_ = uVar20;
              uVar20 = *(undefined4 *)(local_390 + lVar21);
              auVar63._4_4_ = uVar20;
              auVar63._0_4_ = uVar20;
              auVar63._8_4_ = uVar20;
              auVar63._12_4_ = uVar20;
              auVar63._16_4_ = uVar20;
              auVar63._20_4_ = uVar20;
              auVar63._24_4_ = uVar20;
              auVar63._28_4_ = uVar20;
              fVar4 = *(float *)(local_170 + lVar21);
              fVar5 = *(float *)(local_160 + lVar21);
              uVar6 = *(uint *)(local_3f0 + lVar21);
              auVar31 = vpslld_avx2(auVar43,2);
              auVar32 = vpslld_avx2(auVar46,1);
              auVar33 = vpslld_avx2(auVar54,1);
              auVar34 = vpslld_avx2(auVar56,1);
              auVar65 = vpslld_avx2(auVar61,2);
              auVar66 = vpslld_avx2(auVar63,2);
              auVar51 = vpshufd_avx(ZEXT416(uVar28),0);
              auVar40._16_16_ = auVar51;
              auVar40._0_16_ = auVar51;
              auVar40 = vpaddd_avx2(auVar40,_DAT_180b28c00);
              auVar38 = vpmulld_avx2(auVar40,auVar46);
              auVar51 = vpshufd_avx(ZEXT416(uVar6),0);
              auVar35._16_16_ = auVar51;
              auVar35._0_16_ = auVar51;
              auVar35 = vpaddd_avx2(auVar35,_DAT_180b28c40);
              uVar20 = *(undefined4 *)(local_350 + lVar21);
              auVar36._4_4_ = uVar20;
              auVar36._0_4_ = uVar20;
              auVar36._8_4_ = uVar20;
              auVar36._12_4_ = uVar20;
              auVar36._16_4_ = uVar20;
              auVar36._20_4_ = uVar20;
              auVar36._24_4_ = uVar20;
              auVar36._28_4_ = uVar20;
              auVar38 = vpaddd_avx2(auVar36,auVar38);
              auVar36 = vpmulld_avx2(auVar35,auVar43);
              _local_1a0 = vpaddd_avx2(auVar38,auVar36);
              uVar20 = *(undefined4 *)(local_340[0] + lVar21);
              auVar37._4_4_ = uVar20;
              auVar37._0_4_ = uVar20;
              auVar37._8_4_ = uVar20;
              auVar37._12_4_ = uVar20;
              auVar37._16_4_ = uVar20;
              auVar37._20_4_ = uVar20;
              auVar37._24_4_ = uVar20;
              auVar37._28_4_ = uVar20;
              auVar38 = vpmulld_avx2(auVar40,auVar54);
              auVar38 = vpaddd_avx2(auVar37,auVar38);
              auVar36 = vpmulld_avx2(auVar35,auVar61);
              _local_1c0 = vpaddd_avx2(auVar38,auVar36);
              uVar20 = *(undefined4 *)(local_410 + lVar21);
              auVar38._4_4_ = uVar20;
              auVar38._0_4_ = uVar20;
              auVar38._8_4_ = uVar20;
              auVar38._12_4_ = uVar20;
              auVar38._16_4_ = uVar20;
              auVar38._20_4_ = uVar20;
              auVar38._24_4_ = uVar20;
              auVar38._28_4_ = uVar20;
              auVar40 = vpmulld_avx2(auVar40,auVar56);
              auVar40 = vpaddd_avx2(auVar38,auVar40);
              auVar35 = vpmulld_avx2(auVar35,auVar63);
              _local_1e0 = vpaddd_avx2(auVar40,auVar35);
              auVar40 = vcvtdq2ps_avx(auVar66);
              auVar35 = vcvtdq2ps_avx(auVar65);
              iVar18 = (uVar28 * 0x140 + uVar6) * 2;
              for (; (int)uVar28 < *(int *)(local_3c0 + lVar21); uVar28 = uVar28 + 2) {
                auVar57 = ZEXT1664((undefined1  [16])0x0);
                auVar37 = auVar57._0_32_;
                auVar38 = vcvtdq2ps_avx(_local_1c0);
                auVar36 = vcvtdq2ps_avx(_local_1e0);
                auVar47._0_4_ = auVar38._0_4_ * fVar4 + fVar58 + auVar36._0_4_ * fVar5;
                auVar47._4_4_ = auVar38._4_4_ * fVar4 + fVar58 + auVar36._4_4_ * fVar5;
                auVar47._8_4_ = auVar38._8_4_ * fVar4 + fVar58 + auVar36._8_4_ * fVar5;
                auVar47._12_4_ = auVar38._12_4_ * fVar4 + fVar58 + auVar36._12_4_ * fVar5;
                auVar47._16_4_ = auVar38._16_4_ * fVar4 + fVar58 + auVar36._16_4_ * fVar5;
                auVar47._20_4_ = auVar38._20_4_ * fVar4 + fVar58 + auVar36._20_4_ * fVar5;
                auVar47._24_4_ = auVar38._24_4_ * fVar4 + fVar58 + auVar36._24_4_ * fVar5;
                auVar47._28_4_ = auVar38._28_4_ * fVar4 + fVar58 + auVar36._28_4_ * fVar5;
                if ((int)uVar6 < *(int *)(local_3e0 + lVar21)) {
                  uVar25 = (ulonglong)(((*(int *)(local_3e0 + lVar21) - uVar6) - 1 >> 2) + 1);
                  iVar41 = iVar18;
                  auVar38 = _local_1a0;
                  auVar36 = _local_1c0;
                  auVar43 = _local_1e0;
                  do {
                    auVar37 = vpor_avx2(auVar36,auVar38);
                    auVar38 = vpaddd_avx2(auVar38,auVar31);
                    auVar36 = vpaddd_avx2(auVar36,auVar65);
                    uVar24 = (ulonglong)iVar41;
                    iVar41 = iVar41 + 8;
                    auVar46 = vpor_avx2(auVar37,auVar43);
                    auVar43 = vpaddd_avx2(auVar43,auVar66);
                    auVar37 = vcmpps_avx(auVar47,*(undefined1 (*) [32])
                                                  (*(longlong *)(param_1 + 0x1f8 + lVar30 * 8) +
                                                  uVar24 * 4),0x1d);
                    auVar48._0_4_ = auVar47._0_4_ + auVar35._0_4_ * fVar4 + auVar40._0_4_ * fVar5;
                    auVar48._4_4_ = auVar47._4_4_ + auVar35._4_4_ * fVar4 + auVar40._4_4_ * fVar5;
                    auVar48._8_4_ = auVar47._8_4_ + auVar35._8_4_ * fVar4 + auVar40._8_4_ * fVar5;
                    auVar48._12_4_ =
                         auVar47._12_4_ + auVar35._12_4_ * fVar4 + auVar40._12_4_ * fVar5;
                    auVar48._16_4_ =
                         auVar47._16_4_ + auVar35._16_4_ * fVar4 + auVar40._16_4_ * fVar5;
                    auVar48._20_4_ =
                         auVar47._20_4_ + auVar35._20_4_ * fVar4 + auVar40._20_4_ * fVar5;
                    auVar48._24_4_ =
                         auVar47._24_4_ + auVar35._24_4_ * fVar4 + auVar40._24_4_ * fVar5;
                    auVar48._28_4_ =
                         auVar47._28_4_ + auVar35._28_4_ * fVar4 + auVar40._28_4_ * fVar5;
                    auVar37 = vpandn_avx2(auVar46,auVar37);
                    auVar37 = vpor_avx2(auVar37,auVar57._0_32_);
                    auVar57 = ZEXT3264(auVar37);
                    uVar25 = uVar25 - 1;
                    auVar47 = auVar48;
                  } while (uVar25 != 0);
                }
                if ((_DAT_180b28ca0 & auVar37) != (undefined1  [32])0x0) goto LAB_18055d115;
                _local_1a0 = vpaddd_avx2(_local_1a0,auVar32);
                _local_1c0 = vpaddd_avx2(_local_1c0,auVar33);
                _local_1e0 = vpaddd_avx2(_local_1e0,auVar34);
                iVar18 = iVar18 + 0x500;
              }
            }
            lVar21 = lVar21 + 4;
          } while (lVar21 < 0x10);
          uVar29 = uVar29 + 4;
        } while (uVar29 < 0xc);
      }
    }
LAB_18055d848:
    uVar24 = uVar24 & 0xffffffffffffff00;
  }
  else {
LAB_18055d115:
    uVar24 = CONCAT71((int7)(uVar24 >> 8),1);
  }
  return uVar24;
code_r0x00018055d1dd:
  iVar18 = iVar18 + 1;
  iVar27 = iVar27 + 0x50;
  if (iVar45 < iVar18) goto LAB_18055d848;
  goto LAB_18055d1a0;
}




/* software_occlusion @ 0x18055d8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void software_occlusion(undefined **param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar7;
  undefined1 auStack_158 [32];
  undefined1 local_138;
  undefined **local_128;
  char *local_120;
  undefined1 *local_118;
  code *local_110;
  undefined4 local_108;
  undefined4 local_104;
  longlong *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined ***local_f0;
  undefined ***local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_1[0xb] == (undefined *)0x0) {
    local_110 = (code *)0x0;
    local_e0 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_120 = (char *)0x100000001;
    local_104 = 0x10001;
    local_128 = (undefined **)0x16800000280;
    local_f0 = (undefined ***)0x0;
    local_100 = (longlong *)0x0;
    local_118 = (undefined1 *)0x2000000001;
    local_108 = 3;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0x12;
    strcpy_s(local_b0,0x80,"software_occlusion");
    local_138 = 1;
    puVar6 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Da,&local_f0,&local_c8,&local_128);
    puVar1 = (undefined *)*puVar6;
    *puVar6 = 0;
    local_e8 = (undefined ***)param_1[0xb];
    param_1[0xb] = puVar1;
    if (local_e8 != (undefined ***)0x0) {
      (**(code **)((longlong)*local_e8 + 0x38))();
    }
    if (local_f0 != (undefined ***)0x0) {
      (*(code *)(*local_f0)[7])();
    }
    local_c8 = rglString_base::vftable;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
  }
  local_e8 = &local_128;
  local_118 = &LAB_18055e220;
  local_110 = gpu_device_lock_texture_failed;
  local_128 = param_1;
  render_thread_run_blocking(&local_128);
  puVar6 = (undefined8 *)*DAT_180d91de0;
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar4 = DAT_180d95e30;
  local_e8 = (undefined ***)DAT_180d95e30;
  DAT_180d95e30 = *puVar6;
  local_f0 = &local_128;
  local_128 = rglVarString::vftable;
  local_110 = (code *)0x0;
  local_120 = (char *)0x0;
  local_118 = (undefined1 *)((ulonglong)local_118 & 0xffffffff00000000);
  FUN_180722b50(&local_128,0x1b);
  uVar3 = s_Software_Rasterization_AVX__180b13710._12_4_;
  uVar2 = s_Software_Rasterization_AVX__180b13710._8_4_;
  uVar7 = s_Software_Rasterization_AVX__180b13710._4_4_;
  *(undefined4 *)local_120 = s_Software_Rasterization_AVX__180b13710._0_4_;
  *(undefined4 *)(local_120 + 4) = uVar7;
  *(undefined4 *)(local_120 + 8) = uVar2;
  *(undefined4 *)(local_120 + 0xc) = uVar3;
  *(undefined8 *)(local_120 + 0x10) = s_Software_Rasterization_AVX__180b13710._16_8_;
  *(undefined4 *)(local_120 + 0x18) = s_Software_Rasterization_AVX__180b13710._24_4_;
  local_118 = (undefined1 *)CONCAT44(local_118._4_4_,0x1b);
  uVar7 = FUN_1802777c0(param_1[0xb]);
  imgui_texture_preview_widget(uVar7,param_1[0xb]);
  DAT_180d95e30 = uVar4;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* FUN_18055db80 @ 0x18055db80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18055db80(longlong param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  longlong lVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [32];
  int iVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar6 = (int)(param_2 + (param_2 >> 0x1f & 7U)) >> 3;
  iVar10 = (int)((param_4 >> 0x1f & 7U) + param_4) >> 3;
  iVar13 = (int)((param_5 >> 0x1f & 7U) + param_5) >> 3;
  iVar7 = (int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3;
  if (iVar7 < iVar13) {
    lVar16 = (longlong)(iVar7 * 0x50) << 2;
    uVar11 = (ulonglong)(uint)(iVar13 - iVar7);
    lVar15 = *(longlong *)(param_1 + 0x1f8 + (ulonglong)param_6 * 8) +
             (longlong)(iVar7 * 0x1400) * 4;
    do {
      auVar5 = _DAT_180b28c80;
      auVar4 = _DAT_180b28be0;
      if (iVar6 < iVar10) {
        pauVar12 = (undefined1 (*) [32])
                   (*(longlong *)(param_1 + 600 + (ulonglong)param_6 * 8) + lVar16 +
                   (longlong)iVar6 * 4);
        uVar14 = (ulonglong)(uint)(iVar10 - iVar6);
        lVar9 = lVar15 + (longlong)(iVar6 << 4) * 4;
        do {
          lVar8 = 0;
          local_58 = _DAT_180b27b10;
          uStack_50 = _UNK_180b27b18;
          local_48 = _DAT_180b27b20;
          uStack_40 = _UNK_180b27b28;
          auVar2 = auVar5;
          do {
            lVar1 = lVar8 * 4;
            lVar8 = lVar8 + 1;
            auVar2 = vminps_avx(auVar2,*(undefined1 (*) [32])
                                        (lVar9 + (longlong)*(int *)((longlong)&local_58 + lVar1) * 4
                                        ));
          } while (lVar8 < 8);
          auVar3 = vshufps_avx(auVar2,auVar2,0x4e);
          auVar2 = vminps_avx(auVar2,auVar3);
          auVar3 = vshufps_avx(auVar2,auVar2,0xb1);
          auVar2 = vminps_avx(auVar2,auVar3);
          auVar3 = vperm2f128_avx(auVar2,auVar2,1);
          auVar2 = vminps_avx(auVar2,auVar3);
          auVar2 = vmaskmovps_avx(auVar4,auVar2);
          *pauVar12 = auVar2;
          pauVar12 = (undefined1 (*) [32])(*pauVar12 + 4);
          lVar9 = lVar9 + 0x40;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      lVar15 = lVar15 + 0x5000;
      lVar16 = lVar16 + 0x140;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}




/* FUN_18055dd10 @ 0x18055dd10 */

void FUN_18055dd10(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  uVar7 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 3;
  uVar12 = (uint)uVar7;
  uVar2 = uVar6;
  if (uVar12 != 0) {
    uVar7 = uVar7 & 0xffffffff;
    uVar11 = uVar6;
    do {
      lVar1 = *(longlong *)(**(longlong **)(uVar11 + *(longlong *)(param_1 + 0x60)) + 0xb8);
      uVar9 = (int)uVar2 + (int)((*(longlong *)(lVar1 + 0x48) - *(longlong *)(lVar1 + 0x40)) / 0x88)
      ;
      uVar2 = (ulonglong)uVar9;
      *(uint *)(param_1 + 0x84) = uVar9;
      uVar7 = uVar7 - 1;
      uVar11 = uVar11 + 8;
    } while (uVar7 != 0);
  }
  uVar9 = (int)uVar2 + 1;
  uVar7 = uVar6;
  if (uVar9 != 0) {
    uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar9 * 4,CONCAT71((int7)(uVar2 >> 8),3));
    uVar2 = (ulonglong)*(uint *)(param_1 + 0x84);
  }
  *(ulonglong *)(param_1 + 0x90) = uVar7;
  uVar9 = (int)uVar2 + 1;
  uVar7 = uVar6;
  if (uVar9 != 0) {
    uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar9 * 4,CONCAT71((int7)(uVar2 >> 8),3));
    uVar2 = (ulonglong)*(uint *)(param_1 + 0x84);
  }
  *(ulonglong *)(param_1 + 0x98) = uVar7;
  uVar7 = uVar6;
  if ((int)uVar2 != 0) {
    uVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 4,CONCAT71((int7)(uVar2 >> 8),3));
  }
  *(ulonglong *)(param_1 + 0x228) = uVar7;
  uVar2 = uVar6;
  if ((ulonglong)*(uint *)(param_1 + 0x84) != 0) {
    uVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(uint *)(param_1 + 0x84) * 4,3);
  }
  *(ulonglong *)(param_1 + 0x230) = uVar2;
  uVar2 = uVar6;
  uVar7 = uVar6;
  if (uVar12 != 0) {
    do {
      uVar9 = (int)uVar7 + 1;
      uVar2 = (ulonglong)uVar9;
      *(undefined4 *)(*(longlong *)(param_1 + 0x90) + uVar7 * 4) = *(undefined4 *)(param_1 + 0xa0);
      *(int *)(param_1 + 0xa0) =
           *(int *)(param_1 + 0xa0) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + uVar7 * 8) + 0x68);
      *(undefined4 *)(*(longlong *)(param_1 + 0x98) + uVar7 * 4) = *(undefined4 *)(param_1 + 0xa4);
      *(int *)(param_1 + 0xa4) =
           *(int *)(param_1 + 0xa4) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + uVar7 * 8) + 0x6c);
      uVar7 = uVar2;
    } while (uVar9 < uVar12);
  }
  *(undefined4 *)(uVar2 * 4 + *(longlong *)(param_1 + 0x90)) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(uVar2 * 4 + *(longlong *)(param_1 + 0x98)) = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = crash_write_dump(DAT_180d9d9a8,(ulonglong)*(uint *)(param_1 + 0xa0) << 4,0x10,3);
  uVar4 = DAT_180d9d9a8;
  *(undefined8 *)(param_1 + 0x1a8) = uVar3;
  uVar4 = crash_write_dump(uVar4,(ulonglong)*(uint *)(param_1 + 0xa0) << 4,0x10,3);
  *(undefined8 *)(param_1 + 0x1b0) = uVar4;
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined1 *)(param_1 + 0x80) = 0;
    return;
  }
  do {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar6 * 8);
    lVar8 = *(longlong *)(lVar1 + 0xb0);
    lVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x90) + uVar6 * 4) * 0x10;
    lVar10 = *(longlong *)(param_1 + 0x1b0) + lVar5;
    lVar5 = *(longlong *)(param_1 + 0x1a8) + lVar5;
    *(longlong *)(lVar1 + 0xb8) = lVar5;
    *(longlong *)(lVar1 + 0xc0) = lVar10;
    *(longlong *)(lVar8 + 0x28) = lVar5;
    *(longlong *)(lVar8 + 0x30) = lVar10;
    lVar8 = *(longlong *)(lVar1 + 0xb0);
    uVar12 = *(uint *)(lVar8 + 0x1c);
    uVar2 = 1;
    if (1 < *(uint *)(lVar1 + 8)) {
      do {
        lVar5 = *(longlong *)(lVar1 + 0xc0);
        uVar9 = (int)uVar2 + 1;
        lVar10 = uVar2 * 0x38;
        *(ulonglong *)(lVar10 + 0x28 + lVar8) =
             (ulonglong)uVar12 * 0x10 + *(longlong *)(lVar1 + 0xb8);
        *(ulonglong *)(lVar10 + 0x30 + lVar8) = lVar5 + (ulonglong)uVar12 * 0x10;
        lVar8 = *(longlong *)(lVar1 + 0xb0);
        uVar12 = uVar12 + *(int *)(lVar10 + 0x1c + lVar8);
        uVar2 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)(lVar1 + 8));
    }
    uVar12 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar12;
  } while (uVar12 < *(uint *)(param_1 + 0x84));
  *(undefined1 *)(param_1 + 0x80) = 0;
  return;
}




/* FUN_18055e020 @ 0x18055e020 */

void FUN_18055e020(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    FUN_18055e8c0(param_1[0x16]);
    param_1[0x16] = 0;
    if (param_1[10] != 0) {
      FUN_18074b280();
    }
    param_1[10] = 0;
    if (param_1[0xb] != 0) {
      FUN_18074b280();
    }
    param_1[0xb] = 0;
    if (param_1[0xc] != 0) {
      FUN_18074b280();
    }
    param_1[0xc] = 0;
    if ((longlong *)*param_1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_1 + 0x38))();
    }
    FUN_18074b280(param_1);
  }
  return;
}




/* gpu_device_lock_texture_failed @ 0x18055e0b0 */

void gpu_device_lock_texture_failed(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  float _Y;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float *local_48;
  uint local_40;
  
  lVar5 = *(longlong *)(*param_1 + 0x1f8);
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar4 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
  plVar2 = *(longlong **)(lVar1 + 0x8420);
  iVar3 = (**(code **)(*plVar2 + 0x70))(plVar2,*(undefined8 *)(lVar4 + 8),0,4,0,&local_48);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
  }
  _Y = DAT_180b26b00;
  uVar9 = 0;
  pfVar10 = local_48;
  do {
    uVar7 = 0;
    pfVar8 = pfVar10;
    do {
      fVar11 = powf(*(float *)(lVar5 + (longlong)
                                       (int)(((uint)uVar7 & 3) +
                                            ((uVar9 & 1) +
                                            ((int)(uVar7 >> 2) + (uVar9 >> 1) * 0xa0) * 4) * 2) * 4)
                    ,_Y);
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      *pfVar8 = fVar11;
      pfVar8 = pfVar8 + 1;
    } while ((int)uVar6 < 0x280);
    pfVar10 = (float *)((longlong)pfVar10 + (ulonglong)local_40);
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x168);
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x78);
  lVar5 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
                    /* WARNING: Could not recover jumptable at 0x00018055e212. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,*(undefined8 *)(lVar5 + 8),0);
  return;
}




/* FUN_18055e260 @ 0x18055e260 */

void FUN_18055e260(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  *param_3 = fVar1 * fVar5;
  param_3[1] = fVar1 * fVar6;
  param_3[2] = fVar1 * fVar7;
  param_3[3] = fVar1 * fVar8;
  fVar5 = param_2[4] * fVar2 + fVar1 * fVar5;
  fVar6 = param_2[5] * fVar2 + fVar1 * fVar6;
  fVar7 = param_2[6] * fVar2 + fVar1 * fVar7;
  fVar8 = param_2[7] * fVar2 + fVar1 * fVar8;
  *param_3 = fVar5;
  param_3[1] = fVar6;
  param_3[2] = fVar7;
  param_3[3] = fVar8;
  fVar5 = fVar3 * param_2[8] + fVar5;
  fVar6 = fVar3 * param_2[9] + fVar6;
  fVar7 = fVar3 * param_2[10] + fVar7;
  fVar8 = fVar3 * param_2[0xb] + fVar8;
  *param_3 = fVar5;
  param_3[1] = fVar6;
  param_3[2] = fVar7;
  param_3[3] = fVar8;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xf];
  *param_3 = param_2[0xc] * fVar4 + fVar5;
  param_3[1] = fVar1 * fVar4 + fVar6;
  param_3[2] = fVar2 * fVar4 + fVar7;
  param_3[3] = fVar3 * fVar4 + fVar8;
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  fVar4 = param_1[7];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  param_3[4] = fVar1 * fVar5;
  param_3[5] = fVar1 * fVar6;
  param_3[6] = fVar1 * fVar7;
  param_3[7] = fVar1 * fVar8;
  fVar5 = param_2[4] * fVar2 + fVar1 * fVar5;
  fVar6 = param_2[5] * fVar2 + fVar1 * fVar6;
  fVar7 = param_2[6] * fVar2 + fVar1 * fVar7;
  fVar8 = param_2[7] * fVar2 + fVar1 * fVar8;
  param_3[4] = fVar5;
  param_3[5] = fVar6;
  param_3[6] = fVar7;
  param_3[7] = fVar8;
  fVar5 = fVar3 * param_2[8] + fVar5;
  fVar6 = fVar3 * param_2[9] + fVar6;
  fVar7 = fVar3 * param_2[10] + fVar7;
  fVar8 = fVar3 * param_2[0xb] + fVar8;
  param_3[4] = fVar5;
  param_3[5] = fVar6;
  param_3[6] = fVar7;
  param_3[7] = fVar8;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xf];
  param_3[4] = param_2[0xc] * fVar4 + fVar5;
  param_3[5] = fVar1 * fVar4 + fVar6;
  param_3[6] = fVar2 * fVar4 + fVar7;
  param_3[7] = fVar3 * fVar4 + fVar8;
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = param_1[0xb];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  param_3[8] = fVar1 * fVar5;
  param_3[9] = fVar1 * fVar6;
  param_3[10] = fVar1 * fVar7;
  param_3[0xb] = fVar1 * fVar8;
  fVar5 = param_2[4] * fVar2 + fVar1 * fVar5;
  fVar6 = param_2[5] * fVar2 + fVar1 * fVar6;
  fVar7 = param_2[6] * fVar2 + fVar1 * fVar7;
  fVar8 = param_2[7] * fVar2 + fVar1 * fVar8;
  param_3[8] = fVar5;
  param_3[9] = fVar6;
  param_3[10] = fVar7;
  param_3[0xb] = fVar8;
  fVar5 = fVar3 * param_2[8] + fVar5;
  fVar6 = fVar3 * param_2[9] + fVar6;
  fVar7 = fVar3 * param_2[10] + fVar7;
  fVar8 = fVar3 * param_2[0xb] + fVar8;
  param_3[8] = fVar5;
  param_3[9] = fVar6;
  param_3[10] = fVar7;
  param_3[0xb] = fVar8;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xf];
  param_3[8] = param_2[0xc] * fVar4 + fVar5;
  param_3[9] = fVar1 * fVar4 + fVar6;
  param_3[10] = fVar2 * fVar4 + fVar7;
  param_3[0xb] = fVar3 * fVar4 + fVar8;
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar3 = param_1[0xe];
  fVar4 = param_1[0xf];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar8 = param_2[3];
  param_3[0xc] = fVar1 * fVar5;
  param_3[0xd] = fVar1 * fVar6;
  param_3[0xe] = fVar1 * fVar7;
  param_3[0xf] = fVar1 * fVar8;
  fVar5 = param_2[4] * fVar2 + fVar1 * fVar5;
  fVar6 = param_2[5] * fVar2 + fVar1 * fVar6;
  fVar7 = param_2[6] * fVar2 + fVar1 * fVar7;
  fVar8 = param_2[7] * fVar2 + fVar1 * fVar8;
  param_3[0xc] = fVar5;
  param_3[0xd] = fVar6;
  param_3[0xe] = fVar7;
  param_3[0xf] = fVar8;
  fVar5 = fVar3 * param_2[8] + fVar5;
  fVar6 = fVar3 * param_2[9] + fVar6;
  fVar7 = fVar3 * param_2[10] + fVar7;
  fVar8 = fVar3 * param_2[0xb] + fVar8;
  param_3[0xc] = fVar5;
  param_3[0xd] = fVar6;
  param_3[0xe] = fVar7;
  param_3[0xf] = fVar8;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  fVar3 = param_2[0xf];
  param_3[0xc] = param_2[0xc] * fVar4 + fVar5;
  param_3[0xd] = fVar1 * fVar4 + fVar6;
  param_3[0xe] = fVar2 * fVar4 + fVar7;
  param_3[0xf] = fVar3 * fVar4 + fVar8;
  return;
}




/* FUN_18055e3c0 @ 0x18055e3c0 */

undefined8 * FUN_18055e3c0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3,0xfffffffffffffffe);
  param_1[10] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0xb] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0xc] = uVar1;
  *(undefined1 *)((longlong)param_1 + 0x94) = 0;
  return param_1;
}




/* FUN_18055e470 @ 0x18055e470 */

void FUN_18055e470(undefined4 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong *puVar6;
  longlong *in_RCX;
  uint uVar7;
  int iVar8;
  ulonglong uVar10;
  int iVar11;
  ulonglong *puVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined8 uVar15;
  ulonglong *puVar9;
  
  uVar15 = 0xfffffffffffffffe;
  plVar1 = (longlong *)*param_2;
  local_res10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    local_res8 = plVar1;
    param_1 = (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  local_res8 = (longlong *)*in_RCX;
  *in_RCX = (longlong)plVar1;
  if (local_res8 != (longlong *)0x0) {
    param_1 = (**(code **)(*local_res8 + 0x38))();
  }
  plVar1 = (longlong *)*param_2;
  local_res8 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    param_1 = (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  resource_prepare_for_render(param_1,plVar1,0xffffffff,param_4,uVar15);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  lVar14 = *(longlong *)(*param_2 + 0xb8);
  uVar3 = *(undefined4 *)(lVar14 + 0x11c);
  uVar4 = *(undefined4 *)(lVar14 + 0x120);
  uVar5 = *(undefined4 *)(lVar14 + 0x124);
  *(undefined4 *)(in_RCX + 0x13) = *(undefined4 *)(lVar14 + 0x118);
  *(undefined4 *)((longlong)in_RCX + 0x9c) = uVar3;
  *(undefined4 *)(in_RCX + 0x14) = uVar4;
  *(undefined4 *)((longlong)in_RCX + 0xa4) = uVar5;
  *(undefined4 *)(in_RCX + 0x15) = *(undefined4 *)(*(longlong *)(*param_2 + 0xb8) + 0x128);
  *(int *)(in_RCX + 1) =
       (int)((*(longlong *)(*(longlong *)(*in_RCX + 0xb8) + 0x48) -
             *(longlong *)(*(longlong *)(*in_RCX + 0xb8) + 0x40)) / 0x88);
  FUN_18055e8c0(in_RCX[0x16]);
  puVar12 = (ulonglong *)0x0;
  in_RCX[0x16] = 0;
  uVar7 = *(uint *)(in_RCX + 1);
  uVar10 = (ulonglong)uVar7;
  puVar9 = puVar12;
  if (uVar10 != 0) {
    puVar6 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 0x38 + 0x10,3);
    *puVar6 = uVar10 << 0x20 | 0x38;
    lVar14 = (longlong)puVar6 + 0x2c;
    do {
      local_res8 = (longlong *)(lVar14 + -0x1c);
      *local_res8 = 0;
      *(undefined8 *)(lVar14 + -4) = 0;
      *(undefined8 *)(lVar14 + 4) = 0;
      *(undefined8 *)(lVar14 + 0x14) = 0;
      *(undefined8 *)(lVar14 + 0xc) = 0;
      uVar7 = (int)puVar9 + 1;
      puVar9 = (ulonglong *)(ulonglong)uVar7;
      lVar14 = lVar14 + 0x38;
    } while ((ulonglong)(longlong)(int)uVar7 < uVar10);
    uVar7 = *(uint *)(in_RCX + 1);
    puVar9 = puVar6 + 2;
  }
  in_RCX[0x16] = (longlong)puVar9;
  if (uVar7 != 0) {
    local_res20 = &local_res8;
    do {
      iVar11 = (int)puVar12;
      lVar14 = (longlong)puVar12 * 0x38;
      local_res8 = (longlong *)*param_2;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      plVar1 = local_res8;
      local_res18 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      local_res18 = (longlong *)puVar9[(longlong)puVar12 * 7];
      puVar9[(longlong)puVar12 * 7] = (ulonglong)plVar1;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      *(int *)(puVar9 + (longlong)puVar12 * 7 + 1) = iVar11;
      lVar13 = (longlong)iVar11 * 0x88;
      puVar9[(longlong)puVar12 * 7 + 2] = *(longlong *)(local_res8[0x17] + 0x40) + lVar13;
      lVar2 = *(longlong *)(local_res8[0x17] + 0x40);
      *(int *)(lVar14 + 0x1c + (longlong)puVar9) =
           (int)(*(longlong *)(lVar13 + 0x30 + lVar2) - *(longlong *)(lVar13 + 0x28 + lVar2) >> 4);
      iVar8 = (int)((*(longlong *)(lVar13 + 0x70 + lVar2) - *(longlong *)(lVar13 + 0x68 + lVar2)) /
                   0x18);
      *(int *)(lVar14 + 0x24 + (longlong)puVar9) = iVar8;
      *(int *)(puVar9 + (longlong)puVar12 * 7 + 4) = iVar8 * 3;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      puVar9 = (ulonglong *)in_RCX[0x16];
      *(int *)(in_RCX + 0xd) = (int)in_RCX[0xd] + *(int *)(lVar14 + 0x1c + (longlong)puVar9);
      *(int *)((longlong)in_RCX + 0x6c) =
           *(int *)((longlong)in_RCX + 0x6c) + *(int *)(lVar14 + 0x24 + (longlong)puVar9);
      puVar12 = (ulonglong *)(ulonglong)(iVar11 + 1U);
    } while (iVar11 + 1U < *(uint *)(in_RCX + 1));
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* FUN_18055e730 @ 0x18055e730 */

void FUN_18055e730(longlong param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = FUN_180738c00(*(undefined8 *)(param_2 + 0x40),param_1 + 0x70,
                        *(undefined4 *)(param_1 + 0xa8));
  param_3 = param_3 & 0xffffffff;
  *(bool *)(param_3 + 0x90 + param_1) = iVar3 != 0;
  if (iVar3 != 0) {
    FUN_18055e260(*(undefined8 *)(param_1 + 0x50),param_2,
                  *(undefined8 *)(param_1 + 0x58 + param_3 * 8));
    fVar2 = DAT_180b26e1c;
    lVar1 = *(longlong *)(param_1 + 0x58 + param_3 * 8);
    fVar4 = *(float *)(lVar1 + 0x1c) * *(float *)(param_1 + 0x9c) +
            *(float *)(lVar1 + 0xc) * *(float *)(param_1 + 0x98) +
            *(float *)(lVar1 + 0x2c) * *(float *)(param_1 + 0xa0) + *(float *)(lVar1 + 0x3c);
    *(float *)(param_1 + 200) = fVar4;
    if (fVar2 < fVar4) {
      fVar4 = fVar4 * *(float *)(param_2 + 0x48);
      *(bool *)(param_3 + 0x92 + param_1) =
           *(float *)(param_1 + 0xa8) <= fVar4 && fVar4 != *(float *)(param_1 + 0xa8);
      return;
    }
    *(undefined1 *)(param_3 + 0x92 + param_1) = 0;
  }
  return;
}




/* FUN_18055e800 @ 0x18055e800 */

void FUN_18055e800(longlong param_1)

{
  uint uVar1;
  uint in_stack_00000040;
  
  if (((*(char *)((ulonglong)in_stack_00000040 + 0x90 + param_1) != '\0') &&
      (*(char *)((ulonglong)in_stack_00000040 + 0x92 + param_1) == '\0')) &&
     (uVar1 = 0, *(int *)(param_1 + 8) != 0)) {
    do {
      if ((*(byte *)((ulonglong)uVar1 * 0x38 + *(longlong *)(param_1 + 0xb0) + 0x18) & 1) == 0) {
        FUN_180569f40();
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return;
}




/* FUN_18055e8c0 @ 0x18055e8c0 */

void FUN_18055e8c0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar3 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        if (*(longlong **)(uVar3 + param_1) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(uVar3 + param_1) + 0x38))();
        }
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* FUN_18055e940 @ 0x18055e940 */

undefined8 *
FUN_18055e940(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 uVar1;
  
  *param_1 = DepthBufferRasterizer::vftable;
  *param_1 = DepthBufferRasterizerSSE::vftable;
  _Mtx_init_in_situ(param_1 + 1,2,param_3,param_4,0xfffffffffffffffe);
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = 3;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3a] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3b] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3c] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3d] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3e] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x40,0x10,3);
  param_1[0x3f] = uVar1;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3840,0x40,3);
  param_1[0x4c] = uVar1;
  param_1[0x4d] = 0;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe1000,0x20,3);
  param_1[0x40] = uVar1;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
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
  *(undefined1 *)(param_1 + 0xc) = 0;
  return param_1;
}




/* FUN_18055eb70 @ 0x18055eb70 */

void * FUN_18055eb70(void *param_1,ulonglong param_2)

{
  FUN_18055ebb0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18055ebb0 @ 0x18055ebb0 */

void FUN_18055ebb0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  
  *param_1 = DepthBufferRasterizerSSE::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  lVar4 = 0;
  param_1[0x12] = 0;
  if (param_1[0x13] != 0) {
    FUN_18074b280();
  }
  param_1[0x13] = 0;
  if (param_1[0x14] != 0) {
    FUN_18074b280();
  }
  param_1[0x14] = 0;
  if (param_1[0x46] != 0) {
    FUN_18074b280();
  }
  param_1[0x46] = 0;
  if (param_1[0x47] != 0) {
    FUN_18074b280();
  }
  param_1[0x47] = 0;
  if (param_1[0x36] != 0) {
    FUN_18074b280();
  }
  param_1[0x36] = 0;
  if (param_1[0x37] != 0) {
    FUN_18074b280();
  }
  param_1[0x37] = 0;
  if (param_1[0x3a] != 0) {
    FUN_18074b280();
  }
  param_1[0x3a] = 0;
  if (param_1[0x3b] != 0) {
    FUN_18074b280();
  }
  param_1[0x3b] = 0;
  if (param_1[0x3c] != 0) {
    FUN_18074b280();
  }
  param_1[0x3c] = 0;
  if (param_1[0x3d] != 0) {
    FUN_18074b280();
  }
  param_1[0x3d] = 0;
  if (param_1[0x3e] != 0) {
    FUN_18074b280();
  }
  param_1[0x3e] = 0;
  if (param_1[0x3f] != 0) {
    FUN_18074b280();
  }
  param_1[0x3f] = 0;
  if (param_1[0x4c] != 0) {
    FUN_18074b280();
  }
  param_1[0x4c] = 0;
  if (param_1[0x4d] != 0) {
    FUN_18074b280();
  }
  param_1[0x4d] = 0;
  if (param_1[0x40] != 0) {
    FUN_18074b280();
  }
  param_1[0x40] = 0;
  if (param_1[0x41] != 0) {
    FUN_18074b280();
  }
  param_1[0x41] = 0;
  plVar1 = param_1 + 0xd;
  iVar3 = (int)(param_1[0xe] - *plVar1 >> 3);
  if (0 < iVar3) {
    do {
      plVar2 = *(longlong **)(*plVar1 + lVar4 * 8);
      if (plVar2 != (longlong *)0x0) {
        FUN_18055e8c0(plVar2[0x16]);
        plVar2[0x16] = 0;
        if (plVar2[10] != 0) {
          FUN_18074b280();
        }
        plVar2[10] = 0;
        if (plVar2[0xb] != 0) {
          FUN_18074b280();
        }
        plVar2[0xb] = 0;
        if (plVar2[0xc] != 0) {
          FUN_18074b280();
        }
        plVar2[0xc] = 0;
        if ((longlong *)*plVar2 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar2 + 0x38))();
        }
        FUN_18074b280(plVar2);
      }
      *(undefined8 *)(*plVar1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  _Mtx_destroy_in_situ();
  *param_1 = DepthBufferRasterizer::vftable;
  return;
}




/* FUN_18055ee90 @ 0x18055ee90 */

undefined8 FUN_18055ee90(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 local_res18;
  longlong **local_res20;
  
  local_res10 = param_2;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  uVar3 = FUN_18055e3c0(uVar3);
  local_res20 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res18 = uVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_18055e470(uVar3,&local_res8);
  *(undefined1 *)(param_1 + 0x60) = 1;
  lVar1 = param_1 + 8;
  local_res20 = (longlong **)lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  vector_push_back(param_1 + 0x68,&local_res18);
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return uVar3;
}




/* FUN_18055ef70 @ 0x18055ef70 */

void FUN_18055ef70(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x68);
  iVar4 = 0;
  iVar2 = (int)(*(longlong *)(param_1 + 0x70) - lVar1 >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      if (param_2 == *(longlong *)(lVar1 + lVar3 * 8)) {
        lVar3 = (longlong)iVar4 * 8;
        FUN_18055e020(*(undefined8 *)(lVar3 + lVar1));
        *(undefined8 *)(lVar3 + *(longlong *)(param_1 + 0x68)) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x68) + lVar3) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x68) + ((longlong)iVar2 + -1) * 8);
        vector_resize_zero_8byte(param_1 + 0x68);
        *(undefined1 *)(param_1 + 0x60) = 1;
        break;
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_18055f050 @ 0x18055f050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18055f050(longlong param_1,float *param_2,undefined1 (*param_3) [12],int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  int iVar12;
  longlong lVar13;
  float *pfVar14;
  undefined1 (*pauVar15) [16];
  ulonglong uVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  uint uVar21;
  undefined1 auVar22 [12];
  uint uVar29;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  uint uVar30;
  uint uVar31;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  int iVar36;
  float fVar40;
  int iVar41;
  undefined1 auVar37 [12];
  float fVar42;
  int iVar43;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  float fVar44;
  float fVar45;
  float fVar48;
  float fVar49;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar50;
  float fVar51;
  float fVar55;
  float fVar56;
  undefined1 auVar52 [16];
  float fVar57;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar58;
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar66;
  undefined1 auVar65 [16];
  float fVar67;
  float fVar72;
  float fVar73;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar74;
  float fVar75;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  int iVar79;
  int iVar80;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  int iVar81;
  uint uVar82;
  uint uVar85;
  int iVar86;
  uint uVar87;
  int iVar88;
  undefined1 auVar83 [16];
  uint uVar89;
  undefined1 auVar84 [16];
  int iVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  undefined1 auStack_388 [48];
  undefined1 local_358 [8];
  undefined8 uStack_350;
  uint local_338 [4];
  undefined1 local_328 [16];
  undefined1 local_318 [16];
  uint local_308 [4];
  int local_2f8 [4];
  undefined1 local_2e8 [16];
  undefined1 local_2d8 [16];
  int local_2c8 [4];
  undefined1 local_2b8 [16];
  undefined1 local_2a8 [16];
  int local_298 [4];
  undefined1 local_288 [16];
  undefined1 local_278 [16];
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float local_228 [4];
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208 [4];
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8 [8];
  undefined1 local_1c8 [96];
  float local_168 [4];
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148 [4];
  float local_138 [4];
  float local_128 [4];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_388;
  fVar50 = *(float *)*param_3 * *(float *)(param_3[1] + 8) -
           *(float *)(*param_3 + 4) * *(float *)(param_3[1] + 4);
  fVar73 = *param_2;
  fVar45 = param_2[1];
  fVar40 = param_2[2];
  fVar42 = param_2[4];
  fVar44 = param_2[5];
  fVar48 = param_2[6];
  uStack_350._0_4_ = (int)fVar50;
  fVar1 = *(float *)(param_3[3] + 4);
  fVar58 = *(float *)(*param_3 + 8) * *(float *)(param_3[1] + 4) -
           *(float *)*param_3 * *(float *)param_3[2];
  fVar35 = *(float *)(*param_3 + 4) * *(float *)param_3[2] -
           *(float *)(*param_3 + 8) * *(float *)(param_3[1] + 8);
  auVar22._4_8_ = uStack_350;
  auVar22._0_4_ = fVar58;
  _local_358 = auVar22 << 0x20;
  fVar2 = *(float *)param_3[3];
  uStack_350._4_4_ = DAT_180b27598;
  fVar3 = *(float *)(param_3[2] + 8);
  local_118._12_4_ = 0;
  local_118._0_12_ = *param_3;
  local_108._12_4_ = 0;
  local_108._0_12_ = *(undefined1 (*) [12])(param_3[1] + 4);
  uStack_e0 = *(undefined4 *)(param_3[4] + 8);
  local_f8._12_4_ = 0;
  local_f8._0_12_ = *(undefined1 (*) [12])(param_3[2] + 8);
  local_e8 = *(undefined8 *)param_3[4];
  uStack_dc = DAT_180b26e1c;
  local_358._0_4_ = fVar35;
  FUN_18055e260(local_118,*(undefined8 *)(param_1 + 0x1f0 + (longlong)param_4 * 8),&local_268);
  local_208[0] = local_268 * fVar73;
  local_208[1] = fStack_264 * fVar73;
  local_208[2] = fStack_260 * fVar73;
  local_208[3] = fStack_25c * fVar73;
  local_1f8 = local_268 * fVar42;
  fStack_1f4 = fStack_264 * fVar42;
  fStack_1f0 = fStack_260 * fVar42;
  fStack_1ec = fStack_25c * fVar42;
  pauVar15 = (undefined1 (*) [16])local_1c8;
  lVar13 = 0;
  lVar19 = 2;
  local_228[0] = local_258 * fVar45;
  local_228[1] = fStack_254 * fVar45;
  local_228[2] = fStack_250 * fVar45;
  local_228[3] = fStack_24c * fVar45;
  local_218 = local_258 * fVar44;
  fStack_214 = fStack_254 * fVar44;
  fStack_210 = fStack_250 * fVar44;
  fStack_20c = fStack_24c * fVar44;
  local_168[0] = local_248 * fVar40;
  local_168[1] = fStack_244 * fVar40;
  local_168[2] = fStack_240 * fVar40;
  local_168[3] = fStack_23c * fVar40;
  local_158 = local_248 * fVar48;
  fStack_154 = fStack_244 * fVar48;
  fStack_150 = fStack_240 * fVar48;
  fStack_14c = fStack_23c * fVar48;
  auVar69 = _DAT_180b28ba0;
  auVar60 = _DAT_180b28b60;
  auVar68 = _DAT_180b28880;
  do {
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f10 + lVar13);
    uVar17 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed0 + lVar13);
    uVar10 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef0 + lVar13);
    auVar63._0_4_ =
         local_208[uVar16 * 4] + local_238 + local_228[uVar17 * 4] + local_168[uVar10 * 4];
    auVar63._4_4_ =
         local_208[uVar16 * 4 + 1] + fStack_234 + local_228[uVar17 * 4 + 1] +
         local_168[uVar10 * 4 + 1];
    auVar63._8_4_ =
         local_208[uVar16 * 4 + 2] + fStack_230 + local_228[uVar17 * 4 + 2] +
         local_168[uVar10 * 4 + 2];
    auVar63._12_4_ =
         local_208[uVar16 * 4 + 3] + fStack_22c + local_228[uVar17 * 4 + 3] +
         local_168[uVar10 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f14 + lVar13);
    fVar73 = local_208[uVar16 * 4];
    fVar45 = local_208[uVar16 * 4 + 1];
    fVar40 = local_208[uVar16 * 4 + 2];
    fVar42 = local_208[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed4 + lVar13);
    auVar64._4_4_ = auVar63._12_4_;
    auVar64._0_4_ = auVar63._12_4_;
    auVar64._8_4_ = auVar63._12_4_;
    auVar64._12_4_ = auVar63._12_4_;
    auVar64 = divps(auVar63,auVar64);
    fVar44 = local_228[uVar16 * 4];
    fVar48 = local_228[uVar16 * 4 + 1];
    fVar66 = local_228[uVar16 * 4 + 2];
    fVar49 = local_228[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef4 + lVar13);
    uVar21 = auVar69._4_4_;
    uVar9 = auVar69._8_4_;
    uVar29 = auVar69._12_4_;
    pauVar15[-2] = auVar64;
    auVar76 = minps(auVar68,auVar64);
    auVar59._0_4_ = fVar73 + local_238 + fVar44 + local_168[uVar16 * 4];
    auVar59._4_4_ = fVar45 + fStack_234 + fVar48 + local_168[uVar16 * 4 + 1];
    auVar59._8_4_ = fVar40 + fStack_230 + fVar66 + local_168[uVar16 * 4 + 2];
    auVar59._12_4_ = fVar42 + fStack_22c + fVar49 + local_168[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f18 + lVar13);
    auVar68 = maxps(auVar60,auVar64);
    fVar73 = local_208[uVar16 * 4];
    fVar45 = local_208[uVar16 * 4 + 1];
    fVar40 = local_208[uVar16 * 4 + 2];
    fVar42 = local_208[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed8 + lVar13);
    auVar60._4_4_ = auVar59._12_4_;
    auVar60._0_4_ = auVar59._12_4_;
    auVar60._8_4_ = auVar59._12_4_;
    auVar60._12_4_ = auVar59._12_4_;
    auVar60 = divps(auVar59,auVar60);
    fVar44 = local_228[uVar16 * 4];
    fVar48 = local_228[uVar16 * 4 + 1];
    fVar66 = local_228[uVar16 * 4 + 2];
    fVar49 = local_228[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef8 + lVar13);
    pauVar15[-1] = auVar60;
    auVar76 = minps(auVar76,auVar60);
    auVar52._0_4_ = fVar73 + local_238 + fVar44 + local_168[uVar16 * 4];
    auVar52._4_4_ = fVar45 + fStack_234 + fVar48 + local_168[uVar16 * 4 + 1];
    auVar52._8_4_ = fVar40 + fStack_230 + fVar66 + local_168[uVar16 * 4 + 2];
    auVar52._12_4_ = fVar42 + fStack_22c + fVar49 + local_168[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f1c + lVar13);
    auVar64 = maxps(auVar68,auVar60);
    auVar68._4_4_ = auVar52._12_4_;
    auVar68._0_4_ = auVar52._12_4_;
    auVar68._8_4_ = auVar52._12_4_;
    auVar68._12_4_ = auVar52._12_4_;
    auVar60 = divps(auVar52,auVar68);
    fVar73 = local_208[uVar16 * 4];
    fVar45 = local_208[uVar16 * 4 + 1];
    fVar40 = local_208[uVar16 * 4 + 2];
    fVar42 = local_208[uVar16 * 4 + 3];
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9edc + lVar13);
    *pauVar15 = auVar60;
    auVar68 = minps(auVar76,auVar60);
    uVar17 = (ulonglong)*(uint *)((longlong)&DAT_180ad9efc + lVar13);
    auVar64 = maxps(auVar64,auVar60);
    auVar32._0_4_ = local_168[uVar17 * 4] + fVar73 + local_238 + local_228[uVar16 * 4];
    auVar32._4_4_ = local_168[uVar17 * 4 + 1] + fVar45 + fStack_234 + local_228[uVar16 * 4 + 1];
    auVar32._8_4_ = local_168[uVar17 * 4 + 2] + fVar40 + fStack_230 + local_228[uVar16 * 4 + 2];
    auVar32._12_4_ = local_168[uVar17 * 4 + 3] + fVar42 + fStack_22c + local_228[uVar16 * 4 + 3];
    auVar76._4_4_ = auVar32._12_4_;
    auVar76._0_4_ = auVar32._12_4_;
    auVar76._8_4_ = auVar32._12_4_;
    auVar76._12_4_ = auVar32._12_4_;
    auVar60 = divps(auVar32,auVar76);
    pauVar15[1] = auVar60;
    auVar69._0_4_ =
         -(uint)(auVar32._8_4_ <= auVar32._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) &
         -(uint)(auVar59._8_4_ <= auVar59._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) & auVar69._0_4_;
    auVar69._4_4_ =
         -(uint)(auVar32._8_4_ <= auVar32._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) &
         -(uint)(auVar59._8_4_ <= auVar59._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) & uVar21;
    auVar69._8_4_ =
         -(uint)(auVar32._8_4_ <= auVar32._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) &
         -(uint)(auVar59._8_4_ <= auVar59._12_4_) & -(uint)(auVar63._8_4_ <= auVar63._12_4_) & uVar9
    ;
    auVar69._12_4_ =
         -(uint)(auVar32._8_4_ <= auVar32._12_4_) &
         -(uint)(auVar52._8_4_ <= auVar52._12_4_) &
         -(uint)(auVar59._8_4_ <= auVar59._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) & uVar29;
    auVar68 = minps(auVar68,auVar60);
    auVar60 = maxps(auVar64,auVar60);
    lVar13 = lVar13 + 0x10;
    pauVar15 = pauVar15 + 4;
    lVar19 = lVar19 + -1;
  } while (lVar19 != 0);
  uVar11 = (undefined4)(uVar17 * 2 >> 0x20);
  iVar7 = movmskps((int)(uVar17 * 2),auVar69);
  if (iVar7 == 0xf) {
    auVar69 = minps(auVar60,_DAT_180b28760);
    auVar60 = maxps(auVar68,_DAT_180b28b40);
    fVar73 = auVar69._8_4_;
    auVar23._4_4_ = -(uint)(auVar69._4_4_ < auVar60._4_4_);
    auVar23._0_4_ = -(uint)(auVar69._0_4_ < auVar60._0_4_);
    auVar23._8_4_ = -(uint)(fVar73 < auVar60._8_4_);
    auVar23._12_4_ = -(uint)(auVar69._12_4_ < auVar60._12_4_);
    iVar7 = movmskps(0xf,auVar23);
    uVar16 = CONCAT44(uVar11,iVar7);
    if (iVar7 == 0) {
      auVar68 = ZEXT816(0);
      auVar24._4_4_ = fVar73;
      auVar24._0_4_ = fVar73;
      iVar36 = (int)auVar60._0_4_ >> 3;
      iVar7 = (int)auVar60._4_4_ >> 3;
      iVar41 = (int)auVar69._0_4_ >> 3;
      iVar43 = (int)auVar69._4_4_ >> 3;
      if (iVar7 <= iVar43) {
        iVar20 = iVar7 * 0x50;
        do {
          lVar19 = (longlong)iVar20;
          lVar13 = lVar19 * 4;
          if (iVar36 <= iVar41) {
            lVar19 = (longlong)iVar36;
            uVar16 = (ulonglong)((iVar41 - iVar36) + 1);
            pfVar14 = (float *)(*(longlong *)(param_1 + 0x260) + lVar13 + lVar19 * 4);
            do {
              auVar24._8_4_ = fVar73;
              auVar24._12_4_ = fVar73;
              auVar25._4_12_ = auVar24._4_12_;
              auVar25._0_4_ = -(uint)(*pfVar14 <= fVar73);
              auVar68 = auVar68 | auVar25;
              uVar16 = uVar16 - 1;
              pfVar14 = pfVar14 + 1;
            } while (uVar16 != 0);
          }
          iVar8 = movmskps((int)lVar19,auVar68);
          uVar16 = CONCAT44((int)((ulonglong)lVar19 >> 0x20),iVar8);
          if (iVar8 != 0) {
            MXCSR = MXCSR | 0x8040;
            uVar21 = 0;
            local_358._0_4_ = MXCSR;
            do {
              if (fVar58 * fVar2 + fVar35 * fVar3 + fVar50 * fVar1 < 0.0) {
                uVar9 = uVar21 * 3;
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9];
                fVar73 = local_1e8[uVar16 * 4];
                fVar45 = local_1e8[uVar16 * 4 + 1];
                local_148[0] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 3];
                fVar40 = local_1e8[uVar16 * 4];
                fVar42 = local_1e8[uVar16 * 4 + 1];
                local_148[1] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[(uVar21 + 2) * 3];
                fVar44 = local_1e8[uVar16 * 4];
                fVar48 = local_1e8[uVar16 * 4 + 1];
                local_148[2] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[(uVar21 + 3) * 3];
                fVar66 = local_1e8[uVar16 * 4];
                fVar49 = local_1e8[uVar16 * 4 + 1];
                local_148[3] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 1];
                fVar67 = local_1e8[uVar16 * 4];
                fVar51 = local_1e8[uVar16 * 4 + 1];
                fVar96 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 4];
                fVar72 = local_1e8[uVar16 * 4];
                fVar55 = local_1e8[uVar16 * 4 + 1];
                fVar97 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 7];
                fVar74 = local_1e8[uVar16 * 4];
                fVar56 = local_1e8[uVar16 * 4 + 1];
                fVar98 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 10];
                fVar75 = local_1e8[uVar16 * 4];
                fVar57 = local_1e8[uVar16 * 4 + 1];
                fVar99 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 2];
                fVar100 = local_1e8[uVar16 * 4];
                fVar101 = local_1e8[uVar16 * 4 + 1];
                fVar102 = local_1e8[uVar16 * 4 + 2];
                auVar22 = SUB1612(*(undefined1 (*) [16])
                                   (local_1e8 + (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 5] * 4),0)
                ;
                auVar37 = SUB1612(*(undefined1 (*) [16])
                                   (local_1e8 + (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 8] * 4),0)
                ;
                uVar9 = uVar9 + 0xb;
              }
              else {
                uVar29 = uVar21 * 3;
                uVar9 = (uVar21 + 3) * 3;
                uVar30 = (uVar21 + 2) * 3;
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar29];
                fVar73 = local_1e8[uVar16 * 4];
                fVar45 = local_1e8[uVar16 * 4 + 1];
                local_148[0] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar29 + 3];
                fVar40 = local_1e8[uVar16 * 4];
                fVar42 = local_1e8[uVar16 * 4 + 1];
                local_148[1] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar30];
                fVar44 = local_1e8[uVar16 * 4];
                fVar48 = local_1e8[uVar16 * 4 + 1];
                local_148[2] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9];
                fVar66 = local_1e8[uVar16 * 4];
                fVar49 = local_1e8[uVar16 * 4 + 1];
                local_148[3] = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar29 + 2];
                fVar67 = local_1e8[uVar16 * 4];
                fVar51 = local_1e8[uVar16 * 4 + 1];
                fVar96 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar29 + 5];
                fVar72 = local_1e8[uVar16 * 4];
                fVar55 = local_1e8[uVar16 * 4 + 1];
                fVar97 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar30 + 2];
                fVar74 = local_1e8[uVar16 * 4];
                fVar56 = local_1e8[uVar16 * 4 + 1];
                fVar98 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9 + 2];
                fVar75 = local_1e8[uVar16 * 4];
                fVar57 = local_1e8[uVar16 * 4 + 1];
                fVar99 = local_1e8[uVar16 * 4 + 2];
                uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar29 + 1];
                fVar100 = local_1e8[uVar16 * 4];
                fVar101 = local_1e8[uVar16 * 4 + 1];
                fVar102 = local_1e8[uVar16 * 4 + 2];
                auVar22 = SUB1612(*(undefined1 (*) [16])
                                   (local_1e8 + (ulonglong)(uint)(&DAT_180ad9e40)[uVar29 + 4] * 4),0
                                 );
                auVar37 = SUB1612(*(undefined1 (*) [16])
                                   (local_1e8 + (ulonglong)(uint)(&DAT_180ad9e40)[uVar30 + 1] * 4),0
                                 );
                uVar9 = uVar9 + 1;
              }
              uVar17 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar9];
              auVar95._0_4_ = (int)fVar45;
              auVar95._4_4_ = (int)fVar42;
              auVar95._8_4_ = (int)fVar48;
              auVar95._12_4_ = (int)fVar49;
              uVar16 = uVar17 * 0x10;
              auVar94._0_4_ = (int)fVar51;
              auVar94._4_4_ = (int)fVar55;
              auVar94._8_4_ = (int)fVar56;
              auVar94._12_4_ = (int)fVar57;
              auVar83._0_4_ = (int)fVar73;
              auVar83._4_4_ = (int)fVar40;
              auVar83._8_4_ = (int)fVar44;
              auVar83._12_4_ = (int)fVar66;
              auVar77._0_4_ = (int)fVar67;
              auVar77._4_4_ = (int)fVar72;
              auVar77._8_4_ = (int)fVar74;
              auVar77._12_4_ = (int)fVar75;
              auVar70._0_4_ = (int)fVar100;
              auVar70._4_4_ = (int)auVar22._0_4_;
              auVar70._8_4_ = (int)auVar37._0_4_;
              auVar70._12_4_ = (int)local_1e8[uVar17 * 4];
              auVar91._0_4_ = (int)fVar101;
              auVar91._4_4_ = (int)auVar22._4_4_;
              auVar91._8_4_ = (int)auVar37._4_4_;
              auVar91._12_4_ = (int)local_1e8[uVar17 * 4 + 1];
              local_2b8._0_4_ = auVar83._0_4_ - auVar70._0_4_;
              local_2b8._4_4_ = auVar83._4_4_ - auVar70._4_4_;
              local_2b8._8_4_ = auVar83._8_4_ - auVar70._8_4_;
              local_2b8._12_4_ = auVar83._12_4_ - auVar70._12_4_;
              local_2f8[0] = auVar94._0_4_ - auVar91._0_4_;
              local_2f8[1] = auVar94._4_4_ - auVar91._4_4_;
              local_2f8[2] = auVar94._8_4_ - auVar91._8_4_;
              local_2f8[3] = auVar94._12_4_ - auVar91._12_4_;
              auVar60 = pmulld(auVar77,auVar91);
              local_2c8[0] = auVar70._0_4_ - auVar77._0_4_;
              local_2c8[1] = auVar70._4_4_ - auVar77._4_4_;
              local_2c8[2] = auVar70._8_4_ - auVar77._8_4_;
              local_2c8[3] = auVar70._12_4_ - auVar77._12_4_;
              local_2a8._0_4_ = auVar77._0_4_ - auVar83._0_4_;
              local_2a8._4_4_ = auVar77._4_4_ - auVar83._4_4_;
              local_2a8._8_4_ = auVar77._8_4_ - auVar83._8_4_;
              local_2a8._12_4_ = auVar77._12_4_ - auVar83._12_4_;
              auVar69 = pmulld(auVar70,auVar94);
              local_298[0] = auVar60._0_4_ - auVar69._0_4_;
              local_298[1] = auVar60._4_4_ - auVar69._4_4_;
              local_298[2] = auVar60._8_4_ - auVar69._8_4_;
              local_298[3] = auVar60._12_4_ - auVar69._12_4_;
              auVar69 = pmulld(auVar83,auVar91);
              local_2e8._0_4_ = auVar91._0_4_ - auVar95._0_4_;
              local_2e8._4_4_ = auVar91._4_4_ - auVar95._4_4_;
              local_2e8._8_4_ = auVar91._8_4_ - auVar95._8_4_;
              local_2e8._12_4_ = auVar91._12_4_ - auVar95._12_4_;
              auVar60 = pmulld(auVar83,auVar94);
              local_2d8._0_4_ = auVar95._0_4_ - auVar94._0_4_;
              local_2d8._4_4_ = auVar95._4_4_ - auVar94._4_4_;
              local_2d8._8_4_ = auVar95._8_4_ - auVar94._8_4_;
              local_2d8._12_4_ = auVar95._12_4_ - auVar94._12_4_;
              auVar68 = pmulld(auVar70,auVar95);
              local_288._0_4_ = auVar68._0_4_ - auVar69._0_4_;
              local_288._4_4_ = auVar68._4_4_ - auVar69._4_4_;
              local_288._8_4_ = auVar68._8_4_ - auVar69._8_4_;
              local_288._12_4_ = auVar68._12_4_ - auVar69._12_4_;
              auVar69 = pmulld(auVar77,auVar95);
              local_278._0_4_ = auVar60._0_4_ - auVar69._0_4_;
              local_278._4_4_ = auVar60._4_4_ - auVar69._4_4_;
              local_278._8_4_ = auVar60._8_4_ - auVar69._8_4_;
              local_278._12_4_ = auVar60._12_4_ - auVar69._12_4_;
              auVar69 = pmulld(local_2a8,local_2e8);
              auVar60 = pmulld(local_2b8,local_2d8);
              local_358._0_4_ = auVar69._0_4_ - auVar60._0_4_;
              local_358._4_4_ = auVar69._4_4_ - auVar60._4_4_;
              uStack_350._0_4_ = auVar69._8_4_ - auVar60._8_4_;
              uStack_350._4_4_ = auVar69._12_4_ - auVar60._12_4_;
              auVar26._0_4_ = (float)(int)local_358._0_4_;
              auVar26._4_4_ = (float)local_358._4_4_;
              auVar26._8_4_ = (float)(int)uStack_350;
              auVar26._12_4_ = (float)uStack_350._4_4_;
              auVar69 = rcpps(local_278,auVar26);
              uVar82 = (uint)(auVar83._0_4_ < auVar77._0_4_) * auVar77._0_4_ |
                       (uint)(auVar83._0_4_ >= auVar77._0_4_) * auVar83._0_4_;
              uVar85 = (uint)(auVar83._4_4_ < auVar77._4_4_) * auVar77._4_4_ |
                       (uint)(auVar83._4_4_ >= auVar77._4_4_) * auVar83._4_4_;
              uVar87 = (uint)(auVar83._8_4_ < auVar77._8_4_) * auVar77._8_4_ |
                       (uint)(auVar83._8_4_ >= auVar77._8_4_) * auVar83._8_4_;
              uVar89 = (uint)(auVar83._12_4_ < auVar77._12_4_) * auVar77._12_4_ |
                       (uint)(auVar83._12_4_ >= auVar77._12_4_) * auVar83._12_4_;
              uVar9 = (uint)(auVar77._0_4_ < auVar83._0_4_) * auVar77._0_4_ |
                      (uint)(auVar77._0_4_ >= auVar83._0_4_) * auVar83._0_4_;
              uVar29 = (uint)(auVar77._4_4_ < auVar83._4_4_) * auVar77._4_4_ |
                       (uint)(auVar77._4_4_ >= auVar83._4_4_) * auVar83._4_4_;
              uVar30 = (uint)(auVar77._8_4_ < auVar83._8_4_) * auVar77._8_4_ |
                       (uint)(auVar77._8_4_ >= auVar83._8_4_) * auVar83._8_4_;
              uVar31 = (uint)(auVar77._12_4_ < auVar83._12_4_) * auVar77._12_4_ |
                       (uint)(auVar77._12_4_ >= auVar83._12_4_) * auVar83._12_4_;
              uVar9 = (uint)(auVar70._0_4_ < (int)uVar9) * auVar70._0_4_ |
                      (auVar70._0_4_ >= (int)uVar9) * uVar9;
              uVar29 = (uint)(auVar70._4_4_ < (int)uVar29) * auVar70._4_4_ |
                       (auVar70._4_4_ >= (int)uVar29) * uVar29;
              uVar30 = (uint)(auVar70._8_4_ < (int)uVar30) * auVar70._8_4_ |
                       (auVar70._8_4_ >= (int)uVar30) * uVar30;
              uVar31 = (uint)(auVar70._12_4_ < (int)uVar31) * auVar70._12_4_ |
                       (auVar70._12_4_ >= (int)uVar31) * uVar31;
              uVar82 = (uint)((int)uVar82 < auVar70._0_4_) * auVar70._0_4_ |
                       ((int)uVar82 >= auVar70._0_4_) * uVar82;
              uVar85 = (uint)((int)uVar85 < auVar70._4_4_) * auVar70._4_4_ |
                       ((int)uVar85 >= auVar70._4_4_) * uVar85;
              uVar87 = (uint)((int)uVar87 < auVar70._8_4_) * auVar70._8_4_ |
                       ((int)uVar87 >= auVar70._8_4_) * uVar87;
              uVar89 = (uint)((int)uVar89 < auVar70._12_4_) * auVar70._12_4_ |
                       ((int)uVar89 >= auVar70._12_4_) * uVar89;
              local_328._0_4_ =
                   (uint)(_DAT_180b27b00 < (int)uVar82) * _DAT_180b27b00 |
                   (_DAT_180b27b00 >= (int)uVar82) * uVar82;
              local_328._4_4_ =
                   (uint)(_UNK_180b27b04 < (int)uVar85) * _UNK_180b27b04 |
                   (_UNK_180b27b04 >= (int)uVar85) * uVar85;
              local_328._8_4_ =
                   (uint)(_UNK_180b27b08 < (int)uVar87) * _UNK_180b27b08 |
                   (_UNK_180b27b08 >= (int)uVar87) * uVar87;
              local_328._12_4_ =
                   (uint)(_UNK_180b27b0c < (int)uVar89) * _UNK_180b27b0c |
                   (_UNK_180b27b0c >= (int)uVar89) * uVar89;
              local_338[0] = (-1 < (int)uVar9) * uVar9 & _DAT_180b28b80;
              local_338[1] = (-1 < (int)uVar29) * uVar29 & _UNK_180b28b84;
              local_338[2] = (-1 < (int)uVar30) * uVar30 & _UNK_180b28b88;
              local_338[3] = (-1 < (int)uVar31) * uVar31 & _UNK_180b28b8c;
              uVar9 = (uint)(auVar94._0_4_ < auVar95._0_4_) * auVar94._0_4_ |
                      (uint)(auVar94._0_4_ >= auVar95._0_4_) * auVar95._0_4_;
              uVar29 = (uint)(auVar94._4_4_ < auVar95._4_4_) * auVar94._4_4_ |
                       (uint)(auVar94._4_4_ >= auVar95._4_4_) * auVar95._4_4_;
              uVar30 = (uint)(auVar94._8_4_ < auVar95._8_4_) * auVar94._8_4_ |
                       (uint)(auVar94._8_4_ >= auVar95._8_4_) * auVar95._8_4_;
              uVar31 = (uint)(auVar94._12_4_ < auVar95._12_4_) * auVar94._12_4_ |
                       (uint)(auVar94._12_4_ >= auVar95._12_4_) * auVar95._12_4_;
              local_138[0] = (fVar96 - local_148[0]) * auVar69._0_4_;
              local_138[1] = (fVar97 - local_148[1]) * auVar69._4_4_;
              local_138[2] = (fVar98 - local_148[2]) * auVar69._8_4_;
              local_138[3] = (fVar99 - local_148[3]) * auVar69._12_4_;
              local_128[0] = (fVar102 - local_148[0]) * auVar69._0_4_;
              local_128[1] = (auVar22._8_4_ - local_148[1]) * auVar69._4_4_;
              local_128[2] = (auVar37._8_4_ - local_148[2]) * auVar69._8_4_;
              local_128[3] = (local_1e8[uVar17 * 4 + 2] - local_148[3]) * auVar69._12_4_;
              uVar9 = (uint)(auVar91._0_4_ < (int)uVar9) * auVar91._0_4_ |
                      (auVar91._0_4_ >= (int)uVar9) * uVar9;
              uVar29 = (uint)(auVar91._4_4_ < (int)uVar29) * auVar91._4_4_ |
                       (auVar91._4_4_ >= (int)uVar29) * uVar29;
              uVar30 = (uint)(auVar91._8_4_ < (int)uVar30) * auVar91._8_4_ |
                       (auVar91._8_4_ >= (int)uVar30) * uVar30;
              uVar31 = (uint)(auVar91._12_4_ < (int)uVar31) * auVar91._12_4_ |
                       (auVar91._12_4_ >= (int)uVar31) * uVar31;
              uVar82 = (uint)(auVar95._0_4_ < auVar94._0_4_) * auVar94._0_4_ |
                       (uint)(auVar95._0_4_ >= auVar94._0_4_) * auVar95._0_4_;
              uVar85 = (uint)(auVar95._4_4_ < auVar94._4_4_) * auVar94._4_4_ |
                       (uint)(auVar95._4_4_ >= auVar94._4_4_) * auVar95._4_4_;
              uVar87 = (uint)(auVar95._8_4_ < auVar94._8_4_) * auVar94._8_4_ |
                       (uint)(auVar95._8_4_ >= auVar94._8_4_) * auVar95._8_4_;
              uVar89 = (uint)(auVar95._12_4_ < auVar94._12_4_) * auVar94._12_4_ |
                       (uint)(auVar95._12_4_ >= auVar94._12_4_) * auVar95._12_4_;
              auVar27._4_4_ = (-1 < (int)uVar29) * uVar29;
              auVar27._0_4_ = (-1 < (int)uVar9) * uVar9;
              auVar27._8_4_ = (-1 < (int)uVar30) * uVar30;
              auVar27._12_4_ = (-1 < (int)uVar31) * uVar31;
              uVar9 = (uint)((int)uVar82 < auVar91._0_4_) * auVar91._0_4_ |
                      ((int)uVar82 >= auVar91._0_4_) * uVar82;
              uVar29 = (uint)((int)uVar85 < auVar91._4_4_) * auVar91._4_4_ |
                       ((int)uVar85 >= auVar91._4_4_) * uVar85;
              uVar30 = (uint)((int)uVar87 < auVar91._8_4_) * auVar91._8_4_ |
                       ((int)uVar87 >= auVar91._8_4_) * uVar87;
              uVar31 = (uint)((int)uVar89 < auVar91._12_4_) * auVar91._12_4_ |
                       ((int)uVar89 >= auVar91._12_4_) * uVar89;
              auVar6._4_4_ = _UNK_180b28b84;
              auVar6._0_4_ = _DAT_180b28b80;
              auVar6._8_4_ = _UNK_180b28b88;
              auVar6._12_4_ = _UNK_180b28b8c;
              lVar13 = 0;
              local_318 = auVar27 & auVar6;
              local_308[0] = (uint)(_DAT_180b27ae0 < (int)uVar9) * _DAT_180b27ae0 |
                             (_DAT_180b27ae0 >= (int)uVar9) * uVar9;
              local_308[1] = (uint)(_UNK_180b27ae4 < (int)uVar29) * _UNK_180b27ae4 |
                             (_UNK_180b27ae4 >= (int)uVar29) * uVar29;
              local_308[2] = (uint)(_UNK_180b27ae8 < (int)uVar30) * _UNK_180b27ae8 |
                             (_UNK_180b27ae8 >= (int)uVar30) * uVar30;
              local_308[3] = (uint)(_UNK_180b27aec < (int)uVar31) * _UNK_180b27aec |
                             (_UNK_180b27aec >= (int)uVar31) * uVar31;
              do {
                if (0 < *(int *)(local_358 + lVar13)) {
                  iVar7 = *(int *)(local_318 + lVar13);
                  iVar36 = *(int *)((longlong)local_338 + lVar13);
                  local_228[0] = *(float *)((longlong)local_148 + lVar13);
                  iVar41 = *(int *)((longlong)local_2c8 + lVar13);
                  iVar43 = *(int *)(local_2b8 + lVar13);
                  iVar20 = *(int *)(local_2a8 + lVar13);
                  iVar8 = *(int *)(local_2e8 + lVar13);
                  iVar4 = *(int *)(local_2d8 + lVar13);
                  iVar79 = *(int *)(local_278 + lVar13);
                  fVar73 = *(float *)((longlong)local_138 + lVar13);
                  fVar45 = *(float *)((longlong)local_128 + lVar13);
                  iVar5 = *(int *)((longlong)local_2f8 + lVar13);
                  iVar80 = *(int *)((longlong)local_298 + lVar13);
                  iVar81 = *(int *)(local_288 + lVar13);
                  local_228[1] = local_228[0];
                  local_228[2] = local_228[0];
                  local_228[3] = local_228[0];
                  auVar71._4_4_ = iVar4;
                  auVar71._0_4_ = iVar4;
                  auVar71._8_4_ = iVar4;
                  auVar71._12_4_ = iVar4;
                  auVar38._4_4_ = iVar41;
                  auVar38._0_4_ = iVar41;
                  auVar38._8_4_ = iVar41;
                  auVar38._12_4_ = iVar41;
                  local_208[0] = (float)(iVar41 * 2);
                  local_208[1] = (float)(iVar41 * 2);
                  local_208[2] = (float)(iVar41 * 2);
                  local_208[3] = (float)(iVar41 * 2);
                  iVar18 = (iVar7 * 0x140 + iVar36) * 2;
                  auVar46._4_4_ = iVar43;
                  auVar46._0_4_ = iVar43;
                  auVar46._8_4_ = iVar43;
                  auVar46._12_4_ = iVar43;
                  auVar61._4_4_ = iVar20;
                  auVar61._0_4_ = iVar20;
                  auVar61._8_4_ = iVar20;
                  auVar61._12_4_ = iVar20;
                  auVar65._4_4_ = iVar8;
                  auVar65._0_4_ = iVar8;
                  auVar65._8_4_ = iVar8;
                  auVar65._12_4_ = iVar8;
                  auVar53._4_4_ = iVar5;
                  auVar53._0_4_ = iVar5;
                  auVar53._8_4_ = iVar5;
                  auVar53._12_4_ = iVar5;
                  auVar28._0_4_ = iVar7 + _DAT_180b27940;
                  auVar28._4_4_ = iVar7 + _UNK_180b27944;
                  auVar28._8_4_ = iVar7 + _UNK_180b27948;
                  auVar28._12_4_ = iVar7 + _UNK_180b2794c;
                  auVar33._0_4_ = iVar36 + _DAT_180b27930;
                  auVar33._4_4_ = iVar36 + _UNK_180b27934;
                  auVar33._8_4_ = iVar36 + _UNK_180b27938;
                  auVar33._12_4_ = iVar36 + _UNK_180b2793c;
                  auVar60 = pmulld(auVar71,auVar33);
                  auVar69 = pmulld(auVar61,auVar28);
                  auVar84._0_4_ = iVar79 + auVar69._0_4_ + auVar60._0_4_;
                  auVar84._4_4_ = iVar79 + auVar69._4_4_ + auVar60._4_4_;
                  auVar84._8_4_ = iVar79 + auVar69._8_4_ + auVar60._8_4_;
                  auVar84._12_4_ = iVar79 + auVar69._12_4_ + auVar60._12_4_;
                  auVar69 = pmulld(auVar38,auVar28);
                  auVar60 = pmulld(auVar46,auVar28);
                  auVar68 = pmulld(auVar53,auVar33);
                  auVar92._0_4_ = iVar80 + auVar69._0_4_ + auVar68._0_4_;
                  auVar92._4_4_ = iVar80 + auVar69._4_4_ + auVar68._4_4_;
                  auVar92._8_4_ = iVar80 + auVar69._8_4_ + auVar68._8_4_;
                  auVar92._12_4_ = iVar80 + auVar69._12_4_ + auVar68._12_4_;
                  auVar69 = pmulld(auVar65,auVar33);
                  auVar78._0_4_ = iVar81 + auVar60._0_4_ + auVar69._0_4_;
                  auVar78._4_4_ = iVar81 + auVar60._4_4_ + auVar69._4_4_;
                  auVar78._8_4_ = iVar81 + auVar60._8_4_ + auVar69._8_4_;
                  auVar78._12_4_ = iVar81 + auVar60._12_4_ + auVar69._12_4_;
                  for (; iVar7 < *(int *)((longlong)local_308 + lVar13); iVar7 = iVar7 + 2) {
                    auVar69 = ZEXT816(0);
                    iVar79 = auVar78._4_4_;
                    iVar80 = auVar78._8_4_;
                    iVar81 = auVar78._12_4_;
                    iVar86 = auVar84._4_4_;
                    iVar88 = auVar84._8_4_;
                    iVar90 = auVar84._12_4_;
                    auVar39._0_4_ =
                         (float)auVar78._0_4_ * fVar73 + local_228[0] +
                         (float)auVar84._0_4_ * fVar45;
                    auVar39._4_4_ = (float)iVar79 * fVar73 + local_228[0] + (float)iVar86 * fVar45;
                    auVar39._8_4_ = (float)iVar80 * fVar73 + local_228[0] + (float)iVar88 * fVar45;
                    auVar39._12_4_ = (float)iVar81 * fVar73 + local_228[0] + (float)iVar90 * fVar45;
                    if (iVar36 < *(int *)(local_328 + lVar13)) {
                      uVar17 = (ulonglong)(((*(int *)(local_328 + lVar13) - iVar36) - 1U >> 1) + 1);
                      auVar60 = auVar92;
                      auVar68 = auVar78;
                      auVar64 = auVar84;
                      iVar12 = iVar18;
                      do {
                        uVar16 = (ulonglong)iVar12;
                        iVar12 = iVar12 + 4;
                        auVar47._0_4_ = auVar60._0_4_ + iVar5 * 2;
                        auVar47._4_4_ = auVar60._4_4_ + iVar5 * 2;
                        auVar47._8_4_ = auVar60._8_4_ + iVar5 * 2;
                        auVar47._12_4_ = auVar60._12_4_ + iVar5 * 2;
                        auVar54._0_4_ = auVar68._0_4_ + iVar8 * 2;
                        auVar54._4_4_ = auVar68._4_4_ + iVar8 * 2;
                        auVar54._8_4_ = auVar68._8_4_ + iVar8 * 2;
                        auVar54._12_4_ = auVar68._12_4_ + iVar8 * 2;
                        auVar62._0_4_ = auVar64._0_4_ + iVar4 * 2;
                        auVar62._4_4_ = auVar64._4_4_ + iVar4 * 2;
                        auVar62._8_4_ = auVar64._8_4_ + iVar4 * 2;
                        auVar62._12_4_ = auVar64._12_4_ + iVar4 * 2;
                        pfVar14 = (float *)(*(longlong *)(param_1 + 0x200 + (longlong)param_4 * 8) +
                                           uVar16 * 4);
                        fVar40 = auVar39._4_4_;
                        fVar42 = auVar39._8_4_;
                        fVar44 = auVar39._12_4_;
                        auVar34._4_4_ = -(uint)(pfVar14[1] <= fVar40);
                        auVar34._0_4_ = -(uint)(*pfVar14 <= auVar39._0_4_);
                        auVar34._8_4_ = -(uint)(pfVar14[2] <= fVar42);
                        auVar34._12_4_ = -(uint)(pfVar14[3] <= fVar44);
                        auVar39._0_4_ =
                             auVar39._0_4_ +
                             (float)(iVar8 * 2) * fVar73 + (float)(iVar4 * 2) * fVar45;
                        auVar39._4_4_ =
                             fVar40 + (float)(iVar8 * 2) * fVar73 + (float)(iVar4 * 2) * fVar45;
                        auVar39._8_4_ =
                             fVar42 + (float)(iVar8 * 2) * fVar73 + (float)(iVar4 * 2) * fVar45;
                        auVar39._12_4_ =
                             fVar44 + (float)(iVar8 * 2) * fVar73 + (float)(iVar4 * 2) * fVar45;
                        auVar69 = ~(auVar68 | auVar60 | auVar64) & auVar34 | auVar69;
                        uVar17 = uVar17 - 1;
                        auVar60 = auVar47;
                        auVar68 = auVar54;
                        auVar64 = auVar62;
                      } while (uVar17 != 0);
                    }
                    if ((_DAT_180b28980 & auVar69) != (undefined1  [16])0x0) {
                      return CONCAT71((int7)(uVar16 >> 8),1);
                    }
                    auVar93._0_4_ = auVar92._0_4_ + iVar41 * 2;
                    auVar93._4_4_ = auVar92._4_4_ + iVar41 * 2;
                    auVar93._8_4_ = auVar92._8_4_ + iVar41 * 2;
                    auVar93._12_4_ = auVar92._12_4_ + iVar41 * 2;
                    auVar78._0_4_ = auVar78._0_4_ + iVar43 * 2;
                    auVar78._4_4_ = iVar79 + iVar43 * 2;
                    auVar78._8_4_ = iVar80 + iVar43 * 2;
                    auVar78._12_4_ = iVar81 + iVar43 * 2;
                    iVar18 = iVar18 + 0x500;
                    auVar84._0_4_ = auVar84._0_4_ + iVar20 * 2;
                    auVar84._4_4_ = iVar86 + iVar20 * 2;
                    auVar84._8_4_ = iVar88 + iVar20 * 2;
                    auVar84._12_4_ = iVar90 + iVar20 * 2;
                    auVar92 = auVar93;
                  }
                }
                lVar13 = lVar13 + 4;
              } while (lVar13 < 0x10);
              uVar21 = uVar21 + 4;
              if (0xb < uVar21) {
                return uVar16 & 0xffffffffffffff00;
              }
            } while( true );
          }
          iVar7 = iVar7 + 1;
          iVar20 = iVar20 + 0x50;
        } while (iVar7 <= iVar43);
      }
      uVar16 = uVar16 & 0xffffffffffffff00;
    }
    else {
      uVar16 = uVar16 & 0xffffffffffffff00;
    }
  }
  else {
    uVar16 = CONCAT71((int7)(CONCAT44(uVar11,iVar7) >> 8),1);
  }
  return uVar16;
}




/* FUN_18055fce0 @ 0x18055fce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18055fce0(longlong param_1,float *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined4 uVar25;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar26;
  longlong lVar27;
  float *pfVar28;
  undefined1 (*pauVar29) [16];
  ulonglong uVar30;
  ulonglong uVar31;
  int iVar32;
  longlong lVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar43;
  uint uVar44;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  uint uVar45;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  int iVar48;
  float fVar52;
  int iVar53;
  float fVar54;
  undefined1 auVar49 [16];
  int iVar55;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar73;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  int iVar77;
  int iVar78;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  int iVar79;
  uint uVar80;
  uint uVar83;
  int iVar84;
  uint uVar85;
  int iVar86;
  undefined1 auVar81 [16];
  uint uVar87;
  undefined1 auVar82 [16];
  int iVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 local_2e8 [48];
  undefined1 local_2b8 [16];
  uint local_2a8 [4];
  undefined1 local_298 [16];
  undefined1 local_288 [16];
  uint local_278 [4];
  int local_268 [4];
  undefined1 local_258 [16];
  undefined1 local_248 [16];
  int local_238 [4];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  int local_208 [4];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  float local_1d8 [4];
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8 [4];
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198 [4];
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178 [4];
  float local_168 [4];
  float local_158 [4];
  float local_148 [8];
  undefined1 local_128 [96];
  ulonglong local_c8;
  
  local_c8 = DAT_180cfa388 ^ (ulonglong)local_2e8;
  fVar73 = *param_2;
  fVar1 = param_2[1];
  fVar52 = param_2[2];
  fVar54 = param_2[4];
  fVar56 = param_2[5];
  fVar4 = param_2[6];
  pfVar28 = *(float **)(param_1 + 0x1f0 + (longlong)param_3 * 8);
  lVar27 = 0;
  lVar33 = 2;
  fVar5 = pfVar28[0xc];
  fVar6 = pfVar28[0xd];
  fVar7 = pfVar28[0xe];
  fVar8 = pfVar28[0xf];
  local_1b8[0] = *pfVar28 * fVar73;
  local_1b8[1] = pfVar28[1] * fVar73;
  local_1b8[2] = pfVar28[2] * fVar73;
  local_1b8[3] = pfVar28[3] * fVar73;
  local_1a8 = *pfVar28 * fVar54;
  fStack_1a4 = pfVar28[1] * fVar54;
  fStack_1a0 = pfVar28[2] * fVar54;
  fStack_19c = pfVar28[3] * fVar54;
  pauVar29 = (undefined1 (*) [16])local_128;
  local_1d8[0] = pfVar28[4] * fVar1;
  local_1d8[1] = pfVar28[5] * fVar1;
  local_1d8[2] = pfVar28[6] * fVar1;
  local_1d8[3] = pfVar28[7] * fVar1;
  local_1c8 = pfVar28[4] * fVar56;
  fStack_1c4 = pfVar28[5] * fVar56;
  fStack_1c0 = pfVar28[6] * fVar56;
  fStack_1bc = pfVar28[7] * fVar56;
  local_198[0] = pfVar28[8] * fVar52;
  local_198[1] = pfVar28[9] * fVar52;
  local_198[2] = pfVar28[10] * fVar52;
  local_198[3] = pfVar28[0xb] * fVar52;
  local_188 = pfVar28[8] * fVar4;
  fStack_184 = pfVar28[9] * fVar4;
  fStack_180 = pfVar28[10] * fVar4;
  fStack_17c = pfVar28[0xb] * fVar4;
  auVar64 = _DAT_180b28b60;
  auVar70 = _DAT_180b28880;
  auVar57 = _DAT_180b28ba0;
  do {
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f10 + lVar27);
    uVar31 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed0 + lVar27);
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef0 + lVar27);
    auVar67._0_4_ = local_1b8[uVar30 * 4] + fVar5 + local_1d8[uVar31 * 4] + local_198[uVar14 * 4];
    auVar67._4_4_ =
         local_1b8[uVar30 * 4 + 1] + fVar6 + local_1d8[uVar31 * 4 + 1] + local_198[uVar14 * 4 + 1];
    auVar67._8_4_ =
         local_1b8[uVar30 * 4 + 2] + fVar7 + local_1d8[uVar31 * 4 + 2] + local_198[uVar14 * 4 + 2];
    auVar67._12_4_ =
         local_1b8[uVar30 * 4 + 3] + fVar8 + local_1d8[uVar31 * 4 + 3] + local_198[uVar14 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f14 + lVar27);
    fVar73 = local_1b8[uVar30 * 4];
    fVar1 = local_1b8[uVar30 * 4 + 1];
    fVar52 = local_1b8[uVar30 * 4 + 2];
    fVar54 = local_1b8[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed4 + lVar27);
    auVar68._4_4_ = auVar67._12_4_;
    auVar68._0_4_ = auVar67._12_4_;
    auVar68._8_4_ = auVar67._12_4_;
    auVar68._12_4_ = auVar67._12_4_;
    auVar68 = divps(auVar67,auVar68);
    fVar56 = local_1d8[uVar30 * 4];
    fVar4 = local_1d8[uVar30 * 4 + 1];
    fVar9 = local_1d8[uVar30 * 4 + 2];
    fVar10 = local_1d8[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef4 + lVar27);
    uVar35 = auVar57._4_4_;
    uVar36 = auVar57._8_4_;
    uVar43 = auVar57._12_4_;
    pauVar29[-2] = auVar68;
    auVar74 = minps(auVar70,auVar68);
    auVar63._0_4_ = fVar73 + fVar5 + fVar56 + local_198[uVar30 * 4];
    auVar63._4_4_ = fVar1 + fVar6 + fVar4 + local_198[uVar30 * 4 + 1];
    auVar63._8_4_ = fVar52 + fVar7 + fVar9 + local_198[uVar30 * 4 + 2];
    auVar63._12_4_ = fVar54 + fVar8 + fVar10 + local_198[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f18 + lVar27);
    auVar70 = maxps(auVar64,auVar68);
    fVar73 = local_1b8[uVar30 * 4];
    fVar1 = local_1b8[uVar30 * 4 + 1];
    fVar52 = local_1b8[uVar30 * 4 + 2];
    fVar54 = local_1b8[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ed8 + lVar27);
    auVar64._4_4_ = auVar63._12_4_;
    auVar64._0_4_ = auVar63._12_4_;
    auVar64._8_4_ = auVar63._12_4_;
    auVar64._12_4_ = auVar63._12_4_;
    auVar64 = divps(auVar63,auVar64);
    fVar56 = local_1d8[uVar30 * 4];
    fVar4 = local_1d8[uVar30 * 4 + 1];
    fVar9 = local_1d8[uVar30 * 4 + 2];
    fVar10 = local_1d8[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9ef8 + lVar27);
    pauVar29[-1] = auVar64;
    auVar74 = minps(auVar74,auVar64);
    auVar60._0_4_ = fVar73 + fVar5 + fVar56 + local_198[uVar30 * 4];
    auVar60._4_4_ = fVar1 + fVar6 + fVar4 + local_198[uVar30 * 4 + 1];
    auVar60._8_4_ = fVar52 + fVar7 + fVar9 + local_198[uVar30 * 4 + 2];
    auVar60._12_4_ = fVar54 + fVar8 + fVar10 + local_198[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9f1c + lVar27);
    auVar68 = maxps(auVar70,auVar64);
    auVar70._4_4_ = auVar60._12_4_;
    auVar70._0_4_ = auVar60._12_4_;
    auVar70._8_4_ = auVar60._12_4_;
    auVar70._12_4_ = auVar60._12_4_;
    auVar64 = divps(auVar60,auVar70);
    fVar73 = local_1b8[uVar30 * 4];
    fVar1 = local_1b8[uVar30 * 4 + 1];
    fVar52 = local_1b8[uVar30 * 4 + 2];
    fVar54 = local_1b8[uVar30 * 4 + 3];
    uVar30 = (ulonglong)*(uint *)((longlong)&DAT_180ad9edc + lVar27);
    *pauVar29 = auVar64;
    auVar70 = minps(auVar74,auVar64);
    uVar31 = (ulonglong)*(uint *)((longlong)&DAT_180ad9efc + lVar27);
    auVar68 = maxps(auVar68,auVar64);
    auVar49._0_4_ = local_198[uVar31 * 4] + local_1d8[uVar30 * 4] + fVar73 + fVar5;
    auVar49._4_4_ = local_198[uVar31 * 4 + 1] + local_1d8[uVar30 * 4 + 1] + fVar1 + fVar6;
    auVar49._8_4_ = local_198[uVar31 * 4 + 2] + local_1d8[uVar30 * 4 + 2] + fVar52 + fVar7;
    auVar49._12_4_ = local_198[uVar31 * 4 + 3] + local_1d8[uVar30 * 4 + 3] + fVar54 + fVar8;
    auVar74._4_4_ = auVar49._12_4_;
    auVar74._0_4_ = auVar49._12_4_;
    auVar74._8_4_ = auVar49._12_4_;
    auVar74._12_4_ = auVar49._12_4_;
    auVar64 = divps(auVar49,auVar74);
    pauVar29[1] = auVar64;
    auVar57._0_4_ =
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) &
         -(uint)(auVar67._8_4_ <= auVar67._12_4_) & auVar57._0_4_;
    auVar57._4_4_ =
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) &
         -(uint)(auVar67._8_4_ <= auVar67._12_4_) & uVar35;
    auVar57._8_4_ =
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) &
         -(uint)(auVar67._8_4_ <= auVar67._12_4_) & uVar36;
    auVar57._12_4_ =
         -(uint)(auVar49._8_4_ <= auVar49._12_4_) &
         -(uint)(auVar60._8_4_ <= auVar60._12_4_) &
         -(uint)(auVar63._8_4_ <= auVar63._12_4_) &
         -(uint)(auVar67._8_4_ <= auVar67._12_4_) & uVar43;
    auVar70 = minps(auVar70,auVar64);
    lVar27 = lVar27 + 0x10;
    pauVar29 = pauVar29 + 4;
    auVar64 = maxps(auVar68,auVar64);
    lVar33 = lVar33 + -1;
  } while (lVar33 != 0);
  uVar25 = (undefined4)(uVar31 * 2 >> 0x20);
  iVar12 = movmskps((int)(uVar31 * 2),auVar57);
  if (iVar12 == 0xf) {
    auVar64 = minps(auVar64,_DAT_180b28760);
    auVar70 = maxps(auVar70,_DAT_180b28b40);
    fVar73 = auVar64._8_4_;
    auVar37._4_4_ = -(uint)(auVar64._4_4_ < auVar70._4_4_);
    auVar37._0_4_ = -(uint)(auVar64._0_4_ < auVar70._0_4_);
    auVar37._8_4_ = -(uint)(fVar73 < auVar70._8_4_);
    auVar37._12_4_ = -(uint)(auVar64._12_4_ < auVar70._12_4_);
    iVar12 = movmskps(0xf,auVar37);
    uVar30 = CONCAT44(uVar25,iVar12);
    if (iVar12 == 0) {
      auVar57 = ZEXT816(0);
      auVar38._4_4_ = fVar73;
      auVar38._0_4_ = fVar73;
      iVar48 = (int)auVar70._0_4_ >> 3;
      iVar12 = (int)auVar70._4_4_ >> 3;
      iVar53 = (int)auVar64._0_4_ >> 3;
      iVar55 = (int)auVar64._4_4_ >> 3;
      if (iVar12 <= iVar55) {
        iVar34 = iVar12 * 0x50;
        do {
          lVar33 = (longlong)iVar34;
          lVar27 = lVar33 * 4;
          if (iVar48 <= iVar53) {
            lVar33 = (longlong)iVar48;
            uVar30 = (ulonglong)((iVar53 - iVar48) + 1);
            pfVar28 = (float *)(*(longlong *)(param_1 + 0x260) + lVar27 + lVar33 * 4);
            do {
              auVar38._8_4_ = fVar73;
              auVar38._12_4_ = fVar73;
              auVar39._4_12_ = auVar38._4_12_;
              auVar39._0_4_ = -(uint)(*pfVar28 <= fVar73);
              auVar57 = auVar57 | auVar39;
              uVar30 = uVar30 - 1;
              pfVar28 = pfVar28 + 1;
            } while (uVar30 != 0);
          }
          iVar13 = movmskps((int)lVar33,auVar57);
          uVar30 = CONCAT44((int)((ulonglong)lVar33 >> 0x20),iVar13);
          if (iVar13 != 0) {
            uVar35 = 0;
            do {
              uVar36 = uVar35 * 3;
              uVar44 = (uVar35 + 3) * 3;
              uVar43 = (uVar35 + 2) * 3;
              uVar31 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36];
              local_178[0] = local_148[uVar31 * 4 + 2];
              uVar14 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36 + 3];
              local_178[1] = local_148[uVar14 * 4 + 2];
              uVar15 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar43];
              local_178[2] = local_148[uVar15 * 4 + 2];
              uVar16 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar44];
              local_178[3] = local_148[uVar16 * 4 + 2];
              uVar17 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36 + 2];
              uVar18 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36 + 5];
              auVar81._0_4_ = (int)local_148[uVar31 * 4];
              auVar81._4_4_ = (int)local_148[uVar14 * 4];
              auVar81._8_4_ = (int)local_148[uVar15 * 4];
              auVar81._12_4_ = (int)local_148[uVar16 * 4];
              uVar19 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar43 + 2];
              uVar20 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar44 + 2];
              uVar21 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36 + 1];
              uVar22 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar36 + 4];
              uVar23 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar43 + 1];
              uVar24 = (ulonglong)(uint)(&DAT_180ad9e40)[uVar44 + 1];
              uVar30 = uVar24 * 0x10;
              auVar89._0_4_ = (int)local_148[uVar21 * 4 + 1];
              auVar89._4_4_ = (int)local_148[uVar22 * 4 + 1];
              auVar89._8_4_ = (int)local_148[uVar23 * 4 + 1];
              auVar89._12_4_ = (int)local_148[uVar24 * 4 + 1];
              lVar27 = 0;
              auVar75._0_4_ = (int)local_148[uVar17 * 4];
              auVar75._4_4_ = (int)local_148[uVar18 * 4];
              auVar75._8_4_ = (int)local_148[uVar19 * 4];
              auVar75._12_4_ = (int)local_148[uVar20 * 4];
              auVar92._0_4_ = (int)local_148[uVar17 * 4 + 1];
              auVar92._4_4_ = (int)local_148[uVar18 * 4 + 1];
              auVar92._8_4_ = (int)local_148[uVar19 * 4 + 1];
              auVar92._12_4_ = (int)local_148[uVar20 * 4 + 1];
              auVar93._0_4_ = (int)local_148[uVar31 * 4 + 1];
              auVar93._4_4_ = (int)local_148[uVar14 * 4 + 1];
              auVar93._8_4_ = (int)local_148[uVar15 * 4 + 1];
              auVar93._12_4_ = (int)local_148[uVar16 * 4 + 1];
              auVar71._0_4_ = (int)local_148[uVar21 * 4];
              auVar71._4_4_ = (int)local_148[uVar22 * 4];
              auVar71._8_4_ = (int)local_148[uVar23 * 4];
              auVar71._12_4_ = (int)local_148[uVar24 * 4];
              local_228._0_4_ = auVar81._0_4_ - auVar71._0_4_;
              local_228._4_4_ = auVar81._4_4_ - auVar71._4_4_;
              local_228._8_4_ = auVar81._8_4_ - auVar71._8_4_;
              local_228._12_4_ = auVar81._12_4_ - auVar71._12_4_;
              local_248._0_4_ = auVar93._0_4_ - auVar92._0_4_;
              local_248._4_4_ = auVar93._4_4_ - auVar92._4_4_;
              local_248._8_4_ = auVar93._8_4_ - auVar92._8_4_;
              local_248._12_4_ = auVar93._12_4_ - auVar92._12_4_;
              local_268[0] = auVar92._0_4_ - auVar89._0_4_;
              local_268[1] = auVar92._4_4_ - auVar89._4_4_;
              local_268[2] = auVar92._8_4_ - auVar89._8_4_;
              local_268[3] = auVar92._12_4_ - auVar89._12_4_;
              auVar57 = pmulld(auVar75,auVar89);
              auVar68 = pmulld(auVar71,auVar93);
              local_218._0_4_ = auVar75._0_4_ - auVar81._0_4_;
              local_218._4_4_ = auVar75._4_4_ - auVar81._4_4_;
              local_218._8_4_ = auVar75._8_4_ - auVar81._8_4_;
              local_218._12_4_ = auVar75._12_4_ - auVar81._12_4_;
              local_238[0] = auVar71._0_4_ - auVar75._0_4_;
              local_238[1] = auVar71._4_4_ - auVar75._4_4_;
              local_238[2] = auVar71._8_4_ - auVar75._8_4_;
              local_238[3] = auVar71._12_4_ - auVar75._12_4_;
              local_258._0_4_ = auVar89._0_4_ - auVar93._0_4_;
              local_258._4_4_ = auVar89._4_4_ - auVar93._4_4_;
              local_258._8_4_ = auVar89._8_4_ - auVar93._8_4_;
              local_258._12_4_ = auVar89._12_4_ - auVar93._12_4_;
              auVar64 = pmulld(auVar71,auVar92);
              auVar70 = pmulld(auVar81,auVar89);
              local_1f8._0_4_ = auVar68._0_4_ - auVar70._0_4_;
              local_1f8._4_4_ = auVar68._4_4_ - auVar70._4_4_;
              local_1f8._8_4_ = auVar68._8_4_ - auVar70._8_4_;
              local_1f8._12_4_ = auVar68._12_4_ - auVar70._12_4_;
              local_208[0] = auVar57._0_4_ - auVar64._0_4_;
              local_208[1] = auVar57._4_4_ - auVar64._4_4_;
              local_208[2] = auVar57._8_4_ - auVar64._8_4_;
              local_208[3] = auVar57._12_4_ - auVar64._12_4_;
              auVar70 = pmulld(auVar81,auVar92);
              auVar64 = pmulld(auVar75,auVar93);
              local_1e8._0_4_ = auVar70._0_4_ - auVar64._0_4_;
              local_1e8._4_4_ = auVar70._4_4_ - auVar64._4_4_;
              local_1e8._8_4_ = auVar70._8_4_ - auVar64._8_4_;
              local_1e8._12_4_ = auVar70._12_4_ - auVar64._12_4_;
              auVar64 = pmulld(local_218,local_258);
              auVar70 = pmulld(local_228,local_248);
              local_2b8._0_4_ = auVar64._0_4_ - auVar70._0_4_;
              local_2b8._4_4_ = auVar64._4_4_ - auVar70._4_4_;
              local_2b8._8_4_ = auVar64._8_4_ - auVar70._8_4_;
              local_2b8._12_4_ = auVar64._12_4_ - auVar70._12_4_;
              auVar40._0_4_ = (float)local_2b8._0_4_;
              auVar40._4_4_ = (float)local_2b8._4_4_;
              auVar40._8_4_ = (float)local_2b8._8_4_;
              auVar40._12_4_ = (float)local_2b8._12_4_;
              auVar64 = rcpps(local_1e8,auVar40);
              uVar80 = (uint)(auVar81._0_4_ < auVar75._0_4_) * auVar75._0_4_ |
                       (uint)(auVar81._0_4_ >= auVar75._0_4_) * auVar81._0_4_;
              uVar83 = (uint)(auVar81._4_4_ < auVar75._4_4_) * auVar75._4_4_ |
                       (uint)(auVar81._4_4_ >= auVar75._4_4_) * auVar81._4_4_;
              uVar85 = (uint)(auVar81._8_4_ < auVar75._8_4_) * auVar75._8_4_ |
                       (uint)(auVar81._8_4_ >= auVar75._8_4_) * auVar81._8_4_;
              uVar87 = (uint)(auVar81._12_4_ < auVar75._12_4_) * auVar75._12_4_ |
                       (uint)(auVar81._12_4_ >= auVar75._12_4_) * auVar81._12_4_;
              uVar36 = (uint)(auVar75._0_4_ < auVar81._0_4_) * auVar75._0_4_ |
                       (uint)(auVar75._0_4_ >= auVar81._0_4_) * auVar81._0_4_;
              uVar43 = (uint)(auVar75._4_4_ < auVar81._4_4_) * auVar75._4_4_ |
                       (uint)(auVar75._4_4_ >= auVar81._4_4_) * auVar81._4_4_;
              uVar44 = (uint)(auVar75._8_4_ < auVar81._8_4_) * auVar75._8_4_ |
                       (uint)(auVar75._8_4_ >= auVar81._8_4_) * auVar81._8_4_;
              uVar45 = (uint)(auVar75._12_4_ < auVar81._12_4_) * auVar75._12_4_ |
                       (uint)(auVar75._12_4_ >= auVar81._12_4_) * auVar81._12_4_;
              uVar36 = (uint)(auVar71._0_4_ < (int)uVar36) * auVar71._0_4_ |
                       (auVar71._0_4_ >= (int)uVar36) * uVar36;
              uVar43 = (uint)(auVar71._4_4_ < (int)uVar43) * auVar71._4_4_ |
                       (auVar71._4_4_ >= (int)uVar43) * uVar43;
              uVar44 = (uint)(auVar71._8_4_ < (int)uVar44) * auVar71._8_4_ |
                       (auVar71._8_4_ >= (int)uVar44) * uVar44;
              uVar45 = (uint)(auVar71._12_4_ < (int)uVar45) * auVar71._12_4_ |
                       (auVar71._12_4_ >= (int)uVar45) * uVar45;
              uVar80 = (uint)((int)uVar80 < auVar71._0_4_) * auVar71._0_4_ |
                       ((int)uVar80 >= auVar71._0_4_) * uVar80;
              uVar83 = (uint)((int)uVar83 < auVar71._4_4_) * auVar71._4_4_ |
                       ((int)uVar83 >= auVar71._4_4_) * uVar83;
              uVar85 = (uint)((int)uVar85 < auVar71._8_4_) * auVar71._8_4_ |
                       ((int)uVar85 >= auVar71._8_4_) * uVar85;
              uVar87 = (uint)((int)uVar87 < auVar71._12_4_) * auVar71._12_4_ |
                       ((int)uVar87 >= auVar71._12_4_) * uVar87;
              local_298._0_4_ =
                   (uint)(_DAT_180b27b00 < (int)uVar80) * _DAT_180b27b00 |
                   (_DAT_180b27b00 >= (int)uVar80) * uVar80;
              local_298._4_4_ =
                   (uint)(_UNK_180b27b04 < (int)uVar83) * _UNK_180b27b04 |
                   (_UNK_180b27b04 >= (int)uVar83) * uVar83;
              local_298._8_4_ =
                   (uint)(_UNK_180b27b08 < (int)uVar85) * _UNK_180b27b08 |
                   (_UNK_180b27b08 >= (int)uVar85) * uVar85;
              local_298._12_4_ =
                   (uint)(_UNK_180b27b0c < (int)uVar87) * _UNK_180b27b0c |
                   (_UNK_180b27b0c >= (int)uVar87) * uVar87;
              local_2a8[0] = (-1 < (int)uVar36) * uVar36 & _DAT_180b28b80;
              local_2a8[1] = (-1 < (int)uVar43) * uVar43 & _UNK_180b28b84;
              local_2a8[2] = (-1 < (int)uVar44) * uVar44 & _UNK_180b28b88;
              local_2a8[3] = (-1 < (int)uVar45) * uVar45 & _UNK_180b28b8c;
              uVar36 = (uint)(auVar92._0_4_ < auVar93._0_4_) * auVar92._0_4_ |
                       (uint)(auVar92._0_4_ >= auVar93._0_4_) * auVar93._0_4_;
              uVar43 = (uint)(auVar92._4_4_ < auVar93._4_4_) * auVar92._4_4_ |
                       (uint)(auVar92._4_4_ >= auVar93._4_4_) * auVar93._4_4_;
              uVar44 = (uint)(auVar92._8_4_ < auVar93._8_4_) * auVar92._8_4_ |
                       (uint)(auVar92._8_4_ >= auVar93._8_4_) * auVar93._8_4_;
              uVar45 = (uint)(auVar92._12_4_ < auVar93._12_4_) * auVar92._12_4_ |
                       (uint)(auVar92._12_4_ >= auVar93._12_4_) * auVar93._12_4_;
              local_168[0] = (local_148[uVar17 * 4 + 2] - local_178[0]) * auVar64._0_4_;
              local_168[1] = (local_148[uVar18 * 4 + 2] - local_178[1]) * auVar64._4_4_;
              local_168[2] = (local_148[uVar19 * 4 + 2] - local_178[2]) * auVar64._8_4_;
              local_168[3] = (local_148[uVar20 * 4 + 2] - local_178[3]) * auVar64._12_4_;
              uVar36 = (uint)(auVar89._0_4_ < (int)uVar36) * auVar89._0_4_ |
                       (auVar89._0_4_ >= (int)uVar36) * uVar36;
              uVar43 = (uint)(auVar89._4_4_ < (int)uVar43) * auVar89._4_4_ |
                       (auVar89._4_4_ >= (int)uVar43) * uVar43;
              uVar44 = (uint)(auVar89._8_4_ < (int)uVar44) * auVar89._8_4_ |
                       (auVar89._8_4_ >= (int)uVar44) * uVar44;
              uVar45 = (uint)(auVar89._12_4_ < (int)uVar45) * auVar89._12_4_ |
                       (auVar89._12_4_ >= (int)uVar45) * uVar45;
              local_158[0] = (local_148[uVar21 * 4 + 2] - local_178[0]) * auVar64._0_4_;
              local_158[1] = (local_148[uVar22 * 4 + 2] - local_178[1]) * auVar64._4_4_;
              local_158[2] = (local_148[uVar23 * 4 + 2] - local_178[2]) * auVar64._8_4_;
              local_158[3] = (local_148[uVar24 * 4 + 2] - local_178[3]) * auVar64._12_4_;
              uVar80 = (uint)(auVar93._0_4_ < auVar92._0_4_) * auVar92._0_4_ |
                       (uint)(auVar93._0_4_ >= auVar92._0_4_) * auVar93._0_4_;
              uVar83 = (uint)(auVar93._4_4_ < auVar92._4_4_) * auVar92._4_4_ |
                       (uint)(auVar93._4_4_ >= auVar92._4_4_) * auVar93._4_4_;
              uVar85 = (uint)(auVar93._8_4_ < auVar92._8_4_) * auVar92._8_4_ |
                       (uint)(auVar93._8_4_ >= auVar92._8_4_) * auVar93._8_4_;
              uVar87 = (uint)(auVar93._12_4_ < auVar92._12_4_) * auVar92._12_4_ |
                       (uint)(auVar93._12_4_ >= auVar92._12_4_) * auVar93._12_4_;
              auVar41._4_4_ = (-1 < (int)uVar43) * uVar43;
              auVar41._0_4_ = (-1 < (int)uVar36) * uVar36;
              auVar41._8_4_ = (-1 < (int)uVar44) * uVar44;
              auVar41._12_4_ = (-1 < (int)uVar45) * uVar45;
              uVar36 = (uint)((int)uVar80 < auVar89._0_4_) * auVar89._0_4_ |
                       ((int)uVar80 >= auVar89._0_4_) * uVar80;
              uVar43 = (uint)((int)uVar83 < auVar89._4_4_) * auVar89._4_4_ |
                       ((int)uVar83 >= auVar89._4_4_) * uVar83;
              uVar44 = (uint)((int)uVar85 < auVar89._8_4_) * auVar89._8_4_ |
                       ((int)uVar85 >= auVar89._8_4_) * uVar85;
              uVar45 = (uint)((int)uVar87 < auVar89._12_4_) * auVar89._12_4_ |
                       ((int)uVar87 >= auVar89._12_4_) * uVar87;
              auVar11._4_4_ = _UNK_180b28b84;
              auVar11._0_4_ = _DAT_180b28b80;
              auVar11._8_4_ = _UNK_180b28b88;
              auVar11._12_4_ = _UNK_180b28b8c;
              local_288 = auVar41 & auVar11;
              local_278[0] = (uint)(_DAT_180b27ae0 < (int)uVar36) * _DAT_180b27ae0 |
                             (_DAT_180b27ae0 >= (int)uVar36) * uVar36;
              local_278[1] = (uint)(_UNK_180b27ae4 < (int)uVar43) * _UNK_180b27ae4 |
                             (_UNK_180b27ae4 >= (int)uVar43) * uVar43;
              local_278[2] = (uint)(_UNK_180b27ae8 < (int)uVar44) * _UNK_180b27ae8 |
                             (_UNK_180b27ae8 >= (int)uVar44) * uVar44;
              local_278[3] = (uint)(_UNK_180b27aec < (int)uVar45) * _UNK_180b27aec |
                             (_UNK_180b27aec >= (int)uVar45) * uVar45;
              do {
                if (0 < *(int *)(local_2b8 + lVar27)) {
                  iVar12 = *(int *)(local_288 + lVar27);
                  iVar48 = *(int *)((longlong)local_2a8 + lVar27);
                  local_1d8[0] = *(float *)((longlong)local_178 + lVar27);
                  iVar53 = *(int *)((longlong)local_238 + lVar27);
                  iVar55 = *(int *)(local_228 + lVar27);
                  iVar34 = *(int *)(local_218 + lVar27);
                  iVar13 = *(int *)(local_258 + lVar27);
                  iVar2 = *(int *)(local_248 + lVar27);
                  iVar77 = *(int *)(local_1e8 + lVar27);
                  fVar73 = *(float *)((longlong)local_168 + lVar27);
                  fVar1 = *(float *)((longlong)local_158 + lVar27);
                  iVar3 = *(int *)((longlong)local_268 + lVar27);
                  iVar78 = *(int *)((longlong)local_208 + lVar27);
                  iVar79 = *(int *)(local_1f8 + lVar27);
                  local_1d8[1] = local_1d8[0];
                  local_1d8[2] = local_1d8[0];
                  local_1d8[3] = local_1d8[0];
                  auVar72._4_4_ = iVar2;
                  auVar72._0_4_ = iVar2;
                  auVar72._8_4_ = iVar2;
                  auVar72._12_4_ = iVar2;
                  auVar50._4_4_ = iVar53;
                  auVar50._0_4_ = iVar53;
                  auVar50._8_4_ = iVar53;
                  auVar50._12_4_ = iVar53;
                  local_1b8[0] = (float)(iVar53 * 2);
                  local_1b8[1] = (float)(iVar53 * 2);
                  local_1b8[2] = (float)(iVar53 * 2);
                  local_1b8[3] = (float)(iVar53 * 2);
                  iVar32 = (iVar12 * 0x140 + iVar48) * 2;
                  auVar58._4_4_ = iVar55;
                  auVar58._0_4_ = iVar55;
                  auVar58._8_4_ = iVar55;
                  auVar58._12_4_ = iVar55;
                  auVar65._4_4_ = iVar34;
                  auVar65._0_4_ = iVar34;
                  auVar65._8_4_ = iVar34;
                  auVar65._12_4_ = iVar34;
                  auVar69._4_4_ = iVar13;
                  auVar69._0_4_ = iVar13;
                  auVar69._8_4_ = iVar13;
                  auVar69._12_4_ = iVar13;
                  auVar61._4_4_ = iVar3;
                  auVar61._0_4_ = iVar3;
                  auVar61._8_4_ = iVar3;
                  auVar61._12_4_ = iVar3;
                  auVar42._0_4_ = iVar12 + _DAT_180b27940;
                  auVar42._4_4_ = iVar12 + _UNK_180b27944;
                  auVar42._8_4_ = iVar12 + _UNK_180b27948;
                  auVar42._12_4_ = iVar12 + _UNK_180b2794c;
                  auVar46._0_4_ = iVar48 + _DAT_180b27930;
                  auVar46._4_4_ = iVar48 + _UNK_180b27934;
                  auVar46._8_4_ = iVar48 + _UNK_180b27938;
                  auVar46._12_4_ = iVar48 + _UNK_180b2793c;
                  auVar70 = pmulld(auVar72,auVar46);
                  auVar64 = pmulld(auVar65,auVar42);
                  auVar82._0_4_ = iVar77 + auVar64._0_4_ + auVar70._0_4_;
                  auVar82._4_4_ = iVar77 + auVar64._4_4_ + auVar70._4_4_;
                  auVar82._8_4_ = iVar77 + auVar64._8_4_ + auVar70._8_4_;
                  auVar82._12_4_ = iVar77 + auVar64._12_4_ + auVar70._12_4_;
                  auVar64 = pmulld(auVar50,auVar42);
                  auVar70 = pmulld(auVar58,auVar42);
                  auVar57 = pmulld(auVar61,auVar46);
                  auVar90._0_4_ = iVar78 + auVar64._0_4_ + auVar57._0_4_;
                  auVar90._4_4_ = iVar78 + auVar64._4_4_ + auVar57._4_4_;
                  auVar90._8_4_ = iVar78 + auVar64._8_4_ + auVar57._8_4_;
                  auVar90._12_4_ = iVar78 + auVar64._12_4_ + auVar57._12_4_;
                  auVar64 = pmulld(auVar69,auVar46);
                  auVar76._0_4_ = iVar79 + auVar70._0_4_ + auVar64._0_4_;
                  auVar76._4_4_ = iVar79 + auVar70._4_4_ + auVar64._4_4_;
                  auVar76._8_4_ = iVar79 + auVar70._8_4_ + auVar64._8_4_;
                  auVar76._12_4_ = iVar79 + auVar70._12_4_ + auVar64._12_4_;
                  for (; iVar12 < *(int *)((longlong)local_278 + lVar27); iVar12 = iVar12 + 2) {
                    auVar64 = ZEXT816(0);
                    iVar77 = auVar76._4_4_;
                    iVar78 = auVar76._8_4_;
                    iVar79 = auVar76._12_4_;
                    iVar84 = auVar82._4_4_;
                    iVar86 = auVar82._8_4_;
                    iVar88 = auVar82._12_4_;
                    auVar51._0_4_ =
                         (float)auVar76._0_4_ * fVar73 + local_1d8[0] + (float)auVar82._0_4_ * fVar1
                    ;
                    auVar51._4_4_ = (float)iVar77 * fVar73 + local_1d8[0] + (float)iVar84 * fVar1;
                    auVar51._8_4_ = (float)iVar78 * fVar73 + local_1d8[0] + (float)iVar86 * fVar1;
                    auVar51._12_4_ = (float)iVar79 * fVar73 + local_1d8[0] + (float)iVar88 * fVar1;
                    if (iVar48 < *(int *)(local_298 + lVar27)) {
                      uVar31 = (ulonglong)(((*(int *)(local_298 + lVar27) - iVar48) - 1U >> 1) + 1);
                      auVar70 = auVar90;
                      auVar57 = auVar76;
                      auVar68 = auVar82;
                      iVar26 = iVar32;
                      do {
                        uVar30 = (ulonglong)iVar26;
                        iVar26 = iVar26 + 4;
                        auVar59._0_4_ = auVar70._0_4_ + iVar3 * 2;
                        auVar59._4_4_ = auVar70._4_4_ + iVar3 * 2;
                        auVar59._8_4_ = auVar70._8_4_ + iVar3 * 2;
                        auVar59._12_4_ = auVar70._12_4_ + iVar3 * 2;
                        auVar62._0_4_ = auVar57._0_4_ + iVar13 * 2;
                        auVar62._4_4_ = auVar57._4_4_ + iVar13 * 2;
                        auVar62._8_4_ = auVar57._8_4_ + iVar13 * 2;
                        auVar62._12_4_ = auVar57._12_4_ + iVar13 * 2;
                        auVar66._0_4_ = auVar68._0_4_ + iVar2 * 2;
                        auVar66._4_4_ = auVar68._4_4_ + iVar2 * 2;
                        auVar66._8_4_ = auVar68._8_4_ + iVar2 * 2;
                        auVar66._12_4_ = auVar68._12_4_ + iVar2 * 2;
                        pfVar28 = (float *)(*(longlong *)(param_1 + 0x200 + (longlong)param_3 * 8) +
                                           uVar30 * 4);
                        fVar52 = auVar51._4_4_;
                        fVar54 = auVar51._8_4_;
                        fVar56 = auVar51._12_4_;
                        auVar47._4_4_ = -(uint)(pfVar28[1] <= fVar52);
                        auVar47._0_4_ = -(uint)(*pfVar28 <= auVar51._0_4_);
                        auVar47._8_4_ = -(uint)(pfVar28[2] <= fVar54);
                        auVar47._12_4_ = -(uint)(pfVar28[3] <= fVar56);
                        auVar51._0_4_ =
                             auVar51._0_4_ +
                             (float)(iVar13 * 2) * fVar73 + (float)(iVar2 * 2) * fVar1;
                        auVar51._4_4_ =
                             fVar52 + (float)(iVar13 * 2) * fVar73 + (float)(iVar2 * 2) * fVar1;
                        auVar51._8_4_ =
                             fVar54 + (float)(iVar13 * 2) * fVar73 + (float)(iVar2 * 2) * fVar1;
                        auVar51._12_4_ =
                             fVar56 + (float)(iVar13 * 2) * fVar73 + (float)(iVar2 * 2) * fVar1;
                        auVar64 = ~(auVar57 | auVar70 | auVar68) & auVar47 | auVar64;
                        uVar31 = uVar31 - 1;
                        auVar70 = auVar59;
                        auVar57 = auVar62;
                        auVar68 = auVar66;
                      } while (uVar31 != 0);
                    }
                    if ((_DAT_180b28980 & auVar64) != (undefined1  [16])0x0) {
                      MXCSR = MXCSR | 0x8040;
                      return CONCAT71((int7)(uVar30 >> 8),1);
                    }
                    auVar91._0_4_ = auVar90._0_4_ + iVar53 * 2;
                    auVar91._4_4_ = auVar90._4_4_ + iVar53 * 2;
                    auVar91._8_4_ = auVar90._8_4_ + iVar53 * 2;
                    auVar91._12_4_ = auVar90._12_4_ + iVar53 * 2;
                    auVar76._0_4_ = auVar76._0_4_ + iVar55 * 2;
                    auVar76._4_4_ = iVar77 + iVar55 * 2;
                    auVar76._8_4_ = iVar78 + iVar55 * 2;
                    auVar76._12_4_ = iVar79 + iVar55 * 2;
                    iVar32 = iVar32 + 0x500;
                    auVar82._0_4_ = auVar82._0_4_ + iVar34 * 2;
                    auVar82._4_4_ = iVar84 + iVar34 * 2;
                    auVar82._8_4_ = iVar86 + iVar34 * 2;
                    auVar82._12_4_ = iVar88 + iVar34 * 2;
                    auVar90 = auVar91;
                  }
                }
                lVar27 = lVar27 + 4;
              } while (lVar27 < 0x10);
              uVar35 = uVar35 + 4;
              if (0xb < uVar35) {
                MXCSR = MXCSR | 0x8040;
                return uVar30 & 0xffffffffffffff00;
              }
            } while( true );
          }
          iVar12 = iVar12 + 1;
          iVar34 = iVar34 + 0x50;
        } while (iVar12 <= iVar55);
      }
      uVar30 = uVar30 & 0xffffffffffffff00;
    }
    else {
      uVar30 = uVar30 & 0xffffffffffffff00;
    }
  }
  else {
    uVar30 = CONCAT71((int7)(CONCAT44(uVar25,iVar12) >> 8),1);
  }
  return uVar30;
}




/* software_occlusion_2 @ 0x1805606c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void software_occlusion_2(undefined **param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar7;
  undefined1 auStack_158 [32];
  undefined1 local_138;
  undefined **local_128;
  char *local_120;
  undefined1 *local_118;
  code *local_110;
  undefined4 local_108;
  undefined4 local_104;
  longlong *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined ***local_f0;
  undefined ***local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_1[0xb] == (undefined *)0x0) {
    local_110 = (code *)0x0;
    local_e0 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_120 = (char *)0x100000001;
    local_104 = 0x10001;
    local_128 = (undefined **)0x16800000280;
    local_f0 = (undefined ***)0x0;
    local_100 = (longlong *)0x0;
    local_118 = (undefined1 *)0x2000000001;
    local_108 = 3;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0x12;
    strcpy_s(local_b0,0x80,"software_occlusion");
    local_138 = 1;
    puVar6 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Da,&local_f0,&local_c8,&local_128);
    puVar1 = (undefined *)*puVar6;
    *puVar6 = 0;
    local_e8 = (undefined ***)param_1[0xb];
    param_1[0xb] = puVar1;
    if (local_e8 != (undefined ***)0x0) {
      (**(code **)((longlong)*local_e8 + 0x38))();
    }
    if (local_f0 != (undefined ***)0x0) {
      (*(code *)(*local_f0)[7])();
    }
    local_c8 = rglString_base::vftable;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
  }
  local_e8 = &local_128;
  local_118 = &LAB_1805611a0;
  local_110 = gpu_device_lock_texture_failed_2;
  local_128 = param_1;
  render_thread_run_blocking(&local_128);
  puVar6 = (undefined8 *)*DAT_180d91de0;
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar4 = DAT_180d95e30;
  local_e8 = (undefined ***)DAT_180d95e30;
  DAT_180d95e30 = *puVar6;
  local_f0 = &local_128;
  local_128 = rglVarString::vftable;
  local_110 = (code *)0x0;
  local_120 = (char *)0x0;
  local_118 = (undefined1 *)((ulonglong)local_118 & 0xffffffff00000000);
  FUN_180722b50(&local_128,0x1b);
  uVar3 = s_Software_Rasterization_SSE__180b137f0._12_4_;
  uVar2 = s_Software_Rasterization_SSE__180b137f0._8_4_;
  uVar7 = s_Software_Rasterization_SSE__180b137f0._4_4_;
  *(undefined4 *)local_120 = s_Software_Rasterization_SSE__180b137f0._0_4_;
  *(undefined4 *)(local_120 + 4) = uVar7;
  *(undefined4 *)(local_120 + 8) = uVar2;
  *(undefined4 *)(local_120 + 0xc) = uVar3;
  *(undefined8 *)(local_120 + 0x10) = s_Software_Rasterization_SSE__180b137f0._16_8_;
  *(undefined4 *)(local_120 + 0x18) = s_Software_Rasterization_SSE__180b137f0._24_4_;
  local_118 = (undefined1 *)CONCAT44(local_118._4_4_,0x1b);
  uVar7 = FUN_1802777c0(param_1[0xb]);
  imgui_texture_preview_widget(uVar7,param_1[0xb]);
  DAT_180d95e30 = uVar4;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* FUN_180560990 @ 0x180560990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180560990(longlong param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 (*pauVar5) [16];
  longlong lVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  iVar2 = (int)(param_2 + (param_2 >> 0x1f & 7U)) >> 3;
  iVar11 = (int)((param_4 >> 0x1f & 7U) + param_4) >> 3;
  iVar9 = (int)((param_5 >> 0x1f & 7U) + param_5) >> 3;
  iVar3 = (int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3;
  if (iVar3 < iVar9) {
    lVar6 = (longlong)(iVar3 * 0x50) << 2;
    uVar10 = (ulonglong)(uint)(iVar9 - iVar3);
    lVar8 = *(longlong *)(param_1 + 0x200 + (ulonglong)param_6 * 8) + (longlong)(iVar3 * 0x1400) * 4
    ;
    do {
      auVar1 = _DAT_180b283f0;
      if (iVar2 < iVar11) {
        uVar4 = (ulonglong)(uint)(iVar11 - iVar2);
        pauVar5 = (undefined1 (*) [16])(lVar8 + ((longlong)(iVar2 << 4) + 0x504) * 4);
        puVar7 = (undefined4 *)
                 (*(longlong *)(param_1 + 0x260 + (ulonglong)param_6 * 8) + lVar6 +
                 (longlong)iVar2 * 4);
        do {
          auVar13 = minps(auVar1,pauVar5[-0x141]);
          auVar12 = minps(auVar1,pauVar5[-0x140]);
          auVar13 = minps(auVar13,pauVar5[-0x13f]);
          auVar12 = minps(auVar12,pauVar5[-0x13e]);
          auVar13 = minps(auVar13,pauVar5[-1]);
          auVar12 = minps(auVar12,*pauVar5);
          auVar13 = minps(auVar13,pauVar5[1]);
          auVar12 = minps(auVar12,pauVar5[2]);
          auVar13 = minps(auVar13,pauVar5[0x13f]);
          auVar12 = minps(auVar12,pauVar5[0x140]);
          auVar13 = minps(auVar13,pauVar5[0x141]);
          auVar12 = minps(auVar12,pauVar5[0x142]);
          auVar13 = minps(auVar13,pauVar5[0x27f]);
          auVar12 = minps(auVar12,pauVar5[0x280]);
          auVar13 = minps(auVar13,pauVar5[0x281]);
          auVar12 = minps(auVar12,pauVar5[0x282]);
          auVar13 = minps(auVar13,auVar12);
          auVar12._0_8_ = auVar13._8_8_;
          auVar12._8_4_ = auVar13._0_4_;
          auVar12._12_4_ = auVar13._4_4_;
          auVar12 = minps(auVar13,auVar12);
          auVar13._4_4_ = auVar12._0_4_;
          auVar13._0_4_ = auVar12._4_4_;
          auVar13._8_4_ = auVar12._12_4_;
          auVar13._12_4_ = auVar12._8_4_;
          auVar12 = minps(auVar12,auVar13);
          *puVar7 = auVar12._0_4_;
          uVar4 = uVar4 - 1;
          pauVar5 = pauVar5 + 4;
          puVar7 = puVar7 + 1;
        } while (uVar4 != 0);
      }
      lVar8 = lVar8 + 0x5000;
      lVar6 = lVar6 + 0x140;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  return;
}




/* FUN_180560b10 @ 0x180560b10 */

void FUN_180560b10(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [64];
  
  uVar6 = param_2[1];
  uVar7 = (ulonglong)param_4;
  puVar1 = *(undefined8 **)(param_1 + 0x1d0 + uVar7 * 8);
  *puVar1 = *param_2;
  puVar1[1] = uVar6;
  uVar6 = param_2[3];
  lVar2 = *(longlong *)(param_1 + 0x1d0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x10) = param_2[2];
  *(undefined8 *)(lVar2 + 0x18) = uVar6;
  uVar6 = param_2[5];
  lVar2 = *(longlong *)(param_1 + 0x1d0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x20) = param_2[4];
  *(undefined8 *)(lVar2 + 0x28) = uVar6;
  uVar6 = param_2[7];
  lVar2 = *(longlong *)(param_1 + 0x1d0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x30) = param_2[6];
  *(undefined8 *)(lVar2 + 0x38) = uVar6;
  puVar1 = *(undefined8 **)(param_1 + 0x1e0 + uVar7 * 8);
  uVar6 = param_3[1];
  *puVar1 = *param_3;
  puVar1[1] = uVar6;
  lVar2 = *(longlong *)(param_1 + 0x1e0 + uVar7 * 8);
  uVar6 = param_3[3];
  *(undefined8 *)(lVar2 + 0x10) = param_3[2];
  *(undefined8 *)(lVar2 + 0x18) = uVar6;
  lVar2 = *(longlong *)(param_1 + 0x1e0 + uVar7 * 8);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar4 = *(undefined4 *)(param_3 + 5);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(lVar2 + 0x24) = uVar3;
  *(undefined4 *)(lVar2 + 0x28) = uVar4;
  *(undefined4 *)(lVar2 + 0x2c) = uVar5;
  lVar2 = *(longlong *)(param_1 + 0x1e0 + uVar7 * 8);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar4 = *(undefined4 *)(param_3 + 7);
  uVar5 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(lVar2 + 0x34) = uVar3;
  *(undefined4 *)(lVar2 + 0x38) = uVar4;
  *(undefined4 *)(lVar2 + 0x3c) = uVar5;
  uVar6 = matrix4_multiply(param_2,local_48);
  matrix4_multiply(uVar6,&local_88,&DAT_180d064a0);
  puVar1 = *(undefined8 **)(param_1 + 0x1f0 + uVar7 * 8);
  *puVar1 = local_88;
  puVar1[1] = uStack_80;
  lVar2 = *(longlong *)(param_1 + 0x1f0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x10) = local_78;
  *(undefined8 *)(lVar2 + 0x18) = uStack_70;
  lVar2 = *(longlong *)(param_1 + 0x1f0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x20) = local_68;
  *(undefined8 *)(lVar2 + 0x28) = uStack_60;
  lVar2 = *(longlong *)(param_1 + 0x1f0 + uVar7 * 8);
  *(undefined8 *)(lVar2 + 0x30) = local_58;
  *(undefined8 *)(lVar2 + 0x38) = uStack_50;
  return;
}




/* FUN_180560c10 @ 0x180560c10 */

void FUN_180560c10(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  
  plVar1 = *(longlong **)(param_1 + 0x70);
  uVar10 = 0;
  plVar8 = *(longlong **)(param_1 + 0x68);
  uVar6 = 0;
  if (plVar8 != plVar1) {
    lVar11 = (longlong)plVar1 - (longlong)plVar8 >> 3;
    uVar3 = uVar10;
    for (lVar2 = lVar11; lVar2 != 0; lVar2 = lVar2 >> 1) {
      uVar6 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar6;
    }
    FUN_1805611e0(plVar8,plVar1,(longlong)(int)(uVar6 - 1) * 2,0);
    if (lVar11 < 0x1d) {
      FUN_180560fd0(plVar8,plVar1);
    }
    else {
      plVar12 = plVar8 + 0x1c;
      FUN_180560fd0(plVar8,plVar12);
      for (; plVar12 != plVar1; plVar12 = plVar12 + 1) {
        lVar11 = plVar12[-1];
        lVar2 = *plVar12;
        plVar8 = plVar12;
        plVar7 = plVar12;
        if (*(uint *)(lVar2 + 0x6c) < *(uint *)(lVar11 + 0x6c)) {
          do {
            plVar8 = plVar7 + -1;
            *plVar7 = lVar11;
            lVar11 = plVar7[-2];
            plVar7 = plVar8;
          } while (*(uint *)(lVar2 + 0x6c) < *(uint *)(lVar11 + 0x6c));
        }
        *plVar8 = lVar2;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  uVar13 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 3;
  uVar6 = (uint)uVar13;
  uVar3 = uVar10;
  if (uVar6 != 0) {
    uVar13 = uVar13 & 0xffffffff;
    uVar16 = uVar10;
    do {
      lVar2 = *(longlong *)(**(longlong **)(uVar16 + *(longlong *)(param_1 + 0x68)) + 0xb8);
      uVar14 = (int)uVar3 +
               (int)((*(longlong *)(lVar2 + 0x48) - *(longlong *)(lVar2 + 0x40)) / 0x88);
      uVar3 = (ulonglong)uVar14;
      *(uint *)(param_1 + 0x88) = uVar14;
      uVar13 = uVar13 - 1;
      uVar16 = uVar16 + 8;
    } while (uVar13 != 0);
  }
  uVar14 = (int)uVar3 + 1;
  uVar13 = uVar10;
  if (uVar14 != 0) {
    uVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar14 * 4,CONCAT71((int7)(uVar3 >> 8),3));
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x88);
  }
  *(ulonglong *)(param_1 + 0x98) = uVar13;
  uVar14 = (int)uVar3 + 1;
  uVar13 = uVar10;
  if (uVar14 != 0) {
    uVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar14 * 4,CONCAT71((int7)(uVar3 >> 8),3));
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x88);
  }
  *(ulonglong *)(param_1 + 0xa0) = uVar13;
  uVar13 = uVar10;
  if ((int)uVar3 != 0) {
    uVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 4,CONCAT71((int7)(uVar3 >> 8),3));
  }
  *(ulonglong *)(param_1 + 0x230) = uVar13;
  uVar3 = uVar10;
  if ((ulonglong)*(uint *)(param_1 + 0x88) != 0) {
    uVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(uint *)(param_1 + 0x88) * 4,3);
  }
  *(ulonglong *)(param_1 + 0x238) = uVar3;
  uVar3 = uVar10;
  uVar13 = uVar10;
  if (uVar6 != 0) {
    do {
      uVar14 = (int)uVar13 + 1;
      uVar3 = (ulonglong)uVar14;
      *(undefined4 *)(*(longlong *)(param_1 + 0x98) + uVar13 * 4) = *(undefined4 *)(param_1 + 0xa8);
      *(int *)(param_1 + 0xa8) =
           *(int *)(param_1 + 0xa8) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + uVar13 * 8) + 0x68);
      *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + uVar13 * 4) = *(undefined4 *)(param_1 + 0xac);
      *(int *)(param_1 + 0xac) =
           *(int *)(param_1 + 0xac) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + uVar13 * 8) + 0x6c);
      uVar13 = uVar3;
    } while (uVar14 < uVar6);
  }
  *(undefined4 *)(uVar3 * 4 + *(longlong *)(param_1 + 0x98)) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(uVar3 * 4 + *(longlong *)(param_1 + 0xa0)) = *(undefined4 *)(param_1 + 0xac);
  uVar4 = crash_write_dump(DAT_180d9d9a8,(ulonglong)*(uint *)(param_1 + 0xa8) << 4,0x10,3);
  uVar5 = DAT_180d9d9a8;
  *(undefined8 *)(param_1 + 0x1b0) = uVar4;
  uVar5 = crash_write_dump(uVar5,(ulonglong)*(uint *)(param_1 + 0xa8) << 4,0x10,3);
  *(undefined8 *)(param_1 + 0x1b8) = uVar5;
  if (*(int *)(param_1 + 0x88) == 0) {
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  else {
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x68) + uVar10 * 8);
      lVar11 = *(longlong *)(lVar2 + 0xb0);
      lVar9 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x98) + uVar10 * 4) * 0x10;
      lVar15 = *(longlong *)(param_1 + 0x1b8) + lVar9;
      lVar9 = *(longlong *)(param_1 + 0x1b0) + lVar9;
      *(longlong *)(lVar2 + 0xb8) = lVar9;
      *(longlong *)(lVar2 + 0xc0) = lVar15;
      *(longlong *)(lVar11 + 0x28) = lVar9;
      *(longlong *)(lVar11 + 0x30) = lVar15;
      lVar11 = *(longlong *)(lVar2 + 0xb0);
      uVar6 = *(uint *)(lVar11 + 0x1c);
      uVar3 = 1;
      if (1 < *(uint *)(lVar2 + 8)) {
        do {
          lVar9 = *(longlong *)(lVar2 + 0xc0);
          uVar14 = (int)uVar3 + 1;
          lVar15 = uVar3 * 0x38;
          *(ulonglong *)(lVar11 + 0x28 + lVar15) =
               (ulonglong)uVar6 * 0x10 + *(longlong *)(lVar2 + 0xb8);
          *(ulonglong *)(lVar11 + 0x30 + lVar15) = lVar9 + (ulonglong)uVar6 * 0x10;
          lVar11 = *(longlong *)(lVar2 + 0xb0);
          uVar6 = uVar6 + *(int *)(lVar11 + 0x1c + lVar15);
          uVar3 = (ulonglong)uVar14;
        } while (uVar14 < *(uint *)(lVar2 + 8));
      }
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x88));
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  return;
}




/* FUN_180560fd0 @ 0x180560fd0 */

void FUN_180560fd0(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar3 = param_1;
  if (param_1 != param_2) {
    while (plVar3 = plVar3 + 1, plVar3 != param_2) {
      lVar2 = *plVar3;
      plVar5 = plVar3;
      plVar4 = plVar3;
      while (plVar4 != param_1) {
        plVar1 = plVar4 + -1;
        plVar4 = plVar4 + -1;
        if (*(uint *)(*plVar1 + 0x6c) <= *(uint *)(lVar2 + 0x6c)) break;
        *plVar5 = *plVar1;
        plVar5 = plVar5 + -1;
      }
      *plVar5 = lVar2;
    }
  }
  return;
}




/* gpu_device_lock_texture_failed_2 @ 0x180561030 */

void gpu_device_lock_texture_failed_2(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  float _Y;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float *local_48;
  uint local_40;
  
  lVar5 = *(longlong *)(*param_1 + 0x200);
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar4 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
  plVar2 = *(longlong **)(lVar1 + 0x8420);
  iVar3 = (**(code **)(*plVar2 + 0x70))(plVar2,*(undefined8 *)(lVar4 + 8),0,4,0,&local_48);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
  }
  _Y = DAT_180b26b00;
  uVar9 = 0;
  pfVar10 = local_48;
  do {
    uVar7 = 0;
    pfVar8 = pfVar10;
    do {
      fVar11 = powf(*(float *)(lVar5 + (longlong)
                                       (int)(((uint)uVar7 & 1) +
                                            ((uVar9 & 1) +
                                            ((int)(uVar7 >> 1) + (uVar9 >> 1) * 0x140) * 2) * 2) * 4
                              ),_Y);
      uVar6 = (uint)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      *pfVar8 = fVar11;
      pfVar8 = pfVar8 + 1;
    } while ((int)uVar6 < 0x280);
    pfVar10 = (float *)((longlong)pfVar10 + (ulonglong)local_40);
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x168);
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x78);
  lVar5 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
                    /* WARNING: Could not recover jumptable at 0x000180561191. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,*(undefined8 *)(lVar5 + 8),0);
  return;
}




/* FUN_1805611e0 @ 0x1805611e0 */

void FUN_1805611e0(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  
  uVar6 = (longlong)param_2 - (longlong)param_1;
  while ((0xe0 < (longlong)(uVar6 & 0xfffffffffffffff8) && (0 < param_3))) {
    lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    lVar9 = *param_1;
    uVar1 = *(uint *)(lVar9 + 0x6c);
    lVar7 = param_1[lVar7 >> 1];
    uVar2 = *(uint *)(param_2[-1] + 0x6c);
    uVar3 = *(uint *)(lVar7 + 0x6c);
    lVar11 = lVar9;
    uVar5 = uVar3;
    if (uVar1 < uVar3) {
      lVar11 = lVar7;
      lVar7 = lVar9;
      uVar5 = uVar1;
      uVar1 = uVar3;
    }
    plVar8 = param_2;
    plVar10 = param_1;
    if ((uVar2 <= uVar1) && (lVar11 = lVar7, uVar5 < uVar2)) {
      lVar11 = param_2[-1];
    }
    while( true ) {
      while (*(uint *)(lVar9 + 0x6c) < *(uint *)(lVar11 + 0x6c)) {
        lVar9 = plVar10[1];
        plVar10 = plVar10 + 1;
      }
      uVar2 = *(uint *)(plVar8[-1] + 0x6c);
      while (plVar4 = plVar8 + -1, *(uint *)(lVar11 + 0x6c) < uVar2) {
        uVar2 = *(uint *)(plVar8[-2] + 0x6c);
        plVar8 = plVar4;
      }
      if (plVar4 <= plVar10) break;
      lVar7 = *plVar10;
      *plVar10 = *plVar4;
      *plVar4 = lVar7;
      lVar9 = plVar10[1];
      plVar8 = plVar4;
      plVar10 = plVar10 + 1;
    }
    param_3 = param_3 + -1;
    FUN_1805611e0(plVar10,param_2,param_3,param_4);
    uVar6 = (longlong)plVar10 - (longlong)param_1;
    param_2 = plVar10;
  }
  if (param_3 == 0) {
    FUN_180561320(param_1,param_2,param_2,param_4);
  }
  return;
}




/* FUN_180561320 @ 0x180561320 */

void FUN_180561320(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  
  uVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
  if (1 < (longlong)uVar7) {
    uVar3 = ((longlong)(uVar7 - 2) >> 1) + 1;
    uVar4 = uVar3 * 2 + 2;
    do {
      lVar1 = param_1[uVar3 - 1];
      uVar3 = uVar3 - 1;
      uVar4 = uVar4 - 2;
      uVar5 = uVar3;
      uVar2 = uVar4;
      while ((longlong)uVar2 < (longlong)uVar7) {
        uVar9 = uVar2 - 1;
        if (*(uint *)(param_1[uVar2 - 1] + 0x6c) <= *(uint *)(param_1[uVar2] + 0x6c)) {
          uVar9 = uVar2;
        }
        param_1[uVar5] = param_1[uVar9];
        uVar5 = uVar9;
        uVar2 = uVar9 * 2 + 2;
      }
      if (uVar2 == uVar7) {
        param_1[uVar5] = param_1[uVar2 - 1];
        uVar5 = uVar2 - 1;
      }
      while ((longlong)uVar3 < (longlong)uVar5) {
        uVar2 = (longlong)(uVar5 - 1) >> 1;
        if (*(uint *)(lVar1 + 0x6c) <= *(uint *)(param_1[uVar2] + 0x6c)) break;
        param_1[uVar5] = param_1[uVar2];
        uVar5 = uVar2;
      }
      param_1[uVar5] = lVar1;
    } while (uVar3 != 0);
  }
  uVar3 = 0;
  uVar4 = (ulonglong)((longlong)param_3 + (7 - (longlong)param_2)) >> 3;
  if (param_3 < param_2) {
    uVar4 = uVar3;
  }
  uVar5 = uVar3;
  plVar6 = param_2;
  if (uVar4 != 0) {
    do {
      lVar1 = *plVar6;
      if (*(uint *)(lVar1 + 0x6c) < *(uint *)(*param_1 + 0x6c)) {
        uVar9 = 2;
        *plVar6 = *param_1;
        bVar10 = uVar7 == 2;
        uVar8 = uVar3;
        uVar2 = uVar3;
        if (2 < (longlong)uVar7) {
          do {
            uVar2 = uVar9 - 1;
            if (*(uint *)(param_1[uVar9 - 1] + 0x6c) <= *(uint *)(param_1[uVar9] + 0x6c)) {
              uVar2 = uVar9;
            }
            uVar9 = uVar2 * 2 + 2;
            param_1[uVar8] = param_1[uVar2];
            bVar10 = uVar9 == uVar7;
            uVar8 = uVar2;
          } while ((longlong)uVar9 < (longlong)uVar7);
        }
        if (bVar10) {
          param_1[uVar2] = param_1[uVar9 - 1];
          uVar2 = uVar9 - 1;
        }
        while (0 < (longlong)uVar2) {
          uVar9 = (longlong)(uVar2 - 1) >> 1;
          if (*(uint *)(lVar1 + 0x6c) <= *(uint *)(param_1[uVar9] + 0x6c)) break;
          param_1[uVar2] = param_1[uVar9];
          uVar2 = uVar9;
        }
        param_1[uVar2] = lVar1;
      }
      uVar5 = uVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (uVar5 < uVar4);
  }
  if (1 < (longlong)uVar7) {
    param_2 = param_2 + -1;
    do {
      uVar7 = uVar7 - 1;
      lVar1 = *param_2;
      uVar5 = 2;
      *param_2 = *param_1;
      bVar10 = uVar7 == 2;
      uVar4 = uVar3;
      uVar2 = uVar3;
      if (2 < (longlong)uVar7) {
        do {
          uVar4 = uVar5 - 1;
          if (*(uint *)(param_1[uVar5 - 1] + 0x6c) <= *(uint *)(param_1[uVar5] + 0x6c)) {
            uVar4 = uVar5;
          }
          uVar5 = uVar4 * 2 + 2;
          param_1[uVar2] = param_1[uVar4];
          bVar10 = uVar5 == uVar7;
          uVar2 = uVar4;
        } while ((longlong)uVar5 < (longlong)uVar7);
      }
      if (bVar10) {
        param_1[uVar4] = param_1[uVar5 - 1];
        uVar4 = uVar5 - 1;
      }
      while (0 < (longlong)uVar4) {
        uVar7 = (longlong)(uVar4 - 1) >> 1;
        if (*(uint *)(lVar1 + 0x6c) <= *(uint *)(param_1[uVar7] + 0x6c)) break;
        param_1[uVar4] = param_1[uVar7];
        uVar4 = uVar7;
      }
      param_2 = param_2 + -1;
      param_1[uVar4] = lVar1;
      uVar7 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < (longlong)uVar7);
  }
  return;
}




/* FUN_1805615c0 @ 0x1805615c0 */

void * FUN_1805615c0(void *param_1,ulonglong param_2)

{
  FUN_180563410();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180561600 @ 0x180561600 */

undefined8 * FUN_180561600(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *_Src;
  undefined8 *puVar7;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  local_res10 = param_2;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x130,8,3,0xfffffffffffffffe);
  _Dst = (undefined8 *)0x0;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  *(undefined8 *)((longlong)puVar3 + 0xcc) = 0;
  *(undefined4 *)((longlong)puVar3 + 0xd4) = 0;
  puVar3[0x23] = 0;
  *(undefined4 *)(puVar3 + 0x1f) = 0;
  puVar3[0x25] = 0;
  puVar3[0x24] = 0;
  *(undefined1 *)((longlong)puVar3 + 0xfc) = 0;
  local_res18 = &local_res8;
  local_res8 = (longlong *)*param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_180563ba0(puVar3,&local_res8);
  *(undefined1 *)(param_1 + 0x80) = 1;
  lVar1 = param_1 + 8;
  local_res18 = (longlong **)lVar1;
  iVar2 = _Mtx_lock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  puVar7 = *(undefined8 **)(param_1 + 0x68);
  if (puVar7 < *(undefined8 **)(param_1 + 0x70)) {
    *(undefined8 **)(param_1 + 0x68) = puVar7 + 1;
    *puVar7 = puVar3;
    goto LAB_18056177d;
  }
  _Src = *(undefined8 **)(param_1 + 0x60);
  lVar4 = (longlong)puVar7 - (longlong)_Src >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
LAB_180561714:
    _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x78));
    puVar7 = *(undefined8 **)(param_1 + 0x68);
    _Src = *(undefined8 **)(param_1 + 0x60);
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 != 0) goto LAB_180561714;
  }
  puVar6 = _Dst;
  if (_Src != puVar7) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar7 - (longlong)_Src);
    puVar6 = (undefined8 *)((longlong)pvVar5 + ((longlong)puVar7 - (longlong)_Src >> 3) * 8);
  }
  *puVar6 = puVar3;
  if (*(longlong *)(param_1 + 0x60) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x60) = _Dst;
  *(undefined8 **)(param_1 + 0x68) = puVar6 + 1;
  *(undefined8 **)(param_1 + 0x70) = _Dst + lVar4;
LAB_18056177d:
  iVar2 = _Mtx_unlock(lVar1);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return puVar3;
}




/* FUN_1805617c0 @ 0x1805617c0 */

void FUN_1805617c0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  void *pvVar5;
  void *_Dst;
  void *pvVar6;
  void *pvVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  iVar4 = _Mtx_lock(param_1 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar2 = *(longlong *)(param_1 + 0x60);
  _Dst = (void *)0x0;
  iVar4 = (int)(*(longlong *)(param_1 + 0x68) - lVar2 >> 3);
  pvVar5 = _Dst;
  pvVar7 = _Dst;
  if (0 < iVar4) {
    do {
      if (param_2 == *(longlong *)(lVar2 + (longlong)pvVar5 * 8)) {
        lVar1 = (longlong)(int)pvVar7 * 8;
        plVar3 = *(longlong **)(lVar1 + lVar2);
        if (plVar3 != (longlong *)0x0) {
          FUN_18055e8c0(plVar3[0x23]);
          plVar3[0x23] = 0;
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
          FUN_18074b280(plVar3);
        }
        *(undefined8 *)(lVar1 + *(longlong *)(param_1 + 0x60)) = 0;
        uVar8 = (ulonglong)(iVar4 + -1);
        *(undefined8 *)(*(longlong *)(param_1 + 0x60) + lVar1) =
             *(undefined8 *)(uVar8 * 8 + *(longlong *)(param_1 + 0x60));
        pvVar5 = *(void **)(param_1 + 0x68);
        pvVar7 = *(void **)(param_1 + 0x60);
        uVar9 = (longlong)pvVar5 - (longlong)pvVar7 >> 3;
        if (uVar9 < uVar8) {
          uVar10 = uVar8 - uVar9;
          if (uVar10 <= (ulonglong)(*(longlong *)(param_1 + 0x70) - (longlong)pvVar5 >> 3)) {
            if (uVar10 != 0) {
              memset(pvVar5,0,uVar10 * 8);
              pvVar5 = *(void **)(param_1 + 0x68);
            }
            pvVar5 = (void *)((longlong)pvVar5 + uVar10 * 8);
            goto LAB_1805619a1;
          }
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          else {
            uVar9 = uVar9 * 2;
          }
          if (uVar9 < uVar8) {
            uVar9 = uVar8;
          }
          if (uVar9 != 0) {
            _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,*(undefined1 *)(param_1 + 0x78),
                                         param_4,uVar11);
            pvVar5 = *(void **)(param_1 + 0x68);
            pvVar7 = *(void **)(param_1 + 0x60);
          }
          pvVar6 = _Dst;
          if (pvVar7 != pvVar5) {
            pvVar6 = memmove(_Dst,pvVar7,(longlong)pvVar5 - (longlong)pvVar7);
            pvVar6 = (void *)((longlong)pvVar6 + ((longlong)pvVar5 - (longlong)pvVar7 >> 3) * 8);
          }
          if (uVar10 != 0) {
            memset(pvVar6,0,uVar10 * 8);
          }
          if (*(longlong *)(param_1 + 0x60) != 0) {
            FUN_18074b280();
          }
          *(void **)(param_1 + 0x60) = _Dst;
          *(void **)(param_1 + 0x68) = (void *)((longlong)pvVar6 + uVar10 * 8);
          *(void **)(param_1 + 0x70) = (void *)((longlong)_Dst + uVar9 * 8);
        }
        else {
          pvVar5 = (void *)((longlong)pvVar7 + uVar8 * 8);
LAB_1805619a1:
          *(void **)(param_1 + 0x68) = pvVar5;
        }
        *(undefined1 *)(param_1 + 0x80) = 1;
        break;
      }
      pvVar5 = (void *)((longlong)pvVar5 + 1);
      pvVar7 = (void *)(ulonglong)((int)pvVar7 + 1);
    } while ((longlong)pvVar5 < (longlong)iVar4);
  }
  iVar4 = _Mtx_unlock(param_1 + 8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* FUN_1805619e0 @ 0x1805619e0 */

void FUN_1805619e0(undefined8 param_1,longlong *param_2,float *param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_88;
  float fStack_84;
  float fStack_80;
  float local_78;
  float local_74;
  float local_70;
  
  uVar1 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)((longlong)param_2 + 0xc) = *(undefined8 *)param_3;
  *(undefined8 *)((longlong)param_2 + 0x14) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 6);
  *(undefined8 *)((longlong)param_2 + 0x1c) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)((longlong)param_2 + 0x24) = uVar1;
  fVar2 = param_3[9];
  fVar3 = param_3[10];
  fVar4 = param_3[0xb];
  *(float *)((longlong)param_2 + 0x2c) = param_3[8];
  *(float *)(param_2 + 6) = fVar2;
  *(float *)((longlong)param_2 + 0x34) = fVar3;
  *(float *)(param_2 + 7) = fVar4;
  fVar2 = param_3[0xd];
  fVar3 = param_3[0xe];
  fVar4 = param_3[0xf];
  *(float *)((longlong)param_2 + 0x3c) = param_3[0xc];
  *(float *)(param_2 + 8) = fVar2;
  *(float *)((longlong)param_2 + 0x44) = fVar3;
  *(float *)(param_2 + 9) = fVar4;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  FUN_180736a50(*(longlong *)(*param_2 + 0xb8) + 0xf8,(undefined8 *)((longlong)param_2 + 0xc),
                &local_88,&local_78);
  fVar3 = (fStack_84 + local_74) * DAT_180b26c6c;
  fVar2 = (fStack_80 + local_70) * DAT_180b26c6c;
  fVar6 = (local_78 - local_88) * DAT_180b26c6c;
  fVar5 = (local_74 - fStack_84) * DAT_180b26c6c;
  fVar4 = (local_70 - fStack_80) * DAT_180b26c6c;
  *(float *)(param_2 + 0x1b) = (local_78 + local_88) * DAT_180b26c6c;
  *(float *)((longlong)param_2 + 0xdc) = fVar3;
  *(float *)(param_2 + 0x1c) = fVar2;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0x7f7fffff;
  *(float *)(param_2 + 0x1d) = fVar6;
  *(float *)((longlong)param_2 + 0xec) = fVar5;
  *(float *)(param_2 + 0x1e) = fVar4;
  *(undefined4 *)((longlong)param_2 + 0xf4) = 0x7f7fffff;
  *(float *)(param_2 + 0x22) = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  *(bool *)((longlong)param_2 + 0xfc) =
       0.0 <= (param_3[2] * param_3[4] - *param_3 * param_3[6]) * param_3[9] +
              (param_3[1] * param_3[6] - param_3[2] * param_3[5]) * param_3[8] +
              (*param_3 * param_3[5] - param_3[1] * param_3[4]) * param_3[10];
  return;
}




/* FUN_180561c10 @ 0x180561c10 */

void FUN_180561c10(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    lVar2 = 0;
    do {
      lVar2 = lVar2 + 0x38;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(longlong *)(param_2 + 0x118) + -0x24 + lVar2) = param_3;
    } while (uVar1 < *(uint *)(param_2 + 8));
  }
  *(undefined4 *)(param_2 + 0xd4) = param_3;
  return;
}




/* FUN_180561c40 @ 0x180561c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180561c40(longlong param_1,float *param_2,undefined8 *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  char cVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  longlong lVar25;
  uint uVar26;
  int iVar27;
  longlong lVar28;
  uint uVar29;
  uint uVar30;
  longlong lVar31;
  uint uVar32;
  ulonglong uVar33;
  longlong lVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auStack_218 [36];
  char local_1f4;
  uint local_1d8;
  uint local_1d0;
  uint local_1bc;
  float local_1b8 [4];
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198 [4];
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8 [2];
  float local_e4 [27];
  ulonglong local_78;
  
  fVar6 = DAT_180b26e1c;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  uVar3 = *param_3;
  lVar31 = (longlong)param_4;
  uVar36 = param_3[2];
  uVar4 = param_3[4];
  uStack_130 = param_3[1] & 0xffffffff;
  uVar33 = uStack_130;
  local_138._0_4_ = (float)uVar3;
  local_108 = param_3[6];
  uStack_120 = param_3[3] & 0xffffffff;
  uVar12 = uStack_120;
  local_128._0_4_ = (float)uVar36;
  uStack_120._0_4_ = (float)param_3[3];
  uStack_130._0_4_ = (float)param_3[1];
  uStack_110 = param_3[5] & 0xffffffff;
  uVar14 = uStack_110;
  local_138._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
  local_128._4_4_ = (float)((ulonglong)uVar36 >> 0x20);
  _uStack_100 = CONCAT44(0x3f800000,(int)param_3[7]);
  local_118._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
  uStack_110._0_4_ = (float)param_3[5];
  local_118._0_4_ = (float)uVar4;
  cVar18 = 0.0 <= ((float)local_128 * (float)uStack_130 - (float)local_138 * (float)uStack_120) *
                  local_118._4_4_ +
                  ((float)uStack_120 * local_138._4_4_ - local_128._4_4_ * (float)uStack_130) *
                  (float)local_118 +
                  ((float)local_138 * local_128._4_4_ - (float)local_128 * local_138._4_4_) *
                  (float)uStack_110;
  local_1f4 = cVar18;
  local_138 = uVar3;
  uStack_130 = uVar33;
  local_128 = uVar36;
  uStack_120 = uVar12;
  local_118 = uVar4;
  uStack_110 = uVar14;
  matrix4_multiply(&local_138,&local_178,param_1 + 0x2c8 + lVar31 * 0x40);
  fVar38 = *param_2;
  fVar41 = param_2[4];
  local_1b8[0] = fVar38 * local_178;
  local_1b8[1] = fVar38 * local_174;
  local_1b8[2] = fVar38 * local_170;
  local_1b8[3] = fVar38 * local_16c;
  pfVar23 = local_e4;
  fVar38 = param_2[1];
  lVar25 = 0;
  local_1a8 = fVar41 * local_178;
  fStack_1a4 = fVar41 * local_174;
  fStack_1a0 = fVar41 * local_170;
  fStack_19c = fVar41 * local_16c;
  lVar28 = 2;
  fVar41 = param_2[5];
  local_198[0] = fVar38 * local_168;
  local_198[1] = fVar38 * local_164;
  local_198[2] = fVar38 * local_160;
  local_198[3] = fVar38 * local_15c;
  fVar38 = param_2[2];
  local_188 = fVar41 * local_168;
  fStack_184 = fVar41 * local_164;
  fStack_180 = fVar41 * local_160;
  fStack_17c = fVar41 * local_15c;
  fVar41 = param_2[6];
  bVar5 = true;
  local_138 = CONCAT44(fVar38 * local_154,fVar38 * local_158);
  uStack_130 = CONCAT44(fVar38 * local_14c,fVar38 * local_150);
  local_128 = CONCAT44(fVar41 * local_154,fVar41 * local_158);
  uStack_120 = CONCAT44(fVar41 * local_14c,fVar41 * local_150);
  do {
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ada000 + lVar25);
    uVar12 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc0 + lVar25);
    uVar33 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe0 + lVar25);
    fVar38 = local_1b8[uVar14 * 4];
    fVar41 = local_1b8[uVar14 * 4 + 1];
    fVar40 = local_198[uVar12 * 4];
    fVar39 = local_198[uVar12 * 4 + 1];
    fVar1 = *(float *)(&local_138 + uVar33 * 2);
    fVar2 = *(float *)((longlong)&local_138 + uVar33 * 0x10 + 4);
    fVar37 = local_140 + local_1b8[uVar14 * 4 + 2] + local_198[uVar12 * 4 + 2] +
             *(float *)(&uStack_130 + uVar33 * 2);
    fVar35 = local_13c + local_1b8[uVar14 * 4 + 3] + local_198[uVar12 * 4 + 3] +
             *(float *)((longlong)&uStack_130 + uVar33 * 0x10 + 4);
    if ((!bVar5) || (fVar35 < fVar37)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ada004 + lVar25);
    uVar12 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc4 + lVar25);
    uVar33 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe4 + lVar25);
    pfVar23[-2] = 1.0;
    pfVar23[-5] = (local_148 + fVar38 + fVar40 + fVar1) / fVar35;
    pfVar23[-4] = (local_144 + fVar41 + fVar39 + fVar2) / fVar35;
    fVar38 = local_1b8[uVar14 * 4];
    fVar41 = local_1b8[uVar14 * 4 + 1];
    pfVar23[-3] = fVar37 / fVar35;
    fVar40 = local_198[uVar12 * 4];
    fVar39 = local_198[uVar12 * 4 + 1];
    fVar1 = *(float *)(&local_138 + uVar33 * 2);
    fVar2 = *(float *)((longlong)&local_138 + uVar33 * 0x10 + 4);
    fVar37 = local_140 + local_1b8[uVar14 * 4 + 2] + local_198[uVar12 * 4 + 2] +
             *(float *)(&uStack_130 + uVar33 * 2);
    fVar35 = local_13c + local_1b8[uVar14 * 4 + 3] + local_198[uVar12 * 4 + 3] +
             *(float *)((longlong)&uStack_130 + uVar33 * 0x10 + 4);
    if ((!bVar5) || (fVar35 < fVar37)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ada008 + lVar25);
    uVar12 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc8 + lVar25);
    uVar33 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe8 + lVar25);
    pfVar23[2] = 1.0;
    pfVar23[-1] = (local_148 + fVar38 + fVar40 + fVar1) / fVar35;
    *pfVar23 = (local_144 + fVar41 + fVar39 + fVar2) / fVar35;
    fVar38 = local_1b8[uVar14 * 4];
    fVar41 = local_1b8[uVar14 * 4 + 1];
    pfVar23[1] = fVar37 / fVar35;
    fVar40 = local_198[uVar12 * 4];
    fVar39 = local_198[uVar12 * 4 + 1];
    fVar1 = *(float *)(&local_138 + uVar33 * 2);
    fVar2 = *(float *)((longlong)&local_138 + uVar33 * 0x10 + 4);
    fVar37 = local_140 + local_1b8[uVar14 * 4 + 2] + local_198[uVar12 * 4 + 2] +
             *(float *)(&uStack_130 + uVar33 * 2);
    fVar35 = local_13c + local_1b8[uVar14 * 4 + 3] + local_198[uVar12 * 4 + 3] +
             *(float *)((longlong)&uStack_130 + uVar33 * 0x10 + 4);
    if ((!bVar5) || (fVar35 < fVar37)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    uVar17 = (ulonglong)*(uint *)((longlong)&DAT_180ada00c + lVar25);
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fcc + lVar25);
    uVar33 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fec + lVar25);
    uVar12 = uVar33 * 0x10;
    pfVar23[6] = 1.0;
    pfVar23[3] = (local_148 + fVar38 + fVar40 + fVar1) / fVar35;
    pfVar23[4] = (local_144 + fVar41 + fVar39 + fVar2) / fVar35;
    fVar38 = local_1b8[uVar17 * 4];
    fVar41 = local_1b8[uVar17 * 4 + 1];
    pfVar23[5] = fVar37 / fVar35;
    fVar40 = local_198[uVar14 * 4];
    fVar39 = local_198[uVar14 * 4 + 1];
    fVar1 = *(float *)(&local_138 + uVar33 * 2);
    fVar2 = *(float *)((longlong)&local_138 + uVar12 + 4);
    fVar37 = local_140 + local_1b8[uVar17 * 4 + 2] + local_198[uVar14 * 4 + 2] +
             *(float *)(&uStack_130 + uVar33 * 2);
    fVar35 = local_13c + local_1b8[uVar17 * 4 + 3] + local_198[uVar14 * 4 + 3] +
             *(float *)((longlong)&uStack_130 + uVar12 + 4);
    if ((!bVar5) || (fVar35 < fVar37)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    pfVar23[10] = 1.0;
    lVar25 = lVar25 + 0x10;
    pfVar23[7] = (local_148 + fVar38 + fVar40 + fVar1) / fVar35;
    pfVar23[8] = (local_144 + fVar41 + fVar39 + fVar2) / fVar35;
    pfVar23[9] = fVar37 / fVar35;
    pfVar23 = pfVar23 + 0x10;
    lVar28 = lVar28 + -1;
  } while (lVar28 != 0);
  if (bVar5) {
    local_1bc = 0;
    do {
      uVar8 = local_1bc * 3;
      uVar3 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8] * 2];
      local_138 = uVar3;
      uStack_130 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8] * 2 + 1];
      if (cVar18 == '\0') {
        uVar36 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8 + 1] * 2];
        uStack_120 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8 + 1] * 2 + 1];
        uVar21 = (&DAT_180ad9f30)[uVar8 + 2];
      }
      else {
        uVar36 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8 + 2] * 2];
        uStack_120 = local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8 + 2] * 2 + 1];
        uVar21 = (&DAT_180ad9f30)[uVar8 + 1];
      }
      local_138._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
      uStack_130._0_4_ = (float)local_f8[(ulonglong)(uint)(&DAT_180ad9f30)[uVar8] * 2 + 1];
      local_128 = uVar36;
      uVar4 = local_f8[(ulonglong)uVar21 * 2];
      local_118 = uVar4;
      uStack_110 = local_f8[(ulonglong)uVar21 * 2 + 1];
      local_138._0_4_ = (float)uVar3;
      uStack_110._0_4_ = (float)local_f8[(ulonglong)uVar21 * 2 + 1];
      uVar21 = (uint)(local_138._4_4_ + DAT_180b26c6c);
      local_128._4_4_ = (float)((ulonglong)uVar36 >> 0x20);
      uVar24 = (uint)((float)local_138 + DAT_180b26c6c);
      local_128._0_4_ = (float)uVar36;
      uVar32 = (uint)(local_128._4_4_ + DAT_180b26c6c);
      local_118._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
      uVar26 = (uint)((float)local_128 + DAT_180b26c6c);
      iVar19 = uVar21 - uVar32;
      local_118._0_4_ = (float)uVar4;
      iVar13 = uVar26 - uVar24;
      uVar30 = (uint)(local_118._4_4_ + DAT_180b26c6c);
      uVar29 = (uint)((float)local_118 + DAT_180b26c6c);
      iVar20 = uVar32 - uVar30;
      iVar27 = uVar30 - uVar21;
      iVar7 = uVar24 - uVar29;
      iVar15 = iVar27 * iVar13 - iVar7 * iVar19;
      uVar8 = uVar26;
      if ((int)uVar24 < (int)uVar26) {
        uVar8 = uVar24;
      }
      uVar9 = uVar29;
      if ((int)uVar8 < (int)uVar29) {
        uVar9 = uVar8;
      }
      uVar8 = 0;
      if (0 < (int)uVar9) {
        uVar8 = uVar9;
      }
      uVar8 = uVar8 & 0xfffffffe;
      fVar38 = fVar6 / (float)iVar15;
      uVar9 = uVar26;
      if ((int)uVar26 < (int)uVar24) {
        uVar9 = uVar24;
      }
      uVar10 = uVar29;
      if ((int)uVar29 < (int)uVar9) {
        uVar10 = uVar9;
      }
      uVar9 = 0x27f;
      if ((int)uVar10 < 0x27f) {
        uVar9 = uVar10;
      }
      uVar10 = uVar32;
      if ((int)uVar21 < (int)uVar32) {
        uVar10 = uVar21;
      }
      uVar16 = uVar30;
      if ((int)uVar10 < (int)uVar30) {
        uVar16 = uVar10;
      }
      fVar41 = ((float)uStack_120 - (float)uStack_130) * fVar38;
      fVar38 = ((float)uStack_110 - (float)uStack_130) * fVar38;
      local_1d8 = 0;
      if (0 < (int)uVar16) {
        local_1d8 = uVar16;
      }
      local_1d8 = local_1d8 & 0xfffffffe;
      uVar10 = uVar32;
      if ((int)uVar32 < (int)uVar21) {
        uVar10 = uVar21;
      }
      uVar16 = uVar30;
      if ((int)uVar30 < (int)uVar10) {
        uVar16 = uVar10;
      }
      uVar10 = 0x167;
      if ((int)uVar16 < 0x167) {
        uVar10 = uVar16;
      }
      if (0 < iVar15) {
        fVar40 = (float)iVar19 * fVar38 + (float)iVar27 * fVar41;
        uVar16 = (uVar26 * uVar30 - uVar29 * uVar32) + local_1d8 * (uVar29 - uVar26) +
                 uVar8 * iVar20;
        uVar30 = (local_1d8 * iVar7 - uVar24 * uVar30) + uVar21 * uVar29 + uVar8 * iVar27;
        uVar21 = uVar24 * uVar32 + (local_1d8 * iVar13 - uVar21 * uVar26) + uVar8 * iVar19;
        if ((int)local_1d8 < (int)uVar10) {
          lVar25 = (longlong)(int)(local_1d8 * 0x280 + uVar8);
          do {
            bVar5 = false;
            fVar39 = (float)(int)uVar30 * fVar41 + (float)uStack_130 + (float)(int)uVar21 * fVar38;
            if ((int)uVar8 < (int)uVar9) {
              lVar28 = lVar25;
              local_1d0 = uVar8;
              uVar24 = uVar16;
              uVar32 = uVar30;
              uVar22 = uVar21;
              if (3 < (int)(uVar9 - uVar8)) {
                uVar11 = ((uVar9 - uVar8) - 4 >> 2) + 1;
                uVar33 = (ulonglong)uVar11;
                local_1d0 = uVar8 + uVar11 * 4;
                do {
                  if ((bVar5) ||
                     ((0 < (int)(uVar22 | uVar32 | uVar24) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar31 * 8) + lVar28 * 4) <=
                       fVar39)))) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  if ((bVar5) ||
                     ((0 < (int)(uVar22 + iVar19 | uVar32 + iVar27 | uVar24 + iVar20) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar31 * 8) + 4 + lVar28 * 4) <=
                       fVar39 + fVar40)))) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  uVar24 = uVar24 + iVar20 + iVar20;
                  fVar39 = fVar39 + fVar40 + fVar40;
                  uVar32 = uVar32 + iVar27 + iVar27;
                  uVar22 = uVar22 + iVar19 + iVar19;
                  if ((bVar5) ||
                     ((0 < (int)(uVar22 | uVar32 | uVar24) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar31 * 8) + 8 + lVar28 * 4) <=
                       fVar39)))) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  uVar24 = uVar24 + iVar20;
                  fVar39 = fVar39 + fVar40;
                  uVar32 = uVar32 + iVar27;
                  uVar22 = uVar22 + iVar19;
                  if ((bVar5) ||
                     ((0 < (int)(uVar22 | uVar32 | uVar24) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar31 * 8) + 0xc + lVar28 * 4) <=
                       fVar39)))) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  uVar24 = uVar24 + iVar20;
                  fVar39 = fVar39 + fVar40;
                  uVar32 = uVar32 + iVar27;
                  uVar22 = uVar22 + iVar19;
                  lVar28 = lVar28 + 4;
                  uVar33 = uVar33 - 1;
                } while (uVar33 != 0);
              }
              if ((int)local_1d0 < (int)uVar9) {
                lVar28 = lVar28 * 4;
                lVar34 = (longlong)(int)(uVar9 - local_1d0);
                do {
                  if ((bVar5) ||
                     ((0 < (int)(uVar22 | uVar32 | uVar24) &&
                      (*(float *)(lVar28 + *(longlong *)(param_1 + 0x348 + lVar31 * 8)) <= fVar39)))
                     ) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                  uVar24 = uVar24 + iVar20;
                  fVar39 = fVar39 + fVar40;
                  uVar32 = uVar32 + iVar27;
                  uVar22 = uVar22 + iVar19;
                  lVar28 = lVar28 + 4;
                  lVar34 = lVar34 + -1;
                } while (lVar34 != 0);
              }
              uVar12 = (ulonglong)uVar9;
              if (bVar5) goto LAB_1805626b6;
            }
            local_1d8 = local_1d8 + 1;
            lVar25 = lVar25 + 0x280;
            uVar16 = uVar16 + (uVar29 - uVar26);
            uVar21 = uVar21 + iVar13;
            uVar30 = uVar30 + iVar7;
          } while ((int)local_1d8 < (int)uVar10);
        }
      }
      local_1bc = local_1bc + 1;
      cVar18 = local_1f4;
    } while (local_1bc < 0xc);
    lVar25 = (ulonglong)(uint3)(local_1bc >> 8) << 8;
  }
  else {
LAB_1805626b6:
    lVar25 = CONCAT71((int7)(uVar12 >> 8),1);
  }
  return lVar25;
}




/* FUN_180562700 @ 0x180562700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong FUN_180562700(longlong param_1,float *param_2,int param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  float *pfVar25;
  uint uVar26;
  longlong lVar27;
  uint uVar28;
  int iVar29;
  longlong lVar30;
  uint uVar31;
  uint uVar32;
  longlong lVar33;
  uint uVar34;
  uint uVar35;
  ulonglong uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  uint local_178;
  uint local_174;
  uint local_154;
  float local_150 [4];
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130 [4];
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110 [4];
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_e8 [5];
  float local_d4 [27];
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)&local_188;
  fVar2 = *param_2;
  lVar33 = (longlong)param_3;
  lVar13 = lVar33 * 0x40;
  fVar39 = *(float *)(lVar13 + 0x2c8 + param_1);
  fVar42 = *(float *)(lVar13 + 0x2cc + param_1);
  fVar41 = *(float *)(lVar13 + 0x2d0 + param_1);
  fVar40 = *(float *)(lVar13 + 0x2d4 + param_1);
  fVar3 = param_2[4];
  fVar37 = *(float *)(lVar13 + 0x2dc + param_1);
  fVar38 = *(float *)(lVar13 + 0x2d8 + param_1);
  fVar4 = param_2[1];
  fVar5 = *(float *)(lVar13 + 0x2e0 + param_1);
  fVar6 = *(float *)(lVar13 + 0x2e4 + param_1);
  local_140 = fVar3 * fVar39;
  fStack_13c = fVar3 * fVar42;
  fStack_138 = fVar3 * fVar41;
  fStack_134 = fVar3 * fVar40;
  local_150[0] = fVar2 * fVar39;
  local_150[1] = fVar42 * fVar2;
  local_150[2] = fVar41 * fVar2;
  local_150[3] = fVar40 * fVar2;
  fVar2 = param_2[5];
  local_130[0] = fVar4 * fVar38;
  local_130[1] = fVar37 * fVar4;
  local_130[2] = fVar5 * fVar4;
  local_130[3] = fVar6 * fVar4;
  fVar39 = param_2[2];
  pfVar25 = local_e8 + 5;
  fVar42 = *(float *)(lVar13 + 0x2e8 + param_1);
  fVar41 = *(float *)(lVar13 + 0x2ec + param_1);
  fVar40 = *(float *)(lVar13 + 0x2f0 + param_1);
  fVar3 = *(float *)(lVar13 + 0x2f4 + param_1);
  lVar27 = 0;
  bVar9 = true;
  local_120 = fVar2 * fVar38;
  fStack_11c = fVar2 * fVar37;
  fStack_118 = fVar2 * fVar5;
  fStack_114 = fVar2 * fVar6;
  lVar30 = 2;
  fVar2 = param_2[6];
  puVar1 = (undefined8 *)(lVar13 + 0x2f8 + param_1);
  uVar7 = *puVar1;
  uVar8 = puVar1[1];
  fStack_180 = (float)uVar8;
  fStack_184 = (float)((ulonglong)uVar7 >> 0x20);
  local_188 = (float)uVar7;
  local_110[0] = fVar39 * fVar42;
  local_110[1] = fVar41 * fVar39;
  local_110[2] = fVar40 * fVar39;
  local_110[3] = fVar3 * fVar39;
  fStack_17c = (float)((ulonglong)uVar8 >> 0x20);
  local_100 = fVar2 * fVar42;
  fStack_fc = fVar2 * fVar41;
  fStack_f8 = fVar2 * fVar40;
  fStack_f4 = fVar2 * fVar3;
  do {
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ada000 + lVar27);
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc0 + lVar27);
    uVar36 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe0 + lVar27);
    fVar2 = local_150[uVar16 * 4];
    fVar39 = local_150[uVar16 * 4 + 1];
    fVar42 = local_130[uVar14 * 4];
    fVar41 = local_130[uVar14 * 4 + 1];
    fVar40 = local_110[uVar36 * 4];
    fVar3 = local_110[uVar36 * 4 + 1];
    fVar38 = fStack_180 + local_150[uVar16 * 4 + 2] + local_130[uVar14 * 4 + 2] +
             local_110[uVar36 * 4 + 2];
    fVar37 = fStack_17c + local_150[uVar16 * 4 + 3] + local_130[uVar14 * 4 + 3] +
             local_110[uVar36 * 4 + 3];
    if ((!bVar9) || (fVar37 < fVar38)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ada004 + lVar27);
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc4 + lVar27);
    uVar36 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe4 + lVar27);
    pfVar25[-2] = 1.0;
    pfVar25[-5] = (local_188 + fVar2 + fVar42 + fVar40) / fVar37;
    pfVar25[-4] = (fStack_184 + fVar39 + fVar41 + fVar3) / fVar37;
    fVar2 = local_150[uVar16 * 4];
    fVar39 = local_150[uVar16 * 4 + 1];
    pfVar25[-3] = fVar38 / fVar37;
    fVar42 = local_130[uVar14 * 4];
    fVar41 = local_130[uVar14 * 4 + 1];
    fVar40 = local_110[uVar36 * 4];
    fVar3 = local_110[uVar36 * 4 + 1];
    fVar38 = fStack_180 + local_150[uVar16 * 4 + 2] + local_130[uVar14 * 4 + 2] +
             local_110[uVar36 * 4 + 2];
    fVar37 = fStack_17c + local_150[uVar16 * 4 + 3] + local_130[uVar14 * 4 + 3] +
             local_110[uVar36 * 4 + 3];
    if ((!bVar9) || (fVar37 < fVar38)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ada008 + lVar27);
    uVar14 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fc8 + lVar27);
    uVar36 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fe8 + lVar27);
    pfVar25[2] = 1.0;
    pfVar25[-1] = (local_188 + fVar2 + fVar42 + fVar40) / fVar37;
    *pfVar25 = (fStack_184 + fVar39 + fVar41 + fVar3) / fVar37;
    fVar2 = local_150[uVar16 * 4];
    fVar39 = local_150[uVar16 * 4 + 1];
    pfVar25[1] = fVar38 / fVar37;
    fVar42 = local_130[uVar14 * 4];
    fVar41 = local_130[uVar14 * 4 + 1];
    fVar40 = local_110[uVar36 * 4];
    fVar3 = local_110[uVar36 * 4 + 1];
    fVar38 = fStack_180 + local_150[uVar16 * 4 + 2] + local_130[uVar14 * 4 + 2] +
             local_110[uVar36 * 4 + 2];
    fVar37 = fStack_17c + local_150[uVar16 * 4 + 3] + local_130[uVar14 * 4 + 3] +
             local_110[uVar36 * 4 + 3];
    if ((!bVar9) || (fVar37 < fVar38)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    uVar20 = (ulonglong)*(uint *)((longlong)&DAT_180ada00c + lVar27);
    uVar16 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fcc + lVar27);
    uVar36 = (ulonglong)*(uint *)((longlong)&DAT_180ad9fec + lVar27);
    uVar14 = uVar36 * 0x10;
    pfVar25[6] = 1.0;
    pfVar25[3] = (local_188 + fVar2 + fVar42 + fVar40) / fVar37;
    pfVar25[4] = (fStack_184 + fVar39 + fVar41 + fVar3) / fVar37;
    fVar2 = local_150[uVar20 * 4];
    fVar39 = local_150[uVar20 * 4 + 1];
    pfVar25[5] = fVar38 / fVar37;
    fVar42 = local_130[uVar16 * 4];
    fVar41 = local_130[uVar16 * 4 + 1];
    fVar40 = local_110[uVar36 * 4];
    fVar3 = local_110[uVar36 * 4 + 1];
    fVar38 = fStack_180 + local_150[uVar20 * 4 + 2] + local_130[uVar16 * 4 + 2] +
             local_110[uVar36 * 4 + 2];
    fVar37 = fStack_17c + local_150[uVar20 * 4 + 3] + local_130[uVar16 * 4 + 3] +
             local_110[uVar36 * 4 + 3];
    if ((!bVar9) || (fVar37 < fVar38)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    pfVar25[10] = 1.0;
    lVar27 = lVar27 + 0x10;
    pfVar25[7] = (local_188 + fVar2 + fVar42 + fVar40) / fVar37;
    pfVar25[8] = (fStack_184 + fVar39 + fVar41 + fVar3) / fVar37;
    pfVar25[9] = fVar38 / fVar37;
    pfVar25 = pfVar25 + 0x10;
    lVar30 = lVar30 + -1;
  } while (lVar30 != 0);
  if (bVar9) {
    local_154 = 0;
    do {
      uVar34 = local_154 * 3;
      uVar16 = (ulonglong)(uint)(&DAT_180ad9f30)[uVar34];
      uVar36 = (ulonglong)(uint)(&DAT_180ad9f30)[uVar34 + 2];
      fVar2 = local_e8[uVar16 * 4 + 2];
      uVar14 = (ulonglong)(uint)(&DAT_180ad9f30)[uVar34 + 1];
      uVar28 = (uint)(local_e8[uVar16 * 4] + DAT_180b26c6c);
      uVar10 = (uint)(local_e8[uVar16 * 4 + 1] + DAT_180b26c6c);
      uVar26 = (uint)(local_e8[uVar36 * 4] + DAT_180b26c6c);
      uVar31 = (uint)(local_e8[uVar36 * 4 + 1] + DAT_180b26c6c);
      iVar17 = uVar26 - uVar28;
      iVar21 = uVar10 - uVar31;
      uVar23 = (uint)(local_e8[uVar14 * 4] + DAT_180b26c6c);
      uVar32 = (uint)(local_e8[uVar14 * 4 + 1] + DAT_180b26c6c);
      iVar15 = uVar28 - uVar23;
      iVar22 = uVar31 - uVar32;
      iVar29 = uVar32 - uVar10;
      iVar18 = iVar17 * iVar29 - iVar21 * iVar15;
      uVar34 = uVar26;
      if ((int)uVar28 < (int)uVar26) {
        uVar34 = uVar28;
      }
      uVar11 = uVar23;
      if ((int)uVar34 < (int)uVar23) {
        uVar11 = uVar34;
      }
      uVar34 = 0;
      if (0 < (int)uVar11) {
        uVar34 = uVar11;
      }
      uVar34 = uVar34 & 0xfffffffe;
      fVar39 = DAT_180b26e1c / (float)iVar18;
      uVar11 = uVar26;
      if ((int)uVar26 < (int)uVar28) {
        uVar11 = uVar28;
      }
      fVar42 = (local_e8[uVar36 * 4 + 2] - fVar2) * fVar39;
      fVar39 = (local_e8[uVar14 * 4 + 2] - fVar2) * fVar39;
      uVar12 = uVar23;
      if ((int)uVar23 < (int)uVar11) {
        uVar12 = uVar11;
      }
      uVar11 = 0x27f;
      if ((int)uVar12 < 0x27f) {
        uVar11 = uVar12;
      }
      uVar12 = uVar31;
      if ((int)uVar10 < (int)uVar31) {
        uVar12 = uVar10;
      }
      uVar19 = uVar32;
      if ((int)uVar12 < (int)uVar32) {
        uVar19 = uVar12;
      }
      local_174 = 0;
      if (0 < (int)uVar19) {
        local_174 = uVar19;
      }
      local_174 = local_174 & 0xfffffffe;
      uVar12 = uVar31;
      if ((int)uVar31 < (int)uVar10) {
        uVar12 = uVar10;
      }
      uVar19 = uVar32;
      if ((int)uVar32 < (int)uVar12) {
        uVar19 = uVar12;
      }
      uVar12 = 0x167;
      if ((int)uVar19 < 0x167) {
        uVar12 = uVar19;
      }
      if (0 < iVar18) {
        fVar41 = (float)iVar21 * fVar39 + (float)iVar29 * fVar42;
        uVar19 = (local_174 * (uVar23 - uVar26) - uVar23 * uVar31) + uVar34 * iVar22 +
                 uVar26 * uVar32;
        uVar32 = (local_174 * iVar15 - uVar28 * uVar32) + uVar34 * iVar29 + uVar23 * uVar10;
        uVar10 = (local_174 * iVar17 - uVar26 * uVar10) + uVar34 * iVar21 + uVar28 * uVar31;
        if ((int)local_174 < (int)uVar12) {
          lVar13 = (longlong)(int)(local_174 * 0x280 + uVar34);
          do {
            bVar9 = false;
            fVar40 = (float)(int)uVar32 * fVar42 + fVar2 + (float)(int)uVar10 * fVar39;
            if ((int)uVar34 < (int)uVar11) {
              lVar27 = lVar13;
              local_178 = uVar34;
              uVar28 = uVar19;
              uVar31 = uVar32;
              uVar24 = uVar10;
              if (3 < (int)(uVar11 - uVar34)) {
                uVar35 = ((uVar11 - uVar34) - 4 >> 2) + 1;
                uVar36 = (ulonglong)uVar35;
                local_178 = uVar34 + uVar35 * 4;
                do {
                  if ((bVar9) ||
                     ((0 < (int)(uVar24 | uVar31 | uVar28) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar33 * 8) + lVar27 * 4) <=
                       fVar40)))) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  if ((bVar9) ||
                     ((0 < (int)(uVar24 + iVar21 | uVar31 + iVar29 | uVar28 + iVar22) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar33 * 8) + 4 + lVar27 * 4) <=
                       fVar40 + fVar41)))) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  uVar28 = uVar28 + iVar22 + iVar22;
                  fVar40 = fVar40 + fVar41 + fVar41;
                  uVar31 = uVar31 + iVar29 + iVar29;
                  uVar24 = uVar24 + iVar21 + iVar21;
                  if ((bVar9) ||
                     ((0 < (int)(uVar24 | uVar31 | uVar28) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar33 * 8) + 8 + lVar27 * 4) <=
                       fVar40)))) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  uVar28 = uVar28 + iVar22;
                  fVar40 = fVar40 + fVar41;
                  uVar31 = uVar31 + iVar29;
                  uVar24 = uVar24 + iVar21;
                  if ((bVar9) ||
                     ((0 < (int)(uVar24 | uVar31 | uVar28) &&
                      (*(float *)(*(longlong *)(param_1 + 0x348 + lVar33 * 8) + 0xc + lVar27 * 4) <=
                       fVar40)))) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  uVar28 = uVar28 + iVar22;
                  fVar40 = fVar40 + fVar41;
                  uVar31 = uVar31 + iVar29;
                  uVar24 = uVar24 + iVar21;
                  lVar27 = lVar27 + 4;
                  uVar36 = uVar36 - 1;
                } while (uVar36 != 0);
              }
              if ((int)local_178 < (int)uVar11) {
                lVar27 = lVar27 * 4;
                lVar30 = (longlong)(int)(uVar11 - local_178);
                do {
                  if ((bVar9) ||
                     ((0 < (int)(uVar24 | uVar31 | uVar28) &&
                      (*(float *)(lVar27 + *(longlong *)(param_1 + 0x348 + lVar33 * 8)) <= fVar40)))
                     ) {
                    bVar9 = true;
                  }
                  else {
                    bVar9 = false;
                  }
                  uVar28 = uVar28 + iVar22;
                  fVar40 = fVar40 + fVar41;
                  uVar31 = uVar31 + iVar29;
                  uVar24 = uVar24 + iVar21;
                  lVar27 = lVar27 + 4;
                  lVar30 = lVar30 + -1;
                } while (lVar30 != 0);
              }
              uVar14 = (ulonglong)uVar11;
              if (bVar9) goto LAB_1805630ce;
            }
            local_174 = local_174 + 1;
            lVar13 = lVar13 + 0x280;
            uVar19 = uVar19 + (uVar23 - uVar26);
            uVar32 = uVar32 + iVar15;
            uVar10 = uVar10 + iVar17;
          } while ((int)local_174 < (int)uVar12);
        }
      }
      local_154 = local_154 + 1;
    } while (local_154 < 0xc);
    lVar13 = (ulonglong)(uint3)(local_154 >> 8) << 8;
  }
  else {
LAB_1805630ce:
    lVar13 = CONCAT71((int7)(uVar14 >> 8),1);
  }
  return lVar13;
}




/* software_occlusion_3 @ 0x180563120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void software_occlusion_3(undefined **param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar7;
  undefined1 auStack_158 [32];
  undefined1 local_138;
  undefined **local_128;
  char *local_120;
  undefined1 *local_118;
  code *local_110;
  undefined4 local_108;
  undefined4 local_104;
  longlong *local_100;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined ***local_f0;
  undefined ***local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_1[0xb] == (undefined *)0x0) {
    local_110 = (code *)0x0;
    local_e0 = 0;
    local_f8 = 0xffffffff;
    local_f4 = 0;
    local_120 = (char *)0x100000001;
    local_104 = 0x10001;
    local_128 = (undefined **)0x16800000280;
    local_f0 = (undefined ***)0x0;
    local_100 = (longlong *)0x0;
    local_118 = (undefined1 *)0x2000000001;
    local_108 = 3;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0x12;
    strcpy_s(local_b0,0x80,"software_occlusion");
    local_138 = 1;
    puVar6 = (undefined8 *)data_texture_pool_acquire(extraout_XMM0_Da,&local_f0,&local_c8,&local_128);
    puVar1 = (undefined *)*puVar6;
    *puVar6 = 0;
    local_e8 = (undefined ***)param_1[0xb];
    param_1[0xb] = puVar1;
    if (local_e8 != (undefined ***)0x0) {
      (**(code **)((longlong)*local_e8 + 0x38))();
    }
    if (local_f0 != (undefined ***)0x0) {
      (*(code *)(*local_f0)[7])();
    }
    local_c8 = rglString_base::vftable;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
  }
  local_e8 = &local_128;
  local_118 = &LAB_180563b60;
  local_110 = gpu_device_lock_texture_failed_3;
  local_128 = param_1;
  render_thread_run_blocking(&local_128);
  puVar6 = (undefined8 *)*DAT_180d91de0;
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar4 = DAT_180d95e30;
  local_e8 = (undefined ***)DAT_180d95e30;
  DAT_180d95e30 = *puVar6;
  local_f0 = &local_128;
  local_128 = rglVarString::vftable;
  local_110 = (code *)0x0;
  local_120 = (char *)0x0;
  local_118 = (undefined1 *)((ulonglong)local_118 & 0xffffffff00000000);
  FUN_180722b50(&local_128,0x1e);
  uVar3 = s_Software_Rasterization_SCALAR__180b138d0._12_4_;
  uVar2 = s_Software_Rasterization_SCALAR__180b138d0._8_4_;
  uVar7 = s_Software_Rasterization_SCALAR__180b138d0._4_4_;
  *(undefined4 *)local_120 = s_Software_Rasterization_SCALAR__180b138d0._0_4_;
  *(undefined4 *)(local_120 + 4) = uVar7;
  *(undefined4 *)(local_120 + 8) = uVar2;
  *(undefined4 *)(local_120 + 0xc) = uVar3;
  *(undefined8 *)(local_120 + 0x10) = s_Software_Rasterization_SCALAR__180b138d0._16_8_;
  *(undefined4 *)(local_120 + 0x18) = s_Software_Rasterization_SCALAR__180b138d0._24_4_;
  *(undefined2 *)(local_120 + 0x1c) = s_Software_Rasterization_SCALAR__180b138d0._28_2_;
  local_120[0x1e] = s_Software_Rasterization_SCALAR__180b138d0[0x1e];
  local_118 = (undefined1 *)CONCAT44(local_118._4_4_,0x1e);
  uVar7 = FUN_1802777c0(param_1[0xb]);
  imgui_texture_preview_widget(uVar7,param_1[0xb]);
  DAT_180d95e30 = uVar4;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* FUN_180563410 @ 0x180563410 */

void FUN_180563410(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  
  *param_1 = DepthBufferRasterizerScalar::vftable;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
  }
  lVar4 = 0;
  param_1[0x12] = 0;
  if (param_1[0x13] != 0) {
    FUN_18074b280();
  }
  param_1[0x13] = 0;
  if (param_1[0x71] != 0) {
    FUN_18074b280();
  }
  param_1[0x71] = 0;
  if (param_1[0x72] != 0) {
    FUN_18074b280();
  }
  param_1[0x72] = 0;
  if (param_1[0x35] != 0) {
    FUN_18074b280();
  }
  param_1[0x35] = 0;
  if (param_1[0x36] != 0) {
    FUN_18074b280();
  }
  param_1[0x36] = 0;
  if (param_1[0x69] != 0) {
    FUN_18074b280();
  }
  param_1[0x69] = 0;
  plVar1 = param_1 + 0xc;
  iVar3 = (int)(param_1[0xd] - *plVar1 >> 3);
  if (0 < iVar3) {
    do {
      plVar2 = *(longlong **)(*plVar1 + lVar4 * 8);
      if (plVar2 != (longlong *)0x0) {
        FUN_18055e8c0(plVar2[0x23]);
        plVar2[0x23] = 0;
        if ((longlong *)*plVar2 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar2 + 0x38))();
        }
        FUN_18074b280(plVar2);
      }
      *(undefined8 *)(*plVar1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  _Mtx_destroy_in_situ();
  *param_1 = DepthBufferRasterizer::vftable;
  return;
}




/* FUN_1805635b0 @ 0x1805635b0 */

void FUN_1805635b0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  uVar5 = *(longlong *)(param_1 + 0x68) - *(longlong *)(param_1 + 0x60) >> 3;
  uVar3 = (uint)uVar5;
  uVar10 = uVar6;
  if (uVar3 != 0) {
    uVar5 = uVar5 & 0xffffffff;
    uVar9 = uVar6;
    do {
      lVar4 = *(longlong *)(**(longlong **)(uVar9 + *(longlong *)(param_1 + 0x60)) + 0xb8);
      uVar7 = (int)uVar10 +
              (int)((*(longlong *)(lVar4 + 0x48) - *(longlong *)(lVar4 + 0x40)) / 0x88);
      uVar10 = (ulonglong)uVar7;
      *(uint *)(param_1 + 0x84) = uVar7;
      uVar5 = uVar5 - 1;
      uVar9 = uVar9 + 8;
    } while (uVar5 != 0);
  }
  uVar7 = (int)uVar10 + 1;
  uVar5 = uVar6;
  if (uVar7 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar7 * 4,CONCAT71((int7)(uVar10 >> 8),3));
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x84);
  }
  *(ulonglong *)(param_1 + 0x90) = uVar5;
  uVar7 = (int)uVar10 + 1;
  uVar5 = uVar6;
  if (uVar7 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar7 * 4,CONCAT71((int7)(uVar10 >> 8),3));
    uVar10 = (ulonglong)*(uint *)(param_1 + 0x84);
  }
  *(ulonglong *)(param_1 + 0x98) = uVar5;
  uVar5 = uVar6;
  if ((int)uVar10 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 4,CONCAT71((int7)(uVar10 >> 8),3));
  }
  *(ulonglong *)(param_1 + 0x388) = uVar5;
  uVar10 = uVar6;
  if ((ulonglong)*(uint *)(param_1 + 0x84) != 0) {
    uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)*(uint *)(param_1 + 0x84) * 4,3);
  }
  *(ulonglong *)(param_1 + 0x390) = uVar10;
  uVar10 = uVar6;
  uVar5 = uVar6;
  if (uVar3 != 0) {
    do {
      uVar7 = (int)uVar5 + 1;
      uVar10 = (ulonglong)uVar7;
      *(undefined4 *)(*(longlong *)(param_1 + 0x90) + uVar5 * 4) = *(undefined4 *)(param_1 + 0xa0);
      *(int *)(param_1 + 0xa0) =
           *(int *)(param_1 + 0xa0) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + uVar5 * 8) + 0xcc);
      *(undefined4 *)(*(longlong *)(param_1 + 0x98) + uVar5 * 4) = *(undefined4 *)(param_1 + 0xa4);
      *(int *)(param_1 + 0xa4) =
           *(int *)(param_1 + 0xa4) +
           *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x60) + uVar5 * 8) + 0xd0);
      uVar5 = uVar10;
    } while (uVar7 < uVar3);
  }
  *(undefined4 *)(uVar10 * 4 + *(longlong *)(param_1 + 0x90)) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(uVar10 * 4 + *(longlong *)(param_1 + 0x98)) = *(undefined4 *)(param_1 + 0xa4);
  uVar3 = *(int *)(param_1 + 0xa0) << 2;
  uVar5 = uVar6;
  if (uVar3 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar3 * 4,CONCAT71((int7)(uVar10 >> 8),3));
  }
  *(ulonglong *)(param_1 + 0x1a8) = uVar5;
  uVar3 = *(int *)(param_1 + 0xa0) << 2;
  uVar10 = uVar6;
  if (uVar3 != 0) {
    uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar3 * 4,3);
  }
  *(ulonglong *)(param_1 + 0x1b0) = uVar10;
  if (*(int *)(param_1 + 0x84) == 0) {
    *(undefined1 *)(param_1 + 0x80) = 0;
    return;
  }
  do {
    uVar10 = 1;
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + uVar6 * 8);
    lVar2 = *(longlong *)(lVar1 + 0x118);
    lVar4 = (ulonglong)(uint)(*(int *)(*(longlong *)(param_1 + 0x90) + uVar6 * 4) << 2) * 4;
    lVar8 = *(longlong *)(param_1 + 0x1b0) + lVar4;
    lVar4 = *(longlong *)(param_1 + 0x1a8) + lVar4;
    *(longlong *)(lVar1 + 0x120) = lVar4;
    *(longlong *)(lVar1 + 0x128) = lVar8;
    *(longlong *)(lVar2 + 0x28) = lVar4;
    *(longlong *)(lVar2 + 0x30) = lVar8;
    lVar4 = *(longlong *)(lVar1 + 0x118);
    uVar3 = *(uint *)(lVar4 + 0x18);
    if (1 < *(uint *)(lVar1 + 8)) {
      do {
        lVar2 = *(longlong *)(lVar1 + 0x128);
        uVar7 = (int)uVar10 + 1;
        lVar8 = uVar10 * 0x38;
        *(ulonglong *)(lVar8 + 0x28 + lVar4) =
             (ulonglong)uVar3 * 0x10 + *(longlong *)(lVar1 + 0x120);
        *(ulonglong *)(lVar8 + 0x30 + lVar4) = lVar2 + (ulonglong)uVar3 * 0x10;
        lVar4 = *(longlong *)(lVar1 + 0x118);
        uVar3 = uVar3 + *(int *)(lVar8 + 0x18 + lVar4);
        uVar10 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(lVar1 + 8));
    }
    uVar3 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 < *(uint *)(param_1 + 0x84));
  *(undefined1 *)(param_1 + 0x80) = 0;
  return;
}




/* FUN_1805638f0 @ 0x1805638f0 */

void FUN_1805638f0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 local_88 [64];
  undefined1 local_48 [72];
  
  uVar4 = param_2[1];
  param_1 = (ulonglong)param_4 * 0x40 + param_1;
  *(undefined8 *)(param_1 + 0x1c8) = *param_2;
  *(undefined8 *)(param_1 + 0x1d0) = uVar4;
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x1d8) = param_2[2];
  *(undefined8 *)(param_1 + 0x1e0) = uVar4;
  uVar4 = param_2[5];
  *(undefined8 *)(param_1 + 0x1e8) = param_2[4];
  *(undefined8 *)(param_1 + 0x1f0) = uVar4;
  uVar4 = param_2[7];
  *(undefined8 *)(param_1 + 0x1f8) = param_2[6];
  *(undefined8 *)(param_1 + 0x200) = uVar4;
  uVar4 = param_3[1];
  *(undefined8 *)(param_1 + 0x248) = *param_3;
  *(undefined8 *)(param_1 + 0x250) = uVar4;
  uVar4 = param_3[3];
  *(undefined8 *)(param_1 + 600) = param_3[2];
  *(undefined8 *)(param_1 + 0x260) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0x24);
  uVar2 = *(undefined4 *)(param_3 + 5);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  *(undefined4 *)(param_1 + 0x270) = uVar2;
  *(undefined4 *)(param_1 + 0x274) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_3 + 0x34);
  uVar2 = *(undefined4 *)(param_3 + 7);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0x3c);
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 0x27c) = uVar1;
  *(undefined4 *)(param_1 + 0x280) = uVar2;
  *(undefined4 *)(param_1 + 0x284) = uVar3;
  uVar4 = matrix4_multiply(param_2,local_88);
  puVar5 = (undefined8 *)matrix4_multiply(uVar4,local_48,&DAT_180d064e0);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0x2c8) = *puVar5;
  *(undefined8 *)(param_1 + 0x2d0) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0x2d8) = puVar5[2];
  *(undefined8 *)(param_1 + 0x2e0) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0x2e8) = puVar5[4];
  *(undefined8 *)(param_1 + 0x2f0) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0x2f8) = puVar5[6];
  *(undefined8 *)(param_1 + 0x300) = uVar4;
  return;
}




/* gpu_device_lock_texture_failed_3 @ 0x1805639c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gpu_device_lock_texture_failed_3(longlong *param_1)

{
  longlong *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  float _Y;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  longlong lVar8;
  float fVar9;
  undefined8 uVar10;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float *local_58;
  uint local_50;
  
  lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  pfVar7 = *(float **)(*param_1 + 0x348);
  lVar4 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
  plVar1 = *(longlong **)(lVar8 + 0x8420);
  iVar3 = (**(code **)(*plVar1 + 0x70))(plVar1,*(undefined8 *)(lVar4 + 8),0,4,0,&local_58);
  if (iVar3 < 0) {
    render_handle_device_removed(iVar3,"d3d_device_context_->Map at rglGPU_device::lock_texture Failed!");
  }
  _Y = DAT_180b26b00;
  lVar8 = 0x168;
  pfVar6 = local_58;
  do {
    uVar2 = _DAT_180b27e50;
    if ((pfVar7 + 0x27f < pfVar6) || (pfVar6 + 0x27f < pfVar7)) {
      lVar4 = 0xa0;
      pfVar5 = pfVar6;
      do {
        uVar10 = thunk_FUN_1809deb40(*(undefined4 *)
                                      (((longlong)pfVar7 - (longlong)pfVar6) + (longlong)pfVar5),
                                     uVar2);
        *(undefined8 *)pfVar5 = uVar10;
        pfVar5[2] = extraout_XMM0_Dc;
        pfVar5[3] = extraout_XMM0_Dd;
        pfVar5 = pfVar5 + 4;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    else {
      lVar4 = 0x280;
      pfVar5 = pfVar6;
      do {
        fVar9 = powf(*(float *)((longlong)pfVar5 + ((longlong)pfVar7 - (longlong)pfVar6)),_Y);
        *pfVar5 = fVar9;
        pfVar5 = pfVar5 + 1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    pfVar6 = (float *)((longlong)pfVar6 + (ulonglong)local_50);
    pfVar7 = pfVar7 + 0x280;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  plVar1 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x78);
  lVar8 = FUN_1802777c0(*(undefined8 *)(*param_1 + 0x58));
                    /* WARNING: Could not recover jumptable at 0x000180563b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*(undefined8 *)(lVar8 + 8),0);
  return;
}




/* FUN_180563ba0 @ 0x180563ba0 */

void FUN_180563ba0(undefined4 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong *puVar4;
  longlong *in_RCX;
  ulonglong *puVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar9;
  int iVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  ulonglong *local_res8;
  longlong *local_res10;
  ulonglong *local_res18;
  ulonglong **local_res20;
  undefined8 uVar14;
  ulonglong **ppuVar15;
  ulonglong *puVar8;
  
  uVar14 = 0xfffffffffffffffe;
  puVar5 = (ulonglong *)*param_2;
  local_res10 = param_2;
  if (puVar5 != (ulonglong *)0x0) {
    local_res8 = puVar5;
    param_1 = (**(code **)(*puVar5 + 0x28))(puVar5);
  }
  local_res8 = (ulonglong *)*in_RCX;
  *in_RCX = (longlong)puVar5;
  if (local_res8 != (ulonglong *)0x0) {
    param_1 = (**(code **)(*local_res8 + 0x38))();
  }
  puVar5 = (ulonglong *)*param_2;
  local_res8 = puVar5;
  if (puVar5 != (ulonglong *)0x0) {
    param_1 = (**(code **)(*puVar5 + 0x28))(puVar5);
  }
  resource_prepare_for_render(param_1,puVar5,0xffffffff,param_4,uVar14);
  if (puVar5 != (ulonglong *)0x0) {
    (**(code **)(*puVar5 + 0x38))(puVar5);
  }
  lVar1 = *(longlong *)(*param_2 + 0xb8);
  uVar13 = *(undefined4 *)(lVar1 + 0x11c);
  uVar2 = *(undefined4 *)(lVar1 + 0x120);
  uVar3 = *(undefined4 *)(lVar1 + 0x124);
  *(undefined4 *)(in_RCX + 0x20) = *(undefined4 *)(lVar1 + 0x118);
  *(undefined4 *)((longlong)in_RCX + 0x104) = uVar13;
  *(undefined4 *)(in_RCX + 0x21) = uVar2;
  *(undefined4 *)((longlong)in_RCX + 0x10c) = uVar3;
  *(undefined4 *)(in_RCX + 0x22) = *(undefined4 *)(*(longlong *)(*param_2 + 0xb8) + 0x128);
  *(int *)(in_RCX + 1) =
       (int)((*(longlong *)(*(longlong *)(*in_RCX + 0xb8) + 0x48) -
             *(longlong *)(*(longlong *)(*in_RCX + 0xb8) + 0x40)) / 0x88);
  uVar13 = FUN_18055e8c0(in_RCX[0x23]);
  puVar11 = (ulonglong *)0x0;
  in_RCX[0x23] = 0;
  uVar6 = *(uint *)(in_RCX + 1);
  uVar9 = (ulonglong)uVar6;
  puVar5 = puVar11;
  if (uVar9 != 0) {
    puVar4 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 0x38 + 0x10,3);
    *puVar4 = uVar9 << 0x20 | 0x38;
    puVar5 = puVar4 + 5;
    puVar8 = puVar11;
    do {
      local_res8 = puVar5 + -3;
      *local_res8 = 0;
      *(undefined8 *)((longlong)puVar5 + -4) = 0;
      *(undefined8 *)((longlong)puVar5 + 4) = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      uVar6 = (int)puVar8 + 1;
      puVar8 = (ulonglong *)(ulonglong)uVar6;
      puVar5 = puVar5 + 7;
    } while ((ulonglong)(longlong)(int)uVar6 < uVar9);
    uVar6 = *(uint *)(in_RCX + 1);
    puVar5 = puVar4 + 2;
    uVar13 = extraout_XMM0_Da;
  }
  in_RCX[0x23] = (longlong)puVar5;
  if (uVar6 != 0) {
    local_res20 = &local_res8;
    do {
      iVar10 = (int)puVar11;
      ppuVar15 = &local_res8;
      local_res8 = (ulonglong *)*param_2;
      if (local_res8 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*local_res8 + 0x28))();
      }
      puVar8 = local_res8;
      local_res18 = local_res8;
      if (local_res8 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      local_res18 = (ulonglong *)puVar5[(longlong)puVar11 * 7];
      puVar5[(longlong)puVar11 * 7] = (ulonglong)puVar8;
      if (local_res18 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*local_res18 + 0x38))();
      }
      puVar8 = local_res8;
      puVar4 = local_res8;
      if (local_res8 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*local_res8 + 0x28))(local_res8);
      }
      uVar13 = resource_prepare_for_render(uVar13,puVar8,0xffffffff,param_4,uVar14,ppuVar15,puVar4);
      if (puVar8 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*puVar8 + 0x38))(puVar8);
      }
      *(int *)(puVar5 + (longlong)puVar11 * 7 + 2) = iVar10;
      lVar12 = (longlong)iVar10 * 0x88;
      puVar5[(longlong)puVar11 * 7 + 1] = *(longlong *)(local_res8[0x17] + 0x40) + lVar12;
      lVar1 = *(longlong *)(local_res8[0x17] + 0x40);
      *(int *)(puVar5 + (longlong)puVar11 * 7 + 3) =
           (int)(*(longlong *)(lVar12 + 0x30 + lVar1) - *(longlong *)(lVar12 + 0x28 + lVar1) >> 4);
      iVar7 = (int)((*(longlong *)(lVar12 + 0x70 + lVar1) - *(longlong *)(lVar12 + 0x68 + lVar1)) /
                   0x18);
      *(int *)(puVar5 + (longlong)puVar11 * 7 + 4) = iVar7;
      *(int *)((longlong)puVar5 + (longlong)puVar11 * 0x38 + 0x1c) = iVar7 * 3;
      if (local_res8 != (ulonglong *)0x0) {
        uVar13 = (**(code **)(*local_res8 + 0x38))();
      }
      puVar5 = (ulonglong *)in_RCX[0x23];
      *(int *)((longlong)in_RCX + 0xcc) =
           *(int *)((longlong)in_RCX + 0xcc) + (int)puVar5[(longlong)puVar11 * 7 + 3];
      *(int *)(in_RCX + 0x1a) = (int)in_RCX[0x1a] + (int)puVar5[(longlong)puVar11 * 7 + 4];
      puVar11 = (ulonglong *)(ulonglong)(iVar10 + 1U);
    } while (iVar10 + 1U < *(uint *)(in_RCX + 1));
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* system_error_message @ 0x180563eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * system_error_message(undefined8 *param_1,DWORD param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  void *pvVar6;
  longlong lVar7;
  undefined1 auStackY_c8 [32];
  HLOCAL local_80;
  undefined8 local_78;
  undefined8 *local_70;
  undefined8 local_68 [2];
  undefined8 local_58;
  ulonglong uStack_50;
  undefined8 local_48 [2];
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_78 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_c8;
  local_80 = (HLOCAL)0x0;
  local_70 = param_1;
  FormatMessageA(0x1300,(LPCVOID)0x0,param_2,0x400,(LPSTR)&local_80,0,(va_list *)0x0);
  if (local_80 == (HLOCAL)0x0) {
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0]._0_1_ = 0;
    basic_string_assign_grow(local_68,"unknown error",0xd);
    puVar5 = local_68;
    bVar4 = false;
    bVar3 = true;
  }
  else {
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48[0]._0_1_ = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)((longlong)local_80 + lVar7) != '\0');
    basic_string_assign_grow(local_48);
    puVar5 = local_48;
    bVar4 = true;
    bVar3 = false;
  }
  uVar1 = puVar5[1];
  *param_1 = *puVar5;
  param_1[1] = uVar1;
  uVar1 = puVar5[3];
  param_1[2] = puVar5[2];
  param_1[3] = uVar1;
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  if (bVar3) {
    if (0xf < uStack_50) {
      pvVar2 = (void *)CONCAT71(local_68[0]._1_7_,(undefined1)local_68[0]);
      pvVar6 = pvVar2;
      if ((0xfff < uStack_50 + 1) &&
         (pvVar6 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0]._0_1_ = 0;
  }
  if (bVar4) {
    if (0xf < uStack_30) {
      pvVar2 = (void *)CONCAT71(local_48[0]._1_7_,(undefined1)local_48[0]);
      pvVar6 = pvVar2;
      if ((0xfff < uStack_30 + 1) &&
         (pvVar6 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48[0]._0_1_ = 0;
  }
  if (local_80 != (HLOCAL)0x0) {
    LocalFree(local_80);
  }
  return param_1;
}




/* FUN_1805640a0 @ 0x1805640a0 */

void FUN_1805640a0(undefined8 *param_1)

{
  if ((HLOCAL)*param_1 != (HLOCAL)0x0) {
    LocalFree((HLOCAL)*param_1);
  }
  return;
}




/* FUN_1805640d0 @ 0x1805640d0 */

float * FUN_1805640d0(float *param_1,float *param_2,float *param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double local_res8;
  double local_res10;
  double local_res18 [2];
  double local_b8 [22];
  
  dVar14 = (double)param_3[3];
  dVar6 = (double)*param_3;
  dVar4 = (double)param_3[1];
  dVar3 = (double)param_3[2];
  auVar12._0_8_ = dVar3 * dVar3;
  auVar12._8_8_ = 0;
  dVar10 = (double)*param_2;
  dVar9 = (double)param_2[1];
  dVar8 = (double)param_2[2];
  dVar7 = (double)param_2[3];
  auVar13._8_8_ = 0;
  auVar13._0_8_ = dVar6 * dVar6 + dVar4 * dVar4 + auVar12._0_8_ + dVar14 * dVar14;
  auVar13 = sqrtpd(auVar12,auVar13);
  dVar2 = DAT_180b27018 / auVar13._0_8_;
  auVar11._0_8_ = dVar7 * dVar7;
  auVar11._8_8_ = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8 + auVar11._0_8_;
  auVar13 = sqrtpd(auVar11,auVar1);
  dVar5 = DAT_180b27018 / auVar13._0_8_;
  FUN_180565f70(&local_res8,&local_res10,local_res18,local_b8,dVar5 * dVar10,dVar5 * dVar9,
                dVar5 * dVar8,dVar5 * dVar7,dVar2 * dVar6,dVar2 * dVar4,dVar2 * dVar3,dVar2 * dVar14
                ,param_4);
  *param_1 = (float)local_res8;
  param_1[1] = (float)local_res10;
  param_1[2] = (float)local_res18[0];
  param_1[3] = (float)local_b8[0];
  return param_1;
}




/* FUN_180564300 @ 0x180564300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180564300(undefined8 param_1,byte *param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,longlong param_7)

{
  longlong lVar1;
  bool bVar2;
  double dVar3;
  longlong *plVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong *plVar9;
  int iVar10;
  ulonglong *puVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  char *_Src;
  ulonglong uVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  char cVar22;
  char cVar23;
  double dVar24;
  undefined4 uVar25;
  undefined1 auStack_648 [32];
  undefined8 local_628;
  longlong **local_620;
  uint local_618;
  byte *local_610;
  double *local_608;
  undefined4 local_600 [2];
  longlong local_5f8;
  longlong local_5f0;
  byte *local_5e8;
  undefined ***local_5e0;
  longlong *local_5d8;
  longlong *plStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined1 local_5a8 [8];
  undefined8 *local_5a0;
  ulonglong local_598;
  longlong local_590;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  longlong *local_578;
  longlong *local_570;
  longlong local_568;
  byte **local_560;
  double **ppdStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 local_530;
  byte *local_528;
  undefined **local_520;
  char *local_518;
  undefined4 local_510;
  char local_508 [64];
  double local_4c8;
  longlong lStack_4c0;
  undefined8 local_4b8;
  undefined4 local_4b0;
  double local_4a8 [64];
  double local_2a8 [64];
  ulonglong local_a8;
  
  local_530 = 0xfffffffffffffffe;
  local_a8 = DAT_180cfa388 ^ (ulonglong)auStack_648;
  local_5f8 = param_7;
  pbVar17 = (byte *)0x0;
  local_618 = 0;
  bVar2 = 0 < *(int *)(param_2 + 0x50);
  pbVar12 = pbVar17;
  local_5e8 = param_2;
  local_568 = param_3;
  if (bVar2) {
    puVar11 = (ulonglong *)resource_find_skeleton_model_warn(param_1,&local_578,param_2 + 0x40,1);
    pbVar12 = (byte *)*puVar11;
  }
  local_618 = (uint)bVar2;
  uVar20 = (uint)bVar2;
  local_610 = pbVar12;
  if (bVar2) {
    uVar20 = 0;
    local_618 = 0;
    if (local_578 != (longlong *)0x0) {
      (**(code **)(*local_578 + 0x38))();
    }
  }
  dVar8 = DAT_180b275a0;
  dVar7 = DAT_180b27038;
  dVar6 = DAT_180b26f58;
  dVar5 = DAT_180b26b08;
  lVar14 = (*(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8)) / 0x12 +
           (*(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 0x3f);
  cVar22 = (char)(lVar14 >> 2) - (char)(lVar14 >> 0x3f);
  cVar23 = '\0';
  if ('\0' < cVar22) {
    local_5f0 = 0;
    do {
      lVar14 = local_5f0;
      if (pbVar12 == (byte *)0x0) {
        local_5d8 = (longlong *)0x0;
        plStack_5d0 = (longlong *)0x0;
        local_5c8 = (code *)0x0;
        uStack_5c0 = (code *)CONCAT44(uStack_5c0._4_4_,3);
        skeleton_collect_all(0,&local_5d8);
        plVar9 = plStack_5d0;
        uVar16 = (longlong)plStack_5d0 - (longlong)local_5d8 >> 3;
        plVar15 = local_5d8;
        pbVar12 = pbVar17;
        dVar3 = dVar8;
        plVar4 = local_5d8;
        dVar24 = dVar8;
        if (uVar16 != 0) {
          do {
            dVar24 = dVar3;
            if ((*(char *)(*plVar15 + 0x148) == cVar22) &&
               (dVar24 = (double)FUN_18048e600(*plVar15,cVar23), dVar3 <= dVar24)) {
              dVar24 = dVar3;
            }
            uVar20 = (int)pbVar12 + 1;
            plVar15 = plVar15 + 1;
            pbVar12 = (byte *)(ulonglong)uVar20;
            dVar3 = dVar24;
            plVar4 = local_5d8;
          } while ((ulonglong)(longlong)(int)uVar20 < uVar16);
        }
        for (; plVar4 != plVar9; plVar4 = plVar4 + 1) {
          if ((longlong *)*plVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar4 + 0x38))();
          }
        }
        pbVar12 = local_610;
        if (local_5d8 != (longlong *)0x0) {
          FUN_18074b280(local_5d8);
          pbVar12 = local_610;
        }
      }
      else {
        dVar24 = (double)FUN_18048e600(pbVar12,cVar23);
        local_5f0 = lVar14;
      }
      dVar3 = dVar5;
      if ((dVar5 <= dVar24) && (dVar3 = dVar24, dVar7 <= dVar24)) {
        dVar3 = dVar7;
      }
      *(double *)((longlong)local_2a8 + local_5f0) = dVar3 * dVar6;
      *(double *)((longlong)local_4a8 + local_5f0) = dVar3 - dVar3 * dVar6;
      cVar23 = cVar23 + '\x01';
      local_5f0 = local_5f0 + 8;
      param_7 = local_5f8;
      param_2 = local_5e8;
      uVar20 = local_618;
    } while (cVar23 < cVar22);
  }
  uVar25 = SUB84(DAT_180b26c28,0);
  local_5e8 = DAT_180b26c28;
  local_608 = local_4a8;
  local_5f0 = CONCAT44(local_5f0._4_4_,param_6);
  local_5f8 = CONCAT44(local_5f8._4_4_,param_5);
  local_610 = param_2;
  local_600[0] = param_4;
  if (0 < *(int *)(param_2 + 0x50)) {
    resource_find_skeleton_model_warn(param_6,&local_570,param_2 + 0x40,1);
    local_618 = uVar20 | 4;
    uVar20 = local_618;
  }
  if (((uVar20 & 4) != 0) && (local_618 = uVar20 & 0xfffffffb, local_570 != (longlong *)0x0)) {
    (**(code **)(*local_570 + 0x38))();
  }
  if ((*local_610 & 1) != 0) {
    local_628 = CONCAT44(local_628._4_4_,(undefined4)local_5f8);
    FUN_180565b80((int)local_5e8,local_610 + 0x28);
  }
  lVar14 = *(longlong *)(local_610 + 0x10);
  lVar1 = *(longlong *)(local_610 + 8);
  local_5e0 = (undefined ***)&local_5d8;
  local_560 = &local_610;
  ppdStack_558 = &local_608;
  local_550 = local_600;
  uStack_548 = &local_5f8;
  local_540 = &local_5f0;
  uStack_538 = &local_5e8;
  local_5c8 = FUN_180567b90;
  uStack_5c0 = FUN_180567ab0;
  local_5d8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
  *local_5d8 = (longlong)local_560;
  local_5d8[1] = (longlong)ppdStack_558;
  *(undefined4 *)(local_5d8 + 2) = (undefined4)local_550;
  *(undefined4 *)((longlong)local_5d8 + 0x14) = local_550._4_4_;
  *(undefined4 *)(local_5d8 + 3) = (undefined4)uStack_548;
  *(undefined4 *)((longlong)local_5d8 + 0x1c) = uStack_548._4_4_;
  *(undefined4 *)(local_5d8 + 4) = (undefined4)local_540;
  *(undefined4 *)((longlong)local_5d8 + 0x24) = local_540._4_4_;
  *(undefined4 *)(local_5d8 + 5) = (undefined4)uStack_538;
  *(undefined4 *)((longlong)local_5d8 + 0x2c) = uStack_538._4_4_;
  local_620 = &local_5d8;
  local_628 = 0xffffffffffffffff;
  FUN_1801f1f90((undefined4)local_540,0,(int)(char)((lVar14 - lVar1) / 0x48),1);
  FUN_1805511c0(param_2);
  local_588 = DAT_180b26e1c;
  local_584 = DAT_180b2704c;
  local_57c = 3;
  local_598 = 1;
  local_5a0 = &DAT_180cea000;
  local_590 = 0;
  local_580 = 0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58ce8) && (_Init_thread_header(&DAT_180e58ce8), DAT_180e58ce8 == -1))
  {
    _Mtx_init_in_situ(&DAT_180e58cf0,2);
    atexit(FUN_180a284c0);
    _Init_thread_footer(&DAT_180e58ce8);
  }
  local_5e0 = (undefined ***)&DAT_180e58cf0;
  iVar10 = _Mtx_lock(&DAT_180e58cf0);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  if (local_590 == 0) {
    load_prebaked_animations(local_5a8);
  }
  iVar10 = _Mtx_unlock(&DAT_180e58cf0);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  uVar20 = *(uint *)(param_7 + 0x10);
  pbVar21 = *(byte **)(param_7 + 8);
  pbVar12 = &DAT_180a6d643;
  if (pbVar21 != (byte *)0x0) {
    pbVar12 = pbVar21;
  }
  uVar16 = 0xcbf29ce484222325;
  pbVar19 = pbVar17;
  if (uVar20 != 0) {
    do {
      uVar16 = (uVar16 ^ *pbVar12) * 0x100000001b3;
      uVar18 = (int)pbVar19 + 1;
      pbVar12 = pbVar12 + 1;
      pbVar19 = (byte *)(ulonglong)uVar18;
    } while (uVar18 < uVar20);
  }
  for (lVar14 = local_5a0[uVar16 % (local_598 & 0xffffffff)]; lVar14 != 0;
      lVar14 = *(longlong *)(lVar14 + 0x98)) {
    uVar18 = *(uint *)(lVar14 + 0x10);
    if (uVar20 == uVar18) {
      if (uVar20 != 0) {
        pbVar12 = pbVar21;
        do {
          pbVar19 = pbVar12 + (*(longlong *)(lVar14 + 8) - (longlong)pbVar21);
          uVar18 = (uint)*pbVar12 - (uint)*pbVar19;
          if (uVar18 != 0) break;
          pbVar12 = pbVar12 + 1;
        } while (*pbVar19 != 0);
      }
LAB_18056482e:
      if (uVar18 == 0) goto LAB_180564840;
    }
    else if (uVar20 == 0) goto LAB_18056482e;
  }
  lVar14 = local_5a0[local_598];
LAB_180564840:
  if (lVar14 != local_5a0[local_598]) {
    local_5e0 = &local_520;
    local_520 = rglConstString<64>::vftable;
    local_518 = local_508;
    local_508[0] = '\0';
    local_608 = &local_4c8;
    local_4c8 = 0.0;
    lStack_4c0 = 0;
    local_4b8 = 0;
    local_4b0 = 3;
    local_510 = *(undefined4 *)(lVar14 + 0x30);
    _Src = "";
    if (*(char **)(lVar14 + 0x28) != (char *)0x0) {
      _Src = *(char **)(lVar14 + 0x28);
    }
    local_528 = param_2;
    strcpy_s(local_518,0x40,_Src);
    if (&local_4c8 != (double *)(lVar14 + 0x78)) {
      FUN_1805678e0(&local_4c8,*(double *)(lVar14 + 0x78),*(undefined8 *)(lVar14 + 0x80));
    }
    pbVar12 = local_528;
    lVar14 = lStack_4c0 - (longlong)local_4c8;
    pbVar21 = pbVar17;
    if (lVar14 / 0x28 != 0) {
      do {
        lVar1 = (longlong)local_4c8 + (longlong)pbVar17 * 0x28;
        puVar13 = (undefined8 *)resource_find_skeleton_model_warn(lVar14,&local_608,&local_520,0);
        FUN_180567fa0(pbVar12,lVar1,*puVar13);
        if (local_608 != (double *)0x0) {
          (**(code **)((longlong)*local_608 + 0x38))();
        }
        uVar20 = (int)pbVar21 + 1;
        pbVar17 = (byte *)(longlong)(int)uVar20;
        lVar14 = lStack_4c0 - (longlong)local_4c8;
        pbVar21 = (byte *)(ulonglong)uVar20;
      } while (pbVar17 < (byte *)(lVar14 / 0x28));
    }
    local_5e0 = &local_520;
    local_608 = &local_4c8;
    pool_release_all_entries(&local_4c8);
    local_5e0 = &local_520;
    local_520 = rglString_base::vftable;
  }
  lVar14 = local_568;
  FUN_180569d20(local_568,param_2,local_2a8,uVar25);
  FUN_180568a70(lVar14);
  local_5d8 = (longlong *)0x0;
  plStack_5d0 = (longlong *)0x0;
  local_5c8 = (code *)0x0;
  uStack_5c0 = (code *)0x0;
  local_5b8 = 0;
  uStack_5b0 = 0;
  FUN_1804883d0(lVar14,&local_5d8);
  *(int *)(lVar14 + 0x54) =
       uStack_5b0._4_4_ + (int)uStack_5b0 + local_5b8._4_4_ + (int)local_5b8 + uStack_5c0._4_4_ +
       (int)uStack_5c0 + local_5c8._4_4_ + (int)local_5c8 + (int)plStack_5d0 + (int)local_5d8;
  FUN_180567230(local_5a8);
  return;
}




/* FUN_180564ae0 @ 0x180564ae0 */

void FUN_180564ae0(void)

{
  FUN_180567230();
  return;
}




/* FUN_180564b00 @ 0x180564b00 */

void FUN_180564b00(longlong param_1)

{
  pool_release_all_entries();
  *(undefined ***)(param_1 + 8) = rglString_base::vftable;
  return;
}




/* FUN_180564b40 @ 0x180564b40 */

void FUN_180564b40(void)

{
  FUN_180567230();
  return;
}




/* FUN_180564b60 @ 0x180564b60 */

void FUN_180564b60(undefined8 *param_1)

{
  pool_release_all_entries();
  *param_1 = rglString_base::vftable;
  return;
}




/* load_prebaked_animations @ 0x180564ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180565b67) */

void load_prebaked_animations(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  ulonglong uVar10;
  undefined **_Dst;
  void *pvVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined **ppuVar15;
  char *pcVar16;
  undefined8 *puVar17;
  longlong lVar18;
  char *pcVar19;
  longlong lVar20;
  undefined8 *puVar21;
  uint *puVar22;
  char *pcVar23;
  ulonglong uVar24;
  uint uVar25;
  longlong *plVar26;
  undefined2 auStack_33da8 [4];
  undefined8 *puStack_33da0;
  int iStack_33d98;
  undefined8 *puStack_33d90;
  undefined1 auStack_33d88 [4];
  undefined4 uStack_33d84;
  int iStack_33d80;
  int iStack_33d7c;
  undefined **ppuStack_33d78;
  undefined1 *puStack_33d70;
  int iStack_33d68;
  ulonglong uStack_33d60;
  undefined **ppuStack_33d58;
  longlong lStack_33d50;
  undefined4 uStack_33d48;
  ulonglong uStack_33d40;
  undefined ***pppuStack_33d38;
  undefined1 auStack_33d30 [8];
  undefined **ppuStack_33d28;
  undefined **ppuStack_33d20;
  undefined **ppuStack_33d18;
  undefined4 uStack_33d10;
  undefined **ppuStack_33d08;
  undefined1 *puStack_33d00;
  undefined4 uStack_33cf0;
  longlong lStack_33ce8;
  longlong *plStack_33ce0;
  char *pcStack_33cd0;
  undefined8 uStack_33cc8;
  longlong lStack_33cc0;
  longlong lStack_33cb8;
  undefined8 *puStack_33cb0;
  undefined8 *puStack_33ca8;
  undefined8 uStack_33ca0;
  undefined4 uStack_33c98;
  undefined8 uStack_33c90;
  undefined8 uStack_33c88;
  undefined8 uStack_33c80;
  undefined4 uStack_33c78;
  longlong lStack_33c70;
  undefined8 uStack_33c68;
  undefined8 uStack_33c60;
  undefined4 uStack_33c58;
  undefined8 uStack_33c50;
  longlong alStack_33c48 [4];
  undefined **ppuStack_33c28;
  char *pcStack_33c20;
  int iStack_33c18;
  char acStack_33c10 [64];
  undefined8 uStack_33bd0;
  ulonglong uStack_33bc8;
  ulonglong uStack_33bc0;
  undefined4 uStack_33bb8;
  undefined **ppuStack_33ba8;
  char *pcStack_33ba0;
  int iStack_33b98;
  char acStack_33b90 [72];
  undefined8 uStack_33b48;
  undefined8 uStack_33b40;
  undefined8 uStack_33b28;
  undefined4 uStack_33b20;
  undefined8 uStack_33b18;
  undefined8 uStack_33b08;
  undefined1 *puStack_33ae8;
  undefined1 *puStack_33ae0;
  undefined1 **ppuStack_33ad8;
  undefined1 auStack_33ad0 [12288];
  undefined1 *puStack_30ad0;
  code *pcStack_30ac8;
  undefined1 auStack_30ab8 [512];
  undefined1 auStack_308b8 [48];
  longlong alStack_30888 [6];
  undefined1 auStack_30858 [198704];
  
  uStack_33c50 = 0xfffffffffffffffe;
  lStack_33cb8 = *DAT_180d91cf0;
  lVar20 = *(longlong *)(lStack_33cb8 + 0x890) - *(longlong *)(lStack_33cb8 + 0x888) >> 5;
  iStack_33d98 = 0;
  uStack_33cc8 = param_1;
  lStack_33cc0 = lVar20;
  if (0 < (int)lVar20) {
    do {
      iVar8 = iStack_33d98;
      lVar18 = (longlong)iStack_33d98 * 0x20 + *(longlong *)(lStack_33cb8 + 0x888);
      FUN_1807231a0(lVar18,&ppuStack_33d08,"ModuleData/project.mbproj");
      cVar6 = FUN_18071fdd0(&ppuStack_33d08);
      if (cVar6 == '\0') {
        ppuStack_33d08 = rglVarString::vftable;
        if (puStack_33d00 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        _eh_vector_constructor_iterator_(auStack_308b8,0x3088,0x10,memory_pool_init,render_member_dispatch);
        uStack_33b48 = 0;
        uStack_33b40 = 0;
        uStack_33b28 = 0;
        uStack_33b20 = 0;
        uStack_33b18 = 0;
        uStack_33b08 = 0;
        puStack_33ae8 = auStack_33ad0;
        puStack_33ae0 = auStack_33ad0;
        ppuStack_33ad8 = &puStack_30ad0;
        puStack_30ad0 = &LAB_18005e2c0;
        pcStack_30ac8 = pool_allocator_free;
        lStack_33c70 = 0;
        uStack_33c68 = 0;
        uStack_33c60 = 0;
        uStack_33c58 = 10;
        puVar12 = &DAT_180a6d643;
        if (puStack_33d00 != (undefined1 *)0x0) {
          puVar12 = puStack_33d00;
        }
        load_and_parse_xml_file(puVar12,&uStack_33b48,&lStack_33c70);
        uStack_33c90 = 0;
        uStack_33c88 = 0;
        uStack_33c80 = 0;
        uStack_33c78 = 3;
        _eh_vector_constructor_iterator_(auStack_30ab8,0x20,0x10,container_head_init_10,free_if_nonnull);
        plStack_33ce0 = alStack_33c48;
        FUN_180722e70(alStack_33c48,lVar18);
        iVar7 = load_xml_files_for_project(0x1c,"animation","prebaked_animations",&uStack_33b48);
        if (0 < iVar7) {
          iStack_33d7c = 0;
          lStack_33ce8 = 0;
          iVar7 = iStack_33d80;
          iVar8 = iStack_33d98;
          if (0 < iStack_33d80) {
            do {
              pcVar19 = (char *)0x0;
              plStack_33ce0 = (longlong *)(lStack_33ce8 * 0x3088);
              pcVar23 = "base";
              do {
                pcVar16 = pcVar23;
                pcVar23 = pcVar16 + 1;
              } while (*pcVar23 != '\0');
              for (pcVar23 = (char *)alStack_30888[lStack_33ce8 * 0x611]; pcStack_33cd0 = pcVar19,
                  pcVar23 != (char *)0x0; pcVar23 = *(char **)(pcVar23 + 0x58)) {
                pcVar13 = *(char **)pcVar23;
                if (pcVar13 == (char *)0x0) {
                  pcVar13 = &DAT_180e57a6c;
                  pcVar14 = pcVar19;
                }
                else {
                  pcVar14 = *(char **)(pcVar23 + 0x10);
                }
                if (pcVar14 == pcVar16 + -0x180ae7477) {
                  pcVar14 = pcVar14 + (longlong)pcVar13;
                  pcStack_33cd0 = pcVar23;
                  if (pcVar14 <= pcVar13) break;
                  lVar20 = (longlong)&DAT_180ae7478 - (longlong)pcVar13;
                  while (*pcVar13 == pcVar13[lVar20]) {
                    pcVar13 = pcVar13 + 1;
                    if (pcVar14 <= pcVar13) goto LAB_180564ee5;
                  }
                }
              }
LAB_180564ee5:
              pcVar23 = "prebaked_animations";
              do {
                pcVar16 = pcVar23;
                pcVar23 = pcVar16 + 1;
              } while (*pcVar23 != '\0');
              for (pcVar23 = *(char **)(pcStack_33cd0 + 0x30); pcVar13 = pcVar19,
                  pcVar23 != (char *)0x0; pcVar23 = *(char **)(pcVar23 + 0x58)) {
                pcVar14 = *(char **)pcVar23;
                if (pcVar14 == (char *)0x0) {
                  pcVar14 = &DAT_180e57a6c;
                  pcVar9 = pcVar19;
                }
                else {
                  pcVar9 = *(char **)(pcVar23 + 0x10);
                }
                if (pcVar9 == pcVar16 + -0x180b139bf) {
                  pcVar9 = pcVar9 + (longlong)pcVar14;
                  pcVar13 = pcVar23;
                  if (pcVar9 <= pcVar14) break;
                  lVar20 = (longlong)"prebaked_animations" - (longlong)pcVar14;
                  while (*pcVar14 == pcVar14[lVar20]) {
                    pcVar14 = pcVar14 + 1;
                    if (pcVar9 <= pcVar14) goto LAB_180564f56;
                  }
                }
              }
LAB_180564f56:
              pcVar23 = "animation";
              do {
                pcVar16 = pcVar23;
                pcVar23 = pcVar16 + 1;
              } while (*pcVar23 != '\0');
              for (puStack_33d90 = *(undefined8 **)(pcVar13 + 0x30);
                  puStack_33d90 != (undefined8 *)0x0;
                  puStack_33d90 = (undefined8 *)puStack_33d90[0xb]) {
                pcVar23 = (char *)*puStack_33d90;
                if (pcVar23 == (char *)0x0) {
                  pcVar23 = &DAT_180e57a6c;
                  pcVar13 = pcVar19;
                }
                else {
                  pcVar13 = (char *)puStack_33d90[2];
                }
                if (pcVar13 == pcVar16 + -0x180b139f7) {
                  pcVar13 = pcVar13 + (longlong)pcVar23;
                  if (pcVar13 <= pcVar23) goto LAB_180564fdf;
                  lVar20 = (longlong)"animation" - (longlong)pcVar23;
                  while (*pcVar23 == pcVar23[lVar20]) {
                    pcVar23 = pcVar23 + 1;
                    if (pcVar13 <= pcVar23) goto LAB_180564fdf;
                  }
                }
              }
              puStack_33d90 = (undefined8 *)0x0;
LAB_180564fdf:
              puVar17 = puStack_33d90;
              if (puStack_33d90 != (undefined8 *)0x0) {
                do {
                  pcVar19 = (char *)0x0;
                  ppuStack_33c28 = rglConstString<64>::vftable;
                  pcStack_33c20 = acStack_33c10;
                  iStack_33c18 = 0;
                  acStack_33c10[0] = '\0';
                  puStack_33da0 = &uStack_33bd0;
                  uStack_33bd0 = 0;
                  uStack_33bc8 = 0;
                  uStack_33bc0 = 0;
                  uStack_33bb8 = 3;
                  ppuStack_33ba8 = rglConstString<64>::vftable;
                  pcStack_33ba0 = acStack_33b90;
                  iStack_33b98 = 0;
                  acStack_33b90[0] = '\0';
                  pcVar23 = "id";
                  do {
                    pcVar16 = pcVar23;
                    pcVar23 = pcVar16 + 1;
                  } while (*pcVar23 != '\0');
                  puVar21 = (undefined8 *)puVar17[8];
LAB_1805650b2:
                  if (puVar21 != (undefined8 *)0x0) {
                    pcVar23 = (char *)*puVar21;
                    if (pcVar23 == (char *)0x0) {
                      pcVar23 = &DAT_180e57a6c;
                      pcVar13 = pcVar19;
                    }
                    else {
                      pcVar13 = (char *)puVar21[2];
                    }
                    if (pcVar13 != pcVar16 + -0x180aedd9f) goto LAB_180565153;
                    pcVar13 = pcVar23 + (longlong)pcVar13;
                    if (pcVar23 < pcVar13) {
                      lVar20 = (longlong)&DAT_180aedda0 - (longlong)pcVar23;
                      while (*pcVar23 == pcVar23[lVar20]) {
                        pcVar23 = pcVar23 + 1;
                        if (pcVar13 <= pcVar23) goto LAB_1805650f4;
                      }
                      goto LAB_180565153;
                    }
LAB_1805650f4:
                    pcVar23 = &DAT_180e57a6c;
                    if ((char *)puVar21[1] != (char *)0x0) {
                      pcVar23 = (char *)puVar21[1];
                    }
                    lVar20 = -1;
                    do {
                      lVar20 = lVar20 + 1;
                    } while (pcVar23[lVar20] != '\0');
                    if ((int)lVar20 < 0x40) {
                      iStack_33b98 = (int)lVar20;
                      strcpy_s(pcStack_33ba0,0x40,pcVar23);
                    }
                    else {
                      FUN_180722320("Could not set fixed-size(%d) string to: %s",0x40,pcVar23);
                      iStack_33b98 = 0;
                      *pcStack_33ba0 = '\0';
                    }
                  }
                  pcVar23 = "skeleton_name";
                  do {
                    pcVar16 = pcVar23;
                    pcVar23 = pcVar16 + 1;
                  } while (*pcVar23 != '\0');
                  for (puVar21 = (undefined8 *)puVar17[8]; puVar21 != (undefined8 *)0x0;
                      puVar21 = (undefined8 *)puVar21[6]) {
                    pcVar23 = (char *)*puVar21;
                    if (pcVar23 == (char *)0x0) {
                      pcVar23 = &DAT_180e57a6c;
                      pcVar13 = pcVar19;
                    }
                    else {
                      pcVar13 = (char *)puVar21[2];
                    }
                    if (pcVar13 == pcVar16 + -0x180b139e7) {
                      pcVar13 = pcVar13 + (longlong)pcVar23;
                      if (pcVar13 <= pcVar23) {
LAB_1805651e6:
                        pcVar23 = &DAT_180e57a6c;
                        if ((char *)puVar21[1] != (char *)0x0) {
                          pcVar23 = (char *)puVar21[1];
                        }
                        if (ppuStack_33c28 == rglConstString<64>::vftable) {
                          lVar20 = -1;
                          do {
                            lVar20 = lVar20 + 1;
                          } while (pcVar23[lVar20] != '\0');
                          if ((int)lVar20 < 0x40) {
                            iStack_33c18 = (int)lVar20;
                            strcpy_s(pcStack_33c20,0x40,pcVar23);
                          }
                          else {
                            FUN_180722320("Could not set fixed-size(%d) string to: %s",0x40,pcVar23)
                            ;
                            iStack_33c18 = 0;
                            *pcStack_33c20 = '\0';
                          }
                        }
                        else {
                          (*(code *)ppuStack_33c28[2])(&ppuStack_33c28);
                        }
                        break;
                      }
                      lVar20 = (longlong)"skeleton_name" - (longlong)pcVar23;
                      while (*pcVar23 == pcVar23[lVar20]) {
                        pcVar23 = pcVar23 + 1;
                        if (pcVar13 <= pcVar23) goto LAB_1805651e6;
                      }
                    }
                  }
                  pcVar23 = "bone";
                  do {
                    pcVar16 = pcVar23;
                    pcVar23 = pcVar16 + 1;
                  } while (*pcVar23 != '\0');
                  for (puStack_33da0 = (undefined8 *)puVar17[6]; puStack_33da0 != (undefined8 *)0x0;
                      puStack_33da0 = (undefined8 *)puStack_33da0[0xb]) {
                    pcVar23 = (char *)*puStack_33da0;
                    if (pcVar23 == (char *)0x0) {
                      pcVar23 = &DAT_180e57a6c;
                      pcVar13 = pcVar19;
                    }
                    else {
                      pcVar13 = (char *)puStack_33da0[2];
                    }
                    if (pcVar13 == pcVar16 + -0x180afeaf7) {
                      pcVar13 = pcVar13 + (longlong)pcVar23;
                      if (pcVar13 <= pcVar23) goto LAB_1805652f8;
                      lVar20 = (longlong)&DAT_180afeaf8 - (longlong)pcVar23;
                      while (*pcVar23 == pcVar23[lVar20]) {
                        pcVar23 = pcVar23 + 1;
                        if (pcVar13 <= pcVar23) goto LAB_1805652f8;
                      }
                    }
                  }
                  puStack_33da0 = (undefined8 *)0x0;
LAB_1805652f8:
                  puVar21 = puStack_33da0;
                  if (puStack_33da0 != (undefined8 *)0x0) {
                    do {
                      pcVar19 = (char *)0x0;
                      pcVar23 = "index";
                      do {
                        pcVar16 = pcVar23;
                        pcVar23 = pcVar16 + 1;
                      } while (*pcVar23 != '\0');
                      puVar17 = (undefined8 *)puVar21[8];
LAB_180565330:
                      if (puVar17 != (undefined8 *)0x0) {
                        pcVar23 = (char *)*puVar17;
                        if (pcVar23 == (char *)0x0) {
                          pcVar23 = &DAT_180e57a6c;
                          pcVar13 = pcVar19;
                        }
                        else {
                          pcVar13 = (char *)puVar17[2];
                        }
                        if (pcVar13 != pcVar16 + -0x180af27bf) goto LAB_18056544b;
                        pcVar13 = pcVar13 + (longlong)pcVar23;
                        if (pcVar23 < pcVar13) {
                          lVar20 = (longlong)"index" - (longlong)pcVar23;
                          while (*pcVar23 == pcVar23[lVar20]) {
                            pcVar23 = pcVar23 + 1;
                            if (pcVar13 <= pcVar23) goto LAB_180565385;
                          }
                          goto LAB_18056544b;
                        }
LAB_180565385:
                        pcVar23 = &DAT_180e57a6c;
                        if ((char *)puVar17[1] != (char *)0x0) {
                          pcVar23 = (char *)puVar17[1];
                        }
                        uVar10 = 0xffffffffffffffff;
                        do {
                          uVar10 = uVar10 + 1;
                        } while (pcVar23[uVar10] != '\0');
                        if (((uVar10 < 3) || (*pcVar23 != '0')) ||
                           (pcVar16 = "%X", (pcVar23[1] + 0xa8U & 0xdf) != 0)) {
                          pcVar16 = "%u";
                        }
                        sscanf(pcVar23,pcVar16,auStack_33d88);
                      }
                      pppuStack_33d38 = &ppuStack_33d28;
                      ppuStack_33d28 = (undefined **)0x0;
                      ppuStack_33d20 = (undefined **)0x0;
                      ppuStack_33d18 = (undefined **)0x0;
                      uStack_33d10 = 3;
                      auStack_33d30[0] = auStack_33d88[0];
                      ppuStack_33d58 = rglVarString::vftable;
                      uStack_33d40 = 0;
                      lStack_33d50 = 0;
                      uStack_33d48 = 0;
                      pcVar23 = "key_list";
                      do {
                        pcVar16 = pcVar23;
                        pcVar23 = pcVar16 + 1;
                      } while (*pcVar23 != '\0');
                      for (puVar17 = (undefined8 *)puVar21[8]; puVar17 != (undefined8 *)0x0;
                          puVar17 = (undefined8 *)puVar17[6]) {
                        pcVar23 = (char *)*puVar17;
                        if (pcVar23 == (char *)0x0) {
                          pcVar23 = &DAT_180e57a6c;
                          pcVar13 = pcVar19;
                        }
                        else {
                          pcVar13 = (char *)puVar17[2];
                        }
                        if (pcVar13 == pcVar16 + -0x180b139d7) {
                          pcVar13 = pcVar23 + (longlong)pcVar13;
                          if (pcVar13 <= pcVar23) {
LAB_180565488:
                            puVar12 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
                              puVar12 = (undefined1 *)puVar17[1];
                            }
                            (*(code *)rglVarString::vftable[2])(&ppuStack_33d58,puVar12);
                            break;
                          }
                          lVar20 = (longlong)"key_list" - (longlong)pcVar23;
                          while (*pcVar23 == pcVar23[lVar20]) {
                            pcVar23 = pcVar23 + 1;
                            if (pcVar13 <= pcVar23) goto LAB_180565488;
                          }
                        }
                      }
                      puStack_33cb0 = (undefined8 *)0x0;
                      puStack_33ca8 = (undefined8 *)0x0;
                      uStack_33ca0 = 0;
                      uStack_33c98 = 3;
                      auStack_33da8[0] = 0x2c;
                      if (lStack_33d50 != 0) {
                        string_split_by_delimiters(&ppuStack_33d58,&puStack_33cb0,auStack_33da8);
                      }
                      uVar10 = (longlong)puStack_33ca8 - (longlong)puStack_33cb0 >> 5;
                      if (uVar10 != 0) {
                        plVar26 = puStack_33cb0 + 1;
                        do {
                          pcVar23 = "";
                          if ((char *)*plVar26 != (char *)0x0) {
                            pcVar23 = (char *)*plVar26;
                          }
                          iVar8 = sscanf(pcVar23,"%d",&uStack_33d84);
                          if (iVar8 == 1) {
                            if (ppuStack_33d20 < ppuStack_33d18) {
                              *(undefined4 *)ppuStack_33d20 = uStack_33d84;
                              ppuStack_33d20 = (undefined **)((longlong)ppuStack_33d20 + 4);
                            }
                            else {
                              lVar20 = (longlong)ppuStack_33d20 - (longlong)ppuStack_33d28 >> 2;
                              if (lVar20 == 0) {
                                lVar20 = 1;
LAB_18056557e:
                                _Dst = (undefined **)
                                       crash_write_memory_dump_core(DAT_180d9d9a8,lVar20 * 4,
                                                     (undefined1)uStack_33d10);
                              }
                              else {
                                lVar20 = lVar20 * 2;
                                if (lVar20 != 0) goto LAB_18056557e;
                                _Dst = (undefined **)0x0;
                              }
                              ppuVar4 = ppuStack_33d20;
                              ppuVar3 = ppuStack_33d28;
                              ppuVar15 = _Dst;
                              if (ppuStack_33d28 != ppuStack_33d20) {
                                pvVar11 = memmove(_Dst,ppuStack_33d28,
                                                  (longlong)ppuStack_33d20 -
                                                  (longlong)ppuStack_33d28);
                                ppuVar15 = (undefined **)
                                           ((longlong)pvVar11 +
                                           ((longlong)ppuVar4 - (longlong)ppuVar3 >> 2) * 4);
                              }
                              *(undefined4 *)ppuVar15 = uStack_33d84;
                              if (ppuStack_33d28 != (undefined **)0x0) {
                                FUN_18074b280();
                              }
                              ppuStack_33d18 = (undefined **)((longlong)_Dst + lVar20 * 4);
                              ppuStack_33d28 = _Dst;
                              ppuStack_33d20 = (undefined **)((longlong)ppuVar15 + 4);
                            }
                          }
                          uVar25 = (int)pcVar19 + 1;
                          pcVar19 = (char *)(ulonglong)uVar25;
                          plVar26 = plVar26 + 4;
                          puVar21 = puStack_33da0;
                        } while ((ulonglong)(longlong)(int)uVar25 < uVar10);
                      }
                      puVar5 = puStack_33ca8;
                      puVar17 = puStack_33cb0;
                      if (uStack_33bc8 < uStack_33bc0) {
                        uStack_33bc8 = uStack_33bc8 + 0x28;
                        FUN_180567620();
                      }
                      else {
                        FUN_180567740(&uStack_33bd0,auStack_33d30);
                      }
                      pcVar23 = "bone";
                      do {
                        pcVar19 = pcVar23;
                        pcVar23 = pcVar19 + 1;
                      } while (*pcVar23 != '\0');
                      for (puStack_33da0 = (undefined8 *)puVar21[0xb]; puVar2 = puVar17,
                          puStack_33da0 != (undefined8 *)0x0;
                          puStack_33da0 = (undefined8 *)puStack_33da0[0xb]) {
                        pcVar23 = (char *)*puStack_33da0;
                        if (pcVar23 == (char *)0x0) {
                          pcVar23 = &DAT_180e57a6c;
                          pcVar16 = (char *)0x0;
                        }
                        else {
                          pcVar16 = (char *)puStack_33da0[2];
                        }
                        if (pcVar16 == pcVar19 + -0x180afeaf7) {
                          pcVar16 = pcVar16 + (longlong)pcVar23;
                          puVar1 = puStack_33da0;
                          if (pcVar16 <= pcVar23) goto joined_r0x0001805656ce;
                          lVar20 = (longlong)&DAT_180afeaf8 - (longlong)pcVar23;
                          while (*pcVar23 == pcVar23[lVar20]) {
                            pcVar23 = pcVar23 + 1;
                            if (pcVar16 <= pcVar23) goto joined_r0x0001805656ce;
                          }
                        }
                      }
                      puStack_33da0 = (undefined8 *)0x0;
                      puVar1 = puStack_33da0;
joined_r0x0001805656ce:
                      for (; puVar21 = puStack_33da0, puStack_33da0 = puVar1, puVar2 != puVar5;
                          puVar2 = puVar2 + 4) {
                        (**(code **)*puVar2)(puVar2,0);
                        puVar1 = puStack_33da0;
                        puStack_33da0 = puVar21;
                      }
                      if (puVar17 != (undefined8 *)0x0) {
                        FUN_18074b280(puVar17);
                      }
                      ppuStack_33d58 = rglVarString::vftable;
                      if (lStack_33d50 != 0) {
                        FUN_18074b280();
                      }
                      lStack_33d50 = 0;
                      uStack_33d40 = uStack_33d40 & 0xffffffff00000000;
                      ppuStack_33d58 = rglString_base::vftable;
                      pppuStack_33d38 = &ppuStack_33d28;
                      if (ppuStack_33d28 != (undefined **)0x0) {
                        FUN_18074b280();
                      }
                      puVar17 = puStack_33d90;
                      param_1 = uStack_33cc8;
                      if (puVar21 == (undefined8 *)0x0) break;
                    } while( true );
                  }
                  uVar25 = 0;
                  ppuStack_33d78 = rglVarString::vftable;
                  uStack_33d60 = 0;
                  puStack_33d70 = (undefined1 *)0x0;
                  iStack_33d68 = 0;
                  if (iStack_33b98 == 0) {
LAB_18056588b:
                    if ((pcStack_33ba0 != (char *)0x0) &&
                       (iStack_33d68 = 0, puStack_33d70 != (undefined1 *)0x0)) {
                      *puStack_33d70 = 0;
                    }
                  }
                  else {
                    iVar8 = iStack_33b98 + 1;
                    if (iVar8 < 0x10) {
                      iVar8 = 0x10;
                    }
                    puStack_33d70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
                    *puStack_33d70 = 0;
                    uVar10 = (ulonglong)puStack_33d70 & 0xffffffffffc00000;
                    if (uVar10 != 0) {
                      lVar20 = ((longlong)puStack_33d70 - uVar10 >> 0x10) * 0x50 + 0x80 + uVar10;
                      puVar22 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
                      if ((*(byte *)((longlong)puVar22 + 0xe) & 2) == 0) {
                        uVar25 = puVar22[7];
                        if (0x3ffffff < uVar25) {
                          uVar25 = *puVar22 << 0x10;
                        }
                      }
                      else {
                        uVar25 = puVar22[7];
                        if (uVar25 < 0x4000000) {
                          uVar24 = (ulonglong)uVar25;
                        }
                        else {
                          uVar24 = (ulonglong)*puVar22 << 0x10;
                        }
                        if (0x3ffffff < uVar25) {
                          uVar25 = *puVar22 << 0x10;
                        }
                        uVar25 = uVar25 - (int)(((longlong)puStack_33d70 -
                                                (((longlong)((longlong)puVar22 + (-0x80 - uVar10)) /
                                                 0x50) * 0x10000 + uVar10)) % uVar24);
                      }
                    }
                    uStack_33d60 = CONCAT44(uStack_33d60._4_4_,uVar25);
                    if (iStack_33b98 < 1) goto LAB_18056588b;
                    pcVar23 = "";
                    if (pcStack_33ba0 != (char *)0x0) {
                      pcVar23 = pcStack_33ba0;
                    }
                    memcpy(puStack_33d70,pcVar23,(longlong)(iStack_33b98 + 1));
                    iStack_33d68 = iStack_33b98;
                  }
                  FUN_1805671e0();
                  FUN_180567360(param_1,alStack_33c48);
                  lVar20 = alStack_33c48[0];
                  *(int *)(alStack_33c48[0] + 0x30) = iStack_33c18;
                  pcVar23 = "";
                  if (pcStack_33c20 != (char *)0x0) {
                    pcVar23 = pcStack_33c20;
                  }
                  strcpy_s(*(char **)(alStack_33c48[0] + 0x28),0x40,pcVar23);
                  if ((undefined8 *)(lVar20 + 0x78) != &uStack_33bd0) {
                    FUN_1805678e0((undefined8 *)(lVar20 + 0x78),uStack_33bd0,uStack_33bc8);
                  }
                  ppuStack_33d78 = rglVarString::vftable;
                  if (puStack_33d70 != (undefined1 *)0x0) {
                    FUN_18074b280();
                  }
                  puStack_33d70 = (undefined1 *)0x0;
                  uStack_33d60 = uStack_33d60 & 0xffffffff00000000;
                  ppuStack_33d78 = rglString_base::vftable;
                  pcVar23 = "animation";
                  do {
                    pcVar19 = pcVar23;
                    pcVar23 = pcVar19 + 1;
                  } while (*pcVar23 != '\0');
                  for (puStack_33d90 = (undefined8 *)puVar17[0xb];
                      puStack_33d90 != (undefined8 *)0x0;
                      puStack_33d90 = (undefined8 *)puStack_33d90[0xb]) {
                    pcVar23 = (char *)*puStack_33d90;
                    if (pcVar23 == (char *)0x0) {
                      pcVar23 = &DAT_180e57a6c;
                      pcVar16 = (char *)0x0;
                    }
                    else {
                      pcVar16 = (char *)puStack_33d90[2];
                    }
                    if (pcVar16 == pcVar19 + -0x180b139f7) {
                      pcVar16 = pcVar16 + (longlong)pcVar23;
                      if (pcVar16 <= pcVar23) goto LAB_1805659bf;
                      lVar20 = (longlong)"animation" - (longlong)pcVar23;
                      while (*pcVar23 == pcVar23[lVar20]) {
                        pcVar23 = pcVar23 + 1;
                        if (pcVar16 <= pcVar23) goto LAB_1805659bf;
                      }
                    }
                  }
                  puStack_33d90 = (undefined8 *)0x0;
LAB_1805659bf:
                  puVar17 = puStack_33d90;
                  ppuStack_33ba8 = rglString_base::vftable;
                  pppuStack_33d38 = (undefined ***)&uStack_33bd0;
                  pool_release_all_entries(&uStack_33bd0);
                  pppuStack_33d38 = &ppuStack_33c28;
                  ppuStack_33c28 = rglString_base::vftable;
                  iVar7 = iStack_33d80;
                  if (puVar17 == (undefined8 *)0x0) break;
                } while( true );
              }
              lVar18 = lStack_33ce8;
              iVar8 = iStack_33d7c;
              for (lVar20 = *(longlong *)((longlong)alStack_30888 + (longlong)plStack_33ce0);
                  lVar20 != 0; lVar20 = *(longlong *)(lVar20 + 0x58)) {
                *(undefined8 *)(lVar20 + 0x20) = 0;
              }
              *(undefined8 *)((longlong)alStack_30888 + (longlong)plStack_33ce0) = 0;
              for (lVar20 = *(longlong *)((longlong)(alStack_30888 + 2) + (longlong)plStack_33ce0);
                  lVar20 != 0; lVar20 = *(longlong *)(lVar20 + 0x30)) {
                *(undefined8 *)(lVar20 + 0x20) = 0;
              }
              *(undefined8 *)((longlong)(alStack_30888 + 2) + (longlong)plStack_33ce0) = 0;
              memory_pool_clear(auStack_30858 + (longlong)plStack_33ce0);
              iStack_33d7c = iVar8 + 1;
              lStack_33ce8 = lVar18 + 1;
              lVar20 = lStack_33cc0;
              iVar8 = iStack_33d98;
            } while (iStack_33d7c < iVar7);
          }
        }
        _eh_vector_destructor_iterator_(auStack_30ab8,0x20,0x10,free_if_nonnull);
        array_delete_all_and_free(&uStack_33c90);
        if (lStack_33c70 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&puStack_33ae8);
        _eh_vector_destructor_iterator_(auStack_308b8,0x3088,0x10,render_member_dispatch);
        ppuStack_33d08 = rglVarString::vftable;
        if (puStack_33d00 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      uStack_33cf0 = 0;
      puStack_33d00 = (undefined1 *)0x0;
      ppuStack_33d08 = rglString_base::vftable;
      iStack_33d98 = iVar8 + 1;
    } while (iStack_33d98 < (int)lVar20);
  }
  return;
LAB_180565153:
  puVar21 = (undefined8 *)puVar21[6];
  goto LAB_1805650b2;
LAB_18056544b:
  puVar17 = (undefined8 *)puVar17[6];
  goto LAB_180565330;
}




/* FUN_180565b80 @ 0x180565b80 */

void FUN_180565b80(double param_1,longlong *param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  float fVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  int *piVar5;
  void *pvVar6;
  longlong lVar7;
  ushort uVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  ulonglong uVar12;
  int *piVar13;
  int *_Src;
  int *piVar14;
  int iVar15;
  int *piVar16;
  longlong lVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_res18 [4];
  int *local_118;
  int *local_f8;
  int *piStack_f0;
  int *local_e8;
  undefined4 local_e0;
  
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,param_3);
  FUN_1805667c0(param_2,param_4,param_5);
  dVar4 = DAT_180b27018;
  dVar3 = DAT_180b26838;
  if (2 < *(ushort *)(param_2 + 2)) {
    local_f8 = (int *)0x0;
    piStack_f0 = (int *)0x0;
    piVar13 = (int *)0x0;
    local_e8 = (int *)0x0;
    local_e0 = 3;
    piVar11 = (int *)0x0;
    _Src = (int *)0x0;
    uVar8 = 0;
    if (*(ushort *)(param_2 + 2) != 0) {
      local_118 = (int *)0x0;
      piVar10 = piVar13;
      piVar14 = piVar13;
      piVar5 = piVar13;
      piVar16 = piVar13;
      uVar8 = *(ushort *)(param_2 + 2);
      do {
        iVar15 = (int)piVar5;
        if ((iVar15 == 0) || ((int)(uint)uVar8 <= iVar15 + 1)) {
LAB_180565dc1:
          piVar5 = (int *)0x0;
          piVar14 = local_118;
          piVar16 = piVar13;
          if (piVar11 < piVar10) {
            piStack_f0 = piVar11 + 1;
            *piVar11 = iVar15;
            piVar11 = piStack_f0;
          }
          else {
            lVar7 = (longlong)piVar11 - (longlong)_Src >> 2;
            if (lVar7 == 0) {
              lVar17 = 1;
LAB_180565e0b:
              piVar5 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 4,
                                            CONCAT71((int7)((ulonglong)local_118 >> 8),3));
            }
            else {
              lVar17 = lVar7 * 2;
              if (lVar17 != 0) goto LAB_180565e0b;
            }
            piVar10 = piVar5;
            if (_Src != piVar11) {
              pvVar6 = memmove(piVar5,_Src,(longlong)piVar11 - (longlong)_Src);
              piVar10 = (int *)((longlong)pvVar6 + lVar7 * 4);
            }
            *piVar10 = iVar15;
            piVar11 = piVar10 + 1;
            if (_Src != (int *)0x0) {
              FUN_18074b280(_Src);
            }
            piVar10 = piVar5 + lVar17;
            _Src = piVar5;
            local_f8 = piVar5;
            piStack_f0 = piVar11;
            local_e8 = piVar10;
          }
        }
        else {
          lVar17 = param_2[1];
          fVar1 = *(float *)(lVar17 + (longlong)piVar16 * 4);
          lVar2 = *param_2;
          lVar7 = (longlong)piVar16 + 1;
          if (lVar7 <= (longlong)piVar13) {
            pfVar9 = (float *)((longlong)piVar14 + lVar2 + 0x18);
            do {
              dVar18 = (double)((*(float *)(lVar17 + lVar7 * 4) - fVar1) *
                               (DAT_180b26e1c /
                               (*(float *)(lVar17 + 4 + (longlong)piVar13 * 4) - fVar1)));
              dVar20 = dVar4 - dVar18;
              dVar19 = (dVar20 * (double)*(float *)(lVar2 + (longlong)piVar14) +
                       (double)*(float *)(lVar2 + 0x10 + (longlong)local_118) * dVar18) -
                       (double)pfVar9[-2];
              dVar21 = (dVar20 * (double)*(float *)(lVar2 + 4 + (longlong)piVar14) +
                       (double)*(float *)(lVar2 + 0x14 + (longlong)local_118) * dVar18) -
                       (double)pfVar9[-1];
              dVar20 = (dVar20 * (double)*(float *)(lVar2 + 8 + (longlong)piVar14) +
                       (double)*(float *)(lVar2 + 0x18 + (longlong)local_118) * dVar18) -
                       (double)*pfVar9;
              dVar18 = param_1;
              if (param_1 < 0.0) {
                dVar18 = dVar3;
              }
              if (dVar18 * dVar18 <= dVar21 * dVar21 + dVar19 * dVar19 + dVar20 * dVar20)
              goto LAB_180565dc1;
              lVar7 = lVar7 + 1;
              pfVar9 = pfVar9 + 4;
            } while (lVar7 <= (longlong)piVar13);
          }
        }
        piVar5 = (int *)(ulonglong)(iVar15 + 1U);
        piVar13 = (int *)((longlong)piVar13 + 1);
        local_118 = local_118 + 4;
        uVar8 = *(ushort *)(param_2 + 2);
      } while ((int)(iVar15 + 1U) < (int)(uint)uVar8);
    }
    uVar12 = (longlong)piVar11 - (longlong)_Src >> 2;
    if (uVar8 != uVar12) {
      if (uVar12 < 2) {
        local_res18[0] = 0;
        piStack_f0 = _Src;
        vector_push_uint(&local_f8,local_res18);
        local_res18[0] = *(ushort *)(param_2 + 2) - 1;
        vector_push_uint(&local_f8,local_res18);
        _Src = local_f8;
      }
      FUN_180566f90(param_2,&local_f8);
    }
    if (_Src != (int *)0x0) {
      FUN_18074b280(_Src);
    }
  }
  return;
}




/* FUN_180565f70 @ 0x180565f70 */

void FUN_180565f70(double *param_1,double *param_2,double *param_3,double *param_4,double param_5,
                  double param_6,double param_7,double param_8,double param_9,double param_10,
                  double param_11,double param_12,double param_13)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  double dVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  dVar2 = DAT_180b27018;
  uVar8 = SUB84(param_10,0);
  uVar9 = (uint)((ulonglong)param_10 >> 0x20);
  uVar10 = SUB84(param_11,0);
  uVar11 = (uint)((ulonglong)param_11 >> 0x20);
  uVar12 = SUB84(param_12,0);
  uVar13 = (uint)((ulonglong)param_12 >> 0x20);
  uVar14 = SUB84(param_9,0);
  uVar15 = (uint)((ulonglong)param_9 >> 0x20);
  dVar6 = param_5 * param_9 + param_6 * param_10 + param_7 * param_11 + param_8 * param_12;
  if (dVar6 < 0.0) {
    uVar5 = (uint)DAT_180b28970;
    uVar8 = uVar8 ^ uVar5;
    uVar7 = (uint)((ulonglong)DAT_180b28970 >> 0x20);
    uVar9 = uVar9 ^ uVar7;
    uVar10 = uVar10 ^ uVar5;
    uVar11 = uVar11 ^ uVar7;
    uVar12 = uVar12 ^ uVar5;
    uVar13 = uVar13 ^ uVar7;
    uVar14 = uVar14 ^ uVar5;
    uVar15 = uVar15 ^ uVar7;
  }
  uVar5 = SUB84(dVar6,0) & (uint)DAT_180b28960;
  uVar7 = (uint)((ulonglong)dVar6 >> 0x20) & DAT_180b28960._4_4_;
  if (DAT_180b27018 <= (double)CONCAT44(uVar7,uVar5)) {
    dVar6 = DAT_180b27018 - param_13;
  }
  else {
    dVar3 = acos((double)CONCAT44(uVar7,uVar5));
    dVar4 = sin(dVar3);
    dVar4 = dVar2 / dVar4;
    dVar6 = sin(dVar3 - dVar3 * param_13);
    dVar6 = dVar6 * dVar4;
    param_13 = sin(dVar3 * param_13);
    param_13 = param_13 * dVar4;
  }
  dVar4 = (double)CONCAT44(uVar9,uVar8) * param_13 + dVar6 * param_6;
  dVar3 = (double)CONCAT44(uVar11,uVar10) * param_13 + dVar6 * param_7;
  dVar1 = (double)CONCAT44(uVar13,uVar12) * param_13 + dVar6 * param_8;
  dVar6 = (double)CONCAT44(uVar15,uVar14) * param_13 + dVar6 * param_5;
  dVar2 = dVar2 / SQRT(dVar6 * dVar6 + dVar4 * dVar4 + dVar3 * dVar3 + dVar1 * dVar1);
  *param_1 = dVar2 * dVar6;
  *param_4 = dVar2 * dVar1;
  *param_2 = dVar2 * dVar4;
  *param_3 = dVar2 * dVar3;
  return;
}




/* FUN_1805661d0 @ 0x1805661d0 */

void FUN_1805661d0(double param_1,longlong *param_2,undefined1 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  float fVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  uint *puVar8;
  void *pvVar9;
  uint *puVar10;
  ushort uVar11;
  longlong lVar12;
  uint *puVar13;
  uint *puVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint *_Src;
  uint *puVar17;
  float *pfVar18;
  longlong lVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  uint uVar32;
  uint uVar33;
  float fVar34;
  uint local_res18 [2];
  uint *local_148;
  uint *local_140;
  uint *local_138;
  uint *puStack_130;
  uint *local_128;
  undefined4 local_120;
  uint *local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  longlong local_f0;
  undefined8 local_e8;
  
  local_res18[0] = CONCAT31(local_res18[0]._1_3_,param_3);
  local_e8 = 0xfffffffffffffffe;
  FUN_180566c70(param_2,param_4,param_5);
  dVar7 = DAT_180b27018;
  if (2 < *(ushort *)(param_2 + 2)) {
    local_138 = (uint *)0x0;
    puStack_130 = (uint *)0x0;
    puVar10 = (uint *)0x0;
    local_128 = (uint *)0x0;
    local_120 = 3;
    local_res18[0] = 0;
    puVar14 = (uint *)0x0;
    _Src = (uint *)0x0;
    uVar11 = 0;
    if (*(ushort *)(param_2 + 2) != 0) {
      local_118 = (uint *)0x0;
      local_140 = (uint *)0x0;
      local_148 = (uint *)0x0;
      uVar32 = (uint)DAT_180b28970;
      uVar33 = (uint)((ulonglong)DAT_180b28970 >> 0x20);
      puVar13 = puVar10;
      puVar16 = puVar10;
      puVar17 = puVar10;
      puVar8 = puVar10;
      uVar11 = *(ushort *)(param_2 + 2);
      do {
        uVar20 = (uint)puVar8;
        if ((uVar20 == 0) || ((int)(uint)uVar11 <= (int)(uVar20 + 1))) {
LAB_180566609:
          puVar8 = (uint *)0x0;
          puVar10 = local_148;
          puVar16 = puVar17;
          local_140 = local_148;
          local_118 = puVar17;
          if (puVar14 < puVar13) {
            puStack_130 = puVar14 + 1;
            *puVar14 = uVar20;
            puVar14 = puStack_130;
          }
          else {
            lVar12 = (longlong)puVar14 - (longlong)_Src >> 2;
            if (lVar12 == 0) {
              lVar19 = 1;
LAB_180566656:
              puVar8 = (uint *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar19 * 4,
                                             CONCAT71((int7)((ulonglong)local_148 >> 8),3));
            }
            else {
              lVar19 = lVar12 * 2;
              if (lVar19 != 0) goto LAB_180566656;
            }
            puVar13 = puVar8;
            if (_Src != puVar14) {
              pvVar9 = memmove(puVar8,_Src,(longlong)puVar14 - (longlong)_Src);
              puVar13 = (uint *)((longlong)pvVar9 + lVar12 * 4);
            }
            uVar20 = local_res18[0];
            *puVar13 = local_res18[0];
            puVar14 = puVar13 + 1;
            if (_Src != (uint *)0x0) {
              FUN_18074b280(_Src);
            }
            local_128 = puVar8 + lVar19;
            puVar13 = local_128;
            _Src = puVar8;
            local_138 = puVar8;
            puStack_130 = puVar14;
          }
        }
        else {
          local_f0 = param_2[1];
          fVar1 = *(float *)(local_f0 + (longlong)puVar16 * 4);
          lVar19 = *param_2;
          lVar12 = (longlong)puVar16 + 1;
          if (lVar12 <= (longlong)puVar17) {
            fVar34 = DAT_180b26e1c / (*(float *)(local_f0 + 4 + (longlong)puVar17 * 4) - fVar1);
            pfVar18 = (float *)(lVar19 + 0x18 + (longlong)puVar10);
            do {
              dVar29 = (double)*(float *)((longlong)puVar10 + lVar19);
              dVar31 = (double)*(float *)((longlong)puVar10 + lVar19 + 4);
              dVar5 = (double)*(float *)((longlong)puVar10 + lVar19 + 8);
              dVar6 = (double)*(float *)((longlong)puVar10 + lVar19 + 0xc);
              auVar21._0_8_ = dVar6 * dVar6;
              auVar21._8_8_ = 0;
              auVar22._8_8_ = 0;
              auVar22._0_8_ = dVar31 * dVar31 + dVar29 * dVar29 + dVar5 * dVar5 + auVar21._0_8_;
              auVar22 = sqrtpd(auVar21,auVar22);
              dVar27 = dVar7 / auVar22._0_8_;
              dVar25 = (double)*(float *)(lVar19 + 0x10 + (longlong)local_148);
              dVar28 = (double)*(float *)(lVar19 + 0x14 + (longlong)local_148);
              dVar30 = (double)*(float *)(lVar19 + 0x18 + (longlong)local_148);
              dVar26 = (double)*(float *)(lVar19 + 0x1c + (longlong)local_148);
              auVar23._0_8_ = dVar26 * dVar26;
              auVar23._8_8_ = 0;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = dVar25 * dVar25 + dVar28 * dVar28 + dVar30 * dVar30 + auVar23._0_8_;
              auVar22 = sqrtpd(auVar23,auVar3);
              dVar2 = dVar7 / auVar22._0_8_;
              dVar25 = dVar25 * dVar2;
              dVar28 = dVar28 * dVar2;
              dVar30 = dVar30 * dVar2;
              dVar26 = dVar26 * dVar2;
              if (dVar28 * dVar31 * dVar27 + dVar25 * dVar29 * dVar27 + dVar30 * dVar5 * dVar27 +
                  dVar26 * dVar6 * dVar27 < 0.0) {
                dVar25 = (double)CONCAT44((uint)((ulonglong)dVar25 >> 0x20) ^ uVar33,
                                          SUB84(dVar25,0) ^ uVar32);
                dVar28 = (double)CONCAT44((uint)((ulonglong)dVar28 >> 0x20) ^ uVar33,
                                          SUB84(dVar28,0) ^ uVar32);
                dVar30 = (double)CONCAT44((uint)((ulonglong)dVar30 >> 0x20) ^ uVar33,
                                          SUB84(dVar30,0) ^ uVar32);
                dVar26 = (double)CONCAT44((uint)((ulonglong)dVar26 >> 0x20) ^ uVar33,
                                          SUB84(dVar26,0) ^ uVar32);
              }
              FUN_180565f70(&local_110,&local_108,&local_100,&local_f8,dVar29 * dVar27,
                            dVar31 * dVar27,dVar5 * dVar27,dVar6 * dVar27,dVar25,dVar28,dVar30,
                            dVar26,(double)((*(float *)(local_f0 + lVar12 * 4) - fVar1) * fVar34));
              dVar26 = (double)pfVar18[-2];
              dVar29 = (double)pfVar18[-1];
              dVar31 = (double)*pfVar18;
              dVar2 = (double)pfVar18[1];
              auVar24._0_8_ = dVar2 * dVar2;
              auVar24._8_8_ = 0;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = dVar26 * dVar26 + dVar29 * dVar29 + dVar31 * dVar31 + auVar24._0_8_;
              auVar22 = sqrtpd(auVar24,auVar4);
              dVar27 = dVar7 / auVar22._0_8_;
              dVar26 = dVar26 * dVar27;
              dVar29 = dVar29 * dVar27;
              dVar31 = dVar31 * dVar27;
              dVar2 = dVar2 * dVar27;
              if (dVar26 * local_110 + dVar29 * local_108 + dVar31 * local_100 + dVar2 * local_f8 <
                  0.0) {
                dVar26 = (double)CONCAT44((uint)((ulonglong)dVar26 >> 0x20) ^ uVar33,
                                          SUB84(dVar26,0) ^ uVar32);
                dVar29 = (double)CONCAT44((uint)((ulonglong)dVar29 >> 0x20) ^ uVar33,
                                          SUB84(dVar29,0) ^ uVar32);
                dVar31 = (double)CONCAT44((uint)((ulonglong)dVar31 >> 0x20) ^ uVar33,
                                          SUB84(dVar31,0) ^ uVar32);
                dVar2 = (double)CONCAT44((uint)((ulonglong)dVar2 >> 0x20) ^ uVar33,
                                         SUB84(dVar2,0) ^ uVar32);
              }
              dVar27 = dVar26 * local_110 + dVar29 * local_108 + dVar31 * local_100 +
                       dVar2 * local_f8;
              if ((dVar7 < dVar27) || (dVar27 < DAT_180b276d8)) {
                dVar27 = 0.0;
              }
              else {
                dVar27 = acos(dVar27);
                dVar27 = dVar27 + dVar27;
              }
              puVar13 = local_128;
              if (param_1 <= dVar27) goto LAB_180566609;
              lVar12 = lVar12 + 1;
              pfVar18 = pfVar18 + 4;
              puVar10 = local_140;
              puVar16 = local_118;
            } while (lVar12 <= (longlong)puVar17);
          }
        }
        local_res18[0] = uVar20 + 1;
        puVar8 = (uint *)(ulonglong)local_res18[0];
        puVar17 = (uint *)((longlong)puVar17 + 1);
        local_148 = local_148 + 4;
        uVar11 = *(ushort *)(param_2 + 2);
      } while ((int)local_res18[0] < (int)(uint)uVar11);
    }
    uVar15 = (longlong)puVar14 - (longlong)_Src >> 2;
    if (uVar11 != uVar15) {
      if (uVar15 < 2) {
        local_res18[0] = 0;
        puStack_130 = _Src;
        vector_push_uint(&local_138,local_res18);
        local_res18[0] = *(ushort *)(param_2 + 2) - 1;
        vector_push_uint(&local_138,local_res18);
        _Src = local_138;
      }
      FUN_1805670b0(param_2,&local_138);
    }
    if (_Src != (uint *)0x0) {
      FUN_18074b280(_Src);
    }
  }
  return;
}




/* FUN_1805667c0 @ 0x1805667c0 */

void FUN_1805667c0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  float *pfVar8;
  longlong lVar9;
  int *piVar10;
  void *pvVar11;
  longlong lVar12;
  uint uVar13;
  size_t _Size;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int *local_b0;
  undefined4 local_a8;
  
  dVar6 = DAT_180b27018;
  uVar25 = 0xfffffffffffffffe;
  fVar22 = (float)param_3;
  fVar21 = (float)param_2;
  if ((1 < *(ushort *)(param_1 + 2)) && (fVar21 < fVar22)) {
    piVar18 = (int *)0x0;
    uVar3 = 0;
    piVar10 = piVar18;
    piVar14 = piVar18;
    piVar15 = piVar18;
    piVar16 = piVar18;
    if (*(ushort *)(param_1 + 2) != 0) {
      do {
        fVar1 = *(float *)(param_1[1] + (longlong)piVar15);
        uVar13 = (uint)piVar10;
        uVar7 = uVar13;
        if (fVar21 < fVar1) {
          uVar7 = (uint)piVar16;
        }
        piVar16 = (int *)(ulonglong)uVar7;
        if (((0 < (int)uVar13) &&
            (fVar2 = *(float *)(param_1[1] + -4 + (longlong)piVar15), fVar2 < fVar21)) &&
           (fVar21 < fVar1)) {
          dVar5 = (double)fVar2;
          dVar24 = ((double)fVar21 - dVar5) / ((double)fVar1 - dVar5);
          lVar20 = *param_1;
          dVar5 = dVar6 - dVar24;
          dVar23 = dVar5 * (double)*(float *)(lVar20 + -0xc + (longlong)piVar14) +
                   (double)*(float *)(lVar20 + 4 + (longlong)piVar14) * dVar24;
          local_c0 = (int *)CONCAT44((float)dVar23,
                                     (float)(dVar5 * (double)*(float *)(lVar20 + -0x10 +
                                                                       (longlong)piVar14) +
                                            (double)*(float *)(lVar20 + (longlong)piVar14) * dVar24)
                                    );
          uStack_b8 = (int *)CONCAT44(0x7f7fffff,
                                      (float)(dVar5 * (double)*(float *)(lVar20 + -8 +
                                                                        (longlong)piVar14) +
                                             (double)*(float *)(lVar20 + 8 + (longlong)piVar14) *
                                             dVar24));
          FUN_180491920(param_1,param_2,&local_c0,dVar23,uVar25);
          piVar16 = piVar10;
        }
        uVar3 = *(ushort *)(param_1 + 2);
        piVar10 = (int *)(ulonglong)(uVar13 + 1);
        piVar14 = piVar14 + 4;
        piVar15 = piVar15 + 1;
      } while ((int)(uVar13 + 1) < (int)(uint)uVar3);
    }
    uVar7 = (uint)uVar3;
    iVar19 = uVar7 - 1;
    if (uVar7 != 0) {
      pfVar4 = (float *)param_1[1];
      pfVar8 = pfVar4;
      piVar10 = piVar18;
      do {
        fVar21 = *pfVar8 - fVar22;
        iVar19 = (int)piVar10;
        if ((DAT_180b275dc < fVar21) && (fVar21 < DAT_180b26924)) break;
        if ((0 < iVar19) && ((pfVar8[-1] <= fVar22 && fVar22 != pfVar8[-1] && (fVar22 < *pfVar8))))
        {
          lVar12 = (longlong)iVar19;
          lVar20 = lVar12 + -1;
          dVar5 = ((double)fVar22 - (double)pfVar4[lVar20]) /
                  ((double)pfVar4[lVar12] - (double)pfVar4[lVar20]);
          lVar9 = *param_1;
          dVar6 = dVar6 - dVar5;
          dVar24 = dVar6 * (double)*(float *)(lVar9 + 4 + lVar20 * 0x10) +
                   (double)*(float *)(lVar9 + 4 + lVar12 * 0x10) * dVar5;
          local_c0 = (int *)CONCAT44((float)dVar24,
                                     (float)(dVar6 * (double)*(float *)(lVar9 + lVar20 * 0x10) +
                                            (double)*(float *)(lVar9 + lVar12 * 0x10) * dVar5));
          uStack_b8 = (int *)CONCAT44(0x7f7fffff,
                                      (float)(dVar6 * (double)*(float *)(lVar9 + 8 + lVar20 * 0x10)
                                             + (double)*(float *)(lVar9 + 8 + lVar12 * 0x10) * dVar5
                                             ));
          FUN_180491920(param_1,param_3,&local_c0,dVar24,uVar25);
          break;
        }
        uVar13 = iVar19 + 1;
        piVar10 = (int *)(ulonglong)uVar13;
        pfVar8 = pfVar8 + 1;
        iVar19 = uVar7 - 1;
      } while ((int)uVar13 < (int)uVar7);
    }
    if ((0 < (int)piVar16) || (iVar19 < (int)(*(ushort *)(param_1 + 2) - 1))) {
      local_c0 = (int *)0x0;
      uStack_b8 = (int *)0x0;
      local_b0 = (int *)0x0;
      local_a8 = 3;
      piVar10 = (int *)0x0;
      if ((int)piVar16 <= iVar19) {
        piVar14 = piVar10;
        do {
          piVar15 = uStack_b8;
          iVar17 = (int)piVar16;
          if (uStack_b8 < piVar18) {
            *uStack_b8 = iVar17;
            piVar10 = piVar14;
            piVar16 = uStack_b8;
          }
          else {
            lVar9 = (longlong)uStack_b8 - (longlong)piVar14 >> 2;
            lVar20 = lVar9 * 2;
            if (lVar9 == 0) {
              lVar20 = 1;
            }
            piVar10 = (int *)0x0;
            if (lVar20 != 0) {
              piVar10 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar20 * 4,
                                             CONCAT71((int7)((ulonglong)piVar18 >> 8),3));
            }
            piVar16 = piVar10;
            if (piVar14 != piVar15) {
              _Size = (longlong)piVar15 - (longlong)piVar14;
              pvVar11 = memmove(piVar10,piVar14,_Size);
              piVar16 = (int *)((longlong)pvVar11 + ((longlong)_Size >> 2) * 4);
            }
            *piVar16 = iVar17;
            if (piVar14 != (int *)0x0) {
              FUN_18074b280(piVar14);
            }
            piVar18 = piVar10 + lVar20;
            local_c0 = piVar10;
            local_b0 = piVar18;
          }
          uStack_b8 = piVar16 + 1;
          piVar16 = (int *)(ulonglong)(iVar17 + 1U);
          piVar14 = piVar10;
        } while ((int)(iVar17 + 1U) <= iVar19);
      }
      FUN_180566f90(param_1,&local_c0);
      if (piVar10 != (int *)0x0) {
        FUN_18074b280(piVar10);
      }
    }
  }
  return;
}




/* FUN_180566c70 @ 0x180566c70 */

void FUN_180566c70(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  float *pfVar4;
  double dVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  longlong lVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  uint uVar13;
  size_t _Size;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  int *local_68;
  int *piStack_60;
  int *local_58;
  undefined4 local_50;
  
  fVar20 = (float)param_3;
  uVar21 = 0xfffffffffffffffe;
  fVar19 = (float)param_2;
  if ((1 < *(ushort *)(param_1 + 2)) && (fVar19 < fVar20)) {
    piVar12 = (int *)0x0;
    uVar3 = 0;
    piVar10 = piVar12;
    piVar15 = piVar12;
    piVar16 = piVar12;
    if (*(ushort *)(param_1 + 2) != 0) {
      do {
        fVar1 = *(float *)(param_1[1] + (longlong)piVar16);
        uVar13 = (uint)piVar10;
        uVar7 = uVar13;
        if (fVar19 < fVar1) {
          uVar7 = (uint)piVar15;
        }
        piVar15 = (int *)(ulonglong)uVar7;
        if (((0 < (int)uVar13) &&
            (fVar2 = *(float *)(param_1[1] + -4 + (longlong)piVar16), fVar2 < fVar19)) &&
           (fVar19 < fVar1)) {
          dVar5 = (double)fVar2;
          FUN_1805640d0(&local_68,(longlong)(int)(uVar13 - 1) * 0x10 + *param_1,
                        (longlong)(int)uVar13 * 0x10 + *param_1,
                        ((double)fVar19 - dVar5) / ((double)fVar1 - dVar5),uVar21);
          FUN_180491ac0(param_1,param_2,&local_68);
          piVar15 = piVar10;
        }
        uVar3 = *(ushort *)(param_1 + 2);
        piVar10 = (int *)(ulonglong)(uVar13 + 1);
        piVar16 = piVar16 + 1;
      } while ((int)(uVar13 + 1) < (int)(uint)uVar3);
    }
    uVar7 = (uint)uVar3;
    iVar17 = uVar7 - 1;
    if (uVar7 != 0) {
      pfVar4 = (float *)param_1[1];
      pfVar8 = pfVar4;
      piVar10 = piVar12;
      do {
        fVar19 = *pfVar8 - fVar20;
        iVar17 = (int)piVar10;
        if ((DAT_180b275dc < fVar19) && (fVar19 < DAT_180b26924)) break;
        if ((0 < iVar17) && ((pfVar8[-1] <= fVar20 && fVar20 != pfVar8[-1] && (fVar20 < *pfVar8))))
        {
          lVar18 = (longlong)iVar17;
          FUN_1805640d0(&local_68,(lVar18 + -1) * 0x10 + *param_1,lVar18 * 0x10 + *param_1,
                        ((double)fVar20 - (double)pfVar4[lVar18 + -1]) /
                        ((double)pfVar4[lVar18] - (double)pfVar4[lVar18 + -1]),uVar21);
          FUN_180491ac0(param_1,param_3,&local_68);
          break;
        }
        uVar13 = iVar17 + 1;
        piVar10 = (int *)(ulonglong)uVar13;
        pfVar8 = pfVar8 + 1;
        iVar17 = uVar7 - 1;
      } while ((int)uVar13 < (int)uVar7);
    }
    if ((0 < (int)piVar15) || (iVar17 < (int)(*(ushort *)(param_1 + 2) - 1))) {
      local_68 = (int *)0x0;
      piStack_60 = (int *)0x0;
      local_58 = (int *)0x0;
      local_50 = 3;
      piVar10 = (int *)0x0;
      if ((int)piVar15 <= iVar17) {
        piVar16 = piVar10;
        do {
          piVar6 = piStack_60;
          iVar14 = (int)piVar15;
          if (piStack_60 < piVar12) {
            *piStack_60 = iVar14;
            piVar10 = piVar16;
            piVar15 = piStack_60;
          }
          else {
            lVar9 = (longlong)piStack_60 - (longlong)piVar16 >> 2;
            lVar18 = lVar9 * 2;
            if (lVar9 == 0) {
              lVar18 = 1;
            }
            piVar10 = (int *)0x0;
            if (lVar18 != 0) {
              piVar10 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 * 4,
                                             CONCAT71((int7)((ulonglong)piStack_60 >> 8),3));
            }
            piVar15 = piVar10;
            if (piVar16 != piVar6) {
              _Size = (longlong)piVar6 - (longlong)piVar16;
              pvVar11 = memmove(piVar10,piVar16,_Size);
              piVar15 = (int *)((longlong)pvVar11 + ((longlong)_Size >> 2) * 4);
            }
            *piVar15 = iVar14;
            if (piVar16 != (int *)0x0) {
              FUN_18074b280(piVar16);
            }
            piVar12 = piVar10 + lVar18;
            local_68 = piVar10;
            local_58 = piVar12;
          }
          piStack_60 = piVar15 + 1;
          piVar15 = (int *)(ulonglong)(iVar14 + 1U);
          piVar16 = piVar10;
        } while ((int)(iVar14 + 1U) <= iVar17);
      }
      FUN_1805670b0(param_1,&local_68);
      if (piVar10 != (int *)0x0) {
        FUN_18074b280(piVar10);
      }
    }
  }
  return;
}




/* FUN_180566f90 @ 0x180566f90 */

void FUN_180566f90(ulonglong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar3 = param_1[1];
  uVar13 = 0;
  uVar4 = *param_1;
  uVar9 = (longlong)(ulonglong)(uint)((int)param_2[1] - (int)*param_2) >> 2;
  *(short *)(param_1 + 2) = (short)uVar9;
  if ((short)uVar9 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    uVar10 = uVar13;
    if ((uVar9 & 0xffff) != 0) {
      uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(uVar9 & 0xffff) << 4,4);
      uVar9 = (ulonglong)(ushort)param_1[2];
    }
    sVar8 = (short)uVar9;
    *param_1 = uVar10;
    uVar10 = uVar13;
    if ((uVar9 & 0xffff) != 0) {
      uVar10 = crash_write_memory_dump_core(DAT_180d9d9a8,(uVar9 & 0xffff) * 4,4);
      sVar8 = (short)param_1[2];
    }
    param_1[1] = uVar10;
    uVar9 = uVar13;
    uVar10 = uVar13;
    if (sVar8 != 0) {
      do {
        uVar12 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar12;
        lVar11 = (longlong)*(int *)(*param_2 + -4 + uVar9 + 4);
        puVar2 = (undefined4 *)(uVar4 + lVar11 * 0x10);
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        uVar7 = puVar2[3];
        puVar1 = (undefined4 *)(uVar10 + *param_1);
        *puVar1 = *puVar2;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[3] = uVar7;
        *(undefined4 *)(uVar9 + param_1[1]) = *(undefined4 *)(uVar3 + lVar11 * 4);
        uVar9 = uVar9 + 4;
        uVar10 = uVar10 + 0x10;
      } while ((int)uVar12 < (int)(uint)(ushort)param_1[2]);
    }
  }
  if (uVar4 != 0) {
    FUN_18074b280(uVar4);
  }
  if (uVar3 == 0) {
    return;
  }
  FUN_18074b280(uVar3);
  return;
}




/* FUN_1805670b0 @ 0x1805670b0 */

void FUN_1805670b0(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  lVar4 = param_1[1];
  lVar5 = *param_1;
  uVar10 = (longlong)(ulonglong)(uint)((int)param_2[1] - (int)*param_2) >> 2;
  *(short *)(param_1 + 2) = (short)uVar10;
  if ((short)uVar10 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if ((uVar10 & 0xffff) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,(uVar10 & 0xffff) << 4,4);
      uVar10 = (ulonglong)*(ushort *)(param_1 + 2);
    }
    uVar14 = 0;
    sVar9 = (short)uVar10;
    *param_1 = lVar11;
    uVar12 = uVar14;
    if ((uVar10 & 0xffff) != 0) {
      uVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,(uVar10 & 0xffff) * 4,4);
      sVar9 = (short)param_1[2];
    }
    param_1[1] = uVar12;
    uVar10 = uVar14;
    uVar12 = uVar14;
    if (sVar9 != 0) {
      do {
        uVar13 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar13;
        iVar3 = *(int *)(uVar10 + *param_2);
        puVar2 = (undefined4 *)(lVar5 + (longlong)iVar3 * 0x10);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar1 = (undefined4 *)(uVar12 + *param_1);
        *puVar1 = *puVar2;
        puVar1[1] = uVar6;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        *(undefined4 *)(uVar10 + param_1[1]) = *(undefined4 *)(lVar4 + (longlong)iVar3 * 4);
        uVar10 = uVar10 + 4;
        uVar12 = uVar12 + 0x10;
      } while ((int)uVar13 < (int)(uint)*(ushort *)(param_1 + 2));
    }
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  if (lVar4 == 0) {
    return;
  }
  FUN_18074b280(lVar4);
  return;
}




/* FUN_1805671e0 @ 0x1805671e0 */

ulonglong FUN_1805671e0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar2 = 0xcbf29ce484222325;
  pbVar3 = &DAT_180a6d643;
  if (*(byte **)(param_2 + 8) != (byte *)0x0) {
    pbVar3 = *(byte **)(param_2 + 8);
  }
  uVar4 = 0;
  if (*(uint *)(param_2 + 0x10) != 0) {
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar2 = (uVar2 ^ bVar1) * 0x100000001b3;
    } while (uVar4 < *(uint *)(param_2 + 0x10));
  }
  return uVar2;
}




/* FUN_180567230 @ 0x180567230 */

void FUN_180567230(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar5 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[0x13];
        pool_release_all_entries();
        puVar4[4] = rglString_base::vftable;
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        FUN_18074b280(puVar4);
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    uVar6 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar6) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180567360 @ 0x180567360 */

longlong *
FUN_180567360(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             ulonglong param_5)

{
  undefined8 *_Dst;
  size_t _Size;
  longlong lVar1;
  longlong lVar2;
  void *_Dst_00;
  ulonglong uVar3;
  longlong lVar4;
  byte *pbVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar9 = param_5;
  uVar10 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = FUN_1805676d0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar10 * 8),param_4);
  if (lVar2 == 0) {
    FUN_180772c10(param_1 + 0x20,&param_5,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x18),1);
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa0,*(undefined1 *)(param_1 + 0x2c));
    FUN_180722e70(lVar2);
    _Dst = (undefined8 *)(lVar2 + 0x20);
    memset(_Dst,0,0x78);
    *_Dst = rglString_base::vftable;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *_Dst = rglConstString<64>::vftable;
    *(undefined1 **)(lVar2 + 0x28) = (undefined1 *)(lVar2 + 0x38);
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *(undefined1 *)(lVar2 + 0x38) = 0;
    *(undefined8 *)(lVar2 + 0x78) = 0;
    *(undefined8 *)(lVar2 + 0x80) = 0;
    *(undefined8 *)(lVar2 + 0x88) = 0;
    *(undefined4 *)(lVar2 + 0x90) = 3;
    *(undefined8 *)(lVar2 + 0x98) = 0;
    if ((char)param_5 == '\0') {
      _Dst_00 = *(void **)(param_1 + 8);
    }
    else {
      uVar7 = (ulonglong)param_5._4_4_;
      uVar10 = uVar9 % uVar7;
      _Size = uVar7 * 8;
      _Dst_00 = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
      memset(_Dst_00,0,_Size);
      *(undefined8 *)(_Size + (longlong)_Dst_00) = 0xffffffffffffffff;
      uVar9 = 0;
      if (*(longlong *)(param_1 + 0x10) == 0) {
        lVar4 = *(longlong *)(param_1 + 8);
        uVar6 = 0;
      }
      else {
        do {
          lVar4 = *(longlong *)(param_1 + 8);
          lVar1 = *(longlong *)(lVar4 + uVar9 * 8);
          while (lVar1 != 0) {
            pbVar5 = &DAT_180a6d643;
            if (*(byte **)(lVar1 + 8) != (byte *)0x0) {
              pbVar5 = *(byte **)(lVar1 + 8);
            }
            uVar3 = 0xcbf29ce484222325;
            uVar6 = 0;
            if (*(uint *)(lVar1 + 0x10) != 0) {
              do {
                uVar3 = (uVar3 ^ *pbVar5) * 0x100000001b3;
                uVar8 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar8;
                pbVar5 = pbVar5 + 1;
              } while (uVar8 < *(uint *)(lVar1 + 0x10));
            }
            *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 8) = *(undefined8 *)(lVar1 + 0x98);
            *(undefined8 *)(lVar1 + 0x98) = *(undefined8 *)((longlong)_Dst_00 + (uVar3 % uVar7) * 8)
            ;
            *(longlong *)((longlong)_Dst_00 + (uVar3 % uVar7) * 8) = lVar1;
            lVar4 = *(longlong *)(param_1 + 8);
            lVar1 = *(longlong *)(lVar4 + uVar9 * 8);
          }
          uVar9 = uVar9 + 1;
          uVar6 = *(ulonglong *)(param_1 + 0x10);
        } while (uVar9 < uVar6);
      }
      if ((1 < uVar6) && (lVar4 != 0)) {
        FUN_18074b280();
      }
      *(ulonglong *)(param_1 + 0x10) = uVar7;
      *(void **)(param_1 + 8) = _Dst_00;
    }
    *(undefined8 *)(lVar2 + 0x98) = *(undefined8 *)((longlong)_Dst_00 + uVar10 * 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + uVar10 * 8) = lVar2;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    lVar4 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar4 + uVar10 * 8;
    *(undefined1 *)(param_2 + 2) = 1;
  }
  else {
    lVar4 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar4 + uVar10 * 8;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  return param_2;
}




/* FUN_180567620 @ 0x180567620 */

undefined1 *
FUN_180567620(undefined1 *param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  
  *param_1 = *param_2;
  lVar4 = *(longlong *)(param_2 + 0x10) - *(longlong *)(param_2 + 8) >> 2;
  uVar1 = *(uint *)(param_2 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 4,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(longlong *)(param_1 + 0x10) = lVar2;
  *(longlong *)(param_1 + 0x18) = lVar2 + lVar4 * 4;
  pvVar3 = *(void **)(param_1 + 8);
  _Src = *(void **)(param_2 + 8);
  if (_Src != *(void **)(param_2 + 0x10)) {
    _Size = (longlong)*(void **)(param_2 + 0x10) - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 2) * 4);
  }
  *(void **)(param_1 + 0x10) = pvVar3;
  return param_1;
}




/* FUN_1805676d0 @ 0x1805676d0 */

longlong FUN_1805676d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    do {
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar2 == iVar4) {
        if (iVar2 != 0) {
          pbVar3 = *(byte **)(param_3 + 8);
          lVar5 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
          do {
            pbVar1 = pbVar3 + lVar5;
            iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
            if (iVar4 != 0) break;
            pbVar3 = pbVar3 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18056771e:
        if (iVar4 == 0) {
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_18056771e;
      param_2 = *(longlong *)(param_2 + 0x98);
    } while (param_2 != 0);
  }
  return 0;
}




/* FUN_180567740 @ 0x180567740 */

void FUN_180567740(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar5) / 0x28;
  puVar4 = (undefined1 *)0x0;
  if (lVar11 == 0) {
    lVar11 = 1;
  }
  else {
    lVar11 = lVar11 * 2;
    if (lVar11 == 0) goto LAB_1805677c3;
  }
  puVar4 = (undefined1 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x28,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_1805677c3:
  puVar7 = puVar4;
  if (puVar5 != puVar10) {
    lVar9 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 8;
    do {
      *puVar7 = *(undefined1 *)(puVar5 + -8);
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar9 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar9 + (longlong)puVar5);
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 0x28;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 10;
    } while (puVar1 != puVar10);
  }
  FUN_180567620(puVar7,param_2);
  lVar9 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar9) {
    do {
      if (*(longlong *)(lVar8 + 8) != 0) {
        FUN_18074b280();
      }
      lVar8 = lVar8 + 0x28;
    } while (lVar8 != lVar9);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 0x28);
  param_1[2] = (longlong)(puVar4 + lVar11 * 0x28);
  return;
}




/* FUN_1805678e0 @ 0x1805678e0 */

void FUN_1805678e0(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_3 - param_2;
  uVar2 = lVar5 / 0x28;
  lVar3 = *param_1;
  if ((ulonglong)((param_1[2] - lVar3) / 0x28) < uVar2) {
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 0x28,(char)param_1[3]);
    }
    FUN_180567c70(param_2,param_3,lVar3);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar5) {
      do {
        if (*(longlong *)(lVar4 + 8) != 0) {
          FUN_18074b280();
        }
        lVar4 = lVar4 + 0x28;
      } while (lVar4 != lVar5);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar3;
    lVar3 = lVar3 + uVar2 * 0x28;
    param_1[1] = lVar3;
    param_1[2] = lVar3;
    return;
  }
  uVar1 = (param_1[1] - lVar3) / 0x28;
  if (uVar2 <= uVar1) {
    lVar4 = FUN_180567de0(param_2,param_3,lVar3,lVar5,0xfffffffffffffffe);
    lVar3 = param_1[1];
    for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x28) {
      if (*(longlong *)(lVar5 + 8) != 0) {
        FUN_18074b280();
      }
    }
    param_1[1] = lVar4;
    return;
  }
  lVar4 = param_2 + uVar1 * 0x28;
  FUN_180567de0(param_2,lVar4,lVar3,lVar5,0xfffffffffffffffe);
  lVar3 = FUN_180567c70(lVar4,param_3,param_1[1]);
  param_1[1] = lVar3;
  return;
}




/* FUN_180567ab0 @ 0x180567ab0 */

void FUN_180567ab0(int param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)*param_3;
  uVar3 = (ulonglong)param_1;
  uVar4 = uVar3;
  for (; (longlong)uVar3 < (longlong)param_2; uVar3 = uVar3 + 1) {
    lVar1 = *(longlong *)(*(longlong *)*puVar2 + 8) + (longlong)(int)uVar4 * 0x48;
    FUN_180568880(lVar1);
    FUN_1805661d0(*(undefined8 *)(*(longlong *)puVar2[1] + uVar3 * 8),lVar1,*(longlong *)puVar2[1],
                  *(undefined4 *)puVar2[2],*(undefined4 *)puVar2[3]);
    FUN_180568880(lVar1);
    FUN_180565b80(*(undefined8 *)puVar2[5],lVar1 + 0x12);
    uVar4 = (ulonglong)((int)uVar4 + 1);
  }
  return;
}




/* FUN_180567b90 @ 0x180567b90 */

TypeDescriptor * FUN_180567b90(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_af06215c5a2f854b73cee0ebb299ad54>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




/* FUN_180567c70 @ 0x180567c70 */

undefined1 *
FUN_180567c70(longlong *param_1,longlong *param_2,undefined1 *param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if (param_1 != param_2) {
    lVar7 = (longlong)param_3 - (longlong)param_1;
    plVar5 = param_1 + 2;
    do {
      *param_3 = (char)plVar5[-2];
      plVar6 = (longlong *)(lVar7 + -8 + (longlong)plVar5);
      lVar4 = *plVar5 - plVar5[-1] >> 2;
      uVar1 = *(uint *)(plVar5 + 2);
      *(uint *)(lVar7 + 0x10 + (longlong)plVar5) = uVar1;
      if (lVar4 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 4,uVar1 & 0xff,param_4,uVar8);
      }
      *plVar6 = lVar2;
      *(longlong *)(lVar7 + (longlong)plVar5) = lVar2;
      *(longlong *)(lVar7 + 8 + (longlong)plVar5) = lVar2 + lVar4 * 4;
      pvVar3 = (void *)*plVar6;
      _Src = (void *)plVar5[-1];
      if (_Src != (void *)*plVar5) {
        _Size = *plVar5 - (longlong)_Src;
        pvVar3 = memmove(pvVar3,_Src,_Size);
        pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 2) * 4);
      }
      *(void **)(lVar7 + (longlong)plVar5) = pvVar3;
      param_3 = param_3 + 0x28;
      plVar6 = plVar5 + 3;
      plVar5 = plVar5 + 5;
    } while (plVar6 != param_2);
  }
  return param_3;
}




/* FUN_180567d60 @ 0x180567d60 */

void FUN_180567d60(undefined8 *param_1)

{
  pool_release_all_entries();
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* FUN_180567de0 @ 0x180567de0 */

undefined1 * FUN_180567de0(longlong param_1,longlong param_2,undefined1 *param_3)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *_Src_00;
  void *pvVar3;
  ulonglong uVar4;
  void *pvVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  size_t sVar9;
  longlong *plVar10;
  
  lVar6 = (param_2 - param_1) / 0x28;
  if (0 < lVar6) {
    plVar7 = (longlong *)(param_3 + 0x10);
    plVar10 = (longlong *)(param_1 + 8);
    do {
      plVar1 = plVar7 + -1;
      *param_3 = (char)plVar10[-1];
      if (plVar1 != plVar10) {
        pvVar2 = (void *)plVar10[1];
        _Src_00 = (void *)*plVar10;
        pvVar3 = (void *)*plVar1;
        sVar9 = (longlong)pvVar2 - (longlong)_Src_00;
        uVar8 = (longlong)sVar9 >> 2;
        if ((ulonglong)(plVar7[1] - (longlong)pvVar3 >> 2) < uVar8) {
          if (uVar8 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 * 4,(char)plVar7[2]);
          }
          if (_Src_00 != pvVar2) {
            memmove(pvVar3,_Src_00,sVar9);
          }
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          pvVar2 = (void *)((longlong)pvVar3 + uVar8 * 4);
          *plVar1 = (longlong)pvVar3;
          *plVar7 = (longlong)pvVar2;
          plVar7[1] = (longlong)pvVar2;
        }
        else {
          pvVar5 = (void *)*plVar7;
          uVar4 = (longlong)pvVar5 - (longlong)pvVar3 >> 2;
          if (uVar4 < uVar8) {
            sVar9 = uVar4 * 4;
            _Src = (void *)(sVar9 + (longlong)_Src_00);
            if (_Src_00 != _Src) {
              memmove(pvVar3,_Src_00,sVar9);
              pvVar5 = (void *)*plVar7;
            }
            if (_Src != pvVar2) {
              pvVar5 = memmove(pvVar5,_Src,(longlong)pvVar2 - (longlong)_Src);
              pvVar5 = (void *)((longlong)pvVar5 + ((longlong)pvVar2 - (longlong)_Src >> 2) * 4);
            }
            *plVar7 = (longlong)pvVar5;
          }
          else {
            if (_Src_00 != pvVar2) {
              pvVar3 = memmove(pvVar3,_Src_00,sVar9);
              pvVar3 = (void *)((longlong)pvVar3 + uVar8 * 4);
            }
            *plVar7 = (longlong)pvVar3;
          }
        }
      }
      lVar6 = lVar6 + -1;
      param_3 = param_3 + 0x28;
      plVar10 = plVar10 + 5;
      plVar7 = plVar7 + 5;
    } while (0 < lVar6);
  }
  return param_3;
}




/* FUN_180567fa0 @ 0x180567fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180567fa0(longlong param_1,char *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  undefined8 uVar8;
  bool bVar9;
  float fVar10;
  char cVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  float *pfVar15;
  void *pvVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar34;
  float fVar35;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar36;
  float fVar38;
  undefined1 auVar37 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auStack_1c8 [32];
  int local_1a8;
  float local_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  longlong local_178;
  longlong local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  char *local_150;
  longlong local_148;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  fVar10 = DAT_180b26e1c;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  lVar13 = (longlong)*param_2;
  lVar4 = *(longlong *)(param_1 + 8);
  lVar27 = *(longlong *)(param_2 + 8);
  local_1a8 = 0;
  if (*(longlong *)(param_2 + 0x10) - lVar27 >> 2 != 0) {
    local_178 = 0;
    fVar43 = DAT_180b268a0;
    local_170 = param_3;
    local_150 = param_2;
    local_148 = param_1;
    do {
      cVar11 = *local_150;
      iVar23 = *(int *)(local_178 + lVar27);
      local_198 = _DAT_180afe7f0;
      fStack_194 = _UNK_180afe7f4;
      fStack_190 = _UNK_180afe7f8;
      fStack_18c = _UNK_180afe7fc;
      local_188 = _DAT_180afe800;
      fStack_184 = _UNK_180afe804;
      fStack_180 = _UNK_180afe808;
      fStack_17c = _UNK_180afe80c;
      fVar40 = _DAT_180afe800;
      fVar41 = _UNK_180afe804;
      fVar42 = _UNK_180afe808;
      fVar45 = _UNK_180afe80c;
      if (-1 < cVar11) {
        lVar27 = *(longlong *)(local_148 + 8);
        lVar17 = *(longlong *)(local_170 + 0x140);
        fVar46 = (float)iVar23;
        fStack_15c = 3.4028235e+38;
        lVar21 = local_170;
        fVar28 = _DAT_180b28a30;
        fVar29 = _UNK_180b28a34;
        fVar30 = _UNK_180b28a38;
        fVar44 = _UNK_180b28a3c;
        fVar53 = _DAT_180afe7f0;
        fVar47 = _UNK_180afe7f4;
        fVar49 = _UNK_180afe7f8;
        fVar51 = _UNK_180afe7fc;
        do {
          lVar26 = (longlong)cVar11;
          uVar3 = *(ushort *)(lVar27 + 0x10 + lVar26 * 0x48);
          pfVar15 = *(float **)(lVar27 + 8 + lVar26 * 0x48);
          iVar24 = uVar3 - 1;
          if (fVar46 < pfVar15[(ulonglong)uVar3 - 1]) {
            if (*pfVar15 <= fVar46) {
              if (((int)*pfVar15 == 0) && ((int)pfVar15[(ulonglong)uVar3 - 1] == iVar24)) {
                iVar22 = (int)fVar46;
                fVar40 = fVar46 - pfVar15[iVar22];
              }
              else {
                iVar22 = 0;
                if (0 < (int)(uVar3 - 2)) {
                  do {
                    iVar18 = iVar24 + iVar22 >> 1;
                    if (pfVar15[iVar18] <= fVar46) {
                      iVar22 = iVar18;
                      iVar18 = iVar24;
                    }
                    iVar24 = iVar18;
                  } while (iVar22 < iVar24 + -1);
                }
                fVar40 = (fVar46 - pfVar15[iVar22]) /
                         (pfVar15[(longlong)iVar22 + 1] - pfVar15[iVar22]);
              }
            }
            else {
              fVar40 = 0.0;
              iVar22 = 0;
            }
          }
          else {
            iVar22 = uVar3 - 2;
            fVar40 = fVar10;
          }
          lVar19 = (longlong)iVar22;
          if ((fVar46 - pfVar15[lVar19] <= DAT_180b275cc) || (fVar43 <= fVar46 - pfVar15[lVar19])) {
            bVar9 = false;
          }
          else {
            bVar9 = true;
          }
          lVar5 = *(longlong *)(lVar27 + lVar26 * 0x48);
          if (bVar9) {
            pfVar15 = (float *)(lVar5 + lVar19 * 0x10);
            fVar43 = *pfVar15;
            fVar34 = pfVar15[1];
            fVar35 = pfVar15[2];
            fVar45 = pfVar15[3];
            local_198 = fVar53;
            fStack_194 = fVar47;
            fStack_190 = fVar49;
            fStack_18c = fVar51;
          }
          else {
            lVar20 = lVar19 + 1;
            if (fVar43 <= fVar40) {
              if (fVar40 <= DAT_180b26df4) {
                pfVar15 = (float *)(lVar5 + lVar19 * 0x10);
                fVar43 = *pfVar15;
                fVar41 = pfVar15[1];
                fVar42 = pfVar15[2];
                fVar45 = pfVar15[3];
                pfVar15 = (float *)(lVar5 + lVar20 * 0x10);
                fVar34 = fVar42 * pfVar15[2];
                fVar35 = fVar45 * pfVar15[3];
                local_f8 = _DAT_180b28a50;
                uStack_f0 = _UNK_180b28a58;
                auVar33._0_4_ = fVar34 + fVar43 * *pfVar15;
                auVar33._4_4_ = fVar35 + fVar41 * pfVar15[1];
                auVar33._8_4_ = fVar34 + fVar34;
                auVar33._12_4_ = fVar35 + fVar35;
                auVar37._4_12_ = auVar33._4_12_;
                auVar37._0_4_ = auVar33._0_4_ + auVar33._4_4_;
                local_108 = _DAT_180b283f0;
                uStack_100 = _DAT_180b283f8;
                uVar25 = movmskps(iVar22 * 2,auVar37);
                uVar14 = (ulonglong)(uVar25 & 1);
                fVar34 = *(float *)(&local_108 + uVar14 * 2);
                fVar35 = *(float *)(&uStack_100 + uVar14 * 2);
                pfVar15 = (float *)(lVar5 + lVar20 * 0x10);
                fVar36 = *pfVar15;
                fVar38 = pfVar15[2];
                fVar39 = *(float *)((longlong)&local_108 + uVar14 * 0x10 + 4) * pfVar15[1];
                fVar48 = *(float *)((longlong)&uStack_100 + uVar14 * 0x10 + 4) * pfVar15[3];
                if (DAT_180b26dfc < (float)((uint)auVar37._0_4_ & DAT_180b28950)) {
                  fVar50 = fVar10 - fVar40;
                  fVar43 = fVar50 * fVar43 + fVar40 * fVar34 * fVar36;
                  fVar34 = fVar50 * fVar41 + fVar40 * fVar39;
                  fVar35 = fVar50 * fVar42 + fVar40 * fVar35 * fVar38;
                  fVar45 = fVar50 * fVar45 + fVar40 * fVar48;
                  fVar40 = fVar45 * fVar45 + fVar43 * fVar43;
                  fVar41 = fVar35 * fVar35 + fVar34 * fVar34;
                  fVar48 = fVar40 + fVar34 * fVar34 + fVar35 * fVar35;
                  fVar50 = fVar41 + fVar43 * fVar43 + fVar45 * fVar45;
                  auVar31._0_4_ = ram0x000180b27bc0 + fVar41 + fVar40;
                  auVar31._4_4_ = _UNK_180b27bc4 + fVar40 + fVar41;
                  auVar31._8_4_ = _UNK_180b27bc8 + fVar48;
                  auVar31._12_4_ = _UNK_180b27bcc + fVar50;
                  auVar33 = rsqrtps(auVar37,auVar31);
                  fVar42 = auVar33._0_4_;
                  fVar36 = auVar33._4_4_;
                  fVar38 = auVar33._8_4_;
                  fVar39 = auVar33._12_4_;
                  fVar43 = fVar43 * (_DAT_180b28510 - fVar42 * fVar42 * (fVar41 + fVar40)) *
                                    _DAT_180b27fa0 * fVar42;
                  fVar34 = fVar34 * (_UNK_180b28514 - fVar36 * fVar36 * (fVar40 + fVar41)) *
                                    _UNK_180b27fa4 * fVar36;
                  fVar35 = fVar35 * (_UNK_180b28518 - fVar38 * fVar38 * fVar48) *
                                    _UNK_180b27fa8 * fVar38;
                  fVar45 = fVar45 * (_UNK_180b2851c - fVar39 * fVar39 * fVar50) *
                                    _UNK_180b27fac * fVar39;
                  local_198 = fVar53;
                  fStack_194 = fVar47;
                  fStack_190 = fVar49;
                  fStack_18c = fVar51;
                }
                else {
                  local_198 = fVar53;
                  fStack_194 = fVar47;
                  fStack_190 = fVar49;
                  fStack_18c = fVar51;
                  fVar28 = acosf((float)((uint)auVar37._0_4_ & DAT_180b28950));
                  fVar29 = sinf(fVar28);
                  fVar30 = sinf(fVar28 - fVar28 * fVar40);
                  fVar30 = fVar30 * (fVar10 / fVar29);
                  fVar40 = sinf(fVar28 * fVar40);
                  fVar40 = fVar40 * (fVar10 / fVar29);
                  fVar43 = fVar30 * fVar43 + fVar40 * fVar34 * fVar36;
                  fVar34 = fVar30 * fVar41 + fVar40 * fVar39;
                  fVar35 = fVar30 * fVar42 + fVar40 * fVar35 * fVar38;
                  fVar45 = fVar30 * fVar45 + fVar40 * fVar48;
                  lVar21 = local_170;
                  fVar28 = _DAT_180b28a30;
                  fVar29 = _UNK_180b28a34;
                  fVar30 = _UNK_180b28a38;
                  fVar44 = _UNK_180b28a3c;
                }
              }
              else {
                pfVar15 = (float *)(lVar5 + lVar20 * 0x10);
                fVar43 = *pfVar15;
                fVar34 = pfVar15[1];
                fVar35 = pfVar15[2];
                fVar45 = pfVar15[3];
                local_198 = fVar53;
                fStack_194 = fVar47;
                fStack_190 = fVar49;
                fStack_18c = fVar51;
              }
            }
            else {
              pfVar15 = (float *)(lVar5 + lVar19 * 0x10);
              fVar43 = *pfVar15;
              fVar34 = pfVar15[1];
              fVar35 = pfVar15[2];
              fVar45 = pfVar15[3];
              local_198 = fVar53;
              fStack_194 = fVar47;
              fStack_190 = fVar49;
              fStack_18c = fVar51;
            }
          }
          pfVar15 = (float *)(lVar26 * 0x1b0 + 0x80 + lVar17);
          fVar40 = *pfVar15;
          fVar41 = pfVar15[1];
          fVar42 = pfVar15[2];
          fStack_11c = pfVar15[3];
          local_138 = fVar43;
          fStack_134 = fVar34;
          fStack_130 = fVar35;
          fStack_12c = fVar45;
          local_128 = fVar40;
          fStack_124 = fVar41;
          fStack_120 = fVar42;
          pfVar15 = (float *)FUN_1801f0cb0(&local_138,local_118,&local_188);
          fStack_17c = fStack_15c;
          fVar40 = fVar40 + *pfVar15;
          fVar41 = fVar41 + pfVar15[1];
          fVar48 = fVar47 * fVar45;
          fVar50 = fVar49 * fVar34;
          fVar52 = fVar51 * fVar45;
          fVar36 = fVar49 * fVar35;
          fVar38 = fVar35 * fVar47;
          fVar39 = fVar34 * fVar47;
          fVar42 = fVar42 + pfVar15[2];
          cVar11 = *(char *)(lVar26 + 0x100 + lVar21);
          fVar47 = fVar51 * fVar35 * fVar28 + fVar47 * fVar43 * fVar28 +
                   (fVar53 * fVar34 - fVar45 * fVar49);
          fVar49 = fVar48 * fVar29 + fVar49 * fVar43 * fVar29 + (fVar53 * fVar35 - fVar34 * fVar51);
          fVar51 = fVar50 * fVar30 + fVar51 * fVar43 * fVar30 + (fVar53 * fVar45 - fVar38);
          fVar53 = fVar52 * fVar44 + fVar36 * fVar44 + (fVar53 * fVar43 - fVar39);
          fVar45 = fStack_15c;
          fVar43 = DAT_180b268a0;
          local_198 = fVar53;
          fStack_194 = fVar47;
          fStack_190 = fVar49;
          fStack_18c = fVar51;
          local_188 = fVar40;
          fStack_184 = fVar41;
          fStack_180 = fVar42;
          local_168 = fVar40;
          fStack_164 = fVar41;
          fStack_160 = fVar42;
        } while (-1 < cVar11);
      }
      auVar32._0_8_ = (double)fStack_190 * (double)fStack_190;
      auVar32._8_8_ = 0;
      dVar7 = (double)fStack_194 * (double)fStack_194 + auVar32._0_8_ +
              (double)fStack_18c * (double)fStack_18c + (double)local_198 * (double)local_198;
      if (dVar7 <= DAT_180b26af8) {
        fStack_194 = 0.0;
        fStack_190 = 0.0;
        fStack_18c = 0.0;
        local_198 = 1.0;
      }
      else {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = dVar7;
        auVar33 = sqrtpd(auVar32,auVar6);
        dVar7 = DAT_180b27018 / auVar33._0_8_;
        fStack_194 = (float)((double)fStack_194 * dVar7);
        fStack_190 = (float)((double)fStack_190 * dVar7);
        fStack_18c = (float)((double)fStack_18c * dVar7);
        local_198 = (float)((double)local_198 * dVar7);
      }
      uVar3 = *(ushort *)(lVar4 + 0x34 + lVar13 * 0x48);
      iVar24 = 0;
      lVar27 = 0;
      fVar43 = (float)iVar23;
      if (uVar3 != 0) {
        pfVar15 = *(float **)(lVar4 + 0x2c + lVar13 * 0x48);
        do {
          if (fVar43 < *pfVar15) break;
          iVar24 = iVar24 + 1;
          lVar27 = lVar27 + 1;
          pfVar15 = pfVar15 + 1;
        } while (iVar24 < (int)(uint)uVar3);
      }
      uVar25 = uVar3 + 1;
      local_188 = fVar40;
      fStack_184 = fVar41;
      fStack_180 = fVar42;
      fStack_17c = fVar45;
      pvVar16 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar25 * 4,4);
      lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar25 << 4,4);
      if (0 < lVar27) {
        lVar21 = 0;
        lVar26 = lVar27;
        do {
          puVar1 = (undefined8 *)(lVar21 + *(longlong *)(lVar4 + 0x24 + lVar13 * 0x48));
          uVar8 = puVar1[1];
          *(undefined8 *)(lVar21 + lVar17) = *puVar1;
          ((undefined8 *)(lVar21 + lVar17))[1] = uVar8;
          lVar26 = lVar26 + -1;
          lVar21 = lVar21 + 0x10;
        } while (lVar26 != 0);
      }
      if (iVar24 < (int)(uint)*(ushort *)(lVar4 + 0x34 + lVar13 * 0x48)) {
        lVar21 = lVar27 << 4;
        iVar23 = iVar24;
        do {
          iVar23 = iVar23 + 1;
          puVar2 = (undefined8 *)(lVar21 + *(longlong *)(lVar4 + 0x24 + lVar13 * 0x48));
          uVar8 = puVar2[1];
          puVar1 = (undefined8 *)(lVar17 + lVar21 + 0x10);
          *puVar1 = *puVar2;
          puVar1[1] = uVar8;
          lVar21 = lVar21 + 0x10;
        } while (iVar23 < (int)(uint)*(ushort *)(lVar4 + 0x34 + lVar13 * 0x48));
      }
      puVar1 = (undefined8 *)(lVar17 + lVar27 * 0x10);
      *puVar1 = CONCAT44(fStack_194,local_198);
      puVar1[1] = CONCAT44(fStack_18c,fStack_190);
      if (0 < iVar24) {
        memcpy(pvVar16,*(void **)(lVar4 + 0x2c + lVar13 * 0x48),(longlong)iVar24 << 2);
      }
      uVar12 = (uint)*(ushort *)(lVar4 + 0x34 + lVar13 * 0x48);
      if (iVar24 < (int)uVar12) {
        memcpy((void *)((longlong)pvVar16 + (longlong)(iVar24 + 1) * 4),
               (void *)(*(longlong *)(lVar4 + 0x2c + lVar13 * 0x48) + (longlong)iVar24 * 4),
               (longlong)(int)(uVar12 - iVar24) << 2);
      }
      *(float *)((longlong)pvVar16 + lVar27 * 4) = fVar43;
      if (*(longlong *)(lVar4 + 0x2c + lVar13 * 0x48) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar4 + 0x2c + lVar13 * 0x48) = 0;
      if (*(longlong *)(lVar4 + 0x24 + lVar13 * 0x48) != 0) {
        FUN_18074b280();
      }
      *(void **)(lVar4 + 0x2c + lVar13 * 0x48) = pvVar16;
      iVar23 = 0;
      *(longlong *)(lVar4 + 0x24 + lVar13 * 0x48) = lVar17;
      lVar27 = 0;
      *(short *)(lVar4 + 0x34 + lVar13 * 0x48) = (short)uVar25;
      uVar3 = *(ushort *)(lVar4 + 0x46 + lVar13 * 0x48);
      if (uVar3 != 0) {
        pfVar15 = *(float **)(lVar4 + 0x3e + lVar13 * 0x48);
        do {
          if (fVar43 < *pfVar15) break;
          iVar23 = iVar23 + 1;
          lVar27 = lVar27 + 1;
          pfVar15 = pfVar15 + 1;
        } while (iVar23 < (int)(uint)uVar3);
      }
      uVar25 = uVar3 + 1;
      pvVar16 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar25 * 4,4);
      lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar25 << 4,4);
      if (0 < lVar27) {
        lVar21 = 0;
        lVar26 = lVar27;
        do {
          puVar1 = (undefined8 *)(lVar21 + *(longlong *)(lVar4 + 0x36 + lVar13 * 0x48));
          uVar8 = puVar1[1];
          *(undefined8 *)(lVar21 + lVar17) = *puVar1;
          ((undefined8 *)(lVar21 + lVar17))[1] = uVar8;
          lVar26 = lVar26 + -1;
          lVar21 = lVar21 + 0x10;
        } while (lVar26 != 0);
      }
      if (iVar23 < (int)(uint)*(ushort *)(lVar4 + 0x46 + lVar13 * 0x48)) {
        lVar21 = lVar27 << 4;
        iVar24 = iVar23;
        do {
          iVar24 = iVar24 + 1;
          puVar2 = (undefined8 *)(lVar21 + *(longlong *)(lVar4 + 0x36 + lVar13 * 0x48));
          uVar8 = puVar2[1];
          puVar1 = (undefined8 *)(lVar17 + lVar21 + 0x10);
          *puVar1 = *puVar2;
          puVar1[1] = uVar8;
          lVar21 = lVar21 + 0x10;
        } while (iVar24 < (int)(uint)*(ushort *)(lVar4 + 0x46 + lVar13 * 0x48));
      }
      pfVar15 = (float *)(lVar17 + lVar27 * 0x10);
      *pfVar15 = fVar40;
      pfVar15[1] = fVar41;
      pfVar15[2] = fVar42;
      pfVar15[3] = fVar45;
      if (0 < iVar23) {
        memcpy(pvVar16,*(void **)(lVar4 + 0x3e + lVar13 * 0x48),(longlong)iVar23 << 2);
      }
      uVar12 = (uint)*(ushort *)(lVar4 + 0x46 + lVar13 * 0x48);
      if (iVar23 < (int)uVar12) {
        memcpy((void *)((longlong)pvVar16 + (longlong)(iVar23 + 1) * 4),
               (void *)(*(longlong *)(lVar4 + 0x3e + lVar13 * 0x48) + (longlong)iVar23 * 4),
               (longlong)(int)(uVar12 - iVar23) << 2);
      }
      *(float *)((longlong)pvVar16 + lVar27 * 4) = fVar43;
      if (*(longlong *)(lVar4 + 0x3e + lVar13 * 0x48) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar4 + 0x3e + lVar13 * 0x48) = 0;
      if (*(longlong *)(lVar4 + 0x36 + lVar13 * 0x48) != 0) {
        FUN_18074b280();
      }
      fVar43 = DAT_180b268a0;
      local_1a8 = local_1a8 + 1;
      local_178 = local_178 + 4;
      *(void **)(lVar4 + 0x3e + lVar13 * 0x48) = pvVar16;
      *(longlong *)(lVar4 + 0x36 + lVar13 * 0x48) = lVar17;
      *(short *)(lVar4 + 0x46 + lVar13 * 0x48) = (short)uVar25;
      lVar27 = *(longlong *)(local_150 + 8);
    } while ((ulonglong)(longlong)local_1a8 <
             (ulonglong)(*(longlong *)(local_150 + 0x10) - lVar27 >> 2));
  }
  return;
}




/* FUN_180568880 @ 0x180568880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180568880(longlong *param_1)

{
  float *pfVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  longlong lVar12;
  int iVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  
  uVar8 = DAT_180b28980;
  if ((short)param_1[2] != 0) {
    pfVar11 = (float *)*param_1;
    if (*pfVar11 <= 0.0 && *pfVar11 != 0.0) {
      fVar16 = (float)((uint)pfVar11[1] ^ _UNK_180b28984);
      fVar17 = (float)((uint)pfVar11[2] ^ _UNK_180b28988);
      fVar18 = (float)((uint)pfVar11[3] ^ _UNK_180b2898c);
      *pfVar11 = (float)((uint)*pfVar11 ^ DAT_180b28980);
      pfVar11[1] = fVar16;
      pfVar11[2] = fVar17;
      pfVar11[3] = fVar18;
      pfVar11 = (float *)*param_1;
    }
    uVar9 = vec4_normalize(pfVar11);
    dVar7 = DAT_180b27018;
    fVar16 = DAT_180b26e1c;
    dVar6 = DAT_180b26af8;
    iVar13 = 1;
    if (1 < *(ushort *)(param_1 + 2)) {
      lVar12 = 0x10;
      do {
        lVar2 = *param_1;
        dVar23 = (double)*(float *)(lVar12 + 8 + lVar2);
        dVar5 = (double)*(float *)(lVar12 + 4 + lVar2);
        dVar22 = (double)*(float *)(lVar12 + 0xc + lVar2);
        dVar20 = (double)*(float *)(lVar12 + lVar2);
        auVar14._0_8_ = dVar20 * dVar20;
        auVar14._8_8_ = 0;
        dVar4 = dVar5 * dVar5 + dVar23 * dVar23 + dVar22 * dVar22 + auVar14._0_8_;
        if (dVar4 <= dVar6) {
          fVar21 = 0.0;
          fVar17 = 0.0;
          fVar19 = 0.0;
          fVar18 = fVar16;
        }
        else {
          auVar3._8_8_ = 0;
          auVar3._0_8_ = dVar4;
          auVar14 = sqrtpd(auVar14,auVar3);
          dVar4 = dVar7 / auVar14._0_8_;
          fVar21 = (float)(dVar4 * dVar22);
          fVar17 = (float)(dVar4 * dVar23);
          fVar19 = (float)(dVar4 * dVar5);
          fVar18 = (float)(dVar4 * dVar20);
        }
        *(float *)(lVar12 + 4 + lVar2) = fVar19;
        *(float *)(lVar12 + 8 + lVar2) = fVar17;
        *(float *)(lVar12 + 0xc + lVar2) = fVar21;
        *(float *)(lVar12 + lVar2) = fVar18;
        pfVar11 = (float *)(lVar12 + lVar2);
        pfVar1 = (float *)(lVar12 + -0x10 + lVar2);
        fVar17 = pfVar11[3] * pfVar1[3] + *pfVar11 * *pfVar1;
        fVar19 = pfVar11[2] * pfVar1[2] + pfVar11[1] * pfVar1[1];
        auVar15._0_4_ = fVar19 + fVar17;
        auVar15._4_4_ = fVar17 + fVar19;
        auVar15._8_4_ = fVar17 + pfVar11[1] * pfVar1[1] + pfVar11[2] * pfVar1[2];
        auVar15._12_4_ = fVar19 + *pfVar11 * *pfVar1 + pfVar11[3] * pfVar1[3];
        iVar10 = movmskps(uVar9,auVar15);
        if (iVar10 != 0) {
          *(uint *)(lVar12 + 4 + lVar2) = *(uint *)(lVar12 + 4 + lVar2) ^ uVar8;
          *(uint *)(lVar12 + 8 + lVar2) = *(uint *)(lVar12 + 8 + lVar2) ^ uVar8;
          *(uint *)(lVar12 + 0xc + lVar2) = (uint)fVar21 ^ uVar8;
          *(uint *)(lVar12 + lVar2) = (uint)fVar18 ^ uVar8;
        }
        uVar9 = (uint)*(ushort *)(param_1 + 2);
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 0x10;
      } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 2));
    }
  }
  return;
}




/* FUN_180568a70 @ 0x180568a70 */

void FUN_180568a70(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  byte bVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  ulonglong local_res8;
  undefined8 *local_res10;
  undefined1 local_58 [32];
  
  uVar5 = param_1[7];
  lVar6 = 0;
  local_res8 = uVar5;
  if (uVar5 != 0) {
    if (*(longlong *)(uVar5 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(uVar5 + 0x18) = 0;
    FUN_18074b280(uVar5);
  }
  param_1[7] = 0;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,4);
  *puVar3 = param_1;
  *(undefined4 *)(puVar3 + 1) = 0xffffffff;
  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  lVar8 = param_1[1];
  lVar7 = *param_1;
  uVar5 = (lVar8 - lVar7) / 0x4a;
  iVar9 = 0x7fffffff;
  local_res10 = puVar3;
  if ('\0' < (char)uVar5) {
    uVar5 = uVar5 & 0xff;
    do {
      lVar7 = *param_1;
      plVar1 = (longlong *)(lVar6 + lVar7);
      if ((short)plVar1[2] != 0) {
        local_res8 = local_res8 & 0xffffffff00000000;
        FUN_1804921f0(plVar1,*plVar1,&local_res8,local_58,*(undefined1 *)((longlong)plVar1 + 0x12));
        bVar4 = (byte)local_res8 & 0xf;
        iVar2 = (int)local_res8;
        if ((int)local_res8 < 0) {
          iVar2 = (int)local_res8 + 0xf;
          bVar4 = bVar4 - 0x10;
        }
        iVar2 = (int)(float)(ushort)((ushort)(*(uint *)(*plVar1 + (longlong)(iVar2 >> 4) * 2) >>
                                             (bVar4 & 0x1f)) &
                                    (1 << (*(byte *)((longlong)plVar1 + 0x13) & 0x1f)) - 1U);
        if (iVar9 < iVar2) {
          iVar2 = iVar9;
        }
        iVar9 = iVar2;
        lVar7 = *param_1;
      }
      lVar6 = lVar6 + 0x4a;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    lVar8 = param_1[1];
  }
  FUN_180550570(puVar3 + 1,param_1,iVar9,(char)((lVar8 - lVar7) / 0x4a),
                (*(int *)((longlong)param_1 + 0x4c) - iVar9) + 1);
  param_1[7] = (longlong)puVar3;
  return;
}




/* FUN_180568c40 @ 0x180568c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180568c40(longlong *param_1,float *param_2,float *param_3,double param_4)

{
  ulonglong *puVar1;
  uint *puVar2;
  ushort uVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  void *pvVar11;
  byte bVar12;
  byte bVar13;
  ulonglong uVar14;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_e8 [32];
  uint local_c8;
  undefined4 local_b8 [2];
  float local_b0;
  float local_ac;
  float local_a8;
  ulonglong local_a0 [15];
  
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b26c6c;
  local_a0[4] = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar3 = *(ushort *)(param_1 + 2);
  if (uVar3 != 0) {
    pfVar10 = param_2 + 1;
    uVar14 = (ulonglong)uVar3;
    fVar22 = DAT_180b277e8;
    fVar24 = DAT_180b27598;
    do {
      fVar25 = *pfVar10;
      fVar23 = pfVar10[-1];
      fVar21 = pfVar10[1];
      fVar20 = fVar25;
      if (fVar25 < fVar23) {
        fVar20 = fVar23;
      }
      if (fVar20 <= fVar21) {
        fVar20 = fVar21;
      }
      if (fVar20 <= fVar22) {
        fVar20 = fVar22;
      }
      if (fVar25 <= fVar23) {
        fVar23 = fVar25;
      }
      if (fVar21 <= fVar23) {
        fVar23 = fVar21;
      }
      pfVar10 = pfVar10 + 4;
      if (fVar24 <= fVar23) {
        fVar23 = fVar24;
      }
      uVar14 = uVar14 - 1;
      fVar22 = fVar20;
      fVar24 = fVar23;
    } while (uVar14 != 0);
    fVar23 = fVar23 - DAT_180b267dc;
    uVar17 = 1;
    pvVar15 = (void *)0x0;
    iVar9 = 0;
    *(float *)(param_1 + 1) = fVar20 + DAT_180b267dc;
    *(float *)((longlong)param_1 + 0xc) = fVar23;
    if (uVar3 != 0) {
      pvVar11 = pvVar15;
      pfVar10 = param_2;
      do {
        iVar16 = (int)pvVar11;
        fVar22 = *(float *)((longlong)param_1 + 0xc);
        fVar24 = *pfVar10;
        fVar25 = pfVar10[1];
        fVar23 = pfVar10[2];
        local_a0[1] = 0;
        local_a0[2] = 0;
        uVar18 = 1 << ((byte)uVar17 & 0x1f);
        local_a0[3] = 0;
        uVar19 = uVar18 - 1;
        fVar21 = fVar6 / ((*(float *)(param_1 + 1) - fVar22) / (float)uVar19);
        uVar7 = (uint)((fVar24 - fVar22) * fVar21 + fVar5);
        if (uVar18 <= uVar7) {
          uVar7 = uVar19;
        }
        local_a0[0] = (ulonglong)uVar7;
        uVar7 = (uint)((fVar25 - fVar22) * fVar21 + fVar5);
        uVar14 = (ulonglong)uVar7;
        if (uVar18 <= uVar7) {
          uVar14 = (ulonglong)uVar19;
        }
        bVar12 = (byte)uVar17 & 0x1f;
        uVar7 = uVar17;
        if ((int)uVar17 < 0) {
          uVar7 = uVar17 + 0x1f;
          bVar12 = bVar12 - 0x20;
        }
        puVar1 = (ulonglong *)((longlong)local_a0 + (longlong)((int)uVar7 >> 5) * 4);
        *puVar1 = *puVar1 | uVar14 << (bVar12 & 0x3f);
        iVar8 = uVar17 * 2;
        uVar7 = (uint)((fVar23 - fVar22) * fVar21 + fVar5);
        if (uVar18 <= uVar7) {
          uVar7 = uVar19;
        }
        bVar12 = (byte)iVar8 & 0x1f;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x1f;
          bVar12 = bVar12 - 0x20;
        }
        local_b8[0] = 0;
        puVar1 = (ulonglong *)((longlong)local_a0 + (longlong)(iVar8 >> 5) * 4);
        *puVar1 = *puVar1 | (ulonglong)uVar7 << (bVar12 & 0x3f);
        local_c8 = uVar17;
        FUN_180488120(param_1,local_a0,local_b8,&local_b0);
        fVar25 = fVar25 - local_ac;
        fVar23 = fVar23 - local_a8;
        if (param_4 * param_4 <
            (double)((fVar24 - local_b0) * (fVar24 - local_b0) + fVar25 * fVar25 + fVar23 * fVar23))
        {
          uVar17 = uVar17 + 1;
          if (0x1d < (int)uVar17) break;
          iVar16 = iVar16 + -1;
          pfVar10 = pfVar10 + -4;
        }
        pvVar11 = (void *)(ulonglong)(iVar16 + 1U);
        pfVar10 = pfVar10 + 4;
      } while ((int)(iVar16 + 1U) < (int)(uint)*(ushort *)(param_1 + 2));
    }
    uVar3 = *(ushort *)(param_1 + 2);
    *(char *)((longlong)param_1 + 0x12) = (char)uVar17;
    if (uVar3 != 0) {
      iVar9 = ((uint)*(byte *)((longlong)param_1 + 0x13) + (uVar17 & 0xff) * 3) * (uint)uVar3 + -1;
      iVar9 = (((int)(iVar9 + (iVar9 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
      iVar9 = ((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3) + 4;
    }
    pvVar11 = pvVar15;
    if (iVar9 != 0) {
      pvVar11 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,
                                      CONCAT71((uint7)(byte)(uVar3 >> 8),4));
    }
    *param_1 = (longlong)pvVar11;
    memset(pvVar11,0,(longlong)iVar9);
    if ((short)param_1[2] != 0) {
      param_2 = param_2 + 2;
      pvVar11 = pvVar15;
      do {
        fVar22 = *(float *)((longlong)param_1 + 0xc);
        bVar12 = *(byte *)((longlong)param_1 + 0x12);
        fVar24 = param_2[-1];
        fVar25 = *param_2;
        lVar4 = *param_1;
        uVar7 = 1 << (bVar12 & 0x1f);
        iVar9 = (int)pvVar15;
        uVar17 = uVar7 - 1;
        fVar23 = fVar6 / ((*(float *)(param_1 + 1) - fVar22) / (float)uVar17);
        uVar19 = (uint)((param_2[-2] - fVar22) * fVar23 + fVar5);
        if (uVar7 <= uVar19) {
          uVar19 = uVar17;
        }
        bVar13 = (byte)pvVar15 & 0x1f;
        iVar16 = iVar9;
        if (iVar9 < 0) {
          iVar16 = iVar9 + 0x1f;
          bVar13 = bVar13 - 0x20;
        }
        iVar9 = iVar9 + (uint)bVar12;
        puVar1 = (ulonglong *)(lVar4 + (longlong)(iVar16 >> 5) * 4);
        *puVar1 = *puVar1 | (ulonglong)uVar19 << (bVar13 & 0x3f);
        uVar19 = (uint)((fVar24 - fVar22) * fVar23 + fVar5);
        uVar14 = (ulonglong)uVar19;
        if (uVar7 <= uVar19) {
          uVar14 = (ulonglong)uVar17;
        }
        bVar13 = (byte)iVar9 & 0x1f;
        iVar16 = iVar9;
        if (iVar9 < 0) {
          iVar16 = iVar9 + 0x1f;
          bVar13 = bVar13 - 0x20;
        }
        iVar9 = iVar9 + (uint)bVar12;
        puVar1 = (ulonglong *)(lVar4 + (longlong)(iVar16 >> 5) * 4);
        *puVar1 = *puVar1 | uVar14 << (bVar13 & 0x3f);
        uVar19 = (uint)((fVar25 - fVar22) * fVar23 + fVar5);
        if (uVar7 <= uVar19) {
          uVar19 = uVar17;
        }
        bVar13 = (byte)iVar9 & 0x1f;
        iVar16 = iVar9;
        if (iVar9 < 0) {
          iVar16 = iVar9 + 0x1f;
          bVar13 = bVar13 - 0x20;
        }
        iVar9 = iVar9 + (uint)bVar12;
        bVar12 = (byte)iVar9 & 0xf;
        puVar1 = (ulonglong *)(lVar4 + (longlong)(iVar16 >> 5) * 4);
        *puVar1 = *puVar1 | (ulonglong)uVar19 << (bVar13 & 0x3f);
        iVar16 = iVar9;
        if (iVar9 < 0) {
          iVar16 = iVar9 + 0xf;
          bVar12 = bVar12 - 0x10;
        }
        pvVar15 = (void *)(ulonglong)(iVar9 + (uint)*(byte *)((longlong)param_1 + 0x13));
        uVar17 = (int)pvVar11 + 1;
        pvVar11 = (void *)(ulonglong)uVar17;
        fVar22 = *param_3;
        param_2 = param_2 + 4;
        param_3 = param_3 + 1;
        puVar2 = (uint *)(*param_1 + (longlong)(iVar16 >> 4) * 2);
        *puVar2 = *puVar2 | ((int)fVar22 & 0xffffU) << (bVar12 & 0x1f);
      } while ((int)uVar17 < (int)(uint)*(ushort *)(param_1 + 2));
    }
  }
  return;
}




/* FUN_1805690e0 @ 0x1805690e0 */

void FUN_1805690e0(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  puVar9 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar9) / 0x4a) < param_2) {
    puVar5 = (undefined8 *)*param_1;
    lVar2 = ((longlong)puVar9 - (longlong)puVar5) / 0x4a;
    uVar10 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar2 + param_2) {
      uVar10 = lVar2 + param_2;
    }
    puVar3 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar3 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 0x4a,*(undefined1 *)(param_1 + 3),puVar9,
                             0xfffffffffffffffe);
      puVar9 = (undefined8 *)param_1[1];
      puVar5 = (undefined8 *)*param_1;
    }
    puVar4 = puVar3;
    if (puVar5 != puVar9) {
      puVar6 = (undefined8 *)((longlong)puVar3 + 0x1c);
      do {
        *puVar4 = 0;
        *(undefined8 *)((longlong)puVar6 + -0x14) = 0;
        *(undefined4 *)((longlong)puVar6 + -0xc) = 0;
        *(undefined2 *)(puVar6 + 1) = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
        *(undefined2 *)((longlong)puVar6 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar6 + 10) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar6 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x24) = 0;
        puVar4 = (undefined8 *)((longlong)puVar4 + 0x4a);
        lVar2 = (longlong)puVar6 + (0x2e - (longlong)puVar3);
        puVar6 = (undefined8 *)((longlong)puVar6 + 0x4a);
      } while ((undefined8 *)((longlong)puVar5 + lVar2) != puVar9);
    }
    if (param_2 != 0) {
      puVar9 = (undefined8 *)((longlong)puVar4 + 0x1c);
      uVar8 = param_2;
      do {
        *(undefined8 *)((longlong)puVar9 + -0x1c) = 0;
        *(undefined8 *)((longlong)puVar9 + -0x14) = 0;
        *(undefined4 *)((longlong)puVar9 + -0xc) = 0;
        *(undefined2 *)(puVar9 + 1) = 0;
        puVar9[-1] = 0;
        *puVar9 = 0;
        *(undefined2 *)((longlong)puVar9 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar9 + 10) = 0;
        *(undefined8 *)((longlong)puVar9 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar9 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar9 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar9 + 0x24) = 0;
        puVar9 = (undefined8 *)((longlong)puVar9 + 0x4a);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    plVar1 = (longlong *)param_1[1];
    plVar7 = (longlong *)*param_1;
    if (plVar7 != plVar1) {
      do {
        if (plVar7[7] != 0) {
          FUN_18074b280();
        }
        plVar7[7] = 0;
        if (plVar7[8] != 0) {
          FUN_18074b280();
        }
        plVar7[8] = 0;
        if (*(longlong *)((longlong)plVar7 + 0x26) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar7 + 0x26) = 0;
        if (*(longlong *)((longlong)plVar7 + 0x2e) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar7 + 0x2e) = 0;
        if (*(longlong *)((longlong)plVar7 + 0x14) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar7 + 0x14) = 0;
        if (*(longlong *)((longlong)plVar7 + 0x1c) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar7 + 0x1c) = 0;
        if (*plVar7 != 0) {
          FUN_18074b280();
        }
        *plVar7 = 0;
        plVar7 = (longlong *)((longlong)plVar7 + 0x4a);
      } while (plVar7 != plVar1);
      plVar7 = (longlong *)*param_1;
    }
    if (plVar7 != (longlong *)0x0) {
      FUN_18074b280(plVar7);
    }
    *param_1 = puVar3;
    param_1[1] = param_2 * 0x4a + (longlong)puVar4;
    param_1[2] = uVar10 * 0x4a + (longlong)puVar3;
  }
  else {
    if (param_2 != 0) {
      puVar5 = (undefined8 *)((longlong)puVar9 + 0x1c);
      uVar10 = param_2;
      do {
        *puVar9 = 0;
        *(undefined8 *)((longlong)puVar5 + -0x14) = 0;
        *(undefined4 *)((longlong)puVar5 + -0xc) = 0;
        *(undefined2 *)(puVar5 + 1) = 0;
        puVar5[-1] = 0;
        *puVar5 = 0;
        *(undefined2 *)((longlong)puVar5 + 0x1a) = 0;
        *(undefined8 *)((longlong)puVar5 + 10) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x12) = 0;
        *(undefined2 *)((longlong)puVar5 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar5 + 0x24) = 0;
        puVar9 = (undefined8 *)((longlong)puVar9 + 0x4a);
        puVar5 = (undefined8 *)((longlong)puVar5 + 0x4a);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar9 = (undefined8 *)param_1[1];
    }
    param_1[1] = param_2 * 0x4a + (longlong)puVar9;
  }
  return;
}




/* FUN_1805693a0 @ 0x1805693a0 */

void FUN_1805693a0(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)param_1[1];
  lVar5 = *param_1;
  uVar2 = ((longlong)plVar1 - lVar5) / 0x4a;
  if (uVar2 < param_2) {
    lVar4 = param_2 - uVar2;
    FUN_1805690e0(param_1,lVar4,(longlong)plVar1 - lVar5,lVar4,0xfffffffffffffffe);
  }
  else {
    plVar3 = (longlong *)(param_2 * 0x4a + lVar5);
    if (plVar3 != plVar1) {
      do {
        if (plVar3[7] != 0) {
          FUN_18074b280();
        }
        plVar3[7] = 0;
        if (plVar3[8] != 0) {
          FUN_18074b280();
        }
        plVar3[8] = 0;
        if (*(longlong *)((longlong)plVar3 + 0x26) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x26) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x2e) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x2e) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x14) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x14) = 0;
        if (*(longlong *)((longlong)plVar3 + 0x1c) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)((longlong)plVar3 + 0x1c) = 0;
        if (*plVar3 != 0) {
          FUN_18074b280();
        }
        *plVar3 = 0;
        plVar3 = (longlong *)((longlong)plVar3 + 0x4a);
      } while (plVar3 != plVar1);
      lVar5 = *param_1;
    }
    param_1[1] = param_2 * 0x4a + lVar5;
  }
  return;
}




/* FUN_1805694d0 @ 0x1805694d0 */

void FUN_1805694d0(longlong param_1,longlong param_2,int *param_3,int *param_4,float *param_5,
                  int param_6)

{
  ushort *puVar1;
  uint *puVar2;
  ulonglong *puVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float local_58 [12];
  
  iVar13 = 0;
  local_58[0] = *param_5;
  local_58[1] = param_5[1];
  local_58[2] = param_5[2];
  local_58[3] = param_5[3];
  uVar15 = 0;
  fVar18 = 0.0;
  vec4_normalize(local_58);
  pfVar12 = local_58;
  do {
    fVar4 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    uVar7 = (ushort)iVar13;
    fVar17 = (float)((uint)fVar4 & DAT_180b28950);
    if ((float)((uint)fVar4 & DAT_180b28950) <= fVar18) {
      uVar7 = (ushort)uVar15;
      fVar17 = fVar18;
    }
    fVar18 = fVar17;
    iVar13 = iVar13 + 1;
    uVar15 = (ulonglong)uVar7;
  } while (iVar13 < 4);
  bVar5 = local_58[uVar7] != 0.0;
  bVar6 = local_58[uVar7] <= 0.0;
  if (bVar6 && bVar5) {
    local_58[0] = (float)((uint)local_58[0] ^ DAT_180b28980);
    local_58[1] = (float)((uint)local_58[1] ^ DAT_180b28980);
    local_58[2] = (float)((uint)local_58[2] ^ DAT_180b28980);
    local_58[3] = (float)((uint)local_58[3] ^ DAT_180b28980);
  }
  iVar9 = *param_3;
  uVar10 = iVar9 >> 0x1f & 7;
  iVar8 = iVar9 + uVar10;
  iVar13 = iVar9 + 3;
  *param_3 = iVar13;
  puVar1 = (ushort *)((iVar8 >> 3) + param_2);
  *puVar1 = *puVar1 | (ushort)(bVar6 && bVar5) << (((byte)iVar8 & 7) - (char)uVar10 & 0x1f);
  uVar10 = iVar9 + 1 >> 0x1f & 0xf;
  iVar9 = iVar9 + 1 + uVar10;
  iVar8 = *param_4 + 3;
  *param_4 = iVar8;
  uVar16 = 1 << ((byte)param_6 & 0x1f);
  puVar2 = (uint *)(param_2 + (longlong)(iVar9 >> 4) * 2);
  *puVar2 = *puVar2 | (uint)uVar7 << (((byte)iVar9 & 0xf) - (char)uVar10 & 0x1f);
  fVar4 = DAT_180b26c6c;
  fVar18 = *(float *)(param_1 + 0xc);
  uVar10 = uVar16 - 1;
  fVar17 = (*(float *)(param_1 + 8) - fVar18) / (float)uVar10;
  if (uVar7 != 0) {
    uVar14 = (uint)((local_58[0] - fVar18) / fVar17 + DAT_180b26c6c);
    if (uVar16 <= uVar14) {
      uVar14 = uVar10;
    }
    uVar11 = iVar13 >> 0x1f & 0x1f;
    iVar9 = iVar13 + uVar11;
    iVar13 = iVar13 + param_6;
    *param_3 = iVar13;
    puVar3 = (ulonglong *)(param_2 + (longlong)(iVar9 >> 5) * 4);
    *puVar3 = *puVar3 | (ulonglong)uVar14 << (((byte)iVar9 & 0x1f) - (char)uVar11 & 0x3f);
    iVar8 = iVar8 + param_6;
    *param_4 = iVar8;
  }
  if (uVar7 != 1) {
    uVar14 = (uint)((local_58[1] - fVar18) / fVar17 + fVar4);
    if (uVar16 <= uVar14) {
      uVar14 = uVar10;
    }
    uVar11 = iVar13 >> 0x1f & 0x1f;
    iVar9 = iVar13 + uVar11;
    iVar13 = iVar13 + param_6;
    *param_3 = iVar13;
    puVar3 = (ulonglong *)(param_2 + (longlong)(iVar9 >> 5) * 4);
    *puVar3 = *puVar3 | (ulonglong)uVar14 << (((byte)iVar9 & 0x1f) - (char)uVar11 & 0x3f);
    iVar8 = iVar8 + param_6;
    *param_4 = iVar8;
  }
  if (uVar7 != 2) {
    uVar14 = (uint)((local_58[2] - fVar18) / fVar17 + fVar4);
    if (uVar16 <= uVar14) {
      uVar14 = uVar10;
    }
    uVar11 = iVar13 >> 0x1f & 0x1f;
    iVar9 = iVar13 + uVar11;
    iVar13 = iVar13 + param_6;
    *param_3 = iVar13;
    puVar3 = (ulonglong *)(param_2 + (longlong)(iVar9 >> 5) * 4);
    *puVar3 = *puVar3 | (ulonglong)uVar14 << (((byte)iVar9 & 0x1f) - (char)uVar11 & 0x3f);
    iVar8 = iVar8 + param_6;
    *param_4 = iVar8;
  }
  if (uVar7 != 3) {
    uVar14 = (uint)((local_58[3] - fVar18) / fVar17 + fVar4);
    if (uVar16 <= uVar14) {
      uVar14 = uVar10;
    }
    uVar10 = iVar13 >> 0x1f & 0x1f;
    iVar9 = iVar13 + uVar10;
    *param_3 = iVar13 + param_6;
    puVar3 = (ulonglong *)(param_2 + (longlong)(iVar9 >> 5) * 4);
    *puVar3 = *puVar3 | (ulonglong)uVar14 << (((byte)iVar9 & 0x1f) - (char)uVar10 & 0x3f);
    *param_4 = iVar8 + param_6;
  }
  return;
}




/* FUN_180569790 @ 0x180569790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180569790(longlong *param_1,float *param_2,float *param_3,double param_4)

{
  float *pfVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  ushort uVar13;
  int iVar14;
  void *pvVar15;
  byte bVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  void *pvVar20;
  ushort uVar21;
  float *pfVar22;
  ulonglong uVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined1 auStack_158 [32];
  float *local_138;
  uint local_130;
  int local_128;
  int local_124 [3];
  undefined8 local_118;
  undefined8 uStack_110;
  double local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  uVar2 = *(ushort *)(param_1 + 2);
  local_108 = param_4;
  if (uVar2 != 0) {
    pvVar20 = (void *)0x0;
    uVar23 = (ulonglong)uVar2;
    pfVar22 = param_2;
    fVar29 = DAT_180b277e8;
    fVar31 = DAT_180b27598;
    do {
      local_118 = *(undefined8 *)pfVar22;
      uStack_110 = *(undefined8 *)(pfVar22 + 2);
      puVar18 = (uint *)&local_118;
      uVar10 = local_118;
      uVar11 = uStack_110;
      fVar30 = 0.0;
      iVar14 = 0;
      pvVar15 = pvVar20;
      uVar21 = 0;
      do {
        uVar13 = (ushort)pvVar15;
        fVar12 = (float)(*puVar18 & DAT_180b28950);
        if ((float)(*puVar18 & DAT_180b28950) <= fVar30) {
          uVar13 = uVar21;
          fVar12 = fVar30;
        }
        fVar30 = fVar12;
        uVar17 = (int)pvVar15 + 1;
        pvVar15 = (void *)(ulonglong)uVar17;
        puVar18 = puVar18 + 1;
        uVar21 = uVar13;
      } while ((int)uVar17 < 4);
      local_118._4_4_ = (float)((ulonglong)local_118 >> 0x20);
      uStack_110._4_4_ = (float)((ulonglong)uStack_110 >> 0x20);
      pfVar1 = (float *)((longlong)&local_118 + (ulonglong)uVar13 * 4);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        local_118._0_4_ = (float)((uint)(float)local_118 ^ DAT_180b28980);
        local_118._4_4_ = (float)((uint)local_118._4_4_ ^ DAT_180b28980);
        uStack_110._0_4_ = (float)((uint)(float)uStack_110 ^ DAT_180b28980);
        uStack_110._4_4_ = (float)((uint)uStack_110._4_4_ ^ DAT_180b28980);
      }
      if (uVar13 != 0) {
        fVar30 = (float)local_118;
        if ((float)local_118 <= fVar29) {
          fVar30 = fVar29;
        }
        fVar29 = fVar30;
        if ((float)local_118 <= fVar31) {
          fVar31 = (float)local_118;
        }
      }
      if (uVar13 != 1) {
        fVar30 = local_118._4_4_;
        if (local_118._4_4_ <= fVar29) {
          fVar30 = fVar29;
        }
        fVar29 = fVar30;
        if (local_118._4_4_ <= fVar31) {
          fVar31 = local_118._4_4_;
        }
      }
      if (uVar13 != 2) {
        fVar30 = (float)uStack_110;
        if ((float)uStack_110 <= fVar29) {
          fVar30 = fVar29;
        }
        fVar29 = fVar30;
        if ((float)uStack_110 <= fVar31) {
          fVar31 = (float)uStack_110;
        }
      }
      if (uVar13 != 3) {
        fVar30 = uStack_110._4_4_;
        if (uStack_110._4_4_ <= fVar29) {
          fVar30 = fVar29;
        }
        fVar29 = fVar30;
        if (uStack_110._4_4_ <= fVar31) {
          fVar31 = uStack_110._4_4_;
        }
      }
      pfVar22 = pfVar22 + 4;
      uVar23 = uVar23 - 1;
    } while (uVar23 != 0);
    uVar17 = 1;
    fVar31 = fVar31 - DAT_180b267dc;
    *(float *)(param_1 + 1) = fVar29 + DAT_180b267dc;
    *(float *)((longlong)param_1 + 0xc) = fVar31;
    dVar9 = DAT_180b27018;
    pvVar15 = pvVar20;
    pfVar22 = param_2;
    local_118 = uVar10;
    uStack_110 = uVar11;
    if (uVar2 != 0) {
      do {
        iVar19 = (int)pvVar15;
        local_100 = 0;
        local_f8 = 0;
        local_f0 = 0;
        local_e8 = 0;
        local_124[0] = 0;
        local_128 = 0;
        local_138 = pfVar22;
        local_130 = uVar17;
        FUN_1805694d0(param_1,&local_100,local_124,&local_128);
        local_128 = 0;
        local_138 = (float *)CONCAT44(local_138._4_4_,uVar17);
        FUN_1804921f0(param_1,&local_100,&local_128,&local_118);
        dVar33 = (double)local_118._4_4_;
        dVar25 = (double)(float)local_118;
        dVar5 = (double)(float)uStack_110;
        dVar7 = (double)uStack_110._4_4_;
        auVar26._0_8_ = dVar7 * dVar7;
        auVar26._8_8_ = 0;
        dVar4 = (double)*pfVar22;
        dVar34 = (double)pfVar22[1];
        dVar6 = (double)pfVar22[2];
        auVar27._8_8_ = 0;
        auVar27._0_8_ = dVar33 * dVar33 + dVar25 * dVar25 + dVar5 * dVar5 + auVar26._0_8_;
        auVar27 = sqrtpd(auVar26,auVar27);
        dVar24 = dVar9 / auVar27._0_8_;
        dVar8 = (double)pfVar22[3];
        auVar28._0_8_ = dVar8 * dVar8;
        auVar28._8_8_ = 0;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = dVar4 * dVar4 + dVar34 * dVar34 + dVar6 * dVar6 + auVar28._0_8_;
        auVar27 = sqrtpd(auVar28,auVar3);
        dVar32 = dVar9 / auVar27._0_8_;
        dVar24 = dVar32 * dVar34 * dVar24 * dVar33 + dVar32 * dVar4 * dVar24 * dVar25 +
                 dVar32 * dVar6 * dVar24 * dVar5 + dVar32 * dVar8 * dVar24 * dVar7;
        dVar25 = DAT_180b27530;
        if (0.0 <= dVar24) {
          if ((dVar9 < dVar24) || (dVar24 < DAT_180b276d8)) {
            dVar25 = 0.0;
          }
          else {
            dVar24 = acos(dVar24);
            dVar25 = dVar24 + dVar24;
          }
        }
        if (local_108 < dVar25) {
          uVar17 = uVar17 + 1;
          if (0x1d < (int)uVar17) break;
          iVar19 = iVar19 + -1;
          pfVar22 = pfVar22 + -4;
        }
        pvVar15 = (void *)(ulonglong)(iVar19 + 1U);
        pfVar22 = pfVar22 + 4;
      } while ((int)(iVar19 + 1U) < (int)(uint)*(ushort *)(param_1 + 2));
    }
    *(char *)((longlong)param_1 + 0x12) = (char)uVar17;
    if (*(ushort *)(param_1 + 2) != 0) {
      iVar14 = (((uVar17 & 0xff) + 1) * 3 + (uint)*(byte *)((longlong)param_1 + 0x13)) *
               (uint)*(ushort *)(param_1 + 2) + -1;
      iVar14 = (((int)(iVar14 + (iVar14 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
      iVar14 = ((int)(iVar14 + (iVar14 >> 0x1f & 7U)) >> 3) + 4;
    }
    pvVar15 = pvVar20;
    if (iVar14 != 0) {
      pvVar15 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,4);
    }
    *param_1 = (longlong)pvVar15;
    memset(pvVar15,0,(longlong)iVar14);
    local_124[0] = 0;
    local_128 = 0;
    if ((short)param_1[2] != 0) {
      do {
        local_130 = (uint)*(byte *)((longlong)param_1 + 0x12);
        local_138 = param_2 + (longlong)(int)pvVar20 * 4;
        FUN_1805694d0(param_1,*param_1,local_124,&local_128);
        bVar16 = (byte)local_124[0] & 0xf;
        iVar14 = local_124[0];
        if (local_124[0] < 0) {
          iVar14 = local_124[0] + 0xf;
          bVar16 = bVar16 - 0x10;
        }
        local_124[0] = local_124[0] + (uint)*(byte *)((longlong)param_1 + 0x13);
        local_128 = local_128 + (uint)*(byte *)((longlong)param_1 + 0x13);
        uVar17 = (int)pvVar20 + 1;
        pvVar20 = (void *)(ulonglong)uVar17;
        fVar29 = *param_3;
        param_3 = param_3 + 1;
        puVar18 = (uint *)(*param_1 + (longlong)(iVar14 >> 4) * 2);
        *puVar18 = *puVar18 | ((int)fVar29 & 0xffffU) << (bVar16 & 0x1f);
      } while ((int)uVar17 < (int)(uint)*(ushort *)(param_1 + 2));
    }
  }
  return;
}




/* FUN_180569d20 @ 0x180569d20 */

void FUN_180569d20(longlong *param_1,undefined4 *param_2,longlong param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  float *pfVar5;
  char cVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  
  *(undefined4 *)(param_1 + 9) = *param_2;
  uVar2 = *(ushort *)(param_2 + 0xe);
  uVar7 = (ulonglong)uVar2;
  *(ushort *)(param_1 + 6) = uVar2;
  fVar13 = 0.0;
  pfVar5 = *(float **)(param_2 + 0xc);
  cVar6 = '\0';
  fVar14 = fVar13;
  if (uVar2 != 0) {
    do {
      fVar13 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      if (fVar13 <= fVar14) {
        fVar13 = fVar14;
      }
      uVar7 = uVar7 - 1;
      fVar14 = fVar13;
    } while (uVar7 != 0);
  }
  uVar4 = (int)fVar13;
  if ((int)fVar13 < 1) {
    uVar4 = 1;
  }
  for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
    cVar6 = cVar6 + '\x01';
  }
  *(char *)((longlong)param_1 + 0x33) = cVar6;
  FUN_180568c40(param_1 + 4,*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc));
  lVar11 = (longlong)(int)((*(longlong *)(param_2 + 4) - *(longlong *)(param_2 + 2)) / 0x48);
  FUN_1805693a0(param_1);
  if (0 < lVar11) {
    lVar8 = 0;
    lVar9 = 0;
    lVar12 = 0;
    do {
      uVar1 = *(undefined8 *)(param_3 + lVar9 * 8);
      fVar13 = 0.0;
      lVar3 = *(longlong *)(param_2 + 2);
      lVar10 = *param_1 + lVar12;
      uVar2 = *(ushort *)(lVar8 + 0x10 + lVar3);
      *(ushort *)(lVar10 + 0x10) = uVar2;
      pfVar5 = *(float **)(lVar8 + 8 + lVar3);
      if (uVar2 != 0) {
        uVar7 = (ulonglong)uVar2;
        fVar14 = fVar13;
        do {
          fVar13 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          if (fVar13 <= fVar14) {
            fVar13 = fVar14;
          }
          uVar7 = uVar7 - 1;
          fVar14 = fVar13;
        } while (uVar7 != 0);
      }
      uVar4 = (uint)fVar13;
      if ((int)uVar4 < 1) {
        uVar4 = 1;
      }
      cVar6 = '\0';
      for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
        cVar6 = cVar6 + '\x01';
      }
      *(char *)(lVar10 + 0x13) = cVar6;
      FUN_180569790(lVar10,*(undefined8 *)(lVar8 + lVar3),*(undefined8 *)(lVar8 + 8 + lVar3),uVar1);
      FUN_180550980(lVar10 + 0x14,lVar3 + 0x12 + lVar8);
      FUN_180550a80(lVar10 + 0x26,lVar3 + 0x24 + lVar8);
      FUN_180550980(lVar10 + 0x38,lVar3 + 0x36 + lVar8);
      lVar9 = lVar9 + 1;
      lVar12 = lVar12 + 0x4a;
      lVar8 = lVar8 + 0x48;
    } while (lVar9 < lVar11);
  }
  *(undefined4 *)((longlong)param_1 + 0x4c) = param_2[0x18];
  *(undefined4 *)(param_1 + 10) = param_2[0x19];
  return;
}




/* FUN_180569f00 @ 0x180569f00 */

undefined8 * FUN_180569f00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = DepthBufferRasterizer::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180569f30 @ 0x180569f30 */

void FUN_180569f30(undefined8 *param_1)

{
  *param_1 = DepthBufferRasterizer::vftable;
  return;
}




/* FUN_180569f40 @ 0x180569f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180569f40(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined1 auVar8 [16];
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  uint uVar23;
  float fVar30;
  uint uVar31;
  float fVar32;
  uint uVar33;
  float fVar34;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  uint uVar36;
  float fVar37;
  float fVar42;
  float fVar43;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar44;
  float fVar45;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar54;
  int iVar55;
  uint uVar56;
  float fVar59;
  int iVar60;
  uint uVar61;
  float fVar62;
  int iVar63;
  uint uVar64;
  float fVar65;
  int iVar66;
  uint uVar67;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  int iVar68;
  uint uVar69;
  int iVar70;
  uint uVar71;
  int iVar72;
  uint uVar73;
  float fVar74;
  int iVar75;
  uint uVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  float fVar81;
  int iVar82;
  float fVar83;
  int iVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  float fVar93;
  float fVar96;
  float fVar97;
  float fVar98;
  undefined1 auVar94 [16];
  int iVar99;
  int iVar102;
  undefined1 auVar101 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  uint in_stack_00000030;
  longlong in_stack_00000038;
  longlong in_stack_00000040;
  char in_stack_00000048;
  uint in_stack_00000050;
  undefined1 local_208 [4];
  uint local_204;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int local_178 [4];
  uint local_168 [4];
  int local_158 [4];
  uint local_148 [4];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  float local_108 [4];
  float local_f8 [4];
  float local_e8 [4];
  ulonglong local_d8;
  float fVar7;
  float fVar35;
  undefined1 auVar38 [16];
  undefined1 auVar80 [16];
  undefined1 auVar95 [16];
  undefined1 auVar100 [16];
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)local_208;
  uVar14 = 4;
  uVar15 = 0xf;
  uVar11 = in_stack_00000030 + 1;
  local_204 = 0xf;
  uVar23 = 0;
  do {
    uVar16 = uVar23 + 4;
    if (in_stack_00000030 < uVar16) {
      uVar15 = (1 << ((byte)uVar11 & 0x1f)) - 1;
      local_204 = uVar15;
    }
    lVar21 = *(longlong *)(param_1 + 0x28 + (ulonglong)in_stack_00000050 * 8);
    uVar31 = uVar11;
    if (uVar16 <= in_stack_00000030) {
      uVar31 = uVar14;
    }
    uVar14 = uVar31;
    lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48);
    uVar9 = (ulonglong)*(uint *)(lVar20 + (ulonglong)(uVar23 * 3) * 4);
    lVar20 = lVar20 + (ulonglong)(uVar23 * 3) * 4;
    if (in_stack_00000048 == '\0') {
      lVar18 = 0;
      if (1 < uVar14) {
        lVar18 = 0xc;
      }
      lVar19 = 0;
      if (2 < uVar14) {
        lVar19 = 0x18;
      }
      lVar10 = 0;
      if (3 < uVar14) {
        lVar10 = 0x24;
      }
      pfVar1 = (float *)(lVar21 + uVar9 * 0x10);
      fVar81 = *pfVar1;
      fVar6 = pfVar1[1];
      local_108[0] = pfVar1[2];
      local_1e8 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + lVar20) * 0x10);
      fVar83 = *pfVar1;
      fVar74 = pfVar1[1];
      local_108[1] = pfVar1[2];
      fStack_1e4 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + lVar20) * 0x10);
      fVar85 = *pfVar1;
      fVar7 = pfVar1[1];
      local_108[2] = pfVar1[2];
      fStack_1e0 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar10 + lVar20) * 0x10);
      fVar86 = *pfVar1;
      fVar34 = pfVar1[1];
      lVar2 = lVar21 + (ulonglong)*(uint *)(lVar10 + lVar20) * 0x10;
      local_108[3] = *(float *)(lVar2 + 8);
      fStack_1dc = *(float *)(lVar2 + 0xc);
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar20 + 4) * 0x10);
      fVar93 = *pfVar1;
      fVar87 = pfVar1[1];
      fVar37 = pfVar1[2];
      local_1c8 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + 4 + lVar20) * 0x10);
      fVar96 = *pfVar1;
      fVar88 = pfVar1[1];
      fVar42 = pfVar1[2];
      fStack_1c4 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + 4 + lVar20) * 0x10);
      fVar97 = *pfVar1;
      fVar89 = pfVar1[1];
      fVar43 = pfVar1[2];
      fStack_1c0 = pfVar1[3];
      uVar9 = (ulonglong)*(uint *)(lVar10 + 4 + lVar20);
      pfVar1 = (float *)(lVar21 + uVar9 * 0x10);
      fVar98 = *pfVar1;
      fVar90 = pfVar1[1];
      lVar2 = lVar21 + uVar9 * 0x10;
      fVar44 = *(float *)(lVar2 + 8);
      fStack_1bc = *(float *)(lVar2 + 0xc);
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar20 + 8) * 0x10);
      fVar54 = *pfVar1;
      fVar59 = pfVar1[1];
      fVar62 = pfVar1[2];
      fVar65 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + 8 + lVar20) * 0x10);
      fVar22 = *pfVar1;
      fVar30 = pfVar1[1];
      fVar32 = pfVar1[2];
      fVar35 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + 8 + lVar20) * 0x10);
      fVar45 = *pfVar1;
      fVar51 = pfVar1[1];
      fVar52 = pfVar1[2];
      fVar53 = pfVar1[3];
      uVar23 = *(uint *)(lVar10 + 8 + lVar20);
    }
    else {
      lVar18 = 0;
      if (1 < uVar14) {
        lVar18 = 0xc;
      }
      lVar19 = 0;
      if (2 < uVar14) {
        lVar19 = 0x18;
      }
      lVar10 = 0;
      if (3 < uVar14) {
        lVar10 = 0x24;
      }
      pfVar1 = (float *)(lVar21 + uVar9 * 0x10);
      fVar81 = *pfVar1;
      fVar6 = pfVar1[1];
      local_108[0] = pfVar1[2];
      local_1e8 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + lVar20) * 0x10);
      fVar83 = *pfVar1;
      fVar74 = pfVar1[1];
      local_108[1] = pfVar1[2];
      fStack_1e4 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + lVar20) * 0x10);
      fVar85 = *pfVar1;
      fVar7 = pfVar1[1];
      local_108[2] = pfVar1[2];
      fStack_1e0 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar10 + lVar20) * 0x10);
      fVar86 = *pfVar1;
      fVar34 = pfVar1[1];
      lVar2 = lVar21 + (ulonglong)*(uint *)(lVar10 + lVar20) * 0x10;
      local_108[3] = *(float *)(lVar2 + 8);
      fStack_1dc = *(float *)(lVar2 + 0xc);
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar20 + 8) * 0x10);
      fVar93 = *pfVar1;
      fVar87 = pfVar1[1];
      fVar37 = pfVar1[2];
      local_1c8 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + 8 + lVar20) * 0x10);
      fVar96 = *pfVar1;
      fVar88 = pfVar1[1];
      fVar42 = pfVar1[2];
      fStack_1c4 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + 8 + lVar20) * 0x10);
      fVar97 = *pfVar1;
      fVar89 = pfVar1[1];
      fVar43 = pfVar1[2];
      fStack_1c0 = pfVar1[3];
      uVar9 = (ulonglong)*(uint *)(lVar10 + 8 + lVar20);
      pfVar1 = (float *)(lVar21 + uVar9 * 0x10);
      fVar98 = *pfVar1;
      fVar90 = pfVar1[1];
      lVar2 = lVar21 + uVar9 * 0x10;
      fVar44 = *(float *)(lVar2 + 8);
      fStack_1bc = *(float *)(lVar2 + 0xc);
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar20 + 4) * 0x10);
      fVar54 = *pfVar1;
      fVar59 = pfVar1[1];
      fVar62 = pfVar1[2];
      fVar65 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar18 + 4 + lVar20) * 0x10);
      fVar22 = *pfVar1;
      fVar30 = pfVar1[1];
      fVar32 = pfVar1[2];
      fVar35 = pfVar1[3];
      pfVar1 = (float *)(lVar21 + (ulonglong)*(uint *)(lVar19 + 4 + lVar20) * 0x10);
      fVar45 = *pfVar1;
      fVar51 = pfVar1[1];
      fVar52 = pfVar1[2];
      fVar53 = pfVar1[3];
      uVar23 = *(uint *)(lVar10 + 4 + lVar20);
    }
    iVar68 = (int)fVar6;
    iVar70 = (int)fVar74;
    iVar72 = (int)fVar7;
    iVar75 = (int)fVar34;
    pfVar1 = (float *)(lVar21 + (ulonglong)uVar23 * 0x10);
    lVar21 = lVar21 + (ulonglong)uVar23 * 0x10;
    uVar3 = *(undefined4 *)(lVar21 + 8);
    auVar77._0_8_ = CONCAT44(fVar32,fVar62);
    auVar77._8_4_ = fVar52;
    auVar77._12_4_ = uVar3;
    auVar103._0_4_ = (int)fVar59;
    auVar103._4_4_ = (int)fVar30;
    auVar103._8_4_ = (int)fVar51;
    auVar103._12_4_ = (int)pfVar1[1];
    iVar99 = (int)fVar54;
    iVar102 = (int)fVar22;
    auVar100._0_8_ = CONCAT44(iVar102,iVar99);
    auVar100._8_4_ = (int)fVar45;
    auVar100._12_4_ = (int)*pfVar1;
    auVar104._0_4_ = (int)fVar87;
    auVar104._4_4_ = (int)fVar88;
    auVar104._8_4_ = (int)fVar89;
    auVar104._12_4_ = (int)fVar90;
    auVar92._8_4_ = fVar52;
    auVar92._0_8_ = auVar77._0_8_;
    auVar92._12_4_ = uVar3;
    iVar55 = (int)fVar81;
    iVar60 = (int)fVar83;
    auVar39._4_4_ = iVar60;
    auVar39._0_4_ = iVar55;
    iVar63 = (int)fVar85;
    iVar66 = (int)fVar86;
    iVar82 = (int)fVar93;
    iVar84 = (int)fVar96;
    auVar101._0_8_ = CONCAT44(iVar84,iVar82);
    auVar101._8_4_ = (int)fVar97;
    auVar101._12_4_ = (int)fVar98;
    auVar39._8_4_ = iVar60;
    auVar39._12_4_ = iVar70;
    auVar38._8_8_ = auVar39._8_8_;
    auVar38._4_4_ = iVar68;
    auVar38._0_4_ = iVar55;
    auVar25._4_4_ = iVar72;
    auVar25._0_4_ = iVar63;
    auVar25._8_4_ = iVar66;
    auVar25._12_4_ = iVar75;
    local_138 = packssdw(auVar38,auVar25);
    auVar47._4_4_ = auVar104._8_4_;
    auVar47._0_4_ = auVar101._8_4_;
    auVar47._8_4_ = auVar101._12_4_;
    auVar47._12_4_ = auVar104._12_4_;
    auVar46._0_4_ = iVar82 - iVar55;
    auVar46._4_4_ = iVar84 - iVar60;
    auVar46._8_4_ = auVar101._8_4_ - iVar63;
    auVar46._12_4_ = auVar101._12_4_ - iVar66;
    auVar95._8_4_ = iVar84;
    auVar95._0_8_ = auVar101._0_8_;
    auVar95._12_4_ = auVar104._4_4_;
    auVar94._8_8_ = auVar95._8_8_;
    auVar94._4_4_ = auVar104._0_4_;
    auVar94._0_4_ = iVar82;
    local_128 = packssdw(auVar94,auVar47);
    auVar80._8_4_ = iVar102;
    auVar80._0_8_ = auVar100._0_8_;
    auVar80._12_4_ = auVar103._4_4_;
    auVar79._8_8_ = auVar80._8_8_;
    auVar79._4_4_ = auVar103._0_4_;
    auVar79._0_4_ = iVar99;
    auVar41._4_4_ = auVar103._8_4_;
    auVar41._0_4_ = auVar100._8_4_;
    auVar41._8_4_ = auVar100._12_4_;
    auVar41._12_4_ = auVar103._12_4_;
    auVar40._0_4_ = iVar68 - auVar104._0_4_;
    auVar40._4_4_ = iVar70 - auVar104._4_4_;
    auVar40._8_4_ = iVar72 - auVar104._8_4_;
    auVar40._12_4_ = iVar75 - auVar104._12_4_;
    local_118 = packssdw(auVar79,auVar41);
    auVar49._0_4_ = auVar103._0_4_ - iVar68;
    auVar49._4_4_ = auVar103._4_4_ - iVar70;
    auVar49._8_4_ = auVar103._8_4_ - iVar72;
    auVar49._12_4_ = auVar103._12_4_ - iVar75;
    auVar47 = pmulld(auVar46,auVar49);
    auVar24._0_4_ = iVar55 - iVar99;
    auVar24._4_4_ = iVar60 - iVar102;
    auVar24._8_4_ = iVar63 - auVar100._8_4_;
    auVar24._12_4_ = iVar66 - auVar100._12_4_;
    auVar25 = pmulld(auVar24,auVar40);
    iVar82 = auVar47._0_4_ - auVar25._0_4_;
    iVar84 = auVar47._4_4_ - auVar25._4_4_;
    iVar99 = auVar47._8_4_ - auVar25._8_4_;
    iVar102 = auVar47._12_4_ - auVar25._12_4_;
    auVar78._0_4_ = -(uint)(0 < iVar82);
    auVar78._4_4_ = -(uint)(0 < iVar84);
    auVar78._8_4_ = -(uint)(0 < iVar99);
    auVar78._12_4_ = -(uint)(0 < iVar102);
    auVar25 = auVar100;
    auVar47 = auVar103;
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      auVar25 = pblendvb(auVar101,auVar100,auVar78);
      auVar101 = pblendvb(auVar100,auVar101,auVar78);
      auVar91._4_4_ = fVar42;
      auVar91._0_4_ = fVar37;
      auVar91._8_4_ = fVar43;
      auVar91._12_4_ = fVar44;
      auVar47 = pblendvb(auVar104,auVar103,auVar78);
      auVar104 = pblendvb(auVar103,auVar104,auVar78);
      auVar41 = pblendvb(local_128,local_118,auVar78);
      local_128 = pblendvb(local_118,local_128,auVar78);
      auVar26._0_4_ = (float)auVar78._0_4_;
      auVar26._4_4_ = (float)auVar78._4_4_;
      auVar26._8_4_ = (float)auVar78._8_4_;
      auVar26._12_4_ = (float)auVar78._12_4_;
      local_118 = auVar41;
      auVar48._0_4_ = auVar101._0_4_ - iVar55;
      auVar48._4_4_ = auVar101._4_4_ - iVar60;
      auVar48._8_4_ = auVar101._8_4_ - iVar63;
      auVar48._12_4_ = auVar101._12_4_ - iVar66;
      auVar92 = blendvps(auVar91,auVar77,auVar26);
      auVar8._4_4_ = fVar42;
      auVar8._0_4_ = fVar37;
      auVar8._8_4_ = fVar43;
      auVar8._12_4_ = fVar44;
      auVar41 = blendvps(auVar77,auVar8,auVar26);
      fVar37 = auVar41._0_4_;
      fVar42 = auVar41._4_4_;
      fVar43 = auVar41._8_4_;
      fVar44 = auVar41._12_4_;
      auVar27._0_4_ = auVar47._0_4_ - iVar68;
      auVar27._4_4_ = auVar47._4_4_ - iVar70;
      auVar27._8_4_ = auVar47._8_4_ - iVar72;
      auVar27._12_4_ = auVar47._12_4_ - iVar75;
      auVar40._0_4_ = iVar68 - auVar104._0_4_;
      auVar40._4_4_ = iVar70 - auVar104._4_4_;
      auVar40._8_4_ = iVar72 - auVar104._8_4_;
      auVar40._12_4_ = iVar75 - auVar104._12_4_;
      auVar49 = pmulld(auVar48,auVar27);
      auVar28._0_4_ = iVar55 - auVar25._0_4_;
      auVar28._4_4_ = iVar60 - auVar25._4_4_;
      auVar28._8_4_ = iVar63 - auVar25._8_4_;
      auVar28._12_4_ = iVar66 - auVar25._12_4_;
      auVar41 = pmulld(auVar28,auVar40);
      iVar82 = auVar49._0_4_ - auVar41._0_4_;
      iVar84 = auVar49._4_4_ - auVar41._4_4_;
      iVar99 = auVar49._8_4_ - auVar41._8_4_;
      iVar102 = auVar49._12_4_ - auVar41._12_4_;
      auVar78._0_4_ = -(uint)(0 < iVar82);
      auVar78._4_4_ = -(uint)(0 < iVar84);
      auVar78._8_4_ = -(uint)(0 < iVar99);
      auVar78._12_4_ = -(uint)(0 < iVar102);
    }
    auVar29._0_4_ = (float)iVar82;
    auVar29._4_4_ = (float)iVar84;
    auVar29._8_4_ = (float)iVar99;
    auVar29._12_4_ = (float)iVar102;
    auVar41 = rcpps(auVar40,auVar29);
    iVar82 = auVar104._0_4_;
    uVar69 = (uint)(iVar68 < iVar82) * iVar82 | (uint)(iVar68 >= iVar82) * iVar68;
    iVar84 = auVar104._4_4_;
    uVar71 = (uint)(iVar70 < iVar84) * iVar84 | (uint)(iVar70 >= iVar84) * iVar70;
    iVar99 = auVar104._8_4_;
    uVar73 = (uint)(iVar72 < iVar99) * iVar99 | (uint)(iVar72 >= iVar99) * iVar72;
    iVar102 = auVar104._12_4_;
    uVar76 = (uint)(iVar75 < iVar102) * iVar102 | (uint)(iVar75 >= iVar102) * iVar75;
    uVar23 = (uint)(iVar82 < iVar68) * iVar82 | (uint)(iVar82 >= iVar68) * iVar68;
    uVar31 = (uint)(iVar84 < iVar70) * iVar84 | (uint)(iVar84 >= iVar70) * iVar70;
    uVar33 = (uint)(iVar99 < iVar72) * iVar99 | (uint)(iVar99 >= iVar72) * iVar72;
    uVar36 = (uint)(iVar102 < iVar75) * iVar102 | (uint)(iVar102 >= iVar75) * iVar75;
    iVar82 = auVar47._0_4_;
    uVar23 = (uint)(iVar82 < (int)uVar23) * iVar82 | (iVar82 >= (int)uVar23) * uVar23;
    iVar84 = auVar47._4_4_;
    uVar31 = (uint)(iVar84 < (int)uVar31) * iVar84 | (iVar84 >= (int)uVar31) * uVar31;
    iVar99 = auVar47._8_4_;
    uVar33 = (uint)(iVar99 < (int)uVar33) * iVar99 | (iVar99 >= (int)uVar33) * uVar33;
    iVar102 = auVar47._12_4_;
    uVar36 = (uint)(iVar102 < (int)uVar36) * iVar102 | (iVar102 >= (int)uVar36) * uVar36;
    local_158[0] = (-1 < (int)uVar23) * uVar23;
    local_158[1] = (-1 < (int)uVar31) * uVar31;
    local_158[2] = (-1 < (int)uVar33) * uVar33;
    local_158[3] = (-1 < (int)uVar36) * uVar36;
    iVar68 = auVar101._0_4_;
    uVar56 = (uint)(iVar55 < iVar68) * iVar68 | (uint)(iVar55 >= iVar68) * iVar55;
    iVar70 = auVar101._4_4_;
    uVar61 = (uint)(iVar60 < iVar70) * iVar70 | (uint)(iVar60 >= iVar70) * iVar60;
    iVar72 = auVar101._8_4_;
    uVar64 = (uint)(iVar63 < iVar72) * iVar72 | (uint)(iVar63 >= iVar72) * iVar63;
    iVar75 = auVar101._12_4_;
    uVar67 = (uint)(iVar66 < iVar75) * iVar75 | (uint)(iVar66 >= iVar75) * iVar66;
    uVar23 = (uint)(iVar68 < iVar55) * iVar68 | (uint)(iVar68 >= iVar55) * iVar55;
    uVar31 = (uint)(iVar70 < iVar60) * iVar70 | (uint)(iVar70 >= iVar60) * iVar60;
    uVar33 = (uint)(iVar72 < iVar63) * iVar72 | (uint)(iVar72 >= iVar63) * iVar63;
    uVar36 = (uint)(iVar75 < iVar66) * iVar75 | (uint)(iVar75 >= iVar66) * iVar66;
    local_f8[0] = (fVar37 - local_108[0]) * auVar41._0_4_;
    local_f8[1] = (fVar42 - local_108[1]) * auVar41._4_4_;
    local_f8[2] = (fVar43 - local_108[2]) * auVar41._8_4_;
    local_f8[3] = (fVar44 - local_108[3]) * auVar41._12_4_;
    iVar55 = auVar25._0_4_;
    uVar56 = (uint)((int)uVar56 < iVar55) * iVar55 | ((int)uVar56 >= iVar55) * uVar56;
    iVar60 = auVar25._4_4_;
    uVar61 = (uint)((int)uVar61 < iVar60) * iVar60 | ((int)uVar61 >= iVar60) * uVar61;
    iVar63 = auVar25._8_4_;
    uVar64 = (uint)((int)uVar64 < iVar63) * iVar63 | ((int)uVar64 >= iVar63) * uVar64;
    iVar66 = auVar25._12_4_;
    uVar67 = (uint)((int)uVar67 < iVar66) * iVar66 | ((int)uVar67 >= iVar66) * uVar67;
    local_e8[0] = (auVar92._0_4_ - local_108[0]) * auVar41._0_4_;
    local_e8[1] = (auVar92._4_4_ - local_108[1]) * auVar41._4_4_;
    local_e8[2] = (auVar92._8_4_ - local_108[2]) * auVar41._8_4_;
    local_e8[3] = (auVar92._12_4_ - local_108[3]) * auVar41._12_4_;
    local_168[0] = (uint)(_DAT_180b27b00 < (int)uVar56) * _DAT_180b27b00 |
                   (_DAT_180b27b00 >= (int)uVar56) * uVar56;
    local_168[1] = (uint)(_UNK_180b27b04 < (int)uVar61) * _UNK_180b27b04 |
                   (_UNK_180b27b04 >= (int)uVar61) * uVar61;
    local_168[2] = (uint)(_UNK_180b27b08 < (int)uVar64) * _UNK_180b27b08 |
                   (_UNK_180b27b08 >= (int)uVar64) * uVar64;
    local_168[3] = (uint)(_UNK_180b27b0c < (int)uVar67) * _UNK_180b27b0c |
                   (_UNK_180b27b0c >= (int)uVar67) * uVar67;
    uVar23 = (uint)(iVar55 < (int)uVar23) * iVar55 | (iVar55 >= (int)uVar23) * uVar23;
    uVar31 = (uint)(iVar60 < (int)uVar31) * iVar60 | (iVar60 >= (int)uVar31) * uVar31;
    uVar33 = (uint)(iVar63 < (int)uVar33) * iVar63 | (iVar63 >= (int)uVar33) * uVar33;
    uVar36 = (uint)(iVar66 < (int)uVar36) * iVar66 | (iVar66 >= (int)uVar36) * uVar36;
    local_178[0] = (-1 < (int)uVar23) * uVar23;
    local_178[1] = (-1 < (int)uVar31) * uVar31;
    local_178[2] = (-1 < (int)uVar33) * uVar33;
    local_178[3] = (-1 < (int)uVar36) * uVar36;
    auVar57._0_4_ = -(uint)(local_178[0] < (int)local_168[0]);
    auVar57._4_4_ = -(uint)(local_178[1] < (int)local_168[1]);
    auVar57._8_4_ = -(uint)(local_178[2] < (int)local_168[2]);
    auVar57._12_4_ = -(uint)(local_178[3] < (int)local_168[3]);
    uVar23 = (uint)((int)uVar69 < iVar82) * iVar82 | ((int)uVar69 >= iVar82) * uVar69;
    uVar31 = (uint)((int)uVar71 < iVar84) * iVar84 | ((int)uVar71 >= iVar84) * uVar71;
    uVar33 = (uint)((int)uVar73 < iVar99) * iVar99 | ((int)uVar73 >= iVar99) * uVar73;
    uVar36 = (uint)((int)uVar76 < iVar102) * iVar102 | ((int)uVar76 >= iVar102) * uVar76;
    local_148[0] = (uint)(_DAT_180b27ae0 < (int)uVar23) * _DAT_180b27ae0 |
                   (_DAT_180b27ae0 >= (int)uVar23) * uVar23;
    local_148[1] = (uint)(_UNK_180b27ae4 < (int)uVar31) * _UNK_180b27ae4 |
                   (_UNK_180b27ae4 >= (int)uVar31) * uVar31;
    local_148[2] = (uint)(_UNK_180b27ae8 < (int)uVar33) * _UNK_180b27ae8 |
                   (_UNK_180b27ae8 >= (int)uVar33) * uVar33;
    local_148[3] = (uint)(_UNK_180b27aec < (int)uVar36) * _UNK_180b27aec |
                   (_UNK_180b27aec >= (int)uVar36) * uVar36;
    auVar58._4_4_ = -(uint)(local_158[1] < (int)local_148[1]);
    auVar58._0_4_ = -(uint)(local_158[0] < (int)local_148[0]);
    auVar58._8_4_ = -(uint)(local_158[2] < (int)local_148[2]);
    auVar58._12_4_ = -(uint)(local_158[3] < (int)local_148[3]);
    auVar58 = auVar57 & auVar78 & auVar58;
    auVar50._0_4_ =
         -(uint)(0.0 < local_1c8 && 0.0 < fVar65) & -(uint)(0.0 < local_1e8) & auVar58._0_4_;
    auVar50._4_4_ =
         -(uint)(0.0 < fStack_1c4 && 0.0 < fVar35) & -(uint)(0.0 < fStack_1e4) & auVar58._4_4_;
    auVar50._8_4_ =
         -(uint)(0.0 < fStack_1c0 && 0.0 < fVar53) & -(uint)(0.0 < fStack_1e0) & auVar58._8_4_;
    auVar50._12_4_ =
         -(uint)(0.0 < fStack_1bc && 0.0 < *(float *)(lVar21 + 0xc)) &
         -(uint)(0.0 < fStack_1dc) & auVar58._12_4_;
    uVar23 = movmskps((int)lVar19,auVar50);
    uVar23 = uVar23 & uVar15;
    while (uVar23 != 0) {
      iVar82 = 0;
      if (uVar23 != 0) {
        for (; (uVar23 >> iVar82 & 1) == 0; iVar82 = iVar82 + 1) {
        }
      }
      uVar23 = uVar23 & uVar23 - 1;
      lVar21 = (longlong)iVar82;
      uVar31 = 0;
      if (0 < local_178[lVar21] / 0x50) {
        uVar31 = local_178[lVar21] / 0x50;
      }
      iVar82 = 0;
      if (0 < local_158[lVar21] / 0x60) {
        iVar82 = local_158[lVar21] / 0x60;
      }
      lVar20 = (longlong)iVar82;
      iVar84 = 7;
      if ((int)local_168[lVar21] / 0x50 < 7) {
        iVar84 = (int)local_168[lVar21] / 0x50;
      }
      lVar18 = (longlong)iVar84;
      iVar84 = 3;
      if ((int)local_148[lVar21] / 0x60 < 3) {
        iVar84 = (int)local_148[lVar21] / 0x60;
      }
      uVar15 = local_204;
      if (lVar20 <= iVar84) {
        uVar12 = (ulonglong)(int)uVar31;
        iVar82 = iVar82 << 0x11;
        piVar17 = (int *)(in_stack_00000040 + (uVar12 + 2 + lVar20 * 8) * 4);
        uVar9 = uVar12;
        do {
          iVar99 = (int)uVar9;
          if ((longlong)uVar12 <= lVar18) {
            uVar9 = uVar12;
            if (3 < (longlong)((lVar18 - uVar12) + 1)) {
              uVar3 = *(undefined4 *)(local_138 + lVar21 * 4);
              uVar4 = *(undefined4 *)(local_128 + lVar21 * 4);
              uVar5 = *(undefined4 *)(local_118 + lVar21 * 4);
              fVar86 = local_108[lVar21];
              fVar98 = local_f8[lVar21];
              fVar34 = local_e8[lVar21];
              lVar19 = ((lVar18 - uVar12) - 3 >> 2) + 1;
              iVar102 = iVar99 << 0xe;
              uVar9 = lVar19 * 4 + uVar12;
              iVar99 = iVar99 + (int)lVar19 * 4;
              piVar13 = piVar17;
              do {
                iVar55 = iVar102 + 0xc000;
                lVar10 = (longlong)(iVar102 + iVar82 + piVar13[-2]);
                *(undefined4 *)(in_stack_00000038 + lVar10 * 0x18) = uVar3;
                *(undefined4 *)(in_stack_00000038 + 4 + lVar10 * 0x18) = uVar4;
                *(undefined4 *)(in_stack_00000038 + 8 + lVar10 * 0x18) = uVar5;
                *(float *)(in_stack_00000038 + 0xc + lVar10 * 0x18) = fVar86;
                *(float *)(in_stack_00000038 + 0x10 + lVar10 * 0x18) = fVar98;
                *(float *)(in_stack_00000038 + 0x14 + lVar10 * 0x18) = fVar34;
                piVar13[-2] = piVar13[-2] + 1;
                iVar60 = piVar13[-1] + iVar102;
                iVar102 = iVar102 + 0x10000;
                lVar10 = (longlong)(iVar60 + iVar82) + 0x4000;
                *(undefined4 *)(in_stack_00000038 + lVar10 * 0x18) = uVar3;
                *(undefined4 *)(in_stack_00000038 + 4 + lVar10 * 0x18) = uVar4;
                *(undefined4 *)(in_stack_00000038 + 8 + lVar10 * 0x18) = uVar5;
                *(float *)(in_stack_00000038 + 0xc + lVar10 * 0x18) = fVar86;
                *(float *)(in_stack_00000038 + 0x10 + lVar10 * 0x18) = fVar98;
                *(float *)(in_stack_00000038 + 0x14 + lVar10 * 0x18) = fVar34;
                piVar13[-1] = piVar13[-1] + 1;
                lVar10 = (longlong)(*piVar13 + iVar55 + iVar82) + -0x4000;
                *(undefined4 *)(in_stack_00000038 + lVar10 * 0x18) = uVar3;
                *(undefined4 *)(in_stack_00000038 + 4 + lVar10 * 0x18) = uVar4;
                *(undefined4 *)(in_stack_00000038 + 8 + lVar10 * 0x18) = uVar5;
                *(float *)(in_stack_00000038 + 0xc + lVar10 * 0x18) = fVar86;
                *(float *)(in_stack_00000038 + 0x10 + lVar10 * 0x18) = fVar98;
                *(float *)(in_stack_00000038 + 0x14 + lVar10 * 0x18) = fVar34;
                *piVar13 = *piVar13 + 1;
                lVar10 = (longlong)(piVar13[1] + iVar55 + iVar82);
                *(undefined4 *)(in_stack_00000038 + lVar10 * 0x18) = uVar3;
                *(undefined4 *)(in_stack_00000038 + 4 + lVar10 * 0x18) = uVar4;
                *(undefined4 *)(in_stack_00000038 + 8 + lVar10 * 0x18) = uVar5;
                *(float *)(in_stack_00000038 + 0xc + lVar10 * 0x18) = fVar86;
                *(float *)(in_stack_00000038 + 0x10 + lVar10 * 0x18) = fVar98;
                *(float *)(in_stack_00000038 + 0x14 + lVar10 * 0x18) = fVar34;
                piVar13[1] = piVar13[1] + 1;
                lVar19 = lVar19 + -1;
                piVar13 = piVar13 + 4;
              } while (lVar19 != 0);
            }
            if ((longlong)uVar9 <= lVar18) {
              uVar3 = *(undefined4 *)(local_138 + lVar21 * 4);
              uVar4 = *(undefined4 *)(local_128 + lVar21 * 4);
              uVar5 = *(undefined4 *)(local_118 + lVar21 * 4);
              fVar86 = local_108[lVar21];
              fVar98 = local_f8[lVar21];
              fVar34 = local_e8[lVar21];
              iVar99 = iVar99 << 0xe;
              lVar19 = (lVar18 - uVar9) + 1;
              piVar13 = (int *)(in_stack_00000040 + (uVar9 + lVar20 * 8) * 4);
              do {
                iVar102 = *piVar13 + iVar99;
                iVar99 = iVar99 + 0x4000;
                lVar10 = (longlong)(iVar102 + iVar82);
                *(float *)(in_stack_00000038 + 0xc + lVar10 * 0x18) = fVar86;
                *(float *)(in_stack_00000038 + 0x10 + lVar10 * 0x18) = fVar98;
                *(float *)(in_stack_00000038 + 0x14 + lVar10 * 0x18) = fVar34;
                *(undefined4 *)(in_stack_00000038 + lVar10 * 0x18) = uVar3;
                *(undefined4 *)(in_stack_00000038 + 4 + lVar10 * 0x18) = uVar4;
                *(undefined4 *)(in_stack_00000038 + 8 + lVar10 * 0x18) = uVar5;
                *piVar13 = *piVar13 + 1;
                lVar19 = lVar19 + -1;
                piVar13 = piVar13 + 1;
              } while (lVar19 != 0);
            }
          }
          uVar9 = (ulonglong)uVar31;
          lVar20 = lVar20 + 1;
          piVar17 = piVar17 + 8;
          iVar82 = iVar82 + 0x20000;
        } while (lVar20 <= iVar84);
      }
    }
    uVar11 = uVar11 - 4;
    uVar23 = uVar16;
  } while (uVar16 <= in_stack_00000030);
  return;
}




/* FUN_18056a8b0 @ 0x18056a8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18056a8b0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,uint param_6,longlong param_7,longlong param_8,longlong param_9
                  ,longlong param_10,char param_11,uint param_12)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  longlong lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  longlong local_70;
  float local_60;
  float fStack_5c;
  float fStack_54;
  float local_40;
  float fStack_3c;
  float fStack_34;
  
  fVar8 = DAT_180b26c6c;
  uVar14 = 0;
  local_70 = 8;
  do {
    lVar16 = *(longlong *)(param_1 + 0x28 + (ulonglong)param_12 * 8);
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
    puVar1 = (undefined8 *)(lVar16 + (ulonglong)*(uint *)(local_70 + -4 + lVar13) * 0x10);
    uVar6 = *puVar1;
    if (param_11 == '\0') {
      pfVar2 = (float *)(lVar16 + (ulonglong)*(uint *)(local_70 + lVar13) * 0x10);
      fVar24 = *pfVar2;
      fVar25 = pfVar2[1];
      fVar26 = pfVar2[3];
      uVar4 = *(uint *)(lVar13 + 4 + local_70);
    }
    else {
      pfVar2 = (float *)(lVar16 + (ulonglong)*(uint *)(lVar13 + 4 + local_70) * 0x10);
      fVar24 = *pfVar2;
      fVar25 = pfVar2[1];
      fVar26 = pfVar2[3];
      uVar4 = *(uint *)(local_70 + lVar13);
    }
    fStack_5c = (float)((ulonglong)uVar6 >> 0x20);
    puVar3 = (undefined8 *)(lVar16 + (ulonglong)uVar4 * 0x10);
    uVar7 = *puVar3;
    local_60 = (float)uVar6;
    iVar12 = (int)(fStack_5c + fVar8);
    iVar17 = (int)(local_60 + fVar8);
    iVar20 = (int)(fVar25 + fVar8);
    fStack_3c = (float)((ulonglong)uVar7 >> 0x20);
    iVar15 = (int)(fVar24 + fVar8);
    local_40 = (float)uVar7;
    iVar18 = (int)(fStack_3c + fVar8);
    iVar10 = (int)(local_40 + fVar8);
    iVar22 = (iVar18 - iVar12) * (iVar15 - iVar17) - (iVar12 - iVar20) * (iVar17 - iVar10);
    iVar19 = iVar15;
    if (iVar17 < iVar15) {
      iVar19 = iVar17;
    }
    iVar5 = iVar10;
    if (iVar19 < iVar10) {
      iVar5 = iVar19;
    }
    iVar19 = 0;
    if (0 < iVar5) {
      iVar19 = iVar5;
    }
    if (iVar15 < iVar17) {
      iVar15 = iVar17;
    }
    if (iVar10 < iVar15) {
      iVar10 = iVar15;
    }
    iVar15 = 0x27f;
    if (iVar10 < 0x27f) {
      iVar15 = iVar10;
    }
    iVar10 = iVar20;
    if (iVar12 < iVar20) {
      iVar10 = iVar12;
    }
    iVar17 = iVar18;
    if (iVar10 < iVar18) {
      iVar17 = iVar10;
    }
    iVar10 = 0;
    if (0 < iVar17) {
      iVar10 = iVar17;
    }
    if (iVar20 < iVar12) {
      iVar20 = iVar12;
    }
    if (iVar18 < iVar20) {
      iVar18 = iVar20;
    }
    iVar20 = 0x167;
    if (iVar18 < 0x167) {
      iVar20 = iVar18;
    }
    if ((*(byte *)(param_1 + 0x14) & 4) == 0) {
      if (0 < iVar22) goto LAB_18056aa90;
    }
    else if (iVar22 != 0) {
LAB_18056aa90:
      if ((((iVar19 <= iVar15) && (iVar10 <= iVar20)) &&
          (fStack_54 = (float)((ulonglong)puVar1[1] >> 0x20), 0.0 < fStack_54)) &&
         ((0.0 < fVar26 && (fStack_34 = (float)((ulonglong)puVar3[1] >> 0x20), 0.0 < fStack_34)))) {
        iVar18 = 0;
        if (0 < iVar19 / 0x50) {
          iVar18 = iVar19 / 0x50;
        }
        iVar19 = 0;
        if (0 < iVar10 / 0x60) {
          iVar19 = iVar10 / 0x60;
        }
        iVar10 = 7;
        if (iVar15 / 0x50 < 7) {
          iVar10 = iVar15 / 0x50;
        }
        lVar16 = (longlong)iVar19;
        iVar15 = 3;
        if (iVar20 / 0x60 < 3) {
          iVar15 = iVar20 / 0x60;
        }
        if (lVar16 <= iVar15) {
          lVar23 = (longlong)iVar18;
          iVar19 = iVar19 << 0x11;
          lVar13 = (iVar15 - lVar16) + 1;
          piVar21 = (int *)(param_10 + (lVar16 * 8 + lVar23) * 4);
          do {
            if (lVar23 <= iVar10) {
              iVar15 = iVar18 << 0xe;
              lVar16 = (iVar10 - lVar23) + 1;
              piVar11 = piVar21;
              do {
                iVar20 = iVar19 + iVar15;
                iVar15 = iVar15 + 0x4000;
                lVar9 = (longlong)(iVar20 + *piVar11);
                *(uint *)(param_7 + lVar9 * 4) = uVar14;
                *(undefined4 *)(param_8 + lVar9 * 4) = param_3;
                *(undefined4 *)(param_9 + lVar9 * 4) = param_4;
                *piVar11 = *piVar11 + 1;
                lVar16 = lVar16 + -1;
                piVar11 = piVar11 + 1;
              } while (lVar16 != 0);
            }
            iVar19 = iVar19 + 0x20000;
            piVar21 = piVar21 + 8;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
      }
    }
    uVar14 = uVar14 + 1;
    local_70 = local_70 + 0x18;
    if (param_6 < uVar14) {
      return;
    }
  } while( true );
}




/* FUN_18056ac40 @ 0x18056ac40 */

undefined8 * FUN_18056ac40(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = holster_script::vftable;
  *(undefined4 *)(puVar4 + 0xf) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Holster_Index_180b13ac8._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_Holster_Index_180b13ac8._8_4_;
  *(undefined2 *)(pcVar3 + 0xc) = s_Holster_Index_180b13ac8._12_2_;
  local_30 = 0xd;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0xf,4);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* get_holster_index @ 0x18056ad80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void get_holster_index(undefined8 param_1)

{
  undefined1 auStack_198 [32];
  undefined4 local_178;
  undefined8 local_170;
  undefined1 local_168 [16];
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  char local_140 [136];
  undefined1 local_b8 [152];
  undefined4 local_20;
  ulonglong local_18;
  
  local_170 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_178 = 0;
  local_158 = rglConstString<128>::vftable;
  local_150 = local_140;
  local_140[0] = '\0';
  local_148 = 0xd;
  strcpy_s(local_140,0x80,"Holster Index");
  const_string128_init_from_string(local_b8,&local_158);
  local_20 = 4;
  local_178 = 1;
  FUN_1803e6d20(param_1,local_168,local_b8);
  return;
}




/* FUN_18056ae90 @ 0x18056ae90 */

undefined8 * FUN_18056ae90(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = holster_script::vftable;
  FUN_1803c8890();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18056aee0 @ 0x18056aee0 */

void FUN_18056aee0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x120,8,3);
  FUN_180577c40(uVar1,param_2,param_1);
  return;
}




/* FUN_18056af30 @ 0x18056af30 */

undefined8 * FUN_18056af30(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = combat_particle_grid_instance::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Rebuild_Grid_180b150e0._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_Rebuild_Grid_180b150e0._8_4_;
  pcVar3[0xc] = s_Rebuild_Grid_180b150e0[0xc];
  local_30 = 0xc;
  FUN_1803c9470(puVar2,&local_40,0,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  return puVar2;
}




/* FUN_18056b060 @ 0x18056b060 */

undefined8 * FUN_18056b060(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = Volume_generator::vftable;
  return puVar1;
}




/* FUN_18056b0c0 @ 0x18056b0c0 */

undefined8 * FUN_18056b0c0(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = Animation_clip_item::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* FUN_18056b130 @ 0x18056b130 */

undefined8 * FUN_18056b130(void)

{
  return &DAT_180b14840;
}




/* animation_clip @ 0x18056b140 */

char * animation_clip(void)

{
  return "Animation clip";
}




/* FUN_18056b150 @ 0x18056b150 */

longlong FUN_18056b150(longlong param_1)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  uVar2 = (uint7)((ulonglong)lVar1 >> 8);
  if ((lVar1 != 0) && (0 < *(int *)(lVar1 + 0x180))) {
    return (ulonglong)uVar2 << 8;
  }
  return CONCAT71(uVar2,1);
}




/* module_native_base_path @ 0x18056b170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018056b332) */
/* WARNING: Removing unreachable block (ram,0x00018056b338) */
/* WARNING: Removing unreachable block (ram,0x00018056b344) */

undefined8 * module_native_base_path(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *_Dst;
  char *_Src;
  uint uVar4;
  undefined1 auStackY_c8 [32];
  char local_40 [16];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStackY_c8;
  *param_1 = rglApplication_base::vftable;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = MB_Application::vftable;
  _eh_vector_constructor_iterator_(param_1 + 3,0x20,0x20,FUN_180722be0,FUN_180722f20);
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined4 *)(param_1 + 0x86) = 3;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0xffffffff;
  FUN_18056bb50();
  (**(code **)(DAT_180da1190 + 0x10))(&DAT_180da1190,"Native");
  *(undefined4 *)(param_1 + 2) = 0;
  local_40[0] = '\0';
  strcpy_s(local_40,0x10,"$BASE/");
  _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *_Dst = 0;
  uVar1 = FUN_18074b310(_Dst);
  _Src = "";
  if (local_40 != (char *)0x0) {
    _Src = local_40;
  }
  memcpy(_Dst,_Src,7);
  uVar4 = 0xe;
  if (_Dst == (undefined1 *)0x0) {
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *_Dst = 0;
LAB_18056b3ac:
    uVar1 = FUN_18074b310(_Dst);
  }
  else if (uVar1 < 0xf) {
    _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,0xf,0x10);
    goto LAB_18056b3ac;
  }
  *(undefined8 *)(_Dst + 6) = s_Modules__180ae96c8._0_8_;
  _Dst[0xe] = s_Modules__180ae96c8[8];
  if (0 < DAT_180da11a0) {
    uVar4 = DAT_180da11a0 + 0xe;
    if (uVar4 != 0) {
      uVar2 = DAT_180da11a0 + 0xf;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar2 < 0x10) {
          uVar2 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar2 <= uVar1) goto LAB_18056b44d;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar2,0x10);
      }
      uVar1 = FUN_18074b310(_Dst);
    }
LAB_18056b44d:
    memcpy(_Dst + 0xe,DAT_180da1198,(longlong)(DAT_180da11a0 + 1));
  }
  uVar2 = uVar4 + 1;
  if (uVar2 != 0) {
    uVar3 = uVar4 + 2;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar3 <= uVar1) goto LAB_18056b4d0;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar3,0x10);
    }
    FUN_18074b310(_Dst);
  }
LAB_18056b4d0:
  *(undefined2 *)(_Dst + uVar4) = DAT_180ae0560;
  if (_Dst != (undefined1 *)0x0) {
    FUN_180722b50(&DAT_180da11b0,uVar2);
  }
  if (uVar2 != 0) {
    memcpy(DAT_180da11b8,_Dst,(ulonglong)uVar2);
  }
  DAT_180da11c0 = uVar2;
  if (DAT_180da11b8 != (void *)0x0) {
    *(undefined1 *)((ulonglong)uVar2 + (longlong)DAT_180da11b8) = 0;
  }
  DAT_180da11cc = 0;
  *(undefined4 *)(param_1 + 0x89) = 0;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return param_1;
}




/* FUN_18056b590 @ 0x18056b590 */

undefined8 * FUN_18056b590(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = MB_Application::vftable;
  FUN_180474550();
  _eh_vector_destructor_iterator_(param_1 + 3,0x20,0x20,FUN_180722f20);
  *param_1 = rglApplication_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18056b610 @ 0x18056b610 */

ulonglong FUN_18056b610(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_180da11d4;
  if (((DAT_180da11d4 != 0) && (DAT_180da11d4 != 5)) &&
     (uVar1 = DAT_180d91cf0, *(int *)(DAT_180d91cf0 + 0x250) == 0)) {
    return DAT_180d91cf0 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(uVar1 >> 8),1);
}




/* FUN_18056b640 @ 0x18056b640 */

void FUN_18056b640(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char (*pacVar3) [8];
  undefined8 uVar4;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  char (*local_38) [8];
  undefined4 local_30;
  ulonglong local_28;
  
  uVar4 = 0xfffffffffffffffe;
  vector_destruct_elements_0x20(param_2);
  enumerate_modules_validate_dlc(DAT_180d91cf0,param_2);
  if ((param_2[1] - *param_2 & 0xffffffffffffffe0U) == 0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar4);
    *pcVar2 = '\0';
    local_58 = pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    *(undefined4 *)pcVar2 = s_Native_180adee38._0_4_;
    *(undefined2 *)(pcVar2 + 4) = s_Native_180adee38._4_2_;
    pcVar2[6] = s_Native_180adee38[6];
    local_50 = 6;
    vector_varstring_push_move(param_2,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar2 = '\0';
    local_38 = (char (*) [8])pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_28 = CONCAT44(local_28._4_4_,uVar1);
    *(undefined8 *)pcVar2 = s_Multiplayer_180b13af8._0_8_;
    *(undefined4 *)(pcVar2 + 8) = s_Multiplayer_180b13af8._8_4_;
    local_30 = 0xb;
    vector_varstring_push_move(param_2,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_38 = (char (*) [8])0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar2 = '\0';
    local_58 = pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    *(undefined8 *)pcVar2 = s_SandBoxCore_180af71b0._0_8_;
    *(undefined4 *)(pcVar2 + 8) = s_SandBoxCore_180af71b0._8_4_;
    local_50 = 0xb;
    vector_varstring_push_move(param_2,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    pacVar3 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar3)[0] = '\0';
    local_38 = pacVar3;
    uVar1 = FUN_18074b310(pacVar3);
    local_28 = CONCAT44(local_28._4_4_,uVar1);
    *pacVar3 = s_SandBox_180b05a28;
    local_30 = 7;
    vector_varstring_push_move(param_2,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_38 = (char (*) [8])0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar2 = '\0';
    local_58 = pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    *(undefined8 *)pcVar2 = s_CustomBattle_180af71c0._0_8_;
    *(undefined4 *)(pcVar2 + 8) = s_CustomBattle_180af71c0._8_4_;
    pcVar2[0xc] = s_CustomBattle_180af71c0[0xc];
    local_50 = 0xc;
    vector_varstring_push_move(param_2,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
    local_40 = rglVarString::vftable;
    local_28 = 0;
    local_38 = (char (*) [8])0x0;
    local_30 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar2 = '\0';
    local_38 = (char (*) [8])pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_28 = CONCAT44(local_28._4_4_,uVar1);
    *(undefined8 *)pcVar2 = s_StoryMode_180af71e0._0_8_;
    *(undefined2 *)(pcVar2 + 8) = s_StoryMode_180af71e0._8_2_;
    local_30 = 9;
    vector_varstring_push_move(param_2,&local_40);
    local_40 = rglVarString::vftable;
    if (local_38 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_38 = (char (*) [8])0x0;
    local_28 = local_28 & 0xffffffff00000000;
    local_40 = rglString_base::vftable;
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar2 = '\0';
    local_58 = pcVar2;
    uVar1 = FUN_18074b310(pcVar2);
    local_48 = CONCAT44(local_48._4_4_,uVar1);
    *(undefined8 *)pcVar2 = s_NavalDLC_180adf458._0_8_;
    pcVar2[8] = s_NavalDLC_180adf458[8];
    local_50 = 8;
    vector_varstring_push_move(param_2,&local_60);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




/* FUN_18056ba90 @ 0x18056ba90 */

void FUN_18056ba90(void)

{
  longlong lVar1;
  float fVar2;
  
  if ((((DAT_180da4d88 != '\0') && (DAT_180da4d60 != 0)) &&
      (*(int *)(DAT_180da4d60 + 0x10448d8) == 2)) && (*(char *)(DAT_180da4d60 + 0x1044880) != '\0'))
  {
    lVar1 = *(longlong *)(DAT_180d91cf0 + 0x440);
    fVar2 = *(float *)(DAT_180d91cf0 + 0x288) + *(float *)(lVar1 + 0x144);
    *(float *)(lVar1 + 0x144) = fVar2;
    if (*(float *)(lVar1 + 0x13c) <= fVar2) {
      *(float *)(lVar1 + 0x144) = fVar2 - *(float *)(lVar1 + 0x13c);
      FUN_1803a1b10(lVar1);
      FUN_1803a6e50(lVar1);
      *(longlong *)(lVar1 + 0x150) = *(longlong *)(lVar1 + 0x150) + 1;
      *(longlong *)(lVar1 + 0x160) = *(longlong *)(lVar1 + 0x160) + 1;
      FUN_1803b3ad0(lVar1,0);
      return;
    }
  }
  return;
}




/* FUN_18056bb50 @ 0x18056bb50 */

/* WARNING: Removing unreachable block (ram,0x00018056c03a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18056bb50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  DAT_180da4be8 = 0;
  uRam0000000180da4bf0 = 0;
  _DAT_180da4bf8 = 0;
  _DAT_180da4c00 = 3;
  _DAT_180da4c10 = 0xffffffffffffffff;
  DAT_180da4c08 = 0;
  DAT_180da4c18 = 1;
  _DAT_180da1188 = 0x100;
  DAT_180da1190 = rglVarString::vftable;
  _DAT_180da11a8 = 0;
  DAT_180da1198 = 0;
  DAT_180da11a0 = 0;
  _DAT_180da11b0 = rglVarString::vftable;
  _DAT_180da11c8 = 0;
  DAT_180da11b8 = 0;
  DAT_180da11c0 = 0;
  DAT_180da11d4 = 0;
  DAT_180da1248 = 1;
  DAT_180da1250 = 0;
  DAT_180da1258 = 0;
  FUN_18063a0a0();
  puVar1 = &DAT_180da48b8;
  lVar2 = 0x17;
  do {
    vector_init(puVar1);
    puVar1 = puVar1 + 0x10;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_180da48b0 = 0;
  _Mtx_init_in_situ(&DAT_180da4a30,2,param_3,param_4,uVar3);
  DAT_180da4a80 = 0xffffffff;
  DAT_180da4a90 = 0;
  DAT_180da4a88 = 0;
  DAT_180da4a28 = 0xffdc;
  DAT_180da4a98 = 1;
  FUN_1805799c0(&DAT_180da1190);
  _DAT_180da4cd0 = 3;
  DAT_180da4cb8 = 0;
  DAT_180da4cc0 = 0;
  _DAT_180da4cc8 = 0;
  DAT_180da4cd8 = 1;
  DAT_180da4e11 = 0;
  DAT_180da4e20 = 0;
  DAT_180da4e18 = 0;
  DAT_180da4e40 = 1;
  _DAT_180da4dcc = 0;
  _DAT_180da4dec = 0;
  _DAT_180da4db0 = 0;
  DAT_180da4db8 = 0;
  _DAT_180da4dc0 = 0;
  _DAT_180da4dc8 = 3;
  DAT_180da4dd0._0_4_ = 0;
  DAT_180da4dd0._4_4_ = 0;
  DAT_180da4dd8._0_4_ = 0;
  DAT_180da4dd8._4_4_ = 0;
  _DAT_180da4de0 = 0;
  _DAT_180da4de4 = 0;
  _DAT_180da4de8 = 3;
  DAT_180da4df0 = 1;
  FUN_180589680(&DAT_180da4aa0);
  DAT_180da4f10 = 1;
  _DAT_180da4f0c = 3;
  _DAT_180da4f04 = 0x40000000;
  _DAT_180da4f00 = 0x3f800000;
  _DAT_180da4ef8 = 0;
  DAT_180da4ef0 = 1;
  DAT_180da4ee8 = &DAT_180cea000;
  _DAT_180da4ee0 = 0;
  DAT_180da4ed8 = 1;
  DAT_180da4ed0 = 0;
  _DAT_180da4ec8 = 3;
  _DAT_180da4ec0 = 0;
  uRam0000000180da4eb8 = 0;
  DAT_180da4eb0 = 0;
  DAT_180da4ea0 = 1;
  _DAT_180da4e9c = 3;
  _DAT_180da4e94 = 0x40000000;
  _DAT_180da4e90 = 0x3f800000;
  _DAT_180da4e88 = 0;
  DAT_180da4e80 = 1;
  DAT_180da4e78 = &DAT_180cea000;
  _DAT_180da4e68 = 4;
  _DAT_180da4e60 = 0;
  DAT_180da4e58 = 0;
  DAT_180da4e50 = 0;
  _DAT_180da4d80 = 3;
  _DAT_180da4d78 = 0;
  DAT_180da4d70 = 0;
  DAT_180da4d68 = 0;
  DAT_180da4d60 = 0;
  DAT_180da4d58 = 1;
  DAT_180da4d40 = 0;
  DAT_180da4d38 = 1;
  DAT_180da4d20 = 0;
  DAT_180da4d18 = 1;
  DAT_180da4d00 = 0;
  DAT_180da4cf8 = 1;
  DAT_180da4ce0 = 0;
  DAT_180da4cb0 = 1;
  DAT_180da4ca8 = 0;
  DAT_180da4ca0 = 0;
  _DAT_180da4c98 = 0;
  _DAT_180da4c90 = 3;
  uRam0000000180da4c88 = 0;
  DAT_180da4c80 = 0;
  DAT_180da4c78 = 0;
  _DAT_180da4c70 = 3;
  uRam0000000180da4c68 = 0;
  _DAT_180da4c60 = 0;
  DAT_180da4c58 = 0;
  _DAT_180da4c54 = 4;
  _DAT_180da4c4c = 0x40000000;
  _DAT_180da4c48 = 0x3f800000;
  _DAT_180da4c40 = 0;
  _DAT_180da4c38 = 1;
  _DAT_180da4c30 = &DAT_180cea000;
  DAT_180da4be0 = 1;
  _DAT_180da4bd8 = 3;
  _DAT_180da4bd0 = 0;
  DAT_180da4bc8 = 0;
  DAT_180da4bc0 = 0;
  DAT_180da4bb8 = 1;
  DAT_180da4d88 = 1;
  DAT_180da4d90 = 0;
  DAT_180da4da8 = 1;
  return;
}




/* animation_clip_2 @ 0x18056c070 */

void animation_clip_2(void)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  
  asset_register_factory(DAT_180d91d30[0x15],&DAT_180b14840,"Animation clip",FUN_18056b0c0,0xfffffffffffffffe
               );
  puVar2 = (undefined4 *)guid_tree_find_or_insert(DAT_180d91d30 + 0x1c,&DAT_180b14840);
  *puVar2 = 1;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  *puVar3 = rglAsset_load_filter::vftable;
  *puVar3 = MB_Asset_load_filter::vftable;
  puVar1 = puVar3 + 1;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 6) = 3;
  *puVar1 = puVar1;
  puVar3[2] = puVar1;
  puVar3[3] = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  puVar3[5] = 0;
  *DAT_180d91d30 = puVar3;
  return;
}




/* FUN_18056c150 @ 0x18056c150 */

undefined8 * FUN_18056c150(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1 + 1,param_1[3],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglAsset_load_filter::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18056c1b0 @ 0x18056c1b0 */

void FUN_18056c1b0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *_Dst;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  byte *pbVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined1 *_Src;
  undefined8 *local_res18;
  undefined8 *local_res20;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  if (*(int *)(DAT_180d91cf0 + 0x20) != 0) {
    lVar1 = param_1 + 8;
    tree_nodes_recursive_free(lVar1,*(undefined8 *)(param_1 + 0x18));
    *(longlong *)lVar1 = lVar1;
    *(longlong *)(param_1 + 0x10) = lVar1;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    local_48 = 3;
    local_70 = &local_70;
    local_68 = &local_70;
    local_60 = (undefined8 *)0x0;
    local_58 = 0;
    local_50 = 0;
    load_core_game_packages(param_2,&local_70);
    ppppuVar10 = (undefined8 ****)local_68;
    puVar5 = local_60;
    if ((undefined8 ****)local_68 != &local_70) {
      do {
        _Dst = (undefined1 *)0x0;
        uVar8 = 0;
        local_90 = rglVarString::vftable;
        local_res20 = (undefined8 *)0x0;
        local_78 = 0;
        local_88 = (undefined1 *)0x0;
        local_80 = 0;
        local_74 = 0;
        if (*(int *)(ppppuVar10 + 6) == 0) {
LAB_18056c30e:
          if (ppppuVar10[5] != (undefined8 ***)0x0) {
            local_80 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_74 = 0;
          }
        }
        else {
          iVar6 = *(int *)(ppppuVar10 + 6) + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = 0;
          local_88 = _Dst;
          local_res20 = (undefined8 *)FUN_18074b310(_Dst);
          local_78 = SUB84(local_res20,0);
          if (*(int *)(ppppuVar10 + 6) == 0) goto LAB_18056c30e;
          memcpy(_Dst,ppppuVar10[5],(ulonglong)(*(int *)(ppppuVar10 + 6) + 1));
          uVar8 = *(uint *)(ppppuVar10 + 6);
          local_74 = *(undefined4 *)((longlong)ppppuVar10 + 0x3c);
          local_80 = uVar8;
        }
        _Src = &DAT_180a6d643;
        if (DAT_180d00978 != (undefined1 *)0x0) {
          _Src = DAT_180d00978;
        }
        lVar12 = -1;
        do {
          lVar9 = lVar12;
          lVar12 = lVar9 + 1;
        } while (_Src[lVar12] != '\0');
        if (0 < (int)lVar12) {
          uVar15 = uVar8 + (int)lVar12;
          if (uVar15 != 0) {
            uVar7 = uVar15 + 1;
            if (_Dst == (undefined1 *)0x0) {
              if ((int)uVar7 < 0x10) {
                uVar7 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
              *_Dst = 0;
            }
            else {
              if (uVar7 <= (uint)local_res20) goto LAB_18056c3c2;
              _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar7,0x10,0x13);
            }
            local_88 = _Dst;
            local_78 = FUN_18074b310(_Dst);
          }
LAB_18056c3c2:
          memcpy(_Dst + uVar8,_Src,(longlong)((int)lVar9 + 2));
          local_80 = uVar15;
        }
        uVar14 = 0;
        lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x30));
        FUN_180722e70(lVar12 + 0x20,&local_90);
        lVar9 = string_map_find_node(lVar1,&local_res18,lVar12 + 0x20);
        if ((char)local_res18 == '\0') {
          varstring_node_free();
        }
        else {
          if (lVar9 != lVar1) {
            if (*(int *)(lVar9 + 0x30) == 0) {
LAB_18056c457:
              uVar14 = 1;
            }
            else if (*(int *)(lVar12 + 0x30) != 0) {
              pbVar11 = *(byte **)(lVar9 + 0x28);
              lVar13 = *(longlong *)(lVar12 + 0x28) - (longlong)pbVar11;
              do {
                bVar3 = *pbVar11;
                uVar8 = (uint)pbVar11[lVar13];
                if (bVar3 != uVar8) break;
                pbVar11 = pbVar11 + 1;
              } while (uVar8 != 0);
              if ((int)(bVar3 - uVar8) < 1) goto LAB_18056c457;
            }
          }
          FUN_1807727b0(lVar12,lVar9,lVar1,uVar14);
          *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 1;
        }
        local_90 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_88 = (undefined1 *)0x0;
        local_78 = 0;
        local_90 = rglString_base::vftable;
        ppppuVar10 = (undefined8 ****)FUN_180772760(ppppuVar10);
        puVar5 = local_60;
      } while (ppppuVar10 != &local_70);
    }
    while (puVar5 != (undefined8 *)0x0) {
      local_res18 = puVar5;
      tree_nodes_recursive_free(&local_70,*puVar5);
      puVar4 = (undefined8 *)puVar5[1];
      puVar2 = puVar5 + 4;
      *puVar2 = rglVarString::vftable;
      local_res20 = puVar2;
      if (puVar5[5] != 0) {
        FUN_18074b280();
      }
      puVar5[5] = 0;
      *(undefined4 *)(puVar5 + 7) = 0;
      *puVar2 = rglString_base::vftable;
      FUN_18074b280(puVar5);
      puVar5 = puVar4;
    }
  }
  return;
}




/* FUN_18056c550 @ 0x18056c550 */

ulonglong FUN_18056c550(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 local_res18 [16];
  undefined **local_30;
  longlong local_28;
  
  if (*(int *)(DAT_180d91cf0 + 0x20) == 0) {
    return CONCAT71((int7)((ulonglong)DAT_180d91cf0 >> 8),1);
  }
  iVar1 = *(int *)(param_2 + 0x10) + -1;
  if (-1 < iVar1) {
    lVar3 = (longlong)iVar1;
    do {
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar3) == '/') goto LAB_18056c5a3;
      iVar1 = iVar1 + -1;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  iVar1 = -1;
LAB_18056c5a3:
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722ca0(&local_30,puVar4 + (longlong)iVar1 + 1,param_2,param_4,0xfffffffffffffffe);
  plVar2 = (longlong *)tree_map_find_by_string(param_1 + 8,local_res18,&local_30);
  lVar3 = *plVar2;
  local_30 = rglVarString::vftable;
  if (local_28 != 0) {
    FUN_18074b280();
  }
  return (ulonglong)(lVar3 != param_1 + 8);
}




/* module_base_path @ 0x18056c620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void module_base_path(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_c8 [32];
  undefined1 local_a8;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  uint local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_78 = 0;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = (char *)0x0;
  local_88 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_90 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Data_languages__180af1bc0._12_4_;
  uVar2 = s_Data_languages__180af1bc0._8_4_;
  uVar1 = s_Data_languages__180af1bc0._4_4_;
  *(undefined4 *)pcVar5 = s_Data_languages__180af1bc0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  local_88 = 0xf;
  if (uVar4 < 0x12) {
    local_a8 = 0x13;
    local_80._0_4_ = uVar4;
    pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,0x12,0x10);
    local_90 = pcVar5;
    uVar4 = FUN_18074b310(pcVar5);
  }
  *(undefined2 *)(pcVar5 + 0xf) = DAT_180af1ba4;
  pcVar5[0x11] = DAT_180af1ba6;
  local_88 = 0x11;
  local_80._0_4_ = uVar4;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
    *pcVar5 = '\0';
LAB_18056c75b:
    local_90 = pcVar5;
    local_80._0_4_ = FUN_18074b310(pcVar5);
  }
  else if (uVar4 < 0x20) {
    local_a8 = 0x13;
    pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,0x20,0x10);
    goto LAB_18056c75b;
  }
  *(undefined8 *)(pcVar5 + 0x11) = s__font_data_xml_180af1ba8._0_8_;
  *(undefined4 *)(pcVar5 + 0x19) = s__font_data_xml_180af1ba8._8_4_;
  *(undefined2 *)(pcVar5 + 0x1d) = s__font_data_xml_180af1ba8._12_2_;
  pcVar5[0x1f] = s__font_data_xml_180af1ba8[0xe];
  local_88 = 0x1f;
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 6;
  strcpy_s(local_30,0x10,"$BASE/");
  local_78 = 1;
  FUN_180722d50(&local_70,&local_48);
  local_78 = 0;
  local_48 = rglString_base::vftable;
  iVar6 = local_60 + 0x12;
  if (iVar6 != 0) {
    uVar4 = local_60 + 0x13;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar4 <= local_58) goto LAB_18056c861;
      local_a8 = 0x13;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar4,0x10);
    }
    local_58 = FUN_18074b310(local_68);
  }
LAB_18056c861:
  uVar3 = s_Data_font_data_xml_180af1bf8._12_4_;
  uVar2 = s_Data_font_data_xml_180af1bf8._8_4_;
  uVar1 = s_Data_font_data_xml_180af1bf8._4_4_;
  pcVar5 = local_68 + local_60;
  *(undefined4 *)pcVar5 = s_Data_font_data_xml_180af1bf8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Data_font_data_xml_180af1bf8._16_2_;
  pcVar5[0x12] = s_Data_font_data_xml_180af1bf8[0x12];
  local_60 = iVar6;
  font_load_xml(pcVar5,&DAT_180da11b0,&local_98,&local_70);
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = 0;
  local_70 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* game_final_cleanup @ 0x18056c910 */

void game_final_cleanup(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  log_message_default(DAT_180d91db0,"Start Game Final Cleanup.\n",param_3,param_4,0xfffffffffffffffe);
  FUN_18057a6b0();
  if (DAT_180d9d970 != 0) {
    (**(code **)(DAT_180d9d970 + 0x118))();
  }
  if (DAT_180d9da28 != (longlong *)0x0) {
    cVar1 = (**(code **)(*DAT_180d9da28 + 0x48))();
    if (cVar1 != '\0') {
      (*(code *)DAT_180d9da28[0x11])(1);
    }
  }
  log_message_default(DAT_180d91db0,"Exiting network manager...\n");
  if (DAT_180da1250 != 0) {
    FUN_18057cb60(&DAT_180da1250);
  }
  cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(DAT_180da1288 + 0x30))(&DAT_180da1288);
      if (cVar1 != '\0') {
        (**(code **)(DAT_180da1288 + 0x18))(&DAT_180da1288);
      }
      (**(code **)(DAT_180da1260 + 8))(&DAT_180da1260);
    }
  }
  linked_list_clear(&DAT_180da4b88);
  lVar3 = DAT_180da1240;
  if (DAT_180da1240 != 0) {
    FUN_180579aa0(DAT_180da1240);
    FUN_18074b280(lVar3);
  }
  DAT_180da1240 = 0;
  FUN_180575030();
  FUN_180594350(&DAT_180da4eb0);
  FUN_180594350(&DAT_180da4eb0);
  FUN_1805947d0(&DAT_180da4eb0);
  DAT_180da4ed8 = 0;
  puVar2 = &DAT_180da0380;
  lVar3 = 9;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(puVar2 + -2,0,0);
    }
    *puVar2 = 0;
    puVar2[1] = FUN_18006e100;
    puVar2 = puVar2 + 4;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  log_message_default(DAT_180d91db0,"Deleting Game... ");
  FUN_180575360();
  DAT_180da4f10 = 0;
  FUN_180574fb0();
  FUN_18062eae0(DAT_180da4ce0);
  DAT_180da4ce0 = 0;
  DAT_180da4cf8 = 0;
  FUN_1806312f0(DAT_180da4d20);
  DAT_180da4d20 = 0;
  DAT_180da4d38 = 0;
  FUN_1806312f0(DAT_180da4d40);
  DAT_180da4d40 = 0;
  DAT_180da4d58 = 0;
  vector_release_pointers();
  if (DAT_180da4d60 != (longlong *)0x0) {
    (**(code **)(*DAT_180da4d60 + 0x38))();
  }
  DAT_180da4d88 = 0;
  FUN_180574df0();
  FUN_180574ed0();
  DAT_180da1189 = 0;
  if (DAT_180da4cb8 != 0) {
    FUN_18074b280();
  }
  DAT_180da4cd8 = 0;
  FUN_180575300();
  FUN_1805752a0(&DAT_180da4db0);
  DAT_180da4df0 = 0;
  FUN_180574e60();
  log_message_default(DAT_180d91db0,&DAT_180adf358);
  return;
}




/* FUN_18056cbf0 @ 0x18056cbf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18056cbf0(void)

{
  _DAT_180da11d8 = 0;
  _DAT_180da11e0 = 0;
  _DAT_180da11e8 = 0;
  _DAT_180da11f0 = 0;
  _DAT_180da11f8 = 0;
  _DAT_180da1200 = 0;
  _DAT_180da1208 = 0;
  _DAT_180da1210 = 0;
  _DAT_180da1218 = 0;
  _DAT_180da1220 = 0;
  _DAT_180da1228 = 0;
  _DAT_180da1230 = 0;
  _DAT_180da1238 = 0;
  return;
}




/* apply_option_default_value_2 @ 0x18056cc50 */

void apply_option_default_value_2(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  ulonglong _Size;
  undefined8 in_R9;
  undefined4 local_res18 [2];
  undefined8 uVar10;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  void *local_38;
  uint local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  lVar4 = DAT_180d95e50;
  uVar10 = 0xfffffffffffffffe;
  if (DAT_180d8dce0 != '\0') {
    local_res18[0] = 0;
    uVar6 = 0;
    if ((*(longlong *)(DAT_180d95e50 + 0x1b0) != 0) &&
       (cVar5 = (**(code **)(DAT_180d95e50 + 0x1b8))(local_res18), uVar6 = local_res18[0],
       cVar5 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar9 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar4 + 0x160) != (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(lVar4 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar9);
      }
      uVar6 = *(undefined4 *)(lVar4 + 0x198);
    }
    *(undefined4 *)(lVar4 + 0x150) = uVar6;
  }
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13,in_R9,uVar10);
  *pcVar8 = '\0';
  local_58 = pcVar8;
  uVar7 = FUN_18074b310(pcVar8);
  uVar2 = s_Mount_and_Blade_II_Bannerlord_180adee08._12_4_;
  uVar1 = s_Mount_and_Blade_II_Bannerlord_180adee08._8_4_;
  uVar6 = s_Mount_and_Blade_II_Bannerlord_180adee08._4_4_;
  local_48 = CONCAT44(local_48._4_4_,uVar7);
  *(undefined4 *)pcVar8 = s_Mount_and_Blade_II_Bannerlord_180adee08._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar6;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined8 *)(pcVar8 + 0x10) = s_Mount_and_Blade_II_Bannerlord_180adee08._16_8_;
  *(undefined4 *)(pcVar8 + 0x18) = s_Mount_and_Blade_II_Bannerlord_180adee08._24_4_;
  uVar3 = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  *(undefined2 *)(pcVar8 + 0x1c) = s_Mount_and_Blade_II_Bannerlord_180adee08._28_2_;
  local_50 = 0x1d;
  native_managed_interface_init(uVar3,&local_40,&local_60);
  lVar4 = DAT_180d91cf0;
  _Size = (ulonglong)local_30;
  if (local_38 != (void *)0x0) {
    FUN_180722b50(DAT_180d91cf0 + 0x230,_Size);
  }
  if (local_30 != 0) {
    memcpy(*(void **)(lVar4 + 0x238),local_38,_Size);
  }
  *(uint *)(lVar4 + 0x240) = local_30;
  if (*(longlong *)(lVar4 + 0x238) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(lVar4 + 0x238)) = 0;
  }
  *(undefined4 *)(lVar4 + 0x24c) = local_24;
  local_40 = rglVarString::vftable;
  if (local_38 != (void *)0x0) {
    FUN_18074b280();
  }
  local_38 = (void *)0x0;
  local_28 = 0;
  local_40 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* parse_animation_flags @ 0x18056ce20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void parse_animation_flags(undefined8 param_1,longlong *param_2,longlong param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined **local_98;
  char *local_90;
  int local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  pcVar9 = "id";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  for (puVar8 = *(undefined8 **)(param_3 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180aedd9f) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056ceb8:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar8[1];
        }
        (**(code **)(*param_2 + 0x10))(param_2,puVar6);
        break;
      }
      lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056ceb8;
      }
    }
  }
  pcVar9 = "animation_name";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  for (puVar8 = *(undefined8 **)(param_3 + 0x40); puVar8 != (undefined8 *)0x0;
      puVar8 = (undefined8 *)puVar8[6]) {
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180b13bf7) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056cf35:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar8[1];
        }
        (**(code **)(param_2[4] + 0x10))(param_2 + 4,puVar6);
        break;
      }
      lVar4 = (longlong)"animation_name" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056cf35;
      }
    }
  }
  *(undefined1 *)(param_2 + 8) = 0;
  pcVar9 = "flags";
  do {
    pcVar10 = pcVar9;
    pcVar9 = pcVar10 + 1;
  } while (*pcVar9 != '\0');
  puVar8 = *(undefined8 **)(param_3 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) {
      lVar4 = 0;
LAB_18056cfc3:
      local_98 = rglConstString<64>::vftable;
      pcVar9 = local_80;
      local_88 = 0;
      local_80[0] = '\0';
      if (lVar4 != 0) {
        iVar7 = 0;
        local_90 = pcVar9;
        do {
          pcVar10 = "name";
          do {
            pcVar2 = pcVar10;
            pcVar10 = pcVar2 + 1;
          } while (*pcVar10 != '\0');
          for (puVar8 = *(undefined8 **)(lVar4 + 0x40); puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[6]) {
            pcVar10 = (char *)*puVar8;
            if (pcVar10 == (char *)0x0) {
              pcVar3 = (char *)0x0;
              pcVar10 = &DAT_180e57a6c;
            }
            else {
              pcVar3 = (char *)puVar8[2];
            }
            if (pcVar3 == pcVar2 + -0x180ae5f8f) {
              pcVar3 = pcVar3 + (longlong)pcVar10;
              if (pcVar3 <= pcVar10) {
LAB_18056d070:
                puVar6 = &DAT_180e57a6c;
                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                  puVar6 = (undefined1 *)puVar8[1];
                }
                (*(code *)local_98[2])(&local_98,puVar6);
                pcVar9 = local_90;
                iVar7 = local_88;
                break;
              }
              lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
              while (*pcVar10 == pcVar10[lVar5]) {
                pcVar10 = pcVar10 + 1;
                if (pcVar3 <= pcVar10) goto LAB_18056d070;
              }
            }
          }
          if (iVar7 == 8) {
            iVar1 = strcmp(pcVar9,"do_blink");
            if (iVar1 == 0) {
              *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
            }
          }
          else if (iVar7 == 0xe) {
            iVar1 = strcmp(pcVar9,"look_at_player");
            if (iVar1 == 0) {
              *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 2;
            }
          }
          lVar4 = *(longlong *)(lVar4 + 0x58);
        } while (lVar4 != 0);
      }
      return;
    }
    pcVar9 = (char *)*puVar8;
    if (pcVar9 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar9 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar8[2];
    }
    if (pcVar2 == pcVar10 + -0x180ae992f) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_18056cfb5:
        lVar4 = puVar8[6];
        goto LAB_18056cfc3;
      }
      lVar4 = (longlong)"flags" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar4]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_18056cfb5;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
}




/* FUN_18056d120 @ 0x18056d120 */

void FUN_18056d120(undefined8 param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x3a0,8,3,0xfffffffffffffffe);
  *puVar1 = Managed_interface::vftable;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = Managed_core_callbacks::vftable;
  puVar1[4] = 0;
  DAT_180d9d970 = puVar1;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined1 *)((longlong)puVar1 + 0xc) = 0;
                    /* WARNING: Could not recover jumptable at 0x00018056d18a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))(param_2);
  return;
}




/* FUN_18056d190 @ 0x18056d190 */

void FUN_18056d190(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **local_30;
  char *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)local_28 = s_object_shaker_180b13be8._0_8_;
  *(undefined4 *)(local_28 + 8) = s_object_shaker_180b13be8._8_4_;
  *(undefined2 *)(local_28 + 0xc) = s_object_shaker_180b13be8._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1805966f0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_skinned_mesh_viewer_180b13b70._12_4_;
  uVar2 = s_skinned_mesh_viewer_180b13b70._8_4_;
  uVar1 = s_skinned_mesh_viewer_180b13b70._4_4_;
  *(undefined4 *)local_28 = s_skinned_mesh_viewer_180b13b70._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar1;
  *(undefined4 *)(local_28 + 8) = uVar2;
  *(undefined4 *)(local_28 + 0xc) = uVar3;
  *(undefined4 *)(local_28 + 0x10) = s_skinned_mesh_viewer_180b13b70._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_18056aee0,parse_mesh_skeleton_animation_names);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x1d);
  uVar3 = s_combat_particle_grid_instance_180b13b50._12_4_;
  uVar2 = s_combat_particle_grid_instance_180b13b50._8_4_;
  uVar1 = s_combat_particle_grid_instance_180b13b50._4_4_;
  *(undefined4 *)local_28 = s_combat_particle_grid_instance_180b13b50._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar1;
  *(undefined4 *)(local_28 + 8) = uVar2;
  *(undefined4 *)(local_28 + 0xc) = uVar3;
  *(undefined8 *)(local_28 + 0x10) = s_combat_particle_grid_instance_180b13b50._16_8_;
  *(undefined4 *)(local_28 + 0x18) = s_combat_particle_grid_instance_180b13b50._24_4_;
  *(undefined2 *)(local_28 + 0x1c) = s_combat_particle_grid_instance_180b13b50._28_2_;
  local_20 = 0x1d;
  FUN_1803d6de0(&local_30,FUN_18056af30,rebuild_grid_2);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *(undefined8 *)local_28 = s_holster_script_180b13ba0._0_8_;
  *(undefined4 *)(local_28 + 8) = s_holster_script_180b13ba0._8_4_;
  *(undefined2 *)(local_28 + 0xc) = s_holster_script_180b13ba0._12_2_;
  local_28[0xe] = s_holster_script_180b13ba0[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_18056ac40,get_holster_index);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x10);
  uVar3 = s_Volume_generator_180b064e8._12_4_;
  uVar2 = s_Volume_generator_180b064e8._8_4_;
  uVar1 = s_Volume_generator_180b064e8._4_4_;
  *(undefined4 *)local_28 = s_Volume_generator_180b064e8._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar1;
  *(undefined4 *)(local_28 + 8) = uVar2;
  *(undefined4 *)(local_28 + 0xc) = uVar3;
  local_28[0x10] = s_Volume_generator_180b064e8[0x10];
  local_20 = 0x10;
  FUN_1803d6de0(&local_30,FUN_18056b060,_guard_check_icall);
  return;
}




/* lod4_offset_lookup @ 0x18056d410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void lod4_offset_lookup(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  longlong *local_a0;
  longlong *local_98;
  undefined8 local_90;
  longlong *local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_90 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xc0,8,3);
  uVar2 = FUN_1805976e0(uVar2);
  *(undefined8 *)(DAT_180d91dd0 + 0x1870) = uVar2;
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_a0 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
  *local_a0 = 0;
  local_88 = local_a0 + 2;
  *local_88 = (longlong)rglString_base::vftable;
  local_a0[3] = 0;
  *(undefined4 *)(local_a0 + 4) = 0;
  *local_88 = (longlong)rglVarString::vftable;
  local_a0[5] = 0;
  local_a0[3] = 0;
  *(undefined4 *)(local_a0 + 4) = 0;
  *(longlong **)(param_1 + 0x440) = local_a0;
  loading_screen_init(local_a0);
  uVar2 = DAT_180d91db8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0x12;
  strcpy_s(local_60,0x40,"lod4_offset_lookup");
  resource_find_texture_warn(uVar2,&local_a0,&local_78,0);
  plVar1 = local_a0;
  local_a8 = 1;
  local_78 = rglString_base::vftable;
  local_a0 = (longlong *)0x0;
  local_98 = *(longlong **)(DAT_180d91d18 + 0xed0);
  *(longlong **)(DAT_180d91d18 + 0xed0) = plVar1;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  local_a8 = 0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  return;
}




/* crash_dump_processor_paths @ 0x18056d5c0 */

void crash_dump_processor_paths(undefined8 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  (**(code **)(*(longlong *)(param_2 + 8) + 0x10))
            (param_2 + 8,"\\\\dumpprocessor.taleworlds.com\\DumpProcessingFolder");
  (**(code **)(DAT_180da1190 + 0x10))(&DAT_180da1190,"Native");
  FUN_180722f70(param_2 + 0x80,&DAT_180da1190);
  FUN_180722f70(param_2 + 0xa0,&DAT_180da11b0);
  param_2[0x7c] = 1;
  (**(code **)(*(longlong *)(param_2 + 0x38) + 0x10))(param_2 + 0x38,"TaleWorlds.MountAndBlade.dll")
  ;
  (**(code **)(*(longlong *)(param_2 + 0x58) + 0x10))
            (param_2 + 0x58,"TaleWorlds.MountAndBlade.CoreManaged");
  *(undefined4 *)(param_2 + 0x78) = 1;
  return;
}




/* FUN_18056d660 @ 0x18056d660 */

void FUN_18056d660(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong ******pppppplVar1;
  longlong ****pppplVar2;
  longlong *******ppppppplVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *******ppppppplVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  undefined1 *_Src;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar16;
  longlong ******local_res8;
  undefined **local_d8;
  undefined1 *local_d0;
  uint local_c8;
  undefined8 local_c0;
  longlong ******local_b8;
  longlong ******local_b0;
  longlong ******local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  longlong ****local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  longlong ****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 1) = 1;
  uVar9 = *DAT_180d91cf0;
  FUN_180722d50(&local_d8,param_3);
  FUN_180753bb0(&local_d8);
  local_d8 = rglVarString::vftable;
  if (local_d0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_d0 = (undefined1 *)0x0;
  local_c0 = (ulonglong)local_c0._4_4_ << 0x20;
  local_d8 = rglString_base::vftable;
  module_load_modules(uVar9,1);
  *(undefined1 *)(DAT_180d91d30 + 0x130) = 0;
  asset_rebuild_directory_list();
  uVar9 = *DAT_180d91cf0;
  local_res8 = (longlong ******)&local_b8;
  uVar8 = FUN_180722d50(&local_b8,param_2);
  iVar5 = module_map_find_index(uVar9,uVar8);
  local_res8 = (longlong ******)CONCAT44(local_res8._4_4_,iVar5);
  uVar16 = extraout_XMM0_Da;
  if (iVar5 != -1) {
    int_keyed_map_emplace(DAT_180d95e58 + 0x150,&local_d8,&local_res8);
    uVar16 = FUN_18019afe0();
  }
  asset_load_all_packages(uVar16,1);
  asset_init_all_items();
  uVar9 = *DAT_180d91cf0;
  local_res8 = (longlong ******)&local_b8;
  uVar8 = FUN_180722d50(&local_b8,param_2);
  uVar16 = module_map_find_index(uVar9,uVar8);
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_3 + 8);
  }
  (**(code **)(DAT_180d9d970 + 800))(*(undefined4 *)(DAT_180d9d970 + 0x10),puVar12);
  FUN_180722e70(&local_d8,param_3);
  uVar13 = local_c8 + 1;
  if (uVar13 != 0) {
    uVar14 = local_c8 + 2;
    if (local_d0 == (undefined1 *)0x0) {
      if ((int)uVar14 < 0x10) {
        uVar14 = 0x10;
      }
      local_d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
      *local_d0 = 0;
    }
    else {
      if (uVar14 <= (uint)local_c0) goto LAB_18056d832;
      local_d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_d0,uVar14,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_d0);
    local_c0 = CONCAT44(local_c0._4_4_,uVar6);
  }
LAB_18056d832:
  *(undefined2 *)(local_d0 + local_c8) = DAT_180ae0560;
  local_c8 = uVar13;
  if (0 < DAT_180d007d0) {
    uVar14 = uVar13 + DAT_180d007d0;
    if (uVar14 != 0) {
      uVar7 = uVar14 + 1;
      if (local_d0 == (undefined1 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_d0 = 0;
      }
      else {
        if (uVar7 <= (uint)local_c0) goto LAB_18056d8ae;
        local_d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_d0,uVar7,0x10,0x13);
      }
      uVar6 = FUN_18074b310(local_d0);
      local_c0 = CONCAT44(local_c0._4_4_,uVar6);
    }
LAB_18056d8ae:
    memcpy(local_d0 + local_c8,DAT_180d007c8,(longlong)(DAT_180d007d0 + 1));
    local_c8 = uVar14;
  }
  cVar4 = FUN_18071fce0(&local_d8);
  local_res8 = (longlong ******)&local_b8;
  if (cVar4 == '\0') {
    uVar9 = FUN_1807231a0(param_3,&local_b8,&DAT_180ae0560);
    save_prefab_xml(DAT_180d95ee8,uVar9,uVar16);
  }
  else {
    uVar9 = FUN_1807231a0(param_3,&local_b8,&DAT_180ae0560);
    load_nested_prefabs_packed_xml(DAT_180d95ee8,uVar9,uVar16);
  }
  local_d8 = rglVarString::vftable;
  if (local_d0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_d0 = (undefined1 *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  local_68 = DAT_180b26e1c;
  local_64 = DAT_180b2704c;
  local_5c = 3;
  local_78 = 1;
  local_80 = &DAT_180cea000;
  local_70 = 0;
  local_60 = 0;
  local_res8 = (longlong ******)&local_58;
  local_58 = (longlong ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  DAT_180da4c20 = &local_88;
  read_action_types(&DAT_180da4e50);
  FUN_180637910(&DAT_180da4e50);
  read_combat_parameters_file(&DAT_180da4bc0);
  read_action_files();
  lVar15 = DAT_180d91d30;
  local_90 = *(undefined4 *)(DAT_180d91d30 + 0xd8);
  local_b8 = (longlong ******)&local_b8;
  local_b0 = (longlong ******)&local_b8;
  local_a8 = (longlong ******)0x0;
  local_a0 = 0;
  local_98 = 0;
  if (*(longlong *)(DAT_180d91d30 + 0xc0) != 0) {
    local_a8 = (longlong ******)
               FUN_180575520(&local_b8,*(longlong *)(DAT_180d91d30 + 0xc0),&local_b8);
    ppppppplVar11 = (longlong *******)*local_a8;
    local_b8 = (longlong ******)(longlong *******)local_a8;
    while (ppppppplVar3 = ppppppplVar11, ppppppplVar3 != (longlong *******)0x0) {
      local_b8 = (longlong ******)ppppppplVar3;
      ppppppplVar11 = (longlong *******)*ppppppplVar3;
    }
    ppppppplVar11 = (longlong *******)local_a8[1];
    local_b0 = (longlong ******)(longlong *******)local_a8;
    while (ppppppplVar3 = ppppppplVar11, ppppppplVar3 != (longlong *******)0x0) {
      local_b0 = (longlong ******)ppppppplVar3;
      ppppppplVar11 = (longlong *******)ppppppplVar3[1];
    }
    local_98 = *(undefined8 *)(lVar15 + 0xd0);
  }
  ppppppplVar11 = (longlong *******)local_b0;
  if ((longlong *******)local_b0 != &local_b8) {
    do {
      lVar15 = 0;
      pppppplVar1 = ppppppplVar11[4];
      iVar5 = (int)((longlong)pppppplVar1[0x31] - (longlong)pppppplVar1[0x30] >> 3);
      if (0 < iVar5) {
        do {
          pppplVar2 = pppppplVar1[0x30][lVar15];
          plVar10 = (longlong *)(*(code *)(*pppplVar2)[1])(pppplVar2);
          if ((*plVar10 == DAT_180b14840) && (plVar10[1] == DAT_180b14848)) {
            FUN_18059d9f0(pppplVar2);
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < iVar5);
      }
      ppppppplVar11 = (longlong *******)FUN_180772760(ppppppplVar11);
    } while (ppppppplVar11 != &local_b8);
  }
  puVar12 = (undefined1 *)0x0;
  read_animation_clip_data_2();
  ppppppplVar11 = (longlong *******)local_a8;
  while (ppppppplVar11 != (longlong *******)0x0) {
    physx_callback_node_destroy_recursive(&local_b8,*ppppppplVar11);
    ppppppplVar3 = (longlong *******)ppppppplVar11[1];
    FUN_18074b280(ppppppplVar11);
    ppppppplVar11 = ppppppplVar3;
  }
  local_res8 = (longlong ******)&local_58;
  if ((longlong *****)local_58 != (longlong *****)0x0) {
    FUN_18074b280();
  }
  local_res8 = (longlong ******)&local_88;
  FUN_1805751c0(&local_88);
  DAT_180da4c20 = (longlong *****)0x0;
  (**(code **)(DAT_180d95e48 + 0xc0))();
  FUN_1803d67b0();
  (**(code **)(*param_1 + 0x90))(param_1);
  load_prefabs(param_2);
  FUN_1802581c0();
  load_collision_infos();
  read_voice_definitions(&DAT_180da4db0);
  FUN_18059b900();
  linked_list_clear(&DAT_180da4b88);
  uVar16 = load_skins_module(&DAT_180da4aa0);
  project_mbproj_load_2(uVar16,param_2);
  local_d8 = rglVarString::vftable;
  local_c0 = 0;
  local_d0 = (undefined1 *)0x0;
  local_c8 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar5 = *(int *)(param_2 + 0x10) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar12 = 0;
    local_d0 = puVar12;
    uVar16 = FUN_18074b310(puVar12);
    local_c0 = CONCAT44(local_c0._4_4_,uVar16);
    if (0 < *(int *)(param_2 + 0x10)) {
      _Src = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        _Src = *(undefined1 **)(param_2 + 8);
      }
      memcpy(puVar12,_Src,(longlong)(*(int *)(param_2 + 0x10) + 1));
      local_c8 = *(undefined4 *)(param_2 + 0x10);
      goto LAB_18056dc95;
    }
  }
  if ((*(longlong *)(param_2 + 8) != 0) && (local_c8 = 0, puVar12 != (undefined1 *)0x0)) {
    *puVar12 = 0;
  }
LAB_18056dc95:
  uVar16 = flora_save_kinds_xml();
  local_d8 = rglVarString::vftable;
  if (local_d0 != (undefined1 *)0x0) {
    uVar16 = FUN_18074b280();
  }
  local_d0 = (undefined1 *)0x0;
  local_c0 = local_c0 & 0xffffffff00000000;
  local_d8 = rglString_base::vftable;
  project_load_asset_files_v2(uVar16,param_2);
  return;
}




/* FUN_18056dcf0 @ 0x18056dcf0 */

void FUN_18056dcf0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  FUN_1805751c0(param_1);
  return;
}



