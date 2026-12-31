/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403808b0 FUN_403808b0 */

bool FUN_403808b0(void)

{
  bool bVar1;
  uint uVar2;

  memw();
  uVar2 = USB_DOEPINT0_REG;
  bVar1 = (uVar2 & 0x2010) != 0;
  if (bVar1) {
    memw();
    USB_DOEPINT0_REG = 0x2010;
    DAT_3fccde10 = 0;
    DAT_3fccde14 = 0;
  }
  return bVar1;
}
