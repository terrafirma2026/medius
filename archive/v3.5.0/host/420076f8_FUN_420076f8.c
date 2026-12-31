/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420076f8 FUN_420076f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_420076f8(int param_1)

{
  int iVar1;

  iVar1 = 0x8000;
  if (param_1 != 1) {
    if (param_1 == 2) {
      FUN_40385848(2,100);
      iVar1 = FUN_4038598c();
      DAT_3fcb152c = iVar1;
    }
    else {
      iVar1 = 0;
      if ((param_1 == 0) && (iVar1 = DAT_3fcb152c, DAT_3fcb152c == 0)) {
        FUN_40385848(2,100);
        iVar1 = FUN_4038598c();
        DAT_3fcb152c = iVar1;
      }
    }
  }
  return iVar1;
}
