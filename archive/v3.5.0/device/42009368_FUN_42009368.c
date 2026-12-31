/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009368 FUN_42009368 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42009368(int param_1)

{
  int iVar1;

  iVar1 = 0x10b07;
  if (param_1 != 1) {
    if (param_1 == 2) {
      FUN_4038dac0(1,100);
      iVar1 = FUN_4038dc04();
      DAT_3fcc242c = iVar1;
    }
    else {
      iVar1 = 0;
      if ((param_1 == 0) && (iVar1 = DAT_3fcc242c, DAT_3fcc242c == 0)) {
        FUN_4038dac0(1,100);
        iVar1 = FUN_4038dc04();
        DAT_3fcc242c = iVar1;
      }
    }
  }
  return iVar1;
}
