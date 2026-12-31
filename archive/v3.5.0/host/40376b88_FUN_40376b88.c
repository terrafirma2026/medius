/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376b88 FUN_40376b88 */

void FUN_40376b88(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (DAT_3fca5960 == param_1) {
    FUN_40376b14();
    memw();
    uVar1 = DAT_60008040;
    memw();
    uVar2 = DAT_60008040;
    DAT_3fca5964 = DAT_3fca5964 | uVar1;
    memw();
    DAT_60008040 = uVar2 & DAT_3fca5968;
    FUN_40376b28();
  }
  return;
}
