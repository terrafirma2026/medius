/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c6d8 FUN_4037c6d8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037c6d8(void)

{
  uint uVar1;
  uint uVar2;

  memw();
  uVar2 = USB_DIEPINT0_REG;
  memw();
  if (((uVar2 & 1) != 0) || (DAT_3fcc99ff != '\0')) {
    DAT_3fcc9a00 = rsr_ccount();
    memw();
    memw();
    DAT_3fcb2122 = 0;
    memw();
  }
  memw();
  DAT_3fcc99ff = 1;
  memw();
  DAT_3fcc99fe = 0;
  memw();
  if (DAT_3fcc99fd != '\0') {
    memw();
    DAT_3fcc99fd = '\0';
    memw();
    uVar1 = USB_DIEPMSK_REG;
    memw();
    USB_DIEPMSK_REG = uVar1 & 0xffffdfff;
  }
  FUN_40383640(uVar2 & 1);
  return;
}
