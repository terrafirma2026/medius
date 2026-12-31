/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039254c FUN_4039254c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4039254c(int *param_1)

{
  memw();
  memw();
  *(uint *)(param_1[1] + 0x9c) = *(uint *)(param_1[1] + 0x9c) | 2;
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}
