/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420321b0 FUN_420321b0 */

void FUN_420321b0(int param_1)

{
  if (DAT_3fcc59f0 != '\x03') {
    if (param_1 != 0) {
      DAT_3fcc57b0 = 0;
      DAT_3fcc57ac = DAT_3fcc57a8;
    }
    DAT_3fcc59f0 = '\0';
    DAT_3fcc59e4 = 0;
    memw();
    DAT_3fcc59f1 = 0;
    DAT_3fcc47d4 = 0;
    if (DAT_3fcc575d == '\0') {
      FUN_42025814(&DAT_3fcc59f4);
    }
    else {
      FUN_42025874();
    }
    if (DAT_3fcc5760 != '\0') {
      FUN_42030a10();
      DAT_3fcc5760 = '\0';
    }
    FUN_42032130();
  }
  return;
}
