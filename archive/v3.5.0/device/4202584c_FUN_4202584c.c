/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202584c FUN_4202584c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_4202584c(int param_1)

{
  return *(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14);
}
