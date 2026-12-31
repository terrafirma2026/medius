/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a338 FUN_4038a338 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038a338(int param_1)

{
  memw();
  return **(uint **)(param_1 + 4) >> 0x18 & 1 ^ 1;
}
