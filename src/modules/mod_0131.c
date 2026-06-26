/*
 * Module: mod_0131
 * Purpose: C++ exception unwinding helper funclets (MSVC __CxxFrameHandler
 *          unwind helpers) that destroy individual stack-local objects during
 *          stack unwinding. Each function is a small thunk that invokes a
 *          specific destructor, lock-release, or cleanup on a stack offset.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          These are compiler-generated funclets referenced by pdata/xdata
 *          exception handling tables, not called directly from C code. The
 *          two param_1/param_2 arguments are the MSVC unwind helper signature
 *          (frame context + object pointer).
 *
 * Naming convention: unwind_<action>_<offset>
 *   str_vtable  - string_base_set_vtable     cfg_p80/p40 - config_field_destructor
 *   smptr3      - smart_ptr_triple_destroy   arrdel     - array_delete_all_thunk
 *   rcrel       - refcounted_release         arrfree    - array_delete_all_and_free
 *   vstr        - varstring_destroy          engfree    - engine_allocator_free
 *   rglstr      - rgl_string_base_dtor       cfgdel     - config_field_invoke_deleter[_b]
 *   px_wlock    - physx_write_lock_release   vecdtor    - vector_element_dtor
 *   px_rlock    - physx_read_lock_release    ehvec      - _eh_vector_destructor_iterator_
 *   pxdisp_vt   - physx_cpu_dispatcher_set_vtable  vidvt - video_player_set_vtable
 *   ifstream    - basic_ifstream_destructor  bios     - std::basic_ios::~basic_ios
 *   bistream    - std::basic_istream::~basic_istream filebuf - basic_filebuf_destructor
 *   vecrel      - vector_release_pointers    resobj   - resource_obj_destruct
 *   free        - free_if_nonnull            freeopt  - free_optional_ptr
 *   poolrel     - pool_release_all_entries    relmbuf  - release_member_buffer
 *   funXXXXXXXX - unnamed function at that address
 *   d<NN>       - deref param_2+0xNN first   off<HH>  - direct offset 0xHH on param_2
 *   cond<BIT>   - conditional on flag bit    c<BIT>   - conditional on flag bit at offset
 */
#include "../TaleWorlds.Native.h"

/* unwind_str_vtable_off2b0: set string base vtable at param_2+0x2b0 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: string_base_set_vtable */

void unwind_str_vtable_off2b0(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2b0);
  return;
}




/* unwind_str_vtable_off2e8: set string base vtable at param_2+0x2e8 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: string_base_set_vtable */

void unwind_str_vtable_off2e8(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2e8);
  return;
}




/* unwind_smptr3_off80: destroy smart_ptr_triple at param_2+0x80 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: smart_ptr_triple_destroy */

void unwind_smptr3_off80(undefined8 param_1,longlong param_2)

{
  smart_ptr_triple_destroy(param_2 + 0x80);
  return;
}




/* unwind_rcrel_deref78_off20: release refcounted obj at *(param_2+0x78)+0x20.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_deref78_off20(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x20);
  return;
}




/* unwind_rcrel_deref78_off28: release refcounted obj at *(param_2+0x78)+0x28.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_deref78_off28(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x28);
  return;
}




/* unwind_rcrel_deref78_off30: release refcounted obj at *(param_2+0x78)+0x30.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_deref78_off30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x78) + 0x30);
  return;
}




/* unwind_rcrel_offa8: release refcounted obj at param_2+0xa8 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_offa8(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa8);
  return;
}




/* unwind_rcrel_offb0: release refcounted obj at param_2+0xb0 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_offb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xb0);
  return;
}




/* unwind_vstr_off78: destroy varstring at param_2+0x78 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: varstring_destroy */

void unwind_vstr_off78(undefined8 param_1,longlong param_2)

{
  varstring_destroy(param_2 + 0x78);
  return;
}




/* unwind_rglstr_cond1_off40: conditionally destroy rgl_string_base at param_2+0x40.
 *
 * Checks bit 0 of flag word at param_2+0x20; if set, clears it and calls
 * rgl_string_base_dtor on the string at param_2+0x40.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_cond1_off40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    rgl_string_base_dtor(*(undefined8 *)(param_2 + 0x40));
  }
  return;
}




/* unwind_fun722f20_cond1_off170: conditionally call FUN_180722f20 on param_2+0x170.
 *
 * Checks bit 0 of flag word at param_2+0x50; if set, clears it and calls
 * FUN_180722f20 on *(param_2+0x170).
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_180722f20 */

void unwind_fun722f20_cond1_off170(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x170));
  }
  return;
}




/* unwind_fun04e7e0_off108: call FUN_18004e7e0 on param_2+0x108 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_18004e7e0 */

void unwind_fun04e7e0_off108(undefined8 param_1,longlong param_2)

{
  FUN_18004e7e0(param_2 + 0x108);
  return;
}




/* unwind_fun04e7e0_offe8: call FUN_18004e7e0 on param_2+0xe8 during unwinding.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_18004e7e0 */

void unwind_fun04e7e0_offe8(undefined8 param_1,longlong param_2)

{
  FUN_18004e7e0(param_2 + 0xe8);
  return;
}




/* unwind_arrdel_free_deref188: delete all and free array at *(param_2+0x188).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: array_delete_all_and_free */

void unwind_arrdel_free_deref188(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0x188));
  return;
}




/* unwind_engfree_deref188: free engine allocator at *(param_2+0x188).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: engine_allocator_free */

void unwind_engfree_deref188(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x188));
  return;
}




/* unwind_arrdel_thunk_offe8: array delete-all thunk on param_2+0xe8.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_thunk_offe8(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xe8);
  return;
}




/* unwind_relmbuf_offb8: release member buffer at param_2+0xb8.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: release_member_buffer */

void unwind_relmbuf_offb8(undefined8 param_1,longlong param_2)

{
  release_member_buffer(param_2 + 0xb8);
  return;
}




/* unwind_fun04acd0_deref188: call FUN_18004acd0 on *(param_2+0x188).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_18004acd0 */

void unwind_fun04acd0_deref188(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x188));
  return;
}




/* unwind_arrdel_free_derefe0: delete all and free array at *(param_2+0xe0).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: array_delete_all_and_free */

void unwind_arrdel_free_derefe0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* unwind_fun722f20_cond1_off38: conditionally call FUN_180722f20 on *(param_2+0x38).
 *
 * Checks bit 0 of flag word at param_2+0x20; if set, clears it and calls
 * FUN_180722f20 on *(param_2+0x38).
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_180722f20 */

void unwind_fun722f20_cond1_off38(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180722f20(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}




/* unwind_px_wlock_off50: release PhysX write lock at param_2+0x50.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off50(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x50);
  return;
}




/* unwind_px_wlock_off90: release PhysX write lock at param_2+0x90.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off90(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x90);
  return;
}




/* unwind_px_rlock_off60: release PhysX read lock at param_2+0x60.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off60(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x60);
  return;
}




/* unwind_px_rlock_off48: release PhysX read lock at param_2+0x48.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off48(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x48);
  return;
}




/* unwind_px_rlock_off40: release PhysX read lock at param_2+0x40.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off40(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x40);
  return;
}




/* unwind_px_rlock_off70: release PhysX read lock at param_2+0x70.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off70(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x70);
  return;
}




/* unwind_px_rlock_off28: release PhysX read lock at param_2+0x28.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off28(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x28);
  return;
}




/* unwind_px_wlock_off28: release PhysX write lock at param_2+0x28.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off28(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x28);
  return;
}




/* unwind_px_rlock_offb0: release PhysX read lock at param_2+0xb0.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_offb0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0xb0);
  return;
}




/* unwind_px_rlock_offc0: release PhysX read lock at param_2+0xc0.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_offc0(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0xc0);
  return;
}




/* unwind_px_rlock_offb8: release PhysX read lock at param_2+0xb8.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_offb8(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0xb8);
  return;
}




/* unwind_px_rlock_off68: release PhysX read lock at param_2+0x68.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off68(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x68);
  return;
}




/* unwind_px_rlock_off50: release PhysX read lock at param_2+0x50.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off50(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x50);
  return;
}




/* unwind_px_rlock_off38: release PhysX read lock at param_2+0x38.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_read_lock_release */

void unwind_px_rlock_off38(undefined8 param_1,longlong param_2)

{
  physx_read_lock_release(param_2 + 0x38);
  return;
}




/* unwind_px_wlock_off38: release PhysX write lock at param_2+0x38.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off38(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x38);
  return;
}




/* unwind_px_wlock_off20: release PhysX write lock at param_2+0x20.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off20(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x20);
  return;
}




/* unwind_px_wlock_offe0: release PhysX write lock at param_2+0xe0.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_offe0(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0xe0);
  return;
}




/* unwind_px_wlock_off128: release PhysX write lock at param_2+0x128.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_write_lock_release */

void unwind_px_wlock_off128(undefined8 param_1,longlong param_2)

{
  physx_write_lock_release(param_2 + 0x128);
  return;
}




/* unwind_pxdisp_vt_deref38: set PhysX CPU dispatcher vtable on *(param_2+0x38).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_cpu_dispatcher_set_vtable */

void unwind_pxdisp_vt_deref38(undefined8 param_1,longlong param_2)

{
  physx_cpu_dispatcher_set_vtable(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* unwind_fun242b60_deref38: call terminate_180242b60 on *(param_2+0x38).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: terminate_180242b60 */

void unwind_fun242b60_deref38(undefined8 param_1,longlong param_2)

{
  terminate_180242b60(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* unwind_pxdisp_vt_deref40: set PhysX CPU dispatcher vtable on *(param_2+0x40).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: physx_cpu_dispatcher_set_vtable */

void unwind_pxdisp_vt_deref40(undefined8 param_1,longlong param_2)

{
  physx_cpu_dispatcher_set_vtable(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_vidvt_deref70: set video player vtable on *(param_2+0x70).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: video_player_set_vtable */

void unwind_vidvt_deref70(undefined8 param_1,longlong param_2)

{
  video_player_set_vtable(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* unwind_ifstream_d70_off128: destroy basic_ifstream at *(param_2+0x70)+0x128.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: basic_ifstream_destructor */

void unwind_ifstream_d70_off128(undefined8 param_1,longlong param_2)

{
  basic_ifstream_destructor(*(longlong *)(param_2 + 0x70) + 0x128);
  return;
}




/* unwind_rcrel_d70_off238: release refcounted obj at *(param_2+0x70)+0x238.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d70_off238(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x238);
  return;
}




/* unwind_rcrel_d70_off270: release refcounted obj at *(param_2+0x70)+0x270.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d70_off270(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x270);
  return;
}




/* unwind_rcrel_d70_off278: release refcounted obj at *(param_2+0x70)+0x278.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d70_off278(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x278);
  return;
}




/* unwind_fun04e580_d70_off280: call FUN_18004e580 on *(param_2+0x70)+0x280.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_18004e580 */

void unwind_fun04e580_d70_off280(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x70) + 0x280);
  return;
}




/* unwind_rcrel_d70_off2a0: release refcounted obj at *(param_2+0x70)+0x2a0.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d70_off2a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x2a0);
  return;
}




/* unwind_free_d70_off358: free if non-null at *(param_2+0x70)+0x358.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_d70_off358(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x358);
  return;
}




/* unwind_free_d70_off378: free if non-null at *(param_2+0x70)+0x378.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_d70_off378(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x378);
  return;
}




/* unwind_bios_cond1_d80_offb0: conditionally destroy basic_ios at *(param_2+0x80)+0xb0.
 *
 * Checks bit 0 of flag word at param_2+0x30; if set, clears it and calls
 * std::basic_ios::~basic_ios on *(param_2+0x80)+0xb0.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: std::basic_ios<char,std::char_traits<char>_>::~basic_ios */

void unwind_bios_cond1_d80_offb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x80) + 0xb0));
  }
  return;
}




/* unwind_bistream_d80_off18: destroy basic_istream at *(param_2+0x80)+0x18.
 *
 * WARNING: Could not recover jumptable. Treating indirect jump as call.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: std::basic_istream<char,std::char_traits<char>_>::~basic_istream */

void unwind_bistream_d80_off18(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809f190b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x80) + 0x18));
  return;
}




/* unwind_filebuf_d80_off10: destroy basic_filebuf at *(param_2+0x80)+0x10.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: basic_filebuf_destructor */

void unwind_filebuf_d80_off10(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x80) + 0x10);
  return;
}




/* unwind_vecrel_d80: release vector pointers at *(param_2+0x80).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: vector_release_pointers */

void unwind_vecrel_d80(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* unwind_bistream_d40_neg98: destroy basic_istream at *(param_2+0x40)-0x98.
 *
 * WARNING: Could not recover jumptable. Treating indirect jump as call.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: std::basic_istream<char,std::char_traits<char>_>::~basic_istream */

void unwind_bistream_d40_neg98(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001809f1952. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_istream<char,std::char_traits<char>_>::~basic_istream<char,std::char_traits<char>_>
            ((basic_istream<char,std::char_traits<char>_> *)(*(longlong *)(param_2 + 0x40) + -0x98))
  ;
  return;
}




/* unwind_filebuf_d40_nega0: destroy basic_filebuf at *(param_2+0x40)-0xa0.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: basic_filebuf_destructor */

void unwind_filebuf_d40_nega0(undefined8 param_1,longlong param_2)

{
  basic_filebuf_destructor(*(longlong *)(param_2 + 0x40) + -0xa0);
  return;
}




/* unwind_vidvt_deref40: set video player vtable on *(param_2+0x40).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: video_player_set_vtable */

void unwind_vidvt_deref40(undefined8 param_1,longlong param_2)

{
  video_player_set_vtable(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_ifstream_d40_off128: destroy basic_ifstream at *(param_2+0x40)+0x128.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: basic_ifstream_destructor */

void unwind_ifstream_d40_off128(undefined8 param_1,longlong param_2)

{
  basic_ifstream_destructor(*(longlong *)(param_2 + 0x40) + 0x128);
  return;
}




/* unwind_rcrel_d40_off238: release refcounted obj at *(param_2+0x40)+0x238.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d40_off238(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x238);
  return;
}




/* unwind_rcrel_d40_off270: release refcounted obj at *(param_2+0x40)+0x270.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_d40_off270(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x270);
  return;
}




/* unwind_fun04e580_d40_off280: call FUN_18004e580 on *(param_2+0x40)+0x280.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: FUN_18004e580 */

void unwind_fun04e580_d40_off280(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0x40) + 0x280);
  return;
}




/* unwind_free_d40_off358: free if non-null at *(param_2+0x40)+0x358.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_d40_off358(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x358);
  return;
}




/* unwind_free_d40_off378: free if non-null at *(param_2+0x40)+0x378.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_d40_off378(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x378);
  return;
}




/* unwind_resobj_off50: destruct resource object at param_2+0x50.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: resource_obj_destruct */

void unwind_resobj_off50(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x50);
  return;
}




/* unwind_rcrel_off78: release refcounted obj at param_2+0x78.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_off78(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x78);
  return;
}




/* unwind_dtorfreebuf_off50: destruct free buffer at param_2+0x50.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: destruct_free_buffer */

void unwind_dtorfreebuf_off50(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x50);
  return;
}




/* unwind_rcrel_cond1_off38: conditionally release refcounted obj at param_2+0x38.
 *
 * Checks bit 0 of flag word at param_2+0x20; if set, clears it and calls
 * refcounted_release on param_2+0x38.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_cond1_off38(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* unwind_rcrel_cond2_off38: conditionally release refcounted obj at param_2+0x38.
 *
 * Checks bit 1 of flag word at param_2+0x20; if set, clears it and calls
 * refcounted_release on param_2+0x38.
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: refcounted_release */

void unwind_rcrel_cond2_off38(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    refcounted_release(param_2 + 0x38);
  }
  return;
}




/* unwind_free_off78: free if non-null at param_2+0x78.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_off78(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x78);
  return;
}




/* unwind_poolrel_d40: release all pool entries at *(param_2+0x40).
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: pool_release_all_entries */

void unwind_poolrel_d40(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_freeopt_off28: free optional pointer at param_2+0x28.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_optional_ptr */

void unwind_freeopt_off28(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(param_2 + 0x28);
  return;
}




/* unwind_free_off30: free if non-null at param_2+0x30.
 *
 * Called by: MSVC __CxxFrameHandler via pdata/xdata tables.
 * Calls: free_if_nonnull */

void unwind_free_off30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x30);
  return;
}




/* unwind_cfg_p80_off930: destroy config field at *(param_2+0x80)+0x930.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off930(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x930);
  return;
}




/* unwind_cfg_p80_off9a0: destroy config field at *(param_2+0x80)+0x9a0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off9a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x9a0);
  return;
}




/* unwind_cfg_p80_offa10: destroy config field at *(param_2+0x80)+0xa10.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offa10(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xa10);
  return;
}




/* unwind_cfg_p80_offa80: destroy config field at *(param_2+0x80)+0xa80.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offa80(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xa80);
  return;
}




/* unwind_cfg_p80_offaf0: destroy config field at *(param_2+0x80)+0xaf0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offaf0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xaf0);
  return;
}




/* unwind_cfg_p80_offb60: destroy config field at *(param_2+0x80)+0xb60.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offb60(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xb60);
  return;
}




/* unwind_cfg_p80_offbd0: destroy config field at *(param_2+0x80)+0xbd0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offbd0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xbd0);
  return;
}




/* unwind_cfg_p80_offc40: destroy config field at *(param_2+0x80)+0xc40.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offc40(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xc40);
  return;
}




/* unwind_cfg_p80_offcb0: destroy config field at *(param_2+0x80)+0xcb0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offcb0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xcb0);
  return;
}




/* unwind_cfg_p80_offd20: destroy config field at *(param_2+0x80)+0xd20.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offd20(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xd20);
  return;
}




/* unwind_cfg_p80_offd90: destroy config field at *(param_2+0x80)+0xd90.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offd90(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xd90);
  return;
}




/* unwind_cfg_p80_offe00: destroy config field at *(param_2+0x80)+0xe00.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offe00(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xe00);
  return;
}




/* unwind_cfg_p80_offe70: destroy config field at *(param_2+0x80)+0xe70.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offe70(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xe70);
  return;
}




/* unwind_cfg_p80_offee0: destroy config field at *(param_2+0x80)+0xee0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offee0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xee0);
  return;
}




/* unwind_cfg_p80_offf50: destroy config field at *(param_2+0x80)+0xf50.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offf50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xf50);
  return;
}




/* unwind_cfg_p80_offfc0: destroy config field at *(param_2+0x80)+0xfc0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_offfc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0xfc0);
  return;
}




/* unwind_cfg_p80_off1030: destroy config field at *(param_2+0x80)+0x1030.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1030(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1030);
  return;
}




/* unwind_cfg_p80_off10a0: destroy config field at *(param_2+0x80)+0x10a0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off10a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x10a0);
  return;
}




/* unwind_cfg_p80_off1110: destroy config field at *(param_2+0x80)+0x1110.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1110(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1110);
  return;
}




/* unwind_cfg_p80_off1180: destroy config field at *(param_2+0x80)+0x1180.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1180(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1180);
  return;
}




/* unwind_cfg_p80_off11f0: destroy config field at *(param_2+0x80)+0x11f0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off11f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x11f0);
  return;
}




/* unwind_cfg_p80_off1260: destroy config field at *(param_2+0x80)+0x1260.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1260(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1260);
  return;
}




/* unwind_cfg_p80_off12d0: destroy config field at *(param_2+0x80)+0x12d0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off12d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x12d0);
  return;
}




/* unwind_cfg_p80_off1340: destroy config field at *(param_2+0x80)+0x1340.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1340(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1340);
  return;
}




/* unwind_cfg_p80_off13b0: destroy config field at *(param_2+0x80)+0x13b0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off13b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x13b0);
  return;
}




/* unwind_cfg_p80_off1420: destroy config field at *(param_2+0x80)+0x1420.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1420(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1420);
  return;
}




/* unwind_cfg_p80_off1490: destroy config field at *(param_2+0x80)+0x1490.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1490(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1490);
  return;
}




/* unwind_cfg_p80_off1500: destroy config field at *(param_2+0x80)+0x1500.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1500(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1500);
  return;
}




/* unwind_cfg_p80_off1570: destroy config field at *(param_2+0x80)+0x1570.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1570(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1570);
  return;
}




/* unwind_cfg_p80_off15e0: destroy config field at *(param_2+0x80)+0x15e0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off15e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x15e0);
  return;
}




/* unwind_cfg_p80_off1650: destroy config field at *(param_2+0x80)+0x1650.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1650(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1650);
  return;
}




/* unwind_cfg_p80_off16c0: destroy config field at *(param_2+0x80)+0x16c0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off16c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x16c0);
  return;
}




/* unwind_cfg_p80_off1730: destroy config field at *(param_2+0x80)+0x1730.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1730(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1730);
  return;
}




/* unwind_cfg_p80_off17a0: destroy config field at *(param_2+0x80)+0x17a0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off17a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x17a0);
  return;
}




/* unwind_cfg_p80_off1810: destroy config field at *(param_2+0x80)+0x1810.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1810(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1810);
  return;
}




/* unwind_cfg_p80_off1880: destroy config field at *(param_2+0x80)+0x1880.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1880(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1880);
  return;
}




/* unwind_cfg_p80_off18f0: destroy config field at *(param_2+0x80)+0x18f0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off18f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x18f0);
  return;
}




/* unwind_cfg_p80_off1960: destroy config field at *(param_2+0x80)+0x1960.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1960(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1960);
  return;
}




/* unwind_cfg_p80_off19d0: destroy config field at *(param_2+0x80)+0x19d0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off19d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x19d0);
  return;
}




/* unwind_cfg_p80_off1a40: destroy config field at *(param_2+0x80)+0x1a40.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1a40(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1a40);
  return;
}




/* unwind_cfg_p80_off1ab0: destroy config field at *(param_2+0x80)+0x1ab0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1ab0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1ab0);
  return;
}




/* unwind_cfg_p80_off1b20: destroy config field at *(param_2+0x80)+0x1b20.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1b20(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1b20);
  return;
}




/* unwind_cfg_p80_off1b90: destroy config field at *(param_2+0x80)+0x1b90.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1b90(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1b90);
  return;
}




/* unwind_cfg_p80_off1c00: destroy config field at *(param_2+0x80)+0x1c00.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1c00(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1c00);
  return;
}




/* unwind_cfg_p80_off1c70: destroy config field at *(param_2+0x80)+0x1c70.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1c70(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1c70);
  return;
}




/* unwind_cfg_p80_off1ce0: destroy config field at *(param_2+0x80)+0x1ce0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1ce0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1ce0);
  return;
}




/* unwind_cfg_p80_off1d50: destroy config field at *(param_2+0x80)+0x1d50.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1d50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1d50);
  return;
}




/* unwind_cfg_p80_off1dc0: destroy config field at *(param_2+0x80)+0x1dc0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1dc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1dc0);
  return;
}




/* unwind_cfg_p80_off1e30: destroy config field at *(param_2+0x80)+0x1e30.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1e30(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1e30);
  return;
}




/* unwind_cfg_p80_off1ea0: destroy config field at *(param_2+0x80)+0x1ea0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1ea0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1ea0);
  return;
}




/* unwind_cfg_p80_off1f10: destroy config field at *(param_2+0x80)+0x1f10.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1f10(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1f10);
  return;
}




/* unwind_cfg_p80_off1f80: destroy config field at *(param_2+0x80)+0x1f80.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1f80(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1f80);
  return;
}




/* unwind_cfg_p80_off1ff0: destroy config field at *(param_2+0x80)+0x1ff0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off1ff0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x1ff0);
  return;
}




/* unwind_cfg_p80_off2060: destroy config field at *(param_2+0x80)+0x2060.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2060(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2060);
  return;
}




/* unwind_cfg_p80_off20d0: destroy config field at *(param_2+0x80)+0x20d0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off20d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x20d0);
  return;
}




/* unwind_cfg_p80_off2140: destroy config field at *(param_2+0x80)+0x2140.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2140(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2140);
  return;
}




/* unwind_cfg_p80_off21b0: destroy config field at *(param_2+0x80)+0x21b0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off21b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x21b0);
  return;
}




/* unwind_cfg_p80_off2220: destroy config field at *(param_2+0x80)+0x2220.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2220(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2220);
  return;
}




/* unwind_cfg_p80_off2290: destroy config field at *(param_2+0x80)+0x2290.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2290(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2290);
  return;
}




/* unwind_cfg_p80_off2300: destroy config field at *(param_2+0x80)+0x2300.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2300(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2300);
  return;
}




/* unwind_cfg_p80_off2370: destroy config field at *(param_2+0x80)+0x2370.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2370(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2370);
  return;
}




/* unwind_cfg_p80_off23e0: destroy config field at *(param_2+0x80)+0x23e0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off23e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x23e0);
  return;
}




/* unwind_cfg_p80_off2450: destroy config field at *(param_2+0x80)+0x2450.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2450(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2450);
  return;
}




/* unwind_cfg_p80_off24c0: destroy config field at *(param_2+0x80)+0x24c0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off24c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x24c0);
  return;
}




/* unwind_cfg_p80_off2530: destroy config field at *(param_2+0x80)+0x2530.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2530(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2530);
  return;
}




/* unwind_cfg_p80_off25a0: destroy config field at *(param_2+0x80)+0x25a0.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off25a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x25a0);
  return;
}




/* unwind_cfg_p80_off2610: destroy config field at *(param_2+0x80)+0x2610.
 * Calls: config_field_destructor */

void unwind_cfg_p80_off2610(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x80) + 0x2610);
  return;
}




/* unwind_arrdel_p80_off2680: array delete-all thunk on *(param_2+0x80)+0x2680.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_p80_off2680(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x2680);
  return;
}




/* unwind_arrdel_p80_off26a0: array delete-all thunk on *(param_2+0x80)+0x26a0.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_p80_off26a0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x80) + 0x26a0);
  return;
}




/* unwind_cfg_p40_off930: destroy config field at *(param_2+0x40)+0x930.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off930(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x930);
  return;
}




/* unwind_cfg_p40_off9a0: destroy config field at *(param_2+0x40)+0x9a0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off9a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x9a0);
  return;
}




/* unwind_cfg_p40_offa10: destroy config field at *(param_2+0x40)+0xa10.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offa10(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xa10);
  return;
}




/* unwind_cfg_p40_offa80: destroy config field at *(param_2+0x40)+0xa80.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offa80(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xa80);
  return;
}




/* unwind_cfg_p40_offaf0: destroy config field at *(param_2+0x40)+0xaf0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offaf0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xaf0);
  return;
}




/* unwind_cfg_p40_offb60: destroy config field at *(param_2+0x40)+0xb60.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offb60(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xb60);
  return;
}




/* unwind_cfg_p40_offbd0: destroy config field at *(param_2+0x40)+0xbd0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offbd0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xbd0);
  return;
}




/* unwind_cfg_p40_offc40: destroy config field at *(param_2+0x40)+0xc40.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offc40(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xc40);
  return;
}




/* unwind_cfg_p40_offcb0: destroy config field at *(param_2+0x40)+0xcb0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offcb0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xcb0);
  return;
}




/* unwind_cfg_p40_offd20: destroy config field at *(param_2+0x40)+0xd20.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offd20(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xd20);
  return;
}




/* unwind_cfg_p40_offd90: destroy config field at *(param_2+0x40)+0xd90.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offd90(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xd90);
  return;
}




/* unwind_cfg_p40_offe00: destroy config field at *(param_2+0x40)+0xe00.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offe00(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xe00);
  return;
}




/* unwind_cfg_p40_offe70: destroy config field at *(param_2+0x40)+0xe70.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offe70(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xe70);
  return;
}




/* unwind_cfg_p40_offee0: destroy config field at *(param_2+0x40)+0xee0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offee0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xee0);
  return;
}




/* unwind_cfg_p40_offf50: destroy config field at *(param_2+0x40)+0xf50.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offf50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xf50);
  return;
}




/* unwind_cfg_p40_offfc0: destroy config field at *(param_2+0x40)+0xfc0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_offfc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0xfc0);
  return;
}




/* unwind_cfg_p40_off1030: destroy config field at *(param_2+0x40)+0x1030.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1030(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1030);
  return;
}




/* unwind_cfg_p40_off10a0: destroy config field at *(param_2+0x40)+0x10a0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off10a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x10a0);
  return;
}




/* unwind_cfg_p40_off1110: destroy config field at *(param_2+0x40)+0x1110.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1110(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1110);
  return;
}




/* unwind_cfg_p40_off1180: destroy config field at *(param_2+0x40)+0x1180.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1180(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1180);
  return;
}




/* unwind_cfg_p40_off11f0: destroy config field at *(param_2+0x40)+0x11f0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off11f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x11f0);
  return;
}




/* unwind_cfg_p40_off1260: destroy config field at *(param_2+0x40)+0x1260.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1260(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1260);
  return;
}




/* unwind_cfg_p40_off12d0: destroy config field at *(param_2+0x40)+0x12d0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off12d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x12d0);
  return;
}




/* unwind_cfg_p40_off1340: destroy config field at *(param_2+0x40)+0x1340.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1340(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1340);
  return;
}




/* unwind_cfg_p40_off13b0: destroy config field at *(param_2+0x40)+0x13b0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off13b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x13b0);
  return;
}




/* unwind_cfg_p40_off1420: destroy config field at *(param_2+0x40)+0x1420.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1420(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1420);
  return;
}




/* unwind_cfg_p40_off1490: destroy config field at *(param_2+0x40)+0x1490.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1490(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1490);
  return;
}




/* unwind_cfg_p40_off1500: destroy config field at *(param_2+0x40)+0x1500.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1500(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1500);
  return;
}




/* unwind_cfg_p40_off1570: destroy config field at *(param_2+0x40)+0x1570.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1570(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1570);
  return;
}




/* unwind_cfg_p40_off15e0: destroy config field at *(param_2+0x40)+0x15e0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off15e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x15e0);
  return;
}




/* unwind_cfg_p40_off1650: destroy config field at *(param_2+0x40)+0x1650.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1650(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1650);
  return;
}




/* unwind_cfg_p40_off16c0: destroy config field at *(param_2+0x40)+0x16c0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off16c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x16c0);
  return;
}




/* unwind_cfg_p40_off1730: destroy config field at *(param_2+0x40)+0x1730.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1730(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1730);
  return;
}




/* unwind_cfg_p40_off17a0: destroy config field at *(param_2+0x40)+0x17a0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off17a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x17a0);
  return;
}




/* unwind_cfg_p40_off1810: destroy config field at *(param_2+0x40)+0x1810.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1810(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1810);
  return;
}




/* unwind_cfg_p40_off1880: destroy config field at *(param_2+0x40)+0x1880.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1880(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1880);
  return;
}




/* unwind_cfg_p40_off18f0: destroy config field at *(param_2+0x40)+0x18f0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off18f0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x18f0);
  return;
}




/* unwind_cfg_p40_off1960: destroy config field at *(param_2+0x40)+0x1960.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1960(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1960);
  return;
}




/* unwind_cfg_p40_off19d0: destroy config field at *(param_2+0x40)+0x19d0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off19d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x19d0);
  return;
}




/* unwind_cfg_p40_off1a40: destroy config field at *(param_2+0x40)+0x1a40.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1a40(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1a40);
  return;
}




/* unwind_cfg_p40_off1ab0: destroy config field at *(param_2+0x40)+0x1ab0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1ab0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1ab0);
  return;
}




/* unwind_cfg_p40_off1b20: destroy config field at *(param_2+0x40)+0x1b20.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1b20(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1b20);
  return;
}




/* unwind_cfg_p40_off1b90: destroy config field at *(param_2+0x40)+0x1b90.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1b90(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1b90);
  return;
}




/* unwind_cfg_p40_off1c00: destroy config field at *(param_2+0x40)+0x1c00.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1c00(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1c00);
  return;
}




/* unwind_cfg_p40_off1c70: destroy config field at *(param_2+0x40)+0x1c70.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1c70(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1c70);
  return;
}




/* unwind_cfg_p40_off1ce0: destroy config field at *(param_2+0x40)+0x1ce0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1ce0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1ce0);
  return;
}




/* unwind_cfg_p40_off1d50: destroy config field at *(param_2+0x40)+0x1d50.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1d50(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1d50);
  return;
}




/* unwind_cfg_p40_off1dc0: destroy config field at *(param_2+0x40)+0x1dc0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1dc0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1dc0);
  return;
}




/* unwind_cfg_p40_off1e30: destroy config field at *(param_2+0x40)+0x1e30.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1e30(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1e30);
  return;
}




/* unwind_cfg_p40_off1ea0: destroy config field at *(param_2+0x40)+0x1ea0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1ea0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1ea0);
  return;
}




/* unwind_cfg_p40_off1f10: destroy config field at *(param_2+0x40)+0x1f10.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1f10(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1f10);
  return;
}




/* unwind_cfg_p40_off1f80: destroy config field at *(param_2+0x40)+0x1f80.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1f80(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1f80);
  return;
}




/* unwind_cfg_p40_off1ff0: destroy config field at *(param_2+0x40)+0x1ff0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off1ff0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x1ff0);
  return;
}




/* unwind_cfg_p40_off2060: destroy config field at *(param_2+0x40)+0x2060.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2060(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2060);
  return;
}




/* unwind_cfg_p40_off20d0: destroy config field at *(param_2+0x40)+0x20d0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off20d0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x20d0);
  return;
}




/* unwind_cfg_p40_off2140: destroy config field at *(param_2+0x40)+0x2140.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2140(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2140);
  return;
}




/* unwind_cfg_p40_off21b0: destroy config field at *(param_2+0x40)+0x21b0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off21b0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x21b0);
  return;
}




/* unwind_cfg_p40_off2220: destroy config field at *(param_2+0x40)+0x2220.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2220(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2220);
  return;
}




/* unwind_cfg_p40_off2290: destroy config field at *(param_2+0x40)+0x2290.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2290(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2290);
  return;
}




/* unwind_cfg_p40_off2300: destroy config field at *(param_2+0x40)+0x2300.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2300(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2300);
  return;
}




/* unwind_cfg_p40_off2370: destroy config field at *(param_2+0x40)+0x2370.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2370(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2370);
  return;
}




/* unwind_cfg_p40_off23e0: destroy config field at *(param_2+0x40)+0x23e0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off23e0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x23e0);
  return;
}




/* unwind_cfg_p40_off2450: destroy config field at *(param_2+0x40)+0x2450.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2450(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2450);
  return;
}




/* unwind_cfg_p40_off24c0: destroy config field at *(param_2+0x40)+0x24c0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off24c0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x24c0);
  return;
}




/* unwind_cfg_p40_off2530: destroy config field at *(param_2+0x40)+0x2530.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2530(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2530);
  return;
}




/* unwind_cfg_p40_off25a0: destroy config field at *(param_2+0x40)+0x25a0.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off25a0(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x25a0);
  return;
}




/* unwind_cfg_p40_off2610: destroy config field at *(param_2+0x40)+0x2610.
 * Calls: config_field_destructor */

void unwind_cfg_p40_off2610(undefined8 param_1,longlong param_2)

{
  config_field_destructor(*(longlong *)(param_2 + 0x40) + 0x2610);
  return;
}




/* unwind_arrdel_p40_off2680: array delete-all thunk on *(param_2+0x40)+0x2680.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_p40_off2680(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x2680);
  return;
}




/* unwind_arrdel_p40_off26a0: array delete-all thunk on *(param_2+0x40)+0x26a0.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_p40_off26a0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(*(longlong *)(param_2 + 0x40) + 0x26a0);
  return;
}




/* unwind_arrdel_off110: array delete-all thunk on param_2+0x110.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_off110(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x110);
  return;
}




/* unwind_arrdel_offf0: array delete-all thunk on param_2+0xf0.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_offf0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xf0);
  return;
}




/* unwind_arrdel_offd0: array delete-all thunk on param_2+0xd0.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_offd0(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0xd0);
  return;
}




/* unwind_arrdel_off130: array delete-all thunk on param_2+0x130.
 * Calls: array_delete_all_thunk */

void unwind_arrdel_off130(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x130);
  return;
}




/* unwind_fun049f00_off160: call FUN_180049f00 on param_2+0x160.
 * Calls: FUN_180049f00 */

void unwind_fun049f00_off160(undefined8 param_1,longlong param_2)

{
  FUN_180049f00(param_2 + 0x160);
  return;
}




/* unwind_arrfree_off110: delete all and free array at param_2+0x110.
 * Calls: array_delete_all_and_free */

void unwind_arrfree_off110(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x110);
  return;
}




/* unwind_engfree_off110: free engine allocator at param_2+0x110.
 * Calls: engine_allocator_free */

void unwind_engfree_off110(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x110);
  return;
}




/* unwind_arrfree_offf0: delete all and free array at param_2+0xf0.
 * Calls: array_delete_all_and_free */

void unwind_arrfree_offf0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xf0);
  return;
}




/* unwind_engfree_offf0: free engine allocator at param_2+0xf0.
 * Calls: engine_allocator_free */

void unwind_engfree_offf0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xf0);
  return;
}




/* unwind_arrfree_offd0: delete all and free array at param_2+0xd0.
 * Calls: array_delete_all_and_free */

void unwind_arrfree_offd0(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0xd0);
  return;
}




/* unwind_engfree_offd0: free engine allocator at param_2+0xd0.
 * Calls: engine_allocator_free */

void unwind_engfree_offd0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0xd0);
  return;
}




/* unwind_arrfree_off130: delete all and free array at param_2+0x130.
 * Calls: array_delete_all_and_free */

void unwind_arrfree_off130(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x130);
  return;
}




/* unwind_engfree_off130: free engine allocator at param_2+0x130.
 * Calls: engine_allocator_free */

void unwind_engfree_off130(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(param_2 + 0x130);
  return;
}




/* unwind_rglstr_c1_off158: conditionally destroy rgl_string_base at param_2+0x158.
 *
 * Checks bit 0 of flag word at param_2+0x2c; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0x158.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_c1_off158(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c) & 1) != 0) {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x158);
  }
  return;
}




/* unwind_rglstr_c2_off120: conditionally destroy rgl_string_base at param_2+0x120.
 *
 * Checks bit 1 of flag word at param_2+0x2c; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0x120.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_c2_off120(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c) & 2) != 0) {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x120);
  }
  return;
}




/* unwind_rglstr_c3_offe8: conditionally destroy rgl_string_base at param_2+0xe8.
 *
 * Checks bit 2 of flag word at param_2+0x2c; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0xe8.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_c3_offe8(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c) & 4) != 0) {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffb;
    rgl_string_base_dtor(param_2 + 0xe8);
  }
  return;
}




/* unwind_rglstr_c4_offb0: conditionally destroy rgl_string_base at param_2+0xb0.
 *
 * Checks bit 3 of flag word at param_2+0x2c; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0xb0.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_c4_offb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c) & 8) != 0) {
    *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffff7;
    rgl_string_base_dtor(param_2 + 0xb0);
  }
  return;
}




/* unwind_cfgdel_b_off20: invoke config field deleter_b at param_2+0x20.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off20(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x20);
  return;
}




/* unwind_cfgdel_b_off88: invoke config field deleter_b at param_2+0x88.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off88(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x88);
  return;
}




/* unwind_cfgdel_b_offa8: invoke config field deleter_b at param_2+0xa8.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_offa8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xa8);
  return;
}




/* unwind_cfgdel_b_offc8: invoke config field deleter_b at param_2+0xc8.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_offc8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 200);
  return;
}




/* unwind_cfgdel_b_offe8: invoke config field deleter_b at param_2+0xe8.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_offe8(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xe8);
  return;
}




/* unwind_cfgdel_b_off108: invoke config field deleter_b at param_2+0x108.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off108(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x108);
  return;
}




/* unwind_cfgdel_b_off128: invoke config field deleter_b at param_2+0x128.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off128(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x128);
  return;
}




/* unwind_cfgdel_b_off148: invoke config field deleter_b at param_2+0x148.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off148(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x148);
  return;
}




/* unwind_cfgdel_b_off168: invoke config field deleter_b at param_2+0x168.
 * Calls: config_field_invoke_deleter_b */

void unwind_cfgdel_b_off168(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x168);
  return;
}




/* unwind_cfgdel_off20: invoke config field deleter at param_2+0x20.
 * Calls: config_field_invoke_deleter */

void unwind_cfgdel_off20(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(param_2 + 0x20);
  return;
}




/* unwind_rglstr_30c1_offb0: conditionally destroy rgl_string_base at param_2+0xb0.
 *
 * Checks bit 0 of flag word at param_2+0x30; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0xb0.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_30c1_offb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0xb0);
  }
  return;
}




/* unwind_rglstr_30c2_off78: conditionally destroy rgl_string_base at param_2+0x78.
 *
 * Checks bit 1 of flag word at param_2+0x30; if set, clears it and calls
 * rgl_string_base_dtor on param_2+0x78.
 * Calls: rgl_string_base_dtor */

void unwind_rglstr_30c2_off78(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x78);
  }
  return;
}




/* unwind_vecdtor_d40: destroy vector element at *(param_2+0x40).
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* unwind_vecdtor_d40_off10: destroy vector element at *(param_2+0x40)+0x10.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off10(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* unwind_vecdtor_d40_off20: destroy vector element at *(param_2+0x40)+0x20.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off20(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x20);
  return;
}




/* unwind_vecdtor_d40_off60: destroy vector element at *(param_2+0x40)+0x60.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off60(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x60);
  return;
}




/* unwind_vecdtor_d40_off70: destroy vector element at *(param_2+0x40)+0x70.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off70(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x70);
  return;
}




/* unwind_vecdtor_d40_off80: destroy vector element at *(param_2+0x40)+0x80.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off80(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x80);
  return;
}




/* unwind_vecdtor_d40_off98: destroy vector element at *(param_2+0x40)+0x98.
 * Calls: vector_element_dtor */

void unwind_vecdtor_d40_off98(undefined8 param_1,longlong param_2)

{
  vector_element_dtor(*(longlong *)(param_2 + 0x40) + 0x98);
  return;
}




/* unwind_zeroinit_d50_off88: zero-init small struct at *(param_2+0x50)+0x88.
 * Calls: zero_init_small_struct */

void unwind_zeroinit_d50_off88(undefined8 param_1,longlong param_2)

{
  zero_init_small_struct(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/* unwind_arr2dtor_d50_offb8: destroy array2 at *(param_2+0x50)+0xb8.
 * Calls: array2_destructor */

void unwind_arr2dtor_d50_offb8(undefined8 param_1,longlong param_2)

{
  array2_destructor(*(longlong *)(param_2 + 0x50) + 0xb8);
  return;
}




/* unwind_ehvec_d58: eh-vector destructor on array at *(param_2+0x58).
 *
 * Calls _eh_vector_destructor_iterator_ with element size 0x10, count 2,
 * using vector_element_dtor as the per-element destructor.
 * Calls: _eh_vector_destructor_iterator_ */

void unwind_ehvec_d58(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x58),0x10,2,vector_element_dtor);
  return;
}




/* unwind_ehvec_d40: eh-vector destructor on array at *(param_2+0x40).
 *
 * Calls _eh_vector_destructor_iterator_ with element size 0x10, count 2,
 * using vector_element_dtor as the per-element destructor.
 * Calls: _eh_vector_destructor_iterator_ */

void unwind_ehvec_d40(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x10,2,vector_element_dtor);
  return;
}



