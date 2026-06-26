/* Module 160: address range 0x180a1a8e0 .. 0x180a1c240 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* Unwind@180a1a8e0 @ 0x180a1a8e0 */

void Unwind_180a1a8e0(undefined8 param_1,longlong param_2)

{
  FUN_18054eb00(*(longlong *)(param_2 + 0x40) + 0x40);
  return;
}




/* Unwind@180a1a8f0 @ 0x180a1a8f0 */

void Unwind_180a1a8f0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x40));
  return;
}




/* Unwind@180a1a910 @ 0x180a1a910 */

void Unwind_180a1a910(undefined8 param_1,longlong param_2)

{
  FUN_18054f650(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a1a920 @ 0x180a1a920 */

void Unwind_180a1a920(undefined8 param_1,longlong param_2)

{
  FUN_180473dc0(*(longlong *)(param_2 + 0x40) + 0x30);
  return;
}




/* Unwind@180a1a930 @ 0x180a1a930 */

void Unwind_180a1a930(undefined8 param_1,longlong param_2)

{
  FUN_180473dc0(param_2 + 0x70);
  return;
}




/* Unwind@180a1a940 @ 0x180a1a940 */

void Unwind_180a1a940(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}




/* Unwind@180a1a970 @ 0x180a1a970 */

void Unwind_180a1a970(undefined8 param_1,longlong param_2)

{
  FUN_18054eee0(param_2 + 0x38);
  return;
}




/* Unwind@180a1a980 @ 0x180a1a980 */

void Unwind_180a1a980(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180473dc0(param_2 + 0xb8);
  }
  return;
}




/* Unwind@180a1a9b0 @ 0x180a1a9b0 */

void Unwind_180a1a9b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180473dc0(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a1a9e0 @ 0x180a1a9e0 */

void Unwind_180a1a9e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}




/* Unwind@180a1aa10 @ 0x180a1aa10 */

void Unwind_180a1aa10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}




/* Unwind@180a1aa40 @ 0x180a1aa40 */

void Unwind_180a1aa40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}




/* Unwind@180a1aa70 @ 0x180a1aa70 */

void Unwind_180a1aa70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x80));
  }
  return;
}




/* Unwind@180a1aaa0 @ 0x180a1aaa0 */

void Unwind_180a1aaa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/* Unwind@180a1aad0 @ 0x180a1aad0 */

void Unwind_180a1aad0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}




/* Unwind@180a1ab00 @ 0x180a1ab00 */

void Unwind_180a1ab00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    FUN_180473dc0(param_2 + 0xa0);
  }
  return;
}




/* Unwind@180a1ab30 @ 0x180a1ab30 */

void Unwind_180a1ab30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_180473dc0(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a1ab60 @ 0x180a1ab60 */

void Unwind_180a1ab60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 8) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffff7;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}




/* Unwind@180a1ab90 @ 0x180a1ab90 */

void Unwind_180a1ab90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 0x10) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffffef;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x38));
  }
  return;
}




/* Unwind@180a1abc0 @ 0x180a1abc0 */

void Unwind_180a1abc0(undefined8 param_1,longlong param_2)

{
  basic_string_deallocate_thunk(*(longlong *)(param_2 + 0x48) + 8);
  return;
}




/* Unwind@180a1abd0 @ 0x180a1abd0 */

void Unwind_180a1abd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@180a1ac00 @ 0x180a1ac00 */

void Unwind_180a1ac00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@180a1ac30 @ 0x180a1ac30 */

void Unwind_180a1ac30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@180a1ac60 @ 0x180a1ac60 */

void Unwind_180a1ac60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    FUN_180473dc0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}




/* Unwind@180a1ac90 @ 0x180a1ac90 */

void Unwind_180a1ac90(undefined8 param_1,longlong param_2)

{
  skeleton_anim_data_destroy(param_2 + 0x80);
  return;
}




/* Unwind@180a1aca0 @ 0x180a1aca0 */

void Unwind_180a1aca0(undefined8 param_1,longlong param_2)

{
  skeleton_anim_clear_static(param_2 + 0xa0);
  return;
}




/* Unwind@180a1acb0 @ 0x180a1acb0 */

void Unwind_180a1acb0(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(param_2 + 0xc0);
  return;
}




/* Unwind@180a1acc0 @ 0x180a1acc0 */

void Unwind_180a1acc0(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(param_2 + 0xd2);
  return;
}




/* Unwind@180a1acd0 @ 0x180a1acd0 */

void Unwind_180a1acd0(undefined8 param_1,longlong param_2)

{
  skeleton_anim_vector_clear(*(undefined8 *)(param_2 + 0x140));
  return;
}




/* Unwind@180a1ace0 @ 0x180a1ace0 */

void Unwind_180a1ace0(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x24);
  return;
}




/* Unwind@180a1acf0 @ 0x180a1acf0 */

void Unwind_180a1acf0(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x36);
  return;
}




/* Unwind@180a1ad00 @ 0x180a1ad00 */

void Unwind_180a1ad00(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x24);
  return;
}




/* Unwind@180a1ad10 @ 0x180a1ad10 */

void Unwind_180a1ad10(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x36);
  return;
}




/* Unwind@180a1ad20 @ 0x180a1ad20 */

void Unwind_180a1ad20(undefined8 param_1,longlong param_2)

{
  FUN_1804886a0(param_2 + 0x58);
  return;
}




/* Unwind@180a1ad30 @ 0x180a1ad30 */

void Unwind_180a1ad30(undefined8 param_1,longlong param_2)

{
  FUN_1804885a0(param_2 + 0x58);
  return;
}




/* Unwind@180a1ad40 @ 0x180a1ad40 */

void Unwind_180a1ad40(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0xb0) + 0x10);
  return;
}




/* Unwind@180a1ad50 @ 0x180a1ad50 */

void Unwind_180a1ad50(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(param_2 + 200);
  return;
}




/* Unwind@180a1ad60 @ 0x180a1ad60 */

void Unwind_180a1ad60(undefined8 param_1,longlong param_2)

{
  FUN_1805520d0(*(undefined8 *)(param_2 + 0x38));
  return;
}




/* Unwind@180a1ad70 @ 0x180a1ad70 */

void Unwind_180a1ad70(undefined8 param_1,longlong param_2)

{
  FUN_1805520d0(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1ad80 @ 0x180a1ad80 */

void Unwind_180a1ad80(undefined8 param_1,longlong param_2)

{
  FUN_180750c10(*(longlong *)(param_2 + 0x40) + 0x10);
  return;
}




/* Unwind@180a1ad90 @ 0x180a1ad90 */

void Unwind_180a1ad90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x40) + 0x160);
  return;
}




/* Unwind@180a1adb0 @ 0x180a1adb0 */

void Unwind_180a1adb0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x2c8);
  return;
}




/* Unwind@180a1adc0 @ 0x180a1adc0 */

void Unwind_180a1adc0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x288);
  return;
}




/* Unwind@180a1add0 @ 0x180a1add0 */

void Unwind_180a1add0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x208);
  return;
}




/* Unwind@180a1ade0 @ 0x180a1ade0 */

void Unwind_180a1ade0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    refcounted_release(*(undefined8 *)(param_2 + 0x3e0));
  }
  return;
}




/* Unwind@180a1ae10 @ 0x180a1ae10 */

void Unwind_180a1ae10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 2) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffd;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1ae40 @ 0x180a1ae40 */

void Unwind_180a1ae40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 4) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffb;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a1ae70 @ 0x180a1ae70 */

void Unwind_180a1ae70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 8) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffff7;
    refcounted_release(param_2 + 0x88);
  }
  return;
}




/* Unwind@180a1aea0 @ 0x180a1aea0 */

void Unwind_180a1aea0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x10) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffef;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1aed0 @ 0x180a1aed0 */

void Unwind_180a1aed0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffdf;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a1af00 @ 0x180a1af00 */

void Unwind_180a1af00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x40) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffbf;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1af30 @ 0x180a1af30 */

void Unwind_180a1af30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x80) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffff7f;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a1af60 @ 0x180a1af60 */

void Unwind_180a1af60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x100) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffeff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1af90 @ 0x180a1af90 */

void Unwind_180a1af90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x200) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffdff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1afc0 @ 0x180a1afc0 */

void Unwind_180a1afc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x400) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffbff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1aff0 @ 0x180a1aff0 */

void Unwind_180a1aff0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x800) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffff7ff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b020 @ 0x180a1b020 */

void Unwind_180a1b020(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffefff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b050 @ 0x180a1b050 */

void Unwind_180a1b050(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffdfff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b080 @ 0x180a1b080 */

void Unwind_180a1b080(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffbfff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b0b0 @ 0x180a1b0b0 */

void Unwind_180a1b0b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffff7fff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b0e0 @ 0x180a1b0e0 */

void Unwind_180a1b0e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffeffff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b110 @ 0x180a1b110 */

void Unwind_180a1b110(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffdffff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b140 @ 0x180a1b140 */

void Unwind_180a1b140(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffbffff;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b170 @ 0x180a1b170 */

void Unwind_180a1b170(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfff7ffff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b1a0 @ 0x180a1b1a0 */

void Unwind_180a1b1a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x100000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffefffff;
    refcounted_release(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1b1d0 @ 0x180a1b1d0 */

void Unwind_180a1b1d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffdfffff;
    refcounted_release(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a1b200 @ 0x180a1b200 */

void Unwind_180a1b200(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0x98);
  return;
}




/* Unwind@180a1b210 @ 0x180a1b210 */

void Unwind_180a1b210(undefined8 param_1,longlong param_2)

{
  FUN_18026b910(param_2 + 0xe8);
  return;
}




/* Unwind@180a1b220 @ 0x180a1b220 */

void Unwind_180a1b220(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xf0);
  return;
}




/* Unwind@180a1b230 @ 0x180a1b230 */

void Unwind_180a1b230(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xf8);
  return;
}




/* Unwind@180a1b240 @ 0x180a1b240 */

void Unwind_180a1b240(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x130) + 0x18);
  return;
}




/* Unwind@180a1b250 @ 0x180a1b250 */

void Unwind_180a1b250(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xa0);
  return;
}




/* Unwind@180a1b260 @ 0x180a1b260 */

void Unwind_180a1b260(undefined8 param_1,longlong param_2)

{
  mesh_edit_op_finalize(param_2 + 0xa8);
  return;
}




/* Unwind@180a1b270 @ 0x180a1b270 */

void Unwind_180a1b270(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x408) + 0x18);
  return;
}




/* Unwind@180a1b280 @ 0x180a1b280 */

void Unwind_180a1b280(undefined8 param_1,longlong param_2)

{
  string_base_set_vtable(param_2 + 0x2c8);
  return;
}




/* Unwind@180a1b290 @ 0x180a1b290 */

void Unwind_180a1b290(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a1b2c0 @ 0x180a1b2c0 */

void Unwind_180a1b2c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b2f0 @ 0x180a1b2f0 */

void Unwind_180a1b2f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    refcounted_release(param_2 + 0x188);
  }
  return;
}




/* Unwind@180a1b320 @ 0x180a1b320 */

void Unwind_180a1b320(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    refcounted_release(param_2 + 0x58);
  }
  return;
}




/* Unwind@180a1b350 @ 0x180a1b350 */

void Unwind_180a1b350(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x10) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffef;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a1b380 @ 0x180a1b380 */

void Unwind_180a1b380(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x20) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffdf;
    refcounted_release(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a1b3b0 @ 0x180a1b3b0 */

void Unwind_180a1b3b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    refcounted_release(param_2 + 0x40);
  }
  return;
}




/* Unwind@180a1b3e0 @ 0x180a1b3e0 */

void Unwind_180a1b3e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x80) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffff7f;
    refcounted_release(param_2 + 0x188);
  }
  return;
}




/* Unwind@180a1b410 @ 0x180a1b410 */

void Unwind_180a1b410(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffeff;
    refcounted_release(param_2 + 0x1a0);
  }
  return;
}




/* Unwind@180a1b440 @ 0x180a1b440 */

void Unwind_180a1b440(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x200) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffdff;
    refcounted_release(*(undefined8 *)(param_2 + 0x180));
  }
  return;
}




/* Unwind@180a1b470 @ 0x180a1b470 */

void Unwind_180a1b470(undefined8 param_1,longlong param_2)

{
  FUN_180555410(param_2 + 0x240);
  return;
}




/* Unwind@180a1b480 @ 0x180a1b480 */

void Unwind_180a1b480(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x280);
  return;
}




/* Unwind@180a1b490 @ 0x180a1b490 */

void Unwind_180a1b490(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x20) + 0x20);
  return;
}




/* Unwind@180a1b4a0 @ 0x180a1b4a0 */

void Unwind_180a1b4a0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x30);
  return;
}




/* Unwind@180a1b4b0 @ 0x180a1b4b0 */

void Unwind_180a1b4b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x20) + 0x50);
  return;
}




/* Unwind@180a1b4c0 @ 0x180a1b4c0 */

void Unwind_180a1b4c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x20) + 0x88);
  return;
}




/* Unwind@180a1b4e0 @ 0x180a1b4e0 */

void Unwind_180a1b4e0(undefined8 param_1,longlong param_2)

{
  FUN_1805561a0(*(longlong *)(param_2 + 0x40) + 0x128);
  return;
}




/* Unwind@180a1b500 @ 0x180a1b500 */

void Unwind_180a1b500(undefined8 param_1,longlong param_2)

{
  FUN_1805561d0(*(longlong *)(param_2 + 0x40) + 0x158);
  return;
}




/* Unwind@180a1b520 @ 0x180a1b520 */

void Unwind_180a1b520(undefined8 param_1,longlong param_2)

{
  FUN_18028d400(*(longlong *)(param_2 + 0x40) + 0x178);
  return;
}




/* Unwind@180a1b540 @ 0x180a1b540 */

void Unwind_180a1b540(undefined8 param_1,longlong param_2)

{
  FUN_1805561f0(*(longlong *)(param_2 + 0x40) + 0x198);
  return;
}




/* Unwind@180a1b560 @ 0x180a1b560 */

void Unwind_180a1b560(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x40) + 0x1b8);
  return;
}




/* Unwind@180a1b580 @ 0x180a1b580 */

void Unwind_180a1b580(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x40) + 0x208);
  return;
}




/* Unwind@180a1b5a0 @ 0x180a1b5a0 */

void Unwind_180a1b5a0(undefined8 param_1,longlong param_2)

{
  FUN_180556210(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a1b5b0 @ 0x180a1b5b0 */

void Unwind_180a1b5b0(undefined8 param_1,longlong param_2)

{
  FUN_180559e00(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a1b5c0 @ 0x180a1b5c0 */

void Unwind_180a1b5c0(undefined8 param_1,longlong param_2)

{
  FUN_180559e20(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a1b5d0 @ 0x180a1b5d0 */

void Unwind_180a1b5d0(undefined8 param_1,longlong param_2)

{
  FUN_1802922a0(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a1b5e0 @ 0x180a1b5e0 */

void Unwind_180a1b5e0(undefined8 param_1,longlong param_2)

{
  FUN_180559f80(*(undefined8 *)(param_2 + 0x20));
  return;
}




/* Unwind@180a1b5f0 @ 0x180a1b5f0 */

void Unwind_180a1b5f0(undefined8 param_1,longlong param_2)

{
  FUN_180556210(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1b600 @ 0x180a1b600 */

void Unwind_180a1b600(undefined8 param_1,longlong param_2)

{
  FUN_180559e00(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1b610 @ 0x180a1b610 */

void Unwind_180a1b610(undefined8 param_1,longlong param_2)

{
  FUN_180559e20(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1b620 @ 0x180a1b620 */

void Unwind_180a1b620(undefined8 param_1,longlong param_2)

{
  FUN_180559f80(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1b630 @ 0x180a1b630 */

void Unwind_180a1b630(undefined8 param_1,longlong param_2)

{
  FUN_180281a10(*(undefined8 *)(param_2 + 0x90));
  return;
}




/* Unwind@180a1b640 @ 0x180a1b640 */

void Unwind_180a1b640(undefined8 param_1,longlong param_2)

{
  FUN_1805561a0(*(longlong *)(param_2 + 0x90) + 0x128);
  return;
}




/* Unwind@180a1b660 @ 0x180a1b660 */

void Unwind_180a1b660(undefined8 param_1,longlong param_2)

{
  FUN_1805561d0(*(longlong *)(param_2 + 0x90) + 0x158);
  return;
}




/* Unwind@180a1b680 @ 0x180a1b680 */

void Unwind_180a1b680(undefined8 param_1,longlong param_2)

{
  FUN_18028d400(*(longlong *)(param_2 + 0x90) + 0x178);
  return;
}




/* Unwind@180a1b6a0 @ 0x180a1b6a0 */

void Unwind_180a1b6a0(undefined8 param_1,longlong param_2)

{
  FUN_1805561f0(*(longlong *)(param_2 + 0x90) + 0x198);
  return;
}




/* Unwind@180a1b6c0 @ 0x180a1b6c0 */

void Unwind_180a1b6c0(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(longlong *)(param_2 + 0x90) + 0x1b8);
  return;
}




/* Unwind@180a1b6e0 @ 0x180a1b6e0 */

void Unwind_180a1b6e0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x90) + 0x208);
  return;
}




/* Unwind@180a1b700 @ 0x180a1b700 */

void Unwind_180a1b700(undefined8 param_1,longlong param_2)

{
  FUN_180559f80(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a1b710 @ 0x180a1b710 */

void Unwind_180a1b710(undefined8 param_1,longlong param_2)

{
  FUN_1802922a0(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a1b720 @ 0x180a1b720 */

void Unwind_180a1b720(undefined8 param_1,longlong param_2)

{
  FUN_180559e20(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a1b730 @ 0x180a1b730 */

void Unwind_180a1b730(undefined8 param_1,longlong param_2)

{
  FUN_180556210(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a1b740 @ 0x180a1b740 */

void Unwind_180a1b740(undefined8 param_1,longlong param_2)

{
  FUN_180559e00(*(undefined8 *)(param_2 + 0x98));
  return;
}




/* Unwind@180a1b750 @ 0x180a1b750 */

void Unwind_180a1b750(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(*(longlong *)(param_2 + 0x98) + 0x20);
  return;
}




/* Unwind@180a1b760 @ 0x180a1b760 */

void Unwind_180a1b760(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0x50);
  }
  return;
}




/* Unwind@180a1b790 @ 0x180a1b790 */

void Unwind_180a1b790(undefined8 param_1,longlong param_2)

{
  FUN_180556f60(param_2 + 0x30);
  return;
}




/* Unwind@180a1b7a0 @ 0x180a1b7a0 */

void Unwind_180a1b7a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x40);
  return;
}




/* Unwind@180a1b7b0 @ 0x180a1b7b0 */

void Unwind_180a1b7b0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x80);
  return;
}




/* Unwind@180a1b7c0 @ 0x180a1b7c0 */

void Unwind_180a1b7c0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xb8);
  return;
}




/* Unwind@180a1b7e0 @ 0x180a1b7e0 */

void Unwind_180a1b7e0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x50) + 0x50);
  return;
}




/* Unwind@180a1b7f0 @ 0x180a1b7f0 */

void Unwind_180a1b7f0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x50) + 0x88);
  return;
}




/* Unwind@180a1b810 @ 0x180a1b810 */

void Unwind_180a1b810(undefined8 param_1,longlong param_2)

{
  FUN_1805561d0(param_2 + 0x58);
  return;
}




/* Unwind@180a1b820 @ 0x180a1b820 */

void Unwind_180a1b820(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x130);
  return;
}




/* Unwind@180a1b830 @ 0x180a1b830 */

void Unwind_180a1b830(undefined8 param_1,longlong param_2)

{
  FUN_180556f60(param_2 + 0x80);
  return;
}




/* Unwind@180a1b840 @ 0x180a1b840 */

void Unwind_180a1b840(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(param_2 + 0x48);
  return;
}




/* Unwind@180a1b850 @ 0x180a1b850 */

void Unwind_180a1b850(undefined8 param_1,longlong param_2)

{
  FUN_180559e20(param_2 + 0x58);
  return;
}




/* Unwind@180a1b860 @ 0x180a1b860 */

void Unwind_180a1b860(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x158);
  return;
}




/* Unwind@180a1b870 @ 0x180a1b870 */

void Unwind_180a1b870(undefined8 param_1,longlong param_2)

{
  FUN_18004acd0(*(undefined8 *)(param_2 + 0x208));
  return;
}




/* Unwind@180a1b880 @ 0x180a1b880 */

void Unwind_180a1b880(undefined8 param_1,longlong param_2)

{
  engine_allocator_free(*(undefined8 *)(param_2 + 0x208));
  return;
}




/* Unwind@180a1b890 @ 0x180a1b890 */

void Unwind_180a1b890(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x88);
  return;
}




/* Unwind@180a1b8a0 @ 0x180a1b8a0 */

void Unwind_180a1b8a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x90);
  return;
}




/* Unwind@180a1b8b0 @ 0x180a1b8b0 */

void Unwind_180a1b8b0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0x98);
  return;
}




/* Unwind@180a1b8c0 @ 0x180a1b8c0 */

void Unwind_180a1b8c0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xb0);
  return;
}




/* Unwind@180a1b8d0 @ 0x180a1b8d0 */

void Unwind_180a1b8d0(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0xd0);
  return;
}




/* Unwind@180a1b8e0 @ 0x180a1b8e0 */

void Unwind_180a1b8e0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0x108);
  return;
}




/* Unwind@180a1b900 @ 0x180a1b900 */

void Unwind_180a1b900(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(undefined8 *)(param_2 + 0x1f0));
  return;
}




/* Unwind@180a1b910 @ 0x180a1b910 */

void Unwind_180a1b910(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x1f0) + 8);
  return;
}




/* Unwind@180a1b920 @ 0x180a1b920 */

void Unwind_180a1b920(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x150);
  return;
}




/* Unwind@180a1b930 @ 0x180a1b930 */

void Unwind_180a1b930(undefined8 param_1,longlong param_2)

{
  destruct_free_buffer(param_2 + 0x1a0);
  return;
}




/* Unwind@180a1b940 @ 0x180a1b940 */

void Unwind_180a1b940(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x68) & 1) != 0) {
    *(uint *)(param_2 + 0x68) = *(uint *)(param_2 + 0x68) & 0xfffffffe;
    FUN_180722f20(param_2 + 0x48);
  }
  return;
}




/* Unwind@180a1b970 @ 0x180a1b970 */

void Unwind_180a1b970(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x178);
  return;
}




/* Unwind@180a1b980 @ 0x180a1b980 */

void Unwind_180a1b980(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0x1c8);
  return;
}




/* Unwind@180a1b990 @ 0x180a1b990 */

void Unwind_180a1b990(undefined8 param_1,longlong param_2)

{
  FUN_1805597f0(param_2 + 0x40);
  return;
}




/* Unwind@180a1b9a0 @ 0x180a1b9a0 */

void Unwind_180a1b9a0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xd8);
  return;
}




/* Unwind@180a1b9c0 @ 0x180a1b9c0 */

void Unwind_180a1b9c0(undefined8 param_1,longlong param_2)

{
  refcounted_release(param_2 + 0xe0);
  return;
}




/* Unwind@180a1b9e0 @ 0x180a1b9e0 */

void Unwind_180a1b9e0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x20) + 0x98);
  return;
}




/* Unwind@180a1ba00 @ 0x180a1ba00 */

void Unwind_180a1ba00(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(param_2 + 0x28);
  return;
}




/* Unwind@180a1ba10 @ 0x180a1ba10 */

void Unwind_180a1ba10(undefined8 param_1,longlong param_2)

{
  FUN_180556f60(param_2 + 0x20);
  return;
}




/* Unwind@180a1ba20 @ 0x180a1ba20 */

void Unwind_180a1ba20(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x50);
  return;
}




/* Unwind@180a1ba30 @ 0x180a1ba30 */

void Unwind_180a1ba30(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(param_2 + 0x70);
  return;
}




/* Unwind@180a1ba40 @ 0x180a1ba40 */

void Unwind_180a1ba40(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(param_2 + 0xa8);
  return;
}




/* Unwind@180a1ba60 @ 0x180a1ba60 */

void Unwind_180a1ba60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter(*(undefined8 *)(param_2 + 0x110));
  return;
}




/* Unwind@180a1ba70 @ 0x180a1ba70 */

void Unwind_180a1ba70(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0x98);
  return;
}




/* Unwind@180a1ba90 @ 0x180a1ba90 */

void Unwind_180a1ba90(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x58) + 0xa0);
  return;
}




/* Unwind@180a1bab0 @ 0x180a1bab0 */

void Unwind_180a1bab0(undefined8 param_1,longlong param_2)

{
  mesh_lod_buffer_element_destruct(*(longlong *)(param_2 + 0x58) + 0x20);
  return;
}




/* Unwind@180a1bac0 @ 0x180a1bac0 */

void Unwind_180a1bac0(undefined8 param_1,longlong param_2)

{
  FUN_180556f60(param_2 + 0x40);
  return;
}




/* Unwind@180a1bad0 @ 0x180a1bad0 */

void Unwind_180a1bad0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0x98);
  return;
}




/* Unwind@180a1baf0 @ 0x180a1baf0 */

void Unwind_180a1baf0(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x90) + 0xa0);
  return;
}




/* Unwind@180a1bb10 @ 0x180a1bb10 */

void Unwind_180a1bb10(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0x98);
  return;
}




/* Unwind@180a1bb30 @ 0x180a1bb30 */

void Unwind_180a1bb30(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x80) + 0xa0);
  return;
}




/* Unwind@180a1bb50 @ 0x180a1bb50 */

void Unwind_180a1bb50(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x40) + 0x50);
  return;
}




/* Unwind@180a1bb60 @ 0x180a1bb60 */

void Unwind_180a1bb60(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x40) + 0x88);
  return;
}




/* Unwind@180a1bb80 @ 0x180a1bb80 */

void Unwind_180a1bb80(undefined8 param_1,longlong param_2)

{
  refcounted_release(*(longlong *)(param_2 + 0x70) + 0x28);
  return;
}




/* Unwind@180a1bb90 @ 0x180a1bb90 */

void Unwind_180a1bb90(undefined8 param_1,longlong param_2)

{
  FUN_180722f20(*(longlong *)(param_2 + 0x70) + 0x30);
  return;
}




/* Unwind@180a1bba0 @ 0x180a1bba0 */

void Unwind_180a1bba0(undefined8 param_1,longlong param_2)

{
  config_field_invoke_deleter_b(*(longlong *)(param_2 + 0x70) + 0x88);
  return;
}




/* Unwind@180a1bbc0 @ 0x180a1bbc0 */

void Unwind_180a1bbc0(undefined8 param_1,longlong param_2)

{
  FUN_180569f30(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a1bbd0 @ 0x180a1bbd0 */

void Unwind_180a1bbd0(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x60) + 0x60);
  return;
}




/* Unwind@180a1bbe0 @ 0x180a1bbe0 */

void Unwind_180a1bbe0(undefined8 param_1,longlong param_2)

{
  FUN_1805640a0(param_2 + 0x48);
  return;
}




/* Unwind@180a1bbf0 @ 0x180a1bbf0 */

void Unwind_180a1bbf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    basic_string_deallocate_thunk(param_2 + 0x80);
  }
  return;
}




/* Unwind@180a1bc20 @ 0x180a1bc20 */

void Unwind_180a1bc20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 2) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
    basic_string_deallocate_thunk(param_2 + 0x60);
  }
  return;
}




/* Unwind@180a1bc50 @ 0x180a1bc50 */

void Unwind_180a1bc50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 4) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffb;
    basic_string_deallocate_thunk(*(undefined8 *)(param_2 + 0x58));
  }
  return;
}




/* Unwind@180a1bc80 @ 0x180a1bc80 */

void Unwind_180a1bc80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    refcounted_release(param_2 + 0xd0);
  }
  return;
}




/* Unwind@180a1bcb0 @ 0x180a1bcb0 */

void Unwind_180a1bcb0(undefined8 param_1,longlong param_2)

{
  FUN_180564ae0(param_2 + 0xa0);
  return;
}




/* Unwind@180a1bcc0 @ 0x180a1bcc0 */

void Unwind_180a1bcc0(void)

{
  _Init_thread_abort(&DAT_180e58ce8);
  return;
}




/* Unwind@180a1bcd0 @ 0x180a1bcd0 */

void Unwind_180a1bcd0(undefined8 param_1,longlong param_2)

{
  FUN_180564b00(param_2 + 0x120);
  return;
}




/* Unwind@180a1bce0 @ 0x180a1bce0 */

void Unwind_180a1bce0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    refcounted_release(param_2 + 0xd8);
  }
  return;
}




/* Unwind@180a1bd10 @ 0x180a1bd10 */

void Unwind_180a1bd10(undefined8 param_1,longlong param_2)

{
  FUN_180564b40(param_2 + 0xa0);
  return;
}




/* Unwind@180a1bd20 @ 0x180a1bd20 */

void Unwind_180a1bd20(undefined8 param_1,longlong param_2)

{
  FUN_180567230(param_2 + 0xa0);
  return;
}




/* Unwind@180a1bd30 @ 0x180a1bd30 */

void Unwind_180a1bd30(void)

{
  mutex_destroy(&DAT_180e58cf0);
  return;
}




/* Unwind@180a1bd40 @ 0x180a1bd40 */

void Unwind_180a1bd40(void)

{
  FUN_18004c4b0(&DAT_180e58cf0);
  return;
}




/* Unwind@180a1bd50 @ 0x180a1bd50 */

void Unwind_180a1bd50(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(param_2 + 0x128);
  return;
}




/* Unwind@180a1bd60 @ 0x180a1bd60 */

void Unwind_180a1bd60(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x68) + 0x58);
  return;
}




/* Unwind@180a1bd70 @ 0x180a1bd70 */

void Unwind_180a1bd70(undefined8 param_1,longlong param_2)

{
  FUN_180564b40(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1bd80 @ 0x180a1bd80 */

void Unwind_180a1bd80(undefined8 param_1,longlong param_2)

{
  FUN_180567230(*(undefined8 *)(param_2 + 0x40));
  return;
}




/* Unwind@180a1bd90 @ 0x180a1bd90 */

void Unwind_180a1bd90(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(*(longlong *)(param_2 + 0x40) + 8);
  return;
}




/* Unwind@180a1bda0 @ 0x180a1bda0 */

void Unwind_180a1bda0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x40) + 0x58);
  return;
}




/* Unwind@180a1bdb0 @ 0x180a1bdb0 */

void Unwind_180a1bdb0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x3540),0x3088,0x10,render_member_dispatch);
  return;
}




/* Unwind@180a1bde0 @ 0x180a1bde0 */

void Unwind_180a1bde0(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_((void *)(param_2 + 0x3340),0x20,0x10,free_if_nonnull);
  return;
}




/* Unwind@180a1be10 @ 0x180a1be10 */

void Unwind_180a1be10(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(param_2 + 0x1d0);
  return;
}




/* Unwind@180a1be20 @ 0x180a1be20 */

void Unwind_180a1be20(undefined8 param_1,longlong param_2)

{
  free_optional_ptr(param_2 + 200);
  return;
}




/* Unwind@180a1be30 @ 0x180a1be30 */

void Unwind_180a1be30(undefined8 param_1,longlong param_2)

{
  pool_destructor(param_2 + 0x228);
  return;
}




/* Unwind@180a1be40 @ 0x180a1be40 */

void Unwind_180a1be40(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x58));
  return;
}




/* Unwind@180a1be50 @ 0x180a1be50 */

void Unwind_180a1be50(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(param_2 + 0xd0);
  return;
}




/* Unwind@180a1be60 @ 0x180a1be60 */

void Unwind_180a1be60(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0xc0));
  return;
}




/* Unwind@180a1be70 @ 0x180a1be70 */

void Unwind_180a1be70(undefined8 param_1,longlong param_2)

{
  FUN_180567d60(*(undefined8 *)(param_2 + 0xa0));
  return;
}




/* Unwind@180a1be80 @ 0x180a1be80 */

void Unwind_180a1be80(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(*(longlong *)(param_2 + 0xa0) + 0x20);
  return;
}




/* Unwind@180a1be90 @ 0x180a1be90 */

void Unwind_180a1be90(undefined8 param_1,longlong param_2)

{
  rgl_string_base_dtor(*(undefined8 *)(param_2 + 0xa8));
  return;
}




/* Unwind@180a1bea0 @ 0x180a1bea0 */

void Unwind_180a1bea0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0xa8) + 0x58);
  return;
}




/* Unwind@180a1beb0 @ 0x180a1beb0 */

void Unwind_180a1beb0(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(*(longlong *)(param_2 + 0x90) + 0x20);
  return;
}




/* Unwind@180a1bec0 @ 0x180a1bec0 */

void Unwind_180a1bec0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x38) + 0x58);
  return;
}




/* Unwind@180a1bed0 @ 0x180a1bed0 */

void Unwind_180a1bed0(undefined8 param_1,longlong param_2)

{
  FUN_180564b60(*(longlong *)(param_2 + 0x50) + 0x20);
  return;
}




/* Unwind@180a1bee0 @ 0x180a1bee0 */

void Unwind_180a1bee0(undefined8 param_1,longlong param_2)

{
  pool_destructor(*(longlong *)(param_2 + 0x58) + 0x58);
  return;
}




/* Unwind@180a1bef0 @ 0x180a1bef0 */

void Unwind_180a1bef0(undefined8 param_1,longlong param_2)

{
  pool_release_all_entries(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a1bf00 @ 0x180a1bf00 */

void Unwind_180a1bf00(undefined8 param_1,longlong param_2)

{
  FUN_1804882c0(*(longlong *)(param_2 + 0xa0) + 8);
  return;
}




/* Unwind@180a1bf10 @ 0x180a1bf10 */

void Unwind_180a1bf10(undefined8 param_1,longlong param_2)

{
  FUN_1804882c0(*(longlong *)(param_2 + 0xa8) + 8);
  return;
}




/* Unwind@180a1bf20 @ 0x180a1bf20 */

void Unwind_180a1bf20(undefined8 param_1,longlong param_2)

{
  FUN_1804886c0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a1bf30 @ 0x180a1bf30 */

void Unwind_180a1bf30(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x14);
  return;
}




/* Unwind@180a1bf40 @ 0x180a1bf40 */

void Unwind_180a1bf40(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x26);
  return;
}




/* Unwind@180a1bf50 @ 0x180a1bf50 */

void Unwind_180a1bf50(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x60) + 0x38);
  return;
}




/* Unwind@180a1bf60 @ 0x180a1bf60 */

void Unwind_180a1bf60(undefined8 param_1,longlong param_2)

{
  FUN_1804886c0(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a1bf70 @ 0x180a1bf70 */

void Unwind_180a1bf70(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x14);
  return;
}




/* Unwind@180a1bf80 @ 0x180a1bf80 */

void Unwind_180a1bf80(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x26);
  return;
}




/* Unwind@180a1bf90 @ 0x180a1bf90 */

void Unwind_180a1bf90(undefined8 param_1,longlong param_2)

{
  asset_metadata_clear(*(longlong *)(param_2 + 0x50) + 0x38);
  return;
}




/* Unwind@180a1bfa0 @ 0x180a1bfa0 */

void Unwind_180a1bfa0(void)

{
  string_base_set_vtable(&PTR_vftable_180d00788);
  return;
}




/* Unwind@180a1bfb0 @ 0x180a1bfb0 */

void Unwind_180a1bfb0(void)

{
  string_base_set_vtable(&PTR_vftable_180d007e8);
  return;
}




/* Unwind@180a1bfc0 @ 0x180a1bfc0 */

void Unwind_180a1bfc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_180049f00(param_2 + 0xe0);
  }
  return;
}




/* Unwind@180a1bff0 @ 0x180a1bff0 */

void Unwind_180a1bff0(undefined8 param_1,longlong param_2)

{
  FUN_180224020(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a1c000 @ 0x180a1c000 */

void Unwind_180a1c000(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x18),0x20,0x20,FUN_180722f20);
  return;
}




/* Unwind@180a1c030 @ 0x180a1c030 */

void Unwind_180a1c030(undefined8 param_1,longlong param_2)

{
  FUN_18046ae60(*(longlong *)(param_2 + 0x60) + 0x418);
  return;
}




/* Unwind@180a1c050 @ 0x180a1c050 */

void Unwind_180a1c050(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    rgl_string_base_dtor(param_2 + 0x70);
  }
  return;
}




/* Unwind@180a1c080 @ 0x180a1c080 */

void Unwind_180a1c080(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x40) + 0x18),0x20,0x20,FUN_180722f20);
  return;
}




/* Unwind@180a1c0b0 @ 0x180a1c0b0 */

void Unwind_180a1c0b0(undefined8 param_1,longlong param_2)

{
  FUN_18046ae60(*(longlong *)(param_2 + 0x40) + 0x418);
  return;
}




/* Unwind@180a1c0d0 @ 0x180a1c0d0 */

void Unwind_180a1c0d0(undefined8 param_1,longlong param_2)

{
  FUN_180474550(*(undefined8 *)(param_2 + 0x50));
  return;
}




/* Unwind@180a1c0e0 @ 0x180a1c0e0 */

void Unwind_180a1c0e0(undefined8 param_1,longlong param_2)

{
  FUN_18057cbe0(*(undefined8 *)(param_2 + 0x60));
  return;
}




/* Unwind@180a1c0f0 @ 0x180a1c0f0 */

void Unwind_180a1c0f0(undefined8 param_1,longlong param_2)

{
  FUN_18057cbe0(*(longlong *)(param_2 + 0x60) + 8);
  return;
}




/* Unwind@180a1c100 @ 0x180a1c100 */

void Unwind_180a1c100(undefined8 param_1,longlong param_2)

{
  FUN_180575120(*(longlong *)(param_2 + 0x60) + 0x10);
  return;
}




/* Unwind@180a1c110 @ 0x180a1c110 */

void Unwind_180a1c110(undefined8 param_1,longlong param_2)

{
  FUN_180576a40(*(longlong *)(param_2 + 0x60) + 0x37e0);
  return;
}




/* Unwind@180a1c130 @ 0x180a1c130 */

void Unwind_180a1c130(undefined8 param_1,longlong param_2)

{
  FUN_18063a400(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a1c140 @ 0x180a1c140 */

void Unwind_180a1c140(undefined8 param_1,longlong param_2)

{
  FUN_18004ba80(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a1c150 @ 0x180a1c150 */

void Unwind_180a1c150(undefined8 param_1,longlong param_2)

{
  FUN_1805750c0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a1c160 @ 0x180a1c160 */

void Unwind_180a1c160(undefined8 param_1,longlong param_2)

{
  FUN_1805750e0(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@180a1c170 @ 0x180a1c170 */

void Unwind_180a1c170(undefined8 param_1,longlong param_2)

{
  FUN_1805752a0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c180 @ 0x180a1c180 */

void Unwind_180a1c180(undefined8 param_1,longlong param_2)

{
  FUN_180575300(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c190 @ 0x180a1c190 */

void Unwind_180a1c190(undefined8 param_1,longlong param_2)

{
  FUN_180593ee0(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a1c1a0 @ 0x180a1c1a0 */

void Unwind_180a1c1a0(undefined8 param_1,longlong param_2)

{
  FUN_1805947d0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c1b0 @ 0x180a1c1b0 */

void Unwind_180a1c1b0(undefined8 param_1,longlong param_2)

{
  FUN_180575140(*(undefined8 *)(param_2 + 0x68));
  return;
}




/* Unwind@180a1c1c0 @ 0x180a1c1c0 */

void Unwind_180a1c1c0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024e9e0(*(longlong *)(param_2 + 0x68) + 0x20);
  return;
}




/* Unwind@180a1c1d0 @ 0x180a1c1d0 */

void Unwind_180a1c1d0(undefined8 param_1,longlong param_2)

{
  FUN_180575160(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c1e0 @ 0x180a1c1e0 */

void Unwind_180a1c1e0(undefined8 param_1,longlong param_2)

{
  unclassified_proc_18024ea60(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c1f0 @ 0x180a1c1f0 */

void Unwind_180a1c1f0(undefined8 param_1,longlong param_2)

{
  FUN_180254660(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c200 @ 0x180a1c200 */

void Unwind_180a1c200(undefined8 param_1,longlong param_2)

{
  FUN_1805a14a0(*(longlong *)(param_2 + 0x68) + 8);
  return;
}




/* Unwind@180a1c210 @ 0x180a1c210 */

void Unwind_180a1c210(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x68) + 0x38);
  return;
}




/* Unwind@180a1c220 @ 0x180a1c220 */

void Unwind_180a1c220(undefined8 param_1,longlong param_2)

{
  free_if_nonnull(*(longlong *)(param_2 + 0x68) + 0x58);
  return;
}




/* Unwind@180a1c230 @ 0x180a1c230 */

void Unwind_180a1c230(undefined8 param_1,longlong param_2)

{
  FUN_1805a14c0(*(undefined8 *)(param_2 + 0x70));
  return;
}




/* Unwind@180a1c240 @ 0x180a1c240 */

void Unwind_180a1c240(undefined8 param_1,longlong param_2)

{
  FUN_1805a4a20(*(undefined8 *)(param_2 + 0x70));
  return;
}



