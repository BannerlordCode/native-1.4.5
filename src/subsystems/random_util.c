/* Subsystem: random_util — grouped by name-prefix + call-graph affinity. */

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



