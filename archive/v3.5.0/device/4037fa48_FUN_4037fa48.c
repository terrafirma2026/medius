/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037fa48 FUN_4037fa48 */

void FUN_4037fa48(void)

{
  uint uVar1;

  memw();
  if (DAT_3fcc3f86 != '\0') {
    uVar1 = 0x8000;
    if (DAT_3fcc3f85 == '\0') {
      uVar1 = 0x2000;
    }
    memw();
    DR_REG_USB_WRAP_BASE = DAT_3fcc3f88 & 0xfffe0ffb | uVar1 | 0x1000;
    memw();
    DR_REG_USB_WRAP_BASE = DAT_3fcc3f88;
    memw();
    DAT_3fcc3f86 = '\0';
  }
  return;
}
