/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42007794 FUN_42007794 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_42007794(int param_1)

{
  int iVar1;

  iVar1 = 17500000;
  if (param_1 != 1) {
    if (param_1 == 0) {
      if (DAT_3fcb1528 == 0) {
        FUN_40385848(1,100);
        DAT_3fcb1528 = FUN_4038598c();
      }
    }
    else {
      if (param_1 != 2) {
        return 0;
      }
      FUN_40385848(1,100);
      DAT_3fcb1528 = FUN_4038598c();
    }
    iVar1 = DAT_3fcb1528 << 8;
  }
  return iVar1;
}
