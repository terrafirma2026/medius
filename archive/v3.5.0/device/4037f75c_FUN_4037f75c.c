/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f75c FUN_4037f75c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037f75c(undefined1 param_1,byte param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_2 & 0x7f) == 0) {
    iVar1 = FUN_403835fc();
    if (iVar1 == 0) {
      return;
    }
    DAT_3fcc9a00 = rsr_ccount();
    memw();
    memw();
    DAT_3fcb2122 = 0;
    memw();
    DAT_3fcc99ff = 0;
    memw();
    if (DAT_3fcc4385 != '\0') {
      if (DAT_3fcc43f1 != '\0') {
        FUN_40383208(param_1,param_2,param_3);
      }
      FUN_40378c24(param_1,param_2,param_3);
      return;
    }
    iVar1 = FUN_40383654(param_2);
    if (iVar1 != 0) {
      return;
    }
    FUN_40383208(param_1,param_2,param_3);
  }
  FUN_4038b2ac(param_1,param_2,param_3);
  return;
}
