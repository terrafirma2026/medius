/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a628 FUN_4202a628 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202a628(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    memw();
    *(uint *)(iVar1 + 0x44) = *(uint *)(iVar1 + 0x44) & 0xfffffff0 | param_4 & 0xf;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar1 + 0xa4) = *(uint *)(iVar1 + 0xa4) & 0xfffffff0 | param_4 & 0xf;
  }
  return;
}
