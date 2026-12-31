/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420093b4 FUN_420093b4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420093b4(int param_1)

{
  int iVar1;

  iVar1 = 0x8000;
  if (param_1 != 1) {
    if (param_1 == 2) {
      FUN_4038dac0(2,100);
      iVar1 = FUN_4038dc04();
      DAT_3fcc2430 = iVar1;
    }
    else {
      iVar1 = 0;
      if ((param_1 == 0) && (iVar1 = DAT_3fcc2430, DAT_3fcc2430 == 0)) {
        FUN_4038dac0(2,100);
        iVar1 = FUN_4038dc04();
        DAT_3fcc2430 = iVar1;
      }
    }
  }
  return iVar1;
}
