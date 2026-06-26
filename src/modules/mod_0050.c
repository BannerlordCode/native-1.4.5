/* Module 50: address range 0x180469920 .. 0x18048a000 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_180469920 @ 0x180469920 */

longlong * FUN_180469920(longlong *param_1,longlong *param_2,undefined1 *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)*param_1;
  if ((param_2 == plVar3) || (param_2 == param_1)) {
    if (param_1[4] == 0) goto LAB_180469ab3;
    uVar1 = *(uint *)(plVar3 + 4);
    uVar2 = *param_4;
    if ((uVar2 <= uVar1) &&
       ((uVar1 != uVar2 || ((int)param_4[1] <= *(int *)((longlong)plVar3 + 0x24))))) {
      if ((uVar2 < uVar1) ||
         (((uVar2 == uVar1 && ((int)param_4[1] < *(int *)((longlong)plVar3 + 0x24))) ||
          ((int)param_4[2] <= *(int *)(plVar3 + 5))))) {
        if (uVar1 <= uVar2) {
          if (((*(int *)((longlong)plVar3 + 0x24) <= (int)param_4[1]) &&
              ((*(int *)((longlong)plVar3 + 0x24) < (int)param_4[1] ||
               (*(int *)(plVar3 + 5) <= (int)param_4[2])))) &&
             (*(int *)((longlong)plVar3 + 0x2c) < (int)param_4[3])) goto LAB_180469a9d;
        }
        goto LAB_180469ab3;
      }
    }
LAB_180469a9d:
    *param_3 = 0;
    return plVar3;
  }
  plVar3 = (longlong *)FUN_180772760(param_2);
  uVar1 = *(uint *)(param_2 + 4);
  uVar2 = *param_4;
  if ((uVar2 <= uVar1) &&
     ((uVar1 != uVar2 || ((int)param_4[1] <= *(int *)((longlong)param_2 + 0x24))))) {
    if ((uVar2 < uVar1) ||
       (((uVar2 == uVar1 && ((int)param_4[1] < *(int *)((longlong)param_2 + 0x24))) ||
        ((int)param_4[2] <= (int)param_2[5])))) {
      if (uVar2 < uVar1) goto LAB_180469ab3;
      if ((((int)param_4[1] < *(int *)((longlong)param_2 + 0x24)) ||
          (((int)param_4[1] <= *(int *)((longlong)param_2 + 0x24) &&
           ((int)param_4[2] < (int)param_2[5])))) ||
         ((int)param_4[3] <= *(int *)((longlong)param_2 + 0x2c))) goto LAB_180469ab3;
    }
  }
  uVar1 = *(uint *)(plVar3 + 4);
  if ((uVar1 <= uVar2) &&
     ((uVar2 != uVar1 || (*(int *)((longlong)plVar3 + 0x24) <= (int)param_4[1])))) {
    if ((uVar1 < uVar2) ||
       (((uVar1 == uVar2 && (*(int *)((longlong)plVar3 + 0x24) < (int)param_4[1])) ||
        ((int)plVar3[5] <= (int)param_4[2])))) {
      if ((((uVar1 < uVar2) ||
           ((uVar1 == uVar2 && (*(int *)((longlong)plVar3 + 0x24) < (int)param_4[1])))) ||
          ((uVar1 <= uVar2 &&
           ((*(int *)((longlong)plVar3 + 0x24) <= (int)param_4[1] &&
            ((int)plVar3[5] < (int)param_4[2])))))) ||
         (*(int *)((longlong)plVar3 + 0x2c) <= (int)param_4[3])) {
LAB_180469ab3:
        *param_3 = 0;
        return (longlong *)0x0;
      }
    }
  }
  if (*param_2 != 0) {
    *param_3 = 1;
    return plVar3;
  }
  *param_3 = 0;
  return param_2;
}




/* FUN_180469ad0 @ 0x180469ad0 */

longlong *
FUN_180469ad0(longlong param_1,longlong *param_2,longlong param_3,char param_4,int *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if ((*(int *)(param_3 + 0x20) <= *param_5) &&
       ((*(int *)(param_3 + 0x20) < *param_5 || (*(int *)(param_3 + 0x24) <= param_5[1])))) {
      uVar2 = 1;
      goto LAB_180469b1e;
    }
  }
  uVar2 = 0;
LAB_180469b1e:
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x28));
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180469b80 @ 0x180469b80 */

longlong * FUN_180469b80(undefined8 *param_1,longlong *param_2,undefined8 param_3,int *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  
  bVar4 = true;
  puVar3 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[2];
    do {
      puVar3 = puVar1;
      if (*param_4 < *(int *)(puVar3 + 4)) {
LAB_180469bd5:
        puVar1 = (undefined8 *)puVar3[1];
        bVar4 = true;
      }
      else {
        if (*param_4 <= *(int *)(puVar3 + 4)) {
          if ((param_4[1] < *(int *)((longlong)puVar3 + 0x24)) ||
             ((param_4[1] <= *(int *)((longlong)puVar3 + 0x24) &&
              (param_4[2] < *(int *)(puVar3 + 5))))) goto LAB_180469bd5;
        }
        puVar1 = (undefined8 *)*puVar3;
        bVar4 = false;
      }
    } while (puVar1 != (undefined8 *)0x0);
  }
  puVar1 = puVar3;
  if (bVar4) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar1 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_180469bfa;
    }
  }
  else {
LAB_180469bfa:
    if (*param_4 <= *(int *)(puVar1 + 4)) {
      if (*param_4 < *(int *)(puVar1 + 4)) {
LAB_180469c18:
        *param_2 = (longlong)puVar1;
        *(undefined1 *)(param_2 + 1) = 0;
        return param_2;
      }
      if ((param_4[1] <= *(int *)((longlong)puVar1 + 0x24)) &&
         ((param_4[1] < *(int *)((longlong)puVar1 + 0x24) || (param_4[2] <= *(int *)(puVar1 + 5)))))
      goto LAB_180469c18;
    }
  }
  if (puVar3 != param_1) {
    if (*(int *)(puVar3 + 4) <= *param_4) {
      if (*param_4 <= *(int *)(puVar3 + 4)) {
        if ((param_4[1] < *(int *)((longlong)puVar3 + 0x24)) ||
           ((param_4[1] <= *(int *)((longlong)puVar3 + 0x24) && (param_4[2] < *(int *)(puVar3 + 5)))
           )) goto LAB_180469c63;
      }
      uVar5 = 1;
      goto LAB_180469c66;
    }
  }
LAB_180469c63:
  uVar5 = 0;
LAB_180469c66:
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5));
  *(undefined8 *)(lVar2 + 0x20) = *(undefined8 *)param_4;
  *(int *)(lVar2 + 0x28) = param_4[2];
  *(undefined8 *)(lVar2 + 0x2c) = 0;
  FUN_1807727b0(lVar2,puVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_180469cd0 @ 0x180469cd0 */

longlong *
FUN_180469cd0(longlong param_1,longlong *param_2,longlong param_3,char param_4,int *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x20) <= *param_5) {
      if (*param_5 <= *(int *)(param_3 + 0x20)) {
        if ((param_5[1] < *(int *)(param_3 + 0x24)) ||
           ((param_5[1] <= *(int *)(param_3 + 0x24) && (param_5[2] < *(int *)(param_3 + 0x28)))))
        goto LAB_180469d26;
      }
      uVar2 = 1;
      goto LAB_180469d29;
    }
  }
LAB_180469d26:
  uVar2 = 0;
LAB_180469d29:
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x28));
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)param_5;
  *(int *)(lVar1 + 0x28) = param_5[2];
  *(undefined8 *)(lVar1 + 0x2c) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




/* FUN_180469da0 @ 0x180469da0 */

TypeDescriptor * FUN_180469da0(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_2d6ac3905e750c287971cacc192b0a56>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c,0xfffffffffffffffe);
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
      uVar2 = puVar1[7];
      puVar3[6] = puVar1[6];
      puVar3[7] = uVar2;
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




/* FUN_180469e90 @ 0x180469e90 */

undefined8 * FUN_180469e90(undefined8 *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  bVar3 = true;
  puVar5 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    uVar1 = *param_3;
    puVar4 = (undefined8 *)param_1[2];
    do {
      puVar5 = puVar4;
      uVar2 = *(uint *)(puVar5 + 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 && ((int)param_3[1] < *(int *)((longlong)puVar5 + 0x24))))) {
LAB_180469f17:
        puVar4 = (undefined8 *)puVar5[1];
        bVar3 = true;
      }
      else {
        if (uVar1 <= uVar2) {
          if (((int)param_3[1] <= *(int *)((longlong)puVar5 + 0x24)) &&
             ((int)param_3[2] < *(int *)(puVar5 + 5))) goto LAB_180469f17;
          if (uVar1 <= uVar2) {
            if (((int)param_3[1] <= *(int *)((longlong)puVar5 + 0x24)) &&
               ((((int)param_3[1] < *(int *)((longlong)puVar5 + 0x24) ||
                 ((int)param_3[2] <= *(int *)(puVar5 + 5))) &&
                ((int)param_3[3] < *(int *)((longlong)puVar5 + 0x2c))))) goto LAB_180469f17;
          }
        }
        puVar4 = (undefined8 *)*puVar5;
        bVar3 = false;
      }
    } while (puVar4 != (undefined8 *)0x0);
  }
  puVar4 = puVar5;
  if (bVar3) {
    if (puVar5 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar5;
    }
    puVar4 = (undefined8 *)FUN_180772390(puVar5);
  }
  uVar1 = *(uint *)(puVar4 + 4);
  uVar2 = *param_3;
  if ((uVar2 <= uVar1) &&
     ((uVar1 != uVar2 || ((int)param_3[1] <= *(int *)((longlong)puVar4 + 0x24))))) {
    if ((uVar2 < uVar1) ||
       (((uVar2 == uVar1 && ((int)param_3[1] < *(int *)((longlong)puVar4 + 0x24))) ||
        ((int)param_3[2] <= *(int *)(puVar4 + 5))))) {
      if (uVar1 <= uVar2) {
        if ((*(int *)((longlong)puVar4 + 0x24) <= (int)param_3[1]) &&
           (((*(int *)((longlong)puVar4 + 0x24) < (int)param_3[1] ||
             (*(int *)(puVar4 + 5) <= (int)param_3[2])) &&
            (*(int *)((longlong)puVar4 + 0x2c) < (int)param_3[3])))) goto LAB_180469fb4;
      }
      *param_2 = 0;
      return puVar4;
    }
  }
LAB_180469fb4:
  *param_2 = 1;
  return puVar5;
}




/* FUN_180469fd0 @ 0x180469fd0 */

undefined8 * FUN_180469fd0(undefined8 *param_1,undefined8 param_2)

{
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 3;
  param_1[0x4a] = param_2;
  param_1[0x41] = 0xffffffffffffff00;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x42] = 0xffffffffffffffff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x43] = 0xffffffffffffffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x44] = 0xffffffffffffffff;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x45] = 0xffffffffffffffff;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x46] = 0xffffffffffffffff;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x47] = 0xffffffffffffffff;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x48] = 0xffffffffffffffff;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0xff;
  param_1[0x40] = 0;
  *param_1 = 0;
  return param_1;
}




/* FUN_18046a210 @ 0x18046a210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18046a210(longlong param_1,longlong param_2,char param_3,undefined8 param_4,undefined4 param_5,
             undefined8 param_6,char param_7,undefined4 param_8)

{
  char cVar1;
  longlong *plVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  longlong *local_res8;
  longlong *local_res10;
  undefined8 uVar6;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_1 + 0x208);
  *(char *)((longlong)param_7 + 0x209 + param_1) = cVar1;
  *(char *)(param_1 + 0x208) = *(char *)(param_1 + 0x208) + '\x01';
  local_68 = _DAT_180ae2670;
  uStack_64 = _UNK_180ae2674;
  uStack_60 = _UNK_180ae2678;
  uStack_5c = _UNK_180ae267c;
  local_58 = _DAT_180ae2680;
  uStack_54 = _UNK_180ae2684;
  uStack_50 = _UNK_180ae2688;
  uStack_4c = _UNK_180ae268c;
  local_48 = DAT_180ae2690;
  uStack_44 = _UNK_180ae2694;
  uStack_40 = _UNK_180ae2698;
  uStack_3c = _UNK_180ae269c;
  local_38 = _DAT_180ae26a0;
  uStack_34 = _UNK_180ae26a4;
  uStack_30 = _UNK_180ae26a8;
  uStack_2c = _UNK_180ae26ac;
  if (-1 < param_3) {
    plVar2 = (longlong *)
             **(undefined8 **)
               (param_1 + 8 + (longlong)*(char *)((longlong)param_3 + 0x209 + param_1) * 8);
    puVar4 = (undefined4 *)(**(code **)(*plVar2 + 0x140))(plVar2,&local_68);
    local_68 = *puVar4;
    uStack_64 = puVar4[1];
    uStack_60 = puVar4[2];
    uStack_5c = puVar4[3];
    local_58 = puVar4[4];
    uStack_54 = puVar4[5];
    uStack_50 = puVar4[6];
    uStack_4c = puVar4[7];
    local_48 = puVar4[8];
    uStack_44 = puVar4[9];
    uStack_40 = puVar4[10];
    uStack_3c = puVar4[0xb];
    local_38 = puVar4[0xc];
    uStack_34 = puVar4[0xd];
    uStack_30 = puVar4[0xe];
    uStack_2c = puVar4[0xf];
  }
  if ((param_3 == -1) || (*(char *)((longlong)param_3 + 0x209 + param_1) < '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  (**(code **)(**(longlong **)(param_1 + 0x250) + 0xc0))
            (*(longlong **)(param_1 + 0x250),&local_res8,param_1,param_4,8,0x3d,param_5,param_6,
             uVar3,&local_68,&local_a8,param_8,uVar6);
  local_res8[2] = param_2;
  *(uint *)(local_res8 + 3) = *(uint *)(local_res8 + 3) | 0x1000;
  (**(code **)(*local_res8 + 0x108))(local_res8,DAT_180b27340,DAT_180b271fc);
  (**(code **)(*local_res8 + 0x110))(local_res8,DAT_180b26c6c);
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  local_res10 = local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  *puVar5 = local_res10;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  puVar5[1] = local_a8;
  puVar5[2] = uStack_a0;
  puVar5[3] = local_98;
  puVar5[4] = uStack_90;
  *(undefined4 *)(puVar5 + 5) = local_88;
  *(undefined4 *)((longlong)puVar5 + 0x2c) = uStack_84;
  *(undefined4 *)(puVar5 + 6) = uStack_80;
  *(undefined4 *)((longlong)puVar5 + 0x34) = uStack_7c;
  *(undefined4 *)(puVar5 + 7) = local_78;
  *(undefined4 *)((longlong)puVar5 + 0x3c) = uStack_74;
  *(undefined4 *)(puVar5 + 8) = uStack_70;
  *(undefined4 *)((longlong)puVar5 + 0x44) = uStack_6c;
  matrix4_inverse(&local_a8,puVar5 + 9);
  *(undefined8 **)(param_1 + 8 + (longlong)cVar1 * 8) = puVar5;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return puVar5;
}




/* FUN_18046a450 @ 0x18046a450 */

void FUN_18046a450(void)

{
  FUN_18046a470();
  return;
}




/* FUN_18046a470 @ 0x18046a470 */

void FUN_18046a470(longlong param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)((*(longlong *)(param_1 + 0x28) - (longlong)pvVar1 >> 3) * 8)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  FUN_1804740f0((undefined8 *)(param_1 + 8));
  free(*(void **)(param_1 + 8));
  return;
}




/* http_request_send @ 0x18046a510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018046a733) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
http_request_send(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4,
             longlong param_5)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  undefined1 *puVar5;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  int *local_130;
  undefined1 *local_120;
  undefined8 local_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 local_100;
  ulonglong uStack_f8;
  int local_f0 [2];
  undefined1 local_e8 [16];
  undefined8 local_d8;
  ulonglong uStack_d0;
  char local_c8 [8];
  undefined8 ***local_c0 [3];
  ulonglong local_a8;
  char local_98 [8];
  undefined1 local_90 [32];
  undefined1 local_70 [56];
  ulonglong local_38;
  
  local_118 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_f0[0] = 0;
  local_d8 = _DAT_180b278a0;
  uStack_d0 = _UNK_180b278a8;
  local_e8[0] = 0;
  local_138 = FUN_1805439c0(&local_110,param_4);
  local_130 = local_f0;
  http_method_name(param_1,local_c8,param_3,param_2);
  if (0xf < uStack_f8) {
    pvVar1 = (void *)CONCAT71(uStack_10f,local_110);
    pvVar2 = pvVar1;
    if ((0xfff < uStack_f8 + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  local_100 = _DAT_180b278a0;
  uStack_f8 = _UNK_180b278a8;
  local_110 = 0;
  if (local_c8[0] == '\0') {
    if (local_f0[0] == 200) {
      if ((param_5 == 0) || (json_expect_eof(local_98,local_e8,param_5), local_98[0] == '\0')) {
        uVar3 = 1;
      }
      else {
        FUN_1801af570(&local_110,local_90);
        puVar5 = &local_110;
        if (0xf < uStack_f8) {
          puVar5 = (undefined1 *)CONCAT71(uStack_10f,local_110);
        }
        if (0xf < (ulonglong)param_3[3]) {
          param_3 = (undefined8 *)*param_3;
        }
        log_message_default(DAT_180d91db0,"HTTP response from %s could not be parsed as JSON: %s\n",
                      param_3,puVar5);
        if (0xf < uStack_f8) {
          pvVar1 = (void *)CONCAT71(uStack_10f,local_110);
          pvVar2 = pvVar1;
          if ((0xfff < uStack_f8 + 1) &&
             (pvVar2 = *(void **)((longlong)pvVar1 + -8),
             0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar2);
        }
        local_100 = _DAT_180b278a0;
        uStack_f8 = _UNK_180b278a8;
        local_110 = 0;
        if (local_98[0] != '\0') {
          local_120 = local_90;
          basic_string_deallocate(local_70);
          basic_string_deallocate(local_90);
        }
        uVar3 = 0;
      }
    }
    else {
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      log_message_default(DAT_180d91db0,"HTTP response from %s has status code %d\n",param_3);
      uVar3 = 0;
    }
  }
  else {
    ppppuVar4 = local_c0;
    if (0xf < local_a8) {
      ppppuVar4 = (undefined8 ****)local_c0[0];
    }
    log_message_default(DAT_180d91db0,"HTTP request failed: %s\n",ppppuVar4);
    uVar3 = 0;
  }
  if (local_c8[0] != '\0') {
    basic_string_deallocate(local_c0);
  }
  basic_string_deallocate(local_e8);
  return uVar3;
}




/* FUN_18046a790 @ 0x18046a790 */

void FUN_18046a790(longlong param_1)

{
  basic_string_deallocate(param_1 + 8);
  return;
}




/* FUN_18046a7c0 @ 0x18046a7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ushort FUN_18046a7c0(char *param_1,longlong *param_2)

{
  longlong lVar1;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 auStack_1b8 [32];
  ushort local_198 [2];
  undefined4 local_194;
  basic_ios<char,std::char_traits<char>_> *local_190;
  undefined8 local_188;
  int iStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  int iStack_16c;
  undefined *local_168 [2];
  basic_streambuf<char,std::char_traits<char>_> local_158 [8];
  basic_istream<char,std::char_traits<char>_> local_150 [152];
  basic_ios<char,std::char_traits<char>_> local_b8 [96];
  int local_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_178 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  local_194 = 0;
  local_198[0] = 0;
  while( true ) {
    pcVar4 = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      pcVar4 = *(char **)param_1;
    }
    local_168[0] = &DAT_180ae7e40;
    std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>(local_b8);
    local_194 = 1;
    std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
              ((basic_istream<char,std::char_traits<char>_> *)local_168,local_158,false);
    *(undefined ***)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168[0] + 4)) =
         *(int *)(local_168[0] + 4) + -0xb0;
    basic_filebuf_ctor(local_158);
    lVar1 = basic_filebuf_open(local_158,pcVar4);
    if (lVar1 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)
                 ((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)),2,false);
    }
    *(undefined ***)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168[0] + 4)) =
         *(int *)(local_168[0] + 4) + -0xb0;
    pbVar2 = std::basic_istream<char,std::char_traits<char>_>::operator>>
                       ((basic_istream<char,std::char_traits<char>_> *)local_168,local_198);
    if (((byte)pbVar2[(longlong)*(int *)(*(longlong *)pbVar2 + 4) + 0x10] & 6) == 0) break;
    if (*(int *)(*param_2 + 0x38) == 1) {
      WaitForSingleObject(*(HANDLE *)(*param_2 + 0x40),0);
    }
    lVar1 = _Xtime_get_ticks();
    lVar3 = (lVar1 + 1000000) * 100;
    lVar1 = lVar3 / 1000000000;
    local_58 = (int)lVar1;
    iStack_180 = (int)lVar3 + local_58 * -1000000000;
    local_188._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
    uStack_54 = local_188._4_4_;
    uStack_4c = uStack_17c;
    local_188 = lVar1;
    iStack_50 = iStack_180;
    _Thrd_sleep(&local_58);
    *(undefined ***)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) =
         std::basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168[0] + 4)) =
         *(int *)(local_168[0] + 4) + -0xb0;
    local_190 = local_b8;
    basic_filebuf_destructor(local_158);
    std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
              (local_150);
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_b8)
    ;
  }
  *(undefined ***)((longlong)local_168 + (longlong)*(int *)(local_168[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_16c + (longlong)*(int *)(local_168[0] + 4)) =
       *(int *)(local_168[0] + 4) + -0xb0;
  local_190 = local_b8;
  basic_filebuf_destructor(local_158);
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            (local_150);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_b8);
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    param_1 = *(char **)param_1;
  }
  remove(param_1);
  return local_198[0];
}




/* sndbs_temp_output_setup @ 0x18046aa40 */

undefined8 *
sndbs_temp_output_setup(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  FUN_180211760();
  *param_1 = rglShader_compile_server_sndbs::vftable;
  param_1[0x34] = rglString_base::vftable;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x34] = rglVarString::vftable;
  param_1[0x37] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x38] = rglString_base::vftable;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x38] = rglVarString::vftable;
  param_1[0x3b] = 0;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = rglString_base::vftable;
  param_1[0x3d] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x3c] = rglConstString<256>::vftable;
  param_1[0x3d] = param_1 + 0x3f;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x5f] = rglString_base::vftable;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[0x5f] = rglConstString<256>::vftable;
  param_1[0x60] = param_1 + 0x62;
  *(undefined4 *)(param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0xf;
  *(undefined1 *)(param_1 + 0x84) = 0;
  _Mtx_init_in_situ(param_1 + 0x88,0x102);
  param_1[0x93] = 0;
  plVar1 = param_1 + 0x94;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x95] = 0;
  *(undefined4 *)(param_1 + 0x96) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[0x97] = 0;
  param_1[0x95] = 0;
  *(undefined4 *)(param_1 + 0x96) = 0;
  param_1[0x98] = rglString_base::vftable;
  param_1[0x99] = 0;
  *(undefined4 *)(param_1 + 0x9a) = 0;
  param_1[0x98] = rglVarString::vftable;
  param_1[0x9b] = 0;
  param_1[0x99] = 0;
  *(undefined4 *)(param_1 + 0x9a) = 0;
  param_1[0x9c] = rglString_base::vftable;
  param_1[0x9d] = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  param_1[0x9c] = rglVarString::vftable;
  param_1[0x9f] = 0;
  param_1[0x9d] = 0;
  *(undefined4 *)(param_1 + 0x9e) = 0;
  _Mtx_init_in_situ(param_1 + 0xa0,0x102);
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 3;
  LOCK();
  *(undefined4 *)(param_1 + 0x82) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)param_1 + 0x414) = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x83) = 0;
  basic_string_assign_grow(param_1 + 0x84,"sndbs_tmp_output",0x10,param_4,uVar3);
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*plVar1 + 0x10))(plVar1,puVar2);
  *(undefined1 *)(param_1 + 0xab) = 1;
  LOCK();
  *(undefined4 *)(param_1 + 0xaa) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)param_1 + 0x554) = 0;
  UNLOCK();
  return param_1;
}




/* FUN_18046ac90 @ 0x18046ac90 */

void * FUN_18046ac90(void *param_1,ulonglong param_2)

{
  FUN_18046acd0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18046acd0 @ 0x18046acd0 */

void FUN_18046acd0(longlong param_1)

{
  FUN_180474550();
  _Mtx_destroy_in_situ();
  *(undefined8 *)(param_1 + 0x4e0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x4e8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined8 *)(param_1 + 0x4e0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x4c0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x4c8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4c0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x4a0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x4a8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined8 *)(param_1 + 0x4a0) = rglString_base::vftable;
  if (*(longlong **)(param_1 + 0x498) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x498) + 0x38))();
  }
  _Mtx_destroy_in_situ();
  basic_string_deallocate(param_1 + 0x420);
  *(undefined ***)(param_1 + 0x2f8) = rglString_base::vftable;
  *(undefined ***)(param_1 + 0x1e0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1c0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1c8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1a0) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x1a8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = rglString_base::vftable;
  FUN_18021f4e0(param_1);
  return;
}




/* FUN_18046ae60 @ 0x18046ae60 */

void FUN_18046ae60(void)

{
  FUN_180474550();
  return;
}




/* FUN_18046ae80 @ 0x18046ae80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18046ae80(longlong *param_1)

{
  float fVar1;
  char cVar2;
  LARGE_INTEGER LVar3;
  float fVar4;
  float fVar5;
  undefined4 local_res8 [2];
  LARGE_INTEGER local_res10 [3];
  
  fVar1 = DAT_180b271b8;
  fVar5 = 0.0;
  cVar2 = *(char *)(param_1[0x19] + 0x58);
  while( true ) {
    if ((cVar2 == '\0') || ((char)param_1[0x1b] != '\0')) goto LAB_18046af65;
    local_res8[0] = 5;
    cVar2 = sndbs_job_events_poll(param_1[0x1a],local_res8);
    if ((cVar2 == '\0') && ((char)param_1[0x1b] == '\0')) break;
    LVar3 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(local_res10);
      LVar3 = local_res10[0];
    }
    fVar4 = (float)((double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8);
    if (fVar1 < fVar4 - fVar5) {
      (**(code **)(*(longlong *)param_1[0x1a] + 0x50))();
      fVar5 = fVar4;
    }
    cVar2 = *(char *)(param_1[0x19] + 0x58);
  }
  DAT_180d8dcd4 = local_res8[0];
  *(undefined1 *)(DAT_180d91cf0 + 0x255) = 0;
LAB_18046af65:
  if ((undefined **)*param_1 == sndbs_poll_task::vftable) {
    LOCK();
    *(undefined1 *)(param_1 + 3) = 1;
    UNLOCK();
    concurrent_task_signal_cancel(param_1 + 5);
    return;
  }
  (*(code *)((undefined **)*param_1)[0xf])(param_1);
  return;
}




/* FUN_18046afa0 @ 0x18046afa0 */

void * FUN_18046afa0(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* sndbs_distributed_build_setup @ 0x18046aff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 sndbs_distributed_build_setup(undefined **param_1)

{
  code *pcVar1;
  void *pvVar2;
  char cVar3;
  undefined2 uVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  undefined ***pppuVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined8 uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  basic_ostream<char,std::char_traits<char>_> *this;
  longlong lVar18;
  void *pvVar19;
  longlong lVar20;
  undefined **ppuVar21;
  undefined8 *****pppppuVar22;
  char *pcVar23;
  ulonglong uVar24;
  undefined1 *puVar25;
  undefined1 auStack_3b8 [32];
  longlong **local_398;
  undefined4 local_388;
  undefined ***local_380;
  longlong local_378;
  undefined **local_370;
  char *local_368;
  undefined4 local_360;
  undefined8 local_358;
  undefined **local_350;
  longlong local_348;
  uint *local_340;
  longlong local_338;
  longlong *local_330;
  longlong lStack_328;
  undefined **local_320;
  undefined1 *local_318;
  undefined4 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  uint *local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  uint local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  longlong local_2b0 [2];
  undefined8 local_2a0;
  ulonglong local_298;
  undefined **local_290;
  undefined8 *local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 ****local_250 [2];
  ulonglong local_240;
  ulonglong local_238;
  undefined1 local_230 [16];
  undefined8 local_220;
  undefined8 local_218;
  undefined8 ****local_210 [2];
  ulonglong local_200;
  ulonglong local_1f8;
  char local_1f0 [8];
  undefined **local_1e8;
  undefined8 ****local_1e0 [3];
  ulonglong local_1c8;
  char local_1c0 [8];
  undefined **local_1b8;
  undefined8 ****local_1b0 [3];
  ulonglong local_198;
  char local_190 [8];
  undefined **local_188;
  undefined8 ****local_180 [3];
  ulonglong local_168;
  undefined **local_158 [2];
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  undefined8 local_120;
  undefined8 ***local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_108;
  ulonglong local_100;
  undefined1 local_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 ***local_d8;
  undefined8 ***pppuStack_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_2d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_388 = 0;
  ppuVar9 = param_1 + 0x84;
  ppuVar21 = ppuVar9;
  if ((undefined *)0xf < param_1[0x87]) {
    ppuVar21 = (undefined **)*ppuVar9;
  }
  uVar8 = FUN_180722ca0(&local_290,ppuVar21);
  cVar3 = FUN_18071fce0(uVar8);
  local_290 = rglVarString::vftable;
  if (local_288 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_288 = (undefined8 *)0x0;
  local_278 = (ulonglong)local_278._4_4_ << 0x20;
  local_290 = rglString_base::vftable;
  if (cVar3 != '\0') {
    log_message_default(DAT_180d91db0,"Removing output directory");
    ppuVar21 = ppuVar9;
    if ((undefined *)0xf < param_1[0x87]) {
      ppuVar21 = (undefined **)*ppuVar9;
    }
    uVar8 = FUN_180722ca0(&local_290,ppuVar21);
    FUN_180727c30(uVar8);
    local_290 = rglVarString::vftable;
    if (local_288 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    local_278 = local_278 & 0xffffffff00000000;
  }
  local_288 = (undefined8 *)0x0;
  local_290 = rglString_base::vftable;
  if ((undefined *)0xf < param_1[0x87]) {
    ppuVar9 = (undefined **)*ppuVar9;
  }
  uVar8 = FUN_180722ca0(&local_290,ppuVar9);
  cVar3 = FUN_18071fce0(uVar8);
  if (cVar3 == '\0') {
    FUN_18071fbf0(uVar8);
  }
  local_290 = rglVarString::vftable;
  if (local_288 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  local_288 = (undefined8 *)0x0;
  local_278 = local_278 & 0xffffffff00000000;
  local_290 = rglString_base::vftable;
  DVar5 = GetCurrentProcessId();
  FUN_180476540(local_250,DVar5);
  local_2a0 = 0;
  local_298 = 0xf;
  local_2b0[0]._0_1_ = 0;
  local_388 = 4;
  FUN_180475460(local_2b0,local_240 + 7);
  FUN_1804763d0(local_2b0,"dbsapi-",7);
  pppppuVar22 = local_250;
  if (0xf < local_238) {
    pppppuVar22 = (undefined8 *****)local_250[0];
  }
  FUN_1804763d0(local_2b0,pppppuVar22,local_240);
  FUN_180474780(local_210,local_2b0,".port");
  local_388 = 0;
  if (0xf < local_298) {
    pvVar2 = (void *)CONCAT71(local_2b0[0]._1_7_,(undefined1)local_2b0[0]);
    pvVar19 = pvVar2;
    if ((0xfff < local_298 + 1) &&
       (pvVar19 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  local_2a0 = 0;
  local_298 = 0xf;
  local_2b0[0]._0_1_ = 0;
  local_148 = 0;
  local_140 = 0xf;
  local_158[0] = (undefined **)((ulonglong)local_158[0] & 0xffffffffffffff00);
  basic_string_assign_grow(local_158,"dbsapi.exe",10);
  local_128 = 0;
  local_120 = 0xf;
  local_138[0] = 0;
  basic_string_assign_grow(local_138,"--http-port-file",0x10);
  local_108 = 0;
  local_100 = 0;
  pppppuVar22 = local_210;
  if (0xf < local_1f8) {
    pppppuVar22 = (undefined8 *****)local_210[0];
  }
  if (local_200 < 0x10) {
    local_118 = *pppppuVar22;
    uStack_110 = *(undefined4 *)(pppppuVar22 + 1);
    uStack_10c = *(undefined4 *)((longlong)pppppuVar22 + 0xc);
    local_100 = 0xf;
  }
  else {
    uVar24 = local_200 | 0xf;
    if (0x7fffffffffffffff < uVar24) {
      uVar24 = 0x7fffffffffffffff;
    }
    local_118 = (undefined8 ***)allocate_aligned_32(uVar24 + 1);
    memcpy(local_118,pppppuVar22,local_200 + 1);
    local_100 = uVar24;
  }
  local_108 = local_200;
  local_e8 = 0;
  local_e0 = 0xf;
  local_f8[0] = 0;
  basic_string_assign_grow(local_f8,"--owner",7);
  local_c8 = 0;
  local_c0 = 0;
  pppppuVar22 = local_250;
  if (0xf < local_238) {
    pppppuVar22 = (undefined8 *****)local_250[0];
  }
  if (local_240 < 0x10) {
    local_d8 = *pppppuVar22;
    pppuStack_d0 = pppppuVar22[1];
    local_c0 = 0xf;
  }
  else {
    uVar24 = local_240 | 0xf;
    if (0x7fffffffffffffff < uVar24) {
      uVar24 = 0x7fffffffffffffff;
    }
    local_d8 = (undefined8 ***)allocate_aligned_32(uVar24 + 1);
    memcpy(local_d8,pppppuVar22,local_240 + 1);
    local_c0 = uVar24;
  }
  local_c8 = local_240;
  local_300 = 0;
  uStack_2f8 = 0;
  local_2f0 = 0;
  FUN_1804751f0(&local_300,local_158,local_b8);
  _eh_vector_destructor_iterator_(local_158,0x20,5,basic_string_deallocate_thunk);
  ppuVar9 = (undefined **)crash_write_dump(DAT_180d9d9a8,8,8,3);
  local_2e8 = &local_2d0;
  local_2c0 = 0;
  uStack_2b8 = 0xf;
  local_2d0 = local_2d0 & 0xffffff00;
  local_350 = ppuVar9;
  basic_string_assign_grow(&local_2d0,&DAT_180a6d643,0);
  local_340 = &local_2d0;
  local_330 = local_2b0;
  pppuVar10 = (undefined ***)FUN_180473e10(local_2b0,&local_300);
  local_380 = pppuVar10;
  local_330 = (longlong *)FUN_1809dc4f8(0x48);
  *local_330 = 0;
  local_330[1] = 0;
  local_330[2] = 0;
  *local_330 = (longlong)*pppuVar10;
  local_330[1] = (longlong)pppuVar10[1];
  local_330[2] = (longlong)pppuVar10[2];
  *pppuVar10 = (undefined **)0x0;
  pppuVar10[1] = (undefined **)0x0;
  pppuVar10[2] = (undefined **)0x0;
  local_330[5] = 0;
  local_330[6] = 0;
  *(uint *)(local_330 + 3) = local_2d0;
  *(undefined4 *)((longlong)local_330 + 0x1c) = uStack_2cc;
  *(undefined4 *)(local_330 + 4) = uStack_2c8;
  *(undefined4 *)((longlong)local_330 + 0x24) = uStack_2c4;
  *(undefined4 *)(local_330 + 5) = (undefined4)local_2c0;
  *(undefined4 *)((longlong)local_330 + 0x2c) = local_2c0._4_4_;
  *(undefined4 *)(local_330 + 6) = (undefined4)uStack_2b8;
  *(undefined4 *)((longlong)local_330 + 0x34) = uStack_2b8._4_4_;
  local_2c0 = 0;
  uStack_2b8 = 0xf;
  local_2d0 = local_2d0 & 0xffffff00;
  local_330[7] = 0;
  local_330[8] = 0;
  local_388 = 0x70;
  *ppuVar9 = (undefined *)local_330;
  FUN_180474000(pppuVar10);
  basic_string_deallocate(&local_2d0);
  param_1[0x2f] = (undefined *)ppuVar9;
  FUN_18054e770(ppuVar9,local_190);
  if (local_190[0] == '\0') {
    uVar4 = FUN_18046a7c0(local_210,param_1[0x2f]);
    uVar8 = crash_write_dump(DAT_180d9d9a8,8,8,3);
    local_2c0 = 0;
    uStack_2b8 = 0xf;
    local_2d0 = local_2d0 & 0xffffff00;
    basic_string_assign_grow(&local_2d0,"localhost",9);
    puVar11 = (undefined *)FUN_18054ef10(uVar8,&local_2d0,uVar4);
    param_1[0x30] = puVar11;
    if (0xf < uStack_2b8) {
      pvVar2 = (void *)CONCAT44(uStack_2cc,local_2d0);
      pvVar19 = pvVar2;
      if ((0xfff < uStack_2b8 + 1) &&
         (pvVar19 = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar19);
    }
    local_2c0 = 0;
    uStack_2b8 = 0xf;
    local_2d0 = local_2d0 & 0xffffff00;
    FUN_18054f050(param_1[0x30],local_1c0);
    if (local_1c0[0] == '\0') {
      puVar12 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
      *puVar12 = param_1[0x30];
      param_1[0x31] = (undefined *)puVar12;
      uVar8 = crash_write_dump(DAT_180d9d9a8,8,8,3);
      local_2c0 = 0;
      uStack_2b8 = 0xf;
      local_2d0 = local_2d0 & 0xffffff00;
      basic_string_assign_grow(&local_2d0,"localhost",9);
      puVar11 = (undefined *)FUN_18054ef10(uVar8,&local_2d0,uVar4);
      param_1[0x32] = puVar11;
      if (0xf < uStack_2b8) {
        pvVar2 = (void *)CONCAT44(uStack_2cc,local_2d0);
        pvVar19 = pvVar2;
        if ((0xfff < uStack_2b8 + 1) &&
           (pvVar19 = *(void **)((longlong)pvVar2 + -8),
           0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar19);
      }
      local_2c0 = 0;
      uStack_2b8 = 0xf;
      local_2d0 = local_2d0 & 0xffffff00;
      FUN_18054f050(param_1[0x32],local_1f0);
      if (local_1f0[0] == '\0') {
        puVar12 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
        *puVar12 = param_1[0x32];
        param_1[0x33] = (undefined *)puVar12;
        local_330 = (longlong *)0x0;
        lStack_328 = 0;
        local_380 = &local_290;
        FUN_180473cc0(&local_290);
        FUN_18053f150(&local_340,&local_290);
        local_2c0 = 0;
        uStack_2b8 = 0xf;
        local_2d0 = local_2d0 & 0xffffff00;
        basic_string_assign_grow(&local_2d0,"/version",8);
        local_398 = &local_330;
        http_request_send(param_1[0x33],0,&local_2d0,&local_340);
        if (0xf < uStack_2b8) {
          pvVar2 = (void *)CONCAT44(uStack_2cc,local_2d0);
          pvVar19 = pvVar2;
          if ((0xfff < uStack_2b8 + 1) &&
             (pvVar19 = *(void **)((longlong)pvVar2 + -8),
             0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar19);
        }
        local_2c0 = 0;
        uStack_2b8 = 0xf;
        local_2d0 = local_2d0 & 0xffffff00;
        if (local_338 != 0) {
          FUN_180476380();
        }
        uVar8 = ostream_put_cstr(cout_exref,"API version ");
        local_280 = 0;
        local_278 = 0xf;
        local_290 = (undefined **)((ulonglong)local_290 & 0xffffffffffffff00);
        basic_string_assign_grow(&local_290,&DAT_180b0bbe8,3);
        plVar17 = local_330;
        puVar11 = &DAT_180e58c90;
        if ((local_330 != (longlong *)0x0) &&
           (puVar13 = (undefined *)(**(code **)(*local_330 + 8))(local_330,&DAT_180e57c58),
           puVar13 != (undefined *)0x0)) {
          puVar11 = puVar13;
        }
        uVar14 = FUN_18053f500(puVar11,&local_350,&local_290);
        local_388 = 0xf0;
        local_220 = 0;
        local_218 = 0xf;
        local_230[0] = 0;
        basic_string_assign_grow(local_230,"string",6);
        plVar15 = (longlong *)FUN_18053f240(uVar14,&local_2e8,local_230);
        plVar15 = (longlong *)*plVar15;
        puVar12 = &DAT_180d06cd0;
        if ((plVar15 != (longlong *)0x0) &&
           (puVar16 = (undefined8 *)(**(code **)(*plVar15 + 8))(plVar15,&DAT_180e57c50),
           puVar16 != (undefined8 *)0x0)) {
          puVar12 = puVar16;
        }
        puVar16 = puVar12 + 2;
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        uVar8 = FUN_180475610(uVar8,puVar12,*puVar16);
        uVar8 = ostream_put_cstr(uVar8," from SN-DBS ");
        local_2a0 = 0;
        local_298 = 0xf;
        local_2b0[0]._0_1_ = 0;
        basic_string_assign_grow(local_2b0,"product",7);
        puVar11 = &DAT_180e58c90;
        if ((plVar17 != (longlong *)0x0) &&
           (puVar13 = (undefined *)(**(code **)(*plVar17 + 8))(plVar17,&DAT_180e57c58),
           puVar13 != (undefined *)0x0)) {
          puVar11 = puVar13;
        }
        uVar14 = FUN_18053f500(puVar11,&local_340,local_2b0);
        local_388 = 0x1f0;
        local_2c0 = 0;
        uStack_2b8 = 0xf;
        local_2d0 = local_2d0 & 0xffffff00;
        basic_string_assign_grow(&local_2d0,"string",6);
        plVar17 = (longlong *)FUN_18053f240(uVar14,&local_380,&local_2d0);
        plVar17 = (longlong *)*plVar17;
        puVar12 = &DAT_180d06cd0;
        if ((plVar17 != (longlong *)0x0) &&
           (puVar16 = (undefined8 *)(**(code **)(*plVar17 + 8))(plVar17,&DAT_180e57c50),
           puVar16 != (undefined8 *)0x0)) {
          puVar12 = puVar16;
        }
        puVar16 = puVar12 + 2;
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        this = (basic_ostream<char,std::char_traits<char>_> *)FUN_180475610(uVar8,puVar12,*puVar16);
        std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,FUN_18021aa40);
        if (local_378 != 0) {
          FUN_180476380();
        }
        basic_string_deallocate(&local_2d0);
        local_388 = 0xf0;
        if (local_338 != 0) {
          FUN_180476380();
        }
        basic_string_deallocate(local_2b0);
        if (local_2e0 != 0) {
          FUN_180476380();
        }
        basic_string_deallocate(local_230);
        local_388 = 0x70;
        if (local_348 != 0) {
          FUN_180476380();
        }
        basic_string_deallocate(&local_290);
        local_370 = rglVarString::vftable;
        local_358 = 0;
        local_368 = (char *)0x0;
        local_360 = 0;
        FUN_180722b50(&local_370,6);
        *(undefined4 *)local_368 = s_Shader_180ae26d0._0_4_;
        *(undefined2 *)(local_368 + 4) = s_Shader_180ae26d0._4_2_;
        local_368[6] = s_Shader_180ae26d0[6];
        local_360 = 6;
        local_320 = rglVarString::vftable;
        local_308 = 0;
        local_318 = (undefined1 *)0x0;
        local_310 = 0;
        cVar3 = get_computer_name(&local_320);
        if (cVar3 != '\0') {
          puVar25 = &DAT_180a6d643;
          if (local_318 != (undefined1 *)0x0) {
            puVar25 = local_318;
          }
          FUN_180723470(&local_370,&DAT_180b0bb10,puVar25);
        }
        if (*(int *)(param_1 + 0x96) != 0) {
          puVar25 = &DAT_180a6d643;
          if (param_1[0x95] != (undefined1 *)0x0) {
            puVar25 = param_1[0x95];
          }
          FUN_180723470(&local_370,&DAT_180b0bb10,puVar25);
        }
        lVar18 = FUN_18071f280(local_158);
        ppuVar9 = param_1 + 0x3c;
        *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(lVar18 + 0x10);
        pcVar23 = "";
        if (*(char **)(lVar18 + 8) != (char *)0x0) {
          pcVar23 = *(char **)(lVar18 + 8);
        }
        strcpy_s(param_1[0x3d],0x100,pcVar23);
        local_158[0] = rglString_base::vftable;
        FUN_180725340(ppuVar9);
        iVar7 = *(int *)(param_1 + 0x96);
        if (iVar7 == 5) {
          lVar18 = 0;
          do {
            lVar20 = lVar18 + 1;
            if (param_1[0x95][lVar18] != "orbis"[lVar18]) goto LAB_18046bcc0;
            lVar18 = lVar20;
          } while (lVar20 != 6);
          pcVar23 = "../../../Tools/TestAutomation/ShaderCompilers/Orbis/orbis-wave-psslc.exe";
        }
        else {
LAB_18046bcc0:
          if ((iVar7 == 8) && (iVar6 = strcmp(param_1[0x95],"prospero"), iVar6 == 0)) {
            pcVar23 = 
            "../../../Tools/TestAutomation/ShaderCompilers/Prospero/prospero-wave-psslc.exe";
          }
          else if (iVar7 == 7) {
            lVar18 = 0;
            do {
              lVar20 = lVar18 + 1;
              if (param_1[0x95][lVar18] != "durango"[lVar18]) goto LAB_18046bd42;
              lVar18 = lVar20;
            } while (lVar20 != 8);
            const_string_256_copy_path(param_1 + 0x5f,ppuVar9);
            FUN_180473ef0(ppuVar9,"../../../Tools/TestAutomation/ShaderCompilers/Durango/dxc.exe");
            pcVar23 = "../../../Tools/TestAutomation/ShaderCompilers/Durango/CommandWrapper.exe";
            ppuVar9 = param_1 + 0x5f;
          }
          else {
LAB_18046bd42:
            if ((iVar7 == 8) && (iVar7 = strcmp(param_1[0x95],"scarlett"), iVar7 == 0)) {
              const_string_256_copy_path(param_1 + 0x5f,ppuVar9);
              FUN_180473ef0(ppuVar9,"../../../Tools/TestAutomation/ShaderCompilers/Scarlett/dxc.exe"
                           );
              pcVar23 = "../../../Tools/TestAutomation/ShaderCompilers/Scarlett/CommandWrapper.exe";
              ppuVar9 = param_1 + 0x5f;
            }
            else {
              pcVar23 = "../../../Tools/TestAutomation/ShaderCompilers/Win64/fxc.exe";
            }
          }
        }
        FUN_180473ef0(ppuVar9,pcVar23);
        uVar8 = DAT_180d8dce8;
        local_290 = rglConstString<16>::vftable;
        local_288 = &local_278;
        local_278 = local_278 & 0xffffffffffffff00;
        local_280 = CONCAT44((int)((ulonglong)local_280 >> 0x20),10);
        strcpy_s((char *)&local_278,0x10,"sndbs-poll");
        puVar11 = (undefined *)rgl_persistent_bg_thread_create(uVar8,&local_290);
        param_1[0x92] = puVar11;
        local_290 = rglString_base::vftable;
        pppuVar10 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0xe0,8,3);
        ppuVar9 = (undefined **)param_1[0x92];
        local_380 = pppuVar10;
        concurrent_task_base_init(pppuVar10);
        *pppuVar10 = sndbs_poll_task::vftable;
        pppuVar10[0x19] = ppuVar9;
        *(undefined1 *)(pppuVar10 + 0x1b) = 0;
        pppuVar10[0x1a] = param_1;
        smart_ptr_assign_addref(param_1 + 0x93,pppuVar10);
        puVar12 = (undefined8 *)param_1[0x92];
        pcVar1 = *(code **)*puVar12;
        local_380 = &local_350;
        local_350 = (undefined **)param_1[0x93];
        if (local_350 != (undefined **)0x0) {
          (**(code **)(*local_350 + 0x28))();
        }
        (*pcVar1)(puVar12,&local_350);
        lVar18 = build_testautomation_path(&local_290);
        puVar25 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar18 + 8) != (undefined1 *)0x0) {
          puVar25 = *(undefined1 **)(lVar18 + 8);
        }
        FUN_180723470(param_1 + 0x98,"%sCompileLogs",puVar25);
        FUN_180722f20(&local_290);
        FUN_1807279a0(param_1 + 0x98,1);
        lVar18 = build_testautomation_path(&local_290);
        puVar25 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar18 + 8) != (undefined1 *)0x0) {
          puVar25 = *(undefined1 **)(lVar18 + 8);
        }
        FUN_180723470(param_1 + 0x9c,"%spdb",puVar25);
        FUN_180722f20(&local_290);
        FUN_1807279a0(param_1 + 0x9c,1);
        sndbs_project_setup(param_1,&local_370);
        uVar8 = 1;
        FUN_180722f20(&local_320);
        FUN_180722f20(&local_370);
        if (lStack_328 != 0) {
          FUN_180476380();
        }
      }
      else {
        pppppuVar22 = local_1e0;
        if (0xf < local_1c8) {
          pppppuVar22 = (undefined8 *****)local_1e0[0];
        }
        log_message_default(DAT_180d91db0,"failed to start dbsapi.exe: %s",pppppuVar22);
        uVar8 = 0;
      }
      if (local_1f0[0] != '\0') {
        local_380 = &local_1e8;
        basic_string_deallocate(local_1e0);
      }
    }
    else {
      pppppuVar22 = local_1b0;
      if (0xf < local_198) {
        pppppuVar22 = (undefined8 *****)local_1b0[0];
      }
      log_message_default(DAT_180d91db0,"failed to start dbsapi.exe: %s",pppppuVar22);
      uVar8 = 0;
    }
    if (local_1c0[0] != '\0') {
      local_380 = &local_1b8;
      basic_string_deallocate(local_1b0);
    }
  }
  else {
    pppppuVar22 = local_180;
    if (0xf < local_168) {
      pppppuVar22 = (undefined8 *****)local_180[0];
    }
    log_message_default(DAT_180d91db0,"failed to start dbsapi.exe: %s",pppppuVar22);
    uVar8 = 0;
  }
  if (local_190[0] != '\0') {
    local_380 = &local_188;
    basic_string_deallocate(local_180);
  }
  FUN_180474000(&local_300);
  basic_string_deallocate(local_210);
  basic_string_deallocate(local_250);
  return uVar8;
}




/* FUN_18046c010 @ 0x18046c010 */

void FUN_18046c010(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 8);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}




/* FUN_18046c070 @ 0x18046c070 */

void FUN_18046c070(void)

{
  FUN_18046a470();
  return;
}




/* sndbs_command_config_parse @ 0x18046c090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sndbs_command_config_parse(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  int *piVar2;
  longlong *plVar3;
  int iVar4;
  void *pvVar5;
  void *_Memory;
  undefined1 *puVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined1 auStack_338 [32];
  undefined1 **local_318;
  char *local_310;
  undefined1 *local_308;
  undefined1 local_2f8;
  undefined1 local_2f7 [7];
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  undefined8 local_2d8;
  longlong *plStack_2d0;
  undefined1 local_2c8;
  undefined7 uStack_2c7;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined1 *local_2a8;
  longlong local_2a0;
  undefined8 *local_298;
  undefined8 local_288;
  longlong *plStack_280;
  undefined1 local_278 [8];
  longlong *local_270;
  undefined1 local_268 [16];
  undefined8 local_258;
  undefined8 local_250;
  undefined1 local_248 [16];
  undefined8 local_238;
  undefined8 local_230;
  undefined1 local_228 [16];
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208 [2];
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1c8 [2];
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_188;
  undefined8 *local_180;
  undefined1 *local_178;
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined4 local_128 [16];
  undefined4 local_e8 [16];
  undefined1 local_a8 [64];
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_188 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  local_2a0 = param_1;
  uVar13 = FUN_180473cc0(local_128);
  iVar4 = (int)((param_2[1] - *param_2) / 0x60);
  lVar11 = (longlong)iVar4;
  lVar12 = 0;
  lVar10 = -1;
  if (0 < iVar4) {
    local_180 = &local_2d8;
    local_178 = &local_2c8;
    do {
      lVar9 = *param_2;
      local_298 = (undefined8 *)local_170;
      local_2e0 = (undefined8 *)local_a8;
      local_2f8 = 0;
      puVar7 = *(undefined1 **)(lVar9 + 0x28 + lVar12);
      local_2a8 = &DAT_180a6d643;
      if (puVar7 != (undefined1 *)0x0) {
        local_2a8 = puVar7;
      }
      local_2e8 = &local_2d8;
      puVar7 = *(undefined1 **)(lVar9 + 0x48 + lVar12);
      puVar6 = &DAT_180a6d643;
      if (puVar7 != (undefined1 *)0x0) {
        puVar6 = puVar7;
      }
      local_2f0 = (undefined8 *)local_268;
      local_258 = 0;
      local_250 = 0xf;
      local_268[0] = 0;
      lVar8 = lVar10;
      do {
        lVar8 = lVar8 + 1;
      } while (puVar6[lVar8] != '\0');
      basic_string_assign_grow(local_268);
      FUN_18053eea0(&local_2d8,local_268);
      local_2f0 = (undefined8 *)&local_2c8;
      local_2b8 = 0;
      uStack_2b0 = 0xf;
      local_2c8 = 0;
      basic_string_assign_grow(&local_2c8,"command",7);
      FUN_180473cc0(local_a8);
      local_2f0 = &local_288;
      local_288 = local_2d8;
      plStack_280 = plStack_2d0;
      local_2d8 = 0;
      plStack_2d0 = (longlong *)0x0;
      local_2e8 = &local_150;
      local_150 = CONCAT71(uStack_2c7,local_2c8);
      uStack_148 = uStack_2c0;
      local_140 = local_2b8;
      uStack_138 = uStack_2b0;
      local_2b8 = 0;
      uStack_2b0 = 0xf;
      local_2c8 = 0;
      local_308 = &local_2f8;
      local_310 = "run_locally";
      local_318 = &local_2a8;
      FUN_1804757d0(local_a8,&local_150,&local_288,"title");
      basic_string_deallocate(&local_2c8);
      plVar3 = plStack_2d0;
      if (plStack_2d0 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_2d0 + 1;
        lVar8 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar8 == 1) {
          (**(code **)*plStack_2d0)(plStack_2d0);
          LOCK();
          piVar2 = (int *)((longlong)plVar3 + 0xc);
          iVar4 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar4 == 1) {
            (**(code **)(*plVar3 + 8))(plVar3);
          }
        }
      }
      uVar13 = FUN_18053f150(local_170,local_a8);
      local_2f0 = (undefined8 *)local_248;
      puVar7 = *(undefined1 **)(lVar9 + 8 + lVar12);
      puVar6 = &DAT_180a6d643;
      if (puVar7 != (undefined1 *)0x0) {
        puVar6 = puVar7;
      }
      local_238 = 0;
      local_230 = 0xf;
      local_248[0] = 0;
      lVar9 = lVar10;
      do {
        lVar9 = lVar9 + 1;
      } while (puVar6[lVar9] != '\0');
      basic_string_assign_grow(local_248);
      uVar13 = list_throw_too_long(local_128,local_248,uVar13);
      lVar12 = lVar12 + 0x60;
      lVar11 = lVar11 + -1;
      param_1 = local_2a0;
    } while (lVar11 != 0);
  }
  local_2f7[0] = 0;
  local_2f0 = (undefined8 *)local_160;
  local_2e8 = (undefined8 *)local_208;
  local_2e0 = (undefined8 *)local_208;
  local_208[0] = local_128[0];
  local_298 = &local_200;
  local_200 = 0;
  local_1f8 = 0;
  local_200 = FUN_180475b30(uVar13,0,0);
  local_1f0 = 0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  list_too_long_assert(local_208,local_128);
  uVar13 = FUN_18053f150(local_160,local_208);
  local_2e8 = (undefined8 *)local_228;
  local_218 = 0;
  local_210 = 0xf;
  local_228[0] = 0;
  basic_string_assign_grow(local_228,&DAT_180b0bd7c,4);
  local_318 = (undefined1 **)local_2f7;
  uVar13 = sndbs_refresh_file_system_cache(local_e8,local_228,uVar13);
  local_2f0 = (undefined8 *)local_1c8;
  local_2e8 = (undefined8 *)local_1c8;
  local_1c8[0] = local_e8[0];
  local_2e0 = &local_1c0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1c0 = FUN_180475b30(uVar13,0,0);
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  list_too_long_assert(local_1c8,local_e8);
  FUN_18053f150(local_278,local_1c8);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x1c8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_1 + 0x1c8);
  }
  local_58 = _DAT_180b278a0;
  uStack_50 = _UNK_180b278a8;
  local_68 = 0;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar7[lVar10] != '\0');
  basic_string_assign_grow(&local_68,puVar7);
  local_318 = (undefined1 **)0x0;
  http_request_send(*(undefined8 *)(param_1 + 0x188),2,&local_68,local_278);
  if (0xf < uStack_50) {
    pvVar5 = (void *)CONCAT71(uStack_67,local_68);
    _Memory = pvVar5;
    if ((0xfff < uStack_50 + 1) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_58 = _DAT_180b278a0;
  uStack_50 = _UNK_180b278a8;
  local_68 = 0;
  if (local_270 != (longlong *)0x0) {
    LOCK();
    plVar3 = local_270 + 1;
    lVar10 = *plVar3;
    *(int *)plVar3 = (int)*plVar3 + -1;
    UNLOCK();
    if ((int)lVar10 == 1) {
      (**(code **)*local_270)(local_270);
      LOCK();
      piVar2 = (int *)((longlong)local_270 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*local_270 + 8))(local_270);
      }
    }
  }
  local_2f0 = (undefined8 *)local_e8;
  FUN_18046a470(local_e8);
  local_2f0 = (undefined8 *)local_128;
  FUN_18046a470(local_128);
  return;
}




/* sndbs_platform_command_setup @ 0x18046c600 */

void sndbs_platform_command_setup(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined **local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined **local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined **local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined **local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined1 *local_e0;
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  
  local_f8 = 0xfffffffffffffffe;
  plVar1 = *(longlong **)(param_2 + 0x20);
  if (plVar1 != (longlong *)0x0) {
    if ((undefined **)*plVar1 == rglShader_compile_extensions_instance::vftable) {
      LOCK();
      *(int *)(plVar1 + 1) = (int)plVar1[1] + 1;
      UNLOCK();
    }
    else {
      (*(code *)((undefined **)*plVar1)[5])();
    }
  }
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (undefined1 *)0x0;
  local_1a8 = 0;
  iVar3 = *(int *)(param_1 + 0x4b0);
  if (iVar3 == 5) {
    lVar7 = 0;
    do {
      lVar5 = lVar7 + 1;
      if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar7) != "orbis"[lVar7]) goto LAB_18046c6e4;
      lVar7 = lVar5;
    } while (lVar5 != 6);
    shader_compile_args_orbis(param_1,param_2,param_3,param_4,&local_1b8);
  }
  else {
LAB_18046c6e4:
    if ((iVar3 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 0x4a8),"prospero"), iVar2 == 0)) {
      shader_compile_args_prospero(param_1,param_2,param_3,param_4,&local_1b8);
    }
    else if (iVar3 == 7) {
      lVar7 = 0;
      do {
        lVar5 = lVar7 + 1;
        if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar7) != "durango"[lVar7])
        goto LAB_18046c771;
        lVar7 = lVar5;
      } while (lVar5 != 8);
      shader_compile_args_durango(param_1,param_2,param_3,param_4,&local_1b8);
    }
    else {
LAB_18046c771:
      if ((iVar3 == 8) && (iVar3 = strcmp(*(char **)(param_1 + 0x4a8),"scarlett"), iVar3 == 0)) {
        shader_compile_args_scarlett(param_1,param_2,param_3,param_4,&local_1b8);
      }
      else {
        shader_compile_args_win64_fxc(param_1,param_2,param_3,param_4,&local_1b8);
      }
    }
  }
  local_f0 = local_78;
  local_e8 = local_d8;
  puVar6 = &DAT_180a6d643;
  if (local_1b0 != (undefined1 *)0x0) {
    puVar6 = local_1b0;
  }
  uVar4 = FUN_18053efc0(local_d8,puVar6);
  local_e0 = local_138;
  local_128 = 0;
  local_120 = 0xf;
  local_138[0] = 0;
  basic_string_assign_grow(local_138,"command",7);
  uVar4 = sndbs_run_locally_parse(local_78,local_138,uVar4);
  uVar4 = FUN_18053f150(local_c8,uVar4);
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_4 + 8);
  }
  local_108 = 0;
  local_100 = 0xf;
  local_118[0] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (puVar6[lVar7] != '\0');
  basic_string_assign_grow(local_118);
  FUN_180474b50(local_b8,local_118,uVar4);
  local_198 = rglVarString::vftable;
  local_180 = 0;
  local_190 = 0;
  local_188 = 0;
  local_178 = rglVarString::vftable;
  local_160 = 0;
  local_170 = 0;
  local_168 = 0;
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = 0;
  local_148 = 0;
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_4 + 8);
  }
  (*(code *)rglVarString::vftable[2])(&local_198,puVar6);
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_4 + 8);
  }
  (*(code *)local_178[2])(&local_178,puVar6);
  puVar6 = &DAT_180a6d643;
  if (local_1b0 != (undefined1 *)0x0) {
    puVar6 = local_1b0;
  }
  (*(code *)local_158[2])(&local_158,puVar6);
  iVar3 = _Mtx_lock(param_1 + 0x500);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_1804745b0(param_1 + 0x560,&local_198);
  if ((*(longlong *)(param_1 + 0x568) - *(longlong *)(param_1 + 0x560)) - 0x6000U < 0x60) {
    sndbs_command_config_parse(param_1,param_1 + 0x560);
    FUN_180474720(param_1 + 0x560);
  }
  iVar3 = _Mtx_unlock(param_1 + 0x500);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_18046caa0(&local_198);
  FUN_18046a470(local_b8);
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_18046caa0 @ 0x18046caa0 */

void FUN_18046caa0(undefined8 *param_1)

{
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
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




/* sndbs_server_shutdown_cleanup @ 0x18046cb60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sndbs_server_shutdown_cleanup(longlong param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  code *pcVar3;
  SOCKET SVar4;
  void *pvVar5;
  longlong lVar6;
  int iVar7;
  void *_Memory;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  longlong *plVar10;
  LPCSTR lpFile;
  char cVar11;
  undefined1 auStackY_168 [32];
  undefined **local_130;
  LPCSTR local_128;
  undefined4 local_120;
  ulonglong local_118;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined1 local_100 [8];
  longlong *local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [64];
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  char local_88 [16];
  undefined8 ***local_78 [3];
  ulonglong local_60;
  char local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  ulonglong local_28;
  
  local_f0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_168;
  *(undefined1 *)(*(longlong *)(param_1 + 0x498) + 0xd8) = 1;
  puVar2 = (undefined1 *)(param_1 + 0x500);
  local_108 = puVar2;
  iVar7 = _Mtx_lock(puVar2);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  FUN_18046da70(param_1);
  iVar7 = _Mtx_unlock(puVar2);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  do {
    pcVar3 = *(code **)(**(longlong **)(param_1 + 0x498) + 0x70);
    if (pcVar3 == task_cancel_flag_get) {
      cVar11 = (char)(*(longlong **)(param_1 + 0x498))[3] != '\0';
    }
    else {
      cVar11 = (*pcVar3)();
    }
  } while (cVar11 == '\0');
  FUN_180473cc0(local_e8);
  FUN_18053f150(local_100,local_e8);
  local_98 = _DAT_180b278a0;
  uStack_90 = _UNK_180b278a8;
  local_a8 = 0;
  basic_string_assign_grow(&local_a8,&DAT_180ae0560,1);
  http_request_send(*(undefined8 *)(param_1 + 0x188),1,&local_a8);
  if (0xf < uStack_90) {
    pvVar5 = (void *)CONCAT71(uStack_a7,local_a8);
    _Memory = pvVar5;
    if ((0xfff < uStack_90 + 1) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_98 = _DAT_180b278a0;
  uStack_90 = _UNK_180b278a8;
  local_a8 = 0;
  if (local_f8 != (longlong *)0x0) {
    LOCK();
    plVar9 = local_f8 + 1;
    lVar6 = *plVar9;
    *(int *)plVar9 = (int)*plVar9 + -1;
    UNLOCK();
    if ((int)lVar6 == 1) {
      (**(code **)*local_f8)(local_f8);
      LOCK();
      piVar1 = (int *)((longlong)local_f8 + 0xc);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 == 1) {
        (**(code **)(*local_f8 + 8))(local_f8);
      }
    }
  }
  FUN_18054e9c0(*(undefined8 *)(param_1 + 0x178),local_88,local_110);
  if (local_88[0] != '\0') {
    ppppuVar8 = local_78;
    if (0xf < local_60) {
      ppppuVar8 = (undefined8 ****)local_78[0];
    }
    FUN_180722280("failed to wait for dbsapi server to end: %s",ppppuVar8);
  }
  plVar9 = (longlong *)(param_1 + 0x420);
  plVar10 = plVar9;
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar10 = (longlong *)*plVar9;
  }
  log_message_default(DAT_180d91db0,"Deleting folder %s",plVar10);
  local_130 = rglVarString::vftable;
  local_118 = 0;
  local_128 = (LPCSTR)0x0;
  local_120 = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar9 = (longlong *)*plVar9;
  }
  FUN_180723470(&local_130,"/q/s %s",plVar9);
  lpFile = "";
  if (local_128 != (LPCSTR)0x0) {
    lpFile = local_128;
  }
  ShellExecuteA((HWND)0x0,"rmdir",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,10);
  if (*(longlong *)(param_1 + 0x198) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x198) = 0;
  plVar9 = *(longlong **)(param_1 + 400);
  if (plVar9 != (longlong *)0x0) {
    if ((*plVar9 != 0) && (SVar4 = *(SOCKET *)(*plVar9 + 0x28), SVar4 != 0xffffffffffffffff)) {
      closesocket(SVar4);
      *(undefined8 *)(*plVar9 + 0x28) = 0xffffffffffffffff;
    }
    FUN_18054f650(plVar9);
    FUN_18074b280(plVar9);
  }
  *(undefined8 *)(param_1 + 400) = 0;
  if (*(longlong *)(param_1 + 0x188) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x188) = 0;
  plVar9 = *(longlong **)(param_1 + 0x180);
  if (plVar9 != (longlong *)0x0) {
    if ((*plVar9 != 0) && (SVar4 = *(SOCKET *)(*plVar9 + 0x28), SVar4 != 0xffffffffffffffff)) {
      closesocket(SVar4);
      *(undefined8 *)(*plVar9 + 0x28) = 0xffffffffffffffff;
    }
    FUN_18054f650(plVar9);
    FUN_18074b280(plVar9);
  }
  *(undefined8 *)(param_1 + 0x180) = 0;
  plVar9 = *(longlong **)(param_1 + 0x178);
  if (plVar9 != (longlong *)0x0) {
    lVar6 = *plVar9;
    if ((lVar6 != 0) && (*(int *)(lVar6 + 0x38) == 1)) {
      TerminateProcess(*(HANDLE *)(lVar6 + 0x40),0xdead);
      FUN_18054e9c0(plVar9,local_58,local_10c);
      if (local_58[0] != '\0') {
        local_108 = local_50;
        basic_string_deallocate(local_48);
      }
    }
    FUN_18054eb30(plVar9);
    FUN_18074b280(plVar9);
  }
  *(undefined8 *)(param_1 + 0x178) = 0;
  local_130 = rglVarString::vftable;
  if (local_128 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_128 = (LPCSTR)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_130 = rglString_base::vftable;
  if (local_88[0] != '\0') {
    basic_string_deallocate(local_78);
  }
  return;
}




/* sndbs_shader_cache_paths @ 0x18046cf90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 sndbs_shader_cache_paths(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStack_1c8 [32];
  undefined **local_1a8;
  longlong local_1a0;
  undefined4 local_198;
  ulonglong local_190;
  undefined **local_188;
  longlong local_180;
  undefined4 local_178;
  ulonglong local_170;
  undefined **local_168;
  longlong local_160;
  undefined4 local_158;
  ulonglong local_150;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_130;
  longlong *local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [32];
  undefined **local_e0;
  char *local_d8;
  undefined4 local_d0;
  char local_c8 [32];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  iVar2 = _Mtx_lock(param_1 + 0xa0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  plVar3 = param_1 + 0xac;
  if (*plVar3 != param_1[0xad]) {
    sndbs_command_config_parse(param_1,plVar3);
    FUN_180474720(plVar3);
  }
  iVar2 = _Mtx_unlock(param_1 + 0xa0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_128 = param_1 + 7;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if ((ulonglong)*(uint *)(param_1 + 0x82) == param_1[5]) {
    (**(code **)(*param_1 + 0x10))(param_1);
    plVar3 = (longlong *)param_1[0x1b];
    if (param_1[0x1c] - (longlong)plVar3 >> 3 != 0) {
      uVar6 = 0;
      uVar8 = uVar6;
      do {
        FUN_180722e70(&local_148,*(longlong *)((longlong)plVar3 + uVar8) + 0x2d0);
        local_168 = rglVarString::vftable;
        local_150 = 0;
        local_160 = 0;
        local_158 = 0;
        puVar5 = &DAT_180a6d643;
        if (local_140 != (undefined1 *)0x0) {
          puVar5 = local_140;
        }
        FUN_180723470(&local_168,"%s/headers",puVar5);
        local_188 = rglVarString::vftable;
        local_170 = 0;
        local_180 = 0;
        local_178 = 0;
        puVar5 = &DAT_180a6d643;
        if (local_140 != (undefined1 *)0x0) {
          puVar5 = local_140;
        }
        FUN_180723470(&local_188,"%s/shader_mapping.bin",puVar5);
        local_1a8 = rglVarString::vftable;
        local_190 = 0;
        local_1a0 = 0;
        local_198 = 0;
        puVar5 = &DAT_180a6d643;
        if (local_140 != (undefined1 *)0x0) {
          puVar5 = local_140;
        }
        FUN_180723470(&local_1a8,"%s/shader_requests.dat",puVar5);
        FUN_180729900(&local_188);
        FUN_180729900(&local_1a8);
        FUN_180727c30(&local_168);
        local_118 = rglConstString<32>::vftable;
        local_110 = local_100;
        local_100[0] = '\0';
        local_108 = 5;
        strcpy_s(local_100,0x20,".sacx");
        remove_all_files_with_extension(&local_148,&local_118);
        local_118 = rglString_base::vftable;
        local_e0 = rglConstString<32>::vftable;
        local_c8[0] = '\0';
        local_d0 = 4;
        local_d8 = local_c8;
        strcpy_s(local_c8,0x20,".xml");
        remove_all_files_with_extension(&local_148,&local_e0);
        local_e0 = rglString_base::vftable;
        local_a8 = rglConstString<32>::vftable;
        local_a0 = local_90;
        local_90[0] = '\0';
        local_98 = 4;
        strcpy_s(local_90,0x20,".txt");
        remove_all_files_with_extension(&local_148,&local_a8);
        local_a8 = rglString_base::vftable;
        local_70 = rglConstString<32>::vftable;
        local_68 = local_58;
        local_58[0] = '\0';
        local_60 = 4;
        strcpy_s(local_58,0x20,".dat");
        remove_all_files_with_extension(&local_148,&local_70);
        local_70 = rglString_base::vftable;
        local_1a8 = rglVarString::vftable;
        if (local_1a0 != 0) {
          FUN_18074b280();
        }
        local_1a0 = 0;
        local_190 = local_190 & 0xffffffff00000000;
        local_1a8 = rglString_base::vftable;
        local_188 = rglVarString::vftable;
        if (local_180 != 0) {
          FUN_18074b280();
        }
        local_180 = 0;
        local_170 = local_170 & 0xffffffff00000000;
        local_188 = rglString_base::vftable;
        local_168 = rglVarString::vftable;
        if (local_160 != 0) {
          FUN_18074b280();
        }
        local_160 = 0;
        local_150 = local_150 & 0xffffffff00000000;
        local_168 = rglString_base::vftable;
        local_148 = rglVarString::vftable;
        if (local_140 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_140 = (undefined1 *)0x0;
        local_130 = 0;
        local_148 = rglString_base::vftable;
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar7;
        uVar8 = uVar8 + 8;
        plVar1 = (longlong *)param_1[0x1c];
        plVar3 = (longlong *)param_1[0x1b];
      } while ((ulonglong)(longlong)(int)uVar7 <
               (ulonglong)((longlong)plVar1 - (longlong)plVar3 >> 3));
      if (plVar3 != plVar1) {
        do {
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
          plVar3 = plVar3 + 1;
        } while (plVar3 != plVar1);
        plVar3 = (longlong *)param_1[0x1b];
      }
      param_1[0x1c] = (longlong)plVar3;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  iVar2 = _Mtx_unlock(local_128);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return uVar4;
}




/* FUN_18046d420 @ 0x18046d420 */

undefined4 FUN_18046d420(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0x414);
}




/* sndbs_job_output_decode @ 0x18046d430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sndbs_job_output_decode(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  ulonglong uVar2;
  void *pvVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  int *piVar9;
  void *pvVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  int *piVar14;
  undefined1 auStack_178 [32];
  undefined8 local_158;
  undefined1 local_150 [8];
  longlong *local_148;
  undefined1 local_140 [8];
  longlong *local_138;
  undefined1 local_130 [8];
  longlong *local_128;
  undefined1 local_120 [8];
  longlong *local_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 local_100;
  ulonglong uStack_f8;
  void *local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c0;
  ulonglong uStack_b8;
  undefined1 local_b0;
  undefined7 uStack_af;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_158 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_c0 = _DAT_180b278a0;
  uStack_b8 = _UNK_180b278a8;
  local_d0 = 0;
  basic_string_assign_grow(&local_d0,"encoding",8);
  plVar7 = (longlong *)FUN_18053f500(param_2,local_150,&local_d0);
  plVar7 = (longlong *)*plVar7;
  puVar13 = &DAT_180d06cd0;
  if (plVar7 != (longlong *)0x0) {
    puVar8 = (undefined8 *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c50);
    if (puVar8 != (undefined8 *)0x0) {
      puVar13 = puVar8;
    }
  }
  local_e0 = 0;
  uStack_d8 = 0;
  uVar2 = puVar13[2];
  if (0xf < (ulonglong)puVar13[3]) {
    puVar13 = (undefined8 *)*puVar13;
  }
  if (uVar2 < 0x10) {
    local_f0 = (void *)*puVar13;
    uStack_e8 = puVar13[1];
    uStack_d8 = 0xf;
  }
  else {
    uVar12 = uVar2 | 0xf;
    if (0x7fffffffffffffff < uVar12) {
      uVar12 = 0x7fffffffffffffff;
    }
    local_f0 = (void *)allocate_aligned_32(uVar12 + 1);
    memcpy(local_f0,puVar13,uVar2 + 1);
    uStack_d8 = uVar12;
  }
  local_e0 = uVar2;
  if (local_148 != (longlong *)0x0) {
    LOCK();
    plVar7 = local_148 + 1;
    lVar5 = *plVar7;
    *(int *)plVar7 = (int)*plVar7 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_148)(local_148);
      LOCK();
      piVar14 = (int *)((longlong)local_148 + 0xc);
      iVar1 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        (**(code **)(*local_148 + 8))(local_148);
      }
    }
  }
  if (0xf < uStack_b8) {
    pvVar3 = (void *)CONCAT71(uStack_cf,local_d0);
    pvVar10 = pvVar3;
    if ((0xfff < uStack_b8 + 1) &&
       (pvVar10 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  local_c0 = _DAT_180b278a0;
  uStack_b8 = _UNK_180b278a8;
  local_d0 = 0;
  local_a0 = _DAT_180b278a0;
  uStack_98 = _UNK_180b278a8;
  local_b0 = 0;
  basic_string_assign_grow(&local_b0,"encoding",8);
  plVar7 = (longlong *)FUN_18053f500(param_2,local_140,&local_b0);
  plVar7 = (longlong *)*plVar7;
  piVar14 = (int *)&DAT_180d06cd0;
  if (plVar7 != (longlong *)0x0) {
    piVar9 = (int *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c50);
    if (piVar9 != (int *)0x0) {
      piVar14 = piVar9;
    }
  }
  plVar7 = (longlong *)(piVar14 + 4);
  if (0xf < *(ulonglong *)(piVar14 + 6)) {
    piVar14 = *(int **)piVar14;
  }
  if (((*plVar7 == 6) && (*piVar14 == DAT_180b0be24)) && ((short)piVar14[1] == DAT_180b0be28)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (local_138 != (longlong *)0x0) {
    LOCK();
    plVar7 = local_138 + 1;
    lVar5 = *plVar7;
    *(int *)plVar7 = (int)*plVar7 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_138)(local_138);
      LOCK();
      piVar14 = (int *)((longlong)local_138 + 0xc);
      iVar1 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        (**(code **)(*local_138 + 8))(local_138);
      }
    }
  }
  if (0xf < uStack_98) {
    pvVar3 = (void *)CONCAT71(uStack_af,local_b0);
    pvVar10 = pvVar3;
    if ((0xfff < uStack_98 + 1) &&
       (pvVar10 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  local_a0 = _DAT_180b278a0;
  uStack_98 = _UNK_180b278a8;
  local_b0 = 0;
  if (!bVar4) {
    local_60 = _DAT_180b278a0;
    uStack_58 = _UNK_180b278a8;
    local_70 = 0;
    basic_string_assign_grow(&local_70,"content",7);
    plVar7 = (longlong *)FUN_18053f500(param_2,local_120,&local_70);
    plVar7 = (longlong *)*plVar7;
    puVar13 = &DAT_180d06cd0;
    if (plVar7 != (longlong *)0x0) {
      puVar8 = (undefined8 *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c50);
      if (puVar8 != (undefined8 *)0x0) {
        puVar13 = puVar8;
      }
    }
    FUN_1801af570(&local_50,puVar13);
    if (local_118 != (longlong *)0x0) {
      LOCK();
      plVar7 = local_118 + 1;
      lVar5 = *plVar7;
      *(int *)plVar7 = (int)*plVar7 + -1;
      UNLOCK();
      if ((int)lVar5 == 1) {
        (**(code **)*local_118)(local_118);
        LOCK();
        piVar14 = (int *)((longlong)local_118 + 0xc);
        iVar1 = *piVar14;
        *piVar14 = *piVar14 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          (**(code **)(*local_118 + 8))(local_118);
        }
      }
    }
    if (0xf < uStack_58) {
      pvVar3 = (void *)CONCAT71(uStack_6f,local_70);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_58 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    local_60 = _DAT_180b278a0;
    uStack_58 = _UNK_180b278a8;
    local_70 = 0;
    puVar11 = &local_50;
    if (0xf < uStack_38) {
      puVar11 = (undefined1 *)CONCAT71(uStack_4f,local_50);
    }
    FUN_1807235d0(param_1,puVar11);
    if (0xf < uStack_38) {
      pvVar3 = (void *)CONCAT71(uStack_4f,local_50);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_38 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
    local_40 = _DAT_180b278a0;
    uStack_38 = _UNK_180b278a8;
    local_50 = 0;
    goto LAB_18046d9ed;
  }
  local_100 = _DAT_180b278a0;
  uStack_f8 = _UNK_180b278a8;
  local_110 = 0;
  local_80 = _DAT_180b278a0;
  uStack_78 = _UNK_180b278a8;
  local_90 = 0;
  basic_string_assign_grow(&local_90,"content",7);
  plVar7 = (longlong *)FUN_18053f500(param_2,local_130,&local_90);
  plVar7 = (longlong *)*plVar7;
  puVar13 = &DAT_180d06cd0;
  if (plVar7 != (longlong *)0x0) {
    puVar8 = (undefined8 *)(**(code **)(*plVar7 + 8))(plVar7,&DAT_180e57c50);
    if (puVar8 != (undefined8 *)0x0) {
      puVar13 = puVar8;
    }
  }
  cVar6 = FUN_18054fa70(puVar13,&local_110);
  if (local_128 != (longlong *)0x0) {
    LOCK();
    plVar7 = local_128 + 1;
    lVar5 = *plVar7;
    *(int *)plVar7 = (int)*plVar7 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_128)(local_128);
      LOCK();
      piVar14 = (int *)((longlong)local_128 + 0xc);
      iVar1 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        (**(code **)(*local_128 + 8))(local_128);
      }
    }
  }
  if (0xf < uStack_78) {
    pvVar3 = (void *)CONCAT71(uStack_8f,local_90);
    pvVar10 = pvVar3;
    if ((0xfff < uStack_78 + 1) &&
       (pvVar10 = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  local_80 = _DAT_180b278a0;
  uStack_78 = _UNK_180b278a8;
  local_90 = 0;
  if (cVar6 == '\0') {
    log_message_default(DAT_180d91db0,"base64-decode of job\'s output failed");
    if (0xf < uStack_f8) {
      pvVar3 = (void *)CONCAT71(uStack_10f,local_110);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_f8 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)*(void **)((longlong)pvVar3 + -8)))))
      {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
LAB_18046d889:
      free(pvVar10);
    }
  }
  else {
    puVar11 = &local_110;
    if (0xf < uStack_f8) {
      puVar11 = (undefined1 *)CONCAT71(uStack_10f,local_110);
    }
    FUN_1807235d0(param_1,puVar11);
    if (0xf < uStack_f8) {
      pvVar3 = (void *)CONCAT71(uStack_10f,local_110);
      pvVar10 = pvVar3;
      if ((0xfff < uStack_f8 + 1) &&
         (pvVar10 = *(void **)((longlong)pvVar3 + -8),
         0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      goto LAB_18046d889;
    }
  }
  local_100 = _DAT_180b278a0;
  uStack_f8 = _UNK_180b278a8;
  local_110 = 0;
LAB_18046d9ed:
  if (0xf < uStack_d8) {
    pvVar10 = local_f0;
    if ((0xfff < uStack_d8 + 1) &&
       (pvVar10 = *(void **)((longlong)local_f0 + -8),
       0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  return;
}




/* FUN_18046da70 @ 0x18046da70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18046da70(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  void *_Memory;
  undefined1 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  longlong local_98;
  undefined1 local_90 [8];
  longlong *local_88;
  undefined8 local_80;
  undefined1 *local_78;
  undefined1 local_70 [64];
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_80 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar6 = param_1 + 0x500;
  local_98 = lVar6;
  iVar4 = _Mtx_lock(lVar6);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  local_78 = local_70;
  FUN_180473cc0(local_70);
  FUN_18053f150(local_90,local_70);
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_1 + 0x1a8);
  }
  local_20 = _DAT_180b278a0;
  uStack_18 = _UNK_180b278a8;
  local_30 = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (puVar5[lVar7] != '\0');
  basic_string_assign_grow(&local_30);
  local_a8 = 0;
  http_request_send(*(undefined8 *)(param_1 + 0x188),1,&local_30,local_90);
  if (0xf < uStack_18) {
    pvVar3 = (void *)CONCAT71(uStack_2f,local_30);
    _Memory = pvVar3;
    if ((0xfff < uStack_18 + 1) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_20 = _DAT_180b278a0;
  uStack_18 = _UNK_180b278a8;
  local_30 = 0;
  if (local_88 != (longlong *)0x0) {
    LOCK();
    plVar1 = local_88 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    lVar6 = local_98;
    if ((int)lVar7 == 1) {
      (**(code **)*local_88)(local_88);
      LOCK();
      piVar2 = (int *)((longlong)local_88 + 0xc);
      iVar4 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      lVar6 = local_98;
      if (iVar4 == 1) {
        (**(code **)(*local_88 + 8))(local_88);
        lVar6 = local_98;
      }
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x1a0) + 0x10))((longlong *)(param_1 + 0x1a0),&DAT_180a6d643)
  ;
  (**(code **)(*(longlong *)(param_1 + 0x1c0) + 0x10))((longlong *)(param_1 + 0x1c0),&DAT_180a6d643)
  ;
  iVar4 = _Mtx_unlock(lVar6);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* sndbs_project_setup @ 0x18046dc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sndbs_project_setup(longlong param_1,longlong param_2)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined8 *puVar14;
  undefined1 auStack_458 [32];
  longlong **local_438;
  undefined4 local_428;
  undefined4 *local_420;
  undefined8 *local_418;
  undefined1 *local_410;
  undefined8 *local_408;
  longlong *local_400;
  longlong *plStack_3f8;
  undefined1 *local_3f0;
  undefined8 local_3e8;
  longlong lStack_3e0;
  undefined1 local_3d8 [8];
  longlong *local_3d0;
  undefined1 local_3c8 [16];
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined1 local_3a8 [16];
  undefined8 local_398;
  undefined8 local_390;
  undefined1 local_388 [16];
  undefined8 local_378;
  undefined8 local_370;
  undefined1 local_368 [16];
  undefined8 local_358;
  undefined8 local_350;
  undefined4 local_348 [2];
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 local_308;
  undefined1 local_300 [16];
  undefined1 local_2f0 [16];
  undefined1 local_2e0 [16];
  undefined1 local_2d0 [8];
  longlong *local_2c8;
  undefined4 local_2b8 [16];
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  undefined1 local_1f8 [64];
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined1 local_198;
  undefined7 uStack_197;
  undefined8 local_188;
  ulonglong uStack_180;
  undefined1 local_178;
  undefined7 uStack_177;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined1 local_158 [8];
  undefined1 *local_150;
  ulonglong local_38;
  
  local_308 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_458;
  local_428 = 0;
  FUN_18071f280(local_158);
  const_string_replace(local_158,&DAT_180ae0560,&DAT_180adeae0);
  local_3f0 = local_300;
  local_408 = (undefined8 *)local_238;
  local_418 = &local_3e8;
  if (DAT_180da1158 != 0) {
    LOCK();
    *(int *)(DAT_180da1158 + 8) = *(int *)(DAT_180da1158 + 8) + 1;
    UNLOCK();
  }
  local_3e8 = DAT_180da1150;
  lStack_3e0 = DAT_180da1158;
  local_410 = local_3c8;
  local_3b8 = 0;
  local_3b0 = 0xf;
  local_3c8[0] = 0;
  basic_string_assign_grow(local_3c8,"allow_generic",0xd);
  uVar6 = FUN_180474b50(local_238,local_3c8,&local_3e8);
  uVar6 = FUN_18053f150(local_300,uVar6);
  local_418 = (undefined8 *)local_3a8;
  local_398 = 0;
  local_390 = 0xf;
  local_3a8[0] = 0;
  basic_string_assign_grow(local_3a8,"templates",9);
  uVar6 = FUN_180474b50(local_278,local_3a8,uVar6);
  local_418 = (undefined8 *)local_2e0;
  local_408 = (undefined8 *)local_1f8;
  local_410 = &DAT_180a6d643;
  if (local_150 != (undefined1 *)0x0) {
    local_410 = local_150;
  }
  local_3f0 = local_2f0;
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_2 + 8);
  }
  uVar7 = FUN_18053efc0(local_2f0,puVar12);
  local_420 = (undefined4 *)local_388;
  local_378 = 0;
  local_370 = 0xf;
  local_388[0] = 0;
  basic_string_assign_grow(local_388,&DAT_180ae5f90,4);
  local_438 = (longlong **)&local_410;
  uVar7 = sndbs_working_directory_parse(local_1f8,local_388,uVar7);
  uVar7 = FUN_18053f150(local_2e0,uVar7);
  local_420 = (undefined4 *)local_368;
  local_358 = 0;
  local_350 = 0xf;
  local_368[0] = 0;
  basic_string_assign_grow(local_368,"project",7);
  local_438 = (longlong **)uVar6;
  sndbs_tools_parse(local_2b8,local_368,uVar7);
  local_420 = (undefined4 *)local_278;
  FUN_18046a470(local_278);
  local_400 = (longlong *)0x0;
  plStack_3f8 = (longlong *)0x0;
  local_420 = local_348;
  local_418 = (undefined8 *)local_348;
  local_348[0] = local_2b8[0];
  local_408 = &local_340;
  local_340 = 0;
  local_338 = 0;
  local_340 = FUN_180475b30();
  local_330 = 0;
  uStack_328 = 0;
  local_320 = 0;
  list_too_long_assert(local_348,local_2b8);
  FUN_18053f150(local_3d8,local_348);
  local_188 = _DAT_180b278a0;
  uStack_180 = _UNK_180b278a8;
  local_198 = 0;
  basic_string_assign_grow(&local_198,"/projects",9);
  local_438 = &local_400;
  http_request_send(*(undefined8 *)(param_1 + 0x188),2,&local_198,local_3d8);
  if (0xf < uStack_180) {
    pvVar4 = (void *)CONCAT71(uStack_197,local_198);
    pvVar11 = pvVar4;
    if ((0xfff < uStack_180 + 1) &&
       (pvVar11 = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar11);
  }
  local_188 = _DAT_180b278a0;
  uStack_180 = _UNK_180b278a8;
  local_198 = 0;
  if (local_3d0 != (longlong *)0x0) {
    LOCK();
    plVar9 = local_3d0 + 1;
    lVar5 = *plVar9;
    *(int *)plVar9 = (int)*plVar9 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_3d0)(local_3d0);
      LOCK();
      piVar1 = (int *)((longlong)local_3d0 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*local_3d0 + 8))(local_3d0);
      }
    }
  }
  local_168 = _DAT_180b278a0;
  uStack_160 = _UNK_180b278a8;
  local_178 = 0;
  basic_string_assign_grow(&local_178,"endpoint",8);
  puVar13 = &DAT_180e58c90;
  if (local_400 != (longlong *)0x0) {
    puVar8 = (undefined *)(**(code **)(*local_400 + 8))(local_400,&DAT_180e57c58);
    if (puVar8 != (undefined *)0x0) {
      puVar13 = puVar8;
    }
  }
  plVar9 = (longlong *)FUN_18053f500(puVar13,local_2d0,&local_178);
  local_428 = 1;
  plVar9 = (longlong *)*plVar9;
  puVar14 = &DAT_180d06cd0;
  if (plVar9 != (longlong *)0x0) {
    puVar10 = (undefined8 *)(**(code **)(*plVar9 + 8))(plVar9,&DAT_180e57c50);
    if (puVar10 != (undefined8 *)0x0) {
      puVar14 = puVar10;
    }
  }
  local_1a8 = _DAT_180b278a0;
  uStack_1a0 = _UNK_180b278a8;
  local_1b8 = 0;
  local_428 = 3;
  FUN_180475460(&local_1b8,puVar14[2] + 10);
  FUN_1804763d0(&local_1b8,"/projects/",10);
  puVar10 = puVar14 + 2;
  if (0xf < (ulonglong)puVar14[3]) {
    puVar14 = (undefined8 *)*puVar14;
  }
  FUN_1804763d0(&local_1b8,puVar14,*puVar10);
  puVar12 = &local_1b8;
  if (0xf < uStack_1a0) {
    puVar12 = (undefined1 *)CONCAT71(uStack_1b7,local_1b8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1a0) + 0x10))((longlong *)(param_1 + 0x1a0),puVar12);
  local_428 = 1;
  if (0xf < uStack_1a0) {
    pvVar4 = (void *)CONCAT71(uStack_1b7,local_1b8);
    pvVar11 = pvVar4;
    if ((0xfff < uStack_1a0 + 1) &&
       (pvVar11 = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar11);
  }
  local_1a8 = _DAT_180b278a0;
  uStack_1a0 = _UNK_180b278a8;
  local_1b8 = 0;
  local_428 = 0;
  if (local_2c8 != (longlong *)0x0) {
    LOCK();
    plVar9 = local_2c8 + 1;
    lVar5 = *plVar9;
    *(int *)plVar9 = (int)*plVar9 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*local_2c8)(local_2c8);
      LOCK();
      piVar1 = (int *)((longlong)local_2c8 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*local_2c8 + 8))(local_2c8);
      }
    }
  }
  if (0xf < uStack_160) {
    pvVar4 = (void *)CONCAT71(uStack_177,local_178);
    pvVar11 = pvVar4;
    if ((0xfff < uStack_160 + 1) &&
       (pvVar11 = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar11);
  }
  local_168 = _DAT_180b278a0;
  uStack_160 = _UNK_180b278a8;
  local_178 = 0;
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_1 + 0x1a8);
  }
  FUN_180723470(param_1 + 0x1c0,"%s/jobs",puVar12);
  plVar9 = plStack_3f8;
  if (plStack_3f8 != (longlong *)0x0) {
    LOCK();
    plVar2 = plStack_3f8 + 1;
    lVar5 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plStack_3f8)(plStack_3f8);
      LOCK();
      piVar1 = (int *)((longlong)plVar9 + 0xc);
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plStack_3f8 + 8))();
      }
    }
  }
  local_420 = local_2b8;
  FUN_18046a470(local_2b8);
  return;
}




/* sndbs_job_events_poll @ 0x18046e320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sndbs_job_events_poll(longlong param_1,undefined4 *param_2)

{
  int *piVar1;
  longlong *plVar2;
  double dVar3;
  ulonglong uVar4;
  void *pvVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  undefined *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  double *pdVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  void *pvVar18;
  undefined1 *puVar19;
  double *pdVar20;
  undefined *puVar21;
  uint uVar22;
  uint uVar23;
  longlong *plVar24;
  longlong lVar25;
  longlong lVar26;
  undefined1 auStack_6e8 [32];
  longlong **local_6c8;
  uint local_6b8;
  int local_6b4;
  longlong *local_6b0;
  longlong local_6a8;
  int local_6a0;
  longlong **local_698;
  longlong *local_690;
  undefined **local_688;
  longlong local_680;
  undefined4 local_678;
  ulonglong local_670;
  longlong *local_668;
  undefined **local_660;
  undefined1 *local_658;
  undefined4 local_650;
  ulonglong local_648;
  undefined **local_640;
  undefined1 *local_638;
  undefined4 local_630;
  ulonglong local_628;
  undefined **local_620;
  undefined1 *local_618;
  undefined4 local_610;
  ulonglong local_608;
  undefined **local_600;
  undefined1 *local_5f8;
  undefined4 local_5f0;
  undefined8 local_5e8;
  longlong *local_5e0;
  longlong lStack_5d8;
  longlong local_5d0;
  undefined **local_5c8;
  undefined1 *local_5c0;
  undefined4 local_5b8;
  undefined8 local_5b0;
  undefined **local_5a8;
  longlong local_5a0;
  undefined4 local_590;
  undefined1 local_588 [8];
  longlong *local_580;
  undefined1 local_578 [8];
  longlong local_570;
  undefined1 local_568 [8];
  longlong local_560;
  longlong *local_558;
  longlong lStack_550;
  undefined **local_548;
  longlong local_540;
  undefined4 local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined4 local_510;
  undefined1 local_508 [8];
  longlong *local_500;
  undefined1 local_4f8 [8];
  longlong *local_4f0;
  undefined1 local_4e8 [8];
  longlong *local_4e0;
  undefined1 local_4d8 [8];
  longlong *local_4d0;
  undefined1 local_4c8 [8];
  longlong *local_4c0;
  undefined1 local_4b8 [8];
  longlong *local_4b0;
  undefined1 local_4a8 [8];
  longlong local_4a0;
  undefined1 local_498 [8];
  longlong local_490;
  undefined1 local_488 [8];
  longlong local_480;
  undefined1 local_478 [8];
  longlong local_470;
  undefined1 local_468 [8];
  longlong local_460;
  undefined1 local_458 [8];
  longlong local_450;
  undefined8 local_448;
  longlong *local_440;
  undefined1 local_438 [8];
  longlong *local_430;
  undefined1 local_428 [8];
  longlong *local_420;
  undefined1 local_418 [8];
  longlong *local_410;
  undefined1 local_408 [8];
  longlong *local_400;
  longlong local_3f8 [4];
  longlong local_3d8;
  int local_3d0;
  undefined1 local_3c8 [32];
  undefined4 local_3a8 [16];
  longlong local_368 [8];
  undefined1 local_328 [64];
  undefined1 local_2e8;
  undefined7 uStack_2e7;
  undefined8 local_2d8;
  ulonglong local_2d0;
  undefined1 local_2c8;
  undefined7 uStack_2c7;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined1 local_2a8;
  undefined7 uStack_2a7;
  undefined8 local_298;
  ulonglong local_290;
  undefined1 local_288;
  undefined7 uStack_287;
  undefined8 local_278;
  ulonglong local_270;
  undefined1 local_268;
  undefined7 uStack_267;
  undefined8 local_258;
  ulonglong local_250;
  undefined1 local_248;
  undefined7 uStack_247;
  undefined8 local_238;
  ulonglong local_230;
  undefined1 local_228;
  undefined7 uStack_227;
  undefined8 local_218;
  ulonglong local_210;
  undefined1 local_208;
  undefined7 uStack_207;
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined1 local_1a8;
  undefined7 uStack_1a7;
  undefined8 local_198;
  ulonglong local_190;
  undefined1 local_188;
  undefined7 uStack_187;
  undefined8 local_178;
  ulonglong local_170;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong local_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined1 local_128;
  undefined7 uStack_127;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [16];
  undefined8 local_98;
  ulonglong uStack_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_448 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_6e8;
  local_6b8 = 0;
  local_698 = (longlong **)param_2;
  iVar9 = _Mtx_trylock(param_1 + 0x500);
  if (iVar9 == 0) {
    if (*(int *)(param_1 + 0x1b0) == 0) {
      iVar9 = _Mtx_unlock(param_1 + 0x500);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
      Sleep(1000);
      uVar15 = 1;
    }
    else {
      iVar9 = _Mtx_unlock(param_1 + 0x500);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
      local_600 = rglVarString::vftable;
      local_5e8 = 0;
      local_5f8 = (undefined1 *)0x0;
      local_5f0 = 0;
      puVar19 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
        puVar19 = *(undefined1 **)(param_1 + 0x1a8);
      }
      FUN_180723470(&local_600,"%s/events/%i..",puVar19,*(undefined4 *)(param_1 + 0x418));
      local_5e0 = (longlong *)0x0;
      lStack_5d8 = 0;
      local_690 = local_368;
      FUN_180473cc0(local_368);
      FUN_18053f150(local_588,local_368);
      puVar19 = &DAT_180a6d643;
      if (local_5f8 != (undefined1 *)0x0) {
        puVar19 = local_5f8;
      }
      local_138 = _DAT_180b278a0;
      uStack_130 = _UNK_180b278a8;
      local_148 = 0;
      lVar26 = -1;
      lVar25 = -1;
      do {
        lVar25 = lVar25 + 1;
      } while (puVar19[lVar25] != '\0');
      basic_string_assign_grow(&local_148);
      local_6c8 = &local_5e0;
      cVar8 = http_request_send(*(undefined8 *)(param_1 + 0x198),0,&local_148,local_588);
      if (0xf < uStack_130) {
        pvVar5 = (void *)CONCAT71(uStack_147,local_148);
        pvVar18 = pvVar5;
        if ((0xfff < uStack_130 + 1) &&
           (pvVar18 = *(void **)((longlong)pvVar5 + -8),
           0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar18);
      }
      local_138 = _DAT_180b278a0;
      uStack_130 = _UNK_180b278a8;
      local_148 = 0;
      if (local_580 != (longlong *)0x0) {
        LOCK();
        plVar12 = local_580 + 1;
        lVar25 = *plVar12;
        *(int *)plVar12 = (int)*plVar12 + -1;
        UNLOCK();
        if ((int)lVar25 == 1) {
          (**(code **)*local_580)(local_580);
          LOCK();
          piVar1 = (int *)((longlong)local_580 + 0xc);
          iVar9 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar9 == 1) {
            (**(code **)(*local_580 + 8))(local_580);
          }
        }
      }
      if (cVar8 == '\0') {
        uVar15 = 0;
      }
      else {
        local_528 = 0;
        uStack_520 = 0;
        local_518 = 0;
        local_510 = 3;
        local_6b4 = 0;
        local_118 = _DAT_180b278a0;
        uStack_110 = _UNK_180b278a8;
        local_128 = 0;
        basic_string_assign_grow(&local_128,"events",6);
        plVar12 = local_5e0;
        puVar21 = &DAT_180e58c90;
        if ((local_5e0 != (longlong *)0x0) &&
           (puVar10 = (undefined *)(**(code **)(*local_5e0 + 8))(local_5e0,&DAT_180e57c58),
           puVar10 != (undefined *)0x0)) {
          puVar21 = puVar10;
        }
        plVar11 = (longlong *)FUN_18053f500(puVar21,local_438,&local_128);
        local_6b8 = 1;
        local_668 = &DAT_180e58cd0;
        plVar11 = (longlong *)*plVar11;
        if ((plVar11 != (longlong *)0x0) &&
           (plVar11 = (longlong *)(**(code **)(*plVar11 + 8))(plVar11,&DAT_180e57c5c),
           local_668 = &DAT_180e58cd0, plVar11 != (longlong *)0x0)) {
          local_668 = plVar11;
        }
        local_6b8 = 0;
        if (local_430 != (longlong *)0x0) {
          LOCK();
          plVar12 = local_430 + 1;
          lVar25 = *plVar12;
          *(int *)plVar12 = (int)*plVar12 + -1;
          UNLOCK();
          plVar12 = local_5e0;
          if ((int)lVar25 == 1) {
            (**(code **)*local_430)(local_430);
            LOCK();
            piVar1 = (int *)((longlong)local_430 + 0xc);
            iVar9 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            plVar12 = local_5e0;
            if (iVar9 == 1) {
              (**(code **)(*local_430 + 8))(local_430);
              plVar12 = local_5e0;
            }
          }
        }
        uVar22 = local_6b8;
        if (0xf < uStack_110) {
          pvVar5 = (void *)CONCAT71(uStack_127,local_128);
          pvVar18 = pvVar5;
          if ((0xfff < uStack_110 + 1) &&
             (pvVar18 = *(void **)((longlong)pvVar5 + -8),
             0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar18);
        }
        local_118 = _DAT_180b278a0;
        uStack_110 = _UNK_180b278a8;
        local_128 = 0;
        local_6a0 = 0;
        lVar25 = *local_668;
        if (local_668[1] - lVar25 >> 4 != 0) {
          local_5d0 = 0;
          do {
            plVar11 = (longlong *)(local_5d0 * 0x10 + lVar25);
            local_1b8 = 0;
            local_1b0 = 0xf;
            local_1c8 = 0;
            basic_string_assign_grow(&local_1c8,&DAT_180af2174,4);
            plVar12 = (longlong *)*plVar11;
            puVar21 = &DAT_180e58c90;
            if ((plVar12 != (longlong *)0x0) &&
               (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
               puVar10 != (undefined *)0x0)) {
              puVar21 = puVar10;
            }
            plVar12 = (longlong *)FUN_18053f500(puVar21,local_428,&local_1c8);
            local_6b8 = uVar22 | 2;
            plVar12 = (longlong *)*plVar12;
            plVar24 = &DAT_180d06cd0;
            if ((plVar12 != (longlong *)0x0) &&
               (plVar12 = (longlong *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
               plVar12 != (longlong *)0x0)) {
              plVar24 = plVar12;
            }
            plVar12 = local_420;
            local_6b8 = uVar22 & 0xfffffffd;
            if (local_420 != (longlong *)0x0) {
              LOCK();
              plVar2 = local_420 + 1;
              lVar25 = *plVar2;
              *(int *)plVar2 = (int)*plVar2 + -1;
              UNLOCK();
              if ((int)lVar25 == 1) {
                (**(code **)*local_420)(local_420);
                LOCK();
                piVar1 = (int *)((longlong)plVar12 + 0xc);
                iVar9 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar9 == 1) {
                  (**(code **)(*plVar12 + 8))(plVar12);
                }
              }
            }
            uVar22 = local_6b8;
            if (0xf < local_1b0) {
              pvVar5 = (void *)CONCAT71(uStack_1c7,local_1c8);
              pvVar18 = pvVar5;
              if ((0xfff < local_1b0 + 1) &&
                 (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                 0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar18);
            }
            local_1b8 = 0;
            local_1b0 = 0xf;
            local_1c8 = 0;
            local_198 = 0;
            local_190 = 0xf;
            local_1a8 = 0;
            basic_string_assign_grow(&local_1a8,&DAT_180b0bf68,4);
            FUN_18053f240(plVar11,&local_6b0,&local_1a8);
            if (0xf < local_190) {
              pvVar5 = (void *)CONCAT71(uStack_1a7,local_1a8);
              pvVar18 = pvVar5;
              if ((0xfff < local_190 + 1) &&
                 (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                 0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              free(pvVar18);
            }
            local_198 = 0;
            local_190 = 0xf;
            local_1a8 = 0;
            lVar25 = plVar24[2];
            uVar4 = plVar24[3];
            plVar12 = plVar24;
            if (0xf < uVar4) {
              plVar12 = (longlong *)*plVar24;
            }
            if (((lVar25 == 0xc) && (*plVar12 == s_job_complete_180b0bf10._0_8_)) &&
               ((int)plVar12[1] == s_job_complete_180b0bf10._8_4_)) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
            if (bVar6) {
              local_178 = 0;
              local_170 = 0xf;
              local_188 = 0;
              basic_string_assign_grow(&local_188,"exit_code",9);
              puVar21 = &DAT_180e58c90;
              if ((local_6b0 != (longlong *)0x0) &&
                 (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                 puVar10 != (undefined *)0x0)) {
                puVar21 = puVar10;
              }
              plVar12 = (longlong *)FUN_18053f500(puVar21,local_418,&local_188);
              local_6b8 = uVar22 | 8;
              plVar12 = (longlong *)*plVar12;
              pdVar20 = (double *)&DAT_180b12480;
              if ((plVar12 != (longlong *)0x0) &&
                 (pdVar13 = (double *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c48),
                 pdVar13 != (double *)0x0)) {
                pdVar20 = pdVar13;
              }
              plVar12 = local_410;
              dVar3 = *pdVar20;
              local_6b8 = uVar22 & 0xfffffff7;
              if (local_410 != (longlong *)0x0) {
                LOCK();
                plVar11 = local_410 + 1;
                lVar25 = *plVar11;
                *(int *)plVar11 = (int)*plVar11 + -1;
                UNLOCK();
                if ((int)lVar25 == 1) {
                  (**(code **)*local_410)(local_410);
                  LOCK();
                  piVar1 = (int *)((longlong)plVar12 + 0xc);
                  iVar9 = *piVar1;
                  *piVar1 = *piVar1 + -1;
                  UNLOCK();
                  if (iVar9 == 1) {
                    (**(code **)(*plVar12 + 8))(plVar12);
                  }
                }
              }
              uVar22 = local_6b8;
              if (0xf < local_170) {
                pvVar5 = (void *)CONCAT71(uStack_187,local_188);
                pvVar18 = pvVar5;
                if ((0xfff < local_170 + 1) &&
                   (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                   0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
                free(pvVar18);
              }
              local_178 = 0;
              local_170 = 0xf;
              local_188 = 0;
              if ((int)dVar3 == 0) {
                local_158 = 0;
                local_150 = 0xf;
                local_168 = 0;
                basic_string_assign_grow(&local_168,&DAT_180aedda0,2);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_408,&local_168);
                local_6b8 = uVar22 | 0x10;
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                if (0xf < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                FUN_180722ca0(&local_5a8,puVar17);
                vector_varstring_push_move(&local_528,&local_5a8);
                local_5a8 = rglVarString::vftable;
                if (local_5a0 != 0) {
                  FUN_18074b280();
                }
                plVar12 = local_400;
                local_5a0 = 0;
                local_590 = 0;
                local_5a8 = rglString_base::vftable;
                local_6b8 = uVar22 & 0xffffffef;
                if (local_400 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_400 + 1;
                  lVar25 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar25 == 1) {
                    (**(code **)*local_400)(local_400);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_150) {
                  pvVar5 = (void *)CONCAT71(uStack_167,local_168);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_150 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_158 = 0;
                local_150 = 0xf;
                local_168 = 0;
                local_6b4 = local_6b4 + 1;
              }
              else {
                local_688 = rglVarString::vftable;
                local_670 = 0;
                local_680 = 0;
                local_678 = 0;
                local_2d8 = 0;
                local_2d0 = 0xf;
                local_2e8 = 0;
                basic_string_assign_grow(&local_2e8,"where",5);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_508,&local_2e8);
                local_6b8 = uVar22 | 0x20;
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                if (0xf < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                FUN_180723470(&local_688,"Worker\t:\t%s\n",puVar17);
                plVar12 = local_500;
                local_6b8 = uVar22 & 0xffffffdf;
                if (local_500 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_500 + 1;
                  lVar25 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar25 == 1) {
                    (**(code **)*local_500)(local_500);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_2d0) {
                  pvVar5 = (void *)CONCAT71(uStack_2e7,local_2e8);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_2d0 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_2d8 = 0;
                local_2d0 = 0xf;
                local_2e8 = 0;
                local_2b8 = 0;
                local_2b0 = 0xf;
                local_2c8 = 0;
                basic_string_assign_grow(&local_2c8,"command",7);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_4f8,&local_2c8);
                local_6b8 = uVar22 | 0x40;
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                if (0xf < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                FUN_180723470(&local_688,"Command\t:\n%s\n\n",puVar17);
                plVar12 = local_4f0;
                local_6b8 = uVar22 & 0xffffffbf;
                if (local_4f0 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_4f0 + 1;
                  lVar25 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar25 == 1) {
                    (**(code **)*local_4f0)(local_4f0);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_2b0) {
                  pvVar5 = (void *)CONCAT71(uStack_2c7,local_2c8);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_2b0 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_2b8 = 0;
                local_2b0 = 0xf;
                local_2c8 = 0;
                FUN_180723470(&local_688,"ExitCode:\t%d\n\n",(int)dVar3);
                local_278 = 0;
                local_270 = 0xf;
                local_288 = 0;
                basic_string_assign_grow(&local_288,"stdout",6);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_4d8,&local_288);
                local_6b8 = uVar22 | 0x80;
                local_298 = 0;
                local_290 = 0xf;
                local_2a8 = 0;
                basic_string_assign_grow(&local_2a8,"content",7);
                plVar12 = (longlong *)*plVar12;
                puVar21 = &DAT_180e58c90;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_4e8,&local_2a8);
                uVar22 = uVar22 | 0x180;
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (local_6b8 = uVar22,
                   puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                plVar12 = local_4e0;
                lVar25 = puVar17[2];
                local_6b8 = uVar22 & 0xfffffeff;
                if (local_4e0 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_4e0 + 1;
                  lVar7 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar7 == 1) {
                    (**(code **)*local_4e0)(local_4e0);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_290) {
                  pvVar5 = (void *)CONCAT71(uStack_2a7,local_2a8);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_290 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                plVar12 = local_4d0;
                local_298 = 0;
                local_290 = 0xf;
                local_2a8 = 0;
                local_6b8 = uVar22 & 0xffffff7f;
                if (local_4d0 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_4d0 + 1;
                  lVar7 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar7 == 1) {
                    (**(code **)*local_4d0)(local_4d0);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_270) {
                  pvVar5 = (void *)CONCAT71(uStack_287,local_288);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_270 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_278 = 0;
                local_270 = 0xf;
                local_288 = 0;
                if (lVar25 != 0) {
                  local_640 = rglVarString::vftable;
                  local_628 = 0;
                  local_638 = (undefined1 *)0x0;
                  local_630 = 0;
                  local_258 = 0;
                  local_250 = 0xf;
                  local_268 = 0;
                  basic_string_assign_grow(&local_268,"stdout",6);
                  puVar21 = &DAT_180e58c90;
                  if ((local_6b0 != (longlong *)0x0) &&
                     (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58)
                     , puVar10 != (undefined *)0x0)) {
                    puVar21 = puVar10;
                  }
                  plVar12 = (longlong *)FUN_18053f500(puVar21,local_4c8,&local_268);
                  local_6b8 = uVar22 | 0x200;
                  plVar12 = (longlong *)*plVar12;
                  puVar21 = &DAT_180e58c90;
                  if ((plVar12 != (longlong *)0x0) &&
                     (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
                     puVar10 != (undefined *)0x0)) {
                    puVar21 = puVar10;
                  }
                  sndbs_job_output_decode(&local_640,puVar21);
                  plVar12 = local_4c0;
                  local_6b8 = uVar22 & 0xfffffdff;
                  if (local_4c0 != (longlong *)0x0) {
                    LOCK();
                    plVar11 = local_4c0 + 1;
                    lVar25 = *plVar11;
                    *(int *)plVar11 = (int)*plVar11 + -1;
                    UNLOCK();
                    if ((int)lVar25 == 1) {
                      (**(code **)*local_4c0)(local_4c0);
                      LOCK();
                      piVar1 = (int *)((longlong)plVar12 + 0xc);
                      iVar9 = *piVar1;
                      *piVar1 = *piVar1 + -1;
                      UNLOCK();
                      if (iVar9 == 1) {
                        (**(code **)(*plVar12 + 8))(plVar12);
                      }
                    }
                  }
                  uVar22 = local_6b8;
                  if (0xf < local_250) {
                    pvVar5 = (void *)CONCAT71(uStack_267,local_268);
                    pvVar18 = pvVar5;
                    if ((0xfff < local_250 + 1) &&
                       (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                      _invalid_parameter_noinfo_noreturn();
                    }
                    free(pvVar18);
                  }
                  local_258 = 0;
                  local_250 = 0xf;
                  local_268 = 0;
                  puVar19 = &DAT_180a6d643;
                  if (local_638 != (undefined1 *)0x0) {
                    puVar19 = local_638;
                  }
                  FUN_180723470(&local_688,"stdout\t:\n%s",puVar19);
                  local_640 = rglVarString::vftable;
                  if (local_638 != (undefined1 *)0x0) {
                    FUN_18074b280();
                  }
                  local_638 = (undefined1 *)0x0;
                  local_628 = local_628 & 0xffffffff00000000;
                  local_640 = rglString_base::vftable;
                }
                local_218 = 0;
                local_210 = 0xf;
                local_228 = 0;
                basic_string_assign_grow(&local_228,"stderr",6);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_458,&local_228);
                local_6b8 = uVar22 | 0x400;
                local_238 = 0;
                local_230 = 0xf;
                local_248 = 0;
                basic_string_assign_grow(&local_248,"content",7);
                plVar12 = (longlong *)*plVar12;
                puVar21 = &DAT_180e58c90;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_4b8,&local_248);
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (local_6b8 = uVar22 | 0xc00,
                   puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                plVar12 = local_4b0;
                lVar25 = puVar17[2];
                local_6b8 = (uVar22 | 0xc00) & 0xfffff7ff;
                if (local_4b0 != (longlong *)0x0) {
                  LOCK();
                  plVar11 = local_4b0 + 1;
                  lVar7 = *plVar11;
                  *(int *)plVar11 = (int)*plVar11 + -1;
                  UNLOCK();
                  if ((int)lVar7 == 1) {
                    (**(code **)*local_4b0)(local_4b0);
                    LOCK();
                    piVar1 = (int *)((longlong)plVar12 + 0xc);
                    iVar9 = *piVar1;
                    *piVar1 = *piVar1 + -1;
                    UNLOCK();
                    if (iVar9 == 1) {
                      (**(code **)(*plVar12 + 8))(plVar12);
                    }
                  }
                }
                uVar22 = local_6b8;
                if (0xf < local_230) {
                  pvVar5 = (void *)CONCAT71(uStack_247,local_248);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_230 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_238 = 0;
                local_230 = 0xf;
                local_248 = 0;
                uVar23 = uVar22 & 0xfffffbff;
                local_6b8 = uVar23;
                if (local_450 != 0) {
                  FUN_180476380();
                }
                if (0xf < local_210) {
                  pvVar5 = (void *)CONCAT71(uStack_227,local_228);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_210 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_218 = 0;
                local_210 = 0xf;
                local_228 = 0;
                if (lVar25 != 0) {
                  local_5c8 = rglVarString::vftable;
                  local_5b0 = 0;
                  local_5c0 = (undefined1 *)0x0;
                  local_5b8 = 0;
                  local_1f8 = 0;
                  local_1f0 = 0xf;
                  local_208 = 0;
                  basic_string_assign_grow(&local_208,"stderr",6);
                  plVar12 = (longlong *)FUN_18053f240(&local_6b0,local_4a8,&local_208);
                  plVar12 = (longlong *)*plVar12;
                  puVar21 = &DAT_180e58c90;
                  if ((plVar12 != (longlong *)0x0) &&
                     (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
                     puVar10 != (undefined *)0x0)) {
                    puVar21 = puVar10;
                  }
                  sndbs_job_output_decode(&local_5c8,puVar21);
                  if (local_4a0 != 0) {
                    FUN_180476380();
                  }
                  if (0xf < local_1f0) {
                    pvVar5 = (void *)CONCAT71(uStack_207,local_208);
                    pvVar18 = pvVar5;
                    if ((0xfff < local_1f0 + 1) &&
                       (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                      _invalid_parameter_noinfo_noreturn();
                    }
                    free(pvVar18);
                  }
                  local_1f8 = 0;
                  local_1f0 = 0xf;
                  local_208 = 0;
                  puVar19 = &DAT_180a6d643;
                  if (local_5c0 != (undefined1 *)0x0) {
                    puVar19 = local_5c0;
                  }
                  FUN_180723470(&local_688,"stderr\t:\n%s",puVar19);
                  FUN_180722f20(&local_5c8);
                }
                local_1d8 = 0;
                local_1d0 = 0xf;
                local_1e8 = 0;
                basic_string_assign_grow(&local_1e8,&DAT_180aedda0,2);
                puVar21 = &DAT_180e58c90;
                if ((local_6b0 != (longlong *)0x0) &&
                   (puVar10 = (undefined *)(**(code **)(*local_6b0 + 8))(local_6b0,&DAT_180e57c58),
                   puVar10 != (undefined *)0x0)) {
                  puVar21 = puVar10;
                }
                plVar12 = (longlong *)FUN_18053f500(puVar21,local_498,&local_1e8);
                local_6b8 = uVar23 | 0x1000;
                plVar12 = (longlong *)*plVar12;
                puVar17 = &DAT_180d06cd0;
                if ((plVar12 != (longlong *)0x0) &&
                   (puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                   puVar14 != (undefined8 *)0x0)) {
                  puVar17 = puVar14;
                }
                if (0xf < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                uVar15 = FUN_180722ca0(&local_548,puVar17);
                shader_compile_log_write(param_1,uVar15,&local_688);
                local_548 = rglVarString::vftable;
                if (local_540 != 0) {
                  FUN_18074b280();
                }
                local_540 = 0;
                local_530 = 0;
                local_548 = rglString_base::vftable;
                local_6b8 = uVar22 & 0xffffebff;
                if (local_490 != 0) {
                  FUN_180476380();
                }
                if (0xf < local_1d0) {
                  pvVar5 = (void *)CONCAT71(uStack_1e7,local_1e8);
                  pvVar18 = pvVar5;
                  if ((0xfff < local_1d0 + 1) &&
                     (pvVar18 = *(void **)((longlong)pvVar5 + -8),
                     0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar18)))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                  free(pvVar18);
                }
                local_1d8 = 0;
                local_1d0 = 0xf;
                local_1e8 = 0;
                LOCK();
                *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
                UNLOCK();
                local_688 = rglVarString::vftable;
                if (local_680 != 0) {
                  FUN_18074b280();
                }
                local_680 = 0;
                local_670 = local_670 & 0xffffffff00000000;
                local_688 = rglString_base::vftable;
                local_6b4 = local_6b4 + 1;
                uVar22 = local_6b8;
              }
            }
            else {
              plVar12 = plVar24;
              if (0xf < uVar4) {
                plVar12 = (longlong *)*plVar24;
              }
              if (((lVar25 == 0xb) && (*plVar12 == s_job_timeout_180b0bf88._0_8_)) &&
                 (((short)plVar12[1] == s_job_timeout_180b0bf88._8_2_ &&
                  (*(char *)((longlong)plVar12 + 10) == s_job_timeout_180b0bf88[10])))) {
                local_6b4 = local_6b4 + 1;
                LOCK();
                *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
                UNLOCK();
                uVar22 = local_6b8;
              }
              else {
                plVar12 = plVar24;
                if (0xf < uVar4) {
                  plVar12 = (longlong *)*plVar24;
                }
                if (((lVar25 == 7) && ((int)*plVar12 == DAT_180b0bf98)) &&
                   ((*(short *)((longlong)plVar12 + 4) == DAT_180b0bf9c &&
                    (*(char *)((longlong)plVar12 + 6) == DAT_180b0bf9e)))) {
                  bVar6 = true;
                }
                else {
                  bVar6 = false;
                }
                if (bVar6) {
                  local_f8 = 0;
                  local_f0 = 0xf;
                  local_108[0] = 0;
                  basic_string_assign_grow(local_108,"reason",6);
                  plVar12 = (longlong *)FUN_18053f240(&local_6b0,local_488,local_108);
                  plVar12 = (longlong *)*plVar12;
                  puVar17 = &DAT_180d06cd0;
                  if ((plVar12 != (longlong *)0x0) &&
                     (puVar14 = (undefined8 *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c50),
                     puVar14 != (undefined8 *)0x0)) {
                    puVar17 = puVar14;
                  }
                  if (0xf < (ulonglong)puVar17[3]) {
                    puVar17 = (undefined8 *)*puVar17;
                  }
                  log_message_default(DAT_180d91db0,"sndbs job could not be run : %s\n",puVar17);
                  if (local_480 != 0) {
                    FUN_180476380();
                  }
                  basic_string_deallocate(local_108);
                  local_6b4 = local_6b4 + 1;
                }
                else {
                  if (0xf < uVar4) {
                    plVar24 = (longlong *)*plVar24;
                  }
                  if (((lVar25 == 0x10) && (*plVar24 == s_jobs_descheduled_180b0c030._0_8_)) &&
                     (plVar24[1] == s_jobs_descheduled_180b0c030._8_8_)) {
                    bVar6 = true;
                  }
                  else {
                    bVar6 = false;
                  }
                  if (!bVar6) {
                    puVar17 = (undefined8 *)FUN_1805439c0(local_68,plVar11);
                    if (0xf < (ulonglong)puVar17[3]) {
                      puVar17 = (undefined8 *)*puVar17;
                    }
                    FUN_180722320("Unexpected response from dbsapi server: %s",puVar17);
                    basic_string_deallocate(local_68);
                    *(undefined4 *)local_698 = 6;
                    if (local_6a8 != 0) {
                      FUN_180476380();
                    }
                    uVar15 = 0;
                    goto LAB_18046ff37;
                  }
                  local_d8 = 0;
                  local_d0 = 0xf;
                  local_e8[0] = 0;
                  basic_string_assign_grow(local_e8,&DAT_180b0bd7c,4);
                  plVar12 = (longlong *)FUN_18053f240(&local_6b0,local_478,local_e8);
                  plVar12 = (longlong *)*plVar12;
                  plVar11 = &DAT_180e58cd0;
                  if ((plVar12 != (longlong *)0x0) &&
                     (plVar12 = (longlong *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c5c),
                     plVar12 != (longlong *)0x0)) {
                    plVar11 = plVar12;
                  }
                  local_6b4 = local_6b4 + (int)(plVar11[1] - *plVar11 >> 4);
                  if (local_470 != 0) {
                    FUN_180476380();
                  }
                  basic_string_deallocate(local_e8);
                }
                LOCK();
                *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
                UNLOCK();
                uVar22 = local_6b8;
              }
            }
            if (local_6a8 != 0) {
              FUN_180476380();
            }
            local_6a0 = local_6a0 + 1;
            local_5d0 = local_5d0 + 1;
            lVar25 = *local_668;
            plVar12 = local_5e0;
          } while ((ulonglong)(longlong)local_6a0 < (ulonglong)(local_668[1] - lVar25 >> 4));
        }
        local_b8 = _DAT_180b278a0;
        uStack_b0 = _UNK_180b278a8;
        local_c8[0] = 0;
        basic_string_assign_grow(local_c8,&DAT_180b0bfd4,4);
        puVar21 = &DAT_180e58c90;
        if ((plVar12 != (longlong *)0x0) &&
           (puVar10 = (undefined *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c58),
           puVar10 != (undefined *)0x0)) {
          puVar21 = puVar10;
        }
        plVar12 = (longlong *)FUN_18053f500(puVar21,local_468,local_c8);
        local_6b8 = uVar22 | 0x2000;
        plVar12 = (longlong *)*plVar12;
        pdVar20 = (double *)&DAT_180b12480;
        if ((plVar12 != (longlong *)0x0) &&
           (pdVar13 = (double *)(**(code **)(*plVar12 + 8))(plVar12,&DAT_180e57c48),
           pdVar13 != (double *)0x0)) {
          pdVar20 = pdVar13;
        }
        *(int *)(param_1 + 0x418) = (int)(longlong)*pdVar20;
        local_6b8 = uVar22 & 0xffffdfff;
        if (local_460 != 0) {
          FUN_180476380();
        }
        basic_string_deallocate(local_c8);
        local_620 = rglVarString::vftable;
        local_608 = 0;
        local_618 = (undefined1 *)0x0;
        local_610 = 0;
        puVar19 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
          puVar19 = *(undefined1 **)(param_1 + 0x1a8);
        }
        FUN_180723470(&local_620,"%s/events/..%i",puVar19,*(undefined4 *)(param_1 + 0x418));
        local_698 = (longlong **)local_328;
        FUN_180473cc0(local_328);
        FUN_18053f150(local_578,local_328);
        puVar19 = &DAT_180a6d643;
        if (local_618 != (undefined1 *)0x0) {
          puVar19 = local_618;
        }
        local_78 = _DAT_180b278a0;
        uStack_70 = _UNK_180b278a8;
        local_88[0] = 0;
        lVar25 = -1;
        do {
          lVar25 = lVar25 + 1;
        } while (puVar19[lVar25] != '\0');
        basic_string_assign_grow(local_88);
        local_6c8 = (longlong **)0x0;
        http_request_send(*(undefined8 *)(param_1 + 0x198),1,local_88,local_578);
        basic_string_deallocate(local_88);
        if (local_570 != 0) {
          FUN_180476380();
        }
        uVar15 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
        local_698 = (longlong **)local_3c8;
        local_690 = local_3f8;
        array_copy_ctor_0x20(local_3f8,&local_528);
        local_3d0 = local_6b4;
        local_3d8 = param_1;
        uVar16 = FUN_180475090(local_3c8,local_3f8);
        plVar12 = (longlong *)simple_task_construct(uVar15,uVar16);
        local_440 = plVar12;
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x28))(plVar12);
        }
        plVar12[4] = -4;
        uVar15 = DAT_180d8dce8;
        local_698 = &local_690;
        local_690 = plVar12;
        (**(code **)(*plVar12 + 0x28))(plVar12);
        thread_pool_submit_task(uVar15,&local_690);
        local_660 = rglVarString::vftable;
        local_648 = 0;
        local_658 = (undefined1 *)0x0;
        local_650 = 0;
        puVar19 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1a8) != (undefined1 *)0x0) {
          puVar19 = *(undefined1 **)(param_1 + 0x1a8);
        }
        FUN_180723470(&local_660,"%s/jobs",puVar19);
        local_558 = (longlong *)0x0;
        lStack_550 = 0;
        local_698 = (longlong **)local_3a8;
        FUN_180473cc0(local_3a8);
        FUN_18053f150(local_568,local_3a8);
        puVar19 = &DAT_180a6d643;
        if (local_658 != (undefined1 *)0x0) {
          puVar19 = local_658;
        }
        local_98 = _DAT_180b278a0;
        uStack_90 = _UNK_180b278a8;
        local_a8[0] = 0;
        do {
          lVar26 = lVar26 + 1;
        } while (puVar19[lVar26] != '\0');
        basic_string_assign_grow(local_a8,puVar19,lVar26);
        local_6c8 = &local_558;
        http_request_send(*(undefined8 *)(param_1 + 0x198),0,local_a8,local_568);
        basic_string_deallocate(local_a8);
        if (local_560 != 0) {
          FUN_180476380();
        }
        uVar15 = 1;
        if (lStack_550 != 0) {
          FUN_180476380();
        }
        local_660 = rglVarString::vftable;
        if (local_658 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_658 = (undefined1 *)0x0;
        local_648 = local_648 & 0xffffffff00000000;
        local_660 = rglString_base::vftable;
        (**(code **)(*plVar12 + 0x38))(plVar12);
        local_620 = rglVarString::vftable;
        if (local_618 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_618 = (undefined1 *)0x0;
        local_608 = local_608 & 0xffffffff00000000;
        local_620 = rglString_base::vftable;
LAB_18046ff37:
        array_delete_all_and_free(&local_528);
      }
      if (lStack_5d8 != 0) {
        FUN_180476380();
      }
      local_600 = rglVarString::vftable;
      if (local_5f8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
  }
  else {
    if (iVar9 != 3) {
      std::_Throw_C_error(iVar9);
    }
    uVar15 = 1;
  }
  return uVar15;
}




/* FUN_180470060 @ 0x180470060 */

void FUN_180470060(void)

{
  array_delete_all_and_free();
  return;
}




/* shader_cache_file_load @ 0x180470080 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_cache_file_load(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  longlong *plVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auStack_4f8 [32];
  uint *local_4d8;
  int *local_4d0;
  undefined4 *local_4c8;
  longlong **local_4c0;
  undefined4 local_4b8 [2];
  void *local_4b0;
  ulonglong local_4a8;
  undefined **local_4a0;
  char *local_498;
  uint local_490;
  undefined8 local_488;
  int local_480 [2];
  undefined8 local_478;
  uint local_470;
  undefined2 local_46c [2];
  undefined1 local_468;
  undefined4 local_464;
  undefined **local_460;
  longlong local_458;
  undefined4 local_450;
  ulonglong local_448;
  undefined **local_440;
  longlong local_438;
  undefined4 local_430;
  ulonglong local_428;
  undefined **local_420;
  undefined1 *local_418;
  undefined4 local_410;
  undefined8 local_408;
  undefined **local_400;
  longlong local_3f8;
  undefined4 local_3f0;
  ulonglong local_3e8;
  undefined **local_3e0;
  longlong local_3d8;
  undefined4 local_3d0;
  ulonglong local_3c8;
  longlong *local_3c0 [2];
  longlong local_3b0;
  longlong local_3a8;
  longlong *local_3a0;
  longlong *local_398;
  longlong *local_390;
  longlong local_388;
  undefined **local_380;
  undefined1 *local_378;
  undefined4 local_368;
  undefined8 *local_360;
  undefined8 *puStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined **local_340;
  longlong local_338;
  undefined4 local_328;
  undefined8 local_320;
  FILE *local_318;
  undefined1 local_310;
  undefined **local_308;
  longlong local_300;
  undefined4 local_2f0;
  undefined8 local_2e8;
  longlong local_2d8;
  undefined8 local_2d0;
  uint local_2c8;
  undefined2 local_2c4;
  undefined4 local_2c0;
  longlong *local_2b8;
  undefined1 *local_270;
  uint local_268;
  uint local_260;
  undefined4 local_25c;
  longlong local_258 [5];
  undefined4 local_230;
  uint local_228;
  undefined4 local_224;
  int local_220;
  uint local_21c;
  undefined2 local_218;
  undefined1 local_216;
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [136];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [264];
  ulonglong local_48;
  
  local_2e8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4f8;
  local_420 = rglVarString::vftable;
  local_408 = 0;
  local_418 = (undefined1 *)0x0;
  local_410 = 0;
  pcVar19 = "";
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  plVar15 = (longlong *)(param_1 + 0x420);
  plVar21 = plVar15;
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar21 = (longlong *)*plVar15;
  }
  local_3b0 = param_1;
  local_3a8 = param_2;
  FUN_180723470(&local_420,"%s/%s.o",plVar21,puVar17);
  puVar17 = &DAT_180a6d643;
  if (local_418 != (undefined1 *)0x0) {
    puVar17 = local_418;
  }
  local_320 = 0;
  local_310 = 0;
  FUN_180729d70(&local_320,puVar17,&DAT_180ae4190);
  if (local_318 == (FILE *)0x0) {
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      pcVar19 = *(char **)(param_2 + 8);
    }
    log_message_default(DAT_180d91db0,"Could not find shader cache file: %s\n",pcVar19);
    goto LAB_180470d9c;
  }
  lVar12 = _ftelli64(local_318);
  _fseeki64(local_318,0,2);
  uVar13 = _ftelli64(local_318);
  local_4a8 = uVar13;
  _fseeki64(local_318,lVar12,0);
  iVar20 = (int)uVar13;
  if (iVar20 == 0) {
    local_4b0 = (void *)0x0;
  }
  else {
    local_4b0 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,3);
  }
  fread(local_4b0,(longlong)iVar20,1,local_318);
  fclose(local_318);
  uVar13 = 0;
  local_318 = (FILE *)0x0;
  LOCK();
  DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
  UNLOCK();
  FUN_180729900(&local_420);
  local_440 = rglVarString::vftable;
  local_428 = 0;
  local_438 = 0;
  local_430 = 0;
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180723470(&local_440,"%s.pdb",puVar17);
  local_460 = rglVarString::vftable;
  local_448 = 0;
  local_458 = 0;
  local_450 = 0;
  puVar17 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar17 = *(undefined1 **)(param_2 + 8);
  }
  if (0xf < *(ulonglong *)(param_1 + 0x438)) {
    plVar15 = (longlong *)*plVar15;
  }
  FUN_180723470(&local_460,"%s/%s",plVar15,puVar17);
  cVar8 = FUN_18071fdd0(&local_440);
  if (cVar8 == '\0') {
    cVar8 = FUN_18071fce0(&local_460);
    if (cVar8 != '\0') {
      local_360 = (undefined8 *)0x0;
      puStack_358 = (undefined8 *)0x0;
      local_350 = 0;
      local_348 = 3;
      local_168 = rglConstString<256>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 4;
      strcpy_s(local_150,0x100,".pdb");
      FUN_1807284c0(&local_460,&local_360,&local_168);
      puVar6 = local_360;
      lVar12 = local_3b0;
      local_168 = rglString_base::vftable;
      uVar25 = (longlong)puStack_358 - (longlong)local_360 >> 5;
      puVar1 = puVar6;
      puVar2 = puStack_358;
      if (uVar25 != 0) {
        plVar15 = local_360 + 1;
        uVar24 = uVar13;
        do {
          iVar20 = (int)plVar15[1] + -1;
          if (-1 < iVar20) {
            lVar14 = (longlong)iVar20;
            do {
              if (*(char *)(*plVar15 + lVar14) == '/') goto LAB_180470475;
              iVar20 = iVar20 + -1;
              lVar14 = lVar14 + -1;
            } while (-1 < lVar14);
          }
          iVar20 = -1;
LAB_180470475:
          FUN_1807250f0(puVar6 + uVar13 * 4,&local_380,iVar20 + 1,0xffffffff);
          local_3e0 = rglVarString::vftable;
          local_3c8 = 0;
          local_3d8 = 0;
          local_3d0 = 0;
          puVar17 = &DAT_180a6d643;
          if (local_378 != (undefined1 *)0x0) {
            puVar17 = local_378;
          }
          puVar22 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar12 + 0x4e8) != (undefined1 *)0x0) {
            puVar22 = *(undefined1 **)(lVar12 + 0x4e8);
          }
          FUN_180723470(&local_3e0,"%s/%s",puVar22,puVar17);
          FUN_180729b70(puVar6 + uVar13 * 4,&local_3e0);
          local_3e0 = rglVarString::vftable;
          if (local_3d8 != 0) {
            FUN_18074b280();
          }
          local_3d8 = 0;
          local_3c8 = local_3c8 & 0xffffffff00000000;
          local_3e0 = rglString_base::vftable;
          local_380 = rglVarString::vftable;
          if (local_378 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_378 = (undefined1 *)0x0;
          local_368 = 0;
          local_380 = rglString_base::vftable;
          uVar9 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar9;
          plVar15 = plVar15 + 4;
          uVar13 = (ulonglong)(int)uVar9;
          puVar2 = puStack_358;
          param_2 = local_3a8;
        } while (uVar13 < uVar25);
      }
      for (; puVar7 = puStack_358, puVar1 != puStack_358; puVar1 = puVar1 + 4) {
        puStack_358 = puVar2;
        (**(code **)*puVar1)(puVar1,0);
        puVar2 = puStack_358;
        puStack_358 = puVar7;
      }
      puStack_358 = puVar2;
      if (puVar6 != (undefined8 *)0x0) {
        FUN_18074b280(puVar6);
      }
    }
  }
  else {
    local_400 = rglVarString::vftable;
    local_3e8 = 0;
    local_3f8 = 0;
    local_3f0 = 0;
    puVar17 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar17 = *(undefined1 **)(param_2 + 8);
    }
    puVar22 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x4e8) != (undefined1 *)0x0) {
      puVar22 = *(undefined1 **)(param_1 + 0x4e8);
    }
    FUN_180723470(&local_400,"%s/%s.pdb",puVar22,puVar17);
    cVar8 = FUN_180729b70(&local_440,&local_400);
    if (cVar8 == '\0') {
      puVar17 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar17 = *(undefined1 **)(param_2 + 8);
      }
      log_message_default(DAT_180d91db0,"Unable to copy shader pdb to attachments path %s",puVar17);
    }
    local_400 = rglVarString::vftable;
    if (local_3f8 != 0) {
      FUN_18074b280();
    }
    local_3f8 = 0;
    local_3e8 = local_3e8 & 0xffffffff00000000;
    local_400 = rglString_base::vftable;
  }
  lVar12 = 0;
  FUN_18021f260(&local_2d8);
  local_478 = 0xffffffffffffffff;
  local_470 = 0xffffffff;
  local_46c[0] = 0xffff;
  local_3c0[0] = (longlong *)0x0;
  if (*(uint *)(param_2 + 0x10) < 2) {
LAB_1804707d7:
    uVar16 = FUN_1807250f0(param_2,&local_308,2);
    local_4d0 = (int *)&local_2d0;
    local_4d8 = (uint *)&local_388;
    uVar16 = FUN_1801f89c0(local_4d8,uVar16);
    local_308 = rglVarString::vftable;
    if (local_300 != 0) {
      FUN_18074b280();
    }
    plVar15 = local_2b8;
    local_300 = 0;
    local_2f0 = 0;
    local_308 = rglString_base::vftable;
    local_390 = local_2b8;
    local_2b8 = (longlong *)0x0;
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0x38))();
    }
    local_2d8 = local_388;
    if (*(char **)(local_388 + 0x18) != (char *)0x0) {
      pcVar19 = *(char **)(local_388 + 0x18);
    }
    local_228 = 0x1505;
    cVar8 = *pcVar19;
    while (cVar8 != '\0') {
      pcVar19 = pcVar19 + 1;
      local_228 = local_228 * 0x21 + (int)cVar8;
      cVar8 = *pcVar19;
    }
    local_228 = local_228 ^ *(uint *)(*(longlong *)(local_388 + 0xa8) + 0xc);
    local_224 = (undefined4)((ulonglong)local_2d0 >> 0x20);
    local_220 = (int)local_2d0;
    local_21c = local_2c8;
    local_218 = local_2c4;
    local_216 = (undefined1)local_4b8[0];
    lVar12 = local_388;
    uVar23 = local_4b8[0];
  }
  else {
    do {
      if ((&DAT_180af0bc8 + lVar12)[*(longlong *)(param_2 + 8) + -0x180af0bc8] !=
          (&DAT_180af0bc8)[lVar12]) goto LAB_1804707d7;
      lVar12 = lVar12 + 1;
    } while (lVar12 < 2);
    FUN_1807250f0(param_2,&local_340,2);
    local_208 = rglConstString<128>::vftable;
    local_200 = local_1f0;
    local_1f8 = 0;
    local_1f0[0] = 0;
    local_4c0 = local_3c0;
    local_4c8 = &local_464;
    local_4d0 = (int *)local_46c;
    local_4d8 = &local_470;
    FUN_180202090(&local_340,local_4b8,&local_208,&local_478);
    local_468 = (undefined1)local_4b8[0];
    plVar15 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_3a0,&local_208,1);
    lVar12 = *plVar15;
    if (local_3a0 != (longlong *)0x0) {
      (**(code **)(*local_3a0 + 0x38))();
    }
    plVar15 = local_3c0[0];
    if (*(char **)(lVar12 + 0x18) != (char *)0x0) {
      pcVar19 = *(char **)(lVar12 + 0x18);
    }
    local_480[0] = 0x1505;
    cVar8 = *pcVar19;
    while (cVar8 != '\0') {
      pcVar19 = pcVar19 + 1;
      local_480[0] = local_480[0] * 0x21 + (int)cVar8;
      cVar8 = *pcVar19;
    }
    local_2c4 = local_46c[0];
    local_2c8 = local_470;
    local_2d0 = local_478;
    local_398 = local_3c0[0];
    local_2d8 = lVar12;
    if (local_3c0[0] != (longlong *)0x0) {
      (**(code **)(*local_3c0[0] + 0x28))(local_3c0[0]);
    }
    plVar21 = local_2b8;
    local_398 = local_2b8;
    local_2b8 = plVar15;
    if (plVar21 != (longlong *)0x0) {
      (**(code **)(*plVar21 + 0x38))();
    }
    if (plVar15 != (longlong *)0x0) {
      (**(code **)(*plVar15 + 0x38))(plVar15);
    }
    uVar16 = FUN_180454060(&local_2d8,local_464);
    local_208 = rglString_base::vftable;
    local_340 = rglVarString::vftable;
    if (local_338 != 0) {
      FUN_18074b280();
    }
    local_338 = 0;
    local_328 = 0;
    local_340 = rglString_base::vftable;
    uVar23 = local_4b8[0];
  }
  switch(uVar23) {
  case 0:
    pcVar19 = "main_vs";
    break;
  case 1:
    pcVar19 = "main_ps";
    break;
  case 2:
    pcVar19 = "main_ds";
    break;
  case 3:
  case 4:
    pcVar19 = "main_hs";
    break;
  case 5:
    pcVar19 = "main_gs";
    break;
  default:
    goto switchD_18047091b_default;
  }
  (**(code **)(local_258[0] + 0x10))(local_258,pcVar19);
switchD_18047091b_default:
  local_4a0 = rglVarString::vftable;
  local_488 = 0;
  local_498 = (char *)0x0;
  local_490 = 0;
  pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar19 = '\0';
  local_498 = pcVar19;
  uVar9 = FUN_18074b310(pcVar19);
  uVar5 = s_______Shaders_Sources__180af14d8._12_4_;
  uVar4 = s_______Shaders_Sources__180af14d8._8_4_;
  uVar3 = s_______Shaders_Sources__180af14d8._4_4_;
  *(undefined4 *)pcVar19 = s_______Shaders_Sources__180af14d8._0_4_;
  *(undefined4 *)(pcVar19 + 4) = uVar3;
  *(undefined4 *)(pcVar19 + 8) = uVar4;
  *(undefined4 *)(pcVar19 + 0xc) = uVar5;
  *(undefined4 *)(pcVar19 + 0x10) = s_______Shaders_Sources__180af14d8._16_4_;
  *(undefined2 *)(pcVar19 + 0x14) = s_______Shaders_Sources__180af14d8._20_2_;
  pcVar19[0x16] = s_______Shaders_Sources__180af14d8[0x16];
  local_490 = 0x16;
  iVar20 = *(int *)(lVar12 + 0x16c8);
  local_488._0_4_ = uVar9;
  if (0 < iVar20) {
    uVar11 = iVar20 + 0x16;
    if ((uVar11 != 0) && (uVar9 < iVar20 + 0x17U)) {
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      pcVar19 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar19,iVar20 + 0x17U,0x10);
      local_498 = pcVar19;
      local_488._0_4_ = FUN_18074b310(pcVar19);
      iVar20 = *(int *)(lVar12 + 0x16c8);
    }
    uVar9 = (uint)local_488;
    memcpy(pcVar19 + 0x16,*(void **)(lVar12 + 0x16c0),(longlong)(iVar20 + 1));
    local_490 = uVar11;
  }
  uVar11 = local_490;
  uVar18 = local_490 + 3;
  if (uVar18 != 0) {
    uVar10 = local_490 + 4;
    if (pcVar19 == (char *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *pcVar19 = '\0';
    }
    else {
      if (uVar10 <= uVar9) goto LAB_180470abd;
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      pcVar19 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar19,uVar10,0x10);
    }
    local_498 = pcVar19;
    local_488._0_4_ = FUN_18074b310(pcVar19);
  }
LAB_180470abd:
  *(undefined4 *)(pcVar19 + uVar11) = DAT_180af072c;
  local_490 = uVar18;
  if ((pcVar19 != (char *)0x0) && (uVar18 != 0)) {
    uVar11 = uVar11 + 4;
    if (local_270 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_270 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_270 = 0;
    }
    else {
      if (uVar11 <= local_260) goto LAB_180470b56;
      local_4d8 = (uint *)CONCAT71(local_4d8._1_7_,0x13);
      local_270 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_270,uVar11,0x10);
    }
    local_260 = FUN_18074b310(local_270);
  }
LAB_180470b56:
  if (uVar18 != 0) {
    memcpy(local_270,pcVar19,(ulonglong)uVar18);
  }
  if (local_270 != (undefined1 *)0x0) {
    local_270[uVar18] = 0;
  }
  local_25c = 0;
  local_230 = 0x11;
  local_2c0 = 0;
  local_2d8 = lVar12;
  local_268 = uVar18;
  switch(uVar23) {
  case 0:
    FUN_180220290(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180217d90(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 1:
    FUN_180220050(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180219450(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 2:
    FUN_180220170(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180218ea0(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 3:
    FUN_180220200(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_180218340(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 4:
    FUN_18021ffc0(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_18021af50(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
    break;
  case 5:
    FUN_1802200e0(uVar16);
    local_4d0 = local_480;
    local_4d8 = &local_228;
    FUN_1802188f0(uVar16,&local_2d8,local_4b0,local_4a8 & 0xffffffff);
  }
  local_4a0 = rglVarString::vftable;
  if (pcVar19 != (char *)0x0) {
    FUN_18074b280(pcVar19);
  }
  local_498 = (char *)0x0;
  local_488 = (ulonglong)local_488._4_4_ << 0x20;
  local_4a0 = rglString_base::vftable;
  FUN_1801f9630(&local_2d8);
  local_460 = rglVarString::vftable;
  if (local_458 != 0) {
    FUN_18074b280();
  }
  local_458 = 0;
  local_448 = local_448 & 0xffffffff00000000;
  local_460 = rglString_base::vftable;
  local_440 = rglVarString::vftable;
  if (local_438 != 0) {
    FUN_18074b280();
  }
  local_438 = 0;
  local_428 = local_428 & 0xffffffff00000000;
  local_440 = rglString_base::vftable;
LAB_180470d9c:
  local_420 = rglVarString::vftable;
  if (local_418 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_log_write @ 0x180470e20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_log_write(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_158 [32];
  undefined **local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_110;
  undefined **local_108;
  longlong local_100 [4];
  undefined4 local_e0;
  undefined1 local_d4;
  undefined1 local_b0 [80];
  undefined8 *local_60;
  undefined2 local_58;
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (undefined1 *)0x0;
  local_128 = 0;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x4c8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_1 + 0x4c8);
  }
  FUN_180723470(&local_138,"%s/%s.log",puVar3,puVar2);
  FUN_180733520(&local_108);
  local_58 = 1;
  local_e0 = 0;
  local_d4 = 0;
  local_108 = rglOutput_text_file_stream::vftable;
  puVar2 = &DAT_180a6d643;
  if (local_130 != (undefined1 *)0x0) {
    puVar2 = local_130;
  }
  (**(code **)(local_100[0] + 0x10))(local_100,puVar2);
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  FUN_180729d70(puVar1,puVar2,&DAT_180ade3ac);
  local_60 = puVar1;
  if (puVar1[1] == 0) {
    local_58 = CONCAT11(local_58._1_1_,1);
    puVar2 = &DAT_180a6d643;
    if (local_130 != (undefined1 *)0x0) {
      puVar2 = local_130;
    }
    log_message_default(DAT_180d91db0,"Unable to open file for shader compile log %s",puVar2);
  }
  else {
    local_58 = 0x100;
  }
  (*(code *)local_108[0xf])(&local_108,param_3);
  local_108 = rglIO_Output_text_file_stream::vftable;
  if (local_58._1_1_ != '\0') {
    FUN_180735330(&local_108);
  }
  local_110 = local_b0;
  _Mtx_destroy_in_situ(local_b0);
  FUN_1805e1320(&local_108);
  local_138 = rglVarString::vftable;
  if (local_130 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_stage_profile_map @ 0x180471020 */

char * shader_stage_profile_map(longlong param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_1 + 0x4b0);
  if (iVar2 == 5) {
    lVar3 = 0;
    do {
      lVar4 = lVar3 + 1;
      if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar3) != "orbis"[lVar3]) goto LAB_1804710e8;
      lVar3 = lVar4;
    } while (lVar4 != 6);
    switch(param_2) {
    case 0:
      return "sce_vs_vs_orbis";
    case 1:
      return "sce_ps_orbis";
    case 2:
      return "sce_ds_vs_orbis";
    case 3:
      return "sce_hs_orbis";
    case 4:
      return "sce_cs_orbis";
    case 5:
      return "sce_gs_orbis";
    }
  }
  else {
LAB_1804710e8:
    if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_1 + 0x4a8),"prospero"), iVar1 == 0)) {
      switch(param_2) {
      case 0:
        if (param_3 != '\0') {
          return "sce_vs_ls_prospero";
        }
        return "sce_vs_vs_prospero";
      case 1:
        return "sce_ps_prospero";
      case 2:
        return "sce_ds_vs_prospero";
      case 3:
        return "sce_hs_prospero";
      case 4:
        return "sce_cs_prospero";
      case 5:
        return "sce_gs_prospero";
      }
    }
    else if (iVar2 == 7) {
      lVar3 = 0;
      do {
        lVar4 = lVar3 + 1;
        if (*(char *)(*(longlong *)(param_1 + 0x4a8) + lVar3) != "durango"[lVar3])
        goto LAB_180471208;
        lVar3 = lVar4;
      } while (lVar4 != 8);
      switch(param_2) {
      case 0:
        return "vs_6_0";
      case 1:
        return "ps_6_0";
      case 2:
        return "ds_6_0";
      case 3:
        return "hs_6_0";
      case 4:
        return "cs_6_0";
      case 5:
        return "gs_6_0";
      }
    }
    else {
LAB_180471208:
      if ((iVar2 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 0x4a8),"scarlett"), iVar2 == 0)) {
        switch(param_2) {
        case 0:
          return "vs_6_4";
        case 1:
          return "ps_6_4";
        case 2:
          return "ds_6_4";
        case 3:
          return "hs_6_4";
        case 4:
          return "cs_6_4";
        case 5:
          return "gs_6_4";
        }
      }
      else {
        switch(param_2) {
        case 0:
          return "vs_5_0";
        case 1:
          return "ps_5_0";
        case 2:
          return "ds_5_0";
        case 3:
          return "hs_5_0";
        case 4:
          return "cs_5_0";
        case 5:
          return "gs_5_0";
        }
      }
    }
  }
  return "invalid";
}




/* shader_compile_args_orbis @ 0x180471370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_orbis(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_348 [32];
  char local_328;
  undefined4 local_324;
  undefined **local_320;
  undefined1 *local_318;
  int local_310;
  undefined8 local_308;
  longlong *local_300;
  longlong local_2f8;
  longlong local_2f0;
  undefined ***local_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  undefined7 uStack_2d7;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  void *local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298;
  undefined7 uStack_297;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  uVar11 = 0;
  local_324 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  local_308 = 0;
  local_318 = (undefined1 *)0x0;
  local_310 = 0;
  local_300 = param_1;
  local_2f8 = param_4;
  local_2f0 = param_2;
  local_328 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_320);
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar7);
  FUN_180723290(param_5," -profile ");
  uVar3 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(param_5,uVar3);
  FUN_180723290(param_5,&DAT_180b0c184);
  FUN_180723290(param_5," -entry ");
  FUN_180723220(param_5,param_2 + 0x80);
  lVar10 = *param_3;
  lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
          (param_3[1] - lVar10);
  uVar14 = uVar11;
  if (lVar6 >> 6 != lVar6 >> 0x3f) {
    do {
      if ((*(int *)(uVar11 + 0x10 + lVar10) == 0xd) &&
         (iVar2 = strcmp(*(char **)(uVar11 + 8 + lVar10),"USE_DIRECTX11"), iVar2 == 0)) {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        FUN_180723470(param_5," -DUSE_GNM=%s",puVar8);
      }
      else {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        puVar7 = *(undefined1 **)(uVar11 + 8 + lVar10);
        puVar9 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar9 = puVar7;
        }
        FUN_180723470(param_5," -D%s=%s",puVar9,puVar8);
      }
      uVar13 = (int)uVar14 + 1;
      uVar11 = uVar11 + 0x78;
      lVar10 = *param_3;
      lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
              (param_3[1] - lVar10);
      param_1 = local_300;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((lVar6 >> 6) - (lVar6 >> 0x3f)));
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2f8 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(local_2f8 + 8);
  }
  plVar12 = param_1 + 0x84;
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  local_324 = 1;
  FUN_180475460(&local_2d8,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar12 = (longlong *)*plVar12;
  }
  FUN_1804763d0(&local_2d8,plVar12,param_1[0x86]);
  FUN_1804763d0(&local_2d8,&DAT_180adeae0,1);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar7[lVar10] != '\0');
  puVar4 = (undefined8 *)FUN_1804763d0(&local_2d8,puVar7);
  local_2b8 = (void *)*puVar4;
  uStack_2b0 = puVar4[1];
  local_2a8 = puVar4[2];
  uStack_2a0 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_324 = 3;
  FUN_180474780(&local_298,&local_2b8,&DAT_180ae451c);
  local_324 = 1;
  if (0xf < uStack_2a0) {
    pvVar5 = local_2b8;
    if ((0xfff < uStack_2a0 + 1) &&
       (pvVar5 = *(void **)((longlong)local_2b8 + -8),
       0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2a8 = _DAT_180b278a0;
  uStack_2a0 = _UNK_180b278a8;
  local_2b8 = (void *)((ulonglong)local_2b8 & 0xffffffffffffff00);
  local_324 = 0;
  if (0xf < uStack_2c0) {
    pvVar1 = (void *)CONCAT71(uStack_2d7,local_2d8);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_2c0 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  if ((char)param_1[0xab] != '\0') {
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x9d] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[0x9d];
    }
    FUN_180723470(param_5," -cache -cachedir %s",puVar7);
  }
  if ((local_328 != '\0') && (local_310 != 0)) {
    puVar7 = &DAT_180a6d643;
    if (local_318 != (undefined1 *)0x0) {
      puVar7 = local_318;
    }
    FUN_180723470(param_5," -I\"%s\"",puVar7);
  }
  FUN_180723290(param_5," -invpos ");
  FUN_180723290(param_5,&DAT_180ae47a0);
  puVar7 = &local_298;
  if (0xf < uStack_280) {
    puVar7 = (undefined1 *)CONCAT71(uStack_297,local_298);
  }
  FUN_180723290(param_5,puVar7);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar10 = path_expand_base(local_278,local_2f0 + 0x60);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180723290(param_5,puVar7);
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_280) {
    pvVar1 = (void *)CONCAT71(uStack_297,local_298);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_280 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_288 = _DAT_180b278a0;
  uStack_280 = _UNK_180b278a8;
  local_298 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  if (local_318 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_args_prospero @ 0x180471890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_prospero(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  void *pvVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auStack_348 [32];
  char local_328;
  undefined4 local_324;
  undefined **local_320;
  undefined1 *local_318;
  int local_310;
  undefined8 local_308;
  longlong *local_300;
  longlong local_2f8;
  longlong local_2f0;
  undefined ***local_2e8;
  undefined8 local_2e0;
  undefined1 local_2d8;
  undefined7 uStack_2d7;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  void *local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298;
  undefined7 uStack_297;
  undefined8 local_288;
  ulonglong uStack_280;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  uVar11 = 0;
  local_324 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  local_308 = 0;
  local_318 = (undefined1 *)0x0;
  local_310 = 0;
  local_300 = param_1;
  local_2f8 = param_4;
  local_2f0 = param_2;
  local_328 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_320);
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar7);
  FUN_180723290(param_5," -profile ");
  uVar3 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),*(undefined1 *)(param_2 + 0xac));
  FUN_180723290(param_5,uVar3);
  FUN_180723290(param_5,&DAT_180b0c184);
  FUN_180723290(param_5," -entry ");
  FUN_180723220(param_5,param_2 + 0x80);
  lVar10 = *param_3;
  lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
          (param_3[1] - lVar10);
  uVar14 = uVar11;
  if (lVar6 >> 6 != lVar6 >> 0x3f) {
    do {
      if ((*(int *)(uVar11 + 0x10 + lVar10) == 0xd) &&
         (iVar2 = strcmp(*(char **)(uVar11 + 8 + lVar10),"USE_DIRECTX11"), iVar2 == 0)) {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        FUN_180723470(param_5," -DUSE_GNM=%s",puVar8);
      }
      else {
        puVar7 = *(undefined1 **)(uVar11 + 0x60 + lVar10);
        puVar8 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar8 = puVar7;
        }
        puVar7 = *(undefined1 **)(uVar11 + 8 + lVar10);
        puVar9 = &DAT_180a6d643;
        if (puVar7 != (undefined1 *)0x0) {
          puVar9 = puVar7;
        }
        FUN_180723470(param_5," -D%s=%s",puVar9,puVar8);
      }
      uVar13 = (int)uVar14 + 1;
      uVar11 = uVar11 + 0x78;
      lVar10 = *param_3;
      lVar6 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar10),8) +
              (param_3[1] - lVar10);
      param_1 = local_300;
      uVar14 = (ulonglong)uVar13;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((lVar6 >> 6) - (lVar6 >> 0x3f)));
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2f8 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(local_2f8 + 8);
  }
  plVar12 = param_1 + 0x84;
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  local_324 = 1;
  FUN_180475460(&local_2d8,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar12 = (longlong *)*plVar12;
  }
  FUN_1804763d0(&local_2d8,plVar12,param_1[0x86]);
  FUN_1804763d0(&local_2d8,&DAT_180adeae0,1);
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (puVar7[lVar10] != '\0');
  puVar4 = (undefined8 *)FUN_1804763d0(&local_2d8,puVar7);
  local_2b8 = (void *)*puVar4;
  uStack_2b0 = puVar4[1];
  local_2a8 = puVar4[2];
  uStack_2a0 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  local_324 = 3;
  FUN_180474780(&local_298,&local_2b8,&DAT_180ae451c);
  local_324 = 1;
  if (0xf < uStack_2a0) {
    pvVar5 = local_2b8;
    if ((0xfff < uStack_2a0 + 1) &&
       (pvVar5 = *(void **)((longlong)local_2b8 + -8),
       0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2a8 = _DAT_180b278a0;
  uStack_2a0 = _UNK_180b278a8;
  local_2b8 = (void *)((ulonglong)local_2b8 & 0xffffffffffffff00);
  local_324 = 0;
  if (0xf < uStack_2c0) {
    pvVar1 = (void *)CONCAT71(uStack_2d7,local_2d8);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_2c0 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_2c8 = _DAT_180b278a0;
  uStack_2c0 = _UNK_180b278a8;
  local_2d8 = 0;
  if ((char)param_1[0xab] != '\0') {
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[0x9d] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[0x9d];
    }
    FUN_180723470(param_5," -debug-info-path %s",puVar7);
  }
  if ((local_328 != '\0') && (local_310 != 0)) {
    puVar7 = &DAT_180a6d643;
    if (local_318 != (undefined1 *)0x0) {
      puVar7 = local_318;
    }
    FUN_180723470(param_5," -I\"%s\"",puVar7);
  }
  FUN_180723290(param_5," -invpos ");
  FUN_180723290(param_5,&DAT_180ae47a0);
  puVar7 = &local_298;
  if (0xf < uStack_280) {
    puVar7 = (undefined1 *)CONCAT71(uStack_297,local_298);
  }
  FUN_180723290(param_5,puVar7);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar10 = path_expand_base(local_278,local_2f0 + 0x60);
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(lVar10 + 8);
  }
  FUN_180723290(param_5,puVar7);
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_280) {
    pvVar1 = (void *)CONCAT71(uStack_297,local_298);
    pvVar5 = pvVar1;
    if ((0xfff < uStack_280 + 1) &&
       (pvVar5 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar5)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar5);
  }
  local_288 = _DAT_180b278a0;
  uStack_280 = _UNK_180b278a8;
  local_298 = 0;
  local_2e8 = &local_320;
  local_320 = rglVarString::vftable;
  if (local_318 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_args_durango @ 0x180471db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_args_durango(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  longlong *plVar1;
  undefined ***pppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *_Src;
  longlong lVar13;
  ulonglong uVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined ***pppuVar17;
  char *_Src_00;
  longlong *plVar18;
  longlong lVar19;
  int iVar20;
  undefined1 auStack_3b8 [32];
  undefined1 *local_398;
  char local_388;
  uint local_384;
  undefined **local_380;
  undefined1 *local_378;
  uint local_370;
  undefined8 local_368;
  undefined **local_360;
  undefined1 *local_358;
  uint local_350;
  undefined8 local_348;
  undefined ***local_340;
  undefined **local_338;
  undefined1 *local_330;
  int local_328;
  ulonglong local_320;
  undefined **local_318;
  undefined1 *local_310;
  int local_308;
  undefined8 local_300;
  undefined **local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  ulonglong local_2e0;
  undefined8 *local_2d8;
  undefined8 *local_2d0;
  longlong *local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  undefined ***local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  undefined8 *local_298;
  uint local_290;
  undefined8 local_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_2b0 = (undefined ***)param_5;
  puVar10 = (undefined1 *)0x0;
  uVar5 = 0;
  local_384 = 0;
  local_340 = &local_318;
  local_318 = rglVarString::vftable;
  local_300 = 0;
  local_310 = (undefined1 *)0x0;
  local_308 = 0;
  local_2c8 = param_1;
  local_2c0 = param_4;
  local_2b8 = param_2;
  local_388 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_318);
  FUN_180722d50(&local_380,param_1 + 0x3c);
  FUN_180723290(&local_380,&DAT_180b0c1f0);
  uVar9 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(&local_380,uVar9);
  FUN_180723290(&local_380,&DAT_180b0c184);
  FUN_180723290(&local_380,&DAT_180ae45a4);
  local_360 = rglVarString::vftable;
  local_348 = 0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_384 = 1;
  uVar14 = (ulonglong)local_370;
  uVar3 = 0;
  if (local_378 == (void *)0x0) {
LAB_180471f28:
    uVar5 = uVar3;
    if (local_370 != 0) {
      memcpy(puVar10,local_378,uVar14);
    }
  }
  else if (local_370 != 0) {
    iVar20 = local_370 + 1;
    if ((int)(local_370 + 1) < 0x10) {
      iVar20 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar10 = 0;
    local_358 = puVar10;
    uVar3 = FUN_18074b310(puVar10);
    local_348 = CONCAT44(local_348._4_4_,uVar3);
    goto LAB_180471f28;
  }
  local_350 = local_370;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[uVar14] = 0;
  }
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  uVar3 = local_370;
  if (0 < *(int *)(param_2 + 0x90)) {
    uVar3 = local_370 + *(int *)(param_2 + 0x90);
    if (uVar3 != 0) {
      uVar4 = uVar3 + 1;
      if (puVar10 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *puVar10 = 0;
      }
      else {
        if (uVar4 <= uVar5) goto LAB_180471fd1;
        local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
        puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar4,0x10);
      }
      local_358 = puVar10;
      uVar5 = FUN_18074b310(puVar10);
      local_348 = CONCAT44(local_348._4_4_,uVar5);
    }
LAB_180471fd1:
    memcpy(puVar10 + uVar14,*(void **)(param_2 + 0x88),(longlong)(*(int *)(param_2 + 0x90) + 1));
  }
  if (local_378 != (void *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44(local_368._4_4_,uVar5);
  local_350 = 0;
  local_384 = 0;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_378 = puVar10;
  local_370 = uVar3;
  FUN_180723290(&local_380," -res_may_alias");
  FUN_180723290(&local_380," -Qstrip_reflect");
  FUN_180723290(&local_380,&DAT_180ae45ac);
  lVar13 = (param_3[1] - *param_3) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - *param_3),8);
  lVar13 = (lVar13 >> 6) - (lVar13 >> 0x3f);
  local_290 = *(uint *)(param_3 + 3);
  if (lVar13 == 0) {
    puVar11 = (undefined8 *)0x0;
  }
  else {
    puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 0x78,local_290 & 0xff);
  }
  local_298 = puVar11 + lVar13 * 0xf;
  plVar1 = (longlong *)param_3[1];
  param_3 = (longlong *)*param_3;
  local_340 = (undefined ***)puVar11;
  local_2a8 = puVar11;
  if (param_3 != plVar1) {
    lVar13 = (longlong)puVar11 - (longlong)param_3;
    plVar15 = param_3 + 1;
    local_2a0 = puVar11;
    do {
      *puVar11 = rglString_base::vftable;
      *(undefined8 *)(lVar13 + (longlong)plVar15) = 0;
      *(undefined4 *)(lVar13 + 8 + (longlong)plVar15) = 0;
      *puVar11 = rglConstString<64>::vftable;
      puVar10 = (undefined1 *)((longlong)plVar15 + lVar13 + 0x10);
      *(undefined1 **)(lVar13 + (longlong)plVar15) = puVar10;
      *(undefined4 *)(lVar13 + 8 + (longlong)plVar15) = 0;
      *puVar10 = 0;
      *(int *)(lVar13 + 8 + (longlong)plVar15) = (int)plVar15[1];
      _Src_00 = "";
      if ((char *)*plVar15 != (char *)0x0) {
        _Src_00 = (char *)*plVar15;
      }
      local_2d8 = puVar11;
      local_2d0 = puVar11;
      strcpy_s(*(char **)(lVar13 + (longlong)plVar15),0x40,_Src_00);
      FUN_180722e70((longlong)plVar15 + lVar13 + 0x50,plVar15 + 10);
      puVar11 = puVar11 + 0xf;
      plVar18 = plVar15 + 0xe;
      plVar15 = plVar15 + 0xf;
    } while (plVar18 != plVar1);
  }
  pppuVar2 = local_340;
  lVar13 = ((longlong)puVar11 - (longlong)local_340) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)puVar11 - (longlong)local_340),8)
  ;
  lVar19 = lVar13 >> 6;
  lVar13 = lVar13 >> 0x3f;
  iVar20 = 0;
  local_2a0 = puVar11;
  if (lVar19 != lVar13) {
    puVar16 = local_340 + 0xc;
    do {
      iVar7 = *(int *)(puVar16 + -10);
      if ((iVar7 == 0xd) && (iVar6 = strcmp((char *)puVar16[-0xb],"USE_DIRECTX11"), iVar6 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        FUN_180723470(&local_380," -D USE_DIRECTX12=%s",puVar10);
      }
      else if ((iVar7 == 0xe) &&
              (iVar7 = strcmp((char *)puVar16[-0xb],"SHADER_MODEL_5"), iVar7 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        FUN_180723470(&local_380," -D SHADER_MODEL_6=%s",puVar10);
      }
      else {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*puVar16 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*puVar16;
        }
        puVar12 = &DAT_180a6d643;
        if ((undefined1 *)puVar16[-0xb] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)puVar16[-0xb];
        }
        FUN_180723470(&local_380," -D %s=%s",puVar12,puVar10);
      }
      iVar20 = iVar20 + 1;
      puVar16 = puVar16 + 0xf;
    } while ((ulonglong)(longlong)iVar20 < (ulonglong)(lVar19 - lVar13));
  }
  FUN_180723290(&local_380," -D __XBOX_STRIP_DXIL -rootsig-define XboxOneRootSignature");
  if ((local_388 != '\0') && (local_308 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_310 != (undefined1 *)0x0) {
      puVar10 = local_310;
    }
    FUN_180723470(&local_380," -I \"\"%s\"\"",puVar10);
  }
  lVar13 = local_2c0;
  plVar1 = local_2c8;
  local_2f8 = rglVarString::vftable;
  local_2e0 = 0;
  local_2f0 = (undefined1 *)0x0;
  local_2e8 = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2c0 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(local_2c0 + 8);
  }
  plVar15 = local_2c8 + 0x84;
  plVar18 = plVar15;
  if (0xf < (ulonglong)local_2c8[0x87]) {
    plVar18 = (longlong *)*plVar15;
  }
  FUN_180723470(&local_2f8,"%s\\%s.o",plVar18,puVar10);
  if ((char)plVar1[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar13 + 8);
    }
    plVar18 = plVar15;
    if (0xf < (ulonglong)plVar1[0x87]) {
      plVar18 = (longlong *)*plVar15;
    }
    FUN_180723470(&local_380," -Zs -Fd %s\\%s\\",plVar18,puVar10);
  }
  FUN_180723290(&local_380,&DAT_180ae4638);
  puVar10 = &DAT_180a6d643;
  if (local_2f0 != (undefined1 *)0x0) {
    puVar10 = local_2f0;
  }
  FUN_180723290(&local_380,puVar10);
  FUN_180723290(&local_380,&DAT_180ade4a4);
  lVar13 = path_expand_base(local_278,local_2b8 + 0x60);
  puVar12 = (undefined1 *)0x0;
  local_338 = rglVarString::vftable;
  local_320 = 0;
  local_330 = (undefined1 *)0x0;
  local_328 = 0;
  puVar10 = puVar12;
  if (*(int *)(lVar13 + 0x10) == 0) {
LAB_180472465:
    if ((*(longlong *)(lVar13 + 8) != 0) && (local_328 = 0, puVar10 != (undefined1 *)0x0)) {
      *puVar10 = 0;
    }
  }
  else {
    iVar20 = *(int *)(lVar13 + 0x10) + 1;
    if (iVar20 < 0x10) {
      iVar20 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar10 = 0;
    local_330 = puVar10;
    uVar8 = FUN_18074b310(puVar10);
    local_320 = CONCAT44(local_320._4_4_,uVar8);
    if (*(int *)(lVar13 + 0x10) < 1) goto LAB_180472465;
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(lVar13 + 8);
    }
    memcpy(puVar10,_Src,(longlong)(*(int *)(lVar13 + 0x10) + 1));
    local_328 = *(int *)(lVar13 + 0x10);
  }
  uVar3 = local_370;
  local_360 = rglVarString::vftable;
  local_340 = (undefined ***)0x0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_348 = 0;
  local_384 = local_384 | 2;
  uVar14 = (ulonglong)local_370;
  if (local_378 == (undefined1 *)0x0) {
LAB_18047250e:
    if (uVar3 != 0) {
      memcpy(puVar12,local_378,uVar14);
    }
  }
  else if (local_370 != 0) {
    iVar20 = local_370 + 1;
    if (iVar20 < 0x10) {
      iVar20 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
    *puVar12 = 0;
    local_358 = puVar12;
    local_340 = (undefined ***)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
    goto LAB_18047250e;
  }
  local_350 = uVar3;
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar14] = 0;
  }
  local_2d0 = (undefined8 *)CONCAT44(local_2d0._4_4_,local_368._4_4_);
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  if (local_328 < 1) goto LAB_1804725dd;
  iVar20 = uVar3 + local_328;
  local_2d8 = (undefined8 *)CONCAT44(local_2d8._4_4_,iVar20);
  if (iVar20 != 0) {
    if (puVar12 == (undefined1 *)0x0) {
      iVar20 = iVar20 + 1;
      if (iVar20 < 0x10) {
        iVar20 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar20,0x13);
      *puVar12 = 0;
    }
    else {
      if (iVar20 + 1U <= (uint)local_340) goto LAB_1804725c3;
      local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,iVar20 + 1U,0x10);
    }
    local_358 = puVar12;
    local_340 = (undefined ***)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
  }
LAB_1804725c3:
  memcpy(puVar12 + uVar14,puVar10,(longlong)(local_328 + 1));
  uVar3 = (uint)local_2d8;
LAB_1804725dd:
  if (local_378 != (undefined1 *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44((int)local_2d0,(int)local_340);
  local_350 = 0;
  local_384 = local_384 & 0xfffffffd;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_338 = rglVarString::vftable;
  local_378 = puVar12;
  local_370 = uVar3;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_330 = (undefined1 *)0x0;
  local_320 = local_320 & 0xffffffff00000000;
  local_338 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  FUN_180723290(&local_380," 2>&1");
  pppuVar17 = local_2b0;
  plVar18 = local_2c8;
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)local_2c8[0x60] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)local_2c8[0x60];
  }
  (**(code **)((longlong)*local_2b0 + 0x10))(local_2b0,puVar10);
  if ((char)plVar18[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(local_2c0 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(local_2c0 + 8);
    }
    if (0xf < (ulonglong)plVar1[0x87]) {
      plVar15 = (longlong *)*plVar15;
    }
    FUN_180723470(pppuVar17," -rgl-create-dir \"%s/%s\"",plVar15,puVar10);
  }
  lVar13 = path_expand_base(local_278,local_2b8 + 0x60);
  local_398 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar13 + 8) != (undefined1 *)0x0) {
    local_398 = *(undefined1 **)(lVar13 + 8);
  }
  puVar10 = &DAT_180a6d643;
  if (local_2f0 != (undefined1 *)0x0) {
    puVar10 = local_2f0;
  }
  puVar12 = &DAT_180a6d643;
  if (local_378 != (undefined1 *)0x0) {
    puVar12 = local_378;
  }
  FUN_180723470(pppuVar17," -command \"%s\" -Fo %s %s",puVar12,puVar10);
  local_278[0] = rglString_base::vftable;
  local_2f8 = rglVarString::vftable;
  if (local_2f0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2f0 = (undefined1 *)0x0;
  local_2e0 = local_2e0 & 0xffffffff00000000;
  local_2f8 = rglString_base::vftable;
  for (pppuVar17 = pppuVar2; pppuVar17 != (undefined ***)puVar11; pppuVar17 = pppuVar17 + 0xf) {
    shader_macro_destructor(pppuVar17);
  }
  if (pppuVar2 != (undefined ***)0x0) {
    FUN_18074b280(pppuVar2);
  }
  local_380 = rglVarString::vftable;
  if (local_378 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_378 = (undefined1 *)0x0;
  local_368 = local_368 & 0xffffffff00000000;
  local_380 = rglString_base::vftable;
  local_2b0 = &local_318;
  local_318 = rglVarString::vftable;
  if (local_310 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_args_scarlett @ 0x180472800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_args_scarlett(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  longlong lVar1;
  undefined ***pppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined1 *_Src;
  longlong lVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined ***pppuVar18;
  longlong *plVar19;
  longlong lVar20;
  int iVar21;
  undefined1 auStack_3b8 [32];
  undefined1 *local_398;
  char local_388;
  uint local_384;
  undefined **local_380;
  undefined1 *local_378;
  uint local_370;
  undefined8 local_368;
  undefined **local_360;
  undefined1 *local_358;
  uint local_350;
  undefined8 local_348;
  longlong *local_340;
  undefined ***local_338;
  longlong local_330;
  undefined **local_328;
  undefined1 *local_320;
  int local_318;
  ulonglong local_310;
  undefined **local_308;
  undefined1 *local_300;
  int local_2f8;
  undefined8 local_2f0;
  undefined **local_2e8;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  ulonglong local_2d0;
  longlong *local_2c8;
  longlong *local_2c0;
  longlong local_2b8;
  undefined ***local_2b0;
  longlong *local_2a8;
  longlong *local_2a0;
  longlong *local_298;
  uint local_290;
  undefined8 local_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_288 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_2b0 = (undefined ***)param_5;
  puVar10 = (undefined1 *)0x0;
  uVar5 = 0;
  local_384 = 0;
  local_338 = &local_308;
  local_308 = rglVarString::vftable;
  local_2f0 = 0;
  local_300 = (undefined1 *)0x0;
  local_2f8 = 0;
  local_340 = param_3;
  local_330 = param_2;
  local_2c0 = param_1;
  local_2b8 = param_4;
  local_388 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_308);
  FUN_180722d50(&local_380,param_1 + 0x3c);
  pcVar8 = "";
  if (*(char **)(param_2 + 0x68) != (char *)0x0) {
    pcVar8 = *(char **)(param_2 + 0x68);
  }
  pcVar8 = strstr(pcVar8,"tiled_envmap_culling");
  FUN_180723290(&local_380,&DAT_180b0c1f0);
  uVar9 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(&local_380,uVar9);
  puVar13 = &DAT_180b0c250;
  if (pcVar8 == (char *)0x0) {
    puVar13 = &DAT_180b0c184;
  }
  FUN_180723290(&local_380,puVar13);
  FUN_180723290(&local_380,&DAT_180ae45a4);
  local_360 = rglVarString::vftable;
  local_348 = 0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_384 = 1;
  uVar15 = (ulonglong)local_370;
  uVar3 = 0;
  if (local_378 == (void *)0x0) {
LAB_1804729be:
    uVar5 = uVar3;
    if (local_370 != 0) {
      memcpy(puVar10,local_378,uVar15);
    }
  }
  else if (local_370 != 0) {
    iVar21 = local_370 + 1;
    if ((int)(local_370 + 1) < 0x10) {
      iVar21 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar10 = 0;
    local_358 = puVar10;
    uVar3 = FUN_18074b310(puVar10);
    local_348 = CONCAT44(local_348._4_4_,uVar3);
    goto LAB_1804729be;
  }
  local_350 = local_370;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[uVar15] = 0;
  }
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  uVar3 = local_370;
  if (0 < *(int *)(local_330 + 0x90)) {
    uVar3 = local_370 + *(int *)(local_330 + 0x90);
    if (uVar3 != 0) {
      uVar4 = uVar3 + 1;
      if (puVar10 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *puVar10 = 0;
      }
      else {
        if (uVar4 <= uVar5) goto LAB_180472a6d;
        local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
        puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar4,0x10);
      }
      local_358 = puVar10;
      uVar5 = FUN_18074b310(puVar10);
      local_348 = CONCAT44(local_348._4_4_,uVar5);
    }
LAB_180472a6d:
    memcpy(puVar10 + uVar15,*(void **)(local_330 + 0x88),(longlong)(*(int *)(local_330 + 0x90) + 1))
    ;
    param_3 = local_340;
  }
  if (local_378 != (void *)0x0) {
    local_350 = uVar3;
    FUN_18074b280();
  }
  local_368 = CONCAT44(local_368._4_4_,uVar5);
  plVar11 = (longlong *)0x0;
  local_350 = 0;
  local_384 = 0;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_378 = puVar10;
  local_370 = uVar3;
  FUN_180723290(&local_380," -res_may_alias");
  FUN_180723290(&local_380," -Qstrip_reflect");
  FUN_180723290(&local_380,&DAT_180ae45ac);
  lVar14 = (param_3[1] - *param_3) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - *param_3),8);
  lVar14 = (lVar14 >> 6) - (lVar14 >> 0x3f);
  local_290 = *(uint *)(param_3 + 3);
  if (lVar14 != 0) {
    plVar11 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 0x78,local_290 & 0xff);
  }
  local_298 = plVar11 + lVar14 * 0xf;
  plVar17 = (longlong *)param_3[1];
  plVar16 = (longlong *)*local_340;
  local_338 = (undefined ***)plVar11;
  local_2a8 = plVar11;
  if (plVar16 != plVar17) {
    lVar14 = (longlong)plVar11 - (longlong)plVar16;
    plVar16 = plVar16 + 1;
    local_2a0 = plVar11;
    do {
      *plVar11 = (longlong)rglString_base::vftable;
      *(undefined8 *)(lVar14 + (longlong)plVar16) = 0;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar16) = 0;
      *plVar11 = (longlong)rglConstString<64>::vftable;
      puVar10 = (undefined1 *)((longlong)plVar16 + lVar14 + 0x10);
      *(undefined1 **)(lVar14 + (longlong)plVar16) = puVar10;
      *(undefined4 *)(lVar14 + 8 + (longlong)plVar16) = 0;
      *puVar10 = 0;
      *(int *)(lVar14 + 8 + (longlong)plVar16) = (int)plVar16[1];
      pcVar8 = "";
      if ((char *)*plVar16 != (char *)0x0) {
        pcVar8 = (char *)*plVar16;
      }
      local_340 = plVar11;
      local_2c8 = plVar11;
      strcpy_s(*(char **)(lVar14 + (longlong)plVar16),0x40,pcVar8);
      FUN_180722e70((longlong)plVar16 + lVar14 + 0x50,plVar16 + 10);
      plVar11 = plVar11 + 0xf;
      plVar19 = plVar16 + 0xe;
      plVar16 = plVar16 + 0xf;
    } while (plVar19 != plVar17);
  }
  pppuVar2 = local_338;
  lVar14 = ((longlong)plVar11 - (longlong)local_338) +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)plVar11 - (longlong)local_338),8)
  ;
  lVar20 = lVar14 >> 6;
  lVar14 = lVar14 >> 0x3f;
  iVar21 = 0;
  local_2a0 = plVar11;
  if (lVar20 != lVar14) {
    plVar17 = (longlong *)(local_338 + 0xc);
    do {
      lVar1 = plVar17[-10];
      if (((int)lVar1 == 0xd) && (iVar6 = strcmp((char *)plVar17[-0xb],"USE_DIRECTX11"), iVar6 == 0)
         ) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        FUN_180723470(&local_380," -D USE_DIRECTX12=%s",puVar10);
      }
      else if (((int)lVar1 == 0xe) &&
              (iVar6 = strcmp((char *)plVar17[-0xb],"SHADER_MODEL_5"), iVar6 == 0)) {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        FUN_180723470(&local_380," -D SHADER_MODEL_6=%s",puVar10);
      }
      else {
        puVar10 = &DAT_180a6d643;
        if ((undefined1 *)*plVar17 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)*plVar17;
        }
        puVar12 = &DAT_180a6d643;
        if ((undefined1 *)plVar17[-0xb] != (undefined1 *)0x0) {
          puVar12 = (undefined1 *)plVar17[-0xb];
        }
        FUN_180723470(&local_380," -D %s=%s",puVar12,puVar10);
      }
      iVar21 = iVar21 + 1;
      plVar17 = plVar17 + 0xf;
    } while ((ulonglong)(longlong)iVar21 < (ulonglong)(lVar20 - lVar14));
  }
  FUN_180723290(&local_380," -D __XBOX_STRIP_DXIL -rootsig-define ScarlettRootSignature");
  lVar14 = local_330;
  if (*(char *)(local_330 + 0xac) != '\0') {
    FUN_180723290(&local_380," -D __XBOX_PRECOMPILE_ALL_STAGES");
  }
  if ((local_388 != '\0') && (local_2f8 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_300 != (undefined1 *)0x0) {
      puVar10 = local_300;
    }
    FUN_180723470(&local_380," -I \"\"%s\"\"",puVar10);
  }
  lVar20 = local_2b8;
  plVar17 = local_2c0;
  local_2e8 = rglVarString::vftable;
  local_2d0 = 0;
  local_2e0 = (undefined1 *)0x0;
  local_2d8 = 0;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(local_2b8 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(local_2b8 + 8);
  }
  plVar16 = local_2c0 + 0x84;
  plVar19 = plVar16;
  if (0xf < (ulonglong)local_2c0[0x87]) {
    plVar19 = (longlong *)*plVar16;
  }
  FUN_180723470(&local_2e8,"%s\\%s.o",plVar19,puVar10);
  if ((char)plVar17[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar20 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(lVar20 + 8);
    }
    plVar19 = plVar16;
    if (0xf < (ulonglong)plVar17[0x87]) {
      plVar19 = (longlong *)*plVar16;
    }
    FUN_180723470(&local_380," -Zs -Fd %s\\%s\\",plVar19,puVar10);
  }
  FUN_180723290(&local_380,&DAT_180ae4638);
  puVar10 = &DAT_180a6d643;
  if (local_2e0 != (undefined1 *)0x0) {
    puVar10 = local_2e0;
  }
  FUN_180723290(&local_380,puVar10);
  FUN_180723290(&local_380,&DAT_180ade4a4);
  lVar14 = path_expand_base(local_278,lVar14 + 0x60);
  puVar12 = (undefined1 *)0x0;
  local_328 = rglVarString::vftable;
  local_310 = 0;
  local_320 = (undefined1 *)0x0;
  local_318 = 0;
  puVar10 = puVar12;
  if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180472f36:
    if ((*(longlong *)(lVar14 + 8) != 0) && (local_318 = 0, puVar10 != (undefined1 *)0x0)) {
      *puVar10 = 0;
    }
  }
  else {
    iVar21 = *(int *)(lVar14 + 0x10) + 1;
    if (iVar21 < 0x10) {
      iVar21 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar10 = 0;
    local_320 = puVar10;
    uVar7 = FUN_18074b310(puVar10);
    local_310 = CONCAT44(local_310._4_4_,uVar7);
    if (*(int *)(lVar14 + 0x10) < 1) goto LAB_180472f36;
    _Src = &DAT_180a6d643;
    if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
      _Src = *(undefined1 **)(lVar14 + 8);
    }
    memcpy(puVar10,_Src,(longlong)(*(int *)(lVar14 + 0x10) + 1));
    local_318 = *(int *)(lVar14 + 0x10);
  }
  uVar5 = local_370;
  local_360 = rglVarString::vftable;
  local_340 = (longlong *)0x0;
  local_358 = (undefined1 *)0x0;
  local_350 = 0;
  local_348 = 0;
  local_384 = local_384 | 2;
  uVar15 = (ulonglong)local_370;
  if (local_378 == (undefined1 *)0x0) {
LAB_180472fdf:
    if (uVar5 != 0) {
      memcpy(puVar12,local_378,uVar15);
    }
  }
  else if (local_370 != 0) {
    iVar21 = local_370 + 1;
    if (iVar21 < 0x10) {
      iVar21 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
    *puVar12 = 0;
    local_358 = puVar12;
    local_340 = (longlong *)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
    goto LAB_180472fdf;
  }
  local_350 = uVar5;
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar15] = 0;
  }
  local_338 = (undefined ***)CONCAT44(local_338._4_4_,local_368._4_4_);
  local_348 = CONCAT44(local_368._4_4_,(undefined4)local_348);
  if (local_318 < 1) goto LAB_1804730ae;
  iVar21 = uVar5 + local_318;
  local_2c8 = (longlong *)CONCAT44(local_2c8._4_4_,iVar21);
  if (iVar21 != 0) {
    if (puVar12 == (undefined1 *)0x0) {
      iVar21 = iVar21 + 1;
      if (iVar21 < 0x10) {
        iVar21 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
      *puVar12 = 0;
    }
    else {
      if (iVar21 + 1U <= (uint)local_340) goto LAB_180473094;
      local_398 = (undefined1 *)CONCAT71(local_398._1_7_,0x13);
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,iVar21 + 1U,0x10);
    }
    local_358 = puVar12;
    local_340 = (longlong *)FUN_18074b310(puVar12);
    local_348 = CONCAT44(local_348._4_4_,(int)local_340);
  }
LAB_180473094:
  memcpy(puVar12 + uVar15,puVar10,(longlong)(local_318 + 1));
  uVar5 = (uint)local_2c8;
LAB_1804730ae:
  if (local_378 != (undefined1 *)0x0) {
    local_350 = uVar5;
    FUN_18074b280();
  }
  local_368 = CONCAT44((int)local_338,(int)local_340);
  local_350 = 0;
  local_384 = local_384 & 0xfffffffd;
  local_358 = (undefined1 *)0x0;
  local_348 = 0;
  local_360 = rglString_base::vftable;
  local_328 = rglVarString::vftable;
  local_378 = puVar12;
  local_370 = uVar5;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_320 = (undefined1 *)0x0;
  local_310 = local_310 & 0xffffffff00000000;
  local_328 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  FUN_180723290(&local_380," 2>&1");
  pppuVar18 = local_2b0;
  plVar19 = local_2c0;
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)local_2c0[0x60] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)local_2c0[0x60];
  }
  (**(code **)((longlong)*local_2b0 + 0x10))(local_2b0,puVar10);
  if ((char)plVar19[0xab] != '\0') {
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(local_2b8 + 8) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(local_2b8 + 8);
    }
    if (0xf < (ulonglong)plVar17[0x87]) {
      plVar16 = (longlong *)*plVar16;
    }
    FUN_180723470(pppuVar18," -rgl-create-dir \"%s/%s\"",plVar16,puVar10);
  }
  lVar14 = path_expand_base(local_278,local_330 + 0x60);
  local_398 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar14 + 8) != (undefined1 *)0x0) {
    local_398 = *(undefined1 **)(lVar14 + 8);
  }
  puVar10 = &DAT_180a6d643;
  if (local_2e0 != (undefined1 *)0x0) {
    puVar10 = local_2e0;
  }
  puVar12 = &DAT_180a6d643;
  if (local_378 != (undefined1 *)0x0) {
    puVar12 = local_378;
  }
  FUN_180723470(pppuVar18," -command \"%s\" -Fo %s %s",puVar12,puVar10);
  local_278[0] = rglString_base::vftable;
  local_2e8 = rglVarString::vftable;
  if (local_2e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2e0 = (undefined1 *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  local_2e8 = rglString_base::vftable;
  for (pppuVar18 = pppuVar2; pppuVar18 != (undefined ***)plVar11; pppuVar18 = pppuVar18 + 0xf) {
    shader_macro_destructor(pppuVar18);
  }
  if (pppuVar2 != (undefined ***)0x0) {
    FUN_18074b280(pppuVar2);
  }
  local_380 = rglVarString::vftable;
  if (local_378 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_378 = (undefined1 *)0x0;
  local_368 = local_368 & 0xffffffff00000000;
  local_380 = rglString_base::vftable;
  local_2b0 = &local_308;
  local_308 = rglVarString::vftable;
  if (local_300 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_args_win64_fxc @ 0x1804732d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_compile_args_win64_fxc(longlong *param_1,longlong param_2,longlong *param_3,longlong param_4,
                  longlong *param_5)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  void *_Memory;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong *plVar15;
  undefined1 *puVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong _Size;
  undefined1 auStack_358 [32];
  undefined1 local_338;
  undefined4 local_328;
  longlong local_320;
  undefined **local_318;
  undefined1 *local_310;
  int local_308;
  undefined8 local_300;
  longlong local_2f8;
  undefined ***local_2f0;
  undefined8 local_2e8;
  undefined **local_2e0;
  undefined1 *local_2d8;
  ulonglong local_2d0;
  undefined8 uStack_2c8;
  undefined **local_2c0;
  undefined1 *puStack_2b8;
  ulonglong local_2b0;
  ulonglong uStack_2a8;
  undefined1 local_2a0;
  undefined7 uStack_29f;
  ulonglong local_290;
  ulonglong uStack_288;
  undefined **local_278 [68];
  ulonglong local_58;
  
  local_2e8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  local_328 = 0;
  local_2f0 = &local_318;
  local_318 = rglVarString::vftable;
  local_300 = 0;
  local_310 = (undefined1 *)0x0;
  local_308 = 0;
  local_320 = param_4;
  local_2f8 = param_2;
  cVar3 = (**(code **)(*param_1 + 0x38))(param_1,param_2 + 0x48,&local_318);
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)param_1[0x3d] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)param_1[0x3d];
  }
  (**(code **)(*param_5 + 0x10))(param_5,puVar10);
  FUN_180723290(param_5,&DAT_180b0c27c);
  uVar7 = shader_stage_profile_map(param_1,*(undefined4 *)(param_2 + 0xa4),0);
  FUN_180723290(param_5,uVar7);
  FUN_180723290(param_5,&DAT_180b0c318);
  FUN_180723290(param_5,&DAT_180ae44b0);
  FUN_180723220(param_5,param_2 + 0x80);
  FUN_180723290(param_5," /Qstrip_debug");
  FUN_180723290(param_5," /Qstrip_reflect");
  FUN_180723290(param_5," /nologo");
  FUN_180723290(param_5,&DAT_180ae44ec);
  if ((cVar3 != '\0') && (local_308 != 0)) {
    puVar10 = &DAT_180a6d643;
    if (local_310 != (undefined1 *)0x0) {
      puVar10 = local_310;
    }
    FUN_180723470(param_5," /I \"%s\"",puVar10);
  }
  iVar14 = 0;
  lVar17 = *param_3;
  lVar12 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar17),8) +
           (param_3[1] - lVar17);
  if (lVar12 >> 6 != lVar12 >> 0x3f) {
    lVar12 = 0;
    do {
      puVar10 = *(undefined1 **)(lVar17 + 0x60 + lVar12);
      puVar9 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar9 = puVar10;
      }
      puVar10 = *(undefined1 **)(lVar17 + 8 + lVar12);
      puVar16 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar16 = puVar10;
      }
      FUN_180723470(param_5," /D %s=\"%s\"",puVar16,puVar9);
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 0x78;
      lVar17 = *param_3;
      lVar13 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(param_3[1] - lVar17),8) +
               (param_3[1] - lVar17);
      param_4 = local_320;
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)((lVar13 >> 6) - (lVar13 >> 0x3f)));
  }
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(param_4 + 8);
  }
  plVar15 = param_1 + 0x84;
  local_2d0 = _DAT_180b278a0;
  uStack_2c8 = _UNK_180b278a8;
  local_2e0 = (undefined **)((ulonglong)local_2e0 & 0xffffffffffffff00);
  local_328 = 1;
  FUN_180475460(&local_2e0,param_1[0x86] + 1);
  if (0xf < (ulonglong)param_1[0x87]) {
    plVar15 = (longlong *)*plVar15;
  }
  FUN_1804763d0(&local_2e0,plVar15,param_1[0x86]);
  FUN_1804763d0(&local_2e0,&DAT_180adeae0,1);
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (puVar10[lVar17] != '\0');
  puVar8 = (undefined8 *)FUN_1804763d0(&local_2e0,puVar10);
  local_2c0 = (undefined **)*puVar8;
  puStack_2b8 = (undefined1 *)puVar8[1];
  local_2b0 = puVar8[2];
  uStack_2a8 = puVar8[3];
  puVar10 = (undefined1 *)0x0;
  iVar14 = 0;
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  local_328 = 3;
  FUN_180474780(&local_2a0,&local_2c0,&DAT_180ae451c);
  local_328 = 1;
  if (0xf < uStack_2a8) {
    ppuVar11 = local_2c0;
    if ((0xfff < uStack_2a8 + 1) &&
       (ppuVar11 = (undefined **)local_2c0[-1],
       0x1f < (ulonglong)((longlong)local_2c0 + (-8 - (longlong)ppuVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppuVar11);
  }
  local_2b0 = _DAT_180b278a0;
  uStack_2a8 = _UNK_180b278a8;
  local_2c0 = (undefined **)((ulonglong)local_2c0 & 0xffffffffffffff00);
  local_328 = 0;
  if (0xf < uStack_2c8) {
    ppuVar11 = local_2e0;
    if ((0xfff < uStack_2c8 + 1) &&
       (ppuVar11 = (undefined **)local_2e0[-1],
       0x1f < (ulonglong)((longlong)local_2e0 + (-8 - (longlong)ppuVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppuVar11);
  }
  local_2d0 = _DAT_180b278a0;
  uStack_2c8 = _UNK_180b278a8;
  local_2e0 = (undefined **)((ulonglong)local_2e0 & 0xffffffffffffff00);
  FUN_180723290(param_5,&DAT_180ae4500);
  puVar9 = &local_2a0;
  if (0xf < uStack_288) {
    puVar9 = (undefined1 *)CONCAT71(uStack_29f,local_2a0);
  }
  FUN_180723290(param_5,puVar9);
  FUN_180723290(param_5,&DAT_180ade4a4);
  lVar17 = path_expand_base(local_278,local_2f8 + 0x60);
  local_2c0 = rglVarString::vftable;
  uStack_2a8 = 0;
  puStack_2b8 = (undefined1 *)0x0;
  local_2b0 = local_2b0 & 0xffffffff00000000;
  puVar9 = puVar10;
  if (*(int *)(lVar17 + 0x10) == 0) {
LAB_180473771:
    if (*(longlong *)(lVar17 + 8) != 0) {
      iVar14 = 0;
      local_2b0 = local_2b0 & 0xffffffff00000000;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
    }
  }
  else {
    iVar5 = *(int *)(lVar17 + 0x10) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar9 = 0;
    puStack_2b8 = puVar9;
    uVar4 = FUN_18074b310(puVar9);
    uStack_2a8 = CONCAT44(uStack_2a8._4_4_,uVar4);
    if (*(int *)(lVar17 + 0x10) < 1) goto LAB_180473771;
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar17 + 8);
    }
    memcpy(puVar9,puVar16,(longlong)(*(int *)(lVar17 + 0x10) + 1));
    iVar14 = *(int *)(lVar17 + 0x10);
    local_2b0 = CONCAT44(local_2b0._4_4_,iVar14);
  }
  local_2e0 = rglVarString::vftable;
  local_320 = 0;
  local_2d8 = (undefined1 *)0x0;
  local_2d0 = local_2d0 & 0xffffffff00000000;
  uStack_2c8 = 0;
  local_328 = 8;
  uVar1 = *(uint *)(param_5 + 2);
  _Size = (ulonglong)uVar1;
  if (param_5[1] == 0) {
LAB_180473812:
    if (uVar1 != 0) {
      memcpy(puVar10,(void *)param_5[1],_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar5 = uVar1 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar10 = 0;
    local_2d8 = puVar10;
    local_320 = FUN_18074b310(puVar10);
    uStack_2c8 = CONCAT44(uStack_2c8._4_4_,(int)local_320);
    goto LAB_180473812;
  }
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[_Size] = 0;
  }
  uStack_2c8 = CONCAT44(*(undefined4 *)((longlong)param_5 + 0x1c),(undefined4)uStack_2c8);
  local_2d0._0_4_ = uVar1;
  if (iVar14 < 1) goto LAB_1804738cc;
  uVar18 = iVar14 + uVar1;
  if (uVar18 != 0) {
    uVar6 = uVar18 + 1;
    if (puVar10 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar10 = 0;
    }
    else {
      if (uVar6 <= (uint)local_320) goto LAB_1804738b1;
      local_338 = 0x13;
      puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar6,0x10);
    }
    local_2d8 = puVar10;
    uVar4 = FUN_18074b310(puVar10);
    uStack_2c8 = CONCAT44(uStack_2c8._4_4_,uVar4);
  }
LAB_1804738b1:
  memcpy(puVar10 + _Size,puVar9,(longlong)(iVar14 + 1));
  local_2d0._0_4_ = uVar18;
LAB_1804738cc:
  varstring_move_assign(param_5,&local_2e0);
  local_328 = 0;
  local_2e0 = rglVarString::vftable;
  if (local_2d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_2d8 = (undefined1 *)0x0;
  uStack_2c8 = uStack_2c8 & 0xffffffff00000000;
  local_2e0 = rglString_base::vftable;
  local_2c0 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  puStack_2b8 = (undefined1 *)0x0;
  uStack_2a8 = uStack_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  local_278[0] = rglString_base::vftable;
  if (0xf < uStack_288) {
    pvVar2 = (void *)CONCAT71(uStack_29f,local_2a0);
    _Memory = pvVar2;
    if ((0xfff < uStack_288 + 1) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_290 = _DAT_180b278a0;
  uStack_288 = _UNK_180b278a8;
  local_2a0 = 0;
  local_2f0 = &local_318;
  local_318 = rglVarString::vftable;
  if (local_310 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* shader_compile_progress_write @ 0x1804739d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_progress_write(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_188 [32];
  undefined **local_168;
  longlong local_160;
  undefined4 local_158;
  ulonglong local_150;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined **local_f8;
  longlong local_f0 [4];
  undefined4 local_d0;
  undefined1 local_c4;
  undefined1 local_a0 [80];
  undefined8 *local_50;
  undefined2 local_48;
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  uVar1 = *(undefined4 *)(param_1 + 0x554);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar2 = build_testautomation_path(&local_128);
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar2 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar2 + 8);
  }
  FUN_180723470(&local_148,"%s/progress.txt",puVar4);
  local_128 = rglVarString::vftable;
  if (local_120 != 0) {
    FUN_18074b280();
  }
  local_120 = 0;
  local_110 = 0;
  local_128 = rglString_base::vftable;
  FUN_180733520(&local_f8);
  local_48 = 1;
  local_d0 = 0;
  local_c4 = 0;
  local_f8 = rglOutput_text_file_stream::vftable;
  puVar4 = &DAT_180a6d643;
  if (local_140 != (undefined1 *)0x0) {
    puVar4 = local_140;
  }
  (**(code **)(local_f0[0] + 0x10))(local_f0,puVar4);
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  FUN_180729d70(puVar3,puVar4,&DAT_180ade3ac);
  local_50 = puVar3;
  if (puVar3[1] == 0) {
    local_48._0_1_ = 1;
  }
  else {
    local_48._0_1_ = 0;
    local_48._1_1_ = '\x01';
    local_168 = rglVarString::vftable;
    local_150 = 0;
    local_160 = 0;
    local_158 = 0;
    FUN_180723470(&local_168,"%d/%d",*(undefined4 *)(param_1 + 0x410),uVar1);
    if (*(int *)(param_1 + 0x414) != 0) {
      FUN_180723470(&local_168," (%d errors)",*(undefined4 *)(param_1 + 0x414));
    }
    (*(code *)local_f8[0xf])(&local_f8,&local_168);
    local_168 = rglVarString::vftable;
    if (local_160 != 0) {
      FUN_18074b280();
    }
    local_160 = 0;
    local_150 = local_150 & 0xffffffff00000000;
    local_168 = rglString_base::vftable;
  }
  local_f8 = rglIO_Output_text_file_stream::vftable;
  if (local_48._1_1_ != '\0') {
    FUN_180735330(&local_f8);
  }
  local_100 = local_a0;
  _Mtx_destroy_in_situ(local_a0);
  FUN_1805e1320(&local_f8);
  local_148 = rglVarString::vftable;
  if (local_140 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180473c50 @ 0x180473c50 */

void FUN_180473c50(char *param_1)

{
  if (*param_1 != '\0') {
    basic_string_deallocate(param_1 + 0x28);
    basic_string_deallocate(param_1 + 8);
  }
  return;
}




/* FUN_180473c90 @ 0x180473c90 */

void FUN_180473c90(undefined8 *param_1)

{
  FUN_1804740f0();
  free((void *)*param_1);
  return;
}




/* FUN_180473cc0 @ 0x180473cc0 */

undefined4 *
FUN_180473cc0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  uVar1 = FUN_180475b30(param_1,0,0,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 2) = uVar1;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *param_1 = 0x3f800000;
  FUN_1804741c0(param_1,8);
  return param_1;
}




/* FUN_180473d40 @ 0x180473d40 */

void FUN_180473d40(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)(param_1 + 8);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}




/* FUN_180473d90 @ 0x180473d90 */

void FUN_180473d90(char *param_1)

{
  if (*param_1 != '\0') {
    basic_string_deallocate(param_1 + 8);
  }
  return;
}




/* FUN_180473dc0 @ 0x180473dc0 */

void FUN_180473dc0(char *param_1)

{
  if (*param_1 != '\0') {
    basic_string_deallocate(param_1 + 0x10);
  }
  return;
}




/* FUN_180473df0 @ 0x180473df0 */

void FUN_180473df0(void)

{
  FUN_180474000();
  return;
}




/* FUN_180473e10 @ 0x180473e10 */

longlong * FUN_180473e10(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar2 = FUN_180474090(param_1,param_2[1] - *param_2 >> 5);
  if (cVar2 != '\0') {
    lVar3 = *param_1;
    lVar1 = param_2[1];
    for (lVar4 = *param_2; lVar5 = lVar3, lVar4 != lVar1; lVar4 = lVar4 + 0x20) {
      FUN_1801af570(lVar3,lVar4,param_3,param_4,lVar4);
      lVar3 = lVar3 + 0x20;
    }
    for (; lVar5 != lVar3; lVar5 = lVar5 + 0x20) {
      basic_string_deallocate(lVar5);
    }
    param_1[1] = lVar3;
  }
  return param_1;
}




/* FUN_180473ef0 @ 0x180473ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180473ef0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined8 *local_130;
  char local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  local_138 = 0;
  local_130 = &local_res18;
  __stdio_common_vsprintf(*puVar3 | 1,local_128,0x100,param_2);
  lVar1 = -1;
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_128[lVar4 + 1] != '\0');
  iVar2 = (int)(lVar4 + 1);
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar5 < 0xff) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_128,
             (longlong)((int)lVar4 + 2));
      *(uint *)(param_1 + 0x10) = uVar5;
    }
  }
  return;
}




/* FUN_180473fb0 @ 0x180473fb0 */

void FUN_180473fb0(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}




/* FUN_180473fe0 @ 0x180473fe0 */

void FUN_180473fe0(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}




/* FUN_180474000 @ 0x180474000 */

void FUN_180474000(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        basic_string_deallocate(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x20);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xffffffffffffffe0U)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* FUN_180474090 @ 0x180474090 */

undefined8 FUN_180474090(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x7ffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    lVar1 = allocate_aligned_32(param_2 * 0x20);
    *param_1 = lVar1;
    param_1[1] = lVar1;
    lVar1 = lVar1 + param_2 * 0x20;
    param_1[2] = lVar1;
    uVar2 = CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  return uVar2;
}




/* FUN_1804740f0 @ 0x1804740f0 */

void FUN_1804740f0(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *_Memory;
  
  plVar4 = (longlong *)*param_1;
  _Memory = (longlong *)*plVar4;
  *plVar4 = (longlong)plVar4;
  *(longlong *)(*param_1 + 8) = *param_1;
  param_1[1] = 0;
  if (_Memory != (longlong *)*param_1) {
    do {
      plVar4 = (longlong *)*_Memory;
      plVar5 = (longlong *)_Memory[7];
      if (plVar5 != (longlong *)0x0) {
        LOCK();
        plVar1 = plVar5 + 1;
        lVar6 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar6 == 1) {
          (**(code **)*plVar5)(plVar5);
          LOCK();
          piVar2 = (int *)((longlong)plVar5 + 0xc);
          iVar3 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar3 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
          }
        }
      }
      basic_string_deallocate(_Memory + 2);
      free(_Memory);
      _Memory = plVar4;
    } while (plVar4 != (longlong *)*param_1);
  }
  return;
}




/* FUN_1804741c0 @ 0x1804741c0 */

void FUN_1804741c0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined8 local_res8;
  
  uVar1 = param_2 * 2;
  if ((ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x18) >> 3) < uVar1) {
    if (0x1fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    FUN_180474460(param_1 + 0x18,uVar1);
  }
  local_res8 = *(undefined8 *)(param_1 + 8);
  FUN_180474250(param_1 + 0x18,uVar1,&local_res8);
  *(longlong *)(param_1 + 0x30) = param_2 + -1;
  *(longlong *)(param_1 + 0x38) = param_2;
  return;
}




/* FUN_180474250 @ 0x180474250 */

void FUN_180474250(longlong *param_1,ulonglong param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  pvVar1 = (void *)*param_1;
  uVar6 = param_1[1] - (longlong)pvVar1 >> 3;
  uVar4 = param_1[2] - (longlong)pvVar1 >> 3;
  if (uVar4 < param_2) {
    if (0x1fffffffffffffff < param_2) {
LAB_1804743c8:
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar6 = param_2;
    if ((uVar4 <= 0x1fffffffffffffff - (uVar4 >> 1)) &&
       (uVar6 = (uVar4 >> 1) + uVar4, uVar6 < param_2)) {
      uVar6 = param_2;
    }
    if (pvVar1 != (void *)0x0) {
      pvVar3 = pvVar1;
      if ((0xfff < uVar4 * 8) &&
         (pvVar3 = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar3)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar3);
    }
    puVar2 = (undefined8 *)0x0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (uVar6 != 0) {
      if (0x1fffffffffffffff < uVar6) goto LAB_1804743c8;
      puVar2 = (undefined8 *)allocate_aligned_32(uVar6 * 8);
      *param_1 = (longlong)puVar2;
      param_1[1] = (longlong)puVar2;
      param_1[2] = (longlong)(puVar2 + uVar6);
    }
    for (; param_2 != 0; param_2 = param_2 - 1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    param_1[1] = (longlong)puVar2;
  }
  else if (uVar6 < param_2) {
    FUN_1804752b0(pvVar1,param_1[1]);
    puVar2 = (undefined8 *)param_1[1];
    for (lVar5 = param_2 - uVar6; lVar5 != 0; lVar5 = lVar5 + -1) {
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    }
    param_1[1] = (longlong)puVar2;
  }
  else {
    pvVar3 = (void *)((longlong)pvVar1 + param_2 * 8);
    FUN_1804752b0(pvVar1,pvVar3);
    param_1[1] = (longlong)pvVar3;
  }
  return;
}




/* FUN_1804743d0 @ 0x1804743d0 */

void FUN_1804743d0(undefined8 param_1,void *param_2)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  plVar4 = *(longlong **)((longlong)param_2 + 0x38);
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate((longlong)param_2 + 0x10);
  free(param_2);
  return;
}




/* FUN_180474460 @ 0x180474460 */

void FUN_180474460(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  void *_Memory;
  undefined8 *puVar8;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  lVar6 = param_2 * 8;
  if (0x1fffffffffffffff < param_2) {
    lVar6 = -1;
  }
  puVar5 = (undefined8 *)allocate_aligned_32(lVar6);
  puVar3 = (undefined8 *)param_1[1];
  puVar8 = puVar5;
  for (puVar7 = (undefined8 *)*param_1; puVar7 != puVar3; puVar7 = puVar7 + 1) {
    *puVar8 = *puVar7;
    puVar8 = puVar8 + 1;
  }
  pvVar4 = (void *)*param_1;
  if (pvVar4 != (void *)0x0) {
    _Memory = pvVar4;
    if ((0xfff < (param_1[2] - (longlong)pvVar4 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar5 + (lVar1 - lVar2 >> 3));
  param_1[2] = (longlong)(puVar5 + param_2);
  return;
}




/* FUN_180474550 @ 0x180474550 */

void FUN_180474550(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    FUN_18046caa0(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804745b0 @ 0x1804745b0 */

void FUN_1804745b0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong local_res8;
  
  uVar2 = param_1[1];
  if (uVar2 < (ulonglong)param_1[2]) {
    param_1[1] = uVar2 + 0x60;
    local_res8 = uVar2;
    FUN_180722e70(uVar2);
    FUN_180722e70(uVar2 + 0x20,param_2 + 0x20);
    FUN_180722e70(uVar2 + 0x40,param_2 + 0x40);
    return;
  }
  lVar5 = *param_1;
  lVar4 = (longlong)(uVar2 - lVar5) / 0x60;
  if (lVar4 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 == 0) {
      lVar1 = 0;
      goto LAB_180474675;
    }
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x60,(char)param_1[3]);
  uVar2 = param_1[1];
  lVar5 = *param_1;
LAB_180474675:
  FUN_1804760a0(&local_res8,lVar5,uVar2,lVar1);
  FUN_180722e70(local_res8,param_2);
  FUN_180722e70(local_res8 + 0x20,param_2 + 0x20);
  FUN_180722e70(local_res8 + 0x40,param_2 + 0x40);
  lVar5 = param_1[1];
  lVar3 = *param_1;
  if (lVar3 != lVar5) {
    do {
      FUN_18046caa0(lVar3);
      lVar3 = lVar3 + 0x60;
    } while (lVar3 != lVar5);
    lVar3 = *param_1;
  }
  if (lVar3 != 0) {
    FUN_18074b280(lVar3);
  }
  *param_1 = lVar1;
  param_1[1] = local_res8 + 0x60;
  param_1[2] = lVar4 * 0x60 + lVar1;
  return;
}




/* FUN_180474720 @ 0x180474720 */

void FUN_180474720(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_18046caa0(lVar2);
      lVar2 = lVar2 + 0x60;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}




/* FUN_180474780 @ 0x180474780 */

undefined8 * FUN_180474780(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(char *)(param_3 + lVar3) != '\0');
  puVar2 = (undefined8 *)FUN_1804763d0(param_2,param_3,lVar3,param_2,0,0xfffffffffffffffe);
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  return param_1;
}




/* sndbs_run_locally_parse @ 0x180474800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
sndbs_run_locally_parse(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  char *local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  ulonglong local_38;
  
  local_88 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_80 = param_1;
  local_78 = param_3;
  local_40 = param_2;
  FUN_180473cc0();
  local_70 = &local_98;
  local_98 = *param_3;
  local_90 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_68 = &local_60;
  local_60 = *param_2;
  uStack_5c = param_2[1];
  uStack_58 = param_2[2];
  uStack_54 = param_2[3];
  local_50 = param_2[4];
  uStack_4c = param_2[5];
  uStack_48 = param_2[6];
  uStack_44 = param_2[7];
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0xf;
  *(undefined1 *)param_2 = 0;
  local_a8 = param_7;
  local_b0 = "run_locally";
  local_b8 = param_5;
  FUN_1804757d0(param_1,&local_60,&local_98,"title");
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_1;
}




/* sndbs_refresh_file_system_cache @ 0x180474940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
sndbs_refresh_file_system_cache(undefined8 param_1,ulonglong *param_2,undefined8 *param_3,undefined8 param_4,
             undefined1 *param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  longlong *plStack_110;
  undefined4 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong *local_40;
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_98 = param_1;
  local_88 = param_3;
  local_40 = param_2;
  FUN_180473cc0();
  local_d8 = *param_3;
  uStack_d0 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_80 = &local_118;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_78 = &local_f8;
  local_100 = &local_d8;
  local_118 = 0;
  plStack_110 = (longlong *)0x0;
  local_108 = &local_60;
  local_f8._0_4_ = (undefined4)uVar5;
  local_f8._4_4_ = (undefined4)(uVar5 >> 0x20);
  uStack_f0._0_4_ = (undefined4)uVar6;
  uStack_f0._4_4_ = (undefined4)(uVar6 >> 0x20);
  local_60 = (undefined4)local_f8;
  uStack_5c = local_f8._4_4_;
  uStack_58 = (undefined4)uStack_f0;
  uStack_54 = uStack_f0._4_4_;
  local_e8._0_4_ = (undefined4)uVar7;
  local_e8._4_4_ = (undefined4)(uVar7 >> 0x20);
  uStack_e0._0_4_ = (undefined4)uVar8;
  uStack_e0._4_4_ = (undefined4)(uVar8 >> 0x20);
  local_50 = (undefined4)local_e8;
  uStack_4c = local_e8._4_4_;
  uStack_48 = (undefined4)uStack_e0;
  uStack_44 = uStack_e0._4_4_;
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = uVar5 & 0xffffffffffffff00;
  uStack_f0 = uVar6;
  list_throw_too_long(param_1,&local_60,&local_d8);
  local_100 = (undefined8 *)local_70;
  uVar10 = FUN_18053ee30(local_70,*param_5);
  local_108 = (undefined4 *)local_c8;
  local_b8 = 0;
  local_b0 = 0xf;
  local_c8[0] = 0;
  basic_string_assign_grow(local_c8,"refresh_file_system_cache",0x19);
  list_throw_too_long(param_1,local_c8,uVar10);
  basic_string_deallocate(&local_f8);
  plVar4 = plStack_110;
  if (plStack_110 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_110 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plStack_110)(plStack_110);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_1;
}




/* FUN_180474b50 @ 0x180474b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180474b50(undefined8 param_1,undefined4 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *local_30;
  ulonglong local_28;
  
  local_78 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_70 = param_1;
  local_68 = param_3;
  local_30 = param_2;
  FUN_180473cc0();
  local_60 = &local_88;
  local_88 = *param_3;
  local_80 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_58 = &local_50;
  local_50 = *param_2;
  uStack_4c = param_2[1];
  uStack_48 = param_2[2];
  uStack_44 = param_2[3];
  local_40 = param_2[4];
  uStack_3c = param_2[5];
  uStack_38 = param_2[6];
  uStack_34 = param_2[7];
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0xf;
  *(undefined1 *)param_2 = 0;
  list_throw_too_long(param_1,&local_50,&local_88);
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar5 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar5 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_1;
}




/* sndbs_working_directory_parse @ 0x180474c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
sndbs_working_directory_parse(undefined8 param_1,ulonglong *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 *param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  longlong *plStack_100;
  undefined4 *local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong *local_40;
  ulonglong local_38;
  
  local_98 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  local_90 = param_1;
  local_88 = param_3;
  local_40 = param_2;
  FUN_180473cc0();
  local_c8 = *param_3;
  uStack_c0 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_80 = &local_108;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_78 = &local_e8;
  local_f0 = &local_c8;
  local_108 = 0;
  plStack_100 = (longlong *)0x0;
  local_f8 = &local_60;
  local_e8._0_4_ = (undefined4)uVar5;
  local_e8._4_4_ = (undefined4)(uVar5 >> 0x20);
  uStack_e0._0_4_ = (undefined4)uVar6;
  uStack_e0._4_4_ = (undefined4)(uVar6 >> 0x20);
  local_60 = (undefined4)local_e8;
  uStack_5c = local_e8._4_4_;
  uStack_58 = (undefined4)uStack_e0;
  uStack_54 = uStack_e0._4_4_;
  local_d8._0_4_ = (undefined4)uVar7;
  local_d8._4_4_ = (undefined4)(uVar7 >> 0x20);
  uStack_d0._0_4_ = (undefined4)uVar8;
  uStack_d0._4_4_ = (undefined4)(uVar8 >> 0x20);
  local_50 = (undefined4)local_d8;
  uStack_4c = local_d8._4_4_;
  uStack_48 = (undefined4)uStack_d0;
  uStack_44 = uStack_d0._4_4_;
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = uVar5 & 0xffffffffffffff00;
  uStack_e0 = uVar6;
  list_throw_too_long(param_1,&local_60,&local_c8);
  local_f0 = (undefined8 *)local_70;
  uVar10 = FUN_18053efc0(local_70,*param_5);
  local_f8 = (undefined4 *)local_b8;
  local_a8 = 0;
  local_a0 = 0xf;
  local_b8[0] = 0;
  basic_string_assign_grow(local_b8,"working_directory",0x11);
  list_throw_too_long(param_1,local_b8,uVar10);
  basic_string_deallocate(&local_e8);
  plVar4 = plStack_100;
  if (plStack_100 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_100 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plStack_100)(plStack_100);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_1;
}




/* sndbs_tools_parse @ 0x180474e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
sndbs_tools_parse(undefined8 param_1,ulonglong *param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined1 auStack_188 [32];
  undefined4 *local_168;
  undefined8 local_158;
  longlong *plStack_150;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [64];
  ulonglong *local_40;
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_d8 = param_1;
  local_c8 = param_3;
  local_40 = param_2;
  FUN_180473cc0();
  local_118 = *param_3;
  uStack_110 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_c0 = &local_158;
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  local_b8 = &local_140;
  local_148 = &local_118;
  local_158 = 0;
  plStack_150 = (longlong *)0x0;
  local_168 = &local_a0;
  local_140._0_4_ = (undefined4)uVar5;
  local_140._4_4_ = (undefined4)(uVar5 >> 0x20);
  uStack_138._0_4_ = (undefined4)uVar6;
  uStack_138._4_4_ = (undefined4)(uVar6 >> 0x20);
  local_a0 = (undefined4)local_140;
  uStack_9c = local_140._4_4_;
  uStack_98 = (undefined4)uStack_138;
  uStack_94 = uStack_138._4_4_;
  local_130._0_4_ = (undefined4)uVar7;
  local_130._4_4_ = (undefined4)(uVar7 >> 0x20);
  uStack_128._0_4_ = (undefined4)uVar8;
  uStack_128._4_4_ = (undefined4)(uVar8 >> 0x20);
  local_90 = (undefined4)local_130;
  uStack_8c = local_130._4_4_;
  uStack_88 = (undefined4)uStack_128;
  uStack_84 = uStack_128._4_4_;
  local_130 = 0;
  uStack_128 = 0xf;
  local_140 = uVar5 & 0xffffffffffffff00;
  uStack_138 = uVar6;
  list_throw_too_long(param_1,&local_a0,&local_118);
  local_148 = (undefined8 *)local_b0;
  local_168 = (undefined4 *)local_80;
  FUN_180475a50(local_80,param_5);
  uVar10 = FUN_18053f150(local_b0,local_80);
  local_168 = (undefined4 *)local_108;
  local_f8 = 0;
  local_f0 = 0xf;
  local_108[0] = 0;
  basic_string_assign_grow(local_108,"tools",5);
  list_throw_too_long(param_1,local_108,uVar10);
  basic_string_deallocate(&local_140);
  plVar4 = plStack_150;
  if (plStack_150 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_150 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plStack_150)(plStack_150);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar9 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar9 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return param_1;
}




/* FUN_180475090 @ 0x180475090 */

undefined8 * FUN_180475090(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  
  local_58 = *param_2;
  *param_2 = 0;
  uStack_50 = param_2[1];
  param_2[1] = 0;
  local_48 = param_2[2];
  param_2[2] = 0;
  local_40 = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_2 + 3);
  local_38 = param_2[4];
  local_30 = *(undefined4 *)(param_2 + 5);
  param_1[2] = FUN_180475c40;
  param_1[3] = FUN_180475bd0;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *(undefined4 *)(puVar5 + 3) = local_40;
  uVar2 = *puVar5;
  *puVar5 = local_58;
  uVar3 = puVar5[1];
  puVar5[1] = uStack_50;
  uVar4 = puVar5[2];
  puVar5[2] = local_48;
  uVar1 = *(undefined4 *)(puVar5 + 3);
  *(undefined4 *)(puVar5 + 3) = local_40;
  puVar5[4] = local_38;
  *(undefined4 *)(puVar5 + 5) = local_30;
  *param_1 = puVar5;
  local_58 = uVar2;
  uStack_50 = uVar3;
  local_48 = uVar4;
  local_40 = uVar1;
  array_delete_all_and_free(&local_58);
  array_delete_all_and_free(param_2);
  return param_1;
}




/* FUN_1804751f0 @ 0x1804751f0 */

void FUN_1804751f0(longlong *param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  cVar1 = FUN_180474090(param_1,param_3 - param_2 >> 5);
  if (cVar1 != '\0') {
    lVar2 = *param_1;
    for (; lVar3 = lVar2, param_2 != param_3; param_2 = param_2 + 0x20) {
      FUN_1801af570(lVar2,param_2);
      lVar2 = lVar2 + 0x20;
    }
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x20) {
      basic_string_deallocate(lVar3);
    }
    param_1[1] = lVar2;
  }
  return;
}




/* FUN_1804752b0 @ 0x1804752b0 */

void FUN_1804752b0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  uVar5 = (ulonglong)((longlong)param_2 + (7 - (longlong)param_1)) >> 3;
  if (param_2 < param_1) {
    uVar5 = uVar4;
  }
  if (uVar5 != 0) {
    if (1 < uVar5) {
      uVar1 = *param_3;
      if ((param_3 < param_1) || (param_1 + (uVar5 - 1) < param_3)) {
        do {
          uVar4 = uVar4 + 2;
        } while (uVar4 != (uVar5 & 0xfffffffffffffffe));
        puVar3 = param_1;
        for (uVar2 = uVar5 & 0x1ffffffffffffffe; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
        }
        param_1 = param_1 + (uVar5 & 0xfffffffffffffffe);
      }
    }
    for (; uVar4 != uVar5; uVar4 = uVar4 + 1) {
      *param_1 = *param_3;
      param_1 = param_1 + 1;
    }
  }
  return;
}




/* list_too_long_assert @ 0x180475350 */

void list_too_long_assert(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong extraout_RAX;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 local_res10;
  undefined1 local_40 [24];
  
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  FUN_1804740f0(param_1 + 2);
  *param_1 = *param_2;
  local_res10 = *(undefined8 *)(param_1 + 2);
  FUN_180474250(param_1 + 6,*(longlong *)(param_2 + 8) - *(longlong *)(param_2 + 6) >> 3,
                &local_res10);
  puVar1 = *(undefined8 **)(param_2 + 2);
  for (puVar6 = (undefined8 *)*puVar1; puVar6 != puVar1; puVar6 = (undefined8 *)*puVar6) {
    lVar2 = **(longlong **)(param_1 + 2);
    puVar3 = *(undefined8 **)(lVar2 + 8);
    uVar4 = FUN_1804761f0();
    lVar5 = *(longlong *)(param_1 + 4);
    if (lVar5 == 0x3fffffffffffffe) {
      std::_Xlength_error("list<T> too long");
      lVar5 = extraout_RAX;
    }
    *(longlong *)(param_1 + 4) = lVar5 + 1;
    *(undefined8 *)(lVar2 + 8) = uVar4;
    *puVar3 = uVar4;
    FUN_180475db0(param_1,local_40,**(longlong **)(param_1 + 2) + 0x10);
  }
  return;
}




/* FUN_180475460 @ 0x180475460 */

void FUN_180475460(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  void *_Memory;
  void *pvVar7;
  
  uVar2 = param_1[2];
  if (uVar2 <= param_2) {
    uVar3 = param_1[3];
    if (uVar3 != param_2) {
      if (uVar3 < param_2) {
        if (0x7fffffffffffffff - uVar2 < param_2 - uVar2) {
                    /* WARNING: Subroutine does not return */
          throw_string_too_long();
        }
        uVar5 = param_2 | 0xf;
        uVar6 = 0x7fffffffffffffff;
        if (((uVar5 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
           (uVar1 = (uVar3 >> 1) + uVar3, uVar6 = uVar5, uVar5 < uVar1)) {
          uVar6 = uVar1;
        }
        pvVar4 = (void *)allocate_aligned_32(uVar6 + 1);
        param_1[2] = param_2;
        param_1[3] = uVar6;
        if (uVar3 < 0x10) {
          memcpy(pvVar4,param_1,uVar2 + 1);
          *param_1 = pvVar4;
          param_1[2] = uVar2;
        }
        else {
          pvVar7 = (void *)*param_1;
          memcpy(pvVar4,pvVar7,uVar2 + 1);
          _Memory = pvVar7;
          if ((0xfff < uVar3 + 1) &&
             (_Memory = *(void **)((longlong)pvVar7 + -8),
             0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)_Memory)))) {
LAB_1804755ca:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(_Memory);
          *param_1 = pvVar4;
          param_1[2] = uVar2;
        }
      }
      else if ((param_2 < 0x10) && (0xf < uVar3)) {
        pvVar4 = (void *)*param_1;
        memcpy(param_1,pvVar4,uVar2 + 1);
        pvVar7 = pvVar4;
        if ((0xfff < param_1[3] + 1) &&
           (pvVar7 = *(void **)((longlong)pvVar4 + -8),
           0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar7)))) goto LAB_1804755ca;
        free(pvVar7);
        param_1[3] = 0xf;
      }
    }
  }
  return;
}




/* FUN_1804755e0 @ 0x1804755e0 */

void FUN_1804755e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  FUN_1804740f0(param_1 + 8);
  FUN_1804741c0(param_1,8,param_3,param_4,uVar1);
  return;
}




/* FUN_180475610 @ 0x180475610 */

longlong * FUN_180475610(longlong *param_1,char *param_2,ulonglong param_3)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  basic_ostream<char,std::char_traits<char>_> *local_30;
  char local_28;
  
  iVar6 = 0;
  uVar4 = *(ulonglong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  if (((longlong)uVar4 < 1) || (uVar4 <= param_3)) {
    lVar7 = 0;
  }
  else {
    lVar7 = uVar4 - param_3;
  }
  ostream_sentry_ctor(&local_30,param_1,param_3,(longlong)*(int *)(*param_1 + 4),0);
  if (local_28 == '\0') {
    iVar6 = 4;
  }
  else {
    lVar5 = *param_1;
    if ((*(uint *)((longlong)*(int *)(lVar5 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; lVar7 != 0; lVar7 = lVar7 + -1) {
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) {
          iVar6 = 4;
          goto LAB_1804756c0;
        }
      }
      lVar5 = *param_1;
    }
    uVar4 = std::basic_streambuf<char,std::char_traits<char>_>::sputn
                      (*(basic_streambuf<char,std::char_traits<char>_> **)
                        ((longlong)*(int *)(lVar5 + 4) + 0x48 + (longlong)param_1),param_2,param_3);
    if (uVar4 == param_3) {
LAB_1804756c0:
      do {
        if (lVar7 == 0) goto LAB_1804756e8;
        iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                          (*(basic_streambuf<char,std::char_traits<char>_> **)
                            ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1),
                           *(char *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1));
        if (iVar3 == -1) break;
        lVar7 = lVar7 + -1;
      } while( true );
    }
    iVar6 = 4;
LAB_1804756e8:
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  std::basic_ios<char,std::char_traits<char>_>::setstate
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),iVar6,false);
  bVar2 = std::uncaught_exception();
  if (!bVar2) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(local_30);
  }
  plVar1 = *(longlong **)(local_30 + (longlong)*(int *)(*(longlong *)local_30 + 4) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x10) == basic_filebuf_unlock) {
      if ((FILE *)plVar1[0x10] != (FILE *)0x0) {
        _unlock_file((FILE *)plVar1[0x10]);
      }
    }
    else {
      (**(code **)(*plVar1 + 0x10))();
    }
  }
  return param_1;
}




/* FUN_1804757d0 @ 0x1804757d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1804757d0(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,longlong param_4,
                  undefined8 *param_5,longlong param_6,undefined1 *param_7)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined1 auStack_178 [32];
  uint *local_158;
  uint *local_150;
  uint local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 *local_128;
  undefined8 *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined1 local_f8 [16];
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 *local_d0;
  uint *local_c8;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *local_60;
  ulonglong local_58;
  
  local_d8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_128 = param_7;
  local_120 = &local_118;
  local_118 = *param_3;
  local_110 = param_3[1];
  *param_3 = 0;
  param_3[1] = 0;
  local_158 = &local_a0;
  local_a0 = *param_2;
  uStack_9c = param_2[1];
  uStack_98 = param_2[2];
  uStack_94 = param_2[3];
  local_90 = param_2[4];
  uStack_8c = param_2[5];
  uStack_88 = param_2[6];
  uStack_84 = param_2[7];
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0xf;
  *(undefined1 *)param_2 = 0;
  local_d0 = param_3;
  local_60 = param_2;
  list_throw_too_long(local_a0,&local_a0,&local_118);
  local_158 = (uint *)local_c0;
  puVar5 = (undefined8 *)FUN_18053efc0(local_c0,*param_5);
  local_150 = &local_148;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = local_148 & 0xffffff00;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_4 + lVar7) != '\0');
  local_120 = puVar5;
  basic_string_assign_grow(&local_148,param_4);
  local_c8 = &local_148;
  local_150 = (uint *)&local_108;
  local_108 = *puVar5;
  local_100 = puVar5[1];
  *puVar5 = 0;
  puVar5[1] = 0;
  local_158 = &local_80;
  local_80 = local_148;
  uStack_7c = uStack_144;
  uStack_78 = uStack_140;
  uStack_74 = uStack_13c;
  local_70 = (undefined4)local_138;
  uStack_6c = local_138._4_4_;
  uStack_68 = (undefined4)uStack_130;
  uStack_64 = uStack_130._4_4_;
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = local_148 & 0xffffff00;
  list_throw_too_long(param_1,&local_80,&local_108);
  local_150 = (uint *)local_b0;
  uVar6 = FUN_18053ee30(local_b0,*local_128);
  local_158 = (uint *)local_f8;
  local_e8 = 0;
  local_e0 = 0xf;
  local_f8[0] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_6 + lVar7) != '\0');
  basic_string_assign_grow(local_f8,param_6);
  list_throw_too_long(param_1,local_f8,uVar6);
  basic_string_deallocate(&local_148);
  plVar4 = (longlong *)puVar5[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  basic_string_deallocate(param_2);
  plVar4 = (longlong *)param_3[1];
  if (plVar4 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar4 + 1;
    lVar7 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*plVar4)(plVar4);
      LOCK();
      piVar2 = (int *)((longlong)plVar4 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  return;
}




/* FUN_180475a50 @ 0x180475a50 */

undefined4 *
FUN_180475a50(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  puVar1 = (undefined8 *)(param_1 + 2);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  uVar2 = FUN_180475b30(param_1,0,0,param_4,0xfffffffffffffffe);
  *puVar1 = uVar2;
  uVar2 = *puVar1;
  *puVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_2 + 2) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 4) = uVar2;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  FUN_1804740f0(param_2 + 2);
  FUN_1804741c0(param_2,8);
  return param_1;
}




/* FUN_180475b30 @ 0x180475b30 */

void FUN_180475b30(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)allocate_aligned_32(0x40);
  if (param_2 == (longlong *)0x0) {
    param_2 = plVar1;
    param_3 = plVar1;
  }
  *plVar1 = (longlong)param_2;
  plVar1[1] = (longlong)param_3;
  return;
}




/* FUN_180475b80 @ 0x180475b80 */

void FUN_180475b80(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}




/* FUN_180475b90 @ 0x180475b90 */

void FUN_180475b90(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    basic_string_deallocate(lVar2);
  }
  return;
}




/* FUN_180475bd0 @ 0x180475bd0 */

void FUN_180475bd0(longlong *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  param_1 = (longlong *)*param_1;
  uVar1 = 0;
  uVar3 = uVar1;
  if (param_1[1] - *param_1 >> 5 != 0) {
    do {
      shader_cache_file_load(param_1[4],uVar1 * 0x20 + *param_1);
      uVar2 = (int)uVar3 + 1;
      uVar1 = (ulonglong)(int)uVar2;
      uVar3 = (ulonglong)uVar2;
    } while (uVar1 < (ulonglong)(param_1[1] - *param_1 >> 5));
  }
  LOCK();
  *(int *)(param_1[4] + 0x410) = *(int *)(param_1[4] + 0x410) + (int)param_1[5];
  UNLOCK();
  return;
}




/* FUN_180475c40 @ 0x180475c40 */

TypeDescriptor * FUN_180475c40(longlong *param_1,longlong *param_2,int param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  TypeDescriptor *pTVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (param_3 == 3) {
    pTVar4 = &<lambda_c790c18b9783d4ea867f4240ae5cda32>::RTTI_Type_Descriptor;
  }
  else if (param_3 == 4) {
    pTVar4 = (TypeDescriptor *)*param_1;
  }
  else {
    if (param_3 == 0) {
      lVar5 = *param_1;
      if (lVar5 != 0) {
        array_delete_all_and_free(lVar5);
        FUN_18074b280(lVar5);
      }
    }
    else {
      if (param_3 == 1) {
        plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
        param_2 = (longlong *)*param_2;
        lVar5 = param_2[1] - *param_2 >> 5;
        uVar1 = *(uint *)(param_2 + 3);
        *(uint *)(plVar2 + 3) = uVar1;
        if (lVar5 == 0) {
          lVar3 = 0;
        }
        else {
          lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 5,uVar1 & 0xff);
        }
        *plVar2 = lVar3;
        plVar2[1] = lVar3;
        plVar2[2] = lVar5 * 0x20 + lVar3;
        lVar5 = *plVar2;
        lVar3 = param_2[1];
        for (lVar6 = *param_2; lVar6 != lVar3; lVar6 = lVar6 + 0x20) {
          FUN_180722e70(lVar5,lVar6);
          lVar5 = lVar5 + 0x20;
        }
        plVar2[1] = lVar5;
        plVar2[4] = param_2[4];
        *(int *)(plVar2 + 5) = (int)param_2[5];
        *param_1 = (longlong)plVar2;
        return (TypeDescriptor *)0x0;
      }
      if (param_3 == 2) {
        *param_1 = *param_2;
        *param_2 = 0;
        return (TypeDescriptor *)0x0;
      }
    }
    pTVar4 = (TypeDescriptor *)0x0;
  }
  return pTVar4;
}




/* FUN_180475db0 @ 0x180475db0 */

longlong * FUN_180475db0(float *param_1,longlong *param_2,undefined8 *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *_Buf1;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 local_48 [2];
  undefined8 local_38;
  ulonglong local_30;
  
  local_38 = 0xfffffffffffffffe;
  puVar6 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar6 = (undefined8 *)*param_3;
  }
  uVar10 = 0xcbf29ce484222325;
  for (uVar5 = 0; uVar5 < (ulonglong)param_3[2]; uVar5 = uVar5 + 1) {
    uVar10 = (uVar10 ^ *(byte *)(uVar5 + (longlong)puVar6)) * 0x100000001b3;
  }
  uVar5 = *(ulonglong *)(param_1 + 0xc) & uVar10;
  local_30 = uVar5;
  if (*(longlong *)(*(longlong *)(param_1 + 6) + uVar5 * 0x10) == *(longlong *)(param_1 + 2)) {
    lVar7 = *(longlong *)(param_1 + 2);
  }
  else {
    lVar7 = **(longlong **)(*(longlong *)(param_1 + 6) + 8 + uVar5 * 0x10);
  }
  do {
    if (lVar7 == *(longlong *)(*(longlong *)(param_1 + 6) + uVar5 * 0x10)) {
      lVar1 = *param_4;
      if (lVar7 != lVar1) {
        *(longlong *)param_4[1] = lVar1;
        **(longlong **)(lVar1 + 8) = lVar7;
        **(undefined8 **)(lVar7 + 8) = param_4;
        lVar2 = *(longlong *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar1 + 8);
        *(longlong *)(lVar1 + 8) = param_4[1];
        param_4[1] = lVar2;
      }
      lVar1 = *(longlong *)(param_1 + 6);
      lVar2 = *(longlong *)(lVar1 + uVar5 * 0x10);
      if (lVar2 == *(longlong *)(param_1 + 2)) {
        *(longlong **)(lVar1 + uVar5 * 0x10) = param_4;
        *(longlong **)(*(longlong *)(param_1 + 6) + 8 + uVar5 * 0x10) = param_4;
      }
      else if (lVar2 == lVar7) {
        *(longlong **)(lVar1 + uVar5 * 0x10) = param_4;
      }
      else {
        plVar3 = (longlong *)**(undefined8 **)(lVar1 + 8 + uVar5 * 0x10);
        *(longlong **)(lVar1 + 8 + uVar5 * 0x10) = plVar3;
        if (plVar3 != param_4) {
          *(undefined8 *)(*(longlong *)(param_1 + 6) + 8 + uVar5 * 0x10) =
               *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 6) + 8 + uVar5 * 0x10) + 8);
        }
      }
      uVar5 = *(ulonglong *)(param_1 + 0xe);
      fVar8 = (float)*(longlong *)(param_1 + 4);
      if (*(longlong *)(param_1 + 4) < 0) {
        fVar8 = fVar8 + DAT_180b2757c;
      }
      fVar9 = (float)(longlong)uVar5;
      if ((longlong)uVar5 < 0) {
        fVar9 = fVar9 + DAT_180b2757c;
      }
      if (*param_1 <= fVar8 / fVar9 && fVar8 / fVar9 != *param_1) {
        if (uVar5 < 0x200) {
          uVar5 = uVar5 * 8;
        }
        else {
          local_48[0] = 0x7fffffffffffffff;
          if (uVar5 < 0xfffffffffffffff) {
            uVar5 = uVar5 * 2;
          }
        }
        plVar11 = param_4;
        FUN_1804741c0(param_1);
        plVar3 = *(longlong **)(param_1 + 2);
        if ((longlong *)*plVar3 != plVar3) {
          lVar7 = plVar3[1];
          do {
            lVar1 = **(longlong **)(param_1 + 2);
            FUN_180475db0(param_1,local_48,lVar1 + 0x10,lVar1,uVar10,uVar5,plVar11);
          } while (lVar1 != lVar7);
        }
      }
      *param_2 = (longlong)param_4;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    lVar7 = *(longlong *)(lVar7 + 8);
    puVar6 = (undefined8 *)(lVar7 + 0x10);
    if (0xf < *(ulonglong *)(lVar7 + 0x28)) {
      puVar6 = (undefined8 *)*puVar6;
    }
    _Buf1 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      _Buf1 = (undefined8 *)*param_3;
    }
  } while ((param_3[2] != *(size_t *)(lVar7 + 0x20)) ||
          (iVar4 = memcmp(_Buf1,puVar6,param_3[2]), iVar4 != 0));
  *(longlong *)param_4[1] = *param_4;
  lVar1 = param_4[1];
  *(longlong *)(*param_4 + 8) = lVar1;
  *(longlong *)(param_1 + 4) = *(longlong *)(param_1 + 4) + -1;
  FUN_1804743d0(lVar1,param_4);
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 0;
  return param_2;
}




/* FUN_180476070 @ 0x180476070 */

void FUN_180476070(longlong param_1,longlong *param_2)

{
  *(longlong *)param_2[1] = *param_2;
  *(longlong *)(*param_2 + 8) = param_2[1];
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  FUN_1804743d0();
  return;
}




/* FUN_180476090 @ 0x180476090 */

undefined8 * FUN_180476090(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  *param_2 = param_3;
  return param_2;
}




/* FUN_1804760a0 @ 0x1804760a0 */

longlong * FUN_1804760a0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar2 = param_2 + 1;
    do {
      puVar1 = (undefined8 *)*param_1;
      *puVar1 = rglString_base::vftable;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *puVar1 = rglVarString::vftable;
      puVar1[3] = 0;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar2 + 1);
      puVar1[1] = *puVar2;
      *(undefined4 *)((longlong)puVar1 + 0x1c) = *(undefined4 *)((longlong)puVar2 + 0x14);
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar2 + 2);
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar1[4] = rglString_base::vftable;
      puVar1[5] = 0;
      *(undefined4 *)(puVar1 + 6) = 0;
      puVar1[4] = rglVarString::vftable;
      puVar1[7] = 0;
      puVar1[5] = 0;
      *(undefined4 *)(puVar1 + 6) = 0;
      *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(puVar2 + 5);
      puVar1[5] = puVar2[4];
      *(undefined4 *)((longlong)puVar1 + 0x3c) = *(undefined4 *)((longlong)puVar2 + 0x34);
      *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(puVar2 + 6);
      *(undefined4 *)(puVar2 + 5) = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar1[8] = rglString_base::vftable;
      puVar1[9] = 0;
      *(undefined4 *)(puVar1 + 10) = 0;
      puVar1[8] = rglVarString::vftable;
      puVar1[0xb] = 0;
      puVar1[9] = 0;
      *(undefined4 *)(puVar1 + 10) = 0;
      *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(puVar2 + 9);
      puVar1[9] = puVar2[8];
      *(undefined4 *)((longlong)puVar1 + 0x5c) = *(undefined4 *)((longlong)puVar2 + 0x54);
      *(undefined4 *)(puVar1 + 0xb) = *(undefined4 *)(puVar2 + 10);
      *(undefined4 *)(puVar2 + 9) = 0;
      puVar2[8] = 0;
      puVar2[10] = 0;
      *param_1 = (longlong)(puVar1 + 0xc);
      puVar1 = puVar2 + 0xb;
      puVar2 = puVar2 + 0xc;
    } while (puVar1 != param_3);
  }
  return param_1;
}




/* FUN_1804761f0 @ 0x1804761f0 */

longlong FUN_1804761f0(void)

{
  int *piVar1;
  longlong lVar2;
  longlong in_R9;
  
  lVar2 = FUN_180475b30();
  FUN_1801af570(lVar2 + 0x10,in_R9);
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  if (*(longlong *)(in_R9 + 0x28) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(in_R9 + 0x28) + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(in_R9 + 0x20);
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(in_R9 + 0x28);
  return lVar2;
}




/* FUN_180476290 @ 0x180476290 */

longlong * FUN_180476290(longlong param_1,longlong *param_2,longlong *param_3)

{
  byte *pbVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  plVar3 = param_3 + 2;
  if (0xf < (ulonglong)param_3[5]) {
    plVar3 = (longlong *)*plVar3;
  }
  uVar5 = 0;
  uVar6 = 0xcbf29ce484222325;
  if (param_3[4] != 0) {
    do {
      pbVar1 = (byte *)(uVar5 + (longlong)plVar3);
      uVar5 = uVar5 + 1;
      uVar6 = (uVar6 ^ *pbVar1) * 0x100000001b3;
    } while (uVar5 < (ulonglong)param_3[4]);
  }
  lVar4 = (*(ulonglong *)(param_1 + 0x30) & uVar6) * 0x10;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x18) + lVar4);
  if ((longlong *)plVar3[1] == param_3) {
    if ((longlong *)*plVar3 == param_3) {
      *plVar3 = *(longlong *)(param_1 + 8);
      *(undefined8 *)(lVar4 + 8 + *(longlong *)(param_1 + 0x18)) = *(undefined8 *)(param_1 + 8);
    }
    else {
      plVar3[1] = param_3[1];
    }
  }
  else if ((longlong *)*plVar3 == param_3) {
    *plVar3 = *param_3;
  }
  lVar4 = *param_3;
  *(longlong *)param_3[1] = lVar4;
  lVar2 = *param_3;
  *(longlong *)(lVar2 + 8) = param_3[1];
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
  FUN_1804743d0(lVar2,param_3);
  *param_2 = lVar4;
  return param_2;
}




/* FUN_180476380 @ 0x180476380 */

void FUN_180476380(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  LOCK();
  plVar1 = param_1 + 1;
  lVar4 = *plVar1;
  *(int *)plVar1 = (int)*plVar1 + -1;
  UNLOCK();
  if ((int)lVar4 == 1) {
    (**(code **)*param_1)();
    LOCK();
    piVar2 = (int *)((longlong)param_1 + 0xc);
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 1) {
      (**(code **)(*param_1 + 8))(param_1);
    }
  }
  return;
}




/* FUN_1804763d0 @ 0x1804763d0 */

undefined8 * FUN_1804763d0(undefined8 *param_1,void *param_2,size_t param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t _Size;
  void *_Src;
  undefined8 *puVar3;
  void *_Dst;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar6;
  
  uVar2 = param_1[3];
  _Size = param_1[2];
  if (uVar2 - _Size < param_3) {
    if (0x7fffffffffffffff - _Size < param_3) {
                    /* WARNING: Subroutine does not return */
      throw_string_too_long();
    }
    uVar4 = _Size + param_3 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if (((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) &&
       (uVar1 = (uVar2 >> 1) + uVar2, uVar5 = uVar4, uVar4 < uVar1)) {
      uVar5 = uVar1;
    }
    _Dst = (void *)allocate_aligned_32(uVar5 + 1);
    param_1[2] = _Size + param_3;
    param_1[3] = uVar5;
    pvVar6 = (void *)((longlong)_Dst + _Size);
    if (uVar2 < 0x10) {
      memcpy(_Dst,param_1,_Size);
      memcpy(pvVar6,param_2,param_3);
      *(undefined1 *)((longlong)pvVar6 + param_3) = 0;
    }
    else {
      _Src = (void *)*param_1;
      memcpy(_Dst,_Src,_Size);
      memcpy(pvVar6,param_2,param_3);
      *(undefined1 *)((longlong)pvVar6 + param_3) = 0;
      pvVar6 = _Src;
      if ((0xfff < uVar2 + 1) &&
         (pvVar6 = *(void **)((longlong)_Src + -8),
         0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar6);
    }
    *param_1 = _Dst;
  }
  else {
    param_1[2] = _Size + param_3;
    puVar3 = param_1;
    if (0xf < uVar2) {
      puVar3 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar3 + _Size),param_2,param_3);
    *(undefined1 *)((longlong)((longlong)puVar3 + _Size) + param_3) = 0;
  }
  return param_1;
}




/* FUN_180476540 @ 0x180476540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_180476540(char *param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char *pcVar3;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined8 local_40;
  char *local_38;
  char local_1c [4];
  ulonglong local_18;
  
  local_40 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  pcVar3 = local_1c + 1;
  uVar2 = (ulonglong)param_2;
  do {
    pcVar3 = pcVar3 + -1;
    uVar1 = uVar2 / 10;
    *pcVar3 = (char)uVar2 + (char)uVar1 * -10 + '0';
    uVar2 = uVar1;
  } while ((int)uVar1 != 0);
  param_1[0x10] = '\0';
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\x0f';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  *param_1 = (char)uVar1;
  if (pcVar3 != local_1c + 1) {
    local_38 = param_1;
    basic_string_assign_grow(param_1,pcVar3,local_1c + (1 - (longlong)pcVar3));
  }
  return param_1;
}




/* FUN_180476610 @ 0x180476610 */

undefined8 * FUN_180476610(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined1 local_90 [24];
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  undefined1 local_48 [32];
  
  puVar5 = (undefined8 *)0x0;
  uVar6 = 0xf;
  uVar11 = 0xf;
  uVar7 = 1;
  uVar10 = 1;
  do {
    uVar11 = uVar11 | uVar11 >> (((byte)uVar10 & 7) << 3);
    uVar10 = uVar10 * 2;
  } while (uVar10 < 8);
  param_1[9] = uVar11 + 1;
  if (uVar11 + 1 < 0x401) {
    puVar4 = (undefined8 *)FUN_180221fb0();
    if (puVar4 == (undefined8 *)0x0) {
      std_bad_alloc_what(local_78);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_78,(ThrowInfo *)&DAT_180ce3608);
    }
    puVar4[0x10] = puVar4;
  }
  else {
    param_1[9] = 0x200;
    puVar8 = puVar5;
    puVar9 = puVar5;
    puVar12 = puVar5;
    do {
      lVar1 = param_1[9];
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 0x10 + 0xaa,3);
      puVar3 = puVar5;
      if (lVar2 != 0) {
        puVar3 = (undefined8 *)((ulonglong)(-(int)lVar2 & 7) + lVar2);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[0x10] = 0;
        puVar3[0x11] = (ulonglong)(-(int)(puVar3 + 0x14) & 3) + (longlong)(puVar3 + 0x14);
        puVar3[0x12] = lVar1 + -1;
        puVar3[0x13] = lVar2;
      }
      if (puVar3 == (undefined8 *)0x0) {
        std_bad_alloc_what(local_90);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_90,(ThrowInfo *)&DAT_180ce3608);
      }
      puVar4 = puVar3;
      if (puVar8 != (undefined8 *)0x0) {
        puVar9[0x10] = puVar3;
        puVar4 = puVar8;
      }
      puVar3[0x10] = puVar4;
      puVar12 = (undefined8 *)((longlong)puVar12 + 1);
      puVar8 = puVar4;
      puVar9 = puVar3;
    } while (puVar12 != (undefined8 *)0x2);
  }
  *param_1 = puVar4;
  param_1[8] = puVar4;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  do {
    uVar6 = uVar6 | uVar6 >> (((byte)uVar7 & 7) << 3);
    uVar7 = uVar7 * 2;
  } while (uVar7 < 8);
  param_1[0x13] = uVar6 + 1;
  if (uVar6 + 1 < 0x401) {
    puVar4 = (undefined8 *)FUN_180221ec0();
    if (puVar4 == (undefined8 *)0x0) {
      std_bad_alloc_what(local_48);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_48,(ThrowInfo *)&DAT_180ce3608);
    }
    puVar4[0x10] = puVar4;
  }
  else {
    param_1[0x13] = 0x200;
    puVar8 = puVar5;
    puVar9 = puVar5;
    puVar12 = puVar5;
    do {
      lVar1 = param_1[0x13];
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8 + 0xaa,3);
      puVar3 = puVar5;
      if (lVar2 != 0) {
        puVar3 = (undefined8 *)((ulonglong)(-(int)lVar2 & 7) + lVar2);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[8] = 0;
        puVar3[9] = 0;
        puVar3[0x10] = 0;
        puVar3[0x11] = (ulonglong)(-(int)(puVar3 + 0x14) & 3) + (longlong)(puVar3 + 0x14);
        puVar3[0x12] = lVar1 + -1;
        puVar3[0x13] = lVar2;
      }
      if (puVar3 == (undefined8 *)0x0) {
        std_bad_alloc_what(local_60);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_60,(ThrowInfo *)&DAT_180ce3608);
      }
      puVar4 = puVar3;
      if (puVar9 != (undefined8 *)0x0) {
        puVar12[0x10] = puVar3;
        puVar4 = puVar9;
      }
      puVar3[0x10] = puVar4;
      puVar8 = (undefined8 *)((longlong)puVar8 + 1);
      puVar9 = puVar4;
      puVar12 = puVar3;
    } while (puVar8 != (undefined8 *)0x2);
  }
  param_1[10] = puVar4;
  param_1[0x12] = puVar4;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  return param_1;
}




/* FUN_180476940 @ 0x180476940 */

UINT FUN_180476940(undefined8 param_1,uint param_2)

{
  UINT UVar1;
  
  UVar1 = param_2;
  if (0x7f < param_2) {
    UVar1 = param_2 - 0x80 | 0xe000;
  }
  UVar1 = MapVirtualKeyA(UVar1,3);
  switch(UVar1) {
  case 0xc:
    if (param_2 < 0x80) {
      return 0x65;
    }
    break;
  case 0xd:
    if (0x7f < param_2) {
      UVar1 = 0x6c;
    }
    break;
  case 0x21:
    if (param_2 < 0x80) {
      return 0x69;
    }
    break;
  case 0x22:
    if (param_2 < 0x80) {
      return 99;
    }
    break;
  case 0x23:
    if (param_2 < 0x80) {
      return 0x61;
    }
    break;
  case 0x24:
    if (param_2 < 0x80) {
      return 0x67;
    }
    break;
  case 0x25:
    if (param_2 < 0x80) {
      return 100;
    }
    break;
  case 0x26:
    if (param_2 < 0x80) {
      return 0x68;
    }
    break;
  case 0x27:
    if (param_2 < 0x80) {
      return 0x66;
    }
    break;
  case 0x28:
    if (param_2 < 0x80) {
      return 0x62;
    }
    break;
  case 0x2d:
    if (param_2 < 0x80) {
      return 0x60;
    }
    break;
  case 0x2e:
    if (param_2 < 0x80) {
      return 0x6e;
    }
  }
  return UVar1;
}




/* FUN_180476af0 @ 0x180476af0 */

undefined8 * FUN_180476af0(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = rglEditor_script_component_definition::vftable;
  return puVar1;
}




/* FUN_180476b50 @ 0x180476b50 */

undefined8 * FUN_180476b50(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDlss_fxnode::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* render_dlss_setup @ 0x180476ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_dlss_setup(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int iVar11;
  float fVar12;
  undefined1 auStack_1c8 [32];
  int local_1a8 [2];
  int local_1a0;
  int iStack_19c;
  undefined8 local_198;
  longlong *local_190;
  int local_188;
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined2 local_164;
  undefined1 local_162;
  undefined4 local_161;
  undefined2 local_15d;
  undefined4 local_158;
  undefined1 local_154;
  longlong *local_150;
  longlong *local_148;
  undefined8 local_140;
  undefined1 local_138 [8];
  undefined1 local_130 [28];
  undefined8 local_114;
  undefined8 local_10c;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [136];
  ulonglong local_58;
  
  local_140 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  cVar7 = (**(code **)(**(longlong **)(param_2 + 0x8580) + 0x80))();
  if (cVar7 == '\0') {
    return;
  }
  FUN_18022d1f0(param_1,param_2);
  local_180 = 1;
  local_17c = 1;
  local_174 = _DAT_180b281f0;
  uStack_170 = _UNK_180b281f4;
  uStack_16c = _UNK_180b281f8;
  uStack_168 = _UNK_180b281fc;
  local_164 = 0x100;
  local_161 = 0;
  local_15d = 0;
  local_158 = 0xffffffff;
  local_154 = 0;
  local_178 = *(undefined4 *)(param_1 + 0x70);
  local_162 = 1;
  render_create_histogram_2(*(undefined8 *)(param_2 + 0xe9c8),&local_190);
  lVar9 = FUN_1802777c0(local_190);
  lVar3 = *(longlong *)(DAT_180d91d18 + 0xf908);
  local_1a0 = *(int *)(param_2 + 0x8588);
  iStack_19c = *(int *)(param_2 + 0x858c);
  iVar2 = *(int *)(DAT_180d91da8 + 0x4d0);
  iVar11 = 2;
  if (iVar2 != 3) {
    if (iVar2 == 2) {
      iVar11 = 1;
    }
    else {
      iVar11 = 0;
      if ((iVar2 != 1) && (iVar11 = 2, iVar2 == 4)) {
        iVar11 = 3;
      }
    }
  }
  puVar1 = (ulonglong *)(param_1 + 0x460);
  local_188 = local_1a0;
  local_184 = iStack_19c;
  if ((((*(int *)puVar1 == local_1a0) && (*(int *)(param_1 + 0x464) == iStack_19c)) &&
      (*(int *)(param_1 + 0x46c) == iVar11)) && (*(char *)(param_1 + 0x469) == '\0'))
  goto LAB_180476fe0;
  if (*(longlong *)(lVar3 + 0xc0) == 0) {
    (**(code **)(**(longlong **)(lVar9 + 8) + 0x50))(*(longlong **)(lVar9 + 8),local_130);
    local_114 = 3;
    local_10c = 0x20000;
    (**(code **)(**(longlong **)(lVar3 + 200) + 0x28))
              (*(longlong **)(lVar3 + 200),local_130,0,lVar3 + 0xc0);
  }
  *(undefined1 *)(param_1 + 0x469) = 0;
  *(int *)(param_1 + 0x46c) = iVar11;
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 4;
  strcpy_s(local_e0,0x80,"DLSS");
  lVar9 = *(longlong *)(param_1 + 0x428);
  if (((lVar9 == 0) || (cVar7 = render_state_key_equal(lVar9 + 0x108,&local_188), cVar7 == '\0')) ||
     (*(int *)(lVar9 + 0x388) == 0)) {
    puVar10 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_148,&local_f8,&local_188);
    uVar4 = *puVar10;
    *puVar10 = 0;
    local_150 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = uVar4;
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x38))();
    }
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
  }
  _Thrd_id();
  local_f8 = rglString_base::vftable;
  uVar6 = CONCAT44(iStack_19c,local_1a0);
  *puVar1 = uVar6;
  cVar7 = *(char *)(lVar3 + 0xd8);
  if (cVar7 != '\0') {
    if (*(longlong *)(lVar3 + 0xe8) != 0) {
      ngx_wait_for_idle(lVar3);
      if (*(longlong *)(lVar3 + 0xe8) != 0) {
        NVSDK_NGX_D3D11_ReleaseFeature();
      }
      *(undefined8 *)(lVar3 + 0xe8) = 0;
      cVar7 = *(char *)(lVar3 + 0xd8);
    }
    fVar12 = DAT_180b26e1c / (*(float *)(param_2 + 0x148) - *(float *)(param_2 + 0x144));
    if (cVar7 != '\0') {
      local_1a8[0] = 0;
      uVar8 = (**(code **)(**(longlong **)(lVar3 + 0xe0) + 0x58))
                        (*(longlong **)(lVar3 + 0xe0),"SuperSampling.Available",local_1a8);
      if (((uVar8 & 0xfff00000) != 0xbad00000) && (local_1a8[0] != 0)) {
        *(undefined1 *)(lVar3 + 0xd9) = 1;
        if ((*(char *)(lVar3 + 0xd8) != '\0') && (-1 < *(int *)(DAT_180d91da8 + 0x4d0) + -1)) {
          dlss_get_optimal_settings(lVar3,&local_198,&local_1a0);
          uVar6 = local_198;
        }
        local_198 = uVar6;
        uVar4 = *(undefined8 *)(lVar3 + 0xd0);
        uVar5 = *(undefined8 *)(lVar3 + 0xe0);
        NVSDK_NGX_Parameter_SetUI(uVar5,"Width",local_198 & 0xffffffff);
        NVSDK_NGX_Parameter_SetUI(uVar5,"Height",local_198._4_4_);
        NVSDK_NGX_Parameter_SetUI(uVar5,"OutWidth",local_1a0);
        NVSDK_NGX_Parameter_SetUI(uVar5,"OutHeight",iStack_19c);
        NVSDK_NGX_Parameter_SetF(uVar5,"Depth.Scale.Factor",fVar12);
        NVSDK_NGX_Parameter_SetI(uVar5,"PerfQualityValue",iVar11);
        NVSDK_NGX_Parameter_SetI(uVar5,"DLSS.Feature.Create.Flags",0x3b);
        NVSDK_NGX_D3D11_CreateFeature(uVar4,1,uVar5,lVar3 + 0xe8);
        goto LAB_180476fcd;
      }
    }
    *(undefined1 *)(lVar3 + 0xd9) = 0;
  }
LAB_180476fcd:
  dlss_get_optimal_settings(lVar3,local_138,puVar1,iVar11);
LAB_180476fe0:
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  return;
}




/* FUN_180477020 @ 0x180477020 */

void FUN_180477020(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180477023. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))();
  return;
}




/* postfx_node_process @ 0x180477030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_node_process(longlong *param_1,undefined8 param_2,longlong param_3)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined ***pppuVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 auStack_1d8 [32];
  longlong local_1b8;
  longlong local_1b0;
  undefined1 local_1a8;
  undefined4 local_190;
  undefined4 local_188;
  undefined1 local_178 [8];
  undefined ***local_170;
  longlong *local_168;
  undefined8 local_160;
  undefined ****local_158;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_130 [72];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  cVar3 = (**(code **)(**(longlong **)(param_3 + 0x8580) + 0x80))();
  if (cVar3 != '\0') {
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = 0xc;
    strcpy_s(local_d0,0x80,"postfxNode::");
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[3];
    }
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (puVar7[lVar5] != '\0');
    iVar4 = (int)lVar5;
    if (0 < iVar4) {
      uVar9 = local_d8 + iVar4;
      if (uVar9 < 0x7f) {
        memcpy(local_e0 + local_d8,puVar7,(longlong)(iVar4 + 1));
        local_d8 = uVar9;
      }
    }
    pcVar8 = "";
    if (local_e0 != (char *)0x0) {
      pcVar8 = local_e0;
    }
    profile_format_label(local_178,pcVar8);
    puVar7 = &DAT_180a6d643;
    if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
      puVar7 = (undefined1 *)param_1[3];
    }
    local_170 = &local_148;
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    if (puVar7 != (undefined1 *)0x0) {
      (*(code *)rglConstString<64>::vftable[2])(&local_148,puVar7);
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_148);
    }
    ppuVar1 = *(undefined ***)(DAT_180d91d18 + 0xf908);
    if ((ppuVar1 == (undefined **)0x0) || (*(char *)((longlong)ppuVar1 + 0xd9) == '\0')) {
      refcounted_ptr_assign(param_1 + 0x85,param_1 + 0x27);
    }
    else {
      local_188 = *(undefined4 *)(param_3 + 0x18304);
      local_190 = *(undefined4 *)(param_3 + 0x18300);
      local_1a8 = (undefined1)param_1[0x8d];
      local_1b0 = param_1[0x2a];
      local_1b8 = param_1[0x29];
      uVar9 = dlss_setup_buffers(ppuVar1,param_1[0x27],param_1[0x85],param_1[0x28]);
      render_create_histogram_2(*(undefined8 *)(param_3 + 0xe9c8),&local_168);
      lVar5 = FUN_1802777c0(local_168);
      (**(code **)(*(longlong *)ppuVar1[0x1a] + 0x178))
                (ppuVar1[0x1a],ppuVar1[0x18],*(undefined8 *)(lVar5 + 8));
      pppuVar6 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
      ppuVar2 = (undefined **)ppuVar1[0x18];
      local_170 = pppuVar6;
      concurrent_task_base_init(pppuVar6);
      *pppuVar6 = Fetch_prev_exp_task::vftable;
      pppuVar6[0x19] = ppuVar1;
      pppuVar6[0x1a] = ppuVar2;
      local_158 = &local_170;
      local_170 = pppuVar6;
      (*(code *)(*pppuVar6)[5])(pppuVar6);
      dispatch_render_queue_task(DAT_180d8dce8,&local_170);
      if ((uVar9 & 0xfff00000) == 0xbad00000) {
        *(undefined1 *)((longlong)param_1 + 0x469) = 1;
        (**(code **)(*param_1 + 0x38))(param_1,param_3);
      }
      *(undefined1 *)(param_1 + 0x8d) = 0;
      if (local_168 != (longlong *)0x0) {
        (**(code **)(*local_168 + 0x38))();
      }
    }
    FUN_18030a520(&local_148);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  return;
}




/* postfx_exposure_texture_map @ 0x180477370 */

void postfx_exposure_texture_map(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *local_30 [5];
  
  lVar1 = DAT_180d91cf8;
  uVar2 = *(undefined8 *)(param_1 + 0xd0);
  local_30[0] = (undefined2 *)0x0;
  plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  iVar5 = (**(code **)(*plVar3 + 0x70))(plVar3,uVar2,0,1,0,local_30,0xfffffffffffffffe);
  if (iVar5 < 0) {
    uVar6 = (**(code **)(**(longlong **)(lVar1 + 0x1d78) + 0x138))();
    log_message_default(DAT_180d91db0,"Error: Exposure Texture Map Failed with Code %X\n",uVar6);
  }
  else if (local_30[0] != (undefined2 *)0x0) {
    uVar6 = half_to_float(*local_30[0]);
    plVar3 = *(longlong **)(*(longlong *)(lVar1 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar3 + 0x78))(plVar3,uVar2,0);
    lVar4 = *(longlong *)(param_1 + 200);
    lVar1 = lVar4 + 0x70;
    iVar5 = _Mtx_lock(lVar1);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    *(undefined4 *)(lVar4 + 0x68) = uVar6;
    iVar5 = _Mtx_unlock(lVar1);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  return;
}




/* FUN_180477480 @ 0x180477480 */

undefined8 * FUN_180477480(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglTaa_filter_fxnode::vftable;
  if ((longlong *)param_1[0x8c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x8c] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x8a,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180477510 @ 0x180477510 */

void FUN_180477510(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x464) * 4) = 0xffffffe8;
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x464) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x460) * 8 + 0x450);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x450 + (longlong)(1 - *(int *)(param_1 + 0x460)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(int *)(param_1 + 0x460) = 1 - *(int *)(param_1 + 0x460);
  return;
}




/* FUN_1804775f0 @ 0x1804775f0 */

undefined8 * FUN_1804775f0(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_18022e0e0();
  *param_1 = rglPingPong_fxnode::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x8a,8,2,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x464) = 4;
  plVar1 = (longlong *)param_1[0x8b];
  param_1[0x8b] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8b];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8a];
  param_1[0x8a] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




/* FUN_1804776d0 @ 0x1804776d0 */

undefined8 * FUN_1804776d0(undefined8 *param_1,uint param_2)

{
  *param_1 = rglPingPong_fxnode::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x8a,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180477740 @ 0x180477740 */

longlong FUN_180477740(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x468,8,3,0xfffffffffffffffe);
  lVar4 = FUN_1804775f0(uVar3);
  FUN_18022ce20(lVar4,param_1);
  plVar6 = (longlong *)(lVar4 + 0x450);
  lVar5 = 2;
  do {
    plVar1 = *(longlong **)((param_1 - lVar4) + (longlong)plVar6);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined4 *)(lVar4 + 0x460) = *(undefined4 *)(param_1 + 0x460);
  *(undefined4 *)(lVar4 + 0x464) = *(undefined4 *)(param_1 + 0x464);
  return lVar4;
}




/* postfx_ping_pong_rt_setup @ 0x180477820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_ping_pong_rt_setup(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined8 local_19c;
  undefined8 uStack_194;
  undefined1 local_18c;
  undefined8 local_18b;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_178 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  FUN_18022d1f0();
  local_1a8 = 1;
  local_1a4 = 1;
  local_19c = _DAT_180b281f0;
  uStack_194 = _UNK_180b281f8;
  local_18b = 1;
  local_18c = 0;
  local_17c = 0;
  local_1a0 = (undefined4)param_1[0xe];
  local_180 = *(undefined4 *)(param_2 + 0x1be4);
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_1b0 = (undefined4)(longlong)(double)param_1[0xb];
    local_1ac = (undefined4)(longlong)(double)param_1[0xc];
    if (param_1[0x8a] == 0) {
      local_c8 = rglConstString<128>::vftable;
      local_c0 = local_b0;
      local_b0[0] = '\0';
      local_b8 = 0xe;
      strcpy_s(local_b0,0x80,"ping_pong_rt_0");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_c8,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8a];
      param_1[0x8a] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1b8 != (longlong *)0x0) {
        (**(code **)(*local_1b8 + 0x38))();
      }
      local_c8 = rglString_base::vftable;
    }
    if (param_1[0x8b] == 0) {
      local_168 = rglConstString<128>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 0xe;
      strcpy_s(local_150,0x80,"ping_pong_rt_1");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_168,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8b];
      param_1[0x8b] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1c0 != (longlong *)0x0) {
        (**(code **)(*local_1c0 + 0x38))();
      }
      local_168 = rglString_base::vftable;
    }
  }
  else {
    local_1b0 = (undefined4)(longlong)((double)*(int *)(param_2 + 0x8590) * (double)param_1[0xb]);
    local_1ac = (undefined4)(longlong)((double)*(int *)(param_2 + 0x8594) * (double)param_1[0xc]);
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xe;
    strcpy_s(local_150,0x80,"ping_pong_rt_0");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_168,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8a];
    param_1[0x8a] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xe;
    strcpy_s(local_b0,0x80,"ping_pong_rt_1");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_c8,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8b];
    param_1[0x8b] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
  }
  (**(code **)(*param_1 + 0x40))(param_1,0,0);
  local_1c8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  return;
}




/* FUN_180477be0 @ 0x180477be0 */

void FUN_180477be0(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong **pplVar7;
  longlong *local_res8;
  longlong *local_res18 [2];
  
  plVar1 = *(longlong **)(param_1 + 0x458);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar6 = *(longlong **)(param_1 + 0x450);
  if (plVar6 != (longlong *)0x0) {
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_res8 = *(longlong **)(param_1 + 0x458);
  *(longlong **)(param_1 + 0x458) = plVar6;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  plVar6 = *(longlong **)(param_1 + 0x138);
  if (plVar6 != (longlong *)0x0) {
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_res8 = *(longlong **)(param_1 + 0x450);
  *(longlong **)(param_1 + 0x450) = plVar6;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x84) = 0xffffffe8;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffe8;
  plVar6 = *(longlong **)(param_1 + 0x458);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)resource_get_default_albedo_texture();
    local_res8 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    pplVar7 = &local_res8;
    bVar4 = false;
    bVar3 = true;
  }
  else {
    local_res18[0] = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    pplVar7 = local_res18;
    bVar4 = true;
    bVar3 = false;
  }
  *pplVar7 = (longlong *)0x0;
  plVar2 = *(longlong **)(param_1 + 0x158);
  *(longlong **)(param_1 + 0x158) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (bVar3) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if (bVar4) {
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
  }
  bVar4 = false;
  bVar3 = false;
  if (plVar1 == (longlong *)0x0) {
    plVar6 = (longlong *)resource_get_default_albedo_texture();
    local_res8 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    pplVar7 = &local_res8;
    bVar3 = true;
  }
  else {
    local_res18[0] = plVar1;
    (**(code **)(*plVar1 + 0x28))(plVar1);
    pplVar7 = local_res18;
    bVar4 = true;
    plVar6 = plVar1;
  }
  *pplVar7 = (longlong *)0x0;
  plVar2 = *(longlong **)(param_1 + 0x168);
  *(longlong **)(param_1 + 0x168) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (bVar3) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if (bVar4) {
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
  }
  bVar4 = false;
  bVar3 = false;
  plVar6 = *(longlong **)(param_1 + 0x460);
  if (plVar6 != (longlong *)0x0) {
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_res8 = *(longlong **)(param_1 + 0x468);
  *(longlong **)(param_1 + 0x468) = plVar6;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  plVar6 = *(longlong **)(param_1 + 0x1a0);
  if (plVar6 != (longlong *)0x0) {
    local_res8 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  local_res8 = *(longlong **)(param_1 + 0x460);
  *(longlong **)(param_1 + 0x460) = plVar6;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffe8;
  plVar6 = *(longlong **)(param_1 + 0x468);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)resource_get_default_albedo_texture();
    local_res8 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    pplVar7 = &local_res8;
    bVar3 = true;
  }
  else {
    local_res18[0] = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    pplVar7 = local_res18;
    bVar4 = true;
  }
  *pplVar7 = (longlong *)0x0;
  plVar2 = *(longlong **)(param_1 + 0x1b0);
  *(longlong **)(param_1 + 0x1b0) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if (bVar3) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if (bVar4) {
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
  }
  lVar5 = DAT_180d91cf8;
  *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1cc0) =
       *(undefined4 *)(param_3 + 0x18300);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1cc4) = *(undefined4 *)(param_3 + 0x18304);
  *(float *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1cb0) = (float)*(byte *)(param_1 + 0x470);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1ca0) = *(undefined4 *)(param_3 + 0x18300);
  *(undefined4 *)(*(longlong *)(lVar5 + 0x1cd8) + 0x1ca4) = *(undefined4 *)(param_3 + 0x18304);
  FUN_18022a420(param_1,param_2,param_3,param_4,param_5);
  *(undefined1 *)(param_1 + 0x470) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* thunk_FUN_18022d9b0 @ 0x180477ff0 */

void thunk_FUN_18022d9b0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  
  plVar2 = (longlong *)(param_1 + 0x138);
  piVar4 = (int *)(param_1 + 0x74);
  lVar3 = 0x10;
  do {
    if (*piVar4 != -2) {
      plVar1 = (longlong *)*plVar2;
      *plVar2 = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    piVar4 = piVar4 + 1;
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if (*(int *)(param_1 + 0x1b8) == -3) {
    plVar2 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
  }
  return;
}




/* FUN_180478000 @ 0x180478000 */

undefined8 * FUN_180478000(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_18022e0e0();
  *param_1 = rglTaa_resolve_fxnode::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x8a,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x8c,8,2,ptr_holder_init_null,refcounted_release);
  *(undefined1 *)(param_1 + 0x8e) = 1;
  plVar1 = (longlong *)param_1[0x8b];
  param_1[0x8b] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8b];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8a];
  param_1[0x8a] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




/* FUN_180478100 @ 0x180478100 */

undefined8 * FUN_180478100(undefined8 *param_1,uint param_2)

{
  *param_1 = rglTaa_resolve_fxnode::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x8c,8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 0x8a,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180478190 @ 0x180478190 */

longlong FUN_180478190(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x478,8,3,0xfffffffffffffffe);
  lVar4 = FUN_180478000(uVar3);
  FUN_18022ce20(lVar4,param_1);
  plVar7 = (longlong *)(lVar4 + 0x450);
  lVar5 = 2;
  lVar6 = 2;
  do {
    plVar1 = *(longlong **)((param_1 - lVar4) + (longlong)plVar7);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar7 = plVar7 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  plVar7 = (longlong *)(lVar4 + 0x460);
  do {
    plVar1 = *(longlong **)((longlong)plVar7 + (param_1 - lVar4));
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar7 = plVar7 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined1 *)(lVar4 + 0x470) = *(undefined1 *)(param_1 + 0x470);
  return lVar4;
}




/* postfx_taa_resolve_setup @ 0x1804782b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_taa_resolve_setup(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_148 [32];
  undefined4 local_128;
  longlong *local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined1 local_f4;
  undefined8 local_f3;
  undefined4 local_e8;
  undefined1 local_e4;
  longlong *local_e0;
  undefined8 local_d8;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  local_128 = 0;
  FUN_18022d1f0();
  local_110 = 1;
  local_10c = 1;
  local_104 = _DAT_180b281f0;
  uStack_fc = _UNK_180b281f8;
  local_f3 = 1;
  local_f4 = 0;
  local_e4 = 0;
  local_108 = *(undefined4 *)(param_1 + 0x70);
  local_e8 = *(undefined4 *)(param_2 + 0x1be4);
  if (*(char *)(param_1 + 0x4c) != '\0') {
    local_118 = (undefined4)
                (longlong)((float)*(double *)(param_1 + 0x58) * (float)*(int *)(param_2 + 0x8590));
    local_114 = (undefined4)
                (longlong)((float)*(double *)(param_1 + 0x60) * (float)*(int *)(param_2 + 0x8594));
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xb;
    strcpy_s(local_b0,0x80,"taa_resolve");
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_120,&local_c8,&local_118);
    local_128 = 1;
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_e0 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = uVar1;
    if (local_e0 != (longlong *)0x0) {
      (**(code **)(*local_e0 + 0x38))();
    }
    local_128 = 0;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
  }
  local_120 = *(longlong **)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  return;
}




/* postfx_screen_rt_setup @ 0x180478470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_screen_rt_setup(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *_Src;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_158 [32];
  undefined4 local_138;
  longlong *local_128;
  int local_120;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined2 local_fc;
  byte local_fa;
  undefined2 local_f9;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined2 local_f5;
  int local_f0;
  undefined1 local_ec;
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  FUN_18022d1f0();
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(uint *)(param_1 + 4);
  _Src = "";
  if ((char *)param_1[3] != (char *)0x0) {
    _Src = (char *)param_1[3];
  }
  strcpy_s(local_c0,0x80,_Src);
  uVar5 = (ulonglong)local_c8;
  uVar6 = local_c8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_d0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_c8 = uVar6;
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 0x8528);
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar7[lVar2] != '\0');
  iVar4 = (int)lVar2;
  if ((0 < iVar4) && (uVar6 = (int)uVar5 + iVar4, uVar6 < 0x7f)) {
    memcpy(local_d0 + uVar5,puVar7,(longlong)(iVar4 + 1));
    local_c8 = uVar6;
  }
  if (*(char *)((longlong)param_1 + 0x4d) == '\0') {
    iVar4 = (int)param_1[0x37];
    if (iVar4 == -1) {
      local_118 = 1;
      local_114 = 1;
      local_fc = 0x100;
      local_f9 = 0;
      local_f5 = 0;
      local_ec = 0;
      local_110 = (undefined4)param_1[0xe];
      local_fa = *(byte *)(param_1 + 10);
      uVar6 = (uint)local_fa;
      local_f6 = local_fa == 0;
      local_f7 = 1;
      local_10c = _DAT_180ae2660;
      uStack_104 = _DAT_180ae2668;
      local_f0 = iVar4;
      if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
        local_120 = (int)(longlong)(double)param_1[0xb];
        local_11c = (int)(longlong)(double)param_1[0xc];
        if (param_1[0x85] != 0) {
          return;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_120,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_128,&local_d8,&local_120);
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
      }
      else {
        auVar8._0_4_ = (float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8590);
        iVar4 = (int)auVar8._0_4_;
        if (auVar8._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar9._4_4_ = auVar8._0_4_;
            auVar9._0_4_ = auVar8._0_4_;
            auVar9._8_8_ = 0;
            uVar6 = movmskps((uint)local_fa,auVar9);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar8._4_4_ = auVar8._0_4_;
            auVar8._8_8_ = 0;
            uVar6 = movmskps((uint)local_fa,auVar8);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ + DAT_180b267c8;
        }
        local_120 = (int)auVar8._0_4_;
        auVar10._0_4_ = (float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x8594);
        iVar4 = (int)auVar10._0_4_;
        if (auVar10._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar11._4_4_ = auVar10._0_4_;
            auVar11._0_4_ = auVar10._0_4_;
            auVar11._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar11);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar10._4_4_ = auVar10._0_4_;
            auVar10._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar10);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ + DAT_180b267c8;
        }
        local_11c = (int)auVar10._0_4_;
        if (local_120 < 1) {
          local_120 = 1;
        }
        if (local_11c < 1) {
          local_11c = 1;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_120,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_128,&local_d8,&local_120);
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
      }
    }
    else {
      if (iVar4 == -3) {
        if (((int)param_1[0x3b] == 9) &&
           (iVar4 = strcmp((char *)param_1[0x3a],"screen_rt"), iVar4 == 0)) {
          uVar3 = render_create_screen_render_target(param_2);
          smart_ptr_assign_addref(param_1 + 0x85,uVar3);
          return;
        }
        puVar7 = &DAT_180a6d643;
        if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_1[3];
        }
        FUN_180722320("% node has wrong provided postfx name",puVar7);
        return;
      }
      if (iVar4 != -2) {
        return;
      }
      local_138 = *(undefined4 *)(param_2 + 0x1be4);
      uVar3 = FUN_18022da50();
      smart_ptr_swap_release(param_1 + 0x85,uVar3);
    }
  }
  else {
    plVar1 = *(longlong **)(param_2 + 0xe698);
    if (plVar1 != (longlong *)0x0) {
      local_128 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_128 = (longlong *)param_1[0x85];
    param_1[0x85] = (longlong)plVar1;
  }
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  return;
}




/* FUN_1804788b0 @ 0x1804788b0 */

void FUN_1804788b0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  
  plVar2 = (longlong *)(param_1 + 0x138);
  piVar4 = (int *)(param_1 + 0x74);
  lVar3 = 0x10;
  do {
    if (*piVar4 != -2) {
      plVar1 = (longlong *)*plVar2;
      *plVar2 = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    piVar4 = piVar4 + 1;
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  plVar2 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




/* postfx_taa_history_rt_setup @ 0x180478950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_taa_history_rt_setup(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  int local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 local_18c;
  undefined8 local_18b;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_178 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  FUN_18022d1f0();
  local_1a8 = 1;
  local_1a4 = 1;
  local_19c = _DAT_180b281f0;
  uStack_198 = _UNK_180b281f4;
  uStack_194 = _UNK_180b281f8;
  uStack_190 = _UNK_180b281fc;
  local_18b = 1;
  local_18c = 0;
  local_17c = 0;
  local_1a0 = (undefined4)param_1[0xe];
  local_1b0 = (int)(longlong)(double)param_1[0xb];
  local_1ac = (int)(longlong)(double)param_1[0xc];
  local_180 = *(undefined4 *)(param_2 + 0x1be4);
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    if (param_1[0x8a] == 0) {
      local_c8 = rglConstString<128>::vftable;
      local_c0 = local_b0;
      local_b0[0] = '\0';
      local_b8 = 7;
      strcpy_s(local_b0,0x80,"taa_cur");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_c8,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8a];
      param_1[0x8a] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1b8 != (longlong *)0x0) {
        (**(code **)(*local_1b8 + 0x38))();
      }
      local_c8 = rglString_base::vftable;
    }
    if (param_1[0x8b] == 0) {
      local_168 = rglConstString<128>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 0xf;
      strcpy_s(local_150,0x80,"taa_n_minus_one");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_168,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8b];
      param_1[0x8b] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1c0 != (longlong *)0x0) {
        (**(code **)(*local_1c0 + 0x38))();
      }
      local_168 = rglString_base::vftable;
    }
  }
  else {
    local_1b0 = local_1b0 * *(int *)(param_2 + 0x8590);
    local_1ac = local_1ac * *(int *)(param_2 + 0x8594);
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xe;
    strcpy_s(local_150,0x80,"ping_pong_rt_0");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_168,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8a];
    param_1[0x8a] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xe;
    strcpy_s(local_b0,0x80,"ping_pong_rt_1");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_c8,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8b];
    param_1[0x8b] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
  }
  (**(code **)(*param_1 + 0x40))(param_1,0,0);
  local_1c8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  return;
}




/* FUN_180478cf0 @ 0x180478cf0 */

void FUN_180478cf0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x46c) * 4) = 0xffffffe8;
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x46c) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x468) * 8 + 0x450);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x450 + (longlong)(1 - *(int *)(param_1 + 0x468)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(int *)(param_1 + 0x468) = 1 - *(int *)(param_1 + 0x468);
  return;
}




/* FUN_180478dd0 @ 0x180478dd0 */

void FUN_180478dd0(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  longlong *plVar8;
  longlong **pplVar9;
  longlong *local_res8;
  undefined8 local_res10;
  longlong *local_res18;
  
  plVar1 = *(longlong **)(param_1 + 0x460);
  local_res10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar8 = *(longlong **)(param_1 + 0x1a0);
  if (plVar8 == (longlong *)0x0) {
    plVar8 = (longlong *)resource_get_default_albedo_texture();
    local_res8 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    pplVar9 = &local_res8;
    bVar4 = false;
    bVar3 = true;
  }
  else {
    local_res18 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
    pplVar9 = &local_res18;
    bVar4 = true;
    bVar3 = false;
  }
  *pplVar9 = (longlong *)0x0;
  plVar2 = *(longlong **)(param_1 + 0x460);
  *(longlong **)(param_1 + 0x460) = plVar8;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((bVar3) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if ((bVar4) && (local_res18 != (longlong *)0x0)) {
    (**(code **)(*local_res18 + 0x38))();
  }
  bVar4 = false;
  bVar3 = false;
  if (plVar1 == (longlong *)0x0) {
    plVar8 = (longlong *)resource_get_plain_alpha_texture();
    local_res8 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    pplVar9 = &local_res8;
    bVar3 = true;
  }
  else {
    local_res18 = plVar1;
    (**(code **)(*plVar1 + 0x28))(plVar1);
    pplVar9 = &local_res18;
    bVar4 = true;
    plVar8 = plVar1;
  }
  *pplVar9 = (longlong *)0x0;
  plVar2 = *(longlong **)(param_1 + 0x1a8);
  *(longlong **)(param_1 + 0x1a8) = plVar8;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((bVar3) && (local_res8 != (longlong *)0x0)) {
    (**(code **)(*local_res8 + 0x38))();
  }
  if ((bVar4) && (local_res18 != (longlong *)0x0)) {
    (**(code **)(*local_res18 + 0x38))();
  }
  iVar7 = *(int *)(param_1 + 0x474);
  if (iVar7 == 1) {
    *(undefined4 *)(param_1 + 0x474) = 2;
    iVar7 = 2;
  }
  lVar6 = DAT_180d91d58;
  fVar5 = DAT_180b26cec;
  if ((*(char *)(DAT_180d91d58 + 0x480) == '\0') &&
     (((DAT_180b26cec < *(float *)(DAT_180d91d58 + 0x46c) ||
        DAT_180b26cec == *(float *)(DAT_180d91d58 + 0x46c) ||
       ((*(byte *)(DAT_180d91d58 + 0x47c) & 1) != 0)) && (iVar7 == 0)))) {
    *(undefined4 *)(param_1 + 0x474) = 1;
    iVar7 = 1;
  }
  if ((*(char *)(lVar6 + 0x498) == '\0') &&
     ((fVar5 < *(float *)(lVar6 + 0x484) || fVar5 == *(float *)(lVar6 + 0x484) ||
      ((*(byte *)(lVar6 + 0x494) & 1) != 0)))) {
    *(undefined4 *)(param_1 + 0x474) = 0;
    iVar7 = 0;
  }
  lVar6 = DAT_180d91cf8;
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1cb0) = (float)iVar7 + DAT_180b26ad8;
  *(undefined4 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1ca0) = *(undefined4 *)(param_3 + 0x18300);
  *(undefined4 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1ca4) = *(undefined4 *)(param_3 + 0x18304);
  FUN_18022a420(param_1,local_res10,param_3,param_4,param_5);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* FUN_180479080 @ 0x180479080 */

undefined8 * FUN_180479080(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglSAO_fxnode::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804790d0 @ 0x1804790d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804790d0(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  ulonglong local_30;
  
  fVar9 = DAT_180b2704c;
  fVar8 = DAT_180b26e1c;
  fVar7 = DAT_180b26a2c;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  iVar5 = (int)param_1[0x8b];
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_48 = _DAT_180b28050;
  uStack_40 = _UNK_180b28058;
  local_38 = DAT_180b26bb0;
  local_34 = 0;
  local_58 = 0;
  *(undefined4 *)(lVar6 + 0x1ca8) =
       *(undefined4 *)
        ((longlong)&local_48 +
        (longlong)
        (iVar5 + (iVar5 / 6 + (iVar5 >> 0x1f) +
                 (int)(((longlong)iVar5 / 6 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f)) *
                 -6) * 4);
  fVar11 = fVar8 / *(float *)(param_3 + 0x180d4);
  fVar1 = *(float *)(param_3 + 0x180c0);
  fVar10 = fVar11 * DAT_180b276e0;
  fVar2 = *(float *)(param_3 + 0x16c3c);
  fVar3 = *(float *)(param_3 + 0x180e0);
  local_60 = param_5;
  fVar4 = *(float *)(param_3 + 0x180e4);
  *(float *)(lVar6 + 0x1cf0) = fVar9 / ((float)(int)*(float *)(param_3 + 0x16c38) * fVar1);
  *(float *)(lVar6 + 0x1cf4) = fVar10 / (float)(int)fVar2;
  *(float *)(lVar6 + 0x1cf8) = (fVar7 / fVar1) * fVar3 - fVar8 / fVar1;
  *(float *)(lVar6 + 0x1cfc) = fVar11 - fVar11 * fVar7 * fVar4;
  *(int *)(param_1 + 0x8b) = (int)param_1[0x8b] + 1;
  local_68 = param_4;
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454));
  return;
}




/* FUN_180479260 @ 0x180479260 */

undefined8 * FUN_180479260(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDepth_chain_node::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* postfx_screen_rt_setup2 @ 0x1804792b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_screen_rt_setup2(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *_Src;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_158 [32];
  undefined4 local_138;
  longlong *local_128;
  int local_120;
  int local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined2 local_fc;
  char local_fa;
  undefined2 local_f9;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined2 local_f5;
  uint local_f0;
  undefined1 local_ec;
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  FUN_18022d1f0();
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(uint *)(param_1 + 4);
  _Src = "";
  if ((char *)param_1[3] != (char *)0x0) {
    _Src = (char *)param_1[3];
  }
  strcpy_s(local_c0,0x80,_Src);
  uVar5 = (ulonglong)local_c8;
  uVar6 = local_c8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_d0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_c8 = uVar6;
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 0x8528);
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar7[lVar2] != '\0');
  iVar4 = (int)lVar2;
  if ((0 < iVar4) && (uVar6 = (int)uVar5 + iVar4, uVar6 < 0x7f)) {
    memcpy(local_d0 + uVar5,puVar7,(longlong)(iVar4 + 1));
    local_c8 = uVar6;
  }
  if (*(char *)((longlong)param_1 + 0x4d) == '\0') {
    iVar4 = (int)param_1[0x37];
    if (iVar4 == -1) {
      local_118 = 1;
      local_114 = 1;
      local_fc = 0x100;
      local_f9 = 0;
      local_f5 = 0;
      local_ec = 0;
      local_110 = (undefined4)param_1[0xe];
      local_fa = (char)param_1[10];
      local_f6 = local_fa == '\0';
      local_f7 = 1;
      local_10c = _DAT_180ae2660;
      uStack_104 = _DAT_180ae2668;
      local_f0 = *(uint *)(param_2 + 0x1be4);
      if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
        local_120 = (int)(longlong)(double)param_1[0xb];
        local_11c = (int)(longlong)(double)param_1[0xc];
        if (param_1[0x85] != 0) {
          return;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_120,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_128,&local_d8,&local_120);
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
      }
      else {
        auVar8._0_4_ = (float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8590);
        iVar4 = (int)auVar8._0_4_;
        uVar6 = local_f0;
        if (auVar8._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar9._4_4_ = auVar8._0_4_;
            auVar9._0_4_ = auVar8._0_4_;
            auVar9._8_8_ = 0;
            uVar6 = movmskps(local_f0,auVar9);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar8._4_4_ = auVar8._0_4_;
            auVar8._8_8_ = 0;
            uVar6 = movmskps(local_f0,auVar8);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ + DAT_180b267c8;
        }
        local_120 = (int)auVar8._0_4_;
        auVar10._0_4_ = (float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x8594);
        iVar4 = (int)auVar10._0_4_;
        if (auVar10._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar11._4_4_ = auVar10._0_4_;
            auVar11._0_4_ = auVar10._0_4_;
            auVar11._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar11);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar10._4_4_ = auVar10._0_4_;
            auVar10._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar10);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ + DAT_180b267c8;
        }
        local_11c = (int)auVar10._0_4_;
        if (local_120 < 1) {
          local_120 = 1;
        }
        if (local_11c < 1) {
          local_11c = 1;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_120,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_128,&local_d8,&local_120);
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
      }
    }
    else {
      if (iVar4 == -3) {
        if (((int)param_1[0x3b] == 9) &&
           (iVar4 = strcmp((char *)param_1[0x3a],"screen_rt"), iVar4 == 0)) {
          uVar3 = render_create_screen_render_target(param_2);
          smart_ptr_assign_addref(param_1 + 0x85,uVar3);
          return;
        }
        puVar7 = &DAT_180a6d643;
        if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_1[3];
        }
        FUN_180722320("% node has wrong provided postfx name",puVar7);
        return;
      }
      if (iVar4 != -2) {
        return;
      }
      local_138 = *(undefined4 *)(param_2 + 0x1be4);
      uVar3 = FUN_18022da50();
      smart_ptr_swap_release(param_1 + 0x85,uVar3);
    }
  }
  else {
    plVar1 = *(longlong **)(param_2 + 0xe698);
    if (plVar1 != (longlong *)0x0) {
      local_128 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_128 = (longlong *)param_1[0x85];
    param_1[0x85] = (longlong)plVar1;
  }
  if (local_128 != (longlong *)0x0) {
    (**(code **)(*local_128 + 0x38))();
  }
  return;
}




/* FUN_1804796f0 @ 0x1804796f0 */

void FUN_1804796f0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  FUN_18022d1f0(param_1,param_3);
  *(undefined1 *)(param_2 + 0x24) = 1;
  *(undefined1 *)(param_2 + 0x2a) = 0;
  return;
}




/* postfx_node_process2 @ 0x180479710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_node_process2(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  longlong lVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined1 local_168 [8];
  undefined8 local_160;
  undefined ***local_158;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_130 [72];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xc;
  strcpy_s(local_d0,0x80,"postfxNode::");
  puVar3 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)param_1[3];
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar3[lVar2] != '\0');
  iVar1 = (int)lVar2;
  if (0 < iVar1) {
    uVar5 = local_d8 + iVar1;
    if (uVar5 < 0x7f) {
      memcpy(local_e0 + local_d8,puVar3,(longlong)(iVar1 + 1));
      local_d8 = uVar5;
    }
  }
  pcVar4 = "";
  if (local_e0 != (char *)0x0) {
    pcVar4 = local_e0;
  }
  profile_format_label(local_168,pcVar4);
  puVar3 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar3 = (undefined1 *)param_1[3];
  }
  local_158 = &local_148;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_138 = 0;
  local_130[0] = 0;
  if (puVar3 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_148,puVar3);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_148);
  }
  if ((int)param_1[9] < 1) {
    local_178 = 0;
    local_180 = param_5;
    local_188 = param_4;
    (**(code **)(*param_1 + 0x50))
              (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454));
    FUN_1802e1c60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1[0x85]);
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_148);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_180479920 @ 0x180479920 */

void FUN_180479920(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x474) * 4) = 0xffffffe8;
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x474) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x470) * 8 + 0x458);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x458 + (longlong)(1 - *(int *)(param_1 + 0x470)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(int *)(param_1 + 0x470) = 1 - *(int *)(param_1 + 0x470);
  return;
}




/* FUN_180479a00 @ 0x180479a00 */

undefined8 * FUN_180479a00(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_18022e0e0();
  *param_1 = rglPostfx_compute_node::vftable;
  *(undefined4 *)(param_1 + 0x8a) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x454) = param_3;
  *param_1 = rglSao_temporal_fxnode::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x8b,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0x8d] = 0;
  *(undefined4 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x474) = 4;
  plVar1 = (longlong *)param_1[0x8c];
  param_1[0x8c] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8c];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8b];
  param_1[0x8b] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




/* FUN_180479b00 @ 0x180479b00 */

undefined8 * FUN_180479b00(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglSao_temporal_fxnode::vftable;
  if ((longlong *)param_1[0x8d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x8d] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x8b,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180479b90 @ 0x180479b90 */

longlong FUN_180479b90(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x478,8,3,0xfffffffffffffffe);
  lVar4 = FUN_180479a00(uVar3,*(undefined4 *)(param_1 + 0x450),*(undefined4 *)(param_1 + 0x454));
  FUN_18022ce20(lVar4,param_1);
  *(undefined4 *)(lVar4 + 0x450) = *(undefined4 *)(param_1 + 0x450);
  *(undefined4 *)(lVar4 + 0x454) = *(undefined4 *)(param_1 + 0x454);
  plVar6 = (longlong *)(lVar4 + 0x458);
  lVar5 = 2;
  do {
    plVar1 = *(longlong **)((param_1 - lVar4) + (longlong)plVar6);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar6 = *(longlong **)(param_1 + 0x468);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar1 = *(longlong **)(lVar4 + 0x468);
  *(longlong **)(lVar4 + 0x468) = plVar6;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(lVar4 + 0x470) = *(undefined4 *)(param_1 + 0x470);
  *(undefined4 *)(lVar4 + 0x474) = *(undefined4 *)(param_1 + 0x474);
  return lVar4;
}




/* FUN_180479cd0 @ 0x180479cd0 */

void FUN_180479cd0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong **pplVar6;
  longlong *local_res8;
  longlong *local_50;
  longlong *local_48;
  undefined8 local_40;
  longlong *local_38;
  
  local_40 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_1[0x8d];
  local_38 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar5 = (longlong *)param_1[0x29];
  if (plVar5 != (longlong *)0x0) {
    local_res8 = plVar5;
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  local_res8 = (longlong *)param_1[0x8d];
  param_1[0x8d] = (longlong)plVar5;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0xffffffe8;
  if (plVar1 == (longlong *)0x0) {
    plVar5 = (longlong *)resource_get_default_albedo_texture();
    local_res8 = plVar5;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    pplVar6 = &local_res8;
    bVar3 = false;
    bVar2 = true;
  }
  else {
    local_50 = plVar1;
    (**(code **)(*plVar1 + 0x28))(plVar1);
    pplVar6 = &local_50;
    bVar3 = true;
    bVar2 = false;
    plVar5 = plVar1;
  }
  *pplVar6 = (longlong *)0x0;
  local_48 = (longlong *)param_1[0x31];
  param_1[0x31] = (longlong)plVar5;
  if (local_48 != (longlong *)0x0) {
    (**(code **)(*local_48 + 0x38))();
  }
  if (bVar2) {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
  }
  if (bVar3) {
    if (local_50 != (longlong *)0x0) {
      (**(code **)(*local_50 + 0x38))();
    }
  }
  lVar4 = DAT_180d91cf8;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x83e0) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x83f0) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x83f8) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8400) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8408) = 0;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),7);
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],(int)param_1[0x8a],param_4,param_5,0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return;
}




/* postfx_ping_pong_rt_setup2 @ 0x180479f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_ping_pong_rt_setup2(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStack_1f8 [32];
  longlong *local_1d8;
  longlong *local_1d0;
  longlong *local_1c8;
  int local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined8 uStack_1a4;
  undefined2 local_19c;
  undefined1 local_19a;
  undefined4 local_199;
  undefined2 local_195;
  uint local_190;
  undefined1 local_18c;
  undefined8 local_188;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [136];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_188 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  FUN_18022d1f0();
  local_1b8 = 1;
  local_1b4 = 1;
  local_1ac = _DAT_180b281f0;
  uStack_1a4 = _UNK_180b281f8;
  local_19c = 0x100;
  local_199 = 0;
  local_195 = 0;
  local_18c = 0;
  local_1b0 = (undefined4)param_1[0xe];
  local_19a = 1;
  local_190 = *(uint *)(param_2 + 0x1be4);
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_1c0 = (int)(longlong)(double)param_1[0xb];
    local_1bc = (int)(longlong)(double)param_1[0xc];
    if (param_1[0x8b] == 0) {
      local_d8 = rglConstString<128>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0xe;
      strcpy_s(local_c0,0x80,"ping_pong_rt_0");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_d8,&local_1c0);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_1d8 = (longlong *)param_1[0x8b];
      param_1[0x8b] = lVar1;
      if (local_1d8 != (longlong *)0x0) {
        (**(code **)(*local_1d8 + 0x38))();
      }
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      local_d8 = rglString_base::vftable;
    }
    if (param_1[0x8c] == 0) {
      local_178 = rglConstString<128>::vftable;
      local_170 = local_160;
      local_160[0] = '\0';
      local_168 = 0xe;
      strcpy_s(local_160,0x80,"ping_pong_rt_1");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1d0,&local_178,&local_1c0);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_1d8 = (longlong *)param_1[0x8c];
      param_1[0x8c] = lVar1;
      if (local_1d8 != (longlong *)0x0) {
        (**(code **)(*local_1d8 + 0x38))();
      }
      if (local_1d0 != (longlong *)0x0) {
        (**(code **)(*local_1d0 + 0x38))();
      }
      local_178 = rglString_base::vftable;
    }
  }
  else {
    auVar5._0_4_ = (float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8590);
    iVar4 = (int)auVar5._0_4_;
    uVar2 = local_190;
    if (auVar5._0_4_ <= 0.0) {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar5._0_4_)) {
        auVar6._4_4_ = auVar5._0_4_;
        auVar6._0_4_ = auVar5._0_4_;
        auVar6._8_8_ = 0;
        uVar2 = movmskps(local_190,auVar6);
        uVar2 = uVar2 & 1 ^ 1;
        auVar5._0_4_ = (float)(int)(iVar4 + uVar2);
      }
      auVar5._0_4_ = auVar5._0_4_ - DAT_180b267c8;
    }
    else {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar5._0_4_)) {
        auVar5._4_4_ = auVar5._0_4_;
        auVar5._8_8_ = 0;
        uVar2 = movmskps(local_190,auVar5);
        uVar2 = uVar2 & 1 ^ 1;
        auVar5._0_4_ = (float)(int)(iVar4 + uVar2);
      }
      auVar5._0_4_ = auVar5._0_4_ + DAT_180b267c8;
    }
    auVar7._0_4_ = (float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x8594);
    iVar4 = (int)auVar7._0_4_;
    if (auVar7._0_4_ <= 0.0) {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar7._0_4_)) {
        auVar8._4_4_ = auVar7._0_4_;
        auVar8._0_4_ = auVar7._0_4_;
        auVar8._8_8_ = 0;
        uVar2 = movmskps(uVar2,auVar8);
        auVar7._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar7._0_4_ = auVar7._0_4_ - DAT_180b267c8;
    }
    else {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar7._0_4_)) {
        auVar7._4_4_ = auVar7._0_4_;
        auVar7._8_8_ = 0;
        uVar2 = movmskps(uVar2,auVar7);
        auVar7._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar7._0_4_ = auVar7._0_4_ + DAT_180b267c8;
    }
    local_1c0 = 4;
    if (4 < (int)auVar5._0_4_) {
      local_1c0 = (int)auVar5._0_4_;
    }
    local_1bc = 4;
    if (4 < (int)auVar7._0_4_) {
      local_1bc = (int)auVar7._0_4_;
    }
    local_178 = rglConstString<128>::vftable;
    local_170 = local_160;
    local_160[0] = '\0';
    local_168 = 0xe;
    strcpy_s(local_160,0x80,"ping_pong_rt_0");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_178,&local_1c0);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_1d0 = (longlong *)param_1[0x8b];
    param_1[0x8b] = lVar1;
    if (local_1d0 != (longlong *)0x0) {
      (**(code **)(*local_1d0 + 0x38))();
    }
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    local_178 = rglString_base::vftable;
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0xe;
    strcpy_s(local_c0,0x80,"ping_pong_rt_1");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1d8,&local_d8,&local_1c0);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_1d0 = (longlong *)param_1[0x8c];
    param_1[0x8c] = lVar1;
    if (local_1d0 != (longlong *)0x0) {
      (**(code **)(*local_1d0 + 0x38))();
    }
    if (local_1d8 != (longlong *)0x0) {
      (**(code **)(*local_1d8 + 0x38))();
    }
    local_d8 = rglString_base::vftable;
  }
  (**(code **)(*param_1 + 0x40))(param_1,0);
  local_1d8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_1d8 != (longlong *)0x0) {
    (**(code **)(*local_1d8 + 0x38))();
  }
  return;
}




/* FUN_18047a3e0 @ 0x18047a3e0 */

undefined8 * FUN_18047a3e0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglHalf_res_velocity_and_depth_node::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18047a430 @ 0x18047a430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18047a430(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_258 [32];
  longlong *local_238;
  longlong *local_230;
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  ulonglong local_210;
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  ulonglong local_1d0;
  int local_1c8;
  int local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined8 local_1b4;
  undefined8 uStack_1ac;
  undefined1 local_1a4;
  undefined8 local_1a3;
  undefined4 local_198;
  undefined1 local_194;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_190 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  FUN_18022d1f0();
  local_1c0 = 1;
  local_1bc = 1;
  local_1b4 = _DAT_180b281f0;
  uStack_1ac = _UNK_180b281f8;
  local_1a3 = 1;
  local_1a4 = 0;
  local_194 = 0;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    iVar4 = (int)((float)*(double *)(param_1 + 0x58) * (float)*(int *)(param_2 + 0x8590));
    local_1c8 = 4;
    if (4 < iVar4) {
      local_1c8 = iVar4;
    }
    iVar4 = (int)((float)*(double *)(param_1 + 0x60) * (float)*(int *)(param_2 + 0x8594));
    local_1c4 = 4;
    if (4 < iVar4) {
      local_1c4 = iVar4;
    }
    local_1b8 = 0x20;
    local_1e8 = rglVarString::vftable;
    local_1d0 = 0;
    local_1e0 = (char *)0x0;
    local_1d8 = 0;
    local_198 = *(undefined4 *)(param_2 + 0x1be4);
    local_1e0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_1e0 = '\0';
    uVar2 = FUN_18074b310(local_1e0);
    local_1d0 = CONCAT44(local_1d0._4_4_,uVar2);
    *(undefined8 *)local_1e0 = s_half_res_depth_180b0c790._0_8_;
    *(undefined4 *)(local_1e0 + 8) = s_half_res_depth_180b0c790._8_4_;
    *(undefined2 *)(local_1e0 + 0xc) = s_half_res_depth_180b0c790._12_2_;
    local_1e0[0xe] = s_half_res_depth_180b0c790[0xe];
    local_1d8 = 0xe;
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_2 + 0x8528);
    }
    FUN_180723470(&local_1e8,&DAT_180b006d8,puVar6);
    local_188 = rglConstString<128>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = local_1d8;
    pcVar5 = "";
    if (local_1e0 != (char *)0x0) {
      pcVar5 = local_1e0;
    }
    strcpy_s(local_170,0x80,pcVar5);
    puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_238,&local_188,&local_1c8);
    uVar1 = *puVar3;
    *puVar3 = 0;
    local_230 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = uVar1;
    if (local_230 != (longlong *)0x0) {
      (**(code **)(*local_230 + 0x38))();
    }
    if (local_238 != (longlong *)0x0) {
      (**(code **)(*local_238 + 0x38))();
    }
    local_188 = rglString_base::vftable;
    local_1b8 = 4;
    local_208 = rglVarString::vftable;
    local_1f0 = 0;
    local_200 = (char *)0x0;
    local_1f8 = 0;
    local_200 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
    *local_200 = '\0';
    uVar2 = FUN_18074b310(local_200);
    uVar1 = s_half_res_velocity_180b0c7a0._8_8_;
    local_1f0 = CONCAT44(local_1f0._4_4_,uVar2);
    *(undefined8 *)local_200 = s_half_res_velocity_180b0c7a0._0_8_;
    *(undefined8 *)(local_200 + 8) = uVar1;
    *(undefined2 *)(local_200 + 0x10) = s_half_res_velocity_180b0c7a0._16_2_;
    local_1f8 = 0x11;
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_2 + 0x8528);
    }
    FUN_180723470(&local_208,&DAT_180b006d8,puVar6);
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = local_1f8;
    pcVar5 = "";
    if (local_200 != (char *)0x0) {
      pcVar5 = local_200;
    }
    strcpy_s(local_d0,0x80,pcVar5);
    puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_238,&local_e8,&local_1c8);
    uVar1 = *puVar3;
    *puVar3 = 0;
    local_230 = *(longlong **)(param_1 + 0x430);
    *(undefined8 *)(param_1 + 0x430) = uVar1;
    if (local_230 != (longlong *)0x0) {
      (**(code **)(*local_230 + 0x38))();
    }
    if (local_238 != (longlong *)0x0) {
      (**(code **)(*local_238 + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    local_1b8 = 0x33;
    local_228 = rglVarString::vftable;
    local_210 = 0;
    local_220 = (char *)0x0;
    local_218 = 0;
    local_220 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1f,0x13);
    *local_220 = '\0';
    uVar2 = FUN_18074b310(local_220);
    uVar1 = s_half_res_packed_depth_velocity_180b0c7b8._8_8_;
    local_210 = CONCAT44(local_210._4_4_,uVar2);
    *(undefined8 *)local_220 = s_half_res_packed_depth_velocity_180b0c7b8._0_8_;
    *(undefined8 *)(local_220 + 8) = uVar1;
    *(undefined8 *)(local_220 + 0x10) = s_half_res_packed_depth_velocity_180b0c7b8._16_8_;
    *(undefined4 *)(local_220 + 0x18) = s_half_res_packed_depth_velocity_180b0c7b8._24_4_;
    *(undefined2 *)(local_220 + 0x1c) = s_half_res_packed_depth_velocity_180b0c7b8._28_2_;
    local_220[0x1e] = s_half_res_packed_depth_velocity_180b0c7b8[0x1e];
    local_218 = 0x1e;
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_2 + 0x8528);
    }
    FUN_180723470(&local_228,&DAT_180b006d8,puVar6);
    local_188 = rglConstString<128>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = local_218;
    pcVar5 = "";
    if (local_220 != (char *)0x0) {
      pcVar5 = local_220;
    }
    strcpy_s(local_170,0x80,pcVar5);
    puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_238,&local_188,&local_1c8);
    uVar1 = *puVar3;
    *puVar3 = 0;
    local_230 = *(longlong **)(param_1 + 0x438);
    *(undefined8 *)(param_1 + 0x438) = uVar1;
    if (local_230 != (longlong *)0x0) {
      (**(code **)(*local_230 + 0x38))();
    }
    if (local_238 != (longlong *)0x0) {
      (**(code **)(*local_238 + 0x38))();
    }
    local_188 = rglString_base::vftable;
    local_228 = rglVarString::vftable;
    if (local_220 != (char *)0x0) {
      FUN_18074b280();
    }
    local_220 = (char *)0x0;
    local_210 = local_210 & 0xffffffff00000000;
    local_228 = rglString_base::vftable;
    local_208 = rglVarString::vftable;
    if (local_200 != (char *)0x0) {
      FUN_18074b280();
    }
    local_200 = (char *)0x0;
    local_1f0 = local_1f0 & 0xffffffff00000000;
    local_208 = rglString_base::vftable;
    local_1e8 = rglVarString::vftable;
    if (local_1e0 != (char *)0x0) {
      FUN_18074b280();
    }
    local_1e0 = (char *)0x0;
    local_1d0 = local_1d0 & 0xffffffff00000000;
    local_1e8 = rglString_base::vftable;
  }
  local_238 = *(longlong **)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (local_238 != (longlong *)0x0) {
    (**(code **)(*local_238 + 0x38))();
  }
  return;
}




/* postfx_node_process3 @ 0x18047a9c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_node_process3(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  size_t _Count;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong *plVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  undefined1 auStack_2a8 [32];
  undefined4 local_288;
  char local_278 [8];
  undefined4 local_270 [2];
  undefined **local_268;
  undefined ***local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  longlong *local_248;
  undefined **local_240;
  longlong local_238;
  undefined4 local_230;
  ulonglong local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  longlong *local_210;
  undefined8 local_208;
  undefined **local_200;
  undefined ***local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [32];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  longlong *local_1a8;
  undefined ***local_1a0;
  int local_198;
  int local_194;
  undefined8 local_190;
  float fStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined **local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_160 [72];
  undefined **local_118;
  char *local_110;
  uint local_108;
  char local_100 [136];
  ulonglong local_78;
  
  local_208 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  local_118 = rglConstString<128>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 0xc;
  local_270[0] = param_4;
  strcpy_s(local_100,0x80,"postfxNode::");
  puVar8 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)param_1[3];
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (puVar8[lVar6] != '\0');
  iVar18 = (int)lVar6;
  if (0 < iVar18) {
    uVar9 = local_108 + iVar18;
    if (uVar9 < 0x7f) {
      memcpy(local_110 + local_108,puVar8,(longlong)(iVar18 + 1));
      local_108 = uVar9;
    }
  }
  plVar11 = (longlong *)0x0;
  pcVar7 = "";
  if (local_110 != (char *)0x0) {
    pcVar7 = local_110;
  }
  profile_format_label(local_278,pcVar7);
  puVar8 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)param_1[3];
  }
  local_1a0 = &local_178;
  local_178 = rglConstString<64>::vftable;
  local_170 = local_160;
  local_168 = 0;
  local_160[0] = 0;
  if (puVar8 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_178);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_178);
  }
  lVar6 = DAT_180d91cf0;
  if ((int)param_1[9] < 1) {
    lVar13 = param_1[0x85];
    plVar16 = plVar11;
    if (((lVar13 != 0) && (plVar17 = *(longlong **)(lVar13 + 0x1d8), plVar17 != (longlong *)0x0)) &&
       (plVar16 = plVar17, DAT_180d91cf0 != 0)) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    lVar13 = param_1[0x86];
    plVar17 = plVar11;
    if (((lVar13 != 0) && (plVar12 = *(longlong **)(lVar13 + 0x1d8), plVar12 != (longlong *)0x0)) &&
       (plVar17 = plVar12, lVar6 != 0)) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = param_1[0x87];
    plVar12 = plVar11;
    if (((lVar13 != 0) && (plVar14 = *(longlong **)(lVar13 + 0x1d8), plVar14 != (longlong *)0x0)) &&
       (plVar12 = plVar14, lVar6 != 0)) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = param_1[0x88];
    plVar14 = plVar11;
    if (((lVar13 != 0) && (plVar1 = *(longlong **)(lVar13 + 0x1d8), plVar1 != (longlong *)0x0)) &&
       (plVar14 = plVar1, lVar6 != 0)) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = param_1[0x89];
    if (((lVar13 != 0) && (plVar11 = *(longlong **)(lVar13 + 0x1e0), plVar11 != (longlong *)0x0)) &&
       (lVar6 != 0)) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,plVar16);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,plVar17);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,plVar12);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,plVar14);
    plVar16 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar16 + 0x70))(plVar16,*plVar11,2);
    }
    lVar6 = DAT_180d91cf8;
    plVar16[0x1082] = (longlong)plVar11;
    FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),4);
    fVar5 = DAT_180b26e1c;
    if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
      dVar19 = (double)param_1[0xb];
      dVar20 = (double)param_1[0xc];
    }
    else {
      dVar19 = (double)*(int *)(param_3 + 0x8590) * (double)param_1[0xb];
      dVar20 = (double)*(int *)(param_3 + 0x8594) * (double)param_1[0xc];
    }
    fStack_188 = (float)dVar19;
    uStack_184 = (float)dVar20;
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_190 = (undefined ***)
                CONCAT44((float)(int)*(float *)(param_3 + 0x16c34),
                         (float)(int)*(float *)(param_3 + 0x16c30));
    local_180 = 0;
    local_17c = 0x3f800000;
    plVar11 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar11 + 0x160))(plVar11,1,&local_190);
    iVar18 = 0;
    local_1a0 = (undefined ***)0x0;
    plVar11 = *(longlong **)(lVar6 + 0x8420);
    local_198 = (int)dVar19;
    local_194 = (int)dVar20;
    (**(code **)(*plVar11 + 0x168))(plVar11,1,&local_1a0);
    lVar13 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) =
         *(undefined8 *)(param_3 + 0x85a8);
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_3 + 0x85b0);
    fVar4 = DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / (float)dVar19;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c04) = fVar4 / (float)dVar20;
    dVar19 = DAT_180b27018;
    plVar11 = param_1 + 0x27;
    lVar6 = *plVar11;
    if (lVar6 == 0) {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           (float)(DAT_180b27018 / (double)param_1[0xb]);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) = (float)(dVar19 / (double)param_1[0xc]);
    }
    else {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           fVar5 / (float)*(ushort *)(lVar6 + 0x32c);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) =
           fVar5 / (float)*(ushort *)(lVar6 + 0x32e);
    }
    lVar6 = DAT_180d91d18;
    if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c98) =
           *(undefined4 *)(DAT_180d91d18 + 0x1304);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar6 + 0x12fc);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar6 + 0x1300);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar6 + 0x1308);
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar13 + 0x1cd8),*(undefined8 *)(lVar13 + 0x1c88),
                  *(longlong *)(lVar13 + 0x1cd8) + 0x1c00,0x230);
    local_1a0 = (undefined ***)0x0;
    local_288 = param_5;
    FUN_18022bca0(param_1,param_3,local_270,&local_1a0);
    local_190 = local_1a0;
    fStack_188 = (float)local_270[0];
    uStack_184._0_2_ = 4;
    local_268 = (undefined **)param_1[6];
    local_248 = (longlong *)0x0;
    local_240 = rglVarString::vftable;
    local_228 = 0;
    local_238 = 0;
    local_230 = 0;
    local_210 = (longlong *)0x0;
    uStack_258 = CONCAT26(uStack_184._2_2_,CONCAT24(4,local_270[0]));
    local_260 = local_1a0;
    local_250 = 2;
    local_220 = DAT_180a6f210;
    uStack_218 = DAT_180a6f218;
    uVar2 = *(undefined8 *)(param_1[6] + 0x15b8);
    local_1f8 = local_1a0;
    local_1e8 = 2;
    local_1e0 = 0;
    local_200 = local_268;
    uStack_1f0 = uStack_258;
    local_1a0 = &local_200;
    FUN_180722e70(local_1d8,&local_240);
    local_1b8 = local_220;
    uStack_1b0 = uStack_218;
    local_1a8 = local_210;
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x28))();
    }
    lVar6 = render_find_shader_from_sack(uVar2,param_3,&local_200,local_278);
    if (local_278[0] == '\0') {
      param_1[0x1f] = lVar6;
      *(undefined4 *)((longlong)param_1 + 0x134) = 3;
      *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(param_1[0x85] + 0x324);
      *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_1[0x86] + 0x324);
      *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)(param_1[0x87] + 0x324);
      iVar10 = iVar18;
      do {
        if (*plVar11 != 0) {
          local_288 = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),iVar10,*plVar11,0x10);
        }
        iVar10 = iVar10 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar10 < 0x10);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0x1f);
      lVar6 = DAT_180d91cf8;
      pcVar7 = "";
      if (local_110 != (char *)0x0) {
        pcVar7 = local_110;
      }
      if (pcVar7 != (char *)0x0) {
        _Count = strnlen(pcVar7,0x3f);
        strncpy((char *)(lVar6 + 0x1ce0),pcVar7,_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar6) = 0;
      }
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      if ((undefined **)*param_1 != rglHalf_res_velocity_and_depth_node::vftable) {
        (*(code *)((undefined **)*param_1)[5])(param_1);
      }
      lVar15 = 0x8a58;
      lVar13 = 0x8458;
      lVar6 = DAT_180d91cf8;
      do {
        if ((*(longlong *)((longlong)param_1 + lVar13 + -0x8320) != 0) &&
           (((lVar3 = *(longlong *)(lVar6 + 0x1cd8), *(longlong *)(lVar3 + lVar13) != 0 ||
             (*(int *)(lVar15 + -0x200 + lVar3) != -1)) || (*(int *)(lVar3 + lVar15) != 0x10)))) {
          local_1a0 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x40))
                    (*(longlong **)(lVar3 + 0x8420),iVar18,1,&local_1a0);
          *(undefined8 *)(lVar3 + lVar13) = 0;
          *(undefined4 *)(lVar15 + -0x200 + lVar3) = 0xffffffff;
          *(undefined4 *)(lVar3 + lVar15) = 0x10;
          *(int *)(lVar3 + 0x82d4) = *(int *)(lVar3 + 0x82d4) + 1;
          lVar6 = DAT_180d91cf8;
        }
        iVar18 = iVar18 + 1;
        lVar13 = lVar13 + 8;
        lVar15 = lVar15 + 4;
      } while (iVar18 < 0x10);
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83d8) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83e0) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83e8) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83f0) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),4);
    }
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    local_1a0 = &local_240;
    local_240 = rglVarString::vftable;
    if (local_238 != 0) {
      FUN_18074b280();
    }
    local_238 = 0;
    local_228 = local_228 & 0xffffffff00000000;
    local_240 = rglString_base::vftable;
    if (local_248 != (longlong *)0x0) {
      (**(code **)(*local_248 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_178);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_18047b390 @ 0x18047b390 */

void FUN_18047b390(longlong param_1,undefined8 param_2,longlong param_3)

{
  if (*(int *)(param_3 + 0x4e50) != 0) {
    *(undefined1 *)(param_1 + 0x130) = 7;
    FUN_18022a420();
    return;
  }
  return;
}




/* FUN_18047b3b0 @ 0x18047b3b0 */

void FUN_18047b3b0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x47c) * 4) = 0xffffffe8;
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x47c) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x478) * 8 + 0x450);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x450 + (longlong)(1 - *(int *)(param_1 + 0x478)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(int *)(param_1 + 0x478) = 1 - *(int *)(param_1 + 0x478);
  return;
}




/* FUN_18047b490 @ 0x18047b490 */

undefined8 * FUN_18047b490(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  FUN_18022e0e0();
  *param_1 = rglShadowmap_combine_fxnode::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x8a,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x8c,8,3,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 0x8f) = 0;
  *(undefined4 *)((longlong)param_1 + 0x47c) = 4;
  plVar1 = (longlong *)param_1[0x8b];
  param_1[0x8b] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8b];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8a];
  param_1[0x8a] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  return param_1;
}




/* FUN_18047b590 @ 0x18047b590 */

undefined8 * FUN_18047b590(undefined8 *param_1,uint param_2)

{
  *param_1 = rglShadowmap_combine_fxnode::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x8c,8,3,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 0x8a,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18047b620 @ 0x18047b620 */

longlong FUN_18047b620(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x488,8,3,0xfffffffffffffffe);
  lVar4 = FUN_18047b490(uVar3);
  FUN_18022ce20(lVar4,param_1);
  plVar6 = (longlong *)(lVar4 + 0x450);
  lVar5 = 2;
  do {
    plVar1 = *(longlong **)((param_1 - lVar4) + (longlong)plVar6);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar6 = (longlong *)(lVar4 + 0x460);
  lVar5 = 3;
  do {
    plVar1 = *(longlong **)((longlong)plVar6 + (param_1 - lVar4));
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined4 *)(lVar4 + 0x478) = *(undefined4 *)(param_1 + 0x478);
  *(undefined4 *)(lVar4 + 0x47c) = *(undefined4 *)(param_1 + 0x47c);
  *(undefined4 *)(lVar4 + 0x480) = *(undefined4 *)(param_1 + 0x480);
  return lVar4;
}




/* FUN_18047b760 @ 0x18047b760 */

void FUN_18047b760(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  lVar3 = DAT_180d91cf8;
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1ca8) = (float)*(int *)(param_1 + 0x480);
  if (*(longlong *)(param_3 + 0x16f00) != 0) {
    *(float *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1da0) =
         (float)*(ushort *)(*(longlong *)(param_3 + 0x16f00) + 0x32c);
  }
  plVar1 = *(longlong **)(param_1 + 0x468);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x470);
  *(longlong **)(param_1 + 0x470) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x460);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x468);
  *(longlong **)(param_1 + 0x468) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x148);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x460);
  *(longlong **)(param_1 + 0x460) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffe8;
  plVar1 = *(longlong **)(param_1 + 0x468);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x188);
  *(longlong **)(param_1 + 0x188) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_18022a420(param_1,param_2,param_3,param_4,param_5);
  *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) + 1;
  return;
}




/* postfx_ping_pong_rt_setup3 @ 0x18047b900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_ping_pong_rt_setup3(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined8 local_19c;
  undefined8 uStack_194;
  undefined1 local_18c;
  undefined8 local_18b;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_178 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  FUN_18022d1f0();
  local_19c = _DAT_180b281f0;
  uStack_194 = _UNK_180b281f8;
  local_18b = 1;
  local_18c = 0;
  local_17c = 0;
  local_1a8 = 1;
  local_1a0 = (undefined4)param_1[0xe];
  local_1a4 = 1;
  local_180 = *(undefined4 *)(param_2 + 0x1be4);
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_1b0 = (undefined4)(longlong)(double)param_1[0xb];
    local_1ac = (undefined4)(longlong)(double)param_1[0xc];
    if (param_1[0x8a] == 0) {
      local_c8 = rglConstString<128>::vftable;
      local_c0 = local_b0;
      local_b0[0] = '\0';
      local_b8 = 0xe;
      strcpy_s(local_b0,0x80,"ping_pong_rt_0");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_c8,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8a];
      param_1[0x8a] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1b8 != (longlong *)0x0) {
        (**(code **)(*local_1b8 + 0x38))();
      }
      local_c8 = rglString_base::vftable;
    }
    if (param_1[0x8b] == 0) {
      local_168 = rglConstString<128>::vftable;
      local_160 = local_150;
      local_150[0] = '\0';
      local_158 = 0xe;
      strcpy_s(local_150,0x80,"ping_pong_rt_1");
      plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_168,&local_1b0);
      lVar1 = *plVar2;
      *plVar2 = 0;
      local_1c8 = (longlong *)param_1[0x8b];
      param_1[0x8b] = lVar1;
      if (local_1c8 != (longlong *)0x0) {
        (**(code **)(*local_1c8 + 0x38))();
      }
      if (local_1c0 != (longlong *)0x0) {
        (**(code **)(*local_1c0 + 0x38))();
      }
      local_168 = rglString_base::vftable;
    }
  }
  else {
    local_1b0 = (undefined4)(longlong)((double)*(int *)(param_2 + 0x8590) * (double)param_1[0xb]);
    local_1ac = (undefined4)(longlong)((double)*(int *)(param_2 + 0x8594) * (double)param_1[0xc]);
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xe;
    strcpy_s(local_150,0x80,"ping_pong_rt_0");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_168,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8a];
    param_1[0x8a] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xe;
    strcpy_s(local_b0,0x80,"ping_pong_rt_1");
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_c8,&local_1b0);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_1c0 = (longlong *)param_1[0x8b];
    param_1[0x8b] = lVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
  }
  (**(code **)(*param_1 + 0x40))(param_1,0,0);
  local_1c8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  return;
}




/* postfx_vt_resolve_downsampled_setup @ 0x18047bcc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_vt_resolve_downsampled_setup(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  int local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined8 local_19c;
  undefined8 uStack_194;
  undefined8 local_18c;
  undefined1 local_184;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_178 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  FUN_18022d1f0();
  local_19c = _DAT_180b281f0;
  uStack_194 = _UNK_180b281f8;
  local_18c = 0x100;
  local_184 = 0;
  local_17c = 0;
  local_1a8 = 1;
  local_1a0 = 8;
  local_1a4 = 1;
  local_180 = *(undefined4 *)(param_2 + 0x1be4);
  iVar3 = (int)((float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8588) *
               *(float *)(param_2 + 0x8598));
  local_1b0 = 4;
  if (4 < iVar3) {
    local_1b0 = iVar3;
  }
  iVar3 = (int)((float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x858c) *
               *(float *)(param_2 + 0x859c));
  local_1ac = 4;
  if (4 < iVar3) {
    local_1ac = iVar3;
  }
  local_168 = rglConstString<128>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x18;
  strcpy_s(local_150,0x80,"vt_resolve_downsampled_0");
  plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_168,&local_1b0);
  lVar1 = *plVar2;
  *plVar2 = 0;
  local_1c8 = (longlong *)param_1[0x8b];
  param_1[0x8b] = lVar1;
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x38))();
  }
  local_168 = rglString_base::vftable;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = 0x18;
  strcpy_s(local_b0,0x80,"vt_resolve_downsampled_1");
  plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_c8,&local_1b0);
  lVar1 = *plVar2;
  *plVar2 = 0;
  local_1c8 = (longlong *)param_1[0x8c];
  param_1[0x8c] = lVar1;
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  local_c8 = rglString_base::vftable;
  local_168 = rglConstString<128>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x18;
  strcpy_s(local_150,0x80,"vt_resolve_downsampled_2");
  plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_168,&local_1b0);
  lVar1 = *plVar2;
  *plVar2 = 0;
  local_1c0 = (longlong *)param_1[0x8d];
  param_1[0x8d] = lVar1;
  if (local_1c0 != (longlong *)0x0) {
    (**(code **)(*local_1c0 + 0x38))();
  }
  if (local_1c8 != (longlong *)0x0) {
    (**(code **)(*local_1c8 + 0x38))();
  }
  local_168 = rglString_base::vftable;
  (**(code **)(*param_1 + 0x40))(param_1,0,0);
  local_1b8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  return;
}




/* FUN_18047bfd0 @ 0x18047bfd0 */

void FUN_18047bfd0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  
  plVar1 = *(longlong **)(param_1 + 0x458 + (longlong)*(int *)(param_1 + 0x450) * 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  iVar3 = *(int *)(param_1 + 0x450) + 1;
  *(int *)(param_1 + 0x450) =
       iVar3 + (iVar3 / 3 + (iVar3 >> 0x1f) +
               (int)(((longlong)iVar3 / 3 + ((longlong)iVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
  return;
}




/* postfx_node_external_injection @ 0x18047c060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_node_external_injection(longlong *param_1,undefined8 param_2,undefined ***param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  size_t _Count;
  char *pcVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 uVar15;
  longlong *plVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  undefined4 local_290;
  char local_288 [8];
  undefined ***local_280;
  undefined ***local_278;
  undefined4 uStack_270;
  undefined2 uStack_26c;
  undefined2 uStack_26a;
  undefined **local_268;
  undefined ***local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  longlong *local_248;
  undefined **local_240;
  longlong local_238;
  undefined4 local_230;
  ulonglong local_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  longlong *local_210;
  undefined8 local_208;
  undefined **local_200;
  undefined ***local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [32];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  longlong *local_1a8;
  undefined ***local_1a0;
  int local_198;
  int local_194;
  undefined8 local_190;
  float local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined **local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_160 [72];
  undefined **local_118;
  char *local_110;
  uint local_108;
  char local_100 [136];
  ulonglong local_78;
  
  local_208 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_278 = (undefined ***)CONCAT44(local_278._4_4_,param_4);
  plVar16 = (longlong *)0x0;
  uVar15 = 0;
  local_118 = rglConstString<128>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 0xc;
  local_280 = param_3;
  strcpy_s(local_100,0x80,"postfxNode::");
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)param_1[3];
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (puVar9[lVar6] != '\0');
  iVar5 = (int)lVar6;
  if (0 < iVar5) {
    uVar11 = iVar5 + local_108;
    if (uVar11 < 0x7f) {
      memcpy(local_110 + local_108,puVar9,(longlong)(iVar5 + 1));
      local_108 = uVar11;
    }
  }
  pcVar8 = "";
  if (local_110 != (char *)0x0) {
    pcVar8 = local_110;
  }
  profile_format_label(local_288,pcVar8);
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)param_1[3];
  }
  local_1a0 = &local_178;
  local_178 = rglConstString<64>::vftable;
  local_170 = local_160;
  local_168 = 0;
  local_160[0] = 0;
  if (puVar9 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_178);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_178);
  }
  lVar6 = DAT_180d91cf0;
  if ((int)param_1[9] < 1) {
    lVar13 = param_1[0x85];
    if ((lVar13 == 0) || (lVar14 = *(longlong *)(lVar13 + 0x1d8), lVar14 == 0)) {
      lVar14 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    lVar13 = param_1[0x89];
    plVar12 = plVar16;
    if ((lVar13 != 0) && (*(longlong *)(lVar13 + 0x1e0) != 0)) {
      if (lVar6 != 0) {
        *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
      }
      plVar12 = (longlong *)(*(longlong *)(lVar13 + 0x1e0) + 0x10);
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,lVar14);
    plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar12 != (longlong *)0x0) && (*plVar12 != 0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar12,4);
    }
    lVar6 = DAT_180d91cf8;
    plVar1[0x1082] = (longlong)plVar12;
    FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),1);
    fVar3 = DAT_180b26e1c;
    fVar18 = (float)*(ushort *)(param_1[0x85] + 0x32c);
    fVar19 = (float)*(ushort *)(param_1[0x85] + 0x32e);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_190 = 0;
    local_180 = 0;
    local_17c = 0x3f800000;
    plVar12 = *(longlong **)(lVar6 + 0x8420);
    local_188 = fVar18;
    local_184 = fVar19;
    (**(code **)(*plVar12 + 0x160))(plVar12,1,&local_190);
    local_1a0 = (undefined ***)0x0;
    plVar12 = *(longlong **)(lVar6 + 0x8420);
    local_198 = (int)fVar18;
    local_194 = (int)fVar19;
    (**(code **)(*plVar12 + 0x168))(plVar12,1,&local_1a0);
    if (*(char *)((longlong)param_1 + 0x4e) != '\0') {
      uVar10 = 3;
      if (param_1[0x89] == 0) {
        uVar10 = 1;
      }
      local_290 = 0;
      local_298 = 0;
      FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),uVar10,0,fVar3);
    }
    lVar13 = DAT_180d91cf8;
    *(undefined ***)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) = param_3[0x10b5];
    *(undefined ***)(*(longlong *)(lVar13 + 0x1cd8) + 0x1e18) = param_3[0x10b6];
    fVar2 = DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / fVar18;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c04) = fVar2 / fVar19;
    dVar4 = DAT_180b27018;
    plVar12 = param_1 + 0x27;
    lVar6 = *plVar12;
    if (lVar6 == 0) {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           (float)(DAT_180b27018 / (double)param_1[0xb]);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) = (float)(dVar4 / (double)param_1[0xc]);
    }
    else {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           fVar3 / (float)*(ushort *)(lVar6 + 0x32c);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) =
           fVar3 / (float)*(ushort *)(lVar6 + 0x32e);
    }
    lVar6 = DAT_180d91d18;
    if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c98) =
           *(undefined4 *)(DAT_180d91d18 + 0x1304);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar6 + 0x12fc);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar6 + 0x1300);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar6 + 0x1308);
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar13 + 0x1cd8),*(undefined8 *)(lVar13 + 0x1c88),
                  *(longlong *)(lVar13 + 0x1cd8) + 0x1c00,0x230);
    local_1a0 = (undefined ***)0x0;
    local_298 = param_5;
    FUN_18022bca0(param_1,param_3,&local_278,&local_1a0);
    local_278 = local_1a0;
    uStack_270 = 0;
    uStack_26c = 4;
    local_268 = (undefined **)param_1[6];
    local_248 = (longlong *)0x0;
    local_240 = rglVarString::vftable;
    local_228 = 0;
    local_238 = 0;
    local_230 = 0;
    local_210 = (longlong *)0x0;
    uStack_258 = CONCAT26(uStack_26a,0x400000000);
    local_260 = local_1a0;
    local_250 = 2;
    local_220 = (undefined4)DAT_180a6f210;
    uStack_21c = DAT_180a6f210._4_4_;
    uStack_218 = (undefined4)DAT_180a6f218;
    uStack_214 = DAT_180a6f218._4_4_;
    uVar10 = *(undefined8 *)(param_1[6] + 0x15b8);
    local_1f8 = local_1a0;
    local_1e8 = 2;
    local_1e0 = 0;
    local_200 = local_268;
    uStack_1f0 = uStack_258;
    local_1a0 = &local_200;
    FUN_180722e70(local_1d8,&local_240);
    local_1b8 = CONCAT44(uStack_21c,local_220);
    uStack_1b0 = CONCAT44(uStack_214,uStack_218);
    local_1a8 = local_210;
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x28))();
    }
    lVar6 = render_find_shader_from_sack(uVar10,param_3,&local_200,local_288);
    if (local_288[0] == '\0') {
      param_1[0x1f] = lVar6;
      *(undefined1 *)((longlong)param_1 + 0x132) = 0;
      *(undefined4 *)((longlong)param_1 + 0x134) = 1;
      *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(param_1[0x85] + 0x324);
      if (param_1[0x89] != 0) {
        uVar15 = *(undefined4 *)(param_1[0x89] + 0x324);
      }
      *(undefined4 *)(param_1 + 0x22) = uVar15;
      piVar17 = (int *)((longlong)param_1 + 0x74);
      do {
        if (*plVar12 != 0) {
          local_298 = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar16,*plVar12,0x10);
        }
        if (*piVar17 == -0x12) {
          lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar13 = *plVar12;
          if (lVar13 != 0) {
            *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
            lVar13 = lVar13 + 0x1a0;
          }
          if ((((*(longlong *)(lVar6 + 0x8560) != lVar13) || (*(int *)(lVar6 + 0x88dc) != -1)) ||
              (*(int *)(lVar6 + 0x8adc) != 0x10)) &&
             (((lVar13 == 0 || (*(longlong *)(lVar13 + 8) != 0)) ||
              (*(longlong *)(lVar13 + 0x10) != 0)))) {
            local_1a0 = (undefined ***)0x0;
            if (lVar13 != 0) {
              local_1a0 = *(undefined ****)(lVar13 + 0x10);
            }
            (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                      (*(longlong **)(lVar6 + 0x8420),0x21,1,&local_1a0);
            *(longlong *)(lVar6 + 0x8560) = lVar13;
            *(undefined4 *)(lVar6 + 0x88dc) = 0xffffffff;
            *(undefined4 *)(lVar6 + 0x8adc) = 0x10;
            *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
          }
        }
        uVar11 = (int)plVar16 + 1;
        plVar16 = (longlong *)(ulonglong)uVar11;
        piVar17 = piVar17 + 1;
        plVar12 = plVar12 + 1;
      } while ((int)uVar11 < 0x10);
      if (((int)param_1[4] == 0x19) &&
         (iVar5 = strcmp((char *)param_1[3],"external_screen_injection"), iVar5 == 0)) {
        uVar10 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        puVar7 = (undefined8 *)render_create_histogram_2(local_280[0x1d39],&local_278);
        local_298 = 0xffffffff;
        FUN_1802dfd60(uVar10,1,*puVar7);
        if (local_278 != (undefined ***)0x0) {
          (*(code *)(*local_278)[7])();
        }
      }
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0x1f);
      lVar6 = DAT_180d91cf8;
      pcVar8 = "";
      if (local_110 != (char *)0x0) {
        pcVar8 = local_110;
      }
      if (pcVar8 != (char *)0x0) {
        _Count = strnlen(pcVar8,0x3f);
        strncpy((char *)(lVar6 + 0x1ce0),pcVar8,_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar6) = 0;
      }
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      if ((undefined **)*param_1 != rglVt_resolve_node::vftable) {
        (*(code *)((undefined **)*param_1)[5])(param_1);
      }
      iVar5 = 0;
      lVar13 = 0x8a58;
      lVar6 = 0x8458;
      do {
        if ((*(longlong *)((longlong)param_1 + lVar6 + -0x8320) != 0) &&
           (((lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar14 + lVar6) != 0 ||
             (*(int *)(lVar13 + -0x200 + lVar14) != -1)) || (*(int *)(lVar14 + lVar13) != 0x10)))) {
          local_280 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar14 + 0x8420) + 0x40))
                    (*(longlong **)(lVar14 + 0x8420),iVar5,1,&local_280);
          *(undefined8 *)(lVar14 + lVar6) = 0;
          *(undefined4 *)(lVar13 + -0x200 + lVar14) = 0xffffffff;
          *(undefined4 *)(lVar14 + lVar13) = 0x10;
          *(int *)(lVar14 + 0x82d4) = *(int *)(lVar14 + 0x82d4) + 1;
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 8;
        lVar13 = lVar13 + 4;
      } while (iVar5 < 0x10);
    }
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    local_280 = &local_240;
    local_240 = rglVarString::vftable;
    if (local_238 != 0) {
      FUN_18074b280();
    }
    local_238 = 0;
    local_228 = local_228 & 0xffffffff00000000;
    local_240 = rglString_base::vftable;
    if (local_248 != (longlong *)0x0) {
      (**(code **)(*local_248 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_178);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_18047ca20 @ 0x18047ca20 */

void FUN_18047ca20(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x130) = 0xc;
  FUN_18022a420();
  return;
}




/* postfx_hi_z_setup @ 0x18047ca30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_hi_z_setup(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_168 [32];
  longlong *local_148;
  longlong *local_140;
  undefined8 local_138;
  undefined **local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 local_114 [8];
  undefined8 uStack_10c;
  undefined1 local_104;
  undefined8 local_103;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_138 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  *(double *)(param_1 + 0x58) = (double)*(int *)(param_2 + 0x8590);
  *(double *)(param_1 + 0x60) = (double)*(int *)(param_2 + 0x8594);
  FUN_18022d1f0();
  local_128 = rglConstString<64>::vftable;
  local_120 = local_114 + 4;
  local_114[4] = 0;
  local_118 = 0xb;
  strcpy_s(local_114 + 4,0x40,"postfx_hi_z");
  puVar4 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_140,&local_128);
  uVar1 = *puVar4;
  *puVar4 = 0;
  local_148 = *(longlong **)(param_1 + 0x450);
  *(undefined8 *)(param_1 + 0x450) = uVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_140 != (longlong *)0x0) {
    (**(code **)(*local_140 + 0x38))();
  }
  local_128 = rglString_base::vftable;
  iVar5 = (int)*(double *)(param_1 + 0x60);
  iVar7 = (int)*(double *)(param_1 + 0x58);
  if (iVar5 < iVar7) {
    iVar2 = 1;
    if (1 < iVar7) {
      iVar2 = iVar7;
    }
  }
  else {
    iVar2 = 1;
    if (1 < iVar5) {
      iVar2 = iVar5;
    }
  }
  auVar8._0_8_ = (double)log2((double)iVar2);
  lVar6 = (longlong)auVar8._0_8_;
  if ((lVar6 != -0x8000000000000000) && ((double)lVar6 != auVar8._0_8_)) {
    auVar8._8_8_ = auVar8._0_8_;
    uVar3 = movmskpd(0,auVar8);
    auVar8._0_8_ = (double)(longlong)(lVar6 - (ulonglong)(uVar3 & 1));
  }
  local_114 = (undefined1  [8])_DAT_180b281f0;
  uStack_10c = _UNK_180b281f8;
  local_103 = 1;
  local_104 = 0;
  local_f8 = 0xffffffff;
  local_f4 = 0;
  local_128 = (undefined **)
              CONCAT44((int)(longlong)*(double *)(param_1 + 0x60),
                       (int)(longlong)*(double *)(param_1 + 0x58));
  local_120 = (undefined1 *)CONCAT44((int)(auVar8._0_8_ + DAT_180b27018),1);
  local_118 = 0xe;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = 7;
  strcpy_s(local_b0,0x80,"hi_z_rt");
  puVar4 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_148,&local_c8,&local_128);
  uVar1 = *puVar4;
  *puVar4 = 0;
  local_140 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = uVar1;
  if (local_140 != (longlong *)0x0) {
    (**(code **)(*local_140 + 0x38))();
  }
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  return;
}




/* postfx_hiz_fxnode_setup @ 0x18047ccc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_hiz_fxnode_setup(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  size_t _Count;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1b8 [32];
  int local_198;
  char local_188 [4];
  int local_184;
  undefined ***local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  longlong *local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [32];
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong *local_b8;
  undefined8 local_b0;
  int iStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined8 local_a0;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  ulonglong local_88;
  
  local_118 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  *(undefined2 *)(param_1 + 0x100) = 0x101;
  *(undefined1 *)(param_1 + 0x103) = 1;
  uStack_a4 = 4;
  iVar11 = 0;
  iStack_a8 = 0;
  local_b0 = 0;
  local_178 = *(undefined8 *)(param_1 + 0x450);
  local_158 = (longlong *)0x0;
  local_150 = rglVarString::vftable;
  local_138 = 0;
  local_148 = 0;
  local_140 = 0;
  local_120 = (longlong *)0x0;
  uStack_168 = CONCAT26(uStack_a2,0x400000000);
  local_170 = 0;
  local_160 = 2;
  local_130 = (undefined4)DAT_180a6f210;
  uStack_12c = DAT_180a6f210._4_4_;
  uStack_128 = (undefined4)DAT_180a6f218;
  uStack_124 = DAT_180a6f218._4_4_;
  uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x450) + 0x15b8);
  local_180 = (undefined ***)&local_110;
  local_108 = 0;
  local_f8 = 2;
  local_f0 = 0;
  local_110 = local_178;
  uStack_100 = uStack_168;
  FUN_180722e70(local_e8,&local_150);
  local_c8 = CONCAT44(uStack_12c,local_130);
  uStack_c0 = CONCAT44(uStack_124,uStack_128);
  local_b8 = local_120;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x28))();
  }
  uVar7 = render_find_shader_from_sack(uVar7,param_3,&local_110,local_188);
  *(undefined8 *)(param_1 + 0x458) = uVar7;
  if (local_188[0] == '\0') {
    *(undefined8 *)(param_1 + 0xf8) = uVar7;
    lVar9 = DAT_180d91cf8;
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x428) + 0x35c);
    uVar12 = (uint)*(byte *)(*(longlong *)(param_1 + 0x428) + 0x335);
    if ((int)uVar1 < (int)uVar12) {
      uVar12 = uVar1;
    }
    local_180 = (undefined ***)CONCAT44(local_180._4_4_,(int)*(double *)(param_1 + 0x58));
    local_184 = (int)*(double *)(param_1 + 0x60);
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    fVar5 = DAT_180b26e1c;
    fVar4 = DAT_180b26c6c;
    if (0 < (int)uVar12) {
      do {
        plVar2 = *(longlong **)(lVar9 + 0x1cd8);
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x428) + 0x1d8);
        if (lVar3 == 0) {
          plVar10 = (longlong *)0x0;
        }
        else {
          if (DAT_180d91cf0 != 0) {
            *(longlong *)(*(longlong *)(param_1 + 0x428) + 0x340) =
                 (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          }
          plVar10 = (longlong *)((longlong)iVar11 * 0x10 + lVar3);
          if ((plVar10 != (longlong *)0x0) && (*plVar10 != 0)) {
            (**(code **)(*plVar2 + 0x70))(plVar2,*plVar10,1);
            lVar9 = DAT_180d91cf8;
          }
        }
        plVar2[0x107b] = (longlong)plVar10;
        FUN_1802e0a80(*(undefined8 *)(lVar9 + 0x1cd8),1);
        if (iVar11 == 0) {
          uVar7 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          uVar8 = render_create_auto_depth_stencil(param_3);
          local_198 = -1;
        }
        else {
          uVar7 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          local_198 = iVar11 + -1;
          uVar8 = *(undefined8 *)(param_1 + 0x428);
        }
        FUN_1802dfd60(uVar7,0,uVar8,0x10);
        iVar6 = (int)local_180;
        fVar13 = (float)(int)local_180;
        fVar14 = (float)local_184;
        lVar9 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        local_a0 = 0;
        local_90 = 0;
        local_8c = 0x3f800000;
        plVar2 = *(longlong **)(lVar9 + 0x8420);
        local_98 = fVar13;
        local_94 = fVar14;
        (**(code **)(*plVar2 + 0x160))(plVar2,1,&local_a0);
        uStack_a4 = (undefined2)local_184;
        uStack_a2 = (undefined2)((uint)local_184 >> 0x10);
        local_b0 = 0;
        iStack_a8 = iVar6;
        plVar2 = *(longlong **)(lVar9 + 0x8420);
        (**(code **)(*plVar2 + 0x168))(plVar2,1,&local_b0);
        lVar9 = DAT_180d91cf8;
        fVar13 = fVar5 / fVar13;
        *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) = fVar13 * fVar4;
        fVar14 = fVar5 / fVar14;
        *(float *)(*(longlong *)(lVar9 + 0x1cd8) + 0x1c04) = fVar14 * fVar4;
        *(float *)(*(longlong *)(lVar9 + 0x1cd8) + 0x1c08) = fVar13;
        *(float *)(*(longlong *)(lVar9 + 0x1cd8) + 0x1c0c) = fVar14;
        *(float *)(*(longlong *)(lVar9 + 0x1cd8) + 0x1c90) = (float)iVar11;
        gpu_device_lock_buffer_4(*(longlong *)(lVar9 + 0x1cd8),*(undefined8 *)(lVar9 + 0x1c88),
                      *(longlong *)(lVar9 + 0x1cd8) + 0x1c00,0x230);
        FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0xf8);
        lVar9 = DAT_180d91cf8;
        _Count = strnlen("hiz_fxnode",0x3f);
        strncpy((char *)(lVar9 + 0x1ce0),"hiz_fxnode",_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar9) = 0;
        FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
        iVar6 = 1;
        if (1 < (int)local_180 / 2) {
          iVar6 = (int)local_180 / 2;
        }
        local_180 = (undefined ***)CONCAT44(local_180._4_4_,iVar6);
        iVar6 = local_184 / 2;
        local_184 = 1;
        if (1 < iVar6) {
          local_184 = iVar6;
        }
        iVar11 = iVar11 + 1;
        lVar9 = DAT_180d91cf8;
      } while (iVar11 < (int)uVar12);
    }
  }
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  local_180 = &local_150;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  local_148 = 0;
  local_138 = local_138 & 0xffffffff00000000;
  local_150 = rglString_base::vftable;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  return;
}




/* postfx_convolve_shaders_setup @ 0x18047d1e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * postfx_convolve_shaders_setup(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_168 [32];
  longlong *local_148;
  longlong *local_140 [2];
  longlong *local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [24];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_120 = param_1;
  FUN_18022e0e0();
  *param_1 = rglPostfx_compute_node::vftable;
  *(undefined4 *)(param_1 + 0x8a) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x454) = param_3;
  *param_1 = rglConvolve_fxnode::vftable;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  local_118 = rglConstString<16>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 0xe;
  strcpy_s(local_100,0x10,"postfx_copy_cs");
  puVar2 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_140,&local_118,1);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_148 = (longlong *)param_1[0x8d];
  param_1[0x8d] = uVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_140[0] != (longlong *)0x0) {
    (**(code **)(*local_140[0] + 0x38))();
  }
  local_118 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x14;
  strcpy_s(local_d0,0x40,"postfx_convolve_x_cs");
  puVar2 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_130,&local_e8,1);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_148 = (longlong *)param_1[0x8b];
  param_1[0x8b] = uVar1;
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  if (local_130 != (longlong *)0x0) {
    (**(code **)(*local_130 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x14;
  strcpy_s(local_70,0x40,"postfx_convolve_y_cs");
  puVar2 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_148,&local_88,1);
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_140[0] = (longlong *)param_1[0x8c];
  param_1[0x8c] = uVar1;
  if (local_140[0] != (longlong *)0x0) {
    (**(code **)(*local_140[0] + 0x38))();
  }
  if (local_148 != (longlong *)0x0) {
    (**(code **)(*local_148 + 0x38))();
  }
  return param_1;
}




/* FUN_18047d470 @ 0x18047d470 */

void * FUN_18047d470(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x470) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x470) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x468) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x468) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x460) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x460) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x458) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x458) + 0x38))();
  }
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18047d510 @ 0x18047d510 */

void FUN_18047d510(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d91cf8;
  fVar1 = DAT_180b26c6c;
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) =
       DAT_180b26c6c / (float)*(int *)(param_1 + 0x478);
  *(float *)(*(longlong *)(lVar2 + 0x1cd8) + 0x1c04) = fVar1 / (float)*(int *)(param_1 + 0x47c);
  *param_2 = (float)*(int *)(param_1 + 0x478);
  *param_3 = (float)*(int *)(param_1 + 0x47c);
  return;
}




/* FUN_18047d580 @ 0x18047d580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18047d580(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  char *_Src;
  int iVar9;
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_188 [32];
  undefined1 local_168;
  undefined **local_158;
  char *local_150;
  int local_148;
  undefined8 local_140;
  longlong *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_124;
  undefined4 local_120;
  undefined8 local_11c;
  undefined8 uStack_114;
  undefined2 local_10c;
  undefined1 local_10a;
  undefined4 local_109;
  undefined2 local_105;
  undefined4 local_100;
  undefined1 local_fc;
  longlong *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  FUN_18022d1f0();
  fVar12 = (float)*(double *)(param_1 + 0x58);
  fVar13 = (float)*(double *)(param_1 + 0x60);
  if (*(char *)(param_1 + 0x4c) != '\0') {
    iVar2 = (int)((float)*(int *)(param_2 + 0x8590) * fVar12);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    fVar12 = (float)iVar2;
    iVar2 = (int)((float)*(int *)(param_2 + 0x8594) * fVar13);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    fVar13 = (float)iVar2;
  }
  fVar11 = DAT_180b2704c;
  if (*(int *)(DAT_180d91da8 + 0x850) == 0) {
    fVar11 = DAT_180b26e1c;
  }
  iVar2 = (int)(fVar11 * fVar12) + -1;
  iVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6;
  iVar9 = (iVar3 + 1) * 0x40;
  *(int *)(param_1 + 0x478) = iVar9;
  iVar2 = (int)(fVar11 * fVar13) + -1;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6;
  iVar8 = (iVar2 + 1) * 0x40;
  *(int *)(param_1 + 0x47c) = iVar8;
  *(int *)(param_1 + 0x480) = (int)((float)iVar9 * *(float *)(param_2 + 0x85a8));
  *(int *)(param_1 + 0x484) = (int)((float)iVar8 * *(float *)(param_2 + 0x85ac));
  if (iVar9 < iVar8) {
    iVar2 = iVar3;
  }
  iVar3 = (iVar2 + 1) * 0x40;
  iVar2 = 1;
  if (1 < iVar3) {
    iVar2 = iVar3;
  }
  auVar10._0_8_ = (double)log2((double)iVar2);
  lVar7 = (longlong)auVar10._0_8_;
  if ((lVar7 != -0x8000000000000000) && ((double)lVar7 != auVar10._0_8_)) {
    auVar10._8_8_ = auVar10._0_8_;
    uVar4 = movmskpd(0,auVar10);
    auVar10._0_8_ = (double)(longlong)(lVar7 - (ulonglong)(uVar4 & 1));
  }
  local_124 = 6;
  if ((int)(auVar10._0_8_ + DAT_180b27018) < 6) {
    local_124 = (int)(auVar10._0_8_ + DAT_180b27018);
  }
  local_128 = 1;
  local_11c = _DAT_180b281f0;
  uStack_114 = _UNK_180b281f8;
  local_10c = 0x100;
  local_109 = 0;
  local_105 = 0;
  local_fc = 0;
  local_130 = *(undefined4 *)(param_1 + 0x478);
  local_12c = *(undefined4 *)(param_1 + 0x47c);
  local_120 = 0x1f;
  local_10a = 1;
  local_100 = *(undefined4 *)(param_2 + 0x1be4);
  local_158 = rglVarString::vftable;
  local_140 = 0;
  local_150 = (char *)0x0;
  local_148 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_150 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_convolve_rt__180b0cb80._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_convolve_rt__180b0cb80._8_4_;
  pcVar5[0xc] = s_convolve_rt__180b0cb80[0xc];
  local_148 = 0xc;
  iVar2 = *(int *)(param_2 + 0x8530);
  local_140._0_4_ = uVar4;
  if (0 < iVar2) {
    iVar3 = iVar2 + 0xc;
    if ((iVar3 != 0) && (uVar4 < iVar2 + 0xdU)) {
      local_168 = 0x13;
      pcVar5 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar5,iVar2 + 0xdU,0x10);
      local_150 = pcVar5;
      local_140._0_4_ = FUN_18074b310(pcVar5);
      iVar2 = *(int *)(param_2 + 0x8530);
    }
    memcpy(pcVar5 + 0xc,*(void **)(param_2 + 0x8528),(longlong)(iVar2 + 1));
    local_148 = iVar3;
  }
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  _Src = "";
  if (pcVar5 != (char *)0x0) {
    _Src = pcVar5;
  }
  local_d8 = local_148;
  strcpy_s(local_d0,0x80,_Src);
  puVar6 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_f8,&local_e8,&local_130);
  uVar1 = *puVar6;
  *puVar6 = 0;
  local_138 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = uVar1;
  if (local_138 != (longlong *)0x0) {
    (**(code **)(*local_138 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_138 = *(longlong **)(param_1 + 0x470);
  *(undefined8 *)(param_1 + 0x470) = 0;
  if (local_138 != (longlong *)0x0) {
    (**(code **)(*local_138 + 0x38))();
  }
  local_158 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  return;
}




/* postfx_convolve_draw @ 0x18047d990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_convolve_draw(longlong *param_1,undefined8 param_2,longlong param_3,uint param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 *puVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_3b8 [32];
  longlong **local_398;
  undefined4 local_390;
  undefined8 local_388;
  char local_378 [8];
  longlong *local_370;
  uint local_368 [2];
  undefined ***local_360;
  longlong *local_358;
  uint uStack_350;
  undefined2 uStack_34c;
  undefined2 uStack_34a;
  uint local_348;
  longlong *local_340;
  ulonglong local_338;
  undefined4 local_330;
  undefined4 local_32c;
  int local_328;
  undefined4 uStack_324;
  undefined8 local_320;
  undefined4 local_318;
  undefined4 local_314;
  longlong *local_310;
  undefined4 local_308;
  undefined1 local_304;
  longlong local_2f8;
  longlong *local_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  longlong *local_2d8;
  undefined **local_2d0;
  longlong local_2c8;
  undefined4 local_2c0;
  ulonglong local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  longlong *local_2a0;
  longlong local_298;
  longlong *local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  longlong *local_278;
  undefined **local_270;
  longlong local_268;
  undefined4 local_260;
  ulonglong local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  longlong *local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined **local_228;
  longlong *local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined8 local_208;
  undefined1 local_200 [32];
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  longlong *local_1d0;
  undefined **local_1c8;
  longlong *local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined1 local_1a0 [32];
  undefined8 local_180;
  undefined8 uStack_178;
  longlong *local_170;
  undefined **local_168;
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  local_230 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  local_368[0] = param_4;
  profile_format_label(local_378,"rglConvolve_fxnode::draw");
  puVar8 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)param_1[3];
  }
  local_360 = &local_168;
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_158 = 0;
  local_150[0] = 0;
  if (puVar8 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_168);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_168);
  }
  *(undefined2 *)(param_1 + 0x20) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x103) = 1;
  uVar12 = *(uint *)(param_1[0x85] + 0x35c);
  uVar11 = (uint)*(byte *)(param_1[0x85] + 0x335);
  if ((int)uVar12 < (int)uVar11) {
    uVar11 = uVar12;
  }
  *(int *)(param_1 + 0x90) = (int)((float)(int)param_1[0x8f] * *(float *)(param_3 + 0x85a8));
  *(int *)((longlong)param_1 + 0x484) =
       (int)((float)*(int *)((longlong)param_1 + 0x47c) * *(float *)(param_3 + 0x85ac));
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
  plVar7 = (longlong *)param_1[0x8d];
  local_348 = uVar11;
  if (plVar7 != (longlong *)0x0) {
    local_370 = plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_370 = (longlong *)param_1[6];
  param_1[6] = (longlong)plVar7;
  if (local_370 != (longlong *)0x0) {
    (**(code **)(*local_370 + 0x38))();
  }
  local_388 = 0;
  local_390 = param_5;
  local_398 = (longlong **)CONCAT44(local_398._4_4_,param_4);
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454));
  plVar7 = (longlong *)param_1[0x8b];
  if (plVar7 != (longlong *)0x0) {
    local_370 = plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_370 = (longlong *)param_1[6];
  param_1[6] = (longlong)plVar7;
  if (local_370 != (longlong *)0x0) {
    (**(code **)(*local_370 + 0x38))();
  }
  local_370 = (longlong *)0x0;
  local_398 = (longlong **)CONCAT44(local_398._4_4_,param_5);
  FUN_18022bca0(param_1,param_3,local_368,&local_370);
  local_378[0] = '\x01';
  local_358 = local_370;
  uStack_350 = local_368[0];
  uStack_34c = 4;
  local_2f8 = param_1[0x8b];
  local_2d8 = (longlong *)0x0;
  local_2d0 = rglVarString::vftable;
  local_2b8 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2a0 = (longlong *)0x0;
  uStack_2e8 = CONCAT26(uStack_34a,CONCAT24(4,local_368[0]));
  local_2f0 = local_370;
  local_2e0 = 2;
  local_2b0 = DAT_180a6f210;
  uStack_2a8 = DAT_180a6f218;
  uVar1 = *(undefined8 *)(param_1[0x8b] + 0x15b8);
  local_360 = &local_228;
  local_220 = local_370;
  local_210 = 2;
  local_208 = 0;
  local_228 = (undefined **)local_2f8;
  uStack_218 = uStack_2e8;
  FUN_180722e70(local_200,&local_2d0);
  local_1e0 = local_2b0;
  uStack_1d8 = uStack_2a8;
  local_1d0 = local_2a0;
  if (local_2a0 != (longlong *)0x0) {
    (**(code **)(*local_2a0 + 0x28))();
  }
  lVar5 = render_find_shader_from_sack(uVar1,param_3,&local_228,local_378);
  if (local_378[0] == '\0') {
    if (local_2a0 != (longlong *)0x0) {
      (**(code **)(*local_2a0 + 0x38))();
    }
    local_360 = &local_2d0;
    local_2d0 = rglVarString::vftable;
    if (local_2c8 != 0) {
      FUN_18074b280();
    }
    local_2c8 = 0;
    local_2b8 = local_2b8 & 0xffffffff00000000;
    local_2d0 = rglString_base::vftable;
    if (local_2d8 != (longlong *)0x0) {
      (**(code **)(*local_2d8 + 0x38))();
    }
    plVar7 = (longlong *)param_1[0x8c];
    if (plVar7 != (longlong *)0x0) {
      local_370 = plVar7;
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    local_370 = (longlong *)param_1[6];
    param_1[6] = (longlong)plVar7;
    if (local_370 != (longlong *)0x0) {
      (**(code **)(*local_370 + 0x38))();
    }
    local_370 = (longlong *)0x0;
    local_398 = (longlong **)CONCAT44(local_398._4_4_,param_5);
    FUN_18022bca0(param_1,param_3,local_368,&local_370);
    local_378[0] = '\x01';
    local_358 = local_370;
    uStack_350 = local_368[0];
    uStack_34c = 4;
    local_298 = param_1[0x8c];
    local_278 = (longlong *)0x0;
    local_270 = rglVarString::vftable;
    local_258 = 0;
    local_268 = 0;
    local_260 = 0;
    local_240 = (longlong *)0x0;
    uStack_288 = CONCAT26(uStack_34a,CONCAT24(4,local_368[0]));
    local_290 = local_370;
    local_280 = 2;
    local_250 = DAT_180a6f210;
    uStack_248 = DAT_180a6f218;
    uVar1 = *(undefined8 *)(param_1[0x8c] + 0x15b8);
    local_360 = &local_1c8;
    local_1c0 = local_370;
    local_1b0 = 2;
    local_1a8 = 0;
    local_1c8 = (undefined **)local_298;
    uStack_1b8 = uStack_288;
    FUN_180722e70(local_1a0,&local_270);
    local_180 = local_250;
    uStack_178 = uStack_248;
    local_170 = local_240;
    if (local_240 != (longlong *)0x0) {
      (**(code **)(*local_240 + 0x28))();
    }
    lVar6 = render_find_shader_from_sack(uVar1,param_3,&local_1c8,local_378);
    if (local_378[0] == '\0') {
      if (local_240 != (longlong *)0x0) {
        (**(code **)(*local_240 + 0x38))();
      }
      local_360 = &local_270;
      local_270 = rglVarString::vftable;
      if (local_268 != 0) {
        FUN_18074b280();
      }
      local_268 = 0;
      local_258 = local_258 & 0xffffffff00000000;
      local_270 = rglString_base::vftable;
      if (local_278 != (longlong *)0x0) {
        (**(code **)(*local_278 + 0x38))();
      }
      local_330 = 1;
      local_32c = 1;
      local_320 = 0;
      local_370 = (longlong *)0x0;
      local_310 = (longlong *)0x0;
      local_304 = 0;
      lVar2 = param_1[0x85];
      local_314 = 0x1000001;
      local_338 = (ulonglong)
                  CONCAT24(*(ushort *)(lVar2 + 0x32e) >> 1,(uint)(*(ushort *)(lVar2 + 0x32c) >> 1));
      uVar12 = (uint)*(byte *)(lVar2 + 0x335);
      if ((int)*(uint *)(lVar2 + 0x35c) < (int)(uint)*(byte *)(lVar2 + 0x335)) {
        uVar12 = *(uint *)(lVar2 + 0x35c);
      }
      _local_328 = CONCAT44(*(undefined4 *)(lVar2 + 0x324),uVar12 - 1);
      local_318 = 0;
      local_308 = *(undefined4 *)(param_3 + 0x1be4);
      local_108 = rglConstString<128>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 0x10;
      strcpy_s(local_f0,0x80,"ssr_intermediate");
      local_398 = (longlong **)CONCAT71(local_398._1_7_,1);
      data_texture_pool_acquire(extraout_XMM0_Qa,&local_340,&local_108,&local_338);
      fVar4 = DAT_180b26e1c;
      fVar3 = DAT_180b26c6c;
      local_108 = rglString_base::vftable;
      iVar9 = 1;
      if (1 < (int)uVar11) {
        do {
          lVar2 = DAT_180d91cf8;
          bVar10 = (byte)iVar9;
          uVar12 = (uint)(*(ushort *)(param_1[0x85] + 0x32c) >> (bVar10 & 0x1f));
          local_368[0] = (uint)(*(ushort *)(param_1[0x85] + 0x32e) >> (bVar10 & 0x1f));
          *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) = fVar3 / (float)uVar12;
          *(float *)(*(longlong *)(lVar2 + 0x1cd8) + 0x1c04) = fVar3 / (float)local_368[0];
          *(float *)(*(longlong *)(lVar2 + 0x1cd8) + 0x1c08) =
               fVar4 / (float)(*(ushort *)(param_1[0x85] + 0x32c) >> (bVar10 - 1 & 0x1f));
          *(float *)(*(longlong *)(lVar2 + 0x1cd8) + 0x1c0c) =
               fVar4 / (float)(*(ushort *)(param_1[0x85] + 0x32e) >> (bVar10 - 1 & 0x1f));
          gpu_device_lock_buffer_4(*(longlong *)(lVar2 + 0x1cd8),*(undefined8 *)(lVar2 + 0x1c88),
                        *(longlong *)(lVar2 + 0x1cd8) + 0x1c00,0x230);
          lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar5 != 0) && (*(longlong *)(lVar2 + 0x82c0) != (longlong)**(int **)(lVar5 + 0x10)))
          {
            (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x228))
                      (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(*(int **)(lVar5 + 0x10) + 6),0
                       ,0);
            *(longlong *)(lVar2 + 0x82c0) = (longlong)**(int **)(lVar5 + 0x10);
          }
          iVar13 = iVar9 + -1;
          local_398._0_4_ = iVar13;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,param_1[0x85],0x20);
          local_390 = CONCAT31(local_390._1_3_,1);
          local_398 = (longlong **)CONCAT44(local_398._4_4_,iVar13);
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,1,local_340);
          plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar7 + 0x148))(plVar7,uVar12 + 0x7f >> 7,local_368[0],1);
          lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if (((*(longlong *)(lVar2 + 0x8458) != 0) || (*(int *)(lVar2 + 0x8858) != -1)) ||
             (*(int *)(lVar2 + 0x8a58) != 0x20)) {
            local_238 = 0;
            (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                      (*(longlong **)(lVar2 + 0x8420),0,1,&local_238);
            *(undefined8 *)(lVar2 + 0x8458) = 0;
            *(undefined4 *)(lVar2 + 0x8858) = 0xffffffff;
            *(undefined4 *)(lVar2 + 0x8a58) = 0x20;
            *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
          }
          local_370 = (longlong *)CONCAT44(local_370._4_4_,0xffffffff);
          local_358 = (longlong *)0x0;
          plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          local_398 = &local_370;
          (**(code **)(*plVar7 + 0x220))(plVar7,0,1,&local_358);
          lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar6 != 0) && (*(longlong *)(lVar2 + 0x82c0) != (longlong)**(int **)(lVar6 + 0x10)))
          {
            (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x228))
                      (*(longlong **)(lVar2 + 0x8420),*(undefined8 *)(*(int **)(lVar6 + 0x10) + 6),0
                       ,0);
            *(longlong *)(lVar2 + 0x82c0) = (longlong)**(int **)(lVar6 + 0x10);
          }
          local_398._0_4_ = iVar13;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,local_340,0x20);
          local_390 = CONCAT31(local_390._1_3_,1);
          local_398 = (longlong **)CONCAT44(local_398._4_4_,iVar9);
          FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,1,param_1[0x85]);
          plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar7 + 0x148))(plVar7,uVar12,local_368[0] + 0x7f >> 7,1);
          lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if (((*(longlong *)(lVar2 + 0x8458) != 0) || (*(int *)(lVar2 + 0x8858) != -1)) ||
             (*(int *)(lVar2 + 0x8a58) != 0x20)) {
            local_360 = (undefined ***)0x0;
            (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x218))
                      (*(longlong **)(lVar2 + 0x8420),0,1,&local_360);
            *(undefined8 *)(lVar2 + 0x8458) = 0;
            *(undefined4 *)(lVar2 + 0x8858) = 0xffffffff;
            *(undefined4 *)(lVar2 + 0x8a58) = 0x20;
            *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
          }
          local_370 = (longlong *)CONCAT44(local_370._4_4_,0xffffffff);
          local_358 = (longlong *)0x0;
          plVar7 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          local_398 = &local_370;
          (**(code **)(*plVar7 + 0x220))(plVar7,0,1,&local_358);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_348);
      }
      plVar7 = local_310;
      if (local_340 != (longlong *)0x0) {
        (**(code **)(*local_340 + 0x38))();
        plVar7 = local_310;
      }
    }
    else {
      if (local_240 != (longlong *)0x0) {
        (**(code **)(*local_240 + 0x38))();
      }
      local_360 = &local_270;
      local_270 = rglVarString::vftable;
      if (local_268 != 0) {
        FUN_18074b280();
      }
      local_268 = 0;
      local_258 = local_258 & 0xffffffff00000000;
      local_270 = rglString_base::vftable;
      plVar7 = local_278;
    }
  }
  else {
    if (local_2a0 != (longlong *)0x0) {
      (**(code **)(*local_2a0 + 0x38))();
    }
    local_360 = &local_2d0;
    local_2d0 = rglVarString::vftable;
    if (local_2c8 != 0) {
      FUN_18074b280();
    }
    local_2c8 = 0;
    local_2b8 = local_2b8 & 0xffffffff00000000;
    local_2d0 = rglString_base::vftable;
    plVar7 = local_2d8;
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))();
  }
  FUN_18030a520(&local_168);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_18047e580 @ 0x18047e580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18047e580(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_228 [32];
  undefined4 local_208;
  longlong *local_200;
  int local_1f8;
  int local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined1 local_1e4;
  undefined2 local_1e3;
  undefined1 local_1e1;
  undefined4 local_1e0;
  int local_1d8;
  int local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined8 local_1c4;
  undefined8 uStack_1bc;
  undefined1 local_1b4;
  undefined8 local_1b3;
  undefined4 local_1a8;
  undefined1 local_1a4;
  longlong *local_1a0;
  longlong *local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_190 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  local_208 = 0;
  FUN_18022d1f0();
  local_1d0 = 1;
  local_1cc = 1;
  local_1b3 = 1;
  local_1b4 = 0;
  local_1a4 = 0;
  local_1c8 = *(undefined4 *)(param_1 + 0x70);
  if (*(char *)(param_1 + 0x4c) != '\0') {
    local_1d8 = (int)(longlong)((double)*(int *)(param_2 + 0x8590) * *(double *)(param_1 + 0x58));
    if (local_1d8 < 1) {
      local_1d8 = 1;
    }
    local_1d4 = (int)(longlong)((double)*(int *)(param_2 + 0x8594) * *(double *)(param_1 + 0x60));
    if (local_1d4 < 1) {
      local_1d4 = 1;
    }
    local_1c4 = _DAT_180ae2660;
    uStack_1bc = _DAT_180ae2668;
    local_1a8 = *(undefined4 *)(param_2 + 0x1be4);
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    local_d8 = *(undefined4 *)(param_1 + 0x20);
    pcVar3 = "";
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      pcVar3 = *(char **)(param_1 + 0x18);
    }
    strcpy_s(local_d0,0x80,pcVar3);
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1a0,&local_e8,&local_1d8);
    local_208 = 1;
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_200 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = uVar1;
    if (local_200 != (longlong *)0x0) {
      (**(code **)(*local_200 + 0x38))();
    }
    local_208 = 0;
    if (local_1a0 != (longlong *)0x0) {
      (**(code **)(*local_1a0 + 0x38))();
    }
    local_1f0 = 1;
    local_1e3 = 0x101;
    local_1f8 = local_1d8;
    local_1f4 = local_1d4;
    local_1ec = 0x18;
    local_1e1 = 0;
    local_1e8 = DAT_180b26e1c;
    local_1e4 = 0;
    local_1e0 = *(undefined4 *)(param_2 + 0x1be4);
    local_188 = rglConstString<128>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = *(undefined4 *)(param_1 + 0x20);
    pcVar3 = "";
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      pcVar3 = *(char **)(param_1 + 0x18);
    }
    strcpy_s(local_170,0x80,pcVar3);
    puVar2 = (undefined8 *)depth_texture_pool_acquire(extraout_XMM0_Qa,&local_198,&local_188,&local_1f8);
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_200 = *(longlong **)(param_1 + 0x448);
    *(undefined8 *)(param_1 + 0x448) = uVar1;
    if (local_200 != (longlong *)0x0) {
      (**(code **)(*local_200 + 0x38))();
    }
    if (local_198 != (longlong *)0x0) {
      (**(code **)(*local_198 + 0x38))();
    }
  }
  return;
}




/* FUN_18047e820 @ 0x18047e820 */

void FUN_18047e820(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x4e) = 1;
  *(undefined2 *)(param_1 + 0x100) = 0x101;
  *(undefined4 *)(param_1 + 0x103) = 0x20700;
  *(undefined1 *)(param_1 + 0x107) = 1;
  FUN_18022a420();
  return;
}




/* postfx_screen_rt_setup3 @ 0x18047e850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_screen_rt_setup3(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *_Src;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined4 local_128;
  longlong *local_120;
  int local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined2 local_f4;
  byte local_f2;
  undefined2 local_f1;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined2 local_ed;
  int local_e8;
  undefined1 local_e4;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  FUN_18022d1f0();
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(uint *)(param_1 + 4);
  _Src = "";
  if ((char *)param_1[3] != (char *)0x0) {
    _Src = (char *)param_1[3];
  }
  strcpy_s(local_c0,0x80,_Src);
  uVar5 = (ulonglong)local_c8;
  uVar6 = local_c8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_d0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_c8 = uVar6;
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_2 + 0x8528);
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar7[lVar2] != '\0');
  iVar4 = (int)lVar2;
  if ((0 < iVar4) && (uVar6 = (int)uVar5 + iVar4, uVar6 < 0x7f)) {
    memcpy(local_d0 + uVar5,puVar7,(longlong)(iVar4 + 1));
    local_c8 = uVar6;
  }
  if (*(char *)((longlong)param_1 + 0x4d) == '\0') {
    iVar4 = (int)param_1[0x37];
    if (iVar4 == -1) {
      local_110 = 1;
      local_10c = 1;
      local_f4 = 0x100;
      local_f1 = 0;
      local_ed = 0;
      local_e4 = 0;
      local_108 = (undefined4)param_1[0xe];
      local_f2 = *(byte *)(param_1 + 10);
      uVar6 = (uint)local_f2;
      local_ee = local_f2 == 0;
      local_ef = 1;
      local_104 = _DAT_180ae2660;
      uStack_fc = _DAT_180ae2668;
      local_e8 = iVar4;
      if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
        local_118 = (int)(longlong)(double)param_1[0xb];
        local_114 = (int)(longlong)(double)param_1[0xc];
        if (param_1[0x85] != 0) {
          return;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_118,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_120,&local_d8,&local_118);
        local_128 = 2;
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
        local_128 = 0;
      }
      else {
        auVar8._0_4_ = (float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8590);
        iVar4 = (int)auVar8._0_4_;
        if (auVar8._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar9._4_4_ = auVar8._0_4_;
            auVar9._0_4_ = auVar8._0_4_;
            auVar9._8_8_ = 0;
            uVar6 = movmskps((uint)local_f2,auVar9);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar8._0_4_)) {
            auVar8._4_4_ = auVar8._0_4_;
            auVar8._8_8_ = 0;
            uVar6 = movmskps((uint)local_f2,auVar8);
            uVar6 = uVar6 & 1 ^ 1;
            auVar8._0_4_ = (float)(int)(iVar4 + uVar6);
          }
          auVar8._0_4_ = auVar8._0_4_ + DAT_180b267c8;
        }
        local_118 = (int)auVar8._0_4_;
        auVar10._0_4_ = (float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x8594);
        iVar4 = (int)auVar10._0_4_;
        if (auVar10._0_4_ <= 0.0) {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar11._4_4_ = auVar10._0_4_;
            auVar11._0_4_ = auVar10._0_4_;
            auVar11._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar11);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ - DAT_180b267c8;
        }
        else {
          if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar10._0_4_)) {
            auVar10._4_4_ = auVar10._0_4_;
            auVar10._8_8_ = 0;
            uVar6 = movmskps(uVar6,auVar10);
            auVar10._0_4_ = (float)(int)(iVar4 + (uVar6 & 1 ^ 1));
          }
          auVar10._0_4_ = auVar10._0_4_ + DAT_180b267c8;
        }
        local_114 = (int)auVar10._0_4_;
        if (local_118 < 1) {
          local_118 = 1;
        }
        if (local_114 < 1) {
          local_114 = 1;
        }
        (**(code **)(*param_1 + 8))(param_1,&local_118,param_2);
        uVar3 = render_texture_pool_acquire(DAT_180d91db8,&local_120,&local_d8,&local_118);
        local_128 = 1;
        smart_ptr_swap_release(param_1 + 0x85,uVar3);
        local_128 = 0;
      }
    }
    else {
      if (iVar4 == -3) {
        if (((int)param_1[0x3b] == 9) &&
           (iVar4 = strcmp((char *)param_1[0x3a],"screen_rt"), iVar4 == 0)) {
          uVar3 = render_create_screen_render_target(param_2);
          smart_ptr_assign_addref(param_1 + 0x85,uVar3);
          return;
        }
        puVar7 = &DAT_180a6d643;
        if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_1[3];
        }
        FUN_180722320("% node has wrong provided postfx name",puVar7);
        return;
      }
      if (iVar4 != -2) {
        return;
      }
      local_138 = *(undefined4 *)(param_2 + 0x1be4);
      uVar3 = FUN_18022da50();
      smart_ptr_swap_release(param_1 + 0x85,uVar3);
    }
  }
  else {
    plVar1 = *(longlong **)(param_2 + 0xe698);
    if (plVar1 != (longlong *)0x0) {
      local_120 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_120 = (longlong *)param_1[0x85];
    param_1[0x85] = (longlong)plVar1;
  }
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  return;
}




/* FUN_18047ec90 @ 0x18047ec90 */

void FUN_18047ec90(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_2 + 0x448);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x448);
  *(longlong **)(param_1 + 0x448) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined2 *)(param_1 + 0x100) = 0x101;
  *(undefined4 *)(param_1 + 0x103) = 0x200;
  *(undefined1 *)(param_1 + 0x107) = 1;
  *(undefined2 *)(param_1 + 0x4e) = 0x101;
  FUN_18022a420(param_1,param_2,param_3,param_4);
  return;
}




/* FUN_18047ed40 @ 0x18047ed40 */

void FUN_18047ed40(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x47c) * 4) = 0xffffffe8;
  *(undefined4 *)(param_1 + 0x74 + (longlong)*(int *)(param_1 + 0x478) * 4) = 0xffffffe8;
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x47c) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x480) * 8 + 0x458);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  lVar1 = param_1 + (longlong)*(int *)(param_1 + 0x478) * 8;
  plVar2 = *(longlong **)(param_1 + (longlong)*(int *)(param_1 + 0x480) * 8 + 0x468);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(lVar1 + 0x138);
  *(longlong **)(lVar1 + 0x138) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x458 + (longlong)(1 - *(int *)(param_1 + 0x480)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x468 + (longlong)(1 - *(int *)(param_1 + 0x480)) * 8);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x430);
  *(longlong **)(param_1 + 0x430) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(int *)(param_1 + 0x480) = 1 - *(int *)(param_1 + 0x480);
  return;
}




/* postfx_ssr_rt_setup @ 0x18047eed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_ssr_rt_setup(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auStack_348 [32];
  longlong *local_328;
  longlong *local_320;
  longlong *local_318;
  int local_310;
  int local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined8 local_2fc;
  undefined8 uStack_2f4;
  undefined2 local_2ec;
  undefined1 local_2ea;
  undefined4 local_2e9;
  undefined2 local_2e5;
  undefined4 local_2e0;
  undefined1 local_2dc;
  longlong *local_2d8;
  longlong *local_2d0;
  undefined8 local_2c8;
  undefined **local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char local_2a0 [136];
  undefined **local_218;
  char *local_210;
  undefined4 local_208;
  char local_200 [136];
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [136];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_2c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  FUN_18022d1f0();
  local_308 = 1;
  local_304 = 1;
  local_2fc = _DAT_180b281f0;
  uStack_2f4 = _UNK_180b281f8;
  local_2ec = 0x100;
  local_2e9 = 0;
  local_2e5 = 0;
  local_2dc = 0;
  local_300 = (undefined4)param_1[0xe];
  local_2ea = 1;
  local_2e0 = *(undefined4 *)(param_2 + 0x1be4);
  auVar7._0_4_ = DAT_180b2704c;
  if (*(int *)(DAT_180d91da8 + 0x850) == 0) {
    auVar7._0_4_ = DAT_180b26e1c;
  }
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_310 = (int)(longlong)((double)auVar7._0_4_ * (double)param_1[0xb]);
    local_30c = (int)(longlong)((double)auVar7._0_4_ * (double)param_1[0xc]);
    if (param_1[0x8b] == 0) {
      local_218 = rglConstString<128>::vftable;
      local_210 = local_200;
      local_200[0] = '\0';
      local_208 = 0x12;
      strcpy_s(local_200,0x80,"ssr_ping_pong_rt_0");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_318,&local_218,&local_310);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_328 = (longlong *)param_1[0x8b];
      param_1[0x8b] = lVar1;
      if (local_328 != (longlong *)0x0) {
        (**(code **)(*local_328 + 0x38))();
      }
      if (local_318 != (longlong *)0x0) {
        (**(code **)(*local_318 + 0x38))();
      }
      local_218 = rglString_base::vftable;
    }
    if (param_1[0x8c] == 0) {
      local_2b8 = rglConstString<128>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 0x12;
      strcpy_s(local_2a0,0x80,"ssr_ping_pong_rt_1");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_320,&local_2b8,&local_310);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_328 = (longlong *)param_1[0x8c];
      param_1[0x8c] = lVar1;
      if (local_328 != (longlong *)0x0) {
        (**(code **)(*local_328 + 0x38))();
      }
      if (local_320 != (longlong *)0x0) {
        (**(code **)(*local_320 + 0x38))();
      }
      local_2b8 = rglString_base::vftable;
    }
    if (param_1[0x8d] == 0) {
      local_300 = 0xc;
      local_178 = rglConstString<128>::vftable;
      local_170 = local_160;
      local_160[0] = '\0';
      local_168 = 0x13;
      strcpy_s(local_160,0x80,"ssr_velocity_length");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_2d0,&local_178,&local_310);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_328 = (longlong *)param_1[0x8d];
      param_1[0x8d] = lVar1;
      if (local_328 != (longlong *)0x0) {
        (**(code **)(*local_328 + 0x38))();
      }
      if (local_2d0 != (longlong *)0x0) {
        (**(code **)(*local_2d0 + 0x38))();
      }
      local_178 = rglString_base::vftable;
    }
    if (param_1[0x8e] == 0) {
      local_300 = 0xc;
      local_d8 = rglConstString<128>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0x13;
      strcpy_s(local_c0,0x80,"ssr_velocity_length");
      plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_2d8,&local_d8,&local_310);
      lVar1 = *plVar3;
      *plVar3 = 0;
      local_328 = (longlong *)param_1[0x8e];
      param_1[0x8e] = lVar1;
      if (local_328 != (longlong *)0x0) {
        (**(code **)(*local_328 + 0x38))();
      }
      if (local_2d8 != (longlong *)0x0) {
        (**(code **)(*local_2d8 + 0x38))();
      }
      local_d8 = rglString_base::vftable;
    }
  }
  else {
    auVar5._0_4_ = (float)(double)param_1[0xb] * (float)*(int *)(param_2 + 0x8590) * auVar7._0_4_;
    iVar4 = (int)auVar5._0_4_;
    if (auVar5._0_4_ <= 0.0) {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar5._0_4_)) {
        auVar6._4_4_ = auVar5._0_4_;
        auVar6._0_4_ = auVar5._0_4_;
        auVar6._8_8_ = 0;
        uVar2 = movmskps((int)DAT_180d91da8,auVar6);
        auVar5._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar5._0_4_ = auVar5._0_4_ - DAT_180b267c8;
    }
    else {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar5._0_4_)) {
        auVar5._4_4_ = auVar5._0_4_;
        auVar5._8_8_ = 0;
        uVar2 = movmskps((int)DAT_180d91da8,auVar5);
        auVar5._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar5._0_4_ = auVar5._0_4_ + DAT_180b267c8;
    }
    local_310 = (int)auVar5._0_4_;
    auVar7._0_4_ = (float)(double)param_1[0xc] * (float)*(int *)(param_2 + 0x8594) * auVar7._0_4_;
    iVar4 = (int)auVar7._0_4_;
    if (auVar7._0_4_ <= 0.0) {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar7._0_4_)) {
        auVar8._4_4_ = auVar7._0_4_;
        auVar8._0_4_ = auVar7._0_4_;
        auVar8._8_8_ = 0;
        uVar2 = movmskps(local_310,auVar8);
        auVar7._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar7._0_4_ = auVar7._0_4_ - DAT_180b267c8;
    }
    else {
      if ((iVar4 != -0x80000000) && ((float)iVar4 != auVar7._0_4_)) {
        auVar7._4_4_ = auVar7._0_4_;
        auVar7._8_8_ = 0;
        uVar2 = movmskps(local_310,auVar7);
        auVar7._0_4_ = (float)(int)(iVar4 + (uVar2 & 1 ^ 1));
      }
      auVar7._0_4_ = auVar7._0_4_ + DAT_180b267c8;
    }
    local_30c = (int)auVar7._0_4_;
    local_2b8 = rglConstString<128>::vftable;
    local_2b0 = local_2a0;
    local_2a0[0] = '\0';
    local_2a8 = 0x12;
    strcpy_s(local_2a0,0x80,"ssr_ping_pong_rt_0");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_318,&local_2b8,&local_310);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_320 = (longlong *)param_1[0x8b];
    param_1[0x8b] = lVar1;
    if (local_320 != (longlong *)0x0) {
      (**(code **)(*local_320 + 0x38))();
    }
    if (local_318 != (longlong *)0x0) {
      (**(code **)(*local_318 + 0x38))();
    }
    local_2b8 = rglString_base::vftable;
    local_218 = rglConstString<128>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 0x12;
    strcpy_s(local_200,0x80,"ssr_ping_pong_rt_1");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_328,&local_218,&local_310);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_320 = (longlong *)param_1[0x8c];
    param_1[0x8c] = lVar1;
    if (local_320 != (longlong *)0x0) {
      (**(code **)(*local_320 + 0x38))();
    }
    if (local_328 != (longlong *)0x0) {
      (**(code **)(*local_328 + 0x38))();
    }
    local_218 = rglString_base::vftable;
    local_300 = 0xc;
    local_2b8 = rglConstString<128>::vftable;
    local_2b0 = local_2a0;
    local_2a0[0] = '\0';
    local_2a8 = 0x13;
    strcpy_s(local_2a0,0x80,"ssr_velocity_length");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_320,&local_2b8,&local_310);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_318 = (longlong *)param_1[0x8d];
    param_1[0x8d] = lVar1;
    if (local_318 != (longlong *)0x0) {
      (**(code **)(*local_318 + 0x38))();
    }
    if (local_320 != (longlong *)0x0) {
      (**(code **)(*local_320 + 0x38))();
    }
    local_2b8 = rglString_base::vftable;
    local_218 = rglConstString<128>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 0x13;
    strcpy_s(local_200,0x80,"ssr_velocity_length");
    plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_318,&local_218,&local_310);
    lVar1 = *plVar3;
    *plVar3 = 0;
    local_328 = (longlong *)param_1[0x8e];
    param_1[0x8e] = lVar1;
    if (local_328 != (longlong *)0x0) {
      (**(code **)(*local_328 + 0x38))();
    }
    if (local_318 != (longlong *)0x0) {
      (**(code **)(*local_318 + 0x38))();
    }
    local_218 = rglString_base::vftable;
  }
  *(int *)((longlong)param_1 + 0x484) = local_310;
  *(int *)(param_1 + 0x91) = local_30c;
  (**(code **)(*param_1 + 0x40))(param_1,0,0);
  local_2d8 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_2d8 != (longlong *)0x0) {
    (**(code **)(*local_2d8 + 0x38))();
  }
  return;
}




/* FUN_18047f6c0 @ 0x18047f6c0 */

void FUN_18047f6c0(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_180d91cf8;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *param_2 = (float)*(int *)(param_1 + 0x484);
  *param_3 = (float)*(int *)(param_1 + 0x488);
  lVar4 = DAT_180d91d18;
  fVar2 = DAT_180b26c6c;
  *(float *)(lVar1 + 0x1c00) = DAT_180b26c6c / *param_2;
  *(float *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c04) = fVar2 / *param_3;
  if (*(char *)(lVar4 + 0x12f8) == '\x01') {
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c98) = *(undefined4 *)(lVar4 + 0x1304);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar4 + 0x12fc);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar4 + 0x1300);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar4 + 0x1308);
  }
  return;
}




/* FUN_18047f780 @ 0x18047f780 */

void FUN_18047f780(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (0 < (int)param_1[9]) {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
    return;
  }
  if (*(char *)((longlong)param_1 + 0x48c) != '\0') {
    lVar2 = *(longlong *)(param_1[0x8b] + 0x1d8);
    uVar1 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_1[0x8b] + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    FUN_1802dd790(uVar1,0,lVar2);
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,0,0,0);
    lVar2 = *(longlong *)(param_1[0x8c] + 0x1d8);
    uVar1 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_1[0x8c] + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    FUN_1802dd790(uVar1,0,lVar2);
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,0,0,0);
    *(undefined1 *)((longlong)param_1 + 0x48c) = 0;
  }
  lVar2 = DAT_180d91cf8;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83e0) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83f0) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83f8) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x8400) = 0;
  *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x8408) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar2 + 0x1cd8),7);
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454),param_4,
             param_5,0);
  return;
}




/* FUN_18047f9a0 @ 0x18047f9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18047f9a0(longlong param_1,uint *param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 *_Src;
  char *_Src_00;
  float fVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  *(undefined1 *)((longlong)param_2 + 0x26) = 1;
  FUN_18022d1f0(param_1,param_3);
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(uint *)(param_1 + 0x20);
  _Src_00 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src_00 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_c0,0x80,_Src_00);
  uVar3 = (ulonglong)local_c8;
  uVar4 = local_c8 + 1;
  if (uVar4 < 0x7f) {
    *(undefined2 *)(local_d0 + uVar3) = DAT_180adf678;
    uVar3 = (ulonglong)uVar4;
    local_c8 = uVar4;
  }
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 0x8528) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_3 + 0x8528);
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (_Src[lVar2] != '\0');
  iVar1 = (int)lVar2;
  if ((0 < iVar1) && ((uint)((int)uVar3 + iVar1) < 0x7f)) {
    memcpy(local_d0 + uVar3,_Src,(longlong)(iVar1 + 1));
  }
  fVar5 = DAT_180b2704c;
  if (*(int *)(DAT_180d91da8 + 0x850) == 0) {
    fVar5 = DAT_180b26e1c;
  }
  uVar4 = (uint)(longlong)((float)*param_2 * fVar5);
  *param_2 = uVar4;
  param_2[1] = (uint)(longlong)((float)param_2[1] * fVar5);
  *(uint *)(param_1 + 0x458) = uVar4;
  *(uint *)(param_1 + 0x45c) = param_2[1];
  return;
}




/* FUN_18047fb30 @ 0x18047fb30 */

void FUN_18047fb30(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = DAT_180d91cf8;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *param_2 = (float)*(int *)(param_1 + 0x458);
  *param_3 = (float)*(int *)(param_1 + 0x45c);
  lVar4 = DAT_180d91d18;
  fVar2 = DAT_180b26c6c;
  *(float *)(lVar1 + 0x1c00) = DAT_180b26c6c / *param_2;
  *(float *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c04) = fVar2 / *param_3;
  if (*(char *)(lVar4 + 0x12f8) == '\x01') {
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c98) = *(undefined4 *)(lVar4 + 0x1304);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar4 + 0x12fc);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar4 + 0x1300);
    *(undefined4 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar4 + 0x1308);
  }
  return;
}




/* FUN_18047fbf0 @ 0x18047fbf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_18047fbf0(longlong param_1,uint *param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 *_Src;
  char *_Src_00;
  float fVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  uint local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  *(undefined1 *)((longlong)param_2 + 0x26) = 1;
  FUN_18022d1f0(param_1,param_3);
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(uint *)(param_1 + 0x20);
  _Src_00 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src_00 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_c0,0x80,_Src_00);
  uVar3 = (ulonglong)local_c8;
  uVar4 = local_c8 + 1;
  if (uVar4 < 0x7f) {
    *(undefined2 *)(local_d0 + uVar3) = DAT_180adf678;
    uVar3 = (ulonglong)uVar4;
    local_c8 = uVar4;
  }
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 0x8528) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_3 + 0x8528);
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (_Src[lVar2] != '\0');
  iVar1 = (int)lVar2;
  if ((0 < iVar1) && ((uint)((int)uVar3 + iVar1) < 0x7f)) {
    memcpy(local_d0 + uVar3,_Src,(longlong)(iVar1 + 1));
  }
  fVar5 = DAT_180b2704c;
  if (*(int *)(DAT_180d91da8 + 0x850) == 0) {
    fVar5 = DAT_180b26e1c;
  }
  iVar1 = (int)((float)*param_2 * fVar5) + -1;
  uVar4 = (((int)((iVar1 >> 0x1f & 0x3fU) + iVar1) >> 6) + 1) * 0x40;
  *param_2 = uVar4;
  iVar1 = (int)((float)param_2[1] * fVar5) + -1;
  param_2[1] = (((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
  *(uint *)(param_1 + 0x450) = uVar4;
  *(uint *)(param_1 + 0x454) = param_2[1];
  return;
}




/* FUN_18047fda0 @ 0x18047fda0 */

void FUN_18047fda0(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  
  *param_2 = (float)*(int *)(param_1 + 0x450);
  lVar3 = DAT_180d91cf8;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *param_3 = (float)*(int *)(param_1 + 0x454);
  fVar2 = DAT_180b26c6c;
  *(float *)(lVar1 + 0x1c00) = DAT_180b26c6c / *param_2;
  *(float *)(*(longlong *)(lVar3 + 0x1cd8) + 0x1c04) = fVar2 / *param_3;
  return;
}




/* FUN_18047fe00 @ 0x18047fe00 */

void FUN_18047fe00(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  
  lVar1 = DAT_180d91cf8;
  if (0 < (int)param_1[9]) {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
    return;
  }
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83e0) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83f0) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83f8) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x8400) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x8408) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar1 + 0x1cd8),7);
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454),param_4,
             param_5,0);
  return;
}




/* FUN_18047ff00 @ 0x18047ff00 */

void * FUN_18047ff00(void *param_1,ulonglong param_2)

{
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18047ff50 @ 0x18047ff50 */

void FUN_18047ff50(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  longlong lVar6;
  
  lVar6 = DAT_180d91cf8;
  fVar5 = DAT_180b26c6c;
  uVar4 = *(undefined8 *)(param_1 + 0x484);
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
  uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
  lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(undefined8 *)(lVar3 + 0x1db0) = *(undefined8 *)(param_1 + 0x47c);
  *(undefined8 *)(lVar3 + 0x1db8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x494);
  *(undefined8 *)(lVar3 + 0x1dc0) = *(undefined8 *)(param_1 + 0x48c);
  *(undefined8 *)(lVar3 + 0x1dc8) = uVar4;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c00) = fVar5 / (float)uVar1;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c04) = fVar5 / (float)uVar2;
  fVar5 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c08) =
       DAT_180b26e1c / (float)*(uint *)(param_1 + 0x46c);
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c0c) = fVar5 / (float)*(uint *)(param_1 + 0x470);
  return;
}




/* postfx_supports_half @ 0x180480030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_supports_half(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *_Src;
  char *_Src_00;
  undefined1 auStack_188 [32];
  longlong *local_168;
  longlong *local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [8];
  undefined8 uStack_12c;
  undefined2 local_124;
  undefined1 local_122;
  undefined4 local_121;
  undefined2 local_11d;
  undefined4 local_118;
  undefined1 local_114;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  longlong lVar8;
  
  local_158 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  uVar1 = *(undefined4 *)(param_2 + 0x8588);
  *(undefined4 *)(param_1 + 0x458) = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x858c);
  *(undefined4 *)(param_1 + 0x45c) = uVar2;
  local_134 = (undefined1  [8])_DAT_180b281f0;
  uStack_12c = _UNK_180b281f8;
  local_124 = 0x100;
  local_121 = 0;
  local_11d = 0;
  local_118 = 0xffffffff;
  local_114 = 0;
  local_148 = (undefined **)CONCAT44(uVar2,uVar1);
  local_140 = (undefined1 *)0x100000001;
  local_138 = 0x1f;
  local_122 = 1;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(uint *)(param_1 + 0x20);
  _Src_00 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src_00 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_d0,0x80,_Src_00);
  uVar5 = (ulonglong)local_d8;
  uVar6 = local_d8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_e0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_d8 = uVar6;
  }
  lVar7 = -1;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_2 + 0x8528);
  }
  do {
    lVar8 = lVar7;
    lVar7 = lVar8 + 1;
  } while (_Src[lVar7] != '\0');
  if ((0 < (int)lVar7) && (uVar6 = (int)uVar5 + (int)lVar7, uVar6 < 0x7f)) {
    memcpy(local_e0 + uVar5,_Src,(longlong)((int)lVar8 + 2));
    local_d8 = uVar6;
  }
  puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_160,&local_e8,&local_148);
  uVar4 = *puVar3;
  *puVar3 = 0;
  local_168 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = uVar4;
  if (local_168 != (longlong *)0x0) {
    (**(code **)(*local_168 + 0x38))();
  }
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x38))();
  }
  *(int *)(param_1 + 0x474) =
       (int)(longlong)((double)*(int *)(param_2 + 0x8588) * *(double *)(param_1 + 0x58));
  *(int *)(param_1 + 0x478) =
       (int)(longlong)((double)*(int *)(param_2 + 0x858c) * *(double *)(param_1 + 0x60));
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  local_148 = rglConstString<64>::vftable;
  local_140 = local_134 + 4;
  local_134[4] = 0;
  local_138 = 0xd;
  strcpy_s(local_134 + 4,0x40,"supports_half");
  uVar4 = shader_parse_flag(uVar4,&local_148,1);
  *(undefined8 *)(param_1 + 0x4a0) = uVar4;
  return;
}




/* postfx_cas_draw @ 0x1804802c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_cas_draw(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined4 local_130;
  longlong local_128;
  undefined ***local_118;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined1 local_108 [32];
  undefined8 local_e8;
  undefined **local_d8;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [72];
  ulonglong local_78;
  
  local_e8 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  profile_format_label(local_110,"rglCas_fxnode::draw");
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)param_1[3];
  }
  local_118 = &local_d8;
  lVar7 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c8 = 0;
  local_c0[0] = 0;
  if (puVar9 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_d8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_d8);
  }
  if ((int)param_1[9] < 1) {
    *(int *)((longlong)param_1 + 0x46c) =
         (int)(longlong)((double)(int)*(float *)(param_3 + 0x16c38) * (double)param_1[0xb]);
    *(int *)(param_1 + 0x8e) =
         (int)(longlong)((double)(int)*(float *)(param_3 + 0x16c3c) * (double)param_1[0xc]);
    (**(code **)(*param_1 + 0x10))(param_1,local_108,local_10c);
    lVar3 = DAT_180d91cf8;
    fVar13 = *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1d74);
    if (*(int *)((longlong)param_1 + 0x49c) == 1) {
      uVar8 = *(uint *)(param_1 + 0x8e);
      uVar10 = *(uint *)((longlong)param_1 + 0x474);
      uVar1 = *(uint *)(param_1 + 0x8f);
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x8e);
      uVar10 = *(uint *)((longlong)param_1 + 0x46c);
      uVar1 = uVar8;
    }
    *(float *)(param_1 + 0x8d) = fVar13;
    fVar5 = DAT_180b26e1c;
    fVar12 = (float)*(uint *)((longlong)param_1 + 0x46c);
    fVar11 = DAT_180b26e1c / (float)uVar10;
    *(float *)((longlong)param_1 + 0x47c) = fVar11 * fVar12;
    *(float *)(param_1 + 0x90) = (fVar5 / (float)uVar1) * (float)uVar8;
    fVar4 = DAT_180b26c6c;
    *(float *)((longlong)param_1 + 0x484) = fVar12 * DAT_180b26c6c * fVar11 - DAT_180b26c6c;
    *(float *)(param_1 + 0x91) = (float)uVar8 * fVar4 * (fVar5 / (float)uVar1) - fVar4;
    fVar6 = DAT_180b2721c;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    if (fVar5 <= fVar13) {
      fVar13 = fVar5;
    }
    fVar13 = DAT_180b27698 / ((DAT_180b2721c - fVar13 * DAT_180b2721c) + fVar13 * DAT_180b271b8);
    *(float *)((longlong)param_1 + 0x48c) = fVar13;
    *(uint *)(param_1 + 0x92) =
         (((uint)fVar13 & 0x7fffff) >> ((&DAT_180b0cc60)[(uint)fVar13 >> 0x17] & 0x1f)) +
         (uint)*(ushort *)(&DAT_180b0ce60 + (ulonglong)((uint)fVar13 >> 0x17) * 2);
    fVar11 = fVar12 * fVar6 * fVar11;
    local_118 = (undefined ***)CONCAT44(local_118._4_4_,fVar11);
    *(float *)((longlong)param_1 + 0x494) = fVar11;
    *(undefined4 *)(param_1 + 0x93) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x83e0) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x83e8) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x83f0) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x83f8) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x8400) = 0;
    *(undefined8 *)(*(longlong *)(lVar3 + 0x1cd8) + 0x8408) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar3 + 0x1cd8),7);
    lVar3 = param_1[0x8b];
    iVar2 = *(int *)((longlong)param_1 + 0x45c);
    *(float *)(param_3 + 0x16c30) = (float)(int)*(float *)(param_3 + 0x16c30);
    *(float *)(param_3 + 0x16c34) = (float)(int)*(float *)(param_3 + 0x16c34);
    *(float *)(param_3 + 0x16c38) = (float)(int)lVar3;
    *(float *)(param_3 + 0x16c3c) = (float)iVar2;
    *(ulonglong *)(param_3 + 0x16c40) = (ulonglong)(uint)fVar5 << 0x20;
    if (*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xca +
                 *(longlong *)(DAT_180d91cf8 + 0x1d20)) != '\0') {
      lVar7 = param_1[0x94];
    }
    local_130 = param_5;
    local_138 = param_4;
    local_128 = lVar7;
    (**(code **)(*param_1 + 0x50))(param_1,param_3,0x10);
    *(undefined1 **)(param_3 + 0x8598) = &DAT_3f8000003f800000;
    *(undefined1 **)(param_3 + 0x85a0) = &DAT_3f8000003f800000;
    lVar7 = DAT_180d91cf8;
    *(undefined1 **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1790) = &DAT_3f8000003f800000;
    local_118 = (undefined ***)&DAT_3f8000003f800000;
    *(undefined1 **)(*(longlong *)(lVar7 + 0x1cd8) + 0x17c0) = &DAT_3f8000003f800000;
    lVar7 = render_create_screen_render_target(param_3);
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17c8) =
         fVar4 / (float)*(ushort *)(lVar7 + 0x32c);
    lVar7 = render_create_screen_render_target(param_3);
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17cc) =
         fVar4 / (float)*(ushort *)(lVar7 + 0x32e);
    (**(code **)(*param_1 + 0x10))(param_1,local_108,local_10c);
    gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c70),
                  *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1100,0x6e0);
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_d8);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_180480840 @ 0x180480840 */

void * FUN_180480840(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x458) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x458) + 0x38))();
  }
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804808a0 @ 0x1804808a0 */

void FUN_1804808a0(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  longlong lVar6;
  
  lVar6 = DAT_180d91cf8;
  fVar5 = DAT_180b26c6c;
  uVar4 = *(undefined8 *)(param_1 + 0x490);
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
  uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
  lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(undefined8 *)(lVar3 + 0x1dd0) = *(undefined8 *)(param_1 + 0x488);
  *(undefined8 *)(lVar3 + 0x1dd8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x4a0);
  *(undefined8 *)(lVar3 + 0x1de0) = *(undefined8 *)(param_1 + 0x498);
  *(undefined8 *)(lVar3 + 0x1de8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x4b0);
  *(undefined8 *)(lVar3 + 0x1df0) = *(undefined8 *)(param_1 + 0x4a8);
  *(undefined8 *)(lVar3 + 0x1df8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x4c0);
  *(undefined8 *)(lVar3 + 0x1e00) = *(undefined8 *)(param_1 + 0x4b8);
  *(undefined8 *)(lVar3 + 0x1e08) = uVar4;
  *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1e20) = *(undefined8 *)(param_1 + 0x4c8);
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c00) = fVar5 / (float)uVar1;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c04) = fVar5 / (float)uVar2;
  fVar5 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c08) =
       DAT_180b26e1c / (float)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c0c) =
       fVar5 / (float)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
  return;
}




/* postfx_supports_half2 @ 0x1804809d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_supports_half2(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *_Src;
  char *_Src_00;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  longlong *local_160;
  longlong *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [8];
  undefined8 uStack_12c;
  undefined2 local_124;
  undefined1 local_122;
  undefined4 local_121;
  undefined2 local_11d;
  undefined4 local_118;
  undefined1 local_114;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  longlong lVar8;
  
  local_150 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x8588);
  *(undefined4 *)(param_1 + 0x460) = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x858c);
  *(undefined4 *)(param_1 + 0x464) = uVar2;
  local_134 = (undefined1  [8])_DAT_180b281f0;
  uStack_12c = _UNK_180b281f8;
  local_124 = 0x100;
  local_121 = 0;
  local_11d = 0;
  local_118 = 0xffffffff;
  local_114 = 0;
  local_148 = (undefined **)CONCAT44(uVar2,uVar1);
  local_140 = (undefined1 *)0x100000001;
  local_138 = 0x1f;
  local_122 = 1;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(uint *)(param_1 + 0x20);
  _Src_00 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src_00 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_d0,0x80,_Src_00);
  uVar5 = (ulonglong)local_d8;
  uVar6 = local_d8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_e0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_d8 = uVar6;
  }
  lVar7 = -1;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_2 + 0x8528);
  }
  do {
    lVar8 = lVar7;
    lVar7 = lVar8 + 1;
  } while (_Src[lVar7] != '\0');
  if ((0 < (int)lVar7) && (uVar6 = (int)uVar5 + (int)lVar7, uVar6 < 0x7f)) {
    memcpy(local_e0 + uVar5,_Src,(longlong)((int)lVar8 + 2));
    local_d8 = uVar6;
  }
  puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_158,&local_e8,&local_148);
  local_168 = 1;
  uVar4 = *puVar3;
  *puVar3 = 0;
  local_160 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = uVar4;
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x38))();
  }
  local_168 = 0;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  *(int *)(param_1 + 0x480) =
       (int)(longlong)((double)*(int *)(param_2 + 0x8588) * *(double *)(param_1 + 0x58));
  *(int *)(param_1 + 0x484) =
       (int)(longlong)((double)*(int *)(param_2 + 0x858c) * *(double *)(param_1 + 0x60));
  *(int *)(param_1 + 0x478) =
       (int)(longlong)((double)*(int *)(param_2 + 0x8590) * *(double *)(param_1 + 0x58));
  *(int *)(param_1 + 0x47c) =
       (int)(longlong)((double)*(int *)(param_2 + 0x8594) * *(double *)(param_1 + 0x60));
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  local_148 = rglConstString<64>::vftable;
  local_140 = local_134 + 4;
  local_134[4] = 0;
  local_138 = 0xd;
  strcpy_s(local_134 + 4,0x40,"supports_half");
  uVar4 = shader_parse_flag(uVar4,&local_148,1);
  *(undefined8 *)(param_1 + 0x4d0) = uVar4;
  return;
}




/* postfx_fsr_upsample_draw @ 0x180480cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_fsr_upsample_draw(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  longlong lVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_148 [32];
  undefined4 local_128;
  undefined4 local_120;
  longlong local_118;
  undefined ***local_108;
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [32];
  undefined8 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [72];
  ulonglong local_68;
  
  local_d8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  profile_format_label(local_100,"rglFsr_upsample_node::draw");
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[3];
  }
  local_108 = &local_c8;
  lVar6 = 0;
  local_c8 = rglConstString<64>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = 0;
  if (puVar7 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_c8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_c8);
  }
  if ((int)param_1[9] < 1) {
    *(int *)(param_1 + 0x8e) =
         (int)(longlong)((double)(int)*(float *)(param_3 + 0x16c38) * (double)param_1[0xb]);
    *(int *)((longlong)param_1 + 0x474) =
         (int)(longlong)((double)(int)*(float *)(param_3 + 0x16c3c) * (double)param_1[0xc]);
    (**(code **)(*param_1 + 0x10))(param_1,local_f8,local_fc);
    fVar4 = DAT_180b26e1c;
    fVar9 = (float)*(uint *)(param_1 + 0x8e);
    fVar10 = (float)*(uint *)((longlong)param_1 + 0x474);
    fVar11 = DAT_180b26e1c / (float)*(uint *)(param_1 + 0x8f);
    *(float *)(param_1 + 0x99) = fVar11 * fVar9 - fVar11;
    fVar12 = fVar4 / (float)*(uint *)((longlong)param_1 + 0x47c);
    *(float *)((longlong)param_1 + 0x4cc) = fVar12 * fVar10 - fVar12;
    *(float *)(param_1 + 0x91) = (fVar4 / (float)*(uint *)(param_1 + 0x90)) * fVar9;
    fVar8 = fVar4 / (float)*(uint *)((longlong)param_1 + 0x484);
    *(float *)((longlong)param_1 + 0x48c) = fVar8 * fVar10;
    fVar3 = DAT_180b26c6c;
    *(float *)(param_1 + 0x92) =
         fVar9 * DAT_180b26c6c * (fVar4 / (float)*(uint *)(param_1 + 0x90)) - DAT_180b26c6c;
    *(float *)((longlong)param_1 + 0x494) = fVar10 * fVar3 * fVar8 - fVar3;
    *(float *)(param_1 + 0x93) = fVar11;
    *(float *)((longlong)param_1 + 0x49c) = fVar12;
    *(float *)(param_1 + 0x94) = fVar11;
    *(uint *)((longlong)param_1 + 0x4a4) = (uint)fVar12 ^ DAT_180b28980;
    *(uint *)(param_1 + 0x95) = (uint)fVar11 ^ DAT_180b28980;
    *(float *)((longlong)param_1 + 0x4ac) = fVar12 + fVar12;
    *(float *)(param_1 + 0x96) = fVar11;
    *(float *)((longlong)param_1 + 0x4b4) = fVar12 + fVar12;
    *(undefined4 *)(param_1 + 0x97) = 0;
    local_108 = (undefined ***)CONCAT44(local_108._4_4_,fVar12 * DAT_180b2716c);
    *(float *)((longlong)param_1 + 0x4bc) = fVar12 * DAT_180b2716c;
    param_1[0x98] = 0;
    lVar2 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83e0) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83e8) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83f0) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x83f8) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x8400) = 0;
    *(undefined8 *)(*(longlong *)(lVar2 + 0x1cd8) + 0x8408) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar2 + 0x1cd8),7);
    lVar2 = param_1[0x8c];
    iVar1 = *(int *)((longlong)param_1 + 0x464);
    *(float *)(param_3 + 0x16c30) = (float)(int)*(float *)(param_3 + 0x16c30);
    *(float *)(param_3 + 0x16c34) = (float)(int)*(float *)(param_3 + 0x16c34);
    *(float *)(param_3 + 0x16c38) = (float)(int)lVar2;
    *(float *)(param_3 + 0x16c3c) = (float)iVar1;
    *(ulonglong *)(param_3 + 0x16c40) = (ulonglong)(uint)fVar4 << 0x20;
    if (*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xca +
                 *(longlong *)(DAT_180d91cf8 + 0x1d20)) != '\0') {
      lVar6 = param_1[0x9a];
    }
    local_120 = param_5;
    local_128 = param_4;
    local_118 = lVar6;
    (**(code **)(*param_1 + 0x50))(param_1,param_3,0x10);
    *(undefined1 **)(param_3 + 0x8598) = &DAT_3f8000003f800000;
    *(undefined1 **)(param_3 + 0x85a0) = &DAT_3f8000003f800000;
    *(undefined1 **)(param_3 + 0x85a8) = &DAT_3f8000003f800000;
    *(undefined1 **)(param_3 + 0x85b0) = &DAT_3f8000003f800000;
    lVar6 = DAT_180d91cf8;
    *(undefined1 **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1790) = &DAT_3f8000003f800000;
    local_108 = (undefined ***)&DAT_3f8000003f800000;
    *(undefined1 **)(*(longlong *)(lVar6 + 0x1cd8) + 0x17c0) = &DAT_3f8000003f800000;
    lVar6 = render_create_screen_render_target(param_3);
    dVar5 = DAT_180b26fb8;
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17c8) =
         (float)(DAT_180b26fb8 / (double)*(ushort *)(lVar6 + 0x32c));
    lVar6 = render_create_screen_render_target(param_3);
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x17cc) =
         (float)(dVar5 / (double)*(ushort *)(lVar6 + 0x32e));
    (**(code **)(*param_1 + 0x10))(param_1,local_f8,local_fc);
    gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c70),
                  *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1100,0x6e0);
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_c8);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_180481290 @ 0x180481290 */

void * FUN_180481290(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x458) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x458) + 0x38))();
  }
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804812f0 @ 0x1804812f0 */

void FUN_1804812f0(longlong param_1)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  longlong lVar6;
  
  lVar6 = DAT_180d91cf8;
  fVar5 = DAT_180b26c6c;
  uVar4 = *(undefined8 *)(param_1 + 0x47c);
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
  uVar2 = *(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
  lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(undefined8 *)(lVar3 + 0x1dd0) = *(undefined8 *)(param_1 + 0x474);
  *(undefined8 *)(lVar3 + 0x1dd8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x48c);
  *(undefined8 *)(lVar3 + 0x1de0) = *(undefined8 *)(param_1 + 0x484);
  *(undefined8 *)(lVar3 + 0x1de8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x49c);
  *(undefined8 *)(lVar3 + 0x1df0) = *(undefined8 *)(param_1 + 0x494);
  *(undefined8 *)(lVar3 + 0x1df8) = uVar4;
  lVar3 = *(longlong *)(lVar6 + 0x1cd8);
  uVar4 = *(undefined8 *)(param_1 + 0x4ac);
  *(undefined8 *)(lVar3 + 0x1e00) = *(undefined8 *)(param_1 + 0x4a4);
  *(undefined8 *)(lVar3 + 0x1e08) = uVar4;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c00) = fVar5 / (float)uVar1;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c04) = fVar5 / (float)uVar2;
  fVar5 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c08) =
       DAT_180b26e1c / (float)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
  *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c0c) =
       fVar5 / (float)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
  return;
}




/* postfx_supports_half3 @ 0x180481400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_supports_half3(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *_Src;
  char *_Src_00;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  longlong *local_160;
  longlong *local_158;
  undefined8 local_150;
  undefined8 local_148;
  uint *local_140;
  undefined4 local_138;
  undefined4 local_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined2 local_124;
  undefined1 local_122;
  undefined4 local_121;
  undefined2 local_11d;
  undefined4 local_118;
  undefined1 local_114;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  longlong lVar8;
  
  local_150 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x8588);
  *(undefined4 *)(param_1 + 0x460) = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 0x858c);
  *(undefined4 *)(param_1 + 0x464) = uVar2;
  local_134 = _DAT_180b281f0;
  uStack_130 = _UNK_180b281f4;
  uStack_12c = _UNK_180b281f8;
  uStack_128 = _UNK_180b281fc;
  local_124 = 0x100;
  local_121 = 0;
  local_11d = 0;
  local_118 = 0xffffffff;
  local_114 = 0;
  local_148 = (undefined **)CONCAT44(uVar2,uVar1);
  local_140 = (uint *)0x100000001;
  local_138 = 0x1f;
  local_122 = 1;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(uint *)(param_1 + 0x20);
  _Src_00 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    _Src_00 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_d0,0x80,_Src_00);
  uVar5 = (ulonglong)local_d8;
  uVar6 = local_d8 + 1;
  if (uVar6 < 0x7f) {
    *(undefined2 *)(local_e0 + uVar5) = DAT_180adf678;
    uVar5 = (ulonglong)uVar6;
    local_d8 = uVar6;
  }
  lVar7 = -1;
  _Src = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    _Src = *(undefined1 **)(param_2 + 0x8528);
  }
  do {
    lVar8 = lVar7;
    lVar7 = lVar8 + 1;
  } while (_Src[lVar7] != '\0');
  if ((0 < (int)lVar7) && (uVar6 = (int)uVar5 + (int)lVar7, uVar6 < 0x7f)) {
    memcpy(local_e0 + uVar5,_Src,(longlong)((int)lVar8 + 2));
    local_d8 = uVar6;
  }
  puVar3 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_158,&local_e8,&local_148);
  local_168 = 1;
  uVar4 = *puVar3;
  *puVar3 = 0;
  local_160 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = uVar4;
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x38))();
  }
  local_168 = 0;
  if (local_158 != (longlong *)0x0) {
    (**(code **)(*local_158 + 0x38))();
  }
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  local_148 = rglConstString<64>::vftable;
  local_140 = &uStack_130;
  uStack_130 = uStack_130 & 0xffffff00;
  local_138 = 0xd;
  strcpy_s((char *)&uStack_130,0x40,"supports_half");
  uVar4 = shader_parse_flag(uVar4,&local_148,1);
  *(undefined8 *)(param_1 + 0x4b8) = uVar4;
  return;
}




/* postfx_fsr_sharpen_draw @ 0x180481660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_fsr_sharpen_draw(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong lVar1;
  undefined1 *puVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined4 local_c0;
  longlong local_b8;
  undefined1 local_a8 [8];
  undefined ***local_a0;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined **local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_70 [72];
  ulonglong local_28;
  
  local_90 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  profile_format_label(local_a8,"rglFsr_sharpen_node::draw");
  puVar2 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)param_1[3];
  }
  local_a0 = &local_88;
  lVar3 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = 0;
  if (puVar2 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_88);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_88);
  }
  if ((int)param_1[9] < 1) {
    (**(code **)(*param_1 + 0x10))(param_1,local_94,local_98);
    fVar4 = DAT_180b26e1c - *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1d74);
    fVar4 = fVar4 + fVar4;
    *(float *)(param_1 + 0x8e) = fVar4;
    uVar5 = exp2f((uint)fVar4 ^ DAT_180b28980);
    *(uint *)((longlong)param_1 + 0x474) = uVar5;
    local_a0 = (undefined ***)CONCAT44(local_a0._4_4_,uVar5);
    *(uint *)(param_1 + 0x8f) =
         (((uVar5 & 0x7fffff) >> ((&DAT_180b0cc60)[uVar5 >> 0x17] & 0x1f)) +
         (uint)*(ushort *)(&DAT_180b0ce60 + (ulonglong)(uVar5 >> 0x17) * 2)) * 0x10000 +
         ((uVar5 & 0x7fffff) >> ((&DAT_180b0cc60)[uVar5 >> 0x17] & 0x1f)) +
         (uint)*(ushort *)(&DAT_180b0ce60 + (ulonglong)(uVar5 >> 0x17) * 2);
    *(undefined8 *)((longlong)param_1 + 0x47c) = 0;
    lVar1 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83e0) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83e8) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83f0) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83f8) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x8400) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x8408) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar1 + 0x1cd8),7);
    if (*(char *)((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xca +
                 *(longlong *)(DAT_180d91cf8 + 0x1d20)) != '\0') {
      lVar3 = param_1[0x97];
    }
    local_c0 = param_5;
    local_c8 = param_4;
    local_b8 = lVar3;
    (**(code **)(*param_1 + 0x50))(param_1,param_3,0x10);
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_88);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_180481930 @ 0x180481930 */

undefined8 * FUN_180481930(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglSSS_fxnode::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* postfx_flags_parse @ 0x180481980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_flags_parse(longlong *param_1,undefined8 param_2,longlong param_3,uint param_4,byte param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  size_t _Count;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined4 uVar14;
  uint uVar15;
  char *_Str;
  longlong lVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_508 [32];
  undefined4 local_4e8;
  undefined4 local_4e0;
  char local_4d8;
  undefined1 local_4d7 [7];
  undefined ***local_4d0;
  undefined ***local_4c8;
  longlong local_4b8;
  longlong *local_4b0;
  undefined8 uStack_4a8;
  undefined4 local_4a0;
  longlong *local_498;
  undefined **local_490;
  longlong local_488;
  undefined4 local_480;
  ulonglong local_478;
  undefined4 local_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  longlong *local_460;
  longlong *local_458;
  uint uStack_450;
  undefined2 uStack_44c;
  undefined2 uStack_44a;
  undefined8 local_448;
  longlong local_440;
  longlong *local_438;
  undefined8 uStack_430;
  undefined4 local_428;
  undefined8 local_420;
  undefined1 local_418 [32];
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  longlong *local_3e8;
  undefined **local_3d8;
  undefined1 *local_3d0;
  undefined4 local_3c8;
  undefined1 local_3c0 [72];
  undefined **local_378;
  char *local_370;
  undefined4 local_368;
  char local_360 [72];
  undefined **local_318;
  char *local_310;
  undefined4 local_308;
  char local_300 [72];
  undefined **local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char local_2a0 [72];
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  char local_240 [72];
  undefined **local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char local_1e0 [72];
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [72];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  ulonglong local_78;
  
  local_448 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_508;
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)param_1[3];
  }
  local_4d0 = &local_3d8;
  plVar7 = (longlong *)0x0;
  local_3d8 = rglConstString<64>::vftable;
  local_3d0 = local_3c0;
  local_3c8 = 0;
  local_3c0[0] = 0;
  if (puVar10 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_3d8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_3d8);
  }
  puVar10 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar10 = (undefined1 *)param_1[3];
  }
  profile_format_label(local_4d7,puVar10);
  if ((undefined **)*param_1 != rglSSS_fxnode::vftable) {
    (*(code *)((undefined **)*param_1)[6])(param_1);
  }
  if ((int)param_1[9] < 1) {
    uVar1 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = param_1[0x85];
    iVar17 = *(int *)(param_3 + 0x8578);
    plVar13 = plVar7;
    if (*(longlong *)(lVar6 + 0x1d8) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar13 = (longlong *)
                ((longlong)(int)((uint)*(byte *)(lVar6 + 0x335) * iVar17) * 0x10 +
                *(longlong *)(lVar6 + 0x1d8));
    }
    FUN_1802dd790(uVar1,0,plVar13);
    plVar13 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = render_create_auto_depth_stencil(param_3);
    iVar17 = *(int *)(param_3 + 0x857c);
    plVar12 = plVar7;
    if (*(longlong *)(lVar6 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar12 = (longlong *)((longlong)(iVar17 * 2) * 0x10 + *(longlong *)(lVar6 + 0x1e0));
      if ((plVar12 != (longlong *)0x0) && (*plVar12 != 0)) {
        (**(code **)(*plVar13 + 0x70))(plVar13,*plVar12,2);
      }
    }
    plVar13[0x1082] = (longlong)plVar12;
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    fVar5 = DAT_180b26e1c;
    if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
      dVar18 = (double)param_1[0xb];
      dVar19 = (double)param_1[0xc];
    }
    else {
      dVar18 = (double)(int)*(float *)(param_3 + 0x16c38) * (double)param_1[0xb];
      dVar19 = (double)(int)*(float *)(param_3 + 0x16c3c) * (double)param_1[0xc];
    }
    local_4e0 = 0;
    local_4e8 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,DAT_180b26e1c);
    lVar16 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) =
         *(undefined8 *)(param_3 + 0x85a8);
    *(undefined8 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_3 + 0x85b0);
    fVar4 = DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / (float)dVar18;
    *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c04) = fVar4 / (float)dVar19;
    dVar18 = DAT_180b27018;
    plVar13 = param_1 + 0x27;
    lVar6 = *plVar13;
    if (lVar6 == 0) {
      *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c08) =
           (float)(DAT_180b27018 / (double)param_1[0xb]);
      *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c0c) = (float)(dVar18 / (double)param_1[0xc]);
    }
    else {
      *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c08) =
           fVar5 / (float)*(ushort *)(lVar6 + 0x32c);
      *(float *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1c0c) =
           fVar5 / (float)*(ushort *)(lVar6 + 0x32e);
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar16 + 0x1cd8),*(undefined8 *)(lVar16 + 0x1c88),
                  *(longlong *)(lVar16 + 0x1cd8) + 0x1c00,0x230);
    uVar15 = param_4 | 0x400;
    if (*(int *)(param_3 + 0xea4c) != 2) {
      uVar15 = param_4;
    }
    uVar9 = uVar15 | 0x200;
    if (*(int *)(param_3 + 0xea4c) != 0) {
      uVar9 = uVar15;
    }
    if (((((*(byte *)(param_3 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_3 + 0x1be9) & 2) == 0))
        || (*(int *)(DAT_180d95e50 + 0xa10) == 0)) || (*(char *)(param_3 + 0x130) == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    lVar6 = param_1[6];
    uVar15 = uVar9 | 0x200000;
    if (!bVar3) {
      uVar15 = uVar9;
    }
    uVar15 = uVar15 & *(uint *)(lVar6 + 0x1618);
    if ((param_5 & 1) != 0) {
      local_378 = rglConstString<64>::vftable;
      local_370 = local_360;
      local_360[0] = '\0';
      local_368 = 7;
      strcpy_s(local_360,0x40,"use_hdr");
      plVar7 = (longlong *)shader_parse_flag(lVar6,&local_378,0);
      local_378 = rglString_base::vftable;
      lVar6 = param_1[6];
    }
    if ((param_5 & 8) != 0) {
      local_318 = rglConstString<64>::vftable;
      local_310 = local_300;
      local_300[0] = '\0';
      local_308 = 7;
      strcpy_s(local_300,0x40,"use_dof");
      uVar8 = shader_parse_flag(lVar6,&local_318,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_318 = rglString_base::vftable;
      lVar6 = param_1[6];
    }
    if ((param_5 & 4) != 0) {
      local_2b8 = rglConstString<64>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 0xe;
      strcpy_s(local_2a0,0x40,"use_motionblur");
      uVar8 = shader_parse_flag(lVar6,&local_2b8,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_2b8 = rglString_base::vftable;
      lVar6 = param_1[6];
    }
    if ((param_5 & 2) != 0) {
      local_258 = rglConstString<64>::vftable;
      local_250 = local_240;
      local_240[0] = '\0';
      local_248 = 0xd;
      strcpy_s(local_240,0x40,"use_sunshafts");
      uVar8 = shader_parse_flag(lVar6,&local_258,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_258 = rglString_base::vftable;
    }
    if ((*(longlong *)(param_3 + 0x174f8) != 0) && (*(int *)(param_3 + 0x3c30) != 0)) {
      lVar6 = param_1[6];
      local_1f8 = rglConstString<64>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 0xb;
      strcpy_s(local_1e0,0x40,"use_contour");
      uVar8 = shader_parse_flag(lVar6,&local_1f8,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_1f8 = rglString_base::vftable;
    }
    if (((*(char *)(param_3 + 0x16d0c) != '\0') && (*(longlong *)(param_3 + 0x16d10) != 0)) &&
       ((*(longlong *)(param_3 + 0x16ee8) != 0 ||
        (*(longlong *)(*(longlong *)(param_3 + 0x16d10) + 0x150) != 0)))) {
      lVar6 = param_1[6];
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x10;
      strcpy_s(local_180,0x40,"use_colorgrading");
      uVar8 = shader_parse_flag(lVar6,&local_198,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_198 = rglString_base::vftable;
    }
    if (*(char *)(param_3 + 0x18309) != '\0') {
      lVar6 = param_1[6];
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0xd;
      strcpy_s(local_120,0x40,"use_photomode");
      uVar8 = shader_parse_flag(lVar6,&local_138,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_138 = rglString_base::vftable;
    }
    if ((char)param_5 < '\0') {
      lVar6 = param_1[6];
      local_d8 = rglConstString<64>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0x11;
      strcpy_s(local_c0,0x40,"use_linear_output");
      uVar8 = shader_parse_flag(lVar6,&local_d8,0);
      plVar7 = (longlong *)((ulonglong)plVar7 | uVar8);
      local_d8 = rglString_base::vftable;
    }
    iVar17 = 0;
    uStack_44c = 4;
    local_4b8 = param_1[6];
    local_498 = (longlong *)0x0;
    uVar14 = 0;
    local_490 = rglVarString::vftable;
    local_478 = 0;
    local_488 = 0;
    local_480 = 0;
    local_460 = (longlong *)0x0;
    uStack_4a8 = CONCAT26(uStack_44a,CONCAT24(4,uVar15));
    local_4a0 = 2;
    local_470 = (undefined4)DAT_180a6f210;
    uStack_46c = DAT_180a6f210._4_4_;
    uStack_468 = (undefined4)DAT_180a6f218;
    uStack_464 = DAT_180a6f218._4_4_;
    uVar1 = *(undefined8 *)(param_1[6] + 0x15b8);
    local_4c8 = (undefined ***)&local_440;
    local_428 = 2;
    local_420 = 0;
    local_4b0 = plVar7;
    local_458 = plVar7;
    uStack_450 = uVar15;
    local_440 = local_4b8;
    local_438 = plVar7;
    uStack_430 = uStack_4a8;
    FUN_180722e70(local_418,&local_490);
    local_3f8 = CONCAT44(uStack_46c,local_470);
    uStack_3f0 = CONCAT44(uStack_464,uStack_468);
    local_3e8 = local_460;
    if (local_460 != (longlong *)0x0) {
      (**(code **)(*local_460 + 0x28))();
    }
    lVar6 = render_find_shader_from_sack(uVar1,param_3,&local_440,&local_4d8);
    if (local_4d8 == '\0') {
      param_1[0x1f] = lVar6;
      *(undefined4 *)((longlong)param_1 + 0x134) = 1;
      *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(param_1[0x85] + 0x324);
      lVar6 = render_create_auto_depth_stencil(param_3);
      if (lVar6 != 0) {
        lVar6 = render_create_auto_depth_stencil(param_3);
        uVar14 = *(undefined4 *)(lVar6 + 0x324);
      }
      *(undefined4 *)(param_1 + 0x22) = uVar14;
      iVar11 = iVar17;
      do {
        if (*plVar13 != 0) {
          local_4e8 = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),iVar11,*plVar13,0x10);
        }
        iVar11 = iVar11 + 1;
        plVar13 = plVar13 + 1;
      } while (iVar11 < 0x10);
      *(undefined2 *)(param_1 + 0x20) = 0x101;
      *(undefined1 *)((longlong)param_1 + 0x103) = 0;
      *(undefined2 *)((longlong)param_1 + 0x105) = 0;
      *(char *)((longlong)param_1 + 0x104) = (char)param_1[0x8a];
      *(undefined1 *)((longlong)param_1 + 0x107) = *(undefined1 *)((longlong)param_1 + 0x454);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0x1f);
      lVar6 = DAT_180d91cf8;
      _Str = "";
      if ((char *)param_1[3] != (char *)0x0) {
        _Str = (char *)param_1[3];
      }
      if (_Str != (char *)0x0) {
        _Count = strnlen(_Str,0x3f);
        strncpy((char *)(lVar6 + 0x1ce0),_Str,_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar6) = 0;
      }
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      if ((undefined **)*param_1 != rglSSS_fxnode::vftable) {
        (*(code *)((undefined **)*param_1)[5])(param_1);
      }
      lVar6 = 0x8a58;
      lVar16 = 0x8458;
      do {
        if ((*(longlong *)((longlong)param_1 + lVar16 + -0x8320) != 0) &&
           (((lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar16 + lVar2) != 0 ||
             (*(int *)(lVar2 + -0x200 + lVar6) != -1)) || (*(int *)(lVar6 + lVar2) != 0x10)))) {
          local_4d0 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                    (*(longlong **)(lVar2 + 0x8420),iVar17,1,&local_4d0);
          *(undefined8 *)(lVar16 + lVar2) = 0;
          *(undefined4 *)(lVar2 + -0x200 + lVar6) = 0xffffffff;
          *(undefined4 *)(lVar6 + lVar2) = 0x10;
          *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
        }
        iVar17 = iVar17 + 1;
        lVar16 = lVar16 + 8;
        lVar6 = lVar6 + 4;
      } while (iVar17 < 0x10);
    }
    if (local_460 != (longlong *)0x0) {
      (**(code **)(*local_460 + 0x38))();
    }
    local_4c8 = &local_490;
    local_490 = rglVarString::vftable;
    if (local_488 != 0) {
      FUN_18074b280();
    }
    local_488 = 0;
    local_478 = local_478 & 0xffffffff00000000;
    local_490 = rglString_base::vftable;
    if (local_498 != (longlong *)0x0) {
      (**(code **)(*local_498 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_3d8);
  return;
}




/* FUN_180482620 @ 0x180482620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180482620(longlong *param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  size_t _Count;
  undefined1 *puVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar11;
  float fVar12;
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  char local_1b8;
  undefined1 local_1b7 [7];
  undefined ***local_1b0;
  undefined **local_1a8;
  undefined8 uStack_1a0;
  undefined4 local_198;
  undefined8 local_190;
  uint local_188;
  longlong local_178;
  undefined **local_170;
  ulonglong uStack_168;
  undefined4 local_160;
  longlong *local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  longlong *local_120;
  undefined8 local_118;
  longlong local_110;
  undefined **local_108;
  ulonglong uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [32];
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong *local_b8;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  puVar8 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)param_1[3];
  }
  local_1b0 = &local_a8;
  iVar9 = 0;
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_98 = 0;
  local_90[0] = 0;
  local_188 = param_4;
  if (puVar8 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_a8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_a8);
  }
  puVar8 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar8 = (undefined1 *)param_1[3];
  }
  profile_format_label(local_1b7,puVar8);
  if (((*(int *)(param_3 + 0x2100) != 0) || (*(int *)(param_3 + 0x64f8) != 0)) ||
     (*(int *)(param_3 + 0x37a8) != 0)) {
    uVar3 = FUN_18028a760(param_3);
    uVar2 = *(uint *)(param_3 + 4);
    *(uint *)(param_3 + 4) = uVar2 & 0xfffffffe;
    render_set_render_context_states(DAT_180d91d18,param_3,0,0);
    uVar5 = render_create_auto_depth_stencil(param_3);
    uVar5 = bind_render_targets_and_streams(extraout_XMM0_Qa,param_3,param_1[0x85],uVar5);
    *(uint *)(param_3 + 4) = uVar2;
    if (((*(char *)(param_3 + 0xea49) == '\0') ||
        (lVar6 = *(longlong *)(param_3 + 0xe9d0), lVar6 == 0)) ||
       ((ulonglong)(*(longlong *)(lVar6 + 0x58) - *(longlong *)(lVar6 + 0x50) >> 3) < 2)) {
      uVar5 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      lVar6 = resource_get_plain_alpha_texture();
LAB_1804827c9:
      local_1c8 = 0xffffffff;
      uVar5 = FUN_1802dfd60(uVar5,0x18,lVar6);
    }
    else {
      lVar6 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x58) + -8) + 0x428);
      if (lVar6 != 0) {
        uVar5 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        goto LAB_1804827c9;
      }
    }
    *(undefined4 *)((longlong)param_1 + 0x10a) = 0x3000100;
    *(undefined1 *)((longlong)param_1 + 0x10e) = 0;
    render_update_projection_constants(uVar5,param_3,0);
    lVar6 = DAT_180d91cf8;
    fVar12 = DAT_180b26e1c;
    fVar1 = *(float *)(param_3 + 0x16c3c);
    fVar11 = DAT_180b26e1c / (float)(int)*(float *)(param_3 + 0x16c38);
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) = fVar11 * DAT_180b26c6c;
    fVar12 = fVar12 / (float)(int)fVar1;
    *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c04) = fVar12 * DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c08) = fVar11;
    *(float *)(*(longlong *)(lVar6 + 0x1cd8) + 0x1c0c) = fVar12;
    lVar6 = render_set_pbr_deferred_flag();
    uVar2 = *(uint *)(lVar6 + 0x1618);
    gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c88),
                  *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00,0x230);
    plVar10 = param_1 + 0x27;
    do {
      if (*plVar10 != 0) {
        local_1c8 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),iVar9,*plVar10,0x10);
      }
      iVar9 = iVar9 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar9 < 0x10);
    local_1a8 = rglVarString::vftable;
    local_190 = 0;
    uStack_1a0 = (char *)0x0;
    local_198 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar7 = '\0';
    uStack_1a0 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    uVar5 = s_is_face_specular_180af0e58._8_8_;
    *(undefined8 *)pcVar7 = s_is_face_specular_180af0e58._0_8_;
    *(undefined8 *)(pcVar7 + 8) = uVar5;
    pcVar7[0x10] = s_is_face_specular_180af0e58[0x10];
    local_198 = 0x10;
    local_190._0_4_ = uVar4;
    iVar9 = shader_parse_flag(lVar6,&local_1a8,1);
    local_1a8 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_190 = (ulonglong)local_190._4_4_ << 0x20;
    local_1a8 = (undefined **)(longlong)iVar9;
    uStack_1a0 = (char *)(ulonglong)CONCAT24(4,uVar3 & uVar2 | local_188);
    local_158 = (longlong *)0x0;
    local_150 = rglVarString::vftable;
    local_138 = 0;
    local_148 = 0;
    local_140 = 0;
    local_120 = (longlong *)0x0;
    uStack_168 = (ulonglong)uStack_1a0;
    local_160 = 2;
    local_130 = (undefined4)DAT_180a6f210;
    uStack_12c = DAT_180a6f210._4_4_;
    uStack_128 = (undefined4)DAT_180a6f218;
    uStack_124 = DAT_180a6f218._4_4_;
    uVar5 = *(undefined8 *)(lVar6 + 0x15b8);
    local_1b0 = (undefined ***)&local_110;
    uStack_100 = (ulonglong)uStack_1a0;
    local_f8 = 2;
    local_f0 = 0;
    local_178 = lVar6;
    local_170 = local_1a8;
    local_110 = lVar6;
    local_108 = local_1a8;
    FUN_180722e70(local_e8,&local_150);
    local_c8 = CONCAT44(uStack_12c,local_130);
    uStack_c0 = CONCAT44(uStack_124,uStack_128);
    local_b8 = local_120;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x28))();
    }
    lVar6 = render_find_shader_from_sack(uVar5,param_3,&local_110,&local_1b8);
    if (local_1b8 != '\0') {
      reset_state_bind_default_targets(extraout_XMM0_Qa_00,param_3);
      if (local_120 != (longlong *)0x0) {
        (**(code **)(*local_120 + 0x38))();
      }
      local_1b0 = &local_150;
      local_150 = rglVarString::vftable;
      if (local_148 != 0) {
        FUN_18074b280();
      }
      local_148 = 0;
      local_138 = local_138 & 0xffffffff00000000;
      local_150 = rglString_base::vftable;
      if (local_158 != (longlong *)0x0) {
        (**(code **)(*local_158 + 0x38))();
      }
      goto LAB_180482c57;
    }
    param_1[0x1f] = lVar6;
    *(undefined4 *)((longlong)param_1 + 0x134) = 1;
    lVar6 = render_create_screen_render_target(param_3);
    *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(lVar6 + 0x324);
    lVar6 = render_create_auto_depth_stencil(param_3);
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(lVar6 + 0x324);
    *(undefined2 *)(param_1 + 0x20) = 0x101;
    *(undefined4 *)((longlong)param_1 + 0x103) = 0x200;
    *(undefined1 *)((longlong)param_1 + 0x107) = 5;
    FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0x1f);
    lVar6 = DAT_180d91cf8;
    pcVar7 = "";
    if ((char *)param_1[3] != (char *)0x0) {
      pcVar7 = (char *)param_1[3];
    }
    if (pcVar7 != (char *)0x0) {
      _Count = strnlen(pcVar7,0x3f);
      strncpy((char *)(lVar6 + 0x1ce0),pcVar7,_Count);
      *(undefined1 *)(_Count + 0x1ce0 + lVar6) = 0;
    }
    uVar5 = FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
    reset_state_bind_default_targets(uVar5,param_3);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    local_1b0 = &local_150;
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = local_138 & 0xffffffff00000000;
    local_150 = rglString_base::vftable;
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x38))();
    }
  }
  if ((undefined **)*param_1 != rglSSS_specular_add_fxnode::vftable) {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
LAB_180482c57:
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_a8);
  return;
}




/* FUN_180482cb0 @ 0x180482cb0 */

undefined8 * FUN_180482cb0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglHistogram_node::vftable;
  if ((longlong *)param_1[0x8d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x8d] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x8a,8,2,refcounted_release);
  FUN_18022d8d0(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* postfx_auto_exposure_rt_setup @ 0x180482d40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_auto_exposure_rt_setup(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_2e8 [32];
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined1 local_298;
  undefined4 local_290;
  longlong *local_288;
  undefined **local_280;
  char *local_278;
  uint local_270;
  uint local_268;
  undefined **local_260;
  char *local_258;
  uint local_250;
  uint local_248;
  longlong *local_240;
  longlong *local_238;
  undefined8 local_230;
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [40];
  undefined **local_1e8;
  uint *local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined1 local_1c4;
  undefined8 local_1c3;
  undefined4 local_1b8;
  undefined1 local_1b4;
  undefined **local_188;
  char *local_180;
  uint local_178;
  char local_170 [136];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_230 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  FUN_18022d1f0();
  local_1e8 = rglConstString<64>::vftable;
  local_1e0 = &uStack_1d0;
  uStack_1d0 = uStack_1d0 & 0xffffff00;
  local_1d8 = 9;
  strcpy_s((char *)&uStack_1d0,0x40,"histogram");
  local_290 = 1;
  local_298 = 1;
  local_2a0 = 0;
  local_2a8 = 0x40;
  local_2b0 = 4;
  local_2b8 = 5;
  local_2c0 = 0;
  local_2c8 = 5;
  plVar3 = (longlong *)
           gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_288,*(undefined4 *)(param_2 + 0x1be4),&local_1e8);
  lVar1 = *plVar3;
  *plVar3 = 0;
  local_240 = (longlong *)param_1[0x8d];
  param_1[0x8d] = lVar1;
  if (local_240 != (longlong *)0x0) {
    (**(code **)(*local_240 + 0x38))();
  }
  if (local_288 != (longlong *)0x0) {
    (**(code **)(*local_288 + 0x38))();
  }
  local_1e0 = (uint *)0x100000001;
  local_1d4 = _DAT_180b281f0;
  uStack_1d0 = _UNK_180b281f4;
  uStack_1cc = _UNK_180b281f8;
  uStack_1c8 = _UNK_180b281fc;
  local_1c3 = 1;
  local_1c4 = 0;
  local_1b4 = 0;
  local_1d8 = (undefined4)param_1[0xe];
  local_1e8 = (undefined **)0x100000001;
  local_1b8 = *(undefined4 *)(param_2 + 0x1be4);
  local_228 = rglConstString<32>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x13;
  strcpy_s(local_210,0x20,"auto_exposure_rt_0_");
  FUN_180722d50(&local_260,&local_228);
  local_228 = rglString_base::vftable;
  if (0 < *(int *)(param_2 + 0x8530)) {
    uVar4 = local_250 + *(int *)(param_2 + 0x8530);
    if (uVar4 != 0) {
      uVar2 = uVar4 + 1;
      if (local_258 == (char *)0x0) {
        if ((int)uVar2 < 0x10) {
          uVar2 = 0x10;
        }
        local_258 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
        *local_258 = '\0';
      }
      else {
        if (uVar2 <= local_248) goto LAB_180482f74;
        local_2c8 = CONCAT31(local_2c8._1_3_,0x13);
        local_258 = (char *)crash_handle_exception(DAT_180d9d9a8,local_258,uVar2,0x10);
      }
      local_248 = FUN_18074b310(local_258);
    }
LAB_180482f74:
    memcpy(local_258 + local_250,*(void **)(param_2 + 0x8528),
           (longlong)(*(int *)(param_2 + 0x8530) + 1));
    local_250 = uVar4;
  }
  local_228 = rglConstString<32>::vftable;
  local_220 = local_210;
  local_210[0] = '\0';
  local_218 = 0x13;
  strcpy_s(local_210,0x20,"auto_exposure_rt_1_");
  FUN_180722d50(&local_280,&local_228);
  local_228 = rglString_base::vftable;
  if (*(int *)(param_2 + 0x8530) < 1) goto LAB_180483081;
  uVar4 = local_270 + *(int *)(param_2 + 0x8530);
  if (uVar4 != 0) {
    uVar2 = uVar4 + 1;
    if (local_278 == (char *)0x0) {
      if ((int)uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      local_278 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *local_278 = '\0';
    }
    else {
      if (uVar2 <= local_268) goto LAB_18048305d;
      local_2c8 = CONCAT31(local_2c8._1_3_,0x13);
      local_278 = (char *)crash_handle_exception(DAT_180d9d9a8,local_278,uVar2,0x10);
    }
    local_268 = FUN_18074b310(local_278);
  }
LAB_18048305d:
  memcpy(local_278 + local_270,*(void **)(param_2 + 0x8528),
         (longlong)(*(int *)(param_2 + 0x8530) + 1));
  local_270 = uVar4;
LAB_180483081:
  local_188 = rglConstString<128>::vftable;
  local_180 = local_170;
  local_170[0] = '\0';
  local_178 = local_250;
  pcVar5 = "";
  if (local_258 != (char *)0x0) {
    pcVar5 = local_258;
  }
  strcpy_s(local_170,0x80,pcVar5);
  plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_240,&local_188,&local_1e8);
  lVar1 = *plVar3;
  *plVar3 = 0;
  local_288 = (longlong *)param_1[0x8a];
  param_1[0x8a] = lVar1;
  if (local_288 != (longlong *)0x0) {
    (**(code **)(*local_288 + 0x38))();
  }
  if (local_240 != (longlong *)0x0) {
    (**(code **)(*local_240 + 0x38))();
  }
  local_188 = rglString_base::vftable;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = local_270;
  pcVar5 = "";
  if (local_278 != (char *)0x0) {
    pcVar5 = local_278;
  }
  strcpy_s(local_d0,0x80,pcVar5);
  plVar3 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_238,&local_e8,&local_1e8);
  lVar1 = *plVar3;
  *plVar3 = 0;
  local_288 = (longlong *)param_1[0x8b];
  param_1[0x8b] = lVar1;
  if (local_288 != (longlong *)0x0) {
    (**(code **)(*local_288 + 0x38))();
  }
  if (local_238 != (longlong *)0x0) {
    (**(code **)(*local_238 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  (**(code **)(*param_1 + 0x40))(param_1,param_2,0);
  local_288 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (local_288 != (longlong *)0x0) {
    (**(code **)(*local_288 + 0x38))();
  }
  local_280 = rglVarString::vftable;
  if (local_278 != (char *)0x0) {
    FUN_18074b280();
  }
  local_278 = (char *)0x0;
  local_268 = 0;
  local_280 = rglString_base::vftable;
  local_260 = rglVarString::vftable;
  if (local_258 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* postfx_auto_exposure_draw @ 0x180483290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180483b2e) */

void postfx_auto_exposure_draw(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined *puVar4;
  code *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  longlong lVar11;
  undefined **ppuVar12;
  undefined ***pppuVar13;
  undefined ***pppuVar14;
  size_t _Count;
  int iVar15;
  undefined1 *puVar16;
  undefined ***pppuVar17;
  longlong *plVar18;
  undefined **ppuVar19;
  longlong lVar20;
  char *pcVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 uVar27;
  undefined4 uVar28;
  undefined1 auStack_278 [32];
  undefined4 *local_258;
  char local_248 [8];
  undefined ***local_240;
  undefined4 local_238 [2];
  undefined **local_230;
  undefined **local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined4 local_210;
  longlong *local_208;
  undefined **local_200;
  longlong local_1f8;
  undefined4 local_1f0;
  ulonglong local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  longlong *local_1d0;
  undefined **local_1c8 [2];
  undefined **local_1b8;
  undefined **local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  longlong *local_198;
  undefined **local_190;
  longlong local_188;
  undefined4 local_180;
  ulonglong local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  longlong *local_160;
  undefined8 local_158;
  undefined8 local_150;
  int iStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  undefined8 local_138;
  int local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined **local_120;
  undefined **local_118;
  undefined8 uStack_110;
  ulonglong local_108 [2];
  undefined1 local_f8 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  longlong *local_c8;
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [72];
  ulonglong local_58;
  
  local_158 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(param_1 + 0x18);
  }
  local_240 = &local_b8;
  pppuVar14 = (undefined ***)0x0;
  local_b8 = rglConstString<64>::vftable;
  local_b0 = local_a0;
  local_a8 = 0;
  local_a0[0] = 0;
  local_238[0] = param_4;
  if (puVar16 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_b8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_b8);
  }
  local_140 = rglVarString::vftable;
  local_128 = 0;
  local_138 = (char *)0x0;
  local_130 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar10 = '\0';
  local_138 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  *(undefined8 *)pcVar10 = s_postfxNode___180af2538._0_8_;
  *(undefined4 *)(pcVar10 + 8) = s_postfxNode___180af2538._8_4_;
  pcVar10[0xc] = s_postfxNode___180af2538[0xc];
  local_130 = 0xc;
  iVar15 = *(int *)(param_1 + 0x20);
  local_128._0_4_ = uVar8;
  if (0 < iVar15) {
    iVar1 = iVar15 + 0xc;
    if ((iVar1 != 0) && (uVar8 < iVar15 + 0xdU)) {
      local_258 = (undefined4 *)CONCAT71(local_258._1_7_,0x13);
      pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,iVar15 + 0xdU,0x10);
      local_138 = pcVar10;
      local_128._0_4_ = FUN_18074b310(pcVar10);
      iVar15 = *(int *)(param_1 + 0x20);
    }
    memcpy(pcVar10 + 0xc,*(void **)(param_1 + 0x18),(longlong)(iVar15 + 1));
    local_130 = iVar1;
  }
  pcVar21 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar21 = pcVar10;
  }
  profile_format_label(local_248,pcVar21);
  lVar20 = DAT_180d91cf8;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
  *(undefined8 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x83e0) = 0;
  *(undefined8 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x83f0) = 0;
  uVar24 = FUN_1802e0a80(*(undefined8 *)(lVar20 + 0x1cd8),4);
  local_150 = (undefined **)0x0;
  iStack_148 = 0;
  uStack_144._0_2_ = 0;
  find_shader_warn(uVar24,&local_230,"postfx_histogram_clear");
  iVar15 = iStack_148;
  local_198 = (longlong *)0x0;
  local_190 = rglVarString::vftable;
  local_178 = 0;
  local_188 = 0;
  local_180 = 0;
  local_160 = (longlong *)0x0;
  local_1b8 = local_230;
  uVar27 = (undefined4)local_150;
  uVar28 = local_150._4_4_;
  uVar9 = CONCAT22(uStack_144._2_2_,(undefined2)uStack_144);
  local_1b0 = local_150;
  uStack_1a8 = CONCAT44(uVar9,iStack_148);
  local_1a0 = 2;
  local_170 = DAT_180a6f210;
  uStack_168 = DAT_180a6f218;
  puVar4 = local_230[0x2b7];
  local_240 = &local_120;
  local_120 = local_230;
  uStack_110 = uStack_1a8;
  local_108[0] = CONCAT44(local_108[0]._4_4_,2);
  local_108[1] = 0;
  local_118 = local_1b0;
  FUN_180722e70(local_f8,&local_190);
  local_d8 = local_170;
  uStack_d0 = uStack_168;
  local_c8 = local_160;
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x28))();
  }
  lVar11 = render_find_shader_from_sack(puVar4,param_3,&local_120,local_248);
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar11 != 0) && (*(longlong *)(lVar20 + 0x82c0) != (longlong)**(int **)(lVar11 + 0x10))) {
    (**(code **)(**(longlong **)(lVar20 + 0x8420) + 0x228))
              (*(longlong **)(lVar20 + 0x8420),*(undefined8 *)(*(int **)(lVar11 + 0x10) + 6),0,0);
    *(longlong *)(lVar20 + 0x82c0) = (longlong)**(int **)(lVar11 + 0x10);
  }
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1c70);
  plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  pcVar5 = *(code **)(*plVar23 + 0x238);
  *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar5)(plVar23,0,1,lVar20 + 0x10);
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1c88);
  plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  pcVar5 = *(code **)(*plVar23 + 0x238);
  *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar5)(plVar23,2,1,lVar20 + 0x10);
  FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,*(undefined8 *)(param_1 + 0x468));
  plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  uVar24 = (**(code **)(*plVar23 + 0x148))(plVar23,1,1,1);
  find_shader_warn(uVar24,local_1c8,"postfx_histogram_shader");
  ppuVar12 = local_1c8[0];
  if (*(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1750) != 0.0) {
    local_120 = rglConstString<32>::vftable;
    local_118 = (undefined **)local_108;
    local_108[0] = local_108[0] & 0xffffffffffffff00;
    uStack_110 = CONCAT44((int)(uStack_110 >> 0x20),0x10);
    strcpy_s((char *)local_108,0x20,"use_pre_exposure");
    ppuVar12 = (undefined **)shader_parse_flag(ppuVar12,&local_120,1);
    local_150._0_4_ = SUB84(ppuVar12,0);
    local_150._4_4_ = (undefined4)((ulonglong)ppuVar12 >> 0x20);
    uVar9 = CONCAT22(uStack_144._2_2_,(undefined2)uStack_144);
    uVar27 = (undefined4)local_150;
    uVar28 = local_150._4_4_;
    iVar15 = iStack_148;
    local_150 = ppuVar12;
  }
  local_208 = (longlong *)0x0;
  local_200 = rglVarString::vftable;
  local_1e8 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  local_1d0 = (longlong *)0x0;
  local_228 = local_1c8[0];
  local_220 = (undefined **)CONCAT44(uVar28,uVar27);
  uStack_218 = CONCAT44(uVar9,iVar15);
  local_210 = 2;
  local_1e0 = DAT_180a6f210;
  uStack_1d8 = DAT_180a6f218;
  puVar4 = local_1c8[0][0x2b7];
  local_240 = &local_120;
  local_120 = local_1c8[0];
  local_118 = local_220;
  uStack_110 = uStack_218;
  local_108[0] = CONCAT44(local_108[0]._4_4_,2);
  local_108[1] = 0;
  FUN_180722e70(local_f8,&local_200);
  local_d8 = local_1e0;
  uStack_d0 = uStack_1d8;
  local_c8 = local_1d0;
  if (local_1d0 != (longlong *)0x0) {
    (**(code **)(*local_1d0 + 0x28))();
  }
  lVar11 = render_find_shader_from_sack(puVar4,param_3,&local_120,local_248);
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar11 != 0) && (*(longlong *)(lVar20 + 0x82c0) != (longlong)**(int **)(lVar11 + 0x10))) {
    (**(code **)(**(longlong **)(lVar20 + 0x8420) + 0x228))
              (*(longlong **)(lVar20 + 0x8420),*(undefined8 *)(*(int **)(lVar11 + 0x10) + 6),0,0);
    *(longlong *)(lVar20 + 0x82c0) = (longlong)**(int **)(lVar11 + 0x10);
  }
  FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,*(undefined8 *)(param_1 + 0x468));
  lVar11 = DAT_180d91d18;
  lVar20 = DAT_180d91cf8;
  if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
    *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c98) =
         *(undefined4 *)(DAT_180d91d18 + 0x1304);
    *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar11 + 0x12fc);
    *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar11 + 0x1300);
    *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar11 + 0x1308);
    *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c80) = *(undefined4 *)(lVar11 + 0x1318);
    *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c84) = *(undefined4 *)(lVar11 + 0x131c);
  }
  *(undefined8 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1e10) = *(undefined8 *)(param_3 + 0x85a8);
  *(undefined8 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_3 + 0x85b0);
  auVar25._0_4_ = DAT_180b26c6c;
  *(float *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c00) =
       DAT_180b26c6c / *(float *)(param_3 + 0x16c38);
  *(float *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c04) =
       auVar25._0_4_ / *(float *)(param_3 + 0x16c3c);
  auVar25._0_4_ = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c08) =
       DAT_180b26e1c / (float)*(ushort *)(*(longlong *)(param_1 + 0x140) + 0x32c);
  *(float *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c0c) =
       auVar25._0_4_ / (float)*(ushort *)(*(longlong *)(param_1 + 0x140) + 0x32e);
  gpu_device_lock_buffer_4(*(longlong *)(lVar20 + 0x1cd8),*(undefined8 *)(lVar20 + 0x1c88),
                *(longlong *)(lVar20 + 0x1cd8) + 0x1c00,0x230);
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1c88);
  plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  pcVar5 = *(code **)(*plVar23 + 0x238);
  *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar5)(plVar23,2,1,lVar20 + 0x10);
  plVar23 = (longlong *)(param_1 + 0x138);
  pppuVar17 = pppuVar14;
  plVar18 = plVar23;
  do {
    if (*plVar18 != 0) {
      local_258 = (undefined4 *)CONCAT44(local_258._4_4_,0xffffffff);
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),pppuVar17,*plVar18,0x20);
    }
    uVar8 = (int)pppuVar17 + 1;
    pppuVar17 = (undefined ***)(ulonglong)uVar8;
    plVar18 = plVar18 + 1;
  } while ((int)uVar8 < 0x10);
  lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  pppuVar13 = (undefined ***)(longlong)(1 - *(int *)(param_1 + 0x460));
  pppuVar17 = pppuVar14;
  if ((((*(longlong *)(param_1 + 0x450 + (longlong)pppuVar13 * 8) != 0) &&
       (pppuVar13 = (undefined ***)FUN_1802777c0(), pppuVar13 != (undefined ***)0x0)) &&
      (pppuVar17 = pppuVar13, pppuVar13[1] == (undefined **)0x0)) &&
     (pppuVar13[2] == (undefined **)0x0)) {
    pppuVar17 = (undefined ***)0x0;
  }
  uVar8 = (uint)pppuVar13;
  if ((((*(undefined ****)(lVar20 + 0x8468) != pppuVar17) || (*(int *)(lVar20 + 0x8860) != -1)) ||
      (*(int *)(lVar20 + 0x8a60) != 0x20)) &&
     (((pppuVar17 == (undefined ***)0x0 || (pppuVar17[1] != (undefined **)0x0)) ||
      (pppuVar17[2] != (undefined **)0x0)))) {
    if (pppuVar17 != (undefined ***)0x0) {
      pppuVar14 = (undefined ***)pppuVar17[2];
    }
    local_240 = pppuVar14;
    uVar8 = (**(code **)(**(longlong **)(lVar20 + 0x8420) + 0x218))
                      (*(longlong **)(lVar20 + 0x8420),2,1,&local_240);
    *(undefined ****)(lVar20 + 0x8468) = pppuVar17;
    *(undefined4 *)(lVar20 + 0x8860) = 0xffffffff;
    *(undefined4 *)(lVar20 + 0x8a60) = 0x20;
    *(int *)(lVar20 + 0x82d4) = *(int *)(lVar20 + 0x82d4) + 1;
  }
  auVar25._0_4_ = *(float *)(param_3 + 0x16c38) * DAT_180b26998;
  iVar15 = (int)auVar25._0_4_;
  if ((iVar15 != -0x80000000) && ((float)iVar15 != auVar25._0_4_)) {
    auVar25._4_4_ = auVar25._0_4_;
    auVar25._8_8_ = 0;
    uVar8 = movmskps(uVar8,auVar25);
    uVar8 = uVar8 & 1 ^ 1;
    auVar25._0_4_ = (float)(int)(iVar15 + uVar8);
  }
  auVar26._0_4_ = *(float *)(param_3 + 0x16c3c) * DAT_180b26998;
  iVar15 = (int)auVar26._0_4_;
  if ((iVar15 != -0x80000000) && ((float)iVar15 != auVar26._0_4_)) {
    auVar26._4_4_ = auVar26._0_4_;
    auVar26._8_8_ = 0;
    uVar8 = movmskps(uVar8,auVar26);
    auVar26._0_4_ = (float)(int)(iVar15 + (uVar8 & 1 ^ 1));
  }
  plVar18 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar18 + 0x148))
            (plVar18,(longlong)auVar25._0_4_ & 0xffffffff,(longlong)auVar26._0_4_,1);
  if (local_1d0 != (longlong *)0x0) {
    (**(code **)(*local_1d0 + 0x38))();
  }
  local_240 = &local_200;
  local_200 = rglVarString::vftable;
  if (local_1f8 != 0) {
    FUN_18074b280();
  }
  local_1f8 = 0;
  local_1e8 = local_1e8 & 0xffffffff00000000;
  local_200 = rglString_base::vftable;
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  if (local_1c8[0] != (undefined **)0x0) {
    (**(code **)(*local_1c8[0] + 0x38))();
  }
  if (local_160 != (longlong *)0x0) {
    (**(code **)(*local_160 + 0x38))();
  }
  local_240 = &local_190;
  local_190 = rglVarString::vftable;
  if (local_188 != 0) {
    FUN_18074b280();
  }
  local_188 = 0;
  local_178 = local_178 & 0xffffffff00000000;
  local_190 = rglString_base::vftable;
  if (local_198 != (longlong *)0x0) {
    (**(code **)(*local_198 + 0x38))();
  }
  if (local_230 != (undefined **)0x0) {
    (**(code **)(*local_230 + 0x38))();
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  local_140 = rglVarString::vftable;
  if (pcVar10 != (char *)0x0) {
    FUN_18074b280(pcVar10);
  }
  local_138 = (char *)0x0;
  local_128 = (ulonglong)local_128._4_4_ << 0x20;
  local_140 = rglString_base::vftable;
  local_120 = rglVarString::vftable;
  local_108[0] = 0;
  local_118 = (undefined **)0x0;
  uStack_110 = uStack_110 & 0xffffffff00000000;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar10 = '\0';
  local_118 = (undefined **)pcVar10;
  uVar9 = FUN_18074b310(pcVar10);
  uVar24 = s_postfxNode__auto_exposure_180b0d448._8_8_;
  local_108[0] = CONCAT44(local_108[0]._4_4_,uVar9);
  *(undefined8 *)pcVar10 = s_postfxNode__auto_exposure_180b0d448._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar24;
  *(undefined8 *)(pcVar10 + 0x10) = s_postfxNode__auto_exposure_180b0d448._16_8_;
  *(undefined2 *)(pcVar10 + 0x18) = s_postfxNode__auto_exposure_180b0d448._24_2_;
  uStack_110 = CONCAT44(uStack_110._4_4_,0x19);
  profile_format_label(local_248,pcVar10);
  lVar20 = DAT_180d91cf0;
  if (*(int *)(param_1 + 0x48) < 1) {
    lVar11 = *(longlong *)(param_1 + 0x428);
    if ((lVar11 == 0) || (plVar18 = *(longlong **)(lVar11 + 0x1d8), plVar18 == (longlong *)0x0)) {
      plVar18 = (longlong *)0x0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    lVar11 = *(longlong *)(param_1 + 0x448);
    if ((lVar11 == 0) || (plVar22 = *(longlong **)(lVar11 + 0x1e0), plVar22 == (longlong *)0x0)) {
      plVar22 = (longlong *)0x0;
    }
    else if (lVar20 != 0) {
      *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)(lVar20 + 0x28c);
    }
    plVar6 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar18 != (longlong *)0x0) && (*plVar18 != 0)) {
      (**(code **)(*plVar6 + 0x70))(plVar6,*plVar18,1);
    }
    lVar20 = DAT_180d91cf8;
    plVar6[0x107b] = (longlong)plVar18;
    plVar18 = *(longlong **)(lVar20 + 0x1cd8);
    if ((plVar22 != (longlong *)0x0) && (*plVar22 != 0)) {
      (**(code **)(*plVar18 + 0x70))(plVar18,*plVar22,2);
      lVar20 = DAT_180d91cf8;
    }
    plVar18[0x1082] = (longlong)plVar22;
    FUN_1802e0a80(*(undefined8 *)(lVar20 + 0x1cd8),1);
    dVar2 = *(double *)(param_1 + 0x58);
    dVar3 = *(double *)(param_1 + 0x60);
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_140 = (undefined **)
                CONCAT44((float)(int)*(float *)(param_3 + 0x16c34),
                         (float)(int)*(float *)(param_3 + 0x16c30));
    local_138 = (char *)CONCAT44((float)dVar3,(float)dVar2);
    local_130 = 0;
    local_12c = 0x3f800000;
    plVar18 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar18 + 0x160))(plVar18,1,&local_140);
    local_150 = (undefined **)0x0;
    plVar18 = *(longlong **)(lVar20 + 0x8420);
    iStack_148 = (int)dVar2;
    uStack_144 = (int)dVar3;
    (**(code **)(*plVar18 + 0x168))(plVar18,1,&local_150);
    lVar11 = DAT_180d91d18;
    lVar20 = DAT_180d91cf8;
    if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
      *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c98) =
           *(undefined4 *)(DAT_180d91d18 + 0x1304);
      *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar11 + 0x12fc);
      *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar11 + 0x1300);
      *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar11 + 0x1308);
      *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c80) = *(undefined4 *)(lVar11 + 0x1318);
      *(undefined4 *)(*(longlong *)(lVar20 + 0x1cd8) + 0x1c84) = *(undefined4 *)(lVar11 + 0x131c);
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar20 + 0x1cd8),*(undefined8 *)(lVar20 + 0x1c88),
                  *(longlong *)(lVar20 + 0x1cd8) + 0x1c00,0x230);
    ppuVar12 = (undefined **)0x0;
    local_230 = (undefined **)0x0;
    local_258 = (undefined4 *)CONCAT44(local_258._4_4_,param_5);
    FUN_18022bca0(param_1,param_3,local_238,&local_230);
    local_150 = local_230;
    iStack_148 = local_238[0];
    uStack_144._0_2_ = 4;
    local_228 = *(undefined ***)(param_1 + 0x30);
    local_208 = (longlong *)0x0;
    local_200 = rglVarString::vftable;
    local_1e8 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_1d0 = (longlong *)0x0;
    uStack_218 = CONCAT26(uStack_144._2_2_,CONCAT24(4,local_238[0]));
    local_220 = local_230;
    local_210 = 2;
    local_1e0 = DAT_180a6f210;
    uStack_1d8 = DAT_180a6f218;
    uVar24 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x15b8);
    local_240 = &local_1b8;
    local_1b0 = local_230;
    local_1a0 = 2;
    local_198 = (longlong *)0x0;
    local_1b8 = local_228;
    uStack_1a8 = uStack_218;
    FUN_180722e70(&local_190,&local_200);
    local_170 = local_1e0;
    uStack_168 = uStack_1d8;
    local_160 = local_1d0;
    if (local_1d0 != (longlong *)0x0) {
      (**(code **)(*local_1d0 + 0x28))();
    }
    uVar24 = render_find_shader_from_sack(uVar24,param_3,&local_1b8,local_248);
    if (local_248[0] == '\0') {
      *(undefined8 *)(param_1 + 0xf8) = uVar24;
      *(undefined4 *)(param_1 + 0x134) = 1;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(*(longlong *)(param_1 + 0x428) + 0x324);
      ppuVar19 = ppuVar12;
      do {
        if (*plVar23 != 0) {
          local_258 = (undefined4 *)CONCAT44(local_258._4_4_,0xffffffff);
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),ppuVar19,*plVar23,0x10);
        }
        uVar8 = (int)ppuVar19 + 1;
        ppuVar19 = (undefined **)(ulonglong)uVar8;
        plVar23 = plVar23 + 1;
      } while ((int)uVar8 < 0x10);
      local_238[0] = 0xffffffff;
      local_240 = (undefined ***)0x0;
      plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      local_258 = local_238;
      (**(code **)(*plVar23 + 0x220))(plVar23,1,1,&local_240);
      lVar7 = DAT_180d91cf0;
      lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar11 = *(longlong *)(param_1 + 0x468);
      local_230 = ppuVar12;
      if ((lVar11 != 0) &&
         (*(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar11 != -0x10)
         ) {
        *(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
        local_230 = *(undefined ***)(lVar11 + 0x18);
      }
      plVar23 = *(longlong **)(lVar20 + 0x8420);
      (**(code **)(*plVar23 + 0x40))(plVar23,10,1,&local_230);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0xf8);
      lVar20 = DAT_180d91cf8;
      _Count = strnlen("postfxNode::auto_exposure",0x3f);
      strncpy((char *)(lVar20 + 0x1ce0),"postfxNode::auto_exposure",_Count);
      *(undefined1 *)(lVar20 + 0x1ce0 + _Count) = 0;
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      local_240 = (undefined ***)0x0;
      plVar23 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar23 + 0x40))(plVar23,10,1,&local_240);
      if (local_1d0 != (longlong *)0x0) {
        (**(code **)(*local_1d0 + 0x38))();
      }
      local_240 = &local_200;
      local_200 = rglVarString::vftable;
      if (local_1f8 != 0) {
        FUN_18074b280();
      }
      local_1f8 = 0;
      local_1e8 = local_1e8 & 0xffffffff00000000;
      local_200 = rglString_base::vftable;
      if (local_208 != (longlong *)0x0) {
        (**(code **)(*local_208 + 0x38))();
      }
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      local_120 = rglVarString::vftable;
      FUN_18074b280(pcVar10);
      local_118 = (undefined **)0x0;
      local_108[0] = local_108[0] & 0xffffffff00000000;
      local_120 = rglString_base::vftable;
      lVar11 = 0x8a58;
      lVar20 = 0x8458;
      do {
        if ((*(longlong *)(param_1 + -0x8320 + lVar20) != 0) &&
           (((lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar7 + lVar20) != 0 ||
             (*(int *)(lVar7 + -0x200 + lVar11) != -1)) || (*(int *)(lVar7 + lVar11) != 0x20)))) {
          local_240 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x218))
                    (*(longlong **)(lVar7 + 0x8420),ppuVar12,1,&local_240);
          *(undefined8 *)(lVar7 + lVar20) = 0;
          *(undefined4 *)(lVar7 + -0x200 + lVar11) = 0xffffffff;
          *(undefined4 *)(lVar7 + lVar11) = 0x20;
          *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
        }
        uVar8 = (int)ppuVar12 + 1;
        ppuVar12 = (undefined **)(ulonglong)uVar8;
        lVar20 = lVar20 + 8;
        lVar11 = lVar11 + 4;
      } while ((int)uVar8 < 0x10);
      goto LAB_1804844d6;
    }
    if (local_1d0 != (longlong *)0x0) {
      (**(code **)(*local_1d0 + 0x38))();
    }
    local_240 = &local_200;
    local_200 = rglVarString::vftable;
    if (local_1f8 != 0) {
      FUN_18074b280();
    }
    local_1f8 = 0;
    local_1e8 = local_1e8 & 0xffffffff00000000;
    local_200 = rglString_base::vftable;
    if (local_208 != (longlong *)0x0) {
      (**(code **)(*local_208 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  local_120 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_118 = (undefined **)0x0;
  local_108[0] = local_108[0] & 0xffffffff00000000;
  local_120 = rglString_base::vftable;
LAB_1804844d6:
  FUN_18030a520(&local_b8);
  return;
}




/* FUN_180484520 @ 0x180484520 */

undefined8 * FUN_180484520(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDof_sep_node::vftable;
  FUN_18022d8d0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* postfx_dof_coefficients_setup @ 0x180484570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_dof_coefficients_setup(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong *local_1c0;
  longlong *local_1b8;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 local_18c;
  undefined8 local_18b;
  undefined4 local_180;
  undefined1 local_17c;
  undefined8 local_178;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [136];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_178 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  FUN_18022d1f0();
  local_1a8 = 1;
  local_1a4 = 1;
  local_19c = _DAT_180b281f0;
  uStack_198 = _UNK_180b281f4;
  uStack_194 = _UNK_180b281f8;
  uStack_190 = _UNK_180b281fc;
  local_18b = 1;
  local_18c = 0;
  local_180 = 0xffffffff;
  local_17c = 0;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    local_1b0 = (undefined4)
                (longlong)((float)*(double *)(param_1 + 0x58) * *(float *)(param_2 + 0x16c38));
    local_1ac = (undefined4)
                (longlong)((float)*(double *)(param_1 + 0x60) * *(float *)(param_2 + 0x16c3c));
    local_1a0 = 0x27;
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xf;
    strcpy_s(local_150,0x80,"dof_c_zero_real");
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_168,&local_1b0);
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_1c8 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = uVar1;
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_1a0 = 0x27;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xe;
    strcpy_s(local_b0,0x80,"dof_c_zero_img");
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1b8,&local_c8,&local_1b0);
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_1c8 = *(longlong **)(param_1 + 0x430);
    *(undefined8 *)(param_1 + 0x430) = uVar1;
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
    local_1a0 = 0x27;
    local_168 = rglConstString<128>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xe;
    strcpy_s(local_150,0x80,"dof_c_one_real");
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1c8,&local_168,&local_1b0);
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_1c0 = *(longlong **)(param_1 + 0x438);
    *(undefined8 *)(param_1 + 0x438) = uVar1;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    if (local_1c8 != (longlong *)0x0) {
      (**(code **)(*local_1c8 + 0x38))();
    }
    local_168 = rglString_base::vftable;
    local_1a0 = 0x27;
    local_c8 = rglConstString<128>::vftable;
    local_c0 = local_b0;
    local_b0[0] = '\0';
    local_b8 = 0xd;
    strcpy_s(local_b0,0x80,"dof_c_one_img");
    puVar2 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_1c0,&local_c8,&local_1b0);
    uVar1 = *puVar2;
    *puVar2 = 0;
    local_1b8 = *(longlong **)(param_1 + 0x440);
    *(undefined8 *)(param_1 + 0x440) = uVar1;
    if (local_1b8 != (longlong *)0x0) {
      (**(code **)(*local_1b8 + 0x38))();
    }
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    local_c8 = rglString_base::vftable;
  }
  local_1b8 = *(longlong **)(param_1 + 0x448);
  *(undefined8 *)(param_1 + 0x448) = 0;
  if (local_1b8 != (longlong *)0x0) {
    (**(code **)(*local_1b8 + 0x38))();
  }
  return;
}




/* postfx_dof_draw @ 0x180484900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_dof_draw(longlong param_1,undefined8 param_2,longlong param_3,float param_4,
                  undefined4 param_5)

{
  float fVar1;
  float fVar2;
  longlong *plVar3;
  float fVar4;
  double dVar5;
  longlong lVar6;
  undefined8 uVar7;
  size_t _Count;
  undefined1 *puVar8;
  char *pcVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStack_288 [32];
  undefined4 local_268;
  char local_258 [8];
  float local_250 [2];
  undefined8 local_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined4 local_230;
  longlong *local_228;
  undefined **local_220;
  longlong local_218;
  undefined4 local_210;
  ulonglong local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  longlong *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [32];
  undefined8 local_198;
  undefined8 uStack_190;
  longlong *local_188;
  undefined8 local_180;
  uint local_178;
  uint local_174;
  undefined8 local_170;
  float fStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined **local_158;
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_140 [72];
  undefined **local_f8;
  char *local_f0;
  uint local_e8;
  char local_e0 [136];
  ulonglong local_58;
  
  local_1e8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  local_f8 = rglConstString<128>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0xc;
  local_250[0] = param_4;
  strcpy_s(local_e0,0x80,"postfxNode::");
  puVar8 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar8 = *(undefined1 **)(param_1 + 0x18);
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (puVar8[lVar6] != '\0');
  iVar19 = (int)lVar6;
  if (0 < iVar19) {
    uVar14 = local_e8 + iVar19;
    if (uVar14 < 0x7f) {
      memcpy(local_f0 + local_e8,puVar8,(longlong)(iVar19 + 1));
      local_e8 = uVar14;
    }
  }
  pcVar9 = "";
  if (local_f0 != (char *)0x0) {
    pcVar9 = local_f0;
  }
  profile_format_label(local_258,pcVar9);
  puVar8 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar8 = *(undefined1 **)(param_1 + 0x18);
  }
  local_180 = &local_158;
  local_158 = rglConstString<64>::vftable;
  local_150 = local_140;
  local_148 = 0;
  local_140[0] = 0;
  if (puVar8 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_158,puVar8);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_158);
  }
  lVar6 = DAT_180d91cf0;
  if (*(int *)(param_1 + 0x48) < 1) {
    lVar13 = *(longlong *)(param_1 + 0x428);
    if ((lVar13 == 0) || (lVar16 = *(longlong *)(lVar13 + 0x1d8), lVar16 == 0)) {
      lVar16 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    lVar13 = *(longlong *)(param_1 + 0x430);
    if ((lVar13 == 0) || (lVar17 = *(longlong *)(lVar13 + 0x1d8), lVar17 == 0)) {
      lVar17 = 0;
    }
    else if (lVar6 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = *(longlong *)(param_1 + 0x438);
    if ((lVar13 == 0) || (lVar12 = *(longlong *)(lVar13 + 0x1d8), lVar12 == 0)) {
      lVar12 = 0;
    }
    else if (lVar6 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = *(longlong *)(param_1 + 0x440);
    if ((lVar13 == 0) || (lVar15 = *(longlong *)(lVar13 + 0x1d8), lVar15 == 0)) {
      lVar15 = 0;
    }
    else if (lVar6 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    lVar13 = *(longlong *)(param_1 + 0x448);
    if ((lVar13 == 0) || (plVar11 = *(longlong **)(lVar13 + 0x1e0), plVar11 == (longlong *)0x0)) {
      plVar11 = (longlong *)0x0;
    }
    else if (lVar6 != 0) {
      *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)(lVar6 + 0x28c);
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,lVar16);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,lVar17);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,lVar12);
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,lVar15);
    plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar3 + 0x70))(plVar3,*plVar11,2);
    }
    lVar6 = DAT_180d91cf8;
    plVar3[0x1082] = (longlong)plVar11;
    FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),4);
    fVar4 = DAT_180b26e1c;
    if (*(char *)(param_1 + 0x4d) == '\0') {
      uVar14 = (uint)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32c);
      uVar18 = (uint)*(ushort *)(*(longlong *)(param_1 + 0x428) + 0x32e);
      fStack_168 = (float)uVar14;
      uStack_164 = (float)uVar18;
      fVar1 = *(float *)(param_3 + 0x16c30);
      fVar2 = *(float *)(param_3 + 0x16c34);
      lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      local_170 = 0;
      local_160 = 0;
      local_15c = 0x3f800000;
      plVar11 = *(longlong **)(lVar6 + 0x8420);
      (**(code **)(*plVar11 + 0x160))(plVar11,1,&local_170);
      local_180 = (undefined ***)CONCAT44((int)fVar1,(int)fVar2);
      plVar11 = *(longlong **)(lVar6 + 0x8420);
      local_178 = uVar14;
      local_174 = uVar18;
      (**(code **)(*plVar11 + 0x168))(plVar11,1,&local_180);
    }
    else {
      uVar14 = (uint)*(float *)(param_3 + 0x16c38);
      uVar18 = (uint)*(float *)(param_3 + 0x16c3c);
      local_180 = (undefined ***)
                  CONCAT44((int)*(float *)(param_3 + 0x16c30),(int)*(float *)(param_3 + 0x16c34));
      local_178 = uVar14;
      local_174 = uVar18;
      FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),(float *)(param_3 + 0x16c30),&local_180)
      ;
    }
    lVar13 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) =
         *(undefined8 *)(param_3 + 0x85a8);
    *(undefined8 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_3 + 0x85b0);
    fVar1 = DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / (float)(int)uVar14;
    *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c04) = fVar1 / (float)(int)uVar18;
    dVar5 = DAT_180b27018;
    plVar11 = (longlong *)(param_1 + 0x138);
    lVar6 = *plVar11;
    if (lVar6 == 0) {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           (float)(DAT_180b27018 / *(double *)(param_1 + 0x58));
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) =
           (float)(dVar5 / *(double *)(param_1 + 0x60));
    }
    else {
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c08) =
           fVar4 / (float)*(ushort *)(lVar6 + 0x32c);
      *(float *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c0c) =
           fVar4 / (float)*(ushort *)(lVar6 + 0x32e);
    }
    lVar6 = DAT_180d91d18;
    if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c98) =
           *(undefined4 *)(DAT_180d91d18 + 0x1304);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar6 + 0x12fc);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar6 + 0x1300);
      *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar6 + 0x1308);
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar13 + 0x1cd8),*(undefined8 *)(lVar13 + 0x1c88),
                  *(longlong *)(lVar13 + 0x1cd8) + 0x1c00,0x230);
    iVar19 = 0;
    local_180 = (undefined ***)0x0;
    local_268 = param_5;
    FUN_18022bca0(param_1,param_3,local_250,&local_180);
    local_170 = local_180;
    fStack_168 = local_250[0];
    uStack_164._0_2_ = 4;
    local_248 = *(undefined8 *)(param_1 + 0x30);
    local_228 = (longlong *)0x0;
    local_220 = rglVarString::vftable;
    local_208 = 0;
    local_218 = 0;
    local_210 = 0;
    local_1f0 = (longlong *)0x0;
    uStack_238 = CONCAT26(uStack_164._2_2_,CONCAT24(4,local_250[0]));
    local_240 = local_180;
    local_230 = 2;
    local_200 = DAT_180a6f210;
    uStack_1f8 = DAT_180a6f218;
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x30) + 0x15b8);
    local_1d8 = local_180;
    local_1c8 = 2;
    local_1c0 = 0;
    local_1e0 = local_248;
    uStack_1d0 = uStack_238;
    local_180 = (undefined ***)&local_1e0;
    FUN_180722e70(local_1b8,&local_220);
    local_198 = local_200;
    uStack_190 = uStack_1f8;
    local_188 = local_1f0;
    if (local_1f0 != (longlong *)0x0) {
      (**(code **)(*local_1f0 + 0x28))();
    }
    uVar7 = render_find_shader_from_sack(uVar7,param_3,&local_1e0,local_258);
    if (local_258[0] == '\0') {
      *(undefined8 *)(param_1 + 0xf8) = uVar7;
      *(undefined4 *)(param_1 + 0x134) = 4;
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(*(longlong *)(param_1 + 0x428) + 0x324);
      *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(*(longlong *)(param_1 + 0x430) + 0x324);
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(*(longlong *)(param_1 + 0x438) + 0x324);
      *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(*(longlong *)(param_1 + 0x440) + 0x324);
      iVar10 = iVar19;
      do {
        if (*plVar11 != 0) {
          local_268 = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),iVar10,*plVar11,0x10);
        }
        iVar10 = iVar10 + 1;
        plVar11 = plVar11 + 1;
      } while (iVar10 < 0x10);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0xf8);
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      lVar6 = DAT_180d91cf8;
      _Count = strnlen("rglDof_sep_node::draw",0x3f);
      strncpy((char *)(lVar6 + 0x1ce0),"rglDof_sep_node::draw",_Count);
      *(undefined1 *)(_Count + 0x1ce0 + lVar6) = 0;
      lVar16 = 0x8a58;
      lVar13 = 0x8458;
      lVar6 = DAT_180d91cf8;
      do {
        if ((*(longlong *)(param_1 + -0x8320 + lVar13) != 0) &&
           (((lVar17 = *(longlong *)(lVar6 + 0x1cd8), *(longlong *)(lVar17 + lVar13) != 0 ||
             (*(int *)(lVar16 + -0x200 + lVar17) != -1)) || (*(int *)(lVar17 + lVar16) != 0x10)))) {
          local_180 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar17 + 0x8420) + 0x40))
                    (*(longlong **)(lVar17 + 0x8420),iVar19,1,&local_180);
          *(undefined8 *)(lVar17 + lVar13) = 0;
          *(undefined4 *)(lVar16 + -0x200 + lVar17) = 0xffffffff;
          *(undefined4 *)(lVar17 + lVar16) = 0x10;
          *(int *)(lVar17 + 0x82d4) = *(int *)(lVar17 + 0x82d4) + 1;
          lVar6 = DAT_180d91cf8;
        }
        iVar19 = iVar19 + 1;
        lVar13 = lVar13 + 8;
        lVar16 = lVar16 + 4;
      } while (iVar19 < 0x10);
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83d8) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83e0) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83e8) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x83f0) = 0;
      *(undefined8 *)(*(longlong *)(lVar6 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),4);
    }
    if (local_1f0 != (longlong *)0x0) {
      (**(code **)(*local_1f0 + 0x38))();
    }
    local_180 = &local_220;
    local_220 = rglVarString::vftable;
    if (local_218 != 0) {
      FUN_18074b280();
    }
    local_218 = 0;
    local_208 = local_208 & 0xffffffff00000000;
    local_220 = rglString_base::vftable;
    if (local_228 != (longlong *)0x0) {
      (**(code **)(*local_228 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  FUN_18030a520(&local_158);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




/* FUN_1804852d0 @ 0x1804852d0 */

void FUN_1804852d0(void)

{
  FUN_18022a420();
  render_contour_mask_pass();
  return;
}




/* post_rendering_debug_setup @ 0x180485310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void post_rendering_debug_setup(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auStack_d8 [32];
  longlong local_b8;
  undefined1 local_a8 [8];
  undefined ***local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined **local_88;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_70 [72];
  ulonglong local_28;
  
  local_90 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  lVar1 = param_1[0x27];
  lVar2 = *(longlong *)(lVar1 + 0x1d8);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else if (DAT_180d91cf0 != 0) {
    *(longlong *)(lVar1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  }
  render_process_meshes_after_postfx(lVar1,param_3,lVar2);
  local_a0 = &local_88;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_88,"rc_post_rendering");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_88);
  profile_format_label(local_a8,"Debug Render");
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar1 + 0x84d8) != 0) || (*(int *)(lVar1 + 0x8898) != -1)) ||
     (*(int *)(lVar1 + 0x8a98) != 0x10)) {
    local_98 = 0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x10,1,&local_98);
    *(undefined8 *)(lVar1 + 0x84d8) = 0;
    *(undefined4 *)(lVar1 + 0x8898) = 0xffffffff;
    *(undefined4 *)(lVar1 + 0x8a98) = 0x10;
    *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
  }
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar1 + 0x8560) != 0) || (*(int *)(lVar1 + 0x88dc) != -1)) ||
     (*(int *)(lVar1 + 0x8adc) != 0x10)) {
    local_a0 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x21,1,&local_a0);
    *(undefined8 *)(lVar1 + 0x8560) = 0;
    *(undefined4 *)(lVar1 + 0x88dc) = 0xffffffff;
    *(undefined4 *)(lVar1 + 0x8adc) = 0x10;
    *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
  }
  local_b8 = param_1[0x27];
  postfx_set_debug_flags(DAT_180d91d18,param_3,0,0);
  local_b8 = param_1[0x27];
  postfx_set_debug_flags(DAT_180d91d18,param_3,1);
  local_b8 = param_1[0x27];
  postfx_set_debug_flags(DAT_180d91d18,param_3,1,0);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_88);
  if ((undefined **)*param_1 != rglAfter_postfx_node::vftable) {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
  return;
}




/* FUN_1804855a0 @ 0x1804855a0 */

void FUN_1804855a0(longlong param_1,longlong param_2,float param_3,float param_4,longlong param_5)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float local_60;
  
  fVar17 = (float)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c)) * param_3 +
           (float)*(int *)(param_1 + 0x18c);
  if (((*(byte *)(param_2 + 0x810) & 1) != 0) && (cVar2 = FUN_1804862e0(), cVar2 != '\0')) {
    FUN_180486340(param_1,&local_68,fVar17);
    fStack_6c = *(float *)(param_2 + 0x102c);
    *(ulonglong *)(param_2 + 0x800) =
         *(ulonglong *)(param_2 + 0x800) | *(ulonglong *)(param_2 + 0x810);
    local_78 = local_68 * param_4 + *(float *)(param_2 + 0x1020);
    fStack_74 = *(float *)(param_2 + 0x1024) + local_64 * param_4;
    fStack_70 = *(float *)(param_2 + 0x1028) + local_60 * param_4;
    *(float *)(param_2 + 0x1020) = local_78;
    *(float *)(param_2 + 0x1024) = fStack_74;
    *(float *)(param_2 + 0x1028) = fStack_70;
    *(float *)(param_2 + 0x102c) = fStack_6c;
  }
  cVar2 = FUN_180486260(param_1);
  uVar1 = DAT_180b28980;
  uVar6 = 0;
  if ('\0' < cVar2) {
    uVar7 = 0;
    pfVar8 = (float *)(param_2 + 0x820);
    uVar9 = uVar7;
    do {
      if ((*(ulonglong *)(param_2 + 0x810) >> (uVar6 & 0x3f) & 1) != 0) {
        uVar3 = FUN_180486570(param_1,&local_78,fVar17,uVar6);
        fVar10 = *pfVar8 * local_78;
        fVar12 = pfVar8[1] * fStack_74;
        fVar13 = pfVar8[2] * fStack_70;
        fVar14 = pfVar8[3] * fStack_6c;
        fVar15 = fVar14 + fVar10;
        fVar16 = fVar13 + fVar12;
        auVar11._0_4_ = fVar16 + fVar15;
        auVar11._4_4_ = fVar15 + fVar16;
        auVar11._8_4_ = fVar15 + fVar12 + fVar13;
        auVar11._12_4_ = fVar16 + fVar10 + fVar14;
        iVar4 = movmskps(uVar3,auVar11);
        if (iVar4 != 0) {
          local_78 = (float)((uint)local_78 ^ uVar1);
          fStack_74 = (float)((uint)fStack_74 ^ uVar1);
          fStack_70 = (float)((uint)fStack_70 ^ uVar1);
          fStack_6c = (float)((uint)fStack_6c ^ uVar1);
        }
        *pfVar8 = *pfVar8 + param_4 * local_78;
        pfVar8[1] = pfVar8[1] + param_4 * fStack_74;
        pfVar8[2] = pfVar8[2] + param_4 * fStack_70;
        pfVar8[3] = pfVar8[3] + param_4 * fStack_6c;
        *(ulonglong *)(param_2 + 0x800) =
             *(ulonglong *)(param_2 + 0x800) |
             *(ulonglong *)(*(longlong *)(param_5 + 0x140) + 0xe8 + uVar9);
        *(ulonglong *)(param_2 + 0x808) = *(ulonglong *)(param_2 + 0x808) | 1L << (uVar7 & 0x3f);
      }
      bVar5 = (char)uVar6 + 1;
      uVar6 = (ulonglong)bVar5;
      uVar7 = uVar7 + 1;
      pfVar8 = pfVar8 + 4;
      uVar9 = uVar9 + 0x1b0;
    } while ((char)bVar5 < cVar2);
  }
  return;
}




/* FUN_180485810 @ 0x180485810 */

undefined8 FUN_180485810(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *local_res8 [4];
  
  puVar2 = (undefined8 *)
           resource_get_indexed_entry(param_1,local_res8,(*(byte *)(param_1 + 0x1a8) >> 4) - 1,
                         (*(byte *)(param_1 + 0x1a8) & 0xf) - 1,0xfffffffffffffffe);
  uVar1 = *puVar2;
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x38))();
  }
  return uVar1;
}




/* FUN_180485860 @ 0x180485860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180485860(float *param_1,char param_2,float *param_3,float param_4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  
  fVar24 = DAT_180b26e1c;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  uVar5 = (undefined4)(DAT_180cfa388 ^ (ulonglong)auStack_b8);
  if (param_2 == *(char *)(param_1 + 0x10)) {
    if (((*(char *)(param_1 + 0x12) == '\0') && (0.0 < param_4)) || (DAT_180b26e1c <= param_4)) {
      uVar4 = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)param_1 = *(undefined8 *)param_3;
      *(undefined8 *)(param_1 + 2) = uVar4;
      uVar4 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_3 + 4);
      *(undefined8 *)(param_1 + 6) = uVar4;
      *(undefined1 *)(param_1 + 0x12) = 1;
    }
    else if (0.0 < param_4) {
      bVar1 = DAT_180b268a0 <= param_4;
      fVar13 = param_3[5];
      fVar14 = param_3[6];
      param_1[4] = (param_3[4] - param_1[4]) * param_4 + param_1[4];
      param_1[5] = (fVar13 - param_1[5]) * param_4 + param_1[5];
      param_1[6] = (fVar14 - param_1[6]) * param_4 + param_1[6];
      param_1[7] = uStack_90._4_4_;
      if (bVar1) {
        if (param_4 <= DAT_180b26df4) {
          fVar13 = *param_1;
          fVar14 = param_1[1];
          fVar15 = param_1[2];
          fVar16 = param_1[3];
          fVar11 = param_3[2] * fVar15;
          fVar12 = param_3[3] * fVar16;
          local_88 = _DAT_180b28a50;
          uStack_80 = _UNK_180b28a58;
          auVar17._0_4_ = fVar11 + *param_3 * fVar13;
          auVar17._4_4_ = fVar12 + param_3[1] * fVar14;
          auVar17._8_4_ = fVar11 + fVar11;
          auVar17._12_4_ = fVar12 + fVar12;
          auVar18._4_12_ = auVar17._4_12_;
          auVar18._0_4_ = auVar17._0_4_ + auVar17._4_4_;
          local_98 = _DAT_180b283f0;
          uStack_90 = _DAT_180b283f8;
          uVar6 = movmskps(uVar5,auVar18);
          uVar7 = (ulonglong)(uVar6 & 1);
          fVar11 = *(float *)(&local_98 + uVar7 * 2);
          fVar12 = *(float *)(&uStack_90 + uVar7 * 2);
          fVar21 = *param_3;
          fVar22 = param_3[2];
          fVar25 = *(float *)((longlong)&local_98 + uVar7 * 0x10 + 4) * param_3[1];
          fVar26 = *(float *)((longlong)&uStack_90 + uVar7 * 0x10 + 4) * param_3[3];
          if (DAT_180b26dfc < (float)((uint)auVar18._0_4_ & DAT_180b28950)) {
            fVar24 = fVar24 - param_4;
            fVar8 = fVar24 * fVar13 + param_4 * fVar11 * fVar21;
            fVar9 = fVar24 * fVar14 + param_4 * fVar25;
            fVar10 = fVar24 * fVar15 + param_4 * fVar12 * fVar22;
            fVar23 = fVar24 * fVar16 + param_4 * fVar26;
            fVar24 = fVar23 * fVar23 + fVar8 * fVar8;
            fVar13 = fVar10 * fVar10 + fVar9 * fVar9;
            fVar25 = fVar24 + fVar9 * fVar9 + fVar10 * fVar10;
            fVar26 = fVar13 + fVar8 * fVar8 + fVar23 * fVar23;
            auVar2._4_4_ = _UNK_180b27bc4 + fVar24 + fVar13;
            auVar2._0_4_ = ram0x000180b27bc0 + fVar13 + fVar24;
            auVar2._8_4_ = _UNK_180b27bc8 + fVar25;
            auVar2._12_4_ = _UNK_180b27bcc + fVar26;
            auVar19 = rsqrtps(auVar18,auVar2);
            fVar11 = auVar19._0_4_;
            fVar12 = auVar19._4_4_;
            fVar21 = auVar19._8_4_;
            fVar22 = auVar19._12_4_;
            fVar14 = _UNK_180b27fa4 * fVar12;
            fVar15 = _UNK_180b27fa8 * fVar21;
            fVar16 = _UNK_180b27fac * fVar22;
            fVar12 = _UNK_180b28514 - fVar12 * fVar12 * (fVar24 + fVar13);
            fVar21 = _UNK_180b28518 - fVar21 * fVar21 * fVar25;
            fVar22 = _UNK_180b2851c - fVar22 * fVar22 * fVar26;
            *param_1 = fVar8 * (_DAT_180b28510 - fVar11 * fVar11 * (fVar13 + fVar24)) *
                               _DAT_180b27fa0 * fVar11;
            param_1[1] = fVar9 * fVar12 * fVar14;
            param_1[2] = fVar10 * fVar21 * fVar15;
            param_1[3] = fVar23 * fVar22 * fVar16;
          }
          else {
            fVar8 = acosf((float)((uint)auVar18._0_4_ & DAT_180b28950));
            fVar9 = sinf(fVar8);
            fVar10 = sinf(fVar8 - fVar8 * param_4);
            fVar10 = fVar10 * (fVar24 / fVar9);
            fVar8 = sinf(fVar8 * param_4);
            fVar8 = fVar8 * (fVar24 / fVar9);
            *param_1 = fVar10 * fVar13 + fVar8 * fVar11 * fVar21;
            param_1[1] = fVar10 * fVar14 + fVar8 * fVar25;
            param_1[2] = fVar10 * fVar15 + fVar8 * fVar12 * fVar22;
            param_1[3] = fVar10 * fVar16 + fVar8 * fVar26;
          }
        }
        else {
          uVar4 = *(undefined8 *)(param_3 + 2);
          *(undefined8 *)param_1 = *(undefined8 *)param_3;
          *(undefined8 *)(param_1 + 2) = uVar4;
        }
      }
      else {
        *(undefined8 *)param_1 = *(undefined8 *)param_1;
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 2);
      }
    }
  }
  else if (((*(char *)((longlong)param_1 + 0x49) == '\0') && (0.0 < param_4)) ||
          (DAT_180b26e1c <= param_4)) {
    uVar4 = *(undefined8 *)(param_3 + 2);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)param_3;
    *(undefined8 *)(param_1 + 10) = uVar4;
    uVar4 = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_1 + 0xe) = uVar4;
    *(undefined1 *)((longlong)param_1 + 0x49) = 1;
  }
  else if (0.0 < param_4) {
    bVar1 = DAT_180b268a0 <= param_4;
    fVar13 = param_3[5];
    fVar14 = param_3[6];
    param_1[0xc] = (param_3[4] - param_1[0xc]) * param_4 + param_1[0xc];
    param_1[0xd] = (fVar13 - param_1[0xd]) * param_4 + param_1[0xd];
    param_1[0xe] = (fVar14 - param_1[0xe]) * param_4 + param_1[0xe];
    param_1[0xf] = uStack_90._4_4_;
    if (bVar1) {
      if (param_4 <= DAT_180b26df4) {
        fVar13 = param_1[8];
        fVar14 = param_1[9];
        fVar15 = param_1[10];
        fVar16 = param_1[0xb];
        fVar11 = fVar15 * param_3[2];
        fVar12 = fVar16 * param_3[3];
        local_88 = _DAT_180b28a50;
        uStack_80 = _UNK_180b28a58;
        auVar19._0_4_ = fVar11 + fVar13 * *param_3;
        auVar19._4_4_ = fVar12 + fVar14 * param_3[1];
        auVar19._8_4_ = fVar11 + fVar11;
        auVar19._12_4_ = fVar12 + fVar12;
        auVar20._4_12_ = auVar19._4_12_;
        auVar20._0_4_ = auVar19._0_4_ + auVar19._4_4_;
        local_98 = _DAT_180b283f0;
        uStack_90 = _DAT_180b283f8;
        uVar6 = movmskps(uVar5,auVar20);
        uVar7 = (ulonglong)(uVar6 & 1);
        fVar11 = *(float *)(&local_98 + uVar7 * 2);
        fVar12 = *(float *)(&uStack_90 + uVar7 * 2);
        fVar21 = *param_3;
        fVar22 = param_3[2];
        fVar25 = *(float *)((longlong)&local_98 + uVar7 * 0x10 + 4) * param_3[1];
        fVar26 = *(float *)((longlong)&uStack_90 + uVar7 * 0x10 + 4) * param_3[3];
        if (DAT_180b26dfc < (float)((uint)auVar20._0_4_ & DAT_180b28950)) {
          fVar24 = fVar24 - param_4;
          fVar13 = fVar24 * fVar13 + param_4 * fVar11 * fVar21;
          fVar14 = fVar24 * fVar14 + param_4 * fVar25;
          fVar15 = fVar24 * fVar15 + param_4 * fVar12 * fVar22;
          fVar24 = fVar24 * fVar16 + param_4 * fVar26;
          fVar16 = fVar24 * fVar24 + fVar13 * fVar13;
          fVar11 = fVar15 * fVar15 + fVar14 * fVar14;
          fVar26 = fVar16 + fVar14 * fVar14 + fVar15 * fVar15;
          fVar8 = fVar11 + fVar13 * fVar13 + fVar24 * fVar24;
          auVar3._4_4_ = _UNK_180b27bc4 + fVar16 + fVar11;
          auVar3._0_4_ = ram0x000180b27bc0 + fVar11 + fVar16;
          auVar3._8_4_ = _UNK_180b27bc8 + fVar26;
          auVar3._12_4_ = _UNK_180b27bcc + fVar8;
          auVar19 = rsqrtps(auVar20,auVar3);
          fVar12 = auVar19._0_4_;
          fVar21 = auVar19._4_4_;
          fVar22 = auVar19._8_4_;
          fVar25 = auVar19._12_4_;
          fVar13 = fVar13 * (_DAT_180b28510 - fVar12 * fVar12 * (fVar11 + fVar16)) *
                            _DAT_180b27fa0 * fVar12;
          fVar14 = fVar14 * (_UNK_180b28514 - fVar21 * fVar21 * (fVar16 + fVar11)) *
                            _UNK_180b27fa4 * fVar21;
          fVar15 = fVar15 * (_UNK_180b28518 - fVar22 * fVar22 * fVar26) * _UNK_180b27fa8 * fVar22;
          fVar24 = fVar24 * (_UNK_180b2851c - fVar25 * fVar25 * fVar8) * _UNK_180b27fac * fVar25;
        }
        else {
          fVar8 = acosf((float)((uint)auVar20._0_4_ & DAT_180b28950));
          fVar9 = sinf(fVar8);
          fVar10 = sinf(fVar8 - fVar8 * param_4);
          fVar10 = fVar10 * (fVar24 / fVar9);
          fVar8 = sinf(fVar8 * param_4);
          fVar8 = fVar8 * (fVar24 / fVar9);
          fVar13 = fVar10 * fVar13 + fVar8 * fVar11 * fVar21;
          fVar14 = fVar10 * fVar14 + fVar8 * fVar25;
          fVar15 = fVar10 * fVar15 + fVar8 * fVar12 * fVar22;
          fVar24 = fVar10 * fVar16 + fVar8 * fVar26;
        }
      }
      else {
        fVar13 = *param_3;
        fVar14 = param_3[1];
        fVar15 = param_3[2];
        fVar24 = param_3[3];
      }
    }
    else {
      fVar13 = param_1[8];
      fVar14 = param_1[9];
      fVar15 = param_1[10];
      fVar24 = param_1[0xb];
    }
    param_1[8] = fVar13;
    param_1[9] = fVar14;
    param_1[10] = fVar15;
    param_1[0xb] = fVar24;
  }
  return;
}




/* FUN_180485cd0 @ 0x180485cd0 */

void FUN_180485cd0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  float param_5)

{
  longlong *plVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined4 local_a8 [2];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined **local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  *(undefined4 *)(param_1 + 0x18c) = param_3;
  *(undefined4 *)(param_1 + 400) = param_4;
  *(float *)(param_1 + 0x188) = param_5;
  *(undefined1 *)(param_1 + 0x194) = 0;
  plVar1 = *(longlong **)(param_1 + 0xd0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x98));
    *(undefined8 *)(param_1 + 0xd0) = 0;
    fVar2 = DAT_180b270fc;
    if (*(char *)(param_1 + 0x194) != '\0') {
      if (*(char *)(param_1 + 0x194) != '\x01') {
        return;
      }
      iVar3 = *(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c);
      auVar6._0_4_ = ((float)iVar3 / param_5) * DAT_180b270fc + (float)*(int *)(param_1 + 0x18c);
      iVar5 = (int)auVar6._0_4_;
      if ((iVar5 != -0x80000000) && ((float)iVar5 != auVar6._0_4_)) {
        auVar6._4_4_ = auVar6._0_4_;
        auVar6._8_8_ = 0;
        uVar4 = movmskps(iVar3,auVar6);
        auVar6._0_4_ = (float)(int)(iVar5 + (uVar4 & 1 ^ 1));
      }
      local_38 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,0x10,4);
      *local_38 = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      *(undefined4 *)(local_38 + 3) = 4;
      local_38[4] = 0;
      local_38[5] = 0;
      *(undefined4 *)(local_38 + 6) = 0;
      local_38[8] = 0;
      local_38[7] = 0;
      *(undefined4 *)(local_38 + 9) = 0;
      *(undefined8 *)((longlong)local_38 + 0x4c) = 0xffffffffffffffff;
      *(undefined4 *)((longlong)local_38 + 0x54) = 0;
      *(undefined8 **)(param_1 + 0x90) = local_38;
      local_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 4;
      local_70 = 0;
      local_80 = 0;
      local_78 = 0;
      local_68 = rglVarString::vftable;
      local_50 = 0;
      local_60 = 0;
      local_58 = 0;
      local_a8[0] = 0;
      local_48 = 0xffffffffffffffff;
      read_animation_clip(local_a8,*(undefined8 *)(param_1 + 0x90),param_2,
                    *(undefined4 *)(param_1 + 0x18c),(int)auVar6._0_4_,fVar2);
      goto LAB_180485fa7;
    }
  }
  local_38 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,0x10,3);
  *local_38 = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  *(undefined4 *)(local_38 + 3) = 4;
  local_38[4] = 0;
  local_38[5] = 0;
  *(undefined4 *)(local_38 + 6) = 0;
  local_38[8] = 0;
  local_38[7] = 0;
  *(undefined4 *)(local_38 + 9) = 0;
  *(undefined8 *)((longlong)local_38 + 0x4c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)local_38 + 0x54) = 0;
  *(undefined8 **)(param_1 + 0x88) = local_38;
  local_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 4;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = 0;
  local_58 = 0;
  local_a8[0] = 0;
  local_48 = 0xffffffffffffffff;
  read_animation_clip(local_a8,*(undefined8 *)(param_1 + 0x88),param_2,*(undefined4 *)(param_1 + 0x18c),
                *(undefined4 *)(param_1 + 400),param_5);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(*(longlong *)(param_1 + 0x88) + 0x54);
LAB_180485fa7:
  FUN_180488500(local_a8);
  return;
}




/* FUN_180485fd0 @ 0x180485fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180485fd0(longlong param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,char param_7)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e588b8) {
    _Init_thread_header(&DAT_180e588b8);
    if (DAT_180e588b8 == -1) {
      DAT_180e588c0 = 0;
      _DAT_180e588c8 = 0;
      DAT_180e588c0 = FUN_180487490();
      atexit(FUN_180a28160);
      _Init_thread_footer(&DAT_180e588b8);
    }
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  plVar1 = (longlong *)(param_1 + 0x98);
  plVar2 = *(longlong **)(param_1 + 0xd0);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar1);
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  LOCK();
  *(undefined4 *)(param_1 + 0xd8) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)(param_1 + 0xdc) = 0;
  UNLOCK();
  FUN_1803c8580(param_1 + 0xe8);
  LOCK();
  *(undefined4 *)(param_1 + 0xe0) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x84) = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x18c) = param_4;
  *(undefined4 *)(param_1 + 400) = param_5;
  *(undefined4 *)(param_1 + 0x188) = param_6;
  *(char *)(param_1 + 0x194) = param_7;
  if (param_7 == '\0') {
    *(longlong *)(param_1 + 0x88) = param_2;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x54);
    plVar2 = *(longlong **)(param_1 + 0xd0);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != plVar1);
      *(undefined8 *)(param_1 + 0xd0) = 0;
    }
  }
  else {
    if (param_7 == '\x01') {
      *(longlong *)(param_1 + 0x90) = param_2;
    }
    else {
      *(longlong *)(param_1 + 0x88) = param_2;
    }
    FUN_1804872f0(plVar1,param_3);
  }
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* FUN_180486190 @ 0x180486190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180486190(longlong param_1)

{
  LARGE_INTEGER LVar1;
  LARGE_INTEGER local_res8 [4];
  
  LVar1 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(local_res8);
    LVar1 = local_res8[0];
  }
  *(int *)(param_1 + 0x84) =
       (int)((double)(LVar1.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 * _DAT_180b27130);
  return;
}




/* FUN_1804861f0 @ 0x1804861f0 */

void FUN_1804861f0(longlong param_1)

{
  longlong *plVar1;
  bool bVar2;
  
  if (*(char *)(param_1 + 0x194) != '\0') {
    FUN_180486190();
    LOCK();
    bVar2 = *(int *)(param_1 + 0xe0) == 0;
    if (bVar2) {
      *(int *)(param_1 + 0xe0) = 1;
    }
    UNLOCK();
    if (bVar2) {
      plVar1 = *(longlong **)(param_1 + 0xd0);
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      if ((undefined **)*plVar1 ==
          std::
          _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>,void>
          ::vftable) {
                    /* WARNING: Could not recover jumptable at 0x000180486243. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)plVar1[1])(plVar1[2]);
        return;
      }
      (*(code *)((undefined **)*plVar1)[2])(plVar1);
    }
  }
  return;
}




/* FUN_180486260 @ 0x180486260 */

ulonglong FUN_180486260(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *local_20;
  longlong local_18;
  char local_10;
  
  FUN_180487080(&local_20,param_1,0,*(char *)(param_1 + 0x194) != '\x02',0xfffffffffffffffe);
  lVar1 = local_20[1];
  lVar2 = *local_20;
  if ((local_10 == '\0') && (*(char *)(local_18 + 0x194) != '\0')) {
    LOCK();
    *(int *)(local_18 + 0xd8) = *(int *)(local_18 + 0xd8) + -1;
    UNLOCK();
  }
  return (lVar1 - lVar2) / 0x4a & 0xff;
}




/* FUN_1804862e0 @ 0x1804862e0 */

byte FUN_1804862e0(longlong param_1)

{
  byte bVar1;
  longlong local_20;
  longlong local_18;
  char local_10;
  
  FUN_180487080(&local_20,param_1,0,*(char *)(param_1 + 0x194) != '\x02',0xfffffffffffffffe);
  bVar1 = *(byte *)(local_20 + 0x48);
  if ((local_10 == '\0') && (*(char *)(local_18 + 0x194) != '\0')) {
    LOCK();
    *(int *)(local_18 + 0xd8) = *(int *)(local_18 + 0xd8) + -1;
    UNLOCK();
  }
  return bVar1 & 1;
}




/* FUN_180486340 @ 0x180486340 */

undefined4 * FUN_180486340(undefined8 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  longlong local_30;
  longlong local_28;
  char local_20;
  
  FUN_180487080(&local_30,param_1,param_3,0,0xfffffffffffffffe);
  FUN_180487670(local_30 + 0x20,&local_40,param_3);
  *param_2 = local_40;
  param_2[1] = local_3c;
  param_2[2] = local_38;
  param_2[3] = 0x7f7fffff;
  if ((local_20 == '\0') && (*(char *)(local_28 + 0x194) != '\0')) {
    LOCK();
    *(int *)(local_28 + 0xd8) = *(int *)(local_28 + 0xd8) + -1;
    UNLOCK();
  }
  return param_2;
}




/* FUN_1804863e0 @ 0x1804863e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1804863e0(undefined8 param_1,float *param_2,float param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  undefined8 in_R8;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  longlong *local_30;
  longlong local_28;
  char local_20;
  
  FUN_180487080(&local_30,param_1,in_R8,0,0xfffffffffffffffe);
  fVar7 = DAT_180b27598;
  uVar6 = _DAT_180ae2668;
  lVar12 = (longlong)param_4 * 0x4a;
  lVar5 = *local_30;
  uVar4 = *(ushort *)(lVar12 + 0x24 + lVar5);
  if (uVar4 == 0) {
    *(undefined8 *)param_2 = _DAT_180ae2660;
    *(undefined8 *)(param_2 + 2) = uVar6;
  }
  else {
    if (uVar4 < 2) {
      iVar11 = uVar4 - 1;
      fVar13 = 0.0;
      iVar9 = iVar11;
    }
    else {
      iVar11 = 0;
      iVar9 = uVar4 - 1;
      if (0 < (int)(uVar4 - 2)) {
        do {
          iVar8 = iVar9 + iVar11 >> 1;
          if (*(float *)(*(longlong *)(lVar12 + 0x1c + lVar5) + (longlong)iVar8 * 4) <= param_3) {
            iVar11 = iVar8;
            iVar8 = iVar9;
          }
          iVar9 = iVar8;
        } while (iVar11 < iVar9 + -1);
      }
      lVar10 = *(longlong *)(lVar12 + 0x1c + lVar5);
      fVar13 = *(float *)(lVar10 + (longlong)iVar11 * 4);
      fVar15 = (param_3 - fVar13) / (*(float *)(lVar10 + (longlong)iVar9 * 4) - fVar13);
      fVar13 = 0.0;
      if ((0.0 <= fVar15) && (fVar13 = fVar15, DAT_180b26e1c <= fVar15)) {
        fVar13 = DAT_180b26e1c;
      }
    }
    lVar5 = *(longlong *)(lVar12 + 0x14 + lVar5);
    lVar10 = (longlong)iVar9;
    fVar15 = *(float *)(lVar5 + 8 + lVar10 * 0x10);
    fVar1 = *(float *)(lVar5 + 4 + lVar10 * 0x10);
    lVar12 = (longlong)iVar11;
    fVar14 = DAT_180b26e1c - fVar13;
    fVar2 = *(float *)(lVar5 + 8 + lVar12 * 0x10);
    fVar3 = *(float *)(lVar5 + 4 + lVar12 * 0x10);
    *param_2 = fVar13 * *(float *)(lVar5 + lVar10 * 0x10) +
               fVar14 * *(float *)(lVar5 + lVar12 * 0x10);
    param_2[1] = fVar14 * fVar3 + fVar13 * fVar1;
    param_2[2] = fVar14 * fVar2 + fVar13 * fVar15;
    param_2[3] = fVar7;
  }
  if ((local_20 == '\0') && (*(char *)(local_28 + 0x194) != '\0')) {
    LOCK();
    *(int *)(local_28 + 0xd8) = *(int *)(local_28 + 0xd8) + -1;
    UNLOCK();
  }
  return param_2;
}




/* FUN_180486570 @ 0x180486570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180486570(undefined8 param_1,float *param_2,float param_3,char param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined8 in_R8;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  longlong local_118;
  longlong local_110;
  char local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_d8;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_78;
  
  local_d8 = 0xfffffffffffffffe;
  local_78 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  FUN_180487080(&local_118,param_1,in_R8,0);
  puVar1 = *(undefined8 **)(local_118 + 0x38);
  iVar5 = *(int *)((longlong)puVar1 + 0xc) + -1;
  if ((int)(param_3 - (float)*(int *)(puVar1 + 1)) < iVar5) {
    iVar5 = (int)(param_3 - (float)*(int *)(puVar1 + 1));
  }
  lVar7 = (longlong)param_4 * 0x4a + *(longlong *)*puVar1;
  iVar5 = (*(char *)(puVar1 + 2) * iVar5 + (int)param_4) * (int)(char)*(byte *)(puVar1 + 4);
  uVar6 = iVar5 >> 0x1f & 0xf;
  iVar5 = iVar5 + uVar6;
  uVar4 = (ushort)(*(uint *)(puVar1[3] + (longlong)(iVar5 >> 4) * 2) >>
                  (((byte)iVar5 & 0xf) - (char)uVar6 & 0x1f)) &
          (1 << (*(byte *)(puVar1 + 4) & 0x1f)) - 1U;
  if ((int)(*(ushort *)(lVar7 + 0x10) - 2) < (int)(uint)uVar4) {
    FUN_180492490(lVar7,&local_f8,uVar4);
    local_a8 = local_f8;
    uStack_a0 = uStack_f0;
LAB_1804867ec:
    local_c8 = (float)local_a8;
    fStack_c4 = local_a8._4_4_;
    fStack_c0 = (float)uStack_a0;
    fStack_bc = uStack_a0._4_4_;
  }
  else {
    uVar2 = FUN_180491c40(lVar7,uVar4,&local_138,&local_c8);
    local_a8 = local_138;
    uStack_a0 = uStack_130;
    fVar22 = (param_3 - local_128) / (local_b8 - local_128);
    if (fVar22 < DAT_180b268a0) goto LAB_1804867ec;
    if (fVar22 <= DAT_180b26df4) {
      local_a8._0_4_ = (float)local_138;
      fVar14 = (float)local_a8;
      local_a8._4_4_ = (float)((ulonglong)local_138 >> 0x20);
      fVar19 = local_a8._4_4_;
      uStack_a0._0_4_ = (float)uStack_130;
      fVar20 = (float)uStack_a0;
      uStack_a0._4_4_ = (float)((ulonglong)uStack_130 >> 0x20);
      fVar21 = uStack_a0._4_4_;
      fVar12 = fStack_c0 * (float)uStack_a0;
      fVar13 = fStack_bc * uStack_a0._4_4_;
      fVar18 = fVar13 + fStack_c4 * local_a8._4_4_;
      fVar17 = fVar12 + local_c8 * (float)local_a8 + fVar18;
      local_a8 = _DAT_180b283f0;
      uStack_a0 = _DAT_180b283f8;
      local_98 = _DAT_180b28a50;
      uStack_90 = _UNK_180b28a58;
      fVar8 = (float)((uint)fVar17 & DAT_180b28950);
      auVar16._4_4_ = fVar18;
      auVar16._0_4_ = fVar17;
      auVar16._8_4_ = fVar12 + fVar12;
      auVar16._12_4_ = fVar13 + fVar13;
      uVar6 = movmskps(uVar2,auVar16);
      uVar3 = (ulonglong)(uVar6 & 1);
      fVar12 = *(float *)(&local_a8 + uVar3 * 2);
      fVar13 = *(float *)(&uStack_a0 + uVar3 * 2);
      fVar17 = *(float *)((longlong)&local_a8 + uVar3 * 0x10 + 4) * fStack_c4;
      fVar18 = *(float *)((longlong)&uStack_a0 + uVar3 * 0x10 + 4) * fStack_bc;
      if (DAT_180b26dfc < fVar8) {
        fVar8 = DAT_180b26e1c - fVar22;
        fVar9 = fVar22 * fVar12 * local_c8 + fVar14 * fVar8;
        fVar17 = fVar22 * fVar17 + fVar19 * fVar8;
        fVar10 = fVar22 * fVar13 * fStack_c0 + fVar20 * fVar8;
        fVar8 = fVar22 * fVar18 + fVar21 * fVar8;
        auVar15._0_4_ = fVar8 * fVar8 + fVar9 * fVar9;
        auVar15._4_4_ = fVar10 * fVar10 + fVar17 * fVar17;
        auVar15._8_4_ = fVar17 * fVar17 + fVar10 * fVar10;
        auVar15._12_4_ = fVar9 * fVar9 + fVar8 * fVar8;
        auVar11._0_4_ = auVar15._4_4_ + auVar15._0_4_ + ram0x000180b27bc0;
        auVar11._4_4_ = auVar15._0_4_ + auVar15._4_4_ + _UNK_180b27bc4;
        auVar11._8_4_ = auVar15._0_4_ + auVar15._8_4_ + _UNK_180b27bc8;
        auVar11._12_4_ = auVar15._4_4_ + auVar15._12_4_ + _UNK_180b27bcc;
        auVar16 = rsqrtps(auVar15,auVar11);
        fVar14 = auVar16._0_4_;
        fVar19 = auVar16._4_4_;
        fVar22 = _UNK_180b27fa4 * fVar19;
        fVar20 = auVar16._8_4_;
        fVar12 = _UNK_180b27fa8 * fVar20;
        fVar21 = auVar16._12_4_;
        fVar13 = _UNK_180b27fac * fVar21;
        fVar19 = _UNK_180b28514 - fVar19 * fVar19 * (auVar15._0_4_ + auVar15._4_4_);
        fVar20 = _UNK_180b28518 - fVar20 * fVar20 * (auVar15._0_4_ + auVar15._8_4_);
        fVar21 = _UNK_180b2851c - fVar21 * fVar21 * (auVar15._4_4_ + auVar15._12_4_);
        *param_2 = fVar9 * (_DAT_180b28510 - fVar14 * fVar14 * (auVar15._4_4_ + auVar15._0_4_)) *
                           _DAT_180b27fa0 * fVar14;
        param_2[1] = fVar17 * fVar19 * fVar22;
        param_2[2] = fVar10 * fVar20 * fVar12;
        param_2[3] = fVar8 * fVar21 * fVar13;
      }
      else {
        fVar8 = acosf(fVar8);
        fVar9 = sinf(fVar8);
        fVar9 = DAT_180b26e1c / fVar9;
        fVar10 = sinf(fVar8 - fVar22 * fVar8);
        fVar10 = fVar10 * fVar9;
        fVar22 = sinf(fVar22 * fVar8);
        fVar22 = fVar22 * fVar9;
        *param_2 = fVar22 * fVar12 * local_c8 + fVar14 * fVar10;
        param_2[1] = fVar22 * fVar17 + fVar19 * fVar10;
        param_2[2] = fVar22 * fVar13 * fStack_c0 + fVar20 * fVar10;
        param_2[3] = fVar22 * fVar18 + fVar21 * fVar10;
      }
      goto LAB_1804867f4;
    }
  }
  *param_2 = local_c8;
  param_2[1] = fStack_c4;
  param_2[2] = fStack_c0;
  param_2[3] = fStack_bc;
LAB_1804867f4:
  if ((local_108 == '\0') && (*(char *)(local_110 + 0x194) != '\0')) {
    LOCK();
    *(int *)(local_110 + 0xd8) = *(int *)(local_110 + 0xd8) + -1;
    UNLOCK();
  }
  return param_2;
}




/* FUN_180486850 @ 0x180486850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180486850(undefined8 param_1,undefined8 param_2,float param_3,longlong param_4,
                       longlong param_5)

{
  uint *puVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  int extraout_EAX;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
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
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_d98 [32];
  float local_d78;
  float fStack_d74;
  float fStack_d70;
  float fStack_d6c;
  float local_d68;
  longlong local_d60;
  longlong local_d58;
  char local_d50;
  undefined8 local_d48;
  float local_d38;
  float fStack_d34;
  float fStack_d30;
  float fStack_d2c;
  float local_d28;
  float fStack_d24;
  float fStack_d20;
  float fStack_d1c;
  float local_d18;
  float fStack_d14;
  float fStack_d10;
  float fStack_d0c;
  float local_d08;
  float fStack_d04;
  float fStack_d00;
  float fStack_cfc;
  undefined8 local_cf8;
  undefined8 uStack_cf0;
  undefined8 local_ce8;
  undefined8 uStack_ce0;
  undefined1 local_cd8 [16];
  float local_cc8 [28];
  char local_c58 [2944];
  ulonglong local_d8;
  
  local_d48 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_d98;
  puVar11 = local_cd8;
  lVar14 = 0x40;
  local_d68 = param_3;
  do {
    asset_metadata_get_self(puVar11);
    puVar11 = puVar11 + 0x30;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  FUN_180487080(&local_d60,param_1);
  uVar9 = FUN_180550010(*(undefined8 *)(local_d60 + 0x38));
  bVar7 = (byte)uVar9;
  bVar18 = bVar7 & 0xfc;
  fVar35 = param_3;
  if ('\0' < (char)bVar18) {
    pcVar12 = local_c58;
    uVar15 = (ulonglong)(byte)(((byte)(bVar18 - 1) >> 2) + 1);
    do {
      fVar35 = *(float *)(pcVar12 + 4);
      fVar33 = *(float *)(pcVar12 + -0x2c);
      fVar31 = *(float *)(pcVar12 + -0x5c);
      fVar29 = *(float *)(pcVar12 + 0x34);
      fVar44 = *(float *)(pcVar12 + 0x24) * *(float *)(pcVar12 + 0x14) +
               *(float *)(pcVar12 + 0x28) * *(float *)(pcVar12 + 0x18) +
               *(float *)(pcVar12 + 0x2c) * *(float *)(pcVar12 + 0x1c) +
               *(float *)(pcVar12 + 0x20) * *(float *)(pcVar12 + 0x10);
      fVar45 = *(float *)(pcVar12 + -0x6c) * *(float *)(pcVar12 + -0x7c) +
               *(float *)(pcVar12 + -0x68) * *(float *)(pcVar12 + -0x78) +
               *(float *)(pcVar12 + -100) * *(float *)(pcVar12 + -0x74) +
               *(float *)(pcVar12 + -0x70) * *(float *)(pcVar12 + -0x80);
      fVar46 = *(float *)(pcVar12 + -0x3c) * *(float *)(pcVar12 + -0x4c) +
               *(float *)(pcVar12 + -0x38) * *(float *)(pcVar12 + -0x48) +
               *(float *)(pcVar12 + -0x34) * *(float *)(pcVar12 + -0x44) +
               *(float *)(pcVar12 + -0x40) * *(float *)(pcVar12 + -0x50);
      fVar47 = *(float *)(pcVar12 + -0xc) * *(float *)(pcVar12 + -0x1c) +
               *(float *)(pcVar12 + -8) * *(float *)(pcVar12 + -0x18) +
               *(float *)(pcVar12 + -4) * *(float *)(pcVar12 + -0x14) +
               *(float *)(pcVar12 + -0x10) * *(float *)(pcVar12 + -0x20);
      fVar24 = (float)(~DAT_180b28980 & (uint)fVar44);
      fVar25 = (float)(~_UNK_180b28984 & (uint)fVar45);
      fVar26 = (float)(~_UNK_180b28988 & (uint)fVar46);
      fVar27 = (float)(~_UNK_180b2898c & (uint)fVar47);
      fVar28 = fVar29 - _DAT_180b27fa0;
      fVar30 = fVar31 - _UNK_180b27fa4;
      fVar32 = fVar33 - _UNK_180b27fa8;
      fVar34 = fVar35 - _UNK_180b27fac;
      fVar29 = fVar28 * fVar29 *
               (fVar29 - DAT_180b283f0) *
               (fVar28 * fVar28 *
                (_DAT_180b28450 +
                (_DAT_180b28ab0 + (_DAT_180b28530 + _DAT_180b28a90 * fVar24) * fVar24) * fVar24) +
               _DAT_180b28160 + (_DAT_180b28a60 + _DAT_180b27e20 * fVar24) * fVar24) + fVar29;
      fVar31 = fVar30 * fVar31 *
               (fVar31 - DAT_180b283f4) *
               (fVar30 * fVar30 *
                (_UNK_180b28454 +
                (_UNK_180b28ab4 + (_UNK_180b28534 + _UNK_180b28a94 * fVar25) * fVar25) * fVar25) +
               _UNK_180b28164 + (_UNK_180b28a64 + _UNK_180b27e24 * fVar25) * fVar25) + fVar31;
      fVar33 = fVar32 * fVar33 *
               (fVar33 - DAT_180b283f8) *
               (fVar32 * fVar32 *
                (_UNK_180b28458 +
                (_UNK_180b28ab8 + (_UNK_180b28538 + _UNK_180b28a98 * fVar26) * fVar26) * fVar26) +
               _UNK_180b28168 + (_UNK_180b28a68 + _UNK_180b27e28 * fVar26) * fVar26) + fVar33;
      fVar35 = fVar34 * fVar35 *
               (fVar35 - DAT_180b283fc) *
               (fVar34 * fVar34 *
                (_UNK_180b2845c +
                (_UNK_180b28abc + (_UNK_180b2853c + _UNK_180b28a9c * fVar27) * fVar27) * fVar27) +
               _UNK_180b2816c + (_UNK_180b28a6c + _UNK_180b27e2c * fVar27) * fVar27) + fVar35;
      fVar40 = DAT_180b283f0 - fVar29;
      fVar41 = DAT_180b283f4 - fVar31;
      fVar42 = DAT_180b283f8 - fVar33;
      fVar43 = DAT_180b283fc - fVar35;
      fVar29 = (float)((uint)fVar44 & DAT_180b28980 ^ (uint)fVar29);
      fVar31 = (float)((uint)fVar45 & _UNK_180b28984 ^ (uint)fVar31);
      fVar33 = (float)((uint)fVar46 & _UNK_180b28988 ^ (uint)fVar33);
      fVar35 = (float)((uint)fVar47 & _UNK_180b2898c ^ (uint)fVar35);
      fVar44 = fVar40 * *(float *)(pcVar12 + 0x14) + fVar29 * *(float *)(pcVar12 + 0x24);
      fVar45 = fVar41 * *(float *)(pcVar12 + -0x7c) + fVar31 * *(float *)(pcVar12 + -0x6c);
      fVar46 = fVar42 * *(float *)(pcVar12 + -0x4c) + fVar33 * *(float *)(pcVar12 + -0x3c);
      fVar47 = fVar43 * *(float *)(pcVar12 + -0x1c) + fVar35 * *(float *)(pcVar12 + -0xc);
      fVar28 = fVar40 * *(float *)(pcVar12 + 0x18) + fVar29 * *(float *)(pcVar12 + 0x28);
      fVar30 = fVar41 * *(float *)(pcVar12 + -0x78) + fVar31 * *(float *)(pcVar12 + -0x68);
      fVar32 = fVar42 * *(float *)(pcVar12 + -0x48) + fVar33 * *(float *)(pcVar12 + -0x38);
      fVar34 = fVar43 * *(float *)(pcVar12 + -0x18) + fVar35 * *(float *)(pcVar12 + -8);
      fVar24 = fVar40 * *(float *)(pcVar12 + 0x1c) + fVar29 * *(float *)(pcVar12 + 0x2c);
      fVar25 = fVar41 * *(float *)(pcVar12 + -0x74) + fVar31 * *(float *)(pcVar12 + -100);
      fVar26 = fVar42 * *(float *)(pcVar12 + -0x44) + fVar33 * *(float *)(pcVar12 + -0x34);
      fVar27 = fVar43 * *(float *)(pcVar12 + -0x14) + fVar35 * *(float *)(pcVar12 + -4);
      fVar40 = fVar40 * *(float *)(pcVar12 + 0x10) + fVar29 * *(float *)(pcVar12 + 0x20);
      fVar41 = fVar41 * *(float *)(pcVar12 + -0x80) + fVar31 * *(float *)(pcVar12 + -0x70);
      fVar42 = fVar42 * *(float *)(pcVar12 + -0x50) + fVar33 * *(float *)(pcVar12 + -0x40);
      fVar43 = fVar43 * *(float *)(pcVar12 + -0x20) + fVar35 * *(float *)(pcVar12 + -0x10);
      auVar23._0_4_ = fVar24 * fVar24 + fVar40 * fVar40;
      auVar23._4_4_ = fVar25 * fVar25 + fVar41 * fVar41;
      auVar23._8_4_ = fVar26 * fVar26 + fVar42 * fVar42;
      auVar23._12_4_ = fVar27 * fVar27 + fVar43 * fVar43;
      auVar22._0_4_ = fVar44 * fVar44 + fVar28 * fVar28 + auVar23._0_4_;
      auVar22._4_4_ = fVar45 * fVar45 + fVar30 * fVar30 + auVar23._4_4_;
      auVar22._8_4_ = fVar46 * fVar46 + fVar32 * fVar32 + auVar23._8_4_;
      auVar22._12_4_ = fVar47 * fVar47 + fVar34 * fVar34 + auVar23._12_4_;
      auVar23 = rsqrtps(auVar23,auVar22);
      fVar35 = auVar23._0_4_;
      fVar33 = auVar23._4_4_;
      fVar31 = auVar23._8_4_;
      fVar29 = auVar23._12_4_;
      fVar35 = _DAT_180b27fa0 * fVar35 * (_DAT_180b28510 - fVar35 * fVar35 * auVar22._0_4_);
      fVar33 = _UNK_180b27fa4 * fVar33 * (_UNK_180b28514 - fVar33 * fVar33 * auVar22._4_4_);
      fVar31 = _UNK_180b27fa8 * fVar31 * (_UNK_180b28518 - fVar31 * fVar31 * auVar22._8_4_);
      fVar29 = _UNK_180b27fac * fVar29 * (_UNK_180b2851c - fVar29 * fVar29 * auVar22._12_4_);
      uVar9 = (ulonglong)pcVar12[-0x60];
      pfVar13 = (float *)(param_4 + (uVar9 + 0x82) * 0x10);
      uVar10 = (ulonglong)pcVar12[-0x30];
      pfVar2 = (float *)(param_4 + (uVar10 + 0x82) * 0x10);
      uVar16 = (ulonglong)*pcVar12;
      pfVar3 = (float *)(param_4 + (uVar16 + 0x82) * 0x10);
      uVar17 = (ulonglong)pcVar12[0x30];
      pfVar4 = (float *)(param_4 + (uVar17 + 0x82) * 0x10);
      uVar36 = (uint)(pfVar4[1] * fVar35 * fVar44 + pfVar4[2] * fVar35 * fVar28 +
                     pfVar4[3] * fVar35 * fVar24 + *pfVar4 * fVar35 * fVar40) & DAT_180b28980;
      uVar37 = (uint)(pfVar13[1] * fVar33 * fVar45 + pfVar13[2] * fVar33 * fVar30 +
                     pfVar13[3] * fVar33 * fVar25 + *pfVar13 * fVar33 * fVar41) & _UNK_180b28984;
      uVar38 = (uint)(pfVar2[1] * fVar31 * fVar46 + pfVar2[2] * fVar31 * fVar32 +
                     pfVar2[3] * fVar31 * fVar26 + *pfVar2 * fVar31 * fVar42) & _UNK_180b28988;
      uVar39 = (uint)(pfVar3[1] * fVar29 * fVar47 + pfVar3[2] * fVar29 * fVar34 +
                     pfVar3[3] * fVar29 * fVar27 + *pfVar3 * fVar29 * fVar43) & _UNK_180b2898c;
      fStack_d04 = param_3 * (float)(uVar36 ^ (uint)(fVar35 * fVar44)) + pfVar4[1];
      fStack_d34 = param_3 * (float)(uVar37 ^ (uint)(fVar33 * fVar45)) + pfVar13[1];
      fStack_d24 = param_3 * (float)(uVar38 ^ (uint)(fVar31 * fVar46)) + pfVar2[1];
      fStack_d14 = param_3 * (float)(uVar39 ^ (uint)(fVar29 * fVar47)) + pfVar3[1];
      fStack_d00 = param_3 * (float)(uVar36 ^ (uint)(fVar35 * fVar28)) + pfVar4[2];
      fStack_d30 = param_3 * (float)(uVar37 ^ (uint)(fVar33 * fVar30)) + pfVar13[2];
      fStack_d20 = param_3 * (float)(uVar38 ^ (uint)(fVar31 * fVar32)) + pfVar2[2];
      fStack_d10 = param_3 * (float)(uVar39 ^ (uint)(fVar29 * fVar34)) + pfVar3[2];
      fStack_cfc = param_3 * (float)(uVar36 ^ (uint)(fVar35 * fVar24)) + pfVar4[3];
      fStack_d2c = param_3 * (float)(uVar37 ^ (uint)(fVar33 * fVar25)) + pfVar13[3];
      fStack_d1c = param_3 * (float)(uVar38 ^ (uint)(fVar31 * fVar26)) + pfVar2[3];
      fStack_d0c = param_3 * (float)(uVar39 ^ (uint)(fVar29 * fVar27)) + pfVar3[3];
      local_d08 = param_3 * (float)(uVar36 ^ (uint)(fVar35 * fVar40)) + *pfVar4;
      local_d38 = param_3 * (float)(uVar37 ^ (uint)(fVar33 * fVar41)) + *pfVar13;
      local_d28 = param_3 * (float)(uVar38 ^ (uint)(fVar31 * fVar42)) + *pfVar2;
      local_d18 = param_3 * (float)(uVar39 ^ (uint)(fVar29 * fVar43)) + *pfVar3;
      pfVar13 = (float *)(param_4 + (uVar9 + 0x82) * 0x10);
      *pfVar13 = local_d38;
      pfVar13[1] = fStack_d34;
      pfVar13[2] = fStack_d30;
      pfVar13[3] = fStack_d2c;
      *(ulonglong *)(param_4 + 0x800) =
           *(ulonglong *)(param_4 + 0x800) |
           *(ulonglong *)(uVar9 * 0x1b0 + *(longlong *)(param_5 + 0x140) + 0xe8);
      *(ulonglong *)(param_4 + 0x808) = *(ulonglong *)(param_4 + 0x808) | 1L << (uVar9 & 0x3f);
      pfVar13 = (float *)(param_4 + (uVar10 + 0x82) * 0x10);
      *pfVar13 = local_d28;
      pfVar13[1] = fStack_d24;
      pfVar13[2] = fStack_d20;
      pfVar13[3] = fStack_d1c;
      *(ulonglong *)(param_4 + 0x800) =
           *(ulonglong *)(param_4 + 0x800) |
           *(ulonglong *)(uVar10 * 0x1b0 + *(longlong *)(param_5 + 0x140) + 0xe8);
      *(ulonglong *)(param_4 + 0x808) = *(ulonglong *)(param_4 + 0x808) | 1L << (uVar10 & 0x3f);
      pfVar13 = (float *)(param_4 + (uVar16 + 0x82) * 0x10);
      *pfVar13 = local_d18;
      pfVar13[1] = fStack_d14;
      pfVar13[2] = fStack_d10;
      pfVar13[3] = fStack_d0c;
      *(ulonglong *)(param_4 + 0x800) =
           *(ulonglong *)(param_4 + 0x800) |
           *(ulonglong *)(uVar16 * 0x1b0 + *(longlong *)(param_5 + 0x140) + 0xe8);
      *(ulonglong *)(param_4 + 0x808) = *(ulonglong *)(param_4 + 0x808) | 1L << (uVar16 & 0x3f);
      pfVar13 = (float *)(param_4 + (uVar17 + 0x82) * 0x10);
      *pfVar13 = local_d08;
      pfVar13[1] = fStack_d04;
      pfVar13[2] = fStack_d00;
      pfVar13[3] = fStack_cfc;
      *(ulonglong *)(param_4 + 0x800) =
           *(ulonglong *)(param_4 + 0x800) |
           *(ulonglong *)(uVar17 * 0x1b0 + *(longlong *)(param_5 + 0x140) + 0xe8);
      uVar9 = *(ulonglong *)(param_4 + 0x808) | 1L << (uVar17 & 0x3f);
      *(ulonglong *)(param_4 + 0x808) = uVar9;
      pcVar12 = pcVar12 + 0xc0;
      uVar15 = uVar15 - 1;
      fVar35 = local_d68;
      local_d78 = param_3;
      fStack_d74 = param_3;
      fStack_d70 = param_3;
      fStack_d6c = param_3;
    } while (uVar15 != 0);
  }
  uVar36 = DAT_180b28980;
  fVar31 = DAT_180b26e1c;
  fVar33 = DAT_180b26df4;
  if ((char)bVar18 < (char)bVar7) {
    uVar9 = (ulonglong)(char)bVar18;
    pfVar13 = local_cc8 + uVar9 * 0xc;
    uVar15 = (ulonglong)(byte)(bVar7 - bVar18);
    do {
      iVar8 = (int)uVar9;
      fVar29 = pfVar13[5];
      if (DAT_180b268a0 <= fVar29) {
        if (fVar29 <= fVar33) {
          fVar24 = pfVar13[-4];
          fVar25 = pfVar13[-3];
          fVar26 = pfVar13[-2];
          fVar27 = pfVar13[-1];
          fVar28 = fVar26 * pfVar13[2];
          fVar30 = fVar27 * pfVar13[3];
          auVar19._0_4_ = fVar28 + fVar24 * *pfVar13;
          auVar19._4_4_ = fVar30 + fVar25 * pfVar13[1];
          auVar19._8_4_ = fVar28 + fVar28;
          auVar19._12_4_ = fVar30 + fVar30;
          auVar20._4_12_ = auVar19._4_12_;
          auVar20._0_4_ = auVar19._0_4_ + auVar19._4_4_;
          local_cf8 = CONCAT44(DAT_180b283f4,DAT_180b283f0);
          uStack_cf0 = CONCAT44(DAT_180b283fc,DAT_180b283f8);
          local_ce8 = _DAT_180b28a50;
          uStack_ce0 = _UNK_180b28a58;
          uVar37 = movmskps(iVar8,auVar20);
          uVar9 = (ulonglong)(uVar37 & 1);
          iVar8 = (uVar37 & 1) * 2;
          fVar28 = *(float *)(&local_cf8 + uVar9 * 2);
          fVar30 = *(float *)(&uStack_cf0 + uVar9 * 2);
          fVar32 = *pfVar13;
          fVar34 = pfVar13[2];
          fVar44 = *(float *)((longlong)&local_cf8 + uVar9 * 0x10 + 4) * pfVar13[1];
          fVar45 = *(float *)((longlong)&uStack_cf0 + uVar9 * 0x10 + 4) * pfVar13[3];
          if (DAT_180b26dfc < (float)((uint)auVar20._0_4_ & DAT_180b28950)) {
            fVar46 = fVar31 - fVar29;
            local_d78 = fVar29 * fVar28 * fVar32 + fVar46 * fVar24;
            fStack_d74 = fVar29 * fVar44 + fVar46 * fVar25;
            fStack_d70 = fVar29 * fVar30 * fVar34 + fVar46 * fVar26;
            fStack_d6c = fVar29 * fVar45 + fVar46 * fVar27;
            auVar21._0_4_ = fStack_d6c * fStack_d6c + local_d78 * local_d78;
            auVar21._4_4_ = fStack_d70 * fStack_d70 + fStack_d74 * fStack_d74;
            auVar21._8_4_ = fStack_d74 * fStack_d74 + fStack_d70 * fStack_d70;
            auVar21._12_4_ = local_d78 * local_d78 + fStack_d6c * fStack_d6c;
            auVar6._4_4_ = auVar21._0_4_ + auVar21._4_4_ + _UNK_180b27bc4;
            auVar6._0_4_ = auVar21._4_4_ + auVar21._0_4_ + ram0x000180b27bc0;
            auVar6._8_4_ = auVar21._0_4_ + auVar21._8_4_ + _UNK_180b27bc8;
            auVar6._12_4_ = auVar21._4_4_ + auVar21._12_4_ + _UNK_180b27bcc;
            auVar22 = rsqrtps(auVar21,auVar6);
            fVar29 = auVar22._0_4_;
            fVar24 = auVar22._4_4_;
            fVar25 = auVar22._8_4_;
            fVar26 = auVar22._12_4_;
            local_d78 = local_d78 *
                        (_DAT_180b28510 - fVar29 * fVar29 * (auVar21._4_4_ + auVar21._0_4_)) *
                        _DAT_180b27fa0 * fVar29;
            fStack_d74 = fStack_d74 *
                         (_UNK_180b28514 - fVar24 * fVar24 * (auVar21._0_4_ + auVar21._4_4_)) *
                         _UNK_180b27fa4 * fVar24;
            fStack_d70 = fStack_d70 *
                         (_UNK_180b28518 - fVar25 * fVar25 * (auVar21._0_4_ + auVar21._8_4_)) *
                         _UNK_180b27fa8 * fVar25;
            fStack_d6c = fStack_d6c *
                         (_UNK_180b2851c - fVar26 * fVar26 * (auVar21._4_4_ + auVar21._12_4_)) *
                         _UNK_180b27fac * fVar26;
          }
          else {
            fVar46 = acosf((float)((uint)auVar20._0_4_ & DAT_180b28950));
            fVar47 = sinf(fVar46);
            fVar47 = fVar31 / fVar47;
            fVar40 = sinf(fVar46 - fVar46 * fVar29);
            fVar40 = fVar40 * fVar47;
            fVar29 = sinf(fVar46 * fVar29);
            fVar29 = fVar29 * fVar47;
            local_d78 = fVar29 * fVar28 * fVar32 + fVar40 * fVar24;
            fStack_d74 = fVar29 * fVar44 + fVar40 * fVar25;
            fStack_d70 = fVar29 * fVar30 * fVar34 + fVar40 * fVar26;
            fStack_d6c = fVar29 * fVar45 + fVar40 * fVar27;
            iVar8 = extraout_EAX;
          }
        }
        else {
          local_d78 = *pfVar13;
          fStack_d74 = pfVar13[1];
          fStack_d70 = pfVar13[2];
          fStack_d6c = pfVar13[3];
        }
      }
      else {
        local_d78 = pfVar13[-4];
        fStack_d74 = pfVar13[-3];
        fStack_d70 = pfVar13[-2];
        fStack_d6c = pfVar13[-1];
      }
      uVar9 = (ulonglong)*(char *)(pfVar13 + 4);
      pfVar2 = (float *)(param_4 + (uVar9 + 0x82) * 0x10);
      fVar29 = pfVar2[1];
      fVar24 = pfVar2[2];
      fVar25 = pfVar2[3];
      fVar26 = *pfVar2 * local_d78;
      fVar27 = fVar29 * fStack_d74;
      fVar28 = fVar24 * fStack_d70;
      fVar30 = fVar25 * fStack_d6c;
      fVar32 = fVar30 + fVar26;
      fVar34 = fVar28 + fVar27;
      auVar5._4_4_ = fVar32 + fVar34;
      auVar5._0_4_ = fVar34 + fVar32;
      auVar5._8_4_ = fVar32 + fVar27 + fVar28;
      auVar5._12_4_ = fVar34 + fVar26 + fVar30;
      iVar8 = movmskps(iVar8,auVar5);
      if (iVar8 != 0) {
        local_d78 = (float)((uint)local_d78 ^ uVar36);
        fStack_d74 = (float)((uint)fStack_d74 ^ uVar36);
        fStack_d70 = (float)((uint)fStack_d70 ^ uVar36);
        fStack_d6c = (float)((uint)fStack_d6c ^ uVar36);
      }
      local_d78 = fVar35 * local_d78;
      fStack_d74 = fVar35 * fStack_d74;
      fStack_d70 = fVar35 * fStack_d70;
      fStack_d6c = fVar35 * fStack_d6c;
      pfVar3 = (float *)(param_4 + (uVar9 + 0x82) * 0x10);
      *pfVar3 = *pfVar2 + local_d78;
      pfVar3[1] = fVar29 + fStack_d74;
      pfVar3[2] = fVar24 + fStack_d70;
      pfVar3[3] = fVar25 + fStack_d6c;
      *(ulonglong *)(param_4 + 0x800) =
           *(ulonglong *)(param_4 + 0x800) |
           *(ulonglong *)(uVar9 * 0x1b0 + *(longlong *)(param_5 + 0x140) + 0xe8);
      uVar9 = *(ulonglong *)(param_4 + 0x808) | 1L << (uVar9 & 0x3f);
      *(ulonglong *)(param_4 + 0x808) = uVar9;
      pfVar13 = pfVar13 + 0xc;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  if ((local_d50 == '\0') && (*(char *)(local_d58 + 0x194) != '\0')) {
    LOCK();
    puVar1 = (uint *)(local_d58 + 0xd8);
    uVar9 = (ulonglong)*puVar1;
    *puVar1 = *puVar1 - 1;
    UNLOCK();
  }
  return uVar9;
}




/* FUN_180487080 @ 0x180487080 */

longlong * FUN_180487080(longlong *param_1,longlong param_2,float param_3,char param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 in_R8;
  bool bVar4;
  undefined8 local_res8;
  longlong local_50;
  char local_48;
  
  *(char *)(param_1 + 2) = param_4;
  param_1[1] = param_2;
  if (param_4 != '\0') {
    if (*(char *)(param_2 + 0x194) == '\x01') {
      *param_1 = *(longlong *)(param_2 + 0x90);
      return param_1;
    }
    *param_1 = *(longlong *)(param_2 + 0x88);
    return param_1;
  }
  cVar1 = *(char *)(param_2 + 0x194);
  if (cVar1 == '\0') {
    lVar3 = *(longlong *)(param_2 + 0x88);
  }
  else {
    FUN_180486190(param_2,param_2,in_R8,0,0xfffffffffffffffe);
    do {
      do {
        iVar2 = *(int *)(param_2 + 0xd8);
      } while (iVar2 == -1);
      LOCK();
      bVar4 = iVar2 == *(int *)(param_2 + 0xd8);
      if (bVar4) {
        *(int *)(param_2 + 0xd8) = iVar2 + 1;
      }
      UNLOCK();
    } while (!bVar4);
    if (*(char *)(param_2 + 0xdc) == '\0') {
      LOCK();
      bVar4 = *(int *)(param_2 + 0xe0) == 0;
      if (bVar4) {
        *(int *)(param_2 + 0xe0) = 1;
      }
      UNLOCK();
      if (bVar4) {
        FUN_1804875a0(param_2 + 0x98);
      }
      if ((cVar1 != '\x02') &&
         (lVar3 = *(longlong *)(param_2 + 0x90), param_3 < (float)*(int *)(lVar3 + 0x50)))
      goto LAB_180487213;
      do {
        local_48 = 0;
        local_50 = param_2 + 0x130;
        iVar2 = _Mtx_lock(param_2 + 0x130);
        if (iVar2 != 0) {
          std::_Throw_C_error(iVar2);
        }
        local_48 = '\x01';
        if (*(char *)(param_2 + 0x180) == '\x01') {
          iVar2 = _Mtx_unlock(local_50);
          if (iVar2 != 0) {
            std::_Throw_C_error(iVar2);
          }
          break;
        }
        local_res8 = 1;
        concurrent_task_wait_timed(param_2 + 0xe8,&local_50,&local_res8);
        cVar1 = *(char *)(param_2 + 0x180);
        if ((local_48 != '\0') && (iVar2 = _Mtx_unlock(local_50), iVar2 != 0)) {
          std::_Throw_C_error(iVar2);
        }
      } while (cVar1 == '\0');
    }
    lVar3 = *(longlong *)(param_2 + 0x88);
  }
LAB_180487213:
  *param_1 = lVar3;
  return param_1;
}




/* FUN_180487240 @ 0x180487240 */

void FUN_180487240(longlong param_1)

{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0x10) == '\0') && (*(char *)(*(longlong *)(param_1 + 8) + 0x194) != '\0')
     ) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 8) + 0xd8);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}




/* FUN_180487270 @ 0x180487270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180487270(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = DAT_180e588c0;
  FUN_1804874d0(param_1,DAT_180e588c0[1],param_3,param_4,0xfffffffffffffffe);
  DAT_180e588c0[1] = (longlong)plVar1;
  *DAT_180e588c0 = (longlong)plVar1;
  DAT_180e588c0[2] = (longlong)plVar1;
  _DAT_180e588c8 = 0;
  free(DAT_180e588c0);
  return;
}




/* FUN_1804872f0 @ 0x1804872f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * FUN_1804872f0(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  longlong local_98 [7];
  longlong *local_60;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_a8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_60 = (longlong *)0x0;
  puVar1 = *(undefined8 **)(param_2 + 0x38);
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  if ((local_60 != local_98) && (plVar2 = (longlong *)param_1[7], plVar2 != param_1)) {
    param_1[7] = (longlong)local_60;
    local_60 = plVar2;
    goto LAB_180487411;
  }
  local_20 = (longlong *)0x0;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      local_20 = (longlong *)(**(code **)(*local_60 + 8))(local_60,local_58);
      if (local_60 == (longlong *)0x0) goto LAB_1804873a6;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      local_20 = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1804873a6:
  move_nvg_callback(local_98,param_1);
  if (local_20 != (longlong *)0x0) {
    if (local_20 == local_58) {
      lVar3 = (**(code **)(*local_20 + 8))(local_20,param_1);
      param_1[7] = lVar3;
      if (local_20 == (longlong *)0x0) goto LAB_1804873f4;
      (**(code **)(*local_20 + 0x20))
                (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    }
    else {
      param_1[7] = (longlong)local_20;
    }
    local_20 = (longlong *)0x0;
  }
LAB_1804873f4:
  if (local_20 != (longlong *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    local_20 = (longlong *)0x0;
  }
LAB_180487411:
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))(local_60,local_60 != local_98);
  }
  return param_1;
}




/* FUN_180487460 @ 0x180487460 */

void FUN_180487460(void)

{
  free(DAT_180e588c0);
  return;
}




/* FUN_180487490 @ 0x180487490 */

void FUN_180487490(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x48);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}




/* FUN_1804874d0 @ 0x1804874d0 */

void FUN_1804874d0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    FUN_1804874d0(&DAT_180e588c0,param_2[2],param_3,param_4,uVar3);
    plVar2 = (longlong *)*param_2;
    param_2[5] = (longlong)rglVarString::vftable;
    if (param_2[6] != 0) {
      FUN_18074b280();
    }
    param_2[6] = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    param_2[5] = (longlong)rglString_base::vftable;
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}




/* FUN_180487590 @ 0x180487590 */

void FUN_180487590(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}




/* FUN_1804875a0 @ 0x1804875a0 */

void FUN_1804875a0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x38);
  if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::_Xbad_function_call();
  }
  if ((undefined **)*plVar1 ==
      std::
      _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_Animation_clip::*)(void)___ptr64,Animation_clip*___ptr64>,void>
      ::vftable) {
                    /* WARNING: Could not recover jumptable at 0x0001804875cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)plVar1[1])(plVar1[2]);
    return;
  }
  (*(code *)((undefined **)*plVar1)[2])(plVar1);
  return;
}




/* FUN_1804875e0 @ 0x1804875e0 */

void FUN_1804875e0(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x38);
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 0x18) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar1 + 0x18) = 0;
      FUN_18074b280(lVar1);
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    if (*(longlong *)(param_1 + 0x20) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
    FUN_1804886f0(param_1);
    FUN_18074b280(param_1);
  }
  return;
}




/* FUN_180487670 @ 0x180487670 */

undefined8 * FUN_180487670(longlong *param_1,undefined8 *param_2,float param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  int local_res18 [2];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;
  
  bVar1 = *(byte *)((longlong)param_1 + 0x12);
  local_res18[0] =
       ((uint)bVar1 + (uint)bVar1 * 2 + (uint)*(byte *)((longlong)param_1 + 0x13)) *
       (*(ushort *)(param_1 + 2) - 1);
  FUN_180488120(param_1,*param_1,local_res18,&local_38,bVar1);
  uVar4 = local_res18[0] >> 0x1f & 0xf;
  local_res18[0] = local_res18[0] + uVar4;
  fVar11 = (float)(ushort)((ushort)(*(uint *)(*param_1 + (longlong)(local_res18[0] >> 4) * 2) >>
                                   (((byte)local_res18[0] & 0xf) - (char)uVar4 & 0x1f)) &
                          (1 << (*(byte *)((longlong)param_1 + 0x13) & 0x1f)) - 1U);
  if (param_3 < fVar11) {
    iVar6 = 0;
    local_res18[0] = 0;
    FUN_180488120(param_1,*param_1,local_res18,&local_38,*(undefined1 *)((longlong)param_1 + 0x12));
    lVar8 = *param_1;
    bVar1 = *(byte *)((longlong)param_1 + 0x13);
    uVar4 = local_res18[0] >> 0x1f & 0xf;
    iVar2 = local_res18[0] + uVar4;
    fVar9 = (float)(ushort)((ushort)(*(uint *)(lVar8 + (longlong)(iVar2 >> 4) * 2) >>
                                    (((byte)iVar2 & 0xf) - (char)uVar4 & 0x1f)) &
                           (1 << (bVar1 & 0x1f)) - 1U);
    if (fVar9 <= param_3) {
      if (((int)fVar9 == 0) && ((int)fVar11 == *(ushort *)(param_1 + 2) - 1)) {
        FUN_180487fc0(param_1,(int)param_3,&local_48,&local_38);
        param_3 = param_3 - local_3c;
        local_48 = (local_38 - local_48) * param_3 + local_48;
        local_44 = (fStack_34 - local_44) * param_3 + local_44;
        local_30 = (local_30 - local_40) * param_3 + local_40;
      }
      else {
        iVar2 = *(ushort *)(param_1 + 2) - 1;
        if (0 < (int)(*(ushort *)(param_1 + 2) - 2)) {
          do {
            bVar3 = *(byte *)((longlong)param_1 + 0x12);
            iVar5 = iVar2 + iVar6 >> 1;
            local_res18[0] = ((uint)bVar1 + (uint)bVar3 * 2 + (uint)bVar3) * iVar5;
            FUN_180488120(param_1,lVar8,local_res18,&local_38,(uint)bVar3);
            bVar3 = (byte)local_res18[0] & 0xf;
            iVar7 = local_res18[0];
            if (local_res18[0] < 0) {
              iVar7 = local_res18[0] + 0xf;
              bVar3 = bVar3 - 0x10;
            }
            lVar8 = *param_1;
            bVar1 = *(byte *)((longlong)param_1 + 0x13);
            if ((float)(ushort)((ushort)(*(uint *)(lVar8 + (longlong)(iVar7 >> 4) * 2) >>
                                        (bVar3 & 0x1f)) & (1 << (bVar1 & 0x1f)) - 1U) <= param_3) {
              iVar6 = iVar5;
              iVar5 = iVar2;
            }
            iVar2 = iVar5;
          } while (iVar6 < iVar2 + -1);
        }
        FUN_180487fc0(param_1,iVar6,&local_38,&local_48);
        fVar11 = (param_3 - local_2c) / (local_3c - local_2c);
        local_44 = (local_44 - fStack_34) * fVar11 + fStack_34;
        local_30 = (local_40 - local_30) * fVar11 + local_30;
        local_48 = (local_48 - local_38) * fVar11 + local_38;
      }
      uVar10 = CONCAT44(local_44,local_48);
    }
    else {
      uVar10 = CONCAT44(fStack_34,local_38);
    }
  }
  else {
    uVar10 = CONCAT44(fStack_34,local_38);
  }
  *param_2 = uVar10;
  *(float *)(param_2 + 1) = local_30;
  return param_2;
}




/* FUN_180487950 @ 0x180487950 */

ulonglong FUN_180487950(undefined8 param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  lVar4 = FUN_180487c20();
  if (lVar4 == 0) {
    return 0;
  }
  uVar1 = *(ulonglong *)(lVar4 + 0x20);
  if ((uVar1 & 0x1f) == 0) {
    uVar5 = (*(longlong *)(lVar4 + 0x28) - uVar1) - 0x20;
    if ((0x8000000000000000 < uVar5) &&
       (plVar2 = *(longlong **)(lVar4 + 0x60), plVar2 != (longlong *)0x0)) {
      uVar5 = *plVar2 - 1U & plVar2[1] + 1U;
      puVar6 = *(ulonglong **)(plVar2[3] + uVar5 * 8);
      if ((*puVar6 == 1) || (puVar6[1] == 0)) {
        *puVar6 = uVar1;
        plVar2[1] = uVar5;
      }
      else {
        uVar5 = producer_grow_block_order(lVar4);
        if ((char)uVar5 == '\0') goto LAB_180487a53;
        plVar2 = *(longlong **)(lVar4 + 0x60);
        uVar5 = *plVar2 - 1U & plVar2[1] + 1U;
        puVar6 = *(ulonglong **)(plVar2[3] + uVar5 * 8);
        *puVar6 = uVar1;
        plVar2[1] = uVar5;
      }
      uVar5 = block_pool_acquire(*(undefined8 *)(lVar4 + 0x50));
      if (uVar5 != 0) {
        *(undefined8 *)(uVar5 + 0x108) = 0;
        puVar6[1] = uVar5;
        *(ulonglong *)(lVar4 + 0x40) = uVar5;
        goto LAB_180487a6a;
      }
      plVar2 = *(longlong **)(lVar4 + 0x60);
      uVar5 = plVar2[1] - 1;
      plVar2[1] = *plVar2 - 1U & uVar5;
      puVar6[1] = 0;
    }
LAB_180487a53:
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
LAB_180487a6a:
    uVar3 = *param_2;
    *(undefined8 *)(*(longlong *)(lVar4 + 0x40) + (ulonglong)((uint)uVar1 & 0x1f) * 8) = uVar3;
    *(ulonglong *)(lVar4 + 0x20) = uVar1 + 1;
    uVar5 = CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  return uVar5;
}




/* FUN_180487aa0 @ 0x180487aa0 */

void FUN_180487aa0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
             ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x138) = lVar8;
            *(undefined4 *)(lVar9 + 0x130) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x130);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_180487b42:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (plVar5[1] +
                  ((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                 & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_180487b42;
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x130);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x138) = lVar8;
        *(undefined4 *)(lVar9 + 0x130) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_180487c20 @ 0x180487c20 */

undefined8 * FUN_180487c20(longlong *param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_180487f2b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
               ProducerBase::vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
               ImplicitProducer::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    producer_grow_block_order(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_180487f2b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}




/* FUN_180487fc0 @ 0x180487fc0 */

void FUN_180487fc0(longlong *param_1,int param_2,longlong param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int local_res10 [2];
  
  bVar1 = *(byte *)((longlong)param_1 + 0x12);
  local_res10[0] =
       ((uint)bVar1 + (uint)bVar1 * 2 + (uint)*(byte *)((longlong)param_1 + 0x13)) * param_2;
  FUN_180488120(param_1,*param_1,local_res10,param_3,bVar1);
  bVar1 = *(byte *)((longlong)param_1 + 0x13);
  uVar3 = local_res10[0] >> 0x1f & 0xf;
  iVar2 = local_res10[0] + uVar3;
  *(float *)(param_3 + 0xc) =
       (float)(ushort)((ushort)(*(uint *)(*param_1 + (longlong)(iVar2 >> 4) * 2) >>
                               (((byte)iVar2 & 0xf) - (char)uVar3 & 0x1f)) &
                      (1 << (bVar1 & 0x1f)) - 1U);
  local_res10[0] = local_res10[0] + (uint)bVar1;
  FUN_180488120(param_1,*param_1,local_res10,param_4,*(undefined1 *)((longlong)param_1 + 0x12));
  uVar3 = local_res10[0] >> 0x1f & 0xf;
  local_res10[0] = local_res10[0] + uVar3;
  *(float *)(param_4 + 0xc) =
       (float)(ushort)((ushort)(*(uint *)(*param_1 + (longlong)(local_res10[0] >> 4) * 2) >>
                               (((byte)local_res10[0] & 0xf) - (char)uVar3 & 0x1f)) &
                      (1 << (*(byte *)((longlong)param_1 + 0x13) & 0x1f)) - 1U);
  return;
}




/* FUN_1804880e0 @ 0x1804880e0 */

void * FUN_1804880e0(void *param_1,ulonglong param_2)

{
  FUN_180487aa0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180488120 @ 0x180488120 */

void FUN_180488120(longlong param_1,longlong param_2,int *param_3,float *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 8);
  iVar2 = *param_3;
  uVar5 = (int)(1L << ((byte)param_5 & 0x3f)) - 1;
  iVar3 = iVar2 + param_5;
  uVar4 = iVar2 >> 0x1f & 0x1f;
  iVar2 = iVar2 + uVar4;
  fVar9 = (fVar8 - fVar1) / (float)((1 << ((byte)param_5 & 0x1f)) - 1);
  fVar6 = (float)((uint)(*(ulonglong *)(param_2 + (longlong)(iVar2 >> 5) * 4) >>
                        (((byte)iVar2 & 0x1f) - (char)uVar4 & 0x3f)) & uVar5) * fVar9 + fVar1;
  fVar7 = fVar1;
  if ((fVar1 <= fVar6) && (fVar7 = fVar6, fVar8 <= fVar6)) {
    fVar7 = fVar8;
  }
  *param_4 = fVar7;
  iVar2 = iVar3 + param_5;
  uVar4 = iVar3 >> 0x1f & 0x1f;
  iVar3 = iVar3 + uVar4;
  fVar6 = (float)((uint)(*(ulonglong *)(param_2 + (longlong)(iVar3 >> 5) * 4) >>
                        (((byte)iVar3 & 0x1f) - (char)uVar4 & 0x3f)) & uVar5) * fVar9 + fVar1;
  fVar7 = fVar1;
  if ((fVar1 <= fVar6) && (fVar7 = fVar8, fVar6 <= fVar8)) {
    fVar7 = fVar6;
  }
  param_4[1] = fVar7;
  *param_3 = iVar2 + param_5;
  uVar4 = iVar2 >> 0x1f & 0x1f;
  iVar2 = iVar2 + uVar4;
  fVar7 = (float)((uint)(*(ulonglong *)(param_2 + (longlong)(iVar2 >> 5) * 4) >>
                        (((byte)iVar2 & 0x1f) - (char)uVar4 & 0x3f)) & uVar5) * fVar9 + fVar1;
  if (fVar1 <= fVar7) {
    if (fVar7 <= fVar8) {
      fVar8 = fVar7;
    }
    param_4[2] = fVar8;
    return;
  }
  param_4[2] = fVar1;
  return;
}




/* FUN_180488280 @ 0x180488280 */

undefined8 * FUN_180488280(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
             ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1804882b0 @ 0x1804882b0 */

void FUN_1804882b0(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAnimation_clip*___ptr64,rglMoodycamel_trait>::
             ProducerBase::vftable;
  return;
}




/* FUN_1804882c0 @ 0x1804882c0 */

void FUN_1804882c0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}




/* FUN_1804882f0 @ 0x1804882f0 */

int FUN_1804882f0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(ushort *)(param_1 + 0x10) != 0) {
    iVar2 = ((*(byte *)(param_1 + 0x12) + 1) * 3 + (uint)*(byte *)(param_1 + 0x13)) *
            (uint)*(ushort *)(param_1 + 0x10);
    iVar1 = iVar2 + -1;
    iVar1 = (((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
    if (param_2 != (int *)0x0) {
      iVar2 = iVar2 + -1;
      iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) * 8 + 8;
      *param_2 = *param_2 + ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3);
    }
    return ((int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3) + 4;
  }
  return 0;
}




/* FUN_180488360 @ 0x180488360 */

int FUN_180488360(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(ushort *)(param_1 + 0x10) != 0) {
    iVar2 = ((uint)*(byte *)(param_1 + 0x12) + (uint)*(byte *)(param_1 + 0x12) * 2 +
            (uint)*(byte *)(param_1 + 0x13)) * (uint)*(ushort *)(param_1 + 0x10);
    iVar1 = iVar2 + -1;
    iVar1 = (((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6) + 1) * 0x40;
    if (param_2 != (int *)0x0) {
      iVar2 = iVar2 + -1;
      iVar2 = ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) * 8 + 8;
      *param_2 = *param_2 + ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3);
    }
    return ((int)((iVar1 >> 0x1f & 7U) + iVar1) >> 3) + 4;
  }
  return 0;
}




/* FUN_1804883d0 @ 0x1804883d0 */

void FUN_1804883d0(longlong *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar3 = 0;
  lVar6 = param_1[1] - *param_1 >> 0x3f;
  uVar5 = uVar3;
  if ((param_1[1] - *param_1) / 0x4a + lVar6 != lVar6) {
    do {
      lVar6 = *param_1 + uVar3;
      iVar2 = FUN_1804882f0(lVar6,param_2 + 1);
      *param_2 = *param_2 + iVar2;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 0x4a;
      param_2[4] = param_2[4] +
                   ((uint)*(ushort *)(lVar6 + 0x36) + (uint)*(ushort *)(lVar6 + 0x36) * 4) * 4;
      param_2[2] = param_2[2] +
                   ((uint)*(ushort *)(lVar6 + 0x24) + (uint)*(ushort *)(lVar6 + 0x24) * 4) * 4;
      uVar1 = *(ushort *)(lVar6 + 0x48);
      param_2[9] = param_2[9] + 0x4a;
      param_2[5] = param_2[5] + ((uint)uVar1 + (uint)uVar1 * 4) * 4;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)((param_1[1] - *param_1) / 0x4a));
  }
  iVar2 = FUN_180488360(param_1 + 4,param_2 + 3);
  param_2[6] = param_2[6] + iVar2;
  lVar6 = param_1[7];
  iVar2 = (int)*(char *)(lVar6 + 0x20) * (int)*(char *)(lVar6 + 0x10) * *(int *)(lVar6 + 0xc) + -1;
  iVar2 = (iVar2 + (iVar2 >> 0x1f & 0x1fU) & 0xffffffe0) + 0x20;
  param_2[8] = param_2[8] + ((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3) + 0x2a;
  param_2[10] = param_2[10] + 0x60;
  return;
}




/* FUN_180488500 @ 0x180488500 */

void FUN_180488500(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x40) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x40) = rglString_base::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_1804885a0();
  return;
}




/* FUN_1804885a0 @ 0x1804885a0 */

void FUN_1804885a0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 9) {
    if (*(longlong *)((longlong)plVar2 + 0x36) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x36) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x3e) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x3e) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x24) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x24) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x2c) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x2c) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x12) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x12) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x1a) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x1a) = 0;
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
    if (plVar2[1] != 0) {
      FUN_18074b280();
    }
    plVar2[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804886a0 @ 0x1804886a0 */

void FUN_1804886a0(void)

{
  FUN_1804885a0();
  return;
}




/* FUN_1804886c0 @ 0x1804886c0 */

void FUN_1804886c0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  return;
}




/* FUN_1804886f0 @ 0x1804886f0 */

void FUN_1804886f0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1;
      plVar2 = (longlong *)((longlong)plVar2 + 0x4a)) {
    if (plVar2[7] != 0) {
      FUN_18074b280();
    }
    plVar2[7] = 0;
    if (plVar2[8] != 0) {
      FUN_18074b280();
    }
    plVar2[8] = 0;
    if (*(longlong *)((longlong)plVar2 + 0x26) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x26) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x2e) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x2e) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x14) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x14) = 0;
    if (*(longlong *)((longlong)plVar2 + 0x1c) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)((longlong)plVar2 + 0x1c) = 0;
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
    *plVar2 = 0;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1804887e0 @ 0x1804887e0 */

void FUN_1804887e0(void)

{
  FUN_1804886f0();
  return;
}




/* FUN_180488800 @ 0x180488800 */

undefined4 FUN_180488800(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[3] * param_1[3] + *param_2 * *param_1;
  fVar4 = param_2[2] * param_1[2] + param_2[1] * param_1[1];
  auVar1._4_4_ = fVar3 + fVar4;
  auVar1._0_4_ = fVar4 + fVar3;
  auVar1._8_4_ = fVar3 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  auVar1._12_4_ = fVar4 + *param_2 * *param_1 + param_2[3] * param_1[3];
  iVar2 = movmskps(in_EAX,auVar1);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 != 0);
}




/* FUN_180488830 @ 0x180488830 */

void FUN_180488830(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Dst;
  void *pvVar3;
  void *_Src;
  undefined8 *puVar4;
  ulonglong _Size;
  undefined8 *puVar5;
  char *_Src_00;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((ulonglong)((param_1[0xc] - param_1[10]) / 0x98) < 0x5dc) {
    puVar2 = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,0x37aa0,(char)param_1[0xd],param_4,0xfffffffffffffffe);
    puVar1 = (undefined8 *)param_1[0xb];
    puVar5 = (undefined8 *)param_1[10];
    puVar4 = puVar2;
    if (puVar5 != puVar1) {
      do {
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<128>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar5 + 2);
        _Src_00 = "";
        if ((char *)puVar5[1] != (char *)0x0) {
          _Src_00 = (char *)puVar5[1];
        }
        strcpy_s((char *)puVar4[1],0x80,_Src_00);
        puVar5 = puVar5 + 0x13;
        puVar4 = puVar4 + 0x13;
      } while (puVar5 != puVar1);
      puVar1 = (undefined8 *)param_1[0xb];
      puVar5 = (undefined8 *)param_1[10];
      if (puVar5 != puVar1) {
        do {
          (**(code **)*puVar5)(puVar5,0);
          puVar5 = puVar5 + 0x13;
        } while (puVar5 != puVar1);
        puVar5 = (undefined8 *)param_1[10];
      }
    }
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
    }
    param_1[10] = (longlong)puVar2;
    param_1[0xb] = (longlong)puVar4;
    param_1[0xc] = (longlong)(puVar2 + 0x6f54);
  }
  FUN_180489260(param_1 + 0xe);
  if ((ulonglong)(param_1[2] - *param_1 >> 4) < 0x5dc) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,24000,(char)param_1[3],param_4,uVar6);
    _Src = (void *)*param_1;
    pvVar3 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar3 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar3 = (void *)((_Size & 0xfffffffffffffff0) + (longlong)pvVar3);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar3;
    param_1[2] = (longlong)_Dst + 24000;
  }
  return;
}




/* FUN_180488a20 @ 0x180488a20 */

void FUN_180488a20(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_18027e940(param_1 + 10);
  puVar1 = (undefined8 *)param_1[0xf];
  puVar2 = (undefined8 *)param_1[0xe];
  if (puVar2 != puVar1) {
    do {
      *puVar2 = rglVarString::vftable;
      if (puVar2[1] != 0) {
        FUN_18074b280();
      }
      puVar2[1] = 0;
      *(undefined4 *)(puVar2 + 3) = 0;
      *puVar2 = rglString_base::vftable;
      puVar2 = puVar2 + 5;
    } while (puVar2 != puVar1);
    puVar2 = (undefined8 *)param_1[0xe];
  }
  param_1[0xf] = puVar2;
  param_1[1] = *param_1;
  return;
}




/* FUN_180488ad0 @ 0x180488ad0 */

void FUN_180488ad0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  void *_Src;
  void *_Dst;
  longlong lVar3;
  void *pvVar4;
  size_t _Size;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  FUN_180488f80(param_1 + 10);
  FUN_1804893f0(param_1 + 0xe);
  pvVar2 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  uVar1 = *(uint *)(param_1 + 3);
  _Size = (longlong)pvVar2 - (longlong)_Src;
  lVar3 = (longlong)_Size >> 4;
  if (lVar3 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 4,uVar1 & 0xff,param_4,uVar5,0,0,0,uVar1);
  }
  pvVar4 = (void *)(lVar3 * 0x10 + (longlong)_Dst);
  if (_Src != pvVar2) {
    memmove(_Dst,_Src,_Size);
  }
  lVar3 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar4;
  param_1[2] = (longlong)pvVar4;
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar3 != 0) {
    FUN_18074b280();
  }
  *(undefined1 *)((longlong)param_1 + 0x94) = 1;
  return;
}




/* audio_parameter_index_find @ 0x180488bf0 */

int audio_parameter_index_find(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  
  iVar7 = 0;
  iVar5 = (int)((*(longlong *)(param_1 + 0x78) - *(longlong *)(param_1 + 0x70)) / 0x28);
  if (0 < iVar5) {
    iVar2 = *(int *)(param_2 + 0x10);
    lVar10 = 0;
    plVar9 = (longlong *)(*(longlong *)(param_1 + 0x70) + 8);
    do {
      iVar6 = (int)plVar9[1];
      if (iVar2 == iVar6) {
        if (iVar2 != 0) {
          pbVar3 = *(byte **)(param_2 + 8);
          lVar8 = *plVar9 - (longlong)pbVar3;
          do {
            pbVar1 = pbVar3 + lVar8;
            iVar6 = (uint)*pbVar3 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar3 = pbVar3 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180488c7e:
        if (iVar6 == 0) {
          return iVar7;
        }
      }
      else if (iVar2 == 0) goto LAB_180488c7e;
      iVar7 = iVar7 + 1;
      lVar10 = lVar10 + 1;
      plVar9 = plVar9 + 5;
    } while (lVar10 < iVar5);
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_2 + 8);
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not find the parameter_180880e10 index for: %s\n",
                  puVar4);
  }
  return -1;
}




/* audio_event_index_find @ 0x180488d00 */

int audio_event_index_find(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong local_18 [2];
  
  FUN_180489130(param_1 + 0x20,local_18,param_2);
  if (local_18[0] ==
      *(longlong *)(*(longlong *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x30) * 8)) {
    iVar8 = -1;
  }
  else {
    iVar8 = *(int *)(local_18[0] + 0x20);
    if (iVar8 != -1) {
      return iVar8;
    }
  }
  iVar7 = 0;
  iVar3 = (int)((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50)) / 0x98);
  if (0 < iVar3) {
    iVar2 = *(int *)(param_2 + 0x10);
    lVar11 = 0;
    plVar10 = (longlong *)(*(longlong *)(param_1 + 0x50) + 8);
    do {
      iVar5 = (int)plVar10[1];
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(param_2 + 8);
          lVar9 = *plVar10 - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar9;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180488dce:
        if (iVar5 == 0) {
          return iVar7;
        }
      }
      else if (iVar2 == 0) goto LAB_180488dce;
      iVar7 = iVar7 + 1;
      lVar11 = lVar11 + 1;
      plVar10 = plVar10 + 0x13;
    } while (lVar11 < iVar3);
  }
  puVar6 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar6 = *(undefined1 **)(param_2 + 8);
  }
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not find the event index for: %s\n",puVar6)
  ;
  return iVar8;
}




/* FUN_180488e40 @ 0x180488e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180488e40(longlong *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  undefined4 *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *_Src;
  longlong lVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  local_48 = 0;
  uStack_40 = 0;
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_3 + 8);
  }
  iVar1 = thunk_FUN_1809254e0(puVar4,&local_48);
  if (iVar1 != 0) goto LAB_180488f56;
  puVar6 = (undefined4 *)param_1[1];
  if (puVar6 < (undefined4 *)param_1[2]) {
    param_1[1] = (longlong)(puVar6 + 4);
    *puVar6 = (undefined4)local_48;
    puVar6[1] = local_48._4_4_;
    puVar6[2] = (undefined4)uStack_40;
    puVar6[3] = uStack_40._4_4_;
    goto LAB_180488f56;
  }
  _Src = (undefined4 *)*param_1;
  lVar5 = (longlong)puVar6 - (longlong)_Src >> 4;
  if (lVar5 == 0) {
    lVar5 = 1;
LAB_180488edb:
    _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 << 4,(char)param_1[3]);
    _Src = (undefined4 *)*param_1;
    puVar6 = (undefined4 *)param_1[1];
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 != 0) goto LAB_180488edb;
    _Dst = (undefined4 *)0x0;
  }
  puVar3 = _Dst;
  if (_Src != puVar6) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar6 - (longlong)_Src);
    puVar3 = (undefined4 *)
             ((longlong)pvVar2 + ((longlong)puVar6 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  *puVar3 = (undefined4)local_48;
  puVar3[1] = local_48._4_4_;
  puVar3[2] = (undefined4)uStack_40;
  puVar3[3] = uStack_40._4_4_;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar5 * 4);
  param_1[1] = (longlong)(puVar3 + 4);
LAB_180488f56:
  FUN_1803c6750(param_1 + 10,param_2);
  *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
  return;
}




/* FUN_180488f80 @ 0x180488f80 */

void FUN_180488f80(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  char *_Src;
  
  lVar2 = param_1[1];
  lVar8 = *param_1;
  lVar5 = 0;
  uVar1 = *(uint *)(param_1 + 3);
  lVar6 = (lVar2 - lVar8) / 0x26 + (lVar2 - lVar8 >> 0x3f);
  lVar6 = (lVar6 >> 2) - (lVar6 >> 0x3f);
  if (lVar6 != 0) {
    lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x98,uVar1 & 0xff,param_4,0xfffffffffffffffe,0,0,0,
                          uVar1);
  }
  lVar6 = lVar6 * 0x98 + lVar5;
  if (lVar8 != lVar2) {
    puVar9 = (undefined4 *)(lVar5 + 0x10);
    do {
      *(undefined ***)(puVar9 + -4) = rglString_base::vftable;
      *(undefined8 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      *(undefined ***)(puVar9 + -4) = rglConstString<128>::vftable;
      *(undefined4 **)(puVar9 + -2) = puVar9 + 2;
      *puVar9 = 0;
      *(undefined1 *)(puVar9 + 2) = 0;
      *puVar9 = *(undefined4 *)(lVar8 + 0x10);
      _Src = "";
      if (*(char **)(lVar8 + 8) != (char *)0x0) {
        _Src = *(char **)(lVar8 + 8);
      }
      strcpy_s(*(char **)(puVar9 + -2),0x80,_Src);
      lVar8 = lVar8 + 0x98;
      puVar9 = puVar9 + 0x26;
    } while (lVar8 != lVar2);
  }
  puVar3 = (undefined8 *)*param_1;
  *param_1 = lVar5;
  puVar4 = (undefined8 *)param_1[1];
  param_1[1] = lVar6;
  param_1[2] = lVar6;
  *(uint *)(param_1 + 3) = uVar1;
  for (puVar7 = puVar3; puVar7 != puVar4; puVar7 = puVar7 + 0x13) {
    (**(code **)*puVar7)(puVar7,0);
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  return;
}




/* FUN_180489130 @ 0x180489130 */

longlong * FUN_180489130(longlong param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong local_18;
  longlong lStack_10;
  
  pbVar4 = *(byte **)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 0x10);
  pbVar5 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar5 = pbVar4;
  }
  uVar6 = 0xcbf29ce484222325;
  uVar7 = 0;
  if (uVar3 != 0) {
    do {
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar7 + 1;
      uVar6 = (uVar6 ^ bVar2) * 0x100000001b3;
    } while (uVar7 < uVar3);
  }
  lStack_10 = *(longlong *)(param_1 + 8);
  uVar6 = uVar6 % (ulonglong)*(uint *)(param_1 + 0x10);
  for (local_18 = *(longlong *)(lStack_10 + uVar6 * 8); local_18 != 0;
      local_18 = *(longlong *)(local_18 + 0x28)) {
    uVar7 = *(uint *)(local_18 + 0x10);
    if (uVar3 == uVar7) {
      if (uVar3 != 0) {
        pbVar5 = pbVar4;
        do {
          pbVar1 = pbVar5 + (*(longlong *)(local_18 + 8) - (longlong)pbVar4);
          uVar7 = (uint)*pbVar5 - (uint)*pbVar1;
          if (uVar7 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar1 != 0);
      }
LAB_1804891fe:
      if (uVar7 == 0) goto LAB_18048920c;
    }
    else if (uVar3 == 0) goto LAB_1804891fe;
  }
  local_18 = 0;
LAB_18048920c:
  if (local_18 == 0) {
    uVar6 = *(ulonglong *)(param_1 + 0x10);
    local_18 = *(longlong *)(lStack_10 + uVar6 * 8);
  }
  lStack_10 = lStack_10 + uVar6 * 8;
  *param_2 = local_18;
  param_2[1] = lStack_10;
  return param_2;
}




/* FUN_180489260 @ 0x180489260 */

void FUN_180489260(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if ((ulonglong)((param_1[2] - *param_1) / 0x28) < 0x5dc) {
    puVar2 = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,60000,(char)param_1[3],param_4,0xfffffffffffffffe);
    puVar3 = (undefined8 *)*param_1;
    puVar6 = (undefined8 *)param_1[1];
    puVar5 = puVar2;
    if (puVar3 != puVar6) {
      lVar4 = (longlong)puVar2 - (longlong)puVar3;
      puVar3 = puVar3 + 1;
      do {
        *puVar5 = rglString_base::vftable;
        *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
        *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
        *puVar5 = rglVarString::vftable;
        *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
        *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
        *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
        *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
        *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
        *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
        *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
        *(undefined4 *)(puVar3 + 1) = 0;
        *puVar3 = 0;
        puVar3[2] = 0;
        *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
        puVar5 = puVar5 + 5;
        puVar1 = puVar3 + 4;
        puVar3 = puVar3 + 5;
      } while (puVar1 != puVar6);
      puVar6 = (undefined8 *)param_1[1];
      puVar3 = (undefined8 *)*param_1;
    }
    if (puVar3 != puVar6) {
      do {
        *puVar3 = rglVarString::vftable;
        if (puVar3[1] != 0) {
          FUN_18074b280();
        }
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 3) = 0;
        *puVar3 = rglString_base::vftable;
        puVar3 = puVar3 + 5;
      } while (puVar3 != puVar6);
      puVar3 = (undefined8 *)*param_1;
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)puVar5;
    param_1[2] = (longlong)(puVar2 + 0x1d4c);
  }
  return;
}




/* FUN_1804893f0 @ 0x1804893f0 */

void FUN_1804893f0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  undefined4 local_28;
  
  lVar2 = param_1[1];
  lVar5 = *param_1;
  local_40 = 0;
  lStack_38 = 0;
  lVar3 = 0;
  local_30 = 0;
  local_28 = (undefined4)param_1[3];
  lVar1 = (lVar2 - lVar5) / 0x28;
  if (lVar1 != 0) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 0x28,(undefined1)local_28,param_4,0xfffffffffffffffe
                         );
  }
  lVar1 = lVar3 + lVar1 * 0x28;
  if (lVar5 != lVar2) {
    puVar4 = (undefined8 *)(lVar3 + 8);
    do {
      puVar4[-1] = rglString_base::vftable;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      puVar4[-1] = rglVarString::vftable;
      puVar4[2] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar5 + 0x10);
      *puVar4 = *(undefined8 *)(lVar5 + 8);
      *(undefined4 *)((longlong)puVar4 + 0x14) = *(undefined4 *)(lVar5 + 0x1c);
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(undefined8 *)(lVar5 + 8) = 0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      puVar4[3] = *(undefined8 *)(lVar5 + 0x20);
      lVar5 = lVar5 + 0x28;
      puVar4 = puVar4 + 5;
    } while (lVar5 != lVar2);
  }
  local_40 = *param_1;
  *param_1 = lVar3;
  lStack_38 = param_1[1];
  param_1[1] = lVar1;
  local_30 = param_1[2];
  param_1[2] = lVar1;
  lVar2 = param_1[3];
  *(undefined4 *)(param_1 + 3) = local_28;
  local_28 = (int)lVar2;
  FUN_18004ac30(&local_40);
  return;
}




/* FUN_180489560 @ 0x180489560 */

void FUN_180489560(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_1804895ee;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x28,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_1804895ee:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      puVar5 = puVar5 + 5;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 5;
    } while (puVar1 != puVar7);
  }
  FUN_180722e70(puVar5,param_2);
  puVar5[4] = *(undefined8 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 5);
  param_1[2] = (longlong)(puVar2 + lVar6 * 5);
  return;
}




/* audio_event_start @ 0x180489750 */

bool audio_event_start(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined **local_40;
  char *local_38;
  uint local_30;
  ulonglong local_28;
  
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_1804898de;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x22,0x13);
  *local_38 = '\0';
  uVar3 = FUN_18074b310(local_38);
  uVar2 = s_>_SOUND_>Start_event_with_handle_180b0d638._12_4_;
  uVar1 = s_>_SOUND_>Start_event_with_handle_180b0d638._8_4_;
  uVar5 = s_>_SOUND_>Start_event_with_handle_180b0d638._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar3);
  *(undefined4 *)local_38 = s_>_SOUND_>Start_event_with_handle_180b0d638._0_4_;
  *(undefined4 *)(local_38 + 4) = uVar5;
  *(undefined4 *)(local_38 + 8) = uVar1;
  *(undefined4 *)(local_38 + 0xc) = uVar2;
  uVar2 = s_>_SOUND_>Start_event_with_handle_180b0d638._28_4_;
  uVar1 = s_>_SOUND_>Start_event_with_handle_180b0d638._24_4_;
  uVar5 = s_>_SOUND_>Start_event_with_handle_180b0d638._20_4_;
  *(undefined4 *)(local_38 + 0x10) = s_>_SOUND_>Start_event_with_handle_180b0d638._16_4_;
  *(undefined4 *)(local_38 + 0x14) = uVar5;
  *(undefined4 *)(local_38 + 0x18) = uVar1;
  *(undefined4 *)(local_38 + 0x1c) = uVar2;
  *(undefined2 *)(local_38 + 0x20) = s_>_SOUND_>Start_event_with_handle_180b0d638._32_2_;
  local_30 = 0x21;
  FUN_1807239a0(&local_40,param_1);
  iVar7 = local_30 + 1;
  if (iVar7 != 0) {
    uVar4 = local_30 + 2;
    if (local_38 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_38 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_38 = '\0';
    }
    else {
      if (uVar4 <= (uint)local_28) goto LAB_180489879;
      local_38 = (char *)crash_handle_exception(DAT_180d9d9a8,local_38,uVar4,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_38);
    local_28 = CONCAT44(local_28._4_4_,uVar5);
  }
LAB_180489879:
  *(undefined2 *)(local_38 + local_30) = DAT_180ade7e8;
  pcVar6 = "";
  if (local_38 != (char *)0x0) {
    pcVar6 = local_38;
  }
  local_30 = iVar7;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar6);
  local_40 = rglVarString::vftable;
  if (local_38 != (char *)0x0) {
    FUN_18074b280();
  }
  local_38 = (char *)0x0;
  local_28 = local_28 & 0xffffffff00000000;
  local_40 = rglString_base::vftable;
LAB_1804898de:
  iVar7 = FUN_180927220(param_1);
  format_fmod_error_string(iVar7,"event->start failed!");
  return iVar7 == 0;
}




/* FUN_180489920 @ 0x180489920 */

undefined8 FUN_180489920(undefined8 param_1,undefined8 param_2)

{
  longlong *local_res20;
  
  fmod_event_instance_get_user_data(param_2,&local_res20);
  (**(code **)(*local_res20 + 0xb0))(*local_res20 + 0x98);
  return 0;
}




/* FUN_180489950 @ 0x180489950 */

void FUN_180489950(longlong param_1,longlong param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  *(undefined8 *)(param_1 + 0x58) = param_4;
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(longlong *)(param_1 + 0x78) = param_2;
  if (param_2 != 0) {
    FUN_18091cb80(param_2,param_1 + 0x80);
    uVar2 = *(undefined8 *)(param_1 + 0x80);
  }
  *(longlong *)(param_1 + 0x88) = param_1;
  uVar1 = fmod_event_instance_set_user_data(uVar2);
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return;
}




/* audio_event_stick_to_listener @ 0x1804899c0 */

undefined8 audio_event_stick_to_listener(longlong *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 local_res8 [4];
  undefined1 local_28 [16];
  float local_18;
  
  fmod_event_instance_get_description_2(param_1[0x10],local_res8);
  iVar3 = fmod_event_description_get_user_property(local_res8[0],"stickToListener",local_28);
  if ((iVar3 == 0) && (local_18 == DAT_180b26e1c)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  if ((undefined **)*param_1 == rglFMOD_Sound_event::vftable) {
    if (param_1[0x10] == 0) {
      return 0;
    }
    cVar2 = FUN_180924700();
  }
  else {
    cVar2 = (*(code *)((undefined **)*param_1)[0x1c])(param_1);
  }
  if ((cVar2 != '\0') && (cVar2 = audio_event_start(param_1[0x10]), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}




/* FUN_180489a60 @ 0x180489a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180489a60(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  char *pcVar12;
  undefined1 auStack_1b8 [32];
  undefined1 local_198;
  char local_188 [8];
  undefined **local_180;
  char *local_178;
  uint local_170;
  ulonglong local_168;
  undefined4 local_160 [2];
  int local_158 [2];
  undefined8 local_150;
  longlong local_148;
  char local_138 [256];
  ulonglong local_38;
  
  local_150 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  lVar9 = *(longlong *)(param_1 + 0x80);
  if (lVar9 == 0) {
    return;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_180 = rglVarString::vftable;
    local_168 = 0;
    local_178 = (char *)0x0;
    local_170 = 0;
    local_178 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x21,0x13);
    *local_178 = '\0';
    uVar4 = FUN_18074b310(local_178);
    uVar2 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._12_4_;
    uVar1 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._8_4_;
    uVar5 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._4_4_;
    local_168 = CONCAT44(local_168._4_4_,uVar4);
    *(undefined4 *)local_178 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._0_4_;
    *(undefined4 *)(local_178 + 4) = uVar5;
    *(undefined4 *)(local_178 + 8) = uVar1;
    *(undefined4 *)(local_178 + 0xc) = uVar2;
    uVar2 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._28_4_;
    uVar1 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._24_4_;
    uVar5 = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._20_4_;
    *(undefined4 *)(local_178 + 0x10) = s_>_SOUND_>Stop_event_with_handle_180b0d6b0._16_4_;
    *(undefined4 *)(local_178 + 0x14) = uVar5;
    *(undefined4 *)(local_178 + 0x18) = uVar1;
    *(undefined4 *)(local_178 + 0x1c) = uVar2;
    local_178[0x20] = s_>_SOUND_>Stop_event_with_handle_180b0d6b0[0x20];
    local_170 = 0x20;
    FUN_1807237b0(&local_180,*(undefined4 *)(param_1 + 0x50));
    iVar10 = local_170 + 1;
    if (iVar10 != 0) {
      uVar6 = local_170 + 2;
      if (local_178 == (char *)0x0) {
        if ((int)uVar6 < 0x10) {
          uVar6 = 0x10;
        }
        local_178 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *local_178 = '\0';
      }
      else {
        if (uVar6 <= (uint)local_168) goto LAB_180489bd6;
        local_198 = 0x13;
        local_178 = (char *)crash_handle_exception(DAT_180d9d9a8,local_178,uVar6,0x10);
      }
      uVar5 = FUN_18074b310(local_178);
      local_168 = CONCAT44(local_168._4_4_,uVar5);
    }
LAB_180489bd6:
    *(undefined2 *)(local_178 + local_170) = DAT_180ade7e8;
    pcVar8 = "";
    if (local_178 != (char *)0x0) {
      pcVar8 = local_178;
    }
    local_170 = iVar10;
    log_message(DAT_180d91db0,0,3,pcVar8);
    local_180 = rglVarString::vftable;
    if (local_178 != (char *)0x0) {
      FUN_18074b280();
    }
    local_178 = (char *)0x0;
    local_168 = local_168 & 0xffffffff00000000;
    local_180 = rglString_base::vftable;
    lVar9 = *(longlong *)(param_1 + 0x80);
  }
  fmod_event_instance_get_playback_state(lVar9,local_158);
  lVar9 = DAT_180d91d00;
  if (local_158[0] == 2) {
    local_160[0] = *(undefined4 *)(param_1 + 0x50);
    lVar11 = DAT_180d91d00 + 0x60;
    local_148 = lVar11;
    iVar10 = _Mtx_lock(lVar11);
    if (iVar10 != 0) {
      std::_Throw_C_error(iVar10);
    }
    vector_push_uint(lVar9 + 0xb0,local_160);
    iVar10 = _Mtx_unlock(lVar11);
    if (iVar10 != 0) {
      std::_Throw_C_error(iVar10);
    }
  }
  fmod_event_instance_get_paused(*(undefined8 *)(param_1 + 0x80),local_188);
  iVar10 = FUN_180927350(*(undefined8 *)(param_1 + 0x80),local_188[0] != '\0');
  format_fmod_error_string(iVar10,&DAT_180a6d643);
  if (DAT_180d8dce0 != '\0') {
    return;
  }
  if (iVar10 == 0) {
    return;
  }
  local_160[0] = 0;
  fmod_event_description_get_path(*(undefined8 *)(param_1 + 0x78),local_138,0x100,local_160);
  local_180 = rglVarString::vftable;
  local_168 = 0;
  local_178 = (char *)0x0;
  local_170 = 0;
  pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar8 = '\0';
  local_178 = pcVar8;
  uVar6 = FUN_18074b310(pcVar8);
  uVar2 = s_FMOD_sound_with_path___180b0d6d8._12_4_;
  uVar1 = s_FMOD_sound_with_path___180b0d6d8._8_4_;
  uVar5 = s_FMOD_sound_with_path___180b0d6d8._4_4_;
  *(undefined4 *)pcVar8 = s_FMOD_sound_with_path___180b0d6d8._0_4_;
  *(undefined4 *)(pcVar8 + 4) = uVar5;
  *(undefined4 *)(pcVar8 + 8) = uVar1;
  *(undefined4 *)(pcVar8 + 0xc) = uVar2;
  *(undefined4 *)(pcVar8 + 0x10) = s_FMOD_sound_with_path___180b0d6d8._16_4_;
  *(undefined2 *)(pcVar8 + 0x14) = s_FMOD_sound_with_path___180b0d6d8._20_2_;
  pcVar8[0x16] = s_FMOD_sound_with_path___180b0d6d8[0x16];
  local_170 = 0x16;
  lVar9 = -1;
  do {
    lVar11 = lVar9;
    lVar9 = lVar11 + 1;
  } while (local_138[lVar11 + 1] != '\0');
  local_168._0_4_ = uVar6;
  if (0 < (int)(lVar11 + 1)) {
    iVar10 = (int)lVar11;
    if ((iVar10 + 0x17U != 0) && (uVar6 < iVar10 + 0x18U)) {
      local_198 = 0x13;
      pcVar8 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar8,iVar10 + 0x18U,0x10);
      local_178 = pcVar8;
      local_168._0_4_ = FUN_18074b310(pcVar8);
    }
    uVar6 = (uint)local_168;
    memcpy(pcVar8 + 0x16,local_138,(longlong)(iVar10 + 2));
    local_170 = iVar10 + 0x17U;
  }
  uVar3 = local_170;
  iVar10 = local_170 + 0x11;
  if (iVar10 != 0) {
    uVar7 = local_170 + 0x12;
    if (pcVar8 == (char *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *pcVar8 = '\0';
    }
    else {
      if (uVar7 <= uVar6) goto LAB_180489e69;
      local_198 = 0x13;
      pcVar8 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar8,uVar7,0x10);
    }
    local_178 = pcVar8;
    local_168._0_4_ = FUN_18074b310(pcVar8);
  }
LAB_180489e69:
  uVar2 = s___failed_to_stop__180b0d660._12_4_;
  uVar1 = s___failed_to_stop__180b0d660._8_4_;
  uVar5 = s___failed_to_stop__180b0d660._4_4_;
  pcVar12 = pcVar8 + uVar3;
  *(undefined4 *)pcVar12 = s___failed_to_stop__180b0d660._0_4_;
  *(undefined4 *)(pcVar12 + 4) = uVar5;
  *(undefined4 *)(pcVar12 + 8) = uVar1;
  *(undefined4 *)(pcVar12 + 0xc) = uVar2;
  *(undefined2 *)(pcVar8 + (ulonglong)uVar3 + 0x10) = s___failed_to_stop__180b0d660._16_2_;
  pcVar12 = "";
  if (pcVar8 != (char *)0x0) {
    pcVar12 = pcVar8;
  }
  local_170 = iVar10;
  FUN_1807223c0(pcVar12);
  local_180 = rglVarString::vftable;
  if (pcVar8 != (char *)0x0) {
    FUN_18074b280(pcVar8);
  }
  return;
}




/* FUN_180489f00 @ 0x180489f00 */

void FUN_180489f00(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = fmod_event_instance_set_paused_2(*(undefined8 *)(param_1 + 0x80),1);
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return;
}




/* FUN_180489f30 @ 0x180489f30 */

void FUN_180489f30(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = fmod_event_instance_set_paused_2(*(undefined8 *)(param_1 + 0x80),0);
  format_fmod_error_string(uVar1,&DAT_180a6d643);
  return;
}




/* FUN_180489f60 @ 0x180489f60 */

ulonglong FUN_180489f60(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  uint local_res8 [8];
  
  iVar1 = fmod_event_instance_get_playback_state(*(undefined8 *)(param_1 + 0x80),local_res8);
  uVar2 = format_fmod_error_string(iVar1,&DAT_180a6d643);
  if (iVar1 == 0) {
    uVar2 = (ulonglong)local_res8[0];
    if ((local_res8[0] == 0) || (local_res8[0] == 3)) {
      return CONCAT71((uint7)(uint3)(local_res8[0] >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_180489fb0 @ 0x180489fb0 */

ulonglong FUN_180489fb0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int local_res8 [8];
  
  iVar1 = fmod_event_instance_get_playback_state(*(undefined8 *)(param_1 + 0x80),local_res8);
  uVar3 = format_fmod_error_string(iVar1,&DAT_180a6d643);
  if (iVar1 == 0) {
    uVar2 = local_res8[0] - 2;
    uVar3 = (ulonglong)uVar2;
    if ((uVar2 & 0xfffffffd) == 0) {
      return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}




/* FUN_18048a000 @ 0x18048a000 */

undefined1 FUN_18048a000(longlong param_1)

{
  undefined1 local_res8 [32];
  
  fmod_event_instance_get_paused(*(undefined8 *)(param_1 + 0x80),local_res8);
  return local_res8[0];
}



