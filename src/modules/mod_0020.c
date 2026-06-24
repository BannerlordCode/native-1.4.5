/*
 * Module: mod_0020
 * Purpose: Option-system lambda RTTI query functions, shared pointer/hash table
 *          management, and sound registration helpers.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Covers address range 0x180179f20 .. 0x18017f6b0 (73 functions).
 *          Contains 26 lambda RTTI query stubs (MSVC _RTTICompleteObjectLocator
 *          callbacks), shared_ptr clear/reset pairs for hash tables, and
 *          sound_register_by_name registration logic.
 * Notes: Functions renamed from Ghidra auto-names (FUN_<hex>) to descriptive
 *        snake_case based on body analysis. The lambda RTTI functions are
 *        numbered sequentially (_02 through _26) as their lambda hashes provide
 *        no semantic naming basis.
 */
#include "../TaleWorlds.Native.h"

/* option_lambda_rtti_query @ 0x180179f20 */

TypeDescriptor * option_lambda_rtti_query(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_33e429c456cf7b51ffa188c3af355117>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_02
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_02 @ 0x180179f40 */

TypeDescriptor * option_lambda_rtti_query_02(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_fb7dff088ec43f2299a94ec730e2d687>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_03
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_03 @ 0x180179f60 */

TypeDescriptor * option_lambda_rtti_query_03(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_334234cdad7d204284434f8543183cd1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_04
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_04 @ 0x180179f80 */

TypeDescriptor * option_lambda_rtti_query_04(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_16924cfd1bfe584402e15b7c8c0a9730>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_05
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_05 @ 0x180179fa0 */

TypeDescriptor * option_lambda_rtti_query_05(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_955daf13a088dcfe794584663f7f1d14>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_06
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_06 @ 0x180179fc0 */

TypeDescriptor * option_lambda_rtti_query_06(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_2db32cf72ecd920ff30a35221b5e01dc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_07
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_07 @ 0x180179fe0 */

TypeDescriptor * option_lambda_rtti_query_07(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_2b73a61a91ddf893414780d774ca5c9b>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_08
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_08 @ 0x18017a000 */

TypeDescriptor * option_lambda_rtti_query_08(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_009fa46d1d0293fb76c7d46dcc388b3d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_09
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_09 @ 0x18017a020 */

TypeDescriptor * option_lambda_rtti_query_09(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_fb37bb8efaa1a7b08769514606ed2c49>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_10
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_10 @ 0x18017a040 */

TypeDescriptor * option_lambda_rtti_query_10(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_b04be33ccec39f4c0e32f77c253cb2bc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_11
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_11 @ 0x18017a060 */

TypeDescriptor * option_lambda_rtti_query_11(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_365379e779f6aa44483a1f438219eac1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_12
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_12 @ 0x18017a080 */

TypeDescriptor * option_lambda_rtti_query_12(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_3fc64b789abe95907390c68bc3dc125e>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_13
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_13 @ 0x18017a0a0 */

TypeDescriptor * option_lambda_rtti_query_13(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_3e267f33567699ed12ef57b7e1699a94>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_14
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_14 @ 0x18017a0c0 */

TypeDescriptor * option_lambda_rtti_query_14(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_a5ab855352088699123e60b27c1057ba>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_15
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_15 @ 0x18017a0e0 */

TypeDescriptor * option_lambda_rtti_query_15(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_08b04fef79955b2e4215ca00892df594>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_16
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_16 @ 0x18017a100 */

TypeDescriptor * option_lambda_rtti_query_16(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_5b880d3dce6cf4fa7c49bc3b4d94f1f4>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_17
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_17 @ 0x18017a120 */

TypeDescriptor * option_lambda_rtti_query_17(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7799acff343f78cdfb6e5e75c23500a7>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_18
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_18 @ 0x18017a140 */

TypeDescriptor * option_lambda_rtti_query_18(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_0d34f79d8a9f7062d0c5b54e8034915d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_19
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_19 @ 0x18017a160 */

TypeDescriptor * option_lambda_rtti_query_19(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_cfb2f7651795b0176b7942b3d19b9223>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_20
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_20 @ 0x18017a180 */

TypeDescriptor * option_lambda_rtti_query_20(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_27ae56f8957a7360c0a6212f806015d1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_21
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_21 @ 0x18017a1a0 */

TypeDescriptor * option_lambda_rtti_query_21(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_38a79cb8f4f6ca0cd53dda7a52b35a5f>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_22
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_22 @ 0x18017a1c0 */

TypeDescriptor * option_lambda_rtti_query_22(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_4619aa4fd2d662011609ebfd0edca1bc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_23
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_23 @ 0x18017a1e0 */

TypeDescriptor * option_lambda_rtti_query_23(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_967c0e2a0b60648f9c0782a71023c6ee>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_24
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_24 @ 0x18017a200 */

TypeDescriptor * option_lambda_rtti_query_24(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_ce8a41c5df173d929bd1f4991cd2081e>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_25
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_25 @ 0x18017a220 */

TypeDescriptor * option_lambda_rtti_query_25(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_933c6e93ea9eae3675dfdfd4a3e732c1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: option_lambda_rtti_query_26
// Purpose: RTTI query for an option-system lambda.
// Description: Returns the lambda's RTTI_Type_Descriptor when param_3==3, returns
//              param_1 when param_3==4, and NULL otherwise. Standard MSVC RTTI pattern.

/* option_lambda_rtti_query_26 @ 0x18017a240 */

TypeDescriptor * option_lambda_rtti_query_26(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_8205048395cfe1c1c20443e7728efaef>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* drain_message_queue_filtered @ 0x18017a260 */

void drain_message_queue_filtered(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *_Dst_00;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined4 **ppuVar11;
  longlong lVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 *puStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar15 = 0xfffffffffffffffe;
  local_90 = (undefined4 *)0x0;
  puStack_88 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  local_78 = 3;
  local_b0 = (undefined4 *)0x0;
  puStack_a8 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  local_98 = 3;
  local_70 = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  local_58 = 3;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  ppuVar11 = (undefined4 **)(param_1 + 0x16);
  _Dst = puVar9;
  puVar4 = puVar9;
  puVar5 = puStack_68;
  if (&local_70 != ppuVar11) {
    puVar14 = (undefined4 *)param_1[0x17];
    puVar7 = *ppuVar11;
    sVar13 = (longlong)puVar14 - (longlong)puVar7;
    lVar8 = (longlong)sVar13 >> 2;
    if (lVar8 == 0) {
      puVar5 = puVar9;
      if (puVar7 != puVar14) {
        puVar4 = memmove((void *)0x0,puVar7,sVar13);
        puVar5 = puVar4;
      }
    }
    else {
      _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 4,3,param_4,uVar15);
      if (puVar7 != puVar14) {
        memmove(_Dst,puVar7,sVar13);
      }
      local_60 = _Dst + lVar8;
      puVar4 = local_60;
      local_70 = _Dst;
      puVar5 = local_60;
    }
  }
  puStack_68 = puVar5;
  puVar5 = local_70;
  var_string_swap(ppuVar11,&local_b0);
  iVar2 = _Mtx_unlock(param_1 + 0xc);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = 0;
  uVar10 = (longlong)puVar4 - (longlong)puVar5 >> 2;
  puVar4 = puStack_88;
  puVar5 = puStack_a8;
  puVar14 = local_90;
  if (uVar10 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 8))(param_1,*_Dst);
      if (cVar1 == '\0') {
        if (puVar5 < local_a0) {
          puVar7 = puVar5 + 1;
          *puVar5 = *_Dst;
          puStack_a8 = puVar7;
          goto LAB_18017a53b;
        }
        sVar13 = (longlong)puVar5 - (longlong)local_b0;
        lVar8 = (longlong)sVar13 >> 2;
        if (lVar8 == 0) {
          lVar12 = 1;
LAB_18017a4d6:
          _Dst_00 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,(undefined1)local_98);
        }
        else {
          lVar12 = lVar8 * 2;
          if (lVar12 != 0) goto LAB_18017a4d6;
          _Dst_00 = (undefined4 *)0x0;
        }
        puVar7 = _Dst_00;
        if (local_b0 != puVar5) {
          pvVar6 = memmove(_Dst_00,local_b0,sVar13);
          puVar7 = (undefined4 *)((longlong)pvVar6 + lVar8 * 4);
        }
        *puVar7 = *_Dst;
        puVar7 = puVar7 + 1;
        if (local_b0 != (undefined4 *)0x0) {
          FUN_18074b280(local_b0);
        }
        local_a0 = _Dst_00 + lVar12;
        puVar9 = local_80;
        local_b0 = _Dst_00;
        puStack_a8 = puVar7;
      }
      else {
        puVar7 = puVar5;
        if (puVar4 < puVar9) {
          puStack_88 = puVar4 + 1;
          *puVar4 = *_Dst;
          puVar4 = puStack_88;
        }
        else {
          lVar8 = (longlong)puVar4 - (longlong)puVar14 >> 2;
          if (lVar8 == 0) {
            lVar12 = 1;
LAB_18017a428:
            puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,3);
          }
          else {
            lVar12 = lVar8 * 2;
            if (lVar12 != 0) goto LAB_18017a428;
            puVar5 = (undefined4 *)0x0;
          }
          puVar9 = puVar5;
          if (puVar14 != puVar4) {
            pvVar6 = memmove(puVar5,puVar14,(longlong)puVar4 - (longlong)puVar14);
            puVar9 = (undefined4 *)((longlong)pvVar6 + lVar8 * 4);
          }
          *puVar9 = *_Dst;
          puVar4 = puVar9 + 1;
          if (puVar14 != (undefined4 *)0x0) {
            FUN_18074b280(puVar14);
          }
          local_80 = puVar5 + lVar12;
          puVar9 = local_80;
          puVar14 = puVar5;
          local_90 = puVar5;
          puStack_88 = puVar4;
        }
      }
LAB_18017a53b:
      iVar2 = iVar2 + 1;
      _Dst = _Dst + 1;
      puVar5 = puVar7;
    } while ((ulonglong)(longlong)iVar2 < uVar10);
  }
  iVar2 = 0;
  if (local_70 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  iVar3 = _Mtx_lock(param_1 + 0x1a);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar10 = (longlong)puVar4 - (longlong)puVar14 >> 2;
  puVar9 = puVar14;
  if (uVar10 != 0) {
    do {
      (**(code **)(*param_1 + 0x160))(param_1,*puVar9);
      iVar2 = iVar2 + 1;
      puVar9 = puVar9 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar10);
  }
  iVar2 = _Mtx_unlock(param_1 + 0x1a);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  if (puVar14 != (undefined4 *)0x0) {
    FUN_18074b280(puVar14);
  }
  return;
}




/* video_create_encoder @ 0x18017a610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
video_create_encoder(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined8 *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  *param_1 = rglSound_manager::vftable;
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 3;
  param_1[8] = 1;
  param_1[7] = &DAT_180cea000;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  local_res10 = param_1 + 0xc;
  _Mtx_init_in_situ(local_res10,0x102,param_3,param_4,0xfffffffffffffffe);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined4 *)(param_1 + 0x19) = 3;
  local_res10 = param_1 + 0x1a;
  _Mtx_init_in_situ(local_res10,0x102);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x27) = 3;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 3;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined4 *)(param_1 + 0x30) = 3;
  param_1[0x3d] = 0;
  *(undefined8 *)((longlong)param_1 + 0x20c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x214) = 0;
  local_res10 = param_1 + 0x43;
  *(undefined4 *)(param_1 + 0x47) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x23c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x244) = 3;
  param_1[0x45] = 1;
  param_1[0x44] = &DAT_180cea000;
  param_1[0x46] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)((longlong)param_1 + 0x20c) = 0x2ee00002ee00;
  *(undefined4 *)((longlong)param_1 + 0x214) = 1;
  uVar5 = FUN_1807d4080(*(undefined4 *)(param_1 + 0x42),*(undefined4 *)((longlong)param_1 + 0x214),
                        0x800,&local_res10);
  param_1[0x49] = uVar5;
  if ((int)local_res10 < 0) {
    FUN_180722320("Failed to create an encoder!");
    param_1[0x49] = 0;
  }
  FUN_1807d41a0(param_1[0x49],0xfa2,*(uint *)((longlong)param_1 + 0x20c) >> 2,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfa8,0xfffffc18,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfa6,1,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfb4,0,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfaa,10,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfac,0,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfb6,0xfffffc18,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfb0,0,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfae,0,&local_res10);
  *(undefined4 *)(param_1 + 0x4a) = 0;
  FUN_1807d41a0(param_1[0x49],0xfbb,param_1 + 0x4a,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfc4,0x10,&local_res10);
  FUN_1807d41a0(param_1[0x49],0xfc8,5000,&local_res10);
  *(undefined1 *)((longlong)param_1 + 0x162) = 0;
  *(undefined1 *)(param_1 + 0x41) = 1;
  uVar5 = _UNK_180ae2678;
  param_1[0x31] = _DAT_180ae2670;
  param_1[0x32] = uVar5;
  uVar5 = _UNK_180ae2688;
  param_1[0x33] = _DAT_180ae2680;
  param_1[0x34] = uVar5;
  uVar3 = _UNK_180ae269c;
  uVar2 = _UNK_180ae2698;
  uVar1 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x35) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_1 + 0x1ac) = uVar1;
  *(undefined4 *)(param_1 + 0x36) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x1b4) = uVar3;
  uVar4 = _UNK_180ae26ac;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _UNK_180ae26a4;
  uVar1 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x37) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_1 + 0x1bc) = uVar2;
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1c4) = uVar4;
  *(undefined4 *)(param_1 + 0x39) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = uVar2;
  *(undefined4 *)(param_1 + 0x3a) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1d4) = uVar4;
  sound_manager_release_events(param_1);
  plVar6 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
  *plVar6 = (longlong)ftlObject::vftable;
  *plVar6 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar6 + 1) = 0;
  *plVar6 = (longlong)rglSound_event::vftable;
  local_res20 = plVar6;
  sound_descriptor_init(plVar6 + 2);
  *plVar6 = (longlong)rglNullSound_event::vftable;
  *(undefined4 *)(plVar6 + 10) = 0xffffffff;
  plVar6[0xb] = 0;
  local_res18 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  local_res18 = (longlong *)param_1[0x3d];
  param_1[0x3d] = plVar6;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(param_1 + 1,0,0);
  }
  param_1[3] = 0;
  param_1[4] = _guard_check_icall;
  *(undefined4 *)(param_1 + 0x3f) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1fc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x40) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0xbf800000;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[0x3e] = 0;
  return param_1;
}




/* sound_manager_deleting_dtor @ 0x18017aa70 */

void * sound_manager_deleting_dtor(void *param_1,ulonglong param_2)

{
  sound_manager_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: shared_ptr_clear
// Purpose: Clear a refcounted hash table and deallocate if refcount drops to one.
// Description: Calls hash_table_clear() then checks if refcount > 1 and the
//              table pointer is non-NULL; if so, calls the deallocator. Matches
//              the MSVC shared_ptr<> clear pattern for one type instantiation.

/* shared_ptr_clear @ 0x18017aab0 */

void shared_ptr_clear(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* shared_ptr_reset @ 0x18017aaf0 */

void shared_ptr_reset(void)

{
  hash_table_destructor_no_release();
  return;
}




// Function: shared_ptr_clear_2
// Purpose: Clear a refcounted hash table and deallocate if refcount drops to one.
// Description: Identical body to shared_ptr_clear — a second shared_ptr<>
//              instantiation for a different element type. Calls hash_table_clear()
//              then conditionally invokes the deallocator when refcount > 1.

/* shared_ptr_clear_2 @ 0x18017ab10 */

void shared_ptr_clear_2(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: shared_ptr_reset_2
// Purpose: Reset (destroy without release) a hash table shared pointer.
// Description: Calls hash_table_destructor_no_release(). Identical body to
//              shared_ptr_reset — a second instantiation for a different element type.

/* shared_ptr_reset_2 @ 0x18017ab50 */

void shared_ptr_reset_2(void)

{
  hash_table_destructor_no_release();
  return;
}




/* sound_register_by_name @ 0x18017ab70 */

void sound_register_by_name(undefined8 param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined *_Src;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined **local_70;
  undefined1 *local_68;
  uint local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined1 *local_48;
  uint local_40;
  undefined8 local_38;
  undefined1 local_30;
  
  plVar3 = DAT_180d91d00;
  uVar11 = 0;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (undefined1 *)0x0;
  local_40 = 0;
  uVar10 = *(uint *)(param_3 + 0x10);
  if (*(longlong *)(param_3 + 8) == 0) {
LAB_18017ac23:
    if (uVar10 != 0) {
      memcpy(local_48,*(void **)(param_3 + 8),(ulonglong)uVar10);
    }
  }
  else if (uVar10 != 0) {
    iVar5 = uVar10 + 1;
    if ((int)(uVar10 + 1) < 0x10) {
      iVar5 = 0x10;
    }
    local_48 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_48 = 0;
    uVar4 = FUN_18074b310(local_48);
    local_38 = CONCAT44(local_38._4_4_,uVar4);
    goto LAB_18017ac23;
  }
  if (local_48 != (undefined1 *)0x0) {
    local_48[uVar10] = 0;
  }
  local_38 = CONCAT44(*(undefined4 *)(param_3 + 0x1c),(undefined4)local_38);
  uVar14 = plVar3[0x28];
  uVar15 = plVar3[0x29];
  local_40 = uVar10;
  local_30 = param_4;
  if (uVar14 != uVar15) {
    iVar5 = *(int *)(param_3 + 0x10);
    do {
      iVar2 = *(int *)(uVar14 + 0x10);
      iVar8 = iVar5;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar7 = *(byte **)(uVar14 + 8);
          lVar12 = *(longlong *)(param_3 + 8) - (longlong)pbVar7;
          do {
            pbVar1 = pbVar7 + lVar12;
            iVar8 = (uint)*pbVar7 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18017acae:
        if (iVar8 == 0) goto LAB_18017acf6;
      }
      else if (iVar2 == 0) goto LAB_18017acae;
      uVar14 = uVar14 + 0x28;
    } while (uVar14 != uVar15);
  }
  if (uVar15 < (ulonglong)plVar3[0x2a]) {
    plVar3[0x29] = uVar15 + 0x28;
    FUN_180722e70(uVar15);
    *(undefined1 *)(uVar15 + 0x20) = local_30;
  }
  else {
    varstring_vector_grow_push(plVar3 + 0x28,&local_50);
  }
LAB_18017acf6:
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
LAB_18017ae36:
    if (*(longlong *)(param_2 + 8) != 0) {
      local_60 = 0;
      if (local_68 != (undefined1 *)0x0) {
        *local_68 = 0;
      }
      local_58 = local_58 & 0xffffffff;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x10) + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_68 = 0;
    uVar14 = (ulonglong)local_68 & 0xffffffffffc00000;
    if (uVar14 != 0) {
      lVar12 = uVar14 + 0x80 + ((longlong)local_68 - uVar14 >> 0x10) * 0x50;
      puVar13 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
      if ((*(byte *)((longlong)puVar13 + 0xe) & 2) == 0) {
        uVar11 = puVar13[7];
        if (0x3ffffff < uVar11) {
          uVar11 = *puVar13 << 0x10;
        }
      }
      else {
        uVar11 = puVar13[7];
        if (uVar11 < 0x4000000) {
          uVar15 = (ulonglong)uVar11;
        }
        else {
          uVar15 = (ulonglong)*puVar13 << 0x10;
        }
        if (0x3ffffff < uVar11) {
          uVar11 = *puVar13 << 0x10;
        }
        uVar11 = uVar11 - (int)(((longlong)local_68 -
                                (((longlong)((longlong)puVar13 + (-0x80 - uVar14)) / 0x50) * 0x10000
                                + uVar14)) % uVar15);
      }
    }
    local_58 = CONCAT44(local_58._4_4_,uVar11);
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_18017ae36;
    memcpy(local_68,*(void **)(param_2 + 8),(ulonglong)(*(int *)(param_2 + 0x10) + 1));
    local_60 = *(uint *)(param_2 + 0x10);
    local_58 = CONCAT44(*(undefined4 *)(param_2 + 0x1c),(uint)local_58);
  }
  uVar10 = local_60 + 7;
  if (uVar10 != 0) {
    uVar11 = local_60 + 8;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar11 <= (uint)local_58) goto LAB_18017aeb2;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar11,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_68);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
  }
LAB_18017aeb2:
  *(char (*) [8])(local_68 + local_60) = s_Sounds__180aea648;
  _Src = PTR_DAT_180a6f0b8;
  local_60 = uVar10;
  if (PTR_DAT_180a6f0b8 != (undefined *)0x0) {
    lVar12 = -1;
    do {
      lVar9 = lVar12;
      lVar12 = lVar9 + 1;
    } while (PTR_DAT_180a6f0b8[lVar12] != '\0');
    if (0 < (int)lVar12) {
      uVar11 = uVar10 + (int)lVar12;
      if (uVar11 != 0) {
        uVar6 = uVar11 + 1;
        if (local_68 == (undefined1 *)0x0) {
          if ((int)uVar6 < 0x10) {
            uVar6 = 0x10;
          }
          local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
          *local_68 = 0;
        }
        else {
          if (uVar6 <= (uint)local_58) goto LAB_18017af59;
          local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar6,0x10,0x13);
        }
        uVar4 = FUN_18074b310(local_68);
        local_58 = CONCAT44(local_58._4_4_,uVar4);
      }
LAB_18017af59:
      memcpy(local_68 + local_60,_Src,(longlong)((int)lVar9 + 2));
      local_60 = uVar11;
    }
  }
  if (*(int *)(param_3 + 0x10) < 1) goto LAB_18017b004;
  uVar10 = local_60 + *(int *)(param_3 + 0x10);
  if (uVar10 != 0) {
    uVar11 = uVar10 + 1;
    if (local_68 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      local_68 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *local_68 = 0;
    }
    else {
      if (uVar11 <= (uint)local_58) goto LAB_18017afe8;
      local_68 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_68,uVar11,0x10,0x13);
    }
    uVar4 = FUN_18074b310(local_68);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
  }
LAB_18017afe8:
  memcpy(local_68 + local_60,*(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1));
  local_60 = uVar10;
LAB_18017b004:
  (**(code **)(*plVar3 + 0x40))(plVar3,&local_70,param_4);
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_50 = rglVarString::vftable;
  if (local_48 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* sound_manager_release_events @ 0x18017b090 */

void sound_manager_release_events(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0xd0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  hash_table_clear(param_1 + 0x30);
  iVar1 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* sound_manager_destructor @ 0x18017b100 */

void sound_manager_destructor(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int *piVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  ulonglong uVar9;
  
  *param_1 = rglSound_manager::vftable;
  *(undefined1 *)((longlong)param_1 + 0x162) = 1;
  plVar2 = param_1 + 0x1a;
  local_res20 = plVar2;
  iVar5 = _Mtx_lock(plVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar9 = 0;
  uVar10 = uVar9;
  if (param_1[9] != 0) {
    do {
      uVar11 = uVar10 % (ulonglong)*(uint *)(param_1 + 8);
      iVar5 = (int)uVar9;
      for (piVar6 = *(int **)(param_1[7] + uVar11 * 8); piVar6 != (int *)0x0;
          piVar6 = *(int **)(piVar6 + 4)) {
        if (iVar5 == *piVar6) {
          if (piVar6 != (int *)0x0) goto LAB_18017b22f;
          break;
        }
      }
      FUN_180772c10(param_1 + 10,&local_res10,(ulonglong)*(uint *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 9),1);
      piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)((longlong)param_1 + 0x5c));
      *piVar6 = iVar5;
      piVar6[2] = 0;
      piVar6[3] = 0;
      piVar6[4] = 0;
      piVar6[5] = 0;
      if ((char)local_res10 != '\0') {
        uVar11 = uVar10 % ((ulonglong)local_res10 >> 0x20);
        hash_table_rehash(param_1 + 6);
      }
      *(undefined8 *)(piVar6 + 4) = *(undefined8 *)(param_1[7] + uVar11 * 8);
      *(int **)(param_1[7] + uVar11 * 8) = piVar6;
      param_1[9] = param_1[9] + 1;
LAB_18017b22f:
      local_res18 = *(longlong **)(piVar6 + 2);
      piVar6[2] = 0;
      piVar6[3] = 0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x38))();
      }
      uVar8 = iVar5 + 1;
      uVar9 = (ulonglong)uVar8;
      uVar10 = (longlong)(int)uVar8;
    } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)param_1[9]);
  }
  plVar1 = param_1 + 6;
  hash_table_clear(plVar1);
  plVar3 = param_1 + 0x2d;
  plVar4 = (longlong *)param_1[0x2e];
  plVar7 = (longlong *)*plVar3;
  if (plVar7 != plVar4) {
    do {
      if ((longlong *)*plVar7 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar7 + 0x38))();
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 != plVar4);
    plVar7 = (longlong *)*plVar3;
  }
  param_1[0x2e] = plVar7;
  iVar5 = _Mtx_unlock(plVar2);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if ((void *)param_1[0x49] != (void *)0x0) {
    free((void *)param_1[0x49]);
    param_1[0x49] = 0;
  }
  local_res10 = param_1 + 0x43;
  hash_table_destructor_no_release();
  if ((longlong *)param_1[0x3d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x3d] + 0x38))();
  }
  local_res10 = plVar3;
  vector_release_pointers(plVar3);
  local_res10 = param_1 + 0x28;
  FUN_18004ac30();
  local_res10 = param_1 + 0x24;
  FUN_18004ac30();
  local_res10 = plVar2;
  _Mtx_destroy_in_situ(plVar2);
  local_res10 = param_1 + 0x16;
  if (*local_res10 != 0) {
    FUN_18074b280();
  }
  local_res10 = param_1 + 0xc;
  _Mtx_destroy_in_situ();
  local_res10 = plVar1;
  hash_table_clear(plVar1);
  if ((1 < (ulonglong)param_1[8]) && (param_1[7] != 0)) {
    FUN_18074b280();
  }
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(param_1 + 1,0,0);
  }
  return;
}




/* create_event_by_name @ 0x18017b3d0 */

/* WARNING: Removing unreachable block (ram,0x00018017bb4e) */

longlong *
create_event_by_name(longlong *param_1,longlong *param_2,longlong param_3,undefined8 param_4,char param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  longlong *local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined8 local_res20;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined ***local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  
  plVar2 = DAT_180d91d00;
  local_60 = 0xfffffffffffffffe;
  local_a8 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  if ((char)DAT_180d91d00[0x41] != '\0') {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 == (longlong *)0x0) {
      return param_2;
    }
    (**(code **)(*plVar2 + 0x28))();
    return param_2;
  }
  plVar1 = DAT_180d91d00 + 0x1a;
  local_58 = plVar1;
  iVar6 = _Mtx_lock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,"dowsNoPlatform");
    *pcVar12 = '\0';
    local_c0 = pcVar12;
    uVar7 = FUN_18074b310(pcVar12);
    *(undefined8 *)pcVar12 = s_create_event_180aea638._0_8_;
    *(undefined4 *)(pcVar12 + 8) = s_create_event_180aea638._8_4_;
    *(undefined2 *)(pcVar12 + 0xc) = s_create_event_180aea638._12_2_;
    local_b8 = 0xd;
    iVar6 = *(int *)(param_3 + 0x10);
    local_b0._0_4_ = uVar7;
    if (0 < iVar6) {
      uVar10 = iVar6 + 0xd;
      if ((uVar10 != 0) && (uVar7 < iVar6 + 0xeU)) {
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,iVar6 + 0xeU,0x10,0x13);
        local_c0 = pcVar12;
        local_b0._0_4_ = FUN_18074b310(pcVar12);
        iVar6 = *(int *)(param_3 + 0x10);
      }
      uVar7 = (uint)local_b0;
      memcpy(pcVar12 + 0xd,*(void **)(param_3 + 8),(longlong)(iVar6 + 1));
      local_b8 = uVar10;
    }
    uVar10 = local_b8;
    iVar6 = local_b8 + 1;
    if (iVar6 != 0) {
      uVar8 = local_b8 + 2;
      if (pcVar12 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar12 = '\0';
      }
      else {
        if (uVar8 <= uVar7) goto LAB_18017b5d3;
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar8,0x10,0x13);
      }
      local_c0 = pcVar12;
      local_b0._0_4_ = FUN_18074b310(pcVar12);
    }
LAB_18017b5d3:
    *(undefined2 *)(pcVar12 + uVar10) = DAT_180ade7e8;
    pcVar13 = "";
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    local_b8 = iVar6;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar13);
    local_c8 = rglVarString::vftable;
    if (pcVar12 != (char *)0x0) {
      FUN_18074b280(pcVar12);
    }
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
    param_4 = local_res20;
    param_3 = local_res18;
  }
  if (*(int *)(param_3 + 0x10) == 0) {
    plVar2 = (longlong *)plVar2[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
    local_a8 = 1;
    goto LAB_18017bb7b;
  }
  local_70 = &local_98;
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  local_78 = 0;
  local_a0[0] = 0;
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_3 + 8);
  }
  (*(code *)rglVarString::vftable[2])(&local_98,puVar14);
  iVar6 = (int)plVar2[5];
  *(int *)(plVar2 + 5) = iVar6 + 1;
  (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_a0,iVar6,param_4);
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
    *local_c0 = '\0';
    uVar9 = FUN_18074b310(local_c0);
    uVar4 = s_created_event_index_180aea660._12_4_;
    uVar3 = s_created_event_index_180aea660._8_4_;
    uVar11 = s_created_event_index_180aea660._4_4_;
    local_b0 = CONCAT44(local_b0._4_4_,uVar9);
    *(undefined4 *)local_c0 = s_created_event_index_180aea660._0_4_;
    *(undefined4 *)(local_c0 + 4) = uVar11;
    *(undefined4 *)(local_c0 + 8) = uVar3;
    *(undefined4 *)(local_c0 + 0xc) = uVar4;
    *(undefined4 *)(local_c0 + 0x10) = s_created_event_index_180aea660._16_4_;
    local_c0[0x14] = s_created_event_index_180aea660[0x14];
    local_b8 = 0x14;
    FUN_1807237b0(&local_c8,iVar6);
    uVar7 = local_b8 + 0xe;
    if (uVar7 != 0) {
      uVar10 = local_b8 + 0xf;
      if (local_c0 == (char *)0x0) {
        if ((int)uVar10 < 0x10) {
          uVar10 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
        *local_c0 = '\0';
      }
      else {
        if (uVar10 <= (uint)local_b0) goto LAB_18017b7f2;
        local_c0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar10,0x10,0x13);
      }
      uVar11 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar11);
    }
LAB_18017b7f2:
    pcVar12 = local_c0 + local_b8;
    *(undefined8 *)pcVar12 = s_event_handle_180aea650._0_8_;
    *(undefined4 *)(pcVar12 + 8) = s_event_handle_180aea650._8_4_;
    *(undefined2 *)(pcVar12 + 0xc) = s_event_handle_180aea650._12_2_;
    pcVar12[0xe] = s_event_handle_180aea650[0xe];
    local_b8 = uVar7;
    FUN_1807237b0(&local_c8,(int)local_res8[10]);
    iVar6 = local_b8 + 1;
    if (iVar6 != 0) {
      uVar7 = local_b8 + 2;
      if (local_c0 == (char *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_c0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_c0 = '\0';
      }
      else {
        if (uVar7 <= (uint)local_b0) goto LAB_18017b8a2;
        local_c0 = (char *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10,0x13);
      }
      uVar11 = FUN_18074b310(local_c0);
      local_b0 = CONCAT44(local_b0._4_4_,uVar11);
    }
LAB_18017b8a2:
    *(undefined2 *)(local_c0 + local_b8) = DAT_180ade7e8;
    pcVar12 = "";
    if (local_c0 != (char *)0x0) {
      pcVar12 = local_c0;
    }
    local_b8 = iVar6;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar12);
    local_c8 = rglVarString::vftable;
    if (local_c0 != (char *)0x0) {
      FUN_18074b280();
    }
    local_c0 = (char *)0x0;
    local_b0 = local_b0 & 0xffffffff00000000;
    local_c8 = rglString_base::vftable;
  }
  local_70 = (undefined ***)CONCAT44(local_70._4_4_,(int)local_res8[10]);
  local_68 = local_res8;
  (**(code **)(*local_res8 + 0x28))();
  hash_table_insert(plVar2 + 6,&local_c8,&local_70);
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x38))();
  }
  if ((param_5 != '\0') &&
     ((local_res8 == (longlong *)0x0 || (cVar5 = (**(code **)(*local_res8 + 0xe0))(), cVar5 == '\0')
      ))) {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (char *)0x0;
    local_b8 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
    *pcVar12 = '\0';
    local_c0 = pcVar12;
    uVar7 = FUN_18074b310(pcVar12);
    uVar4 = s_Sound_event_with_name___180aea698._12_4_;
    uVar3 = s_Sound_event_with_name___180aea698._8_4_;
    uVar11 = s_Sound_event_with_name___180aea698._4_4_;
    *(undefined4 *)pcVar12 = s_Sound_event_with_name___180aea698._0_4_;
    *(undefined4 *)(pcVar12 + 4) = uVar11;
    *(undefined4 *)(pcVar12 + 8) = uVar3;
    *(undefined4 *)(pcVar12 + 0xc) = uVar4;
    *(undefined8 *)(pcVar12 + 0x10) = s_Sound_event_with_name___180aea698._16_8_;
    local_b8 = 0x17;
    iVar6 = *(int *)(param_3 + 0x10);
    local_b0._0_4_ = uVar7;
    if (0 < iVar6) {
      uVar10 = iVar6 + 0x17;
      if ((uVar10 != 0) && (uVar7 < iVar6 + 0x18U)) {
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,iVar6 + 0x18U,0x10,0x13);
        local_c0 = pcVar12;
        local_b0._0_4_ = FUN_18074b310(pcVar12);
        iVar6 = *(int *)(param_3 + 0x10);
      }
      uVar7 = (uint)local_b0;
      memcpy(pcVar12 + 0x17,*(void **)(param_3 + 8),(longlong)(iVar6 + 1));
      local_b8 = uVar10;
    }
    uVar10 = local_b8;
    iVar6 = local_b8 + 0x19;
    if (iVar6 != 0) {
      uVar8 = local_b8 + 0x1a;
      if (pcVar12 == (char *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *pcVar12 = '\0';
      }
      else {
        if (uVar8 <= uVar7) goto LAB_18017babc;
        pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar8,0x10,0x13);
      }
      local_c0 = pcVar12;
      local_b0._0_4_ = FUN_18074b310(pcVar12);
    }
LAB_18017babc:
    uVar4 = s___could_not_be_generated__180aea678._12_4_;
    uVar3 = s___could_not_be_generated__180aea678._8_4_;
    uVar11 = s___could_not_be_generated__180aea678._4_4_;
    uVar15 = (ulonglong)uVar10;
    pcVar13 = pcVar12 + uVar15;
    *(undefined4 *)pcVar13 = s___could_not_be_generated__180aea678._0_4_;
    *(undefined4 *)(pcVar13 + 4) = uVar11;
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *(undefined4 *)(pcVar13 + 0xc) = uVar4;
    *(undefined8 *)(pcVar12 + uVar15 + 0x10) = s___could_not_be_generated__180aea678._16_8_;
    *(undefined2 *)(pcVar12 + uVar15 + 0x18) = s___could_not_be_generated__180aea678._24_2_;
    pcVar13 = "";
    if (pcVar12 != (char *)0x0) {
      pcVar13 = pcVar12;
    }
    local_b8 = iVar6;
    FUN_180722320(pcVar13);
    local_c8 = rglVarString::vftable;
    if (pcVar12 != (char *)0x0) {
      FUN_18074b280(pcVar12);
    }
    local_c0 = (char *)0x0;
    local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
    local_c8 = rglString_base::vftable;
  }
  *param_2 = (longlong)local_res8;
  local_a8 = 1;
  local_res8 = (longlong *)0x0;
  local_70 = &local_98;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
LAB_18017bb7b:
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}




/* create_event_by_id @ 0x18017bbb0 */

/* WARNING: Removing unreachable block (ram,0x00018017bc8d) */
/* WARNING: Removing unreachable block (ram,0x00018017bec8) */

longlong *
create_event_by_id(longlong *param_1,longlong *param_2,int param_3,undefined8 param_4,char param_5)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  longlong *local_res8;
  longlong *local_res10;
  undefined **local_b0;
  char *local_a8;
  uint local_a0;
  ulonglong local_98;
  undefined ***local_90;
  undefined4 local_88 [2];
  undefined **local_80;
  longlong local_78;
  undefined4 local_70;
  ulonglong local_68;
  int local_60;
  undefined4 local_58 [2];
  longlong *local_50;
  undefined8 local_48;
  longlong *local_40;
  
  plVar2 = DAT_180d91d00;
  local_48 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((char)DAT_180d91d00[0x41] != '\0') {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 == (longlong *)0x0) {
      return param_2;
    }
    (**(code **)(*plVar2 + 0x28))();
    return param_2;
  }
  plVar1 = DAT_180d91d00 + 0x1a;
  local_40 = plVar1;
  iVar7 = _Mtx_lock(plVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  iVar7 = *(int *)(plVar2[0x3e] + 0x50);
  if (iVar7 <= param_3) {
    create_random_ambient_bed_event(plVar2,&local_90,
                  (longlong)(param_3 - iVar7) * 0x60 + *(longlong *)(plVar2[0x3e] + 0x30));
    *param_2 = (longlong)local_90;
    local_90 = (undefined ***)0x0;
    goto LAB_18017bef5;
  }
  local_90 = &local_80;
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = 0;
  local_70 = 0;
  local_88[0] = 1;
  lVar3 = plVar2[5];
  *(int *)(plVar2 + 5) = (int)lVar3 + 1;
  local_60 = param_3;
  (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_88,(int)lVar3,param_4);
  local_58[0] = (undefined4)local_res8[10];
  local_50 = local_res8;
  (**(code **)(*local_res8 + 0x28))();
  hash_table_insert(plVar2 + 6,&local_b0,local_58);
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x38))();
  }
  if ((param_5 != '\0') &&
     ((local_res8 == (longlong *)0x0 || (cVar6 = (**(code **)(*local_res8 + 0xe0))(), cVar6 == '\0')
      ))) {
    local_b0 = rglVarString::vftable;
    local_98 = 0;
    local_a8 = (char *)0x0;
    local_a0 = 0;
    local_a8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *local_a8 = '\0';
    uVar8 = FUN_18074b310(local_a8);
    uVar5 = s_Sound_event_with_id___180aea6c0._12_4_;
    uVar4 = s_Sound_event_with_id___180aea6c0._8_4_;
    uVar10 = s_Sound_event_with_id___180aea6c0._4_4_;
    local_98 = CONCAT44(local_98._4_4_,uVar8);
    *(undefined4 *)local_a8 = s_Sound_event_with_id___180aea6c0._0_4_;
    *(undefined4 *)(local_a8 + 4) = uVar10;
    *(undefined4 *)(local_a8 + 8) = uVar4;
    *(undefined4 *)(local_a8 + 0xc) = uVar5;
    *(undefined4 *)(local_a8 + 0x10) = s_Sound_event_with_id___180aea6c0._16_4_;
    *(undefined2 *)(local_a8 + 0x14) = s_Sound_event_with_id___180aea6c0._20_2_;
    local_a0 = 0x15;
    FUN_1807237b0(&local_b0,param_3);
    iVar7 = local_a0 + 0x19;
    if (iVar7 != 0) {
      uVar9 = local_a0 + 0x1a;
      if (local_a8 == (char *)0x0) {
        if ((int)uVar9 < 0x10) {
          uVar9 = 0x10;
        }
        local_a8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
        *local_a8 = '\0';
      }
      else {
        if (uVar9 <= (uint)local_98) goto LAB_18017be42;
        local_a8 = (char *)crash_handle_exception(DAT_180d9d9a8,local_a8,uVar9,0x10,0x13);
      }
      uVar10 = FUN_18074b310(local_a8);
      local_98 = CONCAT44(local_98._4_4_,uVar10);
    }
LAB_18017be42:
    uVar5 = s___could_not_be_generated__180aea678._12_4_;
    uVar4 = s___could_not_be_generated__180aea678._8_4_;
    uVar10 = s___could_not_be_generated__180aea678._4_4_;
    pcVar11 = local_a8 + local_a0;
    *(undefined4 *)pcVar11 = s___could_not_be_generated__180aea678._0_4_;
    *(undefined4 *)(pcVar11 + 4) = uVar10;
    *(undefined4 *)(pcVar11 + 8) = uVar4;
    *(undefined4 *)(pcVar11 + 0xc) = uVar5;
    *(undefined8 *)(pcVar11 + 0x10) = s___could_not_be_generated__180aea678._16_8_;
    *(undefined2 *)(pcVar11 + 0x18) = s___could_not_be_generated__180aea678._24_2_;
    pcVar11 = "";
    if (local_a8 != (char *)0x0) {
      pcVar11 = local_a8;
    }
    local_a0 = iVar7;
    FUN_180722320(pcVar11);
    local_b0 = rglVarString::vftable;
    if (local_a8 != (char *)0x0) {
      FUN_18074b280();
    }
    local_a8 = (char *)0x0;
    local_98 = local_98 & 0xffffffff00000000;
    local_b0 = rglString_base::vftable;
  }
  *param_2 = (longlong)local_res8;
  local_res8 = (longlong *)0x0;
  local_90 = &local_80;
  local_80 = rglVarString::vftable;
  if (local_78 != 0) {
    FUN_18074b280();
  }
  local_78 = 0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
LAB_18017bef5:
  iVar7 = _Mtx_unlock(plVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return param_2;
}




/* create_positional_event @ 0x18017bf30 */

/* WARNING: Removing unreachable block (ram,0x00018017c0be) */

longlong *
create_positional_event(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             longlong param_5,undefined8 param_6,undefined1 param_7,undefined1 param_8)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_b0 [2];
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined ***local_80;
  undefined4 local_78 [2];
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  
  plVar2 = DAT_180d91d00;
  local_68 = 0xfffffffffffffffe;
  local_res8 = param_1;
  local_res10 = param_2;
  if ((char)DAT_180d91d00[0x41] == '\0') {
    plVar1 = DAT_180d91d00 + 0x1a;
    local_60 = plVar1;
    iVar4 = _Mtx_lock(plVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    lVar3 = plVar2[5];
    *(int *)(plVar2 + 5) = (int)lVar3 + 1;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_b0[0] = 0;
    (*(code *)rglVarString::vftable[2])(&local_a8,param_3);
    (**(code **)(*plVar2 + 0x278))(plVar2,&local_res8,local_b0,(int)lVar3,param_6);
    *(undefined4 *)(local_res8 + 2) = 2;
    local_res8[7] = param_4;
    local_res8[8] = param_5;
    *(undefined1 *)(local_res8 + 9) = param_8;
    *(undefined1 *)((longlong)local_res8 + 0x49) = param_7;
    local_78[0] = (undefined4)local_res8[10];
    local_70 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    hash_table_insert(plVar2 + 6,local_58,local_78);
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
    *param_2 = (longlong)local_res8;
    local_res8 = (longlong *)0x0;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
    iVar4 = _Mtx_unlock(plVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  else {
    plVar2 = (longlong *)DAT_180d91d00[0x3d];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
  }
  return param_2;
}




/* create_event_with_soundname @ 0x18017c130 */

/* WARNING: Removing unreachable block (ram,0x00018017c2c6) */

longlong *
create_event_with_soundname(longlong *param_1,longlong *param_2,undefined8 param_3,longlong param_4,
             undefined8 param_5,undefined1 param_6,undefined1 param_7)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined1 *puVar4;
  longlong *local_res8;
  longlong *local_res10;
  undefined4 local_b0 [2];
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined ***local_80;
  undefined4 local_78 [2];
  longlong *local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [32];
  
  local_68 = 0xfffffffffffffffe;
  local_res10 = param_2;
  if ((char)param_1[0x41] == '\0') {
    plVar1 = param_1 + 0x1a;
    local_60 = plVar1;
    iVar3 = _Mtx_lock(plVar1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    local_b0[0] = 0;
    (*(code *)rglVarString::vftable[2])(&local_a8,param_3);
    lVar2 = param_1[5];
    *(int *)(param_1 + 5) = (int)lVar2 + 1;
    (**(code **)(*param_1 + 0x278))(param_1,&local_res8,local_b0,(int)lVar2,param_5);
    *(undefined4 *)(local_res8 + 2) = 1;
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_4 + 8);
    }
    (**(code **)(local_res8[3] + 0x10))(local_res8 + 3,puVar4);
    *(undefined1 *)(local_res8 + 9) = param_7;
    *(undefined1 *)((longlong)local_res8 + 0x49) = param_6;
    local_78[0] = (undefined4)local_res8[10];
    local_70 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    hash_table_insert(param_1 + 6,local_58,local_78);
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
    *param_2 = (longlong)local_res8;
    local_res8 = (longlong *)0x0;
    local_80 = &local_a8;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
    iVar3 = _Mtx_unlock(plVar1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  else {
    plVar1 = (longlong *)param_1[0x3d];
    *param_2 = (longlong)plVar1;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))();
    }
  }
  return param_2;
}




/* create_random_ambient_bed_event @ 0x18017c330 */

longlong * create_random_ambient_bed_event(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  longlong *local_res20;
  
  fVar4 = *(float *)(param_3 + 0x40);
  uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar2 = uVar2 >> 0x11 ^ uVar2;
  DAT_180d00908 = uVar2 << 5 ^ uVar2;
  fVar5 = (float)(DAT_180d00908 - 1) * DAT_180b2679c * fVar4;
  *param_2 = 0;
  lVar3 = *(longlong *)(param_3 + 0x20);
  do {
    if (lVar3 == *(longlong *)(param_3 + 0x28)) {
LAB_18017c444:
      uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar2 = uVar2 >> 0x11 ^ uVar2;
      DAT_180d00908 = uVar2 << 5 ^ uVar2;
      (**(code **)(*(longlong *)*param_2 + 0x108))
                ((longlong *)*param_2,
                 (float)(DAT_180d00908 - 1) * DAT_180b2679c *
                 (*(float *)(param_3 + 0x48) - *(float *)(param_3 + 0x44)) +
                 *(float *)(param_3 + 0x44));
      uVar2 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar2 = uVar2 >> 0x11 ^ uVar2;
      DAT_180d00908 = uVar2 << 5 ^ uVar2;
      (**(code **)(*(longlong *)*param_2 + 0x100))
                ((longlong *)*param_2,
                 (float)(DAT_180d00908 - 1) * DAT_180b2679c *
                 (*(float *)(param_3 + 0x50) - *(float *)(param_3 + 0x4c)) +
                 *(float *)(param_3 + 0x4c));
      return param_2;
    }
    fVar4 = fVar4 - *(float *)(lVar3 + 0x20);
    if (fVar4 <= fVar5) {
      plVar1 = (longlong *)
               create_event_with_soundname(param_1,&local_res20,
                             (&PTR_s_event__mod_mission_ambient_bed_180a6f0e0)
                             [*(char *)(param_3 + 0x59)],lVar3,0,*(undefined1 *)(param_3 + 0x58),0);
      lVar3 = *plVar1;
      *plVar1 = 0;
      plVar1 = (longlong *)*param_2;
      *param_2 = lVar3;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      goto LAB_18017c444;
    }
    lVar3 = lVar3 + 0x28;
  } while( true );
}




/* release_event_handle_by_id @ 0x18017c500 */

void release_event_handle_by_id(undefined8 param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined **local_60;
  char *local_58;
  uint local_50;
  ulonglong local_48;
  
  lVar1 = DAT_180d91d00;
  if (*(char *)(DAT_180d91d00 + 0x208) != '\0') {
    return;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) == 0) goto LAB_18017c6b1;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *local_58 = '\0';
  uVar3 = FUN_18074b310(local_58);
  local_48 = CONCAT44(local_48._4_4_,uVar3);
  *(undefined8 *)local_58 = s_release_event_180aea6b0._0_8_;
  *(undefined4 *)(local_58 + 8) = s_release_event_180aea6b0._8_4_;
  *(undefined2 *)(local_58 + 0xc) = s_release_event_180aea6b0._12_2_;
  local_58[0xe] = s_release_event_180aea6b0[0xe];
  local_50 = 0xe;
  FUN_1807237b0(&local_60,param_2);
  iVar9 = local_50 + 1;
  if (iVar9 != 0) {
    uVar4 = local_50 + 2;
    if (local_58 == (char *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_58 = '\0';
    }
    else {
      if (uVar4 <= (uint)local_48) goto LAB_18017c64c;
      local_58 = (char *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar4,0x10,0x13);
    }
    uVar3 = FUN_18074b310(local_58);
    local_48 = CONCAT44(local_48._4_4_,uVar3);
  }
LAB_18017c64c:
  *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
  pcVar7 = "";
  if (local_58 != (char *)0x0) {
    pcVar7 = local_58;
  }
  local_50 = iVar9;
  log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar7);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
LAB_18017c6b1:
  cVar2 = stop_event_by_id(lVar1);
  if (cVar2 != '\0') {
    iVar9 = _Mtx_lock(lVar1 + 0xd0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    piVar8 = (int *)(*(longlong *)(lVar1 + 0x38) +
                    ((ulonglong)(longlong)param_2 % (ulonglong)*(uint *)(lVar1 + 0x40)) * 8);
    piVar5 = *(int **)piVar8;
    if (piVar5 != (int *)0x0) {
      do {
        if (param_2 == *piVar5) break;
        piVar8 = piVar5 + 4;
        piVar5 = *(int **)piVar8;
      } while (piVar5 != (int *)0x0);
      piVar10 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        do {
          piVar6 = piVar5;
          if (param_2 != *piVar6) break;
          *(undefined8 *)piVar8 = *(undefined8 *)(piVar6 + 4);
          *(int **)(piVar6 + 4) = piVar10;
          *(longlong *)(lVar1 + 0x48) = *(longlong *)(lVar1 + 0x48) + -1;
          piVar5 = *(int **)piVar8;
          piVar10 = piVar6;
        } while (*(int **)piVar8 != (int *)0x0);
        while (piVar10 != (int *)0x0) {
          piVar8 = *(int **)(piVar10 + 4);
          if (*(longlong **)(piVar10 + 2) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(piVar10 + 2) + 0x38))();
          }
          FUN_18074b280(piVar10);
          piVar10 = piVar8;
        }
      }
    }
    iVar9 = _Mtx_unlock(lVar1 + 0xd0);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
  }
  return;
}




/* season_get_label @ 0x18017c7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void season_get_label(longlong *param_1,int param_2)

{
  code *pcVar1;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  char local_28 [16];
  ulonglong local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if (param_2 == 0) {
    pcVar1 = *(code **)(*param_1 + 0x18);
    local_40 = rglConstString<16>::vftable;
    local_38 = local_28;
    local_28[0] = '\0';
    local_30 = 6;
    strcpy_s(local_28,0x10,"Season");
    (*pcVar1)(param_1,&local_40,0);
  }
  else if (param_2 == 1) {
    pcVar1 = *(code **)(*param_1 + 0x18);
    local_40 = rglConstString<16>::vftable;
    local_38 = local_28;
    local_28[0] = '\0';
    local_30 = 6;
    strcpy_s(local_28,0x10,"Season");
    (*pcVar1)(param_1,&local_40,DAT_180b26e1c);
  }
  else if (param_2 == 2) {
    pcVar1 = *(code **)(*param_1 + 0x18);
    local_40 = rglConstString<16>::vftable;
    local_38 = local_28;
    local_28[0] = '\0';
    local_30 = 6;
    strcpy_s(local_28,0x10,"Season");
    (*pcVar1)(param_1,&local_40,DAT_180b2704c);
  }
  else if (param_2 == 3) {
    pcVar1 = *(code **)(*param_1 + 0x18);
    local_40 = rglConstString<16>::vftable;
    local_38 = local_28;
    local_28[0] = '\0';
    local_30 = 6;
    strcpy_s(local_28,0x10,"Season");
    (*pcVar1)(param_1,&local_40,DAT_180b270fc);
  }
  return;
}




/* get_event_by_id @ 0x18017c9d0 */

longlong * get_event_by_id(longlong param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  iVar3 = _Mtx_lock(param_1 + 0xd0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  piVar4 = *(int **)(lVar1 + ((ulonglong)(longlong)param_3 % (ulonglong)*(uint *)(param_1 + 0x40)) *
                             8);
  do {
    if (piVar4 == (int *)0x0) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      piVar4 = *(int **)(lVar1 + lVar5 * 8);
LAB_18017ca4c:
      if (piVar4 == *(int **)(lVar1 + lVar5 * 8)) {
        *param_2 = 0;
      }
      else {
        plVar2 = *(longlong **)(piVar4 + 2);
        *param_2 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))();
        }
      }
      iVar3 = _Mtx_unlock(param_1 + 0xd0);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      return param_2;
    }
    if (param_3 == *piVar4) {
      lVar5 = *(longlong *)(param_1 + 0x40);
      goto LAB_18017ca4c;
    }
    piVar4 = *(int **)(piVar4 + 4);
  } while( true );
}




/* stop_event_by_id @ 0x18017cab0 */

undefined8 stop_event_by_id(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  char *pcVar10;
  int *piVar11;
  undefined8 uVar12;
  undefined **local_60;
  char *local_58;
  uint local_50;
  ulonglong local_48;
  
  iVar5 = _Mtx_lock(param_1 + 0xd0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  lVar1 = *(longlong *)(param_1 + 0x38);
  for (piVar11 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                                   (ulonglong)*(uint *)(param_1 + 0x40)) * 8); piVar11 != (int *)0x0
      ; piVar11 = *(int **)(piVar11 + 4)) {
    if (param_2 == *piVar11) {
      lVar9 = *(longlong *)(param_1 + 0x40);
      goto LAB_18017cb2a;
    }
  }
  lVar9 = *(longlong *)(param_1 + 0x40);
  piVar11 = *(int **)(lVar1 + lVar9 * 8);
LAB_18017cb2a:
  if (piVar11 != *(int **)(lVar1 + lVar9 * 8)) {
    plVar2 = *(longlong **)(piVar11 + 2);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    (**(code **)(*plVar2 + 0x180))(plVar2);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))(plVar2);
    }
    uVar12 = 1;
    goto LAB_18017ccf6;
  }
  if (*(int *)(DAT_180d95e50 + 0x9a0) != 0) {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char *)0x0;
    local_50 = 0;
    local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
    *local_58 = '\0';
    uVar6 = FUN_18074b310(local_58);
    uVar4 = s_free_event_could_not_find_180aea6d8._12_4_;
    uVar3 = s_free_event_could_not_find_180aea6d8._8_4_;
    uVar8 = s_free_event_could_not_find_180aea6d8._4_4_;
    local_48 = CONCAT44(local_48._4_4_,uVar6);
    *(undefined4 *)local_58 = s_free_event_could_not_find_180aea6d8._0_4_;
    *(undefined4 *)(local_58 + 4) = uVar8;
    *(undefined4 *)(local_58 + 8) = uVar3;
    *(undefined4 *)(local_58 + 0xc) = uVar4;
    *(undefined8 *)(local_58 + 0x10) = s_free_event_could_not_find_180aea6d8._16_8_;
    *(undefined2 *)(local_58 + 0x18) = s_free_event_could_not_find_180aea6d8._24_2_;
    local_58[0x1a] = s_free_event_could_not_find_180aea6d8[0x1a];
    local_50 = 0x1a;
    FUN_1807237b0(&local_60,param_2);
    iVar5 = local_50 + 1;
    if (iVar5 != 0) {
      uVar7 = local_50 + 2;
      if (local_58 == (char *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        local_58 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *local_58 = '\0';
      }
      else {
        if (uVar7 <= (uint)local_48) goto LAB_18017cc4c;
        local_58 = (char *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar7,0x10,0x13);
      }
      uVar8 = FUN_18074b310(local_58);
      local_48 = CONCAT44(local_48._4_4_,uVar8);
    }
LAB_18017cc4c:
    *(undefined2 *)(local_58 + local_50) = DAT_180ade7e8;
    pcVar10 = "";
    if (local_58 != (char *)0x0) {
      pcVar10 = local_58;
    }
    local_50 = iVar5;
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,pcVar10);
    local_60 = rglVarString::vftable;
    if (local_58 != (char *)0x0) {
      FUN_18074b280();
    }
    local_58 = (char *)0x0;
    local_48 = local_48 & 0xffffffff00000000;
    local_60 = rglString_base::vftable;
  }
  uVar12 = 0;
LAB_18017ccf6:
  iVar5 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar12;
}




/* scene_events_apply_if_active @ 0x18017cd20 */

void scene_events_apply_if_active(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  longlong lVar7;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar5 = _Mtx_lock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  plVar2 = *(longlong **)(lVar3 + 0x38);
  lVar7 = *plVar2;
  plVar6 = plVar2;
  if (lVar7 == 0) {
    plVar6 = plVar2 + 1;
    lVar7 = *plVar6;
    while (lVar7 == 0) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
  }
  lVar3 = plVar2[*(longlong *)(lVar3 + 0x40)];
  while (lVar7 != lVar3) {
    cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0xe0))();
    if (cVar4 != '\0') {
      cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x98))();
      if (((((*(longlong **)(lVar7 + 8))[0xb] == param_2) && (cVar4 == '\0')) &&
          (cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x88))(), cVar4 != '\0')) &&
         (cVar4 = (**(code **)(**(longlong **)(lVar7 + 8) + 0x140))(), cVar4 != '\0')) {
        (**(code **)(**(longlong **)(lVar7 + 8) + 0x78))();
      }
    }
    lVar7 = *(longlong *)(lVar7 + 0x10);
    while (lVar7 == 0) {
      plVar6 = plVar6 + 1;
      lVar7 = *plVar6;
    }
  }
  iVar5 = _Mtx_unlock(lVar1);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




/* scene_events_update_parameter @ 0x18017ce40 */

void scene_events_update_parameter(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar6 = _Mtx_lock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  plVar2 = *(longlong **)(lVar3 + 0x38);
  lVar8 = *plVar2;
  plVar7 = plVar2;
  if (lVar8 == 0) {
    plVar7 = plVar2 + 1;
    lVar8 = *plVar7;
    while (lVar8 == 0) {
      plVar7 = plVar7 + 1;
      lVar8 = *plVar7;
    }
  }
  lVar3 = plVar2[*(longlong *)(lVar3 + 0x40)];
  while (lVar8 != lVar3) {
    lVar4 = (*(longlong **)(lVar8 + 8))[0xb];
    cVar5 = (**(code **)(**(longlong **)(lVar8 + 8) + 0xe0))();
    if (((cVar5 != '\0') && (lVar4 == param_2)) &&
       (cVar5 = (**(code **)(**(longlong **)(lVar8 + 8) + 0x140))(), cVar5 != '\0')) {
      (**(code **)(**(longlong **)(lVar8 + 8) + 0x80))();
      (**(code **)(**(longlong **)(lVar8 + 8) + 0x100))
                (*(longlong **)(lVar8 + 8),*(undefined4 *)(DAT_180d91da8 + 0x1570));
    }
    lVar8 = *(longlong *)(lVar8 + 0x10);
    while (lVar8 == 0) {
      plVar7 = plVar7 + 1;
      lVar8 = *plVar7;
    }
  }
  iVar6 = _Mtx_unlock(lVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}




/* scene_events_apply_to_all @ 0x18017cf80 */

void scene_events_apply_to_all(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong local_res18;
  
  lVar2 = DAT_180d91d00;
  lVar8 = DAT_180d91d00 + 0xd0;
  iVar4 = _Mtx_lock(lVar8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar14 = *(longlong **)(lVar2 + 0x38);
  lVar15 = *plVar14;
  if (lVar15 == 0) {
    plVar14 = plVar14 + 1;
    lVar15 = *plVar14;
    while (lVar15 == 0) {
      plVar14 = plVar14 + 1;
      lVar15 = *plVar14;
    }
  }
  plVar11 = (longlong *)0x0;
  plVar5 = (longlong *)0x0;
  plVar13 = (longlong *)0x0;
  plVar6 = plVar11;
  plVar7 = plVar5;
  plVar12 = plVar13;
  if (lVar15 != *(longlong *)(*(longlong *)(lVar2 + 0x38) + *(longlong *)(lVar2 + 0x40) * 8)) {
    do {
      plVar1 = *(longlong **)(lVar15 + 8);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      plVar5 = plVar7;
      plVar13 = plVar12;
      if (plVar1[0xb] == param_2) {
        if (plVar7 < plVar6) {
          plVar5 = plVar7 + 1;
          *plVar7 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        else {
          local_res18 = (longlong)plVar7 - (longlong)plVar12 >> 3;
          plVar6 = plVar12;
          if (local_res18 == 0) {
            local_res18 = 1;
LAB_18017d0af:
            plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_res18 * 8,3);
            plVar13 = plVar5;
          }
          else {
            local_res18 = local_res18 * 2;
            plVar5 = plVar11;
            plVar13 = plVar11;
            if (local_res18 != 0) goto LAB_18017d0af;
          }
          for (; plVar6 != plVar7; plVar6 = plVar6 + 1) {
            *plVar5 = *plVar6;
            *plVar6 = 0;
            plVar5 = plVar5 + 1;
          }
          *plVar5 = (longlong)plVar1;
          (**(code **)(*plVar1 + 0x28))(plVar1);
          plVar5 = plVar5 + 1;
          for (plVar6 = plVar12; plVar6 != plVar7; plVar6 = plVar6 + 1) {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
          }
          if (plVar12 != (longlong *)0x0) {
            FUN_18074b280(plVar12);
          }
          plVar6 = plVar13 + local_res18;
        }
      }
      lVar15 = *(longlong *)(lVar15 + 0x10);
      while (lVar15 == 0) {
        plVar14 = plVar14 + 1;
        lVar15 = *plVar14;
      }
      (**(code **)(*plVar1 + 0x38))(plVar1);
      plVar7 = plVar5;
      plVar12 = plVar13;
    } while (lVar15 != *(longlong *)(*(longlong *)(lVar2 + 0x38) + *(longlong *)(lVar2 + 0x40) * 8))
    ;
  }
  uVar9 = (longlong)plVar5 - (longlong)plVar13 >> 3;
  plVar6 = plVar13;
  plVar14 = plVar13;
  if (uVar9 != 0) {
    do {
      cVar3 = (**(code **)(*(longlong *)*plVar6 + 0xe0))();
      if (cVar3 != '\0') {
        (**(code **)(*(longlong *)*plVar6 + 0x70))();
      }
      uVar10 = (int)plVar11 + 1;
      plVar11 = (longlong *)(ulonglong)uVar10;
      plVar6 = plVar6 + 1;
    } while ((ulonglong)(longlong)(int)uVar10 < uVar9);
  }
  for (; plVar14 != plVar5; plVar14 = plVar14 + 1) {
    if ((longlong *)*plVar14 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar14 + 0x38))();
    }
  }
  if (plVar13 != (longlong *)0x0) {
    FUN_18074b280(plVar13);
  }
  iVar4 = _Mtx_unlock(lVar8);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* acquire_event_handle @ 0x18017d240 */

longlong * acquire_event_handle(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  uVar3 = 0;
  iVar2 = _Mtx_lock(param_1 + 0xd0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = (int)(*(longlong *)(param_1 + 0x170) - *(longlong *)(param_1 + 0x168) >> 3);
  if (iVar2 < 1) {
    *param_2 = 0;
  }
  else {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x168) + -8 + (longlong)iVar2 * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    vector_resize_pointers(param_1 + 0x168,(longlong)iVar2 + -1,param_3,param_4,uVar3,uVar4);
    *param_2 = (longlong)plVar1;
  }
  iVar2 = _Mtx_unlock(param_1 + 0xd0);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* release_event_handle @ 0x18017d320 */

void release_event_handle(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  lVar3 = DAT_180d91d00;
  lVar1 = DAT_180d91d00 + 0xd0;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if (*(char *)(lVar3 + 0x162) != '\0') goto LAB_18017d4c9;
  puVar5 = (undefined8 *)0x0;
  *(undefined4 *)(param_2 + 2) = 0;
  if (param_2[7] != 0) {
    FUN_18074b280();
  }
  param_2[7] = 0;
  param_2[8] = 0;
  (**(code **)(param_2[3] + 0x10))(param_2 + 3,&DAT_180a6d643);
  *(undefined2 *)(param_2 + 9) = 0;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar9 = *(undefined8 **)(lVar3 + 0x170);
  if (puVar9 < *(undefined8 **)(lVar3 + 0x178)) {
    *(undefined8 **)(lVar3 + 0x170) = puVar9 + 1;
    *puVar9 = param_2;
    goto LAB_18017d4c9;
  }
  puVar6 = *(undefined8 **)(lVar3 + 0x168);
  lVar7 = (longlong)puVar9 - (longlong)puVar6 >> 3;
  if (lVar7 == 0) {
    lVar7 = 1;
LAB_18017d413:
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 8,*(undefined1 *)(lVar3 + 0x180));
    puVar9 = *(undefined8 **)(lVar3 + 0x170);
    puVar6 = *(undefined8 **)(lVar3 + 0x168);
    puVar10 = puVar5;
  }
  else {
    lVar7 = lVar7 * 2;
    puVar10 = puVar5;
    if (lVar7 != 0) goto LAB_18017d413;
  }
  for (; puVar6 != puVar9; puVar6 = puVar6 + 1) {
    *puVar5 = *puVar6;
    *puVar6 = 0;
    puVar5 = puVar5 + 1;
  }
  *puVar5 = param_2;
  plVar2 = *(longlong **)(lVar3 + 0x170);
  plVar8 = *(longlong **)(lVar3 + 0x168);
  if (plVar8 != plVar2) {
    do {
      if ((longlong *)*plVar8 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar8 + 0x38))();
      }
      plVar8 = plVar8 + 1;
    } while (plVar8 != plVar2);
    plVar8 = *(longlong **)(lVar3 + 0x168);
  }
  if (plVar8 != (longlong *)0x0) {
    FUN_18074b280(plVar8);
  }
  *(undefined8 **)(lVar3 + 0x168) = puVar10;
  *(undefined8 **)(lVar3 + 0x170) = puVar5 + 1;
  *(undefined8 **)(lVar3 + 0x178) = puVar10 + lVar7;
LAB_18017d4c9:
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




/* add_sound_asset_entry @ 0x18017d500 */

void add_sound_asset_entry(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  
  uVar2 = 0xfffffffffffffffe;
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = 0;
  local_40 = 0;
  (*(code *)rglVarString::vftable[2])(&local_50);
  local_30 = 0xffffffff;
  local_2c = *(undefined4 *)(param_2 + 0x20);
  local_28 = 1;
  lVar1 = (longlong)*(int *)(param_1 + 0xc0) * 0x30 + param_1;
  varstring_move_assign(lVar1,&local_50,param_3,param_4,uVar2);
  *(undefined4 *)(lVar1 + 0x20) = local_30;
  *(undefined4 *)(lVar1 + 0x24) = local_2c;
  *(undefined1 *)(lVar1 + 0x28) = local_28;
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
  return;
}




/* project_load_asset_files @ 0x18017d600 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void project_load_asset_files(void)

{
  undefined8 *****pppppuVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *****pppppuVar11;
  byte *pbVar12;
  undefined8 ****ppppuVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  char *pcVar21;
  uint uVar22;
  longlong lVar23;
  undefined8 uVar24;
  char *pcVar25;
  undefined8 *****pppppuVar26;
  longlong lVar27;
  ulonglong uVar28;
  undefined8 *puVar29;
  bool bVar30;
  undefined4 uVar31;
  undefined1 auStackY_3448 [32];
  undefined1 local_33f8 [4];
  int local_33f4;
  int local_33f0;
  undefined1 *local_33e8;
  undefined **local_33e0;
  longlong local_33d8;
  undefined4 local_33d0;
  ulonglong local_33c8;
  undefined8 ****local_33c0;
  undefined8 ****local_33b8;
  undefined8 ****local_33b0;
  undefined8 ****local_33a8;
  undefined8 local_33a0;
  longlong local_3398;
  undefined4 local_3390;
  undefined **local_3388;
  undefined1 *local_3380;
  undefined4 local_3370;
  undefined8 *local_3368;
  longlong local_3358;
  longlong local_3350;
  undefined8 ****local_3348;
  undefined8 *local_3340;
  undefined8 *puStack_3338;
  undefined8 local_3330;
  undefined4 local_3328;
  longlong local_3320;
  undefined8 uStack_3318;
  undefined8 local_3310;
  undefined4 local_3308;
  undefined8 local_3300;
  undefined1 local_32f0 [40];
  undefined8 local_32c8;
  undefined8 uStack_32c0;
  undefined8 local_32a8;
  undefined4 local_32a0;
  undefined8 local_3298;
  undefined8 local_3288;
  undefined1 *local_3268;
  undefined1 *local_3260;
  undefined1 **local_3258;
  undefined1 local_3250 [12288];
  undefined1 *local_250;
  code *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18017d61c;
  local_3300 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3448;
  local_3390 = 3;
  local_33b8 = &local_33b8;
  local_33b0 = &local_33b8;
  local_33a8 = (undefined8 *****)0x0;
  local_33a0 = 0;
  local_3398 = 0;
  local_33c0 = (undefined8 ****)*DAT_180d91cf0;
  local_3358 = *(longlong *)((longlong)local_33c0 + 0x890) -
               *(longlong *)((longlong)local_33c0 + 0x888) >> 5;
  local_33f4 = 0;
  pppppuVar1 = (undefined8 *****)local_33a8;
  if (0 < (int)local_3358) {
    do {
      iVar18 = local_33f4;
      uVar19 = 0;
      lVar27 = (longlong)local_33f4 * 0x20 + *(longlong *)((longlong)local_33c0 + 0x888);
      FUN_1807231a0(lVar27,&local_3388,"ModuleData/project.mbproj");
      cVar6 = FUN_18071fdd0(&local_3388);
      if (cVar6 == '\0') {
        local_3388 = rglVarString::vftable;
        if (local_3380 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_32c8 = 0;
        uStack_32c0 = 0;
        local_32a8 = 0;
        local_32a0 = 0;
        local_3298 = 0;
        local_3288 = 0;
        local_3268 = local_3250;
        local_3260 = local_3250;
        local_3258 = &local_250;
        local_250 = &LAB_18005e2c0;
        local_248 = pool_allocator_free;
        local_3320 = 0;
        uStack_3318 = 0;
        local_3310 = 0;
        local_3308 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar15 = &DAT_180a6d643;
        if (local_3380 != (undefined1 *)0x0) {
          puVar15 = local_3380;
        }
        load_and_parse_xml_file(puVar15,&local_32c8,&local_3320);
        local_3340 = (undefined8 *)0x0;
        puStack_3338 = (undefined8 *)0x0;
        local_3330 = 0;
        local_3328 = 3;
        puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar8 = 0x1000003088;
        puVar29 = puVar8 + 2;
        puVar8 = puVar8 + 0x11;
        uVar28 = uVar19;
        do {
          puVar8[-0xf] = 0;
          puVar8[-0xe] = 0;
          puVar8[-0xb] = 0;
          *(undefined4 *)(puVar8 + -10) = 0;
          puVar8[-9] = 0;
          puVar8[-7] = 0;
          puVar3 = puVar8 + 0x600;
          *puVar3 = 0;
          puVar8[0x601] = 0;
          puVar8[-3] = puVar8;
          puVar8[-2] = (ulonglong)(-(int)puVar8 & 7) + (longlong)puVar8;
          puVar8[-1] = puVar3;
          *puVar3 = &LAB_18005e2c0;
          puVar8[0x601] = pool_allocator_free;
          uVar22 = (int)uVar28 + 1;
          uVar28 = (ulonglong)uVar22;
          puVar8 = puVar8 + 0x611;
        } while (uVar22 < 0x10);
        local_33e8 = local_32f0;
        local_3368 = puVar29;
        FUN_180722e70(local_32f0,lVar27);
        iVar7 = load_xml_files_for_project(0x20,&DAT_180aea6fc,"asset_files",&local_32c8);
        if ((0 < iVar7) &&
           (local_33e8 = (undefined1 *)((ulonglong)local_33e8 & 0xffffffff00000000), uVar28 = uVar19
           , iVar7 = local_33f0, iVar18 = local_33f4, 0 < local_33f0)) {
LAB_18017d932:
          pcVar21 = (char *)0x0;
          iVar18 = (int)uVar19;
          pcVar25 = "base";
          do {
            pcVar14 = pcVar25;
            pcVar25 = pcVar14 + 1;
          } while (*pcVar25 != '\0');
          puVar8 = (undefined8 *)puVar29[uVar28 * 0x611 + 6];
LAB_18017d956:
          if (puVar8 == (undefined8 *)0x0) goto LAB_18017de11;
          pcVar25 = (char *)*puVar8;
          if (pcVar25 == (char *)0x0) {
            pcVar25 = &DAT_180e57a6c;
            pcVar9 = pcVar21;
          }
          else {
            pcVar9 = (char *)puVar8[2];
          }
          if (pcVar9 != pcVar14 + -0x180ae7477) goto LAB_18017d9cd;
          pcVar9 = pcVar9 + (longlong)pcVar25;
          if (pcVar25 < pcVar9) {
            lVar17 = (longlong)&DAT_180ae7478 - (longlong)pcVar25;
            while (*pcVar25 == pcVar25[lVar17]) {
              pcVar25 = pcVar25 + 1;
              if (pcVar9 <= pcVar25) goto LAB_18017d9a0;
            }
            goto LAB_18017d9cd;
          }
LAB_18017d9a0:
          pcVar25 = "asset_files";
          do {
            pcVar14 = pcVar25;
            pcVar25 = pcVar14 + 1;
          } while (*pcVar25 != '\0');
          for (pcVar25 = (char *)puVar8[6]; pcVar9 = pcVar21, pcVar25 != (char *)0x0;
              pcVar25 = *(char **)(pcVar25 + 0x58)) {
            pcVar16 = *(char **)pcVar25;
            if (pcVar16 == (char *)0x0) {
              pcVar16 = &DAT_180e57a6c;
              pcVar10 = pcVar21;
            }
            else {
              pcVar10 = *(char **)(pcVar25 + 0x10);
            }
            if (pcVar10 == pcVar14 + -0x180aea707) {
              pcVar10 = pcVar10 + (longlong)pcVar16;
              pcVar9 = pcVar25;
              if (pcVar10 <= pcVar16) break;
              lVar17 = (longlong)"asset_files" - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar17]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar10 <= pcVar16) goto LAB_18017da0e;
              }
            }
          }
LAB_18017da0e:
          pcVar25 = "file";
          do {
            pcVar14 = pcVar25;
            pcVar25 = pcVar14 + 1;
          } while (*pcVar25 != '\0');
          for (pcVar25 = *(char **)(pcVar9 + 0x30); pcVar9 = pcVar21, pcVar25 != (char *)0x0;
              pcVar25 = *(char **)(pcVar25 + 0x58)) {
            pcVar16 = *(char **)pcVar25;
            if (pcVar16 == (char *)0x0) {
              pcVar16 = &DAT_180e57a6c;
              pcVar10 = pcVar21;
            }
            else {
              pcVar10 = *(char **)(pcVar25 + 0x10);
            }
            if (pcVar10 == pcVar14 + -0x180aea6fb) {
              pcVar10 = pcVar10 + (longlong)pcVar16;
              pcVar9 = pcVar25;
              if (pcVar10 <= pcVar16) break;
              lVar17 = (longlong)&DAT_180aea6fc - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar17]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar10 <= pcVar16) goto LAB_18017da85;
              }
            }
          }
LAB_18017da85:
          if (pcVar9 == (char *)0x0) goto LAB_18017ddc3;
LAB_18017daa0:
          local_33e0 = rglVarString::vftable;
          local_33c8 = 0;
          local_33d8 = 0;
          local_33d0 = 0;
          pcVar25 = "name";
          do {
            pcVar21 = pcVar25;
            pcVar25 = pcVar21 + 1;
          } while (*pcVar25 != '\0');
          for (puVar8 = *(undefined8 **)(pcVar9 + 0x40); puVar8 != (undefined8 *)0x0;
              puVar8 = (undefined8 *)puVar8[6]) {
            pcVar25 = (char *)*puVar8;
            if (pcVar25 == (char *)0x0) {
              pcVar25 = &DAT_180e57a6c;
              pcVar14 = (char *)0x0;
            }
            else {
              pcVar14 = (char *)puVar8[2];
            }
            if (pcVar14 == pcVar21 + -0x180ae5f8f) {
              pcVar14 = pcVar25 + (longlong)pcVar14;
              if (pcVar14 <= pcVar25) {
LAB_18017db26:
                puVar15 = &DAT_180e57a6c;
                if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                  puVar15 = (undefined1 *)puVar8[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_33e0,puVar15);
                local_33f8[0] = 0;
                tixml_helper_get_bool_attribute(pcVar9,"decompress_samples",local_33f8);
                lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3390);
                pppppuVar1 = (undefined8 *****)(lVar17 + 0x20);
                FUN_180722e70(pppppuVar1,&local_33e0);
                local_3350 = lVar17;
                pppppuVar26 = &local_33b8;
                bVar30 = true;
                pppppuVar11 = (undefined8 *****)local_33a8;
                if ((undefined8 *****)local_33a8 == (undefined8 *****)0x0) goto LAB_18017dbb8;
                goto LAB_18017dba0;
              }
              lVar17 = (longlong)&DAT_180ae5f90 - (longlong)pcVar25;
              while (*pcVar25 == pcVar25[lVar17]) {
                pcVar25 = pcVar25 + 1;
                if (pcVar14 <= pcVar25) goto LAB_18017db26;
              }
            }
          }
          goto LAB_18017dd0f;
        }
LAB_18017de2b:
        puVar8 = local_3340;
        puVar3 = local_3340;
        puVar4 = puStack_3338;
        if (puVar29 != (undefined8 *)0x0) {
          uVar19 = puVar29[-2];
          uVar28 = uVar19 >> 0x20;
          uVar20 = 0;
          if ((int)(uVar19 >> 0x20) != 0) {
            do {
              local_3350 = uVar20 + (longlong)puVar29;
              memory_pool_clear(local_3350 + 0x60);
              uVar20 = (ulonglong)(uint)((int)uVar20 + (int)uVar19);
              uVar28 = uVar28 - 1;
            } while (uVar28 != 0);
          }
          FUN_18074b280(puVar29 + -2);
          puVar8 = local_3340;
          puVar3 = local_3340;
          puVar4 = puStack_3338;
        }
        for (; puVar5 = puStack_3338, puVar29 = local_3340, puVar8 != puStack_3338;
            puVar8 = puVar8 + 4) {
          local_3340 = puVar3;
          puStack_3338 = puVar4;
          (**(code **)*puVar8)(puVar8,0);
          puVar3 = local_3340;
          puVar4 = puStack_3338;
          puStack_3338 = puVar5;
          local_3340 = puVar29;
        }
        bVar30 = local_3340 != (undefined8 *)0x0;
        local_3340 = puVar3;
        puStack_3338 = puVar4;
        if (bVar30) {
          FUN_18074b280(puVar29);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3320 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3268);
        local_3388 = rglVarString::vftable;
        if (local_3380 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3370 = 0;
      local_3380 = (undefined1 *)0x0;
      local_3388 = rglString_base::vftable;
      local_33f4 = iVar18 + 1;
      pppppuVar1 = (undefined8 *****)local_33a8;
    } while (local_33f4 < (int)local_3358);
  }
  while (pppppuVar1 != (undefined8 *****)0x0) {
    local_33c0 = pppppuVar1;
    tree_nodes_recursive_free(&local_33b8,*pppppuVar1);
    pppppuVar11 = (undefined8 *****)pppppuVar1[1];
    pppppuVar26 = pppppuVar1 + 4;
    *pppppuVar26 = (undefined8 ****)rglVarString::vftable;
    local_3348 = pppppuVar26;
    if (pppppuVar1[5] != (undefined8 ****)0x0) {
      FUN_18074b280();
    }
    pppppuVar1[5] = (undefined8 ****)0x0;
    *(undefined4 *)(pppppuVar1 + 7) = 0;
    *pppppuVar26 = (undefined8 ****)rglString_base::vftable;
    FUN_18074b280(pppppuVar1);
    pppppuVar1 = pppppuVar11;
  }
  return;
LAB_18017d9cd:
  puVar8 = (undefined8 *)puVar8[0xb];
  goto LAB_18017d956;
LAB_18017dba0:
  do {
    pppppuVar26 = pppppuVar11;
    if (*(int *)(pppppuVar26 + 6) == 0) {
      bVar30 = false;
LAB_18017dbb0:
      pppppuVar11 = (undefined8 *****)*pppppuVar26;
    }
    else {
      if (*(int *)(lVar17 + 0x30) == 0) {
        bVar30 = true;
      }
      else {
        ppppuVar13 = pppppuVar26[5];
        lVar23 = *(longlong *)(lVar17 + 0x28) - (longlong)ppppuVar13;
        do {
          bVar2 = *(byte *)ppppuVar13;
          uVar22 = (uint)*(byte *)((longlong)ppppuVar13 + lVar23);
          if (bVar2 != uVar22) break;
          ppppuVar13 = (undefined8 ****)((longlong)ppppuVar13 + 1);
        } while (uVar22 != 0);
        bVar30 = 0 < (int)(bVar2 - uVar22);
      }
      if (!bVar30) goto LAB_18017dbb0;
      pppppuVar11 = (undefined8 *****)pppppuVar26[1];
    }
  } while (pppppuVar11 != (undefined8 *****)0x0);
LAB_18017dbb8:
  pppppuVar11 = pppppuVar26;
  if (bVar30) {
    if (pppppuVar26 != (undefined8 *****)local_33b0) {
      pppppuVar11 = (undefined8 *****)FUN_180772390(pppppuVar26);
      goto LAB_18017dbd0;
    }
  }
  else {
LAB_18017dbd0:
    if (*(int *)(lVar17 + 0x30) == 0) {
LAB_18017dcbc:
      *pppppuVar1 = (undefined8 ****)rglVarString::vftable;
      local_3348 = pppppuVar1;
      if (*(longlong *)(lVar17 + 0x28) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar17 + 0x28) = 0;
      *(undefined4 *)(lVar17 + 0x38) = 0;
      *pppppuVar1 = (undefined8 ****)rglString_base::vftable;
      uVar31 = FUN_18074b280(lVar17);
      goto LAB_18017dcf3;
    }
    if (*(int *)(pppppuVar11 + 6) != 0) {
      pbVar12 = *(byte **)(lVar17 + 0x28);
      lVar23 = (longlong)pppppuVar11[5] - (longlong)pbVar12;
      do {
        bVar2 = *pbVar12;
        uVar22 = (uint)pbVar12[lVar23];
        if (bVar2 != uVar22) break;
        pbVar12 = pbVar12 + 1;
      } while (uVar22 != 0);
      if ((int)(bVar2 - uVar22) < 1) goto LAB_18017dcbc;
    }
  }
  if (pppppuVar26 == &local_33b8) {
LAB_18017dc9d:
    uVar24 = 0;
  }
  else {
    if (*(int *)(pppppuVar26 + 6) != 0) {
      if (*(int *)(lVar17 + 0x30) != 0) {
        ppppuVar13 = pppppuVar26[5];
        lVar23 = *(longlong *)(lVar17 + 0x28) - (longlong)ppppuVar13;
        do {
          bVar2 = *(byte *)ppppuVar13;
          uVar22 = (uint)*(byte *)((longlong)ppppuVar13 + lVar23);
          if (bVar2 != uVar22) break;
          ppppuVar13 = (undefined8 ****)((longlong)ppppuVar13 + 1);
        } while (uVar22 != 0);
        if ((int)(bVar2 - uVar22) < 1) goto LAB_18017dc47;
      }
      goto LAB_18017dc9d;
    }
LAB_18017dc47:
    uVar24 = 1;
  }
  uVar31 = FUN_1807727b0(lVar17,pppppuVar26,&local_33b8,uVar24);
  local_3398 = local_3398 + 1;
LAB_18017dcf3:
  sound_register_by_name(uVar31,lVar27,&local_33e0,local_33f8[0]);
LAB_18017dd0f:
  pcVar25 = "file";
  do {
    pcVar21 = pcVar25;
    pcVar25 = pcVar21 + 1;
  } while (*pcVar25 != '\0');
  for (pcVar25 = *(char **)(pcVar9 + 0x58); pcVar9 = (char *)0x0, pcVar25 != (char *)0x0;
      pcVar25 = *(char **)(pcVar25 + 0x58)) {
    pcVar14 = *(char **)pcVar25;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar16 = (char *)0x0;
    }
    else {
      pcVar16 = *(char **)(pcVar25 + 0x10);
    }
    if (pcVar16 == pcVar21 + -0x180aea6fb) {
      pcVar16 = pcVar16 + (longlong)pcVar14;
      pcVar9 = pcVar25;
      if (pcVar16 <= pcVar14) break;
      lVar17 = (longlong)&DAT_180aea6fc - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar17]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar16 <= pcVar14) goto LAB_18017dd8a;
      }
    }
  }
LAB_18017dd8a:
  local_33e0 = rglVarString::vftable;
  if (local_33d8 != 0) {
    FUN_18074b280();
  }
  local_33d8 = 0;
  local_33c8 = local_33c8 & 0xffffffff00000000;
  local_33e0 = rglString_base::vftable;
  if (pcVar9 == (char *)0x0) goto code_r0x00018017ddbb;
  goto LAB_18017daa0;
code_r0x00018017ddbb:
  iVar7 = local_33f0;
  iVar18 = (int)local_33e8;
LAB_18017ddc3:
  for (lVar17 = puVar29[uVar28 * 0x611 + 6]; lVar17 != 0; lVar17 = *(longlong *)(lVar17 + 0x58)) {
    *(undefined8 *)(lVar17 + 0x20) = 0;
  }
  puVar29[uVar28 * 0x611 + 6] = 0;
  for (lVar17 = puVar29[uVar28 * 0x611 + 8]; lVar17 != 0; lVar17 = *(longlong *)(lVar17 + 0x30)) {
    *(undefined8 *)(lVar17 + 0x20) = 0;
  }
  puVar29[uVar28 * 0x611 + 8] = 0;
  memory_pool_clear(puVar29 + uVar28 * 0x611 + 0xc);
LAB_18017de11:
  uVar22 = iVar18 + 1;
  uVar19 = (ulonglong)uVar22;
  local_33e8 = (undefined1 *)CONCAT44(local_33e8._4_4_,uVar22);
  uVar28 = uVar28 + 1;
  puVar29 = local_3368;
  iVar18 = local_33f4;
  if (iVar7 <= (int)uVar22) goto LAB_18017de2b;
  goto LAB_18017d932;
}




/* project_load_asset_files_v2 @ 0x18017dfc0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void project_load_asset_files_v2(void)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *******pppppppuVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 ******ppppppuVar11;
  undefined8 *******pppppppuVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  undefined1 *puVar16;
  char *pcVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  undefined8 *******pppppppuVar22;
  undefined **ppuVar23;
  undefined8 *puVar24;
  char *pcVar25;
  undefined8 *******pppppppuVar26;
  char *pcVar27;
  undefined4 uVar28;
  undefined1 auStackY_3438 [32];
  undefined1 local_33e8 [4];
  int local_33e4;
  int local_33e0;
  undefined **local_33d8;
  byte *local_33d0;
  int local_33c8;
  ulonglong local_33c0;
  undefined8 *******local_33b8;
  undefined8 *******local_33b0;
  undefined8 *******local_33a8;
  undefined8 *******local_33a0;
  undefined8 local_3398;
  longlong local_3390;
  undefined4 local_3388;
  undefined ***local_3380;
  undefined **local_3378;
  undefined1 *local_3370;
  undefined4 local_3360;
  longlong local_3358;
  longlong local_3348;
  undefined8 *******local_3340;
  undefined8 *local_3338;
  undefined8 *puStack_3330;
  undefined8 local_3328;
  undefined4 local_3320;
  longlong local_3318;
  undefined8 uStack_3310;
  undefined8 local_3308;
  undefined4 local_3300;
  undefined8 local_32f8;
  longlong local_32f0;
  undefined1 local_32e8 [32];
  undefined8 local_32c8;
  undefined8 uStack_32c0;
  undefined8 local_32a8;
  undefined4 local_32a0;
  undefined8 local_3298;
  undefined8 local_3288;
  undefined1 *local_3268;
  undefined1 *local_3260;
  undefined1 **local_3258;
  undefined1 local_3250 [12288];
  undefined1 *local_250;
  code *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18017dfdc;
  local_32f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_3438;
  lVar21 = *DAT_180d91cf0;
  local_33b8 = (undefined8 *******)local_32e8;
  uVar7 = FUN_180722d50(local_32e8);
  iVar6 = module_map_find_index(lVar21,uVar7);
  local_3388 = 3;
  local_33b0 = &local_33b0;
  local_33a8 = &local_33b0;
  local_33a0 = (undefined8 *******)0x0;
  local_3398 = 0;
  local_3390 = 0;
  lVar21 = (longlong)iVar6 * 0x20 + *(longlong *)(*DAT_180d91cf0 + 0x888);
  local_3348 = lVar21;
  FUN_1807231a0(lVar21,&local_3378,"ModuleData/project.mbproj");
  cVar5 = FUN_18071fdd0(&local_3378);
  if (cVar5 == '\0') {
    local_3378 = rglVarString::vftable;
    if (local_3370 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_3370 = (undefined1 *)0x0;
    local_3360 = 0;
    local_3378 = rglString_base::vftable;
    pppppppuVar8 = local_33a0;
  }
  else {
    local_32c8 = 0;
    uStack_32c0 = 0;
    local_32a8 = 0;
    local_32a0 = 0;
    local_3298 = 0;
    local_3288 = 0;
    local_3268 = local_3250;
    local_3260 = local_3250;
    local_3258 = &local_250;
    local_250 = &LAB_18005e2c0;
    local_248 = pool_allocator_free;
    local_3318 = 0;
    uStack_3310 = 0;
    local_3308 = 0;
    local_3300 = 10;
    _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
    puVar16 = &DAT_180a6d643;
    if (local_3370 != (undefined1 *)0x0) {
      puVar16 = local_3370;
    }
    load_and_parse_xml_file(puVar16,&local_32c8,&local_3318);
    local_3338 = (undefined8 *)0x0;
    puStack_3330 = (undefined8 *)0x0;
    local_3328 = 0;
    local_3320 = 3;
    pppppppuVar8 = (undefined8 *******)allocate_asset_entry_array(0x10);
    local_3380 = &local_33d8;
    local_33b8 = pppppppuVar8;
    FUN_180722e70(&local_33d8,lVar21);
    iVar6 = load_xml_files_for_project(0x20,&DAT_180aea6fc,"asset_files",&local_32c8);
    if ((0 < iVar6) && (local_33e0 = 0, 0 < local_33e4)) {
      local_3358 = 0;
      iVar6 = local_33e4;
      do {
        lVar21 = local_3348;
        pcVar27 = (char *)0x0;
        local_3380 = (undefined ***)(local_3358 * 0x3088 + (longlong)pppppppuVar8);
        pcVar25 = "base";
        do {
          pcVar14 = pcVar25;
          pcVar25 = pcVar14 + 1;
        } while (*pcVar25 != '\0');
        ppuVar23 = local_3380[6];
LAB_18017e2b1:
        lVar19 = local_3358;
        iVar20 = local_33e0;
        if (ppuVar23 == (undefined **)0x0) goto LAB_18017e811;
        pcVar25 = *ppuVar23;
        if (pcVar25 == (char *)0x0) {
          pcVar25 = &DAT_180e57a6c;
          pcVar9 = pcVar27;
        }
        else {
          pcVar9 = ppuVar23[2];
        }
        if (pcVar9 != pcVar14 + -0x180ae7477) goto LAB_18017e32a;
        pcVar9 = pcVar9 + (longlong)pcVar25;
        if (pcVar25 < pcVar9) {
          lVar18 = (longlong)&DAT_180ae7478 - (longlong)pcVar25;
          while (*pcVar25 == pcVar25[lVar18]) {
            pcVar25 = pcVar25 + 1;
            if (pcVar9 <= pcVar25) goto LAB_18017e2f3;
          }
          goto LAB_18017e32a;
        }
LAB_18017e2f3:
        pcVar25 = "asset_files";
        do {
          pcVar14 = pcVar25;
          pcVar25 = pcVar14 + 1;
        } while (*pcVar25 != '\0');
        for (pcVar25 = ppuVar23[6]; pcVar9 = pcVar27, pcVar25 != (char *)0x0;
            pcVar25 = *(char **)(pcVar25 + 0x58)) {
          pcVar17 = *(char **)pcVar25;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar10 = pcVar27;
          }
          else {
            pcVar10 = *(char **)(pcVar25 + 0x10);
          }
          if (pcVar10 == pcVar14 + -0x180aea707) {
            pcVar10 = pcVar17 + (longlong)pcVar10;
            pcVar9 = pcVar25;
            if (pcVar10 <= pcVar17) break;
            lVar18 = (longlong)"asset_files" - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar18]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar10 <= pcVar17) goto LAB_18017e375;
            }
          }
        }
LAB_18017e375:
        pcVar25 = "file";
        do {
          pcVar14 = pcVar25;
          pcVar25 = pcVar14 + 1;
        } while (*pcVar25 != '\0');
        for (pcVar25 = *(char **)(pcVar9 + 0x30); pcVar9 = pcVar27, pcVar25 != (char *)0x0;
            pcVar25 = *(char **)(pcVar25 + 0x58)) {
          pcVar17 = *(char **)pcVar25;
          if (pcVar17 == (char *)0x0) {
            pcVar17 = &DAT_180e57a6c;
            pcVar10 = pcVar27;
          }
          else {
            pcVar10 = *(char **)(pcVar25 + 0x10);
          }
          if (pcVar10 == pcVar14 + -0x180aea6fb) {
            pcVar10 = pcVar10 + (longlong)pcVar17;
            pcVar9 = pcVar25;
            if (pcVar10 <= pcVar17) break;
            lVar18 = (longlong)&DAT_180aea6fc - (longlong)pcVar17;
            while (*pcVar17 == pcVar17[lVar18]) {
              pcVar17 = pcVar17 + 1;
              if (pcVar10 <= pcVar17) goto joined_r0x00018017e3ed;
            }
          }
        }
joined_r0x00018017e3ed:
        local_33e0 = iVar20;
        local_3358 = lVar19;
        if (pcVar9 != (char *)0x0) {
          local_33d8 = rglVarString::vftable;
          local_33c0 = 0;
          local_33d0 = (byte *)0x0;
          local_33c8 = 0;
          pcVar25 = "name";
          do {
            pcVar27 = pcVar25;
            pcVar25 = pcVar27 + 1;
          } while (*pcVar25 != '\0');
          for (puVar24 = *(undefined8 **)(pcVar9 + 0x40); puVar24 != (undefined8 *)0x0;
              puVar24 = (undefined8 *)puVar24[6]) {
            pcVar25 = (char *)*puVar24;
            if (pcVar25 == (char *)0x0) {
              pcVar25 = &DAT_180e57a6c;
              pcVar14 = (char *)0x0;
            }
            else {
              pcVar14 = (char *)puVar24[2];
            }
            if (pcVar14 == pcVar27 + -0x180ae5f8f) {
              pcVar14 = pcVar25 + (longlong)pcVar14;
              if (pcVar14 <= pcVar25) {
LAB_18017e483:
                puVar16 = &DAT_180e57a6c;
                if ((undefined1 *)puVar24[1] != (undefined1 *)0x0) {
                  puVar16 = (undefined1 *)puVar24[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_33d8,puVar16);
                pppppppuVar8 = &local_33b0;
                pppppppuVar22 = local_33a0;
                if (local_33a0 == (undefined8 *******)0x0) goto LAB_18017e55d;
                goto LAB_18017e4c0;
              }
              lVar19 = (longlong)&DAT_180ae5f90 - (longlong)pcVar25;
              while (*pcVar25 == pcVar25[lVar19]) {
                pcVar25 = pcVar25 + 1;
                if (pcVar14 <= pcVar25) goto LAB_18017e483;
              }
            }
          }
          goto LAB_18017e70a;
        }
        for (ppuVar23 = local_3380[6]; ppuVar23 != (undefined **)0x0;
            ppuVar23 = (undefined **)ppuVar23[0xb]) {
          ppuVar23[4] = (undefined *)0x0;
        }
        local_3380[6] = (undefined **)0x0;
        for (ppuVar23 = local_3380[8]; ppuVar23 != (undefined **)0x0;
            ppuVar23 = (undefined **)ppuVar23[6]) {
          ppuVar23[4] = (undefined *)0x0;
        }
        local_3380[8] = (undefined **)0x0;
        memory_pool_clear(local_3380 + 0xc);
        pppppppuVar8 = local_33b8;
LAB_18017e811:
        local_33e0 = iVar20 + 1;
        local_3358 = lVar19 + 1;
        if (iVar6 <= local_33e0) break;
      } while( true );
    }
    free_asset_entry_array(pppppppuVar8);
    puVar4 = puStack_3330;
    puVar3 = local_3338;
    for (puVar24 = local_3338; puVar24 != puVar4; puVar24 = puVar24 + 4) {
      (**(code **)*puVar24)(puVar24,0);
    }
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18074b280(puVar3);
    }
    _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
    if (local_3318 != 0) {
      FUN_18074b280();
    }
    memory_pool_clear(&local_3268);
    local_3378 = rglVarString::vftable;
    if (local_3370 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_3370 = (undefined1 *)0x0;
    local_3360 = 0;
    local_3378 = rglString_base::vftable;
    (**(code **)(*DAT_180d91d00 + 0x48))();
    pppppppuVar8 = local_33a0;
  }
  while (pppppppuVar8 != (undefined8 *******)0x0) {
    local_33b8 = pppppppuVar8;
    tree_nodes_recursive_free(&local_33b0,*pppppppuVar8);
    pppppppuVar12 = (undefined8 *******)pppppppuVar8[1];
    pppppppuVar22 = pppppppuVar8 + 4;
    *pppppppuVar22 = (undefined8 ******)rglVarString::vftable;
    local_3340 = pppppppuVar22;
    if (pppppppuVar8[5] != (undefined8 ******)0x0) {
      FUN_18074b280();
    }
    pppppppuVar8[5] = (undefined8 ******)0x0;
    *(undefined4 *)(pppppppuVar8 + 7) = 0;
    *pppppppuVar22 = (undefined8 ******)rglString_base::vftable;
    FUN_18074b280(pppppppuVar8);
    pppppppuVar8 = pppppppuVar12;
  }
  return;
LAB_18017e32a:
  ppuVar23 = (undefined **)ppuVar23[0xb];
  goto LAB_18017e2b1;
LAB_18017e4c0:
  do {
    if (local_33c8 == 0) {
      bVar2 = false;
      pppppppuVar12 = (undefined8 *******)pppppppuVar22[1];
    }
    else {
      if (*(int *)(pppppppuVar22 + 6) == 0) {
        bVar2 = true;
      }
      else {
        pbVar13 = local_33d0;
        do {
          uVar15 = (uint)pbVar13[(longlong)pppppppuVar22[5] - (longlong)local_33d0];
          iVar6 = *pbVar13 - uVar15;
          if (*pbVar13 != uVar15) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar15 != 0);
        bVar2 = 0 < iVar6;
        if (iVar6 < 1) {
          pppppppuVar12 = (undefined8 *******)pppppppuVar22[1];
          goto LAB_18017e517;
        }
      }
      pppppppuVar12 = (undefined8 *******)*pppppppuVar22;
    }
LAB_18017e517:
    pppppppuVar26 = pppppppuVar22;
    if (bVar2) {
      pppppppuVar26 = pppppppuVar8;
    }
    pppppppuVar22 = pppppppuVar12;
    pppppppuVar8 = pppppppuVar26;
  } while (pppppppuVar12 != (undefined8 *******)0x0);
  if ((undefined8 ********)pppppppuVar26 != &local_33b0) {
    if (*(int *)(pppppppuVar26 + 6) == 0) goto LAB_18017e70a;
    if (local_33c8 != 0) {
      ppppppuVar11 = pppppppuVar26[5];
      lVar19 = (longlong)local_33d0 - (longlong)ppppppuVar11;
      do {
        bVar1 = *(byte *)ppppppuVar11;
        uVar15 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar19);
        if (bVar1 != uVar15) break;
        ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
      } while (uVar15 != 0);
      if ((int)(bVar1 - uVar15) < 1) goto LAB_18017e70a;
    }
  }
LAB_18017e55d:
  local_33e8[0] = 0;
  tixml_helper_get_bool_attribute(pcVar9,"decompress_samples",local_33e8);
  lVar19 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3388);
  pppppppuVar8 = (undefined8 *******)(lVar19 + 0x20);
  FUN_180722e70(pppppppuVar8,&local_33d8);
  local_32f0 = lVar19;
  bVar2 = true;
  pppppppuVar22 = &local_33b0;
  pppppppuVar12 = local_33a0;
  while (pppppppuVar12 != (undefined8 *******)0x0) {
    pppppppuVar22 = pppppppuVar12;
    if (*(int *)(pppppppuVar12 + 6) == 0) {
      bVar2 = false;
LAB_18017e5d0:
      pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
    }
    else {
      if (*(int *)(lVar19 + 0x30) == 0) {
        bVar2 = true;
      }
      else {
        ppppppuVar11 = pppppppuVar12[5];
        lVar18 = *(longlong *)(lVar19 + 0x28) - (longlong)ppppppuVar11;
        do {
          bVar1 = *(byte *)ppppppuVar11;
          uVar15 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar18);
          if (bVar1 != uVar15) break;
          ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
        } while (uVar15 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar15);
      }
      if (!bVar2) goto LAB_18017e5d0;
      pppppppuVar12 = (undefined8 *******)pppppppuVar12[1];
    }
  }
  pppppppuVar12 = pppppppuVar22;
  if (bVar2) {
    if (pppppppuVar22 != local_33a8) {
      pppppppuVar12 = (undefined8 *******)FUN_180772390(pppppppuVar22);
      goto LAB_18017e5f0;
    }
LAB_18017e62b:
    if ((undefined8 ********)pppppppuVar22 == &local_33b0) {
LAB_18017e6ad:
      uVar7 = 0;
    }
    else {
      if (*(int *)(pppppppuVar22 + 6) != 0) {
        if (*(int *)(lVar19 + 0x30) != 0) {
          ppppppuVar11 = pppppppuVar22[5];
          lVar18 = *(longlong *)(lVar19 + 0x28) - (longlong)ppppppuVar11;
          do {
            bVar1 = *(byte *)ppppppuVar11;
            uVar15 = (uint)*(byte *)((longlong)ppppppuVar11 + lVar18);
            if (bVar1 != uVar15) break;
            ppppppuVar11 = (undefined8 ******)((longlong)ppppppuVar11 + 1);
          } while (uVar15 != 0);
          if ((int)(bVar1 - uVar15) < 1) goto LAB_18017e667;
        }
        goto LAB_18017e6ad;
      }
LAB_18017e667:
      uVar7 = 1;
    }
    uVar28 = FUN_1807727b0(lVar19,pppppppuVar22,&local_33b0,uVar7);
    local_3390 = local_3390 + 1;
  }
  else {
LAB_18017e5f0:
    if (*(int *)(lVar19 + 0x30) != 0) {
      if (*(int *)(pppppppuVar12 + 6) != 0) {
        pbVar13 = *(byte **)(lVar19 + 0x28);
        lVar18 = (longlong)pppppppuVar12[5] - (longlong)pbVar13;
        do {
          bVar1 = *pbVar13;
          uVar15 = (uint)pbVar13[lVar18];
          if (bVar1 != uVar15) break;
          pbVar13 = pbVar13 + 1;
        } while (uVar15 != 0);
        if ((int)(bVar1 - uVar15) < 1) goto LAB_18017e6c5;
      }
      goto LAB_18017e62b;
    }
LAB_18017e6c5:
    *pppppppuVar8 = (undefined8 ******)rglVarString::vftable;
    local_3340 = pppppppuVar8;
    if (*(longlong *)(lVar19 + 0x28) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar19 + 0x28) = 0;
    *(undefined4 *)(lVar19 + 0x38) = 0;
    *pppppppuVar8 = (undefined8 ******)rglString_base::vftable;
    uVar28 = FUN_18074b280(lVar19);
  }
  sound_register_by_name(uVar28,lVar21,&local_33d8,local_33e8[0]);
LAB_18017e70a:
  pcVar25 = "file";
  do {
    pcVar27 = pcVar25;
    pcVar25 = pcVar27 + 1;
  } while (*pcVar25 != '\0');
  for (pcVar25 = *(char **)(pcVar9 + 0x58); pcVar9 = (char *)0x0, pcVar25 != (char *)0x0;
      pcVar25 = *(char **)(pcVar25 + 0x58)) {
    pcVar14 = *(char **)pcVar25;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = &DAT_180e57a6c;
      pcVar17 = (char *)0x0;
    }
    else {
      pcVar17 = *(char **)(pcVar25 + 0x10);
    }
    if (pcVar17 == pcVar27 + -0x180aea6fb) {
      pcVar17 = pcVar17 + (longlong)pcVar14;
      pcVar9 = pcVar25;
      if (pcVar17 <= pcVar14) break;
      lVar19 = (longlong)&DAT_180aea6fc - (longlong)pcVar14;
      while (*pcVar14 == pcVar14[lVar19]) {
        pcVar14 = pcVar14 + 1;
        if (pcVar17 <= pcVar14) goto LAB_18017e785;
      }
    }
  }
LAB_18017e785:
  local_33d8 = rglVarString::vftable;
  if (local_33d0 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_33d0 = (byte *)0x0;
  local_33c0 = local_33c0 & 0xffffffff00000000;
  local_33d8 = rglString_base::vftable;
  iVar6 = local_33e4;
  iVar20 = local_33e0;
  lVar19 = local_3358;
  goto joined_r0x00018017e3ed;
}




/* feed_decoded_audio_samples @ 0x18017e960 */

void feed_decoded_audio_samples(undefined8 param_1,longlong param_2,int param_3,undefined8 param_4,
                  undefined4 *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  void *pvVar3;
  longlong lVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *_Src;
  undefined2 *puVar7;
  undefined2 *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined2 *local_58;
  undefined2 *local_48;
  
  lVar1 = DAT_180d91d00;
  local_58 = (undefined2 *)0x0;
  local_48 = (undefined2 *)0x0;
  iVar6 = (int)((ulonglong)(longlong)param_3 >> 1);
  lVar9 = (longlong)iVar6;
  if (iVar6 != 0) {
    local_58 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 2,3);
    local_48 = local_58 + lVar9;
  }
  if (0 < iVar6) {
    lVar10 = 0;
    _Src = local_58;
    puVar7 = local_58;
    do {
      uVar5 = CONCAT11(*(undefined1 *)(param_2 + 1 + lVar10 * 2),
                       *(undefined1 *)(param_2 + lVar10 * 2));
      if (puVar7 < local_48) {
        *puVar7 = uVar5;
        local_58 = _Src;
        puVar8 = puVar7;
      }
      else {
        lVar4 = (longlong)puVar7 - (longlong)_Src >> 1;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_18017ea57:
          local_58 = (undefined2 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 2,
                                   CONCAT71((int7)((ulonglong)local_48 >> 8),3));
        }
        else {
          lVar4 = lVar4 * 2;
          if (lVar4 != 0) goto LAB_18017ea57;
          local_58 = (undefined2 *)0x0;
        }
        puVar8 = local_58;
        if (_Src != puVar7) {
          pvVar3 = memmove(local_58,_Src,(longlong)puVar7 - (longlong)_Src);
          puVar8 = (undefined2 *)((longlong)pvVar3 + ((longlong)puVar7 - (longlong)_Src >> 1) * 2);
        }
        *puVar8 = uVar5;
        if (_Src != (undefined2 *)0x0) {
          FUN_18074b280(_Src);
        }
        local_48 = local_58 + lVar4;
      }
      puVar7 = puVar8 + 1;
      lVar10 = lVar10 + 1;
      _Src = local_58;
    } while (lVar10 < lVar9);
  }
  uVar2 = FUN_1807d19f0(*(undefined8 *)(lVar1 + 0x248),local_58,
                        (ulonglong)(longlong)param_3 >> 1 & 0xffffffff,param_4,iVar6 * 6);
  *param_5 = uVar2;
  if (local_58 != (undefined2 *)0x0) {
    FUN_18074b280(local_58);
  }
  return;
}




/* decode_audio_stream_chunk @ 0x18017eb30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void decode_audio_stream_chunk(undefined8 param_1,uint param_2,undefined8 param_3,undefined4 param_4,
                  void *param_5,int *param_6)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_8768 [32];
  int local_8748;
  undefined4 local_8740;
  undefined1 local_8738 [34560];
  ulonglong local_38;
  undefined8 uStack_30;
  
  lVar1 = DAT_180d91d00;
  uStack_30 = 0x18017eb46;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_8768;
  for (puVar3 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                          ((ulonglong)param_2 % (ulonglong)*(uint *)(DAT_180d91d00 + 0x228)) * 8);
      puVar3 != (uint *)0x0; puVar3 = *(uint **)(puVar3 + 4)) {
    if (param_2 == *puVar3) goto LAB_18017ebb9;
  }
  puVar3 = *(uint **)(*(longlong *)(DAT_180d91d00 + 0x220) +
                     *(longlong *)(DAT_180d91d00 + 0x228) * 8);
LAB_18017ebb9:
  local_8748 = *(int *)(DAT_180d91d00 + 0x214) * 0x4fc;
  local_8740 = 0;
  iVar2 = FUN_1807d5570(**(undefined8 **)(puVar3 + 2),param_3,param_4,local_8738);
  iVar6 = *(int *)(lVar1 + 0x214) * *(int *)(lVar1 + 0x250);
  iVar7 = (*(int *)(lVar1 + 0x214) * iVar2 - iVar6) * 2;
  *param_6 = iVar7;
  memset(param_5,0,(longlong)iVar7);
  if (0 < iVar2) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      if (iVar6 <= lVar4) {
        *(undefined1 *)(lVar5 + (longlong)param_5) = local_8738[lVar4 * 2];
        *(undefined1 *)(lVar5 + 1 + (longlong)param_5) = local_8738[lVar4 * 2 + 1];
        lVar5 = lVar5 + 2;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
  }
  iVar7 = 0;
  if (-1 < iVar6 - iVar2) {
    iVar7 = iVar6 - iVar2;
  }
  *(int *)(lVar1 + 0x250) = iVar7;
  return;
}




/* allocate_asset_entry_array @ 0x18017ec80 */

ulonglong *
allocate_asset_entry_array(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  
  puVar2 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x3088 + 0x10,3,param_4,0xfffffffffffffffe);
  *puVar2 = param_1 << 0x20 | 0x3088;
  iVar4 = 0;
  if (param_1 != 0) {
    puVar3 = puVar2 + 0x11;
    do {
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0xb] = 0;
      *(undefined4 *)(puVar3 + -10) = 0;
      puVar3[-9] = 0;
      puVar3[-7] = 0;
      puVar1 = puVar3 + 0x600;
      *puVar1 = 0;
      puVar3[0x601] = 0;
      puVar3[-3] = (ulonglong)puVar3;
      puVar3[-2] = (ulonglong)(-(int)puVar3 & 7) + (longlong)puVar3;
      puVar3[-1] = (ulonglong)puVar1;
      *puVar1 = (ulonglong)&LAB_18005e2c0;
      puVar3[0x601] = (ulonglong)pool_allocator_free;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x611;
    } while ((ulonglong)(longlong)iVar4 < param_1);
  }
  return puVar2 + 2;
}




/* free_asset_entry_array @ 0x18017ed70 */

void free_asset_entry_array(longlong param_1)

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
        memory_pool_clear(uVar3 + param_1 + 0x60);
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* hash_table_destructor @ 0x18017edf0 */

void hash_table_destructor(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* hash_table_clear @ 0x18017ee20 */

void hash_table_clear(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x10);
        if (*(longlong **)(lVar4 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 8) + 0x38))();
        }
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




/* hash_table_destructor_no_release @ 0x18017eec0 */

void hash_table_destructor_no_release(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x10);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* var_string_swap @ 0x18017ef60 */

void var_string_swap(longlong *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  undefined4 local_28;
  
  lVar2 = *param_1;
  *param_1 = 0;
  lVar3 = param_1[1];
  param_1[1] = 0;
  lVar4 = param_1[2];
  param_1[2] = 0;
  uVar1 = (undefined4)param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  local_40 = lVar2;
  lStack_38 = lVar3;
  local_30 = lVar4;
  local_28 = uVar1;
  if (param_1 != param_2) {
    var_string_move_assign(param_1);
    lVar5 = *param_1;
    *param_1 = *param_2;
    *param_2 = lVar5;
    lVar5 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar5;
    lVar5 = param_1[2];
    param_1[2] = param_2[2];
    param_2[2] = lVar5;
    lVar5 = param_1[3];
    *(int *)(param_1 + 3) = (int)param_2[3];
    *(int *)(param_2 + 3) = (int)lVar5;
  }
  lVar5 = lVar2;
  if (param_2 != &local_40) {
    var_string_move_assign(param_2);
    lVar5 = *param_2;
    *param_2 = lVar2;
    lStack_38 = param_2[1];
    param_2[1] = lVar3;
    local_30 = param_2[2];
    param_2[2] = lVar4;
    local_28 = (undefined4)param_2[3];
    *(undefined4 *)(param_2 + 3) = uVar1;
    local_40 = lVar5;
  }
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  return;
}




/* hash_table_insert @ 0x18017f080 */

undefined8 * hash_table_insert(longlong param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined8 local_res8;
  
  piVar4 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,*(undefined1 *)(param_1 + 0x2c));
  *piVar4 = *param_3;
  *(undefined8 *)(piVar4 + 2) = *(undefined8 *)(param_3 + 2);
  param_3[2] = 0;
  param_3[3] = 0;
  piVar4[4] = 0;
  piVar4[5] = 0;
  iVar1 = *piVar4;
  uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)*(uint *)(param_1 + 0x10);
  piVar2 = *(int **)(uVar5 * 8 + *(longlong *)(param_1 + 8));
  while( true ) {
    local_res8 = piVar4;
    if (piVar2 == (int *)0x0) {
      FUN_180772c10(param_1 + 0x20,&local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      if ((char)local_res8 != '\0') {
        uVar5 = (ulonglong)(longlong)iVar1 % (ulonglong)local_res8._4_4_;
        hash_table_rehash(param_1,local_res8._4_4_);
      }
      *(undefined8 *)(piVar4 + 4) = *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar5 * 8);
      *(int **)(*(longlong *)(param_1 + 8) + uVar5 * 8) = piVar4;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar3 = *(longlong *)(param_1 + 8);
      *param_2 = piVar4;
      param_2[1] = lVar3 + uVar5 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (iVar1 == *piVar2) break;
    piVar2 = *(int **)(piVar2 + 4);
  }
  if (*(longlong **)(piVar4 + 2) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(piVar4 + 2) + 0x38))();
  }
  FUN_18074b280(piVar4);
  lVar3 = *(longlong *)(param_1 + 8);
  *param_2 = piVar2;
  param_2[1] = lVar3 + uVar5 * 8;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}




/* hash_table_rehash @ 0x18017f1e0 */

void hash_table_rehash(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (piVar1 != (int *)0x0) {
        do {
          uVar2 = (ulonglong)(longlong)*piVar1 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = *(undefined8 *)(piVar1 + 4);
          *(undefined8 *)(piVar1 + 4) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(int **)((longlong)_Dst + uVar2 * 8) = piVar1;
          piVar1 = *(int **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (piVar1 != (int *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




/* varstring_vector_grow_push @ 0x18017f2c0 */

void varstring_vector_grow_push(longlong *param_1,longlong param_2)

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
    if (lVar6 == 0) goto LAB_18017f34e;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x28,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18017f34e:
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
      *(undefined1 *)(lVar4 + 0x18 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 3);
      puVar5 = puVar5 + 5;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 5;
    } while (puVar1 != puVar7);
  }
  FUN_180722e70(puVar5,param_2);
  *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(param_2 + 0x20);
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




/* rand_xorshift_float @ 0x18017f4b0 */

float rand_xorshift_float(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 << 0xd ^ *param_1;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  uVar1 = uVar1 << 5 ^ uVar1;
  *param_1 = uVar1;
  return (float)(uVar1 - 1) * DAT_180b2679c;
}




/* sound_event_delete_op @ 0x18017f4e0 */

void * sound_event_delete_op(void *param_1,ulonglong param_2)

{
  rglsound_event_delete_log();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* sound_descriptor_init @ 0x18017f520 */

undefined4 *
sound_descriptor_init(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 2);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,0xfffffffffffffffe);
  *(undefined2 *)(param_1 + 0xe) = 0;
  return param_1;
}




/* sound_event_handle_delete_op @ 0x18017f590 */

void * sound_event_handle_delete_op(void *param_1,ulonglong param_2)

{
  rglsound_event_delete_log();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* init_float_minmax @ 0x18017f5e0 */

undefined8 * init_float_minmax(undefined8 param_1,undefined8 *param_2)

{
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x7f7fffff;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2;
}




/* init_default_struct16 @ 0x18017f600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * init_default_struct16(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  *param_2 = _DAT_180ae2660;
  param_2[1] = uVar1;
  return param_2;
}




/* invoke_custom_deleter @ 0x18017f610 */

void invoke_custom_deleter(undefined8 param_1,longlong param_2)

{
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018017f63a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x10))(param_2,0,0);
    return;
  }
  return;
}




/* init_sound_param_descriptor @ 0x18017f650 */

undefined8 *
init_sound_param_descriptor(undefined8 *param_1,undefined4 *param_2,longlong param_3,int param_4,
             undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  *param_1 = 0;
  iVar1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((longlong)param_1 + 0x34) = param_5;
  *(int *)(param_1 + 6) = param_4;
  if (0 < param_4) {
    lVar2 = (longlong)param_1 - (longlong)param_2;
    param_3 = param_3 - (longlong)param_2;
    do {
      iVar1 = iVar1 + 1;
      *(undefined4 *)(lVar2 + (longlong)param_2) = *param_2;
      *(undefined4 *)(lVar2 + 0x18 + (longlong)param_2) =
           *(undefined4 *)(param_3 + (longlong)param_2);
      param_2 = param_2 + 1;
    } while (iVar1 < *(int *)(param_1 + 6));
  }
  return param_1;
}




/* sound_param_registry_init @ 0x18017f6b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong sound_param_registry_init(longlong param_1)

{
  longlong lVar1;
  undefined1 auStack_e48 [32];
  longlong local_e28;
  undefined1 local_e18;
  longlong local_e10;
  undefined8 local_e08;
  undefined1 local_e00 [56];
  undefined1 local_dc8 [56];
  undefined1 local_d90 [56];
  undefined1 local_d58 [56];
  undefined1 local_d20 [56];
  undefined1 local_ce8 [56];
  undefined1 local_cb0 [56];
  undefined1 local_c78 [56];
  undefined1 local_c40 [56];
  undefined1 local_c08 [56];
  undefined1 local_bd0 [56];
  undefined1 local_b98 [56];
  undefined1 local_b60 [56];
  undefined1 local_b28 [56];
  undefined1 local_af0 [56];
  undefined1 local_ab8 [56];
  undefined1 local_a80 [56];
  undefined1 local_a48 [56];
  undefined1 local_a10 [56];
  undefined1 local_9d8 [56];
  undefined1 local_9a0 [56];
  undefined1 local_968 [56];
  undefined1 local_930 [56];
  undefined1 local_8f8 [56];
  undefined1 local_8c0 [56];
  undefined1 local_888 [56];
  undefined1 local_850 [56];
  undefined1 local_818 [56];
  undefined1 local_7e0 [56];
  undefined1 local_7a8 [56];
  undefined1 local_770 [56];
  undefined1 local_738 [56];
  undefined1 local_700 [56];
  undefined1 local_6c8 [56];
  undefined1 local_690 [56];
  undefined1 local_658 [56];
  undefined1 local_620 [56];
  undefined1 local_5e8 [56];
  undefined1 local_5b0 [56];
  undefined1 local_578 [56];
  undefined1 local_540 [56];
  undefined1 local_508 [56];
  undefined1 local_4d0 [56];
  undefined1 local_498 [56];
  undefined1 local_460 [56];
  undefined1 local_428 [56];
  undefined1 local_3f0 [56];
  undefined1 local_3b8 [56];
  undefined1 local_380 [56];
  undefined1 local_348 [56];
  undefined1 local_310 [56];
  undefined1 local_2d8 [56];
  undefined1 local_2a0 [56];
  undefined1 local_268 [56];
  undefined1 local_230 [56];
  undefined1 local_1f8 [56];
  undefined1 local_1c0 [56];
  undefined1 local_188 [56];
  undefined1 local_150 [56];
  undefined1 local_118 [56];
  undefined1 local_e0 [56];
  undefined1 local_a8 [56];
  undefined1 local_70 [56];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_10;
  
  local_e08 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_e48;
  local_e10 = param_1;
  local_28 = param_1;
  vector_init_32byte();
  lVar1 = param_1 + 0x20;
  local_38._0_4_ = 3;
  local_28 = lVar1;
  FUN_180183ab0(lVar1,&local_38);
  local_28 = param_1 + 0x50;
  local_38._0_4_ = 3;
  init_descriptor_defaults(local_28,&local_38);
  local_38._0_4_ = 0;
  local_e28 = 0;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x19;
  local_38._0_4_ = 2;
  local_e28 = 2;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2d;
  local_38._0_4_ = 1;
  local_e28 = 1;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2c;
  local_38._0_4_ = 3;
  local_e28 = 3;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x14;
  local_38._0_4_ = 4;
  local_e28 = 4;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2f;
  local_38._0_4_ = 5;
  local_e28 = 5;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x15;
  local_38._0_4_ = 7;
  local_e28 = 7;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x39;
  local_38._0_4_ = 6;
  local_e28 = 6;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x2e;
  local_38._0_4_ = 8;
  local_e28 = 8;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x13;
  local_38._0_4_ = 9;
  local_e28 = 9;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0xe0;
  local_38._0_4_ = 10;
  local_e28 = 10;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x22;
  local_38._0_4_ = 0xb;
  local_e28 = 0xb;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x16;
  local_38._0_4_ = 0xc;
  local_e28 = 0xc;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x31;
  local_38._0_4_ = 0xd;
  local_e28 = 0xd;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x30;
  local_38._0_4_ = 0xe;
  local_e28 = 0xe;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x11;
  local_38._0_4_ = 0xf;
  local_e28 = 0xf;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x1e;
  local_38._0_4_ = 0x10;
  local_e28 = 0x10;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x1f;
  local_38._0_4_ = 0x11;
  local_e28 = 0x11;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x20;
  local_38._0_4_ = 0x12;
  local_e28 = 0x12;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x12;
  local_38._0_4_ = 0x13;
  local_e28 = 0x13;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x10;
  local_38._0_4_ = 0x14;
  local_e28 = 0x14;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x21;
  local_38._0_4_ = 0x15;
  local_e28 = 0x15;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x17;
  local_38 = CONCAT44(local_38._4_4_,0x16);
  local_e28 = 0x16;
  hashtable_insert_small_node(lVar1,&local_28,local_e18,&local_38);
  *(undefined4 *)(local_28 + 4) = 0x25;
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x11;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,10,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x2d;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0xb,local_e00);
  local_38 = 0x32000000e0;
  local_28 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x54,local_e00);
  local_38._0_4_ = 0x38;
  local_38._4_4_ = 0x32;
  uStack_30._0_4_ = 0xe0;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x55,local_e00);
  local_28 = CONCAT44(local_28._4_4_,0xd2);
  local_38 = CONCAT44(local_38._4_4_,1);
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,1);
  render_state_cache_get_or_insert(param_1,0xc,local_e00);
  local_38 = 0x2600000025;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,8,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x24;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x10,local_e00);
  local_38 = 0x1e0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0,local_e00);
  local_38 = 0x2e0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,3,local_e00);
  local_38 = 0x1e00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xd,local_e00);
  local_38 = 0x2f0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xbe,local_e00);
  local_38 = 0x140000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x11,local_e00);
  local_38 = 0x180000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x12,local_e00);
  local_38 = 0x1100000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x13,local_e00);
  local_38 = 0x2600000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x14,local_e00);
  local_38 = 0x1f00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x15,local_e00);
  local_38 = 0x2f00000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x1a,local_e00);
  local_38 = 0x2000000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x1c,local_e00);
  local_38 = 0x2a00000038;
  uStack_30._0_4_ = 0x20;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x1f,local_e00);
  local_38 = 0x2c0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,2,local_e00);
  local_38 = 0x150000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,1,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x1f;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x16,local_e00);
  local_38 = 0xf0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x23,local_e00);
  local_38 = 0x30000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x24,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x52;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x25,local_e00);
  local_38 = 0x1d0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x26,local_e00);
  local_38 = 0x570000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xc5,local_e00);
  local_38 = 0x390000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x30,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0x39;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x31,local_e00);
  local_38 = 0x170000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x39,local_e00);
  local_38 = 0x1000000038;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,4,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x18);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3a,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0x18;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 1;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x3b,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x16;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3c,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x19);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x3d,local_e00);
  local_38 = 0x420000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x3e,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0xc9;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x3f,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0xd1;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x40,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xc9;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x41,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xd1;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x42,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0xcf;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x43,local_e00);
  local_38 = 0x380000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x44,local_e00);
  local_38 = 0x100000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x45,local_e00);
  local_38 = 0x300000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x47,local_e00);
  local_38 = 0x2f0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x48,local_e00);
  local_38 = 0x2a00000038;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x1e);
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x49,local_e00);
  local_28 = 0x2a0000001d;
  local_20 = 0x1e;
  local_1c = 0x10;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,0x4a,local_e00);
  local_38 = 0xf3000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4b,local_e00);
  local_38 = 0x20000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x19,local_e00);
  local_38 = 0x1e0000001d;
  uStack_30._0_4_ = 0x10;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,5,local_e00);
  local_38 = 0xf0000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,6,local_e00);
  local_38 = 0x380000001d;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x30);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x4c,local_e00);
  local_38 = 0x430000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4d,local_e00);
  local_38 = 0x4e0000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4e,local_e00);
  local_38 = 0x4a0000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x4f,local_e00);
  local_38 = 0x210000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x50,local_e00);
  local_38 = 0x290000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x52,local_e00);
  local_38 = 0x2900000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x51,local_e00);
  local_38 = 0x300000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x58,local_e00);
  local_28 = 0x380000001d;
  local_20 = 0x2a;
  local_1c = 0x13;
  local_38 = _DAT_180b27920;
  uStack_30 = _UNK_180b27928;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_28,&local_38,4);
  render_state_cache_get_or_insert(param_1,9,local_e00);
  local_38 = 0xd0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5f,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x13;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,7,local_e00);
  local_38 = 0x3100000038;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x17,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x22;
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x53,local_e00);
  local_38 = 0xc80000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2e,local_e00);
  local_38 = 0xd00000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2f,local_e00);
  local_38 = 0x1f0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,99,local_e00);
  local_38 = 0x2c0000002a;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x68,local_e00);
  local_38 = 0x320000001d;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x27,local_e00);
  local_38._0_4_ = 0x1d;
  local_38._4_4_ = 0xd2;
  local_28._0_4_ = 0;
  local_28._4_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x61,local_e00);
  local_38._0_4_ = 0x2c;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2a,local_e00);
  local_38._0_4_ = 0x2d;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2b,local_e00);
  local_38 = CONCAT44(local_38._4_4_,0x2f);
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x2c,local_e00);
  local_38 = 0x4d0000002f;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x2d,local_e00);
  local_38 = 0x4f000000d1;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x28,local_e00);
  local_38 = 0x50000000d1;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x29,local_e00);
  local_38 = 0x5200000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x59,local_e00);
  local_38 = 0x4f00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5a,local_e00);
  local_38 = 0x5000000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5b,local_e00);
  local_38 = 0x5100000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5c,local_e00);
  local_38 = 0x4b00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5d,local_e00);
  local_38 = 0x4c00000031;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x5e,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x32;
  local_28 = 0;
  local_20 = 2;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x60,local_e00);
  local_38 = 0xb0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x66,local_e00);
  local_38 = 0xa0000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x67,local_e00);
  local_38 = 0x190000002a;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x18,local_e00);
  local_38 = 0x140000002a;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,100,local_e00);
  local_38 = 0xf1000000f9;
  local_28 = 0x200000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x65,local_e00);
  local_38 = 0xcb0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x140,local_e00);
  local_38 = 0xcd0000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x141,local_e00);
  local_38 = 0xc80000001d;
  local_28 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0x142,local_e00);
  local_38 = 0x2a0000001d;
  uStack_30._0_4_ = 0xcb;
  local_28 = 0;
  local_20 = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x143,local_e00);
  local_38 = 0xe20000001d;
  local_28 = 0x100000000;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,2);
  render_state_cache_get_or_insert(param_1,0xc2,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x41;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x69,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x42;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6b,local_e00);
  local_38 = 0x380000001d;
  uStack_30._0_4_ = 0x43;
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6c,local_e00);
  local_38._0_4_ = 0x1d;
  local_38._4_4_ = 0x38;
  uStack_30 = CONCAT44(uStack_30._4_4_,0x44);
  local_28 = 0;
  local_20 = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,3);
  render_state_cache_get_or_insert(param_1,0x6d,local_e00);
  local_38._0_4_ = 0x52;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x6e,local_e00);
  local_38._0_4_ = 0x4f;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x6f,local_e00);
  local_38._0_4_ = 0x51;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x70,local_e00);
  local_38._0_4_ = 0x4c;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x71,local_e00);
  local_38._0_4_ = 0x47;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x72,local_e00);
  local_38._0_4_ = 0x49;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x73,local_e00);
  local_38._0_4_ = 0x52;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x74,local_e00);
  local_38._0_4_ = 0x4f;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x75,local_e00);
  local_38._0_4_ = 0x51;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x76,local_e00);
  local_38._0_4_ = 0x4c;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x77,local_e00);
  local_38._0_4_ = 0x47;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x78,local_e00);
  local_38._0_4_ = 0x49;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x79,local_e00);
  local_38._0_4_ = 0xb;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7a,local_e00);
  local_38._0_4_ = 2;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7b,local_e00);
  local_38._0_4_ = 3;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7c,local_e00);
  local_38._0_4_ = 4;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7d,local_e00);
  local_38._0_4_ = 5;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7e,local_e00);
  local_38._0_4_ = 6;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e00,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x7f,local_e00);
  local_38._0_4_ = 7;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_d58,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x80,local_d58);
  local_38._0_4_ = 8;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_d20,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x81,local_d20);
  local_38._0_4_ = 9;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_ce8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x82,local_ce8);
  local_38._0_4_ = 10;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_cb0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x83,local_cb0);
  local_38._0_4_ = 0x3b;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c78,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x84,local_c78);
  local_38._0_4_ = 0x3c;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c40,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x85,local_c40);
  local_38._0_4_ = 0x3d;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_c08,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x86,local_c08);
  local_38._0_4_ = 0x3e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_bd0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x87,local_bd0);
  local_38._0_4_ = 0x40;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b98,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x88,local_b98);
  local_38._0_4_ = 0x41;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b60,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x89,local_b60);
  local_38._0_4_ = 0x42;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_b28,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8a,local_b28);
  local_38._0_4_ = 0x43;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_af0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8b,local_af0);
  local_38._0_4_ = 0x44;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_ab8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8c,local_ab8);
  local_38._0_4_ = 0x57;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a80,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8d,local_a80);
  local_38._0_4_ = 0x15;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a48,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8e,local_a48);
  local_38._0_4_ = 0x1e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a10,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x8f,local_a10);
  local_38._0_4_ = 0x21;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_9d8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x90,local_9d8);
  local_38._0_4_ = 0x30;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_9a0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x91,local_9a0);
  local_38._0_4_ = 0x31;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_968,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x92,local_968);
  local_38._0_4_ = 0x2e;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_930,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x93,local_930);
  local_38._0_4_ = 0x12;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_8f8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x94,local_8f8);
  local_38._0_4_ = 0x24;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_8c0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x95,local_8c0);
  local_38._0_4_ = 0x10;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_888,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x96,local_888);
  local_38._0_4_ = 0x23;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_850,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x97,local_850);
  local_38._0_4_ = 0x11;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_818,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x98,local_818);
  local_38._0_4_ = 0x1f;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_7e0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x99,local_7e0);
  local_38._0_4_ = 0x16;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_7a8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9a,local_7a8);
  local_38._0_4_ = 0x13;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_770,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,199,local_770);
  local_38._0_4_ = 0x13;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_738,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xc6,local_738);
  local_38._0_4_ = 0x39;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_700,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9b,local_700);
  local_38._0_4_ = 200;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_6c8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xac,local_6c8);
  local_38._0_4_ = 0xcb;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_690,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xad,local_690);
  local_38._0_4_ = 0xd0;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_658,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xae,local_658);
  local_38._0_4_ = 0xcd;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_620,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xaf,local_620);
  local_38._0_4_ = 0x48;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_5e8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb4,local_5e8);
  local_38._0_4_ = 0x50;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_5b0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb6,local_5b0);
  local_38._0_4_ = 0x4b;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_578,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb8,local_578);
  local_38._0_4_ = 0x4d;
  local_28._0_4_ = 1;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_540,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xba,local_540);
  local_38._0_4_ = 200;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_508,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb1,local_508);
  local_38._0_4_ = 0xd0;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_4d0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb2,local_4d0);
  local_38._0_4_ = 0xcd;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_498,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb3,local_498);
  local_38._0_4_ = 0xcb;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_460,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb0,local_460);
  local_38._0_4_ = 0x32;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_428,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9c,local_428);
  local_38._0_4_ = 0x22;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_3f0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9d,local_3f0);
  local_38._0_4_ = 0x16;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_3b8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9e,local_3b8);
  local_38._0_4_ = 0x31;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_380,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0x9f,local_380);
  local_38._0_4_ = 0x30;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_348,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa0,local_348);
  local_38._0_4_ = 0x14;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_310,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa1,local_310);
  local_38._0_4_ = 0x25;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_2d8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa2,local_2d8);
  local_38._0_4_ = 0x15;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_2a0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa3,local_2a0);
  local_38._0_4_ = 0x2e;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_268,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa4,local_268);
  local_38._0_4_ = 0x10;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_230,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa5,local_230);
  local_38._0_4_ = 0x12;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_1f8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa6,local_1f8);
  local_38._0_4_ = 0x21;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_1c0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa7,local_1c0);
  local_38._0_4_ = 0x11;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_188,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa8,local_188);
  local_38._0_4_ = 0x1e;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_150,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xa9,local_150);
  local_38._0_4_ = 0x1f;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_118,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xaa,local_118);
  local_38._0_4_ = 0x20;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_e0,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xab,local_e0);
  local_38._0_4_ = 0x48;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_a8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb5,local_a8);
  local_38._0_4_ = 0x50;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_70,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb7,local_70);
  local_38._0_4_ = 0x4b;
  local_28._0_4_ = 0;
  local_e28._0_1_ = 0;
  init_sound_param_descriptor(local_dc8,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xb9,local_dc8);
  local_38 = CONCAT44(local_38._4_4_,0x4d);
  local_28 = (ulonglong)local_28._4_4_ << 0x20;
  local_e28 = (ulonglong)local_e28._1_7_ << 8;
  init_sound_param_descriptor(local_d90,&local_38,&local_28,1);
  render_state_cache_get_or_insert(param_1,0xbb,local_d90);
  return param_1;
}



