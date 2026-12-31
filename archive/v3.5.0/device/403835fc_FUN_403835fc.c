/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403835fc FUN_403835fc */

undefined4 FUN_403835fc(void)

{
  int iVar1;

  memw();
  if (DAT_3fccdcd7 != '\0') {
    memw();
    DAT_3fccdcd7 = '\0';
    iVar1 = FUN_4037c758();
    if (iVar1 == 0) {
      return 0;
    }
  }
  memw();
  if (DAT_3fccdcd8 == '\0') {
    FUN_40380b1c();
  }
  return 1;
}
