/* Module 95: address range 0x180825170 .. 0x180833f00 */
/* 172 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180825170 @ 0x180825170 */

uint FUN_180825170(undefined1 *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  if (0 < param_2) {
    *param_1 = 0x7b;
  }
  uVar4 = (uint)(0 < param_2);
  if (param_4 != 0) {
    if (param_2 <= (int)uVar4) {
      return uVar4;
    }
    uVar1 = *param_3;
    pcVar2 = param_1 + uVar4;
    if ((uVar1 < 10) && (1 < (int)(param_2 - uVar4))) {
      pcVar2[1] = '\0';
      *pcVar2 = (char)uVar1 + '0';
      iVar3 = 1;
    }
    else {
      iVar3 = FUN_1808456e0(pcVar2,param_2 - uVar4,&DAT_180adebe8);
    }
    uVar4 = uVar4 + iVar3;
    if (1 < (longlong)param_4) {
      lVar5 = 1;
      do {
        if (param_2 <= (int)uVar4) {
          return uVar4;
        }
        iVar3 = param_2 - (uVar4 + 1);
        pcVar2 = param_1 + (longlong)(int)uVar4 + 1;
        param_1[(int)uVar4] = 0x2c;
        uVar1 = param_3[lVar5];
        if ((uVar1 < 10) && (1 < iVar3)) {
          pcVar2[1] = '\0';
          *pcVar2 = (char)uVar1 + '0';
          iVar3 = 1;
        }
        else {
          iVar3 = FUN_1808456e0(pcVar2,iVar3,&DAT_180adebe8);
        }
        uVar4 = uVar4 + 1 + iVar3;
        lVar5 = lVar5 + 1;
      } while (lVar5 < param_4);
    }
  }
  if ((int)uVar4 < param_2) {
    param_1[(int)uVar4] = 0x7d;
    uVar4 = uVar4 + 1;
  }
  return uVar4;
}




/* fmod_log_format_pointer_uint @ 0x180825280 */

void fmod_log_format_pointer_uint(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    FUN_1808456e0(param_1,param_2,"%p:%u",param_3,*param_3);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* fmod_log_format_pointer_float @ 0x1808252c0 */

void fmod_log_format_pointer_float(undefined8 param_1,undefined8 param_2,float *param_3)

{
  if (param_3 != (float *)0x0) {
    FUN_1808456e0((double)*param_3,param_2,"%p:%g",param_3,(double)*param_3);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* FUN_180825300 @ 0x180825300 */

uint FUN_180825300(undefined1 *param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  if (0 < param_2) {
    *param_1 = 0x7b;
  }
  uVar4 = (uint)(0 < param_2);
  if (param_4 == 0) goto LAB_180825417;
  if (param_2 <= (int)uVar4) {
    return uVar4;
  }
  fVar1 = *param_3;
  puVar2 = (undefined2 *)(param_1 + uVar4);
  if ((int)(param_2 - uVar4) < 2) {
LAB_180825380:
    iVar3 = FUN_1808456e0(puVar2,param_2 - uVar4,&DAT_180a310c8,(double)fVar1);
  }
  else if (fVar1 == 0.0) {
    *puVar2 = 0x30;
    iVar3 = 1;
  }
  else {
    if (fVar1 != 1.0) goto LAB_180825380;
    *puVar2 = 0x31;
    iVar3 = 1;
  }
  uVar4 = uVar4 + iVar3;
  if (1 < (longlong)param_4) {
    lVar5 = 1;
    do {
      if (param_2 <= (int)uVar4) {
        return uVar4;
      }
      iVar3 = param_2 - (uVar4 + 1);
      puVar2 = (undefined2 *)(param_1 + (longlong)(int)uVar4 + 1);
      param_1[(int)uVar4] = 0x2c;
      fVar1 = param_3[lVar5];
      if (iVar3 < 2) {
LAB_1808253f9:
        iVar3 = FUN_1808456e0(puVar2,iVar3,&DAT_180a310c8,(double)fVar1);
      }
      else if (fVar1 == 0.0) {
        *puVar2 = 0x30;
        iVar3 = 1;
      }
      else {
        if (fVar1 != 1.0) goto LAB_1808253f9;
        *puVar2 = 0x31;
        iVar3 = 1;
      }
      uVar4 = uVar4 + 1 + iVar3;
      lVar5 = lVar5 + 1;
    } while (lVar5 < param_4);
  }
LAB_180825417:
  if ((int)uVar4 < param_2) {
    param_1[(int)uVar4] = 0x7d;
    uVar4 = uVar4 + 1;
  }
  return uVar4;
}




/* fmod_log_format_pointer_guid @ 0x180825450 */

void fmod_log_format_pointer_guid(undefined8 param_1,ulonglong param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    FUN_1808456e0(param_1,param_2 & 0xffffffff,
                  "%p:{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",param_3,*param_3,
                  *(undefined2 *)(param_3 + 1),*(undefined2 *)((longlong)param_3 + 6),
                  *(undefined1 *)(param_3 + 2),*(undefined1 *)((longlong)param_3 + 9),
                  *(undefined1 *)((longlong)param_3 + 10),*(undefined1 *)((longlong)param_3 + 0xb),
                  *(undefined1 *)(param_3 + 3),*(undefined1 *)((longlong)param_3 + 0xd),
                  *(undefined1 *)((longlong)param_3 + 0xe),*(undefined1 *)((longlong)param_3 + 0xf))
    ;
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* fmod_log_format_pointer_vector3 @ 0x180825540 */

void fmod_log_format_pointer_vector3(undefined8 param_1,undefined8 param_2,float *param_3)

{
  if (param_3 != (float *)0x0) {
    FUN_1808456e0((double)param_3[2],(double)param_3[1],"%p:{%g,%g,%g}",param_3,(double)*param_3,
                  (double)param_3[1],(double)param_3[2]);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* FUN_1808255a0 @ 0x1808255a0 */

void FUN_1808255a0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,param_3);
  return;
}




/* fmod_log_format_pointer_int64 @ 0x1808255b0 */

void fmod_log_format_pointer_int64(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  if (param_3 != (undefined8 *)0x0) {
    FUN_1808456e0(param_1,param_2,"%p:%lld",param_3,*param_3);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* fmod_log_format_pointer_uint64 @ 0x1808255f0 */

void fmod_log_format_pointer_uint64(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  if (param_3 != (undefined8 *)0x0) {
    FUN_1808456e0(param_1,param_2,"%p:%llu",param_3,*param_3);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* fmod_log_format_pointer_bool @ 0x180825630 */

void fmod_log_format_pointer_bool(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char *pcVar1;
  
  if (param_3 != (char *)0x0) {
    pcVar1 = "false";
    if (*param_3 != '\0') {
      pcVar1 = "true";
    }
    FUN_1808456e0(param_1,param_2,"%p:%s",param_3,pcVar1);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}




/* FUN_180825680 @ 0x180825680 */

void FUN_180825680(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1808456e0(param_1,param_2,&DAT_180ae4e14,param_3);
  return;
}




/* fmod_log_format_bool @ 0x180825690 */

ulonglong fmod_log_format_bool(void *param_1,int param_2,char param_3)

{
  uint uVar1;
  ulonglong uVar2;
  char *_Src;
  
  _Src = "false";
  if (param_3 != '\0') {
    _Src = "true";
  }
  uVar1 = FUN_1808459e0(_Src);
  uVar2 = (ulonglong)uVar1;
  if (param_2 < (int)(uVar1 + 1)) {
    uVar2 = FUN_1808456e0(param_1,param_2,&DAT_180adec74,_Src);
  }
  else {
    memcpy(param_1,_Src,(longlong)(int)(uVar1 + 1));
  }
  return uVar2;
}




/* FUN_180825710 @ 0x180825710 */

ulonglong FUN_180825710(longlong *param_1,int param_2,ulonglong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  int local_res10 [2];
  int local_res18 [2];
  undefined8 local_res20;
  
  if (param_3 == 0) {
    return 0x1f;
  }
  local_res10[0] = param_2;
  iVar7 = (**(code **)(*param_1 + 0x138))(param_1,param_3,0);
  if ((iVar7 == 0) && (uVar9 = (**(code **)(*param_1 + 0x118))(param_1,param_3), (int)uVar9 != 0)) {
    return uVar9;
  }
  uVar9 = param_1[0xc];
  lVar11 = param_1[0xd];
  lVar3 = param_1[0xe];
  if (uVar9 == 0) {
    return 9;
  }
  uVar15 = 0;
  if (local_res10[0] == -1) {
    local_res10[0] = 0;
  }
  else {
    if (local_res10[0] == -3) {
      local_res10[0] = (int)param_1[3];
    }
    else if ((local_res10[0] == -2) &&
            (uVar10 = (**(code **)(*param_1 + 0x138))(param_1,lVar3,local_res10), (int)uVar10 != 0))
    {
      return uVar10;
    }
    if (local_res10[0] < 0) {
      return 0x1f;
    }
  }
  if ((int)param_1[3] < local_res10[0]) {
    return 0x1f;
  }
  *(longlong **)(param_3 + 0x200) = param_1;
  uVar10 = FUN_180839820(param_3);
  if ((int)uVar10 == 0) {
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(lVar11 + 8);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(lVar11 + 0x10);
    LOCK();
    *(uint *)(param_3 + 100) = *(uint *)(param_3 + 100) | 0x40;
    UNLOCK();
    uVar10 = FUN_18083bc40(param_3,1);
    if ((int)uVar10 == 0) {
      lVar11 = param_1[1];
      bVar16 = lVar11 != 0;
      if (bVar16) {
        FUN_18081cd10(lVar11,1);
      }
      uVar8 = FUN_180832a50(uVar9,param_3,0xffffffff,local_res10[0],1,0);
      if ((uVar8 == 0) &&
         ((local_res10[0] != 0 || (uVar8 = FUN_180849a20(lVar3,param_3 + 8,0), uVar8 == 0)))) {
        if ((bVar16) && (lVar11 != 0)) {
          FUN_18081ce70(lVar11,1);
        }
        plVar1 = param_1 + 0x22;
        for (plVar4 = (longlong *)*plVar1; plVar4 != plVar1; plVar4 = (longlong *)*plVar4) {
          lVar11 = plVar4[2];
          sVar6 = (short)((ulonglong)lVar11 >> 0x10);
          local_res20 = lVar11;
          if (local_res10[0] <= sVar6) {
            local_res20._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
            local_res20._0_4_ = CONCAT22(sVar6 + 1,(short)lVar11);
            plVar4[2] = local_res20;
          }
        }
        iVar7 = FUN_180837760(param_3,0xffffffff,local_res18);
        if (iVar7 == 0) {
          puVar2 = (undefined8 *)(param_3 + 0x90);
          if (((((undefined8 *)*puVar2 != puVar2) || (*(undefined8 **)(param_3 + 0x98) != puVar2))
              || (0x7ffe < local_res18[0])) || (0x7ffe < local_res10[0])) {
            return 0x1c;
          }
          local_res20._0_4_ = CONCAT22((short)local_res10[0],(short)local_res18[0]);
          *(longlong *)(param_3 + 0xa0) = local_res20;
          plVar4 = (longlong *)*plVar1;
          uVar5 = (undefined4)plVar4[2];
          while (plVar4 != plVar1) {
            sVar6 = (short)((uint)uVar5 >> 0x10);
            if (local_res10[0] <= sVar6) {
              if (sVar6 == local_res10[0]) {
                return 0x1c;
              }
              break;
            }
            plVar4 = (longlong *)*plVar4;
            uVar5 = (undefined4)plVar4[2];
          }
          *(longlong *)(param_3 + 0x98) = plVar4[1];
          *puVar2 = plVar4;
          plVar4[1] = (longlong)puVar2;
          **(longlong **)(param_3 + 0x98) = (longlong)puVar2;
          uVar10 = (**(code **)(*param_1 + 0x208))(param_1);
          if ((int)uVar10 != 0) {
            return uVar10;
          }
        }
        lVar11 = FUN_18081b110(param_1[1] + 0x10848,(int)param_1[3] * 8 + 8,&DAT_180a6d643,0,0,0,1);
        if (lVar11 == 0) {
          uVar10 = 0x26;
        }
        else {
          *(int *)(param_1 + 3) = (int)param_1[3] + 1;
          uVar10 = uVar15;
          uVar13 = uVar15;
          uVar14 = uVar15;
          if (0 < (int)param_1[3]) {
            do {
              uVar12 = param_3;
              if ((int)uVar10 != local_res10[0]) {
                uVar12 = uVar9;
                if (param_1[2] != 0) {
                  uVar12 = *(ulonglong *)(param_1[2] + uVar13);
                }
                uVar13 = uVar13 + 8;
              }
              *(ulonglong *)(uVar14 + lVar11) = uVar12;
              uVar8 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar8;
              uVar14 = uVar14 + 8;
            } while ((int)uVar8 < (int)param_1[3]);
          }
          if (param_1[2] != 0) {
            FUN_18081b530(param_1[1] + 0x10848,param_1[2],&DAT_180a6d643,0,1);
          }
          param_1[2] = lVar11;
          if ((local_res10[0] == 0) || (local_res10[0] == (int)param_1[3] + -1)) {
            uVar9 = uVar15;
            if (local_res10[0] == 0) {
              uVar9 = param_3;
            }
            if (local_res10[0] == (int)param_1[3] + -1) {
              uVar15 = param_3;
            }
            uVar10 = (**(code **)(*param_1 + 0x1e8))(param_1,uVar9,uVar15);
          }
          else {
            uVar10 = 0;
          }
        }
      }
      else {
        uVar10 = (ulonglong)uVar8;
        if ((bVar16) && (lVar11 != 0)) {
          FUN_18081ce70(lVar11,1);
        }
      }
    }
  }
  return uVar10;
}




/* FUN_180825b40 @ 0x180825b40 */

undefined8 FUN_180825b40(longlong *param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 local_res20;
  
  if ((param_3 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_res20);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180848830(local_res20,param_2,param_3);
    if ((int)uVar1 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x208))(param_1);
    }
  }
  return uVar1;
}




/* FUN_180825bd0 @ 0x180825bd0 */

ulonglong FUN_180825bd0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                       undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_18081cdd0(*(undefined8 *)(param_1 + 8),0);
  if ((int)uVar2 == 0) {
    uVar1 = (**(code **)(param_1 + 0x170))(param_2,param_3,param_4,param_5,param_6);
    uVar2 = FUN_18081ceb0(*(undefined8 *)(param_1 + 8));
    if (((int)uVar2 == 0) && (uVar2 = uVar2 & 0xffffffff, uVar1 != 0)) {
      uVar2 = (ulonglong)uVar1;
    }
  }
  return uVar2;
}




/* FUN_180825c50 @ 0x180825c50 */

undefined8 FUN_180825c50(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (int)param_1[0x10];
      param_2[1] = *(undefined4 *)((longlong)param_1 + 0x84);
      param_2[2] = (int)param_1[0x11];
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)((longlong)param_1 + 0x8c);
      param_3[1] = (int)param_1[0x12];
      param_3[2] = *(undefined4 *)((longlong)param_1 + 0x94);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180825cf0 @ 0x180825cf0 */

undefined8 FUN_180825cf0(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = *(undefined8 *)((longlong)param_1 + 0xb4);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)((longlong)param_1 + 0xbc);
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180825d50 @ 0x180825d50 */

undefined8
FUN_180825d50(longlong *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      uVar1 = 0x28;
    }
    else {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = (int)param_1[0x15];
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)((longlong)param_1 + 0xac);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = (int)param_1[0x16];
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180825e00 @ 0x180825e00 */

undefined8 FUN_180825e00(longlong *param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      uVar1 = 0x28;
    }
    else {
      if (param_2 != (byte *)0x0) {
        *param_2 = (byte)(*(uint *)(param_1 + 9) >> 0x14) & 1;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = (int)param_1[0x1f];
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((longlong)param_1 + 0xfc);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180825e90 @ 0x180825e90 */

undefined8 FUN_180825e90(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0x1f;
    }
    *param_2 = *(undefined4 *)((longlong)param_1 + 0xf4);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180825f00 @ 0x180825f00 */

undefined8 FUN_180825f00(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0x1f;
    }
    *param_2 = (int)param_1[0x1e];
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180825f70 @ 0x180825f70 */

undefined8 FUN_180825f70(longlong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)((longlong)param_1 + 0x9c);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = (int)param_1[0x14];
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180825ff0 @ 0x180825ff0 */

undefined8 FUN_180825ff0(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0x1f;
    }
    *param_2 = *(undefined4 *)((longlong)param_1 + 0xec);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180826060 @ 0x180826060 */

undefined8 FUN_180826060(longlong *param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  int local_res18 [2];
  
  local_res18[0] = 0;
  if (param_3 == (longlong *)0x0) {
    return 0x1f;
  }
  lVar1 = param_1[0xc];
  lVar2 = param_1[0xd];
  lVar3 = param_1[0xe];
  if (lVar1 != 0) {
    uVar4 = (**(code **)(*param_1 + 0x128))(param_1,local_res18);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (param_2 + 1U < 2) {
      *param_3 = lVar1;
      return 0;
    }
    if ((param_2 == local_res18[0] + -1) || (param_2 == -3)) {
      *param_3 = lVar2;
      return 0;
    }
    if (param_2 == -2) {
      *param_3 = lVar3;
      return 0;
    }
    if (param_2 < local_res18[0]) {
      *param_3 = *(longlong *)(param_1[2] + (longlong)param_2 * 8);
      return 0;
    }
  }
  return 9;
}




/* FUN_1808261c0 @ 0x1808261c0 */

void FUN_1808261c0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 local_res8;
  
  iVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_res8);
  if (iVar1 == 0) {
    FUN_180848ac0(local_res8,param_2,param_3,param_4);
  }
  return;
}




/* FUN_1808262e0 @ 0x1808262e0 */

ulonglong FUN_1808262e0(longlong param_1)

{
  char *in_RAX;
  longlong lVar1;
  
  if (0 < (longlong)*(int *)(param_1 + 0x10df0)) {
    lVar1 = 0;
    in_RAX = (char *)(param_1 + 0x10adc);
    do {
      if (*in_RAX != '\0') {
        return CONCAT71((int7)((ulonglong)in_RAX >> 8),1);
      }
      lVar1 = lVar1 + 1;
      in_RAX = in_RAX + 0x70;
    } while (lVar1 < *(int *)(param_1 + 0x10df0));
  }
  return (ulonglong)in_RAX & 0xffffffffffffff00;
}




/* FUN_180826310 @ 0x180826310 */

ulonglong FUN_180826310(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  short sVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  ulonglong uVar11;
  bool bVar12;
  int local_res18 [2];
  longlong local_res20;
  undefined8 local_48;
  longlong local_40;
  
  lVar1 = param_1[0xe];
  if (param_1[0xc] != 0) {
    if (param_1[0xc] == param_1[0xd]) {
      return 0;
    }
    uVar5 = 0;
    if (param_2 == 0) {
      uVar3 = (**(code **)(*param_1 + 0x128))(param_1,local_res18);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = uVar5;
      if (0 < local_res18[0]) {
        do {
          uVar4 = (**(code **)(*param_1 + 0x120))(param_1,uVar3,&local_res20);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (local_res20 == lVar1) {
            uVar3 = (ulonglong)((int)uVar3 + 1);
          }
          else {
            (**(code **)(*param_1 + 0x118))(param_1);
          }
          uVar8 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar8;
        } while ((int)uVar8 < local_res18[0]);
        uVar5 = (**(code **)(*param_1 + 0x208))(param_1);
        return uVar5;
      }
LAB_180826693:
      uVar5 = (**(code **)(*param_1 + 0x208))(param_1);
      return uVar5;
    }
    local_res20 = 0;
    local_40 = 0;
    if ((*(uint *)(param_2 + 100) >> 5 & 1) != 0) {
      return 10;
    }
    uVar3 = (**(code **)(*param_1 + 0x128))(param_1,local_res18);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = uVar5;
    if (0 < local_res18[0]) {
      do {
        iVar9 = (int)uVar3;
        local_48 = 0;
        uVar3 = (**(code **)(*param_1 + 0x120))(param_1,uVar3,&local_48);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        if (local_48 == param_2) {
          if (local_res18[0] <= iVar9) {
            return 9;
          }
          if (iVar9 == 0) {
            plVar10 = &local_res20;
            local_res18[0] = 1;
LAB_180826498:
            (**(code **)(*param_1 + 0x120))(param_1,local_res18[0],plVar10);
          }
          else if (iVar9 == local_res18[0] + -1) {
            local_res18[0] = local_res18[0] + -2;
            plVar10 = &local_40;
            goto LAB_180826498;
          }
          lVar2 = param_1[1];
          bVar12 = lVar2 != 0;
          if (bVar12) {
            FUN_18081cd10(lVar2,1);
          }
          LOCK();
          *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) & 0xffffffbf;
          UNLOCK();
          *(undefined8 *)(param_2 + 0x200) = 0;
          uVar8 = FUN_18083bc40(param_2,0,0);
          uVar3 = (ulonglong)uVar8;
          if (uVar8 != 0) {
LAB_180826518:
            if (!bVar12) {
              return uVar3;
            }
            if (lVar2 != 0) {
              FUN_18081ce70(lVar2,1);
              return uVar3;
            }
            return uVar3;
          }
          uVar8 = FUN_180838f10(param_2,param_2,0);
          uVar3 = (ulonglong)uVar8;
          if (uVar8 != 0) goto LAB_180826518;
          if (local_res20 != 0) {
            uVar8 = FUN_180849a20(lVar1,local_res20 + 8,0);
            uVar3 = (ulonglong)uVar8;
            if (uVar8 != 0) goto LAB_180826518;
          }
          if ((bVar12) && (lVar2 != 0)) {
            FUN_18081ce70(lVar2,1);
          }
          plVar10 = (longlong *)(param_2 + 0x90);
          **(longlong **)(param_2 + 0x98) = *plVar10;
          *(undefined8 *)(*plVar10 + 8) = *(undefined8 *)(param_2 + 0x98);
          *(longlong **)(param_2 + 0x98) = plVar10;
          *plVar10 = (longlong)plVar10;
          for (plVar10 = (longlong *)param_1[0x22]; plVar10 != param_1 + 0x22;
              plVar10 = (longlong *)*plVar10) {
            lVar1 = plVar10[2];
            sVar6 = (short)((ulonglong)lVar1 >> 0x10);
            local_48 = lVar1;
            if (iVar9 < sVar6) {
              local_48._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
              local_48._0_4_ = CONCAT22(sVar6 + -1,(short)lVar1);
              plVar10[2] = local_48;
            }
          }
          uVar3 = uVar5;
          if (2 < (int)param_1[3]) {
            uVar3 = FUN_18081b110(param_1[1] + 0x10848,(int)param_1[3] * 8 + -8,&DAT_180a6d643,0,0,0
                                  ,1);
            if (uVar3 == 0) {
              return 0x26;
            }
            if (0 < (int)param_1[3] + -1) {
              uVar4 = uVar5;
              uVar11 = uVar5;
              do {
                uVar7 = uVar5 + 1;
                if (uVar11 != (longlong)iVar9) {
                  uVar7 = uVar5;
                }
                uVar8 = (int)uVar4 + 1;
                uVar4 = (ulonglong)uVar8;
                *(undefined8 *)(uVar3 + uVar11 * 8) = *(undefined8 *)(param_1[2] + uVar7 * 8);
                uVar11 = uVar11 + 1;
                uVar5 = uVar7 + 1;
              } while ((int)uVar8 < (int)param_1[3] + -1);
            }
          }
          if (param_1[2] != 0) {
            FUN_18081b530(param_1[1] + 0x10848,param_1[2],&DAT_180a6d643,0,1);
          }
          param_1[2] = uVar3;
          if (((local_res20 != 0) || (local_40 != 0)) &&
             (uVar5 = (**(code **)(*param_1 + 0x1e8))(param_1), (int)uVar5 != 0)) {
            return uVar5;
          }
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
          goto LAB_180826693;
        }
        uVar3 = (ulonglong)(iVar9 + 1U);
      } while ((int)(iVar9 + 1U) < local_res18[0]);
    }
  }
  return 9;
}




/* FUN_1808266b0 @ 0x1808266b0 */

void FUN_1808266b0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong local_res8;
  
  iVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_res8);
  if (iVar1 == 0) {
    if ((local_res8 != 0) && (iVar1 = FUN_180849600(local_res8,param_2,param_3,1), iVar1 != 0)) {
      return;
    }
    (**(code **)(*param_1 + 0x208))(param_1);
  }
  return;
}




/* FUN_180826720 @ 0x180826720 */

ulonglong FUN_180826720(longlong *param_1,float *param_2,float *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8 [2];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 != (float *)0x0) {
      uVar4 = 0;
      uVar3 = 0;
      if (((uint)param_2[2] & 0x7f800000) == 0x7f800000) {
        uVar3 = 0x1d;
      }
      uVar2 = 0;
      if (((uint)param_2[1] & 0x7f800000) == 0x7f800000) {
        uVar2 = 0x1d;
      }
      if (((uint)*param_2 & 0x7f800000) == 0x7f800000) {
        uVar4 = 0x1d;
      }
      uVar4 = uVar3 | uVar2 | uVar4;
      if (uVar4 != 0) {
        return (ulonglong)uVar4;
      }
      if (((*param_2 != *(float *)(param_1 + 0x10)) ||
          (param_2[1] != *(float *)((longlong)param_1 + 0x84))) ||
         (param_2[2] != *(float *)(param_1 + 0x11))) {
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
      }
      param_1[0x10] = *(longlong *)param_2;
      *(float *)(param_1 + 0x11) = param_2[2];
    }
    if (param_3 != (float *)0x0) {
      uVar3 = 0;
      uVar4 = 0;
      if (((uint)param_3[2] & 0x7f800000) == 0x7f800000) {
        uVar3 = 0x1d;
      }
      if (((uint)param_3[1] & 0x7f800000) == 0x7f800000) {
        uVar4 = 0x1d;
      }
      uVar2 = 0;
      if (((uint)*param_3 & 0x7f800000) == 0x7f800000) {
        uVar2 = 0x1d;
      }
      uVar2 = uVar3 | uVar4 | uVar2;
      if (uVar2 != 0) {
        return (ulonglong)uVar2;
      }
      if (((*param_3 != *(float *)((longlong)param_1 + 0x8c)) ||
          (param_3[1] != *(float *)(param_1 + 0x12))) ||
         (param_3[2] != *(float *)((longlong)param_1 + 0x94))) {
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
      }
      *(undefined8 *)((longlong)param_1 + 0x8c) = *(undefined8 *)param_3;
      *(float *)((longlong)param_1 + 0x94) = param_3[2];
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180826900 @ 0x180826900 */

ulonglong FUN_180826900(longlong *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_res8;
  
  uVar1 = (**(code **)(*param_1 + 0x98))();
  if ((int)uVar1 == 0) {
    if ((local_res8 & 0x10) == 0) {
      return 0x28;
    }
    if (param_2 == (uint *)0x0) {
      return 0x1f;
    }
    uVar3 = 0;
    if ((param_2[2] & 0x7f800000) == 0x7f800000) {
      uVar3 = 0x1d;
    }
    uVar2 = 0;
    if ((param_2[1] & 0x7f800000) == 0x7f800000) {
      uVar2 = 0x1d;
    }
    uVar4 = 0;
    if ((*param_2 & 0x7f800000) == 0x7f800000) {
      uVar4 = 0x1d;
    }
    uVar4 = uVar3 | uVar2 | uVar4;
    if (uVar4 == 0) {
      *(undefined8 *)((longlong)param_1 + 0xb4) = *(undefined8 *)param_2;
      uVar3 = param_2[2];
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
      *(uint *)((longlong)param_1 + 0xbc) = uVar3;
    }
    uVar1 = (ulonglong)uVar4;
  }
  return uVar1;
}




/* FUN_1808269f0 @ 0x1808269f0 */

ulonglong FUN_1808269f0(longlong *param_1,float param_2,float param_3,float param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint local_res8 [8];
  
  uVar2 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar2 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      uVar2 = 0x28;
    }
    else if ((((uint)param_2 & 0x7f800000) == 0x7f800000) ||
            (((uint)param_3 & 0x7f800000) == 0x7f800000)) {
      uVar2 = 0x1d;
    }
    else {
      uVar1 = 0x1d;
      if (((uint)param_4 & 0x7f800000) != 0x7f800000) {
        if (param_3 < param_2) {
          return 0x1f;
        }
        if (DAT_180b26e1c <= param_4) {
          param_4 = DAT_180b26e1c;
        }
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
        *(float *)(param_1 + 0x15) = param_2;
        *(float *)((longlong)param_1 + 0xac) = param_3;
        if (param_4 <= 0.0) {
          param_4 = 0.0;
        }
        *(float *)(param_1 + 0x16) = param_4;
        uVar1 = 0;
      }
      uVar2 = (ulonglong)uVar1;
    }
  }
  return uVar2;
}




/* FUN_180826af0 @ 0x180826af0 */

uint FUN_180826af0(longlong param_1,longlong param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  uint uVar7;
  
  if (param_3 < 0) {
    return 0x1f;
  }
  if ((param_2 != 0) && (0 < param_3)) {
    lVar6 = 0;
    puVar5 = (uint *)(param_2 + 8);
    do {
      fVar1 = (float)puVar5[-1];
      fVar2 = (float)puVar5[-2];
      uVar7 = 0;
      if ((*puVar5 & 0x7f800000) == 0x7f800000) {
        uVar7 = 0x1d;
      }
      uVar3 = 0;
      if (((uint)fVar1 & 0x7f800000) == 0x7f800000) {
        uVar3 = 0x1d;
      }
      uVar4 = 0;
      if (((uint)fVar2 & 0x7f800000) == 0x7f800000) {
        uVar4 = 0x1d;
      }
      uVar4 = uVar7 | uVar3 | uVar4;
      if (uVar4 != 0) {
        return uVar4;
      }
      if ((0 < lVar6) && (fVar2 < (float)puVar5[-5] || fVar2 == (float)puVar5[-5])) {
        return 0x1f;
      }
      if (fVar1 < 0.0) {
        return 0x1f;
      }
      if (DAT_180b26e1c < fVar1) {
        return 0x1f;
      }
      lVar6 = lVar6 + 1;
      puVar5 = puVar5 + 3;
    } while (lVar6 < param_3);
  }
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 4;
  *(longlong *)(param_1 + 0xe0) = param_2;
  *(int *)(param_1 + 0xe8) = param_3;
  return 0;
}




/* FUN_180826c20 @ 0x180826c20 */

undefined8 FUN_180826c20(longlong *param_1,char param_2,float param_3,float param_4)

{
  uint uVar1;
  undefined8 uVar2;
  byte local_res8 [8];
  
  uVar2 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if ((local_res8[0] & 0x10) == 0) {
    return 0x28;
  }
  if ((((uint)param_3 & 0x7f800000) == 0x7f800000) || (((uint)param_4 & 0x7f800000) == 0x7f800000))
  {
    return 0x1d;
  }
  if ((param_3 < 0.0) || (DAT_180b26e1c < param_3)) {
LAB_180826cfb:
    uVar2 = 0x1f;
  }
  else {
    if (DAT_180b26854 <= param_4) {
      if ((param_4 < DAT_180b27244) || (DAT_180a3b360 < param_4)) goto LAB_180826cfb;
    }
    else {
      param_4 = *(float *)(param_1[1] + 0x11048);
    }
    *(float *)(param_1 + 0x1f) = param_3;
    *(float *)((longlong)param_1 + 0xfc) = param_4;
    uVar1 = *(uint *)(param_1 + 9) | 0x100000;
    if (param_2 == '\0') {
      uVar1 = *(uint *)(param_1 + 9) & 0xffefffff;
    }
    uVar2 = 0;
    *(uint *)(param_1 + 9) = uVar1;
  }
  return uVar2;
}




/* FUN_180826d20 @ 0x180826d20 */

undefined8 FUN_180826d20(longlong *param_1,float param_2)

{
  undefined8 uVar1;
  uint local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
      return 0x1d;
    }
    if ((0.0 <= param_2) && (param_2 <= DAT_180b271b8)) {
      *(float *)((longlong)param_1 + 0xf4) = param_2;
      return 0;
    }
    uVar1 = 0x1f;
  }
  return uVar1;
}




/* FUN_180826dc0 @ 0x180826dc0 */

undefined8 FUN_180826dc0(longlong *param_1,float param_2)

{
  undefined8 uVar1;
  uint local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
      return 0x1d;
    }
    if ((0.0 <= param_2) && (param_2 <= DAT_180b26e1c)) {
      *(float *)(param_1 + 0x1e) = param_2;
      return 0;
    }
    uVar1 = 0x1f;
  }
  return uVar1;
}




/* FUN_180826e60 @ 0x180826e60 */

ulonglong FUN_180826e60(longlong *param_1,float param_2,float param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint local_res8 [6];
  float local_res20;
  
  uVar2 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar2 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    uVar2 = 0x1d;
    if (((uint)param_2 & 0x7f800000) != 0x7f800000) {
      uVar1 = 0x1d;
      if (((uint)param_3 & 0x7f800000) == 0x7f800000) {
LAB_180826f8b:
        return (ulonglong)uVar1;
      }
      if (((param_2 < 0.0) || (param_3 < 0.0)) || (param_3 < param_2)) {
        uVar2 = 0x1f;
      }
      else {
        if ((param_2 == *(float *)((longlong)param_1 + 0x9c)) &&
           (uVar1 = 0, param_3 == *(float *)(param_1 + 0x14))) goto LAB_180826f8b;
        *(float *)((longlong)param_1 + 0x9c) = param_2;
        *(float *)(param_1 + 0x14) = param_3;
        if (((local_res8[0] & 0x4f00000) == 0) && (*(longlong *)(param_1[1] + 0x10e00) == 0)) {
          *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
          return 0;
        }
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
        local_res20 = param_3;
        uVar2 = FUN_180829130(param_1,0,0,0);
        if ((int)uVar2 == 0) {
          uVar2 = (**(code **)(*param_1 + 0x20))(param_1,(int)param_1[6],0);
          uVar1 = 0;
          if ((int)uVar2 == 0) goto LAB_180826f8b;
        }
      }
    }
  }
  return uVar2;
}




/* FUN_180826fc0 @ 0x180826fc0 */

undefined8 FUN_180826fc0(longlong *param_1,float param_2)

{
  undefined8 uVar1;
  uint local_res8 [8];
  
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1,local_res8);
  if ((int)uVar1 == 0) {
    if ((local_res8[0] & 0x10) == 0) {
      return 0x28;
    }
    if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
      uVar1 = 0x1d;
    }
    else {
      if ((0.0 <= param_2) && (param_2 <= DAT_180b27428)) {
        *(float *)((longlong)param_1 + 0xec) = param_2;
        return 0;
      }
      uVar1 = 0x1f;
    }
  }
  return uVar1;
}




/* FUN_180827050 @ 0x180827050 */

undefined8 FUN_180827050(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x170) = param_2;
  return 0;
}




/* FUN_180827060 @ 0x180827060 */

ulonglong FUN_180827060(longlong *param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  int local_res18 [2];
  int local_res20 [2];
  longlong local_38;
  longlong local_30;
  
  lVar1 = param_1[0xc];
  lVar2 = param_1[0xe];
  local_38 = 0;
  local_30 = 0;
  if (lVar1 == 0) {
    return 9;
  }
  if (param_3 == -1) {
    local_res18[0] = 0;
  }
  else {
    if (param_3 == -3) {
      local_res18[0] = (int)param_1[3] + -1;
    }
    else {
      local_res18[0] = param_3;
      if ((param_3 == -2) &&
         (uVar4 = (**(code **)(*param_1 + 0x138))(param_1,lVar2,local_res18), (int)uVar4 != 0)) {
        return uVar4;
      }
    }
    if (local_res18[0] < 0) {
      return 0x1f;
    }
  }
  if ((int)param_1[3] <= local_res18[0]) {
    return 0x1f;
  }
  uVar4 = (**(code **)(*param_1 + 0x138))(param_1,param_2,local_res20);
  if ((int)uVar4 == 0) {
    if (local_res18[0] == local_res20[0]) {
      return 0;
    }
    if (local_res20[0] == 0) {
      uVar4 = (**(code **)(*param_1 + 0x120))(param_1,1,&local_38);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    else if (local_res18[0] == 0) {
      local_38 = param_2;
    }
    iVar5 = (int)param_1[3] + -1;
    if (local_res20[0] == iVar5) {
      uVar4 = (**(code **)(*param_1 + 0x120))(param_1,(int)param_1[3] + -2,&local_30);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    else if (local_res18[0] == iVar5) {
      local_30 = param_2;
    }
    if (local_res20[0] < local_res18[0]) {
      lVar6 = (longlong)local_res20[0] * 8;
      iVar5 = local_res20[0];
      do {
        lVar6 = lVar6 + 8;
        iVar5 = iVar5 + 1;
        *(undefined8 *)(param_1[2] + -8 + lVar6) = *(undefined8 *)(param_1[2] + lVar6);
      } while (iVar5 < local_res18[0]);
    }
    else if (local_res18[0] < local_res20[0]) {
      lVar6 = (longlong)local_res20[0] * 8;
      iVar5 = local_res20[0];
      do {
        lVar6 = lVar6 + -8;
        iVar5 = iVar5 + -1;
        *(undefined8 *)(param_1[2] + 8 + lVar6) = *(undefined8 *)(param_1[2] + lVar6);
      } while (local_res18[0] < iVar5);
    }
    *(longlong *)(param_1[2] + (longlong)local_res18[0] * 8) = param_2;
    lVar6 = param_1[1];
    bVar7 = lVar6 != 0;
    if (bVar7) {
      FUN_18081cd10(lVar6,1);
    }
    uVar3 = FUN_180832a50(lVar1,param_2,local_res20[0],local_res18[0],1,0);
    if ((uVar3 == 0) &&
       ((local_38 == 0 || (uVar3 = FUN_180849a20(lVar2,local_38 + 8,0), uVar3 == 0)))) {
      if ((bVar7) && (lVar6 != 0)) {
        FUN_18081ce70(lVar6,1);
      }
      if ((local_38 == 0) && (local_30 == 0)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*param_1 + 0x1e8))(param_1);
      }
    }
    else {
      uVar4 = (ulonglong)uVar3;
      if ((bVar7) && (lVar6 != 0)) {
        FUN_18081ce70(lVar6,1);
      }
    }
  }
  return uVar4;
}




/* FUN_1808272f0 @ 0x1808272f0 */

undefined8 FUN_1808272f0(longlong *param_1,longlong param_2,longlong param_3,char param_4)

{
  undefined8 uVar1;
  longlong local_res8;
  
  if (((param_2 == param_1[0x25]) && (param_3 == param_1[0x26])) && (param_4 == (char)param_1[0x27])
     ) {
    return 0;
  }
  param_1[0x25] = param_2;
  param_1[0x26] = param_3;
  *(char *)(param_1 + 0x27) = param_4;
  uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0,&local_res8);
  if ((int)uVar1 == 0) {
    if (local_res8 == 0) {
      return 9;
    }
    uVar1 = FUN_18083be40(local_res8,param_2,param_3,param_4);
  }
  return uVar1;
}




/* FUN_1808273a0 @ 0x1808273a0 */

undefined8 FUN_1808273a0(longlong *param_1,undefined8 param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 local_res20;
  
  if ((param_3 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_res20);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_180849850(local_res20,param_2,param_3);
    if ((int)uVar1 == 0) {
      uVar1 = (**(code **)(*param_1 + 0x208))(param_1);
    }
  }
  return uVar1;
}




/* FUN_180827460 @ 0x180827460 */

ulonglong FUN_180827460(longlong param_1,longlong param_2,int param_3,int param_4,int param_5,
                       char param_6)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  if (param_6 == '\0') {
    return 0;
  }
  if (param_2 == 0) {
    if (*(longlong *)(param_1 + 0x40) == 0) {
      return 0;
    }
    FUN_18081b530(*(longlong *)(param_1 + 8) + 0x108c8,*(longlong *)(param_1 + 0x40),&DAT_180a6d643,
                  0,1);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    return 0;
  }
  iVar10 = param_4;
  if (param_5 != 0) {
    iVar10 = param_5;
  }
  iVar8 = 0;
  if (0 < param_3) {
    iVar9 = 0;
    do {
      iVar6 = 0;
      if (0 < param_4) {
        puVar7 = (uint *)(param_2 + (longlong)iVar9 * 4);
        do {
          bVar11 = (*puVar7 & 0x7f800000) == 0x7f800000;
          uVar2 = 0;
          if (bVar11) {
            uVar2 = 0x1d;
          }
          if (bVar11) {
            return (ulonglong)uVar2;
          }
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar6 < param_4);
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + iVar10;
    } while (iVar8 < param_3);
  }
  psVar1 = (short *)(param_1 + 0x38);
  if (*(longlong *)(param_1 + 0x40) != 0) {
    if ((param_4 <= *psVar1) && (param_3 <= *(short *)(param_1 + 0x3a))) goto LAB_180827609;
    FUN_18081b530(*(longlong *)(param_1 + 8) + 0x108c8,*(longlong *)(param_1 + 0x40),&DAT_180a6d643,
                  0,1);
  }
  iVar10 = param_3;
  if (param_3 < param_4) {
    iVar10 = param_4;
  }
  lVar4 = FUN_18081b110(*(longlong *)(param_1 + 8) + 0x108c8,iVar10 * param_3 * 4,&DAT_180a6d643,0,0
                        ,0,1);
  if (lVar4 == 0) {
    return 0x26;
  }
  *(short *)(param_1 + 0x3a) = (short)param_3;
  *(longlong *)(param_1 + 0x40) = lVar4;
  sVar3 = (short)param_3;
  if (param_3 < param_4) {
    sVar3 = (short)param_4;
  }
  *psVar1 = sVar3;
LAB_180827609:
  uVar5 = FUN_1808483a0(psVar1,param_2,param_3,param_4,param_5);
  return uVar5;
}




/* FUN_180827670 @ 0x180827670 */

undefined8 FUN_180827670(longlong *param_1,float param_2)

{
  undefined8 uVar1;
  float fVar2;
  
  if (((uint)param_2 & 0x7f800000) != 0x7f800000) {
    if (DAT_180b27698 <= param_2) {
      fVar2 = DAT_180b26e1c;
      if (param_2 <= DAT_180b26e1c) {
        fVar2 = (param_2 + DAT_180b26e1c) * DAT_180b26c6c;
      }
    }
    else {
      fVar2 = 0.0;
    }
    uVar1 = (**(code **)(*param_1 + 0xb8))
                      (DAT_180b26e1c - fVar2,SQRT(DAT_180b26e1c - fVar2),SQRT(fVar2),0,0,0,0,0,0);
    return uVar1;
  }
  return 0x1d;
}




/* FUN_180827710 @ 0x180827710 */

undefined8 FUN_180827710(longlong param_1,float param_2)

{
  if ((((uint)param_2 & 0x7f800000) == 0x7f800000) && (((uint)param_2 & 0x7fffff) != 0)) {
    return 0x1d;
  }
  if (param_2 <= 0.0) {
    param_2 = 0.0;
  }
  *(float *)(param_1 + 0x34) = param_2;
  return 0;
}




/* FUN_180827740 @ 0x180827740 */

undefined8 FUN_180827740(longlong param_1,uint param_2,uint param_3)

{
  if ((param_3 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  if (param_2 < 4) {
    *(uint *)(param_1 + 0x13c + (longlong)(int)param_2 * 4) = param_3;
    return 0;
  }
  return 0x3b;
}




/* FUN_1808277a0 @ 0x1808277a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1808277a0(longlong *param_1,float param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  float *pfVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  undefined4 *puVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auStack_e78 [32];
  float *local_e58;
  uint local_e50;
  char local_e48;
  float local_e44;
  float local_e40;
  float local_e3c;
  uint local_e38;
  float local_e34;
  float local_e30;
  float local_e2c;
  longlong local_e28;
  undefined1 local_e18 [8];
  longlong local_e10;
  undefined8 local_e00;
  undefined8 local_df0;
  float local_de8;
  float local_dd8 [64];
  float local_cd8 [32];
  float local_c58 [352];
  float local_6d8 [32];
  undefined4 local_658 [352];
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_e78;
  bVar2 = false;
  local_e38 = 0;
  local_e3c = param_2;
  uVar5 = (**(code **)(*param_1 + 0x98))(param_1,&local_e38);
  uVar4 = local_e38;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((local_e38 & 0x40000010) == 0x10) {
    pfVar9 = (float *)((longlong)param_1 + 0xcc);
    fVar39 = *pfVar9;
    fVar27 = *(float *)(param_1 + 0x19);
    if ((*(byte *)(param_1 + 9) & 4) == 0) {
      cVar3 = FUN_1808262e0(param_1[1]);
      if (((cVar3 != '\0') || (*(char *)(param_1[1] + 0x11e38) != '\0')) || (param_3 != '\0'))
      goto LAB_180827882;
LAB_18082793f:
      lVar14 = FUN_180861530(param_1[1] + 0x11e40,param_1[10]);
      if ((lVar14 != 0) && (*(longlong *)(lVar14 + 0x20) == param_1[10])) {
        *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(lVar14 + 0x34);
        *pfVar9 = *(float *)(lVar14 + 0x38);
LAB_180827970:
        bVar2 = true;
      }
    }
    else {
LAB_180827882:
      lVar14 = param_1[1];
      if (*(longlong *)(lVar14 + 0x11e28) != 0) {
        if ((uVar4 >> 0x12 & 1) == 0) {
          local_df0 = param_1[0x10];
          local_de8 = *(float *)(param_1 + 0x11);
        }
        else {
          local_df0 = CONCAT44(*(float *)(lVar14 + 0x10a74) + *(float *)((longlong)param_1 + 0x84),
                               *(float *)(lVar14 + 0x10a70) + *(float *)(param_1 + 0x10));
          local_de8 = *(float *)(lVar14 + 0x10a78) + *(float *)(param_1 + 0x11);
        }
        if (param_3 == '\0') {
          FUN_180861290(lVar14 + 0x11e40,param_1[10],&local_df0);
          goto LAB_18082793f;
        }
        local_e58 = pfVar9;
        FUN_180861390(lVar14 + 0x11e30,(float *)(lVar14 + 0x10a70),&local_df0,param_1 + 0x19);
        goto LAB_180827970;
      }
      if (param_3 == '\0') goto LAB_18082793f;
    }
    plVar11 = param_1 + 1;
    if ((param_1[0x2e] != 0) && (bVar2)) {
      lVar14 = param_1[10];
      uVar5 = FUN_18081cdd0(*plVar11,0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      local_e58 = pfVar9;
      uVar4 = (*(code *)param_1[0x2e])(lVar14,0,3,param_1 + 0x19);
      uVar5 = FUN_18081ceb0(*plVar11);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (uVar4 != 0) {
        return (ulonglong)uVar4;
      }
    }
    fVar42 = DAT_180b275c4;
    fVar43 = DAT_180b26854;
    fVar28 = DAT_180b27450;
    if (*(uint *)(*plVar11 + 0x11044) != 0) {
      fVar28 = (float)*(uint *)(*plVar11 + 0x11044);
    }
    fVar41 = *(float *)(param_1 + 0x19);
    if (fVar27 != fVar41) {
      fVar27 = (fVar41 - *(float *)(param_1 + 0x18)) / fVar28;
      if (0.0 <= fVar27) {
        if (fVar27 <= DAT_180b26854) {
          fVar27 = DAT_180b26854;
        }
      }
      else if (DAT_180b275c4 <= fVar27) {
        fVar27 = DAT_180b275c4;
      }
      *(float *)(param_1 + 0x1b) = fVar27;
    }
    fVar27 = *pfVar9;
    if (fVar39 != fVar27) {
      fVar28 = (fVar27 - *(float *)((longlong)param_1 + 0xc4)) / fVar28;
      if (0.0 <= fVar28) {
        if (fVar28 <= fVar43) {
          fVar28 = fVar43;
        }
      }
      else if (fVar42 <= fVar28) {
        fVar28 = fVar42;
      }
      *(float *)((longlong)param_1 + 0xdc) = fVar28;
    }
    if (((*(float *)(param_1 + 0x18) != fVar41) || (fVar27 != *(float *)((longlong)param_1 + 0xc4)))
       && ((local_e3c != 0.0 || (param_3 != '\0')))) {
      if (param_3 == '\0') {
        fVar43 = (float)(int)local_e3c * *(float *)(param_1 + 0x1b) + *(float *)(param_1 + 0x18);
        fVar39 = *(float *)(param_1 + 0x19);
        *(float *)(param_1 + 0x18) = fVar43;
        fVar27 = *(float *)((longlong)param_1 + 0xdc) * (float)(int)local_e3c +
                 *(float *)((longlong)param_1 + 0xc4);
        *(float *)((longlong)param_1 + 0xc4) = fVar27;
        if (*(float *)(param_1 + 0x1b) <= 0.0) {
          if (fVar43 < fVar39) goto LAB_180827b0d;
        }
        else if (fVar39 < fVar43) {
LAB_180827b0d:
          *(float *)(param_1 + 0x18) = fVar39;
        }
        fVar39 = *(float *)((longlong)param_1 + 0xcc);
        if (*(float *)((longlong)param_1 + 0xdc) <= 0.0) {
          if (fVar27 < fVar39) goto LAB_180827b31;
        }
        else if (fVar39 < fVar27) {
LAB_180827b31:
          *(float *)((longlong)param_1 + 0xc4) = fVar39;
        }
      }
      else {
        *(float *)(param_1 + 0x18) = fVar41;
        *(float *)((longlong)param_1 + 0xc4) = fVar27;
      }
      (**(code **)(*param_1 + 0x198))(param_1);
    }
  }
  uVar16 = 0;
  uVar5 = FUN_18081f8a0(param_1[1],&local_e30,&local_e2c,local_e18);
  uVar4 = DAT_180b28980;
  fVar43 = DAT_180b27698;
  fVar27 = DAT_180b27598;
  fVar39 = DAT_180b26e1c;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  local_e30 = local_e30 * *(float *)((longlong)param_1 + 0xf4);
  if ((*(byte *)(param_1 + 9) & 4) == 0) {
    lVar14 = (longlong)*(int *)(param_1[1] + 0x10df0);
    if (0 < lVar14) {
      pcVar6 = (char *)(param_1[1] + 0x10adc);
      uVar5 = uVar16;
      do {
        if (*pcVar6 != '\0') goto LAB_180827c18;
        uVar5 = uVar5 + 1;
        pcVar6 = pcVar6 + 0x70;
      } while ((longlong)uVar5 < lVar14);
    }
  }
  else {
LAB_180827c18:
    uVar5 = FUN_18081f880(param_1[1],&local_e3c);
    fVar41 = DAT_180b27428;
    fVar28 = DAT_180b27420;
    fVar42 = DAT_180b267e8;
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    if (0 < (int)local_e3c) {
      lVar14 = 0x10a70;
      uVar5 = uVar16;
      fVar32 = local_e3c;
      uVar10 = local_e38;
      do {
        lVar12 = param_1[1];
        fVar43 = *(float *)(param_1 + 0x11);
        if ((uVar10 >> 0x12 & 1) == 0) {
          fVar34 = *(float *)((longlong)param_1 + 0x84) - *(float *)(lVar12 + 4 + lVar14);
          fVar40 = *(float *)(param_1 + 0x10) - *(float *)(lVar12 + lVar14);
          fVar43 = fVar43 - *(float *)(lVar12 + 8 + lVar14);
        }
        else {
          local_e10 = param_1[0x10];
          fVar34 = (float)((ulonglong)local_e10 >> 0x20);
          fVar40 = (float)local_e10;
        }
        if ((*(byte *)(lVar12 + 0x78) & 4) != 0) {
          fVar43 = (float)((uint)fVar43 ^ uVar4);
        }
        fVar36 = SQRT(fVar34 * fVar34 + fVar40 * fVar40 + fVar43 * fVar43);
        if (fVar36 < fVar27) {
          *(float *)(param_1 + 0x13) = fVar36;
          if (*(longlong *)(lVar12 + 0x10e00) == 0) {
            if ((uVar10 >> 0x1a & 1) == 0) {
              uVar23 = uVar10 & 0x4f00000;
              if (uVar23 == 0x200000) {
                uVar26 = 1;
LAB_180827e76:
                local_e50 = *(uint *)(param_1[1] + 0x10df8);
                local_e58 = &local_e40;
                FUN_1808b0850(uVar26);
                fVar32 = local_e3c;
                uVar10 = local_e38;
                fVar27 = local_e40;
              }
              else {
                uVar26 = uVar16;
                if (uVar23 == 0x400000) goto LAB_180827e76;
                if (uVar23 == 0x800000) {
                  uVar26 = 3;
                  goto LAB_180827e76;
                }
                uVar26 = 2;
                fVar27 = fVar39;
                if (uVar23 != 0x4000000) goto LAB_180827e76;
              }
LAB_180827eb7:
              *(float *)(param_1 + 0xf) = fVar27;
            }
            else {
              pfVar9 = (float *)param_1[0x1c];
              if (pfVar9 != (float *)0x0) {
                iVar24 = (int)param_1[0x1d];
                if (iVar24 != 0) {
                  if (fVar36 < pfVar9[(longlong)iVar24 * 3 + -3]) {
                    iVar22 = 1;
                    lVar7 = 1;
                    if (1 < iVar24) {
                      do {
                        fVar27 = *pfVar9;
                        if ((fVar27 <= fVar36) && (fVar30 = pfVar9[3], fVar36 < fVar30)) {
                          fVar27 = (fVar36 - fVar27) / (fVar30 - fVar27);
                          fVar27 = (fVar39 - fVar27) * *(float *)(param_1[0x1c] + -8 + lVar7 * 0xc)
                                   + fVar27 * *(float *)(param_1[0x1c] + 4 + lVar7 * 0xc);
                          goto LAB_180827eb7;
                        }
                        iVar22 = iVar22 + 1;
                        lVar7 = lVar7 + 1;
                        pfVar9 = pfVar9 + 3;
                      } while (iVar22 < iVar24);
                    }
                  }
                  else {
                    *(float *)(param_1 + 0xf) = pfVar9[(longlong)iVar24 * 3 + -2];
                  }
                  goto LAB_180827ebc;
                }
              }
              *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
            }
          }
          else {
            uVar26 = FUN_18081cdd0(lVar12,0);
            if ((int)uVar26 != 0) {
              return uVar26;
            }
            uVar29 = (**(code **)(param_1[1] + 0x10e00))(param_1[10]);
            *(undefined4 *)(param_1 + 0xf) = uVar29;
            uVar26 = FUN_18081ceb0(param_1[1]);
            fVar32 = local_e3c;
            uVar10 = local_e38;
            if ((int)uVar26 != 0) {
              return uVar26;
            }
          }
LAB_180827ebc:
          if (0.0 <= *(float *)(param_1 + 0xf)) {
            if (fVar39 < *(float *)(param_1 + 0xf)) {
              *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0xf) = 0;
          }
          fVar39 = *(float *)((longlong)param_1 + 0xac);
          fVar27 = fVar36;
          if ((fVar39 < fVar41) ||
             (*(float *)(param_1 + 0x15) <= fVar41 && fVar41 != *(float *)(param_1 + 0x15))) {
            if (0.0 < *(float *)(param_1 + 0x13)) {
              local_de8 = *(float *)((longlong)param_1 + 0xbc);
              fVar30 = DAT_180b26e1c / *(float *)(param_1 + 0x13);
              lVar7 = *(longlong *)((longlong)param_1 + 0xb4);
              fVar36 = local_de8;
              if ((*(byte *)(param_1[1] + 0x78) & 4) != 0) {
                fVar36 = (float)((uint)local_de8 ^ uVar4);
              }
              local_df0._4_4_ = (float)((ulonglong)lVar7 >> 0x20);
              local_df0._0_4_ = (float)lVar7;
              fVar40 = (float)((uint)(fVar30 * fVar34 * local_df0._4_4_ +
                                      fVar30 * fVar40 * (float)local_df0 + fVar30 * fVar43 * fVar36)
                              ^ uVar4);
              fVar43 = DAT_180b27698;
              if ((DAT_180b27698 <= fVar40) && (fVar43 = fVar40, DAT_180b26e1c <= fVar40)) {
                fVar43 = DAT_180b26e1c;
              }
              local_df0 = lVar7;
              fVar43 = acosf(fVar43);
              fVar43 = fVar43 * _DAT_180a3b4bc;
            }
            else {
              fVar43 = 0.0;
            }
            fVar40 = *(float *)(param_1 + 0x15);
            if (fVar40 <= fVar43) {
              fVar34 = *(float *)(param_1 + 0x16);
              if (fVar43 < fVar39) {
                fVar39 = (fVar43 - fVar40) / (*(float *)((longlong)param_1 + 0xac) - fVar40);
                fVar34 = fVar34 * fVar39 + (DAT_180b26e1c - fVar39);
              }
              *(float *)((longlong)param_1 + 0xa4) = fVar34;
            }
            else {
              *(undefined4 *)((longlong)param_1 + 0xa4) = 0x3f800000;
            }
          }
        }
        if ((0.0 < local_e30) && (fVar32 == 1.4013e-45)) {
          fVar39 = *(float *)((longlong)param_1 + 0x94);
          fVar43 = *(float *)(param_1 + 0x11);
          if ((uVar10 >> 0x12 & 1) == 0) {
            fVar36 = *(float *)(param_1 + 0x12) - *(float *)(lVar12 + 0x1c + lVar14);
            fVar34 = *(float *)((longlong)param_1 + 0x8c) - *(float *)(lVar12 + 0x18 + lVar14);
            fVar39 = fVar39 - *(float *)(lVar12 + 0x20 + lVar14);
            fVar40 = *(float *)(param_1 + 0x10) - *(float *)(lVar12 + lVar14);
            fVar43 = fVar43 - *(float *)(lVar12 + 8 + lVar14);
            fVar30 = *(float *)((longlong)param_1 + 0x84) - *(float *)(lVar12 + 4 + lVar14);
          }
          else {
            local_e00 = *(undefined8 *)((longlong)param_1 + 0x8c);
            local_e28 = param_1[0x10];
            fVar30 = (float)((ulonglong)local_e28 >> 0x20);
            fVar36 = (float)((ulonglong)local_e00 >> 0x20);
            fVar40 = (float)local_e28;
            fVar34 = (float)local_e00;
          }
          fVar37 = 0.0;
          fVar31 = SQRT(fVar30 * fVar30 + fVar40 * fVar40 + fVar43 * fVar43);
          if (0.0 < fVar31) {
            fVar37 = (fVar30 * fVar36 + fVar40 * fVar34 + fVar43 * fVar39) / fVar31;
          }
          *(float *)((longlong)param_1 + 0x7c) =
               (local_e2c * fVar28 - fVar37 * local_e30) / (local_e2c * fVar28);
        }
        if (*(float *)((longlong)param_1 + 0x7c) <= fVar42 &&
            fVar42 != *(float *)((longlong)param_1 + 0x7c)) {
          *(undefined4 *)((longlong)param_1 + 0x7c) = 0x358637bd;
        }
        uVar23 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar23;
        lVar14 = lVar14 + 0x70;
        fVar39 = DAT_180b26e1c;
        fVar43 = DAT_180b27698;
      } while ((int)uVar23 < (int)fVar32);
    }
  }
  local_e48 = '\0';
  local_dd8[0x20] = 0.0;
  local_dd8[0x21] = 0.0;
  local_dd8[0x22] = 0.0;
  local_dd8[0x23] = 0.0;
  local_dd8[0x24] = 0.0;
  local_dd8[0x25] = 0.0;
  local_dd8[0x26] = 0.0;
  local_dd8[0x27] = 0.0;
  local_dd8[0x28] = 0.0;
  local_dd8[0x29] = 0.0;
  local_dd8[0x2a] = 0.0;
  local_dd8[0x2b] = 0.0;
  local_dd8[0x2c] = 0.0;
  local_dd8[0x2d] = 0.0;
  local_dd8[0x2e] = 0.0;
  local_dd8[0x2f] = 0.0;
  local_dd8[0x30] = 0.0;
  local_dd8[0x31] = 0.0;
  local_dd8[0x32] = 0.0;
  local_dd8[0x33] = 0.0;
  local_dd8[0x34] = 0.0;
  local_dd8[0x35] = 0.0;
  local_dd8[0x36] = 0.0;
  local_dd8[0x37] = 0.0;
  local_dd8[0x38] = 0.0;
  local_dd8[0x39] = 0.0;
  local_dd8[0x3a] = 0.0;
  local_dd8[0x3b] = 0.0;
  local_dd8[0x3c] = 0.0;
  local_dd8[0x3d] = 0.0;
  local_dd8[0x3e] = 0.0;
  local_dd8[0x3f] = 0.0;
  local_dd8[0] = 0.0;
  local_dd8[1] = 0.0;
  local_dd8[2] = 0.0;
  local_dd8[3] = 0.0;
  local_dd8[4] = 0.0;
  local_dd8[5] = 0.0;
  local_dd8[6] = 0.0;
  local_dd8[7] = 0.0;
  local_dd8[8] = 0.0;
  local_dd8[9] = 0.0;
  local_dd8[10] = 0.0;
  local_dd8[0xb] = 0.0;
  local_dd8[0xc] = 0.0;
  local_dd8[0xd] = 0.0;
  local_dd8[0xe] = 0.0;
  local_dd8[0xf] = 0.0;
  local_dd8[0x10] = 0.0;
  local_dd8[0x11] = 0.0;
  local_dd8[0x12] = 0.0;
  local_dd8[0x13] = 0.0;
  local_dd8[0x14] = 0.0;
  local_dd8[0x15] = 0.0;
  local_dd8[0x16] = 0.0;
  local_dd8[0x17] = 0.0;
  local_dd8[0x18] = 0.0;
  local_dd8[0x19] = 0.0;
  local_dd8[0x1a] = 0.0;
  local_dd8[0x1b] = 0.0;
  local_dd8[0x1c] = 0.0;
  local_dd8[0x1d] = 0.0;
  local_dd8[0x1e] = 0.0;
  local_dd8[0x1f] = 0.0;
  fVar28 = 0.0;
  fVar42 = 0.0;
  uVar5 = (**(code **)(*param_1 + 0x1f8))(param_1);
  uVar10 = DAT_180b28950;
  fVar27 = DAT_180b26e1c;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  lVar14 = param_1[1];
  if (*(int *)(lVar14 + 0x10df0) == 1) {
    lVar12 = param_1[0x10];
    fVar28 = *(float *)(param_1 + 0x11);
    local_df0._0_4_ = (float)lVar12;
    local_df0._4_4_ = (float)((ulonglong)lVar12 >> 0x20);
    if ((local_e38 & 0x40000) == 0) {
      fVar34 = (float)((ulonglong)*(undefined8 *)(lVar14 + 0x10ab8) >> 0x20);
      lVar7 = *(longlong *)(lVar14 + 0x10ad0);
      local_df0._0_4_ = (float)local_df0 - *(float *)(lVar14 + 0x10a70);
      local_df0._4_4_ = local_df0._4_4_ - *(float *)(lVar14 + 0x10a74);
      fVar39 = *(float *)(lVar14 + 0x10ac0);
      fVar41 = *(float *)(lVar14 + 0x10ad8);
      local_e28._0_4_ = (float)*(undefined8 *)(lVar14 + 0x10ab8);
      fVar42 = (float)local_e28;
      fVar40 = (float)((ulonglong)lVar7 >> 0x20);
      fVar28 = fVar28 - *(float *)(lVar14 + 0x10a78);
      local_e28._0_4_ = (float)lVar7;
      fVar32 = (float)local_e28;
      local_e28 = lVar7;
    }
    else {
      fVar34 = 0.0;
      fVar32 = fVar39;
      if ((*(byte *)(lVar14 + 0x78) & 4) != 0) {
        fVar32 = fVar43;
      }
      fVar40 = 0.0;
      fVar41 = 0.0;
    }
    if ((*(byte *)(lVar14 + 0x78) & 4) != 0) {
      fVar39 = (float)((uint)fVar39 ^ uVar4);
      fVar28 = (float)((uint)fVar28 ^ uVar4);
    }
    fVar36 = SQRT(local_df0._4_4_ * local_df0._4_4_ + (float)local_df0 * (float)local_df0 +
                  fVar28 * fVar28);
    if (0.0 < fVar36) {
      fVar36 = DAT_180b26e1c / fVar36;
      local_df0._0_4_ = (float)local_df0 * fVar36;
      local_df0._4_4_ = local_df0._4_4_ * fVar36;
      fVar28 = fVar28 * fVar36;
    }
    else {
      local_df0._0_4_ = 0.0;
      local_df0._4_4_ = 0.0;
      fVar28 = 0.0;
    }
    fVar41 = local_df0._4_4_ * fVar40 + (float)local_df0 * fVar32 + fVar28 * fVar41;
    fVar28 = local_df0._4_4_ * fVar34 + (float)local_df0 * fVar42 + fVar28 * fVar39;
    if ((((DAT_180b26e34 < fVar41) || (fVar41 < DAT_180b2769c)) || (DAT_180b26e34 < fVar28)) ||
       (fVar28 < DAT_180b2769c)) {
      return 0x24;
    }
    if (DAT_180b26e1c <= fVar41) {
      fVar41 = DAT_180b26e1c;
    }
    if (DAT_180b26e1c <= fVar28) {
      fVar28 = DAT_180b26e1c;
    }
    if (fVar41 <= fVar43) {
      fVar41 = fVar43;
    }
    if (fVar28 <= fVar43) {
      fVar28 = fVar43;
    }
    if ((fVar41 == 0.0) && (fVar28 == 0.0)) {
      local_e44 = 0.0;
    }
    else if ((float)((uint)fVar28 & DAT_180b28950) < (float)((uint)fVar41 & DAT_180b28950)) {
      local_e44 = DAT_180b270fc - fVar28 / (float)((uint)fVar41 & DAT_180b28950);
      if (fVar41 < 0.0) {
        local_e44 = DAT_180b27244 - local_e44;
      }
    }
    else {
      local_e44 = fVar41 / (float)((uint)fVar28 & DAT_180b28950) + DAT_180b26e1c;
      if (fVar28 < 0.0) {
        local_e44 = DAT_180b271e0 - local_e44;
      }
    }
    fVar42 = local_e44;
    local_e3c = fVar41;
    local_df0 = lVar12;
    fVar32 = acosf(fVar28);
    uVar5 = (ulonglong)(uint)local_e34;
    fVar39 = *(float *)((longlong)param_1 + 0xec);
    *(float *)(param_1 + 0x20) = fVar32 * DAT_180a3b3e0;
    fVar31 = DAT_180b27648;
    fVar30 = DAT_180b26ba8;
    fVar36 = DAT_180a3b4c8;
    fVar34 = DAT_180a3b4c4;
    fVar40 = DAT_180a3b4c0;
    fVar32 = DAT_180a3b4b8;
    if ((fVar39 != 0.0) && (local_e34 == 1.4013e-45)) {
      local_e48 = '\x01';
      uVar5 = 2;
      local_e34 = 2.8026e-45;
    }
    iVar24 = (int)uVar5;
    uVar26 = uVar16;
    local_e40 = local_e34;
    fVar37 = local_e3c;
    if (0 < iVar24) {
      do {
        iVar22 = (int)uVar26;
        fVar33 = fVar37;
        fVar27 = fVar28;
        if ((fVar39 != 0.0) && (iVar24 != 1)) {
          fVar27 = 0.0;
          if (iVar24 == 4) {
            if (iVar22 == 0) {
switchD_18082854a_caseD_4:
              fVar27 = fVar43;
            }
            else {
              if (iVar22 == 1) goto switchD_18082854a_caseD_5;
              if ((iVar22 == 2) || (iVar22 == 3)) goto switchD_18082854a_caseD_2;
            }
          }
          else if (iVar24 == 6) {
            switch(iVar22) {
            case 0:
              fVar27 = fVar31;
              break;
            case 1:
              fVar27 = DAT_180b26c6c;
              break;
            case 2:
            case 3:
switchD_18082854a_caseD_2:
              fVar27 = 0.0;
              break;
            case 4:
              goto switchD_18082854a_caseD_4;
            case 5:
switchD_18082854a_caseD_5:
              fVar27 = DAT_180b26e1c;
            }
          }
          else if ((iVar24 - 8U & 0xfffffffb) == 0) {
            switch(iVar22) {
            case 0:
              fVar27 = fVar34;
              break;
            case 1:
              fVar27 = fVar30;
              break;
            case 2:
            case 3:
              goto switchD_18082854a_caseD_2;
            case 4:
              goto switchD_18082854a_caseD_4;
            case 5:
              goto switchD_18082854a_caseD_5;
            case 6:
              fVar27 = fVar36;
              break;
            case 7:
              fVar27 = fVar32;
            }
          }
          else {
            fVar27 = ((float)iVar22 + (float)iVar22) / (float)(iVar24 + -1) - DAT_180b26e1c;
          }
          uVar35 = FUN_1809dd4e0(fVar39 * fVar27 * fVar40);
          fVar27 = (float)((ulonglong)uVar35 >> 0x20);
          fVar37 = fVar27 * local_e3c - (float)uVar35 * fVar28;
          fVar33 = local_e3c;
          fVar27 = fVar27 * fVar28 + (float)uVar35 * local_e3c;
        }
        *(float *)((longlong)local_dd8 + uVar16 + 0x80) = fVar37;
        *(float *)((longlong)local_dd8 + uVar16) = fVar27;
        uVar16 = uVar16 + 4;
        uVar26 = (ulonglong)(iVar22 + 1U);
        fVar42 = local_e44;
        fVar27 = DAT_180b26e1c;
        fVar41 = local_e3c;
        uVar10 = DAT_180b28950;
        fVar37 = fVar33;
      } while ((int)(iVar22 + 1U) < iVar24);
    }
  }
  else {
    uVar5 = (ulonglong)(uint)local_e34;
    local_e40 = local_e34;
    fVar41 = 0.0;
  }
  fVar39 = *(float *)(param_1[1] + 0x11334);
  if ((fVar39 == 2.8026e-45) || (fVar39 == 1.4013e-45)) goto LAB_180829042;
  memset(local_cd8,0,0x600);
  uVar16 = 0;
  iVar24 = -1;
  local_e44 = 0.0;
  lVar14 = 0;
  uVar26 = 0;
  if (fVar39 == 4.2039e-45) {
    lVar14 = 2;
    uVar26 = 2;
    iVar24 = -1;
LAB_180828701:
    local_e44 = (float)uVar26;
  }
  else if (fVar39 == 5.60519e-45) {
    lVar14 = 4;
    uVar26 = 4;
    local_e44 = fVar39;
  }
  else {
    if (fVar39 != 7.00649e-45) {
      if (fVar39 == 8.40779e-45) {
        lVar14 = 5;
        uVar26 = 6;
      }
      else if (fVar39 == 9.80909e-45) {
        lVar14 = 7;
        uVar26 = 8;
      }
      else {
        if (fVar39 != 1.12104e-44) goto LAB_180828706;
        lVar14 = 0xb;
        uVar26 = 0xc;
      }
      iVar24 = 3;
      goto LAB_180828701;
    }
    lVar14 = 5;
    uVar26 = 5;
    local_e44 = fVar39;
  }
LAB_180828706:
  uVar17 = (ulonglong)iVar24;
  iVar22 = (int)uVar5;
  if ((((param_1[8] != 0) && (iVar24 != -1)) &&
      (*(char *)(param_1[1] + 0x11360 + uVar17 * 0x30) != '\0')) && (0 < iVar22)) {
    pfVar9 = local_cd8 + uVar17 * 0x20;
    uVar15 = uVar16;
    do {
      iVar13 = (int)uVar15;
      if ((iVar24 < *(short *)((longlong)param_1 + 0x3a)) && (iVar13 < (short)param_1[7])) {
        pfVar21 = (float *)(param_1[8] + (longlong)((short)param_1[7] * iVar24 + iVar13) * 4);
      }
      else {
        pfVar21 = (float *)&DAT_180d17ee0;
      }
      uVar15 = (ulonglong)(iVar13 + 1U);
      *pfVar9 = *pfVar21;
      pfVar9 = pfVar9 + 1;
    } while ((int)(iVar13 + 1U) < iVar22);
  }
  uVar15 = uVar26;
  if (0.0 < *(float *)(param_1 + 0x1e)) {
    iVar24 = (int)lVar14;
    if (0 < iVar22) {
      lVar12 = param_1[1];
LAB_1808287d0:
      uVar15 = 0;
      fVar39 = local_dd8[uVar16];
      if ((fVar39 == 0.0) && (local_dd8[uVar16 + 0x20] == 0.0)) {
        fVar39 = DAT_180a36730 / (float)iVar24;
        if (uVar26 < 4) {
          if (uVar26 != 0) goto LAB_1808288d6;
        }
        else {
          pcVar6 = (char *)(param_1[1] + 0x11390);
          pfVar9 = local_c58 + uVar16;
          uVar19 = 2;
          do {
            if ((pcVar6[-0x30] == '\0') || (fVar43 = fVar39, uVar15 == uVar17)) {
              fVar43 = 0.0;
            }
            pfVar9[-0x20] = fVar43;
            if ((*pcVar6 == '\0') || (fVar43 = fVar39, uVar19 - 1 == uVar17)) {
              fVar43 = 0.0;
            }
            *pfVar9 = fVar43;
            if ((pcVar6[0x30] == '\0') || (fVar43 = fVar39, uVar19 == uVar17)) {
              fVar43 = 0.0;
            }
            pfVar9[0x20] = fVar43;
            if ((pcVar6[0x60] == '\0') || (fVar43 = fVar39, uVar19 + 1 == uVar17)) {
              fVar43 = 0.0;
            }
            pfVar9[0x40] = fVar43;
            uVar15 = uVar15 + 4;
            pfVar9 = pfVar9 + 0x80;
            uVar19 = uVar19 + 4;
            pcVar6 = pcVar6 + 0xc0;
          } while ((longlong)uVar15 < (longlong)(uVar26 - 3));
          if ((longlong)uVar15 < (longlong)uVar26) {
LAB_1808288d6:
            pcVar6 = (char *)(param_1[1] + 0x11360 + uVar15 * 0x30);
            pfVar9 = local_cd8 + uVar15 * 0x20 + uVar16;
            do {
              if ((*pcVar6 == '\0') || (fVar43 = fVar39, uVar15 == uVar17)) {
                fVar43 = 0.0;
              }
              *pfVar9 = fVar43;
              uVar15 = uVar15 + 1;
              pfVar9 = pfVar9 + 0x20;
              pcVar6 = pcVar6 + 0x30;
            } while ((longlong)uVar15 < (longlong)uVar26);
            lVar12 = param_1[1];
          }
          else {
            lVar12 = param_1[1];
          }
        }
      }
      else {
        fVar43 = local_dd8[uVar16 + 0x20];
        if ((fVar43 != fVar41) || (fVar32 = fVar42, fVar39 != fVar28)) {
          if ((fVar43 == 0.0) && (fVar39 == 0.0)) {
            fVar32 = 0.0;
          }
          else if ((float)((uint)fVar39 & uVar10) < (float)((uint)fVar43 & uVar10)) {
            fVar32 = DAT_180b270fc - fVar39 / (float)((uint)fVar43 & uVar10);
            if (fVar43 < 0.0) {
              fVar32 = DAT_180b27244 - fVar32;
            }
          }
          else {
            fVar32 = fVar43 / (float)((uint)fVar39 & uVar10) + fVar27;
            if (fVar39 < 0.0) {
              fVar32 = DAT_180b271e0 - fVar32;
            }
          }
        }
        lVar7 = *(longlong *)(lVar12 + 0x11578);
        if (lVar7 != 0) {
          plVar11 = (longlong *)(lVar12 + 0x11580);
          if (*plVar11 == 0) {
            local_cd8[(longlong)*(int *)(lVar7 + 4) * 0x20 + uVar16] = 1.0;
          }
          else {
            iVar22 = 1;
            if (1 < iVar24 + 1U) {
              do {
                lVar1 = plVar11[-1];
                if (lVar1 == 0) {
                  lVar12 = param_1[1];
                  lVar7 = 0;
                  if (iVar24 == 0) goto LAB_1808289f0;
                  plVar11 = (longlong *)(lVar12 + 0x11578);
                  goto LAB_180828c12;
                }
                fVar40 = *(float *)(lVar1 + 0x20);
                lVar18 = lVar7;
                if (*plVar11 != 0) {
                  lVar18 = *plVar11;
                }
                fVar34 = *(float *)(lVar18 + 0x20);
                if (fVar40 != fVar34) {
                  if (fVar34 < fVar40) {
                    fVar34 = fVar34 + DAT_180b2721c;
                  }
                  if (((fVar40 <= fVar32) && (fVar32 < fVar34)) ||
                     ((fVar40 <= fVar32 + DAT_180b2721c && (fVar32 + DAT_180b2721c < fVar34)))) {
                    lVar12 = param_1[1];
                    lVar7 = (longlong)*(int *)(lVar1 + 4) * 0x20 + uVar16;
                    if (*(char *)(lVar1 + 0x29) == '\0') {
                      fVar43 = fVar43 * *(float *)(lVar1 + 0x14) + fVar39 * *(float *)(lVar1 + 0x1c)
                      ;
                      fVar39 = SQRT(DAT_180b2704c - fVar43 * fVar43);
                      local_cd8[lVar7] = (fVar39 + fVar43) * DAT_180b26c6c;
                      local_cd8[(longlong)*(int *)(lVar18 + 4) * 0x20 + uVar16] =
                           (fVar39 - fVar43) * DAT_180b26c6c;
                    }
                    else {
                      fVar32 = fVar43 * *(float *)(lVar18 + 0x1c) -
                               fVar39 * *(float *)(lVar18 + 0x14);
                      fVar43 = fVar39 * *(float *)(lVar1 + 0x14) - fVar43 * *(float *)(lVar1 + 0x1c)
                      ;
                      fVar39 = *(float *)(lVar1 + 0x2c) / SQRT(fVar43 * fVar43 + fVar32 * fVar32);
                      local_cd8[lVar7] = fVar39 * fVar32;
                      local_cd8[(longlong)*(int *)(lVar18 + 4) * 0x20 + uVar16] = fVar39 * fVar43;
                    }
                    goto LAB_1808289f0;
                  }
                }
                iVar22 = iVar22 + 1;
                plVar11 = plVar11 + 1;
              } while (iVar22 < (int)(iVar24 + 1U));
            }
          }
          lVar12 = param_1[1];
        }
      }
      goto LAB_1808289f0;
    }
LAB_1808289fd:
    uVar15 = (ulonglong)(uint)local_e44;
  }
  uVar5 = 0;
  fVar39 = *(float *)(param_1 + 0x1e);
  if (fVar39 < fVar27) {
    fVar43 = fVar27 - fVar39;
    if (param_1[8] == 0) {
      memset(local_6d8,0,0x600);
      local_e58 = (float *)CONCAT44(local_e58._4_4_,fVar27);
      FUN_18083d1b0(local_6d8,0,uVar15,local_e40);
      local_e40 = local_e34;
    }
    else if (0 < (int)local_e40) {
      puVar25 = local_658;
      uVar16 = uVar5;
      do {
        uVar15 = 0;
        iVar24 = (int)uVar5;
        uVar5 = uVar15;
        if (3 < uVar26) {
          uVar19 = 2;
          iVar22 = 2;
          puVar20 = puVar25;
          do {
            iVar13 = (int)uVar5;
            if (uVar15 == uVar17) {
              uVar29 = 0;
            }
            else {
              if ((iVar13 < *(short *)((longlong)param_1 + 0x3a)) && (iVar24 < (short)param_1[7])) {
                puVar8 = (undefined4 *)
                         (param_1[8] + (longlong)((short)param_1[7] * iVar13 + iVar24) * 4);
              }
              else {
                puVar8 = &DAT_180d17ee0;
              }
              uVar29 = *puVar8;
            }
            puVar20[-0x20] = uVar29;
            if (uVar19 - 1 == uVar17) {
              uVar29 = 0;
            }
            else {
              if ((iVar22 + -1 < (int)*(short *)((longlong)param_1 + 0x3a)) &&
                 (iVar24 < (short)param_1[7])) {
                puVar8 = (undefined4 *)
                         (param_1[8] +
                         (longlong)((int)(short)param_1[7] * (iVar22 + -1) + iVar24) * 4);
              }
              else {
                puVar8 = &DAT_180d17ee0;
              }
              uVar29 = *puVar8;
            }
            *puVar20 = uVar29;
            if (uVar19 == uVar17) {
              uVar29 = 0;
            }
            else {
              if ((iVar22 < *(short *)((longlong)param_1 + 0x3a)) && (iVar24 < (short)param_1[7])) {
                puVar8 = (undefined4 *)
                         (param_1[8] + (longlong)((short)param_1[7] * iVar22 + iVar24) * 4);
              }
              else {
                puVar8 = &DAT_180d17ee0;
              }
              uVar29 = *puVar8;
            }
            puVar20[0x20] = uVar29;
            if (uVar19 + 1 == uVar17) {
              uVar29 = 0;
            }
            else {
              if ((iVar22 + 1 < (int)*(short *)((longlong)param_1 + 0x3a)) &&
                 (iVar24 < (short)param_1[7])) {
                puVar8 = (undefined4 *)
                         (param_1[8] +
                         (longlong)((int)(short)param_1[7] * (iVar22 + 1) + iVar24) * 4);
              }
              else {
                puVar8 = &DAT_180d17ee0;
              }
              uVar29 = *puVar8;
            }
            puVar20[0x40] = uVar29;
            uVar5 = (ulonglong)(iVar13 + 4);
            puVar20 = puVar20 + 0x80;
            iVar22 = iVar22 + 4;
            uVar15 = uVar15 + 4;
            uVar19 = uVar19 + 4;
          } while ((longlong)uVar15 < (longlong)(uVar26 - 3));
        }
        if ((longlong)uVar15 < (longlong)uVar26) {
          pfVar9 = local_6d8 + uVar15 * 0x20 + uVar16;
          do {
            iVar22 = (int)uVar5;
            if (uVar15 == uVar17) {
              fVar27 = 0.0;
            }
            else {
              if ((iVar22 < *(short *)((longlong)param_1 + 0x3a)) && (iVar24 < (short)param_1[7])) {
                pfVar21 = (float *)(param_1[8] + (longlong)((short)param_1[7] * iVar22 + iVar24) * 4
                                   );
              }
              else {
                pfVar21 = (float *)&DAT_180d17ee0;
              }
              fVar27 = *pfVar21;
            }
            *pfVar9 = fVar27;
            uVar5 = (ulonglong)(iVar22 + 1);
            pfVar9 = pfVar9 + 0x20;
            uVar15 = uVar15 + 1;
          } while ((longlong)uVar15 < (longlong)uVar26);
        }
        uVar5 = (ulonglong)(iVar24 + 1U);
        uVar16 = uVar16 + 1;
        puVar25 = puVar25 + 1;
      } while ((int)(iVar24 + 1U) < (int)local_e40);
    }
    uVar17 = 0;
    uVar5 = uVar17;
    uVar16 = uVar17;
    if (uVar26 != 0) {
      do {
        uVar4 = 0;
        if (0 < (int)local_e40) {
          uVar15 = uVar17;
          if (7 < (uint)local_e40) {
            uVar10 = (uint)local_e40 & 0x80000007;
            if ((int)uVar10 < 0) {
              uVar10 = (uVar10 - 1 | 0xfffffff8) + 1;
            }
            lVar14 = uVar5 << 7;
            uVar19 = uVar17;
            do {
              uVar4 = (int)uVar19 + 8;
              uVar19 = (ulonglong)uVar4;
              uVar15 = uVar15 + 8;
              auVar38._0_4_ =
                   *(float *)((longlong)local_6d8 + lVar14) * fVar43 +
                   fVar39 * *(float *)((longlong)local_cd8 + lVar14);
              auVar38._4_4_ =
                   *(float *)((longlong)local_6d8 + lVar14 + 4) * fVar43 +
                   fVar39 * *(float *)((longlong)local_cd8 + lVar14 + 4);
              auVar38._8_4_ =
                   *(float *)((longlong)local_6d8 + lVar14 + 8) * fVar43 +
                   fVar39 * *(float *)((longlong)local_cd8 + lVar14 + 8);
              auVar38._12_4_ =
                   *(float *)((longlong)local_6d8 + lVar14 + 0xc) * fVar43 +
                   fVar39 * *(float *)((longlong)local_cd8 + lVar14 + 0xc);
              fVar27 = *(float *)((longlong)local_6d8 + lVar14 + 0x10);
              fVar42 = *(float *)((longlong)local_6d8 + lVar14 + 0x14);
              fVar28 = *(float *)((longlong)local_6d8 + lVar14 + 0x18);
              fVar41 = *(float *)((longlong)local_6d8 + lVar14 + 0x1c);
              *(undefined1 (*) [16])((longlong)local_cd8 + lVar14) = auVar38;
              *(float *)((longlong)local_cd8 + lVar14 + 0x10) =
                   fVar27 * fVar43 + *(float *)((longlong)local_cd8 + lVar14 + 0x10) * fVar39;
              *(float *)((longlong)local_cd8 + lVar14 + 0x14) =
                   fVar42 * fVar43 + *(float *)((longlong)local_cd8 + lVar14 + 0x14) * fVar39;
              *(float *)((longlong)local_cd8 + lVar14 + 0x18) =
                   fVar28 * fVar43 + *(float *)((longlong)local_cd8 + lVar14 + 0x18) * fVar39;
              *(float *)((longlong)local_cd8 + lVar14 + 0x1c) =
                   fVar41 * fVar43 + *(float *)((longlong)local_cd8 + lVar14 + 0x1c) * fVar39;
              lVar14 = lVar14 + 0x20;
            } while ((longlong)uVar15 < (longlong)(int)((int)local_e40 - uVar10));
          }
          if ((int)uVar4 < (int)local_e40) {
            lVar14 = (uVar15 + uVar16) * 4;
            uVar15 = (ulonglong)((int)local_e40 - uVar4);
            do {
              *(float *)((longlong)local_cd8 + lVar14) =
                   fVar43 * *(float *)((longlong)local_6d8 + lVar14) +
                   fVar39 * *(float *)((longlong)local_cd8 + lVar14);
              lVar14 = lVar14 + 4;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
        uVar5 = uVar5 + 1;
        uVar16 = uVar16 + 0x20;
      } while ((longlong)uVar5 < (longlong)uVar26);
    }
  }
  lVar14 = 0;
  fVar39 = local_e40;
  if (local_e48 != '\0') {
    fVar39 = 1.4013e-45;
    local_e34 = 1.4013e-45;
    if (3 < uVar26) {
      pfVar9 = local_cd8;
      lVar12 = (uVar26 - 4 >> 2) + 1;
      lVar14 = lVar12 * 4;
      do {
        *pfVar9 = (pfVar9[1] + *pfVar9) * DAT_180b26c6c;
        pfVar9[0x20] = (pfVar9[0x21] + pfVar9[0x20]) * DAT_180b26c6c;
        pfVar9[0x40] = (pfVar9[0x41] + pfVar9[0x40]) * DAT_180b26c6c;
        pfVar9[0x60] = (pfVar9[0x61] + pfVar9[0x60]) * DAT_180b26c6c;
        pfVar9 = pfVar9 + 0x80;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if (lVar14 < (longlong)uVar26) {
      pfVar9 = local_cd8 + lVar14 * 0x20;
      lVar14 = uVar26 - lVar14;
      do {
        *pfVar9 = (pfVar9[1] + *pfVar9) * DAT_180b26c6c;
        pfVar9 = pfVar9 + 0x20;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
    }
  }
  local_e50 = local_e50 & 0xffffff00;
  local_e58 = (float *)CONCAT44(local_e58._4_4_,0x20);
  (**(code **)(*param_1 + 200))(param_1,local_cd8,local_e44,fVar39);
LAB_180829042:
  (**(code **)(*param_1 + 0x48))(param_1,*(undefined4 *)((longlong)param_1 + 0x34));
  (**(code **)(*param_1 + 0x20))(param_1,(int)param_1[6],0);
  return 0;
  while( true ) {
    lVar7 = lVar7 + 1;
    plVar11 = plVar11 + 1;
    local_cd8[(longlong)*(int *)(lVar12 + 4) * 0x20 + uVar16] = 1.0;
    if (lVar14 <= lVar7) break;
LAB_180828c12:
    lVar12 = *plVar11;
    if (lVar12 == 0) break;
  }
  lVar12 = param_1[1];
LAB_1808289f0:
  uVar16 = uVar16 + 1;
  uVar5 = uVar5 - 1;
  if (uVar5 == 0) goto LAB_1808289fd;
  goto LAB_1808287d0;
}




/* FUN_180829130 @ 0x180829130 */

void FUN_180829130(longlong *param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *local_res8;
  int local_68 [2];
  longlong local_60;
  undefined8 local_58;
  
  fVar9 = DAT_180b26e1c;
  local_68[0] = 0;
  fVar8 = 0.0;
  iVar6 = -1;
  iVar4 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_60);
  if (iVar4 != 0) {
    return;
  }
  (**(code **)(*param_1 + 0x138))(param_1,local_60,local_68);
  plVar1 = param_1 + 0x22;
  bVar3 = false;
  plVar5 = (longlong *)*plVar1;
  if ((plVar5 != plVar1) || (((longlong *)param_1[0x23] != plVar1 && (plVar5 != plVar1)))) {
    do {
      local_58 = plVar5[2];
      plVar2 = (longlong *)*plVar5;
      if ((iVar6 < local_68[0]) && (local_68[0] < (short)((ulonglong)local_58 >> 0x10))) {
        bVar3 = true;
        fVar7 = *(float *)(local_60 + 0x2a8);
        if (*(float *)(local_60 + 0x2a8) <= *(float *)(local_60 + 0x238)) {
          fVar7 = *(float *)(local_60 + 0x238);
        }
        fVar9 = fVar7 * fVar9 * *(float *)(param_1 + 6);
        fVar8 = fVar7 * fVar8 * *(float *)(param_1 + 6);
      }
      if ((*(uint *)((longlong)plVar5 + -0x2c) & 1) == 0) {
        local_res8 = (float *)0x0;
        iVar4 = FUN_180838290(plVar5 + -0x12,(int)(short)local_58,&local_res8,0,0,0);
        if (iVar4 != 0) {
          return;
        }
        fVar9 = fVar9 * *local_res8;
        fVar8 = *local_res8 * fVar8 + local_res8[1];
      }
      iVar6 = (int)local_58._2_2_;
      plVar5 = plVar2;
    } while (plVar2 != plVar1);
    if (bVar3) goto LAB_1808292d3;
  }
  if (local_60 != 0) {
    fVar7 = *(float *)(local_60 + 0x2a8);
    if (*(float *)(local_60 + 0x2a8) <= *(float *)(local_60 + 0x238)) {
      fVar7 = *(float *)(local_60 + 0x238);
    }
    fVar9 = fVar7 * fVar9 * *(float *)(param_1 + 6);
    fVar8 = fVar7 * fVar8 * *(float *)(param_1 + 6);
  }
LAB_1808292d3:
  if (((fVar9 != *(float *)(param_1 + 0xb)) || (fVar8 != *(float *)((longlong)param_1 + 0x5c))) ||
     (param_4 != '\0')) {
    *(float *)(param_1 + 0xb) = fVar9;
    *(float *)((longlong)param_1 + 0x5c) = fVar8;
    iVar4 = (**(code **)(*param_1 + 0x200))(param_1);
    if (iVar4 != 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x210))(param_1);
  return;
}




/* FUN_180829340 @ 0x180829340 */

undefined8 FUN_180829340(ulonglong param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lStackX_8;
  
  if ((param_1 & 1) == 0) {
    uVar3 = FUN_18082e540();
    return uVar3;
  }
  uVar7 = (uint)(param_1 >> 0x11) & 0xfff;
  uVar6 = param_1 >> 1 & 0xffff;
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  *param_2 = 0;
  iVar5 = (int)uVar6;
  if ((iVar5 != 0) &&
     (iVar2 = FUN_18081fe90(param_1 >> 0x1d & 7,&lStackX_8), lVar4 = lStackX_8, iVar2 == 0)) {
    if (*(longlong *)(lStackX_8 + 0x1e8) == 0) {
      return 0x43;
    }
    if ((int)uVar7 < *(int *)(lStackX_8 + 0x1e0)) {
      if (param_3 != (longlong *)0x0) {
        if (*param_3 != 0) {
          return 0x1c;
        }
        uVar3 = FUN_18081cd30(lStackX_8);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *param_3 = lVar4;
      }
      lVar4 = (ulonglong)uVar7 * 0x230 + *(longlong *)(lStackX_8 + 0x1e8);
      if ((iVar5 != 0xffff) &&
         (uVar1 = *(ulonglong *)(lVar4 + 0x50), uVar1 != (param_1 & 0xffffffff))) {
        if ((uVar1 >> 1 & 0xffff) - uVar6 < 2) {
          return 0x1e;
        }
        return 3;
      }
      *param_2 = lVar4;
      return 0;
    }
  }
  return 0x1e;
}




/* FUN_180829350 @ 0x180829350 */

undefined8 * FUN_180829350(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  param_1[2] = puVar1;
  *puVar1 = puVar1;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_180a3b4d0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  puVar1 = param_1 + 0x24;
  *(undefined4 *)(param_1 + 4) = 0xacc01ade;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x25] = puVar1;
  *puVar1 = puVar1;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0xd) = 1;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x10) = 0x43b40000;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0x43b40000;
  *(undefined4 *)(param_1 + 0x11) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x472c4400;
  *(undefined4 *)(param_1 + 0xe) = 0x80;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x21] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x22) = 0;
  UNLOCK();
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0xb) = 0;
  UNLOCK();
  *(undefined1 *)((longlong)param_1 + 0x5c) = 0;
  param_1[0x25] = puVar1;
  *puVar1 = puVar1;
  param_1[0x26] = 0;
  return param_1;
}




/* fmod_soundi_release @ 0x1808294a0 */

undefined8
fmod_soundi_release(longlong param_1,uint param_2,int param_3,longlong param_4,longlong *param_5,
             int param_6,char param_7)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  uint uVar6;
  
  if (*(longlong *)(param_1 + 0xf0) == 0) {
    lVar2 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x78,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x8b0,0);
    *(longlong *)(param_1 + 0xf0) = lVar2;
    if (lVar2 == 0) {
      return 0x26;
    }
    *(longlong *)(param_1 + 0xf8) = lVar2 + 0x3c;
    *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
    *(longlong *)lVar2 = lVar2;
    *(longlong *)(lVar2 + 8) = lVar2;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    lVar2 = *(longlong *)(param_1 + 0xf8);
    *(undefined4 *)(lVar2 + 0x18) = 0xffffffff;
    *(longlong *)lVar2 = lVar2;
    *(longlong *)(lVar2 + 8) = lVar2;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 0x30) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0xf0) + 0x20) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0xf8) + 0x30) = 0xffffffff;
    *(undefined8 *)(*(longlong *)(param_1 + 0xf8) + 0x20) = 0;
    plVar3 = *(longlong **)(param_1 + 0xf0);
    plVar5 = *(longlong **)(param_1 + 0xf8);
    lVar2 = *plVar3;
    *plVar5 = lVar2;
    plVar5[1] = (longlong)plVar3;
    *(longlong **)(lVar2 + 8) = plVar5;
    *(longlong **)plVar5[1] = plVar5;
  }
  if ((param_5 == (longlong *)0x0) || (plVar3 = (longlong *)*param_5, plVar3 == (longlong *)0x0)) {
    if (param_4 == 0) {
      plVar3 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x3c,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x8de,
                             0,0,1);
      if (plVar3 == (longlong *)0x0) {
        return 0x26;
      }
      *(undefined4 *)(plVar3 + 3) = 0xffffffff;
      *plVar3 = (longlong)plVar3;
      plVar3[1] = (longlong)plVar3;
      plVar3[2] = 0;
      plVar3[4] = 0;
    }
    else {
      plVar3 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x13c,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x8d5,
                             0,0,1);
      if (plVar3 == (longlong *)0x0) {
        return 0x26;
      }
      *(undefined4 *)(plVar3 + 3) = 0xffffffff;
      *plVar3 = (longlong)plVar3;
      plVar3[1] = (longlong)plVar3;
      plVar3[2] = 0;
      plVar3[4] = (longlong)plVar3 + 0x3c;
    }
    if (param_5 != (longlong *)0x0) {
      *param_5 = (longlong)plVar3;
    }
    *(undefined4 *)(plVar3 + 7) = 0;
  }
  else {
    *(undefined4 *)(plVar3 + 3) = 0xffffffff;
    *plVar3 = (longlong)plVar3;
    plVar3[1] = (longlong)plVar3;
    plVar3[2] = 0;
    *(undefined4 *)(plVar3 + 7) = 1;
  }
  uVar6 = param_2;
  if (param_3 != 2) {
    if (param_3 == 4) {
      uVar6 = 0;
      if (*(uint *)(param_1 + 0x68) != 0) {
        iVar1 = *(int *)(param_1 + 0x28);
        if (iVar1 == 1) {
          uVar4 = 8;
        }
        else if (iVar1 == 2) {
          uVar4 = 0x10;
        }
        else if (iVar1 == 3) {
          uVar4 = 0x18;
        }
        else {
          if ((iVar1 != 4) && (uVar6 = param_2, iVar1 != 5)) goto LAB_1808296fa;
          uVar4 = 0x20;
        }
        uVar6 = (uint)((((ulonglong)param_2 << 3) / uVar4 & 0xffffffff) /
                      (ulonglong)*(uint *)(param_1 + 0x68));
      }
    }
    else {
      if (param_3 != 1) {
        return 0x1f;
      }
      uVar6 = (uint)(longlong)((float)param_2 * DAT_180b268a0 * *(float *)(param_1 + 0x6c));
    }
  }
LAB_1808296fa:
  if ((plVar3[4] != 0) && (param_4 != 0)) {
    FUN_1808457a0(plVar3[4],param_4,0x100);
  }
  *(uint *)(plVar3 + 6) = uVar6;
  lVar2 = *(longlong *)(param_1 + 0xf8);
  plVar5 = (longlong *)**(undefined8 **)(param_1 + 0xf0);
  do {
    if (uVar6 < *(uint *)(plVar5 + 3)) {
      *(uint *)(plVar3 + 3) = uVar6;
      plVar3[1] = plVar5[1];
      *plVar3 = (longlong)plVar5;
      plVar5[1] = (longlong)plVar3;
      goto LAB_180829764;
    }
    plVar5 = (longlong *)*plVar5;
  } while (plVar5[1] != lVar2);
  *(uint *)(plVar3 + 3) = uVar6;
  plVar3[1] = *(longlong *)(lVar2 + 8);
  *plVar3 = lVar2;
  *(longlong **)(lVar2 + 8) = plVar3;
LAB_180829764:
  *(longlong **)plVar3[1] = plVar3;
  if (param_6 == -1) {
    param_6 = *(int *)(param_1 + 0xc0);
  }
  *(short *)((longlong)plVar3 + 0x34) = (short)param_6;
  plVar3[5] = param_1;
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  if (param_7 != '\0') {
    FUN_18082c3b0(param_1);
  }
  return 0;
}




/* fmod_soundi_ctor @ 0x1808297d0 */

undefined8 fmod_soundi_ctor(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 == 0) {
    lVar1 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x100,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x5a0,0);
    *(longlong *)(param_1 + 0x38) = lVar1;
    if (lVar1 == 0) {
      return 0x26;
    }
  }
  *(longlong *)(param_1 + 0x30) = lVar1;
  return 0;
}




/* FUN_180829830 @ 0x180829830 */

undefined8 FUN_180829830(longlong *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong _Size;
  void *local_res8;
  uint local_res10 [2];
  uint local_res18 [2];
  void *local_res20;
  
  uVar3 = 1;
  if ((*(uint *)((longlong)param_1 + 0x2c) & 0x200) == 0) {
    iVar1 = (int)param_1[5];
    if (iVar1 == 1) {
      uVar3 = 1;
    }
    else if (iVar1 == 2) {
      uVar3 = 2;
    }
    else if (iVar1 == 3) {
      uVar3 = 3;
    }
    else if ((iVar1 == 4) || (iVar1 == 5)) {
      uVar3 = 4;
    }
    uVar3 = uVar3 * (int)param_1[0xd];
  }
  *(int *)(param_1 + 8) = param_2;
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar4 = 0;
    uVar2 = (**(code **)(*param_1 + 0x28))
                      (param_1,uVar3 * param_2,uVar3 * param_3,&local_res8,&local_res20,local_res10,
                       local_res18);
    if ((int)uVar2 != 0) break;
    if (local_res8 == (void *)0x0) {
      _Size = (ulonglong)local_res10[0];
    }
    else {
      _Size = (ulonglong)local_res10[0];
      if (local_res10[0] != 0) {
        memset(local_res8,0,_Size);
        _Size = (ulonglong)local_res10[0];
        uVar4 = local_res10[0] / uVar3;
      }
    }
    if ((local_res20 != (void *)0x0) && (local_res18[0] != 0)) {
      memset(local_res20,0,(ulonglong)local_res18[0]);
      _Size = (ulonglong)local_res10[0];
      uVar4 = uVar4 + local_res18[0] / uVar3;
    }
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1,local_res8,local_res20,_Size,local_res18[0]);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    param_2 = param_2 + uVar4;
    param_3 = param_3 - uVar4;
  }
  return uVar2;
}




/* fmod_soundi_dtor @ 0x1808299b0 */

undefined8 fmod_soundi_dtor(longlong param_1,longlong *param_2)

{
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if (param_1 != param_2[5]) {
    return 0x22;
  }
  *(longlong *)param_2[1] = *param_2;
  *(longlong *)(*param_2 + 8) = param_2[1];
  param_2[1] = (longlong)param_2;
  *param_2 = (longlong)param_2;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  param_2[2] = 0;
  if ((int)param_2[7] == 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x93a,1);
  }
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
  FUN_18082c3b0(param_1);
  return 0;
}




/* FUN_180829a50 @ 0x180829a50 */

undefined8 FUN_180829a50(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  
  if (*(longlong *)(param_1 + 0x108) != 0) {
    if (((*(int *)(param_1 + 0x110) != 0) && (*(int *)(param_1 + 0x110) != 2)) ||
       (*(char *)(param_1 + 0x5c) != '\0')) {
      FUN_180842320(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x108) + 0x10) + 0x168));
      lVar1 = *(longlong *)(param_1 + 0x108);
      plVar3 = (longlong *)(lVar1 + 0x18);
      if (((longlong *)*plVar3 == plVar3) && (*(longlong **)(lVar1 + 0x20) == plVar3)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      **(longlong **)(lVar1 + 0x20) = *plVar3;
      *(undefined8 *)(*plVar3 + 8) = *(undefined8 *)(lVar1 + 0x20);
      *(longlong **)(lVar1 + 0x20) = plVar3;
      *plVar3 = (longlong)plVar3;
      FUN_1808423c0(*(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x108) + 0x10) + 0x168));
      if (bVar2) {
        while (((*(int *)(param_1 + 0x110) != 0 && (*(int *)(param_1 + 0x110) != 2)) ||
               (*(char *)(param_1 + 0x5c) != '\0'))) {
          FUN_180842ec0(2);
        }
      }
      else {
        LOCK();
        *(undefined4 *)(param_1 + 0x110) = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  return 0;
}




/* FUN_180829bd0 @ 0x180829bd0 */

undefined8 FUN_180829bd0(longlong param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_18 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar1 = (**(code **)(*(longlong *)(param_1 + 0x60) + 0x88))
                    (*(longlong *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0xc0),&local_48);
  if ((int)uVar1 == 0) {
    *param_2 = uStack_40._4_4_;
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180829df0 @ 0x180829df0 */

undefined8 FUN_180829df0(longlong param_1,int *param_2,int param_3,uint *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  fVar1 = DAT_180b27474;
  if (((((param_3 - 1U & 0xfffffffc) != 0) || (param_3 == 3)) || ((param_5 - 1U & 0xfffffffc) != 0))
     || (param_5 == 3)) {
    return 0x13;
  }
  lVar4 = 0x20;
  if (param_2 != (int *)0x0) {
    if (param_3 == 2) {
      iVar2 = *(int *)(param_1 + 0x4c);
LAB_180829ef6:
      *param_2 = iVar2;
    }
    else if (param_3 == 4) {
      uVar3 = *(uint *)(param_1 + 0x4c);
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 == 1) {
LAB_180829ece:
        *param_2 = uVar3 * *(int *)(param_1 + 0x68);
      }
      else if (iVar2 == 2) {
        *param_2 = uVar3 * 2 * *(int *)(param_1 + 0x68);
      }
      else if (iVar2 == 3) {
        *param_2 = (int)((ulonglong)uVar3 * 0x18 >> 3) * *(int *)(param_1 + 0x68);
      }
      else {
        if ((iVar2 != 4) && (iVar2 != 5)) goto LAB_180829ece;
        *param_2 = uVar3 * 4 * *(int *)(param_1 + 0x68);
      }
    }
    else if (param_3 == 1) {
      iVar2 = (int)(longlong)
                   (((float)*(uint *)(param_1 + 0x4c) * DAT_180b27474) / *(float *)(param_1 + 0x6c))
      ;
      goto LAB_180829ef6;
    }
  }
  if (param_4 == (uint *)0x0) {
    return 0;
  }
  uVar3 = *(int *)(param_1 + 0x4c) + -1 + *(int *)(param_1 + 0x50);
  if (param_5 == 2) goto LAB_180829f57;
  if (param_5 != 4) {
    if (param_5 != 1) {
      return 0;
    }
    *param_4 = (uint)(longlong)(((float)uVar3 * fVar1) / *(float *)(param_1 + 0x6c));
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 1) {
    lVar4 = 8;
LAB_180829f4a:
    uVar3 = (uint)((ulonglong)uVar3 * lVar4 >> 3);
  }
  else {
    if (iVar2 == 2) {
      lVar4 = 0x10;
      goto LAB_180829f4a;
    }
    if (iVar2 == 3) {
      lVar4 = 0x18;
      goto LAB_180829f4a;
    }
    if ((iVar2 == 4) || (iVar2 == 5)) goto LAB_180829f4a;
  }
  uVar3 = uVar3 * *(int *)(param_1 + 0x68);
LAB_180829f57:
  *param_4 = uVar3;
  return 0;
}




/* FUN_18082a040 @ 0x18082a040 */

undefined8 FUN_18082a040(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  iVar1 = 0x100;
  if (param_3 < 0x101) {
    iVar1 = param_3;
  }
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x30) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_1 + 0x30);
  }
  FUN_1808457a0(param_2,puVar2,iVar1);
  return 0;
}




/* FUN_18082a170 @ 0x18082a170 */

uint FUN_18082a170(undefined8 *param_1,int *param_2,undefined4 *param_3,byte *param_4,byte *param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  uVar7 = 0;
  if ((param_2 == (int *)0x0) ||
     (*param_2 = *(int *)(param_1 + 0x22), uVar7 = uVar6, (*(uint *)(param_1 + 0xb) & 4) == 0))
  goto LAB_18082a2d1;
  cVar2 = (**(code **)*param_1)();
  if (cVar2 == '\0') {
    if (*(int *)(param_1 + 0x27) == 0) {
      iVar4 = *(int *)(param_1[0x1b] + 0x110e0) - *(int *)(param_1 + 0x28);
LAB_18082a2c6:
      uVar7 = uVar6;
      if (1 < iVar4) goto LAB_18082a2d1;
    }
  }
  else {
    if ((*param_2 != 0) || (param_1[0xc] == 0)) goto LAB_18082a2d1;
    lVar1 = *(longlong *)(param_1[0xc] + 0x170);
    bVar5 = 0;
    if (lVar1 != 0) {
      bVar5 = (byte)(*(uint *)(lVar1 + 0x194) >> 3) & 1;
      uVar7 = *(uint *)(*(longlong *)(param_1[0xc] + 0x170) + 0x180);
      if ((uVar7 & 0xffffffef) != 0) {
        *param_2 = 2;
        if (param_1[0x21] != 0) {
          *(uint *)(param_1[0x21] + 0x124) = uVar7;
        }
        goto LAB_18082a2d1;
      }
    }
    if (((*(uint *)(param_1 + 0xb) & 0x40) != 0) && (bVar5 == 0)) {
      lVar1 = param_1[0x15];
      if (lVar1 == 0) {
        if ((param_1[0x14] == 0) ||
           (lVar1 = *(longlong *)(param_1[0x14] + (longlong)*(int *)(param_1 + 0x18) * 8),
           lVar1 == 0)) {
          iVar4 = *(int *)(param_1 + 0x28);
          iVar3 = *(int *)(param_1 + 0x27);
        }
        else {
          iVar4 = *(int *)(lVar1 + 0x140);
          iVar3 = *(int *)(lVar1 + 0x138);
        }
      }
      else {
        iVar4 = *(int *)(lVar1 + 0x140);
        iVar3 = *(int *)(lVar1 + 0x138);
      }
      if (iVar3 == 0) {
        iVar4 = *(int *)(param_1[0x1b] + 0x110e0) - iVar4;
        goto LAB_18082a2c6;
      }
    }
  }
  *param_2 = 6;
  uVar7 = uVar6;
LAB_18082a2d1:
  if (param_3 != (undefined4 *)0x0) {
    if (((param_1[0xc] == 0) || (*(longlong *)(param_1[0xc] + 0x170) == 0)) ||
       ((*(int *)(param_1 + 0x22) != 4 && (*(int *)(param_1 + 0x22) != 0)))) {
      *param_3 = 0;
    }
    else {
      *param_3 = *(undefined4 *)(*(longlong *)(param_1[0xc] + 0x170) + 0x17c);
    }
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = 0;
    if ((param_1[0xc] != 0) && (lVar1 = *(longlong *)(param_1[0xc] + 0x170), lVar1 != 0)) {
      *param_4 = (byte)(*(uint *)(lVar1 + 0x194) >> 4) & 1;
    }
  }
  if (((param_5 != (byte *)0x0) && (param_1[0xc] != 0)) &&
     (lVar1 = *(longlong *)(param_1[0xc] + 0x170), lVar1 != 0)) {
    *param_5 = (byte)(*(uint *)(lVar1 + 0x194) >> 3) & 1;
  }
  if (param_1[0x21] != 0) {
    uVar7 = *(uint *)(param_1[0x21] + 0x124);
  }
  return uVar7;
}




/* FUN_18082a3f0 @ 0x18082a3f0 */

undefined8 FUN_18082a3f0(longlong param_1,int param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (((param_3 == (undefined8 *)0x0) || (param_2 < 0)) || (*(int *)(param_1 + 0xb0) <= param_2)) {
    return 0x1f;
  }
  *param_3 = 0;
  plVar7 = *(longlong **)(*(longlong *)(param_1 + 0xa0) + (longlong)param_2 * 8);
  if ((plVar7 != (longlong *)0x0) && (plVar7[0x15] != 0)) {
    if (((*(uint *)(plVar7 + 0xb) & 4) != 0) && ((*(uint *)(plVar7 + 0xb) & 0x40) == 0)) {
      return 0x2e;
    }
    if ((*(uint *)(param_1 + 0x2c) & 0x10000) == 0) {
      LOCK();
      *(uint *)(plVar7 + 0xb) = *(uint *)(plVar7 + 0xb) & 0xffffffb3;
      UNLOCK();
      if (plVar7[0x17] != 0) {
        LOCK();
        puVar1 = (uint *)(plVar7[0x17] + 0x58);
        *puVar1 = *puVar1 & 0xffffffb7;
        UNLOCK();
        uVar2 = *(uint *)((longlong)plVar7 + 0x2c);
        *(uint *)((longlong)plVar7 + 0x2c) = uVar2 & 0xfffffff8;
        *(uint *)((longlong)plVar7 + 0x2c) = (uVar2 ^ *(uint *)(plVar7[0x17] + 0x2c)) & 7 ^ uVar2;
      }
      *(int *)(plVar7 + 0x18) = param_2;
      local_58 = 0;
      uStack_50 = 0;
      local_28 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      uVar6 = (**(code **)(plVar7[0xc] + 0x88))(plVar7[0xc],param_2,&local_58);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      plVar7[6] = local_58;
      *(undefined4 *)(plVar7 + 5) = (undefined4)uStack_50;
      *(undefined4 *)(plVar7 + 0xd) = uStack_50._4_4_;
      *(undefined4 *)((longlong)plVar7 + 0x13c) = local_28._4_4_;
      *(int *)((longlong)plVar7 + 0x4c) = (int)local_38;
      *(int *)(plVar7 + 10) = (local_38._4_4_ - (int)local_38) + 1;
      *(undefined4 *)((longlong)plVar7 + 0x44) = (undefined4)uStack_40;
      *(float *)((longlong)plVar7 + 0x6c) = (float)(int)local_48;
      (**(code **)(*plVar7 + 0x138))(plVar7,local_38 & 0xffffffff,2,local_38._4_4_,2);
      lVar3 = plVar7[0x30];
      *(undefined4 *)(lVar3 + 0x13c) = local_28._4_4_;
      *(undefined4 *)(lVar3 + 0x68) = uStack_50._4_4_;
      *(int *)(lVar3 + 0xc0) = param_2;
      if (((int)plVar7[0x18] != *(int *)(plVar7[0xc] + 0x11c)) &&
         (iVar5 = FUN_18084ea20(plVar7,0,2), iVar5 == 0)) {
        FUN_18084e880(plVar7);
      }
    }
    else {
      if ((int)plVar7[0x22] == 5) {
        return 0x2e;
      }
      if ((int)plVar7[0x22] == 7) {
        return 0x2e;
      }
      uVar2 = *(uint *)((longlong)plVar7 + 0x44);
      if (*(uint *)(plVar7[0x30] + 0x44) <= *(uint *)((longlong)plVar7 + 0x44)) {
        uVar2 = *(uint *)(plVar7[0x30] + 0x44);
      }
      if (((param_2 != *(int *)(plVar7[0x17] + 0xc0)) ||
          ((int)plVar7[8] != uVar2 + *(int *)(plVar7[0x17] + 0x194))) ||
         ((*(uint *)(plVar7 + 0xb) >> 4 & 1) != 0)) {
        lVar3 = *(longlong *)(plVar7[0x21] + 0x10);
        uVar6 = *(undefined8 *)(lVar3 + 0x168);
        FUN_180842320(uVar6);
        *(int *)(plVar7 + 0x18) = param_2;
        LOCK();
        *(undefined4 *)(plVar7 + 0x22) = 5;
        UNLOCK();
        LOCK();
        *(undefined4 *)(param_1 + 0x110) = 5;
        UNLOCK();
        *(longlong **)(plVar7[0x21] + 0x28) = plVar7;
        lVar4 = plVar7[0x21];
        plVar7 = (longlong *)(lVar4 + 0x18);
        *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar3 + 0x158);
        *plVar7 = lVar3 + 0x150;
        *(longlong **)(lVar3 + 0x158) = plVar7;
        **(undefined8 **)(lVar4 + 0x20) = plVar7;
        FUN_1808423c0(uVar6);
        if (*(longlong *)(lVar3 + 0x128) != 0) {
          FUN_180842bd0();
        }
      }
    }
  }
  *param_3 = *(undefined8 *)(*(longlong *)(param_1 + 0xa0) + (longlong)param_2 * 8);
  return 0;
}




/* FUN_18082a710 @ 0x18082a710 */

undefined8 FUN_18082a710(longlong *param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  int iVar3;
  int local_res8;
  
  uVar1 = (**(code **)(*param_1 + 0xe8))();
  if ((int)uVar1 == 0) {
    if (((-1 < param_2) && (param_2 < local_res8)) && (param_3 != (undefined8 *)0x0)) {
      iVar3 = 0;
      plVar2 = *(longlong **)param_1[0x1e];
      if (plVar2 == (longlong *)param_1[0x1f]) {
        return 0;
      }
      do {
        if ((param_1[0x15] == 0) ||
           ((uint)*(ushort *)((longlong)plVar2 + 0x34) == *(uint *)(param_1 + 0x18))) {
          if (param_2 <= iVar3) {
            *param_3 = plVar2;
            return 0;
          }
          iVar3 = iVar3 + 1;
        }
        plVar2 = (longlong *)*plVar2;
      } while (plVar2 != (longlong *)param_1[0x1f]);
      return 0;
    }
    uVar1 = 0x1f;
  }
  return uVar1;
}




/* FUN_18082a7d0 @ 0x18082a7d0 */

undefined8
FUN_18082a7d0(longlong param_1,longlong param_2,longlong param_3,undefined4 param_4,int *param_5,
             int param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if (param_3 == 0) {
    if (param_5 == (int *)0x0) {
      return 0x1f;
    }
  }
  else {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x20) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_2 + 0x20);
    }
    FUN_1808457a0(param_3,puVar3,param_4);
    if (param_5 == (int *)0x0) {
      return 0;
    }
  }
  if (param_6 == 2) {
    *param_5 = *(int *)(param_2 + 0x30);
    return 0;
  }
  if (param_6 != 4) {
    if (param_6 == 1) {
      *param_5 = (int)(longlong)
                      (((float)*(uint *)(param_2 + 0x30) * DAT_180b27474) /
                      *(float *)(param_1 + 0x6c));
    }
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  uVar2 = *(uint *)(param_2 + 0x30);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      *param_5 = uVar2 * 2 * *(int *)(param_1 + 0x68);
      return 0;
    }
    if (iVar1 == 3) {
      *param_5 = (int)((ulonglong)uVar2 * 0x18 >> 3) * *(int *)(param_1 + 0x68);
      return 0;
    }
    if ((iVar1 == 4) || (iVar1 == 5)) {
      *param_5 = uVar2 * 4 * *(int *)(param_1 + 0x68);
      return 0;
    }
  }
  *param_5 = uVar2 * *(int *)(param_1 + 0x68);
  return 0;
}




/* FUN_18082a9a0 @ 0x18082a9a0 */

ulonglong FUN_18082a9a0(longlong param_1,ulonglong param_2,uint param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong local_res8;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_res8 = 0;
  if (*(int *)(param_1 + 0xb0) == 0) {
    return 0x1e;
  }
  if (((int)param_2 < 0) || (*(int *)(param_1 + 0xb0) <= (int)param_2)) {
    uVar2 = 0x1f;
  }
  else {
    local_48 = 0;
    uStack_40 = 0;
    local_18 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    uVar2 = (**(code **)(*(longlong *)(param_1 + 0x60) + 0x88))
                      (*(longlong *)(param_1 + 0x60),param_2,&local_48);
    if (((int)uVar2 == 0) &&
       (uVar2 = FUN_180869860(*(undefined8 *)(param_1 + 0xd8),param_3,&local_48,&local_res8),
       (int)uVar2 == 0)) {
      *(undefined4 *)(local_res8 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined8 *)(local_res8 + 0x60) = *(undefined8 *)(param_1 + 0x60);
      pcVar1 = *(code **)(*(longlong *)(param_1 + 0x60) + 0x80);
      if ((pcVar1 != (code *)0x0) &&
         (uVar2 = (*pcVar1)(*(longlong *)(param_1 + 0x60),param_2 & 0xffffffff,local_res8),
         (int)uVar2 != 0)) {
        return uVar2;
      }
      FUN_18082b890(*(undefined8 *)(param_1 + 0x60));
      uVar2 = FUN_18084dfc0(*(undefined8 *)(param_1 + 0x60),param_2 & 0xffffffff,0,2);
      if ((int)uVar2 == 0) {
        if (*(code **)(param_1 + 0x150) != (code *)0x0) {
          (**(code **)(param_1 + 0x150))(*(undefined8 *)(param_1 + 0x158),param_2 & 0xffffffff,0,2);
        }
        if (((param_3 >> 0xd & 1) == 0) &&
           (uVar2 = FUN_18082ab30(local_res8,0,*(undefined4 *)(local_res8 + 0x44),0),
           (uVar2 & 0xffffffef) != 0)) {
          return uVar2;
        }
        uVar2 = FUN_18082c0f0(param_1,param_2 & 0xffffffff,local_res8,0);
        if ((int)uVar2 == 0) {
          *(undefined4 *)(local_res8 + 0x40) = 0;
          return 0;
        }
      }
    }
  }
  return uVar2;
}




/* FUN_18082ab30 @ 0x18082ab30 */

ulonglong FUN_18082ab30(longlong *param_1,int param_2,int param_3,uint *param_4)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_res8 [2];
  int local_res10 [2];
  int local_res18 [2];
  uint *local_res20;
  longlong *plVar10;
  undefined4 uVar11;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar7 = 1;
  if ((*(uint *)((longlong)param_1 + 0x2c) & 0x200) == 0) {
    iVar5 = (int)param_1[5];
    if (iVar5 == 1) {
      uVar7 = 1;
    }
    else if (iVar5 == 2) {
      uVar7 = 2;
    }
    else if (iVar5 == 3) {
      uVar7 = 3;
    }
    else if ((iVar5 == 4) || (iVar5 == 5)) {
      uVar7 = 4;
    }
    uVar7 = uVar7 * (int)param_1[0xd];
  }
  *(int *)(param_1 + 8) = param_2;
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  lVar1 = param_1[0xc];
  local_80 = 0;
  uStack_78 = 0;
  local_50 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_res20 = param_4;
  uVar3 = (**(code **)(lVar1 + 0x88))(lVar1,*(undefined4 *)(lVar1 + 0x11c),&local_80);
  if ((int)uVar3 == 0) {
    uVar6 = 0;
    uVar8 = uVar7 * param_3;
    param_2 = uVar7 * param_2;
    uVar9 = uVar8;
    uVar3 = uVar3 & 0xffffffff;
    do {
      if (uVar9 == 0) break;
      plVar10 = &local_88;
      uVar2 = uVar9;
      if (uVar8 < uVar9) {
        uVar2 = uVar8;
      }
      uVar4 = (**(code **)(*param_1 + 0x28))
                        (param_1,param_2,uVar2,&local_90,plVar10,local_res18,local_res10);
      uVar11 = (undefined4)((ulonglong)plVar10 >> 0x20);
      uVar3 = uVar4 & 0xffffffff;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      if ((local_res18[0] == 0) && (local_res10[0] == 0)) {
        (**(code **)(*param_1 + 0x30))
                  (param_1,local_90,local_88,0,(ulonglong)plVar10 & 0xffffffff00000000);
        return 0xd;
      }
      iVar5 = 0;
      if ((local_90 != 0) && (local_res18[0] != 0)) {
        local_res8[0] = 0;
        uVar2 = (**(code **)(*param_1 + 200))(param_1,local_90,local_res18[0],local_res8);
        uVar3 = (ulonglong)uVar2;
        iVar5 = local_res8[0];
        if ((uVar2 & 0xffffffef) != 0) goto LAB_18082ad48;
      }
      if ((local_88 != 0) && (local_res10[0] != 0)) {
        local_res8[0] = 0;
        uVar2 = (**(code **)(*param_1 + 200))(param_1,local_88,local_res10[0],local_res8);
        uVar3 = (ulonglong)uVar2;
        if ((uVar2 & 0xffffffef) != 0) {
LAB_18082ad48:
          (**(code **)(*param_1 + 0x30))
                    (param_1,local_90,local_88,local_res18[0],CONCAT44(uVar11,local_res10[0]));
          return uVar3;
        }
        iVar5 = iVar5 + local_res8[0];
      }
      uVar4 = (**(code **)(*param_1 + 0x30))
                        (param_1,local_90,local_88,local_res18[0],CONCAT44(uVar11,local_res10[0]));
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      param_2 = param_2 + iVar5;
      uVar6 = uVar6 + iVar5;
      uVar9 = uVar9 - iVar5;
    } while ((int)uVar3 != 0x10);
    if (local_res20 != (uint *)0x0) {
      *local_res20 = uVar6 / uVar7;
    }
  }
  return uVar3;
}




/* FUN_18082ada0 @ 0x18082ada0 */

ulonglong FUN_18082ada0(longlong param_1,longlong param_2,uint param_3,int *param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  uint local_res8 [2];
  int local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar7 = *(longlong *)(param_1 + 0x60);
  uVar9 = 0;
  iVar8 = 0;
  uVar5 = 1;
  iVar4 = 1;
  if (lVar7 == 0) {
    return 0x36;
  }
  if (param_2 != 0) {
    if ((-1 < (char)*(uint *)(param_1 + 0x2c)) && (*(longlong *)(lVar7 + 0x170) == 0)) {
      return 0x44;
    }
    iVar6 = 4;
    if ((*(uint *)(param_1 + 0x2c) >> 9 & 1) == 0) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 == 1) {
        iVar4 = 1;
      }
      else if (iVar1 == 2) {
        iVar4 = 2;
      }
      else if (iVar1 == 3) {
        iVar4 = 3;
      }
      else if ((iVar1 == 4) || (iVar1 == 5)) {
        iVar4 = 4;
      }
      uVar5 = iVar4 * *(int *)(param_1 + 0x68);
    }
    local_70 = 0;
    uStack_68 = 0;
    local_40 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    uVar2 = (**(code **)(lVar7 + 0x88))(lVar7,*(undefined4 *)(lVar7 + 0x11c),&local_70);
    if ((int)uVar2 == 0) {
      if ((*(uint *)(param_1 + 0x2c) & 0x200) == 0) {
        iVar4 = *(int *)(param_1 + 0x28);
        if (iVar4 == 1) {
          iVar6 = 1;
        }
        else if (iVar4 == 2) {
          iVar6 = 2;
        }
        else if (iVar4 == 3) {
          iVar6 = 3;
        }
        else if ((iVar4 != 4) && (iVar4 != 5)) {
          iVar6 = 1;
        }
        uVar5 = iVar6 * *(int *)(param_1 + 0x68);
        param_3 = param_3 - param_3 % uVar5;
      }
      while (param_3 != 0) {
        lVar7 = uVar9 + param_2;
        local_res8[0] = 0;
        if ((*(uint *)(param_1 + 0x2c) & 0x200) == 0) {
          uVar2 = fmod_codec_read(*(longlong *)(param_1 + 0x60),lVar7,
                                (ulonglong)param_3 / (ulonglong)uVar5,local_78);
          if ((uVar2 & 0xffffffef) != 0) {
            return uVar2;
          }
          local_res8[0] = local_78[0] * uVar5;
        }
        else {
          uVar2 = FUN_1808441a0(*(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x170),lVar7,1,
                                (ulonglong)param_3,local_res8);
          if ((uVar2 & 0xffffffef) != 0) {
            return uVar2;
          }
        }
        if ((*(code **)(param_1 + 0x148) != (code *)0x0) && (local_res8[0] != 0)) {
          (**(code **)(param_1 + 0x148))(*(undefined8 *)(param_1 + 0x158),lVar7,local_res8[0]);
        }
        if ((int)uVar2 == 0x10) {
          param_3 = local_res8[0];
        }
        param_3 = param_3 - local_res8[0];
        uVar9 = (ulonglong)((int)uVar9 + local_res8[0]);
        iVar8 = iVar8 + local_res8[0];
        uVar3 = *(int *)(param_1 + 0x40) + local_res8[0] / uVar5;
        *(uint *)(param_1 + 0x40) = uVar3;
        if (*(uint *)(param_1 + 0x44) < uVar3) {
          *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x44);
        }
      }
      uVar2 = uVar2 & 0xffffffff;
      if (param_4 != (int *)0x0) {
        *param_4 = iVar8;
      }
    }
    return uVar2;
  }
  return 0x1f;
}




/* fmod_soundi_lock_data @ 0x18082b020 */

int fmod_soundi_lock_data(undefined8 *param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  bool bVar16;
  
  lVar2 = param_1[0x1b];
  bVar16 = lVar2 != 0;
  if (bVar16) {
    FUN_18081cd10(lVar2,10);
  }
  if ((*(uint *)(param_1 + 0xb) & 0x20) == 0) {
    if (((((undefined8 *)param_1[0x15] == (undefined8 *)0x0) ||
         (param_1 != (undefined8 *)param_1[0x15])) || (param_1[0x17] == 0)) ||
       ((*(uint *)(param_1[0x17] + 0x58) & 0x20) != 0)) {
      LOCK();
      *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 0x20;
      UNLOCK();
      if ((lVar2 != 0) && (bVar16)) {
        bVar16 = false;
        FUN_18081ce70(lVar2,10);
      }
      if ((param_1[0xc] != 0) && (*(longlong *)(param_1[0xc] + 0x170) != 0)) {
        FUN_180843010();
      }
      if ((param_1[0x21] != 0) &&
         (((*(int *)(param_1 + 0x22) != 0 && (*(int *)(param_1 + 0x22) != 2)) ||
          (*(char *)((longlong)param_1 + 0x5c) != '\0')))) {
        FUN_180842320(*(undefined8 *)(*(longlong *)(param_1[0x21] + 0x10) + 0x168));
        lVar12 = param_1[0x21];
        plVar10 = (longlong *)(lVar12 + 0x18);
        if (((longlong *)*plVar10 == plVar10) && (*(longlong **)(lVar12 + 0x20) == plVar10)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        **(longlong **)(lVar12 + 0x20) = *plVar10;
        *(undefined8 *)(*plVar10 + 8) = *(undefined8 *)(lVar12 + 0x20);
        *(longlong **)(lVar12 + 0x20) = plVar10;
        *plVar10 = (longlong)plVar10;
        FUN_1808423c0(*(undefined8 *)(*(longlong *)(param_1[0x21] + 0x10) + 0x168));
        if (bVar5) {
          while (((*(int *)(param_1 + 0x22) != 0 && (*(int *)(param_1 + 0x22) != 2)) ||
                 (*(char *)((longlong)param_1 + 0x5c) != '\0'))) {
            FUN_180842ec0(2);
          }
        }
        else {
          LOCK();
          *(undefined4 *)(param_1 + 0x22) = 0;
          UNLOCK();
        }
      }
      lVar12 = 0;
      if ((param_1[0x1b] == 0) || (iVar7 = FUN_18086bca0(param_1[0x1b],param_1), iVar7 == 0)) {
        plVar10 = (longlong *)param_1[0x1e];
        if (plVar10 != (longlong *)0x0) {
          plVar11 = (longlong *)*plVar10;
          if (plVar11 != (longlong *)param_1[0x1f]) {
            do {
              if ((plVar11 != (longlong *)0x0) && (param_1 == (undefined8 *)plVar11[5])) {
                *(longlong *)plVar11[1] = *plVar11;
                *(longlong *)(*plVar11 + 8) = plVar11[1];
                plVar11[1] = (longlong)plVar11;
                *plVar11 = (longlong)plVar11;
                *(undefined4 *)(plVar11 + 3) = 0xffffffff;
                plVar11[2] = 0;
                if ((int)plVar11[7] == 0) {
                  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar11,
                                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",
                                0x93a,1);
                }
                *(int *)((longlong)param_1 + 0xe4) = *(int *)((longlong)param_1 + 0xe4) + -1;
              }
              plVar10 = (longlong *)param_1[0x1e];
              plVar11 = (longlong *)*plVar10;
            } while (plVar11 != (longlong *)param_1[0x1f]);
          }
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar10,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x210,1);
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
        }
        if (param_1[0x1d] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x1d],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x217,1);
          param_1[0x1d] = 0;
        }
        if (param_1[0x20] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x20],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x21d,1);
          param_1[0x20] = 0;
        }
        lVar3 = param_1[0xc];
        lVar4 = param_1[0x21];
        cVar6 = (**(code **)*param_1)(param_1);
        if (((cVar6 != '\0') && (param_1[0xc] != 0)) &&
           ((puVar8 = (undefined8 *)param_1[0x17], puVar8 == (undefined8 *)0x0 ||
            ((puVar8 == param_1 || (param_1[0xc] != puVar8[0xc])))))) {
          if ((param_1[0x2f] != 0) &&
             (*(undefined1 *)(param_1[0x2f] + 0x88) = 1, (*(uint *)(param_1 + 0xb) & 4) == 0)) {
            LOCK();
            *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 0x40;
            UNLOCK();
          }
          if (((*(byte *)(param_1[0x1b] + 0x78) & 1) == 0) &&
             ((puVar8 = param_1 + 0x2c, (undefined8 *)*puVar8 != puVar8 ||
              ((undefined8 *)param_1[0x2d] != puVar8)))) {
            uVar1 = *(uint *)(param_1 + 0xb);
            while ((uVar1 & 0x40) == 0) {
              FUN_180842ec0(2);
              uVar1 = *(uint *)(param_1 + 0xb);
            }
          }
          FUN_18081cd10(param_1[0x1b],10);
          plVar10 = param_1 + 0x2c;
          *(longlong *)param_1[0x2d] = *plVar10;
          *(undefined8 *)(*plVar10 + 8) = param_1[0x2d];
          param_1[0x2d] = plVar10;
          *plVar10 = (longlong)plVar10;
          param_1[0x2e] = 0;
          FUN_18081ce70(param_1[0x1b]);
          lVar12 = param_1[0x2f];
          if (param_1[0x30] != 0) {
            *(undefined8 *)(param_1[0x30] + 0x60) = 0;
            (**(code **)(*(longlong *)param_1[0x30] + 0x18))();
            param_1[0x30] = 0;
          }
        }
        if ((*(int *)(param_1 + 0x16) != 0) && (plVar10 = param_1 + 0x14, *plVar10 != 0)) {
          if ((*(int *)((longlong)param_1 + 0xb4) != 0) && (0 < *(int *)(param_1 + 0x16))) {
            lVar13 = 0;
            iVar7 = 1;
            do {
              lVar9 = *(longlong *)(lVar13 + *plVar10);
              if (lVar9 != 0) {
                if (*(longlong *)(lVar9 + 0x60) == lVar3) {
                  *(undefined8 *)(lVar9 + 0x60) = 0;
                }
                if (*(longlong *)(*(longlong *)(*plVar10 + lVar13) + 0x108) == lVar4) {
                  *(undefined8 *)(*(longlong *)(*plVar10 + lVar13) + 0x108) = 0;
                }
                cVar6 = (**(code **)**(undefined8 **)(lVar13 + *plVar10))();
                if ((cVar6 != '\0') &&
                   (*(longlong *)(*(longlong *)(lVar13 + *plVar10) + 0x178) == lVar12)) {
                  *(undefined8 *)(*(longlong *)(lVar13 + *plVar10) + 0x178) = 0;
                }
                lVar9 = *plVar10;
                if ((*(longlong *)(*(longlong *)(lVar9 + lVar13) + 0xa8) != 0) &&
                   (lVar14 = lVar13, iVar15 = iVar7, iVar7 < *(int *)(param_1 + 0x16))) {
                  do {
                    lVar14 = lVar14 + 8;
                    if (*(longlong *)(lVar9 + lVar14) == *(longlong *)(lVar9 + lVar13)) {
                      *(undefined8 *)(lVar9 + lVar14) = 0;
                      lVar9 = *plVar10;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 < *(int *)(param_1 + 0x16));
                }
                (**(code **)(**(longlong **)(lVar9 + lVar13) + 0x18))();
                *(undefined8 *)(lVar13 + *plVar10) = 0;
              }
              lVar13 = lVar13 + 8;
              bVar5 = iVar7 < *(int *)(param_1 + 0x16);
              iVar7 = iVar7 + 1;
            } while (bVar5);
          }
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x14],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x29a,1);
          param_1[0x14] = 0;
          if (param_1[0x15] != 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x15],
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x29f,1);
            param_1[0x15] = 0;
          }
        }
        iVar7 = 0;
        lVar12 = param_1[0xc];
        if ((lVar12 != 0) &&
           (((puVar8 = (undefined8 *)param_1[0x17], puVar8 == (undefined8 *)0x0 ||
             (puVar8 == param_1)) || (lVar12 != puVar8[0xc])))) {
          fmod_codec_init(lVar12,1);
          param_1[0xc] = 0;
        }
        cVar6 = (**(code **)*param_1)(param_1);
        if (cVar6 != '\0') {
          if ((param_1[0x17] != 0) && (*(longlong *)(param_1[0x17] + 0x178) == param_1[0x2f])) {
            param_1[0x2f] = 0;
          }
          if (param_1[0x2f] != 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x2f],
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x2bd,1);
            param_1[0x2f] = 0;
          }
        }
        plVar10 = (longlong *)param_1[0x21];
        if (plVar10 != (longlong *)0x0) {
          if ((param_1[0x17] == 0) || (*(longlong **)(param_1[0x17] + 0x108) != plVar10)) {
            if (*plVar10 != 0) {
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar10,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x2ca,1
                           );
            }
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x21],
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x2cc,1);
          }
          param_1[0x21] = 0;
        }
        lVar12 = param_1[0x17];
        if ((lVar12 != 0) && (0 < *(int *)(lVar12 + 0xb0))) {
          puVar8 = *(undefined8 **)(lVar12 + 0xa0);
          iVar15 = iVar7;
          do {
            if ((*(undefined8 **)(lVar12 + 0xa0) != (undefined8 *)0x0) &&
               ((undefined8 *)*puVar8 == param_1)) {
              FUN_18082c0f0(param_1[0x17],iVar15,0,1);
              break;
            }
            iVar15 = iVar15 + 1;
            puVar8 = puVar8 + 1;
          } while (iVar15 < *(int *)(lVar12 + 0xb0));
        }
        if (param_1[7] != 0) {
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[7],
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x2e5,1);
          param_1[7] = 0;
        }
        param_1[6] = 0;
        FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
        plVar10 = param_1 + 1;
        *(longlong *)param_1[2] = *plVar10;
        *(undefined8 *)(*plVar10 + 8) = param_1[2];
        param_1[2] = plVar10;
        *plVar10 = (longlong)plVar10;
        plVar10 = param_1 + 0x24;
        *(longlong *)param_1[0x25] = *plVar10;
        *(undefined8 *)(*plVar10 + 8) = param_1[0x25];
        param_1[0x25] = plVar10;
        *plVar10 = (longlong)plVar10;
        FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
        if ((param_2 != '\0') && (param_1[0x15] == 0)) {
          *(undefined4 *)(param_1 + 4) = 0xdead5eed;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundi.cpp",0x2f4,1);
        }
      }
    }
    else {
      iVar7 = 0x3e;
    }
  }
  else {
    iVar7 = 0x1e;
  }
  if ((bVar16) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,10);
  }
  return iVar7;
}




/* FUN_18082b890 @ 0x18082b890 */

void FUN_18082b890(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x158) = 0;
  if (*(void **)(param_1 + 0x140) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x140),0,(ulonglong)*(uint *)(param_1 + 0x154));
  }
  if (*(code **)(param_1 + 0xb0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018082b8d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0xb0))(param_1);
    return;
  }
  return;
}




/* FUN_18082b8e0 @ 0x18082b8e0 */

undefined8 FUN_18082b8e0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_res8 [2];
  
  if ((*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x170) == 0) &&
     ((*(uint *)(*(longlong *)(param_1 + 0x60) + 0x2c) & 0x400) == 0)) {
    return 0xe;
  }
  *(undefined4 *)(param_1 + 0x40) = param_3;
  uVar2 = FUN_18084dfc0();
  if ((int)uVar2 == 0) {
    iVar1 = FUN_18084d910(*(undefined8 *)(param_1 + 0x60),local_res8,2);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x40) = local_res8[0];
    }
    if (*(code **)(param_1 + 0x150) != (code *)0x0) {
      (**(code **)(param_1 + 0x150))
                (*(undefined8 *)(param_1 + 0x158),param_2,*(undefined4 *)(param_1 + 0x40),2);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18082b980 @ 0x18082b980 */

undefined8 FUN_18082b980(longlong param_1,undefined4 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_res8 [2];
  
  lVar2 = *(longlong *)(param_1 + 0x60);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x158) = 0;
    if (*(void **)(lVar2 + 0x140) != (void *)0x0) {
      memset(*(void **)(lVar2 + 0x140),0,(ulonglong)*(uint *)(lVar2 + 0x154));
    }
    if (*(code **)(lVar2 + 0xb0) != (code *)0x0) {
      (**(code **)(lVar2 + 0xb0))(lVar2);
    }
  }
  lVar2 = *(longlong *)(param_1 + 0x60);
  uVar1 = *(undefined4 *)(param_1 + 0xc0);
  if ((*(longlong *)(lVar2 + 0x170) == 0) && ((*(uint *)(lVar2 + 0x2c) & 0x400) == 0)) {
    return 0xe;
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
  uVar4 = FUN_18084dfc0(lVar2,uVar1,param_2,2);
  if ((int)uVar4 == 0) {
    iVar3 = FUN_18084d910(*(undefined8 *)(param_1 + 0x60),local_res8,2);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x40) = local_res8[0];
    }
    if (*(code **)(param_1 + 0x150) != (code *)0x0) {
      (**(code **)(param_1 + 0x150))
                (*(undefined8 *)(param_1 + 0x158),uVar1,*(undefined4 *)(param_1 + 0x40),2);
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_18082bba0 @ 0x18082bba0 */

undefined8 FUN_18082bba0(undefined8 *param_1,ulonglong param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = param_2 & 0xffffffff;
  uVar11 = 0;
  if (((((param_3 - 1U & 0xfffffffc) != 0) || (param_3 == 3)) || ((param_5 - 1U & 0xfffffffc) != 0))
     || (param_5 == 3)) {
    return 0x13;
  }
  uVar8 = 0x20;
  uVar5 = (uint)param_2;
  uVar10 = uVar5;
  if (param_3 != 2) {
    if (param_3 == 4) {
      uVar2 = *(uint *)(param_1 + 0xd);
      uVar10 = uVar11;
      if (uVar2 != 0) {
        iVar1 = *(int *)(param_1 + 5);
        if (iVar1 == 1) {
          uVar9 = 8;
        }
        else if (iVar1 == 2) {
          uVar9 = 0x10;
        }
        else if (iVar1 == 3) {
          uVar9 = 0x18;
        }
        else {
          uVar6 = iVar1 - 4;
          param_2 = (ulonglong)uVar6;
          if ((uVar6 != 0) && (uVar10 = uVar5, uVar6 != 1)) goto LAB_18082bc98;
          uVar9 = 0x20;
        }
        uVar7 = (uVar7 << 3) / uVar9 & 0xffffffff;
        param_2 = uVar7 % (ulonglong)uVar2;
        uVar10 = (uint)(uVar7 / uVar2);
      }
    }
    else {
      uVar10 = uVar11;
      if (param_3 == 1) {
        uVar10 = (uint)(longlong)
                       ((float)uVar7 * DAT_180b268a0 * *(float *)((longlong)param_1 + 0x6c));
      }
    }
  }
LAB_18082bc98:
  uVar5 = param_4;
  if (param_5 != 2) {
    uVar5 = 0;
    if (param_5 == 4) {
      uVar2 = *(uint *)(param_1 + 0xd);
      if (uVar2 != 0) {
        iVar1 = *(int *)(param_1 + 5);
        if (iVar1 == 1) {
          uVar8 = 8;
        }
        else if (iVar1 == 2) {
          uVar8 = 0x10;
        }
        else if (iVar1 == 3) {
          uVar8 = 0x18;
        }
        else if ((iVar1 != 4) && (uVar5 = param_4, iVar1 != 5)) goto LAB_18082bd15;
        uVar7 = ((ulonglong)param_4 << 3) / uVar8 & 0xffffffff;
        param_2 = uVar7 % (ulonglong)uVar2;
        uVar5 = (uint)(uVar7 / uVar2);
      }
    }
    else if (param_5 == 1) {
      uVar5 = (uint)(longlong)
                    ((float)param_4 * DAT_180b268a0 * *(float *)((longlong)param_1 + 0x6c));
    }
  }
LAB_18082bd15:
  uVar2 = *(uint *)((longlong)param_1 + 0x44);
  if (uVar2 <= uVar10) {
    uVar10 = uVar11;
  }
  if (uVar2 <= uVar5) {
    uVar5 = uVar2 - 1;
  }
  if (uVar5 == 0) {
    uVar5 = uVar2 - 1;
  }
  if (uVar10 < uVar5) {
    *(uint *)((longlong)param_1 + 0x4c) = uVar10;
    *(uint *)(param_1 + 10) = (uVar5 - uVar10) + 1;
    cVar3 = (**(code **)*param_1)(param_1,param_2);
    if ((cVar3 != '\0') &&
       (((*(int *)((longlong)param_1 + 0x4c) != 0 ||
         (*(int *)(param_1 + 10) != *(int *)((longlong)param_1 + 0x44))) &&
        ((*(byte *)((longlong)param_1 + 0x2c) & 6) != 0)))) {
      LOCK();
      *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 0x10;
      UNLOCK();
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1f;
  }
  return uVar4;
}




/* FUN_18082bd90 @ 0x18082bd90 */

undefined8 FUN_18082bd90(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 & 7) != 0) {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c);
    uVar4 = uVar3 & 0xfffffff8;
    *(uint *)((longlong)param_1 + 0x2c) = uVar4;
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) != 0) {
        uVar4 = uVar4 | 2;
        goto LAB_18082bddc;
      }
      if ((param_2 & 4) != 0) {
        uVar4 = uVar4 | 4;
        goto LAB_18082bddc;
      }
    }
    else {
      uVar4 = uVar4 | 1;
LAB_18082bddc:
      *(uint *)((longlong)param_1 + 0x2c) = uVar4;
    }
    cVar2 = (**(code **)*param_1)();
    if ((cVar2 != '\0') && ((uVar3 & 7) != (uVar4 & 7))) {
      if (((param_2 & 6) != 0) && (-1 < (char)*(undefined4 *)(param_1 + 0xb))) {
        LOCK();
        *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) & 0xffffffb7;
        UNLOCK();
        if (param_1[0x17] != 0) {
          LOCK();
          puVar1 = (uint *)(param_1[0x17] + 0x58);
          *puVar1 = *puVar1 & 0xffffffb7;
          UNLOCK();
        }
      }
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) & 0xfffffff8;
      *(uint *)(param_1[0x2f] + 0x38) =
           *(uint *)(param_1[0x2f] + 0x38) | *(uint *)((longlong)param_1 + 0x2c) & 7;
    }
  }
  if ((param_2 >> 0x12 & 1) == 0) {
    if ((param_2 >> 0x13 & 1) != 0) {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfffbffff | 0x80000;
      goto LAB_18082be5f;
    }
  }
  else {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfff7ffff | 0x40000;
LAB_18082be5f:
    *(uint *)((longlong)param_1 + 0x2c) = uVar3;
  }
  if ((param_2 >> 0x14 & 1) == 0) {
    if ((param_2 >> 0x15 & 1) == 0) {
      if ((param_2 >> 0x16 & 1) == 0) {
        if ((param_2 >> 0x17 & 1) == 0) {
          if ((param_2 >> 0x1a & 1) == 0) goto LAB_18082bec7;
          uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x4000000;
        }
        else {
          uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x800000;
        }
      }
      else {
        uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x400000;
      }
    }
    else {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x200000;
    }
  }
  else {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfb0fffff | 0x100000;
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar3;
LAB_18082bec7:
  uVar3 = *(uint *)((longlong)param_1 + 0x2c) | 0x40000000;
  if ((param_2 >> 0x1e & 1) == 0) {
    uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xbfffffff;
  }
  uVar4 = uVar3 | 0x80000000;
  if (-1 < (int)param_2) {
    uVar4 = uVar3 & 0x7fffffff;
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar4;
  cVar2 = (**(code **)*param_1)(param_1);
  if (cVar2 == '\0') {
    if ((param_2 >> 0x11 & 1) == 0) {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) & 0xfffdffff;
    }
    else {
      uVar3 = *(uint *)((longlong)param_1 + 0x2c) | 0x20000;
    }
    *(uint *)((longlong)param_1 + 0x2c) = uVar3;
  }
  if ((param_2 & 8) == 0) {
    if ((param_2 & 0x10) != 0) {
      *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xfffffff7 | 0x10;
    }
    return 0;
  }
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xffffffef | 8;
  return 0;
}




/* FUN_18082bfa0 @ 0x18082bfa0 */

undefined8 FUN_18082bfa0(longlong param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return 0;
}




/* FUN_18082bfb0 @ 0x18082bfb0 */

undefined8 FUN_18082bfb0(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  
  lVar5 = 0;
  cVar4 = (**(code **)*param_1)();
  if (cVar4 != '\0') {
    lVar5 = param_1[0x30];
  }
  param_1[0x23] = param_2;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x118) = param_2;
  }
  if (param_1[0x23] == 0) {
    param_1[0x23] = *(undefined8 *)(param_1[0x1b] + 0x11118);
    if (lVar5 != 0) {
      *(undefined8 *)(lVar5 + 0x118) = *(undefined8 *)(param_1[0x1b] + 0x11118);
    }
  }
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  plVar2 = param_1 + 0x24;
  *(longlong *)param_1[0x25] = *plVar2;
  *(undefined8 *)(*plVar2 + 8) = param_1[0x25];
  lVar5 = param_1[0x23];
  param_1[0x25] = plVar2;
  *plVar2 = (longlong)plVar2;
  uVar1 = *(undefined8 *)(lVar5 + 0x30);
  *plVar2 = lVar5 + 0x28;
  param_1[0x25] = uVar1;
  *(longlong **)(lVar5 + 0x30) = plVar2;
  *(longlong **)param_1[0x25] = plVar2;
  plVar2 = (longlong *)param_1[0x23];
  param_1[0x26] = param_1;
  *(longlong *)plVar2[1] = *plVar2;
  *(longlong *)(*plVar2 + 8) = plVar2[1];
  plVar2[1] = (longlong)plVar2;
  *plVar2 = (longlong)plVar2;
  lVar5 = param_1[0x1b];
  plVar2 = (longlong *)param_1[0x23];
  lVar3 = *(longlong *)(lVar5 + 0x11120);
  *plVar2 = lVar3;
  plVar2[1] = lVar5 + 0x11120;
  *(longlong **)(lVar3 + 8) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  return 0;
}




/* FUN_18082c0f0 @ 0x18082c0f0 */

undefined8 FUN_18082c0f0(undefined8 *param_1,int param_2,longlong param_3,char param_4)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  bVar2 = false;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x16) <= param_2)) {
    return 0x1f;
  }
  if ((param_3 != 0) && (*(longlong *)(param_3 + 0xb8) != 0)) {
    return 0x3d;
  }
  if (param_1[0x15] != 0) {
    return 0x3e;
  }
  bVar3 = false;
  cVar4 = (**(code **)*param_1)();
  if (cVar4 != '\0') {
    puVar5 = (undefined8 *)param_1[0x15];
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = param_1;
      if (param_1[0x14] != 0) {
        puVar5 = *(undefined8 **)(param_1[0x14] + (longlong)*(int *)(param_1 + 0x18) * 8);
      }
      if (puVar5 == (undefined8 *)0x0) goto LAB_18082c1c3;
    }
    if (((*(uint *)(puVar5 + 0xb) & 4) != 0) && ((*(uint *)(puVar5 + 0xb) & 8) == 0)) {
      bVar3 = true;
      FUN_18081cd10(param_1[0x1b],9);
    }
  }
LAB_18082c1c3:
  if ((param_4 == '\0') && (*(int *)(param_1 + 5) - 1U < 5)) {
    bVar2 = true;
    FUN_18081cd10(param_1[0x1b],3);
  }
  lVar1 = *(longlong *)((longlong)param_2 * 8 + param_1[0x14]);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0xa8) != 0)) {
    local_58 = 0;
    uStack_50 = 0;
    local_28 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    (**(code **)(param_1[0xc] + 0x88))(param_1[0xc],param_2,&local_58);
  }
  if (param_3 != 0) {
    *(int *)(param_3 + 0xc0) = param_2;
    *(undefined8 **)(param_3 + 0xb8) = param_1;
    if (*(longlong *)(param_3 + 0xa8) != 0) {
      local_28 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      (**(code **)(*(longlong *)(param_3 + 0x60) + 0x88))(param_1[0xc],param_2,&local_58);
    }
  }
  if (lVar1 == 0) {
    if (param_3 != 0) {
      *(int *)((longlong)param_1 + 0xb4) = *(int *)((longlong)param_1 + 0xb4) + 1;
    }
  }
  else {
    cVar4 = (**(code **)*param_1)(param_1);
    if (cVar4 == '\0') {
      if (*(longlong *)(*(longlong *)(lVar1 + 0xb8) + 0x60) == *(longlong *)(lVar1 + 0x60)) {
        *(undefined8 *)(lVar1 + 0x60) = 0;
      }
    }
    else if (param_1[0x30] == *(longlong *)(lVar1 + 0x180)) {
      *(undefined8 *)(param_1[0x30] + 0xb8) = 0;
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    if (param_3 == 0) {
      *(int *)((longlong)param_1 + 0xb4) = *(int *)((longlong)param_1 + 0xb4) + -1;
    }
  }
  *(longlong *)((longlong)param_2 * 8 + param_1[0x14]) = param_3;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((longlong)param_1 + 0x44);
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  cVar4 = (**(code **)*param_1)(param_1);
  if (cVar4 != '\0') {
    (**(code **)(*(longlong *)param_1[0x2f] + 0x88))
              ((longlong *)param_1[0x2f],0,*(int *)((longlong)param_1 + 0x44) + -1);
  }
  if (bVar2) {
    FUN_18081ce70(param_1[0x1b],3);
  }
  cVar4 = (**(code **)*param_1)(param_1);
  if (cVar4 != '\0') {
    if (param_3 != 0) {
      LOCK();
      *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 0x10;
      UNLOCK();
    }
    if (bVar3) {
      FUN_18081ce70(param_1[0x1b],9);
    }
  }
  return 0;
}




/* FUN_18082c3b0 @ 0x18082c3b0 */

undefined8 FUN_18082c3b0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int local_res8 [2];
  longlong local_res10;
  
  iVar2 = 0;
  local_res8[0] = 0;
  iVar1 = (**(code **)(*param_1 + 0xe8))(param_1,local_res8);
  if ((iVar1 == 0) && (0 < local_res8[0])) {
    do {
      iVar1 = (**(code **)(*param_1 + 0xf0))(param_1,iVar2,&local_res10);
      if (iVar1 == 0) {
        *(short *)(local_res10 + 0x36) = (short)iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_res8[0]);
  }
  return 0;
}




/* FUN_18082c420 @ 0x18082c420 */

undefined8 FUN_18082c420(longlong *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  LOCK();
  *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) & 0xffffffb3;
  UNLOCK();
  if (param_1[0x17] != 0) {
    LOCK();
    puVar1 = (uint *)(param_1[0x17] + 0x58);
    *puVar1 = *puVar1 & 0xffffffb7;
    UNLOCK();
    uVar2 = *(uint *)((longlong)param_1 + 0x2c);
    *(uint *)((longlong)param_1 + 0x2c) = uVar2 & 0xfffffff8;
    *(uint *)((longlong)param_1 + 0x2c) = (uVar2 ^ *(uint *)(param_1[0x17] + 0x2c)) & 7 ^ uVar2;
  }
  *(undefined4 *)(param_1 + 0x18) = param_2;
  local_48 = 0;
  uStack_40 = 0;
  local_18 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar4 = (**(code **)(param_1[0xc] + 0x88))(param_1[0xc],param_2,&local_48);
  if ((int)uVar4 == 0) {
    param_1[6] = local_48;
    *(undefined4 *)(param_1 + 5) = (undefined4)uStack_40;
    *(undefined4 *)(param_1 + 0xd) = uStack_40._4_4_;
    *(undefined4 *)((longlong)param_1 + 0x13c) = local_18._4_4_;
    *(int *)((longlong)param_1 + 0x4c) = (int)local_28;
    *(int *)(param_1 + 10) = (local_28._4_4_ - (int)local_28) + 1;
    *(undefined4 *)((longlong)param_1 + 0x44) = (undefined4)uStack_30;
    *(float *)((longlong)param_1 + 0x6c) = (float)(int)local_38;
    (**(code **)(*param_1 + 0x138))(param_1,local_28 & 0xffffffff,2,local_28._4_4_,2);
    lVar3 = param_1[0x30];
    *(undefined4 *)(lVar3 + 0x13c) = local_18._4_4_;
    *(undefined4 *)(lVar3 + 0x68) = uStack_40._4_4_;
    uVar4 = 0;
    *(undefined4 *)(lVar3 + 0xc0) = param_2;
  }
  return uVar4;
}




/* FUN_18082c540 @ 0x18082c540 */

undefined8 FUN_18082c540(ulonglong param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (ulonglong *)0x0) {
    return 0x1f;
  }
  *param_2 = param_1;
  if (((param_1 == 0) || ((param_1 & 3) != 0)) || (*(int *)(param_1 + 0x20) != -0x533fe522)) {
    return 0x1e;
  }
  if (((param_3 != (longlong *)0x0) && (lVar1 = *(longlong *)(param_1 + 0xd8), lVar1 != 0)) &&
     ((*(uint *)(lVar1 + 0x78) & 0x100000) == 0)) {
    if (*param_3 != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18081cd10(lVar1,0xc);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *param_3 = lVar1;
  }
  return 0;
}




/* FUN_18082c5d0 @ 0x18082c5d0 */

undefined8 * FUN_18082c5d0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x3f800000;
  puVar1 = param_1 + 0x22;
  param_1[8] = 0;
  param_1[0x23] = puVar1;
  *puVar1 = puVar1;
  param_1[0x24] = 0;
  *param_1 = &PTR_LAB_180a3b690;
  puVar1 = param_1 + 0x2f;
  param_1[0x30] = puVar1;
  *puVar1 = puVar1;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  param_1[0x33] = puVar1;
  *puVar1 = puVar1;
  param_1[0x34] = 0;
  puVar1 = param_1 + 0x35;
  param_1[0x36] = puVar1;
  *puVar1 = puVar1;
  param_1[0x37] = 0;
  puVar1 = param_1 + 0x38;
  param_1[0x39] = puVar1;
  *puVar1 = puVar1;
  param_1[0x3a] = 0;
  puVar1 = param_1 + 0x41;
  param_1[0x42] = puVar1;
  *puVar1 = puVar1;
  param_1[0x43] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0xca5cade5;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0x3f800000;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3f) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1ec) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1fc) = 0xffff;
  *(undefined1 *)((longlong)param_1 + 0x1fe) = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0x49] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x3f800000;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 500) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0x43b40000;
  *(undefined4 *)((longlong)param_1 + 0xac) = 0x43b40000;
  param_1[0x16] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return param_1;
}




/* FUN_18082c770 @ 0x18082c770 */

undefined8 FUN_18082c770(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  int local_res20 [2];
  
  local_res20[0] = 0;
  uVar1 = FUN_180825710();
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1808385d0(param_3,local_res20);
    if ((int)uVar1 == 0) {
      if (local_res20[0] == 0x19) {
        *(undefined8 *)(param_1 + 0x248) = param_3;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_18082c7c0 @ 0x18082c7c0 */

int FUN_18082c7c0(longlong *param_1,longlong *param_2,char param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  longlong local_res10;
  longlong local_38;
  longlong local_30;
  
  if ((param_2 == (longlong *)0x0) || (param_2 == param_1)) {
    return 0x1f;
  }
  if ((longlong *)param_2[4] == param_1) {
    return 0;
  }
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    FUN_18081cd10(lVar2,2);
  }
  plVar1 = param_2 + 0x2f;
  *(longlong *)param_2[0x30] = *plVar1;
  *(longlong *)(*plVar1 + 8) = param_2[0x30];
  param_2[0x30] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  iVar4 = (**(code **)(*param_2 + 0x120))(param_2,0,&local_38);
  if (iVar4 == 0) {
    plVar3 = (longlong *)param_2[4];
    if (plVar3 != (longlong *)0x0) {
      local_res10 = 0;
      iVar4 = (**(code **)(*plVar3 + 0x120))(plVar3,0xfffffffd,&local_res10);
      if (iVar4 != 0) goto LAB_18082c98e;
      if ((*(uint *)(local_res10 + 100) >> 10 & 1) == 0) {
        iVar4 = FUN_180836db0(local_res10,local_38,0,0);
        if (iVar4 != 0) goto LAB_18082c98e;
      }
    }
    param_2[0x30] = param_1[0x33];
    *plVar1 = (longlong)(param_1 + 0x32);
    param_1[0x33] = (longlong)plVar1;
    *(longlong **)param_2[0x30] = plVar1;
    param_2[0x31] = (longlong)param_2;
    iVar4 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffd,&local_30);
    if (iVar4 == 0) {
      if (local_38 != 0) {
        iVar4 = FUN_1808328a0(local_30,local_38,param_4,0,0,0);
        if (iVar4 != 0) goto LAB_18082c98e;
        if (param_3 != '\0') {
          iVar4 = FUN_18082e180(param_2,local_30 + 8);
          if (iVar4 != 0) goto LAB_18082c98e;
        }
      }
      param_2[4] = (longlong)param_1;
      iVar4 = FUN_18082db40(param_2,*(uint *)(param_1 + 9) >> 4 & 0xffffff01);
      if (iVar4 == 0) {
        iVar4 = FUN_18082de80(param_2);
        if (iVar4 == 0) {
          iVar4 = FUN_18082dc60(param_2);
        }
      }
    }
  }
LAB_18082c98e:
  if ((lVar2 != 0) && (lVar2 != 0)) {
    FUN_18081ce70(lVar2,2);
  }
  return iVar4;
}




/* FUN_18082ca50 @ 0x18082ca50 */

undefined8 FUN_18082ca50(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == (float *)0x0) {
    return 0x1f;
  }
  if ((*(byte *)(param_1 + 0x48) & 0x10) != 0) {
    *param_2 = 0.0;
    return 0;
  }
  fVar2 = *(float *)(param_1 + 0x1ec);
  if ((*(byte *)(param_1 + 0x200) & 0x10) != 0) {
    fVar3 = DAT_180b26e1c - *(float *)(param_1 + 0xc0);
    fVar1 = *(float *)(param_1 + 0xf0);
    fVar5 = DAT_180b26e1c - *(float *)(param_1 + 0xd0);
    if (DAT_180b26e1c <= fVar1) {
      fVar1 = *(float *)(param_1 + 0xa4) * *(float *)(param_1 + 0x78) * fVar3 * fVar5;
    }
    else {
      fVar4 = DAT_180b26e1c - fVar1;
      fVar1 = (fVar1 * *(float *)(param_1 + 0xa4) + fVar4) *
              (fVar1 * *(float *)(param_1 + 0x78) + fVar4) *
              (fVar1 * fVar3 + fVar4) * (fVar1 * fVar5 + fVar4);
    }
    fVar2 = fVar2 * fVar1;
  }
  *param_2 = fVar2;
  return 0;
}




/* FUN_18082cb30 @ 0x18082cb30 */

undefined8 FUN_18082cb30(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
    for (puVar1 = *(undefined8 **)(param_1 + 0x1a8); puVar1 != (undefined8 *)(param_1 + 0x1a8);
        puVar1 = (undefined8 *)*puVar1) {
      if (iVar2 == param_2) {
        *param_3 = *(undefined8 *)(puVar1[2] + 0x50);
        return 0;
      }
      iVar2 = iVar2 + 1;
    }
  }
  return 0x1f;
}




/* FUN_18082cb80 @ 0x18082cb80 */

undefined8 FUN_18082cb80(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong local_res10;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffd,&local_res10);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *param_2 = *(undefined8 *)(local_res10 + 0x10);
  }
  if (param_3 != (undefined8 *)0x0) {
    local_res10 = 0;
    if ((longlong *)param_1[4] == (longlong *)0x0) {
      uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffd,&local_res10);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    else {
      uVar1 = (**(code **)(*(longlong *)param_1[4] + 0x120))();
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
    *param_3 = *(undefined8 *)(local_res10 + 0x10);
  }
  return 0;
}




/* FUN_18082cc30 @ 0x18082cc30 */

undefined8 FUN_18082cc30(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  puVar3 = (undefined8 *)(param_1 + 400);
  iVar4 = 0;
  for (puVar1 = (undefined8 *)*puVar3; puVar1 != puVar3; puVar1 = (undefined8 *)*puVar1) {
    iVar4 = iVar4 + 1;
  }
  if (((-1 < param_2) && (param_2 < iVar4)) && (param_3 != (undefined8 *)0x0)) {
    puVar3 = (undefined8 *)*puVar3;
    if (0 < iVar4) {
      do {
        if (iVar2 == param_2) {
          *param_3 = puVar3[2];
        }
        puVar3 = (undefined8 *)*puVar3;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
    return 0;
  }
  return 0x1f;
}




/* FUN_18082ccc0 @ 0x18082ccc0 */

undefined8 FUN_18082ccc0(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1dc);
  return 0;
}




/* FUN_18082cce0 @ 0x18082cce0 */

undefined8 FUN_18082cce0(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    for (puVar1 = *(undefined8 **)(param_1 + 400); puVar1 != (undefined8 *)(param_1 + 400);
        puVar1 = (undefined8 *)*puVar1) {
      iVar2 = iVar2 + 1;
    }
    *param_2 = iVar2;
    return 0;
  }
  return 0x1f;
}




/* FUN_18082cd10 @ 0x18082cd10 */

undefined8 FUN_18082cd10(longlong *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 local_res8 [4];
  
  uVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,local_res8);
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1808376f0(local_res8[0],0,param_2,0);
    if ((int)uVar1 == 0) {
      if (*param_2 == 0) {
        *param_2 = 1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_18082cd60 @ 0x18082cd60 */

undefined8 FUN_18082cd60(longlong param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  return 0;
}




/* FUN_18082cde0 @ 0x18082cde0 */

undefined8 FUN_18082cde0(longlong param_1,char *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *local_res10;
  
  *param_2 = '\0';
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0x1dc);
  if (0 < iVar6) {
    do {
      puVar1 = *(undefined8 **)(param_1 + 0x1a8);
      iVar7 = 0;
      while( true ) {
        if (puVar1 == (undefined8 *)(param_1 + 0x1a8)) {
          return 0x1f;
        }
        if (iVar7 == iVar5) break;
        puVar1 = (undefined8 *)*puVar1;
        iVar7 = iVar7 + 1;
      }
      fmod_channelcontrol_is_playing(*(undefined8 *)(puVar1[2] + 0x50),param_2);
      if (*param_2 != '\0') {
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  puVar1 = (undefined8 *)(param_1 + 400);
  iVar6 = 0;
  for (puVar4 = (undefined8 *)*puVar1; puVar4 != puVar1; puVar4 = (undefined8 *)*puVar4) {
    iVar6 = iVar6 + 1;
  }
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      iVar7 = 0;
      for (puVar4 = (undefined8 *)*puVar1; puVar4 != puVar1; puVar4 = (undefined8 *)*puVar4) {
        iVar7 = iVar7 + 1;
      }
      if ((iVar5 < 0) || (iVar7 <= iVar5)) {
        return 0x1f;
      }
      puVar4 = (undefined8 *)*puVar1;
      iVar2 = 0;
      if (0 < iVar7) {
        do {
          if (iVar2 == iVar5) {
            local_res10 = (longlong *)puVar4[2];
          }
          puVar4 = (undefined8 *)*puVar4;
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar7);
      }
      uVar3 = (**(code **)(*local_res10 + 0xa8))(local_res10,param_2);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    } while ((*param_2 == (char)uVar3) && (iVar5 = iVar5 + 1, iVar5 < iVar6));
  }
  return 0;
}




/* FUN_18082cf10 @ 0x18082cf10 */

undefined8 FUN_18082cf10(longlong *param_1)

{
  longlong *plVar1;
  
  if ((((((*(byte *)(param_1 + 9) & 0x40) != 0) || ((*(byte *)(param_1 + 0x40) & 0x10) != 0)) ||
       (plVar1 = param_1 + 0x22, (longlong *)*plVar1 != plVar1)) ||
      (((longlong *)param_1[0x23] != plVar1 || (*(int *)(param_1[0xe] + 0x2ac) == 0)))) &&
     ((*(uint *)(param_1 + 0x40) & 0x1000000) == 0)) {
    (**(code **)(*param_1 + 0x208))(param_1);
    return 0;
  }
  if ((char)*(uint *)(param_1 + 9) < '\0') {
    *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xffffff7f;
    return 0;
  }
  plVar1 = param_1 + 0x38;
  *(longlong *)param_1[0x39] = *plVar1;
  *(longlong *)(*plVar1 + 8) = param_1[0x39];
  param_1[0x39] = (longlong)plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_18082cfb0 @ 0x18082cfb0 */

undefined8 FUN_18082cfb0(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 == *(longlong *)(*(longlong *)(param_1 + 8) + 0x110d8)) {
    return 0x1e;
  }
  uVar1 = fmod_channelgroupi_release(param_1,0);
  return uVar1;
}




/* fmod_channelgroupi_release @ 0x18082cfd0 */

undefined8 fmod_channelgroupi_release(longlong *param_1,char param_2)

{
  uint *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar5;
  
  if (param_2 == '\0') {
LAB_18082d01e:
    (**(code **)(*param_1 + 0x100))(param_1,0,0xfffffffffff00000);
    uVar5 = 0;
    uVar7 = uVar5;
    if (param_1 != *(longlong **)(param_1[1] + 0x110d8)) {
      do {
        if ((*(longlong *)(uVar7 + 0x12038 + param_1[1]) != 0) &&
           (uVar3 = (**(code **)(*param_1 + 0x68))(param_1,uVar5,0), (int)uVar3 != 0)) {
          return uVar3;
        }
        uVar4 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar4;
        uVar7 = uVar7 + 0x18;
      } while ((int)uVar4 < 4);
    }
    plVar6 = *(longlong **)(param_1[1] + 0x110d8);
    if ((plVar6 != (longlong *)0x0) && (param_1 != plVar6)) {
      plVar6 = param_1 + 0x35;
      plVar2 = (longlong *)*plVar6;
      while (plVar2 != plVar6) {
        FUN_180830630(plVar2[2],*(undefined8 *)(param_1[1] + 0x110d8));
        plVar2 = (longlong *)*plVar6;
      }
    }
    if ((*(short *)((longlong)param_1 + 0x1fc) == -1) ||
       (uVar3 = fmod_systemi_set_driver_180866460(param_1[1],param_1), (int)uVar3 == 0)) {
      plVar6 = param_1 + 0x38;
      *(longlong *)param_1[0x39] = *plVar6;
      *(longlong *)(*plVar6 + 8) = param_1[0x39];
      param_1[0x39] = (longlong)plVar6;
      *plVar6 = (longlong)plVar6;
      if (param_1[0xe] != 0) {
        LOCK();
        puVar1 = (uint *)(param_1[0xe] + 100);
        *puVar1 = *puVar1 & 0xffffffdf;
        UNLOCK();
        LOCK();
        *(uint *)(param_1[0xe] + 100) = *(uint *)(param_1[0xe] + 100) & 0xffffffbf;
        UNLOCK();
        uVar3 = (**(code **)(*(longlong *)param_1[0xe] + 0x10))();
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        param_1[0xe] = 0;
      }
      plVar6 = param_1 + 1;
      if (param_1[0x3c] != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0x3c],
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_channelgroupi.cpp",0x1c4,
                      1);
      }
      if (param_1[8] != 0) {
        FUN_18081b530(*plVar6 + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
        *(undefined4 *)(param_1 + 7) = 0;
        param_1[8] = 0;
      }
      if (param_1[2] != 0) {
        FUN_18081b530(*plVar6 + 0x10848,param_1[2],&DAT_180a6d643,0,1);
        param_1[2] = 0;
      }
      if ((*(longlong **)(*plVar6 + 0x110d8) != (longlong *)0x0) &&
         (param_1 != *(longlong **)(*plVar6 + 0x110d8))) {
        plVar6 = (longlong *)param_1[0x32];
        while (plVar6 != param_1 + 0x32) {
          plVar2 = (longlong *)*plVar6;
          FUN_18082c7c0(*(undefined8 *)(param_1[1] + 0x110d8),plVar6[2],1,0);
          plVar6 = plVar2;
        }
      }
      plVar6 = param_1 + 0x2f;
      *(longlong *)param_1[0x30] = *plVar6;
      *(longlong *)(*plVar6 + 8) = param_1[0x30];
      param_1[0x30] = (longlong)plVar6;
      *plVar6 = (longlong)plVar6;
      *(undefined4 *)(param_1 + 0x3b) = 0xdeadba11;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_channelgroupi.cpp",0x1e9,1)
      ;
      uVar3 = 0;
    }
  }
  else {
    plVar6 = (longlong *)param_1[0x32];
    do {
      if (plVar6 == param_1 + 0x32) goto LAB_18082d01e;
      plVar2 = (longlong *)*plVar6;
      uVar3 = fmod_channelgroupi_release(plVar6[2],1);
      plVar6 = plVar2;
    } while ((int)uVar3 == 0);
  }
  return uVar3;
}




/* FUN_18082d2a0 @ 0x18082d2a0 */

undefined8 FUN_18082d2a0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_180826310();
  if ((int)uVar1 == 0) {
    if ((param_2 == 0) || (param_2 == *(longlong *)(param_1 + 0x248))) {
      *(undefined8 *)(param_1 + 0x248) = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_18082d360 @ 0x18082d360 */

undefined8 FUN_18082d360(longlong param_1,float param_2,float param_3,char param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = DAT_180b26e1c;
  if (DAT_180b26e1c <= param_2) {
    param_2 = DAT_180b26e1c;
  }
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  if (DAT_180b26e1c <= param_3) {
    param_3 = DAT_180b26e1c;
  }
  *(float *)(param_1 + 0xc0) = param_2;
  fVar6 = 0.0;
  if (0.0 <= param_3) {
    fVar6 = param_3;
  }
  *(float *)(param_1 + 0xc4) = fVar6;
  if (param_4 != '\0') {
    *(float *)(param_1 + 200) = param_2;
    *(float *)(param_1 + 0xcc) = fVar6;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) {
    *(float *)(param_1 + 0x1f0) = (fVar4 - *(float *)(param_1 + 0xd0)) * (fVar4 - param_2);
    fVar5 = fVar4;
  }
  else {
    *(float *)(param_1 + 0x1f0) =
         (fVar4 - param_2) * *(float *)(lVar1 + 0x1f0) * (fVar4 - *(float *)(param_1 + 0xd0));
    fVar5 = *(float *)(lVar1 + 500);
  }
  puVar2 = *(undefined8 **)(param_1 + 400);
  *(float *)(param_1 + 500) = (fVar4 - *(float *)(param_1 + 0xd4)) * (fVar4 - fVar6) * fVar5;
  for (; puVar2 != (undefined8 *)(param_1 + 400); puVar2 = (undefined8 *)*puVar2) {
    plVar3 = (longlong *)puVar2[2];
    (**(code **)(*plVar3 + 0x198))
              (plVar3,(int)plVar3[0x18],*(undefined4 *)((longlong)plVar3 + 0xc4),0);
  }
  return 0;
}




/* FUN_18082d480 @ 0x18082d480 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18082d480(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
             uint param_7,uint param_8,uint param_9)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_10d8 [32];
  uint local_10b8;
  uint local_10b0;
  uint local_10a8;
  uint local_10a0;
  undefined4 local_1098;
  undefined4 local_1090;
  undefined4 local_1088;
  undefined1 *local_1080;
  uint *local_1078;
  uint local_1068 [4];
  undefined1 local_1058 [4096];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_10d8;
  if ((((((param_2 & 0x7f800000) == 0x7f800000) || ((param_3 & 0x7f800000) == 0x7f800000)) ||
       ((param_4 & 0x7f800000) == 0x7f800000)) ||
      (((param_5 & 0x7f800000) == 0x7f800000 || ((param_6 & 0x7f800000) == 0x7f800000)))) ||
     (((param_7 & 0x7f800000) == 0x7f800000 ||
      (((param_8 & 0x7f800000) == 0x7f800000 ||
       (local_1068[0] = param_9, (param_9 & 0x7f800000) == 0x7f800000)))))) {
    return 0x1d;
  }
  lVar1 = param_1[1];
  local_1078 = local_1068;
  local_1080 = local_1058;
  local_1090 = *(undefined4 *)(lVar1 + 0x6d4);
  local_1088 = 0;
  local_1098 = *(undefined4 *)(lVar1 + 0x11334);
  local_10a0 = param_9;
  local_10a8 = param_8;
  local_10b0 = param_7;
  local_10b8 = param_6;
  uVar2 = FUN_180833f00(lVar1,param_3,param_4);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  uVar2 = FUN_18083bde0(param_1[0xe],0,local_1068[0],*(undefined4 *)(param_1[1] + 0x11334));
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  local_10b0 = CONCAT31(local_10b0._1_3_,1);
  local_10b8 = 0;
  uVar2 = (**(code **)(*param_1 + 200))
                    (param_1,local_1058,*(undefined4 *)(param_1[1] + 0x6d4),
                     *(undefined4 *)(param_1[1] + 0x6d4));
  return uVar2;
}




/* FUN_18082d6c0 @ 0x18082d6c0 */

undefined8
FUN_18082d6c0(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,char param_6)

{
  undefined8 uVar1;
  
  if ((param_2 == 0) && (*(longlong *)(param_1 + 0x40) == 0)) {
    uVar1 = 0;
  }
  else if ((param_6 == '\0') || (uVar1 = FUN_180827460(), (int)uVar1 == 0)) {
    uVar1 = FUN_180849ae0(*(undefined8 *)(param_1 + 0x70),param_2,param_3,param_4,param_5,0x40,1);
  }
  return uVar1;
}




/* FUN_18082d760 @ 0x18082d760 */

void FUN_18082d760(longlong *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 local_res8;
  
  uVar3 = *(uint *)(param_1 + 0x40);
  iVar1 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,&local_res8);
  if (iVar1 != 0) {
    return;
  }
  if ((param_2 & 7) != 0) {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xfffffff8;
    *(uint *)(param_1 + 0x40) = uVar2;
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) == 0) {
        if ((param_2 & 4) == 0) goto LAB_18082d7cf;
        uVar2 = uVar2 | 4;
      }
      else {
        uVar2 = uVar2 | 2;
      }
    }
    else {
      uVar2 = uVar2 | 1;
    }
    *(uint *)(param_1 + 0x40) = uVar2;
  }
LAB_18082d7cf:
  if ((param_2 >> 0x12 & 1) == 0) {
    if ((param_2 >> 0x13 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x40) & 0xfffbffff | 0x80000;
      goto LAB_18082d7f9;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xfff7ffff | 0x40000;
LAB_18082d7f9:
    *(uint *)(param_1 + 0x40) = uVar2;
  }
  if ((param_2 >> 0x14 & 1) == 0) {
    if ((param_2 >> 0x15 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x40) & 0xfb0fffff | 0x200000;
      goto LAB_18082d870;
    }
    if ((param_2 >> 0x16 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x40) & 0xfb0fffff | 0x400000;
      goto LAB_18082d870;
    }
    if ((param_2 >> 0x17 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x40) & 0xfb0fffff | 0x800000;
      goto LAB_18082d870;
    }
    if ((param_2 >> 0x1a & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x40) & 0xfb0fffff | 0x4000000;
      goto LAB_18082d870;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xfb0fffff | 0x100000;
LAB_18082d870:
    *(uint *)(param_1 + 0x40) = uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x40) | 0x40000000;
  if ((param_2 >> 0x1e & 1) == 0) {
    uVar2 = *(uint *)(param_1 + 0x40) & 0xbfffffff;
  }
  uVar4 = uVar2 | 0x80000000;
  if (-1 < (int)param_2) {
    uVar4 = uVar2 & 0x7fffffff;
  }
  *(uint *)(param_1 + 0x40) = uVar4;
  if ((param_2 & 8) == 0) {
    if ((param_2 & 0x10) == 0) goto LAB_18082d927;
    *(uint *)(param_1 + 0x40) = uVar4 & 0xfffffff7 | 0x10;
    iVar1 = FUN_18083bde0(local_res8,0,1,2);
  }
  else {
    *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
    *(uint *)(param_1 + 0x40) = uVar4 & 0xffffffef | 8;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)((longlong)param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)((longlong)param_1 + 0x7c) = 0x3f800000;
    iVar1 = FUN_18083bde0(local_res8,0,0,0);
  }
  if (iVar1 != 0) {
    return;
  }
LAB_18082d927:
  if ((((uVar3 & 0x10) == 0) && ((param_2 & 0x10) != 0)) || (((uVar3 ^ param_2) & 0x4f00000) != 0))
  {
    *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
  }
  uVar3 = *(uint *)(param_1 + 0x40) | 0x1000000;
  if ((param_2 >> 0x18 & 1) == 0) {
    uVar3 = *(uint *)(param_1 + 0x40) & 0xfeffffff;
  }
  *(uint *)(param_1 + 0x40) = uVar3;
  (**(code **)(*param_1 + 0x208))(param_1);
  return;
}




/* FUN_18082d980 @ 0x18082d980 */

undefined8 FUN_18082d980(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  byte bVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  longlong local_res8;
  int local_res10 [2];
  undefined8 local_res18;
  
  bVar5 = (byte)param_2;
  if (bVar5 == (*(byte *)(param_1 + 9) & 1)) {
    return 0;
  }
  uVar7 = *(uint *)(param_1 + 9) | 1;
  if (bVar5 == 0) {
    uVar7 = *(uint *)(param_1 + 9) & 0xfffffffe;
  }
  param_2 = param_2 & 0xffffffffffffff00;
  *(uint *)(param_1 + 9) = uVar7;
  if (param_1[4] != 0) {
    param_2 = (ulonglong)(*(uint *)(param_1[4] + 0x48) >> 4) & 0xffffffffffffff01;
  }
  uVar2 = FUN_18082db40(param_1,param_2);
  if ((int)uVar2 == 0) {
    if ((bVar5 == 0) && ((*(byte *)(param_1 + 0x40) & 0x10) != 0)) {
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x80000;
      uVar2 = FUN_180829130(param_1,0,1,0);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (((*(byte *)(param_1 + 0x40) & 0x10) != 0) &&
         (uVar2 = FUN_1808277a0(param_1,0,1), (int)uVar2 != 0)) {
        return uVar2;
      }
      uVar2 = (**(code **)(*param_1 + 0x128))(param_1,local_res10);
      uVar1 = DAT_180b26e1c;
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      uVar6 = 0;
      uVar8 = uVar6;
      if (0 < local_res10[0]) {
        do {
          uVar2 = (**(code **)(*param_1 + 0x120))(param_1,uVar8,&local_res8);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          if ((local_res8 != 0) && (*(int *)(local_res8 + 0x100) == 0x23)) {
            uVar9 = uVar1;
            if (param_1[4] != 0) {
              uVar9 = *(undefined4 *)(param_1[4] + 0x1e8);
            }
            FUN_18083c670(local_res8,8,uVar9);
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while ((int)uVar7 < local_res10[0]);
      }
      if ((*(uint *)(param_1 + 9) & 4) == 0) {
        lVar4 = (longlong)*(int *)(param_1[1] + 0x10df0);
        if (0 < lVar4) {
          pcVar3 = (char *)(param_1[1] + 0x10adc);
          do {
            if (*pcVar3 != '\0') goto LAB_18082dae8;
            uVar6 = uVar6 + 1;
            pcVar3 = pcVar3 + 0x70;
          } while ((longlong)uVar6 < lVar4);
        }
      }
      else {
LAB_18082dae8:
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffffffb;
      }
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfff7ffff;
    }
    uVar2 = (**(code **)(*param_1 + 0x120))(param_1,0,&local_res18);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_18083bc40(local_res18,bVar5 ^ 1,1);
    }
  }
  return uVar2;
}




/* FUN_18082db40 @ 0x18082db40 */

undefined8 FUN_18082db40(longlong param_1,char param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  undefined1 local_res10 [8];
  
  uVar1 = *(uint *)(param_1 + 0x48);
  cVar4 = '\x01';
  if ((uVar1 & 1) == 0) {
    cVar4 = param_2;
  }
  uVar5 = uVar1 | 0x10;
  if (cVar4 == '\0') {
    uVar5 = uVar1 & 0xffffffef;
  }
  *(uint *)(param_1 + 0x48) = uVar5;
  for (puVar2 = *(undefined8 **)(param_1 + 400); puVar2 != (undefined8 *)(param_1 + 400);
      puVar2 = (undefined8 *)*puVar2) {
    FUN_18082db40(puVar2[2],*(uint *)(param_1 + 0x48) >> 4 & 0xffffff01);
  }
  for (puVar2 = *(undefined8 **)(param_1 + 0x1a8); puVar2 != (undefined8 *)(param_1 + 0x1a8);
      puVar2 = (undefined8 *)*puVar2) {
    plVar3 = (longlong *)puVar2[2];
    (**(code **)(*plVar3 + 0x18))(plVar3,local_res10);
    (**(code **)(*plVar3 + 0x10))(plVar3,local_res10[0]);
  }
  return 0;
}




/* FUN_18082dc00 @ 0x18082dc00 */

void FUN_18082dc00(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 local_res18 [2];
  
  iVar1 = FUN_180827710();
  if (iVar1 == 0) {
    iVar1 = FUN_18082dc60(param_1);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0x120))(param_1,0,local_res18);
      if (iVar1 == 0) {
        FUN_18083c760(local_res18[0],param_2,1);
      }
    }
  }
  return;
}




/* FUN_18082dc60 @ 0x18082dc60 */

undefined8 FUN_18082dc60(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 local_res8 [2];
  
  fVar3 = DAT_180b26e1c;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    fVar3 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1f8);
  }
  puVar1 = *(undefined8 **)(param_1 + 400);
  *(float *)(param_1 + 0x1f8) = fVar3 * *(float *)(param_1 + 0x34);
  for (; puVar1 != (undefined8 *)(param_1 + 400); puVar1 = (undefined8 *)*puVar1) {
    FUN_18082dc60(puVar1[2]);
  }
  for (puVar1 = *(undefined8 **)(param_1 + 0x1a8); puVar1 != (undefined8 *)(param_1 + 0x1a8);
      puVar1 = (undefined8 *)*puVar1) {
    uVar2 = puVar1[2];
    FUN_18082f960(uVar2,local_res8);
    FUN_180830ac0(uVar2,local_res8[0]);
  }
  return 0;
}




/* FUN_18082dd10 @ 0x18082dd10 */

undefined8 FUN_18082dd10(longlong *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if (param_1 == *(longlong **)(param_1[1] + 0x110d8)) {
    return 5;
  }
  uVar1 = FUN_180827740();
  if ((int)uVar1 == 0) {
    uVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2);
  }
  return uVar1;
}




/* FUN_18082dd60 @ 0x18082dd60 */

undefined8 FUN_18082dd60(longlong param_1,float param_2,char param_3)

{
  float fVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  bVar2 = param_2 == *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = param_2;
  if ((*(uint *)(param_1 + 0x48) & 2) != 0) {
    param_2 = 0.0;
  }
  fVar1 = *(float *)(param_1 + 0xf0);
  uVar3 = 0;
  if ((*(uint *)(param_1 + 0x48) & 0x80030) == 0) {
    uVar3 = 0x40;
  }
  uVar3 = FUN_180849ac0(*(undefined8 *)(param_1 + 0x70),
                        (DAT_180b26e1c - *(float *)(param_1 + 0xd0)) *
                        (DAT_180b26e1c - *(float *)(param_1 + 0xc0)) *
                        (fVar1 * *(float *)(param_1 + 0x78) + (DAT_180b26e1c - fVar1)) * param_2 *
                        (fVar1 * *(float *)(param_1 + 0xa4) + (DAT_180b26e1c - fVar1)),uVar3,1,0);
  if ((int)uVar3 == 0) {
    if ((bVar2) && (param_3 == '\0')) {
      return uVar3;
    }
    uVar3 = FUN_180829130(param_1,0,0,param_3);
  }
  return uVar3;
}




/* FUN_18082de80 @ 0x18082de80 */

undefined8 FUN_18082de80(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  float *pfVar5;
  longlong *plVar6;
  float fVar7;
  float fVar8;
  
  if ((*(byte *)(param_1 + 0x48) & 2) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    if (lVar1 == 0) {
      fVar7 = *(float *)(param_1 + 0x58);
      fVar8 = DAT_180b26e1c;
    }
    else {
      fVar7 = *(float *)(lVar1 + 0x1ec) * *(float *)(param_1 + 0x58);
      fVar8 = *(float *)(lVar1 + 0x1e8);
    }
    fVar7 = fVar7 + *(float *)(param_1 + 0x5c);
    fVar8 = fVar8 * *(float *)(param_1 + 0x30);
  }
  else {
    fVar8 = 0.0;
    fVar7 = 0.0;
  }
  if ((fVar7 != *(float *)(param_1 + 0x1ec)) || (fVar8 != *(float *)(param_1 + 0x1e8))) {
    *(float *)(param_1 + 0x1e8) = fVar8;
    pfVar5 = (float *)(param_1 + 0x13c);
    *(float *)(param_1 + 0x1ec) = fVar7;
    plVar6 = (longlong *)(param_1 + 0x150);
    iVar4 = 0;
    do {
      if ((*plVar6 != 0) &&
         (uVar3 = FUN_18083f970(*plVar6,*(float *)(*(longlong *)(param_1 + 0x20) + 0x1ec) * *pfVar5,
                                0x40,1,0), (int)uVar3 != 0)) {
        return uVar3;
      }
      iVar4 = iVar4 + 1;
      plVar6 = plVar6 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar4 < 4);
    for (puVar2 = *(undefined8 **)(param_1 + 400); puVar2 != (undefined8 *)(param_1 + 400);
        puVar2 = (undefined8 *)*puVar2) {
      uVar3 = FUN_18082de80(puVar2[2]);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    for (puVar2 = *(undefined8 **)(param_1 + 0x1a8); puVar2 != (undefined8 *)(param_1 + 0x1a8);
        puVar2 = (undefined8 *)*puVar2) {
      uVar3 = (**(code **)(*(longlong *)puVar2[2] + 0x200))();
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    if (*(longlong *)(param_1 + 0x248) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x248) + 0x27c) = *(undefined4 *)(param_1 + 0x1ec);
    }
  }
  return 0;
}




/* FUN_18082dfe0 @ 0x18082dfe0 */

undefined8 FUN_18082dfe0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  for (puVar2 = *(undefined8 **)(param_1 + 400); puVar2 != (undefined8 *)(param_1 + 400);
      puVar2 = (undefined8 *)*puVar2) {
    (**(code **)(*(longlong *)puVar2[2] + 8))();
  }
  puVar2 = *(undefined8 **)(param_1 + 0x1a8);
  while (puVar2 != (undefined8 *)(param_1 + 0x1a8)) {
    puVar1 = puVar2 + 2;
    puVar2 = (undefined8 *)*puVar2;
    (**(code **)(*(longlong *)*puVar1 + 8))();
  }
  return 0;
}




/* FUN_18082e050 @ 0x18082e050 */

undefined8 FUN_18082e050(longlong *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  int local_res20 [2];
  longlong local_28 [4];
  
  uVar2 = FUN_180829130(param_1,param_2,param_3,0);
  if (((int)uVar2 == 0) &&
     ((((*(byte *)(param_1 + 0x40) & 0x10) == 0 ||
       (uVar2 = FUN_1808277a0(param_1,param_2 & 0xffffffff,param_3 & 0xff), (int)uVar2 == 0)) &&
      (uVar2 = (**(code **)(*param_1 + 0x128))(param_1,local_res20), uVar1 = DAT_180b26e1c,
      (int)uVar2 == 0)))) {
    uVar7 = 0;
    uVar6 = uVar7;
    if (0 < local_res20[0]) {
      do {
        uVar2 = (**(code **)(*param_1 + 0x120))(param_1,uVar6,local_28);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
        if ((local_28[0] != 0) && (*(int *)(local_28[0] + 0x100) == 0x23)) {
          uVar8 = uVar1;
          if (param_1[4] != 0) {
            uVar8 = *(undefined4 *)(param_1[4] + 0x1e8);
          }
          FUN_18083c670(local_28[0],8,uVar8);
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while ((int)uVar5 < local_res20[0]);
    }
    if ((*(uint *)(param_1 + 9) & 4) == 0) {
      lVar4 = (longlong)*(int *)(param_1[1] + 0x10df0);
      if (0 < lVar4) {
        pcVar3 = (char *)(param_1[1] + 0x10adc);
        do {
          if (*pcVar3 != '\0') goto LAB_18082e153;
          uVar7 = uVar7 + 1;
          pcVar3 = pcVar3 + 0x70;
        } while ((longlong)uVar7 < lVar4);
      }
    }
    else {
LAB_18082e153:
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffffffb;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18082e180 @ 0x18082e180 */

undefined8 FUN_18082e180(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  
  if (*(longlong *)(param_1 + 0x10) == 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x60) + 8) = *param_2;
    *(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x10) = param_2[1];
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      lVar3 = 0;
      do {
        lVar3 = lVar3 + 8;
        iVar4 = iVar4 + 1;
        *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + -8 + lVar3) + 8) = *param_2;
        *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + -8 + lVar3) + 0x10) =
             param_2[1];
      } while (iVar4 < *(int *)(param_1 + 0x18));
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 400);
  while( true ) {
    if (puVar1 == (undefined8 *)(param_1 + 400)) {
      return 0;
    }
    uVar2 = FUN_18082e180(puVar1[2],param_2);
    if ((int)uVar2 != 0) break;
    puVar1 = (undefined8 *)*puVar1;
  }
  return uVar2;
}




/* FUN_18082e240 @ 0x18082e240 */

undefined8 FUN_18082e240(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 local_res20 [8];
  char local_48 [8];
  undefined8 local_40;
  undefined8 local_38 [2];
  
  lVar1 = param_1[0xc];
  lVar4 = param_1[0xd];
  lVar3 = param_1[0xe];
  uVar2 = (**(code **)(*param_1 + 0x18))(param_1,local_48);
  if ((int)uVar2 == 0) {
    param_1[0xe] = lVar3;
    lVar3 = lVar1;
    if (param_2 != 0) {
      lVar3 = param_2;
    }
    param_1[0xc] = lVar3;
    if (param_3 != 0) {
      lVar4 = param_3;
    }
    param_1[0xd] = lVar4;
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1808377c0(lVar1,local_38,&local_40,local_res20);
      if ((((int)uVar2 == 0) &&
          (uVar2 = FUN_18083be40(lVar3,local_38[0],local_40,local_res20[0]), (int)uVar2 == 0)) &&
         (uVar2 = FUN_18083c760(lVar3,*(undefined4 *)((longlong)param_1 + 0x34),1), (int)uVar2 == 0)
         ) {
        uVar2 = FUN_18083be40(lVar1,0,0,0);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_18083c760(lVar1,DAT_180b26e1c,1);
          if (((int)uVar2 == 0) &&
             (uVar2 = FUN_18083bc40(lVar3,local_48[0] == (char)uVar2,1), (int)uVar2 == 0)) {
            uVar2 = FUN_18083bc40(lVar1,1);
          }
        }
      }
    }
  }
  return uVar2;
}




/* FUN_18082e370 @ 0x18082e370 */

undefined8 FUN_18082e370(longlong *param_1,int param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 local_res8;
  
  lVar2 = (longlong)param_2;
  if (*(longlong *)(param_1[1] + 0x12038 + lVar2 * 0x18) != 0) {
    if (*(float *)((longlong)param_1 + lVar2 * 4 + 0x13c) != 0.0) {
      if (param_1[lVar2 + 0x2a] == 0) {
        uVar1 = (**(code **)(*param_1 + 0x120))(0,0xfffffffe,&local_res8);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        uVar1 = FUN_1808328a0(*(undefined8 *)(param_1[1] + 0x12038 + lVar2 * 0x18),local_res8,
                              param_1 + lVar2 + 0x2a,2,(char)uVar1,0);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      uVar1 = FUN_18082e490(param_1,param_2);
      if ((int)uVar1 == 0) {
        return 0;
      }
      return uVar1;
    }
    if (param_1[lVar2 + 0x2a] == 0) {
      return 0;
    }
    uVar1 = (**(code **)(*param_1 + 0x120))(0,0xfffffffe,&local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_180836db0(*(undefined8 *)(param_1[1] + 0x12038 + lVar2 * 0x18),local_res8,
                          param_1[lVar2 + 0x2a],4);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  param_1[lVar2 + 0x2a] = 0;
  return 0;
}




/* FUN_18082e490 @ 0x18082e490 */

undefined8 FUN_18082e490(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x150 + (longlong)param_2 * 8);
  if (lVar1 != 0) {
    uVar2 = FUN_18083f970(lVar1,*(float *)(param_1 + 0x13c + (longlong)param_2 * 4) *
                                *(float *)(*(longlong *)(param_1 + 0x20) + 0x1ec),0x40,1,0);
    return uVar2;
  }
  return 0;
}




/* FUN_18082e4e0 @ 0x18082e4e0 */

undefined8 FUN_18082e4e0(longlong *param_1,undefined4 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x78))();
  if ((int)uVar2 == 0) {
    for (plVar1 = (longlong *)param_1[0x32]; plVar1 != param_1 + 0x32; plVar1 = (longlong *)*plVar1)
    {
      uVar2 = FUN_18082e4e0(plVar1[2],param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18082e540 @ 0x18082e540 */

undefined8 FUN_18082e540(ulonglong param_1,ulonglong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_2 == (ulonglong *)0x0) {
    return 0x1f;
  }
  *param_2 = param_1;
  if (((param_1 != 0) && ((param_1 & 3) == 0)) && (*(int *)(param_1 + 0x1d8) == -0x35a3521b)) {
    if (param_3 != (longlong *)0x0) {
      if ((*param_3 != 0) || (lVar1 = *(longlong *)(param_1 + 8), lVar1 == 0)) {
        return 0x1c;
      }
      uVar2 = FUN_18081cd30(lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *param_3 = lVar1;
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_18082e5d0 @ 0x18082e5d0 */

longlong FUN_18082e5d0(longlong param_1)

{
  longlong lVar1;
  
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  lVar1 = param_1 + 0x28;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(longlong *)(param_1 + 0x30) = lVar1;
  *(longlong *)lVar1 = lVar1;
  lVar1 = param_1 + 0x40;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x48) = lVar1;
  *(longlong *)(param_1 + 8) = param_1;
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  return param_1;
}




/* FUN_18082e620 @ 0x18082e620 */

undefined8 FUN_18082e620(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 0x1f;
  }
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  iVar2 = 0;
  *param_2 = 0;
  for (; puVar1 != (undefined8 *)(param_1 + 0x28); puVar1 = (undefined8 *)*puVar1) {
    iVar2 = iVar2 + *(int *)(puVar1[2] + 0x138);
    *param_2 = iVar2;
  }
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  return 0;
}




/* fmod_soundgroupi_release @ 0x18082e6b0 */

undefined8 fmod_soundgroupi_release(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  
  if (param_1 == *(longlong **)(param_1[3] + 0x11118)) {
    return 0x1e;
  }
  if (*(longlong **)(param_1[3] + 0x11118) != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[8];
    while (plVar4 != param_1 + 8) {
      plVar2 = (longlong *)*plVar4;
      lVar3 = plVar4[2];
      plVar1 = (longlong *)(lVar3 + 0x1b0);
      **(longlong **)(lVar3 + 0x1b8) = *plVar1;
      *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(lVar3 + 0x1b8);
      *(longlong **)(lVar3 + 0x1b8) = plVar1;
      *plVar1 = (longlong)plVar1;
      *(undefined4 *)(lVar3 + 0x1c8) = 0xffffffff;
      *(undefined8 *)(lVar3 + 0x1c0) = 0;
      *(undefined4 *)(lVar3 + 0x218) = 0x3f800000;
      *(undefined4 *)(lVar3 + 0x21c) = 0x3f800000;
      *(undefined4 *)(lVar3 + 0x1e8) = 0;
      *(longlong *)plVar4[1] = *plVar4;
      *(longlong *)(*plVar4 + 8) = plVar4[1];
      plVar4[1] = (longlong)plVar4;
      *plVar4 = (longlong)plVar4;
      plVar4 = plVar2;
    }
    FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
    plVar4 = (longlong *)param_1[5];
    while (plVar4 != param_1 + 5) {
      (**(code **)(*(longlong *)plVar4[2] + 0xd8))
                ((longlong *)plVar4[2],*(undefined8 *)(param_1[3] + 0x11118));
      plVar4 = (longlong *)param_1[5];
    }
    FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
    plVar4 = *(longlong **)(param_1[3] + 0x650);
    if (plVar4 != (longlong *)(param_1[3] + 0x650)) {
      do {
        plVar1 = (longlong *)plVar4[2];
        if ((int)plVar1[0x3d] == 0) {
          (**(code **)(*plVar1 + 0x20))(plVar1,(int)plVar1[6],1);
        }
        plVar4 = (longlong *)*plVar4;
      } while (plVar4 != (longlong *)(param_1[3] + 0x650));
    }
  }
  if (param_1[0xc] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0xc],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundgroupi.cpp",0xb7,1);
  }
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundgroupi.cpp",0xbe,1);
  return 0;
}




/* fmod_soundgroupi_method_b @ 0x18082e8c0 */

undefined8 fmod_soundgroupi_method_b(longlong *param_1)

{
  if (param_1[0xc] != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1[0xc],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundgroupi.cpp",0xb7,1);
  }
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  *(longlong *)param_1[1] = *param_1;
  *(longlong *)(*param_1 + 8) = param_1[1];
  param_1[1] = (longlong)param_1;
  *param_1 = (longlong)param_1;
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_soundgroupi.cpp",0xbe,1);
  return 0;
}




/* FUN_18082e970 @ 0x18082e970 */

undefined8 FUN_18082e970(longlong param_1,float param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong local_res8;
  
  if (param_2 <= 0.0) {
    param_2 = 0.0;
  }
  if (DAT_180b26e1c <= param_2) {
    param_2 = DAT_180b26e1c;
  }
  *(float *)(param_1 + 0x78) = param_2;
  FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  plVar5 = *(longlong **)(param_1 + 0x28);
  if (plVar5 != (longlong *)(param_1 + 0x28)) {
    do {
      lVar2 = plVar5[2];
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x368);
      plVar4 = (longlong *)(lVar3 + -0x178);
      if (lVar3 == 0) {
        plVar4 = (longlong *)0x0;
      }
      if (plVar4 != (longlong *)(*(longlong *)(param_1 + 0x18) + 0x1f0)) {
        do {
          if (plVar4[0x3b] != 0) {
            local_res8 = 0;
            FUN_18082f860(plVar4,&local_res8);
            if (local_res8 == lVar2) {
              (**(code **)(*plVar4 + 0x20))(plVar4,(int)plVar4[6],0);
            }
          }
          plVar1 = plVar4 + 0x2f;
          plVar4 = (longlong *)(*plVar1 + -0x178);
          if (*plVar1 == 0) {
            plVar4 = (longlong *)0x0;
          }
        } while (plVar4 != (longlong *)(*(longlong *)(param_1 + 0x18) + 0x1f0));
      }
      plVar5 = (longlong *)*plVar5;
    } while (plVar5 != (longlong *)(param_1 + 0x28));
  }
  FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
  return 0;
}




/* FUN_18082ea90 @ 0x18082ea90 */

undefined8 FUN_18082ea90(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    return 0x1e;
  }
  if (param_2 != (longlong *)0x0) {
    if (param_3 != (longlong *)0x0) {
      if ((*param_3 != 0) || (lVar1 = *(longlong *)(param_1 + 0x18), lVar1 == 0)) {
        return 0x1c;
      }
      uVar2 = FUN_18081cd30(lVar1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *param_3 = lVar1;
    }
    *param_2 = param_1;
    return 0;
  }
  return 0x1f;
}




/* FUN_18082eb30 @ 0x18082eb30 */

undefined8 * FUN_18082eb30(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 0x22;
  param_1[8] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x2f;
  param_1[0x31] = 0;
  param_1[0x30] = puVar1;
  *puVar1 = puVar1;
  *param_1 = &PTR_LAB_180a3b938;
  puVar1 = param_1 + 0x32;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
  *puVar1 = puVar1;
  param_1[0x33] = puVar1;
  puVar1 = param_1 + 0x36;
  param_1[0x38] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0xffffffff;
  *puVar1 = puVar1;
  param_1[0x37] = puVar1;
  puVar1 = param_1 + 0x40;
  param_1[0x42] = 0;
  param_1[1] = 0;
  param_1[10] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((longlong)param_1 + 0x84) = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3c) = 0x80;
  *(undefined4 *)((longlong)param_1 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 6) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x43) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x21c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0x472c4400;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x4e6e6b28;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x44bb8000;
  param_1[0x41] = puVar1;
  *puVar1 = puVar1;
  FUN_180827050(param_1,0);
  return param_1;
}




/* FUN_18082ecb0 @ 0x18082ecb0 */

void FUN_18082ecb0(longlong *param_1,undefined8 *param_2,longlong param_3,uint param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_2;
  do {
    if (param_4 < *(uint *)(plVar1 + 3)) {
      *(uint *)(param_1 + 3) = param_4;
      param_1[1] = plVar1[1];
      *param_1 = (longlong)plVar1;
      plVar1[1] = (longlong)param_1;
      *(longlong **)param_1[1] = param_1;
      return;
    }
    plVar1 = (longlong *)*plVar1;
  } while (plVar1[1] != param_3);
  *(uint *)(param_1 + 3) = param_4;
  param_1[1] = *(longlong *)(param_3 + 8);
  *param_1 = param_3;
  *(longlong **)(param_3 + 8) = param_1;
  *(longlong **)param_1[1] = param_1;
  return;
}




/* FUN_18082ed00 @ 0x18082ed00 */

undefined8 FUN_18082ed00(longlong param_1,longlong param_2,char param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  if (*(longlong *)(param_1 + 0x1d8) == 0) {
    return 0x1e;
  }
  *(longlong *)(param_2 + 0x200) = param_1;
  *(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + 0x28) = 0;
  *(longlong *)(*(longlong *)(param_1 + 0x1d8) + 0x30) = param_2;
  *(undefined4 *)(*(longlong *)(param_1 + 0x1d8) + 0x58) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x1d8) + 0x5c) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(param_1 + 0x1d8) + 0x54) = 0xffffffff;
  *(undefined4 *)(*(longlong *)(param_1 + 0x1d8) + 0x38) = 8;
  *(longlong *)(*(longlong *)(param_1 + 0x1d8) + 0x18) = param_1;
  if (param_3 != '\0') {
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    lVar2 = *(longlong *)(param_1 + 8);
    uVar1 = *(undefined4 *)(lVar2 + 0x11334);
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfeedffd8;
    *(undefined4 *)(param_1 + 0x224) = uVar1;
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xbc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa0) = 0x461c4000;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0x43b40000;
    *(undefined4 *)(param_1 + 0xac) = 0x43b40000;
    *(undefined8 *)(param_1 + 0xb0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xf4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(lVar2 + 0x11048);
    *(undefined8 *)(param_1 + 0x58) = 0x3f800000;
    if (lVar2 != 0) {
      *(undefined4 *)(param_1 + 0x13c) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x168) = 0;
    }
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined1 *)(param_1 + 0x138) = 0;
  }
  uVar3 = FUN_18083bc40(*(undefined8 *)(param_1 + 0x60),0,1);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if (param_3 != '\0') {
    uVar3 = FUN_180836db0(*(undefined8 *)(param_1 + 0x60),0,0,4);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_180848bc0(*(undefined8 *)(param_1 + 0x70));
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x120))
                      (*(longlong **)(param_1 + 0x20),0xfffffffd,&local_res8);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_1808328a0(local_res8,*(undefined8 *)(param_1 + 0x60),0,0,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  uVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d8) + 0x20))
                    (*(longlong **)(param_1 + 0x1d8),param_2);
  return uVar3;
}




/* FUN_18082ef90 @ 0x18082ef90 */

undefined8 FUN_18082ef90(longlong param_1,longlong param_2,char param_3)

{
  uint *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 local_res20;
  
  plVar2 = (longlong *)(param_1 + 0x1d8);
  if (param_3 != '\0') {
    *(undefined8 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    if ((*(uint *)(*plVar2 + 0x3c) & 0x10000) == 0) {
      *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x11334);
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xfeedffd8;
    *(undefined4 *)(param_1 + 0x228) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x7c);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0x90);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0x98);
    *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
    *(undefined8 *)(param_1 + 0xf4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x11048);
    *(undefined8 *)(param_1 + 0x58) = 0x3f800000;
    if (*(longlong *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 0x13c) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x140) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x158) = 0;
      *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined4 *)(param_1 + 0x148) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x168) = 0;
    }
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined1 *)(param_1 + 0x138) = 0;
  }
  if (*plVar2 == 0) {
    return 0x1e;
  }
  *(longlong *)(*plVar2 + 0x28) = param_2;
  *(undefined8 *)(*plVar2 + 0x30) = 0;
  *(undefined4 *)(*plVar2 + 0x38) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(*plVar2 + 0x58) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(*plVar2 + 0x5c) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(*plVar2 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(*plVar2 + 0x60) = *(undefined4 *)(param_2 + 0x44);
  *(longlong *)(*plVar2 + 0x18) = param_1;
  LOCK();
  *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffff7ff;
  UNLOCK();
  uVar3 = FUN_18083bc40(*(undefined8 *)(param_1 + 0x60),0,1);
  if ((int)uVar3 == 0) {
    if (param_3 != '\0') {
      if ((*(uint *)(*plVar2 + 0x3c) & 0x10000) != 0) {
        LOCK();
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x60) + 100);
        *puVar1 = *puVar1 | 0x100;
        UNLOCK();
      }
      uVar3 = FUN_180836db0(*(undefined8 *)(param_1 + 0x60),0,0,4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_180848bc0(*(undefined8 *)(param_1 + 0x70));
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x120))
                        (*(longlong **)(param_1 + 0x20),0xfffffffd,&local_res20);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      uVar3 = FUN_1808328a0(local_res20,*(undefined8 *)(param_1 + 0x60),0,0,0,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    uVar3 = (**(code **)(**(longlong **)(param_1 + 0x1d8) + 0x28))();
    if ((int)uVar3 == 0) {
      LOCK();
      *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) | 4;
      UNLOCK();
      if (*(longlong *)(param_2 + 0xb8) != 0) {
        LOCK();
        puVar1 = (uint *)(*(longlong *)(param_2 + 0xb8) + 0x58);
        *puVar1 = *puVar1 | 4;
        UNLOCK();
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_18082f270 @ 0x18082f270 */

undefined8 FUN_18082f270(longlong param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  
  FUN_1808318a0(param_1,0x53);
  if (*(longlong *)(param_1 + 0x70) != 0) {
    LOCK();
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 100);
    *puVar1 = *puVar1 & 0xffffffdf;
    UNLOCK();
    LOCK();
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 100);
    *puVar1 = *puVar1 & 0xffffffbf;
    UNLOCK();
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x70) + 0x10))();
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return 0;
}




/* FUN_18082f2d0 @ 0x18082f2d0 */

undefined8 FUN_18082f2d0(longlong *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  char cVar8;
  undefined8 uVar9;
  char local_res10 [8];
  char local_res18 [8];
  longlong local_res20;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  longlong local_38;
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  
  uVar1 = *(uint *)(param_1 + 9);
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x45) = 0;
    if ((uVar1 >> 0x11 & 1) == 0) {
      return 0;
    }
    *(uint *)(param_1 + 9) = uVar1 & 0xfffdffff;
    return 0;
  }
  if ((uVar1 >> 0x15 & 1) != 0) {
    return 0;
  }
  uVar9 = (**(code **)(*param_1 + 0xa8))(param_1,local_res10);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  if ((*(uint *)(param_1 + 9) >> 0x11 & 1) != 0) {
    return 0;
  }
  if (local_res10[0] == (char)uVar9) {
    return 0;
  }
  iVar2 = *(int *)(param_1[1] + 0x6e0);
  iVar3 = (int)param_1[0x45];
  if (iVar3 == 0) {
    *(int *)(param_1 + 0x45) = iVar2;
LAB_18082f33f:
    *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x1000000;
    return 0;
  }
  if ((iVar3 == iVar2) || (iVar3 + 1 == iVar2)) goto LAB_18082f33f;
  uVar9 = (**(code **)(*param_1 + 0x1f0))(param_1,local_res18);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  uVar1 = *(uint *)(param_1 + 9);
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(uint *)(param_1 + 9) = uVar1 | 0x20000;
  if (local_res18[0] != (char)uVar9) {
    return 0;
  }
  lVar4 = param_1[0x3b];
  if (lVar4 == 0) {
    return 0;
  }
  lVar5 = *(longlong *)(lVar4 + 0x28);
  lVar4 = *(longlong *)(lVar4 + 0x30);
  uVar9 = FUN_1808621e0(*(undefined8 *)(param_1[1] + 0x6b0),&local_res20,0);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  lVar6 = param_1[4];
  cVar8 = (*(code *)**(undefined8 **)param_1[0x3b])();
  local_38 = param_1[0x3b];
  if (cVar8 != '\0') {
    local_38 = *(longlong *)(local_38 + 0xc0);
  }
  (**(code **)(*param_1 + 0x98))(param_1,local_48);
  FUN_18082fab0(param_1,local_44,2);
  plVar7 = (longlong *)param_1[0x3b];
  if (plVar7 != (longlong *)0x0) {
    if (plVar7[5] != 0) {
      local_40 = (undefined4)plVar7[0xb];
      local_3c = *(int *)((longlong)plVar7 + 0x5c) + -1 + (int)plVar7[0xb];
    }
    (**(code **)(*plVar7 + 0x98))(plVar7,local_30);
  }
  (**(code **)(*param_1 + 0x18))(param_1,local_2c);
  *(uint *)(local_38 + 0x3c) = *(uint *)(local_38 + 0x3c) | 0x8000;
  FUN_1808318a0(param_1,4);
  param_1[0x3b] = local_res20;
  if (lVar5 == 0) {
    if (lVar4 == 0) goto LAB_18082f4f5;
    FUN_18082ff00(param_1,lVar4,lVar6,1,0,0);
  }
  else {
    FUN_180830100(param_1,lVar5,lVar6,1,0,0);
  }
  FUN_180830840(param_1,local_48);
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffbffff;
  (**(code **)(*param_1 + 0x10))(param_1,local_2c[0]);
LAB_18082f4f5:
  if ((uVar1 >> 0x12 & 1) == 0) {
    return 0;
  }
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x10000;
  return 0;
}




/* FUN_18082f5a0 @ 0x18082f5a0 */

undefined8 FUN_18082f5a0(longlong param_1,float *param_2,char param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 == (float *)0x0) {
    return 0x1f;
  }
  if ((*(longlong *)(param_1 + 0x1d8) != 0) && (lVar1 = *(longlong *)(param_1 + 0x20), lVar1 != 0))
  {
    if ((*(uint *)(param_1 + 0x48) & 0x800002) == 0) {
      if ((*(byte *)(*(longlong *)(param_1 + 0x1d8) + 0x38) & 0x10) == 0) {
        fVar3 = DAT_180b26e1c;
        if (param_3 != '\0') {
          fVar3 = *(float *)(param_1 + 0x218);
        }
        fVar3 = fVar3 * *(float *)(lVar1 + 0x1ec);
      }
      else {
        fVar3 = *(float *)(param_1 + 0xf0);
        if (DAT_180b26e1c <= fVar3) {
          fVar3 = DAT_180b26e1c;
          if (param_3 != '\0') {
            fVar3 = *(float *)(param_1 + 0x218);
          }
          fVar3 = (DAT_180b26e1c - *(float *)(param_1 + 0xd0)) * fVar3 *
                  *(float *)(lVar1 + 0x1f0) * *(float *)(lVar1 + 0x1ec) *
                  (DAT_180b26e1c - *(float *)(param_1 + 0xc0)) * *(float *)(param_1 + 0x78) *
                  *(float *)(param_1 + 0xa4);
        }
        else {
          fVar4 = DAT_180b26e1c - fVar3;
          fVar2 = DAT_180b26e1c;
          if (param_3 != '\0') {
            fVar2 = *(float *)(param_1 + 0x218);
          }
          fVar3 = (fVar3 * *(float *)(lVar1 + 0x1f0) + fVar4) * *(float *)(lVar1 + 0x1ec) *
                  ((DAT_180b26e1c - *(float *)(param_1 + 0xd0)) * fVar3 + fVar4) * fVar2 *
                  ((DAT_180b26e1c - *(float *)(param_1 + 0xc0)) * fVar3 + fVar4) *
                  (fVar3 * *(float *)(param_1 + 0x78) + fVar4) *
                  (fVar3 * *(float *)(param_1 + 0xa4) + fVar4);
        }
      }
      *param_2 = fVar3;
      fVar3 = fVar3 * *(float *)(param_1 + 0x58);
      fVar2 = 0.0;
      *param_2 = fVar3;
      fVar3 = fVar3 + *(float *)(param_1 + 0x5c);
      *param_2 = fVar3;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + 0x28);
      if (lVar1 != 0) {
        fVar2 = *(float *)(lVar1 + 0x13c);
      }
      if (fVar2 != 0.0) {
        fVar3 = fVar3 * fVar2;
      }
      *param_2 = (float)((uint)fVar3 & DAT_180b28950);
      return 0;
    }
    *param_2 = 0.0;
    return 0;
  }
  return 0x1e;
}




/* FUN_18082f750 @ 0x18082f750 */

undefined8 FUN_18082f750(longlong *param_1,longlong param_2)

{
  uint *puVar1;
  char cVar2;
  longlong lVar3;
  
  cVar2 = (*(code *)**(undefined8 **)param_1[0x3b])();
  lVar3 = param_1[0x3b];
  if (cVar2 != '\0') {
    lVar3 = *(longlong *)(lVar3 + 0xc0);
  }
  *(longlong *)(param_2 + 0x10) = lVar3;
  (**(code **)(*param_1 + 0x98))(param_1,param_2);
  FUN_18082fab0(param_1,param_2 + 4,2);
  lVar3 = param_1[0x3b];
  if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x28) != 0)) {
    if ((undefined4 *)(param_2 + 8) != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(lVar3 + 0x58);
    }
    if ((int *)(param_2 + 0xc) != (int *)0x0) {
      *(int *)(param_2 + 0xc) = *(int *)(param_1[0x3b] + 0x5c) + -1 + *(int *)(param_1[0x3b] + 0x58)
      ;
    }
  }
  if ((param_2 != -0x18) && ((longlong *)param_1[0x3b] != (longlong *)0x0)) {
    (**(code **)(*(longlong *)param_1[0x3b] + 0x98))();
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2 + 0x1c);
  puVar1 = (uint *)(*(longlong *)(param_2 + 0x10) + 0x3c);
  *puVar1 = *puVar1 | 0x8000;
  return 0;
}




/* FUN_18082f830 @ 0x18082f830 */

undefined8 FUN_18082f830(longlong param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x1d8) == 0) {
    *param_2 = 0;
    return 0x1e;
  }
  *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + 0x30);
  return 0;
}




/* FUN_18082f860 @ 0x18082f860 */

undefined8 FUN_18082f860(longlong param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x1d8) == 0) {
    *param_2 = 0;
    return 0x1e;
  }
  *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0x1d8) + 0x28);
  return 0;
}




/* FUN_18082f890 @ 0x18082f890 */

undefined8 FUN_18082f890(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong local_res10;
  longlong local_res20;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffd,&local_res10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10 == 0) {
      uVar2 = (**(code **)(*param_1 + 0x120))(param_1,0xffffffff,&local_res20);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      local_res10 = local_res20;
      if (local_res20 == 0) {
        return 9;
      }
    }
    *param_2 = *(undefined8 *)(local_res10 + 0x10);
  }
  if (param_3 != (undefined8 *)0x0) {
    plVar1 = (longlong *)param_1[4];
    local_res10 = 0;
    if (plVar1 == (longlong *)0x0) {
      return 9;
    }
    uVar2 = (**(code **)(*plVar1 + 0x120))(plVar1,0xfffffffd,&local_res10);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (local_res10 == 0) {
      return 9;
    }
    *param_3 = *(undefined8 *)(local_res10 + 0x10);
  }
  return 0;
}




/* FUN_18082f960 @ 0x18082f960 */

undefined8 FUN_18082f960(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x1d8) == 0) {
    return 0x1e;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x22c);
  return 0;
}




/* FUN_18082f990 @ 0x18082f990 */

undefined8 FUN_18082f990(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if (*(longlong **)(param_1 + 0x1d8) == (longlong *)0x0) {
    return 0x1e;
  }
                    /* WARNING: Could not recover jumptable at 0x00018082f9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(longlong **)(param_1 + 0x1d8) + 0x98))();
  return uVar1;
}




/* FUN_18082fa20 @ 0x18082fa20 */

undefined8 FUN_18082fa20(longlong param_1,uint *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x1d8);
  if ((lVar1 != 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    if (*(longlong *)(lVar1 + 0x28) == 0) {
      if (*(longlong *)(lVar1 + 0x30) == 0) {
        return 0x1e;
      }
      *param_2 = (uint)*(ushort *)(*(longlong *)(lVar1 + 0x30) + 0x118);
    }
    else {
      uVar2 = FUN_180829bd0();
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_18082fab0 @ 0x18082fab0 */

undefined8 FUN_18082fab0(longlong param_1,uint *param_2,uint param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined1 local_res10 [4];
  uint local_res14;
  
  if (param_2 == (uint *)0x0) {
    return 0x1f;
  }
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  if (plVar1 == (longlong *)0x0) {
LAB_18082fbf9:
    uVar2 = 0x1e;
  }
  else {
    if ((param_3 & 7) == 0) {
      uVar2 = (**(code **)(*plVar1 + 0xd8))(plVar1,param_2);
      return uVar2;
    }
    lVar3 = plVar1[5];
    if (lVar3 == 0) {
      if (plVar1[6] == 0) goto LAB_18082fbf9;
      uVar5 = (uint)*(ushort *)(plVar1[6] + 0x118);
      iVar4 = 5;
      fVar6 = (float)*(int *)(*(longlong *)(param_1 + 8) + 0x6d0);
    }
    else {
      uVar5 = *(uint *)(lVar3 + 0x68);
      iVar4 = *(int *)(lVar3 + 0x28);
      fVar6 = *(float *)(lVar3 + 0x6c);
    }
    uVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,local_res10);
    if ((int)uVar2 == 0) {
      if ((param_3 & 4) == 0) {
        if ((param_3 & 1) == 0) {
          *param_2 = local_res14;
          uVar2 = 0;
        }
        else {
          *param_2 = (uint)(longlong)(((float)local_res14 / fVar6) * DAT_180b27474 + DAT_180b26c6c);
          uVar2 = 0;
        }
      }
      else {
        if (iVar4 == 1) {
          lVar3 = 8;
        }
        else if (iVar4 == 2) {
          lVar3 = 0x10;
        }
        else if (iVar4 == 3) {
          lVar3 = 0x18;
        }
        else {
          if ((iVar4 != 4) && (iVar4 != 5)) {
            *param_2 = local_res14 * uVar5;
            return 0;
          }
          lVar3 = 0x20;
        }
        *param_2 = (int)((ulonglong)local_res14 * lVar3 >> 3) * uVar5;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* FUN_18082fc20 @ 0x18082fc20 */

undefined8 FUN_18082fc20(longlong param_1,longlong *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)**(undefined8 **)(param_1 + 0x1d8))();
  if (cVar1 != '\0') {
    *param_2 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + 0xc0);
    return 0;
  }
  *param_2 = *(longlong *)(param_1 + 0x1d8);
  return 0;
}




/* fmod_channel_fader_create @ 0x18082fca0 */

undefined8 fmod_channel_fader_create(longlong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong local_res8 [4];
  undefined8 local_48;
  char *pcStack_40;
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
  
  *(uint *)(param_1 + 0x1d0) = param_2;
  local_res8[0] = 0;
  *(longlong *)(param_1 + 8) = param_3;
  uVar1 = *(int *)(param_3 + 0x110b0) << 0x1d | (param_2 & 0xfff) << 0x11 | 2;
  *(ulonglong *)(param_1 + 0x50) = (ulonglong)uVar1;
  *(uint *)(param_1 + 0x1d4) = uVar1;
  puVar2 = (undefined8 *)FUN_1808489e0();
  local_48 = *puVar2;
  local_38 = puVar2[2];
  uStack_30 = puVar2[3];
  local_28 = *(undefined4 *)(puVar2 + 4);
  uStack_24 = *(undefined4 *)((longlong)puVar2 + 0x24);
  uStack_20 = *(undefined4 *)(puVar2 + 5);
  uStack_1c = *(undefined4 *)((longlong)puVar2 + 0x2c);
  local_18 = *(undefined4 *)(puVar2 + 6);
  uStack_14 = *(undefined4 *)((longlong)puVar2 + 0x34);
  uStack_10 = *(undefined4 *)(puVar2 + 7);
  uStack_c = *(undefined4 *)((longlong)puVar2 + 0x3c);
  pcStack_40 = "Channel Fader";
  uVar3 = FUN_18081beb0(*(undefined8 *)(param_1 + 8),&local_48,0,local_res8,0);
  if ((int)uVar3 == 0) {
    *(longlong *)(param_1 + 0x70) = local_res8[0];
    *(longlong *)(param_1 + 0x68) = local_res8[0];
    *(longlong *)(param_1 + 0x60) = local_res8[0];
    LOCK();
    *(uint *)(local_res8[0] + 100) = *(uint *)(local_res8[0] + 100) | 0x60;
    UNLOCK();
    uVar3 = 0;
  }
  return uVar3;
}




/* FUN_18082fd60 @ 0x18082fd60 */

undefined8 FUN_18082fd60(longlong param_1,char *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_2 == (char *)0x0) {
    return 0x1f;
  }
  *param_2 = '\0';
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  if (plVar1 != (longlong *)0x0) {
    if ((*(byte *)((longlong)plVar1 + 0x3c) & 0x80) == 0) {
      uVar3 = (**(code **)(*plVar1 + 0xb0))(plVar1,param_2,0);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
      if ((*param_2 == (char)uVar3) &&
         ((*(uint *)(*(longlong *)(param_1 + 0x1d8) + 0x3c) & 0x10000) == 0)) {
        *(undefined4 *)(param_1 + 0x1e4) = 0xffffffff;
        if (*(longlong *)(param_1 + 0x1a0) != 0) {
          plVar1 = (longlong *)(param_1 + 400);
          **(longlong **)(param_1 + 0x198) = *plVar1;
          *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x198);
          lVar2 = *(longlong *)(param_1 + 8);
          *(longlong **)(param_1 + 0x198) = plVar1;
          *plVar1 = (longlong)plVar1;
          *(undefined8 *)(param_1 + 0x1a0) = 0;
          *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(lVar2 + 0x658);
          *plVar1 = lVar2 + 0x650;
          *(longlong **)(lVar2 + 0x658) = plVar1;
          **(longlong **)(param_1 + 0x198) = (longlong)plVar1;
          *(longlong *)(param_1 + 0x1a0) = param_1;
        }
        if ((*(longlong *)(param_1 + 0x1c0) != 0) &&
           (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1d8) + 0x28), lVar2 != 0)) {
          plVar1 = (longlong *)(param_1 + 0x1b0);
          **(longlong **)(param_1 + 0x1b8) = *plVar1;
          *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x1b8);
          *(longlong **)(param_1 + 0x1b8) = plVar1;
          *plVar1 = (longlong)plVar1;
          *(undefined8 *)(param_1 + 0x1c0) = 0;
          *(undefined4 *)(param_1 + 0x1c8) = 0xffffffff;
          lVar2 = *(longlong *)(lVar2 + 0x118);
          *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(lVar2 + 0x48);
          *plVar1 = lVar2 + 0x40;
          *(longlong **)(lVar2 + 0x48) = plVar1;
          **(longlong **)(param_1 + 0x1b8) = (longlong)plVar1;
          *(longlong *)(param_1 + 0x1c0) = param_1;
        }
      }
    }
    return 0;
  }
  return 0x1e;
}




/* FUN_18082ff00 @ 0x18082ff00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_18082ff00(longlong *param_1,undefined8 param_2,longlong param_3,char param_4,char param_5,
             char param_6)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [32];
  uint local_28 [2];
  undefined8 local_20;
  undefined4 local_18;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  if (param_1[0x3b] == 0) {
    return 0x1e;
  }
  if ((param_3 == 0) && ((*(uint *)(param_1[0x3b] + 0x3c) & 0x10000) == 0)) {
    param_3 = *(longlong *)(param_1[1] + 0x110d8);
  }
  if (param_1[4] != 0) {
    plVar1 = param_1 + 0x40;
    if (((longlong *)*plVar1 == plVar1) && ((longlong *)param_1[0x41] == plVar1))
    goto LAB_18082ffda;
    piVar2 = (int *)(param_1[4] + 0x1dc);
    *piVar2 = *piVar2 + -1;
    *(longlong *)param_1[0x41] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[0x41];
    param_1[0x41] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  param_1[4] = param_3;
  param_1[0x42] = (longlong)param_1;
  if (param_3 != 0) {
    plVar1 = param_1 + 0x40;
    lVar3 = *(longlong *)(param_3 + 0x1a8);
    *plVar1 = lVar3;
    param_1[0x41] = param_3 + 0x1a8;
    *(longlong **)(lVar3 + 8) = plVar1;
    *(longlong **)param_1[0x41] = plVar1;
    *(int *)(param_1[4] + 0x1dc) = *(int *)(param_1[4] + 0x1dc) + 1;
    if (param_1[0x3b] == 0) {
      return 0x1e;
    }
  }
LAB_18082ffda:
  uVar4 = FUN_18082ed00(param_1,param_2,param_5);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x40000;
  uVar4 = (**(code **)(*param_1 + 0x10))(param_1,1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar5 = 0;
  if (param_6 == (char)uVar4) {
    uVar5 = DAT_180b26e1c;
  }
  *(undefined4 *)(param_1 + 0x43) = uVar5;
  *(undefined4 *)((longlong)param_1 + 0x21c) = uVar5;
  if (param_5 != '\0') {
    uVar4 = FUN_180830990(param_1);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_180831540(param_1,0,2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  if ((longlong *)param_1[0x3b] == (longlong *)0x0) {
    return 0x1e;
  }
  uVar4 = (**(code **)(*(longlong *)param_1[0x3b] + 0x30))();
  if ((uint)uVar4 == 0) {
    if ((param_5 != (char)uVar4) &&
       (local_28[0] = (uint)uVar4, (**(code **)(*param_1 + 0x98))(param_1,local_28),
       (local_28[0] & 0x10) != 0)) {
      local_20 = 0;
      local_18 = 0;
      uVar4 = (**(code **)(*param_1 + 0x140))(param_1,param_1[1] + 0x10a70,&local_20);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (param_4 != '\0') {
      return 0;
    }
    uVar4 = (**(code **)(*param_1 + 0x10))(param_1,0);
    return uVar4;
  }
  return uVar4;
}




/* FUN_180830100 @ 0x180830100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_180830100(longlong *param_1,longlong *param_2,longlong param_3,char param_4,char param_5,
             char param_6)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_78 [32];
  byte local_58 [8];
  longlong local_50 [2];
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  if (param_2 == (longlong *)0x0) {
    uVar5 = 0x1f;
  }
  else if (param_1[0x3b] == 0) {
    uVar5 = 0x1e;
  }
  else if ((int)param_2[0x16] == 0) {
    if ((param_3 == 0) && ((*(uint *)(param_1[0x3b] + 0x3c) & 0x10000) == 0)) {
      param_3 = *(longlong *)(param_1[1] + 0x110d8);
    }
    uVar5 = (**(code **)(*param_1 + 0x120))(param_1,0,local_50);
    if ((int)uVar5 == 0) {
      if (local_50[0] != 0) {
        *(longlong **)(local_50[0] + 0x200) = param_1;
      }
      uVar5 = FUN_180830650(param_1,param_3,0,0);
      if (((int)uVar5 == 0) && (uVar5 = FUN_18082ef90(param_1,param_2,param_5), (int)uVar5 == 0)) {
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x40000;
        uVar5 = (**(code **)(*param_1 + 0x10))(param_1,1);
        if ((int)uVar5 == 0) {
          if (param_5 != '\0') {
            uVar6 = 0;
            if (param_6 == '\0') {
              uVar6 = DAT_180b26e1c;
            }
            *(undefined4 *)(param_1 + 0x43) = uVar6;
            *(undefined4 *)((longlong)param_1 + 0x21c) = uVar6;
            uVar5 = FUN_180830990(param_1);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            cVar4 = (**(code **)*param_2)(param_2);
            uVar6 = 0;
            if ((cVar4 != '\0') && (uVar6 = 0, param_2[0x17] != 0)) {
              uVar6 = *(undefined4 *)(param_2[0x17] + 0x194);
            }
            uVar5 = FUN_180831540(param_1,uVar6,2);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
          }
          if ((longlong *)param_1[0x3b] == (longlong *)0x0) {
            uVar5 = 0x1e;
          }
          else {
            uVar5 = (**(code **)(*(longlong *)param_1[0x3b] + 0x30))();
            if ((int)uVar5 == 0) {
              *(int *)(param_2 + 0x27) = (int)param_2[0x27] + 1;
              if ((param_2[0x23] != 0) && ((*(uint *)(param_1[0x3b] + 0x3c) & 0x10000) == 0)) {
                FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
                plVar1 = (longlong *)param_2[0x23];
                *(longlong *)plVar1[1] = *plVar1;
                *(longlong *)(*plVar1 + 8) = plVar1[1];
                plVar1[1] = (longlong)plVar1;
                *plVar1 = (longlong)plVar1;
                lVar2 = param_1[1];
                plVar1 = (longlong *)param_2[0x23];
                lVar3 = *(longlong *)(lVar2 + 0x11120);
                *plVar1 = lVar3;
                plVar1[1] = lVar2 + 0x11120;
                *(longlong **)(lVar3 + 8) = plVar1;
                *(longlong **)plVar1[1] = plVar1;
                FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
              }
              if (param_5 != '\0') {
                (**(code **)(*param_2 + 0x120))(param_2,local_58);
                if ((local_58[0] & 0x10) != 0) {
                  local_50[1] = 0;
                  local_40 = 0;
                  uVar5 = (**(code **)(*param_1 + 0x140))(param_1,param_1[1] + 0x10a70,local_50 + 1)
                  ;
                  if ((int)uVar5 != 0) {
                    return uVar5;
                  }
                }
                if ((((*(byte *)(*(longlong *)(param_1[1] + 0x110d8) + 0x48) & 2) != 0) &&
                    ((*(uint *)(param_1[0x3b] + 0x3c) & 0x10000) == 0)) &&
                   (uVar5 = (**(code **)(*param_1 + 0x58))
                                      (param_1,CONCAT31((uint3)(*(uint *)(param_1 + 9) >> 9),
                                                        (char)(*(uint *)(param_1 + 9) >> 1)) &
                                               0xffffff01), (int)uVar5 != 0)) {
                  return uVar5;
                }
              }
              if (((longlong *)param_2[0x1e] != (longlong *)0x0) &&
                 (*(int *)((longlong)param_2 + 0xe4) != 0)) {
                param_1[0x3e] = *(longlong *)param_2[0x1e];
                *(undefined4 *)(param_1 + 0x3f) = 0;
              }
              if (param_4 == '\0') {
                uVar5 = (**(code **)(*param_1 + 0x10))(param_1,0);
              }
              else {
                uVar5 = 0;
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar5 = 0x3c;
  }
  return uVar5;
}




/* FUN_180830400 @ 0x180830400 */

undefined8 FUN_180830400(longlong param_1,char param_2)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar2 = *(ulonglong *)(param_1 + 0x50);
  uVar5 = uVar2 >> 0x1d;
  uVar4 = uVar2 >> 0x11;
  if (param_2 == '\0') {
    uVar2 = (ulonglong)*(uint *)(param_1 + 0x1d4);
  }
  uVar3 = ((uint)(uVar2 >> 1) & 0xffff) + 1;
  uVar1 = 1;
  if (uVar3 < 0xffff) {
    uVar1 = uVar3;
  }
  uVar2 = (ulonglong)((((uint)uVar4 & 0xfff | (int)uVar5 << 0xc) << 0x10 | uVar1) * 2) | 1;
  *(ulonglong *)(param_1 + 0x50) = uVar2;
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x1d4) = (int)uVar2;
  }
  return 0;
}




/* FUN_180830630 @ 0x180830630 */

void FUN_180830630(longlong param_1,longlong param_2)

{
  if (param_2 == 0) {
    param_2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x110d8);
  }
  FUN_180830650(param_1,param_2,1,0);
  return;
}




/* FUN_180830650 @ 0x180830650 */

undefined8 FUN_180830650(longlong *param_1,longlong param_2,char param_3,char param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong local_res8;
  uint in_stack_ffffffffffffffe8;
  ulonglong in_stack_fffffffffffffff0;
  
  plVar2 = (longlong *)param_1[4];
  plVar1 = param_1 + 0x40;
  if (plVar2 != (longlong *)0x0) {
    if (((longlong *)*plVar1 == plVar1) && ((longlong *)param_1[0x41] == plVar1)) {
      return 0;
    }
    *(int *)((longlong)plVar2 + 0x1dc) = *(int *)((longlong)plVar2 + 0x1dc) + -1;
    *(longlong *)param_1[0x41] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[0x41];
    param_1[0x41] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
  }
  plVar4 = param_1 + 4;
  *plVar4 = param_2;
  param_1[0x42] = (longlong)param_1;
  if (param_2 != 0) {
    lVar3 = *(longlong *)(param_2 + 0x1a8);
    *plVar1 = lVar3;
    param_1[0x41] = param_2 + 0x1a8;
    *(longlong **)(lVar3 + 8) = plVar1;
    *(longlong **)param_1[0x41] = plVar1;
    *(int *)(*plVar4 + 0x1dc) = *(int *)(*plVar4 + 0x1dc) + 1;
    if (param_1[0x3b] == 0) {
      return 0x1e;
    }
    if (param_3 != '\0') {
      plVar4 = (longlong *)*plVar4;
      if ((plVar2 != plVar4) || (param_4 != '\0')) {
        if (plVar2 != (longlong *)0x0) {
          uVar5 = (**(code **)(*plVar2 + 0x120))(plVar2,0xfffffffd,&local_res8);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if ((local_res8 != 0) &&
             (uVar5 = FUN_180836db0(local_res8,param_1[0xc],0,0), (int)uVar5 != 0)) {
            return uVar5;
          }
        }
        if (plVar4 != (longlong *)0x0) {
          uVar5 = (**(code **)(*plVar4 + 0x120))(plVar4,0xfffffffd,&local_res8);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          if (local_res8 != 0) {
            in_stack_fffffffffffffff0 = 0;
            uVar5 = FUN_1808328a0(local_res8,param_1[0xc],0,0,in_stack_ffffffffffffffe8 & 0xffffff00
                                  ,0);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
          }
        }
      }
      uVar5 = (**(code **)(*param_1 + 0x58))
                        (param_1,CONCAT31((uint3)(*(uint *)(param_1 + 9) >> 9),
                                          (char)(*(uint *)(param_1 + 9) >> 1)) & 0xffffff01);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      uVar5 = (**(code **)(*param_1 + 0x10))(param_1,*(byte *)(param_1 + 9) & 1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      (**(code **)(*param_1 + 0x20))(param_1,(int)param_1[6],0);
      if ((*(byte *)(param_1[0x3b] + 0x38) & 0x10) == 0) {
        (**(code **)(*param_1 + 200))
                  (param_1,param_1[8],(int)*(short *)((longlong)param_1 + 0x3a),
                   (int)(short)param_1[7],0,in_stack_fffffffffffffff0 & 0xffffffffffffff00);
      }
      FUN_180830ac0(param_1,*(undefined4 *)((longlong)param_1 + 0x22c));
    }
  }
  return 0;
}




/* FUN_180830840 @ 0x180830840 */

undefined8 FUN_180830840(longlong *param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  int iVar4;
  char local_res8 [8];
  
  (**(code **)(*param_1 + 0x90))(param_1,*param_2);
  FUN_180830ac0(param_1,*(undefined4 *)((longlong)param_1 + 0x22c));
  (**(code **)(*param_1 + 0x48))(param_1,*(undefined4 *)((longlong)param_1 + 0x34));
  plVar2 = (longlong *)param_1[0x3b];
  if (((plVar2 != (longlong *)0x0) && (param_1[4] != 0)) && (plVar2[5] != 0)) {
    uVar1 = param_2[2];
    if (uVar1 < (uint)param_2[3]) {
      (**(code **)(*plVar2 + 0x88))(plVar2,uVar1,(param_2[3] - uVar1) + 1);
    }
  }
  if ((((longlong *)param_1[0x3b] != (longlong *)0x0) && (param_1[4] != 0)) &&
     (-2 < (int)param_2[6])) {
    (**(code **)(*(longlong *)param_1[0x3b] + 0x90))();
  }
  FUN_180831540(param_1,param_2[1],2);
  (**(code **)(*param_1 + 0x20))(param_1,(int)param_1[6],0);
  iVar4 = 0;
  do {
    (**(code **)(*param_1 + 0x78))(param_1,iVar4);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  if (param_1[0x2e] != 0) {
    (**(code **)(*param_1 + 0x1f0))(param_1,local_res8);
    uVar3 = FUN_180825bd0(param_1,param_1[10],0,1,local_res8[0] != '\0',0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  (**(code **)(**(longlong **)(param_2 + 4) + 200))();
  *(uint *)(*(longlong *)(param_2 + 4) + 0x3c) =
       *(uint *)(*(longlong *)(param_2 + 4) + 0x3c) & 0xffff7fff;
  return 0;
}




/* FUN_180830990 @ 0x180830990 */

undefined8 FUN_180830990(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 local_res8;
  
  lVar1 = param_1[0x3b];
  iVar5 = 0;
  uVar7 = 0;
  if ((lVar1 == 0) || (param_1[4] == 0)) {
    uVar3 = 0x1e;
  }
  else {
    lVar2 = *(longlong *)(lVar1 + 0x28);
    if (lVar2 == 0) {
      if (*(longlong *)(lVar1 + 0x30) == 0) {
        return 0x1c;
      }
      uVar4 = 0x80;
      iVar6 = iVar5;
    }
    else {
      uVar4 = *(undefined4 *)(lVar2 + 0x70);
      iVar6 = *(int *)(lVar2 + 0x74);
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    FUN_180830ac0(param_1);
    (**(code **)(*param_1 + 0x20))(param_1);
    (**(code **)(*param_1 + 0x48))(param_1);
    uVar3 = (**(code **)(*param_1 + 0x120))(param_1,0xffffffff,&local_res8);
    if ((int)uVar3 == 0) {
      if (iVar6 == 3) {
        iVar5 = 1;
        uVar7 = 2;
      }
      else if (iVar6 == 4) {
        iVar5 = 2;
        uVar7 = 3;
      }
      uVar3 = FUN_18083bde0(local_res8,0,iVar5,uVar7);
    }
  }
  return uVar3;
}




/* FUN_180830ac0 @ 0x180830ac0 */

ulonglong FUN_180830ac0(longlong param_1,float param_2)

{
  float fVar1;
  longlong *plVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  float fVar6;
  
  if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  plVar2 = *(longlong **)(param_1 + 0x1d8);
  if ((plVar2 == (longlong *)0x0) || (*(longlong *)(param_1 + 0x20) == 0)) {
    return 0x1e;
  }
  fVar6 = *(float *)(plVar2 + 0xd);
  if (*(float *)(plVar2 + 0xd) <= param_2) {
    fVar6 = param_2;
  }
  fVar1 = *(float *)(param_1 + 0x22c);
  if (*(float *)((longlong)plVar2 + 100) <= fVar6) {
    fVar6 = *(float *)((longlong)plVar2 + 100);
  }
  *(float *)(param_1 + 0x22c) = fVar6;
  uVar3 = (**(code **)(*plVar2 + 0x68))();
  uVar5 = uVar3 & 0xffffffff;
  uVar4 = uVar3;
  if (((int)uVar3 == 0) && (uVar4 = uVar5, *(longlong *)(param_1 + 0x1f0) != 0)) {
    if (0.0 <= fVar1) {
      if (fVar1 <= 0.0) {
        return uVar5;
      }
      if (0.0 < *(float *)(param_1 + 0x22c) || *(float *)(param_1 + 0x22c) == 0.0) {
        return uVar5;
      }
    }
    else if (*(float *)(param_1 + 0x22c) <= 0.0) {
      return uVar3;
    }
    FUN_180832240(param_1,1);
  }
  return uVar4;
}




/* FUN_180830ba0 @ 0x180830ba0 */

undefined8 FUN_180830ba0(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  if ((plVar1 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    if (param_2 < -1) {
      return 0x1f;
    }
                    /* WARNING: Could not recover jumptable at 0x000180830bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar1 + 0x90))(plVar1);
    return uVar2;
  }
  return 0x1e;
}




/* FUN_180830c40 @ 0x180830c40 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180830c40(longlong *param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined1 auStack_1068 [32];
  undefined4 local_1048;
  undefined1 local_1040;
  uint local_1038;
  undefined4 local_1028 [33];
  undefined4 local_fa4 [991];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x180830c4f;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1068;
  lVar2 = param_1[0x3b];
  if ((lVar2 == 0) || (param_1[4] == 0)) {
LAB_180830e47:
    uVar1 = 0x1e;
  }
  else {
    if (*(longlong *)(lVar2 + 0x28) == 0) {
      if (*(longlong *)(lVar2 + 0x30) == 0) goto LAB_180830e47;
      uVar6 = (uint)*(ushort *)(*(longlong *)(lVar2 + 0x30) + 0x118);
    }
    else {
      uVar6 = *(uint *)(*(longlong *)(lVar2 + 0x28) + 0x68);
    }
    if (param_3 < 1) {
      uVar1 = 0x1f;
    }
    else {
      lVar5 = 0;
      lVar7 = (longlong)param_3;
      lVar2 = lVar5;
      if (param_3 != 0) {
        do {
          local_1038 = *(uint *)(param_2 + lVar2 * 4);
          if ((local_1038 & 0x7f800000) == 0x7f800000) {
            return 0x1d;
          }
          lVar2 = lVar2 + 1;
        } while (lVar2 < lVar7);
      }
      memset(local_1028,0,0x1000);
      lVar2 = (longlong)(int)uVar6;
      if (3 < lVar2) {
        lVar8 = 2;
        puVar4 = local_fa4;
        puVar3 = (undefined4 *)(param_2 + 8);
        do {
          uVar9 = DAT_180b26e1c;
          if (lVar5 < lVar7) {
            uVar9 = puVar3[-2];
          }
          puVar4[-0x21] = uVar9;
          uVar9 = DAT_180b26e1c;
          if (lVar8 + -1 < lVar7) {
            uVar9 = puVar3[-1];
          }
          *puVar4 = uVar9;
          uVar9 = DAT_180b26e1c;
          if (lVar8 < lVar7) {
            uVar9 = *puVar3;
          }
          puVar4[0x21] = uVar9;
          uVar9 = DAT_180b26e1c;
          if (lVar8 + 1 < lVar7) {
            uVar9 = puVar3[1];
          }
          puVar4[0x42] = uVar9;
          lVar5 = lVar5 + 4;
          puVar4 = puVar4 + 0x84;
          puVar3 = puVar3 + 4;
          lVar8 = lVar8 + 4;
        } while (lVar5 < lVar2 + -3);
      }
      if (lVar5 < lVar2) {
        puVar3 = local_1028 + lVar5 * 0x21;
        do {
          uVar9 = DAT_180b26e1c;
          if (lVar5 < lVar7) {
            uVar9 = *(undefined4 *)(param_2 + lVar5 * 4);
          }
          *puVar3 = uVar9;
          lVar5 = lVar5 + 1;
          puVar3 = puVar3 + 0x21;
        } while (lVar5 < lVar2);
      }
      local_1040 = 1;
      local_1048 = 0x20;
      uVar1 = (**(code **)(*param_1 + 200))(param_1,local_1028,uVar6,uVar6);
    }
  }
  return uVar1;
}




/* FUN_180830e50 @ 0x180830e50 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_180830e50(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
             uint param_7,uint param_8,uint param_9)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 auStack_10b8 [32];
  uint local_1098;
  uint local_1090;
  uint local_1088;
  uint local_1080;
  undefined4 local_1078;
  uint local_1070;
  undefined4 local_1068;
  undefined1 *local_1060;
  uint *local_1058;
  uint local_1048 [4];
  undefined1 local_1038 [4096];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_10b8;
  local_1068 = 0;
  if ((((((param_2 & 0x7f800000) == 0x7f800000) || ((param_3 & 0x7f800000) == 0x7f800000)) ||
       ((param_4 & 0x7f800000) == 0x7f800000)) ||
      (((param_5 & 0x7f800000) == 0x7f800000 || ((param_6 & 0x7f800000) == 0x7f800000)))) ||
     (((param_7 & 0x7f800000) == 0x7f800000 ||
      (((param_8 & 0x7f800000) == 0x7f800000 ||
       (local_1048[0] = param_9, (param_9 & 0x7f800000) == 0x7f800000)))))) {
    return 0x1d;
  }
  lVar1 = param_1[0x3b];
  if ((lVar1 == 0) || (param_1[4] == 0)) {
    return 0x1e;
  }
  lVar2 = *(longlong *)(lVar1 + 0x28);
  if (lVar2 == 0) {
    if (*(longlong *)(lVar1 + 0x30) == 0) {
      return 0x1e;
    }
    local_1070 = (uint)*(ushort *)(*(longlong *)(lVar1 + 0x30) + 0x118);
  }
  else {
    local_1070 = *(uint *)(lVar2 + 0x68);
    local_1068 = *(undefined4 *)(lVar2 + 0x74);
  }
  local_1058 = local_1048;
  local_1060 = local_1038;
  local_1078 = *(undefined4 *)((longlong)param_1 + 0x224);
  local_1080 = param_9;
  local_1088 = param_8;
  local_1090 = param_7;
  local_1098 = param_6;
  uVar3 = FUN_180833f00(param_2,param_3,param_4);
  if ((int)uVar3 == 0) {
    if ((*(int *)((longlong)param_1 + 0x224) == 3) || (*(int *)((longlong)param_1 + 0x224) == 1000))
    {
      uVar4 = 2;
    }
    else {
      uVar4 = *(undefined4 *)(param_1[1] + 0x6d4);
    }
    local_1090 = CONCAT31(local_1090._1_3_,1);
    local_1098 = 0;
    uVar3 = (**(code **)(*param_1 + 200))(param_1,local_1038,uVar4,local_1048[0]);
    return uVar3;
  }
  return uVar3;
}




/* FUN_1808310a0 @ 0x1808310a0 */

undefined8
FUN_1808310a0(longlong *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,char param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 local_28 [2];
  
  uVar2 = FUN_180827460();
  if ((int)uVar2 == 0) {
    if ((param_1[0x3b] == 0) || (param_1[4] == 0)) {
      uVar2 = 0x1e;
    }
    else if ((param_6 == '\0') || ((*(byte *)(param_1[0x3b] + 0x38) & 0x10) == 0)) {
      uVar2 = (**(code **)(*param_1 + 0x120))(param_1,0xfffffffe,local_28);
      if ((int)uVar2 == 0) {
        if ((*(uint *)(param_1 + 9) & 0x10000) != 0) {
          FUN_180849b00(local_28[0]);
        }
        uVar1 = 0;
        if ((*(uint *)(param_1 + 9) & 0xc0000) == 0) {
          uVar1 = 0x40;
        }
        uVar2 = FUN_180849ae0(local_28[0],param_2,param_3,param_4,param_5,uVar1,
                              (*(byte *)(param_1[0x3b] + 0x3e) ^ 0xff) & 1);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}




/* FUN_1808311b0 @ 0x1808311b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808311b0(longlong *param_1,uint param_2)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined1 local_30;
  longlong local_28;
  undefined4 local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  plVar2 = (longlong *)param_1[0x3b];
  if ((plVar2 == (longlong *)0x0) || (param_1[4] == 0)) {
    uVar3 = 0x1e;
  }
  else {
    uVar1 = *(uint *)(plVar2 + 7);
    uVar3 = (**(code **)(*plVar2 + 0xc0))();
    if ((int)uVar3 == 0) {
      if (((uVar1 & 8) == 0) && ((param_2 & 8) != 0)) {
        uVar3 = (**(code **)(*param_1 + 0x20))(param_1,(int)param_1[6],0);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        local_30 = 0;
        local_38 = 0;
        (**(code **)(*param_1 + 200))
                  (param_1,param_1[8],(int)*(short *)((longlong)param_1 + 0x3a),
                   (int)(short)param_1[7]);
      }
      else if ((((uVar1 & 0x10) == 0) && ((param_2 & 0x10) != 0)) ||
              (((param_2 ^ uVar1) & 0x4f00000) != 0)) {
        local_28 = param_1[0x10];
        local_20 = (undefined4)param_1[0x11];
        *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + DAT_180b26e1c;
        uVar3 = (**(code **)(*param_1 + 0x140))(param_1,&local_28,(longlong)param_1 + 0x8c);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      if ((param_2 & 0x40000000) != (uVar1 & 0x40000000)) {
        if ((param_2 & 0x40000000) == 0) {
          *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 4;
        }
        else {
          (**(code **)(*param_1 + 0x198))
                    (param_1,(int)param_1[0x1a],*(undefined4 *)((longlong)param_1 + 0xd4),1);
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}




/* FUN_180831320 @ 0x180831320 */

undefined8 FUN_180831320(longlong *param_1,byte param_2)

{
  uint uVar1;
  undefined8 uVar2;
  byte bVar3;
  char local_res8 [8];
  uint local_res18 [2];
  
  if ((param_1[0x3b] == 0) || (param_1[4] == 0)) {
    return 0x1e;
  }
  uVar1 = *(uint *)(param_1 + 9) | 1;
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 9) & 0xfffffffe;
  }
  *(uint *)(param_1 + 9) = uVar1;
  bVar3 = 1;
  if ((*(byte *)(param_1[4] + 0x48) & 0x10) == 0) {
    bVar3 = param_2;
  }
  if ((bVar3 == 0) && ((uVar1 >> 0x12 & 1) != 0)) {
    local_res18[0] = 0;
    *(uint *)(param_1 + 9) = uVar1 & 0xfffbffff;
    FUN_180831fc0(param_1);
    (**(code **)(*param_1 + 0x98))(param_1,local_res18);
    if ((local_res18[0] & 0x10) != 0) {
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) | 0x80000;
      FUN_180831c80(param_1,0,1);
      *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfff7ffff;
    }
  }
  uVar2 = (**(code **)(*param_1 + 0x1f0))(param_1,local_res8);
  if ((int)uVar2 == 0) {
    if ((((*(byte *)(param_1[4] + 0x48) & 0x10) == 0) && (bVar3 != 0)) && (local_res8[0] == '\0')) {
      uVar2 = FUN_18083bc40(param_1[0xc],bVar3 ^ 1,1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if ((param_1[0xe] != param_1[0xc]) &&
         (uVar2 = FUN_18083bc40(param_1[0xe],bVar3 ^ 1,1), (int)uVar2 != 0)) {
        return uVar2;
      }
    }
    uVar2 = (**(code **)(*(longlong *)param_1[0x3b] + 0x50))((longlong *)param_1[0x3b],bVar3);
    if ((int)uVar2 == 0) {
      if (bVar3 != 0) {
        return 0;
      }
      if ((((*(uint *)(param_1[4] + 0x48) & 0x10) != 0) || (local_res8[0] != '\0')) ||
         (((param_1[0xe] == param_1[0xc] || (uVar2 = FUN_18083bc40(param_1[0xe],1), (int)uVar2 == 0)
           ) && (uVar2 = FUN_18083bc40(param_1[0xc],1), (int)uVar2 == 0)))) {
        if ((*(uint *)(param_1 + 9) >> 0x17 & 1) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xff3fffff;
        uVar2 = FUN_180831fc0(param_1);
      }
    }
  }
  return uVar2;
}




/* FUN_1808314e0 @ 0x1808314e0 */

void FUN_1808314e0(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 local_res18 [2];
  
  iVar1 = FUN_180827710();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_1 + 0x120))(param_1,0,local_res18);
    if (iVar1 == 0) {
      iVar1 = FUN_18083c760(local_res18[0],param_2,1);
      if (iVar1 == 0) {
        FUN_180830ac0(param_1,*(undefined4 *)((longlong)param_1 + 0x22c));
      }
    }
  }
  return;
}




/* FUN_180831540 @ 0x180831540 */

undefined8 FUN_180831540(longlong param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  float fVar9;
  uint local_res8;
  uint uStackX_c;
  
  uVar7 = (ulonglong)param_2;
  if ((*(longlong *)(param_1 + 0x1d8) == 0) || (*(longlong *)(param_1 + 0x20) == 0)) {
    return 0x1e;
  }
  if ((param_3 & 0x600) != 0) {
    return 0x44;
  }
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1d8) + 0x28);
  if ((plVar1 != (longlong *)0x0) && ((param_3 & 0x10) == 0)) {
    uVar4 = (**(code **)(*plVar1 + 0x98))();
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (local_res8 <= param_2) {
      return 0x20;
    }
  }
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  if ((param_3 & 7) == 0) {
    uVar4 = (**(code **)(*plVar1 + 0xd0))(plVar1,uVar7,param_3,0);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    goto LAB_1808316f4;
  }
  lVar2 = plVar1[5];
  if (lVar2 == 0) {
    if (plVar1[6] == 0) {
      return 0x1e;
    }
    uVar8 = (ulonglong)*(ushort *)(plVar1[6] + 0x118);
    iVar5 = 5;
    fVar9 = (float)*(int *)(*(longlong *)(param_1 + 8) + 0x6d0);
  }
  else {
    uVar8 = (ulonglong)*(uint *)(lVar2 + 0x68);
    iVar5 = *(int *)(lVar2 + 0x28);
    fVar9 = *(float *)(lVar2 + 0x6c);
  }
  uVar3 = param_2;
  if ((param_3 & 2) == 0) {
    if ((param_3 & 4) != 0) {
      uVar3 = uStackX_c;
      if ((int)uVar8 != 0) {
        if (iVar5 == 1) {
          uVar6 = 8;
        }
        else if (iVar5 == 2) {
          uVar6 = 0x10;
        }
        else if (iVar5 == 3) {
          uVar6 = 0x18;
        }
        else {
          if ((iVar5 != 4) && (uVar3 = param_2, iVar5 != 5)) goto LAB_1808316af;
          uVar6 = 0x20;
        }
        uVar3 = (uint)(((uVar7 << 3) / uVar6 & 0xffffffff) / uVar8);
      }
      goto LAB_1808316af;
    }
    if ((param_3 & 1) != 0) {
      uVar3 = (uint)(longlong)((float)uVar7 * DAT_180b268a0 * fVar9 + DAT_180b26c6c);
      goto LAB_1808316af;
    }
  }
  else {
LAB_1808316af:
    uStackX_c = uVar3;
    local_res8 = 0;
  }
  uVar4 = (**(code **)(*plVar1 + 0x78))(plVar1,CONCAT44(uStackX_c,local_res8));
  if ((int)uVar4 != 0) {
    return uVar4;
  }
LAB_1808316f4:
  uVar4 = FUN_180832240(param_1,1);
  return uVar4;
}




/* FUN_180831730 @ 0x180831730 */

undefined8 FUN_180831730(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (param_2 < 0x101) {
    *(uint *)(param_1 + 0x1e0) = param_2;
    uVar1 = FUN_180831fc0();
    return uVar1;
  }
  return 0x1f;
}




/* FUN_180831750 @ 0x180831750 */

undefined8 FUN_180831750(longlong *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  if ((param_1[0x3b] == 0) || (param_1[4] == 0)) {
    uVar1 = 0x1e;
  }
  else {
    if ((*(uint *)(param_1[0x3b] + 0x3c) & 0x10000) != 0) {
      return 0x3a;
    }
    uVar1 = FUN_180827740();
    if ((int)uVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001808317a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*param_1 + 0x78))(param_1,param_2);
      return uVar1;
    }
  }
  return uVar1;
}




/* FUN_1808317c0 @ 0x1808317c0 */

undefined8 FUN_1808317c0(longlong param_1,float param_2,char param_3)

{
  longlong *plVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (((uint)param_2 & 0x7f800000) == 0x7f800000) {
    return 0x1d;
  }
  plVar1 = *(longlong **)(param_1 + 0x1d8);
  if ((plVar1 != (longlong *)0x0) && (*(longlong *)(param_1 + 0x70) != 0)) {
    bVar2 = param_2 == *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x30) = param_2;
    if ((*(byte *)(param_1 + 0x48) & 2) != 0) {
      param_2 = 0.0;
    }
    uVar3 = (**(code **)(*plVar1 + 0x60))(plVar1,param_2);
    if ((int)uVar3 == 0) {
      if (((bVar2) && (param_3 == '\0')) ||
         ((*(uint *)(*(longlong *)(param_1 + 0x1d8) + 0x3c) & 0x10000) != 0)) {
        return 0;
      }
      uVar3 = FUN_180829130(param_1,0,0,param_3);
    }
    return uVar3;
  }
  return 0x1e;
}




/* FUN_1808318a0 @ 0x1808318a0 */

undefined8 FUN_1808318a0(longlong *param_1,byte param_2)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong *plVar9;
  
  if (param_1[0x3b] == 0) {
    return 0x1e;
  }
  if ((*(byte *)(param_1[0x3b] + 0x3c) & 0x80) != 0) {
    return 0;
  }
  if ((param_2 & 0x40) != 0) {
    FUN_180832240(param_1,0);
  }
  if ((param_2 & 4) == 0) {
    (**(code **)(*param_1 + 0xe0))(param_1,0,0,0);
    uVar7 = (**(code **)(*param_1 + 0x100))(param_1,0,0xfffffffffff00000);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = (**(code **)(*param_1 + 0x118))(param_1,0);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    if (param_1[0xc] != 0) {
      FUN_18083bc40(param_1[0xc],0,1);
      FUN_1808367b0(param_1[0xc],0,1);
    }
  }
  uVar7 = (**(code **)(*(longlong *)param_1[0x3b] + 0x48))();
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  if ((param_2 & 0x10) != 0) {
    if (param_1[4] != 0) {
      plVar1 = param_1 + 0x40;
      if (((longlong *)*plVar1 == plVar1) && ((longlong *)param_1[0x41] == plVar1))
      goto LAB_1808319bf;
      piVar2 = (int *)(param_1[4] + 0x1dc);
      *piVar2 = *piVar2 + -1;
      *(longlong *)param_1[0x41] = *plVar1;
      *(longlong *)(*plVar1 + 8) = param_1[0x41];
      param_1[0x41] = (longlong)plVar1;
      *plVar1 = (longlong)plVar1;
    }
    param_1[4] = 0;
    param_1[0x42] = (longlong)param_1;
  }
LAB_1808319bf:
  if (*(longlong *)(param_1[0x3b] + 0x28) != 0) {
    piVar2 = (int *)(*(longlong *)(param_1[0x3b] + 0x28) + 0x138);
    *piVar2 = *piVar2 + -1;
    if (*(int *)(*(longlong *)(param_1[0x3b] + 0x28) + 0x138) == 0) {
      *(undefined4 *)(*(longlong *)(param_1[0x3b] + 0x28) + 0x140) =
           *(undefined4 *)(param_1[1] + 0x110e0);
    }
  }
  if ((param_2 & 2) != 0) {
    lVar3 = param_1[1];
    if (lVar3 == 0) {
      return 0x1f;
    }
    plVar1 = param_1 + 0x32;
    *(longlong *)param_1[0x33] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[0x33];
    param_1[0x33] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
    param_1[0x34] = 0;
    plVar1 = param_1 + 0x36;
    *(longlong *)param_1[0x37] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[0x37];
    param_1[0x37] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    *(undefined4 *)(param_1 + 0x39) = 0xffffffff;
    param_1[0x38] = 0;
    plVar1 = param_1 + 0x2f;
    *(longlong *)param_1[0x30] = *plVar1;
    *(longlong *)(*plVar1 + 8) = param_1[0x30];
    param_1[0x30] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    plVar9 = (longlong *)(lVar3 + 0x598);
    if (lVar3 == -0x420) {
      plVar9 = (longlong *)0x0;
    }
    lVar4 = *plVar9;
    *plVar1 = lVar4;
    param_1[0x30] = (longlong)plVar9;
    *(longlong **)(lVar4 + 8) = plVar1;
    *(longlong **)param_1[0x30] = plVar1;
    *(int *)(lVar3 + 0x1e4) = *(int *)(lVar3 + 0x1e4) + -1;
    *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffeffff;
    *(undefined4 *)((longlong)param_1 + 0x1e4) = 0xffffffff;
  }
  *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfffbffff;
  lVar3 = param_1[0x3b];
  if ((((param_2 & 8) != 0) && (param_1[0x2e] != 0)) &&
     (uVar7 = FUN_180825bd0(param_1,param_1[10],0,0,0,0), (int)uVar7 != 0)) {
    return uVar7;
  }
  if (((*(byte *)(param_1[0x3b] + 0x3c) & 0x40) == 0) || (lVar3 != param_1[0x3b])) {
    if ((*(undefined8 **)(lVar3 + 0x28) == (undefined8 *)0x0) ||
       (cVar5 = (**(code **)**(undefined8 **)(lVar3 + 0x28))(), cVar5 == '\0')) {
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(undefined8 *)(lVar3 + 0x30) = 0;
      *(undefined8 *)(lVar3 + 0x18) = 0;
    }
    else {
      FUN_18081cd10(param_1[1],8);
      *(undefined8 *)(lVar3 + 0x28) = 0;
      *(undefined8 *)(lVar3 + 0x30) = 0;
      *(undefined8 *)(lVar3 + 0x18) = 0;
      FUN_18081ce70(param_1[1],8);
    }
  }
  if ((param_2 & 4) == 0) {
    param_1[0xd] = param_1[0xe];
    param_1[0xc] = param_1[0xe];
    if (param_1[8] != 0) {
      FUN_18081b530(param_1[1] + 0x108c8,param_1[8],&DAT_180a6d643,0,1);
      *(short *)(param_1 + 7) = (short)param_1[7];
      *(undefined2 *)((longlong)param_1 + 0x3a) = *(undefined2 *)((longlong)param_1 + 0x3a);
      param_1[8] = 0;
    }
    if (param_1[2] != 0) {
      FUN_18081b530(param_1[1] + 0x10848,param_1[2],&DAT_180a6d643,0,1);
      param_1[2] = 0;
    }
  }
  if (((*(int *)((longlong)param_1 + 0x1e4) == -1) && ((*(uint *)(param_1 + 9) & 0x40000) == 0)) &&
     (-1 < (char)param_2)) {
    param_1[0x3b] = 0;
    if ((param_2 & 4) == 0) {
      uVar7 = FUN_180827050(param_1,0);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      param_1[0x3e] = 0;
    }
    if ((param_2 & 1) != 0) {
      uVar6 = (*(uint *)((longlong)param_1 + 0x1d4) >> 1 & 0xffff) + 1;
      uVar8 = 1;
      if (uVar6 < 0xffff) {
        uVar8 = uVar6;
      }
      param_1[10] = (ulonglong)((uVar8 | (int)((ulonglong)param_1[10] >> 0x11) << 0x10) * 2) | 1;
    }
  }
  return 0;
}




/* FUN_180831c80 @ 0x180831c80 */

undefined8 FUN_180831c80(longlong *param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  char local_res20 [8];
  byte local_18 [16];
  
  uVar2 = FUN_180829130();
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (param_1[0x3b] == 0) {
    return 0x1e;
  }
  uVar2 = (**(code **)(*param_1 + 0x18))(param_1,local_res20);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (local_res20[0] == (char)uVar2) {
    uVar2 = (**(code **)(*(longlong *)param_1[0x3b] + 0x58))((longlong *)param_1[0x3b],local_res20);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((local_res20[0] != (char)uVar2) || ((*(uint *)(param_1 + 9) >> 0x12 & 1) != 0))
    goto LAB_180831d1c;
    uVar1 = *(uint *)(param_1 + 9) & 0xff3fffff;
  }
  else {
LAB_180831d1c:
    uVar1 = *(uint *)(param_1 + 9);
    if ((uVar1 >> 0x16 & 1) != 0) {
      if ((uVar1 >> 0x11 & 1) == 0) {
        *(uint *)(param_1 + 9) = uVar1 & 0xfffbffff | 0x800000;
        uVar2 = FUN_180831fc0(param_1);
        if ((int)uVar2 != 0) {
          return uVar2;
        }
      }
      goto LAB_180831d50;
    }
    uVar1 = uVar1 | 0x400000;
  }
  *(uint *)(param_1 + 9) = uVar1;
LAB_180831d50:
  if ((*(uint *)(param_1 + 9) & 0x40000) == 0) {
    uVar2 = (**(code **)(*param_1 + 0x98))(param_1,local_18);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((local_18[0] & 8) == 0) {
      if (param_3 == '\0') {
        param_3 = (*(byte *)(param_1[0x3b] + 0x3c) & 0x60) == 0x60;
      }
      uVar2 = FUN_1808277a0(param_1,param_2,param_3);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
    uVar2 = (**(code **)(*(longlong *)param_1[0x3b] + 0x38))((longlong *)param_1[0x3b],param_2);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    uVar2 = FUN_180832240(param_1,0);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((param_1[0x3b] == 0) || ((*(byte *)(param_1[0x3b] + 0x3c) & 0x80) == 0)) {
      if ((*(uint *)(param_1 + 9) & 0x1000004) != 0) {
LAB_180831e2f:
        *(uint *)(param_1 + 9) = *(uint *)(param_1 + 9) & 0xfefffffb;
        uVar2 = FUN_180831fc0(param_1);
        return uVar2;
      }
      lVar5 = (longlong)*(int *)(param_1[1] + 0x10df0);
      if (0 < lVar5) {
        lVar4 = 0;
        pcVar3 = (char *)(param_1[1] + 0x10adc);
        do {
          if (*pcVar3 != '\0') goto LAB_180831e2f;
          lVar4 = lVar4 + 1;
          pcVar3 = pcVar3 + 0x70;
        } while (lVar4 < lVar5);
      }
    }
  }
  return 0;
}




/* FUN_180831e60 @ 0x180831e60 */

undefined8 FUN_180831e60(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  char local_res20 [8];
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined8 local_38 [2];
  
  lVar1 = param_1[0xc];
  lVar5 = param_1[0xd];
  lVar2 = param_1[0xe];
  uVar3 = (**(code **)(*param_1 + 0x18))(param_1,local_res20);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  param_1[0xe] = lVar2;
  lVar4 = lVar1;
  if (param_2 != 0) {
    lVar4 = param_2;
  }
  param_1[0xc] = lVar4;
  if (param_3 != 0) {
    lVar5 = param_3;
  }
  param_1[0xd] = lVar5;
  if (param_2 != 0) {
    bVar6 = local_res20[0] == (char)uVar3;
    uVar3 = FUN_1808377c0(lVar1,local_38,&local_40,local_48);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_18083be40(lVar4,local_38[0],local_40,local_48[0]);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_18083c760(lVar4,*(undefined4 *)((longlong)param_1 + 0x34),1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_18083bc40(lVar4,bVar6,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_18083be40(lVar1,0,0,0);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar3 = FUN_18083c760(lVar1,DAT_180b26e1c,1);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if ((lVar1 != lVar2) && (uVar3 = FUN_18083bc40(lVar1,1), (int)uVar3 != 0)) {
      return uVar3;
    }
    if (((longlong *)param_1[0x3b] != (longlong *)0x0) && (local_res20[0] != '\0')) {
      uVar3 = (**(code **)(*(longlong *)param_1[0x3b] + 0x50))();
      return uVar3;
    }
  }
  return 0;
}




/* FUN_180831fc0 @ 0x180831fc0 */

undefined8 FUN_180831fc0(longlong param_1)

{
  float *pfVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  float fVar11;
  float local_res8 [2];
  
  uVar10 = 0;
  if ((*(uint *)(param_1 + 0x48) & 0x40000) == 0) {
    lVar9 = *(longlong *)(param_1 + 0x1d8);
    if ((lVar9 == 0) || (lVar8 = *(longlong *)(param_1 + 0x20), lVar8 == 0)) {
      return 0x1e;
    }
    if ((*(uint *)(lVar9 + 0x3c) & 0x10000) == 0) {
      lVar9 = *(longlong *)(lVar9 + 0x28);
      FUN_18082f5a0(param_1,local_res8,0);
      fVar11 = local_res8[0] * *(float *)(param_1 + 0x218);
      pfVar1 = (float *)(*(longlong *)(param_1 + 8) + 0x11038);
      if ((fVar11 < *pfVar1 || fVar11 == *pfVar1) &&
         ((*(uint *)(*(longlong *)(param_1 + 8) + 0x78) & 0x20000) != 0)) {
        uVar10 = 1;
      }
      if (((DAT_180b26e1c - *(float *)(param_1 + 0xd0)) *
           (DAT_180b26e1c - *(float *)(param_1 + 0xc0)) * *(float *)(lVar8 + 0x1f0) == 0.0) &&
         (0.0 < (DAT_180b26e1c - *(float *)(param_1 + 0xd4)) *
                (DAT_180b26e1c - *(float *)(param_1 + 0xc4)) * *(float *)(lVar8 + 500))) {
        uVar10 = 0;
      }
      uVar6 = 0;
      if (*(int *)(param_1 + 0x1e0) != 0) {
        uVar6 = uVar10;
      }
      FUN_18082f2d0(param_1,uVar6);
      iVar7 = *(int *)(param_1 + 0x1e0) * 0x2711;
      iVar3 = *(int *)(param_1 + 0x1e4);
      local_res8[0] = local_res8[0] * DAT_180b274e8;
      iVar4 = *(int *)(param_1 + 0x1e8);
      iVar5 = (iVar7 - (int)(fVar11 * DAT_180b27474)) + 10000;
      *(int *)(param_1 + 0x1e4) = iVar5;
      *(int *)(param_1 + 0x1e8) = (iVar7 - (int)local_res8[0]) + 10000;
      if (iVar5 != iVar3) {
        plVar2 = (longlong *)(param_1 + 400);
        **(longlong **)(param_1 + 0x198) = *plVar2;
        *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x198);
        lVar8 = *(longlong *)(param_1 + 8) + 0x650;
        *(longlong **)(param_1 + 0x198) = plVar2;
        *plVar2 = (longlong)plVar2;
        *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x1a0) = 0;
        FUN_18082ecb0(plVar2,lVar8,lVar8,*(undefined4 *)(param_1 + 0x1e4));
        *(longlong *)(param_1 + 0x1a0) = param_1;
      }
      if (((lVar9 != 0) && (*(longlong *)(lVar9 + 0x118) != 0)) &&
         (*(int *)(param_1 + 0x1e8) != iVar4)) {
        plVar2 = (longlong *)(param_1 + 0x1b0);
        **(longlong **)(param_1 + 0x1b8) = *plVar2;
        *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(param_1 + 0x1b8);
        *(longlong **)(param_1 + 0x1b8) = plVar2;
        *plVar2 = (longlong)plVar2;
        *(undefined4 *)(param_1 + 0x1c8) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x1c0) = 0;
        lVar9 = *(longlong *)(lVar9 + 0x118) + 0x40;
        FUN_18082ecb0(plVar2,lVar9,lVar9,*(undefined4 *)(param_1 + 0x1e8));
        *(longlong *)(param_1 + 0x1c0) = param_1;
      }
    }
  }
  return 0;
}




/* FUN_180832240 @ 0x180832240 */

undefined8 FUN_180832240(longlong param_1,char param_2)

{
  float fVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  uint local_res8;
  undefined1 local_res18 [4];
  uint local_res1c;
  
  plVar7 = *(longlong **)(param_1 + 0x1d8);
  lVar2 = plVar7[5];
  if (lVar2 == 0) {
    return 0;
  }
  if ((*(undefined8 **)(lVar2 + 0xf0) == (undefined8 *)0x0) || (*(int *)(lVar2 + 0xe4) == 0)) {
LAB_18083229e:
    if (*(longlong *)(param_1 + 0x1f0) == 0) {
      return 0;
    }
  }
  else if (*(longlong *)(param_1 + 0x1f0) == 0) {
    *(undefined8 *)(param_1 + 0x1f0) = **(undefined8 **)(lVar2 + 0xf0);
    goto LAB_18083229e;
  }
  if ((plVar7 == (longlong *)0x0) ||
     (((plVar7[5] == 0 && (plVar7[6] == 0)) ||
      (iVar5 = (**(code **)(*plVar7 + 0x80))(plVar7,local_res18), iVar5 != 0)))) {
LAB_180832505:
    *(uint *)(param_1 + 0x1f8) = local_res8;
    return 0;
  }
  fVar1 = *(float *)(param_1 + 0x22c);
  local_res8 = local_res1c;
  if (param_2 != '\0') {
    if (fVar1 <= 0.0) {
      plVar7 = *(longlong **)(*(longlong *)(lVar2 + 0xf8) + 8);
    }
    else {
      plVar7 = (longlong *)**(undefined8 **)(lVar2 + 0xf0);
    }
    *(longlong **)(param_1 + 0x1f0) = plVar7;
    do {
      while (fVar1 <= 0.0) {
        if ((0.0 <= fVar1) || (*(uint *)(plVar7 + 6) <= local_res1c)) goto LAB_180832505;
        plVar7 = (longlong *)plVar7[1];
        *(longlong **)(param_1 + 0x1f0) = plVar7;
        if (plVar7 == *(longlong **)(lVar2 + 0xf0)) goto LAB_180832505;
      }
      if (local_res1c <= *(uint *)(plVar7 + 6)) break;
      plVar7 = (longlong *)*plVar7;
      *(longlong **)(param_1 + 0x1f0) = plVar7;
    } while (plVar7 != (longlong *)*(longlong *)(lVar2 + 0xf8));
    goto LAB_180832505;
  }
  bVar4 = false;
  if (fVar1 <= 0.0) {
    if ((0.0 <= fVar1) || (local_res1c <= *(uint *)(param_1 + 0x1f8))) goto LAB_1808323a5;
  }
  else if (*(uint *)(param_1 + 0x1f8) <= local_res1c) goto LAB_1808323a5;
  bVar4 = true;
LAB_1808323a5:
  do {
    fVar1 = *(float *)(param_1 + 0x22c);
    if (fVar1 <= 0.0) {
      if ((0.0 <= fVar1) || (*(uint *)(*(longlong *)(param_1 + 0x1f0) + 0x30) <= local_res1c))
      goto LAB_1808323cd;
    }
    else if (local_res1c <= *(uint *)(*(longlong *)(param_1 + 0x1f0) + 0x30)) {
LAB_1808323cd:
      if (!bVar4) goto LAB_180832505;
    }
    puVar3 = *(undefined8 **)(param_1 + 0x1f0);
    if (fVar1 <= 0.0) {
      puVar8 = puVar3;
      if (puVar3 != *(undefined8 **)(lVar2 + 0xf0)) {
        puVar8 = (undefined8 *)puVar3[1];
        if ((((*(longlong *)(lVar2 + 0xa8) == 0) ||
             ((uint)*(ushort *)((longlong)puVar3 + 0x34) == *(uint *)(lVar2 + 0xc0))) &&
            (*(longlong *)(param_1 + 0x170) != 0)) &&
           (uVar6 = FUN_180825bd0(param_1,*(undefined8 *)(param_1 + 0x50),0,2,
                                  *(undefined2 *)((longlong)puVar3 + 0x36),0), (int)uVar6 != 0)) {
          return uVar6;
        }
        *(undefined8 **)(param_1 + 0x1f0) = puVar8;
      }
      if ((bVar4) && (puVar8 == *(undefined8 **)(lVar2 + 0xf0))) {
        bVar4 = false;
        *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(*(longlong *)(lVar2 + 0xf8) + 8);
      }
    }
    else {
      puVar8 = puVar3;
      if (puVar3 != *(undefined8 **)(lVar2 + 0xf8)) {
        puVar8 = (undefined8 *)*puVar3;
        if (((*(longlong *)(lVar2 + 0xa8) == 0) ||
            ((uint)*(ushort *)((longlong)puVar3 + 0x34) == *(uint *)(lVar2 + 0xc0))) &&
           ((*(longlong *)(param_1 + 0x170) != 0 &&
            (uVar6 = FUN_180825bd0(param_1,*(undefined8 *)(param_1 + 0x50),0,2,
                                   *(undefined2 *)((longlong)puVar3 + 0x36),0), (int)uVar6 != 0))))
        {
          return uVar6;
        }
        *(undefined8 **)(param_1 + 0x1f0) = puVar8;
      }
      if ((bVar4) && (puVar8 == *(undefined8 **)(lVar2 + 0xf8))) {
        bVar4 = false;
        *(undefined8 *)(param_1 + 0x1f0) = **(undefined8 **)(lVar2 + 0xf0);
      }
    }
  } while( true );
}




/* FUN_180832530 @ 0x180832530 */

undefined8 FUN_180832530(uint param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong local_res8;
  
  uVar6 = param_1 >> 0x11 & 0xfff;
  uVar5 = param_1 >> 1 & 0xffff;
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  *param_2 = 0;
  if ((uVar5 != 0) &&
     (iVar2 = FUN_18081fe90(param_1 >> 0x1d,&local_res8), lVar4 = local_res8, iVar2 == 0)) {
    if (*(longlong *)(local_res8 + 0x1e8) == 0) {
      return 0x43;
    }
    if ((int)uVar6 < *(int *)(local_res8 + 0x1e0)) {
      if (param_3 != (longlong *)0x0) {
        if (*param_3 != 0) {
          return 0x1c;
        }
        uVar3 = FUN_18081cd30(local_res8);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        *param_3 = lVar4;
      }
      lVar4 = (ulonglong)uVar6 * 0x230 + *(longlong *)(local_res8 + 0x1e8);
      if ((uVar5 != 0xffff) && (uVar1 = *(ulonglong *)(lVar4 + 0x50), uVar1 != param_1)) {
        if ((uVar1 >> 1 & 0xffff) - (ulonglong)uVar5 < 2) {
          return 0x1e;
        }
        return 3;
      }
      *param_2 = lVar4;
      return 0;
    }
  }
  return 0x1e;
}




/* FUN_180832640 @ 0x180832640 */

undefined8 * FUN_180832640(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x100000;
  *(undefined4 *)(param_1 + 5) = 0x100000;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_180a3bb60;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  puVar1 = param_1 + 0xf;
  param_1[0x10] = puVar1;
  *puVar1 = puVar1;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0x12;
  param_1[0x13] = puVar1;
  *puVar1 = puVar1;
  param_1[0x14] = 0;
  puVar1 = param_1 + 0x2f;
  param_1[0x30] = puVar1;
  *puVar1 = puVar1;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x32;
  param_1[0x33] = puVar1;
  *puVar1 = puVar1;
  param_1[0x34] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x154) = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x174) = 0;
  LOCK();
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  UNLOCK();
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0xacce55ed;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1dc) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1d4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x3a) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x39) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  return param_1;
}




/* FUN_180832790 @ 0x180832790 */

undefined8 FUN_180832790(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 in_RAX;
  
  if (*param_1 == 0) {
    return in_RAX;
  }
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return 0;
  }
  if (0 < *(int *)(lVar1 + 8)) {
    *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + -1;
  }
  puVar2 = (undefined8 *)*param_1;
  if (*(int *)(puVar2 + 1) == 0) {
    if (puVar2[3] == 0) {
      *puVar2 = *(undefined8 *)(param_1[1] + 0x107a8);
      *(longlong *)(param_1[1] + 0x107a8) = *param_1;
    }
    else {
      FUN_18081b530(param_1[1] + 0x108c8,puVar2[3],&DAT_180a6d643,0,1);
    }
  }
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  return 0;
}




/* FUN_1808327a0 @ 0x1808327a0 */

ulonglong FUN_1808327a0(longlong *param_1,undefined4 param_2,longlong param_3,longlong param_4,
                       undefined4 param_5,uint param_6)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  lVar1 = *param_1;
  uVar3 = 0;
  if (param_3 == 0) {
    iVar7 = 0;
    uVar8 = 0;
  }
  else {
    iVar7 = *(int *)(param_3 + 0x20);
    uVar8 = **(uint **)(param_3 + 8);
  }
  if (param_6 == 1) {
    pcVar2 = *(code **)(*(longlong *)(lVar1 + 0xe8) + 0xb0);
    if (pcVar2 != (code *)0x0) {
      uVar3 = (*pcVar2)(param_1,param_5,param_2,0,uVar8,iVar7);
    }
    if (param_4 != 0) {
      if (*(uint **)(param_4 + 8) != (uint *)0x0) {
        uVar6 = (uint)*(ushort *)(lVar1 + 0x118);
        if (*(ushort *)(lVar1 + 0x118) == 0) {
          uVar6 = uVar8;
        }
        **(uint **)(param_4 + 8) = uVar6;
      }
      iVar4 = *(int *)(lVar1 + 0xc4);
      if (*(int *)(lVar1 + 0xc4) == 0) {
        iVar4 = iVar7;
      }
      *(int *)(param_4 + 0x20) = iVar4;
    }
  }
  else {
    pcVar2 = *(code **)(*(longlong *)(lVar1 + 0xe8) + 0x48);
    if (pcVar2 != (code *)0x0) {
      param_6 = uVar8;
      uVar5 = (*pcVar2)(param_1,**(undefined8 **)(param_3 + 0x18),**(undefined8 **)(param_4 + 0x18),
                        param_2,uVar8,&param_6);
      **(uint **)(param_4 + 8) = param_6;
      return uVar5;
    }
  }
  return (ulonglong)uVar3;
}




/* FUN_1808328a0 @ 0x1808328a0 */

undefined8
FUN_1808328a0(longlong param_1,longlong param_2,longlong *param_3,int param_4,undefined1 param_5,
             longlong param_6)

{
  undefined8 uVar1;
  longlong local_res10;
  undefined1 *local_18 [2];
  
  if (param_2 == 0) {
    uVar1 = 0x1f;
  }
  else if (((*(longlong *)(param_1 + 0xe8) == 0) ||
           (*(int *)(*(longlong *)(param_1 + 0xe8) + 0x28) != 0)) &&
          ((*(longlong *)(param_2 + 0xe8) == 0 ||
           (*(int *)(*(longlong *)(param_2 + 0xe8) + 0x2c) != 0)))) {
    uVar1 = FUN_180865ac0(*(longlong *)(param_1 + 0xa8) + 0x720,&local_res10,1);
    if ((int)uVar1 == 0) {
      if (param_6 == 0) {
        FUN_18083f6a0(local_res10,1);
        if (param_4 == 1) {
          *(uint *)(local_res10 + 0x7c) = *(uint *)(local_res10 + 0x7c) | 1;
        }
        else if (param_4 == 2) {
          *(uint *)(local_res10 + 0x7c) = *(uint *)(local_res10 + 0x7c) | 4;
        }
        else if (param_4 == 3) {
          *(uint *)(local_res10 + 0x7c) = *(uint *)(local_res10 + 0x7c) | 5;
        }
      }
      else {
        FUN_18083d090();
      }
      if (((*(uint *)(param_1 + 100) >> 8 & 1) == 0) && ((*(uint *)(param_2 + 100) >> 8 & 1) == 0))
      {
        uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),local_18,0x28,1);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        *local_18[0] = param_5;
        *(longlong *)(local_18[0] + 8) = param_1;
        *(longlong *)(local_18[0] + 0x10) = param_2;
        *(longlong *)(local_18[0] + 0x18) = local_res10;
        *(int *)(local_18[0] + 0x20) = param_4;
        uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_18[0],1);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
      }
      else {
        FUN_180833410(param_1,param_2,param_3,param_4,param_5,local_res10,0);
      }
      if (param_3 != (longlong *)0x0) {
        *param_3 = local_res10;
      }
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}




/* FUN_180832a50 @ 0x180832a50 */

undefined8
FUN_180832a50(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined1 param_6)

{
  undefined8 uVar1;
  undefined1 *local_res8;
  
  if (((*(longlong *)(param_1 + 0xe8) == 0) || (*(int *)(*(longlong *)(param_1 + 0xe8) + 0x28) != 0)
      ) && ((*(longlong *)(param_2 + 0xe8) == 0 ||
            (*(int *)(*(longlong *)(param_2 + 0xe8) + 0x2c) != 0)))) {
    if ((*(uint *)(param_1 + 100) >> 8 & 1) == 0) {
      uVar1 = FUN_18081c7e0(*(undefined8 *)(param_1 + 0xa8),&local_res8,0x28,param_6);
      if ((int)uVar1 == 0) {
        *local_res8 = 2;
        *(longlong *)(local_res8 + 8) = param_1;
        *(longlong *)(local_res8 + 0x10) = param_2;
        *(undefined4 *)(local_res8 + 0x18) = param_3;
        *(undefined4 *)(local_res8 + 0x1c) = param_4;
        *(undefined4 *)(local_res8 + 0x20) = param_5;
        uVar1 = FUN_18081cc20(*(undefined8 *)(param_1 + 0xa8),local_res8,param_6);
      }
    }
    else {
      uVar1 = FUN_180832b40();
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}




/* FUN_180832b40 @ 0x180832b40 */

ulonglong FUN_180832b40(ulonglong param_1,ulonglong param_2,int param_3,int param_4,int param_5,
                       char param_6)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar11;
  longlong *plVar12;
  longlong lVar13;
  int iVar14;
  bool bVar15;
  ulonglong in_stack_ffffffffffffffa0;
  undefined4 uVar16;
  ulonglong local_48;
  ulonglong uVar10;
  
  iVar14 = 1;
  uVar4 = param_2;
  local_48 = param_2;
  uVar5 = param_1;
  if (1 < param_5) {
    do {
      lVar2 = *(longlong *)(uVar4 + 0xa8);
      bVar15 = false;
      if (param_6 != '\0') {
        FUN_18081c220(lVar2,1);
        bVar15 = lVar2 != 0;
        if (bVar15) {
          FUN_18081cd10(lVar2,1);
        }
      }
      local_48 = 0;
      if (*(short *)(uVar4 + 0x1ac) < 1) {
        uVar6 = 9;
LAB_180832be9:
        iVar9 = (int)uVar6;
      }
      else {
        plVar12 = *(longlong **)(uVar4 + 0x78);
        if (plVar12 == (longlong *)(uVar4 + 0x78)) {
          uVar6 = 0x1c;
          goto LAB_180832be9;
        }
        lVar13 = plVar12[2];
        iVar9 = 0;
        uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
        uVar6 = local_48;
        while ((uVar8 = (uint)uVar6, (int)uVar8 < 0 || (uVar7 != 0))) {
          plVar12 = (longlong *)*plVar12;
          lVar13 = plVar12[2];
          uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
          uVar3 = uVar8 + 1;
          if (uVar7 != 0) {
            uVar3 = uVar8;
          }
          uVar6 = (ulonglong)uVar3;
        }
        uVar6 = local_48;
        if (lVar13 == 0) goto LAB_180832be9;
        local_48 = *(ulonglong *)(lVar13 + 0x58);
      }
      if ((param_6 == '\0') || (lVar2 == 0)) {
        if ((bVar15) && (lVar2 != 0)) goto LAB_180832c58;
      }
      else if (bVar15) {
LAB_180832c58:
        FUN_18081ce70(lVar2,1);
      }
      if ((iVar9 == 9) || ((local_48 != 0 && ((*(uint *)(local_48 + 100) >> 6 & 1) == 0))))
      goto LAB_180832ce5;
      iVar14 = iVar14 + 1;
      uVar4 = local_48;
    } while (iVar14 < param_5);
  }
  uVar4 = local_48;
  if (param_5 == 1) {
    if (param_1 != param_2) {
      if (param_3 == 0) {
        return 0x1c;
      }
      goto LAB_180832dd8;
    }
    if (param_3 != 0) {
      return 0x1c;
    }
  }
  else {
LAB_180832ce5:
    local_48 = uVar4;
    if (param_3 != 0) goto LAB_180832dd8;
  }
  lVar2 = *(longlong *)(param_1 + 0xa8);
  bVar15 = false;
  if ((param_6 != '\0') && (FUN_18081c220(lVar2,1), lVar2 != 0)) {
    FUN_18081cd10(lVar2,1);
    bVar15 = true;
  }
  uVar5 = 0;
  if (*(short *)(param_1 + 0x1ac) < 1) {
    uVar4 = 9;
  }
  else {
    plVar12 = *(longlong **)(param_1 + 0x78);
    if (plVar12 == (longlong *)(param_1 + 0x78)) {
      uVar4 = 0x1c;
    }
    else {
      lVar13 = plVar12[2];
      uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
      uVar4 = uVar5;
      while ((uVar8 = (uint)uVar4, (int)uVar8 < 0 || (uVar7 != 0))) {
        plVar12 = (longlong *)*plVar12;
        lVar13 = plVar12[2];
        uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
        uVar3 = uVar8 + 1;
        if (uVar7 != 0) {
          uVar3 = uVar8;
        }
        uVar4 = (ulonglong)uVar3;
      }
      uVar4 = uVar5;
      if (lVar13 != 0) {
        uVar5 = *(ulonglong *)(lVar13 + 0x58);
      }
    }
  }
  if ((param_6 == '\0') || (lVar2 == 0)) {
    if ((bVar15) && (lVar2 != 0)) goto LAB_180832db8;
  }
  else if (bVar15) {
LAB_180832db8:
    FUN_18081ce70(lVar2,1);
  }
  if ((int)uVar4 != 0) {
    return uVar4;
  }
LAB_180832dd8:
  puVar11 = (undefined8 *)(param_1 + 0xa8);
  uVar4 = FUN_180838ff0(param_2,local_48,param_6);
  if ((int)uVar4 == 0) {
    if (param_4 == 0) {
      if (param_6 == '\0') {
        sVar1 = *(short *)(param_1 + 0x1ae);
      }
      else {
        FUN_18081c220(*puVar11,1);
        FUN_18081cd10(*puVar11,1);
        sVar1 = *(short *)(param_1 + 0x1ae);
        FUN_18081ce70(*puVar11,1);
      }
      iVar14 = 0;
      if (0 < sVar1) {
        do {
          uVar16 = (undefined4)(in_stack_ffffffffffffffa0 >> 0x20);
          uVar5 = 0;
          bVar15 = false;
          lVar2 = *(longlong *)(param_1 + 0xa8);
          if (param_6 != '\0') {
            FUN_18081c220(lVar2,1);
            bVar15 = lVar2 != 0;
            if (bVar15) {
              FUN_18081cd10(lVar2,1);
            }
          }
          in_stack_ffffffffffffffa0 = uVar5;
          if (*(short *)(param_1 + 0x1ae) < 1) {
            uVar4 = 9;
          }
          else {
            plVar12 = *(longlong **)(param_1 + 400);
            if (plVar12 == (longlong *)(param_1 + 400)) {
              uVar4 = 0x1c;
            }
            else {
              in_stack_ffffffffffffffa0 = plVar12[2];
              uVar7 = *(uint *)(in_stack_ffffffffffffffa0 + 0x7c) & 5;
              uVar4 = uVar5;
              while ((uVar8 = (uint)uVar4, (int)uVar8 < 0 || (uVar7 != 0))) {
                plVar12 = (longlong *)*plVar12;
                in_stack_ffffffffffffffa0 = plVar12[2];
                uVar7 = *(uint *)(in_stack_ffffffffffffffa0 + 0x7c) & 5;
                uVar3 = uVar8 + 1;
                if (uVar7 != 0) {
                  uVar3 = uVar8;
                }
                uVar4 = (ulonglong)uVar3;
              }
              uVar4 = uVar5;
              if (in_stack_ffffffffffffffa0 != 0) {
                uVar5 = *(ulonglong *)(in_stack_ffffffffffffffa0 + 0x60);
                uVar4 = 0;
              }
            }
          }
          if ((param_6 == '\0') || (lVar2 == 0)) {
            if (bVar15) {
              bVar15 = lVar2 == 0;
              goto LAB_180832f09;
            }
          }
          else {
            bVar15 = !bVar15;
LAB_180832f09:
            if (!bVar15) {
              FUN_18081ce70(lVar2,1);
            }
          }
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar4 = FUN_180836e80(uVar5,param_1,in_stack_ffffffffffffffa0,0,param_6,CONCAT44(uVar16,4)
                               );
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          uVar5 = FUN_180833410(uVar5,param_2,0,0,(char)uVar4,in_stack_ffffffffffffffa0,param_6);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < sVar1);
      }
      uVar5 = FUN_180833410(local_48,param_1,0,0,0,0,param_6);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    }
    else {
      iVar14 = 0;
      do {
        uVar4 = uVar5;
        lVar2 = *(longlong *)(uVar4 + 0xa8);
        bVar15 = false;
        if (param_6 != '\0') {
          FUN_18081c220(lVar2,1);
          bVar15 = lVar2 != 0;
          if (bVar15) {
            FUN_18081cd10(lVar2,1);
          }
        }
        uVar5 = 0;
        if (*(short *)(uVar4 + 0x1ac) < 1) {
          uVar6 = 9;
LAB_180833043:
          iVar9 = (int)uVar6;
        }
        else {
          plVar12 = *(longlong **)(uVar4 + 0x78);
          if (plVar12 == (longlong *)(uVar4 + 0x78)) {
            uVar6 = 0x1c;
            goto LAB_180833043;
          }
          lVar13 = plVar12[2];
          iVar9 = 0;
          uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
          uVar6 = uVar5;
          while ((uVar8 = (uint)uVar6, (int)uVar8 < 0 || (uVar7 != 0))) {
            plVar12 = (longlong *)*plVar12;
            lVar13 = plVar12[2];
            uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
            uVar3 = uVar8 + 1;
            if (uVar7 != 0) {
              uVar3 = uVar8;
            }
            uVar6 = (ulonglong)uVar3;
          }
          uVar6 = uVar5;
          if (lVar13 == 0) goto LAB_180833043;
          uVar5 = *(ulonglong *)(lVar13 + 0x58);
        }
        if ((param_6 == '\0') || (lVar2 == 0)) {
          if (bVar15) {
            bVar15 = lVar2 == 0;
            goto LAB_1808330ad;
          }
        }
        else {
          bVar15 = !bVar15;
LAB_1808330ad:
          if (!bVar15) {
            FUN_18081ce70(lVar2,1);
          }
        }
      } while ((iVar9 != 9) && (iVar14 = iVar14 + 1, iVar14 < param_4));
      if (uVar5 == 0) {
        uVar5 = FUN_180833410(uVar4,param_2,0,0,0,0,param_6);
        iVar14 = (int)uVar5;
      }
      else {
        if (param_6 == '\0') {
          sVar1 = *(short *)(uVar4 + 0x1ac);
        }
        else {
          FUN_18081c220(*(undefined8 *)(uVar4 + 0xa8),1);
          FUN_18081cd10(*(undefined8 *)(uVar4 + 0xa8),1);
          sVar1 = *(short *)(uVar4 + 0x1ac);
          FUN_18081ce70(*(undefined8 *)(uVar4 + 0xa8),1);
        }
        iVar14 = 0;
        if (0 < sVar1) {
          do {
            uVar16 = (undefined4)(in_stack_ffffffffffffffa0 >> 0x20);
            uVar5 = 0;
            bVar15 = false;
            lVar2 = *(longlong *)(uVar4 + 0xa8);
            if (param_6 != '\0') {
              FUN_18081c220(lVar2,1);
              bVar15 = lVar2 != 0;
              if (bVar15) {
                FUN_18081cd10(lVar2,1);
              }
            }
            in_stack_ffffffffffffffa0 = uVar5;
            if (*(short *)(uVar4 + 0x1ac) < 1) {
              uVar6 = 9;
            }
            else {
              plVar12 = *(longlong **)(uVar4 + 0x78);
              if (plVar12 == (longlong *)(uVar4 + 0x78)) {
                uVar6 = 0x1c;
              }
              else {
                in_stack_ffffffffffffffa0 = plVar12[2];
                uVar7 = *(uint *)(in_stack_ffffffffffffffa0 + 0x7c) & 5;
                uVar6 = uVar5;
                while ((uVar8 = (uint)uVar6, (int)uVar8 < 0 || (uVar7 != 0))) {
                  plVar12 = (longlong *)*plVar12;
                  in_stack_ffffffffffffffa0 = plVar12[2];
                  uVar7 = *(uint *)(in_stack_ffffffffffffffa0 + 0x7c) & 5;
                  uVar3 = uVar8 + 1;
                  if (uVar7 != 0) {
                    uVar3 = uVar8;
                  }
                  uVar6 = (ulonglong)uVar3;
                }
                uVar6 = uVar5;
                if (in_stack_ffffffffffffffa0 != 0) {
                  uVar5 = *(ulonglong *)(in_stack_ffffffffffffffa0 + 0x58);
                  uVar6 = 0;
                }
              }
            }
            if ((param_6 == '\0') || (lVar2 == 0)) {
              if (bVar15) {
                bVar15 = lVar2 == 0;
                goto LAB_1808331eb;
              }
            }
            else {
              bVar15 = !bVar15;
LAB_1808331eb:
              if (!bVar15) {
                FUN_18081ce70(lVar2,1);
              }
            }
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            uVar6 = FUN_180836e80(uVar4,uVar5,in_stack_ffffffffffffffa0,0,param_6,CONCAT44(uVar16,4)
                                 );
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            uVar5 = FUN_180833410(local_48,uVar5,0,0,(char)uVar6,in_stack_ffffffffffffffa0,param_6);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            iVar14 = iVar14 + 1;
          } while (iVar14 < sVar1);
        }
        uVar5 = FUN_180833410(uVar4,param_2,0,0,0,0,param_6);
        iVar14 = (int)uVar5;
      }
      if (iVar14 != 0) {
        return uVar5;
      }
      iVar14 = 0;
      if ((param_3 < 0) && (0 < param_5)) {
        do {
          bVar15 = false;
          *(undefined8 *)(param_2 + 8) = *(undefined8 *)(uVar4 + 8);
          *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(uVar4 + 0x10);
          lVar2 = *(longlong *)(param_2 + 0xa8);
          if ((param_6 != '\0') && (FUN_18081c220(lVar2,1), lVar2 != 0)) {
            FUN_18081cd10(lVar2,1);
            bVar15 = true;
          }
          uVar5 = 0;
          if (*(short *)(param_2 + 0x1ac) < 1) {
            uVar6 = 9;
          }
          else {
            plVar12 = *(longlong **)(param_2 + 0x78);
            if (plVar12 == (longlong *)(param_2 + 0x78)) {
              uVar6 = 0x1c;
            }
            else {
              lVar13 = plVar12[2];
              uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
              uVar6 = uVar5;
              while ((uVar10 = uVar6, iVar9 = (int)uVar10, iVar9 < 0 || (uVar7 != 0))) {
                plVar12 = (longlong *)*plVar12;
                lVar13 = plVar12[2];
                uVar7 = *(uint *)(lVar13 + 0x7c) & 5;
                uVar6 = (ulonglong)(iVar9 + 1);
                if (uVar7 != 0) {
                  uVar6 = uVar10;
                }
              }
              uVar6 = uVar5;
              if (lVar13 != 0) {
                uVar5 = *(ulonglong *)(lVar13 + 0x58);
              }
            }
          }
          if ((param_6 == '\0') || (lVar2 == 0)) {
            if ((bVar15) && (lVar2 != 0)) goto LAB_1808333bf;
          }
          else if (bVar15) {
LAB_1808333bf:
            FUN_18081ce70(lVar2,1);
          }
          if (((int)uVar6 != 0) && ((int)uVar6 != 9)) {
            return uVar6;
          }
        } while ((uVar5 != 0) && (iVar14 = iVar14 + 1, param_2 = uVar5, iVar14 < param_5));
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}




/* FUN_180833410 @ 0x180833410 */

ulonglong FUN_180833410(longlong param_1,longlong param_2,longlong *param_3,int param_4,
                       undefined8 param_5,longlong param_6,char param_7)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  
  lVar1 = *(longlong *)(param_1 + 0xa8);
  bVar5 = false;
  bVar4 = false;
  if (param_2 == 0) {
    uVar9 = 0x1f;
  }
  else {
    if ((param_7 != '\0') && (lVar1 != 0)) {
      FUN_18081cd10(lVar1,3);
      bVar4 = true;
      FUN_18081cd10(lVar1,1);
      bVar5 = true;
    }
    bVar3 = false;
    if (param_6 == 0) {
      if ((param_7 == '\0') && ((*(uint *)(param_1 + 100) >> 8 & 1) == 0)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      uVar6 = FUN_180865ac0(*(longlong *)(param_1 + 0xa8) + 0x720,&param_6,uVar10);
      uVar9 = (ulonglong)uVar6;
      if (uVar6 != 0) goto LAB_180833661;
      bVar3 = true;
    }
    plVar8 = (longlong *)(param_6 + 8);
    uVar9 = 0;
    *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(param_1 + 0x80);
    *plVar8 = param_1 + 0x78;
    *(longlong **)(param_1 + 0x80) = plVar8;
    **(undefined8 **)(param_6 + 0x10) = plVar8;
    *(short *)(param_1 + 0x1a8) = *(short *)(param_1 + 0x1a8) + 1;
    *(short *)(param_1 + 0x1ac) = *(short *)(param_1 + 0x1ac) + (ushort)(param_4 == 0);
    *(short *)(param_1 + 0x1b0) =
         *(short *)(param_1 + 0x1b0) + (ushort)((param_4 - 1U & 0xfffffffd) == 0);
    plVar8 = (longlong *)(param_6 + 0x20);
    *(undefined8 *)(param_6 + 0x28) = *(undefined8 *)(param_2 + 0x198);
    *plVar8 = param_2 + 400;
    *(longlong **)(param_2 + 0x198) = plVar8;
    **(undefined8 **)(param_6 + 0x28) = plVar8;
    *(short *)(param_2 + 0x1aa) = *(short *)(param_2 + 0x1aa) + 1;
    *(short *)(param_2 + 0x1ae) = *(short *)(param_2 + 0x1ae) + (ushort)(param_4 == 0);
    *(short *)(param_2 + 0x1b2) =
         *(short *)(param_2 + 0x1b2) + (ushort)((param_4 - 1U & 0xfffffffd) == 0);
    *(longlong *)(param_6 + 0x58) = param_2;
    *(longlong *)(param_6 + 0x60) = param_1;
    if (bVar3) {
      FUN_18083f6a0(param_6,1);
    }
    if (param_4 == 1) {
      *(uint *)(param_6 + 0x7c) = *(uint *)(param_6 + 0x7c) | 1;
    }
    else if (param_4 == 2) {
      *(uint *)(param_6 + 0x7c) = *(uint *)(param_6 + 0x7c) | 4;
    }
    else if (param_4 == 3) {
      *(uint *)(param_6 + 0x7c) = *(uint *)(param_6 + 0x7c) | 5;
    }
    uVar7 = uVar9;
    if ((*(short *)(param_1 + 0x1a8) == 1) &&
       (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x10),
       (*(byte *)(lVar2 + 0x7c) & 4) == 0)) {
      uVar7 = *(ulonglong *)(lVar2 + 0x58);
    }
    *(ulonglong *)(param_1 + 0x70) = uVar7;
    *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x107b8) + 0x30) = 1;
    if ((param_7 != '\0') && (lVar1 != 0)) {
      if (bVar4) {
        bVar4 = false;
        FUN_18081ce70(lVar1,3);
      }
      if (bVar5) {
        bVar5 = false;
        FUN_18081ce70(lVar1,1);
      }
    }
    if (param_3 != (longlong *)0x0) {
      *param_3 = param_6;
    }
  }
LAB_180833661:
  if ((bVar5) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,1);
  }
  if ((bVar4) && (lVar1 != 0)) {
    FUN_18081ce70(lVar1,3);
  }
  return uVar9;
}




/* fmod_dspi_get_param @ 0x1808336c0 */

undefined8 fmod_dspi_get_param(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  *(longlong *)(*(longlong *)(param_1 + 0x20) + (longlong)*(int *)(param_1 + 0xc) * 8) = param_2;
  LOCK();
  *(uint *)(param_2 + 0x5c) = *(uint *)(param_2 + 0x5c) | 0x80000;
  UNLOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 8);
    uVar5 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 8) = iVar1;
    lVar2 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(param_1 + 0x18)
                          ,iVar1 * 8 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_dspi.cpp",0x3d1,0);
    if (lVar2 != 0) {
      *(longlong *)(param_1 + 0x18) = lVar2;
      uVar4 = lVar2 + 0xfU & 0xfffffffffffffff0;
      *(ulonglong *)(param_1 + 0x20) = uVar4;
      uVar3 = (int)uVar4 - (int)lVar2;
      if (uVar5 == uVar3) {
        return 0;
      }
      memmove((void *)((ulonglong)uVar3 + lVar2),(void *)((ulonglong)uVar5 + lVar2),
              (longlong)*(int *)(param_1 + 8) << 3);
      return 0;
    }
  }
  return 0x26;
}




/* FUN_180833790 @ 0x180833790 */

undefined8
FUN_180833790(ulonglong *param_1,ulonglong param_2,undefined4 param_3,int param_4,undefined4 param_5
             ,char param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  
  param_1[1] = param_2;
  *(undefined4 *)((longlong)param_1 + 0x1c) = param_3;
  iVar5 = param_4 * *(int *)(param_2 + 0x6d8);
  if ((*param_1 != 0) && (uVar2 = FUN_180838ac0(), (int)uVar2 != 0)) {
    return uVar2;
  }
  if (*(int *)(param_1[1] + 0x107b0) < param_4) {
    lVar3 = FUN_18081b110(param_1[1] + 0x108c8,iVar5 * 4 + 0x40,&DAT_180a6d643,0,0,0,1);
    if (lVar3 == 0) {
      return 0x26;
    }
    uVar4 = lVar3 + 0x1fU & 0xffffffffffffffe0;
    *param_1 = uVar4;
    *(longlong *)(uVar4 + 0x18) = lVar3;
    *(ulonglong *)(*param_1 + 0x10) = *param_1 + 0x20;
    *(undefined4 *)(*param_1 + 8) = 0;
    *(undefined8 *)*param_1 = 0;
  }
  else {
    if ((*(longlong *)(param_2 + 0x107a8) == 0) && (uVar2 = FUN_18081bf10(), (int)uVar2 != 0)) {
      return uVar2;
    }
    puVar1 = *(undefined8 **)(param_2 + 0x107a8);
    *param_1 = (ulonglong)puVar1;
    *(undefined8 *)(param_2 + 0x107a8) = *puVar1;
  }
  *(undefined4 *)((longlong)param_1 + 0x14) = param_5;
  *(int *)(param_1 + 2) = param_4;
  if (param_6 != '\0') {
    memset(*(void **)(*param_1 + 0x10),0,(longlong)iVar5 << 2);
  }
  *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
  return 0;
}




/* FUN_1808338b0 @ 0x1808338b0 */

undefined8 FUN_1808338b0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  
  if (param_2 == (undefined8 *)0x0) {
    return 0x1f;
  }
  uVar10 = param_2[1];
  *(undefined8 *)(param_1 + 0xe8) = *param_2;
  *(undefined8 *)(param_1 + 0xf0) = uVar10;
  uVar10 = param_2[3];
  *(undefined8 *)(param_1 + 0xf8) = param_2[2];
  *(undefined8 *)(param_1 + 0x100) = uVar10;
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar5 = *(undefined4 *)(param_2 + 5);
  uVar6 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  *(undefined4 *)(param_1 + 0x110) = uVar5;
  *(undefined4 *)(param_1 + 0x114) = uVar6;
  uVar4 = *(undefined4 *)(param_2 + 6);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x34);
  uVar6 = *(undefined4 *)(param_2 + 7);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0x3c);
  *(longlong *)(param_1 + 0x68) = param_1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x118) = uVar4;
  *(undefined4 *)(param_1 + 0x11c) = uVar5;
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  *(undefined4 *)(param_1 + 0x124) = uVar7;
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffdfff;
  UNLOCK();
  LOCK();
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xffffffbf;
  UNLOCK();
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  if ((*(uint *)(*(longlong *)(param_1 + 0xa8) + 0x78) & 0x200000) != 0) {
    fmod_dspi_get_param_b(uVar3,0);
  }
  lVar1 = *(longlong *)(param_1 + 0xe8);
  if (lVar1 == 0) goto LAB_1808339ae;
  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(lVar1 + 0xb8);
  pcVar9 = *(code **)(lVar1 + 0x50);
  if (pcVar9 == (code *)0x0) {
    if (*(longlong *)(lVar1 + 0x48) != 0) {
      pcVar9 = FUN_1808327a0;
      goto LAB_18083396a;
    }
  }
  else {
LAB_18083396a:
    *(code **)(param_1 + 0x128) = pcVar9;
  }
  uVar10 = FUN_18081de20(*(undefined8 *)(param_1 + 0xa8),0x100010,param_1,0);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0xe8) + 0x30) != 0) {
    *(longlong *)(param_1 + 0xb0) = param_1;
    uVar10 = (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x30))();
    if ((int)uVar10 != 0) {
      return uVar10;
    }
  }
LAB_1808339ae:
  lVar1 = *(longlong *)(param_1 + 0xe8);
  iVar11 = 0;
  lVar12 = 0;
  while( true ) {
    if (lVar1 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(lVar1 + 0x60);
    }
    if (iVar8 <= iVar11) break;
    piVar2 = *(int **)(lVar12 + *(longlong *)(lVar1 + 0x68));
    if ((*piVar2 == 3) && (piVar2[0xc] == -3)) {
      LOCK();
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 8;
      UNLOCK();
      return 0;
    }
    iVar11 = iVar11 + 1;
    lVar12 = lVar12 + 8;
  }
  return 0;
}




/* FUN_180833a00 @ 0x180833a00 */

undefined8 FUN_180833a00(undefined8 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x41) + 2 < param_2) {
    memset(param_1 + 0x20,0,0x108);
    return 0;
  }
  if (0 < *(int *)((longlong)param_1 + 0x20c)) {
    memset((void *)((longlong)param_1 + 0x104),0,0x104);
    iVar1 = *(int *)((longlong)param_1 + 0x20c);
    puVar2 = (undefined4 *)((longlong)param_1 + 0x10c);
    *(undefined4 *)((longlong)param_1 + 0x20c) = 0;
    lVar3 = 2;
    *(int *)(param_1 + 0x20) = iVar1;
    do {
      fVar4 = (float)iVar1;
      puVar2[-2] = puVar2[-0x23];
      if ((iVar1 < 1) || ((float)puVar2[-0x43] / fVar4 <= 0.0)) {
        puVar2[0x1e] = 0;
        puVar2[-1] = puVar2[-0x22];
        if (0 < iVar1) goto LAB_180833ad4;
LAB_180833af8:
        puVar2[0x1f] = 0;
        *puVar2 = puVar2[-0x21];
        if (0 < iVar1) goto LAB_180833b09;
LAB_180833b2e:
        puVar2[0x20] = 0;
        puVar2[1] = puVar2[-0x20];
        if (0 < iVar1) goto LAB_180833b40;
LAB_180833b6f:
        puVar2[0x21] = 0;
        puVar2[2] = puVar2[-0x1f];
        if (0 < iVar1) goto LAB_180833b81;
LAB_180833bb0:
        puVar2[0x22] = 0;
        puVar2[3] = puVar2[-0x1e];
        if (0 < iVar1) goto LAB_180833bc2;
LAB_180833bf1:
        puVar2[0x23] = 0;
        puVar2[4] = puVar2[-0x1d];
        if (0 < iVar1) goto LAB_180833c03;
LAB_180833c32:
        puVar2[0x24] = 0;
        puVar2[5] = puVar2[-0x1c];
        if (0 < iVar1) goto LAB_180833c44;
LAB_180833c73:
        puVar2[0x25] = 0;
        puVar2[6] = puVar2[-0x1b];
        if (0 < iVar1) goto LAB_180833c85;
LAB_180833cb4:
        puVar2[0x26] = 0;
        puVar2[7] = puVar2[-0x1a];
        if (0 < iVar1) goto LAB_180833cc6;
LAB_180833cf5:
        puVar2[0x27] = 0;
        puVar2[8] = puVar2[-0x19];
        if (0 < iVar1) goto LAB_180833d07;
LAB_180833d36:
        puVar2[0x28] = 0;
        puVar2[9] = puVar2[-0x18];
        if (0 < iVar1) goto LAB_180833d48;
LAB_180833d77:
        puVar2[0x29] = 0;
        puVar2[10] = puVar2[-0x17];
        if (0 < iVar1) goto LAB_180833d89;
LAB_180833db8:
        puVar2[0x2a] = 0;
        puVar2[0xb] = puVar2[-0x16];
        if (0 < iVar1) goto LAB_180833dca;
LAB_180833df6:
        puVar2[0x2b] = 0;
        puVar2[0xc] = puVar2[-0x15];
        if (0 < iVar1) goto LAB_180833e12;
LAB_180833e3d:
        puVar2[0x2c] = 0;
        puVar2[0xd] = puVar2[-0x14];
        if (0 < iVar1) goto LAB_180833e4f;
LAB_180833e6c:
        fVar4 = 0.0;
      }
      else {
        puVar2[0x1e] = SQRT((float)puVar2[-0x43] / fVar4);
        puVar2[-1] = puVar2[-0x22];
LAB_180833ad4:
        if ((float)puVar2[-0x42] / fVar4 <= 0.0) goto LAB_180833af8;
        puVar2[0x1f] = SQRT((float)puVar2[-0x42] / fVar4);
        *puVar2 = puVar2[-0x21];
LAB_180833b09:
        if ((float)puVar2[-0x41] / fVar4 <= 0.0) goto LAB_180833b2e;
        puVar2[0x20] = SQRT((float)puVar2[-0x41] / fVar4);
        puVar2[1] = puVar2[-0x20];
LAB_180833b40:
        if ((float)puVar2[-0x40] / (float)iVar1 <= 0.0) goto LAB_180833b6f;
        puVar2[0x21] = SQRT((float)puVar2[-0x40] / (float)iVar1);
        puVar2[2] = puVar2[-0x1f];
LAB_180833b81:
        if ((float)puVar2[-0x3f] / (float)iVar1 <= 0.0) goto LAB_180833bb0;
        puVar2[0x22] = SQRT((float)puVar2[-0x3f] / (float)iVar1);
        puVar2[3] = puVar2[-0x1e];
LAB_180833bc2:
        if ((float)puVar2[-0x3e] / (float)iVar1 <= 0.0) goto LAB_180833bf1;
        puVar2[0x23] = SQRT((float)puVar2[-0x3e] / (float)iVar1);
        puVar2[4] = puVar2[-0x1d];
LAB_180833c03:
        if ((float)puVar2[-0x3d] / (float)iVar1 <= 0.0) goto LAB_180833c32;
        puVar2[0x24] = SQRT((float)puVar2[-0x3d] / (float)iVar1);
        puVar2[5] = puVar2[-0x1c];
LAB_180833c44:
        if ((float)puVar2[-0x3c] / (float)iVar1 <= 0.0) goto LAB_180833c73;
        puVar2[0x25] = SQRT((float)puVar2[-0x3c] / (float)iVar1);
        puVar2[6] = puVar2[-0x1b];
LAB_180833c85:
        if ((float)puVar2[-0x3b] / (float)iVar1 <= 0.0) goto LAB_180833cb4;
        puVar2[0x26] = SQRT((float)puVar2[-0x3b] / (float)iVar1);
        puVar2[7] = puVar2[-0x1a];
LAB_180833cc6:
        if ((float)puVar2[-0x3a] / (float)iVar1 <= 0.0) goto LAB_180833cf5;
        puVar2[0x27] = SQRT((float)puVar2[-0x3a] / (float)iVar1);
        puVar2[8] = puVar2[-0x19];
LAB_180833d07:
        if ((float)puVar2[-0x39] / (float)iVar1 <= 0.0) goto LAB_180833d36;
        puVar2[0x28] = SQRT((float)puVar2[-0x39] / (float)iVar1);
        puVar2[9] = puVar2[-0x18];
LAB_180833d48:
        if ((float)puVar2[-0x38] / (float)iVar1 <= 0.0) goto LAB_180833d77;
        puVar2[0x29] = SQRT((float)puVar2[-0x38] / (float)iVar1);
        puVar2[10] = puVar2[-0x17];
LAB_180833d89:
        if ((float)puVar2[-0x37] / (float)iVar1 <= 0.0) goto LAB_180833db8;
        puVar2[0x2a] = SQRT((float)puVar2[-0x37] / (float)iVar1);
        puVar2[0xb] = puVar2[-0x16];
LAB_180833dca:
        if ((float)puVar2[-0x36] / (float)iVar1 <= 0.0) goto LAB_180833df6;
        puVar2[0x2b] = SQRT((float)puVar2[-0x36] / (float)iVar1);
        puVar2[0xc] = puVar2[-0x15];
LAB_180833e12:
        if ((float)puVar2[-0x35] / (float)iVar1 <= 0.0) goto LAB_180833e3d;
        puVar2[0x2c] = SQRT((float)puVar2[-0x35] / (float)iVar1);
        puVar2[0xd] = puVar2[-0x14];
LAB_180833e4f:
        if ((float)puVar2[-0x34] / (float)iVar1 <= 0.0) goto LAB_180833e6c;
        fVar4 = SQRT((float)puVar2[-0x34] / (float)iVar1);
      }
      puVar2[0x2d] = fVar4;
      puVar2 = puVar2 + 0x10;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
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
    *param_1 = 0;
    param_1[1] = 0;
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
    *(undefined2 *)((longlong)param_1 + 0x204) = *(undefined2 *)(param_1 + 0x42);
  }
  return 0;
}




/* FUN_180833f00 @ 0x180833f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_180833f00(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
             float param_7,float param_8,int param_9,int param_10,int param_11,float *param_12,
             int *param_13)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  uint uVar9;
  longlong lVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_418 [14];
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  float fStack_3d0;
  float fStack_3cc;
  undefined4 uStack_3c8;
  float fStack_3c4;
  undefined4 uStack_3c0;
  float fStack_3bc;
  undefined8 local_3b8;
  float fStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  float fStack_37c;
  float local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  float fStack_36c;
  ulonglong local_368;
  ulonglong uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  float local_348;
  undefined4 uStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  longlong lStack_320;
  longlong local_318;
  longlong lStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulonglong uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  longlong lStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  
  uVar9 = 0;
  *param_13 = 0;
  fVar14 = DAT_180b26c6c;
  if (1000 < param_9) {
    return 0;
  }
  lVar10 = (longlong)param_10;
  if (param_9 == 1000) {
switchD_180833fb5_caseD_3:
    if (param_11 == 3) {
      memset(param_12,0,(longlong)(param_10 * 2) << 2);
      if (0 < param_10) {
        param_3 = param_3 * _DAT_180a3bbc0;
        lVar7 = lVar10;
        do {
          *param_12 = param_3;
          param_12[lVar10] = param_3;
          param_12 = param_12 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
    }
    else {
      if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
        switch(param_10) {
        case 1:
          fVar14 = param_3 * param_3 * DAT_180b26c6c;
          *(ulonglong *)param_12 =
               CONCAT44(SQRT(param_2 * param_2 + fVar14 + param_6 * param_6 * DAT_180b26b00),
                        SQRT(param_1 * param_1 + fVar14 + param_5 * param_5 * DAT_180b26b00));
          *param_13 = 1;
          return 0;
        case 2:
          fVar14 = param_3 * param_3 * DAT_180b26c6c;
          fVar17 = param_6 * param_6 * DAT_180b26b00;
          *param_12 = SQRT(param_1 * param_1 + fVar14 + param_5 * param_5 * DAT_180b26b00);
          param_12[1] = 0.0;
          param_12[2] = 0.0;
          param_12[3] = SQRT(param_2 * param_2 + fVar14 + fVar17);
          *param_13 = 2;
          return 0;
        default:
          return 0;
        case 4:
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_6 = param_6 * DAT_180b26c6c;
          param_12[2] = param_5 * DAT_180b26c6c;
          param_12[3] = 0.0;
          param_12[4] = 0.0;
          param_12[5] = param_2;
          param_12[6] = 0.0;
          param_12[7] = param_6;
          *param_13 = 4;
          return 0;
        case 6:
          goto switchD_18083628a_caseD_6;
        case 8:
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_12[2] = param_3 * fVar14;
          param_12[3] = param_4 * fVar14;
          param_12[4] = param_5 * fVar14;
          param_12[5] = 0.0;
          fVar17 = DAT_180b26d1c;
          param_12[6] = param_7 * DAT_180b26d1c;
          param_12[7] = 0.0;
          param_12[8] = 0.0;
          param_12[9] = param_2;
          param_12[10] = param_3 * fVar14;
          param_12[0xb] = param_4 * fVar14;
          param_12[0xc] = 0.0;
          param_12[0xd] = param_6 * fVar14;
          param_12[0xe] = 0.0;
          param_12[0xf] = param_8 * fVar17;
          *param_13 = 8;
          return 0;
        case 0xc:
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_12[2] = param_3 * fVar14;
          param_12[3] = param_4 * fVar14;
          param_12[4] = param_5 * fVar14;
          param_12[5] = 0.0;
          fVar17 = DAT_180b26d1c;
          param_12[6] = param_7 * DAT_180b26d1c;
          param_12[7] = 0.0;
          param_12[8] = 0.0;
          param_12[9] = 0.0;
          param_12[10] = 0.0;
          param_12[0xb] = 0.0;
          param_12[0xc] = 0.0;
          param_12[0xd] = param_2;
          param_12[0xe] = param_3 * fVar14;
          param_12[0xf] = param_4 * fVar14;
          param_12[0x10] = 0.0;
          param_12[0x11] = param_6 * fVar14;
          param_12[0x12] = 0.0;
          param_12[0x13] = param_8 * fVar17;
          param_12[0x14] = 0.0;
          param_12[0x15] = 0.0;
          param_12[0x16] = 0.0;
          param_12[0x17] = 0.0;
          *param_13 = 0xc;
          return 0;
        }
      }
      memset(param_12,0,(longlong)(param_10 * 2) << 2);
      if (0 < param_10) {
        do {
          if ((uVar9 & 1) == 0) {
            *param_12 = param_1;
          }
          else {
            param_12[lVar10] = param_2;
          }
          uVar9 = uVar9 + 1;
          param_12 = param_12 + 1;
        } while ((int)uVar9 < param_10);
      }
    }
  }
  else {
    switch(param_9) {
    default:
      goto switchD_180833fb5_caseD_1;
    case 2:
      switch(param_10) {
      case 1:
        *param_12 = SQRT(param_3 * param_3 * DAT_180b26c6c + param_1 * param_1 +
                         param_5 * param_5 * DAT_180b26b00);
        *param_13 = 1;
        return 0;
      case 2:
        fVar17 = param_3 * param_3 * DAT_180b26c6c;
        fVar14 = param_5 * param_5 * DAT_180b26b00;
        *(ulonglong *)param_12 =
             CONCAT44(SQRT(param_2 * param_2 + fVar17 + fVar14),
                      SQRT(param_1 * param_1 + fVar17 + fVar14));
        *param_13 = 2;
        return 0;
      default:
        return 0;
      case 4:
        *param_12 = param_1;
        param_12[1] = 0.0;
        param_12[2] = param_5 * DAT_180b26c6c;
        param_12[3] = 0.0;
        *param_13 = 4;
        return 0;
      case 6:
        *param_12 = param_1;
        param_12[1] = param_2;
        param_12[2] = param_3;
        param_12[3] = param_4;
        param_12[4] = param_5;
        param_12[5] = param_6;
        *param_13 = 6;
        return 0;
      case 8:
        *param_12 = param_1;
        param_12[1] = param_2;
        param_12[2] = param_3;
        param_12[3] = param_4;
        param_12[4] = param_5;
        param_12[5] = param_6;
        param_12[6] = param_7;
        param_12[7] = param_8;
        *param_13 = 8;
        return 0;
      case 0xc:
        *param_12 = param_1;
        param_12[1] = param_2;
        param_12[2] = param_3;
        param_12[3] = param_4;
        param_12[4] = param_5;
        param_12[5] = param_6;
        param_12[6] = param_7;
        param_12[7] = param_8;
        param_12[8] = 0.0;
        param_12[9] = 0.0;
        param_12[10] = 0.0;
        param_12[0xb] = 0.0;
        *param_13 = 0xc;
        return 0;
      }
    case 3:
      goto switchD_180833fb5_caseD_3;
    case 4:
      if (param_11 == 3) {
        memset(param_12,0,(longlong)(param_10 * 4) << 2);
        if (0 < param_10) {
          param_3 = param_3 * _DAT_180a3bbc0;
          lVar7 = lVar10;
          do {
            *param_12 = param_3;
            param_12[lVar10] = param_3;
            param_12 = param_12 + 1;
            lVar7 = lVar7 + -1;
          } while (lVar7 != 0);
        }
      }
      else {
        if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
          switch(param_10) {
          case 1:
            *param_12 = param_1 + param_3;
            param_12[1] = param_2 + param_3;
            param_12[2] = param_5;
            param_12[3] = param_6;
            *param_13 = 1;
            return 0;
          case 2:
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = param_2;
            param_12[4] = param_5;
            param_12[5] = 0.0;
            param_12[6] = 0.0;
            param_12[7] = param_6;
            *param_13 = 2;
            return 0;
          default:
            return 0;
          case 4:
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = param_2;
            param_12[6] = 0.0;
            param_12[7] = 0.0;
            param_12[8] = 0.0;
            param_12[9] = 0.0;
            param_6 = param_6 * DAT_180b26c6c;
            param_12[10] = param_5 * DAT_180b26c6c;
            param_12[0xb] = 0.0;
            param_12[0xc] = 0.0;
            param_12[0xd] = 0.0;
            param_12[0xe] = 0.0;
            param_12[0xf] = param_6;
            *param_13 = 4;
            return 0;
          case 6:
            goto switchD_1808341d8_caseD_6;
          case 8:
            param_4 = param_4 * DAT_180b26b00;
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = param_3 * fVar14;
            param_12[3] = param_4;
            param_12[4] = 0.0;
            param_12[5] = 0.0;
            param_12[6] = param_7 * fVar14;
            param_12[7] = 0.0;
            param_12[8] = 0.0;
            param_12[9] = param_2;
            param_12[10] = param_3 * fVar14;
            param_12[0xb] = param_4;
            param_12[0xc] = 0.0;
            param_12[0xd] = 0.0;
            param_12[0xe] = 0.0;
            param_12[0xf] = param_8 * fVar14;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            param_12[0x12] = 0.0;
            param_12[0x13] = param_4;
            param_12[0x14] = param_5;
            param_12[0x15] = 0.0;
            param_12[0x16] = param_7 * fVar14;
            param_12[0x17] = 0.0;
            param_12[0x18] = 0.0;
            param_12[0x19] = 0.0;
            param_12[0x1a] = 0.0;
            param_12[0x1b] = param_4;
            param_12[0x1c] = 0.0;
            param_12[0x1d] = param_6;
            param_12[0x1e] = 0.0;
            param_12[0x1f] = param_8 * fVar14;
            *param_13 = 8;
            return 0;
          case 0xc:
            param_4 = param_4 * DAT_180b26b00;
            param_8 = param_8 * DAT_180b26c6c;
            param_3 = param_3 * DAT_180b26c6c;
            uStack_3e0 = CONCAT44(param_4,param_3);
            param_7 = param_7 * DAT_180b26c6c;
            *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
            *(ulonglong *)(param_12 + 2) = CONCAT44(param_4,param_3);
            param_12[4] = 0.0;
            param_12[5] = 0.0;
            *(ulonglong *)(param_12 + 6) = (ulonglong)(uint)param_7;
            param_12[8] = 0.0;
            param_12[9] = 0.0;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            *(ulonglong *)(param_12 + 0xc) = (ulonglong)(uint)param_2 << 0x20;
            *(ulonglong *)(param_12 + 0xe) = uStack_3e0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            *(ulonglong *)(param_12 + 0x12) = (ulonglong)(uint)param_8 << 0x20;
            param_12[0x14] = 0.0;
            param_12[0x15] = 0.0;
            param_12[0x16] = 0.0;
            param_12[0x17] = 0.0;
            param_12[0x18] = 0.0;
            param_12[0x19] = 0.0;
            *(ulonglong *)(param_12 + 0x1a) = (ulonglong)(uint)param_4 << 0x20;
            *(ulonglong *)(param_12 + 0x1c) = (ulonglong)(uint)param_5;
            *(ulonglong *)(param_12 + 0x1e) = (ulonglong)(uint)param_7;
            param_12[0x20] = 0.0;
            param_12[0x21] = 0.0;
            param_12[0x22] = 0.0;
            param_12[0x23] = 0.0;
            param_12[0x24] = 0.0;
            param_12[0x25] = 0.0;
            *(ulonglong *)(param_12 + 0x26) = (ulonglong)(uint)param_4 << 0x20;
            *(ulonglong *)(param_12 + 0x28) = (ulonglong)(uint)param_6 << 0x20;
            *(ulonglong *)(param_12 + 0x2a) = (ulonglong)(uint)param_8 << 0x20;
            param_12[0x2c] = 0.0;
            param_12[0x2d] = 0.0;
            param_12[0x2e] = 0.0;
            param_12[0x2f] = 0.0;
            *param_13 = 0xc;
            return 0;
          }
        }
        memset(param_12,0,(longlong)(param_10 * 4) << 2);
        if (0 < param_10) {
          do {
            if ((uVar9 & 1) == 0) {
              *param_12 = param_1;
            }
            else {
              param_12[lVar10] = param_2;
            }
            uVar9 = uVar9 + 1;
            param_12 = param_12 + 1;
          } while ((int)uVar9 < param_10);
        }
      }
      break;
    case 5:
      if (param_11 == 3) {
        memset(param_12,0,(longlong)(param_10 * 5) << 2);
        if (0 < param_10) {
          pfVar6 = param_12 + param_10 * 2;
          for (; lVar10 != 0; lVar10 = lVar10 + -1) {
            *pfVar6 = param_3;
            pfVar6 = pfVar6 + 1;
          }
        }
      }
      else {
        if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
          switch(param_10) {
          case 1:
            *param_12 = param_1;
            param_12[1] = param_2;
            param_12[2] = param_3;
            param_12[3] = param_5;
            param_12[4] = param_6;
            *param_13 = 1;
            return 0;
          case 2:
            param_3 = param_3 * DAT_180b26c6c;
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = param_2;
            param_12[4] = param_3;
            param_12[5] = param_3;
            param_12[6] = param_5;
            param_12[7] = 0.0;
            param_12[8] = 0.0;
            param_12[9] = param_6;
            *param_13 = 2;
            return 0;
          default:
            return 0;
          case 4:
            param_3 = param_3 * DAT_180b26c6c;
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = param_2;
            param_12[6] = 0.0;
            param_12[7] = 0.0;
            param_12[8] = param_3;
            param_12[9] = param_3;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            param_12[0xc] = 0.0;
            param_12[0xd] = 0.0;
            param_12[0xe] = param_5;
            param_12[0xf] = 0.0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            param_12[0x12] = 0.0;
            param_12[0x13] = param_6;
            *param_13 = 4;
            return 0;
          case 6:
            goto switchD_1808347d1_caseD_6;
          case 8:
            param_7 = param_7 * DAT_180b26c6c;
            param_8 = param_8 * DAT_180b26c6c;
            uStack_3e0 = (ulonglong)(uint)param_8 << 0x20;
            *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = 0.0;
            *(ulonglong *)(param_12 + 6) = (ulonglong)(uint)param_7;
            *(ulonglong *)(param_12 + 8) = (ulonglong)(uint)param_2 << 0x20;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            param_12[0xc] = 0.0;
            param_12[0xd] = 0.0;
            *(ulonglong *)(param_12 + 0xe) = uStack_3e0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            *(ulonglong *)(param_12 + 0x12) = (ulonglong)(uint)param_3;
            param_12[0x14] = 0.0;
            param_12[0x15] = 0.0;
            param_12[0x16] = 0.0;
            param_12[0x17] = 0.0;
            param_12[0x18] = 0.0;
            param_12[0x19] = 0.0;
            param_12[0x1a] = 0.0;
            param_12[0x1b] = 0.0;
            *(ulonglong *)(param_12 + 0x1c) = (ulonglong)(uint)param_5;
            *(ulonglong *)(param_12 + 0x1e) = (ulonglong)(uint)param_7;
            param_12[0x20] = 0.0;
            param_12[0x21] = 0.0;
            param_12[0x22] = 0.0;
            param_12[0x23] = 0.0;
            *(ulonglong *)(param_12 + 0x24) = (ulonglong)(uint)param_6 << 0x20;
            *(ulonglong *)(param_12 + 0x26) = (ulonglong)(uint)param_8 << 0x20;
            *param_13 = 8;
            return 0;
          case 0xc:
            param_7 = param_7 * DAT_180b26c6c;
            param_8 = param_8 * DAT_180b26c6c;
            *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = 0.0;
            *(ulonglong *)(param_12 + 6) = (ulonglong)(uint)param_7;
            param_12[8] = 0.0;
            param_12[9] = 0.0;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            *(ulonglong *)(param_12 + 0xc) = (ulonglong)(uint)param_2 << 0x20;
            param_12[0xe] = 0.0;
            param_12[0xf] = 0.0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            *(ulonglong *)(param_12 + 0x12) = (ulonglong)(uint)param_8 << 0x20;
            param_12[0x14] = 0.0;
            param_12[0x15] = 0.0;
            param_12[0x16] = 0.0;
            param_12[0x17] = 0.0;
            param_12[0x18] = 0.0;
            param_12[0x19] = 0.0;
            *(ulonglong *)(param_12 + 0x1a) = (ulonglong)(uint)param_3;
            param_12[0x1c] = 0.0;
            param_12[0x1d] = 0.0;
            param_12[0x1e] = 0.0;
            param_12[0x1f] = 0.0;
            param_12[0x20] = 0.0;
            param_12[0x21] = 0.0;
            param_12[0x22] = 0.0;
            param_12[0x23] = 0.0;
            param_12[0x24] = 0.0;
            param_12[0x25] = 0.0;
            param_12[0x26] = 0.0;
            param_12[0x27] = 0.0;
            *(ulonglong *)(param_12 + 0x28) = (ulonglong)(uint)param_5;
            *(ulonglong *)(param_12 + 0x2a) = (ulonglong)(uint)param_7;
            param_12[0x2c] = 0.0;
            param_12[0x2d] = 0.0;
            param_12[0x2e] = 0.0;
            param_12[0x2f] = 0.0;
            param_12[0x30] = 0.0;
            param_12[0x31] = 0.0;
            param_12[0x32] = 0.0;
            param_12[0x33] = 0.0;
            *(ulonglong *)(param_12 + 0x34) = (ulonglong)(uint)param_6 << 0x20;
            *(ulonglong *)(param_12 + 0x36) = (ulonglong)(uint)param_8 << 0x20;
            param_12[0x38] = 0.0;
            param_12[0x39] = 0.0;
            param_12[0x3a] = 0.0;
            param_12[0x3b] = 0.0;
            *param_13 = 0xc;
            return 0;
          }
        }
        memset(param_12,0,(longlong)(param_10 * 5) << 2);
        if (0 < param_10) {
          do {
            if ((uVar9 & 1) == 0) {
              *param_12 = param_1;
            }
            else {
              param_12[lVar10] = param_2;
            }
            uVar9 = uVar9 + 1;
            param_12 = param_12 + 1;
          } while ((int)uVar9 < param_10);
        }
      }
      break;
    case 6:
      if (param_11 == 3) {
        iVar5 = param_10 * 6;
LAB_1808359e1:
        memset(param_12,0,(longlong)iVar5 << 2);
        if (0 < param_10) {
          pfVar6 = param_12 + param_10 * 2;
          for (; lVar10 != 0; lVar10 = lVar10 + -1) {
            *pfVar6 = param_3;
            pfVar6 = pfVar6 + 1;
          }
        }
      }
      else {
        if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
          switch(param_10) {
          case 1:
            *param_12 = param_1;
            param_12[1] = param_2;
            param_12[2] = param_3;
            param_12[3] = param_4;
            param_12[4] = param_5;
            param_12[5] = param_6;
            *param_13 = 1;
            return 0;
          case 2:
            param_3 = param_3 * DAT_180b26c6c;
            param_4 = param_4 * DAT_180b26c6c;
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = param_2;
            param_12[4] = param_3;
            param_12[5] = param_3;
            param_12[6] = param_4;
            param_12[7] = param_4;
            param_12[8] = param_5;
            param_12[9] = 0.0;
            param_12[10] = 0.0;
            param_12[0xb] = param_6;
            *param_13 = 2;
            return 0;
          default:
            return 0;
          case 4:
            param_3 = param_3 * DAT_180b26c6c;
            param_4 = param_4 * DAT_180b26c6c;
            *param_12 = param_1;
            param_12[1] = 0.0;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = param_2;
            param_12[6] = 0.0;
            param_12[7] = 0.0;
            param_12[8] = param_3;
            param_12[9] = param_3;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            param_12[0xc] = param_4;
            param_12[0xd] = param_4;
            param_12[0xe] = 0.0;
            param_12[0xf] = 0.0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            param_12[0x12] = param_5;
            param_12[0x13] = 0.0;
            param_12[0x14] = 0.0;
            param_12[0x15] = 0.0;
            param_12[0x16] = 0.0;
            param_12[0x17] = param_6;
            *param_13 = 4;
            return 0;
          case 6:
            goto switchD_180834eb5_caseD_6;
          case 8:
            param_7 = param_7 * DAT_180b26c6c;
            uStack_3e0 = (ulonglong)(uint)(param_8 * DAT_180b26c6c) << 0x20;
            local_368 = (ulonglong)(uint)param_6 << 0x20;
            uStack_360 = (ulonglong)(uint)(param_8 * DAT_180b26c6c) << 0x20;
            *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
            param_12[2] = 0.0;
            param_12[3] = 0.0;
            param_12[4] = 0.0;
            param_12[5] = 0.0;
            *(ulonglong *)(param_12 + 6) = (ulonglong)(uint)param_7;
            *(ulonglong *)(param_12 + 8) = (ulonglong)(uint)param_2 << 0x20;
            param_12[10] = 0.0;
            param_12[0xb] = 0.0;
            param_12[0xc] = 0.0;
            param_12[0xd] = 0.0;
            *(ulonglong *)(param_12 + 0xe) = uStack_3e0;
            param_12[0x10] = 0.0;
            param_12[0x11] = 0.0;
            *(ulonglong *)(param_12 + 0x12) = (ulonglong)(uint)param_3;
            param_12[0x14] = 0.0;
            param_12[0x15] = 0.0;
            param_12[0x16] = 0.0;
            param_12[0x17] = 0.0;
            param_12[0x18] = 0.0;
            param_12[0x19] = 0.0;
            *(ulonglong *)(param_12 + 0x1a) = (ulonglong)(uint)param_4 << 0x20;
            param_12[0x1c] = 0.0;
            param_12[0x1d] = 0.0;
            param_12[0x1e] = 0.0;
            param_12[0x1f] = 0.0;
            param_12[0x20] = 0.0;
            param_12[0x21] = 0.0;
            param_12[0x22] = 0.0;
            param_12[0x23] = 0.0;
            *(ulonglong *)(param_12 + 0x24) = (ulonglong)(uint)param_5;
            *(ulonglong *)(param_12 + 0x26) = (ulonglong)(uint)param_7;
            param_12[0x28] = 0.0;
            param_12[0x29] = 0.0;
            param_12[0x2a] = 0.0;
            param_12[0x2b] = 0.0;
            *(ulonglong *)(param_12 + 0x2c) = local_368;
            *(ulonglong *)(param_12 + 0x2e) = uStack_360;
            *param_13 = 8;
            return 0;
          case 0xc:
            local_418[1] = 0.0;
            local_418[2] = 0.0;
            lVar10 = 2;
            local_418[3] = 0.0;
            local_418[4] = 0.0;
            local_418[6] = param_7 * DAT_180b26c6c;
            fStack_340 = param_7 * DAT_180b26c6c;
            fStack_3cc = param_8 * DAT_180b26c6c;
            local_418[0] = param_1;
            local_418[0xd] = param_2;
            fStack_3b0 = param_3;
            fStack_37c = param_4;
            local_348 = param_5;
            local_418[5] = 0.0;
            local_418[7] = 0.0;
            local_418[8] = 0.0;
            local_418[9] = 0.0;
            local_418[10] = 0.0;
            local_418[0xb] = 0.0;
            local_418[0xc] = 0.0;
            uStack_3e0 = 0;
            local_3d8 = 0;
            fStack_3d0 = 0.0;
            uStack_3c8 = 0;
            fStack_3c4 = 0.0;
            uStack_3c0 = 0;
            fStack_3bc = 0.0;
            local_3b8 = 0;
            fStack_3ac = 0.0;
            fStack_3a8 = 0.0;
            uStack_3a4 = 0;
            uStack_3a0 = 0;
            uStack_39c = 0;
            local_398 = 0;
            uStack_394 = 0;
            fStack_390 = 0.0;
            fStack_38c = 0.0;
            local_388 = 0.0;
            uStack_384 = 0;
            uStack_380 = 0;
            local_378 = 0.0;
            uStack_374 = 0;
            uStack_370 = 0;
            fStack_36c = 0.0;
            local_368 = 0;
            uStack_360 = 0;
            local_358 = 0;
            uStack_350 = 0;
            uStack_344 = 0;
            uStack_33c = 0;
            local_338 = 0;
            uStack_330 = 0;
            local_328 = 0;
            lStack_320 = 0;
            local_318 = (ulonglong)(uint)param_6 << 0x20;
            lStack_310 = (ulonglong)(uint)(param_8 * DAT_180b26c6c) << 0x20;
            local_308 = 0;
            uStack_300 = 0;
            pfVar6 = local_418;
            do {
              pfVar8 = param_12;
              pfVar11 = pfVar6;
              uVar1 = *(ulonglong *)(pfVar11 + 2);
              uVar2 = *(ulonglong *)(pfVar11 + 4);
              uVar3 = *(ulonglong *)(pfVar11 + 6);
              *(ulonglong *)pfVar8 = *(ulonglong *)pfVar11;
              *(ulonglong *)(pfVar8 + 2) = uVar1;
              uVar1 = *(ulonglong *)(pfVar11 + 8);
              uVar4 = *(ulonglong *)(pfVar11 + 10);
              *(ulonglong *)(pfVar8 + 4) = uVar2;
              *(ulonglong *)(pfVar8 + 6) = uVar3;
              uVar2 = *(ulonglong *)(pfVar11 + 0xc);
              uVar3 = *(ulonglong *)(pfVar11 + 0xe);
              *(ulonglong *)(pfVar8 + 8) = uVar1;
              *(ulonglong *)(pfVar8 + 10) = uVar4;
              uVar1 = *(ulonglong *)(pfVar11 + 0x10);
              uVar4 = *(ulonglong *)(pfVar11 + 0x12);
              *(ulonglong *)(pfVar8 + 0xc) = uVar2;
              *(ulonglong *)(pfVar8 + 0xe) = uVar3;
              uVar2 = *(ulonglong *)(pfVar11 + 0x14);
              uVar3 = *(ulonglong *)(pfVar11 + 0x16);
              *(ulonglong *)(pfVar8 + 0x10) = uVar1;
              *(ulonglong *)(pfVar8 + 0x12) = uVar4;
              uVar1 = *(ulonglong *)(pfVar11 + 0x18);
              uVar4 = *(ulonglong *)(pfVar11 + 0x1a);
              *(ulonglong *)(pfVar8 + 0x14) = uVar2;
              *(ulonglong *)(pfVar8 + 0x16) = uVar3;
              uVar2 = *(ulonglong *)(pfVar11 + 0x1c);
              uVar3 = *(ulonglong *)(pfVar11 + 0x1e);
              *(ulonglong *)(pfVar8 + 0x18) = uVar1;
              *(ulonglong *)(pfVar8 + 0x1a) = uVar4;
              *(ulonglong *)(pfVar8 + 0x1c) = uVar2;
              *(ulonglong *)(pfVar8 + 0x1e) = uVar3;
              lVar10 = lVar10 + -1;
              pfVar6 = pfVar11 + 0x20;
              param_12 = pfVar8 + 0x20;
            } while (lVar10 != 0);
            uVar1 = *(ulonglong *)(pfVar11 + 0x22);
            uVar2 = *(ulonglong *)(pfVar11 + 0x24);
            uVar3 = *(ulonglong *)(pfVar11 + 0x26);
            *(ulonglong *)(pfVar8 + 0x20) = *(ulonglong *)(pfVar11 + 0x20);
            *(ulonglong *)(pfVar8 + 0x22) = uVar1;
            *(ulonglong *)(pfVar8 + 0x24) = uVar2;
            *(ulonglong *)(pfVar8 + 0x26) = uVar3;
            *param_13 = 0xc;
            return 0;
          }
        }
        memset(param_12,0,(longlong)(param_10 * 6) << 2);
        if (0 < param_10) {
          do {
            if ((uVar9 & 1) == 0) {
              *param_12 = param_1;
            }
            else {
              param_12[lVar10] = param_2;
            }
            uVar9 = uVar9 + 1;
            param_12 = param_12 + 1;
          } while ((int)uVar9 < param_10);
        }
      }
      break;
    case 7:
      if (param_11 == 3) {
        iVar5 = param_10 * 8;
        goto LAB_1808359e1;
      }
      if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
        switch(param_10) {
        case 1:
          *param_12 = param_1;
          param_12[1] = param_2;
          param_12[2] = param_3;
          param_12[3] = param_4;
          param_12[4] = param_5;
          param_12[5] = param_6;
          param_12[6] = param_7;
          param_12[7] = param_8;
          *param_13 = 1;
          return 0;
        case 2:
          param_3 = param_3 * DAT_180b26c6c;
          param_4 = param_4 * DAT_180b26c6c;
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_12[2] = 0.0;
          param_12[3] = param_2;
          param_12[4] = param_3;
          param_12[5] = param_3;
          param_12[6] = param_4;
          param_12[7] = param_4;
          param_12[8] = param_5;
          param_12[9] = 0.0;
          param_12[10] = 0.0;
          param_12[0xb] = param_6;
          param_12[0xc] = param_7;
          param_12[0xd] = 0.0;
          param_12[0xe] = 0.0;
          param_12[0xf] = param_8;
          *param_13 = 2;
          return 0;
        default:
          return 0;
        case 4:
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_12[2] = 0.0;
          param_12[3] = 0.0;
          param_12[4] = 0.0;
          param_12[5] = param_2;
          param_12[6] = 0.0;
          param_12[7] = 0.0;
          param_12[8] = param_3 * fVar14;
          param_12[9] = param_3 * fVar14;
          param_12[10] = 0.0;
          param_12[0xb] = 0.0;
          param_12[0xc] = param_4 * fVar14;
          param_12[0xd] = param_4 * fVar14;
          param_12[0xe] = 0.0;
          param_12[0xf] = 0.0;
          param_12[0x10] = 0.0;
          param_12[0x11] = 0.0;
          param_12[0x12] = param_5 * fVar14;
          param_12[0x13] = 0.0;
          param_12[0x14] = 0.0;
          param_12[0x15] = 0.0;
          param_12[0x16] = 0.0;
          param_12[0x17] = param_6 * fVar14;
          param_12[0x18] = 0.0;
          param_12[0x19] = 0.0;
          param_12[0x1a] = param_7 * fVar14;
          param_12[0x1b] = 0.0;
          param_12[0x1c] = 0.0;
          param_12[0x1d] = 0.0;
          param_12[0x1e] = 0.0;
          param_12[0x1f] = param_8 * fVar14;
          *param_13 = 4;
          return 0;
        case 6:
          if (param_11 == 2) {
            local_418[7] = 0.0;
            fStack_3a8 = 0.0;
            fStack_37c = param_7 * DAT_180b26c6c;
            local_378 = 0.0;
            fStack_36c = 0.0;
            fStack_3ac = param_5;
            fStack_390 = param_6;
            uStack_3e0 = 0;
            fStack_3c4 = 0.0;
            fStack_38c = 0.0;
            local_368 = (ulonglong)(uint)(param_8 * DAT_180b26c6c);
            uStack_360 = (ulonglong)(uint)(param_8 * DAT_180b26c6c);
            local_418[8] = param_2;
            local_418[0xd] = param_3;
            fStack_3bc = param_4;
          }
          else {
            local_418[8] = 0.0;
            fStack_3ac = 0.0;
            local_378 = param_7 * DAT_180b26c6c;
            fStack_36c = param_8 * DAT_180b26c6c;
            fStack_3a8 = param_5;
            fStack_38c = param_6;
            local_418[0xd] = 0.0;
            uStack_3e0 = (ulonglong)(uint)param_3;
            fStack_3bc = 0.0;
            fStack_390 = 0.0;
            fStack_37c = 0.0;
            local_368 = 0;
            uStack_360 = (ulonglong)(uint)fStack_36c << 0x20;
            local_418[7] = param_2;
            fStack_3c4 = param_4;
          }
          local_388 = param_7 * DAT_180b26c6c;
          *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
          param_12[2] = 0.0;
          param_12[3] = 0.0;
          param_12[4] = 0.0;
          param_12[5] = 0.0;
          *(ulonglong *)(param_12 + 6) = (ulonglong)(uint)local_418[7] << 0x20;
          *(ulonglong *)(param_12 + 8) = (ulonglong)(uint)local_418[8];
          param_12[10] = 0.0;
          param_12[0xb] = 0.0;
          *(ulonglong *)(param_12 + 0xc) = (ulonglong)(uint)local_418[0xd] << 0x20;
          *(ulonglong *)(param_12 + 0xe) = uStack_3e0;
          param_12[0x10] = 0.0;
          param_12[0x11] = 0.0;
          param_12[0x12] = 0.0;
          param_12[0x13] = 0.0;
          *(ulonglong *)(param_12 + 0x14) = (ulonglong)(uint)fStack_3c4 << 0x20;
          *(ulonglong *)(param_12 + 0x16) = (ulonglong)(uint)fStack_3bc << 0x20;
          param_12[0x18] = 0.0;
          param_12[0x19] = 0.0;
          *(ulonglong *)(param_12 + 0x1a) = (ulonglong)(uint)fStack_3ac << 0x20;
          *(ulonglong *)(param_12 + 0x1c) = (ulonglong)(uint)fStack_3a8;
          param_12[0x1e] = 0.0;
          param_12[0x1f] = 0.0;
          param_12[0x20] = 0.0;
          param_12[0x21] = 0.0;
          *(ulonglong *)(param_12 + 0x22) = CONCAT44(fStack_38c,fStack_390);
          *(ulonglong *)(param_12 + 0x24) = (ulonglong)(uint)local_388;
          *(ulonglong *)(param_12 + 0x26) = (ulonglong)(uint)fStack_37c << 0x20;
          *(ulonglong *)(param_12 + 0x28) = (ulonglong)(uint)local_378;
          *(ulonglong *)(param_12 + 0x2a) = (ulonglong)(uint)fStack_36c << 0x20;
          *(ulonglong *)(param_12 + 0x2c) = local_368;
          *(ulonglong *)(param_12 + 0x2e) = uStack_360;
          *param_13 = 6;
          return 0;
        case 8:
          local_418[0] = param_1;
          local_418[4] = 0.0;
          local_418[5] = 0.0;
          local_418[6] = 0.0;
          local_418[7] = 0.0;
          local_418[0xc] = 0.0;
          local_418[0xd] = 0.0;
          uStack_3e0 = 0;
          uStack_3c8 = 0;
          fStack_3c4 = 0.0;
          uStack_3c0 = 0;
          fStack_3bc = 0.0;
          lVar10 = 2;
          fStack_3a8 = 0.0;
          uStack_3a4 = 0;
          uStack_3a0 = 0;
          uStack_39c = 0;
          local_378 = 0.0;
          uStack_374 = 0;
          uStack_370 = 0;
          fStack_36c = 0.0;
          local_358 = 0;
          uStack_350 = 0;
          fStack_340 = param_7;
          local_418[9] = param_2;
          fStack_3d0 = param_3;
          fStack_3ac = param_4;
          local_388 = param_5;
          local_418[1] = 0.0;
          local_418[2] = 0.0;
          local_418[3] = 0.0;
          local_418[8] = 0.0;
          local_418[10] = 0.0;
          local_418[0xb] = 0.0;
          local_3d8 = 0;
          fStack_3cc = 0.0;
          local_3b8 = 0;
          fStack_3b0 = 0.0;
          local_398 = 0;
          uStack_394 = 0;
          fStack_390 = 0.0;
          fStack_38c = 0.0;
          uStack_384 = 0;
          uStack_380 = 0;
          fStack_37c = 0.0;
          local_368 = (ulonglong)(uint)param_6 << 0x20;
          uStack_360 = 0;
          local_348 = 0.0;
          uStack_344 = 0;
          uStack_33c = 0;
          local_338 = 0;
          uStack_330 = 0;
          local_328 = 0;
          lStack_320 = (ulonglong)(uint)param_8 << 0x20;
          pfVar6 = local_418;
          break;
        case 0xc:
          local_418[0] = param_1;
          local_418[4] = 0.0;
          local_418[5] = 0.0;
          local_418[6] = 0.0;
          local_418[7] = 0.0;
          local_3d8 = 0;
          fStack_3d0 = 0.0;
          fStack_3cc = 0.0;
          fStack_3a8 = 0.0;
          uStack_3a4 = 0;
          uStack_3a0 = 0;
          uStack_39c = 0;
          lVar10 = 3;
          local_378 = 0.0;
          uStack_374 = 0;
          uStack_370 = 0;
          fStack_36c = 0.0;
          local_358 = 0;
          uStack_350 = 0;
          local_338 = 0;
          uStack_330 = 0;
          local_308 = 0;
          uStack_300 = 0;
          local_2c8 = 0;
          uStack_2c0 = 0;
          local_418[0xd] = param_2;
          fStack_3b0 = param_3;
          fStack_37c = param_4;
          local_348 = param_5;
          local_418[1] = 0.0;
          local_418[2] = 0.0;
          local_418[3] = 0.0;
          local_418[8] = 0.0;
          local_418[9] = 0.0;
          local_418[10] = 0.0;
          local_418[0xb] = 0.0;
          local_418[0xc] = 0.0;
          uStack_3e0 = 0;
          uStack_3c8 = 0;
          fStack_3c4 = 0.0;
          uStack_3c0 = 0;
          fStack_3bc = 0.0;
          local_3b8 = 0;
          fStack_3ac = 0.0;
          local_398 = 0;
          uStack_394 = 0;
          fStack_390 = 0.0;
          fStack_38c = 0.0;
          local_388 = 0.0;
          uStack_384 = 0;
          uStack_380 = 0;
          local_368 = 0;
          uStack_360 = 0;
          uStack_344 = 0;
          fStack_340 = 0.0;
          uStack_33c = 0;
          local_328 = 0;
          lStack_320 = 0;
          local_318 = (ulonglong)(uint)param_6 << 0x20;
          lStack_310 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = (ulonglong)(uint)param_7;
          local_2d8 = 0;
          uStack_2d0 = 0;
          local_2b8 = 0;
          lStack_2b0 = (ulonglong)(uint)param_8 << 0x20;
          local_2a8 = 0;
          uStack_2a0 = 0;
          pfVar6 = local_418;
          do {
            uVar1 = *(ulonglong *)(pfVar6 + 2);
            uVar2 = *(ulonglong *)(pfVar6 + 4);
            uVar3 = *(ulonglong *)(pfVar6 + 6);
            *(ulonglong *)param_12 = *(ulonglong *)pfVar6;
            *(ulonglong *)(param_12 + 2) = uVar1;
            uVar1 = *(ulonglong *)(pfVar6 + 8);
            uVar4 = *(ulonglong *)(pfVar6 + 10);
            *(ulonglong *)(param_12 + 4) = uVar2;
            *(ulonglong *)(param_12 + 6) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0xc);
            uVar3 = *(ulonglong *)(pfVar6 + 0xe);
            *(ulonglong *)(param_12 + 8) = uVar1;
            *(ulonglong *)(param_12 + 10) = uVar4;
            uVar1 = *(ulonglong *)(pfVar6 + 0x10);
            uVar4 = *(ulonglong *)(pfVar6 + 0x12);
            *(ulonglong *)(param_12 + 0xc) = uVar2;
            *(ulonglong *)(param_12 + 0xe) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0x14);
            uVar3 = *(ulonglong *)(pfVar6 + 0x16);
            *(ulonglong *)(param_12 + 0x10) = uVar1;
            *(ulonglong *)(param_12 + 0x12) = uVar4;
            uVar1 = *(ulonglong *)(pfVar6 + 0x18);
            uVar4 = *(ulonglong *)(pfVar6 + 0x1a);
            *(ulonglong *)(param_12 + 0x14) = uVar2;
            *(ulonglong *)(param_12 + 0x16) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0x1c);
            uVar3 = *(ulonglong *)(pfVar6 + 0x1e);
            *(ulonglong *)(param_12 + 0x18) = uVar1;
            *(ulonglong *)(param_12 + 0x1a) = uVar4;
            *(ulonglong *)(param_12 + 0x1c) = uVar2;
            *(ulonglong *)(param_12 + 0x1e) = uVar3;
            lVar10 = lVar10 + -1;
            pfVar6 = pfVar6 + 0x20;
            param_12 = param_12 + 0x20;
          } while (lVar10 != 0);
          *param_13 = 0xc;
          return 0;
        }
        do {
          uVar1 = *(ulonglong *)(pfVar6 + 2);
          uVar2 = *(ulonglong *)(pfVar6 + 4);
          uVar3 = *(ulonglong *)(pfVar6 + 6);
          *(ulonglong *)param_12 = *(ulonglong *)pfVar6;
          *(ulonglong *)(param_12 + 2) = uVar1;
          uVar1 = *(ulonglong *)(pfVar6 + 8);
          uVar4 = *(ulonglong *)(pfVar6 + 10);
          *(ulonglong *)(param_12 + 4) = uVar2;
          *(ulonglong *)(param_12 + 6) = uVar3;
          uVar2 = *(ulonglong *)(pfVar6 + 0xc);
          uVar3 = *(ulonglong *)(pfVar6 + 0xe);
          *(ulonglong *)(param_12 + 8) = uVar1;
          *(ulonglong *)(param_12 + 10) = uVar4;
          uVar1 = *(ulonglong *)(pfVar6 + 0x10);
          uVar4 = *(ulonglong *)(pfVar6 + 0x12);
          *(ulonglong *)(param_12 + 0xc) = uVar2;
          *(ulonglong *)(param_12 + 0xe) = uVar3;
          uVar2 = *(ulonglong *)(pfVar6 + 0x14);
          uVar3 = *(ulonglong *)(pfVar6 + 0x16);
          *(ulonglong *)(param_12 + 0x10) = uVar1;
          *(ulonglong *)(param_12 + 0x12) = uVar4;
          uVar1 = *(ulonglong *)(pfVar6 + 0x18);
          uVar4 = *(ulonglong *)(pfVar6 + 0x1a);
          *(ulonglong *)(param_12 + 0x14) = uVar2;
          *(ulonglong *)(param_12 + 0x16) = uVar3;
          uVar2 = *(ulonglong *)(pfVar6 + 0x1c);
          uVar3 = *(ulonglong *)(pfVar6 + 0x1e);
          *(ulonglong *)(param_12 + 0x18) = uVar1;
          *(ulonglong *)(param_12 + 0x1a) = uVar4;
          *(ulonglong *)(param_12 + 0x1c) = uVar2;
          *(ulonglong *)(param_12 + 0x1e) = uVar3;
          lVar10 = lVar10 + -1;
          pfVar6 = pfVar6 + 0x20;
          param_12 = param_12 + 0x20;
        } while (lVar10 != 0);
        *param_13 = 8;
        return 0;
      }
      memset(param_12,0,(longlong)(param_10 * 8) << 2);
      if (0 < param_10) {
        do {
          if ((uVar9 & 1) == 0) {
            *param_12 = param_1;
          }
          else {
            param_12[lVar10] = param_2;
          }
          uVar9 = uVar9 + 1;
          param_12 = param_12 + 1;
        } while ((int)uVar9 < param_10);
      }
      break;
    case 8:
      if (param_11 == 3) {
        iVar5 = param_10 * 0xc;
        goto LAB_1808359e1;
      }
      if ((param_11 != 4) && ((param_10 < 9 || (param_10 == 0xc)))) {
        switch(param_10) {
        case 1:
          *param_12 = param_1;
          param_12[1] = param_2;
          param_12[2] = param_3;
          param_12[3] = param_4;
          param_12[4] = param_5;
          param_12[5] = param_6;
          param_12[6] = param_7;
          param_12[7] = param_8;
          param_12[8] = 0.0;
          param_12[9] = 0.0;
          param_12[10] = 0.0;
          param_12[0xb] = 0.0;
          *param_13 = 1;
          return 0;
        case 2:
          param_3 = param_3 * DAT_180b26c6c;
          param_4 = param_4 * DAT_180b26c6c;
          *param_12 = param_1;
          param_12[1] = 0.0;
          param_12[2] = 0.0;
          param_12[3] = param_2;
          param_12[4] = param_3;
          param_12[5] = param_3;
          param_12[6] = param_4;
          param_12[7] = param_4;
          param_12[8] = param_5;
          param_12[9] = 0.0;
          param_12[10] = 0.0;
          param_12[0xb] = param_6;
          param_12[0xc] = param_7;
          param_12[0xd] = 0.0;
          param_12[0xe] = 0.0;
          param_12[0xf] = param_8;
          param_12[0x10] = 0.0;
          param_12[0x11] = 0.0;
          param_12[0x12] = 0.0;
          param_12[0x13] = 0.0;
          param_12[0x14] = 0.0;
          param_12[0x15] = 0.0;
          param_12[0x16] = 0.0;
          param_12[0x17] = 0.0;
          *param_13 = 2;
          return 0;
        default:
          return 0;
        case 4:
          param_7 = param_7 * DAT_180b26c6c;
          param_8 = param_8 * DAT_180b26c6c;
          param_3 = param_3 * DAT_180b26c6c;
          param_4 = param_4 * DAT_180b26c6c;
          param_5 = param_5 * DAT_180b26c6c;
          param_6 = param_6 * DAT_180b26c6c;
          *(ulonglong *)param_12 = (ulonglong)(uint)param_1;
          param_12[2] = 0.0;
          param_12[3] = 0.0;
          *(ulonglong *)(param_12 + 4) = (ulonglong)(uint)param_2 << 0x20;
          param_12[6] = 0.0;
          param_12[7] = 0.0;
          *(ulonglong *)(param_12 + 8) = CONCAT44(param_3,param_3);
          param_12[10] = 0.0;
          param_12[0xb] = 0.0;
          *(ulonglong *)(param_12 + 0xc) = CONCAT44(param_4,param_4);
          param_12[0xe] = 0.0;
          param_12[0xf] = 0.0;
          param_12[0x10] = 0.0;
          param_12[0x11] = 0.0;
          *(ulonglong *)(param_12 + 0x12) = (ulonglong)(uint)param_5;
          param_12[0x14] = 0.0;
          param_12[0x15] = 0.0;
          *(ulonglong *)(param_12 + 0x16) = (ulonglong)(uint)param_6 << 0x20;
          param_12[0x18] = 0.0;
          param_12[0x19] = 0.0;
          *(ulonglong *)(param_12 + 0x1a) = (ulonglong)(uint)param_7;
          param_12[0x1c] = 0.0;
          param_12[0x1d] = 0.0;
          *(ulonglong *)(param_12 + 0x1e) = (ulonglong)(uint)param_8 << 0x20;
          param_12[0x20] = 0.0;
          param_12[0x21] = 0.0;
          param_12[0x22] = 0.0;
          param_12[0x23] = 0.0;
          param_12[0x24] = 0.0;
          param_12[0x25] = 0.0;
          param_12[0x26] = 0.0;
          param_12[0x27] = 0.0;
          param_12[0x28] = 0.0;
          param_12[0x29] = 0.0;
          param_12[0x2a] = 0.0;
          param_12[0x2b] = 0.0;
          param_12[0x2c] = 0.0;
          param_12[0x2d] = 0.0;
          param_12[0x2e] = 0.0;
          param_12[0x2f] = 0.0;
          *param_13 = 4;
          return 0;
        case 6:
          goto switchD_180835a44_caseD_6;
        case 8:
          local_418[0] = param_1;
          local_418[4] = 0.0;
          local_418[5] = 0.0;
          local_418[6] = 0.0;
          local_418[7] = 0.0;
          local_418[0xc] = 0.0;
          local_418[0xd] = 0.0;
          uStack_3e0 = 0;
          uStack_3c8 = 0;
          fStack_3c4 = 0.0;
          uStack_3c0 = 0;
          fStack_3bc = 0.0;
          lVar10 = 3;
          fStack_3a8 = 0.0;
          uStack_3a4 = 0;
          uStack_3a0 = 0;
          uStack_39c = 0;
          local_378 = 0.0;
          uStack_374 = 0;
          uStack_370 = 0;
          fStack_36c = 0.0;
          local_358 = 0;
          uStack_350 = 0;
          fStack_340 = param_7;
          local_308 = 0;
          uStack_300 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2c8 = 0;
          uStack_2c0 = 0;
          local_2a8 = 0;
          uStack_2a0 = 0;
          local_418[9] = param_2;
          fStack_3d0 = param_3;
          fStack_3ac = param_4;
          local_388 = param_5;
          local_418[1] = 0.0;
          local_418[2] = 0.0;
          local_418[3] = 0.0;
          local_418[8] = 0.0;
          local_418[10] = 0.0;
          local_418[0xb] = 0.0;
          local_3d8 = 0;
          fStack_3cc = 0.0;
          local_3b8 = 0;
          fStack_3b0 = 0.0;
          local_398 = 0;
          uStack_394 = 0;
          fStack_390 = 0.0;
          fStack_38c = 0.0;
          uStack_384 = 0;
          uStack_380 = 0;
          fStack_37c = 0.0;
          local_368 = (ulonglong)(uint)param_6 << 0x20;
          uStack_360 = 0;
          local_348 = 0.0;
          uStack_344 = 0;
          uStack_33c = 0;
          local_338 = 0;
          uStack_330 = 0;
          local_328 = 0;
          lStack_320 = (ulonglong)(uint)param_8 << 0x20;
          local_318 = 0;
          lStack_310 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          local_2b8 = 0;
          lStack_2b0 = 0;
          pfVar6 = local_418;
          do {
            uVar1 = *(ulonglong *)(pfVar6 + 2);
            uVar2 = *(ulonglong *)(pfVar6 + 4);
            uVar3 = *(ulonglong *)(pfVar6 + 6);
            *(ulonglong *)param_12 = *(ulonglong *)pfVar6;
            *(ulonglong *)(param_12 + 2) = uVar1;
            uVar1 = *(ulonglong *)(pfVar6 + 8);
            uVar4 = *(ulonglong *)(pfVar6 + 10);
            *(ulonglong *)(param_12 + 4) = uVar2;
            *(ulonglong *)(param_12 + 6) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0xc);
            uVar3 = *(ulonglong *)(pfVar6 + 0xe);
            *(ulonglong *)(param_12 + 8) = uVar1;
            *(ulonglong *)(param_12 + 10) = uVar4;
            uVar1 = *(ulonglong *)(pfVar6 + 0x10);
            uVar4 = *(ulonglong *)(pfVar6 + 0x12);
            *(ulonglong *)(param_12 + 0xc) = uVar2;
            *(ulonglong *)(param_12 + 0xe) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0x14);
            uVar3 = *(ulonglong *)(pfVar6 + 0x16);
            *(ulonglong *)(param_12 + 0x10) = uVar1;
            *(ulonglong *)(param_12 + 0x12) = uVar4;
            uVar1 = *(ulonglong *)(pfVar6 + 0x18);
            uVar4 = *(ulonglong *)(pfVar6 + 0x1a);
            *(ulonglong *)(param_12 + 0x14) = uVar2;
            *(ulonglong *)(param_12 + 0x16) = uVar3;
            uVar2 = *(ulonglong *)(pfVar6 + 0x1c);
            uVar3 = *(ulonglong *)(pfVar6 + 0x1e);
            *(ulonglong *)(param_12 + 0x18) = uVar1;
            *(ulonglong *)(param_12 + 0x1a) = uVar4;
            *(ulonglong *)(param_12 + 0x1c) = uVar2;
            *(ulonglong *)(param_12 + 0x1e) = uVar3;
            lVar10 = lVar10 + -1;
            pfVar6 = pfVar6 + 0x20;
            param_12 = param_12 + 0x20;
          } while (lVar10 != 0);
          *param_13 = 8;
          return 0;
        case 0xc:
          local_418[0] = param_1;
          local_418[0xd] = param_2;
          local_418[4] = 0.0;
          local_418[5] = 0.0;
          local_418[6] = 0.0;
          local_418[7] = 0.0;
          local_3d8 = 0;
          fStack_3d0 = 0.0;
          fStack_3cc = 0.0;
          lVar10 = 4;
          fStack_3a8 = 0.0;
          uStack_3a4 = 0;
          uStack_3a0 = 0;
          uStack_39c = 0;
          local_378 = 0.0;
          uStack_374 = 0;
          uStack_370 = 0;
          fStack_36c = 0.0;
          local_358 = 0;
          uStack_350 = 0;
          local_338 = 0;
          uStack_330 = 0;
          local_308 = 0;
          uStack_300 = 0;
          local_2c8 = 0;
          uStack_2c0 = 0;
          local_298 = 0;
          uStack_290 = 0;
          local_278 = 0;
          uStack_270 = 0;
          local_258 = 0;
          uStack_250 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_218 = 0;
          uStack_210 = 0;
          local_1f8 = 0;
          uStack_1f0 = 0;
          fStack_3b0 = param_3;
          fStack_37c = param_4;
          local_348 = param_5;
          local_418[1] = 0.0;
          local_418[2] = 0.0;
          local_418[3] = 0.0;
          local_418[8] = 0.0;
          local_418[9] = 0.0;
          local_418[10] = 0.0;
          local_418[0xb] = 0.0;
          local_418[0xc] = 0.0;
          uStack_3e0 = 0;
          uStack_3c8 = 0;
          fStack_3c4 = 0.0;
          uStack_3c0 = 0;
          fStack_3bc = 0.0;
          local_3b8 = 0;
          fStack_3ac = 0.0;
          local_398 = 0;
          uStack_394 = 0;
          fStack_390 = 0.0;
          fStack_38c = 0.0;
          local_388 = 0.0;
          uStack_384 = 0;
          uStack_380 = 0;
          local_368 = 0;
          uStack_360 = 0;
          uStack_344 = 0;
          fStack_340 = 0.0;
          uStack_33c = 0;
          local_328 = 0;
          lStack_320 = 0;
          local_318 = (ulonglong)(uint)param_6 << 0x20;
          lStack_310 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = (ulonglong)(uint)param_7;
          local_2d8 = 0;
          uStack_2d0 = 0;
          local_2b8 = 0;
          lStack_2b0 = (ulonglong)(uint)param_8 << 0x20;
          local_2a8 = 0;
          uStack_2a0 = 0;
          local_288 = 0;
          uStack_280 = 0;
          local_268 = 0;
          uStack_260 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_208 = 0;
          uStack_200 = 0;
          local_1e8 = 0;
          uStack_1e0 = 0;
          pfVar6 = local_418;
          do {
            pfVar8 = param_12;
            pfVar11 = pfVar6;
            uVar1 = *(ulonglong *)(pfVar11 + 2);
            uVar2 = *(ulonglong *)(pfVar11 + 4);
            uVar3 = *(ulonglong *)(pfVar11 + 6);
            *(ulonglong *)pfVar8 = *(ulonglong *)pfVar11;
            *(ulonglong *)(pfVar8 + 2) = uVar1;
            uVar1 = *(ulonglong *)(pfVar11 + 8);
            uVar4 = *(ulonglong *)(pfVar11 + 10);
            *(ulonglong *)(pfVar8 + 4) = uVar2;
            *(ulonglong *)(pfVar8 + 6) = uVar3;
            uVar2 = *(ulonglong *)(pfVar11 + 0xc);
            uVar3 = *(ulonglong *)(pfVar11 + 0xe);
            *(ulonglong *)(pfVar8 + 8) = uVar1;
            *(ulonglong *)(pfVar8 + 10) = uVar4;
            uVar1 = *(ulonglong *)(pfVar11 + 0x10);
            uVar4 = *(ulonglong *)(pfVar11 + 0x12);
            *(ulonglong *)(pfVar8 + 0xc) = uVar2;
            *(ulonglong *)(pfVar8 + 0xe) = uVar3;
            uVar2 = *(ulonglong *)(pfVar11 + 0x14);
            uVar3 = *(ulonglong *)(pfVar11 + 0x16);
            *(ulonglong *)(pfVar8 + 0x10) = uVar1;
            *(ulonglong *)(pfVar8 + 0x12) = uVar4;
            uVar1 = *(ulonglong *)(pfVar11 + 0x18);
            uVar4 = *(ulonglong *)(pfVar11 + 0x1a);
            *(ulonglong *)(pfVar8 + 0x14) = uVar2;
            *(ulonglong *)(pfVar8 + 0x16) = uVar3;
            uVar2 = *(ulonglong *)(pfVar11 + 0x1c);
            uVar3 = *(ulonglong *)(pfVar11 + 0x1e);
            *(ulonglong *)(pfVar8 + 0x18) = uVar1;
            *(ulonglong *)(pfVar8 + 0x1a) = uVar4;
            *(ulonglong *)(pfVar8 + 0x1c) = uVar2;
            *(ulonglong *)(pfVar8 + 0x1e) = uVar3;
            lVar10 = lVar10 + -1;
            pfVar6 = pfVar11 + 0x20;
            param_12 = pfVar8 + 0x20;
          } while (lVar10 != 0);
          uVar1 = *(ulonglong *)(pfVar11 + 0x22);
          uVar2 = *(ulonglong *)(pfVar11 + 0x24);
          uVar3 = *(ulonglong *)(pfVar11 + 0x26);
          *(ulonglong *)(pfVar8 + 0x20) = *(ulonglong *)(pfVar11 + 0x20);
          *(ulonglong *)(pfVar8 + 0x22) = uVar1;
          uVar1 = *(ulonglong *)(pfVar11 + 0x28);
          uVar4 = *(ulonglong *)(pfVar11 + 0x2a);
          *(ulonglong *)(pfVar8 + 0x24) = uVar2;
          *(ulonglong *)(pfVar8 + 0x26) = uVar3;
          uVar2 = *(ulonglong *)(pfVar11 + 0x2c);
          uVar3 = *(ulonglong *)(pfVar11 + 0x2e);
          *(ulonglong *)(pfVar8 + 0x28) = uVar1;
          *(ulonglong *)(pfVar8 + 0x2a) = uVar4;
          *(ulonglong *)(pfVar8 + 0x2c) = uVar2;
          *(ulonglong *)(pfVar8 + 0x2e) = uVar3;
          *param_13 = 0xc;
          return 0;
        }
      }
      memset(param_12,0,(longlong)(param_10 * 0xc) << 2);
      if (0 < param_10) {
        do {
          if ((uVar9 & 1) == 0) {
            *param_12 = param_1;
          }
          else {
            param_12[lVar10] = param_2;
          }
          uVar9 = uVar9 + 1;
          param_12 = param_12 + 1;
        } while ((int)uVar9 < param_10);
      }
    }
  }
  *param_13 = param_10;
switchD_180833fb5_caseD_1:
  return 0;
switchD_1808341d8_caseD_6:
  param_3 = param_3 * DAT_180b26c6c;
  param_4 = param_4 * DAT_180b26b00;
  if (param_11 == 2) {
    fVar14 = 0.0;
    fVar17 = param_4;
    fVar12 = param_4;
    fVar13 = 0.0;
    param_4 = param_5;
    fVar15 = param_3;
    fVar18 = param_3;
    fVar16 = param_6;
    param_3 = param_2;
    fVar19 = 0.0;
  }
  else {
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar14 = param_4;
    fVar12 = param_6;
    fVar13 = param_5;
    fVar18 = param_2;
    fVar19 = param_3;
  }
  *param_12 = param_1;
  param_12[1] = fVar15;
  param_12[2] = fVar19;
  param_12[3] = fVar14;
  param_12[4] = 0.0;
  param_12[5] = fVar17;
  param_12[6] = 0.0;
  param_12[7] = fVar18;
  param_12[8] = param_3;
  param_12[9] = fVar14;
  param_12[10] = 0.0;
  param_12[0xb] = fVar17;
  param_12[0xc] = 0.0;
  param_12[0xd] = 0.0;
  param_12[0xe] = 0.0;
  param_12[0xf] = param_4;
  param_12[0x10] = fVar13;
  param_12[0x11] = fVar17;
  param_12[0x12] = 0.0;
  param_12[0x13] = 0.0;
  param_12[0x14] = 0.0;
  param_12[0x15] = fVar14;
  param_12[0x16] = fVar16;
  param_12[0x17] = fVar12;
  *param_13 = 6;
  return 0;
switchD_18083628a_caseD_6:
  param_3 = param_3 * DAT_180b26c6c;
  param_4 = param_4 * DAT_180b26c6c;
  param_5 = param_5 * DAT_180b26c6c;
  if (param_11 == 2) {
    fVar14 = 0.0;
    fVar17 = param_4;
    fVar12 = param_2;
    fVar13 = param_4;
    param_4 = param_5;
    fVar15 = param_3;
    param_2 = param_3;
    fVar18 = param_6 * DAT_180b26c6c;
    param_3 = 0.0;
    param_5 = 0.0;
  }
  else {
    fVar15 = 0.0;
    fVar18 = 0.0;
    fVar13 = 0.0;
    fVar14 = param_4;
    fVar17 = param_6 * DAT_180b26c6c;
    fVar12 = param_3;
  }
  *param_12 = param_1;
  param_12[1] = fVar15;
  param_12[2] = param_3;
  param_12[3] = param_4;
  param_12[4] = param_5;
  param_12[5] = fVar13;
  param_12[6] = 0.0;
  param_12[7] = param_2;
  param_12[8] = fVar12;
  param_12[9] = fVar14;
  param_12[10] = fVar18;
  param_12[0xb] = fVar17;
  *param_13 = 6;
  return 0;
switchD_1808347d1_caseD_6:
  if (param_11 == 2) {
    fVar14 = 0.0;
    fVar17 = 0.0;
    fVar12 = 0.0;
    fVar13 = param_2;
    fVar15 = param_5;
    fVar18 = param_3;
    param_2 = 0.0;
    fVar16 = param_6;
  }
  else {
    fVar16 = 0.0;
    fVar15 = 0.0;
    fVar18 = 0.0;
    fVar13 = 0.0;
    fVar14 = param_6;
    fVar17 = param_5;
    fVar12 = param_3;
  }
  *param_12 = param_1;
  param_12[1] = 0.0;
  param_12[2] = 0.0;
  param_12[3] = 0.0;
  param_12[4] = 0.0;
  param_12[5] = 0.0;
  param_12[6] = 0.0;
  param_12[7] = param_2;
  param_12[8] = fVar13;
  param_12[9] = 0.0;
  param_12[10] = 0.0;
  param_12[0xb] = 0.0;
  param_12[0xc] = 0.0;
  param_12[0xd] = fVar18;
  param_12[0xe] = fVar12;
  param_12[0xf] = 0.0;
  param_12[0x10] = 0.0;
  param_12[0x11] = 0.0;
  param_12[0x12] = 0.0;
  param_12[0x13] = 0.0;
  param_12[0x14] = 0.0;
  param_12[0x15] = fVar15;
  param_12[0x16] = fVar17;
  param_12[0x17] = 0.0;
  param_12[0x18] = 0.0;
  param_12[0x19] = 0.0;
  param_12[0x1a] = 0.0;
  param_12[0x1b] = 0.0;
  param_12[0x1c] = fVar16;
  param_12[0x1d] = fVar14;
  *param_13 = 6;
  return 0;
switchD_180835a44_caseD_6:
  local_418[0] = param_1;
  local_3d8 = 0;
  fStack_3d0 = 0.0;
  fStack_3cc = 0.0;
  local_418[1] = 0.0;
  local_418[2] = 0.0;
  uStack_384 = 0;
  uStack_380 = 0;
  if (param_11 == 2) {
    lVar10 = 2;
    local_418[3] = 0.0;
    local_418[4] = 0.0;
    local_418[5] = 0.0;
    local_418[6] = 0.0;
    local_418[7] = 0.0;
    fStack_3a8 = 0.0;
    uStack_3a4 = 0;
    uStack_3a0 = 0;
    uStack_39c = 0;
    local_418[9] = 0.0;
    local_418[10] = 0.0;
    local_388 = param_7 * DAT_180b26c6c;
    fStack_37c = param_7 * DAT_180b26c6c;
    local_378 = 0.0;
    uStack_374 = 0;
    uStack_370 = 0;
    fStack_36c = 0.0;
    local_358 = 0;
    uStack_350 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_318 = 0;
    lStack_310 = 0;
    local_418[8] = param_2;
    local_418[0xd] = param_3;
    fStack_3bc = param_4;
    fStack_3ac = param_5;
    fStack_390 = param_6;
    local_418[0xb] = 0.0;
    local_418[0xc] = 0.0;
    uStack_3e0 = 0;
    uStack_3c8 = 0;
    fStack_3c4 = 0.0;
    uStack_3c0 = 0;
    local_3b8 = 0;
    fStack_3b0 = 0.0;
    local_398 = 0;
    uStack_394 = 0;
    fStack_38c = 0.0;
    local_368 = (ulonglong)(uint)(param_8 * DAT_180b26c6c);
    uStack_360 = (ulonglong)(uint)(param_8 * DAT_180b26c6c);
    local_348 = 0.0;
    uStack_344 = 0;
    fStack_340 = 0.0;
    uStack_33c = 0;
    local_328 = 0;
    lStack_320 = 0;
    local_308 = 0;
    uStack_300 = 0;
    pfVar6 = local_418;
    do {
      pfVar11 = param_12 + 0x20;
      uVar1 = *(ulonglong *)(pfVar6 + 2);
      uVar2 = *(ulonglong *)(pfVar6 + 4);
      uVar3 = *(ulonglong *)(pfVar6 + 6);
      pfVar8 = pfVar6 + 0x20;
      *(ulonglong *)param_12 = *(ulonglong *)pfVar6;
      *(ulonglong *)(param_12 + 2) = uVar1;
      uVar1 = *(ulonglong *)(pfVar6 + 8);
      uVar4 = *(ulonglong *)(pfVar6 + 10);
      *(ulonglong *)(param_12 + 4) = uVar2;
      *(ulonglong *)(param_12 + 6) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0xc);
      uVar3 = *(ulonglong *)(pfVar6 + 0xe);
      *(ulonglong *)(param_12 + 8) = uVar1;
      *(ulonglong *)(param_12 + 10) = uVar4;
      uVar1 = *(ulonglong *)(pfVar6 + 0x10);
      uVar4 = *(ulonglong *)(pfVar6 + 0x12);
      *(ulonglong *)(param_12 + 0xc) = uVar2;
      *(ulonglong *)(param_12 + 0xe) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0x14);
      uVar3 = *(ulonglong *)(pfVar6 + 0x16);
      *(ulonglong *)(param_12 + 0x10) = uVar1;
      *(ulonglong *)(param_12 + 0x12) = uVar4;
      uVar1 = *(ulonglong *)(pfVar6 + 0x18);
      uVar4 = *(ulonglong *)(pfVar6 + 0x1a);
      *(ulonglong *)(param_12 + 0x14) = uVar2;
      *(ulonglong *)(param_12 + 0x16) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0x1c);
      uVar3 = *(ulonglong *)(pfVar6 + 0x1e);
      *(ulonglong *)(param_12 + 0x18) = uVar1;
      *(ulonglong *)(param_12 + 0x1a) = uVar4;
      *(ulonglong *)(param_12 + 0x1c) = uVar2;
      *(ulonglong *)(param_12 + 0x1e) = uVar3;
      lVar10 = lVar10 + -1;
      pfVar6 = pfVar8;
      param_12 = pfVar11;
    } while (lVar10 != 0);
  }
  else {
    local_418[8] = 0.0;
    local_418[9] = 0.0;
    local_418[10] = 0.0;
    local_418[0xb] = 0.0;
    local_3b8 = 0;
    fStack_3b0 = 0.0;
    fStack_3ac = 0.0;
    lVar10 = 2;
    local_418[3] = 0.0;
    local_418[4] = 0.0;
    local_418[7] = param_2;
    local_388 = param_7 * DAT_180b26c6c;
    local_378 = param_7 * DAT_180b26c6c;
    local_418[5] = 0.0;
    local_418[6] = 0.0;
    fStack_3c4 = param_4;
    fStack_3a8 = param_5;
    fStack_36c = param_8 * DAT_180b26c6c;
    local_358 = 0;
    uStack_350 = 0;
    local_338 = 0;
    uStack_330 = 0;
    local_318 = 0;
    lStack_310 = 0;
    fStack_38c = param_6;
    local_418[0xc] = 0.0;
    local_418[0xd] = 0.0;
    uStack_3e0 = (ulonglong)(uint)param_3;
    uStack_3c8 = 0;
    uStack_3c0 = 0;
    fStack_3bc = 0.0;
    uStack_3a4 = 0;
    uStack_3a0 = 0;
    uStack_39c = 0;
    local_398 = 0;
    uStack_394 = 0;
    fStack_390 = 0.0;
    fStack_37c = 0.0;
    uStack_374 = 0;
    uStack_370 = 0;
    local_368 = 0;
    uStack_360 = (ulonglong)(uint)(param_8 * DAT_180b26c6c) << 0x20;
    local_348 = 0.0;
    uStack_344 = 0;
    fStack_340 = 0.0;
    uStack_33c = 0;
    local_328 = 0;
    lStack_320 = 0;
    local_308 = 0;
    uStack_300 = 0;
    pfVar6 = local_418;
    do {
      pfVar11 = param_12 + 0x20;
      uVar1 = *(ulonglong *)(pfVar6 + 2);
      uVar2 = *(ulonglong *)(pfVar6 + 4);
      uVar3 = *(ulonglong *)(pfVar6 + 6);
      pfVar8 = pfVar6 + 0x20;
      *(ulonglong *)param_12 = *(ulonglong *)pfVar6;
      *(ulonglong *)(param_12 + 2) = uVar1;
      uVar1 = *(ulonglong *)(pfVar6 + 8);
      uVar4 = *(ulonglong *)(pfVar6 + 10);
      *(ulonglong *)(param_12 + 4) = uVar2;
      *(ulonglong *)(param_12 + 6) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0xc);
      uVar3 = *(ulonglong *)(pfVar6 + 0xe);
      *(ulonglong *)(param_12 + 8) = uVar1;
      *(ulonglong *)(param_12 + 10) = uVar4;
      uVar1 = *(ulonglong *)(pfVar6 + 0x10);
      uVar4 = *(ulonglong *)(pfVar6 + 0x12);
      *(ulonglong *)(param_12 + 0xc) = uVar2;
      *(ulonglong *)(param_12 + 0xe) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0x14);
      uVar3 = *(ulonglong *)(pfVar6 + 0x16);
      *(ulonglong *)(param_12 + 0x10) = uVar1;
      *(ulonglong *)(param_12 + 0x12) = uVar4;
      uVar1 = *(ulonglong *)(pfVar6 + 0x18);
      uVar4 = *(ulonglong *)(pfVar6 + 0x1a);
      *(ulonglong *)(param_12 + 0x14) = uVar2;
      *(ulonglong *)(param_12 + 0x16) = uVar3;
      uVar2 = *(ulonglong *)(pfVar6 + 0x1c);
      uVar3 = *(ulonglong *)(pfVar6 + 0x1e);
      *(ulonglong *)(param_12 + 0x18) = uVar1;
      *(ulonglong *)(param_12 + 0x1a) = uVar4;
      *(ulonglong *)(param_12 + 0x1c) = uVar2;
      *(ulonglong *)(param_12 + 0x1e) = uVar3;
      lVar10 = lVar10 + -1;
      pfVar6 = pfVar8;
      param_12 = pfVar11;
    } while (lVar10 != 0);
  }
  uVar1 = *(ulonglong *)(pfVar8 + 2);
  uVar2 = *(ulonglong *)(pfVar8 + 4);
  uVar3 = *(ulonglong *)(pfVar8 + 6);
  *(ulonglong *)pfVar11 = *(ulonglong *)pfVar8;
  *(ulonglong *)(pfVar11 + 2) = uVar1;
  *(ulonglong *)(pfVar11 + 4) = uVar2;
  *(ulonglong *)(pfVar11 + 6) = uVar3;
  *param_13 = 6;
  return 0;
switchD_180834eb5_caseD_6:
  if (param_11 == 2) {
    *param_12 = param_1;
    param_12[1] = 0.0;
    param_12[2] = 0.0;
    param_12[3] = 0.0;
    param_12[4] = 0.0;
    param_12[5] = 0.0;
    param_12[6] = 0.0;
    param_12[7] = 0.0;
    param_12[8] = param_2;
    param_12[9] = 0.0;
    param_12[10] = 0.0;
    param_12[0xb] = 0.0;
    param_12[0xc] = 0.0;
    param_12[0xd] = param_3;
    param_12[0xe] = 0.0;
    param_12[0xf] = 0.0;
    param_12[0x10] = 0.0;
    param_12[0x11] = 0.0;
    param_12[0x12] = 0.0;
    param_12[0x13] = 0.0;
    param_12[0x14] = 0.0;
    param_12[0x15] = 0.0;
    param_12[0x16] = 0.0;
    param_12[0x17] = param_4;
    param_12[0x18] = 0.0;
    param_12[0x19] = 0.0;
    param_12[0x1a] = 0.0;
    param_12[0x1b] = param_5;
    param_12[0x1c] = 0.0;
    param_12[0x1d] = 0.0;
    param_12[0x1e] = 0.0;
    param_12[0x1f] = 0.0;
    param_12[0x20] = 0.0;
    param_12[0x21] = 0.0;
    param_12[0x22] = param_6;
    param_12[0x23] = 0.0;
    *param_13 = 6;
    return 0;
  }
  *param_12 = param_1;
  param_12[1] = 0.0;
  param_12[2] = 0.0;
  param_12[3] = 0.0;
  param_12[4] = 0.0;
  param_12[5] = 0.0;
  param_12[6] = 0.0;
  param_12[7] = param_2;
  param_12[8] = 0.0;
  param_12[9] = 0.0;
  param_12[10] = 0.0;
  param_12[0xb] = 0.0;
  param_12[0xc] = 0.0;
  param_12[0xd] = 0.0;
  param_12[0xe] = param_3;
  param_12[0xf] = 0.0;
  param_12[0x10] = 0.0;
  param_12[0x11] = 0.0;
  param_12[0x12] = 0.0;
  param_12[0x13] = 0.0;
  param_12[0x14] = 0.0;
  param_12[0x15] = param_4;
  param_12[0x16] = 0.0;
  param_12[0x17] = 0.0;
  param_12[0x18] = 0.0;
  param_12[0x19] = 0.0;
  param_12[0x1a] = 0.0;
  param_12[0x1b] = 0.0;
  param_12[0x1c] = param_5;
  param_12[0x1d] = 0.0;
  param_12[0x1e] = 0.0;
  param_12[0x1f] = 0.0;
  param_12[0x20] = 0.0;
  param_12[0x21] = 0.0;
  param_12[0x22] = 0.0;
  param_12[0x23] = param_6;
  *param_13 = 6;
  return 0;
}



