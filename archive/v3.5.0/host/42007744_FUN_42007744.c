/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007744 FUN_42007744 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42007744(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = FUN_4201f228();
  }
  else if (param_1 == 2) {
    iVar2 = FUN_40385848(0,0x400);
    if (iVar2 != 0) {
      FUN_42004900();
    }
    uVar1 = FUN_4038598c(iVar2);
  }
  else {
    uVar1 = 0;
    if (param_1 == 0) {
      memw();
      uVar1 = DAT_60008054;
      uVar1 = FUN_4038598c(uVar1);
    }
  }
  return uVar1;
}
