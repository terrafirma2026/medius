/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377074 FUN_40377074 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377074(undefined4 param_1)

{
  memw();
  memw();
  *(uint *)(DAT_3fcc2808 + 0x6c) = *(uint *)(DAT_3fcc2808 + 0x6c) | 4;
  (*DAT_3fcc2814)(param_1);
  return;
}
