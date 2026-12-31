/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ad24 FUN_4201ad24 */

char FUN_4201ad24(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = DAT_3fcd7d08;
  param_1 = DAT_3fcd7d08 + param_1;
  cVar1 = *(char *)(param_1 + 0x20);
  *(char *)(param_1 + 0x20) = cVar1 + '\x01';
  if (((*(char *)(param_1 + 0x10) != '\0') && (iVar3 = *(int *)(iVar2 + 8), iVar3 != -1)) &&
     (*(char *)(iVar2 + 0x24) == '\0')) {
    if (iVar3 == 9) {
      FUN_42009308(1);
      *(undefined1 *)(DAT_3fcd7d08 + 0x24) = 1;
    }
    else {
      if (iVar3 != 0xb) {
        *(char *)(param_1 + 0x20) = cVar1;
        return *(char *)(param_1 + 0x10);
      }
      FUN_42009308(5,1);
      *(undefined1 *)(DAT_3fcd7d08 + 0x24) = 1;
    }
  }
  return '\0';
}
