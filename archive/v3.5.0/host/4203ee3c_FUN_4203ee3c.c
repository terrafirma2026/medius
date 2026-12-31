/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203ee3c FUN_4203ee3c */

char FUN_4203ee3c(void)

{
  char cVar1;

  memw();
  cVar1 = DAT_3fcbadc4;
  if (DAT_3fcbadc4 == '\0') {
    memw();
    cVar1 = DAT_3fcbade8;
    if (DAT_3fcbade8 == '\0') {
      cVar1 = '\x01';
      memw();
      if (DAT_3fcbadd2 == '\0') {
        memw();
        cVar1 = DAT_3fcb2900;
      }
    }
  }
  return cVar1;
}
