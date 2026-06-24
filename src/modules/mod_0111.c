/*
 * Module: fmod_runtime_manager (Module 111)
 * Purpose: FMOD runtime manager vtable dispatch thunks, cached property setters,
 *          GUID-keyed hash table lookups, and bank loader dispatch.
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          This module implements the FMOD runtime manager's virtual method
 *          dispatch layer. Group 1 functions retrieve the runtime context via
 *          FUN_18091bf60() and forward to system vtable slots. Group 2 functions
 *          check a property cache (via FUN_18096c560) before dispatching to
 *          setter vtable slots. Group 4 functions perform GUID-keyed hash table
 *          lookups across 29 different FMOD system sub-tables, each guarded by
 *          a per-table mutex. FUN_180972930 is a large bank-loader dispatch
 *          switch. FUN_180973ba0 retrieves software format; FUN_180973c20
 *          inserts into a GUID hash table.
 * Notes: Ghidra could not recover most indirect jump tables (annotated as
 *        "WARNING: Could not recover jumptable"). All vtable offsets are
 *        encoded in function names for traceability. Already-named functions
 *        in this file: fmod_runtime_manager_load_bank_async,
 *        fmod_runtime_manager_load_bank, fmod_memory_update_all.
 */
#include "../TaleWorlds.Native.h"

/*
 * fmod_runtime_dispatch_v1d0
 * Purpose: Vtable dispatch to FMOD system slot 0x1d0.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1d0 @ 0x18096fbf0 */

void fmod_runtime_dispatch_v1d0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fc16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1d0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1d0));
  return;
}




/*
 * fmod_runtime_dispatch_v1a8
 * Purpose: Vtable dispatch to FMOD system slot 0x1a8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1a8 @ 0x18096fc20 */

void fmod_runtime_dispatch_v1a8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fc46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1a8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1a8));
  return;
}




/*
 * fmod_runtime_dispatch_v178
 * Purpose: Vtable dispatch to FMOD system slot 0x178.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v178 @ 0x18096fc50 */

void fmod_runtime_dispatch_v178(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fc76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x178))(param_1,uVar1,1,*(code **)(*param_1 + 0x178));
  return;
}




/*
 * fmod_runtime_dispatch_v1e0
 * Purpose: Vtable dispatch to FMOD system slot 0x1e0.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1e0 @ 0x18096fc80 */

void fmod_runtime_dispatch_v1e0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1e0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1e0));
  return;
}




/*
 * fmod_runtime_dispatch_v1a0
 * Purpose: Vtable dispatch to FMOD system slot 0x1a0.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1a0 @ 0x18096fcb0 */

void fmod_runtime_dispatch_v1a0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fcd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1a0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1a0));
  return;
}




/*
 * fmod_runtime_dispatch_v1d8
 * Purpose: Vtable dispatch to FMOD system slot 0x1d8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1d8 @ 0x18096fce0 */

void fmod_runtime_dispatch_v1d8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fd06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1d8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1d8));
  return;
}




/*
 * fmod_runtime_dispatch_v240
 * Purpose: Vtable dispatch to FMOD system slot 0x240.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v240 @ 0x18096fd10 */

void fmod_runtime_dispatch_v240(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fd36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x240))(param_1,uVar1,1,*(code **)(*param_1 + 0x240));
  return;
}




/*
 * fmod_runtime_dispatch_v248
 * Purpose: Vtable dispatch to FMOD system slot 0x248.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v248 @ 0x18096fd40 */

void fmod_runtime_dispatch_v248(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x248))(param_1,uVar1,1,*(code **)(*param_1 + 0x248));
  return;
}




/*
 * fmod_runtime_dispatch_v1b8
 * Purpose: Vtable dispatch to FMOD system slot 0x1b8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1b8 @ 0x18096fd70 */

void fmod_runtime_dispatch_v1b8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fd96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1b8));
  return;
}




/*
 * fmod_runtime_dispatch_v170
 * Purpose: Vtable dispatch to FMOD system slot 0x170.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v170 @ 0x18096fda0 */

void fmod_runtime_dispatch_v170(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fdc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x170))(param_1,uVar1,1,*(code **)(*param_1 + 0x170));
  return;
}




/*
 * fmod_runtime_dispatch_v238
 * Purpose: Vtable dispatch to FMOD system slot 0x238.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v238 @ 0x18096fdd0 */

void fmod_runtime_dispatch_v238(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fdf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x238))(param_1,uVar1,1,*(code **)(*param_1 + 0x238));
  return;
}




/*
 * fmod_runtime_dispatch_v168
 * Purpose: Vtable dispatch to FMOD system slot 0x168.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v168 @ 0x18096fe00 */

void fmod_runtime_dispatch_v168(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fe26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x168))(param_1,uVar1,1,*(code **)(*param_1 + 0x168));
  return;
}




/*
 * fmod_runtime_dispatch_v1f0
 * Purpose: Vtable dispatch to FMOD system slot 0x1f0.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1f0 @ 0x18096fe30 */

void fmod_runtime_dispatch_v1f0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fe56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1f0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1f0));
  return;
}




/*
 * fmod_runtime_dispatch_v228
 * Purpose: Vtable dispatch to FMOD system slot 0x228.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v228 @ 0x18096fe60 */

void fmod_runtime_dispatch_v228(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fe86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x228))(param_1,uVar1,1,*(code **)(*param_1 + 0x228));
  return;
}




/*
 * fmod_runtime_dispatch_v188
 * Purpose: Vtable dispatch to FMOD system slot 0x188.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v188 @ 0x18096fe90 */

void fmod_runtime_dispatch_v188(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096feb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x188))(param_1,uVar1,1,*(code **)(*param_1 + 0x188));
  return;
}




/*
 * fmod_runtime_dispatch_v180
 * Purpose: Vtable dispatch to FMOD system slot 0x180.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v180 @ 0x18096fec0 */

void fmod_runtime_dispatch_v180(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096fee6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x180))(param_1,uVar1,1,*(code **)(*param_1 + 0x180));
  return;
}




/*
 * fmod_runtime_dispatch_v218
 * Purpose: Vtable dispatch to FMOD system slot 0x218.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v218 @ 0x18096fef0 */

void fmod_runtime_dispatch_v218(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096ff16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x218))(param_1,uVar1,1,*(code **)(*param_1 + 0x218));
  return;
}




/*
 * fmod_runtime_dispatch_v1f8
 * Purpose: Vtable dispatch to FMOD system slot 0x1f8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1f8 @ 0x18096ff20 */

void fmod_runtime_dispatch_v1f8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096ff46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1f8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1f8));
  return;
}




/*
 * fmod_runtime_dispatch_v230
 * Purpose: Vtable dispatch to FMOD system slot 0x230.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v230 @ 0x18096ff50 */

void fmod_runtime_dispatch_v230(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096ff76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x230))(param_1,uVar1,1,*(code **)(*param_1 + 0x230));
  return;
}




/*
 * fmod_runtime_dispatch_v160
 * Purpose: Vtable dispatch to FMOD system slot 0x160.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v160 @ 0x18096ff80 */

void fmod_runtime_dispatch_v160(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096ffa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x160))(param_1,uVar1,1,*(code **)(*param_1 + 0x160));
  return;
}




/*
 * fmod_runtime_dispatch_v1e8
 * Purpose: Vtable dispatch to FMOD system slot 0x1e8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1e8 @ 0x18096ffb0 */

void fmod_runtime_dispatch_v1e8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x00018096ffd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1e8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1e8));
  return;
}




/*
 * fmod_runtime_dispatch_v210
 * Purpose: Vtable dispatch to FMOD system slot 0x210.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v210 @ 0x18096ffe0 */

void fmod_runtime_dispatch_v210(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x000180970006. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x210))(param_1,uVar1,1,*(code **)(*param_1 + 0x210));
  return;
}




/*
 * fmod_runtime_dispatch_v208
 * Purpose: Vtable dispatch to FMOD system slot 0x208.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v208 @ 0x180970010 */

void fmod_runtime_dispatch_v208(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x000180970036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x208))(param_1,uVar1,1,*(code **)(*param_1 + 0x208));
  return;
}




/*
 * fmod_runtime_dispatch_v1c8
 * Purpose: Vtable dispatch to FMOD system slot 0x1c8.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1c8 @ 0x180970040 */

void fmod_runtime_dispatch_v1c8(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x000180970066. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c8))(param_1,uVar1,1,*(code **)(*param_1 + 0x1c8));
  return;
}




/*
 * fmod_runtime_dispatch_v198
 * Purpose: Vtable dispatch to FMOD system slot 0x198.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v198 @ 0x180970070 */

void fmod_runtime_dispatch_v198(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x000180970096. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x198))(param_1,uVar1,1,*(code **)(*param_1 + 0x198));
  return;
}




/*
 * fmod_runtime_dispatch_v190
 * Purpose: Vtable dispatch to FMOD system slot 0x190.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v190 @ 0x1809700a0 */

void fmod_runtime_dispatch_v190(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x0001809700c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 400))(param_1,uVar1,1,*(code **)(*param_1 + 400));
  return;
}




/*
 * fmod_runtime_dispatch_v200
 * Purpose: Vtable dispatch to FMOD system slot 0x200.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v200 @ 0x1809700d0 */

void fmod_runtime_dispatch_v200(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x0001809700f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x200))(param_1,uVar1,1,*(code **)(*param_1 + 0x200));
  return;
}




/*
 * fmod_runtime_dispatch_v1c0
 * Purpose: Vtable dispatch to FMOD system slot 0x1c0.
 * Notes: Calls FUN_18091bf60() for runtime context, then dispatches.
 */
/* fmod_runtime_dispatch_v1c0 @ 0x180970100 */

void fmod_runtime_dispatch_v1c0(longlong *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_18091bf60();
                    /* WARNING: Could not recover jumptable at 0x000180970126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c0))(param_1,uVar1,1,*(code **)(*param_1 + 0x1c0));
  return;
}




/*
 * fmod_runtime_find_guid_sorted
 * Purpose: Binary-search for a 16-byte GUID in a sorted array, with vtable fallback.
 * Notes: Searches the sorted array at offset 0x140 (count at 0x148). If not
 *        found, falls back to vtable slot 0x298 on the system object.
 */
/* fmod_runtime_find_guid_sorted @ 0x180970130 */

longlong fmod_runtime_find_guid_sorted(longlong param_1,void *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if (lVar4 != 0) {
    iVar7 = 0;
    iVar6 = *(int *)(lVar4 + 0x148) + -1;
    if (-1 < iVar6) {
      lVar4 = *(longlong *)(lVar4 + 0x140);
      do {
        iVar2 = (iVar6 + iVar7) / 2;
        lVar1 = *(longlong *)(lVar4 + (longlong)iVar2 * 8);
        iVar3 = memcmp(param_2,(void *)(lVar1 + 0x10),0x10);
        if (iVar3 < 0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar3 = memcmp((void *)(lVar1 + 0x10),param_2,0x10);
          uVar5 = (uint)(iVar3 < 0);
          if (uVar5 == 0) {
            if ((-1 < iVar2) && (lVar1 != 0)) {
              return lVar1;
            }
            break;
          }
        }
        iVar3 = iVar2 + -1;
        if (-1 < (int)uVar5) {
          iVar7 = iVar2 + 1;
          iVar3 = iVar6;
        }
        iVar6 = iVar3;
      } while (iVar7 <= iVar6);
    }
  }
  lVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x298))(*(longlong **)(param_1 + 8),param_2,1)
  ;
  return lVar4;
}




/*
 * fmod_runtime_set_v310
 * Purpose: Set FMOD system property via vtable slot 0x310, with cache check.
 * Notes: Checks cache at offset 0x80 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v310 @ 0x180970220 */

void fmod_runtime_set_v310(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x80), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x310))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2d0
 * Purpose: Set FMOD system property via vtable slot 0x2d0, with cache check.
 * Notes: Checks cache at offset 0x110 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2d0 @ 0x180970270 */

void fmod_runtime_set_v2d0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x110), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2d0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v290
 * Purpose: Set FMOD system property via vtable slot 0x290, with cache check.
 * Notes: Checks cache at offset 0x180 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v290 @ 0x1809702c0 */

void fmod_runtime_set_v290(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x180), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x290))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v260
 * Purpose: Set FMOD system property via vtable slot 0x260, with cache check.
 * Notes: Checks cache at offset 0x1d0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v260 @ 0x180970310 */

void fmod_runtime_set_v260(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1d0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x260))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2d8
 * Purpose: Set FMOD system property via vtable slot 0x2d8, with cache check.
 * Notes: Checks cache at offset 0x100 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2d8 @ 0x180970360 */

void fmod_runtime_set_v2d8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x100), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2d8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2e0
 * Purpose: Set FMOD system property via vtable slot 0x2e0, with cache check.
 * Notes: Checks cache at offset 0xe0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2e0 @ 0x1809703b0 */

void fmod_runtime_set_v2e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xe0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2e0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v280
 * Purpose: Set FMOD system property via vtable slot 0x280, with cache check.
 * Notes: Checks cache at offset 0x1a0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v280 @ 0x180970400 */

void fmod_runtime_set_v280(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1a0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x280))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v330
 * Purpose: Set FMOD system property via vtable slot 0x330, with cache check.
 * Notes: Checks cache at offset 0x40 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v330 @ 0x180970450 */

void fmod_runtime_set_v330(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x40), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x330))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v338
 * Purpose: Set FMOD system property via vtable slot 0x338, with cache check.
 * Notes: Checks cache at offset 0x30 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v338 @ 0x1809704a0 */

void fmod_runtime_set_v338(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x30), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x338))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2a0
 * Purpose: Set FMOD system property via vtable slot 0x2a0, with cache check.
 * Notes: Checks cache at offset 0x130 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2a0 @ 0x1809704f0 */

void fmod_runtime_set_v2a0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x130), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2a0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v258
 * Purpose: Set FMOD system property via vtable slot 0x258, with cache check.
 * Notes: Checks cache at offset 0x1e0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v258 @ 0x180970540 */

void fmod_runtime_set_v258(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1e0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 600))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v328
 * Purpose: Set FMOD system property via vtable slot 0x328, with cache check.
 * Notes: Checks cache at offset 0x60 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v328 @ 0x180970590 */

void fmod_runtime_set_v328(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x60), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x328))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v288
 * Purpose: Set FMOD system property via vtable slot 0x288, with cache check.
 * Notes: Checks cache at offset 0x190 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v288 @ 0x1809705e0 */

void fmod_runtime_set_v288(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 400), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x288))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2b8
 * Purpose: Set FMOD system property via vtable slot 0x2b8, with cache check.
 * Notes: Checks cache at offset 0x150 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2b8 @ 0x180970630 */

void fmod_runtime_set_v2b8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x150), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2b8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v318
 * Purpose: Set FMOD system property via vtable slot 0x318, with cache check.
 * Notes: Checks cache at offset 0x70 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v318 @ 0x180970680 */

void fmod_runtime_set_v318(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x70), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x318))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v268
 * Purpose: Set FMOD system property via vtable slot 0x268, with cache check.
 * Notes: Checks cache at offset 0x1c0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v268 @ 0x1809706d0 */

void fmod_runtime_set_v268(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1c0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x268))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v270
 * Purpose: Set FMOD system property via vtable slot 0x270, with cache check.
 * Notes: Checks cache at offset 0x1b0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v270 @ 0x180970720 */

void fmod_runtime_set_v270(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1b0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x270))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v308
 * Purpose: Set FMOD system property via vtable slot 0x308, with cache check.
 * Notes: Checks cache at offset 0x90 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v308 @ 0x180970770 */

void fmod_runtime_set_v308(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x90), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x308))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2a8
 * Purpose: Set FMOD system property via vtable slot 0x2a8, with cache check.
 * Notes: Checks cache at offset 0x170 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2a8 @ 0x1809707c0 */

void fmod_runtime_set_v2a8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x170), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2a8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v320
 * Purpose: Set FMOD system property via vtable slot 0x320, with cache check.
 * Notes: Checks cache at offset 0x50 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v320 @ 0x180970810 */

void fmod_runtime_set_v320(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x50), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 800))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_find_guid_or_string
 * Purpose: Look up a GUID via vtable slot 0x250, with string fallback.
 * Notes: If the vtable lookup returns 0, converts the GUID to a string via
 *        fmod_guid_to_string_180946ee0() for diagnostic purposes. Uses security cookie.
 */
/* fmod_runtime_find_guid_or_string @ 0x180970860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong fmod_runtime_find_guid_or_string(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 auStack_58 [32];
  undefined1 local_38 [40];
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  lVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x250))(*(longlong **)(param_1 + 8),param_2,1)
  ;
  if (lVar1 == 0) {
    fmod_guid_to_string_180946ee0(param_2,local_38);
  }
  return lVar1;
}




/*
 * fmod_runtime_set_v2b0
 * Purpose: Set FMOD system property via vtable slot 0x2b0, with cache check.
 * Notes: Checks cache at offset 0x160 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2b0 @ 0x1809708c0 */

void fmod_runtime_set_v2b0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x160), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2b0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v300
 * Purpose: Set FMOD system property via vtable slot 0x300, with cache check.
 * Notes: Checks cache at offset 0xa0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v300 @ 0x180970910 */

void fmod_runtime_set_v300(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xa0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x300))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2f8
 * Purpose: Set FMOD system property via vtable slot 0x2f8, with cache check.
 * Notes: Checks cache at offset 0xb0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2f8 @ 0x180970960 */

void fmod_runtime_set_v2f8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xb0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2f8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2c8
 * Purpose: Set FMOD system property via vtable slot 0x2c8, with cache check.
 * Notes: Checks cache at offset 0x120 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2c8 @ 0x1809709b0 */

void fmod_runtime_set_v2c8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x120), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2c8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v278
 * Purpose: Set FMOD system property via vtable slot 0x278, with cache check.
 * Notes: Checks cache at offset 0x1f0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v278 @ 0x180970a00 */

void fmod_runtime_set_v278(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0x1f0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x278))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2e8
 * Purpose: Set FMOD system property via vtable slot 0x2e8, with cache check.
 * Notes: Checks cache at offset 0xd0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2e8 @ 0x180970a50 */

void fmod_runtime_set_v2e8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xd0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2e8))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2f0
 * Purpose: Set FMOD system property via vtable slot 0x2f0, with cache check.
 * Notes: Checks cache at offset 0xc0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2f0 @ 0x180970aa0 */

void fmod_runtime_set_v2f0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xc0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2f0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_set_v2c0
 * Purpose: Set FMOD system property via vtable slot 0x2c0, with cache check.
 * Notes: Checks cache at offset 0xf0 via FUN_18096c560() before dispatching.
 */
/* fmod_runtime_set_v2c0 @ 0x180970af0 */

void fmod_runtime_set_v2c0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar1 = FUN_18096c560(*(longlong *)(param_1 + 0x10) + 0xf0), lVar1 != 0)) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 8) + 0x2c0))(*(longlong **)(param_1 + 8),param_2,1);
  return;
}




/*
 * fmod_runtime_lookup_h710
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x710.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 *        Uses lVar5 for system object, lVar1 for lock.
 */
/* fmod_runtime_lookup_h710 @ 0x180970b60 */

longlong fmod_runtime_lookup_h710(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x710);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x70c) != 0) && (*(int *)(lVar5 + 0x6f0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x6e8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x6f0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x6f8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180970c16;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180970c16:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h440
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x440.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h440 @ 0x180970c60 */

longlong fmod_runtime_lookup_h440(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x440);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x43c) != 0) && (*(int *)(lVar6 + 0x420) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x418) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x420) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x428));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_180970d2f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_180970d2f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h5c0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x5c0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h5c0 @ 0x180970d70 */

longlong fmod_runtime_lookup_h5c0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x5c0);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x5bc) != 0) && (*(int *)(lVar5 + 0x5a0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x598) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x5a0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x5a8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180970e26;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180970e26:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h740
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x740.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h740 @ 0x180970e70 */

longlong fmod_runtime_lookup_h740(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x740);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x73c) != 0) && (*(int *)(lVar5 + 0x720) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x718) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x720) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x728));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180970f26;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180970f26:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h860
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x860.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h860 @ 0x180970f70 */

longlong fmod_runtime_lookup_h860(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x860);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x85c) != 0) && (*(int *)(lVar5 + 0x840) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x838) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x840) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x848));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971026;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971026:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h590
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x590.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h590 @ 0x180971070 */

longlong fmod_runtime_lookup_h590(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x590);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x58c) != 0) && (*(int *)(lVar5 + 0x570) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x568) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x570) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x578));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971126;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971126:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h680
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x680.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h680 @ 0x180971190 */

longlong fmod_runtime_lookup_h680(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x680);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x67c) != 0) && (*(int *)(lVar5 + 0x660) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x658) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x660) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x668));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971246;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971246:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h7a0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x7a0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h7a0 @ 0x180971270 */

longlong fmod_runtime_lookup_h7a0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x7a0);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x79c) != 0) && (*(int *)(lVar5 + 0x780) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x778) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x780) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x788));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971326;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971326:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h380
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x380.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h380 @ 0x180971370 */

longlong fmod_runtime_lookup_h380(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x380);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x37c) != 0) && (*(int *)(lVar6 + 0x360) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x358) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x360) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x368));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_18097143f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_18097143f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h350
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x350.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h350 @ 0x180971480 */

longlong fmod_runtime_lookup_h350(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x350);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x34c) != 0) && (*(int *)(lVar6 + 0x330) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x328) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x330) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x338));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_18097154f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_18097154f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h6e0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x6e0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h6e0 @ 0x180971590 */

longlong fmod_runtime_lookup_h6e0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x6e0);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x6dc) != 0) && (*(int *)(lVar5 + 0x6c0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x6b8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x6c0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x6c8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971646;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971646:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h890
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x890.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h890 @ 0x180971690 */

longlong fmod_runtime_lookup_h890(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x890);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x88c) != 0) && (*(int *)(lVar5 + 0x870) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x868) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x870) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x878));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971746;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971746:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h3e0
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x3e0.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h3e0 @ 0x180971790 */

longlong fmod_runtime_lookup_h3e0(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x3e0);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x3dc) != 0) && (*(int *)(lVar6 + 0x3c0) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x3b8) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x3c0) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x3c8));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_18097185f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_18097185f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h770
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x770.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h770 @ 0x1809718a0 */

longlong fmod_runtime_lookup_h770(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x770);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x76c) != 0) && (*(int *)(lVar5 + 0x750) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x748) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x750) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x758));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971956;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971956:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h620
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x620.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h620 @ 0x1809719a0 */

longlong fmod_runtime_lookup_h620(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x620);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x61c) != 0) && (*(int *)(lVar5 + 0x600) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x5f8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x600) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x608));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971a56;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971a56:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h410
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x410.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h410 @ 0x180971aa0 */

longlong fmod_runtime_lookup_h410(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x410);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x40c) != 0) && (*(int *)(lVar6 + 0x3f0) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 1000) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x3f0) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x3f8));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_180971b6f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_180971b6f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h830
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x830.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h830 @ 0x180971bd0 */

longlong fmod_runtime_lookup_h830(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x830);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x82c) != 0) && (*(int *)(lVar5 + 0x810) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x808) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x810) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x818));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971c86;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971c86:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h800
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x800.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h800 @ 0x180971cb0 */

longlong fmod_runtime_lookup_h800(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x800);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x7fc) != 0) && (*(int *)(lVar5 + 0x7e0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x7d8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x7e0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x7e8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971d66;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971d66:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h470
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x470.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h470 @ 0x180971dd0 */

longlong fmod_runtime_lookup_h470(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x470);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x46c) != 0) && (*(int *)(lVar6 + 0x450) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x448) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x450) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x458));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_180971e9f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_180971e9f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h560
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x560.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h560 @ 0x180971ee0 */

longlong fmod_runtime_lookup_h560(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x560);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x55c) != 0) && (*(int *)(lVar5 + 0x540) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x538) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x540) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x548));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180971f96;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180971f96:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h3b0
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x3b0.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h3b0 @ 0x180971fe0 */

longlong fmod_runtime_lookup_h3b0(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x3b0);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x3ac) != 0) && (*(int *)(lVar6 + 0x390) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x388) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x390) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x398));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_1809720af;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_1809720af:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h650
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x650.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h650 @ 0x180972130 */

longlong fmod_runtime_lookup_h650(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x650);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x64c) != 0) && (*(int *)(lVar5 + 0x630) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x628) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x630) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x638));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_1809721e6;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_1809721e6:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h4a0
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x4a0.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h4a0 @ 0x180972230 */

longlong fmod_runtime_lookup_h4a0(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x4a0);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x49c) != 0) && (*(int *)(lVar6 + 0x480) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x478) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x480) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x488));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_1809722ff;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_1809722ff:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h4d0
 * Purpose: Look up a 16-byte GUID in FMOD system hash table at lock offset 0x4d0.
 * Notes: Locks mutex, computes hash, searches entry chain. Accepts GUID as
 *        undefined1 (*)[16]. Uses lVar6 for system object, lVar2 for lock.
 */
/* fmod_runtime_lookup_h4d0 @ 0x180972340 */

longlong fmod_runtime_lookup_h4d0(longlong param_1,undefined1 (*param_2) [16],char param_3)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  uint uStack_14;
  
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 == 0) {
    return 0;
  }
  auVar1 = *param_2;
  lVar2 = *(longlong *)(lVar6 + 0x4d0);
  if ((lVar2 == 0) || (param_3 == '\0')) {
    bVar3 = false;
  }
  else {
    FUN_180842320(lVar2);
    bVar3 = true;
  }
  if ((*(int *)(lVar6 + 0x4cc) != 0) && (*(int *)(lVar6 + 0x4b0) != 0)) {
    uStack_14 = auVar1._4_4_;
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x4a8) +
                    (longlong)
                    (int)((auVar1._0_4_ ^ uStack_14 ^ auVar1._12_4_ ^ auVar1._8_4_) &
                         *(int *)(lVar6 + 0x4b0) - 1U) * 4);
    if (iVar5 != -1) {
      do {
        plVar4 = (longlong *)((longlong)iVar5 * 0x20 + *(longlong *)(lVar6 + 0x4b8));
        if ((*plVar4 == auVar1._0_8_) && (plVar4[1] == auVar1._8_8_)) {
          lVar6 = plVar4[3];
          goto LAB_18097240f;
        }
        iVar5 = (int)plVar4[2];
      } while (iVar5 != -1);
    }
  }
  lVar6 = 0;
LAB_18097240f:
  if (bVar3) {
    FUN_1808423c0(lVar2);
  }
  return lVar6;
}




/*
 * fmod_runtime_lookup_h5f0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x5f0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h5f0 @ 0x180972450 */

longlong fmod_runtime_lookup_h5f0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x5f0);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x5ec) != 0) && (*(int *)(lVar5 + 0x5d0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x5c8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x5d0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x5d8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180972506;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180972506:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h7d0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x7d0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 *        Lock offset 2000 (decimal) = 0x7d0.
 */
/* fmod_runtime_lookup_h7d0 @ 0x180972550 */

longlong fmod_runtime_lookup_h7d0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 2000);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x7cc) != 0) && (*(int *)(lVar5 + 0x7b0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x7a8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x7b0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x7b8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180972606;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180972606:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h530
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x530.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h530 @ 0x180972650 */

longlong fmod_runtime_lookup_h530(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x530);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x52c) != 0) && (*(int *)(lVar5 + 0x510) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x508) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x510) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x518));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180972706;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180972706:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h500
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x500.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h500 @ 0x180972750 */

longlong fmod_runtime_lookup_h500(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x500);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x4fc) != 0) && (*(int *)(lVar5 + 0x4e0) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x4d8) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x4e0) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x4e8));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180972806;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180972806:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_lookup_h6b0
 * Purpose: Look up a GUID in FMOD system hash table at lock offset 0x6b0.
 * Notes: Locks mutex, computes hash from 4 uint32s, searches entry chain.
 */
/* fmod_runtime_lookup_h6b0 @ 0x180972850 */

longlong fmod_runtime_lookup_h6b0(longlong param_1,uint *param_2,char param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + 8);
  if (lVar5 == 0) {
    return 0;
  }
  lVar1 = *(longlong *)(lVar5 + 0x6b0);
  if ((lVar1 == 0) || (param_3 == '\0')) {
    bVar2 = false;
  }
  else {
    FUN_180842320(lVar1);
    bVar2 = true;
  }
  if (((*(int *)(lVar5 + 0x6ac) != 0) && (*(int *)(lVar5 + 0x690) != 0)) &&
     (iVar4 = *(int *)(*(longlong *)(lVar5 + 0x688) +
                      (longlong)
                      (int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) &
                           *(int *)(lVar5 + 0x690) - 1U) * 4), iVar4 != -1)) {
    do {
      plVar3 = (longlong *)((longlong)iVar4 * 0x20 + *(longlong *)(lVar5 + 0x698));
      if ((*plVar3 == *(longlong *)param_2) && (plVar3[1] == *(longlong *)(param_2 + 2))) {
        lVar5 = plVar3[3];
        goto LAB_180972906;
      }
      iVar4 = (int)plVar3[2];
    } while (iVar4 != -1);
  }
  lVar5 = 0;
LAB_180972906:
  if (bVar2) {
    FUN_1808423c0(lVar1);
  }
  return lVar5;
}




/*
 * fmod_runtime_try_bank_loaders
 * Purpose: Large dispatch function that tries multiple FMOD bank loader paths.
 * Notes: Contains a switch/dispatch table that attempts to load banks through
 *        various FUN_18096xxxx loader functions. Handles async and sync paths.
 */
/* fmod_runtime_try_bank_loaders @ 0x180972930 */

void fmod_runtime_try_bank_loaders(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180962df0();
  if (iVar1 == 0) {
    iVar1 = FUN_180962c40(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_180964100(param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_180963320(param_1,param_2);
        if (iVar1 == 0) {
          iVar1 = FUN_180963850(param_1,param_2);
          if (iVar1 == 0) {
            iVar1 = FUN_180962000(param_1,param_2);
            if (iVar1 == 0) {
              iVar1 = FUN_180963d80(param_1,param_2);
              if (iVar1 == 0) {
                iVar1 = FUN_180964470(param_1,param_2);
                if (iVar1 == 0) {
                  iVar1 = FUN_180964630(param_1,param_2);
                  if (iVar1 == 0) {
                    iVar1 = FUN_180964d30(param_1,param_2);
                    if (iVar1 == 0) {
                      iVar1 = FUN_180964b70(param_1,param_2);
                      if (iVar1 == 0) {
                        iVar1 = FUN_1809628c0(param_1,param_2);
                        if (iVar1 == 0) {
                          iVar1 = FUN_180964ef0(param_1,param_2);
                          if (iVar1 == 0) {
                            iVar1 = FUN_180962700(param_1,param_2);
                            if (iVar1 == 0) {
                              iVar1 = FUN_1809621c0(param_1,param_2);
                              if (iVar1 == 0) {
                                iVar1 = FUN_1809647f0(param_1,param_2);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_180962fa0(param_1,param_2);
                                  if (iVar1 == 0) {
                                    iVar1 = FUN_180961e40(param_1,param_2);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_180963690(param_1,param_2);
                                      if (iVar1 == 0) {
                                        iVar1 = FUN_1809642b0(param_1,param_2);
                                        if (iVar1 == 0) {
                                          iVar1 = FUN_180963f40(param_1,param_2);
                                          if (iVar1 == 0) {
                                            iVar1 = FUN_180962380(param_1,param_2);
                                            if (iVar1 == 0) {
                                              iVar1 = FUN_1809634d0(param_1,param_2);
                                              if (iVar1 == 0) {
                                                iVar1 = FUN_180962a80(param_1,param_2);
                                                if (iVar1 == 0) {
                                                  iVar1 = FUN_180963bc0(param_1,param_2);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_180963a00(param_1,param_2);
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_180962540(param_1,param_2);
                                                      if (iVar1 == 0) {
                                                        iVar1 = FUN_180963160(param_1,param_2);
                                                        if (iVar1 == 0) {
                                                          FUN_1809649b0(param_1,param_2);
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* fmod_runtime_manager_load_bank_async @ 0x180972b50 */

int fmod_runtime_manager_load_bank_async(longlong param_1,undefined4 param_2,ulonglong param_3,uint param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  float fVar15;
  int local_res8 [2];
  ulonglong in_stack_ffffffffffffff98;
  undefined4 uVar18;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong in_stack_ffffffffffffffa0;
  longlong local_38 [2];
  
  uVar10 = param_3 & 0xffffffff;
  iVar4 = fmod_system_get_output(*(undefined8 *)(param_1 + 0x78),local_res8);
  lVar8 = param_1;
  if (iVar4 != 0) goto LAB_180973b68;
  if ((local_res8[0] - 4U < 2) && ((param_3 & 4) == 0)) {
    uVar10 = (ulonglong)((uint)param_3 | 4);
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  uVar9 = (uint)uVar10;
  *(uint *)(param_1 + 0x20) = uVar9;
  uVar12 = param_4 | 0x10000;
  if ((uVar10 & 1) == 0) {
    uVar12 = param_4;
  }
  uVar13 = uVar12 | (uVar9 & 0x20 | 1) << 0x11;
  iVar4 = fmod_system_init(*(undefined8 *)(param_1 + 0x78),param_2,uVar13,param_5);
  if ((iVar4 != 0) &&
     ((((*(byte *)(param_1 + 0x24) & 1) == 0 ||
       (iVar4 = fmod_system_set_output(*(undefined8 *)(param_1 + 0x78),2), iVar4 != 0)) ||
      (iVar4 = fmod_system_init(*(undefined8 *)(param_1 + 0x78),param_2,uVar13,param_5), iVar4 != 0))))
  goto LAB_180973b68;
  bVar14 = ~(byte)(uVar10 >> 2) & 1;
  iVar4 = FUN_180980e70(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x2c8));
  if ((iVar4 != 0) || (iVar4 = fmod_os_get_thread_id(param_1 + 0xa0,0), iVar4 != 0)) goto LAB_180973b68;
  FUN_18097e9e0(param_1);
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x27c,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x358;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180243bc8;
  puVar5[4] = param_1;
  *puVar5 = &PTR_FUN_180a67b60;
  *(undefined8 **)(param_1 + 0x8d0) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x27d,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x388;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969b9c;
  puVar5[4] = param_1;
  *puVar5 = &PTR_FUN_180a67b60;
  *(undefined8 **)(param_1 + 0x8d8) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x27e,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x3b8;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969b94;
  puVar5[4] = param_1;
  *puVar5 = &PTR_FUN_180a67b88;
  *(undefined8 **)(param_1 + 0x8e0) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x27f,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 1000;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969ba4;
  puVar5[4] = param_1;
  *puVar5 = &PTR_FUN_180a67b60;
  *(undefined8 **)(param_1 + 0x8e8) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x280,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x418;
  puVar5[3] = &LAB_180969bac;
  puVar5[4] = uVar7;
  *puVar5 = &PTR_FUN_180a67bb8;
  puVar5[2] = uVar1;
  *(undefined8 **)(param_1 + 0x8f0) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x281,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x448;
  puVar5[3] = &LAB_180072b34;
  puVar5[4] = uVar7;
  *puVar5 = &PTR_FUN_180a67be0;
  puVar5[2] = uVar1;
  *(undefined8 **)(param_1 + 0x8f8) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x282,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x478;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969bb4;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0x900) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x283,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x4a8;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969bbc;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0x908) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x284,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x4d8;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969bc4;
  puVar5[4] = param_1;
  *puVar5 = &PTR_FUN_180a67c08;
  *(undefined8 **)(param_1 + 0x910) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x285,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x328;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969b8c;
  *puVar5 = &PTR_FUN_180a67b30;
  *(undefined8 **)(param_1 + 0x8c8) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x286,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  puVar5[2] = 0;
  puVar5[1] = param_1 + 0x838;
  puVar5[3] = 0;
  *puVar5 = &PTR_FUN_180a67c30;
  *(undefined8 **)(param_1 + 0xa88) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x287,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0xa88);
  puVar5[1] = param_1 + 0x508;
  puVar5[2] = 0;
  *puVar5 = &PTR_FUN_180a67c30;
  puVar5[3] = 0;
  puVar5[4] = uVar7;
  *(undefined8 **)(param_1 + 0x918) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x288,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  puVar5[2] = 0;
  puVar5[1] = param_1 + 0x868;
  puVar5[3] = 0;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0xa90) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x289,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  puVar5[2] = 0;
  puVar5[1] = param_1 + 0x748;
  puVar5[3] = 0;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0xa98) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x28a,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  puVar5[2] = param_1;
  *puVar5 = &PTR_FUN_180a67cd8;
  puVar5[1] = param_1 + 0x898;
  *(undefined8 **)(param_1 + 0xaa0) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x28,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x28b,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0xa88);
  puVar5[1] = param_1 + 0x718;
  puVar5[2] = 0;
  *puVar5 = &PTR_FUN_180a67be0;
  puVar5[3] = 0;
  puVar5[4] = uVar7;
  *(undefined8 **)(param_1 + 0xa70) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x40,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x28d,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x8e0);
  uVar1 = *(undefined8 *)(param_1 + 0x8c8);
  uVar2 = *(undefined8 *)(param_1 + 0x918);
  uVar3 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x778;
  puVar5[3] = &LAB_180969bdc;
  puVar5[4] = uVar1;
  puVar5[5] = uVar2;
  puVar5[6] = uVar7;
  *puVar5 = &PTR_LAB_180a67cb0;
  puVar5[2] = uVar3;
  puVar5[7] = param_1;
  *(undefined8 **)(param_1 + 0xa60) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x28e,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x7a8;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969be4;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0xa68) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x28f,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x7d8;
  puVar5[2] = uVar7;
  puVar5[3] = &LAB_180969bec;
  *puVar5 = &PTR_FUN_180a67be0;
  *(undefined8 **)(param_1 + 0xa78) = puVar5;
  in_stack_ffffffffffffffa0 = in_stack_ffffffffffffffa0 & 0xffffffffffffff00;
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  puVar5 = (undefined8 *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                         "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                         ,0x290,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,1);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = 0x26;
    goto LAB_180973b68;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x90);
  puVar5[1] = param_1 + 0x808;
  puVar5[3] = &LAB_180969bf4;
  *puVar5 = &PTR_FUN_180a67be0;
  puVar5[2] = uVar7;
  *(undefined8 **)(param_1 + 0xa80) = puVar5;
  *(longlong *)(*(longlong *)(param_1 + 800) + 8) = param_1;
  if ((uVar12 & 0x10000) != 0) {
    local_38[0] = 0;
    iVar4 = FUN_180823570(*(undefined8 *)(param_1 + 0x78),local_38,0);
    if ((iVar4 != 0) ||
       (iVar4 = fmod_profile_studiogroups_release(*(undefined8 *)(local_38[0] + 0x12168),param_1,param_1 + 0xac0),
       iVar4 != 0)) goto LAB_180973b68;
  }
  if ((*(byte *)(param_1 + 0x24) & 1) == 0) {
LAB_180973682:
    if ((uVar10 & 1) != 0) goto LAB_180973688;
  }
  else {
    PTR_DAT_180ceb350[0x158] = 1;
    local_38[0] = 0;
    iVar4 = FUN_180823570(*(undefined8 *)(param_1 + 0x78),local_38,0);
    if ((iVar4 != 0) || (iVar4 = FUN_18081eb60(local_38[0]), iVar4 != 0)) goto LAB_180973b68;
    if ((*(byte *)(param_1 + 0x24) & 1) == 0) goto LAB_180973682;
LAB_180973688:
    local_38[0] = 0;
    iVar4 = FUN_180823570(*(undefined8 *)(param_1 + 0x78),local_38,0);
    if (iVar4 != 0) goto LAB_180973b68;
    if (*(longlong *)(param_1 + 0x88) != 0) {
      iVar4 = 0x1c;
      goto LAB_180973b68;
    }
    lVar6 = *(longlong *)(local_38[0] + 0x12168);
    *(longlong *)(param_1 + 0x88) = lVar6;
    if (lVar6 == 0) {
      iVar4 = 0x1c;
      goto LAB_180973b68;
    }
  }
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  lVar6 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x538,
                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp",
                        0x2b3,in_stack_ffffffffffffff98,
                        in_stack_ffffffffffffffa0 & 0xffffffffffffff00,1);
  uVar18 = (undefined4)(in_stack_ffffffffffffff98 >> 0x20);
  if (lVar6 == 0) {
    iVar4 = 0x26;
  }
  else {
    uVar7 = FUN_1809816f0(lVar6);
    *(undefined8 *)(param_1 + 0x98) = uVar7;
    iVar4 = fmod_asyncmanager_update_thread(uVar7,param_1,bVar14,(float)*(int *)(param_1 + 0x2cc) * DAT_180b268a0);
    if (iVar4 == 0) {
      uVar11 = 0;
      if ((bVar14 != 0) &&
         (fVar15 = *(float *)(*(longlong *)(param_1 + 0x98) + 0x194) * DAT_180b274a8, uVar11 = 0,
         0.0 < fVar15)) {
        uVar11 = (undefined4)(longlong)(fVar15 * DAT_180b27338);
      }
      uVar17 = param_1 + 0x60;
      iVar4 = FUN_18095d240(uVar17,param_1);
      if (iVar4 == 0) {
        if (*(longlong *)(param_1 + 0x90) == 0) {
          iVar4 = 0x26;
        }
        else {
          uVar16 = CONCAT44(uVar18,uVar13);
          iVar4 = fmod_playback_system_process(*(longlong *)(param_1 + 0x90),*(undefined8 *)(param_1 + 0x78),
                                *(undefined8 *)(param_1 + 800),uVar10,uVar16,uVar17,uVar11,
                                *(undefined4 *)(param_1 + 0x2d0),*(undefined4 *)(param_1 + 0x2d4));
          if (iVar4 == 0) {
            lVar6 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x70,
                                  "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                  ,0x2c6,uVar16 & 0xffffffff00000000,uVar17 & 0xffffffffffffff00,1);
            if (lVar6 == 0) {
              iVar4 = 0x26;
            }
            else {
              uVar7 = FUN_1809c2130(lVar6);
              *(undefined8 *)(param_1 + 0xa8) = uVar7;
              iVar4 = FUN_1809c2720(uVar7,*(undefined8 *)(param_1 + 0x88));
              if ((((iVar4 == 0) &&
                   (iVar4 = (**(code **)(**(longlong **)(param_1 + 0xaa0) + 8))
                                      (*(longlong **)(param_1 + 0xaa0),param_1 + 0xc0), iVar4 == 0))
                  && (iVar4 = FUN_1809bca80(*(undefined8 *)(param_1 + 0xaa0),
                                            *(undefined8 *)(param_1 + 0xc0)), iVar4 == 0)) &&
                 (((((*(byte *)(param_1 + 0x24) & 1) == 0 && ((uVar10 & 1) == 0)) ||
                   (iVar4 = FUN_180973ba0(param_1,*(undefined8 *)(param_1 + 0x88),
                                          *(undefined8 *)(param_1 + 800)), iVar4 == 0)) &&
                  (iVar4 = FUN_180929890(*(undefined8 *)(param_1 + 0x80),param_1), iVar4 == 0)))) {
                uVar10 = param_1 + 0x104;
                uVar17 = param_1 + 0xf8;
                puVar5 = (undefined8 *)(param_1 + 0xe0);
                lVar8 = 0;
                iVar4 = fmod_system_get_3d_listener_attributes(*(undefined8 *)(param_1 + 0x78),0,puVar5,param_1 + 0xec,uVar17
                                      ,uVar10);
                if (iVar4 == 0) {
                  *(undefined8 *)(param_1 + 0x260) = *puVar5;
                  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x110) = *puVar5;
                  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x26c) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x274) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x140) = *puVar5;
                  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x278) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x280) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x170) = *puVar5;
                  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x180) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x284) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x1a0) = *puVar5;
                  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x290) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x1d0) = *puVar5;
                  *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x1e0) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x1e8) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 0x1f0) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x1f8) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x29c) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x200) = *puVar5;
                  *(undefined8 *)(param_1 + 0x208) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined8 *)(param_1 + 0x210) = *(undefined8 *)(param_1 + 0xf0);
                  *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(param_1 + 0xf8);
                  *(undefined8 *)(param_1 + 0x220) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 0x228) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x2a8) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x268);
                  *(undefined8 *)(param_1 + 0x230) = *puVar5;
                  *(undefined8 *)(param_1 + 0x238) = *(undefined8 *)(param_1 + 0xe8);
                  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0xf0);
                  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0xf4);
                  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0xf8);
                  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0xfc);
                  *(undefined8 *)(param_1 + 0x250) = *(undefined8 *)(param_1 + 0x100);
                  *(undefined8 *)(param_1 + 600) = *(undefined8 *)(param_1 + 0x108);
                  *(undefined8 *)(param_1 + 0x2b4) = *(undefined8 *)(param_1 + 0x260);
                  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x268);
                  lVar6 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x1a8,
                                        "C:\\Develop\\mb3_fmod_source_2\\studio_api\\src\\fmod_runtime_manager.cpp"
                                        ,0x2e5,uVar17 & 0xffffffff00000000,
                                        uVar10 & 0xffffffffffffff00,1);
                  if (lVar6 == 0) {
                    iVar4 = 0x26;
                  }
                  else {
                    uVar7 = FUN_1809beae0(lVar6);
                    *(undefined8 *)(param_1 + 0xac8) = uVar7;
                    iVar4 = fmod_bank_load_thread(uVar7,*(undefined8 *)(param_1 + 0x78),
                                          ~(byte)(uVar9 >> 4) & 1);
                    if (iVar4 == 0) {
                      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 2;
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180973b68:
  if (lVar8 != 0) {
    fmod_runtime_manager_load_bank(lVar8);
  }
  return iVar4;
}




/*
 * fmod_runtime_get_software_format
 * Purpose: Retrieve FMOD system software format (sample rate, speakers, etc.).
 * Notes: Calls fmod_system_get_software_format to get output format info.
 */
/* fmod_runtime_get_software_format @ 0x180973ba0 */

undefined8 fmod_runtime_get_software_format(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined4 local_res8 [2];
  
  if ((*(longlong *)(param_1 + 0x80) == 0) || (*(longlong *)(param_1 + 0x88) == 0)) {
    uVar1 = 0x1c;
  }
  else {
    uVar1 = fmod_system_get_software_format(*(undefined8 *)(param_1 + 0x78),0,local_res8,0);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_180928dc0(*(undefined8 *)(param_1 + 0x80),param_2,param_3,local_res8[0]);
      return uVar1;
    }
  }
  return uVar1;
}




/*
 * fmod_runtime_hash_insert
 * Purpose: Insert a GUID-keyed entry into a hash table on the FMOD system object.
 * Notes: Computes hash from 4 uint32s, allocates entry, links into chain.
 *        Called by fmod_memory_update_all during bank loading.
 */
/* fmod_runtime_hash_insert @ 0x180973c20 */

undefined8 fmod_runtime_hash_insert(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar11;
  int iVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  longlong lVar10;
  
  iVar7 = *(int *)((longlong)param_1 + 0x24);
  if (iVar7 == -1) {
    return 0x1c;
  }
  if (iVar7 == (int)param_1[1]) {
    iVar8 = iVar7 * 2;
    if (iVar7 * 2 < 4) {
      iVar8 = 4;
    }
    uVar9 = FUN_180978a80(param_1,iVar8);
    if ((int)uVar9 != 0) {
      return uVar9;
    }
  }
  if ((int)param_1[1] == 0) {
    return 0x1c;
  }
  plVar1 = param_1 + 2;
  lVar13 = (longlong)(int)((param_2[3] ^ param_2[2] ^ param_2[1] ^ *param_2) & (int)param_1[1] - 1U)
  ;
  piVar15 = (int *)(*param_1 + lVar13 * 4);
  iVar7 = *(int *)(*param_1 + lVar13 * 4);
  if (iVar7 != -1) {
    lVar13 = *plVar1;
    do {
      lVar10 = (longlong)iVar7;
      if ((*(longlong *)(lVar13 + lVar10 * 0x24) == *(longlong *)param_2) &&
         (*(longlong *)(lVar13 + 8 + lVar10 * 0x24) == *(longlong *)(param_2 + 2))) {
        return 0x1c;
      }
      iVar7 = *(int *)(lVar13 + 0x10 + lVar10 * 0x24);
      piVar15 = (int *)(lVar13 + 0x10 + lVar10 * 0x24);
    } while (iVar7 != -1);
  }
  iVar7 = (int)param_1[4];
  lVar13 = (longlong)iVar7;
  if (iVar7 == -1) {
    iVar12 = (int)param_1[3] + 1;
    uVar3 = *(undefined4 *)param_3;
    uVar6 = *(undefined8 *)((longlong)param_3 + 4);
    uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
    iVar7 = (int)param_1[3];
    uVar9 = *(undefined8 *)param_2;
    uVar5 = *(undefined8 *)(param_2 + 2);
    iVar8 = -*(int *)((longlong)param_1 + 0x1c);
    if (-*(int *)((longlong)param_1 + 0x1c) < 0) {
      iVar8 = *(int *)((longlong)param_1 + 0x1c);
    }
    if (iVar8 < iVar12) {
      iVar14 = (int)((float)iVar8 * DAT_180b26f2c);
      iVar8 = iVar12;
      if (iVar12 <= iVar14) {
        iVar8 = iVar14;
      }
      if (iVar8 < 1) {
        iVar14 = 1;
      }
      else if (iVar14 < iVar12) {
        iVar14 = iVar12;
      }
      uVar11 = fmod_memory_helper_11(plVar1,iVar14);
      if ((int)uVar11 != 0) {
        return uVar11;
      }
    }
    lVar10 = (longlong)(int)param_1[3];
    lVar13 = *plVar1;
    puVar2 = (undefined8 *)(lVar13 + lVar10 * 0x24);
    *puVar2 = uVar9;
    puVar2[1] = uVar5;
    puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar10 * 0x24);
    *puVar2 = CONCAT44(uVar3,0xffffffff);
    puVar2[1] = uVar6;
    *(undefined4 *)(lVar13 + 0x20 + lVar10 * 0x24) = uVar4;
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  }
  else {
    lVar10 = *plVar1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar10 + 0x10 + lVar13 * 0x24);
    *(undefined4 *)(lVar10 + 0x10 + lVar13 * 0x24) = 0xffffffff;
    uVar9 = *(undefined8 *)(param_2 + 2);
    puVar2 = (undefined8 *)(lVar10 + lVar13 * 0x24);
    *puVar2 = *(undefined8 *)param_2;
    puVar2[1] = uVar9;
    uVar9 = param_3[1];
    puVar2 = (undefined8 *)(lVar10 + 0x14 + lVar13 * 0x24);
    *puVar2 = *param_3;
    puVar2[1] = uVar9;
  }
  *piVar15 = iVar7;
  *(int *)((longlong)param_1 + 0x24) = *(int *)((longlong)param_1 + 0x24) + 1;
  return 0;
}




/* fmod_memory_update_all @ 0x180973e00 */

int fmod_memory_update_all(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,
                 longlong param_5)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong in_stack_ffffffffffffff58;
  ulonglong uVar9;
  ulonglong in_stack_ffffffffffffff60;
  ulonglong uVar10;
  undefined1 local_88 [8];
  longlong local_80;
  longlong local_78;
  void *local_70;
  undefined8 local_68;
  void *local_60;
  undefined8 local_58;
  
  lVar8 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  uVar10 = in_stack_ffffffffffffff60 & 0xffffffffffffff00;
  uVar9 = in_stack_ffffffffffffff58 & 0xffffffff00000000;
  pvVar3 = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x200,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xf3
                                 ,uVar9,uVar10,1);
  if (pvVar3 == (void *)0x0) {
LAB_180973f67:
    iVar2 = 0x26;
    goto LAB_180975ee7;
  }
  iVar2 = 0;
  if ((int)local_68 != 0) {
    memcpy(pvVar3,local_70,(longlong)(int)local_68);
    iVar2 = (int)local_68;
  }
  if ((0 < local_68._4_4_) && (local_70 != (void *)0x0)) {
    uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_70,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,uVar9);
    iVar2 = (int)local_68;
  }
  local_68._4_4_ = 0x200;
  local_70 = pvVar3;
  if (iVar2 < 0x200) {
    memset((void *)((longlong)iVar2 + (longlong)pvVar3),0,(longlong)(0x200 - iVar2));
  }
  local_68 = CONCAT44(local_68._4_4_,0x200);
  iVar2 = local_58._4_4_;
  if (local_58 < 0) {
    iVar2 = -local_58._4_4_;
  }
  iVar7 = (int)local_58;
  if (iVar2 < 0x200) {
    if ((int)local_58 < 0x201) {
      pvVar3 = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x200,
                                     "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                     0xf3,uVar9 & 0xffffffff00000000,uVar10 & 0xffffffffffffff00,1);
      if (pvVar3 == (void *)0x0) goto LAB_180973f67;
      iVar7 = 0;
      if ((int)local_58 != 0) {
        memcpy(pvVar3,local_60,(longlong)(int)local_58);
        iVar7 = (int)local_58;
      }
      if ((0 < local_58._4_4_) && (local_60 != (void *)0x0)) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),local_60,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
        iVar7 = (int)local_58;
      }
      local_58 = CONCAT44(0x200,(int)local_58);
      local_60 = pvVar3;
      goto LAB_180973fd6;
    }
  }
  else {
LAB_180973fd6:
    if (iVar7 < 0x200) {
      memset((void *)((longlong)iVar7 + (longlong)local_60),0,(longlong)(0x200 - iVar7));
    }
    local_58 = CONCAT44(local_58._4_4_,0x200);
    lVar4 = (**(code **)(*param_4 + 0x100))(param_4,0);
    if (lVar4 != 0) {
      iVar7 = *(int *)(param_1 + 0x38);
      if (0 < iVar7) {
        do {
          lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x30) + lVar8 * 8);
          local_80 = lVar1;
          local_78 = lVar1;
          iVar2 = FUN_18097a570(lVar4,lVar1,&local_70,&local_80);
          if (iVar2 != 0) goto LAB_180975ee7;
          FUN_1809a8610(param_5,lVar1);
          lVar6 = local_80;
          if (lVar1 != local_80) {
            if ((lVar1 != 0) && (param_5 + 0xf8 != 0)) {
              local_88[0] = 1;
              FUN_18096f6d0(param_5 + 0xf8,lVar1 + 0x10,local_88);
            }
            lVar5 = FUN_18096c560(param_2 + 0x30,lVar1 + 0x10);
            if (lVar5 == 0) {
              *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
              iVar2 = FUN_180941620(param_2 + 0x30,&local_78);
              if (iVar2 != 0) goto LAB_180975ee7;
            }
          }
          if ((lVar6 != 0) && (iVar2 = FUN_180941620(param_3 + 0x30,&local_80), iVar2 != 0))
          goto LAB_180975ee7;
          lVar8 = lVar8 + 1;
        } while (lVar8 < iVar7);
      }
      lVar4 = 0;
      lVar8 = (**(code **)(*param_4 + 0xf8))(param_4,0);
      if (lVar8 != 0) {
        iVar7 = *(int *)(param_1 + 0x48);
        if (0 < iVar7) {
          do {
            lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x40) + lVar4 * 8);
            local_80 = lVar1;
            local_78 = lVar1;
            iVar2 = FUN_18097a250(lVar8,lVar1,&local_70,&local_80);
            if (iVar2 != 0) goto LAB_180975ee7;
            FUN_1809a8610(param_5,lVar1);
            lVar6 = local_80;
            if (lVar1 != local_80) {
              if (lVar1 != 0) {
                lVar5 = param_5 + 0x120;
                if (param_5 == -0xf8) {
                  lVar5 = 0;
                }
                if (lVar5 != 0) {
                  local_88[0] = 1;
                  FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                }
              }
              lVar5 = FUN_18096c560(param_2 + 0x40,lVar1 + 0x10);
              if (lVar5 == 0) {
                *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                iVar2 = FUN_180941620(param_2 + 0x40,&local_78);
                if (iVar2 != 0) goto LAB_180975ee7;
              }
            }
            if ((lVar6 != 0) && (iVar2 = FUN_180941620(param_3 + 0x40,&local_80), iVar2 != 0))
            goto LAB_180975ee7;
            lVar4 = lVar4 + 1;
          } while (lVar4 < iVar7);
        }
        lVar8 = (**(code **)(*param_4 + 0xe0))(param_4,0);
        if (lVar8 != 0) {
          iVar7 = *(int *)(param_1 + 0x58);
          if (0 < iVar7) {
            lVar4 = 0;
            do {
              lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x50) + lVar4 * 8);
              local_80 = lVar1;
              local_78 = lVar1;
              iVar2 = FUN_18097c910(lVar8,lVar1,&local_70,&local_80);
              if (iVar2 != 0) goto LAB_180975ee7;
              FUN_1809a8610(param_5,lVar1);
              lVar6 = local_80;
              if (lVar1 != local_80) {
                if (lVar1 != 0) {
                  lVar5 = param_5 + 0x170;
                  if (param_5 == -0xf8) {
                    lVar5 = 0;
                  }
                  if (lVar5 != 0) {
                    local_88[0] = 1;
                    FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                  }
                }
                lVar5 = FUN_18096c560(param_2 + 0x50,lVar1 + 0x10);
                if (lVar5 == 0) {
                  *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                  iVar2 = FUN_180941620(param_2 + 0x50,&local_78);
                  if (iVar2 != 0) goto LAB_180975ee7;
                }
              }
              if ((lVar6 != 0) && (iVar2 = FUN_180941620(param_3 + 0x50,&local_80), iVar2 != 0))
              goto LAB_180975ee7;
              lVar4 = lVar4 + 1;
            } while (lVar4 < iVar7);
          }
          lVar8 = (**(code **)(*param_4 + 0xf0))(param_4,0);
          if (lVar8 != 0) {
            iVar7 = *(int *)(param_1 + 0x68);
            if (0 < iVar7) {
              lVar4 = 0;
              do {
                lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x60) + lVar4 * 8);
                local_80 = lVar1;
                local_78 = lVar1;
                iVar2 = FUN_18097aed0(lVar8,lVar1,&local_70,&local_80);
                if (iVar2 != 0) goto LAB_180975ee7;
                FUN_1809a8610(param_5,lVar1);
                lVar6 = local_80;
                if (lVar1 != local_80) {
                  if (lVar1 != 0) {
                    lVar5 = param_5 + 0x148;
                    if (param_5 == -0xf8) {
                      lVar5 = 0;
                    }
                    if (lVar5 != 0) {
                      local_88[0] = 1;
                      FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                    }
                  }
                  lVar5 = FUN_18096c560(param_2 + 0x60,lVar1 + 0x10);
                  if (lVar5 == 0) {
                    *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                    iVar2 = FUN_180941620(param_2 + 0x60,&local_78);
                    if (iVar2 != 0) goto LAB_180975ee7;
                  }
                }
                if ((lVar6 != 0) && (iVar2 = FUN_180941620(param_3 + 0x60,&local_80), iVar2 != 0))
                goto LAB_180975ee7;
                lVar4 = lVar4 + 1;
              } while (lVar4 < iVar7);
            }
            lVar8 = (**(code **)(*param_4 + 0xe8))(param_4,0);
            if (lVar8 != 0) {
              iVar7 = *(int *)(param_1 + 0x78);
              if (0 < iVar7) {
                lVar4 = 0;
                do {
                  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x70) + lVar4 * 8);
                  local_80 = lVar1;
                  local_78 = lVar1;
                  iVar2 = FUN_18097b970(lVar8,lVar1,&local_70,&local_80);
                  if (iVar2 != 0) goto LAB_180975ee7;
                  FUN_1809a8610(param_5,lVar1);
                  lVar6 = local_80;
                  if (lVar1 != local_80) {
                    if (lVar1 != 0) {
                      lVar5 = param_5 + 0x198;
                      if (param_5 == -0xf8) {
                        lVar5 = 0;
                      }
                      if (lVar5 != 0) {
                        local_88[0] = 1;
                        FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                      }
                    }
                    lVar5 = FUN_18096c560(param_2 + 0x70,lVar1 + 0x10);
                    if (lVar5 == 0) {
                      *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                      iVar2 = FUN_180941620(param_2 + 0x70,&local_78);
                      if (iVar2 != 0) goto LAB_180975ee7;
                    }
                  }
                  if ((lVar6 != 0) && (iVar2 = FUN_180941620(param_3 + 0x70,&local_80), iVar2 != 0))
                  goto LAB_180975ee7;
                  lVar4 = lVar4 + 1;
                } while (lVar4 < iVar7);
              }
              lVar8 = (**(code **)(*param_4 + 0xd8))(param_4,0);
              if (lVar8 != 0) {
                iVar7 = *(int *)(param_1 + 0x88);
                if (0 < iVar7) {
                  lVar4 = 0;
                  do {
                    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x80) + lVar4 * 8);
                    local_80 = lVar1;
                    local_78 = lVar1;
                    iVar2 = FUN_180978c70(lVar8,lVar1,&local_70,&local_80);
                    if (iVar2 != 0) goto LAB_180975ee7;
                    if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                      local_88[0] = 1;
                      FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                    }
                    lVar6 = local_80;
                    if (lVar1 != local_80) {
                      if (lVar1 != 0) {
                        lVar5 = param_5 + 0x1c0;
                        if (param_5 == -0xf8) {
                          lVar5 = 0;
                        }
                        if (lVar5 != 0) {
                          local_88[0] = 1;
                          FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                        }
                      }
                      lVar5 = FUN_18096c560(param_2 + 0x80,lVar1 + 0x10);
                      if (lVar5 == 0) {
                        *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                        iVar2 = FUN_180941620(param_2 + 0x80,&local_78);
                        if (iVar2 != 0) goto LAB_180975ee7;
                      }
                    }
                    if ((lVar6 != 0) &&
                       (iVar2 = FUN_180941620(param_3 + 0x80,&local_80), iVar2 != 0))
                    goto LAB_180975ee7;
                    lVar4 = lVar4 + 1;
                  } while (lVar4 < iVar7);
                }
                lVar8 = (**(code **)(*param_4 + 0xd0))(param_4,0);
                if (lVar8 != 0) {
                  iVar7 = *(int *)(param_1 + 0x98);
                  if (0 < iVar7) {
                    lVar4 = 0;
                    do {
                      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x90) + lVar4 * 8);
                      local_80 = lVar1;
                      local_78 = lVar1;
                      iVar2 = FUN_18097c2d0(lVar8,lVar1,&local_70,&local_80);
                      if (iVar2 != 0) goto LAB_180975ee7;
                      if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                        local_88[0] = 1;
                        FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                      }
                      lVar6 = local_80;
                      if (lVar1 != local_80) {
                        if (lVar1 != 0) {
                          lVar5 = param_5 + 0x1e8;
                          if (param_5 == -0xf8) {
                            lVar5 = 0;
                          }
                          if (lVar5 != 0) {
                            local_88[0] = 1;
                            FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                          }
                        }
                        lVar5 = FUN_18096c560(param_2 + 0x90,lVar1 + 0x10);
                        if (lVar5 == 0) {
                          *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                          iVar2 = FUN_180941620(param_2 + 0x90,&local_78);
                          if (iVar2 != 0) goto LAB_180975ee7;
                        }
                      }
                      if ((lVar6 != 0) &&
                         (iVar2 = FUN_180941620(param_3 + 0x90,&local_80), iVar2 != 0))
                      goto LAB_180975ee7;
                      lVar4 = lVar4 + 1;
                    } while (lVar4 < iVar7);
                  }
                  lVar8 = (**(code **)(*param_4 + 200))(param_4,0);
                  if (lVar8 != 0) {
                    iVar7 = *(int *)(param_1 + 0xa8);
                    if (0 < iVar7) {
                      lVar4 = 0;
                      do {
                        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xa0) + lVar4 * 8);
                        local_80 = lVar1;
                        local_78 = lVar1;
                        iVar2 = FUN_18097cf50(lVar8,lVar1,&local_70,&local_80);
                        if (iVar2 != 0) goto LAB_180975ee7;
                        if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                          local_88[0] = 1;
                          FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                        }
                        lVar6 = local_80;
                        if (lVar1 != local_80) {
                          if (lVar1 != 0) {
                            lVar5 = param_5 + 0x210;
                            if (param_5 == -0xf8) {
                              lVar5 = 0;
                            }
                            if (lVar5 != 0) {
                              local_88[0] = 1;
                              FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                            }
                          }
                          lVar5 = FUN_18096c560(param_2 + 0xa0,lVar1 + 0x10);
                          if (lVar5 == 0) {
                            *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                            iVar2 = FUN_180941620(param_2 + 0xa0,&local_78);
                            if (iVar2 != 0) goto LAB_180975ee7;
                          }
                        }
                        if ((lVar6 != 0) &&
                           (iVar2 = FUN_180941620(param_3 + 0xa0,&local_80), iVar2 != 0))
                        goto LAB_180975ee7;
                        lVar4 = lVar4 + 1;
                      } while (lVar4 < iVar7);
                    }
                    lVar8 = (**(code **)(*param_4 + 0xc0))(param_4,0);
                    if (lVar8 != 0) {
                      iVar7 = *(int *)(param_1 + 0xb8);
                      if (0 < iVar7) {
                        lVar4 = 0;
                        do {
                          lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xb0) + lVar4 * 8);
                          local_80 = lVar1;
                          local_78 = lVar1;
                          iVar2 = FUN_18097d270(lVar8,lVar1,&local_70,&local_80);
                          if (iVar2 != 0) goto LAB_180975ee7;
                          if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                            local_88[0] = 1;
                            FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                          }
                          lVar6 = local_80;
                          if (lVar1 != local_80) {
                            if (lVar1 != 0) {
                              lVar5 = param_5 + 0x238;
                              if (param_5 == -0xf8) {
                                lVar5 = 0;
                              }
                              if (lVar5 != 0) {
                                local_88[0] = 1;
                                FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                              }
                            }
                            lVar5 = FUN_18096c560(param_2 + 0xb0,lVar1 + 0x10);
                            if (lVar5 == 0) {
                              *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                              iVar2 = FUN_180941620(param_2 + 0xb0,&local_78);
                              if (iVar2 != 0) goto LAB_180975ee7;
                            }
                          }
                          if ((lVar6 != 0) &&
                             (iVar2 = FUN_180941620(param_3 + 0xb0,&local_80), iVar2 != 0))
                          goto LAB_180975ee7;
                          lVar4 = lVar4 + 1;
                        } while (lVar4 < iVar7);
                      }
                      lVar8 = (**(code **)(*param_4 + 0xb8))(param_4,0);
                      if (lVar8 != 0) {
                        iVar7 = *(int *)(param_1 + 200);
                        if (0 < iVar7) {
                          lVar4 = 0;
                          do {
                            lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xc0) + lVar4 * 8);
                            local_80 = lVar1;
                            local_78 = lVar1;
                            iVar2 = FUN_18097def0(lVar8,lVar1,&local_70,&local_80);
                            if (iVar2 != 0) goto LAB_180975ee7;
                            if (lVar1 != 0) {
                              lVar6 = param_5 + 0x80;
                              if (param_5 == -8) {
                                lVar6 = 0;
                              }
                              if (lVar6 != 0) {
                                local_88[0] = 1;
                                FUN_18096f6d0(lVar6,lVar1 + 0x10);
                              }
                            }
                            lVar6 = local_80;
                            if (lVar1 != local_80) {
                              if (lVar1 != 0) {
                                lVar5 = param_5 + 0x260;
                                if (param_5 == -0xf8) {
                                  lVar5 = 0;
                                }
                                if (lVar5 != 0) {
                                  local_88[0] = 1;
                                  FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                }
                              }
                              lVar5 = FUN_18096c560(param_2 + 0xc0,lVar1 + 0x10);
                              if (lVar5 == 0) {
                                *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                                iVar2 = FUN_180941620(param_2 + 0xc0,&local_78);
                                if (iVar2 != 0) goto LAB_180975ee7;
                              }
                            }
                            if ((lVar6 != 0) &&
                               (iVar2 = FUN_180941620(param_3 + 0xc0,&local_80), iVar2 != 0))
                            goto LAB_180975ee7;
                            lVar4 = lVar4 + 1;
                          } while (lVar4 < iVar7);
                        }
                        lVar8 = (**(code **)(*param_4 + 0x48))(param_4,0);
                        if (lVar8 != 0) {
                          iVar7 = *(int *)(param_1 + 0xd8);
                          if (0 < iVar7) {
                            lVar4 = 0;
                            do {
                              lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xd0) + lVar4 * 8);
                              local_80 = lVar1;
                              local_78 = lVar1;
                              iVar2 = FUN_18097dbd0(lVar8,lVar1,&local_70,&local_80);
                              if (iVar2 != 0) goto LAB_180975ee7;
                              if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0))
                              {
                                local_88[0] = 1;
                                FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                              }
                              lVar6 = local_80;
                              if (lVar1 != local_80) {
                                if (lVar1 != 0) {
                                  lVar5 = param_5 + 0x288;
                                  if (param_5 == -0xf8) {
                                    lVar5 = 0;
                                  }
                                  if (lVar5 != 0) {
                                    local_88[0] = 1;
                                    FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                  }
                                }
                                lVar5 = FUN_18096c560(param_2 + 0xd0,lVar1 + 0x10);
                                if (lVar5 == 0) {
                                  *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                                  iVar2 = FUN_180941620(param_2 + 0xd0,&local_78);
                                  if (iVar2 != 0) goto LAB_180975ee7;
                                }
                              }
                              if ((lVar6 != 0) &&
                                 (iVar2 = FUN_180941620(param_3 + 0xd0,&local_80), iVar2 != 0))
                              goto LAB_180975ee7;
                              lVar4 = lVar4 + 1;
                            } while (lVar4 < iVar7);
                          }
                          lVar8 = (**(code **)(*param_4 + 0xa8))(param_4,0);
                          if (lVar8 != 0) {
                            iVar7 = *(int *)(param_1 + 0xe8);
                            if (0 < iVar7) {
                              lVar4 = 0;
                              do {
                                lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xe0) + lVar4 * 8);
                                local_80 = lVar1;
                                local_78 = lVar1;
                                iVar2 = FUN_180979c10(lVar8,lVar1,&local_70,&local_80);
                                if (iVar2 != 0) goto LAB_180975ee7;
                                if ((lVar1 != 0) && (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)
                                   ) {
                                  local_88[0] = 1;
                                  FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                }
                                lVar6 = local_80;
                                if (lVar1 != local_80) {
                                  if (lVar1 != 0) {
                                    lVar5 = param_5 + 0x2b0;
                                    if (param_5 == -0xf8) {
                                      lVar5 = 0;
                                    }
                                    if (lVar5 != 0) {
                                      local_88[0] = 1;
                                      FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                    }
                                  }
                                  lVar5 = FUN_18096c560(param_2 + 0xe0,lVar1 + 0x10);
                                  if (lVar5 == 0) {
                                    *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                                    iVar2 = FUN_180941620(param_2 + 0xe0,&local_78);
                                    if (iVar2 != 0) goto LAB_180975ee7;
                                  }
                                }
                                if ((lVar6 != 0) &&
                                   (iVar2 = FUN_180941620(param_3 + 0xe0,&local_80), iVar2 != 0))
                                goto LAB_180975ee7;
                                lVar4 = lVar4 + 1;
                              } while (lVar4 < iVar7);
                            }
                            lVar8 = (**(code **)(*param_4 + 0x70))(param_4,0);
                            if (lVar8 != 0) {
                              iVar7 = *(int *)(param_1 + 0xf8);
                              if (0 < iVar7) {
                                lVar4 = 0;
                                do {
                                  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf0) + lVar4 * 8);
                                  local_80 = lVar1;
                                  local_78 = lVar1;
                                  iVar2 = FUN_18097e210(lVar8,lVar1,&local_70,&local_80);
                                  if (iVar2 != 0) goto LAB_180975ee7;
                                  if ((lVar1 != 0) &&
                                     (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                                    local_88[0] = 1;
                                    FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                  }
                                  lVar6 = local_80;
                                  if (lVar1 != local_80) {
                                    if (lVar1 != 0) {
                                      lVar5 = param_5 + 0x350;
                                      if (param_5 == -0xf8) {
                                        lVar5 = 0;
                                      }
                                      if (lVar5 != 0) {
                                        local_88[0] = 1;
                                        FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                      }
                                    }
                                    lVar5 = FUN_18096c560(param_2 + 0xf0,lVar1 + 0x10);
                                    if (lVar5 == 0) {
                                      *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000;
                                      iVar2 = FUN_180941620(param_2 + 0xf0,&local_78);
                                      if (iVar2 != 0) goto LAB_180975ee7;
                                    }
                                  }
                                  if ((lVar6 != 0) &&
                                     (iVar2 = FUN_180941620(param_3 + 0xf0,&local_80), iVar2 != 0))
                                  goto LAB_180975ee7;
                                  lVar4 = lVar4 + 1;
                                } while (lVar4 < iVar7);
                              }
                              lVar8 = (**(code **)(*param_4 + 0xa0))(param_4,0);
                              if (lVar8 != 0) {
                                iVar7 = *(int *)(param_1 + 0x108);
                                if (0 < iVar7) {
                                  lVar4 = 0;
                                  do {
                                    lVar1 = *(longlong *)
                                             (*(longlong *)(param_1 + 0x100) + lVar4 * 8);
                                    local_80 = lVar1;
                                    local_78 = lVar1;
                                    iVar2 = FUN_1809798f0(lVar8,lVar1,&local_70,&local_80);
                                    if (iVar2 != 0) goto LAB_180975ee7;
                                    if ((lVar1 != 0) &&
                                       (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                                      local_88[0] = 1;
                                      FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                    }
                                    lVar6 = local_80;
                                    if (lVar1 != local_80) {
                                      if (lVar1 != 0) {
                                        lVar5 = param_5 + 0x2d8;
                                        if (param_5 == -0xf8) {
                                          lVar5 = 0;
                                        }
                                        if (lVar5 != 0) {
                                          local_88[0] = 1;
                                          FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                        }
                                      }
                                      lVar5 = FUN_18096c560(param_2 + 0x100,lVar1 + 0x10);
                                      if (lVar5 == 0) {
                                        *(ushort *)(lVar1 + 0xe) = *(ushort *)(lVar1 + 0xe) | 0x4000
                                        ;
                                        iVar2 = FUN_180941620(param_2 + 0x100,&local_78);
                                        if (iVar2 != 0) goto LAB_180975ee7;
                                      }
                                    }
                                    if ((lVar6 != 0) &&
                                       (iVar2 = FUN_180941620(param_3 + 0x100,&local_80), iVar2 != 0
                                       )) goto LAB_180975ee7;
                                    lVar4 = lVar4 + 1;
                                  } while (lVar4 < iVar7);
                                }
                                lVar8 = (**(code **)(*param_4 + 0x98))(param_4,0);
                                if (lVar8 != 0) {
                                  iVar7 = *(int *)(param_1 + 0x118);
                                  if (0 < iVar7) {
                                    lVar4 = 0;
                                    do {
                                      lVar1 = *(longlong *)
                                               (*(longlong *)(param_1 + 0x110) + lVar4 * 8);
                                      local_80 = lVar1;
                                      local_78 = lVar1;
                                      iVar2 = FUN_180978f90(lVar8,lVar1,&local_70,&local_80);
                                      if (iVar2 != 0) goto LAB_180975ee7;
                                      if ((lVar1 != 0) &&
                                         (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                                        local_88[0] = 1;
                                        FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                      }
                                      lVar6 = local_80;
                                      if (lVar1 != local_80) {
                                        if (lVar1 != 0) {
                                          lVar5 = param_5 + 0x300;
                                          if (param_5 == -0xf8) {
                                            lVar5 = 0;
                                          }
                                          if (lVar5 != 0) {
                                            local_88[0] = 1;
                                            FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                          }
                                        }
                                        lVar5 = FUN_18096c560(param_2 + 0x110,lVar1 + 0x10);
                                        if (lVar5 == 0) {
                                          *(ushort *)(lVar1 + 0xe) =
                                               *(ushort *)(lVar1 + 0xe) | 0x4000;
                                          iVar2 = FUN_180941620(param_2 + 0x110,&local_78);
                                          if (iVar2 != 0) goto LAB_180975ee7;
                                        }
                                      }
                                      if ((lVar6 != 0) &&
                                         (iVar2 = FUN_180941620(param_3 + 0x110,&local_80),
                                         iVar2 != 0)) goto LAB_180975ee7;
                                      lVar4 = lVar4 + 1;
                                    } while (lVar4 < iVar7);
                                  }
                                  lVar8 = (**(code **)(*param_4 + 0x90))(param_4,0);
                                  if (lVar8 != 0) {
                                    iVar7 = *(int *)(param_1 + 0x128);
                                    if (0 < iVar7) {
                                      lVar4 = 0;
                                      do {
                                        lVar1 = *(longlong *)
                                                 (*(longlong *)(param_1 + 0x120) + lVar4 * 8);
                                        local_80 = lVar1;
                                        local_78 = lVar1;
                                        iVar2 = FUN_18097d590(lVar8,lVar1,&local_70,&local_80);
                                        if (iVar2 != 0) goto LAB_180975ee7;
                                        if ((lVar1 != 0) &&
                                           (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                                          local_88[0] = 1;
                                          FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                        }
                                        lVar6 = local_80;
                                        if (lVar1 != local_80) {
                                          if (lVar1 != 0) {
                                            lVar5 = param_5 + 0x328;
                                            if (param_5 == -0xf8) {
                                              lVar5 = 0;
                                            }
                                            if (lVar5 != 0) {
                                              local_88[0] = 1;
                                              FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                            }
                                          }
                                          lVar5 = FUN_18096c560(param_2 + 0x120,lVar1 + 0x10);
                                          if (lVar5 == 0) {
                                            *(ushort *)(lVar1 + 0xe) =
                                                 *(ushort *)(lVar1 + 0xe) | 0x4000;
                                            iVar2 = FUN_180941620(param_2 + 0x120,&local_78);
                                            if (iVar2 != 0) goto LAB_180975ee7;
                                          }
                                        }
                                        if ((lVar6 != 0) &&
                                           (iVar2 = FUN_180941620(param_3 + 0x120,&local_80),
                                           iVar2 != 0)) goto LAB_180975ee7;
                                        lVar4 = lVar4 + 1;
                                      } while (lVar4 < iVar7);
                                    }
                                    iVar2 = FUN_1809650b0(param_1,param_2,param_3,param_4,&local_70,
                                                          param_5);
                                    if (iVar2 != 0) goto LAB_180975ee7;
                                    lVar8 = (**(code **)(*param_4 + 0x80))(param_4,0);
                                    if (lVar8 != 0) {
                                      iVar7 = *(int *)(param_1 + 0x158);
                                      if (0 < iVar7) {
                                        lVar4 = 0;
                                        do {
                                          lVar1 = *(longlong *)
                                                   (*(longlong *)(param_1 + 0x150) + lVar4 * 8);
                                          local_80 = lVar1;
                                          local_78 = lVar1;
                                          iVar2 = FUN_18097b650(lVar8,lVar1,&local_70,&local_80);
                                          if (iVar2 != 0) goto LAB_180975ee7;
                                          FUN_1809a8730(param_5,lVar1);
                                          lVar6 = local_80;
                                          if (lVar1 != local_80) {
                                            if (lVar1 != 0) {
                                              lVar5 = param_5 + 0x378;
                                              if (param_5 == -0xf8) {
                                                lVar5 = 0;
                                              }
                                              if (lVar5 != 0) {
                                                local_88[0] = 1;
                                                FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                              }
                                            }
                                            lVar5 = FUN_18096c560(param_2 + 0x150,lVar1 + 0x10);
                                            if (lVar5 == 0) {
                                              *(ushort *)(lVar1 + 0xe) =
                                                   *(ushort *)(lVar1 + 0xe) | 0x4000;
                                              iVar2 = FUN_180941620(param_2 + 0x150,&local_78);
                                              if (iVar2 != 0) goto LAB_180975ee7;
                                            }
                                          }
                                          if ((lVar6 != 0) &&
                                             (iVar2 = FUN_180941620(param_3 + 0x150,&local_80),
                                             iVar2 != 0)) goto LAB_180975ee7;
                                          lVar4 = lVar4 + 1;
                                        } while (lVar4 < iVar7);
                                      }
                                      lVar8 = (**(code **)(*param_4 + 0x78))(param_4,0);
                                      if (lVar8 != 0) {
                                        iVar7 = *(int *)(param_1 + 0x168);
                                        if (0 < iVar7) {
                                          lVar4 = 0;
                                          do {
                                            lVar1 = *(longlong *)
                                                     (*(longlong *)(param_1 + 0x160) + lVar4 * 8);
                                            local_80 = lVar1;
                                            local_78 = lVar1;
                                            iVar2 = FUN_18097cc30(lVar8,lVar1,&local_70,&local_80);
                                            if (iVar2 != 0) goto LAB_180975ee7;
                                            FUN_1809a8730(param_5,lVar1);
                                            lVar6 = local_80;
                                            if (lVar1 != local_80) {
                                              if (lVar1 != 0) {
                                                lVar5 = param_5 + 0x3a0;
                                                if (param_5 == -0xf8) {
                                                  lVar5 = 0;
                                                }
                                                if (lVar5 != 0) {
                                                  local_88[0] = 1;
                                                  FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                                }
                                              }
                                              lVar5 = FUN_18096c560(param_2 + 0x160,lVar1 + 0x10);
                                              if (lVar5 == 0) {
                                                *(ushort *)(lVar1 + 0xe) =
                                                     *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                iVar2 = FUN_180941620(param_2 + 0x160,&local_78);
                                                if (iVar2 != 0) goto LAB_180975ee7;
                                              }
                                            }
                                            if ((lVar6 != 0) &&
                                               (iVar2 = FUN_180941620(param_3 + 0x160,&local_80),
                                               iVar2 != 0)) goto LAB_180975ee7;
                                            lVar4 = lVar4 + 1;
                                          } while (lVar4 < iVar7);
                                        }
                                        lVar8 = (**(code **)(*param_4 + 0xb0))(param_4,0);
                                        if (lVar8 != 0) {
                                          iVar7 = *(int *)(param_1 + 0x178);
                                          if (0 < iVar7) {
                                            lVar4 = 0;
                                            do {
                                              lVar1 = *(longlong *)
                                                       (*(longlong *)(param_1 + 0x170) + lVar4 * 8);
                                              local_80 = lVar1;
                                              local_78 = lVar1;
                                              iVar2 = FUN_18097c5f0(lVar8,lVar1,&local_70,&local_80)
                                              ;
                                              if (iVar2 != 0) goto LAB_180975ee7;
                                              if ((lVar1 != 0) &&
                                                 (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0)) {
                                                local_88[0] = 1;
                                                FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                              }
                                              lVar6 = local_80;
                                              if (lVar1 != local_80) {
                                                if (lVar1 != 0) {
                                                  lVar5 = param_5 + 0x3c8;
                                                  if (param_5 == -0xf8) {
                                                    lVar5 = 0;
                                                  }
                                                  if (lVar5 != 0) {
                                                    local_88[0] = 1;
                                                    FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                                  }
                                                }
                                                lVar5 = FUN_18096c560(param_2 + 0x170,lVar1 + 0x10);
                                                if (lVar5 == 0) {
                                                  *(ushort *)(lVar1 + 0xe) =
                                                       *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                  iVar2 = FUN_180941620(param_2 + 0x170,&local_78);
                                                  if (iVar2 != 0) goto LAB_180975ee7;
                                                }
                                              }
                                              if ((lVar6 != 0) &&
                                                 (iVar2 = FUN_180941620(param_3 + 0x170,&local_80),
                                                 iVar2 != 0)) goto LAB_180975ee7;
                                              lVar4 = lVar4 + 1;
                                            } while (lVar4 < iVar7);
                                          }
                                          lVar8 = (**(code **)(*param_4 + 0x60))(param_4,0);
                                          if (lVar8 != 0) {
                                            iVar7 = *(int *)(param_1 + 0x188);
                                            if (0 < iVar7) {
                                              lVar4 = 0;
                                              do {
                                                lVar1 = *(longlong *)
                                                         (*(longlong *)(param_1 + 0x180) + lVar4 * 8
                                                         );
                                                local_80 = lVar1;
                                                local_78 = lVar1;
                                                iVar2 = FUN_1809792b0(lVar8,lVar1,&local_70,
                                                                      &local_80);
                                                if (iVar2 != 0) goto LAB_180975ee7;
                                                if ((lVar1 != 0) &&
                                                   (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0))
                                                {
                                                  local_88[0] = 1;
                                                  FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                                }
                                                lVar6 = local_80;
                                                if (lVar1 != local_80) {
                                                  if (lVar1 != 0) {
                                                    lVar5 = param_5 + 0x418;
                                                    if (param_5 == -0xf8) {
                                                      lVar5 = 0;
                                                    }
                                                    if (lVar5 != 0) {
                                                      local_88[0] = 1;
                                                      FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                                    }
                                                  }
                                                  lVar5 = FUN_18096c560(param_2 + 0x180,lVar1 + 0x10
                                                                       );
                                                  if (lVar5 == 0) {
                                                    *(ushort *)(lVar1 + 0xe) =
                                                         *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                    iVar2 = FUN_180941620(param_2 + 0x180,&local_78)
                                                    ;
                                                    if (iVar2 != 0) goto LAB_180975ee7;
                                                  }
                                                }
                                                if ((lVar6 != 0) &&
                                                   (iVar2 = FUN_180941620(param_3 + 0x180,&local_80)
                                                   , iVar2 != 0)) goto LAB_180975ee7;
                                                lVar4 = lVar4 + 1;
                                              } while (lVar4 < iVar7);
                                            }
                                            lVar8 = (**(code **)(*param_4 + 0x20))(param_4,0);
                                            if (lVar8 != 0) {
                                              iVar7 = *(int *)(param_1 + 0x198);
                                              if (0 < iVar7) {
                                                lVar4 = 0;
                                                do {
                                                  lVar1 = *(longlong *)
                                                           (*(longlong *)(param_1 + 400) + lVar4 * 8
                                                           );
                                                  local_80 = lVar1;
                                                  local_78 = lVar1;
                                                  iVar2 = FUN_18097b290(lVar8,lVar1,&local_70,
                                                                        &local_80);
                                                  if (iVar2 != 0) goto LAB_180975ee7;
                                                  if ((lVar1 != 0) &&
                                                     (lVar6 = FUN_180965aa0(param_5 + 8), lVar6 != 0
                                                     )) {
                                                    local_88[0] = 1;
                                                    FUN_18096f6d0(lVar6,lVar1 + 0x10,local_88);
                                                  }
                                                  lVar6 = local_80;
                                                  if (lVar1 != local_80) {
                                                    if (lVar1 != 0) {
                                                      lVar5 = param_5 + 0x440;
                                                      if (param_5 == -0xf8) {
                                                        lVar5 = 0;
                                                      }
                                                      if (lVar5 != 0) {
                                                        local_88[0] = 1;
                                                        FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88);
                                                      }
                                                    }
                                                    lVar5 = FUN_18096c560(param_2 + 400,lVar1 + 0x10
                                                                         );
                                                    if (lVar5 == 0) {
                                                      *(ushort *)(lVar1 + 0xe) =
                                                           *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                      iVar2 = FUN_180941620(param_2 + 400,&local_78)
                                                      ;
                                                      if (iVar2 != 0) goto LAB_180975ee7;
                                                    }
                                                  }
                                                  if ((lVar6 != 0) &&
                                                     (iVar2 = FUN_180941620(param_3 + 400,&local_80)
                                                     , iVar2 != 0)) goto LAB_180975ee7;
                                                  lVar4 = lVar4 + 1;
                                                } while (lVar4 < iVar7);
                                              }
                                              lVar8 = (**(code **)(*param_4 + 0x58))(param_4,0);
                                              if (lVar8 != 0) {
                                                iVar7 = *(int *)(param_1 + 0x1a8);
                                                if (0 < iVar7) {
                                                  lVar4 = 0;
                                                  do {
                                                    lVar1 = *(longlong *)
                                                             (*(longlong *)(param_1 + 0x1a0) +
                                                             lVar4 * 8);
                                                    local_80 = lVar1;
                                                    local_78 = lVar1;
                                                    iVar2 = FUN_180979f30(lVar8,lVar1,&local_70,
                                                                          &local_80);
                                                    if (iVar2 != 0) goto LAB_180975ee7;
                                                    if (lVar1 != 0) {
                                                      lVar6 = param_5 + 0x58;
                                                      if (param_5 == -8) {
                                                        lVar6 = 0;
                                                      }
                                                      if (lVar6 != 0) {
                                                        local_88[0] = 1;
                                                        FUN_18096f6d0(lVar6,lVar1 + 0x10);
                                                      }
                                                    }
                                                    lVar6 = local_80;
                                                    if (lVar1 != local_80) {
                                                      if (lVar1 != 0) {
                                                        lVar5 = param_5 + 0x468;
                                                        if (param_5 == -0xf8) {
                                                          lVar5 = 0;
                                                        }
                                                        if (lVar5 != 0) {
                                                          local_88[0] = 1;
                                                          FUN_18096f6d0(lVar5,lVar1 + 0x10,local_88)
                                                          ;
                                                        }
                                                      }
                                                      lVar5 = FUN_18096c560(param_2 + 0x1a0,
                                                                            lVar1 + 0x10);
                                                      if (lVar5 == 0) {
                                                        *(ushort *)(lVar1 + 0xe) =
                                                             *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                        iVar2 = FUN_180941620(param_2 + 0x1a0,
                                                                              &local_78);
                                                        if (iVar2 != 0) goto LAB_180975ee7;
                                                      }
                                                    }
                                                    if ((lVar6 != 0) &&
                                                       (iVar2 = FUN_180941620(param_3 + 0x1a0,
                                                                              &local_80), iVar2 != 0
                                                       )) goto LAB_180975ee7;
                                                    lVar4 = lVar4 + 1;
                                                  } while (lVar4 < iVar7);
                                                }
                                                lVar8 = (**(code **)(*param_4 + 0x40))(param_4,0);
                                                if (lVar8 != 0) {
                                                  iVar7 = *(int *)(param_1 + 0x1b8);
                                                  if (0 < iVar7) {
                                                    lVar4 = 0;
                                                    do {
                                                      lVar1 = *(longlong *)
                                                               (*(longlong *)(param_1 + 0x1b0) +
                                                               lVar4 * 8);
                                                      local_80 = lVar1;
                                                      local_78 = lVar1;
                                                      iVar2 = FUN_18097bfb0(lVar8,lVar1,&local_70,
                                                                            &local_80);
                                                      if (iVar2 != 0) goto LAB_180975ee7;
                                                      if (lVar1 != 0) {
                                                        lVar6 = param_5 + 0xa8;
                                                        if (param_5 == -8) {
                                                          lVar6 = 0;
                                                        }
                                                        if (lVar6 != 0) {
                                                          local_88[0] = 1;
                                                          FUN_18096f6d0(lVar6,lVar1 + 0x10);
                                                        }
                                                      }
                                                      lVar6 = local_80;
                                                      if (lVar1 != local_80) {
                                                        if (lVar1 != 0) {
                                                          lVar5 = param_5 + 0x4b8;
                                                          if (param_5 == -0xf8) {
                                                            lVar5 = 0;
                                                          }
                                                          if (lVar5 != 0) {
                                                            local_88[0] = 1;
                                                            FUN_18096f6d0(lVar5,lVar1 + 0x10,
                                                                          local_88);
                                                          }
                                                        }
                                                        lVar5 = FUN_18096c560(param_2 + 0x1b0,
                                                                              lVar1 + 0x10);
                                                        if (lVar5 == 0) {
                                                          *(ushort *)(lVar1 + 0xe) =
                                                               *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                          iVar2 = FUN_180941620(param_2 + 0x1b0,
                                                                                &local_78);
                                                          if (iVar2 != 0) goto LAB_180975ee7;
                                                        }
                                                      }
                                                      if ((lVar6 != 0) &&
                                                         (iVar2 = FUN_180941620(param_3 + 0x1b0,
                                                                                &local_80),
                                                         iVar2 != 0)) goto LAB_180975ee7;
                                                      lVar4 = lVar4 + 1;
                                                    } while (lVar4 < iVar7);
                                                  }
                                                  lVar8 = (**(code **)(*param_4 + 0x38))(param_4,0);
                                                  if (lVar8 != 0) {
                                                    iVar7 = *(int *)(param_1 + 0x1c8);
                                                    if (0 < iVar7) {
                                                      lVar4 = 0;
                                                      do {
                                                        lVar1 = *(longlong *)
                                                                 (*(longlong *)(param_1 + 0x1c0) +
                                                                 lVar4 * 8);
                                                        local_80 = lVar1;
                                                        local_78 = lVar1;
                                                        iVar2 = FUN_18097bc90(lVar8,lVar1,&local_70,
                                                                              &local_80);
                                                        if (iVar2 != 0) goto LAB_180975ee7;
                                                        if (lVar1 != 0) {
                                                          lVar6 = param_5 + 0xd0;
                                                          if (param_5 == -8) {
                                                            lVar6 = 0;
                                                          }
                                                          if (lVar6 != 0) {
                                                            local_88[0] = 1;
                                                            FUN_18096f6d0(lVar6,lVar1 + 0x10);
                                                          }
                                                        }
                                                        lVar6 = local_80;
                                                        if (lVar1 != local_80) {
                                                          if (lVar1 != 0) {
                                                            lVar5 = param_5 + 0x4e0;
                                                            if (param_5 == -0xf8) {
                                                              lVar5 = 0;
                                                            }
                                                            if (lVar5 != 0) {
                                                              local_88[0] = 1;
                                                              FUN_18096f6d0(lVar5,lVar1 + 0x10,
                                                                            local_88);
                                                            }
                                                          }
                                                          lVar5 = FUN_18096c560(param_2 + 0x1c0,
                                                                                lVar1 + 0x10);
                                                          if (lVar5 == 0) {
                                                            *(ushort *)(lVar1 + 0xe) =
                                                                 *(ushort *)(lVar1 + 0xe) | 0x4000;
                                                            iVar2 = FUN_180941620(param_2 + 0x1c0,
                                                                                  &local_78);
                                                            if (iVar2 != 0) goto LAB_180975ee7;
                                                          }
                                                        }
                                                        if ((lVar6 != 0) &&
                                                           (iVar2 = FUN_180941620(param_3 + 0x1c0,
                                                                                  &local_80),
                                                           iVar2 != 0)) goto LAB_180975ee7;
                                                        lVar4 = lVar4 + 1;
                                                      } while (lVar4 < iVar7);
                                                    }
                                                    lVar8 = (**(code **)(*param_4 + 0x30))
                                                                      (param_4,0);
                                                    if (lVar8 != 0) {
                                                      iVar7 = *(int *)(param_1 + 0x1d8);
                                                      if (0 < iVar7) {
                                                        lVar4 = 0;
                                                        do {
                                                          lVar1 = *(longlong *)
                                                                   (*(longlong *)(param_1 + 0x1d0) +
                                                                   lVar4 * 8);
                                                          local_80 = lVar1;
                                                          local_78 = lVar1;
                                                          iVar2 = FUN_1809795d0(lVar8,lVar1,
                                                                                &local_70,&local_80)
                                                          ;
                                                          if (iVar2 != 0) goto LAB_180975ee7;
                                                          if (lVar1 != 0) {
                                                            FUN_18095e480(param_5 + 8,lVar1 + 0x10);
                                                          }
                                                          lVar6 = local_80;
                                                          if (lVar1 != local_80) {
                                                            if (lVar1 != 0) {
                                                              lVar5 = param_5 + 0x508;
                                                              if (param_5 == -0xf8) {
                                                                lVar5 = 0;
                                                              }
                                                              if (lVar5 != 0) {
                                                                local_88[0] = 1;
                                                                FUN_18096f6d0(lVar5,lVar1 + 0x10,
                                                                              local_88);
                                                              }
                                                            }
                                                            lVar5 = FUN_18096c560(param_2 + 0x1d0,
                                                                                  lVar1 + 0x10);
                                                            if (lVar5 == 0) {
                                                              *(ushort *)(lVar1 + 0xe) =
                                                                   *(ushort *)(lVar1 + 0xe) | 0x4000
                                                              ;
                                                              iVar2 = FUN_180941620(param_2 + 0x1d0,
                                                                                    &local_78);
                                                              if (iVar2 != 0) goto LAB_180975ee7;
                                                            }
                                                          }
                                                          if ((lVar6 != 0) &&
                                                             (iVar2 = FUN_180941620(param_3 + 0x1d0,
                                                                                    &local_80),
                                                             iVar2 != 0)) goto LAB_180975ee7;
                                                          lVar4 = lVar4 + 1;
                                                        } while (lVar4 < iVar7);
                                                      }
                                                      iVar2 = FUN_1809652f0(param_1,param_2,param_3,
                                                                            param_4,&local_70,
                                                                            param_5);
                                                      if ((iVar2 == 0) &&
                                                         (iVar2 = FUN_1809654a0(param_1,param_2,
                                                                                param_3,param_4,
                                                                                &local_70,param_5),
                                                         iVar2 == 0)) {
                                                        iVar2 = 0;
                                                      }
                                                      goto LAB_180975ee7;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar2 = 0x1c;
LAB_180975ee7:
  FUN_18091bc50(&local_60);
  FUN_18091bc50(&local_70);
  return iVar2;
}



