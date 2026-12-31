/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a4c8 FUN_4202a4c8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4202a4c8(int *param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;

  iVar1 = *param_1 + param_2 * 0xc0;
  if (param_3 == 1) {
    memw();
    memw();
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffefff | (param_4 & 1) << 0xc;
  }
  else {
    memw();
    memw();
    *(uint *)(iVar1 + 100) = *(uint *)(iVar1 + 100) & 0xffffefff | (param_4 & 1) << 0xc;
    memw();
    memw();
    *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffffffb | (param_5 & 1) << 2;
    memw();
    memw();
    *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffffff7 | (param_6 & 1) << 3;
  }
  return;
}
