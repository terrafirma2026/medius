/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40393844 FUN_40393844 */

char FUN_40393844(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + 0x2ea);
  if ((cVar1 == '\0') && (*(char *)(param_1 + 0x2f6) != '\0')) {
    cVar1 = '\x01';
  }
  return cVar1;
}
