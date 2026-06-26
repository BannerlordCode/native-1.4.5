/*
 * Module: mod_0031
 * Purpose: Runtime RGL material, mesh, texture, skeleton, shader, AABB-tree,
 *          and tableau/tableau-view subsystems of TaleWorlds.Native.dll.
 *
 * Context: Auto-split module covering addresses 0x1802610d0 through
 *          0x1802813e0. It contains rgl class constructors/destructors,
 *          asset loaders, GPU helpers, quaternion/vec3 shims, and PhysX
 *          AABB-tree routines.
 *
 * Notes: Many functions are Ghidra-injected MSVC runtime thunks or
 *        TypeDescriptor lambda bridges; these receive address-suffixed or
 *        rtti_lambda names when semantics cannot be inferred.
 */
#include "../TaleWorlds.Native.h"

// Function: render_texture_format_to_dxgi
// Purpose: render texture format to dxgi.
// Description: Already named function present in this module.
/* render_texture_format_to_dxgi @ 0x1802610d0 */

int render_texture_format_to_dxgi(longlong param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 8) {
    iVar2 = strcmp(*(char **)(param_1 + 8),"B8G8R8A8");
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = strcmp(*(char **)(param_1 + 8),"B8G8R8X8");
    if (iVar2 == 0) {
      return 2;
    }
  }
  lVar5 = 0;
  if (iVar3 == 6) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7568)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 7) {
        return (int)lVar4 + -3;
      }
    }
  }
  if ((iVar3 == 0xb) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16_UINT"), iVar2 == 0)) {
    return 0x32;
  }
  if (iVar3 == 7) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7558)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 8) {
        return (int)lVar4 + 0x2d;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7560)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 8) {
        return (int)lVar4 + -3;
      }
    }
  }
  if (iVar3 == 8) {
    iVar2 = strcmp(*(char **)(param_1 + 8),"R32_UINT");
    if (iVar2 == 0) {
      return 5;
    }
    iVar2 = strcmp(*(char **)(param_1 + 8),"R32_SINT");
    if (iVar2 == 0) {
      return 6;
    }
  }
  if ((iVar3 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R32G32B32A32_SINT"), iVar2 == 0))
  {
    return 0x2c;
  }
  if ((((iVar3 == 2) && (pcVar1 = *(char **)(param_1 + 8), *pcVar1 == DAT_180af7594)) &&
      (pcVar1[1] == DAT_180af7595)) && (pcVar1[2] == DAT_180af7596)) {
    return 7;
  }
  if ((iVar3 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R8G8B8A8"), iVar2 == 0)) {
    return 8;
  }
  if ((iVar3 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R8G8B8A8_TYPELESS"), iVar2 == 0))
  {
    return 0x38;
  }
  if ((iVar3 == 0xd) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R8G8B8A8_UINT"), iVar2 == 0)) {
    return 9;
  }
  if ((iVar3 == 0xc) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16B16A16"), iVar2 == 0)) {
    return 10;
  }
  if (iVar3 == 2) {
    pcVar1 = *(char **)(param_1 + 8);
    if (((*pcVar1 == DAT_180af760c) && (pcVar1[1] == DAT_180af760d)) && (pcVar1[2] == DAT_180af760e)
       ) {
      return 0xb;
    }
    pcVar1 = *(char **)(param_1 + 8);
    if (((*pcVar1 == DAT_180af7610) && (pcVar1[1] == DAT_180af7611)) && (pcVar1[2] == DAT_180af7612)
       ) {
      return 0xc;
    }
  }
  if (iVar3 == 7) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7600)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 8) {
        return (int)lVar4 + 0x26;
      }
    }
  }
  if (iVar3 == 3) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7608)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 10;
      }
    }
  }
  if ((iVar3 == 8) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16_UINT"), iVar2 == 0)) {
    return 0x2e;
  }
  if (iVar3 == 4) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7634)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 10;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7614)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0xb;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af761c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0xc;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7648)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0xd;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7650)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0xe;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af763c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0xf;
      }
    }
  }
  if (iVar3 == 3) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7644)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x11;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7664)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x12;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7668)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x13;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7658)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x14;
      }
    }
  }
  if (iVar3 == 5) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af765c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 6) {
        return (int)lVar4 + 0x13;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7674)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 6) {
        return (int)lVar4 + 0x14;
      }
    }
  }
  if (iVar3 == 3) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af767c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x17;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af766c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x18;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7670)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 4) {
        return (int)lVar4 + 0x19;
      }
    }
  }
  if ((iVar3 == 0xd) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16B16A16F"), iVar2 == 0)) {
    return 0x1f;
  }
  if ((iVar3 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16B16A16_UINT"), iVar2 == 0))
  {
    return 0x36;
  }
  if ((iVar3 == 0x12) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16B16A16_SNORM"), iVar2 == 0))
  {
    return 0x37;
  }
  if (iVar3 == 4) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7694)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0x1c;
      }
    }
  }
  if (iVar3 == 5) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af76e0)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 6) {
        return (int)lVar4 + 0x2a;
      }
    }
  }
  if ((iVar3 == 10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R32G32B32F"), iVar2 == 0)) {
    return 0x21;
  }
  if ((iVar3 == 0xd) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R32G32B32A32F"), iVar2 == 0)) {
    return 0x22;
  }
  if (iVar3 == 4) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af76d8)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0x1f;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af770c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0x20;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af7714)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0x21;
      }
    }
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af76f4)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 5) {
        return (int)lVar4 + 0x22;
      }
    }
  }
  if ((iVar3 == 10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R11G11B10F"), iVar2 == 0)) {
    return 0x27;
  }
  if ((iVar3 == 9) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R16G16B16"), iVar2 == 0)) {
    return 0x28;
  }
  if (iVar3 == 6) {
    lVar6 = lVar5;
    while (lVar4 = lVar6, *(char *)(*(longlong *)(param_1 + 8) + lVar4) == (&DAT_180af774c)[lVar4])
    {
      lVar6 = lVar4 + 1;
      if (lVar4 + 1 == 7) {
        return (int)lVar4 + 0x23;
      }
    }
  }
  if ((iVar3 == 10) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R8G8_UNORM"), iVar2 == 0)) {
    return 0x33;
  }
  if (iVar3 == 6) {
    while (lVar6 = lVar5, *(char *)(*(longlong *)(param_1 + 8) + lVar6) == (&DAT_180af771c)[lVar6])
    {
      lVar5 = lVar6 + 1;
      if (lVar6 + 1 == 7) {
        return (int)lVar6 + 0x24;
      }
    }
  }
  if ((iVar3 == 0x11) && (iVar2 = strcmp(*(char **)(param_1 + 8),"R32G32B32A32_UINT"), iVar2 == 0))
  {
    return 0x2b;
  }
  if (iVar3 == 0xe) {
    iVar2 = strcmp(*(char **)(param_1 + 8),"R32G32B32_UINT");
    if (iVar2 == 0) {
      return 0x30;
    }
    iVar2 = strcmp(*(char **)(param_1 + 8),"D32_S8X24_UINT");
    if (iVar2 == 0) {
      return 0x31;
    }
  }
  if ((iVar3 == 0xb) && (iVar3 = strcmp(*(char **)(param_1 + 8),"R32G32_UINT"), iVar3 == 0)) {
    return 0x35;
  }
  return 0;
}




// Function: texture_format_to_dxgi_byte_count
// Purpose: switch over the same DXGI values the companion `render_texture_format_to_dxgi` returns; the case bodies return the byte size.
// Description: switch over the same DXGI values the companion `render_texture_format_to_dxgi` returns; the case bodies return the byte size.
/* texture_format_to_dxgi_byte_count @ 0x180261cb0 */

undefined8 texture_format_to_dxgi_byte_count(undefined4 param_1)

{
  switch(param_1) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x20:
  case 0x27:
  case 0x2f:
  case 0x32:
  case 0x38:
    return 4;
  default:
    return 0;
  case 7:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x2d:
    return 1;
  case 10:
  case 0x1f:
  case 0x31:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
    return 8;
  case 0xd:
  case 0xe:
  case 0x1a:
  case 0x1c:
  case 0x2e:
  case 0x33:
    return 2;
  case 0x21:
  case 0x30:
    return 0xc;
  case 0x22:
  case 0x2b:
  case 0x2c:
    return 0x10;
  case 0x28:
    return 6;
  case 0x29:
  case 0x2a:
    return 3;
  }
}




// Function: texture_format_to_engine_byte_size
// Purpose: switch returning engine-side byte size (`8`/`0x34`/`0x21`/鈥? for a subset of formats.
// Description: switch returning engine-side byte size (`8`/`0x34`/`0x21`/鈥? for a subset of formats.
/* texture_format_to_engine_byte_size @ 0x180261d70 */

undefined8 texture_format_to_engine_byte_size(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
    return 8;
  case 2:
  case 3:
    return 0x34;
  case 4:
  case 5:
  case 6:
    return 0x21;
  case 7:
    return 0x22;
  case 8:
  case 9:
    return 9;
  case 10:
  case 0xc:
    return 5;
  case 0xb:
    return 0x1f;
  case 0xd:
    return 0x37;
  default:
    return 0;
  }
}




// Function: rgl_texture_save_image_with_name
// Purpose: builds rglConstString, calls `texture_pool_remove_by_name` and `resource_compiler_save_image`.
// Description: builds rglConstString, calls `texture_pool_remove_by_name` and `resource_compiler_save_image`.
/* rgl_texture_save_image_with_name @ 0x180261e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
rgl_texture_save_image_with_name(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 uVar2;
  undefined1 auStack_f8 [32];
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c0;
  undefined8 local_b8;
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
  
  plVar1 = DAT_180d91cf8;
  local_b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  FUN_180722d50(&local_d8);
  texture_pool_remove_by_name();
  local_d8 = rglVarString::vftable;
  if (local_d0 != 0) {
    FUN_18074b280();
  }
  local_d0 = 0;
  local_c0 = 0;
  local_d8 = rglString_base::vftable;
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
  (**(code **)(*plVar1 + 0x110))(plVar1,param_4,local_a8);
  uVar2 = resource_compiler_save_image(param_2,local_a8,param_3);
  if (((local_98._1_1_ == '\0') && ((char)local_98 == '\0')) && (local_a8[0] != 0)) {
    FUN_18074b280();
  }
  return uVar2;
}




// Function: shader_macro_vector_grow
// Purpose: loops over `rglConstString<64>` and `rglVarString` slots, then `shader_macro_destructor` over the old range, all on a 0x78-stride array.
// Description: loops over `rglConstString<64>` and `rglVarString` slots, then `shader_macro_destructor` over the old range, all on a 0x78-stride array.
/* shader_macro_vector_grow @ 0x180261f40 */

void shader_macro_vector_grow(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  char *_Src;
  longlong lVar7;
  longlong local_res18;
  
  lVar7 = param_1[1];
  lVar5 = *param_1;
  lVar3 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(lVar7 - lVar5),8) + (lVar7 - lVar5);
  puVar2 = (undefined8 *)0x0;
  local_res18 = (lVar3 >> 6) - (lVar3 >> 0x3f);
  if (local_res18 == 0) {
    local_res18 = 1;
  }
  else {
    local_res18 = local_res18 * 2;
    if (local_res18 == 0) goto LAB_180261fdd;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 0x78,(char)param_1[3],param_4,
                         0xfffffffffffffffe);
  lVar7 = param_1[1];
  lVar5 = *param_1;
LAB_180261fdd:
  puVar4 = puVar2;
  if (lVar5 != lVar7) {
    puVar6 = puVar2 + 0xd;
    lVar5 = lVar5 - (longlong)puVar2;
    do {
      *puVar4 = rglString_base::vftable;
      puVar6[-0xc] = 0;
      *(undefined4 *)(puVar6 + -0xb) = 0;
      *puVar4 = rglConstString<64>::vftable;
      puVar6[-0xc] = puVar6 + -10;
      *(undefined4 *)(puVar6 + -0xb) = 0;
      *(undefined1 *)(puVar6 + -10) = 0;
      *(undefined4 *)(puVar6 + -0xb) = *(undefined4 *)((longlong)puVar6 + lVar5 + -0x58);
      pcVar1 = *(char **)((longlong)puVar6 + lVar5 + -0x60);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar6[-0xc],0x40,_Src);
      puVar6[-2] = rglString_base::vftable;
      puVar6[-1] = 0;
      *(undefined4 *)puVar6 = 0;
      puVar6[-2] = rglVarString::vftable;
      puVar6[1] = 0;
      puVar6[-1] = 0;
      *(undefined4 *)puVar6 = 0;
      *(undefined4 *)puVar6 = *(undefined4 *)((longlong)puVar6 + lVar5);
      puVar6[-1] = *(undefined8 *)((longlong)puVar6 + lVar5 + -8);
      *(undefined4 *)((longlong)puVar6 + 0xc) = *(undefined4 *)((longlong)puVar6 + lVar5 + 0xc);
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)((longlong)puVar6 + lVar5 + 8);
      *(undefined4 *)((longlong)puVar6 + lVar5) = 0;
      *(undefined8 *)((longlong)puVar6 + lVar5 + -8) = 0;
      *(undefined8 *)((longlong)puVar6 + lVar5 + 8) = 0;
      puVar4 = puVar4 + 0xf;
      puVar6 = puVar6 + 0xf;
    } while (lVar5 + -0x68 + (longlong)puVar6 != lVar7);
  }
  conststring64_construct_from_string(puVar4,param_2);
  FUN_180722e70(puVar4 + 0xb,param_2 + 0x58);
  lVar7 = param_1[1];
  lVar5 = *param_1;
  if (lVar5 != lVar7) {
    do {
      shader_macro_destructor(lVar5);
      lVar5 = lVar5 + 0x78;
    } while (lVar5 != lVar7);
    lVar5 = *param_1;
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar4 + 0xf);
  param_1[2] = (longlong)(puVar2 + local_res18 * 0xf);
  return;
}




// Function: com_error_to_string
// Purpose: com error to string.
// Description: Already named function present in this module.
/* com_error_to_string @ 0x180262160 */

longlong com_error_to_string(longlong param_1)

{
  longlong *lpBuffer;
  uint uVar1;
  longlong lVar2;
  wchar_t *_Dst;
  ushort uVar3;
  ulonglong uVar4;
  char *_Format;
  ulonglong uVar5;
  
  lpBuffer = (longlong *)(param_1 + 0x18);
  if (*lpBuffer == 0) {
    FormatMessageA(0x1300,(LPCVOID)0x0,*(DWORD *)(param_1 + 8),0x400,(LPSTR)lpBuffer,0,
                   (va_list *)0x0);
    lVar2 = *lpBuffer;
    if (lVar2 != 0) {
      uVar4 = 0xffffffffffffffff;
      do {
        uVar5 = uVar4;
        uVar4 = uVar5 + 1;
      } while (*(char *)(lVar2 + uVar4) != '\0');
      if (uVar4 < 2) {
        return lVar2;
      }
      if (*(char *)(lVar2 + -1 + uVar4) != '\n') {
        return lVar2;
      }
      *(undefined1 *)(lVar2 + -1 + uVar4) = 0;
      lVar2 = *lpBuffer;
      if (*(char *)((uVar5 - 1) + lVar2) != '\r') {
        return lVar2;
      }
      *(undefined1 *)((uVar5 - 1) + lVar2) = 0;
      return *lpBuffer;
    }
    _Dst = LocalAlloc(0,0x20);
    *lpBuffer = (longlong)_Dst;
    if (_Dst == (wchar_t *)0x0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 8);
    uVar4 = (ulonglong)uVar1;
    if ((uVar1 + 0x7ffbfe00 < 0xfe00) && (uVar3 = (short)uVar1 - 0x200, uVar3 != 0)) {
      uVar4 = (ulonglong)uVar3;
      _Format = "IDispatch error #%d";
    }
    else {
      _Format = "Unknown error 0x%0lX";
    }
    FID_conflict_sprintf_s(_Dst,0x20,(wchar_t *)_Format,uVar4);
  }
  return *lpBuffer;
}




// Function: com_error_dtor
// Purpose: destroys `_com_error::vftable` instance, releases the `IErrorInfo` and the local `HLOCAL` message.
// Description: destroys `_com_error::vftable` instance, releases the `IErrorInfo` and the local `HLOCAL` message.
/* com_error_dtor @ 0x180262280 */

void com_error_dtor(undefined8 *param_1)

{
  *param_1 = _com_error::vftable;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x10))();
  }
  if ((HLOCAL)param_1[3] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[3]);
  }
  return;
}




// Function: com_error_delete
// Purpose: same as above plus `free` when the delete-flag is set.
// Description: same as above plus `free` when the delete-flag is set.
/* com_error_delete @ 0x1802622d0 */

undefined8 * com_error_delete(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = _com_error::vftable;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x10))();
  }
  if ((HLOCAL)param_1[3] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[3]);
  }
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: bone_joint_init
// Purpose: writes `(index=鈭?, state=0)` into a 0xc-stride bone entry.
// Description: writes `(index=鈭?, state=0)` into a 0xc-stride bone entry.
/* bone_joint_init @ 0x180262340 */

longlong bone_joint_init(longlong param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 0;
  return param_1;
}




// Function: bone_joints_init
// Purpose: calls `bone_joint_init` 16 times then bulk-initialises the parent/sibling arrays to `鈭?` and the per-link type to `0xe`.
// Description: calls `bone_joint_init` 16 times then bulk-initialises the parent/sibling arrays to `鈭?` and the per-link type to `0xe`.
/* bone_joints_init @ 0x180262350 */

undefined8 * bone_joints_init(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  puVar2 = param_1 + 0x17;
  lVar1 = 0x10;
  do {
    bone_joint_init(puVar2);
    puVar2 = (undefined8 *)((longlong)puVar2 + 0xc);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  *param_1 = 0;
  param_1[0x37] = 0;
  param_1[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 8) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0xe;
  param_1[2] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 9) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xe;
  param_1[3] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 10) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xe;
  param_1[4] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0xe;
  param_1[5] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xe;
  *(undefined4 *)((longlong)param_1 + 100) = 0xe;
  param_1[6] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xd) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0xe;
  param_1[7] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xe;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0x2f] = 0xffffffffffffffff;
  param_1[0x10] = 0xffffffffffffffff;
  param_1[0x30] = 0xffffffffffffffff;
  param_1[0x11] = 0xffffffffffffffff;
  param_1[0x31] = 0xffffffffffffffff;
  param_1[0x12] = 0xffffffffffffffff;
  param_1[0x32] = 0xffffffffffffffff;
  param_1[0x13] = 0xffffffffffffffff;
  param_1[0x33] = 0xffffffffffffffff;
  param_1[0x14] = 0xffffffffffffffff;
  param_1[0x34] = 0xffffffffffffffff;
  param_1[0x15] = 0xffffffffffffffff;
  param_1[0x35] = 0xffffffffffffffff;
  param_1[0x16] = 0xffffffffffffffff;
  param_1[0x36] = 0xffffffffffffffff;
  return param_1;
}




// Function: com_string_to_rglvarstring
// Purpose: checks HRESULT, on success calls `wcstombs` then `FUN_180722b50` to fill an `rglVarString` from the multibyte result.
// Description: checks HRESULT, on success calls `wcstombs` then `FUN_180722b50` to fill an `rglVarString` from the multibyte result.
/* com_string_to_rglvarstring @ 0x1802624f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * com_string_to_rglvarstring(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined1 auStack_268 [32];
  undefined4 local_248;
  wchar_t *local_240;
  ulonglong local_238;
  undefined8 local_230;
  undefined8 *local_228;
  char local_218 [512];
  ulonglong local_18;
  ulonglong uVar3;
  
  local_230 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_248 = 0;
  local_240 = (wchar_t *)0x0;
  local_238 = 0;
  local_228 = param_2;
  uVar1 = (*_DAT_180da5560)(1,&DAT_180da5548,&local_240);
  if ((uVar1 & 0xfff00000) == 0xbad00000) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,0);
    *(undefined4 *)(param_2 + 2) = 0;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      *(undefined1 *)param_2[1] = 0;
    }
  }
  else {
    memset(local_218,0,0x200);
    wcstombs(local_218,local_240,local_238 & 0xffffffff);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    uVar2 = 0xffffffffffffffff;
    do {
      uVar3 = uVar2;
      uVar2 = uVar3 + 1;
    } while (local_218[uVar3 + 1] != '\0');
    FUN_180722b50(param_2,uVar2 & 0xffffffff);
    if ((int)uVar2 == 0) {
      *(undefined4 *)(param_2 + 2) = 0;
      if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
        *(undefined1 *)param_2[1] = 0;
      }
    }
    else {
      memcpy((void *)param_2[1],local_218,(ulonglong)((int)uVar3 + 2));
      *(int *)(param_2 + 2) = (int)uVar2;
    }
  }
  return param_2;
}




// Function: refcounted_release_array
// Purpose: calls `FUN_180735910` to release the vtable, then `__RTCastToVoid` + virtual `delete` on each entry, then zeroes the head.
// Description: calls `FUN_180735910` to release the vtable, then `__RTCastToVoid` + virtual `delete` on each entry, then zeroes the head.
/* refcounted_release_array @ 0x180262670 */

void refcounted_release_array(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  if (*param_1 != 0) {
    FUN_180735910(param_1,param_1[1],param_3,param_4,0xfffffffffffffffe);
    puVar1 = (undefined8 *)*param_1;
    if (puVar1 != (undefined8 *)0x0) {
      lVar2 = __RTCastToVoid(puVar1);
      (**(code **)*puVar1)(puVar1,0);
      if (lVar2 != 0) {
        FUN_18074b280(lVar2);
      }
    }
    *param_1 = 0;
  }
  return;
}




// Function: guid_to_rglconststring128
// Purpose: allocates a `rglConstString<128>`, calls `guid_to_string_braced`, then `strcpy_s` into the inline buffer.
// Description: allocates a `rglConstString<128>`, calls `guid_to_string_braced`, then `strcpy_s` into the inline buffer.
/* guid_to_rglconststring128 @ 0x1802626f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong guid_to_rglconststring128(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  char *_Src;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined1 local_b8 [160];
  ulonglong local_18;
  
  local_c8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  lVar2 = *param_1;
  if (lVar2 == 0) {
    local_c0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
    *local_c0 = rglString_base::vftable;
    local_c0[1] = 0;
    *(undefined4 *)(local_c0 + 2) = 0;
    *local_c0 = rglConstString<128>::vftable;
    local_c0[1] = local_c0 + 3;
    *(undefined4 *)(local_c0 + 2) = 0;
    *(undefined1 *)(local_c0 + 3) = 0;
    *param_1 = (longlong)local_c0;
    lVar1 = guid_to_string_braced(local_c0,local_b8,param_1[1]);
    lVar2 = *param_1;
    *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)(lVar1 + 0x10);
    _Src = "";
    if (*(char **)(lVar1 + 8) != (char *)0x0) {
      _Src = *(char **)(lVar1 + 8);
    }
    strcpy_s(*(char **)(lVar2 + 8),0x80,_Src);
    lVar2 = *param_1;
  }
  return lVar2;
}




// Function: rgl_conststring128_set_with_lock
// Purpose: rclogonststring insert guarded by a global critical section at `DAT_180d9da00 + 0x6c0/0x6c8`.
// Description: rclogonststring insert guarded by a global critical section at `DAT_180d9da00 + 0x6c0/0x6c8`.
/* rgl_conststring128_set_with_lock @ 0x1802627e0 */

void rgl_conststring128_set_with_lock(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *_Src;
  undefined8 *local_res8;
  longlong local_res10;
  undefined1 local_res18 [16];
  
  if (*param_1 == 0) {
    puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x98,8,3);
    *puVar8 = rglString_base::vftable;
    puVar8[1] = 0;
    *(undefined4 *)(puVar8 + 2) = 0;
    *puVar8 = rglConstString<128>::vftable;
    puVar8[1] = puVar8 + 3;
    *(undefined4 *)(puVar8 + 2) = 0;
    *(undefined1 *)(puVar8 + 3) = 0;
    *param_1 = (longlong)puVar8;
    local_res8 = puVar8;
  }
  else {
    FUN_180735910(param_1,param_1[1]);
    puVar8 = (undefined8 *)*param_1;
  }
  *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)puVar8[1],0x80,_Src);
  lVar6 = DAT_180d9da00;
  lVar3 = *param_1;
  puVar8 = (undefined8 *)param_1[1];
  lVar1 = DAT_180d9da00 + 200;
  local_res8 = puVar8;
  local_res10 = lVar1;
  iVar7 = _Mtx_lock(lVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  puVar2 = (undefined8 *)(lVar6 + 0x98);
  puVar4 = *(undefined8 **)(lVar6 + 0xa8);
  puVar5 = puVar4;
  while (puVar9 = puVar2, puVar5 != (undefined8 *)0x0) {
    if ((undefined8 *)puVar5[4] < puVar8) {
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  while (puVar4 != (undefined8 *)0x0) {
    if ((undefined8 *)puVar4[4] < puVar8) {
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      puVar9 = puVar4;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  if ((puVar9 == puVar2) || (puVar8 < (undefined8 *)puVar9[4])) {
    puVar9 = (undefined8 *)FUN_180735a10(puVar2,local_res18,puVar2,puVar9,&local_res8);
    puVar9 = (undefined8 *)*puVar9;
  }
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(lVar3 + 8);
  }
  (**(code **)(puVar9[5] + 0x10))(puVar9 + 5,puVar10);
  iVar7 = _Mtx_unlock(lVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return;
}




// Function: rglAsset_metadata_dtor
// Purpose: sets `rglAsset_metadata::vftable` and `free` on delete-flag set.
// Description: sets `rglAsset_metadata::vftable` and `free` on delete-flag set.
/* rglAsset_metadata_dtor @ 0x180262970 */

undefined8 * rglAsset_metadata_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: mesh_section_write_data
// Purpose: walks the `DAT_180d02110` enum table and writes the matching tag into a serialised mesh-material section, then 8 uints and per-tag floats.
// Description: walks the `DAT_180d02110` enum table and writes the matching tag into a serialised mesh-material section, then 8 uints and per-tag floats.
/* mesh_section_write_data @ 0x1802629b0 */

void mesh_section_write_data(char *param_1,longlong *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  iVar3 = 0;
  pcVar2 = &DAT_180d02118;
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  do {
    if (*pcVar2 == *param_1) {
      FUN_180735ec0(param_2,(&PTR_DAT_180d02110)[(longlong)iVar3 * 2]);
      break;
    }
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x10;
  } while ((longlong)pcVar2 < 0x180d02158);
  FUN_180735fa0(param_2,*(undefined8 *)(param_1 + 0x58));
  FUN_180735fa0(param_2,*(longlong *)(param_1 + 0x58) + 0x20);
  FUN_180735fa0(param_2,*(longlong *)(param_1 + 0x58) + 0x40);
  FUN_180736130(param_2,param_1 + 0x10);
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    uVar5 = *(undefined4 *)(param_1 + 0x34);
  }
  else if (cVar1 == '\x01') {
    material_look_table_write_subtag();
    material_look_table_write_subtag();
    material_look_table_write_subtag();
    material_look_table_write_subtag();
    material_look_table_write_subtag();
    material_look_table_write_subtag();
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x3c);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x40);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x48);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x3c);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x40);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar5;
    param_2[1] = param_2[1] + 4;
    uVar5 = *(undefined4 *)(param_1 + 0x38);
  }
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar5;
  param_2[1] = param_2[1] + 4;
  return;
}




// Function: mesh_section_parse_header
// Purpose: reads the tag id, looks it up in `DAT_180d02110`, then decodes 8 uints plus the per-tag float payload into the destination struct.
// Description: reads the tag id, looks it up in `DAT_180d02110`, then decodes 8 uints plus the per-tag float payload into the destination struct.
/* mesh_section_parse_header @ 0x180262d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * mesh_section_parse_header(char *param_1,longlong param_2)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined1 auStack_498 [32];
  undefined1 local_478;
  undefined4 local_474;
  undefined8 local_470;
  char *local_468;
  undefined **local_458;
  byte *local_450;
  int local_448;
  byte local_440 [1032];
  ulonglong local_38;
  
  local_470 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  iVar9 = 0;
  local_474 = 0;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  local_458 = rglConstString<1024>::vftable;
  local_450 = local_440;
  local_448 = 0;
  local_440[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar8 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar8;
  local_468 = param_1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_458,puVar8,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar10 = &PTR_DAT_180d02110;
  do {
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while ((*ppuVar10)[lVar5] != '\0');
    iVar7 = (int)lVar5;
    if (local_448 == iVar7) {
      if (local_448 != 0) {
        pbVar6 = local_450;
        do {
          pbVar1 = pbVar6 + ((longlong)*ppuVar10 - (longlong)local_450);
          iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
          if (iVar7 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_180262e3e:
      if (iVar7 == 0) {
        local_478 = (&DAT_180d02118)[(longlong)iVar9 * 0x10];
        goto LAB_180262e54;
      }
    }
    else if (local_448 == 0) goto LAB_180262e3e;
    iVar9 = iVar9 + 1;
    ppuVar10 = ppuVar10 + 2;
    if (0x180d0214f < (longlong)ppuVar10) {
LAB_180262e54:
      local_458 = rglString_base::vftable;
      FUN_1804908e0(param_1,local_478);
      local_474 = 1;
      plVar4 = *(longlong **)(param_1 + 0x58);
      uVar3 = **(uint **)(param_2 + 8);
      puVar8 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar8;
      if (uVar3 != 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4,puVar8,uVar3);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
        puVar8 = *(uint **)(param_2 + 8);
      }
      lVar5 = *(longlong *)(param_1 + 0x58);
      uVar3 = *puVar8;
      puVar8 = puVar8 + 1;
      *(uint **)(param_2 + 8) = puVar8;
      if (uVar3 != 0) {
        (**(code **)(*(longlong *)(lVar5 + 0x20) + 0x18))((longlong *)(lVar5 + 0x20),puVar8,uVar3);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
        puVar8 = *(uint **)(param_2 + 8);
      }
      lVar5 = *(longlong *)(param_1 + 0x58);
      uVar3 = *puVar8;
      puVar8 = puVar8 + 1;
      *(uint **)(param_2 + 8) = puVar8;
      if (uVar3 != 0) {
        (**(code **)(*(longlong *)(lVar5 + 0x40) + 0x18))((longlong *)(lVar5 + 0x40),puVar8,uVar3);
        puVar8 = (uint *)((ulonglong)uVar3 + *(longlong *)(param_2 + 8));
      }
      *(uint *)(param_1 + 0x10) = *puVar8;
      *(uint *)(param_1 + 0x14) = puVar8[1];
      *(uint *)(param_1 + 0x18) = puVar8[2];
      *(uint *)(param_1 + 0x1c) = puVar8[3];
      *(uint *)(param_1 + 0x20) = puVar8[4];
      *(uint *)(param_1 + 0x24) = puVar8[5];
      *(uint *)(param_1 + 0x28) = puVar8[6];
      *(uint *)(param_1 + 0x2c) = puVar8[7];
      puVar8 = puVar8 + 8;
      *(uint **)(param_2 + 8) = puVar8;
      cVar2 = *param_1;
      if (cVar2 == '\0') {
        *(uint *)(param_1 + 0x30) = *puVar8;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(param_2 + 8);
      }
      else if (cVar2 == '\x01') {
        material_look_table_read_subtag();
        material_look_table_read_subtag();
        material_look_table_read_subtag();
        material_look_table_read_subtag();
        material_look_table_read_subtag();
        material_look_table_read_subtag();
        *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x3c) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x40) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x48) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x4c) = **(undefined4 **)(param_2 + 8);
      }
      else {
        if (cVar2 != '\x02') {
          return param_1;
        }
        *(uint *)(param_1 + 0x30) = *puVar8;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x3c) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x40) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x34) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x38) = **(undefined4 **)(param_2 + 8);
      }
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      return param_1;
    }
  } while( true );
}




// Function: mesh_section_write_vertex_data
// Purpose: writes the (0, vertex_pos.byte, 16 bytes of UV) prefix through `rgl_buffer_allocate` resizes.
// Description: writes the (0, vertex_pos.byte, 16 bytes of UV) prefix through `rgl_buffer_allocate` resizes.
/* mesh_section_write_vertex_data @ 0x180263050 */

void mesh_section_write_vertex_data(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar5) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar5 + (4 - *param_2));
    puVar5 = (undefined4 *)param_2[1];
  }
  *puVar5 = 0;
  puVar3 = (undefined1 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar3;
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 2) {
    rgl_buffer_allocate(param_2,puVar3 + (1 - *param_2));
    puVar3 = (undefined1 *)param_2[1];
  }
  *puVar3 = uVar1;
  puVar4 = (undefined8 *)(param_2[1] + 1);
  param_2[1] = (longlong)puVar4;
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (0x10 - *param_2));
    puVar4 = (undefined8 *)param_2[1];
  }
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *puVar4 = *(undefined8 *)(param_1 + 8);
  puVar4[1] = uVar2;
  param_2[1] = param_2[1] + 0x10;
  return;
}




// Function: mesh_section_read_vertex_data
// Purpose: mirrors the writer: reads the same prefix from a serialised buffer.
// Description: mirrors the writer: reads the same prefix from a serialised buffer.
/* mesh_section_read_vertex_data @ 0x180263120 */

void mesh_section_read_vertex_data(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined1 *)(param_1 + 0x18) = **(undefined1 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
  uVar1 = (*(undefined8 **)(param_2 + 8))[1];
  *(undefined8 *)(param_1 + 8) = **(undefined8 **)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x10;
  return;
}




// Function: rglAsset_metadata_skeleton_ctor
// Purpose: `crash_write_dump`-then-init, sets `rglAsset_metadata_skeleton::vftable`, copies guid from optional src.
// Description: `crash_write_dump`-then-init, sets `rglAsset_metadata_skeleton::vftable`, copies guid from optional src.
/* rglAsset_metadata_skeleton_ctor @ 0x180263150 */

undefined8 * rglAsset_metadata_skeleton_ctor(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3,0xfffffffffffffffe);
  *puVar2 = rglAsset_metadata::vftable;
  *puVar2 = rglAsset_metadata_skeleton::vftable;
  *(undefined1 *)(puVar2 + 3) = 0;
  uVar1 = DAT_180a6f218;
  puVar2[1] = DAT_180a6f210;
  puVar2[2] = uVar1;
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    puVar2[1] = *(undefined8 *)(param_2 + 8);
    puVar2[2] = uVar1;
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 0x18);
  }
  return puVar2;
}




// Function: skeleton_lookup_bone_by_index
// Purpose: calls `skeleton_find_bone_index` then runs the standard `material_look_table_destruct_0x60`/`rgl_string_pair_destruct_0x150`/`material_look_table_destruct_0xe0` destruct trio on the local RGL st...
// Description: calls `skeleton_find_bone_index` then runs the standard `material_look_table_destruct_0x60`/`rgl_string_pair_destruct_0x150`/`material_look_table_destruct_0xe0` destruct trio on the local RGL strings.
/* skeleton_lookup_bone_by_index @ 0x1802631d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_lookup_bone_by_index(longlong param_1)

{
  undefined1 auStack_1b8 [32];
  undefined8 **local_198;
  undefined ***local_188;
  undefined ***local_180 [2];
  code *local_170;
  undefined1 *local_168;
  undefined **local_158;
  longlong local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 local_118;
  undefined1 local_108 [12];
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined1 local_e4;
  undefined **local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_c8 [64];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_118 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    local_158 = rglVarString::vftable;
    local_140 = 0;
    local_150 = 0;
    local_148 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_128 = 0;
    local_120 = 3;
    local_e0 = rglConstString<64>::vftable;
    local_d8 = local_c8;
    local_d0 = 0;
    local_c8[0] = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 3;
    local_188 = (undefined ***)&local_58;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 3;
    local_108._4_8_ = _DAT_180ae2660;
    uStack_fc = _DAT_180ae2668;
    local_f4 = _DAT_180ae2660;
    uStack_ec = _DAT_180ae2668;
    local_108._0_4_ = 0;
    local_e4 = 2;
    local_88 = (undefined4)DAT_180a6f210;
    uStack_84 = DAT_180a6f210._4_4_;
    uStack_80 = (undefined4)DAT_180a6f218;
    uStack_7c = DAT_180a6f218._4_4_;
    local_170 = rtti_lambda_skeleton_bone_f7459434;
    local_168 = &LAB_180266860;
    local_180[0] = &local_158;
    local_198 = local_180;
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x60))
              (*(longlong **)(param_1 + 0x88),&DAT_180ae1d58,param_1 + 0xc,0);
    if (local_170 != (code *)0x0) {
      (*local_170)(local_180,0,0);
    }
    local_170 = rtti_lambda_skeleton_bone_7a80bff3;
    local_168 = &LAB_180266810;
    local_180[0] = (undefined ***)local_108;
    local_198 = local_180;
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x60))
              (*(longlong **)(param_1 + 0x88),&DAT_180ae1d30,param_1 + 0xc,0);
    if (local_170 != (code *)0x0) {
      (*local_170)(local_180,0,0);
    }
    skeleton_find_bone_index(*(undefined8 *)(param_1 + 0xb0),&local_158,local_108);
    local_188 = (undefined ***)&local_58;
    material_look_table_destruct_0x60(&local_58);
    local_188 = (undefined ***)&local_78;
    rgl_string_pair_destruct_0x150(&local_78);
    local_e0 = rglString_base::vftable;
    local_188 = (undefined ***)&local_138;
    material_look_table_destruct_0xe0(&local_138);
    local_188 = &local_158;
    local_158 = rglVarString::vftable;
    if (local_150 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




// Function: rgl_string_dtor_with_capacity
// Purpose: `material_look_table_destruct_0xe0` then sets `rglVarString` vtable and frees the heap storage.
// Description: `material_look_table_destruct_0xe0` then sets `rglVarString` vtable and frees the heap storage.
/* rgl_string_dtor_with_capacity @ 0x180263490 */

void rgl_string_dtor_with_capacity(undefined8 *param_1)

{
  material_look_table_destruct_0xe0();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: skeleton_bone_init
// Purpose: destruct trio ending in `rglString_base::vftable` write 鈥?the bone-struct ctor tail.
// Description: destruct trio ending in `rglString_base::vftable` write 鈥?the bone-struct ctor tail.
/* skeleton_bone_init @ 0x1802634f0 */

void skeleton_bone_init(longlong param_1)

{
  material_look_table_destruct_0x60();
  rgl_string_pair_destruct_0x150();
  *(undefined ***)(param_1 + 0x28) = rglString_base::vftable;
  return;
}




// Function: skeleton_bone_clear_d10
// Purpose: thunk that calls only `material_look_table_destruct_0xe0`; name tracks the 0xd10 offset it manages.
// Description: thunk that calls only `material_look_table_destruct_0xe0`; name tracks the 0xd10 offset it manages.
/* skeleton_bone_clear_d10 @ 0x180263550 */

void skeleton_bone_clear_d10(void)

{
  material_look_table_destruct_0xe0();
  return;
}




// Function: skeleton_bone_clear_e20
// Purpose: thunk that calls only `rgl_string_pair_destruct_0x150`; 0xe20 offset.
// Description: thunk that calls only `rgl_string_pair_destruct_0x150`; 0xe20 offset.
/* skeleton_bone_clear_e20 @ 0x180263570 */

void skeleton_bone_clear_e20(void)

{
  rgl_string_pair_destruct_0x150();
  return;
}




// Function: skeleton_bone_clear_cb0
// Purpose: thunk that calls only `material_look_table_destruct_0x60`; 0xcb0 offset.
// Description: thunk that calls only `material_look_table_destruct_0x60`; 0xcb0 offset.
/* skeleton_bone_clear_cb0 @ 0x180263590 */

void skeleton_bone_clear_cb0(void)

{
  material_look_table_destruct_0x60();
  return;
}




// Function: skeleton_bind_to_scene
// Purpose: lazy-allocates a `rglAsset_metadata_skeleton`, calls `FUN_18048dd30` to fetch a vtable, then stores it in `param_1->0xb0` and registers w...
// Description: lazy-allocates a `rglAsset_metadata_skeleton`, calls `FUN_18048dd30` to fetch a vtable, then stores it in `param_1->0xb0` and registers with `FUN_1802f1180`.
/* skeleton_bind_to_scene @ 0x1802635b0 */

void skeleton_bind_to_scene(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  
  if (*(char *)(*(longlong *)(param_1 + 0x20) + 0x18) == '\0') {
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x1e0,0x10,3,0xfffffffffffffffe);
    plVar5 = (longlong *)FUN_18048dd30(uVar4);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    plVar1 = *(longlong **)(param_1 + 0xb0);
    *(longlong **)(param_1 + 0xb0) = plVar5;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar5 = (longlong *)(*(longlong *)(param_1 + 0xb0) + 0x10);
    puVar6 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar6 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar5 + 0x10))(plVar5,puVar6);
    *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8) = param_1;
    *(undefined1 *)(*(longlong *)(param_1 + 0xb0) + 0xb1) = 1;
    lVar2 = DAT_180d91db8;
    plVar5 = *(longlong **)(param_1 + 0xb0);
    iVar3 = (**(code **)(*plVar5 + 0x68))(plVar5);
    *(undefined1 *)((longlong)plVar5 + 0xb2) = 1;
    FUN_1802f1180((longlong)iVar3 * 0x98 + lVar2 + 8,plVar5);
  }
  return;
}




// Function: skeleton_find_bone_index
// Purpose: skeleton find bone index.
// Description: Already named function present in this module.
/* skeleton_find_bone_index @ 0x1802636b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_find_bone_index(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int iVar22;
  char cVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  float *pfVar27;
  undefined1 *puVar28;
  int *piVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined8 *puVar32;
  char *_Src;
  char *pcVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  uint uVar36;
  ulonglong uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  undefined1 auStack_278 [32];
  longlong local_258;
  float local_250;
  ulonglong local_248;
  float local_240;
  float fStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  float local_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  longlong local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  int local_1a8;
  undefined4 local_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  ulonglong local_160;
  undefined8 local_158;
  undefined **local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  char local_130 [72];
  ulonglong local_e8;
  longlong lVar23;
  ulonglong uVar37;
  
  local_158 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  puVar28 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar28 = *(undefined1 **)(param_2 + 8);
  }
  local_210 = param_2;
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x10))((longlong *)(param_1 + 0x10),puVar28);
  *(undefined4 *)(param_1 + 0x1ac) = *param_3;
  puVar28 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 0xc) != (undefined1 *)0x0) {
    puVar28 = *(undefined1 **)(param_3 + 0xc);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1b8) + 0x10))((longlong *)(param_1 + 0x1b8),puVar28);
  *(undefined1 *)(param_1 + 0x1b0) = *(undefined1 *)(param_3 + 9);
  piVar11 = *(int **)(param_2 + 0x20);
  uVar35 = (*(longlong *)(param_2 + 0x28) - (longlong)piVar11) / 0xe0;
  if ((((DAT_180b26924 <= (float)(param_3[1] & DAT_180b28950)) ||
       (DAT_180b26924 <= (float)(param_3[2] & DAT_180b28950))) ||
      (DAT_180b26924 <= (float)(param_3[3] & DAT_180b28950))) ||
     (((DAT_180b26924 <= (float)(param_3[5] & DAT_180b28950) ||
       (DAT_180b26924 <= (float)(param_3[6] & DAT_180b28950))) ||
      (DAT_180b26924 <= (float)(param_3[7] & DAT_180b28950))))) {
    uVar19 = *(undefined8 *)(param_3 + 3);
    *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_3 + 1);
    *(undefined8 *)(param_1 + 0x180) = uVar19;
    fVar40 = (float)param_3[5];
    fVar41 = (float)param_3[6];
    fVar42 = (float)param_3[7];
    uVar43 = param_3[8];
    *(undefined1 *)(param_1 + 0x1d8) = 1;
  }
  else {
    local_198 = _DAT_180b28860;
    fStack_194 = _UNK_180b28864;
    fStack_190 = _UNK_180b28868;
    local_188 = _DAT_180b28920;
    fStack_184 = _UNK_180b28924;
    fStack_180 = _UNK_180b28928;
    fVar40 = _DAT_180b28920;
    fVar41 = _UNK_180b28924;
    fVar42 = _UNK_180b28928;
    uVar43 = _UNK_180b2892c;
    uStack_18c = _UNK_180b2886c;
    if (0 < (int)uVar35) {
      uVar34 = uVar35 & 0xffffffff;
      local_258 = CONCAT44(local_258._4_4_,_UNK_180b28868);
      local_248 = CONCAT44(local_248._4_4_,_UNK_180b28864);
      local_250 = _DAT_180b28860;
      piVar29 = piVar11;
      do {
        local_208 = *(undefined8 *)(piVar29 + 0x28);
        uStack_200 = *(undefined8 *)(piVar29 + 0x2a);
        local_1f8 = *(undefined8 *)(piVar29 + 0x2c);
        uStack_1f0 = *(undefined8 *)(piVar29 + 0x2e);
        local_1e8 = *(undefined8 *)(piVar29 + 0x30);
        uStack_1e0 = *(undefined8 *)(piVar29 + 0x32);
        local_1d8 = *(undefined ***)(piVar29 + 0x34);
        uStack_1d0 = *(longlong *)(piVar29 + 0x36);
        iVar22 = *piVar29;
        fVar40 = fStack_194;
        fVar41 = fStack_190;
        if (iVar22 != -1) {
          uStack_234 = 0x7f7fffff;
          uStack_224 = 0x7f7fffff;
          uStack_214 = 0x7f7fffff;
          do {
            lVar23 = (longlong)iVar22;
            fStack_238 = (float)piVar11[lVar23 * 0x38 + 0x2a] * (float)local_1d8 +
                         (float)piVar11[lVar23 * 0x38 + 0x2e] * local_1d8._4_4_ +
                         (float)piVar11[lVar23 * 0x38 + 0x32] * (float)uStack_1d0 +
                         (float)piVar11[lVar23 * 0x38 + 0x36];
            fVar40 = (float)piVar11[lVar23 * 0x38 + 0x2d];
            fVar41 = (float)piVar11[lVar23 * 0x38 + 0x31];
            fStack_23c = (float)piVar11[lVar23 * 0x38 + 0x29] * (float)local_1d8 +
                         fVar40 * local_1d8._4_4_ + fVar41 * (float)uStack_1d0 +
                         (float)piVar11[lVar23 * 0x38 + 0x35];
            fVar42 = (float)piVar11[lVar23 * 0x38 + 0x2c];
            fVar4 = (float)piVar11[lVar23 * 0x38 + 0x28];
            fVar5 = (float)piVar11[lVar23 * 0x38 + 0x30];
            local_240 = fVar4 * (float)local_1d8 + fVar42 * local_1d8._4_4_ +
                        fVar5 * (float)uStack_1d0 + (float)piVar11[lVar23 * 0x38 + 0x34];
            local_1b8 = (undefined **)CONCAT44(fStack_23c,local_240);
            uStack_1b0 = CONCAT44(0x7f7fffff,fStack_238);
            fVar44 = (float)piVar11[lVar23 * 0x38 + 0x2a] * (float)local_208;
            fVar39 = (float)piVar11[lVar23 * 0x38 + 0x2e] * local_208._4_4_;
            uStack_140 = (char *)CONCAT44(0x7f7fffff,(undefined4)uStack_140);
            fStack_228 = (float)piVar11[lVar23 * 0x38 + 0x2a] * (float)local_1f8 +
                         (float)piVar11[lVar23 * 0x38 + 0x2e] * local_1f8._4_4_ +
                         (float)piVar11[lVar23 * 0x38 + 0x32] * (float)uStack_1f0;
            fStack_22c = (float)piVar11[lVar23 * 0x38 + 0x29] * (float)local_1f8 +
                         fVar40 * local_1f8._4_4_ + fVar41 * (float)uStack_1f0;
            local_230 = fVar4 * (float)local_1f8 + fVar42 * local_1f8._4_4_ +
                        fVar5 * (float)uStack_1f0;
            fStack_218 = (float)piVar11[lVar23 * 0x38 + 0x2a] * (float)local_1e8 +
                         (float)piVar11[lVar23 * 0x38 + 0x2e] * local_1e8._4_4_ +
                         (float)piVar11[lVar23 * 0x38 + 0x32] * (float)uStack_1e0;
            fStack_21c = (float)piVar11[lVar23 * 0x38 + 0x29] * (float)local_1e8 +
                         fVar40 * local_1e8._4_4_ + fVar41 * (float)uStack_1e0;
            local_220 = fVar4 * (float)local_1e8 + fVar42 * local_1e8._4_4_ +
                        fVar5 * (float)uStack_1e0;
            local_208 = CONCAT44((float)piVar11[lVar23 * 0x38 + 0x29] * (float)local_208 +
                                 fVar40 * local_208._4_4_ + fVar41 * (float)uStack_200,
                                 fVar4 * (float)local_208 + fVar42 * local_208._4_4_ +
                                 fVar5 * (float)uStack_200);
            uStack_200 = CONCAT44(0x7f7fffff,
                                  fVar44 + fVar39 +
                                  (float)piVar11[lVar23 * 0x38 + 0x32] * (float)uStack_200);
            local_1f8 = CONCAT44(fStack_22c,local_230);
            uStack_1f0 = CONCAT44(0x7f7fffff,fStack_228);
            local_1e8 = CONCAT44(fStack_21c,local_220);
            uStack_1e0 = CONCAT44(0x7f7fffff,fStack_218);
            local_1d8 = local_1b8;
            uStack_1d0 = uStack_1b0;
            iVar22 = piVar11[lVar23 * 0x38];
          } while (iVar22 != -1);
          fVar40 = (float)local_248;
          fVar41 = (float)local_258;
        }
        local_198 = (float)local_1d8;
        if (local_250 < (float)local_1d8) {
          local_198 = local_250;
        }
        fStack_194 = local_1d8._4_4_;
        if (fVar40 < local_1d8._4_4_) {
          fStack_194 = fVar40;
        }
        local_248 = CONCAT44(local_248._4_4_,fStack_194);
        fStack_190 = (float)uStack_1d0;
        if (fVar41 < (float)uStack_1d0) {
          fStack_190 = fVar41;
        }
        local_258 = CONCAT44(local_258._4_4_,fStack_190);
        if (local_188 <= (float)local_1d8) {
          local_1c8 = (float)local_1d8;
        }
        else {
          local_1c8 = local_188;
        }
        if (fStack_184 <= local_1d8._4_4_) {
          fStack_1c4 = local_1d8._4_4_;
        }
        else {
          fStack_1c4 = fStack_184;
        }
        if (fStack_180 <= (float)uStack_1d0) {
          fStack_1c0 = (float)uStack_1d0;
        }
        else {
          fStack_1c0 = fStack_180;
        }
        local_188 = local_1c8;
        fStack_184 = fStack_1c4;
        fStack_180 = fStack_1c0;
        piVar29 = piVar29 + 0x38;
        uVar34 = uVar34 - 1;
        fVar40 = local_1c8;
        fVar41 = fStack_1c4;
        fVar42 = fStack_1c0;
        uVar43 = uStack_1bc;
        uStack_18c = uStack_1b0._4_4_;
        local_250 = local_198;
      } while (uVar34 != 0);
    }
    *(float *)(param_1 + 0x178) = local_198;
    *(float *)(param_1 + 0x17c) = fStack_194;
    *(float *)(param_1 + 0x180) = fStack_190;
    *(undefined4 *)(param_1 + 0x184) = uStack_18c;
    *(undefined1 *)(param_1 + 0x1d8) = 0;
    local_188 = fVar40;
    fStack_184 = fVar41;
    fStack_180 = fVar42;
    uStack_17c = uVar43;
  }
  *(float *)(param_1 + 0x188) = fVar40;
  *(float *)(param_1 + 0x18c) = fVar41;
  *(float *)(param_1 + 400) = fVar42;
  *(undefined4 *)(param_1 + 0x194) = uVar43;
  local_160 = uVar35;
  aabb_compute_bounding_sphere();
  FUN_18048e020(param_1,uVar35 & 0xff);
  uVar34 = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (0 < (int)uVar35) {
    local_248 = 0;
    local_258 = 0;
    uVar35 = uVar34;
    uVar37 = uVar34;
    uVar38 = uVar34;
    do {
      if (*(char *)(uVar38 + *(longlong *)(param_3 + 0x24)) != '\0') {
        *(ulonglong *)(param_1 + 0x150) = *(ulonglong *)(param_1 + 0x150) | 1L << (local_248 & 0x3f)
        ;
      }
      *(undefined1 *)(uVar35 + 0xf0 + *(longlong *)(param_1 + 0x140)) =
           *(undefined1 *)(local_258 + *(longlong *)(local_210 + 0x20));
      lVar23 = *(longlong *)(param_1 + 0x140);
      local_148 = rglConstString<64>::vftable;
      uStack_140 = local_130;
      local_130[0] = '\0';
      local_138 = *(undefined4 *)(local_258 + 0x18 + *(longlong *)(local_210 + 0x20));
      pcVar33 = *(char **)(local_258 + 0x10 + *(longlong *)(local_210 + 0x20));
      _Src = "";
      if (pcVar33 != (char *)0x0) {
        _Src = pcVar33;
      }
      strcpy_s(local_130,0x40,_Src);
      lVar23 = *(longlong *)(uVar35 + 0x180 + lVar23);
      *(undefined4 *)(lVar23 + 0x10) = local_138;
      pcVar33 = "";
      if (uStack_140 != (char *)0x0) {
        pcVar33 = uStack_140;
      }
      strcpy_s(*(char **)(lVar23 + 8),0x40,pcVar33);
      local_148 = rglString_base::vftable;
      FUN_18048fcb0(*(longlong *)(param_1 + 0x140) + uVar35,
                    local_258 + 0xa0 + *(longlong *)(local_210 + 0x20));
      *(undefined1 *)(uVar35 + 0x104 + *(longlong *)(param_1 + 0x140)) =
           *(undefined1 *)(uVar38 + 0xf8 + *(longlong *)(param_3 + 0x24));
      *(undefined4 *)(*(longlong *)(uVar35 + 0x180 + *(longlong *)(param_1 + 0x140)) + 0x58) =
           *(undefined4 *)(uVar38 + 0xfc + *(longlong *)(param_3 + 0x24));
      lVar23 = *(longlong *)(param_3 + 0x24);
      puVar32 = (undefined8 *)(uVar38 + 0x104 + lVar23);
      uVar19 = puVar32[1];
      puVar1 = (undefined8 *)(uVar38 + 0x114 + lVar23);
      uVar20 = *puVar1;
      uVar21 = puVar1[1];
      uVar43 = *(undefined4 *)(uVar38 + 0x124 + lVar23);
      lVar23 = *(longlong *)(param_1 + 0x140);
      puVar1 = (undefined8 *)(uVar35 + 0x114 + lVar23);
      *puVar1 = *puVar32;
      puVar1[1] = uVar19;
      puVar32 = (undefined8 *)(uVar35 + 0x124 + lVar23);
      *puVar32 = uVar20;
      puVar32[1] = uVar21;
      *(undefined4 *)(uVar35 + 0x134 + lVar23) = uVar43;
      lVar23 = *(longlong *)(param_3 + 0x24);
      puVar32 = (undefined8 *)(uVar38 + 0x128 + lVar23);
      uVar19 = puVar32[1];
      puVar1 = (undefined8 *)(uVar38 + 0x138 + lVar23);
      uVar20 = *puVar1;
      uVar21 = puVar1[1];
      uVar43 = *(undefined4 *)(uVar38 + 0x148 + lVar23);
      lVar23 = *(longlong *)(param_1 + 0x140);
      puVar1 = (undefined8 *)(uVar35 + 0x138 + lVar23);
      *puVar1 = *puVar32;
      puVar1[1] = uVar19;
      puVar32 = (undefined8 *)(uVar35 + 0x148 + lVar23);
      *puVar32 = uVar20;
      puVar32[1] = uVar21;
      *(undefined4 *)(uVar35 + 0x158 + lVar23) = uVar43;
      lVar23 = *(longlong *)(param_3 + 0x24);
      puVar2 = (undefined4 *)(uVar38 + 0x128 + lVar23);
      uVar12 = puVar2[1];
      uVar13 = puVar2[2];
      uVar14 = puVar2[3];
      puVar3 = (undefined4 *)(uVar38 + 0x138 + lVar23);
      uVar15 = *puVar3;
      uVar16 = puVar3[1];
      uVar17 = puVar3[2];
      uVar18 = puVar3[3];
      uVar43 = *(undefined4 *)(uVar38 + 0x148 + lVar23);
      lVar23 = *(longlong *)(param_1 + 0x140);
      puVar3 = (undefined4 *)(uVar35 + 0x15c + lVar23);
      *puVar3 = *puVar2;
      puVar3[1] = uVar12;
      puVar3[2] = uVar13;
      puVar3[3] = uVar14;
      puVar2 = (undefined4 *)(uVar35 + 0x16c + lVar23);
      *puVar2 = uVar15;
      puVar2[1] = uVar16;
      puVar2[2] = uVar17;
      puVar2[3] = uVar18;
      *(undefined4 *)(uVar35 + 0x17c + lVar23) = uVar43;
      puVar28 = *(undefined1 **)(uVar38 + 0xa8 + *(longlong *)(param_3 + 0x24));
      puVar30 = &DAT_180a6d643;
      if (puVar28 != (undefined1 *)0x0) {
        puVar30 = puVar28;
      }
      (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x188 + uVar35) + 0x10))
                (*(longlong *)(param_1 + 0x140) + 0x188 + uVar35,puVar30);
      lVar23 = *(longlong *)(param_3 + 0x24);
      fVar40 = *(float *)(uVar38 + 0x100 + lVar23);
      pfVar27 = (float *)(uVar38 + 0x148 + lVar23);
      if (*pfVar27 <= fVar40 && fVar40 != *pfVar27) {
        *(float *)(uVar35 + 0x17c + *(longlong *)(param_1 + 0x140)) = fVar40;
        lVar23 = *(longlong *)(param_3 + 0x24);
      }
      iVar22 = *(int *)(lVar23 + 0xb0 + uVar38);
      if (iVar22 != 0) {
        if (iVar22 == 5) {
          uVar25 = uVar34;
          do {
            uVar26 = uVar25 + 1;
            if (*(char *)(*(longlong *)(lVar23 + 0xa8 + uVar38) + uVar25) != "other"[uVar25])
            goto LAB_180264009;
            uVar25 = uVar26;
          } while (uVar26 != 6);
        }
        else {
LAB_180264009:
          if (*(char *)(param_3 + 9) != '\x01') {
            FUN_180722d50(&local_1b8,lVar23 + 0xa0 + uVar38);
            if (local_1a8 == 0) {
              FUN_180722320("Invalid bone type.");
              cVar24 = -1;
            }
            else {
              cVar24 = skeleton_bone_type_validate(*(undefined1 *)(param_3 + 9),&local_1b8);
            }
            local_1b8 = rglVarString::vftable;
            if (uStack_1b0 != 0) {
              FUN_18074b280();
            }
            uStack_1b0 = 0;
            local_1a0 = 0;
            local_1b8 = rglString_base::vftable;
            if (cVar24 < '\0') {
              puVar28 = *(undefined1 **)(uVar38 + 0xa8 + *(longlong *)(param_3 + 0x24));
              puVar30 = &DAT_180a6d643;
              if (puVar28 != (undefined1 *)0x0) {
                puVar30 = puVar28;
              }
              puVar28 = *(undefined1 **)(local_258 + 0x10 + *(longlong *)(local_210 + 0x20));
              puVar31 = &DAT_180a6d643;
              if (puVar28 != (undefined1 *)0x0) {
                puVar31 = puVar28;
              }
              FUN_1807223c0("Bone index not found on bone %s with type: %s",puVar31,puVar30);
            }
            else {
              *(char *)((longlong)cVar24 + 0xc0 + param_1) = (char)uVar37;
            }
          }
        }
      }
      uVar36 = (int)uVar37 + 1;
      uVar37 = (ulonglong)uVar36;
      local_248 = local_248 + 1;
      uVar35 = uVar35 + 0x1b0;
      uVar38 = uVar38 + 0x150;
      local_258 = local_258 + 0xe0;
    } while ((int)uVar36 < (int)local_160);
  }
  if ((undefined8 *)(param_1 + 0x158) != (undefined8 *)(param_3 + 0x2c)) {
    material_look_table_resize_0x60((undefined8 *)(param_1 + 0x158),*(undefined8 *)(param_3 + 0x2c),
                  *(undefined8 *)(param_3 + 0x2e));
  }
  uVar35 = uVar34;
  if ('\0' < *(char *)(param_1 + 0x148)) {
    do {
      lVar23 = *(longlong *)(param_1 + 0x140);
      cVar24 = *(char *)(lVar23 + 0xf0 + uVar35);
      iVar22 = (int)uVar34;
      if (cVar24 < '\0') {
        lVar23 = (longlong)iVar22 * 0x1b0 + lVar23;
        puVar32 = (undefined8 *)(lVar23 + 0x50);
      }
      else {
        pfVar27 = (float *)((longlong)cVar24 * 0x1b0 + lVar23);
        fVar40 = *(float *)(lVar23 + 0x84 + uVar35);
        fVar41 = pfVar27[4];
        fVar42 = *pfVar27;
        fVar4 = *(float *)(lVar23 + 0x80 + uVar35);
        fVar5 = *(float *)(lVar23 + 0x88 + uVar35);
        local_220 = fVar4 * fVar42 + fVar41 * fVar40 + pfVar27[8] * fVar5 + pfVar27[0xc];
        fVar39 = pfVar27[5];
        fVar44 = pfVar27[1];
        fVar6 = pfVar27[9];
        fStack_21c = fVar44 * fVar4 + fVar39 * fVar40 + fVar6 * fVar5 + pfVar27[0xd];
        fVar7 = pfVar27[6];
        fVar8 = pfVar27[2];
        fVar9 = pfVar27[10];
        fStack_218 = fVar8 * fVar4 + fVar7 * fVar40 + fVar9 * fVar5 + pfVar27[0xe];
        uStack_214 = 0x7f7fffff;
        local_1d8 = (undefined **)CONCAT44(fStack_21c,local_220);
        uStack_1d0 = CONCAT44(0x7f7fffff,fStack_218);
        fVar40 = *(float *)(lVar23 + 0x54 + uVar35);
        fVar4 = *(float *)(lVar23 + 0x50 + uVar35);
        fVar5 = *(float *)(lVar23 + 0x58 + uVar35);
        fVar10 = pfVar27[8];
        local_208 = CONCAT44(fVar4 * fVar44 + fVar40 * fVar39 + fVar5 * fVar6,
                             fVar4 * fVar42 + fVar40 * fVar41 + fVar5 * fVar10);
        uStack_200 = CONCAT44(0x7f7fffff,fVar4 * fVar8 + fVar40 * fVar7 + fVar5 * fVar9);
        fVar40 = *(float *)(lVar23 + 100 + uVar35);
        fVar4 = *(float *)(lVar23 + 0x60 + uVar35);
        fVar5 = *(float *)(lVar23 + 0x68 + uVar35);
        local_230 = fVar4 * fVar42 + fVar40 * fVar41 + fVar5 * fVar10;
        fStack_22c = fVar4 * fVar44 + fVar40 * fVar39 + fVar5 * fVar6;
        fStack_228 = fVar4 * fVar8 + fVar40 * fVar7 + fVar5 * fVar9;
        uStack_224 = 0x7f7fffff;
        local_1f8 = CONCAT44(fStack_22c,local_230);
        uStack_1f0 = CONCAT44(0x7f7fffff,fStack_228);
        fVar40 = *(float *)(lVar23 + 0x74 + uVar35);
        fVar4 = *(float *)(lVar23 + 0x70 + uVar35);
        fVar5 = *(float *)(lVar23 + 0x78 + uVar35);
        local_240 = fVar4 * fVar42 + fVar40 * fVar41 + fVar5 * fVar10;
        fStack_23c = fVar4 * fVar44 + fVar40 * fVar39 + fVar5 * fVar6;
        fStack_238 = fVar4 * fVar8 + fVar40 * fVar7 + fVar5 * fVar9;
        uStack_234 = 0x7f7fffff;
        local_1e8 = CONCAT44(fStack_23c,local_240);
        uStack_1e0 = CONCAT44(0x7f7fffff,fStack_238);
        lVar23 = (longlong)iVar22 * 0x1b0 + lVar23;
        puVar32 = &local_208;
      }
      FUN_18048fd60(lVar23,puVar32);
      uVar34 = (ulonglong)(iVar22 + 1U);
      uVar35 = uVar35 + 0x1b0;
    } while ((int)(iVar22 + 1U) < (int)*(char *)(param_1 + 0x148));
  }
  FUN_18048fa30();
  cVar24 = '\0';
  if ('\0' < *(char *)(param_1 + 0x148)) {
    do {
      *(undefined1 *)(param_1 + 0x100 + (longlong)cVar24) =
           *(undefined1 *)((longlong)cVar24 * 0x1b0 + 0xf0 + *(longlong *)(param_1 + 0x140));
      cVar24 = cVar24 + '\x01';
    } while (cVar24 < *(char *)(param_1 + 0x148));
  }
  FUN_18048e2e0(param_1);
  return;
}




// Function: bone_anim_data_init
// Purpose: calls `bone_anim_data_set`, `bone_anim_data_extend`, then `material_look_table_destruct_0xe0`.
// Description: calls `bone_anim_data_set`, `bone_anim_data_extend`, then `material_look_table_destruct_0xe0`.
/* bone_anim_data_init @ 0x180264510 */

void bone_anim_data_init(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined **local_48;
  longlong local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = 0;
  local_38 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 3;
  bone_anim_data_set(&local_48,param_1,param_3,param_4,0xfffffffffffffffe,&local_28);
  bone_anim_data_extend(&local_48,param_3);
  material_look_table_destruct_0xe0(&local_28);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: bone_anim_data_extend
// Purpose: calls `FUN_180735fa0`/`FUN_1807360b0` and grows the storage via `rgl_buffer_allocate`.
// Description: calls `FUN_180735fa0`/`FUN_1807360b0` and grows the storage via `rgl_buffer_allocate`.
/* bone_anim_data_extend @ 0x1802645f0 */

void bone_anim_data_extend(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  FUN_180735fa0(param_2,param_1);
  lVar5 = *(longlong *)(param_1 + 0x28);
  lVar2 = *(longlong *)(param_1 + 0x20);
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)((lVar5 - lVar2) / 0xe0);
  param_2[1] = param_2[1] + 4;
  uVar6 = 0;
  lVar5 = *(longlong *)(param_1 + 0x20);
  lVar3 = *(longlong *)(param_1 + 0x28) - lVar5;
  lVar2 = lVar3 >> 0x3f;
  uVar7 = uVar6;
  uVar9 = uVar6;
  if (lVar3 / 0xe0 + lVar2 != lVar2) {
    do {
      FUN_180735fa0(param_2,lVar5 + 8 + uVar6 * 0xe0);
      puVar4 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(uVar7 + *(longlong *)(param_1 + 0x20));
      if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
        puVar4 = (undefined4 *)param_2[1];
      }
      *puVar4 = uVar1;
      param_2[1] = param_2[1] + 4;
      lVar5 = uVar6 * 0xe0 + *(longlong *)(param_1 + 0x20);
      if ((ulonglong)((*param_2 - param_2[1]) + param_2[2]) < 0x41) {
        rgl_buffer_allocate(param_2,(param_2[1] - *param_2) + 0x40);
      }
      FUN_1807360b0(param_2,lVar5 + 0xa0);
      FUN_1807360b0(param_2,lVar5 + 0xb0);
      FUN_1807360b0(param_2,lVar5 + 0xc0);
      FUN_1807360b0(param_2,lVar5 + 0xd0);
      lVar5 = *(longlong *)(param_1 + 0x20);
      uVar8 = (int)uVar9 + 1;
      uVar6 = (ulonglong)(int)uVar8;
      uVar7 = uVar7 + 0xe0;
      uVar9 = (ulonglong)uVar8;
    } while (uVar6 < (ulonglong)((*(longlong *)(param_1 + 0x28) - lVar5) / 0xe0));
  }
  return;
}




// Function: bone_anim_data_set
// Purpose: `material_look_table_extend_0x78` with the size argument.
// Description: `material_look_table_extend_0x78` with the size argument.
/* bone_anim_data_set @ 0x1802647c0 */

void bone_anim_data_set(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  uint *puVar6;
  longlong lVar7;
  
  uVar1 = **(uint **)(param_2 + 8);
  puVar6 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar6;
  if (uVar1 != 0) {
    (**(code **)(*param_1 + 0x18))(param_1,puVar6,uVar1);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
    puVar6 = *(uint **)(param_2 + 8);
  }
  lVar4 = (longlong)(int)*puVar6;
  *(uint **)(param_2 + 8) = puVar6 + 1;
  material_look_table_extend_0x78(param_1 + 4,lVar4);
  if (0 < lVar4) {
    puVar6 = *(uint **)(param_2 + 8);
    lVar7 = 0;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      lVar2 = param_1[4];
      *(uint **)(param_2 + 8) = puVar6;
      plVar5 = (longlong *)(lVar2 + 8 + lVar7);
      if (uVar1 != 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5,puVar6,uVar1);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar1;
        puVar6 = *(uint **)(param_2 + 8);
      }
      *(uint *)(lVar7 + param_1[4]) = *puVar6;
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      puVar3 = *(undefined4 **)(param_2 + 8);
      lVar2 = param_1[4];
      *(undefined4 *)(lVar7 + 0xa0 + lVar2) = *puVar3;
      *(undefined4 *)(lVar7 + 0xa4 + lVar2) = puVar3[1];
      *(undefined4 *)(lVar7 + 0xa8 + lVar2) = puVar3[2];
      *(undefined4 *)(lVar7 + 0xac + lVar2) = puVar3[3];
      *(undefined4 *)(lVar7 + 0xb0 + lVar2) = puVar3[4];
      *(undefined4 *)(lVar7 + 0xb4 + lVar2) = puVar3[5];
      *(undefined4 *)(lVar7 + 0xb8 + lVar2) = puVar3[6];
      *(undefined4 *)(lVar7 + 0xbc + lVar2) = puVar3[7];
      *(undefined4 *)(lVar7 + 0xc0 + lVar2) = puVar3[8];
      *(undefined4 *)(lVar7 + 0xc4 + lVar2) = puVar3[9];
      *(undefined4 *)(lVar7 + 200 + lVar2) = puVar3[10];
      *(undefined4 *)(lVar7 + 0xcc + lVar2) = puVar3[0xb];
      *(undefined4 *)(lVar7 + 0xd0 + lVar2) = puVar3[0xc];
      *(undefined4 *)(lVar7 + 0xd4 + lVar2) = puVar3[0xd];
      *(undefined4 *)(lVar7 + 0xd8 + lVar2) = puVar3[0xe];
      puVar6 = puVar3 + 0x10;
      *(undefined4 *)(lVar7 + 0xdc + lVar2) = puVar3[0xf];
      lVar7 = lVar7 + 0xe0;
      *(uint **)(param_2 + 8) = puVar6;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}




// Function: bone_anim_data_construct_3arg
// Purpose: three-arg ctor that calls the 2-arg ctor plus the 0x50-byte inner.
// Description: three-arg ctor that calls the 2-arg ctor plus the 0x50-byte inner.
/* bone_anim_data_construct_3arg @ 0x180264950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bone_anim_data_construct_3arg(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 auStack_118 [32];
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined1 local_c4;
  undefined **local_c0;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_a8 [64];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_c0 = rglConstString<64>::vftable;
  local_b8 = local_a8;
  local_b0 = 0;
  local_a8[0] = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 3;
  local_f8 = &local_38;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 3;
  local_e4 = _DAT_180ae2660;
  uStack_dc = _DAT_180ae2668;
  local_d4 = _DAT_180ae2660;
  uStack_cc = _DAT_180ae2668;
  local_e8 = 0;
  local_c4 = 2;
  local_68 = (undefined4)DAT_180a6f210;
  uStack_64 = DAT_180a6f210._4_4_;
  uStack_60 = (undefined4)DAT_180a6f218;
  uStack_5c = DAT_180a6f218._4_4_;
  bone_anim_data_copy_construct(&local_e8,param_1,param_2);
  bone_anim_data_construct_2arg(&local_e8,param_3);
  local_f8 = &local_38;
  material_look_table_destruct_0x60(&local_38);
  local_f8 = &local_58;
  rgl_string_pair_destruct_0x150(&local_58);
  return;
}




// Function: bone_anim_data_construct_2arg
// Purpose: two-arg ctor that re-uses `mesh_section_write_data` (mesh_section_write_data) 鈥?the bone data uses the same serialised shape.
// Description: two-arg ctor that re-uses `mesh_section_write_data` (mesh_section_write_data) 鈥?the bone data uses the same serialised shape.
/* bone_anim_data_construct_2arg @ 0x180264aa0 */

void bone_anim_data_construct_2arg(undefined4 *param_1,longlong *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar12;
  longlong lVar13;
  ulonglong uVar14;
  
  puVar8 = (undefined4 *)param_2[1];
  uVar1 = *param_1;
  if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736030(param_2,param_1 + 1);
  FUN_180736030(param_2,param_1 + 5);
  pcVar6 = &DAT_180d01fe8;
  uVar14 = 0;
  uVar11 = uVar14;
  do {
    if (*pcVar6 == *(char *)(param_1 + 9)) {
      FUN_180735ec0(param_2,(&PTR_s_horse_180d01fe0)[(longlong)(int)uVar11 * 2]);
      break;
    }
    uVar11 = (ulonglong)((int)uVar11 + 1);
    pcVar6 = pcVar6 + 0x10;
  } while ((longlong)pcVar6 < 0x180d02018);
  FUN_180735fa0(param_2,param_1 + 10);
  puVar8 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 0x11) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  uVar1 = param_1[0x21];
  uVar4 = param_1[0x22];
  uVar5 = param_1[0x23];
  *puVar8 = param_1[0x20];
  puVar8[1] = uVar1;
  puVar8[2] = uVar4;
  puVar8[3] = uVar5;
  piVar12 = (int *)(param_2[1] + 0x10);
  param_2[1] = (longlong)piVar12;
  lVar13 = (*(longlong *)(param_1 + 0x26) - *(longlong *)(param_1 + 0x24)) +
           SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) *
                  SEXT816(*(longlong *)(param_1 + 0x26) - *(longlong *)(param_1 + 0x24)),8);
  iVar10 = (int)((ulonglong)lVar13 >> 8) - (int)(lVar13 >> 0x3f);
  if ((ulonglong)((param_2[2] - (longlong)piVar12) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar12 + (4 - *param_2));
    piVar12 = (int *)param_2[1];
  }
  *piVar12 = iVar10;
  param_2[1] = param_2[1] + 4;
  puVar8 = (undefined4 *)param_2[1];
  lVar13 = (longlong)iVar10;
  uVar11 = uVar14;
  if (0 < iVar10) {
    do {
      lVar3 = *(longlong *)(param_1 + 0x24);
      FUN_180735fa0(param_2,lVar3 + 8 + uVar11);
      puVar7 = (undefined1 *)param_2[1];
      uVar2 = *(undefined1 *)(uVar11 + lVar3);
      if ((ulonglong)((param_2[2] - (longlong)puVar7) + *param_2) < 2) {
        rgl_buffer_allocate(param_2,puVar7 + (1 - *param_2));
        puVar7 = (undefined1 *)param_2[1];
      }
      *puVar7 = uVar2;
      param_2[1] = param_2[1] + 1;
      FUN_180735fa0(param_2,lVar3 + 0xa0 + uVar11);
      pcVar6 = &DAT_180d02018;
      uVar9 = uVar14;
      do {
        if (*pcVar6 == *(char *)(uVar11 + 0xf8 + lVar3)) {
          FUN_180735ec0(param_2,(&PTR_DAT_180d02010)[uVar9 * 2]);
          break;
        }
        uVar9 = uVar9 + 1;
        pcVar6 = pcVar6 + 0x10;
      } while ((longlong)pcVar6 < 0x180d02118);
      puVar8 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(uVar11 + 0xfc + lVar3);
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = uVar1;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = *(undefined4 *)(uVar11 + 0x104 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x108 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x10c + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = *(undefined4 *)(uVar11 + 0x114 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x118 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x11c + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(uVar11 + 0x124 + lVar3);
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = uVar1;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = *(undefined4 *)(uVar11 + 0x128 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 300 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x130 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (0x10 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = *(undefined4 *)(uVar11 + 0x138 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x13c + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(uVar11 + 0x140 + lVar3);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(uVar11 + 0x148 + lVar3);
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = uVar1;
      param_2[1] = param_2[1] + 4;
      puVar8 = (undefined4 *)param_2[1];
      uVar1 = *(undefined4 *)(uVar11 + 0x100 + lVar3);
      if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
        rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
        puVar8 = (undefined4 *)param_2[1];
      }
      *puVar8 = uVar1;
      puVar8 = (undefined4 *)(param_2[1] + 4);
      param_2[1] = (longlong)puVar8;
      lVar13 = lVar13 + -1;
      uVar11 = uVar11 + 0x150;
    } while (lVar13 != 0);
  }
  if ((ulonglong)((param_2[2] - (longlong)puVar8) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar8 + (4 - *param_2));
    puVar8 = (undefined4 *)param_2[1];
  }
  *puVar8 = 0;
  piVar12 = (int *)(param_2[1] + 4);
  param_2[1] = (longlong)piVar12;
  lVar13 = (*(longlong *)(param_1 + 0x2e) - *(longlong *)(param_1 + 0x2c)) / 6 +
           (*(longlong *)(param_1 + 0x2e) - *(longlong *)(param_1 + 0x2c) >> 0x3f);
  uVar11 = (lVar13 >> 4) - (lVar13 >> 0x3f);
  if ((ulonglong)((param_2[2] - (longlong)piVar12) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar12 + (4 - *param_2));
    piVar12 = (int *)param_2[1];
  }
  iVar10 = (int)uVar11;
  *piVar12 = iVar10;
  param_2[1] = param_2[1] + 4;
  if (0 < iVar10) {
    uVar11 = uVar11 & 0xffffffff;
    do {
      mesh_section_write_data(*(longlong *)(param_1 + 0x2c) + uVar14,param_2);
      uVar14 = uVar14 + 0x60;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}




// Function: bone_anim_data_copy_construct
// Purpose: grows the dst, then `FUN_180490a20` over each 0x60 slot, then `FUN_180490b20` to destruct the old dst.
// Description: grows the dst, then `FUN_180490a20` over each 0x60 slot, then `FUN_180490b20` to destruct the old dst.
/* bone_anim_data_copy_construct @ 0x180265050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void bone_anim_data_copy_construct(undefined4 *param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  byte *pbVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  byte *pbVar8;
  int *piVar9;
  longlong lVar10;
  uint *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined **ppuVar19;
  int iVar20;
  longlong lVar21;
  longlong lVar22;
  undefined1 auStack_518 [32];
  ulonglong local_4f8;
  undefined4 *local_4f0;
  undefined8 *local_4e8;
  undefined8 local_4e0;
  undefined8 *local_4d8;
  undefined8 *local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined8 local_478;
  longlong lStack_470;
  undefined **local_468;
  byte *local_460;
  int local_458;
  byte local_450 [1032];
  ulonglong local_48;
  
  local_4e0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_518;
  local_4f8 = CONCAT44(local_4f8._4_4_,param_3);
  *param_1 = **(undefined4 **)(param_2 + 8);
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar7 + 4);
  if (2 < param_3) {
    param_1[1] = *(undefined4 *)(lVar7 + 4);
    param_1[2] = *(undefined4 *)(lVar7 + 8);
    param_1[3] = *(undefined4 *)(lVar7 + 0xc);
    param_1[4] = *(undefined4 *)(lVar7 + 0x10);
    param_1[5] = *(undefined4 *)(lVar7 + 0x14);
    param_1[6] = *(undefined4 *)(lVar7 + 0x18);
    param_1[7] = *(undefined4 *)(lVar7 + 0x1c);
    param_1[8] = *(undefined4 *)(lVar7 + 0x20);
    *(longlong *)(param_2 + 8) = lVar7 + 0x24;
  }
  iVar20 = 0;
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = 0;
  uVar4 = **(uint **)(param_2 + 8);
  puVar11 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar11;
  local_4f0 = param_1;
  if (uVar4 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar11,uVar4);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
  }
  ppuVar19 = &PTR_s_horse_180d01fe0;
  do {
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while ((*ppuVar19)[lVar7] != '\0');
    iVar15 = (int)lVar7;
    if (local_458 == iVar15) {
      if (local_458 != 0) {
        pbVar8 = local_460;
        do {
          pbVar2 = pbVar8 + ((longlong)*ppuVar19 - (longlong)local_460);
          iVar15 = (uint)*pbVar8 - (uint)*pbVar2;
          if (iVar15 != 0) break;
          pbVar8 = pbVar8 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1802651ae:
      if (iVar15 == 0) {
        *(undefined1 *)(param_1 + 9) = (&DAT_180d01fe8)[(longlong)iVar20 * 0x10];
        break;
      }
    }
    else if (local_458 == 0) goto LAB_1802651ae;
    iVar20 = iVar20 + 1;
    ppuVar19 = ppuVar19 + 2;
  } while ((longlong)ppuVar19 < 0x180d02010);
  local_468 = rglString_base::vftable;
  uVar4 = **(uint **)(param_2 + 8);
  puVar11 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar11;
  if (uVar4 != 0) {
    (**(code **)(*(longlong *)(param_1 + 10) + 0x18))(param_1 + 10,puVar11,uVar4);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar4;
    puVar11 = *(uint **)(param_2 + 8);
  }
  uVar4 = puVar11[1];
  uVar5 = puVar11[2];
  uVar6 = puVar11[3];
  param_1[0x20] = *puVar11;
  param_1[0x21] = uVar4;
  param_1[0x22] = uVar5;
  param_1[0x23] = uVar6;
  lVar7 = *(longlong *)(param_2 + 8);
  piVar9 = (int *)(lVar7 + 0x10);
  *(int **)(param_2 + 8) = piVar9;
  lVar13 = (longlong)*piVar9;
  *(longlong *)(param_2 + 8) = lVar7 + 0x14;
  plVar3 = (longlong *)(param_1 + 0x24);
  material_look_table_extend_0x78_with_count(plVar3,lVar13);
  puVar11 = *(uint **)(param_2 + 8);
  if (0 < lVar13) {
    lVar7 = 0;
    uVar4 = (uint)local_4f8;
    do {
      lVar22 = *plVar3;
      plVar14 = (longlong *)(lVar22 + 8 + lVar7);
      uVar5 = *puVar11;
      puVar11 = puVar11 + 1;
      *(uint **)(param_2 + 8) = puVar11;
      if (uVar5 != 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14,puVar11,uVar5);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
        puVar11 = *(uint **)(param_2 + 8);
      }
      if (1 < uVar4) {
        *(char *)(lVar7 + lVar22) = (char)*puVar11;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 1;
        puVar11 = *(uint **)(param_2 + 8);
      }
      plVar14 = (longlong *)(lVar22 + 0xa0 + lVar7);
      uVar5 = *puVar11;
      *(uint **)(param_2 + 8) = puVar11 + 1;
      if (uVar5 != 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14,puVar11 + 1,uVar5);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
      }
      local_468 = rglConstString<1024>::vftable;
      local_460 = local_450;
      local_458 = 0;
      local_450[0] = 0;
      uVar5 = **(uint **)(param_2 + 8);
      puVar11 = *(uint **)(param_2 + 8) + 1;
      *(uint **)(param_2 + 8) = puVar11;
      if (uVar5 != 0) {
        (*(code *)rglConstString<1024>::vftable[3])(&local_468,puVar11,uVar5);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar5;
      }
      lVar21 = 0;
      ppuVar19 = &PTR_DAT_180d02010;
      do {
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while ((*ppuVar19)[lVar10] != '\0');
        iVar20 = (int)lVar10;
        if (local_458 == iVar20) {
          if (local_458 != 0) {
            pbVar8 = local_460;
            do {
              pbVar2 = pbVar8 + ((longlong)*ppuVar19 - (longlong)local_460);
              iVar20 = (uint)*pbVar8 - (uint)*pbVar2;
              if (iVar20 != 0) break;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar2 != 0);
          }
LAB_180265373:
          if (iVar20 == 0) {
            *(undefined1 *)(lVar7 + 0xf8 + lVar22) = (&DAT_180d02018)[lVar21 * 0x10];
            break;
          }
        }
        else if (local_458 == 0) goto LAB_180265373;
        lVar21 = lVar21 + 1;
        ppuVar19 = ppuVar19 + 2;
      } while ((longlong)ppuVar19 < 0x180d02110);
      local_468 = rglString_base::vftable;
      *(undefined4 *)(lVar7 + 0xfc + lVar22) = **(undefined4 **)(param_2 + 8);
      lVar21 = *(longlong *)(param_2 + 8);
      *(undefined4 *)(lVar7 + 0x104 + lVar22) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar7 + 0x108 + lVar22) = *(undefined4 *)(lVar21 + 8);
      *(undefined4 *)(lVar7 + 0x10c + lVar22) = *(undefined4 *)(lVar21 + 0xc);
      *(undefined4 *)(lVar7 + 0x110 + lVar22) = *(undefined4 *)(lVar21 + 0x10);
      *(undefined4 *)(lVar7 + 0x114 + lVar22) = *(undefined4 *)(lVar21 + 0x14);
      *(undefined4 *)(lVar7 + 0x118 + lVar22) = *(undefined4 *)(lVar21 + 0x18);
      *(undefined4 *)(lVar7 + 0x11c + lVar22) = *(undefined4 *)(lVar21 + 0x1c);
      *(undefined4 *)(lVar7 + 0x120 + lVar22) = *(undefined4 *)(lVar21 + 0x20);
      *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar21 + 0x24);
      *(undefined4 *)(lVar7 + 0x124 + lVar22) = *(undefined4 *)(lVar21 + 0x24);
      lVar21 = *(longlong *)(param_2 + 8);
      *(undefined4 *)(lVar7 + 0x128 + lVar22) = *(undefined4 *)(lVar21 + 4);
      *(undefined4 *)(lVar7 + 300 + lVar22) = *(undefined4 *)(lVar21 + 8);
      *(undefined4 *)(lVar7 + 0x130 + lVar22) = *(undefined4 *)(lVar21 + 0xc);
      *(undefined4 *)(lVar7 + 0x134 + lVar22) = *(undefined4 *)(lVar21 + 0x10);
      *(undefined4 *)(lVar7 + 0x138 + lVar22) = *(undefined4 *)(lVar21 + 0x14);
      *(undefined4 *)(lVar7 + 0x13c + lVar22) = *(undefined4 *)(lVar21 + 0x18);
      *(undefined4 *)(lVar7 + 0x140 + lVar22) = *(undefined4 *)(lVar21 + 0x1c);
      *(undefined4 *)(lVar7 + 0x144 + lVar22) = *(undefined4 *)(lVar21 + 0x20);
      *(undefined4 **)(param_2 + 8) = (undefined4 *)(lVar21 + 0x24);
      *(undefined4 *)(lVar7 + 0x148 + lVar22) = *(undefined4 *)(lVar21 + 0x24);
      puVar11 = (uint *)(*(longlong *)(param_2 + 8) + 4);
      *(uint **)(param_2 + 8) = puVar11;
      if (uVar4 != 0) {
        *(uint *)(lVar7 + 0x100 + lVar22) = *puVar11;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        puVar11 = *(uint **)(param_2 + 8);
      }
      lVar7 = lVar7 + 0x150;
      lVar13 = lVar13 + -1;
      param_1 = local_4f0;
    } while (lVar13 != 0);
  }
  *(uint **)(param_2 + 8) = puVar11 + 1;
  uVar4 = puVar11[1];
  uVar18 = (ulonglong)(int)uVar4;
  *(uint **)(param_2 + 8) = puVar11 + 2;
  lVar7 = *(longlong *)(param_1 + 0x2c);
  if ((ulonglong)((*(longlong *)(param_1 + 0x30) - lVar7) / 0x60) < uVar18) {
    if (uVar4 == 0) {
      lVar13 = 0;
    }
    else {
      lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar18 * 0x60,*(undefined1 *)(param_1 + 0x32));
      lVar7 = *(longlong *)(param_1 + 0x2c);
    }
    lVar22 = *(longlong *)(param_1 + 0x2e);
    lVar21 = lVar13;
    if (lVar7 != lVar22) {
      do {
        FUN_180490a20(lVar21,lVar7);
        lVar7 = lVar7 + 0x60;
        lVar21 = lVar21 + 0x60;
      } while (lVar7 != lVar22);
      lVar22 = *(longlong *)(param_1 + 0x2e);
      lVar7 = *(longlong *)(param_1 + 0x2c);
      if (lVar7 != lVar22) {
        do {
          FUN_180490b20(lVar7);
          lVar7 = lVar7 + 0x60;
        } while (lVar7 != lVar22);
        lVar7 = *(longlong *)(param_1 + 0x2c);
      }
    }
    if (lVar7 != 0) {
      FUN_18074b280(lVar7);
    }
    *(longlong *)(param_1 + 0x2c) = lVar13;
    *(longlong *)(param_1 + 0x2e) = lVar21;
    *(ulonglong *)(param_1 + 0x30) = uVar18 * 0x60 + lVar13;
  }
  if (0 < (int)uVar4) {
    local_4f8 = (ulonglong)uVar4;
    do {
      mesh_section_parse_header(&local_4c8,param_2);
      puVar17 = *(undefined8 **)(param_1 + 0x2e);
      if (puVar17 < *(undefined8 **)(param_1 + 0x30)) {
        *(undefined8 **)(param_1 + 0x2e) = puVar17 + 0xc;
        puVar12 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
        lVar7 = lStack_470;
        *(undefined8 *)((longlong)puVar12 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x4c) = 0;
        *(undefined8 *)((longlong)puVar12 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar12 + 0x5c) = 0;
        *puVar12 = rglString_base::vftable;
        puVar12[1] = 0;
        *(undefined4 *)(puVar12 + 2) = 0;
        *puVar12 = rglVarString::vftable;
        puVar12[3] = 0;
        puVar12[1] = 0;
        *(undefined4 *)(puVar12 + 2) = 0;
        puVar16 = puVar12 + 4;
        *puVar16 = rglString_base::vftable;
        puVar12[5] = 0;
        *(undefined4 *)(puVar12 + 6) = 0;
        *puVar16 = rglVarString::vftable;
        puVar12[7] = 0;
        puVar12[5] = 0;
        *(undefined4 *)(puVar12 + 6) = 0;
        puVar1 = puVar12 + 8;
        *puVar1 = rglString_base::vftable;
        puVar12[9] = 0;
        *(undefined4 *)(puVar12 + 10) = 0;
        *puVar1 = rglVarString::vftable;
        puVar12[0xb] = 0;
        puVar12[9] = 0;
        *(undefined4 *)(puVar12 + 10) = 0;
        puVar17[0xb] = puVar12;
        uVar4 = *(uint *)(lStack_470 + 0x10);
        uVar18 = (ulonglong)uVar4;
        local_4e8 = puVar16;
        local_4d8 = puVar12;
        local_4d0 = puVar1;
        if (*(longlong *)(lStack_470 + 8) != 0) {
          FUN_180722b50(puVar12,uVar18);
        }
        if (uVar4 != 0) {
          memcpy((void *)puVar12[1],*(void **)(lVar7 + 8),uVar18);
        }
        *(uint *)(puVar12 + 2) = uVar4;
        if (puVar12[1] != 0) {
          *(undefined1 *)(uVar18 + puVar12[1]) = 0;
        }
        *(undefined4 *)((longlong)puVar12 + 0x1c) = *(undefined4 *)(lVar7 + 0x1c);
        uVar4 = *(uint *)(lVar7 + 0x30);
        uVar18 = (ulonglong)uVar4;
        if (*(longlong *)(lVar7 + 0x28) != 0) {
          FUN_180722b50(puVar16,uVar18);
        }
        if (uVar4 != 0) {
          memcpy((void *)puVar12[5],*(void **)(lVar7 + 0x28),uVar18);
        }
        *(uint *)(puVar12 + 6) = uVar4;
        if (puVar12[5] != 0) {
          *(undefined1 *)(uVar18 + puVar12[5]) = 0;
        }
        *(undefined4 *)((longlong)puVar12 + 0x3c) = *(undefined4 *)(lVar7 + 0x3c);
        uVar4 = *(uint *)(lVar7 + 0x50);
        uVar18 = (ulonglong)uVar4;
        if (*(longlong *)(lVar7 + 0x48) != 0) {
          FUN_180722b50(puVar1,uVar18);
        }
        if (uVar4 != 0) {
          memcpy((void *)puVar12[9],*(void **)(lVar7 + 0x48),uVar18);
        }
        *(uint *)(puVar12 + 10) = uVar4;
        if (puVar12[9] != 0) {
          *(undefined1 *)(uVar18 + puVar12[9]) = 0;
        }
        *(undefined4 *)((longlong)puVar12 + 0x5c) = *(undefined4 *)(lVar7 + 0x5c);
        *puVar17 = local_4c8;
        puVar17[1] = uStack_4c0;
        puVar17[2] = local_4b8;
        puVar17[3] = uStack_4b0;
        puVar17[4] = local_4a8;
        puVar17[5] = uStack_4a0;
        puVar17[6] = local_498;
        puVar17[7] = uStack_490;
        *(undefined4 *)(puVar17 + 8) = local_488;
        *(undefined4 *)((longlong)puVar17 + 0x44) = uStack_484;
        *(undefined4 *)(puVar17 + 9) = uStack_480;
        *(undefined4 *)((longlong)puVar17 + 0x4c) = uStack_47c;
        puVar17[10] = local_478;
        puVar17[0xb] = lStack_470;
        puVar17[0xb] = puVar12;
        param_1 = local_4f0;
      }
      else {
        puVar16 = *(undefined8 **)(param_1 + 0x2c);
        lVar7 = ((longlong)puVar17 - (longlong)puVar16) / 0x60;
        if (lVar7 == 0) {
          lVar7 = 1;
LAB_18026583a:
          lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x60,*(undefined1 *)(param_1 + 0x32));
          puVar17 = *(undefined8 **)(param_1 + 0x2e);
          puVar16 = *(undefined8 **)(param_1 + 0x2c);
          lVar22 = lVar13;
        }
        else {
          lVar7 = lVar7 * 2;
          if (lVar7 != 0) goto LAB_18026583a;
          lVar13 = 0;
          lVar22 = lVar13;
        }
        for (; puVar16 != puVar17; puVar16 = puVar16 + 0xc) {
          FUN_180490a20(lVar13,puVar16);
          lVar13 = lVar13 + 0x60;
        }
        FUN_180490a20(lVar13,&local_4c8);
        lVar21 = *(longlong *)(param_1 + 0x2e);
        lVar10 = *(longlong *)(param_1 + 0x2c);
        if (lVar10 != lVar21) {
          do {
            FUN_180490b20(lVar10);
            lVar10 = lVar10 + 0x60;
          } while (lVar10 != lVar21);
          lVar10 = *(longlong *)(param_1 + 0x2c);
        }
        if (lVar10 != 0) {
          FUN_18074b280(lVar10);
        }
        *(longlong *)(param_1 + 0x2c) = lVar22;
        *(longlong *)(param_1 + 0x2e) = lVar13 + 0x60;
        *(longlong *)(param_1 + 0x30) = lVar7 * 0x60 + lVar22;
      }
      FUN_180490b20(&local_4c8);
      local_4f8 = local_4f8 - 1;
    } while (local_4f8 != 0);
  }
  return;
}




// Function: material_look_table_init
// Purpose: initialises the `rglConstString<128>` name and `rglConstString<64>` group, then sets defaults (0xbf800000, `0xff`, etc).
// Description: initialises the `rglConstString<128>` name and `rglConstString<64>` group, then sets defaults (0xbf800000, `0xff`, etc).
/* material_look_table_init @ 0x180265950 */

undefined1 * material_look_table_init(undefined1 *param_1)

{
  *(undefined ***)(param_1 + 8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined ***)(param_1 + 8) = rglConstString<128>::vftable;
  *(undefined1 **)(param_1 + 0x10) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x20] = 0;
  *(undefined ***)(param_1 + 0xa0) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined ***)(param_1 + 0xa0) = rglConstString<64>::vftable;
  *(undefined1 **)(param_1 + 0xa8) = param_1 + 0xb8;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  param_1[0xb8] = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0xbf800000;
  param_1[0xf8] = 0xff;
  *(undefined8 *)(param_1 + 0xfc) = 0;
  *param_1 = 0;
  return param_1;
}




// Function: material_look_table_read_subtag
// Purpose: reads a subtag id and writes it back via `*param_3 = (char)(...)`; iterates `PTR_DAT_180d02150`.
// Description: reads a subtag id and writes it back via `*param_3 = (char)(...)`; iterates `PTR_DAT_180d02150`.
/* material_look_table_read_subtag @ 0x180265a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_look_table_read_subtag(undefined8 param_1,longlong param_2,undefined1 *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined1 auStack_478 [32];
  undefined8 local_458;
  undefined **local_448;
  byte *local_440;
  int local_438;
  byte local_430 [1032];
  ulonglong local_28;
  
  local_458 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  iVar7 = 0;
  local_448 = rglConstString<1024>::vftable;
  local_440 = local_430;
  local_438 = 0;
  local_430[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_448,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar8 = &PTR_DAT_180d02150;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar8)[lVar4] != '\0');
    iVar6 = (int)lVar4;
    if (local_438 == iVar6) {
      if (local_438 != 0) {
        pbVar5 = local_440;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar8 - (longlong)local_440);
          iVar6 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar6 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_180265b3e:
      if (iVar6 == 0) {
        *param_3 = (&DAT_180d02158)[(longlong)iVar7 * 0x10];
        return;
      }
    }
    else if (local_438 == 0) goto LAB_180265b3e;
    iVar7 = iVar7 + 1;
    ppuVar8 = ppuVar8 + 2;
    if (0x180d0217f < (longlong)ppuVar8) {
      return;
    }
  } while( true );
}




// Function: material_look_table_write_subtag
// Purpose: inverse of the above 鈥?writes the 4-byte length and the matched string.
// Description: inverse of the above 鈥?writes the 4-byte length and the matched string.
/* material_look_table_write_subtag @ 0x180265b90 */

void material_look_table_write_subtag(undefined8 param_1,char param_2,longlong *param_3)

{
  undefined *_Src;
  void *_Dst;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong _Size;
  
  pcVar1 = &DAT_180d02158;
  iVar3 = 0;
  while (*pcVar1 != param_2) {
    iVar3 = iVar3 + 1;
    pcVar1 = pcVar1 + 0x10;
    if (0x180d02187 < (longlong)pcVar1) {
      return;
    }
  }
  uVar5 = 0xffffffffffffffff;
  _Src = (&PTR_DAT_180d02150)[(longlong)iVar3 * 2];
  do {
    uVar5 = uVar5 + 1;
  } while (_Src[uVar5] != '\0');
  puVar4 = (undefined4 *)param_3[1];
  _Size = uVar5 & 0xffffffff;
  if ((ulonglong)((*param_3 - (longlong)puVar4) + param_3[2]) <= _Size + 4) {
    rgl_buffer_allocate(param_3);
    puVar4 = (undefined4 *)param_3[1];
  }
  *puVar4 = (int)uVar5;
  param_3[1] = param_3[1] + 4;
  _Dst = (void *)param_3[1];
  uVar5 = (param_3[2] - (longlong)_Dst) + *param_3;
  if (_Size == 0) goto LAB_180265c91;
  if (_Dst == (void *)0x0) {
LAB_180265c46:
    piVar2 = _errno();
    *piVar2 = 0x16;
  }
  else {
    if ((_Src != (undefined *)0x0) && (_Size <= uVar5)) {
      memcpy(_Dst,_Src,_Size);
      goto LAB_180265c91;
    }
    memset(_Dst,0,uVar5);
    if (_Src == (undefined *)0x0) goto LAB_180265c46;
    if (_Size <= uVar5) goto LAB_180265c91;
    piVar2 = _errno();
    *piVar2 = 0x22;
  }
  _invalid_parameter_noinfo();
LAB_180265c91:
  param_3[1] = param_3[1] + _Size;
  return;
}




// Function: material_look_table_destruct_0x60
// Purpose: loops the 0x60-stride array, calls `FUN_180490b20` per element, then frees the storage.
// Description: loops the 0x60-stride array, calls `FUN_180490b20` per element, then frees the storage.
/* material_look_table_destruct_0x60 @ 0x180265cb0 */

void material_look_table_destruct_0x60(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    FUN_180490b20(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: material_look_table_destruct_0xe0
// Purpose: loops the 0xe0-stride array, sets `rglString_base::vftable`, then frees storage.
// Description: loops the 0xe0-stride array, sets `rglString_base::vftable`, then frees storage.
/* material_look_table_destruct_0xe0 @ 0x180265d10 */

void material_look_table_destruct_0xe0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0xe0) {
    *(undefined ***)(lVar2 + 8) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: material_look_table_extend_0x78
// Purpose: growth helper for the 0x78-stride array.
// Description: growth helper for the 0x78-stride array.
/* material_look_table_extend_0x78 @ 0x180265d80 */

void material_look_table_extend_0x78(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  uVar2 = (lVar1 - lVar4) / 0xe0;
  if (param_2 <= uVar2) {
    lVar3 = param_2 * 0xe0 + lVar4;
    if (lVar3 != lVar1) {
      do {
        *(undefined ***)(lVar3 + 8) = rglString_base::vftable;
        lVar3 = lVar3 + 0xe0;
      } while (lVar3 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0xe0 + lVar4;
    return;
  }
  material_look_table_extend_0x78_inplace(param_1,param_2 - uVar2);
  return;
}




// Function: rgl_string_pair_destruct_0x150
// Purpose: same shape as the 0xd10 variant, sized 0x150.
// Description: same shape as the 0xd10 variant, sized 0x150.
/* rgl_string_pair_destruct_0x150 @ 0x180265e20 */

void rgl_string_pair_destruct_0x150(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x150) {
    *(undefined ***)(lVar2 + 0xa0) = rglString_base::vftable;
    *(undefined ***)(lVar2 + 8) = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: material_look_table_extend_0x78_with_count
// Purpose: same plus a caller-supplied `count` argument.
// Description: same plus a caller-supplied `count` argument.
/* material_look_table_extend_0x78_with_count @ 0x180265ea0 */

void material_look_table_extend_0x78_with_count(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar1 = param_1[1];
  lVar4 = *param_1;
  lVar2 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar1 - lVar4),8) + (lVar1 - lVar4);
  uVar3 = (lVar2 >> 8) - (lVar2 >> 0x3f);
  if (param_2 <= uVar3) {
    lVar2 = param_2 * 0x150 + lVar4;
    if (lVar2 != lVar1) {
      do {
        *(undefined ***)(lVar2 + 0xa0) = rglString_base::vftable;
        *(undefined ***)(lVar2 + 8) = rglString_base::vftable;
        lVar2 = lVar2 + 0x150;
      } while (lVar2 != lVar1);
      lVar4 = *param_1;
    }
    param_1[1] = param_2 * 0x150 + lVar4;
    return;
  }
  material_look_table_extend_0x150(param_1,param_2 - uVar3);
  return;
}




// Function: material_look_table_extend_0x78_inplace
// Purpose: the in-place branch (no allocation) of the above.
// Description: the in-place branch (no allocation) of the above.
/* material_look_table_extend_0x78_inplace @ 0x180265f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void material_look_table_extend_0x78_inplace(longlong *param_1,ulonglong param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  char *_Src;
  ulonglong uVar13;
  undefined4 *puVar14;
  longlong lVar15;
  
  puVar12 = (undefined4 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar12) / 0xe0) < param_2) {
    puVar14 = (undefined4 *)*param_1;
    lVar15 = ((longlong)puVar12 - (longlong)puVar14) / 0xe0;
    uVar9 = lVar15 * 2;
    if (lVar15 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar15 + param_2) {
      uVar9 = lVar15 + param_2;
    }
    puVar6 = (undefined4 *)0x0;
    if (uVar9 != 0) {
      puVar6 = (undefined4 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 0xe0,(char)param_1[3],0x4924924924924925,
                             0xfffffffffffffffe);
      puVar12 = (undefined4 *)param_1[1];
      puVar14 = (undefined4 *)*param_1;
    }
    puVar11 = puVar6;
    if (puVar14 != puVar12) {
      lVar15 = (longlong)puVar14 - (longlong)puVar6;
      puVar14 = puVar6 + 6;
      do {
        *puVar11 = *(undefined4 *)(lVar15 + -0x18 + (longlong)puVar14);
        *(undefined ***)(puVar14 + -4) = rglString_base::vftable;
        *(undefined8 *)(puVar14 + -2) = 0;
        *puVar14 = 0;
        *(undefined ***)(puVar14 + -4) = rglConstString<128>::vftable;
        *(undefined4 **)(puVar14 + -2) = puVar14 + 2;
        *puVar14 = 0;
        *(undefined1 *)(puVar14 + 2) = 0;
        *puVar14 = *(undefined4 *)(lVar15 + (longlong)puVar14);
        pcVar1 = *(char **)(lVar15 + -8 + (longlong)puVar14);
        _Src = "";
        if (pcVar1 != (char *)0x0) {
          _Src = pcVar1;
        }
        strcpy_s(*(char **)(puVar14 + -2),0x80,_Src);
        puVar8 = (undefined8 *)(lVar15 + 0x88 + (longlong)puVar14);
        uVar5 = puVar8[1];
        *(undefined8 *)(puVar14 + 0x22) = *puVar8;
        *(undefined8 *)(puVar14 + 0x24) = uVar5;
        puVar8 = (undefined8 *)(lVar15 + 0x98 + (longlong)puVar14);
        uVar5 = puVar8[1];
        *(undefined8 *)(puVar14 + 0x26) = *puVar8;
        *(undefined8 *)(puVar14 + 0x28) = uVar5;
        puVar7 = (undefined4 *)(lVar15 + 0xa8 + (longlong)puVar14);
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar4 = puVar7[3];
        puVar14[0x2a] = *puVar7;
        puVar14[0x2b] = uVar2;
        puVar14[0x2c] = uVar3;
        puVar14[0x2d] = uVar4;
        puVar8 = (undefined8 *)(lVar15 + 0xb8 + (longlong)puVar14);
        uVar5 = puVar8[1];
        *(undefined8 *)(puVar14 + 0x2e) = *puVar8;
        *(undefined8 *)(puVar14 + 0x30) = uVar5;
        puVar11 = puVar11 + 0x38;
        puVar7 = (undefined4 *)((longlong)puVar14 + lVar15 + 200);
        puVar14 = puVar14 + 0x38;
      } while (puVar7 != puVar12);
    }
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar11 + 4);
      uVar13 = param_2;
      do {
        puVar8[-1] = rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = rglConstString<128>::vftable;
        *puVar8 = puVar8 + 2;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined1 *)(puVar8 + 2) = 0;
        *(undefined4 *)(puVar8 + -2) = 0xffffffff;
        uVar5 = _UNK_180ae2678;
        puVar8[0x12] = _DAT_180ae2670;
        puVar8[0x13] = uVar5;
        uVar5 = _UNK_180ae2688;
        puVar8[0x14] = _DAT_180ae2680;
        puVar8[0x15] = uVar5;
        uVar4 = _UNK_180ae269c;
        uVar3 = _UNK_180ae2698;
        uVar2 = _UNK_180ae2694;
        *(undefined4 *)(puVar8 + 0x16) = DAT_180ae2690;
        *(undefined4 *)((longlong)puVar8 + 0xb4) = uVar2;
        *(undefined4 *)(puVar8 + 0x17) = uVar3;
        *(undefined4 *)((longlong)puVar8 + 0xbc) = uVar4;
        uVar5 = _UNK_180ae26a8;
        puVar8[0x18] = _DAT_180ae26a0;
        puVar8[0x19] = uVar5;
        puVar8 = puVar8 + 0x1c;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    lVar15 = param_1[1];
    lVar10 = *param_1;
    if (lVar10 != lVar15) {
      do {
        *(undefined ***)(lVar10 + 8) = rglString_base::vftable;
        lVar10 = lVar10 + 0xe0;
      } while (lVar10 != lVar15);
      lVar10 = *param_1;
    }
    if (lVar10 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar11 + param_2 * 0x38);
    param_1[2] = (longlong)(puVar6 + uVar9 * 0x38);
  }
  else {
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar12 + 4);
      uVar9 = param_2;
      do {
        puVar8[-1] = rglString_base::vftable;
        *puVar8 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        puVar8[-1] = rglConstString<128>::vftable;
        *puVar8 = puVar8 + 2;
        *(undefined4 *)(puVar8 + 1) = 0;
        *(undefined1 *)(puVar8 + 2) = 0;
        *puVar12 = 0xffffffff;
        uVar5 = _UNK_180ae2678;
        puVar8[0x12] = _DAT_180ae2670;
        puVar8[0x13] = uVar5;
        uVar5 = _UNK_180ae2688;
        puVar8[0x14] = _DAT_180ae2680;
        puVar8[0x15] = uVar5;
        uVar5 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
        puVar8[0x16] = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
        puVar8[0x17] = uVar5;
        uVar5 = _UNK_180ae26a8;
        puVar8[0x18] = _DAT_180ae26a0;
        puVar8[0x19] = uVar5;
        puVar12 = puVar12 + 0x38;
        puVar8 = puVar8 + 0x1c;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar12 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar12 + param_2 * 0x38);
  }
  return;
}




// Function: material_look_table_extend_0x150
// Purpose: growth helper for the 0x150-stride array; mirrors `material_look_table_extend_0x78`.
// Description: growth helper for the 0x150-stride array; mirrors `material_look_table_extend_0x78`.
/* material_look_table_extend_0x150 @ 0x1802662f0 */

void material_look_table_extend_0x150(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  char *pcVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  
  lVar13 = param_1[1];
  lVar9 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(param_1[2] - lVar13),8) +
          (param_1[2] - lVar13);
  if ((ulonglong)((lVar9 >> 8) - (lVar9 >> 0x3f)) < param_2) {
    lVar9 = *param_1;
    lVar10 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816(lVar13 - lVar9),8) + (lVar13 - lVar9);
    lVar10 = (lVar10 >> 8) - (lVar10 >> 0x3f);
    uVar16 = lVar10 * 2;
    if (lVar10 == 0) {
      uVar16 = 1;
    }
    if (uVar16 < lVar10 + param_2) {
      uVar16 = lVar10 + param_2;
    }
    puVar8 = (undefined1 *)0x0;
    if (uVar16 != 0) {
      puVar8 = (undefined1 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 0x150,(char)param_1[3],0xc30c30c30c30c30d,
                             0xfffffffffffffffe);
      lVar13 = param_1[1];
      lVar9 = *param_1;
    }
    puVar11 = puVar8;
    uVar15 = param_2;
    puVar12 = puVar8;
    if (lVar9 != lVar13) {
      lVar9 = lVar9 - (longlong)puVar8;
      puVar17 = (undefined4 *)(puVar8 + 0x18);
      do {
        *puVar11 = *(undefined1 *)(lVar9 + -0x18 + (longlong)puVar17);
        *(undefined ***)(puVar17 + -4) = rglString_base::vftable;
        *(undefined8 *)(puVar17 + -2) = 0;
        *puVar17 = 0;
        *(undefined ***)(puVar17 + -4) = rglConstString<128>::vftable;
        *(undefined4 **)(puVar17 + -2) = puVar17 + 2;
        *puVar17 = 0;
        *(undefined1 *)(puVar17 + 2) = 0;
        *puVar17 = *(undefined4 *)(lVar9 + (longlong)puVar17);
        pcVar3 = *(char **)(lVar9 + -8 + (longlong)puVar17);
        pcVar14 = "";
        if (pcVar3 != (char *)0x0) {
          pcVar14 = pcVar3;
        }
        strcpy_s(*(char **)(puVar17 + -2),0x80,pcVar14);
        *(undefined ***)(puVar17 + 0x22) = rglString_base::vftable;
        *(undefined8 *)(puVar17 + 0x24) = 0;
        puVar17[0x26] = 0;
        *(undefined ***)(puVar17 + 0x22) = rglConstString<64>::vftable;
        *(undefined4 **)(puVar17 + 0x24) = puVar17 + 0x28;
        puVar17[0x26] = 0;
        *(undefined1 *)(puVar17 + 0x28) = 0;
        puVar17[0x26] = *(undefined4 *)(lVar9 + 0x98 + (longlong)puVar17);
        pcVar3 = *(char **)(lVar9 + 0x90 + (longlong)puVar17);
        pcVar14 = "";
        if (pcVar3 != (char *)0x0) {
          pcVar14 = pcVar3;
        }
        strcpy_s(*(char **)(puVar17 + 0x24),0x40,pcVar14);
        *(undefined1 *)(puVar17 + 0x38) = *(undefined1 *)(lVar9 + 0xe0 + (longlong)puVar17);
        puVar17[0x39] = *(undefined4 *)(lVar9 + 0xe4 + (longlong)puVar17);
        puVar17[0x3a] = *(undefined4 *)(lVar9 + 0xe8 + (longlong)puVar17);
        puVar1 = (undefined8 *)(lVar9 + 0xec + (longlong)puVar17);
        uVar7 = puVar1[1];
        *(undefined8 *)(puVar17 + 0x3b) = *puVar1;
        *(undefined8 *)(puVar17 + 0x3d) = uVar7;
        puVar1 = (undefined8 *)(lVar9 + 0xfc + (longlong)puVar17);
        uVar7 = puVar1[1];
        *(undefined8 *)(puVar17 + 0x3f) = *puVar1;
        *(undefined8 *)(puVar17 + 0x41) = uVar7;
        puVar17[0x43] = *(undefined4 *)(lVar9 + 0x10c + (longlong)puVar17);
        puVar2 = (undefined4 *)(lVar9 + 0x110 + (longlong)puVar17);
        uVar4 = puVar2[1];
        uVar5 = puVar2[2];
        uVar6 = puVar2[3];
        puVar17[0x44] = *puVar2;
        puVar17[0x45] = uVar4;
        puVar17[0x46] = uVar5;
        puVar17[0x47] = uVar6;
        puVar1 = (undefined8 *)(lVar9 + 0x120 + (longlong)puVar17);
        uVar7 = puVar1[1];
        *(undefined8 *)(puVar17 + 0x48) = *puVar1;
        *(undefined8 *)(puVar17 + 0x4a) = uVar7;
        puVar17[0x4c] = *(undefined4 *)(lVar9 + 0x130 + (longlong)puVar17);
        puVar11 = puVar11 + 0x150;
        lVar10 = (longlong)puVar17 + lVar9 + 0x138;
        puVar17 = puVar17 + 0x54;
        puVar12 = puVar11;
      } while (lVar10 != lVar13);
    }
    for (; uVar15 != 0; uVar15 = uVar15 - 1) {
      material_look_table_init(puVar11);
      puVar11 = puVar11 + 0x150;
    }
    lVar13 = param_1[1];
    lVar9 = *param_1;
    if (lVar9 != lVar13) {
      do {
        *(undefined ***)(lVar9 + 0xa0) = rglString_base::vftable;
        *(undefined ***)(lVar9 + 8) = rglString_base::vftable;
        lVar9 = lVar9 + 0x150;
      } while (lVar9 != lVar13);
      lVar9 = *param_1;
    }
    if (lVar9 != 0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)puVar8;
    param_1[1] = (longlong)(puVar12 + param_2 * 0x150);
    param_1[2] = (longlong)(puVar8 + uVar16 * 0x150);
  }
  else {
    uVar16 = param_2;
    if (param_2 != 0) {
      do {
        material_look_table_init(lVar13);
        lVar13 = lVar13 + 0x150;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      lVar13 = param_1[1];
    }
    param_1[1] = param_2 * 0x150 + lVar13;
  }
  return;
}




// Function: material_look_table_resize_0x60
// Purpose: resizes a `rgl_vector_0x60` between two pointers; uses `FUN_180490a20` / `FUN_180490b20`.
// Description: resizes a `rgl_vector_0x60` between two pointers; uses `FUN_180490a20` / `FUN_180490b20`.
/* material_look_table_resize_0x60 @ 0x180266680 */

void material_look_table_resize_0x60(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar2 = (param_3 - param_2) / 6 + (param_3 - param_2 >> 0x3f);
  uVar5 = (lVar2 >> 4) - (lVar2 >> 0x3f);
  if ((ulonglong)((param_1[2] - *param_1) / 0x60) < uVar5) {
    if (uVar5 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 0x60,(char)param_1[3]);
    }
    if (param_2 != param_3) {
      lVar4 = lVar2 - param_2;
      do {
        FUN_180490a20(lVar4 + param_2,param_2);
        param_2 = param_2 + 0x60;
      } while (param_2 != param_3);
    }
    lVar4 = param_1[1];
    lVar3 = *param_1;
    if (lVar3 != lVar4) {
      do {
        FUN_180490b20(lVar3);
        lVar3 = lVar3 + 0x60;
      } while (lVar3 != lVar4);
      lVar3 = *param_1;
    }
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
    *param_1 = lVar2;
    lVar2 = uVar5 * 0x60 + lVar2;
    param_1[2] = lVar2;
    param_1[1] = lVar2;
  }
  else {
    uVar1 = (param_1[1] - *param_1) / 0x60;
    if (uVar1 < uVar5) {
      lVar2 = uVar1 * 0x60 + param_2;
      rgl_vector_0x60_copy_range_unaligned(param_2,lVar2);
      lVar2 = rgl_vector_0x60_copy_range(lVar2,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      lVar3 = rgl_vector_0x60_copy_range_unaligned(param_2,param_3);
      lVar2 = param_1[1];
      for (lVar4 = lVar3; lVar4 != lVar2; lVar4 = lVar4 + 0x60) {
        FUN_180490b20(lVar4);
      }
      param_1[1] = lVar3;
    }
  }
  return;
}




// Function: rtti_lambda_skeleton_bone_7a80bff3
// Purpose: TypeDescriptor lambda bridge 鈥?`RTTI_Type_Descriptor` accessor for one of the skeleton-bone lambdas.
// Description: TypeDescriptor lambda bridge 鈥?`RTTI_Type_Descriptor` accessor for one of the skeleton-bone lambdas.
/* rtti_lambda_skeleton_bone_7a80bff3 @ 0x180266820 */

TypeDescriptor * rtti_lambda_skeleton_bone_7a80bff3(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7a80bff3b6444b6788fefc8fb3992c07>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rtti_lambda_skeleton_bone_f7459434
// Purpose: second skeleton-bone lambda bridge.
// Description: second skeleton-bone lambda bridge.
/* rtti_lambda_skeleton_bone_f7459434 @ 0x180266870 */

TypeDescriptor * rtti_lambda_skeleton_bone_f7459434(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_f7459434fc8f95b273e6e01fe108f59a>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rgl_vector_0x60_copy_range
// Purpose: calls `FUN_180490a20` in a loop over the 0x60-stride range.
// Description: calls `FUN_180490a20` in a loop over the 0x60-stride range.
/* rgl_vector_0x60_copy_range @ 0x1802668b0 */

longlong rgl_vector_0x60_copy_range(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x60) {
    FUN_180490a20(param_3,param_1);
    param_3 = param_3 + 0x60;
  }
  return param_3;
}




// Function: rgl_vector_0x60_copy_range_unaligned
// Purpose: same but with non-aligned source range.
// Description: same but with non-aligned source range.
/* rgl_vector_0x60_copy_range_unaligned @ 0x180266900 */

undefined8 * rgl_vector_0x60_copy_range_unaligned(longlong param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  
  lVar10 = (param_2 - param_1) / 6 + (param_2 - param_1 >> 0x3f);
  lVar10 = (lVar10 >> 4) - (lVar10 >> 0x3f);
  if (0 < lVar10) {
    param_1 = param_1 - (longlong)param_3;
    do {
      lVar4 = *(longlong *)(param_1 + 0x58 + (longlong)param_3);
      lVar5 = param_3[0xb];
      uVar3 = *(uint *)(lVar4 + 0x10);
      uVar11 = (ulonglong)uVar3;
      if (*(longlong *)(lVar4 + 8) != 0) {
        FUN_180722b50(lVar5,uVar11);
      }
      if (uVar3 != 0) {
        memcpy(*(void **)(lVar5 + 8),*(void **)(lVar4 + 8),uVar11);
      }
      *(uint *)(lVar5 + 0x10) = uVar3;
      if (*(longlong *)(lVar5 + 8) != 0) {
        *(undefined1 *)(uVar11 + *(longlong *)(lVar5 + 8)) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1c) = *(undefined4 *)(lVar4 + 0x1c);
      uVar3 = *(uint *)(lVar4 + 0x30);
      uVar11 = (ulonglong)uVar3;
      if (*(longlong *)(lVar4 + 0x28) != 0) {
        FUN_180722b50(lVar5 + 0x20,uVar11);
      }
      if (uVar3 != 0) {
        memcpy(*(void **)(lVar5 + 0x28),*(void **)(lVar4 + 0x28),uVar11);
      }
      *(uint *)(lVar5 + 0x30) = uVar3;
      if (*(longlong *)(lVar5 + 0x28) != 0) {
        *(undefined1 *)(uVar11 + *(longlong *)(lVar5 + 0x28)) = 0;
      }
      *(undefined4 *)(lVar5 + 0x3c) = *(undefined4 *)(lVar4 + 0x3c);
      uVar3 = *(uint *)(lVar4 + 0x50);
      uVar11 = (ulonglong)uVar3;
      if (*(longlong *)(lVar4 + 0x48) != 0) {
        FUN_180722b50(lVar5 + 0x40,uVar11);
      }
      if (uVar3 != 0) {
        memcpy(*(void **)(lVar5 + 0x48),*(void **)(lVar4 + 0x48),uVar11);
      }
      *(uint *)(lVar5 + 0x50) = uVar3;
      if (*(longlong *)(lVar5 + 0x48) != 0) {
        *(undefined1 *)(uVar11 + *(longlong *)(lVar5 + 0x48)) = 0;
      }
      lVar10 = lVar10 + -1;
      *(undefined4 *)(lVar5 + 0x5c) = *(undefined4 *)(lVar4 + 0x5c);
      uVar9 = ((undefined8 *)(param_1 + (longlong)param_3))[1];
      *param_3 = *(undefined8 *)(param_1 + (longlong)param_3);
      param_3[1] = uVar9;
      puVar1 = (undefined8 *)(param_1 + 0x10 + (longlong)param_3);
      uVar9 = puVar1[1];
      param_3[2] = *puVar1;
      param_3[3] = uVar9;
      puVar1 = (undefined8 *)(param_1 + 0x20 + (longlong)param_3);
      uVar9 = puVar1[1];
      param_3[4] = *puVar1;
      param_3[5] = uVar9;
      puVar1 = (undefined8 *)(param_1 + 0x30 + (longlong)param_3);
      uVar9 = puVar1[1];
      param_3[6] = *puVar1;
      param_3[7] = uVar9;
      puVar2 = (undefined4 *)(param_1 + 0x40 + (longlong)param_3);
      uVar6 = puVar2[1];
      uVar7 = puVar2[2];
      uVar8 = puVar2[3];
      *(undefined4 *)(param_3 + 8) = *puVar2;
      *(undefined4 *)((longlong)param_3 + 0x44) = uVar6;
      *(undefined4 *)(param_3 + 9) = uVar7;
      *(undefined4 *)((longlong)param_3 + 0x4c) = uVar8;
      puVar2 = (undefined4 *)(param_1 + 0x50 + (longlong)param_3);
      uVar6 = puVar2[1];
      uVar7 = puVar2[2];
      uVar8 = puVar2[3];
      *(undefined4 *)(param_3 + 10) = *puVar2;
      *(undefined4 *)((longlong)param_3 + 0x54) = uVar6;
      *(undefined4 *)(param_3 + 0xb) = uVar7;
      *(undefined4 *)((longlong)param_3 + 0x5c) = uVar8;
      param_3[0xb] = lVar5;
      param_3 = param_3 + 0xc;
    } while (0 < lVar10);
  }
  return param_3;
}




// Function: rgl_vector_0x150_assign
// Purpose: string-vectors `FUN_180722f70` followed by a plain qword copy.
// Description: string-vectors `FUN_180722f70` followed by a plain qword copy.
/* rgl_vector_0x150_assign @ 0x180266a90 */

undefined8 * rgl_vector_0x150_assign(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = param_1[0xb];
  lVar2 = param_2[0xb];
  FUN_180722f70(lVar1,lVar2);
  FUN_180722f70(lVar1 + 0x20,lVar2 + 0x20);
  FUN_180722f70(lVar1 + 0x40,lVar2 + 0x40);
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  uVar3 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  uVar3 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  uVar3 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = uVar3;
  uVar3 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar3;
  uVar3 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar3;
  param_1[0xb] = lVar1;
  return param_1;
}




// Function: vec3_close_enough
// Purpose: returns 1 if the three components are all within `DAT_180b26924`.
// Description: returns 1 if the three components are all within `DAT_180b26924`.
/* vec3_close_enough @ 0x180266b30 */

undefined1 vec3_close_enough(float *param_1,float *param_2)

{
  if ((((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < DAT_180b26924) &&
      ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < DAT_180b26924)) &&
     ((float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950) < DAT_180b26924)) {
    return 1;
  }
  return 0;
}




// Function: rglResource_dtor_with_freed_flag
// Purpose: sets `rglResource::vftable` then `rglReference_counted_object::vftable` and `free`s on delete-flag.
// Description: sets `rglResource::vftable` then `rglReference_counted_object::vftable` and `free`s on delete-flag.
/* rglResource_dtor_with_freed_flag @ 0x180266b80 */

undefined8 * rglResource_dtor_with_freed_flag(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglMaterial_vftable_count_method
// Purpose: returns 6; part of the `rglMaterial` vtable (count of fields/methods).
// Description: returns 6; part of the `rglMaterial` vtable (count of fields/methods).
/* rglMaterial_vftable_count_method @ 0x180266bf0 */

undefined8 rglMaterial_vftable_count_method(void)

{
  return 6;
}




// Function: skeleton_bone_compute_world_transform
// Purpose: walks the 0x1b0-stride animation slots, applies the local matrix to produce a world-space transform per bone.
// Description: walks the 0x1b0-stride animation slots, applies the local matrix to produce a world-space transform per bone.
/* skeleton_bone_compute_world_transform @ 0x180266c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong skeleton_bone_compute_world_transform(longlong param_1,char param_2,longlong param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  char cVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  
  cVar15 = '\0';
  uVar14 = *(ulonglong *)((longlong)param_2 * 0x1b0 + 0xe0 + *(longlong *)(param_3 + 0x140)) &
           *(ulonglong *)(param_1 + 0x800);
  if (uVar14 != 0) {
    do {
      if ((uVar14 & 1) != 0) {
        uVar13 = (ulonglong)cVar15;
        cVar7 = *(char *)(uVar13 + 0x100 + param_3);
        if (*(char *)(param_1 + 0x1042) == '\0') {
          puVar1 = (undefined8 *)(uVar13 * 0x1b0 + 0x80 + *(longlong *)(param_3 + 0x140));
          puVar10 = &local_98;
          local_98 = *puVar1;
          uStack_90 = puVar1[1];
        }
        else {
          puVar1 = (undefined8 *)(param_1 + (uVar13 + 0xc2) * 0x10);
          puVar10 = &local_a8;
          local_a8 = *puVar1;
          uStack_a0 = puVar1[1];
        }
        local_d8 = (float)*puVar10;
        fStack_d4 = (float)((ulonglong)*puVar10 >> 0x20);
        fStack_d0 = (float)puVar10[1];
        if (cVar7 < '\0') {
          puVar10 = (undefined8 *)(param_1 + (uVar13 + 0x82) * 0x10);
          uVar9 = puVar10[1];
          puVar1 = (undefined8 *)(param_1 + uVar13 * 0x10);
          *puVar1 = *puVar10;
          puVar1[1] = uVar9;
          local_d8 = (*(float *)(param_1 + 0x1020) - *(float *)(param_1 + 0x1030)) + local_d8;
          fStack_d4 = (*(float *)(param_1 + 0x1024) - *(float *)(param_1 + 0x1034)) + fStack_d4;
          fStack_d0 = (*(float *)(param_1 + 0x1028) - *(float *)(param_1 + 0x1038)) + fStack_d0;
        }
        else {
          pfVar2 = (float *)(param_1 + (uVar13 + 0x82) * 0x10);
          fVar3 = *pfVar2;
          fVar4 = pfVar2[1];
          fVar5 = pfVar2[2];
          fVar6 = pfVar2[3];
          lVar11 = (longlong)cVar7;
          lVar12 = lVar11 + 0x40;
          pfVar2 = (float *)(param_1 + lVar11 * 0x10);
          fVar23 = *pfVar2;
          fVar24 = pfVar2[1];
          fVar25 = pfVar2[2];
          fVar8 = pfVar2[3];
          fVar20 = fVar25 * fVar6 * _DAT_180b28a30;
          fVar21 = fVar8 * fVar4 * _UNK_180b28a34;
          fVar22 = fVar24 * fVar5 * _UNK_180b28a38;
          fVar17 = fVar23 * fVar4 * _DAT_180b28a30;
          fVar18 = fVar23 * fVar5 * _UNK_180b28a34;
          fVar19 = fVar23 * fVar6 * _UNK_180b28a38;
          pfVar2 = (float *)(param_1 + uVar13 * 0x10);
          *pfVar2 = fVar8 * fVar6 * _UNK_180b28a3c + fVar25 * fVar5 * _UNK_180b28a3c +
                    (fVar3 * fVar23 - fVar24 * fVar4);
          pfVar2[1] = fVar20 + fVar17 + (fVar3 * fVar24 - fVar8 * fVar5);
          pfVar2[2] = fVar21 + fVar18 + (fVar3 * fVar25 - fVar24 * fVar6);
          pfVar2[3] = fVar22 + fVar19 + (fVar3 * fVar8 - fVar25 * fVar4);
          fVar3 = *(float *)(param_1 + 0xc + lVar11 * 0x10);
          fVar4 = *(float *)(param_1 + 4 + lVar11 * 0x10);
          fVar5 = *(float *)(param_1 + 8 + lVar11 * 0x10);
          fVar6 = *(float *)(param_1 + lVar11 * 0x10);
          fVar24 = fStack_d0 * fVar5 - fStack_d4 * fVar3;
          fVar25 = local_d8 * fVar3 - fVar4 * fStack_d0;
          fVar24 = fVar24 + fVar24;
          fVar23 = fVar4 * fStack_d4 - local_d8 * fVar5;
          fVar25 = fVar25 + fVar25;
          fVar23 = fVar23 + fVar23;
          local_d8 = (fVar23 * fVar5 - fVar25 * fVar3) + local_d8 + fVar6 * fVar24 +
                     *(float *)(param_1 + lVar12 * 0x10);
          fStack_d4 = (fVar24 * fVar3 - fVar23 * fVar4) + fVar6 * fVar25 + fStack_d4 +
                      *(float *)(param_1 + 4 + lVar12 * 0x10);
          fStack_d0 = (fVar25 * fVar4 - fVar24 * fVar5) + fVar6 * fVar23 + fStack_d0 +
                      *(float *)(param_1 + 8 + lVar12 * 0x10);
        }
        pfVar2 = (float *)(param_1 + (uVar13 + 0x40) * 0x10);
        *pfVar2 = local_d8;
        pfVar2[1] = fStack_d4;
        pfVar2[2] = fStack_d0;
        pfVar2[3] = 3.4028235e+38;
        *(ulonglong *)(param_1 + 0x800) = *(ulonglong *)(param_1 + 0x800) & ~(1L << (uVar13 & 0x3f))
        ;
      }
      cVar15 = cVar15 + '\x01';
      bVar16 = 1 < uVar14;
      uVar14 = uVar14 >> 1;
    } while (bVar16);
  }
  return param_1 + (longlong)param_2 * 0x10;
}




// Function: skeleton_bone_apply_pose_to_bone
// Purpose: SIMD path that blends a pose into a bone; uses the `_DAT_180b28XXX` and `_DAT_180b284XX` tables.
// Description: SIMD path that blends a pose into a bone; uses the `_DAT_180b28XXX` and `_DAT_180b284XX` tables.
/* skeleton_bone_apply_pose_to_bone @ 0x180266fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * skeleton_bone_apply_pose_to_bone(longlong param_1,float *param_2,char param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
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
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  
  uVar12 = _UNK_180b28a58;
  uVar11 = _DAT_180b28a50;
  uVar10 = _DAT_180b283f8;
  uVar9 = _DAT_180b283f0;
  fVar8 = DAT_180b26e1c;
  fVar7 = DAT_180b26cec;
  fVar30 = _UNK_180af7ebc;
  fVar28 = _UNK_180af7eb8;
  fVar26 = _UNK_180af7eb4;
  fVar25 = _DAT_180af7eb0;
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = _DAT_180b283f0;
  uStack_d0 = _DAT_180b283f8;
  local_c8 = _DAT_180b28a50;
  uStack_c0 = _UNK_180b28a58;
  lVar1 = (longlong)param_3 + 0x82;
  auVar24 = *(undefined1 (*) [16])(param_1 + lVar1 * 0x10);
  fVar18 = auVar24._8_4_ * _UNK_180af7eb8;
  fVar19 = auVar24._12_4_ * _UNK_180af7ebc;
  fVar22 = fVar19 + auVar24._4_4_ * _UNK_180af7eb4;
  fVar21 = fVar18 + auVar24._0_4_ * _DAT_180af7eb0 + fVar22;
  auVar5._4_4_ = fVar22;
  auVar5._0_4_ = fVar21;
  auVar5._8_4_ = fVar18 + fVar18;
  auVar5._12_4_ = fVar19 + fVar19;
  uVar13 = movmskps((int)lVar1 * 2,auVar5);
  fVar21 = (float)((uint)fVar21 & DAT_180b28950);
  uVar15 = (ulonglong)(uVar13 & 1);
  fVar18 = *(float *)(&local_d8 + uVar15 * 2) * auVar24._0_4_;
  fVar19 = *(float *)((longlong)&local_d8 + uVar15 * 0x10 + 4) * auVar24._4_4_;
  fVar22 = *(float *)(&uStack_d0 + uVar15 * 2) * auVar24._8_4_;
  fVar33 = *(float *)((longlong)&uStack_d0 + uVar15 * 0x10 + 4) * auVar24._12_4_;
  if (DAT_180b26dfc < fVar21) {
    fVar25 = _DAT_180b280a0 * fVar18 + _DAT_180b27e80 * _DAT_180af7eb0;
    fVar26 = _UNK_180b280a4 * fVar19 + _UNK_180b27e84 * _UNK_180af7eb4;
    fVar28 = _UNK_180b280a8 * fVar22 + _UNK_180b27e88 * _UNK_180af7eb8;
    fVar30 = _UNK_180b280ac * fVar33 + _UNK_180b27e8c * _UNK_180af7ebc;
    fVar21 = fVar30 * fVar30 + fVar25 * fVar25;
    fVar18 = fVar28 * fVar28 + fVar26 * fVar26;
    fVar31 = fVar21 + fVar26 * fVar26 + fVar28 * fVar28;
    fVar20 = fVar18 + fVar25 * fVar25 + fVar30 * fVar30;
    auVar4._4_4_ = _UNK_180b27bc4 + fVar21 + fVar18;
    auVar4._0_4_ = ram0x000180b27bc0 + fVar18 + fVar21;
    auVar4._8_4_ = _UNK_180b27bc8 + fVar31;
    auVar4._12_4_ = _UNK_180b27bcc + fVar20;
    auVar24 = rsqrtps(auVar24,auVar4);
    fVar19 = auVar24._0_4_;
    fVar22 = auVar24._4_4_;
    fVar33 = auVar24._8_4_;
    fVar16 = auVar24._12_4_;
    fVar25 = fVar25 * (_DAT_180b28510 - fVar19 * fVar19 * (fVar18 + fVar21)) *
                      _DAT_180b27fa0 * fVar19;
    fVar26 = fVar26 * (_UNK_180b28514 - fVar22 * fVar22 * (fVar21 + fVar18)) *
                      _UNK_180b27fa4 * fVar22;
    fVar28 = fVar28 * (_UNK_180b28518 - fVar33 * fVar33 * fVar31) * _UNK_180b27fa8 * fVar33;
    fVar30 = fVar30 * (_UNK_180b2851c - fVar16 * fVar16 * fVar20) * _UNK_180b27fac * fVar16;
  }
  else {
    fVar21 = acosf(fVar21);
    fVar16 = sinf(fVar21);
    fVar16 = fVar8 / fVar16;
    fVar31 = fVar21 * fVar7;
    fVar21 = sinf(fVar21 - fVar31);
    fVar21 = fVar21 * fVar16;
    fVar31 = sinf(fVar31);
    fVar31 = fVar31 * fVar16;
    fVar25 = fVar21 * fVar25 + fVar31 * fVar18;
    fVar26 = fVar21 * fVar26 + fVar31 * fVar19;
    fVar28 = fVar21 * fVar28 + fVar31 * fVar22;
    fVar30 = fVar21 * fVar30 + fVar31 * fVar33;
  }
  uVar13 = DAT_180b28950;
  fVar33 = DAT_180b26dfc;
  *param_2 = fVar25;
  param_2[1] = fVar26;
  param_2[2] = fVar28;
  param_2[3] = fVar30;
  fVar21 = _DAT_180af7eb0;
  fVar18 = _UNK_180af7eb4;
  fVar19 = _UNK_180af7eb8;
  fVar22 = _UNK_180af7ebc;
  for (cVar2 = *(char *)((longlong)param_3 + 0x100 + param_4); -1 < cVar2;
      cVar2 = *(char *)((longlong)cVar2 + 0x100 + param_4)) {
    local_d8 = uVar9;
    uStack_d0 = uVar10;
    local_c8 = uVar11;
    uStack_c0 = uVar12;
    lVar1 = (longlong)cVar2 + 0x82;
    auVar24 = *(undefined1 (*) [16])(param_1 + lVar1 * 0x10);
    fVar31 = auVar24._8_4_ * fVar19;
    fVar20 = auVar24._12_4_ * fVar22;
    fVar23 = fVar20 + auVar24._4_4_ * fVar18;
    fVar16 = fVar31 + auVar24._0_4_ * fVar21 + fVar23;
    auVar6._4_4_ = fVar23;
    auVar6._0_4_ = fVar16;
    auVar6._8_4_ = fVar31 + fVar31;
    auVar6._12_4_ = fVar20 + fVar20;
    uVar14 = movmskps((int)lVar1 * 2,auVar6);
    fVar16 = (float)((uint)fVar16 & uVar13);
    uVar15 = (ulonglong)(uVar14 & 1);
    fVar31 = *(float *)(&local_d8 + uVar15 * 2) * auVar24._0_4_;
    fVar20 = *(float *)((longlong)&local_d8 + uVar15 * 0x10 + 4) * auVar24._4_4_;
    fVar23 = *(float *)(&uStack_d0 + uVar15 * 2) * auVar24._8_4_;
    fVar34 = *(float *)((longlong)&uStack_d0 + uVar15 * 0x10 + 4) * auVar24._12_4_;
    _DAT_180af7eb0 = fVar21;
    _UNK_180af7eb4 = fVar18;
    _UNK_180af7eb8 = fVar19;
    _UNK_180af7ebc = fVar22;
    if (fVar33 < fVar16) {
      fVar32 = _DAT_180b280a0 * fVar31 + _DAT_180b27e80 * fVar21;
      fVar27 = _UNK_180b280a4 * fVar20 + _UNK_180b27e84 * fVar18;
      fVar29 = _UNK_180b280a8 * fVar23 + _UNK_180b27e88 * fVar19;
      fVar34 = _UNK_180b280ac * fVar34 + _UNK_180b27e8c * fVar22;
      fVar21 = fVar34 * fVar34 + fVar32 * fVar32;
      fVar18 = fVar29 * fVar29 + fVar27 * fVar27;
      fVar20 = fVar21 + fVar27 * fVar27 + fVar29 * fVar29;
      fVar23 = fVar18 + fVar32 * fVar32 + fVar34 * fVar34;
      auVar3._4_4_ = _UNK_180b27bc4 + fVar21 + fVar18;
      auVar3._0_4_ = unique0x100009a5 + fVar18 + fVar21;
      auVar3._8_4_ = _UNK_180b27bc8 + fVar20;
      auVar3._12_4_ = _UNK_180b27bcc + fVar23;
      auVar24 = rsqrtps(auVar24,auVar3);
      fVar19 = auVar24._0_4_;
      fVar22 = auVar24._4_4_;
      fVar16 = auVar24._8_4_;
      fVar31 = auVar24._12_4_;
      fVar32 = fVar32 * (_DAT_180b28510 - fVar19 * fVar19 * (fVar18 + fVar21)) *
                        _DAT_180b27fa0 * fVar19;
      fVar27 = fVar27 * (_UNK_180b28514 - fVar22 * fVar22 * (fVar21 + fVar18)) *
                        _UNK_180b27fa4 * fVar22;
      fVar29 = fVar29 * (_UNK_180b28518 - fVar16 * fVar16 * fVar20) * _UNK_180b27fa8 * fVar16;
      fVar34 = fVar34 * (_UNK_180b2851c - fVar31 * fVar31 * fVar23) * _UNK_180b27fac * fVar31;
    }
    else {
      fVar33 = acosf(fVar16);
      fVar16 = sinf(fVar33);
      fVar16 = fVar8 / fVar16;
      fVar32 = fVar33 * fVar7;
      fVar33 = sinf(fVar33 - fVar32);
      fVar33 = fVar33 * fVar16;
      fVar17 = sinf(fVar32);
      fVar17 = fVar17 * fVar16;
      fVar32 = fVar33 * fVar21 + fVar17 * fVar31;
      fVar27 = fVar33 * fVar18 + fVar17 * fVar20;
      fVar29 = fVar33 * fVar19 + fVar17 * fVar23;
      fVar34 = fVar33 * fVar22 + fVar17 * fVar34;
      uVar13 = DAT_180b28950;
      fVar33 = DAT_180b26dfc;
    }
    fVar22 = fVar34 * fVar26;
    fVar16 = fVar27 * fVar28;
    fVar31 = fVar34 * fVar30;
    fVar21 = fVar29 * fVar28;
    fVar18 = fVar29 * fVar26;
    fVar19 = fVar27 * fVar26;
    fVar26 = fVar29 * fVar30 * _DAT_180b28a30 + fVar32 * fVar26 * _DAT_180b28a30 +
             (fVar25 * fVar27 - fVar34 * fVar28);
    fVar28 = fVar22 * _UNK_180b28a34 + fVar32 * fVar28 * _UNK_180b28a34 +
             (fVar25 * fVar29 - fVar27 * fVar30);
    fVar30 = fVar16 * _UNK_180b28a38 + fVar32 * fVar30 * _UNK_180b28a38 + (fVar25 * fVar34 - fVar18)
    ;
    fVar25 = fVar31 * _UNK_180b28a3c + fVar21 * _UNK_180b28a3c + (fVar25 * fVar32 - fVar19);
    *param_2 = fVar25;
    param_2[1] = fVar26;
    param_2[2] = fVar28;
    param_2[3] = fVar30;
    fVar21 = _DAT_180af7eb0;
    fVar18 = _UNK_180af7eb4;
    fVar19 = _UNK_180af7eb8;
    fVar22 = _UNK_180af7ebc;
  }
  _DAT_180af7eb0 = fVar21;
  _UNK_180af7eb4 = fVar18;
  _UNK_180af7eb8 = fVar19;
  _UNK_180af7ebc = fVar22;
  return param_2;
}




// Function: skeleton_bone_apply_pose_to_bone_alt
// Purpose: alternate SIMD path with a different blend curve.
// Description: alternate SIMD path with a different blend curve.
/* skeleton_bone_apply_pose_to_bone_alt @ 0x1802673c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * skeleton_bone_apply_pose_to_bone_alt(longlong param_1,float *param_2,int param_3,longlong param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  char cVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  uVar3 = *(ulonglong *)(param_1 + 0x800);
  lVar13 = (longlong)(char)param_3;
  if (((*(ulonglong *)(param_1 + 0x810) & uVar3) != 0) &&
     ((*(ulonglong *)(lVar13 * 0x1b0 + 0xe0 + *(longlong *)(param_4 + 0x140)) & uVar3) != 0)) {
    iVar11 = -1;
    do {
      cVar12 = (char)param_3;
      cVar10 = *(char *)((longlong)cVar12 + 0x100 + param_4);
      param_3 = (int)cVar10;
      iVar9 = param_3;
      if ((*(ulonglong *)((longlong)cVar12 * 0x1b0 + 0xe0 + *(longlong *)(param_4 + 0x140)) & uVar3)
          == 0) {
        iVar9 = iVar11;
      }
      iVar11 = iVar9;
    } while (-1 < cVar10);
    pfVar1 = (float *)(param_1 + (lVar13 + 0x82) * 0x10);
    fVar23 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar19 = pfVar1[2];
    fVar21 = pfVar1[3];
    cVar10 = *(char *)(lVar13 + 0x100 + param_4);
    if (-1 < cVar10) {
      while (cVar10 != iVar9) {
        lVar13 = (longlong)cVar10;
        cVar10 = *(char *)(lVar13 + 0x100 + param_4);
        pfVar1 = (float *)(param_1 + (lVar13 + 0x82) * 0x10);
        fVar4 = *pfVar1;
        fVar5 = pfVar1[1];
        fVar6 = pfVar1[2];
        fVar7 = pfVar1[3];
        fVar18 = fVar7 * fVar17;
        fVar20 = fVar5 * fVar19;
        fVar22 = fVar7 * fVar21;
        fVar14 = fVar6 * fVar19;
        fVar15 = fVar6 * fVar17;
        fVar16 = fVar5 * fVar17;
        fVar17 = fVar6 * fVar21 * _DAT_180b28a30 + fVar4 * fVar17 * _DAT_180b28a30 +
                 (fVar23 * fVar5 - fVar7 * fVar19);
        fVar19 = fVar18 * _UNK_180b28a34 + fVar4 * fVar19 * _UNK_180b28a34 +
                 (fVar23 * fVar6 - fVar5 * fVar21);
        fVar21 = fVar20 * _UNK_180b28a38 + fVar4 * fVar21 * _UNK_180b28a38 +
                 (fVar23 * fVar7 - fVar15);
        fVar23 = fVar22 * _UNK_180b28a3c + fVar14 * _UNK_180b28a3c + (fVar23 * fVar4 - fVar16);
        if (cVar10 < '\0') {
          *param_2 = fVar23;
          param_2[1] = fVar17;
          param_2[2] = fVar19;
          param_2[3] = fVar21;
          return param_2;
        }
      }
      if ((-1 < cVar10) && (cVar10 == iVar9)) {
        pfVar1 = (float *)(param_1 + (longlong)cVar10 * 0x10);
        fVar4 = *pfVar1;
        fVar5 = pfVar1[1];
        fVar6 = pfVar1[2];
        fVar7 = pfVar1[3];
        fVar18 = fVar7 * fVar17;
        fVar20 = fVar5 * fVar19;
        fVar22 = fVar7 * fVar21;
        fVar14 = fVar6 * fVar19;
        fVar15 = fVar6 * fVar17;
        fVar16 = fVar5 * fVar17;
        fVar17 = fVar6 * fVar21 * _DAT_180b28a30 + fVar4 * fVar17 * _DAT_180b28a30 +
                 (fVar23 * fVar5 - fVar7 * fVar19);
        fVar19 = fVar18 * _UNK_180b28a34 + fVar4 * fVar19 * _UNK_180b28a34 +
                 (fVar23 * fVar6 - fVar5 * fVar21);
        fVar21 = fVar20 * _UNK_180b28a38 + fVar4 * fVar21 * _UNK_180b28a38 +
                 (fVar23 * fVar7 - fVar15);
        fVar23 = fVar22 * _UNK_180b28a3c + fVar14 * _UNK_180b28a3c + (fVar23 * fVar4 - fVar16);
      }
    }
    *param_2 = fVar23;
    param_2[1] = fVar17;
    param_2[2] = fVar19;
    param_2[3] = fVar21;
    return param_2;
  }
  puVar2 = (undefined8 *)(param_1 + lVar13 * 0x10);
  uVar8 = puVar2[1];
  *(undefined8 *)param_2 = *puVar2;
  *(undefined8 *)(param_2 + 2) = uVar8;
  return param_2;
}




// Function: skeleton_bone_set_local_and_global
// Purpose: sets local & global fields, sets the dirty bit, writes to slot via `skeleton_bone_compute_world_transform`.
// Description: sets local & global fields, sets the dirty bit, writes to slot via `skeleton_bone_compute_world_transform`.
/* skeleton_bone_set_local_and_global @ 0x1802675b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void skeleton_bone_set_local_and_global(undefined8 *param_1,char param_2,float *param_3,longlong param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float *pfVar10;
  longlong lVar11;
  ulonglong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar12 = (ulonglong)param_2;
  lVar11 = uVar12 * 0x1b0 + *(longlong *)(param_4 + 0x140);
  param_1[0x100] = param_1[0x100] | *(ulonglong *)(lVar11 + 0xe8);
  if (param_2 == '\0') {
    uVar9 = *(undefined8 *)(param_3 + 2);
    param_1[0x104] = *(undefined8 *)param_3;
    param_1[0x105] = uVar9;
    uVar9 = *(undefined8 *)(param_3 + 2);
    *param_1 = *(undefined8 *)param_3;
    param_1[1] = uVar9;
    param_1[0x100] = param_1[0x100] & 0xfffffffffffffffe;
  }
  else {
    pfVar10 = (float *)skeleton_bone_compute_world_transform(param_1,*(undefined1 *)(lVar11 + 0xf0),param_4);
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    fVar4 = param_3[3];
    fVar5 = *pfVar10;
    fVar6 = pfVar10[1];
    fVar7 = pfVar10[2];
    fVar8 = pfVar10[3];
    fVar16 = fVar7 * fVar4 * _DAT_180b28430;
    fVar17 = fVar8 * fVar2 * _UNK_180b28434;
    fVar18 = fVar6 * fVar3 * _UNK_180b28438;
    fVar13 = fVar1 * fVar6 * _DAT_180b28430;
    fVar14 = fVar1 * fVar7 * _UNK_180b28434;
    fVar15 = fVar1 * fVar8 * _UNK_180b28438;
    pfVar10 = (float *)(param_1 + (uVar12 + 0x82) * 2);
    *pfVar10 = fVar8 * fVar4 * _UNK_180b2843c + fVar1 * fVar5 * _UNK_180b2843c +
               fVar7 * fVar3 + fVar6 * fVar2;
    pfVar10[1] = fVar16 + fVar13 + fVar5 * fVar2 + fVar8 * fVar3;
    pfVar10[2] = fVar17 + fVar14 + fVar5 * fVar3 + fVar6 * fVar4;
    pfVar10[3] = fVar18 + fVar15 + fVar5 * fVar4 + fVar7 * fVar2;
    uVar9 = *(undefined8 *)(param_3 + 2);
    param_1[uVar12 * 2] = *(undefined8 *)param_3;
    (param_1 + uVar12 * 2)[1] = uVar9;
  }
  param_1[0x101] = param_1[0x101] | 1L << (uVar12 & 0x3f);
  return;
}




// Function: skeleton_bone_apply_pose_blend
// Purpose: walks the 0x1b0 stride and sets the local pos from the matching animation slot.
// Description: walks the 0x1b0 stride and sets the local pos from the matching animation slot.
/* skeleton_bone_apply_pose_blend @ 0x1802676c0 */

void skeleton_bone_apply_pose_blend(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  byte bVar4;
  longlong lVar5;
  
  bVar4 = 0;
  if ('\0' < *(char *)(param_1 + 0x1040)) {
    do {
      if ((*(ulonglong *)(param_1 + 0x810) >> ((ulonglong)bVar4 & 0x3f) & 1) != 0) {
        lVar5 = (longlong)(char)bVar4 * 0x1b0;
        puVar2 = (undefined8 *)(*(longlong *)(param_2 + 0x140) + 0x80 + lVar5);
        uVar3 = puVar2[1];
        puVar1 = (undefined8 *)(param_1 + ((longlong)(char)bVar4 + 0xc2) * 0x10);
        *puVar1 = *puVar2;
        puVar1[1] = uVar3;
        *(ulonglong *)(param_1 + 0x800) =
             *(ulonglong *)(param_1 + 0x800) |
             *(ulonglong *)(*(longlong *)(param_2 + 0x140) + 0xe8 + lVar5);
      }
      bVar4 = bVar4 + 1;
    } while ((char)bVar4 < *(char *)(param_1 + 0x1040));
  }
  return;
}




// Function: quat_mul_v1
// Purpose: quaternion multiplication with the v1 coefficients (`_DAT_180b28430` family).
// Description: quaternion multiplication with the v1 coefficients (`_DAT_180b28430` family).
/* quat_mul_v1 @ 0x180267730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * quat_mul_v1(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[3];
  fVar12 = fVar7 * fVar4 * _DAT_180b28430;
  fVar13 = fVar8 * fVar2 * _UNK_180b28434;
  fVar14 = fVar6 * fVar3 * _UNK_180b28438;
  fVar9 = fVar1 * fVar6 * _DAT_180b28430;
  fVar10 = fVar1 * fVar7 * _UNK_180b28434;
  fVar11 = fVar1 * fVar8 * _UNK_180b28438;
  *param_2 = fVar8 * fVar4 * _UNK_180b2843c + fVar1 * fVar5 * _UNK_180b2843c +
             fVar7 * fVar3 + fVar6 * fVar2;
  param_2[1] = fVar12 + fVar9 + fVar5 * fVar2 + fVar8 * fVar3;
  param_2[2] = fVar13 + fVar10 + fVar5 * fVar3 + fVar6 * fVar4;
  param_2[3] = fVar14 + fVar11 + fVar5 * fVar4 + fVar7 * fVar2;
  return param_2;
}




// Function: quat_mul_v2
// Purpose: second quaternion-mul variant with the `_DAT_180b28a30` coefficients.
// Description: second quaternion-mul variant with the `_DAT_180b28a30` coefficients.
/* quat_mul_v2 @ 0x1802677a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * quat_mul_v2(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar8 = param_1[3];
  fVar12 = fVar7 * fVar4 * _DAT_180b28a30;
  fVar13 = fVar8 * fVar2 * _UNK_180b28a34;
  fVar14 = fVar6 * fVar3 * _UNK_180b28a38;
  fVar9 = fVar5 * fVar2 * _DAT_180b28a30;
  fVar10 = fVar5 * fVar3 * _UNK_180b28a34;
  fVar11 = fVar5 * fVar4 * _UNK_180b28a38;
  *param_2 = fVar8 * fVar4 * _UNK_180b28a3c + fVar7 * fVar3 * _UNK_180b28a3c +
             (fVar1 * fVar5 - fVar6 * fVar2);
  param_2[1] = fVar12 + fVar9 + (fVar1 * fVar6 - fVar8 * fVar3);
  param_2[2] = fVar13 + fVar10 + (fVar1 * fVar7 - fVar6 * fVar4);
  param_2[3] = fVar14 + fVar11 + (fVar1 * fVar8 - fVar7 * fVar2);
  return param_2;
}




// Function: rglMaterial_field_offset
// Purpose: returns the value of `DAT_180da09fc` (the vftable offset of `rglMaterial`).
// Description: returns the value of `DAT_180da09fc` (the vftable offset of `rglMaterial`).
/* rglMaterial_field_offset @ 0x180267810 */

undefined4 rglMaterial_field_offset(void)

{
  return DAT_180da09fc;
}




// Function: rglMaterial_name_getter
// Purpose: sets the inline string to `"rglMaterial"` and the hash to `0xb`.
// Description: sets the inline string to `"rglMaterial"` and the hash to `0xb`.
/* rglMaterial_name_getter @ 0x180267820 */

undefined8 * rglMaterial_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xb;
  strcpy_s((char *)param_2[1],0x80,"rglMaterial");
  return param_2;
}




// Function: rglMaterial_ctor
// Purpose: initialises vtables, constructors the inline arrays, and zeros the locks/strings.
// Description: initialises vtables, constructors the inline arrays, and zeros the locks/strings.
/* rglMaterial_ctor @ 0x1802678a0 */

undefined8 * rglMaterial_ctor(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglMaterial::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x17,8,0x10,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 0x27) = 0;
  puVar3 = param_1 + 0x29;
  plVar1 = param_1 + 0x2c;
  _eh_vector_constructor_iterator_(plVar1,0x38,2,rgl_const_string_32_ctor,rgl_string_base_dtor);
  puVar4 = param_1 + 0x2b;
  lVar5 = 2;
  plVar2 = plVar1;
  do {
    *(undefined1 *)puVar4 = 0;
    *puVar3 = 0xffffffffffffffff;
    (**(code **)(*plVar1 + 0x10))(plVar2,&DAT_180a6d643);
    plVar2 = plVar2 + 7;
    puVar4 = (undefined8 *)((longlong)puVar4 + 1);
    puVar3 = puVar3 + 1;
    plVar1 = plVar1 + 7;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  _Mtx_init_in_situ(param_1 + 0x3e,2);
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 3;
  param_1[0x5b] = rglString_base::vftable;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5b] = rglConstString<128>::vftable;
  param_1[0x5c] = param_1 + 0x5e;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined4 *)(param_1 + 0x71) = 0x11;
  plVar1 = param_1 + 0x7d;
  _eh_vector_constructor_iterator_(plVar1,8,0x10,ptr_holder_init_null,refcounted_release);
  lVar5 = 5;
  do {
    plVar2 = (longlong *)*plVar1;
    *plVar1 = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar1 = plVar1 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(undefined1 *)(param_1 + 0x7c) = 0;
  FUN_180492800(param_1 + 0x7c);
  rglMaterial_dtor(param_1);
  return param_1;
}




// Function: rglMaterial_scalar_deleting_dtor
// Purpose: Scalar deleting destructor for rglMaterial: calls the base destructor and frees the object when the delete flag is set.
// Description: Scalar deleting destructor for rglMaterial: calls the base destructor and frees the object when the delete flag is set.
/* rglMaterial_scalar_deleting_dtor @ 0x180267b30 */

void * rglMaterial_scalar_deleting_dtor(void *param_1,ulonglong param_2)

{
  rglMaterial_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglMaterial_destruct_string_array_18
// Purpose: Vector destructor for the two rglString entries at rglMaterial offset 0x18.
// Description: Vector destructor for the two rglString entries at rglMaterial offset 0x18.
/* rglMaterial_destruct_string_array_18 @ 0x180267b70 */

void rglMaterial_destruct_string_array_18(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),0x38,2,rgl_string_base_dtor);
  return;
}




// Function: rglMaterial_destruct_ref_array_8
// Purpose: Vector destructor for the 0x10 refcounted pointer entries at rglMaterial offset 0x8.
// Description: Vector destructor for the 0x10 refcounted pointer entries at rglMaterial offset 0x8.
/* rglMaterial_destruct_ref_array_8 @ 0x180267bb0 */

void rglMaterial_destruct_ref_array_8(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),8,0x10,refcounted_release);
  return;
}




// Function: rglMaterial_destruct
// Purpose: Primary rglMaterial destructor: resets vtables, releases dependent resources, string arrays, and the mutex.
// Description: Primary rglMaterial destructor: resets vtables, releases dependent resources, string arrays, and the mutex.
/* rglMaterial_destruct @ 0x180267bf0 */

void rglMaterial_destruct(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  *param_1 = rglMaterial::vftable;
  plVar2 = param_1 + 0x17;
  lVar3 = 0x10;
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  plVar2 = (longlong *)param_1[0x3d];
  param_1[0x3d] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x7d,8,0x10,refcounted_release);
  vector_destruct_args_0x58();
  param_1[0x5b] = rglString_base::vftable;
  if (param_1[0x48] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  if ((longlong *)param_1[0x3d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x3d] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x2c,0x38,2,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x17,8,0x10,refcounted_release);
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: rglMaterial_get_dependent_texture
// Purpose: Returns the dependent texture pointer stored at rglMaterial offset 0x3d0 indexed by param_2.
// Description: Returns the dependent texture pointer stored at rglMaterial offset 0x3d0 indexed by param_2.
/* rglMaterial_get_dependent_texture @ 0x180267d90 */

undefined * rglMaterial_get_dependent_texture(longlong param_1,int param_2)

{
  longlong lVar1;
  
  param_1 = param_1 + (longlong)param_2 * 8;
  lVar1 = *(longlong *)(param_1 + 0x3d0);
  if (lVar1 != 0) {
    (**(code **)(**(longlong **)(lVar1 + 0x20) + 0x80))(*(longlong **)(lVar1 + 0x20),lVar1,0);
    return *(undefined **)(param_1 + 0x3d0);
  }
  return &DAT_180e58530;
}




// Function: render_create_mipmap_streaming_texture
// Purpose: render create mipmap streaming texture.
// Description: Already named function present in this module.
/* render_create_mipmap_streaming_texture @ 0x180267de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_create_mipmap_streaming_texture(longlong param_1)

{
  undefined4 *_Buf2;
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong *plVar11;
  undefined1 auStack_d8 [32];
  undefined1 *local_b8;
  longlong local_a8;
  int local_a0;
  uint local_9c;
  longlong *local_98;
  longlong *local_90;
  longlong local_88;
  undefined1 local_80 [16];
  code *local_70;
  code *local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong *local_38;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_9c = 0;
  iVar2 = *(int *)(DAT_180d91cf0 + 0x28c);
  *(undefined1 *)(param_1 + 0x468) = 1;
  uVar10 = 0;
  do {
    uVar10 = uVar10 + 8;
  } while (uVar10 < 0x10);
  plVar11 = (longlong *)(param_1 + 1000);
  local_a8 = 0x10;
  local_a0 = iVar2;
  local_88 = param_1;
  do {
    lVar1 = plVar11[-0x66];
    lVar6 = local_a8;
    if (lVar1 != 0) {
      if ((*plVar11 == 0) && (lVar6 = *(longlong *)(lVar1 + 0xa8), lVar6 != 0)) {
        _Buf2 = (undefined4 *)(lVar6 + 0xc);
        puVar7 = (undefined8 *)(DAT_180d95e58 + 0x1f8);
        puVar5 = puVar7;
        puVar8 = *(undefined8 **)(DAT_180d95e58 + 0x208);
        if (*(undefined8 **)(DAT_180d95e58 + 0x208) == (undefined8 *)0x0) {
LAB_180267f50:
          puVar5 = puVar7;
        }
        else {
          do {
            iVar2 = memcmp(puVar8 + 4,_Buf2,0x10);
            if (iVar2 < 0) {
              puVar9 = (undefined8 *)*puVar8;
            }
            else {
              puVar9 = (undefined8 *)puVar8[1];
              puVar5 = puVar8;
            }
            puVar8 = puVar9;
          } while (puVar9 != (undefined8 *)0x0);
          if ((puVar5 == puVar7) || (iVar2 = memcmp(_Buf2,puVar5 + 4,0x10), iVar2 < 0))
          goto LAB_180267f50;
        }
        if (puVar5 == puVar7) {
          uVar3 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
          plVar4 = (longlong *)rglTexture_ctor(uVar3,0);
          if (plVar4 != (longlong *)0x0) {
            local_90 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_90 = (longlong *)*plVar11;
          *plVar11 = (longlong)plVar4;
          if (local_90 != (longlong *)0x0) {
            (**(code **)(*local_90 + 0x38))();
          }
          (**(code **)(*(longlong *)(*plVar11 + 0x10) + 0x10))
                    ((longlong *)(*plVar11 + 0x10),"mipmap_streaming_tex");
          *(undefined8 *)(*plVar11 + 0xa8) = *(undefined8 *)(lVar1 + 0xa8);
          lVar1 = DAT_180d95e58;
          local_48 = *_Buf2;
          uStack_44 = *(undefined4 *)(lVar6 + 0x10);
          uStack_40 = *(undefined4 *)(lVar6 + 0x14);
          uStack_3c = *(undefined4 *)(lVar6 + 0x18);
          local_38 = (longlong *)*plVar11;
          if (local_38 != (longlong *)0x0) {
            (**(code **)(*local_38 + 0x28))();
          }
          uVar10 = local_9c;
          local_9c = local_9c | 1;
          rgl_string_map_emplace(lVar1 + 0x1f8,local_58);
          local_9c = uVar10 & 0xfffffffe;
          plVar4 = local_38;
        }
        else {
          plVar4 = (longlong *)puVar5[6];
          if (plVar4 != (longlong *)0x0) {
            local_98 = plVar4;
            (**(code **)(*plVar4 + 0x28))(plVar4);
          }
          local_98 = (longlong *)*plVar11;
          *plVar11 = (longlong)plVar4;
          plVar4 = local_98;
        }
        iVar2 = local_a0;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))();
          iVar2 = local_a0;
        }
      }
      lVar6 = local_a8;
      if (*plVar11 != 0) {
        local_70 = (code *)0x0;
        local_68 = _guard_check_icall;
        local_b8 = local_80;
        texture_set_tiling();
        if (local_70 != (code *)0x0) {
          (*local_70)(local_80,0,0);
        }
        *(longlong *)(*plVar11 + 0x340) = (longlong)iVar2;
      }
    }
    plVar11 = plVar11 + 1;
    local_a8 = lVar6 + -1;
    if (local_a8 == 0) {
      material_set_virtual_texturing(local_88);
      return;
    }
  } while( true );
}




// Function: rglMaterial_dtor
// Purpose: calls `rglMaterial_clear_shader_list` to release the shader list, then sets `rglString` defaults.
// Description: calls `rglMaterial_clear_shader_list` to release the shader list, then sets `rglString` defaults.
/* rglMaterial_dtor @ 0x180268110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rglMaterial_dtor(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  
  *(undefined1 *)(param_1 + 0x1e2) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  FUN_180492800(param_1 + 0x3e0);
  *(undefined8 *)(param_1 + 0x1d8) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  plVar4 = (longlong *)(param_1 + 0xb8);
  lVar5 = 0x10;
  do {
    plVar1 = (longlong *)*plVar4;
    *plVar4 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar4 = plVar4 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  plVar4 = *(longlong **)(param_1 + 0x1e8);
  *(undefined8 *)(param_1 + 0x1e8) = 0;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined1 *)(param_1 + 0x1e1) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  rglMaterial_clear_shader_list(param_1 + 0x370);
  *(undefined4 *)(param_1 + 0x264) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x268) = 0x3f266666;
  *(undefined4 *)(param_1 + 0x26c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x270) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x288) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x28c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x27c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x13c) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  uVar3 = _DAT_180b283f8;
  uVar2 = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0x2b0) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0x2b8) = uVar3;
  *(undefined8 *)(param_1 + 0x2c0) = uVar2;
  *(undefined8 *)(param_1 + 0x2c8) = uVar3;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined1 *)(param_1 + 0x394) = 9;
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  return;
}




// Function: skeleton_validate_callback
// Purpose: zero-body thunk; used as a callback pointer for the `FUN_180492be0` foreach call in `mesh_foreach_invalid_position_callback`.
// Description: zero-body thunk; used as a callback pointer for the `FUN_180492be0` foreach call in `mesh_foreach_invalid_position_callback`.
/* skeleton_validate_callback @ 0x1802682e0 */

undefined8 skeleton_validate_callback(void)

{
  return 3;
}




// Function: material_load_shader
// Purpose: material load shader.
// Description: Already named function present in this module.
/* material_load_shader @ 0x1802682f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_load_shader(longlong param_1,char param_2)

{
  byte *pbVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  int iVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  char *_Src;
  longlong lVar23;
  undefined1 *puVar24;
  longlong lVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined1 auStackY_2c8 [32];
  longlong *local_290;
  longlong *local_288;
  longlong local_280;
  longlong *local_278;
  longlong *local_268;
  longlong *local_260;
  longlong *local_258;
  longlong *local_250;
  uint local_248;
  undefined8 local_240;
  undefined **local_238;
  char *local_230;
  undefined4 local_228;
  char local_220 [72];
  undefined **local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char local_1c0 [72];
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [72];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [72];
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [104];
  ulonglong local_38;
  
  local_240 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_2c8;
  local_280 = param_1;
  plVar11 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_268,param_1 + 0x2d8,0);
  plVar11 = (longlong *)*plVar11;
  local_288 = plVar11;
  if (local_268 != (longlong *)0x0) {
    (**(code **)(*local_268 + 0x38))();
  }
  if ((param_2 == '\0') || (*(longlong **)(param_1 + 0x1e8) == (longlong *)0x0)) {
LAB_18026877f:
    if (plVar11 != (longlong *)0x0) goto LAB_1802687e0;
  }
  else if (plVar11 != (longlong *)0x0) {
    if (*(longlong **)(param_1 + 0x1e8) != plVar11) {
      plVar11 = (longlong *)(param_1 + 0x370);
      lVar5 = (*(longlong *)(param_1 + 0x378) - *plVar11) / 0x58;
      local_248 = *(uint *)(param_1 + 0x388);
      if (lVar5 == 0) {
        plVar12 = (longlong *)0x0;
      }
      else {
        plVar12 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x58,local_248 & 0xff);
      }
      local_250 = plVar12 + lVar5 * 0xb;
      lVar5 = *(longlong *)(param_1 + 0x378);
      plVar13 = plVar12;
      local_278 = plVar12;
      local_260 = plVar12;
      if (*plVar11 != lVar5) {
        lVar21 = *plVar11 - (longlong)plVar12;
        local_258 = plVar12;
        do {
          *plVar13 = (longlong)rglString_base::vftable;
          plVar13[1] = 0;
          *(undefined4 *)(plVar13 + 2) = 0;
          *plVar13 = (longlong)rglConstString<64>::vftable;
          plVar13[1] = (longlong)(plVar13 + 3);
          *(undefined4 *)(plVar13 + 2) = 0;
          *(undefined1 *)(plVar13 + 3) = 0;
          *(undefined4 *)(plVar13 + 2) = *(undefined4 *)((longlong)plVar13 + lVar21 + 0x10);
          pcVar15 = *(char **)((longlong)plVar13 + lVar21 + 8);
          _Src = "";
          if (pcVar15 != (char *)0x0) {
            _Src = pcVar15;
          }
          local_290 = plVar13;
          strcpy_s((char *)plVar13[1],0x40,_Src);
          plVar13 = plVar13 + 0xb;
          param_1 = local_280;
        } while ((longlong)plVar13 + lVar21 != lVar5);
      }
      local_290 = plVar13;
      local_258 = plVar13;
      rglMaterial_clear_shader_list(plVar11);
      lVar5 = (longlong)plVar13 - (longlong)plVar12 >> 0x3f;
      lVar21 = ((longlong)plVar13 - (longlong)plVar12) / 0x58 + lVar5;
      iVar27 = 0;
      if (lVar21 != lVar5) {
        uVar29 = 0;
        plVar12 = plVar12 + 2;
        do {
          plVar13 = (longlong *)rglShader_lookup_dependents(local_288);
          iVar26 = 0;
          lVar28 = *plVar13;
          lVar20 = (plVar13[1] - lVar28) / 6 + (plVar13[1] - lVar28 >> 0x3f);
          lVar22 = lVar20 >> 4;
          lVar20 = lVar20 >> 0x3f;
          if (lVar22 != lVar20) {
            iVar4 = (int)*plVar12;
            lVar25 = 0;
            do {
              iVar19 = *(int *)(lVar25 + 0x10 + lVar28);
              if (iVar4 == iVar19) {
                if (iVar4 != 0) {
                  pbVar14 = (byte *)plVar12[-1];
                  lVar23 = *(longlong *)(lVar25 + 8 + lVar28) - (longlong)pbVar14;
                  do {
                    pbVar1 = pbVar14 + lVar23;
                    iVar19 = (uint)*pbVar14 - (uint)*pbVar1;
                    if (iVar19 != 0) break;
                    pbVar14 = pbVar14 + 1;
                  } while (*pbVar1 != 0);
                }
LAB_18026858f:
                if (iVar19 == 0) {
                  conststring64_vector_push_back(plVar11,local_278 + uVar29 * 0xb);
                  break;
                }
              }
              else if (iVar4 == 0) goto LAB_18026858f;
              iVar26 = iVar26 + 1;
              lVar25 = lVar25 + 0x60;
            } while ((ulonglong)(longlong)iVar26 < (ulonglong)(lVar22 - lVar20));
          }
          iVar27 = iVar27 + 1;
          plVar12 = plVar12 + 0xb;
          uVar29 = (ulonglong)iVar27;
          plVar13 = local_290;
          param_1 = local_280;
        } while (uVar29 < (ulonglong)(lVar21 - lVar5));
      }
      lVar5 = *(longlong *)(param_1 + 0x1e8);
      _eh_vector_constructor_iterator_(&local_b8,8,0x10,ptr_holder_init_null,refcounted_release);
      lVar28 = 0;
      lVar21 = lVar28;
      do {
        ppuVar6 = *(undefined ***)(param_1 + 0xb8 + lVar21 * 8);
        if (ppuVar6 != (undefined **)0x0) {
          (**(code **)(*ppuVar6 + 0x28))(ppuVar6);
        }
        ppuVar7 = (&local_b8)[lVar21];
        (&local_b8)[lVar21] = ppuVar6;
        if (ppuVar7 != (undefined **)0x0) {
          (**(code **)(*ppuVar7 + 0x38))();
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 < 0x10);
      plVar12 = (longlong *)(param_1 + 0xb8);
      plVar11 = local_288 + 0x389;
      lVar21 = 0x10;
      do {
        iVar27 = (int)*plVar11;
        lVar20 = lVar28;
        lVar22 = lVar28;
        do {
          if (((iVar27 != 0) && (iVar27 == *(int *)(lVar22 + 0x1c48 + lVar5))) && (iVar27 != 0)) {
            pcVar15 = (char *)plVar11[-1];
            lVar25 = *(longlong *)(lVar22 + 0x1c40 + lVar5) - (longlong)pcVar15;
            do {
              cVar2 = *pcVar15;
              cVar3 = pcVar15[lVar25];
              if (cVar2 != cVar3) break;
              pcVar15 = pcVar15 + 1;
            } while (cVar3 != '\0');
            if (cVar2 == cVar3) {
              ppuVar6 = (&local_b8)[lVar20];
              if (ppuVar6 != (undefined **)0x0) {
                (**(code **)(*ppuVar6 + 0x28))(ppuVar6);
              }
              plVar8 = (longlong *)*plVar12;
              *plVar12 = (longlong)ppuVar6;
              if (plVar8 != (longlong *)0x0) {
                (**(code **)(*plVar8 + 0x38))();
              }
              break;
            }
          }
          lVar20 = lVar20 + 1;
          lVar22 = lVar22 + 0x58;
        } while (lVar22 < 0x580);
        plVar12 = plVar12 + 1;
        plVar11 = plVar11 + 0xb;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
      _eh_vector_destructor_iterator_(&local_b8,8,0x10,refcounted_release);
      plVar12 = local_278;
      param_1 = local_280;
      for (plVar11 = local_278; local_280 = param_1, plVar11 != plVar13; plVar11 = plVar11 + 0xb) {
        (**(code **)*plVar11)(plVar11,0);
        param_1 = local_280;
      }
      plVar11 = local_288;
      if (plVar12 != (longlong *)0x0) {
        FUN_18074b280(plVar12);
        plVar11 = local_288;
        param_1 = local_280;
      }
    }
    goto LAB_18026877f;
  }
  puVar24 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar24 = *(undefined1 **)(param_1 + 0x18);
  }
  puVar18 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x2e0) != (undefined1 *)0x0) {
    puVar18 = *(undefined1 **)(param_1 + 0x2e0);
  }
  FUN_1807223c0("Unable to find shader %s for material %s, using default shader",puVar18,puVar24);
  resource_get_default_material(DAT_180d91d28,&local_290,0);
  plVar11 = (longlong *)local_290[0x3d];
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
LAB_1802687e0:
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  plVar12 = *(longlong **)(param_1 + 0x1e8);
  *(longlong **)(param_1 + 0x1e8) = plVar11;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))();
  }
  material_parse_shader_flags(param_1);
  uVar16 = *(undefined8 *)(param_1 + 0x1e8);
  local_238 = rglConstString<64>::vftable;
  local_230 = local_220;
  local_220[0] = '\0';
  local_228 = 0xf;
  strcpy_s(local_220,0x40,"use_tesselation");
  uVar16 = shader_parse_flag(uVar16,&local_238,0);
  *(undefined8 *)(param_1 + 0x398) = uVar16;
  local_238 = rglString_base::vftable;
  uVar16 = *(undefined8 *)(param_1 + 0x1e8);
  local_1d8 = rglConstString<64>::vftable;
  local_1d0 = local_1c0;
  local_1c0[0] = '\0';
  local_1c8 = 9;
  strcpy_s(local_1c0,0x40,"use_depth");
  uVar9 = *(undefined8 *)(param_1 + 0x1e8);
  local_238 = rglConstString<64>::vftable;
  local_230 = local_220;
  local_220[0] = '\0';
  local_228 = 0x17;
  strcpy_s(local_220,0x40,"soften_alpha_with_depth");
  uVar29 = shader_parse_flag(uVar9,&local_238,0);
  uVar17 = shader_parse_flag(uVar16,&local_1d8,0);
  *(ulonglong *)(param_1 + 0x3b0) = uVar29 | uVar17;
  local_238 = rglString_base::vftable;
  local_1d8 = rglString_base::vftable;
  uVar16 = *(undefined8 *)(param_1 + 0x1e8);
  local_178 = rglConstString<64>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0x10;
  strcpy_s(local_160,0x40,"use_mesh_bending");
  uVar16 = shader_parse_flag(uVar16,&local_178,0);
  *(undefined8 *)(param_1 + 0x3b8) = uVar16;
  local_178 = rglString_base::vftable;
  uVar16 = *(undefined8 *)(param_1 + 0x1e8);
  local_118 = rglConstString<64>::vftable;
  local_110 = local_100;
  local_100[0] = '\0';
  local_108 = 0x14;
  strcpy_s(local_100,0x40,"use_tableau_blending");
  uVar16 = shader_parse_flag(uVar16,&local_118,0);
  *(undefined8 *)(param_1 + 0x3c0) = uVar16;
  local_118 = rglString_base::vftable;
  uVar16 = *(undefined8 *)(param_1 + 0x1e8);
  local_b8 = rglConstString<64>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x1d;
  strcpy_s(local_a0,0x40,"use_procedural_wind_animation");
  uVar16 = shader_parse_flag(uVar16,&local_b8,0);
  *(undefined8 *)(param_1 + 0x3a0) = uVar16;
  local_b8 = rglString_base::vftable;
  uVar10 = material_set_self_illumination(param_1);
  *(ulonglong *)(param_1 + 0x3a8) = (ulonglong)uVar10;
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  material_setup_shader(param_1);
  return;
}




// Function: rglMaterial_copy_ctor
// Purpose: full copy: `rglMaterial_release_shader` (shader list release) + `rglMaterial_strdup` (string dup) for every rglString field.
// Description: full copy: `rglMaterial_release_shader` (shader list release) + `rglMaterial_strdup` (string dup) for every rglString field.
/* rglMaterial_copy_ctor @ 0x180268af0 */

void rglMaterial_copy_ctor(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  char *_Src;
  longlong lVar8;
  longlong lVar9;
  
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_2 + 0x138);
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_2 + 0x264);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_2 + 0x268);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_2 + 0x26c);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_2 + 0x270);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_2 + 0x280);
  *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(param_2 + 0x284);
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_2 + 0x288);
  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x28c);
  uVar6 = *(undefined8 *)(param_2 + 0x298);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_2 + 0x290);
  *(undefined8 *)(param_1 + 0x298) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x2a8);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_2 + 0x2a0);
  *(undefined8 *)(param_1 + 0x2a8) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x2b8);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_2 + 0x2b0);
  *(undefined8 *)(param_1 + 0x2b8) = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0x2c4);
  uVar4 = *(undefined4 *)(param_2 + 0x2c8);
  uVar5 = *(undefined4 *)(param_2 + 0x2cc);
  *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_2 + 0x2c0);
  *(undefined4 *)(param_1 + 0x2c4) = uVar3;
  *(undefined4 *)(param_1 + 0x2c8) = uVar4;
  *(undefined4 *)(param_1 + 0x2cc) = uVar5;
  *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_2 + 0x2e8);
  _Src = "";
  if (*(char **)(param_2 + 0x2e0) != (char *)0x0) {
    _Src = *(char **)(param_2 + 0x2e0);
  }
  strcpy_s(*(char **)(param_1 + 0x2e0),0x80,_Src);
  *(undefined1 *)(param_1 + 0x13c) = *(undefined1 *)(param_2 + 0x13c);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 0x260);
  plVar7 = *(longlong **)(param_2 + 0x1e8);
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  plVar1 = *(longlong **)(param_1 + 0x1e8);
  *(longlong **)(param_1 + 0x1e8) = plVar7;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(param_2 + 0x390);
  *(undefined1 *)(param_1 + 0x394) = *(undefined1 *)(param_2 + 0x394);
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_2 + 0x274);
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_2 + 0x278);
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_2 + 0x27c);
  plVar7 = (longlong *)(param_1 + 0xb8);
  lVar9 = 0x10;
  lVar8 = 0x10;
  do {
    plVar1 = *(longlong **)((param_2 - param_1) + (longlong)plVar7);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar7 = plVar7 + 1;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_2 + 0x140);
  rglMaterial_release_shader(param_1);
  *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
  *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_2 + 0x398);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_2 + 0x3b0);
  *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_2 + 0x3b8);
  *(undefined8 *)(param_1 + 0x3c0) = *(undefined8 *)(param_2 + 0x3c0);
  *(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(param_2 + 0x3a0);
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_2 + 0x3a8);
  rglMaterial_strdup(param_1 + 0x148,param_2 + 0x148);
  *(undefined1 *)(param_1 + 0x3e0) = *(undefined1 *)(param_2 + 0x3e0);
  plVar7 = (longlong *)(param_1 + 1000);
  do {
    plVar1 = *(longlong **)(((param_2 + 0x3e0) - (param_1 + 0x3e0)) + (longlong)plVar7);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar7;
    *plVar7 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar7 = plVar7 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  *(undefined1 *)(param_1 + 0x468) = *(undefined1 *)(param_2 + 0x468);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_2 + 0x3d0);
  *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_2 + 0x3d8);
  rglMaterial_strdup(param_1 + 0x148,param_2 + 0x148);
  material_setup_shader(param_1);
  return;
}




// Function: rglMaterial_strdup
// Purpose: sets `rglVarString` and `FUN_180722b50` to dup an `rglVarString`.
// Description: sets `rglVarString` and `FUN_180722b50` to dup an `rglVarString`.
/* rglMaterial_strdup @ 0x180268e30 */

undefined8 * rglMaterial_strdup(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char *_Src;
  
  puVar2 = param_1 + 5;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  lVar3 = 2;
  *(undefined1 *)((longlong)param_1 + 0x11) = *(undefined1 *)((longlong)param_2 + 0x11);
  do {
    *(undefined4 *)puVar2 =
         *(undefined4 *)(((longlong)param_2 - (longlong)param_1) + (longlong)puVar2);
    pcVar1 = *(char **)(((longlong)param_2 - (longlong)param_1) + -8 + (longlong)puVar2);
    _Src = "";
    if (pcVar1 != (char *)0x0) {
      _Src = pcVar1;
    }
    strcpy_s((char *)puVar2[-1],0x20,_Src);
    puVar2 = puVar2 + 7;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0x11] = param_2[0x11];
  return param_1;
}




// Function: material_copy
// Purpose: material copy.
// Description: Already named function present in this module.
/* material_copy @ 0x180268ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * material_copy(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined8 local_e0;
  longlong *local_d8;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_e0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_d8 = param_2;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x470,0x10,0x15);
  plVar2 = (longlong *)rglMaterial_ctor(uVar1);
  *param_2 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  local_e8 = 1;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = *(uint *)(param_1 + 0x20);
  pcVar3 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    pcVar3 = *(char **)(param_1 + 0x18);
  }
  strcpy_s(local_b0,0x80,pcVar3);
  pcVar3 = "";
  if (local_c0 != (char *)0x0) {
    pcVar3 = local_c0;
  }
  pcVar3 = strstr(pcVar3,"(copy)");
  if (pcVar3 == (char *)0x0) {
    if (local_b8 + 6 < 0x7f) {
      pcVar3 = local_c0 + local_b8;
      *(undefined4 *)pcVar3 = DAT_180af3900;
      *(undefined2 *)(pcVar3 + 4) = DAT_180af3904;
      pcVar3[6] = DAT_180af3906;
      local_b8 = local_b8 + 6;
    }
  }
  *(undefined8 *)(*param_2 + 0xa8) = *(undefined8 *)(param_1 + 0xa8);
  pcVar3 = "";
  if (local_c0 != (char *)0x0) {
    pcVar3 = local_c0;
  }
  (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),pcVar3);
  rglMaterial_copy_ctor(*param_2,param_1);
  return param_2;
}




// Function: rglMaterial_load_shader
// Purpose: 4-arg variant of the deferred-load path.
// Description: 4-arg variant of the deferred-load path.
/* rglMaterial_load_shader @ 0x180269080 */

void rglMaterial_load_shader(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x2d8) + 0x10);
  puVar2 = &DAT_180a6d643;
  if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)param_2[1];
  }
  (*pcVar1)((longlong *)(param_1 + 0x2d8),puVar2,pcVar1,param_4,0xfffffffffffffffe);
  material_load_shader(param_1,1);
  *param_2 = rglString_base::vftable;
  return;
}




// Function: rglMaterial_load_textures
// Purpose: 3-arg variant; calls `material_load_shader` to kick off the shader and then iterates the texture slot list.
// Description: 3-arg variant; calls `material_load_shader` to kick off the shader and then iterates the texture slot list.
/* rglMaterial_load_textures @ 0x1802690f0 */

void rglMaterial_load_textures(longlong param_1,int param_2,longlong *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = param_1 + (longlong)param_2 * 8;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x28))(param_3);
  }
  plVar2 = *(longlong **)(lVar1 + 0xb8);
  *(longlong **)(lVar1 + 0xb8) = param_3;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  material_setup_shader(param_1);
  return;
}




// Function: rglMaterial_find_in_pool
// Purpose: long linear scan over the material pool; returns the first non-null match.
// Description: long linear scan over the material pool; returns the first non-null match.
/* rglMaterial_find_in_pool @ 0x180269160 */

longlong rglMaterial_find_in_pool(longlong param_1)

{
  uint *puVar1;
  uint uVar2;
  uint3 uVar3;
  byte bVar4;
  char cVar6;
  ulonglong uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x138);
  uVar3 = (uint3)(uVar2 >> 0x1c);
  bVar4 = ~(byte)(uVar2 >> 0x14);
  uVar5 = (ulonglong)CONCAT31(uVar3,bVar4);
  if ((bVar4 & 1) != 0) {
    cVar6 = *(char *)(param_1 + 0x3c9);
    if (cVar6 == -1) {
      cVar6 = '\0';
      if (((uVar2 & 0x60000000) == 0) &&
         (uVar5 = (ulonglong)*(uint *)(param_1 + 0x3a8),
         (*(ulonglong *)(param_1 + 0x140) & uVar5) == 0)) {
        uVar5 = *(ulonglong *)(param_1 + 0x1e8);
        puVar1 = (uint *)(uVar5 + 0x1588);
        if (((*puVar1 & 0x40080000) == 0) &&
           ((cVar6 = '\0', *(int *)(uVar5 + 0x1c4) - 1U < 3 ||
            (uVar2 = *(int *)(uVar5 + 0x1c4) - 5, uVar5 = (ulonglong)uVar2, uVar2 < 5)))) {
          uVar5 = 0;
          if ((*(char *)(param_1 + 0x13c) == '\x06') ||
             ((*(char *)(param_1 + 0x13c) == '\0' || ((*puVar1 >> 0x1a & 1) != 0)))) {
            cVar6 = '\x01';
          }
        }
      }
      *(char *)(param_1 + 0x3c9) = cVar6;
    }
    return CONCAT71((int7)(uVar5 >> 8),cVar6 == '\x01');
  }
  return (ulonglong)uVar3 << 8;
}




// Function: material_setup_shader
// Purpose: material setup shader.
// Description: Already named function present in this module.
/* material_setup_shader @ 0x180269200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_setup_shader(longlong param_1)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  char cVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  longlong lVar12;
  ulonglong *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  ulonglong *local_60;
  undefined4 local_58;
  ulonglong local_50 [4];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  bVar2 = false;
  local_78 = 0;
  pcVar10 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  pcVar11 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar11 = pcVar10;
  }
  pcVar10 = strstr(pcVar11,"pbr_translucent");
  if (pcVar10 == (char *)0x0) {
    pcVar10 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar11 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar11 = pcVar10;
    }
    pcVar10 = strstr(pcVar11,"ship_flag");
    uVar7 = 0;
    if (pcVar10 != (char *)0x0) goto LAB_18026929d;
  }
  else {
LAB_18026929d:
    uVar7 = 1;
  }
  *(undefined1 *)(param_1 + 0x3c8) = uVar7;
  pcVar10 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    pcVar10 = *(char **)(param_1 + 0x18);
  }
  pcVar10 = strstr(pcVar10,"skybox");
  if (pcVar10 == (char *)0x0) {
    pcVar10 = "";
    if (*(char **)(param_1 + 0x18) != (char *)0x0) {
      pcVar10 = *(char **)(param_1 + 0x18);
    }
    pcVar10 = strstr(pcVar10,"editor_map_border");
    if (pcVar10 != (char *)0x0) goto LAB_180269336;
    pcVar10 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar11 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar11 = pcVar10;
    }
    pcVar10 = strstr(pcVar11,"grass");
    if (pcVar10 != (char *)0x0) goto LAB_180269336;
    pcVar10 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar11 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar11 = pcVar10;
    }
    pcVar10 = strstr(pcVar11,"flora");
    if (pcVar10 != (char *)0x0) goto LAB_180269336;
  }
  else {
LAB_180269336:
    *(undefined1 *)(param_1 + 0x1e2) = 1;
  }
  *(undefined8 *)(param_1 + 0x1d8) = 0;
  if (DAT_180d95e58 == 0) {
    return;
  }
  lVar12 = FUN_18019c160();
  puVar13 = local_60;
  if ((lVar12 != 0) && (cVar8 = material_get_shader_name(param_1), puVar13 = local_60, cVar8 != '\0')) {
    uVar1 = *(undefined8 *)(param_1 + 0x1e8);
    local_68 = rglVarString::vftable;
    local_50[0] = 0;
    local_60 = (ulonglong *)0x0;
    local_58 = 0;
    puVar13 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *(char *)puVar13 = '\0';
    local_60 = puVar13;
    uVar9 = FUN_18074b310(puVar13);
    uVar6 = s_use_virtual_texturing_180af1920._12_4_;
    uVar5 = s_use_virtual_texturing_180af1920._8_4_;
    uVar4 = s_use_virtual_texturing_180af1920._4_4_;
    local_50[0] = CONCAT44(local_50[0]._4_4_,uVar9);
    *(undefined4 *)puVar13 = s_use_virtual_texturing_180af1920._0_4_;
    *(undefined4 *)((longlong)puVar13 + 4) = uVar4;
    *(undefined4 *)((longlong)puVar13 + 8) = uVar5;
    *(undefined4 *)((longlong)puVar13 + 0xc) = uVar6;
    *(undefined4 *)((longlong)puVar13 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
    *(undefined2 *)((longlong)puVar13 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
    local_58 = 0x15;
    bVar2 = true;
    local_78 = 1;
    lVar12 = shader_parse_flag(uVar1,&local_68,0);
    if (lVar12 != 0) {
      bVar3 = true;
      goto LAB_180269419;
    }
  }
  bVar3 = false;
LAB_180269419:
  if (bVar2) {
    local_78 = 0;
    local_68 = rglVarString::vftable;
    if (puVar13 != (ulonglong *)0x0) {
      FUN_18074b280(puVar13);
    }
    local_60 = (ulonglong *)0x0;
    local_50[0] = local_50[0] & 0xffffffff00000000;
    local_68 = rglString_base::vftable;
  }
  if (bVar3) {
    if (*(longlong *)(param_1 + 0xa8) != 0) {
      *(undefined1 *)(param_1 + 0x158) = 1;
      rglMaterial_compute_dependency_hash(&local_68,param_1);
      if (*(undefined ***)(param_1 + 0x148) != local_68) {
        *(undefined2 *)(param_1 + 0x158) = 0;
      }
    }
    if (*(char *)(param_1 + 0x158) == '\0') {
      local_68 = rglConstString<32>::vftable;
      local_60 = local_50;
      local_50[0] = (ulonglong)local_50[0]._1_7_ << 8;
      local_58 = 0x15;
      strcpy_s((char *)local_50,0x20,"use_virtual_texturing");
      uVar14 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_68,1);
      *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) & ~uVar14;
      rglMaterial_release_shader(param_1);
    }
    else {
      if (*(longlong *)(param_1 + 0xb8) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + 0x348) = *(undefined8 *)(param_1 + 0x148);
        *(undefined4 *)(*(longlong *)(param_1 + 0xb8) + 0x350) = 0;
      }
      if (*(longlong *)(param_1 + 200) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 200) + 0x348) = *(undefined8 *)(param_1 + 0x148);
        *(undefined4 *)(*(longlong *)(param_1 + 200) + 0x350) = 1;
      }
      if (*(longlong *)(param_1 + 0xd8) != 0) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xd8) + 0x348) = *(undefined8 *)(param_1 + 0x148);
        *(undefined4 *)(*(longlong *)(param_1 + 0xd8) + 0x350) = 2;
      }
      local_68 = rglConstString<32>::vftable;
      local_60 = local_50;
      local_50[0] = (ulonglong)local_50[0]._1_7_ << 8;
      local_58 = 0x15;
      strcpy_s((char *)local_50,0x20,"use_virtual_texturing");
      uVar14 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_68,1);
      *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) | uVar14;
      rglMaterial_release_shader(param_1);
      *(undefined2 *)(param_1 + 0x3c9) = 0xffff;
      local_68 = rglString_base::vftable;
      *(undefined4 *)(param_1 + 0x1d8) = 1;
      lVar12 = FUN_18019c160();
      if ((*(longlong *)(param_1 + 0xa8) != 0) &&
         (lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x88) + 8),
         lVar15 != 0)) {
        local_68 = rglVarString::vftable;
        local_50[0] = 0;
        local_60 = (ulonglong *)0x0;
        local_58 = 0;
        lVar15 = FUN_18019ba90(DAT_180d95e58,*(undefined4 *)(lVar15 + 4),&local_68);
        local_60 = (ulonglong *)0x0;
        local_50[0] = local_50[0] & 0xffffffff00000000;
        local_68 = rglString_base::vftable;
        if (lVar15 != 0) {
          lVar12 = lVar15;
        }
      }
      *(longlong *)(param_1 + 0x1d0) = lVar12;
      if (*(longlong *)(param_1 + 0xa8) != 0) {
        *(undefined1 *)(param_1 + 0x159) = 1;
        rglMaterial_compute_dependency_hash(&local_68,param_1);
        if (*(ulonglong **)(param_1 + 0x150) != local_60) {
          *(undefined1 *)(param_1 + 0x159) = 0;
        }
      }
      if (*(char *)(param_1 + 0x159) != '\0') {
        if (*(longlong *)(param_1 + 0xc0) != 0) {
          *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + 0x348) = *(undefined8 *)(param_1 + 0x150);
          *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + 0x350) = 0;
        }
        if (*(longlong *)(param_1 + 0xd0) != 0) {
          *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + 0x348) = *(undefined8 *)(param_1 + 0x150);
          *(undefined4 *)(*(longlong *)(param_1 + 0xd0) + 0x350) = 1;
        }
        *(undefined4 *)(param_1 + 0x1dc) = 1;
      }
    }
  }
  return;
}




// Function: rglMaterial_compare_texture_format
// Purpose: ulonglong-based comparator that returns 0/1.
// Description: ulonglong-based comparator that returns 0/1.
/* rglMaterial_compare_texture_format @ 0x180269740 */

ulonglong rglMaterial_compare_texture_format(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = DAT_180d95e58;
  if (((DAT_180d95e58 == 0) || (*(char *)(DAT_180d95e58 + 0x1f1) == '\0')) &&
     (*(char *)(param_1 + 0x1e0) == '\0')) {
    uVar2 = (ulonglong)param_2;
    iVar1 = *(int *)(param_1 + 0x1d8 + uVar2 * 4);
    if (iVar1 != -1) {
      return CONCAT71((int7)(int3)((uint)param_2 >> 8),iVar1 != 0);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}




// Function: rglMaterial_compare_internal_id
// Purpose: char-returning variant of the above.
// Description: char-returning variant of the above.
/* rglMaterial_compare_internal_id @ 0x180269780 */

undefined1 rglMaterial_compare_internal_id(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x390);
  if ((uVar1 >> 0x1e & 1) != 0) {
    return 9;
  }
  if ((uVar1 >> 0x1c & 1) != 0) {
    return 4;
  }
  uVar2 = uVar1 & 0x1000000;
  if ((int)uVar1 < 0) {
    if ((uVar1 >> 0x1b & 1) != 0) {
      return (uVar2 != 0) + '\x0e';
    }
    return (uVar2 != 0) + '\f';
  }
  if ((uVar1 >> 0x19 & 1) == 0) {
    return uVar2 != 0;
  }
  if ((uVar1 >> 0x1b & 1) != 0) {
    return (uVar2 != 0) + '\a';
  }
  return (uVar2 != 0) + '\x02';
}




// Function: rglMaterial_compare_bool
// Purpose: bool-returning variant.
// Description: bool-returning variant.
/* rglMaterial_compare_bool @ 0x1802697e0 */

bool rglMaterial_compare_bool(longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  
  cVar1 = *(char *)(param_1 + 0x3ca);
  if (cVar1 == -1) {
    lVar3 = param_1;
    cVar1 = rglMaterial_find_in_pool();
    if ((((((cVar1 == '\0') ||
           (lVar3 = *(longlong *)(lVar3 + 0x1e8), 1 < *(int *)(lVar3 + 0x1c4) - 1U)) ||
          ((*(uint *)(lVar3 + 0x1588) & 0x10000) != 0)) ||
         (((*(uint *)(param_1 + 0x390) >> 0x19 & 1) != 0 || (*(int *)(lVar3 + 0x290) != 0)))) ||
        ((*(char *)(param_1 + 0x13c) != '\x06' && (*(char *)(param_1 + 0x13c) != '\0')))) ||
       ((*(ulonglong *)(param_1 + 0x140) & *(ulonglong *)(param_1 + 0x3a0)) != 0)) {
LAB_1802698cf:
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
      plVar2 = (longlong *)rglShader_lookup_dependents();
      uVar7 = 0;
      lVar4 = plVar2[1] - *plVar2;
      lVar3 = lVar4 >> 0x3f;
      lVar4 = lVar4 / 0x60 + lVar3;
      if (lVar4 != lVar3) {
        pbVar5 = (byte *)(*plVar2 + 0x58);
        do {
          if (((*(ulonglong *)(param_1 + 0x140) >> (uVar7 & 0x3f) & 1) != 0) && ((*pbVar5 & 2) != 0)
             ) goto LAB_1802698cf;
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
          pbVar5 = pbVar5 + 0x60;
        } while ((ulonglong)(longlong)(int)uVar6 < (ulonglong)(lVar4 - lVar3));
      }
    }
    *(char *)(param_1 + 0x3ca) = cVar1;
  }
  return cVar1 == '\x01';
}




// Function: rglMaterial_validation_status
// Purpose: uint-returning: chains `rglMaterial_compare_texture_format`/`rglMaterial_find_in_pool`/`rglMaterial_compare_bool` to decide whether the material is loadable.
// Description: uint-returning: chains `rglMaterial_compare_texture_format`/`rglMaterial_find_in_pool`/`rglMaterial_compare_bool` to decide whether the material is loadable.
/* rglMaterial_validation_status @ 0x1802698f0 */

uint rglMaterial_validation_status(longlong param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 local_50;
  undefined8 local_48;
  code *local_40;
  code *local_38;
  
  uVar4 = 0;
  if ((*(byte *)(param_2 + 1) & 1) != 0) {
    material_set_virtual_texturing();
  }
  if (*(char *)(param_1 + 0x468) == '\0') {
    if ((char)param_2[2] != '\0') {
      if (((*(longlong *)(param_1 + 0x3d0) != 0) &&
          (((DAT_180d95e58 == 0 || (*(char *)(DAT_180d95e58 + 0x1f1) == '\0')) &&
           (*(char *)(param_1 + 0x1e0) == '\0')))) &&
         ((*(int *)(param_1 + 0x1d8) != -1 && (*(int *)(param_1 + 0x1d8) != 0)))) {
        FUN_18033ff40(*(longlong *)(param_1 + 0x3d0),0xffffffff);
      }
      if (((*(longlong *)(param_1 + 0x3d8) != 0) &&
          ((DAT_180d95e58 == 0 || (*(char *)(DAT_180d95e58 + 0x1f1) == '\0')))) &&
         ((*(char *)(param_1 + 0x1e0) == '\0' &&
          ((*(int *)(param_1 + 0x1dc) != -1 && (*(int *)(param_1 + 0x1dc) != 0)))))) {
        FUN_18033ff40(*(longlong *)(param_1 + 0x3d8),0xffffffff);
      }
    }
    plVar2 = (longlong *)(param_1 + 0xb8);
    uVar3 = uVar4;
    do {
      lVar5 = *plVar2;
      if (((lVar5 != 0) &&
          (((cVar1 = rglMaterial_compare_texture_format(param_1,0), cVar1 == '\0' || ((uVar3 & 0xfffffff9) != 0)) ||
           (uVar3 == 6)))) &&
         ((((cVar1 = rglMaterial_compare_texture_format(param_1,1), cVar1 == '\0' || ((uVar3 - 1 & 0xfffffffd) != 0)) &&
           (*(int *)(lVar5 + 0x388) != 2)) &&
          ((*(int *)(*plVar2 + 0x388) != 3 && (*(longlong *)(*plVar2 + 0xa8) != 0)))))) {
        uVar4 = uVar4 + 1;
        if (*param_2 != 0) {
          vector_push_back();
        }
        if ((char)param_2[2] != '\0') {
          local_50 = 0;
          local_48 = 0;
          local_40 = (code *)0x0;
          local_38 = _guard_check_icall;
          rglTexture_load_or_queue(*plVar2,0,*(undefined4 *)((longlong)param_2 + 0x14),&local_50);
          if (local_40 != (code *)0x0) {
            (*local_40)(&local_50,0,0);
          }
        }
      }
      uVar3 = uVar3 + 1;
      plVar2 = plVar2 + 1;
    } while ((int)uVar3 < 0x10);
  }
  else if ((*(byte *)(param_2 + 1) & 1) != 0) {
    plVar2 = (longlong *)(param_1 + 1000);
    lVar5 = 0x10;
    do {
      if ((((plVar2[-0x66] != 0) && (*plVar2 != 0)) && (*(int *)(*plVar2 + 0x388) != 2)) &&
         (*(int *)(*plVar2 + 0x388) != 3)) {
        uVar4 = uVar4 + 1;
      }
      plVar2 = plVar2 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return uVar4;
}




// Function: material_set_self_illumination
// Purpose: material set self illumination.
// Description: Already named function present in this module.
/* material_set_self_illumination @ 0x180269b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_self_illumination(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [32];
  ulonglong local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  uVar1 = *(undefined8 *)(param_1 + 0x1e8);
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 0x11;
  strcpy_s(local_38,0x20,"self_illumination");
  shader_parse_flag(uVar1,&local_50,0);
  return;
}




// Function: material_validate_texture_slot
// Purpose: material validate texture slot.
// Description: Already named function present in this module.
/* material_validate_texture_slot @ 0x180269bf0 */

void material_validate_texture_slot(longlong param_1,longlong param_2,undefined8 param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = 0;
  iVar2 = *(int *)(param_2 + 0x10);
  puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x1e8) + 0x1c40);
  uVar12 = uVar11;
  do {
    iVar3 = *(int *)(puVar9 + 1);
    iVar5 = iVar2;
    if (iVar3 == iVar2) {
      if (iVar3 != 0) {
        pbVar4 = (byte *)*puVar9;
        lVar7 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar7;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
LAB_180269c5d:
      if (iVar5 == 0) {
        if (-1 < (int)uVar12) {
          rglMaterial_load_textures(param_1,uVar12,param_3);
          return;
        }
        goto LAB_180269c6f;
      }
    }
    else if (iVar3 == 0) goto LAB_180269c5d;
    uVar12 = (ulonglong)((int)uVar12 + 1);
    uVar11 = uVar11 + 1;
    puVar9 = puVar9 + 0xb;
    if (0xf < (longlong)uVar11) {
LAB_180269c6f:
      puVar8 = *(undefined1 **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
      puVar10 = &DAT_180a6d643;
      if (puVar8 != (undefined1 *)0x0) {
        puVar10 = puVar8;
      }
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(param_2 + 8);
      }
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x18);
      }
      FUN_180722320("Material(%s) tries to invalid texture slot(%s) for shader: %s \n",puVar6,puVar8
                    ,puVar10);
      return;
    }
  } while( true );
}




// Function: material_parse_shader_flags
// Purpose: material parse shader flags.
// Description: Already named function present in this module.
/* material_parse_shader_flags @ 0x180269ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_parse_shader_flags(longlong param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  undefined1 auStack_248 [32];
  undefined8 local_228;
  undefined **local_218;
  char *local_210;
  undefined4 local_208;
  char local_200 [72];
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [72];
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  char local_140 [72];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_228 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  lVar10 = *(longlong *)(param_1 + 0x1e8);
  if (lVar10 != 0) {
    uVar8 = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
    iVar3 = (int)((*(longlong *)(param_1 + 0x378) - *(longlong *)(param_1 + 0x370)) / 0x58);
    lVar13 = (longlong)iVar3;
    uVar6 = uVar8;
    if (0 < iVar3) {
      do {
        uVar5 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),
                              (longlong)(int)uVar8 * 0x58 + *(longlong *)(param_1 + 0x370),0);
        if (uVar5 == 0) {
          puVar12 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
            puVar12 = *(undefined1 **)(param_1 + 0x18);
          }
          puVar1 = *(undefined1 **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
          puVar11 = &DAT_180a6d643;
          if (puVar1 != (undefined1 *)0x0) {
            puVar11 = puVar1;
          }
          puVar1 = *(undefined1 **)(uVar6 + 8 + *(longlong *)(param_1 + 0x370));
          puVar9 = &DAT_180a6d643;
          if (puVar1 != (undefined1 *)0x0) {
            puVar9 = puVar1;
          }
          FUN_180722320("Unknown material shader flag \'%s\', for shader: \'%s\' , at material \'%s\'"
                        ,puVar9,puVar11,puVar12);
        }
        *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) | uVar5;
        uVar8 = (ulonglong)((int)uVar8 + 1);
        lVar13 = lVar13 + -1;
        uVar6 = uVar6 + 0x58;
      } while (lVar13 != 0);
      lVar10 = *(longlong *)(param_1 + 0x1e8);
    }
    if ((*(longlong *)(param_1 + 0xb8) != 0) &&
       ((*(uint *)(*(longlong *)(param_1 + 0xb8) + 0x328) >> 0xf & 1) == 0)) {
      local_218 = rglConstString<32>::vftable;
      local_210 = local_200;
      local_200[0] = '\0';
      local_208 = 0x10;
      strcpy_s(local_200,0x20,"do_not_use_alpha");
      uVar6 = shader_parse_flag(lVar10,&local_218,0);
      *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) | uVar6;
      lVar10 = *(longlong *)(param_1 + 0x1e8);
    }
    local_218 = rglConstString<32>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 10;
    strcpy_s(local_200,0x20,"alpha_test");
    uVar6 = shader_parse_flag(lVar10,&local_218,0);
    if ((((uVar6 & *(ulonglong *)(param_1 + 0x140)) != 0) &&
        (DAT_180b275cc < *(float *)(param_1 + 0x260))) &&
       (*(float *)(param_1 + 0x260) < DAT_180b268a0)) {
      *(ulonglong *)(param_1 + 0x140) = ~uVar6 & *(ulonglong *)(param_1 + 0x140);
    }
    uVar7 = *(undefined8 *)(param_1 + 0x1e8);
    local_218 = rglConstString<64>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 0xf;
    strcpy_s(local_200,0x40,"use_tesselation");
    uVar7 = shader_parse_flag(uVar7,&local_218,0);
    *(undefined8 *)(param_1 + 0x398) = uVar7;
    local_218 = rglString_base::vftable;
    uVar7 = *(undefined8 *)(param_1 + 0x1e8);
    local_1b8 = rglConstString<64>::vftable;
    local_1b0 = local_1a0;
    local_1a0[0] = '\0';
    local_1a8 = 9;
    strcpy_s(local_1a0,0x40,"use_depth");
    uVar2 = *(undefined8 *)(param_1 + 0x1e8);
    local_218 = rglConstString<64>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 0x17;
    strcpy_s(local_200,0x40,"soften_alpha_with_depth");
    uVar6 = shader_parse_flag(uVar2,&local_218,0);
    uVar8 = shader_parse_flag(uVar7,&local_1b8,0);
    *(ulonglong *)(param_1 + 0x3b0) = uVar6 | uVar8;
    local_218 = rglString_base::vftable;
    local_1b8 = rglString_base::vftable;
    uVar7 = *(undefined8 *)(param_1 + 0x1e8);
    local_158 = rglConstString<64>::vftable;
    local_150 = local_140;
    local_140[0] = '\0';
    local_148 = 0x10;
    strcpy_s(local_140,0x40,"use_mesh_bending");
    uVar7 = shader_parse_flag(uVar7,&local_158,0);
    *(undefined8 *)(param_1 + 0x3b8) = uVar7;
    local_158 = rglString_base::vftable;
    uVar7 = *(undefined8 *)(param_1 + 0x1e8);
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 0x14;
    strcpy_s(local_e0,0x40,"use_tableau_blending");
    uVar7 = shader_parse_flag(uVar7,&local_f8,0);
    *(undefined8 *)(param_1 + 0x3c0) = uVar7;
    local_f8 = rglString_base::vftable;
    uVar7 = *(undefined8 *)(param_1 + 0x1e8);
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1d;
    strcpy_s(local_80,0x40,"use_procedural_wind_animation");
    uVar7 = shader_parse_flag(uVar7,&local_98,0);
    *(undefined8 *)(param_1 + 0x3a0) = uVar7;
    local_98 = rglString_base::vftable;
    uVar4 = material_set_self_illumination(param_1);
    *(ulonglong *)(param_1 + 0x3a8) = (ulonglong)uVar4;
  }
  return;
}




// Function: rglMaterial_release_shader
// Purpose: calls `rglMaterial_clear_shader_list` on the shader list then `rglShader_lookup_dependents` on the parent meta pointer.
// Description: calls `rglMaterial_clear_shader_list` on the shader list then `rglShader_lookup_dependents` on the parent meta pointer.
/* rglMaterial_release_shader @ 0x18026a1f0 */

longlong rglMaterial_release_shader(longlong param_1)

{
  ulonglong *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *_Src;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  
  uVar15 = 0xfffffffffffffffe;
  puVar1 = (ulonglong *)(param_1 + 0x370);
  rglMaterial_clear_shader_list(puVar1);
  plVar4 = (longlong *)rglShader_lookup_dependents(*(undefined8 *)(param_1 + 0x1e8));
  uVar10 = 0;
  lVar14 = *plVar4;
  lVar7 = plVar4[1] - lVar14;
  lVar5 = lVar7 * 0x2aaaaaaaaaaaaaab;
  uVar12 = uVar10;
  if (lVar7 / 0x60 + (lVar7 >> 0x3f) != lVar7 >> 0x3f) {
    do {
      puVar6 = (undefined8 *)0x0;
      if ((*(ulonglong *)(param_1 + 0x140) >> (uVar12 & 0x3f) & 1) != 0) {
        lVar5 = uVar10 * 0x60 + lVar14;
        uVar10 = *(ulonglong *)(param_1 + 0x378);
        if (uVar10 < *(ulonglong *)(param_1 + 0x380)) {
          *(ulonglong *)(param_1 + 0x378) = uVar10 + 0x58;
          conststring64_construct_from_string(uVar10,lVar5);
        }
        else {
          uVar13 = *puVar1;
          lVar7 = (longlong)(uVar10 - uVar13) / 0x58;
          if (lVar7 == 0) {
            lVar7 = 1;
LAB_18026a2f9:
            puVar6 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x58,*(undefined1 *)(param_1 + 0x388),
                                   lVar14,uVar15);
            uVar10 = *(ulonglong *)(param_1 + 0x378);
            uVar13 = *puVar1;
          }
          else {
            lVar7 = lVar7 * 2;
            if (lVar7 != 0) goto LAB_18026a2f9;
          }
          puVar8 = puVar6;
          if (uVar13 != uVar10) {
            lVar14 = uVar13 - (longlong)puVar6;
            do {
              *puVar8 = rglString_base::vftable;
              puVar8[1] = 0;
              *(undefined4 *)(puVar8 + 2) = 0;
              *puVar8 = rglConstString<64>::vftable;
              puVar8[1] = puVar8 + 3;
              *(undefined4 *)(puVar8 + 2) = 0;
              *(undefined1 *)(puVar8 + 3) = 0;
              *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar14 + 0x10 + (longlong)puVar8);
              pcVar2 = *(char **)(lVar14 + 8 + (longlong)puVar8);
              _Src = "";
              if (pcVar2 != (char *)0x0) {
                _Src = pcVar2;
              }
              strcpy_s((char *)puVar8[1],0x40,_Src);
              puVar8 = puVar8 + 0xb;
            } while (lVar14 + (longlong)puVar8 != uVar10);
          }
          conststring64_construct_from_string(puVar8,lVar5);
          puVar3 = *(undefined8 **)(param_1 + 0x378);
          puVar9 = (undefined8 *)*puVar1;
          if (puVar9 != puVar3) {
            do {
              (**(code **)*puVar9)(puVar9,0);
              puVar9 = puVar9 + 0xb;
            } while (puVar9 != puVar3);
            puVar9 = (undefined8 *)*puVar1;
          }
          if (puVar9 != (undefined8 *)0x0) {
            FUN_18074b280(puVar9);
          }
          *puVar1 = (ulonglong)puVar6;
          *(undefined8 **)(param_1 + 0x378) = puVar8 + 0xb;
          *(undefined8 **)(param_1 + 0x380) = puVar6 + lVar7 * 0xb;
        }
      }
      uVar11 = (int)uVar12 + 1;
      lVar14 = *plVar4;
      uVar10 = (ulonglong)(int)uVar11;
      lVar5 = -(plVar4[1] - lVar14 >> 0x3f);
      uVar12 = (ulonglong)uVar11;
    } while (uVar10 < (ulonglong)((plVar4[1] - lVar14) / 0x60));
  }
  return lVar5;
}




// Function: material_load_textures
// Purpose: material load textures.
// Description: Already named function present in this module.
/* material_load_textures @ 0x18026a470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_load_textures(longlong param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  char *pcVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_118 [32];
  longlong *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  code *local_e0;
  code *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  undefined8 local_b8;
  undefined **local_a8;
  char *local_a0;
  int local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  lVar7 = FUN_1802950e0(*(undefined8 *)(param_1 + 0xa8),&DAT_180ae3660,param_3 + 0x20);
  if (lVar7 == 0) {
    local_f8 = *(longlong **)(param_1 + 0x1e8);
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    (**(code **)(*(longlong *)(param_1 + 0x2d8) + 0x10))
              ((longlong *)(param_1 + 0x2d8),&DAT_180a6d643);
    puVar10 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar10 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_1807223c0("Unable to find shader of material %s",puVar10);
  }
  else {
    plVar12 = *(longlong **)(lVar7 + 0xb0);
    if (plVar12 != (longlong *)0x0) {
      local_f8 = plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_f8 = *(longlong **)(param_1 + 0x1e8);
    *(longlong **)(param_1 + 0x1e8) = plVar12;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(*(longlong *)(param_1 + 0x1e8) + 0x20);
    pcVar11 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar16 = "";
    if (pcVar11 != (char *)0x0) {
      pcVar16 = pcVar11;
    }
    strcpy_s(*(char **)(param_1 + 0x2e0),0x80,pcVar16);
  }
  lVar17 = 0;
  plVar12 = (longlong *)(param_1 + 0xb8);
  local_f8 = (longlong *)0x10;
  lVar7 = lVar17;
  lVar18 = lVar17;
  do {
    local_d0 = (longlong *)*plVar12;
    *plVar12 = 0;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    plVar15 = (longlong *)(param_3 + 0x30 + lVar17);
    if (((*plVar15 != DAT_180a6f210) || (plVar15[1] != DAT_180a6f218)) &&
       (*(int *)(*(longlong *)(param_1 + 0x1e8) + 0x1c48 + lVar7) != 0)) {
      lVar8 = FUN_1802950e0(*(undefined8 *)(param_1 + 0xa8),&DAT_180ae3500);
      lVar4 = DAT_180d91d28;
      if (lVar8 == 0) {
        if (*(longlong *)(DAT_180d91d28 + 0x98) == 0) {
          puVar9 = (undefined8 *)resource_find_texture(extraout_XMM0_Da,&local_c0,"_missing_texture",1);
          uVar2 = *puVar9;
          *puVar9 = 0;
          local_c8 = *(longlong **)(lVar4 + 0x98);
          *(undefined8 *)(lVar4 + 0x98) = uVar2;
          if (local_c8 != (longlong *)0x0) {
            (**(code **)(*local_c8 + 0x38))();
          }
          if (local_c0 != (longlong *)0x0) {
            (**(code **)(*local_c0 + 0x38))();
          }
        }
        local_f0 = 0;
        local_e8 = 0;
        local_e0 = (code *)0x0;
        local_d8 = _guard_check_icall;
        rglTexture_load_or_queue(*(undefined8 *)(lVar4 + 0x98),0,*(undefined4 *)(lVar4 + 0x470),&local_f0);
        if (local_e0 != (code *)0x0) {
          (*local_e0)(&local_f0,0,0);
        }
        smart_ptr_assign_addref(param_1 + 0xb8 + lVar18,*(undefined8 *)(lVar4 + 0x98));
        local_a8 = rglConstString<64>::vftable;
        local_a0 = local_90;
        local_90[0] = '\0';
        local_98 = *(int *)(*(longlong *)(param_1 + 0x1e8) + 0x1c48 + lVar7);
        pcVar11 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x1c40 + lVar7);
        pcVar16 = "";
        if (pcVar11 != (char *)0x0) {
          pcVar16 = pcVar11;
        }
        strcpy_s(local_90,0x40,pcVar16);
        puVar10 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
          puVar10 = *(undefined1 **)(param_1 + 0x18);
        }
        if (local_98 == 0) {
          pcVar11 = "texture";
        }
        else {
          pcVar11 = "";
          if (local_a0 != (char *)0x0) {
            pcVar11 = local_a0;
          }
        }
        FUN_1807223c0("Unable to find %s of material %s",pcVar11,puVar10);
        local_a8 = rglString_base::vftable;
      }
      else {
        refcounted_ptr_assign(param_1 + 0xb8 + lVar18,lVar8 + 0xb0);
      }
    }
    lVar17 = lVar17 + 0x10;
    lVar18 = lVar18 + 8;
    plVar12 = plVar12 + 1;
    lVar7 = lVar7 + 0x58;
    local_f8 = (longlong *)((longlong)local_f8 + -1);
  } while (local_f8 != (longlong *)0x0);
  if ((undefined8 *)(param_1 + 0x370) != (undefined8 *)(param_3 + 0x138)) {
    rglMaterial_assign_shader_list((undefined8 *)(param_1 + 0x370),*(undefined8 *)(param_3 + 0x138),
                  *(undefined8 *)(param_3 + 0x140));
  }
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0x390) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_3 + 0x130);
  *(undefined1 *)(param_1 + 0x13c) = *(undefined1 *)(param_3 + 0x134);
  *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_3 + 0x158);
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_3 + 0x15c);
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(param_3 + 0x160);
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(param_3 + 0x164);
  uVar2 = *(undefined8 *)(param_3 + 0x170);
  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_3 + 0x168);
  *(undefined8 *)(param_1 + 0x298) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x180);
  *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(param_3 + 0x178);
  *(undefined8 *)(param_1 + 0x2a8) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 400);
  *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(param_3 + 0x188);
  *(undefined8 *)(param_1 + 0x2b8) = uVar2;
  uVar2 = *(undefined8 *)(param_3 + 0x1a0);
  *(undefined8 *)(param_1 + 0x2c0) = *(undefined8 *)(param_3 + 0x198);
  *(undefined8 *)(param_1 + 0x2c8) = uVar2;
  *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(param_3 + 0x1a8);
  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_3 + 0x1ac);
  *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(param_3 + 0x1b0);
  *(undefined4 *)(param_1 + 0x27c) = *(undefined4 *)(param_3 + 0x1b4);
  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_3 + 0x1b8);
  *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(param_3 + 0x1bc);
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_3 + 0x1c0);
  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_3 + 0x1c4);
  lVar7 = *(longlong *)(param_1 + 0xa8);
  puVar19 = (undefined8 *)(DAT_180d95e58 + 0x180);
  puVar9 = puVar19;
  puVar13 = *(undefined8 **)(DAT_180d95e58 + 400);
  if (*(undefined8 **)(DAT_180d95e58 + 400) != (undefined8 *)0x0) {
    do {
      iVar6 = memcmp(puVar13 + 4,(void *)(lVar7 + 0xc),0x10);
      if (iVar6 < 0) {
        puVar14 = (undefined8 *)*puVar13;
      }
      else {
        puVar14 = (undefined8 *)puVar13[1];
        puVar9 = puVar13;
      }
      puVar13 = puVar14;
    } while (puVar14 != (undefined8 *)0x0);
    if (puVar9 != puVar19) {
      iVar6 = memcmp((void *)(lVar7 + 0xc),puVar9 + 4,0x10);
      if (-1 < iVar6) goto LAB_18026a957;
    }
  }
  puVar9 = puVar19;
LAB_18026a957:
  if (puVar9 != puVar19) {
    uVar2 = puVar9[6];
    uVar3 = puVar9[7];
    *(undefined4 *)(param_1 + 0x170) = 0;
    **(undefined1 **)(param_1 + 0x168) = 0;
    fixed_string_append_vformat(param_1 + 0x160,&DAT_180ae4e14,uVar2);
    *(undefined8 *)(param_1 + 0x148) = uVar2;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    **(undefined1 **)(param_1 + 0x1a0) = 0;
    fixed_string_append_vformat(param_1 + 0x198,&DAT_180ae4e14,uVar3);
    *(undefined8 *)(param_1 + 0x150) = uVar3;
  }
  uVar1 = *(uint *)(param_1 + 0x390);
  if ((uVar1 >> 0x1e & 1) == 0) {
    if ((uVar1 >> 0x1c & 1) == 0) {
      bVar5 = (byte)(uVar1 >> 0x18);
      if ((int)uVar1 < 0) {
        if ((uVar1 >> 0x1b & 1) == 0) {
          bVar5 = bVar5 & 1 | 0xc;
        }
        else {
          bVar5 = bVar5 & 1 | 0xe;
        }
      }
      else if ((uVar1 >> 0x19 & 1) == 0) {
        bVar5 = bVar5 & 1;
      }
      else if ((uVar1 >> 0x1b & 1) == 0) {
        bVar5 = bVar5 & 1 | 2;
      }
      else {
        bVar5 = ((uVar1 >> 0x18 & 1) != 0) + 7;
      }
    }
    else {
      bVar5 = 4;
    }
  }
  else {
    bVar5 = 9;
  }
  *(byte *)(param_1 + 0x394) = bVar5;
  material_parse_shader_flags(param_1);
  material_setup_shader(param_1);
  return;
}




// Function: material_get_shader_name
// Purpose: material get shader name.
// Description: Already named function present in this module.
/* material_get_shader_name @ 0x18026aa60 */

ulonglong material_get_shader_name(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  ulonglong uVar5;
  
  uVar3 = *(uint *)(param_1 + 0x138) >> 9;
  uVar5 = (ulonglong)uVar3;
  if ((uVar3 & 1) == 0) {
    bVar1 = false;
    pcVar4 = "";
    if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
      pcVar4 = *(char **)(param_1 + 0x2e0);
    }
    pcVar4 = strstr(pcVar4,"pbr");
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
      if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
        pcVar4 = *(char **)(param_1 + 0x2e0);
      }
      pcVar4 = strstr(pcVar4,"deform");
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "";
        if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
          pcVar4 = *(char **)(param_1 + 0x2e0);
        }
        pcVar4 = strstr(pcVar4,"flora_bark");
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "";
          if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
            pcVar4 = *(char **)(param_1 + 0x2e0);
          }
          pcVar4 = strstr(pcVar4,"outer_mesh");
          if (pcVar4 == (char *)0x0) {
            pcVar4 = "";
            if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
              pcVar4 = *(char **)(param_1 + 0x2e0);
            }
            pcVar4 = strstr(pcVar4,"terrain_mesh_blend");
            if (pcVar4 == (char *)0x0) {
              pcVar4 = "";
              if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                pcVar4 = *(char **)(param_1 + 0x2e0);
              }
              pcVar4 = strstr(pcVar4,"faceshader");
              if (pcVar4 == (char *)0x0) {
                pcVar4 = "";
                if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                  pcVar4 = *(char **)(param_1 + 0x2e0);
                }
                pcVar4 = strstr(pcVar4,"hair");
                if (pcVar4 == (char *)0x0) {
                  pcVar4 = "";
                  if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                    pcVar4 = *(char **)(param_1 + 0x2e0);
                  }
                  pcVar4 = strstr(pcVar4,"decal");
                  if (pcVar4 == (char *)0x0) {
                    pcVar4 = "";
                    if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                      pcVar4 = *(char **)(param_1 + 0x2e0);
                    }
                    pcVar4 = strstr(pcVar4,"horse");
                    if (pcVar4 == (char *)0x0) {
                      pcVar4 = "";
                      if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                        pcVar4 = *(char **)(param_1 + 0x2e0);
                      }
                      pcVar4 = strstr(pcVar4,"ship");
                      if (pcVar4 == (char *)0x0) {
                        pcVar4 = "";
                        if (*(char **)(param_1 + 0x2e0) != (char *)0x0) {
                          pcVar4 = *(char **)(param_1 + 0x2e0);
                        }
                        pcVar4 = strstr(pcVar4,"bridge_plank");
                        bVar2 = false;
                        if (pcVar4 != (char *)0x0) {
                          bVar2 = true;
                        }
                      }
                      else {
                        bVar2 = true;
                      }
                    }
                    else {
                      bVar2 = true;
                    }
                  }
                  else {
                    bVar1 = true;
                    bVar2 = true;
                  }
                }
                else {
                  bVar2 = true;
                }
              }
              else {
                bVar2 = true;
              }
            }
            else {
              bVar2 = true;
            }
          }
          else {
            bVar2 = true;
          }
        }
        else {
          bVar2 = true;
        }
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
    uVar5 = (ulonglong)(*(uint *)(param_1 + 0x138) >> 0x13) & 0xffffffffffffff01;
    if (((bVar1) || (*(char *)(param_1 + 0x13c) == '\x06')) || (*(char *)(param_1 + 0x13c) == '\0'))
    {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((bVar2) &&
       ((((char)uVar5 != '\0' || ((*(uint *)(param_1 + 0x138) >> 0x12 & 1) != 0)) || (!bVar1)))) {
      return CONCAT71((int7)(uVar5 >> 8),1);
    }
  }
  return uVar5 & 0xffffffffffffff00;
}




// Function: rglMaterial_compute_dependency_hash
// Purpose: FNV-1a-style hash over the GUIDs of the parent meta-objects.
// Description: FNV-1a-style hash over the GUIDs of the parent meta-objects.
/* rglMaterial_compute_dependency_hash @ 0x18026acd0 */

void rglMaterial_compute_dependency_hash(ulonglong *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (*(longlong *)(param_2 + 0xb8) != 0) {
    uVar2 = *(ulonglong *)(*(longlong *)(param_2 + 0xb8) + 0x278);
    uVar2 = (((((((uVar2 >> 8 & 0xff ^ (uVar2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                  0x100000001b3 ^ uVar2 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar2 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar2 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x38) *
            0x7ba81627b075296b;
    uVar2 = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    uVar2 = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    *param_1 = uVar2;
  }
  if (*(longlong *)(param_2 + 200) != 0) {
    uVar1 = *(ulonglong *)(*(longlong *)(param_2 + 200) + 0x278);
    uVar1 = (uVar2 ^ (((((((uVar1 >> 8 & 0xff ^ (uVar1 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3)
                           * 0x100000001b3 ^ uVar1 >> 0x10 & 0xff) * 0x100000001b3 ^
                         uVar1 >> 0x18 & 0xff) * 0x100000001b3 ^ uVar1 >> 0x20 & 0xff) *
                        0x100000001b3 ^ uVar1 >> 0x28 & 0xff) * 0x100000001b3 ^ uVar1 >> 0x30 & 0xff
                      ) * 0x100000001b3 ^ uVar1 >> 0x38) * 0x100000001b3) * -0x622015f714c7d297;
    uVar2 = (uVar1 >> 0x2f ^ uVar2 ^ uVar1) * -0x622015f714c7d297;
    uVar2 = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
    *param_1 = uVar2;
  }
  if (*(longlong *)(param_2 + 0xd8) != 0) {
    uVar1 = *(ulonglong *)(*(longlong *)(param_2 + 0xd8) + 0x278);
    uVar1 = (uVar2 ^ (((((((uVar1 >> 8 & 0xff ^ (uVar1 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3)
                           * 0x100000001b3 ^ uVar1 >> 0x10 & 0xff) * 0x100000001b3 ^
                         uVar1 >> 0x18 & 0xff) * 0x100000001b3 ^ uVar1 >> 0x20 & 0xff) *
                        0x100000001b3 ^ uVar1 >> 0x28 & 0xff) * 0x100000001b3 ^ uVar1 >> 0x30 & 0xff
                      ) * 0x100000001b3 ^ uVar1 >> 0x38) * 0x100000001b3) * -0x622015f714c7d297;
    uVar2 = (uVar1 >> 0x2f ^ uVar2 ^ uVar1) * -0x622015f714c7d297;
    *param_1 = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
  }
  if (*(longlong *)(param_2 + 0xc0) != 0) {
    uVar2 = *(ulonglong *)(*(longlong *)(param_2 + 0xc0) + 0x278);
    uVar2 = (param_1[1] ^
            (((((((uVar2 >> 8 & 0xff ^ (uVar2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                  0x100000001b3 ^ uVar2 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar2 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar2 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x38) * 0x100000001b3
            ) * -0x622015f714c7d297;
    uVar2 = (uVar2 >> 0x2f ^ param_1[1] ^ uVar2) * -0x622015f714c7d297;
    param_1[1] = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
  }
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    uVar2 = *(ulonglong *)(*(longlong *)(param_2 + 0xd0) + 0x278);
    uVar2 = (param_1[1] ^
            (((((((uVar2 >> 8 & 0xff ^ (uVar2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                  0x100000001b3 ^ uVar2 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar2 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar2 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar2 >> 0x38) * 0x100000001b3
            ) * -0x622015f714c7d297;
    uVar2 = (uVar2 >> 0x2f ^ param_1[1] ^ uVar2) * -0x622015f714c7d297;
    param_1[1] = (uVar2 >> 0x2f ^ uVar2) * -0x622015f714c7d297;
  }
  return;
}




// Function: rglMaterial_clear_shader_list
// Purpose: walks the list and calls the vtable destructor on each, then sets size to base.
// Description: walks the list and calls the vtable destructor on each, then sets size to base.
/* rglMaterial_clear_shader_list @ 0x18026b0e0 */

void rglMaterial_clear_shader_list(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0xb;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}




// Function: rglMaterial_assign_shader_list
// Purpose: vector-assign with the 0x58-stride `rgl_conststring64_uninit_range`/`rgl_conststring64_init_range` helpers.
// Description: vector-assign with the 0x58-stride `rgl_conststring64_uninit_range`/`rgl_conststring64_init_range` helpers.
/* rglMaterial_assign_shader_list @ 0x18026b140 */

void rglMaterial_assign_shader_list(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  uVar3 = (param_3 - param_2) / 0x58;
  if ((ulonglong)((param_1[2] - *param_1) / 0x58) < uVar3) {
    if (uVar3 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x58,(char)param_1[3]);
    }
    rgl_conststring64_init_range(param_2,param_3,lVar4);
    puVar1 = (undefined8 *)param_1[1];
    puVar6 = (undefined8 *)*param_1;
    if (puVar6 != puVar1) {
      do {
        (**(code **)*puVar6)(puVar6,0);
        puVar6 = puVar6 + 0xb;
      } while (puVar6 != puVar1);
      puVar6 = (undefined8 *)*param_1;
    }
    if (puVar6 != (undefined8 *)0x0) {
      FUN_18074b280(puVar6);
    }
    *param_1 = lVar4;
    lVar4 = uVar3 * 0x58 + lVar4;
    param_1[2] = lVar4;
    param_1[1] = lVar4;
  }
  else {
    uVar2 = (param_1[1] - *param_1) / 0x58;
    if (uVar2 < uVar3) {
      lVar4 = uVar2 * 0x58 + param_2;
      rgl_conststring64_uninit_range(param_2,lVar4);
      lVar4 = rgl_conststring64_init_range(lVar4,param_3,param_1[1]);
      param_1[1] = lVar4;
    }
    else {
      puVar5 = (undefined8 *)rgl_conststring64_uninit_range(param_2,param_3);
      puVar1 = (undefined8 *)param_1[1];
      for (puVar6 = puVar5; puVar6 != puVar1; puVar6 = puVar6 + 0xb) {
        (**(code **)*puVar6)(puVar6,0);
      }
      param_1[1] = (longlong)puVar5;
    }
  }
  return;
}




// Function: rgl_string_map_emplace
// Purpose: emplaces a key in the 0x38-stride rgl map (`memcmp`-based).
// Description: emplaces a key in the 0x38-stride rgl map (`memcmp`-based).
/* rgl_string_map_emplace @ 0x18026b2b0 */

longlong *
rgl_string_map_emplace(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *_Buf1;
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  bool bVar6;
  
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5),param_4,0xfffffffffffffffe);
  _Buf1 = (undefined8 *)(lVar3 + 0x20);
  uVar5 = param_4[1];
  *_Buf1 = *param_4;
  *(undefined8 *)(lVar3 + 0x28) = uVar5;
  *(undefined8 *)(lVar3 + 0x30) = param_4[2];
  uVar5 = 0;
  param_4[2] = 0;
  bVar6 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar1 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    iVar2 = memcmp(_Buf1,puVar4 + 4,0x10);
    bVar6 = iVar2 < 0;
    puVar1 = puVar4;
    if (bVar6) {
      puVar4 = (undefined8 *)puVar4[1];
    }
    else {
      puVar4 = (undefined8 *)*puVar4;
    }
  }
  puVar4 = puVar1;
  if (bVar6) {
    if (puVar1 == (undefined8 *)param_1[1]) goto LAB_18026b37d;
    puVar4 = (undefined8 *)FUN_180772390(puVar1);
  }
  iVar2 = memcmp(puVar4 + 4,_Buf1,0x10);
  if (-1 < iVar2) {
    if (*(longlong **)(lVar3 + 0x30) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar3 + 0x30) + 0x38))();
    }
    FUN_18074b280(lVar3);
    *param_2 = (longlong)puVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18026b37d:
  if ((puVar1 != param_1) && (iVar2 = memcmp(_Buf1,puVar1 + 4,0x10), -1 < iVar2)) {
    uVar5 = 1;
  }
  FUN_1807727b0(lVar3,puVar1,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: rgl_conststring64_uninit_range
// Purpose: uninit range of 0x58-stride `rglConstString<64>` entries.
// Description: uninit range of 0x58-stride `rglConstString<64>` entries.
/* rgl_conststring64_uninit_range @ 0x18026b400 */

longlong rgl_conststring64_uninit_range(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  char *_Src;
  
  lVar3 = (param_2 - param_1) / 0x58;
  if (0 < lVar3) {
    plVar1 = (longlong *)(param_1 + 8);
    lVar2 = lVar3 * 0x58;
    do {
      *(int *)((param_3 - param_1) + 8 + (longlong)plVar1) = (int)plVar1[1];
      _Src = "";
      if ((char *)*plVar1 != (char *)0x0) {
        _Src = (char *)*plVar1;
      }
      strcpy_s(*(char **)((param_3 - param_1) + (longlong)plVar1),0x40,_Src);
      lVar3 = lVar3 + -1;
      plVar1 = plVar1 + 0xb;
    } while (0 < lVar3);
    return lVar2 + param_3;
  }
  return param_3;
}




// Function: rgl_conststring64_init_range
// Purpose: init range of the same.
// Description: init range of the same.
/* rgl_conststring64_init_range @ 0x18026b4b0 */

undefined8 * rgl_conststring64_init_range(longlong param_1,longlong param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *_Src;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (longlong)param_3;
    do {
      *param_3 = rglString_base::vftable;
      param_3[1] = 0;
      *(undefined4 *)(param_3 + 2) = 0;
      *param_3 = rglConstString<64>::vftable;
      param_3[1] = param_3 + 3;
      *(undefined4 *)(param_3 + 2) = 0;
      *(undefined1 *)(param_3 + 3) = 0;
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 0x10 + (longlong)param_3);
      pcVar1 = *(char **)(param_1 + 8 + (longlong)param_3);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)param_3[1],0x40,_Src);
      param_3 = param_3 + 0xb;
    } while (param_1 + (longlong)param_3 != param_2);
  }
  return param_3;
}




// Function: material_set_virtual_texturing
// Purpose: material set virtual texturing.
// Description: Already named function present in this module.
/* material_set_virtual_texturing @ 0x18026b580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_virtual_texturing(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  ulonglong *local_60;
  undefined4 local_58;
  ulonglong local_50 [4];
  ulonglong local_30;
  
  local_70 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  bVar1 = false;
  local_78 = 0;
  *(undefined1 *)(param_1 + 0x1e0) = 1;
  lVar8 = *(longlong *)(param_1 + 0x1e8);
  puVar7 = local_60;
  if (lVar8 != 0) {
    local_68 = rglVarString::vftable;
    local_50[0] = 0;
    local_60 = (ulonglong *)0x0;
    local_58 = 0;
    puVar7 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *(char *)puVar7 = '\0';
    local_60 = puVar7;
    uVar6 = FUN_18074b310(puVar7);
    uVar5 = s_use_virtual_texturing_180af1920._12_4_;
    uVar4 = s_use_virtual_texturing_180af1920._8_4_;
    uVar3 = s_use_virtual_texturing_180af1920._4_4_;
    local_50[0] = CONCAT44(local_50[0]._4_4_,uVar6);
    *(undefined4 *)puVar7 = s_use_virtual_texturing_180af1920._0_4_;
    *(undefined4 *)((longlong)puVar7 + 4) = uVar3;
    *(undefined4 *)((longlong)puVar7 + 8) = uVar4;
    *(undefined4 *)((longlong)puVar7 + 0xc) = uVar5;
    *(undefined4 *)((longlong)puVar7 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
    *(undefined2 *)((longlong)puVar7 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
    local_58 = 0x15;
    bVar1 = true;
    local_78 = 1;
    lVar8 = shader_parse_flag(lVar8,&local_68,0);
    if (lVar8 != 0) {
      bVar2 = true;
      goto LAB_18026b678;
    }
  }
  bVar2 = false;
LAB_18026b678:
  if (bVar1) {
    local_78 = 0;
    local_68 = rglVarString::vftable;
    if (puVar7 != (ulonglong *)0x0) {
      FUN_18074b280(puVar7);
    }
    local_50[0] = local_50[0] & 0xffffffff00000000;
  }
  if (bVar2) {
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = local_50[0] & 0xffffffffffffff00;
    local_58 = 0x15;
    strcpy_s((char *)local_50,0x20,"use_virtual_texturing");
    uVar9 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_68,1);
    *(ulonglong *)(param_1 + 0x140) = *(ulonglong *)(param_1 + 0x140) & ~uVar9;
    rglMaterial_release_shader(param_1);
  }
  return;
}




// Function: rglMaterial_section_iter
// Purpose: `longlong*`-returning helper that walks the rglString material list.
// Description: `longlong*`-returning helper that walks the rglString material list.
/* rglMaterial_section_iter @ 0x18026b740 */

longlong * rglMaterial_section_iter(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar3 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar3 != param_1) && ((ulonglong)puVar3[4] <= param_2)) {
      return (longlong *)puVar3[5];
    }
  }
  plVar1 = *(longlong **)(param_2 + 0x210);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return plVar1;
}




// Function: mesh_recompute_bounds
// Purpose: calls `mesh_wait_static_edit_operation` then `mesh_compute_bounds` (already-named), then `mesh_end_static_edit_operation`.
// Description: calls `mesh_wait_static_edit_operation` then `mesh_compute_bounds` (already-named), then `mesh_end_static_edit_operation`.
/* mesh_recompute_bounds @ 0x18026b7e0 */

void mesh_recompute_bounds(longlong *param_1,longlong *param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  param_1[3] = (longlong)param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  mesh_wait_static_edit_operation();
  plVar1 = (longlong *)param_1[5];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[1];
  param_1[1] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined1 *)((longlong)param_1 + 0x32) = 0;
  return;
}




// Function: mesh_finalize_static_edit_operation
// Purpose: Coordinates the end of a static edit: conditionally recomputes bounds, calls mesh_end_static_edit_operation, and clears pending edits bef...
// Description: Coordinates the end of a static edit: conditionally recomputes bounds, calls mesh_end_static_edit_operation, and clears pending edits before releasing the GPU mirror.
/* mesh_finalize_static_edit_operation @ 0x18026b890 */

void mesh_finalize_static_edit_operation(undefined8 *param_1)

{
  longlong *plVar1;
  
  if (param_1[1] != 0) {
    if (*(char *)((longlong)param_1 + 0x32) != '\0') {
      mesh_compute_bounds(*param_1);
    }
    mesh_end_static_edit_operation(param_1 + 2);
    if (*(char *)(param_1 + 6) != '\0') {
      mesh_wait_and_clear_edits(*param_1);
    }
    if (*(char *)((longlong)param_1 + 0x31) != '\0') {
      mesh_wait_and_clear_edits(*param_1);
    }
    plVar1 = (longlong *)param_1[1];
    param_1[1] = 0;
    if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018026b8fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x38))();
      return;
    }
  }
  return;
}




// Function: mesh_end_static_edit_operation_thunk
// Purpose: thin wrapper around `mesh_end_static_edit_operation` with no args.
// Description: thin wrapper around `mesh_end_static_edit_operation` with no args.
/* mesh_end_static_edit_operation_thunk @ 0x18026b910 */

void mesh_end_static_edit_operation_thunk(longlong *param_1)

{
  if (*param_1 != 0) {
    mesh_finalize_static_edit_operation();
  }
  mesh_end_static_edit_operation(param_1 + 2);
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




// Function: mesh_recompute_normals_for_face
// Purpose: updates a face normal in place; only used by `mesh_compute_tangents`.
// Description: updates a face normal in place; only used by `mesh_compute_tangents`.
/* mesh_recompute_normals_for_face @ 0x18026b990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_recompute_normals_for_face(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar2 = DAT_180b26ad8;
  fVar1 = DAT_180b26804;
  fVar5 = *(float *)(param_2 + 0x34);
  pfVar3 = (float *)(param_2 + 0x14);
  fVar10 = *(float *)(param_2 + 0x38);
  fVar12 = *(float *)(param_2 + 0x3c);
  fVar11 = *pfVar3;
  fVar13 = *(float *)(param_2 + 0x18);
  fVar14 = *(float *)(param_2 + 0x1c);
  fVar8 = (fVar11 * fVar12 - fVar5 * fVar14) * *(float *)(param_2 + 0x28) +
          (fVar14 * fVar10 - fVar13 * fVar12) * *(float *)(param_2 + 0x24) +
          (fVar5 * fVar13 - fVar11 * fVar10) * *(float *)(param_2 + 0x2c);
  cVar4 = fVar8 < 0.0;
  fVar6 = fVar5 * fVar11 + fVar13 * fVar10 + fVar12 * fVar14;
  fVar11 = fVar11 - fVar5 * fVar6;
  fVar14 = fVar14 - fVar12 * fVar6;
  fVar13 = fVar13 - fVar10 * fVar6;
  *pfVar3 = fVar11;
  *(float *)(param_2 + 0x18) = fVar13;
  *(float *)(param_2 + 0x1c) = fVar14;
  *(undefined4 *)(param_2 + 0x20) = 0x7f7fffff;
  fVar5 = fVar14 * fVar14;
  if (fVar11 * fVar11 + fVar13 * fVar13 + fVar5 < fVar1) {
    fVar8 = *(float *)(param_2 + 0x38) * DAT_180b26a2c;
    fVar11 = *(float *)(param_2 + 0x38) * DAT_180b26cec - *(float *)(param_2 + 0x3c) * fVar2;
    fVar10 = *(float *)(param_2 + 0x3c) * DAT_180b26a2c - *(float *)(param_2 + 0x34) * DAT_180b26cec
    ;
    fVar14 = *(float *)(param_2 + 0x34) * fVar2 - fVar8;
    *pfVar3 = fVar11;
    *(float *)(param_2 + 0x18) = fVar10;
    *(float *)(param_2 + 0x1c) = fVar14;
    *(undefined4 *)(param_2 + 0x20) = 0x7f7fffff;
    fVar5 = fVar14 * fVar14;
    if (fVar11 * fVar11 + fVar10 * fVar10 + fVar5 < fVar1) {
      fVar12 = *(float *)(param_2 + 0x3c) * DAT_180b26d14;
      fVar11 = *(float *)(param_2 + 0x38) * DAT_180b26bcc -
               *(float *)(param_2 + 0x3c) * _DAT_180b26ab0;
      fVar10 = *(float *)(param_2 + 0x34) * DAT_180b26bcc;
      fVar14 = *(float *)(param_2 + 0x34) * _DAT_180b26ab0 -
               *(float *)(param_2 + 0x38) * DAT_180b26d14;
      *pfVar3 = fVar11;
      *(float *)(param_2 + 0x18) = fVar12 - fVar10;
      *(float *)(param_2 + 0x1c) = fVar14;
      *(undefined4 *)(param_2 + 0x20) = 0x7f7fffff;
    }
  }
  vec3_length_or_default(pfVar3,fVar5,cVar4,fVar8,fVar11,fVar14);
  fVar5 = *(float *)(param_2 + 0x38);
  fVar12 = fVar5 * pfVar3[2] - *(float *)(param_2 + 0x3c) * pfVar3[1];
  fVar11 = *(float *)(param_2 + 0x34) * pfVar3[1] - *pfVar3 * fVar5;
  fVar10 = *pfVar3 * *(float *)(param_2 + 0x3c) - *(float *)(param_2 + 0x34) * pfVar3[2];
  *(float *)(param_2 + 0x24) = fVar12;
  *(float *)(param_2 + 0x28) = fVar10;
  *(float *)(param_2 + 0x2c) = fVar11;
  *(undefined4 *)(param_2 + 0x30) = 0x7f7fffff;
  if (fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11 < fVar1) {
    fVar10 = fVar5 * DAT_180b26c00 - *(float *)(param_2 + 0x3c) * DAT_180b26d34;
    fVar12 = *(float *)(param_2 + 0x3c) * fVar2 - *(float *)(param_2 + 0x34) * DAT_180b26c00;
    fVar5 = *(float *)(param_2 + 0x34) * DAT_180b26d34 - fVar5 * fVar2;
    *pfVar3 = fVar10;
    pfVar3[1] = fVar12;
    pfVar3[2] = fVar5;
    pfVar3[3] = 3.4028235e+38;
    if (fVar10 * fVar10 + fVar12 * fVar12 + fVar5 * fVar5 < fVar1) {
      fVar11 = *(float *)(param_2 + 0x3c) * _DAT_180b26d20;
      fVar10 = *(float *)(param_2 + 0x38) * _DAT_180b26d20;
      fVar12 = *(float *)(param_2 + 0x34) * _DAT_180b26cdc;
      fVar5 = *(float *)(param_2 + 0x34) * _DAT_180b26bf4;
      *pfVar3 = *(float *)(param_2 + 0x38) * _DAT_180b26bf4 -
                *(float *)(param_2 + 0x3c) * _DAT_180b26cdc;
      pfVar3[1] = fVar11 - fVar5;
      pfVar3[2] = fVar12 - fVar10;
      pfVar3[3] = 3.4028235e+38;
    }
    vec3_length_or_default();
    fVar5 = *pfVar3;
    fVar10 = pfVar3[1];
    fVar12 = pfVar3[2];
    *(float *)(param_2 + 0x24) =
         *(float *)(param_2 + 0x38) * pfVar3[2] - *(float *)(param_2 + 0x3c) * pfVar3[1];
    *(float *)(param_2 + 0x28) =
         fVar5 * *(float *)(param_2 + 0x3c) - *(float *)(param_2 + 0x34) * fVar12;
    *(float *)(param_2 + 0x2c) =
         *(float *)(param_2 + 0x34) * fVar10 - fVar5 * *(float *)(param_2 + 0x38);
    *(undefined4 *)(param_2 + 0x30) = 0x7f7fffff;
  }
  if (cVar4 != '\0') {
    uVar7 = *(uint *)(param_2 + 0x28) ^ DAT_180b28980;
    uVar9 = *(uint *)(param_2 + 0x2c) ^ DAT_180b28980;
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) ^ DAT_180b28980;
    *(uint *)(param_2 + 0x28) = uVar7;
    *(uint *)(param_2 + 0x2c) = uVar9;
    *(undefined4 *)(param_2 + 0x30) = 0x7f7fffff;
  }
  return;
}




// Function: mesh_compute_tangents
// Purpose: recomputes face tangents across the mesh, normalising per the `_DAT_180b28a30` style constants.
// Description: recomputes face tangents across the mesh, normalising per the `_DAT_180b28a30` style constants.
/* mesh_compute_tangents @ 0x18026beb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_compute_tangents(longlong *param_1,longlong *param_2,int param_3,int param_4,float param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  longlong *local_res8 [2];
  int local_res18 [2];
  int local_res20 [2];
  undefined8 uVar21;
  longlong **pplVar22;
  longlong **pplVar23;
  longlong *local_e8;
  longlong **pplStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  int *local_c8;
  longlong *local_c0;
  longlong **pplStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  longlong *local_98 [2];
  code *local_88;
  code *local_80;
  undefined8 local_78;
  
  local_78 = 0xfffffffffffffffe;
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  mesh_vertex_post_process_pass();
  fVar11 = DAT_180b26e1c;
  uVar8 = *(uint *)(param_1[1] + 0x10);
  uVar9 = *(uint *)(param_1[1] + 0x60);
  if ((int)uVar8 < 0xc9) {
    uVar16 = 0;
    if (DAT_180b268a0 <= param_5) {
      if (param_5 <= DAT_180b26df4) {
        uVar13 = uVar16;
        if (uVar8 != 0) {
          do {
            lVar14 = (longlong)(int)uVar13;
            lVar10 = *(longlong *)(*param_2 + 8 + (longlong)local_res20[0] * 0x50);
            fVar17 = fVar11 - param_5;
            lVar12 = *(longlong *)(*param_2 + 8 + (longlong)local_res18[0] * 0x50);
            fVar7 = *(float *)(lVar10 + 4 + lVar14 * 0x10);
            fVar4 = *(float *)(lVar12 + 4 + lVar14 * 0x10);
            fVar5 = *(float *)(lVar10 + 8 + lVar14 * 0x10);
            fVar6 = *(float *)(lVar12 + 8 + lVar14 * 0x10);
            pfVar3 = (float *)(*(longlong *)(param_1[1] + 0x40) + lVar14 * 0x10);
            *pfVar3 = param_5 * *(float *)(lVar12 + lVar14 * 0x10) +
                      fVar17 * *(float *)(lVar10 + lVar14 * 0x10);
            pfVar3[1] = fVar17 * fVar7 + param_5 * fVar4;
            pfVar3[2] = fVar17 * fVar5 + param_5 * fVar6;
            pfVar3[3] = 3.4028235e+38;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar8);
        }
        fVar4 = _DAT_180b28510;
        fVar7 = _DAT_180b27fa0;
        if (uVar9 != 0) {
          do {
            lVar15 = (longlong)(int)uVar16;
            lVar10 = *(longlong *)(*param_2 + 0x30 + (longlong)local_res20[0] * 0x50);
            fVar20 = fVar11 - param_5;
            lVar12 = *(longlong *)(*param_2 + 0x30 + (longlong)local_res18[0] * 0x50);
            fVar5 = *(float *)(lVar10 + 4 + lVar15 * 0x10);
            fVar6 = *(float *)(lVar12 + 4 + lVar15 * 0x10);
            fVar17 = *(float *)(lVar10 + 8 + lVar15 * 0x10);
            fVar18 = *(float *)(lVar12 + 8 + lVar15 * 0x10);
            lVar14 = lVar15 * 0x5c;
            pfVar3 = (float *)(*(longlong *)(param_1[1] + 0x68) + 0x34 + lVar14);
            *pfVar3 = param_5 * *(float *)(lVar12 + lVar15 * 0x10) +
                      fVar20 * *(float *)(lVar10 + lVar15 * 0x10);
            pfVar3[1] = fVar20 * fVar5 + param_5 * fVar6;
            pfVar3[2] = fVar20 * fVar17 + param_5 * fVar18;
            pfVar3[3] = 3.4028235e+38;
            lVar10 = *(longlong *)(param_1[1] + 0x68);
            fVar5 = *(float *)(lVar10 + 0x38 + lVar14);
            fVar6 = *(float *)(lVar10 + 0x34 + lVar14);
            fVar17 = *(float *)(lVar10 + 0x3c + lVar14);
            fVar18 = fVar6 * fVar6 + fVar5 * fVar5 + fVar17 * fVar17;
            auVar19 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
            fVar20 = auVar19._0_4_;
            fVar18 = fVar7 * fVar20 * (fVar4 - fVar18 * fVar20 * fVar20);
            *(float *)(lVar10 + 0x34 + lVar14) = fVar6 * fVar18;
            *(float *)(lVar10 + 0x38 + lVar14) = fVar5 * fVar18;
            *(float *)(lVar10 + 0x3c + lVar14) = fVar17 * fVar18;
            mesh_recompute_normals_for_face(lVar10,lVar14 + *(longlong *)(param_1[1] + 0x68));
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar9);
        }
      }
      else {
        uVar13 = uVar16;
        if (uVar8 != 0) {
          do {
            puVar1 = (undefined8 *)
                     (*(longlong *)(*param_2 + 8 + (longlong)local_res18[0] * 0x50) +
                     (longlong)(int)uVar13 * 0x10);
            uVar21 = puVar1[1];
            puVar2 = (undefined8 *)(*(longlong *)(param_1[1] + 0x40) + (longlong)(int)uVar13 * 0x10)
            ;
            *puVar2 = *puVar1;
            puVar2[1] = uVar21;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar8);
        }
        fVar7 = _DAT_180b28510;
        fVar11 = _DAT_180b27fa0;
        if (uVar9 != 0) {
          do {
            puVar1 = (undefined8 *)
                     (*(longlong *)(*param_2 + 0x30 + (longlong)local_res18[0] * 0x50) +
                     (longlong)(int)uVar16 * 0x10);
            uVar21 = puVar1[1];
            lVar12 = (longlong)(int)uVar16 * 0x5c;
            puVar2 = (undefined8 *)(*(longlong *)(param_1[1] + 0x68) + 0x34 + lVar12);
            *puVar2 = *puVar1;
            puVar2[1] = uVar21;
            lVar10 = *(longlong *)(param_1[1] + 0x68);
            fVar4 = *(float *)(lVar10 + 0x38 + lVar12);
            fVar5 = *(float *)(lVar10 + 0x34 + lVar12);
            fVar6 = *(float *)(lVar10 + 0x3c + lVar12);
            fVar17 = fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6;
            auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
            fVar18 = auVar19._0_4_;
            fVar17 = fVar11 * fVar18 * (fVar7 - fVar17 * fVar18 * fVar18);
            *(float *)(lVar10 + 0x34 + lVar12) = fVar17 * fVar5;
            *(float *)(lVar10 + 0x38 + lVar12) = fVar17 * fVar4;
            *(float *)(lVar10 + 0x3c + lVar12) = fVar17 * fVar6;
            mesh_recompute_normals_for_face(lVar10,lVar12 + *(longlong *)(param_1[1] + 0x68));
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar9);
        }
      }
    }
    else {
      uVar13 = uVar16;
      if (uVar8 != 0) {
        do {
          puVar1 = (undefined8 *)
                   (*(longlong *)(*param_2 + 8 + (longlong)local_res20[0] * 0x50) +
                   (longlong)(int)uVar13 * 0x10);
          uVar21 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(param_1[1] + 0x40) + (longlong)(int)uVar13 * 0x10);
          *puVar2 = *puVar1;
          puVar2[1] = uVar21;
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar8);
      }
      fVar7 = _DAT_180b28510;
      fVar11 = _DAT_180b27fa0;
      if (uVar9 != 0) {
        do {
          puVar1 = (undefined8 *)
                   (*(longlong *)(*param_2 + 0x30 + (longlong)local_res20[0] * 0x50) +
                   (longlong)(int)uVar16 * 0x10);
          uVar21 = puVar1[1];
          lVar12 = (longlong)(int)uVar16 * 0x5c;
          puVar2 = (undefined8 *)(*(longlong *)(param_1[1] + 0x68) + 0x34 + lVar12);
          *puVar2 = *puVar1;
          puVar2[1] = uVar21;
          lVar10 = *(longlong *)(param_1[1] + 0x68);
          fVar4 = *(float *)(lVar10 + 0x38 + lVar12);
          fVar5 = *(float *)(lVar10 + 0x34 + lVar12);
          fVar6 = *(float *)(lVar10 + 0x3c + lVar12);
          fVar17 = fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6;
          auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
          fVar18 = auVar19._0_4_;
          fVar17 = fVar11 * fVar18 * (fVar7 - fVar17 * fVar18 * fVar18);
          *(float *)(lVar10 + 0x34 + lVar12) = fVar17 * fVar5;
          *(float *)(lVar10 + 0x38 + lVar12) = fVar17 * fVar4;
          *(float *)(lVar10 + 0x3c + lVar12) = fVar17 * fVar6;
          mesh_recompute_normals_for_face(lVar10,lVar12 + *(longlong *)(param_1[1] + 0x68));
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar9);
      }
    }
  }
  else {
    pplVar23 = local_98;
    pplStack_e0 = local_res8;
    local_d8 = (code *)local_res20;
    uStack_d0 = &param_5;
    local_c8 = local_res18;
    local_88 = rtti_lambda_physx_406c8303;
    local_80 = physx_aabb_node_blend_transform;
    local_res8[0] = param_2;
    local_e8 = param_1;
    local_98[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c);
    *local_98[0] = (longlong)local_e8;
    local_98[0][1] = (longlong)pplStack_e0;
    *(undefined4 *)(local_98[0] + 2) = (undefined4)local_d8;
    *(undefined4 *)((longlong)local_98[0] + 0x14) = local_d8._4_4_;
    *(undefined4 *)(local_98[0] + 3) = (undefined4)uStack_d0;
    *(undefined4 *)((longlong)local_98[0] + 0x1c) = uStack_d0._4_4_;
    local_98[0][4] = (longlong)local_c8;
    pplVar22 = local_98;
    uVar21 = 0xffffffffffffffff;
    FUN_1801f1f90((int)local_c8,0,uVar8,0x10,0xffffffffffffffff,pplVar22,pplVar23);
    pplStack_b8 = local_res8;
    local_b0 = local_res20;
    uStack_a8 = &param_5;
    local_a0 = local_res18;
    local_d8 = rtti_lambda_physx_67e1ef83;
    uStack_d0 = (undefined4 *)&LAB_180276380;
    local_c0 = param_1;
    local_e8 = (longlong *)
               crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,uVar21,pplVar22,&local_e8);
    *local_e8 = (longlong)local_c0;
    local_e8[1] = (longlong)pplStack_b8;
    *(undefined4 *)(local_e8 + 2) = (undefined4)local_b0;
    *(undefined4 *)((longlong)local_e8 + 0x14) = local_b0._4_4_;
    *(undefined4 *)(local_e8 + 3) = (undefined4)uStack_a8;
    *(undefined4 *)((longlong)local_e8 + 0x1c) = uStack_a8._4_4_;
    local_e8[4] = (longlong)local_a0;
    FUN_1801f1f90((int)local_a0,0,uVar9,0x10,0xffffffffffffffff,&local_e8);
  }
  *(undefined1 *)(param_1 + 6) = 1;
  return;
}




// Function: mesh_set_normal_sign
// Purpose: mirrors `mesh_recompute_normals_for_face` but takes a sign override.
// Description: mirrors `mesh_recompute_normals_for_face` but takes a sign override.
/* mesh_set_normal_sign @ 0x18026c550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_set_normal_sign(longlong *param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  
  fVar10 = _DAT_180b28510;
  fVar9 = _DAT_180b27fa0;
  fVar8 = DAT_180b27598;
  fVar7 = DAT_180b26e1c;
  if (param_2 < param_3) {
    lVar13 = (longlong)param_2 * 0x5c;
    lVar12 = (longlong)param_2 << 4;
    uVar11 = (ulonglong)(uint)(param_3 - param_2);
    lVar14 = lVar13;
    do {
      lVar5 = *(longlong *)(**(longlong **)param_1[1] + 0x30 + (longlong)*(int *)param_1[2] * 0x50);
      fVar2 = *(float *)param_1[3];
      fVar18 = fVar7 - fVar2;
      lVar6 = *(longlong *)(**(longlong **)param_1[1] + 0x30 + (longlong)*(int *)param_1[4] * 0x50);
      fVar3 = *(float *)(lVar12 + 4 + lVar6);
      fVar15 = fVar2 * *(float *)(lVar12 + lVar6) + fVar18 * *(float *)(lVar12 + lVar5);
      fVar4 = *(float *)(lVar12 + 4 + lVar5);
      fVar19 = fVar2 * *(float *)(lVar12 + 8 + lVar6) + fVar18 * *(float *)(lVar12 + 8 + lVar5);
      pfVar1 = (float *)(*(longlong *)(*(longlong *)(*param_1 + 8) + 0x68) + 0x34 + lVar14);
      *pfVar1 = fVar15;
      pfVar1[1] = fVar2 * fVar3 + fVar18 * fVar4;
      pfVar1[2] = fVar19;
      pfVar1[3] = fVar8;
      lVar6 = *(longlong *)(*(longlong *)(*param_1 + 8) + 0x68);
      fVar2 = *(float *)(lVar6 + 0x38 + lVar14);
      fVar3 = *(float *)(lVar6 + 0x34 + lVar14);
      fVar4 = *(float *)(lVar6 + 0x3c + lVar14);
      fVar16 = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
      auVar17 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar18 = auVar17._0_4_;
      fVar16 = fVar16 * fVar18 * fVar18;
      fVar18 = fVar9 * fVar18 * (fVar10 - fVar16);
      *(float *)(lVar6 + 0x34 + lVar14) = fVar3 * fVar18;
      *(float *)(lVar6 + 0x38 + lVar14) = fVar2 * fVar18;
      *(float *)(lVar6 + 0x3c + lVar14) = fVar4 * fVar18;
      mesh_recompute_normals_for_face(*(longlong *)(*param_1 + 8),
                    *(longlong *)(*(longlong *)(*param_1 + 8) + 0x68) + lVar13,lVar5,fVar16,fVar15,
                    fVar19);
      lVar13 = lVar13 + 0x5c;
      lVar12 = lVar12 + 0x10;
      lVar14 = lVar14 + 0x5c;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
  }
  return;
}




// Function: mesh_vector_clear
// Purpose: `struct_array_destroy` then `vector_grow_16byte` reset.
// Description: `struct_array_destroy` then `vector_grow_16byte` reset.
/* mesh_vector_clear @ 0x18026c750 */

void mesh_vector_clear(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x88) = 0;
  *(undefined4 *)(lVar1 + 0x60) = 0;
  *(undefined2 *)(lVar1 + 0xc0) = 0;
  if (*(longlong *)(lVar1 + 0xb8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(lVar1 + 0xb8) = 0;
  struct_array_destroy(*(undefined8 *)(lVar1 + 0xb0));
  *(undefined8 *)(lVar1 + 0xb0) = 0;
  *(undefined4 *)(lVar1 + 200) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0x101;
  return;
}




// Function: mesh_validate_no_pending_edits
// Purpose: ulonglong-returning: returns `1` when there are no pending edits (uses `mesh_cache_mesh_stats`, `mesh_release_edit_lock`, `find_ancestor_...
// Description: ulonglong-returning: returns `1` when there are no pending edits (uses `mesh_cache_mesh_stats`, `mesh_release_edit_lock`, `find_ancestor_with_component`).
/* mesh_validate_no_pending_edits @ 0x18026c7d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong mesh_validate_no_pending_edits(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int *piVar1;
  uint *puVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [16];
  longlong local_60;
  undefined4 local_58;
  
  local_60 = *param_1;
  if ((((*(byte *)(local_60 + 0xfd) & 0x40) == 0) || (*(longlong *)(local_60 + 0x210) == 0)) &&
     (*(longlong *)(local_60 + 0x1b0) != 0)) {
    local_60 = find_ancestor_with_component(*(longlong *)(local_60 + 0x1b0),param_2,param_3,param_4,
                             0xfffffffffffffffe);
  }
  uVar18 = 0;
  local_58 = 0;
  uVar16 = mesh_begin_edit_operation(&local_60);
  uVar13 = _UNK_180b28628;
  uVar12 = _DAT_180b28620;
  lVar19 = param_1[1];
  uVar20 = uVar18;
  uVar22 = uVar18;
  if (0 < *(int *)(lVar19 + 0x60)) {
    do {
      lVar8 = *(longlong *)(lVar19 + 0x68);
      iVar15 = *(int *)(uVar20 + lVar8);
      piVar1 = (int *)(lVar19 + 0x38);
      iVar7 = *(int *)(lVar19 + 0x10);
      if (*piVar1 != iVar7) {
        *piVar1 = iVar7;
        *(undefined1 *)(lVar19 + 0x58) = *(undefined1 *)(lVar19 + 0x30);
        if (*(int *)(lVar19 + 0x3c) < *(int *)(lVar19 + 0x14)) {
          *(int *)(lVar19 + 0x3c) = *(int *)(lVar19 + 0x14);
          vector_grow_16byte(piVar1);
          iVar7 = *piVar1;
        }
        memcpy(*(void **)(lVar19 + 0x40),*(void **)(lVar19 + 0x18),(longlong)iVar7 << 4);
      }
      uVar16 = param_1[1];
      puVar17 = (undefined8 *)((longlong)iVar15 * 0x10 + *(longlong *)(uVar16 + 0x40));
      *puVar17 = uVar12;
      puVar17[1] = uVar13;
      puVar17 = (undefined8 *)(uVar20 + 0x34 + lVar8);
      *puVar17 = uVar12;
      puVar17[1] = uVar13;
      uVar21 = (int)uVar22 + 1;
      lVar19 = param_1[1];
      uVar20 = uVar20 + 0x5c;
      uVar22 = (ulonglong)uVar21;
    } while ((int)uVar21 < *(int *)(lVar19 + 0x60));
  }
  lVar8 = local_60;
  fVar11 = _DAT_180b28510;
  fVar10 = _DAT_180b27fa0;
  uVar20 = uVar18;
  if (0 < *(int *)(lVar19 + 0x60)) {
    do {
      lVar19 = *(longlong *)(param_1[1] + 0x68);
      fVar4 = *(float *)(lVar19 + 0x38 + uVar18);
      fVar5 = *(float *)(lVar19 + 0x34 + uVar18);
      fVar6 = *(float *)(lVar19 + 0x3c + uVar18);
      fVar24 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
      auVar26 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
      fVar25 = auVar26._0_4_;
      fVar24 = fVar10 * fVar25 * (fVar11 - fVar24 * fVar25 * fVar25);
      *(float *)(lVar19 + 0x34 + uVar18) = fVar5 * fVar24;
      *(float *)(lVar19 + 0x38 + uVar18) = fVar4 * fVar24;
      *(float *)(lVar19 + 0x3c + uVar18) = fVar6 * fVar24;
      uVar21 = (int)uVar20 + 1;
      uVar18 = uVar18 + 0x5c;
      uVar16 = param_1[1];
      uVar20 = (ulonglong)uVar21;
    } while ((int)uVar21 < *(int *)(uVar16 + 0x60));
  }
  *(undefined1 *)(param_1 + 6) = 1;
  if (local_60 != 0) {
    while( true ) {
      LOCK();
      cVar14 = *(char *)(lVar8 + 0xec);
      bVar23 = cVar14 == '\0';
      if (bVar23) {
        *(char *)(lVar8 + 0xec) = '\x01';
        cVar14 = '\0';
      }
      UNLOCK();
      if (bVar23) break;
      iVar15 = _Thrd_id();
      if ((*(int *)(lVar8 + 0xf0) == iVar15) || (*(int *)(lVar8 + 0xf0) != 0)) goto LAB_18026c9cf;
      Sleep(0);
    }
    cVar14 = '\0';
LAB_18026c9cf:
    LOCK();
    puVar2 = (uint *)(lVar8 + 0xe8);
    uVar21 = *puVar2;
    uVar16 = (ulonglong)uVar21;
    *puVar2 = *puVar2 - 1;
    UNLOCK();
    if (cVar14 == '\0') {
      if ((((uVar21 == 1) && (*(longlong *)(local_60 + 0x210) != 0)) &&
          ((lVar19 = local_60, mesh_cache_mesh_stats(local_60), *(char *)(lVar19 + 0xfc) == '\0' &&
           (*(char *)(lVar19 + 0xf4) == '\0')))) &&
         (((*(byte *)(lVar19 + 0xfd) & 0x20) == 0 || ((*(byte *)(lVar19 + 0xfe) & 1) == 0)))) {
        plVar9 = *(longlong **)(lVar19 + 0x210);
        *(undefined8 *)(lVar19 + 0x210) = 0;
        if (plVar9 != (longlong *)0x0) {
          (**(code **)(*plVar9 + 0x38))();
        }
      }
      LOCK();
      bVar3 = *(byte *)(lVar8 + 0xec);
      *(byte *)(lVar8 + 0xec) = 0;
      uVar16 = (ulonglong)bVar3;
      UNLOCK();
    }
  }
  return uVar16;
}




// Function: mesh_weld_vertices
// Purpose: mesh weld vertices.
// Description: Already named function present in this module.
/* mesh_weld_vertices @ 0x18026ca80 */

void mesh_weld_vertices(longlong param_1)

{
  uint uVar1;
  float fVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  longlong lVar14;
  float *pfVar15;
  float *pfVar16;
  char *pcVar17;
  double dVar18;
  double dVar19;
  void *local_58;
  
  lVar9 = *(longlong *)(param_1 + 8);
  iVar6 = *(int *)(lVar9 + 0x10);
  lVar14 = (longlong)iVar6;
  if (*(int *)(lVar9 + 0x14) < 1) {
    local_58 = (void *)0x0;
  }
  else {
    local_58 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(lVar9 + 0x14) << 4);
  }
  memcpy(local_58,*(void **)(lVar9 + 0x18),lVar14 << 4);
  log_message_level(DAT_180d91db0,0,"\n\nWeld Started\n");
  fVar2 = DAT_180b26804;
  if (0 < iVar6) {
    pfVar16 = (float *)((longlong)local_58 + 4);
    iVar11 = 0;
    do {
      dVar18 = (double)pfVar16[1];
      dVar19 = (double)*pfVar16;
      log_message_level(DAT_180d91db0,0,"Vertex %d pos: %f %f %f\n",iVar11,(double)pfVar16[-1],dVar19,
                    dVar18);
      iVar13 = iVar11 + 1;
      if (iVar13 < iVar6) {
        pfVar15 = pfVar16 + 5;
        iVar7 = iVar13;
        do {
          if ((pfVar15[-1] - *pfVar16) * (pfVar15[-1] - *pfVar16) +
              (pfVar15[-2] - pfVar16[-1]) * (pfVar15[-2] - pfVar16[-1]) +
              (*pfVar15 - pfVar16[1]) * (*pfVar15 - pfVar16[1]) < fVar2) {
            log_message_level(DAT_180d91db0,0,"%d and %d are the same vertex!\n",iVar11,iVar7,dVar19,
                          dVar18);
            iVar10 = 0;
            lVar9 = *(longlong *)(param_1 + 8);
            if (0 < *(int *)(lVar9 + 0x60)) {
              lVar3 = 0;
              do {
                if (*(int *)(*(longlong *)(lVar9 + 0x68) + lVar3) == iVar11) {
                  *(int *)(*(longlong *)(lVar9 + 0x68) + lVar3) = iVar7;
                }
                iVar10 = iVar10 + 1;
                lVar3 = lVar3 + 0x5c;
                lVar9 = *(longlong *)(param_1 + 8);
              } while (iVar10 < *(int *)(lVar9 + 0x60));
            }
          }
          iVar7 = iVar7 + 1;
          pfVar15 = pfVar15 + 4;
        } while (iVar7 < iVar6);
      }
      pfVar16 = pfVar16 + 4;
      iVar11 = iVar13;
    } while (iVar13 < iVar6);
  }
  if (iVar6 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14,3);
  }
  puVar12 = puVar4;
  if (0 < iVar6) {
    for (; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
  }
  iVar11 = 0;
  lVar9 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar9 + 0x60)) {
    lVar14 = 0;
    do {
      puVar4[*(uint *)(*(longlong *)(lVar9 + 0x68) + lVar14)] = 1;
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 0x5c;
      lVar9 = *(longlong *)(param_1 + 8);
    } while (iVar11 < *(int *)(lVar9 + 0x60));
  }
  uVar8 = iVar6 - 1;
  if (-1 < (int)uVar8) {
    pcVar17 = puVar4 + (int)uVar8;
    lVar14 = (longlong)(int)uVar8 << 4;
    lVar9 = (longlong)iVar6 << 4;
    do {
      if (*pcVar17 == '\0') {
        log_message_level(DAT_180d91db0,0,"%d unused!\n",uVar8);
        lVar3 = *(longlong *)(param_1 + 8);
        if ((int)uVar8 < *(int *)(lVar3 + 0x10)) {
          memmove((void *)(*(longlong *)(lVar3 + 0x18) + lVar14),
                  (void *)(*(longlong *)(lVar3 + 0x18) + lVar9),
                  (longlong)(int)((*(int *)(lVar3 + 0x10) - uVar8) + -1) << 4);
          *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + -1;
        }
        iVar6 = 0;
        lVar3 = *(longlong *)(param_1 + 8);
        if (0 < *(int *)(lVar3 + 0x60)) {
          lVar5 = 0;
          do {
            uVar1 = *(uint *)(*(longlong *)(lVar3 + 0x68) + lVar5);
            if (uVar8 < uVar1) {
              *(uint *)(*(longlong *)(lVar3 + 0x68) + lVar5) = uVar1 - 1;
            }
            iVar6 = iVar6 + 1;
            lVar5 = lVar5 + 0x5c;
            lVar3 = *(longlong *)(param_1 + 8);
          } while (iVar6 < *(int *)(lVar3 + 0x60));
        }
      }
      lVar9 = lVar9 + -0x10;
      lVar14 = lVar14 + -0x10;
      pcVar17 = pcVar17 + -1;
      uVar8 = uVar8 - 1;
    } while (-1 < (int)uVar8);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_18074b280(puVar4);
  }
  iVar6 = 0;
  lVar9 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar9 + 0x10)) {
    lVar14 = 0;
    do {
      lVar9 = *(longlong *)(lVar9 + 0x18);
      log_message_level(DAT_180d91db0,0,"Vertex %d pos: %f %f %f\n",iVar6,
                    (double)*(float *)(lVar9 + lVar14),(double)*(float *)(lVar9 + 4 + lVar14),
                    (double)*(float *)(lVar9 + 8 + lVar14));
      lVar9 = *(longlong *)(param_1 + 8);
      iVar6 = iVar6 + 1;
      lVar14 = lVar14 + 0x10;
    } while (iVar6 < *(int *)(lVar9 + 0x10));
  }
  iVar6 = 0;
  if (0 < *(int *)(lVar9 + 0x88)) {
    lVar9 = 0;
    do {
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x90);
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      log_message_level(DAT_180d91db0,0,"Face %d vertices: %d %d %d\n",iVar6,
                    *(undefined4 *)((longlong)*(int *)(lVar14 + lVar9) * 0x5c + lVar3),
                    *(undefined4 *)((longlong)*(int *)(lVar14 + 4 + lVar9) * 0x5c + lVar3),
                    *(undefined4 *)((longlong)*(int *)(lVar14 + 8 + lVar9) * 0x5c + lVar3));
      iVar6 = iVar6 + 1;
      lVar9 = lVar9 + 0xc;
    } while (iVar6 < *(int *)(*(longlong *)(param_1 + 8) + 0x88));
  }
  log_message_level(DAT_180d91db0,0,"\nWeld Ended\n");
  if (local_58 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: mesh_face_normalize
// Purpose: normalises a face's normal and updates the cached data, then 4 quad-tris.
// Description: normalises a face's normal and updates the cached data, then 4 quad-tris.
/* mesh_face_normalize @ 0x18026ceb0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_face_normalize(undefined8 param_1,float *param_2,float *param_3,undefined8 param_4,
                  float *param_5)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  ulonglong local_res10 [3];
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  local_68 = 0;
  fVar8 = (float)((uint)(param_3[1] - param_2[1]) & DAT_180b28950);
  local_res10[2] = param_4;
  uVar4 = mesh_section_add_position();
  local_res10[0] = CONCAT44(local_res10[0]._4_4_,uVar4);
  uStack_54 = 0x7f7fffff;
  if (fVar8 <= fVar1 - fVar2) {
    local_60 = *param_3;
    fStack_5c = param_3[1];
    fStack_58 = param_3[2];
    uVar4 = mesh_section_add_position(param_1,&local_60);
    local_60 = *param_3;
    fStack_58 = param_2[2];
    fStack_5c = *param_5 + param_3[1];
    uStack_54 = 0x7f7fffff;
    uVar5 = mesh_section_add_position(param_1,&local_60);
    fStack_5c = *param_5 + param_2[1];
    local_60 = *param_2;
  }
  else {
    fStack_5c = param_3[1];
    if (fStack_5c - param_2[1] <= 0.0) {
      local_60 = *param_3;
      fStack_58 = param_2[2];
      uVar4 = mesh_section_add_position(param_1,&local_60);
      fStack_58 = param_3[2];
      uStack_54 = 0x7f7fffff;
      local_60 = *param_3 + *param_5;
      fStack_5c = param_3[1];
      uVar5 = mesh_section_add_position(param_1,&local_60);
      local_60 = *param_2 + *param_5;
      fStack_58 = param_2[2];
      fStack_5c = param_2[1];
      goto LAB_18026d09d;
    }
    local_60 = *param_2 + *param_5;
    fStack_58 = param_2[2];
    fStack_5c = param_2[1];
    uVar4 = mesh_section_add_position(param_1,&local_60);
    local_60 = *param_3 + *param_5;
    fStack_58 = param_3[2];
    uStack_54 = 0x7f7fffff;
    fStack_5c = param_3[1];
    uVar5 = mesh_section_add_position(param_1,&local_60);
    local_60 = *param_3;
    fStack_5c = param_3[1];
  }
  fStack_58 = param_2[2];
LAB_18026d09d:
  uStack_54 = 0x7f7fffff;
  uVar6 = mesh_section_add_position(param_1,&local_60);
  uVar3 = local_res10[2];
  local_res10[1] = 0;
  local_60 = _DAT_180b28730;
  fStack_5c = (float)_UNK_180b28734;
  fStack_58 = (float)_UNK_180b28738;
  uStack_54 = _UNK_180b2873c;
  uVar7 = mesh_section_add_face_5arg(param_1,local_res10[0] & 0xffffffff,local_res10 + 1,local_res10[2],&local_60
                       );
  local_res10[0] = 0;
  uVar4 = mesh_section_add_face_5arg(param_1,uVar4,local_res10,uVar3,&local_60);
  local_res10[0] = 0;
  uVar5 = mesh_section_add_face_5arg(param_1,uVar5,local_res10,uVar3,&local_60);
  mesh_section_add_face_3arg(param_1,uVar7,uVar4,uVar5);
  uVar4 = mesh_section_add_face_5arg(param_1,uVar6,&local_68,local_res10[2],&local_60);
  mesh_section_add_face_3arg(param_1,uVar7,uVar5,uVar4);
  return;
}




// Function: mesh_face_normalize_simple
// Purpose: 2-arg variant (no `param_4` UV).
// Description: 2-arg variant (no `param_4` UV).
/* mesh_face_normalize_simple @ 0x18026d190 */

void mesh_face_normalize_simple(longlong param_1,float *param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  lVar8 = 0;
  lVar10 = *(longlong *)(param_1 + 8);
  lVar11 = (longlong)*(int *)(lVar10 + 0x10);
  lVar7 = lVar8;
  fVar13 = DAT_180b274e4;
  fVar15 = DAT_180b274e4;
  fVar19 = DAT_180b27770;
  fVar17 = DAT_180b27770;
  if (3 < lVar11) {
    lVar4 = (lVar11 - 4U >> 2) + 1;
    lVar7 = lVar4 * 4;
    pfVar5 = (float *)(*(longlong *)(lVar10 + 0x18) + 0x10);
    pfVar9 = (float *)(*(longlong *)(lVar10 + 0x18) + 0x24);
    do {
      fVar18 = pfVar5[-4];
      fVar14 = pfVar5[-3];
      fVar16 = fVar18;
      if (fVar18 <= fVar19) {
        fVar16 = fVar19;
      }
      if (fVar13 <= fVar18) {
        fVar18 = fVar13;
      }
      fVar12 = fVar14;
      if (fVar14 <= fVar17) {
        fVar12 = fVar17;
      }
      if (fVar15 <= fVar14) {
        fVar14 = fVar15;
      }
      if (fVar16 <= *pfVar5) {
        fVar16 = *pfVar5;
      }
      if (*pfVar5 <= fVar18) {
        fVar18 = *pfVar5;
      }
      if (fVar12 <= pfVar9[-4]) {
        fVar12 = pfVar9[-4];
      }
      if (pfVar9[-4] <= fVar14) {
        fVar14 = pfVar9[-4];
      }
      if (fVar16 <= pfVar5[4]) {
        fVar16 = pfVar5[4];
      }
      if (pfVar5[4] <= fVar18) {
        fVar18 = pfVar5[4];
      }
      if (fVar12 <= *pfVar9) {
        fVar12 = *pfVar9;
      }
      if (*pfVar9 <= fVar14) {
        fVar14 = *pfVar9;
      }
      fVar19 = fVar16;
      if (fVar16 <= pfVar5[8]) {
        fVar19 = pfVar5[8];
      }
      fVar13 = fVar18;
      if (pfVar5[8] <= fVar18) {
        fVar13 = pfVar5[8];
      }
      fVar17 = fVar12;
      if (fVar12 <= pfVar9[4]) {
        fVar17 = pfVar9[4];
      }
      fVar15 = fVar14;
      if (pfVar9[4] <= fVar14) {
        fVar15 = pfVar9[4];
      }
      lVar4 = lVar4 + -1;
      pfVar5 = pfVar5 + 0x10;
      pfVar9 = pfVar9 + 0x10;
    } while (lVar4 != 0);
  }
  if (lVar7 < lVar11) {
    pfVar5 = (float *)(lVar7 * 0x10 + *(longlong *)(lVar10 + 0x18));
    lVar7 = lVar11 - lVar7;
    fVar18 = fVar13;
    fVar14 = fVar15;
    fVar16 = fVar19;
    fVar12 = fVar17;
    do {
      fVar13 = *pfVar5;
      fVar15 = pfVar5[1];
      fVar19 = fVar13;
      if (fVar13 <= fVar16) {
        fVar19 = fVar16;
      }
      if (fVar18 <= fVar13) {
        fVar13 = fVar18;
      }
      pfVar5 = pfVar5 + 4;
      fVar17 = fVar15;
      if (fVar15 <= fVar12) {
        fVar17 = fVar12;
      }
      if (fVar14 <= fVar15) {
        fVar15 = fVar14;
      }
      lVar7 = lVar7 + -1;
      fVar18 = fVar13;
      fVar14 = fVar15;
      fVar16 = fVar19;
      fVar12 = fVar17;
    } while (lVar7 != 0);
  }
  if ((fVar19 - fVar13 != 0.0) && (fVar17 - fVar15 != 0.0)) {
    fVar18 = (param_3[1] - param_2[1]) / (fVar17 - fVar15);
    fVar17 = (*param_3 - *param_2) / (fVar19 - fVar13);
    fVar19 = (fVar18 + fVar17) * DAT_180b26c6c;
    lVar7 = lVar8;
    if (3 < lVar11) {
      lVar10 = (lVar11 - 4U >> 2) + 1;
      lVar7 = lVar10 * 4;
      do {
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        *(float *)(lVar8 + lVar4) = *(float *)(lVar8 + lVar4) - fVar13;
        *(float *)(lVar8 + 4 + lVar4) = *(float *)(lVar8 + 4 + lVar4) - fVar15;
        *(float *)(lVar8 + lVar4) = fVar17 * *(float *)(lVar8 + lVar4);
        *(float *)(lVar8 + 4 + lVar4) = fVar18 * *(float *)(lVar8 + 4 + lVar4);
        *(float *)(lVar8 + 8 + lVar4) = fVar19 * *(float *)(lVar8 + 8 + lVar4);
        *(float *)(lVar8 + lVar4) = *(float *)(lVar8 + lVar4) + *param_2;
        *(float *)(lVar8 + 4 + lVar4) = param_2[1] + *(float *)(lVar8 + 4 + lVar4);
        lVar6 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar6 + 0x38) != 0) {
          uVar3 = ((undefined8 *)(lVar8 + lVar4))[1];
          puVar1 = (undefined8 *)(*(longlong *)(lVar6 + 0x40) + lVar8);
          *puVar1 = *(undefined8 *)(lVar8 + lVar4);
          puVar1[1] = uVar3;
          lVar6 = *(longlong *)(param_1 + 8);
        }
        lVar4 = *(longlong *)(lVar6 + 0x18);
        *(float *)(lVar4 + 0x10 + lVar8) = *(float *)(lVar4 + 0x10 + lVar8) - fVar13;
        *(float *)(lVar4 + 0x14 + lVar8) = *(float *)(lVar4 + 0x14 + lVar8) - fVar15;
        *(float *)(lVar4 + 0x10 + lVar8) = fVar17 * *(float *)(lVar4 + 0x10 + lVar8);
        *(float *)(lVar4 + 0x14 + lVar8) = fVar18 * *(float *)(lVar4 + 0x14 + lVar8);
        *(float *)(lVar4 + 0x18 + lVar8) = fVar19 * *(float *)(lVar4 + 0x18 + lVar8);
        *(float *)(lVar4 + 0x10 + lVar8) = *(float *)(lVar4 + 0x10 + lVar8) + *param_2;
        *(float *)(lVar4 + 0x14 + lVar8) = param_2[1] + *(float *)(lVar4 + 0x14 + lVar8);
        lVar6 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar6 + 0x38) != 0) {
          puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar8);
          uVar3 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(lVar6 + 0x40) + 0x10 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          lVar6 = *(longlong *)(param_1 + 8);
        }
        lVar4 = *(longlong *)(lVar6 + 0x18);
        *(float *)(lVar8 + 0x20 + lVar4) = *(float *)(lVar8 + 0x20 + lVar4) - fVar13;
        *(float *)(lVar8 + 0x24 + lVar4) = *(float *)(lVar8 + 0x24 + lVar4) - fVar15;
        *(float *)(lVar8 + 0x20 + lVar4) = fVar17 * *(float *)(lVar8 + 0x20 + lVar4);
        *(float *)(lVar8 + 0x24 + lVar4) = fVar18 * *(float *)(lVar8 + 0x24 + lVar4);
        *(float *)(lVar8 + 0x28 + lVar4) = fVar19 * *(float *)(lVar8 + 0x28 + lVar4);
        *(float *)(lVar8 + 0x20 + lVar4) = *(float *)(lVar8 + 0x20 + lVar4) + *param_2;
        *(float *)(lVar8 + 0x24 + lVar4) = param_2[1] + *(float *)(lVar8 + 0x24 + lVar4);
        lVar6 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar6 + 0x38) != 0) {
          puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar4);
          uVar3 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(lVar6 + 0x40) + 0x20 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          lVar6 = *(longlong *)(param_1 + 8);
        }
        lVar4 = *(longlong *)(lVar6 + 0x18);
        *(float *)(lVar8 + 0x30 + lVar4) = *(float *)(lVar8 + 0x30 + lVar4) - fVar13;
        *(float *)(lVar8 + 0x34 + lVar4) = *(float *)(lVar8 + 0x34 + lVar4) - fVar15;
        *(float *)(lVar8 + 0x30 + lVar4) = fVar17 * *(float *)(lVar8 + 0x30 + lVar4);
        *(float *)(lVar8 + 0x34 + lVar4) = fVar18 * *(float *)(lVar8 + 0x34 + lVar4);
        *(float *)(lVar8 + 0x38 + lVar4) = fVar19 * *(float *)(lVar8 + 0x38 + lVar4);
        *(float *)(lVar8 + 0x30 + lVar4) = *(float *)(lVar8 + 0x30 + lVar4) + *param_2;
        *(float *)(lVar8 + 0x34 + lVar4) = param_2[1] + *(float *)(lVar8 + 0x34 + lVar4);
        if (*(int *)(*(longlong *)(param_1 + 8) + 0x38) != 0) {
          puVar1 = (undefined8 *)(lVar8 + 0x30 + lVar4);
          uVar3 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x40) + 0x30 + lVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
        }
        lVar8 = lVar8 + 0x40;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    if (lVar7 < lVar11) {
      lVar10 = lVar7 << 4;
      lVar11 = lVar11 - lVar7;
      do {
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
        *(float *)(lVar10 + 8 + lVar7) = fVar19 * *(float *)(lVar10 + 8 + lVar7);
        fVar16 = (*(float *)(lVar10 + lVar7) - fVar13) * fVar17;
        fVar14 = (*(float *)(lVar10 + 4 + lVar7) - fVar15) * fVar18;
        *(float *)(lVar10 + lVar7) = fVar16;
        *(float *)(lVar10 + 4 + lVar7) = fVar14;
        *(float *)(lVar10 + lVar7) = fVar16 + *param_2;
        *(float *)(lVar10 + 4 + lVar7) = fVar14 + param_2[1];
        if (*(int *)(*(longlong *)(param_1 + 8) + 0x38) != 0) {
          uVar3 = ((undefined8 *)(lVar10 + lVar7))[1];
          puVar1 = (undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x40) + lVar10);
          *puVar1 = *(undefined8 *)(lVar10 + lVar7);
          puVar1[1] = uVar3;
        }
        lVar10 = lVar10 + 0x10;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined1 *)(param_1 + 0x32) = 1;
  }
  return;
}




// Function: mesh_face_compute_planar_uvs
// Purpose: computes planar UVs for a face; uses `mesh_section_add_position`/`mesh_section_add_face_5arg`/`mesh_section_build_quad_5arg`/`mesh_section_build_triangle_7arg`.
// Description: computes planar UVs for a face; uses `mesh_section_add_position`/`mesh_section_add_face_5arg`/`mesh_section_build_quad_5arg`/`mesh_section_build_triangle_7arg`.
/* mesh_face_compute_planar_uvs @ 0x18026d680 */

void mesh_face_compute_planar_uvs(longlong param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  float fStackX_c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  
  fVar16 = DAT_180b27768;
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = 0;
  lVar6 = (longlong)*(int *)(lVar1 + 0x10);
  fVar12 = 0.0;
  fVar10 = 0.0;
  fVar13 = 0.0;
  fVar15 = 0.0;
  if (3 < lVar6) {
    lVar2 = (lVar6 - 4U >> 2) + 1;
    lVar4 = lVar2 * 4;
    pfVar3 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x10);
    pfVar5 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x24);
    do {
      fVar18 = pfVar3[-4];
      fVar8 = pfVar3[-3];
      fVar17 = fVar18;
      if (fVar18 <= fVar12) {
        fVar17 = fVar12;
      }
      if (fVar13 <= fVar18) {
        fVar18 = fVar13;
      }
      fVar7 = fVar8;
      if (fVar8 <= fVar10) {
        fVar7 = fVar10;
      }
      if (fVar15 <= fVar8) {
        fVar8 = fVar15;
      }
      if (fVar17 <= *pfVar3) {
        fVar17 = *pfVar3;
      }
      if (*pfVar3 <= fVar18) {
        fVar18 = *pfVar3;
      }
      if (fVar7 <= pfVar5[-4]) {
        fVar7 = pfVar5[-4];
      }
      if (pfVar5[-4] <= fVar8) {
        fVar8 = pfVar5[-4];
      }
      if (fVar17 <= pfVar3[4]) {
        fVar17 = pfVar3[4];
      }
      if (pfVar3[4] <= fVar18) {
        fVar18 = pfVar3[4];
      }
      if (fVar7 <= *pfVar5) {
        fVar7 = *pfVar5;
      }
      if (*pfVar5 <= fVar8) {
        fVar8 = *pfVar5;
      }
      fVar12 = fVar17;
      if (fVar17 <= pfVar3[8]) {
        fVar12 = pfVar3[8];
      }
      fVar13 = fVar18;
      if (pfVar3[8] <= fVar18) {
        fVar13 = pfVar3[8];
      }
      fVar10 = fVar7;
      if (fVar7 <= pfVar5[4]) {
        fVar10 = pfVar5[4];
      }
      fVar15 = fVar8;
      if (pfVar5[4] <= fVar8) {
        fVar15 = pfVar5[4];
      }
      lVar2 = lVar2 + -1;
      pfVar3 = pfVar3 + 0x10;
      pfVar5 = pfVar5 + 0x10;
    } while (lVar2 != 0);
  }
  if (lVar4 < lVar6) {
    pfVar3 = (float *)(lVar4 * 0x10 + *(longlong *)(lVar1 + 0x18));
    lVar6 = lVar6 - lVar4;
    fVar18 = fVar10;
    fVar8 = fVar12;
    fVar17 = fVar13;
    fVar7 = fVar15;
    do {
      fVar13 = *pfVar3;
      fVar15 = pfVar3[1];
      fVar12 = fVar13;
      if (fVar13 <= fVar8) {
        fVar12 = fVar8;
      }
      if (fVar17 <= fVar13) {
        fVar13 = fVar17;
      }
      pfVar3 = pfVar3 + 4;
      fVar10 = fVar15;
      if (fVar15 <= fVar18) {
        fVar10 = fVar18;
      }
      if (fVar7 <= fVar15) {
        fVar15 = fVar7;
      }
      lVar6 = lVar6 + -1;
      fVar18 = fVar10;
      fVar8 = fVar12;
      fVar17 = fVar13;
      fVar7 = fVar15;
    } while (lVar6 != 0);
  }
  fVar12 = fVar12 - fVar13;
  fVar10 = fVar10 - fVar15;
  if ((fVar12 != 0.0) && (fVar10 != 0.0)) {
    fVar13 = param_3[1];
    fVar15 = param_2[1];
    lVar4 = *(longlong *)(lVar1 + 0x68);
    *(longlong *)(lVar1 + 0x70) = lVar4;
    fVar18 = DAT_180b27474;
    fVar8 = (fVar13 - fVar15) / fVar10;
    *(longlong *)(lVar1 + 0x78) = (longlong)*(int *)(lVar1 + 0x60) * 0x5c + lVar4;
    lVar1 = *(longlong *)(param_1 + 8);
    fVar13 = fVar16;
    fVar15 = fVar18;
    while (fVar17 = fVar13, *(longlong *)(lVar1 + 0x78) != lVar4) {
      fVar13 = *(float *)(lVar4 + 0x48);
      local_100 = *(float *)(lVar4 + 0x44);
      fStackX_c = fVar13;
      if (fVar18 <= fVar13) {
        fStackX_c = fVar18;
      }
      local_res8 = local_100;
      if (fVar15 <= local_100) {
        local_res8 = fVar15;
      }
      lVar4 = lVar4 + 0x5c;
      if (local_100 <= fVar16) {
        local_100 = fVar16;
      }
      fVar16 = local_100;
      fVar18 = fStackX_c;
      fVar15 = local_res8;
      fStack_fc = fVar13;
      if (fVar13 <= fVar17) {
        fVar13 = fVar17;
        fStack_fc = fVar17;
      }
    }
    fVar13 = *param_2;
    fVar17 = fVar17 - fVar18;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    fVar16 = fVar16 - fVar15;
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined4 *)(lVar1 + 0x88) = 0;
    *(undefined4 *)(lVar1 + 0x60) = 0;
    fVar18 = fVar18 + fVar17;
    _local_110 = CONCAT44(fVar17,fVar16);
    *(undefined2 *)(lVar1 + 0xc0) = 0;
    _local_118 = CONCAT44(fVar18,fVar15);
    if (*(longlong *)(lVar1 + 0xb8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    struct_array_destroy(*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    fVar14 = 0.0;
    *(undefined4 *)(lVar1 + 200) = 0;
    *(undefined2 *)(param_1 + 0x30) = 0x101;
    fVar7 = *param_3;
    if (fVar13 < fVar7) {
      fVar9 = fVar8 * fVar12;
      do {
        local_res8 = -NAN;
        fVar11 = fVar9 + fVar13;
        if (fVar11 <= fVar7) {
          local_d0 = 0;
          local_cc = 0x7f7fffff;
          local_f0 = fVar9;
          local_ec = fVar8 * fVar10;
          local_d8 = fVar13;
          local_d4 = param_2[1];
          mesh_section_build_quad_5arg(param_1,&local_d8,&local_f0,&local_118,&local_110,&local_res8);
          fVar7 = *param_3;
        }
        else {
          local_f8 = fVar7 - fVar13;
          local_e0 = 0;
          local_dc = 0x7f7fffff;
          fVar14 = (local_f8 * fVar16) / fVar9;
          local_100 = fVar14;
          fStack_fc = fVar17;
          local_f4 = fVar8 * fVar10;
          local_e8 = fVar13;
          local_e4 = param_2[1];
          mesh_section_build_quad_5arg(param_1,&local_e8,&local_f8,&local_118,&local_100,&local_res8);
          fVar7 = *param_3;
          fVar11 = fVar7;
        }
        fVar13 = fVar11;
      } while (fVar11 < fVar7);
    }
    local_d4 = *param_4;
    if (0.0 < local_d4) {
      local_d8 = *param_2;
      fVar13 = DAT_180b26e1c / (fVar8 * fVar12);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      local_e8 = local_d8 - local_d4;
      fVar17 = fVar18 - fVar17;
      local_100 = fVar16 + fVar15;
      local_f8 = (DAT_180b26e1c - local_d4 * fVar13) * fVar16 + fVar15;
      local_f0 = local_100;
      if (*param_5 == 0) {
        local_e4 = param_2[1];
        local_d4 = local_e4 + local_d4;
        _local_110 = CONCAT44(local_e4,local_e8);
        local_100 = local_f8;
        fStack_fc = fVar17;
        local_f8 = local_f0;
        local_f4 = fVar17;
        local_ec = fVar18;
        local_e8 = local_d8;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar12 = *param_4;
        local_100 = fVar14 + fVar15;
        fVar10 = *param_3;
        local_e4 = param_2[1];
        local_d4 = local_e4 + fVar12;
        local_e8 = fVar10 + fVar12;
        local_f8 = fVar13 * fVar12 * fVar16 + local_100;
        local_f4 = fVar17;
        local_ec = fVar18;
        local_d8 = fVar10;
      }
      else {
        local_e4 = param_3[1];
        local_d4 = local_e4 - local_d4;
        _local_110 = CONCAT44(local_e4,local_d8);
        fStack_fc = fVar18;
        local_f4 = fVar18;
        local_ec = fVar17;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar12 = *param_4;
        local_f8 = fVar14 + fVar15;
        local_e8 = *param_3;
        local_e4 = param_3[1];
        local_d4 = local_e4 - fVar12;
        fVar10 = local_e8 + fVar12;
        local_100 = fVar13 * fVar12 * fVar16 + local_f8;
        local_f4 = fVar18;
        local_ec = fVar17;
        local_d8 = local_e8;
      }
      local_f0 = fVar14 + fVar15;
      _local_110 = CONCAT44(local_e4,fVar10);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      fStack_fc = local_f4;
      mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                    &local_res8);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}




// Function: mesh_face_compute_planar_uvs_alt
// Purpose: alternate planar-UV path.
// Description: alternate planar-UV path.
/* mesh_face_compute_planar_uvs_alt @ 0x18026ddb0 */

void mesh_face_compute_planar_uvs_alt(longlong param_1,float *param_2,float *param_3,float *param_4,int *param_5)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_res8;
  float fStackX_c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  
  fVar16 = DAT_180b27768;
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = 0;
  lVar6 = (longlong)*(int *)(lVar1 + 0x10);
  fVar12 = 0.0;
  fVar10 = 0.0;
  fVar13 = 0.0;
  fVar15 = 0.0;
  if (3 < lVar6) {
    lVar2 = (lVar6 - 4U >> 2) + 1;
    lVar4 = lVar2 * 4;
    pfVar3 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x10);
    pfVar5 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x24);
    do {
      fVar18 = pfVar3[-4];
      fVar8 = pfVar3[-3];
      fVar17 = fVar18;
      if (fVar18 <= fVar12) {
        fVar17 = fVar12;
      }
      if (fVar13 <= fVar18) {
        fVar18 = fVar13;
      }
      fVar7 = fVar8;
      if (fVar8 <= fVar10) {
        fVar7 = fVar10;
      }
      if (fVar15 <= fVar8) {
        fVar8 = fVar15;
      }
      if (fVar17 <= *pfVar3) {
        fVar17 = *pfVar3;
      }
      if (*pfVar3 <= fVar18) {
        fVar18 = *pfVar3;
      }
      if (fVar7 <= pfVar5[-4]) {
        fVar7 = pfVar5[-4];
      }
      if (pfVar5[-4] <= fVar8) {
        fVar8 = pfVar5[-4];
      }
      if (fVar17 <= pfVar3[4]) {
        fVar17 = pfVar3[4];
      }
      if (pfVar3[4] <= fVar18) {
        fVar18 = pfVar3[4];
      }
      if (fVar7 <= *pfVar5) {
        fVar7 = *pfVar5;
      }
      if (*pfVar5 <= fVar8) {
        fVar8 = *pfVar5;
      }
      fVar12 = fVar17;
      if (fVar17 <= pfVar3[8]) {
        fVar12 = pfVar3[8];
      }
      fVar13 = fVar18;
      if (pfVar3[8] <= fVar18) {
        fVar13 = pfVar3[8];
      }
      fVar10 = fVar7;
      if (fVar7 <= pfVar5[4]) {
        fVar10 = pfVar5[4];
      }
      fVar15 = fVar8;
      if (pfVar5[4] <= fVar8) {
        fVar15 = pfVar5[4];
      }
      lVar2 = lVar2 + -1;
      pfVar3 = pfVar3 + 0x10;
      pfVar5 = pfVar5 + 0x10;
    } while (lVar2 != 0);
  }
  if (lVar4 < lVar6) {
    pfVar3 = (float *)(lVar4 * 0x10 + *(longlong *)(lVar1 + 0x18));
    lVar6 = lVar6 - lVar4;
    fVar18 = fVar10;
    fVar8 = fVar12;
    fVar17 = fVar13;
    fVar7 = fVar15;
    do {
      fVar13 = *pfVar3;
      fVar15 = pfVar3[1];
      fVar12 = fVar13;
      if (fVar13 <= fVar8) {
        fVar12 = fVar8;
      }
      if (fVar17 <= fVar13) {
        fVar13 = fVar17;
      }
      pfVar3 = pfVar3 + 4;
      fVar10 = fVar15;
      if (fVar15 <= fVar18) {
        fVar10 = fVar18;
      }
      if (fVar7 <= fVar15) {
        fVar15 = fVar7;
      }
      lVar6 = lVar6 + -1;
      fVar18 = fVar10;
      fVar8 = fVar12;
      fVar17 = fVar13;
      fVar7 = fVar15;
    } while (lVar6 != 0);
  }
  fVar12 = fVar12 - fVar13;
  fVar10 = fVar10 - fVar15;
  if ((fVar12 != 0.0) && (fVar10 != 0.0)) {
    fVar13 = *param_3;
    fVar15 = *param_2;
    lVar4 = *(longlong *)(lVar1 + 0x68);
    *(longlong *)(lVar1 + 0x70) = lVar4;
    fVar18 = DAT_180b27474;
    fVar8 = (fVar13 - fVar15) / fVar12;
    *(longlong *)(lVar1 + 0x78) = (longlong)*(int *)(lVar1 + 0x60) * 0x5c + lVar4;
    lVar1 = *(longlong *)(param_1 + 8);
    fVar13 = fVar16;
    fVar15 = fVar18;
    while (fVar17 = fVar13, *(longlong *)(lVar1 + 0x78) != lVar4) {
      fVar13 = *(float *)(lVar4 + 0x48);
      local_100 = *(float *)(lVar4 + 0x44);
      fStackX_c = fVar13;
      if (fVar18 <= fVar13) {
        fStackX_c = fVar18;
      }
      local_res8 = local_100;
      if (fVar15 <= local_100) {
        local_res8 = fVar15;
      }
      lVar4 = lVar4 + 0x5c;
      if (local_100 <= fVar16) {
        local_100 = fVar16;
      }
      fVar16 = local_100;
      fVar18 = fStackX_c;
      fVar15 = local_res8;
      fStack_fc = fVar13;
      if (fVar13 <= fVar17) {
        fVar13 = fVar17;
        fStack_fc = fVar17;
      }
    }
    fVar13 = param_2[1];
    fVar17 = fVar17 - fVar18;
    *(undefined4 *)(lVar1 + 0x10) = 0;
    fVar16 = fVar16 - fVar15;
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined4 *)(lVar1 + 0x88) = 0;
    *(undefined4 *)(lVar1 + 0x60) = 0;
    fVar18 = fVar18 + fVar17;
    _local_110 = CONCAT44(fVar17,fVar16);
    *(undefined2 *)(lVar1 + 0xc0) = 0;
    _local_118 = CONCAT44(fVar18,fVar15);
    if (*(longlong *)(lVar1 + 0xb8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    struct_array_destroy(*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    fVar14 = 0.0;
    *(undefined4 *)(lVar1 + 200) = 0;
    *(undefined2 *)(param_1 + 0x30) = 0x101;
    fVar7 = param_3[1];
    if (fVar13 < fVar7) {
      fVar9 = fVar8 * fVar10;
      do {
        local_res8 = -NAN;
        fVar11 = fVar9 + fVar13;
        if (fVar11 <= fVar7) {
          local_d0 = 0;
          local_cc = 0x7f7fffff;
          local_f0 = fVar8 * fVar12;
          local_ec = fVar9;
          local_d8 = *param_2;
          local_d4 = fVar13;
          mesh_section_build_quad_6arg(param_1,&local_d8,&local_f0,&local_118,&local_110,&local_res8);
          fVar7 = param_3[1];
        }
        else {
          local_f4 = fVar7 - fVar13;
          local_e0 = 0;
          local_dc = 0x7f7fffff;
          fVar14 = (local_f4 * fVar16) / fVar9;
          local_100 = fVar14;
          fStack_fc = fVar17;
          local_f8 = fVar8 * fVar12;
          local_e8 = *param_2;
          local_e4 = fVar13;
          mesh_section_build_quad_6arg(param_1,&local_e8,&local_f8,&local_118,&local_100,&local_res8);
          fVar7 = param_3[1];
          fVar11 = fVar7;
        }
        fVar13 = fVar11;
      } while (fVar11 < fVar7);
    }
    fVar13 = *param_4;
    if (0.0 < fVar13) {
      fVar10 = DAT_180b26e1c / (fVar8 * fVar10);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      fVar17 = fVar18 - fVar17;
      local_f8 = fVar16 + fVar15;
      local_100 = (DAT_180b26e1c - fVar13 * fVar10) * fVar16 + fVar15;
      local_f4 = fVar17;
      local_f0 = local_f8;
      local_ec = fVar18;
      if (*param_5 == 0) {
        local_d8 = *param_2;
        local_e4 = param_2[1];
        local_e8 = local_d8 + fVar13;
        _local_110 = CONCAT44(local_e4 - fVar13,local_d8);
        fStack_fc = fVar18;
        local_d4 = local_e4;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar13 = *param_4;
        fVar12 = *param_2;
        local_e4 = param_3[1];
        local_d4 = local_e4 + fVar13;
        local_e8 = fVar12 + fVar13;
        local_ec = fVar18;
        local_d8 = fVar12;
      }
      else {
        local_e8 = *param_3;
        local_e4 = param_2[1];
        local_d8 = local_e8 - fVar13;
        _local_110 = CONCAT44(local_e4 - fVar13,local_e8);
        fStack_fc = fVar17;
        local_d4 = local_e4;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        local_e8 = *param_3;
        fVar13 = *param_4;
        local_e4 = param_3[1];
        local_d4 = local_e4 + fVar13;
        fVar12 = local_e8 - fVar13;
        local_ec = fVar17;
        local_d8 = local_e8;
      }
      local_100 = fVar14 + fVar15;
      local_f0 = fVar10 * fVar13 * fVar16 + local_100;
      _local_110 = CONCAT44(local_e4,fVar12);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      fStack_fc = fVar18;
      local_f8 = local_100;
      local_f4 = fVar17;
      mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                    &local_res8);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}




// Function: mesh_face_compute_planar_uvs_simpler
// Purpose: 3-arg variant; the same algorithm but skips the `param_5` UV bounds calc.
// Description: 3-arg variant; the same algorithm but skips the `param_5` UV bounds calc.
/* mesh_face_compute_planar_uvs_simpler @ 0x18026e4a0 */

void mesh_face_compute_planar_uvs_simpler(longlong param_1,float *param_2,float *param_3,float param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  float *pfVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  float *pfVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  lVar10 = *(longlong *)(param_1 + 8);
  uVar7 = 0;
  lVar12 = (longlong)*(int *)(lVar10 + 0x10);
  fVar23 = 0.0;
  fVar24 = 0.0;
  uVar9 = uVar7;
  fVar17 = DAT_180b274e4;
  fVar18 = DAT_180b274e4;
  if (3 < lVar12) {
    lVar5 = (lVar12 - 4U >> 2) + 1;
    uVar9 = lVar5 * 4;
    pfVar6 = (float *)(*(longlong *)(lVar10 + 0x18) + 0x10);
    pfVar14 = (float *)(*(longlong *)(lVar10 + 0x18) + 0x24);
    do {
      fVar20 = pfVar6[-4];
      fVar21 = pfVar6[-3];
      fVar22 = fVar20;
      if (fVar20 <= fVar23) {
        fVar22 = fVar23;
      }
      if (fVar17 <= fVar20) {
        fVar20 = fVar17;
      }
      fVar16 = fVar21;
      if (fVar21 <= fVar24) {
        fVar16 = fVar24;
      }
      if (fVar18 <= fVar21) {
        fVar21 = fVar18;
      }
      if (fVar22 <= *pfVar6) {
        fVar22 = *pfVar6;
      }
      if (*pfVar6 <= fVar20) {
        fVar20 = *pfVar6;
      }
      if (fVar16 <= pfVar14[-4]) {
        fVar16 = pfVar14[-4];
      }
      if (pfVar14[-4] <= fVar21) {
        fVar21 = pfVar14[-4];
      }
      if (fVar22 <= pfVar6[4]) {
        fVar22 = pfVar6[4];
      }
      if (pfVar6[4] <= fVar20) {
        fVar20 = pfVar6[4];
      }
      if (fVar16 <= *pfVar14) {
        fVar16 = *pfVar14;
      }
      if (*pfVar14 <= fVar21) {
        fVar21 = *pfVar14;
      }
      fVar23 = fVar22;
      if (fVar22 <= pfVar6[8]) {
        fVar23 = pfVar6[8];
      }
      fVar17 = fVar20;
      if (pfVar6[8] <= fVar20) {
        fVar17 = pfVar6[8];
      }
      fVar24 = fVar16;
      if (fVar16 <= pfVar14[4]) {
        fVar24 = pfVar14[4];
      }
      fVar18 = fVar21;
      if (pfVar14[4] <= fVar21) {
        fVar18 = pfVar14[4];
      }
      lVar5 = lVar5 + -1;
      pfVar6 = pfVar6 + 0x10;
      pfVar14 = pfVar14 + 0x10;
    } while (lVar5 != 0);
  }
  if ((longlong)uVar9 < lVar12) {
    pfVar6 = (float *)(uVar9 * 0x10 + *(longlong *)(lVar10 + 0x18));
    lVar5 = lVar12 - uVar9;
    fVar20 = fVar17;
    fVar21 = fVar18;
    fVar22 = fVar23;
    fVar16 = fVar24;
    do {
      fVar17 = *pfVar6;
      fVar18 = pfVar6[1];
      fVar23 = fVar17;
      if (fVar17 <= fVar22) {
        fVar23 = fVar22;
      }
      if (fVar20 <= fVar17) {
        fVar17 = fVar20;
      }
      pfVar6 = pfVar6 + 4;
      fVar24 = fVar18;
      if (fVar18 <= fVar16) {
        fVar24 = fVar16;
      }
      if (fVar21 <= fVar18) {
        fVar18 = fVar21;
      }
      lVar5 = lVar5 + -1;
      fVar20 = fVar17;
      fVar21 = fVar18;
      fVar22 = fVar23;
      fVar16 = fVar24;
    } while (lVar5 != 0);
  }
  if ((fVar23 - fVar17 != 0.0) && (fVar24 - fVar18 != 0.0)) {
    fVar21 = (param_3[1] - param_2[1]) / (fVar24 - fVar18);
    fVar20 = (*param_3 - *param_2) / (fVar23 - fVar17);
    fVar22 = (fVar21 + fVar20) * DAT_180b26c6c;
    uVar9 = uVar7;
    fVar23 = DAT_180b27598;
    fVar24 = DAT_180b26734;
    if (3 < lVar12) {
      lVar5 = (lVar12 - 4U >> 2) + 1;
      uVar9 = lVar5 * 4;
      uVar8 = uVar7;
      uVar13 = uVar7;
      do {
        lVar10 = *(longlong *)(lVar10 + 0x18);
        *(float *)(uVar8 + lVar10) = *(float *)(uVar8 + lVar10) - fVar17;
        *(float *)(uVar8 + 4 + lVar10) = *(float *)(uVar8 + 4 + lVar10) - fVar18;
        *(float *)(uVar8 + lVar10) = fVar20 * *(float *)(uVar8 + lVar10);
        *(float *)(uVar8 + 4 + lVar10) = fVar21 * *(float *)(uVar8 + 4 + lVar10);
        *(float *)(uVar8 + 8 + lVar10) = fVar22 * *(float *)(uVar8 + 8 + lVar10);
        *(float *)(uVar8 + lVar10) = *param_2 + *(float *)(uVar8 + lVar10);
        *(float *)(uVar8 + 4 + lVar10) = *(float *)(uVar8 + 4 + lVar10) + param_2[1];
        lVar15 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar15 + 0x38) != 0) {
          uVar4 = ((undefined8 *)(uVar8 + lVar10))[1];
          puVar1 = (undefined8 *)(*(longlong *)(lVar15 + 0x40) + uVar8);
          *puVar1 = *(undefined8 *)(uVar8 + lVar10);
          puVar1[1] = uVar4;
          lVar15 = *(longlong *)(param_1 + 8);
        }
        lVar10 = *(longlong *)(lVar15 + 0x18);
        fVar16 = *(float *)(*(longlong *)(lVar15 + 0x68) + 0x48 + uVar13);
        fVar19 = fVar16;
        if (fVar23 <= fVar16) {
          fVar19 = fVar23;
        }
        if (fVar16 <= fVar24) {
          fVar16 = fVar24;
        }
        *(float *)(lVar10 + 0x10 + uVar8) = *(float *)(lVar10 + 0x10 + uVar8) - fVar17;
        *(float *)(lVar10 + 0x14 + uVar8) = *(float *)(lVar10 + 0x14 + uVar8) - fVar18;
        *(float *)(lVar10 + 0x10 + uVar8) = fVar20 * *(float *)(lVar10 + 0x10 + uVar8);
        *(float *)(lVar10 + 0x14 + uVar8) = fVar21 * *(float *)(lVar10 + 0x14 + uVar8);
        *(float *)(lVar10 + 0x18 + uVar8) = fVar22 * *(float *)(lVar10 + 0x18 + uVar8);
        *(float *)(lVar10 + 0x10 + uVar8) = *param_2 + *(float *)(lVar10 + 0x10 + uVar8);
        *(float *)(lVar10 + 0x14 + uVar8) = *(float *)(lVar10 + 0x14 + uVar8) + param_2[1];
        lVar15 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar15 + 0x38) != 0) {
          puVar1 = (undefined8 *)(lVar10 + 0x10 + uVar8);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(lVar15 + 0x40) + 0x10 + uVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          lVar15 = *(longlong *)(param_1 + 8);
        }
        lVar10 = *(longlong *)(lVar15 + 0x18);
        fVar24 = *(float *)(*(longlong *)(lVar15 + 0x68) + 0xa4 + uVar13);
        fVar23 = fVar24;
        if (fVar19 <= fVar24) {
          fVar23 = fVar19;
        }
        if (fVar24 <= fVar16) {
          fVar24 = fVar16;
        }
        *(float *)(uVar8 + 0x20 + lVar10) = *(float *)(uVar8 + 0x20 + lVar10) - fVar17;
        *(float *)(uVar8 + 0x24 + lVar10) = *(float *)(uVar8 + 0x24 + lVar10) - fVar18;
        *(float *)(uVar8 + 0x20 + lVar10) = fVar20 * *(float *)(uVar8 + 0x20 + lVar10);
        *(float *)(uVar8 + 0x24 + lVar10) = fVar21 * *(float *)(uVar8 + 0x24 + lVar10);
        *(float *)(uVar8 + 0x28 + lVar10) = fVar22 * *(float *)(uVar8 + 0x28 + lVar10);
        *(float *)(uVar8 + 0x20 + lVar10) = *param_2 + *(float *)(uVar8 + 0x20 + lVar10);
        *(float *)(uVar8 + 0x24 + lVar10) = *(float *)(uVar8 + 0x24 + lVar10) + param_2[1];
        lVar15 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar15 + 0x38) != 0) {
          puVar1 = (undefined8 *)(uVar8 + 0x20 + lVar10);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(lVar15 + 0x40) + 0x20 + uVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          lVar15 = *(longlong *)(param_1 + 8);
        }
        lVar3 = *(longlong *)(lVar15 + 0x18);
        fVar16 = *(float *)(*(longlong *)(lVar15 + 0x68) + 0x100 + uVar13);
        fVar19 = fVar16;
        if (fVar16 <= fVar24) {
          fVar19 = fVar24;
        }
        if (fVar23 <= fVar16) {
          fVar16 = fVar23;
        }
        *(float *)(uVar8 + 0x30 + lVar3) = *(float *)(uVar8 + 0x30 + lVar3) - fVar17;
        *(float *)(uVar8 + 0x34 + lVar3) = *(float *)(uVar8 + 0x34 + lVar3) - fVar18;
        *(float *)(uVar8 + 0x30 + lVar3) = fVar20 * *(float *)(uVar8 + 0x30 + lVar3);
        *(float *)(uVar8 + 0x34 + lVar3) = fVar21 * *(float *)(uVar8 + 0x34 + lVar3);
        *(float *)(uVar8 + 0x38 + lVar3) = fVar22 * *(float *)(uVar8 + 0x38 + lVar3);
        *(float *)(uVar8 + 0x30 + lVar3) = *param_2 + *(float *)(uVar8 + 0x30 + lVar3);
        *(float *)(uVar8 + 0x34 + lVar3) = *(float *)(uVar8 + 0x34 + lVar3) + param_2[1];
        lVar10 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar10 + 0x38) != 0) {
          puVar1 = (undefined8 *)(uVar8 + 0x30 + lVar3);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(*(longlong *)(lVar10 + 0x40) + 0x30 + uVar8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          lVar10 = *(longlong *)(param_1 + 8);
        }
        uVar8 = uVar8 + 0x40;
        fVar24 = *(float *)(*(longlong *)(lVar10 + 0x68) + 0x15c + uVar13);
        uVar13 = uVar13 + 0x170;
        fVar23 = fVar24;
        if (fVar16 <= fVar24) {
          fVar23 = fVar16;
        }
        if (fVar24 <= fVar19) {
          fVar24 = fVar19;
        }
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if ((longlong)uVar9 < lVar12) {
      lVar5 = uVar9 << 4;
      lVar15 = uVar9 * 0x5c;
      lVar12 = lVar12 - uVar9;
      fVar16 = fVar23;
      fVar19 = fVar24;
      do {
        lVar3 = *(longlong *)(lVar10 + 0x18);
        *(float *)(lVar5 + 8 + lVar3) = fVar22 * *(float *)(lVar5 + 8 + lVar3);
        fVar23 = (*(float *)(lVar5 + lVar3) - fVar17) * fVar20;
        fVar24 = (*(float *)(lVar5 + 4 + lVar3) - fVar18) * fVar21;
        *(float *)(lVar5 + lVar3) = fVar23;
        *(float *)(lVar5 + 4 + lVar3) = fVar24;
        *(float *)(lVar5 + lVar3) = fVar23 + *param_2;
        *(float *)(lVar5 + 4 + lVar3) = fVar24 + param_2[1];
        lVar10 = *(longlong *)(param_1 + 8);
        if (*(int *)(lVar10 + 0x38) != 0) {
          uVar4 = ((undefined8 *)(lVar5 + lVar3))[1];
          puVar1 = (undefined8 *)(*(longlong *)(lVar10 + 0x40) + lVar5);
          *puVar1 = *(undefined8 *)(lVar5 + lVar3);
          puVar1[1] = uVar4;
          lVar10 = *(longlong *)(param_1 + 8);
        }
        lVar5 = lVar5 + 0x10;
        fVar24 = *(float *)(*(longlong *)(lVar10 + 0x68) + 0x48 + lVar15);
        lVar15 = lVar15 + 0x5c;
        fVar23 = fVar24;
        if (fVar16 <= fVar24) {
          fVar23 = fVar16;
        }
        if (fVar24 <= fVar19) {
          fVar24 = fVar19;
        }
        lVar12 = lVar12 + -1;
        fVar16 = fVar23;
        fVar19 = fVar24;
      } while (lVar12 != 0);
    }
    fVar17 = DAT_180b26e1c;
    uVar9 = uVar7;
    if (0 < *(int *)(lVar10 + 0x60)) {
      do {
        if (fVar23 == *(float *)(*(longlong *)(lVar10 + 0x68) + 0x48 + uVar7)) {
          *(float *)(*(longlong *)(lVar10 + 0x68) + 0x48 + uVar7) =
               (fVar24 - fVar23) * (fVar17 - param_4) + fVar23;
        }
        lVar10 = *(longlong *)(param_1 + 8);
        uVar11 = (int)uVar9 + 1;
        uVar7 = uVar7 + 0x5c;
        uVar9 = (ulonglong)uVar11;
      } while ((int)uVar11 < *(int *)(lVar10 + 0x60));
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}




// Function: mesh_face_compute_planar_uvs_v2
// Purpose: wider (5-arg) variant with 6 UV bounds.
// Description: wider (5-arg) variant with 6 UV bounds.
/* mesh_face_compute_planar_uvs_v2 @ 0x18026eae0 */

void mesh_face_compute_planar_uvs_v2(longlong param_1,float *param_2,float *param_3,float *param_4,int *param_5,
                  float param_6)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  
  fVar15 = DAT_180b27768;
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = 0;
  lVar6 = (longlong)*(int *)(lVar1 + 0x10);
  fVar8 = DAT_180b27770;
  fVar13 = DAT_180b27770;
  fVar17 = DAT_180b274e4;
  fVar16 = DAT_180b274e4;
  if (3 < lVar6) {
    lVar2 = (lVar6 - 4U >> 2) + 1;
    lVar4 = lVar2 * 4;
    pfVar3 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x10);
    pfVar5 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x24);
    do {
      fVar10 = pfVar3[-4];
      fVar9 = pfVar3[-3];
      fVar14 = fVar10;
      if (fVar10 <= fVar8) {
        fVar14 = fVar8;
      }
      if (fVar17 <= fVar10) {
        fVar10 = fVar17;
      }
      fVar7 = fVar9;
      if (fVar9 <= fVar13) {
        fVar7 = fVar13;
      }
      if (fVar16 <= fVar9) {
        fVar9 = fVar16;
      }
      if (fVar14 <= *pfVar3) {
        fVar14 = *pfVar3;
      }
      if (*pfVar3 <= fVar10) {
        fVar10 = *pfVar3;
      }
      if (fVar7 <= pfVar5[-4]) {
        fVar7 = pfVar5[-4];
      }
      if (pfVar5[-4] <= fVar9) {
        fVar9 = pfVar5[-4];
      }
      if (fVar14 <= pfVar3[4]) {
        fVar14 = pfVar3[4];
      }
      if (pfVar3[4] <= fVar10) {
        fVar10 = pfVar3[4];
      }
      if (fVar7 <= *pfVar5) {
        fVar7 = *pfVar5;
      }
      if (*pfVar5 <= fVar9) {
        fVar9 = *pfVar5;
      }
      fVar8 = fVar14;
      if (fVar14 <= pfVar3[8]) {
        fVar8 = pfVar3[8];
      }
      fVar17 = fVar10;
      if (pfVar3[8] <= fVar10) {
        fVar17 = pfVar3[8];
      }
      fVar13 = fVar7;
      if (fVar7 <= pfVar5[4]) {
        fVar13 = pfVar5[4];
      }
      fVar16 = fVar9;
      if (pfVar5[4] <= fVar9) {
        fVar16 = pfVar5[4];
      }
      lVar2 = lVar2 + -1;
      pfVar3 = pfVar3 + 0x10;
      pfVar5 = pfVar5 + 0x10;
    } while (lVar2 != 0);
  }
  if (lVar4 < lVar6) {
    pfVar3 = (float *)(lVar4 * 0x10 + *(longlong *)(lVar1 + 0x18));
    lVar6 = lVar6 - lVar4;
    fVar10 = fVar8;
    fVar9 = fVar13;
    fVar14 = fVar17;
    fVar7 = fVar16;
    do {
      fVar17 = *pfVar3;
      fVar16 = pfVar3[1];
      fVar8 = fVar17;
      if (fVar17 <= fVar10) {
        fVar8 = fVar10;
      }
      if (fVar14 <= fVar17) {
        fVar17 = fVar14;
      }
      pfVar3 = pfVar3 + 4;
      fVar13 = fVar16;
      if (fVar16 <= fVar9) {
        fVar13 = fVar9;
      }
      if (fVar7 <= fVar16) {
        fVar16 = fVar7;
      }
      lVar6 = lVar6 + -1;
      fVar10 = fVar8;
      fVar9 = fVar13;
      fVar14 = fVar17;
      fVar7 = fVar16;
    } while (lVar6 != 0);
  }
  fVar13 = fVar13 - fVar16;
  if ((fVar8 - fVar17 != 0.0) && (fVar13 != 0.0)) {
    fVar16 = param_3[1];
    fVar10 = param_2[1];
    lVar4 = *(longlong *)(lVar1 + 0x68);
    param_6 = (fVar8 - fVar17) * param_6;
    *(longlong *)(lVar1 + 0x70) = lVar4;
    fVar17 = DAT_180b27474;
    local_118 = CONCAT44(local_118._4_4_,DAT_180b27474);
    fVar10 = (fVar16 - fVar10) / fVar13;
    *(longlong *)(lVar1 + 0x78) = (longlong)*(int *)(lVar1 + 0x60) * 0x5c + lVar4;
    lVar1 = *(longlong *)(param_1 + 8);
    fVar16 = fVar15;
    fVar8 = fVar17;
    while (*(longlong *)(lVar1 + 0x78) != lVar4) {
      fStack_fc = *(float *)(lVar4 + 0x48);
      local_100 = *(float *)(lVar4 + 0x44);
      fStackX_c = fStack_fc;
      if (fVar17 <= fStack_fc) {
        fStackX_c = fVar17;
      }
      local_res8 = local_100;
      if (fVar8 <= local_100) {
        local_res8 = fVar8;
      }
      lVar4 = lVar4 + 0x5c;
      if (local_100 <= fVar15) {
        local_100 = fVar15;
      }
      if (fStack_fc <= fVar16) {
        fStack_fc = fVar16;
      }
      local_118 = CONCAT44(fStackX_c,local_res8);
      local_110 = CONCAT44(fStack_fc,local_100);
      fVar15 = local_100;
      fVar16 = fStack_fc;
      fVar17 = fStackX_c;
      fVar8 = local_res8;
    }
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined4 *)(lVar1 + 0x88) = 0;
    *(undefined4 *)(lVar1 + 0x60) = 0;
    *(undefined2 *)(lVar1 + 0xc0) = 0;
    if (*(longlong *)(lVar1 + 0xb8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    struct_array_destroy(*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    fVar16 = fVar16 - fVar17;
    *(undefined4 *)(lVar1 + 200) = 0;
    fVar15 = fVar15 - fVar8;
    fVar14 = 0.0;
    *(undefined2 *)(param_1 + 0x30) = 0x101;
    fVar9 = *param_3;
    fVar17 = fVar17 + fVar16;
    local_118 = CONCAT44(fVar17,(undefined4)local_118);
    local_110 = CONCAT44(fVar16,fVar15);
    if (*param_2 < fVar9) {
      fVar11 = fVar10 * param_6;
      fVar7 = *param_2;
      do {
        local_res8 = -NAN;
        fVar12 = fVar11 + fVar7;
        if (fVar12 <= fVar9) {
          local_d0 = 0;
          local_cc = 0x7f7fffff;
          local_f0 = fVar11;
          local_ec = fVar10 * fVar13;
          local_d8 = fVar7;
          local_d4 = param_2[1];
          mesh_section_build_quad_5arg(param_1,&local_d8,&local_f0,&local_118,&local_110,&local_res8);
          fVar9 = *param_3;
        }
        else {
          local_f8 = fVar9 - fVar7;
          local_e0 = 0;
          local_dc = 0x7f7fffff;
          fVar14 = (local_f8 * fVar15) / fVar11;
          local_100 = fVar14;
          fStack_fc = fVar16;
          local_f4 = fVar10 * fVar13;
          local_e8 = fVar7;
          local_e4 = param_2[1];
          mesh_section_build_quad_5arg(param_1,&local_e8,&local_f8,&local_118,&local_100,&local_res8);
          fVar12 = *param_3;
          fVar9 = fVar12;
        }
        fVar7 = fVar12;
      } while (fVar12 < fVar9);
    }
    local_d4 = *param_4;
    if (0.0 < local_d4) {
      local_d8 = *param_2;
      fVar13 = DAT_180b26e1c / (fVar10 * param_6);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      local_e8 = local_d8 - local_d4;
      fVar16 = fVar17 - fVar16;
      local_100 = fVar15 + fVar8;
      local_f8 = (DAT_180b26e1c - local_d4 * fVar13) * fVar15 + fVar8;
      local_f0 = local_100;
      if (*param_5 == 0) {
        local_e4 = param_2[1];
        local_d4 = local_e4 + local_d4;
        local_110 = CONCAT44(local_e4,local_e8);
        local_100 = local_f8;
        fStack_fc = fVar16;
        local_f8 = local_f0;
        local_f4 = fVar16;
        local_ec = fVar17;
        local_e8 = local_d8;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar9 = *param_4;
        local_100 = fVar14 + fVar8;
        fVar10 = *param_3;
        local_e4 = param_2[1];
        local_d4 = local_e4 + fVar9;
        local_e8 = fVar10 + fVar9;
        local_f8 = fVar13 * fVar9 * fVar15 + local_100;
        local_f4 = fVar16;
        local_ec = fVar17;
        local_d8 = fVar10;
      }
      else {
        local_e4 = param_3[1];
        local_d4 = local_e4 - local_d4;
        local_110 = CONCAT44(local_e4,local_d8);
        fStack_fc = fVar17;
        local_f4 = fVar17;
        local_ec = fVar16;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar9 = *param_4;
        local_f8 = fVar14 + fVar8;
        local_e8 = *param_3;
        local_e4 = param_3[1];
        local_d4 = local_e4 - fVar9;
        fVar10 = local_e8 + fVar9;
        local_100 = fVar13 * fVar9 * fVar15 + local_f8;
        local_f4 = fVar17;
        local_ec = fVar16;
        local_d8 = local_e8;
      }
      local_f0 = fVar14 + fVar8;
      local_110 = CONCAT44(local_e4,fVar10);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      fStack_fc = local_f4;
      mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                    &local_res8);
    }
  }
  return;
}




// Function: mesh_face_compute_planar_uvs_v3
// Purpose: widest variant with full `param_6`/`param_7`.
// Description: widest variant with full `param_6`/`param_7`.
/* mesh_face_compute_planar_uvs_v3 @ 0x18026f210 */

void mesh_face_compute_planar_uvs_v3(longlong param_1,float *param_2,float *param_3,float *param_4,int *param_5,
                  float param_6)

{
  longlong lVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  undefined8 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  
  fVar15 = DAT_180b27768;
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = 0;
  lVar6 = (longlong)*(int *)(lVar1 + 0x10);
  fVar8 = DAT_180b27770;
  fVar13 = DAT_180b27770;
  fVar16 = DAT_180b274e4;
  fVar17 = DAT_180b274e4;
  if (3 < lVar6) {
    lVar2 = (lVar6 - 4U >> 2) + 1;
    lVar4 = lVar2 * 4;
    pfVar3 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x10);
    pfVar5 = (float *)(*(longlong *)(lVar1 + 0x18) + 0x24);
    do {
      fVar11 = pfVar3[-4];
      fVar10 = pfVar3[-3];
      fVar14 = fVar11;
      if (fVar11 <= fVar13) {
        fVar14 = fVar13;
      }
      if (fVar16 <= fVar11) {
        fVar11 = fVar16;
      }
      fVar7 = fVar10;
      if (fVar10 <= fVar8) {
        fVar7 = fVar8;
      }
      if (fVar17 <= fVar10) {
        fVar10 = fVar17;
      }
      if (fVar14 <= *pfVar3) {
        fVar14 = *pfVar3;
      }
      if (*pfVar3 <= fVar11) {
        fVar11 = *pfVar3;
      }
      if (fVar7 <= pfVar5[-4]) {
        fVar7 = pfVar5[-4];
      }
      if (pfVar5[-4] <= fVar10) {
        fVar10 = pfVar5[-4];
      }
      if (fVar14 <= pfVar3[4]) {
        fVar14 = pfVar3[4];
      }
      if (pfVar3[4] <= fVar11) {
        fVar11 = pfVar3[4];
      }
      if (fVar7 <= *pfVar5) {
        fVar7 = *pfVar5;
      }
      if (*pfVar5 <= fVar10) {
        fVar10 = *pfVar5;
      }
      fVar13 = fVar14;
      if (fVar14 <= pfVar3[8]) {
        fVar13 = pfVar3[8];
      }
      fVar16 = fVar11;
      if (pfVar3[8] <= fVar11) {
        fVar16 = pfVar3[8];
      }
      fVar8 = fVar7;
      if (fVar7 <= pfVar5[4]) {
        fVar8 = pfVar5[4];
      }
      fVar17 = fVar10;
      if (pfVar5[4] <= fVar10) {
        fVar17 = pfVar5[4];
      }
      lVar2 = lVar2 + -1;
      pfVar3 = pfVar3 + 0x10;
      pfVar5 = pfVar5 + 0x10;
    } while (lVar2 != 0);
  }
  if (lVar4 < lVar6) {
    pfVar3 = (float *)(lVar4 * 0x10 + *(longlong *)(lVar1 + 0x18));
    lVar6 = lVar6 - lVar4;
    fVar11 = fVar8;
    fVar10 = fVar13;
    fVar14 = fVar16;
    fVar7 = fVar17;
    do {
      fVar16 = *pfVar3;
      fVar17 = pfVar3[1];
      fVar13 = fVar16;
      if (fVar16 <= fVar10) {
        fVar13 = fVar10;
      }
      if (fVar14 <= fVar16) {
        fVar16 = fVar14;
      }
      pfVar3 = pfVar3 + 4;
      fVar8 = fVar17;
      if (fVar17 <= fVar11) {
        fVar8 = fVar11;
      }
      if (fVar7 <= fVar17) {
        fVar17 = fVar7;
      }
      lVar6 = lVar6 + -1;
      fVar11 = fVar8;
      fVar10 = fVar13;
      fVar14 = fVar16;
      fVar7 = fVar17;
    } while (lVar6 != 0);
  }
  fVar13 = fVar13 - fVar16;
  if ((fVar13 != 0.0) && (fVar8 - fVar17 != 0.0)) {
    fVar16 = *param_3;
    fVar11 = *param_2;
    lVar4 = *(longlong *)(lVar1 + 0x68);
    param_6 = (fVar8 - fVar17) / param_6;
    *(longlong *)(lVar1 + 0x70) = lVar4;
    fVar17 = DAT_180b27474;
    local_118 = CONCAT44(local_118._4_4_,DAT_180b27474);
    fVar11 = (fVar16 - fVar11) / fVar13;
    *(longlong *)(lVar1 + 0x78) = (longlong)*(int *)(lVar1 + 0x60) * 0x5c + lVar4;
    lVar1 = *(longlong *)(param_1 + 8);
    fVar16 = fVar15;
    fVar8 = fVar17;
    while (*(longlong *)(lVar1 + 0x78) != lVar4) {
      fStack_fc = *(float *)(lVar4 + 0x48);
      local_100 = *(float *)(lVar4 + 0x44);
      fStackX_c = fStack_fc;
      if (fVar17 <= fStack_fc) {
        fStackX_c = fVar17;
      }
      local_res8 = local_100;
      if (fVar8 <= local_100) {
        local_res8 = fVar8;
      }
      lVar4 = lVar4 + 0x5c;
      if (local_100 <= fVar15) {
        local_100 = fVar15;
      }
      if (fStack_fc <= fVar16) {
        fStack_fc = fVar16;
      }
      local_118 = CONCAT44(fStackX_c,local_res8);
      local_110 = CONCAT44(fStack_fc,local_100);
      fVar15 = local_100;
      fVar16 = fStack_fc;
      fVar17 = fStackX_c;
      fVar8 = local_res8;
    }
    *(undefined4 *)(lVar1 + 0x10) = 0;
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined4 *)(lVar1 + 0x88) = 0;
    *(undefined4 *)(lVar1 + 0x60) = 0;
    *(undefined2 *)(lVar1 + 0xc0) = 0;
    if (*(longlong *)(lVar1 + 0xb8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar1 + 0xb8) = 0;
    struct_array_destroy(*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    fVar16 = fVar16 - fVar17;
    *(undefined4 *)(lVar1 + 200) = 0;
    fVar15 = fVar15 - fVar8;
    fVar14 = 0.0;
    *(undefined2 *)(param_1 + 0x30) = 0x101;
    fVar10 = param_2[1];
    fVar17 = fVar17 + fVar16;
    local_118 = CONCAT44(fVar17,(undefined4)local_118);
    local_110 = CONCAT44(fVar16,fVar15);
    if (fVar10 < param_3[1]) {
      fVar12 = fVar11 * param_6;
      fVar7 = param_3[1];
      do {
        local_res8 = -NAN;
        fVar9 = fVar7 - fVar12;
        if (fVar10 <= fVar9) {
          local_d0 = 0;
          local_cc = 0x7f7fffff;
          local_f0 = fVar11 * fVar13;
          local_ec = fVar12;
          local_d8 = *param_2;
          local_d4 = fVar9;
          mesh_section_build_quad_5arg(param_1,&local_d8,&local_f0,&local_118,&local_110,&local_res8);
          fVar10 = param_2[1];
        }
        else {
          local_f4 = fVar7 - fVar10;
          local_e0 = 0;
          local_dc = 0x7f7fffff;
          fVar14 = (local_f4 / fVar12) * fVar16;
          local_100 = fVar15;
          fStack_fc = fVar14;
          local_f8 = fVar11 * fVar13;
          local_e8 = *param_2;
          local_e4 = fVar10;
          mesh_section_build_quad_5arg(param_1,&local_e8,&local_f8,&local_118,&local_100,&local_res8);
          fVar10 = param_2[1];
          fVar9 = fVar10;
        }
        fVar7 = fVar9;
      } while (fVar10 < fVar9);
    }
    fVar13 = *param_4;
    if (0.0 < fVar13) {
      fVar11 = DAT_180b26e1c / (fVar11 * param_6);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      local_f8 = fVar15 + fVar8;
      fVar16 = fVar17 - fVar16;
      local_100 = (DAT_180b26e1c - fVar13 * fVar11) * fVar15 + fVar8;
      local_f4 = fVar16;
      local_f0 = local_f8;
      local_ec = fVar17;
      local_e4 = fVar10;
      local_d4 = fVar10;
      if (*param_5 == 0) {
        local_d8 = *param_2;
        local_e8 = local_d8 + fVar13;
        local_110 = CONCAT44(fVar10 - fVar13,local_d8);
        fStack_fc = fVar17;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        fVar13 = *param_4;
        fVar10 = *param_2;
        local_e4 = param_3[1];
        local_d4 = local_e4 + fVar13;
        local_e8 = fVar10 + fVar13;
        local_ec = fVar17;
        local_d8 = fVar10;
      }
      else {
        local_e8 = *param_3;
        local_d8 = local_e8 - fVar13;
        local_110 = CONCAT44(fVar10 - fVar13,local_e8);
        fStack_fc = fVar16;
        mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                      &local_res8);
        local_e8 = *param_3;
        fVar13 = *param_4;
        local_e4 = param_3[1];
        local_d4 = local_e4 + fVar13;
        fVar10 = local_e8 - fVar13;
        local_ec = fVar16;
        local_d8 = local_e8;
      }
      local_100 = fVar14 + fVar8;
      local_f0 = fVar11 * fVar13 * fVar15 + local_100;
      local_110 = CONCAT44(local_e4,fVar10);
      local_res8 = -NAN;
      local_d0 = 0;
      local_cc = 0x7f7fffff;
      local_e0 = 0;
      local_dc = 0x7f7fffff;
      local_108 = 0;
      local_104 = 0x7f7fffff;
      fStack_fc = fVar17;
      local_f8 = local_100;
      local_f4 = fVar16;
      mesh_section_build_triangle_7arg(param_1,&local_110,&local_e8,&local_d8,&local_100,&local_f8,&local_f0,
                    &local_res8);
    }
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined1 *)(param_1 + 0x32) = 1;
  }
  return;
}




// Function: mesh_generate_uv_grid
// Purpose: generates a quad-strip UV grid (`vector_grow_*` + `mesh_section_add_position`/`mesh_section_add_face_5arg`/`mesh_section_add_face_3arg`).
// Description: generates a quad-strip UV grid (`vector_grow_*` + `mesh_section_add_position`/`mesh_section_add_face_5arg`/`mesh_section_add_face_3arg`).
/* mesh_generate_uv_grid @ 0x18026f8f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_generate_uv_grid(longlong param_1,float *param_2,int *param_3,float *param_4,int param_5)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float local_res8;
  float local_resc;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  
  mesh_vector_clear();
  iVar5 = (*param_3 + 1) * (param_3[1] + 1);
  mesh_vertex_post_process(param_1,iVar5);
  lVar1 = *(longlong *)(param_1 + 8);
  iVar8 = 8;
  if ((*(int *)(lVar1 + 100) < iVar5) && (iVar4 = *(int *)(lVar1 + 100), iVar4 < iVar5)) {
    if (iVar5 == 0) {
      if (iVar4 < 2) {
        *(undefined4 *)(lVar1 + 100) = 8;
      }
      else {
        *(int *)(lVar1 + 100) = (iVar4 >> 1) + iVar4;
      }
    }
    else {
      *(int *)(lVar1 + 100) = iVar5;
    }
    vector_grow_0x5c();
  }
  lVar1 = *(longlong *)(param_1 + 8);
  iVar5 = *param_3 * param_3[1] * 2;
  if ((*(int *)(lVar1 + 0x8c) < iVar5) && (iVar4 = *(int *)(lVar1 + 0x8c), iVar4 < iVar5)) {
    if (iVar5 == 0) {
      if (1 < iVar4) {
        iVar8 = (iVar4 >> 1) + iVar4;
      }
      *(int *)(lVar1 + 0x8c) = iVar8;
    }
    else {
      *(int *)(lVar1 + 0x8c) = iVar5;
    }
    vector_grow_0xc();
  }
  iVar5 = param_3[1];
  iVar8 = 0;
  if (0 < iVar5 + 1) {
    iVar4 = *param_3 + 1;
    do {
      iVar6 = 0;
      if (0 < iVar4) {
        local_70 = 0;
        local_6c = 0x7f7fffff;
        local_68 = _DAT_180b28730;
        uStack_60 = _UNK_180b28738;
        do {
          fVar11 = (float)iVar6 * *param_4 + *param_2;
          fVar12 = (float)iVar8 * param_4[1] + param_2[1];
          local_78 = fVar11;
          local_74 = fVar12;
          uVar3 = mesh_section_add_position(param_1,&local_78);
          param_5 = 0xffffffff;
          local_res8 = fVar11 / ((float)*param_3 * *param_4);
          local_resc = fVar12 / ((float)param_3[1] * param_4[1]);
          mesh_section_add_face_5arg(param_1,uVar3,&local_res8,&param_5,&local_68);
          iVar6 = iVar6 + 1;
          iVar4 = *param_3 + 1;
        } while (iVar6 < iVar4);
        iVar5 = param_3[1];
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5 + 1);
  }
  iVar8 = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x88) = 0;
  iVar5 = *param_3;
  if (0 < iVar5) {
    iVar4 = param_3[1];
    do {
      param_5 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = param_5 + 1;
          iVar7 = *param_3 + 1;
          iVar9 = iVar7 * param_5 + iVar8;
          iVar4 = iVar5 * iVar7 + iVar8;
          uVar10 = param_5 + iVar8 & 1;
          iVar6 = param_5;
          if (uVar10 == 0) {
            iVar6 = iVar5;
          }
          mesh_section_add_face_3arg(param_1,iVar4,iVar9,iVar6 * iVar7 + 1 + iVar8);
          iVar6 = iVar5;
          if (uVar10 == 0) {
            iVar6 = param_5;
          }
          iVar2 = iVar9 + 1;
          if (uVar10 == 0) {
            iVar2 = iVar9;
            iVar4 = iVar4 + 1;
          }
          mesh_section_add_face_3arg(param_1,iVar4,iVar2,iVar6 * iVar7 + 1 + iVar8);
          iVar4 = param_3[1];
          param_5 = iVar5;
        } while (iVar5 < iVar4);
        iVar5 = *param_3;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  *(undefined2 *)(param_1 + 0x30) = 0x101;
  *(undefined1 *)(param_1 + 0x32) = 1;
  return;
}




// Function: rgl_box3d_compare
// Purpose: 1-byte box comparator used in `physx_aabb_node_insertion_sort` (insertion sort) 鈥?returns `1` when `a 鈮?b`.
// Description: 1-byte box comparator used in `physx_aabb_node_insertion_sort` (insertion sort) 鈥?returns `1` when `a 鈮?b`.
/* rgl_box3d_compare @ 0x18026fbe0 */

ulonglong rgl_box3d_compare(uint *param_1,int *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *param_1;
  uVar2 = (ulonglong)uVar1;
  if ((*param_2 <= (int)uVar1) &&
     ((*param_2 < (int)uVar1 || (uVar2 = (ulonglong)(uint)param_2[1], param_2[1] <= (int)param_1[1])
      ))) {
    return uVar2 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(uVar2 >> 8),1);
}




// Function: mesh_face_edge_sort_compare
// Purpose: `FUN_1800f7e50`-based comparator; the full edge-sorter body.
// Description: `FUN_1800f7e50`-based comparator; the full edge-sorter body.
/* mesh_face_edge_sort_compare @ 0x18026fc00 */

longlong mesh_face_edge_sort_compare(longlong param_1,longlong param_2,longlong param_3,float *param_4,
                      float param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  longlong lVar13;
  ulonglong uVar14;
  float *pfVar15;
  ulonglong uVar16;
  int iVar17;
  longlong lVar18;
  float *pfVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar27;
  longlong lVar28;
  undefined1 uVar29;
  int *piVar30;
  ulonglong uVar31;
  size_t sVar32;
  char *pcVar33;
  ulonglong uVar34;
  int *piVar35;
  bool bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint local_228;
  uint local_224;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  int *local_200;
  longlong local_1f8;
  longlong local_1f0;
  int *local_1e8;
  int *piStack_1e0;
  int *local_1d8;
  undefined4 local_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  int *local_1b8;
  longlong lStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  int *local_198;
  longlong local_190;
  undefined8 local_188;
  longlong lStack_180;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float *local_148;
  longlong lStack_140;
  undefined8 local_138;
  undefined4 local_130;
  int local_128;
  int local_124;
  int local_120;
  longlong *local_118;
  char *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  longlong local_f0;
  undefined4 local_e8;
  longlong local_e0;
  longlong local_d8;
  undefined4 local_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  undefined1 local_98 [88];
  int *piVar26;
  
  local_c0 = 0xfffffffffffffffe;
  local_1c8 = 0;
  local_1e8 = (int *)0x0;
  piStack_1e0 = (int *)0x0;
  local_1d8 = (int *)0x0;
  local_1d0 = 3;
  FUN_1800f7e50(&local_1e8,(longlong)(*(int *)(*(longlong *)(param_1 + 8) + 0x88) * 3));
  local_228 = 0;
  lVar13 = *(longlong *)(param_1 + 8);
  piVar11 = local_1e8;
  if (0 < *(int *)(lVar13 + 0x88)) {
    local_200 = (int *)0x0;
    piVar22 = local_1d8;
    do {
      piVar10 = piStack_1e0;
      piVar30 = (int *)0x0;
      lVar25 = *(longlong *)(lVar13 + 0x90);
      lVar13 = *(longlong *)(lVar13 + 0x68);
      iVar17 = *(int *)((longlong)*(int *)((longlong)local_200 + lVar25) * 0x5c + lVar13);
      iVar24 = *(int *)((longlong)*(int *)((longlong)local_200 + 4 + lVar25) * 0x5c + lVar13);
      iVar4 = *(int *)((longlong)*(int *)((longlong)local_200 + 8 + lVar25) * 0x5c + lVar13);
      iVar5 = iVar24;
      if (iVar24 < iVar17) {
        iVar5 = iVar17;
      }
      iVar9 = iVar24;
      if (iVar17 < iVar24) {
        iVar9 = iVar17;
      }
      local_210 = CONCAT44(iVar5,iVar9);
      local_128 = iVar17;
      local_124 = iVar24;
      local_120 = iVar4;
      if (piStack_1e0 < piVar22) {
        *(longlong *)piStack_1e0 = local_210;
        piVar30 = piVar11;
        uVar29 = (undefined1)local_1d0;
        piVar21 = piStack_1e0;
      }
      else {
        sVar32 = (longlong)piStack_1e0 - (longlong)piVar11;
        lVar13 = (longlong)sVar32 >> 3;
        if (lVar13 == 0) {
          local_1f8 = 1;
LAB_18026fd75:
          piVar30 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,local_1f8 * 8,(undefined1)local_1d0);
        }
        else {
          local_1f8 = lVar13 * 2;
          if (local_1f8 != 0) goto LAB_18026fd75;
        }
        piVar21 = piVar30;
        if (piVar11 != piVar10) {
          pvVar12 = memmove(piVar30,piVar11,sVar32);
          piVar21 = (int *)((longlong)pvVar12 + lVar13 * 8);
        }
        *(longlong *)piVar21 = local_210;
        if (piVar11 != (int *)0x0) {
          FUN_18074b280(piVar11);
        }
        piVar22 = piVar30 + local_1f8 * 2;
        uVar29 = (undefined1)local_1d0;
        local_1e8 = piVar30;
        local_1d8 = piVar22;
      }
      piVar11 = piVar21 + 2;
      piVar10 = (int *)0x0;
      iVar5 = iVar4;
      if (iVar4 < iVar24) {
        iVar5 = iVar24;
      }
      iVar9 = iVar4;
      if (iVar24 < iVar4) {
        iVar9 = iVar24;
      }
      local_218 = CONCAT44(iVar5,iVar9);
      if (piVar11 < piVar22) {
        piVar21 = piVar21 + 4;
        *(undefined8 *)piVar11 = local_218;
        piVar10 = piVar30;
      }
      else {
        lVar13 = (longlong)piVar11 - (longlong)piVar30 >> 3;
        piStack_1e0 = piVar11;
        if (lVar13 == 0) {
          lVar25 = 1;
LAB_18026fe4d:
          piVar10 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,uVar29);
        }
        else {
          lVar25 = lVar13 * 2;
          if (lVar25 != 0) goto LAB_18026fe4d;
        }
        piVar21 = piVar10;
        if (piVar30 != piVar11) {
          pvVar12 = memmove(piVar10,piVar30,(longlong)piVar11 - (longlong)piVar30);
          piVar21 = (int *)((longlong)pvVar12 + lVar13 * 8);
        }
        *(undefined8 *)piVar21 = local_218;
        piVar21 = piVar21 + 2;
        if (piVar30 != (int *)0x0) {
          FUN_18074b280(piVar30);
        }
        piVar22 = piVar10 + lVar25 * 2;
        local_1e8 = piVar10;
        local_1d8 = piVar22;
      }
      iVar24 = iVar17;
      if (iVar17 < iVar4) {
        iVar24 = iVar4;
      }
      if (iVar4 < iVar17) {
        iVar17 = iVar4;
      }
      local_220 = CONCAT44(iVar24,iVar17);
      if (piVar21 < piVar22) {
        *(longlong *)piVar21 = local_220;
        piVar11 = piVar10;
      }
      else {
        sVar32 = (longlong)piVar21 - (longlong)piVar10;
        lVar13 = (longlong)sVar32 >> 3;
        piStack_1e0 = piVar21;
        if (lVar13 == 0) {
          lVar25 = 1;
LAB_18026ff10:
          piVar11 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,(undefined1)local_1d0);
        }
        else {
          lVar25 = lVar13 * 2;
          if (lVar25 != 0) goto LAB_18026ff10;
          piVar11 = (int *)0x0;
        }
        bVar36 = piVar10 != piVar21;
        piVar21 = piVar11;
        if (bVar36) {
          pvVar12 = memmove(piVar11,piVar10,sVar32);
          piVar21 = (int *)((longlong)pvVar12 + lVar13 * 8);
        }
        *(longlong *)piVar21 = local_220;
        if (piVar10 != (int *)0x0) {
          FUN_18074b280(piVar10);
        }
        piVar22 = piVar11 + lVar25 * 2;
        local_1e8 = piVar11;
        local_1d8 = piVar22;
      }
      piStack_1e0 = piVar21 + 2;
      local_228 = local_228 + 1;
      local_200 = (int *)((longlong)local_200 + 0xc);
      lVar13 = *(longlong *)(param_1 + 8);
    } while ((int)local_228 < *(int *)(lVar13 + 0x88));
  }
  piVar22 = piStack_1e0;
  if (piVar11 != piStack_1e0) {
    iVar17 = 0;
    lVar25 = (longlong)piStack_1e0 - (longlong)piVar11 >> 3;
    for (lVar13 = lVar25; lVar13 != 0; lVar13 = lVar13 >> 1) {
      iVar17 = iVar17 + 1;
    }
    physx_aabb_node_recursive_compare(piVar11,piStack_1e0,(longlong)(iVar17 + -1) * 2);
    if (lVar25 < 0x1d) {
      physx_aabb_node_insertion_sort(piVar11,piVar22);
    }
    else {
      piVar10 = piVar11 + 0x38;
      physx_aabb_node_insertion_sort(piVar11,piVar10);
      if (piVar10 != piVar22) {
        piVar30 = piVar11 + 0x36;
        do {
          local_1c0 = *(undefined8 *)piVar10;
          cVar8 = rgl_box3d_compare(&local_1c0,piVar30);
          piVar21 = piVar10;
          if (cVar8 != '\0') {
            do {
              *(undefined8 *)piVar21 =
                   *(undefined8 *)((longlong)piVar21 + ((longlong)piVar30 - (longlong)piVar10));
              piVar21 = piVar21 + -2;
              cVar8 = rgl_box3d_compare(&local_1c0,
                                    (longlong)piVar21 + ((longlong)piVar30 - (longlong)piVar10));
            } while (cVar8 != '\0');
          }
          *(undefined8 *)piVar21 = local_1c0;
          piVar10 = piVar10 + 2;
          piVar30 = piVar30 + 2;
        } while (piVar10 != piVar22);
      }
    }
  }
  local_110 = (char *)0x0;
  uStack_108 = 0;
  uVar16 = 0;
  local_100 = 0;
  local_f8 = 3;
  vector_resize_zero(&local_110,(longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x10));
  pcVar33 = local_110;
  uVar14 = uVar16;
  if (0 < *(int *)(*(longlong *)(param_1 + 8) + 0x10)) {
    do {
      *pcVar33 = '\0';
      uVar20 = (int)uVar14 + 1;
      pcVar33 = pcVar33 + 1;
      uVar14 = (ulonglong)uVar20;
    } while ((int)uVar20 < *(int *)(*(longlong *)(param_1 + 8) + 0x10));
  }
  lVar13 = (longlong)piVar22 - (longlong)piVar11 >> 3;
  uVar14 = uVar16;
  if (lVar13 != 1) {
    do {
      iVar17 = (int)uVar14;
      if ((*piVar11 == piVar11[2]) && (piVar11[1] == piVar11[3])) {
        iVar17 = iVar17 + 1;
        piVar11 = piVar11 + 2;
      }
      else {
        local_110[*piVar11] = '\x01';
        local_110[piVar11[1]] = '\x01';
      }
      uVar14 = (ulonglong)(iVar17 + 1U);
      piVar11 = piVar11 + 2;
    } while ((ulonglong)(longlong)(int)(iVar17 + 1U) < lVar13 - 1U);
  }
  local_1b8 = (int *)0x0;
  lStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 3;
  vector_resize_4byte(&local_1b8,(longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x10));
  uVar14 = lStack_1b0 - (longlong)local_1b8 >> 2;
  if (uVar14 != 0) {
    piVar11 = local_1b8;
    for (lVar13 = (longlong)(int)uVar14; lVar13 != 0; lVar13 = lVar13 + -1) {
      *piVar11 = -1;
      piVar11 = piVar11 + 1;
    }
  }
  local_148 = (float *)0x0;
  lStack_140 = 0;
  local_138 = 0;
  local_130 = 3;
  vector_resize_4byte();
  lVar13 = lStack_140 - (longlong)local_148 >> 2;
  if (lVar13 != 0) {
    pfVar19 = local_148;
    for (lVar13 = (longlong)(int)lVar13; lVar13 != 0; lVar13 = lVar13 + -1) {
      *pfVar19 = 3.4028235e+38;
      pfVar19 = pfVar19 + 1;
    }
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  local_1c8 = 1;
  local_d0 = 0;
  local_d8 = param_3;
  iVar17 = _Thrd_id();
  while( true ) {
    LOCK();
    cVar8 = *(char *)(param_3 + 0xec);
    bVar36 = cVar8 == '\0';
    if (bVar36) {
      *(char *)(param_3 + 0xec) = '\x01';
      cVar8 = '\0';
    }
    UNLOCK();
    if (bVar36) break;
    if (*(int *)(param_3 + 0xf0) == iVar17) goto LAB_18027021b;
    Sleep(0);
  }
  cVar8 = '\0';
LAB_18027021b:
  LOCK();
  *(int *)(param_3 + 0xe8) = *(int *)(param_3 + 0xe8) + 1;
  UNLOCK();
  mesh_generate_edit_data_from_buffers(param_3);
  if (cVar8 == '\0') {
    LOCK();
    *(undefined1 *)(param_3 + 0xec) = 0;
    UNLOCK();
  }
  lVar13 = *(longlong *)(param_3 + 0x210);
  lVar25 = lVar13;
  local_c8 = lVar13;
  cVar8 = aabb_intersects_ray(param_4);
  fVar41 = DAT_180b27598;
  if ((((cVar8 == '\0') || (DAT_180b26924 <= (float)((uint)param_4[0xc] & DAT_180b28950))) ||
      (DAT_180b26924 <= (float)((uint)param_4[0xd] & DAT_180b28950))) ||
     (bVar36 = true, DAT_180b26924 <= (float)((uint)param_4[0xe] & DAT_180b28950))) {
    bVar36 = false;
  }
  local_228 = 0;
  lVar27 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar27 + 0x10)) {
    pfVar19 = local_148;
    lVar18 = lVar27;
    uVar31 = uVar16;
    pcVar33 = local_110;
    uVar34 = uVar16;
    do {
      uVar20 = (uint)uVar34;
      if ((*pcVar33 != '\0') && (iVar17 = 0, 0 < *(int *)(lVar25 + 0x10))) {
        lVar28 = 0;
        do {
          if (bVar36) {
            puVar1 = (undefined8 *)(*(longlong *)(lVar27 + 0x18) + uVar31);
            local_b8 = *puVar1;
            uStack_b0 = puVar1[1];
            pfVar15 = (float *)&local_b8;
            lVar18 = lVar27;
          }
          else {
            lVar25 = *(longlong *)(lVar18 + 0x18);
            fVar38 = *(float *)(uVar31 + 4 + lVar25);
            fVar39 = *(float *)(uVar31 + lVar25);
            fVar40 = *(float *)(uVar31 + 8 + lVar25);
            local_178 = fVar38 * param_4[4] + fVar39 * *param_4 + fVar40 * param_4[8] + param_4[0xc]
            ;
            local_174 = fVar39 * param_4[1] + fVar38 * param_4[5] + fVar40 * param_4[9] +
                        param_4[0xd];
            local_170 = fVar39 * param_4[2] + fVar38 * param_4[6] + fVar40 * param_4[10] +
                        param_4[0xe];
            local_16c = 0x7f7fffff;
            pfVar15 = &local_178;
          }
          lVar25 = *(longlong *)(lVar13 + 0x18);
          fVar39 = pfVar15[2] - *(float *)(lVar28 + 8 + lVar25);
          fVar38 = pfVar15[1] - *(float *)(lVar28 + 4 + lVar25);
          fVar40 = *pfVar15 - *(float *)(lVar28 + lVar25);
          fVar38 = fVar40 * fVar40 + fVar38 * fVar38 + fVar39 * fVar39;
          if (fVar38 < param_5) {
            if (*pfVar19 == fVar41) {
              uVar16 = (ulonglong)((int)uVar16 + 1);
            }
            if (fVar38 < *pfVar19) {
              *pfVar19 = fVar38;
              *(int *)(((longlong)local_1b8 - (longlong)local_148) + (longlong)pfVar19) = iVar17;
              lVar18 = *(longlong *)(param_1 + 8);
              lVar27 = lVar18;
            }
          }
          iVar17 = iVar17 + 1;
          lVar28 = lVar28 + 0x10;
          lVar25 = lVar13;
          uVar20 = local_228;
        } while (iVar17 < *(int *)(lVar13 + 0x10));
      }
      local_228 = uVar20 + 1;
      uVar34 = (ulonglong)local_228;
      pcVar33 = pcVar33 + 1;
      uVar31 = uVar31 + 0x10;
      pfVar19 = pfVar19 + 1;
    } while ((int)local_228 < *(int *)(lVar18 + 0x10));
    if (0 < (int)uVar16) {
      uVar16 = 0;
      local_224 = 0;
      if (uVar14 != 0) {
        local_1f0 = 0;
        local_220 = 0;
        local_210 = 0;
        piVar11 = local_1b8;
        piVar22 = local_1b8;
        uVar31 = uVar16;
        do {
          uVar20 = (uint)uVar31;
          if (*piVar22 != -1) {
            int_keyed_map_emplace(param_2,local_98,piVar11 + uVar16);
            piVar10 = (int *)0x0;
            local_200 = (int *)0x0;
            piVar30 = (int *)0xffffffff;
            iVar17 = -1;
            piVar11 = local_1b8;
            if (0 < *(int *)(lVar13 + 0x60)) {
              lVar25 = (longlong)*piVar22;
              piVar21 = *(int **)(lVar13 + 0x68);
              pfVar19 = (float *)(piVar21 + 2);
              piVar26 = piVar10;
              piVar35 = piVar10;
              do {
                iVar24 = iVar17;
                piVar6 = local_200;
                if ((*piVar21 == *piVar22) &&
                   (piVar10 = piVar21, iVar24 = (int)piVar26, piVar6 = piVar21,
                   (*pfVar19 * pfVar19[5] - pfVar19[1] * pfVar19[4]) * pfVar19[7] +
                   (pfVar19[3] * pfVar19[1] - pfVar19[-1] * pfVar19[5]) * pfVar19[8] +
                   (pfVar19[-1] * pfVar19[4] - *pfVar19 * pfVar19[3]) * pfVar19[9] < 0.0)) {
                  piVar10 = local_200;
                  piVar30 = piVar26;
                  piVar35 = piVar21;
                  iVar24 = iVar17;
                  piVar6 = local_200;
                }
                local_200 = piVar6;
                iVar17 = iVar24;
                uVar23 = (int)piVar26 + 1;
                piVar26 = (int *)(ulonglong)uVar23;
                piVar21 = piVar21 + 0x17;
                pfVar19 = pfVar19 + 0x17;
              } while ((int)uVar23 < *(int *)(lVar13 + 0x60));
              local_198 = piVar35;
              if ((piVar35 != (int *)0x0) || (piVar10 != (int *)0x0)) {
                plVar2 = (longlong *)(*(longlong *)(lVar13 + 0x18) + lVar25 * 0x10);
                lVar27 = *plVar2;
                lStack_180 = plVar2[1];
                if (bVar36) {
                  local_a8 = lVar27;
                  lStack_a0 = lStack_180;
                  pfVar19 = (float *)&local_a8;
                }
                else {
                  fVar41 = (float)lStack_180 - param_4[0xe];
                  local_188._4_4_ = (float)((ulonglong)lVar27 >> 0x20);
                  local_188._4_4_ = local_188._4_4_ - param_4[0xd];
                  local_188._0_4_ = (float)lVar27;
                  local_188._0_4_ = (float)local_188 - param_4[0xc];
                  local_168 = local_188._4_4_ * param_4[1] + (float)local_188 * *param_4 +
                              fVar41 * param_4[2];
                  local_164 = (float)local_188 * param_4[4] + local_188._4_4_ * param_4[5] +
                              fVar41 * param_4[6];
                  local_160 = (float)local_188 * param_4[8] + local_188._4_4_ * param_4[9] +
                              fVar41 * param_4[10];
                  local_15c = 0x7f7fffff;
                  pfVar19 = &local_168;
                }
                lVar18 = *(longlong *)(pfVar19 + 2);
                plVar2 = (longlong *)(local_1f0 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x18));
                *plVar2 = *(longlong *)pfVar19;
                plVar2[1] = lVar18;
                lVar18 = *(longlong *)(lVar13 + 0xd0);
                *(undefined4 *)(local_210 + *(longlong *)(*(longlong *)(param_1 + 8) + 0xd0)) =
                     *(undefined4 *)(lVar18 + lVar25 * 0x14);
                *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x10 + local_220)
                     = *(undefined1 *)(lVar18 + 0x10 + lVar25 * 0x14);
                lVar18 = *(longlong *)(lVar13 + 0xd0);
                *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 4 + local_210) =
                     *(undefined4 *)(lVar18 + 4 + lVar25 * 0x14);
                *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x11 + local_220)
                     = *(undefined1 *)(lVar18 + 0x11 + lVar25 * 0x14);
                lVar18 = *(longlong *)(lVar13 + 0xd0);
                *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 8 + local_210) =
                     *(undefined4 *)(lVar18 + 8 + lVar25 * 0x14);
                *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x12 + local_220)
                     = *(undefined1 *)(lVar18 + 0x12 + lVar25 * 0x14);
                lVar18 = *(longlong *)(lVar13 + 0xd0);
                *(undefined4 *)(local_210 + 0xc + *(longlong *)(*(longlong *)(param_1 + 8) + 0xd0))
                     = *(undefined4 *)(lVar18 + 0xc + lVar25 * 0x14);
                *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) + 0x13 + local_220)
                     = *(undefined1 *)(lVar18 + 0x13 + lVar25 * 0x14);
                iVar24 = 0;
                lVar25 = *(longlong *)(param_1 + 8);
                if (*(short *)(lVar25 + 0xc0) != 0) {
                  lVar18 = 0;
                  do {
                    fVar41 = pfVar19[1];
                    fVar38 = pfVar19[2];
                    fVar39 = pfVar19[3];
                    pfVar15 = (float *)(*(longlong *)
                                         (lVar18 + 8 +
                                         *(longlong *)(*(longlong *)(param_1 + 8) + 0xb0)) +
                                       local_1f0);
                    *pfVar15 = *pfVar19;
                    pfVar15[1] = fVar41;
                    pfVar15[2] = fVar38;
                    pfVar15[3] = fVar39;
                    iVar24 = iVar24 + 1;
                    lVar18 = lVar18 + 0x50;
                    lVar25 = *(longlong *)(param_1 + 8);
                  } while (iVar24 < (int)(uint)*(ushort *)(lVar25 + 0xc0));
                }
                uVar16 = 0;
                local_228 = 0;
                uVar20 = local_224;
                local_188 = lVar27;
                if (0 < *(int *)(lVar25 + 0x60)) {
                  lVar27 = (longlong)(int)piVar30;
                  local_188 = (longlong)iVar17;
                  uVar31 = uVar16;
                  local_190 = lVar27;
                  do {
                    uVar23 = (uint)uVar16;
                    lVar25 = *(longlong *)(lVar25 + 0x68);
                    if (*(uint *)(uVar31 + lVar25) == local_224) {
                      fVar41 = *(float *)(uVar31 + 4 + lVar25);
                      fVar38 = *(float *)(uVar31 + 0x14 + lVar25);
                      fVar39 = *(float *)(uVar31 + 0xc + lVar25);
                      fVar40 = *(float *)(uVar31 + 0x1c + lVar25);
                      piVar11 = piVar35;
                      lVar18 = lVar27;
                      if ((local_200 != (int *)0x0) &&
                         ((0.0 <= (fVar40 * *(float *)(uVar31 + 8 + lVar25) -
                                  fVar39 * *(float *)(uVar31 + 0x18 + lVar25)) *
                                  *(float *)(uVar31 + 0x24 + lVar25) +
                                  (fVar39 * fVar38 - fVar40 * fVar41) *
                                  *(float *)(uVar31 + 0x28 + lVar25) +
                                  (fVar41 * *(float *)(uVar31 + 0x18 + lVar25) -
                                  fVar38 * *(float *)(uVar31 + 8 + lVar25)) *
                                  *(float *)(uVar31 + 0x2c + lVar25) || (piVar35 == (int *)0x0)))) {
                        piVar11 = local_200;
                        lVar18 = local_188;
                      }
                      if (bVar36) {
                        iVar17 = piVar11[1];
                        iVar24 = piVar11[2];
                        iVar4 = piVar11[3];
                        iVar5 = piVar11[4];
                        piVar10 = (int *)(uVar31 + 0x34 + lVar25);
                        *piVar10 = iVar17;
                        piVar10[1] = iVar24;
                        piVar10[2] = iVar4;
                        piVar10[3] = iVar5;
                        piVar10 = (int *)(uVar31 + 4 + lVar25);
                        *piVar10 = iVar17;
                        piVar10[1] = iVar24;
                        piVar10[2] = iVar4;
                        piVar10[3] = iVar5;
                      }
                      else {
                        fVar41 = (float)piVar11[2];
                        fVar38 = (float)piVar11[1];
                        fVar39 = (float)piVar11[3];
                        fStack_150 = fVar38 * param_4[8] + fVar41 * param_4[9] +
                                     fVar39 * param_4[10];
                        fStack_154 = fVar38 * param_4[4] + fVar41 * param_4[5] + fVar39 * param_4[6]
                        ;
                        local_158 = fVar41 * param_4[1] + fVar38 * *param_4 + fVar39 * param_4[2];
                        uStack_14c = 0x7f7fffff;
                        pfVar19 = (float *)(uVar31 + 0x34 + lVar25);
                        *pfVar19 = local_158;
                        pfVar19[1] = fStack_154;
                        pfVar19[2] = fStack_150;
                        pfVar19[3] = 3.4028235e+38;
                        pfVar19 = (float *)(uVar31 + 4 + lVar25);
                        *pfVar19 = local_158;
                        pfVar19[1] = fStack_154;
                        pfVar19[2] = fStack_150;
                        pfVar19[3] = 3.4028235e+38;
                      }
                      *(undefined4 *)(uVar31 + 0x58 + lVar25) = 0xbaddad;
                      piVar11[0x16] = 0xbaddad;
                      lVar28 = param_3;
                      if (*(longlong *)(param_3 + 0x1b0) != 0) {
                        lVar28 = find_last_in_chain();
                        uVar23 = local_228;
                      }
                      lVar27 = local_190;
                      if (0 < *(int *)(lVar28 + 0x204)) {
                        uVar7 = 0;
                        lVar27 = find_ancestor_with_component(param_3);
                        local_e8 = uVar7;
                        local_f0 = lVar27;
                        iVar17 = _Thrd_id();
                        while( true ) {
                          LOCK();
                          cVar8 = *(char *)(lVar27 + 0xec);
                          bVar37 = cVar8 == '\0';
                          if (bVar37) {
                            *(char *)(lVar27 + 0xec) = '\x01';
                            cVar8 = '\0';
                          }
                          UNLOCK();
                          if (bVar37) break;
                          if (*(int *)(lVar27 + 0xf0) == iVar17) goto LAB_180270a1a;
                          Sleep(0);
                        }
                        cVar8 = '\0';
LAB_180270a1a:
                        LOCK();
                        *(int *)(lVar27 + 0xe8) = *(int *)(lVar27 + 0xe8) + 1;
                        UNLOCK();
                        mesh_generate_edit_data_from_buffers(lVar27,0);
                        if (cVar8 == '\0') {
                          LOCK();
                          *(undefined1 *)(lVar27 + 0xec) = 0;
                          UNLOCK();
                        }
                        local_e0 = *(longlong *)(lVar27 + 0x210);
                        lVar28 = (longlong)*(int *)(lVar18 * 0x5c + *(longlong *)(local_e0 + 0x68));
                        lVar18 = *(longlong *)(local_e0 + 0xd0);
                        puVar3 = (undefined4 *)
                                 (*(longlong *)(*(longlong *)(param_1 + 8) + 0xd0) +
                                 (longlong)*(int *)(uVar31 + lVar25) * 0x14);
                        *(undefined1 *)(puVar3 + 4) = *(undefined1 *)(lVar18 + 0x10 + lVar28 * 0x14)
                        ;
                        *puVar3 = *(undefined4 *)(lVar18 + lVar28 * 0x14);
                        *(undefined1 *)((longlong)puVar3 + 0x11) =
                             *(undefined1 *)(lVar18 + 0x11 + lVar28 * 0x14);
                        puVar3[1] = *(undefined4 *)(lVar18 + 4 + lVar28 * 0x14);
                        *(undefined1 *)((longlong)puVar3 + 0x12) =
                             *(undefined1 *)(lVar18 + 0x12 + lVar28 * 0x14);
                        puVar3[2] = *(undefined4 *)(lVar18 + 8 + lVar28 * 0x14);
                        *(undefined1 *)((longlong)puVar3 + 0x13) =
                             *(undefined1 *)(lVar18 + 0x13 + lVar28 * 0x14);
                        puVar3[3] = *(undefined4 *)(lVar18 + 0xc + lVar28 * 0x14);
                        normalize_blend_weights_4();
                        while( true ) {
                          LOCK();
                          cVar8 = *(char *)(lVar27 + 0xec);
                          bVar37 = cVar8 == '\0';
                          if (bVar37) {
                            *(char *)(lVar27 + 0xec) = '\x01';
                            cVar8 = '\0';
                          }
                          UNLOCK();
                          if (bVar37) break;
                          iVar17 = _Thrd_id();
                          if ((*(int *)(lVar27 + 0xf0) == iVar17) || (*(int *)(lVar27 + 0xf0) != 0))
                          goto LAB_180270b0f;
                          Sleep(0);
                        }
                        cVar8 = '\0';
LAB_180270b0f:
                        LOCK();
                        piVar11 = (int *)(lVar27 + 0xe8);
                        iVar17 = *piVar11;
                        *piVar11 = *piVar11 + -1;
                        UNLOCK();
                        if (cVar8 == '\0') {
                          if (((((iVar17 == 1) && (*(longlong *)(lVar27 + 0x210) != 0)) &&
                               (mesh_cache_mesh_stats(lVar27), *(char *)(lVar27 + 0xfc) == '\0')) &&
                              (*(char *)(lVar27 + 0xf4) == '\0')) &&
                             (((*(byte *)(lVar27 + 0xfd) & 0x20) == 0 ||
                              ((*(byte *)(lVar27 + 0xfe) & 1) == 0)))) {
                            local_118 = *(longlong **)(lVar27 + 0x210);
                            *(undefined8 *)(lVar27 + 0x210) = 0;
                            if (local_118 != (longlong *)0x0) {
                              (**(code **)(*local_118 + 0x38))();
                            }
                          }
                          LOCK();
                          *(undefined1 *)(lVar27 + 0xec) = 0;
                          UNLOCK();
                        }
                        local_f0 = 0;
                        lVar27 = local_190;
                        piVar35 = local_198;
                        uVar23 = local_228;
                      }
                    }
                    local_228 = uVar23 + 1;
                    uVar16 = (ulonglong)local_228;
                    uVar31 = uVar31 + 0x5c;
                    lVar25 = *(longlong *)(param_1 + 8);
                    piVar11 = local_1b8;
                  } while ((int)local_228 < *(int *)(lVar25 + 0x60));
                }
              }
            }
          }
          local_224 = uVar20 + 1;
          uVar31 = (ulonglong)local_224;
          piVar22 = piVar22 + 1;
          local_210 = local_210 + 0x14;
          local_220 = local_220 + 0x14;
          local_1f0 = local_1f0 + 0x10;
          uVar16 = (ulonglong)(int)local_224;
        } while (uVar16 < uVar14);
      }
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
  }
  pfVar19 = local_148;
  mesh_release_edit_lock(&local_d8);
  if (pfVar19 != (float *)0x0) {
    FUN_18074b280(pfVar19);
  }
  if (local_1b8 != (int *)0x0) {
    FUN_18074b280(local_1b8);
  }
  if (local_110 != (char *)0x0) {
    FUN_18074b280(local_110);
  }
  if (local_1e8 != (int *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




// Function: mesh_vertex_post_process
// Purpose: `vector_grow_16byte` and a no-op post-pass.
// Description: `vector_grow_16byte` and a no-op post-pass.
/* mesh_vertex_post_process @ 0x180270ca0 */

void mesh_vertex_post_process(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar2 + 0x14) < param_2) {
    iVar1 = *(int *)(lVar2 + 0x14);
    iVar3 = 8;
    if (iVar1 < param_2) {
      if (param_2 == 0) {
        if (iVar1 < 2) {
          *(undefined4 *)(lVar2 + 0x14) = 8;
        }
        else {
          *(int *)(lVar2 + 0x14) = (iVar1 >> 1) + iVar1;
        }
      }
      else {
        *(int *)(lVar2 + 0x14) = param_2;
      }
      vector_grow_16byte();
    }
    lVar2 = *(longlong *)(param_1 + 8);
    if ((*(int *)(lVar2 + 0x38) != 0) && (iVar1 = *(int *)(lVar2 + 0x3c), iVar1 < param_2)) {
      if (param_2 == 0) {
        if (1 < iVar1) {
          iVar3 = (iVar1 >> 1) + iVar1;
        }
        *(int *)(lVar2 + 0x3c) = iVar3;
      }
      else {
        *(int *)(lVar2 + 0x3c) = param_2;
      }
      vector_grow_16byte();
    }
  }
  return;
}




// Function: mesh_vertex_post_process_pass
// Purpose: 1-arg pass; `memcpy` + `vector_grow_16byte`.
// Description: 1-arg pass; `memcpy` + `vector_grow_16byte`.
/* mesh_vertex_post_process_pass @ 0x180270d30 */

void mesh_vertex_post_process_pass(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 8);
  iVar1 = *(int *)(lVar2 + 0x10);
  if (*(int *)(lVar2 + 0x38) != iVar1) {
    *(int *)(lVar2 + 0x38) = iVar1;
    *(undefined1 *)(lVar2 + 0x58) = *(undefined1 *)(lVar2 + 0x30);
    if (*(int *)(lVar2 + 0x3c) < *(int *)(lVar2 + 0x14)) {
      *(int *)(lVar2 + 0x3c) = *(int *)(lVar2 + 0x14);
      vector_grow_16byte(lVar2 + 0x38);
      iVar1 = *(int *)(lVar2 + 0x38);
    }
    memcpy(*(void **)(lVar2 + 0x40),*(void **)(lVar2 + 0x18),(longlong)iVar1 << 4);
  }
  return;
}




// Function: mesh_log_invalid_positions
// Purpose: calls `mesh_foreach_invalid_position_callback`, then `log_message_masked` with the `"%d invalid position(s) found for mesh %s..."` literal.
// Description: calls `mesh_foreach_invalid_position_callback`, then `log_message_masked` with the `"%d invalid position(s) found for mesh %s..."` literal.
/* mesh_log_invalid_positions @ 0x180270d90 */

int mesh_log_invalid_positions(longlong *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = mesh_foreach_invalid_position_callback(param_1[1]);
  if ((10 < iVar1) ||
     ((int)(*(int *)(param_1[1] + 0x88) + (*(int *)(param_1[1] + 0x88) >> 0x1f & 3U)) >> 2 < iVar1))
  {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(*param_1 + 0x18) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(*param_1 + 0x18);
    }
    log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                  "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                  ,iVar1,puVar2,*(undefined4 *)(param_1[1] + 0x60));
  }
  *(undefined1 *)(param_1 + 6) = 1;
  return iVar1;
}




// Function: mesh_vertex_set_tangent
// Purpose: writes tangent + recomputed bitangent at the right slot.
// Description: writes tangent + recomputed bitangent at the right slot.
/* mesh_vertex_set_tangent @ 0x180270f20 */

void mesh_vertex_set_tangent(longlong param_1,float *param_2,uint param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  float fVar5;
  
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar5 = (float)(param_3 ^ DAT_180b28980);
  lVar4 = (longlong)
          *(int *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) +
                  ((longlong)param_4 * 3 + (longlong)param_5) * 4) * 0x5c +
          *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  *(float *)(lVar4 + 0x14) = fVar2;
  *(float *)(lVar4 + 0x18) = fVar3;
  *(float *)(lVar4 + 0x1c) = fVar1;
  *(undefined4 *)(lVar4 + 0x20) = 0x7f7fffff;
  *(float *)(lVar4 + 0x24) =
       (fVar1 * *(float *)(lVar4 + 0x38) - fVar3 * *(float *)(lVar4 + 0x3c)) * fVar5;
  *(float *)(lVar4 + 0x28) =
       (fVar2 * *(float *)(lVar4 + 0x3c) - fVar1 * *(float *)(lVar4 + 0x34)) * fVar5;
  *(float *)(lVar4 + 0x2c) =
       (fVar3 * *(float *)(lVar4 + 0x34) - fVar2 * *(float *)(lVar4 + 0x38)) * fVar5;
  *(undefined4 *)(lVar4 + 0x30) = 0x7f7fffff;
  return;
}




// Function: mesh_foreach_invalid_position_callback
// Purpose: constructs a `FUN_180492be0` callback context and calls into the engine validation iterator; returns 0.
// Description: constructs a `FUN_180492be0` callback context and calls into the engine validation iterator; returns 0.
/* mesh_foreach_invalid_position_callback @ 0x180271040 */

undefined8 mesh_foreach_invalid_position_callback(undefined8 param_1)

{
  undefined1 **local_58;
  undefined8 local_50;
  undefined1 *local_48;
  code *local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  undefined1 *local_28;
  code *local_20;
  undefined8 local_18;
  
  local_48 = &LAB_180270e30;
  local_18 = 0;
  local_40 = skeleton_validate_callback;
  local_38 = &LAB_180270e40;
  local_30 = &LAB_180270e90;
  local_28 = &LAB_180270ed0;
  local_20 = mesh_vertex_set_tangent;
  local_58 = &local_48;
  local_50 = param_1;
  FUN_180492be0(&local_58);
  return 0;
}




// Function: mesh_compute_vertex_normals
// Purpose: computes per-vertex normals by averaging adjacent face normals; uses `rsqrtss` for the normalisation.
// Description: computes per-vertex normals by averaging adjacent face normals; uses `rsqrtss` for the normalisation.
/* mesh_compute_vertex_normals @ 0x1802710b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_compute_vertex_normals(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  float *pfVar10;
  ulonglong uVar11;
  float *pfVar12;
  char cVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auVar20 [16];
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 *local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  longlong local_a0 [3];
  undefined4 local_88;
  
  cVar13 = (char)param_3;
  local_a0[0] = 0;
  local_a0[1] = 0;
  uVar11 = 0;
  local_a0[2] = 0;
  local_88 = 3;
  vector_resize_16byte(local_a0,(longlong)*(int *)(*(longlong *)(param_1 + 8) + 0x88),param_3,param_4,
                0xfffffffffffffffe);
  lVar5 = local_a0[0];
  fVar2 = _DAT_180b28510;
  fVar25 = _DAT_180b27fa0;
  lVar8 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar8 + 0x88)) {
    pfVar10 = (float *)(local_a0[0] + 4);
    uVar15 = uVar11;
    uVar16 = uVar11;
    do {
      lVar8 = *(longlong *)(param_1 + 8);
      lVar7 = *(longlong *)(lVar8 + 0x90);
      lVar4 = *(longlong *)(lVar8 + 0x68);
      lVar8 = *(longlong *)(lVar8 + 0x18);
      pfVar12 = (float *)((longlong)*(int *)((longlong)*(int *)(lVar7 + uVar15) * 0x5c + lVar4) *
                          0x10 + lVar8);
      lVar6 = (longlong)*(int *)((longlong)*(int *)(lVar7 + 4 + uVar15) * 0x5c + lVar4);
      fVar31 = *(float *)(lVar8 + lVar6 * 0x10) - *pfVar12;
      fVar29 = *(float *)(lVar8 + 4 + lVar6 * 0x10) - pfVar12[1];
      fVar28 = *(float *)(lVar8 + 8 + lVar6 * 0x10) - pfVar12[2];
      lVar7 = (longlong)*(int *)((longlong)*(int *)(lVar7 + 8 + uVar15) * 0x5c + lVar4);
      fVar27 = *(float *)(lVar8 + lVar7 * 0x10) - *pfVar12;
      fVar26 = *(float *)(lVar8 + 4 + lVar7 * 0x10) - pfVar12[1];
      fVar24 = *(float *)(lVar8 + 8 + lVar7 * 0x10) - pfVar12[2];
      fVar30 = fVar24 * fVar29 - fVar26 * fVar28;
      fVar28 = fVar27 * fVar28 - fVar31 * fVar24;
      fVar27 = fVar31 * fVar26 - fVar27 * fVar29;
      fVar24 = fVar27 * fVar27 + fVar28 * fVar28 + fVar30 * fVar30;
      auVar20 = rsqrtss(ZEXT416((uint)fVar24),ZEXT416((uint)fVar24));
      fVar26 = auVar20._0_4_;
      fVar24 = fVar25 * fVar26 * (fVar2 - fVar24 * fVar26 * fVar26);
      pfVar10[-1] = fVar24 * fVar30;
      *pfVar10 = fVar24 * fVar28;
      pfVar10[1] = fVar27 * fVar24;
      uVar17 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar17;
      uVar15 = uVar15 + 0xc;
      pfVar10 = pfVar10 + 4;
      lVar8 = *(longlong *)(param_1 + 8);
    } while ((int)uVar17 < *(int *)(lVar8 + 0x88));
  }
  uVar15 = uVar11;
  uVar16 = uVar11;
  if (0 < *(int *)(lVar8 + 0x60)) {
    do {
      uVar22 = _UNK_180b2862c;
      uVar21 = _UNK_180b28628;
      uVar19 = _UNK_180b28624;
      if ((param_2 == '\0') || (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x58 + uVar15) != 0xbaddad))
      {
        puVar9 = (undefined4 *)(*(longlong *)(lVar8 + 0x68) + 0x34 + uVar15);
        *puVar9 = _DAT_180b28620;
        puVar9[1] = uVar19;
        puVar9[2] = uVar21;
        puVar9[3] = uVar22;
        lVar8 = *(longlong *)(param_1 + 8);
      }
      uVar17 = (int)uVar16 + 1;
      uVar15 = uVar15 + 0x5c;
      uVar16 = (ulonglong)uVar17;
    } while ((int)uVar17 < *(int *)(lVar8 + 0x60));
  }
  local_c0 = (undefined4 *)0x0;
  lStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 3;
  if (cVar13 == '\0') {
    iVar3 = *(int *)(*(longlong *)(param_1 + 8) + 0x60);
  }
  else {
    iVar3 = *(int *)(*(longlong *)(param_1 + 8) + 0x10);
  }
  vector_resize_16byte(&local_c0,(longlong)iVar3);
  uVar23 = _UNK_180b2862c;
  uVar22 = _UNK_180b28628;
  uVar21 = _UNK_180b28624;
  uVar19 = _DAT_180b28620;
  uVar16 = lStack_b8 - (longlong)local_c0 >> 4;
  puVar9 = local_c0;
  uVar15 = uVar11;
  if (uVar16 != 0) {
    do {
      *puVar9 = uVar19;
      puVar9[1] = uVar21;
      puVar9[2] = uVar22;
      puVar9[3] = uVar23;
      uVar17 = (int)uVar15 + 1;
      puVar9 = puVar9 + 4;
      uVar15 = (ulonglong)uVar17;
    } while ((ulonglong)(longlong)(int)uVar17 < uVar16);
  }
  lVar8 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar8 + 0x88)) {
    pfVar10 = (float *)(lVar5 + 8);
    uVar15 = uVar11;
    uVar14 = uVar11;
    uVar18 = uVar11;
    do {
      uVar17 = *(uint *)(uVar14 + *(longlong *)(lVar8 + 0x90));
      if (cVar13 == '\0') {
        pfVar12 = (float *)(local_c0 + (ulonglong)uVar17 * 4);
        *pfVar12 = *pfVar12 + pfVar10[-2];
        pfVar12[1] = pfVar10[-1] + pfVar12[1];
        pfVar12[2] = pfVar12[2] + *pfVar10;
      }
      else {
        pfVar12 = (float *)(local_c0 +
                           (ulonglong)
                           *(uint *)((longlong)(int)uVar17 * 0x5c + *(longlong *)(lVar8 + 0x68)) * 4
                           );
        *pfVar12 = pfVar10[-2] + *pfVar12;
        pfVar12[1] = pfVar12[1] + pfVar10[-1];
        pfVar12[2] = pfVar12[2] + *pfVar10;
      }
      uVar17 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 4 + uVar14);
      if (cVar13 == '\0') {
        pfVar12 = (float *)(local_c0 + (ulonglong)uVar17 * 4);
        *pfVar12 = *pfVar12 + pfVar10[-2];
        pfVar12[1] = pfVar10[-1] + pfVar12[1];
        pfVar12[2] = pfVar12[2] + *pfVar10;
      }
      else {
        pfVar12 = (float *)(local_c0 +
                           (ulonglong)
                           *(uint *)((longlong)(int)uVar17 * 0x5c +
                                    *(longlong *)(*(longlong *)(param_1 + 8) + 0x68)) * 4);
        *pfVar12 = pfVar10[-2] + *pfVar12;
        pfVar12[1] = pfVar12[1] + pfVar10[-1];
        pfVar12[2] = pfVar12[2] + *pfVar10;
      }
      uVar17 = *(uint *)(uVar18 + 8 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x90));
      if (cVar13 == '\0') {
        pfVar12 = (float *)(local_c0 + (ulonglong)uVar17 * 4);
        *pfVar12 = *pfVar12 + pfVar10[-2];
        fVar25 = pfVar10[-1] + pfVar12[1];
      }
      else {
        pfVar12 = (float *)(local_c0 +
                           (ulonglong)
                           *(uint *)((longlong)(int)uVar17 * 0x5c +
                                    *(longlong *)(*(longlong *)(param_1 + 8) + 0x68)) * 4);
        *pfVar12 = pfVar10[-2] + *pfVar12;
        fVar25 = pfVar12[1] + pfVar10[-1];
      }
      pfVar12[1] = fVar25;
      pfVar12[2] = pfVar12[2] + *pfVar10;
      lVar8 = *(longlong *)(param_1 + 8);
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
      uVar14 = uVar14 + 0xc;
      uVar18 = uVar18 + 0xc;
      pfVar10 = pfVar10 + 4;
    } while ((int)uVar17 < *(int *)(lVar8 + 0x88));
  }
  fVar25 = DAT_180b26854;
  if (uVar16 != 0) {
    pfVar10 = (float *)(local_c0 + 2);
    uVar15 = uVar11;
    do {
      fVar29 = _UNK_180b2873c;
      fVar28 = _UNK_180b28738;
      fVar27 = _UNK_180b28734;
      fVar2 = pfVar10[-1];
      fVar24 = pfVar10[-2];
      fVar26 = *pfVar10;
      fVar30 = fVar24 * fVar24 + fVar2 * fVar2 + fVar26 * fVar26;
      if (fVar30 <= fVar25) {
        pfVar10[-2] = _DAT_180b28730;
        pfVar10[-1] = fVar27;
        *pfVar10 = fVar28;
        pfVar10[1] = fVar29;
      }
      else {
        auVar20 = rsqrtss(ZEXT416((uint)fVar30),ZEXT416((uint)fVar30));
        fVar27 = auVar20._0_4_;
        fVar27 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar30 * fVar27 * fVar27);
        pfVar10[-2] = fVar27 * fVar24;
        pfVar10[-1] = fVar27 * fVar2;
        *pfVar10 = fVar27 * fVar26;
      }
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
      pfVar10 = pfVar10 + 4;
    } while ((ulonglong)(longlong)(int)uVar17 < uVar16);
    lVar8 = *(longlong *)(param_1 + 8);
  }
  uVar15 = uVar11;
  puVar9 = local_c0;
  if (0 < *(int *)(lVar8 + 0x60)) {
    do {
      lVar8 = *(longlong *)(lVar8 + 0x68);
      if ((param_2 == '\0') || (*(int *)(uVar11 + 0x58 + lVar8) != 0xbaddad)) {
        if (cVar13 == '\0') {
          uVar19 = *puVar9;
          uVar21 = puVar9[1];
          uVar22 = puVar9[2];
          uVar23 = puVar9[3];
        }
        else {
          puVar1 = local_c0 + (ulonglong)*(uint *)(uVar11 + lVar8) * 4;
          uVar19 = *puVar1;
          uVar21 = puVar1[1];
          uVar22 = puVar1[2];
          uVar23 = puVar1[3];
        }
        puVar1 = (undefined4 *)(uVar11 + 0x34 + lVar8);
        *puVar1 = uVar19;
        puVar1[1] = uVar21;
        puVar1[2] = uVar22;
        puVar1[3] = uVar23;
      }
      uVar17 = (int)uVar15 + 1;
      uVar11 = uVar11 + 0x5c;
      lVar8 = *(longlong *)(param_1 + 8);
      uVar15 = (ulonglong)uVar17;
      puVar9 = puVar9 + 4;
    } while ((int)uVar17 < *(int *)(lVar8 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (local_c0 != (undefined4 *)0x0) {
    FUN_18074b280(local_c0);
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  return;
}




// Function: mesh_section_add_position
// Purpose: `vector_grow_16byte` + writes a 16-byte position slot.
// Description: `vector_grow_16byte` + writes a 16-byte position slot.
/* mesh_section_add_position @ 0x1802716a0 */

int mesh_section_add_position(longlong param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  lVar4 = *(longlong *)(param_1 + 8);
  iVar10 = 8;
  iVar3 = *(int *)(lVar4 + 0x10);
  iVar9 = *(int *)(lVar4 + 0x14);
  iVar11 = iVar3 + 1;
  if (iVar9 < iVar11) {
    if (iVar9 < 2) {
      iVar9 = 8;
    }
    else {
      iVar9 = (iVar9 >> 1) + iVar9;
    }
    *(int *)(lVar4 + 0x14) = iVar9;
    vector_grow_16byte(lVar4 + 0x10);
  }
  *(int *)(lVar4 + 0x10) = iVar11;
  uVar5 = *(undefined4 *)((longlong)param_2 + 4);
  uVar6 = *(undefined4 *)(param_2 + 1);
  uVar7 = *(undefined4 *)((longlong)param_2 + 0xc);
  puVar1 = (undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x18) + (longlong)iVar3 * 0x10)
  ;
  *puVar1 = *(undefined4 *)param_2;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  lVar4 = *(longlong *)(param_1 + 8);
  if (*(int *)(lVar4 + 0x38) != 0) {
    iVar9 = *(int *)(lVar4 + 0x3c);
    if (iVar9 < iVar11) {
      if (1 < iVar9) {
        iVar10 = (iVar9 >> 1) + iVar9;
      }
      *(int *)(lVar4 + 0x3c) = iVar10;
      vector_grow_16byte(lVar4 + 0x38);
    }
    *(int *)(lVar4 + 0x38) = iVar11;
    uVar8 = param_2[1];
    puVar2 = (undefined8 *)
             (*(longlong *)(*(longlong *)(param_1 + 8) + 0x40) + (longlong)iVar3 * 0x10);
    *puVar2 = *param_2;
    puVar2[1] = uVar8;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)(param_1 + 0x32) = 1;
  return iVar3;
}




// Function: mesh_section_add_face_5arg
// Purpose: 5-arg face add; same shape as the 4-arg but takes a UV bounds.
// Description: 5-arg face add; same shape as the 4-arg but takes a UV bounds.
/* mesh_section_add_face_5arg @ 0x180271780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int mesh_section_add_face_5arg(longlong param_1,undefined4 param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [4];
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar4 = *(longlong *)(param_1 + 8);
  iVar1 = *(int *)(lVar4 + 0x60);
  iVar3 = *(int *)(lVar4 + 100);
  if (iVar3 < iVar1 + 1) {
    if (iVar3 < 2) {
      iVar3 = 8;
    }
    else {
      iVar3 = (iVar3 >> 1) + iVar3;
    }
    *(int *)(lVar4 + 100) = iVar3;
    vector_grow_0x5c(lVar4 + 0x60);
  }
  *(int *)(lVar4 + 0x60) = iVar1 + 1;
  puVar5 = &local_54;
  lVar4 = 2;
  do {
    pointer_init_null(puVar5);
    puVar5 = puVar5 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  memset(local_98,0,0x5c);
  lVar6 = (longlong)iVar1 * 0x5c;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  *(undefined4 *)(lVar6 + lVar4) = 0;
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = local_94;
  puVar5[1] = uStack_8c;
  puVar5 = (undefined8 *)(lVar6 + 0x14 + lVar4);
  *puVar5 = local_84;
  puVar5[1] = uStack_7c;
  puVar5 = (undefined8 *)(lVar6 + 0x24 + lVar4);
  *puVar5 = local_74;
  puVar5[1] = uStack_6c;
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = local_64;
  puVar5[1] = uStack_5c;
  *(undefined4 *)(lVar6 + 0x54 + lVar4) = local_44;
  *(undefined4 *)(lVar6 + 0x58 + lVar4) = local_40;
  *(undefined8 *)(lVar6 + 0x44 + lVar4) = local_54;
  *(undefined8 *)(lVar6 + 0x4c + lVar4) = local_4c;
  *(undefined4 *)(lVar6 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x68)) = param_2;
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x44 + lVar6) = *param_3;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x54 + lVar6) = *param_4;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  uVar2 = param_5[1];
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = *param_5;
  puVar5[1] = uVar2;
  uVar2 = param_5[1];
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = *param_5;
  puVar5[1] = uVar2;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return iVar1;
}




// Function: mesh_section_add_face_6arg
// Purpose: 6-arg face add.
// Description: 6-arg face add.
/* mesh_section_add_face_6arg @ 0x180271910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int mesh_section_add_face_6arg(longlong param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [4];
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  lVar4 = *(longlong *)(param_1 + 8);
  iVar1 = *(int *)(lVar4 + 0x60);
  iVar3 = *(int *)(lVar4 + 100);
  if (iVar3 < iVar1 + 1) {
    if (iVar3 < 2) {
      iVar3 = 8;
    }
    else {
      iVar3 = (iVar3 >> 1) + iVar3;
    }
    *(int *)(lVar4 + 100) = iVar3;
    vector_grow_0x5c(lVar4 + 0x60);
  }
  *(int *)(lVar4 + 0x60) = iVar1 + 1;
  puVar5 = &local_54;
  lVar4 = 2;
  do {
    pointer_init_null(puVar5);
    puVar5 = puVar5 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  memset(local_98,0,0x5c);
  lVar6 = (longlong)iVar1 * 0x5c;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  *(undefined4 *)(lVar6 + lVar4) = 0;
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = local_94;
  puVar5[1] = uStack_8c;
  puVar5 = (undefined8 *)(lVar6 + 0x14 + lVar4);
  *puVar5 = local_84;
  puVar5[1] = uStack_7c;
  puVar5 = (undefined8 *)(lVar6 + 0x24 + lVar4);
  *puVar5 = local_74;
  puVar5[1] = uStack_6c;
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = local_64;
  puVar5[1] = uStack_5c;
  *(undefined4 *)(lVar6 + 0x54 + lVar4) = local_44;
  *(undefined4 *)(lVar6 + 0x58 + lVar4) = local_40;
  *(undefined8 *)(lVar6 + 0x44 + lVar4) = local_54;
  *(undefined8 *)(lVar6 + 0x4c + lVar4) = local_4c;
  *(undefined4 *)(lVar6 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x68)) = param_2;
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x44 + lVar6) = *param_3;
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x4c + lVar6) = *param_4;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x68) + 0x54 + lVar6) = *param_5;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
  uVar2 = param_6[1];
  puVar5 = (undefined8 *)(lVar6 + 0x34 + lVar4);
  *puVar5 = *param_6;
  puVar5[1] = uVar2;
  uVar2 = param_6[1];
  puVar5 = (undefined8 *)(lVar6 + 4 + lVar4);
  *puVar5 = *param_6;
  puVar5[1] = uVar2;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return iVar1;
}




// Function: mesh_section_add_face_3arg
// Purpose: 3-arg face add; minimal.
// Description: 3-arg face add; minimal.
/* mesh_section_add_face_3arg @ 0x180271ab0 */

int mesh_section_add_face_3arg(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)(param_1 + 8);
  iVar1 = *(int *)(lVar2 + 0x88);
  iVar3 = *(int *)(lVar2 + 0x8c);
  if (iVar3 < iVar1 + 1) {
    if (iVar3 < 2) {
      iVar3 = 8;
    }
    else {
      iVar3 = (iVar3 >> 1) + iVar3;
    }
    *(int *)(lVar2 + 0x8c) = iVar3;
    vector_grow_0xc(lVar2 + 0x88);
  }
  *(int *)(lVar2 + 0x88) = iVar1 + 1;
  lVar2 = (longlong)iVar1 * 0xc;
  *(undefined4 *)(lVar2 + *(longlong *)(*(longlong *)(param_1 + 8) + 0x90)) = param_2;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 4 + lVar2) = param_3;
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8 + lVar2) = param_4;
  *(undefined2 *)(param_1 + 0x31) = 0x101;
  return iVar1;
}




// Function: mesh_section_build_triangle_7arg
// Purpose: builds a triangle from 3 `mesh_section_add_position`/`mesh_section_add_face_*` calls.
// Description: builds a triangle from 3 `mesh_section_add_position`/`mesh_section_add_face_*` calls.
/* mesh_section_build_triangle_7arg @ 0x180271b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_section_build_triangle_7arg(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uVar1 = mesh_section_add_position();
  uVar2 = mesh_section_add_position(param_1,param_3);
  uVar3 = mesh_section_add_position(param_1,param_4);
  local_18 = _DAT_180b28730;
  uStack_14 = _UNK_180b28734;
  uStack_10 = _UNK_180b28738;
  uStack_c = _UNK_180b2873c;
  uVar1 = mesh_section_add_face_5arg(param_1,uVar1,param_5,param_8,&local_18);
  uVar2 = mesh_section_add_face_5arg(param_1,uVar2,param_6,param_8,&local_18);
  uVar3 = mesh_section_add_face_5arg(param_1,uVar3,param_7,param_8,&local_18);
  mesh_section_add_face_3arg(param_1,uVar1,uVar2,uVar3);
  return;
}




// Function: mesh_section_build_triangle_8arg
// Purpose: 8-arg triangle builder.
// Description: 8-arg triangle builder.
/* mesh_section_build_triangle_8arg @ 0x180271c70 */

void mesh_section_build_triangle_8arg(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = mesh_section_add_position();
  uVar2 = mesh_section_add_position(param_1,param_3);
  uVar3 = mesh_section_add_position(param_1,param_4);
  uVar1 = mesh_section_add_face_5arg(param_1,uVar1,param_8,param_11,param_5);
  uVar2 = mesh_section_add_face_5arg(param_1,uVar2,param_9,param_12,param_6);
  uVar3 = mesh_section_add_face_5arg(param_1,uVar3,param_10,param_13,param_7);
  mesh_section_add_face_3arg(param_1,uVar1,uVar2,uVar3);
  return;
}




// Function: mesh_section_build_quad_5arg
// Purpose: builds a quad from 4 `mesh_section_add_position` calls.
// Description: builds a quad from 4 `mesh_section_add_position` calls.
/* mesh_section_build_quad_5arg @ 0x180271d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_section_build_quad_5arg(undefined8 param_1,float *param_2,float *param_3,float *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_res18;
  float local_res1c;
  float *local_res20;
  undefined8 local_58;
  undefined8 uStack_50;
  
  local_58 = *(undefined8 *)param_2;
  uStack_50 = CONCAT44(0x7f7fffff,param_2[2]);
  local_res20 = param_4;
  uVar4 = mesh_section_add_position(param_2[2],&local_58);
  uStack_50 = CONCAT44(0x7f7fffff,param_2[2]);
  local_58 = CONCAT44(param_2[1],*param_2 + *param_3);
  uVar5 = mesh_section_add_position(param_1,&local_58);
  uStack_50 = CONCAT44(0x7f7fffff,param_2[2]);
  local_58 = CONCAT44(param_3[1] + param_2[1],*param_2 + *param_3);
  uVar6 = mesh_section_add_position(param_1,&local_58);
  uStack_50 = CONCAT44(0x7f7fffff,param_2[2]);
  local_58 = CONCAT44(param_3[1] + param_2[1],*param_2);
  uVar7 = mesh_section_add_position(param_1,&local_58);
  uVar3 = param_6;
  pfVar2 = local_res20;
  pfVar1 = (float *)CONCAT44(param_5._4_4_,(float)param_5);
  local_58 = _DAT_180b28730;
  uStack_50 = _UNK_180b28738;
  local_res18 = *local_res20;
  local_res1c = local_res20[1] - pfVar1[1];
  uVar4 = mesh_section_add_face_5arg(param_1,uVar4,&local_res18,param_6,&local_58);
  param_5._0_4_ = *pfVar2 + *pfVar1;
  param_5._4_4_ = pfVar2[1] - pfVar1[1];
  uVar5 = mesh_section_add_face_5arg(param_1,uVar5,&param_5,uVar3,&local_58);
  param_5._0_4_ = *pfVar2 + *pfVar1;
  param_5._4_4_ = pfVar2[1];
  uVar6 = mesh_section_add_face_5arg(param_1,uVar6,&param_5,uVar3,&local_58);
  uVar7 = mesh_section_add_face_5arg(param_1,uVar7,local_res20,uVar3,&local_58);
  mesh_section_add_face_3arg(param_1,uVar4,uVar5,uVar6);
  mesh_section_add_face_3arg(param_1,uVar4,uVar6,uVar7);
  return;
}




// Function: mesh_section_build_quad_6arg
// Purpose: 6-arg quad builder.
// Description: 6-arg quad builder.
/* mesh_section_build_quad_6arg @ 0x180271f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_section_build_quad_6arg(undefined8 param_1,float *param_2,float *param_3,float *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_res18;
  float local_res1c;
  undefined8 local_res20;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  
  local_58 = *param_2;
  fStack_54 = param_2[1];
  fStack_50 = param_2[2];
  uStack_4c = 0x7f7fffff;
  local_res20 = param_4;
  uVar4 = mesh_section_add_position(fStack_50,&local_58);
  local_58 = *param_2 + *param_3;
  fStack_50 = param_2[2];
  uStack_4c = 0x7f7fffff;
  fStack_54 = param_2[1];
  uVar5 = mesh_section_add_position(param_1,&local_58);
  local_58 = *param_2 + *param_3;
  fStack_54 = param_3[1] + param_2[1];
  uStack_4c = 0x7f7fffff;
  fStack_50 = param_2[2];
  uVar6 = mesh_section_add_position(param_1,&local_58);
  local_58 = *param_2;
  fStack_54 = param_3[1] + param_2[1];
  fStack_50 = param_2[2];
  uStack_4c = 0x7f7fffff;
  uVar7 = mesh_section_add_position(param_1,&local_58);
  uVar3 = param_6;
  local_58 = _DAT_180b28730;
  fStack_54 = (float)_UNK_180b28734;
  fStack_50 = (float)_UNK_180b28738;
  uStack_4c = _UNK_180b2873c;
  uVar4 = mesh_section_add_face_5arg(param_1,uVar4,param_4,param_6,&local_58);
  pfVar2 = local_res20;
  pfVar1 = (float *)CONCAT44(param_5._4_4_,(float)param_5);
  local_res18 = *local_res20;
  local_res1c = local_res20[1] - pfVar1[1];
  uVar5 = mesh_section_add_face_5arg(param_1,uVar5,&local_res18,uVar3,&local_58);
  param_5._0_4_ = *pfVar2 + *pfVar1;
  param_5._4_4_ = pfVar2[1] - pfVar1[1];
  uVar6 = mesh_section_add_face_5arg(param_1,uVar6,&param_5,uVar3,&local_58);
  local_res20 = (float *)CONCAT44(local_res20[1],*local_res20 + *pfVar1);
  uVar7 = mesh_section_add_face_5arg(param_1,uVar7,&local_res20,uVar3,&local_58);
  mesh_section_add_face_3arg(param_1,uVar4,uVar5,uVar6);
  mesh_section_add_face_3arg(param_1,uVar4,uVar6,uVar7);
  return;
}




// Function: mesh_section_build_quad_8arg
// Purpose: 8-arg quad builder with UV bounds.
// Description: 8-arg quad builder with UV bounds.
/* mesh_section_build_quad_8arg @ 0x180272180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_section_build_quad_8arg(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 local_res20;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res20 = param_4;
  uVar3 = mesh_section_add_position();
  local_48 = *param_3;
  uStack_44 = param_2[1];
  uStack_40 = param_2[2];
  uStack_3c = 0x7f7fffff;
  uVar4 = mesh_section_add_position(param_1,&local_48);
  local_48 = *param_3;
  uStack_44 = param_3[1];
  uStack_40 = param_2[2];
  uStack_3c = 0x7f7fffff;
  uVar5 = mesh_section_add_position(param_1,&local_48);
  local_48 = *param_2;
  uStack_44 = param_3[1];
  uStack_40 = param_2[2];
  uStack_3c = 0x7f7fffff;
  uVar6 = mesh_section_add_position(param_1,&local_48);
  uVar2 = param_6;
  local_48 = _DAT_180b28730;
  uStack_44 = _UNK_180b28734;
  uStack_40 = _UNK_180b28738;
  uStack_3c = _UNK_180b2873c;
  uVar3 = mesh_section_add_face_5arg(param_1,uVar3,param_4,param_6,&local_48);
  puVar1 = (undefined4 *)CONCAT44(param_5._4_4_,(undefined4)param_5);
  param_5._0_4_ = *puVar1;
  param_5._4_4_ = local_res20[1];
  uVar4 = mesh_section_add_face_5arg(param_1,uVar4,&param_5,uVar2,&local_48);
  uVar5 = mesh_section_add_face_5arg(param_1,uVar5,puVar1,uVar2,&local_48);
  local_res20 = (undefined4 *)CONCAT44(puVar1[1],*local_res20);
  uVar6 = mesh_section_add_face_5arg(param_1,uVar6,&local_res20,uVar2,&local_48);
  mesh_section_add_face_3arg(param_1,uVar3,uVar4,uVar5);
  mesh_section_add_face_3arg(param_1,uVar3,uVar5,uVar6);
  return;
}




// Function: mesh_merger_check_skinning
// Purpose: mesh merger check skinning.
// Description: Already named function present in this module.
/* mesh_merger_check_skinning @ 0x180272340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mesh_merger_check_skinning(longlong *param_1,longlong param_2,float *param_3,byte param_4,
                  undefined8 *param_5,char param_6,char param_7,char param_8,char param_9)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  bool bVar20;
  bool bVar21;
  double dVar22;
  double dVar23;
  longlong *plVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  double *pdVar31;
  float *pfVar32;
  undefined1 (*pauVar33) [16];
  uint uVar34;
  uint uVar35;
  uint uVar36;
  undefined1 *puVar37;
  uint uVar38;
  int *piVar39;
  ulonglong uVar40;
  byte bVar41;
  uint uVar42;
  longlong lVar43;
  longlong lVar44;
  uint uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  double dVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  double dVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auStack_358 [32];
  byte local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  int local_2d8;
  longlong local_2d0;
  float local_2c8;
  int local_2c4;
  longlong local_2c0;
  longlong *local_2b8;
  longlong *local_2b0;
  longlong *local_2a8;
  longlong local_2a0;
  undefined1 local_298 [8];
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  double local_268;
  double dStack_260;
  double local_258;
  double dStack_250;
  double local_248;
  double dStack_240;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  double local_228;
  double dStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  longlong local_1f8;
  longlong local_1f0;
  int local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined4 local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined4 local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined4 local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  bVar41 = *(byte *)(param_2 + 0xfd);
  lVar30 = param_2;
  lVar29 = param_2;
  local_338 = param_4;
  local_1f8 = param_2;
  if ((bVar41 & 0x20) == 0) {
    lVar29 = find_ancestor_flag_0x20(*(undefined8 *)(param_2 + 0x1b0));
    lVar30 = find_ancestor_flag_0x20(*(undefined8 *)(param_2 + 0x1b0));
  }
  lVar28 = param_2;
  if ((((bVar41 & 0x40) == 0) || (*(longlong *)(param_2 + 0x210) == 0)) &&
     (*(longlong *)(param_2 + 0x1b0) != 0)) {
    lVar28 = find_ancestor_with_component();
  }
  uVar45 = 0;
  local_2b8 = (longlong *)0x0;
  local_2b0 = (longlong *)0x0;
  local_1f0 = *(longlong *)(DAT_180d91cf0 + 0x120);
  local_2a8 = (longlong *)0x0;
  local_2c0 = lVar28;
  if (local_1f0 == 0) {
    local_2b8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    *local_2b8 = lVar29;
    *(undefined4 *)(local_2b8 + 1) = 0;
    mesh_begin_edit_operation(local_2b8);
    local_2b0 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    *local_2b0 = lVar30;
    *(undefined4 *)(local_2b0 + 1) = 0;
    mesh_begin_edit_operation(local_2b0);
    local_2a8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    *local_2a8 = lVar28;
    *(undefined4 *)(local_2a8 + 1) = 0;
    mesh_begin_edit_operation(local_2a8);
    lVar29 = local_2b8[2];
    lVar30 = local_2b0[2];
    local_2a0 = local_2a8[2];
    local_2d0 = lVar30;
  }
  else {
    lVar29 = rglMaterial_section_iter(local_1f0,lVar29);
    lVar30 = rglMaterial_section_iter(*(undefined8 *)(DAT_180d91cf0 + 0x120),lVar30);
    local_2d0 = lVar30;
    local_2a0 = rglMaterial_section_iter(*(undefined8 *)(DAT_180d91cf0 + 0x120),lVar28);
  }
  lVar28 = *param_1;
  local_2d8 = *(int *)(param_1[1] + 0x10);
  iVar26 = *(int *)(param_1[1] + 0x60);
  if (*(char *)(lVar28 + 0xf6) < *(char *)(param_2 + 0xf6)) {
    *(char *)(lVar28 + 0xf6) = *(char *)(param_2 + 0xf6);
    lVar28 = *param_1;
  }
  if ((int)*(char *)(lVar28 + 0xf6) < (char)local_338 + 1) {
    *(byte *)(lVar28 + 0xf6) = local_338 + 1;
  }
  lVar28 = param_1[1];
  iVar25 = *(int *)(lVar29 + 0x10) + *(int *)(lVar28 + 0x10);
  iVar27 = *(int *)(lVar28 + 0x14);
  local_2c4 = iVar26;
  if (iVar27 < iVar25) {
    if (iVar25 == 0) {
      if (iVar27 < 2) {
        iVar25 = 8;
      }
      else {
        iVar25 = (iVar27 >> 1) + iVar27;
      }
    }
    *(int *)(lVar28 + 0x14) = iVar25;
    vector_grow_16byte();
  }
  lVar28 = param_1[1];
  iVar25 = *(int *)(lVar28 + 0x60) + *(int *)(lVar29 + 0x60);
  iVar27 = *(int *)(lVar28 + 100);
  if (iVar27 < iVar25) {
    if (iVar25 == 0) {
      if (iVar27 < 2) {
        iVar25 = 8;
      }
      else {
        iVar25 = (iVar27 >> 1) + iVar27;
      }
    }
    *(int *)(lVar28 + 100) = iVar25;
    vector_grow_0x5c();
  }
  lVar28 = param_1[1];
  iVar25 = *(int *)(lVar30 + 0x88) + *(int *)(lVar28 + 0x88);
  iVar27 = *(int *)(lVar28 + 0x8c);
  if (iVar27 < iVar25) {
    if (iVar25 == 0) {
      if (iVar27 < 2) {
        iVar25 = 8;
      }
      else {
        iVar25 = (iVar27 >> 1) + iVar27;
      }
    }
    *(int *)(lVar28 + 0x8c) = iVar25;
    vector_grow_0xc();
  }
  if (param_9 == '\0') {
    fVar65 = *(float *)(param_2 + 0x154);
    fVar3 = *(float *)(param_2 + 0x150);
    fVar52 = *(float *)(param_2 + 0x158);
    fVar54 = *param_3;
    fVar53 = param_3[4];
    fVar48 = param_3[8];
    fVar61 = param_3[5];
    fVar55 = param_3[1];
    fVar66 = param_3[2];
    fVar67 = param_3[9];
    fVar64 = param_3[6];
    fVar4 = param_3[10];
    fVar49 = fVar54 * fVar3 + fVar65 * fVar53 + fVar52 * fVar48 + param_3[0xc];
    fVar50 = fVar55 * fVar3 + fVar61 * fVar65 + fVar67 * fVar52 + param_3[0xd];
    fVar5 = *(float *)(param_2 + 0x124);
    fVar56 = fVar66 * fVar3 + fVar64 * fVar65 + fVar4 * fVar52 + param_3[0xe];
    fVar65 = *(float *)(param_2 + 0x120);
    fVar3 = *(float *)(param_2 + 0x128);
    local_2f0 = CONCAT44(fVar50,fVar49);
    uStack_2e8 = CONCAT44(0x7f7fffff,fVar56);
    fVar58 = fVar54 * fVar65 + fVar53 * fVar5 + fVar48 * fVar3;
    fVar59 = fVar55 * fVar65 + fVar61 * fVar5 + fVar67 * fVar3;
    fVar52 = *(float *)(param_2 + 0x130);
    fVar6 = *(float *)(param_2 + 0x134);
    fVar60 = fVar66 * fVar65 + fVar64 * fVar5 + fVar4 * fVar3;
    fVar65 = *(float *)(param_2 + 0x138);
    fVar51 = fVar52 * fVar54 + fVar6 * fVar53 + fVar65 * fVar48;
    fVar3 = *(float *)(param_2 + 0x144);
    fVar63 = fVar52 * fVar66 + fVar6 * fVar64 + fVar65 * fVar4;
    fVar5 = *(float *)(param_2 + 0x148);
    fVar52 = fVar52 * fVar55 + fVar6 * fVar61 + fVar65 * fVar67;
    fVar65 = *(float *)(param_2 + 0x140);
    local_31c = fVar65 * fVar54 + fVar3 * fVar53 + fVar5 * fVar48;
    fVar54 = fVar65 * fVar66 + fVar3 * fVar64 + fVar5 * fVar4;
    local_300 = fVar65 * fVar55 + fVar3 * fVar61 + fVar5 * fVar67;
    local_288 = (double)CONCAT44(fVar52,fVar51);
    uStack_280 = (double)CONCAT44(0x7f7fffff,fVar63);
    local_298._4_4_ = fVar59;
    local_298._0_4_ = fVar58;
    uStack_290._0_4_ = fVar60;
    uStack_290._4_4_ = 0x7f7fffff;
    local_278 = (double)CONCAT44(local_300,local_31c);
    uStack_270 = (double)CONCAT44(0x7f7fffff,fVar54);
    local_2f8 = fVar59;
    local_2f4 = fVar58;
    if (*(int *)(lVar29 + 0x10) != 0) {
      uStack_328 = 0x7f7fffff00000000;
      uVar38 = uVar45;
      local_320 = fVar56;
      local_318 = fVar52;
      local_314 = fVar51;
      local_310 = fVar63;
      local_30c = fVar50;
      local_308 = fVar49;
      local_304 = fVar60;
      do {
        pfVar32 = (float *)(*(longlong *)(lVar29 + 0x18) + (longlong)(int)uVar38 * 0x10);
        fVar65 = *pfVar32;
        fVar3 = pfVar32[1];
        fVar53 = pfVar32[2];
        local_330 = CONCAT44(fVar3 * fVar52 + fVar65 * fVar59 + fVar53 * local_300 + fVar50,
                             fVar3 * fVar51 + fVar65 * fVar58 + fVar53 * local_31c + fVar49);
        uStack_328 = CONCAT44(uStack_328._4_4_,
                              fVar3 * fVar63 + fVar65 * fVar60 + fVar53 * fVar54 + fVar56);
        mesh_section_add_position(param_1,&local_330);
        uVar38 = uVar38 + 1;
      } while (uVar38 < *(uint *)(lVar29 + 0x10));
    }
  }
  else {
    mat4_inverse_estimate(local_298,param_3);
    mat4_inverse_estimate(&local_1e8,(float *)(param_2 + 0x120));
    pdVar31 = (double *)mat4_inverse(local_298,local_168,&local_1e8);
    local_298 = (undefined1  [8])*pdVar31;
    uStack_290 = pdVar31[1];
    local_288 = pdVar31[2];
    uStack_280 = pdVar31[3];
    dVar9 = pdVar31[4];
    dVar10 = pdVar31[5];
    dVar11 = pdVar31[6];
    dStack_260 = pdVar31[7];
    dVar12 = pdVar31[8];
    dVar13 = pdVar31[9];
    dVar14 = pdVar31[10];
    dStack_240 = pdVar31[0xb];
    local_238 = *(undefined4 *)(pdVar31 + 0xc);
    uStack_234 = *(undefined4 *)((longlong)pdVar31 + 100);
    dVar23 = pdVar31[0xc];
    uStack_230 = *(undefined4 *)(pdVar31 + 0xd);
    uStack_22c = *(undefined4 *)((longlong)pdVar31 + 0x6c);
    dVar22 = pdVar31[0xd];
    dVar15 = pdVar31[0xe];
    dStack_220 = pdVar31[0xf];
    local_278 = dVar9;
    uStack_270 = dVar10;
    local_268 = dVar11;
    local_258 = dVar12;
    dStack_250 = dVar13;
    local_248 = dVar14;
    local_228 = dVar15;
    if (*(int *)(lVar29 + 0x10) != 0) {
      uStack_328 = 0x3f80000000000000;
      uVar38 = uVar45;
      do {
        pfVar32 = (float *)((longlong)(int)uVar38 * 0x10 + *(longlong *)(lVar29 + 0x18));
        dVar8 = (double)pfVar32[1];
        dVar57 = (double)*pfVar32;
        dVar62 = (double)pfVar32[2];
        local_330 = CONCAT44((float)(dVar8 * dVar10 + dVar57 * uStack_290 + dVar62 * dVar13 + dVar22
                                    ),(float)(dVar8 * dVar9 + dVar57 * (double)local_298 +
                                              dVar62 * dVar12 + dVar23));
        uStack_328 = CONCAT44(uStack_328._4_4_,
                              (float)(dVar8 * dVar11 + dVar57 * local_288 + dVar62 * dVar14 + dVar15
                                     ));
        mesh_section_add_position(param_1,&local_330);
        uVar38 = uVar38 + 1;
      } while (uVar38 < *(uint *)(lVar29 + 0x10));
    }
    pauVar33 = (undefined1 (*) [16])FUN_180741ef0(&local_1e8,local_298);
    _local_298 = *pauVar33;
    local_288 = *(double *)pauVar33[1];
    uStack_280 = *(double *)(pauVar33[1] + 8);
    local_278 = *(double *)pauVar33[2];
    uStack_270 = *(double *)(pauVar33[2] + 8);
  }
  iVar25 = local_2d8;
  fVar52 = DAT_180b27418;
  fVar3 = DAT_180b268dc;
  iVar27 = *(int *)(lVar29 + 0x60);
  lVar30 = (longlong)iVar27;
  fVar65 = 0.0;
  fVar54 = 0.0;
  if ((0 < iVar27) && (param_7 != '\0')) {
    piVar39 = *(int **)(lVar29 + 0x68);
    lVar28 = *(longlong *)(lVar29 + 0x18);
    fVar65 = *(float *)(lVar28 + 8 + (longlong)*piVar39 * 0x10);
    fVar54 = fVar65;
    if (1 < lVar30) {
      lVar44 = 1;
      if (4 < lVar30) {
        pfVar32 = (float *)(piVar39 + 0x26);
        lVar43 = (lVar30 - 5U >> 2) + 1;
        lVar44 = lVar43 * 4 + 1;
        do {
          fVar53 = (float)((uint)pfVar32[6] >> 8 & 0xff) * DAT_180b268dc;
          uStack_328._0_4_ =
               (float)*(undefined8 *)(lVar28 + (longlong)(int)pfVar32[-0xf] * 0x10 + 8);
          if ((param_6 == '\0') && (fVar53 <= 0.0)) {
            uStack_328._0_4_ = (float)uStack_328 + fVar53 * *pfVar32;
          }
          fVar53 = (float)uStack_328;
          if ((float)uStack_328 <= fVar54) {
            fVar53 = fVar54;
          }
          fVar54 = (float)uStack_328;
          if (fVar65 <= (float)uStack_328) {
            fVar54 = fVar65;
          }
          fVar65 = (float)((uint)pfVar32[0x1d] >> 8 & 0xff) * DAT_180b268dc;
          uStack_328._0_4_ = (float)*(undefined8 *)(lVar28 + (longlong)(int)pfVar32[8] * 0x10 + 8);
          if ((param_6 == '\0') && (fVar65 <= 0.0)) {
            uStack_328._0_4_ = (float)uStack_328 + fVar65 * pfVar32[0x17];
          }
          fVar65 = (float)uStack_328;
          if ((float)uStack_328 <= fVar53) {
            fVar65 = fVar53;
          }
          fVar53 = (float)uStack_328;
          if (fVar54 <= (float)uStack_328) {
            fVar53 = fVar54;
          }
          fVar54 = (float)((uint)pfVar32[0x34] >> 8 & 0xff) * DAT_180b268dc;
          uStack_328._0_4_ =
               (float)*(undefined8 *)(lVar28 + (longlong)(int)pfVar32[0x1f] * 0x10 + 8);
          if ((param_6 == '\0') && (fVar54 <= 0.0)) {
            uStack_328._0_4_ = (float)uStack_328 + fVar54 * pfVar32[0x2e];
          }
          fVar48 = (float)uStack_328;
          if (fVar53 <= (float)uStack_328) {
            fVar48 = fVar53;
          }
          fVar53 = (float)uStack_328;
          if ((float)uStack_328 <= fVar65) {
            fVar53 = fVar65;
          }
          fVar65 = (float)((uint)pfVar32[0x4b] >> 8 & 0xff) * DAT_180b268dc;
          uStack_328._0_4_ =
               (float)*(undefined8 *)(lVar28 + (longlong)(int)pfVar32[0x36] * 0x10 + 8);
          if ((param_6 == '\0') && (fVar65 <= 0.0)) {
            uStack_328._0_4_ = (float)uStack_328 + fVar65 * pfVar32[0x45];
          }
          pfVar32 = pfVar32 + 0x5c;
          fVar54 = (float)uStack_328;
          if ((float)uStack_328 <= fVar53) {
            fVar54 = fVar53;
          }
          fVar65 = (float)uStack_328;
          if (fVar48 <= (float)uStack_328) {
            fVar65 = fVar48;
          }
          lVar43 = lVar43 + -1;
        } while (lVar43 != 0);
      }
      if (lVar44 < lVar30) {
        pfVar32 = (float *)(piVar39 + lVar44 * 0x17 + 0xf);
        lVar30 = lVar30 - lVar44;
        fVar53 = fVar65;
        fVar48 = fVar54;
        do {
          fVar65 = (float)((uint)pfVar32[6] >> 8 & 0xff) * DAT_180b268dc;
          uStack_328._0_4_ =
               (float)*(undefined8 *)(lVar28 + (longlong)(int)pfVar32[-0xf] * 0x10 + 8);
          if ((param_6 == '\0') && (fVar65 <= 0.0)) {
            uStack_328._0_4_ = (float)uStack_328 + fVar65 * *pfVar32;
          }
          pfVar32 = pfVar32 + 0x17;
          fVar54 = (float)uStack_328;
          if ((float)uStack_328 <= fVar48) {
            fVar54 = fVar48;
          }
          fVar65 = (float)uStack_328;
          if (fVar53 <= (float)uStack_328) {
            fVar65 = fVar53;
          }
          lVar30 = lVar30 + -1;
          fVar53 = fVar65;
          fVar48 = fVar54;
        } while (lVar30 != 0);
      }
    }
  }
  uVar7 = *param_5;
  uVar16 = param_5[1];
  local_318 = (float)uStack_280;
  local_314 = local_288._4_4_;
  local_31c = (float)local_288;
  local_310 = (float)uStack_290;
  local_30c = (float)local_298._4_4_;
  local_2fc = (float)local_298._0_4_;
  local_320 = (float)uStack_270;
  local_308 = local_278._4_4_;
  local_304 = (float)local_278;
  local_330 = uVar7;
  uStack_328 = uVar16;
  if (iVar27 != 0) {
    uStack_328._4_4_ = (float)((ulonglong)uVar16 >> 0x20);
    uStack_328._0_4_ = (float)uVar16;
    local_330._4_4_ = (float)((ulonglong)uVar7 >> 0x20);
    local_330._0_4_ = (float)uVar7;
    local_2f8 = uStack_328._4_4_;
    local_2f4 = (float)uStack_328;
    local_300 = local_330._4_4_;
    local_2c8 = (float)local_330;
    fVar53 = (float)local_330;
    fVar48 = (float)uStack_328;
    fVar61 = local_330._4_4_;
    fVar55 = uStack_328._4_4_;
    do {
      lVar30 = *(longlong *)(lVar29 + 0x68);
      lVar28 = (longlong)(int)uVar45 * 0x5c;
      local_2d8 = *(int *)(lVar28 + 0x58 + lVar30);
      uVar7 = *(undefined8 *)(lVar28 + 0x50 + lVar30);
      local_1e8 = SUB164(*(undefined1 (*) [16])(lVar28 + lVar30),0) + iVar25;
      local_198._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
      uVar34 = local_198._4_4_ >> 0x10;
      puVar1 = (undefined8 *)(lVar28 + 0x40 + lVar30);
      uStack_1a0 = puVar1[1];
      uVar35 = local_198._4_4_ >> 8;
      uVar38 = local_198._4_4_ >> 0x18;
      uStack_1a4 = (undefined4)((ulonglong)*puVar1 >> 0x20);
      local_198._4_1_ = (byte)((ulonglong)uVar7 >> 0x20);
      fVar66 = (float)local_198._4_1_ * fVar3;
      fVar67 = (float)(uVar35 & 0xff) * fVar3;
      if ((param_6 != '\0') || (0.0 < fVar66)) {
        fVar53 = *(float *)(lVar28 + 8 + lVar30);
        fVar48 = *(float *)(lVar28 + 4 + lVar30);
        fVar61 = *(float *)(lVar28 + 0xc + lVar30);
        fStack_1b4 = fVar48 * local_2fc + fVar53 * local_31c + fVar61 * local_304;
        fVar55 = *(float *)(lVar28 + 0x18 + lVar30);
        fStack_1b0 = fVar48 * local_30c + fVar53 * local_314 + fVar61 * local_308;
        fStack_1ac = fVar48 * local_310 + fVar53 * local_318 + fVar61 * local_320;
        fVar53 = *(float *)(lVar28 + 0x1c + lVar30);
        fVar48 = *(float *)(lVar28 + 0x14 + lVar30);
        local_330 = CONCAT44(fStack_1b0,fStack_1b4);
        uStack_328 = CONCAT44(0x7f7fffff,fStack_1ac);
        local_1a8 = 0x7f7fffff;
        local_218 = fVar48 * local_2fc + fVar55 * local_31c + fVar53 * local_304;
        fVar61 = *(float *)(lVar28 + 0x28 + lVar30);
        fStack_214 = fVar48 * local_30c + fVar55 * local_314 + fVar53 * local_308;
        fStack_210 = fVar48 * local_310 + fVar55 * local_318 + fVar53 * local_320;
        fVar53 = *(float *)(lVar28 + 0x2c + lVar30);
        fVar48 = *(float *)(lVar28 + 0x24 + lVar30);
        uStack_20c = 0x7f7fffff;
        local_1c8 = 0x7f7fffff;
        local_208 = fVar48 * local_2fc + fVar61 * local_31c + fVar53 * local_304;
        fStack_204 = fVar48 * local_30c + fVar61 * local_314 + fVar53 * local_308;
        fStack_200 = fVar48 * local_310 + fVar61 * local_318 + fVar53 * local_320;
        uStack_1fc = 0x7f7fffff;
        local_1b8 = 0x7f7fffff;
        fVar53 = local_2c8;
        fVar48 = local_2f4;
        fVar61 = local_300;
        fVar55 = local_2f8;
        fStack_1d4 = local_218;
        fStack_1d0 = fStack_214;
        fStack_1cc = fStack_210;
        fStack_1c4 = local_208;
        fStack_1c0 = fStack_204;
        fStack_1bc = fStack_200;
      }
      else {
        puVar1 = (undefined8 *)(lVar28 + 4 + lVar30);
        uVar16 = *puVar1;
        uVar17 = puVar1[1];
        puVar1 = (undefined8 *)(lVar28 + 0x24 + lVar30);
        uVar18 = *puVar1;
        uVar19 = puVar1[1];
        fStack_1e4 = (float)uVar16;
        fStack_1e0 = (float)((ulonglong)uVar16 >> 0x20);
        fStack_1dc = (float)uVar17;
        local_1d8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        puVar1 = (undefined8 *)(lVar28 + 0x14 + lVar30);
        uVar16 = *puVar1;
        uVar17 = puVar1[1];
        fStack_1c4 = (float)uVar18;
        fStack_1c0 = (float)((ulonglong)uVar18 >> 0x20);
        fStack_1bc = (float)uVar19;
        local_1b8 = (undefined4)((ulonglong)uVar19 >> 0x20);
        fStack_1d4 = (float)uVar16;
        fStack_1d0 = (float)((ulonglong)uVar16 >> 0x20);
        fStack_1cc = (float)uVar17;
        local_1c8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        fStack_1b4 = fStack_1e4;
        fStack_1b0 = fStack_1e0;
        fStack_1ac = fStack_1dc;
        local_1a8 = local_1d8;
      }
      fVar64 = (float)uVar38 * fVar3;
      if (param_7 != '\0') {
        puVar1 = (undefined8 *)
                 (*(longlong *)(lVar29 + 0x18) + (longlong)*(int *)(lVar28 + lVar30) * 0x10);
        local_2f0 = *puVar1;
        uVar16 = puVar1[1];
        uStack_2e8._0_4_ = (float)uVar16;
        if ((param_6 == '\0') && (fVar66 <= 0.0)) {
          uStack_2e8._0_4_ = (float)uStack_2e8 + fVar67 * *(float *)(lVar28 + 0x3c + lVar30);
        }
        fVar64 = ((float)uStack_2e8 - fVar65) / (fVar54 - fVar65);
        uStack_2e8 = uVar16;
        if (0.0 <= fVar64) {
          if (DAT_180b26e1c <= fVar64) {
            fVar64 = DAT_180b26e1c;
          }
        }
        else {
          fVar64 = 0.0;
        }
      }
      lVar30 = param_1[1];
      uVar35 = (uint)(longlong)(fVar55 * fVar64 * fVar52);
      uVar38 = 0xff;
      if (uVar35 < 0xff) {
        uVar38 = uVar35;
      }
      uVar35 = (uint)(longlong)((float)(uVar34 & 0xff) * fVar3 * fVar53 * fVar52);
      uVar34 = 0xff;
      if (uVar35 < 0xff) {
        uVar34 = uVar35;
      }
      iVar26 = *(int *)(lVar30 + 100);
      uVar36 = (uint)(longlong)(fVar61 * fVar67 * fVar52);
      uVar35 = 0xff;
      if (uVar36 < 0xff) {
        uVar35 = uVar36;
      }
      uVar42 = (uint)(longlong)(fVar48 * fVar66 * fVar52);
      uVar36 = 0xff;
      if (uVar42 < 0xff) {
        uVar36 = uVar42;
      }
      iVar27 = *(int *)(lVar30 + 0x60);
      local_198 = CONCAT44(((uVar38 << 8 | uVar34) << 8 | uVar35) << 8 | uVar36,(int)uVar7);
      fStack_1e4 = fStack_1b4;
      fStack_1e0 = fStack_1b0;
      fStack_1dc = fStack_1ac;
      local_1d8 = local_1a8;
      if (iVar26 <= iVar27) {
        if (iVar26 < 2) {
          iVar26 = 8;
        }
        else {
          iVar26 = (iVar26 >> 1) + iVar26;
        }
        *(int *)(lVar30 + 100) = iVar26;
        vector_grow_0x5c(lVar30 + 0x60);
        iVar27 = *(int *)(lVar30 + 0x60);
        fVar48 = local_2f4;
        fVar61 = local_300;
        fVar55 = local_2f8;
      }
      uVar45 = uVar45 + 1;
      lVar44 = (longlong)iVar27 * 0x5c;
      lVar28 = *(longlong *)(lVar30 + 0x68);
      *(undefined8 *)(lVar44 + lVar28) = CONCAT44(fStack_1e4,local_1e8);
      ((undefined8 *)(lVar44 + lVar28))[1] = CONCAT44(fStack_1dc,fStack_1e0);
      puVar1 = (undefined8 *)(lVar44 + 0x10 + lVar28);
      *puVar1 = CONCAT44(fStack_1d4,local_1d8);
      puVar1[1] = CONCAT44(fStack_1cc,fStack_1d0);
      puVar1 = (undefined8 *)(lVar44 + 0x20 + lVar28);
      *puVar1 = CONCAT44(fStack_1c4,local_1c8);
      puVar1[1] = CONCAT44(fStack_1bc,fStack_1c0);
      puVar1 = (undefined8 *)(lVar44 + 0x30 + lVar28);
      *puVar1 = CONCAT44(fStack_1b4,local_1b8);
      puVar1[1] = CONCAT44(fStack_1ac,fStack_1b0);
      puVar2 = (undefined4 *)(lVar44 + 0x40 + lVar28);
      *puVar2 = local_1a8;
      puVar2[1] = uStack_1a4;
      puVar2[2] = (undefined4)uStack_1a0;
      puVar2[3] = uStack_1a0._4_4_;
      *(undefined8 *)(lVar44 + 0x50 + lVar28) = local_198;
      *(int *)(lVar44 + 0x58 + lVar28) = local_2d8;
      *(int *)(lVar30 + 0x60) = *(int *)(lVar30 + 0x60) + 1;
      iVar26 = local_2c4;
    } while (uVar45 < *(uint *)(lVar29 + 0x60));
  }
  lVar30 = local_2a0;
  fVar48 = local_2fc;
  fVar53 = local_30c;
  fVar54 = local_310;
  fVar52 = local_314;
  fVar3 = local_318;
  fVar65 = local_31c;
  uVar46 = 0;
  if (param_8 != '\0') {
    if (*(int *)(lVar29 + 0x10) == *(int *)(local_2a0 + 200)) {
      uVar40 = uVar46;
      uVar47 = uVar46;
      if (0 < *(int *)(local_2a0 + 200)) {
        do {
          lVar29 = *(longlong *)(lVar30 + 0xd0);
          lVar28 = param_1[1];
          piVar39 = (int *)(lVar28 + 200);
          local_2f0 = *(undefined8 *)(uVar40 + lVar29);
          uStack_2e8 = ((undefined8 *)(uVar40 + lVar29))[1];
          iVar27 = *piVar39;
          iVar25 = *(int *)(lVar28 + 0xcc);
          local_2e0 = CONCAT13(*(undefined1 *)(uVar40 + 0x13 + lVar29),
                               CONCAT12(*(undefined1 *)(uVar40 + 0x12 + lVar29),
                                        CONCAT11(*(undefined1 *)(uVar40 + 0x11 + lVar29),
                                                 *(undefined1 *)(uVar40 + 0x10 + lVar29))));
          if (iVar25 <= iVar27) {
            if (iVar25 < 2) {
              iVar25 = 8;
            }
            else {
              iVar25 = (iVar25 >> 1) + iVar25;
            }
            *(int *)(lVar28 + 0xcc) = iVar25;
            vector_grow_0x14(piVar39);
            iVar27 = *piVar39;
          }
          lVar29 = *(longlong *)(lVar28 + 0xd0);
          uVar45 = (int)uVar47 + 1;
          puVar1 = (undefined8 *)(lVar29 + (longlong)iVar27 * 0x14);
          *puVar1 = local_2f0;
          puVar1[1] = uStack_2e8;
          *(uint *)(lVar29 + 0x10 + (longlong)iVar27 * 0x14) = local_2e0;
          *piVar39 = *piVar39 + 1;
          uVar40 = uVar40 + 0x14;
          uVar47 = (ulonglong)uVar45;
        } while ((int)uVar45 < *(int *)(lVar30 + 200));
      }
    }
    else {
      if (local_338 == 0xff) {
        if (*(longlong *)(local_2c0 + 0x1b0) == 0) {
          lVar30 = local_2c0 + 0x10;
        }
        else {
          lVar30 = mesh_find_root();
        }
        puVar37 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar30 + 8) != (undefined1 *)0x0) {
          puVar37 = *(undefined1 **)(lVar30 + 8);
        }
        FUN_1807223c0("Content warning for mesh-merger task: skinning error on mesh %s",puVar37);
        local_338 = 0;
      }
      if ((int)*(char *)(*param_1 + 0xf6) < (char)local_338 + 1) {
        *(byte *)(*param_1 + 0xf6) = local_338 + 1;
      }
      uVar40 = uVar46;
      bVar41 = local_338;
      if (0 < *(int *)(lVar29 + 0x10)) {
        do {
          lVar30 = param_1[1];
          piVar39 = (int *)(lVar30 + 200);
          local_2f0 = 0x3f800000;
          uStack_2e8 = 0;
          iVar27 = *(int *)(lVar30 + 0xcc);
          iVar25 = *piVar39;
          local_2e0 = (uint)bVar41;
          if (iVar27 <= iVar25) {
            if (iVar27 < 2) {
              iVar27 = 8;
            }
            else {
              iVar27 = (iVar27 >> 1) + iVar27;
            }
            *(int *)(lVar30 + 0xcc) = iVar27;
            vector_grow_0x14(piVar39);
            iVar25 = *piVar39;
            bVar41 = local_338;
          }
          lVar30 = *(longlong *)(lVar30 + 0xd0);
          uVar45 = (int)uVar40 + 1;
          uVar40 = (ulonglong)uVar45;
          puVar2 = (undefined4 *)(lVar30 + (longlong)iVar25 * 0x14);
          *puVar2 = (undefined4)local_2f0;
          puVar2[1] = local_2f0._4_4_;
          puVar2[2] = (float)uStack_2e8;
          puVar2[3] = uStack_2e8._4_4_;
          *(uint *)(lVar30 + 0x10 + (longlong)iVar25 * 0x14) = local_2e0;
          *piVar39 = *piVar39 + 1;
        } while ((int)uVar45 < *(int *)(lVar29 + 0x10));
      }
    }
  }
  bVar20 = false;
  bVar21 = false;
  if ((*(char *)(*param_1 + 0xff) == '\0') || (*(char *)(local_1f8 + 0xff) != '\0')) {
    if (0.0 <= (fVar65 * fVar54 - fVar48 * fVar3) * local_308 +
               (fVar53 * fVar3 - fVar52 * fVar54) * local_304 +
               (fVar48 * fVar52 - fVar65 * fVar53) * local_320) {
      bVar20 = true;
    }
    else {
      bVar21 = true;
    }
  }
  else {
    bVar21 = true;
    bVar20 = true;
  }
  lVar29 = local_2d0;
  if (*(int *)(local_2d0 + 0x88) != 0) {
    do {
      lVar30 = *(longlong *)(lVar29 + 0x90);
      lVar28 = (longlong)(int)uVar46;
      if (bVar20) {
        mesh_section_add_face_3arg(param_1,*(int *)(lVar30 + lVar28 * 0xc) + iVar26,
                      *(int *)(lVar30 + 4 + lVar28 * 0xc) + iVar26,
                      *(int *)(lVar30 + 8 + lVar28 * 0xc) + iVar26);
        lVar29 = local_2d0;
      }
      if (bVar21) {
        mesh_section_add_face_3arg(param_1,*(int *)(lVar30 + lVar28 * 0xc) + iVar26,
                      *(int *)(lVar30 + 8 + lVar28 * 0xc) + iVar26,
                      *(int *)(lVar30 + 4 + lVar28 * 0xc) + iVar26);
        lVar29 = local_2d0;
      }
      uVar45 = (int)uVar46 + 1;
      uVar46 = (ulonglong)uVar45;
    } while (uVar45 < *(uint *)(lVar29 + 0x88));
  }
  plVar24 = local_2b8;
  *(undefined2 *)(param_1 + 6) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x32) = 1;
  if (local_1f0 == 0) {
    if (local_2b8 != (longlong *)0x0) {
      mesh_release_edit_lock(local_2b8);
      FUN_18074b280(plVar24);
    }
    plVar24 = local_2b0;
    if (local_2b0 != (longlong *)0x0) {
      mesh_release_edit_lock(local_2b0);
      FUN_18074b280(plVar24);
    }
    plVar24 = local_2a8;
    if (local_2a8 != (longlong *)0x0) {
      mesh_release_edit_lock(local_2a8);
      FUN_18074b280(plVar24);
    }
  }
  return;
}




// Function: mesh_vertex_apply_weighted_morph
// Purpose: multiplies vertex positions by a per-vertex weight; iterates the `param_1[1]+0x18` table.
// Description: multiplies vertex positions by a per-vertex weight; iterates the `param_1[1]+0x18` table.
/* mesh_vertex_apply_weighted_morph @ 0x180273950 */

void mesh_vertex_apply_weighted_morph(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  lVar10 = *(longlong *)(param_1 + 8);
  uVar13 = 0;
  uVar6 = uVar13;
  if (*(int *)(lVar10 + 0x60) == 0) {
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined1 *)(param_1 + 0x32) = 1;
    return;
  }
  do {
    lVar4 = *(longlong *)(lVar10 + 0x18);
    fVar1 = *param_2;
    lVar10 = *(longlong *)(lVar10 + 0x68);
    lVar11 = (longlong)(int)uVar6;
    lVar5 = lVar11 * 0x5c;
    fVar2 = *(float *)(lVar10 + 0x38 + lVar5);
    fVar3 = *(float *)(lVar10 + 0x3c + lVar5);
    lVar9 = (longlong)*(int *)(lVar10 + lVar5);
    *(float *)(lVar4 + lVar9 * 0x10) =
         fVar1 * *(float *)(lVar10 + 0x34 + lVar5) + *(float *)(lVar4 + lVar9 * 0x10);
    *(float *)(lVar4 + 4 + lVar9 * 0x10) = fVar2 * fVar1 + *(float *)(lVar4 + 4 + lVar9 * 0x10);
    *(float *)(lVar4 + 8 + lVar9 * 0x10) = fVar3 * fVar1 + *(float *)(lVar4 + 8 + lVar9 * 0x10);
    lVar10 = *(longlong *)(param_1 + 8);
    if (*(int *)(lVar10 + 0x38) != 0) {
      lVar4 = *(longlong *)(lVar10 + 0x40);
      fVar1 = *param_2;
      lVar10 = *(longlong *)(lVar10 + 0x68);
      fVar2 = *(float *)(lVar10 + 0x38 + lVar5);
      fVar3 = *(float *)(lVar10 + 0x3c + lVar5);
      *(float *)(lVar4 + lVar9 * 0x10) =
           fVar1 * *(float *)(lVar10 + 0x34 + lVar5) + *(float *)(lVar4 + lVar9 * 0x10);
      *(float *)(lVar4 + 4 + lVar9 * 0x10) = fVar2 * fVar1 + *(float *)(lVar4 + 4 + lVar9 * 0x10);
      *(float *)(lVar4 + 8 + lVar9 * 0x10) = fVar3 * fVar1 + *(float *)(lVar4 + 8 + lVar9 * 0x10);
      lVar10 = *(longlong *)(param_1 + 8);
    }
    uVar8 = uVar13;
    uVar12 = uVar13;
    if (*(short *)(lVar10 + 0xc0) != 0) {
      do {
        fVar1 = *param_2;
        uVar7 = (int)uVar8 + 1;
        lVar10 = *(longlong *)(*(longlong *)(param_1 + 8) + 0xb0);
        lVar4 = *(longlong *)(lVar10 + 8 + uVar12);
        lVar10 = *(longlong *)(lVar10 + 0x30 + uVar12);
        fVar2 = *(float *)(lVar10 + 4 + lVar11 * 0x10);
        fVar3 = *(float *)(lVar10 + 8 + lVar11 * 0x10);
        *(float *)(lVar4 + lVar9 * 0x10) =
             fVar1 * *(float *)(lVar10 + lVar11 * 0x10) + *(float *)(lVar4 + lVar9 * 0x10);
        *(float *)(lVar4 + 4 + lVar9 * 0x10) = fVar2 * fVar1 + *(float *)(lVar4 + 4 + lVar9 * 0x10);
        *(float *)(lVar4 + 8 + lVar9 * 0x10) = fVar3 * fVar1 + *(float *)(lVar4 + 8 + lVar9 * 0x10);
        lVar10 = *(longlong *)(param_1 + 8);
        uVar8 = (ulonglong)uVar7;
        uVar12 = uVar12 + 0x50;
      } while ((int)uVar7 < (int)(uint)*(ushort *)(lVar10 + 0xc0));
    }
    uVar7 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar7;
  } while (uVar7 < *(uint *)(lVar10 + 0x60));
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)(param_1 + 0x32) = 1;
  return;
}




// Function: mesh_vertex_apply_xyz_scale
// Purpose: 3D scale of positions, normals, tangents; also rewinds the face winding when scales are negative.
// Description: 3D scale of positions, normals, tangents; also rewinds the face winding when scales are negative.
/* mesh_vertex_apply_xyz_scale @ 0x180273b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mesh_vertex_apply_xyz_scale(longlong param_1,float *param_2,char param_3,float param_4)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  
  lVar11 = *(longlong *)(param_1 + 8);
  uVar12 = 0;
  lVar8 = 0;
  lVar14 = (longlong)*(int *)(lVar11 + 0x10);
  if (3 < lVar14) {
    lVar9 = 0;
    lVar10 = (lVar14 - 4U >> 2) + 1;
    lVar8 = lVar10 * 4;
    do {
      lVar11 = *(longlong *)(lVar11 + 0x18);
      *(float *)(lVar9 + lVar11) = *(float *)(lVar9 + lVar11) * *param_2;
      *(float *)(lVar9 + 4 + lVar11) = *(float *)(lVar9 + 4 + lVar11) * param_2[1];
      *(float *)(lVar9 + 8 + lVar11) = *(float *)(lVar9 + 8 + lVar11) * param_2[2];
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        *(float *)(lVar9 + lVar11) = *param_2 * *(float *)(lVar9 + lVar11);
        *(float *)(lVar9 + 4 + lVar11) = param_2[1] * *(float *)(lVar9 + 4 + lVar11);
        *(float *)(lVar9 + 8 + lVar11) = *(float *)(lVar9 + 8 + lVar11) * param_2[2];
        lVar11 = *(longlong *)(param_1 + 8);
      }
      lVar11 = *(longlong *)(lVar11 + 0x18);
      *(float *)(lVar11 + 0x10 + lVar9) = *(float *)(lVar11 + 0x10 + lVar9) * *param_2;
      *(float *)(lVar11 + 0x14 + lVar9) = *(float *)(lVar11 + 0x14 + lVar9) * param_2[1];
      *(float *)(lVar11 + 0x18 + lVar9) = *(float *)(lVar11 + 0x18 + lVar9) * param_2[2];
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        *(float *)(lVar11 + 0x10 + lVar9) = *param_2 * *(float *)(lVar11 + 0x10 + lVar9);
        *(float *)(lVar11 + 0x14 + lVar9) = param_2[1] * *(float *)(lVar11 + 0x14 + lVar9);
        *(float *)(lVar11 + 0x18 + lVar9) = *(float *)(lVar11 + 0x18 + lVar9) * param_2[2];
        lVar11 = *(longlong *)(param_1 + 8);
      }
      lVar11 = *(longlong *)(lVar11 + 0x18);
      *(float *)(lVar9 + 0x20 + lVar11) = *(float *)(lVar9 + 0x20 + lVar11) * *param_2;
      *(float *)(lVar9 + 0x24 + lVar11) = *(float *)(lVar9 + 0x24 + lVar11) * param_2[1];
      *(float *)(lVar9 + 0x28 + lVar11) = *(float *)(lVar9 + 0x28 + lVar11) * param_2[2];
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        *(float *)(lVar9 + 0x20 + lVar11) = *param_2 * *(float *)(lVar9 + 0x20 + lVar11);
        *(float *)(lVar9 + 0x24 + lVar11) = param_2[1] * *(float *)(lVar9 + 0x24 + lVar11);
        *(float *)(lVar9 + 0x28 + lVar11) = *(float *)(lVar9 + 0x28 + lVar11) * param_2[2];
        lVar11 = *(longlong *)(param_1 + 8);
      }
      lVar11 = *(longlong *)(lVar11 + 0x18);
      *(float *)(lVar9 + 0x30 + lVar11) = *(float *)(lVar9 + 0x30 + lVar11) * *param_2;
      *(float *)(lVar9 + 0x34 + lVar11) = *(float *)(lVar9 + 0x34 + lVar11) * param_2[1];
      *(float *)(lVar9 + 0x38 + lVar11) = *(float *)(lVar9 + 0x38 + lVar11) * param_2[2];
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        *(float *)(lVar9 + 0x30 + lVar11) = *param_2 * *(float *)(lVar9 + 0x30 + lVar11);
        *(float *)(lVar9 + 0x34 + lVar11) = param_2[1] * *(float *)(lVar9 + 0x34 + lVar11);
        *(float *)(lVar9 + 0x38 + lVar11) = *(float *)(lVar9 + 0x38 + lVar11) * param_2[2];
        lVar11 = *(longlong *)(param_1 + 8);
      }
      lVar9 = lVar9 + 0x40;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if (lVar8 < lVar14) {
    lVar9 = lVar8 << 4;
    lVar14 = lVar14 - lVar8;
    do {
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x18);
      *(float *)(lVar9 + lVar8) = *(float *)(lVar9 + lVar8) * *param_2;
      *(float *)(lVar9 + 4 + lVar8) = *(float *)(lVar9 + 4 + lVar8) * param_2[1];
      *(float *)(lVar9 + 8 + lVar8) = *(float *)(lVar9 + 8 + lVar8) * param_2[2];
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar8 = *(longlong *)(lVar11 + 0x40);
        *(float *)(lVar9 + lVar8) = *param_2 * *(float *)(lVar9 + lVar8);
        *(float *)(lVar9 + 4 + lVar8) = param_2[1] * *(float *)(lVar9 + 4 + lVar8);
        *(float *)(lVar9 + 8 + lVar8) = *(float *)(lVar9 + 8 + lVar8) * param_2[2];
        lVar11 = *(longlong *)(param_1 + 8);
      }
      lVar9 = lVar9 + 0x10;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  if ((param_3 != '\0') && (*(int *)(lVar11 + 0x60) == 4)) {
    lVar8 = *(longlong *)(lVar11 + 0x68);
    param_4 = (*(float *)(lVar8 + 0x48) - *(float *)(lVar8 + 0x100)) * param_4;
    *(float *)(lVar8 + 0x48) = param_4 + *(float *)(lVar8 + 0x100);
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
    *(float *)(lVar8 + 0xa4) = param_4 + *(float *)(lVar8 + 0x100);
    lVar11 = *(longlong *)(param_1 + 8);
  }
  uVar13 = 0;
  if (*(short *)(lVar11 + 0xc0) != 0) {
    do {
      lVar8 = *(longlong *)(lVar11 + 0xb0);
      uVar6 = (ulonglong)uVar13;
      pfVar7 = *(float **)(lVar8 + 8 + uVar6 * 0x50);
      *(float **)(lVar8 + 0x10 + uVar6 * 0x50) = pfVar7;
      *(float **)(lVar8 + 0x18 + uVar6 * 0x50) =
           pfVar7 + (longlong)*(int *)(lVar8 + uVar6 * 0x50) * 4;
      for (; lVar11 = *(longlong *)(param_1 + 8),
          *(float **)(*(longlong *)(lVar11 + 0xb0) + 0x18 + uVar6 * 0x50) != pfVar7;
          pfVar7 = pfVar7 + 4) {
        *pfVar7 = *param_2 * *pfVar7;
        pfVar7[1] = param_2[1] * pfVar7[1];
        pfVar7[2] = param_2[2] * pfVar7[2];
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(lVar11 + 0xc0));
  }
  fVar5 = _DAT_180b28510;
  fVar4 = _DAT_180b27fa0;
  uVar13 = 0;
  if (*(int *)(lVar11 + 0x60) != 0) {
    do {
      lVar11 = (longlong)(int)uVar13 * 0x5c;
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 0x34 + lVar11) = *(float *)(lVar8 + 0x34 + lVar11) * *param_2;
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 0x38 + lVar11) = param_2[1] * *(float *)(lVar8 + 0x38 + lVar11);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 0x3c + lVar11) = param_2[2] * *(float *)(lVar8 + 0x3c + lVar11);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      fVar15 = *(float *)(lVar8 + 0x38 + lVar11);
      fVar17 = *(float *)(lVar8 + 0x34 + lVar11);
      fVar18 = *(float *)(lVar8 + 0x3c + lVar11);
      fVar16 = fVar17 * fVar17 + fVar15 * fVar15 + fVar18 * fVar18;
      auVar19 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar20 = auVar19._0_4_;
      fVar16 = fVar4 * fVar20 * (fVar5 - fVar16 * fVar20 * fVar20);
      *(float *)(lVar8 + 0x34 + lVar11) = fVar17 * fVar16;
      *(float *)(lVar8 + 0x38 + lVar11) = fVar15 * fVar16;
      *(float *)(lVar8 + 0x3c + lVar11) = fVar18 * fVar16;
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 4 + lVar11) = *param_2 * *(float *)(lVar8 + 4 + lVar11);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 8 + lVar11) = param_2[1] * *(float *)(lVar8 + 8 + lVar11);
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      *(float *)(lVar8 + 0xc + lVar11) = *(float *)(lVar8 + 0xc + lVar11) * param_2[2];
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      fVar15 = *(float *)(lVar8 + 8 + lVar11);
      fVar17 = *(float *)(lVar8 + 4 + lVar11);
      fVar18 = *(float *)(lVar8 + 0xc + lVar11);
      fVar16 = fVar17 * fVar17 + fVar15 * fVar15 + fVar18 * fVar18;
      auVar19 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar20 = auVar19._0_4_;
      uVar13 = uVar13 + 1;
      fVar16 = fVar4 * fVar20 * (fVar5 - fVar16 * fVar20 * fVar20);
      *(float *)(lVar8 + 4 + lVar11) = fVar17 * fVar16;
      *(float *)(lVar8 + 8 + lVar11) = fVar15 * fVar16;
      *(float *)(lVar8 + 0xc + lVar11) = fVar18 * fVar16;
      lVar11 = *(longlong *)(param_1 + 8);
    } while (uVar13 < *(uint *)(lVar11 + 0x60));
  }
  bVar2 = *param_2 <= 0.0 && *param_2 != 0.0;
  uVar13 = bVar2 + 1;
  if (0.0 <= param_2[1]) {
    uVar13 = (uint)bVar2;
  }
  uVar3 = uVar13 + 1;
  if (0.0 <= param_2[2]) {
    uVar3 = uVar13;
  }
  if ((uVar3 - 1 & 0xfffffffd) == 0) {
    uVar13 = 0;
    if (*(int *)(lVar11 + 0x88) != 0) {
      do {
        lVar11 = (longlong)(int)uVar13;
        uVar13 = uVar13 + 1;
        lVar8 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x90);
        uVar1 = *(undefined4 *)(lVar8 + lVar11 * 0xc);
        *(undefined4 *)(lVar8 + lVar11 * 0xc) = *(undefined4 *)(lVar8 + 8 + lVar11 * 0xc);
        *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x90) + 8 + lVar11 * 0xc) = uVar1
        ;
      } while (uVar13 < *(uint *)(*(longlong *)(param_1 + 8) + 0x88));
    }
    *(undefined1 *)(param_1 + 0x31) = 1;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)(param_1 + 0x32) = 1;
  fVar5 = _DAT_180b28510;
  fVar4 = _DAT_180b27fa0;
  if ((uVar3 != 0) && (*(int *)(*(longlong *)(param_1 + 8) + 0x60) != 0)) {
    do {
      lVar8 = (longlong)(int)uVar12;
      uVar12 = uVar12 + 1;
      lVar8 = lVar8 * 0x5c + *(longlong *)(*(longlong *)(param_1 + 8) + 0x68);
      fVar20 = *(float *)(lVar8 + 0x14) * *param_2;
      *(float *)(lVar8 + 0x14) = fVar20;
      fVar15 = *(float *)(lVar8 + 0x18) * param_2[1];
      *(float *)(lVar8 + 0x18) = fVar15;
      fVar16 = *(float *)(lVar8 + 0x1c) * param_2[2];
      fVar17 = fVar20 * fVar20 + fVar15 * fVar15 + fVar16 * fVar16;
      auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
      fVar18 = auVar19._0_4_;
      fVar17 = fVar4 * fVar18 * (fVar5 - fVar17 * fVar18 * fVar18);
      *(float *)(lVar8 + 0x14) = fVar17 * fVar20;
      *(float *)(lVar8 + 0x18) = fVar17 * fVar15;
      *(float *)(lVar8 + 0x1c) = fVar17 * fVar16;
      fVar20 = *param_2 * *(float *)(lVar8 + 0x24);
      *(float *)(lVar8 + 0x24) = fVar20;
      fVar15 = param_2[1] * *(float *)(lVar8 + 0x28);
      *(float *)(lVar8 + 0x28) = fVar15;
      fVar16 = param_2[2] * *(float *)(lVar8 + 0x2c);
      fVar17 = fVar15 * fVar15 + fVar20 * fVar20 + fVar16 * fVar16;
      auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
      fVar18 = auVar19._0_4_;
      fVar17 = fVar4 * fVar18 * (fVar5 - fVar17 * fVar18 * fVar18);
      *(float *)(lVar8 + 0x24) = fVar17 * fVar20;
      *(float *)(lVar8 + 0x28) = fVar17 * fVar15;
      *(float *)(lVar8 + 0x2c) = fVar17 * fVar16;
    } while (uVar12 < *(uint *)(*(longlong *)(param_1 + 8) + 0x60));
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}




// Function: unclassified_data_proc_180274340
// Purpose: unclassified mesh helper (single SIMD body, no obvious signature).
// Description: unclassified mesh helper (single SIMD body, no obvious signature).
/* unclassified_data_proc_180274340 @ 0x180274340 */

void unclassified_data_proc_180274340(longlong param_1,float *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = 0;
  lVar3 = *(longlong *)(param_1 + 8);
  uVar2 = uVar6;
  uVar7 = uVar6;
  if (0 < *(int *)(lVar3 + 0x10)) {
    do {
      lVar3 = *(longlong *)(lVar3 + 0x18);
      *(float *)(uVar7 + lVar3) = *param_2 + *(float *)(uVar7 + lVar3);
      *(float *)(uVar7 + 4 + lVar3) = *(float *)(uVar7 + 4 + lVar3) + param_2[1];
      *(float *)(uVar7 + 8 + lVar3) = *(float *)(uVar7 + 8 + lVar3) + param_2[2];
      lVar3 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar3 + 0x38) != 0) {
        lVar3 = *(longlong *)(lVar3 + 0x40);
        *(float *)(uVar7 + lVar3) = *(float *)(uVar7 + lVar3) + *param_2;
        *(float *)(uVar7 + 4 + lVar3) = param_2[1] + *(float *)(uVar7 + 4 + lVar3);
        *(float *)(uVar7 + 8 + lVar3) = *(float *)(uVar7 + 8 + lVar3) + param_2[2];
        lVar3 = *(longlong *)(param_1 + 8);
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
      uVar7 = uVar7 + 0x10;
    } while ((int)uVar1 < *(int *)(lVar3 + 0x10));
  }
  uVar2 = uVar6;
  uVar7 = uVar6;
  if (*(short *)(lVar3 + 0xc0) != 0) {
    do {
      uVar4 = uVar6;
      uVar5 = uVar6;
      if (0 < *(int *)(uVar7 + *(longlong *)(lVar3 + 0xb0))) {
        do {
          uVar1 = (int)uVar5 + 1;
          lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0xb0) + 8 + uVar7);
          *(float *)(uVar4 + lVar3) = *(float *)(uVar4 + lVar3) + *param_2;
          *(float *)(uVar4 + 4 + lVar3) = param_2[1] + *(float *)(uVar4 + 4 + lVar3);
          *(float *)(uVar4 + 8 + lVar3) = *(float *)(uVar4 + 8 + lVar3) + param_2[2];
          lVar3 = *(longlong *)(param_1 + 8);
          uVar4 = uVar4 + 0x10;
          uVar5 = (ulonglong)uVar1;
        } while ((int)uVar1 < *(int *)(uVar7 + *(longlong *)(lVar3 + 0xb0)));
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
      uVar7 = uVar7 + 0x50;
    } while ((int)uVar1 < (int)(uint)*(ushort *)(lVar3 + 0xc0));
  }
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}




// Function: unclassified_data_proc_1802744c0
// Purpose: unclassified mesh helper (SIMD body similar to unclassified_data_proc_180274340).
// Description: unclassified mesh helper (SIMD body similar to unclassified_data_proc_180274340).
/* unclassified_data_proc_1802744c0 @ 0x1802744c0 */

void unclassified_data_proc_1802744c0(longlong param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  
  uVar19 = 0;
  lVar17 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar17 + 0x10)) {
    fVar2 = param_2[4];
    fVar3 = *param_2;
    fVar4 = param_2[8];
    fVar5 = param_2[0xc];
    fVar6 = param_2[5];
    fVar7 = param_2[1];
    fVar8 = param_2[9];
    fVar9 = param_2[0xd];
    uVar18 = uVar19;
    uVar21 = uVar19;
    do {
      lVar17 = *(longlong *)(lVar17 + 0x18);
      fVar10 = *(float *)(lVar17 + 4 + uVar18);
      fVar11 = *(float *)(lVar17 + uVar18);
      fVar12 = *(float *)(lVar17 + 8 + uVar18);
      fVar13 = param_2[6];
      fVar14 = param_2[2];
      fVar15 = param_2[10];
      fVar16 = param_2[0xe];
      pfVar1 = (float *)(lVar17 + uVar18);
      *pfVar1 = fVar11 * fVar3 + fVar10 * fVar2 + fVar12 * fVar4 + fVar5;
      pfVar1[1] = fVar10 * fVar6 + fVar11 * fVar7 + fVar12 * fVar8 + fVar9;
      pfVar1[2] = fVar10 * fVar13 + fVar11 * fVar14 + fVar12 * fVar15 + fVar16;
      pfVar1[3] = 3.4028235e+38;
      lVar17 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar17 + 0x38) != 0) {
        lVar17 = *(longlong *)(lVar17 + 0x40);
        fVar10 = param_2[6];
        fVar11 = *(float *)(lVar17 + 4 + uVar18);
        fVar12 = *(float *)(lVar17 + uVar18);
        fVar13 = *(float *)(lVar17 + 8 + uVar18);
        fVar14 = param_2[2];
        fVar15 = param_2[10];
        fVar16 = param_2[0xe];
        pfVar1 = (float *)(lVar17 + uVar18);
        *pfVar1 = fVar3 * fVar12 + fVar2 * fVar11 + fVar4 * fVar13 + fVar5;
        pfVar1[1] = fVar7 * fVar12 + fVar6 * fVar11 + fVar8 * fVar13 + fVar9;
        pfVar1[2] = fVar10 * fVar11 + fVar14 * fVar12 + fVar15 * fVar13 + fVar16;
        pfVar1[3] = 3.4028235e+38;
        lVar17 = *(longlong *)(param_1 + 8);
      }
      uVar20 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar20;
      uVar18 = uVar18 + 0x10;
    } while ((int)uVar20 < *(int *)(lVar17 + 0x10));
  }
  if (0 < *(int *)(lVar17 + 0x60)) {
    fVar2 = param_2[4];
    fVar3 = *param_2;
    fVar4 = param_2[8];
    fVar5 = param_2[5];
    fVar6 = param_2[1];
    fVar7 = param_2[9];
    fVar8 = param_2[6];
    fVar9 = param_2[2];
    uVar18 = uVar19;
    do {
      lVar17 = *(longlong *)(lVar17 + 0x68);
      uVar20 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar20;
      fVar10 = *(float *)(lVar17 + 0x38 + uVar19);
      fVar11 = *(float *)(lVar17 + 0x34 + uVar19);
      fVar12 = *(float *)(lVar17 + 0x3c + uVar19);
      fVar13 = param_2[10];
      pfVar1 = (float *)(lVar17 + 0x34 + uVar19);
      *pfVar1 = fVar3 * fVar11 + fVar2 * fVar10 + fVar4 * fVar12;
      pfVar1[1] = fVar6 * fVar11 + fVar5 * fVar10 + fVar7 * fVar12;
      pfVar1[2] = fVar9 * fVar11 + fVar8 * fVar10 + fVar13 * fVar12;
      pfVar1[3] = 3.4028235e+38;
      lVar17 = *(longlong *)(param_1 + 8);
      uVar19 = uVar19 + 0x5c;
    } while ((int)uVar20 < *(int *)(lVar17 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}




// Function: unclassified_data_proc_180274810
// Purpose: unclassified mesh helper (SIMD body similar to unclassified_data_proc_180274340).
// Description: unclassified mesh helper (SIMD body similar to unclassified_data_proc_180274340).
/* unclassified_data_proc_180274810 @ 0x180274810 */

void unclassified_data_proc_180274810(longlong param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  ulonglong uVar15;
  
  uVar13 = 0;
  lVar11 = *(longlong *)(param_1 + 8);
  if (0 < *(int *)(lVar11 + 0x10)) {
    fVar2 = param_2[1];
    fVar3 = *param_2;
    fVar4 = param_2[2];
    fVar5 = param_2[5];
    fVar6 = param_2[4];
    fVar7 = param_2[6];
    fVar8 = param_2[9];
    fVar9 = param_2[8];
    fVar10 = param_2[10];
    uVar12 = uVar13;
    uVar15 = uVar13;
    do {
      lVar11 = *(longlong *)(lVar11 + 0x18);
      fVar18 = *(float *)(lVar11 + uVar12) - param_2[0xc];
      fVar16 = *(float *)(lVar11 + 4 + uVar12) - param_2[0xd];
      fVar17 = *(float *)(lVar11 + 8 + uVar12) - param_2[0xe];
      pfVar1 = (float *)(lVar11 + uVar12);
      *pfVar1 = fVar18 * fVar3 + fVar16 * fVar2 + fVar17 * fVar4;
      pfVar1[1] = fVar18 * fVar6 + fVar16 * fVar5 + fVar17 * fVar7;
      pfVar1[2] = fVar18 * fVar9 + fVar16 * fVar8 + fVar17 * fVar10;
      pfVar1[3] = 3.4028235e+38;
      lVar11 = *(longlong *)(param_1 + 8);
      if (*(int *)(lVar11 + 0x38) != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x40);
        fVar18 = *(float *)(lVar11 + uVar12) - param_2[0xc];
        fVar16 = *(float *)(lVar11 + 4 + uVar12) - param_2[0xd];
        fVar17 = *(float *)(lVar11 + 8 + uVar12) - param_2[0xe];
        pfVar1 = (float *)(lVar11 + uVar12);
        *pfVar1 = fVar18 * fVar3 + fVar16 * fVar2 + fVar17 * fVar4;
        pfVar1[1] = fVar18 * fVar6 + fVar16 * fVar5 + fVar17 * fVar7;
        pfVar1[2] = fVar18 * fVar9 + fVar16 * fVar8 + fVar17 * fVar10;
        pfVar1[3] = 3.4028235e+38;
        lVar11 = *(longlong *)(param_1 + 8);
      }
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
      uVar12 = uVar12 + 0x10;
    } while ((int)uVar14 < *(int *)(lVar11 + 0x10));
  }
  if (0 < *(int *)(lVar11 + 0x60)) {
    fVar2 = param_2[1];
    fVar3 = *param_2;
    fVar4 = param_2[2];
    fVar5 = param_2[5];
    fVar6 = param_2[4];
    fVar7 = param_2[6];
    fVar8 = param_2[9];
    fVar9 = param_2[8];
    uVar12 = uVar13;
    do {
      lVar11 = *(longlong *)(lVar11 + 0x68);
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
      fVar10 = *(float *)(lVar11 + 0x38 + uVar13);
      fVar16 = *(float *)(lVar11 + 0x34 + uVar13);
      fVar17 = *(float *)(lVar11 + 0x3c + uVar13);
      fVar18 = param_2[10];
      pfVar1 = (float *)(lVar11 + 0x34 + uVar13);
      *pfVar1 = fVar3 * fVar16 + fVar2 * fVar10 + fVar4 * fVar17;
      pfVar1[1] = fVar5 * fVar10 + fVar6 * fVar16 + fVar7 * fVar17;
      pfVar1[2] = fVar9 * fVar16 + fVar8 * fVar10 + fVar18 * fVar17;
      pfVar1[3] = 3.4028235e+38;
      lVar11 = *(longlong *)(param_1 + 8);
      uVar13 = uVar13 + 0x5c;
    } while ((int)uVar14 < *(int *)(lVar11 + 0x60));
  }
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}




// Function: physx_aabb_update
// Purpose: walks the AABB tree under `DAT_180d91db8 + 0xb0` and updates node bounds; uses `physx_callback_node_destroy_recursive` (already-named) fo...
// Description: walks the AABB tree under `DAT_180d91db8 + 0xb0` and updates node bounds; uses `physx_callback_node_destroy_recursive` (already-named) for rebalance.
/* physx_aabb_update @ 0x180274b60 */

/* WARNING: Type propagation algorithm not settling */

void physx_aabb_update(longlong *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  longlong lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 *******local_168;
  undefined8 *******local_160;
  undefined8 *******local_158;
  ulonglong local_150;
  longlong local_148;
  undefined4 local_140;
  undefined8 *local_138;
  undefined8 *puStack_130;
  undefined8 *local_128;
  undefined4 local_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 local_e8;
  int local_d8;
  int local_d4;
  void *local_d0;
  undefined1 local_b8;
  undefined8 local_b0;
  
  local_b0 = 0xfffffffffffffffe;
  if ((*(uint *)(*param_1 + 0x100) & 0x8000000) == 0) {
    lVar3 = param_1[1];
    local_d4 = *(int *)(lVar3 + 0x14);
    local_d8 = *(int *)(lVar3 + 0x10);
    lVar11 = (longlong)local_d8;
    local_d0 = (void *)0x0;
    local_b8 = *(undefined1 *)(lVar3 + 0x30);
    if (local_d4 < 1) {
      local_d0 = (void *)0x0;
    }
    else {
      local_d0 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_d4 << 4);
    }
    memcpy(local_d0,*(void **)(lVar3 + 0x18),lVar11 << 4);
    local_140 = 3;
    local_168 = &local_168;
    local_160 = &local_168;
    local_158 = (undefined8 *******)0x0;
    local_150 = 0;
    local_148 = 0;
    local_138 = (undefined8 *)0x0;
    puStack_130 = (undefined8 *)0x0;
    puVar9 = (undefined8 *)0x0;
    local_128 = (undefined8 *)0x0;
    local_120 = 3;
    iVar15 = 0;
    lVar11 = param_1[1];
    if (0 < *(int *)(lVar11 + 0x88)) {
      lVar12 = 0;
      do {
        puVar1 = puStack_130;
        lVar11 = *(longlong *)(lVar11 + 0x90);
        if (puStack_130 < puVar9) {
          *puStack_130 = *(undefined8 *)(lVar12 + lVar11);
          *(undefined4 *)(puStack_130 + 1) = *(undefined4 *)(lVar12 + 8 + lVar11);
          puVar17 = puStack_130;
        }
        else {
          lVar5 = ((longlong)puStack_130 - (longlong)local_138) / 0xc;
          if (lVar5 == 0) {
            lVar5 = 1;
LAB_180274d22:
            puVar17 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0xc,0x2aaaaaaaaaaaaa03);
            puVar9 = local_138;
            puVar16 = puVar17;
          }
          else {
            lVar5 = lVar5 * 2;
            if (lVar5 != 0) goto LAB_180274d22;
            puVar17 = (undefined8 *)0x0;
            puVar9 = local_138;
            puVar16 = puVar17;
          }
          for (; puVar9 != puVar1; puVar9 = (undefined8 *)((longlong)puVar9 + 0xc)) {
            *puVar17 = *puVar9;
            *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar9 + 1);
            puVar17 = (undefined8 *)((longlong)puVar17 + 0xc);
          }
          *puVar17 = *(undefined8 *)(lVar12 + lVar11);
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(lVar12 + 8 + lVar11);
          if (local_138 != (undefined8 *)0x0) {
            FUN_18074b280(local_138);
          }
          puVar9 = (undefined8 *)((longlong)puVar16 + lVar5 * 0xc);
          local_138 = puVar16;
          local_128 = puVar9;
        }
        puStack_130 = (undefined8 *)((longlong)puVar17 + 0xc);
        iVar15 = iVar15 + 1;
        lVar12 = lVar12 + 0xc;
        lVar11 = param_1[1];
      } while (iVar15 < *(int *)(lVar11 + 0x88));
    }
    fVar4 = DAT_180b26e1c;
    lVar11 = (longlong)puStack_130 - (longlong)local_138;
    puVar9 = local_138;
    puVar1 = local_138;
    puVar17 = puStack_130;
    while (local_138 = puVar1, lVar11 / 0xc != 0) {
      puVar16 = (undefined8 *)((longlong)puVar9 + 0xc);
      pppppppuVar7 = local_158;
      while (pppppppuVar7 != (undefined8 *******)0x0) {
        physx_callback_node_destroy_recursive(&local_168,*pppppppuVar7);
        pppppppuVar6 = (undefined8 *******)pppppppuVar7[1];
        FUN_18074b280(pppppppuVar7);
        pppppppuVar7 = pppppppuVar6;
      }
      local_168 = &local_168;
      local_160 = &local_168;
      local_158 = (undefined8 *******)0x0;
      local_150 = local_150 & 0xffffffffffffff00;
      local_148 = 0;
      local_f8 = *puVar1;
      iVar15 = *(int *)(puVar1 + 1);
      if ((puVar16 < puVar17) &&
         (lVar11 = ((longlong)puVar17 - (longlong)puVar16) / 0xc, 0 < lVar11)) {
        puVar8 = (undefined4 *)((longlong)puVar9 + 0x14);
        lVar12 = (longlong)puVar1 - (longlong)puVar16;
        do {
          *(undefined4 *)(lVar12 + -8 + (longlong)puVar8) = puVar8[-2];
          *(undefined4 *)(lVar12 + -4 + (longlong)puVar8) = puVar8[-1];
          *(undefined4 *)(lVar12 + (longlong)puVar8) = *puVar8;
          lVar11 = lVar11 + -1;
          puVar8 = puVar8 + 3;
        } while (0 < lVar11);
      }
      puVar17 = (undefined8 *)((longlong)puVar17 + -0xc);
      lVar12 = (longlong)(int)local_f8;
      lVar11 = *(longlong *)(lVar3 + 0x68);
      puStack_130 = puVar17;
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
      uVar2 = *(uint *)(lVar12 * 0x5c + lVar11);
      *(uint *)(lVar5 + 0x20) = uVar2;
      bVar20 = true;
      pppppppuVar7 = &local_168;
      pppppppuVar6 = local_158;
      while (pppppppuVar6 != (undefined8 *******)0x0) {
        bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
        pppppppuVar7 = pppppppuVar6;
        if (bVar20) {
          pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
        }
        else {
          pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
        }
      }
      pppppppuVar6 = pppppppuVar7;
      if (bVar20) {
        if (pppppppuVar7 != local_160) {
          pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
          goto LAB_180274f65;
        }
LAB_180274f6d:
        if (((undefined8 ********)pppppppuVar7 == &local_168) ||
           (*(uint *)(lVar5 + 0x20) < *(uint *)(pppppppuVar7 + 4))) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        FUN_1807727b0(lVar5,pppppppuVar7,&local_168,uVar14);
        local_148 = local_148 + 1;
      }
      else {
LAB_180274f65:
        if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar5 + 0x20)) goto LAB_180274f6d;
        FUN_18074b280(lVar5);
      }
      lVar12 = (longlong)local_f8._4_4_;
      lVar11 = *(longlong *)(lVar3 + 0x68);
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
      uVar2 = *(uint *)(lVar12 * 0x5c + lVar11);
      *(uint *)(lVar5 + 0x20) = uVar2;
      bVar20 = true;
      pppppppuVar7 = &local_168;
      pppppppuVar6 = local_158;
      while (pppppppuVar6 != (undefined8 *******)0x0) {
        bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
        pppppppuVar7 = pppppppuVar6;
        if (bVar20) {
          pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
        }
        else {
          pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
        }
      }
      pppppppuVar6 = pppppppuVar7;
      if (bVar20) {
        if (pppppppuVar7 != local_160) {
          pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
          goto LAB_180275025;
        }
LAB_18027502d:
        if (((undefined8 ********)pppppppuVar7 == &local_168) ||
           (*(uint *)(lVar5 + 0x20) < *(uint *)(pppppppuVar7 + 4))) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        FUN_1807727b0(lVar5,pppppppuVar7,&local_168,uVar14);
        local_148 = local_148 + 1;
      }
      else {
LAB_180275025:
        if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar5 + 0x20)) goto LAB_18027502d;
        FUN_18074b280(lVar5);
      }
      lVar11 = *(longlong *)(lVar3 + 0x68);
      lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
      uVar2 = *(uint *)((longlong)iVar15 * 0x5c + lVar11);
      *(uint *)(lVar12 + 0x20) = uVar2;
      bVar20 = true;
      pppppppuVar7 = &local_168;
      pppppppuVar6 = local_158;
      while (pppppppuVar6 != (undefined8 *******)0x0) {
        bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
        pppppppuVar7 = pppppppuVar6;
        if (bVar20) {
          pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
        }
        else {
          pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
        }
      }
      pppppppuVar6 = pppppppuVar7;
      if (bVar20) {
        if (pppppppuVar7 != local_160) {
          pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
          goto LAB_1802750e5;
        }
LAB_1802750ed:
        FUN_1807727b0(lVar12,pppppppuVar7);
        local_148 = local_148 + 1;
      }
      else {
LAB_1802750e5:
        if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar12 + 0x20)) goto LAB_1802750ed;
        FUN_18074b280(lVar12);
      }
      iVar15 = 0;
      lVar12 = 0;
      lVar11 = (longlong)puVar17 - (longlong)local_138 >> 0x3f;
      puVar9 = local_138;
      if (((longlong)puVar17 - (longlong)local_138) / 0xc + lVar11 != lVar11) {
        do {
          local_e8 = *(undefined8 *)((longlong)puVar9 + lVar12 * 0xc);
          uVar14 = local_e8;
          lVar19 = (longlong)*(int *)((longlong)puVar9 + lVar12 * 0xc + 8);
          lVar11 = *(longlong *)(lVar3 + 0x68);
          lVar5 = (longlong)(int)local_e8;
          pppppppuVar7 = &local_168;
          local_e8._4_4_ = (int)((ulonglong)local_e8 >> 0x20);
          lVar18 = (longlong)local_e8._4_4_;
          local_e8 = uVar14;
          if (local_158 == (undefined8 *******)0x0) {
LAB_1802751c8:
            pppppppuVar7 = &local_168;
            if (local_158 != (undefined8 *******)0x0) {
              uVar2 = *(uint *)(lVar18 * 0x5c + lVar11);
              pppppppuVar6 = local_158;
              do {
                if (*(uint *)(pppppppuVar6 + 4) < uVar2) {
                  pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
                }
                else {
                  pppppppuVar7 = pppppppuVar6;
                  pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
                }
              } while (pppppppuVar6 != (undefined8 *******)0x0);
              if (((undefined8 ********)pppppppuVar7 != &local_168) &&
                 (*(uint *)(pppppppuVar7 + 4) <= uVar2)) goto LAB_180275266;
            }
            pppppppuVar7 = &local_168;
            if (local_158 != (undefined8 *******)0x0) {
              uVar2 = *(uint *)(lVar19 * 0x5c + lVar11);
              pppppppuVar6 = local_158;
              do {
                if (*(uint *)(pppppppuVar6 + 4) < uVar2) {
                  pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
                }
                else {
                  pppppppuVar7 = pppppppuVar6;
                  pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
                }
              } while (pppppppuVar6 != (undefined8 *******)0x0);
              if (((undefined8 ********)pppppppuVar7 != &local_168) &&
                 (*(uint *)(pppppppuVar7 + 4) <= uVar2)) goto LAB_180275266;
            }
          }
          else {
            uVar2 = *(uint *)(lVar5 * 0x5c + lVar11);
            pppppppuVar6 = local_158;
            do {
              if (*(uint *)(pppppppuVar6 + 4) < uVar2) {
                pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
              }
              else {
                pppppppuVar7 = pppppppuVar6;
                pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
              }
            } while (pppppppuVar6 != (undefined8 *******)0x0);
            if (((undefined8 ********)pppppppuVar7 == &local_168) ||
               (uVar2 < *(uint *)(pppppppuVar7 + 4))) goto LAB_1802751c8;
LAB_180275266:
            lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
            uVar2 = *(uint *)(lVar5 * 0x5c + lVar11);
            *(uint *)(lVar12 + 0x20) = uVar2;
            bVar20 = true;
            pppppppuVar7 = &local_168;
            pppppppuVar6 = local_158;
            while (pppppppuVar6 != (undefined8 *******)0x0) {
              bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
              pppppppuVar7 = pppppppuVar6;
              if (bVar20) {
                pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
              }
              else {
                pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
              }
            }
            pppppppuVar6 = pppppppuVar7;
            if (bVar20) {
              if (pppppppuVar7 != local_160) {
                pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
                goto LAB_1802752d5;
              }
LAB_1802752dd:
              if (((undefined8 ********)pppppppuVar7 == &local_168) ||
                 (*(uint *)(lVar12 + 0x20) < *(uint *)(pppppppuVar7 + 4))) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              FUN_1807727b0(lVar12,pppppppuVar7,&local_168,uVar14);
              local_148 = local_148 + 1;
            }
            else {
LAB_1802752d5:
              if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar12 + 0x20)) goto LAB_1802752dd;
              FUN_18074b280(lVar12);
            }
            lVar11 = *(longlong *)(lVar3 + 0x68);
            lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
            uVar2 = *(uint *)(lVar18 * 0x5c + lVar11);
            *(uint *)(lVar12 + 0x20) = uVar2;
            bVar20 = true;
            pppppppuVar7 = &local_168;
            pppppppuVar6 = local_158;
            while (pppppppuVar6 != (undefined8 *******)0x0) {
              bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
              pppppppuVar7 = pppppppuVar6;
              if (bVar20) {
                pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
              }
              else {
                pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
              }
            }
            pppppppuVar6 = pppppppuVar7;
            if (bVar20) {
              if (pppppppuVar7 != local_160) {
                pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
                goto LAB_180275395;
              }
LAB_18027539d:
              if (((undefined8 ********)pppppppuVar7 == &local_168) ||
                 (*(uint *)(lVar12 + 0x20) < *(uint *)(pppppppuVar7 + 4))) {
                uVar14 = 0;
              }
              else {
                uVar14 = 1;
              }
              FUN_1807727b0(lVar12,pppppppuVar7,&local_168,uVar14);
              local_148 = local_148 + 1;
            }
            else {
LAB_180275395:
              if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar12 + 0x20)) goto LAB_18027539d;
              FUN_18074b280(lVar12);
            }
            lVar11 = *(longlong *)(lVar3 + 0x68);
            lVar12 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_140);
            uVar2 = *(uint *)(lVar19 * 0x5c + lVar11);
            *(uint *)(lVar12 + 0x20) = uVar2;
            bVar20 = true;
            pppppppuVar7 = &local_168;
            pppppppuVar6 = local_158;
            while (pppppppuVar6 != (undefined8 *******)0x0) {
              bVar20 = uVar2 < *(uint *)(pppppppuVar6 + 4);
              pppppppuVar7 = pppppppuVar6;
              if (bVar20) {
                pppppppuVar6 = (undefined8 *******)pppppppuVar6[1];
              }
              else {
                pppppppuVar6 = (undefined8 *******)*pppppppuVar6;
              }
            }
            pppppppuVar6 = pppppppuVar7;
            if (bVar20) {
              if (pppppppuVar7 != local_160) {
                pppppppuVar6 = (undefined8 *******)FUN_180772390(pppppppuVar7);
                goto LAB_180275455;
              }
LAB_18027545d:
              FUN_1807727b0(lVar12,pppppppuVar7,&local_168);
              local_148 = local_148 + 1;
            }
            else {
LAB_180275455:
              if (*(uint *)(pppppppuVar6 + 4) < *(uint *)(lVar12 + 0x20)) goto LAB_18027545d;
              FUN_18074b280(lVar12);
            }
            puVar9 = (undefined8 *)((longlong)local_138 + ((longlong)iVar15 + 1) * 0xc);
            if ((puVar9 < puVar17) &&
               (lVar11 = ((longlong)puVar17 - (longlong)puVar9) / 0xc, 0 < lVar11)) {
              puVar8 = (undefined4 *)((longlong)puVar9 - 4);
              do {
                puVar8[-2] = *(undefined4 *)puVar9;
                puVar8[-1] = puVar8[2];
                *puVar8 = puVar8[3];
                lVar11 = lVar11 + -1;
                puVar9 = (undefined8 *)((longlong)puVar9 + 0xc);
                puVar8 = puVar8 + 3;
              } while (0 < lVar11);
            }
            puVar17 = (undefined8 *)((longlong)puVar17 + -0xc);
            puStack_130 = puVar17;
            iVar15 = -1;
            lVar12 = -1;
            puVar9 = local_138;
          }
          iVar15 = iVar15 + 1;
          lVar12 = lVar12 + 1;
        } while ((ulonglong)(longlong)iVar15 <
                 (ulonglong)(((longlong)puVar17 - (longlong)puVar9) / 0xc));
      }
      fVar25 = 0.0;
      fVar26 = 0.0;
      fVar23 = 0.0;
      iVar15 = 0;
      pppppppuVar7 = local_160;
      if ((undefined8 ********)local_160 != &local_168) {
        do {
          pfVar10 = (float *)((longlong)*(int *)(pppppppuVar7 + 4) * 0x10 +
                             *(longlong *)(param_1[1] + 0x18));
          fVar25 = fVar25 + *pfVar10;
          fVar26 = fVar26 + pfVar10[1];
          fVar23 = fVar23 + pfVar10[2];
          iVar15 = iVar15 + 1;
          pppppppuVar7 = (undefined8 *******)FUN_180772760(pppppppuVar7);
        } while ((undefined8 ********)pppppppuVar7 != &local_168);
        if (0 < iVar15) {
          fVar24 = fVar4 / (float)iVar15;
          fVar25 = fVar24 * fVar25;
          fVar26 = fVar24 * fVar26;
          fVar23 = fVar24 * fVar23;
        }
      }
      if ((undefined8 ********)local_160 != &local_168) {
        uStack_10c = 0x7f7fffff;
        pppppppuVar7 = local_160;
        local_118 = fVar25;
        fStack_114 = fVar26;
        fStack_110 = fVar23;
        do {
          iVar15 = *(int *)(pppppppuVar7 + 4);
          lVar12 = (longlong)iVar15;
          lVar11 = *(longlong *)(param_1[1] + 0x18);
          fVar24 = *(float *)(lVar11 + 8 + lVar12 * 0x10);
          fVar21 = *(float *)(lVar11 + 4 + lVar12 * 0x10) - fVar26;
          fVar22 = *(float *)(lVar11 + lVar12 * 0x10) - fVar25;
          iVar13 = 0;
          if (0 < *(int *)(lVar3 + 0x60)) {
            lVar11 = 0;
            do {
              if (*(int *)(lVar11 + *(longlong *)(lVar3 + 0x68)) == iVar15) {
                local_108._4_4_ = fVar21;
                local_108._0_4_ = fVar22;
                local_108._8_4_ = fVar24 - fVar23;
                local_108._12_4_ = 0x7f7fffff;
                *(undefined1 (*) [16])(*(longlong *)(param_1[1] + 0x68) + 0x34 + lVar11) = local_108
                ;
              }
              iVar13 = iVar13 + 1;
              lVar11 = lVar11 + 0x5c;
            } while (iVar13 < *(int *)(lVar3 + 0x60));
          }
          lVar11 = *(longlong *)(param_1[1] + 0x18);
          puVar1 = (undefined8 *)(lVar11 + lVar12 * 0x10);
          *puVar1 = CONCAT44(fVar26,fVar25);
          puVar1[1] = CONCAT44(0x7f7fffff,fVar23);
          pppppppuVar7 = (undefined8 *******)FUN_180772760(pppppppuVar7,lVar11,fVar21,fVar22);
        } while ((undefined8 ********)pppppppuVar7 != &local_168);
      }
      puVar1 = local_138;
      lVar11 = (longlong)puVar17 - (longlong)puVar9;
    }
    *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) | 0x8000000;
    *(undefined1 *)(param_1 + 6) = 1;
    pppppppuVar7 = local_158;
    if (puVar9 != (undefined8 *)0x0) {
      FUN_18074b280(puVar9);
      pppppppuVar7 = local_158;
    }
    while (pppppppuVar7 != (undefined8 *******)0x0) {
      physx_callback_node_destroy_recursive(&local_168,*pppppppuVar7);
      pppppppuVar6 = (undefined8 *******)pppppppuVar7[1];
      FUN_18074b280(pppppppuVar7);
      pppppppuVar7 = pppppppuVar6;
    }
    if (local_d0 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




// Function: physx_aabb_destroy_recursive
// Purpose: same pattern as `physx_aabb_update` but iterates and `FUN_18074b280`s every node 鈥?chosen name avoids the existing `physx_callback_node_d...
// Description: same pattern as `physx_aabb_update` but iterates and `FUN_18074b280`s every node 鈥?chosen name avoids the existing `physx_callback_node_destroy_recursive`.
/* physx_aabb_destroy_recursive @ 0x1802757b0 */

void physx_aabb_destroy_recursive(longlong *param_1)

{
  longlong lVar1;
  undefined8 ******ppppppuVar2;
  undefined8 ******ppppppuVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 ******ppppppuVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  bool bVar20;
  float local_res8;
  undefined8 uVar21;
  int local_e0;
  int iStack_dc;
  int local_d0;
  int iStack_cc;
  undefined8 *local_c0;
  undefined8 *****local_a0;
  undefined8 *****local_98;
  undefined8 *****local_90;
  ulonglong local_88;
  longlong local_80;
  undefined4 local_78;
  
  uVar21 = 0xfffffffffffffffe;
  if ((*(uint *)(*param_1 + 0x100) & 0x8000000) != 0) {
    lVar1 = param_1[1];
    puVar6 = (undefined8 *)0x0;
    local_78 = 3;
    local_a0 = &local_a0;
    local_98 = &local_a0;
    local_90 = (undefined8 ******)0x0;
    local_88 = 0;
    local_80 = 0;
    local_c0 = (undefined8 *)0x0;
    lVar7 = param_1[1];
    puVar18 = (undefined8 *)0x0;
    puVar8 = puVar6;
    puVar16 = puVar6;
    if (0 < *(int *)(lVar7 + 0x88)) {
      do {
        lVar7 = *(longlong *)(lVar7 + 0x90);
        if (puVar18 < puVar6) {
          *puVar18 = *(undefined8 *)((longlong)puVar8 + lVar7);
          *(undefined4 *)(puVar18 + 1) = *(undefined4 *)((longlong)puVar8 + lVar7 + 8);
          puVar10 = puVar18;
        }
        else {
          lVar11 = ((longlong)puVar18 - (longlong)local_c0) / 0xc;
          puVar6 = local_c0;
          if (lVar11 == 0) {
            lVar11 = 1;
LAB_1802758e0:
            puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0xc,3,local_c0,uVar21);
            puVar19 = puVar10;
          }
          else {
            lVar11 = lVar11 * 2;
            if (lVar11 != 0) goto LAB_1802758e0;
            puVar10 = (undefined8 *)0x0;
            puVar19 = puVar10;
          }
          for (; puVar6 != puVar18; puVar6 = (undefined8 *)((longlong)puVar6 + 0xc)) {
            *puVar10 = *puVar6;
            *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar6 + 1);
            puVar10 = (undefined8 *)((longlong)puVar10 + 0xc);
          }
          *puVar10 = *(undefined8 *)((longlong)puVar8 + lVar7);
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((longlong)puVar8 + lVar7 + 8);
          if (local_c0 != (undefined8 *)0x0) {
            FUN_18074b280(local_c0);
          }
          puVar6 = (undefined8 *)((longlong)puVar19 + lVar11 * 0xc);
          local_c0 = puVar19;
        }
        puVar18 = (undefined8 *)((longlong)puVar10 + 0xc);
        uVar15 = (int)puVar16 + 1;
        lVar7 = param_1[1];
        puVar8 = (undefined8 *)((longlong)puVar8 + 0xc);
        puVar16 = (undefined8 *)(ulonglong)uVar15;
      } while ((int)uVar15 < *(int *)(lVar7 + 0x88));
    }
    if (((longlong)puVar18 - (longlong)local_c0) / 0xc != 0) {
      local_res8 = SUB84(param_1,0);
      ppppppuVar9 = (undefined8 ******)local_90;
      do {
        puVar6 = (undefined8 *)((longlong)local_c0 + 0xc);
        while (ppppppuVar9 != (undefined8 ******)0x0) {
          physx_callback_node_destroy_recursive(&local_a0,*ppppppuVar9);
          ppppppuVar2 = (undefined8 ******)ppppppuVar9[1];
          FUN_18074b280(ppppppuVar9);
          ppppppuVar9 = ppppppuVar2;
        }
        local_a0 = &local_a0;
        local_98 = &local_a0;
        local_90 = (undefined8 ******)0x0;
        local_88 = local_88 & 0xffffffffffffff00;
        local_80 = 0;
        uVar21 = *local_c0;
        iVar12 = *(int *)(local_c0 + 1);
        if ((puVar6 < puVar18) && (lVar7 = ((longlong)puVar18 - (longlong)puVar6) / 0xc, 0 < lVar7))
        {
          puVar5 = (undefined4 *)((longlong)local_c0 + 0x14);
          lVar11 = (longlong)local_c0 - (longlong)puVar6;
          do {
            *(undefined4 *)(lVar11 + -8 + (longlong)puVar5) = puVar5[-2];
            *(undefined4 *)(lVar11 + -4 + (longlong)puVar5) = puVar5[-1];
            *(undefined4 *)(lVar11 + (longlong)puVar5) = *puVar5;
            lVar7 = lVar7 + -1;
            puVar5 = puVar5 + 3;
          } while (0 < lVar7);
        }
        puVar18 = (undefined8 *)((longlong)puVar18 + -0xc);
        local_e0 = (int)uVar21;
        lVar7 = *(longlong *)(lVar1 + 0x68);
        lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
        uVar15 = *(uint *)((longlong)local_e0 * 0x5c + lVar7);
        *(uint *)(lVar11 + 0x20) = uVar15;
        bVar20 = true;
        ppppppuVar9 = &local_a0;
        ppppppuVar2 = (undefined8 ******)local_90;
        while (ppppppuVar2 != (undefined8 ******)0x0) {
          bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
          ppppppuVar9 = ppppppuVar2;
          if (bVar20) {
            ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
          }
          else {
            ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
          }
        }
        ppppppuVar2 = ppppppuVar9;
        if (bVar20) {
          if (ppppppuVar9 != (undefined8 ******)local_98) {
            ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
            goto LAB_180275b14;
          }
LAB_180275b1c:
          if ((ppppppuVar9 == &local_a0) || (*(uint *)(lVar11 + 0x20) < *(uint *)(ppppppuVar9 + 4)))
          {
            uVar13 = 0;
          }
          else {
            uVar13 = 1;
          }
          FUN_1807727b0(lVar11,ppppppuVar9,&local_a0,uVar13);
          local_80 = local_80 + 1;
        }
        else {
LAB_180275b14:
          if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar11 + 0x20)) goto LAB_180275b1c;
          FUN_18074b280(lVar11);
        }
        iStack_dc = (int)((ulonglong)uVar21 >> 0x20);
        lVar7 = *(longlong *)(lVar1 + 0x68);
        lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
        uVar15 = *(uint *)((longlong)iStack_dc * 0x5c + lVar7);
        *(uint *)(lVar11 + 0x20) = uVar15;
        bVar20 = true;
        ppppppuVar9 = &local_a0;
        ppppppuVar2 = (undefined8 ******)local_90;
        while (ppppppuVar2 != (undefined8 ******)0x0) {
          bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
          ppppppuVar9 = ppppppuVar2;
          if (bVar20) {
            ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
          }
          else {
            ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
          }
        }
        ppppppuVar2 = ppppppuVar9;
        if (bVar20) {
          if (ppppppuVar9 != (undefined8 ******)local_98) {
            ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
            goto LAB_180275bc5;
          }
LAB_180275bcd:
          if ((ppppppuVar9 == &local_a0) || (*(uint *)(lVar11 + 0x20) < *(uint *)(ppppppuVar9 + 4)))
          {
            uVar21 = 0;
          }
          else {
            uVar21 = 1;
          }
          FUN_1807727b0(lVar11,ppppppuVar9,&local_a0,uVar21);
          local_80 = local_80 + 1;
        }
        else {
LAB_180275bc5:
          if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar11 + 0x20)) goto LAB_180275bcd;
          FUN_18074b280(lVar11);
        }
        lVar7 = *(longlong *)(lVar1 + 0x68);
        lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
        uVar15 = *(uint *)((longlong)iVar12 * 0x5c + lVar7);
        *(uint *)(lVar11 + 0x20) = uVar15;
        bVar20 = true;
        ppppppuVar9 = &local_a0;
        ppppppuVar2 = (undefined8 ******)local_90;
        while (ppppppuVar2 != (undefined8 ******)0x0) {
          bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
          ppppppuVar9 = ppppppuVar2;
          if (bVar20) {
            ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
          }
          else {
            ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
          }
        }
        ppppppuVar2 = ppppppuVar9;
        if (bVar20) {
          if (ppppppuVar9 != (undefined8 ******)local_98) {
            ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
            goto LAB_180275c74;
          }
LAB_180275c7c:
          if ((ppppppuVar9 == &local_a0) || (*(uint *)(lVar11 + 0x20) < *(uint *)(ppppppuVar9 + 4)))
          {
            uVar21 = 0;
          }
          else {
            uVar21 = 1;
          }
          FUN_1807727b0(lVar11,ppppppuVar9,&local_a0,uVar21);
          local_80 = local_80 + 1;
        }
        else {
LAB_180275c74:
          if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar11 + 0x20)) goto LAB_180275c7c;
          FUN_18074b280(lVar11);
        }
        uVar14 = 0;
        lVar7 = (longlong)puVar18 - (longlong)local_c0 >> 0x3f;
        ppppppuVar9 = (undefined8 ******)local_90;
        uVar17 = uVar14;
        if (((longlong)puVar18 - (longlong)local_c0) / 0xc + lVar7 != lVar7) {
          do {
            iVar12 = (int)uVar17;
            uVar21 = *(undefined8 *)((longlong)local_c0 + uVar14 * 0xc);
            lVar11 = (longlong)*(int *)((longlong)local_c0 + uVar14 * 0xc + 8);
            lVar7 = *(longlong *)(lVar1 + 0x68);
            local_d0 = (int)uVar21;
            ppppppuVar2 = &local_a0;
            iStack_cc = (int)((ulonglong)uVar21 >> 0x20);
            if (ppppppuVar9 == (undefined8 ******)0x0) {
LAB_180275d55:
              ppppppuVar2 = &local_a0;
              if (ppppppuVar9 != (undefined8 ******)0x0) {
                uVar15 = *(uint *)((longlong)iStack_cc * 0x5c + lVar7);
                ppppppuVar3 = ppppppuVar9;
                do {
                  if (*(uint *)(ppppppuVar3 + 4) < uVar15) {
                    ppppppuVar3 = (undefined8 ******)*ppppppuVar3;
                  }
                  else {
                    ppppppuVar2 = ppppppuVar3;
                    ppppppuVar3 = (undefined8 ******)ppppppuVar3[1];
                  }
                } while (ppppppuVar3 != (undefined8 ******)0x0);
                if ((ppppppuVar2 != &local_a0) && (*(uint *)(ppppppuVar2 + 4) <= uVar15))
                goto LAB_180275dea;
              }
              ppppppuVar2 = &local_a0;
              if (ppppppuVar9 != (undefined8 ******)0x0) {
                uVar15 = *(uint *)(lVar11 * 0x5c + lVar7);
                ppppppuVar3 = ppppppuVar9;
                do {
                  if (*(uint *)(ppppppuVar3 + 4) < uVar15) {
                    ppppppuVar3 = (undefined8 ******)*ppppppuVar3;
                  }
                  else {
                    ppppppuVar2 = ppppppuVar3;
                    ppppppuVar3 = (undefined8 ******)ppppppuVar3[1];
                  }
                } while (ppppppuVar3 != (undefined8 ******)0x0);
                if ((ppppppuVar2 != &local_a0) && (*(uint *)(ppppppuVar2 + 4) <= uVar15))
                goto LAB_180275dea;
              }
            }
            else {
              uVar15 = *(uint *)((longlong)local_d0 * 0x5c + lVar7);
              ppppppuVar3 = ppppppuVar9;
              do {
                if (*(uint *)(ppppppuVar3 + 4) < uVar15) {
                  ppppppuVar3 = (undefined8 ******)*ppppppuVar3;
                }
                else {
                  ppppppuVar2 = ppppppuVar3;
                  ppppppuVar3 = (undefined8 ******)ppppppuVar3[1];
                }
              } while (ppppppuVar3 != (undefined8 ******)0x0);
              if ((ppppppuVar2 == &local_a0) || (uVar15 < *(uint *)(ppppppuVar2 + 4)))
              goto LAB_180275d55;
LAB_180275dea:
              lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
              uVar15 = *(uint *)((longlong)local_d0 * 0x5c + lVar7);
              *(uint *)(lVar4 + 0x20) = uVar15;
              bVar20 = true;
              ppppppuVar9 = &local_a0;
              ppppppuVar2 = (undefined8 ******)local_90;
              while (ppppppuVar2 != (undefined8 ******)0x0) {
                bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
                ppppppuVar9 = ppppppuVar2;
                if (bVar20) {
                  ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
                }
                else {
                  ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
                }
              }
              ppppppuVar2 = ppppppuVar9;
              if (bVar20) {
                if (ppppppuVar9 != (undefined8 ******)local_98) {
                  ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
                  goto LAB_180275e54;
                }
LAB_180275e5c:
                if ((ppppppuVar9 == &local_a0) ||
                   (*(uint *)(lVar4 + 0x20) < *(uint *)(ppppppuVar9 + 4))) {
                  uVar21 = 0;
                }
                else {
                  uVar21 = 1;
                }
                FUN_1807727b0(lVar4,ppppppuVar9,&local_a0,uVar21);
                local_80 = local_80 + 1;
              }
              else {
LAB_180275e54:
                if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar4 + 0x20)) goto LAB_180275e5c;
                FUN_18074b280(lVar4);
              }
              lVar7 = *(longlong *)(lVar1 + 0x68);
              lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
              uVar15 = *(uint *)((longlong)iStack_cc * 0x5c + lVar7);
              *(uint *)(lVar4 + 0x20) = uVar15;
              bVar20 = true;
              ppppppuVar9 = &local_a0;
              ppppppuVar2 = (undefined8 ******)local_90;
              while (ppppppuVar2 != (undefined8 ******)0x0) {
                bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
                ppppppuVar9 = ppppppuVar2;
                if (bVar20) {
                  ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
                }
                else {
                  ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
                }
              }
              ppppppuVar2 = ppppppuVar9;
              if (bVar20) {
                if (ppppppuVar9 != (undefined8 ******)local_98) {
                  ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
                  goto LAB_180275f05;
                }
LAB_180275f0d:
                if ((ppppppuVar9 == &local_a0) ||
                   (*(uint *)(lVar4 + 0x20) < *(uint *)(ppppppuVar9 + 4))) {
                  uVar21 = 0;
                }
                else {
                  uVar21 = 1;
                }
                FUN_1807727b0(lVar4,ppppppuVar9,&local_a0,uVar21);
                local_80 = local_80 + 1;
              }
              else {
LAB_180275f05:
                if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar4 + 0x20)) goto LAB_180275f0d;
                FUN_18074b280(lVar4);
              }
              lVar7 = *(longlong *)(lVar1 + 0x68);
              lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_78);
              uVar15 = *(uint *)(lVar11 * 0x5c + lVar7);
              *(uint *)(lVar4 + 0x20) = uVar15;
              bVar20 = true;
              ppppppuVar9 = &local_a0;
              ppppppuVar2 = (undefined8 ******)local_90;
              while (ppppppuVar2 != (undefined8 ******)0x0) {
                bVar20 = uVar15 < *(uint *)(ppppppuVar2 + 4);
                ppppppuVar9 = ppppppuVar2;
                if (bVar20) {
                  ppppppuVar2 = (undefined8 ******)ppppppuVar2[1];
                }
                else {
                  ppppppuVar2 = (undefined8 ******)*ppppppuVar2;
                }
              }
              ppppppuVar2 = ppppppuVar9;
              if (bVar20) {
                if (ppppppuVar9 != (undefined8 ******)local_98) {
                  ppppppuVar2 = (undefined8 ******)FUN_180772390(ppppppuVar9);
                  goto LAB_180275fb4;
                }
LAB_180275fbc:
                if ((ppppppuVar9 == &local_a0) ||
                   (*(uint *)(lVar4 + 0x20) < *(uint *)(ppppppuVar9 + 4))) {
                  uVar21 = 0;
                }
                else {
                  uVar21 = 1;
                }
                FUN_1807727b0(lVar4,ppppppuVar9,&local_a0,uVar21);
                local_80 = local_80 + 1;
              }
              else {
LAB_180275fb4:
                if (*(uint *)(ppppppuVar2 + 4) < *(uint *)(lVar4 + 0x20)) goto LAB_180275fbc;
                FUN_18074b280(lVar4);
              }
              puVar6 = (undefined8 *)((longlong)local_c0 + ((longlong)iVar12 + 1) * 0xc);
              if ((puVar6 < puVar18) &&
                 (lVar7 = ((longlong)puVar18 - (longlong)puVar6) / 0xc, 0 < lVar7)) {
                puVar5 = (undefined4 *)((longlong)puVar6 - 4);
                do {
                  puVar5[-2] = *(undefined4 *)puVar6;
                  puVar5[-1] = puVar5[2];
                  *puVar5 = puVar5[3];
                  lVar7 = lVar7 + -1;
                  puVar6 = (undefined8 *)((longlong)puVar6 + 0xc);
                  puVar5 = puVar5 + 3;
                } while (0 < lVar7);
              }
              puVar18 = (undefined8 *)((longlong)puVar18 + -0xc);
              iVar12 = -1;
              uVar14 = 0xffffffffffffffff;
              ppppppuVar9 = (undefined8 ******)local_90;
            }
            uVar17 = (ulonglong)(iVar12 + 1U);
            uVar14 = uVar14 + 1;
          } while ((ulonglong)(longlong)(int)(iVar12 + 1U) <
                   (ulonglong)(((longlong)puVar18 - (longlong)local_c0) / 0xc));
        }
        ppppppuVar2 = (undefined8 ******)local_98;
        if ((undefined8 ******)local_98 != &local_a0) {
          do {
            if (0 < *(int *)(lVar1 + 0x60)) {
              lVar7 = (longlong)*(int *)(ppppppuVar2 + 4);
              iVar12 = 0;
              do {
                lVar11 = *(longlong *)(param_1[1] + 0x18);
                *(float *)(lVar11 + lVar7 * 0x10) = local_res8 + *(float *)(lVar11 + lVar7 * 0x10);
                *(float *)(lVar11 + 4 + lVar7 * 0x10) =
                     local_res8 + *(float *)(lVar11 + 4 + lVar7 * 0x10);
                *(float *)(lVar11 + 8 + lVar7 * 0x10) =
                     local_res8 + *(float *)(lVar11 + 8 + lVar7 * 0x10);
                iVar12 = iVar12 + 1;
              } while (iVar12 < *(int *)(lVar1 + 0x60));
            }
            ppppppuVar2 = (undefined8 ******)FUN_180772760(ppppppuVar2);
            ppppppuVar9 = (undefined8 ******)local_90;
          } while (ppppppuVar2 != &local_a0);
        }
      } while (((longlong)puVar18 - (longlong)local_c0) / 0xc != 0);
    }
    *(uint *)(*param_1 + 0x100) = *(uint *)(*param_1 + 0x100) & 0xf7ffffff;
    *(undefined1 *)(param_1 + 6) = 1;
    ppppppuVar9 = (undefined8 ******)local_90;
    if (local_c0 != (undefined8 *)0x0) {
      FUN_18074b280(local_c0);
      ppppppuVar9 = (undefined8 ******)local_90;
    }
    while (ppppppuVar9 != (undefined8 ******)0x0) {
      physx_callback_node_destroy_recursive(&local_a0,*ppppppuVar9);
      ppppppuVar2 = (undefined8 ******)ppppppuVar9[1];
      FUN_18074b280(ppppppuVar9);
      ppppppuVar9 = ppppppuVar2;
    }
  }
  return;
}




// Function: physx_aabb_node_insert_by_id
// Purpose: red-black tree insert keyed by `*param_3` (uint id).
// Description: red-black tree insert keyed by `*param_3` (uint id).
/* physx_aabb_node_insert_by_id @ 0x1802761f0 */

undefined8 * physx_aabb_node_insert_by_id(undefined8 *param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  bool bVar7;
  
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 5));
  uVar1 = *param_3;
  bVar7 = true;
  *(uint *)(puVar4 + 4) = uVar1;
  puVar5 = (undefined8 *)param_1[2];
  puVar2 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    bVar7 = uVar1 < *(uint *)(puVar5 + 4);
    puVar2 = puVar5;
    if (bVar7) {
      puVar5 = (undefined8 *)puVar5[1];
    }
    else {
      puVar5 = (undefined8 *)*puVar5;
    }
  }
  puVar5 = puVar2;
  if (bVar7) {
    if (puVar2 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar2);
      goto LAB_180276276;
    }
  }
  else {
LAB_180276276:
    if (*(uint *)(puVar4 + 4) <= *(uint *)(puVar5 + 4)) {
      FUN_18074b280(puVar4);
      uVar3 = 0;
      goto LAB_1802762b9;
    }
  }
  if ((puVar2 == param_1) || (*(uint *)(puVar4 + 4) < *(uint *)(puVar2 + 4))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  FUN_1807727b0(puVar4,puVar2,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
  uVar3 = 1;
  puVar5 = puVar4;
LAB_1802762b9:
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = uVar3;
  return param_2;
}




// Function: physx_aabb_node_insertion_sort
// Purpose: insertion-sort using `rgl_box3d_compare` to order the boxes.
// Description: insertion-sort using `rgl_box3d_compare` to order the boxes.
/* physx_aabb_node_insertion_sort @ 0x1802762e0 */

void physx_aabb_node_insertion_sort(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_res18 [2];
  
  puVar1 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar1 + 1, puVar1 != param_2) {
      local_res18[0] = *puVar1;
      puVar4 = puVar1;
      puVar3 = puVar1;
      while (puVar3 != param_1) {
        puVar3 = puVar3 + -1;
        cVar2 = rgl_box3d_compare(local_res18,puVar3);
        if (cVar2 == '\0') break;
        *puVar4 = *puVar3;
        puVar4 = puVar4 + -1;
      }
      *puVar4 = local_res18[0];
    }
  }
  return;
}




// Function: rtti_lambda_physx_67e1ef83
// Purpose: RTTI TypeDescriptor lambda for the physx node destructor.
// Description: RTTI TypeDescriptor lambda for the physx node destructor.
/* rtti_lambda_physx_67e1ef83 @ 0x180276390 */

TypeDescriptor * rtti_lambda_physx_67e1ef83(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_67e1ef839f85737dcbaec22b0a7e1248>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      puVar3[4] = puVar1[4];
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




// Function: physx_aabb_node_blend_transform
// Purpose: blends two transforms into the AABB-node slot (`_DAT_180b27598`, `_DAT_180b26e1c`).
// Description: blends two transforms into the AABB-node slot (`_DAT_180b27598`, `_DAT_180b26e1c`).
/* physx_aabb_node_blend_transform @ 0x180276470 */

void physx_aabb_node_blend_transform(int param_1,int param_2,longlong *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  
  fVar10 = DAT_180b27598;
  fVar9 = DAT_180b26e1c;
  param_3 = (longlong *)*param_3;
  lVar11 = (longlong)param_1;
  if (lVar11 < param_2) {
    lVar12 = lVar11 << 4;
    lVar11 = param_2 - lVar11;
    do {
      lVar7 = *(longlong *)(**(longlong **)param_3[1] + 8 + (longlong)*(int *)param_3[2] * 0x50);
      fVar2 = *(float *)param_3[3];
      fVar13 = fVar9 - fVar2;
      lVar8 = *(longlong *)(**(longlong **)param_3[1] + 8 + (longlong)*(int *)param_3[4] * 0x50);
      fVar3 = *(float *)(lVar12 + 4 + lVar8);
      fVar4 = *(float *)(lVar12 + 8 + lVar8);
      fVar5 = *(float *)(lVar12 + 8 + lVar7);
      fVar6 = *(float *)(lVar12 + 4 + lVar7);
      pfVar1 = (float *)(*(longlong *)(*(longlong *)(*param_3 + 8) + 0x40) + lVar12);
      *pfVar1 = fVar13 * *(float *)(lVar12 + lVar7) + fVar2 * *(float *)(lVar12 + lVar8);
      pfVar1[1] = fVar2 * fVar3 + fVar13 * fVar6;
      pfVar1[2] = fVar2 * fVar4 + fVar13 * fVar5;
      pfVar1[3] = fVar10;
      lVar12 = lVar12 + 0x10;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  return;
}




// Function: rtti_lambda_physx_406c8303
// Purpose: second physx node RTTI lambda.
// Description: second physx node RTTI lambda.
/* rtti_lambda_physx_406c8303 @ 0x180276580 */

TypeDescriptor * rtti_lambda_physx_406c8303(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_406c830384c07e796061ded5cca3aeb1>::RTTI_Type_Descriptor;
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
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      puVar3[4] = puVar1[4];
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




// Function: physx_aabb_node_recursive_compare
// Purpose: walks the children, calls the comparator and recurses.
// Description: walks the children, calls the comparator and recurses.
/* physx_aabb_node_recursive_compare @ 0x180276660 */

void physx_aabb_node_recursive_compare(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_res20;
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  local_res20 = param_4;
  do {
    if (((longlong)(uVar3 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 != 0) {
        return;
      }
      physx_aabb_node_collect_unique(param_1,param_2,param_2);
      return;
    }
    puVar7 = param_2 + -1;
    lVar4 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar4 < 0) {
      lVar4 = lVar4 + 1;
    }
    puVar5 = param_1 + (lVar4 >> 1);
    cVar2 = rgl_box3d_compare(param_1,puVar5);
    if (cVar2 == '\0') {
      cVar2 = rgl_box3d_compare(param_1,puVar7);
      puVar6 = param_1;
      if (cVar2 == '\0') {
        cVar2 = rgl_box3d_compare(puVar5,puVar7);
        goto LAB_180276710;
      }
    }
    else {
      cVar2 = rgl_box3d_compare(puVar5,puVar7);
      puVar6 = puVar5;
      if (cVar2 == '\0') {
        cVar2 = rgl_box3d_compare(param_1,puVar7);
        puVar5 = param_1;
LAB_180276710:
        puVar6 = puVar5;
        if (cVar2 != '\0') {
          puVar6 = puVar7;
        }
      }
    }
    local_res20 = *puVar6;
    puVar7 = param_2;
    puVar5 = param_1;
    while( true ) {
      while (cVar2 = rgl_box3d_compare(puVar5,&local_res20), cVar2 != '\0') {
        puVar5 = puVar5 + 1;
      }
      puVar7 = puVar7 + -1;
      cVar2 = rgl_box3d_compare(&local_res20,puVar7);
      while (cVar2 != '\0') {
        puVar7 = puVar7 + -1;
        cVar2 = rgl_box3d_compare(&local_res20,puVar7);
      }
      if (puVar7 <= puVar5) break;
      uVar1 = *puVar5;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      *puVar7 = uVar1;
    }
    param_3 = param_3 + -1;
    physx_aabb_node_recursive_compare(puVar5,param_2,param_3,rgl_box3d_compare);
    uVar3 = (longlong)puVar5 - (longlong)param_1;
    param_2 = puVar5;
  } while( true );
}




// Function: physx_aabb_node_collect_unique
// Purpose: collects unique boxes from the tree.
// Description: collects unique boxes from the tree.
/* physx_aabb_node_collect_unique @ 0x1802767f0 */

void physx_aabb_node_collect_unique(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  undefined8 *local_res10 [2];
  undefined8 local_res20;
  
  lVar7 = (longlong)param_2 - (longlong)param_1 >> 3;
  local_res10[0] = param_2;
  local_res20 = param_4;
  if (1 < lVar7) {
    lVar2 = (lVar7 + -2 >> 1) + 1;
    lVar6 = lVar2 * 2 + 2;
    do {
      local_res20 = param_1[lVar2 + -1];
      lVar2 = lVar2 + -1;
      lVar6 = lVar6 + -2;
      lVar4 = lVar2;
      for (lVar5 = lVar6; lVar5 < lVar7; lVar5 = lVar5 * 2 + 2) {
        cVar1 = rgl_box3d_compare(param_1 + lVar5,param_1 + lVar5 + -1);
        if (cVar1 != '\0') {
          lVar5 = lVar5 + -1;
        }
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      if (lVar5 == lVar7) {
        param_1[lVar4] = param_1[lVar5 + -1];
        lVar4 = lVar5 + -1;
      }
      while (lVar2 < lVar4) {
        lVar5 = lVar4 + -1 >> 1;
        cVar1 = rgl_box3d_compare(param_1 + lVar5,&local_res20);
        if (cVar1 == '\0') break;
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      param_1[lVar4] = local_res20;
      param_2 = local_res10[0];
    } while (lVar2 != 0);
  }
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    cVar1 = rgl_box3d_compare(param_2,param_1);
    if (cVar1 != '\0') {
      local_res20 = *param_2;
      lVar6 = 0;
      lVar2 = 2;
      *param_2 = *param_1;
      bVar8 = lVar7 == 2;
      lVar4 = lVar6;
      if (2 < lVar7) {
        do {
          cVar1 = rgl_box3d_compare(param_1 + lVar2,param_1 + lVar2 + -1);
          lVar6 = lVar2;
          if (cVar1 != '\0') {
            lVar6 = lVar2 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar2 = lVar6 * 2 + 2;
          bVar8 = lVar2 == lVar7;
          lVar4 = lVar6;
        } while (lVar2 < lVar7);
      }
      if (bVar8) {
        param_1[lVar6] = param_1[lVar2 + -1];
        lVar6 = lVar2 + -1;
      }
      while (0 < lVar6) {
        lVar2 = lVar6 + -1 >> 1;
        cVar1 = rgl_box3d_compare(param_1 + lVar2,&local_res20);
        if (cVar1 == '\0') break;
        param_1[lVar6] = param_1[lVar2];
        lVar6 = lVar2;
      }
      param_1[lVar6] = local_res20;
    }
  }
  if (1 < lVar7) {
    puVar3 = local_res10[0] + -1;
    do {
      local_res10[0] = (undefined8 *)*puVar3;
      lVar7 = lVar7 + -1;
      lVar6 = 0;
      lVar2 = 2;
      *puVar3 = *param_1;
      bVar8 = lVar7 == 2;
      lVar4 = lVar6;
      if (2 < lVar7) {
        do {
          cVar1 = rgl_box3d_compare(param_1 + lVar2,param_1 + lVar2 + -1);
          lVar6 = lVar2;
          if (cVar1 != '\0') {
            lVar6 = lVar2 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar2 = lVar6 * 2 + 2;
          bVar8 = lVar2 == lVar7;
          lVar4 = lVar6;
        } while (lVar2 < lVar7);
      }
      if (bVar8) {
        param_1[lVar6] = param_1[lVar2 + -1];
        lVar6 = lVar2 + -1;
      }
      while (0 < lVar6) {
        lVar7 = lVar6 + -1 >> 1;
        cVar1 = rgl_box3d_compare(param_1 + lVar7,local_res10);
        if (cVar1 == '\0') break;
        param_1[lVar6] = param_1[lVar7];
        lVar6 = lVar7;
      }
      puVar3 = puVar3 + -1;
      param_1[lVar6] = local_res10[0];
      lVar7 = (8 - (longlong)param_1) + (longlong)puVar3 >> 3;
    } while (1 < lVar7);
  }
  return;
}




// Function: mat4_inverse
// Purpose: 4x4 matrix inverse (returns the result by 16-byte SIMD pointer).
// Description: 4x4 matrix inverse (returns the result by 16-byte SIMD pointer).
/* mat4_inverse @ 0x180276aa0 */

undefined1 (*) [16] mat4_inverse(double *param_1,undefined1 (*param_2) [16],double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  
  dVar22 = param_3[0xc];
  dVar1 = param_3[0xd];
  dVar2 = param_3[0xe];
  dVar3 = param_1[2];
  dVar4 = param_1[6];
  uVar24 = (undefined4)DAT_180b27018;
  uVar25 = (undefined4)((ulonglong)DAT_180b27018 >> 0x20);
  dVar5 = param_1[1];
  dVar6 = *param_1;
  dVar7 = param_1[5];
  dVar8 = param_1[9];
  dVar9 = param_1[10];
  dVar10 = param_3[2];
  dVar11 = *param_3;
  dVar23 = dVar5 * dVar22 + dVar7 * dVar1 + dVar8 * dVar2 + param_1[0xd];
  dVar12 = param_1[4];
  dVar21 = param_3[1];
  auVar13._8_4_ = SUB84(dVar23,0);
  auVar13._0_8_ = dVar22 * dVar6 + param_1[4] * dVar1 + param_1[8] * dVar2 + param_1[0xc];
  auVar13._12_4_ = (int)((ulonglong)dVar23 >> 0x20);
  param_2[6] = auVar13;
  auVar17._8_4_ = uVar24;
  auVar17._0_8_ = dVar3 * dVar22 + dVar4 * dVar1 + dVar9 * dVar2 + param_1[0xe];
  auVar17._12_4_ = uVar25;
  param_2[7] = auVar17;
  dVar23 = dVar11 * dVar5 + dVar21 * dVar7 + dVar10 * dVar8;
  dVar22 = param_3[5];
  dVar1 = param_3[6];
  dVar2 = param_3[4];
  auVar14._8_4_ = SUB84(dVar23,0);
  auVar14._0_8_ = dVar11 * dVar6 + dVar21 * dVar12 + dVar10 * param_1[8];
  auVar14._12_4_ = (int)((ulonglong)dVar23 >> 0x20);
  *param_2 = auVar14;
  auVar18._8_4_ = uVar24;
  auVar18._0_8_ = dVar11 * dVar3 + dVar21 * dVar4 + dVar10 * dVar9;
  auVar18._12_4_ = uVar25;
  param_2[1] = auVar18;
  dVar10 = param_3[9];
  dVar21 = dVar2 * dVar5 + dVar22 * dVar7 + dVar1 * dVar8;
  dVar11 = param_3[10];
  auVar15._8_4_ = SUB84(dVar21,0);
  auVar15._0_8_ = dVar2 * dVar6 + dVar22 * dVar12 + dVar1 * param_1[8];
  auVar15._12_4_ = (int)((ulonglong)dVar21 >> 0x20);
  param_2[2] = auVar15;
  dVar21 = param_3[8];
  auVar19._8_4_ = uVar24;
  auVar19._0_8_ = dVar2 * dVar3 + dVar22 * dVar4 + dVar1 * dVar9;
  auVar19._12_4_ = uVar25;
  param_2[3] = auVar19;
  dVar22 = dVar21 * dVar5 + dVar10 * dVar7 + dVar11 * dVar8;
  auVar16._8_4_ = SUB84(dVar22,0);
  auVar16._0_8_ = dVar21 * dVar6 + dVar10 * dVar12 + dVar11 * param_1[8];
  auVar16._12_4_ = (int)((ulonglong)dVar22 >> 0x20);
  param_2[4] = auVar16;
  auVar20._8_4_ = uVar24;
  auVar20._0_8_ = dVar21 * dVar3 + dVar10 * dVar4 + dVar11 * dVar9;
  auVar20._12_4_ = uVar25;
  param_2[5] = auVar20;
  return param_2;
}




// Function: mat4_inverse_estimate
// Purpose: SIMD-only matrix inverse (faster, less accurate).
// Description: SIMD-only matrix inverse (faster, less accurate).
/* mat4_inverse_estimate @ 0x180276d70 */

ulonglong mat4_inverse_estimate(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 (*pauVar9) [16];
  ulonglong uVar10;
  double *pdVar11;
  undefined8 *puVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  
  if ((param_2 + 0x3c < param_1) || (uVar10 = 0, param_1 + 0x78 < param_2)) {
    lVar14 = 2;
    pauVar9 = (undefined1 (*) [16])(param_1 + 0x20);
    puVar12 = (undefined8 *)(param_2 + 0x10);
    do {
      uVar2 = puVar12[-1];
      dVar8 = (double)(float)((ulonglong)puVar12[-2] >> 0x20);
      auVar4._8_4_ = SUB84(dVar8,0);
      auVar4._0_8_ = (double)(float)puVar12[-2];
      auVar4._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
      pauVar9[-2] = auVar4;
      dVar8 = (double)(float)((ulonglong)uVar2 >> 0x20);
      uVar3 = *puVar12;
      auVar5._8_4_ = SUB84(dVar8,0);
      auVar5._0_8_ = (double)(float)uVar2;
      auVar5._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
      pauVar9[-1] = auVar5;
      dVar8 = (double)(float)((ulonglong)uVar3 >> 0x20);
      uVar2 = puVar12[1];
      auVar6._8_4_ = SUB84(dVar8,0);
      auVar6._0_8_ = (double)(float)uVar3;
      auVar6._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
      *pauVar9 = auVar6;
      dVar8 = (double)(float)((ulonglong)uVar2 >> 0x20);
      auVar7._8_4_ = SUB84(dVar8,0);
      auVar7._0_8_ = (double)(float)uVar2;
      auVar7._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
      pauVar9[1] = auVar7;
      lVar14 = lVar14 + -1;
      pauVar9 = pauVar9 + 4;
      puVar12 = puVar12 + 4;
    } while (lVar14 != 0);
    uVar10 = 0x10;
  }
  if (uVar10 < 0x10) {
    if (3 < (longlong)(0x10 - uVar10)) {
      lVar14 = uVar10 * 8;
      lVar15 = (0xc - uVar10 >> 2) + 1;
      lVar1 = uVar10 * 4;
      uVar10 = uVar10 + lVar15 * 4;
      pdVar11 = (double *)(param_1 + 0x10 + lVar14);
      pfVar13 = (float *)(param_2 + 8 + lVar1);
      do {
        pdVar11[-2] = (double)pfVar13[-2];
        pdVar11[-1] = (double)pfVar13[-1];
        *pdVar11 = (double)*pfVar13;
        pdVar11[1] = (double)pfVar13[1];
        lVar15 = lVar15 + -1;
        pdVar11 = pdVar11 + 4;
        pfVar13 = pfVar13 + 4;
      } while (lVar15 != 0);
    }
    for (; (longlong)uVar10 < 0x10; uVar10 = uVar10 + 1) {
      *(double *)(param_1 + uVar10 * 8) = (double)*(float *)(param_2 + uVar10 * 4);
    }
  }
  return param_1;
}




// Function: aabb_split_node_inplace
// Purpose: `qword`-swap based in-place split of an AABB node.
// Description: `qword`-swap based in-place split of an AABB node.
/* aabb_split_node_inplace @ 0x180276e90 */

void aabb_split_node_inplace(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = param_1[4];
  param_1[4] = param_2[4];
  param_2[4] = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 5);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 5) = uVar1;
  if (param_1[2] != 0) {
    if (param_2[2] != 0) {
      uVar2 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar2;
      uVar2 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar2;
      uVar2 = param_1[2];
      param_1[2] = param_2[2];
      param_2[2] = uVar2;
      *(undefined8 **)(param_1[2] + 0x10) = param_1;
      *(undefined8 **)(param_2[2] + 0x10) = param_2;
      return;
    }
    if (param_1[2] != 0) {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      lVar3 = param_1[2];
      param_2[2] = lVar3;
      *(undefined8 **)(lVar3 + 0x10) = param_2;
      *param_1 = param_1;
      param_1[1] = param_1;
      param_1[2] = 0;
      return;
    }
  }
  if (param_2[2] != 0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    lVar3 = param_2[2];
    param_1[2] = lVar3;
    *(undefined8 **)(lVar3 + 0x10) = param_1;
    *param_2 = param_2;
    param_2[1] = param_2;
    param_2[2] = 0;
  }
  return;
}




// Function: aabb_intersects_ray
// Purpose: ray-AABB intersection; returns 1 if hit.
// Description: ray-AABB intersection; returns 1 if hit.
/* aabb_intersects_ray @ 0x180276f60 */

undefined1 aabb_intersects_ray(float *param_1)

{
  if (((((((float)((uint)(*param_1 - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26924) &&
         ((float)((uint)param_1[1] & DAT_180b28950) < DAT_180b26924)) &&
        ((float)((uint)param_1[2] & DAT_180b28950) < DAT_180b26924)) &&
       (((float)((uint)param_1[4] & DAT_180b28950) < DAT_180b26924 &&
        ((float)((uint)(param_1[5] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26924)))) &&
      (((float)((uint)param_1[6] & DAT_180b28950) < DAT_180b26924 &&
       (((float)((uint)param_1[8] & DAT_180b28950) < DAT_180b26924 &&
        ((float)((uint)param_1[9] & DAT_180b28950) < DAT_180b26924)))))) &&
     ((float)((uint)(param_1[10] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26924)) {
    return 1;
  }
  return 0;
}




// Function: aabb_intersect_box
// Purpose: box-AABB intersection test that defers to `aabb_intersects_ray`.
// Description: box-AABB intersection test that defers to `aabb_intersects_ray`.
/* aabb_intersect_box @ 0x180277000 */

undefined1 aabb_intersect_box(longlong param_1)

{
  char cVar1;
  
  cVar1 = aabb_intersects_ray();
  if (cVar1 != '\0') {
    if ((((float)(*(uint *)(param_1 + 0x30) & DAT_180b28950) < DAT_180b26924) &&
        ((float)(*(uint *)(param_1 + 0x34) & DAT_180b28950) < DAT_180b26924)) &&
       ((float)(*(uint *)(param_1 + 0x38) & DAT_180b28950) < DAT_180b26924)) {
      return 1;
    }
  }
  return 0;
}




// Function: vec3_length_or_default
// Purpose: returns the length of the vector, normalises in place; returns 0 and a default axis if below the `_DAT_180b267b0` threshold.
// Description: returns the length of the vector, normalises in place; returns 0 and a default axis if below the `_DAT_180b267b0` threshold.
/* vec3_length_or_default @ 0x180277060 */

float vec3_length_or_default(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar5 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (DAT_180b267b0 < fVar5) {
    fVar5 = SQRT(fVar5);
    fVar4 = DAT_180b26e1c / fVar5;
    *param_1 = fVar2 * fVar4;
    param_1[1] = fVar1 * fVar4;
    param_1[2] = fVar3 * fVar4;
    return fVar5;
  }
  param_1[1] = 1.0;
  param_1[2] = 0.0;
  *param_1 = 0.0;
  return 0.0;
}




// Function: rglTexture_field_offset
// Purpose: returns `DAT_180da0a08` 鈥?`rglTexture` vftable offset.
// Description: returns `DAT_180da0a08` 鈥?`rglTexture` vftable offset.
/* rglTexture_field_offset @ 0x1802770d0 */

undefined4 rglTexture_field_offset(void)

{
  return DAT_180da0a08;
}




// Function: rglTexture_name_getter
// Purpose: sets the inline string to `"rglTexture"` (hash `10`).
// Description: sets the inline string to `"rglTexture"` (hash `10`).
/* rglTexture_name_getter @ 0x1802770e0 */

undefined8 * rglTexture_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 10;
  strcpy_s((char *)param_2[1],0x80,"rglTexture");
  return param_2;
}




// Function: rglTexture_ctor
// Purpose: huge ctor: 0x350+ byte zero-out plus `rglTexture::vftable` write.
// Description: huge ctor: 0x350+ byte zero-out plus `rglTexture::vftable` write.
/* rglTexture_ctor @ 0x180277160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * rglTexture_ctor(undefined8 *param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglTexture::vftable;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  resource_obj_init(param_1 + 0x1a);
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 1;
  *(undefined8 *)((longlong)param_1 + 0x114) = 1;
  uVar6 = _UNK_180b281fc;
  uVar5 = _UNK_180b281f8;
  uVar4 = _UNK_180b281f4;
  *(undefined4 *)((longlong)param_1 + 0x11c) = _DAT_180b281f0;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x124) = uVar5;
  *(undefined4 *)(param_1 + 0x25) = uVar6;
  *(undefined8 *)((longlong)param_1 + 0x12d) = 1;
  *(undefined1 *)((longlong)param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0x13c) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 1;
  *(undefined2 *)((longlong)param_1 + 0x155) = 1;
  *(undefined1 *)((longlong)param_1 + 0x157) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x154) = 0x8a;
  *(undefined4 *)(param_1 + 0x2b) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0xffffffff;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  _Mtx_init_in_situ(param_1 + 0x44,2);
  plVar1 = param_1 + 0x50;
  *plVar1 = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined4 *)(param_1 + 0x53) = 3;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 3;
  *(undefined2 *)(param_1 + 0x54) = 0;
  uVar6 = _UNK_180ae266c;
  uVar5 = DAT_180ae2668;
  uVar4 = DAT_180ae2664;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0x55) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x2ac) = uVar5;
  *(undefined4 *)(param_1 + 0x56) = uVar6;
  *(undefined8 *)((longlong)param_1 + 0x2b4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x332) = 0;
  *(undefined8 *)((longlong)param_1 + 0x324) = 0;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0;
  *(undefined2 *)(param_1 + 0x66) = 0;
  *(undefined1 *)((longlong)param_1 + 0x336) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x304) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x314) = 0;
  *(undefined8 *)((longlong)param_1 + 0x31c) = 0;
  param_1[0x6f] = 0;
  param_1[0x72] = rglString_base::vftable;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  param_1[0x72] = rglVarString::vftable;
  param_1[0x75] = 0;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3b4) = 0;
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0x38c) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x71) = 0;
  UNLOCK();
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  param_1[0x15] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)((longlong)param_1 + 0x35c) = 0;
  *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x364) = 0;
  *(undefined1 *)((longlong)param_1 + 0x36c) = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)((longlong)param_1 + 0x354) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0xffffffff;
  param_1[0x70] = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0xffffffff;
  param_1[0x17] = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0x19) = 0;
  UNLOCK();
  *(undefined1 *)((longlong)param_1 + 0xc9) = 0;
  *(undefined4 *)((longlong)param_1 + 0xcc) = 0;
  lVar2 = *plVar1;
  uVar3 = (param_1[0x51] - lVar2) / 0x14;
  if (uVar3 < 5) {
    rglTexture_array_extend_0x14(plVar1,5 - uVar3,plVar1,lVar2,uVar7);
  }
  else {
    param_1[0x51] = lVar2 + 100;
  }
  return param_1;
}




// Function: rglTexture_dtor_with_delete
// Purpose: `rglTexture_dtor` then `free` on delete flag.
// Description: `rglTexture_dtor` then `free` on delete flag.
/* rglTexture_dtor_with_delete @ 0x180277550 */

void * rglTexture_dtor_with_delete(void *param_1,ulonglong param_2)

{
  rglTexture_dtor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglTexture_release_dependents
// Purpose: calls vtable 0x38 of `param_1->0x28` (releases dependent resources).
// Description: calls vtable 0x38 of `param_1->0x28` (releases dependent resources).
/* rglTexture_release_dependents @ 0x180277590 */

void rglTexture_release_dependents(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  return;
}




// Function: rglTexture_release_storage
// Purpose: `FUN_18074b280`s `param_1->0x20` if non-null.
// Description: `FUN_18074b280`s `param_1->0x20` if non-null.
/* rglTexture_release_storage @ 0x1802775c0 */

void rglTexture_release_storage(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: rglTexture_dtor
// Purpose: full `rglTexture` destructor: vtable, storage, strings, dependent callbacks.
// Description: full `rglTexture` destructor: vtable, storage, strings, dependent callbacks.
/* rglTexture_dtor @ 0x180277600 */

void rglTexture_dtor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = rglTexture::vftable;
  rglTexture_load_or_construct(param_1,1,param_3,param_4,0xfffffffffffffffe);
  puVar1 = (undefined8 *)param_1[0x70];
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[4] = rglVarString::vftable;
    if (puVar1[5] != 0) {
      FUN_18074b280();
    }
    puVar1[5] = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    puVar1[4] = rglString_base::vftable;
    *puVar1 = rglVarString::vftable;
    if (puVar1[1] != 0) {
      FUN_18074b280();
    }
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *puVar1 = rglString_base::vftable;
    FUN_18074b280(puVar1);
  }
  param_1[0x70] = 0;
  if ((*(int *)((longlong)param_1 + 0x3b4) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  param_1[0x72] = rglVarString::vftable;
  if (param_1[0x73] != 0) {
    FUN_18074b280();
  }
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  param_1[0x72] = rglString_base::vftable;
  if ((longlong *)param_1[0x6f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x6f] + 0x38))();
  }
  if (param_1[0x58] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x50] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  FUN_1802e3910(param_1 + 0x3f);
  if ((longlong *)param_1[0x1f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1f] + 0x38))();
  }
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: rglTexture_error_load
// Purpose: builds an `rglVarString` with the failing texture name and returns the error texture; logs `"Failed to get mipmap streamed native texture...
// Description: builds an `rglVarString` with the failing texture name and returns the error texture; logs `"Failed to get mipmap streamed native texture..."`.
/* rglTexture_error_load @ 0x1802777c0 */

longlong rglTexture_error_load(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 local_70 [2];
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  code *local_40;
  code *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  
  uVar6 = 0xfffffffffffffffe;
  while( true ) {
    *(longlong *)(param_1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    if (*(undefined8 **)(param_1 + 0x1f0) != (undefined8 *)0x0) {
      plVar1 = (longlong *)**(undefined8 **)(param_1 + 0x1f0);
      (**(code **)(*plVar1 + 0xb0))(plVar1,local_60);
      puVar2 = *(undefined8 **)(param_1 + 0x1f0);
      *(undefined4 *)((longlong)puVar2 + 0x44) = *(undefined4 *)(DAT_180d91d18 + 0x2cf8);
      iVar4 = (**(code **)(*(longlong *)*puVar2 + 0xb0))((longlong *)*puVar2,local_70);
      uVar5 = (**(code **)(*(longlong *)*puVar2 + 0xa8))();
      *(undefined4 *)((longlong)puVar2 + 0x4c) = uVar5;
      if (iVar4 != 0) {
        FUN_180722280("Failed to get mipmap streamed native texture. Error reported: %i. Exiting application."
                      ,iVar4);
      }
      local_20 = 0;
      uStack_18 = 0;
      local_30 = (**(code **)(**(longlong **)(DAT_180d95e58 + 0x260) + 0xc0))
                           (*(longlong **)(DAT_180d95e58 + 0x260),local_70[0]);
      uStack_28 = FUN_18019cfc0(DAT_180d95e58 + 0x228,local_70[0],local_70);
      lVar3 = puVar2[2];
      *(undefined8 *)(lVar3 + 0x170) = local_30;
      *(undefined8 *)(lVar3 + 0x178) = uStack_28;
      *(undefined8 *)(lVar3 + 0x180) = local_20;
      *(ulonglong *)(lVar3 + 0x188) = CONCAT44(uStack_14,uStack_18);
      *(undefined8 *)(lVar3 + 400) = local_10;
      lVar3 = puVar2[2];
      *(longlong *)(lVar3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      LOCK();
      *(undefined4 *)(lVar3 + 0x388) = 2;
      UNLOCK();
      LOCK();
      *(undefined1 *)(lVar3 + 0x38c) = 1;
      UNLOCK();
    }
    if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0))
    goto LAB_1802779bf;
    if (*(longlong *)(param_1 + 0xa8) != 0) break;
    if (*(int *)(param_1 + 0x160) == 2) {
      texture_load_with_fallback(param_1);
LAB_1802779bf:
      return param_1 + 0x168;
    }
    param_1 = resource_get_material_error_texture(DAT_180d91d28);
  }
  local_50 = 0;
  local_48 = 0;
  local_40 = (code *)0x0;
  local_38 = _guard_check_icall;
  rglTexture_load_or_queue(param_1,1,0xffffffff,&local_50,uVar6);
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,0,0);
  }
  goto LAB_1802779bf;
}




// Function: texture_load_with_fallback
// Purpose: texture load with fallback.
// Description: Already named function present in this module.
/* texture_load_with_fallback @ 0x1802779e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void texture_load_with_fallback(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 auStack_1b8 [32];
  undefined8 *local_198;
  undefined4 local_190;
  longlong *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  code *local_168;
  code *local_160;
  undefined8 local_158;
  undefined8 local_150;
  ushort local_148;
  undefined1 local_146;
  undefined8 local_144;
  undefined8 local_13c;
  undefined8 local_134;
  undefined8 local_12c;
  undefined8 local_124;
  undefined8 local_11c;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined4 local_f6;
  undefined1 local_f2;
  undefined8 local_b8;
  undefined8 *local_b0;
  longlong local_a8;
  ulonglong local_a0;
  undefined2 local_98;
  undefined1 local_96;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined5 uStack_41;
  ulonglong local_38;
  
  local_b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  puVar1 = param_1 + 0x44;
  local_b0 = puVar1;
  iVar3 = _Mtx_lock(puVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  local_178 = (longlong *)CONCAT44(local_178._4_4_,(undefined4)local_178);
  if ((param_1[0x2e] == 0) &&
     (local_178 = (longlong *)CONCAT44(local_178._4_4_,(undefined4)local_178), param_1[0x2f] == 0))
  {
    uVar7 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_96 = 3;
    uStack_46 = 0;
    uStack_44 = 0;
    local_54 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_42 = 0;
    local_94 = 0;
    uStack_8c = 0;
    local_84 = 0;
    uStack_7c = 0;
    local_74 = 0;
    uStack_6c = 0;
    local_64 = 0;
    uStack_5c = 0;
    if (param_1[0x15] == 0) {
      cVar2 = texture_load_file(param_1,&local_a8);
    }
    else {
      local_158 = 0;
      local_150 = 0;
      local_148 = 0;
      local_146 = 3;
      local_f6 = 0;
      local_104 = 0;
      local_fc = 0;
      local_f8 = 0;
      local_f2 = 0;
      local_144 = 0;
      local_13c = 0;
      local_134 = 0;
      local_12c = 0;
      local_124 = 0;
      local_11c = 0;
      local_114 = 0;
      local_10c = 0;
      local_188 = &local_a8;
      local_168 = rglShader_name_getter_thunk_2;
      local_160 = rglImage_copy_inplace_with_buffer;
      uStack_180._0_4_ = SUB84(param_1,0);
      uStack_180._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
      uStack_170 = (undefined4)uStack_180;
      uStack_16c = uStack_180._4_4_;
      local_198 = &local_178;
      uStack_180 = param_1;
      local_178 = local_188;
      cVar2 = (**(code **)(**(longlong **)(param_1[0x15] + 0x88) + 0x60))
                        (*(longlong **)(param_1[0x15] + 0x88),&DAT_180ae3488,param_1[0x15] + 0xc,0);
      if (local_168 != (code *)0x0) {
        (*local_168)(&local_178,0,0);
      }
      local_158 = 0;
      local_150 = 0;
      local_148 = local_148 & 0xff00;
    }
    if (cVar2 == '\0') {
      puVar6 = &DAT_180a6d643;
      if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
        puVar6 = (undefined1 *)param_1[3];
      }
      FUN_180722320("Unable to load texture %s, filling with random data",puVar6);
      local_94 = *(undefined8 *)((longlong)param_1 + 0x2e4);
      uStack_8c = *(undefined8 *)((longlong)param_1 + 0x2ec);
      local_84 = *(undefined8 *)((longlong)param_1 + 0x2f4);
      uStack_7c = *(undefined8 *)((longlong)param_1 + 0x2fc);
      local_74 = *(undefined8 *)((longlong)param_1 + 0x304);
      uStack_6c = *(undefined8 *)((longlong)param_1 + 0x30c);
      local_64 = *(undefined8 *)((longlong)param_1 + 0x314);
      uStack_5c = *(undefined8 *)((longlong)param_1 + 0x31c);
      local_54 = *(undefined8 *)((longlong)param_1 + 0x324);
      uStack_4c = *(undefined4 *)((longlong)param_1 + 0x32c);
      uStack_48 = (undefined2)*(undefined4 *)(param_1 + 0x66);
      uStack_46 = (undefined2)((uint)*(undefined4 *)(param_1 + 0x66) >> 0x10);
      uVar5 = *(undefined8 *)((longlong)param_1 + 0x334);
      uStack_44 = (undefined2)uVar5;
      uStack_42 = (undefined1)((ulonglong)uVar5 >> 0x10);
      uStack_41 = (undefined5)((ulonglong)uVar5 >> 0x18);
      FUN_1802e4d30(&local_a8);
      local_188 = (longlong *)CONCAT44(local_188._4_4_,0xffff00ff);
      uVar8 = uVar7;
      if (local_a0 != 0) {
        do {
          uVar4 = (uint)uVar7 & 0x80000003;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
          }
          *(undefined1 *)(uVar8 + local_a8) =
               *(undefined1 *)((longlong)&local_188 + (longlong)(int)uVar4);
          uVar4 = (uint)uVar7 + 1;
          uVar7 = (ulonglong)uVar4;
          uVar8 = uVar8 + 1;
        } while ((ulonglong)(longlong)(int)uVar4 < local_a0);
      }
    }
    local_54 = CONCAT44(local_54._4_4_ | *(uint *)(param_1 + 0x65),(undefined4)local_54);
    local_198 = param_1;
    local_190 = param_3;
    cVar2 = gpu_device_create_texture_from_image(DAT_180d91cf8,&local_a8,1);
    if (cVar2 == '\0') {
      uVar5 = resource_register_error_texture_property();
      local_198 = param_1;
      local_190 = param_3;
      gpu_device_create_texture_from_image(DAT_180d91cf8,uVar5,1);
    }
    puVar6 = &DAT_180a6d643;
    if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
      puVar6 = (undefined1 *)param_1[3];
    }
    local_188 = (longlong *)const_string_128_init_cstr(&local_158,puVar6);
    *local_188 = (longlong)rglString_base::vftable;
    if (local_98._1_1_ == '\0') {
      if (((char)local_98 == '\0') && (local_a8 != 0)) {
        FUN_18074b280();
      }
      local_a8 = 0;
      local_a0 = 0;
      local_98 = local_98 & 0xff00;
    }
  }
  iVar3 = _Mtx_unlock(puVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




// Function: texture_load_file
// Purpose: texture load file.
// Description: Already named function present in this module.
/* texture_load_file @ 0x180277d70 */

char texture_load_file(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined1 *puVar7;
  longlong local_res10;
  longlong *local_30 [2];
  code *local_20;
  code *local_18;
  
  local_res10 = param_2;
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x2ec);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0x2e4);
    *(undefined8 *)(param_2 + 0x1c) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x2fc);
    *(undefined8 *)(param_2 + 0x24) = *(undefined8 *)(param_1 + 0x2f4);
    *(undefined8 *)(param_2 + 0x2c) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x30c);
    *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(param_1 + 0x304);
    *(undefined8 *)(param_2 + 0x3c) = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x31c);
    *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(param_1 + 0x314);
    *(undefined8 *)(param_2 + 0x4c) = uVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x328);
    uVar3 = *(undefined4 *)(param_1 + 0x32c);
    uVar4 = *(undefined4 *)(param_1 + 0x330);
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x324);
    *(undefined4 *)(param_2 + 0x58) = uVar2;
    *(undefined4 *)(param_2 + 0x5c) = uVar3;
    *(undefined4 *)(param_2 + 0x60) = uVar4;
    *(undefined8 *)(param_2 + 100) = *(undefined8 *)(param_1 + 0x334);
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
    local_20 = rglShader_name_getter_thunk;
    local_18 = rglImage_buffered_copy_from_src;
    local_30[0] = &local_res10;
    cVar6 = (**(code **)(*plVar1 + 0x60))
                      (plVar1,&DAT_180ae3488,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(local_30,0,0);
    }
    if (cVar6 != '\0') {
      return cVar6;
    }
  }
  if (((*(int *)(param_1 + 0x3a0) != 0) && (cVar6 = FUN_18071fdd0(param_1 + 0x390), cVar6 != '\0'))
     && (cVar6 = resource_load_image(param_1 + 0x390,local_res10), cVar6 != '\0')) {
    return cVar6;
  }
  puVar7 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
    puVar7 = *(undefined1 **)(param_1 + 0x18);
  }
  FUN_180722320("Unable to load texture file %s",puVar7);
  return '\0';
}




// Function: rglTexture_load_or_construct
// Purpose: the texture-load ctor; looks up the texture pool, validates, calls `FUN_180722d50` to init a metadata struct.
// Description: the texture-load ctor; looks up the texture pool, validates, calls `FUN_180722d50` to init a metadata struct.
/* rglTexture_load_or_construct @ 0x180277ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rglTexture_load_or_construct(undefined **param_1,char param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined ****ppppuVar3;
  undefined ***pppuVar4;
  longlong **pplVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong *plVar12;
  undefined ***pppuVar13;
  longlong *plVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined **ppuVar19;
  uint uVar20;
  undefined1 auStack_4e8 [32];
  char local_4c8;
  undefined ****local_4c0;
  int local_4b8;
  undefined ***local_4b0;
  longlong **local_4a8;
  longlong *local_4a0;
  longlong *local_498;
  undefined **local_490;
  undefined **local_488;
  undefined **local_480;
  undefined **local_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined **local_460;
  longlong local_458;
  undefined4 local_448;
  undefined4 local_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined1 *local_430;
  code *local_428;
  undefined **local_420 [2];
  undefined1 *local_410;
  undefined1 *local_408;
  undefined8 local_400;
  longlong *local_3f8;
  undefined ***local_3f0;
  longlong *local_3e8;
  undefined **local_3e0;
  undefined **local_3d8;
  undefined **local_3c8;
  undefined1 *local_3c0;
  undefined4 local_3b8;
  undefined1 local_3b0 [128];
  undefined4 local_330;
  undefined *local_328;
  undefined **local_320;
  undefined **local_2e8;
  undefined1 *local_2e0;
  undefined4 local_2d8;
  undefined1 local_2d0 [128];
  undefined4 local_250;
  undefined *local_248;
  undefined **local_240;
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [128];
  undefined4 local_170;
  undefined8 local_168;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  undefined *local_88;
  ulonglong local_48;
  
  local_400 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_4e8;
  local_478 = param_1 + 0x44;
  local_4c8 = param_2;
  iVar8 = _Mtx_lock();
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  puVar18 = (undefined8 *)param_1[0x3e];
  if (puVar18 == (undefined8 *)0x0) {
    if (*(int *)(param_1 + 0x71) == 2) {
      ppuVar16 = (undefined **)0x0;
      if ((*(int *)(param_1 + 0x2c) - 4U & 0xfffffffd) == 0) {
        lVar17 = DAT_180d91cf0;
        ppuVar15 = ppuVar16;
        if (*(short *)((longlong)param_1 + 0x332) != 0) {
          do {
            bVar7 = *(byte *)((longlong)param_1 + 0x335);
            iVar8 = (int)ppuVar15;
            ppuVar15 = ppuVar16;
            if (bVar7 != 0) {
              do {
                puVar2 = param_1[0x3b];
                iVar9 = (int)ppuVar15;
                ppuVar15 = ppuVar16;
                if (puVar2 != (undefined *)0x0) {
                  if (lVar17 != 0) {
                    param_1[0x68] = (undefined *)(longlong)*(int *)(lVar17 + 0x28c);
                    bVar7 = *(byte *)((longlong)param_1 + 0x335);
                  }
                  ppuVar15 = (undefined **)
                             (puVar2 + (longlong)(int)((uint)bVar7 * iVar8 + iVar9) * 0x10);
                }
                if (ppuVar15 != (undefined **)0x0) {
                  ppuVar15 = ppuVar16;
                  if (puVar2 != (undefined *)0x0) {
                    if (lVar17 != 0) {
                      param_1[0x68] = (undefined *)(longlong)*(int *)(lVar17 + 0x28c);
                    }
                    ppuVar15 = (undefined **)
                               (puVar2 + (longlong)(int)((uint)bVar7 * iVar8 + iVar9) * 0x10);
                  }
                  if (DAT_180d9d98c == '\0') {
                    if (ppuVar15[1] != (undefined *)0x0) {
                      iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
                      iVar10 = _Thrd_id();
                      if (iVar10 == iVar1) {
                        lVar17 = DAT_180d91cf0;
                        if ((longlong *)ppuVar15[1] != (longlong *)0x0) {
                          (**(code **)(*(longlong *)ppuVar15[1] + 0x10))();
                          lVar17 = DAT_180d91cf0;
                        }
                      }
                      else {
                        local_4c0 = (undefined ****)&local_128;
                        local_128 = rglConstString<128>::vftable;
                        local_120 = local_110;
                        local_118 = 0;
                        local_110[0] = 0;
                        local_90 = 0x14;
                        local_88 = ppuVar15[1];
                        uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
                        plVar14 = (longlong *)rgl_render_thread_task_ctor(uVar11,&local_128);
                        ppppuVar3 = (undefined ****)&local_498;
                        plVar12 = plVar14;
                        local_3e8 = plVar14;
                        lVar17 = DAT_180d8dce8;
                        if (plVar14 != (longlong *)0x0) {
                          (**(code **)(*plVar14 + 0x28))(plVar14);
                          lVar17 = DAT_180d8dce8;
                          local_4c0 = (undefined ****)&local_498;
                          local_498 = plVar14;
                          (**(code **)(*plVar14 + 0x28))(plVar14);
                          ppppuVar3 = local_4c0;
                          plVar12 = local_498;
                        }
                        local_498 = plVar12;
                        local_4c0 = ppppuVar3;
                        dispatch_render_queue_task(lVar17,&local_498);
                        if (plVar14 != (longlong *)0x0) {
                          (**(code **)(*plVar14 + 0x38))(plVar14);
                        }
                        local_4c0 = (undefined ****)&local_128;
                        local_128 = rglString_base::vftable;
                        lVar17 = DAT_180d91cf0;
                      }
                    }
                    *ppuVar15 = (undefined *)0x0;
                    ppuVar15[1] = (undefined *)0x0;
                    bVar7 = *(byte *)((longlong)param_1 + 0x335);
                  }
                }
                ppuVar15 = (undefined **)(ulonglong)(iVar9 + 1U);
              } while ((int)(iVar9 + 1U) < (int)(uint)bVar7);
            }
            ppuVar15 = (undefined **)(ulonglong)(iVar8 + 1U);
            param_2 = local_4c8;
          } while ((int)(iVar8 + 1U) < (int)(uint)*(ushort *)((longlong)param_1 + 0x332));
        }
      }
      else if (((*(int *)(param_1 + 0x2c) - 3U & 0xfffffffd) == 0) &&
              (local_4b8 = 0, lVar17 = DAT_180d91cf0, ppuVar15 = ppuVar16, ppuVar19 = ppuVar16,
              *(short *)((longlong)param_1 + 0x332) != 0)) {
        do {
          do {
            if (param_1[0x3c] != (undefined *)0x0) {
              if (lVar17 != 0) {
                param_1[0x68] = (undefined *)(longlong)*(int *)(lVar17 + 0x28c);
              }
              puVar18 = (undefined8 *)
                        (param_1[0x3c] + (longlong)((int)ppuVar15 + (int)ppuVar19) * 0x10);
              if (puVar18 != (undefined8 *)0x0) {
                if (lVar17 != 0) {
                  param_1[0x68] = (undefined *)(longlong)*(int *)(lVar17 + 0x28c);
                }
                if (DAT_180d9d98c == '\0') {
                  iVar8 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
                  iVar9 = _Thrd_id();
                  if (iVar9 == iVar8) {
                    if ((longlong *)puVar18[1] != (longlong *)0x0) {
                      (**(code **)(*(longlong *)puVar18[1] + 0x10))();
                      puVar18[1] = 0;
                    }
                  }
                  else {
                    local_4b0 = &local_208;
                    local_208 = rglConstString<128>::vftable;
                    local_200 = local_1f0;
                    local_1f8 = 0;
                    local_1f0[0] = 0;
                    local_170 = 0x14;
                    local_168 = puVar18[1];
                    uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
                    pppuVar13 = (undefined ***)rgl_render_thread_task_ctor(uVar11,&local_208);
                    ppppuVar3 = &local_4b0;
                    pppuVar4 = pppuVar13;
                    local_3f0 = pppuVar13;
                    lVar17 = DAT_180d8dce8;
                    if (pppuVar13 != (undefined ***)0x0) {
                      (*(code *)(*pppuVar13)[5])(pppuVar13);
                      lVar17 = DAT_180d8dce8;
                      local_4c0 = &local_4b0;
                      local_4b0 = pppuVar13;
                      (*(code *)(*pppuVar13)[5])(pppuVar13);
                      ppppuVar3 = local_4c0;
                      pppuVar4 = local_4b0;
                    }
                    local_4b0 = pppuVar4;
                    local_4c0 = ppppuVar3;
                    dispatch_render_queue_task(lVar17,&local_4b0);
                    puVar18[1] = 0;
                    if (pppuVar13 != (undefined ***)0x0) {
                      (*(code *)(*pppuVar13)[7])(pppuVar13);
                    }
                    local_4c0 = (undefined ****)&local_208;
                    local_208 = rglString_base::vftable;
                  }
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  lVar17 = DAT_180d91cf0;
                }
              }
            }
            uVar20 = (int)ppuVar15 + 1;
            ppuVar15 = (undefined **)(ulonglong)uVar20;
          } while ((int)uVar20 < 2);
          local_4b8 = local_4b8 + 1;
          ppuVar15 = ppuVar16;
          param_2 = local_4c8;
          ppuVar19 = (undefined **)(ulonglong)((int)ppuVar19 + 2);
        } while (local_4b8 < (int)(uint)*(ushort *)((longlong)param_1 + 0x332));
      }
      if (param_1[0x3b] != (undefined *)0x0) {
        local_4c0 = (undefined ****)&local_3c8;
        local_3c8 = rglConstString<128>::vftable;
        local_3c0 = local_3b0;
        local_3b8 = 0;
        local_3b0[0] = 0;
        local_330 = 0x2c;
        local_328 = param_1[0x3b];
        local_320 = param_1;
        if (param_2 != '\0') {
          local_320 = ppuVar16;
        }
        uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        ppuVar15 = (undefined **)rgl_render_thread_task_ctor(uVar11,&local_3c8);
        local_3e0 = ppuVar15;
        if (ppuVar15 != (undefined **)0x0) {
          (**(code **)(*ppuVar15 + 0x28))(ppuVar15);
        }
        iVar8 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
        iVar9 = _Thrd_id();
        lVar17 = DAT_180d8dce8;
        if (iVar9 == iVar8) {
          (**(code **)(*ppuVar15 + 0x68))(ppuVar15);
        }
        else {
          local_4c0 = (undefined ****)&local_490;
          local_490 = ppuVar15;
          if (ppuVar15 != (undefined **)0x0) {
            (**(code **)(*ppuVar15 + 0x28))(ppuVar15);
          }
          dispatch_render_queue_task(lVar17,&local_490);
        }
        if (ppuVar15 != (undefined **)0x0) {
          (**(code **)(*ppuVar15 + 0x38))(ppuVar15);
        }
        local_4c0 = (undefined ****)&local_3c8;
        local_3c8 = rglString_base::vftable;
      }
      if (param_1[0x3c] != (undefined *)0x0) {
        local_4c0 = (undefined ****)&local_2e8;
        local_2e8 = rglConstString<128>::vftable;
        local_2e0 = local_2d0;
        local_2d8 = 0;
        local_2d0[0] = 0;
        local_250 = 0x2d;
        local_248 = param_1[0x3c];
        local_240 = param_1;
        if (param_2 != '\0') {
          local_240 = ppuVar16;
        }
        uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        ppuVar16 = (undefined **)rgl_render_thread_task_ctor(uVar11,&local_2e8);
        local_3d8 = ppuVar16;
        if (ppuVar16 != (undefined **)0x0) {
          (**(code **)(*ppuVar16 + 0x28))(ppuVar16);
        }
        iVar8 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
        iVar9 = _Thrd_id();
        lVar17 = DAT_180d8dce8;
        if (iVar9 == iVar8) {
          (**(code **)(*ppuVar16 + 0x68))(ppuVar16);
        }
        else {
          local_4c0 = (undefined ****)&local_488;
          local_488 = ppuVar16;
          if (ppuVar16 != (undefined **)0x0) {
            (**(code **)(*ppuVar16 + 0x28))(ppuVar16);
          }
          dispatch_render_queue_task(lVar17,&local_488);
        }
        if (ppuVar16 != (undefined **)0x0) {
          (**(code **)(*ppuVar16 + 0x38))(ppuVar16);
        }
        local_4c0 = (undefined ****)&local_2e8;
        local_2e8 = rglString_base::vftable;
      }
      FUN_1802e2f00(param_1 + 0x2d);
      FUN_1802e2f00(param_1 + 0x34);
      FUN_1802e3910(param_1 + 0x3f);
      if (*(int *)(param_1 + 0x6e) != 0) {
        *(undefined4 *)(param_1 + 0x6e) = 1;
        local_4a8 = (longlong **)param_1[0x6f];
        param_1[0x6f] = (undefined *)0x0;
        if (local_4a8 != (longlong **)0x0) {
          (*(code *)(*local_4a8)[7])();
        }
      }
      if (param_2 == '\0') {
        FUN_180722d50(&local_460,param_1 + 2);
        uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
        local_4c0 = (undefined ****)local_420;
        local_410 = &LAB_18027b890;
        local_408 = &LAB_18027b7f0;
        local_420[0] = param_1;
        ppuVar16 = (undefined **)simple_task_construct(uVar11,local_420);
        local_470 = ppuVar16;
        if (ppuVar16 != (undefined **)0x0) {
          (**(code **)(*ppuVar16 + 0x28))(ppuVar16);
        }
        LOCK();
        *(undefined1 *)(param_1 + 0x19) = 1;
        UNLOCK();
        if (DAT_180d8dce8 != 0) {
          iVar8 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
          iVar9 = _Thrd_id();
          lVar17 = DAT_180d8dce8;
          if (iVar9 == iVar8) {
            (**(code **)(*ppuVar16 + 0x68))(ppuVar16);
          }
          else {
            local_4c0 = (undefined ****)&local_480;
            local_480 = ppuVar16;
            if (ppuVar16 != (undefined **)0x0) {
              (**(code **)(*ppuVar16 + 0x28))(ppuVar16);
            }
            dispatch_render_queue_task(lVar17,&local_480);
          }
        }
        if (ppuVar16 != (undefined **)0x0) {
          (**(code **)(*ppuVar16 + 0x38))(ppuVar16);
        }
        local_460 = rglVarString::vftable;
        if (local_458 != 0) {
          FUN_18074b280();
        }
        local_458 = 0;
        local_448 = 0;
        local_460 = rglString_base::vftable;
      }
      LOCK();
      *(undefined4 *)(param_1 + 0x71) = 0;
      UNLOCK();
    }
    else if (*(char *)((longlong)param_1 + 0xc9) != '\0') {
      if (param_1[0x3b] != (undefined *)0x0) {
        FUN_18074b280();
      }
      param_1[0x3b] = (undefined *)0x0;
      if (param_1[0x3c] != (undefined *)0x0) {
        FUN_18074b280();
      }
      param_1[0x3c] = (undefined *)0x0;
    }
  }
  else {
    ppuVar16 = (undefined **)puVar18[1];
    iVar8 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar9 = _Thrd_id();
    if (iVar9 == iVar8) {
      cVar6 = FUN_1803406c0(ppuVar16,puVar18);
      if (cVar6 != '\0') {
        (**(code **)(*(longlong *)ppuVar16[0x29] + 0x168))(ppuVar16[0x29],*puVar18);
        *puVar18 = 0;
        FUN_180340550(puVar18);
        param_1[0x3e] = (undefined *)0x0;
        LOCK();
        *(undefined4 *)(param_1 + 0x71) = 0;
        UNLOCK();
        goto LAB_1802788dd;
      }
    }
    else {
      uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      local_4a8 = (longlong **)&local_440;
      local_430 = &LAB_180340680;
      local_428 = FUN_180340620;
      local_470._0_4_ = SUB84(ppuVar16,0);
      local_470._4_4_ = (undefined4)((ulonglong)ppuVar16 >> 0x20);
      uStack_468._0_4_ = SUB84(puVar18,0);
      uStack_468._4_4_ = (undefined4)((ulonglong)puVar18 >> 0x20);
      local_440 = (undefined4)local_470;
      uStack_43c = local_470._4_4_;
      uStack_438 = (undefined4)uStack_468;
      uStack_434 = uStack_468._4_4_;
      local_470 = ppuVar16;
      uStack_468 = puVar18;
      plVar12 = (longlong *)simple_task_construct(uVar11,&local_440);
      pplVar5 = &local_4a0;
      local_4a0 = plVar12;
      local_3f8 = plVar12;
      lVar17 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        lVar17 = DAT_180d8dce8;
        local_4a8 = &local_4a0;
        (**(code **)(*plVar12 + 0x28))(plVar12);
        pplVar5 = local_4a8;
      }
      local_4a8 = pplVar5;
      dispatch_render_queue_task(lVar17,&local_4a0);
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))(plVar12);
      }
    }
    param_1[0x3e] = (undefined *)0x0;
    LOCK();
    *(undefined4 *)(param_1 + 0x71) = 0;
    UNLOCK();
  }
LAB_1802788dd:
  iVar8 = _Mtx_unlock(local_478);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}




// Function: texture_set_tiling
// Purpose: texture set tiling.
// Description: Already named function present in this module.
/* texture_set_tiling @ 0x180278920 */

ulonglong texture_set_tiling(longlong *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                       undefined1 *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  longlong *plVar16;
  int local_res8;
  undefined8 in_stack_fffffffffffffd38;
  undefined4 uVar17;
  longlong local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  longlong *local_290;
  longlong *local_288;
  undefined1 local_280 [16];
  code *local_270;
  code *local_268;
  undefined4 local_260;
  undefined1 *local_258;
  longlong *local_248;
  longlong local_240;
  undefined1 local_238 [16];
  code *local_228;
  code *local_220;
  longlong local_218;
  int local_210;
  int local_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  int local_1ec;
  undefined8 local_1e8;
  undefined1 local_1e0 [16];
  code *local_1d0;
  undefined1 local_1c0 [16];
  code *local_1b0;
  undefined1 local_1a0 [16];
  code *local_190;
  undefined1 local_180 [16];
  code *local_170;
  undefined1 local_160 [48];
  undefined1 local_130 [48];
  undefined1 local_100 [96];
  undefined1 local_a0 [104];
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  local_1e8 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1[0x15] + 0x20);
  uVar2 = *(uint *)(lVar1 + 0x28);
  if (((((int)uVar2 < 1) || ((uVar2 & uVar2 - 1) != 0)) ||
      (uVar2 = *(uint *)(lVar1 + 0x2c), (int)uVar2 < 1)) || ((uVar2 & uVar2 - 1) != 0)) {
    *(undefined2 *)((longlong)param_1 + 0x332) = *(undefined2 *)(lVar1 + 0x34);
    *(undefined2 *)(param_1 + 0x66) = *(undefined2 *)(lVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x65) = *(undefined4 *)(lVar1 + 0x24);
    *(undefined4 *)((longlong)param_1 + 0x324) = *(undefined4 *)(lVar1 + 0x20);
    *(undefined2 *)((longlong)param_1 + 0x32e) = *(undefined2 *)(lVar1 + 0x2c);
    *(undefined1 *)((longlong)param_1 + 0x334) = *(undefined1 *)(lVar1 + 0x37);
    *(undefined1 *)((longlong)param_1 + 0x335) = *(undefined1 *)(lVar1 + 0x36);
    *(undefined2 *)((longlong)param_1 + 0x32c) = *(undefined2 *)(lVar1 + 0x28);
    uVar6 = rglTexture_load_or_queue(param_1,0,0xffffffff,param_5);
    return uVar6;
  }
  uVar6 = 0;
  LOCK();
  uVar2 = *(uint *)(param_1 + 0x71);
  if (uVar2 == 0) {
    *(uint *)(param_1 + 0x71) = 1;
  }
  else {
    uVar6 = (ulonglong)uVar2;
  }
  UNLOCK();
  if (uVar2 != 0) {
    return uVar6;
  }
  lVar1 = *(longlong *)(param_1[0x15] + 0x20);
  local_290 = *(longlong **)(param_1[0x15] + 0x88);
  uVar9 = ((*(uint *)(lVar1 + 0x18) >> 0x15 & 1) + 1) * 0x200;
  iVar10 = -1;
  uVar2 = uVar9;
  do {
    iVar10 = iVar10 + 1;
    uVar2 = uVar2 >> 1;
  } while (uVar2 != 0);
  iVar3 = -1;
  for (; param_4 != 0; param_4 = param_4 >> 1) {
    iVar3 = iVar3 + 1;
  }
  iVar10 = iVar10 - iVar3;
  uVar15 = (int)uVar9 >> ((byte)iVar10 & 0x1f);
  iVar3 = *(int *)(lVar1 + 0x28);
  iVar13 = *(int *)(lVar1 + 0x2c);
  iVar14 = 0;
  uVar2 = (uint)*(byte *)(lVar1 + 0x36);
  if (1 < *(byte *)(lVar1 + 0x36)) {
    iVar12 = 1;
    iVar7 = iVar13;
    iVar4 = iVar3;
    do {
      if ((iVar4 <= (int)uVar9) && (iVar7 <= (int)uVar9)) break;
      iVar14 = iVar14 + 1;
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 >> 1;
      iVar7 = iVar7 >> 1;
    } while (iVar12 < (int)uVar2);
  }
  iVar7 = 0;
  if (uVar2 != 0) {
    do {
      if (*(char *)(lVar1 + 0x38) != '\0') {
        FUN_180722280("Unknown tiling type(%d) for texture");
        iVar14 = local_res8;
        break;
      }
      iVar4 = iVar3 >> 1;
      iVar3 = 1;
      if (1 < iVar4) {
        iVar3 = iVar4;
      }
      iVar4 = iVar13 >> 1;
      iVar13 = 1;
      if (1 < iVar4) {
        iVar13 = iVar4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar2);
  }
  plVar16 = local_290;
  iVar3 = (uint)*(byte *)(lVar1 + 0x36) - iVar14;
  if (iVar3 <= iVar10) {
    iVar10 = iVar3 + -1;
  }
  if (0 < iVar10) {
    iVar3 = iVar10 + iVar14;
    do {
      if ((uVar15 <= *(uint *)(lVar1 + 0x28) >> ((byte)iVar3 & 0x1f)) ||
         (uVar15 <= *(uint *)(lVar1 + 0x2c) >> ((byte)iVar3 & 0x1f))) break;
      iVar10 = iVar10 + -1;
      iVar3 = iVar3 + -1;
    } while (0 < iVar10);
  }
  (**(code **)(*local_290 + 0x18))(local_290,&DAT_180ae33e8,param_1[0x15] + 0xc,&local_2a8);
  uVar2 = *(uint *)(lVar1 + 0x28);
  if (local_2a8 == 0) {
    uVar9 = *(uint *)(lVar1 + 0x2c);
    uVar15 = (uint)*(byte *)(lVar1 + 0x36);
    iVar3 = iVar10 + iVar14;
  }
  else {
    uVar2 = uVar2 >> ((byte)iVar14 & 0x1f);
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
    uVar9 = *(uint *)(lVar1 + 0x2c) >> ((byte)iVar14 & 0x1f);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    uVar15 = (uint)*(byte *)(lVar1 + 0x36) - iVar14;
    iVar3 = iVar10;
  }
  local_2a0 = 0xffffffffffffffff;
  uStack_298 = 0xffffffffffffffff;
  if (*(char *)(lVar1 + 0x38) == '\0') {
    FUN_1802e3ce0(*(undefined4 *)(lVar1 + 0x20),uVar2,uVar9,uVar15,CONCAT44(uVar17,iVar3),&local_2a0
                  ,&uStack_298);
  }
  else {
    FUN_180722320("Unknown tiling(%d)");
    local_2a0 = 0;
    uStack_298 = 0;
  }
  local_258 = local_238;
  local_228 = (code *)0x0;
  local_220 = _guard_check_icall;
  local_248 = param_1;
  local_240 = lVar1;
  if (local_238 != param_5) {
    pcVar11 = (code *)0x0;
    if (*(code **)(param_5 + 0x10) != (code *)0x0) {
      (**(code **)(param_5 + 0x10))(local_238,param_5,1);
      pcVar11 = *(code **)(param_5 + 0x10);
    }
    local_220 = *(code **)(param_5 + 0x18);
    plVar16 = local_290;
    local_228 = pcVar11;
  }
  local_218 = local_2a8;
  local_208 = (undefined4)local_2a0;
  uStack_204 = local_2a0._4_4_;
  uStack_200 = (undefined4)uStack_298;
  uStack_1fc = uStack_298._4_4_;
  local_258 = local_280;
  local_270 = (code *)0x0;
  local_268 = _guard_check_icall;
  local_288 = param_1;
  local_210 = iVar10;
  local_20c = iVar14;
  local_1f8 = uVar2;
  local_1f4 = uVar9;
  local_1f0 = uVar15;
  local_1ec = iVar3;
  if (local_280 != param_5) {
    pcVar11 = (code *)0x0;
    if (*(code **)(param_5 + 0x10) != (code *)0x0) {
      (**(code **)(param_5 + 0x10))(local_280,param_5,1);
      pcVar11 = *(code **)(param_5 + 0x10);
    }
    local_268 = *(code **)(param_5 + 0x18);
    local_270 = pcVar11;
  }
  local_260 = 0xffffffff;
  if ((undefined **)*param_1 == rglTexture::vftable) {
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
  }
  else {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
  if (local_2a8 == 0) {
    pcVar11 = *(code **)(*plVar16 + 0x70);
    uVar5 = rglTask_copy_basic(local_130,&local_288);
    rglTexture_task_ctor_with_30(local_180,uVar5);
    uVar5 = rglTask_copy_with_callback(local_a0,&local_248);
    rglTexture_task_ctor_with_60(local_1a0,uVar5);
    (*pcVar11)(plVar16,&DAT_180ae3488,param_1[0x15] + 0xc,&local_2a0,local_1a0,local_180);
    if (local_190 != (code *)0x0) {
      (*local_190)(local_1a0,0,0);
    }
    if (local_170 == (code *)0x0) goto LAB_180278e01;
    puVar8 = local_180;
    local_1b0 = local_170;
  }
  else {
    plVar16 = *(longlong **)(param_1[0x15] + 0x88);
    pcVar11 = *(code **)(*plVar16 + 0x68);
    uVar5 = rglTask_copy_basic(local_160,&local_288);
    rglTexture_task_ctor_with_30(local_1c0,uVar5);
    uVar5 = rglTask_copy_with_callback(local_100,&local_248);
    rglTexture_task_ctor_with_60(local_1e0,uVar5);
    (*pcVar11)(plVar16,local_2a8,&local_2a0,local_1e0,local_1c0);
    if (local_1d0 != (code *)0x0) {
      (*local_1d0)(local_1e0,0,0);
    }
    if (local_1b0 == (code *)0x0) goto LAB_180278e01;
    puVar8 = local_1c0;
  }
  (*local_1b0)(puVar8,0,0);
LAB_180278e01:
  if (local_270 != (code *)0x0) {
    (*local_270)(local_280,0,0);
  }
  uVar6 = 0;
  if (local_228 != (code *)0x0) {
    uVar6 = (*local_228)(local_238,0,0);
  }
  return uVar6;
}




// Function: texture_log_tiling
// Purpose: texture log tiling.
// Description: Already named function present in this module.
/* texture_log_tiling @ 0x180278ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void texture_log_tiling(longlong *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  longlong local_a8;
  undefined8 local_a0;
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
  ulonglong local_54;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 uStack_44;
  char cStack_43;
  char local_42;
  ulonglong local_38;
  
  local_b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  bVar2 = (char)*(undefined4 *)((longlong)param_1 + 0x3c) + (char)(int)param_1[7];
  uVar4 = *(uint *)(param_1[1] + 0x28) >> (bVar2 & 0x1f);
  if ((int)uVar4 < 1) {
    uVar4 = 1;
  }
  uVar3 = *(uint *)(param_1[1] + 0x2c) >> (bVar2 & 0x1f);
  if ((int)uVar3 < 1) {
    uVar3 = 1;
  }
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_96 = 3;
  local_94 = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_4c = CONCAT22((short)uVar3,(short)uVar4);
  lVar1 = param_1[1];
  local_48 = *(undefined2 *)(lVar1 + 0x30);
  local_54 = (ulonglong)*(uint *)(lVar1 + 0x20);
  _local_46 = CONCAT13(*(char *)(lVar1 + 0x36) - bVar2,
                       CONCAT12(*(undefined1 *)(lVar1 + 0x37),*(undefined2 *)(lVar1 + 0x34)));
  local_42 = *(char *)(lVar1 + 0x38);
  if (local_42 == '\0') {
    local_98 = 1;
    local_a8 = *(longlong *)(param_2 + 8);
    local_a0 = param_3;
  }
  else {
    puVar5 = &DAT_180a6d643;
    if (*(undefined1 **)(*param_1 + 0x18) != (undefined1 *)0x0) {
      puVar5 = *(undefined1 **)(*param_1 + 0x18);
    }
    FUN_180722280("Unknown tiling(%d) for texture %s",local_42,puVar5);
  }
  local_c0 = 0xffffffff;
  local_c8 = *param_1;
  gpu_device_create_texture_from_image(DAT_180d91cf8,&local_a8,1,0);
  if (param_1[4] != 0) {
    (*(code *)param_1[5])(1,*param_1);
  }
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  if (((local_98._1_1_ == '\0') && ((char)local_98 == '\0')) && (local_a8 != 0)) {
    FUN_18074b280();
  }
  return;
}




// Function: rglTexture_error_create
// Purpose: creates a placeholder error texture and registers it via `resource_register_error_texture_property`.
// Description: creates a placeholder error texture and registers it via `resource_register_error_texture_property`.
/* rglTexture_error_create @ 0x1802790b0 */

void rglTexture_error_create(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 5);
  uVar2 = *param_1;
  uVar3 = resource_register_error_texture_property();
  gpu_device_create_texture_from_image(DAT_180d91cf8,uVar3,1,0,uVar2,uVar1);
  if (param_1[3] != 0) {
    (*(code *)param_1[4])(0,*param_1,param_1 + 1);
  }
                    /* WARNING: Could not recover jumptable at 0x000180279114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  return;
}




// Function: rglTask_copy_with_callback
// Purpose: `void*` 4-arg copy ctor: copies vtable, fields, and `param_2+2`'s data using `param_2+4` as the callback.
// Description: `void*` 4-arg copy ctor: copies vtable, fields, and `param_2+2`'s data using `param_2+4` as the callback.
/* rglTask_copy_with_callback @ 0x180279120 */

undefined8 *
rglTask_copy_with_callback(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[4] = 0;
  param_1[5] = _guard_check_icall;
  if (param_1 + 2 != param_2 + 2) {
    uVar1 = 0;
    if ((code *)param_2[4] != (code *)0x0) {
      (*(code *)param_2[4])(param_1 + 2,param_2 + 2,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[4];
    }
    param_1[4] = uVar1;
    param_1[5] = param_2[5];
  }
  param_1[6] = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  uVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar1;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x5c);
  return param_1;
}




// Function: rglTask_copy_basic
// Purpose: 4-arg basic copy ctor for tasks without payloads.
// Description: 4-arg basic copy ctor for tasks without payloads.
/* rglTask_copy_basic @ 0x1802791f0 */

undefined8 *
rglTask_copy_basic(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  if (param_1 + 1 != param_2 + 1) {
    uVar1 = 0;
    if ((code *)param_2[3] != (code *)0x0) {
      (*(code *)param_2[3])(param_1 + 1,param_2 + 1,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[3];
    }
    param_1[3] = uVar1;
    param_1[4] = param_2[4];
  }
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  return param_1;
}




// Function: rglTexture_load_or_queue
// Purpose: big load dispatcher: state-machine across `param_1->0x71` (init/loading/done), enqueues a load task or waits.
// Description: big load dispatcher: state-machine across `param_1->0x71` (init/loading/done), enqueues a load task or waits.
/* rglTexture_load_or_queue @ 0x180279290 */

void rglTexture_load_or_queue(longlong *param_1,char param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  code *pcVar8;
  bool bVar9;
  longlong *local_1d0;
  undefined1 local_1c8 [16];
  code *local_1b8;
  code *local_1b0;
  undefined4 local_1a8;
  longlong *local_1a0;
  char local_198;
  undefined1 local_190 [16];
  code *local_180;
  code *local_178;
  undefined4 local_170;
  undefined8 local_168 [2];
  code *local_158;
  undefined1 *local_150;
  undefined8 local_148;
  undefined1 local_140 [16];
  code *local_130;
  undefined1 local_120 [16];
  code *local_110;
  undefined1 local_100 [48];
  undefined1 local_d0 [48];
  undefined1 local_a0 [56];
  undefined1 local_68 [64];
  
  local_148 = 0xfffffffffffffffe;
  if ((*(uint *)(param_1 + 0x2c) & 0xfffffffd) == 0) {
    LOCK();
    iVar2 = (int)param_1[0x71];
    bVar9 = iVar2 == 0;
    if (bVar9) {
      *(int *)(param_1 + 0x71) = 1;
      iVar2 = 0;
    }
    UNLOCK();
    if (bVar9) {
      if (param_1[0x15] == 0) {
        texture_load_with_fallback();
        param_1[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        LOCK();
        *(undefined4 *)(param_1 + 0x71) = 2;
        UNLOCK();
        LOCK();
        *(undefined1 *)((longlong)param_1 + 0x38c) = 1;
        UNLOCK();
      }
      else {
        local_1b8 = (code *)0x0;
        local_1b0 = _guard_check_icall;
        local_1d0 = param_1;
        if (local_1c8 != param_4) {
          pcVar8 = (code *)0x0;
          if (*(code **)(param_4 + 0x10) != (code *)0x0) {
            (**(code **)(param_4 + 0x10))(local_1c8,param_4,1);
            pcVar8 = *(code **)(param_4 + 0x10);
          }
          local_1b0 = *(code **)(param_4 + 0x18);
          local_1b8 = pcVar8;
        }
        local_180 = (code *)0x0;
        local_178 = _guard_check_icall;
        local_1a8 = param_3;
        local_1a0 = param_1;
        local_198 = param_2;
        if (local_190 != param_4) {
          pcVar8 = (code *)0x0;
          if (*(code **)(param_4 + 0x10) != (code *)0x0) {
            (**(code **)(param_4 + 0x10))(local_190,param_4,1);
            pcVar8 = *(code **)(param_4 + 0x10);
          }
          local_178 = *(code **)(param_4 + 0x18);
          local_180 = pcVar8;
        }
        local_170 = param_3;
        if ((undefined **)*param_1 == rglTexture::vftable) {
          LOCK();
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          UNLOCK();
        }
        else {
          (*(code *)((undefined **)*param_1)[5])(param_1);
        }
        if (((*(byte *)(param_1 + 0x65) & 0x80) == 0) && (param_2 == '\0')) {
          plVar7 = *(longlong **)(param_1[0x15] + 0x88);
          pcVar8 = *(code **)(*plVar7 + 0x70);
          lVar3 = rglTexture_load_task_ctor(local_a0,&local_1a0);
          lVar4 = rglTexture_load_task_ctor(local_68,lVar3);
          local_158 = rtti_lambda_3107f7b2_c;
          local_150 = &LAB_18027af60;
          uVar5 = crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c);
          rglTexture_load_task_ctor(uVar5,lVar4);
          lVar6 = lVar4 + 0x10;
          local_168[0] = uVar5;
          if (*(code **)(lVar4 + 0x20) != (code *)0x0) {
            (**(code **)(lVar4 + 0x20))(lVar6,0,0);
          }
          if (*(code **)(lVar3 + 0x20) != (code *)0x0) {
            (**(code **)(lVar3 + 0x20))(lVar3 + 0x10,0,0);
          }
          uVar5 = rglTask_copy_basic(local_100,&local_1d0);
          rglTexture_task_ctor_with_callback_30_alt(local_140,uVar5);
          (*pcVar8)(plVar7,&DAT_180ae3488,param_1[0x15] + 0xc,0,local_140,local_168,lVar6);
          if (local_130 != (code *)0x0) {
            (*local_130)(local_140,0,0);
          }
          if (local_158 != (code *)0x0) {
            (*local_158)(local_168,0,0);
          }
        }
        else {
          plVar7 = *(longlong **)(param_1[0x15] + 0x88);
          pcVar8 = *(code **)(*plVar7 + 0x60);
          uVar5 = rglTask_copy_basic(local_d0,&local_1d0);
          rglTexture_task_ctor_with_callback_30_alt(local_120,uVar5);
          cVar1 = (*pcVar8)(plVar7,&DAT_180ae3488,param_1[0x15] + 0xc,0,local_120);
          if (local_110 != (code *)0x0) {
            (*local_110)(local_120,0,0);
          }
          if (cVar1 == '\0') {
            rglTexture_stream_task_run(&local_1a0);
          }
        }
        if (local_180 != (code *)0x0) {
          (*local_180)(local_190,0,0);
        }
        if (local_1b8 != (code *)0x0) {
          (*local_1b8)(local_1c8,0,0);
        }
      }
    }
    else if ((iVar2 == 1) && (param_2 != '\0')) {
      while (uVar5 = DAT_180d8dce8, (int)param_1[0x71] == 1) {
        lVar6 = find_current_thread_context(DAT_180d8dce8);
        if (lVar6 != 0) {
          plVar7 = (longlong *)find_current_thread_context(uVar5);
          (**(code **)(*plVar7 + 0x20))(plVar7,0);
        }
      }
    }
  }
  return;
}




// Function: rglTexture_stream_task_run
// Purpose: `dispatch_render_queue_task`-based worker that calls `rgl_render_thread_simple_task_ctor`.
// Description: `dispatch_render_queue_task`-based worker that calls `rgl_render_thread_simple_task_ctor`.
/* rglTexture_stream_task_run @ 0x1802796a0 */

void rglTexture_stream_task_run(undefined8 *param_1)

{
  longlong lVar1;
  longlong ****pppplVar2;
  longlong ****pppplVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong ****pppplVar7;
  code *pcVar8;
  longlong ***local_res8;
  longlong ***local_res10;
  longlong ***local_res18;
  longlong ***local_res20;
  longlong **local_b8;
  longlong *local_b0 [2];
  code *local_a0;
  code *local_98;
  undefined4 local_90;
  longlong **local_88;
  longlong **local_80 [2];
  code *local_70;
  code *local_68;
  undefined4 local_60;
  longlong *local_58 [4];
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_b8 = (longlong **)*param_1;
  local_res8 = (longlong ***)local_b0;
  local_a0 = (code *)0x0;
  local_98 = _guard_check_icall;
  if (local_b0 != (longlong **)(param_1 + 2)) {
    pcVar8 = (code *)0x0;
    if ((code *)param_1[4] != (code *)0x0) {
      (*(code *)param_1[4])(local_b0,param_1 + 2,1);
      pcVar8 = (code *)param_1[4];
    }
    local_98 = (code *)param_1[5];
    local_a0 = pcVar8;
  }
  local_90 = *(undefined4 *)(param_1 + 6);
  iVar4 = _Thrd_id();
  if (iVar4 == *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48)) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    local_res8 = (longlong ***)local_58;
    local_res10 = &local_88;
    local_88 = local_b8;
    local_res18 = local_80;
    local_70 = (code *)0x0;
    local_68 = _guard_check_icall;
    if (local_a0 != (code *)0x0) {
      (*local_a0)(local_80,local_b0,1);
    }
    local_70 = local_a0;
    local_68 = local_98;
    local_60 = local_90;
    uVar6 = rglTexture_task_ctor_with_callback_30(local_58,&local_88);
    pppplVar7 = (longlong ****)rgl_render_thread_simple_task_ctor(uVar5,uVar6);
    local_res8 = (longlong ***)pppplVar7;
    if (pppplVar7 != (longlong ****)0x0) {
      (*(code *)(*pppplVar7)[5])(pppplVar7);
    }
    (*(code *)(*pppplVar7)[0xd])(pppplVar7);
  }
  else {
    if (*(char *)(param_1 + 1) == '\0') {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
      local_res8 = (longlong ***)local_58;
      local_res10 = &local_88;
      uVar6 = rglTask_copy_basic(&local_88,&local_b8);
      uVar6 = rglTexture_task_ctor_with_callback_30(local_58,uVar6);
      pppplVar7 = (longlong ****)rgl_render_thread_simple_task_ctor(uVar5,uVar6);
      pppplVar2 = pppplVar7;
      pppplVar3 = &local_res8;
      local_res18 = (longlong ***)pppplVar7;
      lVar1 = DAT_180d8dce8;
      if (pppplVar7 != (longlong ****)0x0) {
        (*(code *)(*pppplVar7)[5])(pppplVar7);
        lVar1 = DAT_180d8dce8;
        local_res8 = (longlong ***)pppplVar7;
        local_res10 = (longlong ***)&local_res8;
        (*(code *)(*pppplVar7)[5])(pppplVar7);
        pppplVar2 = (longlong ****)local_res8;
        pppplVar3 = (longlong ****)local_res10;
      }
      local_res10 = (longlong ***)pppplVar3;
      local_res8 = (longlong ***)pppplVar2;
      dispatch_render_queue_task(lVar1,&local_res8);
    }
    else {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      local_res8 = (longlong ***)local_58;
      local_res10 = &local_88;
      uVar6 = rglTask_copy_basic(&local_88,&local_b8);
      uVar6 = rglTexture_task_ctor_with_callback_30(local_58,uVar6);
      pppplVar7 = (longlong ****)render_thread_simple_task_ctor(uVar5,uVar6);
      pppplVar2 = pppplVar7;
      pppplVar3 = &local_res8;
      local_res18 = (longlong ***)pppplVar7;
      lVar1 = DAT_180d8dce8;
      if (pppplVar7 != (longlong ****)0x0) {
        (*(code *)(*pppplVar7)[5])(pppplVar7);
        lVar1 = DAT_180d8dce8;
        local_res8 = (longlong ***)pppplVar7;
        local_res10 = (longlong ***)&local_res8;
        (*(code *)(*pppplVar7)[5])(pppplVar7);
        pppplVar2 = (longlong ****)local_res8;
        pppplVar3 = (longlong ****)local_res10;
      }
      local_res10 = (longlong ***)pppplVar3;
      local_res8 = (longlong ***)pppplVar2;
      dispatch_render_queue_task(lVar1,&local_res8);
      lVar1 = DAT_180d8dce8;
      local_res20 = (longlong ***)&local_res10;
      local_res10 = (longlong ***)pppplVar7;
      if (pppplVar7 != (longlong ****)0x0) {
        (*(code *)(*pppplVar7)[5])(pppplVar7);
      }
      worker_thread_run_loop_1800654c0(lVar1,&local_res10,0);
    }
    if (pppplVar7 == (longlong ****)0x0) goto LAB_18027994e;
  }
  (*(code *)(*pppplVar7)[7])(pppplVar7);
LAB_18027994e:
  local_res8 = (longlong ***)local_b0;
  if (local_a0 != (code *)0x0) {
    (*local_a0)(local_b0,0,0);
  }
  return;
}




// Function: rglTexture_load_task_ctor
// Purpose: ctor for a load task struct; `rglTexture::vftable` and the `rglTask_copy_*` helpers.
// Description: ctor for a load task struct; `rglTexture::vftable` and the `rglTask_copy_*` helpers.
/* rglTexture_load_task_ctor @ 0x180279980 */

undefined8 *
rglTexture_load_task_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  param_1[4] = 0;
  param_1[5] = _guard_check_icall;
  if (param_1 + 2 != param_2 + 2) {
    uVar1 = 0;
    if ((code *)param_2[4] != (code *)0x0) {
      (*(code *)param_2[4])(param_1 + 2,param_2 + 2,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[4];
    }
    param_1[4] = uVar1;
    param_1[5] = param_2[5];
  }
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  return param_1;
}




// Function: rglTexture_init_for_terrain
// Purpose: small thunk; sets terrain flags and mipmap data from the source descriptor.
// Description: small thunk; sets terrain flags and mipmap data from the source descriptor.
/* rglTexture_init_for_terrain @ 0x180279a20 */

undefined1 rglTexture_init_for_terrain(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  longlong local_res10 [3];
  longlong *local_30 [2];
  code *local_20;
  code *local_18;
  
  uVar5 = *(undefined8 *)(param_1 + 0x2ec);
  *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_1 + 0x2e4);
  *(undefined8 *)(param_2 + 0x1c) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x2fc);
  *(undefined8 *)(param_2 + 0x24) = *(undefined8 *)(param_1 + 0x2f4);
  *(undefined8 *)(param_2 + 0x2c) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x30c);
  *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(param_1 + 0x304);
  *(undefined8 *)(param_2 + 0x3c) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x31c);
  *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(param_1 + 0x314);
  *(undefined8 *)(param_2 + 0x4c) = uVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x328);
  uVar3 = *(undefined4 *)(param_1 + 0x32c);
  uVar4 = *(undefined4 *)(param_1 + 0x330);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x324);
  *(undefined4 *)(param_2 + 0x58) = uVar2;
  *(undefined4 *)(param_2 + 0x5c) = uVar3;
  *(undefined4 *)(param_2 + 0x60) = uVar4;
  *(undefined8 *)(param_2 + 100) = *(undefined8 *)(param_1 + 0x334);
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
  local_20 = rtti_lambda_3107f7b2_b;
  local_18 = rglImage_buffered_copy_from_src;
  local_30[0] = local_res10;
  local_res10[0] = param_2;
  uVar6 = (**(code **)(*plVar1 + 0x60))
                    (plVar1,&DAT_180ae3488,*(longlong *)(param_1 + 0xa8) + 0xc,0,local_30);
  if (local_20 != (code *)0x0) {
    (*local_20)(local_30,0,0);
  }
  return uVar6;
}




// Function: rglTexture_init_from_metadata
// Purpose: initialises a texture from a `FUN_180722f70` source (the data block).
// Description: initialises a texture from a `FUN_180722f70` source (the data block).
/* rglTexture_init_from_metadata @ 0x180279b00 */

void rglTexture_init_from_metadata(longlong param_1)

{
  short sVar1;
  longlong lVar2;
  byte bVar3;
  undefined1 *puVar4;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x20);
  *(undefined2 *)(param_1 + 0x332) = *(undefined2 *)(lVar2 + 0x34);
  *(uint *)(param_1 + 0x328) = *(uint *)(lVar2 + 0x18) | *(uint *)(lVar2 + 0x24);
  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(lVar2 + 0x20);
  *(undefined2 *)(param_1 + 0x32c) = *(undefined2 *)(lVar2 + 0x28);
  *(undefined2 *)(param_1 + 0x32e) = *(undefined2 *)(lVar2 + 0x2c);
  *(undefined2 *)(param_1 + 0x330) = *(undefined2 *)(lVar2 + 0x30);
  *(undefined1 *)(param_1 + 0x334) = *(undefined1 *)(lVar2 + 0x37);
  *(undefined1 *)(param_1 + 0x335) = *(undefined1 *)(lVar2 + 0x36);
  *(undefined1 *)(param_1 + 0x336) = *(undefined1 *)(lVar2 + 0x38);
  if ((*(char *)(lVar2 + 0x1c) == '\0') && ((*(uint *)(lVar2 + 0x24) & 0x40000000) == 0)) {
    bVar3 = 0;
  }
  else {
    bVar3 = 1;
  }
  *(byte *)(param_1 + 0x2e0) = *(byte *)(param_1 + 0x2e0) & 0xfe;
  *(byte *)(param_1 + 0x2e0) = *(byte *)(param_1 + 0x2e0) | bVar3;
  FUN_180722f70(param_1 + 0x390,lVar2 + 0x40);
  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(lVar2 + 0x68);
  *(undefined1 *)(param_1 + 0x36c) = *(undefined1 *)(lVar2 + 0x39);
  *(undefined4 *)(param_1 + 0x35c) = 0;
  if (((*(uint *)(lVar2 + 0x24) & 0x200000) != 0) &&
     (((sVar1 = *(short *)(param_1 + 0x32c), sVar1 != *(short *)(param_1 + 0x32e) ||
       ((((sVar1 != 0x40 && (sVar1 != 0x200)) && (sVar1 != 0x400)) &&
        ((sVar1 != 0x800 && (sVar1 != 0x1000)))))) ||
      ((*(int *)(param_1 + 0x324) != 0xf && (2 < *(int *)(param_1 + 0x324) - 0x13U)))))) {
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_1807223c0("Texture (%s) has for_terrain flag but it is not suitable to be used within terrain. The texture should be a square texture. \t\t\t\t\t\t\tThe resolution should be any of the (64, 512, 1024, 2048, 4096). The format should be one of the (DX1, DXT5, BC4, BC5). It should be compressed."
                  ,puVar4);
  }
  rglTexture_load_or_construct(param_1,0);
  return;
}




// Function: rglTexture_init_from_image
// Purpose: image-source-based init: writes `dxgi_to_engine_format` results and the format flag, then writes `rglTexture_init_from_metadata`.
// Description: image-source-based init: writes `dxgi_to_engine_format` results and the format flag, then writes `rglTexture_init_from_metadata`.
/* rglTexture_init_from_image @ 0x180279c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rglTexture_init_from_image(longlong param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [32];
  undefined2 local_48 [2];
  undefined2 local_44;
  undefined1 local_40;
  undefined2 local_3c;
  undefined4 local_38;
  uint local_20;
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  plVar1 = *(longlong **)(param_1 + 0x170);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,local_48);
    *(undefined2 *)(param_1 + 0x332) = local_3c;
    *(undefined2 *)(param_1 + 0x330) = 1;
    if ((local_20 & 4) != 0) {
      *(uint *)(param_1 + 0x328) = *(uint *)(param_1 + 0x328) | 0x2000;
    }
    *(byte *)(param_1 + 0x355) = (byte)local_20 & 1;
    uVar2 = dxgi_to_engine_format(local_38);
    *(undefined4 *)(param_1 + 0x324) = uVar2;
    *(undefined2 *)(param_1 + 0x32e) = local_44;
    *(undefined1 *)(param_1 + 0x335) = local_40;
    *(undefined2 *)(param_1 + 0x32c) = local_48[0];
    *(undefined1 *)(param_1 + 0x334) = 2;
  }
  *(uint *)(param_1 + 0x35c) = (uint)*(byte *)(param_1 + 0x335);
  return;
}




// Function: rglTexture_set_format
// Purpose: queries the GPU device for the format and writes the result.
// Description: queries the GPU device for the format and writes the result.
/* rglTexture_set_format @ 0x180279d20 */

int * rglTexture_set_format(longlong *param_1)

{
  int *piVar1;
  int iVar2;
  longlong *local_18;
  undefined4 uStack_10;
  
  piVar1 = (int *)((longlong)param_1 + 0x3b4);
  if (*piVar1 == 0) {
    uStack_10 = (**(code **)(*param_1 + 8))();
    local_18 = param_1;
    iVar2 = (**(code **)(DAT_180d95e48 + 0x1d0))(&local_18);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    if ((*piVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))();
    }
    *piVar1 = iVar2;
  }
  return piVar1;
}




// Function: rglTexture_query_perf_counter
// Purpose: reads `QueryPerformanceCounter`; returns the delta from `_DAT_180d9d9d0` scaled by `_DAT_180d9d9e8`.
// Description: reads `QueryPerformanceCounter`; returns the delta from `_DAT_180d9d9d0` scaled by `_DAT_180d9d9e8`.
/* rglTexture_query_perf_counter @ 0x180279dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong rglTexture_query_perf_counter(longlong param_1)

{
  ulonglong uVar1;
  LARGE_INTEGER LVar2;
  LARGE_INTEGER local_res10 [3];
  
  uVar1 = FUN_18071e990();
  if ((int)uVar1 == 1) {
    LVar2 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(local_res10);
      LVar2 = local_res10[0];
    }
    *(double *)(param_1 + 0x270) = (double)(LVar2.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}




// Function: rglTexture_array_load_task_dtor
// Purpose: destructs an array-load task struct.
// Description: destructs an array-load task struct.
/* rglTexture_array_load_task_dtor @ 0x180279e40 */

undefined8 * rglTexture_array_load_task_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglTexture_array_load_task::vftable;
  if (param_1[0x1b] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x19] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x19] + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglTexture_array_load_task_ctor
// Purpose: ctor for the array-load task: copies the array of texture metas.
// Description: ctor for the array-load task: copies the array of texture metas.
/* rglTexture_array_load_task_ctor @ 0x180279ed0 */

undefined4 * rglTexture_array_load_task_ctor(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  
  plVar1 = (longlong *)(param_1 + 2);
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  if (plVar1 != (longlong *)(param_2 + 2)) {
    lVar14 = *(longlong *)(param_2 + 4);
    puVar12 = *(undefined8 **)(param_2 + 2);
    puVar11 = (undefined8 *)*plVar1;
    uVar13 = lVar14 - (longlong)puVar12 >> 5;
    if ((ulonglong)(*(longlong *)(param_1 + 6) - (longlong)puVar11 >> 5) < uVar13) {
      if (uVar13 == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar13 << 5,*(undefined1 *)(param_1 + 8))
        ;
      }
      if (0 < (longlong)uVar13) {
        puVar8 = puVar7;
        uVar10 = uVar13;
        do {
          puVar2 = (undefined4 *)(((longlong)puVar12 - (longlong)puVar7) + (longlong)puVar8);
          uVar3 = puVar2[1];
          uVar4 = puVar2[2];
          uVar5 = puVar2[3];
          uVar10 = uVar10 - 1;
          *puVar8 = *puVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar4;
          puVar8[3] = uVar5;
          puVar11 = (undefined8 *)
                    (((longlong)puVar12 - (longlong)puVar7) + -0x10 + (longlong)(puVar8 + 8));
          uVar6 = puVar11[1];
          *(undefined8 *)(puVar8 + 4) = *puVar11;
          *(undefined8 *)(puVar8 + 6) = uVar6;
          puVar8 = puVar8 + 8;
        } while (0 < (longlong)uVar10);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)puVar7;
      puVar9 = (undefined8 *)(puVar7 + uVar13 * 8);
      *(undefined8 **)(param_1 + 6) = puVar9;
    }
    else {
      puVar9 = *(undefined8 **)(param_1 + 4);
      uVar10 = (longlong)puVar9 - (longlong)puVar11 >> 5;
      if (uVar13 <= uVar10) {
        for (; 0 < (longlong)uVar13; uVar13 = uVar13 - 1) {
          uVar6 = puVar12[1];
          *puVar11 = *puVar12;
          puVar11[1] = uVar6;
          uVar6 = puVar12[3];
          puVar11[2] = puVar12[2];
          puVar11[3] = uVar6;
          puVar11 = puVar11 + 4;
          puVar12 = puVar12 + 4;
        }
        *(undefined8 **)(param_1 + 4) = puVar11;
        goto LAB_18027a059;
      }
      puVar15 = puVar12 + uVar10 * 4;
      if (0 < (longlong)uVar10) {
        do {
          uVar6 = puVar12[1];
          uVar10 = uVar10 - 1;
          *puVar11 = *puVar12;
          puVar11[1] = uVar6;
          uVar6 = puVar12[3];
          puVar11[2] = puVar12[2];
          puVar11[3] = uVar6;
          puVar11 = puVar11 + 4;
          puVar12 = puVar12 + 4;
        } while (0 < (longlong)uVar10);
        puVar9 = *(undefined8 **)(param_1 + 4);
      }
      lVar14 = lVar14 - (longlong)puVar15 >> 5;
      if (0 < lVar14) {
        lVar16 = (longlong)puVar15 - (longlong)puVar9;
        do {
          puVar12 = (undefined8 *)((longlong)puVar9 + lVar16);
          uVar6 = puVar12[1];
          lVar14 = lVar14 + -1;
          *puVar9 = *puVar12;
          puVar9[1] = uVar6;
          puVar12 = (undefined8 *)((longlong)puVar9 + lVar16 + 0x10);
          uVar6 = puVar12[1];
          puVar9[2] = *puVar12;
          puVar9[3] = uVar6;
          puVar9 = puVar9 + 4;
        } while (0 < lVar14);
      }
    }
    *(undefined8 **)(param_1 + 4) = puVar9;
  }
LAB_18027a059:
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  return param_1;
}




// Function: rglTexture_array_load_task_run
// Purpose: run method of the array-load task; iterates and dispatches each entry.
// Description: run method of the array-load task; iterates and dispatches each entry.
/* rglTexture_array_load_task_run @ 0x18027a090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rglTexture_array_load_task_run(longlong *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  code *pcVar20;
  longlong lVar21;
  longlong *plVar22;
  longlong *plVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  longlong *plVar27;
  int **ppiVar28;
  ulonglong uVar29;
  longlong lVar30;
  undefined4 *puVar31;
  ulonglong uVar32;
  int iVar33;
  uint uVar34;
  undefined4 *puVar35;
  undefined1 auStack_238 [32];
  undefined8 *local_218;
  int **local_210;
  int local_208 [2];
  longlong *local_200;
  longlong *local_1f8;
  undefined ***local_1f0;
  longlong **local_1e8;
  undefined8 uStack_1e0;
  longlong *local_1d8;
  undefined8 *puStack_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  code *local_1b8;
  code *local_1b0;
  int *local_1a8 [2];
  code *local_198;
  undefined1 *local_190;
  undefined8 local_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  code *local_178;
  code *local_170;
  int *local_168 [2];
  code *local_158;
  undefined1 *local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  longlong local_78;
  longlong *local_70;
  ulonglong local_38;
  
  local_148 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  local_140 = 0;
  uStack_138 = 0;
  puVar24 = (undefined4 *)0x0;
  local_130 = 0;
  local_128 = 3;
  plVar18 = param_1 + 0x1b;
  iVar33 = 0;
  local_208[0] = 0;
  lVar30 = param_1[0x1c];
  lVar21 = *plVar18;
  puVar31 = puVar24;
  puVar25 = puVar24;
  puVar35 = puVar24;
  local_1f8 = param_1;
  if (lVar30 - lVar21 >> 5 != 0) {
    do {
      if (*(int *)(lVar21 + (longlong)puVar31) == 1) {
        puVar19 = (undefined8 *)
                  crash_write_dump(DAT_180d9d9a8,0x70,8,CONCAT71((int7)((ulonglong)lVar21 >> 8),3));
        puVar1 = uStack_1e0;
        *puVar19 = 0;
        puVar19[1] = 0;
        *(undefined2 *)(puVar19 + 2) = 0;
        *(undefined1 *)((longlong)puVar19 + 0x12) = 3;
        *(undefined4 *)((longlong)puVar19 + 0x62) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar19 + 0x5c) = 0;
        *(undefined2 *)(puVar19 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar19 + 0x66) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar19 + 0x4c) = 0;
        lVar30 = *(longlong *)(*plVar18 + 8 + (longlong)puVar31);
        if (*(longlong *)(lVar30 + 0xa8) != 0) {
          uVar3 = *(undefined4 *)(lVar30 + 0x2e8);
          uVar4 = *(undefined4 *)(lVar30 + 0x2ec);
          uVar5 = *(undefined4 *)(lVar30 + 0x2f0);
          uVar6 = *(undefined4 *)(lVar30 + 0x2f4);
          uVar7 = *(undefined4 *)(lVar30 + 0x2f8);
          uVar8 = *(undefined4 *)(lVar30 + 0x2fc);
          uVar9 = *(undefined4 *)(lVar30 + 0x300);
          uVar10 = *(undefined4 *)(lVar30 + 0x304);
          uVar11 = *(undefined4 *)(lVar30 + 0x308);
          uVar12 = *(undefined4 *)(lVar30 + 0x30c);
          uVar13 = *(undefined4 *)(lVar30 + 0x310);
          uVar14 = *(undefined8 *)(lVar30 + 0x314);
          uVar15 = *(undefined8 *)(lVar30 + 0x31c);
          uVar16 = *(undefined8 *)(lVar30 + 0x324);
          uVar17 = *(undefined8 *)(lVar30 + 0x32c);
          uVar26 = *(undefined8 *)(lVar30 + 0x334);
          *(undefined4 *)((longlong)puVar19 + 0x14) = *(undefined4 *)(lVar30 + 0x2e4);
          *(undefined4 *)(puVar19 + 3) = uVar3;
          *(undefined4 *)((longlong)puVar19 + 0x1c) = uVar4;
          *(undefined4 *)(puVar19 + 4) = uVar5;
          *(undefined4 *)((longlong)puVar19 + 0x24) = uVar6;
          *(undefined4 *)(puVar19 + 5) = uVar7;
          *(undefined4 *)((longlong)puVar19 + 0x2c) = uVar8;
          *(undefined4 *)(puVar19 + 6) = uVar9;
          *(undefined4 *)((longlong)puVar19 + 0x34) = uVar10;
          *(undefined4 *)(puVar19 + 7) = uVar11;
          *(undefined4 *)((longlong)puVar19 + 0x3c) = uVar12;
          *(undefined4 *)(puVar19 + 8) = uVar13;
          *(undefined8 *)((longlong)puVar19 + 0x44) = uVar14;
          *(undefined8 *)((longlong)puVar19 + 0x4c) = uVar15;
          *(undefined8 *)((longlong)puVar19 + 0x54) = uVar16;
          *(undefined8 *)((longlong)puVar19 + 0x5c) = uVar17;
          *(undefined8 *)((longlong)puVar19 + 100) = uVar26;
          uStack_1e0._0_4_ = SUB84(puVar19,0);
          uStack_1e0._4_4_ = (undefined4)((ulonglong)puVar19 >> 0x20);
          if (*(char *)(*plVar18 + 0x18 + (longlong)puVar31) == '\0') {
            local_1d8 = (longlong *)local_208;
            plVar27 = *(longlong **)
                       (*(longlong *)(*(longlong *)(*plVar18 + 8 + (longlong)puVar31) + 0xa8) + 0x88
                       );
            local_158 = rtti_lambda_82f3a5c5;
            local_150 = &LAB_180172a60;
            local_168[0] = local_208;
            local_178 = rtti_lambda_100ca2e0;
            local_170 = rglImage_buffered_copy;
            uStack_180 = (undefined4)uStack_1e0;
            uStack_17c = uStack_1e0._4_4_;
            local_210 = local_168;
            local_218 = &local_188;
            uStack_1e0 = puVar1;
            puStack_1d0 = puVar19;
            local_188 = (int *)local_1d8;
            (**(code **)(*plVar27 + 0x70))
                      (plVar27,&DAT_180ae3488,
                       *(longlong *)(*(longlong *)(*plVar18 + 8 + (longlong)puVar31) + 0xa8) + 0xc,0
                      );
            if (local_178 != (code *)0x0) {
              (*local_178)(&local_188,0,0);
            }
            if (local_158 != (code *)0x0) {
              ppiVar28 = local_168;
              pcVar20 = local_158;
              goto LAB_18027a3cc;
            }
          }
          else {
            *(char *)((longlong)puVar19 + 0x65) = *(char *)((longlong)puVar19 + 0x65) + -1;
            *(ushort *)((longlong)puVar19 + 0x5c) = *(ushort *)((longlong)puVar19 + 0x5c) >> 1;
            *(ushort *)((longlong)puVar19 + 0x5e) = *(ushort *)((longlong)puVar19 + 0x5e) >> 1;
            local_1e8 = (longlong **)local_208;
            plVar27 = *(longlong **)
                       (*(longlong *)(*(longlong *)(*plVar18 + 8 + (longlong)puVar31) + 0xa8) + 0x88
                       );
            local_198 = rtti_lambda_e61599f7;
            local_190 = &LAB_180172a60;
            local_1a8[0] = local_208;
            local_1b8 = rtti_lambda_3107f7b2;
            local_1b0 = rglImage_buffered_copy;
            uStack_1c0 = (undefined4)uStack_1e0;
            uStack_1bc = uStack_1e0._4_4_;
            local_210 = local_1a8;
            local_218 = &local_1c8;
            uStack_1e0 = puVar19;
            local_1c8 = (int *)local_1e8;
            (**(code **)(*plVar27 + 0x70))
                      (plVar27,&DAT_180ae33e8,
                       *(longlong *)(*(longlong *)(*plVar18 + 8 + (longlong)puVar31) + 0xa8) + 0xc,0
                      );
            if (local_1b8 != (code *)0x0) {
              (*local_1b8)(&local_1c8,0,0);
            }
            if (local_198 != (code *)0x0) {
              ppiVar28 = local_1a8;
              pcVar20 = local_198;
LAB_18027a3cc:
              (*pcVar20)(ppiVar28,0,0);
            }
          }
        }
        puVar25 = (undefined4 *)(ulonglong)((int)puVar25 + 1);
        *(undefined4 *)((longlong)puVar31 + *plVar18) = 2;
        *(undefined8 **)(*plVar18 + 0x10 + (longlong)puVar31) = puVar19;
        lVar21 = *plVar18;
      }
      iVar33 = (int)puVar25;
      uVar34 = (int)puVar35 + 1;
      lVar30 = param_1[0x1c];
      puVar31 = puVar31 + 8;
      puVar35 = (undefined4 *)(ulonglong)uVar34;
    } while ((ulonglong)(longlong)(int)uVar34 < (ulonglong)(lVar30 - lVar21 >> 5));
  }
  plVar27 = local_1f8;
  puVar31 = puVar24;
  puVar25 = puVar24;
  if (lVar30 - lVar21 >> 5 != 0) {
    do {
      if ((*(int *)(lVar21 + (longlong)puVar31) == 3) &&
         (iVar2 = *(int *)(*(longlong *)(lVar21 + 8 + (longlong)puVar31) + 0x388), iVar2 != 2)) {
        resource_prepare_for_render(iVar2,*(undefined8 *)(*plVar18 + 8 + (longlong)puVar31),(int)plVar27[0x20]);
      }
      uVar34 = (int)puVar25 + 1;
      lVar21 = *plVar18;
      puVar31 = puVar31 + 8;
      puVar25 = (undefined4 *)(ulonglong)uVar34;
    } while ((ulonglong)(longlong)(int)uVar34 < (ulonglong)(param_1[0x1c] - lVar21 >> 5));
  }
  while (lVar30 = DAT_180d8dce8, iVar33 != local_208[0]) {
    lVar21 = find_current_thread_context(DAT_180d8dce8);
    if (lVar21 != 0) {
      plVar22 = (longlong *)find_current_thread_context(lVar30);
      (**(code **)(*plVar22 + 0x20))(plVar22,0);
    }
  }
  plVar23 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x40,8,3);
  plVar22 = plVar23 + 1;
  *plVar22 = 0;
  plVar23[2] = 0;
  plVar23[3] = 0;
  *(undefined4 *)(plVar23 + 4) = 3;
  plVar23[5] = 0;
  plVar23[7] = 0;
  *(undefined4 *)(plVar23 + 6) = 0xffffffff;
  local_200 = plVar23;
  if (plVar22 != plVar18) {
    lVar30 = param_1[0x1c];
    puVar31 = (undefined4 *)*plVar18;
    uVar32 = lVar30 - (longlong)puVar31 >> 5;
    puVar25 = (undefined4 *)*plVar22;
    if ((ulonglong)(plVar23[3] - (longlong)puVar25 >> 5) < uVar32) {
      local_1f0 = (undefined ***)plVar22;
      if (uVar32 != 0) {
        puVar24 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar32 << 5,(char)plVar23[4]);
      }
      if (0 < (longlong)uVar32) {
        puVar25 = puVar24;
        uVar29 = uVar32;
        do {
          puVar35 = (undefined4 *)((longlong)puVar25 + ((longlong)puVar31 - (longlong)puVar24));
          uVar3 = puVar35[1];
          uVar4 = puVar35[2];
          uVar5 = puVar35[3];
          *puVar25 = *puVar35;
          puVar25[1] = uVar3;
          puVar25[2] = uVar4;
          puVar25[3] = uVar5;
          puVar1 = (undefined8 *)
                   ((longlong)puVar25 + ((longlong)puVar31 - (longlong)puVar24) + 0x10);
          uVar26 = puVar1[1];
          *(undefined8 *)(puVar25 + 4) = *puVar1;
          *(undefined8 *)(puVar25 + 6) = uVar26;
          uVar29 = uVar29 - 1;
          puVar25 = puVar25 + 8;
        } while (0 < (longlong)uVar29);
      }
      if (*plVar22 != 0) {
        FUN_18074b280();
      }
      *plVar22 = (longlong)puVar24;
      puVar24 = puVar24 + uVar32 * 8;
      plVar23[3] = (longlong)puVar24;
    }
    else {
      puVar24 = (undefined4 *)plVar23[2];
      uVar29 = (longlong)puVar24 - (longlong)puVar25 >> 5;
      if (uVar32 <= uVar29) {
        for (; 0 < (longlong)uVar32; uVar32 = uVar32 - 1) {
          uVar3 = puVar31[1];
          uVar4 = puVar31[2];
          uVar5 = puVar31[3];
          *puVar25 = *puVar31;
          puVar25[1] = uVar3;
          puVar25[2] = uVar4;
          puVar25[3] = uVar5;
          uVar26 = *(undefined8 *)(puVar31 + 6);
          *(undefined8 *)(puVar25 + 4) = *(undefined8 *)(puVar31 + 4);
          *(undefined8 *)(puVar25 + 6) = uVar26;
          puVar31 = puVar31 + 8;
          puVar25 = puVar25 + 8;
        }
        plVar23[2] = (longlong)puVar25;
        goto LAB_18027a643;
      }
      puVar35 = puVar31 + uVar29 * 8;
      if (0 < (longlong)uVar29) {
        do {
          uVar3 = puVar31[1];
          uVar4 = puVar31[2];
          uVar5 = puVar31[3];
          *puVar25 = *puVar31;
          puVar25[1] = uVar3;
          puVar25[2] = uVar4;
          puVar25[3] = uVar5;
          uVar26 = *(undefined8 *)(puVar31 + 6);
          *(undefined8 *)(puVar25 + 4) = *(undefined8 *)(puVar31 + 4);
          *(undefined8 *)(puVar25 + 6) = uVar26;
          uVar29 = uVar29 - 1;
          puVar31 = puVar31 + 8;
          puVar25 = puVar25 + 8;
        } while (0 < (longlong)uVar29);
        puVar24 = (undefined4 *)plVar23[2];
      }
      lVar30 = lVar30 - (longlong)puVar35 >> 5;
      if (0 < lVar30) {
        lVar21 = (longlong)puVar35 - (longlong)puVar24;
        do {
          puVar31 = (undefined4 *)((longlong)puVar24 + lVar21);
          uVar3 = puVar31[1];
          uVar4 = puVar31[2];
          uVar5 = puVar31[3];
          *puVar24 = *puVar31;
          puVar24[1] = uVar3;
          puVar24[2] = uVar4;
          puVar24[3] = uVar5;
          puVar1 = (undefined8 *)((longlong)(puVar24 + 4) + lVar21);
          uVar26 = puVar1[1];
          *(undefined8 *)(puVar24 + 4) = *puVar1;
          *(undefined8 *)(puVar24 + 6) = uVar26;
          lVar30 = lVar30 + -1;
          puVar24 = puVar24 + 8;
        } while (0 < lVar30);
      }
    }
    plVar23[2] = (longlong)puVar24;
  }
LAB_18027a643:
  *(int *)plVar23 = (int)plVar27[0x1a];
  *(undefined4 *)((longlong)plVar23 + 4) = *(undefined4 *)((longlong)plVar27 + 0xd4);
  *(int *)(plVar23 + 5) = (int)plVar27[0x1f];
  *(undefined4 *)((longlong)plVar23 + 0x2c) = *(undefined4 *)((longlong)plVar27 + 0xfc);
  plVar23[7] = plVar27[0x21];
  *(int *)(plVar23 + 6) = (int)plVar27[0x20];
  local_1f0 = &local_118;
  local_118 = rglConstString<128>::vftable;
  local_110 = local_100;
  local_108 = 0;
  local_100[0] = 0;
  local_80 = 1;
  local_78 = plVar27[0x19];
  local_70 = plVar23;
  uVar26 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  plVar27 = (longlong *)rgl_render_thread_task_ctor(uVar26,&local_118);
  plVar18 = plVar27;
  local_1d8 = plVar27;
  lVar30 = DAT_180d8dce8;
  if (plVar27 != (longlong *)0x0) {
    (**(code **)(*plVar27 + 0x28))(plVar27);
    lVar30 = DAT_180d8dce8;
    local_200 = plVar27;
    local_1f0 = (undefined ***)&local_200;
    (**(code **)(*plVar27 + 0x28))(plVar27);
    plVar18 = local_200;
  }
  local_200 = plVar18;
  local_1e8 = &local_200;
  puVar1 = *(undefined8 **)(*(longlong *)(lVar30 + 8) + 8);
  pcVar20 = *(code **)*puVar1;
  local_1f0 = (undefined ***)&local_1f8;
  local_1f8 = local_200;
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x28))();
  }
  (*pcVar20)(puVar1,&local_1f8);
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  if (plVar27 != (longlong *)0x0) {
    (**(code **)(*plVar27 + 0x38))(plVar27);
  }
  return;
}




// Function: rglTexture_task_ctor_with_60
// Purpose: 2-arg ctor that creates a 0x60-stride task struct.
// Description: 2-arg ctor that creates a 0x60-stride task struct.
/* rglTexture_task_ctor_with_60 @ 0x18027a7e0 */

undefined8 * rglTexture_task_ctor_with_60(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_80 [104];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = rglTask_copy_with_callback(local_80);
  param_1[2] = rtti_lambda_5100b364;
  param_1[3] = &LAB_18027b6c0;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x60,8,DAT_180d0090c,uVar2);
  rglTask_copy_with_callback(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x20) != (code *)0x0) {
    (**(code **)(lVar1 + 0x20))(lVar1 + 0x10,0,0);
  }
  if (*(code **)(param_2 + 0x20) != (code *)0x0) {
    (**(code **)(param_2 + 0x20))(param_2 + 0x10,0,0);
  }
  return param_1;
}




// Function: rglTexture_task_ctor_with_30
// Purpose: 2-arg ctor that creates a 0x30-stride task struct.
// Description: 2-arg ctor that creates a 0x30-stride task struct.
/* rglTexture_task_ctor_with_30 @ 0x18027a8b0 */

undefined8 * rglTexture_task_ctor_with_30(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_50 [56];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = rglTask_copy_basic(local_50);
  param_1[2] = rtti_lambda_e8d23e54_b;
  param_1[3] = &LAB_18027b590;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,uVar2);
  rglTask_copy_basic(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0);
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(param_2 + 8,0,0);
  }
  return param_1;
}




// Function: rglTexture_task_ctor_with_callback_30
// Purpose: 2-arg ctor for a callback-style 0x30 task.
// Description: 2-arg ctor for a callback-style 0x30 task.
/* rglTexture_task_ctor_with_callback_30 @ 0x18027a980 */

undefined8 * rglTexture_task_ctor_with_callback_30(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_50 [56];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = rglTask_copy_basic(local_50);
  param_1[2] = rtti_lambda_0ba990ea;
  param_1[3] = rglImage_buffered_move_ctor_callback;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,uVar2);
  rglTask_copy_basic(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0);
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(param_2 + 8,0,0);
  }
  return param_1;
}




// Function: rglTexture_task_ctor_with_callback_30_alt
// Purpose: alt-callback 0x30 ctor.
// Description: alt-callback 0x30 ctor.
/* rglTexture_task_ctor_with_callback_30_alt @ 0x18027aa50 */

undefined8 * rglTexture_task_ctor_with_callback_30_alt(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 local_50 [56];
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = rglTask_copy_basic(local_50);
  param_1[2] = rtti_lambda_e8d23e54;
  param_1[3] = rglImage_buffered_move_ctor_30;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,uVar2);
  rglTask_copy_basic(uVar2,lVar1);
  *param_1 = uVar2;
  if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
    (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0);
  }
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))(param_2 + 8,0,0);
  }
  return param_1;
}




// Function: rglTexture_array_extend_0x14
// Purpose: vector-grow helper for the 0x14-stride metadata array.
// Description: vector-grow helper for the 0x14-stride metadata array.
/* rglTexture_array_extend_0x14 @ 0x18027ab20 */

void rglTexture_array_extend_0x14(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 *_Src;
  ulonglong uVar6;
  
  puVar4 = (undefined1 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar4) / 0x14)) {
    uVar6 = param_2;
    if (param_2 != 0) {
      do {
        *puVar4 = 0;
        *(undefined8 *)(puVar4 + 4) = 0;
        *(undefined8 *)(puVar4 + 0xc) = 0;
        puVar4 = puVar4 + 0x14;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      puVar4 = (undefined1 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 0x14);
    return;
  }
  _Src = (undefined1 *)*param_1;
  lVar1 = ((longlong)puVar4 - (longlong)_Src) / 0x14;
  uVar6 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < lVar1 + param_2) {
    uVar6 = lVar1 + param_2;
  }
  _Dst = (void *)0x0;
  if (uVar6 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x14,(char)param_1[3]);
    _Src = (undefined1 *)*param_1;
    puVar4 = (undefined1 *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + (((longlong)puVar4 - (longlong)_Src) / 0x14) * 0x14);
  }
  if (param_2 != 0) {
    puVar3 = (undefined8 *)((longlong)pvVar2 + 4);
    uVar5 = param_2;
    do {
      *(undefined1 *)((longlong)puVar3 + -4) = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3 = (undefined8 *)((longlong)puVar3 + 0x14);
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar6 * 0x14);
  param_1[1] = (longlong)((longlong)pvVar2 + param_2 * 0x14);
  return;
}




// Function: rtti_lambda_82f3a5c5
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_82f3a5c5 @ 0x18027ace0 */

TypeDescriptor * rtti_lambda_82f3a5c5(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_82f3a5c52555d8e754ee88b41f0c0d51>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rglImage_buffered_copy
// Purpose: copies `param_2` bytes from `param_1+8` into a fresh allocation; bumps the result array's size atomically.
// Description: copies `param_2` bytes from `param_1+8` into a fresh allocation; bumps the result array's size atomically.
/* rglImage_buffered_copy @ 0x18027ad20 */

int rglImage_buffered_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  longlong *plVar2;
  int *piVar3;
  void *_Dst;
  
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2,3);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 8),(longlong)(int)param_2);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + (longlong)(int)param_2;
  }
  plVar2 = (longlong *)param_4[1];
  if ((((char)plVar2[2] == '\0') && (*(char *)((longlong)plVar2 + 0x11) == '\0')) && (*plVar2 != 0))
  {
    FUN_18074b280();
  }
  *(undefined1 *)(plVar2 + 2) = 0;
  *plVar2 = (longlong)_Dst;
  plVar2[1] = param_2;
  piVar3 = (int *)*param_4;
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = *piVar3 + 1;
  UNLOCK();
  return iVar1;
}




// Function: rtti_lambda_100ca2e0
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_100ca2e0 @ 0x18027adc0 */

TypeDescriptor * rtti_lambda_100ca2e0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_100ca2e0fcc4849e7b8f8019eb1776c0>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rtti_lambda_e61599f7
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_e61599f7 @ 0x18027ae00 */

TypeDescriptor * rtti_lambda_e61599f7(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_e61599f7ba4270b5c82384e6fd5c6683>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rtti_lambda_3107f7b2
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_3107f7b2 @ 0x18027ae40 */

TypeDescriptor * rtti_lambda_3107f7b2(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_1f8b470999e7cbf953cdc16e3435fc18>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rglImage_buffered_copy_from_src
// Purpose: `rglImage_buffered_copy`-style copy that pulls source from `param_1+8` (memcpy + atomic).
// Description: `rglImage_buffered_copy`-style copy that pulls source from `param_1+8` (memcpy + atomic).
/* rglImage_buffered_copy_from_src @ 0x18027ae80 */

void rglImage_buffered_copy_from_src(longlong param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong *plVar1;
  void *_Dst;
  
  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2,3);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 8),(longlong)(int)param_2);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + (longlong)(int)param_2;
  }
  plVar1 = *(longlong **)*param_4;
  if ((((char)plVar1[2] == '\0') && (*(char *)((longlong)plVar1 + 0x11) == '\0')) && (*plVar1 != 0))
  {
    FUN_18074b280();
  }
  *plVar1 = (longlong)_Dst;
  plVar1[1] = param_2;
  *(undefined1 *)(plVar1 + 2) = 0;
  return;
}




// Function: rtti_lambda_3107f7b2_b
// Purpose: TypeDescriptor lambda bridge (paired with the above).
// Description: TypeDescriptor lambda bridge (paired with the above).
/* rtti_lambda_3107f7b2_b @ 0x18027af20 */

TypeDescriptor * rtti_lambda_3107f7b2_b(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_ea787b138637671758b9978c0deefabe>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rtti_lambda_3107f7b2_c
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_3107f7b2_c @ 0x18027af70 */

TypeDescriptor * rtti_lambda_3107f7b2_c(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_19d75075f0d6150398ce1e0c426f75e1>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x20) != (code *)0x0) {
        (**(code **)(lVar1 + 0x20))(lVar1 + 0x10,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x38,8,DAT_180d0090c);
      rglTexture_load_task_ctor(lVar1,*param_2);
      *param_1 = lVar1;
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




// Function: rglImage_buffered_move_ctor_30
// Purpose: 30-byte move ctor for a buffered image.
// Description: 30-byte move ctor for a buffered image.
/* rglImage_buffered_move_ctor_30 @ 0x18027b090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rglImage_buffered_move_ctor_30(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_e8 [32];
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  longlong local_a8;
  undefined8 local_a0;
  undefined2 local_98;
  undefined1 local_96;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined5 uStack_41;
  ulonglong local_38;
  
  local_b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  param_4 = (longlong *)*param_4;
  local_a8 = *(longlong *)(param_1 + 8);
  uVar2 = 0;
  local_96 = 3;
  local_c8 = *param_4;
  local_94 = *(undefined8 *)(local_c8 + 0x2e4);
  uStack_8c = *(undefined8 *)(local_c8 + 0x2ec);
  local_84 = *(undefined8 *)(local_c8 + 0x2f4);
  uStack_7c = *(undefined8 *)(local_c8 + 0x2fc);
  local_74 = *(undefined8 *)(local_c8 + 0x304);
  uStack_6c = *(undefined8 *)(local_c8 + 0x30c);
  local_64 = *(undefined8 *)(local_c8 + 0x314);
  uStack_5c = *(undefined8 *)(local_c8 + 0x31c);
  local_54 = *(undefined8 *)(local_c8 + 0x324);
  uStack_4c = *(undefined4 *)(local_c8 + 0x32c);
  uStack_48 = (undefined2)*(undefined4 *)(local_c8 + 0x330);
  uStack_46 = (undefined2)((uint)*(undefined4 *)(local_c8 + 0x330) >> 0x10);
  uVar1 = *(undefined8 *)(local_c8 + 0x334);
  uStack_44 = (undefined2)uVar1;
  uStack_42 = (undefined1)((ulonglong)uVar1 >> 0x10);
  uStack_41 = (undefined5)((ulonglong)uVar1 >> 0x18);
  local_98 = 1;
  if (*(int *)(DAT_180d91da8 + 0x380) == 0) {
    uVar2 = 2;
  }
  else if (*(int *)(DAT_180d91da8 + 0x380) == 1) {
    uVar2 = 1;
  }
  local_c0 = (undefined4)param_4[5];
  local_a0 = param_2;
  gpu_device_create_texture_from_image(DAT_180d91cf8,&local_a8,1,uVar2);
  (**(code **)(*(longlong *)*param_4 + 0x38))();
  if (param_4[3] != 0) {
    (*(code *)param_4[4])(1,*param_4);
  }
  if (((local_98._1_1_ == '\0') && ((char)local_98 == '\0')) && (local_a8 != 0)) {
    FUN_18074b280();
  }
  return;
}




// Function: rtti_lambda_e8d23e54
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_e8d23e54 @ 0x18027b220 */

TypeDescriptor * rtti_lambda_e8d23e54(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_02c05cbcc842176d7c995022e916e9b5>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
        (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
      rglTask_copy_basic(lVar1,*param_2);
      *param_1 = lVar1;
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




// Function: rglImage_buffered_move_ctor_callback
// Purpose: 30-byte move ctor with a callback.
// Description: 30-byte move ctor with a callback.
/* rglImage_buffered_move_ctor_callback @ 0x18027b340 */

void rglImage_buffered_move_ctor_callback(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  if ((*(longlong *)(*param_1 + 0x348) != 0) && (*(int *)(*param_1 + 0x350) != -1)) {
    uVar6 = util_format_layer_name();
    *(undefined8 *)(*param_1 + 0x1f0) = uVar6;
    plVar2 = (longlong *)*param_1;
    lVar3 = plVar2[0x3e];
    if (lVar3 != 0) {
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar4 = *(longlong **)(lVar3 + 0x10);
      *(longlong **)(lVar3 + 0x10) = plVar2;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
      lVar3 = *param_1;
      iVar1 = *(int *)(DAT_180d91cf0 + 0x28c);
      *(longlong *)(lVar3 + 0x340) = (longlong)iVar1;
      LOCK();
      *(undefined4 *)(lVar3 + 0x388) = 2;
      UNLOCK();
      LOCK();
      *(undefined1 *)(lVar3 + 0x38c) = 1;
      UNLOCK();
      if (param_1[3] != 0) {
        (*(code *)param_1[4])(CONCAT71((int7)(int3)((uint)iVar1 >> 8),1),*param_1,param_1 + 1);
      }
    }
  }
  lVar3 = *param_1;
  if (*(longlong *)(lVar3 + 0x1f0) == 0) {
    lVar5 = param_1[5];
    uVar6 = resource_register_error_texture_property();
    gpu_device_create_texture_from_image(DAT_180d91cf8,uVar6,1,0,lVar3,(int)lVar5,uVar7);
    if (param_1[3] != 0) {
      (*(code *)param_1[4])(0,*param_1,param_1 + 1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00018027b467. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  return;
}




// Function: rtti_lambda_0ba990ea
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_0ba990ea @ 0x18027b470 */

TypeDescriptor * rtti_lambda_0ba990ea(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_0ba990eade01faaa3755fa63b9fc1b9b>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
        (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
      rglTask_copy_basic(lVar1,*param_2);
      *param_1 = lVar1;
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




// Function: rtti_lambda_e8d23e54_b
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_e8d23e54_b @ 0x18027b5a0 */

TypeDescriptor * rtti_lambda_e8d23e54_b(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_e8d23e546840a6e1abe5eef090762193>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x18) != (code *)0x0) {
        (**(code **)(lVar1 + 0x18))(lVar1 + 8,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c);
      rglTask_copy_basic(lVar1,*param_2);
      *param_1 = lVar1;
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




// Function: rtti_lambda_5100b364
// Purpose: TypeDescriptor lambda bridge.
// Description: TypeDescriptor lambda bridge.
/* rtti_lambda_5100b364 @ 0x18027b6d0 */

TypeDescriptor * rtti_lambda_5100b364(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_5100b364a0e8b2a2e5b672b3f1d3a6d2>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(code **)(lVar1 + 0x20) != (code *)0x0) {
        (**(code **)(lVar1 + 0x20))(lVar1 + 0x10,0,0,param_4,0xfffffffffffffffe);
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x60,8,DAT_180d0090c);
      rglTask_copy_with_callback(lVar1,*param_2);
      *param_1 = lVar1;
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




// Function: rglShader_name_getter_thunk
// Purpose: `rglShader` TypeDescriptor lambda bridge.
// Description: `rglShader` TypeDescriptor lambda bridge.
/* rglShader_name_getter_thunk @ 0x18027b8d0 */

TypeDescriptor * rglShader_name_getter_thunk(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_b3766d3d47c246b48b3bf35eb1b935dc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rglImage_copy_inplace_with_buffer
// Purpose: in-place copy of a `rglImage` struct (carries view+sub-resource info).
// Description: in-place copy of a `rglImage` struct (carries view+sub-resource info).
/* rglImage_copy_inplace_with_buffer @ 0x18027b910 */

void rglImage_copy_inplace_with_buffer(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  void *_Dst;
  
  lVar1 = param_4[1];
  lVar2 = *(longlong *)(param_1 + 8);
  lVar3 = *param_4;
  uVar9 = *(undefined8 *)(lVar1 + 0x2ec);
  *(undefined8 *)(lVar3 + 0x14) = *(undefined8 *)(lVar1 + 0x2e4);
  *(undefined8 *)(lVar3 + 0x1c) = uVar9;
  uVar9 = *(undefined8 *)(lVar1 + 0x2fc);
  *(undefined8 *)(lVar3 + 0x24) = *(undefined8 *)(lVar1 + 0x2f4);
  *(undefined8 *)(lVar3 + 0x2c) = uVar9;
  uVar9 = *(undefined8 *)(lVar1 + 0x30c);
  *(undefined8 *)(lVar3 + 0x34) = *(undefined8 *)(lVar1 + 0x304);
  *(undefined8 *)(lVar3 + 0x3c) = uVar9;
  uVar9 = *(undefined8 *)(lVar1 + 0x31c);
  *(undefined8 *)(lVar3 + 0x44) = *(undefined8 *)(lVar1 + 0x314);
  *(undefined8 *)(lVar3 + 0x4c) = uVar9;
  uVar6 = *(undefined4 *)(lVar1 + 0x328);
  uVar7 = *(undefined4 *)(lVar1 + 0x32c);
  uVar8 = *(undefined4 *)(lVar1 + 0x330);
  *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(lVar1 + 0x324);
  *(undefined4 *)(lVar3 + 0x58) = uVar6;
  *(undefined4 *)(lVar3 + 0x5c) = uVar7;
  *(undefined4 *)(lVar3 + 0x60) = uVar8;
  *(undefined8 *)(lVar3 + 100) = *(undefined8 *)(lVar1 + 0x334);
  plVar4 = (longlong *)*param_4;
  if ((((char)plVar4[2] == '\0') && (*(char *)((longlong)plVar4 + 0x11) == '\0')) && (*plVar4 != 0))
  {
    FUN_18074b280();
  }
  *(undefined2 *)(plVar4 + 2) = 1;
  *plVar4 = lVar2;
  plVar4[1] = param_2;
  puVar5 = (undefined8 *)*param_4;
  if ((*(char *)((longlong)puVar5 + 0x66) == '\0') && (*(char *)(puVar5 + 2) != '\0')) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,puVar5[1],3);
    memcpy(_Dst,(void *)*puVar5,puVar5[1]);
    *puVar5 = _Dst;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  return;
}




// Function: rglShader_name_getter_thunk_2
// Purpose: `rglShader` TypeDescriptor lambda bridge.
// Description: `rglShader` TypeDescriptor lambda bridge.
/* rglShader_name_getter_thunk_2 @ 0x18027ba00 */

TypeDescriptor * rglShader_name_getter_thunk_2(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_08df82512ae3d4222ef0b4626af66cc4>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: rglShader_copy_with_strings
// Purpose: copies the `param_1+0x20` string-vectors and many `rglConstString<64>` fields; called when a shader is duplicated.
// Description: copies the `param_1+0x20` string-vectors and many `rglConstString<64>` fields; called when a shader is duplicated.
/* rglShader_copy_with_strings @ 0x18027ba40 */

longlong rglShader_copy_with_strings(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  FUN_180722f70();
  if ((undefined8 *)(param_1 + 0x20) != (undefined8 *)(param_2 + 0x20)) {
    rglShader_assign_strings((undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x20),
                  *(undefined8 *)(param_2 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x48) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x48);
  }
  strcpy_s(*(char **)(param_1 + 0x48),0x80,pcVar5);
  *(undefined1 *)(param_1 + 0xd8) = *(undefined1 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
  pcVar5 = "";
  if (*(char **)(param_2 + 0xe8) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0xe8);
  }
  strcpy_s(*(char **)(param_1 + 0xe8),0x80,pcVar5);
  if ((undefined8 *)(param_1 + 0x178) != (undefined8 *)(param_2 + 0x178)) {
    rglShader_assign_strings((undefined8 *)(param_1 + 0x178),*(undefined8 *)(param_2 + 0x178),
                  *(undefined8 *)(param_2 + 0x180));
  }
  puVar6 = (undefined4 *)(param_1 + 0x1a8);
  lVar11 = param_2 - param_1;
  lVar12 = 5;
  do {
    *puVar6 = *(undefined4 *)(lVar11 + (longlong)puVar6);
    pcVar5 = *(char **)(lVar11 + -8 + (longlong)puVar6);
    pcVar7 = "";
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5;
    }
    strcpy_s(*(char **)(puVar6 + -2),0x80,pcVar7);
    puVar6 = puVar6 + 0x26;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  if ((undefined8 *)(param_1 + 0x490) != (undefined8 *)(param_2 + 0x490)) {
    rglShader_assign_strings((undefined8 *)(param_1 + 0x490),*(undefined8 *)(param_2 + 0x490),
                  *(undefined8 *)(param_2 + 0x498));
  }
  puVar6 = (undefined4 *)(param_1 + 0x4c0);
  lVar12 = 0x10;
  do {
    *puVar6 = *(undefined4 *)((longlong)puVar6 + lVar11);
    pcVar5 = *(char **)((longlong)puVar6 + lVar11 + -8);
    pcVar7 = "";
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5;
    }
    strcpy_s(*(char **)(puVar6 + -2),0x40,pcVar7);
    puVar6 = puVar6 + 0x16;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  puVar6 = (undefined4 *)(param_1 + 0xa40);
  lVar12 = 9;
  do {
    *puVar6 = *(undefined4 *)((longlong)puVar6 + lVar11);
    pcVar5 = *(char **)((longlong)puVar6 + lVar11 + -8);
    pcVar7 = "";
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5;
    }
    strcpy_s(*(char **)(puVar6 + -2),0x80,pcVar7);
    puVar6 = puVar6 + 0x26;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  *(undefined4 *)(param_1 + 0xf98) = *(undefined4 *)(param_2 + 0xf98);
  pcVar5 = "";
  if (*(char **)(param_2 + 0xf90) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0xf90);
  }
  strcpy_s(*(char **)(param_1 + 0xf90),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x1030) = *(undefined4 *)(param_2 + 0x1030);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x1028) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x1028);
  }
  strcpy_s(*(char **)(param_1 + 0x1028),0x80,pcVar5);
  if ((undefined8 *)(param_1 + 0x10b8) != (undefined8 *)(param_2 + 0x10b8)) {
    rglShader_assign_strings((undefined8 *)(param_1 + 0x10b8),*(undefined8 *)(param_2 + 0x10b8),
                  *(undefined8 *)(param_2 + 0x10c0));
  }
  uVar1 = *(uint *)(param_2 + 0x10e8);
  if (*(longlong *)(param_2 + 0x10e0) != 0) {
    if (uVar1 == 0) goto LAB_18027be06;
    uVar2 = uVar1 + 1;
    if (*(longlong *)(param_1 + 0x10e0) == 0) {
      if ((int)uVar2 < 0x10) {
        uVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *(undefined1 **)(param_1 + 0x10e0) = puVar4;
      *puVar4 = 0;
      uVar3 = *(ulonglong *)(param_1 + 0x10e0);
      uVar9 = uVar3 & 0xffffffffffc00000;
      if (uVar9 == 0) {
        uVar2 = 0;
      }
      else {
        lVar11 = uVar9 + 0x80 + (uVar3 - uVar9 >> 0x10) * 0x50;
LAB_18027bd5a:
        puVar8 = (uint *)(lVar11 - (ulonglong)*(uint *)(lVar11 + 4));
        uVar2 = puVar8[7];
        if ((*(byte *)((longlong)puVar8 + 0xe) & 2) == 0) {
          if (0x3ffffff < uVar2) {
            uVar2 = *puVar8 << 0x10;
          }
        }
        else {
          if (uVar2 < 0x4000000) {
            uVar10 = (ulonglong)uVar2;
          }
          else {
            uVar10 = (ulonglong)*puVar8 << 0x10;
          }
          if (0x3ffffff < uVar2) {
            uVar2 = *puVar8 << 0x10;
          }
          uVar2 = uVar2 - (int)(((uVar3 + ((longlong)((longlong)puVar8 + (-0x80 - uVar9)) / 0x50) *
                                          -0x10000) - uVar9) % uVar10);
        }
      }
    }
    else {
      if (uVar2 <= *(uint *)(param_1 + 0x10f0)) goto LAB_18027bdec;
      uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(param_1 + 0x10e0),uVar2,0x10,0x13);
      *(ulonglong *)(param_1 + 0x10e0) = uVar3;
      uVar9 = uVar3 & 0xffffffffffc00000;
      if (uVar9 != 0) {
        lVar11 = (uVar3 - uVar9 >> 0x10) * 0x50 + 0x80 + uVar9;
        goto LAB_18027bd5a;
      }
      uVar2 = 0;
    }
    *(uint *)(param_1 + 0x10f0) = uVar2;
  }
LAB_18027bdec:
  if (uVar1 != 0) {
    memcpy(*(void **)(param_1 + 0x10e0),*(void **)(param_2 + 0x10e0),(ulonglong)uVar1);
  }
LAB_18027be06:
  *(uint *)(param_1 + 0x10e8) = uVar1;
  if (*(longlong *)(param_1 + 0x10e0) != 0) {
    *(undefined1 *)((ulonglong)uVar1 + *(longlong *)(param_1 + 0x10e0)) = 0;
  }
  *(undefined4 *)(param_1 + 0x10f4) = *(undefined4 *)(param_2 + 0x10f4);
  *(undefined1 *)(param_1 + 0x10f8) = *(undefined1 *)(param_2 + 0x10f8);
  *(undefined1 *)(param_1 + 0x10f9) = *(undefined1 *)(param_2 + 0x10f9);
  *(undefined4 *)(param_1 + 0x1110) = *(undefined4 *)(param_2 + 0x1110);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x1108) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x1108);
  }
  strcpy_s(*(char **)(param_1 + 0x1108),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x11a8) = *(undefined4 *)(param_2 + 0x11a8);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x11a0) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x11a0);
  }
  strcpy_s(*(char **)(param_1 + 0x11a0),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x1240) = *(undefined4 *)(param_2 + 0x1240);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x1238) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x1238);
  }
  strcpy_s(*(char **)(param_1 + 0x1238),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x12d8) = *(undefined4 *)(param_2 + 0x12d8);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x12d0) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x12d0);
  }
  strcpy_s(*(char **)(param_1 + 0x12d0),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x1370) = *(undefined4 *)(param_2 + 0x1370);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x1368) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x1368);
  }
  strcpy_s(*(char **)(param_1 + 0x1368),0x80,pcVar5);
  *(undefined4 *)(param_1 + 0x1408) = *(undefined4 *)(param_2 + 0x1408);
  pcVar5 = "";
  if (*(char **)(param_2 + 0x1400) != (char *)0x0) {
    pcVar5 = *(char **)(param_2 + 0x1400);
  }
  strcpy_s(*(char **)(param_1 + 0x1400),0x80,pcVar5);
  return param_1;
}




// Function: rglShader_field_offset
// Purpose: returns `DAT_180da0a0c`.
// Description: returns `DAT_180da0a0c`.
/* rglShader_field_offset @ 0x18027bf80 */

undefined4 rglShader_field_offset(void)

{
  return DAT_180da0a0c;
}




// Function: rglShader_name_getter
// Purpose: sets the inline string to `"rglShader"` (hash 9).
// Description: sets the inline string to `"rglShader"` (hash 9).
/* rglShader_name_getter @ 0x18027bf90 */

undefined8 * rglShader_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 9;
  strcpy_s((char *)param_2[1],0x80,"rglShader");
  return param_2;
}




// Function: rglShader_dtor
// Purpose: the full `rglShader` destructor: releases shader macros, flag vectors, shader-includes; calls `resource_remove_warn`.
// Description: the full `rglShader` destructor: releases shader macros, flag vectors, shader-includes; calls `resource_remove_warn`.
/* rglShader_dtor @ 0x18027c010 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void rglShader_dtor(longlong param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong **pplVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar18;
  longlong **pplVar19;
  longlong *plVar20;
  longlong lVar21;
  char *_Src;
  longlong lVar22;
  longlong **pplVar23;
  longlong **pplVar24;
  undefined4 uVar25;
  undefined1 auStack_268 [32];
  longlong *local_248;
  longlong **local_240;
  longlong **pplStack_238;
  longlong **local_230;
  undefined4 local_228;
  longlong *local_220;
  longlong **local_218;
  longlong *local_210;
  longlong *local_208;
  undefined8 local_200;
  undefined **local_1f8;
  char *local_1f0;
  undefined4 local_1e8 [2];
  char local_1e0 [64];
  undefined **local_1a0;
  char *local_198;
  undefined4 local_190;
  char local_188 [64];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [64];
  undefined **local_f0;
  char *local_e8;
  undefined4 local_e0;
  char local_d8 [64];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  longlong **pplVar17;
  
  local_200 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  lVar22 = *(longlong *)(*(longlong *)(param_1 + 0xa8) + 0x20);
  puVar16 = *(undefined1 **)(*(longlong *)(param_1 + 0xa8) + 0x70);
  puVar15 = &DAT_180a6d643;
  if (puVar16 != (undefined1 *)0x0) {
    puVar15 = puVar16;
  }
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x10))((longlong *)(param_1 + 0x10),puVar15);
  *(undefined4 *)(param_1 + 0x1588) = *(undefined4 *)(lVar22 + 8);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x18) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x18);
  }
  (**(code **)(*(longlong *)(param_1 + 0x16b8) + 0x10))((longlong *)(param_1 + 0x16b8),puVar16);
  cVar3 = *(char *)(lVar22 + 0x7d4);
  *(char *)(param_1 + 0x161c) = cVar3;
  plVar1 = (longlong *)(param_1 + 0x1710);
  if (cVar3 == '\0') {
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar22 + 0x38) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar22 + 0x38);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,puVar16);
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar22 + 0x58) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar22 + 0x58);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1768) + 0x10))((longlong *)(param_1 + 0x1768),puVar16);
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar22 + 0x78) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar22 + 0x78);
    }
    (**(code **)(*(longlong *)(param_1 + 0x17c0) + 0x10))((longlong *)(param_1 + 0x17c0),puVar16);
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar22 + 0x98) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar22 + 0x98);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1818) + 0x10))((longlong *)(param_1 + 0x1818),puVar16);
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar22 + 0xf8) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(lVar22 + 0xf8);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1920) + 0x10))((longlong *)(param_1 + 0x1920),puVar16);
  }
  else {
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x18);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,puVar16);
    uVar14 = *(uint *)(param_1 + 0x1720) + 8;
    if (uVar14 < 0x3f) {
      pcVar12 = (char *)((ulonglong)*(uint *)(param_1 + 0x1720) + *(longlong *)(param_1 + 0x1718));
      *(undefined8 *)pcVar12 = s__gbuffer_180af85f8._0_8_;
      pcVar12[8] = s__gbuffer_180af85f8[8];
      *(uint *)(param_1 + 0x1720) = uVar14;
    }
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x18);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1768) + 0x10))((longlong *)(param_1 + 0x1768),puVar16);
    uVar14 = *(uint *)(param_1 + 0x1778) + 10;
    if (uVar14 < 0x3f) {
      pcVar12 = (char *)((ulonglong)*(uint *)(param_1 + 0x1778) + *(longlong *)(param_1 + 6000));
      *(undefined8 *)pcVar12 = s__shadowmap_180af8608._0_8_;
      *(undefined2 *)(pcVar12 + 8) = s__shadowmap_180af8608._8_2_;
      pcVar12[10] = s__shadowmap_180af8608[10];
      *(uint *)(param_1 + 0x1778) = uVar14;
    }
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x18);
    }
    (**(code **)(*(longlong *)(param_1 + 0x17c0) + 0x10))((longlong *)(param_1 + 0x17c0),puVar16);
    uVar14 = *(uint *)(param_1 + 0x17d0) + 0xb;
    if (uVar14 < 0x3f) {
      pcVar12 = (char *)((ulonglong)*(uint *)(param_1 + 0x17d0) + *(longlong *)(param_1 + 0x17c8));
      *(undefined8 *)pcVar12 = s__pointlight_180af85d0._0_8_;
      *(undefined4 *)(pcVar12 + 8) = s__pointlight_180af85d0._8_4_;
      *(uint *)(param_1 + 0x17d0) = uVar14;
    }
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x18);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1818) + 0x10))((longlong *)(param_1 + 0x1818),puVar16);
    uVar6 = s__constant_output_180af85e0._12_4_;
    uVar5 = s__constant_output_180af85e0._8_4_;
    uVar25 = s__constant_output_180af85e0._4_4_;
    uVar14 = *(uint *)(param_1 + 0x1828) + 0x10;
    if (uVar14 < 0x3f) {
      pcVar12 = (char *)((ulonglong)*(uint *)(param_1 + 0x1828) + *(longlong *)(param_1 + 0x1820));
      *(undefined4 *)pcVar12 = s__constant_output_180af85e0._0_4_;
      *(undefined4 *)(pcVar12 + 4) = uVar25;
      *(undefined4 *)(pcVar12 + 8) = uVar5;
      *(undefined4 *)(pcVar12 + 0xc) = uVar6;
      pcVar12[0x10] = s__constant_output_180af85e0[0x10];
      *(uint *)(param_1 + 0x1828) = uVar14;
    }
    puVar16 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar16 = *(undefined1 **)(param_1 + 0x18);
    }
    (**(code **)(*(longlong *)(param_1 + 0x1920) + 0x10))((longlong *)(param_1 + 0x1920),puVar16);
    uVar14 = *(uint *)(param_1 + 0x1930) + 9;
    if (uVar14 < 0x3f) {
      pcVar12 = (char *)((ulonglong)*(uint *)(param_1 + 0x1930) + *(longlong *)(param_1 + 0x1928));
      *(undefined8 *)pcVar12 = s__overdraw_180af8618._0_8_;
      *(undefined2 *)(pcVar12 + 8) = s__overdraw_180af8618._8_2_;
      *(uint *)(param_1 + 0x1930) = uVar14;
    }
  }
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0xb8) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0xb8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1870) + 0x10))((longlong *)(param_1 + 0x1870),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0xd8) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0xd8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x18c8) + 0x10))((longlong *)(param_1 + 0x18c8),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x118) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x118);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1620) + 0x10))((longlong *)(param_1 + 0x1620),puVar16);
  if ((undefined8 *)(param_1 + 0x1598) != (undefined8 *)(lVar22 + 0x130)) {
    rglShader_vector_resize_0x60((undefined8 *)(param_1 + 0x1598),*(undefined8 *)(lVar22 + 0x130),
                  *(undefined8 *)(lVar22 + 0x138));
  }
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x158) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x158);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1978) + 0x10))((longlong *)(param_1 + 0x1978),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x178) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x178);
  }
  (**(code **)(*(longlong *)(param_1 + 0x19d0) + 0x10))((longlong *)(param_1 + 0x19d0),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x198) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x198);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1a28) + 0x10))((longlong *)(param_1 + 0x1a28),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x1b8) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x1b8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1a80) + 0x10))((longlong *)(param_1 + 0x1a80),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x1d8) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x1d8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1ad8) + 0x10))((longlong *)(param_1 + 0x1ad8),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x1f8) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x1f8);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1b30) + 0x10))((longlong *)(param_1 + 0x1b30),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x218) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x218);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1b88) + 0x10))((longlong *)(param_1 + 0x1b88),puVar16);
  puVar16 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar22 + 0x238) != (undefined1 *)0x0) {
    puVar16 = *(undefined1 **)(lVar22 + 0x238);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1be0) + 0x10))((longlong *)(param_1 + 0x1be0),puVar16);
  puVar18 = (undefined4 *)(param_1 + 0x1c48);
  lVar21 = 0x10;
  do {
    *puVar18 = *(undefined4 *)((lVar22 - param_1) + -0x19e8 + (longlong)puVar18);
    pcVar12 = *(char **)((lVar22 - param_1) + -0x19f0 + (longlong)puVar18);
    _Src = "";
    if (pcVar12 != (char *)0x0) {
      _Src = pcVar12;
    }
    strcpy_s(*(char **)(puVar18 + -2),0x40,_Src);
    puVar18 = puVar18 + 0x16;
    lVar21 = lVar21 + -1;
  } while (lVar21 != 0);
  *(undefined4 *)(param_1 + 0x1618) = *(undefined4 *)(lVar22 + 2000);
  uVar25 = rglShader_copy_with_strings(param_1 + 0xe8,lVar22 + 0x7d8);
  plVar1 = (longlong *)(param_1 + 0xc0);
  iVar7 = (int)(*(longlong *)(param_1 + 200) - *plVar1 >> 3);
  pplVar17 = (longlong **)0x0;
  pplVar19 = pplVar17;
  if (0 < iVar7) {
    do {
      local_218 = &local_248;
      local_248 = *(longlong **)(*plVar1 + (longlong)pplVar19 * 8);
      if (local_248 != (longlong *)0x0) {
        uVar25 = (**(code **)(*local_248 + 0x28))();
      }
      uVar25 = resource_remove_warn(uVar25,&local_248);
      pplVar19 = (longlong **)((longlong)pplVar19 + 1);
    } while ((longlong)pplVar19 < (longlong)iVar7);
  }
  if (*(char *)(param_1 + 0x161c) == '\0') {
    vector_clear_pointers(plVar1);
  }
  else {
    local_1f8 = rglConstString<64>::vftable;
    local_1f0 = local_1e0;
    local_1e0[0] = '\0';
    local_1e8[0] = *(undefined4 *)(param_1 + 0x1720);
    pcVar12 = "";
    if (*(char **)(param_1 + 0x1718) != (char *)0x0) {
      pcVar12 = *(char **)(param_1 + 0x1718);
    }
    strcpy_s(local_1e0,0x40,pcVar12);
    local_1a0 = rglConstString<64>::vftable;
    local_198 = local_188;
    local_188[0] = '\0';
    local_190 = *(undefined4 *)(param_1 + 0x1778);
    pcVar12 = "";
    if (*(char **)(param_1 + 6000) != (char *)0x0) {
      pcVar12 = *(char **)(param_1 + 6000);
    }
    strcpy_s(local_188,0x40,pcVar12);
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_130[0] = '\0';
    local_138 = *(undefined4 *)(param_1 + 0x17d0);
    pcVar12 = "";
    if (*(char **)(param_1 + 0x17c8) != (char *)0x0) {
      pcVar12 = *(char **)(param_1 + 0x17c8);
    }
    strcpy_s(local_130,0x40,pcVar12);
    local_f0 = rglConstString<64>::vftable;
    local_e8 = local_d8;
    local_d8[0] = '\0';
    local_e0 = *(undefined4 *)(param_1 + 0x1828);
    pcVar12 = "";
    if (*(char **)(param_1 + 0x1820) != (char *)0x0) {
      pcVar12 = *(char **)(param_1 + 0x1820);
    }
    strcpy_s(local_d8,0x40,pcVar12);
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = *(undefined4 *)(param_1 + 0x1930);
    pcVar12 = "";
    if (*(char **)(param_1 + 0x1928) != (char *)0x0) {
      pcVar12 = *(char **)(param_1 + 0x1928);
    }
    strcpy_s(local_80,0x40,pcVar12);
    local_240 = (longlong **)0x0;
    pplStack_238 = (longlong **)0x0;
    local_230 = (longlong **)0x0;
    local_228 = 3;
    local_248 = (longlong *)((ulonglong)local_248 & 0xffffffff00000000);
    pplVar19 = (longlong **)0x0;
    pplVar11 = pplVar17;
    pplVar23 = (longlong **)0x0;
    do {
      iVar7 = (int)pplVar17;
      pplVar24 = pplVar23;
      if ((int)*(longlong *)((longlong)local_1e8 + (longlong)iVar7 * 0xb * 8) != 0) {
        local_220 = (longlong *)0x0;
        plVar1 = *(longlong **)(param_1 + 200);
        plVar10 = *(longlong **)(param_1 + 0xc0);
        if (plVar10 == plVar1) {
LAB_18027c84e:
          uVar9 = crash_write_dump(DAT_180d9d9a8,0x2220,0x10,0x11);
          plVar10 = (longlong *)rglShader_ctor(uVar9);
          if (plVar10 != (longlong *)0x0) {
            local_210 = plVar10;
            (**(code **)(*plVar10 + 0x28))(plVar10);
          }
          local_210 = (longlong *)0x0;
          puVar16 = &DAT_180a6d643;
          if (*(undefined1 **)((longlong)local_1e8 + ((longlong)(int)local_248 * 0xb + -1) * 8) !=
              (undefined1 *)0x0) {
            puVar16 = *(undefined1 **)
                       ((longlong)local_1e8 + ((longlong)(int)local_248 * 0xb + -1) * 8);
          }
          local_220 = plVar10;
          (**(code **)(plVar10[2] + 0x10))(plVar10 + 2,puVar16);
        }
        else {
          iVar7 = (int)*(longlong *)((longlong)local_1e8 + (longlong)(int)local_248 * 0xb * 8);
          do {
            iVar4 = *(int *)(*plVar10 + 0x20);
            iVar13 = iVar7;
            if (iVar4 == iVar7) {
              if (iVar4 != 0) {
                pbVar8 = *(byte **)(*plVar10 + 0x18);
                lVar22 = *(longlong *)
                          ((longlong)local_1e8 + ((longlong)(int)local_248 * 0xb + -1) * 8) -
                         (longlong)pbVar8;
                do {
                  pbVar2 = pbVar8 + lVar22;
                  iVar13 = (uint)*pbVar8 - (uint)*pbVar2;
                  if (iVar13 != 0) break;
                  pbVar8 = pbVar8 + 1;
                } while (*pbVar2 != 0);
              }
LAB_18027c83e:
              if (iVar13 == 0) break;
            }
            else if (iVar4 == 0) goto LAB_18027c83e;
            plVar10 = plVar10 + 1;
          } while (plVar10 != plVar1);
          if (plVar10 == plVar1) goto LAB_18027c84e;
          plVar10 = (longlong *)*plVar10;
          if (plVar10 != (longlong *)0x0) {
            local_208 = plVar10;
            (**(code **)(*plVar10 + 0x28))(plVar10);
          }
          local_208 = (longlong *)0x0;
          local_220 = plVar10;
        }
        (**(code **)(plVar10[0x303] + 0x10))(plVar10 + 0x303,&DAT_180a6d643);
        (**(code **)(plVar10[0x30e] + 0x10))(plVar10 + 0x30e,&DAT_180a6d643);
        (**(code **)(plVar10[0x319] + 0x10))(plVar10 + 0x319,&DAT_180a6d643);
        (**(code **)(plVar10[0x2e2] + 0x10))(plVar10 + 0x2e2,&DAT_180a6d643);
        (**(code **)(plVar10[0x2ed] + 0x10))(plVar10 + 0x2ed,&DAT_180a6d643);
        (**(code **)(plVar10[0x2f8] + 0x10))(plVar10 + 0x2f8,&DAT_180a6d643);
        (**(code **)(plVar10[0x324] + 0x10))(plVar10 + 0x324,&DAT_180a6d643);
        *(int *)(plVar10 + 0x2d9) =
             (int)*(longlong *)((longlong)local_1e8 + (longlong)(int)local_248 * 0xb * 8);
        pcVar12 = "";
        if (*(char **)((longlong)local_1e8 + ((longlong)(int)local_248 * 0xb + -1) * 8) !=
            (char *)0x0) {
          pcVar12 = *(char **)((longlong)local_1e8 + ((longlong)(int)local_248 * 0xb + -1) * 8);
        }
        strcpy_s((char *)plVar10[0x2d8],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x331) = *(undefined4 *)(param_1 + 0x1988);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1980) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1980);
        }
        strcpy_s((char *)plVar10[0x330],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x33c) = *(undefined4 *)(param_1 + 0x19e0);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x19d8) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x19d8);
        }
        strcpy_s((char *)plVar10[0x33b],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x347) = *(undefined4 *)(param_1 + 0x1a38);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1a30) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1a30);
        }
        strcpy_s((char *)plVar10[0x346],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x352) = *(undefined4 *)(param_1 + 0x1a90);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1a88) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1a88);
        }
        strcpy_s((char *)plVar10[0x351],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x35d) = *(undefined4 *)(param_1 + 0x1988);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1980) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1980);
        }
        strcpy_s((char *)plVar10[0x35c],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x368) = *(undefined4 *)(param_1 + 0x19e0);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x19d8) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x19d8);
        }
        strcpy_s((char *)plVar10[0x367],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x373) = *(undefined4 *)(param_1 + 0x1a38);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1a30) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1a30);
        }
        strcpy_s((char *)plVar10[0x372],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x37e) = *(undefined4 *)(param_1 + 0x1a90);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1a88) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1a88);
        }
        strcpy_s((char *)plVar10[0x37d],0x40,pcVar12);
        *(undefined4 *)(plVar10 + 0x2b1) = *(undefined4 *)(param_1 + 0x1588);
        *(undefined4 *)(plVar10 + 0x2c3) = *(undefined4 *)(param_1 + 0x1618);
        *(undefined4 *)(plVar10 + 0x2c6) = *(undefined4 *)(param_1 + 0x1630);
        pcVar12 = "";
        if (*(char **)(param_1 + 0x1628) != (char *)0x0) {
          pcVar12 = *(char **)(param_1 + 0x1628);
        }
        strcpy_s((char *)plVar10[0x2c5],0x40,pcVar12);
        if (plVar10 + 0x2b3 != (longlong *)(param_1 + 0x1598)) {
          rglShader_vector_resize_0x60(plVar10 + 0x2b3,*(longlong *)(param_1 + 0x1598),
                        *(undefined8 *)(param_1 + 0x15a0));
        }
        plVar10[0x1c] = param_1;
        plVar10[0x15] = *(longlong *)(param_1 + 0xa8);
        if (pplVar19 < pplVar11) {
          *pplVar19 = plVar10;
          pplStack_238 = pplVar19 + 1;
          (**(code **)(*plVar10 + 0x28))(plVar10);
          pplVar19 = pplVar19 + 1;
        }
        else {
          lVar22 = (longlong)pplVar19 - (longlong)pplVar23 >> 3;
          pplVar17 = pplVar23;
          if (lVar22 == 0) {
            lVar22 = 1;
LAB_18027cc0a:
            pplVar11 = (longlong **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,3);
            pplVar24 = pplVar11;
          }
          else {
            lVar22 = lVar22 * 2;
            if (lVar22 != 0) goto LAB_18027cc0a;
            pplVar11 = (longlong **)0x0;
            pplVar24 = pplVar11;
          }
          for (; pplVar17 != pplVar19; pplVar17 = pplVar17 + 1) {
            *pplVar11 = *pplVar17;
            *pplVar17 = (longlong *)0x0;
            pplVar11 = pplVar11 + 1;
          }
          *pplVar11 = plVar10;
          (**(code **)(*plVar10 + 0x28))(plVar10);
          local_218 = pplVar11 + 1;
          for (pplVar17 = pplVar23; pplVar17 != pplVar19; pplVar17 = pplVar17 + 1) {
            if (*pplVar17 != (longlong *)0x0) {
              (**(code **)(**pplVar17 + 0x38))();
            }
          }
          if (pplVar23 != (longlong **)0x0) {
            FUN_18074b280(pplVar23);
          }
          pplStack_238 = local_218;
          pplVar11 = pplVar24 + lVar22;
          pplVar19 = local_218;
          local_240 = pplVar24;
          local_230 = pplVar11;
        }
        lVar22 = DAT_180d91db8;
        iVar7 = (**(code **)(*plVar10 + 0x68))(plVar10);
        *(undefined1 *)((longlong)plVar10 + 0xb2) = 1;
        FUN_1802f1180((longlong)iVar7 * 0x98 + lVar22 + 8,plVar10);
        (**(code **)(*plVar10 + 0x38))(plVar10);
        iVar7 = (int)local_248;
      }
      uVar14 = iVar7 + 1;
      pplVar17 = (longlong **)(ulonglong)uVar14;
      local_248 = (longlong *)CONCAT44(local_248._4_4_,uVar14);
      pplVar23 = pplVar24;
    } while ((int)uVar14 < 5);
    plVar1 = *(longlong **)(param_1 + 0xc0);
    *(longlong ***)(param_1 + 0xc0) = pplVar24;
    plVar10 = *(longlong **)(param_1 + 200);
    *(longlong ***)(param_1 + 200) = pplVar19;
    local_230 = *(longlong ***)(param_1 + 0xd0);
    *(longlong ***)(param_1 + 0xd0) = pplVar11;
    local_228 = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0xd8) = 3;
    local_240 = (longlong **)plVar1;
    pplStack_238 = (longlong **)plVar10;
    for (plVar20 = plVar1; plVar20 != plVar10; plVar20 = plVar20 + 1) {
      if ((longlong *)*plVar20 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar20 + 0x38))();
      }
    }
    if (plVar1 != (longlong *)0x0) {
      FUN_18074b280(plVar1);
    }
    _eh_vector_destructor_iterator_(&local_1f8,0x58,5,rgl_string_base_dtor);
  }
  return;
}




// Function: rglShader_ctor
// Purpose: `rglShader::vftable` plus the inline-array constructors.
// Description: `rglShader::vftable` plus the inline-array constructors.
/* rglShader_ctor @ 0x18027cdc0 */

undefined8 * rglShader_ctor(undefined8 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglConstString<128>::vftable;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((longlong)param_1 + 0xb2) = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x15] = 0;
  *param_1 = rglShader::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 3;
  rglShader_inner_init(param_1 + 0x1d);
  param_1[0x2b3] = 0;
  param_1[0x2b4] = 0;
  param_1[0x2b5] = 0;
  *(undefined4 *)(param_1 + 0x2b6) = 3;
  param_1[0x2c4] = rglString_base::vftable;
  param_1[0x2c5] = 0;
  *(undefined4 *)(param_1 + 0x2c6) = 0;
  param_1[0x2c4] = rglConstString<64>::vftable;
  param_1[0x2c5] = param_1 + 0x2c7;
  *(undefined4 *)(param_1 + 0x2c6) = 0;
  *(undefined1 *)(param_1 + 0x2c7) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x2d0,8,7,ptr_holder_init_null,refcounted_release);
  param_1[0x2d7] = rglString_base::vftable;
  param_1[0x2d8] = 0;
  *(undefined4 *)(param_1 + 0x2d9) = 0;
  param_1[0x2d7] = rglConstString<64>::vftable;
  param_1[0x2d8] = param_1 + 0x2da;
  *(undefined4 *)(param_1 + 0x2d9) = 0;
  *(undefined1 *)(param_1 + 0x2da) = 0;
  param_1[0x2e2] = rglString_base::vftable;
  param_1[0x2e3] = 0;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  param_1[0x2e2] = rglConstString<64>::vftable;
  param_1[0x2e3] = param_1 + 0x2e5;
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *(undefined1 *)(param_1 + 0x2e5) = 0;
  param_1[0x2ed] = rglString_base::vftable;
  param_1[0x2ee] = 0;
  *(undefined4 *)(param_1 + 0x2ef) = 0;
  param_1[0x2ed] = rglConstString<64>::vftable;
  param_1[0x2ee] = param_1 + 0x2f0;
  *(undefined4 *)(param_1 + 0x2ef) = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 0;
  param_1[0x2f8] = rglString_base::vftable;
  param_1[0x2f9] = 0;
  *(undefined4 *)(param_1 + 0x2fa) = 0;
  param_1[0x2f8] = rglConstString<64>::vftable;
  param_1[0x2f9] = param_1 + 0x2fb;
  *(undefined4 *)(param_1 + 0x2fa) = 0;
  *(undefined1 *)(param_1 + 0x2fb) = 0;
  param_1[0x303] = rglString_base::vftable;
  param_1[0x304] = 0;
  *(undefined4 *)(param_1 + 0x305) = 0;
  param_1[0x303] = rglConstString<64>::vftable;
  param_1[0x304] = param_1 + 0x306;
  *(undefined4 *)(param_1 + 0x305) = 0;
  *(undefined1 *)(param_1 + 0x306) = 0;
  param_1[0x30e] = rglString_base::vftable;
  param_1[0x30f] = 0;
  *(undefined4 *)(param_1 + 0x310) = 0;
  param_1[0x30e] = rglConstString<64>::vftable;
  param_1[0x30f] = param_1 + 0x311;
  *(undefined4 *)(param_1 + 0x310) = 0;
  *(undefined1 *)(param_1 + 0x311) = 0;
  param_1[0x319] = rglString_base::vftable;
  param_1[0x31a] = 0;
  *(undefined4 *)(param_1 + 0x31b) = 0;
  param_1[0x319] = rglConstString<64>::vftable;
  param_1[0x31a] = param_1 + 0x31c;
  *(undefined4 *)(param_1 + 0x31b) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 0;
  param_1[0x324] = rglString_base::vftable;
  param_1[0x325] = 0;
  *(undefined4 *)(param_1 + 0x326) = 0;
  param_1[0x324] = rglConstString<64>::vftable;
  param_1[0x325] = param_1 + 0x327;
  *(undefined4 *)(param_1 + 0x326) = 0;
  *(undefined1 *)(param_1 + 0x327) = 0;
  param_1[0x32f] = rglString_base::vftable;
  param_1[0x330] = 0;
  *(undefined4 *)(param_1 + 0x331) = 0;
  param_1[0x32f] = rglConstString<64>::vftable;
  param_1[0x330] = param_1 + 0x332;
  *(undefined4 *)(param_1 + 0x331) = 0;
  *(undefined1 *)(param_1 + 0x332) = 0;
  param_1[0x33a] = rglString_base::vftable;
  param_1[0x33b] = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  param_1[0x33a] = rglConstString<64>::vftable;
  param_1[0x33b] = param_1 + 0x33d;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined1 *)(param_1 + 0x33d) = 0;
  param_1[0x345] = rglString_base::vftable;
  param_1[0x346] = 0;
  *(undefined4 *)(param_1 + 0x347) = 0;
  param_1[0x345] = rglConstString<64>::vftable;
  param_1[0x346] = param_1 + 0x348;
  *(undefined4 *)(param_1 + 0x347) = 0;
  *(undefined1 *)(param_1 + 0x348) = 0;
  param_1[0x350] = rglString_base::vftable;
  param_1[0x351] = 0;
  *(undefined4 *)(param_1 + 0x352) = 0;
  param_1[0x350] = rglConstString<64>::vftable;
  param_1[0x351] = param_1 + 0x353;
  *(undefined4 *)(param_1 + 0x352) = 0;
  *(undefined1 *)(param_1 + 0x353) = 0;
  param_1[0x35b] = rglString_base::vftable;
  param_1[0x35c] = 0;
  *(undefined4 *)(param_1 + 0x35d) = 0;
  param_1[0x35b] = rglConstString<64>::vftable;
  param_1[0x35c] = param_1 + 0x35e;
  *(undefined4 *)(param_1 + 0x35d) = 0;
  *(undefined1 *)(param_1 + 0x35e) = 0;
  param_1[0x366] = rglString_base::vftable;
  param_1[0x367] = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  param_1[0x366] = rglConstString<64>::vftable;
  param_1[0x367] = param_1 + 0x369;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined1 *)(param_1 + 0x369) = 0;
  param_1[0x371] = rglString_base::vftable;
  param_1[0x372] = 0;
  *(undefined4 *)(param_1 + 0x373) = 0;
  param_1[0x371] = rglConstString<64>::vftable;
  param_1[0x372] = param_1 + 0x374;
  *(undefined4 *)(param_1 + 0x373) = 0;
  *(undefined1 *)(param_1 + 0x374) = 0;
  param_1[0x37c] = rglString_base::vftable;
  param_1[0x37d] = 0;
  *(undefined4 *)(param_1 + 0x37e) = 0;
  param_1[0x37c] = rglConstString<64>::vftable;
  param_1[0x37d] = param_1 + 0x37f;
  *(undefined4 *)(param_1 + 0x37e) = 0;
  *(undefined1 *)(param_1 + 0x37f) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x387,0x58,0x10,const_string64_init,rgl_string_base_dtor);
  plVar1 = param_1 + 0x437;
  *plVar1 = 0;
  param_1[0x438] = 0;
  param_1[0x439] = 0;
  *(undefined4 *)(param_1 + 0x43a) = 0x1a;
  param_1[0x43b] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0;
  *(undefined4 *)(param_1 + 0x43e) = 0x1a;
  param_1[0x43f] = 0;
  param_1[0x440] = 0;
  param_1[0x441] = 0;
  *(undefined4 *)(param_1 + 0x442) = 3;
  *(undefined4 *)(param_1 + 0x2b1) = 0;
  param_1[0x15] = 0;
  param_1[0x1c] = 0;
  param_1[0x2cf] = 0;
  *(undefined4 *)(param_1 + 0x2c3) = 0;
  param_1[0x2b7] = 0;
  puVar2 = (undefined8 *)param_1[0x438];
  uVar3 = ((longlong)puVar2 - *plVar1) / 0x58;
  if (uVar3 < 0x10) {
    rglShader_vector_extend_0x58(plVar1,0x10 - uVar3);
  }
  else {
    for (puVar4 = (undefined8 *)(*plVar1 + 0x580); puVar4 != puVar2; puVar4 = puVar4 + 0xb) {
      (**(code **)*puVar4)(puVar4,0);
    }
    param_1[0x438] = *plVar1 + 0x580;
  }
  rglShader_vector_release_8(param_1 + 0x43b);
  vector_resize_zero(param_1 + 0x43f,0x10);
  rglShader_release_dependents(param_1);
  param_1[0x17] = 0;
  *(undefined1 *)((longlong)param_1 + 0x161c) = 0;
  param_1[0x2b8] = 0xffffffffffffffff;
  param_1[0x2b0] = 0xffffffffffffffff;
  param_1[0x2b9] = 0xffffffffffffffff;
  param_1[0x2ba] = 0xffffffffffffffff;
  param_1[699] = 0xffffffffffffffff;
  param_1[700] = 0xffffffffffffffff;
  param_1[0x2bd] = 0xffffffffffffffff;
  param_1[0x2be] = 0xffffffffffffffff;
  param_1[0x2bf] = 0xffffffffffffffff;
  param_1[0x2c0] = 0xffffffffffffffff;
  param_1[0x2c1] = 0xffffffffffffffff;
  param_1[0x2c2] = 0xffffffffffffffff;
  return param_1;
}




// Function: rglShader_release_dependents
// Purpose: clears the 7 dependent pointers.
// Description: clears the 7 dependent pointers.
/* rglShader_release_dependents @ 0x18027d370 */

void rglShader_release_dependents(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar2 = (longlong *)(param_1 + 0x1680);
  lVar3 = 7;
  do {
    plVar1 = (longlong *)*plVar2;
    *plVar2 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}




// Function: shader_parse_flag
// Purpose: shader parse flag.
// Description: Already named function present in this module.
/* shader_parse_flag @ 0x18027d3e0 */

longlong shader_parse_flag(longlong param_1,longlong param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  longlong lVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong *local_res8;
  
  uVar11 = 0;
  if (*(int *)(param_1 + 0x1630) < 1) {
    lVar4 = *(longlong *)(param_1 + 0x1598);
    lVar12 = *(longlong *)(param_1 + 0x15a0) - lVar4;
    lVar12 = lVar12 / 6 + (lVar12 >> 0x3f);
    lVar7 = lVar12 >> 4;
    lVar12 = lVar12 >> 0x3f;
    if (lVar7 != lVar12) {
      iVar2 = *(int *)(param_2 + 0x10);
      uVar15 = uVar11;
      do {
        iVar3 = *(int *)(uVar15 + 0x10 + lVar4);
        iVar8 = iVar2;
        if (iVar3 == iVar2) {
          if (iVar3 != 0) {
            pbVar6 = *(byte **)(uVar15 + 8 + lVar4);
            lVar14 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar14;
              iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar8 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18027d5ee:
          if (iVar8 == 0) {
            return 1L << ((byte)uVar11 & 0x3f);
          }
        }
        else if (iVar3 == 0) goto LAB_18027d5ee;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar15 = uVar15 + 0x60;
      } while ((ulonglong)(longlong)(int)uVar10 < (ulonglong)(lVar7 - lVar12));
    }
  }
  else {
    if (*(longlong *)(param_1 + 0xb8) == 0) {
      puVar5 = (undefined8 *)
               resource_find_shader_warn(DAT_180d91db8,&local_res8,param_1 + 0x1620,param_3,0,0xfffffffffffffffe
                            );
      *(undefined8 *)(param_1 + 0xb8) = *puVar5;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    lVar4 = *(longlong *)(param_1 + 0xb8);
    lVar7 = *(longlong *)(lVar4 + 0x15a0) - *(longlong *)(lVar4 + 0x1598);
    lVar12 = lVar7 >> 0x3f;
    if (lVar7 / 0x60 + lVar12 != lVar12) {
      iVar2 = *(int *)(param_2 + 0x10);
      lVar12 = lVar4;
      uVar15 = uVar11;
      do {
        iVar3 = *(int *)(*(longlong *)(lVar12 + 0x1598) + 0x10 + uVar15);
        iVar8 = iVar2;
        if (iVar3 == iVar2) {
          if (iVar3 != 0) {
            pbVar6 = *(byte **)(*(longlong *)(lVar12 + 0x1598) + 8 + uVar15);
            lVar12 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
            do {
              pbVar1 = pbVar6 + lVar12;
              iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
              if (iVar8 != 0) break;
              pbVar6 = pbVar6 + 1;
            } while (*pbVar1 != 0);
          }
LAB_18027d4ef:
          if (iVar8 == 0) {
            return 1L << ((byte)uVar11 & 0x3f);
          }
        }
        else if (iVar3 == 0) goto LAB_18027d4ef;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar15 = uVar15 + 0x60;
        lVar12 = *(longlong *)(param_1 + 0xb8);
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)((*(longlong *)(lVar4 + 0x15a0) - *(longlong *)(lVar4 + 0x1598)) / 0x60));
    }
  }
  if (param_3 != '\0') {
    puVar13 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar13 = *(undefined1 **)(param_1 + 0x18);
    }
    puVar9 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar9 = *(undefined1 **)(param_2 + 8);
    }
    FUN_180722320("Unknown material shader flag \'%s\', shader: \'%s\'",puVar9,puVar13);
  }
  return 0;
}




// Function: rglShader_set_defines
// Purpose: sets the `rglShader` defines by hashing the param string.
// Description: sets the `rglShader` defines by hashing the param string.
/* rglShader_set_defines @ 0x18027d620 */

undefined8 rglShader_set_defines(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  char *pcVar18;
  int *piVar19;
  longlong lVar20;
  ulonglong uVar21;
  
  plVar6 = (longlong *)rglShader_lookup_dependents();
  lVar12 = (plVar6[1] - *plVar6) / 6 + (plVar6[1] - *plVar6 >> 0x3f);
  puVar15 = (undefined8 *)0x0;
  lVar12 = (lVar12 >> 4) - (lVar12 >> 0x3f);
  puVar7 = puVar15;
  if (lVar12 != 0) {
    puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x60,*(uint *)(plVar6 + 3) & 0xff);
  }
  plVar4 = (longlong *)plVar6[1];
  plVar6 = (longlong *)*plVar6;
  puVar17 = puVar7;
  if (plVar6 != plVar4) {
    lVar12 = (longlong)puVar7 - (longlong)plVar6;
    plVar6 = plVar6 + 1;
    do {
      *puVar17 = rglString_base::vftable;
      *(undefined8 *)(lVar12 + (longlong)plVar6) = 0;
      *(undefined4 *)(lVar12 + 8 + (longlong)plVar6) = 0;
      *puVar17 = rglConstString<64>::vftable;
      puVar8 = (undefined1 *)((longlong)plVar6 + lVar12 + 0x10);
      *(undefined1 **)(lVar12 + (longlong)plVar6) = puVar8;
      *(undefined4 *)(lVar12 + 8 + (longlong)plVar6) = 0;
      *puVar8 = 0;
      *(int *)(lVar12 + 8 + (longlong)plVar6) = (int)plVar6[1];
      pcVar18 = "";
      if ((char *)*plVar6 != (char *)0x0) {
        pcVar18 = (char *)*plVar6;
      }
      strcpy_s(*(char **)(lVar12 + (longlong)plVar6),0x40,pcVar18);
      *(int *)(lVar12 + 0x50 + (longlong)plVar6) = (int)plVar6[10];
      *(undefined4 *)(lVar12 + 0x54 + (longlong)plVar6) = *(undefined4 *)((longlong)plVar6 + 0x54);
      puVar17 = puVar17 + 0xc;
      plVar1 = plVar6 + 0xb;
      plVar6 = plVar6 + 0xc;
    } while (plVar1 != plVar4);
  }
  plVar6 = (longlong *)rglShader_lookup_dependents(param_2);
  lVar12 = (plVar6[1] - *plVar6) / 6 + (plVar6[1] - *plVar6 >> 0x3f);
  lVar12 = (lVar12 >> 4) - (lVar12 >> 0x3f);
  puVar9 = puVar15;
  if (lVar12 != 0) {
    puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 0x60,*(uint *)(plVar6 + 3) & 0xff);
  }
  plVar4 = (longlong *)plVar6[1];
  plVar6 = (longlong *)*plVar6;
  puVar13 = puVar9;
  if (plVar6 != plVar4) {
    lVar12 = (longlong)puVar9 - (longlong)plVar6;
    plVar6 = plVar6 + 1;
    do {
      *puVar13 = rglString_base::vftable;
      *(undefined8 *)(lVar12 + (longlong)plVar6) = 0;
      *(undefined4 *)(lVar12 + 8 + (longlong)plVar6) = 0;
      *puVar13 = rglConstString<64>::vftable;
      puVar8 = (undefined1 *)((longlong)plVar6 + lVar12 + 0x10);
      *(undefined1 **)(lVar12 + (longlong)plVar6) = puVar8;
      *(undefined4 *)(lVar12 + 8 + (longlong)plVar6) = 0;
      *puVar8 = 0;
      *(int *)(lVar12 + 8 + (longlong)plVar6) = (int)plVar6[1];
      pcVar18 = "";
      if ((char *)*plVar6 != (char *)0x0) {
        pcVar18 = (char *)*plVar6;
      }
      strcpy_s(*(char **)(lVar12 + (longlong)plVar6),0x40,pcVar18);
      *(int *)(lVar12 + 0x50 + (longlong)plVar6) = (int)plVar6[10];
      *(undefined4 *)(lVar12 + 0x54 + (longlong)plVar6) = *(undefined4 *)((longlong)plVar6 + 0x54);
      puVar13 = puVar13 + 0xc;
      plVar1 = plVar6 + 0xb;
      plVar6 = plVar6 + 0xc;
    } while (plVar1 != plVar4);
  }
  lVar12 = ((longlong)puVar17 - (longlong)puVar7) / 6 +
           ((longlong)puVar17 - (longlong)puVar7 >> 0x3f);
  lVar20 = lVar12 >> 4;
  lVar12 = lVar12 >> 0x3f;
  uVar21 = lVar20 - lVar12;
  puVar5 = puVar9;
  if (uVar21 == ((longlong)puVar13 - (longlong)puVar9) / 0x60) {
    if (lVar20 != lVar12) {
      piVar19 = (int *)(puVar9 + 2);
      do {
        iVar3 = *(int *)(((longlong)puVar7 - (longlong)puVar9) + (longlong)piVar19);
        iVar11 = *piVar19;
        if (iVar3 == iVar11) {
          if (iVar3 != 0) {
            pbVar10 = *(byte **)(((longlong)puVar7 - (longlong)puVar9) + -8 + (longlong)piVar19);
            lVar12 = *(longlong *)(piVar19 + -2) - (longlong)pbVar10;
            do {
              pbVar2 = pbVar10 + lVar12;
              iVar11 = (uint)*pbVar10 - (uint)*pbVar2;
              if (iVar11 != 0) break;
              pbVar10 = pbVar10 + 1;
            } while (*pbVar2 != 0);
          }
        }
        else if (iVar3 != 0) goto LAB_18027d962;
        if (iVar11 != 0) goto LAB_18027d962;
        uVar14 = (int)puVar15 + 1;
        puVar15 = (undefined8 *)(ulonglong)uVar14;
        piVar19 = piVar19 + 0x18;
      } while ((ulonglong)(longlong)(int)uVar14 < uVar21);
    }
    uVar16 = 1;
  }
  else {
LAB_18027d962:
    uVar16 = 0;
  }
  for (; puVar5 != puVar13; puVar5 = puVar5 + 0xc) {
    *puVar5 = rglString_base::vftable;
  }
  puVar15 = puVar7;
  if (puVar9 != (undefined8 *)0x0) {
    FUN_18074b280(puVar9);
  }
  for (; puVar15 != puVar17; puVar15 = puVar15 + 0xc) {
    *puVar15 = rglString_base::vftable;
  }
  if (puVar7 != (undefined8 *)0x0) {
    FUN_18074b280(puVar7);
  }
  return uVar16;
}




// Function: rglShader_lookup_dependents
// Purpose: calls `resource_find_shader_warn` and returns the shader reference.
// Description: calls `resource_find_shader_warn` and returns the shader reference.
/* rglShader_lookup_dependents @ 0x18027da10 */

longlong rglShader_lookup_dependents(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *local_res8;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x1630) < 1) {
    return param_1 + 0x1598;
  }
  while( true ) {
    puVar2 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_res8,param_1 + 0x1620,1,0,uVar3);
    *(undefined8 *)(param_1 + 0xb8) = *puVar2;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    lVar1 = *(longlong *)(param_1 + 0xb8);
    if (lVar1 == 0) break;
    param_1 = lVar1;
    if (*(int *)(lVar1 + 0x1630) < 1) {
      return lVar1 + 0x1598;
    }
  }
  return param_1 + 0x1598;
}




// Function: rglShader_parse_flags
// Purpose: parses flag strings via `shader_parse_flag` and stores the mask.
// Description: parses flag strings via `shader_parse_flag` and stores the mask.
/* rglShader_parse_flags @ 0x18027dae0 */

void rglShader_parse_flags(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char *)0x0;
  local_198 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_1a0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_tesselation_180aeeb08._12_4_;
  uVar1 = s_use_tesselation_180aeeb08._8_4_;
  uVar4 = s_use_tesselation_180aeeb08._4_4_;
  *(undefined4 *)pcVar5 = s_use_tesselation_180aeeb08._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  local_198 = 0xf;
  local_190._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_1a8,0);
  *(undefined8 *)(param_1 + 0x15c0) = uVar6;
  local_1a8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_1a0 = (char *)0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_180 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_alpha_test_180af0c08._0_8_;
  *(undefined2 *)(pcVar5 + 8) = s_alpha_test_180af0c08._8_2_;
  pcVar5[10] = s_alpha_test_180af0c08[10];
  local_178 = 10;
  local_170._0_4_ = uVar4;
  uVar6 = shader_parse_flag(param_1,&local_188,0);
  *(undefined8 *)(param_1 + 0x1580) = uVar6;
  local_188 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar5 = '\0';
  local_160 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_disable_vertex_color_alpha_180af0ad0._12_4_;
  uVar1 = s_disable_vertex_color_alpha_180af0ad0._8_4_;
  uVar4 = s_disable_vertex_color_alpha_180af0ad0._4_4_;
  *(undefined4 *)pcVar5 = s_disable_vertex_color_alpha_180af0ad0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_disable_vertex_color_alpha_180af0ad0._16_8_;
  *(undefined2 *)(pcVar5 + 0x18) = s_disable_vertex_color_alpha_180af0ad0._24_2_;
  pcVar5[0x1a] = s_disable_vertex_color_alpha_180af0ad0[0x1a];
  local_158 = 0x1a;
  local_150._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_168,0);
  *(undefined8 *)(param_1 + 0x15c8) = uVar6;
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
  *pcVar5 = '\0';
  local_140 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_do_not_use_alpha_180af0b88._12_4_;
  uVar1 = s_do_not_use_alpha_180af0b88._8_4_;
  uVar4 = s_do_not_use_alpha_180af0b88._4_4_;
  *(undefined4 *)pcVar5 = s_do_not_use_alpha_180af0b88._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  pcVar5[0x10] = s_do_not_use_alpha_180af0b88[0x10];
  local_138 = 0x10;
  local_130._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_148,0);
  *(undefined8 *)(param_1 + 0x15d0) = uVar6;
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_120 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  *(undefined8 *)pcVar5 = s_use_specular_180ae5da0._0_8_;
  *(undefined4 *)(pcVar5 + 8) = s_use_specular_180ae5da0._8_4_;
  pcVar5[0xc] = s_use_specular_180ae5da0[0xc];
  local_118 = 0xc;
  local_110._0_4_ = uVar4;
  uVar6 = shader_parse_flag(param_1,&local_128,0);
  *(undefined8 *)(param_1 + 0x15d8) = uVar6;
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar5 = '\0';
  local_100 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_dont_use_albedo_texture_180af8628._12_4_;
  uVar1 = s_dont_use_albedo_texture_180af8628._8_4_;
  uVar4 = s_dont_use_albedo_texture_180af8628._4_4_;
  *(undefined4 *)pcVar5 = s_dont_use_albedo_texture_180af8628._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_dont_use_albedo_texture_180af8628._16_8_;
  local_f8 = 0x17;
  local_f0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_108,0);
  *(undefined8 *)(param_1 + 0x15e0) = uVar6;
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar5 = '\0';
  local_e0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_separate_displacement_map_180af8640._12_4_;
  uVar1 = s_separate_displacement_map_180af8640._8_4_;
  uVar4 = s_separate_displacement_map_180af8640._4_4_;
  *(undefined4 *)pcVar5 = s_separate_displacement_map_180af8640._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_separate_displacement_map_180af8640._16_8_;
  *(undefined2 *)(pcVar5 + 0x18) = s_separate_displacement_map_180af8640._24_2_;
  local_d8 = 0x19;
  local_d0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_e8,0);
  *(undefined8 *)(param_1 + 0x15e8) = uVar6;
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x29,0x13);
  *pcVar5 = '\0';
  local_c0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar6 = s_use_vertex_color_green_modified__180af86a8._8_8_;
  *(undefined8 *)pcVar5 = s_use_vertex_color_green_modified__180af86a8._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar6;
  uVar2 = s_use_vertex_color_green_modified__180af86a8._28_4_;
  uVar1 = s_use_vertex_color_green_modified__180af86a8._24_4_;
  uVar4 = s_use_vertex_color_green_modified__180af86a8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_vertex_color_green_modified__180af86a8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar4;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  *(undefined8 *)(pcVar5 + 0x20) = s_use_vertex_color_green_modified__180af86a8._32_8_;
  pcVar5[0x28] = s_use_vertex_color_green_modified__180af86a8[0x28];
  local_b8 = 0x28;
  local_b0._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_c8,0);
  *(undefined8 *)(param_1 + 0x15f0) = uVar6;
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x25,0x13);
  *pcVar5 = '\0';
  local_a0 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_do_not_use_vertex_color_as_occlu_180af86d8._12_4_;
  uVar1 = s_do_not_use_vertex_color_as_occlu_180af86d8._8_4_;
  uVar4 = s_do_not_use_vertex_color_as_occlu_180af86d8._4_4_;
  *(undefined4 *)pcVar5 = s_do_not_use_vertex_color_as_occlu_180af86d8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  uVar2 = s_do_not_use_vertex_color_as_occlu_180af86d8._28_4_;
  uVar1 = s_do_not_use_vertex_color_as_occlu_180af86d8._24_4_;
  uVar4 = s_do_not_use_vertex_color_as_occlu_180af86d8._20_4_;
  *(undefined4 *)(pcVar5 + 0x10) = s_do_not_use_vertex_color_as_occlu_180af86d8._16_4_;
  *(undefined4 *)(pcVar5 + 0x14) = uVar4;
  *(undefined4 *)(pcVar5 + 0x18) = uVar1;
  *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar5 + 0x20) = s_do_not_use_vertex_color_as_occlu_180af86d8._32_4_;
  pcVar5[0x24] = s_do_not_use_vertex_color_as_occlu_180af86d8[0x24];
  local_98 = 0x24;
  local_90._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_a8,0);
  *(undefined8 *)(param_1 + 0x15f8) = uVar6;
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar5 = '\0';
  local_80 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_atlas_shading_mask_180af8690._12_4_;
  uVar1 = s_use_atlas_shading_mask_180af8690._8_4_;
  uVar4 = s_use_atlas_shading_mask_180af8690._4_4_;
  *(undefined4 *)pcVar5 = s_use_atlas_shading_mask_180af8690._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_atlas_shading_mask_180af8690._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_atlas_shading_mask_180af8690._20_2_;
  pcVar5[0x16] = s_use_atlas_shading_mask_180af8690[0x16];
  local_78 = 0x16;
  local_70._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_88,0);
  *(undefined8 *)(param_1 + 0x1600) = uVar6;
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar5 = '\0';
  local_60 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_virtual_texturing_180af1920._12_4_;
  uVar1 = s_use_virtual_texturing_180af1920._8_4_;
  uVar4 = s_use_virtual_texturing_180af1920._4_4_;
  *(undefined4 *)pcVar5 = s_use_virtual_texturing_180af1920._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
  local_58 = 0x15;
  local_50._0_4_ = uVar3;
  uVar6 = shader_parse_flag(param_1,&local_68,0);
  *(undefined8 *)(param_1 + 0x1608) = uVar6;
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  local_60 = (char *)0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar5 = '\0';
  local_40 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_mapped_cloth_simulation_180af0b30._12_4_;
  uVar1 = s_use_mapped_cloth_simulation_180af0b30._8_4_;
  uVar4 = s_use_mapped_cloth_simulation_180af0b30._4_4_;
  local_30 = CONCAT44(local_30._4_4_,uVar3);
  *(undefined4 *)pcVar5 = s_use_mapped_cloth_simulation_180af0b30._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined8 *)(pcVar5 + 0x10) = s_use_mapped_cloth_simulation_180af0b30._16_8_;
  *(undefined4 *)(pcVar5 + 0x18) = s_use_mapped_cloth_simulation_180af0b30._24_4_;
  local_38 = 0x1b;
  uVar6 = shader_parse_flag(param_1,&local_48,0);
  *(undefined8 *)(param_1 + 0x1610) = uVar6;
  local_48 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return;
}




// Function: rglShader_get_dependents
// Purpose: while-loop using `resource_find_shader_warn` to chase the dependent chain.
// Description: while-loop using `resource_find_shader_warn` to chase the dependent chain.
/* rglShader_get_dependents @ 0x18027e2d0 */

undefined8 rglShader_get_dependents(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong *local_res8;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  iVar2 = *(int *)(param_1 + 0x1630);
  while (0 < iVar2) {
    plVar1 = (longlong *)(param_1 + 0xb8);
    if (*plVar1 == 0) {
      plVar3 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_res8,param_1 + 0x1620,0,0,uVar4);
      *plVar1 = *plVar3;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    param_1 = *plVar1;
    iVar2 = *(int *)(param_1 + 0x1630);
  }
  return *(undefined8 *)(param_1 + 0x1678);
}




// Function: rglShader_vector_release_8
// Purpose: vector helper for the 0x8-stride array.
// Description: vector helper for the 0x8-stride array.
/* rglShader_vector_release_8 @ 0x18027e370 */

void rglShader_vector_release_8(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  plVar3 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  uVar2 = (longlong)plVar3 - (longlong)plVar5 >> 3;
  if (0xf < uVar2) {
    plVar1 = plVar5 + 0x10;
    if (plVar1 != plVar3) {
      do {
        if ((longlong *)*plVar1 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar1 + 0x38))();
        }
        plVar1 = plVar1 + 1;
      } while (plVar1 != plVar3);
      plVar5 = (longlong *)*param_1;
    }
    param_1[1] = (longlong)(plVar5 + 0x10);
    return;
  }
  uVar4 = 0x10 - uVar2;
  if ((ulonglong)(param_1[2] - (longlong)plVar3 >> 3) < uVar4) {
    uVar6 = uVar2 * 2;
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < uVar2 + uVar4) {
      uVar6 = uVar2 + uVar4;
    }
    plVar1 = (longlong *)0x0;
    plVar7 = plVar1;
    if (uVar6 != 0) {
      plVar1 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
      plVar5 = (longlong *)*param_1;
      plVar3 = (longlong *)param_1[1];
      plVar7 = plVar1;
    }
    for (; plVar5 != plVar3; plVar5 = plVar5 + 1) {
      *plVar1 = *plVar5;
      plVar1 = plVar1 + 1;
      *plVar5 = 0;
    }
    uVar2 = uVar4;
    plVar5 = plVar1;
    if (uVar4 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *plVar5 = 0;
        plVar5 = plVar5 + 1;
      }
    }
    plVar5 = (longlong *)param_1[1];
    plVar3 = (longlong *)*param_1;
    if (plVar3 != plVar5) {
      do {
        if ((longlong *)*plVar3 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar3 + 0x38))();
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 != plVar5);
      plVar3 = (longlong *)*param_1;
    }
    if (plVar3 != (longlong *)0x0) {
      FUN_18074b280(plVar3);
    }
    *param_1 = (longlong)plVar7;
    param_1[2] = (longlong)(plVar7 + uVar6);
    param_1[1] = (longlong)(plVar1 + uVar4);
    return;
  }
  uVar2 = uVar4;
  if (uVar4 != 0) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *plVar3 = 0;
      plVar3 = plVar3 + 1;
    }
    plVar3 = (longlong *)param_1[1];
  }
  param_1[1] = (longlong)(plVar3 + uVar4);
  return;
}




// Function: rglShader_vector_extend_0x58
// Purpose: extend helper for the 0x58-stride array.
// Description: extend helper for the 0x58-stride array.
/* rglShader_vector_extend_0x58 @ 0x18027e500 */

void rglShader_vector_extend_0x58(longlong *param_1,ulonglong param_2)

{
  char *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *_Src;
  longlong lVar8;
  
  puVar4 = (undefined8 *)param_1[1];
  if ((ulonglong)((param_1[2] - (longlong)puVar4) / 0x58) < param_2) {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = ((longlong)puVar4 - (longlong)puVar7) / 0x58;
    uVar3 = lVar8 * 2;
    if (lVar8 == 0) {
      uVar3 = 1;
    }
    if (uVar3 < lVar8 + param_2) {
      uVar3 = lVar8 + param_2;
    }
    puVar2 = (undefined8 *)0x0;
    if (uVar3 != 0) {
      puVar2 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 0x58,(char)param_1[3],0x2e8ba2e8ba2e8ba3,
                             0xfffffffffffffffe);
      puVar4 = (undefined8 *)param_1[1];
      puVar7 = (undefined8 *)*param_1;
    }
    puVar6 = puVar2;
    if (puVar7 != puVar4) {
      lVar8 = (longlong)puVar7 - (longlong)puVar2;
      do {
        *puVar6 = rglString_base::vftable;
        puVar6[1] = 0;
        *(undefined4 *)(puVar6 + 2) = 0;
        *puVar6 = rglConstString<64>::vftable;
        puVar6[1] = puVar6 + 3;
        *(undefined4 *)(puVar6 + 2) = 0;
        *(undefined1 *)(puVar6 + 3) = 0;
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)((longlong)puVar6 + lVar8 + 0x10);
        pcVar1 = *(char **)((longlong)puVar6 + lVar8 + 8);
        _Src = "";
        if (pcVar1 != (char *)0x0) {
          _Src = pcVar1;
        }
        strcpy_s((char *)puVar6[1],0x40,_Src);
        puVar6 = puVar6 + 0xb;
      } while ((undefined8 *)((longlong)puVar6 + lVar8) != puVar4);
    }
    if (param_2 != 0) {
      puVar4 = puVar6 + 1;
      uVar5 = param_2;
      do {
        puVar4[-1] = rglString_base::vftable;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        puVar4[-1] = rglConstString<64>::vftable;
        *puVar4 = puVar4 + 2;
        *(undefined4 *)(puVar4 + 1) = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
        puVar4 = puVar4 + 0xb;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
    if (puVar7 != puVar4) {
      do {
        (**(code **)*puVar7)(puVar7,0);
        puVar7 = puVar7 + 0xb;
      } while (puVar7 != puVar4);
      puVar7 = (undefined8 *)*param_1;
    }
    if (puVar7 != (undefined8 *)0x0) {
      FUN_18074b280(puVar7);
    }
    *param_1 = (longlong)puVar2;
    param_1[1] = (longlong)(puVar6 + param_2 * 0xb);
    param_1[2] = (longlong)(puVar2 + uVar3 * 0xb);
  }
  else {
    uVar3 = param_2;
    if (param_2 != 0) {
      do {
        *puVar4 = rglString_base::vftable;
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        *puVar4 = rglConstString<64>::vftable;
        puVar4[1] = puVar4 + 3;
        *(undefined4 *)(puVar4 + 2) = 0;
        *(undefined1 *)(puVar4 + 3) = 0;
        puVar4 = puVar4 + 0xb;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
      puVar4 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar4 + param_2 * 0xb);
  }
  return;
}




// Function: rglShader_string_resize
// Purpose: 4-arg `rglShader_assign_strings`-style resize that also `crash_write_dump`s and `strcpy_s`.
// Description: 4-arg `rglShader_assign_strings`-style resize that also `crash_write_dump`s and `strcpy_s`.
/* rglShader_string_resize @ 0x18027e750 */

void rglShader_string_resize(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char *_Src;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  
  plVar8 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
  lVar9 = ((longlong)plVar8 - (longlong)plVar5) / 0x60;
  puVar3 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_18027e7e0;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x60,(char)param_1[3],param_4,0xfffffffffffffffe);
  plVar8 = (longlong *)param_1[1];
  plVar5 = (longlong *)*param_1;
LAB_18027e7e0:
  puVar7 = puVar3;
  if (plVar5 != plVar8) {
    lVar10 = (longlong)puVar3 - (longlong)plVar5;
    plVar5 = plVar5 + 1;
    do {
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar10 + (longlong)plVar5) = 0;
      *(undefined4 *)(lVar10 + 8 + (longlong)plVar5) = 0;
      *puVar7 = rglConstString<64>::vftable;
      puVar4 = (undefined1 *)((longlong)plVar5 + lVar10 + 0x10);
      *(undefined1 **)(lVar10 + (longlong)plVar5) = puVar4;
      *(undefined4 *)(lVar10 + 8 + (longlong)plVar5) = 0;
      *puVar4 = 0;
      *(int *)(lVar10 + 8 + (longlong)plVar5) = (int)plVar5[1];
      _Src = "";
      if ((char *)*plVar5 != (char *)0x0) {
        _Src = (char *)*plVar5;
      }
      strcpy_s(*(char **)(lVar10 + (longlong)plVar5),0x40,_Src);
      *(int *)(lVar10 + 0x50 + (longlong)plVar5) = (int)plVar5[10];
      *(undefined4 *)(lVar10 + 0x54 + (longlong)plVar5) = *(undefined4 *)((longlong)plVar5 + 0x54);
      puVar7 = puVar7 + 0xc;
      plVar1 = plVar5 + 0xb;
      plVar5 = plVar5 + 0xc;
    } while (plVar1 != plVar8);
  }
  conststring64_construct_from_string(puVar7,param_2);
  *(undefined4 *)(puVar7 + 0xb) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((longlong)puVar7 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  puVar2 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  if (puVar6 != puVar2) {
    do {
      *puVar6 = rglString_base::vftable;
      puVar6 = puVar6 + 0xc;
    } while (puVar6 != puVar2);
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar7 + 0xc);
  param_1[2] = (longlong)(puVar3 + lVar9 * 0xc);
  return;
}




// Function: rglShader_clear_internal
// Purpose: sets `param_1+0x...` to 0; mostly a clear-thunk.
// Description: sets `param_1+0x...` to 0; mostly a clear-thunk.
/* rglShader_clear_internal @ 0x18027e940 */

void rglShader_clear_internal(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x13;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}




// Function: rglShader_assign_strings
// Purpose: 3-arg assigner that walks the source range, calls `rgl_string_range_uninit`/`rgl_string_range_init`, then destructs the dst.
// Description: 3-arg assigner that walks the source range, calls `rgl_string_range_uninit`/`rgl_string_range_init`, then destructs the dst.
/* rglShader_assign_strings @ 0x18027e9b0 */

void rglShader_assign_strings(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  lVar4 = (param_3 - param_2) / 0x26 + (param_3 - param_2 >> 0x3f);
  uVar6 = (lVar4 >> 2) - (lVar4 >> 0x3f);
  if ((ulonglong)((param_1[2] - *param_1) / 0x98) < uVar6) {
    if (uVar6 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x98,(char)param_1[3]);
    }
    rgl_string_range_init(param_2,param_3,lVar4);
    puVar1 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
    if (puVar5 != puVar1) {
      do {
        (**(code **)*puVar5)(puVar5,0);
        puVar5 = puVar5 + 0x13;
      } while (puVar5 != puVar1);
      puVar5 = (undefined8 *)*param_1;
    }
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
    }
    *param_1 = lVar4;
    lVar4 = uVar6 * 0x98 + lVar4;
    param_1[2] = lVar4;
    param_1[1] = lVar4;
  }
  else {
    uVar2 = (param_1[1] - *param_1) / 0x98;
    if (uVar2 < uVar6) {
      lVar4 = uVar2 * 0x98 + param_2;
      rgl_string_range_uninit(param_2,lVar4);
      lVar4 = rgl_string_range_init(lVar4,param_3,param_1[1]);
      param_1[1] = lVar4;
    }
    else {
      puVar3 = (undefined8 *)rgl_string_range_uninit(param_2,param_3);
      puVar1 = (undefined8 *)param_1[1];
      for (puVar5 = puVar3; puVar5 != puVar1; puVar5 = puVar5 + 0x13) {
        (**(code **)*puVar5)(puVar5,0);
      }
      param_1[1] = (longlong)puVar3;
    }
  }
  return;
}




// Function: rglShader_vector_resize_0x60
// Purpose: 3-arg resize that also `rgl_conststring64_range_init`s.
// Description: 3-arg resize that also `rgl_conststring64_range_init`s.
/* rglShader_vector_resize_0x60 @ 0x18027eb40 */

void rglShader_vector_resize_0x60(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = param_3 - param_2;
  lVar5 = lVar8 / 6 + (lVar8 >> 0x3f);
  uVar6 = (lVar5 >> 4) - (lVar5 >> 0x3f);
  lVar5 = *param_1;
  if ((ulonglong)((param_1[2] - lVar5) / 0x60) < uVar6) {
    if (uVar6 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x60,(char)param_1[3]);
    }
    rgl_conststring64_range_init(param_2,param_3,lVar5);
    puVar1 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
    if (puVar4 != puVar1) {
      do {
        *puVar4 = rglString_base::vftable;
        puVar4 = puVar4 + 0xc;
      } while (puVar4 != puVar1);
      puVar4 = (undefined8 *)*param_1;
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    *param_1 = lVar5;
    lVar5 = uVar6 * 0x60 + lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5;
  }
  else {
    uVar2 = (param_1[1] - lVar5) / 0x60;
    if (uVar2 < uVar6) {
      lVar7 = uVar2 * 0x60 + param_2;
      rgl_conststring64_range_uninit(param_2,lVar7,lVar5,lVar8,0xfffffffffffffffe);
      lVar5 = rgl_conststring64_range_init(lVar7,param_3,param_1[1]);
      param_1[1] = lVar5;
    }
    else {
      puVar3 = (undefined8 *)rgl_conststring64_range_uninit(param_2,param_3,lVar5,lVar8,0xfffffffffffffffe);
      puVar1 = (undefined8 *)param_1[1];
      for (puVar4 = puVar3; puVar4 != puVar1; puVar4 = puVar4 + 0xc) {
        *puVar4 = rglString_base::vftable;
      }
      param_1[1] = (longlong)puVar3;
    }
  }
  return;
}




// Function: rgl_string_range_uninit
// Purpose: uninit range of 0x98-stride strings.
// Description: uninit range of 0x98-stride strings.
/* rgl_string_range_uninit @ 0x18027ece0 */

longlong rgl_string_range_uninit(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char *_Src;
  
  lVar1 = (param_2 - param_1) / 0x26 + (param_2 - param_1 >> 0x3f);
  lVar1 = (lVar1 >> 2) - (lVar1 >> 0x3f);
  if (0 < lVar1) {
    plVar2 = (longlong *)(param_1 + 8);
    lVar3 = lVar1 * 0x98;
    do {
      *(int *)((param_3 - param_1) + 8 + (longlong)plVar2) = (int)plVar2[1];
      _Src = "";
      if ((char *)*plVar2 != (char *)0x0) {
        _Src = (char *)*plVar2;
      }
      strcpy_s(*(char **)((param_3 - param_1) + (longlong)plVar2),0x80,_Src);
      lVar1 = lVar1 + -1;
      plVar2 = plVar2 + 0x13;
    } while (0 < lVar1);
    return lVar3 + param_3;
  }
  return param_3;
}




// Function: rgl_string_range_init
// Purpose: init range of 0x98-stride strings.
// Description: init range of 0x98-stride strings.
/* rgl_string_range_init @ 0x18027ed90 */

undefined8 * rgl_string_range_init(longlong param_1,longlong param_2,undefined8 *param_3)

{
  char *pcVar1;
  char *_Src;
  
  if (param_1 != param_2) {
    param_1 = param_1 - (longlong)param_3;
    do {
      *param_3 = rglString_base::vftable;
      param_3[1] = 0;
      *(undefined4 *)(param_3 + 2) = 0;
      *param_3 = rglConstString<128>::vftable;
      param_3[1] = param_3 + 3;
      *(undefined4 *)(param_3 + 2) = 0;
      *(undefined1 *)(param_3 + 3) = 0;
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 0x10 + (longlong)param_3);
      pcVar1 = *(char **)(param_1 + 8 + (longlong)param_3);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)param_3[1],0x80,_Src);
      param_3 = param_3 + 0x13;
    } while (param_1 + (longlong)param_3 != param_2);
  }
  return param_3;
}




// Function: rgl_conststring64_range_uninit
// Purpose: uninit range of 0x60-stride `rglConstString<64>` entries.
// Description: uninit range of 0x60-stride `rglConstString<64>` entries.
/* rgl_conststring64_range_uninit @ 0x18027ee60 */

longlong rgl_conststring64_range_uninit(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char *_Src;
  
  lVar1 = (param_2 - param_1) / 6 + (param_2 - param_1 >> 0x3f);
  lVar1 = (lVar1 >> 4) - (lVar1 >> 0x3f);
  if (0 < lVar1) {
    plVar2 = (longlong *)(param_1 + 8);
    param_1 = param_3 - param_1;
    lVar3 = lVar1 * 0x60;
    do {
      *(int *)(param_1 + 8 + (longlong)plVar2) = (int)plVar2[1];
      _Src = "";
      if ((char *)*plVar2 != (char *)0x0) {
        _Src = (char *)*plVar2;
      }
      strcpy_s(*(char **)(param_1 + (longlong)plVar2),0x40,_Src);
      lVar1 = lVar1 + -1;
      *(int *)(param_1 + 0x50 + (longlong)plVar2) = (int)plVar2[10];
      *(undefined4 *)(param_1 + 0x54 + (longlong)plVar2) = *(undefined4 *)((longlong)plVar2 + 0x54);
      plVar2 = plVar2 + 0xc;
    } while (0 < lVar1);
    return lVar3 + param_3;
  }
  return param_3;
}




// Function: rgl_conststring64_range_init
// Purpose: init range of 0x60-stride `rglConstString<64>` entries.
// Description: init range of 0x60-stride `rglConstString<64>` entries.
/* rgl_conststring64_range_init @ 0x18027ef20 */

undefined8 * rgl_conststring64_range_init(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong *plVar4;
  char *_Src;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 - (longlong)param_1;
    plVar4 = param_1 + 1;
    do {
      *param_3 = rglString_base::vftable;
      *(undefined8 *)(lVar3 + (longlong)plVar4) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)plVar4) = 0;
      *param_3 = rglConstString<64>::vftable;
      puVar2 = (undefined1 *)(lVar3 + 0x10 + (longlong)plVar4);
      *(undefined1 **)(lVar3 + (longlong)plVar4) = puVar2;
      *(undefined4 *)(lVar3 + 8 + (longlong)plVar4) = 0;
      *puVar2 = 0;
      *(int *)(lVar3 + 8 + (longlong)plVar4) = (int)plVar4[1];
      _Src = "";
      if ((char *)*plVar4 != (char *)0x0) {
        _Src = (char *)*plVar4;
      }
      strcpy_s(*(char **)(lVar3 + (longlong)plVar4),0x40,_Src);
      *(int *)(lVar3 + 0x50 + (longlong)plVar4) = (int)plVar4[10];
      *(undefined4 *)(lVar3 + 0x54 + (longlong)plVar4) = *(undefined4 *)((longlong)plVar4 + 0x54);
      param_3 = param_3 + 0xc;
      plVar1 = plVar4 + 0xb;
      plVar4 = plVar4 + 0xc;
    } while (plVar1 != param_2);
  }
  return param_3;
}




// Function: rglShader_inner_init
// Purpose: the inner `rglShader_inner_init`-shaped init that materialises all 30+ inline strings via `_eh_vector_constructor_iterator_`.
// Description: the inner `rglShader_inner_init`-shaped init that materialises all 30+ inline strings via `_eh_vector_constructor_iterator_`.
/* rglShader_inner_init @ 0x18027f000 */

longlong * rglShader_inner_init(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  param_1[8] = (longlong)rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = (longlong)rglConstString<128>::vftable;
  param_1[9] = (longlong)(param_1 + 0xb);
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  plVar6 = param_1 + 0x1c;
  *plVar6 = (longlong)rglString_base::vftable;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *plVar6 = (longlong)rglConstString<128>::vftable;
  param_1[0x1d] = (longlong)(param_1 + 0x1f);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x32) = 3;
  plVar3 = param_1 + 0x33;
  lVar5 = 5;
  _eh_vector_constructor_iterator_(plVar3,0x98,5,const_string128_init,rgl_string_base_dtor);
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  *(undefined4 *)(param_1 + 0x95) = 3;
  _eh_vector_constructor_iterator_(param_1 + 0x96,0x58,0x10,const_string64_init,rgl_string_base_dtor);
  plVar4 = param_1 + 0x146;
  lVar8 = 9;
  _eh_vector_constructor_iterator_(plVar4,0x98,9,const_string128_init,rgl_string_base_dtor);
  plVar1 = param_1 + 0x1f1;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x1f2] = 0;
  *(undefined4 *)(param_1 + 499) = 0;
  *plVar1 = (longlong)rglConstString<128>::vftable;
  param_1[0x1f2] = (longlong)(param_1 + 500);
  *(undefined4 *)(param_1 + 499) = 0;
  *(undefined1 *)(param_1 + 500) = 0;
  param_1[0x204] = (longlong)rglString_base::vftable;
  param_1[0x205] = 0;
  *(undefined4 *)(param_1 + 0x206) = 0;
  param_1[0x204] = (longlong)rglConstString<128>::vftable;
  param_1[0x205] = (longlong)(param_1 + 0x207);
  *(undefined4 *)(param_1 + 0x206) = 0;
  *(undefined1 *)(param_1 + 0x207) = 0;
  param_1[0x217] = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  *(undefined4 *)(param_1 + 0x21a) = 3;
  plVar2 = param_1 + 0x21b;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0x21c] = 0;
  *(undefined4 *)(param_1 + 0x21d) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x21e] = 0;
  param_1[0x21c] = 0;
  *(undefined4 *)(param_1 + 0x21d) = 0;
  param_1[0x220] = (longlong)rglString_base::vftable;
  param_1[0x221] = 0;
  *(undefined4 *)(param_1 + 0x222) = 0;
  param_1[0x220] = (longlong)rglConstString<128>::vftable;
  param_1[0x221] = (longlong)(param_1 + 0x223);
  *(undefined4 *)(param_1 + 0x222) = 0;
  *(undefined1 *)(param_1 + 0x223) = 0;
  param_1[0x233] = (longlong)rglString_base::vftable;
  param_1[0x234] = 0;
  *(undefined4 *)(param_1 + 0x235) = 0;
  param_1[0x233] = (longlong)rglConstString<128>::vftable;
  param_1[0x234] = (longlong)(param_1 + 0x236);
  *(undefined4 *)(param_1 + 0x235) = 0;
  *(undefined1 *)(param_1 + 0x236) = 0;
  param_1[0x246] = (longlong)rglString_base::vftable;
  param_1[0x247] = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  param_1[0x246] = (longlong)rglConstString<128>::vftable;
  param_1[0x247] = (longlong)(param_1 + 0x249);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined1 *)(param_1 + 0x249) = 0;
  param_1[0x259] = (longlong)rglString_base::vftable;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  param_1[0x259] = (longlong)rglConstString<128>::vftable;
  param_1[0x25a] = (longlong)(param_1 + 0x25c);
  *(undefined4 *)(param_1 + 0x25b) = 0;
  *(undefined1 *)(param_1 + 0x25c) = 0;
  param_1[0x26c] = (longlong)rglString_base::vftable;
  param_1[0x26d] = 0;
  *(undefined4 *)(param_1 + 0x26e) = 0;
  param_1[0x26c] = (longlong)rglConstString<128>::vftable;
  param_1[0x26d] = (longlong)(param_1 + 0x26f);
  *(undefined4 *)(param_1 + 0x26e) = 0;
  *(undefined1 *)(param_1 + 0x26f) = 0;
  param_1[0x27f] = (longlong)rglString_base::vftable;
  param_1[0x280] = 0;
  *(undefined4 *)(param_1 + 0x281) = 0;
  param_1[0x27f] = (longlong)rglConstString<128>::vftable;
  param_1[0x280] = (longlong)(param_1 + 0x282);
  *(undefined4 *)(param_1 + 0x281) = 0;
  *(undefined1 *)(param_1 + 0x282) = 0;
  (**(code **)(*plVar6 + 0x10))(plVar6,&DAT_180a6d643);
  (**(code **)(*param_1 + 0x10))(param_1,&DAT_180a6d643);
  plVar6 = plVar3;
  do {
    (**(code **)(*plVar6 + 0x10))(plVar3,&DAT_180a6d643);
    plVar3 = plVar3 + 0x13;
    plVar6 = plVar6 + 0x13;
    lVar5 = lVar5 + -1;
    plVar7 = plVar4;
  } while (lVar5 != 0);
  do {
    (**(code **)(*plVar7 + 0x10))(plVar4,&DAT_180a6d643);
    plVar4 = plVar4 + 0x13;
    lVar8 = lVar8 + -1;
    plVar7 = plVar7 + 0x13;
  } while (lVar8 != 0);
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  (**(code **)(param_1[0x204] + 0x10))(param_1 + 0x204,&DAT_180a6d643);
  (**(code **)(param_1[0x220] + 0x10))(param_1 + 0x220,&DAT_180a6d643);
  (**(code **)(param_1[0x233] + 0x10))(param_1 + 0x233,&DAT_180a6d643);
  (**(code **)(param_1[0x246] + 0x10))(param_1 + 0x246,&DAT_180a6d643);
  (**(code **)(param_1[0x259] + 0x10))(param_1 + 0x259,&DAT_180a6d643);
  (**(code **)(param_1[0x26c] + 0x10))(param_1 + 0x26c,&DAT_180a6d643);
  (**(code **)(param_1[0x27f] + 0x10))(param_1 + 0x27f,&DAT_180a6d643);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined4 *)((longlong)param_1 + 0xdc) = 0;
  return param_1;
}




// Function: rglShader_dtor_with_delete
// Purpose: `rglShader_dtor_full` then `free` on delete flag.
// Description: `rglShader_dtor_full` then `free` on delete flag.
/* rglShader_dtor_with_delete @ 0x18027f4a0 */

void * rglShader_dtor_with_delete(void *param_1,ulonglong param_2)

{
  rglShader_dtor_full();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglShader_dtor_full
// Purpose: the full body of `rglShader` dtor: 20+ vtable resets plus `_eh_vector_destructor_iterator_`.
// Description: the full body of `rglShader` dtor: 20+ vtable resets plus `_eh_vector_destructor_iterator_`.
/* rglShader_dtor_full @ 0x18027f4e0 */

void rglShader_dtor_full(undefined8 *param_1)

{
  *param_1 = rglShader::vftable;
  param_1[0x2b7] = 0;
  if (param_1[0x43f] != 0) {
    FUN_18074b280();
  }
  vector_release_pointers();
  vector_destruct_args_0x58();
  _eh_vector_destructor_iterator_(param_1 + 0x387,0x58,0x10,rgl_string_base_dtor);
  param_1[0x37c] = rglString_base::vftable;
  param_1[0x371] = rglString_base::vftable;
  param_1[0x366] = rglString_base::vftable;
  param_1[0x35b] = rglString_base::vftable;
  param_1[0x350] = rglString_base::vftable;
  param_1[0x345] = rglString_base::vftable;
  param_1[0x33a] = rglString_base::vftable;
  param_1[0x32f] = rglString_base::vftable;
  param_1[0x324] = rglString_base::vftable;
  param_1[0x319] = rglString_base::vftable;
  param_1[0x30e] = rglString_base::vftable;
  param_1[0x303] = rglString_base::vftable;
  param_1[0x2f8] = rglString_base::vftable;
  param_1[0x2ed] = rglString_base::vftable;
  param_1[0x2e2] = rglString_base::vftable;
  param_1[0x2d7] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x2d0,8,7,refcounted_release);
  param_1[0x2c4] = rglString_base::vftable;
  rgl_string_vector_destruct();
  config_state_destruct(param_1 + 0x1d);
  vector_release_pointers();
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: rglShader_field_count_method
// Purpose: returns 2; part of the vtable (count of fields).
// Description: returns 2; part of the vtable (count of fields).
/* rglShader_field_count_method @ 0x18027f6f0 */

undefined8 rglShader_field_count_method(void)

{
  return 2;
}




// Function: rgl_string_vector_destruct
// Purpose: walks the 0x60-stride vector, sets vtable, then frees storage.
// Description: walks the 0x60-stride vector, sets vtable, then frees storage.
/* rgl_string_vector_destruct @ 0x18027f700 */

void rgl_string_vector_destruct(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0xc) {
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: rgl_string_vector_destruct_thunk
// Purpose: `void`-returning thunk over `rgl_string_vector_destruct`.
// Description: `void`-returning thunk over `rgl_string_vector_destruct`.
/* rgl_string_vector_destruct_thunk @ 0x18027f760 */

void rgl_string_vector_destruct_thunk(void)

{
  rgl_string_vector_destruct();
  return;
}




// Function: rglShader_set_string
// Purpose: `void`-returning 2-arg setter that writes a single byte.
// Description: `void`-returning 2-arg setter that writes a single byte.
/* rglShader_set_string @ 0x18027f780 */

void rglShader_set_string(longlong param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x18) = param_2;
  return;
}




// Function: rglShader_clear_pointer
// Purpose: 1-arg `undefined8`-returning clear-thunk.
// Description: 1-arg `undefined8`-returning clear-thunk.
/* rglShader_clear_pointer @ 0x18027f790 */

undefined8 rglShader_clear_pointer(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x748);
}




// Function: rglShader_clear_pointer_alt
// Purpose: alt 1-arg `undefined8`-returning clear-thunk.
// Description: alt 1-arg `undefined8`-returning clear-thunk.
/* rglShader_clear_pointer_alt @ 0x18027f7a0 */

undefined8 rglShader_clear_pointer_alt(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0x900);
}




// Function: rglShader_dtor_buffer
// Purpose: 2-arg buffer-only dtor.
// Description: 2-arg buffer-only dtor.
/* rglShader_dtor_buffer @ 0x18027f7b0 */

void rglShader_dtor_buffer(longlong *param_1,longlong param_2)

{
  param_1[0x120] = param_2;
                    /* WARNING: Could not recover jumptable at 0x00018027f7ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))();
  return;
}




// Function: rglTableau_view_field_offset
// Purpose: returns `DAT_180da0a0c`-equivalent for `rglTableau_view`.
// Description: returns `DAT_180da0a0c`-equivalent for `rglTableau_view`.
/* rglTableau_view_field_offset @ 0x18027f7c0 */

undefined4 rglTableau_view_field_offset(void)

{
  return DAT_180da0a10;
}




// Function: rglTableau_view_name_getter
// Purpose: sets inline string to `"rglTableau_view"` (hash 0x12).
// Description: sets inline string to `"rglTableau_view"` (hash 0x12).
/* rglTableau_view_name_getter @ 0x18027f7d0 */

undefined8 * rglTableau_view_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xf;
  strcpy_s((char *)param_2[1],0x80,"rglTableau_view");
  return param_2;
}




// Function: rglTableau_view_load_or_create
// Purpose: loads or creates a tableau view (calls `texture_load_with_fallback`, `render_create_screen_render_target`, `texture_dxt1_compress`).
// Description: loads or creates a tableau view (calls `texture_load_with_fallback`, `render_create_screen_render_target`, `texture_dxt1_compress`).
/* rglTableau_view_load_or_create @ 0x18027f850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rglTableau_view_load_or_create(void)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auStack_f8 [32];
  longlong *local_d8;
  undefined4 local_d0;
  longlong *local_c8;
  longlong *local_c0;
  undefined8 local_b8;
  longlong **local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  longlong local_98 [2];
  undefined2 local_88;
  undefined1 local_86;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_36;
  undefined1 local_32;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  plVar4 = (longlong *)render_create_screen_render_target();
  lVar1 = plVar4[0x65];
  if (*(int *)((longlong)plVar4 + 0x324) == 1) {
    uVar5 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x1d8);
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    FUN_1802dd790(uVar5,0,lVar6);
    lVar6 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar6 + 0x1cd8),1);
    local_a0 = &local_b8;
    local_b8 = 0;
    local_b0 = &local_c8;
    local_c8 = plVar4;
    uVar7 = (**(code **)(*plVar4 + 0x28))(plVar4);
    texture_dxt1_compress(uVar7,&local_c0,&local_c8,&local_b8);
    local_98[0] = 0;
    local_98[1] = 0;
    local_88 = 0;
    local_86 = 3;
    local_36 = 0;
    local_44 = 0;
    local_3c = 0;
    local_38 = 0;
    local_32 = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    uVar5 = rglTexture_error_load(local_c0);
    cVar3 = gpu_device_get_image_from_texture(DAT_180d91cf8,uVar5,local_98);
    if (cVar3 != '\0') {
      local_b0 = &local_c8;
      local_c8 = plVar4;
      uVar7 = (**(code **)(*plVar4 + 0x28))(plVar4);
      scene_view_remove_render_target(uVar7,&local_c8);
      rglTexture_load_or_construct(plVar4,0);
      lVar6 = plVar4[0x3d];
      local_44 = CONCAT44(local_44._4_4_ | *(uint *)(plVar4 + 0x65),(undefined4)local_44);
      local_d8 = plVar4;
      local_d0 = (int)lVar6;
      cVar3 = gpu_device_create_texture_from_image(DAT_180d91cf8,local_98,1);
      if (cVar3 == '\0') {
        uVar5 = resource_register_error_texture_property();
        local_d8 = plVar4;
        local_d0 = (int)lVar6;
        gpu_device_create_texture_from_image(DAT_180d91cf8,uVar5,1);
      }
      uVar5 = *(undefined8 *)((longlong)local_c0 + 0x2ec);
      *(undefined8 *)((longlong)plVar4 + 0x2e4) = *(undefined8 *)((longlong)local_c0 + 0x2e4);
      *(undefined8 *)((longlong)plVar4 + 0x2ec) = uVar5;
      uVar5 = *(undefined8 *)((longlong)local_c0 + 0x2fc);
      *(undefined8 *)((longlong)plVar4 + 0x2f4) = *(undefined8 *)((longlong)local_c0 + 0x2f4);
      *(undefined8 *)((longlong)plVar4 + 0x2fc) = uVar5;
      uVar5 = *(undefined8 *)((longlong)local_c0 + 0x30c);
      *(undefined8 *)((longlong)plVar4 + 0x304) = *(undefined8 *)((longlong)local_c0 + 0x304);
      *(undefined8 *)((longlong)plVar4 + 0x30c) = uVar5;
      uVar5 = *(undefined8 *)((longlong)local_c0 + 0x31c);
      *(undefined8 *)((longlong)plVar4 + 0x314) = *(undefined8 *)((longlong)local_c0 + 0x314);
      *(undefined8 *)((longlong)plVar4 + 0x31c) = uVar5;
      lVar6 = local_c0[0x65];
      uVar7 = *(undefined4 *)((longlong)local_c0 + 0x32c);
      lVar2 = local_c0[0x66];
      *(undefined4 *)((longlong)plVar4 + 0x324) = *(undefined4 *)((longlong)local_c0 + 0x324);
      *(int *)(plVar4 + 0x65) = (int)lVar6;
      *(undefined4 *)((longlong)plVar4 + 0x32c) = uVar7;
      *(int *)(plVar4 + 0x66) = (int)lVar2;
      *(undefined8 *)((longlong)plVar4 + 0x334) = *(undefined8 *)((longlong)local_c0 + 0x334);
      *(int *)(plVar4 + 0x65) = (int)lVar1;
    }
    if (local_88._1_1_ == '\0') {
      if (((char)local_88 == '\0') && (local_98[0] != 0)) {
        FUN_18074b280();
      }
      local_98[0] = 0;
      local_98[1] = 0;
      local_88 = local_88 & 0xff00;
    }
    if (local_c0 != (longlong *)0x0) {
      (**(code **)(*local_c0 + 0x38))();
    }
  }
  return;
}




// Function: rglTableau_view_helper_faf0
// Purpose: small thunk; only 6 bytes of body 鈥?used as a callback/visitor.
// Description: small thunk; only 6 bytes of body 鈥?used as a callback/visitor.
/* rglTableau_view_helper_faf0 @ 0x18027faf0 */

undefined8 * rglTableau_view_helper_faf0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglTableau_view::vftable;
  FUN_1803630f0();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rglTableau_view_helper_fb40
// Purpose: `memcpy` thunk.
// Description: `memcpy` thunk.
/* rglTableau_view_helper_fb40 @ 0x18027fb40 */

undefined8 *
rglTableau_view_helper_fb40(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x11,param_3,param_4,0,0xfffffffffffffffe);
  uVar5 = s_rglTableau_view___180af8790._12_4_;
  uVar4 = s_rglTableau_view___180af8790._8_4_;
  uVar3 = s_rglTableau_view___180af8790._4_4_;
  pcVar1 = (char *)param_2[1];
  *(undefined4 *)pcVar1 = s_rglTableau_view___180af8790._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar3;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  *(undefined2 *)(pcVar1 + 0x10) = s_rglTableau_view___180af8790._16_2_;
  *(undefined4 *)(param_2 + 2) = 0x11;
  lVar2 = *(longlong *)(param_1 + 0x748);
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x7b0))) {
    iVar6 = *(int *)(param_2 + 2) + *(int *)(lVar2 + 0x7b0);
    FUN_180722b50(param_2,iVar6);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),*(void **)(lVar2 + 0x7a8),
           (longlong)(*(int *)(lVar2 + 0x7b0) + 1));
    *(int *)(param_2 + 2) = iVar6;
  }
  return param_2;
}




// Function: rglTableau_view_ctor
// Purpose: full `rglTableau_view` ctor; `rglTableau_view_load_or_create` + `rglTableau_view_load_passes` + `scene_load_default_resources` + `scene_view_init_screenshot_targets` + ...
// Description: full `rglTableau_view` ctor; `rglTableau_view_load_or_create` + `rglTableau_view_load_passes` + `scene_load_default_resources` + `scene_view_init_screenshot_targets` + `scene_view_clear_all`.
/* rglTableau_view_ctor @ 0x18027fc20 */

longlong rglTableau_view_ctor(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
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
  undefined1 local_60 [56];
  
  local_68 = 0xfffffffffffffffe;
  lVar5 = 0;
  lVar6 = 0;
  rglTableau_view_load_passes();
  if ((undefined **)*param_1 != rglTableau_view::vftable) {
    (*(code *)((undefined **)*param_1)[0xd])(param_1);
  }
  if (*(int *)(DAT_180d91d98 + 4) < 1) {
    if ((int)param_1[0x122] == 3) {
      scene_view_capture_perf_marker(local_60,param_1 + 0x125);
      local_b8 = 0;
      local_b0 = 0;
      local_ac = 0xffffffff;
      local_a8 = 1;
      local_a6 = 0;
      local_a4 = 0xffffffff;
      local_a0 = 1;
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 3;
      local_70 = 0;
      iVar3 = scene_load_default_resources(param_1[0xe9],&local_b8);
      cVar1 = *(char *)((longlong)param_1 + 0x909);
      if ((cVar1 == '\0') && (iVar3 != 0)) {
        *(undefined4 *)(param_1 + 0x122) = 2;
      }
      else {
        lVar5 = param_1[0xe9];
        iVar3 = *(int *)(lVar5 + 0x2aa8);
        if (cVar1 != '\0') {
          *(undefined4 *)(lVar5 + 0x2aa8) = 7;
          lVar5 = param_1[0xe9];
        }
        *(undefined1 *)((longlong)param_1 + 0x8a1) = 1;
        *(undefined1 *)(lVar5 + 0x994e1) = 1;
        lVar5 = scene_view_init_screenshot_targets(param_1,param_2);
        if (((*(char *)((longlong)param_1 + 0x909) == '\0') &&
            (*(int *)(DAT_180d95e50 + 0x460) == 0)) &&
           (*(char *)((longlong)param_1 + 0x90d) != '\0')) {
          *(uint *)(lVar5 + 4) = *(uint *)(lVar5 + 4) | 0x80000;
        }
        *(uint *)(lVar5 + 4) = *(uint *)(lVar5 + 4) | 0x20004000;
        *(undefined4 *)(lVar5 + 0xea44) = 0xfffff448;
        if ((undefined **)*param_1 == rglTableau_view::vftable) {
          lVar6 = param_1[0x120];
        }
        else {
          lVar6 = (*(code *)((undefined **)*param_1)[0xd])(param_1);
        }
        *(uint *)(lVar6 + 0x370) = 2 - (uint)(*(char *)((longlong)param_1 + 0x909) != '\0');
        if (cVar1 != '\0' || 6 < iVar3) {
          bVar7 = *(char *)((longlong)param_1 + 0x909) != '\0';
          uVar4 = 4;
          if (bVar7) {
            uVar4 = 0;
          }
          *(undefined4 *)(param_1 + 0x122) = uVar4;
          if (!bVar7) {
            if (*(code **)(lVar5 + 0xe628) != (code *)0x0) {
              (**(code **)(lVar5 + 0xe628))(lVar5 + 0xe618,0,0);
            }
            *(undefined1 **)(lVar5 + 0xe628) = &LAB_1800fdfa0;
            *(code **)(lVar5 + 0xe630) = invoke_indirect;
            *(code **)(lVar5 + 0xe618) = rglTableau_view_load_or_create;
          }
          if (*(char *)((longlong)param_1 + 0x909) == '\0') {
            *(int *)(DAT_180d91d98 + 4) = *(int *)(DAT_180d91d98 + 4) + 1;
          }
        }
      }
      if (local_90 != 0) {
        FUN_18074b280();
      }
      FUN_18021fbe0(local_60);
    }
    else if (((((int)param_1[0x122] == 4) && (lVar5 = lVar6, param_1[0xe9] != 0)) &&
             ((char)param_1[0x121] != '\0')) && (*(char *)((longlong)param_1 + 0x909) == '\0')) {
      scene_view_clear_all(param_1,1,0,0);
      FUN_180361d10(param_1,0);
      *(undefined1 *)((longlong)param_1 + 0xfd) = 0;
      (**(code **)(*param_1 + 200))(param_1);
      lVar6 = param_1[0x120];
      if ((*(int *)(lVar6 + 0x3b4) != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))();
      }
      *(undefined4 *)(lVar6 + 0x3b4) = 0;
      plVar2 = *(longlong **)(param_1[0x120] + 0x378);
      *(undefined8 *)(param_1[0x120] + 0x378) = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    param_1[0xa7] = 0;
  }
  else {
    lVar5 = 0;
  }
  return lVar5;
}




// Function: rglTableau_view_load_passes
// Purpose: big state machine that runs the tableau-view load passes (texture set, pass list, render targets).
// Description: big state machine that runs the tableau-view load passes (texture set, pass list, render targets).
/* rglTableau_view_load_passes @ 0x18027ff50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rglTableau_view_load_passes(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined ***pppuVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_378 [32];
  undefined ***local_358;
  uint local_350;
  uint uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  uint uStack_324;
  undefined4 local_320;
  uint uStack_31c;
  longlong *local_318;
  undefined ***local_310;
  undefined8 local_308;
  undefined4 local_300;
  undefined4 local_2fc;
  undefined2 local_2f8;
  undefined1 local_2f6;
  undefined4 local_2f4;
  undefined1 local_2f0;
  undefined8 local_2e8;
  undefined **local_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined4 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined2 local_2a8;
  undefined1 local_2a6;
  undefined4 local_2a4;
  undefined1 local_2a0;
  undefined8 local_298;
  longlong local_290 [3];
  undefined4 local_278;
  undefined8 local_270;
  undefined8 local_268;
  longlong *local_260;
  ulonglong local_258;
  longlong local_248;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined8 local_208;
  undefined1 local_1f8 [56];
  undefined1 local_1c0 [56];
  undefined1 local_188 [56];
  undefined1 local_150 [56];
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  longlong *local_40;
  ulonglong local_38;
  
  local_268 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  if ((undefined **)*param_1 == rglTableau_view::vftable) {
    plVar12 = (longlong *)param_1[0x120];
  }
  else {
    plVar12 = (longlong *)(*(code *)((undefined **)*param_1)[0xd])();
  }
  iVar5 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (*(int *)((longlong)param_1 + 0x914) == iVar5) {
    return 0;
  }
  if ((int)plVar12[0x71] == 0) {
    uStack_348 = 1;
    uStack_344 = 1;
    uStack_33c = _DAT_180b281f0;
    uStack_338 = _UNK_180b281f4;
    uStack_334 = _UNK_180b281f8;
    uStack_330 = _UNK_180b281fc;
    uStack_328 = 0;
    uStack_324 = uStack_324 & 0xffffff00;
    local_320 = 0xffffffff;
    uStack_31c = uStack_31c & 0xffffff00;
    local_350 = (uint)*(ushort *)((longlong)plVar12 + 0x32c);
    uStack_34c = (uint)*(ushort *)((longlong)plVar12 + 0x32e);
    local_340 = *(undefined4 *)((longlong)plVar12 + 0x324);
    uStack_32c = 0x101;
    iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar4 = _Thrd_id();
    if (iVar4 == iVar1) {
      local_238 = CONCAT44(uStack_34c,local_350);
      uStack_230 = CONCAT44(uStack_344,uStack_348);
      local_228 = CONCAT44(uStack_33c,local_340);
      uStack_220 = CONCAT44(uStack_334,uStack_338);
      local_218 = uStack_330;
      uStack_214 = uStack_32c;
      uStack_210 = uStack_328;
      uStack_20c = uStack_324;
      local_208 = CONCAT44(uStack_31c,local_320);
      gpu_device_create_render_texture(DAT_180d91cf8,&local_238,plVar12);
    }
    else {
      local_310 = &local_118;
      local_118 = rglConstString<128>::vftable;
      local_110 = local_100;
      local_108 = 0;
      local_100[0] = 0;
      local_80 = 0x1d;
      local_78 = CONCAT44(uStack_34c,local_350);
      uStack_70 = CONCAT44(uStack_344,uStack_348);
      local_68 = CONCAT44(uStack_33c,local_340);
      uStack_60 = CONCAT44(uStack_334,uStack_338);
      local_58 = uStack_330;
      uStack_54 = uStack_32c;
      uStack_50 = uStack_328;
      uStack_4c = uStack_324;
      local_48 = CONCAT44(uStack_31c,local_320);
      local_40 = plVar12;
      if ((undefined **)*plVar12 == rglTexture::vftable) {
        LOCK();
        *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*plVar12)[5])(plVar12);
      }
      uVar6 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar7 = (longlong *)rgl_render_thread_task_ctor(uVar6,&local_118);
      local_358 = (undefined ***)plVar7;
      local_318 = plVar7;
      pppuVar3 = (undefined ***)&local_318;
      lVar11 = DAT_180d8dce8;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
        lVar11 = DAT_180d8dce8;
        local_310 = (undefined ***)&local_318;
        (**(code **)(*plVar7 + 0x28))(plVar7);
        pppuVar3 = local_310;
      }
      local_310 = pppuVar3;
      dispatch_render_queue_task(lVar11,&local_318);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))(plVar7);
      }
      local_358 = &local_118;
      local_118 = rglString_base::vftable;
    }
  }
  *(int *)((longlong)param_1 + 0x914) = iVar5;
  if ((undefined **)*param_1 != rglTableau_view::vftable) {
    (*(code *)((undefined **)*param_1)[0xd])(param_1);
  }
  if (0 < (int)DAT_180d91d98[1]) {
    return 0;
  }
  if ((undefined **)*param_1 != rglTableau_view::vftable) {
    (*(code *)((undefined **)*param_1)[0xd])(param_1);
    if ((undefined **)*param_1 != rglTableau_view::vftable) {
      (*(code *)((undefined **)*param_1)[0xd])(param_1);
    }
  }
  iVar5 = (int)param_1[0x122];
  if (((int)param_1[0x122] == 0) &&
     ((*(char *)((longlong)param_1 + 0x909) == '\0' ||
      (iVar5 = 0, *(char *)((longlong)param_1 + 0x90a) == '\0')))) {
    scene_view_capture_perf_marker(local_1f8,(longlong)param_1 + 0x91c);
    lVar11 = DAT_180d95e48;
    puVar8 = (undefined4 *)rglTexture_set_format(plVar12);
    (**(code **)(lVar11 + 0x1d8))(*puVar8);
    *(undefined4 *)(param_1 + 0x122) = 1;
    FUN_18021fbe0(local_1f8);
    iVar5 = (int)param_1[0x122];
  }
  if (iVar5 == 1) {
    scene_view_capture_perf_marker(local_1c0,param_1 + 0x124);
    lVar11 = param_1[0xe9];
    if (lVar11 != 0) {
      *(undefined1 *)(lVar11 + 0x99600) = 0;
      FUN_1801f1c30(lVar11 + 0x990f8,&local_260);
LAB_1802802d0:
      if (local_258 != *(ulonglong *)(lVar11 + 0x99100)) {
        if ((*(uint *)(local_248 + 0x2ec) >> 1 & 1) != 0) {
          FUN_18034a630(local_248,0);
        }
        lVar2 = *local_260;
        do {
          local_258 = local_258 + 1;
          lVar9 = (local_258 & 0xffffffff) * 0x10;
          lVar10 = lVar9 + 8 + lVar2;
          if ((*(ulonglong *)(lVar9 + lVar2) & 0xffffffff00000000) == 0) {
            lVar10 = 0;
          }
          if (lVar10 != 0) {
            local_248 = *(longlong *)(lVar2 + 8 + (local_258 & 0xffffffff) * 0x10);
            break;
          }
        } while (local_258 != local_260[1]);
        goto LAB_1802802d0;
      }
      if (*(char *)((longlong)param_1 + 0x90c) == '\0') {
        FUN_18033c870(param_1 + 0xb1,param_1[0xe9]);
        *(undefined1 *)((longlong)param_1 + 0x90c) = 1;
        *(undefined4 *)(param_1 + 0xbb) = 0x3dcccccd;
      }
      fVar14 = DAT_180b26854;
      if (*(char *)((longlong)param_1 + 0x909) != '\0') {
        fVar14 = *DAT_180d91d98;
        if (0 < (int)param_1[0x123]) {
          fVar13 = 0.0;
          if ((0.0 <= fVar14) && (fVar13 = fVar14, DAT_180b26954 <= fVar14)) {
            fVar13 = DAT_180b26954;
          }
          *(int *)(param_1 + 0x123) = (int)param_1[0x123] + -1;
          fVar14 = fVar13;
        }
      }
      scene_update(param_1[0xe9],fVar14,1);
    }
    *(undefined4 *)(param_1 + 0x122) = 2;
    FUN_18021fbe0(local_1c0);
    iVar5 = (int)param_1[0x122];
  }
  if (iVar5 == 2) {
    scene_view_capture_perf_marker(local_188,(longlong)param_1 + 0x924);
    if (*(char *)((longlong)param_1 + 0x909) == '\0') {
      if (param_1[0xe9] != 0) {
        local_308 = 0;
        local_300 = 0;
        local_2fc = 0xffffffff;
        local_2f8 = 1;
        local_2f6 = 0;
        local_2f4 = 0xffffffff;
        local_2f0 = 1;
        local_2e8 = 0;
        local_358 = &local_2e0;
        local_2e0 = (undefined **)0x0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        local_2c8 = 3;
        local_2c0 = 0;
        iVar5 = scene_load_default_resources(param_1[0xe9],&local_308);
        local_358 = &local_2e0;
        if (local_2e0 != (undefined **)0x0) {
          FUN_18074b280();
        }
        if (iVar5 == 0) goto LAB_180280474;
      }
    }
    else {
LAB_180280474:
      *(undefined4 *)(param_1 + 0x122) = 3;
    }
    FUN_18021fbe0(local_188);
  }
  if ((int)param_1[0x122] != 3) {
    return 0;
  }
  scene_view_capture_perf_marker(local_150,param_1 + 0x125);
  local_2b8 = 0;
  local_2b0 = 0;
  local_2ac = 0xffffffff;
  local_2a8 = 1;
  local_2a6 = 0;
  local_2a4 = 0xffffffff;
  local_2a0 = 1;
  local_298 = 0;
  local_358 = (undefined ***)local_290;
  local_290[0] = 0;
  local_290[1] = 0;
  local_290[2] = 0;
  local_278 = 3;
  local_270 = 0;
  iVar5 = scene_load_default_resources(param_1[0xe9],&local_2b8);
  if (*(char *)((longlong)param_1 + 0x909) == '\0') {
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x122) = 2;
      goto LAB_18028053c;
    }
  }
  else {
    *(undefined4 *)(param_1[0xe9] + 0x2aa8) = 7;
  }
  lVar11 = scene_view_create_unnamed(param_1);
  param_1[0xa7] = lVar11;
LAB_18028053c:
  local_358 = (undefined ***)local_290;
  if (local_290[0] != 0) {
    FUN_18074b280();
  }
  FUN_18021fbe0(local_150);
  return 0;
}




// Function: rglTableau_view_pass_state_check
// Purpose: bool-returning check: ready to start a new pass?
// Description: bool-returning check: ready to start a new pass?
/* rglTableau_view_pass_state_check @ 0x1802805d0 */

bool rglTableau_view_pass_state_check(longlong param_1)

{
  if ((((*(int *)(param_1 + 0x910) == 4) && (*(char *)(param_1 + 0x908) != '\0')) &&
      (*(char *)(param_1 + 0x909) == '\0')) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x900) + 0x378) != 0)) {
    return true;
  }
  return *(int *)(param_1 + 0x910) != 4;
}




// Function: scene_view_release_or_kill_task
// Purpose: atomic decrement; if it hits 0 calls `task_scheduler_enqueue_background`.
// Description: atomic decrement; if it hits 0 calls `task_scheduler_enqueue_background`.
/* scene_view_release_or_kill_task @ 0x180280610 */

int scene_view_release_or_kill_task(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    task_scheduler_enqueue_background();
  }
  return iVar2 + -1;
}




// Function: scene_view_capture_perf_marker
// Purpose: `QueryPerformanceCounter` + delta from `_DAT_180d9d9d0` 脳 `_DAT_180d9d9e8`.
// Description: `QueryPerformanceCounter` + delta from `_DAT_180d9d9d0` 脳 `_DAT_180d9d9e8`.
/* scene_view_capture_perf_marker @ 0x180280640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LARGE_INTEGER scene_view_capture_perf_marker(LARGE_INTEGER param_1,undefined8 param_2)

{
  LARGE_INTEGER local_res10 [3];
  
  *(undefined ***)param_1 = rglString_base::vftable;
  *(undefined8 *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined ***)param_1 = rglVarString::vftable;
  *(undefined8 *)(param_1.QuadPart + 0x18) = 0;
  *(undefined8 *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined8 *)(param_1.QuadPart + 0x20) = param_2;
  local_res10[0] = DAT_180d9d9e0;
  if ((undefined8 *)DAT_180d9d9e0.QuadPart == (undefined8 *)0x0) {
    local_res10[0] = param_1;
    QueryPerformanceCounter(local_res10);
  }
  *(double *)(param_1.QuadPart + 0x28) =
       (double)(local_res10[0].QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  *(undefined1 *)(param_1.QuadPart + 0x30) = 0;
  return (LARGE_INTEGER)param_1.s;
}




// Function: scene_view_remove_render_target
// Purpose: guarded mutex list erase + refcount drop.
// Description: guarded mutex list erase + refcount drop.
/* scene_view_remove_render_target @ 0x1802806d0 */

void scene_view_remove_render_target(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  
  lVar3 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x770;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar2 = *(longlong **)(lVar3 + 0x6c8);
  plVar5 = *(longlong **)(lVar3 + 0x6c0);
  if (plVar5 != plVar2) {
    do {
      if (*plVar5 == *param_2) break;
      plVar5 = plVar5 + 1;
    } while (plVar5 != plVar2);
    if (plVar5 != plVar2) {
      vector_erase_pointer_at();
    }
  }
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: scene_view_set_task
// Purpose: swaps `param_1[2]` (refcounted) and dispatches vtable 0x78.
// Description: swaps `param_1[2]` (refcounted) and dispatches vtable 0x78.
/* scene_view_set_task @ 0x180280780 */

void scene_view_set_task(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = (longlong *)param_1[2];
  param_1[2] = (longlong)param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001802807d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}




// Function: scene_view_pass_load_dependencies
// Purpose: the big 0x1802807e0 body: builds the path string, calls `gpu_device_get_image_from_texture`, `texture_get_extensions`, and queues `rglIma...
// Description: the big 0x1802807e0 body: builds the path string, calls `gpu_device_get_image_from_texture`, `texture_get_extensions`, and queues `rglImage_save_task` via `thread_pool_submit_task`.
/* scene_view_pass_load_dependencies @ 0x1802807e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_view_pass_load_dependencies(longlong param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong *plVar11;
  char (*pacVar12) [8];
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  longlong **pplVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_f8 [32];
  undefined1 local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  undefined1 *local_98;
  uint local_90;
  undefined8 local_88;
  longlong *local_80;
  longlong **local_78;
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined **local_58;
  char (*local_50) [8];
  uint local_48;
  undefined8 local_40;
  ulonglong local_30;
  
  local_68 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  puVar13 = (undefined1 *)0x0;
  uVar6 = 0;
  local_a8 = 0;
  local_80 = *(longlong **)(param_1 + 0xe698);
  pplVar17 = *(longlong ***)(param_1 + 0xe658);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  local_78 = pplVar17;
  if (*(int *)(pplVar17 + 0x1b) == 0) {
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
    }
    (*(code *)rglVarString::vftable[2])(&local_c8,puVar14);
    uVar15 = local_b8;
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (undefined1 *)0x0;
    local_90 = 0;
    local_a8 = 1;
    uVar18 = (ulonglong)local_b8;
    uVar7 = 0;
    if (local_c0 == (undefined1 *)0x0) {
LAB_180280995:
      uVar6 = uVar7;
      if (uVar15 != 0) {
        memcpy(puVar13,local_c0,uVar18);
      }
    }
    else if (local_b8 != 0) {
      uVar6 = local_b8 + 1;
      if ((int)(local_b8 + 1) < 0x10) {
        uVar6 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar13 = 0;
      local_98 = puVar13;
      uVar7 = FUN_18074b310(puVar13);
      local_88 = CONCAT44(local_88._4_4_,uVar7);
      goto LAB_180280995;
    }
    local_90 = uVar15;
    if (puVar13 != (undefined1 *)0x0) {
      puVar13[uVar18] = 0;
    }
    local_70 = (longlong *)CONCAT44(local_70._4_4_,local_b0._4_4_);
    local_88 = CONCAT44(local_b0._4_4_,(undefined4)local_88);
    uVar7 = uVar15 + 0x12;
    if (uVar7 != 0) {
      uVar15 = uVar15 + 0x13;
      if (puVar13 == (undefined1 *)0x0) {
        if ((int)uVar15 < 0x10) {
          uVar15 = 0x10;
        }
        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
        *puVar13 = 0;
      }
      else {
        if (uVar15 <= uVar6) goto LAB_180280a20;
        local_d8 = 0x13;
        puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar15,0x10);
      }
      local_98 = puVar13;
      uVar6 = FUN_18074b310(puVar13);
      local_88 = CONCAT44(local_88._4_4_,uVar6);
    }
LAB_180280a20:
    uVar3 = s_GeneratedTextures__180ae50a8._12_4_;
    uVar2 = s_GeneratedTextures__180ae50a8._8_4_;
    uVar5 = s_GeneratedTextures__180ae50a8._4_4_;
    pcVar1 = puVar13 + uVar18;
    *(undefined4 *)pcVar1 = s_GeneratedTextures__180ae50a8._0_4_;
    *(undefined4 *)(pcVar1 + 4) = uVar5;
    *(undefined4 *)(pcVar1 + 8) = uVar2;
    *(undefined4 *)(pcVar1 + 0xc) = uVar3;
    *(undefined2 *)(puVar13 + uVar18 + 0x10) = s_GeneratedTextures__180ae50a8._16_2_;
    puVar13[uVar18 + 0x12] = s_GeneratedTextures__180ae50a8[0x12];
    if (local_c0 != (undefined1 *)0x0) {
      local_90 = uVar7;
      FUN_18074b280();
    }
    local_b0 = CONCAT44((int)local_70,uVar6);
    local_90 = 0;
    local_a8 = 0;
    local_98 = (undefined1 *)0x0;
    local_88 = 0;
    local_a0 = rglString_base::vftable;
    pplVar17 = local_78;
    local_c0 = puVar13;
    local_b8 = uVar7;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xe5e0);
    if (*(longlong *)(param_1 + 0xe5d8) == 0) {
LAB_1802808bb:
      if (uVar6 != 0) {
        memcpy(local_c0,*(void **)(param_1 + 0xe5d8),(ulonglong)uVar6);
      }
    }
    else if (uVar6 != 0) {
      iVar16 = uVar6 + 1;
      if ((int)(uVar6 + 1) < 0x10) {
        iVar16 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
      *local_c0 = 0;
      uVar5 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
      goto LAB_1802808bb;
    }
    if (local_c0 != (undefined1 *)0x0) {
      local_c0[uVar6] = 0;
    }
    local_b0 = CONCAT44(*(undefined4 *)(param_1 + 0xe5ec),(uint)local_b0);
    local_b8 = uVar6;
  }
  uVar6 = 0x10;
  if (0 < *(int *)(param_1 + 0xe600)) {
    uVar15 = local_b8 + *(int *)(param_1 + 0xe600);
    if (uVar15 != 0) {
      uVar7 = uVar15 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = uVar6;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar7 <= (uint)local_b0) goto LAB_180280b28;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
      }
      uVar5 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
    }
LAB_180280b28:
    memcpy(local_c0 + local_b8,*(void **)(param_1 + 0xe5f8),
           (longlong)(*(int *)(param_1 + 0xe600) + 1));
    local_b8 = uVar15;
  }
  lVar8 = texture_get_extensions(&local_58,*(undefined4 *)(param_1 + 0xe610));
  if (0 < *(int *)(lVar8 + 0x10)) {
    uVar15 = local_b8 + *(int *)(lVar8 + 0x10);
    if (uVar15 != 0) {
      uVar7 = uVar15 + 1;
      if (local_c0 == (undefined1 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = uVar6;
        }
        local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_c0 = 0;
      }
      else {
        if (uVar7 <= (uint)local_b0) goto LAB_180280bc7;
        local_d8 = 0x13;
        local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10);
      }
      uVar5 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar5);
    }
LAB_180280bc7:
    memcpy(local_c0 + local_b8,*(void **)(lVar8 + 8),(longlong)(*(int *)(lVar8 + 0x10) + 1));
    local_b8 = uVar15;
  }
  local_58 = rglString_base::vftable;
  if (*(char *)((longlong)pplVar17 + 0x10a) == '\0') {
    uVar10 = rglTexture_error_load(local_80);
    rgl_texture_save_image_with_name(extraout_XMM0_Da,&local_c8,*(undefined4 *)(param_1 + 0xe610),uVar10);
  }
  else {
    puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar9 = 0;
    puVar9[1] = 0;
    *(undefined2 *)(puVar9 + 2) = 0;
    *(undefined1 *)((longlong)puVar9 + 0x12) = 3;
    *(undefined4 *)((longlong)puVar9 + 0x62) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x54) = 0;
    *(undefined4 *)((longlong)puVar9 + 0x5c) = 0;
    *(undefined2 *)(puVar9 + 0xc) = 0;
    *(undefined1 *)((longlong)puVar9 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar9 + 0x4c) = 0;
    uVar10 = rglTexture_error_load(local_80);
    gpu_device_get_image_from_texture(DAT_180d91cf8,uVar10,puVar9);
    plVar11 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xf8,8,3);
    uVar5 = *(undefined4 *)(param_1 + 0xe610);
    local_78 = (longlong **)plVar11;
    concurrent_task_base_init(plVar11);
    *plVar11 = (longlong)rglImage_save_task::vftable;
    local_80 = plVar11 + 0x19;
    *local_80 = (longlong)rglString_base::vftable;
    plVar11[0x1a] = 0;
    *(undefined4 *)(plVar11 + 0x1b) = 0;
    *local_80 = (longlong)rglVarString::vftable;
    plVar11[0x1c] = 0;
    plVar11[0x1a] = 0;
    *(undefined4 *)(plVar11 + 0x1b) = 0;
    plVar11[0x1d] = (longlong)puVar9;
    puVar13 = &DAT_180a6d643;
    if (local_c0 != (undefined1 *)0x0) {
      puVar13 = local_c0;
    }
    (**(code **)(*local_80 + 0x10))(local_80,puVar13);
    *(undefined4 *)(plVar11 + 0x1e) = uVar5;
    local_60 = plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
    uVar10 = DAT_180d8dce8;
    local_78 = &local_70;
    local_70 = plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
    thread_pool_submit_task(uVar10,&local_70);
    (**(code **)(*plVar11 + 0x38))(plVar11);
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puVar13 = (undefined1 *)0x0;
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char (*) [8])0x0;
  local_48 = 0;
  pacVar12 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar12)[0] = '\0';
  local_50 = pacVar12;
  uVar5 = FUN_18074b310(pacVar12);
  local_40 = CONCAT44(local_40._4_4_,uVar5);
  *pacVar12 = s_passes__180af88d8;
  local_48 = 7;
  cVar4 = FUN_18071fce0(&local_58);
  if (cVar4 == '\0') {
    FUN_18071fbf0(&local_58);
  }
  local_78 = (longlong **)rglTexture_error_load(*(undefined8 *)(param_1 + 0xe698));
  uVar15 = local_48;
  pacVar12 = local_50;
  local_a0 = rglVarString::vftable;
  local_80 = (longlong *)0x0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_a8 = 2;
  uVar18 = (ulonglong)local_48;
  if (local_50 == (char (*) [8])0x0) {
LAB_180280e85:
    if (uVar15 != 0) {
      memcpy(puVar13,pacVar12,uVar18);
    }
  }
  else if (local_48 != 0) {
    uVar7 = local_48 + 1;
    if ((int)(local_48 + 1) < 0x10) {
      uVar7 = uVar6;
    }
    puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
    *puVar13 = 0;
    local_98 = puVar13;
    local_80 = (longlong *)FUN_18074b310(puVar13);
    local_88 = CONCAT44(local_88._4_4_,(int)local_80);
    goto LAB_180280e85;
  }
  local_90 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_88 = CONCAT44(local_40._4_4_,(undefined4)local_88);
  iVar16 = uVar15 + 9;
  if (iVar16 != 0) {
    uVar7 = uVar15 + 10;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = uVar6;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar7 <= (uint)local_80) goto LAB_180280f0b;
      local_d8 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar7,0x10);
    }
    local_98 = puVar13;
    uVar5 = FUN_18074b310(puVar13);
    local_88 = CONCAT44(local_88._4_4_,uVar5);
  }
LAB_180280f0b:
  uVar5 = (undefined4)s_final_dds_180af88e0._0_8_;
  *(undefined8 *)(puVar13 + uVar18) = s_final_dds_180af88e0._0_8_;
  *(undefined2 *)(puVar13 + uVar18 + 8) = s_final_dds_180af88e0._8_2_;
  local_90 = iVar16;
  rgl_texture_save_image_with_name(uVar5,&local_a0,3,local_78);
  local_a8 = 0;
  local_a0 = rglVarString::vftable;
  if (local_98 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_98 = (undefined1 *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
  local_78 = (longlong **)rglTexture_error_load();
  puVar13 = (undefined1 *)0x0;
  local_c8 = rglVarString::vftable;
  local_80 = (longlong *)0x0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 4;
  if (pacVar12 == (char (*) [8])0x0) {
LAB_180280ff2:
    if (uVar15 != 0) {
      memcpy(puVar13,pacVar12,uVar18);
    }
  }
  else if (uVar15 != 0) {
    uVar7 = uVar15 + 1;
    if ((int)(uVar15 + 1) < 0x10) {
      uVar7 = uVar6;
    }
    puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
    *puVar13 = 0;
    local_c0 = puVar13;
    local_80 = (longlong *)FUN_18074b310(puVar13);
    local_b0 = CONCAT44(local_b0._4_4_,(int)local_80);
    goto LAB_180280ff2;
  }
  local_b8 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_b0 = CONCAT44(local_40._4_4_,(uint)local_b0);
  if (iVar16 != 0) {
    uVar7 = uVar15 + 10;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = uVar6;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar7 <= (uint)local_80) goto LAB_180281075;
      local_d8 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar7,0x10);
    }
    local_c0 = puVar13;
    uVar5 = FUN_18074b310(puVar13);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_180281075:
  uVar5 = (undefined4)s_depth_dds_180af8908._0_8_;
  *(undefined8 *)(puVar13 + uVar18) = s_depth_dds_180af8908._0_8_;
  *(undefined2 *)(puVar13 + uVar18 + 8) = s_depth_dds_180af8908._8_2_;
  local_b8 = iVar16;
  rgl_texture_save_image_with_name(uVar5,&local_c8,3,local_78);
  local_a8 = 0;
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_c0 = (undefined1 *)0x0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  if (*(longlong *)
       (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xe9e8) + 0x58) + -8) + 0x428) == 0)
  goto LAB_180281267;
  local_78 = (longlong **)rglTexture_error_load();
  local_a0 = rglVarString::vftable;
  uVar19 = 0;
  local_88 = 0;
  puVar13 = (undefined1 *)0x0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  local_a8 = 8;
  uVar7 = 0;
  if (pacVar12 == (char (*) [8])0x0) {
LAB_18028116c:
    uVar19 = uVar7;
    if (uVar15 != 0) {
      memcpy(puVar13,pacVar12,uVar18);
    }
  }
  else if (uVar15 != 0) {
    uVar7 = uVar15 + 1;
    if ((int)(uVar15 + 1) < 0x10) {
      uVar7 = uVar6;
    }
    puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
    *puVar13 = 0;
    local_98 = puVar13;
    uVar7 = FUN_18074b310(puVar13);
    local_88 = CONCAT44(local_88._4_4_,uVar7);
    goto LAB_18028116c;
  }
  local_90 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_88 = CONCAT44(local_40._4_4_,(undefined4)local_88);
  if (uVar15 + 10 != 0) {
    uVar7 = uVar15 + 0xb;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = uVar6;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar7 <= uVar19) goto LAB_1802811f8;
      local_d8 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar7,0x10);
    }
    local_98 = puVar13;
    uVar5 = FUN_18074b310(puVar13);
    local_88 = CONCAT44(local_88._4_4_,uVar5);
  }
LAB_1802811f8:
  uVar5 = (undefined4)s_shadow_dds_180af8918._0_8_;
  *(undefined8 *)(puVar13 + uVar18) = s_shadow_dds_180af8918._0_8_;
  *(undefined2 *)(puVar13 + uVar18 + 8) = s_shadow_dds_180af8918._8_2_;
  puVar13[uVar18 + 10] = s_shadow_dds_180af8918[10];
  local_90 = uVar15 + 10;
  rgl_texture_save_image_with_name(uVar5,&local_a0,3,local_78);
  local_a8 = 0;
  local_a0 = rglVarString::vftable;
  if (local_98 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_98 = (undefined1 *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
LAB_180281267:
  local_58 = rglVarString::vftable;
  if (pacVar12 != (char (*) [8])0x0) {
    FUN_18074b280(pacVar12);
  }
  return;
}




// Function: rglView_base_field_offset
// Purpose: returns `DAT_180da0a14`.
// Description: returns `DAT_180da0a14`.
/* rglView_base_field_offset @ 0x1802812c0 */

undefined4 rglView_base_field_offset(void)

{
  return DAT_180da0a14;
}




// Function: rglView_base_name_getter
// Purpose: sets inline string to `"rglView_base"` (hash `0xc`).
// Description: sets inline string to `"rglView_base"` (hash `0xc`).
/* rglView_base_name_getter @ 0x1802812d0 */

undefined8 * rglView_base_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 0xc;
  strcpy_s((char *)param_2[1],0x80,"rglView_base");
  return param_2;
}




// Function: rglView_field_offset
// Purpose: returns `DAT_180da0a18`.
// Description: returns `DAT_180da0a18`.
/* rglView_field_offset @ 0x180281350 */

undefined4 rglView_field_offset(void)

{
  return DAT_180da0a18;
}




// Function: rglView_name_getter
// Purpose: sets inline string to `"rglView"` (hash 7).
// Description: sets inline string to `"rglView"` (hash 7).
/* rglView_name_getter @ 0x180281360 */

undefined8 * rglView_name_getter(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglConstString<128>::vftable;
  param_2[1] = param_2 + 3;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 2) = 7;
  strcpy_s((char *)param_2[1],0x80,"rglView");
  return param_2;
}




// Function: rgl_view_output_register
// Purpose: rgl view output register.
// Description: Already named function present in this module.
/* rgl_view_output_register @ 0x1802813e0 */

longlong * rgl_view_output_register(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulonglong local_res10;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  *param_1 = (longlong)ftlObject::vftable;
  *param_1 = (longlong)rglReference_counted_object::vftable;
  puVar4 = (undefined8 *)0x0;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (longlong)rglView_base::vftable;
  param_1[2] = 0;
  *param_1 = (longlong)rglView::vftable;
  param_1[4] = (longlong)rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = (longlong)rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  plVar1 = param_1 + 0x15;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[0x18] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x19] = (longlong)rglString_base::vftable;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = (longlong)rglVarString::vftable;
  param_1[0x1c] = 0;
  param_1[0x1a] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = (longlong)&DAT_3f8000003f800000;
  param_1[0x10] = (longlong)&DAT_3f8000003f800000;
  param_1[0x11] = (longlong)&DAT_3f8000003f800000;
  param_1[0x12] = (longlong)&DAT_3f8000003f800000;
  local_res10 = (ulonglong)
                CONCAT24(*(undefined2 *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32e),
                         (uint)*(ushort *)(*(longlong *)(DAT_180d91cf8 + 0x121e0) + 0x32c));
  param_1[0x13] = local_res10;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((longlong)param_1 + 0x109) = 0;
  *(undefined1 *)((longlong)param_1 + 0xfe) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0xffffffff;
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0xec) = 3;
  *(undefined1 *)((longlong)param_1 + 0xfc) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0;
  lVar3 = DAT_180d91dd0;
  (**(code **)(*param_1 + 0x28))(param_1);
  puVar8 = *(undefined8 **)(lVar3 + 0x1880);
  if (puVar8 < *(undefined8 **)(lVar3 + 0x1888)) {
    *(undefined8 **)(lVar3 + 0x1880) = puVar8 + 1;
    *puVar8 = param_1;
    goto LAB_1802816f2;
  }
  puVar5 = *(undefined8 **)(lVar3 + 0x1878);
  lVar6 = (longlong)puVar8 - (longlong)puVar5 >> 3;
  if (lVar6 == 0) {
    lVar6 = 1;
LAB_180281633:
    puVar4 = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,*(undefined1 *)(lVar3 + 0x1890),param_4,uVar10);
    puVar8 = *(undefined8 **)(lVar3 + 0x1880);
    puVar5 = *(undefined8 **)(lVar3 + 0x1878);
    puVar9 = puVar4;
  }
  else {
    lVar6 = lVar6 * 2;
    puVar9 = puVar4;
    if (lVar6 != 0) goto LAB_180281633;
  }
  for (; puVar5 != puVar8; puVar5 = puVar5 + 1) {
    *puVar4 = *puVar5;
    *puVar5 = 0;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = param_1;
  plVar2 = *(longlong **)(lVar3 + 0x1880);
  plVar7 = *(longlong **)(lVar3 + 0x1878);
  if (plVar7 != plVar2) {
    do {
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar2);
    plVar7 = *(longlong **)(lVar3 + 0x1878);
  }
  if (plVar7 != (longlong *)0x0) {
    FUN_18074b280(plVar7);
  }
  *(undefined8 **)(lVar3 + 0x1878) = puVar9;
  *(undefined8 **)(lVar3 + 0x1880) = puVar4 + 1;
  *(undefined8 **)(lVar3 + 0x1888) = puVar9 + lVar6;
LAB_1802816f2:
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((longlong)param_1 + 0xfd) = 1;
  *(undefined4 *)(param_1 + 0x1d) = 3;
  (**(code **)(*plVar1 + 0x10))(plVar1,"View_Output");
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_180281850(param_1);
  return param_1;
}



