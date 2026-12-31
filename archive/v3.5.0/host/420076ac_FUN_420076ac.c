/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420076ac FUN_420076ac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420076ac(int param_1)

{
  int iVar1;

  iVar1 = 0x10b07;
  if (param_1 != 1) {
    if (param_1 == 2) {
      FUN_40385848(1,100);
      iVar1 = FUN_4038598c();
      DAT_3fcb1528 = iVar1;
    }
    else {
      iVar1 = 0;
      if ((param_1 == 0) && (iVar1 = DAT_3fcb1528, DAT_3fcb1528 == 0)) {
        FUN_40385848(1,100);
        iVar1 = FUN_4038598c();
        DAT_3fcb1528 = iVar1;
      }
    }
  }
  return iVar1;
}
