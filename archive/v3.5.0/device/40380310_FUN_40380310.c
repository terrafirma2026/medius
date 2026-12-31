/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40380310 FUN_40380310 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40380310(int param_1)

{
  if (param_1 != 0) {
    FUN_4037d288((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                 (int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x16));
  }
  return;
}
