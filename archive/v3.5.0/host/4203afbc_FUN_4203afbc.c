/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203afbc FUN_4203afbc */

char FUN_4203afbc(int param_1)

{
  char cVar1;

  cVar1 = '\0';
  if (param_1 != 0) {
    memw();
    cVar1 = '\0';
    if (DAT_3fcbade9 != '\0') {
      cVar1 = '\0';
      if (((uint)DAT_3fcbadd8 ==
           ((*(uint *)(param_1 + 0x10) & 0xff) << 8 | (uint)*(byte *)(param_1 + 0xf))) &&
         ((*(uint *)(param_1 + 0x10) >> 8 & 0xffff) == (uint)DAT_3fcbadd6)) {
        memw();
        cVar1 = DAT_3fcbade9;
      }
    }
  }
  return cVar1;
}
