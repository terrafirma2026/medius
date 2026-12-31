/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40377818 FUN_40377818 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40377818(int param_1,int param_2)

{
  int iVar1;

  memw();
  if ((DAT_3fcc5f34 == 0) || (iVar1 = FUN_40393558(&DAT_3fcb1490), iVar1 == 0)) {
    memw();
    DAT_3fcb17f0 = 0;
    memw();
    DAT_3fcb17f4 = 0;
  }
  else {
    memw();
    memw();
    if (DAT_3fcb17f0 == 0 && DAT_3fcb17f4 == 0) {
      memw();
      memw();
      DAT_3fcb17f0 = param_1;
      DAT_3fcb17f4 = param_2;
    }
  }
  return;
}
