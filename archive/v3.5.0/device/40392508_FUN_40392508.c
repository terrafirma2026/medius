/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392508 FUN_40392508 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_40392508(int param_1)

{
  memw();
  memw();
  return (uint)(**(int **)(param_1 + 4) == 0) | ((*(int **)(param_1 + 4))[0x29] & 1U) * 2;
}
