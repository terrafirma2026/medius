/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392528 FUN_40392528 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392528(int *param_1)

{
  memw();
  memw();
  *(uint *)(param_1[1] + 0x9c) = *(uint *)(param_1[1] + 0x9c) | 1;
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}
