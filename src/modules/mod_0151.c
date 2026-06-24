/* Module 151: address range 0x180a0dab0 .. 0x180a0ee10 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a0dab0 @ 0x180a0dab0 */

void Unwind_180a0dab0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x10) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffef;
    FUN_180288210(param_2 + 0x1d0);
  }
  return;
}




/* Unwind@180a0dae0 @ 0x180a0dae0 */

void Unwind_180a0dae0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffdf;
    FUN_180288210(param_2 + 0x1f8);
  }
  return;
}




/* Unwind@180a0db10 @ 0x180a0db10 */

void Unwind_180a0db10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x40) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffbf;
    FUN_180288210(param_2 + 0x220);
  }
  return;
}




/* Unwind@180a0db40 @ 0x180a0db40 */

void Unwind_180a0db40(undefined8 param_1,longlong param_2)

{
  FUN_1803834b0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0db50 @ 0x180a0db50 */

void Unwind_180a0db50(undefined8 param_1,longlong param_2)

{
  FUN_180389730(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0db60 @ 0x180a0db60 */

void Unwind_180a0db60(undefined8 param_1,longlong param_2)

{
  FUN_180389750(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0db70 @ 0x180a0db70 */

void Unwind_180a0db70(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0xd0);
  return;
}




/* Unwind@180a0db80 @ 0x180a0db80 */

void Unwind_180a0db80(undefined8 param_1,longlong param_2)

{
  FUN_1801f2820(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@180a0db90 @ 0x180a0db90 */

void Unwind_180a0db90(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0xb0);
  return;
}




/* Unwind@180a0dba0 @ 0x180a0dba0 */

void Unwind_180a0dba0(undefined8 param_1,longlong param_2)

{
  FUN_1801f2820(*(undefined8 *)(param_2 + 0x100));
  return;
}




/* Unwind@180a0dbb0 @ 0x180a0dbb0 */

void Unwind_180a0dbb0(undefined8 param_1,longlong param_2)

{
  FUN_1801f2820(*(undefined8 *)(param_2 + 0x1e0));
  return;
}




/* Unwind@180a0dbc0 @ 0x180a0dbc0 */

void Unwind_180a0dbc0(undefined8 param_1,longlong param_2)

{
  FUN_180389240(param_2 + 0x28);
  return;
}




/* Unwind@180a0dbd0 @ 0x180a0dbd0 */

void Unwind_180a0dbd0(undefined8 param_1,longlong param_2)

{
  string_member_assign_op(param_2 + 0x38);
  return;
}




/* Unwind@180a0dbe0 @ 0x180a0dbe0 */

void Unwind_180a0dbe0(undefined8 param_1,longlong param_2)

{
  profile_string_vector_destroy(param_2 + 0x90);
  return;
}




/* Unwind@180a0dbf0 @ 0x180a0dbf0 */

void Unwind_180a0dbf0(undefined8 param_1,longlong param_2)

{
  FUN_18004e110(param_2 + 0x38);
  return;
}




/* Unwind@180a0dc00 @ 0x180a0dc00 */

void Unwind_180a0dc00(undefined8 param_1,longlong param_2)

{
  container_destruct_thunk_c9b0(param_2 + 0x38);
  return;
}




/* Unwind@180a0dc10 @ 0x180a0dc10 */

void Unwind_180a0dc10(undefined8 param_1,longlong param_2)

{
  FUN_18004ac30(param_2 + 0x90);
  return;
}




/* Unwind@180a0dc20 @ 0x180a0dc20 */

void Unwind_180a0dc20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    varstring_destroy(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a0dc50 @ 0x180a0dc50 */

void Unwind_180a0dc50(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x108) + 0x20);
  return;
}




/* Unwind@180a0dc60 @ 0x180a0dc60 */

void Unwind_180a0dc60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    varstring_destroy(param_2 + 0x68);
  }
  return;
}




/* Unwind@180a0dc90 @ 0x180a0dc90 */

void Unwind_180a0dc90(undefined8 param_1,longlong param_2)

{
  varstring_destroy(*(longlong *)(param_2 + 0x100) + 0x20);
  return;
}




/* Unwind@180a0dca0 @ 0x180a0dca0 */

void Unwind_180a0dca0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x88);
  return;
}




/* Unwind@180a0dcb0 @ 0x180a0dcb0 */

void Unwind_180a0dcb0(undefined8 param_1,longlong param_2)

{
  FUN_180385600(param_2 + 0x310);
  return;
}




/* Unwind@180a0dcc0 @ 0x180a0dcc0 */

void Unwind_180a0dcc0(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x158);
  return;
}




/* Unwind@180a0dcd0 @ 0x180a0dcd0 */

void Unwind_180a0dcd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x220);
  return;
}




/* Unwind@180a0dce0 @ 0x180a0dce0 */

void Unwind_180a0dce0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x200);
  return;
}




/* Unwind@180a0dcf0 @ 0x180a0dcf0 */

void Unwind_180a0dcf0(undefined8 param_1,longlong param_2)

{
  FUN_18038c320(param_2 + 0x130);
  return;
}




/* Unwind@180a0dd00 @ 0x180a0dd00 */

void Unwind_180a0dd00(undefined8 param_1,longlong param_2)

{
  FUN_18038c210(param_2 + 0x550);
  return;
}




/* Unwind@180a0dd10 @ 0x180a0dd10 */

void Unwind_180a0dd10(undefined8 param_1,longlong param_2)

{
  FUN_18038c1e0(param_2 + 0x310);
  return;
}




/* Unwind@180a0dd20 @ 0x180a0dd20 */

void Unwind_180a0dd20(undefined8 param_1,longlong param_2)

{
  FUN_18038c1d0(param_2 + 0x310);
  return;
}




/* Unwind@180a0dd30 @ 0x180a0dd30 */

void Unwind_180a0dd30(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x158);
  return;
}




/* Unwind@180a0dd40 @ 0x180a0dd40 */

void Unwind_180a0dd40(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x220);
  return;
}




/* Unwind@180a0dd50 @ 0x180a0dd50 */

void Unwind_180a0dd50(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x220);
  return;
}




/* Unwind@180a0dd60 @ 0x180a0dd60 */

void Unwind_180a0dd60(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x200);
  return;
}




/* Unwind@180a0dd70 @ 0x180a0dd70 */

void Unwind_180a0dd70(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x200);
  return;
}




/* Unwind@180a0dd80 @ 0x180a0dd80 */

void Unwind_180a0dd80(undefined8 param_1,longlong param_2)

{
  FUN_18038c370(param_2 + 0x130);
  return;
}




/* Unwind@180a0dd90 @ 0x180a0dd90 */

void Unwind_180a0dd90(undefined8 param_1,longlong param_2)

{
  FUN_18038c270(param_2 + 0x550);
  return;
}




/* Unwind@180a0dda0 @ 0x180a0dda0 */

void Unwind_180a0dda0(undefined8 param_1,longlong param_2)

{
  FUN_18038c1e0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0ddb0 @ 0x180a0ddb0 */

void Unwind_180a0ddb0(undefined8 param_1,longlong param_2)

{
  FUN_18038c1d0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0ddc0 @ 0x180a0ddc0 */

void Unwind_180a0ddc0(undefined8 param_1,longlong param_2)

{
  FUN_180385600(param_2 + 0x260);
  return;
}




/* Unwind@180a0ddd0 @ 0x180a0ddd0 */

void Unwind_180a0ddd0(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x178);
  return;
}




/* Unwind@180a0dde0 @ 0x180a0dde0 */

void Unwind_180a0dde0(undefined8 param_1,longlong param_2)

{
  FUN_18038c320(param_2 + 0x150);
  return;
}




/* Unwind@180a0ddf0 @ 0x180a0ddf0 */

void Unwind_180a0ddf0(undefined8 param_1,longlong param_2)

{
  FUN_18038c210(param_2 + 0x12a0);
  return;
}




/* Unwind@180a0de00 @ 0x180a0de00 */

void Unwind_180a0de00(undefined8 param_1,longlong param_2)

{
  FUN_18038c1e0(param_2 + 0x260);
  return;
}




/* Unwind@180a0de10 @ 0x180a0de10 */

void Unwind_180a0de10(undefined8 param_1,longlong param_2)

{
  FUN_18038c1d0(param_2 + 0x260);
  return;
}




/* Unwind@180a0de20 @ 0x180a0de20 */

void Unwind_180a0de20(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x178);
  return;
}




/* Unwind@180a0de30 @ 0x180a0de30 */

void Unwind_180a0de30(undefined8 param_1,longlong param_2)

{
  FUN_18038c370(param_2 + 0x150);
  return;
}




/* Unwind@180a0de40 @ 0x180a0de40 */

void Unwind_180a0de40(undefined8 param_1,longlong param_2)

{
  FUN_18038c270(param_2 + 0x12a0);
  return;
}




/* Unwind@180a0de50 @ 0x180a0de50 */

void Unwind_180a0de50(undefined8 param_1,longlong param_2)

{
  FUN_180385600(param_2 + 0x160);
  return;
}




/* Unwind@180a0de60 @ 0x180a0de60 */

void Unwind_180a0de60(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x80);
  return;
}




/* Unwind@180a0de70 @ 0x180a0de70 */

void Unwind_180a0de70(undefined8 param_1,longlong param_2)

{
  FUN_18038c1e0(param_2 + 0x160);
  return;
}




/* Unwind@180a0de80 @ 0x180a0de80 */

void Unwind_180a0de80(undefined8 param_1,longlong param_2)

{
  FUN_18038c1d0(param_2 + 0x160);
  return;
}




/* Unwind@180a0de90 @ 0x180a0de90 */

void Unwind_180a0de90(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x80);
  return;
}




/* Unwind@180a0dea0 @ 0x180a0dea0 */

void Unwind_180a0dea0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x58);
  return;
}




/* Unwind@180a0deb0 @ 0x180a0deb0 */

void Unwind_180a0deb0(undefined8 param_1,longlong param_2)

{
  FUN_18038c120(param_2 + 0xa0);
  return;
}




/* Unwind@180a0dec0 @ 0x180a0dec0 */

void Unwind_180a0dec0(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(param_2 + 0xa0);
  return;
}




/* Unwind@180a0ded0 @ 0x180a0ded0 */

void Unwind_180a0ded0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x78);
  return;
}




/* Unwind@180a0dee0 @ 0x180a0dee0 */

void Unwind_180a0dee0(undefined8 param_1,longlong param_2)

{
  FUN_18038c120(param_2 + 0xc0);
  return;
}




/* Unwind@180a0def0 @ 0x180a0def0 */

void Unwind_180a0def0(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0xa8);
  return;
}




/* Unwind@180a0df00 @ 0x180a0df00 */

void Unwind_180a0df00(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(param_2 + 0xc0);
  return;
}




/* Unwind@180a0df10 @ 0x180a0df10 */

void Unwind_180a0df10(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0xa8);
  return;
}




/* Unwind@180a0df20 @ 0x180a0df20 */

void Unwind_180a0df20(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0xc0);
  return;
}




/* Unwind@180a0df30 @ 0x180a0df30 */

void Unwind_180a0df30(undefined8 param_1,longlong param_2)

{
  FUN_18038c120(param_2 + 0xe0);
  return;
}




/* Unwind@180a0df40 @ 0x180a0df40 */

void Unwind_180a0df40(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0xc0);
  return;
}




/* Unwind@180a0df50 @ 0x180a0df50 */

void Unwind_180a0df50(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(param_2 + 0xe0);
  return;
}




/* Unwind@180a0df60 @ 0x180a0df60 */

void Unwind_180a0df60(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x90);
  return;
}




/* Unwind@180a0df70 @ 0x180a0df70 */

void Unwind_180a0df70(undefined8 param_1,longlong param_2)

{
  FUN_18038c120(param_2 + 0xb0);
  return;
}




/* Unwind@180a0df80 @ 0x180a0df80 */

void Unwind_180a0df80(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x110);
  return;
}




/* Unwind@180a0df90 @ 0x180a0df90 */

void Unwind_180a0df90(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(param_2 + 0xb0);
  return;
}




/* Unwind@180a0dfa0 @ 0x180a0dfa0 */

void Unwind_180a0dfa0(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x110);
  return;
}




/* Unwind@180a0dfb0 @ 0x180a0dfb0 */

void Unwind_180a0dfb0(undefined8 param_1,longlong param_2)

{
  FUN_18038c060(param_2 + 0xe0);
  return;
}




/* Unwind@180a0dfc0 @ 0x180a0dfc0 */

void Unwind_180a0dfc0(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x140);
  return;
}




/* Unwind@180a0dfd0 @ 0x180a0dfd0 */

void Unwind_180a0dfd0(undefined8 param_1,longlong param_2)

{
  FUN_18038c050(param_2 + 0xe0);
  return;
}




/* Unwind@180a0dfe0 @ 0x180a0dfe0 */

void Unwind_180a0dfe0(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x140);
  return;
}




/* Unwind@180a0dff0 @ 0x180a0dff0 */

void Unwind_180a0dff0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x80);
  return;
}




/* Unwind@180a0e000 @ 0x180a0e000 */

void Unwind_180a0e000(undefined8 param_1,longlong param_2)

{
  FUN_18038c060(param_2 + 0xc0);
  return;
}




/* Unwind@180a0e010 @ 0x180a0e010 */

void Unwind_180a0e010(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x120);
  return;
}




/* Unwind@180a0e020 @ 0x180a0e020 */

void Unwind_180a0e020(undefined8 param_1,longlong param_2)

{
  FUN_18038c050(param_2 + 0xc0);
  return;
}




/* Unwind@180a0e030 @ 0x180a0e030 */

void Unwind_180a0e030(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x120);
  return;
}




/* Unwind@180a0e040 @ 0x180a0e040 */

void Unwind_180a0e040(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x98);
  return;
}




/* Unwind@180a0e050 @ 0x180a0e050 */

void Unwind_180a0e050(undefined8 param_1,longlong param_2)

{
  FUN_18038c060(param_2 + 0x160);
  return;
}




/* Unwind@180a0e060 @ 0x180a0e060 */

void Unwind_180a0e060(undefined8 param_1,longlong param_2)

{
  FUN_18038c840(param_2 + 0x1c0);
  return;
}




/* Unwind@180a0e070 @ 0x180a0e070 */

void Unwind_180a0e070(undefined8 param_1,longlong param_2)

{
  FUN_18038c050(param_2 + 0x160);
  return;
}




/* Unwind@180a0e080 @ 0x180a0e080 */

void Unwind_180a0e080(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(param_2 + 0x1c0);
  return;
}




/* Unwind@180a0e090 @ 0x180a0e090 */

void Unwind_180a0e090(undefined8 param_1,longlong param_2)

{
  FUN_18038bf60(param_2 + 0x78);
  return;
}




/* Unwind@180a0e0a0 @ 0x180a0e0a0 */

void Unwind_180a0e0a0(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x48);
  return;
}




/* Unwind@180a0e0b0 @ 0x180a0e0b0 */

void Unwind_180a0e0b0(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x68);
  return;
}




/* Unwind@180a0e0c0 @ 0x180a0e0c0 */

void Unwind_180a0e0c0(undefined8 param_1,longlong param_2)

{
  FUN_18038d010(param_2 + 0x78);
  return;
}




/* Unwind@180a0e0d0 @ 0x180a0e0d0 */

void Unwind_180a0e0d0(undefined8 param_1,longlong param_2)

{
  lock_guard_release(param_2 + 0x58);
  return;
}




/* Unwind@180a0e0e0 @ 0x180a0e0e0 */

void Unwind_180a0e0e0(undefined8 param_1,longlong param_2)

{
  FUN_18038c1e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e0f0 @ 0x180a0e0f0 */

void Unwind_180a0e0f0(undefined8 param_1,longlong param_2)

{
  FUN_18038c1d0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e100 @ 0x180a0e100 */

void Unwind_180a0e100(undefined8 param_1,longlong param_2)

{
  FUN_180288210(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@180a0e110 @ 0x180a0e110 */

void Unwind_180a0e110(undefined8 param_1,longlong param_2)

{
  FUN_180288210(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@180a0e120 @ 0x180a0e120 */

void Unwind_180a0e120(undefined8 param_1,longlong param_2)

{
  FUN_180288210(param_2 + 0x20);
  return;
}




/* Unwind@180a0e130 @ 0x180a0e130 */

void Unwind_180a0e130(undefined8 param_1,longlong param_2)

{
  FUN_180288210(param_2 + 0x28);
  return;
}




/* Unwind@180a0e140 @ 0x180a0e140 */

void Unwind_180a0e140(undefined8 param_1,longlong param_2)

{
  FUN_180288210(param_2 + 0x30);
  return;
}




/* Unwind@180a0e150 @ 0x180a0e150 */

void Unwind_180a0e150(undefined8 param_1,longlong param_2)

{
  FUN_18038d020(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e160 @ 0x180a0e160 */

void Unwind_180a0e160(undefined8 param_1,longlong param_2)

{
  FUN_18038d010(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e170 @ 0x180a0e170 */

void Unwind_180a0e170(undefined8 param_1,longlong param_2)

{
  FUN_18038d010(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e180 @ 0x180a0e180 */

void Unwind_180a0e180(undefined8 param_1,longlong param_2)

{
  FUN_18038c050(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e190 @ 0x180a0e190 */

void Unwind_180a0e190(undefined8 param_1,longlong param_2)

{
  FUN_18038c050(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e1a0 @ 0x180a0e1a0 */

void Unwind_180a0e1a0(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e1b0 @ 0x180a0e1b0 */

void Unwind_180a0e1b0(undefined8 param_1,longlong param_2)

{
  FUN_18038c110(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e1c0 @ 0x180a0e1c0 */

void Unwind_180a0e1c0(undefined8 param_1,longlong param_2)

{
  FUN_18038c270(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e1d0 @ 0x180a0e1d0 */

void Unwind_180a0e1d0(undefined8 param_1,longlong param_2)

{
  FUN_18038c270(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e1e0 @ 0x180a0e1e0 */

void Unwind_180a0e1e0(undefined8 param_1,longlong param_2)

{
  FUN_18038c370(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e1f0 @ 0x180a0e1f0 */

void Unwind_180a0e1f0(undefined8 param_1,longlong param_2)

{
  FUN_18038c370(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e200 @ 0x180a0e200 */

void Unwind_180a0e200(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e210 @ 0x180a0e210 */

void Unwind_180a0e210(undefined8 param_1,longlong param_2)

{
  FUN_18038c8a0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e220 @ 0x180a0e220 */

void Unwind_180a0e220(undefined8 param_1,longlong param_2)

{
  FUN_18038d310(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e230 @ 0x180a0e230 */

void Unwind_180a0e230(undefined8 param_1,longlong param_2)

{
  FUN_18038d310(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e240 @ 0x180a0e240 */

void Unwind_180a0e240(undefined8 param_1,longlong param_2)

{
  FUN_18038d3a0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0e250 @ 0x180a0e250 */

void Unwind_180a0e250(undefined8 param_1,longlong param_2)

{
  FUN_18038d3a0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e260 @ 0x180a0e260 */

void Unwind_180a0e260(undefined8 param_1,longlong param_2)

{
  FUN_18038d350(*(longlong *)(param_2 + 0x40) + 0x1b0);
  return;
}




/* Unwind@180a0e280 @ 0x180a0e280 */

void Unwind_180a0e280(undefined8 param_1,longlong param_2)

{
  FUN_18038d320(*(longlong *)(param_2 + 0x40) + 0x1c0);
  return;
}




/* Unwind@180a0e2a0 @ 0x180a0e2a0 */

void Unwind_180a0e2a0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x238);
  return;
}




/* Unwind@180a0e2c0 @ 0x180a0e2c0 */

void Unwind_180a0e2c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 600);
  return;
}




/* Unwind@180a0e2e0 @ 0x180a0e2e0 */

void Unwind_180a0e2e0(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x40) + 0x278);
  return;
}




/* Unwind@180a0e300 @ 0x180a0e300 */

void Unwind_180a0e300(undefined8 param_1,longlong param_2)

{
  mutex_condvar_destroy(*(longlong *)(param_2 + 0x40) + 0x318);
  return;
}




/* Unwind@180a0e320 @ 0x180a0e320 */

void Unwind_180a0e320(undefined8 param_1,longlong param_2)

{
  FUN_18038d310(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a0e330 @ 0x180a0e330 */

void Unwind_180a0e330(undefined8 param_1,longlong param_2)

{
  FUN_18038d3a0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a0e340 @ 0x180a0e340 */

void Unwind_180a0e340(undefined8 param_1,longlong param_2)

{
  FUN_18038da60(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e350 @ 0x180a0e350 */

void Unwind_180a0e350(undefined8 param_1,longlong param_2)

{
  FUN_1801f28d0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a0e360 @ 0x180a0e360 */

void Unwind_180a0e360(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x400);
  return;
}




/* Unwind@180a0e370 @ 0x180a0e370 */

void Unwind_180a0e370(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x5f8);
  return;
}




/* Unwind@180a0e380 @ 0x180a0e380 */

void Unwind_180a0e380(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x4e0);
  return;
}




/* Unwind@180a0e390 @ 0x180a0e390 */

void Unwind_180a0e390(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x240);
  return;
}




/* Unwind@180a0e3a0 @ 0x180a0e3a0 */

void Unwind_180a0e3a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x220);
  return;
}




/* Unwind@180a0e3b0 @ 0x180a0e3b0 */

void Unwind_180a0e3b0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 800);
  return;
}




/* Unwind@180a0e3c0 @ 0x180a0e3c0 */

void Unwind_180a0e3c0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x5f8);
  return;
}




/* Unwind@180a0e3d0 @ 0x180a0e3d0 */

void Unwind_180a0e3d0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe0) + 8);
  return;
}




/* Unwind@180a0e3e0 @ 0x180a0e3e0 */

void Unwind_180a0e3e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x4e0);
  return;
}




/* Unwind@180a0e3f0 @ 0x180a0e3f0 */

void Unwind_180a0e3f0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x68) + 0x28);
  return;
}




/* Unwind@180a0e400 @ 0x180a0e400 */

void Unwind_180a0e400(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xd0) + 8);
  return;
}




/* Unwind@180a0e410 @ 0x180a0e410 */

void Unwind_180a0e410(undefined8 param_1,longlong param_2)

{
  FUN_180397950(*(undefined8 *)(param_2 + 0xd0));
  return;
}




/* Unwind@180a0e420 @ 0x180a0e420 */

void Unwind_180a0e420(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 8);
  return;
}




/* Unwind@180a0e430 @ 0x180a0e430 */

void Unwind_180a0e430(undefined8 param_1,longlong param_2)

{
  FUN_180397950(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a0e440 @ 0x180a0e440 */

void Unwind_180a0e440(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x158) + 8);
  return;
}




/* Unwind@180a0e450 @ 0x180a0e450 */

void Unwind_180a0e450(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Unwind@180a0e460 @ 0x180a0e460 */

void Unwind_180a0e460(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0x28);
  return;
}




/* Unwind@180a0e470 @ 0x180a0e470 */

void Unwind_180a0e470(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x230));
  return;
}




/* Unwind@180a0e480 @ 0x180a0e480 */

void Unwind_180a0e480(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x158));
  return;
}




/* Unwind@180a0e490 @ 0x180a0e490 */

void Unwind_180a0e490(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    refcounted_release(param_2 + 0x1f8);
  }
  return;
}




/* Unwind@180a0e4c0 @ 0x180a0e4c0 */

void Unwind_180a0e4c0(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@180a0e4d0 @ 0x180a0e4d0 */

void Unwind_180a0e4d0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0xe8) + 0x28);
  return;
}




/* Unwind@180a0e4e0 @ 0x180a0e4e0 */

void Unwind_180a0e4e0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x208));
  return;
}




/* Unwind@180a0e4f0 @ 0x180a0e4f0 */

void Unwind_180a0e4f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a0e520 @ 0x180a0e520 */

void Unwind_180a0e520(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a0e530 @ 0x180a0e530 */

void Unwind_180a0e530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x98));
  }
  return;
}




/* Unwind@180a0e560 @ 0x180a0e560 */

void Unwind_180a0e560(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0xb0);
  return;
}




/* Unwind@180a0e570 @ 0x180a0e570 */

void Unwind_180a0e570(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x100);
  return;
}




/* Unwind@180a0e580 @ 0x180a0e580 */

void Unwind_180a0e580(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x6c0);
  return;
}




/* Unwind@180a0e590 @ 0x180a0e590 */

void Unwind_180a0e590(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x720);
  return;
}




/* Unwind@180a0e5a0 @ 0x180a0e5a0 */

void Unwind_180a0e5a0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x780);
  return;
}




/* Unwind@180a0e5b0 @ 0x180a0e5b0 */

void Unwind_180a0e5b0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x420);
  return;
}




/* Unwind@180a0e5c0 @ 0x180a0e5c0 */

void Unwind_180a0e5c0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x500);
  return;
}




/* Unwind@180a0e5d0 @ 0x180a0e5d0 */

void Unwind_180a0e5d0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x5e0);
  return;
}




/* Unwind@180a0e5e0 @ 0x180a0e5e0 */

void Unwind_180a0e5e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xd8);
  return;
}




/* Unwind@180a0e5f0 @ 0x180a0e5f0 */

void Unwind_180a0e5f0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x128);
  return;
}




/* Unwind@180a0e600 @ 0x180a0e600 */

void Unwind_180a0e600(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x6c0);
  return;
}




/* Unwind@180a0e610 @ 0x180a0e610 */

void Unwind_180a0e610(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x720);
  return;
}




/* Unwind@180a0e620 @ 0x180a0e620 */

void Unwind_180a0e620(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x780);
  return;
}




/* Unwind@180a0e630 @ 0x180a0e630 */

void Unwind_180a0e630(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x420);
  return;
}




/* Unwind@180a0e640 @ 0x180a0e640 */

void Unwind_180a0e640(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x340);
  return;
}




/* Unwind@180a0e650 @ 0x180a0e650 */

void Unwind_180a0e650(undefined8 param_1,longlong param_2)

{
  FUN_18028cc60(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a0e660 @ 0x180a0e660 */

void Unwind_180a0e660(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x100);
  return;
}




/* Unwind@180a0e680 @ 0x180a0e680 */

void Unwind_180a0e680(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x118);
  return;
}




/* Unwind@180a0e6a0 @ 0x180a0e6a0 */

void Unwind_180a0e6a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x120);
  return;
}




/* Unwind@180a0e6c0 @ 0x180a0e6c0 */

void Unwind_180a0e6c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 8);
  return;
}




/* Unwind@180a0e6d0 @ 0x180a0e6d0 */

void Unwind_180a0e6d0(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x70) + 0x10);
  return;
}




/* Unwind@180a0e6e0 @ 0x180a0e6e0 */

void Unwind_180a0e6e0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x70) + 0x40);
  return;
}




/* Unwind@180a0e6f0 @ 0x180a0e6f0 */

void Unwind_180a0e6f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x70);
  return;
}




/* Unwind@180a0e700 @ 0x180a0e700 */

void Unwind_180a0e700(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1c8);
  return;
}




/* Unwind@180a0e720 @ 0x180a0e720 */

void Unwind_180a0e720(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1d0);
  return;
}




/* Unwind@180a0e740 @ 0x180a0e740 */

void Unwind_180a0e740(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x1d8);
  return;
}




/* Unwind@180a0e760 @ 0x180a0e760 */

void Unwind_180a0e760(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x228);
  return;
}




/* Unwind@180a0e780 @ 0x180a0e780 */

void Unwind_180a0e780(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x230);
  return;
}




/* Unwind@180a0e7a0 @ 0x180a0e7a0 */

void Unwind_180a0e7a0(undefined8 param_1,longlong param_2)

{
  FUN_18019db50(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a0e7b0 @ 0x180a0e7b0 */

void Unwind_180a0e7b0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@180a0e7c0 @ 0x180a0e7c0 */

void Unwind_180a0e7c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1c8);
  return;
}




/* Unwind@180a0e7e0 @ 0x180a0e7e0 */

void Unwind_180a0e7e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1d8);
  return;
}




/* Unwind@180a0e800 @ 0x180a0e800 */

void Unwind_180a0e800(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x228);
  return;
}




/* Unwind@180a0e820 @ 0x180a0e820 */

void Unwind_180a0e820(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x230);
  return;
}




/* Unwind@180a0e840 @ 0x180a0e840 */

void Unwind_180a0e840(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x20) + 200);
  return;
}




/* Unwind@180a0e860 @ 0x180a0e860 */

void Unwind_180a0e860(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x90);
  return;
}




/* Unwind@180a0e870 @ 0x180a0e870 */

void Unwind_180a0e870(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a0e880 @ 0x180a0e880 */

void Unwind_180a0e880(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb0);
  return;
}




/* Unwind@180a0e890 @ 0x180a0e890 */

void Unwind_180a0e890(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xb8);
  return;
}




/* Unwind@180a0e8a0 @ 0x180a0e8a0 */

void Unwind_180a0e8a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xe8);
  return;
}




/* Unwind@180a0e8b0 @ 0x180a0e8b0 */

void Unwind_180a0e8b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@180a0e8c0 @ 0x180a0e8c0 */

void Unwind_180a0e8c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x68) + 0x28);
  return;
}




/* Unwind@180a0e8d0 @ 0x180a0e8d0 */

void Unwind_180a0e8d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x68) + 0x58);
  return;
}




/* Unwind@180a0e8e0 @ 0x180a0e8e0 */

void Unwind_180a0e8e0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x70);
  return;
}




/* Unwind@180a0e8f0 @ 0x180a0e8f0 */

void Unwind_180a0e8f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    refcounted_release(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a0e920 @ 0x180a0e920 */

void Unwind_180a0e920(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(*(longlong *)(param_2 + 0x40) + 200);
  return;
}




/* Unwind@180a0e940 @ 0x180a0e940 */

void Unwind_180a0e940(undefined8 param_1,longlong param_2)

{
  rgl_var_string_pair_destroy(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@180a0e950 @ 0x180a0e950 */

void Unwind_180a0e950(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(*(longlong *)(param_2 + 0x60) + 0x38);
  return;
}




/* Unwind@180a0e960 @ 0x180a0e960 */

void Unwind_180a0e960(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x68),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a0e990 @ 0x180a0e990 */

void Unwind_180a0e990(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/* Unwind@180a0e9b0 @ 0x180a0e9b0 */

void Unwind_180a0e9b0(undefined8 param_1,longlong param_2)

{
  FUN_18039fc40(*(longlong *)(param_2 + 0x40) + 0x90);
  return;
}




/* Unwind@180a0e9d0 @ 0x180a0e9d0 */

void Unwind_180a0e9d0(undefined8 param_1,longlong param_2)

{
  FUN_1803bafb0(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a0e9e0 @ 0x180a0e9e0 */

void Unwind_180a0e9e0(undefined8 param_1,longlong param_2)

{
  FUN_1803bafb0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0e9f0 @ 0x180a0e9f0 */

void Unwind_180a0e9f0(undefined8 param_1,longlong param_2)

{
  FUN_18039fb50(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0ea00 @ 0x180a0ea00 */

void Unwind_180a0ea00(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x108);
  return;
}




/* Unwind@180a0ea20 @ 0x180a0ea20 */

void Unwind_180a0ea20(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x160);
  return;
}




/* Unwind@180a0ea40 @ 0x180a0ea40 */

void Unwind_180a0ea40(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0xf8);
  return;
}




/* Unwind@180a0ea60 @ 0x180a0ea60 */

void Unwind_180a0ea60(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x150);
  return;
}




/* Unwind@180a0ea80 @ 0x180a0ea80 */

void Unwind_180a0ea80(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1a8);
  return;
}




/* Unwind@180a0eaa0 @ 0x180a0eaa0 */

void Unwind_180a0eaa0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x60) + 0x30);
  return;
}




/* Unwind@180a0eab0 @ 0x180a0eab0 */

void Unwind_180a0eab0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x88);
  return;
}




/* Unwind@180a0ead0 @ 0x180a0ead0 */

void Unwind_180a0ead0(undefined8 param_1,longlong param_2)

{
  FUN_1803a02c0(*(longlong *)(param_2 + 0x60) + 0x68);
  return;
}




/* Unwind@180a0eae0 @ 0x180a0eae0 */

void Unwind_180a0eae0(undefined8 param_1,longlong param_2)

{
  FUN_1803bb020(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a0eaf0 @ 0x180a0eaf0 */

void Unwind_180a0eaf0(undefined8 param_1,longlong param_2)

{
  FUN_1803bb020(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a0eb00 @ 0x180a0eb00 */

void Unwind_180a0eb00(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x20) + 0x50);
  return;
}




/* Unwind@180a0eb10 @ 0x180a0eb10 */

void Unwind_180a0eb10(undefined8 param_1,longlong param_2)

{
  FUN_1803a0180(*(longlong *)(param_2 + 0x20) + 0xc0);
  return;
}




/* Unwind@180a0eb30 @ 0x180a0eb30 */

void Unwind_180a0eb30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 0x170);
  return;
}




/* Unwind@180a0eb50 @ 0x180a0eb50 */

void Unwind_180a0eb50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x20) + 400);
  return;
}




/* Unwind@180a0eb70 @ 0x180a0eb70 */

void Unwind_180a0eb70(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x28) + 0x10);
  return;
}




/* Unwind@180a0eb80 @ 0x180a0eb80 */

void Unwind_180a0eb80(undefined8 param_1,longlong param_2)

{
  FUN_1803a02c0(*(longlong *)(param_2 + 0x28) + 0x68);
  return;
}




/* Unwind@180a0eb90 @ 0x180a0eb90 */

void Unwind_180a0eb90(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x28) + 0x88);
  return;
}




/* Unwind@180a0ebb0 @ 0x180a0ebb0 */

void Unwind_180a0ebb0(undefined8 param_1,longlong param_2)

{
  FUN_1803bb020(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@180a0ebc0 @ 0x180a0ebc0 */

void Unwind_180a0ebc0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x50);
  return;
}




/* Unwind@180a0ebd0 @ 0x180a0ebd0 */

void Unwind_180a0ebd0(undefined8 param_1,longlong param_2)

{
  FUN_1803a0180(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@180a0ebf0 @ 0x180a0ebf0 */

void Unwind_180a0ebf0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 400);
  return;
}




/* Unwind@180a0ec10 @ 0x180a0ec10 */

void Unwind_180a0ec10(undefined8 param_1,longlong param_2)

{
  lock_guard_release(param_2 + 0x50);
  return;
}




/* Unwind@180a0ec20 @ 0x180a0ec20 */

void Unwind_180a0ec20(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x150);
  return;
}




/* Unwind@180a0ec30 @ 0x180a0ec30 */

void Unwind_180a0ec30(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x20);
  return;
}




/* Unwind@180a0ec40 @ 0x180a0ec40 */

void Unwind_180a0ec40(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x158);
  return;
}




/* Unwind@180a0ec50 @ 0x180a0ec50 */

void Unwind_180a0ec50(undefined8 param_1,longlong param_2)

{
  smart_ptr_destroy(param_2 + 0x38);
  return;
}




/* Unwind@180a0ec60 @ 0x180a0ec60 */

void Unwind_180a0ec60(undefined8 param_1,longlong param_2)

{
  FUN_1800f7970(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a0ec70 @ 0x180a0ec70 */

void Unwind_180a0ec70(undefined8 param_1,longlong param_2)

{
  FUN_18039fb50(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a0ec80 @ 0x180a0ec80 */

void Unwind_180a0ec80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 1) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffe;
    refcounted_release(param_2 + 0x30);
  }
  return;
}




/* Unwind@180a0ecb0 @ 0x180a0ecb0 */

void Unwind_180a0ecb0(undefined8 param_1,longlong param_2)

{
  varstring_ref_destructor(param_2 + 0x48);
  return;
}




/* Unwind@180a0ecc0 @ 0x180a0ecc0 */

void Unwind_180a0ecc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x68);
  return;
}




/* Unwind@180a0ecd0 @ 0x180a0ecd0 */

void Unwind_180a0ecd0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0x138);
  return;
}




/* Unwind@180a0ece0 @ 0x180a0ece0 */

void Unwind_180a0ece0(undefined8 param_1,longlong param_2)

{
  FUN_1804b2b80(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a0ecf0 @ 0x180a0ecf0 */

void Unwind_180a0ecf0(undefined8 param_1,longlong param_2)

{
  FUN_1804b2e10(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a0ed00 @ 0x180a0ed00 */

void Unwind_180a0ed00(undefined8 param_1,longlong param_2)

{
  FUN_1803bc840(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@180a0ed10 @ 0x180a0ed10 */

void Unwind_180a0ed10(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a0ed20 @ 0x180a0ed20 */

void Unwind_180a0ed20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    release_member_buffer(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a0ed50 @ 0x180a0ed50 */

void Unwind_180a0ed50(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a0ed60 @ 0x180a0ed60 */

void Unwind_180a0ed60(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0x60);
  return;
}




/* Unwind@180a0ed70 @ 0x180a0ed70 */

void Unwind_180a0ed70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a0eda0 @ 0x180a0eda0 */

void Unwind_180a0eda0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x78);
  return;
}




/* Unwind@180a0edb0 @ 0x180a0edb0 */

void Unwind_180a0edb0(void)

{
  _Init_thread_abort(&DAT_180e57c30);
  return;
}




/* Unwind@180a0edc0 @ 0x180a0edc0 */

void Unwind_180a0edc0(void)

{
  rgl_string_base_dtor(&DAT_180e57bb0);
  return;
}




/* Unwind@180a0edd0 @ 0x180a0edd0 */

void Unwind_180a0edd0(void)

{
  free_if_nonnull(&DAT_180e57c08);
  return;
}




/* Unwind@180a0edf0 @ 0x180a0edf0 */

void Unwind_180a0edf0(undefined8 param_1,longlong param_2)

{
  FUN_18039fd40(param_2 + 0x4f0);
  return;
}




/* Unwind@180a0ee00 @ 0x180a0ee00 */

void Unwind_180a0ee00(undefined8 param_1,longlong param_2)

{
  FUN_18039fc60(param_2 + 800);
  return;
}




/* Unwind@180a0ee10 @ 0x180a0ee10 */

void Unwind_180a0ee10(undefined8 param_1,longlong param_2)

{
  FUN_1803b9ec0(param_2 + 0x50);
  return;
}



