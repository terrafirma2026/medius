/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420305b0 FUN_420305b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420305b0(int *param_1,int param_2,int param_3,uint param_4,char param_5)

{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x10);
    if (param_5 == '\0') {
      memw();
      *(uint *)(iVar1 + 0x10) = param_4 & uVar2 ^ uVar2;
    }
    else {
      memw();
      *(uint *)(iVar1 + 0x10) = param_4 | uVar2;
    }
  }
  else {
    memw();
    uVar2 = *(uint *)(iVar1 + 0x70);
    if (param_5 == '\0') {
      memw();
      *(uint *)(iVar1 + 0x70) = param_4 & uVar2 ^ uVar2;
    }
    else {
      memw();
      *(uint *)(iVar1 + 0x70) = param_4 | uVar2;
    }
  }
  return;
}
