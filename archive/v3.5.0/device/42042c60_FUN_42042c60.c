/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042c60 FUN_42042c60 */

char FUN_42042c60(char *param_1,byte *param_2,undefined1 *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;

  cVar1 = DAT_3fcc5178;
  memw();
  if (DAT_3fcc5178 != '\0') {
    *param_3 = (char)DAT_3fcca4c0;
    *param_1 = '\0';
    *param_2 = 0;
    if (DAT_3fcb1488 < 6) {
      iVar3 = DAT_3fcb1488 * 0x130;
      bVar2 = *(byte *)(iVar3 + 0x3fcc90e2);
      *param_1 = (bVar2 < 0x10) * bVar2 + (bVar2 >= 0x10) * '\x10';
      bVar2 = (&DAT_3fcc90b3)[iVar3] != '\0';
      if ((&DAT_3fcc90bf)[iVar3] != '\0') {
        bVar2 = (&DAT_3fcc90b3)[iVar3] != '\0' | 2;
      }
      if (*(char *)(iVar3 + 0x3fcc90cb) != '\0') {
        bVar2 = bVar2 | 4;
      }
      if (*(char *)(iVar3 + 0x3fcc90d7) != '\0') {
        bVar2 = bVar2 | 0x10;
      }
      if ((&DAT_3fcc901c)[iVar3] != '\0') {
        bVar2 = bVar2 | 8;
      }
      *param_2 = bVar2;
    }
  }
  return cVar1;
}
