/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40392790 FUN_40392790 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40392790(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = (param_2 + 0xc) * 4 + *param_1;
  memw();
  memw();
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0x7fffffff | param_3 << 0x1f;
  return;
}
