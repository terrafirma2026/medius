/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391640 FUN_40391640 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391640(int *param_1,int param_2)

{
  uint *puVar1;

  puVar1 = (uint *)(*param_1 + param_2 * 0x14 + param_1[1] * 0xa0);
  memw();
  memw();
  *puVar1 = *puVar1 | 0x10;
  return;
}
