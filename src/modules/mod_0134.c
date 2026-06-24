/* Module 134: address range 0x1809f5d70 .. 0x1809f75c0 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@1809f5d70 @ 0x1809f5d70 */

void Unwind_1809f5d70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1330);
  return;
}




/* Unwind@1809f5d90 @ 0x1809f5d90 */

void Unwind_1809f5d90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x13c8);
  return;
}




/* Unwind@1809f5db0 @ 0x1809f5db0 */

void Unwind_1809f5db0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1460);
  return;
}




/* Unwind@1809f5dd0 @ 0x1809f5dd0 */

void Unwind_1809f5dd0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x14f8);
  return;
}




/* Unwind@1809f5df0 @ 0x1809f5df0 */

void Unwind_1809f5df0(undefined8 param_1,longlong param_2)

{
  task_vector_destruct_all(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f5e00 @ 0x1809f5e00 */

void Unwind_1809f5e00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809f5e30 @ 0x1809f5e30 */

void Unwind_1809f5e30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809f5e60 @ 0x1809f5e60 */

void Unwind_1809f5e60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 200));
  }
  return;
}




/* Unwind@1809f5e90 @ 0x1809f5e90 */

void Unwind_1809f5e90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x88));
  }
  return;
}




/* Unwind@1809f5ec0 @ 0x1809f5ec0 */

void Unwind_1809f5ec0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0x58);
  return;
}




/* Unwind@1809f5ed0 @ 0x1809f5ed0 */

void Unwind_1809f5ed0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0xb0);
  return;
}




/* Unwind@1809f5ef0 @ 0x1809f5ef0 */

void Unwind_1809f5ef0(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x80) + 0x20);
  return;
}




/* Unwind@1809f5f00 @ 0x1809f5f00 */

void Unwind_1809f5f00(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x40);
  return;
}




/* Unwind@1809f5f10 @ 0x1809f5f10 */

void Unwind_1809f5f10(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0xe0);
  return;
}




/* Unwind@1809f5f30 @ 0x1809f5f30 */

void Unwind_1809f5f30(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x80) + 0x178);
  return;
}




/* Unwind@1809f5f50 @ 0x1809f5f50 */

void Unwind_1809f5f50(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x80) + 0x490);
  return;
}




/* Unwind@1809f5f70 @ 0x1809f5f70 */

void Unwind_1809f5f70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0xf88);
  return;
}




/* Unwind@1809f5f90 @ 0x1809f5f90 */

void Unwind_1809f5f90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1020);
  return;
}




/* Unwind@1809f5fb0 @ 0x1809f5fb0 */

void Unwind_1809f5fb0(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x80) + 0x10b8);
  return;
}




/* Unwind@1809f5fd0 @ 0x1809f5fd0 */

void Unwind_1809f5fd0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0x10d8);
  return;
}




/* Unwind@1809f5ff0 @ 0x1809f5ff0 */

void Unwind_1809f5ff0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1100);
  return;
}




/* Unwind@1809f6010 @ 0x1809f6010 */

void Unwind_1809f6010(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1198);
  return;
}




/* Unwind@1809f6030 @ 0x1809f6030 */

void Unwind_1809f6030(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1230);
  return;
}




/* Unwind@1809f6050 @ 0x1809f6050 */

void Unwind_1809f6050(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x12c8);
  return;
}




/* Unwind@1809f6070 @ 0x1809f6070 */

void Unwind_1809f6070(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1360);
  return;
}




/* Unwind@1809f6090 @ 0x1809f6090 */

void Unwind_1809f6090(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x13f8);
  return;
}




/* Unwind@1809f60b0 @ 0x1809f60b0 */

void Unwind_1809f60b0(undefined8 param_1,longlong param_2)

{
  task_vector_destruct_all(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809f60c0 @ 0x1809f60c0 */

void Unwind_1809f60c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x78);
  }
  return;
}




/* Unwind@1809f60f0 @ 0x1809f60f0 */

void Unwind_1809f60f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    array_delete_all_thunk(*(undefined8 *)(param_2 + 0xa0));
  }
  return;
}




/* Unwind@1809f6120 @ 0x1809f6120 */

void Unwind_1809f6120(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@1809f6130 @ 0x1809f6130 */

void Unwind_1809f6130(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    array_delete_all_thunk(*(undefined8 *)(param_2 + 0x178));
  }
  return;
}




/* Unwind@1809f6160 @ 0x1809f6160 */

void Unwind_1809f6160(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x98);
  return;
}




/* Unwind@1809f6170 @ 0x1809f6170 */

void Unwind_1809f6170(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x178));
  return;
}




/* Unwind@1809f6180 @ 0x1809f6180 */

void Unwind_1809f6180(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x178));
  return;
}




/* Unwind@1809f6190 @ 0x1809f6190 */

void Unwind_1809f6190(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x98);
  return;
}




/* Unwind@1809f61a0 @ 0x1809f61a0 */

void Unwind_1809f61a0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x58);
  return;
}




/* Unwind@1809f61b0 @ 0x1809f61b0 */

void Unwind_1809f61b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    array_delete_all_thunk(*(undefined8 *)(param_2 + 0x68));
  }
  return;
}




/* Unwind@1809f61e0 @ 0x1809f61e0 */

void Unwind_1809f61e0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f61f0 @ 0x1809f61f0 */

void Unwind_1809f61f0(undefined8 param_1,longlong param_2)

{
  FUN_180190dc0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f6200 @ 0x1809f6200 */

void Unwind_1809f6200(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(param_2 + 0x30);
  return;
}




/* Unwind@1809f6210 @ 0x1809f6210 */

void Unwind_1809f6210(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809f6240 @ 0x1809f6240 */

void Unwind_1809f6240(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x118) + 8);
  return;
}




/* Unwind@1809f6250 @ 0x1809f6250 */

void Unwind_1809f6250(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x38);
  return;
}




/* Unwind@1809f6260 @ 0x1809f6260 */

void Unwind_1809f6260(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 2) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809f6290 @ 0x1809f6290 */

void Unwind_1809f6290(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(param_2 + 0x40);
  return;
}




/* Unwind@1809f62a0 @ 0x1809f62a0 */

void Unwind_1809f62a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xb0) + 8);
  return;
}




/* Unwind@1809f62b0 @ 0x1809f62b0 */

void Unwind_1809f62b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x48);
  return;
}




/* Unwind@1809f62c0 @ 0x1809f62c0 */

void Unwind_1809f62c0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xa8);
  return;
}




/* Unwind@1809f62d0 @ 0x1809f62d0 */

void Unwind_1809f62d0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xf8);
  return;
}




/* Unwind@1809f62e0 @ 0x1809f62e0 */

void Unwind_1809f62e0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xa8);
  return;
}




/* Unwind@1809f62f0 @ 0x1809f62f0 */

void Unwind_1809f62f0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xf8);
  return;
}




/* Unwind@1809f6300 @ 0x1809f6300 */

void Unwind_1809f6300(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@1809f6310 @ 0x1809f6310 */

void Unwind_1809f6310(undefined8 param_1,longlong param_2)

{
  FUN_180190cf0(param_2 + 0x90);
  return;
}




/* Unwind@1809f6320 @ 0x1809f6320 */

void Unwind_1809f6320(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@1809f6330 @ 0x1809f6330 */

void Unwind_1809f6330(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x120) + 8);
  return;
}




/* Unwind@1809f6340 @ 0x1809f6340 */

void Unwind_1809f6340(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809f6350 @ 0x1809f6350 */

void Unwind_1809f6350(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x120) + 0xd0);
  return;
}




/* Unwind@1809f6370 @ 0x1809f6370 */

void Unwind_1809f6370(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0xd0);
  return;
}




/* Unwind@1809f6390 @ 0x1809f6390 */

void Unwind_1809f6390(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x40) + 0xa8));
  }
  return;
}




/* Unwind@1809f63c0 @ 0x1809f63c0 */

void Unwind_1809f63c0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809f63cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x40) + 0x10));
  return;
}




/* Unwind@1809f63e0 @ 0x1809f63e0 */

void Unwind_1809f63e0(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f63f0 @ 0x1809f63f0 */

void Unwind_1809f63f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809f6420 @ 0x1809f6420 */

void Unwind_1809f6420(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809f6450 @ 0x1809f6450 */

void Unwind_1809f6450(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@1809f6480 @ 0x1809f6480 */

void Unwind_1809f6480(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* Unwind@1809f64b0 @ 0x1809f64b0 */

void Unwind_1809f64b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* Unwind@1809f64e0 @ 0x1809f64e0 */

void Unwind_1809f64e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* Unwind@1809f6510 @ 0x1809f6510 */

void Unwind_1809f6510(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x30));
  }
  return;
}




/* Unwind@1809f6540 @ 0x1809f6540 */

void Unwind_1809f6540(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@1809f6570 @ 0x1809f6570 */

void Unwind_1809f6570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@1809f65a0 @ 0x1809f65a0 */

void Unwind_1809f65a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@1809f65d0 @ 0x1809f65d0 */

void Unwind_1809f65d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x100));
  }
  return;
}




/* Unwind@1809f6600 @ 0x1809f6600 */

void Unwind_1809f6600(undefined8 param_1,longlong param_2)

{
  FUN_180203ae0(param_2 + 0x28);
  return;
}




/* Unwind@1809f6610 @ 0x1809f6610 */

void Unwind_1809f6610(undefined8 param_1,longlong param_2)

{
  FUN_180203ae0(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809f6620 @ 0x1809f6620 */

void Unwind_1809f6620(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x110));
  return;
}




/* Unwind@1809f6630 @ 0x1809f6630 */

void Unwind_1809f6630(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x30);
  return;
}




/* Unwind@1809f6640 @ 0x1809f6640 */

void Unwind_1809f6640(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x110));
  return;
}




/* Unwind@1809f6650 @ 0x1809f6650 */

void Unwind_1809f6650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}




/* Unwind@1809f6680 @ 0x1809f6680 */

void Unwind_1809f6680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}




/* Unwind@1809f66b0 @ 0x1809f66b0 */

void Unwind_1809f66b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}




/* Unwind@1809f66e0 @ 0x1809f66e0 */

void Unwind_1809f66e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x50));
  }
  return;
}




/* Unwind@1809f6710 @ 0x1809f6710 */

void Unwind_1809f6710(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809f6720 @ 0x1809f6720 */

void Unwind_1809f6720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@1809f6750 @ 0x1809f6750 */

void Unwind_1809f6750(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@1809f6780 @ 0x1809f6780 */

void Unwind_1809f6780(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@1809f6790 @ 0x1809f6790 */

void Unwind_1809f6790(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x40);
  return;
}




/* Unwind@1809f67a0 @ 0x1809f67a0 */

void Unwind_1809f67a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0xe0);
  return;
}




/* Unwind@1809f67c0 @ 0x1809f67c0 */

void Unwind_1809f67c0(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x50) + 0x178);
  return;
}




/* Unwind@1809f67e0 @ 0x1809f67e0 */

void Unwind_1809f67e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x198),0x98,5,rgl_string_base_dtor);
  return;
}




/* Unwind@1809f6820 @ 0x1809f6820 */

void Unwind_1809f6820(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x50) + 0x490);
  return;
}




/* Unwind@1809f6840 @ 0x1809f6840 */

void Unwind_1809f6840(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0x4b0),0x58,0x10,rgl_string_base_dtor);
  return;
}




/* Unwind@1809f6880 @ 0x1809f6880 */

void Unwind_1809f6880(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x50) + 0xa30),0x98,9,rgl_string_base_dtor);
  return;
}




/* Unwind@1809f68c0 @ 0x1809f68c0 */

void Unwind_1809f68c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0xf88);
  return;
}




/* Unwind@1809f68e0 @ 0x1809f68e0 */

void Unwind_1809f68e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x1020);
  return;
}




/* Unwind@1809f6900 @ 0x1809f6900 */

void Unwind_1809f6900(undefined8 param_1,longlong param_2)

{
  simple_task_destruct_thunk(*(longlong *)(param_2 + 0x50) + 0x10b8);
  return;
}




/* Unwind@1809f6920 @ 0x1809f6920 */

void Unwind_1809f6920(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x10d8);
  return;
}




/* Unwind@1809f6940 @ 0x1809f6940 */

void Unwind_1809f6940(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x1100);
  return;
}




/* Unwind@1809f6960 @ 0x1809f6960 */

void Unwind_1809f6960(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x1198);
  return;
}




/* Unwind@1809f6980 @ 0x1809f6980 */

void Unwind_1809f6980(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x1230);
  return;
}




/* Unwind@1809f69a0 @ 0x1809f69a0 */

void Unwind_1809f69a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x12c8);
  return;
}




/* Unwind@1809f69c0 @ 0x1809f69c0 */

void Unwind_1809f69c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x1360);
  return;
}




/* Unwind@1809f69e0 @ 0x1809f69e0 */

void Unwind_1809f69e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x50) + 0x13f8);
  return;
}




/* Unwind@1809f6a00 @ 0x1809f6a00 */

void Unwind_1809f6a00(undefined8 param_1,longlong param_2)

{
  task_vector_destruct_all(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f6a10 @ 0x1809f6a10 */

void Unwind_1809f6a10(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x40);
  return;
}




/* Unwind@1809f6a20 @ 0x1809f6a20 */

void Unwind_1809f6a20(undefined8 param_1,longlong param_2)

{
  worker_thread_scalar_destruct(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f6a30 @ 0x1809f6a30 */

void Unwind_1809f6a30(undefined8 param_1,longlong param_2)

{
  concurrent_task_base_finalize(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809f6a40 @ 0x1809f6a40 */

void Unwind_1809f6a40(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f6a50 @ 0x1809f6a50 */

void Unwind_1809f6a50(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f6a60 @ 0x1809f6a60 */

void Unwind_1809f6a60(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f6a70 @ 0x1809f6a70 */

void Unwind_1809f6a70(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f6a80 @ 0x1809f6a80 */

void Unwind_1809f6a80(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f6a90 @ 0x1809f6a90 */

void Unwind_1809f6a90(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@1809f6aa0 @ 0x1809f6aa0 */

void Unwind_1809f6aa0(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f6ab0 @ 0x1809f6ab0 */

void Unwind_1809f6ab0(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f6ac0 @ 0x1809f6ac0 */

void Unwind_1809f6ac0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809f6ad0 @ 0x1809f6ad0 */

void Unwind_1809f6ad0(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f6ae0 @ 0x1809f6ae0 */

void Unwind_1809f6ae0(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f6af0 @ 0x1809f6af0 */

void Unwind_1809f6af0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@1809f6b00 @ 0x1809f6b00 */

void Unwind_1809f6b00(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809f6b10 @ 0x1809f6b10 */

void Unwind_1809f6b10(undefined8 param_1,longlong param_2)

{
  worker_thread_scalar_destruct(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f6b20 @ 0x1809f6b20 */

void Unwind_1809f6b20(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f6b30 @ 0x1809f6b30 */

void Unwind_1809f6b30(undefined8 param_1,longlong param_2)

{
  async_io_request_destruct(param_2 + 0x40);
  return;
}




/* Unwind@1809f6b40 @ 0x1809f6b40 */

void Unwind_1809f6b40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x188);
  return;
}




/* Unwind@1809f6b60 @ 0x1809f6b60 */

void Unwind_1809f6b60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x1a8);
  return;
}




/* Unwind@1809f6b80 @ 0x1809f6b80 */

void Unwind_1809f6b80(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@1809f6b90 @ 0x1809f6b90 */

void Unwind_1809f6b90(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x50) + 0x30);
  return;
}




/* Unwind@1809f6ba0 @ 0x1809f6ba0 */

void Unwind_1809f6ba0(undefined8 param_1,longlong param_2)

{
  FUN_180737e40(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@1809f6bb0 @ 0x1809f6bb0 */

void Unwind_1809f6bb0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x48) + 0x30);
  return;
}




/* Unwind@1809f6bc0 @ 0x1809f6bc0 */

void Unwind_1809f6bc0(undefined8 param_1,longlong param_2)

{
  FUN_18019ddc0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f6bd0 @ 0x1809f6bd0 */

void Unwind_1809f6bd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x60) + 0x28),8,3,smart_ptr_destroy);
  return;
}




/* Unwind@1809f6c00 @ 0x1809f6c00 */

void Unwind_1809f6c00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x60);
  return;
}




/* Unwind@1809f6c10 @ 0x1809f6c10 */

void Unwind_1809f6c10(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x58);
  return;
}




/* Unwind@1809f6c20 @ 0x1809f6c20 */

void Unwind_1809f6c20(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x80);
  return;
}




/* Unwind@1809f6c30 @ 0x1809f6c30 */

void Unwind_1809f6c30(undefined8 param_1,longlong param_2)

{
  FUN_18019dd50(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809f6c40 @ 0x1809f6c40 */

void Unwind_1809f6c40(undefined8 param_1,longlong param_2)

{
  FUN_18019dd30(*(longlong *)(param_2 + 0x60) + 0x88);
  return;
}




/* Unwind@1809f6c60 @ 0x1809f6c60 */

void Unwind_1809f6c60(undefined8 param_1,longlong param_2)

{
  FUN_18019dcc0(*(longlong *)(param_2 + 0x60) + 0x90);
  return;
}




/* Unwind@1809f6c80 @ 0x1809f6c80 */

void Unwind_1809f6c80(undefined8 param_1,longlong param_2)

{
  FUN_18019dbf0(*(longlong *)(param_2 + 0x60) + 0x98);
  return;
}




/* Unwind@1809f6ca0 @ 0x1809f6ca0 */

void Unwind_1809f6ca0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x60) + 0x100);
  return;
}




/* Unwind@1809f6cc0 @ 0x1809f6cc0 */

void Unwind_1809f6cc0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x150);
  return;
}




/* Unwind@1809f6ce0 @ 0x1809f6ce0 */

void Unwind_1809f6ce0(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x180);
  return;
}




/* Unwind@1809f6d00 @ 0x1809f6d00 */

void Unwind_1809f6d00(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x60) + 0x1b0);
  return;
}




/* Unwind@1809f6d20 @ 0x1809f6d20 */

void Unwind_1809f6d20(undefined8 param_1,longlong param_2)

{
  tree_map_clear(*(longlong *)(param_2 + 0x60) + 0x1f8);
  return;
}




/* Unwind@1809f6d40 @ 0x1809f6d40 */

void Unwind_1809f6d40(undefined8 param_1,longlong param_2)

{
  FUN_18019db80(*(longlong *)(param_2 + 0x60) + 0x228);
  return;
}




/* Unwind@1809f6d60 @ 0x1809f6d60 */

void Unwind_1809f6d60(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x30) + 8);
  return;
}




/* Unwind@1809f6d70 @ 0x1809f6d70 */

void Unwind_1809f6d70(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x30) + 0x58);
  return;
}




/* Unwind@1809f6d80 @ 0x1809f6d80 */

void Unwind_1809f6d80(undefined8 param_1,longlong param_2)

{
  FUN_18019dd20(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f6d90 @ 0x1809f6d90 */

void Unwind_1809f6d90(undefined8 param_1,longlong param_2)

{
  FUN_18019dcb0(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809f6da0 @ 0x1809f6da0 */

void Unwind_1809f6da0(undefined8 param_1,longlong param_2)

{
  FUN_18019dbc0(*(longlong *)(param_2 + 0x28) + 8);
  return;
}




/* Unwind@1809f6db0 @ 0x1809f6db0 */

void Unwind_1809f6db0(undefined8 param_1,longlong param_2)

{
  tree_map_clear_2(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f6dc0 @ 0x1809f6dc0 */

void Unwind_1809f6dc0(undefined8 param_1,longlong param_2)

{
  tree_map_clear_3(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f6dd0 @ 0x1809f6dd0 */

void Unwind_1809f6dd0(undefined8 param_1,longlong param_2)

{
  FUN_18019da80(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f6de0 @ 0x1809f6de0 */

void Unwind_1809f6de0(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809f6df0 @ 0x1809f6df0 */

void Unwind_1809f6df0(undefined8 param_1,longlong param_2)

{
  FUN_18019ddc0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f6e00 @ 0x1809f6e00 */

void Unwind_1809f6e00(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f6e10 @ 0x1809f6e10 */

void Unwind_1809f6e10(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@1809f6e20 @ 0x1809f6e20 */

void Unwind_1809f6e20(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f6e30 @ 0x1809f6e30 */

void Unwind_1809f6e30(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f6e40 @ 0x1809f6e40 */

void Unwind_1809f6e40(undefined8 param_1,longlong param_2)

{
  FUN_18019dd20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f6e50 @ 0x1809f6e50 */

void Unwind_1809f6e50(undefined8 param_1,longlong param_2)

{
  FUN_18019dbc0(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f6e60 @ 0x1809f6e60 */

void Unwind_1809f6e60(undefined8 param_1,longlong param_2)

{
  FUN_18019da80(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f6e70 @ 0x1809f6e70 */

void Unwind_1809f6e70(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@1809f6e80 @ 0x1809f6e80 */

void Unwind_1809f6e80(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f6e90 @ 0x1809f6e90 */

void Unwind_1809f6e90(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f6ea0 @ 0x1809f6ea0 */

void Unwind_1809f6ea0(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(param_2 + 0x58);
  return;
}




/* Unwind@1809f6eb0 @ 0x1809f6eb0 */

void Unwind_1809f6eb0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x68);
  return;
}




/* Unwind@1809f6ec0 @ 0x1809f6ec0 */

void Unwind_1809f6ec0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@1809f6ed0 @ 0x1809f6ed0 */

void Unwind_1809f6ed0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xa0) + 8);
  return;
}




/* Unwind@1809f6ee0 @ 0x1809f6ee0 */

void Unwind_1809f6ee0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xa0) + 0x28);
  return;
}




/* Unwind@1809f6ef0 @ 0x1809f6ef0 */

void Unwind_1809f6ef0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xa0) + 0x78);
  return;
}




/* Unwind@1809f6f00 @ 0x1809f6f00 */

void Unwind_1809f6f00(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0xa0) + 0x150);
  return;
}




/* Unwind@1809f6f20 @ 0x1809f6f20 */

void Unwind_1809f6f20(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(*(longlong *)(param_2 + 0xa0) + 0x180);
  return;
}




/* Unwind@1809f6f40 @ 0x1809f6f40 */

void Unwind_1809f6f40(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f6f50 @ 0x1809f6f50 */

void Unwind_1809f6f50(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@1809f6f60 @ 0x1809f6f60 */

void Unwind_1809f6f60(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809f6f70 @ 0x1809f6f70 */

void Unwind_1809f6f70(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(*(undefined8 *)(param_2 + 0xb0));
  return;
}




/* Unwind@1809f6f80 @ 0x1809f6f80 */

void Unwind_1809f6f80(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809f6f90 @ 0x1809f6f90 */

void Unwind_1809f6f90(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@1809f6fa0 @ 0x1809f6fa0 */

void Unwind_1809f6fa0(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_3(param_2 + 0xa8);
  return;
}




/* Unwind@1809f6fb0 @ 0x1809f6fb0 */

void Unwind_1809f6fb0(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_2(param_2 + 0xa8);
  return;
}




/* Unwind@1809f6fc0 @ 0x1809f6fc0 */

void Unwind_1809f6fc0(undefined8 param_1,longlong param_2)

{
  string_list_member_destructor_1(param_2 + 0xa8);
  return;
}




/* Unwind@1809f6fd0 @ 0x1809f6fd0 */

void Unwind_1809f6fd0(undefined8 param_1,longlong param_2)

{
  FUN_18019ab90(param_2 + 0x30);
  return;
}




/* Unwind@1809f6fe0 @ 0x1809f6fe0 */

void Unwind_1809f6fe0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x40);
  return;
}




/* Unwind@1809f6ff0 @ 0x1809f6ff0 */

void Unwind_1809f6ff0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f7000 @ 0x1809f7000 */

void Unwind_1809f7000(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@1809f7010 @ 0x1809f7010 */

void Unwind_1809f7010(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@1809f7020 @ 0x1809f7020 */

void Unwind_1809f7020(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7030 @ 0x1809f7030 */

void Unwind_1809f7030(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7040 @ 0x1809f7040 */

void Unwind_1809f7040(undefined8 param_1,longlong param_2)

{
  FUN_18019db20(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f7050 @ 0x1809f7050 */

void Unwind_1809f7050(undefined8 param_1,longlong param_2)

{
  FUN_18019db00(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@1809f7060 @ 0x1809f7060 */

void Unwind_1809f7060(undefined8 param_1,longlong param_2)

{
  FUN_18019dcb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7070 @ 0x1809f7070 */

void Unwind_1809f7070(undefined8 param_1,longlong param_2)

{
  FUN_18019dcb0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f7080 @ 0x1809f7080 */

void Unwind_1809f7080(undefined8 param_1,longlong param_2)

{
  FUN_18019dd20(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@1809f7090 @ 0x1809f7090 */

void Unwind_1809f7090(undefined8 param_1,longlong param_2)

{
  FUN_18019de20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f70a0 @ 0x1809f70a0 */

void Unwind_1809f70a0(undefined8 param_1,longlong param_2)

{
  FUN_18019ef70(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f70b0 @ 0x1809f70b0 */

void Unwind_1809f70b0(undefined8 param_1,longlong param_2)

{
  FUN_18019ef90(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f70c0 @ 0x1809f70c0 */

void Unwind_1809f70c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x100);
  }
  return;
}




/* Unwind@1809f70f0 @ 0x1809f70f0 */

void Unwind_1809f70f0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x60);
  return;
}




/* Unwind@1809f7100 @ 0x1809f7100 */

void Unwind_1809f7100(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x60);
  return;
}




/* Unwind@1809f7110 @ 0x1809f7110 */

void Unwind_1809f7110(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    ref_pointer_destructor(param_2 + 0x50);
  }
  return;
}




/* Unwind@1809f7140 @ 0x1809f7140 */

void Unwind_1809f7140(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x58);
  return;
}




/* Unwind@1809f7150 @ 0x1809f7150 */

void Unwind_1809f7150(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf8) + 8);
  return;
}




/* Unwind@1809f7160 @ 0x1809f7160 */

void Unwind_1809f7160(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xf8) + 0x20);
  return;
}




/* Unwind@1809f7170 @ 0x1809f7170 */

void Unwind_1809f7170(undefined8 param_1,longlong param_2)

{
  FUN_18019e550(param_2 + 0x40);
  return;
}




/* Unwind@1809f7180 @ 0x1809f7180 */

void Unwind_1809f7180(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0x48);
  return;
}




/* Unwind@1809f7190 @ 0x1809f7190 */

void Unwind_1809f7190(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x68);
  return;
}




/* Unwind@1809f71a0 @ 0x1809f71a0 */

void Unwind_1809f71a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x88);
  return;
}




/* Unwind@1809f71b0 @ 0x1809f71b0 */

void Unwind_1809f71b0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@1809f71c0 @ 0x1809f71c0 */

void Unwind_1809f71c0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@1809f71d0 @ 0x1809f71d0 */

void Unwind_1809f71d0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@1809f71e0 @ 0x1809f71e0 */

void Unwind_1809f71e0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809f71f0 @ 0x1809f71f0 */

void Unwind_1809f71f0(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809f7200 @ 0x1809f7200 */

void Unwind_1809f7200(undefined8 param_1,longlong param_2)

{
  FUN_18019e550(param_2 + 0xa0);
  return;
}




/* Unwind@1809f7210 @ 0x1809f7210 */

void Unwind_1809f7210(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x50);
  return;
}




/* Unwind@1809f7220 @ 0x1809f7220 */

void Unwind_1809f7220(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0xa8);
  return;
}




/* Unwind@1809f7230 @ 0x1809f7230 */

void Unwind_1809f7230(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 200);
  return;
}




/* Unwind@1809f7240 @ 0x1809f7240 */

void Unwind_1809f7240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xe8);
  return;
}




/* Unwind@1809f7250 @ 0x1809f7250 */

void Unwind_1809f7250(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x118));
  return;
}




/* Unwind@1809f7260 @ 0x1809f7260 */

void Unwind_1809f7260(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x118));
  return;
}




/* Unwind@1809f7270 @ 0x1809f7270 */

void Unwind_1809f7270(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809f7280 @ 0x1809f7280 */

void Unwind_1809f7280(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x120));
  return;
}




/* Unwind@1809f7290 @ 0x1809f7290 */

void Unwind_1809f7290(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@1809f72a0 @ 0x1809f72a0 */

void Unwind_1809f72a0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x128));
  return;
}




/* Unwind@1809f72b0 @ 0x1809f72b0 */

void Unwind_1809f72b0(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x60);
  return;
}




/* Unwind@1809f72c0 @ 0x1809f72c0 */

void Unwind_1809f72c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 400);
  return;
}




/* Unwind@1809f72d0 @ 0x1809f72d0 */

void Unwind_1809f72d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x198);
  return;
}




/* Unwind@1809f72e0 @ 0x1809f72e0 */

void Unwind_1809f72e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1a0);
  return;
}




/* Unwind@1809f72f0 @ 0x1809f72f0 */

void Unwind_1809f72f0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809f7300 @ 0x1809f7300 */

void Unwind_1809f7300(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809f7310 @ 0x1809f7310 */

void Unwind_1809f7310(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809f7320 @ 0x1809f7320 */

void Unwind_1809f7320(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 400) + 0x20);
  return;
}




/* Unwind@1809f7330 @ 0x1809f7330 */

void Unwind_1809f7330(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x198) + 8);
  return;
}




/* Unwind@1809f7340 @ 0x1809f7340 */

void Unwind_1809f7340(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 400) + 0x20);
  return;
}




/* Unwind@1809f7350 @ 0x1809f7350 */

void Unwind_1809f7350(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x20) + 8);
  return;
}




/* Unwind@1809f7360 @ 0x1809f7360 */

void Unwind_1809f7360(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@1809f7370 @ 0x1809f7370 */

void Unwind_1809f7370(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@1809f7380 @ 0x1809f7380 */

void Unwind_1809f7380(undefined8 param_1,longlong param_2)

{
  FUN_1803c8890(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@1809f7390 @ 0x1809f7390 */

void Unwind_1809f7390(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180049f00(param_2 + 0xa0);
  }
  return;
}




/* Unwind@1809f73c0 @ 0x1809f73c0 */

void Unwind_1809f73c0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4c0);
  return;
}




/* Unwind@1809f73d0 @ 0x1809f73d0 */

void Unwind_1809f73d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x520);
  return;
}




/* Unwind@1809f73e0 @ 0x1809f73e0 */

void Unwind_1809f73e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7410 @ 0x1809f7410 */

void Unwind_1809f7410(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7440 @ 0x1809f7440 */

void Unwind_1809f7440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7470 @ 0x1809f7470 */

void Unwind_1809f7470(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f74a0 @ 0x1809f74a0 */

void Unwind_1809f74a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f74d0 @ 0x1809f74d0 */

void Unwind_1809f74d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x20) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffdf;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7500 @ 0x1809f7500 */

void Unwind_1809f7500(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x40) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffbf;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7530 @ 0x1809f7530 */

void Unwind_1809f7530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x80) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffff7f;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7560 @ 0x1809f7560 */

void Unwind_1809f7560(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x100) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffeff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f7590 @ 0x1809f7590 */

void Unwind_1809f7590(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x200) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffdff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}




/* Unwind@1809f75c0 @ 0x1809f75c0 */

void Unwind_1809f75c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x400) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffbff;
    FUN_180049f00(param_2 + 0x40);
  }
  return;
}



