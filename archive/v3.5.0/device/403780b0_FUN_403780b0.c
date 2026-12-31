/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403780b0 FUN_403780b0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined1 FUN_403780b0(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;

  memw();
  if ((DAT_3fcc5f34 == 0) || (iVar2 = FUN_40393558(&DAT_3fcb1490), iVar2 == 0)) {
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
  iVar2 = FUN_40393578(&DAT_3fcb1490);
  if ((iVar2 == 0) &&
     ((memw(), DAT_3fcc5f34 != 0 || (iVar2 = FUN_40393558(&DAT_3fcb1490), iVar2 == 0)))) {
    memw();
    if (DAT_3fcc5f34 == 0) {
      memw();
      memw();
      DAT_3fcb17e8 = param_1;
      DAT_3fcb17ec = param_2;
    }
    uVar1 = DAT_3fcb177a;
  }
  else {
    memw();
    memw();
    uVar1 = 1;
    DAT_3fcb17e8 = param_1;
    DAT_3fcb17ec = param_2;
  }
  return uVar1;
}
