/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f9c8 FUN_4037f9c8 */

uint FUN_4037f9c8(void)

{
  uint uVar1;
  uint uVar2;

  if ((DAT_3fcc3f84 != 0) && (memw(), DAT_3fcc3f86 == '\0')) {
    memw();
    uVar2 = USB_GINTSTS_REG;
    if ((uVar2 & 0x10) == 0) {
      memw();
      uVar1 = DR_REG_USB_WRAP_BASE;
      if ((uVar1 & 4) != 0) {
        return uVar2 & 0x10;
      }
      uVar2 = 0x8000;
      if (DAT_3fcc3f85 == '\0') {
        uVar2 = 0x2000;
      }
      uVar2 = uVar1 & 0xfffe0ffb | uVar2;
      memw();
      DR_REG_USB_WRAP_BASE = uVar2 | 0x1000;
      memw();
      DR_REG_USB_WRAP_BASE = uVar2 | 0x1004;
      memw();
      DAT_3fcc3f86 = 1;
      DAT_3fcc3f88 = uVar1;
      return (uint)DAT_3fcc3f84;
    }
  }
  return 0;
}
