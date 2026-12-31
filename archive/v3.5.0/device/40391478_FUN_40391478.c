/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391478 FUN_40391478 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40391478(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    memw();
    *(int *)(iVar1 + 0x20) = (int)(CONCAT44(*(uint *)(iVar1 + 0x20) >> 0x14,param_4 << 0xc) >> 0xc);
    memw();
    memw();
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400000;
  }
  else {
    memw();
    memw();
    *(int *)(iVar1 + 0x80) = (int)(CONCAT44(*(uint *)(iVar1 + 0x80) >> 0x14,param_4 << 0xc) >> 0xc);
    memw();
    memw();
    *(uint *)(iVar1 + 0x80) = *(uint *)(iVar1 + 0x80) | 0x200000;
  }
  return;
}
