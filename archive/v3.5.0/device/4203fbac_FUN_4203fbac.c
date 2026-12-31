/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203fbac FUN_4203fbac */

void FUN_4203fbac(char param_1)

{
  char cVar1;

  memw();
  if (DAT_3fcc5178 != '\0') {
    if (DAT_3fcc9744 != 0) {
      FUN_4038f384(DAT_3fcc9744,0xffffffff);
    }
    if (param_1 == '\x06') {
      DAT_3fcc57b0 = 0;
      DAT_3fcc57ac = DAT_3fcc57a8;
      DAT_3fcc59f0 = 0;
      DAT_3fcc59e4 = 0;
      DAT_3fcc47d4 = 0;
      memw();
      DAT_3fcc59f1 = '\0';
      DAT_3fcc59e0 = 0;
      FUN_42025814(&DAT_3fcc59f4);
      if (DAT_3fcc5760 != '\0') {
        FUN_42030a10();
        DAT_3fcc5760 = '\0';
      }
      FUN_42032130();
    }
    else if (param_1 == '\a') {
      if (DAT_3fcc575d != '\0') {
        FUN_42025868(&DAT_3fcc59f4);
      }
    }
    else {
      FUN_420327e4(param_1);
    }
    cVar1 = DAT_3fcc59f1;
    memw();
    if (DAT_3fcc9744 != 0) {
      FUN_4038eff4(DAT_3fcc9744,0,0);
    }
    if (cVar1 == '\0') {
      FUN_4037d148(1);
    }
    else {
      FUN_403788c0();
    }
  }
  return;
}
