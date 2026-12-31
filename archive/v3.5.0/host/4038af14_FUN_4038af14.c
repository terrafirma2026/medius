/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af14 FUN_4038af14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038af14(int param_1)

{
  memw();
  memw();
  return (uint)(**(int **)(param_1 + 4) == 0) | ((*(int **)(param_1 + 4))[0x29] & 1U) * 2;
}
