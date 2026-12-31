/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391570 FUN_40391570 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391570(int *param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0x14 + param_1[1] * 0xa0;
  memw();
  memw();
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfff80000 | (param_3 & 0x7fff) << 4;
  return;
}
