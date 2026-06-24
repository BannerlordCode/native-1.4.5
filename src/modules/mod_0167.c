/* Module 167: address range 0x180a259b0 .. 0x180a27b00 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a259b0 @ 0x180a259b0 */

void Unwind_180a259b0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x10d0);
  return;
}




/* Unwind@180a259d0 @ 0x180a259d0 */

void Unwind_180a259d0(undefined8 param_1,longlong param_2)

{
  FUN_1805dcb40(param_2 + 0x80);
  return;
}




/* Unwind@180a259e0 @ 0x180a259e0 */

void Unwind_180a259e0(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0x80);
  return;
}




/* Unwind@180a259f0 @ 0x180a259f0 */

void Unwind_180a259f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 200);
  return;
}




/* Unwind@180a25a00 @ 0x180a25a00 */

void Unwind_180a25a00(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0x70);
  return;
}




/* Unwind@180a25a10 @ 0x180a25a10 */

void Unwind_180a25a10(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x70),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a25a40 @ 0x180a25a40 */

void Unwind_180a25a40(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x70),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a25a70 @ 0x180a25a70 */

void Unwind_180a25a70(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0xd8);
  return;
}




/* Unwind@180a25a80 @ 0x180a25a80 */

void Unwind_180a25a80(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x28);
  return;
}




/* Unwind@180a25a90 @ 0x180a25a90 */

void Unwind_180a25a90(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0x70);
  return;
}




/* Unwind@180a25aa0 @ 0x180a25aa0 */

void Unwind_180a25aa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180750c10(param_2 + 0x20);
  }
  return;
}




/* Unwind@180a25ad0 @ 0x180a25ad0 */

void Unwind_180a25ad0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xc0) & 1) != 0) {
    *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) & 0xfffffffe;
    FUN_180750c10(param_2 + 0xe8);
  }
  return;
}




/* Unwind@180a25b00 @ 0x180a25b00 */

void Unwind_180a25b00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xc0) & 2) != 0) {
    *(uint *)(param_2 + 0xc0) = *(uint *)(param_2 + 0xc0) & 0xfffffffd;
    FUN_180750c10(param_2 + 0xe8);
  }
  return;
}




/* Unwind@180a25b30 @ 0x180a25b30 */

void Unwind_180a25b30(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a25b40 @ 0x180a25b40 */

void Unwind_180a25b40(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x90) + 0x48);
  return;
}




/* Unwind@180a25b50 @ 0x180a25b50 */

void Unwind_180a25b50(undefined8 param_1,longlong param_2)

{
  release_member_buffer(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a25b60 @ 0x180a25b60 */

void Unwind_180a25b60(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x48) + 0x4c);
  return;
}




/* Unwind@180a25b70 @ 0x180a25b70 */

void Unwind_180a25b70(undefined8 param_1,longlong param_2)

{
  FUN_1804b2b80(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a25b80 @ 0x180a25b80 */

void Unwind_180a25b80(undefined8 param_1,longlong param_2)

{
  FUN_1804b2e10(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a25b90 @ 0x180a25b90 */

void Unwind_180a25b90(undefined8 param_1,longlong param_2)

{
  FUN_1801b9530(param_2 + 0xb0);
  return;
}




/* Unwind@180a25ba0 @ 0x180a25ba0 */

void Unwind_180a25ba0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xb0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a25bd0 @ 0x180a25bd0 */

void Unwind_180a25bd0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xb0),0x30,4,varstring_destroy);
  return;
}




/* Unwind@180a25c00 @ 0x180a25c00 */

void Unwind_180a25c00(undefined8 param_1,longlong param_2)

{
  FUN_18063b480(param_2 + 0x30);
  return;
}




/* Unwind@180a25c10 @ 0x180a25c10 */

void Unwind_180a25c10(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(param_2 + 0x30);
  return;
}




/* Unwind@180a25c20 @ 0x180a25c20 */

void Unwind_180a25c20(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@180a25c30 @ 0x180a25c30 */

void Unwind_180a25c30(undefined8 param_1,longlong param_2)

{
  FUN_180579c00(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a25c40 @ 0x180a25c40 */

void Unwind_180a25c40(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0x240);
  return;
}




/* Unwind@180a25c50 @ 0x180a25c50 */

void Unwind_180a25c50(undefined8 param_1,longlong param_2)

{
  FUN_180649e60(*(longlong *)(param_2 + 0x40) + 0xa0);
  return;
}




/* Unwind@180a25c70 @ 0x180a25c70 */

void Unwind_180a25c70(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),0x38,2,FUN_180717f00);
  return;
}




/* Unwind@180a25ca0 @ 0x180a25ca0 */

void Unwind_180a25ca0(undefined8 param_1,longlong param_2)

{
  FUN_18071e8c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a25cb0 @ 0x180a25cb0 */

void Unwind_180a25cb0(undefined8 param_1,longlong param_2)

{
  FUN_180717f00(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a25cc0 @ 0x180a25cc0 */

void Unwind_180a25cc0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x40),0x38,2,FUN_180717f00);
  return;
}




/* Unwind@180a25cf0 @ 0x180a25cf0 */

void Unwind_180a25cf0(undefined8 param_1,longlong param_2)

{
  FUN_18071e880(*(undefined8 *)(param_2 + 0x390));
  return;
}




/* Unwind@180a25d00 @ 0x180a25d00 */

void Unwind_180a25d00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 8);
  return;
}




/* Unwind@180a25d10 @ 0x180a25d10 */

void Unwind_180a25d10(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x28);
  return;
}




/* Unwind@180a25d20 @ 0x180a25d20 */

void Unwind_180a25d20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x48);
  return;
}




/* Unwind@180a25d30 @ 0x180a25d30 */

void Unwind_180a25d30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x68);
  return;
}




/* Unwind@180a25d40 @ 0x180a25d40 */

void Unwind_180a25d40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x88);
  return;
}




/* Unwind@180a25d60 @ 0x180a25d60 */

void Unwind_180a25d60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0xa8);
  return;
}




/* Unwind@180a25d80 @ 0x180a25d80 */

void Unwind_180a25d80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 200);
  return;
}




/* Unwind@180a25da0 @ 0x180a25da0 */

void Unwind_180a25da0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0xe8);
  return;
}




/* Unwind@180a25dc0 @ 0x180a25dc0 */

void Unwind_180a25dc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x108);
  return;
}




/* Unwind@180a25de0 @ 0x180a25de0 */

void Unwind_180a25de0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x128);
  return;
}




/* Unwind@180a25e00 @ 0x180a25e00 */

void Unwind_180a25e00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x148);
  return;
}




/* Unwind@180a25e20 @ 0x180a25e20 */

void Unwind_180a25e20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x168);
  return;
}




/* Unwind@180a25e40 @ 0x180a25e40 */

void Unwind_180a25e40(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x188);
  return;
}




/* Unwind@180a25e60 @ 0x180a25e60 */

void Unwind_180a25e60(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x1a8);
  return;
}




/* Unwind@180a25e80 @ 0x180a25e80 */

void Unwind_180a25e80(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x1e0);
  return;
}




/* Unwind@180a25ea0 @ 0x180a25ea0 */

void Unwind_180a25ea0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x200);
  return;
}




/* Unwind@180a25ec0 @ 0x180a25ec0 */

void Unwind_180a25ec0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x220);
  return;
}




/* Unwind@180a25ee0 @ 0x180a25ee0 */

void Unwind_180a25ee0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x240);
  return;
}




/* Unwind@180a25f00 @ 0x180a25f00 */

void Unwind_180a25f00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x390) + 0x270);
  return;
}




/* Unwind@180a25f20 @ 0x180a25f20 */

void Unwind_180a25f20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x228);
  return;
}




/* Unwind@180a25f30 @ 0x180a25f30 */

void Unwind_180a25f30(undefined8 param_1,longlong param_2)

{
  physx_callback_list_destroy(param_2 + 0x88);
  return;
}




/* Unwind@180a25f40 @ 0x180a25f40 */

void Unwind_180a25f40(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a25f60 @ 0x180a25f60 */

void Unwind_180a25f60(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a25f80 @ 0x180a25f80 */

void Unwind_180a25f80(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a25f90 @ 0x180a25f90 */

void Unwind_180a25f90(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a25fa0 @ 0x180a25fa0 */

void Unwind_180a25fa0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x228);
  return;
}




/* Unwind@180a25fb0 @ 0x180a25fb0 */

void Unwind_180a25fb0(undefined8 param_1,longlong param_2)

{
  FUN_18004d960(param_2 + 0x88);
  return;
}




/* Unwind@180a25fc0 @ 0x180a25fc0 */

void Unwind_180a25fc0(undefined8 param_1,longlong param_2)

{
  physx_callback_tree_destroy(param_2 + 0x88);
  return;
}




/* Unwind@180a25fd0 @ 0x180a25fd0 */

void Unwind_180a25fd0(undefined8 param_1,longlong param_2)

{
  FUN_18038c270(*(undefined8 *)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a25fe0 @ 0x180a25fe0 */

void Unwind_180a25fe0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x3a0) + 8),0x38,2,FUN_180717f00)
  ;
  return;
}




/* Unwind@180a26020 @ 0x180a26020 */

void Unwind_180a26020(undefined8 param_1,longlong param_2)

{
  FUN_18071e8c0(*(undefined8 *)(param_2 + 0x3a0));
  return;
}




/* Unwind@180a26030 @ 0x180a26030 */

void Unwind_180a26030(undefined8 param_1,longlong param_2)

{
  FUN_180717f00(*(longlong *)(param_2 + 0x3a0) + 8);
  return;
}




/* Unwind@180a26040 @ 0x180a26040 */

void Unwind_180a26040(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x3a0) + 0x40),0x38,2,FUN_180717f00);
  return;
}




/* Unwind@180a26080 @ 0x180a26080 */

void Unwind_180a26080(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x3a8) + 0x10);
  return;
}




/* Unwind@180a26090 @ 0x180a26090 */

void Unwind_180a26090(undefined8 param_1,longlong param_2)

{
  FUN_18071e880(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a260a0 @ 0x180a260a0 */

void Unwind_180a260a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xa8);
  return;
}




/* Unwind@180a260c0 @ 0x180a260c0 */

void Unwind_180a260c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 200);
  return;
}




/* Unwind@180a260e0 @ 0x180a260e0 */

void Unwind_180a260e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0xe8);
  return;
}




/* Unwind@180a26100 @ 0x180a26100 */

void Unwind_180a26100(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x108);
  return;
}




/* Unwind@180a26120 @ 0x180a26120 */

void Unwind_180a26120(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x128);
  return;
}




/* Unwind@180a26140 @ 0x180a26140 */

void Unwind_180a26140(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x148);
  return;
}




/* Unwind@180a26160 @ 0x180a26160 */

void Unwind_180a26160(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x168);
  return;
}




/* Unwind@180a26180 @ 0x180a26180 */

void Unwind_180a26180(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x188);
  return;
}




/* Unwind@180a261a0 @ 0x180a261a0 */

void Unwind_180a261a0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x1a8);
  return;
}




/* Unwind@180a261c0 @ 0x180a261c0 */

void Unwind_180a261c0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x1e0);
  return;
}




/* Unwind@180a261e0 @ 0x180a261e0 */

void Unwind_180a261e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x200);
  return;
}




/* Unwind@180a26200 @ 0x180a26200 */

void Unwind_180a26200(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x220);
  return;
}




/* Unwind@180a26220 @ 0x180a26220 */

void Unwind_180a26220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x240);
  return;
}




/* Unwind@180a26240 @ 0x180a26240 */

void Unwind_180a26240(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x270);
  return;
}




/* Unwind@180a26260 @ 0x180a26260 */

void Unwind_180a26260(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1180);
  return;
}




/* Unwind@180a26270 @ 0x180a26270 */

void Unwind_180a26270(undefined8 param_1,longlong param_2)

{
  FUN_18038c320(param_2 + 0x138);
  return;
}




/* Unwind@180a26280 @ 0x180a26280 */

void Unwind_180a26280(undefined8 param_1,longlong param_2)

{
  FUN_18038c370(param_2 + 0x138);
  return;
}




/* Unwind@180a26290 @ 0x180a26290 */

void Unwind_180a26290(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(param_2 + 0x1180);
  return;
}




/* Unwind@180a262a0 @ 0x180a262a0 */

void Unwind_180a262a0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x1180);
  return;
}




/* Catch@180a262b0 @ 0x180a262b0 */

void Catch_180a262b0(undefined8 param_1,longlong param_2)

{
  FUN_18071ee70(param_1,*(undefined8 *)(param_2 + 0x88),*(undefined8 *)(param_2 + 0x78));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a262e0 @ 0x180a262e0 */

void Unwind_180a262e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180049f00(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* Unwind@180a26310 @ 0x180a26310 */

void Unwind_180a26310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x70));
  }
  return;
}




/* Unwind@180a26340 @ 0x180a26340 */

void Unwind_180a26340(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    rgl_string_base_dtor(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a26370 @ 0x180a26370 */

void Unwind_180a26370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/* Unwind@180a263a0 @ 0x180a263a0 */

void Unwind_180a263a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    rgl_string_base_dtor(param_2 + 0xa0);
  }
  return;
}




/* FUN_180a263d0 @ 0x180a263d0 */

undefined8 FUN_180a263d0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x28) = param_1;
  *(undefined8 *)(param_2 + 0x20) = param_1;
  FUN_180720750(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x20));
  return 1;
}




/* Unwind@180a26400 @ 0x180a26400 */

void Unwind_180a26400(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x50),0x20,3,FUN_180722f20);
  return;
}




/* Unwind@180a26430 @ 0x180a26430 */

void Unwind_180a26430(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x50),0x20,4,FUN_180722f20);
  return;
}




/* Unwind@180a26460 @ 0x180a26460 */

void Unwind_180a26460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x78);
  }
  return;
}




/* Unwind@180a26490 @ 0x180a26490 */

void Unwind_180a26490(void)

{
  _Init_thread_abort(&DAT_180e58fa0);
  return;
}




/* Unwind@180a264a0 @ 0x180a264a0 */

void Unwind_180a264a0(void)

{
  string_base_set_vtable(&DAT_180e58fa8);
  return;
}




/* Unwind@180a264b0 @ 0x180a264b0 */

void Unwind_180a264b0(undefined8 param_1,longlong param_2)

{
  FUN_1807268c0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a264c0 @ 0x180a264c0 */

void Unwind_180a264c0(undefined8 param_1,longlong param_2)

{
  FUN_180547c60(param_2 + 0x20);
  return;
}




/* Unwind@180a264d0 @ 0x180a264d0 */

void Unwind_180a264d0(undefined8 param_1,longlong param_2)

{
  FUN_180547d30(param_2 + 0x60);
  return;
}




/* Unwind@180a264e0 @ 0x180a264e0 */

void Unwind_180a264e0(undefined8 param_1,longlong param_2)

{
  vector_deallocate_16(param_2 + 0xa0);
  return;
}




/* Unwind@180a26500 @ 0x180a26500 */

void Unwind_180a26500(undefined8 param_1,longlong param_2)

{
  FUN_180547d70(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a26510 @ 0x180a26510 */

void Unwind_180a26510(undefined8 param_1,longlong param_2)

{
  FUN_180547da0(*(longlong *)(param_2 + 0x140) + 0x28);
  return;
}




/* Unwind@180a26520 @ 0x180a26520 */

void Unwind_180a26520(undefined8 param_1,longlong param_2)

{
  FUN_1805478f0(*(longlong *)(param_2 + 0x140) + 8);
  return;
}




/* Unwind@180a26530 @ 0x180a26530 */

void Unwind_180a26530(undefined8 param_1,longlong param_2)

{
  FUN_180547910(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a26540 @ 0x180a26540 */

void Unwind_180a26540(undefined8 param_1,longlong param_2)

{
  FUN_180296ea0(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a26550 @ 0x180a26550 */

void Unwind_180a26550(undefined8 param_1,longlong param_2)

{
  FUN_180547d70(param_2 + 0x38);
  return;
}




/* Unwind@180a26560 @ 0x180a26560 */

void Unwind_180a26560(undefined8 param_1,longlong param_2)

{
  FUN_1805478f0(param_2 + 0x40);
  return;
}




/* Unwind@180a26570 @ 0x180a26570 */

void Unwind_180a26570(undefined8 param_1,longlong param_2)

{
  FUN_180547910(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a26580 @ 0x180a26580 */

void Unwind_180a26580(undefined8 param_1,longlong param_2)

{
  FUN_180296ea0(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Catch@180a26590 @ 0x180a26590 */

void Catch_180a26590(void)

{
  FUN_180547dc0();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a265c0 @ 0x180a265c0 */

void Unwind_180a265c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(param_2 + 0x120));
  }
  return;
}




/* Unwind@180a265f0 @ 0x180a265f0 */

void Unwind_180a265f0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180a265fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(param_2 + 0x88));
  return;
}




/* Unwind@180a26610 @ 0x180a26610 */

void Unwind_180a26610(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(param_2 + 0x80);
  return;
}




/* Unwind@180a26620 @ 0x180a26620 */

void Unwind_180a26620(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180a26632. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x60) + -0x98))
  ;
  return;
}




/* Unwind@180a26640 @ 0x180a26640 */

void Unwind_180a26640(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x60) + -0xa0);
  return;
}




/* Unwind@180a26660 @ 0x180a26660 */

void Unwind_180a26660(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 0xb0);
  }
  return;
}




/* Unwind@180a26690 @ 0x180a26690 */

void Unwind_180a26690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0xb0));
  }
  return;
}




/* Unwind@180a266c0 @ 0x180a266c0 */

void Unwind_180a266c0(undefined8 param_1,longlong param_2)

{
  varstring_field_dtor(param_2 + 0x28);
  return;
}




/* Unwind@180a266d0 @ 0x180a266d0 */

void Unwind_180a266d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x40);
  return;
}




/* Unwind@180a266e0 @ 0x180a266e0 */

void Unwind_180a266e0(undefined8 param_1,longlong param_2)

{
  mutex_unlock_checked(param_2 + 0xf8);
  return;
}




/* Unwind@180a266f0 @ 0x180a266f0 */

/* Library Function - Multiple Matches With Same Base Name
    int `public: virtual class ATL::CStringT<char,class StrTraitMFC<char,class
   ATL::ChTraitsCRT<char> > > __cdecl CDataRecoveryHandler::GenerateAutosaveFileName(class
   CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > >::CDataRecoveryHandler const
   & __ptr64)const __ptr64'::`1'::dtor$2
    int `public: virtual class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class
   ATL::ChTraitsCRT<wchar_t> > > __cdecl CDataRecoveryHandler::GenerateAutosaveFileName(class
   CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> >
   >::CDataRecoveryHandler const & __ptr64)const __ptr64'::`1'::dtor$2
   
   Library: Visual Studio 2010 Release */

void Unwind_180a266f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}




/* Unwind@180a26720 @ 0x180a26720 */

void Unwind_180a26720(undefined8 param_1,longlong param_2)

{
  string_base_reset_vftable(*(longlong *)(param_2 + 0x60) + 0x20);
  return;
}




/* Unwind@180a26730 @ 0x180a26730 */

void Unwind_180a26730(undefined8 param_1,longlong param_2)

{
  FUN_180739480(param_2 + 0xf0);
  return;
}




/* Unwind@180a26740 @ 0x180a26740 */

void Unwind_180a26740(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x168);
  return;
}




/* Unwind@180a26750 @ 0x180a26750 */

void Unwind_180a26750(void)

{
  FUN_18004c4b0(&DAT_180da5430);
  return;
}




/* Unwind@180a26760 @ 0x180a26760 */

void Unwind_180a26760(void)

{
  mutex_destroy(&DAT_180da5480);
  return;
}




/* Unwind@180a26770 @ 0x180a26770 */

void Unwind_180a26770(void)

{
  FUN_18004c4b0(&DAT_180da5480);
  return;
}




/* Unwind@180a26780 @ 0x180a26780 */

void Unwind_180a26780(void)

{
  FUN_18074d3f0(&DAT_180da54d0);
  return;
}




/* Unwind@180a26790 @ 0x180a26790 */

void Unwind_180a26790(void)

{
  FUN_18074e010(&DAT_180da54d0);
  return;
}




/* Unwind@180a267a0 @ 0x180a267a0 */

void Unwind_180a267a0(undefined8 param_1,longlong param_2)

{
  FUN_18074e010(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a267b0 @ 0x180a267b0 */

void Unwind_180a267b0(undefined8 param_1,longlong param_2)

{
  FUN_180739480(param_2 + 0x50);
  return;
}




/* Unwind@180a267c0 @ 0x180a267c0 */

void Unwind_180a267c0(undefined8 param_1,longlong param_2)

{
  FUN_180739480(param_2 + 0x2e0);
  return;
}




/* Unwind@180a267d0 @ 0x180a267d0 */

void Unwind_180a267d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x300);
  return;
}




/* Unwind@180a267e0 @ 0x180a267e0 */

void Unwind_180a267e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x338);
  return;
}




/* Unwind@180a267f0 @ 0x180a267f0 */

void Unwind_180a267f0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x358);
  return;
}




/* Unwind@180a26800 @ 0x180a26800 */

void Unwind_180a26800(undefined8 param_1,longlong param_2)

{
  FUN_18074e300(*(longlong *)(param_2 + 0x48) + 0x20);
  return;
}




/* Unwind@180a26810 @ 0x180a26810 */

void Unwind_180a26810(undefined8 param_1,longlong param_2)

{
  FUN_180739480(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a26820 @ 0x180a26820 */

void Unwind_180a26820(undefined8 param_1,longlong param_2)

{
  FUN_180739480(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a26830 @ 0x180a26830 */

void Unwind_180a26830(undefined8 param_1,longlong param_2)

{
  FUN_180739480(*(longlong *)(param_2 + 0x50) + 8);
  return;
}




/* Unwind@180a26840 @ 0x180a26840 */

void Unwind_180a26840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180750c10(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/* Unwind@180a26870 @ 0x180a26870 */

void Unwind_180a26870(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x1b8);
  return;
}




/* Unwind@180a26880 @ 0x180a26880 */

void Unwind_180a26880(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa0) & 1) != 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x1b8);
  }
  return;
}




/* Unwind@180a268b0 @ 0x180a268b0 */

void Unwind_180a268b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa0) & 2) != 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x80);
  }
  return;
}




/* Unwind@180a268e0 @ 0x180a268e0 */

void Unwind_180a268e0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x1b8);
  return;
}




/* Unwind@180a268f0 @ 0x180a268f0 */

void Unwind_180a268f0(undefined8 param_1,uint *param_2)

{
  if ((*param_2 & 1) != 0) {
    *param_2 = *param_2 & 0xfffffffe;
    FUN_180750c10(*(undefined8 *)(param_2 + 10));
  }
  return;
}




/* Unwind@180a26920 @ 0x180a26920 */

void Unwind_180a26920(undefined8 param_1,longlong param_2)

{
  ftl_object_destruct(param_2 + 0x28);
  return;
}




/* Unwind@180a26930 @ 0x180a26930 */

void Unwind_180a26930(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(param_2 + 0x28);
  return;
}




/* Unwind@180a26940 @ 0x180a26940 */

void Unwind_180a26940(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x38);
  return;
}




/* Unwind@180a26950 @ 0x180a26950 */

void Unwind_180a26950(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(param_2 + 0x28);
  return;
}




/* Unwind@180a26960 @ 0x180a26960 */

void Unwind_180a26960(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x50) + 0x10);
  return;
}




/* Unwind@180a26970 @ 0x180a26970 */

void Unwind_180a26970(void)

{
  FUN_1807535f0(&DAT_180da5518);
  return;
}




/* Unwind@180a26980 @ 0x180a26980 */

void Unwind_180a26980(void)

{
  FUN_1807549e0(&DAT_180da5518);
  return;
}




/* Unwind@180a26990 @ 0x180a26990 */

void Unwind_180a26990(undefined8 param_1,longlong param_2)

{
  FUN_1807549e0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a269a0 @ 0x180a269a0 */

void Unwind_180a269a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    varstring_destroy(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a269d0 @ 0x180a269d0 */

void Unwind_180a269d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@180a269e0 @ 0x180a269e0 */

void Unwind_180a269e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xd8);
  }
  return;
}




/* Unwind@180a26a10 @ 0x180a26a10 */

void Unwind_180a26a10(undefined8 param_1,longlong param_2)

{
  FUN_180754cc0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a26a20 @ 0x180a26a20 */

void Unwind_180a26a20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a26a50 @ 0x180a26a50 */

void Unwind_180a26a50(undefined8 param_1,longlong param_2)

{
  render_member_dispatch(param_2 + 0xf0);
  return;
}




/* Unwind@180a26a60 @ 0x180a26a60 */

void Unwind_180a26a60(undefined8 param_1,longlong param_2)

{
  FUN_18004e170(param_2 + 0xf0);
  return;
}




/* Unwind@180a26a70 @ 0x180a26a70 */

void Unwind_180a26a70(undefined8 param_1,longlong param_2)

{
  memory_pool_clear_thunk(param_2 + 0x150);
  return;
}




/* Unwind@180a26a80 @ 0x180a26a80 */

void Unwind_180a26a80(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0x70);
  return;
}




/* Unwind@180a26a90 @ 0x180a26a90 */

void Unwind_180a26a90(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0x50);
  return;
}




/* Unwind@180a26aa0 @ 0x180a26aa0 */

void Unwind_180a26aa0(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0x30);
  return;
}




/* Unwind@180a26ab0 @ 0x180a26ab0 */

void Unwind_180a26ab0(undefined8 param_1,longlong param_2)

{
  FUN_180487240(param_2 + 0x48);
  return;
}




/* Unwind@180a26ac0 @ 0x180a26ac0 */

void Unwind_180a26ac0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* FUN_180a26ad0 @ 0x180a26ad0 */

bool FUN_180a26ad0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffff8;
}




/* Catch_All@180a26af0 @ 0x180a26af0 */

void Catch_All_180a26af0(void)

{
  FUN_1809d1cd0();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch_All@180a26b20 @ 0x180a26b20 */

void Catch_All_180a26b20(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch_All@180a26b40 @ 0x180a26b40 */

void Catch_All_180a26b40(undefined8 param_1,longlong param_2)

{
  FUN_1809d3bb0(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48),1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Catch_All@180a26b70 @ 0x180a26b70 */

void Catch_All_180a26b70(undefined8 param_1,longlong param_2)

{
  FUN_1809d3bb0(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x48),1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}




/* Unwind@180a26ba0 @ 0x180a26ba0 */

void Unwind_180a26ba0(undefined8 param_1,longlong param_2)

{
  FUN_1809d1720(param_2 + 0x78);
  return;
}




/* Unwind@180a26bb0 @ 0x180a26bb0 */

void Unwind_180a26bb0(undefined8 param_1,longlong param_2)

{
  FUN_1809d16d0(param_2 + 0x140);
  return;
}




/* FUN_180a26bbc @ 0x180a26bbc */

void FUN_180a26bbc(undefined8 param_1,longlong param_2)

{
  __scrt_release_startup_lock(*(undefined1 *)(param_2 + 0x40));
  return;
}




/* FUN_180a26bd3 @ 0x180a26bd3 */

void FUN_180a26bd3(undefined8 param_1,longlong param_2)

{
  FUN_1809dc68c();
  __scrt_release_startup_lock(*(undefined1 *)(param_2 + 0x38));
  return;
}




/* FUN_180a26bef @ 0x180a26bef */

void FUN_180a26bef(undefined8 *param_1,longlong param_2)

{
  __scrt_dllmain_exception_filter
            (*(undefined8 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x68),
             *(undefined8 *)(param_2 + 0x70),FUN_1809dc154,*(undefined4 *)*param_1,param_1);
  return;
}




/* FUN_180a26c25 @ 0x180a26c25 */

bool FUN_180a26c25(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}




/* FUN_180a26c3d @ 0x180a26c3d */

void FUN_180a26c3d(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    __ArrayUnwind(*(void **)(param_2 + 0x50),*(__uint64 *)(param_2 + 0x58),
                  *(__uint64 *)(param_2 + 0x28),*(_func_void_void_ptr **)(param_2 + 0x70));
  }
  return;
}




/* FUN_180a26c69 @ 0x180a26c69 */

void FUN_180a26c69(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x68),
                  *(__uint64 *)(param_2 + 0x70),*(_func_void_void_ptr **)(param_2 + 0x78));
  }
  return;
}




/* filt$0 @ 0x180a26c95 */

/* Library Function - Single Match
    int `void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,int,void (__cdecl*)(void *
   __ptr64))'::`1'::filt$0
   
   Library: Visual Studio 2005 Release */

undefined4
`void___cdecl___ArrayUnwind(void*___ptr64,unsigned___int64,int,void_(__cdecl*)(void*___ptr64))'::
__l1::filt_0(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x40) = param_1;
  *(undefined8 *)(param_2 + 0x30) = param_1;
  *(undefined8 *)(param_2 + 0x38) = **(undefined8 **)(param_2 + 0x30);
  if (**(int **)(param_2 + 0x38) != -0x1f928c9d) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    return *(undefined4 *)(param_2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  terminate();
}




/* FUN_180a26cd6 @ 0x180a26cd6 */

void FUN_180a26cd6(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x20) == '\0') {
    __ArrayUnwind(*(void **)(param_2 + 0x60),*(__uint64 *)(param_2 + 0x70),
                  *(__uint64 *)(param_2 + 0x28),*(_func_void_void_ptr **)(param_2 + 0x88));
  }
  return;
}




/* FUN_180a26d05 @ 0x180a26d05 */

void FUN_180a26d05(undefined8 *param_1)

{
  FUN_1809dd104(*(undefined4 *)*param_1);
  return;
}




/* FUN_180a26d20 @ 0x180a26d20 */

void FUN_180a26d20(void)

{
  if (DAT_180d9fcb0 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a26d2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*DAT_180d9fcb0 + 0x38))();
    return;
  }
  return;
}




/* FUN_180a26d40 @ 0x180a26d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a26d40(void)

{
  _DAT_180cff550 = rglVarString::vftable;
  if (DAT_180cff558 != 0) {
    FUN_18074b280();
  }
  DAT_180cff558 = 0;
  _DAT_180cff568 = 0;
  _DAT_180cff550 = rglString_base::vftable;
  if (DAT_180cff518 != 0) {
    FUN_18074b280();
  }
  FUN_18004ac30();
  FUN_18004abc0();
  return;
}




/* FUN_180a26de0 @ 0x180a26de0 */

void FUN_180a26de0(void)

{
  PTR_vftable_180cff5b0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26e00 @ 0x180a26e00 */

void FUN_180a26e00(void)

{
  PTR_vftable_180cffa00 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26e20 @ 0x180a26e20 */

void FUN_180a26e20(void)

{
  PTR_vftable_180cff578 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26e40 @ 0x180a26e40 */

void FUN_180a26e40(void)

{
  PTR_vftable_180cffe50 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26e60 @ 0x180a26e60 */

void FUN_180a26e60(void)

{
  PTR_vftable_180cffee0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26e80 @ 0x180a26e80 */

void FUN_180a26e80(void)

{
  PTR_vftable_180d00330 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a26ea0 @ 0x180a26ea0 */

void FUN_180a26ea0(void)

{
  _Mtx_destroy_in_situ();
                    /* WARNING: Could not recover jumptable at 0x000180a26ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_destroy_in_situ();
  return;
}




/* FUN_180a26ee0 @ 0x180a26ee0 */

void FUN_180a26ee0(void)

{
  _Mtx_destroy_in_situ();
                    /* WARNING: Could not recover jumptable at 0x000180a26f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_destroy_in_situ();
  return;
}




/* FUN_180a26f20 @ 0x180a26f20 */

void FUN_180a26f20(void)

{
  _Mtx_destroy_in_situ();
                    /* WARNING: Could not recover jumptable at 0x000180a26f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_destroy_in_situ();
  return;
}




/* FUN_180a26f60 @ 0x180a26f60 */

void FUN_180a26f60(void)

{
  _Mtx_destroy_in_situ();
                    /* WARNING: Could not recover jumptable at 0x000180a26f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Cnd_destroy_in_situ();
  return;
}




/* FUN_180a26fa0 @ 0x180a26fa0 */

void FUN_180a26fa0(void)

{
  return;
}




/* FUN_180a26ff0 @ 0x180a26ff0 */

void FUN_180a26ff0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar1 = DAT_180e57fb0;
  uVar3 = 0xfffffffffffffffe;
  for (puVar2 = DAT_180e57fa8; puVar2 != puVar1; puVar2 = puVar2 + 0x13) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (DAT_180e57fa8 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180a27060 @ 0x180a27060 */

void FUN_180a27060(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180a27078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CloseHandle(DAT_180d9fcc8);
  return;
}




/* FUN_180a27080 @ 0x180a27080 */

void FUN_180a27080(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180a27098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_destroy_in_situ(&DAT_180da05b0);
  return;
}




/* FUN_180a270a0 @ 0x180a270a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a270a0(void)

{
  _DAT_180e57fd0 = rglString_base::vftable;
  return;
}




/* FUN_180a270c0 @ 0x180a270c0 */

void FUN_180a270c0(void)

{
  PTR_vftable_180d00760 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a270e0 @ 0x180a270e0 */

void FUN_180a270e0(void)

{
  PTR_vftable_180d007c0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27100 @ 0x180a27100 */

void FUN_180a27100(void)

{
  PTR_vftable_180d00820 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27120 @ 0x180a27120 */

void FUN_180a27120(void)

{
  PTR_vftable_180d00880 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27140 @ 0x180a27140 */

void FUN_180a27140(void)

{
  PTR_vftable_180d008e0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27160 @ 0x180a27160 */

void FUN_180a27160(void)

{
  PTR_vftable_180d00910 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27180 @ 0x180a27180 */

void FUN_180a27180(void)

{
  PTR_vftable_180d00940 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a271a0 @ 0x180a271a0 */

void FUN_180a271a0(void)

{
  PTR_vftable_180d00970 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a271c0 @ 0x180a271c0 */

void FUN_180a271c0(void)

{
  PTR_vftable_180d009a0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a271e0 @ 0x180a271e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a271e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = DAT_180e58070;
  singleton_list_clear(param_1,DAT_180e58070[1],param_3,param_4,0xfffffffffffffffe);
  DAT_180e58070[1] = (longlong)plVar1;
  *DAT_180e58070 = (longlong)plVar1;
  DAT_180e58070[2] = (longlong)plVar1;
  _DAT_180e58078 = 0;
  free(DAT_180e58070);
  return;
}




/* FUN_180a27240 @ 0x180a27240 */

void FUN_180a27240(void)

{
  PTR_vftable_180cff9c8 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27260 @ 0x180a27260 */

void FUN_180a27260(void)

{
  PTR_vftable_180cffe18 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27280 @ 0x180a27280 */

void FUN_180a27280(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180a27298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_destroy_in_situ(&DAT_180da0610);
  return;
}




/* FUN_180a272a0 @ 0x180a272a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a272a0(void)

{
  _DAT_180e58088 = rglVarString::vftable;
  if (DAT_180e58090 != 0) {
    FUN_18074b280();
  }
  DAT_180e58090 = 0;
  _DAT_180e580a0 = 0;
  _DAT_180e58088 = rglString_base::vftable;
  return;
}




/* FUN_180a272f0 @ 0x180a272f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a272f0(void)

{
  _DAT_180e580b0 = rglVarString::vftable;
  if (DAT_180e580b8 != 0) {
    FUN_18074b280();
  }
  DAT_180e580b8 = 0;
  _DAT_180e580c8 = 0;
  _DAT_180e580b0 = rglString_base::vftable;
  return;
}




/* FUN_180a27390 @ 0x180a27390 */

void FUN_180a27390(void)

{
  if (DAT_180e58268 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* FUN_180a273e0 @ 0x180a273e0 */

void FUN_180a273e0(void)

{
  varstring_vector_destroy(&DAT_180e584c0);
  return;
}




/* FUN_180a27400 @ 0x180a27400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a27400(void)

{
  _DAT_180e584e8 = rglVarString::vftable;
  if (DAT_180e584f0 != 0) {
    FUN_18074b280();
  }
  DAT_180e584f0 = 0;
  _DAT_180e58500 = 0;
  _DAT_180e584e8 = rglString_base::vftable;
  return;
}




/* FUN_180a27470 @ 0x180a27470 */

void FUN_180a27470(void)

{
  PTR_vftable_180d01540 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27490 @ 0x180a27490 */

void FUN_180a27490(void)

{
  PTR_vftable_180d015a0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a274b0 @ 0x180a274b0 */

void FUN_180a274b0(void)

{
  PTR_vftable_180d01600 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a274d0 @ 0x180a274d0 */

void FUN_180a274d0(void)

{
  if (DAT_180da09f0 != '\0') {
    hashtable_clear_b();
    if ((1 < DAT_180da09d0) && (DAT_180da09c8 != 0)) {
      FUN_18074b280();
    }
    if (DAT_180da09b8 != (longlong *)0x0) {
      (**(code **)(*DAT_180da09b8 + 0x38))();
    }
    if (DAT_180da0990 != 0) {
      FUN_18074b280();
    }
    _Mtx_destroy_in_situ();
    _Cnd_destroy_in_situ();
    anim_memory_manager_destroy(&DAT_180da0690);
    DAT_180da09f0 = '\0';
  }
  return;
}




/* FUN_180a275c0 @ 0x180a275c0 */

void FUN_180a275c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar1 = DAT_180e58518;
  uVar3 = 0xfffffffffffffffe;
  for (puVar2 = DAT_180e58510; puVar2 != puVar1; puVar2 = puVar2 + 0x13) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (DAT_180e58510 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_180a27650 @ 0x180a27650 */

void FUN_180a27650(void)

{
  PTR_vftable_180cffea8 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27670 @ 0x180a27670 */

void FUN_180a27670(void)

{
  PTR_vftable_180d002f8 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27690 @ 0x180a27690 */

void FUN_180a27690(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = DAT_180d03998;
  uVar2 = 0xfffffffffffffffe;
  if (DAT_180d03998 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = DAT_180d03980;
  if (DAT_180d03980 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = DAT_180d03970;
  if (DAT_180d03970 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = DAT_180d03960;
  if (DAT_180d03960 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38);
    return;
  }
  return;
}




/* FUN_180a27760 @ 0x180a27760 */

void FUN_180a27760(void)

{
  return;
}




/* FUN_180a27770 @ 0x180a27770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a27770(void)

{
  _DAT_180e57b08 = rglVarString::vftable;
  if (DAT_180e57b10 != 0) {
    FUN_18074b280();
  }
  DAT_180e57b10 = 0;
  _DAT_180e57b20 = 0;
  _DAT_180e57b08 = rglString_base::vftable;
  return;
}




/* FUN_180a277c0 @ 0x180a277c0 */

void FUN_180a277c0(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180a277d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_destroy_in_situ(&DAT_180e58560);
  return;
}




/* FUN_180a277f0 @ 0x180a277f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a277f0(void)

{
  _DAT_180e58620 = rglString_base::vftable;
  return;
}




/* FUN_180a27820 @ 0x180a27820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180a27820(void)

{
  FUN_1803a0480(&DAT_180e586d0);
  if (DAT_180e58860 != 0) {
    FUN_18074b280();
  }
  if (DAT_180e58840 != 0) {
    FUN_18074b280();
  }
  FUN_1803a0180(&DAT_180e58790);
  _DAT_180e58720 = rglString_base::vftable;
  return;
}




/* FUN_180a278b0 @ 0x180a278b0 */

void FUN_180a278b0(void)

{
  void *_Memory;
  
  if (DAT_180da0bd0 != (void *)0x0) {
    _Memory = DAT_180da0bd0;
    if ((0xfff < (DAT_180da0be0 - (longlong)DAT_180da0bd0 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)DAT_180da0bd0 + -8),
       0x1f < (ulonglong)((longlong)DAT_180da0bd0 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    DAT_180da0be0 = 0;
    DAT_180da0bd0 = (void *)0x0;
    uRam0000000180da0bd8 = 0;
  }
  return;
}




/* FUN_180a27920 @ 0x180a27920 */

void FUN_180a27920(void)

{
  PTR_vftable_180d039e0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27940 @ 0x180a27940 */

void FUN_180a27940(void)

{
  PTR_vftable_180d03a40 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27960 @ 0x180a27960 */

void FUN_180a27960(void)

{
  PTR_vftable_180d03aa0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27980 @ 0x180a27980 */

void FUN_180a27980(void)

{
  PTR_vftable_180d03b00 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a279a0 @ 0x180a279a0 */

void FUN_180a279a0(void)

{
  PTR_vftable_180d03b60 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a279c0 @ 0x180a279c0 */

void FUN_180a279c0(void)

{
  PTR_vftable_180d03bc0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a279e0 @ 0x180a279e0 */

void FUN_180a279e0(void)

{
  PTR_vftable_180d03c20 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27a00 @ 0x180a27a00 */

void FUN_180a27a00(void)

{
  PTR_vftable_180d03c80 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27a20 @ 0x180a27a20 */

void FUN_180a27a20(void)

{
  PTR_vftable_180d03ce0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27a40 @ 0x180a27a40 */

void FUN_180a27a40(void)

{
  PTR_vftable_180d03d40 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27a60 @ 0x180a27a60 */

void FUN_180a27a60(void)

{
  PTR_vftable_180d03da0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27a80 @ 0x180a27a80 */

void FUN_180a27a80(void)

{
  PTR_vftable_180d03e00 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27aa0 @ 0x180a27aa0 */

void FUN_180a27aa0(void)

{
  PTR_vftable_180d03e60 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27ac0 @ 0x180a27ac0 */

void FUN_180a27ac0(void)

{
  PTR_vftable_180d03ec0 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27ae0 @ 0x180a27ae0 */

void FUN_180a27ae0(void)

{
  PTR_vftable_180d03f20 = (undefined *)rglString_base::vftable;
  return;
}




/* FUN_180a27b00 @ 0x180a27b00 */

void FUN_180a27b00(void)

{
  PTR_vftable_180d03f80 = (undefined *)rglString_base::vftable;
  return;
}



