/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384844 FUN_40384844 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

byte FUN_40384844(int param_1)

{
  return -((0x1fff < param_1 + 0x9ff02000U) + -1) | -((0x77fff < param_1 + 0xc0378000U) + -1);
}
