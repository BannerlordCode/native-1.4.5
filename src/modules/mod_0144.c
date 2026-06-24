/* Module 144: address range 0x180a03a30 .. 0x180a05440 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a03a30 @ 0x180a03a30 */

void Unwind_180a03a30(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(param_2 + 0xf8);
  return;
}




/* Unwind@180a03a40 @ 0x180a03a40 */

void Unwind_180a03a40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xb0);
  return;
}




/* Unwind@180a03a50 @ 0x180a03a50 */

void Unwind_180a03a50(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(param_2 + 0xf8);
  return;
}




/* Unwind@180a03a60 @ 0x180a03a60 */

void Unwind_180a03a60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0xb0);
  return;
}




/* Unwind@180a03a70 @ 0x180a03a70 */

void Unwind_180a03a70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x38) + 8);
  return;
}




/* Unwind@180a03a80 @ 0x180a03a80 */

void Unwind_180a03a80(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0xb8));
  return;
}




/* Unwind@180a03a90 @ 0x180a03a90 */

void Unwind_180a03a90(undefined8 param_1,longlong param_2)

{
  delegate_invoke(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a03aa0 @ 0x180a03aa0 */

void Unwind_180a03aa0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xc0) + 0x10);
  return;
}




/* Unwind@180a03ab0 @ 0x180a03ab0 */

void Unwind_180a03ab0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a03ac0 @ 0x180a03ac0 */

void Unwind_180a03ac0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0xb8) + 0x10);
  return;
}




/* Unwind@180a03ad0 @ 0x180a03ad0 */

void Unwind_180a03ad0(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a03ae0 @ 0x180a03ae0 */

void Unwind_180a03ae0(undefined8 param_1,longlong param_2)

{
  resource_dispatch_destruct(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a03af0 @ 0x180a03af0 */

void Unwind_180a03af0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x88) + 8);
  return;
}




/* Unwind@180a03b00 @ 0x180a03b00 */

void Unwind_180a03b00(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x58) + 0x10);
  return;
}




/* Unwind@180a03b10 @ 0x180a03b10 */

void Unwind_180a03b10(void)

{
  rgl_string_base_dtor(&PTR_vftable_180d02180);
  return;
}




/* Unwind@180a03b20 @ 0x180a03b20 */

void Unwind_180a03b20(void)

{
  rgl_string_base_dtor(&DAT_180d021d8);
  return;
}




/* Unwind@180a03b30 @ 0x180a03b30 */

void Unwind_180a03b30(void)

{
  rgl_string_base_dtor(&DAT_180d02230);
  return;
}




/* Unwind@180a03b40 @ 0x180a03b40 */

void Unwind_180a03b40(void)

{
  rgl_string_base_dtor(&DAT_180d02288);
  return;
}




/* Unwind@180a03b50 @ 0x180a03b50 */

void Unwind_180a03b50(void)

{
  rgl_string_base_dtor(&DAT_180d022e0);
  return;
}




/* Unwind@180a03b60 @ 0x180a03b60 */

void Unwind_180a03b60(void)

{
  rgl_string_base_dtor(&DAT_180d02338);
  return;
}




/* Unwind@180a03b70 @ 0x180a03b70 */

void Unwind_180a03b70(void)

{
  rgl_string_base_dtor(&DAT_180d02390);
  return;
}




/* Unwind@180a03b80 @ 0x180a03b80 */

void Unwind_180a03b80(void)

{
  rgl_string_base_dtor(&DAT_180d023e8);
  return;
}




/* Unwind@180a03b90 @ 0x180a03b90 */

void Unwind_180a03b90(void)

{
  rgl_string_base_dtor(&DAT_180d02440);
  return;
}




/* Unwind@180a03ba0 @ 0x180a03ba0 */

void Unwind_180a03ba0(void)

{
  rgl_string_base_dtor(&DAT_180d02498);
  return;
}




/* Unwind@180a03bb0 @ 0x180a03bb0 */

void Unwind_180a03bb0(void)

{
  rgl_string_base_dtor(&DAT_180d024f0);
  return;
}




/* Unwind@180a03bc0 @ 0x180a03bc0 */

void Unwind_180a03bc0(void)

{
  rgl_string_base_dtor(&DAT_180d02548);
  return;
}




/* Unwind@180a03bd0 @ 0x180a03bd0 */

void Unwind_180a03bd0(void)

{
  rgl_string_base_dtor(&DAT_180d025a0);
  return;
}




/* Unwind@180a03be0 @ 0x180a03be0 */

void Unwind_180a03be0(void)

{
  rgl_string_base_dtor(&DAT_180d025f8);
  return;
}




/* Unwind@180a03bf0 @ 0x180a03bf0 */

void Unwind_180a03bf0(void)

{
  rgl_string_base_dtor(&DAT_180d02650);
  return;
}




/* Unwind@180a03c00 @ 0x180a03c00 */

void Unwind_180a03c00(void)

{
  rgl_string_base_dtor(&DAT_180d026a8);
  return;
}




/* Unwind@180a03c10 @ 0x180a03c10 */

void Unwind_180a03c10(void)

{
  rgl_string_base_dtor(&DAT_180d02700);
  return;
}




/* Unwind@180a03c20 @ 0x180a03c20 */

void Unwind_180a03c20(void)

{
  rgl_string_base_dtor(&DAT_180d02758);
  return;
}




/* Unwind@180a03c30 @ 0x180a03c30 */

void Unwind_180a03c30(void)

{
  rgl_string_base_dtor(&DAT_180d027b0);
  return;
}




/* Unwind@180a03c40 @ 0x180a03c40 */

void Unwind_180a03c40(void)

{
  rgl_string_base_dtor(&DAT_180d02808);
  return;
}




/* Unwind@180a03c50 @ 0x180a03c50 */

void Unwind_180a03c50(void)

{
  rgl_string_base_dtor(&DAT_180d02860);
  return;
}




/* Unwind@180a03c60 @ 0x180a03c60 */

void Unwind_180a03c60(void)

{
  rgl_string_base_dtor(&DAT_180d028b8);
  return;
}




/* Unwind@180a03c70 @ 0x180a03c70 */

void Unwind_180a03c70(void)

{
  rgl_string_base_dtor(&DAT_180d02910);
  return;
}




/* Unwind@180a03c80 @ 0x180a03c80 */

void Unwind_180a03c80(void)

{
  rgl_string_base_dtor(&DAT_180d02968);
  return;
}




/* Unwind@180a03c90 @ 0x180a03c90 */

void Unwind_180a03c90(void)

{
  rgl_string_base_dtor(&DAT_180d029c0);
  return;
}




/* Unwind@180a03ca0 @ 0x180a03ca0 */

void Unwind_180a03ca0(void)

{
  rgl_string_base_dtor(&DAT_180d02a18);
  return;
}




/* Unwind@180a03cb0 @ 0x180a03cb0 */

void Unwind_180a03cb0(void)

{
  rgl_string_base_dtor(&DAT_180d02a70);
  return;
}




/* Unwind@180a03cc0 @ 0x180a03cc0 */

void Unwind_180a03cc0(void)

{
  rgl_string_base_dtor(&DAT_180d02ac8);
  return;
}




/* Unwind@180a03cd0 @ 0x180a03cd0 */

void Unwind_180a03cd0(void)

{
  rgl_string_base_dtor(&DAT_180d02b20);
  return;
}




/* Unwind@180a03ce0 @ 0x180a03ce0 */

void Unwind_180a03ce0(void)

{
  rgl_string_base_dtor(&DAT_180d02b78);
  return;
}




/* Unwind@180a03cf0 @ 0x180a03cf0 */

void Unwind_180a03cf0(void)

{
  rgl_string_base_dtor(&DAT_180d02bd0);
  return;
}




/* Unwind@180a03d00 @ 0x180a03d00 */

void Unwind_180a03d00(void)

{
  string_base_set_vtable(&PTR_vftable_180d02180);
  return;
}




/* Unwind@180a03d10 @ 0x180a03d10 */

void Unwind_180a03d10(void)

{
  string_base_set_vtable(&DAT_180d021d8);
  return;
}




/* Unwind@180a03d20 @ 0x180a03d20 */

void Unwind_180a03d20(void)

{
  string_base_set_vtable(&DAT_180d02230);
  return;
}




/* Unwind@180a03d30 @ 0x180a03d30 */

void Unwind_180a03d30(void)

{
  string_base_set_vtable(&DAT_180d02288);
  return;
}




/* Unwind@180a03d40 @ 0x180a03d40 */

void Unwind_180a03d40(void)

{
  string_base_set_vtable(&DAT_180d022e0);
  return;
}




/* Unwind@180a03d50 @ 0x180a03d50 */

void Unwind_180a03d50(void)

{
  string_base_set_vtable(&DAT_180d02338);
  return;
}




/* Unwind@180a03d60 @ 0x180a03d60 */

void Unwind_180a03d60(void)

{
  string_base_set_vtable(&DAT_180d02390);
  return;
}




/* Unwind@180a03d70 @ 0x180a03d70 */

void Unwind_180a03d70(void)

{
  string_base_set_vtable(&DAT_180d023e8);
  return;
}




/* Unwind@180a03d80 @ 0x180a03d80 */

void Unwind_180a03d80(void)

{
  string_base_set_vtable(&DAT_180d02440);
  return;
}




/* Unwind@180a03d90 @ 0x180a03d90 */

void Unwind_180a03d90(void)

{
  string_base_set_vtable(&DAT_180d02498);
  return;
}




/* Unwind@180a03da0 @ 0x180a03da0 */

void Unwind_180a03da0(void)

{
  string_base_set_vtable(&DAT_180d024f0);
  return;
}




/* Unwind@180a03db0 @ 0x180a03db0 */

void Unwind_180a03db0(void)

{
  string_base_set_vtable(&DAT_180d02548);
  return;
}




/* Unwind@180a03dc0 @ 0x180a03dc0 */

void Unwind_180a03dc0(void)

{
  string_base_set_vtable(&DAT_180d025a0);
  return;
}




/* Unwind@180a03dd0 @ 0x180a03dd0 */

void Unwind_180a03dd0(void)

{
  string_base_set_vtable(&DAT_180d025f8);
  return;
}




/* Unwind@180a03de0 @ 0x180a03de0 */

void Unwind_180a03de0(void)

{
  string_base_set_vtable(&DAT_180d02650);
  return;
}




/* Unwind@180a03df0 @ 0x180a03df0 */

void Unwind_180a03df0(void)

{
  string_base_set_vtable(&DAT_180d026a8);
  return;
}




/* Unwind@180a03e00 @ 0x180a03e00 */

void Unwind_180a03e00(void)

{
  string_base_set_vtable(&DAT_180d02700);
  return;
}




/* Unwind@180a03e10 @ 0x180a03e10 */

void Unwind_180a03e10(void)

{
  string_base_set_vtable(&DAT_180d02758);
  return;
}




/* Unwind@180a03e20 @ 0x180a03e20 */

void Unwind_180a03e20(void)

{
  string_base_set_vtable(&DAT_180d027b0);
  return;
}




/* Unwind@180a03e30 @ 0x180a03e30 */

void Unwind_180a03e30(void)

{
  string_base_set_vtable(&DAT_180d02808);
  return;
}




/* Unwind@180a03e40 @ 0x180a03e40 */

void Unwind_180a03e40(void)

{
  string_base_set_vtable(&DAT_180d02860);
  return;
}




/* Unwind@180a03e50 @ 0x180a03e50 */

void Unwind_180a03e50(void)

{
  string_base_set_vtable(&DAT_180d028b8);
  return;
}




/* Unwind@180a03e60 @ 0x180a03e60 */

void Unwind_180a03e60(void)

{
  string_base_set_vtable(&DAT_180d02910);
  return;
}




/* Unwind@180a03e70 @ 0x180a03e70 */

void Unwind_180a03e70(void)

{
  string_base_set_vtable(&DAT_180d02968);
  return;
}




/* Unwind@180a03e80 @ 0x180a03e80 */

void Unwind_180a03e80(void)

{
  string_base_set_vtable(&DAT_180d029c0);
  return;
}




/* Unwind@180a03e90 @ 0x180a03e90 */

void Unwind_180a03e90(void)

{
  string_base_set_vtable(&DAT_180d02a18);
  return;
}




/* Unwind@180a03ea0 @ 0x180a03ea0 */

void Unwind_180a03ea0(void)

{
  string_base_set_vtable(&DAT_180d02a70);
  return;
}




/* Unwind@180a03eb0 @ 0x180a03eb0 */

void Unwind_180a03eb0(void)

{
  string_base_set_vtable(&DAT_180d02ac8);
  return;
}




/* Unwind@180a03ec0 @ 0x180a03ec0 */

void Unwind_180a03ec0(void)

{
  string_base_set_vtable(&DAT_180d02b20);
  return;
}




/* Unwind@180a03ed0 @ 0x180a03ed0 */

void Unwind_180a03ed0(void)

{
  string_base_set_vtable(&DAT_180d02b78);
  return;
}




/* Unwind@180a03ee0 @ 0x180a03ee0 */

void Unwind_180a03ee0(void)

{
  string_base_set_vtable(&DAT_180d02bd0);
  return;
}




/* Unwind@180a03ef0 @ 0x180a03ef0 */

void Unwind_180a03ef0(void)

{
  string_base_set_vtable(&DAT_180d02c28);
  return;
}




/* Unwind@180a03f00 @ 0x180a03f00 */

void Unwind_180a03f00(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x70),0x58,5,rgl_string_base_dtor);
  return;
}




/* Unwind@180a03f30 @ 0x180a03f30 */

void Unwind_180a03f30(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x80) + 0xc0);
  return;
}




/* Unwind@180a03f50 @ 0x180a03f50 */

void Unwind_180a03f50(undefined8 param_1,longlong param_2)

{
  config_state_destruct(*(longlong *)(param_2 + 0x80) + 0xe8);
  return;
}




/* Unwind@180a03f70 @ 0x180a03f70 */

void Unwind_180a03f70(undefined8 param_1,longlong param_2)

{
  FUN_18027f760(*(longlong *)(param_2 + 0x80) + 0x1598);
  return;
}




/* Unwind@180a03f90 @ 0x180a03f90 */

void Unwind_180a03f90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1620);
  return;
}




/* Unwind@180a03fb0 @ 0x180a03fb0 */

void Unwind_180a03fb0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x1680),8,7,refcounted_release);
  return;
}




/* Unwind@180a03ff0 @ 0x180a03ff0 */

void Unwind_180a03ff0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x16b8);
  return;
}




/* Unwind@180a04010 @ 0x180a04010 */

void Unwind_180a04010(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1710);
  return;
}




/* Unwind@180a04030 @ 0x180a04030 */

void Unwind_180a04030(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1768);
  return;
}




/* Unwind@180a04050 @ 0x180a04050 */

void Unwind_180a04050(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x17c0);
  return;
}




/* Unwind@180a04070 @ 0x180a04070 */

void Unwind_180a04070(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1818);
  return;
}




/* Unwind@180a04090 @ 0x180a04090 */

void Unwind_180a04090(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1870);
  return;
}




/* Unwind@180a040b0 @ 0x180a040b0 */

void Unwind_180a040b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x18c8);
  return;
}




/* Unwind@180a040d0 @ 0x180a040d0 */

void Unwind_180a040d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1920);
  return;
}




/* Unwind@180a040f0 @ 0x180a040f0 */

void Unwind_180a040f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1978);
  return;
}




/* Unwind@180a04110 @ 0x180a04110 */

void Unwind_180a04110(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x19d0);
  return;
}




/* Unwind@180a04130 @ 0x180a04130 */

void Unwind_180a04130(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1a28);
  return;
}




/* Unwind@180a04150 @ 0x180a04150 */

void Unwind_180a04150(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1a80);
  return;
}




/* Unwind@180a04170 @ 0x180a04170 */

void Unwind_180a04170(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1ad8);
  return;
}




/* Unwind@180a04190 @ 0x180a04190 */

void Unwind_180a04190(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1b30);
  return;
}




/* Unwind@180a041b0 @ 0x180a041b0 */

void Unwind_180a041b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1b88);
  return;
}




/* Unwind@180a041d0 @ 0x180a041d0 */

void Unwind_180a041d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x80) + 0x1be0);
  return;
}




/* Unwind@180a041f0 @ 0x180a041f0 */

void Unwind_180a041f0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x1c38),0x58,0x10,rgl_string_base_dtor);
  return;
}




/* Unwind@180a04230 @ 0x180a04230 */

void Unwind_180a04230(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x80) + 0x21b8);
  return;
}




/* Unwind@180a04250 @ 0x180a04250 */

void Unwind_180a04250(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x80) + 0x21d8);
  return;
}




/* Unwind@180a04270 @ 0x180a04270 */

void Unwind_180a04270(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x80) + 0x21f8);
  return;
}




/* Unwind@180a04290 @ 0x180a04290 */

void Unwind_180a04290(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a042a0 @ 0x180a042a0 */

void Unwind_180a042a0(undefined8 param_1,longlong param_2)

{
  vector_destruct_args_0x58(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@180a042b0 @ 0x180a042b0 */

void Unwind_180a042b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a042e0 @ 0x180a042e0 */

void Unwind_180a042e0(undefined8 param_1,longlong param_2)

{
  FUN_18027f760(param_2 + 0x38);
  return;
}




/* Unwind@180a042f0 @ 0x180a042f0 */

void Unwind_180a042f0(undefined8 param_1,longlong param_2)

{
  FUN_18027f760(param_2 + 0x58);
  return;
}




/* Unwind@180a04300 @ 0x180a04300 */

void Unwind_180a04300(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(param_2 + 0x38);
  return;
}




/* Unwind@180a04310 @ 0x180a04310 */

void Unwind_180a04310(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0xd8));
  return;
}




/* Unwind@180a04320 @ 0x180a04320 */

void Unwind_180a04320(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(param_2 + 0x58);
  return;
}




/* Unwind@180a04330 @ 0x180a04330 */

void Unwind_180a04330(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x198),0x98,5,rgl_string_base_dtor);
  return;
}




/* Unwind@180a04370 @ 0x180a04370 */

void Unwind_180a04370(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0x4b0),0x58,0x10,rgl_string_base_dtor);
  return;
}




/* Unwind@180a043b0 @ 0x180a043b0 */

void Unwind_180a043b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x80) + 0xa30),0x98,9,rgl_string_base_dtor);
  return;
}




/* Unwind@180a043f0 @ 0x180a043f0 */

void Unwind_180a043f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0xc0);
  return;
}




/* Unwind@180a04410 @ 0x180a04410 */

void Unwind_180a04410(undefined8 param_1,longlong param_2)

{
  config_state_destruct(*(longlong *)(param_2 + 0x40) + 0xe8);
  return;
}




/* Unwind@180a04430 @ 0x180a04430 */

void Unwind_180a04430(undefined8 param_1,longlong param_2)

{
  FUN_18027f760(*(longlong *)(param_2 + 0x40) + 0x1598);
  return;
}




/* Unwind@180a04450 @ 0x180a04450 */

void Unwind_180a04450(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1620);
  return;
}




/* Unwind@180a04470 @ 0x180a04470 */

void Unwind_180a04470(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x1680),8,7,refcounted_release);
  return;
}




/* Unwind@180a044b0 @ 0x180a044b0 */

void Unwind_180a044b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x16b8);
  return;
}




/* Unwind@180a044d0 @ 0x180a044d0 */

void Unwind_180a044d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1710);
  return;
}




/* Unwind@180a044f0 @ 0x180a044f0 */

void Unwind_180a044f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1768);
  return;
}




/* Unwind@180a04510 @ 0x180a04510 */

void Unwind_180a04510(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x17c0);
  return;
}




/* Unwind@180a04530 @ 0x180a04530 */

void Unwind_180a04530(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1818);
  return;
}




/* Unwind@180a04550 @ 0x180a04550 */

void Unwind_180a04550(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1870);
  return;
}




/* Unwind@180a04570 @ 0x180a04570 */

void Unwind_180a04570(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x18c8);
  return;
}




/* Unwind@180a04590 @ 0x180a04590 */

void Unwind_180a04590(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1920);
  return;
}




/* Unwind@180a045b0 @ 0x180a045b0 */

void Unwind_180a045b0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1978);
  return;
}




/* Unwind@180a045d0 @ 0x180a045d0 */

void Unwind_180a045d0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x19d0);
  return;
}




/* Unwind@180a045f0 @ 0x180a045f0 */

void Unwind_180a045f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1a28);
  return;
}




/* Unwind@180a04610 @ 0x180a04610 */

void Unwind_180a04610(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1a80);
  return;
}




/* Unwind@180a04630 @ 0x180a04630 */

void Unwind_180a04630(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1ad8);
  return;
}




/* Unwind@180a04650 @ 0x180a04650 */

void Unwind_180a04650(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1b30);
  return;
}




/* Unwind@180a04670 @ 0x180a04670 */

void Unwind_180a04670(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1b88);
  return;
}




/* Unwind@180a04690 @ 0x180a04690 */

void Unwind_180a04690(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x40) + 0x1be0);
  return;
}




/* Unwind@180a046b0 @ 0x180a046b0 */

void Unwind_180a046b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x1c38),0x58,0x10,rgl_string_base_dtor);
  return;
}




/* Unwind@180a046f0 @ 0x180a046f0 */

void Unwind_180a046f0(undefined8 param_1,longlong param_2)

{
  FUN_18004e480(*(longlong *)(param_2 + 0x40) + 0x21b8);
  return;
}




/* Unwind@180a04710 @ 0x180a04710 */

void Unwind_180a04710(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x21d8);
  return;
}




/* Unwind@180a04730 @ 0x180a04730 */

void Unwind_180a04730(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x21f8);
  return;
}




/* Unwind@180a04750 @ 0x180a04750 */

void Unwind_180a04750(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* Unwind@180a04760 @ 0x180a04760 */

void Unwind_180a04760(undefined8 param_1,longlong param_2)

{
  FUN_18027f700(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a04770 @ 0x180a04770 */

void Unwind_180a04770(undefined8 param_1,longlong param_2)

{
  FUN_1803630f0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a04780 @ 0x180a04780 */

void Unwind_180a04780(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x78);
  return;
}




/* Unwind@180a04790 @ 0x180a04790 */

void Unwind_180a04790(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@180a047a0 @ 0x180a047a0 */

void Unwind_180a047a0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* Unwind@180a047b0 @ 0x180a047b0 */

void Unwind_180a047b0(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 0xe0);
  return;
}




/* Unwind@180a047c0 @ 0x180a047c0 */

void Unwind_180a047c0(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x260);
  return;
}




/* Unwind@180a047d0 @ 0x180a047d0 */

void Unwind_180a047d0(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x180);
  return;
}




/* Unwind@180a047e0 @ 0x180a047e0 */

void Unwind_180a047e0(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x1b8);
  return;
}




/* Unwind@180a047f0 @ 0x180a047f0 */

void Unwind_180a047f0(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x1f0);
  return;
}




/* Unwind@180a04800 @ 0x180a04800 */

void Unwind_180a04800(undefined8 param_1,longlong param_2)

{
  FUN_18021fbe0(param_2 + 0x228);
  return;
}




/* Unwind@180a04810 @ 0x180a04810 */

void Unwind_180a04810(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0xc0);
  return;
}




/* Unwind@180a04820 @ 0x180a04820 */

void Unwind_180a04820(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xe8);
  return;
}




/* Unwind@180a04830 @ 0x180a04830 */

void Unwind_180a04830(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a04860 @ 0x180a04860 */

void Unwind_180a04860(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 200);
  return;
}




/* Unwind@180a04880 @ 0x180a04880 */

void Unwind_180a04880(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a048b0 @ 0x180a048b0 */

void Unwind_180a048b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 8) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffff7;
    FUN_180722f20(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a048e0 @ 0x180a048e0 */

void Unwind_180a048e0(undefined8 param_1,longlong param_2)

{
  FUN_180281790(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@180a048f0 @ 0x180a048f0 */

void Unwind_180a048f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x58);
  return;
}




/* Unwind@180a04900 @ 0x180a04900 */

void Unwind_180a04900(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x80) + 0xa8);
  return;
}




/* Unwind@180a04920 @ 0x180a04920 */

void Unwind_180a04920(undefined8 param_1,longlong param_2)

{
  FUN_180281790(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a04930 @ 0x180a04930 */

void Unwind_180a04930(undefined8 param_1,longlong param_2)

{
  FUN_1802838c0(*(longlong *)(param_2 + 0x70) + 8);
  return;
}




/* Unwind@180a04940 @ 0x180a04940 */

void Unwind_180a04940(undefined8 param_1,longlong param_2)

{
  FUN_18028cc60(*(longlong *)(param_2 + 0x70) + 400);
  return;
}




/* Unwind@180a04960 @ 0x180a04960 */

void Unwind_180a04960(undefined8 param_1,longlong param_2)

{
  FUN_1802838f0(*(longlong *)(param_2 + 0x70) + 0x1be8);
  return;
}




/* Unwind@180a04980 @ 0x180a04980 */

void Unwind_180a04980(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x1c78);
  return;
}




/* Unwind@180a049a0 @ 0x180a049a0 */

void Unwind_180a049a0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x2100);
  return;
}




/* Unwind@180a049c0 @ 0x180a049c0 */

void Unwind_180a049c0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x2588);
  return;
}




/* Unwind@180a049e0 @ 0x180a049e0 */

void Unwind_180a049e0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x2a10);
  return;
}




/* Unwind@180a04a00 @ 0x180a04a00 */

void Unwind_180a04a00(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x2e98);
  return;
}




/* Unwind@180a04a20 @ 0x180a04a20 */

void Unwind_180a04a20(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x3320);
  return;
}




/* Unwind@180a04a40 @ 0x180a04a40 */

void Unwind_180a04a40(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x37a8);
  return;
}




/* Unwind@180a04a60 @ 0x180a04a60 */

void Unwind_180a04a60(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x3c30);
  return;
}




/* Unwind@180a04a80 @ 0x180a04a80 */

void Unwind_180a04a80(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x40b8);
  return;
}




/* Unwind@180a04aa0 @ 0x180a04aa0 */

void Unwind_180a04aa0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x4540);
  return;
}




/* Unwind@180a04ac0 @ 0x180a04ac0 */

void Unwind_180a04ac0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x49c8);
  return;
}




/* Unwind@180a04ae0 @ 0x180a04ae0 */

void Unwind_180a04ae0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x4e50);
  return;
}




/* Unwind@180a04b00 @ 0x180a04b00 */

void Unwind_180a04b00(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x52d8);
  return;
}




/* Unwind@180a04b20 @ 0x180a04b20 */

void Unwind_180a04b20(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x5760);
  return;
}




/* Unwind@180a04b40 @ 0x180a04b40 */

void Unwind_180a04b40(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x5be8);
  return;
}




/* Unwind@180a04b60 @ 0x180a04b60 */

void Unwind_180a04b60(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x6070);
  return;
}




/* Unwind@180a04b80 @ 0x180a04b80 */

void Unwind_180a04b80(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x64f8);
  return;
}




/* Unwind@180a04ba0 @ 0x180a04ba0 */

void Unwind_180a04ba0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x6980);
  return;
}




/* Unwind@180a04bc0 @ 0x180a04bc0 */

void Unwind_180a04bc0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x6e08);
  return;
}




/* Unwind@180a04be0 @ 0x180a04be0 */

void Unwind_180a04be0(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x7290);
  return;
}




/* Unwind@180a04c00 @ 0x180a04c00 */

void Unwind_180a04c00(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x7718);
  return;
}




/* Unwind@180a04c20 @ 0x180a04c20 */

void Unwind_180a04c20(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x7ba0);
  return;
}




/* Unwind@180a04c40 @ 0x180a04c40 */

void Unwind_180a04c40(undefined8 param_1,longlong param_2)

{
  FUN_1800f77f0(*(longlong *)(param_2 + 0x70) + 0x8028);
  return;
}




/* Unwind@180a04c60 @ 0x180a04c60 */

void Unwind_180a04c60(undefined8 param_1,longlong param_2)

{
  FUN_180283940(*(longlong *)(param_2 + 0x70) + 0x84b0);
  return;
}




/* Unwind@180a04c80 @ 0x180a04c80 */

void Unwind_180a04c80(undefined8 param_1,longlong param_2)

{
  FUN_180283960(*(longlong *)(param_2 + 0x70) + 0x84e8);
  return;
}




/* Unwind@180a04ca0 @ 0x180a04ca0 */

void Unwind_180a04ca0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(longlong *)(param_2 + 0x70) + 0x8520);
  return;
}




/* Unwind@180a04cc0 @ 0x180a04cc0 */

void Unwind_180a04cc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x8580);
  return;
}




/* Unwind@180a04ce0 @ 0x180a04ce0 */

void Unwind_180a04ce0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0xe5d0);
  return;
}




/* Unwind@180a04d00 @ 0x180a04d00 */

void Unwind_180a04d00(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0xe5f0);
  return;
}




/* Unwind@180a04d20 @ 0x180a04d20 */

void Unwind_180a04d20(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0xe618);
  return;
}




/* Unwind@180a04d40 @ 0x180a04d40 */

void Unwind_180a04d40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0xe638);
  return;
}




/* Unwind@180a04d60 @ 0x180a04d60 */

void Unwind_180a04d60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0xe668);
  return;
}




/* Unwind@180a04d80 @ 0x180a04d80 */

void Unwind_180a04d80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe690);
  return;
}




/* Unwind@180a04da0 @ 0x180a04da0 */

void Unwind_180a04da0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe698);
  return;
}




/* Unwind@180a04dc0 @ 0x180a04dc0 */

void Unwind_180a04dc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6a0);
  return;
}




/* Unwind@180a04de0 @ 0x180a04de0 */

void Unwind_180a04de0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6a8);
  return;
}




/* Unwind@180a04e00 @ 0x180a04e00 */

void Unwind_180a04e00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6b0);
  return;
}




/* Unwind@180a04e20 @ 0x180a04e20 */

void Unwind_180a04e20(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0xe6b8);
  return;
}




/* Unwind@180a04e40 @ 0x180a04e40 */

void Unwind_180a04e40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6d8);
  return;
}




/* Unwind@180a04e60 @ 0x180a04e60 */

void Unwind_180a04e60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6e0);
  return;
}




/* Unwind@180a04e80 @ 0x180a04e80 */

void Unwind_180a04e80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6e8);
  return;
}




/* Unwind@180a04ea0 @ 0x180a04ea0 */

void Unwind_180a04ea0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6f0);
  return;
}




/* Unwind@180a04ec0 @ 0x180a04ec0 */

void Unwind_180a04ec0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe6f8);
  return;
}




/* Unwind@180a04ee0 @ 0x180a04ee0 */

void Unwind_180a04ee0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe700);
  return;
}




/* Unwind@180a04f00 @ 0x180a04f00 */

void Unwind_180a04f00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe708);
  return;
}




/* Unwind@180a04f20 @ 0x180a04f20 */

void Unwind_180a04f20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe710);
  return;
}




/* Unwind@180a04f40 @ 0x180a04f40 */

void Unwind_180a04f40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe720);
  return;
}




/* Unwind@180a04f60 @ 0x180a04f60 */

void Unwind_180a04f60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe728);
  return;
}




/* Unwind@180a04f80 @ 0x180a04f80 */

void Unwind_180a04f80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe730);
  return;
}




/* Unwind@180a04fa0 @ 0x180a04fa0 */

void Unwind_180a04fa0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe738);
  return;
}




/* Unwind@180a04fc0 @ 0x180a04fc0 */

void Unwind_180a04fc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe740);
  return;
}




/* Unwind@180a04fe0 @ 0x180a04fe0 */

void Unwind_180a04fe0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe748);
  return;
}




/* Unwind@180a05000 @ 0x180a05000 */

void Unwind_180a05000(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe750);
  return;
}




/* Unwind@180a05020 @ 0x180a05020 */

void Unwind_180a05020(undefined8 param_1,longlong param_2)

{
  FUN_1802839c0(*(longlong *)(param_2 + 0x70) + 0xe758);
  return;
}




/* Unwind@180a05040 @ 0x180a05040 */

void Unwind_180a05040(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe830);
  return;
}




/* Unwind@180a05060 @ 0x180a05060 */

void Unwind_180a05060(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe838);
  return;
}




/* Unwind@180a05080 @ 0x180a05080 */

void Unwind_180a05080(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe840);
  return;
}




/* Unwind@180a050a0 @ 0x180a050a0 */

void Unwind_180a050a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe848);
  return;
}




/* Unwind@180a050c0 @ 0x180a050c0 */

void Unwind_180a050c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe850);
  return;
}




/* Unwind@180a050e0 @ 0x180a050e0 */

void Unwind_180a050e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe858);
  return;
}




/* Unwind@180a05100 @ 0x180a05100 */

void Unwind_180a05100(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe860);
  return;
}




/* Unwind@180a05120 @ 0x180a05120 */

void Unwind_180a05120(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0xe868),8,2,refcounted_release);
  return;
}




/* Unwind@180a05160 @ 0x180a05160 */

void Unwind_180a05160(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe878);
  return;
}




/* Unwind@180a05180 @ 0x180a05180 */

void Unwind_180a05180(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0xe898);
  return;
}




/* Unwind@180a051a0 @ 0x180a051a0 */

void Unwind_180a051a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8b8);
  return;
}




/* Unwind@180a051c0 @ 0x180a051c0 */

void Unwind_180a051c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8c0);
  return;
}




/* Unwind@180a051e0 @ 0x180a051e0 */

void Unwind_180a051e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8c8);
  return;
}




/* Unwind@180a05200 @ 0x180a05200 */

void Unwind_180a05200(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8d8);
  return;
}




/* Unwind@180a05220 @ 0x180a05220 */

void Unwind_180a05220(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8e0);
  return;
}




/* Unwind@180a05240 @ 0x180a05240 */

void Unwind_180a05240(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8e8);
  return;
}




/* Unwind@180a05260 @ 0x180a05260 */

void Unwind_180a05260(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8f0);
  return;
}




/* Unwind@180a05280 @ 0x180a05280 */

void Unwind_180a05280(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe8f8);
  return;
}




/* Unwind@180a052a0 @ 0x180a052a0 */

void Unwind_180a052a0(undefined8 param_1,longlong param_2)

{
  FUN_180283a30(*(longlong *)(param_2 + 0x70) + 0xe920);
  return;
}




/* Unwind@180a052c0 @ 0x180a052c0 */

void Unwind_180a052c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe968);
  return;
}




/* Unwind@180a052e0 @ 0x180a052e0 */

void Unwind_180a052e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe970);
  return;
}




/* Unwind@180a05300 @ 0x180a05300 */

void Unwind_180a05300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe978);
  return;
}




/* Unwind@180a05320 @ 0x180a05320 */

void Unwind_180a05320(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe980);
  return;
}




/* Unwind@180a05340 @ 0x180a05340 */

void Unwind_180a05340(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe988);
  return;
}




/* Unwind@180a05360 @ 0x180a05360 */

void Unwind_180a05360(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe990);
  return;
}




/* Unwind@180a05380 @ 0x180a05380 */

void Unwind_180a05380(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe998);
  return;
}




/* Unwind@180a053a0 @ 0x180a053a0 */

void Unwind_180a053a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9a0);
  return;
}




/* Unwind@180a053c0 @ 0x180a053c0 */

void Unwind_180a053c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9a8);
  return;
}




/* Unwind@180a053e0 @ 0x180a053e0 */

void Unwind_180a053e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9c8);
  return;
}




/* Unwind@180a05400 @ 0x180a05400 */

void Unwind_180a05400(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9d0);
  return;
}




/* Unwind@180a05420 @ 0x180a05420 */

void Unwind_180a05420(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9d8);
  return;
}




/* Unwind@180a05440 @ 0x180a05440 */

void Unwind_180a05440(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0xe9e0);
  return;
}



