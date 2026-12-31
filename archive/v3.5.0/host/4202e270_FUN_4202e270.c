/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202e270 FUN_4202e270 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4202e270(int param_1)

{
  memw();
  return *(uint *)(*(int *)(&PTR_PTR_3c055e70)[param_1] + 0x1c) & 0x3ff;
}
