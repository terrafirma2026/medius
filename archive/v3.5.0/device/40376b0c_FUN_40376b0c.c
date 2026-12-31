/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b0c FUN_40376b0c */

void FUN_40376b0c(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (DAT_3fcb2a88 == param_1) {
    FUN_40376a98();
    memw();
    uVar1 = DAT_60008040;
    memw();
    uVar2 = DAT_60008040;
    DAT_3fcb2a8c = DAT_3fcb2a8c | uVar1;
    memw();
    DAT_60008040 = uVar2 & DAT_3fcb2a90;
    FUN_40376aac();
  }
  return;
}
