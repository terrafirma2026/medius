/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038a964 FUN_4038a964 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038a964(int *param_1)

{
  memw();
  memw();
  *(uint *)param_1[1] = *(uint *)param_1[1] | 0x400000;
  if ((param_1[6] & 1U) == 0) {
    (**(code **)(*param_1 + 0x40))(param_1);
  }
  return;
}
