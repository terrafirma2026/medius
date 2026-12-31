/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403895f8 FUN_403895f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403895f8(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    memw();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x800000;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) | 0x400000;
  }
  return;
}
