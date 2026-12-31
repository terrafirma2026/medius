/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403915a8 FUN_403915a8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403915a8(int *param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  uint in_t0;

  if (param_3 != 0) {
    param_6 = in_t0;
    param_4 = FUN_403967c0();
  }
  iVar1 = *param_1 + param_2 * 0x14 + param_1[1] * 0xa0;
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  memw();
  *(uint *)(iVar1 + 0xc) =
       *(uint *)(iVar1 + 0xc) & 0x80000000 | (param_4 & 1) << 0x1e | (param_7 & 0x3ff) << 0x14 |
       (param_5 & 0x3ff) << 10 | param_6 & 0x3ff;
  return;
}
