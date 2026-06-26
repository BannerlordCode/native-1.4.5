/* Subsystem: random_utils — grouped by name-prefix + call-graph affinity. */

/* random_seed_generate @ 0x180060fc0 */

void random_seed_generate(uint *param_1)

{
  DWORD DVar1;
  char cVar2;
  
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar2 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar2 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar2 != '\0') {
    *param_1 = 0x41c6fe0c;
    return;
  }
  DVar1 = timeGetTime();
  *param_1 = DVar1 ^ 0x41c64e6d;
  return;
}



