/* Module 128: address range 0x1809ed2f0 .. 0x1809ee370 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809ed2f0 @ 0x1809ed2f0 */

void Unwind_1809ed2f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x3f0);
  return;
}




/* Unwind@1809ed300 @ 0x1809ed300 */

void Unwind_1809ed300(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x270);
  return;
}




/* Unwind@1809ed310 @ 0x1809ed310 */

void Unwind_1809ed310(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x188);
  return;
}




/* Unwind@1809ed320 @ 0x1809ed320 */

void Unwind_1809ed320(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x130);
  return;
}




/* Unwind@1809ed330 @ 0x1809ed330 */

void Unwind_1809ed330(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x150);
  return;
}




/* Unwind@1809ed340 @ 0x1809ed340 */

void Unwind_1809ed340(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x178);
  }
  return;
}




/* Unwind@1809ed370 @ 0x1809ed370 */

void Unwind_1809ed370(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x148);
  return;
}




/* Unwind@1809ed380 @ 0x1809ed380 */

void Unwind_1809ed380(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x160);
  return;
}




/* Unwind@1809ed390 @ 0x1809ed390 */

void Unwind_1809ed390(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x180);
  return;
}




/* Unwind@1809ed3a0 @ 0x1809ed3a0 */

void Unwind_1809ed3a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x100);
  return;
}




/* Unwind@1809ed3b0 @ 0x1809ed3b0 */

void Unwind_1809ed3b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x158);
  return;
}




/* Unwind@1809ed3c0 @ 0x1809ed3c0 */

void Unwind_1809ed3c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x100);
  return;
}




/* Unwind@1809ed3d0 @ 0x1809ed3d0 */

void Unwind_1809ed3d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x430);
  return;
}




/* Unwind@1809ed3e0 @ 0x1809ed3e0 */

void Unwind_1809ed3e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4d0);
  return;
}




/* Unwind@1809ed3f0 @ 0x1809ed3f0 */

void Unwind_1809ed3f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x570);
  return;
}




/* Unwind@1809ed400 @ 0x1809ed400 */

void Unwind_1809ed400(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x610);
  return;
}




/* Unwind@1809ed410 @ 0x1809ed410 */

void Unwind_1809ed410(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x6b0);
  return;
}




/* Unwind@1809ed420 @ 0x1809ed420 */

void Unwind_1809ed420(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x750);
  return;
}




/* Unwind@1809ed430 @ 0x1809ed430 */

void Unwind_1809ed430(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x1d8);
  return;
}




/* Unwind@1809ed440 @ 0x1809ed440 */

void Unwind_1809ed440(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x7f0);
  return;
}




/* Unwind@1809ed450 @ 0x1809ed450 */

void Unwind_1809ed450(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1c8);
  return;
}




/* Unwind@1809ed460 @ 0x1809ed460 */

void Unwind_1809ed460(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x2a8);
  return;
}




/* Unwind@1809ed470 @ 0x1809ed470 */

void Unwind_1809ed470(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x890);
  return;
}




/* Unwind@1809ed480 @ 0x1809ed480 */

void Unwind_1809ed480(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x930);
  return;
}




/* Unwind@1809ed490 @ 0x1809ed490 */

void Unwind_1809ed490(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x318);
  return;
}




/* Unwind@1809ed4a0 @ 0x1809ed4a0 */

void Unwind_1809ed4a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x230);
  return;
}




/* Unwind@1809ed4b0 @ 0x1809ed4b0 */

void Unwind_1809ed4b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x238);
  return;
}




/* Unwind@1809ed4c0 @ 0x1809ed4c0 */

void Unwind_1809ed4c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 600);
  return;
}




/* Unwind@1809ed4d0 @ 0x1809ed4d0 */

void Unwind_1809ed4d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x240);
  return;
}




/* Unwind@1809ed4e0 @ 0x1809ed4e0 */

void Unwind_1809ed4e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x350);
  return;
}




/* Unwind@1809ed4f0 @ 0x1809ed4f0 */

void Unwind_1809ed4f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x248);
  return;
}




/* Unwind@1809ed500 @ 0x1809ed500 */

void Unwind_1809ed500(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x430);
  return;
}




/* Unwind@1809ed510 @ 0x1809ed510 */

void Unwind_1809ed510(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x4d0);
  return;
}




/* Unwind@1809ed520 @ 0x1809ed520 */

void Unwind_1809ed520(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x570);
  return;
}




/* Unwind@1809ed530 @ 0x1809ed530 */

void Unwind_1809ed530(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x610);
  return;
}




/* Unwind@1809ed540 @ 0x1809ed540 */

void Unwind_1809ed540(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x6b0);
  return;
}




/* Unwind@1809ed550 @ 0x1809ed550 */

void Unwind_1809ed550(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x750);
  return;
}




/* Unwind@1809ed560 @ 0x1809ed560 */

void Unwind_1809ed560(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x200);
  return;
}




/* Unwind@1809ed570 @ 0x1809ed570 */

void Unwind_1809ed570(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x7f0);
  return;
}




/* Unwind@1809ed580 @ 0x1809ed580 */

void Unwind_1809ed580(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1d0);
  return;
}




/* Unwind@1809ed590 @ 0x1809ed590 */

void Unwind_1809ed590(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x890);
  return;
}




/* Unwind@1809ed5a0 @ 0x1809ed5a0 */

void Unwind_1809ed5a0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x930);
  return;
}




/* Unwind@1809ed5b0 @ 0x1809ed5b0 */

void Unwind_1809ed5b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x318);
  return;
}




/* Unwind@1809ed5c0 @ 0x1809ed5c0 */

void Unwind_1809ed5c0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x350);
  return;
}




/* Unwind@1809ed5d0 @ 0x1809ed5d0 */

void Unwind_1809ed5d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x140);
  return;
}




/* Unwind@1809ed5e0 @ 0x1809ed5e0 */

void Unwind_1809ed5e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x78);
  return;
}




/* Unwind@1809ed5f0 @ 0x1809ed5f0 */

void Unwind_1809ed5f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809ed620 @ 0x1809ed620 */

void Unwind_1809ed620(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809ed650 @ 0x1809ed650 */

void Unwind_1809ed650(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x78);
  return;
}




/* Unwind@1809ed660 @ 0x1809ed660 */

void Unwind_1809ed660(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x40);
  return;
}




/* Unwind@1809ed670 @ 0x1809ed670 */

void Unwind_1809ed670(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0xe0);
  return;
}




/* Unwind@1809ed680 @ 0x1809ed680 */

void Unwind_1809ed680(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x41);
  return;
}




/* Unwind@1809ed690 @ 0x1809ed690 */

void Unwind_1809ed690(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x42);
  return;
}




/* Unwind@1809ed6a0 @ 0x1809ed6a0 */

void Unwind_1809ed6a0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x43);
  return;
}




/* Unwind@1809ed6b0 @ 0x1809ed6b0 */

void Unwind_1809ed6b0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x44);
  return;
}




/* Unwind@1809ed6c0 @ 0x1809ed6c0 */

void Unwind_1809ed6c0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x45);
  return;
}




/* Unwind@1809ed6d0 @ 0x1809ed6d0 */

void Unwind_1809ed6d0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x46);
  return;
}




/* Unwind@1809ed6e0 @ 0x1809ed6e0 */

void Unwind_1809ed6e0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x1a0);
  return;
}




/* Unwind@1809ed6f0 @ 0x1809ed6f0 */

void Unwind_1809ed6f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5c0);
  return;
}




/* Unwind@1809ed700 @ 0x1809ed700 */

void Unwind_1809ed700(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x47);
  return;
}




/* Unwind@1809ed710 @ 0x1809ed710 */

void Unwind_1809ed710(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x200);
  return;
}




/* Unwind@1809ed720 @ 0x1809ed720 */

void Unwind_1809ed720(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x620);
  return;
}




/* Unwind@1809ed730 @ 0x1809ed730 */

void Unwind_1809ed730(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x48);
  return;
}




/* Unwind@1809ed740 @ 0x1809ed740 */

void Unwind_1809ed740(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x260);
  return;
}




/* Unwind@1809ed750 @ 0x1809ed750 */

void Unwind_1809ed750(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x680);
  return;
}




/* Unwind@1809ed760 @ 0x1809ed760 */

void Unwind_1809ed760(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x49);
  return;
}




/* Unwind@1809ed770 @ 0x1809ed770 */

void Unwind_1809ed770(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x2c0);
  return;
}




/* Unwind@1809ed780 @ 0x1809ed780 */

void Unwind_1809ed780(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x6e0);
  return;
}




/* Unwind@1809ed790 @ 0x1809ed790 */

void Unwind_1809ed790(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 800);
  return;
}




/* Unwind@1809ed7a0 @ 0x1809ed7a0 */

void Unwind_1809ed7a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x740);
  return;
}




/* Unwind@1809ed7b0 @ 0x1809ed7b0 */

void Unwind_1809ed7b0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x500);
  return;
}




/* Unwind@1809ed7c0 @ 0x1809ed7c0 */

void Unwind_1809ed7c0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4a);
  return;
}




/* Unwind@1809ed7d0 @ 0x1809ed7d0 */

void Unwind_1809ed7d0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x560);
  return;
}




/* Unwind@1809ed7e0 @ 0x1809ed7e0 */

void Unwind_1809ed7e0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4b);
  return;
}




/* Unwind@1809ed7f0 @ 0x1809ed7f0 */

void Unwind_1809ed7f0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4c);
  return;
}




/* Unwind@1809ed800 @ 0x1809ed800 */

void Unwind_1809ed800(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x380);
  return;
}




/* Unwind@1809ed810 @ 0x1809ed810 */

void Unwind_1809ed810(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x7a0);
  return;
}




/* Unwind@1809ed820 @ 0x1809ed820 */

void Unwind_1809ed820(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x3e0);
  return;
}




/* Unwind@1809ed830 @ 0x1809ed830 */

void Unwind_1809ed830(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4d);
  return;
}




/* Unwind@1809ed840 @ 0x1809ed840 */

void Unwind_1809ed840(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x800);
  return;
}




/* Unwind@1809ed850 @ 0x1809ed850 */

void Unwind_1809ed850(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4e);
  return;
}




/* Unwind@1809ed860 @ 0x1809ed860 */

void Unwind_1809ed860(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x4f);
  return;
}




/* Unwind@1809ed870 @ 0x1809ed870 */

void Unwind_1809ed870(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x440);
  return;
}




/* Unwind@1809ed880 @ 0x1809ed880 */

void Unwind_1809ed880(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x860);
  return;
}




/* Unwind@1809ed890 @ 0x1809ed890 */

void Unwind_1809ed890(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x50);
  return;
}




/* Unwind@1809ed8a0 @ 0x1809ed8a0 */

void Unwind_1809ed8a0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x4a0);
  return;
}




/* Unwind@1809ed8b0 @ 0x1809ed8b0 */

void Unwind_1809ed8b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x8c0);
  return;
}




/* Unwind@1809ed8c0 @ 0x1809ed8c0 */

void Unwind_1809ed8c0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5c0);
  return;
}




/* Unwind@1809ed8d0 @ 0x1809ed8d0 */

void Unwind_1809ed8d0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x620);
  return;
}




/* Unwind@1809ed8e0 @ 0x1809ed8e0 */

void Unwind_1809ed8e0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x680);
  return;
}




/* Unwind@1809ed8f0 @ 0x1809ed8f0 */

void Unwind_1809ed8f0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x6e0);
  return;
}




/* Unwind@1809ed900 @ 0x1809ed900 */

void Unwind_1809ed900(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 800);
  return;
}




/* Unwind@1809ed910 @ 0x1809ed910 */

void Unwind_1809ed910(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x740);
  return;
}




/* Unwind@1809ed920 @ 0x1809ed920 */

void Unwind_1809ed920(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x500);
  return;
}




/* Unwind@1809ed930 @ 0x1809ed930 */

void Unwind_1809ed930(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x560);
  return;
}




/* Unwind@1809ed940 @ 0x1809ed940 */

void Unwind_1809ed940(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x380);
  return;
}




/* Unwind@1809ed950 @ 0x1809ed950 */

void Unwind_1809ed950(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x7a0);
  return;
}




/* Unwind@1809ed960 @ 0x1809ed960 */

void Unwind_1809ed960(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x3e0);
  return;
}




/* Unwind@1809ed970 @ 0x1809ed970 */

void Unwind_1809ed970(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x800);
  return;
}




/* Unwind@1809ed980 @ 0x1809ed980 */

void Unwind_1809ed980(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x440);
  return;
}




/* Unwind@1809ed990 @ 0x1809ed990 */

void Unwind_1809ed990(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x860);
  return;
}




/* Unwind@1809ed9a0 @ 0x1809ed9a0 */

void Unwind_1809ed9a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4a0);
  return;
}




/* Unwind@1809ed9b0 @ 0x1809ed9b0 */

void Unwind_1809ed9b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x8c0);
  return;
}




/* Unwind@1809ed9c0 @ 0x1809ed9c0 */

void Unwind_1809ed9c0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x70);
  return;
}




/* Unwind@1809ed9d0 @ 0x1809ed9d0 */

void Unwind_1809ed9d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x70);
  return;
}




/* Unwind@1809ed9e0 @ 0x1809ed9e0 */

void Unwind_1809ed9e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x128);
  return;
}




/* Unwind@1809ed9f0 @ 0x1809ed9f0 */

void Unwind_1809ed9f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 4) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809eda20 @ 0x1809eda20 */

void Unwind_1809eda20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 8) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffff7;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809eda50 @ 0x1809eda50 */

void Unwind_1809eda50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x10) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffef;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809eda80 @ 0x1809eda80 */

void Unwind_1809eda80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffdf;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@1809edab0 @ 0x1809edab0 */

void Unwind_1809edab0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x120);
  return;
}




/* Unwind@1809edac0 @ 0x1809edac0 */

void Unwind_1809edac0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@1809edad0 @ 0x1809edad0 */

void Unwind_1809edad0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x330);
  return;
}




/* Unwind@1809edae0 @ 0x1809edae0 */

void Unwind_1809edae0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809edaf0 @ 0x1809edaf0 */

void Unwind_1809edaf0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x1d0);
  return;
}




/* Unwind@1809edb00 @ 0x1809edb00 */

void Unwind_1809edb00(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x230);
  return;
}




/* Unwind@1809edb10 @ 0x1809edb10 */

void Unwind_1809edb10(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x290);
  return;
}




/* Unwind@1809edb20 @ 0x1809edb20 */

void Unwind_1809edb20(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x390);
  return;
}




/* Unwind@1809edb30 @ 0x1809edb30 */

void Unwind_1809edb30(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809edb40 @ 0x1809edb40 */

void Unwind_1809edb40(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x31);
  return;
}




/* Unwind@1809edb50 @ 0x1809edb50 */

void Unwind_1809edb50(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x140);
  return;
}




/* Unwind@1809edb60 @ 0x1809edb60 */

void Unwind_1809edb60(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x148);
  return;
}




/* Unwind@1809edb70 @ 0x1809edb70 */

void Unwind_1809edb70(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x178);
  return;
}




/* Unwind@1809edb80 @ 0x1809edb80 */

void Unwind_1809edb80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0x20);
  return;
}




/* Unwind@1809edb90 @ 0x1809edb90 */

void Unwind_1809edb90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x38) + 0x28);
  return;
}




/* Unwind@1809edba0 @ 0x1809edba0 */

void Unwind_1809edba0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 0x58);
  return;
}




/* Unwind@1809edbb0 @ 0x1809edbb0 */

void Unwind_1809edbb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x350);
  return;
}




/* Unwind@1809edbc0 @ 0x1809edbc0 */

void Unwind_1809edbc0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x358);
  return;
}




/* Unwind@1809edbd0 @ 0x1809edbd0 */

void Unwind_1809edbd0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x388);
  return;
}




/* Unwind@1809edbe0 @ 0x1809edbe0 */

void Unwind_1809edbe0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1f0);
  return;
}




/* Unwind@1809edbf0 @ 0x1809edbf0 */

void Unwind_1809edbf0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1f8);
  return;
}




/* Unwind@1809edc00 @ 0x1809edc00 */

void Unwind_1809edc00(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x228);
  return;
}




/* Unwind@1809edc10 @ 0x1809edc10 */

void Unwind_1809edc10(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x250);
  return;
}




/* Unwind@1809edc20 @ 0x1809edc20 */

void Unwind_1809edc20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 600);
  return;
}




/* Unwind@1809edc30 @ 0x1809edc30 */

void Unwind_1809edc30(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x288);
  return;
}




/* Unwind@1809edc40 @ 0x1809edc40 */

void Unwind_1809edc40(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2b0);
  return;
}




/* Unwind@1809edc50 @ 0x1809edc50 */

void Unwind_1809edc50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2b8);
  return;
}




/* Unwind@1809edc60 @ 0x1809edc60 */

void Unwind_1809edc60(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x2e8);
  return;
}




/* Unwind@1809edc70 @ 0x1809edc70 */

void Unwind_1809edc70(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x3b0);
  return;
}




/* Unwind@1809edc80 @ 0x1809edc80 */

void Unwind_1809edc80(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x3b8);
  return;
}




/* Unwind@1809edc90 @ 0x1809edc90 */

void Unwind_1809edc90(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 1000);
  return;
}




/* Unwind@1809edca0 @ 0x1809edca0 */

void Unwind_1809edca0(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x28);
  return;
}




/* Unwind@1809edcb0 @ 0x1809edcb0 */

void Unwind_1809edcb0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0xb0);
  return;
}




/* Unwind@1809edcc0 @ 0x1809edcc0 */

void Unwind_1809edcc0(undefined8 param_1,longlong param_2)

{
  set_render_context_and_unlock(param_2 + 0x90);
  return;
}




/* Unwind@1809edcd0 @ 0x1809edcd0 */

void Unwind_1809edcd0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 400);
  return;
}




/* Unwind@1809edce0 @ 0x1809edce0 */

void Unwind_1809edce0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809edcf0 @ 0x1809edcf0 */

void Unwind_1809edcf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xb8);
  return;
}




/* Unwind@1809edd00 @ 0x1809edd00 */

void Unwind_1809edd00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xf8);
  return;
}




/* Unwind@1809edd10 @ 0x1809edd10 */

void Unwind_1809edd10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x138);
  return;
}




/* Unwind@1809edd20 @ 0x1809edd20 */

void Unwind_1809edd20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x158);
  return;
}




/* Unwind@1809edd30 @ 0x1809edd30 */

void Unwind_1809edd30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x178);
  return;
}




/* Unwind@1809edd40 @ 0x1809edd40 */

void Unwind_1809edd40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x198);
  return;
}




/* Unwind@1809edd50 @ 0x1809edd50 */

void Unwind_1809edd50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1b8);
  return;
}




/* Unwind@1809edd60 @ 0x1809edd60 */

void Unwind_1809edd60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1d8);
  return;
}




/* Unwind@1809edd70 @ 0x1809edd70 */

void Unwind_1809edd70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1f8);
  return;
}




/* Unwind@1809edd80 @ 0x1809edd80 */

void Unwind_1809edd80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x218);
  return;
}




/* Unwind@1809edd90 @ 0x1809edd90 */

void Unwind_1809edd90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x238);
  return;
}




/* Unwind@1809edda0 @ 0x1809edda0 */

void Unwind_1809edda0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 600);
  return;
}




/* Unwind@1809eddb0 @ 0x1809eddb0 */

void Unwind_1809eddb0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x278);
  return;
}




/* Unwind@1809eddc0 @ 0x1809eddc0 */

void Unwind_1809eddc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x3d8);
  return;
}




/* Unwind@1809eddd0 @ 0x1809eddd0 */

void Unwind_1809eddd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x338);
  return;
}




/* Unwind@1809edde0 @ 0x1809edde0 */

void Unwind_1809edde0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x4b8);
  return;
}




/* Unwind@1809eddf0 @ 0x1809eddf0 */

void Unwind_1809eddf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x498);
  return;
}




/* Unwind@1809ede00 @ 0x1809ede00 */

void Unwind_1809ede00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x358);
  return;
}




/* Unwind@1809ede10 @ 0x1809ede10 */

void Unwind_1809ede10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x378);
  return;
}




/* Unwind@1809ede20 @ 0x1809ede20 */

void Unwind_1809ede20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x398);
  return;
}




/* Unwind@1809ede30 @ 0x1809ede30 */

void Unwind_1809ede30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x3b8);
  return;
}




/* Unwind@1809ede40 @ 0x1809ede40 */

void Unwind_1809ede40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x478);
  return;
}




/* Unwind@1809ede50 @ 0x1809ede50 */

void Unwind_1809ede50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x298);
  return;
}




/* Unwind@1809ede60 @ 0x1809ede60 */

void Unwind_1809ede60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x2b8);
  return;
}




/* Unwind@1809ede70 @ 0x1809ede70 */

void Unwind_1809ede70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x2d8);
  return;
}




/* Unwind@1809ede80 @ 0x1809ede80 */

void Unwind_1809ede80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x2f8);
  return;
}




/* Unwind@1809ede90 @ 0x1809ede90 */

void Unwind_1809ede90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x318);
  return;
}




/* Unwind@1809edea0 @ 0x1809edea0 */

void Unwind_1809edea0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x640);
  return;
}




/* Unwind@1809edeb0 @ 0x1809edeb0 */

void Unwind_1809edeb0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xb8);
  return;
}




/* Unwind@1809edec0 @ 0x1809edec0 */

void Unwind_1809edec0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xb8);
  return;
}




/* Unwind@1809eded0 @ 0x1809eded0 */

void Unwind_1809eded0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0xf8);
  return;
}




/* Unwind@1809edee0 @ 0x1809edee0 */

void Unwind_1809edee0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x138);
  return;
}




/* Unwind@1809edef0 @ 0x1809edef0 */

void Unwind_1809edef0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x138);
  return;
}




/* Unwind@1809edf00 @ 0x1809edf00 */

void Unwind_1809edf00(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x158);
  return;
}




/* Unwind@1809edf10 @ 0x1809edf10 */

void Unwind_1809edf10(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x158);
  return;
}




/* Unwind@1809edf20 @ 0x1809edf20 */

void Unwind_1809edf20(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x178);
  return;
}




/* Unwind@1809edf30 @ 0x1809edf30 */

void Unwind_1809edf30(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x178);
  return;
}




/* Unwind@1809edf40 @ 0x1809edf40 */

void Unwind_1809edf40(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x198);
  return;
}




/* Unwind@1809edf50 @ 0x1809edf50 */

void Unwind_1809edf50(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x198);
  return;
}




/* Unwind@1809edf60 @ 0x1809edf60 */

void Unwind_1809edf60(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x1b8);
  return;
}




/* Unwind@1809edf70 @ 0x1809edf70 */

void Unwind_1809edf70(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1b8);
  return;
}




/* Unwind@1809edf80 @ 0x1809edf80 */

void Unwind_1809edf80(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x1d8);
  return;
}




/* Unwind@1809edf90 @ 0x1809edf90 */

void Unwind_1809edf90(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1d8);
  return;
}




/* Unwind@1809edfa0 @ 0x1809edfa0 */

void Unwind_1809edfa0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x1f8);
  return;
}




/* Unwind@1809edfb0 @ 0x1809edfb0 */

void Unwind_1809edfb0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1f8);
  return;
}




/* Unwind@1809edfc0 @ 0x1809edfc0 */

void Unwind_1809edfc0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x218);
  return;
}




/* Unwind@1809edfd0 @ 0x1809edfd0 */

void Unwind_1809edfd0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x218);
  return;
}




/* Unwind@1809edfe0 @ 0x1809edfe0 */

void Unwind_1809edfe0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x238);
  return;
}




/* Unwind@1809edff0 @ 0x1809edff0 */

void Unwind_1809edff0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x238);
  return;
}




/* Unwind@1809ee000 @ 0x1809ee000 */

void Unwind_1809ee000(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 600);
  return;
}




/* Unwind@1809ee010 @ 0x1809ee010 */

void Unwind_1809ee010(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 600);
  return;
}




/* Unwind@1809ee020 @ 0x1809ee020 */

void Unwind_1809ee020(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x278);
  return;
}




/* Unwind@1809ee030 @ 0x1809ee030 */

void Unwind_1809ee030(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x278);
  return;
}




/* Unwind@1809ee040 @ 0x1809ee040 */

void Unwind_1809ee040(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xb38));
  return;
}




/* Unwind@1809ee050 @ 0x1809ee050 */

void Unwind_1809ee050(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xb38));
  return;
}




/* Unwind@1809ee060 @ 0x1809ee060 */

void Unwind_1809ee060(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0xb30));
  return;
}




/* Unwind@1809ee070 @ 0x1809ee070 */

void Unwind_1809ee070(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xb30));
  return;
}




/* Unwind@1809ee080 @ 0x1809ee080 */

void Unwind_1809ee080(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x3d8);
  return;
}




/* Unwind@1809ee090 @ 0x1809ee090 */

void Unwind_1809ee090(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x3d8);
  return;
}




/* Unwind@1809ee0a0 @ 0x1809ee0a0 */

void Unwind_1809ee0a0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x338);
  return;
}




/* Unwind@1809ee0b0 @ 0x1809ee0b0 */

void Unwind_1809ee0b0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x338);
  return;
}




/* Unwind@1809ee0c0 @ 0x1809ee0c0 */

void Unwind_1809ee0c0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x4b8);
  return;
}




/* Unwind@1809ee0d0 @ 0x1809ee0d0 */

void Unwind_1809ee0d0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x4b8);
  return;
}




/* Unwind@1809ee0e0 @ 0x1809ee0e0 */

void Unwind_1809ee0e0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x498);
  return;
}




/* Unwind@1809ee0f0 @ 0x1809ee0f0 */

void Unwind_1809ee0f0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x498);
  return;
}




/* Unwind@1809ee100 @ 0x1809ee100 */

void Unwind_1809ee100(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x358);
  return;
}




/* Unwind@1809ee110 @ 0x1809ee110 */

void Unwind_1809ee110(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x358);
  return;
}




/* Unwind@1809ee120 @ 0x1809ee120 */

void Unwind_1809ee120(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x378);
  return;
}




/* Unwind@1809ee130 @ 0x1809ee130 */

void Unwind_1809ee130(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x378);
  return;
}




/* Unwind@1809ee140 @ 0x1809ee140 */

void Unwind_1809ee140(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x398);
  return;
}




/* Unwind@1809ee150 @ 0x1809ee150 */

void Unwind_1809ee150(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x398);
  return;
}




/* Unwind@1809ee160 @ 0x1809ee160 */

void Unwind_1809ee160(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x3b8);
  return;
}




/* Unwind@1809ee170 @ 0x1809ee170 */

void Unwind_1809ee170(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x3b8);
  return;
}




/* Unwind@1809ee180 @ 0x1809ee180 */

void Unwind_1809ee180(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x478);
  return;
}




/* Unwind@1809ee190 @ 0x1809ee190 */

void Unwind_1809ee190(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x478);
  return;
}




/* Unwind@1809ee1a0 @ 0x1809ee1a0 */

void Unwind_1809ee1a0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x298);
  return;
}




/* Unwind@1809ee1b0 @ 0x1809ee1b0 */

void Unwind_1809ee1b0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x298);
  return;
}




/* Unwind@1809ee1c0 @ 0x1809ee1c0 */

void Unwind_1809ee1c0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x2b8);
  return;
}




/* Unwind@1809ee1d0 @ 0x1809ee1d0 */

void Unwind_1809ee1d0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2b8);
  return;
}




/* Unwind@1809ee1e0 @ 0x1809ee1e0 */

void Unwind_1809ee1e0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x2d8);
  return;
}




/* Unwind@1809ee1f0 @ 0x1809ee1f0 */

void Unwind_1809ee1f0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2d8);
  return;
}




/* Unwind@1809ee200 @ 0x1809ee200 */

void Unwind_1809ee200(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x2f8);
  return;
}




/* Unwind@1809ee210 @ 0x1809ee210 */

void Unwind_1809ee210(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x2f8);
  return;
}




/* Unwind@1809ee220 @ 0x1809ee220 */

void Unwind_1809ee220(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x318);
  return;
}




/* Unwind@1809ee230 @ 0x1809ee230 */

void Unwind_1809ee230(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x318);
  return;
}




/* Unwind@1809ee240 @ 0x1809ee240 */

void Unwind_1809ee240(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@1809ee250 @ 0x1809ee250 */

void Unwind_1809ee250(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xd8) + 200);
  return;
}




/* Unwind@1809ee270 @ 0x1809ee270 */

void Unwind_1809ee270(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x130));
  return;
}




/* Unwind@1809ee280 @ 0x1809ee280 */

void Unwind_1809ee280(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x130) + 0x20);
  return;
}




/* Unwind@1809ee290 @ 0x1809ee290 */

void Unwind_1809ee290(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x130) + 0x28);
  return;
}




/* Unwind@1809ee2a0 @ 0x1809ee2a0 */

void Unwind_1809ee2a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x130) + 0x58);
  return;
}




/* Unwind@1809ee2b0 @ 0x1809ee2b0 */

void Unwind_1809ee2b0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x60);
  return;
}




/* Unwind@1809ee2c0 @ 0x1809ee2c0 */

void Unwind_1809ee2c0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809ee2d0 @ 0x1809ee2d0 */

void Unwind_1809ee2d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x80);
  return;
}




/* Unwind@1809ee2e0 @ 0x1809ee2e0 */

void Unwind_1809ee2e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x88);
  return;
}




/* Unwind@1809ee2f0 @ 0x1809ee2f0 */

void Unwind_1809ee2f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb8);
  return;
}




/* Unwind@1809ee300 @ 0x1809ee300 */

void Unwind_1809ee300(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x160));
  return;
}




/* Unwind@1809ee310 @ 0x1809ee310 */

void Unwind_1809ee310(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x110);
  return;
}




/* Unwind@1809ee320 @ 0x1809ee320 */

void Unwind_1809ee320(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x148);
  return;
}




/* Unwind@1809ee330 @ 0x1809ee330 */

void Unwind_1809ee330(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1b8);
  return;
}




/* Unwind@1809ee340 @ 0x1809ee340 */

void Unwind_1809ee340(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1f0);
  return;
}




/* Unwind@1809ee350 @ 0x1809ee350 */

void Unwind_1809ee350(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x228);
  return;
}




/* Unwind@1809ee360 @ 0x1809ee360 */

void Unwind_1809ee360(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x1f0);
  return;
}




/* Unwind@1809ee370 @ 0x1809ee370 */

void Unwind_1809ee370(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}



