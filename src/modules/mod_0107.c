/* Module 107: address range 0x18091d6e0 .. 0x18092a4d0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_18091d6e0 @ 0x18091d6e0 */

int FUN_18091d6e0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825030(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091d750 @ 0x18091d750 */

int FUN_18091d750(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091d7c0 @ 0x18091d7c0 */

int FUN_18091d7c0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091d870 @ 0x18091d870 */

int FUN_18091d870(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091d920 @ 0x18091d920 */

int FUN_18091d920(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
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
  
  local_38 = *(undefined8 *)(param_1 + 0x18);
  uStack_30 = *(undefined8 *)(param_1 + 0x20);
  local_28 = *(undefined4 *)(param_1 + 0x28);
  uStack_24 = *(undefined4 *)(param_1 + 0x2c);
  uStack_20 = *(undefined4 *)(param_1 + 0x30);
  uStack_1c = *(undefined4 *)(param_1 + 0x34);
  local_18 = *(undefined4 *)(param_1 + 0x38);
  uStack_14 = *(undefined4 *)(param_1 + 0x3c);
  uStack_10 = *(undefined4 *)(param_1 + 0x40);
  uStack_c = *(undefined4 *)(param_1 + 0x44);
  iVar1 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = fmod_3d_attributes_default(iVar1 + param_2,param_3 - iVar1,&local_38);
  return iVar2 + iVar1;
}




/* FUN_18091d9a0 @ 0x18091d9a0 */

int FUN_18091d9a0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091da10 @ 0x18091da10 */

int FUN_18091da10(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined1 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_1809837a0(iVar3 + param_2,param_3 - iVar3,&local_res8);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* FUN_18091db00 @ 0x18091db00 */

int FUN_18091db00(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined1 *)(param_1 + 0x24);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_1809837a0(iVar2 + param_2,param_3 - iVar2,&local_res8);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x25);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091dbe0 @ 0x18091dbe0 */

int FUN_18091dbe0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x28);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* FUN_18091dcd0 @ 0x18091dcd0 */

int FUN_18091dcd0(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  iVar2 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x28);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0xa8);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091ddc0 @ 0x18091ddc0 */

int FUN_18091ddc0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  iVar3 = FUN_180825000(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091de80 @ 0x18091de80 */

int FUN_18091de80(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = fmod_log_format_guid(param_2,param_3,&local_18);
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091df20 @ 0x18091df20 */

int FUN_18091df20(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180824fd0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091df90 @ 0x18091df90 */

int FUN_18091df90(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091e000 @ 0x18091e000 */

int FUN_18091e000(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_48 = *(undefined8 *)(param_1 + 0x10);
  uStack_40 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  local_38 = *(undefined8 *)(param_1 + 0x20);
  uStack_30 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  local_28 = *(undefined4 *)(param_1 + 0x30);
  uStack_24 = *(undefined4 *)(param_1 + 0x34);
  uStack_20 = *(undefined4 *)(param_1 + 0x38);
  uStack_1c = *(undefined4 *)(param_1 + 0x3c);
  local_18 = *(undefined8 *)(param_1 + 0x40);
  iVar3 = FUN_180983790(param_2,param_3,&local_48);
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091e0d0 @ 0x18091e0d0 */

int FUN_18091e0d0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_180825080(param_2,param_3,param_1 + 0x18);
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* FUN_18091e180 @ 0x18091e180 */

int FUN_18091e180(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  iVar5 = FUN_1808255a0(param_2,param_3,*(undefined8 *)(param_1 + 0x10));
  iVar6 = FUN_180825080(param_2 + iVar5,param_3 - iVar5,&DAT_180ae9660);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180824fd0(iVar5 + param_2,param_3 - iVar5,uVar4);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180825080(iVar5 + param_2,param_3 - iVar5,&DAT_180ae9660);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180824fd0(iVar5 + param_2,param_3 - iVar5,uVar3);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180825080(iVar5 + param_2,param_3 - iVar5,&DAT_180ae9660);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180825000(iVar5 + param_2,param_3 - iVar5,uVar2);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180825080(iVar5 + param_2,param_3 - iVar5,&DAT_180ae9660);
  iVar5 = iVar5 + iVar6;
  iVar6 = FUN_180825000(iVar5 + param_2,param_3 - iVar5,uVar1);
  return iVar6 + iVar5;
}




/* FUN_18091e2b0 @ 0x18091e2b0 */

int FUN_18091e2b0(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 local_48;
  undefined4 local_40;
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
  
  local_48 = *(undefined8 *)(param_1 + 0x44);
  local_28 = *(undefined4 *)(param_1 + 0x24);
  uStack_24 = *(undefined4 *)(param_1 + 0x28);
  uStack_20 = *(undefined4 *)(param_1 + 0x2c);
  uStack_1c = *(undefined4 *)(param_1 + 0x30);
  local_40 = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined1 *)(param_1 + 0x50);
  local_38 = *(undefined8 *)(param_1 + 0x14);
  uStack_30 = *(undefined8 *)(param_1 + 0x1c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  uStack_14 = *(undefined4 *)(param_1 + 0x38);
  uStack_10 = *(undefined4 *)(param_1 + 0x3c);
  uStack_c = *(undefined4 *)(param_1 + 0x40);
  iVar2 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_3d_attributes_default(iVar2 + param_2,param_3 - iVar2,&local_38);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_vector3(iVar2 + param_2,param_3 - iVar2,&local_48);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091e3b0 @ 0x18091e3b0 */

int FUN_18091e3b0(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = FUN_180824fd0(param_2,param_3,*(undefined4 *)(param_1 + 0x10));
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825030(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091e420 @ 0x18091e420 */

int FUN_18091e420(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_1809837a0(param_2,param_3,&local_res8);
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* FUN_18091e4e0 @ 0x18091e4e0 */

int FUN_18091e4e0(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  iVar2 = FUN_1809837a0(param_2,param_3,&local_res8);
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x1d);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* FUN_18091e590 @ 0x18091e590 */

int FUN_18091e590(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined1 *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,param_1 + 0x20);
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* FUN_18091e640 @ 0x18091e640 */

int FUN_18091e640(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  iVar2 = FUN_180825080(param_2,param_3,param_1 + 0x20);
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0xa0);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_bank_get_bus_count @ 0x18091e720 */

void fmod_bank_get_bus_count(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c080(param_2,param_3,"Bank::getBusCount",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_bank_get_bus_list @ 0x18091e750 */

void fmod_bank_get_bus_list(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c120(param_2,param_3,"Bank::getBusList",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}




/* fmod_bank_get_bus_list_item @ 0x18091e790 */

int fmod_bank_get_bus_list_item(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *(undefined4 *)(param_1 + 0x1c);
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  uStack_20 = *(undefined4 *)(param_1 + 0x24);
  uStack_1c = *(undefined4 *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"Bank::getBusListItem");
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
  iVar5 = fmod_log_format_guid(iVar4 + param_2,param_3 - iVar4,&local_28);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_bank_get_event_count @ 0x18091e8b0 */

void fmod_bank_get_event_count(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c080(param_2,param_3,"Bank::getEventCount",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_bank_get_event_list @ 0x18091e8e0 */

void fmod_bank_get_event_list(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c120(param_2,param_3,"Bank::getEventList",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}




/* fmod_bank_get_event_list_item @ 0x18091e920 */

int fmod_bank_get_event_list_item(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *(undefined4 *)(param_1 + 0x1c);
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  uStack_20 = *(undefined4 *)(param_1 + 0x24);
  uStack_1c = *(undefined4 *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"Bank::getEventListItem");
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
  iVar5 = fmod_log_format_guid(iVar4 + param_2,param_3 - iVar4,&local_28);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_bank_get_loading_state @ 0x18091ea40 */

void fmod_bank_get_loading_state(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c080(param_2,param_3,"Bank::getLoadingState",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_bank_get_sample_loading_state @ 0x18091ea70 */

void fmod_bank_get_sample_loading_state(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c080(param_2,param_3,"Bank::getSampleLoadingState",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_bank_get_vca_count @ 0x18091eaa0 */

void fmod_bank_get_vca_count(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c080(param_2,param_3,"Bank::getVCACount",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_bank_get_vca_list @ 0x18091ead0 */

void fmod_bank_get_vca_list(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c120(param_2,param_3,"Bank::getVCAList",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}




/* fmod_bank_get_vca_list_item @ 0x18091eb10 */

int fmod_bank_get_vca_list_item(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_28 = *(undefined4 *)(param_1 + 0x1c);
  uStack_24 = *(undefined4 *)(param_1 + 0x20);
  uStack_20 = *(undefined4 *)(param_1 + 0x24);
  uStack_1c = *(undefined4 *)(param_1 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"Bank::getVCAListItem");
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
  iVar5 = fmod_log_format_guid(iVar4 + param_2,param_3 - iVar4,&local_28);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_bank_load_sample_data @ 0x18091ec30 */

int fmod_bank_load_sample_data(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Bank::loadSampleData");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_bank_unload @ 0x18091eca0 */

int fmod_bank_unload(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Bank::unload");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_bank_unload_sample_data @ 0x18091ed10 */

int fmod_bank_unload_sample_data(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Bank::unloadSampleData");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_bus_get_channel_group @ 0x18091ed80 */

int fmod_bus_get_channel_group(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"Bus::getChannelGroup");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_1808255a0(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* fmod_bus_lock_channel_group @ 0x18091ee40 */

int fmod_bus_lock_channel_group(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Bus::lockChannelGroup");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_bus_set_mute @ 0x18091eeb0 */

void fmod_bus_set_mute(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c1e0(param_2,param_3,"Bus::setMute",*(undefined4 *)(param_1 + 0x10),
                *(undefined1 *)(param_1 + 0x18));
  return;
}




/* fmod_bus_set_paused @ 0x18091eee0 */

void fmod_bus_set_paused(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c1e0(param_2,param_3,"Bus::setPaused",*(undefined4 *)(param_1 + 0x10),
                *(undefined1 *)(param_1 + 0x18));
  return;
}




/* fmod_bus_set_volume @ 0x18091ef10 */

int fmod_bus_set_volume(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825080(param_2,param_3,"Bus::setVolume");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_bus_stop_all_events @ 0x18091efc0 */

int fmod_bus_stop_all_events(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"Bus::stopAllEvents");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_bus_unlock_channel_group @ 0x18091f080 */

int fmod_bus_unlock_channel_group(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"Bus::unlockChannelGroup");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_description_create_instance @ 0x18091f0f0 */

int fmod_event_description_create_instance(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventDescription::createInstance");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_description_get_instance_count @ 0x18091f1b0 */

int fmod_event_description_get_instance_count(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventDescription::getInstanceCount");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_description_get_instance_list @ 0x18091f270 */

int fmod_event_description_get_instance_list(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"EventDescription::getInstanceList");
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
  iVar5 = FUN_180824fd0(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_event_description_get_instance_list_item @ 0x18091f350 */

int fmod_event_description_get_instance_list_item(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  iVar4 = FUN_180825080(param_2,param_3,"EventDescription::getInstanceListItem");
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




/* fmod_event_description_get_sample_loading_state @ 0x18091f430 */

int fmod_event_description_get_sample_loading_state(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventDescription::getSampleLoadingState");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_description_load_sample_data @ 0x18091f4f0 */

int fmod_event_description_load_sample_data(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventDescription::loadSampleData");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_description_release_all_instances @ 0x18091f560 */

int fmod_event_description_release_all_instances(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventDescription::releaseAllInstances");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_description_unload_sample_data @ 0x18091f5d0 */

int fmod_event_description_unload_sample_data(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventDescription::unloadSampleData");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_instance_get_channel_group @ 0x18091f640 */

int fmod_event_instance_get_channel_group(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::getChannelGroup");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_1808255a0(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* fmod_event_instance_get_description @ 0x18091f700 */

int fmod_event_instance_get_description(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::getDescription");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_key_off @ 0x18091f7c0 */

int fmod_event_instance_key_off(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventInstance::keyOff");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_instance_release @ 0x18091f830 */

int fmod_event_instance_release(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventInstance::release");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_instance_set_3d_attributes @ 0x18091f8a0 */

int fmod_event_instance_set_3d_attributes(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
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
  
  local_38 = *(undefined8 *)(param_1 + 0x18);
  uStack_30 = *(undefined8 *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_28 = *(undefined4 *)(param_1 + 0x28);
  uStack_24 = *(undefined4 *)(param_1 + 0x2c);
  uStack_20 = *(undefined4 *)(param_1 + 0x30);
  uStack_1c = *(undefined4 *)(param_1 + 0x34);
  local_18 = *(undefined4 *)(param_1 + 0x38);
  uStack_14 = *(undefined4 *)(param_1 + 0x3c);
  uStack_10 = *(undefined4 *)(param_1 + 0x40);
  uStack_c = *(undefined4 *)(param_1 + 0x44);
  iVar2 = FUN_180825080(param_2,param_3,"EventInstance::set3DAttributes");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_3d_attributes_default(iVar2 + param_2,param_3 - iVar2,&local_38);
  return iVar3 + iVar2;
}




/* fmod_event_instance_set_listener_mask @ 0x18091f960 */

int fmod_event_instance_set_listener_mask(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::setListenerMask");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_set_parameter_by_id @ 0x18091fa20 */

int fmod_event_instance_set_parameter_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined1 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar4 = FUN_180825080(param_2,param_3,"EventInstance::setParameterByID");
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar3);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_1809837a0(iVar4 + param_2,param_3 - iVar4,&local_res8);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825030(iVar4 + param_2,param_3 - iVar4,uVar1);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = fmod_log_format_bool(iVar4 + param_2,param_3 - iVar4,uVar2);
  return iVar5 + iVar4;
}




/* FUN_18091fb40 @ 0x18091fb40 */

int FUN_18091fb40(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined1 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::setParameterByIDWithLabel");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_1809837a0(iVar3 + param_2,param_3 - iVar3,&local_res8);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x25);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_set_parameter_by_name @ 0x18091fc60 */

int fmod_event_instance_set_parameter_by_name(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = FUN_180825080(param_2,param_3,"EventInstance::setParameterByName");
  iVar5 = FUN_180825080(param_2 + iVar4,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar3);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,param_1 + 0x28);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825030(iVar4 + param_2,param_3 - iVar4,uVar1);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = fmod_log_format_bool(iVar4 + param_2,param_3 - iVar4,uVar2);
  return iVar5 + iVar4;
}




/* FUN_18091fd80 @ 0x18091fd80 */

int FUN_18091fd80(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::setParameterByNameWithLabel");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x28);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0xa8);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_set_paused @ 0x18091fea0 */

int fmod_event_instance_set_paused(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::setPaused");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_set_pitch @ 0x18091ff60 */

void fmod_event_instance_set_pitch(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c280(param_2,param_3,"EventInstance::setPitch",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_event_instance_set_property @ 0x18091ff90 */

int fmod_event_instance_set_property(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  iVar4 = FUN_180825080(param_2,param_3,"EventInstance::setProperty");
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar3);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180824fd0(iVar4 + param_2,param_3 - iVar4,uVar2);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825030(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_event_instance_set_reverb_level @ 0x180920080 */

int fmod_event_instance_set_reverb_level(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  iVar4 = FUN_180825080(param_2,param_3,"EventInstance::setReverbLevel");
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825000(iVar4 + param_2,param_3 - iVar4,uVar3);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180824fd0(iVar4 + param_2,param_3 - iVar4,uVar2);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825080(iVar4 + param_2,param_3 - iVar4,&DAT_180ae9660);
  iVar4 = iVar4 + iVar5;
  iVar5 = FUN_180825030(iVar4 + param_2,param_3 - iVar4,uVar1);
  return iVar5 + iVar4;
}




/* fmod_event_instance_set_timeline_position @ 0x180920170 */

int fmod_event_instance_set_timeline_position(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::setTimelinePosition");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_set_volume @ 0x180920230 */

void fmod_event_instance_set_volume(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091c280(param_2,param_3,"EventInstance::setVolume",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18));
  return;
}




/* fmod_event_instance_start @ 0x180920260 */

int fmod_event_instance_start(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"EventInstance::start");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_event_instance_stop @ 0x1809202d0 */

int fmod_event_instance_stop(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"EventInstance::stop");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_get_bank @ 0x1809203d0 */

int fmod_system_get_bank(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getBank");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_bank_by_id @ 0x180920480 */

int fmod_system_get_bank_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getBankByID");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_bank_count @ 0x180920530 */

int fmod_system_get_bank_count(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"System::getBankCount");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180824fd0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_bank_list @ 0x1809205a0 */

void fmod_system_get_bank_list(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091bfe0(param_2,param_3,"System::getBankList",*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x14));
  return;
}




/* fmod_system_get_bank_list_item @ 0x1809205d0 */

int fmod_system_get_bank_list_item(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"System::getBankListItem");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_get_bus @ 0x180920690 */

int fmod_system_get_bus(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getBus");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_bus_by_id @ 0x180920740 */

int fmod_system_get_bus_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getBusByID");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_event @ 0x1809207f0 */

int fmod_system_get_event(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getEvent");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_event_by_id @ 0x1809208a0 */

int fmod_system_get_event_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getEventByID");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_parameter_description_count @ 0x180920950 */

int fmod_system_get_parameter_description_count(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"System::getParameterDescriptionCount");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180824fd0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_parameter_description_list @ 0x1809209c0 */

void fmod_system_get_parameter_description_list(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_18091bfe0(param_2,param_3,"System::getParameterDescriptionList",
                *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  return;
}




/* fmod_system_get_vca @ 0x1809209f0 */

int fmod_system_get_vca(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getVCA");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_get_vca_by_id @ 0x180920aa0 */

int fmod_system_get_vca_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)(param_1 + 0x10);
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_c = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = FUN_180825080(param_2,param_3,"System::getVCAByID");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_guid(iVar2 + param_2,param_3 - iVar2,&local_18);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825000(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_load_bank_custom @ 0x180920b50 */

int fmod_system_load_bank_custom(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_48 = *(undefined8 *)(param_1 + 0x10);
  uStack_40 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x4c);
  local_38 = *(undefined8 *)(param_1 + 0x20);
  uStack_30 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  local_28 = *(undefined4 *)(param_1 + 0x30);
  uStack_24 = *(undefined4 *)(param_1 + 0x34);
  uStack_20 = *(undefined4 *)(param_1 + 0x38);
  uStack_1c = *(undefined4 *)(param_1 + 0x3c);
  local_18 = *(undefined8 *)(param_1 + 0x40);
  iVar3 = FUN_180825080(param_2,param_3,"System::loadBankCustom");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180983790(iVar3 + param_2,param_3 - iVar3,&local_48);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_load_bank_file @ 0x180920c60 */

int fmod_system_load_bank_file(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_180825080(param_2,param_3,"System::loadBankFile");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x18);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_load_bank_memory @ 0x180920d40 */

int fmod_system_load_bank_memory(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  iVar6 = FUN_180825080(param_2,param_3,"System::loadBankMemory");
  iVar7 = FUN_180825080(param_2 + iVar6,param_3 - iVar6,&DAT_180ae9660);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_1808255a0(iVar6 + param_2,param_3 - iVar6,uVar5);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825080(iVar6 + param_2,param_3 - iVar6,&DAT_180ae9660);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180824fd0(iVar6 + param_2,param_3 - iVar6,uVar4);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825080(iVar6 + param_2,param_3 - iVar6,&DAT_180ae9660);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180824fd0(iVar6 + param_2,param_3 - iVar6,uVar3);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825080(iVar6 + param_2,param_3 - iVar6,&DAT_180ae9660);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825000(iVar6 + param_2,param_3 - iVar6,uVar2);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825080(iVar6 + param_2,param_3 - iVar6,&DAT_180ae9660);
  iVar6 = iVar6 + iVar7;
  iVar7 = FUN_180825000(iVar6 + param_2,param_3 - iVar6,uVar1);
  return iVar7 + iVar6;
}




/* fmod_system_set_listener_attributes @ 0x180920ec0 */

int fmod_system_set_listener_attributes(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_48;
  undefined4 local_40;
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
  
  local_48 = *(undefined8 *)(param_1 + 0x44);
  local_28 = *(undefined4 *)(param_1 + 0x24);
  uStack_24 = *(undefined4 *)(param_1 + 0x28);
  uStack_20 = *(undefined4 *)(param_1 + 0x2c);
  uStack_1c = *(undefined4 *)(param_1 + 0x30);
  local_40 = *(undefined4 *)(param_1 + 0x4c);
  uVar1 = *(undefined1 *)(param_1 + 0x50);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  local_38 = *(undefined8 *)(param_1 + 0x14);
  uStack_30 = *(undefined8 *)(param_1 + 0x1c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  uStack_14 = *(undefined4 *)(param_1 + 0x38);
  uStack_10 = *(undefined4 *)(param_1 + 0x3c);
  uStack_c = *(undefined4 *)(param_1 + 0x40);
  iVar3 = FUN_180825080(param_2,param_3,"System::setListenerAttributes");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_3d_attributes_default(iVar3 + param_2,param_3 - iVar3,&local_38);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_vector3(iVar3 + param_2,param_3 - iVar3,&local_48);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_set_listener_weight @ 0x180921000 */

int fmod_system_set_listener_weight(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  iVar3 = FUN_180825080(param_2,param_3,"System::setListenerWeight");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180824fd0(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_system_set_num_listeners @ 0x1809210b0 */

int fmod_system_set_num_listeners(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar2 = FUN_180825080(param_2,param_3,"System::setNumListeners");
  iVar3 = FUN_180825080(param_2 + iVar2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180824fd0(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_set_parameter_by_id @ 0x180921120 */

int fmod_system_set_parameter_by_id(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined1 *)(param_1 + 0x1c);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825080(param_2,param_3,"System::setParameterByID");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_1809837a0(iVar3 + param_2,param_3 - iVar3,&local_res8);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* fmod_system_set_parameter_by_id_with_label @ 0x180921210 */

int fmod_system_set_parameter_by_id_with_label(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined1 *)(param_1 + 0x1c);
  iVar2 = FUN_180825080(param_2,param_3,"System::setParameterByIDWithLabel");
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_1809837a0(iVar2 + param_2,param_3 - iVar2,&local_res8);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x1d);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_set_parameter_by_name @ 0x1809212f0 */

int fmod_system_set_parameter_by_name(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined1 *)(param_1 + 0x14);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  iVar3 = FUN_180825080(param_2,param_3,"System::setParameterByName");
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,param_1 + 0x20);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = fmod_log_format_bool(iVar3 + param_2,param_3 - iVar3,uVar2);
  return iVar4 + iVar3;
}




/* fmod_system_set_parameter_by_name_with_label @ 0x1809213f0 */

int fmod_system_set_parameter_by_name_with_label(longlong param_1,longlong param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x14);
  iVar2 = FUN_180825080(param_2,param_3,"System::setParameterByNameWithLabel");
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0x20);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,param_1 + 0xa0);
  iVar2 = iVar2 + iVar3;
  iVar3 = FUN_180825080(iVar2 + param_2,param_3 - iVar2,&DAT_180ae9660);
  iVar2 = iVar2 + iVar3;
  iVar3 = fmod_log_format_bool(iVar2 + param_2,param_3 - iVar2,uVar1);
  return iVar3 + iVar2;
}




/* fmod_system_unregister_plugin @ 0x180921500 */

int fmod_system_unregister_plugin(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_180825080(param_2,param_3,"System::unregisterPlugin");
  iVar2 = FUN_180825080(param_2 + iVar1,param_3 - iVar1,&DAT_180ae9660);
  iVar1 = iVar1 + iVar2;
  iVar2 = FUN_180825080(iVar1 + param_2,param_3 - iVar1,param_1 + 0x10);
  return iVar2 + iVar1;
}




/* fmod_vca_set_volume @ 0x180921580 */

int fmod_vca_set_volume(longlong param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = FUN_180825080(param_2,param_3,"VCA::setVolume");
  iVar4 = FUN_180825080(param_2 + iVar3,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825000(iVar3 + param_2,param_3 - iVar3,uVar2);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825080(iVar3 + param_2,param_3 - iVar3,&DAT_180ae9660);
  iVar3 = iVar3 + iVar4;
  iVar4 = FUN_180825030(iVar3 + param_2,param_3 - iVar3,uVar1);
  return iVar4 + iVar3;
}




/* fmod_event_instance_get_3d_attributes @ 0x180921630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_3d_attributes(ulonglong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined8 *)0x0) {
    iVar5 = 0x1f;
  }
  else {
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar5 = FUN_180981080(0,&uStack_130);
    if (((iVar5 == 0) && (iVar5 = FUN_180981230(&local_138,uStack_130), iVar5 == 0)) &&
       (iVar5 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar5 == 0)) {
      if (local_120 != 0) {
        local_120 = local_120 + -8;
      }
      uVar4 = *(undefined8 *)(local_120 + 0x40);
      *param_2 = *(undefined8 *)(local_120 + 0x38);
      param_2[1] = uVar4;
      uVar1 = *(undefined4 *)(local_120 + 0x4c);
      uVar2 = *(undefined4 *)(local_120 + 0x50);
      uVar3 = *(undefined4 *)(local_120 + 0x54);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(local_120 + 0x48);
      *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
      *(undefined4 *)(param_2 + 3) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
      uVar1 = *(undefined4 *)(local_120 + 0x5c);
      uVar2 = *(undefined4 *)(local_120 + 0x60);
      uVar3 = *(undefined4 *)(local_120 + 100);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(local_120 + 0x58);
      *(undefined4 *)((longlong)param_2 + 0x24) = uVar1;
      *(undefined4 *)(param_2 + 5) = uVar2;
      *(undefined4 *)((longlong)param_2 + 0x2c) = uVar3;
      local_128 = local_120;
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar5,0xd,param_1,"EventInstance::get3DAttributes");
  }
  return iVar5;
}




/* fmod_system_get_buffer_usage @ 0x180921770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_buffer_usage(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined8 *)0x0) {
    iVar2 = 0x1f;
    goto LAB_180921814;
  }
  local_138 = 0;
  iVar1 = FUN_180981080(param_1,&local_130);
  if (iVar1 == 0) {
    if ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
    }
    else {
      iVar2 = FUN_180981230(&local_138);
      if (iVar2 == 0) goto LAB_1809217e1;
    }
  }
  else {
LAB_1809217e1:
    iVar2 = iVar1;
    if ((iVar1 == 0) && (iVar2 = FUN_18096b8e0(local_130,param_2), iVar2 == 0)) {
      FUN_180981280(&local_138);
      return 0;
    }
  }
  FUN_180981280(&local_138);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
LAB_180921814:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar2,0xb,param_1,"System::getBufferUsage");
  }
  return iVar2;
}




/* fmod_system_get_bus_2 @ 0x180921890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_system_get_bus_2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar3 = FUN_18091c480();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180825080(local_138,0x100,param_2);
    iVar2 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_3);
    local_148 = local_138;
    FUN_180815260(uVar3 & 0xffffffff,0xb,param_1,"System::getBus");
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_system_get_cpu_usage @ 0x180921970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_cpu_usage(undefined8 param_1,undefined4 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_180981080(param_1,local_148);
  if ((iVar1 == 0) && ((*(uint *)(local_148[0] + 0x24) >> 1 & 1) == 0)) {
    iVar1 = 0x4b;
  }
  else if ((iVar1 == 0) && (iVar1 = FUN_18096fb20(local_148[0],param_2,param_3), iVar1 == 0)) {
    return 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,0xb,param_1,"System::getCPUUsage");
  }
  return iVar1;
}




/* fmod_bus_get_channel_group_2 @ 0x180921a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_bus_get_channel_group_2(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 == (undefined8 *)0x0) {
    iVar2 = 0x1f;
    goto LAB_180921b70;
  }
  *param_2 = 0;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
    }
    else {
      iVar2 = FUN_180981230(&local_148);
      if (iVar2 == 0) goto LAB_180921b0b;
    }
  }
  else {
LAB_180921b0b:
    iVar2 = iVar1;
    if ((iVar1 == 0) &&
       (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
      *local_138[0] = &PTR_LAB_180a66510;
      *(undefined4 *)(local_138[0] + 1) = 0x20;
      *(int *)(local_138[0] + 2) = (int)param_1;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98),local_138[0]);
      if (iVar2 == 0) {
        *param_2 = local_138[0][3];
        FUN_180981280(&local_148);
        return 0;
      }
    }
  }
  FUN_180981280(&local_148);
LAB_180921b70:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xf,param_1,"Bus::getChannelGroup");
  }
  return iVar2;
}




/* fmod_system_get_core_system @ 0x180921bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_core_system(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_2 == (undefined8 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_180981080(param_1,local_128);
    if (iVar1 == 0) {
      *param_2 = *(undefined8 *)(local_128[0] + 0x78);
      return 0;
    }
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,0xb,param_1,"System::getCoreSystem");
  }
  return iVar1;
}




/* fmod_event_instance_get_description_2 @ 0x180921cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_description_2(undefined8 param_1,ulonglong *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 == (ulonglong *)0x0) {
    iVar2 = 0x1f;
    goto LAB_180921da3;
  }
  *param_2 = 0;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
    }
    else {
      iVar2 = FUN_180981230(&local_148);
      if (iVar2 == 0) goto LAB_180921d3b;
    }
  }
  else {
LAB_180921d3b:
    iVar2 = iVar1;
    if ((iVar1 == 0) &&
       (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
      *local_138[0] = &PTR_LAB_180a66028;
      *(undefined4 *)(local_138[0] + 3) = 0;
      *(undefined4 *)(local_138[0] + 1) = 0x20;
      *(int *)(local_138[0] + 2) = (int)param_1;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98),local_138[0]);
      if (iVar2 == 0) {
        *param_2 = (ulonglong)*(uint *)(local_138[0] + 3);
        FUN_180981280(&local_148);
        return 0;
      }
    }
  }
  FUN_180981280(&local_148);
LAB_180921da3:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::getDescription");
  }
  return iVar2;
}




/* fmod_system_get_event_2 @ 0x180922300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_system_get_event_2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar3 = FUN_18091c620();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180825080(local_138,0x100,param_2);
    iVar2 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_3);
    local_148 = local_138;
    FUN_180815260(uVar3 & 0xffffffff,0xb,param_1,"System::getEvent");
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_system_get_event_by_id_2 @ 0x1809223e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_event_by_id_2(undefined8 param_1,undefined4 *param_2,ulonglong *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  longlong local_150;
  undefined8 *local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (param_3 == (ulonglong *)0x0) {
    iVar4 = 0x1f;
    goto LAB_1809224dc;
  }
  *param_3 = 0;
  if (param_2 == (undefined4 *)0x0) {
    iVar4 = 0x1f;
    goto LAB_1809224dc;
  }
  local_158 = 0;
  iVar5 = FUN_180981080(param_1,&local_150);
  if (iVar5 == 0) {
    if ((*(uint *)(local_150 + 0x24) >> 1 & 1) == 0) {
      iVar4 = 0x4b;
    }
    else {
      iVar4 = FUN_180981230(&local_158);
      if (iVar4 == 0) goto LAB_18092246c;
    }
  }
  else {
LAB_18092246c:
    iVar4 = iVar5;
    if ((iVar5 == 0) &&
       (iVar4 = FUN_1809829c0(*(undefined8 *)(local_150 + 0x98),local_148,0x28), iVar4 == 0)) {
      *local_148[0] = &PTR_LAB_180a63f88;
      *(undefined4 *)(local_148[0] + 4) = 0;
      *(undefined4 *)(local_148[0] + 1) = 0x28;
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined4 *)(local_148[0] + 2) = *param_2;
      *(undefined4 *)((longlong)local_148[0] + 0x14) = uVar1;
      *(undefined4 *)(local_148[0] + 3) = uVar2;
      *(undefined4 *)((longlong)local_148[0] + 0x1c) = uVar3;
      iVar4 = FUN_180982bd0(*(undefined8 *)(local_150 + 0x98),local_148[0]);
      if (iVar4 == 0) {
        *param_3 = (ulonglong)*(uint *)(local_148[0] + 4);
        FUN_180981280(&local_158);
        return 0;
      }
    }
  }
  FUN_180981280(&local_158);
LAB_1809224dc:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar5 = fmod_log_format_pointer_guid(local_138,0x100,param_2);
    iVar6 = FUN_180825080(local_138 + iVar5,0x100 - iVar5,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar5 + iVar6),0x100 - (iVar5 + iVar6),param_3);
    local_168 = local_138;
    FUN_180815260(iVar4,0xb,param_1,"System::getEventByID");
  }
  return iVar4;
}




/* FUN_180922590 @ 0x180922590 */

longlong FUN_180922590(longlong param_1)

{
  return param_1 + 0x10;
}




/* fmod_event_description_get_length @ 0x1809225a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_get_length(ulonglong param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  uint *puVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong lStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (uint *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    lStack_130 = 0;
    iVar1 = FUN_180981080(0,&lStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,lStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      local_128 = *(longlong *)(local_120 + 8);
      lVar2 = FUN_18091c420(*(undefined8 *)(lStack_130 + 800),local_128 + 0x30);
      if (lVar2 != 0) {
        puVar3 = (uint *)FUN_180944840(lVar2,&local_120);
        *param_2 = *puVar3 / 0x30;
        FUN_180981280(&local_138);
        return 0;
      }
      FUN_180981280(&local_138);
      iVar1 = 0x1c;
    }
    else {
      FUN_180981280(&local_138);
    }
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::getLength");
  }
  return iVar1;
}




/* fmod_event_description_get_min_max_distance @ 0x180922700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_get_min_max_distance(ulonglong param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar1 = FUN_180981080(0,&uStack_150);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
    local_148 = *(longlong *)(local_140 + 8);
    if (local_148 != 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(local_148 + 0xf0);
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(local_148 + 0xf4);
      }
      FUN_180981280(&local_158);
      return 0;
    }
    iVar1 = 0x1c;
    local_148 = 0;
  }
  FUN_180981280(&local_158);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_float(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::getMinMaxDistance");
  }
  return iVar1;
}




/* fmod_system_get_parameter_by_name @ 0x1809228c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_parameter_by_name(undefined8 param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined4 local_168 [2];
  undefined8 local_160;
  longlong local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == 0) {
    iVar1 = 0x1f;
    goto LAB_1809229a9;
  }
  local_160 = 0;
  iVar2 = FUN_180981080(param_1,local_158);
  if (iVar2 == 0) {
    if ((*(uint *)(local_158[0] + 0x24) >> 1 & 1) == 0) {
      iVar1 = 0x4b;
    }
    else {
      iVar1 = FUN_180981230(&local_160);
      if (iVar1 == 0) goto LAB_18092295a;
    }
  }
  else {
LAB_18092295a:
    iVar1 = iVar2;
    if (iVar2 == 0) {
      local_168[0] = 0;
      iVar1 = fmod_parameter_set(local_158[0],param_2,local_168);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_18095d200(local_158[0] + 0x60,local_168[0],param_3,param_4), iVar1 == 0)) {
        FUN_180981280(&local_160);
        return 0;
      }
    }
  }
  FUN_180981280(&local_160);
LAB_1809229a9:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825080(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_float(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_178 = local_148;
    FUN_180815260(iVar1,0xb,param_1,"System::getParameterByName");
  }
  return iVar1;
}




/* FUN_180922aa0 @ 0x180922aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180922aa0(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar3 = FUN_18091cce0();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180824fd0(local_138,0x100,param_2);
    iVar2 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_3);
    local_148 = local_138;
    FUN_180815260(uVar3 & 0xffffffff,0xc,param_1,"EventDescription::getParameterDescriptionByIndex")
    ;
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* FUN_180922b80 @ 0x180922b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180922b80(ulonglong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      local_128 = *(longlong *)(local_120 + 8);
      *param_2 = *(undefined4 *)(local_128 + 0x88);
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::getParameterDescriptionCount");
  }
  return iVar1;
}




/* fmod_event_description_get_path @ 0x180922ca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_get_path(ulonglong param_1,undefined1 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a8 [32];
  undefined4 *local_188;
  undefined8 local_178;
  undefined8 uStack_170;
  longlong local_168;
  longlong local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 != 0) {
      iVar1 = 0x1f;
      goto LAB_180922d93;
    }
  }
  else if (param_3 < 0) {
    iVar1 = 0x1f;
    goto LAB_180922d93;
  }
  local_168 = 0;
  local_178 = 0;
  uStack_170 = 0;
  iVar1 = FUN_180981080(0,&uStack_170);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_178,uStack_170), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_160), iVar1 == 0)) {
    local_168 = *(longlong *)(local_160 + 8);
    local_158 = *(undefined4 *)(local_168 + 0x10);
    uStack_154 = *(undefined4 *)(local_168 + 0x14);
    uStack_150 = *(undefined4 *)(local_168 + 0x18);
    uStack_14c = *(undefined4 *)(local_168 + 0x1c);
    local_188 = param_4;
    iVar1 = FUN_180977e30(uStack_170,&local_158,param_2,param_3);
    if (iVar1 == 0) {
      FUN_180981280(&local_178);
      return 0;
    }
  }
  FUN_180981280(&local_178);
LAB_180922d93:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825080(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_188 = (undefined4 *)local_148;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::getPath");
  }
  return iVar1;
}




/* fmod_event_instance_get_paused @ 0x180922e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_paused(ulonglong param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      if (local_120 != 0) {
        local_120 = local_120 + -8;
      }
      *param_2 = *(undefined1 *)(local_120 + 0xbc);
      local_128 = local_120;
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getPaused");
  }
  return iVar1;
}




/* fmod_event_instance_get_pitch @ 0x180922fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_pitch(ulonglong param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  lVar4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar1 = FUN_180981080(0,&uStack_150);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
    if (local_140 != 0) {
      lVar4 = local_140 + -8;
    }
    local_148 = lVar4;
    iVar1 = FUN_18095dd20(lVar4,param_2,param_3);
    if (iVar1 == 0) {
      FUN_180981280(&local_158);
      return 0;
    }
  }
  FUN_180981280(&local_158);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_float(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getPitch");
  }
  return iVar1;
}




/* fmod_event_instance_get_playback_state @ 0x180923100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_playback_state(ulonglong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 2;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      if (local_120 == 0) {
        local_128 = 0;
      }
      else {
        local_128 = local_120 + -8;
      }
      uVar2 = FUN_18095dd70();
      *param_2 = uVar2;
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getPlaybackState");
  }
  return iVar1;
}




/* fmod_event_instance_get_property @ 0x180923230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_property(ulonglong param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (param_3 != (undefined4 *)0x0) {
    lVar4 = 0;
    *param_3 = 0;
    if (param_2 < 6) {
      local_148 = 0;
      local_158 = 0;
      uStack_150 = 0;
      iVar1 = FUN_180981080(0,&uStack_150);
      if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
         (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
        if (local_140 != 0) {
          lVar4 = local_140 + -8;
        }
        *param_3 = *(undefined4 *)(lVar4 + 0xa4 + (longlong)(int)param_2 * 4);
        local_148 = lVar4;
        FUN_180981280(&local_158);
        return 0;
      }
      FUN_180981280(&local_158);
      goto LAB_1809232f6;
    }
  }
  iVar1 = 0x1f;
LAB_1809232f6:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getProperty");
  }
  return iVar1;
}




/* FUN_180923390 @ 0x180923390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180923390(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = 0x1f;
    goto LAB_18092346f;
  }
  *param_2 = 1;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
    }
    else {
      iVar2 = FUN_180981230(&local_148);
      if (iVar2 == 0) goto LAB_18092340a;
    }
  }
  else {
LAB_18092340a:
    iVar2 = iVar1;
    if ((iVar1 == 0) &&
       (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
      *local_138[0] = &PTR_LAB_180a658c8;
      *(undefined4 *)(local_138[0] + 1) = 0x20;
      *(int *)(local_138[0] + 2) = (int)param_1;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98),local_138[0]);
      if (iVar2 == 0) {
        *param_2 = *(undefined4 *)(local_138[0] + 3);
        FUN_180981280(&local_148);
        return 0;
      }
    }
  }
  FUN_180981280(&local_148);
LAB_18092346f:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xc,param_1,"EventDescription::getSampleLoadingState");
  }
  return iVar2;
}




/* fmod_event_instance_get_timeline_position @ 0x1809234f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_timeline_position(ulonglong param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (uint *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      if (local_120 != 0) {
        local_120 = local_120 + -8;
      }
      local_128 = local_120;
      if (*(longlong *)(local_120 + 0x10) == 0) {
        *param_2 = 0;
      }
      else {
        uVar2 = FUN_18094d510(*(longlong *)(local_120 + 0x10) + 200);
        *param_2 = uVar2 / 0x30;
      }
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getTimelinePosition");
  }
  return iVar1;
}




/* fmod_event_description_get_user_data @ 0x180923640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_get_user_data(ulonglong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined8 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      local_128 = *(longlong *)(local_120 + 8);
      *param_2 = *(undefined8 *)(*(longlong *)(local_128 + 0xd0) + 0x38);
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::getUserData");
  }
  return iVar1;
}




/* fmod_event_instance_get_user_data @ 0x180923760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_user_data(ulonglong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined8 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    uStack_130 = 0;
    iVar1 = FUN_180981080(0,&uStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      if (local_120 != 0) {
        local_120 = local_120 + -8;
      }
      *param_2 = *(undefined8 *)(local_120 + 0x30);
      local_128 = local_120;
      FUN_180981280(&local_138);
      return 0;
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getUserData");
  }
  return iVar1;
}




/* fmod_event_description_get_user_property @ 0x180923880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_event_description_get_user_property(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar3 = FUN_18091ce60();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180825080(local_138,0x100,param_2);
    iVar2 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_3);
    local_148 = local_138;
    FUN_180815260(uVar3 & 0xffffffff,0xc,param_1,"EventDescription::getUserProperty");
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_system_get_vca_2 @ 0x180923960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_system_get_vca_2(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar3 = FUN_18091c7c0();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180825080(local_138,0x100,param_2);
    iVar2 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_3);
    local_148 = local_138;
    FUN_180815260(uVar3 & 0xffffffff,0xb,param_1,"System::getVCA");
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_event_instance_get_volume @ 0x180923a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_get_volume(ulonglong param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  lVar4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar1 = FUN_180981080(0,&uStack_150);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
    if (local_140 != 0) {
      lVar4 = local_140 + -8;
    }
    local_148 = lVar4;
    iVar1 = FUN_18095dd90(lVar4,param_2,param_3);
    if (iVar1 == 0) {
      FUN_180981280(&local_158);
      return 0;
    }
  }
  FUN_180981280(&local_158);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_float(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::getVolume");
  }
  return iVar1;
}




/* fmod_vca_get_volume @ 0x180923ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_vca_get_volume(ulonglong param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar1 = FUN_180981080(0,&uStack_150);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
    local_148 = local_140;
    iVar1 = FUN_1809816b0(local_140,param_2,param_3);
    if (iVar1 == 0) {
      FUN_180981280(&local_158);
      return 0;
    }
  }
  FUN_180981280(&local_158);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_float(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_float(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar1,0x10,param_1,"VCA::getVolume");
  }
  return iVar1;
}




/* FUN_180923cf0 @ 0x180923cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_180923cf0(longlong param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*(int *)(param_1 + 0x58) < 1) {
    puVar5 = &DAT_180a6d643;
  }
  else {
    puVar5 = *(undefined1 **)(param_1 + 0x50);
  }
  *param_2 = puVar5;
  local_38 = *(undefined4 *)(param_1 + 0x10);
  uStack_34 = *(undefined4 *)(param_1 + 0x14);
  uStack_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  uVar6 = FUN_180945560(&local_38);
  param_2[1] = uVar6;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((longlong)param_2 + 0x14) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((longlong)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((longlong)param_2 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 5) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar2;
  *(undefined4 *)(param_2 + 6) = uVar3;
  bVar4 = FUN_180989610(param_1,param_3);
  uVar7 = ((uint)bVar4 | *(uint *)(param_2 + 4)) & ~(bVar4 ^ 1);
  *(uint *)(param_2 + 4) = uVar7;
  uVar8 = 2;
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar8 = 0;
  }
  uVar8 = (-(uint)(*(int *)(param_1 + 0x30) != 0) & 2 | uVar7) & ~uVar8;
  *(uint *)(param_2 + 4) = uVar8;
  bVar4 = *(byte *)(param_1 + 0x34) & 1;
  uVar7 = ~((bVar4 ^ 1) << 2) & ((uint)bVar4 << 2 | uVar8);
  *(uint *)(param_2 + 4) = uVar7;
  uVar8 = *(uint *)(param_1 + 0x34) >> 3 & 1;
  uVar7 = ~((uVar8 ^ 1) << 3) & (uVar8 * 8 | uVar7);
  *(uint *)(param_2 + 4) = uVar7;
  uVar8 = *(uint *)(param_1 + 0x34) >> 5 & 1;
  *(uint *)(param_2 + 4) = ~((uVar8 ^ 1) << 4) & (uVar8 << 4 | uVar7);
  return;
}




/* fmod_system_initialize @ 0x180923e30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_initialize(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_180981080(param_1,local_158);
  if (iVar1 == 0) {
    local_168 = (undefined1 *)param_5;
    iVar1 = fmod_runtime_manager_load_bank_async(local_158[0],param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,0xb,param_1,"System::initialize");
  }
  return iVar1;
}




/* fmod_event_description_is_3d @ 0x180923fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_is_3d(ulonglong param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong lStack_130;
  undefined8 local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    lStack_130 = 0;
    iVar1 = FUN_180981080(0,&lStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,lStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      local_128 = *(undefined8 *)(local_120 + 8);
      iVar1 = FUN_1809240f0(local_128,*(undefined8 *)(lStack_130 + 800),param_2);
      if (iVar1 == 0) {
        FUN_180981280(&local_138);
        return 0;
      }
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::is3D");
  }
  return iVar1;
}




/* FUN_1809240f0 @ 0x1809240f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1809240f0(longlong param_1,longlong *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  undefined1 auStack_98 [32];
  undefined **local_78;
  char local_70;
  undefined **local_68;
  char local_60;
  longlong *local_58;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if ((*(uint *)(*(longlong *)(param_1 + 0xd0) + 4) >> 3 & 1) != 0) goto LAB_180924407;
  bVar9 = 0;
  lVar3 = (**(code **)(*param_2 + 0x328))(param_2,param_1 + 0x50,1);
  if (lVar3 == 0) {
    fmod_guid_to_string_180946ee0(param_1 + 0x50,&local_68);
    return 0x1c;
  }
  local_70 = '\0';
  local_78 = &PTR_FUN_180a66850;
  uVar4 = FUN_180927cf0(&local_78,lVar3 + 0x80,param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_180927cf0(&local_78,lVar3 + 0x90,param_2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  if (local_70 == '\0') {
    for (uVar8 = *(ulonglong *)(param_1 + 0x70);
        (*(ulonglong *)(param_1 + 0x70) <= uVar8 &&
        (uVar8 < (longlong)*(int *)(param_1 + 0x78) * 0x10 + *(ulonglong *)(param_1 + 0x70)));
        uVar8 = uVar8 + 0x10) {
      lVar3 = (**(code **)(*param_2 + 0x148))(param_2,uVar8,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(uVar8,&local_68);
      }
      for (uVar7 = *(ulonglong *)(lVar3 + 0x80);
          (*(ulonglong *)(lVar3 + 0x80) <= uVar7 &&
          (uVar7 < (longlong)*(int *)(lVar3 + 0x88) * 0x10 + *(ulonglong *)(lVar3 + 0x80)));
          uVar7 = uVar7 + 0x10) {
        plVar5 = (longlong *)(**(code **)(*param_2 + 0x138))(param_2,uVar7,1);
        if (plVar5 == (longlong *)0x0) goto LAB_1809242db;
        uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_78);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      for (uVar7 = *(ulonglong *)(lVar3 + 0x90);
          (*(ulonglong *)(lVar3 + 0x90) <= uVar7 &&
          (uVar7 < (longlong)*(int *)(lVar3 + 0x98) * 0x10 + *(ulonglong *)(lVar3 + 0x90)));
          uVar7 = uVar7 + 0x10) {
        plVar5 = (longlong *)(**(code **)(*param_2 + 0x138))(param_2,uVar7,1);
        if (plVar5 == (longlong *)0x0) {
LAB_1809242db:
          fmod_guid_to_string_180946ee0(uVar7,&local_68);
          return 0x1c;
        }
        uVar4 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_78);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
      }
      if (local_70 != '\0') goto LAB_1809243e4;
    }
    for (uVar8 = *(ulonglong *)(param_1 + 0x80);
        (*(ulonglong *)(param_1 + 0x80) <= uVar8 &&
        (uVar8 < (longlong)*(int *)(param_1 + 0x88) * 0x10 + *(ulonglong *)(param_1 + 0x80)));
        uVar8 = uVar8 + 0x10) {
      lVar3 = (**(code **)(*param_2 + 0x268))(param_2,uVar8,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(uVar8,&local_68);
        return 0x1c;
      }
      lVar6 = (**(code **)(*param_2 + 0x270))(param_2,lVar3 + 0x38,1);
      if (lVar6 == 0) {
        fmod_guid_to_string_180946ee0(lVar3 + 0x38,&local_68);
        return 0x1c;
      }
      cVar1 = FUN_180945810(lVar6);
      if (cVar1 != '\0') goto LAB_1809243e4;
    }
    local_60 = '\0';
    local_68 = &PTR_LAB_180a66870;
    local_58 = param_2;
    uVar4 = FUN_180928010(&local_68,param_1,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    uVar4 = FUN_180928310(&local_68,param_1,param_2);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    bVar2 = 1;
    if (local_60 != '\0') goto LAB_1809243e4;
  }
  else {
LAB_1809243e4:
    bVar9 = 1;
    bVar2 = 0;
  }
  *(uint *)(*(longlong *)(param_1 + 0xd0) + 4) =
       ((uint)bVar9 << 2 | *(uint *)(*(longlong *)(param_1 + 0xd0) + 4)) & ~((uint)bVar2 << 2) | 8;
LAB_180924407:
  *param_3 = (byte)(*(uint *)(*(longlong *)(param_1 + 0xd0) + 4) >> 2) & 1;
  return 0;
}




/* FUN_180924440 @ 0x180924440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180924440(longlong param_1,longlong *param_2,byte *param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStack_98 [32];
  undefined **local_78;
  undefined2 local_70;
  longlong *local_68;
  undefined1 local_60 [40];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if ((*(uint *)(*(longlong *)(param_1 + 0xd0) + 4) >> 7 & 1) == 0) {
    bVar2 = false;
    if ((~(byte)(*(uint *)(param_1 + 0xf8) >> 1) & 1) != 0) {
      local_70 = 1;
      local_78 = &PTR_FUN_180a667f0;
      local_68 = param_2;
      uVar4 = FUN_180928010(&local_78,param_1,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      bVar2 = false;
      if ((char)local_70 != '\0') {
        lVar5 = (**(code **)(*param_2 + 0x2e8))(param_2,param_1 + 0x30);
        if (lVar5 == 0) {
          fmod_guid_to_string_180946ee0(param_1 + 0x30,local_60);
          return 0x1c;
        }
        plVar6 = (longlong *)(lVar5 + 0x58);
        if (((longlong *)*plVar6 == plVar6) && (*(longlong **)(lVar5 + 0x60) == plVar6)) {
          for (puVar1 = *(undefined8 **)(lVar5 + 0x68); puVar1 != (undefined8 *)(lVar5 + 0x68);
              puVar1 = (undefined8 *)*puVar1) {
            if ((((*(int *)(puVar1 + 4) != 0) || (*(int *)((longlong)puVar1 + 0x24) != 0)) ||
                (*(int *)(puVar1 + 5) != 0)) || (*(int *)((longlong)puVar1 + 0x2c) != 0)) {
              lVar7 = FUN_180944fb0(lVar5);
              if (lVar7 == 0) {
                return 0x1c;
              }
              if (*(uint *)(lVar7 + 0x20) < *(uint *)((longlong)puVar1 + 0x34)) goto LAB_180924563;
            }
            if (puVar1 == (undefined8 *)(lVar5 + 0x68)) break;
          }
          bVar2 = true;
        }
        else {
LAB_180924563:
          bVar2 = false;
        }
      }
    }
    uVar3 = 0x40;
    if (bVar2) {
      uVar3 = 0;
    }
    *(uint *)(*(longlong *)(param_1 + 0xd0) + 4) =
         (-(uint)bVar2 & 0x40 | *(uint *)(*(longlong *)(param_1 + 0xd0) + 4)) & ~uVar3 | 0x80;
  }
  *param_3 = (byte)(*(uint *)(*(longlong *)(param_1 + 0xd0) + 4) >> 6) & 1;
  return 0;
}




/* fmod_event_description_is_oneshot @ 0x1809245d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_is_oneshot(ulonglong param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong lStack_130;
  undefined8 local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  if (param_2 == (undefined1 *)0x0) {
    iVar1 = 0x1f;
  }
  else {
    *param_2 = 0;
    local_128 = 0;
    local_138 = 0;
    lStack_130 = 0;
    iVar1 = FUN_180981080(0,&lStack_130);
    if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,lStack_130), iVar1 == 0)) &&
       (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
      local_128 = *(undefined8 *)(local_120 + 8);
      iVar1 = FUN_180924440(local_128,*(undefined8 *)(lStack_130 + 800),param_2);
      if (iVar1 == 0) {
        FUN_180981280(&local_138);
        return 0;
      }
    }
    FUN_180981280(&local_138);
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,0xc,param_1,"EventDescription::isOneshot");
  }
  return iVar1;
}




/* FUN_180924700 @ 0x180924700 */

bool FUN_180924700(undefined8 param_1)

{
  int iVar1;
  undefined1 local_res8 [32];
  
  iVar1 = FUN_180981020(param_1,local_res8);
  return iVar1 == 0;
}




/* fmod_event_instance_key_off_2 @ 0x180924730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_key_off_2(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180981080(param_1,&local_130);
  if (iVar1 == 0) {
    if ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_1809247ed;
    }
    iVar2 = FUN_180981230(&local_138);
    if (iVar2 != 0) goto LAB_1809247ed;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_130 + 0x98),local_128,0x18), iVar2 == 0)) {
    *local_128[0] = &PTR_LAB_180a65f28;
    *(undefined4 *)(local_128[0] + 1) = 0x18;
    *(int *)(local_128[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_130 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_138);
      return 0;
    }
  }
LAB_1809247ed:
  FUN_180981280(&local_138);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::keyOff");
  }
  return iVar2;
}




/* fmod_system_load_bank_file_2 @ 0x180924860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_system_load_bank_file_2(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  uVar3 = FUN_180927670();
  if (((int)uVar3 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar1 = FUN_180825080(local_148,0x100,param_2);
    iVar2 = FUN_180825080(local_148 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    iVar1 = iVar1 + iVar2;
    iVar2 = FUN_180825000(local_148 + iVar1,0x100 - iVar1,param_3);
    iVar1 = iVar1 + iVar2;
    iVar2 = FUN_180825080(local_148 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_1808255a0(local_148 + (iVar1 + iVar2),0x100 - (iVar1 + iVar2),param_4);
    local_158 = local_148;
    FUN_180815260(uVar3 & 0xffffffff,0xb,param_1,"System::loadBankFile");
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}




/* fmod_bank_load_sample_data_2 @ 0x180924980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_bank_load_sample_data_2(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180981080(param_1,&local_130);
  if (iVar1 == 0) {
    if ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180924a3d;
    }
    iVar2 = FUN_180981230(&local_138);
    if (iVar2 != 0) goto LAB_180924a3d;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_130 + 0x98),local_128,0x18), iVar2 == 0)) {
    *local_128[0] = &PTR_LAB_180a64f70;
    *(undefined4 *)(local_128[0] + 1) = 0x18;
    *(int *)(local_128[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_130 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_138);
      return 0;
    }
  }
LAB_180924a3d:
  FUN_180981280(&local_138);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar2,0x11,param_1,"Bank::loadSampleData");
  }
  return iVar2;
}




/* FUN_180924ad0 @ 0x180924ad0 */

void FUN_180924ad0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_int(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924b10 @ 0x180924b10 */

void FUN_180924b10(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      fmod_debug_log_int(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_180924b60 @ 0x180924b60 */

void FUN_180924b60(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = fmod_debug_log_guid(param_2,param_1 + 0x1c);
      if (iVar1 == 0) {
        fmod_debug_log_uint(param_2,param_1 + 0x2c);
      }
    }
  }
  return;
}




/* FUN_180924bc0 @ 0x180924bc0 */

undefined8 FUN_180924bc0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  
  uVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_debug_log_int(param_2,local_res8);
    if ((int)uVar1 == 0) {
      *(undefined4 *)(param_1 + 0x18) = local_res8[0];
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* FUN_180924c10 @ 0x180924c10 */

void FUN_180924c10(longlong param_1,undefined8 param_2)

{
  fmod_debug_log_uint(param_2,param_1 + 0x10);
  return;
}




/* FUN_180924c20 @ 0x180924c20 */

void FUN_180924c20(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_ptr(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924c60 @ 0x180924c60 */

void FUN_180924c60(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_bool(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924ca0 @ 0x180924ca0 */

void FUN_180924ca0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    FUN_180983960(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924ce0 @ 0x180924ce0 */

void FUN_180924ce0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_uint(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924d20 @ 0x180924d20 */

void FUN_180924d20(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      fmod_debug_log_uint(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_180924d70 @ 0x180924d70 */

void FUN_180924d70(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_vec3(param_2,param_1 + 0x18);
  }
  return;
}




/* FUN_180924db0 @ 0x180924db0 */

void FUN_180924db0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_uint_2(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = FUN_180983960(param_2,param_1 + 0x20);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x24);
      }
    }
  }
  return;
}




/* FUN_180924e10 @ 0x180924e10 */

void FUN_180924e10(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_uint_2(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = FUN_180983f30(param_2,param_1 + 0x25,0x80);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x24);
      }
    }
  }
  return;
}




/* FUN_180924e70 @ 0x180924e70 */

void FUN_180924e70(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180983f30(param_2,param_1 + 0x28,0x80);
    if (iVar1 == 0) {
      iVar1 = FUN_180983960(param_2,param_1 + 0x18);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x1c);
      }
    }
  }
  return;
}




/* FUN_180924ed0 @ 0x180924ed0 */

void FUN_180924ed0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180983f30(param_2,param_1 + 0x28,0x80);
    if (iVar1 == 0) {
      iVar1 = FUN_180983f30(param_2,param_1 + 0xa8,0x80);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x1c);
      }
    }
  }
  return;
}




/* FUN_180924f40 @ 0x180924f40 */

void FUN_180924f40(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,local_res8);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x18) = local_res8[0];
      FUN_180983960(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_180924f90 @ 0x180924f90 */

void FUN_180924f90(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      FUN_180983960(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_180924fe0 @ 0x180924fe0 */

void FUN_180924fe0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_guid(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_uint(param_2,param_1 + 0x20);
  }
  return;
}




/* FUN_180925020 @ 0x180925020 */

void FUN_180925020(longlong param_1,undefined8 param_2)

{
  fmod_debug_log_int(param_2,param_1 + 0x10);
  return;
}




/* FUN_180925030 @ 0x180925030 */

void FUN_180925030(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_int(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_int(param_2,param_1 + 0x14);
  }
  return;
}




/* FUN_180925070 @ 0x180925070 */

void FUN_180925070(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_int(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    fmod_debug_log_uint(param_2,param_1 + 0x14);
  }
  return;
}




/* FUN_1809250b0 @ 0x1809250b0 */

void FUN_1809250b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180983d20(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x48);
    if (iVar1 == 0) {
      fmod_debug_log_uint(param_2,param_1 + 0x4c);
    }
  }
  return;
}




/* FUN_180925100 @ 0x180925100 */

void FUN_180925100(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180983f30(param_2,param_1 + 0x18,0x200);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x14);
    if (iVar1 == 0) {
      fmod_debug_log_uint(param_2,param_1 + 0x10);
    }
  }
  return;
}




/* FUN_180925150 @ 0x180925150 */

void FUN_180925150(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 local_res8 [2];
  
  iVar1 = fmod_debug_log_ptr(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_int(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = fmod_debug_log_int(param_2,local_res8);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x1c) = local_res8[0];
        iVar1 = fmod_debug_log_uint(param_2,param_1 + 0x20);
        if (iVar1 == 0) {
          fmod_debug_log_uint(param_2,param_1 + 0x24);
        }
      }
    }
  }
  return;
}




/* FUN_1809251c0 @ 0x1809251c0 */

void FUN_1809251c0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_int(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = fmod_debug_log_vec3(param_2,param_1 + 0x14);
    if (iVar1 == 0) {
      iVar1 = fmod_debug_log_vec3_2(param_2,param_1 + 0x44);
      if (iVar1 == 0) {
        fmod_debug_log_bool(param_2,param_1 + 0x50);
      }
    }
  }
  return;
}




/* FUN_180925220 @ 0x180925220 */

void FUN_180925220(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_int(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    FUN_180983960(param_2,param_1 + 0x14);
  }
  return;
}




/* FUN_180925260 @ 0x180925260 */

void FUN_180925260(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint_2(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180983960(param_2,param_1 + 0x18);
    if (iVar1 == 0) {
      fmod_debug_log_bool(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_1809252b0 @ 0x1809252b0 */

void FUN_1809252b0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = fmod_debug_log_uint_2(param_2,param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_180983f30(param_2,param_1 + 0x1d,0x80);
    if (iVar1 == 0) {
      fmod_debug_log_bool(param_2,param_1 + 0x1c);
    }
  }
  return;
}




/* FUN_180925300 @ 0x180925300 */

void FUN_180925300(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180983f30(param_2,param_1 + 0x20,0x80);
  if (iVar1 == 0) {
    iVar1 = FUN_180983960(param_2,param_1 + 0x10);
    if (iVar1 == 0) {
      fmod_debug_log_bool(param_2,param_1 + 0x14);
    }
  }
  return;
}




/* FUN_180925350 @ 0x180925350 */

void FUN_180925350(longlong param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180983f30(param_2,param_1 + 0x20,0x80);
  if (iVar1 == 0) {
    iVar1 = FUN_180983f30(param_2,param_1 + 0xa0,0x80);
    if (iVar1 == 0) {
      fmod_debug_log_bool(param_2,param_1 + 0x14);
    }
  }
  return;
}




/* FUN_1809253b0 @ 0x1809253b0 */

void FUN_1809253b0(longlong param_1,undefined8 param_2)

{
  FUN_180983f30(param_2,param_1 + 0x10,0x80);
  return;
}




/* FUN_1809253d0 @ 0x1809253d0 */

void FUN_1809253d0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001809253d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1,param_3);
  return;
}




/* FUN_1809253e0 @ 0x1809253e0 */

void FUN_1809253e0(longlong *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  
  if (param_2 < 0x11100) {
    iVar1 = fmod_debug_log_uint(param_3,param_1 + 2);
    if (iVar1 == 0) {
      iVar1 = FUN_180983f30(param_3,param_1 + 5,0x80);
      if (iVar1 == 0) {
        iVar1 = FUN_180983960(param_3,param_1 + 3);
        if (iVar1 == 0) {
          *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
          return;
        }
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0x18))(param_1,param_3);
  }
  return;
}




/* FUN_180925450 @ 0x180925450 */

void FUN_180925450(longlong *param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  
  if (param_2 < 0x10600) {
    *(undefined4 *)(param_1 + 2) = 0;
    fmod_debug_log_vec3(param_3,(longlong)param_1 + 0x14);
    return;
  }
  if (param_2 < 0x20100) {
    *(undefined1 *)(param_1 + 10) = 0;
    *(undefined8 *)((longlong)param_1 + 0x44) = 0;
    *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
    iVar1 = fmod_debug_log_int(param_3,param_1 + 2);
    if (iVar1 == 0) {
      fmod_debug_log_vec3(param_3,(longlong)param_1 + 0x14);
      return;
    }
  }
  else {
    (**(code **)(*param_1 + 0x18))(param_1,param_3);
  }
  return;
}




/* FUN_1809254e0 @ 0x1809254e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1809254e0(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined1 auStack_98 [32];
  undefined1 *local_78 [5];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 local_40;
  undefined1 local_3f [8];
  undefined1 local_37;
  undefined1 local_36 [4];
  undefined1 local_32;
  undefined1 local_31 [4];
  undefined1 local_2d;
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined1 local_27 [2];
  undefined1 local_25 [2];
  undefined1 local_23 [2];
  undefined1 local_21 [2];
  undefined1 local_1f [2];
  undefined1 local_1d [2];
  undefined1 local_1b;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  if (param_2 == (undefined4 *)0x0) {
    uVar7 = 0x1f;
  }
  else {
    if ((((param_1 == (char *)0x0) || (iVar5 = FUN_1808459e0(), iVar5 != 0x26)) || (*param_1 != '{')
        ) || (param_1[0x25] != '}')) {
LAB_180925679:
      uVar7 = 0x1f;
      local_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
    }
    else {
      FUN_1808457a0(&local_40,param_1,0x27);
      local_37 = 0;
      local_78[0] = local_3f;
      uVar7 = 0;
      local_32 = 0;
      local_78[1] = local_36;
      lVar8 = 0;
      local_2d = 0;
      local_78[2] = local_31;
      local_78[3] = local_2c;
      local_78[4] = local_27;
      local_28 = 0;
      local_1b = 0;
      do {
        pcVar6 = local_78[lVar8];
        cVar2 = *pcVar6;
        while (cVar2 != '\0') {
          if (((cVar2 < '0') || ('9' < cVar2)) &&
             ((5 < (byte)(cVar2 + 0xbfU) && (5 < (byte)(cVar2 + 0x9fU))))) goto LAB_180925679;
          pcVar1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar1;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < 5);
      local_50 = FUN_180845650(local_3f);
      uVar4 = FUN_180845650(local_36);
      uStack_4c = CONCAT22(uStack_4c._2_2_,uVar4);
      uVar4 = FUN_180845650(local_31);
      uStack_4c = CONCAT22(uVar4,(undefined2)uStack_4c);
      uVar4 = FUN_180845650(local_2c);
      uStack_48 = CONCAT31(CONCAT21(uStack_48._2_2_,(char)uVar4),(char)((ushort)uVar4 >> 8));
      uVar3 = FUN_180845650(local_1d);
      uStack_44 = CONCAT13(uVar3,(undefined3)uStack_44);
      local_1d[0] = 0;
      uVar3 = FUN_180845650(local_1f);
      uStack_44._0_3_ = CONCAT12(uVar3,(undefined2)uStack_44);
      local_1f[0] = 0;
      uVar3 = FUN_180845650(local_21);
      uStack_44._0_2_ = CONCAT11(uVar3,(undefined1)uStack_44);
      local_21[0] = 0;
      uVar3 = FUN_180845650(local_23);
      uStack_44 = CONCAT31(uStack_44._1_3_,uVar3);
      local_23[0] = 0;
      uVar3 = FUN_180845650(local_25);
      uStack_48 = CONCAT13(uVar3,(undefined3)uStack_48);
      local_25[0] = 0;
      uVar3 = FUN_180845650(local_27);
      uStack_48._0_3_ = CONCAT12(uVar3,(undefined2)uStack_48);
    }
    *param_2 = local_50;
    param_2[1] = uStack_4c;
    param_2[2] = uStack_48;
    param_2[3] = uStack_44;
  }
  return uVar7;
}




/* fmod_event_instance_release_2 @ 0x1809256b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_release_2(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180981080(param_1,&local_130);
  if (iVar1 == 0) {
    if ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18092576d;
    }
    iVar2 = FUN_180981230(&local_138);
    if (iVar2 != 0) goto LAB_18092576d;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_130 + 0x98),local_128,0x18), iVar2 == 0)) {
    *local_128[0] = &PTR_LAB_180a65fa8;
    *(undefined4 *)(local_128[0] + 1) = 0x18;
    *(int *)(local_128[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_130 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_138);
      return 0;
    }
  }
LAB_18092576d:
  FUN_180981280(&local_138);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::release");
  }
  return iVar2;
}




/* fmod_system_release @ 0x1809257e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_release(ulonglong param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 *local_138;
  undefined8 local_130;
  longlong local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  iVar1 = FUN_180981080(param_1,local_128);
  if (iVar1 == 0) {
    if ((*(uint *)(local_128[0] + 0x24) >> 1 & 1) != 0) {
      FUN_180927800(param_1);
      local_130 = 0;
      iVar1 = FUN_180981080(param_1 & 0xffffffff,&local_138);
      if (((iVar1 != 0) ||
          (((*(uint *)((longlong)local_138 + 0x24) >> 1 & 1) != 0 &&
           (iVar2 = FUN_180981230(&local_130), iVar2 == 0)))) && (iVar1 == 0)) {
        fmod_asyncmanager_tick(local_138[0x13]);
      }
      FUN_180981280(&local_130);
      FUN_1809278c0(param_1,1);
      FUN_180927560(param_1);
    }
    iVar1 = fmod_runtime_manager_load_bank_check(local_128[0]);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,0xb,param_1,"System::release");
  }
  return iVar1;
}




/* fmod_event_instance_set_3d_attributes_2 @ 0x180925900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_3d_attributes_2(undefined8 param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 == (undefined8 *)0x0) {
    iVar6 = 0x1f;
    goto LAB_1809259ed;
  }
  local_148 = 0;
  iVar5 = FUN_180981080(param_1,&local_140);
  if (iVar5 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar6 = 0x4b;
    }
    else {
      iVar6 = FUN_180981230(&local_148);
      if (iVar6 == 0) goto LAB_180925974;
    }
  }
  else {
LAB_180925974:
    iVar6 = iVar5;
    if ((iVar5 == 0) &&
       (iVar6 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x48), iVar6 == 0)) {
      *local_138[0] = &PTR_LAB_180a65af0;
      *(undefined4 *)(local_138[0] + 1) = 0x48;
      *(int *)(local_138[0] + 2) = (int)param_1;
      uVar4 = param_2[1];
      local_138[0][3] = *param_2;
      local_138[0][4] = uVar4;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
      uVar2 = *(undefined4 *)(param_2 + 3);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
      *(undefined4 *)(local_138[0] + 5) = *(undefined4 *)(param_2 + 2);
      *(undefined4 *)((longlong)local_138[0] + 0x2c) = uVar1;
      *(undefined4 *)(local_138[0] + 6) = uVar2;
      *(undefined4 *)((longlong)local_138[0] + 0x34) = uVar3;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0x24);
      uVar2 = *(undefined4 *)(param_2 + 5);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0x2c);
      *(undefined4 *)(local_138[0] + 7) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)((longlong)local_138[0] + 0x3c) = uVar1;
      *(undefined4 *)(local_138[0] + 8) = uVar2;
      *(undefined4 *)((longlong)local_138[0] + 0x44) = uVar3;
      iVar6 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
      if (iVar6 == 0) {
        FUN_180981280(&local_148);
        return 0;
      }
    }
  }
  FUN_180981280(&local_148);
LAB_1809259ed:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar6,0xd,param_1,"EventInstance::set3DAttributes");
  }
  return iVar6;
}




/* fmod_system_set_advanced_settings @ 0x180925a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_advanced_settings(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_180981080(param_1,local_128);
  if ((iVar1 == 0) && (iVar1 = fmod_runtime_manager_set_output(local_128[0],param_2), iVar1 == 0)) {
    iVar1 = 0;
  }
  else if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,0xb,param_1,"System::setAdvancedSettings");
  }
  return iVar1;
}




/* fmod_event_description_set_callback @ 0x180925b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_set_callback(ulonglong param_1,longlong param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar2 = FUN_180981080(0,&uStack_150);
  if (((iVar2 == 0) && (iVar2 = FUN_180981230(&local_158,uStack_150), iVar2 == 0)) &&
     (iVar2 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar2 == 0)) {
    local_148 = *(longlong *)(local_140 + 8);
    uVar5 = 0;
    if (param_2 != 0) {
      uVar5 = param_3;
    }
    lVar1 = *(longlong *)(local_148 + 0xd0);
    *(undefined4 *)(lVar1 + 0x48) = uVar5;
    *(longlong *)(lVar1 + 0x40) = param_2;
    FUN_180981280(&local_158);
    iVar2 = 0;
  }
  else {
    FUN_180981280(&local_158);
    if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
      iVar3 = FUN_1808255a0(local_138,0x100,param_2);
      iVar4 = FUN_180825080(local_138 + iVar3,0x100 - iVar3,&DAT_180ae9660);
      FUN_180825000(local_138 + (iVar3 + iVar4),0x100 - (iVar3 + iVar4),param_3);
      local_168 = local_138;
      FUN_180815260(iVar2,0xc,param_1,"EventDescription::setCallback");
    }
  }
  return iVar2;
}




/* fmod_event_instance_set_callback @ 0x180925c80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_callback(ulonglong param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_148 = 0;
  local_158 = 0;
  uStack_150 = 0;
  iVar1 = FUN_180981080(0,&uStack_150);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_158,uStack_150), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_140), iVar1 == 0)) {
    if (local_140 != 0) {
      local_140 = local_140 + -8;
    }
    *(longlong *)(local_140 + 0x78) = param_2;
    uVar4 = 0;
    if (param_2 != 0) {
      uVar4 = param_3;
    }
    *(undefined4 *)(local_140 + 0x74) = uVar4;
    local_148 = local_140;
    FUN_180981280(&local_158);
    iVar1 = 0;
  }
  else {
    FUN_180981280(&local_158);
    if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
      iVar2 = FUN_1808255a0(local_138,0x100,param_2);
      iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
      FUN_180825000(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
      local_168 = local_138;
      FUN_180815260(iVar1,0xd,param_1,"EventInstance::setCallback");
    }
  }
  return iVar1;
}




/* fmod_system_set_listener_attributes_2 @ 0x180925de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_listener_attributes_2(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined8 local_168;
  longlong local_160;
  undefined8 *local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (param_3 == (undefined8 *)0x0) {
    iVar5 = 0x1f;
    goto LAB_180925f0b;
  }
  local_168 = 0;
  iVar6 = FUN_180981080(param_1,&local_160);
  if (iVar6 == 0) {
    if ((*(uint *)(local_160 + 0x24) >> 1 & 1) == 0) {
      iVar5 = 0x4b;
    }
    else {
      iVar5 = FUN_180981230(&local_168);
      if (iVar5 == 0) goto LAB_180925e62;
    }
  }
  else {
LAB_180925e62:
    iVar5 = iVar6;
    if ((iVar6 == 0) &&
       (iVar5 = FUN_1809829c0(*(undefined8 *)(local_160 + 0x98),local_158,0x58), iVar5 == 0)) {
      *local_158[0] = &PTR_LAB_180a646a8;
      *(undefined4 *)(local_158[0] + 1) = 0x58;
      *(undefined4 *)(local_158[0] + 2) = param_2;
      uVar4 = param_3[1];
      *(undefined8 *)((longlong)local_158[0] + 0x14) = *param_3;
      *(undefined8 *)((longlong)local_158[0] + 0x1c) = uVar4;
      uVar1 = *(undefined4 *)((longlong)param_3 + 0x14);
      uVar2 = *(undefined4 *)(param_3 + 3);
      uVar3 = *(undefined4 *)((longlong)param_3 + 0x1c);
      *(undefined4 *)((longlong)local_158[0] + 0x24) = *(undefined4 *)(param_3 + 2);
      *(undefined4 *)(local_158[0] + 5) = uVar1;
      *(undefined4 *)((longlong)local_158[0] + 0x2c) = uVar2;
      *(undefined4 *)(local_158[0] + 6) = uVar3;
      uVar1 = *(undefined4 *)((longlong)param_3 + 0x24);
      uVar2 = *(undefined4 *)(param_3 + 5);
      uVar3 = *(undefined4 *)((longlong)param_3 + 0x2c);
      *(undefined4 *)((longlong)local_158[0] + 0x34) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(local_158[0] + 7) = uVar1;
      *(undefined4 *)((longlong)local_158[0] + 0x3c) = uVar2;
      *(undefined4 *)(local_158[0] + 8) = uVar3;
      if (param_4 == (undefined8 *)0x0) {
        *(undefined8 *)((longlong)local_158[0] + 0x44) = 0;
        *(undefined4 *)((longlong)local_158[0] + 0x4c) = 0;
      }
      else {
        *(undefined8 *)((longlong)local_158[0] + 0x44) = *param_4;
        *(undefined4 *)((longlong)local_158[0] + 0x4c) = *(undefined4 *)(param_4 + 1);
      }
      *(bool *)(local_158[0] + 10) = param_4 != (undefined8 *)0x0;
      iVar5 = FUN_180982bd0(*(undefined8 *)(local_160 + 0x98));
      if (iVar5 == 0) {
        FUN_180981280(&local_168);
        return 0;
      }
    }
  }
  FUN_180981280(&local_168);
LAB_180925f0b:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar6 = FUN_180824fd0(local_148,0x100,param_2);
    iVar7 = FUN_180825080(local_148 + iVar6,0x100 - iVar6,&DAT_180ae9660);
    iVar6 = iVar6 + iVar7;
    iVar7 = FUN_1808255a0(local_148 + iVar6,0x100 - iVar6,param_3);
    iVar6 = iVar6 + iVar7;
    iVar7 = FUN_180825080(local_148 + iVar6,0x100 - iVar6,&DAT_180ae9660);
    fmod_log_format_pointer_vector3(local_148 + (iVar6 + iVar7),0x100 - (iVar6 + iVar7),param_4);
    local_178 = local_148;
    FUN_180815260(iVar5,0xb,param_1,"System::setListenerAttributes");
  }
  return iVar5;
}




/* fmod_event_instance_set_parameter_by_id_2 @ 0x180925ff0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_parameter_by_id_2(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined8 local_168;
  longlong local_160;
  undefined8 *local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  iVar1 = FUN_180981080(param_1,&local_160);
  if (iVar1 == 0) {
    if ((*(uint *)(local_160 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_1809260cc;
    }
    iVar2 = FUN_180981230(&local_168);
    if (iVar2 != 0) goto LAB_1809260cc;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_160 + 0x98),local_158,0x28), iVar2 == 0)) {
    *local_158[0] = &PTR_LAB_180a66138;
    *(undefined4 *)(local_158[0] + 1) = 0x28;
    *(undefined4 *)(local_158[0] + 4) = param_3;
    *(int *)(local_158[0] + 2) = (int)param_1;
    local_158[0][3] = param_2;
    *(undefined1 *)((longlong)local_158[0] + 0x24) = param_4;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_160 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_168);
      return 0;
    }
  }
LAB_1809260cc:
  FUN_180981280(&local_168);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_158[0] = param_2;
    iVar1 = FUN_1809837a0(local_148,0x100,local_158);
    iVar3 = FUN_180825080(local_148 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_180825030(local_148 + (iVar1 + iVar3),0x100 - (iVar1 + iVar3),param_3);
    local_178 = local_148;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setParameterByID");
  }
  return iVar2;
}




/* fmod_event_instance_set_parameter_by_name_2 @ 0x180926190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_parameter_by_name_2(ulonglong param_1,void *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a8 [32];
  undefined1 *local_188;
  undefined8 local_178;
  longlong local_170;
  undefined8 *local_168 [2];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  if (param_2 == (void *)0x0) {
    iVar1 = 0x1f;
    goto LAB_1809262d1;
  }
  iVar2 = FUN_1808459e0(param_2);
  if (0x7f < iVar2) {
    iVar1 = 0x1f;
    goto LAB_1809262d1;
  }
  local_178 = 0;
  iVar3 = FUN_180981080(param_1 & 0xffffffff,&local_170);
  if (iVar3 == 0) {
    if ((*(uint *)(local_170 + 0x24) >> 1 & 1) == 0) {
      iVar1 = 0x4b;
    }
    else {
      iVar1 = FUN_180981230(&local_178);
      if (iVar1 == 0) goto LAB_18092623b;
    }
  }
  else {
LAB_18092623b:
    iVar1 = iVar3;
    if ((iVar3 == 0) &&
       (iVar1 = FUN_1809829c0(*(undefined8 *)(local_170 + 0x98),local_168,0xa8), iVar1 == 0)) {
      *local_168[0] = &PTR_LAB_180a662e8;
      *(undefined4 *)(local_168[0] + 1) = 0xa8;
      *(int *)(local_168[0] + 2) = (int)param_1;
      memcpy(local_168[0] + 5,param_2,(longlong)(iVar2 + 1));
      *(undefined4 *)(local_168[0] + 3) = param_3;
      *(undefined1 *)((longlong)local_168[0] + 0x1c) = param_4;
      *(uint *)(local_168[0] + 1) = iVar2 + 0x2cU & 0xfffffffc;
      iVar1 = FUN_180982bd0(*(undefined8 *)(local_170 + 0x98),local_168[0]);
      if (iVar1 == 0) {
        FUN_180981280(&local_178);
        return 0;
      }
    }
  }
  FUN_180981280(&local_178);
LAB_1809262d1:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825080(local_158,0x100,param_2);
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_158 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_188 = local_158;
    FUN_180815260(iVar1,0xd,param_1,"EventInstance::setParameterByName");
  }
  return iVar1;
}




/* fmod_system_set_parameter_by_name_2 @ 0x180926380 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_parameter_by_name_2(ulonglong param_1,void *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a8 [32];
  undefined1 *local_188;
  undefined8 local_178;
  longlong local_170;
  undefined8 *local_168 [2];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  if (param_2 == (void *)0x0) {
    iVar1 = 0x1f;
    goto LAB_1809264b9;
  }
  iVar2 = FUN_1808459e0(param_2);
  if (0x7f < iVar2) {
    iVar1 = 0x1f;
    goto LAB_1809264b9;
  }
  local_178 = 0;
  iVar3 = FUN_180981080(param_1 & 0xffffffff,&local_170);
  if (iVar3 == 0) {
    if ((*(uint *)(local_170 + 0x24) >> 1 & 1) == 0) {
      iVar1 = 0x4b;
    }
    else {
      iVar1 = FUN_180981230(&local_178);
      if (iVar1 == 0) goto LAB_18092642b;
    }
  }
  else {
LAB_18092642b:
    iVar1 = iVar3;
    if ((iVar3 == 0) &&
       (iVar1 = FUN_1809829c0(*(undefined8 *)(local_170 + 0x98),local_168,0xa0), iVar1 == 0)) {
      *local_168[0] = &PTR_LAB_180a64510;
      *(undefined4 *)(local_168[0] + 1) = 0xa0;
      memcpy(local_168[0] + 4,param_2,(longlong)(iVar2 + 1));
      *(undefined4 *)(local_168[0] + 2) = param_3;
      *(undefined1 *)((longlong)local_168[0] + 0x14) = param_4;
      *(uint *)(local_168[0] + 1) = iVar2 + 0x24U & 0xfffffffc;
      iVar1 = FUN_180982bd0(*(undefined8 *)(local_170 + 0x98),local_168[0]);
      if (iVar1 == 0) {
        FUN_180981280(&local_178);
        return 0;
      }
    }
  }
  FUN_180981280(&local_178);
LAB_1809264b9:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825080(local_158,0x100,param_2);
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_158 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_188 = local_158;
    FUN_180815260(iVar1,0xb,param_1,"System::setParameterByName");
  }
  return iVar1;
}




/* fmod_bus_set_paused_2 @ 0x180926570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_bus_set_paused_2(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180926631;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_180926631;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a66608;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(int *)(local_138[0] + 2) = (int)param_1;
    *(undefined1 *)(local_138[0] + 3) = param_2;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_180926631:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_bool(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xf,param_1,"Bus::setPaused");
  }
  return iVar2;
}




/* fmod_event_instance_set_paused_2 @ 0x1809266b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_paused_2(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180926771;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_180926771;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a65d10;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(int *)(local_138[0] + 2) = (int)param_1;
    *(undefined1 *)(local_138[0] + 3) = param_2;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_180926771:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_bool(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setPaused");
  }
  return iVar2;
}




/* fmod_event_instance_set_pitch_2 @ 0x1809267f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_pitch_2(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_1809268bd;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_1809268bd;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a65a70;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    *(int *)(local_138[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_1809268bd:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180825030(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setPitch");
  }
  return iVar2;
}




/* fmod_event_instance_set_property_2 @ 0x180926940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_property_2(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158;
  longlong local_150;
  undefined8 *local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180981080(param_1,&local_150);
  if (iVar1 == 0) {
    if ((*(uint *)(local_150 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180926a13;
    }
    iVar2 = FUN_180981230(&local_158);
    if (iVar2 != 0) goto LAB_180926a13;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_150 + 0x98),local_148,0x20), iVar2 == 0)) {
    *local_148[0] = &PTR_LAB_180a65c00;
    *(undefined4 *)(local_148[0] + 1) = 0x20;
    *(undefined4 *)((longlong)local_148[0] + 0x1c) = param_3;
    *(int *)(local_148[0] + 2) = (int)param_1;
    *(undefined4 *)(local_148[0] + 3) = param_2;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_150 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_158);
      return 0;
    }
  }
LAB_180926a13:
  FUN_180981280(&local_158);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar1 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar1,0x100 - iVar1,&DAT_180ae9660);
    FUN_180825030(local_138 + (iVar1 + iVar3),0x100 - (iVar1 + iVar3),param_3);
    local_168 = local_138;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setProperty");
  }
  return iVar2;
}




/* fmod_event_instance_set_timeline_position_2 @ 0x180926ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_timeline_position_2(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180926b8f;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_180926b8f;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a65e98;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(int *)(local_138[0] + 2) = (int)param_1;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_180926b8f:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180824fd0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setTimelinePosition");
  }
  return iVar2;
}




/* fmod_event_description_set_user_data @ 0x180926c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_description_set_user_data(ulonglong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_128 = 0;
  local_138 = 0;
  uStack_130 = 0;
  iVar1 = FUN_180981080(0,&uStack_130);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
    local_128 = *(longlong *)(local_120 + 8);
    *(undefined8 *)(*(longlong *)(local_128 + 0xd0) + 0x38) = param_2;
    FUN_180981280(&local_138);
    iVar1 = 0;
  }
  else {
    FUN_180981280(&local_138);
    if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
      FUN_1808255a0(local_118,0x100,param_2);
      local_148 = local_118;
      FUN_180815260(iVar1,0xc,param_1,"EventDescription::setUserData");
    }
  }
  return iVar1;
}




/* fmod_event_instance_set_user_data @ 0x180926d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_user_data(ulonglong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_128 = 0;
  local_138 = 0;
  uStack_130 = 0;
  iVar1 = FUN_180981080(0,&uStack_130);
  if (((iVar1 == 0) && (iVar1 = FUN_180981230(&local_138,uStack_130), iVar1 == 0)) &&
     (iVar1 = FUN_180981020(param_1 & 0xffffffff,&local_120), iVar1 == 0)) {
    if (local_120 != 0) {
      local_120 = local_120 + -8;
    }
    *(undefined8 *)(local_120 + 0x30) = param_2;
    local_128 = local_120;
    FUN_180981280(&local_138);
    iVar1 = 0;
  }
  else {
    FUN_180981280(&local_138);
    if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
      FUN_1808255a0(local_118,0x100,param_2);
      local_148 = local_118;
      FUN_180815260(iVar1,0xd,param_1,"EventInstance::setUserData");
    }
  }
  return iVar1;
}




/* fmod_bus_set_volume_2 @ 0x180926e30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_bus_set_volume_2(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_180926efd;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_180926efd;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a66590;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    *(int *)(local_138[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_180926efd:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180825030(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xf,param_1,"Bus::setVolume");
  }
  return iVar2;
}




/* fmod_event_instance_set_volume_2 @ 0x180926f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_event_instance_set_volume_2(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18092704d;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_18092704d;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a659e8;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    *(int *)(local_138[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_18092704d:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180825030(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::setVolume");
  }
  return iVar2;
}




/* fmod_vca_set_volume_2 @ 0x1809270d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_vca_set_volume_2(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18092719d;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_18092719d;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a66778;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    *(int *)(local_138[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_18092719d:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180825030(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0x10,param_1,"VCA::setVolume");
  }
  return iVar2;
}




/* FUN_180927220 @ 0x180927220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180927220(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  undefined8 local_138;
  longlong local_130;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180981080(param_1,&local_130);
  if (iVar1 == 0) {
    if ((*(uint *)(local_130 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_1809272dd;
    }
    iVar2 = FUN_180981230(&local_138);
    if (iVar2 != 0) goto LAB_1809272dd;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_130 + 0x98),local_128,0x18), iVar2 == 0)) {
    *local_128[0] = &PTR_LAB_180a65d98;
    *(undefined4 *)(local_128[0] + 1) = 0x18;
    *(int *)(local_128[0] + 2) = (int)param_1;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_130 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_138);
      return 0;
    }
  }
LAB_1809272dd:
  FUN_180981280(&local_138);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_148 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::start");
  }
  return iVar2;
}




/* FUN_180927350 @ 0x180927350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180927350(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148;
  longlong local_140;
  undefined8 *local_138 [2];
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180981080(param_1,&local_140);
  if (iVar1 == 0) {
    if ((*(uint *)(local_140 + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18092740f;
    }
    iVar2 = FUN_180981230(&local_148);
    if (iVar2 != 0) goto LAB_18092740f;
  }
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (iVar2 = FUN_1809829c0(*(undefined8 *)(local_140 + 0x98),local_138,0x20), iVar2 == 0)) {
    *local_138[0] = &PTR_LAB_180a65e18;
    *(undefined4 *)(local_138[0] + 1) = 0x20;
    *(int *)(local_138[0] + 2) = (int)param_1;
    *(undefined4 *)(local_138[0] + 3) = param_2;
    iVar2 = FUN_180982bd0(*(undefined8 *)(local_140 + 0x98));
    if (iVar2 == 0) {
      FUN_180981280(&local_148);
      return 0;
    }
  }
LAB_18092740f:
  FUN_180981280(&local_148);
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180824fd0(local_128,0x100,param_2);
    local_158 = local_128;
    FUN_180815260(iVar2,0xd,param_1,"EventInstance::stop");
  }
  return iVar2;
}




/* FUN_180927490 @ 0x180927490 */

int FUN_180927490(ulonglong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 local_res8;
  longlong local_res10;
  longlong local_res18 [2];
  
  FUN_180927560();
  uVar1 = *(undefined4 *)param_2;
  local_res8 = 0;
  iVar2 = FUN_180981080(param_1 & 0xffffffff,&local_res10);
  if (iVar2 == 0) {
    if ((*(uint *)(local_res10 + 0x24) >> 1 & 1) == 0) {
      iVar3 = 0x4b;
      FUN_180981280(&local_res8);
      goto LAB_180927530;
    }
    iVar3 = FUN_180981230(&local_res8);
    if (iVar3 == 0) goto LAB_1809274f4;
  }
  else {
LAB_1809274f4:
    iVar3 = iVar2;
    if (iVar2 == 0) {
      iVar3 = FUN_180981020(uVar1,local_res18);
      if (iVar3 == 0) {
        iVar3 = *(int *)(local_res18[0] + 0x34);
        FUN_180981280(&local_res8);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_180927530;
      }
    }
  }
  FUN_180981280(&local_res8);
LAB_180927530:
  FUN_18091c960(*param_2);
  FUN_180927560(param_1);
  *param_2 = 0;
  return iVar3;
}




/* FUN_180927560 @ 0x180927560 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_180927560(undefined8 param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong local_res8 [2];
  undefined8 *local_res18 [2];
  
  uVar1 = FUN_180981080(param_1,local_res8);
  if ((uVar1 == 0) && ((*(uint *)(local_res8[0] + 0x24) >> 1 & 1) == 0)) {
    return 0x4b;
  }
  if (uVar1 != 0) {
    return (ulonglong)uVar1;
  }
  uVar2 = FUN_180982bf0(*(undefined8 *)(local_res8[0] + 0x98),0);
  if ((int)uVar2 == 0) {
    if (*(int *)(*(longlong *)(local_res8[0] + 0x98) + 0x200) != 0) {
      local_res8[1] = 0;
      uVar1 = FUN_180981230(local_res8 + 1);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 != 0) {
LAB_180927636:
        FUN_180981280(local_res8 + 1);
        return uVar2;
      }
      uVar1 = FUN_1809829c0(*(undefined8 *)(local_res8[0] + 0x98),local_res18,0x10);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 != 0) goto LAB_180927636;
      *local_res18[0] = &PTR_LAB_180a64d60;
      *(undefined4 *)(local_res18[0] + 1) = 0x10;
      uVar1 = FUN_180982bd0(*(undefined8 *)(local_res8[0] + 0x98));
      uVar2 = (ulonglong)uVar1;
      if (uVar1 != 0) goto LAB_180927636;
      FUN_180981280(local_res8 + 1);
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180927670 @ 0x180927670 */

ulonglong FUN_180927670(ulonglong param_1,void *param_2,undefined4 param_3,ulonglong *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong local_res20;
  undefined8 local_38;
  undefined8 *local_30;
  
  if ((param_4 == (ulonglong *)0x0) || (*param_4 = 0, param_2 == (void *)0x0)) {
    return 0x1f;
  }
  iVar1 = FUN_1808459e0(param_2);
  if (0x1ff < iVar1) {
    return 0x1f;
  }
  local_38 = 0;
  uVar2 = FUN_180981080(param_1 & 0xffffffff,&local_res20);
  if (uVar2 == 0) {
    if ((*(uint *)(local_res20 + 0x24) >> 1 & 1) == 0) {
      uVar4 = 0x4b;
      goto LAB_1809277a2;
    }
    uVar3 = FUN_180981230(&local_38);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1809277a2;
  }
  uVar4 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    uVar2 = FUN_1809829c0(*(undefined8 *)(local_res20 + 0x98),&local_30,0x218);
    uVar4 = (ulonglong)uVar2;
    if (uVar2 == 0) {
      *local_30 = &PTR_LAB_180a647b8;
      *(undefined4 *)(local_30 + 2) = 0;
      *(undefined4 *)(local_30 + 1) = 0x218;
      *(undefined4 *)((longlong)local_30 + 0x14) = param_3;
      memcpy(local_30 + 3,param_2,(longlong)(iVar1 + 1));
      *(uint *)(local_30 + 1) = ((int)(local_30 + 3) - (int)local_30) + 4 + iVar1 & 0xfffffffc;
      uVar2 = FUN_180982bd0(*(undefined8 *)(local_res20 + 0x98),local_30);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 == 0) {
        *param_4 = (ulonglong)*(uint *)(local_30 + 2);
        FUN_180981280(&local_38);
        if ((~(byte)param_3 & 1) == 0) {
          return 0;
        }
        uVar4 = FUN_180927490(param_1,param_4);
        return uVar4;
      }
    }
  }
LAB_1809277a2:
  FUN_180981280(&local_38);
  return uVar4;
}




/* FUN_180927800 @ 0x180927800 */

ulonglong FUN_180927800(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 local_res10;
  longlong local_res18 [2];
  
  uVar3 = FUN_180927560();
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  local_res10 = 0;
  uVar1 = FUN_180981080(param_1,local_res18);
  if (uVar1 == 0) {
    if ((*(uint *)(local_res18[0] + 0x24) >> 1 & 1) == 0) {
      FUN_180981280(&local_res10);
      return 0x4b;
    }
    uVar2 = FUN_180981230(&local_res10);
    uVar3 = (ulonglong)uVar2;
    if (uVar2 != 0) goto LAB_18092788e;
  }
  uVar3 = (ulonglong)uVar1;
  if (uVar1 == 0) {
    uVar1 = fmod_asyncmanager_helper(*(undefined8 *)(local_res18[0] + 0x98));
    uVar3 = (ulonglong)uVar1;
    if (uVar1 == 0) {
      FUN_180981280(&local_res10);
      return 0;
    }
  }
LAB_18092788e:
  FUN_180981280(&local_res10);
  return uVar3;
}




/* FUN_1809278c0 @ 0x1809278c0 */

int FUN_1809278c0(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  longlong local_res8 [2];
  undefined8 local_res18;
  undefined8 *local_res20;
  
  local_res18 = 0;
  iVar1 = FUN_180981080(param_1,local_res8);
  if (iVar1 == 0) {
    if ((*(uint *)(local_res8[0] + 0x24) >> 1 & 1) == 0) {
      iVar2 = 0x4b;
      goto LAB_18092795f;
    }
    iVar2 = FUN_180981230(&local_res18);
    if (iVar2 != 0) goto LAB_18092795f;
  }
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_1809829c0(*(undefined8 *)(local_res8[0] + 0x98),&local_res20,0x18);
    if (iVar2 == 0) {
      *local_res20 = &PTR_LAB_180a64a40;
      *(undefined4 *)(local_res20 + 1) = 0x18;
      *(undefined1 *)(local_res20 + 2) = param_2;
      iVar2 = FUN_180982bd0(*(undefined8 *)(local_res8[0] + 0x98));
    }
  }
LAB_18092795f:
  FUN_180981280(&local_res18);
  return iVar2;
}




/* fmod_guid_to_string_180946ee0 @ 0x180927980 */

void fmod_guid_to_string_180946ee0(undefined4 *param_1,undefined8 param_2)

{
  FUN_1808456e0(param_2,0x27,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",*param_1,
                *(undefined2 *)(param_1 + 1),*(undefined2 *)((longlong)param_1 + 6),
                *(undefined1 *)(param_1 + 2),*(undefined1 *)((longlong)param_1 + 9),
                *(undefined1 *)((longlong)param_1 + 10),*(undefined1 *)((longlong)param_1 + 0xb),
                *(undefined1 *)(param_1 + 3),*(undefined1 *)((longlong)param_1 + 0xd),
                *(undefined1 *)((longlong)param_1 + 0xe),*(undefined1 *)((longlong)param_1 + 0xf));
  return;
}




/* FUN_180927a30 @ 0x180927a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180927a30(undefined8 param_1)

{
  ulonglong uVar1;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  uVar1 = FUN_18091c960();
  if (((int)uVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_128 = local_118;
    local_118[0] = 0;
    FUN_180815260(uVar1 & 0xffffffff,0x11,param_1,"Bank::unload");
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}




/* fmod_system_unload_all @ 0x180927ac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong fmod_system_unload_all(undefined8 param_1)

{
  ulonglong uVar1;
  undefined1 auStack_148 [32];
  undefined1 *local_128;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  uVar1 = FUN_1809278c0(param_1,0);
  if (((int)uVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_128 = local_118;
    local_118[0] = 0;
    FUN_180815260(uVar1 & 0xffffffff,0xb,param_1,"System::unloadAll");
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}




/* FUN_180927b50 @ 0x180927b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180927b50(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_180981080(param_1,local_128);
  if ((iVar1 == 0) && ((*(uint *)(local_128[0] + 0x24) >> 1 & 1) == 0)) {
    iVar1 = 0x4b;
  }
  else if ((iVar1 == 0) && (iVar1 = FUN_180982d30(*(undefined8 *)(local_128[0] + 0x98)), iVar1 == 0)
          ) {
    return 0;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,0xb,param_1,"System::update");
  }
  return iVar1;
}




/* FUN_180927c10 @ 0x180927c10 */

undefined8 FUN_180927c10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  float fVar4;
  
  if (*(int *)(param_2 + 0x60) != 0x1b) {
    iVar3 = 0;
    if (0 < *(int *)(param_2 + 0x50)) {
      plVar2 = *(longlong **)(param_2 + 0x48);
      while ((((int)plVar2[1] != 3 || (lVar1 = *plVar2, lVar1 == 0)) ||
             ((*(int *)(lVar1 + 0x30) != -2 && (*(int *)(lVar1 + 0x30) != -5))))) {
        iVar3 = iVar3 + 1;
        plVar2 = plVar2 + 3;
        if (*(int *)(param_2 + 0x50) <= iVar3) {
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 8) = 1;
    }
    return 0;
  }
  if (*(longlong *)(param_2 + 0x48) == -0x198) {
    return 0x1c;
  }
  fVar4 = (float)FUN_18098db90();
  if ((*(char *)(param_1 + 8) == '\0') && (fVar4 <= 0.0)) {
    *(undefined1 *)(param_1 + 8) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 8) = 1;
  return 0;
}




/* FUN_180927cf0 @ 0x180927cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180927cf0(undefined8 param_1,ulonglong *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  uVar3 = *param_2;
  while( true ) {
    if ((uVar3 < *param_2) || ((longlong)(int)param_2[1] * 0x10 + *param_2 <= uVar3)) {
      return 0;
    }
    plVar1 = (longlong *)(**(code **)(*param_3 + 0x138))(param_3,uVar3,1);
    if (plVar1 == (longlong *)0x0) {
      fmod_guid_to_string_180946ee0(uVar3,local_48);
      return 0x1c;
    }
    uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
    if ((int)uVar2 != 0) break;
    uVar3 = uVar3 + 0x10;
  }
  return uVar2;
}




/* FUN_180927d90 @ 0x180927d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180927d90(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  bVar3 = *(int *)(param_2 + 0xb0) == -1;
  *(bool *)(param_1 + 8) = !bVar3;
  if (bVar3) {
    uVar2 = 0;
  }
  else {
    param_2 = param_2 + 0xd8;
    lVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x280))
                      (*(longlong **)(param_1 + 0x10),param_2,1);
    if (lVar1 == 0) {
      fmod_guid_to_string_180946ee0(param_2,local_48);
      fmod_guid_to_string_180946ee0(param_2,local_48);
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_180924440(lVar1,*(undefined8 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  return uVar2;
}




/* FUN_180927e50 @ 0x180927e50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180927e50(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_68 [32];
  byte local_48 [8];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (DAT_180b267dc < *(float *)(param_2 + 0x94)) {
    *(undefined1 *)(param_1 + 8) = 1;
    return 0;
  }
  param_2 = param_2 + 0xd8;
  lVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x280))
                    (*(longlong **)(param_1 + 0x10),param_2,1);
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_40);
    fmod_guid_to_string_180946ee0(param_2,local_40);
  }
  else {
    local_48[0] = 0;
    uVar2 = FUN_1809240f0(lVar1,*(undefined8 *)(param_1 + 0x10),local_48);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | local_48[0];
  }
  return 0;
}




/* FUN_180927f30 @ 0x180927f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180927f30(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  *(bool *)(param_1 + 8) = *(int *)(param_2 + 0xb0) != -1;
  uVar2 = *(ulonglong *)(param_2 + 0xd8);
  while (((*(ulonglong *)(param_2 + 0xd8) <= uVar2 &&
          (uVar2 < *(ulonglong *)(param_2 + 0xd8) + (longlong)*(int *)(param_2 + 0xe0) * 0x14)) &&
         (*(char *)(param_1 + 8) != '\0'))) {
    plVar1 = (longlong *)
             (**(code **)(**(longlong **)(param_1 + 0x10) + 0x120))
                       (*(longlong **)(param_1 + 0x10),uVar2,1);
    if (plVar1 == (longlong *)0x0) {
      fmod_guid_to_string_180946ee0(uVar2,local_38);
      return 0x1c;
    }
    (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
    uVar2 = uVar2 + 0x14;
  }
  return 0;
}




/* FUN_180928010 @ 0x180928010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180928010(longlong *param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auStack_78 [32];
  undefined1 local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  (**(code **)(*param_1 + 0x48))();
  cVar1 = (**(code **)(*param_1 + 0x50))(param_1);
  if (cVar1 != '\0') {
    for (uVar7 = *(ulonglong *)(param_2 + 0x80);
        (*(ulonglong *)(param_2 + 0x80) <= uVar7 &&
        (uVar7 < (longlong)*(int *)(param_2 + 0x88) * 0x10 + *(ulonglong *)(param_2 + 0x80)));
        uVar7 = uVar7 + 0x10) {
      lVar2 = (**(code **)(*param_3 + 0x268))(param_3,uVar7,1);
      if (lVar2 == 0) {
        fmod_guid_to_string_180946ee0(uVar7,local_58);
        return 0x1c;
      }
      lVar3 = (**(code **)(*param_3 + 0x270))(param_3,lVar2 + 0x38,1);
      if (lVar3 == 0) {
        fmod_guid_to_string_180946ee0(lVar2 + 0x38,local_58);
        return 0x1c;
      }
      for (uVar6 = *(ulonglong *)(lVar2 + 0x58);
          (*(ulonglong *)(lVar2 + 0x58) <= uVar6 &&
          (uVar6 < (longlong)*(int *)(lVar2 + 0x60) * 0x10 + *(ulonglong *)(lVar2 + 0x58)));
          uVar6 = uVar6 + 0x10) {
        plVar4 = (longlong *)(**(code **)(*param_3 + 0x120))(param_3,uVar6,1);
        if (plVar4 == (longlong *)0x0) {
          fmod_guid_to_string_180946ee0(uVar6,local_58);
          return 0x1c;
        }
        uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        cVar1 = (**(code **)(*param_1 + 0x50))(param_1);
        if (cVar1 == '\0') {
          return 0;
        }
      }
    }
  }
  return 0;
}




/* FUN_180928190 @ 0x180928190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180928190(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*(float *)(param_2 + 0x94) <= DAT_180b267dc) {
    for (uVar3 = *(ulonglong *)(param_2 + 0xd8);
        (*(ulonglong *)(param_2 + 0xd8) <= uVar3 &&
        (uVar3 < *(ulonglong *)(param_2 + 0xd8) + (longlong)*(int *)(param_2 + 0xe0) * 0x14));
        uVar3 = uVar3 + 0x14) {
      plVar1 = (longlong *)
               (**(code **)(**(longlong **)(param_1 + 0x10) + 0x120))
                         (*(longlong **)(param_1 + 0x10),uVar3,1);
      if (plVar1 == (longlong *)0x0) {
        fmod_guid_to_string_180946ee0(uVar3,local_38);
        return 0x1c;
      }
      uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return 0;
}




/* FUN_180928310 @ 0x180928310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_180928310(longlong *param_1,longlong param_2,longlong *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 auStack_68 [32];
  undefined1 local_48 [40];
  ulonglong local_20;
  
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  (**(code **)(*param_1 + 0x40))();
  cVar1 = (**(code **)(*param_1 + 0x50))(param_1);
  if (cVar1 != '\0') {
    lVar2 = (**(code **)(*param_3 + 0x2e8))(param_3,param_2 + 0x30,1);
    if (lVar2 == 0) {
      fmod_guid_to_string_180946ee0(param_2 + 0x30,local_48);
      return 0x1c;
    }
    for (uVar5 = *(ulonglong *)(lVar2 + 0x38);
        (*(ulonglong *)(lVar2 + 0x38) <= uVar5 &&
        (uVar5 < *(ulonglong *)(lVar2 + 0x38) + (longlong)*(int *)(lVar2 + 0x40) * 0x18));
        uVar5 = uVar5 + 0x18) {
      plVar3 = (longlong *)(**(code **)(*param_3 + 0x120))(param_3,uVar5,1);
      if (plVar3 == (longlong *)0x0) goto LAB_180928458;
      uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      cVar1 = (**(code **)(*param_1 + 0x50))(param_1);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    cVar1 = (**(code **)(*param_1 + 0x58))(param_1);
    if (cVar1 != '\0') {
      for (uVar5 = *(ulonglong *)(lVar2 + 0x48);
          (*(ulonglong *)(lVar2 + 0x48) <= uVar5 &&
          (uVar5 < *(ulonglong *)(lVar2 + 0x48) + (longlong)*(int *)(lVar2 + 0x50) * 0x18));
          uVar5 = uVar5 + 0x18) {
        plVar3 = (longlong *)(**(code **)(*param_3 + 0x120))(param_3,uVar5,1);
        if (plVar3 == (longlong *)0x0) {
LAB_180928458:
          fmod_guid_to_string_180946ee0(uVar5,local_48);
          return 0x1c;
        }
        uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        cVar1 = (**(code **)(*param_1 + 0x50))(param_1);
        if (cVar1 == '\0') {
          return 0;
        }
      }
    }
  }
  return 0;
}




/* FUN_180928490 @ 0x180928490 */

undefined * FUN_180928490(uint param_1)

{
  if (param_1 < 2) {
    return (&PTR_PTR_180cf9a30)[(int)param_1];
  }
  return (undefined *)0x0;
}




/* FUN_1809284b0 @ 0x1809284b0 */

undefined8 * FUN_1809284b0(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  uVar8 = 0;
  *param_1 = &PTR_FUN_180a63e68;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[8] = &PTR_FUN_180a63e18;
  param_1[6] = param_1 + 8;
  param_1[7] = param_1 + 0xe;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  puVar6 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  *(undefined4 *)(param_1 + 0xc) = *puVar6;
  *(undefined4 *)((longlong)param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xe] = &PTR_FUN_180a63e40;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  iVar4 = FUN_18027f6f0();
  if (iVar4 != 0) {
    do {
      if ((undefined **)(&PTR_PTR_180cf9a30)[uVar8] == &PTR_PTR_180cf9a20) {
        *(int *)(param_1 + 4) = (int)uVar8;
        return param_1;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar5 = FUN_18027f6f0();
    } while (uVar7 < uVar5);
  }
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return param_1;
}




/* FUN_180928590 @ 0x180928590 */

undefined8 * FUN_180928590(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = param_1 + 1;
  param_1[2] = puVar6;
  param_1[3] = 0;
  *puVar6 = puVar6;
  param_1[5] = 0;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_180a66d90;
  puVar6 = param_1 + 10;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  param_1[9] = 0;
  param_1[0xb] = 0;
  *puVar6 = puVar6;
  param_1[0xb] = puVar6;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 1;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  puVar5 = (undefined4 *)FUN_18091bf60();
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 0x15) = *puVar5;
  *(undefined4 *)((longlong)param_1 + 0xac) = uVar1;
  *(undefined4 *)(param_1 + 0x16) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xb4) = uVar3;
  puVar6 = (undefined8 *)FUN_18091bf60();
  uVar4 = puVar6[1];
  param_1[0x17] = *puVar6;
  param_1[0x18] = uVar4;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return param_1;
}




/* FUN_180928650 @ 0x180928650 */

void FUN_180928650(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*param_1 + -8);
  if (*param_1 == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 == (longlong *)0x0) goto LAB_180928677;
  plVar3 = plVar3 + 1;
  while (plVar1 = plVar3, plVar3 != param_1) {
LAB_180928677:
    if (plVar1 == param_1) break;
    plVar2 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar2 = plVar4;
    }
    plVar3 = plVar4;
    if (plVar2 != (longlong *)0x0) {
      plVar3 = plVar2 + 1;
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




/* FUN_1809286e0 @ 0x1809286e0 */

undefined8 * FUN_1809286e0(undefined8 *param_1,ulonglong param_2)

{
  FUN_18091bc50(param_1 + 0x11);
  FUN_180928650(param_1 + 10);
  FUN_1809287e0(param_1 + 5);
  *param_1 = &PTR__purecall_180a5f6f8;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180928740 @ 0x180928740 */

undefined8 FUN_180928740(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
  if (*(longlong *)(param_1 + 0x50) == 0) {
    plVar3 = plVar4;
  }
  plVar1 = plVar4;
  if (plVar3 != (longlong *)0x0) {
    plVar1 = plVar3 + 1;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x50)) {
      return 0;
    }
    plVar3 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar3 = plVar4;
    }
    uVar2 = (**(code **)(*plVar3 + 0x18))(plVar3,*(undefined8 *)(param_1 + 0x48));
    if ((int)uVar2 != 0) break;
    if (plVar1 == (longlong *)(param_1 + 0x50)) {
      return 0;
    }
    plVar3 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
  }
  return uVar2;
}




/* FUN_1809287e0 @ 0x1809287e0 */

/* WARNING: Removing unreachable block (ram,0x0001809288b2) */
/* WARNING: Removing unreachable block (ram,0x0001809288c5) */
/* WARNING: Removing unreachable block (ram,0x0001809288f7) */
/* WARNING: Removing unreachable block (ram,0x000180928902) */
/* WARNING: Removing unreachable block (ram,0x00018092890a) */
/* WARNING: Removing unreachable block (ram,0x000180928910) */
/* WARNING: Removing unreachable block (ram,0x000180928973) */

undefined8 FUN_1809287e0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *(int *)((longlong)param_1 + 0xc) = 0;
    *param_1 = 0;
  }
  iVar2 = (int)param_1[1];
  if (iVar2 < 0) {
    puVar3 = (undefined8 *)((longlong)iVar2 * 0x10 + *param_1);
    lVar4 = (longlong)-iVar2;
    if (0 < lVar4) {
      do {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 2;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
  }
  iVar2 = -*(int *)((longlong)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
  if (iVar2 < 0) {
    iVar2 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar2) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* FUN_180928980 @ 0x180928980 */

undefined8 FUN_180928980(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar7;
  
  uVar7 = 0;
  plVar1 = (longlong *)(param_1 + 0x28);
  uVar8 = uVar7;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(undefined8 *)(uVar8 + *plVar1),
                    "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp",0x196,1);
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 0x10;
    } while ((int)uVar6 < *(int *)(param_1 + 0x30));
  }
  iVar2 = *(int *)(param_1 + 0x34);
  iVar3 = -iVar2;
  if (-iVar2 < 0) {
    iVar3 = iVar2;
  }
  if (iVar3 < 0) {
    if (0 < *(int *)(param_1 + 0x30)) {
      return 0;
    }
    if ((0 < iVar2) && (*plVar1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *plVar1 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 < 0) {
    puVar4 = (undefined8 *)((longlong)iVar2 * 0x10 + *plVar1);
    lVar5 = (longlong)-iVar2;
    if (0 < lVar5) {
      do {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar2 = -*(int *)(param_1 + 0x34);
  if (-*(int *)(param_1 + 0x34) < 0) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  if (0 < iVar2) {
    if ((0 < *(int *)(param_1 + 0x34)) && (*plVar1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *plVar1 = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return 0;
}




/* FUN_180928af0 @ 0x180928af0 */

undefined8 FUN_180928af0(longlong param_1,undefined2 param_2,undefined8 param_3,char param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 *local_18;
  undefined8 local_10;
  
  if (((*(int *)(param_1 + 0x38) != 0) ||
      (cVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x18))(), cVar2 != '\0')) &&
     (uVar5 = FUN_180929a00(param_1,1,1,0), (int)uVar5 != 0)) {
    return uVar5;
  }
  uVar5 = 0x2ee;
  if (param_4 != '\0') {
    uVar5 = 0x3c;
  }
  uVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x20))
                    (*(longlong **)(param_1 + 0x20),param_2,param_3,uVar5);
  if ((int)uVar5 == 0) {
    uVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))
                      (*(longlong **)(param_1 + 0x20),6,1,0xffffffff,0);
    if ((int)uVar5 == 0) {
      uVar6 = 0;
      uVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))
                        (*(longlong **)(param_1 + 0x20),6,3,0xffffffff,0);
      if ((int)uVar5 == 0) {
        local_18 = (undefined4 *)
                   FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x39,
                                 "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp"
                                 ,0x249,uVar6 & 0xffffffff00000000);
        if (local_18 == (undefined4 *)0x0) {
          uVar5 = 0x26;
        }
        else {
          uVar3 = FUN_18027f6f0();
          uVar4 = FUN_18092a0b0(*(undefined4 *)(param_1 + 0x3c));
          local_18[4] = uVar4;
          *local_18 = 0x39;
          *(undefined2 *)(local_18 + 2) = 0x106;
          *(undefined1 *)((longlong)local_18 + 10) = 3;
          local_18[3] = uVar3;
          *(undefined4 *)((longlong)local_18 + 0x15) = 0x20227;
          *(undefined1 *)(local_18 + 5) = 0;
          uVar3 = *(undefined4 *)(param_1 + 0xac);
          uVar4 = *(undefined4 *)(param_1 + 0xb0);
          uVar1 = *(undefined4 *)(param_1 + 0xb4);
          local_10 = 0;
          *(undefined4 *)((longlong)local_18 + 0x19) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)((longlong)local_18 + 0x1d) = uVar3;
          *(undefined4 *)((longlong)local_18 + 0x21) = uVar4;
          *(undefined4 *)((longlong)local_18 + 0x25) = uVar1;
          uVar5 = FUN_1809291b0(param_1 + 0x28,&local_18);
          if (((int)uVar5 == 0) && (uVar5 = FUN_180842e40(param_1 + 0x74), (int)uVar5 == 0)) {
            *(undefined4 *)(param_1 + 0x38) = 1;
            *(undefined4 *)(param_1 + 0x6c) = 2;
            uVar5 = FUN_180842e40(param_1 + 0x74);
          }
        }
      }
    }
  }
  else {
    uVar3 = 9;
    if ((int)uVar5 == 0x2a) {
      uVar3 = 7;
    }
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
  }
  return uVar5;
}




/* FUN_180928ca0 @ 0x180928ca0 */

bool FUN_180928ca0(longlong param_1)

{
  return *(int *)(param_1 + 0x38) == 2;
}




/* FUN_180928cb0 @ 0x180928cb0 */

bool FUN_180928cb0(longlong param_1)

{
  return *(int *)(param_1 + 0x38) == 1;
}




/* FUN_180928cc0 @ 0x180928cc0 */

void FUN_180928cc0(longlong param_1)

{
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}




/* FUN_180928cd0 @ 0x180928cd0 */

undefined8 FUN_180928cd0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  if (0 < *(int *)(param_1 + 0x30)) {
    uVar3 = (*(undefined8 **)(param_1 + 0x28))[1];
    uVar1 = **(undefined8 **)(param_1 + 0x28);
    if (0 < *(int *)(param_2 + 1)) {
      return 0x1c;
    }
    *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + 1;
    uVar3 = (*(code *)**(undefined8 **)*param_2)((undefined8 *)*param_2,uVar1,uVar3);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),**(undefined8 **)(param_1 + 0x28),
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp",0x1bf,1);
    if (0 < *(int *)(param_1 + 0x30)) {
      iVar2 = *(int *)(param_1 + 0x30) + -1;
      if (0 < iVar2) {
        lVar5 = (longlong)iVar2;
        puVar4 = *(undefined8 **)(param_1 + 0x28);
        do {
          *puVar4 = puVar4[2];
          puVar4[1] = puVar4[3];
          lVar5 = lVar5 + -1;
          puVar4 = puVar4 + 2;
        } while (lVar5 != 0);
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    }
  }
  return 0;
}




/* FUN_180928dc0 @ 0x180928dc0 */

undefined8 FUN_180928dc0(longlong param_1,longlong *param_2,longlong param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if ((param_2 != (longlong *)0x0) && (param_3 != 0)) {
    *(longlong **)(param_1 + 0x20) = param_2;
    *(longlong *)(param_1 + 0x60) = param_3;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 200) = 0;
                    /* WARNING: Could not recover jumptable at 0x000180928df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_2 + 8))(param_2,param_1);
    return uVar1;
  }
  return 0x1c;
}




/* FUN_180928e00 @ 0x180928e00 */

undefined8 FUN_180928e00(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 2;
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
  default:
    return 1;
  }
}




/* FUN_180928e60 @ 0x180928e60 */

ulonglong FUN_180928e60(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
  if (*(longlong *)(param_1 + 0x50) == 0) {
    plVar2 = plVar3;
  }
  plVar1 = plVar2 + 1;
  if (plVar2 == (longlong *)0x0) {
    plVar1 = plVar3;
  }
  while (plVar1 != (longlong *)(param_1 + 0x50)) {
    plVar2 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar2 = plVar3;
    }
    if (plVar2 == param_2) {
      return CONCAT71((int7)((ulonglong)plVar1 >> 8),1);
    }
    if (plVar1 == (longlong *)(param_1 + 0x50)) break;
    plVar2 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar2 = plVar3;
    }
    plVar1 = plVar3;
    if (plVar2 != (longlong *)0x0) {
      plVar1 = plVar2 + 1;
    }
  }
  return (ulonglong)plVar1 & 0xffffffffffffff00;
}




/* FUN_180928ed0 @ 0x180928ed0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180928ed0(longlong param_1,int *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined ***pppuVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined8 uStack_290;
  undefined1 auStack_288 [32];
  undefined8 auStack_268 [2];
  uint local_258;
  uint uStack_254;
  undefined ***local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined **local_238 [7];
  undefined4 local_200;
  undefined4 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)&local_258;
  uStack_290 = 0x180928f12;
  plVar8 = (longlong *)FUN_180928490(param_2[3]);
  puVar11 = auStack_288;
  iVar7 = 0;
  if (plVar8 == (longlong *)0x0) goto LAB_180929178;
  uStack_290 = 0x180928f27;
  uVar9 = (**(code **)(*plVar8 + 8))(plVar8);
  uVar10 = uVar9 + 0xf;
  if (uVar10 <= uVar9) {
    uVar10 = 0xffffffffffffff0;
  }
  uStack_290 = 0x180928f49;
  lVar2 = -(uVar10 & 0xfffffffffffffff0);
  pcVar1 = *(code **)(*plVar8 + 0x10);
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928f5a;
  plVar8 = (longlong *)(*pcVar1)(plVar8,(longlong)&local_258 + lVar2);
  iVar7 = *param_2;
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928f69;
  FUN_180842ee0(local_238);
  local_200 = 1;
  local_48 = 0;
  local_238[0] = &PTR_FUN_180a3bf40;
  local_40 = 0;
  *(undefined8 *)((longlong)auStack_268 + lVar2) = 0;
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928fa0;
  FUN_1808c13e0(local_238,0,0,0);
  *(undefined8 *)((longlong)auStack_268 + lVar2) = 0;
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928fb9;
  fmod_file_seek(local_238,param_2 + 4,iVar7 + -0x10,0);
  local_250 = local_238;
  local_240 = 0;
  local_248 = *(undefined8 *)(param_1 + 0x60);
  local_258 = 0;
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928fdd;
  iVar7 = FUN_180844ab0(local_238,&local_258);
  puVar11 = auStack_288 + lVar2;
  if (iVar7 != 0) goto LAB_180929178;
  uVar10 = (ulonglong)local_258;
  plVar8[3] = 0;
  pcVar1 = *(code **)(*plVar8 + 0x18);
  *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180928ffe;
  iVar7 = (*pcVar1)(plVar8,&local_250,plVar8 + 3);
  pppuVar4 = local_250;
  puVar11 = auStack_288 + lVar2;
  if (iVar7 != 0) goto LAB_180929178;
  if (plVar8[3] == 0) {
    *(undefined1 *)(plVar8 + 1) = 1;
    local_258 = 0;
    *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180929020;
    iVar7 = FUN_180844ab0(pppuVar4,&local_258);
    puVar11 = auStack_288 + lVar2;
    if (iVar7 != 0) goto LAB_180929178;
    plVar8[2] = local_258 - uVar10;
  }
  pppuVar4 = local_250;
  uVar10 = plVar8[3];
  puVar11 = auStack_288 + lVar2;
  if (local_250 != (undefined ***)0x0) {
    local_258 = 0;
    uStack_254 = 0;
    pcVar1 = (code *)(*local_250)[2];
    if (pcVar1 == FUN_180843d60) {
      local_258 = *(uint *)(local_250 + 4);
    }
    else {
      *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x18092906b;
      iVar7 = (*pcVar1)(pppuVar4,&local_258);
      puVar11 = auStack_288 + lVar2;
      if (iVar7 != 0) goto LAB_18092916f;
    }
    pppuVar4 = local_250;
    *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x180929080;
    iVar7 = FUN_180844ab0(pppuVar4,&uStack_254);
    pppuVar4 = local_250;
    puVar11 = auStack_288 + lVar2;
    if ((iVar7 == 0) && (puVar11 = auStack_288 + lVar2, local_258 == uStack_254)) {
      *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x1809290a2;
      iVar7 = FUN_180844720(pppuVar4,0,0);
      puVar11 = auStack_288 + lVar2;
      if (iVar7 != 0) goto LAB_180929178;
      uVar9 = uVar10 + 0xf;
      if (uVar9 <= uVar10) {
        uVar9 = 0xffffffffffffff0;
      }
      *(undefined8 *)(auStack_288 + lVar2 + -8) = 0x1809290bf;
      pppuVar4 = local_250;
      lVar3 = -(uVar9 & 0xfffffffffffffff0);
      puVar11 = auStack_288 + lVar3 + lVar2;
      if ((char)plVar8[1] == '\0') {
        pcVar1 = *(code **)(*plVar8 + 0x20);
        *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x1809290fe;
        iVar7 = (*pcVar1)(plVar8,&local_250,(longlong)&local_258 + lVar3 + lVar2);
        pppuVar4 = local_250;
      }
      else {
        puVar11 = auStack_288 + lVar3 + lVar2;
        if (local_250 == (undefined ***)0x0) goto LAB_18092916f;
        lVar5 = plVar8[2];
        *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x1809290e8;
        iVar7 = FUN_180844720(pppuVar4,(int)lVar5,1);
        pppuVar4 = local_250;
        puVar11 = auStack_288 + lVar3 + lVar2;
      }
      if (iVar7 != 0) goto LAB_180929178;
      puVar11 = auStack_288 + lVar3 + lVar2;
      if (pppuVar4 != (undefined ***)0x0) {
        local_258 = 0;
        uStack_254 = 0;
        pcVar1 = (code *)(*pppuVar4)[2];
        local_250 = pppuVar4;
        if (pcVar1 == FUN_180843d60) {
          local_258 = *(uint *)(pppuVar4 + 4);
        }
        else {
          *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x18092912c;
          iVar7 = (*pcVar1)(pppuVar4,&local_258);
          puVar11 = auStack_288 + lVar3 + lVar2;
          if (iVar7 != 0) goto LAB_18092916f;
        }
        pppuVar4 = local_250;
        *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x18092913d;
        iVar7 = FUN_180844ab0(pppuVar4,&uStack_254);
        puVar11 = auStack_288 + lVar3 + lVar2;
        if ((iVar7 == 0) && (puVar11 = auStack_288 + lVar3 + lVar2, local_258 == uStack_254)) {
          pcVar1 = *(code **)(*plVar8 + 8);
          *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x180929152;
          cVar6 = (*pcVar1)(plVar8);
          if (cVar6 != '\0') {
            plVar8[5] = param_1;
            pcVar1 = *(code **)(*plVar8 + 0x38);
            *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x180929163;
            (*pcVar1)(plVar8);
          }
          pcVar1 = *(code **)*plVar8;
          *(undefined8 *)(auStack_288 + lVar3 + lVar2 + -8) = 0x18092916d;
          (*pcVar1)(plVar8,0);
          puVar11 = auStack_288 + lVar3 + lVar2;
          iVar7 = 0;
          goto LAB_180929178;
        }
      }
    }
  }
LAB_18092916f:
  iVar7 = 0x1c;
LAB_180929178:
  *(undefined8 *)(puVar11 + -8) = 0x180929187;
  return iVar7;
}




/* FUN_1809291b0 @ 0x1809291b0 */

undefined8 FUN_1809291b0(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = (int)param_1[1] + 1;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (iVar1 < iVar5) {
    iVar4 = (int)((float)iVar1 * DAT_180b26f2c);
    iVar1 = iVar5;
    if (iVar5 <= iVar4) {
      iVar1 = iVar4;
    }
    if (iVar1 < 4) {
      iVar4 = 4;
    }
    else if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    uVar2 = FUN_1808afc30(param_1,iVar4);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
  }
  uVar2 = param_2[1];
  puVar3 = (undefined8 *)((longlong)(int)param_1[1] * 0x10 + *param_1);
  *puVar3 = *param_2;
  puVar3[1] = uVar2;
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  return 0;
}




/* FUN_180929250 @ 0x180929250 */

undefined8 FUN_180929250(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *local_18;
  undefined8 local_10;
  
  if (param_2 == 0) {
    return 0x1c;
  }
  if (*(char *)(param_2 + 9) != '\x01') {
    if ((*(int *)(param_1 + 0x38) != 2) && (*(char *)(param_2 + 9) != '\x03')) {
      return 0;
    }
    iVar5 = FUN_180928ed0();
    if (iVar5 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x70) = 6;
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x38);
  if (*(byte *)(param_2 + 10) < 2) {
    if (iVar5 == 1) {
LAB_1809292a5:
      *(undefined4 *)(param_1 + 0x70) = 6;
      return 0;
    }
  }
  else if (iVar5 == 0) {
    if ((*(uint *)(param_2 + 0x15) & 0xffffff00) == 0x20200) {
      uVar3 = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0xc);
      switch(uVar3) {
      case 1:
        uVar3 = 2;
        break;
      case 2:
        uVar3 = 3;
        break;
      case 3:
        uVar3 = 4;
        break;
      case 4:
        uVar3 = 5;
        break;
      case 5:
        uVar3 = 6;
        break;
      case 6:
        uVar3 = 7;
        break;
      default:
        uVar3 = 1;
      }
      *(undefined4 *)(param_1 + 0x40) = uVar3;
      local_18 = (undefined4 *)
                 FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x39,
                               "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp"
                               ,0x322,0);
      if (local_18 == (undefined4 *)0x0) {
        return 0x26;
      }
      uVar3 = FUN_18027f6f0();
      uVar4 = FUN_18092a0b0(*(undefined4 *)(param_1 + 0x3c));
      local_18[4] = uVar4;
      *local_18 = 0x39;
      *(undefined2 *)(local_18 + 2) = 0x106;
      *(undefined1 *)((longlong)local_18 + 10) = 3;
      local_18[3] = uVar3;
      *(undefined4 *)((longlong)local_18 + 0x15) = 0x20227;
      uVar6 = *(undefined8 *)(param_1 + 0xb0);
      *(undefined8 *)((longlong)local_18 + 0x19) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)((longlong)local_18 + 0x21) = uVar6;
      uVar3 = *(undefined4 *)(param_1 + 0x9c);
      uVar4 = *(undefined4 *)(param_1 + 0xa0);
      uVar1 = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)((longlong)local_18 + 0x29) = *(undefined4 *)(param_1 + 0x98);
      *(undefined4 *)((longlong)local_18 + 0x2d) = uVar3;
      *(undefined4 *)((longlong)local_18 + 0x31) = uVar4;
      *(undefined4 *)((longlong)local_18 + 0x35) = uVar1;
      uVar3 = *(undefined4 *)(param_2 + 0x1d);
      uVar4 = *(undefined4 *)(param_2 + 0x21);
      uVar1 = *(undefined4 *)(param_2 + 0x25);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0x19);
      *(undefined4 *)(param_1 + 0xbc) = uVar3;
      *(undefined4 *)(param_1 + 0xc0) = uVar4;
      *(undefined4 *)(param_1 + 0xc4) = uVar1;
      if ((*(byte *)(param_2 + 10) < 3) ||
         ((*(longlong *)(param_1 + 0xb8) == *(longlong *)(param_1 + 0xa8) &&
          (*(longlong *)(param_1 + 0xc0) == *(longlong *)(param_1 + 0xb0))))) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 200) = uVar2;
      local_10 = param_3;
      uVar6 = FUN_1809291b0(param_1 + 0x28,&local_18);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      uVar6 = FUN_18092a130(param_1,param_3);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      if (*(char *)(param_1 + 200) == (char)uVar6) {
        return 0;
      }
      uVar6 = FUN_180928740(param_1,param_3);
      iVar5 = (int)uVar6;
      goto joined_r0x00018092949c;
    }
  }
  else if (iVar5 == 1) {
    if ((*(uint *)(param_2 + 0x15) & 0xffffff00) != 0x20200) goto LAB_1809292a5;
    if (*(char *)(param_2 + 0x14) == '\x01') {
      *(undefined4 *)(param_1 + 0x70) = 3;
      return 0;
    }
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(param_1 + 0x68) != 0) {
      return 0x1c;
    }
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0xc);
    uVar3 = FUN_180928e00(uVar3);
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x2d);
    uVar4 = *(undefined4 *)(param_2 + 0x31);
    uVar1 = *(undefined4 *)(param_2 + 0x35);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x29);
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
    *(undefined4 *)(param_1 + 0xa0) = uVar4;
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    uVar6 = FUN_18092a130(param_1,param_3);
    iVar5 = (int)uVar6;
    goto joined_r0x00018092949c;
  }
  uVar6 = FUN_1809298f0(param_1,param_3);
  iVar5 = (int)uVar6;
joined_r0x00018092949c:
  if (iVar5 == 0) {
    return 0;
  }
  return uVar6;
}




/* FUN_180929500 @ 0x180929500 */

undefined8 FUN_180929500(longlong *param_1,undefined8 param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = (int)param_2;
  if (iVar1 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (iVar1 != 0) {
    if (iVar1 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1]);
        }
        goto LAB_180929589;
      }
    }
    return 0x26;
  }
LAB_180929589:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = iVar1;
  return 0;
}




/* FUN_1809295f0 @ 0x1809295f0 */

undefined8 FUN_1809295f0(longlong *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  puVar7 = (undefined4 *)0x0;
  if (param_2 != 0) {
    if (param_2 * 0x14 - 1U < 0x3fffffff) {
      puVar7 = (undefined4 *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 0x14,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3,0,0
                             ,1);
      if (puVar7 != (undefined4 *)0x0) {
        iVar2 = (int)param_1[1];
        lVar8 = (longlong)iVar2;
        if ((iVar2 != 0) && (lVar3 = *param_1, 0 < iVar2)) {
          puVar9 = puVar7;
          do {
            puVar1 = (undefined4 *)((lVar3 - (longlong)puVar7) + (longlong)puVar9);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            *puVar9 = *puVar1;
            puVar9[1] = uVar4;
            puVar9[2] = uVar5;
            puVar9[3] = uVar6;
            puVar9[4] = *(undefined4 *)((lVar3 - (longlong)puVar7) + -4 + (longlong)(puVar9 + 5));
            lVar8 = lVar8 + -1;
            puVar9 = puVar9 + 5;
          } while (lVar8 != 0);
        }
        goto LAB_18092969e;
      }
    }
    return 0x26;
  }
LAB_18092969e:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)puVar7;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* FUN_180929700 @ 0x180929700 */

undefined8 FUN_180929700(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  plVar2 = (longlong *)FUN_18091bf60();
  lVar4 = *param_2 - *plVar2;
  if (lVar4 == 0) {
    lVar4 = param_2[1] - plVar2[1];
  }
  plVar5 = (longlong *)0x0;
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
  if (*(longlong *)(param_1 + 0x50) == 0) {
    plVar2 = plVar5;
  }
  plVar1 = plVar5;
  if (plVar2 != (longlong *)0x0) {
    plVar1 = plVar2 + 1;
  }
  while( true ) {
    if (plVar1 == (longlong *)(param_1 + 0x50)) {
      return 0;
    }
    plVar2 = plVar1 + -1;
    if (plVar1 == (longlong *)0x0) {
      plVar2 = plVar5;
    }
    uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,param_2,param_3,lVar4 == 0);
    if ((int)uVar3 != 0) break;
    if (plVar1 == (longlong *)(param_1 + 0x50)) {
      return 0;
    }
    plVar2 = (longlong *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      plVar2 = plVar5;
    }
    plVar1 = plVar5;
    if (plVar2 != (longlong *)0x0) {
      plVar1 = plVar2 + 1;
    }
  }
  return uVar3;
}




/* FUN_1809297e0 @ 0x1809297e0 */

undefined8 FUN_1809297e0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (*(char *)(param_1 + 200) != '\0') {
    plVar4 = (longlong *)0x0;
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
    if (*(longlong *)(param_1 + 0x50) == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
    while (plVar1 != (longlong *)(param_1 + 0x50)) {
      plVar3 = plVar1 + -1;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = plVar4;
      }
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (plVar1 == (longlong *)(param_1 + 0x50)) {
        return 0;
      }
      plVar3 = (longlong *)(*plVar1 + -8);
      if (*plVar1 == 0) {
        plVar3 = plVar4;
      }
      plVar1 = plVar4;
      if (plVar3 != (longlong *)0x0) {
        plVar1 = plVar3 + 1;
      }
    }
  }
  return 0;
}




/* FUN_180929890 @ 0x180929890 */

undefined8 FUN_180929890(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)0x0;
  plVar2 = (longlong *)(param_2 + 8);
  if (param_2 == 0) {
    plVar2 = plVar4;
  }
  if (plVar2 == (longlong *)0x0) {
    return 0x1c;
  }
  plVar1 = (longlong *)*plVar2;
  if (plVar1 != plVar2) {
    do {
      plVar1 = (longlong *)*plVar1;
      uVar3 = (int)plVar4 + 1;
      plVar4 = (longlong *)(ulonglong)uVar3;
    } while (plVar1 != plVar2);
    if (uVar3 != 0) {
      return 0x1c;
    }
  }
  plVar2[1] = *(longlong *)(param_1 + 0x58);
  *plVar2 = param_1 + 0x50;
  *(longlong **)(param_1 + 0x58) = plVar2;
  *(longlong **)plVar2[1] = plVar2;
  return 0;
}




/* FUN_1809298f0 @ 0x1809298f0 */

undefined8 FUN_1809298f0(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 *local_18;
  undefined8 local_10;
  
  local_18 = (undefined4 *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x39,
                           "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp",
                           0x303,0);
  if (local_18 == (undefined4 *)0x0) {
    return 0x26;
  }
  *local_18 = 0x39;
  *(undefined2 *)(local_18 + 2) = 0x106;
  *(undefined1 *)((longlong)local_18 + 10) = 3;
  *(undefined8 *)(local_18 + 3) = 0;
  *(undefined4 *)((longlong)local_18 + 0x15) = 0x20227;
  *(undefined1 *)(local_18 + 5) = 1;
  local_10 = param_2;
  uVar1 = FUN_1809291b0(param_1 + 0x28,&local_18);
  return uVar1;
}




/* FUN_180929990 @ 0x180929990 */

undefined8 FUN_180929990(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_180929a00(param_1,1,0,1);
  if ((int)uVar2 == 0) {
    plVar1 = (longlong *)(param_1 + 8);
    **(longlong **)(param_1 + 0x10) = *plVar1;
    *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_1 + 0x10);
    *(longlong **)(param_1 + 0x10) = plVar1;
    *plVar1 = (longlong)plVar1;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp",0x1a4,1);
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_180929a00 @ 0x180929a00 */

undefined8 FUN_180929a00(longlong param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  iVar1 = *(int *)(param_1 + 0x38);
  plVar7 = (longlong *)0x0;
  lVar2 = *(longlong *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(int *)(param_1 + 0x6c) = param_2;
  if (iVar1 == 2) {
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
    if (*(longlong *)(param_1 + 0x50) == 0) {
      plVar6 = plVar7;
    }
    plVar3 = plVar7;
    if (plVar6 != (longlong *)0x0) {
      plVar3 = plVar6 + 1;
    }
    while (plVar3 != (longlong *)(param_1 + 0x50)) {
      plVar6 = plVar3 + -1;
      if (plVar3 == (longlong *)0x0) {
        plVar6 = plVar7;
      }
      uVar5 = (**(code **)(*plVar6 + 0x10))(plVar6,lVar2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (plVar3 == (longlong *)(param_1 + 0x50)) break;
      plVar6 = (longlong *)(*plVar3 + -8);
      if (*plVar3 == 0) {
        plVar6 = plVar7;
      }
      plVar3 = plVar7;
      if (plVar6 != (longlong *)0x0) {
        plVar3 = plVar6 + 1;
      }
    }
  }
  else if (1 < param_2 - 1U) {
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
    if (*(longlong *)(param_1 + 0x50) == 0) {
      plVar6 = plVar7;
    }
    plVar3 = plVar7;
    if (plVar6 != (longlong *)0x0) {
      plVar3 = plVar6 + 1;
    }
    while (plVar3 != (longlong *)(param_1 + 0x50)) {
      plVar6 = plVar3 + -1;
      if (plVar3 == (longlong *)0x0) {
        plVar6 = plVar7;
      }
      uVar5 = (**(code **)(*plVar6 + 8))(plVar6,lVar2);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (plVar3 == (longlong *)(param_1 + 0x50)) break;
      plVar6 = (longlong *)(*plVar3 + -8);
      if (*plVar3 == 0) {
        plVar6 = plVar7;
      }
      plVar3 = plVar7;
      if (plVar6 != (longlong *)0x0) {
        plVar3 = plVar6 + 1;
      }
    }
  }
  uVar5 = FUN_180928980(param_1);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined1 *)(param_1 + 200) = 0;
  if (param_4 != '\0') {
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    FUN_18091bc50(param_1 + 0x88);
  }
  if (param_3 != '\0') {
    cVar4 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x18))();
    if (cVar4 == '\0') {
      uVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x28))();
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
    else if (lVar2 != 0) {
      uVar5 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x30))
                        (*(longlong **)(param_1 + 0x20),lVar2);
      return uVar5;
    }
  }
  return 0;
}




/* FUN_180929bd0 @ 0x180929bd0 */

undefined8 FUN_180929bd0(longlong *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if ((iVar1 < param_2) && (uVar2 = FUN_1809295f0(), (int)uVar2 != 0)) {
    return uVar2;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < param_2) {
    if (0 < param_2 - iVar1) {
      memset((void *)(*param_1 + (longlong)iVar1 * 0x14),0,(ulonglong)(uint)(param_2 - iVar1) * 0x14
            );
    }
  }
  *(int *)(param_1 + 1) = param_2;
  return 0;
}




/* FUN_180929c90 @ 0x180929c90 */

int FUN_180929c90(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined1 local_a8 [96];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 *local_18;
  int local_10;
  int local_c;
  
  FUN_1809284b0(local_a8,0);
  local_48 = *param_2;
  uStack_40 = param_2[1];
  iVar1 = *(int *)(param_3 + 1);
  lVar5 = (longlong)iVar1;
  param_3 = (undefined8 *)*param_3;
  iVar3 = local_c;
  if (local_c < 0) {
    iVar3 = -local_c;
  }
  if (iVar3 < iVar1) {
    if (local_c < 0) {
      local_c = -local_c;
    }
    iVar4 = (int)((float)local_c * DAT_180b26f2c);
    iVar3 = iVar4;
    if (iVar4 < iVar1) {
      iVar3 = iVar1;
    }
    if (iVar3 < 3) {
      iVar4 = 3;
    }
    else if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    iVar3 = FUN_1809295f0(&local_18,iVar4);
    if (iVar3 != 0) goto LAB_180929d94;
  }
  if ((local_10 == 0) || (iVar3 = FUN_180929bd0(&local_18,0), iVar3 == 0)) {
    if (0 < lVar5) {
      do {
        uVar2 = param_3[1];
        *local_18 = *param_3;
        local_18[1] = uVar2;
        *(undefined4 *)(local_18 + 2) = *(undefined4 *)(param_3 + 2);
        lVar5 = lVar5 + -1;
        local_18 = (undefined8 *)((longlong)local_18 + 0x14);
        param_3 = (undefined8 *)((longlong)param_3 + 0x14);
      } while (lVar5 != 0);
    }
    local_10 = iVar1;
    iVar3 = FUN_180929dc0(param_1,local_a8,3);
  }
LAB_180929d94:
  fmod_memory_dup(&local_18);
  return iVar3;
}




/* FUN_180929dc0 @ 0x180929dc0 */

undefined8 FUN_180929dc0(undefined8 *param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined **local_58;
  undefined ***local_50;
  int *local_48;
  undefined8 local_40;
  undefined **local_38;
  int *local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  if ((param_3 != '\0') || (*(char *)((longlong)param_1 + 0x7c) == '\0')) {
    if (*(int *)(param_1 + 0xd) == 0) {
      return 0x1c;
    }
    plVar4 = (longlong *)(**(code **)(*param_2 + 0x28))(param_2);
    if (plVar4 != (longlong *)0x0) {
      uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
      local_48 = (int *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),uVar3 + 0x10,
                                      "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_liveupdate.cpp"
                                      ,0x2af,0,0,1);
      if (local_48 == (int *)0x0) {
        return 0x26;
      }
      lVar1 = plVar4[4];
      local_48[0] = 0;
      local_48[1] = 0;
      local_48[2] = 0;
      local_48[3] = 0;
      *local_48 = uVar3 + 0x10;
      uVar2 = (**(code **)*param_1)(param_1);
      *(char *)((longlong)local_48 + 9) = param_3;
      *(undefined1 *)(local_48 + 2) = uVar2;
      *(undefined1 *)((longlong)local_48 + 10) = 0;
      local_48[3] = (int)lVar1;
      local_38 = &PTR_FUN_180a66d78;
      local_30 = local_48 + 4;
      local_58 = &PTR_FUN_180a63f10;
      local_50 = &local_38;
      local_20 = 0;
      local_28 = (ulonglong)uVar3;
      uVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,&local_58);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      if (local_20 != local_28) {
        return 0x1c;
      }
      local_40 = 0;
      uVar5 = FUN_1809291b0(param_1 + 5,&local_48);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
    }
  }
  return 0;
}




/* FUN_180929f50 @ 0x180929f50 */

undefined8 FUN_180929f50(longlong *param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (*param_2 == '\0') {
    FUN_18091bc50();
    return 0;
  }
  lVar2 = -1;
  do {
    lVar1 = lVar2 + 1;
    lVar2 = lVar2 + 1;
  } while (param_2[lVar1] != '\0');
  iVar5 = (int)lVar2 + 1;
  if (iVar5 < 0x100000) {
    iVar4 = -*(int *)((longlong)param_1 + 0xc);
    if (-*(int *)((longlong)param_1 + 0xc) < 0) {
      iVar4 = *(int *)((longlong)param_1 + 0xc);
    }
    if ((iVar4 < iVar5) && (uVar3 = FUN_180929500(param_1), (int)uVar3 != 0)) {
      return uVar3;
    }
    iVar4 = (int)param_1[1];
    if (iVar4 < iVar5) {
      memset((void *)((longlong)iVar4 + *param_1),0,(longlong)(iVar5 - iVar4));
    }
    *(int *)(param_1 + 1) = iVar5;
    memcpy((void *)*param_1,param_2,(longlong)iVar5);
    return 0;
  }
  return 0x1c;
}




/* FUN_18092a020 @ 0x18092a020 */

undefined8 FUN_18092a020(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((*(longlong *)(param_1 + 0xa8) != *param_2) || (*(longlong *)(param_1 + 0xb0) != param_2[1]))
     && (((int)*param_2 != 0 ||
         (((*(int *)((longlong)param_2 + 4) != 0 || ((int)param_2[1] != 0)) ||
          (*(int *)((longlong)param_2 + 0xc) != 0)))))) {
    lVar3 = *param_2;
    iVar1 = *(int *)((longlong)param_2 + 4);
    lVar4 = param_2[1];
    iVar2 = *(int *)((longlong)param_2 + 0xc);
    *(int *)(param_1 + 0xa8) = (int)lVar3;
    *(int *)(param_1 + 0xac) = iVar1;
    *(int *)(param_1 + 0xb0) = (int)lVar4;
    *(int *)(param_1 + 0xb4) = iVar2;
    if (((*(int *)(param_1 + 0x38) == 2) &&
        (*(longlong *)(param_1 + 0xa8) == *(longlong *)(param_1 + 0xb8))) &&
       (*(longlong *)(param_1 + 0xb0) == *(longlong *)(param_1 + 0xc0))) {
      *(undefined1 *)(param_1 + 200) = 1;
      uVar5 = FUN_180928740((int)lVar3,*(undefined8 *)(param_1 + 0x48));
      return uVar5;
    }
  }
  return 0;
}




/* FUN_18092a0a0 @ 0x18092a0a0 */

undefined8 FUN_18092a0a0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x98) = *param_2;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  return 0;
}




/* FUN_18092a0b0 @ 0x18092a0b0 */

undefined8 FUN_18092a0b0(undefined4 param_1)

{
  switch(param_1) {
  case 2:
    return 1;
  case 3:
    return 2;
  case 4:
    return 3;
  case 5:
    return 4;
  case 6:
    return 5;
  case 7:
    return 6;
  default:
    return 0;
  }
}




/* FUN_18092a130 @ 0x18092a130 */

undefined8 FUN_18092a130(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 2;
  plVar4 = (longlong *)0x0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  uVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))
                    (*(longlong **)(param_1 + 0x20),6,0,0xffffffff,param_2);
  if (((int)uVar2 == 0) &&
     (uVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x10))
                        (*(longlong **)(param_1 + 0x20),6,2,0x32,*(undefined8 *)(param_1 + 0x48)),
     (int)uVar2 == 0)) {
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x50) + -8);
    if (*(longlong *)(param_1 + 0x50) == 0) {
      plVar3 = plVar4;
    }
    plVar1 = plVar4;
    if (plVar3 != (longlong *)0x0) {
      plVar1 = plVar3 + 1;
    }
    while (plVar1 != (longlong *)(param_1 + 0x50)) {
      plVar3 = plVar1 + -1;
      if (plVar1 == (longlong *)0x0) {
        plVar3 = plVar4;
      }
      uVar2 = (**(code **)*plVar3)(plVar3,*(undefined8 *)(param_1 + 0x48));
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if (plVar1 == (longlong *)(param_1 + 0x50)) break;
      plVar3 = (longlong *)(*plVar1 + -8);
      if (*plVar1 == 0) {
        plVar3 = plVar4;
      }
      plVar1 = plVar4;
      if (plVar3 != (longlong *)0x0) {
        plVar1 = plVar3 + 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18092a230 @ 0x18092a230 */

undefined8 FUN_18092a230(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_2 + 8);
  **(longlong **)(param_2 + 0x10) = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = *(undefined8 *)(param_2 + 0x10);
  *(longlong **)(param_2 + 0x10) = plVar1;
  *plVar1 = (longlong)plVar1;
  return 0;
}




/* FUN_18092a260 @ 0x18092a260 */

undefined8 FUN_18092a260(longlong param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int local_res8 [8];
  
  if (*(int *)(param_1 + 0x70) != 0) {
    uVar1 = FUN_180929a00(param_1,*(int *)(param_1 + 0x70),1,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    uVar1 = FUN_180842e40(local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (3999 < local_res8[0] - *(int *)(param_1 + 0x74)) {
      uVar1 = FUN_180929a00(param_1,5,1,0);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
    }
  }
  if ((1 < *(int *)(param_1 + 0x38) - 1U) && (*(int *)(param_1 + 0x78) != 0)) {
    uVar1 = FUN_180842e40(local_res8);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (999 < local_res8[0] - *(int *)(param_1 + 0x78)) {
      if (*(int *)(param_1 + 0x90) < 1) {
        puVar2 = &DAT_180a6d643;
      }
      else {
        puVar2 = *(undefined1 **)(param_1 + 0x88);
      }
      FUN_180928af0(param_1,*(undefined2 *)(param_1 + 0x80),puVar2,1);
      *(int *)(param_1 + 0x78) = local_res8[0];
    }
  }
  return 0;
}




/* FUN_18092a330 @ 0x18092a330 */

undefined8 FUN_18092a330(longlong param_1,void *param_2,size_t param_3)

{
  if ((ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0x18)) < param_3) {
    return 0x1c;
  }
  memcpy((void *)(*(longlong *)(param_1 + 0x18) + *(longlong *)(param_1 + 8)),param_2,param_3);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + param_3;
  return 0;
}




/* FUN_18092a380 @ 0x18092a380 */

undefined8 FUN_18092a380(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [8];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res8[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,4);
  return uVar1;
}




/* FUN_18092a3c0 @ 0x18092a3c0 */

undefined8 FUN_18092a3c0(longlong *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 local_res8 [8];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res8[0] = *param_2;
  uVar1 = (**(code **)**(undefined8 **)(*param_1 + 8))(*(undefined8 **)(*param_1 + 8),local_res8,4);
  return uVar1;
}




/* FUN_18092a400 @ 0x18092a400 */

undefined8 FUN_18092a400(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  uVar1 = *param_1;
  uVar2 = FUN_18092a8f0(uVar1);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_18092a8f0(uVar1,param_2 + 4);
  }
  return uVar2;
}




/* FUN_18092a450 @ 0x18092a450 */

undefined8 FUN_18092a450(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 local_res8 [2];
  
  if (*(int *)(param_1[1] + 0x18) != 0) {
    return 0x1c;
  }
  local_res8[0] = *param_2;
  lVar1 = *param_1;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  uVar3 = (**(code **)*puVar2)(puVar2,local_res8,4);
  if ((int)uVar3 == 0) {
    puVar2 = *(undefined8 **)(lVar1 + 8);
    local_res8[0] = param_2[1];
    uVar3 = (**(code **)*puVar2)(puVar2,local_res8,4);
  }
  return uVar3;
}




/* FUN_18092a4d0 @ 0x18092a4d0 */

void FUN_18092a4d0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_18092a520();
  if (iVar1 == 0) {
    iVar1 = FUN_18092a520(param_1,param_2 + 0xc);
    if (iVar1 == 0) {
      iVar1 = FUN_18092a520(param_1,param_2 + 0x18);
      if (iVar1 == 0) {
        FUN_18092a520(param_1,param_2 + 0x24);
      }
    }
  }
  return;
}



