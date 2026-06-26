/*
 * Module: mod_0007
 * Purpose: Mesh and render-instance helpers, 32-byte pointer vector cleanup,
 *          and hashtable rehash utilities.
 *
 * Context: Address range 0x180081240 .. 0x180095330 of TaleWorlds.Native.dll,
 *          split from the original Ghidra decompilation.
 *
 * Notes: Contains several small wrapper/thunk functions and one hashtable
 *        rehash routine that re-links entries into a freshly sized bucket array.
 */
#include "../TaleWorlds.Native.h"

/* mesh_find_root @ 0x180081240 */

// Function: mesh_find_root
// Purpose: Performs mesh find root.
// Description: Implementation of mesh_find_root; see body for parameter and behavior details.
longlong mesh_find_root(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1b0);
  while (lVar1 = lVar2, lVar1 != 0) {
    param_1 = lVar1;
    lVar2 = *(longlong *)(lVar1 + 0x1b0);
  }
  return param_1 + 0x10;
}




/* render_instance_update_transform @ 0x180081270 */

// Function: render_instance_update_transform
// Purpose: Performs render instance update transform.
// Description: Implementation of render_instance_update_transform; see body for parameter and behavior details.
void render_instance_update_transform(longlong param_1,longlong param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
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
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 uVar22;
  char cVar23;
  undefined4 uVar24;
  longlong lVar25;
  float *pfVar26;
  undefined8 uVar27;
  longlong lVar28;
  uint uVar29;
  uint uVar30;
  
  lVar25 = DAT_180d91d18;
  lVar28 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar28 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  LOCK();
  piVar1 = (int *)(lVar25 + 0xed8);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + *(int *)(lVar28 + 0x200);
  UNLOCK();
  lVar25 = *(longlong *)(param_1 + 600);
  uVar22 = *(undefined1 *)(param_2 + 0x24);
  uVar24 = *(undefined4 *)(param_2 + 0x20);
  cVar23 = *(char *)(param_2 + 0xd);
  *(undefined4 *)(lVar25 + 0x48) = *(undefined4 *)(lVar25 + 0x2c);
  *(undefined4 *)(lVar25 + 0x50) = *(undefined4 *)(lVar25 + 0x4c);
  *(int *)(lVar25 + 0x4c) = iVar3;
  *(undefined1 *)(lVar25 + 0x44) = uVar22;
  *(undefined4 *)(lVar25 + 0x2c) = uVar24;
  if (cVar23 != -1) {
    uVar30 = (int)*(char *)(param_2 + 0xd) + *(int *)(param_2 + 0x18);
    pfVar26 = (float *)**(undefined8 **)(param_1 + 600);
    uVar29 = uVar30 >> 0xd;
    lVar25 = *(longlong *)
              ((longlong)*(int *)(DAT_180d91d18 + 0xe78) * 0x128 + DAT_180d91d18 + 0xc30 +
              (ulonglong)uVar29 * 8);
    lVar28 = (ulonglong)(uVar30 + uVar29 * -0x2000) * 0x40;
    uVar27 = ((undefined8 *)(lVar25 + lVar28))[1];
    *(undefined8 *)pfVar26 = *(undefined8 *)(lVar25 + lVar28);
    *(undefined8 *)(pfVar26 + 2) = uVar27;
    puVar2 = (undefined8 *)(lVar25 + 0x10 + lVar28);
    uVar27 = puVar2[1];
    *(undefined8 *)(pfVar26 + 4) = *puVar2;
    *(undefined8 *)(pfVar26 + 6) = uVar27;
    puVar2 = (undefined8 *)(lVar25 + 0x20 + lVar28);
    uVar27 = puVar2[1];
    *(undefined8 *)(pfVar26 + 8) = *puVar2;
    *(undefined8 *)(pfVar26 + 10) = uVar27;
    puVar2 = (undefined8 *)(lVar25 + 0x30 + lVar28);
    uVar27 = puVar2[1];
    *(undefined8 *)(pfVar26 + 0xc) = *puVar2;
    *(undefined8 *)(pfVar26 + 0xe) = uVar27;
    lVar25 = *(longlong *)(param_2 + 0x10);
    fVar4 = *pfVar26;
    fVar5 = pfVar26[4];
    fVar6 = pfVar26[8];
    fVar7 = pfVar26[5];
    fVar8 = *(float *)(lVar25 + 0x394);
    fVar9 = *(float *)(lVar25 + 0x390);
    fVar10 = *(float *)(lVar25 + 0x398);
    fVar11 = pfVar26[1];
    fVar12 = pfVar26[9];
    fVar13 = pfVar26[6];
    fVar14 = pfVar26[2];
    fVar15 = pfVar26[10];
    fVar16 = *(float *)(lVar25 + 900);
    fVar17 = *(float *)(lVar25 + 0x388);
    fVar18 = *(float *)(lVar25 + 0x380);
    fVar19 = *(float *)(lVar25 + 0x378);
    fVar20 = *(float *)(lVar25 + 0x374);
    fVar21 = *(float *)(lVar25 + 0x370);
    *pfVar26 = *pfVar26 * fVar21 + fVar5 * fVar20 + fVar6 * fVar19;
    pfVar26[1] = fVar11 * fVar21 + fVar7 * fVar20 + fVar12 * fVar19;
    pfVar26[2] = fVar13 * fVar20 + fVar14 * fVar21 + fVar15 * fVar19;
    pfVar26[3] = 3.4028235e+38;
    pfVar26[4] = fVar4 * fVar18 + fVar5 * fVar16 + fVar6 * fVar17;
    pfVar26[5] = fVar11 * fVar18 + fVar7 * fVar16 + fVar12 * fVar17;
    pfVar26[6] = fVar14 * fVar18 + fVar13 * fVar16 + fVar15 * fVar17;
    pfVar26[7] = 3.4028235e+38;
    pfVar26[8] = fVar4 * fVar9 + fVar5 * fVar8 + fVar6 * fVar10;
    pfVar26[9] = fVar11 * fVar9 + fVar7 * fVar8 + fVar12 * fVar10;
    pfVar26[10] = fVar14 * fVar9 + fVar13 * fVar8 + fVar15 * fVar10;
    pfVar26[0xb] = 3.4028235e+38;
  }
  paged_buffer_fill_index_pattern(*(undefined8 *)(param_1 + 600));
  return;
}




/* get_default_const_string128 @ 0x180081640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: get_default_const_string128
// Purpose: Performs get default const string128.
// Description: Implementation of get_default_const_string128; see body for parameter and behavior details.
undefined * get_default_const_string128(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1b8) != 0) {
    return (undefined *)(*(longlong *)(param_1 + 0x1b8) + 0x10);
  }
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57fc8) {
    _Init_thread_header(&DAT_180e57fc8);
    if (DAT_180e57fc8 == -1) {
      _DAT_180e57fd0 = rglConstString<128>::vftable;
      _DAT_180e57fd8 = &DAT_180e57fe8;
      DAT_180e57fe8 = 0;
      _DAT_180e57fe0 = 0;
      strcpy_s(&DAT_180e57fe8,0x80,"");
      atexit(FUN_180a270a0);
      _Init_thread_footer(&DAT_180e57fc8);
      return &DAT_180e57fd0;
    }
  }
  return &DAT_180e57fd0;
}




/* mesh_get_root_resource @ 0x180081730 */

// Function: mesh_get_root_resource
// Purpose: Performs mesh get root resource.
// Description: Implementation of mesh_get_root_resource; see body for parameter and behavior details.
undefined8 mesh_get_root_resource(longlong param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0xfd);
  while ((bVar1 & 0x20) == 0) {
    param_1 = *(longlong *)(param_1 + 0x1b0);
    bVar1 = *(byte *)(param_1 + 0xfd);
  }
  return *(undefined8 *)(param_1 + 0x2d8);
}




/* mesh_wait_and_clear_edits @ 0x180081760 */

// Function: mesh_wait_and_clear_edits
// Purpose: Performs mesh wait and clear edits.
// Description: Implementation of mesh_wait_and_clear_edits; see body for parameter and behavior details.
void mesh_wait_and_clear_edits(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(byte *)(param_1 + 0xfd) & 0x20) != 0) && (*(longlong *)(param_1 + 0x1e0) != 0)) {
    iVar2 = 0;
    lVar3 = 0;
    do {
      while ((*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar3) == '\x02' ||
             (*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar3) == '\x01'))) {
        Sleep(0);
      }
      lVar1 = (longlong)iVar2;
      lVar3 = lVar3 + 0x18;
      iVar2 = iVar2 + 1;
      LOCK();
      *(undefined1 *)(*(longlong *)(param_1 + 0x1e0) + lVar1 * 0x18 + 0x15) = 0;
      UNLOCK();
    } while (iVar2 < 0x10);
  }
  return;
}




/* mesh_validate_positions @ 0x1800817f0 */

// Function: mesh_validate_positions
// Purpose: Performs mesh validate positions.
// Description: Implementation of mesh_validate_positions; see body for parameter and behavior details.
void mesh_validate_positions(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 local_30 [8];
  longlong local_28;
  undefined4 local_20;
  longlong *local_18;
  
  uVar4 = 0xfffffffffffffffe;
  if ((*(uint *)(param_1 + 0x100) & 0x10000) == 0) {
    local_18 = (longlong *)0x0;
    local_30[0] = 0;
    local_20 = 0;
    local_28 = param_1;
    mesh_wait_static_edit_operation(local_30);
    iVar2 = FUN_180271040(local_18);
    if ((10 < iVar2) ||
       (iVar1 = *(int *)(*(longlong *)(param_1 + 0x210) + 0x88),
       (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2 < iVar2)) {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(param_1 + 0x18);
      }
      log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                    "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                    ,iVar2,puVar3,*(undefined4 *)(*(longlong *)(param_1 + 0x210) + 0x60),uVar4);
    }
    *(uint *)(param_1 + 0x100) = *(uint *)(param_1 + 0x100) | 0x10000;
    mesh_end_static_edit_operation(local_30);
    if (local_18 != (longlong *)0x0) {
      (**(code **)(*local_18 + 0x38))();
    }
  }
  mesh_compute_bounds(param_1);
  return;
}




/* mesh_compute_normals_and_weld @ 0x1800818f0 */

/* WARNING: Removing unreachable block (ram,0x000180081a00) */
/* WARNING: Removing unreachable block (ram,0x000180081a08) */
/* WARNING: Removing unreachable block (ram,0x000180081a0d) */
/* WARNING: Removing unreachable block (ram,0x000180081a1d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: mesh_compute_normals_and_weld
// Purpose: Performs mesh compute normals and weld.
// Description: Implementation of mesh_compute_normals_and_weld; see body for parameter and behavior details.
void mesh_compute_normals_and_weld(longlong param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  bool bVar9;
  int iVar10;
  void *_Dst;
  void *pvVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *_Src;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  void *pvVar18;
  void *_Src_00;
  longlong lVar19;
  float *pfVar20;
  uint uVar21;
  int *piVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  int iVar27;
  ulonglong uVar28;
  undefined4 *puVar29;
  ulonglong uVar30;
  longlong lVar31;
  uint *puVar32;
  uint uVar33;
  int *piVar34;
  undefined1 (*_Src_01) [16];
  ulonglong uVar35;
  undefined1 (*pauVar36) [16];
  longlong lVar37;
  ulonglong uVar38;
  longlong *plVar39;
  longlong lVar40;
  ulonglong uVar41;
  undefined1 (*pauVar42) [16];
  int *piVar43;
  longlong lVar44;
  bool bVar45;
  float fVar46;
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  int local_res10;
  ulonglong local_res18;
  ulonglong local_res20;
  int *local_218;
  int *piStack_210;
  int *local_208;
  undefined4 local_200;
  int *local_1f8;
  int *local_1f0;
  int local_1e8;
  undefined1 (*local_1e0) [16];
  size_t local_1d8;
  longlong local_1d0;
  uint local_1c8;
  uint local_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  int *piStack_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  int *local_190;
  undefined4 local_188;
  undefined8 local_180;
  float fStack_178;
  float fStack_174;
  longlong local_170;
  longlong *plStack_168;
  longlong *local_160;
  undefined4 local_158;
  undefined1 local_150 [16];
  undefined8 local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  
  local_110 = 0xfffffffffffffffe;
  piVar1 = (int *)(param_1 + 0x60);
  iVar27 = *piVar1;
  iVar10 = *(int *)(param_1 + 0x88);
  uVar28 = (ulonglong)iVar10;
  local_1e8 = *(int *)(param_1 + 0x10);
  local_130 = (undefined4 *)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 3;
  vector_resize_4byte(&local_130,uVar28);
  uVar41 = uVar28;
  puVar29 = local_130;
  if (0 < iVar10) {
    for (; uVar41 != 0; uVar41 = uVar41 - 1) {
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    }
  }
  local_150 = ZEXT816(0);
  local_140 = 0;
  local_138 = 3;
  lVar23 = (ulonglong)*(ushort *)(param_1 + 0xc0) + 1;
  if (lVar23 == 0) {
    local_150._0_8_ = 0;
    lVar23 = local_150._0_8_;
    local_138 = 3;
    local_140 = 0;
    local_150 = ZEXT816(0);
  }
  else {
    vector_grow_32byte(local_150,lVar23);
    lVar23 = local_150._0_8_;
  }
  fVar49 = DAT_180b26e1c;
  local_1e0 = (undefined1 (*) [16])(ulonglong)*(ushort *)(param_1 + 0xc0);
  lVar25 = -1;
  do {
    lVar31 = lVar25 + 1;
    lVar24 = lVar31 * 0x20;
    pvVar18 = *(void **)(lVar23 + 8 + lVar24);
    _Src_00 = *(void **)(lVar23 + lVar24);
    uVar41 = (longlong)pvVar18 - (longlong)_Src_00 >> 4;
    if (uVar41 < uVar28) {
      uVar30 = uVar28 - uVar41;
      if ((ulonglong)(*(longlong *)(lVar23 + 0x10 + lVar24) - (longlong)pvVar18 >> 4) < uVar30) {
        if (uVar41 == 0) {
          uVar41 = 1;
        }
        else {
          uVar41 = uVar41 * 2;
        }
        if (uVar41 < uVar28) {
          uVar41 = uVar28;
        }
        if (uVar41 == 0) {
          _Dst = (void *)0x0;
        }
        else {
          _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar41 << 4,
                                       *(undefined1 *)(lVar23 + 0x18 + lVar24));
          pvVar18 = *(void **)(lVar23 + 8 + lVar24);
          _Src_00 = *(void **)(lVar23 + lVar24);
        }
        pvVar11 = _Dst;
        if (_Src_00 != pvVar18) {
          pvVar11 = memmove(_Dst,_Src_00,(longlong)pvVar18 - (longlong)_Src_00);
          pvVar11 = (void *)((longlong)pvVar11 +
                            ((longlong)pvVar18 - (longlong)_Src_00 & 0xfffffffffffffff0U));
        }
        if (uVar30 != 0) {
          memset(pvVar11,0,uVar30 * 0x10);
        }
        if (*(longlong *)(lVar23 + lVar24) != 0) {
          FUN_18074b280();
        }
        *(void **)(lVar23 + lVar24) = _Dst;
        *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar30 * 0x10 + (longlong)pvVar11);
        *(void **)(lVar23 + 0x10 + lVar24) = (void *)(uVar41 * 0x10 + (longlong)_Dst);
      }
      else {
        if (uVar30 != 0) {
          memset(pvVar18,0,uVar30 * 0x10);
          pvVar18 = *(void **)(lVar23 + 8 + lVar24);
        }
        *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar30 * 0x10 + (longlong)pvVar18);
      }
    }
    else {
      *(void **)(lVar23 + 8 + lVar24) = (void *)(uVar28 * 0x10 + (longlong)_Src_00);
    }
    uVar35 = 0;
    uVar41 = uVar35;
    uVar30 = uVar35;
    uVar38 = uVar28;
    if (0 < (longlong)uVar28) {
      do {
        lVar23 = *(longlong *)(param_1 + 0x90);
        lVar26 = (longlong)*(int *)(lVar23 + 8 + uVar41);
        lVar19 = (longlong)*(int *)(lVar23 + 4 + uVar41) * 0x5c;
        if (lVar25 == -1) {
          lVar37 = *(longlong *)(param_1 + 0x68);
          lVar40 = *(longlong *)(param_1 + 0x18);
          lVar19 = (longlong)*(int *)(lVar19 + lVar37);
          lVar23 = (longlong)*(int *)((longlong)*(int *)(lVar23 + uVar41) * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10);
          fVar53 = *(float *)(lVar40 + 8 + lVar19 * 0x10) - fVar51;
          fVar5 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar50 = *(float *)(lVar40 + 4 + lVar19 * 0x10);
          fVar46 = *(float *)(lVar40 + lVar23 * 0x10);
          lVar23 = (longlong)*(int *)(lVar26 * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10) - fVar51;
          fVar52 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar55 = *(float *)(lVar40 + lVar19 * 0x10);
          fVar48 = *(float *)(lVar40 + lVar23 * 0x10);
        }
        else {
          lVar37 = *(longlong *)(param_1 + 0x68);
          lVar40 = *(longlong *)(lVar25 * 0x50 + *(longlong *)(param_1 + 0xb0) + 8);
          lVar19 = (longlong)*(int *)(lVar19 + lVar37);
          lVar23 = (longlong)*(int *)((longlong)*(int *)(lVar23 + uVar41) * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10);
          fVar53 = *(float *)(lVar40 + 8 + lVar19 * 0x10) - fVar51;
          fVar5 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar50 = *(float *)(lVar40 + 4 + lVar19 * 0x10);
          fVar46 = *(float *)(lVar40 + lVar23 * 0x10);
          lVar23 = (longlong)*(int *)(lVar26 * 0x5c + lVar37);
          fVar51 = *(float *)(lVar40 + 8 + lVar23 * 0x10) - fVar51;
          fVar52 = *(float *)(lVar40 + 4 + lVar23 * 0x10);
          fVar55 = *(float *)(lVar40 + lVar19 * 0x10);
          fVar48 = *(float *)(lVar40 + lVar23 * 0x10);
        }
        fVar54 = (fVar55 - fVar46) * (fVar52 - fVar5) - (fVar50 - fVar5) * (fVar48 - fVar46);
        fVar55 = fVar53 * (fVar48 - fVar46) - fVar51 * (fVar55 - fVar46);
        fVar52 = fVar51 * (fVar50 - fVar5) - fVar53 * (fVar52 - fVar5);
        fVar46 = SQRT(fVar55 * fVar55 + fVar52 * fVar52 + fVar54 * fVar54);
        fVar51 = _DAT_180b283b0;
        fVar50 = _UNK_180b283b4;
        fStack_178 = _UNK_180b283b8;
        fStack_174 = _UNK_180b283bc;
        if (0.0 < fVar46) {
          fVar48 = fVar49 / fVar46;
          fVar51 = fVar52 * fVar48;
          fVar50 = fVar48 * fVar55;
          fStack_178 = fVar48 * fVar54;
          fStack_174 = fVar46;
        }
        local_180 = CONCAT44(fVar50,fVar51);
        pfVar20 = (float *)(*(longlong *)(local_150._0_8_ + lVar24) + uVar30);
        *pfVar20 = fVar51;
        pfVar20[1] = fVar50;
        pfVar20[2] = fStack_178;
        pfVar20[3] = fStack_174;
        uVar38 = uVar38 - 1;
        uVar41 = uVar41 + 0xc;
        uVar30 = uVar30 + 0x10;
      } while (uVar38 != 0);
    }
    lVar23 = local_150._0_8_;
    lVar25 = lVar31;
  } while (lVar31 < (longlong)local_1e0);
  local_170 = 0;
  plStack_168 = (longlong *)0x0;
  local_160 = (longlong *)0x0;
  local_158 = 3;
  vector_resize_32byte(&local_170,(longlong)iVar27);
  uVar41 = uVar35;
  local_res20 = uVar28;
  if (0 < (longlong)uVar28) {
    do {
      lVar25 = local_170;
      piVar12 = (int *)0x0;
      lVar23 = *(longlong *)(param_1 + 0x90);
      lVar31 = (ulonglong)*(uint *)(lVar23 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar31 + 8 + local_170);
      iVar27 = (int)uVar41;
      if (piVar22 < *(int **)(lVar31 + 0x10 + local_170)) {
        *(int **)(lVar31 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar13 = *(int **)(lVar31 + local_170);
        lVar24 = (longlong)piVar22 - (longlong)piVar13 >> 2;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180081e52:
          piVar12 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 4,
                                         *(undefined1 *)(lVar31 + 0x18 + local_170));
          piVar22 = *(int **)(lVar31 + 8 + lVar25);
          piVar13 = *(int **)(lVar31 + lVar25);
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180081e52;
        }
        piVar14 = piVar12;
        if (piVar13 != piVar22) {
          pvVar18 = memmove(piVar12,piVar13,(longlong)piVar22 - (longlong)piVar13);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar13 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar31 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar31 + lVar25) = piVar12;
        *(int **)(lVar31 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar31 + 0x10 + lVar25) = piVar12 + lVar24;
      }
      lVar25 = local_170;
      piVar12 = (int *)0x0;
      lVar31 = (ulonglong)*(uint *)(lVar23 + 4 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar31 + 8 + local_170);
      if (piVar22 < *(int **)(lVar31 + 0x10 + local_170)) {
        *(int **)(lVar31 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar13 = *(int **)(lVar31 + local_170);
        lVar24 = (longlong)piVar22 - (longlong)piVar13 >> 2;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180081f17:
          piVar12 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 4,
                                         *(undefined1 *)(lVar31 + 0x18 + local_170));
          piVar22 = *(int **)(lVar31 + 8 + lVar25);
          piVar13 = *(int **)(lVar31 + lVar25);
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180081f17;
        }
        piVar14 = piVar12;
        if (piVar13 != piVar22) {
          pvVar18 = memmove(piVar12,piVar13,(longlong)piVar22 - (longlong)piVar13);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar13 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar31 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar31 + lVar25) = piVar12;
        *(int **)(lVar31 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar31 + 0x10 + lVar25) = piVar12 + lVar24;
      }
      lVar25 = local_170;
      lVar23 = (ulonglong)*(uint *)(lVar23 + 8 + uVar35) * 0x20;
      piVar22 = *(int **)(lVar23 + 8 + local_170);
      if (piVar22 < *(int **)(lVar23 + 0x10 + local_170)) {
        *(int **)(lVar23 + 8 + local_170) = piVar22 + 1;
        *piVar22 = iVar27;
      }
      else {
        piVar12 = *(int **)(lVar23 + local_170);
        lVar31 = (longlong)piVar22 - (longlong)piVar12 >> 2;
        if (lVar31 == 0) {
          lVar31 = 1;
LAB_180081fdb:
          piVar13 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar31 * 4,
                                         *(undefined1 *)(lVar23 + 0x18 + local_170));
          piVar22 = *(int **)(lVar23 + 8 + lVar25);
          piVar12 = *(int **)(lVar23 + lVar25);
        }
        else {
          lVar31 = lVar31 * 2;
          if (lVar31 != 0) goto LAB_180081fdb;
          piVar13 = (int *)0x0;
        }
        piVar14 = piVar13;
        if (piVar12 != piVar22) {
          pvVar18 = memmove(piVar13,piVar12,(longlong)piVar22 - (longlong)piVar12);
          piVar14 = (int *)((longlong)pvVar18 + ((longlong)piVar22 - (longlong)piVar12 >> 2) * 4);
        }
        *piVar14 = iVar27;
        if (*(longlong *)(lVar23 + lVar25) != 0) {
          FUN_18074b280();
        }
        *(int **)(lVar23 + lVar25) = piVar13;
        *(int **)(lVar23 + 8 + lVar25) = piVar14 + 1;
        *(int **)(lVar23 + 0x10 + lVar25) = piVar13 + lVar31;
      }
      uVar35 = uVar35 + 0xc;
      local_res20 = local_res20 - 1;
      uVar41 = (ulonglong)(iVar27 + 1);
    } while (local_res20 != 0);
  }
  uVar21 = 0;
  local_res18 = 0;
  if (*piVar1 < 1) {
LAB_1800827ec:
    vector_ptr_destroy_32byte(&local_170);
    lVar23 = (longlong)local_1e8;
    local_1d8 = (size_t)*(ushort *)(param_1 + 0xc0);
    local_res18 = -1;
    do {
      local_218 = (int *)0x0;
      piStack_210 = (int *)0x0;
      local_208 = (int *)0x0;
      local_200 = 3;
      if (lVar23 == 0) {
        range_ptr_destroy_32byte(0);
        piStack_210 = local_218;
      }
      else {
        vector_reserve_32byte(&local_218,lVar23);
      }
      plVar39 = (longlong *)((local_res18 + 1) * 0x20 + local_150._0_8_);
      lVar25 = 0;
      local_1f0 = (int *)0x0;
      if (0 < (longlong)uVar28) {
        local_1f8 = (int *)0x0;
        do {
          lVar23 = 0;
          local_180 = *(longlong *)(param_1 + 0x90) + (longlong)local_1f8;
          uVar21 = local_130[(longlong)local_1f0];
          if (uVar21 == 0) {
            do {
              fVar49 = _DAT_180b28510;
              if (local_res18 == -1) {
                lVar31 = (longlong)*(int *)(local_180 + lVar23 * 4) * 0x5c +
                         *(longlong *)(param_1 + 0x68);
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                *(undefined8 *)(lVar31 + 4) = *(undefined8 *)(lVar25 + *plVar39);
                *(undefined8 *)(lVar31 + 0xc) = uVar6;
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                *(undefined8 *)(lVar31 + 0x34) = *(undefined8 *)(lVar25 + *plVar39);
                *(undefined8 *)(lVar31 + 0x3c) = uVar6;
                fVar51 = *(float *)(lVar31 + 8);
                fVar50 = *(float *)(lVar31 + 4);
                fVar46 = *(float *)(lVar31 + 0xc);
                fVar52 = fVar46 * fVar46 + fVar50 * fVar50 + fVar51 * fVar51;
                auVar47 = rsqrtss(ZEXT416((uint)fVar52),ZEXT416((uint)fVar52));
                fVar55 = auVar47._0_4_;
                fVar49 = _DAT_180b27fa0 * fVar55 * (fVar49 - fVar52 * fVar55 * fVar55);
                *(float *)(lVar31 + 4) = fVar49 * fVar50;
                *(float *)(lVar31 + 8) = fVar49 * fVar51;
                *(float *)(lVar31 + 0xc) = fVar49 * fVar46;
                fVar49 = *(float *)(lVar31 + 0x38);
                fVar51 = *(float *)(lVar31 + 0x34);
                fVar50 = *(float *)(lVar31 + 0x3c);
                fVar46 = fVar50 * fVar50 + fVar51 * fVar51 + fVar49 * fVar49;
                auVar47 = rsqrtss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
                fVar52 = auVar47._0_4_;
                fVar46 = _DAT_180b27fa0 * fVar52 * (_DAT_180b28510 - fVar46 * fVar52 * fVar52);
                *(float *)(lVar31 + 0x34) = fVar51 * fVar46;
                *(float *)(lVar31 + 0x38) = fVar49 * fVar46;
                *(float *)(lVar31 + 0x3c) = fVar50 * fVar46;
              }
              else {
                uVar6 = ((undefined8 *)(lVar25 + *plVar39))[1];
                puVar3 = (undefined8 *)
                         (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                         (longlong)*(int *)(local_180 + lVar23 * 4) * 0x10);
                *puVar3 = *(undefined8 *)(lVar25 + *plVar39);
                puVar3[1] = uVar6;
                pfVar20 = (float *)((longlong)*(int *)(local_180 + lVar23 * 4) * 0x10 +
                                   *(longlong *)
                                    (*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50));
                fVar51 = pfVar20[1];
                fVar50 = *pfVar20;
                fVar46 = pfVar20[2];
                fVar52 = fVar46 * fVar46 + fVar50 * fVar50 + fVar51 * fVar51;
                auVar47 = rsqrtss(ZEXT416((uint)fVar52),ZEXT416((uint)fVar52));
                fVar55 = auVar47._0_4_;
                fVar49 = _DAT_180b27fa0 * fVar55 * (fVar49 - fVar52 * fVar55 * fVar55);
                *pfVar20 = fVar50 * fVar49;
                pfVar20[1] = fVar51 * fVar49;
                pfVar20[2] = fVar46 * fVar49;
              }
              lVar23 = lVar23 + 1;
            } while (lVar23 < 3);
          }
          else {
            local_1d0 = 0;
            do {
              piVar1 = local_218;
              lVar31 = 0;
              puVar32 = (uint *)((longlong)*(int *)(local_180 + local_1d0 * 4) * 0x5c +
                                *(longlong *)(param_1 + 0x68));
              bVar45 = false;
              lVar24 = (longlong)
                       (int)((*(longlong *)((longlong)(local_218 + (ulonglong)*puVar32 * 8) + 8) -
                             *(longlong *)(local_218 + (ulonglong)*puVar32 * 8)) / 0x14);
              lVar23 = lVar31;
              if (3 < lVar24) {
                lVar19 = (lVar24 - 4U >> 2) + 1;
                lVar23 = lVar19 * 4;
                do {
                  uVar33 = *puVar32;
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + lVar31) & uVar21
                      ) != 0) {
                    puVar2 = (uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)uVar33 * 8));
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 4 + lVar31) =
                         *(float *)(lVar37 + 4 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 8 + lVar31) = fVar51 + *(float *)(lVar37 + 8 + lVar31);
                    *(float *)(lVar37 + 0xc + lVar31) = fVar49 + *(float *)(lVar37 + 0xc + lVar31);
                    bVar45 = true;
                    uVar33 = *puVar32;
                  }
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x14 + lVar31) &
                      uVar21) != 0) {
                    puVar2 = (uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x14 +
                                     lVar31);
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x18 + lVar31) =
                         *(float *)(lVar37 + 0x18 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x1c + lVar31) = fVar51 + *(float *)(lVar37 + 0x1c + lVar31)
                    ;
                    *(float *)(lVar37 + 0x20 + lVar31) = fVar49 + *(float *)(lVar37 + 0x20 + lVar31)
                    ;
                    bVar45 = true;
                    uVar33 = *puVar32;
                  }
                  if ((*(uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x28 + lVar31) &
                      uVar21) != 0) {
                    puVar2 = (uint *)(*(longlong *)(local_218 + (ulonglong)uVar33 * 8) + 0x28 +
                                     lVar31);
                    *puVar2 = *puVar2 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x2c + lVar31) =
                         *(float *)(lVar37 + 0x2c + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x30 + lVar31) = fVar51 + *(float *)(lVar37 + 0x30 + lVar31)
                    ;
                    *(float *)(lVar37 + 0x34 + lVar31) = fVar49 + *(float *)(lVar37 + 0x34 + lVar31)
                    ;
                    bVar45 = true;
                  }
                  uVar33 = *(uint *)(lVar31 + 0x3c +
                                    *(longlong *)(local_218 + (ulonglong)*puVar32 * 8));
                  if ((uVar21 & uVar33) != 0) {
                    *(uint *)(*(longlong *)(local_218 + (ulonglong)*puVar32 * 8) + 0x3c + lVar31) =
                         uVar33 | uVar21;
                    lVar26 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar26);
                    fVar51 = *(float *)(lVar25 + 4 + lVar26);
                    lVar37 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar37 + 0x40 + lVar31) =
                         *(float *)(lVar37 + 0x40 + lVar31) + *(float *)(lVar25 + lVar26);
                    *(float *)(lVar37 + 0x44 + lVar31) = fVar51 + *(float *)(lVar37 + 0x44 + lVar31)
                    ;
                    *(float *)(lVar37 + 0x48 + lVar31) = fVar49 + *(float *)(lVar37 + 0x48 + lVar31)
                    ;
                    bVar45 = true;
                  }
                  lVar31 = lVar31 + 0x50;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
              }
              pauVar42 = (undefined1 (*) [16])0x0;
              if (lVar23 < lVar24) {
                lVar31 = lVar23 * 0x14;
                lVar24 = lVar24 - lVar23;
                do {
                  uVar33 = *(uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)*puVar32 * 8));
                  if ((uVar21 & uVar33) != 0) {
                    *(uint *)(lVar31 + *(longlong *)(local_218 + (ulonglong)*puVar32 * 8)) =
                         uVar33 | uVar21;
                    lVar23 = *plVar39;
                    fVar49 = *(float *)(lVar25 + 8 + lVar23);
                    fVar51 = *(float *)(lVar25 + 4 + lVar23);
                    lVar19 = *(longlong *)(local_218 + (ulonglong)*puVar32 * 8);
                    *(float *)(lVar31 + 4 + lVar19) =
                         *(float *)(lVar31 + 4 + lVar19) + *(float *)(lVar25 + lVar23);
                    *(float *)(lVar31 + 8 + lVar19) = fVar51 + *(float *)(lVar31 + 8 + lVar19);
                    *(float *)(lVar31 + 0xc + lVar19) = fVar49 + *(float *)(lVar31 + 0xc + lVar19);
                    bVar45 = true;
                  }
                  lVar31 = lVar31 + 0x14;
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
              }
              if (!bVar45) {
                lVar23 = *plVar39;
                uStack_1b8._4_4_ = *(undefined4 *)(lVar25 + 8 + lVar23);
                uStack_1b8._0_4_ = *(undefined4 *)(lVar25 + 4 + lVar23);
                uStack_1bc = *(undefined4 *)(lVar25 + lVar23);
                local_1a0 = (int *)CONCAT44((undefined4)uStack_1b8,uStack_1bc);
                uStack_198 = (int *)CONCAT44(0x7f7fffff,uStack_1b8._4_4_);
                piStack_1b0 = (int *)CONCAT44(piStack_1b0._4_4_,0x7f7fffff);
                uVar41 = (ulonglong)*puVar32;
                pauVar36 = *(undefined1 (**) [16])(local_218 + uVar41 * 8 + 2);
                local_1c0 = uVar21;
                if (pauVar36 < *(undefined1 (**) [16])(local_218 + uVar41 * 8 + 4)) {
                  *(undefined1 **)(local_218 + uVar41 * 8 + 2) = pauVar36[1] + 4;
                  auVar8._4_4_ = uStack_1bc;
                  auVar8._0_4_ = uVar21;
                  auVar8._8_4_ = (undefined4)uStack_1b8;
                  auVar8._12_4_ = uStack_1b8._4_4_;
                  *pauVar36 = auVar8;
                  *(undefined4 *)pauVar36[1] = 0x7f7fffff;
                }
                else {
                  _Src_01 = *(undefined1 (**) [16])(local_218 + uVar41 * 8);
                  lVar23 = ((longlong)pauVar36 - (longlong)_Src_01) / 0x14;
                  if (lVar23 == 0) {
                    local_res20 = 1;
LAB_180082e44:
                    pauVar42 = (undefined1 (*) [16])
                               crash_write_memory_dump_core(DAT_180d9d9a8,local_res20 * 0x14,
                                             (char)local_218[uVar41 * 8 + 6]);
                    pauVar36 = *(undefined1 (**) [16])(piVar1 + uVar41 * 8 + 2);
                    _Src_01 = *(undefined1 (**) [16])(piVar1 + uVar41 * 8);
                  }
                  else {
                    local_res20 = lVar23 * 2;
                    if (local_res20 != 0) goto LAB_180082e44;
                  }
                  local_1e0 = pauVar42;
                  if (_Src_01 != pauVar36) {
                    pvVar18 = memmove(pauVar42,_Src_01,(longlong)pauVar36 - (longlong)_Src_01);
                    pauVar42 = (undefined1 (*) [16])
                               ((longlong)pvVar18 +
                               (((longlong)pauVar36 - (longlong)_Src_01) / 0x14) * 0x14);
                  }
                  auVar47._4_4_ = uStack_1bc;
                  auVar47._0_4_ = local_1c0;
                  auVar47._8_4_ = (undefined4)uStack_1b8;
                  auVar47._12_4_ = uStack_1b8._4_4_;
                  *pauVar42 = auVar47;
                  *(undefined4 *)pauVar42[1] = piStack_1b0._0_4_;
                  if (*(longlong *)(piVar1 + uVar41 * 8) != 0) {
                    FUN_18074b280();
                  }
                  *(undefined1 (**) [16])(piVar1 + uVar41 * 8) = local_1e0;
                  *(undefined1 **)(piVar1 + uVar41 * 8 + 2) = pauVar42[1] + 4;
                  *(ulonglong *)(piVar1 + uVar41 * 8 + 4) = (longlong)local_1e0 + local_res20 * 0x14
                  ;
                }
              }
              local_1d0 = local_1d0 + 1;
            } while (local_1d0 < 3);
          }
          local_1f0 = (int *)((longlong)local_1f0 + 1);
          local_1f8 = local_1f8 + 3;
          lVar25 = lVar25 + 0x10;
        } while ((longlong)local_1f0 < (longlong)uVar28);
        lVar23 = (longlong)local_1e8;
      }
      lVar24 = 0;
      lVar25 = lVar24;
      lVar31 = lVar23;
      if (0 < lVar23) {
        do {
          iVar27 = (int)((*(longlong *)(lVar25 + 8 + (longlong)local_218) -
                         *(longlong *)(lVar25 + (longlong)local_218)) / 0x14);
          lVar26 = (longlong)iVar27;
          lVar19 = lVar24;
          if (0 < iVar27) {
            do {
              lVar37 = *(longlong *)(lVar25 + (longlong)local_218);
              fVar49 = *(float *)(lVar37 + 8 + lVar19);
              fVar51 = *(float *)(lVar37 + 4 + lVar19);
              fVar50 = *(float *)(lVar37 + 0xc + lVar19);
              fVar46 = fVar51 * fVar51 + fVar49 * fVar49 + fVar50 * fVar50;
              if (SQRT(fVar46) == 0.0) {
                *(undefined1 (*) [16])(lVar37 + 4 + lVar19) = _PTR_180ae2530;
              }
              else {
                auVar47 = rsqrtss(ZEXT416((uint)fVar46),ZEXT416((uint)fVar46));
                fVar52 = auVar47._0_4_;
                fVar46 = _DAT_180b27fa0 * fVar52 * (_DAT_180b28510 - fVar46 * fVar52 * fVar52);
                *(float *)(lVar37 + 4 + lVar19) = fVar51 * fVar46;
                *(float *)(lVar37 + 8 + lVar19) = fVar46 * fVar49;
                *(float *)(lVar37 + 0xc + lVar19) = fVar50 * fVar46;
              }
              lVar26 = lVar26 + -1;
              lVar19 = lVar19 + 0x14;
            } while (lVar26 != 0);
          }
          lVar31 = lVar31 + -1;
          lVar25 = lVar25 + 0x20;
        } while (lVar31 != 0);
      }
      lVar25 = lVar24;
      if (0 < (longlong)uVar28) {
        do {
          uVar21 = local_130[lVar25];
          if (uVar21 != 0) {
            lVar23 = *(longlong *)(param_1 + 0x90);
            lVar37 = (longlong)*(int *)(lVar24 + lVar23) * 0x5c;
            lVar26 = (longlong)*(int *)(*(longlong *)(param_1 + 0x68) + lVar37);
            lVar19 = 0;
            iVar27 = (int)((*(longlong *)(local_218 + lVar26 * 8 + 2) -
                           *(longlong *)(local_218 + lVar26 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < iVar27) {
              puVar32 = *(uint **)(local_218 + lVar26 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < iVar27);
            }
            lVar19 = *(longlong *)(local_218 + lVar26 * 8);
            puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            if (local_res18 == -1) {
              puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + 4 + lVar37);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              puVar3 = (undefined8 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                       (longlong)*(int *)(lVar24 + lVar23) * 0x10);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
            }
            lVar40 = (longlong)*(int *)(lVar24 + 4 + lVar23);
            lVar37 = lVar40 * 0x5c;
            lVar26 = (longlong)*(int *)(*(longlong *)(param_1 + 0x68) + lVar37);
            lVar19 = 0;
            iVar27 = (int)((*(longlong *)(local_218 + lVar26 * 8 + 2) -
                           *(longlong *)(local_218 + lVar26 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < iVar27) {
              puVar32 = *(uint **)(local_218 + lVar26 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < iVar27);
            }
            lVar19 = *(longlong *)(local_218 + lVar26 * 8);
            puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            if (local_res18 == -1) {
              puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + 4 + lVar37);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + 4 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              puVar3 = (undefined8 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
                       lVar40 * 0x10);
              *puVar3 = uVar6;
              puVar3[1] = uVar7;
            }
            lVar40 = (longlong)*(int *)(lVar24 + 8 + lVar23);
            lVar44 = lVar40 * 0x5c;
            lVar37 = (longlong)*(int *)(lVar44 + *(longlong *)(param_1 + 0x68));
            lVar19 = 0;
            lVar26 = (longlong)
                     (int)((*(longlong *)(local_218 + lVar37 * 8 + 2) -
                           *(longlong *)(local_218 + lVar37 * 8)) / 0x14);
            lVar31 = -1;
            if (0 < lVar26) {
              puVar32 = *(uint **)(local_218 + lVar37 * 8);
              do {
                lVar31 = lVar19;
                if ((*puVar32 & uVar21) != 0) break;
                lVar19 = lVar19 + 1;
                puVar32 = puVar32 + 5;
                lVar31 = -1;
              } while (lVar19 < lVar26);
            }
            lVar19 = *(longlong *)(local_218 + lVar37 * 8);
            auVar47 = *(undefined1 (*) [16])(lVar19 + 4 + lVar31 * 0x14);
            if (local_res18 == -1) {
              *(undefined1 (*) [16])(lVar44 + 4 + *(longlong *)(param_1 + 0x68)) = auVar47;
              puVar3 = (undefined8 *)(lVar19 + 4 + lVar31 * 0x14);
              uVar6 = puVar3[1];
              puVar4 = (undefined8 *)
                       ((longlong)*(int *)(lVar24 + 8 + lVar23) * 0x5c + 0x34 +
                       *(longlong *)(param_1 + 0x68));
              *puVar4 = *puVar3;
              puVar4[1] = uVar6;
            }
            else {
              *(undefined1 (*) [16])
               (*(longlong *)(*(longlong *)(param_1 + 0xb0) + 0x30 + local_res18 * 0x50) +
               lVar40 * 0x10) = auVar47;
            }
          }
          lVar25 = lVar25 + 1;
          lVar24 = lVar24 + 0xc;
        } while (lVar25 < (longlong)uVar28);
        lVar23 = (longlong)local_1e8;
      }
      vector_ptr_clear_32byte(&local_218);
      local_res18 = local_res18 + 1;
      if ((longlong)local_1d8 <= (longlong)local_res18) {
        vector_ptr_destroy_32byte(local_150);
        if (local_130 != (undefined4 *)0x0) {
          FUN_18074b280(local_130);
        }
        return;
      }
    } while( true );
  }
  local_1d0 = 0;
LAB_180082080:
  pauVar42 = (undefined1 (*) [16])(local_1d0 * 0x20);
  piVar22 = *(int **)(*pauVar42 + local_170);
  uVar41 = *(longlong *)(*pauVar42 + local_170 + 8) - (longlong)piVar22 >> 2;
  local_1e0 = pauVar42;
  if (1 < uVar41) {
    bVar45 = true;
    local_1c8 = local_130[*piVar22];
    iVar27 = 1;
    uVar21 = local_1c8;
    piVar12 = piVar22;
    do {
      piVar12 = piVar12 + 1;
      if ((uVar21 & local_130[*piVar12]) == 0) {
        bVar45 = false;
        break;
      }
      uVar21 = uVar21 | local_130[*piVar12];
      iVar27 = iVar27 + 1;
    } while ((ulonglong)(longlong)iVar27 < uVar41);
    uVar21 = (uint)local_res18;
    if (!bVar45) {
      local_1a0 = (int *)0x0;
      uStack_198 = (int *)0x0;
      local_190 = (int *)0x0;
      local_188 = 3;
      _Src = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,4,CONCAT71((uint7)(uint3)(local_res18 >> 8),3));
      *_Src = *piVar22;
      piVar22 = _Src + 1;
      local_218 = (int *)0x0;
      piStack_210 = (int *)0x0;
      piVar12 = (int *)0x0;
      local_208 = (int *)0x0;
      local_200 = 3;
      local_res10 = 1;
      local_1f8 = *(int **)(*pauVar42 + local_170);
      piVar13 = piStack_210;
      piVar16 = piVar22;
      piVar14 = local_218;
      piVar15 = piStack_210;
      local_1a0 = _Src;
      uStack_198 = piVar22;
      local_190 = piVar22;
      if (1 < (ulonglong)(*(longlong *)(*pauVar42 + local_170 + 8) - (longlong)local_1f8 >> 2)) {
        local_res20 = 4;
        piVar17 = (int *)0x0;
        do {
          piVar14 = piStack_210;
          piVar15 = (int *)0x0;
          if (piStack_210 < piVar12) {
            *piStack_210 = *(int *)(local_res20 + (longlong)local_1f8);
            piVar15 = piVar17;
            piVar13 = piStack_210;
          }
          else {
            local_1d8 = (longlong)piStack_210 - (longlong)piVar17;
            lVar23 = (longlong)local_1d8 >> 2;
            if (lVar23 == 0) {
              local_1f0 = (int *)0x1;
LAB_1800821f3:
              piVar15 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_1f0 * 4,
                                             CONCAT71((int7)(local_res20 >> 8),3));
            }
            else {
              local_1f0 = (int *)(lVar23 * 2);
              if (local_1f0 != (int *)0x0) goto LAB_1800821f3;
            }
            piVar13 = piVar15;
            if (piVar17 != piVar14) {
              pvVar18 = memmove(piVar15,piVar17,local_1d8);
              piVar13 = (int *)((longlong)pvVar18 + lVar23 * 4);
            }
            *piVar13 = *(int *)(local_res20 + (longlong)local_1f8);
            if (piVar17 != (int *)0x0) {
              FUN_18074b280(piVar17);
            }
            piVar12 = piVar15 + (longlong)local_1f0;
            pauVar42 = local_1e0;
            local_218 = piVar15;
            local_208 = piVar12;
          }
          piVar13 = piVar13 + 1;
          local_res10 = local_res10 + 1;
          local_res20 = local_res20 + 4;
          local_1f8 = *(int **)(*pauVar42 + local_170);
          piVar17 = piVar15;
          piVar14 = local_218;
          piStack_210 = piVar13;
          piVar15 = piVar13;
        } while ((ulonglong)(longlong)local_res10 <
                 (ulonglong)(*(longlong *)(*pauVar42 + local_170 + 8) - (longlong)local_1f8 >> 2));
      }
      do {
        local_1f8 = piVar15;
        piVar12 = (int *)0x0;
        local_1c0 = 0;
        uStack_1bc = 0;
        uStack_1b8 = (int *)0x0;
        piStack_1b0 = (int *)0x0;
        local_1a8 = 3;
        bVar45 = false;
        bVar9 = false;
        uVar33 = 0;
        local_180 = (longlong)piVar13 - (longlong)piVar14 >> 2;
        piVar13 = (int *)0x0;
        piVar15 = (int *)0x0;
        piVar17 = piVar15;
        piVar34 = piVar12;
        piVar43 = piVar14;
        if (local_180 != 0) {
          do {
            piVar17 = (int *)0x0;
            iVar27 = *piVar14;
            local_1f0 = piVar14;
            if ((local_1c8 & local_130[iVar27]) == 0) {
              if (piVar13 < piVar12) {
                *piVar13 = iVar27;
                piVar17 = piVar15;
                uVar33 = (uint)piVar34;
              }
              else {
                local_1d8 = (longlong)piVar13 - (longlong)piVar15;
                lVar23 = (longlong)local_1d8 >> 2;
                if (lVar23 == 0) {
                  lVar25 = 1;
LAB_180082443:
                  piVar17 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 4,3);
                }
                else {
                  lVar25 = lVar23 * 2;
                  if (lVar25 != 0) goto LAB_180082443;
                }
                bVar45 = piVar15 != piVar13;
                piVar13 = piVar17;
                if (bVar45) {
                  pvVar18 = memmove(piVar17,piVar15,local_1d8);
                  piVar13 = (int *)((longlong)pvVar18 + lVar23 * 4);
                }
                piVar14 = local_1f0;
                *piVar13 = *local_1f0;
                if (piVar15 != (int *)0x0) {
                  FUN_18074b280(piVar15);
                }
                local_1c0 = (uint)piVar17;
                uStack_1bc = (undefined4)((ulonglong)piVar17 >> 0x20);
                piVar12 = piVar17 + lVar25;
                piStack_1b0 = piVar12;
              }
              piVar13 = piVar13 + 1;
              uStack_1b8 = piVar13;
              bVar45 = bVar9;
            }
            else {
              local_1c8 = local_1c8 | local_130[iVar27];
              if (piVar22 < piVar16) {
                uStack_198 = piVar22 + 1;
                *piVar22 = iVar27;
                piVar22 = uStack_198;
                piVar17 = piVar15;
                uVar33 = (uint)piVar34;
                bVar45 = true;
              }
              else {
                local_1d8 = (longlong)piVar22 - (longlong)_Src;
                lVar23 = (longlong)local_1d8 >> 2;
                if (lVar23 == 0) {
                  lVar25 = 1;
LAB_180082382:
                  piVar16 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 4,3);
                }
                else {
                  lVar25 = lVar23 * 2;
                  piVar16 = piVar17;
                  if (lVar25 != 0) goto LAB_180082382;
                }
                piVar12 = piVar16;
                if (_Src != piVar22) {
                  pvVar18 = memmove(piVar16,_Src,local_1d8);
                  piVar12 = (int *)((longlong)pvVar18 + lVar23 * 4);
                }
                piVar14 = local_1f0;
                *piVar12 = *local_1f0;
                piVar22 = piVar12 + 1;
                if (_Src != (int *)0x0) {
                  FUN_18074b280(_Src);
                }
                local_190 = piVar16 + lVar25;
                piVar17 = piVar15;
                piVar12 = piStack_1b0;
                _Src = piVar16;
                local_1a0 = piVar16;
                uStack_198 = piVar22;
                bVar45 = true;
              }
            }
            uVar33 = uVar33 + 1;
            piVar14 = piVar14 + 1;
            piVar15 = piVar17;
            piVar34 = (int *)(ulonglong)uVar33;
            piVar16 = local_190;
            piVar43 = local_218;
            local_1f0 = piVar14;
            bVar9 = bVar45;
          } while ((ulonglong)(longlong)(int)uVar33 < local_180);
        }
        local_1c0 = (uint)piVar43;
        uStack_1bc = (undefined4)((ulonglong)piVar43 >> 0x20);
        uStack_1b8._0_4_ = SUB84(local_1f8,0);
        uStack_1b8._4_4_ = (undefined4)((ulonglong)local_1f8 >> 0x20);
        piStack_1b0 = local_208;
        local_200 = 3;
        local_1a8 = 3;
        local_218 = piVar17;
        piStack_210 = piVar13;
        local_208 = piVar12;
        local_1f8 = piVar13;
        if ((((longlong)piVar13 - (longlong)piVar17 & 0xfffffffffffffffcU) == 0) || (!bVar45))
        goto LAB_180082552;
        piVar14 = piVar17;
        piVar15 = piVar13;
        if (piVar43 != (int *)0x0) {
          FUN_18074b280();
          piVar15 = local_1f8;
        }
      } while( true );
    }
  }
  goto LAB_1800827cb;
LAB_180082552:
  if (piVar43 != (int *)0x0) {
    FUN_18074b280();
  }
  plVar39 = plStack_168;
  piVar12 = *(int **)(*local_1e0 + local_170);
  if (((*(longlong *)(*local_1e0 + local_170 + 8) - (longlong)piVar12 ^
       (longlong)piVar22 - (longlong)_Src) & 0xfffffffffffffffcU) != 0) {
    *(int **)(*local_1e0 + local_170) = _Src;
    uStack_198 = *(int **)(*local_1e0 + local_170 + 8);
    *(int **)(*local_1e0 + local_170 + 8) = piVar22;
    local_190 = *(int **)(local_1e0[1] + local_170);
    *(int **)(local_1e0[1] + local_170) = piVar16;
    local_188 = *(undefined4 *)(local_1e0[1] + local_170 + 8);
    *(undefined4 *)(local_1e0[1] + local_170 + 8) = 3;
    local_1a0 = piVar12;
    if (plStack_168 < local_160) {
      uVar41 = (longlong)piVar13 - (longlong)piVar17;
      *(undefined4 *)(plStack_168 + 3) = 3;
      if (uVar41 < 4) {
        lVar23 = 0;
        plStack_168 = plStack_168 + 4;
      }
      else {
        plStack_168 = plStack_168 + 4;
        lVar23 = crash_write_memory_dump_core(DAT_180d9d9a8,((longlong)uVar41 >> 2) * 4,3);
      }
      *plVar39 = lVar23;
      plVar39[1] = lVar23;
      lVar25 = ((longlong)uVar41 >> 2) * 4;
      plVar39[2] = lVar23 + lVar25;
      pvVar18 = (void *)*plVar39;
      if (piVar17 != piVar13) {
        pvVar18 = memmove(pvVar18,piVar17,uVar41);
        pvVar18 = (void *)((longlong)pvVar18 + lVar25);
      }
      plVar39[1] = (longlong)pvVar18;
    }
    else {
      vector_emplace_subvector(&local_170,&local_218);
      piVar13 = piStack_210;
      piVar17 = local_218;
    }
    lVar25 = local_1d0;
    iVar27 = *piVar1;
    lVar31 = local_1d0 * 0x5c;
    lVar23 = *(longlong *)(param_1 + 0x68);
    local_108 = *(undefined8 *)(lVar31 + lVar23);
    uStack_100 = ((undefined8 *)(lVar31 + lVar23))[1];
    puVar3 = (undefined8 *)(lVar31 + 0x10 + lVar23);
    local_f8 = *puVar3;
    uStack_f0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x20 + lVar23);
    local_e8 = *puVar3;
    uStack_e0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x30 + lVar23);
    local_d8 = *puVar3;
    uStack_d0 = puVar3[1];
    puVar3 = (undefined8 *)(lVar31 + 0x40 + lVar23);
    local_c8 = *puVar3;
    uStack_c0 = puVar3[1];
    local_b8 = *(undefined8 *)(lVar31 + 0x50 + lVar23);
    local_b0 = *(undefined4 *)(lVar31 + 0x58 + lVar23);
    vector_push_back_92byte(piVar1,&local_108);
    uVar38 = (longlong)piVar13 - (longlong)piVar17 >> 2;
    uVar30 = 0;
    piVar22 = piVar17;
    uVar41 = uVar30;
    if (uVar38 != 0) {
      do {
        lVar31 = (longlong)*piVar22;
        lVar23 = *(longlong *)(param_1 + 0x90);
        if (*(uint *)(lVar23 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + lVar31 * 0xc) = iVar27;
        }
        if (*(uint *)(lVar23 + 4 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + 4 + lVar31 * 0xc) = iVar27;
        }
        if (*(uint *)(lVar23 + 8 + lVar31 * 0xc) == (uint)local_res18) {
          *(int *)(lVar23 + 8 + lVar31 * 0xc) = iVar27;
        }
        uVar33 = (int)uVar41 + 1;
        piVar22 = piVar22 + 1;
        uVar41 = (ulonglong)uVar33;
      } while ((ulonglong)(longlong)(int)uVar33 < uVar38);
    }
    uVar41 = uVar30;
    _Src = piVar12;
    if (*(short *)(param_1 + 0xc0) != 0) {
      do {
        lVar23 = uVar30 + *(longlong *)(param_1 + 0xb0);
        lVar31 = *(longlong *)(uVar30 + 0x30 + *(longlong *)(param_1 + 0xb0));
        puVar3 = (undefined8 *)(lVar31 + lVar25 * 0x10);
        uVar6 = *puVar3;
        uVar7 = puVar3[1];
        iVar27 = *(int *)(lVar23 + 0x2c);
        iVar10 = *(int *)(lVar23 + 0x28);
        if (iVar27 <= iVar10) {
          if (iVar27 < 2) {
            *(undefined4 *)(lVar23 + 0x2c) = 8;
          }
          else {
            *(int *)(lVar23 + 0x2c) = (iVar27 >> 1) + iVar27;
          }
          vector_grow_16byte(lVar23 + 0x28);
          iVar10 = *(int *)(lVar23 + 0x28);
          lVar31 = *(longlong *)(lVar23 + 0x30);
        }
        puVar3 = (undefined8 *)(lVar31 + (longlong)iVar10 * 0x10);
        *puVar3 = uVar6;
        puVar3[1] = uVar7;
        *(int *)(lVar23 + 0x28) = *(int *)(lVar23 + 0x28) + 1;
        uVar33 = (int)uVar41 + 1;
        uVar30 = uVar30 + 0x50;
        uVar41 = (ulonglong)uVar33;
      } while ((int)uVar33 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    }
  }
  if (piVar17 != (int *)0x0) {
    FUN_18074b280(piVar17);
  }
  if (_Src != (int *)0x0) {
    FUN_18074b280(_Src);
  }
LAB_1800827cb:
  uVar21 = uVar21 + 1;
  local_res18 = (ulonglong)uVar21;
  local_1d0 = local_1d0 + 1;
  if (*piVar1 <= (int)uVar21) goto LAB_1800827ec;
  goto LAB_180082080;
}




// Function: global_32byte_ptr_vector_destroy
// Purpose: Destroys the module-level 32-byte pointer vector.
// Description: Thin wrapper around vector_ptr_destroy_32byte used as the
//              cleanup routine for this module's 32-byte pointer vector.
/* global_32byte_ptr_vector_destroy @ 0x1800833e0 */

void global_32byte_ptr_vector_destroy(void)

{
  vector_ptr_destroy_32byte();
  return;
}




// Function: global_32byte_ptr_vector_clear
// Purpose: Clears the module-level 32-byte pointer vector.
// Description: Thin wrapper around vector_ptr_clear_32byte used as the
//              reset routine for this module's 32-byte pointer vector.
/* global_32byte_ptr_vector_clear @ 0x180083400 */

void global_32byte_ptr_vector_clear(void)

{
  vector_ptr_clear_32byte();
  return;
}




/* mesh_ensure_render_buffers @ 0x180083420 */

// Function: mesh_ensure_render_buffers
// Purpose: Performs mesh ensure render buffers.
// Description: Implementation of mesh_ensure_render_buffers; see body for parameter and behavior details.
undefined1 mesh_ensure_render_buffers(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1b8);
  cVar1 = *(char *)(lVar2 + 0x394);
  if (cVar1 == '\t') {
    cVar1 = FUN_180269780();
    *(char *)(lVar2 + 0x394) = cVar1;
  }
  cVar1 = mesh_prepare_gpu_buffers(param_1,param_1 + 0x1e8,cVar1);
  if (cVar1 == '\0') {
    *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7;
    return 0;
  }
  return 1;
}




/* mesh_prepare_gpu_buffers @ 0x180083480 */

/* WARNING: Removing unreachable block (ram,0x000180083a97) */
/* WARNING: Removing unreachable block (ram,0x000180083aa8) */
/* WARNING: Removing unreachable block (ram,0x000180083ab9) */

// Function: mesh_prepare_gpu_buffers
// Purpose: Performs mesh prepare gpu buffers.
// Description: Implementation of mesh_prepare_gpu_buffers; see body for parameter and behavior details.
ulonglong mesh_prepare_gpu_buffers(longlong param_1,longlong *param_2,byte param_3,char param_4)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined4 uVar13;
  longlong *plVar14;
  bool bVar15;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  undefined1 local_b0 [8];
  longlong local_a8;
  undefined4 local_a0;
  longlong *local_98;
  longlong local_90;
  undefined4 local_88;
  longlong *local_78 [2];
  code *local_68;
  undefined1 *local_60;
  undefined8 local_58;
  longlong *local_50;
  longlong *local_48;
  longlong *local_40;
  
  local_58 = 0xfffffffffffffffe;
  while ((lVar6 = param_1, (*(byte *)(param_1 + 0xfd) & 0x20) == 0 &&
         (lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0)), lVar6 != param_1))) {
    if ((param_4 != '\0') ||
       (pbVar1 = (byte *)(param_1 + 0x100), param_1 = lVar6, (*pbVar1 & 8) != 0)) {
      param_4 = '\x01';
      param_1 = lVar6;
    }
  }
  if ((*(byte *)(param_1 + 0x100) & 8) != 0) {
    param_4 = '\x01';
  }
  mesh_init_lod_buffer_array(param_1);
  plVar14 = (longlong *)(*(longlong *)(lVar6 + 0x1e0) + (ulonglong)param_3 * 0x18);
  if ((longlong *)*param_2 != plVar14) {
    if ((longlong *)*param_2 != (longlong *)0x0) {
      refcounted_destroy_deferred_wait();
    }
    *param_2 = (longlong)plVar14;
    if (plVar14 != (longlong *)0x0) {
      LOCK();
      *(int *)(plVar14 + 2) = (int)plVar14[2] + 1;
      UNLOCK();
    }
    if (param_2[1] != 0) {
      pbVar1 = (byte *)(param_2[1] + 0xfe);
      *pbVar1 = *pbVar1 & 0xf7;
    }
  }
  LOCK();
  bVar15 = *(char *)((longlong)plVar14 + 0x15) == '\0';
  if (bVar15) {
    *(char *)((longlong)plVar14 + 0x15) = '\x01';
  }
  UNLOCK();
  if (!bVar15) goto LAB_180083b3d;
  lVar6 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (*(int *)(lVar6 + 0x200) < 1) {
    LOCK();
    if (*(char *)((longlong)plVar14 + 0x15) == '\x01') {
      *(char *)((longlong)plVar14 + 0x15) = '\x03';
    }
    UNLOCK();
    goto LAB_180083b3d;
  }
  if (*plVar14 == 0) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20);
    *puVar7 = ftlObject::vftable;
    *puVar7 = rglReference_counted_object::vftable;
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = rglMesh_vertex_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined1 *)(puVar7 + 2) = 0;
    UNLOCK();
    LOCK();
    *(undefined4 *)((longlong)puVar7 + 0x14) = 0;
    UNLOCK();
    puVar7[3] = 0;
    puVar7[4] = param_1;
    smart_ptr_assign_addref(plVar14);
  }
  if (plVar14[1] == 0) {
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,0x20);
    *puVar7 = ftlObject::vftable;
    *puVar7 = rglReference_counted_object::vftable;
    *(undefined4 *)(puVar7 + 1) = 0;
    *puVar7 = rglMesh_index_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined4 *)(puVar7 + 2) = 0;
    UNLOCK();
    puVar7[3] = 0;
    smart_ptr_assign_addref(plVar14 + 1);
  }
  local_88 = 1;
  local_90 = param_1;
  mesh_begin_edit_operation(&local_90);
  lVar6 = *(longlong *)(param_1 + 0x210);
  if (lVar6 == 0) {
LAB_18008368a:
    if (*(longlong *)(param_1 + 0xa8) == 0) {
LAB_180083694:
      LOCK();
      *(undefined1 *)((longlong)plVar14 + 0x15) = 4;
      UNLOCK();
      uVar8 = mesh_release_edit_lock(&local_90);
      return uVar8 & 0xffffffffffffff00;
    }
  }
  else {
    if (*(int *)(lVar6 + 0x60) == 0) goto LAB_180083694;
    if (lVar6 == 0) goto LAB_18008368a;
  }
  uVar9 = crash_write_dump(DAT_180d9d9a8,0xa0,8,0x20);
  plVar10 = (longlong *)mesh_vertex_buffer_data_ctor(uVar9);
  local_50 = plVar10;
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x28))(plVar10);
  }
  lVar6 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  *(undefined4 *)(plVar10 + 2) = *(undefined4 *)(lVar6 + 0x200);
  *(byte *)(plVar10 + 0x13) =
       *(byte *)(plVar10 + 0x13) ^ (*(byte *)(param_1 + 0xfe) >> 1 ^ *(byte *)(plVar10 + 0x13)) & 1;
  *(byte *)((longlong)plVar10 + 0x14) = param_3;
  cVar2 = *(char *)(param_1 + 0xfa);
  *(char *)((longlong)plVar10 + 0x15) = cVar2;
  if (cVar2 == '\x01') {
    param_4 = '\x01';
  }
  plVar11 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,0x20);
  *plVar11 = (longlong)ftlObject::vftable;
  *plVar11 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar11 + 1) = 0;
  *plVar11 = (longlong)rglMesh_index_buffer_data::vftable;
  plVar11[4] = 0;
  plVar11[2] = 0;
  *(byte *)(plVar11 + 5) = *(byte *)(plVar11 + 5) | 1;
  local_48 = plVar11;
  (**(code **)(*plVar11 + 0x28))(plVar11);
  bVar5 = *(byte *)(param_1 + 0xfd) & 0x20;
  lVar6 = param_1;
  if (bVar5 == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  iVar3 = *(int *)(lVar6 + 0x200);
  lVar6 = param_1;
  if (bVar5 == 0) {
    lVar6 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  iVar4 = *(int *)(lVar6 + 0x1fc);
  uVar13 = 2;
  if (0xffff < iVar3) {
    uVar13 = 4;
  }
  *(byte *)(plVar11 + 5) =
       *(byte *)(plVar11 + 5) ^ (*(byte *)(param_1 + 0xfe) >> 1 ^ *(byte *)(plVar11 + 5)) & 1;
  *(undefined4 *)((longlong)plVar11 + 0x14) = uVar13;
  *(int *)(plVar11 + 2) = iVar4 * 3;
  *(undefined1 *)(plVar11 + 3) = *(undefined1 *)(param_1 + 0xfa);
  if ((*(longlong *)(param_1 + 0xa8) == 0) || (*(longlong *)(param_1 + 0x210) != 0)) {
    if (param_4 == '\0') {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      (**(code **)(*plVar10 + 0x28))(plVar10);
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_68 = function_manager_lambda_31b83e05;
      local_60 = &LAB_18008c560;
      local_b8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
      *local_b8 = param_1;
      *(byte *)(local_b8 + 1) = param_3;
      local_b8[2] = (longlong)plVar10;
      local_b8[3] = (longlong)plVar11;
      local_78[0] = local_b8;
      plVar12 = (longlong *)simple_task_construct(uVar9,local_78);
      local_c0 = plVar12;
      local_40 = plVar12;
      uVar9 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        uVar9 = DAT_180d8dce8;
        (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      thread_pool_submit_persistent_task(uVar9,&local_c0);
      if (plVar12 != (longlong *)0x0) {
        lVar6 = *plVar12;
LAB_180083b1c:
        (**(code **)(lVar6 + 0x38))(plVar12);
      }
    }
    else {
      local_e0 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_d8 = plVar10;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      mesh_build_vertex_buffers(param_1,param_3,&local_d8,&local_e0);
      local_d0 = plVar11;
      (**(code **)(*plVar11 + 0x28))(plVar11);
      local_c8 = plVar10;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      mesh_commit_render_buffers(param_1,param_3,&local_c8,&local_d0);
      mesh_release_edit_lock(&local_90);
      if (*(char *)(param_1 + 0xf4) == '\x01') {
        local_b8 = (longlong *)0x0;
        local_98 = (longlong *)0x0;
        local_b0[0] = 0;
        local_a0 = 3;
        local_a8 = param_1;
        mesh_wait_static_edit_operation(local_b0);
        plVar12 = local_98;
        local_98 = (longlong *)0x0;
        if (plVar12 != (longlong *)0x0) {
          (**(code **)(*plVar12 + 0x38))();
        }
        mesh_end_static_edit_operation(local_b0);
        if (local_98 != (longlong *)0x0) {
          lVar6 = *local_98;
          plVar12 = local_98;
          goto LAB_180083b1c;
        }
      }
    }
  }
  else {
    local_f0 = plVar10;
    (**(code **)(*plVar10 + 0x28))(plVar10);
    local_e8 = plVar11;
    (**(code **)(*plVar11 + 0x28))(plVar11);
    mesh_read_render_buffers_warn(param_1,param_3,&local_e8,&local_f0,param_4);
  }
  (**(code **)(*plVar11 + 0x38))(plVar11);
  (**(code **)(*plVar10 + 0x38))(plVar10);
  mesh_release_edit_lock(&local_90);
LAB_180083b3d:
  return (ulonglong)((byte)(*(char *)((longlong)plVar14 + 0x15) - 2U) < 2);
}




/* mesh_upload_render_buffers_task @ 0x180083b70 */

// Function: mesh_upload_render_buffers_task
// Purpose: Performs mesh upload render buffers task.
// Description: Implementation of mesh_upload_render_buffers_task; see body for parameter and behavior details.
void mesh_upload_render_buffers_task(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  undefined8 uVar3;
  undefined1 local_40 [8];
  longlong local_38;
  undefined4 local_30;
  longlong *local_28;
  
  uVar3 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res20 = &local_res10;
  local_res10 = (longlong *)param_1[2];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  mesh_build_vertex_buffers(lVar1,(char)param_1[1],&local_res10,&local_res8,uVar3);
  lVar1 = *param_1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res20 = &local_res10;
  local_res10 = (longlong *)param_1[2];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  mesh_commit_render_buffers(lVar1,(char)param_1[1],&local_res10,&local_res8);
  local_38 = *param_1;
  if (*(char *)(local_38 + 0xf4) == '\x01') {
    local_res8 = (longlong *)0x0;
    local_28 = (longlong *)0x0;
    local_40[0] = 0;
    local_30 = 3;
    mesh_wait_static_edit_operation(local_40);
    plVar2 = local_28;
    local_res10 = local_28;
    local_28 = (longlong *)0x0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    mesh_end_static_edit_operation(local_40);
    if (local_28 != (longlong *)0x0) {
      (**(code **)(*local_28 + 0x38))();
    }
  }
  return;
}




/* mesh_buffer_pair_release @ 0x180083ca0 */

// Function: mesh_buffer_pair_release
// Purpose: Performs mesh buffer pair release.
// Description: Implementation of mesh_buffer_pair_release; see body for parameter and behavior details.
void mesh_buffer_pair_release(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}




/* mesh_init_lod_buffer_array @ 0x180083ce0 */

// Function: mesh_init_lod_buffer_array
// Purpose: Performs mesh init lod buffer array.
// Description: Implementation of mesh_init_lod_buffer_array; see body for parameter and behavior details.
longlong mesh_init_lod_buffer_array(longlong param_1)

{
  void *_Dst;
  longlong lVar1;
  bool bVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x1e0);
  if (lVar1 == 0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x180,8,0x1c);
    memset(_Dst,0,0x180);
    _eh_vector_constructor_iterator_(_Dst,0x18,0x10,init_atomic_flag_object,mesh_lod_buffer_element_destruct);
    LOCK();
    lVar1 = *(longlong *)(param_1 + 0x1e0);
    bVar2 = lVar1 == 0;
    if (bVar2) {
      *(longlong *)(param_1 + 0x1e0) = (longlong)_Dst;
      lVar1 = 0;
    }
    UNLOCK();
    if (!bVar2) {
      if (_Dst != (void *)0x0) {
        _eh_vector_destructor_iterator_(_Dst,0x18,0x10,mesh_lod_buffer_element_destruct);
        FUN_18074b280(_Dst);
      }
      do {
        lVar1 = *(longlong *)(param_1 + 0x1e0);
      } while (lVar1 == 0);
    }
  }
  return lVar1;
}




/* mesh_lod_buffer_element_destruct @ 0x180083db0 */

// Function: mesh_lod_buffer_element_destruct
// Purpose: Performs mesh lod buffer element destruct.
// Description: Implementation of mesh_lod_buffer_element_destruct; see body for parameter and behavior details.
void mesh_lod_buffer_element_destruct(longlong *param_1)

{
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* render_warn_material_not_found_for_mesh @ 0x180083df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800843bd) */
/* WARNING: Removing unreachable block (ram,0x0001800843c8) */

// Function: render_warn_material_not_found_for_mesh
// Purpose: Performs render warn material not found for mesh.
// Description: Implementation of render_warn_material_not_found_for_mesh; see body for parameter and behavior details.
void render_warn_material_not_found_for_mesh(longlong param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  ulonglong _Size;
  uint uVar15;
  uint uVar16;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  longlong *local_40;
  longlong lStack_38;
  longlong *local_30;
  longlong lStack_28;
  ulonglong local_20;
  
  local_48 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_68;
  if ((param_2 == 0) ||
     (((*(float *)(param_1 + 0x238) == *(float *)(param_2 + 0x44) &&
       (*(float *)(param_1 + 0x23c) == *(float *)(param_2 + 0x48))) &&
      (*(float *)(param_1 + 0x240) == *(float *)(param_2 + 0x4c))))) {
    uVar5 = *(undefined8 *)(param_3 + 0x4c);
    *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_3 + 0x44);
    *(undefined8 *)(param_1 + 0x240) = uVar5;
  }
  if ((param_2 == 0) ||
     (((*(float *)(param_1 + 0x248) == *(float *)(param_2 + 0x54) &&
       (*(float *)(param_1 + 0x24c) == *(float *)(param_2 + 0x58))) &&
      (*(float *)(param_1 + 0x250) == *(float *)(param_2 + 0x5c))))) {
    uVar5 = *(undefined8 *)(param_3 + 0x5c);
    *(undefined8 *)(param_1 + 0x248) = *(undefined8 *)(param_3 + 0x54);
    *(undefined8 *)(param_1 + 0x250) = uVar5;
  }
  if ((param_2 == 0) ||
     (((*(float *)(param_1 + 0x2a8) == *(float *)(param_2 + 100) &&
       (*(float *)(param_1 + 0x2ac) == *(float *)(param_2 + 0x68))) &&
      (*(float *)(param_1 + 0x2b0) == *(float *)(param_2 + 0x6c))))) {
    uVar5 = *(undefined8 *)(param_3 + 0x6c);
    *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_3 + 100);
    *(undefined8 *)(param_1 + 0x2b0) = uVar5;
  }
  if ((param_2 == 0) ||
     (((*(float *)(param_1 + 0x2b8) == *(float *)(param_2 + 0x74) &&
       (*(float *)(param_1 + 700) == *(float *)(param_2 + 0x78))) &&
      (*(float *)(param_1 + 0x2c0) == *(float *)(param_2 + 0x7c))))) {
    uVar5 = *(undefined8 *)(param_3 + 0x7c);
    *(undefined8 *)(param_1 + 0x2b8) = *(undefined8 *)(param_3 + 0x74);
    *(undefined8 *)(param_1 + 0x2c0) = uVar5;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_3 + 0x30);
  }
  else {
    uVar16 = 1;
    uVar11 = 2;
    do {
      puVar10 = (uint *)(param_1 + 0x100);
      uVar15 = *(uint *)(param_2 + 0x30);
      uVar14 = *(uint *)(param_3 + 0x30);
      if ((uVar16 & uVar15) != (uVar16 & uVar14)) {
        if ((uVar16 & uVar14) == 0) {
          uVar15 = *(uint *)(param_1 + 0x100) & ~(1 << (uVar11 - 2 & 0x1f));
        }
        else {
          uVar15 = *puVar10 | 1 << (uVar11 - 2 & 0x1f);
        }
        *puVar10 = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 1 & uVar14;
      if ((uVar16 << 1 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 - 1 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 - 1 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 2 & uVar14;
      if ((uVar16 << 2 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 3 & uVar14;
      if ((uVar16 << 3 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 1 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 1 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 4 & uVar14;
      if ((uVar16 << 4 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 2 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 2 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 5 & uVar14;
      if ((uVar16 << 5 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          *puVar10 = *puVar10 & ~(1 << (uVar11 + 3 & 0x1f));
          uVar15 = *(uint *)(param_2 + 0x30);
          uVar14 = *(uint *)(param_3 + 0x30);
        }
        else {
          *(uint *)(param_1 + 0x100) = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 3 & 0x1f);
          uVar15 = *(uint *)(param_2 + 0x30);
          uVar14 = *(uint *)(param_3 + 0x30);
        }
      }
      puVar10 = (uint *)(param_1 + 0x100);
      uVar13 = uVar16 << 6 & uVar14;
      if ((uVar16 << 6 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 4 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 4 & 0x1f);
        }
        *puVar10 = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 7 & uVar14;
      if ((uVar16 << 7 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 5 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 5 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 8 & uVar14;
      if ((uVar16 << 8 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 6 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 6 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 9 & uVar14;
      if ((uVar16 << 9 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 7 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 7 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar13 = uVar16 << 10 & uVar14;
      if ((uVar16 << 10 & uVar15) != uVar13) {
        if (uVar13 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 8 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 8 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
        uVar15 = *(uint *)(param_2 + 0x30);
        uVar14 = *(uint *)(param_3 + 0x30);
      }
      uVar14 = uVar16 << 0xb & uVar14;
      if ((uVar16 << 0xb & uVar15) != uVar14) {
        if (uVar14 == 0) {
          uVar15 = *puVar10 & ~(1 << (uVar11 + 9 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 9 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
      }
      uVar15 = uVar16 << 0xc & *(uint *)(param_3 + 0x30);
      if ((uVar16 << 0xc & *(uint *)(param_2 + 0x30)) != uVar15) {
        if (uVar15 == 0) {
          uVar15 = *(uint *)(param_1 + 0x100) & ~(1 << (uVar11 + 10 & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 10 & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
      }
      uVar15 = uVar16 << 0xd & *(uint *)(param_3 + 0x30);
      if ((uVar16 << 0xd & *(uint *)(param_2 + 0x30)) != uVar15) {
        if (uVar15 == 0) {
          uVar15 = *(uint *)(param_1 + 0x100) & ~(1 << (uVar11 + 0xb & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 0xb & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
      }
      uVar15 = uVar16 << 0xe & *(uint *)(param_3 + 0x30);
      if ((uVar16 << 0xe & *(uint *)(param_2 + 0x30)) != uVar15) {
        puVar10 = (uint *)(param_1 + 0x100);
        if (uVar15 == 0) {
          *puVar10 = *puVar10 & ~(1 << (uVar11 + 0xc & 0x1f));
        }
        else {
          *puVar10 = *puVar10 | 1 << (uVar11 + 0xc & 0x1f);
        }
      }
      uVar15 = uVar16 << 0xf & *(uint *)(param_3 + 0x30);
      if ((uVar16 << 0xf & *(uint *)(param_2 + 0x30)) != uVar15) {
        if (uVar15 == 0) {
          uVar15 = *(uint *)(param_1 + 0x100) & ~(1 << (uVar11 + 0xd & 0x1f));
        }
        else {
          uVar15 = *(uint *)(param_1 + 0x100) | 1 << (uVar11 + 0xd & 0x1f);
        }
        *(uint *)(param_1 + 0x100) = uVar15;
      }
      uVar16 = uVar16 << 0x10 | uVar16 >> 0x10;
      iVar1 = uVar11 + 0xe;
      uVar11 = uVar11 + 0x10;
    } while (iVar1 < 0x20);
  }
  *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_3 + 0x84);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_3 + 0x88);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_3 + 0x8c);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_3 + 0x90);
  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_3 + 0x94);
  uVar5 = *(undefined8 *)(param_3 + 0xa0);
  *(undefined8 *)(param_1 + 0x274) = *(undefined8 *)(param_3 + 0x98);
  *(undefined8 *)(param_1 + 0x27c) = uVar5;
  uVar5 = *(undefined8 *)(param_3 + 0xb0);
  *(undefined8 *)(param_1 + 0x284) = *(undefined8 *)(param_3 + 0xa8);
  *(undefined8 *)(param_1 + 0x28c) = uVar5;
  uVar2 = *(undefined4 *)(param_3 + 0xbc);
  uVar3 = *(undefined4 *)(param_3 + 0xc0);
  uVar4 = *(undefined4 *)(param_3 + 0xc4);
  *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_3 + 0xb8);
  *(undefined4 *)(param_1 + 0x298) = uVar2;
  *(undefined4 *)(param_1 + 0x29c) = uVar3;
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_3 + 200);
  local_30 = DAT_180a6f210;
  lStack_28 = DAT_180a6f218;
  if (param_2 != 0) {
    plVar6 = (longlong *)(param_2 + 0x158);
    if (((longlong *)*plVar6 == DAT_180a6f210) && (*(longlong *)(param_2 + 0x160) == DAT_180a6f218))
    {
      plVar6 = (longlong *)(param_2 + 0x34);
    }
    local_30 = (longlong *)*plVar6;
    lStack_28 = plVar6[1];
  }
  lStack_38 = DAT_180a6f218;
  plVar6 = (longlong *)(param_1 + 0x1b8);
  local_40 = (longlong *)*plVar6;
  *plVar6 = 0;
  if (local_40 != (longlong *)0x0) {
    (**(code **)(*local_40 + 0x38))();
  }
  plVar8 = (longlong *)(param_3 + 0x158);
  if (((longlong *)*plVar8 == DAT_180a6f210) && (*(longlong *)(param_3 + 0x160) == DAT_180a6f218)) {
    plVar8 = (longlong *)(param_3 + 0x34);
  }
  lVar7 = FUN_1802950e0(*(undefined8 *)(param_1 + 0xa8),&DAT_180ae2650,plVar8);
  if (lVar7 != 0) {
    refcounted_ptr_assign(plVar6,lVar7 + 0xb0);
  }
  if (*plVar6 == 0) {
    puVar12 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x18) != (undefined1 *)0x0) {
      puVar12 = *(undefined1 **)(param_1 + 0x18);
    }
    FUN_1807223c0("Unable to find material for mesh %s",puVar12);
    plVar8 = (longlong *)resource_get_default_material(DAT_180d91d28,&local_30,0);
    lVar7 = *plVar8;
    *plVar8 = 0;
    local_40 = (longlong *)*plVar6;
    *plVar6 = lVar7;
    if (local_40 != (longlong *)0x0) {
      (**(code **)(*local_40 + 0x38))();
    }
    if (local_30 != (longlong *)0x0) {
      (**(code **)(*local_30 + 0x38))();
    }
  }
  mesh_update_material_state(param_1);
  if ((*(longlong *)(param_1 + 600) == 0) &&
     ((*(uint *)(*(longlong *)(param_1 + 0x1b8) + 0x390) >> 0x19 & 1) != 0)) {
    puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,0x1c);
    *(undefined8 *)((longlong)puVar9 + 0x2c) = 0xffffffffffffffff;
    *(undefined4 *)(puVar9 + 9) = 0xffffffff;
    *puVar9 = 0;
    puVar9[2] = 0;
    puVar9[7] = 0;
    *(undefined4 *)(puVar9 + 5) = 0xffffffff;
    *(undefined4 *)(puVar9 + 4) = 0xffffffff;
    puVar9[3] = 0;
    *(undefined4 *)(puVar9 + 8) = 0;
    *(undefined4 *)(puVar9 + 1) = 0;
    *(undefined1 *)((longlong)puVar9 + 0x44) = 0;
    *(undefined1 *)((longlong)puVar9 + 0x24) = 0;
    *(undefined8 **)(param_1 + 600) = puVar9;
  }
  *(undefined1 *)(param_1 + 0xf6) = *(undefined1 *)(param_3 + 0xcc);
  if ((undefined8 *)(param_1 + 0x218) != (undefined8 *)(param_3 + 0xd0)) {
    vector_assign_range_32byte((undefined8 *)(param_1 + 0x218),*(undefined8 *)(param_3 + 0xd0),
                  *(undefined8 *)(param_3 + 0xd8));
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x10) = *(undefined4 *)(param_3 + 0xf0);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x14) = *(undefined4 *)(param_3 + 0x144);
  *(undefined1 *)(*(longlong *)(param_1 + 0x268) + 0x18) = *(undefined1 *)(param_3 + 0x148);
  *(undefined1 *)(*(longlong *)(param_1 + 0x268) + 0x19) = *(undefined1 *)(param_3 + 0x149);
  *(undefined1 *)(*(longlong *)(param_1 + 0x268) + 0x1a) = *(undefined1 *)(param_3 + 0x14a);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x44) = *(undefined4 *)(param_3 + 0x118);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x48) = *(undefined4 *)(param_3 + 0x11c);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x4c) = *(undefined4 *)(param_3 + 0x120);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x50) = *(undefined4 *)(param_3 + 0x124);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x54) = *(undefined4 *)(param_3 + 0x128);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x58) = *(undefined4 *)(param_3 + 300);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x5c) = *(undefined4 *)(param_3 + 0x130);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x60) = *(undefined4 *)(param_3 + 0x134);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 100) = *(undefined4 *)(param_3 + 0x138);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x68) = *(undefined4 *)(param_3 + 0x13c);
  *(undefined4 *)(*(longlong *)(param_1 + 0x268) + 0x6c) = *(undefined4 *)(param_3 + 0x140);
  lVar7 = *(longlong *)(param_1 + 0x268);
  uVar11 = *(uint *)(param_3 + 0x108);
  _Size = (ulonglong)uVar11;
  if (*(longlong *)(param_3 + 0x100) != 0) {
    FUN_180722b50(lVar7 + 0x20,_Size);
  }
  if (uVar11 != 0) {
    memcpy(*(void **)(lVar7 + 0x28),*(void **)(param_3 + 0x100),_Size);
  }
  *(uint *)(lVar7 + 0x30) = uVar11;
  if (*(longlong *)(lVar7 + 0x28) != 0) {
    *(undefined1 *)(_Size + *(longlong *)(lVar7 + 0x28)) = 0;
  }
  *(undefined4 *)(lVar7 + 0x3c) = *(undefined4 *)(param_3 + 0x114);
  return;
}




/* mesh_read_render_buffers_warn @ 0x1800846d0 */

// Function: mesh_read_render_buffers_warn
// Purpose: Performs mesh read render buffers warn.
// Description: Implementation of mesh_read_render_buffers_warn; see body for parameter and behavior details.
void mesh_read_render_buffers_warn(longlong *param_1,byte param_2,longlong *param_3,longlong *param_4,char param_5)

{
  char *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  code *local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  longlong *local_d0;
  byte local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  byte local_a8;
  longlong *local_a0;
  longlong *local_98;
  undefined8 local_90;
  longlong **local_88;
  undefined1 local_80 [16];
  code *local_70;
  undefined1 local_60 [16];
  code *local_50;
  
  local_90 = 0xfffffffffffffffe;
  plVar2 = (longlong *)*param_4;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = (longlong *)*param_3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  uStack_d8 = CONCAT31(uStack_d8._1_3_,param_2);
  local_e0 = param_1;
  if ((undefined **)*param_1 == rglMesh::vftable) {
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
  }
  else {
    (*(code *)((undefined **)*param_1)[5])(param_1);
  }
  if (param_5 == '\0') {
    plVar4 = *(longlong **)(param_1[0x15] + 0x88);
    pcVar5 = *(code **)(*plVar4 + 0x70);
    local_f0 = function_manager_lambda_5d042344;
    local_e8 = &LAB_18008c350;
    local_100 = (undefined4)local_e0;
    uStack_fc = local_e0._4_4_;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    local_b0 = param_1;
    local_a8 = param_2;
    local_a0 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_98 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    delegate_clone(local_60,&local_b0);
    (*pcVar5)(plVar4,&DAT_180ade328,param_1 + 0x17,0,local_60,&local_100);
    if (local_50 != (code *)0x0) {
      (*local_50)(local_60,0,0);
    }
    if (local_f0 != (code *)0x0) {
      (*local_f0)(&local_100,0,0);
    }
  }
  else {
    plVar4 = *(longlong **)(param_1[0x15] + 0x88);
    pcVar5 = *(code **)(*plVar4 + 0x60);
    local_88 = &local_d0;
    local_d0 = param_1;
    local_c8 = param_2;
    local_c0 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_b8 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    delegate_clone(local_80,&local_d0);
    cVar6 = (*pcVar5)(plVar4,&DAT_180ade328,param_1 + 0x17,0,local_80);
    if (local_70 != (code *)0x0) {
      (*local_70)(local_80,0,0);
    }
    if (cVar6 == '\0') {
      puVar7 = &DAT_180a6d643;
      if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
        puVar7 = (undefined1 *)param_1[3];
      }
      FUN_180722320("Cannot read render buffers of mesh %s",puVar7);
      pcVar1 = (char *)(param_1[0x3c] + 0x15 + (ulonglong)param_2 * 0x18);
      LOCK();
      if (*pcVar1 == '\x01') {
        *pcVar1 = '\x04';
      }
      UNLOCK();
      (**(code **)(*param_1 + 0x38))(param_1);
    }
  }
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}




/* mesh_read_render_buffers_warn_2 @ 0x1800849d0 */

// Function: mesh_read_render_buffers_warn_2
// Purpose: Performs mesh read render buffers warn 2.
// Description: Implementation of mesh_read_render_buffers_warn_2; see body for parameter and behavior details.
void mesh_read_render_buffers_warn_2(longlong *param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(*param_1 + 0x18) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(*param_1 + 0x18);
  }
  FUN_180722320("Cannot read render buffers of mesh %s",puVar2);
  pcVar1 = (char *)(*(longlong *)(*param_1 + 0x1e0) + 0x15 +
                   (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  LOCK();
  if (*pcVar1 == '\x01') {
    *pcVar1 = '\x04';
  }
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000180084a26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x38))();
  return;
}




/* mesh_buffer_pair_copy @ 0x180084a30 */

// Function: mesh_buffer_pair_copy
// Purpose: Performs mesh buffer pair copy.
// Description: Implementation of mesh_buffer_pair_copy; see body for parameter and behavior details.
undefined8 * mesh_buffer_pair_copy(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  plVar1 = (longlong *)param_2[2];
  param_1[2] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = (longlong *)param_2[3];
  param_1[3] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_1;
}




/* mesh_ensure_render_buffers_forced @ 0x180084aa0 */

// Function: mesh_ensure_render_buffers_forced
// Purpose: Performs mesh ensure render buffers forced.
// Description: Implementation of mesh_ensure_render_buffers_forced; see body for parameter and behavior details.
void mesh_ensure_render_buffers_forced(longlong param_1,undefined1 param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = param_1;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  if (0 < *(int *)(lVar2 + 0x200)) {
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    cVar1 = *(char *)(lVar2 + 0x394);
    if (cVar1 == '\t') {
      cVar1 = FUN_180269780();
      *(char *)(lVar2 + 0x394) = cVar1;
    }
    cVar1 = mesh_prepare_gpu_buffers(param_1,param_1 + 0x1e8,cVar1,param_2);
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) & 0xf7;
    }
  }
  return;
}




/* mesh_commit_render_buffers @ 0x180084b20 */

/* WARNING: Removing unreachable block (ram,0x000180084d10) */

// Function: mesh_commit_render_buffers
// Purpose: Performs mesh commit render buffers.
// Description: Implementation of mesh_commit_render_buffers; see body for parameter and behavior details.
void mesh_commit_render_buffers(longlong param_1,byte param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  longlong *plVar4;
  longlong **pplVar5;
  int iVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *local_b8;
  longlong *local_b0;
  longlong *local_a8;
  longlong **local_a0;
  longlong local_98;
  byte local_90;
  longlong *local_88;
  longlong *local_80;
  longlong local_78;
  byte local_70;
  longlong *local_68;
  longlong *local_60;
  longlong *local_58 [2];
  code *local_48;
  code *local_40;
  undefined8 local_38;
  longlong *local_30;
  
  local_38 = 0xfffffffffffffffe;
  iVar3 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar6 = _Thrd_id();
  if (iVar6 == iVar3) {
    lVar1 = (ulonglong)param_2 * 0x18;
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x1e0) + lVar1);
    local_a0 = &local_a8;
    local_a8 = (longlong *)*param_3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x28))();
    }
    FUN_1802949e0(uVar7,&local_a8);
    uVar7 = *(undefined8 *)(*(longlong *)(param_1 + 0x1e0) + 8 + lVar1);
    local_a0 = &local_b8;
    local_b8 = (longlong *)*param_4;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x28))();
    }
    FUN_180294cd0(uVar7,&local_b8);
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar1);
    LOCK();
    if (*pcVar2 == '\x01') {
      *pcVar2 = '\x03';
    }
    UNLOCK();
  }
  else {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x48,8,0x20);
    local_a0 = local_58;
    local_b0 = &local_98;
    local_88 = (longlong *)*param_3;
    local_98 = param_1;
    local_90 = param_2;
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x28))();
    }
    local_80 = (longlong *)*param_4;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x28))();
    }
    local_b0 = &local_98;
    local_78 = local_98;
    local_70 = local_90;
    local_68 = local_88;
    local_88 = (longlong *)0x0;
    local_60 = local_80;
    local_80 = (longlong *)0x0;
    local_b8 = &local_78;
    local_48 = polymorphic_lifecycle_dispatch;
    local_40 = cloth_resource_set_state;
    local_a8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_a8 = local_78;
    *(byte *)(local_a8 + 1) = local_70;
    local_a8[2] = (longlong)local_68;
    local_a8[3] = (longlong)local_60;
    local_60 = (longlong *)0x0;
    local_68 = (longlong *)0x0;
    local_58[0] = local_a8;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x38))();
    }
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x38))();
    }
    plVar8 = (longlong *)rgl_render_thread_simple_task_ctor(uVar7,local_58);
    plVar4 = plVar8;
    pplVar5 = &local_b0;
    local_30 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
      local_b0 = plVar8;
      local_a0 = &local_b0;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar4 = local_b0;
      pplVar5 = local_a0;
    }
    local_a0 = pplVar5;
    local_b0 = plVar4;
    dispatch_render_queue_task(DAT_180d8dce8,&local_b0);
    pcVar2 = (char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)param_2 * 0x18);
    LOCK();
    if (*pcVar2 == '\x01') {
      *pcVar2 = '\x02';
    }
    UNLOCK();
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}




/* mesh_fill_vertex_stream @ 0x180084df0 */

// Function: mesh_fill_vertex_stream
// Purpose: Performs mesh fill vertex stream.
// Description: Implementation of mesh_fill_vertex_stream; see body for parameter and behavior details.
void mesh_fill_vertex_stream(uint param_1,longlong param_2,longlong *param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  longlong *plVar14;
  longlong lVar15;
  int *piVar16;
  int *piVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  byte *pbVar27;
  undefined1 *puVar28;
  float *pfVar29;
  longlong lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  longlong *local_res20;
  undefined4 uVar38;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar21 = 0;
  if (param_1 < 0xe) {
    iVar12 = unclassified_proc_180238da0(param_1,param_2,param_3,param_4,0,0xfffffffffffffffe);
  }
  else {
    iVar12 = -1;
  }
  iVar3 = *(int *)(param_2 + 0x60);
  lVar30 = (longlong)iVar3;
  plVar14 = (longlong *)resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_res20,iVar3 * iVar12);
  plVar14 = (longlong *)*plVar14;
  if (plVar14 != (longlong *)0x0) {
    (**(code **)(*plVar14 + 0x28))(plVar14);
  }
  plVar4 = (longlong *)*param_3;
  *param_3 = (longlong)plVar14;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))();
  }
  uVar38 = 0;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  uVar13 = DAT_180b28980;
  fVar31 = DAT_180b27698;
  fVar9 = DAT_180b27648;
  fVar37 = DAT_180b27504;
  fVar8 = DAT_180b274ac;
  fVar7 = DAT_180b27478;
  fVar35 = DAT_180b27410;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180b26c6c;
  fVar33 = DAT_180b26834;
  pfVar29 = *(float **)(*param_3 + 0x10);
  switch(param_1) {
  case 0:
    if (0 < iVar3) {
      do {
        *pfVar29 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x54 + lVar21);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 1:
    if (0 < iVar3) {
      do {
        *pfVar29 = *(float *)(*(longlong *)(param_2 + 0x68) + 0x58 + lVar21);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 2:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x48);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0x100);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = fVar2 - pfVar20[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[-1];
        pfVar29[1] = fVar2 - *pfVar18;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[0x16];
        pfVar29[1] = fVar2 - pfVar18[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x48 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 3:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x50);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0x108);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = fVar2 - pfVar20[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[-1];
        pfVar29[1] = fVar2 - *pfVar18;
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar18[0x16];
        pfVar29[1] = fVar2 - pfVar18[0x17];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x50 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = fVar2 - *pfVar20;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 4:
  case 5:
    if ((param_1 == 5) && (0 < *(int *)(param_2 + 0x38))) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    piVar17 = (int *)(param_2 + 0x38);
    if (!bVar6) {
      piVar17 = (int *)(param_2 + 0x10);
    }
    if (3 < lVar30) {
      lVar22 = *(longlong *)(piVar17 + 2);
      lVar15 = (longlong)iVar12;
      piVar16 = (int *)(*(longlong *)(param_2 + 0x68) + 0xb8);
      lVar24 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar24 * 4;
      do {
        *pfVar29 = *(float *)(lVar22 + (longlong)piVar16[-0x2e] * 0x10);
        pfVar29[1] = *(float *)(lVar22 + 4 + (longlong)piVar16[-0x2e] * 0x10);
        pfVar29[2] = *(float *)(lVar22 + 8 + (longlong)piVar16[-0x2e] * 0x10);
        puVar25 = (undefined4 *)((longlong)pfVar29 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)piVar16[-0x17] * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)piVar16[-0x17] * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)piVar16[-0x17] * 0x10);
        puVar25 = (undefined4 *)((longlong)puVar25 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)*piVar16 * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)*piVar16 * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)*piVar16 * 0x10);
        puVar25 = (undefined4 *)((longlong)puVar25 + lVar15);
        *puVar25 = *(undefined4 *)(lVar22 + (longlong)piVar16[0x17] * 0x10);
        puVar25[1] = *(undefined4 *)(lVar22 + 4 + (longlong)piVar16[0x17] * 0x10);
        puVar25[2] = *(undefined4 *)(lVar22 + 8 + (longlong)piVar16[0x17] * 0x10);
        pfVar29 = (float *)((longlong)puVar25 + lVar15);
        piVar16 = piVar16 + 0x5c;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
    }
    if (lVar21 < lVar30) {
      lVar22 = *(longlong *)(piVar17 + 2);
      pfVar29 = pfVar29 + 2;
      piVar17 = (int *)(lVar21 * 0x5c + *(longlong *)(param_2 + 0x68));
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = *(float *)(lVar22 + (longlong)*piVar17 * 0x10);
        pfVar29[-1] = *(float *)(lVar22 + 4 + (longlong)*piVar17 * 0x10);
        *pfVar29 = *(float *)(lVar22 + 8 + (longlong)*piVar17 * 0x10);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        piVar17 = piVar17 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 6:
    if (3 < lVar30) {
      lVar22 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x38);
      puVar25 = (undefined4 *)(*(longlong *)(param_2 + 0x68) + 0xf0);
      lVar15 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar15 * 4;
      do {
        *pfVar29 = pfVar20[-1];
        pfVar29[1] = *pfVar20;
        pfVar29[2] = pfVar20[1];
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        *pfVar29 = pfVar20[0x16];
        pfVar29[1] = pfVar20[0x17];
        pfVar29[2] = pfVar20[0x18];
        puVar26 = (undefined4 *)((longlong)pfVar29 + lVar22);
        *puVar26 = puVar25[-1];
        puVar26[1] = *puVar25;
        puVar26[2] = puVar25[1];
        puVar26 = (undefined4 *)((longlong)puVar26 + lVar22);
        *puVar26 = puVar25[0x16];
        puVar26[1] = puVar25[0x17];
        puVar26[2] = puVar25[0x18];
        pfVar29 = (float *)((longlong)puVar26 + lVar22);
        pfVar20 = pfVar20 + 0x5c;
        puVar25 = puVar25 + 0x5c;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar29 = pfVar29 + 2;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x38 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = pfVar20[-1];
        pfVar29[-1] = *pfVar20;
        *pfVar29 = pfVar20[1];
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 7:
    if (3 < lVar30) {
      lVar15 = (longlong)iVar12;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 0x14);
      pfVar18 = (float *)(*(longlong *)(param_2 + 0x68) + 0xc0);
      lVar22 = (lVar30 - 4U >> 2) + 1;
      lVar21 = lVar22 * 4;
      do {
        *pfVar29 = *pfVar20;
        pfVar29[1] = pfVar20[1];
        pfVar29[2] = pfVar20[2];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[-0x2e] * pfVar18[-0x29] - pfVar18[-0x2d] * pfVar18[-0x2a]) * pfVar20[4] +
                  (*pfVar20 * pfVar18[-0x2d] - pfVar20[-4] * pfVar18[-0x29]) * pfVar18[-0x26] +
                  (pfVar20[-4] * pfVar18[-0x2a] - *pfVar20 * pfVar18[-0x2e]) * pfVar18[-0x25]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar20[0x17];
        pfVar29[1] = pfVar20[0x18];
        pfVar29[2] = pfVar20[0x19];
        fVar33 = fVar31;
        if (0.0 < (pfVar20[0x17] * pfVar18[-0x16] - pfVar20[0x13] * pfVar18[-0x12]) * pfVar18[-0xf]
                  + (pfVar18[-0x17] * pfVar18[-0x12] - pfVar18[-0x16] * pfVar18[-0x13]) *
                    pfVar20[0x1b] +
                  (pfVar20[0x13] * pfVar18[-0x13] - pfVar20[0x17] * pfVar18[-0x17]) * pfVar18[-0xe])
        {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar18[3];
        pfVar29[1] = pfVar18[4];
        pfVar29[2] = pfVar18[5];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[1] * pfVar18[3] - pfVar18[5] * pfVar18[-1]) * pfVar18[8] +
                  (pfVar18[5] * *pfVar18 - pfVar18[1] * pfVar18[4]) * pfVar18[7] +
                  (pfVar18[4] * pfVar18[-1] - *pfVar18 * pfVar18[3]) * pfVar18[9]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        *pfVar29 = pfVar18[0x1a];
        pfVar29[1] = pfVar18[0x1b];
        pfVar29[2] = pfVar18[0x1c];
        fVar33 = fVar31;
        if (0.0 < (pfVar18[0x18] * pfVar18[0x1a] - pfVar18[0x1c] * pfVar18[0x16]) * pfVar18[0x1f] +
                  (pfVar18[0x17] * pfVar18[0x1c] - pfVar18[0x18] * pfVar18[0x1b]) * pfVar18[0x1e] +
                  (pfVar18[0x1b] * pfVar18[0x16] - pfVar18[0x17] * pfVar18[0x1a]) * pfVar18[0x20]) {
          fVar33 = fVar2;
        }
        pfVar29[3] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + lVar15);
        pfVar20 = pfVar20 + 0x5c;
        pfVar18 = pfVar18 + 0x5c;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
    }
    if (lVar21 < lVar30) {
      pfVar29 = pfVar29 + 2;
      pfVar20 = (float *)(*(longlong *)(param_2 + 0x68) + 8 + lVar21 * 0x5c);
      lVar30 = lVar30 - lVar21;
      do {
        pfVar29[-2] = pfVar20[3];
        pfVar29[-1] = pfVar20[4];
        *pfVar29 = pfVar20[5];
        fVar33 = fVar31;
        if (0.0 < (pfVar20[3] * pfVar20[1] - pfVar20[-1] * pfVar20[5]) * pfVar20[8] +
                  (pfVar20[5] * *pfVar20 - pfVar20[1] * pfVar20[4]) * pfVar20[7] +
                  (pfVar20[-1] * pfVar20[4] - pfVar20[3] * *pfVar20) * pfVar20[9]) {
          fVar33 = fVar2;
        }
        pfVar29[1] = fVar33;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        pfVar20 = pfVar20 + 0x17;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 8:
    if (0 < *(int *)(param_2 + 200)) {
      lVar22 = lVar21;
      if (3 < lVar30) {
        lVar24 = (longlong)iVar12;
        lVar15 = (lVar30 - 4U >> 2) + 1;
        lVar22 = lVar15 * 4;
        do {
          lVar5 = *(longlong *)(param_2 + 0x68);
          *(char *)pfVar29 =
               (char)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                     (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          *(char *)((longlong)pfVar29 + 1) =
               (char)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                     (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + lVar5) * 0x14) * fVar35);
          *(char *)((longlong)pfVar29 + 2) = (char)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)*(byte *)((longlong)pfVar29 + 1) +
                          (uint)*(byte *)pfVar29);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          *(char *)((longlong)pfVar29 + 3) = (char)(int)(fVar2 - fVar33);
          pbVar27 = (byte *)((longlong)pfVar29 + lVar24);
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0x5c + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pbVar27 = pbVar27 + lVar24;
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0xb8 + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pbVar27 = pbVar27 + lVar24;
          lVar5 = *(longlong *)(param_2 + 0x68);
          *pbVar27 = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                           (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) *
                                fVar35);
          pbVar27[1] = (byte)(int)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                             (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) *
                                  fVar35);
          uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                    (longlong)*(int *)(lVar21 + 0x114 + lVar5) * 0x14) * fVar35);
          pbVar27[2] = (byte)uVar13;
          fVar33 = (float)((uVar13 & 0xff) + (uint)pbVar27[1] + (uint)*pbVar27);
          if (0.0 <= fVar33) {
            if (fVar2 <= fVar33) {
              fVar33 = fVar2;
            }
          }
          else {
            fVar33 = 0.0;
          }
          pbVar27[3] = (byte)(int)(fVar2 - fVar33);
          pfVar29 = (float *)(pbVar27 + lVar24);
          lVar21 = lVar21 + 0x170;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      if (lVar30 <= lVar22) {
        return;
      }
      lVar21 = lVar22 * 0x5c;
      puVar28 = (undefined1 *)((longlong)pfVar29 + 2);
      lVar30 = lVar30 - lVar22;
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        uVar23 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        puVar28[-2] = (char)uVar23;
        uVar19 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 4 +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        puVar28[-1] = (char)uVar19;
        uVar13 = (uint)(*(float *)(*(longlong *)(param_2 + 0xd0) + 8 +
                                  (longlong)*(int *)(lVar21 + lVar22) * 0x14) * fVar35);
        *puVar28 = (char)uVar13;
        fVar33 = (float)((uVar13 & 0xff) + (uVar19 & 0xff) + (uVar23 & 0xff));
        if (0.0 <= fVar33) {
          if (fVar2 <= fVar33) {
            fVar33 = fVar2;
          }
        }
        else {
          fVar33 = 0.0;
        }
        puVar28[1] = (char)(int)(fVar2 - fVar33);
        puVar28 = puVar28 + iVar12;
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
      return;
    }
    goto LAB_180085dca;
  case 9:
    if (0 < *(int *)(param_2 + 200)) {
      if (iVar3 < 1) {
        return;
      }
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        *(undefined1 *)pfVar29 =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x10 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 1) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x11 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 2) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x12 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        *(undefined1 *)((longlong)pfVar29 + 3) =
             *(undefined1 *)
              (*(longlong *)(param_2 + 0xd0) + 0x13 + (longlong)*(int *)(lVar21 + lVar22) * 0x14);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
      return;
    }
LAB_180085dca:
    memset(pfVar29,0,(longlong)(iVar3 * 4));
    break;
  case 10:
    if (0 < iVar3) {
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        fVar34 = *(float *)(lVar22 + 0x34 + lVar21) * fVar1;
        fVar32 = *(float *)(lVar22 + 0x38 + lVar21) * fVar1;
        fVar31 = *(float *)(lVar22 + 0x3c + lVar21) * fVar1;
        fVar33 = fVar34 + fVar1;
        fVar35 = fVar32 + fVar1;
        fVar37 = fVar31 + fVar1;
        if (fVar9 <= fVar31) {
          if (fVar2 <= fVar37) {
            fVar37 = fVar2;
          }
        }
        else {
          fVar37 = 0.0;
        }
        if (fVar9 <= fVar32) {
          if (fVar2 <= fVar35) {
            fVar35 = fVar2;
          }
        }
        else {
          fVar35 = 0.0;
        }
        if (fVar9 <= fVar34) {
          if (fVar2 <= fVar33) {
            fVar33 = fVar2;
          }
        }
        else {
          fVar33 = 0.0;
        }
        *pfVar29 = (float)(((uint)(longlong)(fVar35 * fVar8) & 0x7ff |
                           (int)(longlong)(fVar33 * fVar8) << 0xb) << 10 |
                          (uint)(longlong)(fVar37 * fVar7) & 0x3ff);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xb:
    if (0 < iVar3) {
      lVar22 = 0x40;
      if (*(int *)(param_2 + 0x38) < 1) {
        lVar22 = 0x18;
      }
      uVar10 = float_to_half(DAT_180b26e1c);
      do {
        lVar15 = *(longlong *)(param_2 + 0x68);
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)pfVar29 = uVar11;
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) + 4 +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)((longlong)pfVar29 + 2) = uVar11;
        uVar11 = float_to_half(*(undefined4 *)
                                (*(longlong *)(lVar22 + param_2) + 8 +
                                (longlong)*(int *)(lVar21 + lVar15) * 0x10));
        *(undefined2 *)(pfVar29 + 1) = uVar11;
        *(undefined2 *)((longlong)pfVar29 + 6) = uVar10;
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xc:
    if (0 < iVar3) {
      do {
        lVar22 = *(longlong *)(param_2 + 0x68);
        fVar33 = *(float *)(lVar21 + 0x1c + lVar22);
        fVar35 = *(float *)(lVar21 + 0x18 + lVar22);
        fVar37 = *(float *)(lVar21 + 0x14 + lVar22);
        fVar31 = *(float *)(lVar21 + 4 + lVar22);
        fVar32 = fVar37 * fVar1 + fVar1;
        fVar34 = fVar35 * fVar1 + fVar1;
        fVar36 = fVar33 * fVar1 + fVar1;
        if (fVar9 <= fVar33 * fVar1) {
          if (fVar2 <= fVar36) {
            fVar36 = fVar2;
          }
        }
        else {
          fVar36 = 0.0;
        }
        if (fVar9 <= fVar35 * fVar1) {
          if (fVar2 <= fVar34) {
            fVar34 = fVar2;
          }
        }
        else {
          fVar34 = 0.0;
        }
        if (fVar9 <= fVar37 * fVar1) {
          if (fVar2 <= fVar32) {
            fVar32 = fVar2;
          }
        }
        else {
          fVar32 = 0.0;
        }
        uVar13 = 0;
        if ((fVar37 * *(float *)(lVar21 + 0xc + lVar22) - fVar31 * fVar33) *
            *(float *)(lVar21 + 0x28 + lVar22) +
            (fVar33 * *(float *)(lVar21 + 8 + lVar22) - fVar35 * *(float *)(lVar21 + 0xc + lVar22))
            * *(float *)(lVar21 + 0x24 + lVar22) +
            (fVar31 * fVar35 - fVar37 * *(float *)(lVar21 + 8 + lVar22)) *
            *(float *)(lVar21 + 0x2c + lVar22) < 0.0) {
          uVar13 = 0x80000000;
        }
        *pfVar29 = (float)((((uint)(longlong)(fVar32 * fVar7) & 0x3ff) << 0xb |
                           (uint)(longlong)(fVar34 * fVar8) & 0x7ff) << 10 |
                           (uint)(longlong)(fVar36 * fVar7) & 0x3ff | uVar13);
        pfVar29 = (float *)((longlong)pfVar29 + (longlong)iVar12);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
    break;
  case 0xd:
    if (0 < iVar3) {
      lVar22 = (longlong)iVar12;
      do {
        lVar15 = *(longlong *)(param_2 + 0x68);
        pfVar20 = (float *)(lVar21 + 0x34 + lVar15);
        local_108 = *pfVar20;
        fStack_104 = pfVar20[1];
        fStack_100 = pfVar20[2];
        fStack_fc = pfVar20[3];
        pfVar20 = (float *)(lVar21 + 0x14 + lVar15);
        local_f8 = *pfVar20;
        fStack_f4 = pfVar20[1];
        fStack_f0 = pfVar20[2];
        fStack_ec = pfVar20[3];
        pfVar20 = (float *)(lVar21 + 0x24 + lVar15);
        local_e8 = *pfVar20;
        fStack_e4 = pfVar20[1];
        fStack_e0 = pfVar20[2];
        fStack_dc = pfVar20[3];
        if ((local_f8 * fStack_100 - local_108 * fStack_f0) * fStack_e4 +
            (fStack_f0 * fStack_104 - fStack_f4 * fStack_100) * local_e8 +
            (local_108 * fStack_f4 - local_f8 * fStack_104) * fStack_e0 < 0.0) {
          local_118 = (float)((uint)local_e8 ^ uVar13);
          fStack_114 = (float)((uint)fStack_e4 ^ uVar13);
          fStack_110 = (float)((uint)fStack_e0 ^ uVar13);
          uStack_10c = 0x7f7fffff;
          fStack_dc = 3.4028235e+38;
          local_e8 = local_118;
          fStack_e4 = fStack_114;
          fStack_e0 = fStack_110;
        }
        FUN_1807377b0(&local_128,&local_108,fStack_104,fStack_100,uVar38);
        lVar15 = vec4_normalize(&local_128);
        if (local_128 < 0.0) {
          local_128 = (float)((uint)local_128 ^ uVar13);
          local_124 = (float)((uint)local_124 ^ uVar13);
          local_120 = (float)((uint)local_120 ^ uVar13);
          local_11c = (float)((uint)local_11c ^ uVar13);
        }
        if (local_128 < fVar33) {
          local_128 = fVar33;
        }
        fVar1 = *(float *)(lVar21 + 0x18 + lVar15);
        fVar2 = *(float *)(lVar21 + 0x1c + lVar15);
        fVar35 = *(float *)(lVar21 + 0x14 + lVar15);
        if ((fVar2 * *(float *)(lVar21 + 0x34 + lVar15) -
            fVar35 * *(float *)(lVar21 + 0x3c + lVar15)) * *(float *)(lVar21 + 0x28 + lVar15) +
            (fVar1 * *(float *)(lVar21 + 0x3c + lVar15) - fVar2 * *(float *)(lVar21 + 0x38 + lVar15)
            ) * *(float *)(lVar21 + 0x24 + lVar15) +
            (fVar35 * *(float *)(lVar21 + 0x38 + lVar15) -
            fVar1 * *(float *)(lVar21 + 0x34 + lVar15)) * *(float *)(lVar21 + 0x2c + lVar15) <= 0.0)
        {
          local_128 = (float)((uint)local_128 ^ uVar13);
          local_124 = (float)((uint)local_124 ^ uVar13);
          local_120 = (float)((uint)local_120 ^ uVar13);
          local_11c = (float)((uint)local_11c ^ uVar13);
        }
        *(short *)pfVar29 = (short)(int)(local_124 * fVar37);
        *(short *)((longlong)pfVar29 + 2) = (short)(int)(local_120 * fVar37);
        *(short *)(pfVar29 + 1) = (short)(int)(local_11c * fVar37);
        *(short *)((longlong)pfVar29 + 6) = (short)(int)(local_128 * fVar37);
        pfVar29 = (float *)((longlong)pfVar29 + lVar22);
        lVar21 = lVar21 + 0x5c;
        lVar30 = lVar30 + -1;
      } while (lVar30 != 0);
    }
  }
  return;
}




/* mesh_fill_index_buffer @ 0x180086160 */

// Function: mesh_fill_index_buffer
// Purpose: Performs mesh fill index buffer.
// Description: Implementation of mesh_fill_index_buffer; see body for parameter and behavior details.
void mesh_fill_index_buffer(longlong param_1,longlong *param_2,char param_3,undefined8 param_4)

{
  longlong lVar1;
  void *_Dst;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  longlong *local_res8;
  
  if (*(int *)(param_1 + 0x88) != 0) {
    if (param_3 == '\0') {
      uVar3 = resource_dump_non_pooled_buffers_2(param_1,&local_res8,*(int *)(param_1 + 0x88) * 3,param_4,
                            0xfffffffffffffffe);
      refcounted_ptr_assign(param_2,uVar3);
    }
    else {
      uVar3 = resource_dump_non_pooled_buffers();
      refcounted_ptr_assign(param_2,uVar3);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    _Dst = *(void **)(*param_2 + 0x10);
    if (param_3 != '\0') {
      memcpy(_Dst,*(void **)(param_1 + 0x90),(longlong)*(int *)(param_1 + 0x88) * 0xc);
      return;
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x88) != 0) {
      do {
        lVar1 = (longlong)(int)uVar4 * 0xc;
        uVar2 = uVar4 * 3;
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar2 * 2) =
             *(undefined2 *)(lVar1 + *(longlong *)(param_1 + 0x90));
        *(undefined2 *)((longlong)_Dst + (ulonglong)(uVar2 + 1) * 2) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x90) + 4 + lVar1);
        *(undefined2 *)((longlong)_Dst + (ulonglong)(uVar2 + 2) * 2) =
             *(undefined2 *)(*(longlong *)(param_1 + 0x90) + 8 + lVar1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x88));
    }
  }
  return;
}




/* mesh_build_vertex_buffers @ 0x180086290 */

// Function: mesh_build_vertex_buffers
// Purpose: Performs mesh build vertex buffers.
// Description: Implementation of mesh_build_vertex_buffers; see body for parameter and behavior details.
void mesh_build_vertex_buffers(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  longlong local_70;
  undefined4 local_68;
  longlong local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  
  lVar5 = (param_2 & 0xff) * 0x1c0 + DAT_180d91cf8;
  iVar4 = *(int *)(lVar5 + 0x70);
  lVar1 = (longlong)iVar4;
  if (0 < iVar4) {
    local_68 = 0;
    local_70 = param_1;
    mesh_begin_edit_operation(&local_70);
    if (local_60 != 0) {
      iVar3 = 0;
      iVar6 = -1;
      if (0 < iVar4) {
        piVar2 = (int *)(lVar5 + 0x128);
        lVar5 = local_60;
        iVar4 = iVar6;
        do {
          switch(*piVar2) {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
            mesh_fill_vertex_stream((longlong)*piVar2,lVar5,*param_3 + 0x18 + (longlong)iVar3 * 8);
            lVar5 = local_60;
            break;
          case 8:
            iVar6 = iVar3;
            break;
          case 9:
            iVar4 = iVar3;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 3;
          lVar1 = lVar1 + -1;
        } while (lVar1 != 0);
        if (iVar6 != -1) {
          local_58 = param_1;
          if ((((*(byte *)(param_1 + 0xfd) & 0x40) == 0) || (*(longlong *)(param_1 + 0x210) == 0))
             && (*(longlong *)(param_1 + 0x1b0) != 0)) {
            local_58 = find_ancestor_with_component();
          }
          local_50 = 0;
          mesh_begin_edit_operation(&local_58);
          mesh_fill_vertex_stream(8,local_48,*param_3 + 0x18 + (longlong)iVar6 * 8);
          mesh_fill_vertex_stream(9,local_48,*param_3 + 0x18 + (longlong)iVar4 * 8);
          mesh_release_edit_lock(&local_58);
        }
      }
      if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
        param_1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
      }
      mesh_fill_index_buffer(local_60,*param_4 + 0x20,0xffff < *(int *)(param_1 + 0x200));
    }
    mesh_release_edit_lock(&local_70);
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return;
}




/* mesh_deserialize_from_buffer @ 0x1800864c0 */

// Function: mesh_deserialize_from_buffer
// Purpose: Performs mesh deserialize from buffer.
// Description: Implementation of mesh_deserialize_from_buffer; see body for parameter and behavior details.
void mesh_deserialize_from_buffer(longlong param_1,longlong param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *_Dst;
  int *piVar6;
  longlong lVar7;
  uint uVar8;
  
  deserialize_array_16byte(param_1 + 0x10);
  deserialize_array_16byte(param_1 + 0x38,param_2);
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x60) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 100) = 8;
      }
      else {
        *(int *)(param_1 + 100) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 100) = iVar2;
    }
    vector_grow_0x5c(param_1 + 0x60);
  }
  *(int *)(param_1 + 0x60) = iVar2;
  memcpy(*(void **)(param_1 + 0x68),*(void **)(param_2 + 8),(longlong)(iVar2 * 0x5c));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0x5c);
  piVar6 = (int *)(param_1 + 0x88);
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0x1a);
  *piVar6 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *piVar6;
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 0x8c) = 8;
      }
      else {
        *(int *)(param_1 + 0x8c) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 0x8c) = iVar2;
    }
    vector_grow_0xc(piVar6);
  }
  *piVar6 = iVar2;
  memcpy(*(void **)(param_1 + 0x90),*(void **)(param_2 + 8),(longlong)(iVar2 * 0xc));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0xc);
  uVar8 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  *(short *)(param_1 + 0xc0) = (short)uVar8;
  _Dst = (void *)0x0;
  if ((short)uVar8 != 0) {
    pvVar4 = _Dst;
    if ((uVar8 & 0xffff) != 0) {
      pvVar4 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(uVar8 & 0xffff) * 4,0xf);
      uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
    }
    *(void **)(param_1 + 0xb8) = pvVar4;
    uVar5 = array_alloc_init_0x50(uVar8 & 0xffff);
    *(undefined8 *)(param_1 + 0xb0) = uVar5;
    uVar1 = *(ushort *)(param_1 + 0xc0);
    memcpy(*(void **)(param_1 + 0xb8),*(void **)(param_2 + 8),(ulonglong)(uint)uVar1 << 2);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)(uint)uVar1 * 4;
    pvVar4 = _Dst;
    if (*(short *)(param_1 + 0xc0) != 0) {
      do {
        lVar7 = (longlong)(int)pvVar4 * 0x50 + *(longlong *)(param_1 + 0xb0);
        deserialize_array_16byte(lVar7,param_2);
        deserialize_array_16byte(lVar7 + 0x28,param_2);
        uVar8 = (int)pvVar4 + 1;
        pvVar4 = (void *)(ulonglong)uVar8;
      } while ((int)uVar8 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    }
  }
  piVar6 = (int *)(param_1 + 200);
  *(undefined1 *)(param_1 + 0xe8) = *(undefined1 *)(param_2 + 0x1a);
  *piVar6 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar2 = *piVar6;
  iVar3 = *(int *)(param_1 + 0xcc);
  if (iVar3 < iVar2) {
    if (iVar2 == 0) {
      if (iVar3 < 2) {
        *(undefined4 *)(param_1 + 0xcc) = 8;
      }
      else {
        *(int *)(param_1 + 0xcc) = (iVar3 >> 1) + iVar3;
      }
    }
    else {
      *(int *)(param_1 + 0xcc) = iVar2;
    }
    vector_grow_0x14(piVar6);
  }
  *piVar6 = iVar2;
  memcpy(*(void **)(param_1 + 0xd0),*(void **)(param_2 + 8),(longlong)(iVar2 * 0x14));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 0x14);
  iVar2 = **(int **)(param_2 + 8);
  piVar6 = *(int **)(param_2 + 8) + 1;
  *(int **)(param_2 + 8) = piVar6;
  if (0 < iVar2) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2 << 2);
    piVar6 = *(int **)(param_2 + 8);
  }
  memcpy(_Dst,piVar6,(longlong)(iVar2 * 4));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar2 * 4);
  if (_Dst != (void *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* mesh_serialize_to_buffer @ 0x1800867c0 */

// Function: mesh_serialize_to_buffer
// Purpose: Performs mesh serialize to buffer.
// Description: Implementation of mesh_serialize_to_buffer; see body for parameter and behavior details.
void mesh_serialize_to_buffer(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  serialize_array_vec4_w1(param_1 + 0x10);
  serialize_array_vec4_w1(param_1 + 0x38,param_2);
  iVar6 = *(int *)(param_1 + 0x60);
  uVar9 = (longlong)iVar6 * 0x5c + 4;
  lVar7 = param_2[2];
  piVar2 = (int *)param_2[1];
  lVar4 = *param_2;
  if ((ulonglong)((lVar4 - (longlong)piVar2) + lVar7) <= uVar9) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (uVar9 - lVar4),lVar7,uVar9,uVar10);
    iVar6 = *(int *)(param_1 + 0x60);
    lVar7 = param_2[2];
    piVar2 = (int *)param_2[1];
    lVar4 = *param_2;
  }
  if ((ulonglong)((lVar4 - (longlong)piVar2) + lVar7) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar2 + (4 - lVar4));
    piVar2 = (int *)param_2[1];
  }
  *piVar2 = iVar6;
  param_2[1] = param_2[1] + 4;
  puVar3 = (undefined4 *)param_2[1];
  iVar5 = 0;
  iVar6 = iVar5;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      write_matrix4_to_buffer((longlong)iVar6 * 0x5c + *(longlong *)(param_1 + 0x68),param_2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x60));
    puVar3 = (undefined4 *)param_2[1];
  }
  uVar1 = *(undefined4 *)(param_1 + 0x88);
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0x90),(longlong)*(int *)(param_1 + 0x88) * 0xc);
  uVar8 = (ulonglong)*(ushort *)(param_1 + 0xc0);
  uVar9 = uVar8 * 4 + 4;
  lVar7 = param_2[2];
  puVar3 = (undefined4 *)param_2[1];
  lVar4 = *param_2;
  if ((ulonglong)((lVar4 - (longlong)puVar3) + lVar7) <= uVar9) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (uVar9 - lVar4));
    uVar8 = (ulonglong)*(ushort *)(param_1 + 0xc0);
    lVar7 = param_2[2];
    puVar3 = (undefined4 *)param_2[1];
    lVar4 = *param_2;
  }
  if ((ulonglong)((lVar4 - (longlong)puVar3) + lVar7) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - lVar4));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = (int)uVar8;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0xb8),(ulonglong)*(ushort *)(param_1 + 0xc0) << 2)
  ;
  if (*(short *)(param_1 + 0xc0) != 0) {
    do {
      lVar7 = (longlong)iVar5 * 0x50 + *(longlong *)(param_1 + 0xb0);
      serialize_array_vec4_w1(lVar7,param_2);
      serialize_array_vec4_w1(lVar7 + 0x28,param_2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc0));
  }
  uVar1 = *(undefined4 *)(param_1 + 200);
  puVar3 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,*(undefined8 *)(param_1 + 0xd0),(longlong)*(int *)(param_1 + 200) * 0x14);
  puVar3 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar3) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar3 + (4 - *param_2));
    puVar3 = (undefined4 *)param_2[1];
  }
  *puVar3 = 0;
  param_2[1] = param_2[1] + 4;
  FUN_180736260(param_2,0,0);
  return;
}




/* mesh_set_edit_data_blob @ 0x180086a90 */

// Function: mesh_set_edit_data_blob
// Purpose: Performs mesh set edit data blob.
// Description: Implementation of mesh_set_edit_data_blob; see body for parameter and behavior details.
void mesh_set_edit_data_blob(longlong param_1,char param_2,void *param_3)

{
  undefined8 uVar1;
  size_t _Size;
  longlong lVar2;
  
  *(int *)(*(longlong *)(param_1 + 600) + 0x18) = (int)param_2;
  mesh_resize_edit_data_array(param_1,*(int *)(*(longlong *)(param_1 + 600) + 0x1c) +
                        *(int *)(*(longlong *)(param_1 + 600) + 0x18));
  lVar2 = *(longlong *)(param_1 + 600);
  if (*(longlong *)(lVar2 + 0x10) != 0) {
    FUN_18074b280();
    lVar2 = *(longlong *)(param_1 + 600);
  }
  uVar1 = 0;
  _Size = (size_t)param_2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  if (_Size != 0) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,_Size,0x10,CONCAT71((int7)((ulonglong)lVar2 >> 8),3));
  }
  *(undefined8 *)(*(longlong *)(param_1 + 600) + 0x10) = uVar1;
  memcpy(*(void **)(*(longlong *)(param_1 + 600) + 0x10),param_3,_Size);
  return;
}




/* mesh_resize_edit_data_array @ 0x180086b40 */

// Function: mesh_resize_edit_data_array
// Purpose: Performs mesh resize edit data array.
// Description: Implementation of mesh_resize_edit_data_array; see body for parameter and behavior details.
void mesh_resize_edit_data_array(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = *(longlong **)(param_1 + 600);
  if ((int)plVar1[1] != param_2) {
    if (*plVar1 != 0) {
      FUN_18074b280();
      plVar1 = *(longlong **)(param_1 + 600);
    }
    uVar2 = 0;
    *plVar1 = 0;
    if (param_2 != 0) {
      uVar2 = crash_write_dump(DAT_180d9d9a8,(longlong)param_2 << 6,0x10,4);
    }
    **(undefined8 **)(param_1 + 600) = uVar2;
    *(int *)(*(longlong *)(param_1 + 600) + 8) = param_2;
  }
  return;
}




/* mesh_set_edit_mode @ 0x180086bc0 */

// Function: mesh_set_edit_mode
// Purpose: Performs mesh set edit mode.
// Description: Implementation of mesh_set_edit_mode; see body for parameter and behavior details.
void mesh_set_edit_mode(longlong param_1,char param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_40 [8];
  longlong local_38;
  undefined4 local_30;
  longlong *local_28;
  
  if (*(char *)(param_1 + 0xf4) == param_2) {
    return;
  }
  lVar2 = 0;
  if ((*(byte *)(param_1 + 0xfd) & 0x20) != 0) {
    mesh_init_lod_buffer_array();
    do {
      *(char *)(*(longlong *)(param_1 + 0x1e0) + 0x14 + lVar2) = param_2;
      lVar2 = lVar2 + 0x18;
    } while (lVar2 < 0x180);
  }
  local_28 = (longlong *)0x0;
  local_40[0] = 0;
  local_30 = 1;
  local_38 = param_1;
  mesh_wait_static_edit_operation(local_40);
  if (local_28 == (longlong *)0x0) goto LAB_180086d05;
  plVar3 = local_28;
  if (param_2 != '\0') {
    if ((param_2 != '\x01') || ((*(byte *)(param_1 + 0xfd) & 0x20) == 0)) goto LAB_180086d05;
    lVar2 = *(longlong *)(param_1 + 0x1b8);
    bVar1 = *(byte *)(lVar2 + 0x394);
    if (bVar1 == 9) {
      bVar1 = FUN_180269780();
      *(byte *)(lVar2 + 0x394) = bVar1;
    }
    plVar3 = local_28;
    if ((*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) != '\x03') &&
       (*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + (ulonglong)bVar1 * 0x18) != '\x02'))
    goto LAB_180086d05;
  }
  local_28 = (longlong *)0x0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
LAB_180086d05:
  *(char *)(param_1 + 0xf4) = param_2;
  mesh_end_static_edit_operation(local_40);
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x38))();
  }
  return;
}




/* mesh_generate_edit_data_from_buffers @ 0x180086d30 */

// Function: mesh_generate_edit_data_from_buffers
// Purpose: Performs mesh generate edit data from buffers.
// Description: Implementation of mesh_generate_edit_data_from_buffers; see body for parameter and behavior details.
void mesh_generate_edit_data_from_buffers(longlong param_1,char param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong local_30;
  undefined4 local_28;
  code *local_20;
  code *local_18;
  
  plVar1 = (longlong *)(param_1 + 0x210);
  if (*plVar1 == 0) {
    if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
      local_30 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
      if (local_30 != param_1) {
        local_28 = 0;
        mesh_begin_edit_operation(&local_30);
        uVar2 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
        uVar2 = mesh_edit_data_construct(uVar2);
        smart_ptr_assign_addref(plVar1,uVar2);
        vector_assign_0x10(*plVar1 + 0x10,(longlong)local_20 + 0x10);
        vector_assign_0x10(*plVar1 + 0x38,(longlong)local_20 + 0x38);
        vector_assign_0x5c(*plVar1 + 0x60,(longlong)local_20 + 0x60);
        vector_assign_0xc(*plVar1 + 0x88,(longlong)local_20 + 0x88);
        if (param_2 != '\0') {
          *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) | 0x40;
          vector_assign_0x14(*plVar1 + 200,(longlong)local_20 + 200);
          mesh_data_deep_copy(*plVar1 + 0xb0,(longlong)local_20 + 0xb0);
        }
        mesh_release_edit_lock(&local_30);
        return;
      }
    }
    if (*(longlong *)(param_1 + 0xa8) == 0) {
      if ((*(byte *)(param_1 + 0xfd) & 4) != 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
        uVar2 = mesh_edit_data_construct(uVar2);
        smart_ptr_assign_addref(plVar1,uVar2);
        return;
      }
      FUN_180722640("Generating edit data from buffers, this may cause a performance hit");
      FUN_180722320("Generate edit data from buffers disabled");
    }
    else {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xa8) + 0x88);
      local_20 = function_manager_lambda_16605b84;
      local_18 = node_set_component_block;
      local_30 = param_1;
      (**(code **)(*plVar1 + 0x60))(plVar1,&DAT_180ade300,param_1 + 0xb8,0,&local_30);
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_30,0,0);
        return;
      }
    }
  }
  return;
}




/* mesh_release_edit_data @ 0x180086f80 */

// Function: mesh_release_edit_data
// Purpose: Performs mesh release edit data.
// Description: Implementation of mesh_release_edit_data; see body for parameter and behavior details.
void mesh_release_edit_data(longlong param_1,char param_2)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_1 + 0x210) != 0) {
    mesh_cache_mesh_stats();
    if (param_2 != '\0') {
      *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0xfd) | 0x20;
      *(byte *)(param_1 + 0xfe) = *(byte *)(param_1 + 0xfe) | 1;
      mesh_init_lod_buffer_array(param_1);
    }
    if (((*(char *)(param_1 + 0xfc) == '\0') && (*(char *)(param_1 + 0xf4) == '\0')) &&
       (((*(byte *)(param_1 + 0xfd) & 0x20) == 0 || ((*(byte *)(param_1 + 0xfe) & 1) == 0)))) {
      plVar1 = *(longlong **)(param_1 + 0x210);
      *(undefined8 *)(param_1 + 0x210) = 0;
      if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018008700b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar1 + 0x38))();
        return;
      }
    }
  }
  return;
}




/* paged_buffer_sync_frame @ 0x180087020 */

// Function: paged_buffer_sync_frame
// Purpose: Performs paged buffer sync frame.
// Description: Implementation of paged_buffer_sync_frame; see body for parameter and behavior details.
void paged_buffer_sync_frame(longlong param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 *_Src;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  
  lVar10 = *(longlong *)(param_1 + 0x2c8);
  iVar1 = *(int *)(DAT_180d91cf0 + 0x28c);
  if (*(int *)(lVar10 + 0xc) == iVar1) {
    return;
  }
  if (0 < *(int *)(lVar10 + 8)) {
    lVar10 = (longlong)*(int *)(DAT_180d91d18 + 0x9c8) * 0x488 + DAT_180d91d18 + 0xb8;
    uVar5 = paged_pool_alloc_range_8byte(lVar10);
    uVar2 = uVar5 >> 0xb;
    uVar6 = *(uint *)(*(undefined8 **)(param_1 + 0x2c8) + 1);
    uVar13 = (ulonglong)uVar6;
    _Src = (undefined8 *)**(undefined8 **)(param_1 + 0x2c8);
    if (uVar2 == uVar6 + uVar5 >> 0xb) {
      memcpy((void *)(*(longlong *)(lVar10 + 8 + (ulonglong)uVar2 * 8) +
                     (ulonglong)(uVar5 + uVar2 * -0x800) * 8),_Src,(ulonglong)uVar6 << 3);
    }
    else {
      uVar2 = uVar5;
      if (uVar6 != 0) {
        do {
          uVar3 = *_Src;
          _Src = _Src + 1;
          *(undefined8 *)
           (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar2 >> 0xb) * 8) +
           (ulonglong)(uVar2 + (uVar2 >> 0xb) * -0x800) * 8) = uVar3;
          uVar13 = uVar13 - 1;
          uVar2 = uVar2 + 1;
        } while (uVar13 != 0);
      }
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 0x14) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 8);
    *(uint *)(*(longlong *)(param_1 + 0x2c8) + 0x18) = uVar5;
    *(int *)(*(longlong *)(param_1 + 0x2c8) + 0xc) = iVar1;
    return;
  }
  if (*(int *)(lVar10 + 0xc) != iVar1 + -1) {
    *(undefined4 *)(lVar10 + 0x14) = 0;
    return;
  }
  uVar6 = *(int *)(DAT_180d91d18 + 0x9c8) + 1U & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  lVar14 = (longlong)(int)uVar6 * 0x488 + DAT_180d91d18 + 0xb8;
  lVar9 = (longlong)*(int *)(DAT_180d91d18 + 0x9c8) * 0x488 + DAT_180d91d18 + 0xb8;
  uVar13 = paged_pool_alloc_range_8byte(lVar9,*(undefined4 *)(lVar10 + 0x14));
  iVar7 = (int)uVar13;
  uVar11 = uVar13 & 0xffffffff;
  if (iVar7 < 0) {
    return;
  }
  uVar12 = uVar13 >> 0xb & 0x1fffff;
  uVar6 = *(uint *)(*(longlong *)(param_1 + 0x2c8) + 0x14);
  uVar13 = (ulonglong)uVar6;
  uVar2 = *(uint *)(*(longlong *)(param_1 + 0x2c8) + 0x18);
  uVar5 = (uint)uVar12;
  if (uVar5 == uVar6 + iVar7 >> 0xb) {
    uVar8 = uVar2 >> 0xb;
    if (uVar8 == uVar2 + uVar6 >> 0xb) {
      memcpy((void *)(*(longlong *)(lVar9 + 8 + uVar12 * 8) +
                     (ulonglong)(iVar7 + uVar5 * -0x800) * 8),
             (void *)(*(longlong *)(lVar14 + 8 + (ulonglong)uVar8 * 8) +
                     (ulonglong)(uVar2 + uVar8 * -0x800) * 8),(longlong)(int)uVar6 << 3);
      goto LAB_18008724c;
    }
  }
  if (0 < (int)uVar6) {
    do {
      iVar4 = (int)uVar11;
      uVar5 = (uVar2 - iVar7) + iVar4;
      uVar6 = uVar5 >> 0xb;
      uVar12 = uVar11 >> 0xb;
      uVar11 = (ulonglong)(iVar4 + 1);
      *(undefined8 *)
       (*(longlong *)(lVar9 + 8 + uVar12 * 8) + (ulonglong)(uint)(iVar4 + (int)uVar12 * -0x800) * 8)
           = *(undefined8 *)
              (*(longlong *)(lVar14 + 8 + (ulonglong)uVar6 * 8) +
              (ulonglong)(uVar5 + uVar6 * -0x800) * 8);
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
LAB_18008724c:
  *(int *)(*(longlong *)(param_1 + 0x2c8) + 0x18) = iVar7;
  *(int *)(*(longlong *)(param_1 + 0x2c8) + 0xc) = iVar1;
  return;
}




/* paged_buffer_write @ 0x180087290 */

// Function: paged_buffer_write
// Purpose: Performs paged buffer write.
// Description: Implementation of paged_buffer_write; see body for parameter and behavior details.
void paged_buffer_write(longlong param_1,longlong param_2,int param_3)

{
  int *piVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar7;
  
  plVar2 = *(longlong **)(param_1 + 0x2c8);
  uVar10 = (ulonglong)param_3;
  if (*plVar2 != 0) {
    FUN_18074b280();
    plVar2 = *(longlong **)(param_1 + 0x2c8);
  }
  puVar5 = (undefined8 *)0x0;
  *plVar2 = 0;
  if (0 < param_3) {
    puVar3 = puVar5;
    if (param_3 != 0) {
      puVar3 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 * 8,3);
      puVar4 = puVar3;
      puVar7 = puVar5;
      do {
        uVar6 = (int)puVar7 + 1;
        puVar7 = (undefined8 *)(ulonglong)uVar6;
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      } while ((ulonglong)(longlong)(int)uVar6 < uVar10);
    }
    **(undefined8 **)(param_1 + 0x2c8) = puVar3;
    if (3 < (longlong)uVar10) {
      lVar11 = -8 - param_2;
      lVar9 = (uVar10 - 4 >> 2) + 1;
      puVar5 = (undefined8 *)(lVar9 * 4);
      piVar8 = (int *)(param_2 + 8);
      do {
        piVar1 = piVar8 + 8;
        *(float *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + lVar11) = (float)piVar8[-2]
        ;
        *(int *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + 4 + lVar11) = piVar8[-1];
        *(float *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + 8 + lVar11) =
             (float)*piVar8;
        *(int *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + 0xc + lVar11) = piVar8[1];
        *(float *)((**(longlong **)(param_1 + 0x2c8) - param_2) + -0x18 + (longlong)piVar1) =
             (float)piVar8[2];
        *(int *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + 0x14 + lVar11) = piVar8[3];
        *(float *)((**(longlong **)(param_1 + 0x2c8) - param_2) + -0x10 + (longlong)piVar1) =
             (float)piVar8[4];
        *(int *)((longlong)piVar8 + **(longlong **)(param_1 + 0x2c8) + 0x1c + lVar11) = piVar8[5];
        lVar9 = lVar9 + -1;
        piVar8 = piVar1;
      } while (lVar9 != 0);
    }
    for (; (longlong)puVar5 < (longlong)uVar10; puVar5 = (undefined8 *)((longlong)puVar5 + 1)) {
      *(float *)(**(longlong **)(param_1 + 0x2c8) + (longlong)puVar5 * 8) =
           (float)*(int *)(param_2 + (longlong)puVar5 * 8);
      *(undefined4 *)(**(longlong **)(param_1 + 0x2c8) + 4 + (longlong)puVar5 * 8) =
           *(undefined4 *)(param_2 + 4 + (longlong)puVar5 * 8);
    }
    *(int *)(*(longlong *)(param_1 + 0x2c8) + 8) = param_3;
    return;
  }
  *(int *)(*(longlong *)(param_1 + 0x2c8) + 8) = param_3;
  return;
}




/* mesh_edit_data_construct @ 0x1800874a0 */

// Function: mesh_edit_data_construct
// Purpose: Performs mesh edit data construct.
// Description: Implementation of mesh_edit_data_construct; see body for parameter and behavior details.
undefined8 * mesh_edit_data_construct(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglMesh::Edit_data::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 3;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xb) = 3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x10) = 3;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x15) = 3;
  *(undefined2 *)(param_1 + 0x18) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 3;
  *(undefined1 *)(param_1 + 6) = 0xf;
  *(undefined1 *)(param_1 + 0xb) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0xf;
  *(undefined1 *)(param_1 + 0x15) = 0xf;
  *(undefined1 *)(param_1 + 0x1d) = 0xf;
  return param_1;
}




/* mesh_edit_data_destruct @ 0x180087560 */

// Function: mesh_edit_data_destruct
// Purpose: Performs mesh edit data destruct.
// Description: Implementation of mesh_edit_data_destruct; see body for parameter and behavior details.
undefined8 * mesh_edit_data_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMesh::Edit_data::vftable;
  if (param_1[0x1a] != 0) {
    FUN_18074b280();
    param_1[0x1a] = 0;
  }
  struct_array_destroy(param_1[0x16]);
  param_1[0x16] = 0;
  if (param_1[0x17] != 0) {
    FUN_18074b280();
  }
  param_1[0x17] = 0;
  if (param_1[0x12] != 0) {
    FUN_18074b280();
    param_1[0x12] = 0;
  }
  if (param_1[0xd] != 0) {
    FUN_18074b280();
    param_1[0xd] = 0;
  }
  if (param_1[8] != 0) {
    FUN_18074b280();
    param_1[8] = 0;
  }
  if (param_1[3] != 0) {
    FUN_18074b280();
    param_1[3] = 0;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* mesh_wait_static_edit_operation @ 0x180087670 */

// Function: mesh_wait_static_edit_operation
// Purpose: Performs mesh wait static edit operation.
// Description: Implementation of mesh_wait_static_edit_operation; see body for parameter and behavior details.
void mesh_wait_static_edit_operation(undefined1 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  bVar9 = false;
  if ((*(byte *)(*(longlong *)(param_1 + 8) + 0xfd) & 0x20) != 0) {
    mesh_init_lod_buffer_array();
    lVar7 = 0;
    do {
      cVar4 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1e0) + 0x15 + lVar7 * 0x18);
      if (cVar4 == '\x01') {
        Sleep(0);
        bVar9 = true;
      }
      lVar1 = lVar7 + 1;
      lVar7 = 0;
      if (cVar4 != '\x01') {
        lVar7 = lVar1;
      }
    } while (lVar7 < 0x10);
    if ((bVar9) &&
       ((lVar7 = *(longlong *)(param_1 + 8), *(char *)(lVar7 + 0xfa) == '\0' ||
        (*(char *)(lVar7 + 0xfb) == '\0')))) {
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar7 + 0x18) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(lVar7 + 0x18);
      }
      log_message_default(DAT_180d91db0,"Waiting for static mesh edit operation to finish : %s\n",puVar8);
    }
  }
  lVar7 = *(longlong *)(param_1 + 8);
  while( true ) {
    LOCK();
    cVar4 = *(char *)(lVar7 + 0xec);
    bVar9 = cVar4 == '\0';
    if (bVar9) {
      *(char *)(lVar7 + 0xec) = '\x01';
      cVar4 = '\0';
    }
    UNLOCK();
    if (bVar9) break;
    iVar5 = _Thrd_id();
    if (*(int *)(lVar7 + 0xf0) == iVar5) goto LAB_18008777b;
    Sleep(0);
  }
  cVar4 = '\0';
LAB_18008777b:
  uVar6 = _Thrd_id();
  *(undefined4 *)(lVar7 + 0xf0) = uVar6;
  if (cVar4 == '\0') {
    *param_1 = 1;
  }
  while (*(int *)(lVar7 + 0xe8) != 0) {
    Sleep(0);
  }
  if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
    mesh_generate_edit_data_from_buffers(*(undefined8 *)(param_1 + 8),(byte)(*(uint *)(param_1 + 0x10) >> 2) & 1);
  }
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x210);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x18);
  *(longlong **)(param_1 + 0x18) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  return;
}




/* mesh_edit_op_finalize @ 0x180087810 */

// Function: mesh_edit_op_finalize
// Purpose: Performs mesh edit op finalize.
// Description: Implementation of mesh_edit_op_finalize; see body for parameter and behavior details.
void mesh_edit_op_finalize(longlong param_1)

{
  mesh_end_static_edit_operation();
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  return;
}




/* mesh_end_static_edit_operation @ 0x180087850 */

// Function: mesh_end_static_edit_operation
// Purpose: Performs mesh end static edit operation.
// Description: Implementation of mesh_end_static_edit_operation; see body for parameter and behavior details.
void mesh_end_static_edit_operation(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    plVar2 = *(longlong **)(param_1 + 0x18);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = *(longlong **)(lVar1 + 0x210);
    *(longlong **)(lVar1 + 0x210) = plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    lVar1 = *(longlong *)(param_1 + 8);
    if (*param_1 != '\0') {
      lVar4 = lVar1;
      if ((param_1[0x10] & 2U) == 0) {
        mesh_wait_and_clear_edits(lVar1);
        mesh_wait_and_clear_edits(*(undefined8 *)(param_1 + 8));
        lVar4 = *(longlong *)(param_1 + 8);
      }
      mesh_release_edit_data(lVar4,1,param_3,param_4,uVar5);
      *(undefined4 *)(lVar1 + 0xf0) = 0;
      LOCK();
      *(undefined1 *)(lVar1 + 0xec) = 0;
      UNLOCK();
    }
  }
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  param_1[0xc] = '\0';
  param_1[0xd] = '\0';
  param_1[0xe] = '\0';
  param_1[0xf] = '\0';
  plVar2 = *(longlong **)(param_1 + 0x18);
  param_1[0x18] = '\0';
  param_1[0x19] = '\0';
  param_1[0x1a] = '\0';
  param_1[0x1b] = '\0';
  param_1[0x1c] = '\0';
  param_1[0x1d] = '\0';
  param_1[0x1e] = '\0';
  param_1[0x1f] = '\0';
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




/* mesh_begin_edit_operation @ 0x180087920 */

// Function: mesh_begin_edit_operation
// Purpose: Performs mesh begin edit operation.
// Description: Implementation of mesh_begin_edit_operation; see body for parameter and behavior details.
void mesh_begin_edit_operation(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  
  lVar1 = *param_1;
  iVar3 = _Thrd_id();
  while( true ) {
    LOCK();
    cVar2 = *(char *)(lVar1 + 0xec);
    bVar4 = cVar2 == '\0';
    if (bVar4) {
      *(char *)(lVar1 + 0xec) = '\x01';
      cVar2 = '\0';
    }
    UNLOCK();
    if (bVar4) break;
    if (*(int *)(lVar1 + 0xf0) == iVar3) goto LAB_18008797f;
    Sleep(0);
  }
  cVar2 = '\0';
LAB_18008797f:
  LOCK();
  *(int *)(lVar1 + 0xe8) = *(int *)(lVar1 + 0xe8) + 1;
  UNLOCK();
  if ((*(uint *)(param_1 + 1) & 1) == 0) {
    mesh_generate_edit_data_from_buffers(*param_1,(byte)(*(uint *)(param_1 + 1) >> 2) & 1);
  }
  if (cVar2 == '\0') {
    LOCK();
    *(undefined1 *)(lVar1 + 0xec) = 0;
    UNLOCK();
  }
  param_1[2] = *(longlong *)(*param_1 + 0x210);
  return;
}




/* mesh_end_edit_operation @ 0x1800879d0 */

// Function: mesh_end_edit_operation
// Purpose: Performs mesh end edit operation.
// Description: Implementation of mesh_end_edit_operation; see body for parameter and behavior details.
void mesh_end_edit_operation(void)

{
  mesh_release_edit_lock();
  return;
}




/* mesh_release_edit_lock @ 0x1800879f0 */

// Function: mesh_release_edit_lock
// Purpose: Performs mesh release edit lock.
// Description: Implementation of mesh_release_edit_lock; see body for parameter and behavior details.
void mesh_release_edit_lock(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    while( true ) {
      LOCK();
      cVar3 = *(char *)(lVar2 + 0xec);
      bVar5 = cVar3 == '\0';
      if (bVar5) {
        *(char *)(lVar2 + 0xec) = '\x01';
        cVar3 = '\0';
      }
      UNLOCK();
      if (bVar5) break;
      iVar4 = _Thrd_id();
      if ((*(int *)(lVar2 + 0xf0) == iVar4) || (*(int *)(lVar2 + 0xf0) != 0)) goto LAB_180087a4f;
      Sleep(0);
    }
    cVar3 = '\0';
LAB_180087a4f:
    LOCK();
    piVar1 = (int *)(lVar2 + 0xe8);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (cVar3 == '\0') {
      if (iVar4 == 1) {
        mesh_release_edit_data(*param_1,0);
      }
      LOCK();
      *(undefined1 *)(lVar2 + 0xec) = 0;
      UNLOCK();
    }
    *param_1 = 0;
  }
  return;
}




/* paged_buffer_fill_index_pattern @ 0x180087aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: paged_buffer_fill_index_pattern
// Purpose: Performs paged buffer fill index pattern.
// Description: Implementation of paged_buffer_fill_index_pattern; see body for parameter and behavior details.
void paged_buffer_fill_index_pattern(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  longlong *plVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  char *pcVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 *_Src;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  bool bVar27;
  
  if (*(int *)(param_1 + 0x28) != *(int *)(DAT_180d91cf0 + 0x28c)) {
    iVar19 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x28) = *(int *)(DAT_180d91cf0 + 0x28c);
    if (0 < iVar19) {
      lVar15 = (longlong)*(int *)(DAT_180d91d18 + 0xe78) * 0x128 + DAT_180d91d18 + 0xc28;
      uVar7 = paged_pool_alloc_range_64byte(lVar15,iVar19);
      *(undefined4 *)(param_1 + 0x30) = uVar7;
      paged_array_set_elements_64byte(lVar15,uVar7);
      if (*(longlong *)(param_1 + 0x10) == 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
          return;
        }
      }
      else {
        cVar4 = *(char *)(param_1 + 0x44);
        uVar16 = (ulonglong)cVar4;
        plVar1 = (longlong *)(param_1 + 0x38);
        iVar19 = (int)cVar4;
        if (*(int *)(param_1 + 0x40) == (int)cVar4) {
          plVar10 = (longlong *)*plVar1;
        }
        else {
          *(int *)(param_1 + 0x40) = iVar19;
          if (*plVar1 != 0) {
            FUN_18074b280();
          }
          *plVar1 = 0;
          if (cVar4 == '\0') {
            plVar10 = (longlong *)0x0;
            *plVar1 = 0;
          }
          else {
            plVar10 = (longlong *)crash_write_dump(DAT_180d9d9a8,(longlong)cVar4 * 4);
            *plVar1 = (longlong)plVar10;
          }
        }
        iVar6 = _UNK_180b27a0c;
        iVar14 = _UNK_180b27a08;
        iVar23 = _UNK_180b27a04;
        iVar13 = _DAT_180b27a00;
        if (plVar10 != (longlong *)0x0) {
          iVar21 = 0;
          uVar20 = (uint)cVar4;
          iVar22 = iVar21;
          if ((0 < iVar19) && (0xf < uVar20)) {
            iVar5 = *(int *)(param_1 + 0x2c);
            plVar2 = (longlong *)((longlong)plVar10 + (longlong)(cVar4 + -1) * 4);
            if ((((longlong *)(param_1 + 0x2c) < plVar10) || (plVar2 < (longlong *)(param_1 + 0x2c))
                ) && ((plVar1 < plVar10 || (iVar22 = 0, plVar2 < plVar1)))) {
              uVar8 = uVar20 & 0x8000000f;
              if ((int)uVar8 < 0) {
                uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
              }
              plVar10 = plVar10 + 4;
              iVar12 = 8;
              do {
                iVar9 = iVar12 + -4;
                iVar22 = iVar12 + 4;
                *(int *)(plVar10 + -4) = iVar21 + iVar13 + iVar5;
                *(int *)((longlong)plVar10 + -0x1c) = iVar21 + iVar23 + iVar5;
                *(int *)(plVar10 + -3) = iVar21 + iVar14 + iVar5;
                *(int *)((longlong)plVar10 + -0x14) = iVar21 + iVar6 + iVar5;
                iVar21 = iVar21 + 0x10;
                *(int *)(plVar10 + -2) = iVar9 + iVar13 + iVar5;
                *(int *)((longlong)plVar10 + -0xc) = iVar9 + iVar23 + iVar5;
                *(int *)(plVar10 + -1) = iVar9 + iVar14 + iVar5;
                *(int *)((longlong)plVar10 + -4) = iVar9 + iVar6 + iVar5;
                *(int *)plVar10 = iVar12 + iVar13 + iVar5;
                *(int *)((longlong)plVar10 + 4) = iVar12 + iVar23 + iVar5;
                *(int *)(plVar10 + 1) = iVar12 + iVar14 + iVar5;
                *(int *)((longlong)plVar10 + 0xc) = iVar12 + iVar6 + iVar5;
                *(int *)(plVar10 + 2) = iVar22 + iVar13 + iVar5;
                *(int *)((longlong)plVar10 + 0x14) = iVar22 + iVar23 + iVar5;
                *(int *)(plVar10 + 3) = iVar22 + iVar14 + iVar5;
                *(int *)((longlong)plVar10 + 0x1c) = iVar22 + iVar6 + iVar5;
                plVar10 = plVar10 + 8;
                iVar12 = iVar12 + 0x10;
                iVar22 = iVar21;
              } while (iVar21 < (int)(uVar20 - uVar8));
            }
          }
          for (lVar15 = (longlong)iVar22; lVar15 < (longlong)uVar16; lVar15 = lVar15 + 1) {
            iVar13 = *(int *)(param_1 + 0x2c) + iVar22;
            iVar22 = iVar22 + 1;
            *(int *)(*plVar1 + lVar15 * 4) = iVar13;
          }
          iVar13 = *(int *)(param_1 + 0x18);
          iVar23 = 0;
          if (0 < (longlong)iVar13) {
            lVar15 = 0;
            do {
              iVar14 = *(int *)(param_1 + 0x30) + iVar23;
              iVar23 = iVar23 + 1;
              pbVar3 = (byte *)(*(longlong *)(param_1 + 0x10) + lVar15);
              lVar15 = lVar15 + 1;
              *(int *)(*plVar1 + (ulonglong)*pbVar3 * 4) = iVar14;
            } while (lVar15 < iVar13);
          }
        }
        puVar18 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xc20) * 0x128 + DAT_180d91d18 + 0x9d0
                          );
        if (iVar19 == 0) {
          uVar20 = (int)cVar4 - 1;
        }
        else {
          LOCK();
          uVar20 = *puVar18;
          *puVar18 = *puVar18 + (int)cVar4;
          UNLOCK();
          uVar25 = (ulonglong)(uVar20 >> 0xb);
          uVar26 = (ulonglong)(cVar4 + -1 + uVar20 >> 0xb);
          if (uVar25 <= uVar26) {
            pcVar17 = (char *)((longlong)puVar18 + uVar25 + 0x108);
            lVar15 = (uVar26 - uVar25) + 1;
            puVar24 = puVar18 + uVar25 * 2 + 2;
            do {
              iVar13 = (int)uVar25;
              if (*(longlong *)puVar24 == 0) {
                lVar11 = crash_write_memory_dump_core(DAT_180d9d9a8,0x2000,0x25);
                LOCK();
                bVar27 = *(longlong *)(puVar18 + (longlong)iVar13 * 2 + 2) == 0;
                if (bVar27) {
                  *(longlong *)(puVar18 + (longlong)iVar13 * 2 + 2) = lVar11;
                }
                UNLOCK();
                if (bVar27) {
                  LOCK();
                  *(undefined1 *)((longlong)iVar13 + 0x108 + (longlong)puVar18) = 0;
                  UNLOCK();
                }
                else {
                  if (lVar11 != 0) {
                    FUN_18074b280();
                  }
                  do {
                  } while (*pcVar17 != '\0');
                }
              }
              else {
                do {
                } while (*pcVar17 != '\0');
              }
              uVar25 = (ulonglong)(iVar13 + 1);
              puVar24 = puVar24 + 2;
              pcVar17 = pcVar17 + 1;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
          }
        }
        _Src = *(undefined4 **)(param_1 + 0x38);
        uVar8 = uVar20 >> 0xb;
        *(uint *)(param_1 + 0x2c) = uVar20;
        if (uVar8 == (int)cVar4 + uVar20 >> 0xb) {
          memcpy((void *)(*(longlong *)(puVar18 + (ulonglong)uVar8 * 2 + 2) +
                         (ulonglong)(uVar20 + uVar8 * -0x800) * 4),_Src,(uVar16 & 0xffffffff) << 2);
        }
        else if (iVar19 != 0) {
          uVar16 = uVar16 & 0xffffffff;
          do {
            uVar7 = *_Src;
            _Src = _Src + 1;
            *(undefined4 *)
             (*(longlong *)(puVar18 + (ulonglong)(uVar20 >> 0xb) * 2 + 2) +
             (ulonglong)(uVar20 + (uVar20 >> 0xb) * -0x800) * 4) = uVar7;
            uVar16 = uVar16 - 1;
            uVar20 = uVar20 + 1;
          } while (uVar16 != 0);
        }
      }
    }
  }
  return;
}




/* resource_dump_entry_create @ 0x180087e80 */

// Function: resource_dump_entry_create
// Purpose: Performs resource dump entry create.
// Description: Implementation of resource_dump_entry_create; see body for parameter and behavior details.
void resource_dump_entry_create(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3,0xfffffffffffffffe);
  plVar2 = (longlong *)mesh_edit_data_construct(uVar1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  mesh_deserialize_from_buffer(plVar2,param_1);
  mesh_serialize_to_buffer(plVar2,param_3);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




/* resource_serialize_mesh_data @ 0x180087f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

// Function: resource_serialize_mesh_data
// Purpose: Performs resource serialize mesh data.
// Description: Implementation of resource_serialize_mesh_data; see body for parameter and behavior details.
void resource_serialize_mesh_data(longlong param_1,longlong param_2,byte param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int *piVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStack_338 [32];
  longlong *local_318;
  longlong *local_310;
  longlong *local_308;
  undefined8 local_300;
  longlong local_2f8 [4];
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  longlong lStack_2c0;
  longlong local_2b8;
  longlong lStack_2b0;
  longlong local_2a8;
  longlong lStack_2a0;
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong lStack_270;
  longlong local_268;
  longlong lStack_260;
  longlong local_258;
  longlong lStack_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  longlong lStack_230;
  longlong local_228;
  longlong lStack_220;
  int local_218 [46];
  int aiStack_160 [66];
  ulonglong local_58;
  
  local_300 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  param_4[1] = param_4[1] + 4;
  iVar9 = *(int *)(param_2 + 0x14) * *(int *)(param_2 + 0x10);
  plVar3 = (longlong *)resource_dump_non_pooled_buffers_4(param_1,&local_310,iVar9);
  plVar3 = (longlong *)*plVar3;
  if (plVar3 != (longlong *)0x0) {
    local_318 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_318 = *(longlong **)(param_2 + 0x20);
  *(longlong **)(param_2 + 0x20) = plVar3;
  if (local_318 != (longlong *)0x0) {
    (**(code **)(*local_318 + 0x38))();
  }
  if (local_310 != (longlong *)0x0) {
    (**(code **)(*local_310 + 0x38))();
  }
  memcpy(*(void **)(*(longlong *)(param_2 + 0x20) + 0x10),(void *)param_4[1],(longlong)iVar9);
  plVar3 = (longlong *)(param_4[1] + (longlong)iVar9);
  param_4[1] = (longlong)plVar3;
  lVar7 = 3;
  piVar10 = local_218;
  puVar2 = (undefined8 *)(DAT_180d91cf8 + 0x70 + (ulonglong)param_3 * 0x1c0);
  do {
    puVar8 = puVar2;
    piVar4 = piVar10;
    uVar1 = puVar8[1];
    *(undefined8 *)piVar4 = *puVar8;
    *(undefined8 *)(piVar4 + 2) = uVar1;
    uVar1 = puVar8[3];
    *(undefined8 *)(piVar4 + 4) = puVar8[2];
    *(undefined8 *)(piVar4 + 6) = uVar1;
    uVar1 = puVar8[5];
    *(undefined8 *)(piVar4 + 8) = puVar8[4];
    *(undefined8 *)(piVar4 + 10) = uVar1;
    uVar1 = puVar8[7];
    *(undefined8 *)(piVar4 + 0xc) = puVar8[6];
    *(undefined8 *)(piVar4 + 0xe) = uVar1;
    uVar1 = puVar8[9];
    *(undefined8 *)(piVar4 + 0x10) = puVar8[8];
    *(undefined8 *)(piVar4 + 0x12) = uVar1;
    uVar1 = puVar8[0xb];
    *(undefined8 *)(piVar4 + 0x14) = puVar8[10];
    *(undefined8 *)(piVar4 + 0x16) = uVar1;
    uVar1 = puVar8[0xd];
    *(undefined8 *)(piVar4 + 0x18) = puVar8[0xc];
    *(undefined8 *)(piVar4 + 0x1a) = uVar1;
    uVar1 = puVar8[0xf];
    *(undefined8 *)(piVar4 + 0x1c) = puVar8[0xe];
    *(undefined8 *)(piVar4 + 0x1e) = uVar1;
    lVar7 = lVar7 + -1;
    piVar10 = piVar4 + 0x20;
    puVar2 = puVar8 + 0x10;
  } while (lVar7 != 0);
  uVar1 = puVar8[0x11];
  *(undefined8 *)(piVar4 + 0x20) = puVar8[0x10];
  *(undefined8 *)(piVar4 + 0x22) = uVar1;
  uVar1 = puVar8[0x13];
  *(undefined8 *)(piVar4 + 0x24) = puVar8[0x12];
  *(undefined8 *)(piVar4 + 0x26) = uVar1;
  uVar1 = puVar8[0x15];
  *(undefined8 *)(piVar4 + 0x28) = puVar8[0x14];
  *(undefined8 *)(piVar4 + 0x2a) = uVar1;
  uVar1 = puVar8[0x17];
  *(undefined8 *)(piVar4 + 0x2c) = puVar8[0x16];
  *(undefined8 *)(piVar4 + 0x2e) = uVar1;
  lVar7 = 0;
  if (*param_4 != 0) {
    lVar7 = (longlong)plVar3 - *param_4;
  }
  local_2f8[0] = *plVar3;
  local_2f8[1] = plVar3[1];
  local_2f8[2] = plVar3[2];
  local_2f8[3] = plVar3[3];
  local_2d8 = plVar3[4];
  lStack_2d0 = plVar3[5];
  local_2c8 = plVar3[6];
  lStack_2c0 = plVar3[7];
  local_2b8 = plVar3[8];
  lStack_2b0 = plVar3[9];
  local_2a8 = plVar3[10];
  lStack_2a0 = plVar3[0xb];
  local_298 = plVar3[0xc];
  lStack_290 = plVar3[0xd];
  local_288 = plVar3[0xe];
  lStack_280 = plVar3[0xf];
  local_278 = plVar3[0x10];
  lStack_270 = plVar3[0x11];
  local_268 = plVar3[0x12];
  lStack_260 = plVar3[0x13];
  local_258 = plVar3[0x14];
  lStack_250 = plVar3[0x15];
  local_248 = plVar3[0x16];
  lStack_240 = plVar3[0x17];
  local_238 = plVar3[0x18];
  lStack_230 = plVar3[0x19];
  local_228 = plVar3[0x1a];
  lStack_220 = plVar3[0x1b];
  param_4[1] = (longlong)(plVar3 + 0x1c);
  lVar12 = (longlong)local_218[0];
  if (0 < lVar12) {
    piVar10 = aiStack_160;
    plVar3 = (longlong *)(param_1 + 0x18);
    do {
      iVar9 = *piVar10;
      uVar11 = local_2f8[(longlong)iVar9 * 2] + lVar7;
      lVar5 = *param_4;
      param_4[1] = lVar5;
      if ((ulonglong)param_4[2] <= uVar11) {
        rgl_buffer_allocate(param_4,uVar11);
        lVar5 = param_4[1];
      }
      param_4[1] = lVar5 + uVar11;
      lVar5 = local_2f8[(longlong)iVar9 * 2U + 1];
      plVar6 = (longlong *)resource_dump_non_pooled_buffers_4();
      plVar6 = (longlong *)*plVar6;
      if (plVar6 != (longlong *)0x0) {
        local_318 = plVar6;
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      local_318 = (longlong *)*plVar3;
      *plVar3 = (longlong)plVar6;
      if (local_318 != (longlong *)0x0) {
        (**(code **)(*local_318 + 0x38))();
      }
      if (local_308 != (longlong *)0x0) {
        (**(code **)(*local_308 + 0x38))();
      }
      memcpy(*(void **)(*plVar3 + 0x10),(void *)param_4[1],(longlong)(int)lVar5);
      param_4[1] = param_4[1] + (longlong)(int)lVar5;
      plVar3 = plVar3 + 1;
      piVar10 = piVar10 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}




/* resource_block_copy_transfer @ 0x180088210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: resource_block_copy_transfer
// Purpose: Performs resource block copy transfer.
// Description: Implementation of resource_block_copy_transfer; see body for parameter and behavior details.
void resource_block_copy_transfer(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_18;
  
  if (param_2 == 0) {
    local_18 = 0xfffffffffffffffe;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_48 = _DAT_180ae2660;
    uStack_40 = _DAT_180ae2668;
    local_38 = _DAT_180ae2660;
    uStack_30 = _DAT_180ae2668;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_60 = 0;
    local_28 = 0;
    resource_deserialize_block(&local_c8,param_1,0);
    resource_serialize_block(&local_c8,param_3);
    release_refcounted_member_array(&local_c8);
  }
  return;
}




/* resource_serialize_block @ 0x1800882d0 */

// Function: resource_serialize_block
// Purpose: Performs resource serialize block.
// Description: Implementation of resource_serialize_block; see body for parameter and behavior details.
void resource_serialize_block(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *local_res8;
  longlong **local_res10;
  
  lVar3 = param_1[0xd];
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2),param_3,param_4,0xfffffffffffffffe);
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x6c);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = param_1[0xe];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x74);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = param_1[0xf];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x7c);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736030(param_2,param_1 + 0x10);
  FUN_180736030(param_2,param_1 + 0x12);
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res8 = (longlong *)param_1[1];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 2);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = (longlong *)param_1[2];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 5);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 3);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[4];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[5];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[6];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[7];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[8];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[0xb];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res8 = (longlong *)param_1[10];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    uVar1 = *(undefined4 *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[9];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[0xc];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  return;
}




/* resource_deserialize_block @ 0x180088890 */

// Function: resource_deserialize_block
// Purpose: Performs resource deserialize block.
// Description: Implementation of resource_deserialize_block; see body for parameter and behavior details.
void resource_deserialize_block(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  size_t _Size;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res20;
  
  *(undefined4 *)(param_1 + 0x68) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x6c) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar1 = **(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x78) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x7c) = **(undefined4 **)(param_2 + 8);
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(lVar7 + 8);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(lVar7 + 0xc);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar7 + 0x14);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar7 + 0x18);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(lVar7 + 0x20);
  *(longlong *)(param_2 + 8) = lVar7 + 0x24;
  resource_dump_non_pooled_buffers_5(param_2,param_1,param_3,uVar1,0xfffffffffffffffe);
  resource_dump_non_pooled_buffers_6(param_2,param_1 + 8);
  if ((int)param_3 == 0) {
    local_res8 = (longlong *)0x0;
    resource_dump_non_pooled_buffers_7(param_2,&local_res8);
    plVar5 = local_res8;
    uVar9 = (ulonglong)(longlong)*(int *)((longlong)local_res8 + 0x1c) / 0x18;
    iVar8 = (int)uVar9;
    puVar3 = (undefined8 *)
             resource_dump_non_pooled_buffers_8((longlong)*(int *)((longlong)local_res8 + 0x1c),&local_res20,
                           uVar9 & 0xffffffff);
    uVar2 = *puVar3;
    *puVar3 = 0;
    local_res10 = *(longlong **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    lVar7 = (longlong)iVar8;
    if (0 < iVar8) {
      puVar4 = (undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) + 8);
      puVar6 = (undefined4 *)(plVar5[2] + 8);
      do {
        puVar4[-2] = puVar6[-2];
        puVar4[-1] = puVar6[-1];
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4[3] = puVar6[3];
        *(undefined8 *)(puVar4 + 4) = 0;
        puVar6 = puVar6 + 6;
        puVar4 = puVar4 + 8;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    lVar7 = *plVar5;
  }
  else {
    iVar8 = **(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    if (iVar8 != 0) {
      puVar3 = (undefined8 *)resource_dump_non_pooled_buffers_8();
      uVar2 = *puVar3;
      *puVar3 = 0;
      local_res8 = *(longlong **)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      _Size = (size_t)*(int *)(*(longlong *)(param_1 + 0x10) + 0x1c);
      memcpy(*(void **)(*(longlong *)(param_1 + 0x10) + 0x10),*(void **)(param_2 + 8),_Size);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
      goto LAB_180088ae1;
    }
    plVar5 = *(longlong **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    local_res8 = plVar5;
    if (plVar5 == (longlong *)0x0) goto LAB_180088ae1;
    lVar7 = *plVar5;
  }
  (**(code **)(lVar7 + 0x38))(plVar5);
LAB_180088ae1:
  resource_dump_non_pooled_buffers_9(param_2,param_1 + 0x18);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x20);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x28);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x30);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x38);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x40);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x58);
  resource_dump_non_pooled_buffers_11(param_2,param_1 + 0x50);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x48);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x60);
  return;
}




/* refcounted_destroy_deferred_wait @ 0x180088b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: refcounted_destroy_deferred_wait
// Purpose: Performs refcounted destroy deferred wait.
// Description: Implementation of refcounted_destroy_deferred_wait; see body for parameter and behavior details.
void refcounted_destroy_deferred_wait(longlong *param_1)

{
  longlong lVar1;
  undefined ****ppppuVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  longlong *plVar6;
  undefined1 auStack_248 [32];
  undefined ****local_228;
  undefined ***local_220;
  longlong *local_218;
  undefined8 local_210;
  undefined ***local_208;
  longlong *local_200;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [128];
  undefined4 local_160;
  longlong local_158;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  longlong local_78;
  ulonglong local_38;
  
  local_210 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  LOCK();
  plVar6 = param_1 + 2;
  lVar1 = *plVar6;
  *(int *)plVar6 = (int)*plVar6 + -1;
  UNLOCK();
  if ((int)lVar1 == 1) {
    while ((*(char *)((longlong)param_1 + 0x15) == '\x01' ||
           (*(char *)((longlong)param_1 + 0x15) == '\x02'))) {
      Sleep(0);
    }
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if ((*(uint *)(*(longlong *)(lVar1 + 0x20) + 0x100) >> 6 & 1) != 0) {
        return;
      }
      LOCK();
      *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + 1;
      UNLOCK();
      if (DAT_180d8dce8 != 0) {
        local_220 = &local_1f8;
        local_1f8 = rglConstString<128>::vftable;
        local_1f0 = local_1e0;
        local_1e8 = 0;
        local_1e0[0] = 0;
        local_160 = 0x25;
        local_158 = lVar1;
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppuVar5 = (undefined ***)rgl_render_thread_task_ctor(uVar4,&local_1f8);
        local_228 = &local_220;
        ppppuVar2 = &local_220;
        pppuVar3 = pppuVar5;
        local_208 = pppuVar5;
        lVar1 = DAT_180d8dce8;
        if (pppuVar5 != (undefined ***)0x0) {
          (*(code *)(*pppuVar5)[5])(pppuVar5);
          lVar1 = DAT_180d8dce8;
          local_220 = pppuVar5;
          (*(code *)(*pppuVar5)[5])(pppuVar5);
          ppppuVar2 = local_228;
          pppuVar3 = local_220;
        }
        local_220 = pppuVar3;
        local_228 = ppppuVar2;
        dispatch_render_queue_task(lVar1,&local_220);
        if (pppuVar5 != (undefined ***)0x0) {
          (*(code *)(*pppuVar5)[7])(pppuVar5);
        }
        local_1f8 = rglString_base::vftable;
      }
      local_78 = param_1[1];
      LOCK();
      *(int *)(local_78 + 0x10) = *(int *)(local_78 + 0x10) + 1;
      UNLOCK();
      if (DAT_180d8dce8 != 0) {
        local_228 = (undefined ****)&local_118;
        local_118 = rglConstString<128>::vftable;
        local_110 = local_100;
        local_108 = 0;
        local_100[0] = 0;
        local_80 = 0x27;
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar6 = (longlong *)rgl_render_thread_task_ctor(uVar4,&local_118);
        ppppuVar2 = (undefined ****)&local_218;
        local_218 = plVar6;
        local_200 = plVar6;
        lVar1 = DAT_180d8dce8;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))(plVar6);
          lVar1 = DAT_180d8dce8;
          local_228 = (undefined ****)&local_218;
          (**(code **)(*plVar6 + 0x28))(plVar6);
          ppppuVar2 = local_228;
        }
        local_228 = ppppuVar2;
        dispatch_render_queue_task(lVar1,&local_218);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x38))(plVar6);
        }
      }
    }
    LOCK();
    *(undefined1 *)((longlong)param_1 + 0x15) = 0;
    UNLOCK();
  }
  return;
}




/* paged_array_set_elements_64byte @ 0x180088e10 */

// Function: paged_array_set_elements_64byte
// Purpose: Performs paged array set elements 64byte.
// Description: Implementation of paged_array_set_elements_64byte; see body for parameter and behavior details.
void paged_array_set_elements_64byte(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar12 = param_2 >> 0xd;
  if (uVar12 == param_2 + param_4 >> 0xd) {
    memcpy((void *)(*(longlong *)(param_1 + 8 + (ulonglong)uVar12 * 8) +
                   (ulonglong)(param_2 + uVar12 * -0x2000) * 0x40),param_3,(ulonglong)param_4 << 6);
    return;
  }
  if (param_4 != 0) {
    uVar13 = (ulonglong)param_4;
    do {
      uVar3 = *param_3;
      uVar4 = param_3[1];
      uVar5 = param_3[2];
      uVar6 = param_3[3];
      uVar7 = param_3[4];
      uVar8 = param_3[5];
      uVar9 = param_3[6];
      uVar10 = param_3[7];
      lVar2 = *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xd) * 8);
      param_3 = param_3 + 8;
      lVar11 = (ulonglong)(param_2 + (param_2 >> 0xd) * -0x2000) * 0x40;
      *(undefined8 *)(lVar2 + lVar11) = uVar3;
      ((undefined8 *)(lVar2 + lVar11))[1] = uVar4;
      puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar11);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar11);
      *puVar1 = uVar7;
      puVar1[1] = uVar8;
      puVar1 = (undefined8 *)(lVar2 + 0x30 + lVar11);
      *puVar1 = uVar9;
      puVar1[1] = uVar10;
      uVar13 = uVar13 - 1;
      param_2 = param_2 + 1;
    } while (uVar13 != 0);
  }
  return;
}




/* paged_pool_alloc_range_64byte @ 0x180088eb0 */

// Function: paged_pool_alloc_range_64byte
// Purpose: Performs paged pool alloc range 64byte.
// Description: Implementation of paged_pool_alloc_range_64byte; see body for parameter and behavior details.
uint paged_pool_alloc_range_64byte(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  bool bVar9;
  
  if (param_2 != 0) {
    LOCK();
    uVar1 = *param_1;
    *param_1 = *param_1 + param_2;
    UNLOCK();
    uVar5 = (ulonglong)(uVar1 >> 0xd);
    uVar6 = (ulonglong)(param_2 + -1 + uVar1 >> 0xd);
    if (uVar5 <= uVar6) {
      pcVar3 = (char *)((longlong)param_1 + uVar5 + 0x108);
      lVar7 = (uVar6 - uVar5) + 1;
      puVar8 = param_1 + (ulonglong)(uVar1 >> 0xd) * 2 + 2;
      do {
        iVar4 = (int)uVar5;
        if (*(longlong *)puVar8 == 0) {
          lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80000,0x25);
          LOCK();
          bVar9 = *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) == 0;
          if (bVar9) {
            *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) = lVar2;
          }
          UNLOCK();
          if (bVar9) {
            LOCK();
            *(undefined1 *)((longlong)iVar4 + 0x108 + (longlong)param_1) = 0;
            UNLOCK();
          }
          else {
            if (lVar2 != 0) {
              FUN_18074b280();
            }
            do {
            } while (*pcVar3 != '\0');
          }
        }
        else {
          do {
          } while (*pcVar3 != '\0');
        }
        uVar5 = (ulonglong)(iVar4 + 1);
        puVar8 = puVar8 + 2;
        pcVar3 = pcVar3 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    return uVar1;
  }
  return 0xffffffff;
}




/* paged_pool_alloc_range_8byte @ 0x180088fb0 */

// Function: paged_pool_alloc_range_8byte
// Purpose: Performs paged pool alloc range 8byte.
// Description: Implementation of paged_pool_alloc_range_8byte; see body for parameter and behavior details.
uint paged_pool_alloc_range_8byte(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  uVar7 = (ulonglong)(uVar1 >> 0xb);
  uVar4 = (ulonglong)(param_2 + -1 + uVar1 >> 0xb);
  if (uVar7 <= uVar4) {
    pcVar3 = (char *)((longlong)param_1 + uVar7 + 0x408);
    lVar5 = (uVar4 - uVar7) + 1;
    puVar10 = param_1 + (ulonglong)(uVar1 >> 0xb) * 2 + 2;
    do {
      iVar6 = (int)uVar7;
      if (*(longlong *)puVar10 == 0) {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,0x25);
        LOCK();
        bVar11 = *(longlong *)(param_1 + (longlong)iVar6 * 2 + 2) == 0;
        if (bVar11) {
          *(longlong *)(param_1 + (longlong)iVar6 * 2 + 2) = lVar2;
        }
        UNLOCK();
        if (bVar11) {
          uVar8 = iVar6 * 0x800;
          iVar9 = uVar8 + 0x800;
          for (; (int)uVar8 < iVar9; uVar8 = uVar8 + 1) {
            *(undefined8 *)
             (*(longlong *)(param_1 + (ulonglong)(uVar8 >> 0xb) * 2 + 2) +
             (longlong)(int)(uVar8 + (uVar8 >> 0xb) * -0x800) * 8) = 0;
          }
          LOCK();
          *(undefined1 *)((longlong)iVar6 + 0x408 + (longlong)param_1) = 0;
          UNLOCK();
        }
        else {
          if (lVar2 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar3 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar3 != '\0');
      }
      uVar7 = (ulonglong)(iVar6 + 1);
      puVar10 = puVar10 + 2;
      pcVar3 = pcVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return uVar1;
}




/* resource_handle_reset_thunk @ 0x180089100 */

// Function: resource_handle_reset_thunk
// Purpose: Performs resource handle reset thunk.
// Description: Implementation of resource_handle_reset_thunk; see body for parameter and behavior details.
void resource_handle_reset_thunk(void)

{
  resource_handle_release_slot();
  return;
}




/* resource_handle_reset_thunk_2 @ 0x180089120 */

// Function: resource_handle_reset_thunk_2
// Purpose: Performs resource handle reset thunk 2.
// Description: Implementation of resource_handle_reset_thunk_2; see body for parameter and behavior details.
void resource_handle_reset_thunk_2(void)

{
  resource_handle_release_slot_2();
  return;
}




/* object_ptr_pair_destroy @ 0x180089140 */

// Function: object_ptr_pair_destroy
// Purpose: Performs object ptr pair destroy.
// Description: Implementation of object_ptr_pair_destroy; see body for parameter and behavior details.
void object_ptr_pair_destroy(undefined8 *param_1)

{
  struct_array_destroy(*param_1);
  *param_1 = 0;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  return;
}




/* deserialize_array_16byte @ 0x180089180 */

// Function: deserialize_array_16byte
// Purpose: Performs deserialize array 16byte.
// Description: Implementation of deserialize_array_16byte; see body for parameter and behavior details.
void deserialize_array_16byte(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x1a);
  *param_1 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 < iVar1) {
    if (iVar1 == 0) {
      if (iVar2 < 2) {
        param_1[1] = 8;
      }
      else {
        param_1[1] = (iVar2 >> 1) + iVar2;
      }
    }
    else {
      param_1[1] = iVar1;
    }
    vector_grow_16byte(param_1);
  }
  *param_1 = iVar1;
  memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 8),(longlong)(iVar1 << 4));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar1 << 4);
  return;
}




/* serialize_array_vec4_w1 @ 0x180089210 */

// Function: serialize_array_vec4_w1
// Purpose: Performs serialize array vec4 w1.
// Description: Implementation of serialize_array_vec4_w1; see body for parameter and behavior details.
void serialize_array_vec4_w1(int *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  iVar5 = *param_1;
  lVar6 = param_2[2];
  piVar4 = (int *)param_2[1];
  lVar2 = *param_2;
  uVar7 = (longlong)iVar5 * 0x10 + 4;
  if ((ulonglong)((lVar2 - (longlong)piVar4) + lVar6) <= uVar7) {
    rgl_buffer_allocate(param_2,(longlong)piVar4 + (uVar7 - lVar2));
    lVar6 = param_2[2];
    piVar4 = (int *)param_2[1];
    lVar2 = *param_2;
    iVar5 = *param_1;
  }
  if ((ulonglong)((lVar2 - (longlong)piVar4) + lVar6) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar4 + (4 - lVar2));
    piVar4 = (int *)param_2[1];
  }
  *piVar4 = iVar5;
  iVar5 = 0;
  puVar3 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar3;
  if (0 < *param_1) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 2);
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar3 + (0x10 - *param_2));
        puVar3 = (undefined4 *)param_2[1];
      }
      iVar5 = iVar5 + 1;
      *puVar3 = *(undefined4 *)(lVar6 + lVar2);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar6 + 4 + lVar2);
      param_2[1] = param_2[1] + 4;
      lVar1 = lVar6 + 8;
      lVar6 = lVar6 + 0x10;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar1 + lVar2);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar3 = (undefined4 *)param_2[1];
    } while (iVar5 < *param_1);
  }
  return;
}




/* object_ptr_is_valid @ 0x180089340 */

// Function: object_ptr_is_valid
// Purpose: Performs object ptr is valid.
// Description: Implementation of object_ptr_is_valid; see body for parameter and behavior details.
bool object_ptr_is_valid(longlong *param_1)

{
  return *param_1 != 0;
}




/* refcounted_ptr_assign @ 0x180089350 */

// Function: refcounted_ptr_assign
// Purpose: Performs refcounted ptr assign.
// Description: Implementation of refcounted_ptr_assign; see body for parameter and behavior details.
longlong * refcounted_ptr_assign(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  param_2 = (longlong *)*param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




/* cloth_constraint_set_destroy @ 0x1800893b0 */

// Function: cloth_constraint_set_destroy
// Purpose: Performs cloth constraint set destroy.
// Description: Implementation of cloth_constraint_set_destroy; see body for parameter and behavior details.
undefined8 * cloth_constraint_set_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
             vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* resource_handle_release_slot @ 0x180089400 */

// Function: resource_handle_release_slot
// Purpose: Performs resource handle release slot.
// Description: Implementation of resource_handle_release_slot; see body for parameter and behavior details.
void resource_handle_release_slot(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 uVar4;
  PSRWLOCK pRVar5;
  undefined1 uVar6;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  plVar1 = (longlong *)*param_1;
  local_res8 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    if ((longlong *)plVar1[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[1] + 0x38))();
    }
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x38))();
    }
    FUN_18074b280(plVar1);
  }
  *param_1 = 0;
  lVar2 = DAT_180d95e00;
  if (*(int *)((longlong)param_1 + 0xc) != -1) {
    lVar3 = (longlong)*(int *)((longlong)param_1 + 0xc);
    local_res8 = (longlong *)CONCAT44(local_res8._4_4_,*(int *)((longlong)param_1 + 0xc));
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    pRVar5 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    uVar6 = 1;
    *(undefined1 *)(lVar2 + 2) = 1;
    **(undefined1 **)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8) = 0;
    *(undefined8 *)(*(longlong *)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8) + 0x20) = 0;
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8);
    local_res10 = *(longlong **)(lVar3 + 0x10);
    *(undefined8 *)(lVar3 + 0x10) = 0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    local_res18 = *(longlong **)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = 0;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    vector_push_uint(lVar2 + 0x100,&local_res8,param_3,param_4,uVar4,pRVar5,uVar6);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
    ReleaseSRWLockExclusive(SRWLock);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
  }
  return;
}




/* resource_handle_release_slot_2 @ 0x180089530 */

// Function: resource_handle_release_slot_2
// Purpose: Performs resource handle release slot 2.
// Description: Implementation of resource_handle_release_slot_2; see body for parameter and behavior details.
void resource_handle_release_slot_2(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  undefined1 *puVar1;
  longlong lVar2;
  int local_res8 [2];
  undefined8 uVar3;
  PSRWLOCK pRVar4;
  undefined1 uVar5;
  
  uVar3 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  lVar2 = *param_1;
  if (lVar2 != 0) {
    release_refcounted_member_array(lVar2);
    FUN_18074b280(lVar2);
  }
  *param_1 = 0;
  puVar1 = DAT_180d95e00;
  if (*(int *)((longlong)param_1 + 0xc) != -1) {
    local_res8[0] = *(int *)((longlong)param_1 + 0xc);
    lVar2 = (longlong)local_res8[0];
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    pRVar4 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    uVar5 = 1;
    *puVar1 = 1;
    **(undefined1 **)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) = 0;
    *(undefined8 *)(*(longlong *)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) + 0x1a8) = 0;
    release_managed_ptr_array(*(longlong *)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) + 8);
    vector_push_uint(puVar1 + 0xc0,local_res8,param_3,param_4,uVar3,pRVar4,uVar5);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
    ReleaseSRWLockExclusive(SRWLock);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
  }
  return;
}




/* vector_resize_16byte @ 0x180089630 */

// Function: vector_resize_16byte
// Purpose: Performs vector resize 16byte.
// Description: Implementation of vector_resize_16byte; see body for parameter and behavior details.
void vector_resize_16byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  ulonglong uVar1;
  void *_Src;
  void *pvVar2;
  void *_Dst_00;
  ulonglong uVar3;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar1 = (longlong)_Dst_00 - (longlong)_Src >> 4;
  if (uVar1 < param_2) {
    param_2 = param_2 - uVar1;
    if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 4) < param_2) {
      uVar3 = uVar1 * 2;
      if (uVar1 == 0) {
        uVar3 = 1;
      }
      if (uVar3 < uVar1 + param_2) {
        uVar3 = uVar1 + param_2;
      }
      if (uVar3 == 0) {
        _Dst = (void *)0x0;
      }
      else {
        _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 << 4,(char)param_1[3]);
        _Src = (void *)*param_1;
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = _Dst;
      if (_Src != _Dst_00) {
        pvVar2 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
        pvVar2 = (void *)(((longlong)_Dst_00 - (longlong)_Src & 0xfffffffffffffff0U) +
                         (longlong)pvVar2);
      }
      if (param_2 != 0) {
        memset(pvVar2,0,param_2 * 0x10);
      }
      pvVar2 = (void *)(param_2 * 0x10 + (longlong)pvVar2);
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)_Dst;
      param_1[2] = (longlong)(uVar3 * 0x10 + (longlong)_Dst);
    }
    else {
      if (param_2 != 0) {
        memset(_Dst_00,0,param_2 * 0x10);
        _Dst_00 = (void *)param_1[1];
      }
      pvVar2 = (void *)(param_2 * 0x10 + (longlong)_Dst_00);
    }
  }
  else {
    pvVar2 = (void *)(param_2 * 0x10 + (longlong)_Src);
  }
  param_1[1] = (longlong)pvVar2;
  return;
}




/* object_ptr_delete_null @ 0x180089770 */

// Function: object_ptr_delete_null
// Purpose: Performs object ptr delete null.
// Description: Implementation of object_ptr_delete_null; see body for parameter and behavior details.
void object_ptr_delete_null(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}




/* vector_push_back_92byte @ 0x1800897a0 */

// Function: vector_push_back_92byte
// Purpose: Performs vector push back 92byte.
// Description: Implementation of vector_push_back_92byte; see body for parameter and behavior details.
void vector_push_back_92byte(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 <= iVar3) {
    if (iVar2 < 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = (iVar2 >> 1) + iVar2;
    }
    param_1[1] = iVar2;
    vector_grow_0x5c(param_1);
    iVar3 = *param_1;
  }
  uVar1 = param_2[1];
  puVar4 = (undefined8 *)((longlong)iVar3 * 0x5c + *(longlong *)(param_1 + 2));
  *puVar4 = *param_2;
  puVar4[1] = uVar1;
  uVar1 = param_2[3];
  puVar4[2] = param_2[2];
  puVar4[3] = uVar1;
  uVar1 = param_2[5];
  puVar4[4] = param_2[4];
  puVar4[5] = uVar1;
  uVar1 = param_2[7];
  puVar4[6] = param_2[6];
  puVar4[7] = uVar1;
  uVar1 = param_2[9];
  puVar4[8] = param_2[8];
  puVar4[9] = uVar1;
  puVar4[10] = param_2[10];
  *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *param_1 = *param_1 + 1;
  return;
}




/* vector_ptr_destroy_32byte @ 0x180089830 */

// Function: vector_ptr_destroy_32byte
// Purpose: Performs vector ptr destroy 32byte.
// Description: Implementation of vector_ptr_destroy_32byte; see body for parameter and behavior details.
void vector_ptr_destroy_32byte(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* vector_resize_32byte @ 0x1800898a0 */

// Function: vector_resize_32byte
// Purpose: Performs vector resize 32byte.
// Description: Implementation of vector_resize_32byte; see body for parameter and behavior details.
void vector_resize_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)param_1[1];
  lVar3 = *param_1;
  uVar2 = (longlong)plVar1 - lVar3 >> 5;
  if (uVar2 < param_2) {
    vector_grow_32byte(param_1,param_2 - uVar2,param_3,param_4,0xfffffffffffffffe);
  }
  else {
    plVar4 = (longlong *)(param_2 * 0x20 + lVar3);
    if (plVar4 != plVar1) {
      do {
        if (*plVar4 != 0) {
          FUN_18074b280();
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 != plVar1);
      lVar3 = *param_1;
    }
    param_1[1] = param_2 * 0x20 + lVar3;
  }
  return;
}




/* vector_push_back_subvector @ 0x180089940 */

// Function: vector_push_back_subvector
// Purpose: Performs vector push back subvector.
// Description: Implementation of vector_push_back_subvector; see body for parameter and behavior details.
void vector_push_back_subvector(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong *plVar2;
  void *_Src;
  longlong lVar3;
  void *pvVar4;
  longlong lVar5;
  size_t _Size;
  
  plVar2 = *(longlong **)(param_1 + 8);
  if (plVar2 < *(longlong **)(param_1 + 0x10)) {
    *(longlong **)(param_1 + 8) = plVar2 + 4;
    lVar5 = param_2[1] - *param_2 >> 2;
    uVar1 = *(uint *)(param_2 + 3);
    *(uint *)(plVar2 + 3) = uVar1;
    if (lVar5 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,uVar1 & 0xff,param_4,0xfffffffffffffffe);
    }
    *plVar2 = lVar3;
    plVar2[1] = lVar3;
    plVar2[2] = lVar3 + lVar5 * 4;
    pvVar4 = (void *)*plVar2;
    _Src = (void *)*param_2;
    if (_Src != (void *)param_2[1]) {
      _Size = param_2[1] - (longlong)_Src;
      pvVar4 = memmove(pvVar4,_Src,_Size);
      pvVar4 = (void *)((longlong)pvVar4 + ((longlong)_Size >> 2) * 4);
    }
    plVar2[1] = (longlong)pvVar4;
    return;
  }
  vector_emplace_subvector();
  return;
}




/* vector_resize_4byte @ 0x180089a10 */

// Function: vector_resize_4byte
// Purpose: Performs vector resize 4byte.
// Description: Implementation of vector_resize_4byte; see body for parameter and behavior details.
void vector_resize_4byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src >> 2;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 4);
    return;
  }
  uVar4 = param_2 - uVar2;
  if (uVar4 <= (ulonglong)(param_1[2] - (longlong)_Dst_00 >> 2)) {
    if (uVar4 != 0) {
      memset(_Dst_00,0,uVar4 * 4);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + uVar4 * 4);
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 4,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)_Src >> 2) * 4);
  }
  if (uVar4 != 0) {
    memset(pvVar1,0,uVar4 * 4);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 4);
  param_1[1] = (longlong)((longlong)pvVar1 + uVar4 * 4);
  return;
}




/* vector_string_destroy @ 0x180089b60 */

// Function: vector_string_destroy
// Purpose: Performs vector string destroy.
// Description: Implementation of vector_string_destroy; see body for parameter and behavior details.
void vector_string_destroy(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 6) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* paged_pool_push_16byte @ 0x180089c00 */

// Function: paged_pool_push_16byte
// Purpose: Performs paged pool push 16byte.
// Description: Implementation of paged_pool_push_16byte; see body for parameter and behavior details.
void paged_pool_push_16byte(uint *param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  ulonglong uVar7;
  bool bVar8;
  
  LOCK();
  uVar2 = *param_1;
  *param_1 = *param_1 + 1;
  UNLOCK();
  uVar3 = uVar2 >> 0xb;
  uVar7 = (ulonglong)uVar3;
  if (*(longlong *)(param_1 + (ulonglong)uVar3 * 2 + 2) == 0) {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,0x25);
    LOCK();
    bVar8 = *(longlong *)(param_1 + uVar7 * 2 + 2) == 0;
    if (bVar8) {
      *(longlong *)(param_1 + uVar7 * 2 + 2) = lVar4;
    }
    UNLOCK();
    if (bVar8) {
      iVar5 = uVar3 * 0x800;
      iVar1 = iVar5 + 0x800;
      for (; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      }
      LOCK();
      *(undefined1 *)(uVar7 + 0x408 + (longlong)param_1) = 0;
      UNLOCK();
    }
    else {
      if (lVar4 != 0) {
        FUN_18074b280();
      }
      do {
      } while (*(char *)(uVar7 + 0x408 + (longlong)param_1) != '\0');
    }
  }
  else {
    do {
    } while (*(char *)(uVar7 + 0x408 + (longlong)param_1) != '\0');
  }
  lVar4 = *param_3;
  plVar6 = (longlong *)
           (*(longlong *)(param_1 + uVar7 * 2 + 2) + (ulonglong)(uVar2 + uVar3 * -0x800) * 0x10);
  *plVar6 = (longlong)*param_2;
  plVar6[1] = lVar4;
  return;
}




/* object_ptr_is_null @ 0x180089d00 */

// Function: object_ptr_is_null
// Purpose: Performs object ptr is null.
// Description: Implementation of object_ptr_is_null; see body for parameter and behavior details.
bool object_ptr_is_null(longlong *param_1)

{
  return *param_1 == 0;
}




/* vector_ptr_clear_32byte @ 0x180089d10 */

// Function: vector_ptr_clear_32byte
// Purpose: Performs vector ptr clear 32byte.
// Description: Implementation of vector_ptr_clear_32byte; see body for parameter and behavior details.
void vector_ptr_clear_32byte(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if (*plVar2 != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* delegate_clone @ 0x180089d80 */

/* WARNING: Removing unreachable block (ram,0x000180089e4b) */

// Function: delegate_clone
// Purpose: Performs delegate clone.
// Description: Implementation of delegate_clone; see body for parameter and behavior details.
undefined8 * delegate_clone(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  uVar2 = *param_2;
  uVar1 = *(undefined1 *)(param_2 + 1);
  uVar3 = param_2[2];
  param_2[2] = 0;
  uVar4 = param_2[3];
  param_2[3] = 0;
  param_1[2] = function_manager_lambda_efc7edd8;
  param_1[3] = invoke_refcounted_callable_two_captures;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
  *puVar5 = uVar2;
  *(undefined1 *)(puVar5 + 1) = uVar1;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  *param_1 = puVar5;
  if ((longlong *)param_2[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_2[3] + 0x38))();
  }
  if ((longlong *)param_2[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_2[2] + 0x38))();
  }
  return param_1;
}




/* resource_dump_non_pooled_buffers @ 0x180089e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers
// Purpose: Performs resource dump non pooled buffers.
// Description: Implementation of resource_dump_non_pooled_buffers; see body for parameter and behavior details.
longlong * resource_dump_non_pooled_buffers(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 4;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  memory_pool_acquire_uint(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* resource_dump_non_pooled_buffers_2 @ 0x180089fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_2
// Purpose: Performs resource dump non pooled buffers 2.
// Description: Implementation of resource_dump_non_pooled_buffers_2; see body for parameter and behavior details.
longlong * resource_dump_non_pooled_buffers_2(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 2;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  memory_pool_acquire_ushort(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* resource_dump_non_pooled_buffers_3 @ 0x18008a0e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_3
// Purpose: Performs resource dump non pooled buffers 3.
// Description: Implementation of resource_dump_non_pooled_buffers_3; see body for parameter and behavior details.
longlong * resource_dump_non_pooled_buffers_3(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar1 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  memory_pool_acquire_uchar(param_1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar1;
  *(undefined4 *)(*param_2 + 0x18) = param_3;
  *(undefined4 *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* resource_dump_non_pooled_buffers_4 @ 0x18008a1f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_4
// Purpose: Performs resource dump non pooled buffers 4.
// Description: Implementation of resource_dump_non_pooled_buffers_4; see body for parameter and behavior details.
longlong * resource_dump_non_pooled_buffers_4(undefined8 param_1,longlong *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,0x20);
  memory_pool_acquire_uchar(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(undefined4 *)(*param_2 + 0x18) = param_3;
  *(undefined4 *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* serialize_resource_ref @ 0x18008a320 */

// Function: serialize_resource_ref
// Purpose: Performs serialize resource ref.
// Description: Implementation of serialize_resource_ref; see body for parameter and behavior details.
void serialize_resource_ref(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  lVar2 = *param_1;
  if (*param_2 == 0) {
    if ((ulonglong)((param_1[2] - (longlong)puVar3) + lVar2) < 5) {
      rgl_buffer_allocate(param_1,(longlong)puVar3 + (4 - lVar2),param_3,param_4,0xfffffffffffffffe);
      puVar3 = (undefined4 *)param_1[1];
    }
    *puVar3 = 0;
    param_1[1] = param_1[1] + 4;
  }
  else {
    iVar1 = *(int *)(*param_2 + 0x1c);
    if ((ulonglong)((param_1[2] - (longlong)puVar3) + lVar2) < 5) {
      rgl_buffer_allocate(param_1,(longlong)puVar3 + (4 - lVar2),param_3,param_4,0xfffffffffffffffe);
      puVar3 = (undefined4 *)param_1[1];
    }
    *puVar3 = (int)((ulonglong)(longlong)iVar1 >> 2);
    param_1[1] = param_1[1] + 4;
    FUN_180736260(param_1,*(undefined8 *)(*param_2 + 0x10),(longlong)*(int *)(*param_2 + 0x1c));
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




/* resource_dump_non_pooled_buffers_5 @ 0x18008a3f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_5
// Purpose: Performs resource dump non pooled buffers 5.
// Description: Implementation of resource_dump_non_pooled_buffers_5; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_5(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar1 = iVar1 * 4;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    float_block_pool_alloc(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_6 @ 0x18008a5a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_6
// Purpose: Performs resource dump non pooled buffers 6.
// Description: Implementation of resource_dump_non_pooled_buffers_6; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_6(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar1 = iVar1 * 4;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    cloth_constraint_pool_alloc(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_7 @ 0x18008a750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_7
// Purpose: Performs resource dump non pooled buffers 7.
// Description: Implementation of resource_dump_non_pooled_buffers_7; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_7(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  size_t _Size;
  int iVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar4 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar1 = DAT_180d95e20;
  if (iVar4 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar4 = iVar4 * 0x18;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar3 = crash_write_dump(DAT_180d9d9a8,iVar4,0x10,0x1e);
    cloth_cook_constraint_set_pool_alloc(uVar1,&local_b0);
    plVar2 = local_b0;
    local_b0[2] = lVar3;
    *(int *)(local_b0 + 3) = iVar4;
    *(int *)((longlong)local_b0 + 0x1c) = iVar4;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar2;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_8 @ 0x18008a900 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_8
// Purpose: Performs resource dump non pooled buffers 8.
// Description: Implementation of resource_dump_non_pooled_buffers_8; see body for parameter and behavior details.
longlong * resource_dump_non_pooled_buffers_8(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 << 5;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,0x1e);
  memory_pool_acquire_cloth_constraint(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




/* resource_dump_non_pooled_buffers_9 @ 0x18008aa30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_9
// Purpose: Performs resource dump non pooled buffers 9.
// Description: Implementation of resource_dump_non_pooled_buffers_9; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_9(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar1 = iVar1 * 8;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    cloth_dummy_particle_set_pool_alloc(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_10 @ 0x18008abe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_10
// Purpose: Performs resource dump non pooled buffers 10.
// Description: Implementation of resource_dump_non_pooled_buffers_10; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_10(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar1 = iVar1 * 4;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    memory_pool_acquire_uint(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_11 @ 0x18008ad90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_11
// Purpose: Performs resource dump non pooled buffers 11.
// Description: Implementation of resource_dump_non_pooled_buffers_11; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_11(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    memory_pool_acquire_uchar(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* resource_dump_non_pooled_buffers_12 @ 0x18008af40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: resource_dump_non_pooled_buffers_12
// Purpose: Performs resource dump non pooled buffers 12.
// Description: Implementation of resource_dump_non_pooled_buffers_12; see body for parameter and behavior details.
void resource_dump_non_pooled_buffers_12(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  iVar1 = **(int **)(param_1 + 8);
  *(int **)(param_1 + 8) = *(int **)(param_1 + 8) + 1;
  uVar2 = DAT_180d95e20;
  if (iVar1 == 0) {
    local_a8 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
  }
  else {
    iVar1 = iVar1 * 2;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x1c;
    strcpy_s(local_80,0x40,"Resource Buffers(non pooled)");
    unclassified_proc_1802378d0();
    local_98 = rglString_base::vftable;
    lVar4 = crash_write_dump(DAT_180d9d9a8,iVar1,0x10,0x1e);
    memory_pool_acquire_ushort(uVar2,&local_b0);
    plVar3 = local_b0;
    local_b0[2] = lVar4;
    *(int *)(local_b0 + 3) = iVar1;
    *(int *)((longlong)local_b0 + 0x1c) = iVar1;
    *(undefined1 *)(local_b0 + 4) = 0;
    local_b8 = 1;
    local_b0 = (longlong *)0x0;
    local_a8 = (longlong *)*param_2;
    *param_2 = (longlong)plVar3;
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_b8 = 0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    _Size = (size_t)*(int *)(*param_2 + 0x1c);
    memcpy(*(void **)(*param_2 + 0x10),*(void **)(param_1 + 8),_Size);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + _Size;
  }
  return;
}




/* vector_polymorphic_destroy @ 0x18008b0f0 */

// Function: vector_polymorphic_destroy
// Purpose: Performs vector polymorphic destroy.
// Description: Implementation of vector_polymorphic_destroy; see body for parameter and behavior details.
void vector_polymorphic_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  vector_destruct_elements_0x20();
  lVar1 = *param_1;
  *param_1 = 0;
  lVar2 = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  param_1[2] = 0;
  lVar6 = param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  puVar4 = (undefined8 *)*param_1;
  *param_1 = lVar1;
  puVar5 = (undefined8 *)param_1[1];
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  *(int *)(param_1 + 3) = (int)lVar6;
  for (puVar7 = puVar4; puVar7 != puVar5; puVar7 = puVar7 + 4) {
    (**(code **)*puVar7)(puVar7,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}




/* vector_grow_32byte @ 0x18008b1c0 */

// Function: vector_grow_32byte
// Purpose: Performs vector grow 32byte.
// Description: Implementation of vector_grow_32byte; see body for parameter and behavior details.
void vector_grow_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  puVar8 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 5) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar5 = (longlong)puVar8 - (longlong)puVar11 >> 5;
    uVar10 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar5 + param_2) {
      uVar10 = lVar5 + param_2;
    }
    puVar6 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar6 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar8 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)*param_1;
    }
    puVar7 = puVar6;
    if (puVar11 != puVar8) {
      lVar5 = (longlong)puVar6 - (longlong)puVar11;
      puVar11 = puVar11 + 3;
      do {
        *puVar7 = 0;
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = 0;
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = 0;
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        uVar3 = *puVar7;
        *puVar7 = puVar11[-3];
        puVar11[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = puVar11[-2];
        puVar11[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -8 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = puVar11[-1];
        puVar11[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar5 + (longlong)puVar11);
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        *(undefined4 *)puVar11 = uVar2;
        puVar7 = puVar7 + 4;
        puVar1 = puVar11 + 1;
        puVar11 = puVar11 + 4;
      } while (puVar1 != puVar8);
    }
    if (param_2 != 0) {
      puVar8 = puVar7 + 1;
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        puVar8 = puVar8 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    plVar4 = (longlong *)param_1[1];
    plVar9 = (longlong *)*param_1;
    if (plVar9 != plVar4) {
      do {
        if (*plVar9 != 0) {
          FUN_18074b280();
        }
        plVar9 = plVar9 + 4;
      } while (plVar9 != plVar4);
      plVar9 = (longlong *)*param_1;
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar6 + uVar10 * 4);
  }
  else {
    uVar10 = param_2;
    if (param_2 != 0) {
      do {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 3) = 3;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar8 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar8 + param_2 * 4);
  }
  return;
}




/* vector_init_32byte @ 0x18008b3d0 */

// Function: vector_init_32byte
// Purpose: Performs vector init 32byte.
// Description: Implementation of vector_init_32byte; see body for parameter and behavior details.
undefined8 * vector_init_32byte(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}




/* vector_reserve_32byte @ 0x18008b3f0 */

// Function: vector_reserve_32byte
// Purpose: Performs vector reserve 32byte.
// Description: Implementation of vector_reserve_32byte; see body for parameter and behavior details.
void vector_reserve_32byte(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  
  puVar8 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar8 >> 5) < param_2) {
    puVar11 = (undefined8 *)*param_1;
    lVar5 = (longlong)puVar8 - (longlong)puVar11 >> 5;
    uVar10 = lVar5 * 2;
    if (lVar5 == 0) {
      uVar10 = 1;
    }
    if (uVar10 < lVar5 + param_2) {
      uVar10 = lVar5 + param_2;
    }
    puVar6 = (undefined8 *)0x0;
    if (uVar10 != 0) {
      puVar6 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar10 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar8 = (undefined8 *)param_1[1];
      puVar11 = (undefined8 *)*param_1;
    }
    puVar7 = puVar6;
    if (puVar11 != puVar8) {
      lVar5 = (longlong)puVar6 - (longlong)puVar11;
      puVar11 = puVar11 + 3;
      do {
        *puVar7 = 0;
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = 0;
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = 0;
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        uVar3 = *puVar7;
        *puVar7 = puVar11[-3];
        puVar11[-3] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -0x10 + (longlong)puVar11) = puVar11[-2];
        puVar11[-2] = uVar3;
        uVar3 = *(undefined8 *)(lVar5 + -8 + (longlong)puVar11);
        *(undefined8 *)(lVar5 + -8 + (longlong)puVar11) = puVar11[-1];
        puVar11[-1] = uVar3;
        uVar2 = *(undefined4 *)(lVar5 + (longlong)puVar11);
        *(undefined4 *)(lVar5 + (longlong)puVar11) = *(undefined4 *)puVar11;
        *(undefined4 *)puVar11 = uVar2;
        puVar7 = puVar7 + 4;
        puVar1 = puVar11 + 1;
        puVar11 = puVar11 + 4;
      } while (puVar1 != puVar8);
    }
    if (param_2 != 0) {
      puVar8 = puVar7 + 1;
      uVar12 = param_2;
      do {
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        puVar8 = puVar8 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    plVar4 = (longlong *)param_1[1];
    plVar9 = (longlong *)*param_1;
    if (plVar9 != plVar4) {
      do {
        if (*plVar9 != 0) {
          FUN_18074b280();
        }
        plVar9 = plVar9 + 4;
      } while (plVar9 != plVar4);
      plVar9 = (longlong *)*param_1;
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_1 = (longlong)puVar6;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar6 + uVar10 * 4);
  }
  else {
    uVar10 = param_2;
    if (param_2 != 0) {
      do {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 3) = 3;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      puVar8 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar8 + param_2 * 4);
  }
  return;
}




/* vector_emplace_subvector @ 0x18008b600 */

// Function: vector_emplace_subvector
// Purpose: Performs vector emplace subvector.
// Description: Implementation of vector_emplace_subvector; see body for parameter and behavior details.
void vector_emplace_subvector(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  void *_Src;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  size_t _Size;
  longlong lVar12;
  longlong lVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  uVar15 = 0xfffffffffffffffe;
  puVar14 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
  lVar12 = (longlong)puVar14 - (longlong)puVar7 >> 5;
  puVar8 = (undefined8 *)0x0;
  if (lVar12 == 0) {
    lVar12 = 1;
  }
  else {
    lVar12 = lVar12 * 2;
    puVar6 = puVar8;
    if (lVar12 == 0) goto LAB_18008b670;
  }
  puVar6 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 << 5,(char)param_1[3],puVar14,0xfffffffffffffffe);
  puVar14 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)*param_1;
LAB_18008b670:
  puVar10 = puVar6;
  if (puVar7 != puVar14) {
    lVar13 = (longlong)puVar6 - (longlong)puVar7;
    puVar7 = puVar7 + 6;
    do {
      *puVar10 = 0;
      *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar13 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar13 + (longlong)puVar7) = *puVar7;
      uVar4 = *puVar10;
      *puVar10 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar4;
      uVar4 = *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar13 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar4;
      uVar4 = *(undefined8 *)(lVar13 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar13 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar4;
      uVar2 = *(undefined4 *)(lVar13 + (longlong)puVar7);
      *(undefined4 *)(lVar13 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      puVar10 = puVar10 + 4;
      puVar1 = puVar7 + 2;
      puVar7 = puVar7 + 8;
    } while (puVar1 != puVar14);
  }
  lVar13 = param_2[1] - *param_2 >> 2;
  uVar3 = *(uint *)(param_2 + 3);
  *(uint *)(puVar10 + 3) = uVar3;
  if (lVar13 != 0) {
    puVar8 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 4,uVar3 & 0xff,puVar14,uVar15);
  }
  *puVar10 = puVar8;
  puVar10[1] = puVar8;
  puVar10[2] = (longlong)puVar8 + lVar13 * 4;
  pvVar9 = (void *)*puVar10;
  _Src = (void *)*param_2;
  if (_Src != (void *)param_2[1]) {
    _Size = param_2[1] - (longlong)_Src;
    pvVar9 = memmove(pvVar9,_Src,_Size);
    pvVar9 = (void *)((longlong)pvVar9 + ((longlong)_Size >> 2) * 4);
  }
  puVar10[1] = pvVar9;
  plVar5 = (longlong *)param_1[1];
  plVar11 = (longlong *)*param_1;
  if (plVar11 != plVar5) {
    do {
      if (*plVar11 != 0) {
        FUN_18074b280();
      }
      plVar11 = plVar11 + 4;
    } while (plVar11 != plVar5);
    plVar11 = (longlong *)*param_1;
  }
  if (plVar11 != (longlong *)0x0) {
    FUN_18074b280(plVar11);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar10 + 4);
  param_1[2] = (longlong)(puVar6 + lVar12 * 4);
  return;
}




/* range_ptr_destroy_32byte @ 0x18008b7d0 */

// Function: range_ptr_destroy_32byte
// Purpose: Performs range ptr destroy 32byte.
// Description: Implementation of range_ptr_destroy_32byte; see body for parameter and behavior details.
void range_ptr_destroy_32byte(longlong *param_1,longlong *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* memory_pool_acquire_uchar @ 0x18008b820 */

// Function: memory_pool_acquire_uchar
// Purpose: Performs memory pool acquire uchar.
// Description: Implementation of memory_pool_acquire_uchar; see body for parameter and behavior details.
longlong * memory_pool_acquire_uchar(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_char>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_char>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* vector_assign_range_32byte @ 0x18008b9a0 */

// Function: vector_assign_range_32byte
// Purpose: Performs vector assign range 32byte.
// Description: Implementation of vector_assign_range_32byte; see body for parameter and behavior details.
void vector_assign_range_32byte(longlong *param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = param_3 - param_2 >> 5;
  if ((ulonglong)(param_1[2] - *param_1 >> 5) < uVar6) {
    if (uVar6 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 5,(char)param_1[3]);
    }
    if (param_2 != param_3) {
      lVar7 = lVar2 - param_2;
      do {
        FUN_180722e70(lVar7 + param_2,param_2);
        param_2 = param_2 + 0x20;
      } while (param_2 != param_3);
    }
    puVar1 = (undefined8 *)param_1[1];
    puVar4 = (undefined8 *)*param_1;
    if (puVar4 != puVar1) {
      do {
        (**(code **)*puVar4)(puVar4,0);
        puVar4 = puVar4 + 4;
      } while (puVar4 != puVar1);
      puVar4 = (undefined8 *)*param_1;
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280(puVar4);
    }
    *param_1 = lVar2;
    lVar2 = uVar6 * 0x20 + lVar2;
    param_1[2] = lVar2;
    param_1[1] = lVar2;
  }
  else {
    uVar5 = param_1[1] - *param_1 >> 5;
    if (uVar5 < uVar6) {
      lVar2 = uVar5 * 0x20 + param_2;
      copy_conststring_array_alloc(param_2,lVar2);
      lVar2 = copy_conststring_array_construct(lVar2,param_3,param_1[1]);
      param_1[1] = lVar2;
    }
    else {
      puVar3 = (undefined8 *)copy_conststring_array_alloc(param_2,param_3);
      puVar1 = (undefined8 *)param_1[1];
      for (puVar4 = puVar3; puVar4 != puVar1; puVar4 = puVar4 + 4) {
        (**(code **)*puVar4)(puVar4,0);
      }
      param_1[1] = (longlong)puVar3;
    }
  }
  return;
}




/* memory_pool_acquire_uint @ 0x18008bb00 */

// Function: memory_pool_acquire_uint
// Purpose: Performs memory pool acquire uint.
// Description: Implementation of memory_pool_acquire_uint; see body for parameter and behavior details.
longlong * memory_pool_acquire_uint(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* memory_pool_acquire_ushort @ 0x18008bc80 */

// Function: memory_pool_acquire_ushort
// Purpose: Performs memory pool acquire ushort.
// Description: Implementation of memory_pool_acquire_ushort; see body for parameter and behavior details.
longlong * memory_pool_acquire_ushort(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_short>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<unsigned_short>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* memory_pool_acquire_cloth_constraint @ 0x18008be00 */

// Function: memory_pool_acquire_cloth_constraint
// Purpose: Performs memory pool acquire cloth constraint.
// Description: Implementation of memory_pool_acquire_cloth_constraint; see body for parameter and behavior details.
longlong * memory_pool_acquire_cloth_constraint(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* cloth_resource_set_state @ 0x18008bf80 */

// Function: cloth_resource_set_state
// Purpose: Performs cloth resource set state.
// Description: Implementation of cloth_resource_set_state; see body for parameter and behavior details.
undefined1 cloth_resource_set_state(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  uVar3 = *(undefined8 *)
           (*(longlong *)(*param_1 + 0x1e0) + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  local_res18 = &local_res8;
  local_res8 = (longlong *)param_1[2];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_1802949e0(uVar3,&local_res8,param_3,param_4,uVar4);
  uVar3 = *(undefined8 *)
           (*(longlong *)(*param_1 + 0x1e0) + 8 + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  local_res18 = &local_res10;
  local_res10 = (longlong *)param_1[3];
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x28))();
  }
  FUN_180294cd0(uVar3,&local_res10);
  LOCK();
  puVar1 = (undefined1 *)
           (*(longlong *)(*param_1 + 0x1e0) + 0x15 + (ulonglong)*(byte *)(param_1 + 1) * 0x18);
  uVar2 = *puVar1;
  *puVar1 = 3;
  UNLOCK();
  return uVar2;
}




/* polymorphic_lifecycle_dispatch @ 0x18008c050 */

// Function: polymorphic_lifecycle_dispatch
// Purpose: Performs polymorphic lifecycle dispatch.
// Description: Implementation of polymorphic_lifecycle_dispatch; see body for parameter and behavior details.
TypeDescriptor * polymorphic_lifecycle_dispatch(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (param_3 == 3) {
    return &<lambda_a6204b390bcd2678d8c79c5f53c6e680>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar3 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar3);
    }
  }
  else {
    if (param_3 == 1) {
      puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar4 = *puVar1;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar1 + 1);
      plVar2 = (longlong *)puVar1[2];
      puVar4[2] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      plVar2 = (longlong *)puVar1[3];
      puVar4[3] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      *param_1 = (longlong)puVar4;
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




/* node_set_component_block @ 0x18008c1b0 */

// Function: node_set_component_block
// Purpose: Performs node set component block.
// Description: Implementation of node_set_component_block; see body for parameter and behavior details.
void node_set_component_block(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  
  lVar1 = *param_4;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3,0xfffffffffffffffe);
  plVar4 = (longlong *)mesh_edit_data_construct(uVar3);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  plVar2 = *(longlong **)(lVar1 + 0x210);
  *(longlong **)(lVar1 + 0x210) = plVar4;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x1a) = 0x12;
  mesh_deserialize_from_buffer(*(undefined8 *)(lVar1 + 0x210),param_1);
  return;
}




/* function_manager_lambda_16605b84 @ 0x18008c250 */

// Function: function_manager_lambda_16605b84
// Purpose: Performs function manager lambda 16605b84.
// Description: Implementation of function_manager_lambda_16605b84; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_16605b84(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_16605b841cb1664c535f0b165b0c840d>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* function_manager_lambda_cea9c676 @ 0x18008c2a0 */

// Function: function_manager_lambda_cea9c676
// Purpose: Performs function manager lambda cea9c676.
// Description: Implementation of function_manager_lambda_cea9c676; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_cea9c676(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_cea9c676be37ff87c462a0f2cc49917b>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* invoke_refcounted_callable @ 0x18008c2e0 */

// Function: invoke_refcounted_callable
// Purpose: Performs invoke refcounted callable.
// Description: Implementation of invoke_refcounted_callable; see body for parameter and behavior details.
int invoke_refcounted_callable(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  int *piVar2;
  
  mesh_deserialize_from_buffer(param_4[1],param_1);
  piVar2 = (int *)*param_4;
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  return iVar1;
}




/* function_manager_lambda_8df2fba0 @ 0x18008c310 */

// Function: function_manager_lambda_8df2fba0
// Purpose: Performs function manager lambda 8df2fba0.
// Description: Implementation of function_manager_lambda_8df2fba0; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_8df2fba0(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_8df2fba0637f81b209619d032afdfa96>::RTTI_Type_Descriptor;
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




/* function_manager_lambda_5d042344 @ 0x18008c360 */

// Function: function_manager_lambda_5d042344
// Purpose: Performs function manager lambda 5d042344.
// Description: Implementation of function_manager_lambda_5d042344; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_5d042344(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_5d0423446e392c71cf6733758deedf10>::RTTI_Type_Descriptor;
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




/* invoke_refcounted_callable_two_captures @ 0x18008c3a0 */

// Function: invoke_refcounted_callable_two_captures
// Purpose: Performs invoke refcounted callable two captures.
// Description: Implementation of invoke_refcounted_callable_two_captures; see body for parameter and behavior details.
void invoke_refcounted_callable_two_captures(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *local_res20;
  longlong *local_28;
  undefined8 local_20;
  longlong **local_18;
  longlong **local_10;
  
  local_20 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)*param_4;
  resource_serialize_mesh_data(puVar1[2],puVar1[3],*(undefined1 *)(puVar1 + 1),param_1);
  uVar2 = *puVar1;
  local_18 = &local_res20;
  local_res20 = (longlong *)puVar1[3];
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  local_10 = &local_28;
  local_28 = (longlong *)puVar1[2];
  if (local_28 != (longlong *)0x0) {
    (**(code **)(*local_28 + 0x28))();
  }
  mesh_commit_render_buffers(uVar2,*(undefined1 *)(puVar1 + 1),&local_28,&local_res20);
                    /* WARNING: Could not recover jumptable at 0x00018008c433. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*puVar1 + 0x38))();
  return;
}




/* function_manager_lambda_efc7edd8 @ 0x18008c440 */

// Function: function_manager_lambda_efc7edd8
// Purpose: Performs function manager lambda efc7edd8.
// Description: Implementation of function_manager_lambda_efc7edd8; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_efc7edd8(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  
  if (param_3 == 3) {
    return &<lambda_efc7edd802d7e61f41bdbf0d734a945d>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(longlong **)(lVar1 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar1 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar1 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar1);
    }
  }
  else {
    if (param_3 == 1) {
      lVar1 = crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      mesh_buffer_pair_copy(lVar1,*param_2);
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




/* function_manager_lambda_31b83e05 @ 0x18008c570 */

// Function: function_manager_lambda_31b83e05
// Purpose: Performs function manager lambda 31b83e05.
// Description: Implementation of function_manager_lambda_31b83e05; see body for parameter and behavior details.
TypeDescriptor * function_manager_lambda_31b83e05(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  if (param_3 == 3) {
    return &<lambda_31b83e0591d86991e0c60a46a0d9dbef>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar3 = *param_1;
    if (lVar3 != 0) {
      if (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x38))();
      }
      if (*(longlong **)(lVar3 + 0x10) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0x10) + 0x38))();
      }
      FUN_18074b280(lVar3);
    }
  }
  else {
    if (param_3 == 1) {
      puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar4 = *puVar1;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar1 + 1);
      plVar2 = (longlong *)puVar1[2];
      puVar4[2] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      plVar2 = (longlong *)puVar1[3];
      puVar4[3] = plVar2;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))();
      }
      *param_1 = (longlong)puVar4;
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




/* scoped_ptr_reset @ 0x18008c6d0 */

// Function: scoped_ptr_reset
// Purpose: Performs scoped ptr reset.
// Description: Implementation of scoped_ptr_reset; see body for parameter and behavior details.
void scoped_ptr_reset(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* copy_conststring_array_alloc @ 0x18008c700 */

// Function: copy_conststring_array_alloc
// Purpose: Performs copy conststring array alloc.
// Description: Implementation of copy_conststring_array_alloc; see body for parameter and behavior details.
longlong copy_conststring_array_alloc(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong _Size;
  
  lVar3 = param_2 - param_1 >> 5;
  if (0 < lVar3) {
    plVar2 = (longlong *)(param_1 + 8);
    param_1 = param_3 - param_1;
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      _Size = (ulonglong)uVar1;
      if (*plVar2 != 0) {
        FUN_180722b50(param_3,_Size);
      }
      if (uVar1 != 0) {
        memcpy(*(void **)(param_1 + (longlong)plVar2),(void *)*plVar2,_Size);
      }
      *(uint *)(param_1 + 8 + (longlong)plVar2) = uVar1;
      if (*(longlong *)(param_1 + (longlong)plVar2) != 0) {
        *(undefined1 *)(_Size + *(longlong *)(param_1 + (longlong)plVar2)) = 0;
      }
      lVar3 = lVar3 + -1;
      *(undefined4 *)(param_1 + 0x14 + (longlong)plVar2) = *(undefined4 *)((longlong)plVar2 + 0x14);
      param_3 = param_3 + 0x20;
      plVar2 = plVar2 + 4;
    } while (0 < lVar3);
  }
  return param_3;
}




/* copy_conststring_array_construct @ 0x18008c7b0 */

// Function: copy_conststring_array_construct
// Purpose: Performs copy conststring array construct.
// Description: Implementation of copy_conststring_array_construct; see body for parameter and behavior details.
longlong copy_conststring_array_construct(longlong param_1,longlong param_2,longlong param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_180722e70(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  return param_3;
}




/* cloth_constraint_pool_alloc @ 0x18008c800 */

// Function: cloth_constraint_pool_alloc
// Purpose: Performs cloth constraint pool alloc.
// Description: Implementation of cloth_constraint_pool_alloc; see body for parameter and behavior details.
longlong * cloth_constraint_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* cloth_cook_constraint_set_pool_alloc @ 0x18008c980 */

// Function: cloth_cook_constraint_set_pool_alloc
// Purpose: Performs cloth cook constraint set pool alloc.
// Description: Implementation of cloth_cook_constraint_set_pool_alloc; see body for parameter and behavior details.
longlong * cloth_cook_constraint_set_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
              vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglPackage_serializer::Metamesh::Cloth_cook::Constraint_set_v0>::
              vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




/* cloth_dummy_particle_set_pool_alloc @ 0x18008cb00 */

// Function: cloth_dummy_particle_set_pool_alloc
// Purpose: Performs cloth dummy particle set pool alloc.
// Description: Implementation of cloth_dummy_particle_set_pool_alloc; see body for parameter and behavior details.
longlong * cloth_dummy_particle_set_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)
              rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




// Function: hashtable_rehash_entries
// Purpose: Re-links all entries of a hashtable into a newly sized bucket array.
// Description: Allocates a new bucket array sized by param_2, walks the old
//              buckets, recomputes each entry's hash modulo the new bucket
//              count, and chains it into the corresponding new bucket. The
//              bucket array pointer and bucket count in the hashtable header
//              are then updated. This routine only moves existing entries; it
//              does not allocate or free the entries themselves.
/* hashtable_rehash_entries @ 0x18008cc80 */

void hashtable_rehash_entries(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  
  lVar2 = hashtable_alloc_bucket_array();
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
      if (puVar3 != (ulonglong *)0x0) {
        do {
          uVar1 = *puVar3 % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar4 * 8) = puVar3[1];
          puVar3[1] = *(ulonglong *)(lVar2 + uVar1 * 8);
          *(ulonglong **)(lVar2 + uVar1 * 8) = puVar3;
          puVar3 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar4 * 8);
        } while (puVar3 != (ulonglong *)0x0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x10));
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(ulonglong *)(param_1 + 0x10) = param_2;
  return;
}




/* hashtable_alloc_bucket_array @ 0x18008cd00 */

// Function: hashtable_alloc_bucket_array
// Purpose: Performs hashtable alloc bucket array.
// Description: Implementation of hashtable_alloc_bucket_array; see body for parameter and behavior details.
void * hashtable_alloc_bucket_array(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  void *_Dst;
  
  plVar1 = *(longlong **)(param_1 + 0x30);
  uVar3 = (longlong)((int)plVar1[2] + 7) & 0xfffffffffffffff8;
  uVar2 = (int)uVar3 + ((int)param_2 + 1) * 8;
  *(uint *)(plVar1 + 2) = uVar2;
  if (uVar2 < 0x4001) {
    _Dst = (void *)(*plVar1 + uVar3);
  }
  else {
    _Dst = (void *)0x0;
  }
  memset(_Dst,0,param_2 * 8);
  *(undefined8 *)(param_2 * 8 + (longlong)_Dst) = 0xffffffffffffffff;
  return _Dst;
}




/* node_all_channels_inactive @ 0x18008cd70 */

// Function: node_all_channels_inactive
// Purpose: Performs node all channels inactive.
// Description: Implementation of node_all_channels_inactive; see body for parameter and behavior details.
undefined8 node_all_channels_inactive(longlong param_1)

{
  longlong lVar1;
  
  if ((*(byte *)(param_1 + 0xfd) & 0x20) == 0) {
    param_1 = find_ancestor_flag_0x20(*(undefined8 *)(param_1 + 0x1b0));
  }
  lVar1 = 0;
  while ((*(longlong *)(param_1 + 0x1e0) == 0 ||
         ((*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar1) != '\x01' &&
          (*(char *)(*(longlong *)(param_1 + 0x1e0) + 0x15 + lVar1) != '\x02'))))) {
    lVar1 = lVar1 + 0x18;
    if (0x17f < lVar1) {
      return 1;
    }
  }
  return 0;
}




/* cloth_constraint_block_dtor @ 0x18008cde0 */

// Function: cloth_constraint_block_dtor
// Purpose: Performs cloth constraint block dtor.
// Description: Implementation of cloth_constraint_block_dtor; see body for parameter and behavior details.
undefined8 * cloth_constraint_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_state::Constraint>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* cloth_dummy_particle_set_block_dtor @ 0x18008ce30 */

// Function: cloth_dummy_particle_set_block_dtor
// Purpose: Performs cloth dummy particle set block dtor.
// Description: Implementation of cloth_dummy_particle_set_block_dtor; see body for parameter and behavior details.
undefined8 * cloth_dummy_particle_set_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_cooked_data::Dummy_particle_set>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* cloth_constraint_set_block_dtor @ 0x18008ce80 */

// Function: cloth_constraint_set_block_dtor
// Purpose: Performs cloth constraint set block dtor.
// Description: Implementation of cloth_constraint_set_block_dtor; see body for parameter and behavior details.
undefined8 * cloth_constraint_set_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* memory_block_uint_dtor @ 0x18008ced0 */

// Function: memory_block_uint_dtor
// Purpose: Performs memory block uint dtor.
// Description: Implementation of memory_block_uint_dtor; see body for parameter and behavior details.
undefined8 * memory_block_uint_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_int>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* memory_block_ushort_dtor @ 0x18008cf20 */

// Function: memory_block_ushort_dtor
// Purpose: Performs memory block ushort dtor.
// Description: Implementation of memory_block_ushort_dtor; see body for parameter and behavior details.
undefined8 * memory_block_ushort_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_short>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* memory_block_uchar_dtor @ 0x18008cf70 */

// Function: memory_block_uchar_dtor
// Purpose: Performs memory block uchar dtor.
// Description: Implementation of memory_block_uchar_dtor; see body for parameter and behavior details.
undefined8 * memory_block_uchar_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_char>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* release_refcounted_member_array @ 0x18008cfc0 */

// Function: release_refcounted_member_array
// Purpose: Performs release refcounted member array.
// Description: Implementation of release_refcounted_member_array; see body for parameter and behavior details.
void release_refcounted_member_array(longlong *param_1)

{
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  if ((longlong *)param_1[10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[10] + 0x38))();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[6] + 0x38))();
  }
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* smart_ptr_get @ 0x18008d0b0 */

// Function: smart_ptr_get
// Purpose: Performs smart ptr get.
// Description: Implementation of smart_ptr_get; see body for parameter and behavior details.
undefined8 smart_ptr_get(undefined8 *param_1)

{
  return *param_1;
}




/* xor_decode_value4 @ 0x18008d0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: xor_decode_value4
// Purpose: Performs xor decode value4.
// Description: Implementation of xor_decode_value4; see body for parameter and behavior details.
void xor_decode_value4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[1] ^ _UNK_180b28984;
  uVar2 = param_1[2] ^ _UNK_180b28988;
  uVar3 = param_1[3] ^ _UNK_180b2898c;
  *param_1 = *param_1 ^ DAT_180b28980;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}




/* vec4_normalize @ 0x18008d0d0 */

// Function: vec4_normalize
// Purpose: Performs vec4 normalize.
// Description: Implementation of vec4_normalize; see body for parameter and behavior details.
void vec4_normalize(float *param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  
  dVar3 = (double)param_1[1];
  dVar11 = (double)param_1[2];
  dVar8 = (double)param_1[3];
  dVar10 = (double)*param_1;
  auVar5._0_8_ = dVar10 * dVar10;
  auVar5._8_8_ = 0;
  dVar2 = dVar3 * dVar3 + dVar11 * dVar11 + dVar8 * dVar8 + auVar5._0_8_;
  if (dVar2 <= DAT_180b26af8) {
    fVar7 = 0.0;
    fVar4 = 0.0;
    fVar6 = 0.0;
    fVar9 = DAT_180b26e1c;
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar2;
    auVar5 = sqrtpd(auVar5,auVar1);
    dVar2 = DAT_180b27018 / auVar5._0_8_;
    fVar7 = (float)(dVar2 * dVar8);
    fVar4 = (float)(dVar2 * dVar11);
    fVar6 = (float)(dVar2 * dVar3);
    fVar9 = (float)(dVar2 * dVar10);
  }
  param_1[1] = fVar6;
  param_1[2] = fVar4;
  param_1[3] = fVar7;
  *param_1 = fVar9;
  return;
}




/* float_to_half @ 0x18008d1a0 */

// Function: float_to_half
// Purpose: Performs float to half.
// Description: Implementation of float_to_half; see body for parameter and behavior details.
ushort float_to_half(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar2 = param_1 & 0x7fffffff;
  uVar3 = (ushort)(param_1 >> 0x10) & 0x8000;
  if (0x477fe000 < uVar2) {
    uVar1 = 0x7fff;
    if ((param_1 & 0x7fffff) == 0 || (param_1 & 0x7f800000) != 0x7f800000) {
      uVar1 = 0x7c00;
    }
    return uVar1 | uVar3;
  }
  if (uVar2 < 0x38800000) {
    uVar2 = (param_1 & 0x7fffff | 0x800000) >> (0x71U - (char)(uVar2 >> 0x17) & 0x1f);
  }
  else {
    uVar2 = uVar2 + 0xc8000000;
  }
  return (ushort)(uVar2 + 0xfff + (uVar2 >> 0xd & 1) >> 0xd) & 0x7fff | uVar3;
}




/* init_atomic_flag_object @ 0x18008d240 */

// Function: init_atomic_flag_object
// Purpose: Performs init atomic flag object.
// Description: Implementation of init_atomic_flag_object; see body for parameter and behavior details.
undefined8 * init_atomic_flag_object(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((longlong)param_1 + 0x14) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 2) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0x16) = 1;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0x15) = 0;
  UNLOCK();
  return param_1;
}




/* ftlobject_with_ref_dtor @ 0x18008d280 */

// Function: ftlobject_with_ref_dtor
// Purpose: Performs ftlobject with ref dtor.
// Description: Implementation of ftlobject_with_ref_dtor; see body for parameter and behavior details.
undefined8 * ftlobject_with_ref_dtor(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* mesh_vertex_buffer_data_dtor @ 0x18008d2f0 */

// Function: mesh_vertex_buffer_data_dtor
// Purpose: Performs mesh vertex buffer data dtor.
// Description: Implementation of mesh_vertex_buffer_data_dtor; see body for parameter and behavior details.
undefined8 * mesh_vertex_buffer_data_dtor(undefined8 *param_1,uint param_2)

{
  _eh_vector_destructor_iterator_(param_1 + 3,8,0x10,refcounted_release);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* mesh_vertex_buffer_data_ctor @ 0x18008d360 */

// Function: mesh_vertex_buffer_data_ctor
// Purpose: Performs mesh vertex buffer data ctor.
// Description: Implementation of mesh_vertex_buffer_data_ctor; see body for parameter and behavior details.
undefined8 * mesh_vertex_buffer_data_ctor(undefined8 *param_1)

{
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglMesh_vertex_buffer_data::vftable;
  _eh_vector_constructor_iterator_(param_1 + 3,8,0x10,ptr_holder_init_null,refcounted_release);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((longlong)param_1 + 0x14) = 9;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) | 1;
  return param_1;
}




/* mesh_index_buffer_gpu_holder_dtor @ 0x18008d3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: mesh_index_buffer_gpu_holder_dtor
// Purpose: Performs mesh index buffer gpu holder dtor.
// Description: Implementation of mesh_index_buffer_gpu_holder_dtor; see body for parameter and behavior details.
undefined8 * mesh_index_buffer_gpu_holder_dtor(undefined8 *param_1,uint param_2)

{
  undefined ***pppuVar1;
  undefined ****ppppuVar2;
  undefined8 uVar3;
  undefined ***pppuVar4;
  undefined1 auStack_158 [32];
  undefined ***local_138;
  undefined ****local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined ***local_118;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [128];
  undefined4 local_70;
  undefined8 local_68;
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  *param_1 = rglMesh_index_buffer_gpu_holder::vftable;
  local_120 = param_1;
  if (param_1[3] != 0) {
    local_138 = &local_108;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    local_70 = 0x26;
    local_68 = param_1[3];
    uVar3 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar4 = (undefined ***)rgl_render_thread_task_ctor(uVar3,&local_108);
    local_130 = &local_138;
    pppuVar1 = pppuVar4;
    ppppuVar2 = &local_138;
    local_118 = pppuVar4;
    uVar3 = DAT_180d8dce8;
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[5])(pppuVar4);
      uVar3 = DAT_180d8dce8;
      local_138 = pppuVar4;
      (*(code *)(*pppuVar4)[5])(pppuVar4);
      pppuVar1 = local_138;
      ppppuVar2 = local_130;
    }
    local_130 = ppppuVar2;
    local_138 = pppuVar1;
    dispatch_render_queue_task(uVar3,&local_138);
    if (pppuVar4 != (undefined ***)0x0) {
      (*(code *)(*pppuVar4)[7])(pppuVar4);
    }
    local_130 = (undefined ****)&local_108;
    local_108 = rglString_base::vftable;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* vector_empty_offset_0x10 @ 0x18008d570 */

// Function: vector_empty_offset_0x10
// Purpose: Performs vector empty offset 0x10.
// Description: Implementation of vector_empty_offset_0x10; see body for parameter and behavior details.
undefined4 vector_empty_offset_0x10(longlong param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),*(int *)(param_1 + 0x10) == 0);
}




/* mesh_vertex_buffer_gpu_holder_dtor @ 0x18008d580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: mesh_vertex_buffer_gpu_holder_dtor
// Purpose: Performs mesh vertex buffer gpu holder dtor.
// Description: Implementation of mesh_vertex_buffer_gpu_holder_dtor; see body for parameter and behavior details.
undefined8 * mesh_vertex_buffer_gpu_holder_dtor(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  undefined ***pppuVar2;
  undefined ****ppppuVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  undefined1 auStack_158 [32];
  undefined ***local_138;
  undefined ****local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined ***local_118;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [128];
  undefined4 local_70;
  undefined8 local_68;
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  *param_1 = rglMesh_vertex_buffer_gpu_holder::vftable;
  local_120 = param_1;
  if ((param_1[3] != 0) && (DAT_180d8dce8 != 0)) {
    local_138 = &local_108;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    local_70 = 0x24;
    local_68 = param_1[3];
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar5 = (undefined ***)rgl_render_thread_task_ctor(uVar4,&local_108);
    local_130 = &local_138;
    pppuVar2 = pppuVar5;
    ppppuVar3 = &local_138;
    local_118 = pppuVar5;
    lVar1 = DAT_180d8dce8;
    if (pppuVar5 != (undefined ***)0x0) {
      (*(code *)(*pppuVar5)[5])(pppuVar5);
      lVar1 = DAT_180d8dce8;
      local_138 = pppuVar5;
      (*(code *)(*pppuVar5)[5])(pppuVar5);
      pppuVar2 = local_138;
      ppppuVar3 = local_130;
    }
    local_130 = ppppuVar3;
    local_138 = pppuVar2;
    dispatch_render_queue_task(lVar1,&local_138);
    if (pppuVar5 != (undefined ***)0x0) {
      (*(code *)(*pppuVar5)[7])(pppuVar5);
    }
    local_130 = (undefined ****)&local_108;
    local_108 = rglString_base::vftable;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* refcounted_addref @ 0x18008d710 */

// Function: refcounted_addref
// Purpose: Performs refcounted addref.
// Description: Implementation of refcounted_addref; see body for parameter and behavior details.
void refcounted_addref(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018008d713. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}




/* refcount_atomic_inc @ 0x18008d720 */

// Function: refcount_atomic_inc
// Purpose: Performs refcount atomic inc.
// Description: Implementation of refcount_atomic_inc; see body for parameter and behavior details.
void refcount_atomic_inc(longlong param_1)

{
  LOCK();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  UNLOCK();
  return;
}




/* refcounted_release_set_freed @ 0x18008d730 */

// Function: refcounted_release_set_freed
// Purpose: Performs refcounted release set freed.
// Description: Implementation of refcounted_release_set_freed; see body for parameter and behavior details.
void refcounted_release_set_freed(longlong *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 0) {
    LOCK();
    *(undefined1 *)(param_1 + 2) = 1;
    UNLOCK();
  }
  return;
}




/* resource_mark_freed @ 0x18008d760 */

// Function: resource_mark_freed
// Purpose: Performs resource mark freed.
// Description: Implementation of resource_mark_freed; see body for parameter and behavior details.
void resource_mark_freed(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_18071e990();
  if (iVar1 == 0) {
    LOCK();
    *(undefined1 *)(param_1 + 0x10) = 1;
    UNLOCK();
  }
  return;
}




/* vector_empty_offset_0x14 @ 0x18008d780 */

// Function: vector_empty_offset_0x14
// Purpose: Performs vector empty offset 0x14.
// Description: Implementation of vector_empty_offset_0x14; see body for parameter and behavior details.
undefined4 vector_empty_offset_0x14(longlong param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x14) >> 8),*(int *)(param_1 + 0x14) == 0);
}




/* vector_grow_16byte @ 0x18008d790 */

// Function: vector_grow_16byte
// Purpose: Performs vector grow 16byte.
// Description: Implementation of vector_grow_16byte; see body for parameter and behavior details.
void vector_grow_16byte(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] << 4,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 << 4);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/* intrusive_ptr_copy_assign @ 0x18008d820 */

// Function: intrusive_ptr_copy_assign
// Purpose: Performs intrusive ptr copy assign.
// Description: Implementation of intrusive_ptr_copy_assign; see body for parameter and behavior details.
longlong * intrusive_ptr_copy_assign(longlong *param_1,longlong *param_2)

{
  param_2 = (longlong *)*param_2;
  *param_1 = (longlong)param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  return param_1;
}




/* matrix4_inverse @ 0x18008d850 */

// Function: matrix4_inverse
// Purpose: Performs matrix4 inverse.
// Description: Implementation of matrix4_inverse; see body for parameter and behavior details.
void matrix4_inverse(float *param_1,float *param_2)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  fVar6 = param_1[6];
  fVar4 = param_1[0xd];
  fVar1 = param_1[9];
  fVar5 = param_1[1];
  fVar3 = param_1[0xe];
  fVar11 = param_1[2];
  fVar13 = param_1[10];
  fVar16 = param_1[5];
  fVar12 = fVar3 * fVar1 - fVar4 * fVar13;
  fVar9 = fVar3 * fVar16 - fVar4 * fVar6;
  fVar10 = fVar3 * fVar5 - fVar4 * fVar11;
  fVar17 = fVar16 * fVar13 - fVar1 * fVar6;
  fVar8 = fVar5 * fVar13 - fVar1 * fVar11;
  *param_2 = fVar17;
  fVar7 = fVar5 * fVar6 - fVar16 * fVar11;
  fVar18 = fVar11 * param_1[9] - fVar13 * param_1[1];
  param_2[1] = fVar18;
  fVar4 = param_1[5];
  fVar3 = param_1[1];
  param_2[3] = 0.0;
  fVar19 = fVar6 * fVar3 - fVar11 * fVar4;
  param_2[2] = fVar19;
  fVar2 = fVar6 * param_1[8] - fVar13 * param_1[4];
  param_2[4] = fVar2;
  fVar15 = fVar13 * *param_1 - fVar11 * param_1[8];
  param_2[5] = fVar15;
  fVar4 = param_1[4];
  fVar3 = *param_1;
  param_2[7] = 0.0;
  fVar14 = fVar11 * fVar4 - fVar6 * fVar3;
  param_2[6] = fVar14;
  fVar3 = fVar1 * param_1[4] - fVar16 * param_1[8];
  param_2[8] = fVar3;
  fVar1 = fVar5 * param_1[8] - fVar1 * *param_1;
  param_2[9] = fVar1;
  fVar6 = param_1[4];
  fVar4 = *param_1;
  param_2[0xb] = 0.0;
  fVar16 = fVar16 * fVar4 - fVar5 * fVar6;
  param_2[10] = fVar16;
  fVar4 = (fVar9 * param_1[8] - fVar12 * param_1[4]) - fVar17 * param_1[0xc];
  param_2[0xc] = fVar4;
  fVar13 = (fVar12 * *param_1 - fVar10 * param_1[8]) + fVar8 * param_1[0xc];
  param_2[0xd] = fVar13;
  fVar11 = (fVar10 * param_1[4] - fVar9 * *param_1) - fVar7 * param_1[0xc];
  param_2[0xe] = fVar11;
  fVar5 = (fVar17 * *param_1 - fVar8 * param_1[4]) + fVar7 * param_1[8];
  param_2[0xf] = fVar5;
  fVar6 = fVar18 * param_1[4] + fVar17 * *param_1 + fVar19 * param_1[8];
  if (fVar6 != DAT_180b26e1c) {
    fVar6 = DAT_180b26e1c / fVar6;
    param_2[4] = fVar2 * fVar6;
    param_2[8] = fVar3 * fVar6;
    *param_2 = fVar17 * fVar6;
    param_2[1] = fVar18 * fVar6;
    param_2[2] = fVar19 * fVar6;
    param_2[5] = fVar15 * fVar6;
    param_2[6] = fVar14 * fVar6;
    param_2[9] = fVar1 * fVar6;
    param_2[10] = fVar16 * fVar6;
    param_2[0xc] = fVar4 * fVar6;
    param_2[0xd] = fVar13 * fVar6;
    param_2[0xe] = fVar11 * fVar6;
    param_2[0xf] = fVar5 * fVar6;
  }
  return;
}




/* vec3_cross @ 0x18008dbd0 */

// Function: vec3_cross
// Purpose: Performs vec3 cross.
// Description: Implementation of vec3_cross; see body for parameter and behavior details.
void vec3_cross(float *param_1,float *param_2,float *param_3)

{
  *param_1 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  param_1[1] = param_2[2] * *param_3 - param_3[2] * *param_2;
  param_1[2] = *param_2 * param_3[1] - *param_3 * param_2[1];
  return;
}




/* matrix3_orthonormalize @ 0x18008dc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: matrix3_orthonormalize
// Purpose: Performs matrix3 orthonormalize.
// Description: Implementation of matrix3_orthonormalize; see body for parameter and behavior details.
void matrix3_orthonormalize(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = param_1[4];
  fVar3 = param_1[6];
  fVar6 = param_1[5];
  fVar1 = fVar2 * fVar2 + fVar6 * fVar6 + fVar3 * fVar3;
  auVar4 = rsqrtss(ZEXT416((uint)fVar1),ZEXT416((uint)fVar1));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar1 * fVar5 * fVar5);
  param_1[6] = fVar3 * fVar5;
  fVar1 = _DAT_180b27fa0;
  param_1[4] = fVar2 * fVar5;
  param_1[5] = fVar6 * fVar5;
  fVar7 = fVar6 * fVar5 * param_1[10] - fVar3 * fVar5 * param_1[9];
  *param_1 = fVar7;
  fVar5 = param_1[6] * param_1[8] - param_1[4] * param_1[10];
  param_1[1] = fVar5;
  fVar6 = param_1[4] * param_1[9] - param_1[5] * param_1[8];
  fVar2 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
  auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  fVar3 = auVar4._0_4_;
  fVar2 = fVar1 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
  param_1[1] = fVar5 * fVar2;
  param_1[2] = fVar6 * fVar2;
  *param_1 = fVar7 * fVar2;
  param_1[8] = fVar5 * fVar2 * param_1[6] - fVar6 * fVar2 * param_1[5];
  param_1[9] = param_1[4] * param_1[2] - param_1[6] * *param_1;
  param_1[10] = param_1[5] * *param_1 - param_1[4] * param_1[1];
  return;
}




/* vec3_add @ 0x18008ddc0 */

// Function: vec3_add
// Purpose: Performs vec3 add.
// Description: Implementation of vec3_add; see body for parameter and behavior details.
void vec3_add(float *param_1,float *param_2)

{
  *param_1 = *param_2 + *param_1;
  param_1[1] = param_2[1] + param_1[1];
  param_1[2] = param_2[2] + param_1[2];
  return;
}




/* build_transform_matrix @ 0x18008ddf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: build_transform_matrix
// Purpose: Performs build transform matrix.
// Description: Implementation of build_transform_matrix; see body for parameter and behavior details.
void build_transform_matrix(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)param_1 = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 2) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 4) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 6) = uVar3;
  uVar3 = _UNK_180ae2698;
  *(undefined8 *)(param_1 + 8) = _DAT_180ae2690;
  *(undefined8 *)(param_1 + 10) = uVar3;
  uVar3 = _UNK_180ae26a8;
  *(undefined8 *)(param_1 + 0xc) = _DAT_180ae26a0;
  *(undefined8 *)(param_1 + 0xe) = uVar3;
  fVar4 = *param_4;
  fVar5 = param_1[4];
  fVar1 = param_1[5];
  fVar2 = param_1[6];
  param_1[4] = *param_1 * fVar4 + param_1[4];
  param_1[5] = param_1[1] * fVar4 + param_1[5];
  param_1[6] = param_1[2] * fVar4 + param_1[6];
  fVar4 = param_4[1];
  *param_1 = fVar5 * fVar4 + *param_1;
  param_1[1] = fVar1 * fVar4 + param_1[1];
  param_1[2] = fVar2 * fVar4 + param_1[2];
  fVar4 = *param_5;
  fVar5 = fVar4 * param_1[4] + param_1[0xc];
  param_1[0xc] = fVar5;
  param_1[0xd] = param_1[5] * fVar4 + param_1[0xd];
  param_1[0xe] = param_1[6] * fVar4 + param_1[0xe];
  fVar4 = param_5[1];
  param_1[0xc] = fVar4 * *param_1 + fVar5;
  param_1[0xd] = param_1[1] * fVar4 + param_1[0xd];
  param_1[0xe] = param_1[2] * fVar4 + param_1[0xe];
  matrix_rotate_axis_1(SUB84((double)*param_2 * _DAT_180b26e98,0),
                (float)((double)*param_2 * _DAT_180b26e98));
  matrix_rotate_axis_2(param_1,(float)((double)param_2[1] * _DAT_180b26e98));
  matrix_rotate_axis_3(param_1,(float)((double)param_2[2] * _DAT_180b26e98));
  fVar4 = DAT_180b26e1c;
  fVar5 = DAT_180b26e1c / *param_3;
  param_1[4] = fVar5 * param_1[4];
  param_1[5] = fVar5 * param_1[5];
  param_1[6] = fVar5 * param_1[6];
  fVar4 = fVar4 / param_3[1];
  *param_1 = fVar4 * *param_1;
  param_1[1] = fVar4 * param_1[1];
  param_1[2] = fVar4 * param_1[2];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}




/* init_struct_sentinel @ 0x18008e000 */

// Function: init_struct_sentinel
// Purpose: Performs init struct sentinel.
// Description: Implementation of init_struct_sentinel; see body for parameter and behavior details.
undefined8 * init_struct_sentinel(undefined8 *param_1)

{
  *param_1 = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc) = 0xffff;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  return param_1;
}




/* init_struct_array_sentinel @ 0x18008e020 */

// Function: init_struct_array_sentinel
// Purpose: Performs init struct array sentinel.
// Description: Implementation of init_struct_array_sentinel; see body for parameter and behavior details.
undefined8 * init_struct_array_sentinel(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined2 uStack_a;
  
  lVar2 = 6;
  puVar3 = param_1;
  do {
    init_struct_sentinel(puVar3);
    puVar3 = puVar3 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  uVar1 = CONCAT26(uStack_a,0xffffffffffff);
  *param_1 = 0xffffffffffffffff;
  param_1[1] = uVar1;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = uVar1;
  param_1[0xd] = 0;
  param_1[0x13] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = uVar1;
  param_1[0xe] = 0;
  param_1[0x14] = 0;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = uVar1;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = uVar1;
  param_1[0x10] = 0;
  param_1[0x16] = 0;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xb] = uVar1;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  return param_1;
}




/* vec3_length @ 0x18008e0f0 */

// Function: vec3_length
// Purpose: Performs vec3 length.
// Description: Implementation of vec3_length; see body for parameter and behavior details.
float vec3_length(float *param_1)

{
  return SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
}




/* basis_is_left_handed @ 0x18008e120 */

// Function: basis_is_left_handed
// Purpose: Performs basis is left handed.
// Description: Implementation of basis_is_left_handed; see body for parameter and behavior details.
bool basis_is_left_handed(float *param_1)

{
  return (param_1[2] * param_1[4] - *param_1 * param_1[6]) * param_1[9] +
         (param_1[1] * param_1[6] - param_1[2] * param_1[5]) * param_1[8] +
         (*param_1 * param_1[5] - param_1[1] * param_1[4]) * param_1[10] < 0.0;
}




/* matrix3_extract_scale @ 0x18008e1a0 */

// Function: matrix3_extract_scale
// Purpose: Performs matrix3 extract scale.
// Description: Implementation of matrix3_extract_scale; see body for parameter and behavior details.
float * matrix3_extract_scale(float *param_1,float *param_2)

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
  
  fVar1 = param_1[6];
  fVar2 = param_1[9];
  fVar3 = param_1[8];
  fVar4 = param_1[5];
  fVar5 = param_1[4];
  fVar6 = param_1[2];
  fVar7 = param_1[1];
  fVar8 = *param_1;
  fVar10 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  *param_2 = fVar10;
  fVar9 = param_1[10];
  param_2[1] = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1);
  param_2[2] = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar9 * fVar9);
  if ((fVar6 * fVar5 - fVar8 * fVar1) * fVar2 + (fVar7 * fVar1 - fVar6 * fVar4) * fVar3 +
      (fVar8 * fVar4 - fVar7 * fVar5) * param_1[10] < 0.0) {
    *param_2 = (float)((uint)fVar10 ^ DAT_180b28980);
  }
  return param_2;
}




/* matrix3_scale_rows @ 0x18008e310 */

// Function: matrix3_scale_rows
// Purpose: Performs matrix3 scale rows.
// Description: Implementation of matrix3_scale_rows; see body for parameter and behavior details.
void matrix3_scale_rows(float *param_1,float *param_2)

{
  *param_1 = *param_2 * *param_1;
  param_1[1] = param_1[1] * *param_2;
  param_1[2] = param_1[2] * *param_2;
  param_1[4] = param_2[1] * param_1[4];
  param_1[5] = param_2[1] * param_1[5];
  param_1[6] = param_2[1] * param_1[6];
  param_1[8] = param_1[8] * param_2[2];
  param_1[9] = param_1[9] * param_2[2];
  param_1[10] = param_1[10] * param_2[2];
  return;
}




/* build_matrix_from_transform @ 0x18008e3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: build_matrix_from_transform
// Purpose: Performs build matrix from transform.
// Description: Implementation of build_matrix_from_transform; see body for parameter and behavior details.
void build_matrix_from_transform(float *param_1,longlong param_2,char param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_68;
  float fStack_64;
  float fStack_60;
  
  if (param_3 == '\0') {
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    *(undefined8 *)param_1 = *param_4;
    *(undefined8 *)(param_1 + 2) = uVar1;
    uVar1 = param_4[4];
    uVar4 = param_4[5];
    *(undefined8 *)(param_1 + 4) = uVar2;
    *(undefined8 *)(param_1 + 6) = uVar3;
    uVar2 = param_4[6];
    uVar3 = param_4[7];
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 0xc) = uVar2;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xf] = 1.0;
    return;
  }
  fVar5 = *(float *)((longlong)param_4 + 0x34);
  fVar12 = *(float *)(param_4 + 7);
  fVar11 = *(float *)((longlong)param_4 + 0x3c);
  param_1[0xc] = *(float *)(param_4 + 6);
  param_1[0xd] = fVar5;
  param_1[0xe] = fVar12;
  param_1[0xf] = fVar11;
  if (param_3 == '\x01') {
    fVar12 = *(float *)(param_4 + 4);
    fVar11 = *(float *)((longlong)param_4 + 0x24);
    fVar10 = *(float *)(param_4 + 5);
    fVar7 = *(float *)((longlong)param_4 + 0x2c);
    fVar5 = *(float *)(param_2 + 0xc4);
    param_1[8] = fVar12;
    param_1[9] = fVar11;
    param_1[10] = fVar10;
    param_1[0xb] = fVar7;
    fVar8 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    auVar6 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
    fVar7 = auVar6._0_4_;
    fVar13 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar8 * fVar7 * fVar7);
    fVar11 = fVar11 * fVar13;
    fVar10 = fVar10 * fVar13;
    fVar12 = fVar12 * fVar13;
    fVar13 = fVar13 * fVar8;
    fVar7 = *(float *)(param_2 + 0xc0) * fVar10 - *(float *)(param_2 + 200) * fVar12;
    fVar8 = *(float *)(param_2 + 200) * fVar11 - fVar5 * fVar10;
    fVar9 = fVar5 * fVar12 - *(float *)(param_2 + 0xc0) * fVar11;
    param_1[4] = fVar8;
    param_1[5] = fVar7;
    param_1[6] = fVar9;
    param_1[7] = 3.4028235e+38;
    fVar5 = fVar7 * fVar10 - fVar9 * fVar11;
    *param_1 = fVar5;
    param_1[1] = fVar9 * fVar12 - fVar8 * fVar10;
    param_1[2] = fVar8 * fVar11 - fVar7 * fVar12;
    param_1[3] = 3.4028235e+38;
    *param_1 = fVar13 * fVar5;
    param_1[2] = fVar13 * param_1[2];
    param_1[1] = fVar13 * param_1[1];
    param_1[6] = fVar13 * param_1[6];
    param_1[4] = fVar13 * param_1[4];
    param_1[5] = fVar13 * param_1[5];
    param_1[3] = 0.0;
    param_1[7] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xf] = 1.0;
    return;
  }
  matrix3_extract_scale(param_4,&local_68);
  uVar1 = *(undefined8 *)(param_2 + 200);
  uVar2 = *(undefined8 *)(param_2 + 0xd0);
  uVar3 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + 0xc0);
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0xe0);
  uVar4 = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 4) = uVar2;
  *(undefined8 *)(param_1 + 6) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)(param_1 + 10) = uVar4;
  param_1[1] = local_68 * param_1[1];
  *param_1 = local_68 * *param_1;
  param_1[2] = local_68 * param_1[2];
  param_1[4] = fStack_64 * param_1[4];
  param_1[5] = fStack_64 * param_1[5];
  param_1[6] = fStack_64 * param_1[6];
  param_1[8] = fStack_60 * param_1[8];
  param_1[9] = fStack_60 * param_1[9];
  param_1[10] = fStack_60 * param_1[10];
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}




/* node_chain_check_range @ 0x18008e6f0 */

// Function: node_chain_check_range
// Purpose: Performs node chain check range.
// Description: Implementation of node_chain_check_range; see body for parameter and behavior details.
undefined1 node_chain_check_range(longlong param_1)

{
  float fVar1;
  
  for (; (*(int *)(param_1 + 0x208) == 0 ||
         ((fVar1 = *(float *)(param_1 + 0x2d0) - *(float *)(param_1 + 0x2d4), DAT_180b275dc < fVar1
          && (fVar1 < DAT_180b26924)))); param_1 = *(longlong *)(param_1 + 0x1b0)) {
    if ((*(byte *)(param_1 + 0xfd) & 0x20) != 0) {
      return 0;
    }
  }
  return 1;
}




/* struct_array_destroy @ 0x18008e740 */

// Function: struct_array_destroy
// Purpose: Performs struct array destroy.
// Description: Implementation of struct_array_destroy; see body for parameter and behavior details.
void struct_array_destroy(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar4 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        lVar3 = uVar4 + param_1;
        if (*(longlong *)(lVar3 + 0x30) != 0) {
          FUN_18074b280();
          *(undefined8 *)(lVar3 + 0x30) = 0;
        }
        if (*(longlong *)(lVar3 + 8) != 0) {
          FUN_18074b280();
          *(undefined8 *)(lVar3 + 8) = 0;
        }
        uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




/* array_alloc_init_0x50 @ 0x18008e7f0 */

ulonglong *
// Function: array_alloc_init_0x50
// Purpose: Performs array alloc init 0x50.
// Description: Implementation of array_alloc_init_0x50; see body for parameter and behavior details.
array_alloc_init_0x50(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x50 + 0x10,0xf,param_4,0xfffffffffffffffe);
  *puVar1 = param_1 << 0x20 | 0x50;
  iVar3 = 0;
  puVar2 = puVar1 + 8;
  do {
    *(undefined4 *)((longlong)puVar2 + -0x2c) = 0;
    *(undefined4 *)(puVar2 + -6) = 0;
    puVar2[-5] = 0;
    *(undefined1 *)(puVar2 + -2) = 3;
    puVar2[-1] = 0;
    *puVar2 = 0;
    *(undefined1 *)(puVar2 + 3) = 3;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 10;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return puVar1 + 2;
}




/* mesh_data_deep_copy @ 0x18008e890 */

// Function: mesh_data_deep_copy
// Purpose: Performs mesh data deep copy.
// Description: Implementation of mesh_data_deep_copy; see body for parameter and behavior details.
void mesh_data_deep_copy(longlong *param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint *puVar14;
  
  *(short *)(param_1 + 2) = (short)param_2[2];
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  uVar13 = 0;
  param_1[1] = 0;
  struct_array_destroy(*param_1);
  *param_1 = 0;
  if ((short)param_2[2] != 0) {
    uVar7 = *(ushort *)(param_1 + 2);
    uVar8 = uVar13;
    if ((ulonglong)uVar7 != 0) {
      uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar7 * 4,0xf);
      uVar7 = *(ushort *)(param_1 + 2);
    }
    param_1[1] = uVar8;
    lVar9 = array_alloc_init_0x50(uVar7);
    *param_1 = lVar9;
    uVar7 = 0;
    uVar8 = uVar13;
    if ((short)param_1[2] != 0) {
      do {
        uVar10 = 0;
        puVar14 = (uint *)(*param_2 + uVar8);
        puVar12 = (uint *)(*param_1 + uVar8);
        uVar11 = *puVar14;
        uVar3 = puVar12[1];
        if ((int)uVar3 < (int)uVar11) {
          if (uVar11 == 0) {
            if ((int)uVar3 < 2) {
              puVar12[1] = 8;
            }
            else {
              puVar12[1] = ((int)uVar3 >> 1) + uVar3;
            }
          }
          else {
            puVar12[1] = uVar11;
          }
          vector_grow_16byte(puVar12);
        }
        *puVar12 = uVar11;
        if (*puVar14 != 0) {
          do {
            lVar9 = (longlong)(int)uVar10;
            uVar10 = uVar10 + 1;
            puVar1 = (undefined4 *)(*(longlong *)(puVar14 + 2) + lVar9 * 0x10);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(*(longlong *)(puVar12 + 2) + lVar9 * 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          } while (uVar10 < *puVar14);
        }
        uVar11 = puVar14[10];
        uVar3 = puVar12[0xb];
        if ((int)uVar3 < (int)uVar11) {
          if (uVar11 == 0) {
            if ((int)uVar3 < 2) {
              puVar12[0xb] = 8;
            }
            else {
              puVar12[0xb] = ((int)uVar3 >> 1) + uVar3;
            }
          }
          else {
            puVar12[0xb] = uVar11;
          }
          vector_grow_16byte(puVar12 + 10);
        }
        puVar12[10] = uVar11;
        uVar11 = 0;
        if (puVar14[10] != 0) {
          do {
            lVar9 = (longlong)(int)uVar11;
            uVar11 = uVar11 + 1;
            puVar1 = (undefined4 *)(*(longlong *)(puVar14 + 0xc) + lVar9 * 0x10);
            uVar4 = puVar1[1];
            uVar5 = puVar1[2];
            uVar6 = puVar1[3];
            puVar2 = (undefined4 *)(*(longlong *)(puVar12 + 0xc) + lVar9 * 0x10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          } while (uVar11 < puVar14[10]);
        }
        uVar7 = *(ushort *)(param_1 + 2);
        uVar11 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar11;
        uVar8 = uVar8 + 0x50;
      } while ((int)uVar11 < (int)(uint)uVar7);
    }
    memcpy((void *)param_1[1],(void *)param_2[1],(ulonglong)uVar7 << 2);
  }
  return;
}




/* vec3_cross_set_max @ 0x18008ea60 */

// Function: vec3_cross_set_max
// Purpose: Performs vec3 cross set max.
// Description: Implementation of vec3_cross_set_max; see body for parameter and behavior details.
float * vec3_cross_set_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = param_3[2];
  param_2[3] = 3.4028235e+38;
  fVar4 = *param_3;
  fVar5 = *param_1;
  fVar6 = param_3[2];
  fVar7 = param_3[1];
  *param_2 = fVar2 * fVar3 - fVar1 * param_3[1];
  param_2[2] = fVar5 * fVar7 - fVar4 * param_1[1];
  param_2[1] = fVar4 * fVar1 - fVar5 * fVar6;
  return param_2;
}




/* skeleton_matrix_at @ 0x18008ead0 */

// Function: skeleton_matrix_at
// Purpose: Performs skeleton matrix at.
// Description: Implementation of skeleton_matrix_at; see body for parameter and behavior details.
longlong skeleton_matrix_at(longlong param_1,int param_2,int param_3)

{
  if (*(longlong *)(param_1 + 0x1d8) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    return (longlong)(int)((uint)*(byte *)(param_1 + 0x335) * param_2 + param_3) * 0x10 +
           *(longlong *)(param_1 + 0x1d8);
  }
  return 0;
}




/* find_ancestor_with_component @ 0x18008eb10 */

// Function: find_ancestor_with_component
// Purpose: Performs find ancestor with component.
// Description: Implementation of find_ancestor_with_component; see body for parameter and behavior details.
longlong find_ancestor_with_component(longlong param_1)

{
  if ((((*(byte *)(param_1 + 0xfd) & 0x40) == 0) || (*(longlong *)(param_1 + 0x210) == 0)) &&
     (*(longlong *)(param_1 + 0x1b0) != 0)) {
    param_1 = find_ancestor_with_component(*(longlong *)(param_1 + 0x1b0));
  }
  return param_1;
}




/* vec3_scale_set_max @ 0x18008eb50 */

// Function: vec3_scale_set_max
// Purpose: Performs vec3 scale set max.
// Description: Implementation of vec3_scale_set_max; see body for parameter and behavior details.
float * vec3_scale_set_max(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  param_1[3] = 3.4028235e+38;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * fVar1;
  param_1[2] = param_2 * fVar2;
  return param_1;
}




/* matrix_rotate_axis_1 @ 0x18008eb80 */

// Function: matrix_rotate_axis_1
// Purpose: Performs matrix rotate axis 1.
// Description: Implementation of matrix_rotate_axis_1; see body for parameter and behavior details.
void matrix_rotate_axis_1(longlong param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *(float *)(param_1 + 0x24);
  fVar2 = *(float *)(param_1 + 0x28);
  fVar3 = *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x20) = fVar3 * fVar6 - *(float *)(param_1 + 0x10) * fVar4;
  *(float *)(param_1 + 0x24) = fVar1 * fVar6 - *(float *)(param_1 + 0x14) * fVar4;
  *(float *)(param_1 + 0x28) = fVar2 * fVar6 - *(float *)(param_1 + 0x18) * fVar4;
  *(undefined4 *)(param_1 + 0x2c) = 0x7f7fffff;
  *(float *)(param_1 + 0x10) = fVar3 * fVar4 + *(float *)(param_1 + 0x10) * fVar6;
  *(float *)(param_1 + 0x14) = fVar1 * fVar4 + *(float *)(param_1 + 0x14) * fVar6;
  *(float *)(param_1 + 0x18) = fVar2 * fVar4 + *(float *)(param_1 + 0x18) * fVar6;
  *(undefined4 *)(param_1 + 0x1c) = 0x7f7fffff;
  return;
}




/* matrix_rotate_axis_2 @ 0x18008ecd0 */

// Function: matrix_rotate_axis_2
// Purpose: Performs matrix rotate axis 2.
// Description: Implementation of matrix_rotate_axis_2; see body for parameter and behavior details.
void matrix_rotate_axis_2(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_1 = fVar1 * fVar6 - param_1[8] * fVar4;
  param_1[1] = fVar3 * fVar6 - param_1[9] * fVar4;
  param_1[2] = fVar2 * fVar6 - param_1[10] * fVar4;
  param_1[3] = 3.4028235e+38;
  param_1[8] = param_1[8] * fVar6 + fVar1 * fVar4;
  param_1[9] = param_1[9] * fVar6 + fVar3 * fVar4;
  param_1[10] = param_1[10] * fVar6 + fVar2 * fVar4;
  param_1[0xb] = 3.4028235e+38;
  return;
}




/* matrix_rotate_axis_3 @ 0x18008ee20 */

// Function: matrix_rotate_axis_3
// Purpose: Performs matrix rotate axis 3.
// Description: Implementation of matrix_rotate_axis_3; see body for parameter and behavior details.
void matrix_rotate_axis_3(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  
  uVar5 = FUN_1809dd4e0(param_2);
  fVar6 = (float)((ulonglong)uVar5 >> 0x20);
  fVar4 = (float)uVar5;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_1 = param_1[4] * fVar4 + fVar1 * fVar6;
  param_1[1] = param_1[5] * fVar4 + fVar3 * fVar6;
  param_1[2] = param_1[6] * fVar4 + fVar2 * fVar6;
  param_1[3] = 3.4028235e+38;
  param_1[4] = param_1[4] * fVar6 - fVar1 * fVar4;
  param_1[5] = param_1[5] * fVar6 - fVar3 * fVar4;
  param_1[6] = param_1[6] * fVar6 - fVar2 * fVar4;
  param_1[7] = 3.4028235e+38;
  return;
}




/* vec3_min @ 0x18008ef70 */

// Function: vec3_min
// Purpose: Performs vec3 min.
// Description: Implementation of vec3_min; see body for parameter and behavior details.
float * vec3_min(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_3 <= *param_2) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_3[1] <= param_2[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  fVar1 = param_2[2];
  if (param_3[2] <= param_2[2]) {
    fVar1 = param_3[2];
  }
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return param_1;
}




/* vec3_max @ 0x18008efb0 */

// Function: vec3_max
// Purpose: Performs vec3 max.
// Description: Implementation of vec3_max; see body for parameter and behavior details.
float * vec3_max(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= *param_3) {
    fVar1 = *param_3;
  }
  fVar2 = param_2[1];
  if (param_2[1] <= param_3[1]) {
    fVar2 = param_3[1];
  }
  *param_1 = fVar1;
  fVar1 = param_2[2];
  if (param_2[2] <= param_3[2]) {
    fVar1 = param_3[2];
  }
  param_1[1] = fVar2;
  param_1[2] = fVar1;
  return param_1;
}




/* find_ancestor_flag_0x20 @ 0x18008eff0 */

// Function: find_ancestor_flag_0x20
// Purpose: Performs find ancestor flag 0x20.
// Description: Implementation of find_ancestor_flag_0x20; see body for parameter and behavior details.
longlong find_ancestor_flag_0x20(longlong param_1)

{
  for (; (*(byte *)(param_1 + 0xfd) & 0x20) == 0; param_1 = *(longlong *)(param_1 + 0x1b0)) {
  }
  return param_1;
}




/* find_last_in_chain @ 0x18008f010 */

// Function: find_last_in_chain
// Purpose: Performs find last in chain.
// Description: Implementation of find_last_in_chain; see body for parameter and behavior details.
longlong find_last_in_chain(longlong param_1)

{
  longlong lVar1;
  
  do {
    lVar1 = param_1;
    param_1 = *(longlong *)(lVar1 + 0x1b0);
  } while (param_1 != 0);
  return lVar1;
}




/* vector_grow_0x14 @ 0x18008f030 */

// Function: vector_grow_0x14
// Purpose: Performs vector grow 0x14.
// Description: Implementation of vector_grow_0x14; see body for parameter and behavior details.
void vector_grow_0x14(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0x14,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x14);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/* vector_assign_0x14 @ 0x18008f0c0 */

// Function: vector_assign_0x14
// Purpose: Performs vector assign 0x14.
// Description: Implementation of vector_assign_0x14; see body for parameter and behavior details.
void vector_assign_0x14(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0x14(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0x14);
  return;
}




/* vector_grow_0xc @ 0x18008f120 */

// Function: vector_grow_0xc
// Purpose: Performs vector grow 0xc.
// Description: Implementation of vector_grow_0xc; see body for parameter and behavior details.
void vector_grow_0xc(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0xc,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0xc);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/* vector_assign_0xc @ 0x18008f1b0 */

// Function: vector_assign_0xc
// Purpose: Performs vector assign 0xc.
// Description: Implementation of vector_assign_0xc; see body for parameter and behavior details.
void vector_assign_0xc(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0xc(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0xc);
  return;
}




/* vector_grow_0x5c @ 0x18008f210 */

// Function: vector_grow_0x5c
// Purpose: Performs vector grow 0x5c.
// Description: Implementation of vector_grow_0x5c; see body for parameter and behavior details.
void vector_grow_0x5c(int *param_1)

{
  void *_Dst;
  
  if (0 < param_1[1]) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)param_1[1] * 0x5c,(char)param_1[8]);
    if (*(void **)(param_1 + 2) != (void *)0x0) {
      memcpy(_Dst,*(void **)(param_1 + 2),(longlong)*param_1 * 0x5c);
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_18074b280();
      }
    }
    *(void **)(param_1 + 2) = _Dst;
    return;
  }
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}




/* vector_assign_0x5c @ 0x18008f290 */

// Function: vector_assign_0x5c
// Purpose: Performs vector assign 0x5c.
// Description: Implementation of vector_assign_0x5c; see body for parameter and behavior details.
void vector_assign_0x5c(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_0x5c(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 * 0x5c);
  return;
}




/* vector_assign_0x10 @ 0x18008f2f0 */

// Function: vector_assign_0x10
// Purpose: Performs vector assign 0x10.
// Description: Implementation of vector_assign_0x10; see body for parameter and behavior details.
void vector_assign_0x10(int *param_1,int *param_2)

{
  int iVar1;
  void *_Src;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[8];
  if (param_1[1] < param_2[1]) {
    param_1[1] = param_2[1];
    vector_grow_16byte(param_1);
    iVar1 = *param_1;
    _Src = *(void **)(param_2 + 2);
  }
  else {
    _Src = *(void **)(param_2 + 2);
  }
  memcpy(*(void **)(param_1 + 2),_Src,(longlong)iVar1 << 4);
  return;
}




/* matrix3_scale @ 0x18008f350 */

// Function: matrix3_scale
// Purpose: Performs matrix3 scale.
// Description: Implementation of matrix3_scale; see body for parameter and behavior details.
void matrix3_scale(float *param_1,float param_2)

{
  *param_1 = param_2 * *param_1;
  param_1[1] = param_2 * param_1[1];
  param_1[2] = param_2 * param_1[2];
  param_1[4] = param_2 * param_1[4];
  param_1[5] = param_2 * param_1[5];
  param_1[6] = param_2 * param_1[6];
  param_1[9] = param_2 * param_1[9];
  param_1[8] = param_2 * param_1[8];
  param_1[10] = param_2 * param_1[10];
  return;
}




/* vec3_near_equal @ 0x18008f3d0 */

// Function: vec3_near_equal
// Purpose: Performs vec3 near equal.
// Description: Implementation of vec3_near_equal; see body for parameter and behavior details.
undefined1 vec3_near_equal(float *param_1,float *param_2,float param_3)

{
  if ((((float)((uint)(*param_1 - *param_2) & DAT_180b28950) < param_3) &&
      ((float)((uint)(param_1[1] - param_2[1]) & DAT_180b28950) < param_3)) &&
     ((float)((uint)(param_1[2] - param_2[2]) & DAT_180b28950) < param_3)) {
    return 1;
  }
  return 0;
}




/* matrix_is_identity @ 0x18008f420 */

// Function: matrix_is_identity
// Purpose: Performs matrix is identity.
// Description: Implementation of matrix_is_identity; see body for parameter and behavior details.
undefined1 matrix_is_identity(float *param_1)

{
  char cVar1;
  
  if (((((((float)((uint)(*param_1 - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854) &&
         ((float)((uint)param_1[1] & DAT_180b28950) < DAT_180b26854)) &&
        ((float)((uint)param_1[2] & DAT_180b28950) < DAT_180b26854)) &&
       (((float)((uint)param_1[4] & DAT_180b28950) < DAT_180b26854 &&
        ((float)((uint)(param_1[5] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854)))) &&
      (((float)((uint)param_1[6] & DAT_180b28950) < DAT_180b26854 &&
       (((float)((uint)param_1[8] & DAT_180b28950) < DAT_180b26854 &&
        ((float)((uint)param_1[9] & DAT_180b28950) < DAT_180b26854)))))) &&
     ((float)((uint)(param_1[10] - DAT_180b26e1c) & DAT_180b28950) < DAT_180b26854)) {
    cVar1 = vec3_near_equal(param_1 + 0xc,&DAT_180ae26a0);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




/* move_range_0x18 @ 0x18008f4f0 */

// Function: move_range_0x18
// Purpose: Performs move range 0x18.
// Description: Implementation of move_range_0x18; see body for parameter and behavior details.
void * move_range_0x18(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + (((longlong)param_2 - (longlong)param_1) / 0x18) * 0x18);
  }
  return param_3;
}




/* vector_push_back_0x18 @ 0x18008f540 */

// Function: vector_push_back_0x18
// Purpose: Performs vector push back 0x18.
// Description: Implementation of vector_push_back_0x18; see body for parameter and behavior details.
void vector_push_back_0x18(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 3);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    puVar8[2] = param_2[2];
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = ((longlong)puVar8 - (longlong)_Src) / 0x18;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18008f5e6;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x18,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_18008f5e6:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined4 *)((longlong)pvVar5 + (((longlong)puVar8 - (longlong)_Src) / 0x18) * 0x18);
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  *(undefined8 *)(puVar6 + 4) = param_2[2];
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 6);
  param_1[1] = (longlong)(puVar6 + 6);
  return;
}




/* rgl_varstring_dtor @ 0x18008f670 */

// Function: rgl_varstring_dtor
// Purpose: Performs rgl varstring dtor.
// Description: Implementation of rgl_varstring_dtor; see body for parameter and behavior details.
undefined8 * rgl_varstring_dtor(undefined8 *param_1,ulonglong param_2)

{
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: object_virtual_release
// Purpose: Dispatches the virtual release/destructor at vftable offset 0x28.
// Description: Thin thunk that invokes the virtual function pointer at offset
//              0x28 in the object's vftable. Returns the input pointer. The
//              exact semantics depend on the object's type; this is used as a
//              deferred-release callback.
/* object_virtual_release @ 0x18008f710 */

undefined8 * object_virtual_release(undefined8 *param_1)

{
  (**(code **)(*(longlong *)*param_1 + 0x28))();
  return param_1;
}




/* guid_pair_release @ 0x18008f730 */

// Function: guid_pair_release
// Purpose: Performs guid pair release.
// Description: Implementation of guid_pair_release; see body for parameter and behavior details.
void guid_pair_release(longlong *param_1)

{
  if (*param_1 != 0) {
    refcounted_destroy_deferred_wait();
  }
  return;
}




/* guid_pair_default_init @ 0x18008f750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: guid_pair_default_init
// Purpose: Performs guid pair default init.
// Description: Implementation of guid_pair_default_init; see body for parameter and behavior details.
undefined8 * guid_pair_default_init(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[2] = _DAT_180ae2660;
  param_1[3] = uVar1;
  return param_1;
}




/* const_string_128_init_cstr @ 0x18008f770 */

// Function: const_string_128_init_cstr
// Purpose: Performs const string 128 init cstr.
// Description: Implementation of const_string_128_init_cstr; see body for parameter and behavior details.
undefined8 * const_string_128_init_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x80,param_2);
  }
  return param_1;
}




/* value_swap @ 0x18008f7f0 */

// Function: value_swap
// Purpose: Performs value swap.
// Description: Implementation of value_swap; see body for parameter and behavior details.
void value_swap(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}




/* asset_item_metamesh_create @ 0x18008f800 */

// Function: asset_item_metamesh_create
// Purpose: Performs asset item metamesh create.
// Description: Implementation of asset_item_metamesh_create; see body for parameter and behavior details.
undefined8 * asset_item_metamesh_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_metamesh::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_item_geometry_file_create @ 0x18008f870 */

// Function: asset_item_geometry_file_create
// Purpose: Performs asset item geometry file create.
// Description: Implementation of asset_item_geometry_file_create; see body for parameter and behavior details.
undefined8 * asset_item_geometry_file_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb0,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_geometry_file::vftable;
  return puVar1;
}




/* asset_type_id_geometry_file @ 0x18008f8d0 */

// Function: asset_type_id_geometry_file
// Purpose: Performs asset type id geometry file.
// Description: Implementation of asset_type_id_geometry_file; see body for parameter and behavior details.
undefined8 * asset_type_id_geometry_file(void)

{
  return &DAT_180ae3718;
}




/* asset_type_name_geometry_file @ 0x18008f8e0 */

// Function: asset_type_name_geometry_file
// Purpose: Performs asset type name geometry file.
// Description: Implementation of asset_type_name_geometry_file; see body for parameter and behavior details.
char * asset_type_name_geometry_file(void)

{
  return "Geometry file";
}




/* asset_item_geometry_file_dtor @ 0x18008f8f0 */

// Function: asset_item_geometry_file_dtor
// Purpose: Performs asset item geometry file dtor.
// Description: Implementation of asset_item_geometry_file_dtor; see body for parameter and behavior details.
void * asset_item_geometry_file_dtor(void *param_1,ulonglong param_2)

{
  FUN_180295820();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* asset_item_shader_create @ 0x18008f940 */

// Function: asset_item_shader_create
// Purpose: Performs asset item shader create.
// Description: Implementation of asset_item_shader_create; see body for parameter and behavior details.
undefined8 * asset_item_shader_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_shader::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_shader @ 0x18008f9b0 */

// Function: asset_type_id_shader
// Purpose: Performs asset type id shader.
// Description: Implementation of asset_type_id_shader; see body for parameter and behavior details.
undefined8 * asset_type_id_shader(void)

{
  return &DAT_180ae3660;
}




/* asset_type_name_shader @ 0x18008f9c0 */

// Function: asset_type_name_shader
// Purpose: Performs asset type name shader.
// Description: Implementation of asset_type_name_shader; see body for parameter and behavior details.
char * asset_type_name_shader(void)

{
  return "Shader";
}




/* asset_item_shader_dtor @ 0x18008f9d0 */

// Function: asset_item_shader_dtor
// Purpose: Performs asset item shader dtor.
// Description: Implementation of asset_item_shader_dtor; see body for parameter and behavior details.
void * asset_item_shader_dtor(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xb0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xb0) + 0x38))();
  }
  FUN_180295820(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* asset_item_texture_create @ 0x18008fa30 */

// Function: asset_item_texture_create
// Purpose: Performs asset item texture create.
// Description: Implementation of asset_item_texture_create; see body for parameter and behavior details.
undefined8 * asset_item_texture_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_texture::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_texture @ 0x18008faa0 */

// Function: asset_type_id_texture
// Purpose: Performs asset type id texture.
// Description: Implementation of asset_type_id_texture; see body for parameter and behavior details.
undefined * asset_type_id_texture(void)

{
  return &DAT_180ae3500;
}




/* asset_type_name_texture @ 0x18008fab0 */

// Function: asset_type_name_texture
// Purpose: Performs asset type name texture.
// Description: Implementation of asset_type_name_texture; see body for parameter and behavior details.
char * asset_type_name_texture(void)

{
  return "Texture";
}




/* asset_item_material_create @ 0x18008fad0 */

// Function: asset_item_material_create
// Purpose: Performs asset item material create.
// Description: Implementation of asset_item_material_create; see body for parameter and behavior details.
undefined8 * asset_item_material_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_material::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_material @ 0x18008fb40 */

// Function: asset_type_id_material
// Purpose: Performs asset type id material.
// Description: Implementation of asset_type_id_material; see body for parameter and behavior details.
undefined8 * asset_type_id_material(void)

{
  return &DAT_180ae2650;
}




/* asset_type_name_material @ 0x18008fb50 */

// Function: asset_type_name_material
// Purpose: Performs asset type name material.
// Description: Implementation of asset_type_name_material; see body for parameter and behavior details.
char * asset_type_name_material(void)

{
  return "Material";
}




/* asset_item_morph_anim_create @ 0x18008fb60 */

// Function: asset_item_morph_anim_create
// Purpose: Performs asset item morph anim create.
// Description: Implementation of asset_item_morph_anim_create; see body for parameter and behavior details.
undefined8 * asset_item_morph_anim_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_morph_anim::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_morph_anim @ 0x18008fbd0 */

// Function: asset_type_id_morph_anim
// Purpose: Performs asset type id morph anim.
// Description: Implementation of asset_type_id_morph_anim; see body for parameter and behavior details.
undefined8 * asset_type_id_morph_anim(void)

{
  return &DAT_180ae3288;
}




/* asset_type_name_morph_animation @ 0x18008fbe0 */

// Function: asset_type_name_morph_animation
// Purpose: Performs asset type name morph animation.
// Description: Implementation of asset_type_name_morph_animation; see body for parameter and behavior details.
char * asset_type_name_morph_animation(void)

{
  return "Morph animation";
}




/* asset_item_morph_anim_is_empty @ 0x18008fbf0 */

// Function: asset_item_morph_anim_is_empty
// Purpose: Performs asset item morph anim is empty.
// Description: Implementation of asset_item_morph_anim_is_empty; see body for parameter and behavior details.
undefined8 asset_item_morph_anim_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 8) == '\0');
}




/* asset_item_physics_shape_create @ 0x18008fc00 */

// Function: asset_item_physics_shape_create
// Purpose: Performs asset item physics shape create.
// Description: Implementation of asset_item_physics_shape_create; see body for parameter and behavior details.
undefined8 * asset_item_physics_shape_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_physics_shape::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_physics_shape @ 0x18008fc70 */

// Function: asset_type_id_physics_shape
// Purpose: Performs asset type id physics shape.
// Description: Implementation of asset_type_id_physics_shape; see body for parameter and behavior details.
undefined * asset_type_id_physics_shape(void)

{
  return &DAT_180ae3250;
}




/* asset_type_name_physics_shape @ 0x18008fc80 */

// Function: asset_type_name_physics_shape
// Purpose: Performs asset type name physics shape.
// Description: Implementation of asset_type_name_physics_shape; see body for parameter and behavior details.
char * asset_type_name_physics_shape(void)

{
  return "Physics Shape";
}




/* asset_item_physics_shape_is_empty @ 0x18008fc90 */

// Function: asset_item_physics_shape_is_empty
// Purpose: Performs asset item physics shape is empty.
// Description: Implementation of asset_item_physics_shape_is_empty; see body for parameter and behavior details.
undefined8 asset_item_physics_shape_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\0');
}




/* asset_item_skeleton_create @ 0x18008fca0 */

// Function: asset_item_skeleton_create
// Purpose: Performs asset item skeleton create.
// Description: Implementation of asset_item_skeleton_create; see body for parameter and behavior details.
undefined8 * asset_item_skeleton_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_skeleton::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_skeleton @ 0x18008fd10 */

// Function: asset_type_id_skeleton
// Purpose: Performs asset type id skeleton.
// Description: Implementation of asset_type_id_skeleton; see body for parameter and behavior details.
undefined8 * asset_type_id_skeleton(void)

{
  return &DAT_180ae30c8;
}




/* asset_type_name_skeleton @ 0x18008fd20 */

// Function: asset_type_name_skeleton
// Purpose: Performs asset type name skeleton.
// Description: Implementation of asset_type_name_skeleton; see body for parameter and behavior details.
char * asset_type_name_skeleton(void)

{
  return "Skeleton";
}




/* asset_item_skeleton_is_empty @ 0x18008fd30 */

// Function: asset_item_skeleton_is_empty
// Purpose: Performs asset item skeleton is empty.
// Description: Implementation of asset_item_skeleton_is_empty; see body for parameter and behavior details.
undefined8 asset_item_skeleton_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0x18) == '\0');
}




/* asset_item_pvf_create @ 0x18008fd40 */

// Function: asset_item_pvf_create
// Purpose: Performs asset item pvf create.
// Description: Implementation of asset_item_pvf_create; see body for parameter and behavior details.
undefined8 * asset_item_pvf_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_procedural_vector_field::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}




/* asset_type_id_pvf @ 0x18008fdb0 */

// Function: asset_type_id_pvf
// Purpose: Performs asset type id pvf.
// Description: Implementation of asset_type_id_pvf; see body for parameter and behavior details.
undefined8 * asset_type_id_pvf(void)

{
  return &DAT_180ae30b8;
}




/* asset_type_name_procedural_vector_field @ 0x18008fdc0 */

// Function: asset_type_name_procedural_vector_field
// Purpose: Performs asset type name procedural vector field.
// Description: Implementation of asset_type_name_procedural_vector_field; see body for parameter and behavior details.
char * asset_type_name_procedural_vector_field(void)

{
  return "Procedural vector field";
}




/* asset_item_gpu_particle_create @ 0x18008fdd0 */

// Function: asset_item_gpu_particle_create
// Purpose: Performs asset item gpu particle create.
// Description: Implementation of asset_item_gpu_particle_create; see body for parameter and behavior details.
undefined8 * asset_item_gpu_particle_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_gpu_particle::vftable;
  puVar1[0x16] = 0xffffffffffffffff;
  return puVar1;
}




/* asset_type_id_gpu_particle @ 0x18008fe40 */

// Function: asset_type_id_gpu_particle
// Purpose: Performs asset type id gpu particle.
// Description: Implementation of asset_type_id_gpu_particle; see body for parameter and behavior details.
undefined * asset_type_id_gpu_particle(void)

{
  return &DAT_180ae3000;
}




/* asset_type_name_gpu_particle @ 0x18008fe50 */

// Function: asset_type_name_gpu_particle
// Purpose: Performs asset type name gpu particle.
// Description: Implementation of asset_type_name_gpu_particle; see body for parameter and behavior details.
char * asset_type_name_gpu_particle(void)

{
  return "Gpu particle";
}




/* asset_item_gpu_particle_dtor @ 0x18008fe60 */

// Function: asset_item_gpu_particle_dtor
// Purpose: Performs asset item gpu particle dtor.
// Description: Implementation of asset_item_gpu_particle_dtor; see body for parameter and behavior details.
void * asset_item_gpu_particle_dtor(void *param_1,ulonglong param_2)

{
  FUN_180295820();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* asset_build_path @ 0x18008feb0 */

// Function: asset_build_path
// Purpose: Performs asset build path.
// Description: Implementation of asset_build_path; see body for parameter and behavior details.
void asset_build_path(longlong param_1,undefined8 param_2,longlong param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined **local_30;
  undefined1 *local_28;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  util_resolve_base_path(*DAT_180d91cf0,&local_30,param_2);
  puVar1 = &DAT_180a6d643;
  if (DAT_180d00948 != (undefined1 *)0x0) {
    puVar1 = DAT_180d00948;
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_3 + 8);
  }
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  FUN_180723470(param_1,"%s/%s.%s",puVar2,puVar3,puVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* asset_registry_init @ 0x18008ff80 */

// Function: asset_registry_init
// Purpose: Performs asset registry init.
// Description: Implementation of asset_registry_init; see body for parameter and behavior details.
undefined8 * asset_registry_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  puVar1 = param_1 + 9;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 3;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 0xf;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x1a;
  *puVar1 = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x1a;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x1c;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x21) = 3;
  *puVar1 = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0x1a;
  param_1[0x15] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return param_1;
}




/* asset_clear_string_list @ 0x1800900a0 */

// Function: asset_clear_string_list
// Purpose: Performs asset clear string list.
// Description: Implementation of asset_clear_string_list; see body for parameter and behavior details.
void asset_clear_string_list(void)

{
  rglstring_array_clear();
  return;
}




/* tree_insert_wrapper @ 0x1800900c0 */

// Function: tree_insert_wrapper
// Purpose: Performs tree insert wrapper.
// Description: Implementation of tree_insert_wrapper; see body for parameter and behavior details.
void tree_insert_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* tree_insert_wrapper_2 @ 0x1800900f0 */

// Function: tree_insert_wrapper_2
// Purpose: Performs tree insert wrapper 2.
// Description: Implementation of tree_insert_wrapper_2; see body for parameter and behavior details.
void tree_insert_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  map_tree_destroy_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* asset_get_type_name_list @ 0x180090120 */

// Function: asset_get_type_name_list
// Purpose: Performs asset get type name list.
// Description: Implementation of asset_get_type_name_list; see body for parameter and behavior details.
void asset_get_type_name_list(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  lVar1 = DAT_180d91d30;
  lVar2 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  *(undefined8 *)(lVar2 + 0x28) = 3;
  *(undefined4 *)(lVar2 + 0x19) = 0;
  *(undefined2 *)(lVar2 + 0x1d) = 0;
  *(undefined1 *)(lVar2 + 0x1f) = 0;
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined1 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(longlong *)(lVar1 + 0xa8) = lVar2;
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3718,"Geometry file",asset_item_geometry_file_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae2650,"Material",asset_item_material_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3728,"Meta mesh",asset_item_metamesh_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3288,"Morph animation",asset_item_morph_anim_create
               );
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3250,"Physics Shape",asset_item_physics_shape_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3660,"Shader",asset_item_shader_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae30c8,"Skeleton",asset_item_skeleton_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae2e38,"Skeleton animation",
                asset_skeleton_anim_item_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3500,"Texture",asset_item_texture_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae2d70,"Particle",asset_particle_item_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae3000,"Gpu particle",asset_item_gpu_particle_create);
  asset_register_factory(*(undefined8 *)(DAT_180d91d30 + 0xa8),&DAT_180ae30b8,"Procedural vector field",
                asset_item_pvf_create);
  puVar3 = (undefined4 *)guid_tree_find_or_insert(lVar1 + 0xe0,&DAT_180ae2d70);
  *puVar3 = 1;
  puVar3 = (undefined4 *)guid_tree_find_or_insert(lVar1 + 0xe0,&DAT_180ae3728);
  *puVar3 = 1;
  return;
}




/* asset_collect_class_guids @ 0x1800903b0 */

// Function: asset_collect_class_guids
// Purpose: Performs asset collect class guids.
// Description: Implementation of asset_collect_class_guids; see body for parameter and behavior details.
undefined8 * asset_collect_class_guids(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  bool bVar9;
  
  lVar2 = DAT_180d91d30;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 5) = 3;
  *param_2 = param_2;
  param_2[1] = param_2;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  lVar7 = *(longlong *)(lVar2 + 0x80);
  do {
    if (lVar7 == lVar2 + 0x78) {
      return param_2;
    }
    for (lVar6 = *(longlong *)(lVar7 + 0x38); lVar6 != lVar7 + 0x30; lVar6 = FUN_180772760(lVar6)) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_2 + 5));
      uVar8 = *(undefined8 *)(lVar6 + 0x28);
      *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
      *(undefined8 *)(lVar4 + 0x28) = uVar8;
      *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar6 + 0x30);
      bVar9 = true;
      puVar5 = (undefined8 *)param_2[2];
      puVar1 = param_2;
      while (puVar5 != (undefined8 *)0x0) {
        iVar3 = memcmp((void *)(lVar4 + 0x20),puVar5 + 4,0x10);
        bVar9 = iVar3 < 0;
        puVar1 = puVar5;
        if (bVar9) {
          puVar5 = (undefined8 *)puVar5[1];
        }
        else {
          puVar5 = (undefined8 *)*puVar5;
        }
      }
      puVar5 = puVar1;
      if (bVar9) {
        if (puVar1 != (undefined8 *)param_2[1]) {
          puVar5 = (undefined8 *)FUN_180772390(puVar1);
          goto LAB_1800904c2;
        }
LAB_1800904d9:
        if ((puVar1 == param_2) ||
           (iVar3 = memcmp((void *)(lVar4 + 0x20),puVar1 + 4,0x10), iVar3 < 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        FUN_1807727b0(lVar4,puVar1,param_2,uVar8);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_1800904c2:
        iVar3 = memcmp(puVar5 + 4,(void *)(lVar4 + 0x20),0x10);
        if (iVar3 < 0) goto LAB_1800904d9;
        FUN_18074b280(lVar4);
      }
    }
    lVar7 = FUN_180772760(lVar7);
  } while( true );
}




/* asset_find_resource_by_path @ 0x180090570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: asset_find_resource_by_path
// Purpose: Performs asset find resource by path.
// Description: Implementation of asset_find_resource_by_path; see body for parameter and behavior details.
undefined1 * asset_find_resource_by_path(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_2a8 [32];
  undefined **local_288;
  undefined1 *local_280;
  uint local_278;
  undefined8 local_270;
  longlong local_268 [2];
  undefined **local_258;
  char *local_250;
  uint local_248;
  char local_240 [520];
  ulonglong local_38;
  
  local_268[1] = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  puVar4 = (undefined1 *)0x0;
  local_258 = rglConstString<512>::vftable;
  local_250 = local_240;
  local_240[0] = '\0';
  local_248 = *(uint *)(param_3 + 0x10);
  pcVar6 = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    pcVar6 = *(char **)(param_3 + 8);
  }
  strcpy_s(local_240,0x200,pcVar6);
  puVar5 = puVar4;
  puVar8 = puVar4;
  if (local_248 != 0) {
    do {
      if ((byte)(local_250[(longlong)puVar5] + 0xbfU) < 0x1a) {
        local_250[(longlong)puVar5] = local_250[(longlong)puVar5] + ' ';
      }
      uVar7 = (int)puVar8 + 1;
      puVar5 = puVar5 + 1;
      puVar8 = (undefined1 *)(ulonglong)uVar7;
    } while (uVar7 < local_248);
  }
  if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
    puVar4 = (undefined1 *)asset_find_item_by_name(param_1,param_3);
    return puVar4;
  }
  guid_tree_find_2(param_1 + 0x78,local_268,param_2);
  if (local_268[0] == param_1 + 0x78) {
    return (undefined1 *)0x0;
  }
  lVar1 = local_268[0] + 0x60;
  local_288 = rglVarString::vftable;
  local_270 = 0;
  local_280 = (undefined1 *)0x0;
  local_278 = 0;
  puVar5 = puVar4;
  if (local_248 != 0) {
    iVar2 = local_248 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *puVar5 = 0;
    local_280 = puVar5;
    uVar3 = FUN_18074b310(puVar5);
    local_270 = CONCAT44(local_270._4_4_,uVar3);
    if (0 < (int)local_248) {
      pcVar6 = "";
      if (local_250 != (char *)0x0) {
        pcVar6 = local_250;
      }
      memcpy(puVar5,pcVar6,(longlong)(int)(local_248 + 1));
      local_278 = local_248;
      goto LAB_180090754;
    }
  }
  if ((local_250 != (char *)0x0) && (local_278 = 0, puVar5 != (undefined1 *)0x0)) {
    *puVar5 = 0;
  }
LAB_180090754:
  string_tree_find(lVar1,local_268,&local_288);
  local_288 = rglVarString::vftable;
  if (puVar5 != (undefined1 *)0x0) {
    FUN_18074b280(puVar5);
  }
  if (local_268[0] != lVar1) {
    puVar4 = *(undefined1 **)(local_268[0] + 0x40);
  }
  return puVar4;
}




/* asset_find_resource_value @ 0x1800907d0 */

// Function: asset_find_resource_value
// Purpose: Performs asset find resource value.
// Description: Implementation of asset_find_resource_value; see body for parameter and behavior details.
undefined8 asset_find_resource_value(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_res20;
  
  if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
    uVar2 = asset_find_item_by_guid(param_1,param_3);
    return uVar2;
  }
  guid_tree_find_2(param_1 + 0x78,&local_res20,param_2);
  if (local_res20 != param_1 + 0x78) {
    lVar1 = local_res20 + 0x30;
    guid_tree_find(lVar1,&local_res20,param_3);
    if (local_res20 != lVar1) {
      return *(undefined8 *)(local_res20 + 0x30);
    }
  }
  return 0;
}




/* asset_find_item_by_guid @ 0x180090860 */

// Function: asset_find_item_by_guid
// Purpose: Performs asset find item by guid.
// Description: Implementation of asset_find_item_by_guid; see body for parameter and behavior details.
undefined8 asset_find_item_by_guid(longlong param_1,void *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x80);
  do {
    if (lVar2 == param_1 + 0x78) {
      return 0;
    }
    puVar3 = (undefined8 *)(lVar2 + 0x30);
    puVar4 = *(undefined8 **)(lVar2 + 0x40);
    if (*(undefined8 **)(lVar2 + 0x40) != (undefined8 *)0x0) {
      do {
        iVar1 = memcmp(puVar4 + 4,param_2,0x10);
        if (iVar1 < 0) {
          puVar5 = (undefined8 *)*puVar4;
        }
        else {
          puVar5 = (undefined8 *)puVar4[1];
          puVar3 = puVar4;
        }
        puVar4 = puVar5;
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar3 != (undefined8 *)(lVar2 + 0x30)) &&
         (iVar1 = memcmp(param_2,puVar3 + 4,0x10), -1 < iVar1)) {
        return puVar3[6];
      }
    }
    lVar2 = FUN_180772760(lVar2);
  } while( true );
}




/* asset_find_item_by_name @ 0x180090920 */

// Function: asset_find_item_by_name
// Purpose: Performs asset find item by name.
// Description: Implementation of asset_find_item_by_name; see body for parameter and behavior details.
undefined8 asset_find_item_by_name(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte *_Dst;
  byte *pbVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined1 *_Src;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  lVar6 = *(longlong *)(param_1 + 0x80);
  if (lVar6 != param_1 + 0x78) {
    do {
      puVar1 = (undefined8 *)(lVar6 + 0x60);
      _Dst = (byte *)0x0;
      if (*(int *)(param_2 + 0x10) == 0) {
LAB_180090a09:
        iVar4 = 0;
        if ((*(longlong *)(param_2 + 8) != 0) && (iVar4 = 0, _Dst != (byte *)0x0)) {
          *_Dst = 0;
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        FUN_18074b310(_Dst);
        if (*(int *)(param_2 + 0x10) < 1) goto LAB_180090a09;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(param_2 + 8);
        }
        memcpy(_Dst,_Src,(longlong)(*(int *)(param_2 + 0x10) + 1));
        iVar4 = *(int *)(param_2 + 0x10);
      }
      puVar9 = puVar1;
      puVar10 = *(undefined8 **)(lVar6 + 0x70);
      if (*(undefined8 **)(lVar6 + 0x70) == (undefined8 *)0x0) {
LAB_180090ab7:
        puVar9 = puVar1;
      }
      else {
        do {
          if (iVar4 == 0) {
            bVar3 = false;
            puVar11 = (undefined8 *)puVar10[1];
          }
          else {
            if (*(int *)(puVar10 + 6) == 0) {
              bVar3 = true;
            }
            else {
              pbVar5 = _Dst;
              do {
                uVar7 = (uint)pbVar5[puVar10[5] - (longlong)_Dst];
                iVar8 = *pbVar5 - uVar7;
                if (*pbVar5 != uVar7) break;
                pbVar5 = pbVar5 + 1;
              } while (uVar7 != 0);
              bVar3 = 0 < iVar8;
              if (iVar8 < 1) {
                puVar11 = (undefined8 *)puVar10[1];
                goto LAB_180090a77;
              }
            }
            puVar11 = (undefined8 *)*puVar10;
          }
LAB_180090a77:
          if (bVar3) {
            puVar10 = puVar9;
          }
          puVar9 = puVar10;
          puVar10 = puVar11;
        } while (puVar11 != (undefined8 *)0x0);
        if (puVar9 == puVar1) goto LAB_180090ab7;
        if (*(int *)(puVar9 + 6) != 0) {
          if (iVar4 != 0) {
            pbVar5 = (byte *)puVar9[5];
            lVar12 = (longlong)_Dst - (longlong)pbVar5;
            do {
              bVar2 = *pbVar5;
              uVar7 = (uint)pbVar5[lVar12];
              if (bVar2 != uVar7) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar7 != 0);
            if ((int)(bVar2 - uVar7) < 1) goto LAB_180090aba;
          }
          goto LAB_180090ab7;
        }
      }
LAB_180090aba:
      if (_Dst != (byte *)0x0) {
        FUN_18074b280(_Dst);
      }
      if (puVar9 != puVar1) {
        return puVar9[8];
      }
      lVar6 = FUN_180772760(lVar6);
    } while (lVar6 != param_1 + 0x78);
  }
  return 0;
}




/* asset_resolve_module_path @ 0x180090b40 */

// Function: asset_resolve_module_path
// Purpose: Performs asset resolve module path.
// Description: Implementation of asset_resolve_module_path; see body for parameter and behavior details.
undefined8 asset_resolve_module_path(int param_1,longlong *param_2,undefined1 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined **local_98;
  longlong local_90;
  undefined4 local_88;
  ulonglong local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined **local_58;
  undefined1 *local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  uVar4 = 0;
  if (param_1 < 0) {
LAB_180090ba8:
    lVar2 = FUN_180724280();
  }
  else {
    lVar2 = *(longlong *)(*DAT_180d91cf0 + 0x888);
    if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar2 >> 5) <=
        (ulonglong)(longlong)param_1) goto LAB_180090ba8;
    lVar2 = (longlong)param_1 * 0x20 + lVar2;
  }
  FUN_180722e70(&local_58,lVar2);
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = 0;
  local_68 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d00768 != (undefined1 *)0x0) {
    puVar3 = DAT_180d00768;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_78,&DAT_180ae28dc,puVar5,puVar3);
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d00918 != (undefined1 *)0x0) {
    puVar3 = DAT_180d00918;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_98,&DAT_180ae28dc,puVar5,puVar3);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d007c8 != (undefined1 *)0x0) {
    puVar3 = DAT_180d007c8;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_b8,&DAT_180ae28dc,puVar5,puVar3);
  cVar1 = FUN_18071fce0(&local_78);
  if (cVar1 == '\0') {
LAB_180090ced:
    cVar1 = FUN_18071fce0(&local_b8);
    if (cVar1 == '\0') goto LAB_180090d1f;
    puVar3 = &DAT_180a6d643;
    if (DAT_180d007c8 != (undefined1 *)0x0) {
      puVar3 = DAT_180d007c8;
    }
    (**(code **)(*param_2 + 0x10))(param_2,puVar3);
    *param_3 = 1;
  }
  else {
    cVar1 = FUN_18071fce0(&local_98);
    if (cVar1 == '\0') goto LAB_180090ced;
    puVar3 = &DAT_180a6d643;
    if (DAT_180d00768 != (undefined1 *)0x0) {
      puVar3 = DAT_180d00768;
    }
    (**(code **)(*param_2 + 0x10))(param_2,puVar3);
  }
  uVar4 = 1;
LAB_180090d1f:
  local_b8 = rglVarString::vftable;
  if (local_b0 != 0) {
    FUN_18074b280();
  }
  local_b0 = 0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  local_90 = 0;
  local_80 = local_80 & 0xffffffff00000000;
  local_98 = rglString_base::vftable;
  local_78 = rglVarString::vftable;
  if (local_70 != 0) {
    FUN_18074b280();
  }
  local_70 = 0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
  local_58 = rglVarString::vftable;
  if (local_50 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* asset_build_path_2 @ 0x180090dc0 */

// Function: asset_build_path_2
// Purpose: Performs asset build path 2.
// Description: Implementation of asset_build_path_2; see body for parameter and behavior details.
void asset_build_path_2(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined **local_30;
  undefined1 *local_28;
  
  util_resolve_base_path(*DAT_180d91cf0,&local_30,param_1);
  *(undefined4 *)(param_3 + 0x10) = 0;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_3 + 8) = 0;
  }
  puVar1 = &DAT_180a6d643;
  if (DAT_180d00948 != (undefined1 *)0x0) {
    puVar1 = DAT_180d00948;
  }
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_2 + 8);
  }
  puVar2 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar2 = local_28;
  }
  FUN_180723470(param_3,"%s/%s.%s",puVar2,puVar3,puVar1);
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* asset_load_package_file @ 0x180090e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
// Function: asset_load_package_file
// Purpose: Performs asset load package file.
// Description: Implementation of asset_load_package_file; see body for parameter and behavior details.
asset_load_package_file(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
             undefined1 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  HANDLE hFile;
  char cVar9;
  BOOL BVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong *plVar15;
  void *pvVar16;
  longlong *plVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  DWORD DVar28;
  undefined1 *puVar29;
  uint *puVar30;
  undefined1 auStackY_158 [32];
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  ulonglong local_110;
  HANDLE local_108 [2];
  DWORD local_f8;
  DWORD local_f4;
  uint local_f0;
  longlong *local_e8;
  undefined8 *local_e0;
  undefined1 *local_d8;
  LARGE_INTEGER local_d0;
  LARGE_INTEGER local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  int local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint local_80;
  ulonglong local_7c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_b0 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStackY_158;
  plVar21 = (longlong *)0x0;
  *param_1 = 0;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (undefined1 *)0x0;
  local_118 = 0;
  local_e0 = param_2;
  local_c0 = param_3;
  local_b8 = param_1;
  local_a8 = param_2;
  local_a0 = param_3;
  asset_build_path_2(param_2,param_3,&local_128);
  local_108[0] = (HANDLE)0xffffffffffffffff;
  puVar12 = &DAT_180a6d643;
  if (local_120 != (undefined1 *)0x0) {
    puVar12 = local_120;
  }
  cVar9 = FUN_180737e80(local_108,puVar12,5,0x105);
  plVar23 = plVar21;
  hFile = local_108[0];
  if (cVar9 == '\0') {
    local_118 = 0;
    if (local_120 != (undefined1 *)0x0) {
      *local_120 = 0;
    }
    puVar12 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar12 = (undefined1 *)param_3[1];
    }
    puVar29 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar29 = (undefined1 *)param_2[1];
    }
    FUN_180723470(&local_128,"%s/%s.%s",puVar29,puVar12);
    puVar12 = &DAT_180a6d643;
    if (local_120 != (undefined1 *)0x0) {
      puVar12 = local_120;
    }
    cVar9 = FUN_180737e80(local_108,puVar12,5,0x105);
    hFile = local_108[0];
    if (cVar9 == '\0') {
      puVar12 = &DAT_180a6d643;
      if (local_120 != (undefined1 *)0x0) {
        puVar12 = local_120;
      }
      FUN_180723470(param_4,"Unable to open file %s",puVar12);
      if (local_108[0] != (HANDLE)0xffffffffffffffff) {
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_108[0]);
        local_108[0] = (HANDLE)0xffffffffffffffff;
      }
      local_128 = rglVarString::vftable;
      if (local_120 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_110 = local_110 & 0xffffffff00000000;
      goto LAB_180091047;
    }
  }
  do {
    DVar28 = 0x1000000;
    if (0x24U - (longlong)plVar23 < 0x1000000) {
      DVar28 = (DWORD)(0x24U - (longlong)plVar23);
    }
    local_f8 = 0;
    BVar10 = ReadFile(hFile,(LPVOID)((longlong)&local_98 + (longlong)plVar23),DVar28,&local_f8,
                      (LPOVERLAPPED)0x0);
    if (BVar10 == 0) goto LAB_18009180f;
  } while ((local_f8 != 0) &&
          (plVar23 = (longlong *)((longlong)plVar23 + (ulonglong)local_f8),
          plVar23 < (longlong *)0x24));
  if (plVar23 != (longlong *)0x24) {
LAB_18009180f:
    puVar12 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar12 = (undefined1 *)param_2[1];
    }
    FUN_180723470(param_4,"Unable to read file %s",puVar12);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      LOCK();
      DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
      UNLOCK();
      CloseHandle(local_108[0]);
      local_108[0] = (HANDLE)0xffffffffffffffff;
    }
    local_128 = rglVarString::vftable;
    if (local_120 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_120 = (undefined1 *)0x0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
    *param_3 = rglString_base::vftable;
    return 0;
  }
  if (local_98 == 0x43415054) {
    if (local_94 < 3) {
      SetFilePointerEx(hFile,(LARGE_INTEGER)0x0,&local_d0,1);
      local_c8 = local_d0;
      plVar23 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
      *plVar23 = 0;
      plVar23[1] = 0;
      plVar23[2] = 0;
      *(undefined2 *)(plVar23 + 3) = 0;
      *(undefined1 *)((longlong)plVar23 + 0x1a) = 3;
      if ((int)local_7c != 0) {
        plVar13 = (longlong *)(local_7c & 0xffffffff);
        rgl_buffer_allocate(plVar23,local_7c & 0xffffffff);
        lVar18 = plVar23[1];
        plVar24 = plVar21;
        param_2 = local_e0;
        if (plVar13 != (longlong *)0x0) {
          do {
            DVar28 = 0x1000000;
            if ((ulonglong)((longlong)plVar13 - (longlong)plVar24) < 0x1000000) {
              DVar28 = (DWORD)((longlong)plVar13 - (longlong)plVar24);
            }
            local_f4 = 0;
            BVar10 = ReadFile(hFile,(LPVOID)(lVar18 + (longlong)plVar24),DVar28,&local_f4,
                              (LPOVERLAPPED)0x0);
            param_2 = local_e0;
          } while (((BVar10 != 0) && (local_f4 != 0)) &&
                  (plVar24 = (longlong *)((longlong)plVar24 + (ulonglong)local_f4),
                  plVar24 < plVar13));
        }
      }
      if (hFile != (HANDLE)0xffffffffffffffff) {
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_108[0]);
        local_108[0] = (HANDLE)0xffffffffffffffff;
      }
      puVar12 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x1a0,8,0x1a);
      *puVar12 = 0;
      *(undefined4 *)(puVar12 + 4) = 0xffffffff;
      *(undefined4 *)(puVar12 + 8) = local_90;
      *(undefined4 *)(puVar12 + 0xc) = uStack_8c;
      *(undefined4 *)(puVar12 + 0x10) = uStack_88;
      *(undefined4 *)(puVar12 + 0x14) = uStack_84;
      local_d8 = puVar12;
      FUN_180722d50(puVar12 + 0x18,param_2);
      FUN_180722d50(puVar12 + 0x38,param_3);
      puVar27 = (undefined8 *)(puVar12 + 0x58);
      *puVar27 = rglString_base::vftable;
      *(undefined8 *)(puVar12 + 0x60) = 0;
      *(undefined4 *)(puVar12 + 0x68) = 0;
      *puVar27 = rglVarString::vftable;
      *(undefined8 *)(puVar12 + 0x70) = 0;
      *(undefined8 *)(puVar12 + 0x60) = 0;
      *(undefined4 *)(puVar12 + 0x68) = 0;
      local_e8 = puVar27;
      FUN_180296ce0(puVar12 + 0x78);
      puVar12[0x178] = param_5;
      plVar24 = (longlong *)(puVar12 + 0x180);
      *plVar24 = 0;
      *(undefined8 *)(puVar12 + 0x188) = 0;
      *(undefined8 *)(puVar12 + 400) = 0;
      *(undefined4 *)(puVar12 + 0x198) = 0x1a;
      local_e8 = plVar24;
      asset_build_path(puVar27,puVar12 + 0x18,puVar12 + 0x38);
      local_f0 = 0;
      if (local_80 != 0) {
        do {
          puVar27 = (undefined8 *)plVar23[1];
          local_70 = *puVar27;
          uStack_68 = puVar27[1];
          plVar23[1] = (longlong)(puVar27 + 2);
          local_60 = puVar27[2];
          uStack_58 = puVar27[3];
          plVar23[1] = (longlong)(puVar27 + 4);
          plVar13 = plVar21;
          if (1 < local_94) {
            plVar13 = (longlong *)(ulonglong)*(uint *)(puVar27 + 4);
            plVar23[1] = (longlong)puVar27 + 0x24;
          }
          puVar27 = *(undefined8 **)(DAT_180d91d30 + 0xa8);
          puVar20 = (undefined8 *)puVar27[2];
          puVar22 = puVar27;
          if (puVar20 == (undefined8 *)0x0) {
LAB_180091711:
            log_message_default(DAT_180d91db0,"Unknown guid for asset package classes");
          }
          else {
            do {
              iVar11 = memcmp(puVar20 + 4,&local_70,0x10);
              if (iVar11 < 0) {
                puVar25 = (undefined8 *)*puVar20;
              }
              else {
                puVar25 = (undefined8 *)puVar20[1];
                puVar22 = puVar20;
              }
              puVar20 = puVar25;
            } while (puVar25 != (undefined8 *)0x0);
            if ((puVar22 == puVar27) || (iVar11 = memcmp(&local_70,puVar22 + 4,0x10), iVar11 < 0))
            goto LAB_180091711;
            plVar13 = (longlong *)(*(code *)puVar22[6])(&local_60,plVar13);
            if (plVar13 != (longlong *)0x0) {
              uVar3 = *(uint *)plVar23[1];
              puVar30 = (uint *)plVar23[1] + 1;
              plVar23[1] = (longlong)puVar30;
              if (uVar3 != 0) {
                (**(code **)(plVar13[0xd] + 0x18))(plVar13 + 0xd,puVar30,uVar3);
                plVar23[1] = plVar23[1] + (ulonglong)uVar3;
                puVar30 = (uint *)plVar23[1];
              }
              lVar14 = FUN_180735e40(plVar23);
              lVar14 = lVar14 + local_c8.QuadPart;
              lVar18 = *(longlong *)puVar30;
              plVar23[1] = (longlong)(puVar30 + 2);
              local_e8 = (longlong *)FUN_180735e40();
              plVar15 = plVar21;
              if (lVar18 != 0) {
                plVar15 = (longlong *)(**(code **)(*plVar13 + 0x68))(plVar13,0);
                (**(code **)(*plVar15 + 0x10))(plVar15,plVar23);
              }
              plVar23[1] = *plVar23;
              FUN_180735e60(plVar23,(undefined1 *)((longlong)local_e8 + lVar18));
              uVar4 = *(undefined8 *)plVar23[1];
              plVar23[1] = (longlong)((undefined8 *)plVar23[1] + 1);
              FUN_180295690(plVar13,plVar15,uVar4,lVar14);
              iVar11 = *(int *)plVar23[1];
              piVar1 = (int *)plVar23[1] + 1;
              plVar23[1] = (longlong)piVar1;
              plVar15 = (longlong *)plVar13[0x11];
              if (plVar15 == (longlong *)0x0) {
                if (local_d8[0x178] == '\0') {
                  plVar15 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x1a);
                  *plVar15 = (longlong)rglAsset_package_link::vftable;
                  plVar15[1] = 0;
                  plVar15[2] = (longlong)plVar13;
                  plVar15[3] = 0;
                  *(undefined4 *)(plVar15 + 4) = 0;
                  *plVar15 = (longlong)rglAsset_package_link_wrdc::vftable;
                  local_e8 = plVar15;
                }
                else {
                  plVar15 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x1a);
                  *plVar15 = (longlong)rglAsset_package_link::vftable;
                  plVar15[1] = 0;
                  plVar15[2] = (longlong)plVar13;
                  plVar15[3] = 0;
                  *(undefined4 *)(plVar15 + 4) = 0;
                }
                plVar13[0x11] = (longlong)plVar15;
              }
              (**(code **)(*plVar15 + 8))(plVar15,local_d8,piVar1,iVar11);
              FUN_180735e60(plVar23,(longlong)iVar11 * 0x45);
              uVar26 = (ulonglong)*(int *)plVar23[1];
              plVar23[1] = (longlong)((int *)plVar23[1] + 1);
              plVar15 = plVar13 + 0x12;
              lVar18 = plVar13[0x13] - *plVar15;
              lVar18 = lVar18 / 6 + (lVar18 >> 0x3f);
              uVar19 = (lVar18 >> 3) - (lVar18 >> 0x3f);
              if (uVar19 < uVar26) {
                vector_resize_elems(plVar15,uVar26 - uVar19);
              }
              else {
                plVar13[0x13] = uVar26 * 0x30 + *plVar15;
              }
              plVar17 = plVar21;
              if (0 < (longlong)uVar26) {
                do {
                  lVar18 = *plVar15;
                  uVar4 = ((undefined8 *)plVar23[1])[1];
                  *(undefined8 *)(lVar18 + (longlong)plVar17) = *(undefined8 *)plVar23[1];
                  ((undefined8 *)(lVar18 + (longlong)plVar17))[1] = uVar4;
                  plVar23[1] = plVar23[1] + 0x10;
                  uVar4 = ((undefined8 *)plVar23[1])[1];
                  puVar27 = (undefined8 *)(*plVar15 + 0x10 + (longlong)plVar17);
                  *puVar27 = *(undefined8 *)plVar23[1];
                  puVar27[1] = uVar4;
                  plVar23[1] = plVar23[1] + 0x10;
                  puVar5 = (undefined4 *)plVar23[1];
                  uVar6 = puVar5[1];
                  uVar7 = puVar5[2];
                  uVar8 = puVar5[3];
                  puVar2 = (undefined4 *)(*plVar15 + 0x20 + (longlong)plVar17);
                  *puVar2 = *puVar5;
                  puVar2[1] = uVar6;
                  puVar2[2] = uVar7;
                  puVar2[3] = uVar8;
                  plVar23[1] = plVar23[1] + 0x10;
                  uVar26 = uVar26 - 1;
                  plVar17 = plVar17 + 6;
                } while (uVar26 != 0);
              }
              puVar27 = *(undefined8 **)(puVar12 + 0x188);
              if (puVar27 < *(undefined8 **)(puVar12 + 400)) {
                *(undefined8 **)(puVar12 + 0x188) = puVar27 + 1;
                *puVar27 = plVar13;
              }
              else {
                puVar20 = (undefined8 *)*plVar24;
                lVar18 = (longlong)puVar27 - (longlong)puVar20 >> 3;
                if (lVar18 == 0) {
                  lVar18 = 1;
LAB_1800916a6:
                  plVar15 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 * 8,puVar12[0x198]);
                  puVar27 = *(undefined8 **)(puVar12 + 0x188);
                  puVar20 = (undefined8 *)*plVar24;
                }
                else {
                  lVar18 = lVar18 * 2;
                  plVar15 = plVar21;
                  if (lVar18 != 0) goto LAB_1800916a6;
                }
                plVar17 = plVar15;
                if (puVar20 != puVar27) {
                  pvVar16 = memmove(plVar15,puVar20,(longlong)puVar27 - (longlong)puVar20);
                  plVar17 = (longlong *)
                            ((longlong)pvVar16 + ((longlong)puVar27 - (longlong)puVar20 >> 3) * 8);
                }
                *plVar17 = (longlong)plVar13;
                if (*plVar24 != 0) {
                  FUN_18074b280();
                }
                *plVar24 = (longlong)plVar15;
                *(longlong **)(puVar12 + 0x188) = plVar17 + 1;
                *(longlong **)(puVar12 + 400) = plVar15 + lVar18;
              }
            }
          }
          local_f0 = local_f0 + 1;
          param_3 = local_c0;
          param_2 = local_e0;
        } while (local_f0 < local_80);
      }
      if (((char)plVar23[3] == '\0') && (*plVar23 != 0)) {
        FUN_18074b280();
        *plVar23 = 0;
        plVar23[2] = 0;
        plVar23[1] = 0;
      }
      FUN_18074b280(plVar23);
      *local_b8 = local_d8;
      if (local_108[0] != (HANDLE)0xffffffffffffffff) {
        LOCK();
        DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
        UNLOCK();
        CloseHandle(local_108[0]);
        local_108[0] = (HANDLE)0xffffffffffffffff;
      }
      local_128 = rglVarString::vftable;
      if (local_120 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_120 = (undefined1 *)0x0;
      local_110 = local_110 & 0xffffffff00000000;
      local_128 = rglString_base::vftable;
      *param_2 = rglVarString::vftable;
      if (param_2[1] != 0) {
        FUN_18074b280();
      }
      param_2[1] = 0;
      *(undefined4 *)(param_2 + 3) = 0;
      *param_2 = rglString_base::vftable;
      *param_3 = rglVarString::vftable;
      if (param_3[1] != 0) {
        FUN_18074b280();
      }
      param_3[1] = 0;
      *(undefined4 *)(param_3 + 3) = 0;
      *param_3 = rglString_base::vftable;
      return 1;
    }
    puVar12 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar12 = (undefined1 *)param_2[1];
    }
    FUN_180723470(param_4,"Unsupported package file version(%d) %s",local_94,puVar12);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      LOCK();
      DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
      UNLOCK();
      CloseHandle(local_108[0]);
      local_108[0] = (HANDLE)0xffffffffffffffff;
    }
    local_128 = rglVarString::vftable;
    if (local_120 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_110 = local_110 & 0xffffffff00000000;
  }
  else {
    puVar12 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar12 = (undefined1 *)param_2[1];
    }
    FUN_180723470(param_4,"Not a valid package file %s",puVar12);
    if (hFile != (HANDLE)0xffffffffffffffff) {
      LOCK();
      DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
      UNLOCK();
      CloseHandle(local_108[0]);
      local_108[0] = (HANDLE)0xffffffffffffffff;
    }
    local_128 = rglVarString::vftable;
    if (local_120 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_110 = local_110 & 0xffffffff00000000;
  }
LAB_180091047:
  local_120 = (undefined1 *)0x0;
  local_128 = rglString_base::vftable;
  FUN_180722f20(param_2);
  FUN_180722f20(param_3);
  return 0;
}




/* asset_load_all_packages @ 0x1800918f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180092756) */
/* WARNING: Removing unreachable block (ram,0x0001800920d7) */
/* WARNING: Removing unreachable block (ram,0x00018009277e) */
/* WARNING: Removing unreachable block (ram,0x0001800920ff) */
/* WARNING: Removing unreachable block (ram,0x0001800927c8) */
/* WARNING: Removing unreachable block (ram,0x000180092140) */
/* WARNING: Removing unreachable block (ram,0x000180092809) */
/* WARNING: Removing unreachable block (ram,0x000180092181) */
/* WARNING: Removing unreachable block (ram,0x00018009284a) */
/* WARNING: Removing unreachable block (ram,0x0001800921c2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

// Function: asset_load_all_packages
// Purpose: Performs asset load all packages.
// Description: Implementation of asset_load_all_packages; see body for parameter and behavior details.
void asset_load_all_packages(undefined8 param_1,char param_2)

{
  undefined4 **ppuVar1;
  byte bVar2;
  undefined8 *****pppppuVar3;
  bool bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 **ppuVar9;
  undefined8 *****pppppuVar10;
  byte *pbVar11;
  undefined8 ****ppppuVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  uint uVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  longlong lVar22;
  uint *puVar23;
  undefined1 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 *****pppppuVar28;
  int iVar29;
  longlong lVar30;
  float fVar31;
  undefined1 auStack_2e8 [32];
  char local_2c8;
  longlong ***local_2c0;
  uint local_2b8;
  undefined **local_2b0;
  undefined1 *local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  longlong *local_290;
  undefined8 ****local_288;
  longlong *local_280;
  undefined **local_278;
  undefined1 *local_270;
  undefined4 local_268;
  ulonglong local_260;
  undefined4 local_258 [2];
  longlong *local_250;
  longlong local_248;
  undefined **local_240;
  longlong local_238;
  undefined4 local_230;
  ulonglong local_228;
  undefined8 ****local_220;
  undefined8 ****local_218;
  undefined8 ****local_210;
  undefined8 local_208;
  longlong local_200;
  undefined4 local_1f8;
  undefined4 *local_1f0;
  float fStack_1e8;
  undefined4 uStack_1e4;
  longlong local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  longlong *local_1c0;
  undefined8 ****ppppuStack_1b8;
  longlong **local_1b0;
  longlong *plStack_1a8;
  undefined8 local_1a0;
  undefined4 **local_198;
  undefined8 ****local_190;
  undefined ***local_188;
  uint *local_180;
  undefined8 local_178;
  uint local_170;
  undefined1 local_16c;
  undefined4 *local_168;
  undefined8 uStack_160;
  code *local_158;
  undefined1 *local_150;
  longlong *local_148 [2];
  code *local_138;
  undefined1 *local_130;
  longlong *local_128;
  undefined8 ****ppppuStack_120;
  code *local_118;
  undefined1 *local_110;
  undefined ***local_e8;
  uint *local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined1 local_cc;
  undefined4 *local_c8;
  undefined8 uStack_c0;
  code *local_b8;
  undefined1 *local_b0;
  longlong *local_a8 [2];
  code *local_98;
  undefined1 *local_90;
  longlong **local_88;
  longlong *plStack_80;
  code *local_78;
  code *local_70;
  ulonglong local_48;
  
  local_1a0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  local_280 = DAT_180d91d30;
  uVar19 = 0;
  local_2b8 = 0;
  iVar7 = (int)((DAT_180d91d30[2] - DAT_180d91d30[1]) / 0x60);
  iVar29 = 0;
  lVar30 = (longlong)iVar7;
  uVar25 = uVar19;
  local_2c8 = param_2;
  local_248 = lVar30;
  if (0 < iVar7) {
    do {
      lVar20 = local_280[1];
      iVar7 = *(int *)(uVar19 + 0x5c + lVar20);
      if ((iVar7 < 0) ||
         (lVar18 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar18 >> 5) <=
         (ulonglong)(longlong)iVar7)) {
        lVar18 = FUN_180724280();
      }
      else {
        lVar18 = (longlong)iVar7 * 0x20 + lVar18;
      }
      puVar8 = (undefined1 *)0x0;
      local_2b0 = rglVarString::vftable;
      local_298 = 0;
      local_2a8 = (undefined1 *)0x0;
      local_2a0 = 0;
      if (*(int *)(lVar18 + 0x10) == 0) {
LAB_180091bc2:
        if (*(longlong *)(lVar18 + 8) != 0) {
          local_2a0 = 0;
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = 0;
          }
          local_298 = local_298 & 0xffffffff;
        }
      }
      else {
        iVar7 = *(int *)(lVar18 + 0x10) + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar8 = 0;
        local_2a8 = puVar8;
        uVar6 = FUN_18074b310(puVar8);
        local_298 = CONCAT44(local_298._4_4_,uVar6);
        if (*(int *)(lVar18 + 0x10) == 0) goto LAB_180091bc2;
        memcpy(puVar8,*(void **)(lVar18 + 8),(ulonglong)(*(int *)(lVar18 + 0x10) + 1));
        local_2a0 = *(undefined4 *)(lVar18 + 0x10);
        local_298 = CONCAT44(*(undefined4 *)(lVar18 + 0x1c),(undefined4)local_298);
      }
      local_240 = rglVarString::vftable;
      local_228 = 0;
      local_238 = 0;
      local_230 = 0;
      puVar21 = *(undefined1 **)(uVar19 + 0x28 + lVar20);
      puVar24 = &DAT_180a6d643;
      if (puVar21 != (undefined1 *)0x0) {
        puVar24 = puVar21;
      }
      puVar21 = &DAT_180a6d643;
      if (puVar8 != (undefined1 *)0x0) {
        puVar21 = puVar8;
      }
      FUN_180723470(&local_240,&DAT_180ae28dc,puVar21,puVar24);
      cVar5 = FUN_18071fce0(&local_240);
      if (cVar5 != '\0') {
        iVar7 = asset_count_files_recursive(&local_240);
        uVar25 = (ulonglong)(uint)((int)uVar25 + iVar7);
      }
      iVar29 = (int)uVar25;
      local_240 = rglVarString::vftable;
      if (local_238 != 0) {
        FUN_18074b280();
      }
      local_238 = 0;
      local_228 = local_228 & 0xffffffff00000000;
      local_240 = rglString_base::vftable;
      local_2b0 = rglVarString::vftable;
      if (puVar8 != (undefined1 *)0x0) {
        FUN_18074b280(puVar8);
      }
      local_2a8 = (undefined1 *)0x0;
      local_298 = local_298 & 0xffffffff00000000;
      local_2b0 = rglString_base::vftable;
      uVar19 = uVar19 + 0x60;
      lVar30 = lVar30 + -1;
    } while (lVar30 != 0);
    uVar19 = (ulonglong)local_2b8;
  }
  fVar31 = DAT_180b26ad8 / (float)(iVar29 + -1);
  local_258[0] = 0;
  plVar16 = local_280;
  if (0 < local_248) {
    local_290 = (longlong *)0x0;
    lVar30 = local_248;
    do {
      plVar15 = local_290;
      pppppuVar28 = (undefined8 *****)((longlong)local_290 * 0x60);
      lVar20 = plVar16[1];
      iVar7 = *(int *)((longlong)pppppuVar28 + lVar20 + 0x5c);
      local_288 = pppppuVar28;
      if ((iVar7 < 0) ||
         (lVar18 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar18 >> 5) <=
         (ulonglong)(longlong)iVar7)) {
        lVar18 = FUN_180724280();
      }
      else {
        lVar18 = (longlong)iVar7 * 0x20 + lVar18;
      }
      local_2b0 = rglVarString::vftable;
      local_298 = 0;
      local_2a8 = (undefined1 *)0x0;
      local_2a0 = 0;
      if (*(int *)(lVar18 + 0x10) == 0) {
LAB_180091f72:
        if (*(longlong *)(lVar18 + 8) != 0) {
          local_2a0 = 0;
          if (local_2a8 != (undefined1 *)0x0) {
            *local_2a8 = 0;
          }
          local_298 = local_298 & 0xffffffff;
        }
      }
      else {
        iVar7 = *(int *)(lVar18 + 0x10) + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        local_2a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *local_2a8 = 0;
        uVar25 = (ulonglong)local_2a8 & 0xffffffffffc00000;
        if (uVar25 == 0) {
          uVar17 = 0;
        }
        else {
          lVar22 = uVar25 + 0x80 + ((longlong)local_2a8 - uVar25 >> 0x10) * 0x50;
          puVar23 = (uint *)(lVar22 - (ulonglong)*(uint *)(lVar22 + 4));
          if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
            uVar17 = puVar23[7];
            if (0x3ffffff < uVar17) {
              uVar17 = *puVar23 << 0x10;
            }
          }
          else {
            uVar17 = puVar23[7];
            if (uVar17 < 0x4000000) {
              uVar26 = (ulonglong)uVar17;
            }
            else {
              uVar26 = (ulonglong)*puVar23 << 0x10;
            }
            if (0x3ffffff < uVar17) {
              uVar17 = *puVar23 << 0x10;
            }
            uVar17 = uVar17 - (int)(((longlong)local_2a8 -
                                    (((longlong)((longlong)puVar23 + (-0x80 - uVar25)) / 0x50) *
                                     0x10000 + uVar25)) % uVar26);
          }
        }
        local_298 = CONCAT44(local_298._4_4_,uVar17);
        if (*(int *)(lVar18 + 0x10) == 0) goto LAB_180091f72;
        memcpy(local_2a8,*(void **)(lVar18 + 8),(ulonglong)(*(int *)(lVar18 + 0x10) + 1));
        local_2a0 = *(undefined4 *)(lVar18 + 0x10);
        local_298 = CONCAT44(*(undefined4 *)(lVar18 + 0x1c),(undefined4)local_298);
      }
      local_278 = rglVarString::vftable;
      local_260 = 0;
      local_270 = (undefined1 *)0x0;
      local_268 = 0;
      puVar8 = *(undefined1 **)((longlong)pppppuVar28 + lVar20 + 0x28);
      puVar21 = &DAT_180a6d643;
      if (puVar8 != (undefined1 *)0x0) {
        puVar21 = puVar8;
      }
      puVar8 = &DAT_180a6d643;
      if (local_2a8 != (undefined1 *)0x0) {
        puVar8 = local_2a8;
      }
      FUN_180723470(&local_278,&DAT_180ae28dc,puVar8,puVar21);
      cVar5 = FUN_18071fce0(&local_278);
      if (cVar5 != '\0') {
        plVar13 = (longlong *)*plVar16;
        if (plVar13 != (longlong *)0x0) {
          (**(code **)(*plVar13 + 8))(plVar13,&local_2b0);
        }
        local_2b8 = (int)uVar19 + 1;
        local_1e0 = 0;
        uStack_1d8 = 0;
        local_1d0 = 0;
        local_1c8 = 3;
        puVar8 = &DAT_180a6d643;
        if (local_270 != (undefined1 *)0x0) {
          puVar8 = local_270;
        }
        log_message_default(DAT_180d91db0,"Loading packages %s...\n",puVar8);
        local_1f0 = local_258;
        local_250 = plVar16;
        fStack_1e8 = fVar31;
        if (local_2c8 == '\0') {
          local_1b0 = &local_250;
          local_e8 = &local_278;
          local_e0 = (uint *)&local_1e0;
          local_2c0 = &local_88;
          local_d0 = *(uint *)((longlong)pppppuVar28 + plVar16[1] + 0x5c);
          local_cc = *(undefined1 *)((longlong)pppppuVar28 + plVar16[1] + 0x58);
          local_70 = function_invoke_checked;
          local_78 = function_control_copy_pair;
          local_90 = &LAB_180098710;
          local_98 = function_control_copy_vtable;
          local_d8 = 0;
          local_b8 = function_control_copy_lambda_a;
          local_b0 = &LAB_180098640;
          uStack_c0 = CONCAT44(uStack_1e4,fVar31);
          plStack_1a8 = plVar16;
          local_c8 = local_1f0;
          local_a8[0] = plVar16;
          local_88 = local_1b0;
          plStack_80 = plVar16;
          asset_build_base_relative_path(&local_e8);
          local_2c0 = &local_88;
          if (local_78 != (code *)0x0) {
            (*local_78)(&local_88,0,0);
          }
          local_2c0 = (longlong ***)local_a8;
          if (local_98 != (code *)0x0) {
            (*local_98)(local_a8,0,0);
          }
          local_2c0 = (longlong ***)&local_c8;
          if (local_b8 != (code *)0x0) {
            (*local_b8)(&local_c8,0,0);
          }
        }
        else {
          local_1f8 = 3;
          local_220 = &local_220;
          local_218 = &local_220;
          local_210 = (undefined8 *****)0x0;
          local_208 = 0;
          local_200 = 0;
          plVar13 = (longlong *)plVar16[0x17];
          plVar14 = plVar16;
          while (plVar13 != plVar16 + 0x16) {
            lVar30 = plVar13[4];
            ppuVar9 = (undefined4 **)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_1f8);
            ppuVar1 = ppuVar9 + 4;
            FUN_180722e70(ppuVar1,lVar30 + 0x58);
            bVar4 = true;
            pppppuVar28 = &local_220;
            pppppuVar10 = (undefined8 *****)local_210;
            while (pppppuVar10 != (undefined8 *****)0x0) {
              pppppuVar28 = pppppuVar10;
              if (*(int *)(pppppuVar10 + 6) == 0) {
                bVar4 = false;
LAB_180091ed1:
                pppppuVar10 = (undefined8 *****)*pppppuVar10;
              }
              else {
                if (*(int *)(ppuVar9 + 6) == 0) {
                  bVar4 = true;
                }
                else {
                  ppppuVar12 = pppppuVar10[5];
                  lVar30 = (longlong)ppuVar9[5] - (longlong)ppppuVar12;
                  do {
                    bVar2 = *(byte *)ppppuVar12;
                    uVar17 = (uint)*(byte *)((longlong)ppppuVar12 + lVar30);
                    if (bVar2 != uVar17) break;
                    ppppuVar12 = (undefined8 ****)((longlong)ppppuVar12 + 1);
                  } while (uVar17 != 0);
                  bVar4 = 0 < (int)(bVar2 - uVar17);
                }
                if (!bVar4) goto LAB_180091ed1;
                pppppuVar10 = (undefined8 *****)pppppuVar10[1];
              }
            }
            pppppuVar10 = pppppuVar28;
            local_2c0 = (longlong ***)ppuVar9;
            if (bVar4) {
              if (pppppuVar28 != (undefined8 *****)local_218) {
                pppppuVar10 = (undefined8 *****)FUN_180772390(pppppuVar28);
                goto LAB_180091ef1;
              }
LAB_180091f2b:
              if (pppppuVar28 == &local_220) {
LAB_180091fdd:
                uVar27 = 0;
              }
              else {
                if (*(int *)(pppppuVar28 + 6) != 0) {
                  if (*(int *)(ppuVar9 + 6) != 0) {
                    ppppuVar12 = pppppuVar28[5];
                    lVar30 = (longlong)ppuVar9[5] - (longlong)ppppuVar12;
                    do {
                      bVar2 = *(byte *)ppppuVar12;
                      uVar17 = (uint)*(byte *)((longlong)ppppuVar12 + lVar30);
                      if (bVar2 != uVar17) break;
                      ppppuVar12 = (undefined8 ****)((longlong)ppppuVar12 + 1);
                    } while (uVar17 != 0);
                    if ((int)(bVar2 - uVar17) < 1) goto LAB_180091f6a;
                  }
                  goto LAB_180091fdd;
                }
LAB_180091f6a:
                uVar27 = 1;
              }
              FUN_1807727b0(ppuVar9,pppppuVar28,&local_220,uVar27);
              local_200 = local_200 + 1;
            }
            else {
LAB_180091ef1:
              if (*(int *)(ppuVar9 + 6) != 0) {
                if (*(int *)(pppppuVar10 + 6) != 0) {
                  pbVar11 = (byte *)ppuVar9[5];
                  lVar30 = (longlong)pppppuVar10[5] - (longlong)pbVar11;
                  do {
                    bVar2 = *pbVar11;
                    uVar17 = (uint)pbVar11[lVar30];
                    if (bVar2 != uVar17) break;
                    pbVar11 = pbVar11 + 1;
                  } while (uVar17 != 0);
                  if ((int)(bVar2 - uVar17) < 1) goto LAB_180091ff5;
                }
                goto LAB_180091f2b;
              }
LAB_180091ff5:
              *ppuVar1 = (undefined4 *)rglVarString::vftable;
              local_198 = ppuVar1;
              if (ppuVar9[5] != (undefined4 *)0x0) {
                FUN_18074b280();
              }
              ppuVar9[5] = (undefined4 *)0x0;
              *(undefined4 *)(ppuVar9 + 7) = 0;
              *ppuVar1 = (undefined4 *)rglString_base::vftable;
              FUN_18074b280(ppuVar9);
            }
            plVar13 = (longlong *)FUN_180772760(plVar13);
            pppppuVar28 = (undefined8 *****)local_288;
            plVar14 = local_280;
            plVar15 = local_290;
          }
          ppppuStack_1b8 = &local_220;
          local_188 = &local_278;
          local_180 = (uint *)&local_1e0;
          local_2c0 = (longlong ***)&local_128;
          local_170 = *(uint *)((longlong)pppppuVar28 + plVar14[1] + 0x5c);
          local_16c = *(undefined1 *)((longlong)pppppuVar28 + plVar14[1] + 0x58);
          local_110 = &LAB_1800986c0;
          local_118 = function_control_copy_lambda_b;
          local_130 = &LAB_180098710;
          local_138 = function_control_copy_vtable;
          local_178 = 0;
          local_158 = function_control_copy_lambda_a;
          local_150 = &LAB_180098640;
          uStack_160 = CONCAT44(uStack_1e4,fStack_1e8);
          local_1c0 = plVar14;
          local_168 = local_1f0;
          local_148[0] = local_250;
          local_128 = plVar14;
          ppppuStack_120 = ppppuStack_1b8;
          asset_build_base_relative_path(&local_188);
          local_2c0 = (longlong ***)&local_128;
          if (local_118 != (code *)0x0) {
            (*local_118)(&local_128,0,0);
          }
          local_2c0 = (longlong ***)local_148;
          if (local_138 != (code *)0x0) {
            (*local_138)(local_148,0,0);
          }
          local_2c0 = (longlong ***)&local_168;
          if (local_158 != (code *)0x0) {
            (*local_158)(&local_168,0,0);
          }
          local_288 = local_210;
          pppppuVar28 = (undefined8 *****)local_210;
          plVar16 = plVar14;
          lVar30 = local_248;
          if ((undefined8 *****)local_210 != (undefined8 *****)0x0) {
            do {
              local_288 = pppppuVar28;
              tree_nodes_recursive_free(&local_220,*pppppuVar28);
              pppppuVar3 = (undefined8 *****)pppppuVar28[1];
              pppppuVar10 = pppppuVar28 + 4;
              *pppppuVar10 = (undefined8 ****)rglVarString::vftable;
              local_190 = pppppuVar10;
              if (pppppuVar28[5] != (undefined8 ****)0x0) {
                FUN_18074b280();
              }
              pppppuVar28[5] = (undefined8 ****)0x0;
              *(undefined4 *)(pppppuVar28 + 7) = 0;
              *pppppuVar10 = (undefined8 ****)rglString_base::vftable;
              FUN_18074b280(pppppuVar28);
              pppppuVar28 = pppppuVar3;
            } while (pppppuVar3 != (undefined8 *****)0x0);
            local_288 = (undefined8 *****)0x0;
            plVar15 = local_290;
            plVar16 = local_280;
            lVar30 = local_248;
          }
        }
        asset_register_package_items(plVar16,&local_1e0);
        if (local_1e0 != 0) {
          FUN_18074b280();
        }
      }
      local_278 = rglVarString::vftable;
      if (local_270 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_270 = (undefined1 *)0x0;
      local_260 = local_260 & 0xffffffff00000000;
      local_278 = rglString_base::vftable;
      local_2b0 = rglVarString::vftable;
      if (local_2a8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_2a8 = (undefined1 *)0x0;
      local_298 = local_298 & 0xffffffff00000000;
      local_2b0 = rglString_base::vftable;
      local_290 = (longlong *)((longlong)plVar15 + 1);
      uVar19 = (ulonglong)local_2b8;
    } while ((longlong)local_290 < lVar30);
    if (local_2b8 != 0) goto LAB_180092386;
  }
  FUN_180722320("Could not find any asset directory in module folders");
LAB_180092386:
  for (plVar15 = (longlong *)plVar16[0x17]; plVar15 != plVar16 + 0x16;
      plVar15 = (longlong *)FUN_180772760(plVar15)) {
    lVar30 = plVar15[4];
    iVar7 = (int)(*(longlong *)(lVar30 + 0x188) - *(longlong *)(lVar30 + 0x180) >> 3);
    lVar20 = 0;
    if (0 < iVar7) {
      do {
        plVar13 = *(longlong **)(*(longlong *)(lVar30 + 0x180) + lVar20 * 8);
        (**(code **)(*plVar13 + 0x60))(plVar13);
        plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13);
        if ((((((((*plVar14 == DAT_180ae3718) && (plVar14[1] == DAT_180ae3720)) ||
                ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
                 *plVar14 == DAT_180ae2650 && (plVar14[1] == DAT_180ae2658)))) ||
               ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
                *plVar14 == DAT_180ae3728 && (plVar14[1] == _DAT_180ae3730)))) ||
              ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
               *plVar14 == DAT_180ae3288 && (plVar14[1] == DAT_180ae3290)))) ||
             ((((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
                *plVar14 == DAT_180ae2d70 && (plVar14[1] == _DAT_180ae2d78)) ||
               ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
                *plVar14 == DAT_180ae30b8 && (plVar14[1] == DAT_180ae30c0)))) ||
              ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13),
               *plVar14 == DAT_180ae3660 && (plVar14[1] == DAT_180ae3668)))))) ||
            ((plVar14 = (longlong *)(**(code **)(*plVar13 + 8))(plVar13), *plVar14 == DAT_180ae30c8
             && (plVar14[1] == DAT_180ae30d0)))) && ((plVar13[4] != 0 && (plVar13[6] != -1)))) {
          object_destructor_delete();
          plVar13[4] = 0;
        }
        lVar20 = lVar20 + 1;
      } while (lVar20 < iVar7);
    }
  }
  log_message_default(DAT_180d91db0,"Loading done...\n");
  particle_effect_build_name_index();
  local_e8 = (undefined ***)rglConstString<128>::vftable;
  local_e0 = &local_d0;
  local_d0 = local_d0 & 0xffffff00;
  local_d8 = CONCAT44((int)((ulonglong)local_d8 >> 0x20),0x11);
  strcpy_s((char *)&local_d0,0x80,"mp_ruins_2_envmap");
  plVar16 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_288,&local_e8,0);
  lVar30 = *plVar16;
  if ((undefined8 *****)local_288 != (undefined8 *****)0x0) {
    (*(code *)(*local_288)[7])();
  }
  if (lVar30 != 0) {
    puVar23 = (uint *)(lVar30 + 0x328);
    *puVar23 = *puVar23 | 0x20000000;
  }
  local_e8 = (undefined ***)rglString_base::vftable;
  local_188 = (undefined ***)rglConstString<128>::vftable;
  local_180 = &local_170;
  local_170 = local_170 & 0xffffff00;
  local_178 = CONCAT44((int)((ulonglong)local_178 >> 0x20),9);
  strcpy_s((char *)&local_170,0x80,"sun_core2");
  plVar16 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_290,&local_188,0);
  lVar30 = *plVar16;
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  if (lVar30 != 0) {
    puVar23 = (uint *)(lVar30 + 0x328);
    *puVar23 = *puVar23 | 0x20000000;
  }
  return;
}




/* asset_name_is_unique @ 0x180092910 */

// Function: asset_name_is_unique
// Purpose: Performs asset name is unique.
// Description: Implementation of asset_name_is_unique; see body for parameter and behavior details.
bool asset_name_is_unique(longlong *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *local_28;
  int local_20;
  
  lVar7 = *param_1;
  puVar8 = (undefined8 *)(lVar7 + 0x48);
  FUN_180722d50();
  puVar10 = *(undefined8 **)(lVar7 + 0x58);
  puVar3 = puVar8;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar2 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar5 = local_28;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_28];
            iVar9 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar9;
          if (iVar9 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800929ab;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800929ab:
      puVar4 = puVar10;
      if (bVar2) {
        puVar4 = puVar3;
      }
      puVar3 = puVar4;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar4 != puVar8) {
      if (*(int *)(puVar4 + 6) == 0) goto LAB_1800929ec;
      if (local_20 != 0) {
        pbVar5 = (byte *)puVar4[5];
        lVar7 = (longlong)local_28 - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800929ec;
      }
    }
  }
  puVar4 = puVar8;
LAB_1800929ec:
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  return puVar4 == puVar8;
}




/* asset_get_resource_or_load @ 0x180092a40 */

// Function: asset_get_resource_or_load
// Purpose: Performs asset get resource or load.
// Description: Implementation of asset_get_resource_or_load; see body for parameter and behavior details.
ulonglong asset_get_resource_or_load(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined1 local_res8 [8];
  byte *local_60;
  int local_58;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  lVar9 = *param_1;
  plVar10 = (longlong *)(lVar9 + 0x48);
  FUN_180722d50();
  bVar3 = false;
  plVar12 = *(longlong **)(lVar9 + 0x58);
  plVar4 = plVar10;
  if (plVar12 == (longlong *)0x0) {
LAB_180092b2a:
    plVar5 = plVar10;
  }
  else {
    do {
      if (local_58 == 0) {
        bVar2 = false;
        plVar13 = (longlong *)plVar12[1];
      }
      else {
        if ((int)plVar12[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar7 = local_60;
          do {
            uVar8 = (uint)pbVar7[plVar12[5] - (longlong)local_60];
            iVar11 = *pbVar7 - uVar8;
            if (*pbVar7 != uVar8) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar8 != 0);
          bVar2 = 0 < iVar11;
          if (iVar11 < 1) {
            plVar13 = (longlong *)plVar12[1];
            goto LAB_180092aed;
          }
        }
        plVar13 = (longlong *)*plVar12;
      }
LAB_180092aed:
      plVar5 = plVar12;
      if (bVar2) {
        plVar5 = plVar4;
      }
      plVar4 = plVar5;
      plVar12 = plVar13;
    } while (plVar13 != (longlong *)0x0);
    if (plVar5 == plVar10) goto LAB_180092b2a;
    if ((int)plVar5[6] != 0) {
      if (local_58 != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar9 = (longlong)local_60 - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar9];
          if (bVar1 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        if ((int)(bVar1 - uVar8) < 1) goto LAB_180092b2d;
      }
      goto LAB_180092b2a;
    }
  }
LAB_180092b2d:
  if (plVar5 == plVar10) {
    lVar9 = param_1[1];
    FUN_180722d50(&local_48,param_2);
    bVar3 = true;
    plVar5 = (longlong *)tree_map_find_by_string(lVar9,local_res8,&local_48);
    if (*plVar5 == lVar9) {
      bVar2 = true;
      goto LAB_180092b6d;
    }
  }
  bVar2 = false;
LAB_180092b6d:
  if (bVar3) {
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      plVar5 = (longlong *)FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  if (local_60 != (byte *)0x0) {
    plVar5 = (longlong *)FUN_18074b280();
  }
  if (bVar2) {
    plVar12 = *(longlong **)*param_1;
    if (plVar12 == (longlong *)0x0) {
      uVar6 = CONCAT71((int7)((ulonglong)*param_1 >> 8),1);
    }
    else {
      uVar6 = (**(code **)(*plVar12 + 0x10))(plVar12,param_2);
    }
  }
  else {
    uVar6 = (ulonglong)plVar5 & 0xffffffffffffff00;
  }
  return uVar6;
}




/* composite_resource_destruct @ 0x180092c20 */

// Function: composite_resource_destruct
// Purpose: Performs composite resource destruct.
// Description: Implementation of composite_resource_destruct; see body for parameter and behavior details.
void composite_resource_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x70) != (code *)0x0) {
    (**(code **)(param_1 + 0x70))(param_1 + 0x60,0,0,param_4,0xfffffffffffffffe);
  }
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
    (**(code **)(param_1 + 0x50))(param_1 + 0x40,0,0);
  }
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))(param_1 + 0x20,0,0);
  }
  return;
}




/* asset_rebuild_directory_list @ 0x180092c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

// Function: asset_rebuild_directory_list
// Purpose: Performs asset rebuild directory list.
// Description: Implementation of asset_rebuild_directory_list; see body for parameter and behavior details.
void asset_rebuild_directory_list(void)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_c8 [32];
  undefined ***local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [4];
  int local_3c;
  ulonglong local_38;
  
  lVar4 = DAT_180d91d30;
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar2 = *(longlong *)(DAT_180d91d30 + 0x10);
  lVar9 = *(longlong *)(DAT_180d91d30 + 8);
  if (lVar9 != lVar2) {
    do {
      rglstring_clear();
      lVar9 = lVar9 + 0x60;
    } while (lVar9 != lVar2);
    lVar9 = *(longlong *)(lVar4 + 8);
  }
  *(longlong *)(lVar4 + 0x10) = lVar9;
  lVar2 = *DAT_180d91cf0;
  uVar8 = 0;
  iVar6 = (int)(*(longlong *)(lVar2 + 0x8b0) - *(longlong *)(lVar2 + 0x8a8) >> 5);
  lVar9 = (longlong)iVar6;
  uVar11 = uVar8;
  if (0 < iVar6) {
    do {
      local_98 = rglVarString::vftable;
      local_80 = 0;
      local_90 = (undefined1 *)0x0;
      local_88 = 0;
      local_a8 = &local_78;
      local_78 = rglConstString<32>::vftable;
      local_70 = local_60;
      local_68 = 0;
      local_60[0] = 0;
      local_40[0] = 0;
      local_3c = 0xffffffff;
      lVar10 = *(longlong *)(lVar2 + 0x8a8) + uVar11;
      uVar1 = *(uint *)(lVar10 + 0x10);
      if (*(longlong *)(lVar10 + 8) == 0) {
LAB_180092dee:
        if (uVar1 != 0) {
          memcpy(local_90,*(void **)(lVar10 + 8),(ulonglong)uVar1);
        }
      }
      else if (uVar1 != 0) {
        iVar6 = uVar1 + 1;
        if ((int)(uVar1 + 1) < 0x10) {
          iVar6 = 0x10;
        }
        local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,"lue!");
        *local_90 = 0;
        uVar7 = FUN_18074b310(local_90);
        local_80 = CONCAT44(local_80._4_4_,uVar7);
        goto LAB_180092dee;
      }
      if (local_90 != (undefined1 *)0x0) {
        local_90[uVar1] = 0;
      }
      local_80 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_80);
      local_88 = uVar1;
      local_3c = (int)uVar8;
      cVar5 = asset_resolve_module_path(uVar8,&local_78,local_40);
      if (cVar5 != '\0') {
        uVar3 = *(ulonglong *)(lVar4 + 0x10);
        if (uVar3 < *(ulonglong *)(lVar4 + 0x18)) {
          *(ulonglong *)(lVar4 + 0x10) = uVar3 + 0x60;
          local_a8 = (undefined ***)uVar3;
          FUN_180722e70(uVar3);
          const_string32_init_from_string(uVar3 + 0x20,&local_78);
          *(undefined1 *)(uVar3 + 0x58) = local_40[0];
          *(int *)(uVar3 + 0x5c) = local_3c;
        }
        else {
          vector_realloc_string_elems(lVar4 + 8,&local_98);
        }
      }
      local_78 = rglString_base::vftable;
      local_a8 = &local_98;
      local_98 = rglVarString::vftable;
      if (local_90 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      lVar9 = lVar9 + -1;
      uVar11 = uVar11 + 0x20;
    } while (lVar9 != 0);
  }
  return;
}




/* rglstring_clear @ 0x180092f10 */

// Function: rglstring_clear
// Purpose: Performs rglstring clear.
// Description: Implementation of rglstring_clear; see body for parameter and behavior details.
void rglstring_clear(undefined8 *param_1)

{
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




/* asset_preload_native_packages @ 0x180092f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180093c57) */
/* WARNING: Removing unreachable block (ram,0x000180093c7f) */

// Function: asset_preload_native_packages
// Purpose: Performs asset preload native packages.
// Description: Implementation of asset_preload_native_packages; see body for parameter and behavior details.
void asset_preload_native_packages(void)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined ***pppuVar9;
  undefined1 *puVar10;
  char *pcVar11;
  longlong lVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined **_Src;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  longlong lVar20;
  uint *puVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_418 [32];
  undefined1 *local_3f8;
  char local_3e8 [4];
  uint local_3e4;
  undefined ***local_3e0;
  undefined **local_3d8;
  char *local_3d0;
  uint local_3c8;
  undefined8 local_3c0;
  undefined **local_3b8;
  undefined1 *local_3b0;
  undefined4 local_3a8;
  undefined8 local_3a0;
  undefined **local_398;
  undefined1 *local_390;
  undefined4 local_388;
  undefined8 local_380;
  undefined **local_378;
  undefined1 *local_370;
  uint local_368;
  undefined8 local_360;
  undefined **local_358;
  longlong local_350;
  undefined4 local_348;
  ulonglong local_340;
  longlong local_338;
  undefined **local_330;
  undefined1 *local_328;
  undefined4 local_320;
  ulonglong local_318;
  undefined **local_310;
  char *local_308;
  uint local_300;
  ulonglong local_2f8;
  undefined **local_2f0;
  undefined1 *local_2e8;
  int local_2e0;
  undefined8 local_2d8;
  undefined **local_2d0;
  undefined1 *local_2c8;
  undefined4 local_2c0;
  ulonglong local_2b8;
  undefined **local_2b0;
  undefined8 local_2a8;
  undefined4 local_2a0;
  ulonglong local_298;
  longlong local_290;
  longlong local_288;
  undefined ***local_278;
  longlong *local_270;
  undefined8 local_268;
  undefined4 local_260;
  undefined1 local_25c;
  undefined **local_258 [2];
  code *local_248;
  code *local_240;
  undefined1 local_238 [16];
  code *local_228;
  code *local_220;
  undefined1 local_218 [16];
  code *local_208;
  code *local_200;
  longlong local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  longlong lStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined ***local_1c0;
  undefined1 local_1b8 [16];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [16];
  undefined **local_180 [5];
  undefined **local_158;
  undefined1 *local_150;
  int local_148;
  ulonglong local_38;
  
  local_1c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_418;
  uVar18 = 0;
  local_3e4 = 0;
  local_290 = DAT_180d91d30;
  lVar27 = *(longlong *)(DAT_180d91d30 + 8);
  iVar6 = (int)((*(longlong *)(DAT_180d91d30 + 0x10) - lVar27) / 0x60);
  uVar29 = uVar18;
  uVar23 = uVar18;
  uVar24 = uVar18;
  if (0 < iVar6) {
    do {
      iVar26 = (int)uVar24;
      if (*(int *)(lVar27 + 0x10 + uVar29) == 6) {
        uVar24 = uVar18;
        while (uVar7 = uVar24 + 1,
              *(char *)(*(longlong *)(lVar27 + 8 + uVar29) + uVar24) == "Native"[uVar24]) {
          uVar24 = uVar7;
          if (uVar7 == 7) {
            if (iVar26 == -1) goto LAB_180093120;
            local_1f0 = (longlong)
                        (int)(*(longlong *)(DAT_180d91d30 + 0x30) -
                              *(longlong *)(DAT_180d91d30 + 0x28) >> 5);
            if (local_1f0 < 1) {
              return;
            }
            local_288 = 0;
            lVar27 = (longlong)iVar26 * 0x60;
            lVar20 = DAT_180d91d30;
            local_338 = lVar27;
            goto LAB_1800930a0;
          }
        }
      }
      uVar23 = uVar23 + 1;
      uVar29 = uVar29 + 0x60;
      uVar24 = (ulonglong)(iVar26 + 1);
    } while ((longlong)uVar23 < (longlong)iVar6);
  }
LAB_180093120:
  log_message_default(DAT_180d91db0,"Unable to find native module. Skipping asset preload");
  return;
LAB_1800930a0:
  uVar17 = 0;
  lVar28 = local_288 * 0x20 + *(longlong *)(lVar20 + 0x28);
  puVar10 = &DAT_180a6d643;
  if (DAT_180d00978 != (undefined1 *)0x0) {
    puVar10 = DAT_180d00978;
  }
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (puVar10[lVar8] != '\0');
  if (*(int *)(lVar28 + 0x10) < (int)lVar8) {
LAB_180093163:
    bVar3 = false;
  }
  else {
    pcVar14 = (char *)((longlong)(*(int *)(lVar28 + 0x10) - (int)lVar8) + *(longlong *)(lVar28 + 8))
    ;
    lVar8 = (longlong)puVar10 - (longlong)pcVar14;
    do {
      cVar5 = *pcVar14;
      cVar4 = pcVar14[lVar8];
      if (cVar5 != cVar4) break;
      pcVar14 = pcVar14 + 1;
    } while (cVar4 != '\0');
    if (cVar5 != cVar4) goto LAB_180093163;
    bVar3 = true;
  }
  if (bVar3) {
    iVar6 = *(int *)(lVar27 + 0x5c + *(longlong *)(lVar20 + 8));
    uVar29 = (ulonglong)iVar6;
    cVar5 = *(char *)(uVar29 + *(longlong *)(*DAT_180d91cf0 + 0x8c8));
    if (cVar5 == '\0') {
      local_1a8 = rglConstString<16>::vftable;
      local_1a0 = local_190;
      local_190[0] = '\0';
      local_198 = 0;
      strcpy_s(local_190,0x10,"");
      pppuVar9 = &local_1a8;
      local_3e4 = (uint)uVar18 | 2;
    }
    else {
      pppuVar9 = (undefined ***)path_resolve_base(local_180);
      local_3e4 = (uint)uVar18 | 1;
    }
    local_310 = rglVarString::vftable;
    local_2f8 = 0;
    local_308 = (char *)0x0;
    local_300 = 0;
    if (*(int *)(pppuVar9 + 2) == 0) {
LAB_180093353:
      pcVar14 = local_308;
      if (pppuVar9[1] != (undefined **)0x0) {
        uVar17 = 0;
        local_300 = 0;
        if (local_308 != (char *)0x0) {
          *local_308 = '\0';
        }
      }
    }
    else {
      iVar26 = *(int *)(pppuVar9 + 2) + 1;
      if (iVar26 < 0x10) {
        iVar26 = 0x10;
      }
      pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar26,0x13);
      *pcVar14 = '\0';
      uVar23 = (ulonglong)pcVar14 & 0xffffffffffc00000;
      if (uVar23 == 0) {
        uVar19 = 0;
      }
      else {
        lVar27 = ((longlong)pcVar14 - uVar23 >> 0x10) * 0x50 + 0x80 + uVar23;
        puVar21 = (uint *)(lVar27 - (ulonglong)*(uint *)(lVar27 + 4));
        if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
          uVar19 = puVar21[7];
          if (0x3ffffff < uVar19) {
            uVar19 = *puVar21 << 0x10;
          }
        }
        else {
          uVar19 = puVar21[7];
          if (uVar19 < 0x4000000) {
            uVar24 = (ulonglong)uVar19;
          }
          else {
            uVar24 = (ulonglong)*puVar21 << 0x10;
          }
          if (0x3ffffff < uVar19) {
            uVar19 = *puVar21 << 0x10;
          }
          uVar19 = uVar19 - (int)(((longlong)pcVar14 -
                                  (((longlong)((longlong)puVar21 + (-0x80 - uVar23)) / 0x50) *
                                   0x10000 + uVar23)) % uVar24);
        }
      }
      local_2f8 = CONCAT44(local_2f8._4_4_,uVar19);
      local_308 = pcVar14;
      if (*(int *)(pppuVar9 + 2) < 1) goto LAB_180093353;
      _Src = (undefined **)&DAT_180a6d643;
      if (pppuVar9[1] != (undefined **)0x0) {
        _Src = pppuVar9[1];
      }
      memcpy(pcVar14,_Src,(longlong)(*(int *)(pppuVar9 + 2) + 1));
      local_300 = *(uint *)(pppuVar9 + 2);
      uVar17 = local_300;
    }
    if ((local_3e4 & 2) != 0) {
      local_3e4 = local_3e4 & 0xfffffffd;
      local_1a8 = rglString_base::vftable;
    }
    if ((local_3e4 & 1) != 0) {
      local_3e4 = local_3e4 & 0xfffffffe;
      local_180[0] = rglString_base::vftable;
    }
    local_330 = rglVarString::vftable;
    local_318 = 0;
    local_328 = (undefined1 *)0x0;
    local_320 = 0;
    if ((iVar6 < 0) ||
       (lVar27 = *(longlong *)(*DAT_180d91cf0 + 0x888),
       (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar27 >> 5) <= uVar29)) {
      lVar27 = FUN_180724280();
    }
    else {
      lVar27 = uVar29 * 0x20 + lVar27;
    }
    local_3b8 = rglVarString::vftable;
    local_3a0 = 0;
    local_3b0 = (undefined1 *)0x0;
    local_3a8 = 0;
    if (*(int *)(lVar27 + 0x10) == 0) {
LAB_180093541:
      puVar10 = local_3b0;
      if (*(longlong *)(lVar27 + 8) != 0) {
        local_3a8 = 0;
        if (local_3b0 != (undefined1 *)0x0) {
          *local_3b0 = 0;
        }
        local_3a0 = local_3a0 & 0xffffffff;
      }
    }
    else {
      iVar6 = *(int *)(lVar27 + 0x10) + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar10 = 0;
      uVar29 = (ulonglong)puVar10 & 0xffffffffffc00000;
      if (uVar29 == 0) {
        uVar19 = 0;
      }
      else {
        lVar20 = ((longlong)puVar10 - uVar29 >> 0x10) * 0x50 + 0x80 + uVar29;
        puVar21 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
        if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
          uVar19 = puVar21[7];
          if (0x3ffffff < uVar19) {
            uVar19 = *puVar21 << 0x10;
          }
        }
        else {
          uVar19 = puVar21[7];
          if (uVar19 < 0x4000000) {
            uVar23 = (ulonglong)uVar19;
          }
          else {
            uVar23 = (ulonglong)*puVar21 << 0x10;
          }
          if (0x3ffffff < uVar19) {
            uVar19 = *puVar21 << 0x10;
          }
          uVar19 = uVar19 - (int)(((longlong)puVar10 -
                                  (((longlong)((longlong)puVar21 + (-0x80 - uVar29)) / 0x50) *
                                   0x10000 + uVar29)) % uVar23);
        }
      }
      local_3a0 = CONCAT44(local_3a0._4_4_,uVar19);
      local_3b0 = puVar10;
      if (*(int *)(lVar27 + 0x10) == 0) goto LAB_180093541;
      memcpy(puVar10,*(void **)(lVar27 + 8),(ulonglong)(*(int *)(lVar27 + 0x10) + 1));
      local_3a8 = *(undefined4 *)(lVar27 + 0x10);
      local_3a0 = CONCAT44(*(undefined4 *)(lVar27 + 0x1c),(undefined4)local_3a0);
    }
    lVar20 = local_290;
    lVar27 = local_338;
    local_3f8 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar28 + 8) != (undefined1 *)0x0) {
      local_3f8 = *(undefined1 **)(lVar28 + 8);
    }
    puVar15 = *(undefined1 **)(local_338 + 0x28 + *(longlong *)(local_290 + 8));
    puVar16 = &DAT_180a6d643;
    if (puVar15 != (undefined1 *)0x0) {
      puVar16 = puVar15;
    }
    puVar15 = &DAT_180a6d643;
    if (puVar10 != (undefined1 *)0x0) {
      puVar15 = puVar10;
    }
    FUN_180723470(&local_330,"%s%s/%s",puVar15,puVar16);
    cVar4 = FUN_18071fdd0(&local_330);
    if (cVar4 != '\0') {
      local_3d8 = rglVarString::vftable;
      local_3c0 = 0;
      local_3d0 = (char *)0x0;
      local_3c8 = 0;
      puVar15 = *(undefined1 **)(lVar27 + 0x28 + *(longlong *)(lVar20 + 8));
      puVar16 = &DAT_180a6d643;
      if (puVar15 != (undefined1 *)0x0) {
        puVar16 = puVar15;
      }
      puVar15 = &DAT_180a6d643;
      if (puVar10 != (undefined1 *)0x0) {
        puVar15 = puVar10;
      }
      FUN_180723470(&local_3d8,&DAT_180ae28dc,puVar15,puVar16);
      if (cVar5 != '\0') {
        local_2b0 = rglVarString::vftable;
        local_298 = 0;
        local_2a8 = 0;
        local_2a0 = 0;
        if (((0 < (int)local_3c8) && (0 < (int)uVar17)) &&
           (pcVar11 = strstr(local_3d0,pcVar14), pcVar11 != (char *)0x0)) {
          iVar6 = (int)pcVar11 - (int)local_3d0;
          if (local_3c8 < iVar6 + uVar17) {
            uVar17 = local_3c8 - iVar6;
          }
          uVar19 = iVar6 + uVar17;
          if (uVar19 < local_3c8) {
            lVar27 = (longlong)(int)uVar19;
            lVar8 = lVar27 - (int)uVar17;
            do {
              local_3d0[lVar8] = local_3d0[lVar27];
              uVar19 = uVar19 + 1;
              lVar27 = lVar27 + 1;
              lVar8 = lVar8 + 1;
            } while (uVar19 < local_3c8);
          }
          local_3c8 = local_3c8 - uVar17;
          local_3d0[local_3c8] = '\0';
        }
        local_2a8 = 0;
        local_298 = local_298 & 0xffffffff00000000;
        local_2b0 = rglString_base::vftable;
      }
      FUN_180722900(&local_158,lVar28);
      lVar27 = local_338;
      local_2d0 = rglVarString::vftable;
      local_2b8 = 0;
      local_2c8 = (undefined1 *)0x0;
      local_2c0 = 0;
      uVar1 = *(undefined1 *)(*(longlong *)(lVar20 + 8) + 0x58 + local_338);
      local_1c0 = &local_2f0;
      local_2f0 = rglVarString::vftable;
      local_2d8 = 0;
      local_2e8 = (undefined1 *)0x0;
      local_2e0 = 0;
      FUN_180722b50(&local_2f0,local_148);
      if (local_148 < 1) {
        if ((local_150 != (undefined1 *)0x0) && (local_2e0 = 0, local_2e8 != (undefined1 *)0x0)) {
          *local_2e8 = 0;
        }
      }
      else {
        puVar15 = &DAT_180a6d643;
        if (local_150 != (undefined1 *)0x0) {
          puVar15 = local_150;
        }
        memcpy(local_2e8,puVar15,(longlong)(local_148 + 1));
        local_2e0 = local_148;
      }
      local_3e0 = &local_378;
      local_378 = rglVarString::vftable;
      local_360 = 0;
      local_370 = (undefined1 *)0x0;
      local_368 = 0;
      FUN_180722b50(&local_378,local_3c8);
      if (local_3c8 == 0) {
        if (local_3d0 != (char *)0x0) {
          local_368 = 0;
          if (local_370 != (undefined1 *)0x0) {
            *local_370 = 0;
          }
          local_360 = local_360 & 0xffffffff;
        }
      }
      else {
        memcpy(local_370,local_3d0,(ulonglong)(local_3c8 + 1));
        local_368 = local_3c8;
        local_360 = CONCAT44(local_3c0._4_4_,(undefined4)local_360);
      }
      local_3f8 = (undefined1 *)CONCAT71(local_3f8._1_7_,uVar1);
      cVar5 = asset_load_package_file(&local_1f8,&local_378,&local_2f0,&local_2d0);
      lVar28 = local_1f8;
      if (cVar5 == '\0') {
        puVar15 = &DAT_180a6d643;
        if (local_2c8 != (undefined1 *)0x0) {
          puVar15 = local_2c8;
        }
        puVar16 = &DAT_180a6d643;
        if (local_328 != (undefined1 *)0x0) {
          puVar16 = local_328;
        }
        FUN_180722320("Unable to preload package %s : %s",puVar16,puVar15);
      }
      else {
        *(undefined4 *)(local_1f8 + 4) = *(undefined4 *)(lVar27 + 0x5c + *(longlong *)(lVar20 + 8));
        asset_register_package(lVar20,local_1f8);
        hashmap_find_or_insert_1801136f0(lVar20 + 0x48,local_1b8,lVar28 + 0x58);
      }
      local_2d0 = rglVarString::vftable;
      if (local_2c8 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_2c8 = (undefined1 *)0x0;
      local_2b8 = local_2b8 & 0xffffffff00000000;
      local_2d0 = rglString_base::vftable;
      local_158 = rglString_base::vftable;
      local_3d8 = rglVarString::vftable;
      if (local_3d0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_3d0 = (char *)0x0;
      local_3c0 = local_3c0 & 0xffffffff00000000;
      local_3d8 = rglString_base::vftable;
    }
    local_3b8 = rglVarString::vftable;
    if (puVar10 != (undefined1 *)0x0) {
      FUN_18074b280(puVar10);
    }
    local_3b0 = (undefined1 *)0x0;
    local_3a0 = local_3a0 & 0xffffffff00000000;
    local_3b8 = rglString_base::vftable;
    local_330 = rglVarString::vftable;
    if (local_328 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_328 = (undefined1 *)0x0;
    local_318 = local_318 & 0xffffffff00000000;
    local_330 = rglString_base::vftable;
    local_310 = rglVarString::vftable;
    if (pcVar14 != (char *)0x0) {
      FUN_18074b280(pcVar14);
    }
    local_308 = (char *)0x0;
    local_2f8 = local_2f8 & 0xffffffff00000000;
    local_310 = rglString_base::vftable;
    uVar18 = (ulonglong)local_3e4;
  }
  else {
    iVar6 = *(int *)(lVar27 + 0x5c + *(longlong *)(lVar20 + 8));
    if ((iVar6 < 0) ||
       (lVar8 = *(longlong *)(*DAT_180d91cf0 + 0x888),
       (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar8 >> 5) <= (ulonglong)(longlong)iVar6
       )) {
      lVar8 = FUN_180724280();
    }
    else {
      lVar8 = (longlong)iVar6 * 0x20 + lVar8;
    }
    local_398 = rglVarString::vftable;
    local_380 = 0;
    local_390 = (undefined1 *)0x0;
    local_388 = 0;
    if (*(int *)(lVar8 + 0x10) == 0) {
LAB_180093b0e:
      puVar10 = local_390;
      if (*(longlong *)(lVar8 + 8) != 0) {
        local_388 = 0;
        if (local_390 != (undefined1 *)0x0) {
          *local_390 = 0;
        }
        local_380 = local_380 & 0xffffffff;
      }
    }
    else {
      iVar6 = *(int *)(lVar8 + 0x10) + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar10 = 0;
      uVar29 = (ulonglong)puVar10 & 0xffffffffffc00000;
      if (uVar29 != 0) {
        lVar12 = ((longlong)puVar10 - uVar29 >> 0x10) * 0x50 + 0x80 + uVar29;
        puVar21 = (uint *)(lVar12 - (ulonglong)*(uint *)(lVar12 + 4));
        if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
          uVar17 = puVar21[7];
          if (0x3ffffff < uVar17) {
            uVar17 = *puVar21 << 0x10;
          }
        }
        else {
          uVar17 = puVar21[7];
          if (uVar17 < 0x4000000) {
            uVar23 = (ulonglong)uVar17;
          }
          else {
            uVar23 = (ulonglong)*puVar21 << 0x10;
          }
          if (0x3ffffff < uVar17) {
            uVar17 = *puVar21 << 0x10;
          }
          uVar17 = uVar17 - (int)(((longlong)puVar10 -
                                  (((longlong)((longlong)puVar21 + (-0x80 - uVar29)) / 0x50) *
                                   0x10000 + uVar29)) % uVar23);
        }
      }
      local_380 = CONCAT44(local_380._4_4_,uVar17);
      local_390 = puVar10;
      if (*(int *)(lVar8 + 0x10) == 0) goto LAB_180093b0e;
      memcpy(puVar10,*(void **)(lVar8 + 8),(ulonglong)(*(int *)(lVar8 + 0x10) + 1));
      local_388 = *(undefined4 *)(lVar8 + 0x10);
      local_380 = CONCAT44(*(undefined4 *)(lVar8 + 0x1c),(undefined4)local_380);
    }
    local_358 = rglVarString::vftable;
    local_340 = 0;
    local_350 = 0;
    local_348 = 0;
    local_3f8 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar28 + 8) != (undefined1 *)0x0) {
      local_3f8 = *(undefined1 **)(lVar28 + 8);
    }
    puVar15 = *(undefined1 **)(lVar27 + 0x28 + *(longlong *)(lVar20 + 8));
    puVar16 = &DAT_180a6d643;
    if (puVar15 != (undefined1 *)0x0) {
      puVar16 = puVar15;
    }
    puVar15 = &DAT_180a6d643;
    if (puVar10 != (undefined1 *)0x0) {
      puVar15 = puVar10;
    }
    FUN_180723470(&local_358,"%s%s/%s",puVar15,puVar16);
    cVar5 = FUN_18071fce0(&local_358);
    if (cVar5 != '\0') {
      local_278 = &local_358;
      local_270 = &local_1e8;
      local_3e0 = (undefined ***)local_218;
      local_1d0 = 3;
      local_1d8 = 0;
      lStack_1e0 = 0;
      local_1e8 = 0;
      local_220 = _guard_check_icall;
      local_228 = (code *)0x0;
      local_240 = _guard_check_icall;
      local_248 = (code *)0x0;
      local_208 = (code *)0x0;
      local_200 = _guard_check_icall;
      local_268 = 0;
      local_260 = *(undefined4 *)(lVar27 + 0x5c + *(longlong *)(lVar20 + 8));
      local_25c = *(undefined1 *)(lVar27 + 0x58 + *(longlong *)(lVar20 + 8));
      asset_build_base_relative_path(&local_278);
      if (lStack_1e0 - local_1e8 >> 3 != 0) {
        lVar28 = lVar20 + 0x48;
        lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(lVar20 + 0x70));
        FUN_180722e70(lVar8 + 0x20,&local_358);
        lVar12 = string_map_find_node(lVar28,local_3e8,lVar8 + 0x20);
        if (local_3e8[0] == '\0') {
          varstring_node_free(extraout_XMM0_Da,lVar8);
        }
        else {
          if (lVar12 == lVar28) {
LAB_180093d6f:
            uVar25 = 0;
          }
          else {
            if (*(int *)(lVar12 + 0x30) != 0) {
              if (*(int *)(lVar8 + 0x30) != 0) {
                pbVar13 = *(byte **)(lVar12 + 0x28);
                lVar22 = *(longlong *)(lVar8 + 0x28) - (longlong)pbVar13;
                do {
                  bVar2 = *pbVar13;
                  uVar17 = (uint)pbVar13[lVar22];
                  if (bVar2 != uVar17) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar17 != 0);
                if ((int)(bVar2 - uVar17) < 1) goto LAB_180093d67;
              }
              goto LAB_180093d6f;
            }
LAB_180093d67:
            uVar25 = 1;
          }
          FUN_1807727b0(lVar8,lVar12,lVar28,uVar25);
          *(longlong *)(lVar20 + 0x68) = *(longlong *)(lVar20 + 0x68) + 1;
        }
        lVar20 = local_290;
        asset_register_package_items(local_290,&local_1e8);
      }
      local_3e0 = (undefined ***)local_218;
      if (local_208 != (code *)0x0) {
        (*local_208)(local_218,0,0);
      }
      local_3e0 = (undefined ***)local_238;
      if (local_228 != (code *)0x0) {
        (*local_228)(local_238,0,0);
      }
      local_3e0 = local_258;
      if (local_248 != (code *)0x0) {
        (*local_248)(local_258,0,0);
      }
      if (local_1e8 != 0) {
        FUN_18074b280();
      }
    }
    local_358 = rglVarString::vftable;
    if (local_350 != 0) {
      FUN_18074b280();
    }
    local_350 = 0;
    local_340 = local_340 & 0xffffffff00000000;
    local_358 = rglString_base::vftable;
    local_398 = rglVarString::vftable;
    if (puVar10 != (undefined1 *)0x0) {
      FUN_18074b280(puVar10);
    }
    local_390 = (undefined1 *)0x0;
    local_380 = local_380 & 0xffffffff00000000;
    local_398 = rglString_base::vftable;
  }
  local_288 = local_288 + 1;
  if (local_1f0 <= local_288) {
    return;
  }
  goto LAB_1800930a0;
}




/* asset_preload_validate_root_folder @ 0x180093eb0 */

// Function: asset_preload_validate_root_folder
// Purpose: Performs asset preload validate root folder.
// Description: Implementation of asset_preload_validate_root_folder; see body for parameter and behavior details.
void asset_preload_validate_root_folder(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *_Dst;
  undefined1 *_Src;
  undefined8 uVar5;
  undefined **local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  lVar1 = DAT_180d91d30;
  uVar5 = 0xfffffffffffffffe;
  pcVar4 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar4 = *(char **)(param_2 + 8);
  }
  pcVar4 = strstr(pcVar4,"/");
  if (pcVar4 != (char *)0x0) {
    FUN_180722320("Only root folders under asset directory can be preloaded");
    return;
  }
  _Dst = (undefined1 *)0x0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (undefined1 *)0x0;
  local_30 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar2 = *(int *)(param_2 + 0x10) + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13,param_4,uVar5);
    *_Dst = 0;
    local_38 = _Dst;
    uVar3 = FUN_18074b310(_Dst);
    local_28 = CONCAT44(local_28._4_4_,uVar3);
    if (0 < *(int *)(param_2 + 0x10)) {
      _Src = &DAT_180a6d643;
      if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
        _Src = *(undefined1 **)(param_2 + 8);
      }
      memcpy(_Dst,_Src,(longlong)(*(int *)(param_2 + 0x10) + 1));
      local_30 = *(undefined4 *)(param_2 + 0x10);
      goto LAB_180093fcf;
    }
  }
  if ((*(longlong *)(param_2 + 8) != 0) && (local_30 = 0, _Dst != (undefined1 *)0x0)) {
    *_Dst = 0;
  }
LAB_180093fcf:
  vector_varstring_push_move(lVar1 + 0x28,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* asset_init_all_items @ 0x180094020 */

// Function: asset_init_all_items
// Purpose: Performs asset init all items.
// Description: Implementation of asset_init_all_items; see body for parameter and behavior details.
void asset_init_all_items(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar2 = DAT_180d91d30;
  *(undefined1 *)(DAT_180d91d30 + 0x130) = 1;
  for (lVar4 = *(longlong *)(lVar2 + 0xb8); lVar4 != lVar2 + 0xb0; lVar4 = FUN_180772760(lVar4)) {
    lVar1 = *(longlong *)(lVar4 + 0x20);
    lVar5 = 0;
    iVar3 = (int)(*(longlong *)(lVar1 + 0x188) - *(longlong *)(lVar1 + 0x180) >> 3);
    if (0 < iVar3) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar1 + 0x180) + lVar5 * 8) + 0x48))();
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar3);
    }
  }
  return;
}




/* asset_find_package_by_index @ 0x1800940d0 */

// Function: asset_find_package_by_index
// Purpose: Performs asset find package by index.
// Description: Implementation of asset_find_package_by_index; see body for parameter and behavior details.
undefined8 asset_find_package_by_index(undefined8 param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(DAT_180d91d30 + 0xb0);
  puVar2 = *(undefined8 **)(DAT_180d91d30 + 0xc0);
  puVar1 = puVar3;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar1 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar1 != puVar3) && ((ulonglong)puVar1[4] <= param_2)) goto LAB_18009411c;
  }
  puVar1 = puVar3;
LAB_18009411c:
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),puVar1 != puVar3);
}




/* asset_build_base_relative_path @ 0x180094130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180094c92) */
/* WARNING: Removing unreachable block (ram,0x000180094cb0) */
/* WARNING: Removing unreachable block (ram,0x000180094ce8) */

// Function: asset_build_base_relative_path
// Purpose: Performs asset build base relative path.
// Description: Implementation of asset_build_base_relative_path; see body for parameter and behavior details.
void asset_build_base_relative_path(undefined8 *param_1)

{
  undefined1 uVar1;
  longlong *plVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  char *pcVar12;
  char *pcVar13;
  longlong lVar14;
  longlong *_Dst;
  void *pvVar15;
  longlong *plVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 *puVar19;
  char *pcVar20;
  longlong *_Src;
  int iVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  code *pcVar24;
  uint uVar25;
  undefined ***pppuVar26;
  uint *puVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint uVar30;
  uint uVar31;
  undefined **ppuVar32;
  bool bVar33;
  undefined1 auStack_5e8 [32];
  undefined1 *local_5c8;
  uint local_5b8;
  undefined ***local_5b0;
  undefined8 *local_5a8;
  undefined **local_5a0;
  undefined **ppuStack_598;
  ulonglong local_590;
  undefined8 local_588;
  undefined **local_580;
  undefined1 *local_578;
  undefined4 local_570;
  ulonglong local_568;
  undefined **local_560;
  char *local_558;
  uint local_550;
  uint local_548;
  undefined4 local_544;
  undefined **local_540;
  undefined1 *local_538;
  undefined4 local_530;
  ulonglong local_528;
  undefined **local_520;
  undefined1 *local_518;
  uint local_510;
  undefined8 local_508;
  undefined **local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined4 local_4e0;
  undefined1 local_4dc;
  undefined **local_4d8 [2];
  code *local_4c8;
  code *local_4c0;
  undefined8 local_4b8 [2];
  code *local_4a8;
  code *local_4a0;
  undefined8 local_498 [2];
  code *local_488;
  code *local_480;
  longlong local_478;
  undefined ***local_470;
  undefined8 *local_468;
  undefined8 *puStack_460;
  undefined8 local_458;
  undefined4 local_450;
  longlong local_448;
  longlong local_440;
  undefined **local_438;
  undefined1 *local_430;
  undefined4 local_420;
  undefined **local_418;
  longlong local_410;
  undefined4 local_400;
  undefined8 local_3f8;
  undefined **local_3f0;
  char *local_3e8;
  uint local_3e0;
  char local_3d8 [16];
  undefined **local_3c8;
  char *local_3c0;
  uint local_3b8;
  char local_3b0 [24];
  undefined **local_398;
  char *local_390;
  int local_388;
  char local_380 [264];
  undefined **local_278;
  char *local_270;
  uint local_268;
  char local_260 [264];
  undefined **local_158;
  char *local_150;
  uint local_148;
  char local_140 [264];
  ulonglong local_38;
  
  local_3f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_5e8;
  uVar30 = 0;
  local_5b8 = 0;
  local_5a8 = param_1;
  if ((param_1[10] == 0) || (cVar9 = (*(code *)param_1[0xb])(*param_1), cVar9 != '\0')) {
    local_468 = (undefined8 *)0x0;
    puStack_460 = (undefined8 *)0x0;
    local_458 = 0;
    local_450 = 3;
    FUN_1807284c0(*param_1,&local_468,&PTR_vftable_180d00970);
    local_540 = rglVarString::vftable;
    local_528 = 0;
    local_538 = (undefined1 *)0x0;
    local_530 = 0;
    local_440 = (longlong)(int)((longlong)puStack_460 - (longlong)local_468 >> 5);
    if (0 < local_440) {
      local_478 = 0;
      do {
        pcVar20 = (char *)0x0;
        puVar23 = local_468 + local_478 * 4;
        iVar21 = *(int *)(puVar23 + 2) + -1;
        if (-1 < iVar21) {
          lVar11 = (longlong)iVar21;
          do {
            if (*(char *)(lVar11 + puVar23[1]) == '/') goto LAB_180094273;
            iVar21 = iVar21 + -1;
            lVar11 = lVar11 + -1;
          } while (-1 < lVar11);
        }
        iVar21 = -1;
LAB_180094273:
        uVar25 = 0;
        local_398 = rglConstString<256>::vftable;
        local_390 = local_380;
        local_388 = 0;
        local_380[0] = '\0';
        local_278 = rglConstString<256>::vftable;
        local_270 = local_260;
        local_268 = 0;
        local_260[0] = '\0';
        if (iVar21 != -1) {
          local_3f0 = rglConstString<16>::vftable;
          local_3e8 = local_3d8;
          local_3d8[0] = '\0';
          local_3e0 = 6;
          strcpy_s(local_3d8,0x10,"$BASE/");
          if (*(uint *)(puVar23 + 2) < local_3e0) {
LAB_180094358:
            bVar33 = false;
          }
          else {
            if (local_3e0 != 0) {
              pcVar13 = (char *)puVar23[1];
              lVar11 = (longlong)local_3e8 - (longlong)pcVar13;
              pcVar12 = pcVar20;
              do {
                if (*pcVar13 != pcVar13[lVar11]) goto LAB_180094358;
                uVar31 = (int)pcVar12 + 1;
                pcVar12 = (char *)(ulonglong)uVar31;
                pcVar13 = pcVar13 + 1;
              } while (uVar31 < local_3e0);
            }
            bVar33 = true;
          }
          local_5b8 = uVar30 & 0xfffffffe;
          local_3f0 = rglString_base::vftable;
          uVar31 = uVar25;
          if (bVar33) {
            local_3c8 = rglConstString<16>::vftable;
            local_3c0 = local_3b0;
            local_3b0[0] = '\0';
            local_3b8 = 6;
            strcpy_s(local_3b0,0x10,"$BASE/");
            local_3c8 = rglString_base::vftable;
            uVar31 = local_3b8;
            local_5b8 = uVar30 & 0xfffffffc;
          }
          uVar30 = local_5b8;
          local_5b8 = uVar30;
          lVar11 = FUN_1807250f0(puVar23,&local_418,uVar31,iVar21);
          pcVar13 = "";
          if (*(char **)(lVar11 + 8) != (char *)0x0) {
            pcVar13 = *(char **)(lVar11 + 8);
          }
          lVar11 = -1;
          do {
            lVar11 = lVar11 + 1;
          } while (pcVar13[lVar11] != '\0');
          if ((int)lVar11 < 0x100) {
            local_388 = (int)lVar11;
            strcpy_s(local_390,0x100,pcVar13);
          }
          else {
            FUN_180722320("Could not set fixed-size(%d) string to: %s",0x100);
            local_388 = 0;
            *local_390 = '\0';
          }
          local_418 = rglVarString::vftable;
          if (local_410 != 0) {
            FUN_18074b280();
          }
          local_410 = 0;
          local_400 = 0;
          local_418 = rglString_base::vftable;
        }
        uVar31 = iVar21 + 1;
        pppuVar26 = (undefined ***)(longlong)*(int *)(puVar23 + 2);
        local_560 = rglVarString::vftable;
        local_548 = 0;
        local_558 = (char *)0x0;
        local_550 = 0;
        local_544 = 0;
        uVar30 = uVar30 | 4;
        iVar10 = *(int *)(puVar23 + 2) - uVar31;
        iVar21 = *(int *)(puVar23 + 2) - uVar31;
        if (iVar10 < (int)(*(int *)(puVar23 + 2) - uVar31)) {
          iVar21 = iVar10;
        }
        pcVar13 = pcVar20;
        pcVar12 = pcVar20;
        local_5b8 = uVar30;
        if (iVar21 != -1) {
          iVar21 = iVar21 + 2;
          if (iVar21 < 0x10) {
            iVar21 = 0x10;
          }
          pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar21,0x13);
          *pcVar12 = '\0';
          local_558 = pcVar12;
          pcVar13 = (char *)FUN_18074b310(pcVar12);
          local_548 = (uint)pcVar13;
        }
        lVar11 = (longlong)(int)uVar31;
        local_470 = pppuVar26;
        if (lVar11 < (longlong)pppuVar26) {
          uVar17 = 0;
          do {
            uVar25 = (uint)pcVar20;
            uVar30 = local_5b8;
            if (*(uint *)(puVar23 + 2) <= uVar31) break;
            cVar9 = *(char *)(lVar11 + puVar23[1]);
            iVar21 = (int)uVar17;
            uVar25 = iVar21 + 1;
            uVar17 = (ulonglong)uVar25;
            if (uVar25 != 0) {
              uVar30 = iVar21 + 2;
              if (pcVar12 == (char *)0x0) {
                if ((int)uVar30 < 0x10) {
                  uVar30 = 0x10;
                }
                pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
                *pcVar12 = '\0';
                uVar28 = (ulonglong)pcVar12 & 0xffffffffffc00000;
                if (uVar28 == 0) {
                  uVar18 = 0;
                }
                else {
                  lVar14 = ((longlong)pcVar12 - uVar28 >> 0x10) * 0x50 + 0x80 + uVar28;
                  puVar27 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
                  if ((*(byte *)((longlong)puVar27 + 0xe) & 2) == 0) {
                    uVar18 = (ulonglong)puVar27[7];
                    if (0x3ffffff < uVar18) {
                      uVar18 = (ulonglong)*puVar27 << 0x10;
                    }
                  }
                  else {
                    uVar18 = (ulonglong)puVar27[7];
                    if (uVar18 < 0x4000000) {
                      uVar29 = (ulonglong)puVar27[7];
                    }
                    else {
                      uVar29 = (ulonglong)*puVar27 << 0x10;
                    }
                    if (0x3ffffff < uVar18) {
                      uVar18 = (ulonglong)*puVar27 << 0x10;
                    }
                    uVar18 = uVar18 - ((longlong)pcVar12 -
                                      (((longlong)((longlong)puVar27 + (-0x80 - uVar28)) / 0x50) *
                                       0x10000 + uVar28)) % uVar29;
                  }
                }
                local_548 = (uint)uVar18;
                pcVar13 = (char *)(uVar18 & 0xffffffff);
                local_558 = pcVar12;
              }
              else if ((uint)pcVar13 < uVar30) {
                local_5c8 = (undefined1 *)CONCAT71(local_5c8._1_7_,0x13);
                pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar30,0x10);
                local_558 = pcVar12;
                local_548 = FUN_18074b310(pcVar12);
                pcVar13 = (char *)(ulonglong)local_548;
              }
            }
            pcVar20[(longlong)pcVar12] = cVar9;
            pcVar12[uVar17] = '\0';
            pcVar20 = (char *)(ulonglong)uVar25;
            uVar31 = uVar31 + 1;
            lVar11 = lVar11 + 1;
            uVar30 = local_5b8;
            local_550 = uVar25;
          } while (lVar11 < (longlong)local_470);
        }
        _Dst = (longlong *)0x0;
        local_158 = rglConstString<256>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        pcVar20 = "";
        if (pcVar12 != (char *)0x0) {
          pcVar20 = pcVar12;
        }
        local_148 = uVar25;
        strcpy_s(local_140,0x100,pcVar20);
        local_5b8 = uVar30 | 8;
        uVar25 = uVar25 - 1;
        if (-1 < (int)uVar25) {
          lVar11 = (longlong)(int)uVar25;
          do {
            if (pcVar12[lVar11] == '.') {
              if (uVar25 != 0xffffffff) {
                local_150[uVar25] = '\0';
                lVar11 = -1;
                do {
                  lVar11 = lVar11 + 1;
                } while (local_150[lVar11] != '\0');
                local_148 = (uint)lVar11;
              }
              break;
            }
            uVar25 = uVar25 - 1;
            lVar11 = lVar11 + -1;
          } while (-1 < lVar11);
        }
        local_268 = local_148;
        pcVar20 = "";
        if (local_150 != (char *)0x0) {
          pcVar20 = local_150;
        }
        strcpy_s(local_270,0x100,pcVar20);
        local_158 = rglString_base::vftable;
        uVar30 = uVar30 & 0xfffffff3;
        local_560 = rglVarString::vftable;
        local_5b8 = uVar30;
        if (pcVar12 != (char *)0x0) {
          FUN_18074b280(pcVar12);
        }
        param_1 = local_5a8;
        local_558 = (char *)0x0;
        local_548 = 0;
        local_560 = rglString_base::vftable;
        local_530 = 0;
        if (local_538 != (undefined1 *)0x0) {
          *local_538 = 0;
        }
        if (local_5a8[0xe] == 0) {
LAB_180094960:
          uVar1 = *(undefined1 *)((longlong)param_1 + 0x1c);
          local_470 = &local_520;
          local_520 = rglVarString::vftable;
          local_508 = 0;
          local_518 = (undefined1 *)0x0;
          local_510 = 0;
          FUN_180722b50(&local_520,local_268);
          if ((int)local_268 < 1) {
            if ((local_270 != (char *)0x0) && (local_510 = 0, local_518 != (undefined1 *)0x0)) {
              *local_518 = 0;
            }
          }
          else {
            pcVar20 = "";
            if (local_270 != (char *)0x0) {
              pcVar20 = local_270;
            }
            memcpy(local_518,pcVar20,(longlong)(int)(local_268 + 1));
            local_510 = local_268;
          }
          local_5b0 = &local_5a0;
          local_5a0 = rglVarString::vftable;
          local_588 = 0;
          ppuStack_598 = (undefined **)0x0;
          local_590 = local_590 & 0xffffffff00000000;
          FUN_180722b50(&local_5a0,local_388);
          if (local_388 < 1) {
            if ((local_390 != (char *)0x0) &&
               (local_590 = local_590 & 0xffffffff00000000, ppuStack_598 != (undefined **)0x0)) {
              *(undefined1 *)ppuStack_598 = 0;
            }
          }
          else {
            pcVar20 = "";
            if (local_390 != (char *)0x0) {
              pcVar20 = local_390;
            }
            memcpy(ppuStack_598,pcVar20,(longlong)(local_388 + 1));
            local_590 = CONCAT44(local_590._4_4_,local_388);
          }
          local_5c8 = (undefined1 *)CONCAT71(local_5c8._1_7_,uVar1);
          cVar9 = asset_load_package_file(&local_448,&local_5a0,&local_520,&local_540);
          lVar11 = local_448;
          if (cVar9 == '\0') {
            puVar19 = &DAT_180a6d643;
            if (local_538 != (undefined1 *)0x0) {
              puVar19 = local_538;
            }
            FUN_180722320(puVar19);
            param_1 = local_5a8;
          }
          else {
            *(undefined4 *)(local_448 + 4) = *(undefined4 *)(local_5a8 + 3);
            plVar2 = (longlong *)local_5a8[1];
            plVar22 = (longlong *)plVar2[1];
            if (plVar22 < (longlong *)plVar2[2]) {
              plVar2[1] = (longlong)(plVar22 + 1);
              *plVar22 = local_448;
            }
            else {
              _Src = (longlong *)*plVar2;
              lVar14 = (longlong)plVar22 - (longlong)_Src >> 3;
              if (lVar14 == 0) {
                lVar14 = 1;
LAB_180094af1:
                _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,(char)plVar2[3]);
                plVar22 = (longlong *)plVar2[1];
                _Src = (longlong *)*plVar2;
              }
              else {
                lVar14 = lVar14 * 2;
                if (lVar14 != 0) goto LAB_180094af1;
              }
              plVar16 = _Dst;
              if (_Src != plVar22) {
                pvVar15 = memmove(_Dst,_Src,(longlong)plVar22 - (longlong)_Src);
                plVar16 = (longlong *)
                          ((longlong)pvVar15 + ((longlong)plVar22 - (longlong)_Src >> 3) * 8);
              }
              *plVar16 = lVar11;
              if (*plVar2 != 0) {
                FUN_18074b280();
              }
              *plVar2 = (longlong)_Dst;
              plVar2[1] = (longlong)(plVar16 + 1);
              plVar2[2] = (longlong)(_Dst + lVar14);
            }
            param_1 = local_5a8;
            if (local_5a8[6] != 0) {
              (*(code *)local_5a8[7])();
            }
          }
        }
        else {
          local_580 = rglVarString::vftable;
          local_568 = 0;
          local_578 = (undefined1 *)0x0;
          local_570 = 0;
          util_resolve_base_path(*DAT_180d91cf0,&local_438,&local_398);
          local_570 = 0;
          if (local_578 != (undefined1 *)0x0) {
            *local_578 = 0;
          }
          local_5c8 = &DAT_180a6d643;
          if (DAT_180d00948 != (undefined1 *)0x0) {
            local_5c8 = DAT_180d00948;
          }
          pcVar20 = "";
          if (local_270 != (char *)0x0) {
            pcVar20 = local_270;
          }
          puVar19 = &DAT_180a6d643;
          if (local_430 != (undefined1 *)0x0) {
            puVar19 = local_430;
          }
          FUN_180723470(&local_580,"%s/%s.%s",puVar19,pcVar20);
          local_438 = rglVarString::vftable;
          if (local_430 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_430 = (undefined1 *)0x0;
          local_420 = 0;
          local_438 = rglString_base::vftable;
          cVar9 = (*(code *)param_1[0xf])(&local_580);
          local_580 = rglVarString::vftable;
          if (cVar9 != '\0') {
            if (local_578 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_578 = (undefined1 *)0x0;
            local_568 = local_568 & 0xffffffff00000000;
            local_580 = rglString_base::vftable;
            goto LAB_180094960;
          }
          if (local_578 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_578 = (undefined1 *)0x0;
          local_568 = local_568 & 0xffffffff00000000;
          local_580 = rglString_base::vftable;
        }
        local_278 = rglString_base::vftable;
        local_398 = rglString_base::vftable;
        local_478 = local_478 + 1;
      } while (local_478 < local_440);
    }
    local_5a0 = (undefined **)0x0;
    ppuStack_598 = (undefined **)0x0;
    local_590 = 0;
    local_588 = CONCAT44(local_588._4_4_,3);
    FUN_180728260(*param_1,&local_5a0);
    uVar17 = (longlong)ppuStack_598 - (longlong)local_5a0 >> 5;
    ppuVar3 = local_5a0;
    ppuVar4 = local_5a0;
    ppuVar5 = ppuStack_598;
    if (0 < (int)uVar17) {
      uVar17 = uVar17 & 0xffffffff;
      puVar23 = param_1;
      ppuVar32 = local_5a0;
      do {
        local_4f0 = puVar23[1];
        local_5b0 = (undefined ***)local_498;
        local_4a0 = _guard_check_icall;
        local_4a8 = (code *)0x0;
        local_4c0 = _guard_check_icall;
        local_4c8 = (code *)0x0;
        local_488 = (code *)0x0;
        local_480 = _guard_check_icall;
        local_4e8 = 0;
        local_4e0 = *(undefined4 *)(puVar23 + 3);
        local_4dc = *(undefined1 *)((longlong)puVar23 + 0x1c);
        local_4f8 = ppuVar32;
        if (local_4b8 != param_1 + 8) {
          local_480 = _guard_check_icall;
          local_488 = (code *)0x0;
          local_4a0 = _guard_check_icall;
          local_4a8 = (code *)0x0;
          local_4c0 = _guard_check_icall;
          local_4c8 = (code *)0x0;
          local_4e8 = 0;
          pcVar24 = (code *)0x0;
          if ((code *)param_1[10] != (code *)0x0) {
            (*(code *)param_1[10])(local_4b8,param_1 + 8);
            pcVar24 = (code *)param_1[10];
          }
          local_4a0 = (code *)param_1[0xb];
          local_4a8 = pcVar24;
        }
        if (local_498 != param_1 + 0xc) {
          if (local_488 != (code *)0x0) {
            (*local_488)(local_498,0);
          }
          pcVar24 = (code *)0x0;
          if ((code *)param_1[0xe] != (code *)0x0) {
            (*(code *)param_1[0xe])(local_498,param_1 + 0xc);
            pcVar24 = (code *)param_1[0xe];
          }
          local_480 = (code *)param_1[0xf];
          local_488 = pcVar24;
        }
        if (local_4d8 != (undefined ***)(param_1 + 4)) {
          if (local_4c8 != (code *)0x0) {
            (*local_4c8)(local_4d8,0);
          }
          pcVar24 = (code *)0x0;
          if ((code *)param_1[6] != (code *)0x0) {
            (*(code *)param_1[6])(local_4d8,param_1 + 4);
            pcVar24 = (code *)param_1[6];
          }
          local_4c0 = (code *)param_1[7];
          local_4c8 = pcVar24;
        }
        asset_build_base_relative_path();
        local_5b0 = (undefined ***)local_498;
        if (local_488 != (code *)0x0) {
          (*local_488)(local_498,0);
        }
        local_5b0 = (undefined ***)local_4b8;
        if (local_4a8 != (code *)0x0) {
          (*local_4a8)(local_4b8,0);
        }
        local_5b0 = local_4d8;
        if (local_4c8 != (code *)0x0) {
          (*local_4c8)(local_4d8,0);
        }
        ppuVar32 = ppuVar32 + 4;
        uVar17 = uVar17 - 1;
        puVar23 = local_5a8;
        ppuVar3 = local_5a0;
        ppuVar4 = local_5a0;
        ppuVar5 = ppuStack_598;
      } while (uVar17 != 0);
    }
    for (; ppuVar6 = ppuStack_598, ppuVar32 = local_5a0, ppuVar3 != ppuStack_598;
        ppuVar3 = ppuVar3 + 4) {
      local_5a0 = ppuVar4;
      ppuStack_598 = ppuVar5;
      (**(code **)*ppuVar3)(ppuVar3,0);
      ppuVar4 = local_5a0;
      ppuVar5 = ppuStack_598;
      ppuStack_598 = ppuVar6;
      local_5a0 = ppuVar32;
    }
    bVar33 = local_5a0 != (undefined **)0x0;
    local_5a0 = ppuVar4;
    ppuStack_598 = ppuVar5;
    if (bVar33) {
      FUN_18074b280(ppuVar32);
    }
    local_540 = rglVarString::vftable;
    if (local_538 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    puVar8 = puStack_460;
    puVar7 = local_468;
    local_538 = (undefined1 *)0x0;
    local_528 = local_528 & 0xffffffff00000000;
    local_540 = rglString_base::vftable;
    for (puVar23 = local_468; puVar23 != puVar8; puVar23 = puVar23 + 4) {
      (**(code **)*puVar23)(puVar23,0);
    }
    if (puVar7 != (undefined8 *)0x0) {
      FUN_18074b280(puVar7);
    }
  }
  return;
}




/* asset_count_files_recursive @ 0x180094ef0 */

// Function: asset_count_files_recursive
// Purpose: Performs asset count files recursive.
// Description: Implementation of asset_count_files_recursive; see body for parameter and behavior details.
ulonglong asset_count_files_recursive(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_60 = (undefined8 *)0x0;
  puStack_58 = (undefined8 *)0x0;
  local_50 = 0;
  local_48 = 3;
  FUN_1807284c0(0,&local_60,&PTR_vftable_180d00970,param_4,0xfffffffffffffffe);
  puVar3 = puStack_58;
  puVar2 = local_60;
  uVar9 = (longlong)puStack_58 - (longlong)local_60 >> 5;
  local_40 = (undefined8 *)0x0;
  puStack_38 = (undefined8 *)0x0;
  local_30 = 0;
  local_28 = 3;
  FUN_180728260(param_1,&local_40);
  puVar5 = puStack_38;
  puVar4 = local_40;
  uVar7 = (longlong)puStack_38 - (longlong)local_40 >> 5;
  puVar1 = puVar4;
  if (0 < (int)uVar7) {
    uVar7 = uVar7 & 0xffffffff;
    puVar8 = local_40;
    do {
      iVar6 = asset_count_files_recursive(puVar8);
      uVar9 = (ulonglong)(uint)((int)uVar9 + iVar6);
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  for (; puVar1 != puVar5; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  puVar1 = puVar2;
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  return uVar9 & 0xffffffff;
}




/* asset_propagate_load_priority @ 0x180095030 */

// Function: asset_propagate_load_priority
// Purpose: Performs asset propagate load priority.
// Description: Implementation of asset_propagate_load_priority; see body for parameter and behavior details.
void asset_propagate_load_priority(ulonglong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2 + 1;
  puVar3 = (undefined8 *)param_3[2];
  puVar1 = param_3;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar3[4] < param_1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar1 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar1 != param_3) && ((ulonglong)puVar1[4] <= param_1)) goto LAB_180095082;
  }
  puVar1 = param_3;
LAB_180095082:
  uVar5 = *(uint *)(puVar1 + 5);
  if (uVar5 < uVar4) {
    *(uint *)(puVar1 + 5) = uVar4;
    uVar5 = uVar4;
  }
  for (lVar2 = *(longlong *)(param_1 + 0x40); lVar2 != param_1 + 0x38; lVar2 = FUN_180772760(lVar2))
  {
    asset_propagate_load_priority(*(undefined8 *)(lVar2 + 0x20),uVar5,param_3);
  }
  return;
}




/* asset_register_package @ 0x1800950e0 */

// Function: asset_register_package
// Purpose: Performs asset register package.
// Description: Implementation of asset_register_package; see body for parameter and behavior details.
undefined8 asset_register_package(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 *puVar5;
  longlong lVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  longlong lVar10;
  size_t _Size;
  longlong local_res10;
  void *local_50;
  void *local_48;
  void *local_40;
  uint local_38;
  
  local_res10 = param_2;
  guid_tree_insert(param_1 + 0xb0,&local_50,&local_res10,param_4,0xfffffffffffffffe);
  lVar6 = local_res10;
  if ((char)local_48 == '\0') {
    puVar5 = &DAT_180a6d643;
    if (*(undefined1 **)(local_res10 + 0x40) != (undefined1 *)0x0) {
      puVar5 = *(undefined1 **)(local_res10 + 0x40);
    }
    FUN_180722320("Package %s is already registered",puVar5);
    uVar3 = 0;
  }
  else {
    FUN_180295aa0(local_res10);
    lVar10 = *(longlong *)(lVar6 + 0x188) - *(longlong *)(lVar6 + 0x180) >> 3;
    local_38 = *(uint *)(lVar6 + 0x198);
    pvVar7 = (void *)0x0;
    pvVar4 = pvVar7;
    if (lVar10 != 0) {
      pvVar4 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 8,local_38 & 0xff);
    }
    local_40 = (void *)((longlong)pvVar4 + lVar10 * 8);
    pvVar8 = *(void **)(lVar6 + 0x180);
    pvVar9 = pvVar4;
    local_50 = pvVar4;
    if (pvVar8 != *(void **)(lVar6 + 0x188)) {
      _Size = (longlong)*(void **)(lVar6 + 0x188) - (longlong)pvVar8;
      local_48 = pvVar4;
      pvVar8 = memmove(pvVar4,pvVar8,_Size);
      pvVar9 = (void *)((longlong)pvVar8 + ((longlong)_Size >> 3) * 8);
    }
    local_48 = pvVar9;
    asset_sort_items_by_name();
    lVar10 = (longlong)(int)((longlong)pvVar9 - (longlong)pvVar4 >> 3);
    pvVar8 = pvVar7;
    if (0 < lVar10) {
      do {
        asset_add_package_item(param_1,*(undefined8 *)((longlong)pvVar4 + (longlong)pvVar8 * 8));
        pvVar8 = (void *)((longlong)pvVar8 + 1);
        pvVar9 = pvVar7;
      } while ((longlong)pvVar8 < lVar10);
      do {
        (**(code **)(**(longlong **)((longlong)pvVar4 + (longlong)pvVar9 * 8) + 0x50))();
        pvVar9 = (void *)((longlong)pvVar9 + 1);
        pvVar8 = pvVar7;
      } while ((longlong)pvVar9 < lVar10);
      do {
        asset_add_dependency(*(undefined8 *)((longlong)pvVar4 + (longlong)pvVar8 * 8));
        pvVar8 = (void *)((longlong)pvVar8 + 1);
      } while ((longlong)pvVar8 < lVar10);
    }
    asset_collect_sort_dependencies(param_1,&local_50);
    pvVar4 = local_50;
    pvVar8 = pvVar7;
    if (0 < lVar10) {
      do {
        plVar1 = *(longlong **)((longlong)pvVar4 + (longlong)pvVar8 * 8);
        (**(code **)(*(longlong *)plVar1[0x11] + 0x48))();
        (**(code **)(*plVar1 + 0x28))(plVar1);
        pvVar8 = (void *)((longlong)pvVar8 + 1);
        pvVar9 = pvVar7;
      } while ((longlong)pvVar8 < lVar10);
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar6 + 0x180) + (longlong)pvVar9 * 8) + 0x98))()
        ;
        pvVar9 = (void *)((longlong)pvVar9 + 1);
      } while ((longlong)pvVar9 < lVar10);
    }
    iVar2 = (int)(*(longlong *)(param_1 + 0x118) - *(longlong *)(param_1 + 0x110) >> 4);
    lVar6 = (longlong)iVar2;
    if (0 < iVar2) {
      do {
        plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x110) + (longlong)pvVar7);
        (**(code **)(*plVar1 + 0x20))
                  (plVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 8 + (longlong)pvVar7));
        pvVar7 = (void *)((longlong)pvVar7 + 0x10);
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
    if (pvVar4 != (void *)0x0) {
      FUN_18074b280(pvVar4);
    }
    uVar3 = 1;
  }
  return uVar3;
}




/* asset_register_package_items @ 0x180095330 */

// Function: asset_register_package_items
// Purpose: Performs asset register package items.
// Description: Implementation of asset_register_package_items; see body for parameter and behavior details.
bool asset_register_package_items(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  ulonglong *puVar7;
  void *pvVar8;
  undefined1 *puVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  longlong lVar12;
  ulonglong *_Src;
  ulonglong *puVar13;
  longlong lVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 extraout_XMM0_Da;
  int local_res18;
  int local_res20;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  undefined4 local_98;
  longlong local_90;
  ulonglong *local_88;
  ulonglong *puStack_80;
  ulonglong *local_78;
  undefined4 local_70;
  ulonglong local_68;
  longlong local_60;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  local_88 = (ulonglong *)0x0;
  puStack_80 = (ulonglong *)0x0;
  puVar13 = (ulonglong *)0x0;
  local_78 = (ulonglong *)0x0;
  local_70 = 3;
  iVar5 = (int)(param_2[1] - *param_2 >> 3);
  lVar14 = (longlong)iVar5;
  local_60 = lVar14;
  if (iVar5 != 0) {
    puStack_80 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,3);
    local_78 = puStack_80 + lVar14;
  }
  local_res20 = 0;
  local_res18 = 0;
  _Src = puStack_80;
  puVar11 = puStack_80;
  iVar5 = 0;
  local_88 = puStack_80;
  if (0 < lVar14) {
    local_90 = 0;
    puVar1 = (undefined8 *)(param_1 + 0xb0);
    puVar10 = local_78;
    do {
      uVar2 = *(ulonglong *)(*param_2 + local_90 * 8);
      local_68 = uVar2;
      lVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0xd8));
      *(ulonglong *)(lVar14 + 0x20) = uVar2;
      bVar15 = true;
      puVar4 = puVar1;
      puVar6 = *(undefined8 **)(param_1 + 0xc0);
      while (puVar6 != (undefined8 *)0x0) {
        bVar15 = uVar2 < (ulonglong)puVar6[4];
        puVar4 = puVar6;
        if (bVar15) {
          puVar6 = (undefined8 *)puVar6[1];
        }
        else {
          puVar6 = (undefined8 *)*puVar6;
        }
      }
      puVar6 = puVar4;
      if (bVar15) {
        if (puVar4 != *(undefined8 **)(param_1 + 0xb8)) {
          puVar6 = (undefined8 *)FUN_180772390(puVar4);
          goto LAB_180095478;
        }
LAB_18009548a:
        if ((puVar4 == puVar1) ||
           (puVar7 = (ulonglong *)0x1, *(ulonglong *)(lVar14 + 0x20) < (ulonglong)puVar4[4])) {
          puVar7 = puVar13;
        }
        FUN_1807727b0(lVar14,puVar4,puVar1,puVar7);
        *(longlong *)(param_1 + 0xd0) = *(longlong *)(param_1 + 0xd0) + 1;
        local_res18 = local_res18 +
                      (int)(*(longlong *)(uVar2 + 0x188) - *(longlong *)(uVar2 + 0x180) >> 3);
        if (puVar11 < puVar10) {
          puStack_80 = puVar11 + 1;
          *puVar11 = uVar2;
          puVar11 = puStack_80;
        }
        else {
          lVar14 = (longlong)puVar11 - (longlong)_Src >> 3;
          if (lVar14 == 0) {
            lVar12 = 1;
LAB_18009550f:
            puVar7 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,3);
          }
          else {
            lVar12 = lVar14 * 2;
            puVar7 = puVar13;
            if (lVar12 != 0) goto LAB_18009550f;
          }
          puVar10 = puVar7;
          if (_Src != puVar11) {
            pvVar8 = memmove(puVar7,_Src,(longlong)puVar11 - (longlong)_Src);
            puVar10 = (ulonglong *)((longlong)pvVar8 + lVar14 * 8);
          }
          *puVar10 = local_68;
          puVar11 = puVar10 + 1;
          if (_Src != (ulonglong *)0x0) {
            FUN_18074b280(_Src);
          }
          puVar10 = puVar7 + lVar12;
          _Src = puVar7;
          local_88 = puVar7;
          puStack_80 = puVar11;
          local_78 = puVar10;
        }
      }
      else {
LAB_180095478:
        if ((ulonglong)puVar6[4] < *(ulonglong *)(lVar14 + 0x20)) goto LAB_18009548a;
        FUN_18074b280(lVar14);
        local_res20 = local_res20 + 1;
        puVar9 = &DAT_180a6d643;
        if (*(undefined1 **)(uVar2 + 0x40) != (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(uVar2 + 0x40);
        }
        FUN_180722320("Package %s is already registered",puVar9);
      }
      local_90 = local_90 + 1;
      iVar5 = local_res18;
    } while (local_90 < local_60);
  }
  uVar16 = 0;
  local_b0 = 0;
  lStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0x1a;
  if (iVar5 != 0) {
    lStack_a8 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5 * 8,0x1a);
    local_a0 = lStack_a8 + (longlong)iVar5 * 8;
    uVar16 = extraout_XMM0_Da;
  }
  iVar5 = (int)((longlong)puVar11 - (longlong)_Src >> 3);
  puVar11 = puVar13;
  local_b0 = lStack_a8;
  if (0 < iVar5) {
    do {
      uVar2 = _Src[(longlong)puVar11];
      vector_insert_pointers(&local_b0,lStack_a8,*(undefined8 *)(uVar2 + 0x180),
                    *(undefined8 *)(uVar2 + 0x188));
      uVar16 = FUN_180295aa0(uVar2);
      puVar11 = (ulonglong *)((longlong)puVar11 + 1);
    } while ((longlong)puVar11 < (longlong)iVar5);
  }
  lVar14 = local_b0;
  asset_sort_items_by_name(uVar16,&local_b0);
  iVar5 = (int)(lStack_a8 - lVar14 >> 3);
  lVar12 = (longlong)iVar5;
  puVar11 = puVar13;
  if (0 < iVar5) {
    do {
      asset_add_package_item(param_1,*(undefined8 *)(lVar14 + (longlong)puVar11 * 8));
      puVar11 = (ulonglong *)((longlong)puVar11 + 1);
    } while ((longlong)puVar11 < lVar12);
  }
  log_message_default(DAT_180d91db0,"Registering items...\n");
  puVar11 = puVar13;
  if (0 < lVar12) {
    do {
      (**(code **)(**(longlong **)(lVar14 + (longlong)puVar11 * 8) + 0x50))();
      puVar11 = (ulonglong *)((longlong)puVar11 + 1);
      puVar10 = puVar13;
    } while ((longlong)puVar11 < lVar12);
    do {
      asset_add_dependency(*(undefined8 *)(lVar14 + (longlong)puVar10 * 8));
      puVar10 = (ulonglong *)((longlong)puVar10 + 1);
    } while ((longlong)puVar10 < lVar12);
  }
  asset_collect_sort_dependencies(param_1,&local_b0);
  log_message_default(DAT_180d91db0,"Initializing items\n");
  lVar14 = local_b0;
  puVar11 = puVar13;
  if (0 < lVar12) {
    do {
      plVar3 = *(longlong **)(lVar14 + (longlong)puVar11 * 8);
      (**(code **)(*(longlong *)plVar3[0x11] + 0x48))();
      (**(code **)(*plVar3 + 0x28))(plVar3);
      puVar11 = (ulonglong *)((longlong)puVar11 + 1);
      puVar10 = puVar13;
    } while ((longlong)puVar11 < lVar12);
    do {
      (**(code **)(**(longlong **)(lVar14 + (longlong)puVar10 * 8) + 0x98))();
      puVar10 = (ulonglong *)((longlong)puVar10 + 1);
    } while ((longlong)puVar10 < lVar12);
  }
  iVar5 = (int)(*(longlong *)(param_1 + 0x118) - *(longlong *)(param_1 + 0x110) >> 4);
  lVar12 = (longlong)iVar5;
  if (0 < iVar5) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x110) + (longlong)puVar13);
      (**(code **)(*plVar3 + 0x20))
                (plVar3,*(undefined8 *)(*(longlong *)(param_1 + 0x110) + 8 + (longlong)puVar13));
      puVar13 = puVar13 + 2;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x110);
  if (lVar14 != 0) {
    FUN_18074b280(lVar14);
  }
  if (_Src != (ulonglong *)0x0) {
    FUN_18074b280(_Src);
  }
  return local_res20 == 0;
}



