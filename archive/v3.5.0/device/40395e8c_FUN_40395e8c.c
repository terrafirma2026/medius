/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40395e8c FUN_40395e8c */

char FUN_40395e8c(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x2ea);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x2f6) != '\0')) {
    memw();
    cVar1 = *(char *)(param_1 + 0x2f4);
  }
  return cVar1;
}
