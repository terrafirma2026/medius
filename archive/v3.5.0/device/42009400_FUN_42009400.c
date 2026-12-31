/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009400 FUN_42009400 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_42009400(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = FUN_4201538c();
  }
  else if (param_1 == 2) {
    iVar2 = FUN_4038dac0(0,0x400);
    if (iVar2 != 0) {
      FUN_420065d8();
    }
    uVar1 = FUN_4038dc04(iVar2);
  }
  else {
    uVar1 = 0;
    if (param_1 == 0) {
      memw();
      uVar1 = DAT_60008054;
      uVar1 = FUN_4038dc04(uVar1);
    }
  }
  return uVar1;
}
