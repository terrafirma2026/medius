/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038af58 FUN_4038af58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038af58(int *param_1)

{
  memw();
  memw();
  *(uint *)(param_1[1] + 0x9c) = *(uint *)(param_1[1] + 0x9c) | 2;
  (**(code **)(*param_1 + 0x40))(param_1);
  return;
}
