/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ea18 FUN_4038ea18 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038ea18(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = param_1 + 2;
  memw();
  param_1[1] = puVar1;
  memw();
  param_1[2] = 0xffffffff;
  memw();
  param_1[3] = puVar1;
  memw();
  param_1[4] = puVar1;
  memw();
  *param_1 = 0;
  return;
}
