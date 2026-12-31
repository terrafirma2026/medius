/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40385ea0 FUN_40385ea0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40385ea0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) goto LAB_40385eb4;
  do {
    FUN_40391eb0(0,0,0);
LAB_40385eb4:
  } while (param_2 == 0);
  FUN_40386b38(param_1 + 0x68,0xffffffff);
  (**(code **)(param_1 + 0x18))(param_1,param_2);
  memw();
  if ((*(int *)(param_1 + 0x3c) != 0) && (iVar1 = FUN_40388368(param_1 + 0x3c), iVar1 == 1)) {
    uVar2 = rsr_prid();
    FUN_4038217c(uVar2 >> 0xd & 1);
  }
  FUN_40386c40(param_1 + 0x68);
  return;
}
