/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391ff4 FUN_40391ff4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391ff4(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  FUN_40386b14();
  FUN_40386b38(&DAT_3fca5678,0xffffffff);
  memw();
  memw();
  memw();
  *param_1 = *param_1 | param_3;
  memw();
  param_1[1] = param_1[1] | param_4;
  FUN_40386b14();
  FUN_40386c40(&DAT_3fca5678);
  return;
}
