/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403897e4 FUN_403897e4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403897e4(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0x14 + param_1[1] * 0xa0;
  memw();
  memw();
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x80000000;
  return;
}
