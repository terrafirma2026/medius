/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015378 FUN_42015378 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_42015378(int param_1)

{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}
