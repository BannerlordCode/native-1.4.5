/*
 * Module: mod_0129
 * Purpose: MSVC C++ exception-unwind destructor thunks for the engine's
 *          scene-graph, resource, task, and config object constructors.
 *          Each function is a compiler-generated helper registered in a
 *          constructor's unwind table; __CxxFrameHandler invokes it to
 *          destroy a single partially-constructed sub-object (member,
 *          base class, or array element) when the constructor exits via
 *          a thrown exception.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Address range 0x1809ee380 .. 0x1809eff20 (250 functions).
 *          All functions share the signature (undefined8 frame_state,
 *          longlong frame_ptr) where frame_ptr+0xNN yields the object
 *          pointer and frame_ptr+0xNN+0xMM is the sub-object destroyed.
 *          Naming: unwind_<action>_f<frame_slot>_m<member_offset>;
 *          conditional variants add _cond; collisions append _2, _3.
 *          Unknown callees (FUN_xxxxxxxx) are mapped to funx_a..funx_p
 *          consistently across both modules.
 */
#include "../TaleWorlds.Native.h"

/* unwind_skinning_buffers_dtor_f40_mb8: destroy skinning buffers at +0xb8
 *
 * Unwind thunk: loads the object pointer from frame slot +0x40, then calls
 * skinning_buffers_destructor on the sub-object at offset +0xb8.
 * Called by: __CxxFrameHandler during stack unwinding of a constructor
 *            that initializes skinning buffers.
 * Calls: skinning_buffers_destructor */
void unwind_skinning_buffers_dtor_f40_mb8(undefined8 param_1,longlong param_2)

{
  skinning_buffers_destructor(*(longlong *)(param_2 + 0x40) + 0xb8);
  return;
}




/* unwind_array_18_dtor_f40_mee0: destroy array-of-18 at +0xee0
 *
 * Unwind thunk: loads the object pointer from frame slot +0x40, then calls
 * destruct_array_18 on the sub-object at offset +0xee0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_18 */
void unwind_array_18_dtor_f40_mee0(undefined8 param_1,longlong param_2)

{
  destruct_array_18(*(longlong *)(param_2 + 0x40) + 0xee0);
  return;
}




/* unwind_vec_dtor_f40_mf20_cb_e: destroy 0x1d elements (size 0x20) at +0xf20
 *
 * Unwind thunk: loads the object pointer from frame slot +0x40, then invokes
 * _eh_vector_destructor_iterator_ on the array at offset +0xf20, destroying
 * 0x1d elements of size 0x20 using callback FUN_180722f20 (funx_e).
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_180722f20 */
void unwind_vec_dtor_f40_mf20_cb_e(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0xf20),0x20,0x1d,FUN_180722f20);
  return;
}




/* unwind_funx_a_f40_m1360: destroy unknown sub-object at +0x1360
 *
 * Unwind thunk: loads the object pointer from frame slot +0x40, then calls
 * FUN_18004ba80 (funx_a — likely a container/array destructor) on the
 * sub-object at offset +0x1360.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004ba80 */
void unwind_funx_a_f40_m1360(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x1360);
  return;
}




/* unwind_var_string_pair_dtor_f40_m13b0: destroy var-string pair at +0x13b0
 *
 * Unwind thunk: loads the object pointer from frame slot +0x40, then calls
 * var_string_pair_destroy on the sub-object at offset +0x13b0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: var_string_pair_destroy */
void unwind_var_string_pair_dtor_f40_m13b0(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(*(longlong *)(param_2 + 0x40) + 0x13b0);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1400: destroy ref-pointer at +0x1400
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1400.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1400(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1400);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1418: destroy ref-pointer at +0x1418
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1418.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1418(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1418);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1430: destroy ref-pointer at +0x1430
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1430.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1430(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1430);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1448: destroy ref-pointer at +0x1448
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1448.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1448(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1448);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1460: destroy ref-pointer at +0x1460
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1460.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1460(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1460);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1478: destroy ref-pointer at +0x1478
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1478.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1478(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1478);
  return;
}




/* unwind_ref_ptr_dtor_f40_m1490: destroy ref-pointer at +0x1490
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * ref_pointer_destructor on sub-object at offset +0x1490.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_f40_m1490(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0x40) + 0x1490);
  return;
}




/* unwind_resource_holder_dtor_f40_m14a8: destroy resource holder at +0x14a8
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_resource_holder on sub-object at offset +0x14a8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_resource_holder */
void unwind_resource_holder_dtor_f40_m14a8(undefined8 param_1,longlong param_2)

{
  destruct_resource_holder(*(longlong *)(param_2 + 0x40) + 0x14a8);
  return;
}




/* unwind_refcounted_release_f40_m1528: release refcounted object at +0x1528
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1528.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1528(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1528);
  return;
}




/* unwind_refcounted_release_f40_m1530: release refcounted object at +0x1530
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1530.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1530(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1530);
  return;
}




/* unwind_refcounted_release_f40_m1538: release refcounted object at +0x1538
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1538.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1538(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1538);
  return;
}




/* unwind_refcounted_release_f40_m1540: release refcounted object at +0x1540
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1540.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1540(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1540);
  return;
}




/* unwind_refcounted_release_f40_m1548: release refcounted object at +0x1548
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1548.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1548(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1548);
  return;
}




/* unwind_refcounted_release_f40_m1590: release refcounted object at +0x1590
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1590.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1590(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1590);
  return;
}




/* unwind_refcounted_release_f40_m1598: release refcounted object at +0x1598
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x1598.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m1598(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x1598);
  return;
}




/* unwind_refcounted_release_f40_m15a0: release refcounted object at +0x15a0
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x15a0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m15a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x15a0);
  return;
}




/* unwind_vec_dtor_f40_m15a8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15a8
 *
 * Unwind thunk: loads object from frame slot +0x40, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15a8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f40_m15a8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x15a8),8,2,refcounted_release);
  return;
}




/* unwind_vec_dtor_f40_m15b8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15b8
 *
 * Unwind thunk: loads object from frame slot +0x40, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15b8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f40_m15b8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x15b8),8,2,refcounted_release);
  return;
}




/* unwind_vec_dtor_f40_m15c8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15c8
 *
 * Unwind thunk: loads object from frame slot +0x40, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15c8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f40_m15c8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x15c8),8,2,refcounted_release);
  return;
}




/* unwind_refcounted_release_f40_m15d8: release refcounted object at +0x15d8
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x15d8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m15d8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x15d8);
  return;
}




/* unwind_vec_dtor_f40_m15e8_cb_q: destroy 2 elements (size 0x238) at +0x15e8
 *
 * Unwind thunk: loads object from frame slot +0x40, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15e8, destroying 2
 * elements of size 0x238 using FUN_180054550 (funx_q) as callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_180054550 */
void unwind_vec_dtor_f40_m15e8_cb_q(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x15e8),0x238,2,FUN_180054550);
  return;
}




/* unwind_array_488_dtor_f40_m1a68: destroy array-of-488 at +0x1a68
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_488 on sub-object at offset +0x1a68.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_f40_m1a68(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0x40) + 0x1a68);
  return;
}




/* unwind_array_248_dtor_f40_m23c8: destroy array-of-248 at +0x23c8
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_248 on sub-object at offset +0x23c8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_f40_m23c8(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0x40) + 0x23c8);
  return;
}




/* unwind_array_248_dtor_f40_m2860: destroy array-of-248 at +0x2860
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_248 on sub-object at offset +0x2860.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_f40_m2860(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0x40) + 0x2860);
  return;
}




/* unwind_refcounted_release_f40_m3d00: release refcounted object at +0x3d00
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * refcounted_release on sub-object at offset +0x3d00.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f40_m3d00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x3d00);
  return;
}




/* unwind_array_488_dtor_f40_m3d88: destroy array-of-488 at +0x3d88
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_488 on sub-object at offset +0x3d88.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_f40_m3d88(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0x40) + 0x3d88);
  return;
}




/* unwind_array_4808_dtor_f40_m46a0: destroy array-of-4808 at +0x46a0
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_4808 on sub-object at offset +0x46a0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_4808 */
void unwind_array_4808_dtor_f40_m46a0(undefined8 param_1,longlong param_2)

{
  destruct_array_4808(*(longlong *)(param_2 + 0x40) + 0x46a0);
  return;
}




/* unwind_array_908_dtor_f40_md6b8: destroy array-of-908 at +0xd6b8
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_908 on sub-object at offset +0xd6b8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_908 */
void unwind_array_908_dtor_f40_md6b8(undefined8 param_1,longlong param_2)

{
  destruct_array_908(*(longlong *)(param_2 + 0x40) + 0xd6b8);
  return;
}




/* unwind_array_50_dtor_f40_me8d0: destroy array-of-50 at +0xe8d0
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_50 on sub-object at offset +0xe8d0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_50 */
void unwind_array_50_dtor_f40_me8d0(undefined8 param_1,longlong param_2)

{
  destruct_array_50(*(longlong *)(param_2 + 0x40) + 0xe8d0);
  return;
}




/* unwind_array_488_dtor_f40_me978: destroy array-of-488 at +0xe978
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_488 on sub-object at offset +0xe978.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_f40_me978(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0x40) + 0xe978);
  return;
}




/* unwind_array_50_dtor_f40_mf290: destroy array-of-50 at +0xf290
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_50 on sub-object at offset +0xf290.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_50 */
void unwind_array_50_dtor_f40_mf290(undefined8 param_1,longlong param_2)

{
  destruct_array_50(*(longlong *)(param_2 + 0x40) + 0xf290);
  return;
}




/* unwind_array_98_dtor_f40_mf338: destroy array-of-98 at +0xf338
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_98 on sub-object at offset +0xf338.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_98 */
void unwind_array_98_dtor_f40_mf338(undefined8 param_1,longlong param_2)

{
  destruct_array_98(*(longlong *)(param_2 + 0x40) + 0xf338);
  return;
}




/* unwind_array_248_dtor_f40_mf470: destroy array-of-248 at +0xf470
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * destruct_array_248 on sub-object at offset +0xf470.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_f40_mf470(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0x40) + 0xf470);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_j: destroy 2 elements (size 0x248) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x248 using FUN_1800f76d0 (funx_j) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f76d0 */
void unwind_vec_dtor_f48_direct_cb_j(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x248,2,FUN_1800f76d0);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_k: destroy 2 elements (size 0x98) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x98 using FUN_1800f7730 (funx_k) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7730 */
void unwind_vec_dtor_f48_direct_cb_k(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x98,2,FUN_1800f7730);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_l: destroy 2 elements (size 0x50) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x50 using FUN_1800f7790 (funx_l) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7790 */
void unwind_vec_dtor_f48_direct_cb_l(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x50,2,FUN_1800f7790);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_m: destroy 2 elements (size 0x488) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x488 using FUN_1800f77f0 (funx_m) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f77f0 */
void unwind_vec_dtor_f48_direct_cb_m(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x488,2,FUN_1800f77f0);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_n: destroy 2 elements (size 0x908) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x908 using FUN_1800f7970 (funx_n) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7970 */
void unwind_vec_dtor_f48_direct_cb_n(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x908,2,FUN_1800f7970);
  return;
}




/* unwind_vec_dtor_f48_direct_cb_o: destroy 2 elements (size 0x4808) at f48
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x48,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x4808 using FUN_1800f79d0 (funx_o) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f79d0 */
void unwind_vec_dtor_f48_direct_cb_o(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x48),0x4808,2,FUN_1800f79d0);
  return;
}




/* unwind_refcounted_release_f48_m8: release refcounted object at +0x8
 *
 * Unwind thunk: loads object from frame slot +0x48, calls
 * refcounted_release on sub-object at offset +0x8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f48_m8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* unwind_vec_dtor_f48_m8_cb_p: destroy 2 elements (size 0x18) at +0x8
 *
 * Unwind thunk: loads object from frame slot +0x48, invokes
 * _eh_vector_destructor_iterator_ on array at +0x8, destroying 2
 * elements of size 0x18 using FUN_1800f7bf0 (funx_p) as callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7bf0 */
void unwind_vec_dtor_f48_m8_cb_p(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x48) + 8),0x18,2,FUN_1800f7bf0);
  return;
}




/* unwind_vec_dtor_f40_m8_cb_p: destroy 2 elements (size 0x18) at +0x8
 *
 * Unwind thunk: loads object from frame slot +0x40, invokes
 * _eh_vector_destructor_iterator_ on array at +0x8, destroying 2
 * elements of size 0x18 using FUN_1800f7bf0 (funx_p) as callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7bf0 */
void unwind_vec_dtor_f40_m8_cb_p(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x40) + 8),0x18,2,FUN_1800f7bf0);
  return;
}




/* unwind_const_string_dtor_f40_m48: destroy const-string at +0x48
 *
 * Unwind thunk: loads object from frame slot +0x40, calls
 * const_string_destructor on sub-object at offset +0x48.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: const_string_destructor */
void unwind_const_string_dtor_f40_m48(undefined8 param_1,longlong param_2)

{
  const_string_destructor(*(longlong *)(param_2 + 0x40) + 0x48);
  return;
}




/* unwind_vector_string_dtor_f48_direct: destroy string-vector at f48
 *
 * Unwind thunk: loads pointer directly from frame slot +0x48, calls
 * vector_string_destroy on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: vector_string_destroy */
void unwind_vector_string_dtor_f48_direct(undefined8 param_1,longlong param_2)

{
  vector_string_destroy(*(undefined8 *)(param_2 + 0x48));
  return;
}




/* unwind_vec_dtor_f40_direct_cb_m: destroy 2 elements (size 0x488) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x488 using FUN_1800f77f0 (funx_m) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f77f0 */
void unwind_vec_dtor_f40_direct_cb_m(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x488,2,FUN_1800f77f0);
  return;
}




/* unwind_vec_dtor_f40_direct_cb_j: destroy 2 elements (size 0x248) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x248 using FUN_1800f76d0 (funx_j) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f76d0 */
void unwind_vec_dtor_f40_direct_cb_j(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x248,2,FUN_1800f76d0);
  return;
}




/* unwind_vec_dtor_f40_direct_cb_o: destroy 2 elements (size 0x4808) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x4808 using FUN_1800f79d0 (funx_o) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f79d0 */
void unwind_vec_dtor_f40_direct_cb_o(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x4808,2,FUN_1800f79d0);
  return;
}




/* unwind_vec_dtor_f40_direct_cb_n: destroy 2 elements (size 0x908) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x908 using FUN_1800f7970 (funx_n) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7970 */
void unwind_vec_dtor_f40_direct_cb_n(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x908,2,FUN_1800f7970);
  return;
}




/* unwind_vec_dtor_f40_direct_cb_l: destroy 2 elements (size 0x50) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x50 using FUN_1800f7790 (funx_l) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7790 */
void unwind_vec_dtor_f40_direct_cb_l(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x50,2,FUN_1800f7790);
  return;
}




/* unwind_vec_dtor_f40_direct_cb_k: destroy 2 elements (size 0x98) at f40
 *
 * Unwind thunk: loads array pointer directly from frame slot +0x40,
 * invokes _eh_vector_destructor_iterator_ destroying 2 elements of
 * size 0x98 using FUN_1800f7730 (funx_k) as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_1800f7730 */
void unwind_vec_dtor_f40_direct_cb_k(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0x40),0x98,2,FUN_1800f7730);
  return;
}




/* unwind_funx_a_fa0_m70: destroy unknown sub-object at +0x70
 *
 * Unwind thunk: loads object from frame slot +0xa0, calls
 * FUN_18004ba80 (funx_a — likely a container/array destructor) on the
 * sub-object at offset +0x70.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004ba80 */
void unwind_funx_a_fa0_m70(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xa0) + 0x70);
  return;
}




/* unwind_refcounted_release_fe0_direct: release refcounted object at fe0
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe0, calls
 * refcounted_release on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_direct(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0xe0));
  return;
}




/* unwind_refcounted_release_fe0_m10: release refcounted object at +0x10
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x10.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x10);
  return;
}




/* unwind_free_if_nonnull_fe0_m20: free memory at +0x20 if non-null
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * free_if_nonnull on sub-object at offset +0x20.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: free_if_nonnull */
void unwind_free_if_nonnull_fe0_m20(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0xe0) + 0x20);
  return;
}




/* unwind_funx_b_fe0_m40: destroy unknown sub-object at +0x40
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * FUN_18004e580 (funx_b) on sub-object at offset +0x40.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004e580 */
void unwind_funx_b_fe0_m40(undefined8 param_1,longlong param_2)

{
  FUN_18004e580(*(longlong *)(param_2 + 0xe0) + 0x40);
  return;
}




/* unwind_refcounted_release_fe0_m60: release refcounted object at +0x60
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x60.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m60(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x60);
  return;
}




/* unwind_funx_a_fe0_m68: destroy unknown sub-object at +0x68
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * FUN_18004ba80 (funx_a — likely a container/array destructor) on the
 * sub-object at offset +0x68.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004ba80 */
void unwind_funx_a_fe0_m68(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe0) + 0x68);
  return;
}




/* unwind_skinning_buffers_dtor_fe0_mb8: destroy skinning buffers at +0xb8
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * skinning_buffers_destructor on sub-object at offset +0xb8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: skinning_buffers_destructor */
void unwind_skinning_buffers_dtor_fe0_mb8(undefined8 param_1,longlong param_2)

{
  skinning_buffers_destructor(*(longlong *)(param_2 + 0xe0) + 0xb8);
  return;
}




/* unwind_array_18_dtor_fe0_mee0: destroy array-of-18 at +0xee0
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_18 on sub-object at offset +0xee0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_18 */
void unwind_array_18_dtor_fe0_mee0(undefined8 param_1,longlong param_2)

{
  destruct_array_18(*(longlong *)(param_2 + 0xe0) + 0xee0);
  return;
}




/* unwind_vec_dtor_fe0_mf20_cb_e: destroy 0x1d elements (size 0x20) at +0xf20
 *
 * Unwind thunk: loads object from frame slot +0xe0, invokes
 * _eh_vector_destructor_iterator_ on array at +0xf20, destroying 0x1d
 * elements of size 0x20 using FUN_180722f20 (funx_e) as callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_180722f20 */
void unwind_vec_dtor_fe0_mf20_cb_e(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xe0) + 0xf20),0x20,0x1d,FUN_180722f20);
  return;
}




/* unwind_funx_a_fe0_m1360: destroy unknown sub-object at +0x1360
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * FUN_18004ba80 (funx_a — likely a container/array destructor) on the
 * sub-object at offset +0x1360.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004ba80 */
void unwind_funx_a_fe0_m1360(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0xe0) + 0x1360);
  return;
}




/* unwind_var_string_pair_dtor_fe0_m13b0: destroy var-string pair at +0x13b0
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * var_string_pair_destroy on sub-object at offset +0x13b0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: var_string_pair_destroy */
void unwind_var_string_pair_dtor_fe0_m13b0(undefined8 param_1,longlong param_2)

{
  var_string_pair_destroy(*(longlong *)(param_2 + 0xe0) + 0x13b0);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1400: destroy ref-pointer at +0x1400
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1400.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1400(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1400);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1418: destroy ref-pointer at +0x1418
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1418.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1418(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1418);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1430: destroy ref-pointer at +0x1430
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1430.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1430(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1430);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1448: destroy ref-pointer at +0x1448
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1448.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1448(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1448);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1460: destroy ref-pointer at +0x1460
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1460.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1460(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1460);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1478: destroy ref-pointer at +0x1478
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1478.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1478(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1478);
  return;
}




/* unwind_ref_ptr_dtor_fe0_m1490: destroy ref-pointer at +0x1490
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * ref_pointer_destructor on sub-object at offset +0x1490.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: ref_pointer_destructor */
void unwind_ref_ptr_dtor_fe0_m1490(undefined8 param_1,longlong param_2)

{
  ref_pointer_destructor(*(longlong *)(param_2 + 0xe0) + 0x1490);
  return;
}




/* unwind_resource_holder_dtor_fe0_m14a8: destroy resource holder at +0x14a8
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_resource_holder on sub-object at offset +0x14a8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_resource_holder */
void unwind_resource_holder_dtor_fe0_m14a8(undefined8 param_1,longlong param_2)

{
  destruct_resource_holder(*(longlong *)(param_2 + 0xe0) + 0x14a8);
  return;
}




/* unwind_refcounted_release_fe0_m1528: release refcounted object at +0x1528
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1528.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1528(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1528);
  return;
}




/* unwind_refcounted_release_fe0_m1530: release refcounted object at +0x1530
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1530.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1530(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1530);
  return;
}




/* unwind_refcounted_release_fe0_m1538: release refcounted object at +0x1538
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1538.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1538(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1538);
  return;
}




/* unwind_refcounted_release_fe0_m1540: release refcounted object at +0x1540
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1540.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1540(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1540);
  return;
}




/* unwind_refcounted_release_fe0_m1548: release refcounted object at +0x1548
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1548.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1548(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1548);
  return;
}




/* unwind_refcounted_release_fe0_m1590: release refcounted object at +0x1590
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1590.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1590(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1590);
  return;
}




/* unwind_refcounted_release_fe0_m1598: release refcounted object at +0x1598
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x1598.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m1598(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x1598);
  return;
}




/* unwind_refcounted_release_fe0_m15a0: release refcounted object at +0x15a0
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x15a0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m15a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x15a0);
  return;
}




/* unwind_vec_dtor_fe0_m15a8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15a8
 *
 * Unwind thunk: loads object from frame slot +0xe0, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15a8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_fe0_m15a8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xe0) + 0x15a8),8,2,refcounted_release);
  return;
}




/* unwind_vec_dtor_fe0_m15b8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15b8
 *
 * Unwind thunk: loads object from frame slot +0xe0, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15b8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_fe0_m15b8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xe0) + 0x15b8),8,2,refcounted_release);
  return;
}




/* unwind_vec_dtor_fe0_m15c8_cb_release: destroy 2 refcounted ptrs (size 8) at +0x15c8
 *
 * Unwind thunk: loads object from frame slot +0xe0, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15c8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_fe0_m15c8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xe0) + 0x15c8),8,2,refcounted_release);
  return;
}




/* unwind_refcounted_release_fe0_m15d8: release refcounted object at +0x15d8
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x15d8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m15d8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x15d8);
  return;
}




/* unwind_vec_dtor_fe0_m15e8_cb_q: destroy 2 elements (size 0x238) at +0x15e8
 *
 * Unwind thunk: loads object from frame slot +0xe0, invokes
 * _eh_vector_destructor_iterator_ on array at +0x15e8, destroying 2
 * elements of size 0x238 using FUN_180054550 (funx_q) as callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, FUN_180054550 */
void unwind_vec_dtor_fe0_m15e8_cb_q(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0xe0) + 0x15e8),0x238,2,FUN_180054550);
  return;
}




/* unwind_array_488_dtor_fe0_m1a68: destroy array-of-488 at +0x1a68
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_488 on sub-object at offset +0x1a68.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_fe0_m1a68(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0xe0) + 0x1a68);
  return;
}




/* unwind_array_248_dtor_fe0_m23c8: destroy array-of-248 at +0x23c8
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_248 on sub-object at offset +0x23c8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_fe0_m23c8(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0xe0) + 0x23c8);
  return;
}




/* unwind_array_248_dtor_fe0_m2860: destroy array-of-248 at +0x2860
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_248 on sub-object at offset +0x2860.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_fe0_m2860(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0xe0) + 0x2860);
  return;
}




/* unwind_refcounted_release_fe0_m3d00: release refcounted object at +0x3d00
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * refcounted_release on sub-object at offset +0x3d00.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_fe0_m3d00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe0) + 0x3d00);
  return;
}




/* unwind_array_488_dtor_fe0_m3d88: destroy array-of-488 at +0x3d88
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_488 on sub-object at offset +0x3d88.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_fe0_m3d88(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0xe0) + 0x3d88);
  return;
}




/* unwind_array_4808_dtor_fe0_m46a0: destroy array-of-4808 at +0x46a0
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_4808 on sub-object at offset +0x46a0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_4808 */
void unwind_array_4808_dtor_fe0_m46a0(undefined8 param_1,longlong param_2)

{
  destruct_array_4808(*(longlong *)(param_2 + 0xe0) + 0x46a0);
  return;
}




/* unwind_array_908_dtor_fe0_md6b8: destroy array-of-908 at +0xd6b8
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_908 on sub-object at offset +0xd6b8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_908 */
void unwind_array_908_dtor_fe0_md6b8(undefined8 param_1,longlong param_2)

{
  destruct_array_908(*(longlong *)(param_2 + 0xe0) + 0xd6b8);
  return;
}




/* unwind_array_50_dtor_fe0_me8d0: destroy array-of-50 at +0xe8d0
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_50 on sub-object at offset +0xe8d0.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_50 */
void unwind_array_50_dtor_fe0_me8d0(undefined8 param_1,longlong param_2)

{
  destruct_array_50(*(longlong *)(param_2 + 0xe0) + 0xe8d0);
  return;
}




/* unwind_array_488_dtor_fe0_me978: destroy array-of-488 at +0xe978
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_488 on sub-object at offset +0xe978.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_fe0_me978(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(longlong *)(param_2 + 0xe0) + 0xe978);
  return;
}




/* unwind_array_50_dtor_fe0_mf290: destroy array-of-50 at +0xf290
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_50 on sub-object at offset +0xf290.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_50 */
void unwind_array_50_dtor_fe0_mf290(undefined8 param_1,longlong param_2)

{
  destruct_array_50(*(longlong *)(param_2 + 0xe0) + 0xf290);
  return;
}




/* unwind_array_98_dtor_fe0_mf338: destroy array-of-98 at +0xf338
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_98 on sub-object at offset +0xf338.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_98 */
void unwind_array_98_dtor_fe0_mf338(undefined8 param_1,longlong param_2)

{
  destruct_array_98(*(longlong *)(param_2 + 0xe0) + 0xf338);
  return;
}




/* unwind_array_248_dtor_fe0_mf470: destroy array-of-248 at +0xf470
 *
 * Unwind thunk: loads object from frame slot +0xe0, calls
 * destruct_array_248 on sub-object at offset +0xf470.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_248 */
void unwind_array_248_dtor_fe0_mf470(undefined8 param_1,longlong param_2)

{
  destruct_array_248(*(longlong *)(param_2 + 0xe0) + 0xf470);
  return;
}




/* unwind_funx_c_fe8_direct: destroy unknown sub-object at fe8
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe8, calls
 * FUN_18004acd0 (funx_c) on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004acd0 */
void unwind_funx_c_fe8_direct(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* unwind_engine_allocator_free_fe8_direct: free via engine allocator at fe8
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe8, calls
 * engine_allocator_free on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: engine_allocator_free */
void unwind_engine_allocator_free_fe8_direct(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* unwind_vector_release_ptrs_fe8_direct: release pointer-vector at fe8
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe8, calls
 * vector_release_pointers on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: vector_release_pointers */
void unwind_vector_release_ptrs_fe8_direct(undefined8 param_1,longlong param_2)

{
  vector_release_pointers(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* unwind_mutex_destroy_fe8_direct: destroy mutex at fe8
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe8, calls
 * mutex_destroy on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: mutex_destroy */
void unwind_mutex_destroy_fe8_direct(undefined8 param_1,longlong param_2)

{
  mutex_destroy(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* unwind_funx_d_fe8_direct: destroy unknown sub-object at fe8
 *
 * Unwind thunk: loads pointer directly from frame slot +0xe8, calls
 * FUN_18004c4b0 (funx_d) on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: FUN_18004c4b0 */
void unwind_funx_d_fe8_direct(undefined8 param_1,longlong param_2)

{
  FUN_18004c4b0(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* unwind_array_488_dtor_f30_direct: destroy array-of-488 at f30
 *
 * Unwind thunk: loads pointer directly from frame slot +0x30, calls
 * destruct_array_488 on it.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: destruct_array_488 */
void unwind_array_488_dtor_f30_direct(undefined8 param_1,longlong param_2)

{
  destruct_array_488(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* unwind_vector2_dtor_f30_m918: destroy vector2 at +0x918
 *
 * Unwind thunk: loads object from frame slot +0x30, calls
 * vector2_destructor on sub-object at offset +0x918.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: vector2_destructor */
void unwind_vector2_dtor_f30_m918(undefined8 param_1,longlong param_2)

{
  vector2_destructor(*(longlong *)(param_2 + 0x30) + 0x918);
  return;
}




/* unwind_vector2_dtor_f30_mb70: destroy vector2 at +0xb70
 *
 * Unwind thunk: loads object from frame slot +0x30, calls
 * vector2_destructor on sub-object at offset +0xb70.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: vector2_destructor */
void unwind_vector2_dtor_f30_mb70(undefined8 param_1,longlong param_2)

{
  vector2_destructor(*(longlong *)(param_2 + 0x30) + 0xb70);
  return;
}




/* unwind_vec_dtor_f30_mdc8_cb_release: destroy 2 refcounted ptrs (size 8) at +0xdc8
 *
 * Unwind thunk: loads object from frame slot +0x30, invokes
 * _eh_vector_destructor_iterator_ on array at +0xdc8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f30_mdc8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x30) + 0xdc8),8,2,refcounted_release)
  ;
  return;
}




/* unwind_vec_dtor_f30_mdd8_cb_release: destroy 2 refcounted ptrs (size 8) at +0xdd8
 *
 * Unwind thunk: loads object from frame slot +0x30, invokes
 * _eh_vector_destructor_iterator_ on array at +0xdd8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f30_mdd8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x30) + 0xdd8),8,2,refcounted_release)
  ;
  return;
}




/* unwind_vec_dtor_f30_mde8_cb_release: destroy 2 refcounted ptrs (size 8) at +0xde8
 *
 * Unwind thunk: loads object from frame slot +0x30, invokes
 * _eh_vector_destructor_iterator_ on array at +0xde8, destroying 2
 * elements of size 8 using refcounted_release as the per-element callback.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: _eh_vector_destructor_iterator_, refcounted_release */
void unwind_vec_dtor_f30_mde8_cb_release(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x30) + 0xde8),8,2,refcounted_release)
  ;
  return;
}




/* unwind_refcounted_release_f30_mdf8: release refcounted object at +0xdf8
 *
 * Unwind thunk: loads object from frame slot +0x30, calls
 * refcounted_release on sub-object at offset +0xdf8.
 * Called by: __CxxFrameHandler during stack unwinding.
 * Calls: refcounted_release */
void unwind_refcounted_release_f30_mdf8(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0xdf8);
  return;
}




/* Unwind@1809ef300 @ 0x1809ef300 */

void Unwind_1809ef300(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0xe00);
  return;
}




/* Unwind@1809ef320 @ 0x1809ef320 */

void Unwind_1809ef320(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x30) + 0xe08),8,2,refcounted_release)
  ;
  return;
}




/* Unwind@1809ef360 @ 0x1809ef360 */

void Unwind_1809ef360(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0xe18);
  return;
}




/* Unwind@1809ef380 @ 0x1809ef380 */

void Unwind_1809ef380(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x488,2,FUN_1800f77f0);
  return;
}




/* Unwind@1809ef3b0 @ 0x1809ef3b0 */

void Unwind_1809ef3b0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x128,2,varstring_array_destroy_32);
  return;
}




/* Unwind@1809ef3e0 @ 0x1809ef3e0 */

void Unwind_1809ef3e0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(*(longlong *)(param_2 + 0x30) + 8),0x18,2,FUN_1800f7bf0);
  return;
}




/* Unwind@1809ef410 @ 0x1809ef410 */

void Unwind_1809ef410(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x38) + 8);
  return;
}




/* Unwind@1809ef420 @ 0x1809ef420 */

void Unwind_1809ef420(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xe8) + 8);
  return;
}




/* Unwind@1809ef430 @ 0x1809ef430 */

void Unwind_1809ef430(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x248,2,FUN_1800f76d0);
  return;
}




/* Unwind@1809ef460 @ 0x1809ef460 */

void Unwind_1809ef460(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x4808,2,FUN_1800f79d0);
  return;
}




/* Unwind@1809ef490 @ 0x1809ef490 */

void Unwind_1809ef490(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x908,2,FUN_1800f7970);
  return;
}




/* Unwind@1809ef4c0 @ 0x1809ef4c0 */

void Unwind_1809ef4c0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x50,2,FUN_1800f7790);
  return;
}




/* Unwind@1809ef4f0 @ 0x1809ef4f0 */

void Unwind_1809ef4f0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_(*(void **)(param_2 + 0xe8),0x98,2,FUN_1800f7730);
  return;
}




/* Unwind@1809ef520 @ 0x1809ef520 */

void Unwind_1809ef520(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    refcounted_release(param_2 + 0x30);
  }
  return;
}




/* Unwind@1809ef550 @ 0x1809ef550 */

void Unwind_1809ef550(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0xc0);
  return;
}




/* Unwind@1809ef560 @ 0x1809ef560 */

void Unwind_1809ef560(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x60);
  return;
}




/* Unwind@1809ef570 @ 0x1809ef570 */

void Unwind_1809ef570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x120);
  }
  return;
}




/* Unwind@1809ef5a0 @ 0x1809ef5a0 */

void Unwind_1809ef5a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    rgl_string_base_dtor(param_2 + 0x1e0);
  }
  return;
}




/* Unwind@1809ef5d0 @ 0x1809ef5d0 */

void Unwind_1809ef5d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 1) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffe;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@1809ef600 @ 0x1809ef600 */

void Unwind_1809ef600(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x3f0);
  return;
}




/* Unwind@1809ef610 @ 0x1809ef610 */

void Unwind_1809ef610(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x550);
  return;
}




/* Unwind@1809ef620 @ 0x1809ef620 */

void Unwind_1809ef620(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x390);
  return;
}




/* Unwind@1809ef630 @ 0x1809ef630 */

void Unwind_1809ef630(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x1a0);
  return;
}




/* Unwind@1809ef640 @ 0x1809ef640 */

void Unwind_1809ef640(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x550);
  return;
}




/* Unwind@1809ef650 @ 0x1809ef650 */

void Unwind_1809ef650(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1c0);
  return;
}




/* Unwind@1809ef660 @ 0x1809ef660 */

void Unwind_1809ef660(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x1c8);
  return;
}




/* Unwind@1809ef670 @ 0x1809ef670 */

void Unwind_1809ef670(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1f8);
  return;
}




/* Unwind@1809ef680 @ 0x1809ef680 */

void Unwind_1809ef680(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0xd0);
  return;
}




/* Unwind@1809ef690 @ 0x1809ef690 */

void Unwind_1809ef690(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x130);
  return;
}




/* Unwind@1809ef6a0 @ 0x1809ef6a0 */

void Unwind_1809ef6a0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x32);
  return;
}




/* Unwind@1809ef6b0 @ 0x1809ef6b0 */

void Unwind_1809ef6b0(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x80);
  return;
}




/* Unwind@1809ef6c0 @ 0x1809ef6c0 */

void Unwind_1809ef6c0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x33);
  return;
}




/* Unwind@1809ef6d0 @ 0x1809ef6d0 */

void Unwind_1809ef6d0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x34);
  return;
}




/* Unwind@1809ef6e0 @ 0x1809ef6e0 */

void Unwind_1809ef6e0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x35);
  return;
}




/* Unwind@1809ef6f0 @ 0x1809ef6f0 */

void Unwind_1809ef6f0(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x36);
  return;
}




/* Unwind@1809ef700 @ 0x1809ef700 */

void Unwind_1809ef700(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x37);
  return;
}




/* Unwind@1809ef710 @ 0x1809ef710 */

void Unwind_1809ef710(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0x20);
  return;
}




/* Unwind@1809ef720 @ 0x1809ef720 */

void Unwind_1809ef720(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x170);
  return;
}




/* Unwind@1809ef730 @ 0x1809ef730 */

void Unwind_1809ef730(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x1a8);
  return;
}




/* Unwind@1809ef740 @ 0x1809ef740 */

void Unwind_1809ef740(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x218);
  return;
}




/* Unwind@1809ef750 @ 0x1809ef750 */

void Unwind_1809ef750(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x288);
  return;
}




/* Unwind@1809ef760 @ 0x1809ef760 */

void Unwind_1809ef760(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x40);
  return;
}




/* Unwind@1809ef770 @ 0x1809ef770 */

void Unwind_1809ef770(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x28));
  return;
}




/* Unwind@1809ef780 @ 0x1809ef780 */

void Unwind_1809ef780(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0xd0);
  return;
}




/* Unwind@1809ef790 @ 0x1809ef790 */

void Unwind_1809ef790(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x288);
  return;
}




/* Unwind@1809ef7a0 @ 0x1809ef7a0 */

void Unwind_1809ef7a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x60);
  return;
}




/* Unwind@1809ef7b0 @ 0x1809ef7b0 */

void Unwind_1809ef7b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x68);
  return;
}




/* Unwind@1809ef7c0 @ 0x1809ef7c0 */

void Unwind_1809ef7c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x98);
  return;
}




/* Unwind@1809ef7d0 @ 0x1809ef7d0 */

void Unwind_1809ef7d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x20);
  return;
}




/* Unwind@1809ef7e0 @ 0x1809ef7e0 */

void Unwind_1809ef7e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x28) + 0x28);
  return;
}




/* Unwind@1809ef7f0 @ 0x1809ef7f0 */

void Unwind_1809ef7f0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x28) + 0x58);
  return;
}




/* Unwind@1809ef800 @ 0x1809ef800 */

void Unwind_1809ef800(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xf0);
  return;
}




/* Unwind@1809ef810 @ 0x1809ef810 */

void Unwind_1809ef810(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xf8);
  return;
}




/* Unwind@1809ef820 @ 0x1809ef820 */

void Unwind_1809ef820(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x128);
  return;
}




/* Unwind@1809ef830 @ 0x1809ef830 */

void Unwind_1809ef830(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 800);
  return;
}




/* Unwind@1809ef840 @ 0x1809ef840 */

void Unwind_1809ef840(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0xa0);
  return;
}




/* Unwind@1809ef850 @ 0x1809ef850 */

void Unwind_1809ef850(undefined8 param_1,longlong param_2)

{
  FUN_180309d00(param_2 + 0xa8);
  return;
}




/* Unwind@1809ef860 @ 0x1809ef860 */

void Unwind_1809ef860(undefined8 param_1,longlong param_2)

{
  array_delete_all_thunk(param_2 + 0x38);
  return;
}




/* Unwind@1809ef870 @ 0x1809ef870 */

void Unwind_1809ef870(undefined8 param_1,longlong param_2)

{
  array_delete_all_and_free(param_2 + 0x38);
  return;
}




/* Unwind@1809ef880 @ 0x1809ef880 */

void Unwind_1809ef880(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180722f20(param_2 + 200);
  }
  return;
}




/* Unwind@1809ef8b0 @ 0x1809ef8b0 */

void Unwind_1809ef8b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180722f20(param_2 + 200);
  }
  return;
}




/* Unwind@1809ef8e0 @ 0x1809ef8e0 */

void Unwind_1809ef8e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809ef910 @ 0x1809ef910 */

void Unwind_1809ef910(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    FUN_180722f20(param_2 + 200);
  }
  return;
}




/* Unwind@1809ef940 @ 0x1809ef940 */

void Unwind_1809ef940(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    FUN_180722f20(param_2 + 0x38);
  }
  return;
}




/* Unwind@1809ef970 @ 0x1809ef970 */

void Unwind_1809ef970(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    FUN_180722f20(param_2 + 200);
  }
  return;
}




/* Unwind@1809ef9a0 @ 0x1809ef9a0 */

void Unwind_1809ef9a0(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x108));
  return;
}




/* Unwind@1809ef9b0 @ 0x1809ef9b0 */

void Unwind_1809ef9b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x108) + 0x20);
  return;
}




/* Unwind@1809ef9c0 @ 0x1809ef9c0 */

void Unwind_1809ef9c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x108) + 0x28);
  return;
}




/* Unwind@1809ef9d0 @ 0x1809ef9d0 */

void Unwind_1809ef9d0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x108) + 0x58);
  return;
}




/* Unwind@1809ef9e0 @ 0x1809ef9e0 */

void Unwind_1809ef9e0(undefined8 param_1,longlong param_2)

{
  array_destructor_invoke(param_2 + 0xa0);
  return;
}




/* Unwind@1809ef9f0 @ 0x1809ef9f0 */

void Unwind_1809ef9f0(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(param_2 + 0x78);
  return;
}




/* Unwind@1809efa00 @ 0x1809efa00 */

void Unwind_1809efa00(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xa0),8,0x10,refcounted_release);
  return;
}




/* Unwind@1809efa30 @ 0x1809efa30 */

void Unwind_1809efa30(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0xa0),8,0x10,refcounted_release);
  return;
}




/* Unwind@1809efa60 @ 0x1809efa60 */

void Unwind_1809efa60(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x70);
  return;
}




/* Unwind@1809efa70 @ 0x1809efa70 */

void Unwind_1809efa70(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x30));
  return;
}




/* Unwind@1809efa80 @ 0x1809efa80 */

void Unwind_1809efa80(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x90);
  return;
}




/* Unwind@1809efa90 @ 0x1809efa90 */

void Unwind_1809efa90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x98);
  return;
}




/* Unwind@1809efaa0 @ 0x1809efaa0 */

void Unwind_1809efaa0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 200);
  return;
}




/* Unwind@1809efab0 @ 0x1809efab0 */

void Unwind_1809efab0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x30) + 0x28);
  return;
}




/* Unwind@1809efac0 @ 0x1809efac0 */

void Unwind_1809efac0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x30) + 0x58);
  return;
}




/* Unwind@1809efad0 @ 0x1809efad0 */

void Unwind_1809efad0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x1c8));
  return;
}




/* Unwind@1809efae0 @ 0x1809efae0 */

void Unwind_1809efae0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x1c0));
  return;
}




/* Unwind@1809efaf0 @ 0x1809efaf0 */

void Unwind_1809efaf0(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0x100);
  return;
}




/* Unwind@1809efb00 @ 0x1809efb00 */

void Unwind_1809efb00(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809efb10 @ 0x1809efb10 */

void Unwind_1809efb10(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(param_2 + 0x150);
  return;
}




/* Unwind@1809efb20 @ 0x1809efb20 */

void Unwind_1809efb20(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0xf0));
  return;
}




/* Unwind@1809efb30 @ 0x1809efb30 */

void Unwind_1809efb30(undefined8 param_1,longlong param_2)

{
  resource_obj_destruct(param_2 + 0xb0);
  return;
}




/* Unwind@1809efb40 @ 0x1809efb40 */

void Unwind_1809efb40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 1) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x1b8));
  }
  return;
}




/* Unwind@1809efb70 @ 0x1809efb70 */

void Unwind_1809efb70(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x128);
  return;
}




/* Unwind@1809efb80 @ 0x1809efb80 */

void Unwind_1809efb80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf0) + 0x28);
  return;
}




/* Unwind@1809efb90 @ 0x1809efb90 */

void Unwind_1809efb90(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x170);
  return;
}




/* Unwind@1809efba0 @ 0x1809efba0 */

void Unwind_1809efba0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x178);
  return;
}




/* Unwind@1809efbb0 @ 0x1809efbb0 */

void Unwind_1809efbb0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x1a8);
  return;
}




/* Unwind@1809efbc0 @ 0x1809efbc0 */

void Unwind_1809efbc0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf0) + 0x20);
  return;
}




/* Unwind@1809efbd0 @ 0x1809efbd0 */

void Unwind_1809efbd0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0xf0) + 0x28);
  return;
}




/* Unwind@1809efbe0 @ 0x1809efbe0 */

void Unwind_1809efbe0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0xf0) + 0x58);
  return;
}




/* Unwind@1809efbf0 @ 0x1809efbf0 */

void Unwind_1809efbf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd8);
  return;
}




/* Unwind@1809efc00 @ 0x1809efc00 */

void Unwind_1809efc00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x58) & 4) != 0) {
    *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0xfffffffb;
    FUN_180722f20(param_2 + 0x88);
  }
  return;
}




/* Unwind@1809efc30 @ 0x1809efc30 */

void Unwind_1809efc30(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(*(undefined8 *)(param_2 + 0x148));
  return;
}




/* Unwind@1809efc40 @ 0x1809efc40 */

void Unwind_1809efc40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809efc50 @ 0x1809efc50 */

void Unwind_1809efc50(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x80));
  return;
}




/* Unwind@1809efc60 @ 0x1809efc60 */

void Unwind_1809efc60(undefined8 param_1,longlong param_2)

{
  resource_desc_destruct(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@1809efc70 @ 0x1809efc70 */

void Unwind_1809efc70(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x60) + 0x28);
  return;
}




/* Unwind@1809efc80 @ 0x1809efc80 */

void Unwind_1809efc80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x60) + 0x58);
  return;
}




/* Unwind@1809efc90 @ 0x1809efc90 */

void Unwind_1809efc90(undefined8 param_1,longlong param_2)

{
  FUN_18030a520(param_2 + 0x1e0);
  return;
}




/* Unwind@1809efca0 @ 0x1809efca0 */

void Unwind_1809efca0(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x70) + 0x80);
  return;
}




/* Unwind@1809efcc0 @ 0x1809efcc0 */

void Unwind_1809efcc0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x70) + 0x2e0);
  return;
}




/* Unwind@1809efce0 @ 0x1809efce0 */

void Unwind_1809efce0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x178));
  return;
}




/* Unwind@1809efcf0 @ 0x1809efcf0 */

void Unwind_1809efcf0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809efd00 @ 0x1809efd00 */

void Unwind_1809efd00(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809efd10 @ 0x1809efd10 */

void Unwind_1809efd10(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809efd20 @ 0x1809efd20 */

void Unwind_1809efd20(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809efd30 @ 0x1809efd30 */

void Unwind_1809efd30(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x88) + 0x28);
  return;
}




/* Unwind@1809efd40 @ 0x1809efd40 */

void Unwind_1809efd40(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x88) + 0x48);
  return;
}




/* Unwind@1809efd50 @ 0x1809efd50 */

void Unwind_1809efd50(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809efd60 @ 0x1809efd60 */

void Unwind_1809efd60(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x88));
  return;
}




/* Unwind@1809efd70 @ 0x1809efd70 */

void Unwind_1809efd70(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x150));
  return;
}




/* Unwind@1809efd80 @ 0x1809efd80 */

void Unwind_1809efd80(undefined8 param_1,longlong param_2)

{
  concurrent_unwaitable_task_set_vtables(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809efd90 @ 0x1809efd90 */

void Unwind_1809efd90(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x98) + 0x28);
  return;
}




/* Unwind@1809efda0 @ 0x1809efda0 */

void Unwind_1809efda0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x98) + 0x48);
  return;
}




/* Unwind@1809efdb0 @ 0x1809efdb0 */

void Unwind_1809efdb0(undefined8 param_1,longlong param_2)

{
  FUN_18071e960(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809efdc0 @ 0x1809efdc0 */

void Unwind_1809efdc0(undefined8 param_1,longlong param_2)

{
  FUN_18071eb80(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@1809efdd0 @ 0x1809efdd0 */

void Unwind_1809efdd0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0xe8));
  return;
}




/* Unwind@1809efde0 @ 0x1809efde0 */

void Unwind_1809efde0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x178));
  return;
}




/* Unwind@1809efdf0 @ 0x1809efdf0 */

void Unwind_1809efdf0(undefined8 param_1,longlong param_2)

{
  task_node_destroy_children(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@1809efe00 @ 0x1809efe00 */

void Unwind_1809efe00(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x88) + 8);
  return;
}




/* Unwind@1809efe10 @ 0x1809efe10 */

void Unwind_1809efe10(undefined8 param_1,longlong param_2)

{
  clear_buffers_reset_thunk(*(longlong *)(param_2 + 0x88) + 0x80);
  return;
}




/* Unwind@1809efe30 @ 0x1809efe30 */

void Unwind_1809efe30(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x88) + 0x2e0);
  return;
}




/* Unwind@1809efe50 @ 0x1809efe50 */

void Unwind_1809efe50(undefined8 param_1,longlong param_2)

{
  task_release_subobject(*(longlong *)(param_2 + 0x58) + 0x148);
  return;
}




/* Unwind@1809efe70 @ 0x1809efe70 */

void Unwind_1809efe70(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x58) + 0x1d8);
  return;
}




/* Unwind@1809efe90 @ 0x1809efe90 */

void Unwind_1809efe90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 8) + 0x70);
  return;
}




/* Unwind@1809efea0 @ 0x1809efea0 */

void Unwind_1809efea0(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x10));
  return;
}




/* Unwind@1809efeb0 @ 0x1809efeb0 */

void Unwind_1809efeb0(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x10));
  return;
}




/* Unwind@1809efec0 @ 0x1809efec0 */

void Unwind_1809efec0(undefined8 param_1,longlong param_2)

{
  task_release_subobject(*(longlong *)(param_2 + 0x50) + 0x148);
  return;
}




/* Unwind@1809efee0 @ 0x1809efee0 */

void Unwind_1809efee0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x50) + 0x1d8);
  return;
}




/* Unwind@1809eff00 @ 0x1809eff00 */

void Unwind_1809eff00(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0x70);
  return;
}




/* Unwind@1809eff10 @ 0x1809eff10 */

void Unwind_1809eff10(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(undefined8 *)(param_2 + 0x78));
  return;
}




/* Unwind@1809eff20 @ 0x1809eff20 */

void Unwind_1809eff20(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x70) + 0x30),0x30,0xe,linked_string_list_dtor_cb);
  return;
}



