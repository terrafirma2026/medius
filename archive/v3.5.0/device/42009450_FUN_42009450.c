/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009450 FUN_42009450 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42009450(int param_1)

{
  int iVar1;

  iVar1 = 17500000;
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (DAT_3fcc242c == 0) {
        FUN_4038dac0(1,100);
        DAT_3fcc242c = FUN_4038dc04();
      }
    }
    else {
      if (param_1 != 2) {
        return 0;
      }
      FUN_4038dac0(1,100);
      DAT_3fcc242c = FUN_4038dc04();
    }
    iVar1 = DAT_3fcc242c << 8;
  }
  return iVar1;
}
