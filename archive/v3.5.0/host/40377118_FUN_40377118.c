/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377118 FUN_40377118 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377118(undefined4 param_1)

{
  memw();
  memw();
  *(uint *)(DAT_3fcb1908 + 0x6c) = *(uint *)(DAT_3fcb1908 + 0x6c) | 4;
  (*DAT_3fcb1914)(param_1);
  return;
}
