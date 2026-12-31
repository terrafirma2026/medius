/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203077c FUN_4203077c */

void FUN_4203077c(int *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)(param_1[1] * 0x24 + *param_1);
  memw();
  memw();
  *puVar1 = *puVar1 & 0x7fffffff;
  memw();
  memw();
  *puVar1 = *puVar1 & 0xdfffffff;
  memw();
  memw();
  *puVar1 = *puVar1 & 0xfffffbff;
  *param_1 = 0;
  return;
}
