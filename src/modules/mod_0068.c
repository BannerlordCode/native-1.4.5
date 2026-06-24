/* Module 68: address range 0x1806732a0 .. 0x18067e400 */
/* 42 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* find_valid_position @ 0x1806732a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
find_valid_position(longlong param_1,undefined8 param_2,undefined8 *param_3,float *param_4,byte param_5,
             undefined1 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  
  uVar10 = _UNK_180b2873c;
  uVar7 = _UNK_180b28738;
  uVar6 = _UNK_180b28734;
  uVar5 = _DAT_180b28730;
  fVar9 = DAT_180b26db4;
  iVar11 = 0;
  *(undefined1 *)((longlong)param_3 + 0x34) = 0;
  *(undefined4 *)(param_3 + 2) = uVar5;
  *(undefined4 *)((longlong)param_3 + 0x14) = uVar6;
  *(undefined4 *)(param_3 + 3) = uVar7;
  *(undefined4 *)((longlong)param_3 + 0x1c) = uVar10;
  *(undefined4 *)(param_3 + 6) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  do {
    scene_get_height_at_position(param_2,param_4,0,param_3,(uint)param_5 << 6 | 0x2051b189,param_6);
    if (*(char *)((longlong)param_3 + 0x34) == '\0') {
      fVar1 = *(float *)(param_1 + 0x10);
      fVar2 = *(float *)(param_1 + 0x14);
      fVar3 = *(float *)(param_1 + 0x10);
      fVar4 = *(float *)(param_1 + 0x14);
      *param_4 = (*param_4 - *(float *)(param_1 + 0xc)) * fVar9 + *(float *)(param_1 + 0xc);
      param_4[1] = (param_4[1] - fVar1) * fVar9 + fVar3;
      param_4[2] = (param_4[2] - fVar2) * fVar9 + fVar4;
      param_4[3] = 3.4028235e+38;
    }
    iVar11 = iVar11 + 1;
    if (10 < iVar11) {
      param_4[2] = 1000.0;
    }
    if (0x1e < iVar11) {
      if (*(char *)((longlong)param_3 + 0x34) != '\0') {
        return 1;
      }
      FUN_180722640("Couldn\'t find a valid position!");
      uVar8 = *(undefined8 *)(param_1 + 0xa8);
      *param_3 = *(undefined8 *)(param_1 + 0xa0);
      param_3[1] = uVar8;
      uVar8 = *(undefined8 *)(param_1 + 0xb8);
      param_3[2] = *(undefined8 *)(param_1 + 0xb0);
      param_3[3] = uVar8;
      uVar5 = *(undefined4 *)(param_1 + 0xc4);
      uVar6 = *(undefined4 *)(param_1 + 200);
      uVar7 = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)((longlong)param_3 + 0x24) = uVar5;
      *(undefined4 *)(param_3 + 5) = uVar6;
      *(undefined4 *)((longlong)param_3 + 0x2c) = uVar7;
      param_3[6] = *(undefined8 *)(param_1 + 0xd0);
      if (*(char *)((longlong)param_3 + 0x34) == '\0') {
        return 0;
      }
    }
    if (*(char *)((longlong)param_3 + 0x34) != '\0') {
      return 1;
    }
  } while( true );
}




/* FUN_180673440 @ 0x180673440 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180673440(longlong param_1,float param_2,longlong param_3,float *param_4,longlong param_5,
                  longlong param_6,longlong param_7)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [12];
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  longlong *plVar11;
  longlong *plVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
  longlong *plVar24;
  char cVar25;
  longlong lVar26;
  ulonglong uVar27;
  int iVar28;
  float fVar29;
  int iVar30;
  undefined8 *puVar31;
  longlong lVar32;
  byte bVar33;
  longlong *plVar34;
  bool bVar35;
  float fVar36;
  undefined8 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  undefined1 auStack_6de8 [32];
  float *local_6dc8;
  undefined1 *local_6dc0;
  longlong *local_6db8;
  char local_6da8;
  char local_6da7;
  longlong local_6da0;
  longlong local_6d98;
  float local_6d90;
  float fStack_6d8c;
  undefined8 uStack_6d88;
  float local_6d80 [2];
  longlong local_6d78;
  longlong local_6d70;
  float local_6d68;
  float local_6d64;
  float local_6d60 [2];
  undefined1 local_6d58 [8];
  undefined8 uStack_6d50;
  float local_6d48;
  float fStack_6d44;
  float fStack_6d40;
  undefined4 uStack_6d3c;
  float local_6d38;
  float local_6d30;
  float fStack_6d2c;
  float fStack_6d28;
  undefined4 uStack_6d24;
  float local_6d20;
  undefined8 uStack_6d1c;
  undefined4 uStack_6d14;
  float local_6d10;
  undefined4 uStack_6d0c;
  undefined8 uStack_6d08;
  float local_6d00;
  undefined8 uStack_6cfc;
  undefined4 uStack_6cf4;
  undefined8 local_6cf0;
  float fStack_6ce8;
  undefined4 uStack_6ce4;
  float local_6ce0;
  float local_6cdc;
  float local_6cd8;
  undefined4 local_6cd4;
  float local_6cd0;
  float local_6ccc;
  float local_6cc8;
  undefined4 local_6cc4;
  uint local_6cc0;
  float fStack_6cbc;
  float fStack_6cb8;
  undefined4 uStack_6cb4;
  undefined8 local_6cb0;
  undefined8 uStack_6ca8;
  float local_6ca0;
  float fStack_6c9c;
  float fStack_6c98;
  undefined4 uStack_6c94;
  float local_6c90;
  longlong local_6c88;
  float *local_6c80;
  undefined **local_6c78;
  undefined4 local_6c70;
  undefined4 local_6c6c;
  uint local_6c68;
  undefined4 local_6c64;
  undefined1 local_6c60;
  undefined8 local_6c58;
  longlong lStack_6c50;
  longlong local_6c48;
  longlong lStack_6c40;
  float local_6c38;
  undefined8 local_6c30;
  undefined8 uStack_6c28;
  undefined8 local_6c20;
  undefined8 uStack_6c18;
  float local_6c10;
  longlong local_6c08;
  longlong lStack_6c00;
  undefined4 local_6bf8;
  undefined4 uStack_6bf4;
  undefined4 uStack_6bf0;
  undefined4 uStack_6bec;
  float local_6be8;
  undefined8 local_6be0;
  undefined8 uStack_6bd8;
  float local_6bd0;
  float fStack_6bcc;
  float fStack_6bc8;
  undefined4 uStack_6bc4;
  float local_6bc0;
  longlong *local_6bb8 [4];
  undefined8 local_6b98;
  undefined8 local_6b88;
  undefined8 uStack_6b80;
  undefined8 local_6b78;
  undefined8 uStack_6b70;
  undefined8 local_6b68;
  undefined8 uStack_6b60;
  undefined4 local_6b58;
  undefined2 uStack_6b54;
  undefined2 uStack_6b52;
  undefined8 uStack_6b50;
  undefined1 local_6b48 [16];
  undefined4 local_6b38;
  undefined4 uStack_6b34;
  undefined4 uStack_6b30;
  undefined4 uStack_6b2c;
  undefined4 local_6b28;
  undefined8 local_6b18;
  undefined8 uStack_6b10;
  undefined8 local_6b08;
  undefined8 uStack_6b00;
  undefined8 local_6af8;
  undefined8 uStack_6af0;
  undefined4 local_6ae8;
  undefined2 uStack_6ae4;
  undefined2 uStack_6ae2;
  undefined8 uStack_6ae0;
  undefined8 local_6ad8;
  undefined8 uStack_6ad0;
  undefined4 local_6ac8;
  undefined4 uStack_6ac4;
  undefined4 uStack_6ac0;
  undefined4 uStack_6abc;
  undefined4 local_6ab8;
  undefined8 local_6aa8;
  undefined8 local_6aa0;
  undefined8 uStack_6a98;
  undefined8 local_6a90;
  undefined4 uStack_6a88;
  undefined4 uStack_6a84;
  undefined8 local_6a80;
  undefined4 uStack_6a78;
  undefined4 uStack_6a74;
  undefined8 local_6a70;
  undefined8 local_6a68;
  undefined4 local_6a60;
  undefined8 local_6a5c;
  undefined8 local_6a54;
  undefined8 uStack_6a4c;
  undefined4 local_6a44;
  undefined4 uStack_6a40;
  undefined4 uStack_6a3c;
  undefined4 uStack_6a38;
  float local_6a30;
  float fStack_6a2c;
  float fStack_6a28;
  undefined4 uStack_6a24;
  float local_6a20;
  float fStack_6a1c;
  float fStack_6a18;
  undefined4 uStack_6a14;
  float local_6a10;
  undefined ***local_6a08;
  float local_69d8;
  undefined8 local_69a8;
  undefined8 uStack_69a0;
  float local_6998;
  undefined4 uStack_6994;
  undefined4 uStack_6990;
  undefined4 uStack_698c;
  undefined8 local_6988;
  undefined8 uStack_6980;
  float local_6978;
  float fStack_6974;
  undefined4 uStack_6970;
  undefined4 uStack_696c;
  undefined4 local_6968;
  undefined1 local_6958 [16];
  float local_6948;
  undefined4 local_693c;
  undefined4 uStack_6938;
  undefined4 uStack_6934;
  undefined4 uStack_6930;
  undefined8 local_692c;
  undefined8 uStack_6924;
  int local_6918;
  undefined8 local_6908 [2];
  undefined4 local_68f8 [4];
  undefined1 local_68e8 [8];
  undefined8 local_68e0 [379];
  int local_5d08;
  longlong local_5cf8 [2];
  undefined4 local_5ce8;
  undefined8 local_5cdc;
  undefined8 uStack_5cd4;
  undefined8 local_5ccc;
  undefined8 uStack_5cc4;
  int local_3cf8;
  undefined1 local_3ce8 [44];
  undefined8 local_3cbc [1018];
  int local_1ce8;
  longlong local_1cd8 [128];
  longlong local_18d8 [256];
  undefined1 local_10d8 [4080];
  ulonglong local_e8;
  
  fVar36 = DAT_180b269d0;
  local_6aa8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_6de8;
  local_6d70 = param_7;
  local_6c88 = param_5;
  local_6d78 = param_6;
  if (*(char *)(param_4 + 0x30) != '\0') {
    return;
  }
  if (*(float *)(param_1 + 0x1d0) <= 0.0) {
    return;
  }
  _local_6d58 = *(undefined1 (*) [16])(param_1 + 0x1b0);
  fVar47 = local_6d58._0_4_;
  fVar48 = local_6d58._4_4_;
  auVar43._0_4_ = local_6d58._8_4_;
  uVar49 = local_6d58._12_4_;
  fVar42 = *(float *)(param_1 + 0x1c0);
  fVar50 = *(float *)(param_1 + 0x1c4);
  fVar51 = *(float *)(param_1 + 0x1c8);
  uVar52 = *(undefined4 *)(param_1 + 0x1cc);
  local_6d38 = *(float *)(param_1 + 0x1d0) + DAT_180b269d0;
  bVar33 = (byte)(*(ulonglong *)(param_4 + 0x24) >> 8);
  uVar27 = *(ulonglong *)(param_4 + 0x22);
  if ((((uVar27 | *(ulonglong *)(param_4 + 0x24)) >> 9 & 1) == 0) && (param_4[0x74] == 0.0)) {
    cVar15 = '\0';
  }
  else {
    cVar15 = '\x01';
  }
  local_6da8 = '\0';
  iVar30 = 0;
  local_6da7 = cVar15;
  local_6da0 = param_3;
  local_6d98 = param_1;
  local_6d64 = param_2;
  local_6d48 = fVar42;
  fStack_6d44 = fVar50;
  fStack_6d40 = fVar51;
  uStack_6d3c = uVar52;
  local_6c80 = param_4;
  if ((cVar15 != '\0') ||
     (lVar18 = *(longlong *)(*(longlong *)(param_3 + 0x18) + 0x2bf0), lVar18 == 0)) {
    cVar14 = '\0';
    goto LAB_18067385a;
  }
  local_5d08 = 0;
  local_6d80[0] = 0.0;
  local_6cd8 = auVar43._0_4_;
  if (auVar43._0_4_ <= fVar51) {
    local_6cd8 = fVar51;
  }
  local_6cd8 = local_6cd8 + local_6d38;
  local_6cdc = fVar48;
  if (fVar48 <= fVar50) {
    local_6cdc = fVar50;
  }
  local_6cdc = local_6d38 + local_6cdc;
  auVar38._4_12_ = local_6d58._4_12_;
  auVar39 = _local_6d58;
  if (fVar47 <= fVar42) {
    auVar38._0_4_ = fVar42;
    auVar39 = auVar38;
  }
  local_6ce0 = auVar39._0_4_ + local_6d38;
  local_6cd4 = 0x7f7fffff;
  local_6cc8 = auVar43._0_4_;
  if (fVar51 <= auVar43._0_4_) {
    local_6cc8 = fVar51;
  }
  local_6cc8 = local_6cc8 - local_6d38;
  local_6ccc = fVar48;
  if (fVar50 <= fVar48) {
    local_6ccc = fVar50;
  }
  local_6ccc = local_6ccc - local_6d38;
  auVar39 = _local_6d58;
  if (fVar42 <= fVar47) {
    auVar39._4_12_ = auVar38._4_12_;
    auVar39._0_4_ = fVar42;
  }
  local_6cd0 = auVar39._0_4_ - local_6d38;
  local_6cc4 = 0x7f7fffff;
  local_6db8 = local_18d8;
  local_6dc0 = local_10d8;
  local_6dc8 = local_6d80;
  FUN_180431c50(lVar18,&local_6cd0,&local_6ce0);
  fVar45 = local_6d80[0];
  iVar28 = 0;
  if ((int)local_6d80[0] < 1) {
LAB_18067382e:
    cVar14 = '\0';
  }
  else {
    plVar34 = local_18d8;
    do {
      local_6918 = 0;
      FUN_18067b120(local_10d8 + (longlong)iVar28 * 0x10,local_6d58,local_6958);
      if ((0 < local_6918) && (lVar18 = *plVar34, lVar18 != 0)) {
        if (0x3f < iVar30) break;
        uStack_6d08._0_4_ = (undefined4)lVar18;
        uStack_6d08._4_4_ = (uint)((ulonglong)lVar18 >> 0x20);
        lVar18 = (longlong)iVar30;
        local_6908[lVar18 * 6] = local_692c;
        local_6908[lVar18 * 6 + 1] = uStack_6924;
        local_68f8[lVar18 * 0xc] = local_693c;
        local_68f8[lVar18 * 0xc + 1] = uStack_6938;
        local_68f8[lVar18 * 0xc + 2] = uStack_6934;
        local_68f8[lVar18 * 0xc + 3] = uStack_6930;
        auVar4._4_8_ = uStack_6924;
        auVar4._0_4_ = uStack_6d0c;
        auVar40._0_8_ = auVar4._0_8_ << 0x20;
        auVar40._8_4_ = (undefined4)uStack_6d08;
        auVar40._12_4_ = uStack_6d08._4_4_;
        auVar41._4_12_ = auVar40._4_12_;
        auVar41._0_4_ = local_6948;
        local_6d10 = local_6948;
        *(undefined1 (*) [16])(local_68e8 + lVar18 * 0x30) = auVar41;
        iVar30 = local_5d08 + 1;
        local_5d08 = iVar30;
      }
      iVar28 = iVar28 + 3;
      plVar34 = plVar34 + 3;
    } while (iVar28 < (int)fVar45);
    local_6918 = 0;
    if (iVar30 < 1) {
      fVar47 = (float)local_6d58._0_4_;
      fVar48 = (float)local_6d58._4_4_;
      auVar43._0_4_ = (float)uStack_6d50;
      uVar49 = uStack_6d50._4_4_;
      fVar42 = local_6d48;
      fVar50 = fStack_6d44;
      fVar51 = fStack_6d40;
      uVar52 = uStack_6d3c;
      goto LAB_18067382e;
    }
    cVar14 = '\x01';
    local_6da8 = '\x01';
    lVar18 = (longlong)iVar30;
    puVar31 = local_68e0;
    do {
      local_6a60 = *(undefined4 *)(puVar31 + -1);
      local_6a68 = *puVar31;
      local_6a70 = 0;
      local_6a5c = 1;
      local_6a54 = puVar31[-3];
      uStack_6a4c = puVar31[-2];
      local_6a44 = *(undefined4 *)(puVar31 + -5);
      uStack_6a40 = *(undefined4 *)((longlong)puVar31 + -0x24);
      uStack_6a3c = *(undefined4 *)(puVar31 + -4);
      uStack_6a38 = *(undefined4 *)((longlong)puVar31 + -0x1c);
      FUN_18067c280(param_3 + 0x1044ec8,&local_6a70,param_4[7],0xffffffff);
      puVar31 = puVar31 + 6;
      lVar18 = lVar18 + -1;
    } while (lVar18 != 0);
    fVar47 = (float)local_6d58._0_4_;
    fVar48 = (float)local_6d58._4_4_;
    auVar43._0_4_ = (float)uStack_6d50;
    uVar49 = uStack_6d50._4_4_;
    fVar42 = local_6d48;
    fVar50 = fStack_6d44;
    fVar51 = fStack_6d40;
    uVar52 = uStack_6d3c;
  }
  local_5d08 = 0;
  bVar33 = (byte)((ulonglong)*(undefined8 *)(param_4 + 0x24) >> 8);
  uVar27 = *(ulonglong *)(param_4 + 0x22);
LAB_18067385a:
  lVar18 = local_6d70;
  lVar21 = local_6d98;
  fVar45 = DAT_180b26e1c;
  if ((-1 < *(int *)(*(longlong *)(param_4 + 0x7e) + 0x10)) &&
     (((bVar33 | (byte)(uVar27 >> 8)) & 1) == 0)) {
    bVar33 = ~(byte)((uint)param_4[9] >> 0xb) & 1;
    local_6cf0 = local_6da0 + 0x1184378;
    local_6b98 = 0;
    local_6bb8[0] = (longlong *)0x0;
    FUN_1805d4890(local_6cf0,local_6d98 + 0x178,uVar27 >> 8,local_6bb8);
    uVar17 = DAT_180b28980;
    uVar16 = DAT_180b28950;
    fVar9 = DAT_180b27698;
    fVar8 = DAT_180b275dc;
    fVar7 = DAT_180b26924;
    lVar20 = local_6da0;
    while (local_6da0 = lVar20, cVar15 = local_6da7, local_6bb8[0] != (longlong *)0x0) {
      lVar23 = (longlong)*(int *)(*local_6bb8[0] + 0x10);
      lVar32 = lVar23 * 0x230 + local_6c88;
      if (lVar18 == 0) {
        plVar34 = (longlong *)(lVar23 * 0x2c8 + local_6d78);
      }
      else {
        plVar34 = (longlong *)(lVar23 * 0x2c8 + lVar18);
        if ((*(byte *)(plVar34 + 1) & 1) == 0) {
          lVar26 = 5;
          plVar11 = (longlong *)(lVar23 * 0x2c8 + local_6d78);
          plVar12 = local_1cd8;
          do {
            plVar24 = plVar12;
            plVar19 = plVar11;
            lVar23 = plVar19[1];
            *plVar24 = *plVar19;
            plVar24[1] = lVar23;
            lVar23 = plVar19[3];
            plVar24[2] = plVar19[2];
            plVar24[3] = lVar23;
            lVar23 = plVar19[5];
            plVar24[4] = plVar19[4];
            plVar24[5] = lVar23;
            lVar23 = plVar19[7];
            plVar24[6] = plVar19[6];
            plVar24[7] = lVar23;
            lVar23 = plVar19[9];
            plVar24[8] = plVar19[8];
            plVar24[9] = lVar23;
            lVar23 = plVar19[0xb];
            plVar24[10] = plVar19[10];
            plVar24[0xb] = lVar23;
            lVar23 = plVar19[0xd];
            plVar24[0xc] = plVar19[0xc];
            plVar24[0xd] = lVar23;
            lVar23 = plVar19[0xf];
            plVar24[0xe] = plVar19[0xe];
            plVar24[0xf] = lVar23;
            lVar26 = lVar26 + -1;
            plVar11 = plVar19 + 0x10;
            plVar12 = plVar24 + 0x10;
          } while (lVar26 != 0);
          lVar23 = plVar19[0x11];
          plVar24[0x10] = plVar19[0x10];
          plVar24[0x11] = lVar23;
          lVar23 = plVar19[0x13];
          plVar24[0x12] = plVar19[0x12];
          plVar24[0x13] = lVar23;
          lVar23 = plVar19[0x15];
          plVar24[0x14] = plVar19[0x14];
          plVar24[0x15] = lVar23;
          lVar23 = plVar19[0x17];
          plVar24[0x16] = plVar19[0x16];
          plVar24[0x17] = lVar23;
          plVar24[0x18] = plVar19[0x18];
          lVar23 = 5;
          plVar11 = local_1cd8;
          plVar12 = plVar34;
          do {
            plVar24 = plVar12;
            plVar19 = plVar11;
            lVar26 = plVar19[1];
            *plVar24 = *plVar19;
            plVar24[1] = lVar26;
            lVar26 = plVar19[3];
            plVar24[2] = plVar19[2];
            plVar24[3] = lVar26;
            lVar26 = plVar19[5];
            plVar24[4] = plVar19[4];
            plVar24[5] = lVar26;
            lVar26 = plVar19[7];
            plVar24[6] = plVar19[6];
            plVar24[7] = lVar26;
            lVar26 = plVar19[9];
            plVar24[8] = plVar19[8];
            plVar24[9] = lVar26;
            lVar26 = plVar19[0xb];
            plVar24[10] = plVar19[10];
            plVar24[0xb] = lVar26;
            lVar26 = plVar19[0xd];
            plVar24[0xc] = plVar19[0xc];
            plVar24[0xd] = lVar26;
            lVar26 = plVar19[0xf];
            plVar24[0xe] = plVar19[0xe];
            plVar24[0xf] = lVar26;
            lVar23 = lVar23 + -1;
            plVar11 = plVar19 + 0x10;
            plVar12 = plVar24 + 0x10;
          } while (lVar23 != 0);
          lVar23 = plVar19[0x11];
          plVar24[0x10] = plVar19[0x10];
          plVar24[0x11] = lVar23;
          lVar23 = plVar19[0x13];
          plVar24[0x12] = plVar19[0x12];
          plVar24[0x13] = lVar23;
          lVar23 = plVar19[0x15];
          plVar24[0x14] = plVar19[0x14];
          plVar24[0x15] = lVar23;
          uVar5 = *(undefined4 *)((longlong)plVar19 + 0xb4);
          lVar23 = plVar19[0x17];
          uVar6 = *(undefined4 *)((longlong)plVar19 + 0xbc);
          *(int *)(plVar24 + 0x16) = (int)plVar19[0x16];
          *(undefined4 *)((longlong)plVar24 + 0xb4) = uVar5;
          *(int *)(plVar24 + 0x17) = (int)lVar23;
          *(undefined4 *)((longlong)plVar24 + 0xbc) = uVar6;
          plVar24[0x18] = plVar19[0x18];
        }
      }
      fVar46 = *(float *)(lVar32 + 0x1c);
      if ((((fVar46 == param_4[0x80]) || (fVar29 = param_4[7], fVar29 == *(float *)(lVar32 + 0x200))
           ) || (fVar46 == param_4[0x81])) || (fVar29 == *(float *)(lVar32 + 0x204))) {
        if (param_4[0x8a] == fVar46) {
          *(undefined1 *)(param_4 + 0x8b) = 1;
        }
        if (*(float *)(lVar32 + 0x228) == param_4[7]) {
          *(undefined1 *)(lVar32 + 0x22c) = 1;
        }
      }
      else if (((fVar46 != fVar29) && (*(char *)(lVar32 + 0xc0) == '\0')) &&
              ((uVar27 = *(ulonglong *)(lVar32 + 0x90) | *(ulonglong *)(lVar32 + 0x88),
               (uVar27 >> 8 & 1) == 0 && (-1 < *(int *)(*(longlong *)(lVar32 + 0x1f8) + 0x10))))) {
        bVar13 = ~(byte)(*(uint *)(lVar32 + 0x24) >> 0xb) & 1;
        if (lVar18 == 0) {
          if (bVar33 == 0) {
            if ((bVar13 == 0) && ((int)fVar46 < (int)fVar29)) goto LAB_180673bcb;
          }
          else if ((bVar13 == 0) || ((int)fVar46 < (int)fVar29)) goto LAB_180673b44;
        }
        else {
LAB_180673b44:
          if (bVar33 == 0) {
            if (bVar13 != 0) goto LAB_180673b66;
          }
          else if (bVar13 == 0) {
LAB_180673b66:
            if ((((uint)param_4[9] & 0x2000) == 0) ||
               ((fVar9 < param_4[0x82] || fVar9 == param_4[0x82] && (param_4[0x28] != 5.32493e-44)))
               ) {
              bVar35 = false;
            }
            else {
              bVar35 = true;
            }
            if (((*(uint *)(lVar32 + 0x24) >> 0xd & 1) == 0) ||
               ((fVar9 < *(float *)(lVar32 + 0x208) || fVar9 == *(float *)(lVar32 + 0x208) &&
                (*(int *)(lVar32 + 0xa0) != 0x26)))) {
              bVar10 = false;
            }
            else {
              bVar10 = true;
            }
            if ((((bVar35) || (bVar10)) && (param_4[0x8a] != fVar46)) &&
               (*(float *)(lVar32 + 0x228) != fVar29)) goto LAB_180674084;
          }
LAB_180673bcb:
          if (((uVar27 >> 9 & 1) == 0) && (*(int *)(lVar32 + 0x1d0) == 0)) {
            cVar15 = '\0';
          }
          else {
            cVar15 = '\x01';
          }
          if ((local_6da7 == '\0') || (lVar18 = local_6d70, cVar15 == '\0')) {
            local_6968 = 0;
            if ((bVar33 == 0) && (bVar13 == 0)) {
              local_6c30 = *(undefined8 *)(lVar21 + 0x1b0);
              uStack_6c28 = *(undefined8 *)(lVar21 + 0x1b8);
              local_6c20 = *(undefined8 *)(lVar21 + 0x1c0);
              uStack_6c18 = *(undefined8 *)(lVar21 + 0x1c8);
              local_6c10 = *(float *)(lVar21 + 0x1d0);
              local_6c58 = plVar34[0x36];
              lStack_6c50 = plVar34[0x37];
              local_6c48 = plVar34[0x38];
              lStack_6c40 = plVar34[0x39];
              local_6c38 = *(float *)(plVar34 + 0x3a);
              if ((((*(char *)((longlong)param_4 + 0xc3) == '\0') &&
                   (*(char *)(lVar32 + 0xc3) == '\0')) &&
                  (cVar14 = FUN_1805e6cc0(lVar20 + 0x1044890,param_4,lVar32), fVar45 = DAT_180da518c
                  , cVar14 == '\0')) &&
                 (cVar14 = FUN_1805e6ba0(lVar20 + 0x1044890,param_4,lVar32), fVar45 = DAT_180da5194,
                 cVar14 != '\0')) {
                fVar45 = DAT_180da5190;
              }
              local_6c10 = local_6c10 * fVar45 + fVar36;
              local_6c38 = local_6c38 * fVar45 + fVar36;
              fVar45 = local_6c38 + local_6c10;
              if ((local_6c58._4_4_ - local_6c30._4_4_) * (local_6c58._4_4_ - local_6c30._4_4_) +
                  ((float)local_6c58 - (float)local_6c30) * ((float)local_6c58 - (float)local_6c30)
                  <= fVar45 * fVar45) {
                local_6dc8 = &local_6d68;
                cVar14 = FUN_180352700(&local_6c30,&local_6c58,&local_6a80,&local_6cc0);
                if (cVar14 != '\0') {
                  uStack_6d14 = (undefined4)local_6a80;
                  local_6d10 = (float)((ulonglong)local_6a80 >> 0x20);
                  uStack_6d0c = uStack_6a78;
                  uStack_6d08._0_4_ = uStack_6a74;
                  uStack_6cfc = CONCAT44(uStack_6cb4,fStack_6cb8);
                  uStack_6d08._4_4_ = local_6cc0;
                  local_6d00 = fStack_6cbc;
                  local_69a8 = 0;
                  uStack_69a0 = 0;
                  local_6d20 = local_6d68;
                  uStack_6d1c = 0;
                  local_6998 = local_6d68;
                  uStack_6994 = 0;
                  uStack_6990 = 0;
                  uStack_698c = uStack_6d14;
                  local_6988 = CONCAT44(uStack_6a78,local_6d10);
                  uStack_6980 = CONCAT44(local_6cc0,uStack_6a74);
                  local_6978 = fStack_6cbc;
                  fStack_6974 = fStack_6cb8;
                  uStack_6970 = uStack_6cb4;
                  uStack_696c = uStack_6cf4;
                  local_6968 = 1;
                  if (((fVar8 < local_6d68 - fVar45) && (local_6d68 - fVar45 < fVar7)) &&
                     (((float)(local_6cc0 & uVar16) < fVar7 &&
                      (((float)((uint)(fStack_6cbc - DAT_180b26e1c) & uVar16) < fVar7 &&
                       ((float)((uint)fStack_6cb8 & uVar16) < fVar7)))))) {
                    uVar22 = DAT_180d00908 << 0xd ^ DAT_180d00908;
                    uVar22 = uVar22 >> 0x11 ^ uVar22;
                    DAT_180d00908 = uVar22 << 5 ^ uVar22;
                    uVar37 = FUN_1809dd4e0(DAT_180d00908 - 1,
                                           (float)(DAT_180d00908 - 1) * DAT_180b267b4);
                    fStack_6d8c = (float)((ulonglong)uVar37 >> 0x20);
                    local_6d90 = (float)((uint)uVar37 ^ uVar17);
                    uStack_6d88 = 0;
                    uStack_6980 = CONCAT44(local_6d90,(undefined4)uStack_6980);
                    fStack_6974 = 0.0;
                    uStack_6970 = 0;
                    local_6978 = fStack_6d8c;
                  }
                  goto LAB_180673f5e;
                }
              }
            }
            else {
              local_6c08 = plVar34[0x36];
              lStack_6c00 = plVar34[0x37];
              local_6bf8 = (undefined4)plVar34[0x38];
              uStack_6bf4 = *(undefined4 *)((longlong)plVar34 + 0x1c4);
              uStack_6bf0 = (undefined4)plVar34[0x39];
              uStack_6bec = *(undefined4 *)((longlong)plVar34 + 0x1cc);
              local_6be8 = *(float *)(plVar34 + 0x3a) + fVar36;
              local_6dc8 = local_6d60;
              cVar14 = FUN_180352700(local_6d58,&local_6c08,&local_6a90,&local_6aa0);
              if (cVar14 != '\0') {
                uStack_6d14 = (undefined4)local_6a90;
                local_6d10 = (float)((ulonglong)local_6a90 >> 0x20);
                uStack_6d0c = uStack_6a88;
                uStack_6d08._0_4_ = uStack_6a84;
                uStack_6d08._4_4_ = (uint)local_6aa0;
                local_6d00 = (float)((ulonglong)local_6aa0 >> 0x20);
                uStack_6cfc = uStack_6a98;
                uVar37 = uStack_6cfc;
                local_69a8 = 0;
                uStack_69a0 = 0;
                local_6d20 = local_6d60[0];
                uStack_6d1c = 0;
                local_6998 = local_6d60[0];
                uStack_6994 = 0;
                uStack_6990 = 0;
                uStack_698c = uStack_6d14;
                local_6988 = CONCAT44(uStack_6a88,local_6d10);
                uStack_6980 = CONCAT44(uStack_6d08._4_4_,uStack_6a84);
                uStack_6cfc._0_4_ = (float)uStack_6a98;
                uStack_6cfc._4_4_ = (undefined4)((ulonglong)uStack_6a98 >> 0x20);
                local_6978 = local_6d00;
                fStack_6974 = (float)uStack_6cfc;
                uStack_6970 = uStack_6cfc._4_4_;
                uStack_696c = uStack_6cf4;
                local_6968 = 1;
                uStack_6cfc = uVar37;
LAB_180673f5e:
                if ((0.0 < *(float *)(plVar34 + 0x2b) || *(float *)(plVar34 + 0x2b) == 0.0) &&
                   (0.0 < *(float *)(lVar21 + 0x158) || *(float *)(lVar21 + 0x158) == 0.0)) {
                  cVar25 = *(char *)((longlong)param_4 + 0xc3);
                  cVar14 = *(char *)(lVar32 + 0xc3);
                  if (*(char *)((longlong)param_4 + 0xc3) == *(char *)(lVar32 + 0xc3)) {
                    cVar25 = local_6da7;
                    cVar14 = cVar15;
                  }
                  if (cVar25 == '\0') {
                    fVar45 = param_4[7];
                    if (cVar14 != '\0') {
                      fVar46 = *(float *)(lVar32 + 0x1c);
                      goto LAB_180673ffc;
                    }
                    fVar29 = *(float *)(lVar32 + 0x1c);
                    fVar46 = fVar29;
                  }
                  else {
                    fVar45 = *(float *)(lVar32 + 0x1c);
                    uStack_6980 = CONCAT44(uStack_6980._4_4_ * fVar9,(undefined4)uStack_6980);
                    local_6978 = local_6978 * fVar9;
                    fStack_6974 = fStack_6974 * fVar9;
                    fVar46 = fVar45;
LAB_180673ffc:
                    fVar29 = -NAN;
                  }
                  if (param_4[0x8a] == fVar46) {
                    *(undefined1 *)(param_4 + 0x8b) = 1;
                  }
                  if (*(float *)(lVar32 + 0x228) == param_4[7]) {
                    *(undefined1 *)(lVar32 + 0x22c) = 1;
                  }
                  else if (param_4[0x8a] != fVar46) {
                    FUN_18067c280(param_3 + 0x1044ec8,&local_69a8,fVar45,fVar29);
                    if ((((fVar45 == param_4[7]) && ((int)fVar29 < 0)) &&
                        (((uint)param_4[9] & 0x40) != 0)) &&
                       (((*(byte *)(lVar32 + 0x24) & 0x80) != 0 &&
                        (*(char *)(lVar32 + 0xc0) == '\0')))) {
                      *(uint *)(lVar21 + 8) = *(uint *)(lVar21 + 8) & 0xfffffeff;
                    }
                    local_6da8 = '\x01';
                  }
                }
              }
            }
            local_6968 = 0;
            lVar18 = local_6d70;
            fVar45 = DAT_180b26e1c;
          }
        }
      }
LAB_180674084:
      FUN_1805d6fb0(local_6cf0,local_6bb8);
      cVar14 = local_6da8;
      lVar20 = local_6da0;
    }
  }
  lVar18 = local_6da0;
  if ((((*(char *)((longlong)param_4 + 0xc2) == '\0') || ((*(byte *)(lVar21 + 0x40) & 3) != 1)) ||
      (param_4[0x71] != 1.4013e-45)) &&
     (((((uint)param_4[0x24] | (uint)param_4[0x22]) >> 10 & 1) == 0 && (cVar15 == '\0')))) {
    local_1ce8 = 0;
    local_6c68 = 0x2251b1c9;
    if (param_4[0x71] == 1.4013e-45) {
      local_6c68 = 0x2251b189;
    }
    if ((((*(byte *)(lVar21 + 0x40) & 3) == 1) &&
        (((param_4[0x28] != 7.14662e-44 ||
          ((*(ulonglong *)(param_4 + 0x22) & 0x400001000000) != 0x400001000000)) &&
         (param_4[0x6a] == 1.4013e-45)))) &&
       ((*(char *)((longlong)param_4 + 0xc1) == '\0' || (param_4[0x6b] == 1.4013e-45)))) {
      local_6c68 = local_6c68 & 0xfffffeff;
    }
    uVar37 = *(undefined8 *)(lVar21 + 0x1b0);
    uStack_6ca8 = *(undefined8 *)(lVar21 + 0x1b8);
    fVar7 = *(float *)(lVar21 + 0x1c0);
    fVar8 = *(float *)(lVar21 + 0x1c4);
    fVar9 = *(float *)(lVar21 + 0x1c8);
    uStack_6c94 = *(undefined4 *)(lVar21 + 0x1cc);
    local_6c90 = *(float *)(lVar21 + 0x1d0);
    fVar46 = local_6c90 * *(float *)(lVar21 + 0x1f8);
    local_6c78 = rglPhysics_filter_callback::vftable;
    local_6c64 = 0;
    local_6c70 = 1;
    local_6c60 = 0;
    local_6c6c = 1;
    uVar16 = (uint)param_4[9] >> 0xb & 0xffffff01;
    local_6cb0 = uVar37;
    local_6ca0 = fVar7;
    fStack_6c9c = fVar8;
    fStack_6c98 = fVar9;
    if (((uint)param_4[9] >> 0xb & 1) == 0) {
      uStack_6d1c = CONCAT44(fVar51,fVar50);
      local_6d10 = local_6d38;
      uStack_6d08 = &local_6c78;
      plVar34 = *(longlong **)(*(longlong *)(*(longlong *)(local_6da0 + 0x18) + 0x2be0) + 0x598);
      local_6d30 = fVar47;
      fStack_6d2c = fVar48;
      fStack_6d28 = auVar43._0_4_;
      uStack_6d24 = uVar49;
      local_6d20 = fVar42;
      uStack_6d14 = uVar52;
      (**(code **)(*plVar34 + 400))(plVar34,&local_6d30,local_3ce8);
    }
    else {
      local_6cb0._4_4_ = (float)((ulonglong)uVar37 >> 0x20);
      fVar48 = local_6cb0._4_4_;
      fVar42 = *(float *)(lVar21 + 400) - local_6cb0._4_4_;
      local_6cb0._0_4_ = (float)uVar37;
      fVar47 = (float)local_6cb0;
      auVar43._0_4_ = *(float *)(lVar21 + 0x18c) - (float)local_6cb0;
      auVar43._0_4_ =
           (DAT_180b26eec / fVar46) *
           (SQRT(auVar43._0_4_ * auVar43._0_4_ + fVar42 * fVar42) + DAT_180b26854);
      iVar30 = (int)auVar43._0_4_;
      if (auVar43._0_4_ <= 0.0) {
        if ((iVar30 != -0x80000000) && ((float)iVar30 != auVar43._0_4_)) {
          auVar44._4_4_ = auVar43._0_4_;
          auVar44._0_4_ = auVar43._0_4_;
          auVar44._8_8_ = 0;
          uVar16 = movmskps(uVar16,auVar44);
          auVar43._0_4_ = (float)(int)(iVar30 + (uVar16 & 1 ^ 1));
        }
        auVar43._0_4_ = auVar43._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar30 != -0x80000000) && ((float)iVar30 != auVar43._0_4_)) {
          auVar43._4_4_ = auVar43._0_4_;
          auVar43._8_8_ = 0;
          uVar16 = movmskps(uVar16,auVar43);
          auVar43._0_4_ = (float)(int)(iVar30 + (uVar16 & 1 ^ 1));
        }
        auVar43._0_4_ = auVar43._0_4_ + DAT_180b267c8;
      }
      iVar28 = (int)auVar43._0_4_;
      local_6d70 = CONCAT44(local_6d70._4_4_,fVar45 / (float)iVar28);
      iVar30 = 1;
      if (0 < iVar28) {
        fVar46 = fVar46 + fVar36;
        fVar36 = (float)uStack_6ca8;
        auVar43._0_4_ = fVar45 / (float)iVar28;
        do {
          auVar43._0_4_ = (float)iVar30 * auVar43._0_4_;
          local_6d90 = (fVar47 - *(float *)(lVar21 + 0x18c)) * auVar43._0_4_ +
                       *(float *)(lVar21 + 0x18c);
          fStack_6d8c = (fVar48 - *(float *)(lVar21 + 400)) * auVar43._0_4_ +
                        *(float *)(lVar21 + 400);
          fStack_6a28 = (fVar36 - *(float *)(lVar21 + 0x194)) * auVar43._0_4_ +
                        *(float *)(lVar21 + 0x194);
          local_6a20 = (fVar7 - *(float *)(lVar21 + 0x19c)) * auVar43._0_4_ +
                       *(float *)(lVar21 + 0x19c);
          fStack_6a1c = (fVar8 - *(float *)(lVar21 + 0x1a0)) * auVar43._0_4_ +
                        *(float *)(lVar21 + 0x1a0);
          fStack_6ce8 = (fVar9 - *(float *)(lVar21 + 0x1a4)) * auVar43._0_4_ +
                        *(float *)(lVar21 + 0x1a4);
          uStack_6d88 = CONCAT44(uStack_6d88._4_4_,fStack_6a28);
          local_6cf0 = CONCAT44(fStack_6a1c,local_6a20);
          uStack_6a24 = uStack_6d88._4_4_;
          uStack_6a14 = uStack_6ce4;
          local_6a08 = &local_6c78;
          plVar34 = *(longlong **)(*(longlong *)(*(longlong *)(lVar18 + 0x18) + 0x2be0) + 0x598);
          local_6a30 = local_6d90;
          fStack_6a2c = fStack_6d8c;
          fStack_6a18 = fStack_6ce8;
          local_6a10 = fVar46;
          local_69d8 = fVar46;
          (**(code **)(*plVar34 + 400))(plVar34,&local_6a30,local_3ce8);
          iVar30 = iVar30 + 1;
          param_4 = local_6c80;
          auVar43._0_4_ = (float)local_6d70;
        } while (iVar30 <= iVar28);
      }
    }
    iVar30 = 0;
    iVar28 = 0;
    local_6d78 = (longlong)local_1ce8;
    if (0 < local_6d78) {
      lVar18 = 0;
      puVar31 = local_3cbc;
      do {
        lVar21 = *(longlong *)((longlong)puVar31 + -0x2c);
        if (lVar21 == 0) {
LAB_1806744eb:
          if (((((uint)param_4[9] & 0x800) == 0) || ((*(byte *)(local_6d98 + 0x40) & 3) != 1)) ||
             ((*(uint *)(lVar21 + 0x18) & 0x800) == 0)) {
            local_6da8 = '\x01';
            iVar30 = iVar30 + 1;
            if (*(int *)(local_6da0 + 0x1045a50) < 0x3f80) {
              local_6b88 = puVar31[-2];
              uStack_6b80 = puVar31[-1];
              local_6b78 = *puVar31;
              uStack_6b70 = puVar31[1];
              local_6b58 = *(undefined4 *)((longlong)puVar31 + -0x1c);
              uStack_6b54 = SUB42(param_4[7],0);
              uStack_6b52 = 0xffff;
              LOCK();
              puVar1 = (uint *)(local_6da0 + 0x1045a50);
              uVar16 = *puVar1;
              *puVar1 = *puVar1 + 1;
              UNLOCK();
              uVar17 = uVar16 >> 6;
              local_6b68 = local_6b78;
              uStack_6b60 = uStack_6b70;
              if (*(longlong *)(local_6da0 + 0x1045a58 + (ulonglong)uVar17 * 8) == 0) {
                lVar21 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1900,8);
                plVar34 = (longlong *)(local_6da0 + 0x1045a58 + (ulonglong)uVar17 * 8);
                LOCK();
                bVar35 = *plVar34 == 0;
                if (bVar35) {
                  *plVar34 = lVar21;
                }
                UNLOCK();
                if ((!bVar35) && (lVar21 != 0)) {
                  FUN_18074b280();
                }
              }
              lVar21 = *(longlong *)(local_6da0 + 0x1045a58 + (ulonglong)uVar17 * 8);
              lVar20 = (ulonglong)(uVar16 + uVar17 * -0x40) * 100;
              *(undefined8 *)(lVar21 + lVar20) = local_6b88;
              ((undefined8 *)(lVar21 + lVar20))[1] = uStack_6b80;
              puVar2 = (undefined8 *)(lVar21 + 0x10 + lVar20);
              *puVar2 = local_6b78;
              puVar2[1] = uStack_6b70;
              puVar2 = (undefined8 *)(lVar21 + 0x20 + lVar20);
              *puVar2 = local_6b68;
              puVar2[1] = uStack_6b60;
              puVar2 = (undefined8 *)(lVar21 + 0x30 + lVar20);
              *puVar2 = CONCAT26(uStack_6b52,CONCAT24(uStack_6b54,local_6b58));
              puVar2[1] = uStack_6b50;
              *(undefined1 (*) [16])(lVar21 + 0x40 + lVar20) = local_6b48;
              puVar3 = (undefined4 *)(lVar21 + 0x50 + lVar20);
              *puVar3 = local_6b38;
              puVar3[1] = uStack_6b34;
              puVar3[2] = uStack_6b30;
              puVar3[3] = uStack_6b2c;
              *(undefined4 *)(lVar21 + 0x60 + lVar20) = local_6b28;
            }
            else {
              log_scene_intersection_error();
            }
          }
          else {
            lVar20 = 0;
            if (0 < lVar18) {
              do {
                if (local_1cd8[lVar20] == lVar21) goto LAB_180674676;
                lVar20 = lVar20 + 1;
              } while (lVar20 < lVar18);
            }
            local_1cd8[lVar18] = lVar21;
            iVar28 = iVar28 + 1;
            lVar18 = lVar18 + 1;
          }
        }
        else {
          local_6dc8 = param_4;
          cVar15 = FUN_1806749a0(local_6d98,(longlong)puVar31 + -0x2c,local_6d58,lVar21);
          if (cVar15 != '\0') goto LAB_1806744eb;
        }
LAB_180674676:
        puVar31 = puVar31 + 8;
        local_6d78 = local_6d78 + -1;
      } while (local_6d78 != 0);
      local_6d78 = 0;
      lVar21 = local_6d98;
      cVar14 = local_6da8;
      if (0 < iVar28) {
        local_6be0 = local_6d58;
        uStack_6bd8 = uStack_6d50;
        local_6bc0 = local_6d38;
        fStack_6bc8 = fStack_6d40 + DAT_180b26a78;
        uStack_6d88 = CONCAT44(0x7f7fffff,(undefined4)uStack_6d88);
        local_6bd0 = local_6d48;
        fStack_6bcc = fStack_6d44;
        uStack_6bc4 = 0x7f7fffff;
        lVar18 = 0;
        do {
          local_3cf8 = 0;
          (**(code **)(*(longlong *)local_1cd8[lVar18] + 0x260))
                    ((longlong *)local_1cd8[lVar18],&local_6be0,local_5cf8);
          if (0 < local_3cf8) {
            if (local_5cf8[0] != 0) {
              local_6dc8 = param_4;
              cVar15 = FUN_1806749a0(local_6d98,local_5cf8,&local_6be0);
              if (cVar15 == '\0') goto LAB_18067488c;
            }
            lVar21 = local_6da0;
            local_6da8 = '\x01';
            iVar30 = iVar30 + 1;
            if (*(int *)(local_6da0 + 0x1045a50) < 0x3f80) {
              local_6b18 = local_5cdc;
              uStack_6b10 = uStack_5cd4;
              local_6b08 = local_5ccc;
              uStack_6b00 = uStack_5cc4;
              local_6af8 = local_5ccc;
              uStack_6af0 = uStack_5cc4;
              local_6ae8 = local_5ce8;
              uStack_6ae4 = SUB42(param_4[7],0);
              uStack_6ae2 = 0xffff;
              LOCK();
              puVar1 = (uint *)(local_6da0 + 0x1045a50);
              uVar16 = *puVar1;
              *puVar1 = *puVar1 + 1;
              UNLOCK();
              uVar17 = uVar16 >> 6;
              if (*(longlong *)(local_6da0 + 0x1045a58 + (ulonglong)uVar17 * 8) == 0) {
                lVar20 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1900,8);
                plVar34 = (longlong *)(lVar21 + 0x1045a58 + (ulonglong)uVar17 * 8);
                LOCK();
                bVar35 = *plVar34 == 0;
                if (bVar35) {
                  *plVar34 = lVar20;
                }
                UNLOCK();
                if ((!bVar35) && (lVar20 != 0)) {
                  FUN_18074b280();
                }
              }
              lVar21 = *(longlong *)(lVar21 + 0x1045a58 + (ulonglong)uVar17 * 8);
              lVar20 = (ulonglong)(uVar16 + uVar17 * -0x40) * 100;
              *(undefined8 *)(lVar21 + lVar20) = local_6b18;
              ((undefined8 *)(lVar21 + lVar20))[1] = uStack_6b10;
              puVar31 = (undefined8 *)(lVar21 + 0x10 + lVar20);
              *puVar31 = local_6b08;
              puVar31[1] = uStack_6b00;
              puVar31 = (undefined8 *)(lVar21 + 0x20 + lVar20);
              *puVar31 = local_6af8;
              puVar31[1] = uStack_6af0;
              puVar31 = (undefined8 *)(lVar21 + 0x30 + lVar20);
              *puVar31 = CONCAT26(uStack_6ae2,CONCAT24(uStack_6ae4,local_6ae8));
              puVar31[1] = uStack_6ae0;
              puVar31 = (undefined8 *)(lVar21 + 0x40 + lVar20);
              *puVar31 = local_6ad8;
              puVar31[1] = uStack_6ad0;
              puVar3 = (undefined4 *)(lVar21 + 0x50 + lVar20);
              *puVar3 = local_6ac8;
              puVar3[1] = uStack_6ac4;
              puVar3[2] = uStack_6ac0;
              puVar3[3] = uStack_6abc;
              *(undefined4 *)(lVar21 + 0x60 + lVar20) = local_6ab8;
            }
            else {
              log_scene_intersection_error();
            }
          }
LAB_18067488c:
          local_3cf8 = 0;
          lVar18 = lVar18 + 1;
          lVar21 = local_6d98;
          cVar14 = local_6da8;
        } while (lVar18 < iVar28);
      }
    }
    if ((*(byte *)(lVar21 + 0x40) & 4) != 0) {
      fVar36 = DAT_180b268a0 - local_6d64 * _DAT_180b27240;
      bVar33 = *(byte *)(lVar21 + 0x40) & 3;
      if (fVar36 < *(float *)(lVar21 + 0x2c) || fVar36 == *(float *)(lVar21 + 0x2c)) {
        if ((bVar33 == 0) && (2 < iVar30)) {
          uVar49 = 0;
          FUN_18067ab30(lVar21);
          *(undefined4 *)(lVar21 + 0x2c) = uVar49;
          *(undefined4 *)(lVar21 + 0x118) = uVar49;
        }
      }
      else {
        if (bVar33 != 0) {
          FUN_18067aab0(lVar21);
        }
        *(uint *)(lVar21 + 8) = *(uint *)(lVar21 + 8) | 0x10000;
      }
    }
  }
  if ((cVar14 != '\0') && (((uint)param_4[9] & 0x800) != 0)) {
    *(uint *)(lVar21 + 8) = *(uint *)(lVar21 + 8) | 0x100000;
  }
  return;
}




/* FUN_1806749a0 @ 0x1806749a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_1806749a0(longlong param_1,longlong param_2,float *param_3,longlong param_4,
                  longlong param_5)

{
  float *pfVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar5 = DAT_180b26ad8;
  uVar2 = *(uint *)(param_4 + 0x18);
  bVar4 = true;
  uVar8 = uVar2 & 0x40;
  if ((((uVar8 != 0) && (DAT_180b26ad8 < *(float *)(param_2 + 0x34))) &&
      (lVar3 = *(longlong *)(param_4 + 0x10),
      *(float *)(lVar3 + 0x88) <= 0.0 && *(float *)(lVar3 + 0x88) != 0.0)) &&
     (((*(uint *)(param_5 + 0x24) & 0x100) != 0 && ((*(byte *)(param_1 + 0x40) & 3) == 1)))) {
    fVar13 = *(float *)(lVar3 + 0x80);
    fVar14 = *(float *)(lVar3 + 0x84);
    fVar15 = *(float *)(lVar3 + 0x88);
    fVar10 = fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15;
    if ((fVar10 <= DAT_180b26dcc) || (DAT_180b26e40 <= fVar10)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (!bVar4) {
      auVar12 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
      fVar11 = auVar12._0_4_;
      fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
      fVar13 = fVar13 * fVar10;
      fVar14 = fVar14 * fVar10;
      fVar15 = fVar15 * fVar10;
    }
    fVar10 = fVar14 * fVar14 + fVar13 * fVar13;
    auVar12 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
    fVar11 = auVar12._0_4_;
    fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
    uVar9 = FUN_1809dd4e0(*(undefined4 *)(param_5 + 0x50));
    if ((_DAT_180b27680 <=
         fVar14 * *(float *)(param_2 + 0x30) + fVar13 * *(float *)(param_2 + 0x2c) +
         fVar15 * *(float *)(param_2 + 0x34)) ||
       ((float)((ulonglong)uVar9 >> 0x20) * fVar14 * fVar10 - (float)uVar9 * fVar13 * fVar10 <=
        DAT_180b26d34)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
  }
  if ((!bVar4) ||
     (((param_3[5] + param_3[1]) * DAT_180b26c6c - *(float *)(param_2 + 0x20)) *
      *(float *)(param_2 + 0x30) +
      ((*param_3 + param_3[4]) * DAT_180b26c6c - *(float *)(param_2 + 0x1c)) *
      *(float *)(param_2 + 0x2c) +
      ((param_3[6] + param_3[2]) * DAT_180b26c6c - *(float *)(param_2 + 0x24)) *
      *(float *)(param_2 + 0x34) < 0.0)) {
    bVar6 = *(byte *)(param_1 + 0x40);
  }
  else {
    bVar6 = *(byte *)(param_1 + 0x40);
    if ((((bVar6 & 3) == 0) || ((bVar6 & 4) != 0)) ||
       (*(float *)(param_2 + 0x34) <= DAT_180b26e1c && DAT_180b26e1c != *(float *)(param_2 + 0x34)))
    {
      cVar7 = '\x01';
      goto LAB_180674c72;
    }
  }
  cVar7 = '\0';
LAB_180674c72:
  if ((bVar6 & 3) == 0) {
    if (((((*(float *)(param_1 + 0x154) <= 0.0) ||
          (fVar13 = *(float *)(param_1 + 0x14) + DAT_180b26cac,
          fVar13 < *(float *)(param_2 + 0x24) || fVar13 == *(float *)(param_2 + 0x24))) ||
         ((*(float *)(param_2 + 0x34) <= DAT_180b26cac ||
          ((fVar13 = *(float *)(param_1 + 0x2c), fVar13 < DAT_180b2771c || (DAT_180b268a0 <= fVar13)
           ))))) || (0.0 < fVar13)) ||
       (((fVar13 <= DAT_180b2771c || (*(int *)(param_5 + 0x1c4) != 1)) ||
        (((*(uint *)(param_5 + 0x24) & 0x100) == 0 &&
         (((uVar8 != 0 &&
           (pfVar1 = (float *)(*(longlong *)(param_4 + 0x10) + 0x88),
           *pfVar1 <= 0.0 && *pfVar1 != 0.0)) && (fVar5 < *(float *)(param_2 + 0x34))))))))) {
      if ((cVar7 == '\0') ||
         ((*(float *)(param_1 + 0x14) + DAT_180b26cac < *(float *)(param_2 + 0x24) &&
          (DAT_180b26db4 < *(float *)(param_2 + 0x34))))) {
        cVar7 = '\0';
      }
      else {
        cVar7 = '\x01';
      }
    }
    else {
      FUN_18067ab30(param_1,(byte)(uVar2 >> 6) & 1);
    }
  }
  return cVar7;
}




/* FUN_180674d70 @ 0x180674d70 */

void FUN_180674d70(longlong param_1,float param_2,longlong param_3,float param_4)

{
  uint uVar1;
  undefined8 uVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar3;
  
  fVar7 = param_4 - *(float *)(param_1 + 0x34);
  if (fVar7 <= DAT_180b27104) {
    if (fVar7 < DAT_180b2770c) {
      fVar7 = fVar7 + DAT_180b271fc;
    }
  }
  else {
    fVar7 = fVar7 + DAT_180b27724;
  }
  fVar10 = (float)((uint)fVar7 & DAT_180b28950);
  uVar2 = FUN_1809dd4e0(param_4);
  fVar3 = (float)((ulonglong)uVar2 >> 0x20);
  fVar8 = (float)((uint)uVar2 ^ DAT_180b28980);
  fVar4 = DAT_180b271b8;
  if (*(float *)(param_3 + 0x120) != DAT_180b26e1c) {
    fVar4 = *(float *)(param_3 + 0x120) * DAT_180b2722c;
  }
  if (((*(int *)(param_3 + 0x28) == 2) ||
      ((*(char *)(param_3 + 0x124) != '\0' &&
       (((*(uint *)(param_1 + 8) >> 2 & 1) != 0 || (*(char *)(param_3 + 0x1a0) == '\0')))))) &&
     (DAT_180b270b0 <= fVar4)) {
    fVar4 = DAT_180b270b0;
  }
  uVar1 = *(uint *)(param_1 + 8);
  fVar9 = fVar3;
  if (((((uVar1 >> 6 & 1) != 0) || (fVar4 * param_2 < fVar10)) ||
      ((*(int *)(param_3 + 0x1a8) == 1 && (*(char *)(param_3 + 0x1b0) == '\0')))) ||
     (((DAT_180da11d4 == 1 || (DAT_180da11d4 == 4)) && (*(int *)(param_3 + 0x1a8) != 2)))) {
    fVar6 = SQRT(SQRT(fVar10));
    fVar5 = DAT_180b26924;
    if ((DAT_180b26924 <= fVar6) && (fVar5 = fVar6, DAT_180b26e1c <= fVar6)) {
      fVar5 = DAT_180b26e1c;
    }
    fVar5 = fVar4 * param_2 * fVar5;
    if (fVar5 < fVar10) {
      *(uint *)(param_1 + 8) = uVar1 | 0x40;
      if (fVar7 < 0.0) {
        fVar5 = (float)((uint)fVar5 ^ DAT_180b28980);
      }
      uVar2 = FUN_1809dd4e0(fVar5 - fVar7);
      fVar7 = (float)((ulonglong)uVar2 >> 0x20);
      fVar9 = fVar8 * (float)uVar2 + fVar3 * fVar7;
      fVar8 = fVar8 * fVar7 - fVar3 * (float)uVar2;
    }
    else {
      *(uint *)(param_1 + 8) = uVar1 & 0xffffffbf;
    }
  }
  fVar7 = atan2f((float)((uint)fVar8 ^ DAT_180b28980),fVar9);
  FUN_180674f70(param_1,fVar7,param_2,param_3);
  return;
}




/* FUN_180674f70 @ 0x180674f70 */

void FUN_180674f70(longlong param_1,float param_2,float param_3,longlong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  undefined8 local_res8;
  
  fVar4 = *(float *)(param_1 + 0x34) - param_2;
  if (fVar4 <= DAT_180b27104) {
    if (fVar4 < DAT_180b2770c) {
      fVar4 = fVar4 + DAT_180b271fc;
    }
  }
  else {
    fVar4 = fVar4 + DAT_180b27724;
  }
  if (DAT_180b267c8 < (float)((uint)fVar4 & DAT_180b28950)) {
    fVar3 = DAT_180da50b4;
    if ((*(uint *)(param_4 + 0x24) & 0x800) != 0) {
      fVar3 = DAT_180da50b0;
    }
    fVar3 = fVar3 * param_3;
    if (fVar3 < (float)((uint)fVar4 & DAT_180b28950)) {
      uVar1 = *(undefined8 *)(param_1 + 0x1c);
      if (fVar4 < 0.0) {
        fVar3 = (float)((uint)fVar3 ^ DAT_180b28980);
      }
      uVar2 = FUN_1809dd4e0(fVar4 - fVar3);
      fVar4 = (float)((ulonglong)uVar2 >> 0x20);
      local_res8._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
      local_res8._0_4_ = (float)uVar1;
      local_res8 = CONCAT44(local_res8._4_4_ * fVar4 + (float)uVar2 * (float)local_res8,
                            fVar4 * (float)local_res8 - local_res8._4_4_ * (float)uVar2);
      *(undefined8 *)(param_1 + 0x1c) = local_res8;
    }
    *(float *)(param_1 + 0x34) = param_2;
  }
  return;
}




/* FUN_180675070 @ 0x180675070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180675070(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float local_res8;
  float fStackX_c;
  
  fVar3 = DAT_180b26e1c;
  fVar2 = DAT_180b26b00;
  fVar13 = 0.0;
  uVar4 = 0;
  fVar9 = *(float *)(*(longlong *)(param_2 + 0x18) + 0x4314);
  uVar5 = 0;
  fVar14 = DAT_180b26e1c;
  if (*(float *)(param_1 + 0x14) < fVar9) {
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar4 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
    }
    if (((uVar4 & 0x10) == 0) &&
       (fVar14 = DAT_180b26e1c - (fVar9 - *(float *)(param_1 + 0x14)) * DAT_180b26d1c,
       fVar14 <= DAT_180b26b48)) {
      fVar14 = DAT_180b26b48;
    }
  }
  fVar9 = DAT_180da50d4;
  if ((*(int *)(param_3 + 0xa0) != 0x1a) &&
     (fVar9 = DAT_180b26e1c, *(int *)(param_3 + 0xa0) == 0x1b)) {
    fVar9 = DAT_180da50d8;
  }
  fVar7 = *(float *)(param_1 + 0x1c);
  fVar12 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_3 + 0x170);
  fVar10 = (float)((uint)fVar7 & DAT_180b28950) + (float)((uint)fVar12 & DAT_180b28950);
  fVar6 = DAT_180b26e1c;
  if (fVar10 != 0.0) {
    fVar10 = DAT_180b26e1c / fVar10;
    fVar6 = fVar10 * fVar12;
    fVar10 = fVar10 * fVar7;
    if (fVar7 <= 0.0) {
      if (fVar7 < 0.0) {
        fVar13 = fVar10 * DAT_180b27618;
      }
    }
    else {
      fVar13 = fVar10 * DAT_180b26b00;
    }
    if (fVar12 < 0.0) {
      fVar6 = fVar6 * DAT_180b27614;
    }
    fVar6 = fVar13 + fVar6;
  }
  if (*(char *)(param_1 + 0xd4) == '\x02') {
    uVar5 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
  }
  uVar5 = uVar5 >> 0xb;
  fVar13 = DAT_180b26e1c;
  if ((*(byte *)(param_1 + 0x40) & 3) != 1) goto LAB_180675389;
  fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x1c) >> 0x20);
  local_res8 = (float)*(undefined8 *)(param_1 + 0x1c);
  fVar13 = fStackX_c * fStackX_c + local_res8 * local_res8;
  fVar13 = (float)(fVar13 <= DAT_180b26734) * DAT_180b26734 + fVar13;
  auVar11 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar7 = auVar11._0_4_;
  fVar12 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar13 * fVar7 * fVar7);
  fStackX_c = fVar12 * fStackX_c;
  fVar12 = fVar12 * local_res8;
  uVar8 = FUN_1809dd4e0(*(undefined4 *)(param_1 + 0x34));
  fVar13 = (float)((ulonglong)uVar8 >> 0x20);
  fVar7 = *(float *)(param_1 + 0x70);
  fVar12 = (fStackX_c * (float)uVar8 - fVar12 * fVar13) * fVar7 * *(float *)(param_1 + 0x68) -
           (fVar12 * (float)uVar8 + fStackX_c * fVar13) * fVar7 * *(float *)(param_1 + 0x6c);
  fVar13 = fVar3;
  if (fVar12 <= DAT_180b26924) {
    if (fVar12 < DAT_180b27614) {
      if (fVar7 < DAT_180b26d7c) {
        fVar7 = fVar7 - DAT_180b26cac;
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        fVar13 = fVar7 * _DAT_180b270e4 + DAT_180b26a90;
      }
      fVar7 = fVar12 * DAT_180b26d34 + DAT_180b26eb0;
      goto LAB_18067537a;
    }
  }
  else {
    if (fVar7 < DAT_180b26d7c) {
      fVar7 = fVar7 - DAT_180b26cc8;
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      fVar13 = fVar7 * _DAT_180b27138 + DAT_180b26a90;
    }
    fVar7 = fVar3 - fVar12 * DAT_180b26d34;
LAB_18067537a:
    fVar13 = fVar7 * fVar13;
  }
  if ((uVar5 & 1) != 0) {
    fVar13 = fVar13 * fVar2;
  }
LAB_180675389:
  fVar13 = fVar13 * fVar14 * fVar1;
  *(float *)(param_1 + 0x84) = fVar13;
  *(float *)(param_1 + 0x50) = fVar13 * fVar6;
  fVar9 = fVar13 * fVar6 * fVar9;
  *(float *)(param_1 + 0x54) = fVar9;
  fVar14 = *(float *)(param_3 + 0x118);
  fVar7 = fVar9;
  if (0.0 < fVar14) {
    if ((uVar5 & 1) != 0) {
      fVar14 = fVar14 * fVar2;
    }
    if (*(char *)(param_3 + 0x11c) == '\0') {
      if (fVar14 <= fVar9) {
        fVar7 = fVar14;
      }
      *(float *)(param_1 + 0x54) = fVar7;
    }
    else {
      fVar7 = fVar13 * fVar14;
      if (fVar9 <= fVar13 * fVar14) {
        fVar7 = fVar9;
      }
      *(float *)(param_1 + 0x54) = fVar7;
    }
  }
  if (fVar7 < fVar3) {
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
    fVar7 = fVar3;
    if (fVar13 < fVar3) {
      *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
      fVar13 = fVar3;
    }
  }
  fVar9 = *(float *)(param_3 + 0x118);
  if (fVar9 <= 0.0) {
    *(float *)(param_1 + 0x8c) = fVar7;
  }
  else {
    if ((uVar5 & 1) != 0) {
      fVar9 = fVar9 * fVar2;
    }
    if (*(char *)(param_3 + 0x11c) == '\0') {
      if (fVar9 <= fVar13) {
        fVar13 = fVar9;
      }
      if (fVar9 <= fVar7) {
        fVar7 = fVar9;
      }
      *(float *)(param_1 + 0x8c) = fVar7;
    }
    else {
      fVar13 = fVar13 * fVar9;
      fVar9 = fVar13;
      if (fVar7 <= fVar13) {
        fVar9 = fVar7;
      }
      *(float *)(param_1 + 0x8c) = fVar9;
    }
  }
  *(float *)(param_1 + 0x90) = fVar13;
  return;
}




/* FUN_1806754c0 @ 0x1806754c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806754c0(longlong param_1,float param_2,undefined8 *param_3,longlong param_4,uint *param_5
                  )

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  byte bVar8;
  longlong lVar9;
  char cVar10;
  int iVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  uint uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auStack_ac8 [32];
  byte local_aa8;
  char local_aa7;
  float local_aa4;
  float local_aa0;
  float local_a9c;
  float local_a98;
  float local_a90;
  undefined8 local_a88;
  float local_a80;
  float local_a7c;
  float local_a78;
  float local_a68;
  float local_a58;
  float local_a54;
  undefined8 local_a50;
  undefined8 uStack_a48;
  int local_a40;
  float local_a3c;
  undefined8 local_a38;
  uint local_a30;
  float local_a2c;
  float local_a28;
  undefined8 local_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  float local_a08;
  int local_a04;
  undefined8 *local_a00;
  float local_9f8;
  undefined8 local_9f0;
  undefined8 local_9e8;
  undefined8 local_9d8;
  undefined8 uStack_9d0;
  float local_9c8;
  longlong local_9c0;
  float local_9b8;
  float fStack_9b4;
  float fStack_9b0;
  undefined4 uStack_9ac;
  undefined1 local_9a8 [16];
  float local_998;
  float fStack_994;
  float fStack_990;
  undefined4 uStack_98c;
  float local_988;
  float fStack_984;
  float fStack_980;
  float fStack_97c;
  float local_978;
  float fStack_974;
  float fStack_970;
  undefined4 uStack_96c;
  undefined **local_968;
  undefined4 local_960;
  undefined4 local_95c;
  undefined8 local_958;
  undefined1 local_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined4 local_938;
  undefined4 uStack_934;
  undefined4 uStack_930;
  undefined4 uStack_92c;
  float local_928;
  undefined1 local_924;
  undefined ***local_920;
  undefined8 local_908;
  undefined1 local_8f8 [20];
  int local_8e4;
  float local_8dc;
  float fStack_8d8;
  float fStack_8d4;
  undefined4 uStack_8d0;
  int local_8b8;
  int local_8a8 [4];
  float local_898;
  float fStack_894;
  float fStack_890;
  undefined4 uStack_88c;
  undefined8 local_888;
  undefined8 uStack_880;
  float local_878;
  float local_874;
  float local_870;
  float local_868;
  float fStack_864;
  undefined8 auStack_860 [79];
  undefined8 auStack_5e8 [80];
  undefined8 auStack_368 [80];
  ulonglong local_e8;
  
  fVar30 = DAT_180b26e74;
  fVar39 = DAT_180b26c6c;
  fVar36 = DAT_180b26c00;
  fVar38 = DAT_180b26734;
  local_908 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_ac8;
  local_a20 = param_5;
  local_9f8 = DAT_180b26e1c;
  local_a2c = DAT_180b26e1c;
  local_a98 = DAT_180b26e1c;
  local_a28 = DAT_180b26e1c;
  local_aa4 = DAT_180b26e1c;
  if (*(int *)(param_4 + 0xcc) == 8) {
    local_9f8 = DAT_180b26e74;
  }
  local_aa8 = (byte)param_5[0xe] & 3;
  fVar29 = DAT_180da53c4;
  if (1 < (byte)(local_aa8 - 2)) {
    fVar28 = *(float *)(*(longlong *)(param_1 + 0x18) + 0x4314);
    fVar29 = local_a2c;
    if ((float)param_5[3] < fVar28) {
      if ((char)param_5[0x33] == '\x02') {
        uVar6 = *(uint *)(*(longlong *)(param_5 + 0x2e) + 0x18);
      }
      else {
        uVar6 = 0;
      }
      if (((uVar6 & 0x10) == 0) &&
         (fVar29 = DAT_180b26e1c - (fVar28 - (float)param_5[3]) * DAT_180b26c6c,
         fVar29 <= DAT_180b26c00)) {
        fVar29 = DAT_180b26c00;
      }
    }
  }
  local_a2c = fVar29;
  fVar29 = DAT_180da50cc;
  if ((*(int *)(param_4 + 0xa0) == 0x1a) ||
     (fVar29 = DAT_180da50d0, *(int *)(param_4 + 0xa0) == 0x1b)) {
    local_a28 = fVar29;
  }
  if ((*(uint *)(param_4 + 0x110) & 0x102) == 2) {
    if (*(int *)(param_4 + 0xa4) - 0xfU < 2) {
      local_a98 = *(float *)(param_4 + 0x100);
    }
    else if (*(int *)(param_4 + 0xa4) == 0x12) {
      local_a98 = DAT_180b26e1c -
                  (DAT_180b26e1c - *(float *)(param_4 + 0x104)) * *(float *)(param_4 + 0xec);
    }
  }
  if ((char)param_5[0x33] == '\x02') {
    uVar6 = *(uint *)(*(longlong *)(param_5 + 0x2e) + 0x18);
  }
  else {
    uVar6 = 0;
  }
  uVar6 = uVar6 >> 0xb & 0xffffff01;
  fVar29 = DAT_180b26e1c;
  local_a54 = param_2;
  local_a38 = param_1;
  local_a30 = uVar6;
  local_a00 = param_3;
  local_9c0 = param_4;
  if ((*(char *)(param_4 + 0xc3) == '\0') && (fVar29 = DAT_180b26e1c, local_aa8 == 1)) {
    local_a50._4_4_ = (float)((ulonglong)*param_3 >> 0x20);
    local_a50._0_4_ = (float)*param_3;
    fVar28 = local_a50._4_4_ * local_a50._4_4_ + (float)local_a50 * (float)local_a50;
    fVar29 = (float)(fVar28 <= DAT_180b26734) * DAT_180b26734;
    fVar28 = fVar28 + fVar29;
    auVar26 = rsqrtss(ZEXT416((uint)fVar29),ZEXT416((uint)fVar28));
    fVar29 = auVar26._0_4_;
    fVar29 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar28 * fVar29 * fVar29);
    local_a50 = CONCAT44(local_a50._4_4_ * fVar29,(float)local_a50 * fVar29);
    local_a88 = (float *)local_a50;
    uVar25 = FUN_1809dd4e0();
    uVar37 = DAT_180b28950;
    fVar29 = (float)((ulonglong)uVar25 >> 0x20);
    fVar31 = fVar29 * (float)local_a88 - (float)uVar25 * local_a88._4_4_;
    fVar34 = (float)uVar25 * (float)local_a88 + fVar29 * local_a88._4_4_;
    fVar29 = (float)param_5[0x19];
    fVar28 = (float)param_5[0x18];
    fVar32 = fVar29 * fVar31 - fVar28 * fVar34;
    fVar33 = (float)param_5[0x1a];
    fVar31 = (float)((uint)(fVar33 * fVar31) ^ DAT_180b28980);
    fVar34 = fVar33 * fVar34;
    fVar35 = fVar28 * fVar31 - fVar29 * fVar34;
    fStack_9b4 = fVar33 * fVar34 - fVar28 * fVar32;
    local_9b8 = fVar29 * fVar32 - fVar33 * fVar31;
    fVar28 = local_9b8 * local_9b8 + fStack_9b4 * fStack_9b4 + fVar35 * fVar35;
    local_9a8 = ZEXT416((uint)fVar38);
    fVar29 = fVar28;
    if (fVar28 <= fVar38) {
      fVar29 = fVar38;
    }
    auVar26 = rsqrtss(ZEXT416((uint)fVar28),ZEXT416((uint)fVar29));
    fVar38 = auVar26._0_4_;
    fVar38 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar29 * fVar38 * fVar38);
    local_9b8 = fVar38 * local_9b8;
    fStack_9b4 = fVar38 * fStack_9b4;
    fVar38 = fVar38 * fVar35;
    if (DAT_180b26924 < (float)((uint)fVar38 & DAT_180b28950)) {
      fVar28 = fStack_9b4 * fStack_9b4 + local_9b8 * local_9b8;
      auVar26 = rsqrtss(ZEXT416((uint)(local_9b8 * local_9b8)),ZEXT416((uint)fVar28));
      fVar29 = auVar26._0_4_;
      fVar33 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar28 * fVar29 * fVar29);
      lVar7 = *(longlong *)(param_5 + 0x18);
      local_a88._4_4_ = (float)((ulonglong)lVar7 >> 0x20);
      local_a88._0_4_ = (float)lVar7;
      fVar28 = local_a88._4_4_ * local_a88._4_4_ + (float)local_a88 * (float)local_a88;
      auVar26 = rsqrtss(ZEXT416((uint)((float)local_a88 * (float)local_a88)),ZEXT416((uint)fVar28));
      fVar29 = auVar26._0_4_;
      fVar29 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar28 * fVar29 * fVar29);
      fVar29 = (float)((uint)(fVar29 * local_a88._4_4_ * fVar33 * fStack_9b4 +
                             fVar29 * (float)local_a88 * fVar33 * local_9b8) & DAT_180b28950);
      if (DAT_180b26df4 <= fVar29) {
        fVar29 = DAT_180b26df4;
      }
      local_a88 = (float *)lVar7;
      if (DAT_180b26a2c < fVar29) {
        if (0.0 < fVar38) {
          fVar28 = DAT_180b26e1c;
          if ((float)param_5[0x1a] < DAT_180b26d34) {
            fVar28 = (float)param_5[0x1a] - fVar39;
            if (fVar28 <= 0.0) {
              fVar28 = 0.0;
            }
            fVar28 = fVar28 * _DAT_180b27120;
          }
          local_aa4 = (DAT_180b26e1c - fVar38 * DAT_180b26d34) *
                      (DAT_180b26e1c - (DAT_180b26e1c - fVar28) * fVar29);
        }
        if (fVar38 < DAT_180b27614) {
          fVar28 = DAT_180b26e1c;
          if ((float)param_5[0x1a] < DAT_180b26d34) {
            fVar28 = (float)param_5[0x1a] - fVar36;
            if (fVar28 <= 0.0) {
              fVar28 = 0.0;
            }
            fVar28 = fVar28 * DAT_180b270b0;
          }
          local_aa4 = local_aa4 *
                      (fVar38 * fVar39 + fVar30) *
                      (DAT_180b26e1c - (DAT_180b26e1c - fVar28) * fVar29);
        }
      }
    }
    fVar29 = local_aa4;
    if (((char)uVar6 != '\0') &&
       (((DAT_180b26924 <= (float)((uint)local_9b8 & DAT_180b28950) ||
         (DAT_180b26924 <= (float)((uint)fStack_9b4 & DAT_180b28950))) ||
        (DAT_180b26924 <= (float)((uint)fVar38 & DAT_180b28950))))) {
      lVar7 = (**(code **)(**(longlong **)(param_5 + 0x2e) + 0x140))
                        (*(longlong **)(param_5 + 0x2e),&local_948);
      fVar34 = *(float *)(lVar7 + 0x18) * fVar36;
      fVar38 = *(float *)(lVar7 + 0x14) * fVar36;
      fVar36 = *(float *)(lVar7 + 0x10) * fVar36;
      local_9d8 = _DAT_180ae2660;
      lVar7 = local_9d8;
      uStack_9d0 = _DAT_180ae2668;
      uVar4 = uStack_9d0;
      local_aa7 = '\0';
      iVar11 = 0;
      uVar25 = *(undefined8 *)(param_5 + 1);
      uStack_a10 = *(undefined8 *)(param_5 + 3);
      local_a50 = _DAT_180ae2660;
      uStack_a48 = _DAT_180ae2668;
      local_8a8[0] = 0;
      local_8a8[1] = 0;
      local_8a8[2] = 0;
      local_a40 = 0;
      local_a50._0_4_ = (float)_DAT_180ae2660;
      lVar13 = (longlong)(int)(float)local_a50;
      local_a88 = (float *)(longlong)(int)(float)local_a50;
      uStack_9d0._0_4_ = (float)_DAT_180ae2668;
      local_a90 = (float)uStack_9d0;
      local_9d8._4_4_ = (float)((ulonglong)_DAT_180ae2660 >> 0x20);
      local_a58 = local_9d8._4_4_;
      local_a68 = (float)local_a50;
      local_a3c = (float)uStack_a10;
      local_a18._4_4_ = (float)((ulonglong)uVar25 >> 0x20);
      local_a9c = local_a18._4_4_;
      local_a18._0_4_ = (float)uVar25;
      local_aa0 = (float)local_a18;
      local_a80 = (float)uStack_9d0;
      local_a7c = local_9d8._4_4_;
      local_a78 = (float)local_a50;
      fVar30 = (float)uStack_9d0;
      fVar29 = local_9d8._4_4_;
      fVar28 = (float)local_a50;
      fVar33 = DAT_180b26cf8;
      iVar18 = iVar11;
      iVar20 = iVar11;
      iVar22 = iVar11;
      iVar23 = iVar11;
      local_a50 = lVar7;
      local_a18 = uVar25;
      local_a08 = fVar34;
      local_9d8 = lVar7;
      uStack_9d0 = uVar4;
      do {
        lVar7 = local_a38;
        fVar31 = local_a3c;
        uVar4 = _UNK_180b288d8;
        uVar25 = _DAT_180b288d0;
        if (4 < iVar18) break;
        local_a04 = iVar18 + 1;
        local_968 = rglPhysics_filter_callback::vftable;
        local_958 = 0x2051b189;
        local_960 = 2;
        local_950 = 0;
        local_95c = 1;
        fStack_990 = fVar34 + local_a3c + DAT_180b26e80;
        uStack_98c = 0x7f7fffff;
        lVar19 = 8;
        fVar32 = fVar36;
        do {
          fStack_994 = fVar38 + local_a9c;
          local_998 = fVar32 + local_aa0;
          local_8b8 = 0;
          fStack_890 = fStack_990;
          uStack_88c = uStack_98c;
          local_888 = uVar25;
          uStack_880 = uVar4;
          local_898 = local_998;
          fStack_894 = fStack_994;
          local_928 = (float)FUN_180277060(&local_888);
          local_948 = CONCAT44(fStack_894,local_898);
          uStack_940 = CONCAT44(uStack_88c,fStack_890);
          local_938 = (float)local_888;
          uStack_934 = local_888._4_4_;
          uStack_930 = (float)uStack_880;
          uStack_92c = uStack_880._4_4_;
          local_924 = 0;
          local_920 = &local_968;
          plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0x2be0) + 0x598);
          local_878 = local_928;
          (**(code **)(*plVar1 + 0x178))(plVar1,&local_948,local_8f8);
          fVar39 = DAT_180b26c6c;
          if (((local_8b8 < 1) || (local_8e4 != 0)) ||
             (fVar36 = fStack_8d4 - fVar31, DAT_180b26d34 <= (float)((uint)fVar36 & uVar37))) {
            iVar23 = iVar23 + 1;
            fVar30 = fVar30 + fVar34;
            fVar29 = fVar29 + fVar38;
            fVar28 = fVar28 + fVar32;
            local_a40 = iVar23;
          }
          else {
            uVar2 = CONCAT44(fStack_8d8,local_8dc);
            uVar3 = CONCAT44(uStack_8d0,fStack_8d4);
            if (fVar36 <= DAT_180b26a90) {
              if (DAT_180b27608 <= fVar36) {
                auStack_5e8[(longlong)iVar11 * 2] = uVar2;
                auStack_5e8[(longlong)iVar11 * 2 + 1] = uVar3;
                iVar11 = iVar11 + 1;
                local_8a8[1] = iVar11;
              }
              else {
                auStack_368[(longlong)iVar22 * 2] = uVar2;
                auStack_368[(longlong)iVar22 * 2 + 1] = uVar3;
                iVar22 = iVar22 + 1;
                local_8a8[2] = iVar22;
              }
            }
            else {
              auStack_860[(longlong)iVar20 * 2 + -1] = uVar2;
              auStack_860[(longlong)iVar20 * 2] = uVar3;
              iVar20 = iVar20 + 1;
              local_8a8[0] = iVar20;
            }
          }
          fVar36 = fVar32 * fVar33 - fVar38 * fVar33;
          fVar38 = fVar38 * fVar33 + fVar32 * fVar33;
          lVar19 = lVar19 + -1;
          fVar32 = fVar36;
          uVar37 = DAT_180b28950;
        } while (lVar19 != 0);
        local_a50 = CONCAT44(local_a50._4_4_,fVar36);
        local_a80 = fVar30;
        local_a7c = fVar29;
        local_a78 = fVar28;
        local_9c8 = fVar38;
        if (((iVar22 < 2) || (iVar11 < 2)) || (iVar20 < 2)) {
          if (((fVar28 == 0.0) && (fVar29 == 0.0)) && (fVar30 == 0.0)) {
            uVar25 = FUN_1809dd4e0(local_a04,
                                   DAT_180b271fc /
                                   (float)(uint)((1 << ((byte)local_a04 & 0x1f)) << 3));
            fVar31 = (float)uVar25;
            fVar32 = (float)((ulonglong)uVar25 >> 0x20);
            fVar40 = fVar32 * fVar36 - fVar31 * fVar38;
            fVar35 = fVar32 * fVar38 + fVar31 * fVar36;
            fVar36 = fVar35 * fVar35 + fVar40 * fVar40 + fVar34 * fVar34;
            auVar26._4_4_ = fVar31;
            auVar26._0_4_ = fVar36;
            auVar26._8_4_ = fVar31;
            auVar26._12_4_ = fVar31;
            auVar26 = rsqrtss(auVar26,ZEXT416((uint)fVar36));
            fVar38 = auVar26._0_4_;
            fVar31 = _DAT_180b27fa0 * fVar38 * (_DAT_180b28510 - fVar36 * fVar38 * fVar38);
            fVar32 = fVar36 * fVar31 * DAT_180b26eb8;
            fVar36 = fVar40 * fVar31 * fVar32;
            fVar38 = fVar35 * fVar31 * fVar32;
            fVar34 = fVar34 * fVar31 * fVar32;
            local_a08 = fVar34;
          }
          else {
            fVar31 = DAT_180b26e1c / (float)iVar23;
            fVar28 = fVar28 * fVar31;
            fVar29 = fVar29 * fVar31;
            fVar30 = fVar30 * fVar31;
            fVar32 = fVar30 * fVar30 + fVar29 * fVar29 + fVar28 * fVar28;
            fVar31 = fVar32;
            if (fVar32 <= (float)local_9a8._0_4_) {
              fVar31 = (float)local_9a8._0_4_;
            }
            auVar26 = rsqrtss(ZEXT416((uint)fVar32),ZEXT416((uint)fVar31));
            fVar32 = auVar26._0_4_;
            fVar31 = _DAT_180b27fa0 * fVar32 * (_DAT_180b28510 - fVar31 * fVar32 * fVar32);
            local_aa0 = local_aa0 + fVar31 * fVar28 * DAT_180b2763c;
            local_a9c = local_a9c + fVar31 * fVar29 * DAT_180b2763c;
            local_a3c = local_a3c + fVar31 * fVar30 * DAT_180b2763c;
            local_a50 = _DAT_180ae2660;
            uStack_a48 = _DAT_180ae2668;
            iVar22 = 0;
            local_8a8[1] = 0;
            local_8a8[2] = 0;
            iVar11 = 0;
            iVar20 = 0;
            local_8a8[0] = 0;
            iVar23 = 0;
            local_a40 = 0;
            local_8b8 = 0;
            fStack_9b0 = local_a3c + DAT_180b26e80;
            uStack_9ac = 0x7f7fffff;
            uStack_88c = 0x7f7fffff;
            local_888 = _DAT_180b288d0;
            uStack_880 = _UNK_180b288d8;
            local_9b8 = local_aa0;
            fStack_9b4 = local_a9c;
            local_898 = local_aa0;
            fStack_894 = local_a9c;
            fStack_890 = fStack_9b0;
            local_928 = (float)FUN_180277060(&local_888);
            local_948 = CONCAT44(fStack_894,local_898);
            uStack_940 = CONCAT44(uStack_88c,fStack_890);
            local_938 = (float)local_888;
            uStack_934 = local_888._4_4_;
            uStack_930 = (float)uStack_880;
            uStack_92c = uStack_880._4_4_;
            local_924 = 0;
            local_920 = &local_968;
            plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(local_a38 + 0x18) + 0x2be0) + 0x598)
            ;
            local_878 = local_928;
            (**(code **)(*plVar1 + 0x178))(plVar1,&local_948,local_8f8);
            local_a80 = (float)uStack_a48;
            local_a7c = local_a50._4_4_;
            local_a78 = (float)local_a50;
            fVar30 = (float)uStack_a48;
            fVar29 = local_a50._4_4_;
            fVar28 = (float)local_a50;
            if (0 < local_8b8) {
              local_a3c = fStack_8d4;
              local_a18 = CONCAT44(fStack_8d8,local_8dc);
              uStack_a10 = CONCAT44(uStack_8d0,fStack_8d4);
              local_a9c = fStack_8d8;
              local_aa0 = local_8dc;
            }
          }
        }
        else {
          fStack_97c = 3.4028235e+38;
          lVar19 = 0;
          piVar21 = local_8a8;
          pfVar12 = &local_868;
          lVar7 = (longlong)local_a88;
          local_a88 = &local_898;
          do {
            local_9f0 = 0;
            local_9e8 = 0;
            iVar20 = *piVar21;
            FUN_18067bbd0(pfVar12,iVar20,&local_9f0,&local_9e8);
            iVar18 = 0;
            lVar16 = 0;
            fVar36 = DAT_180b27584;
            fVar38 = DAT_180b277d4;
            if (3 < iVar20) {
              uVar6 = (iVar20 - 4U >> 2) + 1;
              uVar17 = (ulonglong)uVar6;
              iVar18 = uVar6 * 4;
              do {
                fVar29 = (pfVar12[lVar16 * 4 + 1] - local_9f0._4_4_) * local_9e8._4_4_ +
                         (pfVar12[lVar16 * 4] - (float)local_9f0) * (float)local_9e8;
                fVar30 = fVar29;
                lVar9 = lVar16;
                if (fVar36 <= fVar29) {
                  fVar30 = fVar36;
                  lVar9 = lVar13;
                }
                lVar13 = lVar16;
                if (fVar29 < fVar38) {
                  lVar13 = lVar7;
                }
                if (fVar29 <= fVar38) {
                  fVar29 = fVar38;
                }
                fVar36 = (pfVar12[lVar16 * 4 + 5] - local_9f0._4_4_) * local_9e8._4_4_ +
                         (pfVar12[(lVar16 * 2 + 2) * 2] - (float)local_9f0) * (float)local_9e8;
                fVar38 = fVar30;
                if (fVar36 <= fVar30) {
                  fVar38 = fVar36;
                }
                fVar28 = fVar29;
                if (fVar29 <= fVar36) {
                  fVar28 = fVar36;
                }
                lVar14 = lVar16 + 2;
                fVar33 = (pfVar12[lVar14 * 4 + 1] - local_9f0._4_4_) * local_9e8._4_4_ +
                         (pfVar12[lVar14 * 4] - (float)local_9f0) * (float)local_9e8;
                lVar7 = lVar16 + 1;
                if (fVar30 <= fVar36) {
                  lVar7 = lVar9;
                }
                fVar30 = fVar33;
                lVar9 = lVar14;
                if (fVar38 <= fVar33) {
                  fVar30 = fVar38;
                  lVar9 = lVar7;
                }
                lVar7 = lVar16 + 1;
                if (fVar36 < fVar29) {
                  lVar7 = lVar13;
                }
                if (fVar33 < fVar28) {
                  lVar14 = lVar7;
                }
                if (fVar33 <= fVar28) {
                  fVar33 = fVar28;
                }
                lVar7 = lVar16 + 3;
                fVar38 = (pfVar12[lVar7 * 4] - (float)local_9f0) * (float)local_9e8 +
                         local_9e8._4_4_ * (pfVar12[lVar7 * 4 + 1] - local_9f0._4_4_);
                fVar36 = fVar30;
                if (fVar38 <= fVar30) {
                  fVar36 = fVar38;
                }
                lVar13 = lVar7;
                if (fVar30 <= fVar38) {
                  lVar13 = lVar9;
                }
                if (fVar38 < fVar33) {
                  lVar7 = lVar14;
                  fVar38 = fVar33;
                }
                lVar16 = lVar16 + 4;
                uVar17 = uVar17 - 1;
              } while (uVar17 != 0);
            }
            if (iVar18 < iVar20) {
              uVar17 = (ulonglong)(uint)(iVar20 - iVar18);
              lVar9 = lVar7;
              lVar14 = lVar13;
              do {
                fVar30 = (pfVar12[lVar16 * 4] - (float)local_9f0) * (float)local_9e8 +
                         local_9e8._4_4_ * (pfVar12[lVar16 * 4 + 1] - local_9f0._4_4_);
                lVar13 = lVar16;
                if (fVar36 <= fVar30) {
                  lVar13 = lVar14;
                }
                lVar7 = lVar16;
                if (fVar30 < fVar38) {
                  lVar7 = lVar9;
                }
                lVar16 = lVar16 + 1;
                fVar29 = fVar30;
                if (fVar36 <= fVar30) {
                  fVar29 = fVar36;
                }
                fVar36 = fVar29;
                if (fVar30 <= fVar38) {
                  fVar30 = fVar38;
                }
                fVar38 = fVar30;
                uVar17 = uVar17 - 1;
                lVar9 = lVar7;
                lVar14 = lVar13;
              } while (uVar17 != 0);
            }
            lVar16 = lVar19 + lVar13;
            lVar9 = lVar19 + lVar7;
            fStack_980 = (*(float *)(auStack_860 + lVar16 * 2) + *(float *)(auStack_860 + lVar9 * 2)
                         ) * fVar39;
            fStack_984 = (*(float *)((longlong)auStack_860 + lVar16 * 0x10 + -4) +
                         *(float *)((longlong)auStack_860 + lVar9 * 0x10 + -4)) * fVar39;
            local_988 = (*(float *)(auStack_860 + lVar9 * 2 + -1) +
                        *(float *)(auStack_860 + lVar16 * 2 + -1)) * fVar39;
            *local_a88 = local_988;
            local_a88[1] = fStack_984;
            local_a88[2] = fStack_980;
            local_a88[3] = fStack_97c;
            pfVar12 = pfVar12 + 0xa0;
            piVar21 = piVar21 + 1;
            lVar19 = lVar19 + 0x28;
            local_a88 = local_a88 + 4;
          } while (lVar19 < 0x78);
          fVar39 = fStack_890 - (float)uStack_880;
          fVar30 = fStack_894 - local_888._4_4_;
          fVar29 = local_898 - (float)local_888;
          fVar36 = fVar39 * fVar39 + fVar29 * fVar29 + fVar30 * fVar30;
          fVar38 = fVar36;
          if (fVar36 <= (float)local_9a8._0_4_) {
            fVar38 = (float)local_9a8._0_4_;
          }
          auVar26 = rsqrtss(ZEXT416((uint)fVar36),ZEXT416((uint)fVar38));
          fVar36 = auVar26._0_4_;
          fVar33 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
          fVar34 = fStack_890 - local_870;
          fVar31 = fStack_894 - local_874;
          fVar28 = local_898 - local_878;
          fVar36 = fVar34 * fVar34 + fVar28 * fVar28 + fVar31 * fVar31;
          fVar38 = fVar36;
          if (fVar36 <= (float)local_9a8._0_4_) {
            fVar38 = (float)local_9a8._0_4_;
          }
          auVar26 = rsqrtss(ZEXT416((uint)fVar36),ZEXT416((uint)fVar38));
          fVar36 = auVar26._0_4_;
          fVar35 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
          fVar40 = (float)uStack_880 - local_870;
          fVar41 = local_888._4_4_ - local_874;
          fVar32 = (float)local_888 - local_878;
          fVar36 = fVar40 * fVar40 + fVar41 * fVar41 + fVar32 * fVar32;
          fVar38 = fVar36;
          if (fVar36 <= (float)local_9a8._0_4_) {
            fVar38 = (float)local_9a8._0_4_;
          }
          auVar26 = rsqrtss(ZEXT416((uint)fVar36),ZEXT416((uint)fVar38));
          fVar36 = auVar26._0_4_;
          fVar36 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
          fVar39 = fVar36 * fVar40 + fVar35 * fVar34 + fVar33 * fVar39;
          fVar38 = fVar36 * fVar41 + fVar35 * fVar31 + fVar33 * fVar30;
          fVar36 = fVar28 * fVar35 + fVar29 * fVar33 + fVar32 * fVar36;
          fStack_970 = fVar39 * DAT_180b26bb0;
          fStack_974 = fVar38 * DAT_180b26bb0;
          local_978 = fVar36 * DAT_180b26bb0;
          uStack_96c = 0x7f7fffff;
          uStack_9d0 = CONCAT44(0x7f7fffff,fStack_970);
          fVar38 = (fVar38 * fVar38 + fVar36 * fVar36 + fVar39 * fVar39) * _DAT_180b26a38;
          auVar27._4_4_ = _UNK_180b27fa4;
          auVar27._0_4_ = fVar38;
          auVar27._8_4_ = _UNK_180b27fa8;
          auVar27._12_4_ = _UNK_180b27fac;
          if (fVar38 <= (float)local_9a8._0_4_) {
            fVar38 = (float)local_9a8._0_4_;
          }
          auVar26 = rsqrtss(auVar27,ZEXT416((uint)fVar38));
          fVar36 = auVar26._0_4_;
          local_a90 = _DAT_180b27fa0 * fVar36 * (_DAT_180b28510 - fVar38 * fVar36 * fVar36);
          local_a68 = local_a90 * local_978;
          local_a58 = fStack_974 * local_a90;
          local_9d8 = CONCAT44(local_a58,local_a68);
          local_a90 = fStack_970 * local_a90;
          local_aa7 = '\x01';
          fVar38 = local_9c8;
          fVar36 = (float)local_a50;
          fVar30 = local_a80;
          fVar29 = local_a7c;
          fVar28 = local_a78;
          fVar33 = DAT_180b26cf8;
          fVar34 = local_a08;
          fVar39 = DAT_180b26c6c;
          iVar23 = local_a40;
          iVar22 = local_8a8[2];
          iVar20 = local_8a8[0];
          iVar11 = local_8a8[1];
          local_a88 = (float *)lVar7;
        }
        local_8b8 = 0;
        uVar37 = DAT_180b28950;
        iVar18 = local_a04;
      } while (local_aa7 == '\0');
      param_5 = local_a20;
      fVar38 = local_a90;
      if ((DAT_180b26924 <= (float)((uint)local_a68 & uVar37)) ||
         (DAT_180b26924 <= (float)((uint)local_a58 & uVar37))) {
        local_a20 = *(uint **)(local_a20 + 0x16);
        uVar25 = FUN_1809dd4e0();
        fVar36 = (float)((ulonglong)uVar25 >> 0x20);
        local_a38 = local_9d8;
        lVar7 = local_a38;
        local_a38._4_4_ = (float)((ulonglong)local_9d8 >> 0x20);
        local_a38._0_4_ = (float)local_9d8;
        fVar30 = local_a38._4_4_ * local_a38._4_4_ + (float)local_a38 * (float)local_a38;
        auVar26 = rsqrtss(ZEXT416((uint)fVar30),ZEXT416((uint)fVar30));
        fVar29 = auVar26._0_4_;
        fVar30 = _DAT_180b27fa0 * fVar29 * (_DAT_180b28510 - fVar30 * fVar29 * fVar29);
        fVar36 = DAT_180b26e1c -
                 (float)((uint)(((float)local_a20 * fVar36 - local_a20._4_4_ * (float)uVar25) *
                                (float)local_a38 * fVar30 +
                               ((float)local_a20 * (float)uVar25 + local_a20._4_4_ * fVar36) *
                               local_a38._4_4_ * fVar30) & DAT_180b28950) * fVar38 * DAT_180b26d34;
        fVar38 = fVar39;
        if ((fVar39 <= fVar36) && (fVar38 = fVar36, DAT_180b26e1c <= fVar36)) {
          fVar38 = DAT_180b26e1c;
        }
        param_4 = local_9c0;
        fVar29 = local_aa4 * fVar38;
        local_a38 = lVar7;
        uVar6 = local_a30;
      }
      else {
        param_4 = local_9c0;
        fVar29 = local_aa4;
        uVar6 = local_a30;
        if (0 < iVar23) {
          fVar29 = local_aa4 * fVar39;
        }
      }
    }
  }
  fVar30 = local_a54;
  uVar5 = DAT_180b28950;
  fVar36 = DAT_180b26e1c;
  uVar37 = *param_5;
  fVar38 = _DAT_180da50a8;
  if ((uVar37 >> 4 & 1) != 0) {
    fVar38 = DAT_180da50ac * *(float *)(param_4 + 0xfc);
  }
  fVar38 = local_a2c * local_9f8 * fVar38;
  puVar15 = local_a00;
  bVar8 = local_aa8;
  if (local_aa8 == 3) {
    local_a18 = *(undefined8 *)(param_4 + 0x68);
    uStack_a10 = *(undefined8 *)(param_4 + 0x70);
    uVar24 = DAT_180b26e7c;
    if (((*(uint *)(param_4 + 0xe8) & 8) != 0) ||
       (uVar24 = DAT_180b276b4, (*(uint *)(param_4 + 0xe8) >> 0xd & 1) != 0)) {
      uVar17 = (ulonglong)uStack_a10 >> 0x20;
      uStack_a10 = CONCAT44((int)uVar17,uVar24);
      FUN_1801f1eb0();
    }
    fVar38 = fVar38 * SQRT((float)local_a18 * (float)local_a18 + local_a18._4_4_ * local_a18._4_4_);
  }
  fVar28 = *(float *)(param_4 + 0xf4);
  if ((*(int *)(param_4 + 0x9c) == -1) || (*(int *)(param_4 + 0xa4) == 0x24)) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\x01';
    local_a98 = local_a98 * *(float *)(param_4 + 0xf8);
  }
  fVar33 = local_a98;
  if ((local_a98 < (float)param_5[0x1d]) &&
     (fVar33 = (float)param_5[0x1d] - DAT_180da50e0 * fVar30, fVar33 <= local_a98)) {
    fVar33 = local_a98;
  }
  local_a98 = fVar33;
  param_5[0x1d] = (uint)local_a98;
  fVar33 = (fVar36 - fVar29) * DAT_180b26b00;
  param_5[0x1e] = (uint)(fVar36 - fVar33 * DAT_180b26f2c);
  fVar30 = fVar36;
  if ((1 < (byte)(bVar8 - 2)) && (fVar30 = DAT_180da50bc, (uVar37 >> 2 & 1) != 0)) {
    fVar30 = DAT_180da50c4;
  }
  fVar34 = fVar36;
  if ((1 < (byte)(bVar8 - 2)) && (fVar34 = DAT_180da50b8, (uVar37 >> 2 & 1) != 0)) {
    fVar34 = DAT_180da50c0;
  }
  fVar32 = 0.0;
  local_a38 = *puVar15;
  fVar31 = DAT_180b275a8;
  if (cVar10 != '\0') {
    if (*(char *)(param_4 + 0x78) == '\0') {
      fVar31 = DAT_180b26b48 * *(float *)(param_4 + 0xb4);
    }
    else {
      fVar31 = DAT_180b27620 * *(float *)(param_4 + 0xb4);
    }
  }
  uVar25 = FUN_1809dd4e0(cVar10,fVar31);
  fVar31 = (float)((ulonglong)uVar25 >> 0x20);
  fVar41 = (float)local_a38 * fVar31 - local_a38._4_4_ * (float)uVar25;
  fVar40 = local_a38._4_4_ * fVar31 + (float)local_a38 * (float)uVar25;
  fVar35 = (float)((uint)fVar40 & uVar5) + (float)((uint)fVar41 & uVar5);
  fVar31 = fVar36;
  if (fVar35 != 0.0) {
    fVar35 = fVar36 / fVar35;
    fVar31 = fVar35 * fVar41;
    fVar35 = fVar40 * fVar35;
    if (fVar41 <= 0.0) {
      if (fVar41 < 0.0) {
        fVar32 = (float)((uint)(fVar31 * fVar30) ^ DAT_180b28980);
      }
    }
    else {
      fVar32 = fVar31 * fVar30;
    }
    if (fVar40 <= 0.0) {
      if (fVar40 < 0.0) {
        fVar32 = fVar32 - fVar35 * fVar34;
      }
    }
    else {
      fVar32 = fVar32 + fVar35;
    }
    fVar31 = fVar32;
    if (fVar36 <= fVar32) {
      fVar31 = fVar36;
    }
  }
  fVar38 = fVar38 * fVar28 * fVar29;
  param_5[0x1f] = (uint)fVar38;
  param_5[0x12] = (uint)(fVar38 * fVar31);
  local_a28 = fVar38 * fVar31 * local_a98 * local_a28;
  param_5[0x13] = (uint)local_a28;
  cVar10 = (char)uVar6;
  if (cVar10 == '\0') {
    fVar29 = fVar36 - (fVar33 + fVar33);
  }
  param_5[0x20] = (uint)fVar29;
  fVar36 = DAT_180b26de4;
  if ((uVar37 >> 2 & 1) != 0) {
    if ((uVar37 >> 4 & 1) == 0) {
      fVar30 = *(float *)(param_4 + 0x4c);
    }
    else {
      fVar30 = *(float *)(param_4 + 0xfc) * *(float *)(param_4 + 0x48);
    }
    if (DAT_180b26de4 <= fVar31) {
      fVar31 = DAT_180b26de4;
    }
    fVar31 = fVar30 * fVar29 * fVar31;
    if (local_a28 <= fVar31) {
      fVar31 = local_a28;
    }
    local_a28 = fVar31;
    param_5[0x13] = (uint)local_a28;
  }
  fVar30 = *(float *)(param_4 + 0x118);
  if (0.0 < fVar30) {
    if (cVar10 != '\0') {
      fVar30 = fVar30 * fVar39;
    }
    if (*(char *)(param_4 + 0x11c) == '\0') {
      if (fVar30 <= local_a28) {
        local_a28 = fVar30;
      }
      param_5[0x13] = (uint)local_a28;
    }
    else {
      fVar29 = fVar38 * fVar30;
      if (local_a28 <= fVar38 * fVar30) {
        fVar29 = local_a28;
      }
      local_a28 = fVar29;
      param_5[0x13] = (uint)local_a28;
    }
  }
  if (*(char *)(param_4 + 0xc3) != '\0') {
    local_a28 = SQRT(*(float *)(param_4 + 0x148) * *(float *)(param_4 + 0x148) +
                     *(float *)(param_4 + 0x14c) * *(float *)(param_4 + 0x14c));
    if (local_a28 <= DAT_180b268a0) {
      local_a28 = DAT_180b268a0;
    }
    local_a28 = local_a28 * _DAT_180da50c8;
    param_5[0x13] = (uint)local_a28;
  }
  fVar30 = *(float *)(param_4 + 0x118);
  if (fVar30 <= 0.0) {
    param_5[0x21] = (uint)local_a28;
    if ((uVar37 >> 2 & 1) != 0) {
      if ((uVar37 >> 4 & 1) == 0) {
        fVar38 = *(float *)(param_4 + 0x4c);
      }
      else {
        fVar38 = *(float *)(param_4 + 0x48);
      }
      param_5[0x22] = (uint)((float)param_5[0x20] * fVar36 * fVar38);
      return;
    }
  }
  else {
    if (cVar10 != '\0') {
      fVar30 = fVar30 * fVar39;
    }
    if (*(char *)(param_4 + 0x11c) == '\0') {
      if (fVar30 <= local_a28) {
        local_a28 = fVar30;
      }
      param_5[0x21] = (uint)local_a28;
      if (fVar30 <= fVar38) {
        fVar38 = fVar30;
      }
    }
    else {
      fVar38 = fVar38 * fVar30;
      fVar36 = fVar38;
      if (local_a28 <= fVar38) {
        fVar36 = local_a28;
      }
      param_5[0x21] = (uint)fVar36;
    }
  }
  param_5[0x22] = (uint)fVar38;
  return;
}




/* FUN_180676dd0 @ 0x180676dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180676dd0(ulonglong param_1,float param_2,longlong param_3,uint *param_4,undefined8 param_5
                  )

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined **ppuVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined8 local_e0;
  ulonglong uVar11;
  
  uVar5 = DAT_180b28950;
  fVar23 = DAT_180b27698;
  fVar14 = DAT_180b2721c;
  fVar24 = DAT_180b271b8;
  fVar15 = DAT_180b26e1c;
  fVar13 = DAT_180b26e0c;
  local_e0 = 0xfffffffffffffffe;
  local_118 = PTR_180ae1378;
  bVar3 = false;
  fVar26 = *(float *)(param_3 + 0x50);
  if (*(char *)(param_3 + 0xc2) != '\0') {
    fVar26 = (float)param_4[0xb];
    fVar25 = *(float *)(param_3 + 0x50) - fVar26;
    if (fVar25 <= DAT_180b27104) {
      if (fVar25 < DAT_180b2770c) {
        fVar25 = fVar25 + DAT_180b271fc;
      }
    }
    else {
      fVar25 = fVar25 + DAT_180b27724;
    }
    if (DAT_180b26f54 <= (float)((uint)fVar25 & DAT_180b28950)) {
      fVar26 = fVar26 + DAT_180b27104;
      if (fVar26 <= DAT_180b27104) {
        if (fVar26 < DAT_180b2770c) {
          fVar26 = fVar26 + DAT_180b271fc;
        }
      }
      else {
        fVar26 = fVar26 + DAT_180b27724;
      }
    }
  }
  if ((*(int *)(param_3 + 0x28) != 0) || (*(char *)(param_3 + 0x2c) != '\0')) {
    if (*(char *)(param_3 + 0x2c) != '\0') {
      fVar26 = *(float *)(param_3 + 0x54) - (float)param_4[3];
      fVar15 = fVar26 * DAT_180b271b8;
      if (fVar15 < DAT_180b26c6c) {
        fVar15 = (DAT_180b26e0c / param_2) * fVar26;
      }
      fVar26 = (float)param_4[9];
      if (fVar26 <= fVar15) {
        fVar15 = (fVar15 - fVar26) * param_2 * DAT_180b2721c + fVar26;
      }
      param_4[9] = (uint)fVar15;
    }
    uVar5 = DAT_180b28980;
    if (((*(float *)(param_3 + 0x58) != 0.0) || (*(float *)(param_3 + 0x5c) != 0.0)) ||
       (*(float *)(param_3 + 0x60) != 0.0)) {
      local_110 = *(undefined **)(param_3 + 0x58);
      uVar17 = FUN_1809dd4e0(param_4[0xb] ^ DAT_180b28980);
      fVar26 = (float)((ulonglong)uVar17 >> 0x20);
      fVar15 = param_2 * DAT_180b27244;
      param_4[0x14] =
           (uint)(((fVar26 * (float)local_110 - (float)uVar17 * local_110._4_4_) -
                  (float)param_4[0x14]) * fVar15 + (float)param_4[0x14]);
      param_4[0x15] =
           (uint)(((fVar26 * local_110._4_4_ + (float)uVar17 * (float)local_110) -
                  (float)param_4[0x15]) * fVar15 + (float)param_4[0x15]);
    }
    if (*(int *)(param_3 + 0x28) != 0) {
      if ((*(int *)(param_3 + 0x1a8) == 2) || ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
        param_4[0xc] = 0;
        param_4[0xd] = 0;
      }
      fVar15 = *(float *)(param_3 + 0x40) - (float)param_4[1];
      fVar23 = *(float *)(param_3 + 0x44) - (float)param_4[2];
      fVar25 = fVar15 * fVar24;
      fVar24 = fVar23 * fVar24;
      local_100 = (undefined *)CONCAT44(fVar24,fVar25);
      fVar26 = (fVar23 * fVar23 + fVar15 * fVar15) * DAT_180b272e0;
      if (fVar26 < DAT_180b26b00) {
        fVar25 = (fVar13 / param_2) * fVar15;
        fVar24 = (fVar13 / param_2) * fVar23;
        local_100 = (undefined *)CONCAT44(fVar24,fVar25);
        fVar26 = fVar24 * fVar24 + fVar25 * fVar25;
      }
      fVar13 = DAT_180b2716c;
      if ((*param_4 >> 2 & 1) != 0) {
        if ((*param_4 >> 4 & 1) == 0) {
          fVar13 = *(float *)(param_3 + 0x4c);
        }
        else {
          fVar13 = *(float *)(param_3 + 0x48);
        }
        fVar13 = (float)param_4[0x20] * DAT_180b26de4 * fVar13;
      }
      if (fVar13 * fVar13 < fVar26) {
        fVar25 = fVar25 * (fVar13 / SQRT(fVar26));
        fVar24 = fVar24 * (fVar13 / SQRT(fVar26));
        local_100 = (undefined *)CONCAT44(fVar24,fVar25);
        fVar26 = fVar13 * fVar13;
      }
      fVar13 = (float)param_4[5] * (float)param_4[5] + (float)param_4[6] * (float)param_4[6];
      puVar8 = local_100;
      if (fVar13 <= fVar26) {
        fVar23 = fVar24 * fVar24 + fVar25 * fVar25;
        fVar23 = fVar23 + (float)(fVar23 <= DAT_180b26734) * DAT_180b26734;
        auVar18 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
        fVar26 = auVar18._0_4_;
        fVar15 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar23 * fVar26 * fVar26);
        fVar26 = SQRT(fVar13) * (DAT_180b26e1c - param_2 * fVar14) +
                 fVar15 * fVar23 * param_2 * fVar14;
        local_110 = (undefined *)CONCAT44(fVar15 * fVar24 * fVar26,fVar15 * fVar25 * fVar26);
        puVar8 = local_110;
      }
      local_100._4_4_ = (float)((ulonglong)puVar8 >> 0x20);
      fVar13 = local_100._4_4_ * local_100._4_4_;
      local_100._0_4_ = SUB84(puVar8,0);
      fVar26 = (float)local_100 * (float)local_100;
      local_100 = puVar8;
      if (fVar13 + fVar26 < param_2 * DAT_180b26924) {
        local_100 = PTR_180ae1378;
      }
      uVar17 = FUN_1809dd4e0(param_4[0xb] ^ uVar5);
      fVar26 = (float)((ulonglong)uVar17 >> 0x20);
      local_100 = (undefined *)
                  CONCAT44((float)uVar17 * (float)local_100 + fVar26 * local_100._4_4_,
                           fVar26 * (float)local_100 - (float)uVar17 * local_100._4_4_);
      *(undefined **)(param_4 + 5) = local_100;
    }
    goto LAB_1806781a1;
  }
  if ((((*(uint *)(param_3 + 0x90) | *(uint *)(param_3 + 0x88)) >> 0x18 & 1) != 0) ||
     (0x21 < *(uint *)(param_3 + 0xb8))) {
    if ((*(int *)(param_3 + 0x1a8) == 2) || ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
      param_4[0xc] = 0;
      param_4[0xd] = 0;
    }
    fVar13 = DAT_180b26e1c - param_2 * DAT_180b2721c;
    fVar26 = fVar13 * (float)param_4[5];
    fVar13 = fVar13 * (float)param_4[6];
    local_110 = (undefined *)CONCAT44(fVar13,fVar26);
    puVar8 = local_110;
    if (fVar13 * fVar13 + fVar26 * fVar26 < DAT_180b26854) {
      puVar8 = PTR_180ae1378;
    }
    *(undefined **)(param_4 + 5) = puVar8;
    goto LAB_1806781a1;
  }
  bVar4 = false;
  bVar6 = (byte)param_4[0xe] & 3;
  uVar11 = param_1;
  fVar13 = DAT_180b26f54;
  uVar27 = DAT_180b28980;
  if ((bVar6 != 0) && (0.0 < (float)param_4[0xf] || (float)param_4[0xf] == 0.0)) {
    if ((*(int *)(param_3 + 0x1a8) == 2) || ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      if (*(char *)(param_3 + 0xc2) == '\0') {
        fVar13 = *(float *)(param_3 + 0xe4);
        if (fVar13 <= 0.0) {
          fVar13 = 0.0;
          if ((*(byte *)(param_3 + 0xdc) & 1) != 0) {
            param_4[0xc] = 0x3f800000;
            fVar13 = fVar15;
          }
        }
        else {
          param_4[0xc] = (uint)fVar13;
        }
        if (0.0 <= *(float *)(param_3 + 0xe4)) {
          if ((*(byte *)(param_3 + 0xdc) & 2) != 0) {
            param_4[0xc] = (uint)(fVar13 - fVar15);
          }
        }
        else {
          param_4[0xc] = (uint)(*(float *)(param_3 + 0xe4) + fVar13);
        }
        fVar13 = *(float *)(param_3 + 0xe0);
        if (fVar13 <= 0.0) {
          fVar13 = 0.0;
          if ((*(byte *)(param_3 + 0xdc) & 4) != 0) {
            param_4[0xd] = 0x3f800000;
            fVar13 = fVar15;
          }
        }
        else {
          param_4[0xd] = (uint)fVar13;
        }
        if (0.0 <= *(float *)(param_3 + 0xe0)) {
          if ((*(byte *)(param_3 + 0xdc) & 8) != 0) {
            param_4[0xd] = (uint)(fVar13 - fVar15);
          }
        }
        else {
          param_4[0xd] = (uint)(*(float *)(param_3 + 0xe0) + fVar13);
        }
      }
      else if (((*(uint *)(param_3 + 0xdc) & 1) != 0) || (0.0 < *(float *)(param_3 + 0xe4))) {
        if (*(char *)(param_3 + 0xc4) == '\0') {
          param_4[0xc] = (uint)fVar15;
        }
        else {
          param_4[0xc] = 0;
        }
      }
      else if (((*(uint *)(param_3 + 0xdc) & 2) != 0) || (*(float *)(param_3 + 0xe4) < 0.0)) {
        param_4[0xc] = (uint)fVar23;
      }
      else {
        param_4[0xc] = 0;
      }
    }
    if (bVar6 == 3) {
      uVar27 = *(uint *)(param_3 + 0xe8) & 0x2008;
joined_r0x0001806770cb:
      if (uVar27 != 0) {
        param_4[0xc] = 0x3f800000;
      }
    }
    else if (bVar6 == 2) {
      uVar27 = *(uint *)(param_3 + 0xe8) & 0x2000;
      goto joined_r0x0001806770cb;
    }
    FUN_180678f20(&local_110,param_4[0xd],param_3,fVar26,param_4[0xb]);
    fVar26 = DAT_180b26734;
    local_118 = local_110;
    puVar8 = local_118;
    local_118._4_4_ = (float)((ulonglong)local_110 >> 0x20);
    local_118._0_4_ = SUB84(local_110,0);
    fVar24 = local_118._4_4_ * local_118._4_4_ + (float)local_118 * (float)local_118;
    fVar13 = (float)(fVar24 <= DAT_180b26734) * DAT_180b26734;
    fVar24 = fVar24 + fVar13;
    auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar24));
    fVar13 = auVar18._0_4_;
    fVar13 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar24 * fVar13 * fVar13);
    local_ec = fVar13 * (float)local_118;
    local_e8 = fVar13 * local_118._4_4_;
    fVar13 = fVar13 * fVar24;
    if ((float)((uint)fVar13 & uVar5) < DAT_180b267d8) {
      fVar13 = 0.0;
    }
    fVar24 = *(float *)(param_3 + 0xf0);
    local_118 = puVar8;
    fVar14 = (float)FUN_1806799f0(1,*(undefined1 *)(param_3 + 0xc3),param_3 + 0x128,param_4[0x1f],
                                  fVar24);
    local_118._4_4_ = (float)((ulonglong)*(undefined8 *)(param_4 + 5) >> 0x20);
    local_118._0_4_ = (float)*(undefined8 *)(param_4 + 5);
    fVar25 = local_118._4_4_ * local_118._4_4_ + (float)local_118 * (float)local_118;
    fVar26 = (float)(fVar25 <= fVar26) * fVar26;
    fVar25 = fVar25 + fVar26;
    auVar18 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar25));
    fVar26 = auVar18._0_4_;
    fVar26 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar25 * fVar26 * fVar26);
    local_f0 = fVar26 * (float)local_118;
    if (fVar13 == 0.0) {
      fVar22 = param_2 + DAT_180b267e8;
      if (fVar26 * fVar25 <= fVar14 * fVar22) {
        fVar20 = (float)((uint)((float)param_4[6] / fVar22) ^ DAT_180b28980);
        fVar25 = (fVar23 / fVar22) * (float)param_4[5];
      }
      else {
        fVar20 = (float)((uint)(fVar14 * fVar26 * local_118._4_4_) ^ DAT_180b28980);
        fVar25 = (float)((uint)(fVar14 * local_f0) ^ DAT_180b28980);
      }
    }
    else {
      fVar20 = local_110._4_4_ * fVar14;
      fVar25 = (float)local_110 * fVar14;
    }
    fVar22 = (float)param_4[5] * local_ec + (float)param_4[6] * local_e8;
    if (fVar22 <= 0.0) {
      fVar22 = 0.0;
    }
    fVar21 = (DAT_180da50a0 * (float)param_4[0x1f]) / (fVar24 * DAT_180da50a4) - fVar14;
    if (fVar22 < (fVar15 - DAT_180da50a0) * (float)param_4[0x1f]) {
      fVar21 = fVar21 / (fVar24 - fVar24 * DAT_180da50a4);
      fVar24 = (fVar21 + fVar21) * fVar22 + fVar14 * fVar14;
      if (fVar24 <= 0.0) {
        fVar24 = 0.0;
      }
      fVar21 = SQRT(fVar24) - fVar14;
    }
    fVar25 = fVar25 + fVar21 * local_f0;
    fVar20 = fVar20 + fVar21 * fVar26 * local_118._4_4_;
    local_118 = (undefined *)CONCAT44(fVar20,fVar25);
    local_100 = (undefined *)
                CONCAT44(fVar20 * param_2 + (float)param_4[6],fVar25 * param_2 + (float)param_4[5]);
    FUN_1806754c0(param_1,param_2,&local_100,param_3,param_4);
    FUN_180679a90(&local_118,param_2,param_4 + 5,param_4[0x13]);
    local_100 = (undefined *)CONCAT44(local_118._4_4_ * param_2,(float)local_118 * param_2);
    *(undefined **)(param_4 + 0x10) = local_100;
    if (((float)param_5 == 0.0) && (param_5._4_4_ == 0.0)) {
      fVar26 = (float)param_4[0x11];
    }
    else {
      local_100._0_4_ = (float)param_5;
      local_100._4_4_ = param_5._4_4_;
      uVar17 = FUN_1809dd4e0(param_4[0xb] ^ DAT_180b28980);
      auVar18._4_4_ = (float)((ulonglong)uVar17 >> 0x20);
      auVar18._8_4_ = (undefined4)extraout_XMM0_Qb;
      auVar18._12_4_ = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
      fVar14 = auVar18._4_4_ * (float)local_100 - (float)uVar17 * local_100._4_4_;
      fVar25 = (float)uVar17 * (float)local_100 + auVar18._4_4_ * local_100._4_4_;
      fVar26 = (float)param_4[0x11];
      fVar24 = (float)param_4[0x10];
      if (fVar26 * fVar25 + fVar14 * fVar24 < 0.0) {
        auVar18._0_4_ = fVar25;
        auVar19._4_12_ = auVar18._4_12_;
        auVar19._0_4_ = fVar25 * fVar25;
        fVar20 = fVar14 * fVar14 + auVar19._0_4_;
        auVar18 = rsqrtss(auVar19,ZEXT416((uint)fVar20));
        fVar22 = auVar18._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar20 * fVar22 * fVar22);
        fVar14 = fVar22 * fVar14;
        fVar22 = fVar22 * fVar25;
        fVar26 = fVar14 * fVar24 + fVar22 * fVar26;
        param_4[0x10] = (uint)(fVar24 - fVar26 * fVar14);
        fVar26 = (float)param_4[0x11] - fVar26 * fVar22;
        param_4[0x11] = (uint)fVar26;
      }
    }
    fVar26 = fVar26 + (float)param_4[6];
    fVar14 = (float)param_4[5] + (float)param_4[0x10];
    local_100 = (undefined *)CONCAT44(fVar26,fVar14);
    fVar24 = DAT_180b26924;
    if (*(char *)(param_3 + 0xc2) != '\0') {
      fVar24 = DAT_180b267c8;
    }
    puVar8 = local_100;
    if (fVar14 * fVar14 + fVar26 * fVar26 < fVar24 * param_2) {
      puVar8 = PTR_180ae1378;
    }
    *(undefined **)(param_4 + 5) = puVar8;
    uVar10 = *param_4;
    if ((uVar10 >> 4 & 1) == 0) {
      fVar26 = *(float *)(param_3 + 0x4c);
    }
    else {
      fVar26 = *(float *)(param_3 + 0x48);
    }
    fVar26 = fVar26 * (float)param_4[0x20];
    if ((uVar10 >> 3 & 1) != 0) {
      fVar26 = fVar26 * DAT_180b26eb8;
    }
    if (fVar13 == 0.0) {
      fVar13 = fVar15;
    }
    if (fVar26 <= fVar13 * (float)param_4[0x13]) {
      uVar10 = uVar10 & 0xfffffff7;
    }
    else {
      uVar10 = uVar10 | 8;
    }
    uVar11 = (ulonglong)uVar10;
    *param_4 = uVar10;
    uVar27 = DAT_180b28980;
    fVar13 = DAT_180b26f54;
    if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) || (*(int *)(param_3 + 0x1a8) == 2)) &&
       ((uVar11 = (ulonglong)(uVar10 >> 4), (uVar10 >> 4 & 1) == 0 &&
        (*(float *)(param_3 + 0x18c) <= (float)(param_4[5] & uVar5) &&
         (float)(param_4[5] & uVar5) != *(float *)(param_3 + 0x18c))))) {
      if (*(char *)(param_3 + 0x78) == '\0') {
        fVar23 = fVar15;
        if (((*(byte *)(param_3 + 0xdc) & 8) != 0) ||
           (*(float *)(param_3 + 0xe0) <= 0.0 && *(float *)(param_3 + 0xe0) != 0.0)) {
LAB_18067765a:
          if ((fVar23 * (float)local_110 < DAT_180b275fc) &&
             ((*(int *)(param_3 + 0x9c) == -1 || (*(int *)(param_3 + 0xa4) == 0x24)))) {
            if (*(char *)(param_3 + 0x78) == '\0') {
              *param_4 = *param_4 | 0x2000000;
            }
            else {
              *param_4 = *param_4 | 0x1000000;
            }
          }
        }
      }
      else if (((*(byte *)(param_3 + 0xdc) & 4) != 0) || (0.0 < *(float *)(param_3 + 0xe0)))
      goto LAB_18067765a;
    }
  }
  if (*(char *)(param_3 + 0xc3) != '\0') {
    local_100 = *(undefined **)(param_3 + 0x148);
    uStack_f8 = *(undefined8 *)(param_3 + 0x150);
    local_110._4_4_ = (float)((ulonglong)local_100 >> 0x20);
    local_110._0_4_ = SUB84(local_100,0);
    fVar26 = local_110._4_4_ * local_110._4_4_ + (float)local_110 * (float)local_110;
    auVar18 = rsqrtss(ZEXT416((uint)fVar26),ZEXT416((uint)fVar26));
    fVar13 = auVar18._0_4_;
    fVar24 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar26 * fVar13 * fVar13);
    fVar14 = fVar24 * (float)local_110;
    fVar24 = fVar24 * local_110._4_4_;
    local_110 = *(undefined **)(param_4 + 5);
    uVar10 = param_4[0xb];
    uVar17 = FUN_1809dd4e0(uVar11,uVar10);
    fVar26 = (float)((ulonglong)uVar17 >> 0x20);
    fVar26 = (fVar26 * (float)local_110 - (float)uVar17 * local_110._4_4_) * fVar14 +
             ((float)uVar17 * (float)local_110 + fVar26 * local_110._4_4_) * fVar24;
    local_110 = (undefined *)CONCAT44(fVar26 * fVar24,fVar26 * fVar14);
    *(undefined **)(param_4 + 5) = local_110;
    uVar17 = FUN_1809dd4e0(uVar10 ^ uVar27);
    fVar13 = (float)((ulonglong)uVar17 >> 0x20);
    fVar26 = (float)param_4[6];
    param_4[6] = (uint)(fVar13 * fVar26 + (float)uVar17 * (float)param_4[5]);
    param_4[5] = (uint)(fVar13 * (float)param_4[5] - (float)uVar17 * fVar26);
    if (0.0 < param_2) {
      fVar26 = ((float)param_4[2] - *(float *)(param_3 + 0x15c)) * fVar24 +
               ((float)param_4[1] - *(float *)(param_3 + 0x158)) * fVar14;
      fVar14 = (fVar26 * fVar14 + *(float *)(param_3 + 0x158)) - (float)param_4[1];
      fVar13 = (fVar26 * fVar24 + *(float *)(param_3 + 0x15c)) - (float)param_4[2];
      local_110 = (undefined *)CONCAT44(fVar13 * DAT_180b272bc,fVar14 * DAT_180b272bc);
      fVar26 = (fVar13 * fVar13 + fVar14 * fVar14) * DAT_180b27430;
      *(undefined **)(param_4 + 0x10) = local_110;
      if (DAT_180b2716c < fVar26) {
        fVar26 = DAT_180b2732c / SQRT(fVar26);
        local_110 = (undefined *)CONCAT44(fVar26 * fVar13,fVar26 * fVar14);
        *(undefined **)(param_4 + 0x10) = local_110;
      }
      fVar26 = (float)param_4[0x11];
      fVar13 = (float)param_4[0x10];
      if (DAT_180b267ec < fVar13 * fVar13 + fVar26 * fVar26) {
        uVar17 = FUN_1809dd4e0(param_4[0xb] ^ uVar27);
        fVar24 = (float)((ulonglong)uVar17 >> 0x20);
        fVar14 = fVar13 * fVar24 - fVar26 * (float)uVar17;
        param_4[0x11] = (uint)(fVar13 * (float)uVar17 + fVar26 * fVar24);
        param_4[0x10] = (uint)fVar14;
        param_4[5] = (uint)(fVar14 + (float)param_4[5]);
        param_4[6] = (uint)((float)param_4[0x11] + (float)param_4[6]);
      }
      uVar17 = FUN_1809dd4e0(param_4[0xb] ^ uVar27);
      fVar13 = (float)((ulonglong)uVar17 >> 0x20);
      fVar26 = (float)uStack_f8;
      if ((float)uStack_f8 <= DAT_180b268a0) {
        fVar26 = DAT_180b268a0;
      }
      fVar24 = param_2 * DAT_180b27244;
      param_4[0x14] =
           (uint)((((float)local_100 * fVar13 - local_100._4_4_ * (float)uVar17) * (fVar15 / fVar26)
                  - (float)param_4[0x14]) * fVar24 + (float)param_4[0x14]);
      param_4[0x15] =
           (uint)(((local_100._4_4_ * fVar13 + (float)local_100 * (float)uVar17) * (fVar15 / fVar26)
                  - (float)param_4[0x15]) * fVar24 + (float)param_4[0x15]);
      bVar3 = true;
    }
    if (((float)param_4[0xc] == 0.0) && ((float)param_4[0xd] == 0.0)) {
      if ((float)(param_4[5] & uVar5) < _DAT_180b268a8) {
        param_4[5] = 0;
      }
      if ((float)(param_4[6] & uVar5) < _DAT_180b268ac) {
        param_4[6] = 0;
      }
    }
    goto LAB_1806781a1;
  }
  bVar6 = (byte)param_4[0xe] & 3;
  if (bVar6 == 2) {
    fVar26 = (float)param_4[6];
    if ((float)param_4[0x12] * DAT_180b26a2c < (float)((uint)fVar26 & uVar5)) {
      uVar17 = FUN_1809dd4e0();
      lVar1 = *(longlong *)(param_3 + 0x1d8);
      iVar7 = 1;
      if (fVar26 < 0.0) {
        iVar7 = -1;
      }
      fVar26 = (float)iVar7 *
               ((float)((uint)(*(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x3c)) & uVar5) +
               *(float *)(lVar1 + 0x20) + *(float *)(lVar1 + 0x20));
      param_4[0x14] = (uint)((fVar15 - (param_2 + param_2)) * (float)param_4[0x14]);
      lVar1 = *(longlong *)(param_1 + 0x18);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        bVar4 = true;
      }
      local_110 = (undefined *)
                  CONCAT44((float)param_4[2] - (float)((ulonglong)uVar17 >> 0x20) * fVar26,
                           (float)uVar17 * fVar26 + (float)param_4[1]);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      fVar13 = *(float *)(lVar1 + 0x4314);
      fVar15 = fVar13;
      if ((bVar2) && (*(longlong *)(lVar1 + 0x628) != 0)) {
        fVar15 = (float)FUN_180310110(*(longlong *)(lVar1 + 0x628),*(undefined8 *)(param_4 + 1));
        fVar15 = fVar13 + fVar15;
        fVar13 = *(float *)(lVar1 + 0x4314);
      }
      if ((bVar4) && (*(longlong *)(lVar1 + 0x628) != 0)) {
        fVar24 = (float)FUN_180310110(*(longlong *)(lVar1 + 0x628),local_110);
        fVar13 = fVar13 + fVar24;
      }
      param_4[0x15] =
           (uint)(((fVar13 - fVar15) / fVar26 - (float)param_4[0x15]) * (param_2 + param_2) +
                 (float)param_4[0x15]);
      goto LAB_1806781a1;
    }
    fVar26 = (float)param_4[5];
    if ((float)param_4[0x12] * DAT_180b26a2c < (float)((uint)fVar26 & uVar5)) {
      uVar17 = FUN_1809dd4e0(uVar11,(float)param_4[0xb] - fVar13);
      lVar1 = *(longlong *)(param_3 + 0x1d8);
      iVar7 = 1;
      if (fVar26 < 0.0) {
        iVar7 = -1;
      }
      fVar26 = (float)iVar7 *
               ((float)((uint)(*(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x3c)) & uVar5) +
               *(float *)(lVar1 + 0x20) + *(float *)(lVar1 + 0x20));
      param_4[0x15] = (uint)((fVar15 - (param_2 + param_2)) * (float)param_4[0x15]);
      lVar1 = *(longlong *)(param_1 + 0x18);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        bVar4 = true;
      }
      local_110 = (undefined *)
                  CONCAT44((float)param_4[2] - (float)((ulonglong)uVar17 >> 0x20) * fVar26,
                           (float)uVar17 * fVar26 + (float)param_4[1]);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      fVar13 = *(float *)(lVar1 + 0x4314);
      fVar15 = fVar13;
      if ((bVar2) && (*(longlong *)(lVar1 + 0x628) != 0)) {
        fVar15 = (float)FUN_180310110(*(longlong *)(lVar1 + 0x628),*(undefined8 *)(param_4 + 1));
        fVar15 = fVar13 + fVar15;
        fVar13 = *(float *)(lVar1 + 0x4314);
      }
      if ((bVar4) && (*(longlong *)(lVar1 + 0x628) != 0)) {
        fVar24 = (float)FUN_180310110(*(longlong *)(lVar1 + 0x628),local_110);
        fVar13 = fVar13 + fVar24;
      }
      param_4[0x14] =
           (uint)(((fVar13 - fVar15) / fVar26 - (float)param_4[0x14]) * (param_2 + param_2) +
                 (float)param_4[0x14]);
      goto LAB_1806781a1;
    }
  }
  else if (bVar6 == 3) {
    fVar26 = param_2 * DAT_180b2716c;
    local_110 = *(undefined **)(param_3 + 0x68);
    uStack_108 = *(undefined8 *)(param_3 + 0x70);
    uVar16 = DAT_180b26e7c;
    if (((*(uint *)(param_3 + 0xe8) & 8) != 0) ||
       (uVar16 = DAT_180b276b4, (*(uint *)(param_3 + 0xe8) >> 0xd & 1) != 0)) {
      uVar11 = (ulonglong)uStack_108 >> 0x20;
      uStack_108 = CONCAT44((int)uVar11,uVar16);
      FUN_1801f1eb0(&local_110);
    }
    param_4[0x15] =
         (uint)(((float)uStack_108 * DAT_180b276e0 - (float)param_4[0x15]) * fVar26 +
               (float)param_4[0x15]);
    goto LAB_1806781a1;
  }
  if (((float)param_4[0x14] != 0.0) || ((float)param_4[0x15] != 0.0)) {
    fVar15 = fVar15 - param_2 * DAT_180b270fc;
    param_4[0x14] = (uint)((float)param_4[0x14] * fVar15);
    param_4[0x15] = (uint)(fVar15 * (float)param_4[0x15]);
  }
LAB_1806781a1:
  uVar11 = (ulonglong)param_4[0xb];
  puVar9 = (undefined8 *)FUN_180678f20(&local_110,param_4[0xd]);
  *(undefined8 *)(param_4 + 0x16) = *puVar9;
  ppuVar12 = (undefined **)&local_118;
  if (bVar3) {
    ppuVar12 = &PTR_180ae1378;
  }
  FUN_1806797f0(ppuVar12,param_2,1,param_4,uVar11);
  return;
}




/* FUN_180678240 @ 0x180678240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180678240(float param_1,undefined8 param_2,float param_3,longlong param_4)

{
  undefined8 uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  longlong in_RCX;
  char cVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float in_XMM1_Da;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  undefined8 local_a8;
  
  fVar16 = DAT_180b27698;
  fVar7 = DAT_180b26e1c;
  if (((*(byte *)(in_RCX + 0x40) & 3) == 0) ||
     (*(float *)(in_RCX + 0x44) <= 0.0 && *(float *)(in_RCX + 0x44) != 0.0)) {
    *(undefined4 *)(in_RCX + 0x138) = 0;
    FUN_1806797f0(&PTR_180ae1378,param_2,0,in_RCX + 8);
    return;
  }
  if (((*(uint *)(param_4 + 0x90) | *(uint *)(param_4 + 0x88)) >> 0x18 & 1) != 0) {
    local_res8._0_4_ = (float)*(undefined8 *)(in_RCX + 0x1c);
    local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(in_RCX + 0x1c) >> 0x20);
    fVar7 = DAT_180b26e1c - param_3 * DAT_180b2721c;
    local_res8._4_4_ = local_res8._4_4_ * fVar7;
    local_res8._0_4_ = (float)local_res8 * fVar7;
    if (local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8 < DAT_180b26854)
    {
      local_res8 = PTR_180ae1378;
    }
    *(undefined **)(in_RCX + 0x1c) = local_res8;
    return;
  }
  if (((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) || (*(int *)(param_4 + 0x1ac) == 2)) {
    *(undefined8 *)(in_RCX + 0x38) = 0;
    uVar5 = *(uint *)(param_4 + 0xdc);
    if ((uVar5 & 0x30) == 0) {
      *(undefined4 *)(in_RCX + 0x134) = 0;
      uVar5 = *(uint *)(param_4 + 0xdc);
    }
    if ((uVar5 & 0x10) == 0) {
      if ((uVar5 & 0x20) != 0) {
        in_XMM1_Da = *(float *)(param_4 + 0xe0);
        if (0.0 <= in_XMM1_Da) {
          *(undefined4 *)(in_RCX + 0x134) = 0x3f800000;
        }
        else {
          if (*(char *)(param_4 + 0xc1) == '\0') {
            iVar4 = *(int *)(param_4 + 0x1a8);
          }
          else {
            iVar4 = *(int *)(param_4 + 0x1ac);
          }
          if (iVar4 == 1) {
            in_XMM1_Da = in_XMM1_Da * DAT_180b26ec0;
            param_1 = DAT_180b27618 - in_XMM1_Da;
            if (fVar7 <= DAT_180b27618 - in_XMM1_Da) {
              param_1 = fVar7;
            }
            *(float *)(in_RCX + 0x134) = param_1;
          }
          else {
            param_1 = in_XMM1_Da * DAT_180b276e0;
            if (fVar7 <= in_XMM1_Da * DAT_180b276e0) {
              param_1 = fVar7;
            }
            *(float *)(in_RCX + 0x134) = param_1;
          }
        }
      }
    }
    else {
      fVar12 = *(float *)(param_4 + 0xe0);
      if (fVar12 <= 0.0) {
        *(float *)(in_RCX + 0x134) = fVar16;
        param_1 = fVar16;
      }
      else {
        if (*(char *)(param_4 + 0xc1) == '\0') {
          iVar4 = *(int *)(param_4 + 0x1a8);
        }
        else {
          iVar4 = *(int *)(param_4 + 0x1ac);
        }
        if (iVar4 == 1) {
          param_1 = (fVar12 - DAT_180b26ad8) * _DAT_180b276b0;
          if (param_1 <= fVar16) {
            param_1 = fVar16;
          }
          *(float *)(in_RCX + 0x134) = param_1;
        }
        else {
          param_1 = fVar12 * DAT_180b276e0;
          if (fVar12 * DAT_180b276e0 <= fVar16) {
            param_1 = fVar16;
          }
          *(float *)(in_RCX + 0x134) = param_1;
        }
      }
    }
  }
  FUN_180675070(param_1,in_XMM1_Da,param_4);
  uVar8 = FUN_180678c80(in_RCX);
  fVar12 = param_3 * *(float *)(in_RCX + 0x138) + *(float *)(in_RCX + 0x34);
  if (fVar12 <= DAT_180b27104) {
    if (fVar12 < DAT_180b2770c) {
      fVar12 = fVar12 + DAT_180b271fc;
    }
  }
  else {
    fVar12 = fVar12 + DAT_180b27724;
  }
  FUN_180674f70(uVar8,fVar12);
  fVar12 = DAT_180b26d7c;
  uVar5 = *(uint *)(param_4 + 0xe8) & 0x70000;
  if ((((uVar5 == 0x10000) ||
       (((*(uint *)(param_4 + 0xe8) >> 0xf & 1) != 0 &&
        (((*(byte *)(param_4 + 0xdc) & 1) != 0 || (0.0 < *(float *)(param_4 + 0xe4))))))) &&
      ((*(byte *)(param_4 + 0xdc) & 2) == 0)) &&
     (0.0 < *(float *)(param_4 + 0xe4) || *(float *)(param_4 + 0xe4) == 0.0)) {
    fVar9 = DAT_180b26cec;
    if ((DAT_180da11d4 != 1) && (*(int *)(param_4 + 0x1ac) != 2)) {
      fVar9 = DAT_180b26d7c;
    }
    fVar9 = fVar9 * *(float *)(in_RCX + 0x8c);
    if (fVar9 < *(float *)(in_RCX + 0x20) || fVar9 == *(float *)(in_RCX + 0x20)) {
      if (DAT_180da11d4 == 1) {
        if (uVar5 == 0x10000) {
          *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x10000000;
        }
        if ((*(uint *)(param_4 + 0xe8) & 0x8000) != 0) {
          *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x8000000;
        }
      }
    }
    else {
      *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x2000;
    }
  }
  fVar9 = DAT_180b26a2c;
  uVar5 = *(uint *)(param_4 + 0xe8);
  if ((((uVar5 & 0x70000) != 0x20000) &&
      (((uVar5 >> 0xf & 1) == 0 ||
       (((*(byte *)(param_4 + 0xdc) & 2) == 0 &&
        (0.0 < *(float *)(param_4 + 0xe4) || *(float *)(param_4 + 0xe4) == 0.0)))))) ||
     (((*(byte *)(param_4 + 0xdc) & 1) != 0 || (0.0 < *(float *)(param_4 + 0xe4))))) {
    uVar5 = *(uint *)(param_4 + 0xdc);
    if (((((uVar5 & 2) == 0) &&
         (0.0 < *(float *)(param_4 + 0xe4) || *(float *)(param_4 + 0xe4) == 0.0)) &&
        (*(int *)(param_4 + 0xa0) == 0x28)) && (DAT_180b26a2c < *(float *)(param_4 + 0xb0))) {
      *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x800;
      goto LAB_18067861b;
    }
  }
  else {
    if (*(int *)(param_4 + 0x17c) < 4) {
      if ((uVar5 & 0x70000) == 0x20000) {
        *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x10000000;
        uVar5 = *(uint *)(param_4 + 0xe8);
      }
      if ((uVar5 >> 0xf & 1) != 0) {
        *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x8000000;
      }
    }
    else {
      *(uint *)(in_RCX + 8) = *(uint *)(in_RCX + 8) | 0x1000;
    }
LAB_18067861b:
    uVar5 = *(uint *)(param_4 + 0xdc);
  }
  fVar17 = DAT_180b270fc;
  fVar10 = DAT_180b26c6c;
  cVar6 = '\0';
  fVar15 = 0.0;
  fVar18 = fVar7;
  if ((((uVar5 & 1) != 0) || (0.0 < *(float *)(param_4 + 0xe4))) ||
     (*(int *)(param_4 + 0xa0) == 0x27)) {
    fVar16 = *(float *)(in_RCX + 0x20);
    *(undefined4 *)(in_RCX + 0x38) = 0x3f800000;
    *(undefined4 *)(in_RCX + 0x140) = 0xbdcccccd;
    if (fVar16 == 0.0) {
      *(undefined4 *)(in_RCX + 0x140) = 0xbe4ccccd;
    }
    if ((*(uint *)(in_RCX + 0x130) < 2) || (0.0 < fVar16)) {
      *(undefined4 *)(in_RCX + 0x130) = 1;
      fVar15 = *(float *)(param_4 + 0x178);
      if ((0.0 < fVar15) && (fVar16 < fVar15)) {
        fVar18 = ((*(float *)(param_4 + 0x174) + *(float *)(param_4 + 0x174)) * (fVar15 - fVar16)) /
                 fVar15 + fVar7;
      }
    }
    local_res8 = (undefined *)((ulonglong)(uint)DAT_180b271b8 << 0x20);
    fVar16 = DAT_180b271b8;
    lVar3 = (longlong)local_res8;
    goto LAB_180678846;
  }
  if (((uVar5 & 2) != 0) || (*(float *)(param_4 + 0xe4) < 0.0)) {
    *(undefined4 *)(in_RCX + 0x38) = 0xbf800000;
    *(undefined4 *)(in_RCX + 0x140) = 0x461c4000;
    if ((*(uint *)(in_RCX + 0x130) & 0xfffffffd) == 0) {
      local_res8 = (undefined *)((ulonglong)(uint)fVar16 << 0x20);
      *(undefined4 *)(in_RCX + 0x130) = 2;
      lVar3 = (longlong)local_res8;
    }
    else {
      fVar16 = fVar15;
      lVar3 = 0;
      if (*(uint *)(in_RCX + 0x130) == 1) {
        fVar16 = DAT_180b27718;
        if (*(int *)(param_4 + 0xa0) == 0x28) {
          fVar16 = DAT_180b27720 - *(float *)(param_4 + 0x174) * _DAT_180b26e58;
        }
        fVar15 = *(float *)(in_RCX + 0x20);
        local_res8 = (undefined *)CONCAT44(fVar16,(float)local_res8);
        cVar6 = '\0';
        fVar13 = (float)FUN_1806799f0(*(uint *)(param_4 + 0x24) >> 0xb & 0xffffff01,
                                      *(undefined1 *)(param_4 + 0xc3),param_4 + 0x128,
                                      *(undefined4 *)(in_RCX + 0x8c),*(undefined4 *)(param_4 + 0xf0)
                                     );
        lVar3 = (longlong)local_res8;
        if (fVar15 < fVar13 * param_3) {
          cVar6 = '\x01';
          if (fVar15 <= DAT_180b26924) {
            if (fVar10 < *(float *)(in_RCX + 0x13c)) {
              *(undefined4 *)(in_RCX + 0x130) = 0;
            }
          }
          else {
            *(undefined4 *)(in_RCX + 0x13c) = 0;
          }
        }
      }
    }
    goto LAB_180678846;
  }
  fVar13 = *(float *)(in_RCX + 0x20);
  if (0.0 <= fVar13) {
    fVar16 = DAT_180b276c4;
    local_res8 = (undefined *)0;
    if (fVar13 < fVar12) goto LAB_1806786a1;
  }
  else {
    local_res8 = (undefined *)((ulonglong)(uint)fVar7 << 0x20);
    fVar16 = DAT_180b270fc;
    fVar15 = fVar7;
    if (DAT_180b27620 < fVar13) {
LAB_1806786a1:
      local_res8 = (undefined *)((ulonglong)(uint)fVar16 << 0x20);
      fVar15 = fVar16;
    }
  }
  fVar16 = fVar15;
  lVar3 = (longlong)local_res8;
  if ((fVar13 < DAT_180b275f4) || (DAT_180b269e8 <= fVar13)) {
    *(uint *)(in_RCX + 0x130) = (fVar13 <= 0.0) + 1;
  }
  else {
    *(undefined4 *)(in_RCX + 0x130) = 0;
    cVar6 = '\x01';
  }
LAB_180678846:
  local_res8 = (undefined *)lVar3;
  if (DAT_180b272bc <= *(float *)(in_RCX + 0x140)) {
    *(undefined4 *)(in_RCX + 0x15c) = 0;
  }
  else {
    fVar15 = *(float *)(in_RCX + 0x20);
    fVar12 = fVar15 * fVar12;
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    if (0.0 <= *(float *)(in_RCX + 0x140)) {
      fVar13 = (fVar12 - *(float *)(in_RCX + 0x15c)) * fVar10 * param_3 + *(float *)(in_RCX + 0x15c)
      ;
      *(float *)(in_RCX + 0x15c) = fVar13;
    }
    else {
      if (fVar16 < fVar7) {
        local_res8._4_4_ = fVar7;
        fVar16 = fVar7;
      }
      fVar13 = *(float *)(in_RCX + 0x15c);
      if (*(float *)(in_RCX + 0x15c) < fVar12) {
        fVar13 = fVar12;
      }
      fVar13 = fVar13 - param_3 * DAT_180b26b48;
      *(float *)(in_RCX + 0x15c) = fVar13;
      if (fVar13 < fVar10) {
        *(undefined4 *)(in_RCX + 0x15c) = 0x3f000000;
        fVar13 = fVar10;
      }
    }
    if ((fVar7 < fVar15) && (fVar15 < fVar13)) {
      fVar16 = fVar16 + (fVar13 - fVar15) * DAT_180b2704c;
      local_res8._4_4_ = fVar16;
    }
  }
  fVar12 = DAT_180b27708;
  uVar5 = *(uint *)(param_4 + 0xdc);
  if (((uVar5 & 4) != 0) || (((uVar5 & 0x10) == 0 && (0.0 < *(float *)(param_4 + 0xe0))))) {
    *(undefined4 *)(in_RCX + 0x3c) = 0x3f800000;
    local_res8._0_4_ = 3.0;
  }
  else if (((uVar5 & 8) != 0) ||
          (((uVar5 & 0x20) == 0 &&
           (*(float *)(param_4 + 0xe0) <= 0.0 && *(float *)(param_4 + 0xe0) != 0.0)))) {
    *(undefined4 *)(in_RCX + 0x3c) = 0xbf800000;
    local_res8._0_4_ = -3.0;
    fVar17 = fVar12;
  }
  else {
    local_res8._0_4_ = *(float *)(in_RCX + 0x1c) * DAT_180b2771c;
    fVar17 = (float)local_res8;
  }
  fVar12 = *(float *)(param_4 + 0xf0);
  fVar15 = (float)FUN_1806799f0(*(uint *)(param_4 + 0x24) >> 0xb & 0xffffff01,
                                *(undefined1 *)(param_4 + 0xc3),param_4 + 0x128,
                                *(undefined4 *)(in_RCX + 0x8c),fVar12);
  uVar2 = DAT_180b28980;
  uVar5 = DAT_180b28950;
  fVar12 = fVar12 * fVar15;
  fVar10 = (float)((uint)fVar12 ^ DAT_180b28980);
  if (((float)((uint)fVar12 ^ DAT_180b28980) <= fVar17) &&
     (fVar10 = (float)local_res8, fVar12 <= fVar17)) {
    fVar10 = fVar12;
  }
  local_res8._0_4_ = fVar10;
  fVar12 = *(float *)(in_RCX + 0x20);
  if (DAT_180b26854 < fVar12 * fVar16) {
    fVar10 = (float)((uint)fVar12 & DAT_180b28950) * DAT_180b26c00;
    if (fVar10 <= fVar7) {
      fVar10 = fVar7;
    }
    local_res8._4_4_ = fVar16 * (fVar7 / fVar10);
  }
  FUN_180679a90(&local_res8);
  fVar7 = (float)((uint)fVar15 ^ uVar2);
  if ((fVar7 <= local_res8._4_4_) && (fVar7 = local_res8._4_4_, fVar15 <= local_res8._4_4_)) {
    fVar7 = fVar15;
  }
  local_res8 = (undefined *)CONCAT44(fVar7 * fVar18,(float)local_res8);
  local_a8 = CONCAT44(fVar7 * fVar18 * param_3,(float)local_res8 * param_3);
  *(undefined8 *)(in_RCX + 0x48) = local_a8;
  if (cVar6 != '\0') {
    *(uint *)(in_RCX + 0x4c) = (uint)fVar12 ^ uVar2;
  }
  if (((float)(*(uint *)(in_RCX + 0x1c) & uVar5) < param_3 * fVar9) &&
     ((float)((uint)(float)local_res8 & uVar5) < fVar9)) {
    *(uint *)(in_RCX + 0x48) = *(uint *)(in_RCX + 0x1c) ^ uVar2;
  }
  if ((*(float *)(in_RCX + 0xf0) != 0.0) || (*(float *)(in_RCX + 0xf4) != 0.0)) {
    uVar1 = *(undefined8 *)(in_RCX + 0xf0);
    uVar11 = FUN_1809dd4e0(*(uint *)(in_RCX + 0x34) ^ uVar2);
    fVar16 = (float)((ulonglong)uVar11 >> 0x20);
    local_a8._0_4_ = (float)uVar1;
    local_a8._4_4_ = (float)((ulonglong)uVar1 >> 0x20);
    fVar7 = *(float *)(in_RCX + 0x48);
    fVar12 = (float)local_a8 * fVar16 - local_a8._4_4_ * (float)uVar11;
    fVar16 = (float)local_a8 * (float)uVar11 + local_a8._4_4_ * fVar16;
    if (fVar7 * fVar12 + *(float *)(in_RCX + 0x4c) * fVar16 < 0.0) {
      fVar9 = fVar16 * fVar16 + fVar12 * fVar12;
      auVar14 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
      fVar10 = auVar14._0_4_;
      fVar9 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar9 * fVar10 * fVar10);
      fVar12 = fVar12 * fVar9;
      fVar16 = fVar16 * fVar9;
      fVar9 = fVar12 * fVar7 + fVar16 * *(float *)(in_RCX + 0x4c);
      *(float *)(in_RCX + 0x48) = fVar7 - fVar12 * fVar9;
      *(float *)(in_RCX + 0x4c) = *(float *)(in_RCX + 0x4c) - fVar16 * fVar9;
    }
  }
  *(float *)(in_RCX + 0x1c) = *(float *)(in_RCX + 0x1c) + *(float *)(in_RCX + 0x48);
  *(float *)(in_RCX + 0x20) = *(float *)(in_RCX + 0x4c) + *(float *)(in_RCX + 0x20);
  FUN_1806797f0(&local_res8);
  return;
}




/* FUN_180678c80 @ 0x180678c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180678c80(longlong param_1,float param_2,longlong param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = DAT_180b28950;
  fVar3 = *(float *)(param_1 + 0x134);
  fVar5 = fVar3;
  if (*(char *)(param_3 + 0xd8) != '\0') {
    fVar5 = fVar3 * DAT_180b26b48;
  }
  fVar4 = fVar5 * param_2 * *(float *)(param_3 + 0x16c) * _DAT_180b269fc +
          *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x138) = fVar4;
  if (fVar4 * fVar5 < 0.0) {
    fVar4 = (float)((uint)fVar4 & uVar1) * param_2 * fVar5 * DAT_180b2722c + fVar4;
    *(float *)(param_1 + 0x138) = fVar4;
  }
  fVar5 = DAT_180b26e1c;
  fVar2 = DAT_180b269b0;
  if (*(char *)(param_3 + 0xd8) != '\0') {
    fVar2 = DAT_180b26938;
  }
  fVar6 = DAT_180b26e1c;
  if (fVar3 != 0.0) {
    fVar6 = (float)((uint)fVar3 & uVar1);
  }
  fVar6 = fVar2 * *(float *)(param_3 + 0x16c) * fVar6;
  if ((0.0 < *(float *)(param_1 + 0x20)) && (DAT_180b26924 < *(float *)(param_1 + 0x1c) * fVar4)) {
    fVar2 = DAT_180b26e1c -
            ((float)((uint)*(float *)(param_1 + 0x1c) & uVar1) * DAT_180b26a2c +
            *(float *)(param_1 + 0x20) * DAT_180b269b0);
    if (fVar2 <= DAT_180b26a2c) {
      fVar2 = DAT_180b26a2c;
    }
    fVar6 = fVar6 * fVar2;
  }
  if (((*(byte *)(param_3 + 0xdc) & 1) != 0) || (0.0 < *(float *)(param_3 + 0xe4))) {
    fVar6 = fVar6 * DAT_180b26cec;
  }
  *(float *)(param_1 + 300) = fVar6;
  fVar2 = (float)((uint)fVar6 ^ DAT_180b28980);
  if (((float)((uint)fVar6 ^ DAT_180b28980) <= fVar4) && (fVar2 = fVar4, fVar6 <= fVar4)) {
    fVar2 = fVar6;
  }
  *(float *)(param_1 + 0x138) = fVar2;
  if (fVar3 == 0.0) {
    fVar3 = param_2 * DAT_180b2722c;
    fVar2 = fVar2 - (fVar5 - (fVar3 * DAT_180b26c6c * fVar3 + (fVar5 - fVar3))) * fVar2;
    *(float *)(param_1 + 0x138) = fVar2;
  }
  if ((float)((uint)fVar2 & uVar1) < DAT_180b26854) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    fVar2 = 0.0;
  }
  fVar3 = DAT_180b27104;
  if (*(float *)(param_1 + 0x164) * fVar2 < 0.0) {
    fVar4 = *(float *)(param_1 + 0x164) + *(float *)(param_1 + 0x34);
    param_2 = param_2 * DAT_180b271b8;
    *(float *)(param_1 + 0x34) = fVar4;
    *(float *)(param_1 + 0x138) = (fVar5 - param_2) * fVar2;
    if (fVar4 <= fVar3) {
      if (DAT_180b2770c <= fVar4) goto LAB_180678ec5;
      fVar4 = fVar4 + DAT_180b271fc;
    }
    else {
      fVar4 = fVar4 - DAT_180b271fc;
    }
    *(float *)(param_1 + 0x34) = fVar4;
  }
LAB_180678ec5:
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}




/* FUN_180678ef0 @ 0x180678ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_180678ef0(undefined8 param_1,char param_2,float param_3)

{
  if (param_2 != '\0') {
    return param_3 * _DAT_180b26e58 + _DAT_180b271dc;
  }
  return DAT_180b27150;
}




/* FUN_180678f20 @ 0x180678f20 */

float * FUN_180678f20(float *param_1,float param_2,float param_3,float param_4,float param_5)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = FUN_1809dd4e0(param_4 - param_5);
  fVar3 = DAT_180b26e1c;
  fVar2 = (float)((ulonglong)uVar1 >> 0x20);
  fVar5 = fVar2 * param_2 - (float)uVar1 * param_3;
  fVar4 = (float)uVar1 * param_2 + fVar2 * param_3;
  *param_1 = fVar5;
  param_1[1] = fVar4;
  fVar2 = fVar4 * fVar4 + fVar5 * fVar5;
  if (fVar3 < fVar2) {
    fVar3 = fVar3 / SQRT(fVar2);
    param_1[1] = fVar4 * fVar3;
    *param_1 = fVar3 * fVar5;
  }
  return param_1;
}




/* FUN_180678fd0 @ 0x180678fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180678fd0(longlong param_1,undefined8 param_2,float param_3,longlong param_4)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  
  lVar5 = param_1 + 0xa0;
  cVar2 = FUN_180652760();
  uVar1 = DAT_180b27598;
  fVar14 = DAT_180b26e1c;
  uVar7 = *(uint *)(param_4 + 0x24) >> 8;
  if (((uVar7 & 1) != 0) || (cVar2 == '\0')) {
    if (*(char *)(lVar5 + 0x34) == '\x02') {
      uVar6 = *(uint *)(*(longlong *)(lVar5 + 0x20) + 0x18);
    }
    else {
      uVar6 = 0;
    }
    fVar8 = DAT_180d9fc9c;
    if ((uVar6 >> 0xb & 1) != 0) {
      fVar8 = DAT_180d9fc9c * DAT_180b26c6c;
    }
    if ((fVar8 < *(float *)(lVar5 + 0x18)) || (cVar2 != '\0')) {
      if (*(float *)(param_1 + 0xb8) <= *(float *)(param_1 + 0x70)) {
        fVar12 = *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xc);
        fVar9 = *(float *)(param_1 + 0xfc) - *(float *)(param_1 + 0x10);
        fVar8 = *(float *)(param_1 + 0x100) - *(float *)(param_1 + 0x14);
        fVar8 = fVar12 * fVar12 + fVar9 * fVar9 + fVar8 * fVar8;
        if (fVar8 <= DAT_180b26928) goto LAB_1806791ce;
        fVar8 = SQRT(fVar8) * DAT_180b26f2c;
        if (DAT_180b26e1c <= fVar8) {
          fVar8 = DAT_180b26e1c;
        }
        fVar9 = DAT_180b26e1c - fVar8;
        *(float *)(param_1 + 0x68) =
             fVar9 * *(float *)(param_1 + 0x68) + fVar8 * *(float *)(param_1 + 0xb0);
        *(float *)(param_1 + 0x6c) =
             fVar9 * *(float *)(param_1 + 0x6c) + fVar8 * *(float *)(param_1 + 0xb4);
        *(float *)(param_1 + 0x70) =
             fVar9 * *(float *)(param_1 + 0x70) + fVar8 * *(float *)(param_1 + 0xb8);
        *(undefined4 *)(param_1 + 0x74) = uVar1;
        fVar8 = *(float *)(param_1 + 0x70);
        fVar9 = *(float *)(param_1 + 0x6c);
        fVar12 = *(float *)(param_1 + 0x68);
        fVar10 = fVar12 * fVar12 + fVar9 * fVar9 + fVar8 * fVar8;
        auVar13 = rsqrtss(ZEXT416((uint)fVar10),ZEXT416((uint)fVar10));
        fVar11 = auVar13._0_4_;
        fVar10 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar10 * fVar11 * fVar11);
        *(float *)(param_1 + 0x70) = fVar8 * fVar10;
        *(float *)(param_1 + 0x68) = fVar12 * fVar10;
        *(float *)(param_1 + 0x6c) = fVar9 * fVar10;
      }
      else {
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xb0);
        *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb8);
      }
      *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x14);
    }
  }
LAB_1806791ce:
  uVar6 = DAT_180b28980;
  fVar8 = *(float *)(param_1 + 0x108);
  if (DAT_180b26854 < (float)((uint)fVar8 & DAT_180b28950)) {
    iVar3 = 1;
    iVar4 = -1;
    if (0.0 <= fVar8) {
      iVar4 = iVar3;
    }
    if (*(float *)(param_1 + 0x78) < 0.0) {
      iVar3 = -1;
    }
    if (iVar4 != iVar3) {
      *(uint *)(param_1 + 0x78) = (uint)*(float *)(param_1 + 0x78) ^ DAT_180b28980;
    }
  }
  fVar12 = fVar8 - *(float *)(param_1 + 0x78);
  fVar9 = fVar12 * fVar12;
  if (fVar12 * fVar12 <= DAT_180b26978) {
    fVar9 = DAT_180b26978;
  }
  fVar9 = fVar9 * DAT_180b27244 * param_3;
  if (fVar14 <= fVar9) {
    fVar9 = fVar14;
  }
  if ((fVar12 < (float)((uint)fVar9 ^ uVar6)) || (fVar9 <= fVar12)) {
    if (fVar12 < 0.0) {
      fVar9 = (float)((uint)fVar9 ^ uVar6);
    }
    fVar8 = *(float *)(param_1 + 0x78) + fVar9;
  }
  *(float *)(param_1 + 0x78) = fVar8;
  if ((*(uint *)(param_4 + 0x24) & 0x800) == 0) {
    FUN_180678240(param_1,param_2,uVar7,param_4);
  }
  else if (*(char *)(param_4 + 0xc0) == '\0') {
    FUN_180676dd0(param_2);
  }
  else if ((*(float *)(param_1 + 0x58) != 0.0) || (*(float *)(param_1 + 0x5c) != 0.0)) {
    fVar14 = fVar14 - param_3 * DAT_180b270fc;
    *(float *)(param_1 + 0x5c) = fVar14 * *(float *)(param_1 + 0x5c);
    *(float *)(param_1 + 0x58) = fVar14 * *(float *)(param_1 + 0x58);
  }
  *(undefined **)(param_1 + 0xf0) = PTR_180ae1378;
  return;
}




/* FUN_180679320 @ 0x180679320 */

void FUN_180679320(longlong param_1,float param_2,longlong param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar7 = DAT_180b28950;
  fVar5 = DAT_180b27724;
  fVar4 = DAT_180b2770c;
  fVar3 = DAT_180b271fc;
  fVar2 = DAT_180b27104;
  fVar8 = DAT_180b26c00;
  bVar1 = false;
  fVar13 = *(float *)(param_1 + 0x34);
  if ((*(int *)(param_3 + 0x28) == 2) ||
     (((*(uint *)(param_3 + 0x90) | *(uint *)(param_3 + 0x88)) >> 0x18 & 1) != 0)) {
    if ((((*(uint *)(param_3 + 0x90) | *(uint *)(param_3 + 0x88)) >> 0x17 & 1) != 0) ||
       (*(int *)(param_3 + 0x98) == 0x26)) goto LAB_180679712;
    fVar8 = atan2f((float)(*(uint *)(param_3 + 0x30) ^ DAT_180b28980),*(float *)(param_3 + 0x34));
LAB_18067970d:
    FUN_180674d70(param_1,param_2,param_3,fVar8);
    goto LAB_180679712;
  }
  if (*(char *)(param_3 + 0xc2) != '\0') {
    fVar8 = atan2f((float)(*(uint *)(param_3 + 0x138) ^ DAT_180b28980),*(float *)(param_3 + 0x13c));
    fVar14 = fVar8 - fVar13;
    if (fVar14 <= fVar2) {
      if (fVar14 < fVar4) {
        fVar14 = fVar14 + fVar3;
      }
    }
    else {
      fVar14 = fVar14 + fVar5;
    }
    fVar10 = (float)((uint)fVar14 & uVar7);
    fVar9 = fVar10;
    if (fVar10 <= DAT_180b26924) {
      fVar9 = DAT_180b26924;
    }
    if (fVar9 * param_2 * DAT_180b2721c <= fVar10) {
      fVar8 = fVar14 * DAT_180b2721c * param_2 + fVar13;
      *(float *)(param_1 + 0x34) = fVar8;
      if (fVar8 <= fVar2) {
        if (fVar8 < fVar4) {
          *(float *)(param_1 + 0x34) = fVar8 + fVar3;
        }
      }
      else {
        *(float *)(param_1 + 0x34) = fVar8 - fVar3;
      }
    }
    else {
      *(float *)(param_1 + 0x34) = fVar8;
    }
    goto LAB_180679712;
  }
  if (*(float *)(param_1 + 0x44) <= 0.0 && *(float *)(param_1 + 0x44) != 0.0) goto LAB_180679712;
  if (*(char *)(param_3 + 0xc0) != '\0') {
    *(undefined4 *)(param_1 + 0x138) = 0;
    goto LAB_180679712;
  }
  if (((*(char *)(param_3 + 0x1a0) == '\0') || (*(int *)(param_3 + 0x98) != -1)) ||
     ((*(byte *)(param_1 + 0x40) & 3) != 1)) {
    fVar8 = *(float *)(param_3 + 0x50);
    goto LAB_18067970d;
  }
  fVar14 = *(float *)(param_3 + 0x50) - fVar13;
  if (fVar14 <= DAT_180b27104) {
    if (fVar14 < DAT_180b2770c) {
      fVar14 = fVar14 + DAT_180b271fc;
    }
  }
  else {
    fVar14 = fVar14 + DAT_180b27724;
  }
  uVar6 = *(uint *)(param_1 + 8) >> 5;
  if ((uVar6 & 1) == 0) {
    if ((fVar14 < DAT_180b27650) || (DAT_180b26cbc <= fVar14)) {
      fVar9 = *(float *)(param_1 + 0x14c);
      if (((((DAT_180b26a2c <= fVar9) || ((fVar14 < DAT_180b276c8 || (DAT_180b26f54 <= fVar14)))) &&
           (*(int *)(param_3 + 0x9c) != -1)) &&
          ((fVar14 < DAT_180b27650 || (DAT_180b26cbc <= fVar14)))) ||
         (((DAT_180b26ad8 <= fVar9 && ((fVar14 < DAT_180b276c8 || (DAT_180b26f54 <= fVar14)))) ||
          ((DAT_180b26c00 <= fVar9 && ((fVar14 < DAT_180b27650 || (DAT_180b26cbc <= fVar14)))))))) {
        bVar1 = true;
      }
      else {
        *(float *)(param_1 + 0x128) = fVar13;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
  }
  fVar9 = DAT_180b26a98;
  if (*(int *)(param_3 + 0x9c) == -1) {
    fVar9 = DAT_180b26b80;
  }
  if ((((uVar6 & 1) == 0) && (!bVar1)) ||
     (fVar10 = *(float *)(param_3 + 0x50) - fVar13, fVar10 == 0.0)) goto LAB_180679712;
  if (fVar10 <= fVar2) {
    if (fVar10 < fVar4) {
      fVar10 = fVar10 + fVar3;
    }
  }
  else {
    fVar10 = fVar10 + fVar5;
  }
  fVar11 = *(float *)(param_3 + 0x1a4) + DAT_180b268a0;
  fVar12 = DAT_180b26f2c;
  if (((fVar9 / fVar11) * DAT_180b26f2c < (float)((uint)fVar14 & uVar7)) &&
     (fVar12 = (fVar11 * (float)((uint)fVar14 & uVar7)) / fVar9, DAT_180b2704c <= fVar12)) {
    fVar12 = DAT_180b2704c;
  }
  *(float *)(param_1 + 0x150) = fVar12;
  fVar14 = fVar12 * DAT_180b2764c;
  if ((fVar12 * DAT_180b2764c <= fVar10) &&
     (fVar14 = fVar12 * DAT_180b26cac, fVar12 = fVar14, fVar10 <= fVar14)) {
    fVar14 = fVar10;
    fVar12 = fVar10;
  }
  fVar14 = fVar14 + fVar13;
  *(float *)(param_1 + 0x128) = fVar14;
  if (fVar14 <= fVar2) {
    if (fVar14 < fVar4) {
      fVar14 = fVar14 + fVar3;
      goto LAB_180679678;
    }
  }
  else {
    fVar14 = fVar14 - fVar3;
LAB_180679678:
    *(float *)(param_1 + 0x128) = fVar14;
  }
  FUN_180674d70(fVar14,param_2 * fVar8 * *(float *)(param_1 + 0x150),fVar12,
                *(undefined4 *)(param_3 + 0x50));
  if ((*(uint *)(param_1 + 8) >> 6 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x14c) = 0x3ecccccd;
    bVar1 = true;
  }
LAB_180679712:
  fVar13 = *(float *)(param_1 + 0x34) - fVar13;
  if (fVar13 <= fVar2) {
    if (fVar13 < fVar4) {
      fVar13 = fVar13 + fVar3;
    }
  }
  else {
    fVar13 = fVar13 + fVar5;
  }
  fVar13 = (DAT_180b26e1c - param_2 * DAT_180b271b8) * *(float *)(param_1 + 0x138) +
           fVar13 * DAT_180b271b8;
  *(float *)(param_1 + 0x138) = fVar13;
  if ((float)((uint)fVar13 & uVar7) < DAT_180b26854) {
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  uVar7 = *(uint *)(param_1 + 8) | 0x20;
  if (!bVar1) {
    uVar7 = *(uint *)(param_1 + 8) & 0xffffffdf;
  }
  *(uint *)(param_1 + 8) = uVar7;
  return;
}




/* FUN_1806797f0 @ 0x1806797f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806797f0(float *param_1,float param_2,char param_3,longlong param_4)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = (float)((uint)(*param_1 * _DAT_180b26a30) & DAT_180b28950);
  if (param_3 == '\0') {
    fVar4 = fVar4 - DAT_180b26ad8;
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    fVar4 = fVar4 * _DAT_180b26f9c;
  }
  else {
    fVar4 = fVar4 - DAT_180b26c00;
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    fVar4 = fVar4 * DAT_180b26b00;
  }
  if (*param_1 < 0.0) {
    fVar4 = (float)((uint)fVar4 ^ DAT_180b28980);
  }
  fVar5 = (float)(*(uint *)(param_4 + 0x90) ^ DAT_180b28980);
  fVar1 = fVar4 - *(float *)(param_4 + 0x8c);
  fVar6 = DAT_180b2764c;
  if ((DAT_180b2764c <= fVar5) && (fVar6 = fVar5, DAT_180b26cac <= fVar5)) {
    fVar6 = DAT_180b26cac;
  }
  fVar5 = DAT_180b2764c;
  if ((DAT_180b2764c <= fVar1) && (fVar5 = fVar1, DAT_180b26cac <= fVar1)) {
    fVar5 = DAT_180b26cac;
  }
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5;
  fVar3 = fVar3 + (float)(fVar3 <= DAT_180b26734) * DAT_180b26734;
  auVar2 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
  fVar1 = auVar2._0_4_;
  fVar7 = _DAT_180b27fa0 * fVar1 * (_DAT_180b28510 - fVar3 * fVar1 * fVar1);
  fVar1 = DAT_180b26c00;
  if (((param_3 != '\0') &&
      ((float)((uint)fVar4 & DAT_180b28950) <= (float)(*(uint *)(param_4 + 0x8c) & DAT_180b28950)))
     && (fVar1 = fVar7 * fVar3 * DAT_180b27214, fVar1 <= DAT_180b26c00)) {
    fVar1 = DAT_180b26c00;
  }
  fVar1 = fVar1 * param_2;
  if (fVar1 <= fVar7 * fVar3) {
    *(float *)(param_4 + 0x90) = fVar6 * fVar7 * fVar1 + *(float *)(param_4 + 0x90);
    *(float *)(param_4 + 0x8c) = fVar7 * fVar5 * fVar1 + *(float *)(param_4 + 0x8c);
    return;
  }
  *(ulonglong *)(param_4 + 0x8c) = (ulonglong)(uint)fVar4;
  return;
}




/* FUN_1806799f0 @ 0x1806799f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_1806799f0(char param_1,char param_2,longlong param_3,float param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != '\0') {
    fVar1 = SQRT(*(float *)(param_3 + 0x20) * *(float *)(param_3 + 0x20) +
                 *(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24));
    if (fVar1 <= DAT_180b268a0) {
      fVar1 = DAT_180b268a0;
    }
    return fVar1 * _DAT_180b27108;
  }
  if (param_1 != '\0') {
    fVar3 = param_5 - DAT_180da50a4 * param_5;
    fVar2 = (DAT_180da50a0 * param_4) / (DAT_180da50a4 * param_5);
    fVar1 = (DAT_180b26e1c - DAT_180da50a0) * param_4 - fVar3 * fVar2;
    return (fVar1 + fVar1) / fVar3 + fVar2;
  }
  return DAT_180da50dc;
}




/* FUN_180679a90 @ 0x180679a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180679a90(float *param_1,float param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = param_3[1];
  fVar8 = param_1[1] * param_2 + fVar1;
  fVar2 = *param_3;
  fVar7 = *param_1 * param_2 + fVar2;
  fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
  if (param_4 * param_4 < fVar9) {
    auVar4 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
    fVar5 = auVar4._0_4_;
    fVar3 = DAT_180b26e1c / (param_2 + DAT_180b267e8);
    fVar6 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar9 * fVar5 * fVar5);
    fVar5 = param_4 - fVar6 * fVar9;
    fVar9 = fVar5;
    if (DAT_180b27698 <= fVar5) {
      fVar9 = DAT_180b27698;
    }
    fVar1 = (SQRT(fVar1 * fVar1 + fVar2 * fVar2) - param_4) * fVar3;
    fVar3 = fVar3 * fVar5;
    if (DAT_180b2704c <= fVar1) {
      fVar1 = DAT_180b2704c;
    }
    fVar2 = fVar9 * DAT_180b27244;
    if (fVar9 * DAT_180b27244 <= fVar3) {
      fVar2 = fVar3;
    }
    fVar1 = (float)((uint)(fVar8 * fVar6 * param_1[1] + fVar7 * fVar6 * *param_1) ^ DAT_180b28980) -
            fVar1;
    if (fVar2 <= fVar1) {
      fVar1 = fVar2;
    }
    param_1[1] = fVar1 * fVar8 * fVar6 + param_1[1];
    *param_1 = fVar1 * fVar7 * fVar6 + *param_1;
  }
  return;
}




/* FUN_180679c10 @ 0x180679c10 */

undefined8 FUN_180679c10(undefined8 param_1,longlong param_2,longlong param_3,char param_4)

{
  float fVar1;
  
  if ((((((param_4 != '\0') && (*(int *)(param_2 + 0x1a8) == 1)) &&
        ((*(char *)(param_2 + 0xc1) == '\0' || (*(int *)(param_2 + 0x1ac) == 1)))) &&
       (((*(int *)(param_2 + 0xcc) - 2U & 0xfffffffb) != 0 || (1 < *(int *)(param_2 + 0xd0) - 1U))))
      && ((*(int *)(param_2 + 0x1cc) != 2 || (*(int *)(param_3 + 0x1a8) == 1)))) &&
     ((*(int *)(param_3 + 0x1cc) != 1 &&
      (fVar1 = *(float *)(param_3 + 200) + *(float *)(param_3 + 200),
      *(float *)(param_2 + 200) <= fVar1 + fVar1)))) {
    return 0;
  }
  return 1;
}




/* FUN_180679c90 @ 0x180679c90 */

void FUN_180679c90(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = DAT_180b2770c;
  fVar2 = DAT_180b271fc;
  fVar1 = DAT_180b27104;
  fVar4 = *(float *)(param_1 + 0x34) - param_2;
  if (fVar4 <= DAT_180b27104) {
    if (fVar4 < DAT_180b2770c) {
      fVar4 = fVar4 + DAT_180b271fc;
    }
  }
  else {
    fVar4 = fVar4 + DAT_180b27724;
  }
  fVar4 = fVar4 + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x34) = param_2;
  *(float *)(param_1 + 0x120) = fVar4;
  if (fVar1 < fVar4) {
    *(float *)(param_1 + 0x120) = fVar4 - fVar2;
    return;
  }
  if (fVar4 < fVar3) {
    *(float *)(param_1 + 0x120) = fVar4 + fVar2;
  }
  return;
}




/* FUN_180679d10 @ 0x180679d10 */

void FUN_180679d10(longlong param_1,float param_2)

{
  *(float *)(param_1 + 0x44) = param_2 + *(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x13c) = param_2 + *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x140) = param_2 + *(float *)(param_1 + 0x140);
  *(float *)(param_1 + 0x144) = param_2 + *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x148) = param_2 + *(float *)(param_1 + 0x148);
  *(float *)(param_1 + 0x14c) = param_2 + *(float *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x154) = param_2 + *(float *)(param_1 + 0x154);
  *(float *)(param_1 + 0x158) = param_2 + *(float *)(param_1 + 0x158);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xc00003ff;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  return;
}




/* FUN_180679dc0 @ 0x180679dc0 */

void FUN_180679dc0(longlong param_1,longlong param_2,char param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  
  if ((param_2 != 0) && (param_3 != '\0')) {
    bVar3 = *(byte *)(param_2 + 0x346c) | 8;
    if ((*(uint *)(param_1 + 8) >> 2 & 1) == 0) {
      bVar3 = *(byte *)(param_2 + 0x346c) & 0xf7;
    }
    *(byte *)(param_2 + 0x346c) = bVar3;
    fVar1 = *(float *)(param_1 + 0x38);
    fVar2 = *(float *)(param_1 + 0x3c);
    if (((fVar1 != 0.0) || (fVar6 = DAT_180b26e1c, fVar2 != 0.0)) &&
       (fVar6 = SQRT(fVar2 * fVar2 + fVar1 * fVar1), DAT_180b26e1c <= fVar6)) {
      fVar6 = DAT_180b26e1c;
    }
    fVar6 = fVar6 * *(float *)(param_1 + 0x54);
    FUN_180652560(param_2,fVar6 * fVar6);
    bVar3 = *(byte *)(param_2 + 0x346c) | 0x10;
    if ((*(uint *)(param_1 + 8) >> 4 & 1) == 0) {
      bVar3 = *(byte *)(param_2 + 0x346c) & 0xef;
    }
    *(byte *)(param_2 + 0x346c) = bVar3;
    bVar5 = *(byte *)(param_1 + 0x40) & 3;
    bVar4 = bVar3 | 0x40;
    if (bVar5 != 2) {
      bVar4 = bVar3 & 0xbf;
    }
    bVar3 = bVar4 | 0x80;
    if (bVar5 != 3) {
      bVar3 = bVar4 & 0x7f;
    }
    *(byte *)(param_2 + 0x346c) = bVar3;
    *(undefined4 *)(param_2 + 0x2600) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_2 + 0x34b8) = *(undefined4 *)(param_1 + 0x80);
  }
  return;
}




/* FUN_180679ee0 @ 0x180679ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180679ee0(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong in_RAX;
  
  if ((((*(uint *)(param_2 + 0x24) & 0x8000) != 0) && (*(char *)(param_2 + 0xc0) == '\0')) &&
     ((((*(uint *)(param_2 + 0xdc) & 0x3c0) == 0 && (7 < *(int *)(param_2 + 0xa4) - 0xfU)) ||
      ((in_RAX = (ulonglong)*(uint *)(param_2 + 0x110),
       (*(uint *)(param_2 + 0x110) >> 0x14 & 1) != 0 &&
       (*(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) +
        *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
        *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c) <= _DAT_180b268d4)))))) {
    in_RAX = *(ulonglong *)(param_2 + 0x88) | *(ulonglong *)(param_2 + 0x90);
    if ((((in_RAX >> 0x18 & 1) == 0) &&
        ((((*(uint *)(param_2 + 0xe8) & 0x800b) == 0 && (*(int *)(param_2 + 0x28) == 0)) &&
         (((*(ulonglong *)(param_2 + 0x88) & 0x3000000000) == 0 ||
          (uVar1 = *(int *)(param_2 + 0xa0) - 0x19, in_RAX = (ulonglong)uVar1, uVar1 < 3)))))) &&
       ((((*(ulonglong *)(param_2 + 0x90) & 0x3000000000) == 0 && (*(int *)(param_2 + 0xd4) == -1))
        && (in_RAX = 0, 1 < (byte)((*(byte *)(param_1 + 0x40) & 3) - 2))))) {
      return 1;
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180679fc0 @ 0x180679fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180679fc0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
                  char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  bool bVar7;
  undefined8 *puVar8;
  char cVar9;
  undefined8 *puVar10;
  int *piVar11;
  uint uVar12;
  float fVar13;
  float extraout_XMM0_Da;
  float fVar14;
  undefined4 uVar15;
  float extraout_XMM0_Db;
  undefined8 uVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  undefined8 local_res8;
  
  FUN_180678fd0();
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    bVar7 = true;
    if (*(int *)(param_4 + 0x1a8) != 2) goto LAB_18067a082;
  }
  else {
    bVar7 = false;
  }
  if ((*(uint *)(param_4 + 0x24) & 0x800) != 0) {
    uVar12 = *(uint *)(param_1 + 8);
    if ((uVar12 >> 4 & 1) == 0) {
      if ((((*(uint *)(param_4 + 0xe8) >> 0xd & 1) != 0) &&
          (cVar9 = FUN_180679ee0(param_1,param_4), cVar9 != '\0')) &&
         (*(uint *)(param_1 + 8) = uVar12 | 0x10, !bVar7)) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400;
      }
    }
    else if (((*(uint *)(param_4 + 0xe8) >> 0xe & 1) != 0) ||
            (cVar9 = FUN_180679ee0(param_1,param_4), cVar9 == '\0')) {
      *(uint *)(param_1 + 8) = uVar12 & 0xffffffef;
    }
    if ((*(uint *)(param_4 + 0xe8) >> 0xb & 1) == 0) {
      if ((*(uint *)(param_4 + 0xe8) >> 0xc & 1) != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffb;
      }
    }
    else {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
  }
LAB_18067a082:
  if ((((*(byte *)(param_1 + 0x40) & 3) != 1) ||
      (fVar17 = 0.0, *(float *)(param_1 + 0x44) <= 0.0 && *(float *)(param_1 + 0x44) != 0.0)) ||
     ((*(int *)(param_4 + 0x28) != 0 ||
      ((0x21 < *(uint *)(param_4 + 0xb8) ||
       (((*(uint *)(param_4 + 0x90) | *(uint *)(param_4 + 0x88)) >> 0x18 & 1) != 0)))))) {
    *(undefined4 *)(param_1 + 0x148) = 0xccbebc20;
  }
  else {
    cVar9 = FUN_1806527d0(param_1 + 0xa0,*(uint *)(param_4 + 0x24) >> 8 & 0xffffff01);
    if ((*(uint *)(param_4 + 0x24) & 0x800) == 0) {
      fVar14 = DAT_180b26e1c;
      if ((((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) &&
         (*(int *)(param_4 + 0x1ac) != 2)) {
        fVar14 = DAT_180b26d7c;
      }
      if ((((*(byte *)(param_4 + 0xe8) & 8) != 0) && (cVar9 != '\0')) &&
         (((fVar17 < *(float *)(param_1 + 0x144) &&
           (fVar14 * *(float *)(param_4 + 0x19c) < *(float *)(param_1 + 0x20))) &&
          ((DAT_180da11d4 - 2U < 2 || (3 < *(int *)(param_4 + 0xa0) - 0x18U)))))) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000;
        if ((*(int *)(param_4 + 0x1ac) == 2) ||
           (((DAT_180da11d4 - 2U & 0xfffffffc) != 0 || (DAT_180da11d4 == 4)))) {
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
        if (*(int *)(param_4 + 0x17c) < 5) {
          uVar15 = DAT_180b276c0;
          if (bVar7) {
            uVar15 = DAT_180b276cc;
          }
        }
        else {
          uVar15 = DAT_180b276f8;
          if (bVar7) {
            uVar15 = DAT_180b276fc;
          }
        }
        *(undefined4 *)(param_1 + 0x144) = uVar15;
        *(undefined4 *)(param_1 + 0x148) = 0xbecccccd;
      }
      if ((fVar17 < *(float *)(param_1 + 0x148)) &&
         (*(undefined4 *)(param_1 + 0x148) = 0xccbebc20, *(int *)(param_4 + 0xa0) == 0x18)) {
        iVar1 = *(int *)(param_4 + 0x98);
        puVar5 = *(undefined8 **)(*(longlong *)(param_4 + 0x80) + 0xf0);
        piVar11 = (int *)*puVar5;
        puVar10 = puVar5;
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)puVar5[1];
          puVar8 = puVar5;
          while (puVar10 = puVar8 + 1, piVar11 == (int *)0x0) {
            piVar11 = (int *)puVar8[2];
            puVar8 = puVar10;
          }
        }
        while (piVar11 != (int *)puVar5[*(longlong *)(*(longlong *)(param_4 + 0x80) + 0xf8)]) {
          iVar2 = piVar11[1];
          if ((iVar1 == iVar2) ||
             (((((longlong)iVar1 != -1 && (iVar2 != -1)) &&
               (lVar6 = *(longlong *)
                         ((longlong)*(int *)(param_4 + 0xbc) * 0xe0 + DAT_180da4ca0 + 0x78),
               iVar3 = *(int *)(lVar6 + 4 + (longlong)iVar1 * 8),
               iVar3 == *(int *)(lVar6 + 4 + (longlong)iVar2 * 8))) && (iVar3 != -1)))) {
            local_res8._0_4_ = (float)((*piVar11 >> 1 & 7U) - 1);
            break;
          }
          piVar11 = *(int **)(piVar11 + 2);
          while (piVar11 == (int *)0x0) {
            puVar8 = puVar10 + 1;
            puVar10 = puVar10 + 1;
            piVar11 = (int *)*puVar8;
          }
        }
        fVar17 = *(float *)(param_4 + 0x18c) * *(float *)(param_4 + 0x180) *
                 SQRT((float)*(int *)(param_4 + 0x184) / *(float *)(param_4 + 0x188));
        if ((float)local_res8 == 2.8026e-45) {
          fVar17 = fVar17 * DAT_180b26d34;
        }
        *(float *)(param_1 + 0x118) = fVar17 + *(float *)(param_1 + 0x118);
        if ((*(longlong *)(param_1 + 0xc0) != 0) &&
           ((*(byte *)(*(longlong *)(param_1 + 0xc0) + 0x18) & 0x10) != 0)) {
          *(float *)(param_1 + 0x110) =
               (*(float *)(param_1 + 0x24c) - *(float *)(param_1 + 0x25c)) +
               *(float *)(param_1 + 0x110);
          *(float *)(param_1 + 0x114) =
               (*(float *)(param_1 + 0x250) - *(float *)(param_1 + 0x260)) +
               *(float *)(param_1 + 0x114);
        }
        *(undefined4 *)(param_1 + 0x154) = 0xbecccccd;
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
      }
    }
    else {
      if ((((*(char *)(param_4 + 0xc0) == '\0') && ((*(byte *)(param_4 + 0xe8) & 8) != 0)) &&
          ((cVar9 != '\0' &&
           (fVar17 < *(float *)(param_1 + 0x144) || fVar17 == *(float *)(param_1 + 0x144))))) &&
         ((DAT_180da11d4 - 2U < 2 || (3 < *(int *)(param_4 + 0xa0) - 0x18U)))) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000;
        fVar14 = DAT_180b26ad8;
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) &&
           ((DAT_180da11d4 != 4 && (*(int *)(param_4 + 0x1a8) != 2)))) {
          fVar14 = fVar17;
        }
        fVar13 = (float)(DAT_180da5098 ^ DAT_180b28980);
        *(undefined4 *)(param_1 + 0x148) = 0xbe19999a;
        *(float *)(param_1 + 0x144) = fVar13 - fVar14;
      }
      if (fVar17 < *(float *)(param_1 + 0x148)) {
        *(undefined4 *)(param_1 + 0x148) = 0xccbebc20;
        *(undefined4 *)(param_1 + 0x154) = 0xbecccccd;
        if (*(int *)(param_4 + 0xa0) - 0x18U < 4) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          local_res8 = PTR_180ae1378;
          if (*(char *)(param_4 + 0xc3) == '\0') {
            fVar17 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                     *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20);
            if (fVar17 < DAT_180b2716c) {
              uVar4 = *(undefined8 *)(param_1 + 0x1c);
              local_res8._4_4_ = (float)((ulonglong)uVar4 >> 0x20);
              if (local_res8._4_4_ < DAT_180b275fc) {
                local_res8._4_4_ = DAT_180b275fc;
              }
              uVar16 = FUN_1809dd4e0();
              fVar14 = (float)((ulonglong)uVar16 >> 0x20);
              local_res8._0_4_ = (float)uVar4;
              fVar19 = fVar14 * (float)local_res8 - (float)uVar16 * local_res8._4_4_;
              fVar14 = (float)uVar16 * (float)local_res8 + fVar14 * local_res8._4_4_;
              fVar13 = fVar14 * fVar14 + fVar19 * fVar19;
              fVar13 = (float)(fVar13 <= DAT_180b26734) * DAT_180b26734 + fVar13;
              auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
              fVar20 = auVar18._0_4_;
              fVar13 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar13 * fVar20 * fVar20);
              fVar17 = DAT_180b2704c - SQRT(fVar17);
              local_res8 = (undefined *)CONCAT44(fVar14 * fVar13 * fVar17,fVar19 * fVar13 * fVar17);
            }
          }
          else {
            fVar17 = DAT_180b26c00;
            if (*(int *)(param_4 + 0xa8) == 6) {
              fVar17 = DAT_180b2763c;
            }
            fVar17 = *(float *)(param_1 + 0x84) * fVar17;
            FUN_1809dd4e0();
            local_res8._0_4_ = extraout_XMM0_Db * fVar17 - extraout_XMM0_Da * 0.0;
            local_res8._4_4_ = extraout_XMM0_Da * fVar17 + extraout_XMM0_Db * 0.0;
          }
          iVar1 = *(int *)(param_4 + 0x184);
          fVar17 = *(float *)(param_4 + 0x188);
          fVar14 = *(float *)(param_4 + 0x18c);
          fVar13 = *(float *)(param_4 + 0x180);
          fVar20 = (float)local_res8 + *(float *)(param_1 + 0x110);
          *(float *)(param_1 + 0x114) = local_res8._4_4_ + *(float *)(param_1 + 0x114);
          *(float *)(param_1 + 0x110) = fVar20;
          *(float *)(param_1 + 0x118) =
               SQRT((float)iVar1 / fVar17) * fVar14 * fVar13 + *(float *)(param_1 + 0x118);
          if ((*(longlong *)(param_1 + 0xc0) != 0) &&
             ((*(byte *)(*(longlong *)(param_1 + 0xc0) + 0x18) & 0x10) != 0)) {
            *(float *)(param_1 + 0x110) =
                 (*(float *)(param_1 + 0x24c) - *(float *)(param_1 + 0x25c)) + fVar20;
            *(float *)(param_1 + 0x114) =
                 (*(float *)(param_1 + 0x250) - *(float *)(param_1 + 0x260)) +
                 *(float *)(param_1 + 0x114);
          }
          *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
        }
      }
    }
  }
  if ((((*(byte *)(param_4 + 0xe8) & 8) != 0) && ((*(uint *)(param_1 + 8) >> 0xe & 1) == 0)) &&
     (param_5 == '\0')) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
  }
  return;
}




/* FUN_18067a720 @ 0x18067a720 */

undefined4 * FUN_18067a720(undefined4 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 0x6c);
  uVar2 = *(undefined4 *)(param_2 + 0x70);
  uVar3 = *(undefined4 *)(param_2 + 0x74);
  *param_1 = *(undefined4 *)(param_2 + 0x68);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  if ((*(uint *)(param_2 + 0xe8) & 8) != 0) {
    param_1[2] = 0x3f8f9d9d;
    FUN_1801f1eb0();
    return param_1;
  }
  if ((*(uint *)(param_2 + 0xe8) >> 0xd & 1) != 0) {
    param_1[2] = 0xbfaed623;
    FUN_1801f1eb0();
  }
  return param_1;
}




/* FUN_18067a770 @ 0x18067a770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067a770(longlong param_1,longlong param_2,undefined8 *param_3,uint *param_4,uint *param_5
                  ,longlong param_6)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  ulonglong uVar11;
  
  uVar14 = 0xfffffffffffffffe;
  uVar2 = param_3[1];
  *(undefined8 *)(param_1 + 0xc) = *param_3;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  *(undefined1 *)(param_1 + 0xd4) = 0;
  uVar7 = _UNK_180b2873c;
  uVar6 = _UNK_180b28738;
  uVar5 = _UNK_180b28734;
  *(undefined4 *)(param_1 + 0xb0) = _DAT_180b28730;
  *(undefined4 *)(param_1 + 0xb4) = uVar5;
  *(undefined4 *)(param_1 + 0xb8) = uVar6;
  *(undefined4 *)(param_1 + 0xbc) = uVar7;
  uVar9 = 0;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  fVar13 = DAT_180b268ec;
  fVar12 = DAT_180b26750;
  uVar2 = *(undefined8 *)(param_1 + 0xc);
  uVar3 = *(undefined8 *)(param_1 + 0x14);
  uVar11 = uVar9;
  do {
    if (99 < (int)uVar11) break;
    uVar10 = (int)uVar11 + 1;
    uVar11 = (ulonglong)uVar10;
    if (uVar10 == 0x32) {
      *(undefined8 *)(param_1 + 0xc) = uVar2;
      *(undefined8 *)(param_1 + 0x14) = uVar3;
    }
    scene_get_height_at_position(*(undefined8 *)(param_2 + 0x18),param_1 + 0xc,0,param_1 + 0xa0,0x2051b189,
                  (byte)((uint)*(undefined4 *)(param_6 + 0x24) >> 8) & 1,param_4,uVar14);
    if (*(char *)(param_1 + 0xd4) != '\0') break;
    uVar10 = *param_5 << 0xd ^ *param_5;
    uVar10 = uVar10 >> 0x11 ^ uVar10;
    uVar10 = uVar10 << 5 ^ uVar10;
    *param_5 = uVar10;
    *(float *)(param_1 + 0xc) = ((float)(uVar10 - 1) * fVar12 + *(float *)(param_1 + 0xc)) - fVar13;
    uVar10 = *param_5 << 0xd ^ *param_5;
    uVar10 = uVar10 >> 0x11 ^ uVar10;
    uVar10 = uVar10 << 5 ^ uVar10;
    *param_5 = uVar10;
    *(float *)(param_1 + 0x10) =
         ((float)(uVar10 - 1) * fVar12 + *(float *)(param_1 + 0x10)) - fVar13;
  } while (*(char *)(param_1 + 0xd4) == '\0');
  if (((*(uint *)(param_6 + 0x90) | *(uint *)(param_6 + 0x88)) >> 9 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xd0);
  }
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x108);
  fVar12 = atan2f((float)(*param_4 ^ DAT_180b28980),(float)param_4[1]);
  *(float *)(param_1 + 0x34) = fVar12;
  if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  fVar12 = *(float *)(*(longlong *)(param_2 + 0x18) + 0x4314);
  if ((bVar4) && (lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x18) + 0x628), lVar1 != 0)) {
    fVar13 = (float)FUN_180310110(lVar1,*(undefined8 *)(param_1 + 0xc));
    fVar12 = fVar12 + fVar13;
  }
  if ((*(uint *)(param_6 + 0x24) & 0x800) != 0) {
    if (*(char *)(param_1 + 0xd4) == '\x02') {
      uVar8 = *(uint *)(*(longlong *)(param_1 + 0xc0) + 0x18);
    }
    if (((uVar8 & 0x40000010) != 0x10) &&
       (*(float *)(param_1 + 0xd0) <= fVar12 && fVar12 != *(float *)(param_1 + 0xd0))) {
      fVar12 = fVar12 - *(float *)(param_6 + 0x18c) * DAT_180b26ed8;
      fVar13 = *(float *)(param_1 + 0x14);
      if (fVar13 < fVar12) {
        if (fVar13 <= fVar12) {
          fVar13 = fVar12;
        }
        *(float *)(param_1 + 0x14) = fVar13;
        *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfe | 2;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0x14);
  if (*(longlong *)(param_1 + 0xc0) != 0) {
    uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0xc0) + 0x10);
  }
  *(ulonglong *)(param_1 + 0x278) = uVar9;
  if (uVar9 == 0) {
    *(undefined4 *)(param_1 + 0x2b0) = 0x7f7fffff;
  }
  else {
    uVar2 = *(undefined8 *)(uVar9 + 0x78);
    *(undefined8 *)(param_1 + 0x280) = *(undefined8 *)(uVar9 + 0x70);
    *(undefined8 *)(param_1 + 0x288) = uVar2;
    uVar2 = *(undefined8 *)(uVar9 + 0x88);
    *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(uVar9 + 0x80);
    *(undefined8 *)(param_1 + 0x298) = uVar2;
    uVar2 = *(undefined8 *)(uVar9 + 0x98);
    *(undefined8 *)(param_1 + 0x2a0) = *(undefined8 *)(uVar9 + 0x90);
    *(undefined8 *)(param_1 + 0x2a8) = uVar2;
    uVar2 = *(undefined8 *)(uVar9 + 0xa8);
    *(undefined8 *)(param_1 + 0x2b0) = *(undefined8 *)(uVar9 + 0xa0);
    *(undefined8 *)(param_1 + 0x2b8) = uVar2;
  }
  return;
}




/* FUN_18067aa70 @ 0x18067aa70 */

uint * FUN_18067aa70(longlong param_1,uint *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1809dd4e0(*(float *)(param_1 + 0x120) + *(float *)(param_1 + 0x34));
  *param_2 = (uint)uVar1 ^ DAT_180b28980;
  param_2[1] = (uint)((ulonglong)uVar1 >> 0x20);
  return param_2;
}




/* FUN_18067aab0 @ 0x18067aab0 */

void FUN_18067aab0(longlong param_1)

{
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfc | 4;
  if ((*(longlong *)(param_1 + 0xc0) != 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0xc0) + 0x18) & 0x10) != 0)) {
    *(float *)(param_1 + 0x110) =
         (*(float *)(param_1 + 0x24c) - *(float *)(param_1 + 0x25c)) * DAT_180b26e74 +
         *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x114) =
         (*(float *)(param_1 + 0x250) - *(float *)(param_1 + 0x260)) * DAT_180b26e74 +
         *(float *)(param_1 + 0x114);
  }
  *(undefined4 *)(param_1 + 0x154) = 0xbe4ccccd;
  return;
}




/* FUN_18067ab30 @ 0x18067ab30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18067ab30(longlong param_1,char param_2)

{
  int iVar1;
  uint7 uVar3;
  ulonglong uVar2;
  float fVar4;
  float fVar5;
  
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfb | 1;
  *(undefined1 *)(param_1 + 0x2c0) = 1;
  fVar5 = SQRT(*(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) +
               *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28)) +
          *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
  uVar2 = 0;
  if (param_2 == '\0') {
    iVar1 = (int)_DAT_180da11d4;
    fVar4 = DAT_180b27378;
    if ((iVar1 != 1) && (iVar1 != 4)) {
      fVar4 = DAT_180b27370;
    }
    uVar3 = (uint7)(_DAT_180da11d4 >> 8);
    if (fVar4 < fVar5) {
      fVar4 = DAT_180b26e78;
      if ((iVar1 != 1) && (iVar1 != 4)) {
        fVar4 = DAT_180b26e1c;
      }
      if (DAT_180da509c * DAT_180da509c * fVar4 <
          SQRT(*(float *)(param_1 + 0x1fc) * *(float *)(param_1 + 0x1fc) +
               *(float *)(param_1 + 0x200) * *(float *)(param_1 + 0x200)) +
          *(float *)(param_1 + 0x204) * *(float *)(param_1 + 0x204)) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20000;
        return CONCAT71(uVar3,1);
      }
    }
    fVar4 = DAT_180b27190;
    if ((iVar1 != 1) && (iVar1 != 4)) {
      fVar4 = DAT_180b2716c;
    }
    uVar2 = _DAT_180da11d4;
    if (fVar4 < fVar5) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
      return (ulonglong)uVar3 << 8;
    }
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80000;
  return uVar2 & 0xffffffffffffff00;
}




/* FUN_18067ac40 @ 0x18067ac40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067ac40(longlong param_1,float *param_2,float param_3,char param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar1 = DAT_180b28950;
  if (param_4 != '\0') {
    fVar6 = *(float *)(param_1 + 0x168);
    if (fVar6 * *param_2 + *(float *)(param_1 + 0x16c) * param_2[1] +
        *(float *)(param_1 + 0x170) * param_2[2] < 0.0) {
      fVar4 = *param_2;
      fVar8 = param_2[1];
      fVar7 = param_2[2];
      fVar2 = fVar4 * fVar4 + fVar8 * fVar8 + fVar7 * fVar7;
      auVar5 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
      fVar3 = auVar5._0_4_;
      fVar2 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
      fVar7 = fVar4 * fVar2 * fVar6 + fVar8 * fVar2 * *(float *)(param_1 + 0x16c) +
              fVar7 * fVar2 * *(float *)(param_1 + 0x170);
      fVar8 = fVar7 * fVar8 * fVar2;
      fVar7 = fVar7 * fVar4 * fVar2;
      if (0.0 < fVar7 * fVar6) {
        if ((float)((uint)fVar7 & DAT_180b28950) <= (float)((uint)fVar6 & DAT_180b28950)) {
          fVar6 = fVar6 - fVar7;
          *(float *)(param_1 + 0x168) = fVar6;
        }
        else {
          *(undefined4 *)(param_1 + 0x168) = 0;
          fVar6 = 0.0;
        }
      }
      fVar4 = *(float *)(param_1 + 0x16c);
      if (0.0 < fVar4 * fVar8) {
        if ((float)((uint)fVar8 & uVar1) <= (float)((uint)fVar4 & uVar1)) {
          fVar4 = fVar4 - fVar8;
          *(float *)(param_1 + 0x16c) = fVar4;
        }
        else {
          *(undefined4 *)(param_1 + 0x16c) = 0;
          fVar4 = 0.0;
        }
      }
      fVar8 = DAT_180b268a0;
      if ((float)((uint)fVar6 & uVar1) < DAT_180b268a0) {
        *(undefined4 *)(param_1 + 0x168) = 0;
      }
      if ((float)((uint)fVar4 & uVar1) < fVar8) {
        *(undefined4 *)(param_1 + 0x16c) = 0;
      }
    }
    return;
  }
  *(float *)(param_1 + 0xe0) = *param_2 + *(float *)(param_1 + 0xe0);
  *(float *)(param_1 + 0xe4) = param_2[1] + *(float *)(param_1 + 0xe4);
  *(float *)(param_1 + 0xe8) = param_2[2] + *(float *)(param_1 + 0xe8);
  fVar6 = param_2[1];
  *(float *)(param_1 + 0xf0) = param_3 * *param_2 + *(float *)(param_1 + 0xf0);
  *(float *)(param_1 + 0xf4) = fVar6 * param_3 + *(float *)(param_1 + 0xf4);
  return;
}




/* FUN_18067ae90 @ 0x18067ae90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067ae90(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  undefined1 local_84;
  
  *(undefined1 *)(param_1 + 10) = 0;
  uVar5 = _UNK_180b28738;
  uVar4 = _DAT_180b28730;
  fVar3 = DAT_180b26a04;
  fVar1 = param_1[4];
  if ((((fVar1 != 0.0) || (param_1[5] != 0.0)) || (param_1[6] != 0.0)) &&
     (((fVar2 = param_1[6], DAT_180b26e1c - fVar2 <= DAT_180b275dc || (fVar2 <= DAT_180b26de4)) &&
      ((DAT_180b27698 - fVar2 <= DAT_180b275dc || (fVar2 <= DAT_180b2769c)))))) {
    fVar2 = param_1[5];
    iVar6 = 0;
    fVar10 = param_1[2] - DAT_180b26f2c;
    fVar7 = fVar2 * fVar2 + fVar1 * fVar1;
    auVar9 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
    fVar8 = auVar9._0_4_;
    fVar7 = _DAT_180b27fa0 * fVar8 * (_DAT_180b28510 - fVar7 * fVar8 * fVar8);
    do {
      uStack_bc = 0x7f7fffff;
      local_84 = 0;
      local_88 = 0.0;
      fVar8 = (float)iVar6 * fVar3;
      local_a8 = uVar4;
      uStack_a0 = uVar5;
      local_c8 = fVar1 * fVar7 * fVar8 + *param_1;
      fStack_c4 = fVar2 * fVar7 * fVar8 + param_1[1];
      fStack_c0 = fVar7 * 0.0 * fVar8 + param_1[2];
      local_98 = 0;
      uStack_90 = 0;
      scene_get_height_at_position(*(undefined8 *)(param_1 + 8),&local_c8);
      if (local_88 < fVar10) {
        *(undefined2 *)(param_1 + 10) = 0x101;
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x14);
    *(undefined1 *)((longlong)param_1 + 0x29) = 1;
    return;
  }
  *(undefined1 *)((longlong)param_1 + 0x29) = 1;
  return;
}




/* FUN_18067b110 @ 0x18067b110 */

void FUN_18067b110(longlong param_1)

{
  *(undefined4 *)(param_1 + 0xc00) = 0;
  return;
}




/* FUN_18067b120 @ 0x18067b120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067b120(float *param_1,float *param_2,longlong param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  bool bVar5;
  float *pfVar6;
  longlong lVar7;
  float *pfVar8;
  int iVar9;
  char cVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1a4;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_dc;
  
  uVar29 = DAT_180b28980;
  pfVar3 = param_1 + 8;
  pfVar1 = param_2 + 4;
  fVar14 = param_1[1] - param_1[5];
  fVar25 = param_1[9];
  fVar22 = *param_2;
  fVar19 = param_1[5] - fVar25;
  fVar27 = param_2[2];
  fVar28 = *pfVar3;
  fVar30 = param_1[10];
  fVar24 = param_2[1];
  fVar12 = param_1[2] - param_1[6];
  fVar21 = *param_1 - param_1[4];
  fVar33 = param_1[6] - fVar30;
  fVar34 = param_1[4] - fVar28;
  fVar26 = fVar19 * fVar12 - fVar33 * fVar14;
  fVar35 = fVar34 * fVar14 - fVar19 * fVar21;
  fVar21 = fVar33 * fVar21 - fVar34 * fVar12;
  fVar14 = fVar21 * fVar21 + fVar26 * fVar26 + fVar35 * fVar35;
  auVar18 = rsqrtss(ZEXT416((uint)fVar14),ZEXT416((uint)fVar14));
  fVar19 = auVar18._0_4_;
  fVar12 = *param_2;
  fVar14 = _DAT_180b27fa0 * fVar19 * (_DAT_180b28510 - fVar14 * fVar19 * fVar19);
  fVar26 = fVar26 * fVar14;
  fVar21 = fVar21 * fVar14;
  fVar35 = fVar35 * fVar14;
  fVar14 = param_2[2];
  fVar19 = param_2[5];
  local_174 = (fVar24 - fVar25) * fVar21 + (fVar12 - fVar28) * fVar26 + (fVar14 - fVar30) * fVar35;
  fVar25 = (fVar19 - fVar25) * fVar21 + (*pfVar1 - fVar28) * fVar26 + (param_2[6] - fVar30) * fVar35
  ;
  local_1a4 = param_2[8];
  local_178 = (float)((uint)local_1a4 ^ DAT_180b28980);
  if ((local_174 < local_178) && (fVar25 < local_178)) {
    return;
  }
  if ((local_1a4 < local_174) && (local_1a4 < fVar25)) {
    return;
  }
  fVar28 = fVar25;
  if (local_174 <= fVar25) {
    fVar28 = local_174;
  }
  cVar10 = '\0';
  uVar11 = 1;
  bVar5 = false;
  local_1a4 = local_1a4 - fVar28;
  lVar7 = 0;
  fVar28 = (float)((uint)fVar26 ^ DAT_180b28980);
  iVar9 = 0;
  fVar30 = (float)((uint)fVar21 ^ DAT_180b28980);
  fVar33 = (float)((uint)fVar35 ^ DAT_180b28980);
  pfVar8 = pfVar3;
  pfVar6 = param_2;
  local_170 = fVar26;
  do {
    iVar9 = iVar9 + 1;
    local_128 = *pfVar8;
    fStack_124 = pfVar8[1];
    fStack_120 = pfVar8[2];
    fStack_11c = pfVar8[3];
    pfVar2 = param_1 + (longlong)
                       (2 - (iVar9 + (iVar9 / 3 + (iVar9 >> 0x1f) +
                                     (int)(((longlong)iVar9 / 3 + ((longlong)iVar9 >> 0x3f) &
                                           0xffffffffU) >> 0x1f)) * -3)) * 4;
    local_138 = *pfVar2;
    fStack_164 = pfVar2[1];
    fStack_144 = pfVar2[2];
    fStack_12c = pfVar2[3];
    fVar34 = local_138 - local_128;
    local_168 = fStack_164 - fStack_124;
    local_148 = fStack_144 - fStack_120;
    local_188 = fVar12 - local_128;
    local_184 = fVar14 - fStack_120;
    local_17c = *pfVar1 - local_128;
    local_180 = fVar19 - fStack_124;
    fVar23 = fVar21 * local_148 - fVar35 * local_168;
    fVar13 = fVar35 * fVar34 - fVar26 * local_148;
    fVar15 = fVar26 * local_168 - fVar21 * fVar34;
    fVar16 = fVar13 * fVar13 + fVar23 * fVar23 + fVar15 * fVar15;
    if (fVar16 <= 0.0) {
      uVar11 = 0;
      cVar10 = '\x01';
    }
    else {
      fVar12 = DAT_180b26e1c / SQRT(fVar16);
      fVar16 = fVar12 * fVar13 * (fVar24 - fStack_124) + fVar12 * fVar23 * local_188 +
               fVar12 * fVar15 * local_184;
      fVar13 = fVar12 * fVar13 * local_180 + fVar12 * fVar23 * local_17c +
               fVar12 * fVar15 * (param_2[6] - fStack_120);
      fVar12 = fVar22;
      fVar14 = fVar27;
      if ((fVar16 <= 0.0) || (fVar13 <= 0.0)) {
        if ((local_178 <= fVar16) || (local_178 <= fVar13)) {
          pfVar6 = param_2;
          fStack_160 = fStack_164;
          fStack_15c = fStack_164;
          fStack_140 = fStack_144;
          fStack_13c = fStack_144;
          fStack_134 = fStack_164;
          fStack_130 = fStack_144;
          FUN_180742170(param_2,pfVar1,&local_128,&local_138,&local_158,&local_198);
          fVar13 = local_154 - fStack_194;
          fVar15 = local_158 - local_198;
          fVar20 = local_150 - fStack_190;
          fVar16 = fVar13 * fVar13 + fVar15 * fVar15 + fVar20 * fVar20;
          fVar23 = local_168 * local_168 + fVar34 * fVar34 + local_148 * local_148;
          auVar18 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
          fVar17 = auVar18._0_4_;
          fVar23 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar23 * fVar17 * fVar17);
          if ((fVar23 * local_148 * fVar15 - fVar23 * fVar34 * fVar20) * fVar21 +
              (local_168 * fVar23 * fVar20 - fVar13 * fVar23 * local_148) * fVar26 +
              (fVar23 * fVar34 * fVar13 - local_168 * fVar23 * fVar15) * fVar35 < 0.0) {
            cVar10 = '\x01';
            fVar34 = pfVar6[8] - SQRT(fVar16);
            if (0.0 <= fVar34) {
              local_1c8 = CONCAT44(fStack_194,local_198);
              uStack_1c0 = CONCAT44(uStack_18c,fStack_190);
              if (DAT_180b26e48 < (double)SQRT(fVar16)) {
                auVar18 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
                fVar28 = auVar18._0_4_;
                fVar33 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar16 * fVar28 * fVar28);
                fVar30 = (float)((uint)(fVar13 * fVar33) ^ uVar29);
                fVar28 = (float)((uint)(fVar33 * fVar15) ^ uVar29);
                fVar33 = (float)((uint)(fVar20 * fVar33) ^ uVar29);
              }
              bVar5 = true;
              local_1a4 = fVar34;
            }
            else {
              uVar11 = 0;
            }
          }
        }
        else {
          uVar11 = 0;
          cVar10 = '\x01';
        }
      }
    }
    lVar7 = lVar7 + 1;
    pfVar8 = pfVar8 + -4;
  } while ((cVar10 == '\0') && (lVar7 < 3));
  if ((char)uVar11 == '\0') {
    return;
  }
  iVar9 = *(int *)(param_3 + 0x40);
  if (1 < iVar9) {
    return;
  }
  if (bVar5) {
    fVar14 = (float)uStack_1c0;
    fVar12 = (float)local_1c8;
    fVar27 = local_1c8._4_4_;
    goto LAB_18067ba68;
  }
  if (0.0 <= local_174) {
    if (0.0 < fVar25) {
      if (local_174 < fVar25) goto LAB_18067b7a2;
LAB_18067b882:
      fVar14 = param_2[6];
      fVar12 = *pfVar1 - fVar26 * fVar25;
      fVar27 = param_2[5];
      goto LAB_18067b7c1;
    }
    if (local_174 < 0.0) goto LAB_18067b8b6;
  }
  else {
LAB_18067b8b6:
    if (fVar25 < 0.0) {
      if (local_174 <= fVar25) goto LAB_18067b882;
LAB_18067b7a2:
      fVar12 = fVar12 - fVar26 * local_174;
      fVar27 = fVar24;
      fVar25 = local_174;
LAB_18067b7c1:
      fVar27 = fVar27 - fVar21 * fVar25;
      fVar14 = fVar14 - fVar35 * fVar25;
      local_1c8 = CONCAT44(fVar27,fVar12);
      uStack_1c0 = CONCAT44(0x7f7fffff,fVar14);
      goto LAB_18067ba68;
    }
  }
  fVar12 = *pfVar1 - fVar12;
  fVar14 = param_2[5] - fVar24;
  fVar26 = param_2[6] - pfVar6[2];
  fVar25 = fVar14 * fVar14 + fVar12 * fVar12 + fVar26 * fVar26;
  auVar18 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar25));
  fVar27 = auVar18._0_4_;
  fVar25 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar25 * fVar27 * fVar27);
  fVar22 = *pfVar6;
  fVar24 = pfVar6[1];
  fVar19 = fVar25 * fVar14 * fVar21 + fVar25 * fVar12 * local_170 + fVar25 * fVar26 * fVar35;
  if (fVar19 == 0.0) {
    fVar12 = (*pfVar1 + fVar22) * DAT_180b26c6c;
    fVar27 = (param_2[5] + fVar24) * DAT_180b26c6c;
    fVar14 = (param_2[6] + pfVar6[2]) * DAT_180b26c6c;
  }
  else {
    fVar19 = ((param_1[9] - fVar24) * fVar21 + (*pfVar3 - fVar22) * local_170 +
             (param_1[10] - pfVar6[2]) * fVar35) / fVar19;
    fVar12 = fVar19 * fVar25 * fVar12 + fVar22;
    fVar27 = fVar19 * fVar25 * fVar14 + fVar24;
    fVar14 = fVar19 * fVar25 * fVar26 + pfVar6[2];
  }
  local_1c8 = CONCAT44(fVar27,fVar12);
  uStack_1c0 = CONCAT44(0x7f7fffff,fVar14);
LAB_18067ba68:
  if ((((fVar24 - fVar27) * fVar30 + (fVar22 - fVar12) * fVar28 + (pfVar6[2] - fVar14) * fVar33 <
        0.0) || ((param_2[5] - fVar27) * fVar30 + (*pfVar1 - fVar12) * fVar28 +
                 (param_2[6] - fVar14) * fVar33 < 0.0)) && (iVar9 < 1)) {
    uVar29 = (uint)fVar28 ^ DAT_180b28980;
    lVar7 = (longlong)iVar9 * 0x40;
    uVar31 = (uint)fVar30 ^ DAT_180b28980;
    uVar32 = (uint)fVar33 ^ DAT_180b28980;
    *(undefined8 *)(lVar7 + param_3) = 0;
    ((undefined8 *)(lVar7 + param_3))[1] = 0;
    fStack_fc = (float)local_1c8;
    uStack_f8 = (undefined4)((ulonglong)local_1c8 >> 0x20);
    uStack_f4 = (undefined4)uStack_1c0;
    uStack_f0 = (undefined4)((ulonglong)uStack_1c0 >> 0x20);
    pfVar3 = (float *)(lVar7 + 0x10 + param_3);
    *pfVar3 = local_1a4;
    pfVar3[1] = 0.0;
    pfVar3[2] = 0.0;
    pfVar3[3] = fStack_fc;
    puVar4 = (undefined8 *)(lVar7 + 0x20 + param_3);
    *puVar4 = CONCAT44(uStack_f4,uStack_f8);
    puVar4[1] = CONCAT44(uVar29,uStack_f0);
    puVar4 = (undefined8 *)(lVar7 + 0x30 + param_3);
    *puVar4 = CONCAT44(uVar32,uVar31);
    puVar4[1] = CONCAT44(uStack_dc,0x7f7fffff);
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  }
  return;
}




/* FUN_18067bbd0 @ 0x18067bbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067bbd0(longlong param_1,uint param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  int iVar13;
  float *pfVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar20;
  int iVar21;
  longlong lVar22;
  int iVar23;
  uint uVar24;
  ulonglong uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar38;
  undefined1 auVar37 [16];
  float fVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined8 local_98;
  ulonglong uVar19;
  
  fVar39 = _DAT_180b27fa0;
  uVar25 = 0;
  fVar47 = 0.0;
  fVar48 = 0.0;
  fVar49 = 0.0;
  fVar50 = 0.0;
  lVar22 = (longlong)(int)param_2;
  fVar51 = 0.0;
  fVar53 = 0.0;
  fVar54 = 0.0;
  fVar55 = 0.0;
  uVar24 = 0;
  fVar52 = 0.0;
  uVar18 = uVar24;
  if ((0 < (int)param_2) && (fVar52 = fVar51, 7 < param_2)) {
    fVar56 = 0.0;
    fVar57 = 0.0;
    fVar58 = 0.0;
    fVar59 = 0.0;
    fVar60 = 0.0;
    fVar61 = 0.0;
    fVar62 = 0.0;
    fVar63 = 0.0;
    uVar15 = param_2 & 0x80000007;
    if ((int)uVar15 < 0) {
      uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
    }
    pfVar14 = (float *)(param_1 + 0x20);
    uVar16 = uVar25;
    uVar19 = uVar25;
    do {
      uVar18 = (int)uVar19 + 8;
      uVar19 = (ulonglong)uVar18;
      uVar16 = uVar16 + 8;
      fVar56 = fVar56 + pfVar14[-8];
      fVar57 = fVar57 + pfVar14[-4];
      fVar58 = fVar58 + *pfVar14;
      fVar59 = fVar59 + pfVar14[4];
      fVar47 = fVar47 + pfVar14[-7];
      fVar48 = fVar48 + pfVar14[-3];
      fVar49 = fVar49 + pfVar14[1];
      fVar50 = fVar50 + pfVar14[5];
      pfVar2 = pfVar14 + 0x11;
      pfVar3 = pfVar14 + 0x15;
      pfVar4 = pfVar14 + 0xd;
      fVar60 = fVar60 + pfVar14[8];
      fVar61 = fVar61 + pfVar14[0xc];
      fVar62 = fVar62 + pfVar14[0x10];
      fVar63 = fVar63 + pfVar14[0x14];
      pfVar5 = pfVar14 + 9;
      pfVar14 = pfVar14 + 0x20;
      fVar51 = fVar51 + *pfVar5;
      fVar53 = fVar53 + *pfVar4;
      fVar54 = fVar54 + *pfVar2;
      fVar55 = fVar55 + *pfVar3;
    } while ((longlong)uVar16 < (longlong)(int)(param_2 - uVar15));
    fVar52 = fVar49 + fVar54 + fVar47 + fVar51 + fVar50 + fVar55 + fVar48 + fVar53;
    fVar47 = fVar58 + fVar62 + fVar56 + fVar60 + fVar59 + fVar63 + fVar57 + fVar61;
  }
  lVar20 = (longlong)(int)uVar18;
  if (lVar20 < lVar22) {
    if (3 < lVar22 - lVar20) {
      pfVar14 = (float *)((lVar20 + 2) * 0x10 + param_1);
      lVar17 = ((lVar22 - lVar20) - 4U >> 2) + 1;
      lVar20 = lVar20 + lVar17 * 4;
      do {
        fVar47 = fVar47 + pfVar14[-8] + pfVar14[-4] + *pfVar14 + pfVar14[4];
        fVar52 = fVar52 + pfVar14[-7] + pfVar14[-3] + pfVar14[1] + pfVar14[5];
        pfVar14 = pfVar14 + 0x10;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
    if (lVar20 < lVar22) {
      pfVar14 = (float *)(lVar20 * 0x10 + param_1);
      lVar20 = lVar22 - lVar20;
      do {
        fVar47 = fVar47 + *pfVar14;
        fVar52 = fVar52 + pfVar14[1];
        pfVar14 = pfVar14 + 4;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
  }
  dVar6 = 0.0;
  dVar33 = 0.0;
  dVar7 = 0.0;
  dVar34 = 0.0;
  dVar8 = 0.0;
  dVar35 = 0.0;
  fVar47 = fVar47 * (DAT_180b26e1c / (float)(int)param_2);
  fVar52 = fVar52 * (DAT_180b26e1c / (float)(int)param_2);
  if ((0 < (int)param_2) && (3 < param_2)) {
    uVar18 = param_2 & 0x80000003;
    if ((int)uVar18 < 0) {
      uVar18 = (uVar18 - 1 | 0xfffffffc) + 1;
    }
    dVar36 = 0.0;
    dVar41 = 0.0;
    dVar42 = 0.0;
    dVar43 = 0.0;
    dVar44 = 0.0;
    dVar9 = 0.0;
    iVar21 = 2;
    do {
      iVar23 = (int)uVar25;
      iVar13 = iVar21 + -1;
      uVar24 = iVar23 + 4;
      uVar25 = (ulonglong)uVar24;
      iVar1 = iVar21 + 1;
      dVar40 = (double)(*(float *)(param_1 + (longlong)iVar23 * 0x10) - fVar47);
      dVar45 = (double)(*(float *)(param_1 + (longlong)iVar13 * 0x10) - fVar47);
      lVar20 = (longlong)iVar21;
      auVar37._8_4_ = SUB84(dVar45,0);
      auVar37._0_8_ = dVar40;
      auVar37._12_4_ = (int)((ulonglong)dVar45 >> 0x20);
      iVar21 = iVar21 + 4;
      dVar32 = (double)(*(float *)(param_1 + 4 + (longlong)iVar23 * 0x10) - fVar52);
      dVar38 = (double)(*(float *)(param_1 + 4 + (longlong)iVar13 * 0x10) - fVar52);
      dVar6 = dVar6 + dVar40 * dVar40;
      dVar33 = dVar33 + auVar37._8_8_ * dVar45;
      auVar26._8_4_ = SUB84(dVar38,0);
      auVar26._0_8_ = dVar32;
      auVar26._12_4_ = (int)((ulonglong)dVar38 >> 0x20);
      dVar7 = dVar7 + dVar32 * dVar32;
      dVar34 = dVar34 + auVar26._8_8_ * dVar38;
      dVar8 = dVar8 + dVar32 * dVar40;
      dVar35 = dVar35 + dVar38 * dVar45;
      dVar45 = (double)(*(float *)(param_1 + lVar20 * 0x10) - fVar47);
      dVar46 = (double)(*(float *)(param_1 + (longlong)iVar1 * 0x10) - fVar47);
      auVar27._8_4_ = SUB84(dVar46,0);
      auVar27._0_8_ = dVar45;
      auVar27._12_4_ = (int)((ulonglong)dVar46 >> 0x20);
      dVar38 = (double)(*(float *)(param_1 + 4 + lVar20 * 0x10) - fVar52);
      dVar40 = (double)(*(float *)(param_1 + 4 + (longlong)iVar1 * 0x10) - fVar52);
      dVar36 = dVar36 + dVar45 * dVar45;
      dVar41 = dVar41 + auVar27._8_8_ * dVar46;
      auVar28._8_4_ = SUB84(dVar40,0);
      auVar28._0_8_ = dVar38;
      auVar28._12_4_ = (int)((ulonglong)dVar40 >> 0x20);
      dVar32 = auVar28._8_8_ * dVar40;
      dVar42 = dVar42 + dVar38 * dVar38;
      dVar43 = dVar43 + dVar32;
      dVar44 = dVar44 + dVar38 * dVar45;
      dVar9 = dVar9 + dVar40 * dVar46;
    } while ((int)uVar24 < (int)(param_2 - uVar18));
    dVar35 = dVar35 + dVar9;
    dVar34 = dVar34 + dVar43;
    auVar10._4_8_ = dVar32;
    auVar10._0_4_ = (int)((ulonglong)(dVar8 + dVar44) >> 0x20);
    auVar29._0_8_ = auVar10._0_8_ << 0x20;
    auVar29._8_4_ = SUB84(dVar35,0);
    auVar29._12_4_ = (int)((ulonglong)dVar35 >> 0x20);
    dVar8 = dVar8 + dVar44 + auVar29._8_8_;
    auVar11._4_8_ = dVar35;
    auVar11._0_4_ = (int)((ulonglong)(dVar7 + dVar42) >> 0x20);
    auVar30._0_8_ = auVar11._0_8_ << 0x20;
    auVar30._8_4_ = SUB84(dVar34,0);
    auVar30._12_4_ = (int)((ulonglong)dVar34 >> 0x20);
    dVar7 = dVar7 + dVar42 + auVar30._8_8_;
    auVar12._4_8_ = dVar34;
    auVar12._0_4_ = (int)((ulonglong)(dVar6 + dVar36) >> 0x20);
    auVar31._0_8_ = auVar12._0_8_ << 0x20;
    auVar31._8_4_ = SUB84(dVar33 + dVar41,0);
    auVar31._12_4_ = (int)((ulonglong)(dVar33 + dVar41) >> 0x20);
    dVar6 = dVar6 + dVar36 + auVar31._8_8_;
  }
  lVar20 = (longlong)(int)uVar24;
  if (lVar20 < lVar22) {
    if (3 < lVar22 - lVar20) {
      pfVar14 = (float *)((lVar20 + 1) * 0x10 + param_1);
      lVar17 = ((lVar22 - lVar20) - 4U >> 2) + 1;
      lVar20 = lVar20 + lVar17 * 4;
      do {
        dVar33 = (double)(pfVar14[-3] - fVar52);
        dVar41 = (double)(pfVar14[-4] - fVar47);
        dVar34 = (double)(pfVar14[1] - fVar52);
        dVar42 = (double)(*pfVar14 - fVar47);
        dVar35 = (double)(pfVar14[5] - fVar52);
        dVar43 = (double)(pfVar14[4] - fVar47);
        pfVar2 = pfVar14 + 9;
        pfVar3 = pfVar14 + 8;
        pfVar14 = pfVar14 + 0x10;
        dVar36 = (double)(*pfVar2 - fVar52);
        dVar44 = (double)(*pfVar3 - fVar47);
        dVar7 = dVar7 + dVar33 * dVar33 + dVar34 * dVar34 + dVar35 * dVar35 + dVar36 * dVar36;
        dVar8 = dVar8 + dVar33 * dVar41 + dVar34 * dVar42 + dVar35 * dVar43 + dVar36 * dVar44;
        dVar6 = dVar6 + dVar41 * dVar41 + dVar42 * dVar42 + dVar43 * dVar43 + dVar44 * dVar44;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
    }
    if (lVar20 < lVar22) {
      pfVar14 = (float *)(lVar20 * 0x10 + param_1);
      lVar22 = lVar22 - lVar20;
      do {
        pfVar2 = pfVar14 + 1;
        fVar48 = *pfVar14;
        pfVar14 = pfVar14 + 4;
        dVar33 = (double)(*pfVar2 - fVar52);
        dVar34 = (double)(fVar48 - fVar47);
        dVar7 = dVar7 + dVar33 * dVar33;
        dVar8 = dVar8 + dVar33 * dVar34;
        dVar6 = dVar6 + dVar34 * dVar34;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
    }
  }
  dVar33 = DAT_180b27018 / (double)(int)param_2;
  dVar7 = dVar7 * dVar33;
  dVar6 = dVar6 * dVar33;
  dVar33 = dVar33 * dVar8;
  dVar34 = dVar7 + dVar6;
  dVar34 = (SQRT(dVar34 * dVar34 * DAT_180b26f70 - (dVar7 * dVar6 - dVar33 * dVar33)) +
           dVar34 * DAT_180b26fb8) - dVar7;
  if ((_DAT_180b26bc0 < dVar34) || (dVar34 < _DAT_180b27628)) {
    local_98 = CONCAT44(fVar52,fVar47);
    fVar52 = (float)(dVar33 / dVar34);
    *param_3 = local_98;
    fVar47 = fVar52 * fVar52 + 1.0;
    auVar37 = rsqrtss(ZEXT416((uint)fVar47),ZEXT416((uint)fVar47));
    fVar48 = auVar37._0_4_;
    fVar39 = fVar39 * fVar48 * (_DAT_180b28510 - fVar47 * fVar48 * fVar48);
    local_98 = CONCAT44(fVar52 * fVar39,fVar39 * 1.0);
  }
  else {
    local_98 = CONCAT44(fVar52,fVar47);
    *param_3 = local_98;
    if (dVar6 <= dVar7) {
      local_98 = 0x3f80000000000000;
    }
    else {
      local_98 = 0x3f800000;
    }
  }
  *param_4 = local_98;
  return;
}




/* FUN_18067c280 @ 0x18067c280 */

void FUN_18067c280(longlong param_1,longlong param_2,undefined2 param_3,undefined2 param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  bool bVar13;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  if (0x3f7f < *(int *)(param_1 + 0xb88)) {
    log_scene_intersection_error();
    return;
  }
  uVar6 = *(undefined8 *)(param_2 + 0x1c);
  uVar7 = *(undefined8 *)(param_2 + 0x24);
  uVar8 = *(undefined8 *)(param_2 + 0x2c);
  uVar9 = *(undefined8 *)(param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  LOCK();
  puVar1 = (uint *)(param_1 + 0xb88);
  uVar5 = *puVar1;
  *puVar1 = *puVar1 + 1;
  UNLOCK();
  uVar10 = uVar5 >> 6;
  if (*(longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8) == 0) {
    lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1900,8);
    plVar3 = (longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8);
    LOCK();
    bVar13 = *plVar3 == 0;
    if (bVar13) {
      *plVar3 = lVar11;
    }
    UNLOCK();
    if ((!bVar13) && (lVar11 != 0)) {
      FUN_18074b280();
    }
  }
  lVar11 = *(longlong *)(param_1 + 0xb90 + (ulonglong)uVar10 * 8);
  lVar12 = (ulonglong)(uVar5 + uVar10 * -0x40) * 100;
  *(undefined8 *)(lVar11 + lVar12) = uVar6;
  ((undefined8 *)(lVar11 + lVar12))[1] = uVar7;
  puVar2 = (undefined8 *)(lVar11 + 0x10 + lVar12);
  *puVar2 = uVar8;
  puVar2[1] = uVar9;
  puVar2 = (undefined8 *)(lVar11 + 0x20 + lVar12);
  *puVar2 = uVar8;
  puVar2[1] = uVar9;
  puVar2 = (undefined8 *)(lVar11 + 0x30 + lVar12);
  *puVar2 = CONCAT26(param_4,CONCAT24(param_3,uVar4));
  puVar2[1] = uStack_40;
  puVar2 = (undefined8 *)(lVar11 + 0x40 + lVar12);
  *puVar2 = local_38;
  puVar2[1] = uStack_30;
  puVar2 = (undefined8 *)(lVar11 + 0x50 + lVar12);
  *puVar2 = local_28;
  puVar2[1] = uStack_20;
  *(undefined4 *)(lVar11 + 0x60 + lVar12) = local_18;
  return;
}




/* FUN_18067c3b0 @ 0x18067c3b0 */

ulonglong FUN_18067c3b0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  
  lVar6 = *(longlong *)(param_1 + 0x128);
  if (((((*(uint *)(lVar6 + 0x564) & 0x80000) != 0) && (*(uint *)(param_1 + 0x2ac) < 2)) &&
      (lVar2 = *(longlong *)(lVar6 + 0x20), (*(byte *)(lVar2 + 0x40) & 1) != 0)) &&
     (*(int *)(lVar6 + 0x55c) == -1)) {
    lVar7 = *(longlong *)(lVar6 + 0x588);
    if (*(longlong *)(lVar7 + 0x2480) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(ulonglong *)(*(longlong *)(lVar7 + 0x2480) + 0x1d0);
    }
    uVar5 = 0;
    if ((char)*(ulonglong *)(lVar7 + 0x2490) == '\0') {
      uVar5 = uVar4;
    }
    in_RAX = (uVar5 | *(ulonglong *)(lVar7 + 0x2490) & 0xffffffff) & 0xff;
    if (((((in_RAX < 0x22) &&
          (in_RAX = FUN_180617810(lVar7,1), lVar3 = DAT_180da4e50, (uint)in_RAX < 0x22)) &&
         ((uVar4 = (ulonglong)*(int *)(lVar7 + 0x2470), in_RAX = uVar4,
          *(int *)(lVar7 + 0x2470) == -1 ||
          ((in_RAX = uVar4 * 0x68, *(int *)(in_RAX + 0x58 + DAT_180da4e50) < 0x1a ||
           (in_RAX = uVar4 * 0x68, 0x1b < *(int *)(in_RAX + 0x58 + DAT_180da4e50))))))) &&
        (fVar8 = 0.0, 0.0 < *(float *)(lVar2 + 0x144))) &&
       ((in_RAX = FUN_180603a60(lVar6), (char)in_RAX == '\0' &&
        (in_RAX = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218),
        fVar8 <= (float)(longlong)in_RAX * DAT_180b26804)))) {
      if ((*(uint *)(lVar6 + 0x564) & 0x800) != 0) {
        in_RAX = (ulonglong)*(int *)(lVar7 + 0x24b8);
        if ((*(int *)(lVar7 + 0x24b8) != -1) && (*(char *)(in_RAX * 0x68 + 0x60 + lVar3) == '\x02'))
        goto LAB_18067c563;
        in_RAX = *(ulonglong *)(lVar6 + 0xad8);
        lVar6 = *(longlong *)(in_RAX + 0xee8);
        if ((lVar6 != 0) &&
           (in_RAX = *(ulonglong *)(lVar6 + 0xd0),
           (*(byte *)((longlong)*(int *)(lVar6 + 0xf0) * 0xa0 + 0x50 + in_RAX) >> 1 & 1) != 0)) {
          uVar1 = *(uint *)(param_1 + 500);
          in_RAX = (ulonglong)uVar1;
          if ((uVar1 != 0) && (uVar1 != 7)) goto LAB_18067c563;
        }
      }
      return CONCAT71((int7)(in_RAX >> 8),1);
    }
  }
LAB_18067c563:
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_18067c570 @ 0x18067c570 */

void FUN_18067c570(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_2 != '\0') {
    *(undefined8 *)(param_1 + 0x288) = 0;
    *(undefined8 *)(param_1 + 0x290) = 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x128);
  fVar9 = DAT_180b26b48;
  fVar10 = DAT_180b26a2c;
  fVar11 = DAT_180b26804;
  if ((*(byte *)(lVar2 + 0x564) & 0x10) != 0) {
    uVar1 = *(uint *)(lVar2 + 0x4a0);
    uVar5 = uVar1 & 0x3c00;
    if ((uVar5 == 0) ||
       (((*(longlong *)(param_1 + 0x290) != 0 &&
         (uVar7 = *(uint *)(param_1 + 0x2a8) & 0x3c00, uVar7 != 0)) &&
        ((*(int *)(lVar2 + 0x568) != 1 || (uVar5 == uVar7)))))) {
      bVar3 = false;
      if ((*(int *)(lVar2 + 0x568) != 1) && (uVar5 != 0)) {
        fVar8 = DAT_180b26a2c;
        if ((DAT_180da11d4 != 1) && (*(int *)(lVar2 + 0x568) == 0)) {
          fVar8 = DAT_180b26b48;
        }
        if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x108)] - *(longlong *)(param_1 + 0x100)) *
            DAT_180b26804 < fVar8) goto LAB_18067c663;
      }
    }
    else {
      bVar3 = true;
LAB_18067c663:
      if ((uVar1 >> 0xd & 1) == 0) {
        if ((uVar1 >> 0xc & 1) == 0) {
          uVar5 = (uVar1 & 0x800 | 0x1400) >> 10;
          if ((uVar1 >> 10 & 1) != 0) {
            uVar5 = 6;
          }
        }
        else {
          uVar5 = 4;
        }
      }
      else {
        uVar5 = 5;
      }
      uVar6 = FUN_180682750(param_1,uVar5);
      *(undefined8 *)(param_1 + 0x290) = uVar6;
      if (bVar3) {
        *(undefined8 *)(param_1 + 0x100) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x108)];
      }
    }
  }
  uVar1 = *(uint *)(lVar2 + 0x4a0);
  if (((uVar1 & 0x3c00) == 0) && ((*(uint *)(param_1 + 0x2a8) & 0x3c00) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((*(int *)(param_1 + 500) == 1) || ((uVar1 & 0x3c0) == 0)) ||
     ((*(longlong *)(param_1 + 0x288) != 0 &&
      (((*(uint *)(param_1 + 0x2a8) & 0x3c0) != 0 && (!bVar3)))))) {
    bVar4 = false;
    if (((uVar1 & 0x3c0) == 0) || (!bVar3)) {
      if ((*(int *)(lVar2 + 0x568) == 1) || ((uVar1 & 0x3c0) == 0)) goto LAB_18067c7e5;
      if ((DAT_180da11d4 == 1) || (*(int *)(lVar2 + 0x568) != 0)) {
        fVar9 = fVar10;
      }
      if (fVar9 <= (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x118)] -
                          *(longlong *)(param_1 + 0x110)) * fVar11) goto LAB_18067c7e5;
    }
  }
  else {
    bVar4 = true;
  }
  uVar5 = *(uint *)(param_1 + 0x29c);
  if (uVar5 == 0xffffffff) {
    if ((uVar1 & 0x3c0) >> 9 == 0) {
      if (((uVar1 & 0x3c0) >> 8 & 1) == 0) {
        if ((uVar1 & 0x40) == 0) {
          uVar5 = (uVar1 & 0xc0 | 0x40) >> 6;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  else if (uVar5 - 4 < 5) {
    uVar5 = uVar5 - 4;
  }
  if (-1 < (int)uVar5) {
    uVar6 = FUN_180682430(param_1);
    *(undefined8 *)(param_1 + 0x288) = uVar6;
    if (bVar4) {
      *(undefined8 *)(param_1 + 0x110) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x118)];
    }
  }
LAB_18067c7e5:
  *(undefined4 *)(param_1 + 0x2a8) = *(undefined4 *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
  return;
}




/* FUN_18067c810 @ 0x18067c810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067c810(longlong param_1,float param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  byte bVar15;
  ulonglong uVar16;
  longlong lVar17;
  byte bVar18;
  longlong lVar19;
  uint uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  lVar17 = *(longlong *)(param_1 + 0x128);
  lVar19 = *(longlong *)(lVar17 + 0x20);
  uVar1 = *(uint *)(lVar17 + 0x564);
  bVar5 = (*(byte *)(lVar19 + 0x40) & 3) - 2 < 2;
  if ((!bVar6) && ((uVar1 >> 0xe & 1) != 0)) {
    if (*(int *)(lVar17 + 0x5f0) == 0) {
      uVar13 = *(undefined8 *)(lVar17 + 0x588);
      uVar11 = FUN_180617690(uVar13,1);
      uVar12 = FUN_180617690(uVar13,0);
      if (((((uVar11 | uVar12) >> 0x18 & 1) == 0) && (iVar10 = FUN_180617810(uVar13,0), iVar10 < 2))
         && (!bVar5)) {
        if (*(int *)(param_1 + 500) == 0) {
          fVar23 = *(float *)(lVar19 + 0x84) * *(float *)(lVar19 + 0x7c);
          fVar24 = fVar23 * DAT_180b26b00;
          fVar23 = fVar23 - SQRT(*(float *)(lVar19 + 0x24) * *(float *)(lVar19 + 0x24) +
                                 *(float *)(lVar19 + 0x28) * *(float *)(lVar19 + 0x28) +
                                 *(float *)(lVar19 + 0x2c) * *(float *)(lVar19 + 0x2c));
          fVar22 = DAT_180b26e1c;
          if ((fVar23 < fVar24) &&
             (fVar22 = ((fVar24 - fVar23) * DAT_180b2716c) / fVar24 + DAT_180b26e1c,
             DAT_180b270fc <= fVar22)) {
            fVar22 = DAT_180b270fc;
          }
          fVar22 = fVar22 * param_2 + *(float *)(param_1 + 0x298);
          *(float *)(param_1 + 0x298) = fVar22;
          if (0.0 < fVar22) {
            uVar13 = FUN_1805f6a10(lVar17,*(undefined8 *)(*(longlong *)(lVar17 + 0xad8) + 0xee8));
            FUN_180689cc0(param_1,uVar13);
          }
        }
        else {
          *(uint *)(param_1 + 0x298) = DAT_180da51a0 ^ DAT_180b28980;
        }
        goto LAB_18067c9e4;
      }
    }
    *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
  }
LAB_18067c9e4:
  if (((((uVar1 >> 0xb & 1) != 0) &&
       ((lVar17 = *(longlong *)(param_1 + 0x128), -1 < *(int *)(lVar17 + 0x55c) ||
        ((*(byte *)(*(longlong *)(lVar17 + 0x588) + 0x346c) & 0x10) != 0)))) &&
      (lVar19 = *(longlong *)(lVar17 + 0x588), lVar19 != 0)) &&
     (((*(uint *)(lVar17 + 0x564) & 0x800) != 0 && (*(char *)(lVar19 + 0x3514) != '\0')))) {
    *(undefined1 *)(lVar19 + 0x3514) = 0;
  }
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x128) + 0x568);
  uVar20 = uVar1 & 0x4000;
  if ((uVar20 != 0) && ((uVar8 = FUN_1806855b0(param_1), !bVar6 || (iVar10 == 2)))) {
    FUN_18067c570(param_1,uVar8);
  }
  lVar17 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
  iVar2 = *(int *)(lVar17 + 0x24b8);
  if (iVar2 == -1) {
    cVar9 = -1;
  }
  else {
    cVar9 = *(char *)((longlong)iVar2 * 0x68 + 0x60 + DAT_180da4e50);
  }
  if (*(longlong *)(lVar17 + 0x2480) == 0) {
    bVar18 = 0;
  }
  else {
    bVar18 = (byte)*(undefined8 *)(*(longlong *)(lVar17 + 0x2480) + 0x1d0);
  }
  bVar15 = (byte)*(undefined8 *)(lVar17 + 0x2490);
  if (bVar15 == 0) {
    bVar15 = bVar18;
  }
  lVar19 = DAT_180da4e50;
  if ((bVar15 < 0x21) || (uVar11 = FUN_180617690(lVar17,0), (uVar11 & 0x2000000000) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  lVar4 = *(longlong *)(lVar17 + 0x24c8);
  if (lVar4 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(ulonglong *)(lVar4 + 0x1d0);
  }
  uVar12 = *(ulonglong *)(lVar17 + 0x24d8);
  bVar18 = (byte)uVar12;
  uVar16 = uVar11;
  if (bVar18 != 0) {
    uVar16 = 0;
  }
  uVar14 = 0;
  if (bVar18 == 0) {
    uVar14 = uVar11;
  }
  if ((uVar12 & 0xf000000000000000) != 0) {
    uVar16 = uVar14 & 0xfffffffffffffff;
  }
  if (((bVar7) || (0x3f < ((uVar16 | uVar12 & 0xffffffff) & 0xff))) || (bVar5)) {
    if (iVar2 == -1) {
LAB_18067cc9c:
      if (uVar20 == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
      }
      lVar17 = param_1 + 0x130;
      uVar13 = FUN_1805f6a10(*(longlong *)(param_1 + 0x128),uVar13,lVar17);
      FUN_180694690(lVar17,uVar13);
      *(undefined8 *)(param_1 + 0x278) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
    else {
      if (lVar4 == 0) {
        bVar15 = 0;
      }
      else {
        bVar15 = (byte)*(undefined8 *)(lVar4 + 0x1d0);
      }
      if (bVar18 == 0) {
        bVar18 = bVar15;
      }
      if (0x3f < bVar18) goto LAB_18067cc9c;
      if (cVar9 != '\0') {
LAB_18067cc43:
        local_74 = _DAT_180b289d0;
        uStack_6c = _UNK_180b289d8;
        local_78 = 0;
        local_64 = DAT_180b26c00;
        local_60 = 0x1000000;
        local_5c = 0;
        local_88 = 1;
        local_84 = 0xffffffff;
        local_80 = 0x40;
        FUN_1805ff4f0(*(undefined8 *)(param_1 + 0x128),&local_88);
        goto LAB_18067cc9c;
      }
      iVar3 = *(int *)(lVar17 + 0x2470);
      lVar17 = (longlong)iVar3;
      if (iVar3 == -1) {
        lVar17 = -1;
LAB_18067cc1b:
        if (((iVar3 == -1) || (*(int *)(lVar17 * 0x68 + 0x58 + lVar19) != 0x1e)) &&
           (*(int *)((longlong)iVar2 * 0x68 + 0x58 + lVar19) != 0x1f)) goto LAB_18067cc43;
      }
      else if ((*(int *)(lVar17 * 0x68 + 0x58 + lVar19) != 0x1c) &&
              (*(int *)(lVar17 * 0x68 + 0x58 + lVar19) != 0x1d)) goto LAB_18067cc1b;
    }
    if (bVar5) goto LAB_18067cdf8;
  }
  if ((((uVar1 >> 0x13 & 1) != 0) &&
      ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x49c) & 0x8000) != 0)) &&
     ((!bVar6 && (cVar9 = FUN_18067c3b0(param_1), cVar9 != '\0')))) {
    FUN_180685df0(param_1);
  }
  bVar21 = *(int *)(param_1 + 0x2ac) != 0;
  bVar7 = false;
  if (uVar20 != 0) {
    lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
    if (((*(int *)(param_1 + 0x2ac) == 0) && (lVar17 != 0)) &&
       ((*(byte *)((longlong)*(int *)(lVar17 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar17 + 0xd0)) &
        1) == 0)) {
      bVar21 = false;
    }
    else {
      bVar21 = true;
    }
    if ((lVar17 == 0) ||
       ((*(byte *)((longlong)*(int *)(lVar17 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar17 + 0xd0))
         >> 1 & 1) == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
  }
  if (bVar21) {
    if (bVar6) {
      if (iVar10 == 2) {
        FUN_18067dc10(param_1);
      }
      FUN_1806850e0(param_1);
    }
    else {
      validate_hit_bone_index(param_1);
    }
  }
  else if (bVar7) {
    FUN_1806805a0(param_1);
  }
LAB_18067cdf8:
  if ((((uVar1 & 0x10) != 0) && (!bVar5)) && ((!bVar6 || (iVar10 == 2)))) {
    FUN_18067d4e0(param_1);
  }
  return;
}




/* FUN_18067ce70 @ 0x18067ce70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067ce70(longlong param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ushort uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint *puVar17;
  float fVar18;
  undefined1 auStack_88 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar13 = *(longlong *)(param_1 + 0x128);
  plVar4 = *(longlong **)(lVar13 + 0x588);
  lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0xad8) + 0xee8);
  lVar5 = *(longlong *)(*(longlong *)(lVar13 + 0xad8) + 0xef0);
  uVar12 = 0;
  if (plVar4[0x490] != 0) {
    uVar12 = *(ulonglong *)(plVar4[0x490] + 0x1d0);
  }
  uVar12 = plVar4[0x492] | uVar12;
  uVar16 = 0;
  if (plVar4[0x499] != 0) {
    uVar16 = *(ulonglong *)(plVar4[0x499] + 0x1d0);
  }
  if (((uVar12 & 0x2000000000) == 0) && ((int)plVar4[0x497] != -1)) {
    uVar12 = uVar16 | plVar4[0x49b];
  }
  if ((((uVar12 >> 0x1a & 1) == 0) &&
      (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(lVar13 + 0x8f8) + 0x570)] -
                     *(longlong *)(*(longlong *)(lVar13 + 0x8f8) + 0x568)) * DAT_180b26804)) ||
     (((*(ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5ac) |
       *(ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa)) & 0x7fc) != 0)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((lVar5 == 0) ||
     ((*(uint *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x58 + *(longlong *)(lVar5 + 0xd0)) &
      0x100000) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if ((((*(int *)(lVar13 + 0x55c) < 0) ||
       (fVar18 = (float)(**(code **)(*plVar4 + 0xa8))(plVar4,1), fVar18 != 0.0)) ||
      ((iVar3 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470),
       iVar3 != -1 &&
       ((*(int *)((longlong)iVar3 * 0x68 + 0x58 + DAT_180da4e50) == 0x25 ||
        (*(int *)((longlong)iVar3 * 0x68 + 0x58 + DAT_180da4e50) == 0x26)))))) ||
     ((lVar15 != 0 &&
      ((*(uint *)((longlong)*(int *)(lVar15 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar15 + 0xd0)) >>
        0x15 & 1) != 0)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (((bVar6) || (bVar7)) || (bVar8)) {
    lVar15 = *(longlong *)(param_1 + 0x128);
    lVar13 = *(longlong *)(lVar15 + 0x8f8);
    if (((*(ushort *)(lVar13 + 0x5ac) | *(ushort *)(lVar13 + 0x5aa)) & 0x3003) == 0) {
      *(undefined8 *)(lVar13 + 0x504) = 0;
      *(undefined8 *)(lVar13 + 0x50c) = 0;
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
      *(undefined8 *)(lVar13 + 0x514) = 0;
      *(undefined8 *)(lVar13 + 0x51c) = 0;
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
      *(undefined8 *)(lVar13 + 0x544) = 0;
      *(undefined8 *)(lVar13 + 0x54c) = 0;
      puVar17 = (uint *)((longlong)
                         *(char *)(*(longlong *)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) +
                                        0x8b8) + 0x298) + 0x250) + 0xfb) * 0x100 +
                        *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18))
      ;
      do {
        LOCK();
        uVar2 = *puVar17;
        *puVar17 = *puVar17 | 1;
        UNLOCK();
      } while ((uVar2 & 1) != 0);
      local_68 = *(undefined8 *)(puVar17 + 1);
      uStack_60 = *(undefined8 *)(puVar17 + 3);
      local_58 = *(undefined8 *)(puVar17 + 5);
      uStack_50 = *(undefined8 *)(puVar17 + 7);
      *puVar17 = 0;
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
      *(undefined8 *)(lVar13 + 0x4f4) = local_58;
      *(undefined8 *)(lVar13 + 0x4fc) = uStack_50;
      *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8) + 0x564) =
           (float)DAT_180d9d9c8 * DAT_180b26804;
      lVar15 = *(longlong *)(param_1 + 0x128);
    }
    if (bVar7) {
      uVar14 = *(ushort *)(*(longlong *)(lVar15 + 0x8f8) + 0x5aa) & 0x2000;
      if (uVar14 != 0) {
        puVar1 = (ushort *)(*(longlong *)(lVar15 + 0x8f8) + 0x5ac);
        *puVar1 = *puVar1 | uVar14;
        puVar1 = (ushort *)(*(longlong *)(lVar15 + 0x8f8) + 0x5aa);
        *puVar1 = *puVar1 & ~uVar14;
        lVar15 = *(longlong *)(param_1 + 0x128);
      }
      uVar11 = _UNK_180ae266c;
      uVar10 = DAT_180ae2668;
      uVar9 = DAT_180ae2664;
      lVar13 = *(longlong *)(lVar15 + 0x8f8);
      if (((*(ushort *)(lVar13 + 0x5ac) | *(ushort *)(lVar13 + 0x5aa)) & 0x1000) == 0) {
        *(undefined4 *)(lVar13 + 0x80) = DAT_180ae2660;
        *(undefined4 *)(lVar13 + 0x84) = uVar9;
        *(undefined4 *)(lVar13 + 0x88) = uVar10;
        *(undefined4 *)(lVar13 + 0x8c) = uVar11;
        lVar15 = *(longlong *)(param_1 + 0x128);
      }
      FUN_1805f6a70(lVar15,0x1000,0x382a);
    }
    else {
      lVar13 = *(longlong *)(lVar15 + 0x8f8);
      if (bVar8) {
        uVar14 = *(ushort *)(lVar13 + 0x5aa) & 0x1000;
        if (uVar14 != 0) {
          *(ushort *)(lVar13 + 0x5ac) = *(ushort *)(lVar13 + 0x5ac) | uVar14;
          puVar1 = (ushort *)(*(longlong *)(lVar15 + 0x8f8) + 0x5aa);
          *puVar1 = *puVar1 & ~uVar14;
          lVar15 = *(longlong *)(param_1 + 0x128);
        }
        FUN_1805f6a70(lVar15,0x2000,0x382a);
      }
      else {
        uVar14 = *(ushort *)(lVar13 + 0x5aa) & 0x3000;
        if (uVar14 != 0) {
          *(ushort *)(lVar13 + 0x5ac) = *(ushort *)(lVar13 + 0x5ac) | uVar14;
          puVar1 = (ushort *)(*(longlong *)(lVar15 + 0x8f8) + 0x5aa);
          *puVar1 = *puVar1 & ~uVar14;
        }
      }
    }
    lVar13 = *(longlong *)(param_1 + 0x128);
    lVar15 = *(longlong *)(lVar13 + 0x8f8);
    if (bVar6) {
      if ((*(byte *)(lVar15 + 0x5aa) & 1) == 0) {
        FUN_1805f6a70(lVar13,1,0xc7d5);
        lVar13 = *(longlong *)(param_1 + 0x128);
      }
      if ((!bVar7) &&
         ((*(longlong *)(*(longlong *)(lVar13 + 0xad8) + 0xef0) != 0 ||
          ((lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0xad8) + 0xee8), lVar15 != 0 &&
           (*(char *)(*(longlong *)(lVar15 + 0xf8) + 0x88) ==
            *(char *)(*(longlong *)(lVar13 + 0x588) + 0x2630))))))) {
        uVar14 = *(ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa);
        if (((uVar14 & 2) == 0) && (((uVar14 & 0x800) == 0 || ((uVar12 & 0x800000000000) == 0)))) {
          FUN_1805f6a70(lVar13,2,0xc7d5);
        }
        goto LAB_18067d3bd;
      }
    }
    else {
      uVar14 = *(ushort *)(lVar15 + 0x5aa) & 1;
      if (uVar14 != 0) {
        *(ushort *)(lVar15 + 0x5ac) = *(ushort *)(lVar15 + 0x5ac) | uVar14;
        puVar1 = (ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa);
        *puVar1 = *puVar1 & ~uVar14;
        lVar13 = *(longlong *)(param_1 + 0x128);
      }
    }
    uVar14 = *(ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa) & 2;
    if (uVar14 != 0) {
      puVar1 = (ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5ac);
      *puVar1 = *puVar1 | uVar14;
      lVar13 = *(longlong *)(lVar13 + 0x8f8);
      goto LAB_18067d3b3;
    }
  }
  else {
    lVar13 = *(longlong *)(param_1 + 0x128);
    lVar15 = *(longlong *)(lVar13 + 0x8f8);
    uVar14 = *(ushort *)(lVar15 + 0x5aa) & 0x3003;
    if (uVar14 != 0) {
      puVar1 = (ushort *)(lVar15 + 0x5ac);
      *puVar1 = *puVar1 | uVar14;
      lVar13 = *(longlong *)(lVar13 + 0x8f8);
LAB_18067d3b3:
      *(ushort *)(lVar13 + 0x5aa) = *(ushort *)(lVar13 + 0x5aa) & ~uVar14;
    }
  }
LAB_18067d3bd:
  if ((uVar12 & 0x800000000000) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x8f8);
    if (((*(ushort *)(lVar13 + 0x5aa) & 0x342a) == 0) &&
       ((*(ushort *)(lVar13 + 0x5ac) & 0x342a) == 0)) {
      FUN_1805f6a70(*(longlong *)(param_1 + 0x128),0x800,0x382a);
      goto LAB_18067d442;
    }
  }
  lVar13 = *(longlong *)(param_1 + 0x128);
  lVar15 = *(longlong *)(lVar13 + 0x8f8);
  uVar14 = *(ushort *)(lVar15 + 0x5aa) & 0x800;
  if (uVar14 != 0) {
    puVar1 = (ushort *)(lVar15 + 0x5ac);
    *puVar1 = *puVar1 | uVar14;
    puVar1 = (ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa);
    *puVar1 = *puVar1 & ~uVar14;
  }
LAB_18067d442:
  lVar13 = *(longlong *)(param_1 + 0x128);
  lVar15 = *(longlong *)(lVar13 + 0x8f8);
  uVar14 = *(ushort *)(lVar15 + 0x5aa) & 0x3c0;
  if ((uVar14 != 0) &&
     (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(lVar15 + 0x580)] - *(longlong *)(lVar15 + 0x578)) *
             DAT_180b26804)) {
    *(ushort *)(lVar15 + 0x5ac) = *(ushort *)(lVar15 + 0x5ac) | uVar14;
    puVar1 = (ushort *)(*(longlong *)(lVar13 + 0x8f8) + 0x5aa);
    *puVar1 = *puVar1 & ~uVar14;
    *(undefined4 *)(*(longlong *)(lVar13 + 0x8f8) + 0x5a4) = 0xffffffff;
  }
  return;
}




/* FUN_18067d4e0 @ 0x18067d4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067d4e0(longlong param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong *plVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulonglong local_70;
  undefined2 local_68;
  undefined1 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  undefined8 uStack_3c;
  undefined4 local_34;
  undefined8 local_30;
  undefined1 local_28;
  undefined8 local_24;
  undefined4 local_1c;
  
  bVar7 = false;
  iVar13 = 0;
  uVar9 = 0;
  if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x230)] - *(longlong *)(param_1 + 0x228)) *
      DAT_180b26804 < 0.0) goto LAB_18067d82e;
  lVar11 = *(longlong *)(param_1 + 0x128);
  if (*(int *)(param_1 + 500) != 7) {
    iVar2 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x24b8);
    if ((iVar2 == -1) || (*(char *)((longlong)iVar2 * 0x68 + 0x60 + DAT_180da4e50) != '\x05')) {
      if ((*(uint *)(lVar11 + 0x4a0) & 0x7c00) == 0) {
        return;
      }
      cVar8 = FUN_18067dba0(param_1);
      if (cVar8 != '\0') {
        return;
      }
      uVar9 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
      if ((((uVar9 >> 0xe & 1) == 0) || ((uVar9 & 0x3c00) == 0)) ||
         ((*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) != 1 &&
          ((DAT_180da11d4 != 0 && (DAT_180da11d4 != 5)))))) {
        lVar11 = *(longlong *)(param_1 + 0x290);
      }
      else if ((uVar9 & 0x2000) == 0) {
        if ((uVar9 & 0x1000) == 0) {
          uVar12 = (uVar9 & 0x800 | 0x1400) >> 10;
          if ((uVar9 & 0x400) != 0) {
            uVar12 = 6;
          }
          lVar11 = FUN_180682750(param_1,uVar12);
        }
        else {
          lVar11 = FUN_180682750(param_1,4);
        }
      }
      else {
        lVar11 = FUN_180682750(param_1,5);
      }
      *(longlong *)(param_1 + 0x280) = lVar11;
      if (lVar11 == 0) {
        return;
      }
      if (*(int *)(lVar11 + 0xc) == -1) {
        return;
      }
      uVar9 = FUN_180617810(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x588),1);
      if (0xf < uVar9) {
        return;
      }
      if (*(int *)(param_1 + 500) == 5) {
        return;
      }
      if (*(int *)(param_1 + 500) == 2) {
        return;
      }
      *(undefined8 *)(param_1 + 0x248) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x250)];
      iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8);
      if (iVar2 != -1) {
        iVar13 = *(int *)((longlong)iVar2 * 0x68 + 0x58 + DAT_180da4e50);
      }
      if (*(int *)((longlong)(int)(*(undefined4 **)(param_1 + 0x280))[3] * 0x68 + 0x58 +
                  DAT_180da4e50) == iVar13) {
        return;
      }
      uVar14 = **(undefined4 **)(param_1 + 0x280);
      cVar8 = FUN_180680510(param_1,uVar14);
      if (cVar8 == '\0') {
        return;
      }
      local_60 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_54 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_4c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_a8 = 0xffffffffffffffff;
      local_a0 = 0;
      local_1c = DAT_180b26e1c;
      local_88 = 0;
      local_80 = _DAT_180b289d0;
      uStack_7c = _UNK_180b289d4;
      uStack_78 = _UNK_180b289d8;
      uStack_74 = _UNK_180b289dc;
      local_70 = (ulonglong)DAT_180b26c00;
      local_68 = 0x100;
      local_5c = 5;
      local_30 = 0xffffffffffffffff;
      local_28 = 0xff;
      local_24 = 0;
      local_34 = 0xffffffff;
      local_58 = uVar14;
      local_44 = local_54;
      uStack_3c = uStack_4c;
      FUN_180686a20(param_1,1,&local_a8,1);
      *(undefined8 *)(param_1 + 0x238) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x240)];
      return;
    }
    goto LAB_18067d82e;
  }
  if ((*(uint *)(lVar11 + 0x4a0) & 0x7c00) == 0) {
    lVar4 = *(longlong *)(param_1 + 0x280);
    if (lVar4 != 0) {
      plVar5 = *(longlong **)(lVar11 + 0x588);
      iVar13 = (int)plVar5[0x497];
      if ((iVar13 != -1) &&
         ((((iVar13 == *(int *)(lVar4 + 0xc) || (iVar13 == *(int *)(lVar4 + 0x10))) ||
           (iVar13 == *(int *)(lVar4 + 0x14))) || (iVar13 == *(int *)(lVar4 + 0x18))))) {
        if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x250)] - *(longlong *)(param_1 + 0x248)) *
            DAT_180b26804 <= _DAT_180da514c) {
          return;
        }
        fVar15 = (float)(**(code **)(*plVar5 + 0xb8))(plVar5,1);
        if (fVar15 <= DAT_180b26df4) {
          return;
        }
      }
    }
    goto LAB_18067d82e;
  }
  *(undefined8 *)(param_1 + 0x248) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x250)];
  puVar10 = *(undefined4 **)(param_1 + 0x280);
  if (puVar10 == (undefined4 *)0x0) {
LAB_18067d625:
    bVar6 = false;
LAB_18067d627:
    uVar14 = *puVar10;
    if (bVar6) {
      puVar10 = (undefined4 *)FUN_180682750(param_1,uVar14);
      if (((puVar10 != (undefined4 *)0x0) &&
          (cVar8 = FUN_1806062f0(lVar11), *(char *)((longlong)puVar10 + 5) == cVar8)) &&
         ((iVar13 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x24b8), iVar13 != -1 &&
          (*(char *)((longlong)iVar13 * 0x68 + 0x60 + DAT_180da4e50) == '\x05')))) {
        local_58 = *puVar10;
        local_98 = 0;
        uStack_90 = 0;
        local_54 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
        uStack_4c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
        local_60 = 0;
        local_44 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
        uStack_3c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
        local_a8 = 0xffffffffffffffff;
        local_a0 = 0;
        local_88 = 0;
        local_80 = _DAT_180b289d0;
        uStack_7c = _UNK_180b289d4;
        uStack_78 = _UNK_180b289d8;
        uStack_74 = _UNK_180b289dc;
        local_70 = 0x3ecccccd;
        local_68 = 0x100;
        local_5c = 5;
        local_30 = 0xffffffffffffffff;
        local_28 = 0xff;
        local_24 = 0;
        local_34 = 0xffffffff;
        local_1c = 0x3f800000;
        cVar8 = FUN_180686a20(param_1,1,&local_a8,1);
        if (cVar8 != '\0') {
          *(undefined4 **)(param_1 + 0x290) = puVar10;
        }
      }
    }
    else {
      cVar8 = FUN_180680510();
      if (cVar8 != '\0') goto LAB_18067d645;
    }
  }
  else {
    iVar13 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x24b8);
    if ((iVar13 == -1) ||
       ((((iVar13 != puVar10[3] && (iVar13 != puVar10[4])) &&
         ((iVar13 != puVar10[5] && (iVar13 != puVar10[6])))) ||
        (cVar8 = FUN_1806062f0(lVar11), *(char *)((longlong)puVar10 + 5) != cVar8)))) {
      if (((puVar10 == (undefined4 *)0x0) ||
          (iVar13 = *(int *)(*(longlong *)(lVar11 + 0x588) + 0x24b8), iVar13 == -1)) ||
         ((iVar13 != puVar10[3] &&
          (((iVar13 != puVar10[4] && (iVar13 != puVar10[5])) && (iVar13 != puVar10[6]))))))
      goto LAB_18067d625;
      bVar6 = true;
      goto LAB_18067d627;
    }
    if (((*(uint *)(lVar11 + 0x4a0) & 0x4000) == 0) &&
       (puVar3 = *(undefined4 **)(param_1 + 0x290), puVar3 != puVar10)) {
      if (puVar3 == (undefined4 *)0x0) {
LAB_18067d5ee:
        bVar7 = true;
        goto LAB_18067d7b7;
      }
      uVar14 = *puVar3;
      cVar8 = FUN_180680510(param_1,uVar14);
      if (cVar8 == '\0') goto LAB_18067d5ee;
LAB_18067d645:
      local_60 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_54 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_4c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_a8 = 0xffffffffffffffff;
      local_44 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
      uStack_3c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
      local_a0 = 0;
      local_88 = 0;
      local_80 = _DAT_180b289d0;
      uStack_7c = _UNK_180b289d4;
      uStack_78 = _UNK_180b289d8;
      uStack_74 = _UNK_180b289dc;
      local_70 = 0x3ecccccd;
      local_68 = 0x100;
      local_5c = 5;
      local_30 = 0xffffffffffffffff;
      local_28 = 0xff;
      local_24 = 0;
      local_34 = 0xffffffff;
      local_1c = 0x3f800000;
      local_58 = uVar14;
      FUN_180686a20(param_1,1,&local_a8,1);
    }
  }
LAB_18067d7b7:
  if ((*(int *)(*(longlong *)(param_1 + 0x128) + 0x568) == 2) && (**(int **)(param_1 + 0x280) != 8))
  {
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar1 = *puVar1 & 0xffff83ff;
    iVar13 = **(int **)(param_1 + 0x280);
    if (iVar13 == 4) {
      uVar9 = 0x1000;
    }
    else if (iVar13 == 5) {
      uVar9 = 0x2000;
    }
    else if (iVar13 == 6) {
      uVar9 = 0x400;
    }
    else if (iVar13 == 7) {
      uVar9 = 0x800;
    }
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    *puVar1 = *puVar1 | uVar9;
  }
  if (!bVar7) {
    return;
  }
LAB_18067d82e:
  local_60 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_54 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  uStack_4c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  local_a8 = 0xffffffffffffffff;
  local_44 = CONCAT44(DAT_180ae2664,DAT_180ae2660);
  uStack_3c = CONCAT44(_UNK_180ae266c,DAT_180ae2668);
  local_a0 = 0;
  local_88 = 0;
  local_80 = _DAT_180b289d0;
  uStack_7c = _UNK_180b289d4;
  uStack_78 = _UNK_180b289d8;
  uStack_74 = _UNK_180b289dc;
  local_70 = 0x3ecccccd;
  local_68 = 0x100;
  local_5c = 7;
  local_58 = 0xffffffff;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xff;
  local_24 = 0;
  local_34 = 0xffffffff;
  local_1c = 0x3f800000;
  FUN_180686a20(param_1,1,&local_a8,1);
  return;
}




/* FUN_18067dba0 @ 0x18067dba0 */

undefined8 FUN_18067dba0(longlong param_1)

{
  longlong *plVar1;
  float fVar2;
  float extraout_XMM0_Da;
  
  fVar2 = DAT_180da50e4;
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
  if (((int)plVar1[0x497] != -1) &&
     (*(char *)((longlong)(int)plVar1[0x497] * 0x68 + 0x60 + DAT_180da4e50) == '\x02')) {
    (**(code **)(*plVar1 + 0x98))(plVar1,1);
    if (fVar2 < extraout_XMM0_Da) {
      return 1;
    }
  }
  return 0;
}




/* FUN_18067dc10 @ 0x18067dc10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18067dc10(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  int *piVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined2 local_88;
  undefined1 local_80;
  uint local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  
  lVar13 = 0;
  uVar11 = (ulonglong)(*(uint *)(*(longlong *)(param_1 + 0x128) + 0x564) >> 0xe & 1);
  if ((*(int *)(param_1 + 500) == 2) &&
     (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588),
     (int)plVar2[uVar11 * 9 + 0x48e] != -1)) {
    fVar15 = (float)(**(code **)(*plVar2 + 0x98))(plVar2,uVar11);
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
    iVar8 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar10 + 0xc0),
                          *(undefined4 *)(lVar10 + 0x24b8));
    iVar8 = *(int *)(DAT_180da4c58 + (longlong)iVar8 * 4);
    lVar10 = lVar13;
    if (iVar8 != -1) {
      lVar10 = *(longlong *)(DAT_180da4c78 + (longlong)iVar8 * 8);
    }
    if (*(int *)(lVar10 + 0x1f0) == -1) {
      if ((*(longlong *)(param_1 + 0x278) == 0) ||
         (lVar10 = 0x31, *(int *)(*(longlong *)(param_1 + 0x278) + 0x108) != 1)) {
        lVar10 = 0x30;
      }
    }
    else {
      lVar10 = 0x32;
    }
    if ((float)(&DAT_180da5090)[lVar10] <= fVar15 && fVar15 != (float)(&DAT_180da5090)[lVar10]) {
      *(undefined4 *)(param_1 + 500) = 5;
    }
  }
  fVar15 = DAT_180b26804;
  lVar10 = *(longlong *)(param_1 + 0x128);
  iVar8 = *(int *)(*(longlong *)(lVar10 + 0x588) + 0x2470);
  uVar12 = 0;
  if ((((iVar8 == -1) || (1 < *(int *)((longlong)iVar8 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU)) &&
      ((iVar8 = *(int *)(*(longlong *)(lVar10 + 0x588) + 0x24b8), iVar8 == -1 ||
       (*(int *)((longlong)iVar8 * 0x68 + 0x58 + DAT_180da4e50) != 0x1f)))) &&
     (((((*(uint *)(lVar10 + 0x4a0) & 0x7c00) == 0 &&
        (piVar14 = *(int **)(param_1 + 0x288), piVar14 != (int *)0x0)) &&
       (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218))
               * DAT_180b26804)) &&
      ((uVar16 = *(uint *)(param_1 + 500), uVar16 < 8 && ((0xa1U >> (uVar16 & 0x1f) & 1) != 0))))))
  {
    if (uVar16 == 7) {
      local_b8 = 0;
      uStack_b0 = 0;
      local_74 = DAT_180ae2660;
      uStack_70 = DAT_180ae2664;
      uStack_6c = DAT_180ae2668;
      uStack_68 = _UNK_180ae266c;
      local_80 = 0;
      local_64 = DAT_180ae2660;
      uStack_60 = DAT_180ae2664;
      uStack_5c = DAT_180ae2668;
      uStack_58 = _UNK_180ae266c;
      local_c8 = 0xffffffffffffffff;
      local_c0 = 0;
      local_a8 = 0;
      local_a0 = _DAT_180b289d0;
      uStack_9c = _UNK_180b289d4;
      uStack_98 = _UNK_180b289d8;
      uStack_94 = _UNK_180b289dc;
      local_90 = 0x3ecccccd;
      local_88 = 0x100;
      local_78 = -1;
      local_50 = 0xffffffffffffffff;
      local_48 = 0xff;
      local_44 = 0;
      local_54 = 0xffffffff;
      local_3c = 0x3f800000;
      local_7c = uVar16;
      FUN_180686a20(param_1,uVar11,&local_c8,1);
      lVar10 = *(longlong *)(param_1 + 0x128);
      uVar16 = *(uint *)(param_1 + 500);
      piVar14 = *(int **)(param_1 + 0x288);
    }
    if ((((((*(uint *)(lVar10 + 0x4a0) & 0x3c0) != 0) || (*(int *)(param_1 + 0x29c) - 4U < 5)) &&
         (uVar16 == 0)) || (*(uint *)(param_1 + 0x29c) < 4)) &&
       ((iVar8 = *piVar14, *(int *)(param_1 + 0x48) = iVar8, iVar8 != 9 &&
        (iVar8 = FUN_1806828b0(param_1), iVar8 != -1)))) {
      local_80 = 0;
      local_c8 = 0xffffffffffffffff;
      local_b8 = 0;
      uStack_b0 = 0;
      local_7c = (uint)(*(uint *)(param_1 + 0x29c) < 4);
      local_78 = *piVar14;
      local_c0 = 0;
      local_a8 = 0;
      local_a0 = _DAT_180b289d0;
      uStack_9c = _UNK_180b289d4;
      uStack_98 = _UNK_180b289d8;
      uStack_94 = _UNK_180b289dc;
      local_90 = 0x3ecccccd;
      local_88 = 0x100;
      local_74 = DAT_180ae2660;
      uStack_70 = DAT_180ae2664;
      uStack_6c = DAT_180ae2668;
      uStack_68 = _UNK_180ae266c;
      local_50 = 0xffffffffffffffff;
      local_64 = DAT_180ae2660;
      uStack_60 = DAT_180ae2664;
      uStack_5c = DAT_180ae2668;
      uStack_58 = _UNK_180ae266c;
      local_48 = 0xff;
      local_44 = 0;
      local_54 = 0xffffffff;
      local_3c = 0x3f800000;
      cVar7 = FUN_180686a20(param_1,uVar11,&local_c8,1);
      if (cVar7 != '\0') {
        *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 0x288);
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
        uVar16 = (**(code **)(*plVar2 + 0x108))(plVar2,1);
        *(longlong *)(param_1 + 0x268) =
             (&DAT_180d9d9c0)[*(int *)(param_1 + 0x270)] -
             (longlong)((float)(uVar16 ^ DAT_180b28980) * DAT_180b2752c);
      }
    }
  }
  piVar14 = *(int **)(param_1 + 0x288);
  if (piVar14 != (int *)0x0) {
    if (*(int *)(param_1 + 500) != 1) goto LAB_18067e21a;
    if ((((piVar14 != *(int **)(param_1 + 0x278)) && (iVar8 = *piVar14, iVar8 != 9)) &&
        (uVar16 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0), (uVar16 & 0x3c0) != 0)) &&
       (((uVar16 & 0x7c00) == 0 &&
        (iVar9 = FUN_1806828b0(param_1,*(undefined4 *)(param_1 + 0x48)), uVar6 = _UNK_180b289dc,
        uVar5 = _UNK_180b289d8, uVar4 = _UNK_180b289d4, uVar3 = _DAT_180b289d0, iVar9 != -1)))) {
      *(int *)(param_1 + 0x48) = iVar8;
      local_78 = *piVar14;
      local_b8 = 0;
      uStack_b0 = 0;
      local_74 = DAT_180ae2660;
      uStack_70 = DAT_180ae2664;
      uStack_6c = DAT_180ae2668;
      uStack_68 = _UNK_180ae266c;
      local_80 = 0;
      local_64 = DAT_180ae2660;
      uStack_60 = DAT_180ae2664;
      uStack_5c = DAT_180ae2668;
      uStack_58 = _UNK_180ae266c;
      local_c8 = 0xffffffffffffffff;
      local_c0 = 0;
      local_a8 = 0;
      local_a0 = uVar3;
      uStack_9c = uVar4;
      uStack_98 = uVar5;
      uStack_94 = uVar6;
      local_90 = 0x3ecccccd;
      local_88 = 0x100;
      local_7c = 0;
      local_50 = 0xffffffffffffffff;
      local_48 = 0xff;
      local_44 = 0;
      local_54 = 0xffffffff;
      local_3c = 0x3f800000;
      cVar7 = FUN_180686a20(param_1,uVar11,&local_c8,1);
      if (cVar7 != '\0') {
        *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 0x288);
        plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
        uVar16 = (**(code **)(*plVar2 + 0x108))(plVar2,1);
        *(longlong *)(param_1 + 0x268) =
             (&DAT_180d9d9c0)[*(int *)(param_1 + 0x270)] -
             (longlong)((float)(uVar16 ^ DAT_180b28980) * DAT_180b2752c);
      }
      goto LAB_18067e21a;
    }
  }
  if (*(int *)(param_1 + 500) == 1) {
    uVar16 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    if (((uVar16 & 0x3c0) == 0) || ((uVar16 & 0x7c00) != 0)) {
      if (DAT_180b26e1c <
          (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x270)] - *(longlong *)(param_1 + 0x268)) *
          fVar15) {
        local_80 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        local_74 = DAT_180ae2660;
        uStack_70 = DAT_180ae2664;
        uStack_6c = DAT_180ae2668;
        uStack_68 = _UNK_180ae266c;
        local_c8 = 0xffffffffffffffff;
        local_64 = DAT_180ae2660;
        uStack_60 = DAT_180ae2664;
        uStack_5c = DAT_180ae2668;
        uStack_58 = _UNK_180ae266c;
        local_c0 = 0;
        local_a8 = 0;
        local_a0 = _DAT_180b289d0;
        uStack_9c = _UNK_180b289d4;
        uStack_98 = _UNK_180b289d8;
        uStack_94 = _UNK_180b289dc;
        local_90 = 0x3ecccccd;
        local_88 = 0x100;
        local_7c = 6;
        local_78 = -1;
        local_50 = 0xffffffffffffffff;
        local_48 = 0xff;
        local_44 = 0;
        local_54 = 0xffffffff;
        local_3c = 0x3f800000;
        FUN_180686a20(param_1,uVar11,&local_c8,1);
      }
    }
    else {
      fVar15 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x270)] - *(longlong *)(param_1 + 0x268))
               * fVar15;
      if (0.0 <= fVar15) {
        fVar15 = 0.0;
      }
      *(longlong *)(param_1 + 0x268) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x270)] - (longlong)(fVar15 * DAT_180b2752c);
    }
  }
LAB_18067e21a:
  if (*(int *)(param_1 + 500) == 1) {
    uVar16 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
    if (((((uVar16 & 0x3c0) != 0) && ((uVar16 & 0x7c00) == 0)) ||
        ((*(char *)(param_1 + 0x204) == '\0' &&
         ((plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588),
          fVar17 = (float)(**(code **)(*plVar2 + 0xc0))(plVar2,uVar11), fVar15 = DAT_180da50f8,
          fVar17 < DAT_180b26ad8 &&
          (plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588),
          fVar17 = (float)(**(code **)(*plVar2 + 0xb8))(plVar2,uVar11),
          fVar17 < fVar15 * DAT_180b26cec)))))) && (*(longlong *)(param_1 + 0x278) != 0)) {
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
      *puVar1 = *puVar1 & 0xfffffc3f;
      iVar8 = **(int **)(param_1 + 0x278);
      if (iVar8 == 0) {
        uVar12 = 0x100;
      }
      else if (iVar8 == 1) {
        uVar12 = 0x200;
      }
      else if (iVar8 == 2) {
        uVar12 = 0x40;
      }
      else if (iVar8 == 3) {
        uVar12 = 0x80;
      }
      puVar1 = (uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
      *puVar1 = *puVar1 | uVar12;
    }
  }
  if ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x564) & 0x4000) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
  }
  if ((lVar13 != 0) &&
     ((*(byte *)((longlong)*(int *)(lVar13 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar13 + 0xd0)) & 1
      ) != 0)) {
    cVar7 = FUN_180685b70(param_1);
    if ((((*(int *)(param_1 + 500) == 2) || (*(int *)(param_1 + 500) == 5)) &&
        (((iVar8 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470 +
                           uVar11 * 0x48), iVar8 != -1 &&
          (*(int *)((longlong)iVar8 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)) && (cVar7 == '\0'))))
       && ((*(longlong *)(param_1 + 0x278) != 0 &&
           (*(int *)(*(longlong *)(param_1 + 0x278) + 0x108) == 0)))) {
      FUN_180682140(param_1,lVar13);
    }
  }
  return;
}




/* validate_hit_bone_index @ 0x18067e400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void validate_hit_bone_index(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  longlong *plVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  byte bVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 uVar22;
  char *pcVar23;
  undefined2 uVar24;
  uint uVar25;
  int *piVar26;
  uint *puVar27;
  undefined1 *puVar28;
  ulonglong uVar29;
  uint7 uVar30;
  longlong lVar31;
  uint uVar32;
  undefined1 uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auStack_9b8 [32];
  undefined4 *local_998;
  undefined4 local_990;
  undefined1 local_988;
  undefined4 local_980;
  undefined4 local_978;
  undefined4 local_970;
  float local_968;
  float local_958;
  float fStack_954;
  float fStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_93c;
  undefined **local_938;
  undefined4 *local_930;
  undefined4 local_928;
  undefined8 local_920;
  undefined **local_918;
  char *local_910;
  undefined4 local_908;
  undefined8 local_900;
  undefined4 uStack_8ec;
  undefined4 uStack_8dc;
  float local_8d8;
  float fStack_8d4;
  float fStack_8d0;
  undefined4 uStack_8cc;
  float local_8c8;
  float fStack_8c4;
  float fStack_8c0;
  undefined4 uStack_8bc;
  undefined4 uStack_8ac;
  undefined4 uStack_89c;
  undefined4 uStack_88c;
  undefined4 uStack_87c;
  undefined4 local_878;
  int local_874;
  undefined8 local_870;
  undefined4 local_868;
  undefined4 local_864;
  undefined4 uStack_860;
  undefined4 uStack_85c;
  undefined4 uStack_858;
  undefined4 local_854;
  undefined4 local_850;
  undefined1 local_84c;
  float local_848;
  float fStack_844;
  float fStack_840;
  undefined4 uStack_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined8 local_830;
  undefined4 local_828;
  undefined4 local_824;
  undefined4 uStack_820;
  undefined4 uStack_81c;
  undefined4 uStack_818;
  undefined4 local_814;
  undefined4 local_810;
  undefined1 local_80c;
  float local_808;
  float local_804;
  float local_800;
  float local_7f8;
  float local_7f4;
  float local_7f0;
  float local_7e8;
  float local_7e4;
  float local_7e0;
  float local_7d8;
  float local_7d4;
  float local_7d0;
  float local_7c8;
  float local_7c4;
  float local_7c0;
  float local_7b8;
  float local_7b4;
  float local_7b0;
  undefined4 local_7a8;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined4 uStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 local_790;
  undefined4 uStack_78c;
  undefined4 uStack_788;
  undefined4 uStack_784;
  undefined2 local_780;
  undefined4 local_77c;
  undefined4 local_778;
  undefined4 local_774;
  undefined4 local_770;
  undefined4 uStack_76c;
  undefined4 uStack_768;
  undefined4 uStack_764;
  undefined4 local_760;
  undefined4 uStack_75c;
  undefined4 uStack_758;
  undefined4 uStack_754;
  undefined2 local_750;
  undefined4 local_74c;
  undefined4 local_748;
  uint local_744;
  undefined4 local_740;
  undefined4 uStack_73c;
  undefined4 uStack_738;
  undefined4 uStack_734;
  undefined4 local_730;
  undefined4 uStack_72c;
  undefined4 uStack_728;
  undefined4 uStack_724;
  undefined2 local_720;
  undefined4 local_71c;
  undefined8 local_718;
  undefined4 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 local_6f8;
  undefined4 local_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined8 local_6e0;
  undefined2 local_6d8;
  undefined1 local_6d0;
  undefined4 local_6cc;
  undefined4 local_6c8;
  undefined4 local_6c4;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined4 uStack_6b8;
  undefined4 local_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 local_6a4;
  undefined8 local_6a0;
  undefined1 local_698;
  undefined8 local_694;
  undefined4 local_68c;
  undefined8 local_688;
  undefined4 local_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined4 local_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined8 local_650;
  undefined2 local_648;
  undefined1 local_640;
  uint local_63c;
  undefined4 local_638;
  undefined4 local_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 local_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 local_614;
  undefined8 local_610;
  undefined1 local_608;
  undefined8 local_604;
  undefined4 local_5fc;
  undefined8 local_5f8;
  undefined4 local_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined4 local_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined8 local_5c0;
  undefined2 local_5b8;
  byte local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 local_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 local_584;
  undefined8 local_580;
  undefined1 local_578;
  undefined8 local_574;
  undefined4 local_56c;
  undefined8 local_568;
  undefined4 local_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined4 local_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined8 local_530;
  undefined2 local_528;
  undefined1 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 local_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 local_4f4;
  undefined8 local_4f0;
  undefined1 local_4e8;
  undefined8 local_4e4;
  undefined4 local_4dc;
  undefined8 local_4d8;
  undefined4 local_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined4 local_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined8 local_4a0;
  undefined2 local_498;
  undefined1 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  undefined4 local_474;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 local_464;
  undefined8 local_460;
  undefined1 local_458;
  undefined8 local_454;
  undefined4 local_44c;
  undefined8 local_448;
  uint local_438;
  uint uStack_434;
  uint uStack_430;
  uint uStack_42c;
  float local_428;
  float fStack_424;
  float fStack_420;
  uint uStack_41c;
  uint local_418;
  uint uStack_414;
  uint uStack_410;
  uint uStack_40c;
  float local_408;
  float fStack_404;
  float fStack_400;
  uint uStack_3fc;
  uint local_3f8;
  uint uStack_3f4;
  uint uStack_3f0;
  uint uStack_3ec;
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  uint uStack_3dc;
  float local_3d8;
  float fStack_3d4;
  float fStack_3d0;
  undefined4 uStack_3cc;
  float local_3c8;
  float fStack_3c4;
  float fStack_3c0;
  undefined4 uStack_3bc;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  undefined4 uStack_3ac;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  undefined4 uStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  undefined4 uStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  undefined4 uStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  undefined4 uStack_36c;
  float local_368;
  float fStack_364;
  float fStack_360;
  undefined4 uStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  float local_348;
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  float local_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  float local_318;
  float fStack_314;
  float fStack_310;
  undefined4 uStack_30c;
  float local_308;
  float fStack_304;
  float fStack_300;
  undefined4 uStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  uint uStack_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  undefined1 local_268 [48];
  undefined1 local_238 [48];
  undefined1 local_208 [48];
  undefined1 local_1d8 [144];
  uint local_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  uint uStack_12c;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  uint uStack_ec;
  ulonglong local_e8;
  ulonglong uVar33;
  
  local_448 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_9b8;
  bVar13 = FUN_180685b70();
  uVar36 = (ulonglong)bVar13;
  uVar37 = 0;
  iVar16 = 0;
  if (*(int *)(param_1 + 0x2ac) == 2) {
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
    if (*(int *)(lVar21 + 0x24b8) != -1) {
      iVar16 = *(int *)((longlong)*(int *)(lVar21 + 0x24b8) * 0x68 + 0x58 + DAT_180da4e50);
    }
    piVar26 = (int *)(lVar21 + 0x2470);
    uVar35 = uVar37;
    uVar33 = uVar37;
    if (((*piVar26 != -1) &&
        (*(int *)((longlong)*piVar26 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU < 4)) ||
       (iVar16 - 0x1cU < 4)) {
      do {
        iVar16 = (int)uVar33;
        if ((*piVar26 != -1) &&
           (*(int *)((longlong)*piVar26 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU < 4)) break;
        uVar33 = (ulonglong)(iVar16 + 1);
        uVar35 = uVar35 + 1;
        piVar26 = piVar26 + 0x12;
        iVar16 = -1;
      } while ((longlong)uVar35 < 2);
      lVar31 = (longlong)*(short *)(*(longlong *)(lVar21 + 0x2480 + (longlong)iVar16 * 0x48) + 0x7e)
               * 0x68 + DAT_180da4bc0;
      FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
      lVar21 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0xad8) + 0xee8);
      if ((lVar21 != 0) &&
         (plVar4 = *(longlong **)(lVar21 + 0xf8), *(char *)((longlong)plVar4 + 0x51) != '\0')) {
        lVar21 = *(longlong *)(**(longlong **)(*plVar4 + 0x1d8) + 0x298);
        puVar20 = (undefined8 *)
                  (*(longlong *)(*(longlong *)(lVar21 + 0x250) + 0x68) + -0x10 +
                  (longlong)*(char *)(*(longlong *)(lVar21 + 0x248) + 0x148) * 0x10);
        uVar22 = *puVar20;
        uVar8 = puVar20[1];
        *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xf0);
        *(undefined8 *)(param_1 + 0xe8) = uVar22;
        *(undefined8 *)(param_1 + 0xf0) = uVar8;
      }
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb0);
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0xb8);
      *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xd4);
      lVar31 = (longlong)*(char *)(lVar31 + 100);
      lVar21 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
      puVar27 = (uint *)(lVar31 * 0x100 +
                        *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810) + 0x18))
      ;
      do {
        LOCK();
        uVar25 = *puVar27;
        *puVar27 = *puVar27 | 1;
        UNLOCK();
      } while ((uVar25 & 1) != 0);
      local_438 = puVar27[1];
      uStack_434 = puVar27[2];
      uStack_430 = puVar27[3];
      uStack_42c = puVar27[4];
      fVar42 = (float)puVar27[5];
      fVar5 = (float)puVar27[6];
      fVar43 = (float)puVar27[7];
      uVar25 = puVar27[8];
      *puVar27 = 0;
      local_428 = fVar42;
      fStack_424 = fVar5;
      fStack_420 = fVar43;
      uStack_41c = uVar25;
      local_148 = local_438;
      uStack_144 = uStack_434;
      uStack_140 = uStack_430;
      uStack_13c = uStack_42c;
      local_138 = fVar42;
      fStack_134 = fVar5;
      fStack_130 = fVar43;
      uStack_12c = uVar25;
      FUN_180737930(&local_3d8,&local_438);
      uVar34 = (undefined1)lVar31;
      local_2e8 = local_3d8;
      fStack_2e4 = fStack_3d4;
      fStack_2e0 = fStack_3d0;
      uStack_2dc = uStack_3cc;
      local_2d8 = local_3c8;
      fStack_2d4 = fStack_3c4;
      fStack_2d0 = fStack_3c0;
      uStack_2cc = uStack_3bc;
      local_2c8 = local_3b8;
      fStack_2c4 = fStack_3b4;
      fStack_2c0 = fStack_3b0;
      uStack_2bc = uStack_3ac;
      fStack_8d0 = *(float *)(lVar21 + 0x98);
      fStack_840 = fVar43 * fStack_8d0 + *(float *)(lVar21 + 0xa8);
      fVar40 = *(float *)(lVar21 + 0x84);
      fVar41 = *(float *)(lVar21 + 0x74);
      fStack_844 = fVar5 * fVar40 + fVar42 * fVar41 + *(float *)(lVar21 + 0xa4);
      fVar39 = *(float *)(lVar21 + 0x80);
      fVar1 = *(float *)(lVar21 + 0x70);
      local_848 = fVar5 * fVar39 + fVar42 * fVar1 + *(float *)(lVar21 + 0xa0);
      uStack_8dc = 0x7f7fffff;
      uStack_83c = 0x7f7fffff;
      uStack_2ec = 0x7f7fffff;
      fStack_950 = fStack_3b0 * fStack_8d0;
      fStack_954 = local_3b8 * fVar41 + fStack_3b4 * fVar40;
      local_958 = local_3b8 * fVar1 + fStack_3b4 * fVar39;
      fStack_8c0 = fStack_3c0 * fStack_8d0;
      fStack_8c4 = local_3c8 * fVar41 + fStack_3c4 * fVar40;
      local_8c8 = local_3c8 * fVar1 + fStack_3c4 * fVar39;
      fStack_8d0 = fStack_3d0 * fStack_8d0;
      fStack_8d4 = local_3d8 * fVar41 + fStack_3d4 * fVar40;
      local_8d8 = local_3d8 * fVar1 + fStack_3d4 * fVar39;
      uStack_8cc = 0x7f7fffff;
      uStack_8bc = 0x7f7fffff;
      uStack_94c = 0x7f7fffff;
      uStack_31c = 0x7f7fffff;
      uStack_30c = 0x7f7fffff;
      uStack_2fc = 0x7f7fffff;
      local_328 = local_8d8;
      fStack_324 = fStack_8d4;
      fStack_320 = fStack_8d0;
      local_318 = local_8c8;
      fStack_314 = fStack_8c4;
      fStack_310 = fStack_8c0;
      local_308 = local_958;
      fStack_304 = fStack_954;
      fStack_300 = fStack_950;
      local_2f8 = local_848;
      fStack_2f4 = fStack_844;
      fStack_2f0 = fStack_840;
      local_2b8 = fVar42;
      fStack_2b4 = fVar5;
      fStack_2b0 = fVar43;
      uStack_2ac = uVar25;
      puVar19 = (undefined4 *)
                FUN_180617a40(&local_328,local_268,
                              *(undefined4 *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0));
      local_2a8 = *puVar19;
      uStack_2a4 = puVar19[1];
      uStack_2a0 = puVar19[2];
      uStack_29c = puVar19[3];
      local_298 = puVar19[4];
      uStack_294 = puVar19[5];
      uStack_290 = puVar19[6];
      uStack_28c = puVar19[7];
      local_288 = puVar19[8];
      uStack_284 = puVar19[9];
      uStack_280 = puVar19[10];
      uStack_27c = puVar19[0xb];
      local_278 = local_848;
      fStack_274 = fStack_844;
      fStack_270 = fStack_840;
      uStack_26c = uStack_83c;
      *(undefined4 *)(param_1 + 0x98) = local_2a8;
      *(undefined4 *)(param_1 + 0x9c) = uStack_2a4;
      *(undefined4 *)(param_1 + 0xa0) = uStack_2a0;
      *(undefined4 *)(param_1 + 0xa4) = uStack_29c;
      *(undefined4 *)(param_1 + 0xa8) = local_298;
      *(undefined4 *)(param_1 + 0xac) = uStack_294;
      *(undefined4 *)(param_1 + 0xb0) = uStack_290;
      *(undefined4 *)(param_1 + 0xb4) = uStack_28c;
      *(undefined4 *)(param_1 + 0xb8) = local_288;
      *(undefined4 *)(param_1 + 0xbc) = uStack_284;
      *(undefined4 *)(param_1 + 0xc0) = uStack_280;
      *(undefined4 *)(param_1 + 0xc4) = uStack_27c;
      *(float *)(param_1 + 200) = local_848;
      *(float *)(param_1 + 0xcc) = fStack_844;
      *(float *)(param_1 + 0xd0) = fStack_840;
      *(undefined4 *)(param_1 + 0xd4) = uStack_83c;
      *(undefined1 *)(param_1 + 0xf8) = uVar34;
      cVar14 = FUN_180688e30(param_1,iVar16,uVar36);
      if (cVar14 == '\x03') {
        *param_3 = 2;
      }
    }
  }
  iVar16 = *(int *)(param_1 + 0x2a0);
  if (iVar16 != -1) {
    iVar17 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470);
    if (iVar17 != -1) {
      iVar3 = *(int *)((longlong)iVar17 * 0x68 + 0x58 + DAT_180da4e50);
      if (iVar3 == 0x1d) {
        if (iVar17 != iVar16) {
          local_870 = 0;
          local_868 = 0;
          local_850 = 0x1000000;
          local_864 = _DAT_180b289d0;
          uStack_860 = _UNK_180b289d4;
          uStack_85c = _UNK_180b289d8;
          uStack_858 = _UNK_180b289dc;
          local_854 = 0x3ecccccd;
          local_84c = 0;
          local_878 = 0;
          local_874 = iVar16;
          FUN_1805ff4f0(*(longlong *)(param_1 + 0x128),&local_878);
        }
      }
      else if (iVar3 == 0x1c) goto LAB_18067e9b9;
    }
    *(undefined4 *)(param_1 + 0x2a0) = 0xffffffff;
  }
LAB_18067e9b9:
  lVar21 = *(longlong *)(param_1 + 0x128);
  uVar25 = *(uint *)(lVar21 + 0x564) & 0x4000;
  if (uVar25 != 0) {
    uVar37 = *(ulonglong *)(*(longlong *)(lVar21 + 0xad8) + 0xee8);
  }
  if ((uVar37 != 0) &&
     ((*(byte *)((longlong)*(int *)(uVar37 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(uVar37 + 0xd0)) & 1
      ) == 0)) goto LAB_180680056;
  if (*(int *)(param_1 + 0x2ac) != 2) {
    if (uVar25 == 0) {
      if ((*(int *)(param_1 + 500) != 2) && (*(int *)(param_1 + 500) != 5)) goto LAB_18067eddc;
      lVar21 = FUN_1806686a0(*(longlong *)(lVar21 + 0x588),
                             *(undefined4 *)(*(longlong *)(lVar21 + 0x588) + 0x24b8));
      if ((lVar21 == 0) || (cVar14 = *(char *)(lVar21 + 100), cVar14 < '\0')) {
        plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
        lVar31 = (**(code **)(*plVar4 + 0x148))(plVar4,1);
        pcVar23 = "Please set hit_bone_index for %s";
        if (lVar21 == 0) {
          pcVar23 = "Please set combat parameter_180880e10 with hit_bone_index for %s";
        }
        puVar28 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar31 + 0x18) != (undefined1 *)0x0) {
          puVar28 = *(undefined1 **)(lVar31 + 0x18);
        }
        FUN_180722320(pcVar23,puVar28);
        lVar21 = *(longlong *)(param_1 + 0x128);
        cVar14 = *(char *)(*(longlong *)
                            (*(longlong *)
                              (*(longlong *)(*(longlong *)(lVar21 + 0x880) + 0x8b8) + 0x298) + 0x250
                            ) + 0xf6);
      }
      else {
        lVar21 = *(longlong *)(param_1 + 0x128);
      }
      lVar21 = *(longlong *)(*(longlong *)(lVar21 + 0xad8) + 0xee8);
      if ((lVar21 != 0) &&
         (plVar4 = *(longlong **)(lVar21 + 0xf8), *(char *)((longlong)plVar4 + 0x51) != '\0')) {
        lVar21 = *(longlong *)(**(longlong **)(*plVar4 + 0x1d8) + 0x298);
        puVar20 = (undefined8 *)
                  (*(longlong *)(*(longlong *)(lVar21 + 0x250) + 0x68) + -0x10 +
                  (longlong)*(char *)(*(longlong *)(lVar21 + 0x248) + 0x148) * 0x10);
        uVar22 = *puVar20;
        uVar8 = puVar20[1];
        *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xf0);
        *(undefined8 *)(param_1 + 0xe8) = uVar22;
        *(undefined8 *)(param_1 + 0xf0) = uVar8;
      }
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x98);
      *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xa0);
      *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xa8);
      *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb0);
      *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xbc);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 200);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xcc);
      *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xd0);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xd4);
      lVar21 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8b8);
      lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x810);
      if ((*(byte *)(lVar31 + 0xa8) & 1) == 0) {
        FUN_180359d70(lVar31,*(longlong *)(lVar31 + 0x10) + 0x70,DAT_180b27698);
      }
      puVar27 = (uint *)((longlong)cVar14 * 0x100 + *(longlong *)(lVar31 + 0x18));
      do {
        LOCK();
        uVar25 = *puVar27;
        *puVar27 = *puVar27 | 1;
        UNLOCK();
      } while ((uVar25 & 1) != 0);
      local_3f8 = puVar27[1];
      uStack_3f4 = puVar27[2];
      uStack_3f0 = puVar27[3];
      uStack_3ec = puVar27[4];
      fVar42 = (float)puVar27[5];
      fVar5 = (float)puVar27[6];
      fVar40 = (float)puVar27[7];
      uStack_3dc = puVar27[8];
      *puVar27 = 0;
      local_3e8 = fVar42;
      fStack_3e4 = fVar5;
      fStack_3e0 = fVar40;
      local_128 = local_3f8;
      uStack_124 = uStack_3f4;
      uStack_120 = uStack_3f0;
      uStack_11c = uStack_3ec;
      local_118 = fVar42;
      fStack_114 = fVar5;
      fStack_110 = fVar40;
      uStack_10c = uStack_3dc;
      FUN_180737930(&local_808,&local_3f8);
      fStack_360 = *(float *)(lVar21 + 0x98);
      fVar44 = fStack_360 * fVar40 + *(float *)(lVar21 + 0xa8);
      fVar40 = *(float *)(lVar21 + 0x84);
      fVar41 = *(float *)(lVar21 + 0x74);
      fVar43 = fVar41 * fVar42 + fVar40 * fVar5 + *(float *)(lVar21 + 0xa4);
      fVar39 = *(float *)(lVar21 + 0x80);
      fVar1 = *(float *)(lVar21 + 0x70);
      fVar42 = fVar1 * fVar42 + fVar39 * fVar5 + *(float *)(lVar21 + 0xa0);
      uStack_93c = 0x7f7fffff;
      uStack_32c = 0x7f7fffff;
      fStack_340 = local_7e0 * fStack_360;
      fStack_344 = local_7e4 * fVar40 + fVar41 * local_7e8;
      local_348 = local_7e4 * fVar39 + fVar1 * local_7e8;
      uStack_8ac = 0x7f7fffff;
      fStack_350 = fStack_360 * local_7f0;
      fStack_354 = fVar41 * local_7f8 + fVar40 * local_7f4;
      local_358 = fVar1 * local_7f8 + fVar39 * local_7f4;
      uStack_87c = 0x7f7fffff;
      fStack_360 = fStack_360 * local_800;
      fStack_364 = fVar41 * local_808 + fVar40 * local_804;
      local_368 = fVar1 * local_808 + fVar39 * local_804;
      uStack_88c = 0x7f7fffff;
      uStack_35c = 0x7f7fffff;
      uStack_34c = 0x7f7fffff;
      uStack_33c = 0x7f7fffff;
      local_338 = fVar42;
      fStack_334 = fVar43;
      fStack_330 = fVar44;
      puVar19 = (undefined4 *)
                FUN_180617a40(&local_368,local_208,
                              *(undefined4 *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0));
      uVar18 = puVar19[1];
      uVar6 = puVar19[2];
      uVar7 = puVar19[3];
      uVar22 = *(undefined8 *)(puVar19 + 4);
      uVar8 = *(undefined8 *)(puVar19 + 6);
      uVar9 = *(undefined8 *)(puVar19 + 8);
      uVar10 = *(undefined8 *)(puVar19 + 10);
      *(undefined4 *)(param_1 + 0x98) = *puVar19;
      *(undefined4 *)(param_1 + 0x9c) = uVar18;
      *(undefined4 *)(param_1 + 0xa0) = uVar6;
      *(undefined4 *)(param_1 + 0xa4) = uVar7;
      *(undefined8 *)(param_1 + 0xa8) = uVar22;
      *(undefined8 *)(param_1 + 0xb0) = uVar8;
      *(undefined8 *)(param_1 + 0xb8) = uVar9;
      *(undefined8 *)(param_1 + 0xc0) = uVar10;
      *(float *)(param_1 + 200) = fVar42;
      *(float *)(param_1 + 0xcc) = fVar43;
      *(float *)(param_1 + 0xd0) = fVar44;
      *(undefined4 *)(param_1 + 0xd4) = 0x7f7fffff;
      *(char *)(param_1 + 0xf8) = cVar14;
    }
    else {
      cVar14 = FUN_180688e30(param_1,1,uVar36);
      if ((cVar14 == '\0') ||
         (((bVar13 == 0 && (*(int *)(param_1 + 500) != 2)) && (*(int *)(param_1 + 500) != 5)))) {
LAB_18067eddc:
        *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
        *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
        uVar12 = _UNK_180b28b0c;
        uVar7 = _UNK_180b28b08;
        uVar6 = _UNK_180b28b04;
        uVar18 = _DAT_180b28b00;
        *(undefined4 *)(param_1 + 0xd8) = _DAT_180b28b00;
        *(undefined4 *)(param_1 + 0xdc) = uVar6;
        *(undefined4 *)(param_1 + 0xe0) = uVar7;
        *(undefined4 *)(param_1 + 0xe4) = uVar12;
        *(undefined4 *)(param_1 + 0xe8) = uVar18;
        *(undefined4 *)(param_1 + 0xec) = uVar6;
        *(undefined4 *)(param_1 + 0xf0) = uVar7;
        *(undefined4 *)(param_1 + 0xf4) = uVar12;
        *(undefined1 *)(param_1 + 0xf8) = 0xff;
      }
      else {
        FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x98);
        *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0xa0);
        *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0xa8);
        *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xb8);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xbc);
        *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xc0);
        *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xc4);
        *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 200);
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0xcc);
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0xd0);
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xd4);
        cVar14 = FUN_180609410(*(undefined8 *)(param_1 + 0x128),1);
        lVar21 = *(longlong *)(param_1 + 0x128);
        lVar31 = *(longlong *)(*(longlong *)(lVar21 + 0xad8) + 0xee8);
        if ((lVar31 != 0) &&
           (plVar4 = *(longlong **)(lVar31 + 0xf8), *(char *)((longlong)plVar4 + 0x51) != '\0')) {
          lVar21 = *(longlong *)(**(longlong **)(*plVar4 + 0x1d8) + 0x298);
          puVar20 = (undefined8 *)
                    (*(longlong *)(*(longlong *)(lVar21 + 0x250) + 0x68) + -0x10 +
                    (longlong)*(char *)(*(longlong *)(lVar21 + 0x248) + 0x148) * 0x10);
          uVar22 = *puVar20;
          uVar8 = puVar20[1];
          *(undefined8 *)(param_1 + 0xd8) = *(undefined8 *)(param_1 + 0xe8);
          *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xf0);
          *(undefined8 *)(param_1 + 0xe8) = uVar22;
          *(undefined8 *)(param_1 + 0xf0) = uVar8;
          lVar21 = *(longlong *)(param_1 + 0x128);
        }
        lVar31 = *(longlong *)(*(longlong *)(lVar21 + 0x880) + 0x8b8);
        puVar27 = (uint *)((longlong)cVar14 * 0x100 +
                          *(longlong *)(*(longlong *)(lVar21 + 0x810) + 0x18));
        do {
          LOCK();
          uVar25 = *puVar27;
          *puVar27 = *puVar27 | 1;
          UNLOCK();
        } while ((uVar25 & 1) != 0);
        local_418 = puVar27[1];
        uStack_414 = puVar27[2];
        uStack_410 = puVar27[3];
        uStack_40c = puVar27[4];
        fVar42 = (float)puVar27[5];
        fVar5 = (float)puVar27[6];
        fVar40 = (float)puVar27[7];
        uStack_3fc = puVar27[8];
        *puVar27 = 0;
        local_408 = fVar42;
        fStack_404 = fVar5;
        fStack_400 = fVar40;
        local_108 = local_418;
        uStack_104 = uStack_414;
        uStack_100 = uStack_410;
        uStack_fc = uStack_40c;
        local_f8 = fVar42;
        fStack_f4 = fVar5;
        fStack_f0 = fVar40;
        uStack_ec = uStack_3fc;
        FUN_180737930(&local_7d8,&local_418);
        fStack_3a0 = *(float *)(lVar31 + 0x98);
        fStack_840 = fVar40 * fStack_3a0 + *(float *)(lVar31 + 0xa8);
        fVar40 = *(float *)(lVar31 + 0x84);
        fVar41 = *(float *)(lVar31 + 0x74);
        fStack_844 = fVar42 * fVar41 + fVar5 * fVar40 + *(float *)(lVar31 + 0xa4);
        fVar39 = *(float *)(lVar31 + 0x80);
        fVar1 = *(float *)(lVar31 + 0x70);
        local_848 = fVar42 * fVar1 + fVar5 * fVar39 + *(float *)(lVar31 + 0xa0);
        uStack_94c = 0x7f7fffff;
        uStack_83c = 0x7f7fffff;
        uStack_36c = 0x7f7fffff;
        fStack_380 = local_7b0 * fStack_3a0;
        fStack_384 = local_7b8 * fVar41 + local_7b4 * fVar40;
        local_388 = local_7b8 * fVar1 + local_7b4 * fVar39;
        uStack_93c = 0x7f7fffff;
        fStack_390 = local_7c0 * fStack_3a0;
        fStack_394 = local_7c8 * fVar41 + local_7c4 * fVar40;
        local_398 = local_7c8 * fVar1 + local_7c4 * fVar39;
        uStack_89c = 0x7f7fffff;
        fStack_3a0 = local_7d0 * fStack_3a0;
        fStack_3a4 = local_7d8 * fVar41 + local_7d4 * fVar40;
        local_3a8 = local_7d8 * fVar1 + local_7d4 * fVar39;
        uStack_8ec = 0x7f7fffff;
        uStack_39c = 0x7f7fffff;
        uStack_38c = 0x7f7fffff;
        uStack_37c = 0x7f7fffff;
        local_378 = local_848;
        fStack_374 = fStack_844;
        fStack_370 = fStack_840;
        puVar20 = (undefined8 *)
                  FUN_180617a40(&local_3a8,local_238,
                                *(undefined4 *)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x880) + 0x8d0));
        uVar22 = puVar20[1];
        uVar8 = puVar20[2];
        uVar9 = puVar20[3];
        uVar10 = puVar20[4];
        uVar11 = puVar20[5];
        *(undefined8 *)(param_1 + 0x98) = *puVar20;
        *(undefined8 *)(param_1 + 0xa0) = uVar22;
        *(undefined8 *)(param_1 + 0xa8) = uVar8;
        *(undefined8 *)(param_1 + 0xb0) = uVar9;
        *(undefined8 *)(param_1 + 0xb8) = uVar10;
        *(undefined8 *)(param_1 + 0xc0) = uVar11;
        *(float *)(param_1 + 200) = local_848;
        *(float *)(param_1 + 0xcc) = fStack_844;
        *(float *)(param_1 + 0xd0) = fStack_840;
        *(undefined4 *)(param_1 + 0xd4) = uStack_83c;
        *(char *)(param_1 + 0xf8) = cVar14;
      }
    }
  }
  uVar35 = 0;
  uVar32 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x564) >> 0xe & 1;
  uVar33 = (ulonglong)uVar32;
  plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x128) + 0x588);
  fVar39 = (float)(**(code **)(*plVar4 + 0x98))(plVar4,uVar33);
  fVar41 = DAT_180b26ad8;
  fVar40 = DAT_180b26804;
  uVar25 = *(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0);
  if ((uVar25 & 0x3c0) == 0) {
LAB_18067f2d0:
    uVar15 = *(uint *)(param_1 + 500);
    if (((uVar15 == 2) && (*(int *)(param_1 + 0x29c) != -1)) && ((uVar25 & 0x3c0) == 0)) {
      local_7a8 = 0;
      local_7a4 = 0xffffffff;
      local_7a0 = DAT_180ae2660;
      uStack_79c = DAT_180ae2664;
      uStack_798 = DAT_180ae2668;
      uStack_794 = _UNK_180ae266c;
      local_790 = DAT_180ae2660;
      uStack_78c = DAT_180ae2664;
      uStack_788 = DAT_180ae2668;
      uStack_784 = _UNK_180ae266c;
      local_780 = 0xff;
      local_77c = 0;
      FUN_180686590(param_1,&local_7a8);
      *(undefined8 *)(param_1 + 0x1f8) = 0xffffffffffffffff;
      uVar15 = *(uint *)(param_1 + 500);
    }
    else if (((*(uint *)(param_1 + 0x29c) < 4) &&
             (((uVar15 - 1 & 0xfffffffa) != 0 || (uVar15 == 6)))) ||
            ((*(uint *)(param_1 + 0x29c) - 4 < 5 && ((uVar15 == 3 || (uVar15 == 7)))))) {
      local_778 = 0;
      local_774 = 0xffffffff;
      local_770 = DAT_180ae2660;
      uStack_76c = DAT_180ae2664;
      uStack_768 = DAT_180ae2668;
      uStack_764 = _UNK_180ae266c;
      local_760 = DAT_180ae2660;
      uStack_75c = DAT_180ae2664;
      uStack_758 = DAT_180ae2668;
      uStack_754 = _UNK_180ae266c;
      local_750 = 0xff;
      local_74c = 0;
      FUN_180686590(param_1,&local_778);
      uVar15 = *(uint *)(param_1 + 500);
    }
  }
  else {
    iVar16 = *(int *)(param_1 + 500);
    if ((iVar16 - 3U & 0xfffffffd) != 0) {
      if (iVar16 == 0) {
        if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218)) *
            DAT_180b26804 < 0.0) goto LAB_18067f394;
      }
      else if (iVar16 == 2) {
        lVar21 = 0xc0;
        if (*(int *)(*(longlong *)(param_1 + 0x278) + 0x108) == 1) {
          lVar21 = 0xc4;
        }
        if (*(float *)((longlong)&DAT_180da5090 + lVar21) <= fVar39 + DAT_180b26ad8 &&
            fVar39 + DAT_180b26ad8 != *(float *)((longlong)&DAT_180da5090 + lVar21))
        goto LAB_18067f394;
      }
      goto LAB_18067f2d0;
    }
LAB_18067f394:
    if ((uVar25 >> 9 & 1) == 0) {
      uVar29 = uVar35;
      if ((uVar25 >> 8 & 1) == 0) {
        if ((uVar25 & 0x40) == 0) {
          uVar29 = (ulonglong)((uVar25 & 0xff | 0x40) >> 6);
        }
        else {
          uVar29 = 2;
        }
      }
    }
    else {
      uVar29 = 1;
    }
    uVar25 = (uint)uVar29;
    lVar21 = FUN_180682430(param_1,uVar29);
    if (lVar21 != 0) {
      uVar15 = *(uint *)(param_1 + 0x29c) - 4;
      if (4 < uVar15) {
        uVar15 = *(uint *)(param_1 + 0x29c);
      }
      if (uVar25 != uVar15) {
        if (((((*(longlong *)(param_1 + 0x278) == 0) || (uVar37 == 0)) ||
             (*(int *)(param_1 + 500) != 2)) ||
            ((*(int *)(param_1 + 0x1fc) == 1 || (*(int *)(lVar21 + 0x108) == 1)))) ||
           (iVar16 = *(int *)(param_1 + 0x1f8), iVar16 == -1)) {
LAB_18067f452:
          bVar38 = false;
        }
        else {
          if (uVar25 == 0) {
            if (iVar16 != 1) goto LAB_18067f531;
            goto LAB_18067f452;
          }
          if (uVar25 == 1) {
            bVar38 = iVar16 == 0;
          }
          else if (uVar25 == 2) {
            bVar38 = iVar16 == 3;
          }
          else {
            if (uVar25 != 3) goto LAB_18067f531;
            bVar38 = iVar16 == 2;
          }
          if (bVar38) goto LAB_18067f452;
LAB_18067f531:
          if (*(int *)(*(longlong *)(param_1 + 0x278) + 0x34) ==
              *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x24b8))
          goto LAB_18067f452;
          bVar38 = true;
        }
        local_748 = 0;
        local_744 = uVar25;
        if (!bVar38) {
          local_744 = uVar25 + 4;
        }
        local_740 = DAT_180ae2660;
        uStack_73c = DAT_180ae2664;
        uStack_738 = DAT_180ae2668;
        uStack_734 = _UNK_180ae266c;
        local_730 = DAT_180ae2660;
        uStack_72c = DAT_180ae2664;
        uStack_728 = DAT_180ae2668;
        uStack_724 = _UNK_180ae266c;
        local_720 = 0xff;
        local_71c = 0;
        FUN_180686590(param_1,&local_748);
      }
    }
    uVar15 = *(uint *)(param_1 + 500);
  }
  fVar42 = DAT_180da50f8;
  fVar1 = DAT_180b26e1c;
  if (uVar15 == 2) {
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588);
    if (*(int *)(lVar21 + 0x24b8) == -1) {
LAB_18067f5fb:
      fVar40 = DAT_180da5150;
      if ((*(longlong *)(param_1 + 0x278) != 0) &&
         (*(int *)(*(longlong *)(param_1 + 0x278) + 0x108) == 1)) {
        fVar40 = DAT_180da5154;
      }
    }
    else {
      iVar16 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar21 + 0xc0));
      iVar16 = *(int *)(DAT_180da4c58 + (longlong)iVar16 * 4);
      if (iVar16 != -1) {
        uVar35 = *(ulonglong *)(DAT_180da4c78 + (longlong)iVar16 * 8);
      }
      fVar40 = DAT_180da5158;
      if (*(int *)(uVar35 + 0x1f0) == -1) goto LAB_18067f5fb;
    }
    if (fVar40 < fVar39) {
      *(undefined4 *)(param_1 + 500) = 5;
    }
    lVar21 = *(longlong *)(param_1 + 0x128);
    if ((((*(uint *)(lVar21 + 0x564) & 0x800) != 0) && (DAT_180da50e4 <= fVar39)) &&
       (*(float *)(*(longlong *)((ulonglong)uVar32 * 0x11b0 + 0x118 + *(longlong *)(lVar21 + 0x588))
                  + 0x2c) < DAT_180da50e4)) {
      fVar40 = DAT_180b26a90;
      if (fVar1 < *(float *)(param_1 + 0x44)) {
        fVar40 = DAT_180b26cc8;
      }
      uVar25 = *(uint *)(lVar21 + 0x918) << 0xd ^ *(uint *)(lVar21 + 0x918);
      uVar25 = uVar25 ^ uVar25 >> 0x11;
      uVar25 = uVar25 ^ uVar25 << 5;
      *(uint *)(lVar21 + 0x918) = uVar25;
      fVar39 = DAT_180b2679c;
      if ((float)(uVar25 - 1) * DAT_180b2679c < fVar40) {
        lVar21 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
        if ((*(int *)(lVar21 + 0x48) < DAT_180e58f88) &&
           (_Init_thread_header(&DAT_180e58f88), DAT_180e58f88 == -1)) {
          local_938 = rglVarString::vftable;
          local_920 = 0;
          local_930 = (undefined4 *)0x0;
          local_928 = 0;
          puVar19 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *(undefined1 *)puVar19 = 0;
          local_930 = puVar19;
          uVar18 = FUN_18074b310(puVar19);
          *puVar19 = DAT_180b19070;
          *(undefined1 *)(puVar19 + 1) = DAT_180b19074;
          local_928 = 4;
          local_920._0_4_ = uVar18;
          DAT_180e58f8c = FUN_180649120(&DAT_180da4db0,&local_938);
          local_938 = rglVarString::vftable;
          FUN_18074b280(puVar19);
          local_930 = (undefined4 *)0x0;
          local_920 = (ulonglong)local_920._4_4_ << 0x20;
          local_938 = rglString_base::vftable;
          _Init_thread_footer(&DAT_180e58f88);
        }
        if ((*(int *)(lVar21 + 0x48) < DAT_180e58f90) &&
           (_Init_thread_header(&DAT_180e58f90), DAT_180e58f90 == -1)) {
          local_918 = rglVarString::vftable;
          local_900 = 0;
          local_910 = (char *)0x0;
          local_908 = 0;
          pcVar23 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *pcVar23 = '\0';
          local_910 = pcVar23;
          uVar18 = FUN_18074b310(pcVar23);
          *(undefined4 *)pcVar23 = s_Grunt_180b1eab8._0_4_;
          *(undefined2 *)(pcVar23 + 4) = s_Grunt_180b1eab8._4_2_;
          local_908 = 5;
          local_900._0_4_ = uVar18;
          DAT_180e58f94 = FUN_180649120(&DAT_180da4db0,&local_918);
          local_918 = rglVarString::vftable;
          FUN_18074b280(pcVar23);
          local_910 = (char *)0x0;
          local_900 = (ulonglong)local_900._4_4_ << 0x20;
          local_918 = rglString_base::vftable;
          _Init_thread_footer(&DAT_180e58f90);
        }
        lVar21 = *(longlong *)(param_1 + 0x128);
        uVar25 = *(int *)(lVar21 + 0x918) << 0xd ^ *(uint *)(lVar21 + 0x918);
        uVar25 = uVar25 ^ uVar25 >> 0x11;
        uVar25 = uVar25 ^ uVar25 << 5;
        *(uint *)(lVar21 + 0x918) = uVar25;
        uVar24 = DAT_180e58f94;
        if ((float)(uVar25 - 1) * fVar39 < fVar41) {
          uVar24 = DAT_180e58f8c;
        }
        FUN_1805e6d70(*(undefined8 *)(param_1 + 0x128),uVar24,2);
      }
    }
  }
  else if ((uVar15 < 8) && ((0xa1U >> (uVar15 & 0x1f) & 1) != 0)) {
    if (0.0 <= (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x220)] - *(longlong *)(param_1 + 0x218))
               * fVar40) {
      lVar21 = *(longlong *)(param_1 + 0x128);
      if ((((((*(uint *)(lVar21 + 0x4a0) & 0x3c0) != 0) || (*(int *)(param_1 + 0x29c) - 4U < 5)) &&
           ((*(uint *)(lVar21 + 0x4a0) & 0x7c00) == 0)) && ((uVar15 == 0 || (uVar15 == 7)))) ||
         (*(uint *)(param_1 + 0x29c) < 4)) {
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
        if (*(int *)(lVar21 + 0x568) == 1) {
          uVar25 = *(uint *)(param_1 + 0x29c);
          if (uVar25 == 0xffffffff) {
            uVar25 = *(uint *)(lVar21 + 0x4a0);
            if ((uVar25 >> 9 & 1) == 0) {
              uVar29 = uVar35;
              if ((uVar25 >> 8 & 1) == 0) {
                if ((uVar25 & 0x40) == 0) {
                  uVar29 = (ulonglong)((uVar25 & 0xff | 0x40) >> 6);
                }
                else {
                  uVar29 = 2;
                }
              }
            }
            else {
              uVar29 = 1;
            }
          }
          else {
            uVar29 = (ulonglong)uVar25;
            if (uVar25 - 4 < 5) {
              uVar29 = (ulonglong)(uVar25 - 4);
            }
          }
          uVar22 = FUN_180682430(param_1,uVar29);
          *(undefined8 *)(param_1 + 0x288) = uVar22;
        }
        puVar19 = *(undefined4 **)(param_1 + 0x288);
        if ((puVar19 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x2ac) == 0)) {
          if (*(int *)(param_1 + 500) == 7) {
            local_6d0 = 0;
            local_718 = 0xffffffffffffffff;
            local_710 = 0;
            local_708 = 0;
            uStack_700 = 0;
            local_6f8 = 0;
            local_6f0 = _DAT_180b289d0;
            uStack_6ec = _UNK_180b289d4;
            uStack_6e8 = _UNK_180b289d8;
            uStack_6e4 = _UNK_180b289dc;
            local_6e0 = 0x3ecccccd;
            local_6d8 = 0x100;
            local_6cc = 7;
            local_6c8 = 0xffffffff;
            local_6c4 = DAT_180ae2660;
            uStack_6c0 = DAT_180ae2664;
            uStack_6bc = DAT_180ae2668;
            uStack_6b8 = _UNK_180ae266c;
            local_6b4 = DAT_180ae2660;
            uStack_6b0 = DAT_180ae2664;
            uStack_6ac = DAT_180ae2668;
            uStack_6a8 = _UNK_180ae266c;
            local_6a0 = 0xffffffffffffffff;
            local_698 = 0xff;
            local_694 = 0;
            local_6a4 = 0xffffffff;
            local_68c = 0x3f800000;
            FUN_180686a20(param_1,uVar32,&local_718,1);
            puVar19 = *(undefined4 **)(param_1 + 0x288);
          }
          local_640 = 0;
          local_688 = 0xffffffffffffffff;
          local_680 = 0;
          local_678 = 0;
          uStack_670 = 0;
          local_668 = 0;
          local_660 = _DAT_180b289d0;
          uStack_65c = _UNK_180b289d4;
          uStack_658 = _UNK_180b289d8;
          uStack_654 = _UNK_180b289dc;
          local_650 = 0x3ecccccd;
          local_648 = 0x100;
          local_63c = (uint)(*(uint *)(param_1 + 0x29c) < 4);
          local_638 = *puVar19;
          local_634 = DAT_180ae2660;
          uStack_630 = DAT_180ae2664;
          uStack_62c = DAT_180ae2668;
          uStack_628 = _UNK_180ae266c;
          local_624 = DAT_180ae2660;
          uStack_620 = DAT_180ae2664;
          uStack_61c = DAT_180ae2668;
          uStack_618 = _UNK_180ae266c;
          local_610 = 0xffffffffffffffff;
          local_608 = 0xff;
          local_604 = 0;
          local_614 = 0xffffffff;
          local_5fc = 0x3f800000;
          cVar14 = FUN_180686a20(param_1,uVar32,&local_688,1);
          if (cVar14 != '\0') {
            uVar36 = uVar35;
          }
          bVar13 = (byte)uVar36;
        }
      }
    }
  }
  else if (uVar15 == 1) {
    lVar21 = *(longlong *)(param_1 + 0x128);
    plVar4 = *(longlong **)(lVar21 + 0x588);
    if (((int)plVar4[uVar33 * 9 + 0x48e] == -1) ||
       (bVar2 = *(byte *)((longlong)(int)plVar4[uVar33 * 9 + 0x48e] * 0x68 + 0x60 + DAT_180da4e50),
       1 < bVar2)) {
      uVar22 = FUN_1805f6a10(lVar21,uVar37);
      FUN_180689cc0(param_1,uVar22);
    }
    else {
      if (*(int *)(param_1 + 0x2a4) == 0) {
        if ((*(uint *)(lVar21 + 0x4a0) & 0x3c0) == 0) {
          *(undefined4 *)(param_1 + 0x2a4) = 0xffffffff;
        }
        else {
          fVar40 = (float)(**(code **)(*plVar4 + 0xb8))(plVar4,uVar32);
          if (fVar42 < fVar40) {
            *(undefined4 *)(param_1 + 0x2a4) = 1;
          }
          lVar21 = *(longlong *)(param_1 + 0x128);
        }
      }
      *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
      if ((((*(int *)(lVar21 + 0x568) == 1) || (bVar2 != 0)) || (*(char *)(param_1 + 0x204) != '\0')
          ) || (((puVar19 = *(undefined4 **)(param_1 + 0x288),
                 puVar19 == *(undefined4 **)(param_1 + 0x278) ||
                 ((*(uint *)(lVar21 + 0x4a0) & 0x3c0) == 0)) || (puVar19 == (undefined4 *)0x0)))) {
        puVar19 = *(undefined4 **)(param_1 + 0x278);
        cVar14 = FUN_1806062f0(lVar21);
        if (cVar14 == *(char *)((longlong)puVar19 + 5)) {
          if (((*(uint *)(lVar21 + 0x4a0) & 0x3c0) == 0) && (bVar2 == 0)) {
            fVar40 = DAT_180da50f4;
            if (*(int *)(param_1 + 0x2a4) == 1) {
              fVar40 = DAT_180b26db4;
            }
            fVar41 = (float)(**(code **)(**(longlong **)(lVar21 + 0x588) + 0xb8))
                                      (*(longlong **)(lVar21 + 0x588),uVar32);
            if ((fVar40 < fVar41) || (*(char *)(param_1 + 0x204) != '\0')) {
              iVar16 = *(int *)(param_1 + 0x2a4);
              if (iVar16 == 1) {
                lVar21 = *(longlong *)(param_1 + 0x128);
                cVar14 = FUN_1806062f0();
                if (((((cVar14 == '\0') ||
                      (((((uVar25 = *(uint *)(lVar21 + 0x4a0), (uVar25 & 4) == 0 &&
                          (*(float *)(lVar21 + 0x4a4) <= 0.0)) && ((uVar25 & 2) == 0)) &&
                        (0.0 < *(float *)(lVar21 + 0x4a8) || *(float *)(lVar21 + 0x4a8) == 0.0)) ||
                       (((uVar25 & 8) != 0 ||
                        (*(float *)(lVar21 + 0x4a4) <= 0.0 && *(float *)(lVar21 + 0x4a4) != 0.0)))))
                      ) || ((uVar25 & 1) != 0)) ||
                    ((0.0 < *(float *)(lVar21 + 0x4a8) || (**(int **)(param_1 + 0x278) == 3)))) &&
                   ((cVar14 = FUN_1806062f0(), cVar14 != '\0' ||
                    (((((uVar25 = *(uint *)(lVar21 + 0x4a0), (uVar25 & 8) == 0 &&
                        (0.0 < *(float *)(lVar21 + 0x4a4) || *(float *)(lVar21 + 0x4a4) == 0.0)) &&
                       ((uVar25 & 1) == 0)) && (*(float *)(lVar21 + 0x4a8) <= 0.0)) ||
                     ((((uVar25 & 4) != 0 || (0.0 < *(float *)(lVar21 + 0x4a4))) ||
                      (((uVar25 & 2) != 0 ||
                       ((*(float *)(lVar21 + 0x4a8) <= 0.0 && *(float *)(lVar21 + 0x4a8) != 0.0 ||
                        (**(int **)(param_1 + 0x278) == 2)))))))))))) goto LAB_18067fde0;
                uVar22 = 3;
              }
              else {
LAB_18067fde0:
                uVar22 = 2;
                if (iVar16 != 1) {
                  uVar22 = 4;
                }
              }
              local_968 = fVar1;
              local_970 = 0xffffffff;
              local_978 = 0xffffffff;
              local_980 = 0;
              local_988 = 0xff;
              local_990 = 0xffffffff;
              local_998 = &DAT_180ae2660;
              uVar22 = FUN_180695540(local_1d8,uVar22,**(undefined4 **)(param_1 + 0x278));
              FUN_180686a20(param_1,uVar32,uVar22,0);
            }
          }
        }
        else {
          local_520 = 0;
          local_568 = 0xffffffffffffffff;
          local_560 = 0;
          local_558 = 0;
          uStack_550 = 0;
          local_548 = 0;
          local_540 = _DAT_180b289d0;
          uStack_53c = _UNK_180b289d4;
          uStack_538 = _UNK_180b289d8;
          uStack_534 = _UNK_180b289dc;
          local_530 = 0x3ecccccd;
          local_528 = 0x100;
          local_51c = 0;
          local_518 = *puVar19;
          local_514 = DAT_180ae2660;
          uStack_510 = DAT_180ae2664;
          uStack_50c = DAT_180ae2668;
          uStack_508 = _UNK_180ae266c;
          local_504 = DAT_180ae2660;
          uStack_500 = DAT_180ae2664;
          uStack_4fc = DAT_180ae2668;
          uStack_4f8 = _UNK_180ae266c;
          local_4f0 = 0xffffffffffffffff;
          local_4e8 = 0xff;
          local_4e4 = 0;
          local_4f4 = 0xffffffff;
          local_4dc = 0x3f800000;
          cVar14 = FUN_180686a20(param_1,uVar32,&local_568,1);
          if (cVar14 != '\0') {
            uVar22 = FUN_180682430(param_1,**(undefined4 **)(param_1 + 0x278));
            *(undefined8 *)(param_1 + 0x288) = uVar22;
            *(undefined8 *)(param_1 + 0x278) = uVar22;
          }
        }
      }
      else {
        local_5f8 = 0xffffffffffffffff;
        local_5f0 = 0;
        local_5e8 = 0;
        uStack_5e0 = 0;
        local_5d8 = 0;
        local_5d0 = _DAT_180b289d0;
        uStack_5cc = _UNK_180b289d4;
        uStack_5c8 = _UNK_180b289d8;
        uStack_5c4 = _UNK_180b289dc;
        local_5c0 = 0x3ecccccd;
        local_5b8 = 0x100;
        local_5ac = 0;
        local_5a8 = *puVar19;
        local_5a4 = DAT_180ae2660;
        uStack_5a0 = DAT_180ae2664;
        uStack_59c = DAT_180ae2668;
        uStack_598 = _UNK_180ae266c;
        local_594 = DAT_180ae2660;
        uStack_590 = DAT_180ae2664;
        uStack_58c = DAT_180ae2668;
        uStack_588 = _UNK_180ae266c;
        local_580 = 0xffffffffffffffff;
        local_578 = 0xff;
        local_574 = 0;
        local_584 = 0xffffffff;
        local_56c = 0x3f800000;
        local_5b0 = bVar2;
        FUN_180686a20(param_1,uVar32,&local_5f8,1);
      }
    }
  }
  if ((((*(int *)(param_1 + 500) - 1U < 2) && (cVar14 = FUN_18067dba0(param_1), cVar14 == '\0')) &&
      (*(char *)(param_1 + 0x40) == '\0')) &&
     ((*(uint *)(*(longlong *)(param_1 + 0x128) + 0x4a0) & 0x7c00) != 0)) {
    local_490 = 0;
    local_4d8 = 0xffffffffffffffff;
    local_4d0 = 0;
    local_4c8 = 0;
    uStack_4c0 = 0;
    local_4b8 = 0;
    local_4b0 = _DAT_180b289d0;
    uStack_4ac = _UNK_180b289d4;
    uStack_4a8 = _UNK_180b289d8;
    uStack_4a4 = _UNK_180b289dc;
    local_4a0 = 0x3ecccccd;
    local_498 = 0x100;
    local_48c = 6;
    local_488 = 0xffffffff;
    local_484 = DAT_180ae2660;
    uStack_480 = DAT_180ae2664;
    uStack_47c = DAT_180ae2668;
    uStack_478 = _UNK_180ae266c;
    local_474 = DAT_180ae2660;
    uStack_470 = DAT_180ae2664;
    uStack_46c = DAT_180ae2668;
    uStack_468 = _UNK_180ae266c;
    local_460 = 0xffffffffffffffff;
    local_458 = 0xff;
    local_454 = 0;
    local_464 = 0xffffffff;
    local_44c = 0x3f800000;
    FUN_180686a20(param_1,uVar32,&local_4d8,0);
  }
  if (((*(int *)(param_1 + 500) == 2) || (*(int *)(param_1 + 500) == 5)) &&
     ((iVar16 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x128) + 0x588) + 0x2470 +
                        uVar33 * 0x48), iVar16 != -1 &&
      (*(int *)((longlong)iVar16 * 0x68 + 0x58 + DAT_180da4e50) == 0x14)))) {
    if (((bVar13 == 0) && (uVar37 != 0)) &&
       ((*(longlong *)(param_1 + 0x278) != 0 &&
        (*(int *)(*(longlong *)(param_1 + 0x278) + 0x108) == 0)))) {
      FUN_180682140(param_1,uVar37);
    }
  }
  else if (bVar13 == 0) goto LAB_180680056;
  cVar14 = FUN_180688e30(param_1,uVar32,bVar13);
  if (cVar14 == '\0') {
    if (*(int *)(param_1 + 500) == 5) {
      lVar21 = *(longlong *)(param_1 + 0x128);
      lVar31 = *(longlong *)(param_1 + 0x278);
      if (lVar31 == 0) {
        iVar16 = -1;
      }
      else {
        iVar16 = *(int *)(lVar31 + 0x34);
      }
      cVar14 = FUN_180694230(param_1 + 0x130,lVar31,
                             CONCAT71((int7)((ulonglong)*(longlong *)(lVar21 + 0x588) >> 8),
                                      *(int *)(*(longlong *)(lVar21 + 0x588) + 0x24b8) == iVar16));
      if (cVar14 != '\0') {
        FUN_180606320(lVar21,*(char *)(lVar31 + 5) == '\0',0);
      }
    }
  }
  else {
    FUN_18035ec20(*(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x810));
    *param_3 = 1;
  }
LAB_180680056:
  uVar36 = 0;
  iVar16 = 0;
  if (*(int *)(param_1 + 0x2ac) == 2) {
    lVar21 = *(longlong *)(param_1 + 0x128);
    lVar31 = *(longlong *)(lVar21 + 0x588);
    if ((*(int *)(lVar31 + 0x2470) != -1) &&
       (*(int *)((longlong)*(int *)(lVar31 + 0x2470) * 0x68 + 0x58 + DAT_180da4e50) == 0x1d)) {
      if (((*(uint *)(lVar21 + 0x564) & 0x800) == 0) ||
         ((lVar31 == 0 || (*(char *)(lVar31 + 0x3514) == '\0')))) {
        uVar22 = 0;
      }
      else {
        uVar22 = CONCAT71((int7)((ulonglong)lVar21 >> 8),1);
      }
      puVar19 = (undefined4 *)FUN_18062b520(DAT_180da4ce0,uVar22);
      iVar17 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar31 + 0xc0),*puVar19);
      iVar17 = *(int *)(DAT_180da4c58 + (longlong)iVar17 * 4);
      uVar35 = uVar36;
      if (iVar17 != -1) {
        uVar35 = *(ulonglong *)(DAT_180da4c78 + (longlong)iVar17 * 8);
      }
      lVar21 = *(longlong *)(param_1 + 0x128);
      lVar31 = *(longlong *)(lVar21 + 0x588);
      if (*(int *)(lVar31 + 0x2470) == *(int *)(uVar35 + 0x1f0)) {
        if (uVar37 != 0) {
          uVar36 = (ulonglong)
                   *(uint *)((longlong)*(int *)(uVar37 + 0xf0) * 0xa0 + 100 +
                            *(longlong *)(uVar37 + 0xd0));
        }
        if (*(char *)((longlong)(int)uVar36 * 0x170 + 0x134 + DAT_180da4ce0) == '\0') {
          uVar30 = (uint7)((ulonglong)lVar31 >> 8);
          if ((((*(uint *)(lVar21 + 0x564) & 0x800) == 0) || (lVar31 == 0)) ||
             (*(char *)(lVar31 + 0x3514) == '\0')) {
            lVar31 = CONCAT71(uVar30,1);
          }
          else {
            lVar31 = (ulonglong)uVar30 << 8;
          }
          FUN_180606320(lVar21,lVar31,0);
        }
        else {
          local_830 = 0;
          local_828 = 0;
          local_810 = 0x1000000;
          local_824 = _DAT_180b289d0;
          uStack_820 = _UNK_180b289d4;
          uStack_81c = _UNK_180b289d8;
          uStack_818 = _UNK_180b289dc;
          local_814 = 0x3ecccccd;
          local_80c = 0;
          local_838 = 0;
          local_834 = puVar19[3];
          FUN_1805ff4f0(lVar21,&local_838);
        }
      }
    }
  }
  iVar17 = *(int *)(param_1 + 0x2ac);
  if (iVar17 != 0) {
    lVar21 = *(longlong *)(param_1 + 0x128);
    iVar3 = *(int *)(*(longlong *)(lVar21 + 0x588) + 0x24b8);
    if (iVar3 != -1) {
      iVar16 = *(int *)((longlong)iVar3 * 0x68 + 0x58 + DAT_180da4e50);
    }
    iVar3 = *(int *)(*(longlong *)(lVar21 + 0x588) + 0x2470);
    if (((iVar3 == -1) || (3 < *(int *)((longlong)iVar3 * 0x68 + 0x58 + DAT_180da4e50) - 0x1cU)) &&
       (3 < iVar16 - 0x1cU)) {
      bVar38 = false;
    }
    else {
      bVar38 = true;
    }
    if ((iVar17 != 2) || (bVar38)) {
      if ((iVar17 == 1) && (bVar38)) {
        *(undefined4 *)(param_1 + 0x2ac) = 2;
        *(undefined4 *)(param_1 + 0x54) = 0x1ffff;
        *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
        *(undefined8 *)(param_1 + 0x4c) = 0xffffffffbf800000;
        *(undefined1 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0xf149f2ca;
        *(undefined4 *)(param_1 + 200) = 0xf149f2ca;
        uVar22 = CONCAT44(_UNK_180b28b04,_DAT_180b28b00);
        uVar8 = CONCAT44(_UNK_180b28b0c,_UNK_180b28b08);
        *(undefined8 *)(param_1 + 0xd8) = uVar22;
        *(undefined8 *)(param_1 + 0xe0) = uVar8;
        *(undefined8 *)(param_1 + 0xe8) = uVar22;
        *(undefined8 *)(param_1 + 0xf0) = uVar8;
        *(undefined1 *)(param_1 + 0xf8) = 0xff;
        *(undefined4 *)(param_1 + 0x48) = 1;
        lVar21 = *(longlong *)(param_1 + 0x128);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
    }
    if (0.0 < *(float *)(*(longlong *)(lVar21 + 0x20) + 0x144)) {
      *(undefined4 *)(param_1 + 0x2ac) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
    }
  }
  return;
}



