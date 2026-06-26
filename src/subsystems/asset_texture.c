/* Subsystem: asset_texture — grouped by name-prefix + call-graph affinity. */

/* compute_texture_mip_layout @ 0x1800b8ba0 */

void compute_texture_mip_layout(longlong *param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
  uVar13 = 0;
  uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
  if (*(short *)((longlong)param_1 + 0x62) != 0) {
    bVar5 = *(byte *)((longlong)param_1 + 0x65);
    uVar7 = uVar13;
    uVar14 = uVar13;
    do {
      uVar6 = (uint)uVar2;
      uVar11 = (uint)uVar1;
      iVar8 = (int)uVar7;
      uVar7 = uVar13;
      if (bVar5 != 0) {
        do {
          switch(*(undefined4 *)((longlong)param_1 + 0x54)) {
          case 0xf:
          case 0x14:
            lVar9 = 8;
            break;
          default:
            iVar3 = FUN_1802e3c20(*(undefined4 *)((longlong)param_1 + 0x54));
            uVar10 = (ulonglong)uVar6;
            uVar4 = (ulonglong)(iVar3 * uVar11 + 7 >> 3);
            goto LAB_1800b8c75;
          case 0x11:
          case 0x13:
          case 0x15:
          case 0x16:
          case 0x17:
            lVar9 = 0x10;
          }
          uVar4 = uVar13;
          if (uVar11 != 0) {
            uVar12 = uVar11 + 3 >> 2;
            uVar4 = 1;
            if (1 < uVar12) {
              uVar4 = (ulonglong)uVar12;
            }
          }
          uVar10 = uVar13;
          if (uVar6 != 0) {
            uVar12 = uVar6 + 3 >> 2;
            uVar10 = 1;
            if (1 < uVar12) {
              uVar10 = (ulonglong)uVar12;
            }
          }
          uVar4 = lVar9 * uVar4;
LAB_1800b8c75:
          iVar3 = (int)uVar7;
          uVar12 = uVar11 >> 1;
          *(ulonglong *)
           (param_2 + 8 +
           (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18) =
               uVar14;
          lVar9 = *param_1 + uVar14;
          uVar14 = uVar14 + uVar10 * uVar4;
          *(longlong *)
           (param_2 +
           (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18) =
               lVar9;
          *(int *)(param_2 + 0x10 +
                  (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18)
               = (int)uVar4;
          *(int *)(param_2 + 0x14 +
                  (longlong)(int)((uint)*(byte *)((longlong)param_1 + 0x65) * iVar8 + iVar3) * 0x18)
               = (int)(uVar10 * uVar4);
          bVar5 = *(byte *)((longlong)param_1 + 0x65);
          uVar11 = 1;
          if (1 < uVar12) {
            uVar11 = uVar12;
          }
          uVar12 = uVar6 >> 1;
          uVar6 = 1;
          if (1 < uVar12) {
            uVar6 = uVar12;
          }
          uVar7 = (ulonglong)(iVar3 + 1U);
        } while ((int)(iVar3 + 1U) < (int)(uint)bVar5);
      }
      uVar7 = (ulonglong)(iVar8 + 1U);
      uVar1 = *(ushort *)((longlong)param_1 + 0x5c);
      uVar2 = *(ushort *)((longlong)param_1 + 0x5e);
    } while ((int)(iVar8 + 1U) < (int)(uint)*(ushort *)((longlong)param_1 + 0x62));
  }
  return;
}



/* generated_texture_build_name @ 0x1800c14c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generated_texture_build_name(longlong param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  size_t _Size;
  uint uVar13;
  undefined4 extraout_XMM0_Da;
  undefined **local_100;
  undefined1 *local_f8;
  uint local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined1 *local_d8;
  int local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined1 *local_b8;
  uint local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  undefined1 *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined1 *local_78;
  uint local_70;
  undefined8 local_68;
  undefined **local_60;
  void *local_58;
  int local_50;
  undefined4 local_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Dst = (undefined1 *)0x0;
  uVar8 = 0;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
  puVar9 = &DAT_180a6d643;
  if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
    puVar9 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
  }
  (*(code *)rglVarString::vftable[2])(&local_100,puVar9);
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e580a8) {
    _Init_thread_header(&DAT_180e580a8);
    if (DAT_180e580a8 == -1) {
      _DAT_180e580b0 = rglVarString::vftable;
      _DAT_180e580c8 = 0;
      DAT_180e580b8 = (char *)0x0;
      DAT_180e580c0 = 0;
      DAT_180e580b8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
      *DAT_180e580b8 = '\0';
      uVar3 = FUN_18074b310(DAT_180e580b8);
      pcVar1 = DAT_180e580b8;
      uVar12 = s_GeneratedTextures__180ae50a8._8_8_;
      _DAT_180e580c8 = CONCAT44(DAT_180e580cc,uVar3);
      *(undefined8 *)DAT_180e580b8 = s_GeneratedTextures__180ae50a8._0_8_;
      *(undefined8 *)(pcVar1 + 8) = uVar12;
      *(undefined2 *)(pcVar1 + 0x10) = s_GeneratedTextures__180ae50a8._16_2_;
      pcVar1[0x12] = s_GeneratedTextures__180ae50a8[0x12];
      DAT_180e580c0 = 0x12;
      atexit(FUN_180a272f0);
      _Init_thread_footer(&DAT_180e580a8);
    }
  }
  local_80 = rglVarString::vftable;
  local_68 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0;
  puVar9 = _Dst;
  if (DAT_180e580c0 == 0) {
LAB_1800c160d:
    uVar7 = uVar8;
    if (DAT_180e580b8 != (char *)0x0) {
      uVar7 = 0;
      local_70 = 0;
      if (puVar9 != (undefined1 *)0x0) {
        *puVar9 = 0;
      }
      local_68 = local_68 & 0xffffffff;
    }
  }
  else {
    iVar2 = DAT_180e580c0 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *puVar9 = 0;
    local_78 = puVar9;
    uVar3 = FUN_18074b310(puVar9);
    local_68 = CONCAT44(local_68._4_4_,uVar3);
    if (DAT_180e580c0 == 0) goto LAB_1800c160d;
    memcpy(puVar9,DAT_180e580b8,(ulonglong)(DAT_180e580c0 + 1));
    local_70 = DAT_180e580c0;
    local_68 = CONCAT44(DAT_180e580cc,(undefined4)local_68);
    uVar7 = DAT_180e580c0;
  }
  uVar13 = local_f0;
  local_a0 = rglVarString::vftable;
  local_88 = 0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  _Size = (size_t)local_f0;
  uVar4 = 0;
  if (local_f8 == (void *)0x0) {
LAB_1800c16a2:
    uVar8 = uVar4;
    if (uVar13 != 0) {
      memcpy(_Dst,local_f8,_Size);
    }
  }
  else if (local_f0 != 0) {
    iVar2 = local_f0 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst = 0;
    local_98 = _Dst;
    uVar4 = FUN_18074b310(_Dst);
    local_88 = CONCAT44(local_88._4_4_,uVar4);
    goto LAB_1800c16a2;
  }
  local_90 = uVar13;
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  uVar3 = local_e8._4_4_;
  local_88 = CONCAT44(local_e8._4_4_,(undefined4)local_88);
  if (0 < (int)uVar7) {
    uVar13 = uVar7 + uVar13;
    if (uVar13 != 0) {
      uVar4 = uVar13 + 1;
      if (_Dst == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *_Dst = 0;
      }
      else {
        if (uVar4 <= uVar8) goto LAB_1800c173c;
        _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar4,0x10,0x13);
      }
      local_98 = _Dst;
      uVar5 = FUN_18074b310(_Dst);
      local_88 = CONCAT44(local_88._4_4_,uVar5);
    }
LAB_1800c173c:
    memcpy(_Dst + _Size,puVar9,(longlong)(int)(uVar7 + 1));
    _Size = (size_t)uVar13;
    local_90 = uVar13;
  }
  _Dst_00 = (undefined1 *)0x0;
  FUN_180722d50(&local_60,param_1 + 0x10);
  uVar7 = 0;
  local_c0 = rglVarString::vftable;
  local_a8 = 0;
  local_b8 = (undefined1 *)0x0;
  local_b0 = 0;
  uVar8 = (uint)_Size;
  puVar10 = _Dst_00;
  if (_Dst == (undefined1 *)0x0) {
LAB_1800c17e1:
    uVar7 = (uint)puVar10;
    if (uVar8 != 0) {
      memcpy(_Dst_00,_Dst,_Size);
    }
  }
  else if (uVar8 != 0) {
    iVar2 = uVar8 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *_Dst_00 = 0;
    local_b8 = _Dst_00;
    puVar10 = (undefined1 *)FUN_18074b310(_Dst_00);
    local_a8 = CONCAT44(local_a8._4_4_,(int)puVar10);
    goto LAB_1800c17e1;
  }
  if (_Dst_00 != (undefined1 *)0x0) {
    _Dst_00[_Size] = 0;
  }
  local_a8 = CONCAT44(uVar3,(undefined4)local_a8);
  local_b0 = uVar8;
  if (0 < local_50) {
    uVar13 = local_50 + uVar8;
    if (uVar13 != 0) {
      if (_Dst_00 == (undefined1 *)0x0) {
        iVar2 = uVar13 + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *_Dst_00 = 0;
      }
      else {
        if (uVar13 + 1 <= uVar7) goto LAB_1800c187f;
        _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar13 + 1,0x10,0x13);
      }
      local_b8 = _Dst_00;
      uVar5 = FUN_18074b310(_Dst_00);
      local_a8 = CONCAT44(local_a8._4_4_,uVar5);
    }
LAB_1800c187f:
    memcpy(_Dst_00 + _Size,local_58,(longlong)(local_50 + 1));
    _Size = (size_t)uVar13;
    local_b0 = uVar13;
  }
  puVar11 = (undefined1 *)0x0;
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = (undefined1 *)0x0;
  local_d0 = 0;
  iVar2 = (int)_Size;
  puVar10 = puVar11;
  if (_Dst_00 == (undefined1 *)0x0) {
LAB_1800c1917:
    if (iVar2 != 0) {
      memcpy(puVar10,_Dst_00,_Size);
    }
  }
  else if (iVar2 != 0) {
    iVar6 = iVar2 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar10 = 0;
    local_d8 = puVar10;
    puVar11 = (undefined1 *)FUN_18074b310(puVar10);
    local_c8 = CONCAT44(local_c8._4_4_,(int)puVar11);
    goto LAB_1800c1917;
  }
  uVar8 = (uint)puVar11;
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[_Size] = 0;
  }
  local_c8 = CONCAT44(uVar3,(undefined4)local_c8);
  iVar6 = iVar2 + 4;
  if (iVar6 != 0) {
    uVar7 = iVar2 + 5;
    local_d0 = iVar2;
    if (puVar10 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar10 = 0;
    }
    else {
      if (uVar7 <= uVar8) goto LAB_1800c19ac;
      puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar7,0x10,0x13);
    }
    local_d8 = puVar10;
    uVar8 = FUN_18074b310(puVar10);
    local_c8 = CONCAT44(local_c8._4_4_,uVar8);
  }
LAB_1800c19ac:
  *(undefined4 *)(puVar10 + _Size) = _DAT_180ae50cc;
  puVar10[_Size + 4] = DAT_180ae50d0;
  if (local_f8 != (void *)0x0) {
    local_d0 = iVar6;
    FUN_18074b280();
  }
  local_e8 = CONCAT44(uVar3,uVar8);
  local_d0 = 0;
  local_d8 = (undefined1 *)0x0;
  local_c8 = 0;
  local_e0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  local_f8 = puVar10;
  local_f0 = iVar6;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_b8 = (undefined1 *)0x0;
  local_a8 = local_a8 & 0xffffffff00000000;
  local_c0 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  if (local_58 != (void *)0x0) {
    FUN_18074b280();
  }
  local_58 = (void *)0x0;
  local_48 = 0;
  local_60 = rglString_base::vftable;
  local_a0 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_98 = (undefined1 *)0x0;
  local_88 = local_88 & 0xffffffff00000000;
  local_a0 = rglString_base::vftable;
  local_80 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_78 = (undefined1 *)0x0;
  local_68 = local_68 & 0xffffffff00000000;
  local_80 = rglString_base::vftable;
  uVar12 = FUN_1802777c0(param_1);
  FUN_180261e00(extraout_XMM0_Da,&local_100,4,uVar12);
  local_100 = rglVarString::vftable;
  if (local_f8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* texture_upload_gpu_data_texture @ 0x1800c3870 */

void texture_upload_gpu_data_texture(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_40 [56];
  
  uVar1 = *(undefined8 *)(param_1 + 0x100);
  uVar2 = resource_obj_copy(local_40,param_1 + 200,param_3,param_4,0xfffffffffffffffe);
  gpu_device_create_data_texture(DAT_180d91cf8,uVar2,uVar1);
  return;
}



/* resource_find_texture @ 0x1800cc7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 resource_find_texture(undefined8 param_1,undefined8 param_2,char *param_3,undefined1 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d91db8;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = '\0';
  local_98 = param_2;
  if (param_3 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_3[lVar2] != '\0');
    local_78 = (undefined4)lVar2;
    strcpy_s(local_70,0x40,param_3);
  }
  resource_find_texture_warn(uVar1,param_2,&local_88,param_4);
  return param_2;
}



/* log_texture_resource_count @ 0x1801933a0 */

undefined8 log_texture_resource_count(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  resource_log_texture_count(param_1,param_1,param_3,param_3,0,0xfffffffffffffffe);
  return param_1;
}



