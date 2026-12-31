/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ea48 FUN_4038ea48 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038ea48(int *param_1,int param_2)

{
  int iVar1;

  memw();
  iVar1 = param_1[1];
  memw();
  *(int *)(param_2 + 4) = iVar1;
  memw();
  memw();
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 8);
  memw();
  memw();
  *(int *)(*(int *)(iVar1 + 8) + 4) = param_2;
  memw();
  *(int *)(iVar1 + 8) = param_2;
  memw();
  *(int **)(param_2 + 0x10) = param_1;
  memw();
  memw();
  *param_1 = *param_1 + 1;
  return;
}
