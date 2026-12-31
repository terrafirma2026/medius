/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42031f48 FUN_42031f48 */

char FUN_42031f48(void)

{
  char *pcVar1;
  char cVar2;
  undefined2 *puVar3;
  int iVar4;

  cVar2 = '\x01';
  memw();
  if (DAT_3fcbfc58 == 0) {
    puVar3 = &DAT_3fcc1ca8;
    iVar4 = 6;
    while (cVar2 = *(char *)(puVar3 + 0x20), cVar2 == '\0') {
      pcVar1 = (char *)((int)puVar3 + 1);
      puVar3 = puVar3 + 0x54;
      if (*pcVar1 != '\0') {
        return *pcVar1;
      }
      if (iVar4 == 0) {
        return '\0';
      }
      iVar4 = iVar4 + -1;
    }
  }
  return cVar2;
}
