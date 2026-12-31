/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f214 FUN_4201f214 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4201f214(int param_1)

{
  return *(uint **)(param_1 + 4) != &DR_REG_SPI1_BASE;
}
