/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383680 FUN_40383680 */

bool FUN_40383680(int param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;

  uVar3 = *(byte *)(param_1 + 0x34) & 0xf;
  if (*(char *)(param_1 + 0x3a) == '\0') {
    memw();
    cVar2 = *(char *)(param_1 + 0x44);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2f4);
  }
  if ((cVar2 != '\0') && (memw(), *(int *)((uVar3 + 0x3004048) * 0x20) < 0)) {
    return false;
  }
  memw();
  bVar1 = ((&USB_DIEPINT0_REG)[uVar3 * 8] & 0x2000) != 0;
  if (bVar1) {
    memw();
    (&USB_DIEPINT0_REG)[uVar3 * 8] = 0x2000;
  }
  return bVar1;
}
