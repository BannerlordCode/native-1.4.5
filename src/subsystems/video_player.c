/* Subsystem: video_player — grouped by name-prefix + call-graph affinity. */

/* video_player_set_vtable @ 0x18011d520 */

void video_player_set_vtable(undefined8 *param_1)

{
  *param_1 = rglVideo_player::vftable;
  return;
}



/* video_player_destroy @ 0x18011d530 */

undefined8 * video_player_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglVideo_player::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* video_player_get_state @ 0x18011d560 */

uint video_player_get_state(longlong param_1)

{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x120) >> 9),(char)(*(uint *)(param_1 + 0x120) >> 1))
         & 0xffffff01;
}



/* video_player_frame_task_init @ 0x18011d570 */

undefined8 *
video_player_frame_task_init(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  concurrent_task_base_init();
  *param_1 = rglVideo_player_get_frame_task::vftable;
  param_1[0x19] = param_2;
  *(undefined4 *)(param_1 + 0x2001b) = param_3;
  *(undefined4 *)((longlong)param_1 + 0x1000dc) = param_4;
  return param_1;
}



/* video_player_decode_frame @ 0x18011d5e0 */

void video_player_decode_frame(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  
  lVar2 = *(longlong *)(param_1 + 200);
  uVar4 = (ulonglong)*(int *)(param_1 + 0x1000d8);
  if (((ulonglong)(*(longlong *)(lVar2 + 0x380) - *(longlong *)(lVar2 + 0x378) >> 2) <= uVar4) &&
     ((*(uint *)(lVar2 + 0x120) & 4) == 0)) {
    *(uint *)(lVar2 + 0x120) = *(uint *)(lVar2 + 0x120) & 0xfffffffd;
    return;
  }
  iVar1 = *(int *)(*(longlong *)(lVar2 + 0x378) + uVar4 * 4);
  std::basic_istream<char,std::char_traits<char>_>::seekg
            ((basic_istream<char,std::char_traits<char>_> *)(lVar2 + 0x128),
             (longlong)*(int *)(*(longlong *)(lVar2 + 0x358) + uVar4 * 4),0);
  std::basic_istream<char,std::char_traits<char>_>::read
            ((basic_istream<char,std::char_traits<char>_> *)(*(longlong *)(param_1 + 200) + 0x128),
             (char *)(param_1 + 0xd8),(longlong)iVar1);
  FUN_180772ec0(*(longlong *)(param_1 + 200) + 0x318,param_1 + 0xd8,iVar1,0,0);
  local_res8 = 0;
  lVar3 = FUN_180772f20(*(longlong *)(param_1 + 200) + 0x318,&local_res8);
  lVar2 = *(longlong *)(param_1 + 200);
  *(longlong *)(param_1 + 0xd0) = lVar3;
  if (lVar3 == 0) {
    *(uint *)(lVar2 + 0x120) = *(uint *)(lVar2 + 0x120) & 0xfffffffd;
  }
  else {
    video_player_convert_yuv_to_bgra(lVar2,*(undefined8 *)(lVar2 + 0x240 + (longlong)*(int *)(param_1 + 0x1000dc) * 8),
                  lVar3);
  }
  *(undefined1 *)((longlong)*(int *)(param_1 + 0x1000dc) + 0x2a8 + *(longlong *)(param_1 + 200)) = 1
  ;
  return;
}



/* video_player_vpx_construct @ 0x18011d770 */

undefined8 * video_player_vpx_construct(undefined8 *param_1)

{
  basic_istream<char,std::char_traits<char>_> *this;
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = 0;
  *param_1 = rglVideo_player::vftable;
  *param_1 = rglVideo_player_vpx::vftable;
  plVar2 = param_1 + 1;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *plVar2 = (longlong)rglConstString<256>::vftable;
  param_1[2] = param_1 + 4;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  this = (basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x25);
  *(undefined **)this = &DAT_180ae7e40;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(param_1 + 0x3b));
  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>
            (this,(basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 0x27),false);
  *(undefined ***)(this + *(int *)(*(longlong *)this + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + (longlong)*(int *)(*(longlong *)this + 4) + -4) =
       *(int *)(*(longlong *)this + 4) + -0xb0;
  basic_filebuf_ctor(param_1 + 0x27);
  param_1[0x47] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  plVar1 = param_1 + 0x50;
  *plVar1 = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  *(undefined4 *)(param_1 + 0x53) = 3;
  param_1[0x54] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x61] = DAT_180d9d9c0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 3;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 3;
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  param_1[0x58] = 0;
  vector_ptr_resize_three(plVar1);
  plVar2 = (longlong *)param_1[0x54];
  param_1[0x54] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  do {
    param_1[lVar5 + 0x48] = 0;
    plVar2 = *(longlong **)(*plVar1 + lVar5 * 8);
    *(undefined8 *)(*plVar1 + lVar5 * 8) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    *(undefined1 *)((longlong)param_1 + lVar5 + 0x2a8) = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 < 3);
  uVar4 = FUN_180773cf0();
  iVar3 = FUN_180772da0(param_1 + 99,uVar4,0,0,9);
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  return param_1;
}



/* video_player_vpx_deleting_destructor @ 0x18011d9c0 */

void * video_player_vpx_deleting_destructor(void *param_1,ulonglong param_2)

{
  video_player_vpx_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* video_player_vpx_destruct @ 0x18011da80 */

void video_player_vpx_destruct(undefined8 *param_1)

{
  *param_1 = rglVideo_player_vpx::vftable;
  if (param_1[0x6f] != 0) {
    FUN_18074b280();
  }
  if (param_1[0x6b] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x54] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x54] + 0x38))();
  }
  vector_release_pointers();
  if ((longlong *)param_1[0x4f] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4f] + 0x38))();
  }
  if ((longlong *)param_1[0x4e] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x4e] + 0x38))();
  }
  if ((longlong *)param_1[0x47] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x47] + 0x38))();
  }
  basic_ifstream_destructor(param_1 + 0x25);
  param_1[1] = rglString_base::vftable;
  *param_1 = rglVideo_player::vftable;
  return;
}



/* video_player_vpx_decode_frame @ 0x18011e410 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 video_player_vpx_decode_frame(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  std::basic_istream<char,std::char_traits<char>_>::read
            ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),
             (char *)(param_1 + 0x2f8),0xc);
  if ((((*(int *)((longlong)*(int *)(*(longlong *)(param_1 + 0x128) + 4) + 0x138 + param_1) == 0) &&
       (iVar1 = *(int *)(param_1 + 0x2f8), iVar1 < 0x100001)) &&
      (std::basic_istream<char,std::char_traits<char>_>::read
                 ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),
                  &stack0xffffffffffefffe8,(longlong)iVar1),
      *(int *)((longlong)*(int *)(*(longlong *)(param_1 + 0x128) + 4) + 0x138 + param_1) == 0)) &&
     (iVar1 = FUN_180772ec0(param_1 + 0x318,&stack0xffffffffffefffe8,iVar1,0), iVar1 == 0)) {
    lVar2 = FUN_180772f20(param_1 + 0x318,&stack0xffffffffffefffd8);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(lVar2 + 0x18);
    std::basic_istream<char,std::char_traits<char>_>::seekg
              ((basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128),0x20,0);
    return 1;
  }
  return 0;
}



/* video_player_build_frame_index @ 0x18011e570 */

void video_player_build_frame_index(longlong param_1)

{
  basic_istream<char,std::char_traits<char>_> *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  longlong lVar9;
  int iVar10;
  int iStack_64;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  
  this = (basic_istream<char,std::char_traits<char>_> *)(param_1 + 0x128);
  piVar4 = (int *)std::basic_istream<char,std::char_traits<char>_>::tellg(this);
  iVar1 = piVar4[2];
  iVar2 = *piVar4;
  iVar3 = *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1);
  do {
    if ((iVar3 != 0) ||
       (std::basic_istream<char,std::char_traits<char>_>::read(this,(char *)(param_1 + 0x2f8),0xc),
       *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1) != 0)) {
      lVar9 = basic_filebuf_close(param_1 + 0x138);
      if (lVar9 == 0) {
        std::basic_ios<char,std::char_traits<char>_>::setstate
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),2,false);
      }
      std::basic_ios<char,std::char_traits<char>_>::clear
                ((basic_ios<char,std::char_traits<char>_> *)
                 (param_1 + 0x128 + (longlong)*(int *)(*(longlong *)this + 4)),0,false);
      lVar9 = basic_filebuf_open(param_1 + 0x138);
      if (lVar9 == 0) {
        std::basic_ios<char,std::char_traits<char>_>::setstate
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),2,false);
      }
      else {
        std::basic_ios<char,std::char_traits<char>_>::clear
                  ((basic_ios<char,std::char_traits<char>_> *)
                   (this + *(int *)(*(longlong *)this + 4)),0,false);
      }
      iStack_64 = iVar1 + iVar2 >> 0x1f;
      iStack_44 = iStack_64;
      uStack_40 = 0;
      uStack_3c = 0;
      local_38 = 0;
      local_48 = iVar1 + iVar2;
      std::basic_istream<char,std::char_traits<char>_>::seekg(this,&local_48);
      return;
    }
    iVar3 = *(int *)(param_1 + 0x2f8);
    piVar5 = (int *)std::basic_istream<char,std::char_traits<char>_>::tellg(this);
    piVar4 = *(int **)(param_1 + 0x360);
    iVar10 = piVar5[2] + *piVar5;
    if (piVar4 < *(int **)(param_1 + 0x368)) {
      *(int **)(param_1 + 0x360) = piVar4 + 1;
      *piVar4 = iVar10;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x358);
      lVar9 = (longlong)piVar4 - (longlong)piVar5 >> 2;
      if (lVar9 == 0) {
        lVar9 = 1;
LAB_18011e69d:
        piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4);
        piVar5 = *(int **)(param_1 + 0x358);
        piVar4 = *(int **)(param_1 + 0x360);
      }
      else {
        lVar9 = lVar9 * 2;
        if (lVar9 != 0) goto LAB_18011e69d;
        piVar6 = (int *)0x0;
      }
      piVar8 = piVar6;
      if (piVar5 != piVar4) {
        pvVar7 = memmove(piVar6,piVar5,(longlong)piVar4 - (longlong)piVar5);
        piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar4 - (longlong)piVar5 >> 2) * 4);
      }
      *piVar8 = iVar10;
      if (*(longlong *)(param_1 + 0x358) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 0x358) = piVar6;
      *(int **)(param_1 + 0x368) = piVar6 + lVar9;
      *(int **)(param_1 + 0x360) = piVar8 + 1;
    }
    piVar4 = *(int **)(param_1 + 0x380);
    if (piVar4 < *(int **)(param_1 + 0x388)) {
      *(int **)(param_1 + 0x380) = piVar4 + 1;
      *piVar4 = iVar3;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x378);
      lVar9 = (longlong)piVar4 - (longlong)piVar5 >> 2;
      if (lVar9 == 0) {
        lVar9 = 1;
LAB_18011e766:
        piVar6 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4);
        piVar5 = *(int **)(param_1 + 0x378);
        piVar4 = *(int **)(param_1 + 0x380);
      }
      else {
        lVar9 = lVar9 * 2;
        if (lVar9 != 0) goto LAB_18011e766;
        piVar6 = (int *)0x0;
      }
      piVar8 = piVar6;
      if (piVar5 != piVar4) {
        pvVar7 = memmove(piVar6,piVar5,(longlong)piVar4 - (longlong)piVar5);
        piVar8 = (int *)((longlong)pvVar7 + ((longlong)piVar4 - (longlong)piVar5 >> 2) * 4);
      }
      *piVar8 = iVar3;
      if (*(longlong *)(param_1 + 0x378) != 0) {
        FUN_18074b280();
      }
      *(int **)(param_1 + 0x378) = piVar6;
      *(int **)(param_1 + 0x388) = piVar6 + lVar9;
      *(int **)(param_1 + 0x380) = piVar8 + 1;
    }
    std::basic_istream<char,std::char_traits<char>_>::seekg(this,(longlong)(iVar10 + iVar3),0);
    iVar3 = *(int *)((longlong)*(int *)(*(longlong *)this + 4) + 0x138 + param_1);
  } while( true );
}



/* video_player_shutdown @ 0x18011e910 */

void video_player_shutdown(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  uint uVar14;
  char cVar16;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_70;
  longlong *plStack_68;
  longlong *local_60;
  undefined4 local_58;
  int iVar15;
  
  uVar10 = 0;
  if (DAT_180d8dce8 != 0) {
    local_70 = (longlong *)0x0;
    plStack_68 = (longlong *)0x0;
    local_60 = (longlong *)0x0;
    local_58 = 3;
    vector_reserve_pointers(&local_70,*(longlong *)(param_1 + 0x288) - *(longlong *)(param_1 + 0x280) >> 3,
                  param_3,param_4,0xfffffffffffffffe);
    local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffff00000000);
    lVar13 = *(longlong *)(param_1 + 0x280);
    plVar6 = local_60;
    plVar8 = plStack_68;
    plVar5 = plStack_68;
    plVar11 = local_70;
    plVar12 = local_70;
    uVar7 = uVar10;
    if (*(longlong *)(param_1 + 0x288) - lVar13 >> 3 != 0) {
      do {
        plVar1 = *(longlong **)(lVar13 + uVar10);
        plVar5 = plVar8;
        plVar12 = plVar11;
        iVar15 = (int)uVar7;
        if (plVar1 != (longlong *)0x0) {
          if (plVar8 < plVar6) {
            plVar5 = plVar8 + 1;
            *plVar8 = (longlong)plVar1;
            plStack_68 = plVar5;
            (**(code **)(*plVar1 + 0x28))();
          }
          else {
            lVar4 = (longlong)plVar8 - (longlong)plVar11 >> 3;
            plVar6 = plVar11;
            if (lVar4 == 0) {
              lVar4 = 1;
LAB_18011ea00:
              plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(undefined1)local_58);
              plVar12 = plVar5;
            }
            else {
              lVar4 = lVar4 * 2;
              if (lVar4 != 0) goto LAB_18011ea00;
              plVar5 = (longlong *)0x0;
              plVar12 = plVar5;
            }
            for (; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              *plVar5 = *plVar6;
              *plVar6 = 0;
              plVar5 = plVar5 + 1;
            }
            plVar6 = *(longlong **)(lVar13 + uVar10);
            *plVar5 = (longlong)plVar6;
            if (plVar6 != (longlong *)0x0) {
              (**(code **)(*plVar6 + 0x28))();
            }
            plVar5 = plVar5 + 1;
            for (plVar6 = plVar11; plVar6 != plVar8; plVar6 = plVar6 + 1) {
              if ((longlong *)*plVar6 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar6 + 0x38))();
              }
            }
            if (plVar11 != (longlong *)0x0) {
              FUN_18074b280(plVar11);
            }
            plVar6 = plVar12 + lVar4;
            iVar15 = (int)local_res10;
            local_70 = plVar12;
            plStack_68 = plVar5;
            local_60 = plVar6;
          }
        }
        uVar14 = iVar15 + 1;
        local_res10 = (longlong *)CONCAT44(local_res10._4_4_,uVar14);
        uVar10 = uVar10 + 8;
        lVar13 = *(longlong *)(param_1 + 0x280);
        plVar8 = plVar5;
        plVar11 = plVar12;
        uVar7 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 <
               (ulonglong)(*(longlong *)(param_1 + 0x288) - lVar13 >> 3));
    }
    lVar13 = DAT_180d8dce8;
    uVar10 = (longlong)plVar5 - (longlong)plVar12 >> 3;
    do {
      uVar7 = 0;
      bVar3 = false;
      if (uVar10 == 0) break;
      do {
        plVar5 = plVar12 + uVar7;
        plVar6 = (longlong *)*plVar5;
        pcVar2 = *(code **)(*plVar6 + 0x70);
        if (pcVar2 == task_cancel_flag_get) {
          cVar16 = (char)plVar6[3] != '\0';
          plVar12 = local_70;
        }
        else {
          cVar16 = (*pcVar2)();
        }
        if (cVar16 == '\0') {
          bVar3 = true;
          plVar6 = (longlong *)find_current_thread_context(lVar13);
          cVar16 = (**(code **)(*plVar6 + 0x20))(plVar6,0);
          if (cVar16 == '\0') {
            plVar5 = (longlong *)*plVar5;
            pcVar2 = *(code **)(*plVar5 + 0x88);
            if (pcVar2 == concurrent_task_wait_wrapper) {
              concurrent_task_wait(plVar5 + 5);
            }
            else {
              (*pcVar2)();
            }
          }
        }
        uVar7 = (ulonglong)((int)uVar7 + 1);
      } while (uVar7 < uVar10);
    } while (bVar3);
    lVar13 = DAT_180d8dce8;
    plVar5 = *(longlong **)(param_1 + 0x2a0);
    if (plVar5 != (longlong *)0x0) {
      local_res10 = plVar5;
      (**(code **)(*plVar5 + 0x28))();
      worker_thread_run_loop(lVar13,&local_res10,0);
    }
    thread_exit_cleanup(DAT_180d8dce8);
    plVar6 = plStack_68;
    for (plVar5 = plVar12; plVar5 != plVar6; plVar5 = plVar5 + 1) {
      if ((longlong *)*plVar5 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar5 + 0x38))();
      }
    }
    if (plVar12 != (longlong *)0x0) {
      FUN_18074b280(plVar12);
    }
  }
  lVar13 = 3;
  local_res18 = *(longlong **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  if (((*(longlong **)(param_1 + 0x278) != (longlong *)0x0) &&
      (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))(), cVar16 != '\0')) &&
     (cVar16 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x88))(), cVar16 != '\0')) {
    (**(code **)(**(longlong **)(param_1 + 0x278) + 0x70))();
  }
  local_res20 = *(longlong **)(param_1 + 0x278);
  *(undefined8 *)(param_1 + 0x278) = 0;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  puVar9 = (undefined8 *)(param_1 + 0x240);
  do {
    plVar5 = (longlong *)*puVar9;
    if (plVar5 != (longlong *)0x0) {
      if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
        FUN_18074b280();
        *plVar5 = 0;
        plVar5[2] = 0;
        plVar5[1] = 0;
      }
      FUN_18074b280(plVar5);
    }
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  plVar5 = *(longlong **)(param_1 + 600);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 600) = 0;
  plVar5 = *(longlong **)(param_1 + 0x260);
  if (plVar5 != (longlong *)0x0) {
    if (((char)plVar5[3] == '\0') && (*plVar5 != 0)) {
      FUN_18074b280();
      *plVar5 = 0;
      plVar5[2] = 0;
      plVar5[1] = 0;
    }
    FUN_18074b280(plVar5);
  }
  *(undefined8 *)(param_1 + 0x260) = 0;
  return;
}



/* video_player_stop @ 0x18011ed70 */

void video_player_stop(longlong param_1)

{
  char cVar1;
  
  *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) & 0xfffffffd;
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0xe0))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(longlong **)(param_1 + 0x278) + 0x88))();
      if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00018011edbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(longlong **)(param_1 + 0x278) + 0x70))();
        return;
      }
    }
  }
  return;
}



/* video_player_present_frame @ 0x18011edd0 */

void video_player_present_frame(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar6;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *local_20;
  code *local_18;
  
  uVar6 = 0xfffffffffffffffe;
  memcpy((void *)**(undefined8 **)(param_1 + 600 + (longlong)*(int *)(param_1 + 0x268) * 8),
         (void *)**(undefined8 **)(param_1 + 0x240 + (longlong)*(int *)(param_1 + 0x2b0) * 8),
         (longlong)(*(int *)(param_1 + 0x2b8) * *(int *)(param_1 + 0x2b4) * 4));
  uVar1 = *(undefined4 *)(param_1 + 0x2b0);
  uVar2 = *(undefined4 *)(param_1 + 0x268);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,uVar6);
  local_res10 = (longlong **)&local_30;
  local_20 = &LAB_18011fac0;
  local_18 = render_lock_texture;
  local_40 = (undefined4)param_1;
  uStack_3c = (undefined4)((ulonglong)param_1 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  uStack_28 = uVar1;
  uStack_24 = uVar2;
  plVar4 = (longlong *)simple_task_construct(uVar6,&local_30);
  if (plVar4 != (longlong *)0x0) {
    local_res8 = plVar4;
    (**(code **)(*plVar4 + 0x28))(plVar4);
  }
  local_res8 = *(longlong **)(param_1 + 0x2a0);
  *(longlong **)(param_1 + 0x2a0) = plVar4;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  uVar6 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x2a0);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  dispatch_render_queue_task(uVar6,&local_res8);
  *(undefined1 *)((longlong)*(int *)(param_1 + 0x2b0) + 0x2a8 + param_1) = 0;
  iVar5 = *(int *)(param_1 + 0x2b0) + 1;
  *(int *)(param_1 + 0x2b0) =
       iVar5 + (iVar5 / 3 + (iVar5 >> 0x1f) +
               (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
  uVar3 = *(int *)(param_1 + 0x268) + 1U & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x268) = uVar3;
  return;
}



/* video_player_render @ 0x18011f190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void video_player_render(longlong param_1,undefined8 param_2)

{
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined2 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined2 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (*(longlong *)(param_1 + 0x270) != 0) {
    video_player_log_stutter();
    local_48 = _DAT_180ae2670;
    uStack_40 = _UNK_180ae2678;
    local_38 = _DAT_180ae2680;
    uStack_30 = _UNK_180ae2688;
    local_28 = _DAT_180ae2690;
    uStack_20 = _UNK_180ae2698;
    local_18 = _DAT_180ae26a0;
    uStack_10 = _UNK_180ae26a8;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_d8 = 0;
    local_c8 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_98 = 0;
    local_90 = 0;
    local_74 = 0;
    local_58 = 0;
    local_78 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_d0 = 0xffffffff;
    local_cc = 0xff00;
    local_c0 = 0xffffffffffffffff;
    local_b8 = 0xffffffff;
    local_b4 = 0xff;
    local_b0 = 0xffffffff;
    local_9c = 0x400;
    mesh_render_submit(*(undefined8 *)(param_1 + 0x270),param_2,&local_48,0,&local_d8);
  }
  return;
}



/* video_player_convert_yuv_to_bgra @ 0x18011f290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void video_player_convert_yuv_to_bgra(undefined8 param_1,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  char cVar27;
  char cVar33;
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [15];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  unkuint9 Var75;
  undefined1 auVar76 [11];
  undefined1 auVar77 [13];
  undefined1 auVar78 [15];
  unkuint9 Var79;
  undefined1 auVar80 [11];
  undefined1 auVar81 [13];
  undefined1 auVar82 [15];
  undefined1 auVar83 [11];
  undefined1 auVar84 [13];
  undefined1 auVar85 [15];
  undefined1 auVar86 [11];
  undefined1 auVar87 [13];
  ushort uVar88;
  undefined1 auVar89 [15];
  undefined1 auVar90 [11];
  undefined1 auVar91 [13];
  undefined1 auVar92 [14];
  undefined1 auVar93 [12];
  unkbyte10 Var94;
  undefined1 auVar95 [14];
  undefined1 auVar96 [12];
  undefined1 auVar97 [15];
  undefined1 auVar98 [11];
  undefined1 auVar99 [13];
  undefined1 auVar100 [15];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  undefined1 auVar105 [15];
  undefined1 auVar106 [15];
  undefined1 auVar107 [15];
  undefined3 uVar108;
  undefined1 auVar109 [15];
  undefined1 auVar110 [15];
  unkbyte9 Var111;
  undefined1 auVar112 [15];
  undefined1 auVar113 [15];
  uint uVar114;
  undefined5 uVar115;
  undefined1 auVar116 [12];
  undefined8 uVar117;
  undefined1 auVar118 [12];
  undefined1 auVar119 [14];
  undefined8 uVar120;
  undefined1 auVar121 [14];
  undefined1 (*pauVar122) [16];
  undefined1 (*pauVar123) [16];
  undefined1 (*pauVar124) [16];
  longlong lVar125;
  undefined1 (*pauVar126) [16];
  undefined1 (*pauVar127) [16];
  uint uVar128;
  ulonglong *puVar129;
  ulonglong *puVar130;
  ulonglong uVar131;
  longlong lVar132;
  undefined1 (*pauVar133) [16];
  short sVar134;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  short sVar145;
  short sVar153;
  short sVar154;
  short sVar155;
  short sVar156;
  short sVar157;
  short sVar158;
  short sVar159;
  undefined1 auVar146 [16];
  undefined1 auVar149 [16];
  short sVar160;
  short sVar165;
  short sVar166;
  short sVar167;
  short sVar168;
  short sVar169;
  short sVar170;
  short sVar171;
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined2 uVar175;
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar184 [16];
  wchar_t wVar185;
  wchar_t wVar188;
  wchar_t wVar189;
  wchar_t wVar190;
  wchar_t wVar191;
  wchar_t wVar192;
  wchar_t wVar193;
  wchar_t wVar194;
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar195 [16];
  wchar_t wVar196;
  short sVar197;
  wchar_t wVar198;
  short sVar199;
  wchar_t wVar200;
  short sVar201;
  wchar_t wVar202;
  short sVar203;
  wchar_t wVar204;
  short sVar205;
  wchar_t wVar206;
  short sVar207;
  wchar_t wVar208;
  short sVar209;
  wchar_t wVar210;
  short sVar211;
  short sVar212;
  short sVar213;
  short sVar214;
  short sVar215;
  short sVar216;
  short sVar217;
  short sVar218;
  short sVar219;
  short sVar220;
  short sVar221;
  short sVar222;
  short sVar223;
  short sVar224;
  short sVar225;
  short sVar226;
  short sVar227;
  short sVar228;
  short sVar229;
  short sVar230;
  short sVar231;
  short sVar232;
  short sVar233;
  short sVar234;
  short sVar235;
  short sVar236;
  short sVar237;
  short sVar238;
  short sVar239;
  short sVar240;
  short sVar241;
  short sVar242;
  short sVar243;
  undefined1 auVar244 [16];
  short sVar245;
  short sVar246;
  short sVar247;
  short sVar248;
  short sVar249;
  short sVar250;
  byte bVar253;
  short sVar251;
  short sVar252;
  short sVar254;
  short sVar255;
  short sVar256;
  short sVar257;
  short sVar258;
  short sVar259;
  short sVar260;
  short sVar261;
  short sVar262;
  short sVar263;
  short sVar264;
  short sVar265;
  short sVar266;
  short sVar267;
  short sVar268;
  short sVar269;
  short sVar270;
  undefined2 uVar271;
  short sVar280;
  short sVar281;
  short sVar282;
  short sVar283;
  short sVar284;
  short sVar285;
  short sVar286;
  undefined1 auVar277 [16];
  undefined1 auVar279 [16];
  short sVar287;
  short sVar290;
  short sVar291;
  byte bVar293;
  short sVar292;
  short sVar294;
  short sVar295;
  short sVar296;
  short sVar297;
  undefined1 auVar288 [16];
  undefined1 auVar289 [16];
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  undefined1 auVar150 [16];
  undefined1 auVar147 [16];
  undefined1 auVar151 [16];
  undefined1 auVar148 [16];
  undefined1 auVar152 [16];
  undefined4 uVar176;
  undefined6 uVar177;
  undefined8 uVar178;
  undefined1 auVar179 [12];
  undefined1 auVar180 [14];
  undefined1 auVar183 [16];
  undefined4 uVar272;
  undefined6 uVar273;
  undefined8 uVar274;
  undefined1 auVar275 [12];
  undefined1 auVar276 [14];
  undefined1 auVar278 [16];
  
  wVar210 = u_JJJJJJJJffffffff_180b27ba0[0xf];
  wVar208 = u_JJJJJJJJffffffff_180b27ba0[0xe];
  wVar206 = u_JJJJJJJJffffffff_180b27ba0[0xd];
  wVar204 = u_JJJJJJJJffffffff_180b27ba0[0xc];
  wVar202 = u_JJJJJJJJffffffff_180b27ba0[0xb];
  wVar200 = u_JJJJJJJJffffffff_180b27ba0[10];
  wVar198 = u_JJJJJJJJffffffff_180b27ba0[9];
  wVar196 = u_JJJJJJJJffffffff_180b27ba0[8];
  iVar3 = *(int *)(param_3 + 0x18);
  lVar8 = *(longlong *)(param_3 + 0x38);
  lVar9 = *(longlong *)(param_3 + 0x40);
  iVar4 = *(int *)(param_3 + 0x54);
  iVar5 = *(int *)(param_3 + 0x58);
  iVar6 = *(int *)(param_3 + 0x1c);
  iVar7 = *(int *)(param_3 + 0x50);
  lVar132 = *(longlong *)(param_3 + 0x30);
  if ((ulonglong)param_2[2] <
      (ulonglong)(uint)(*(int *)(param_3 + 0x10) * *(int *)(param_3 + 0xc) * 4)) {
    rgl_buffer_allocate(param_2);
  }
  uVar128 = 0;
  if (0 < iVar6) {
    pauVar122 = (undefined1 (*) [16])(lVar132 + iVar7);
    lVar132 = lVar132 - (longlong)pauVar122;
    pauVar127 = (undefined1 (*) [16])((longlong)(iVar3 * 4) + *param_2);
    lVar125 = *param_2 - (longlong)pauVar127;
    do {
      pauVar124 = (undefined1 (*) [16])(lVar132 + (longlong)pauVar122);
      pauVar123 = (undefined1 (*) [16])(lVar125 + (longlong)pauVar127);
      puVar130 = (ulonglong *)((int)((uVar128 >> 1) * iVar5) + lVar9);
      puVar129 = (ulonglong *)((int)((uVar128 >> 1) * iVar4) + lVar8);
      if (0 < iVar3) {
        uVar131 = (ulonglong)((iVar3 - 1U >> 4) + 1);
        pauVar126 = pauVar127;
        pauVar133 = pauVar122;
        auVar135 = _DAT_180b27b50;
        auVar136 = _DAT_180b27bd0;
        wVar185 = u_JJJJJJJJffffffff_180b27ba0[0];
        wVar188 = u_JJJJJJJJffffffff_180b27ba0[1];
        wVar189 = u_JJJJJJJJffffffff_180b27ba0[2];
        wVar190 = u_JJJJJJJJffffffff_180b27ba0[3];
        wVar191 = u_JJJJJJJJffffffff_180b27ba0[4];
        wVar192 = u_JJJJJJJJffffffff_180b27ba0[5];
        wVar193 = u_JJJJJJJJffffffff_180b27ba0[6];
        wVar194 = u_JJJJJJJJffffffff_180b27ba0[7];
        do {
          uVar1 = *puVar130;
          uVar2 = *puVar129;
          puVar129 = puVar129 + 1;
          bVar253 = (byte)(uVar1 >> 0x38);
          auVar50._8_6_ = 0;
          auVar50._0_8_ = uVar1;
          auVar50[0xe] = bVar253;
          auVar54._8_4_ = 0;
          auVar54._0_8_ = uVar1;
          auVar54[0xc] = (char)(uVar1 >> 0x30);
          auVar54._13_2_ = auVar50._13_2_;
          auVar58._8_4_ = 0;
          auVar58._0_8_ = uVar1;
          auVar58._12_3_ = auVar54._12_3_;
          auVar62._8_2_ = 0;
          auVar62._0_8_ = uVar1;
          auVar62[10] = (char)(uVar1 >> 0x28);
          auVar62._11_4_ = auVar58._11_4_;
          auVar66._8_2_ = 0;
          auVar66._0_8_ = uVar1;
          auVar66._10_5_ = auVar62._10_5_;
          auVar70[8] = (char)(uVar1 >> 0x20);
          auVar70._0_8_ = uVar1;
          auVar70._9_6_ = auVar66._9_6_;
          auVar74._7_8_ = 0;
          auVar74._0_7_ = auVar70._8_7_;
          Var75 = CONCAT81(SUB158(auVar74 << 0x40,7),(char)(uVar1 >> 0x18));
          auVar100._9_6_ = 0;
          auVar100._0_9_ = Var75;
          auVar76._1_10_ = SUB1510(auVar100 << 0x30,5);
          auVar76[0] = (char)(uVar1 >> 0x10);
          auVar101._11_4_ = 0;
          auVar101._0_11_ = auVar76;
          auVar77._1_12_ = SUB1512(auVar101 << 0x20,3);
          auVar77[0] = (char)(uVar1 >> 8);
          puVar130 = puVar130 + 1;
          bVar293 = (byte)(uVar2 >> 0x38);
          auVar51._8_6_ = 0;
          auVar51._0_8_ = uVar2;
          auVar51[0xe] = bVar293;
          auVar55._8_4_ = 0;
          auVar55._0_8_ = uVar2;
          auVar55[0xc] = (char)(uVar2 >> 0x30);
          auVar55._13_2_ = auVar51._13_2_;
          auVar59._8_4_ = 0;
          auVar59._0_8_ = uVar2;
          auVar59._12_3_ = auVar55._12_3_;
          auVar63._8_2_ = 0;
          auVar63._0_8_ = uVar2;
          auVar63[10] = (char)(uVar2 >> 0x28);
          auVar63._11_4_ = auVar59._11_4_;
          auVar67._8_2_ = 0;
          auVar67._0_8_ = uVar2;
          auVar67._10_5_ = auVar63._10_5_;
          auVar71[8] = (char)(uVar2 >> 0x20);
          auVar71._0_8_ = uVar2;
          auVar71._9_6_ = auVar67._9_6_;
          auVar78._7_8_ = 0;
          auVar78._0_7_ = auVar71._8_7_;
          Var79 = CONCAT81(SUB158(auVar78 << 0x40,7),(char)(uVar2 >> 0x18));
          auVar102._9_6_ = 0;
          auVar102._0_9_ = Var79;
          auVar80._1_10_ = SUB1510(auVar102 << 0x30,5);
          auVar80[0] = (char)(uVar2 >> 0x10);
          auVar103._11_4_ = 0;
          auVar103._0_11_ = auVar80;
          auVar81._1_12_ = SUB1512(auVar103 << 0x20,3);
          auVar81[0] = (char)(uVar2 >> 8);
          auVar137 = *pauVar124;
          sVar234 = (short)Var75;
          auVar52[0xd] = 0;
          auVar52._0_13_ = auVar137._0_13_;
          auVar52[0xe] = auVar137[7];
          auVar56[0xc] = auVar137[6];
          auVar56._0_12_ = auVar137._0_12_;
          auVar56._13_2_ = auVar52._13_2_;
          auVar60[0xb] = 0;
          auVar60._0_11_ = auVar137._0_11_;
          auVar60._12_3_ = auVar56._12_3_;
          auVar64[10] = auVar137[5];
          auVar64._0_10_ = auVar137._0_10_;
          auVar64._11_4_ = auVar60._11_4_;
          auVar68[9] = 0;
          auVar68._0_9_ = auVar137._0_9_;
          auVar68._10_5_ = auVar64._10_5_;
          auVar72[8] = auVar137[4];
          auVar72._0_8_ = auVar137._0_8_;
          auVar72._9_6_ = auVar68._9_6_;
          auVar82._7_8_ = 0;
          auVar82._0_7_ = auVar72._8_7_;
          Var75 = CONCAT81(SUB158(auVar82 << 0x40,7),auVar137[3]);
          auVar104._9_6_ = 0;
          auVar104._0_9_ = Var75;
          auVar83._1_10_ = SUB1510(auVar104 << 0x30,5);
          auVar83[0] = auVar137[2];
          auVar105._11_4_ = 0;
          auVar105._0_11_ = auVar83;
          auVar84._1_12_ = SUB1512(auVar105 << 0x20,3);
          auVar84[0] = auVar137[1];
          sVar287 = auVar136._0_2_;
          sVar220 = (ushort)(byte)uVar1 - sVar287;
          sVar290 = auVar136._2_2_;
          sVar222 = (ushort)(byte)uVar1 - sVar290;
          sVar291 = auVar136._4_2_;
          sVar224 = auVar77._0_2_ - sVar291;
          sVar292 = auVar136._6_2_;
          sVar226 = auVar77._0_2_ - sVar292;
          sVar294 = auVar136._8_2_;
          sVar228 = auVar76._0_2_ - sVar294;
          sVar295 = auVar136._10_2_;
          sVar230 = auVar76._0_2_ - sVar295;
          sVar296 = auVar136._12_2_;
          sVar232 = sVar234 - sVar296;
          sVar297 = auVar136._14_2_;
          sVar234 = sVar234 - sVar297;
          sVar134 = auVar135._0_2_;
          sVar138 = auVar135._2_2_;
          sVar139 = auVar135._4_2_;
          sVar140 = auVar135._6_2_;
          sVar141 = auVar135._8_2_;
          sVar142 = auVar135._10_2_;
          sVar143 = auVar135._12_2_;
          sVar144 = auVar135._14_2_;
          sVar145 = ((ushort)auVar137[0] - sVar134) * wVar185;
          sVar153 = (auVar84._0_2_ - sVar138) * wVar188;
          sVar154 = (auVar83._0_2_ - sVar139) * wVar189;
          sVar155 = ((short)Var75 - sVar140) * wVar190;
          sVar156 = (auVar72._8_2_ - sVar141) * wVar191;
          sVar157 = (auVar64._10_2_ - sVar142) * wVar192;
          sVar158 = (auVar56._12_2_ - sVar143) * wVar193;
          sVar159 = ((ushort)auVar137[7] - sVar144) * wVar194;
          sVar160 = ((ushort)auVar137[8] - sVar134) * wVar185;
          sVar165 = ((ushort)auVar137[9] - sVar138) * wVar188;
          sVar166 = ((ushort)auVar137[10] - sVar139) * wVar189;
          sVar167 = ((ushort)auVar137[0xb] - sVar140) * wVar190;
          sVar168 = ((ushort)auVar137[0xc] - sVar141) * wVar191;
          sVar169 = ((ushort)auVar137[0xd] - sVar142) * wVar192;
          sVar170 = ((ushort)auVar137[0xe] - sVar143) * wVar193;
          sVar171 = ((ushort)auVar137[0xf] - sVar144) * wVar194;
          sVar286 = (short)Var79;
          sVar221 = sVar220 * u_44444444_180b27b80[0];
          sVar223 = sVar222 * u_44444444_180b27b80[1];
          sVar225 = sVar224 * u_44444444_180b27b80[2];
          sVar227 = sVar226 * u_44444444_180b27b80[3];
          sVar229 = sVar228 * u_44444444_180b27b80[4];
          sVar231 = sVar230 * u_44444444_180b27b80[5];
          sVar233 = sVar232 * u_44444444_180b27b80[6];
          sVar235 = sVar234 * u_44444444_180b27b80[7];
          sVar270 = (ushort)(byte)uVar2 - sVar287;
          sVar280 = (ushort)(byte)uVar2 - sVar290;
          sVar281 = auVar81._0_2_ - sVar291;
          sVar282 = auVar81._0_2_ - sVar292;
          sVar283 = auVar80._0_2_ - sVar294;
          sVar284 = auVar80._0_2_ - sVar295;
          sVar285 = sVar286 - sVar296;
          sVar286 = sVar286 - sVar297;
          sVar220 = sVar220 * wVar196;
          sVar222 = sVar222 * wVar198;
          sVar224 = sVar224 * wVar200;
          sVar226 = sVar226 * wVar202;
          sVar228 = sVar228 * wVar204;
          sVar230 = sVar230 * wVar206;
          sVar232 = sVar232 * wVar208;
          sVar234 = sVar234 * wVar210;
          pauVar124 = pauVar124 + 1;
          auVar135 = *pauVar133;
          pauVar133 = pauVar133 + 1;
          sVar245 = auVar70._8_2_ - sVar287;
          sVar247 = auVar70._8_2_ - sVar290;
          sVar249 = auVar62._10_2_ - sVar291;
          sVar251 = auVar62._10_2_ - sVar292;
          sVar254 = auVar54._12_2_ - sVar294;
          sVar256 = auVar54._12_2_ - sVar295;
          sVar258 = (ushort)bVar253 - sVar296;
          sVar260 = (ushort)bVar253 - sVar297;
          auVar53[0xd] = 0;
          auVar53._0_13_ = auVar135._0_13_;
          auVar53[0xe] = auVar135[7];
          auVar57[0xc] = auVar135[6];
          auVar57._0_12_ = auVar135._0_12_;
          auVar57._13_2_ = auVar53._13_2_;
          auVar61[0xb] = 0;
          auVar61._0_11_ = auVar135._0_11_;
          auVar61._12_3_ = auVar57._12_3_;
          auVar65[10] = auVar135[5];
          auVar65._0_10_ = auVar135._0_10_;
          auVar65._11_4_ = auVar61._11_4_;
          auVar69[9] = 0;
          auVar69._0_9_ = auVar135._0_9_;
          auVar69._10_5_ = auVar65._10_5_;
          auVar73[8] = auVar135[4];
          auVar73._0_8_ = auVar135._0_8_;
          auVar73._9_6_ = auVar69._9_6_;
          auVar85._7_8_ = 0;
          auVar85._0_7_ = auVar73._8_7_;
          Var75 = CONCAT81(SUB158(auVar85 << 0x40,7),auVar135[3]);
          auVar106._9_6_ = 0;
          auVar106._0_9_ = Var75;
          auVar86._1_10_ = SUB1510(auVar106 << 0x30,5);
          auVar86[0] = auVar135[2];
          auVar107._11_4_ = 0;
          auVar107._0_11_ = auVar86;
          auVar87._1_12_ = SUB1512(auVar107 << 0x20,3);
          auVar87[0] = auVar135[1];
          sVar236 = ((ushort)auVar135[0] - sVar134) * wVar185;
          sVar237 = (auVar87._0_2_ - sVar138) * wVar188;
          sVar238 = (auVar86._0_2_ - sVar139) * wVar189;
          sVar239 = ((short)Var75 - sVar140) * wVar190;
          sVar240 = (auVar73._8_2_ - sVar141) * wVar191;
          sVar241 = (auVar65._10_2_ - sVar142) * wVar192;
          sVar242 = (auVar57._12_2_ - sVar143) * wVar193;
          sVar243 = ((ushort)auVar135[7] - sVar144) * wVar194;
          sVar262 = ((ushort)auVar135[8] - sVar134) * wVar185;
          sVar263 = ((ushort)auVar135[9] - sVar138) * wVar188;
          sVar264 = ((ushort)auVar135[10] - sVar139) * wVar189;
          sVar265 = ((ushort)auVar135[0xb] - sVar140) * wVar190;
          sVar266 = ((ushort)auVar135[0xc] - sVar141) * wVar191;
          sVar267 = ((ushort)auVar135[0xd] - sVar142) * wVar192;
          sVar268 = ((ushort)auVar135[0xe] - sVar143) * wVar193;
          sVar269 = ((ushort)auVar135[0xf] - sVar144) * wVar194;
          sVar246 = sVar245 * u_44444444_180b27b80[0];
          sVar248 = sVar247 * u_44444444_180b27b80[1];
          sVar250 = sVar249 * u_44444444_180b27b80[2];
          sVar252 = sVar251 * u_44444444_180b27b80[3];
          sVar255 = sVar254 * u_44444444_180b27b80[4];
          sVar257 = sVar256 * u_44444444_180b27b80[5];
          sVar259 = sVar258 * u_44444444_180b27b80[6];
          sVar261 = sVar260 * u_44444444_180b27b80[7];
          auVar186._0_2_ = sVar220 + sVar145;
          auVar186._2_2_ = sVar222 + sVar153;
          auVar186._4_2_ = sVar224 + sVar154;
          auVar186._6_2_ = sVar226 + sVar155;
          auVar186._8_2_ = sVar228 + sVar156;
          auVar186._10_2_ = sVar230 + sVar157;
          auVar186._12_2_ = sVar232 + sVar158;
          auVar186._14_2_ = sVar234 + sVar159;
          sVar245 = sVar245 * wVar196;
          sVar247 = sVar247 * wVar198;
          sVar249 = sVar249 * wVar200;
          sVar251 = sVar251 * wVar202;
          sVar254 = sVar254 * wVar204;
          sVar256 = sVar256 * wVar206;
          sVar258 = sVar258 * wVar208;
          sVar260 = sVar260 * wVar210;
          sVar197 = sVar270 * _DAT_180b27b60;
          sVar199 = sVar280 * _UNK_180b27b62;
          sVar201 = sVar281 * _UNK_180b27b64;
          sVar203 = sVar282 * _UNK_180b27b66;
          sVar205 = sVar283 * _UNK_180b27b68;
          sVar207 = sVar284 * _UNK_180b27b6a;
          sVar209 = sVar285 * _UNK_180b27b6c;
          sVar211 = sVar286 * _UNK_180b27b6e;
          sVar287 = auVar71._8_2_ - sVar287;
          sVar290 = auVar71._8_2_ - sVar290;
          sVar291 = auVar63._10_2_ - sVar291;
          sVar292 = auVar63._10_2_ - sVar292;
          sVar294 = auVar55._12_2_ - sVar294;
          sVar295 = auVar55._12_2_ - sVar295;
          sVar296 = (ushort)bVar293 - sVar296;
          sVar297 = (ushort)bVar293 - sVar297;
          sVar270 = sVar270 * _DAT_180b27be0;
          sVar280 = sVar280 * _UNK_180b27be2;
          sVar281 = sVar281 * _UNK_180b27be4;
          sVar282 = sVar282 * _UNK_180b27be6;
          sVar283 = sVar283 * _UNK_180b27be8;
          sVar284 = sVar284 * _UNK_180b27bea;
          sVar285 = sVar285 * _UNK_180b27bec;
          sVar286 = sVar286 * _UNK_180b27bee;
          auVar187 = psraw(auVar186,6);
          sVar212 = sVar287 * _DAT_180b27b60;
          sVar213 = sVar290 * _UNK_180b27b62;
          sVar214 = sVar291 * _UNK_180b27b64;
          sVar215 = sVar292 * _UNK_180b27b66;
          sVar216 = sVar294 * _UNK_180b27b68;
          sVar217 = sVar295 * _UNK_180b27b6a;
          sVar218 = sVar296 * _UNK_180b27b6c;
          sVar219 = sVar297 * _UNK_180b27b6e;
          sVar287 = sVar287 * _DAT_180b27be0;
          sVar290 = sVar290 * _UNK_180b27be2;
          sVar291 = sVar291 * _UNK_180b27be4;
          sVar292 = sVar292 * _UNK_180b27be6;
          sVar294 = sVar294 * _UNK_180b27be8;
          sVar295 = sVar295 * _UNK_180b27bea;
          sVar296 = sVar296 * _UNK_180b27bec;
          sVar297 = sVar297 * _UNK_180b27bee;
          auVar135._0_2_ = sVar245 + sVar160;
          auVar135._2_2_ = sVar247 + sVar165;
          auVar135._4_2_ = sVar249 + sVar166;
          auVar135._6_2_ = sVar251 + sVar167;
          auVar135._8_2_ = sVar254 + sVar168;
          auVar135._10_2_ = sVar256 + sVar169;
          auVar135._12_2_ = sVar258 + sVar170;
          auVar135._14_2_ = sVar260 + sVar171;
          auVar135 = psraw(auVar135,6);
          sVar134 = auVar187._0_2_;
          sVar140 = auVar187._2_2_;
          sVar143 = auVar187._4_2_;
          sVar10 = auVar187._6_2_;
          sVar11 = auVar187._8_2_;
          sVar12 = auVar187._10_2_;
          sVar13 = auVar187._12_2_;
          sVar138 = auVar187._14_2_;
          cVar27 = (0 < sVar138) * (sVar138 < 0x100) * auVar187[0xe] - (0xff < sVar138);
          sVar138 = auVar135._0_2_;
          cVar28 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[0] - (0xff < sVar138);
          uVar88 = CONCAT11(cVar28,cVar27);
          sVar138 = auVar135._2_2_;
          cVar29 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[2] - (0xff < sVar138);
          uVar108 = CONCAT12(cVar29,uVar88);
          sVar138 = auVar135._4_2_;
          cVar30 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[4] - (0xff < sVar138);
          uVar114 = CONCAT13(cVar30,uVar108);
          sVar138 = auVar135._6_2_;
          cVar31 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[6] - (0xff < sVar138);
          uVar115 = CONCAT14(cVar31,uVar114);
          sVar138 = auVar135._8_2_;
          cVar32 = (0 < sVar138) * (sVar138 < 0x100) * auVar135[8] - (0xff < sVar138);
          auVar119[5] = cVar32;
          auVar119._0_5_ = uVar115;
          sVar20 = auVar135._10_2_;
          sVar22 = auVar135._12_2_;
          sVar24 = auVar135._14_2_;
          auVar172._0_2_ = (sVar145 - sVar197) - sVar221;
          auVar172._2_2_ = (sVar153 - sVar199) - sVar223;
          auVar172._4_2_ = (sVar154 - sVar201) - sVar225;
          auVar172._6_2_ = (sVar155 - sVar203) - sVar227;
          auVar172._8_2_ = (sVar156 - sVar205) - sVar229;
          auVar172._10_2_ = (sVar157 - sVar207) - sVar231;
          auVar172._12_2_ = (sVar158 - sVar209) - sVar233;
          auVar172._14_2_ = (sVar159 - sVar211) - sVar235;
          auVar173 = psraw(auVar172,6);
          auVar136._0_2_ = (sVar160 - sVar212) - sVar246;
          auVar136._2_2_ = (sVar165 - sVar213) - sVar248;
          auVar136._4_2_ = (sVar166 - sVar214) - sVar250;
          auVar136._6_2_ = (sVar167 - sVar215) - sVar252;
          auVar136._8_2_ = (sVar168 - sVar216) - sVar255;
          auVar136._10_2_ = (sVar169 - sVar217) - sVar257;
          auVar136._12_2_ = (sVar170 - sVar218) - sVar259;
          auVar136._14_2_ = (sVar171 - sVar219) - sVar261;
          auVar181._0_2_ = sVar270 + sVar145;
          auVar181._2_2_ = sVar280 + sVar153;
          auVar181._4_2_ = sVar281 + sVar154;
          auVar181._6_2_ = sVar282 + sVar155;
          auVar181._8_2_ = sVar283 + sVar156;
          auVar181._10_2_ = sVar284 + sVar157;
          auVar181._12_2_ = sVar285 + sVar158;
          auVar181._14_2_ = sVar286 + sVar159;
          auVar136 = psraw(auVar136,6);
          sVar138 = auVar173._0_2_;
          sVar141 = auVar173._2_2_;
          sVar144 = auVar173._4_2_;
          sVar153 = auVar173._6_2_;
          sVar155 = auVar173._8_2_;
          sVar157 = auVar173._10_2_;
          sVar159 = auVar173._12_2_;
          sVar14 = auVar173._14_2_;
          sVar15 = auVar136._0_2_;
          sVar16 = auVar136._2_2_;
          sVar17 = auVar136._4_2_;
          sVar18 = auVar136._6_2_;
          sVar19 = auVar136._8_2_;
          sVar21 = auVar136._10_2_;
          sVar23 = auVar136._12_2_;
          sVar25 = auVar136._14_2_;
          auVar137._0_2_ = sVar287 + sVar160;
          auVar137._2_2_ = sVar290 + sVar165;
          auVar137._4_2_ = sVar291 + sVar166;
          auVar137._6_2_ = sVar292 + sVar167;
          auVar137._8_2_ = sVar294 + sVar168;
          auVar137._10_2_ = sVar295 + sVar169;
          auVar137._12_2_ = sVar296 + sVar170;
          auVar137._14_2_ = sVar297 + sVar171;
          auVar182 = psraw(auVar181,6);
          auVar137 = psraw(auVar137,6);
          sVar139 = auVar182._0_2_;
          sVar142 = auVar182._2_2_;
          sVar145 = auVar182._4_2_;
          sVar154 = auVar182._6_2_;
          sVar156 = auVar182._8_2_;
          sVar158 = auVar182._10_2_;
          sVar160 = auVar182._12_2_;
          sVar165 = auVar182._14_2_;
          cVar33 = (0 < sVar165) * (sVar165 < 0x100) * auVar182[0xe] - (0xff < sVar165);
          sVar165 = auVar137._0_2_;
          sVar166 = auVar137._2_2_;
          sVar167 = auVar137._4_2_;
          sVar168 = auVar137._6_2_;
          sVar169 = auVar137._8_2_;
          sVar170 = auVar137._10_2_;
          sVar171 = auVar137._12_2_;
          sVar26 = auVar137._14_2_;
          auVar119._6_8_ = 0;
          auVar34[0xe] = cVar27;
          auVar34._0_14_ = auVar119 << 0x38;
          uVar120 = CONCAT26(auVar34._13_2_,
                             CONCAT15((0 < sVar13) * (sVar13 < 0x100) * auVar187[0xc] -
                                      (0xff < sVar13),uVar115));
          auVar116._4_8_ = 0;
          auVar116._0_4_ = uVar114;
          auVar36._12_3_ = (int3)((ulonglong)uVar120 >> 0x28);
          auVar36._0_12_ = auVar116 << 0x38;
          uVar117 = CONCAT44(auVar36._11_4_,
                             CONCAT13((0 < sVar12) * (sVar12 < 0x100) * auVar187[10] -
                                      (0xff < sVar12),uVar108));
          auVar40._10_5_ = (int5)((ulonglong)uVar117 >> 0x18);
          auVar40._0_10_ = (unkuint10)uVar88 << 0x38;
          uVar178 = CONCAT62(auVar40._9_6_,
                             CONCAT11((0 < sVar11) * (sVar11 < 0x100) * auVar187[8] -
                                      (0xff < sVar11),cVar27));
          auVar89._7_8_ = 0;
          auVar89._0_7_ = (uint7)((ulonglong)uVar178 >> 8);
          Var75 = CONCAT81(SUB158(auVar89 << 0x40,7),
                           (0 < sVar10) * (sVar10 < 0x100) * auVar187[6] - (0xff < sVar10));
          auVar109._9_6_ = 0;
          auVar109._0_9_ = Var75;
          auVar90._1_10_ = SUB1510(auVar109 << 0x30,5);
          auVar90[0] = (0 < sVar143) * (sVar143 < 0x100) * auVar187[4] - (0xff < sVar143);
          auVar110._11_4_ = 0;
          auVar110._0_11_ = auVar90;
          auVar91._1_12_ = SUB1512(auVar110 << 0x20,3);
          auVar91[0] = (0 < sVar140) * (sVar140 < 0x100) * auVar187[2] - (0xff < sVar140);
          uVar175 = CONCAT11((0 < sVar14) * (sVar14 < 0x100) * auVar173[0xe] - (0xff < sVar14),
                             cVar33);
          uVar176 = CONCAT31(CONCAT21(uVar175,(0 < sVar159) * (sVar159 < 0x100) * auVar173[0xc] -
                                              (0xff < sVar159)),
                             (0 < sVar160) * (sVar160 < 0x100) * auVar182[0xc] - (0xff < sVar160));
          uVar177 = CONCAT51(CONCAT41(uVar176,(0 < sVar157) * (sVar157 < 0x100) * auVar173[10] -
                                              (0xff < sVar157)),
                             (0 < sVar158) * (sVar158 < 0x100) * auVar182[10] - (0xff < sVar158));
          Var111 = CONCAT72(CONCAT61(uVar177,(0 < sVar155) * (sVar155 < 0x100) * auVar173[8] -
                                             (0xff < sVar155)),
                            CONCAT11((0 < sVar156) * (sVar156 < 0x100) * auVar182[8] -
                                     (0xff < sVar156),cVar33));
          Var94 = CONCAT91(CONCAT81((longlong)((unkuint9)Var111 >> 8),
                                    (0 < sVar153) * (sVar153 < 0x100) * auVar173[6] -
                                    (0xff < sVar153)),
                           (0 < sVar154) * (sVar154 < 0x100) * auVar182[6] - (0xff < sVar154));
          auVar93._2_10_ = Var94;
          auVar93[1] = (0 < sVar144) * (sVar144 < 0x100) * auVar173[4] - (0xff < sVar144);
          auVar93[0] = (0 < sVar145) * (sVar145 < 0x100) * auVar182[4] - (0xff < sVar145);
          auVar92._2_12_ = auVar93;
          auVar92[1] = (0 < sVar141) * (sVar141 < 0x100) * auVar173[2] - (0xff < sVar141);
          auVar92[0] = (0 < sVar142) * (sVar142 < 0x100) * auVar182[2] - (0xff < sVar142);
          auVar161._0_2_ =
               CONCAT11((0 < sVar138) * (sVar138 < 0x100) * auVar173[0] - (0xff < sVar138),
                        (0 < sVar139) * (sVar139 < 0x100) * auVar182[0] - (0xff < sVar139));
          auVar161._2_14_ = auVar92;
          auVar162._2_2_ = (short)((ulonglong)uVar178 >> 8);
          auVar162._0_2_ = (short)((unkuint9)Var111 >> 8);
          auVar162._4_2_ = (short)uVar177;
          auVar162._6_2_ = (short)((ulonglong)uVar117 >> 0x18);
          auVar162._8_2_ = (short)uVar176;
          auVar162._10_2_ = (short)((ulonglong)uVar120 >> 0x28);
          auVar162._12_2_ = uVar175;
          auVar162[0xe] = cVar27;
          auVar162[0xf] = 0;
          auVar148._0_12_ = auVar161._0_12_;
          auVar148._12_2_ = (short)Var94;
          auVar148._14_2_ = (short)Var75;
          auVar147._12_4_ = auVar148._12_4_;
          auVar147._0_10_ = auVar161._0_10_;
          auVar147._10_2_ = auVar90._0_2_;
          auVar146._10_6_ = auVar147._10_6_;
          auVar146._0_8_ = auVar161._0_8_;
          auVar146._8_2_ = auVar93._0_2_;
          auVar289._8_8_ = auVar146._8_8_;
          auVar289._6_2_ = auVar91._0_2_;
          auVar289._4_2_ = auVar92._0_2_;
          auVar289[2] = (0 < sVar134) * (sVar134 < 0x100) * auVar187[0] - (0xff < sVar134);
          auVar289._0_2_ = auVar161._0_2_;
          auVar289[3] = 0;
          *pauVar123 = auVar289;
          auVar277._0_2_ = sVar270 + sVar236;
          auVar277._2_2_ = sVar280 + sVar237;
          auVar277._4_2_ = sVar281 + sVar238;
          auVar277._6_2_ = sVar282 + sVar239;
          auVar277._8_2_ = sVar283 + sVar240;
          auVar277._10_2_ = sVar284 + sVar241;
          auVar277._12_2_ = sVar285 + sVar242;
          auVar277._14_2_ = sVar286 + sVar243;
          pauVar123[1] = auVar162;
          auVar244._0_2_ = sVar220 + sVar236;
          auVar244._2_2_ = sVar222 + sVar237;
          auVar244._4_2_ = sVar224 + sVar238;
          auVar244._6_2_ = sVar226 + sVar239;
          auVar244._8_2_ = sVar228 + sVar240;
          auVar244._10_2_ = sVar230 + sVar241;
          auVar244._12_2_ = sVar232 + sVar242;
          auVar244._14_2_ = sVar234 + sVar243;
          uVar175 = CONCAT11((0 < sVar15) * (sVar15 < 0x100) * auVar136[0] - (0xff < sVar15),
                             (0 < sVar165) * (sVar165 < 0x100) * auVar137[0] - (0xff < sVar165));
          uVar176 = CONCAT13((0 < sVar16) * (sVar16 < 0x100) * auVar136[2] - (0xff < sVar16),
                             CONCAT12((0 < sVar166) * (sVar166 < 0x100) * auVar137[2] -
                                      (0xff < sVar166),uVar175));
          uVar177 = CONCAT15((0 < sVar17) * (sVar17 < 0x100) * auVar136[4] - (0xff < sVar17),
                             CONCAT14((0 < sVar167) * (sVar167 < 0x100) * auVar137[4] -
                                      (0xff < sVar167),uVar176));
          uVar178 = CONCAT17((0 < sVar18) * (sVar18 < 0x100) * auVar136[6] - (0xff < sVar18),
                             CONCAT16((0 < sVar168) * (sVar168 < 0x100) * auVar137[6] -
                                      (0xff < sVar168),uVar177));
          auVar179._0_10_ =
               CONCAT19((0 < sVar19) * (sVar19 < 0x100) * auVar136[8] - (0xff < sVar19),
                        CONCAT18((0 < sVar169) * (sVar169 < 0x100) * auVar137[8] - (0xff < sVar169),
                                 uVar178));
          auVar179[10] = (0 < sVar170) * (sVar170 < 0x100) * auVar137[10] - (0xff < sVar170);
          auVar179[0xb] = (0 < sVar21) * (sVar21 < 0x100) * auVar136[10] - (0xff < sVar21);
          auVar180[0xc] = (0 < sVar171) * (sVar171 < 0x100) * auVar137[0xc] - (0xff < sVar171);
          auVar180._0_12_ = auVar179;
          auVar180[0xd] = (0 < sVar23) * (sVar23 < 0x100) * auVar136[0xc] - (0xff < sVar23);
          auVar183[0xe] = (0 < sVar26) * (sVar26 < 0x100) * auVar137[0xe] - (0xff < sVar26);
          auVar183._0_14_ = auVar180;
          auVar183[0xf] = (0 < sVar25) * (sVar25 < 0x100) * auVar136[0xe] - (0xff < sVar25);
          auVar187 = psraw(auVar277,6);
          auVar38._12_2_ = (short)((ulonglong)uVar178 >> 0x30);
          auVar38._0_12_ = auVar179;
          auVar38[0xe] = cVar31;
          auVar41[10] = cVar30;
          auVar41._0_10_ = auVar179._0_10_;
          auVar41[0xb] = 0;
          auVar41._12_3_ = auVar38._12_3_;
          auVar44._8_2_ = (short)((uint6)uVar177 >> 0x20);
          auVar44._0_8_ = uVar178;
          auVar44._10_5_ = auVar41._10_5_;
          auVar46[6] = cVar29;
          auVar46._0_6_ = uVar177;
          auVar46[7] = 0;
          auVar46._8_7_ = auVar44._8_7_;
          auVar48._4_2_ = (short)((uint)uVar176 >> 0x10);
          auVar48._0_4_ = uVar176;
          auVar48._6_9_ = auVar46._6_9_;
          auVar173[2] = cVar28;
          auVar173._0_2_ = uVar175;
          auVar173[3] = 0;
          auVar173._4_11_ = auVar48._4_11_;
          auVar173[0xf] = 0;
          pauVar123[2] = auVar173;
          wVar210 = u_JJJJJJJJffffffff_180b27ba0[0xf];
          wVar208 = u_JJJJJJJJffffffff_180b27ba0[0xe];
          wVar206 = u_JJJJJJJJffffffff_180b27ba0[0xd];
          wVar204 = u_JJJJJJJJffffffff_180b27ba0[0xc];
          wVar202 = u_JJJJJJJJffffffff_180b27ba0[0xb];
          wVar200 = u_JJJJJJJJffffffff_180b27ba0[10];
          wVar198 = u_JJJJJJJJffffffff_180b27ba0[9];
          wVar196 = u_JJJJJJJJffffffff_180b27ba0[8];
          wVar194 = u_JJJJJJJJffffffff_180b27ba0[7];
          wVar193 = u_JJJJJJJJffffffff_180b27ba0[6];
          wVar192 = u_JJJJJJJJffffffff_180b27ba0[5];
          wVar191 = u_JJJJJJJJffffffff_180b27ba0[4];
          wVar190 = u_JJJJJJJJffffffff_180b27ba0[3];
          wVar189 = u_JJJJJJJJffffffff_180b27ba0[2];
          wVar188 = u_JJJJJJJJffffffff_180b27ba0[1];
          wVar185 = u_JJJJJJJJffffffff_180b27ba0[0];
          auVar174._0_2_ = (sVar236 - sVar197) - sVar221;
          auVar174._2_2_ = (sVar237 - sVar199) - sVar223;
          auVar174._4_2_ = (sVar238 - sVar201) - sVar225;
          auVar174._6_2_ = (sVar239 - sVar203) - sVar227;
          auVar174._8_2_ = (sVar240 - sVar205) - sVar229;
          auVar174._10_2_ = (sVar241 - sVar207) - sVar231;
          auVar174._12_2_ = (sVar242 - sVar209) - sVar233;
          auVar174._14_2_ = (sVar243 - sVar211) - sVar235;
          auVar184[2] = cVar32;
          auVar184._0_2_ = (short)((unkuint10)auVar179._0_10_ >> 0x40);
          auVar184[3] = 0;
          auVar184._4_2_ = auVar179._10_2_;
          auVar184[6] = (0 < sVar20) * (sVar20 < 0x100) * auVar135[10] - (0xff < sVar20);
          auVar184[7] = 0;
          auVar184._8_2_ = auVar180._12_2_;
          auVar184[10] = (0 < sVar22) * (sVar22 < 0x100) * auVar135[0xc] - (0xff < sVar22);
          auVar184[0xb] = 0;
          auVar184._12_2_ = auVar183._14_2_;
          auVar184[0xe] = (0 < sVar24) * (sVar24 < 0x100) * auVar135[0xe] - (0xff < sVar24);
          auVar184[0xf] = 0;
          pauVar123[3] = auVar184;
          auVar136 = _DAT_180b27bd0;
          auVar182._0_2_ = (sVar262 - sVar212) - sVar246;
          auVar182._2_2_ = (sVar263 - sVar213) - sVar248;
          auVar182._4_2_ = (sVar264 - sVar214) - sVar250;
          auVar182._6_2_ = (sVar265 - sVar215) - sVar252;
          auVar182._8_2_ = (sVar266 - sVar216) - sVar255;
          auVar182._10_2_ = (sVar267 - sVar217) - sVar257;
          auVar182._12_2_ = (sVar268 - sVar218) - sVar259;
          auVar182._14_2_ = (sVar269 - sVar219) - sVar261;
          auVar135 = psraw(auVar182,6);
          auVar182 = psraw(auVar244,6);
          auVar137 = psraw(auVar174,6);
          auVar288._0_2_ = sVar287 + sVar262;
          auVar288._2_2_ = sVar290 + sVar263;
          auVar288._4_2_ = sVar291 + sVar264;
          auVar288._6_2_ = sVar292 + sVar265;
          auVar288._8_2_ = sVar294 + sVar266;
          auVar288._10_2_ = sVar295 + sVar267;
          auVar288._12_2_ = sVar296 + sVar268;
          auVar288._14_2_ = sVar297 + sVar269;
          sVar134 = auVar137._0_2_;
          sVar139 = auVar137._2_2_;
          sVar141 = auVar137._4_2_;
          sVar143 = auVar137._6_2_;
          sVar145 = auVar137._8_2_;
          sVar153 = auVar137._10_2_;
          sVar11 = auVar137._12_2_;
          sVar156 = auVar137._14_2_;
          sVar157 = auVar135._0_2_;
          sVar158 = auVar135._2_2_;
          sVar159 = auVar135._4_2_;
          sVar14 = auVar135._6_2_;
          sVar15 = auVar135._8_2_;
          sVar166 = auVar135._10_2_;
          sVar167 = auVar135._12_2_;
          sVar168 = auVar135._14_2_;
          auVar195._0_2_ = sVar245 + sVar262;
          auVar195._2_2_ = sVar247 + sVar263;
          auVar195._4_2_ = sVar249 + sVar264;
          auVar195._6_2_ = sVar251 + sVar265;
          auVar195._8_2_ = sVar254 + sVar266;
          auVar195._10_2_ = sVar256 + sVar267;
          auVar195._12_2_ = sVar258 + sVar268;
          auVar195._14_2_ = sVar260 + sVar269;
          auVar289 = psraw(auVar288,6);
          sVar138 = auVar187._0_2_;
          sVar140 = auVar187._2_2_;
          sVar142 = auVar187._4_2_;
          sVar144 = auVar187._6_2_;
          sVar10 = auVar187._8_2_;
          sVar154 = auVar187._10_2_;
          sVar155 = auVar187._12_2_;
          sVar12 = auVar187._14_2_;
          cVar27 = (0 < sVar12) * (sVar12 < 0x100) * auVar187[0xe] - (0xff < sVar12);
          sVar12 = auVar289._0_2_;
          sVar13 = auVar289._2_2_;
          sVar160 = auVar289._4_2_;
          sVar165 = auVar289._6_2_;
          sVar16 = auVar289._8_2_;
          sVar17 = auVar289._10_2_;
          sVar18 = auVar289._12_2_;
          sVar19 = auVar289._14_2_;
          pauVar123 = pauVar123 + 4;
          auVar173 = psraw(auVar195,6);
          uVar175 = CONCAT11((0 < sVar156) * (sVar156 < 0x100) * auVar137[0xe] - (0xff < sVar156),
                             cVar27);
          uVar176 = CONCAT31(CONCAT21(uVar175,(0 < sVar11) * (sVar11 < 0x100) * auVar137[0xc] -
                                              (0xff < sVar11)),
                             (0 < sVar155) * (sVar155 < 0x100) * auVar187[0xc] - (0xff < sVar155));
          uVar177 = CONCAT51(CONCAT41(uVar176,(0 < sVar153) * (sVar153 < 0x100) * auVar137[10] -
                                              (0xff < sVar153)),
                             (0 < sVar154) * (sVar154 < 0x100) * auVar187[10] - (0xff < sVar154));
          Var111 = CONCAT72(CONCAT61(uVar177,(0 < sVar145) * (sVar145 < 0x100) * auVar137[8] -
                                             (0xff < sVar145)),
                            CONCAT11((0 < sVar10) * (sVar10 < 0x100) * auVar187[8] - (0xff < sVar10)
                                     ,cVar27));
          Var94 = CONCAT91(CONCAT81((longlong)((unkuint9)Var111 >> 8),
                                    (0 < sVar143) * (sVar143 < 0x100) * auVar137[6] -
                                    (0xff < sVar143)),
                           (0 < sVar144) * (sVar144 < 0x100) * auVar187[6] - (0xff < sVar144));
          auVar96._2_10_ = Var94;
          auVar96[1] = (0 < sVar141) * (sVar141 < 0x100) * auVar137[4] - (0xff < sVar141);
          auVar96[0] = (0 < sVar142) * (sVar142 < 0x100) * auVar187[4] - (0xff < sVar142);
          auVar95._2_12_ = auVar96;
          auVar95[1] = (0 < sVar139) * (sVar139 < 0x100) * auVar137[2] - (0xff < sVar139);
          auVar95[0] = (0 < sVar140) * (sVar140 < 0x100) * auVar187[2] - (0xff < sVar140);
          auVar163._0_2_ =
               CONCAT11((0 < sVar134) * (sVar134 < 0x100) * auVar137[0] - (0xff < sVar134),
                        (0 < sVar138) * (sVar138 < 0x100) * auVar187[0] - (0xff < sVar138));
          auVar163._2_14_ = auVar95;
          uVar271 = CONCAT11((0 < sVar157) * (sVar157 < 0x100) * auVar135[0] - (0xff < sVar157),
                             (0 < sVar12) * (sVar12 < 0x100) * auVar289[0] - (0xff < sVar12));
          uVar272 = CONCAT13((0 < sVar158) * (sVar158 < 0x100) * auVar135[2] - (0xff < sVar158),
                             CONCAT12((0 < sVar13) * (sVar13 < 0x100) * auVar289[2] -
                                      (0xff < sVar13),uVar271));
          uVar273 = CONCAT15((0 < sVar159) * (sVar159 < 0x100) * auVar135[4] - (0xff < sVar159),
                             CONCAT14((0 < sVar160) * (sVar160 < 0x100) * auVar289[4] -
                                      (0xff < sVar160),uVar272));
          uVar274 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * auVar135[6] - (0xff < sVar14),
                             CONCAT16((0 < sVar165) * (sVar165 < 0x100) * auVar289[6] -
                                      (0xff < sVar165),uVar273));
          auVar275._0_10_ =
               CONCAT19((0 < sVar15) * (sVar15 < 0x100) * auVar135[8] - (0xff < sVar15),
                        CONCAT18((0 < sVar16) * (sVar16 < 0x100) * auVar289[8] - (0xff < sVar16),
                                 uVar274));
          auVar275[10] = (0 < sVar17) * (sVar17 < 0x100) * auVar289[10] - (0xff < sVar17);
          auVar275[0xb] = (0 < sVar166) * (sVar166 < 0x100) * auVar135[10] - (0xff < sVar166);
          auVar276[0xc] = (0 < sVar18) * (sVar18 < 0x100) * auVar289[0xc] - (0xff < sVar18);
          auVar276._0_12_ = auVar275;
          auVar276[0xd] = (0 < sVar167) * (sVar167 < 0x100) * auVar135[0xc] - (0xff < sVar167);
          auVar278[0xe] = (0 < sVar19) * (sVar19 < 0x100) * auVar289[0xe] - (0xff < sVar19);
          auVar278._0_14_ = auVar276;
          auVar278[0xf] = (0 < sVar168) * (sVar168 < 0x100) * auVar135[0xe] - (0xff < sVar168);
          sVar134 = auVar182._0_2_;
          sVar138 = auVar182._2_2_;
          sVar139 = auVar182._4_2_;
          sVar140 = auVar182._6_2_;
          sVar141 = auVar182._8_2_;
          sVar142 = auVar182._10_2_;
          sVar143 = auVar182._12_2_;
          sVar144 = auVar182._14_2_;
          cVar27 = (0 < sVar144) * (sVar144 < 0x100) * auVar182[0xe] - (0xff < sVar144);
          sVar144 = auVar173._0_2_;
          cVar28 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[0] - (0xff < sVar144);
          uVar88 = CONCAT11(cVar28,cVar27);
          sVar144 = auVar173._2_2_;
          cVar29 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[2] - (0xff < sVar144);
          uVar108 = CONCAT12(cVar29,uVar88);
          sVar144 = auVar173._4_2_;
          cVar30 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[4] - (0xff < sVar144);
          uVar114 = CONCAT13(cVar30,uVar108);
          sVar144 = auVar173._6_2_;
          cVar31 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[6] - (0xff < sVar144);
          uVar115 = CONCAT14(cVar31,uVar114);
          sVar144 = auVar173._8_2_;
          cVar32 = (0 < sVar144) * (sVar144 < 0x100) * auVar173[8] - (0xff < sVar144);
          auVar121[5] = cVar32;
          auVar121._0_5_ = uVar115;
          sVar144 = auVar173._10_2_;
          sVar145 = auVar173._12_2_;
          sVar10 = auVar173._14_2_;
          auVar121._6_8_ = 0;
          auVar35[0xe] = cVar27;
          auVar35._0_14_ = auVar121 << 0x38;
          uVar120 = CONCAT26(auVar35._13_2_,
                             CONCAT15((0 < sVar143) * (sVar143 < 0x100) * auVar182[0xc] -
                                      (0xff < sVar143),uVar115));
          auVar118._4_8_ = 0;
          auVar118._0_4_ = uVar114;
          auVar37._12_3_ = (int3)((ulonglong)uVar120 >> 0x28);
          auVar37._0_12_ = auVar118 << 0x38;
          uVar117 = CONCAT44(auVar37._11_4_,
                             CONCAT13((0 < sVar142) * (sVar142 < 0x100) * auVar182[10] -
                                      (0xff < sVar142),uVar108));
          auVar42._10_5_ = (int5)((ulonglong)uVar117 >> 0x18);
          auVar42._0_10_ = (unkuint10)uVar88 << 0x38;
          uVar178 = CONCAT62(auVar42._9_6_,
                             CONCAT11((0 < sVar141) * (sVar141 < 0x100) * auVar182[8] -
                                      (0xff < sVar141),cVar27));
          auVar97._7_8_ = 0;
          auVar97._0_7_ = (uint7)((ulonglong)uVar178 >> 8);
          Var75 = CONCAT81(SUB158(auVar97 << 0x40,7),
                           (0 < sVar140) * (sVar140 < 0x100) * auVar182[6] - (0xff < sVar140));
          auVar112._9_6_ = 0;
          auVar112._0_9_ = Var75;
          auVar98._1_10_ = SUB1510(auVar112 << 0x30,5);
          auVar98[0] = (0 < sVar139) * (sVar139 < 0x100) * auVar182[4] - (0xff < sVar139);
          auVar113._11_4_ = 0;
          auVar113._0_11_ = auVar98;
          auVar99._1_12_ = SUB1512(auVar113 << 0x20,3);
          auVar99[0] = (0 < sVar138) * (sVar138 < 0x100) * auVar182[2] - (0xff < sVar138);
          auVar152._0_12_ = auVar163._0_12_;
          auVar152._12_2_ = (short)Var94;
          auVar152._14_2_ = (short)Var75;
          auVar151._12_4_ = auVar152._12_4_;
          auVar151._0_10_ = auVar163._0_10_;
          auVar151._10_2_ = auVar98._0_2_;
          auVar150._10_6_ = auVar151._10_6_;
          auVar150._0_8_ = auVar163._0_8_;
          auVar150._8_2_ = auVar96._0_2_;
          auVar149._8_8_ = auVar150._8_8_;
          auVar149._6_2_ = auVar99._0_2_;
          auVar149._4_2_ = auVar95._0_2_;
          auVar149[2] = (0 < sVar134) * (sVar134 < 0x100) * auVar182[0] - (0xff < sVar134);
          auVar149._0_2_ = auVar163._0_2_;
          auVar149[3] = 0;
          auVar164._2_2_ = (short)((ulonglong)uVar178 >> 8);
          auVar164._0_2_ = (short)((unkuint9)Var111 >> 8);
          auVar164._4_2_ = (short)uVar177;
          auVar164._6_2_ = (short)((ulonglong)uVar117 >> 0x18);
          auVar164._8_2_ = (short)uVar176;
          auVar164._10_2_ = (short)((ulonglong)uVar120 >> 0x28);
          auVar164._12_2_ = uVar175;
          auVar164[0xe] = cVar27;
          auVar164[0xf] = 0;
          *pauVar126 = auVar149;
          pauVar126[1] = auVar164;
          auVar39._12_2_ = (short)((ulonglong)uVar274 >> 0x30);
          auVar39._0_12_ = auVar275;
          auVar39[0xe] = cVar31;
          auVar43[10] = cVar30;
          auVar43._0_10_ = auVar275._0_10_;
          auVar43[0xb] = 0;
          auVar43._12_3_ = auVar39._12_3_;
          auVar45._8_2_ = (short)((uint6)uVar273 >> 0x20);
          auVar45._0_8_ = uVar274;
          auVar45._10_5_ = auVar43._10_5_;
          auVar47[6] = cVar29;
          auVar47._0_6_ = uVar273;
          auVar47[7] = 0;
          auVar47._8_7_ = auVar45._8_7_;
          auVar49._4_2_ = (short)((uint)uVar272 >> 0x10);
          auVar49._0_4_ = uVar272;
          auVar49._6_9_ = auVar47._6_9_;
          auVar187[2] = cVar28;
          auVar187._0_2_ = uVar271;
          auVar187[3] = 0;
          auVar187._4_11_ = auVar49._4_11_;
          auVar187[0xf] = 0;
          pauVar126[2] = auVar187;
          auVar135 = _DAT_180b27b50;
          auVar279[2] = cVar32;
          auVar279._0_2_ = (short)((unkuint10)auVar275._0_10_ >> 0x40);
          auVar279[3] = 0;
          auVar279._4_2_ = auVar275._10_2_;
          auVar279[6] = (0 < sVar144) * (sVar144 < 0x100) * auVar173[10] - (0xff < sVar144);
          auVar279[7] = 0;
          auVar279._8_2_ = auVar276._12_2_;
          auVar279[10] = (0 < sVar145) * (sVar145 < 0x100) * auVar173[0xc] - (0xff < sVar145);
          auVar279[0xb] = 0;
          auVar279._12_2_ = auVar278._14_2_;
          auVar279[0xe] = (0 < sVar10) * (sVar10 < 0x100) * auVar173[0xe] - (0xff < sVar10);
          auVar279[0xf] = 0;
          pauVar126[3] = auVar279;
          uVar131 = uVar131 - 1;
          pauVar126 = pauVar126 + 4;
        } while (uVar131 != 0);
      }
      pauVar122 = (undefined1 (*) [16])(*pauVar122 + iVar7 * 2);
      uVar128 = uVar128 + 2;
      pauVar127 = (undefined1 (*) [16])(*pauVar127 + iVar3 * 8);
    } while ((int)uVar128 < iVar6);
  }
  return;
}



