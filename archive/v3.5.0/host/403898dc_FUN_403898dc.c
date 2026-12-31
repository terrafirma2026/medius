/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403898dc FUN_403898dc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403898dc(int *param_1,int param_2)

{
  uint *puVar1;

  puVar1 = (uint *)(*param_1 + param_2 * 0x14 + param_1[1] * 0xa0);
  memw();
  memw();
  *puVar1 = *puVar1 | 0x10;
  return;
}
