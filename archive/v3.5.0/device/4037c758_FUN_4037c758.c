/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c758 FUN_4037c758 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int FUN_4037c758(void)

{
  uint uVar1;
  int iVar2;

  memw();
  iVar2 = 0;
  if (DAT_3fcc99fe != '\0') {
    memw();
    uVar1 = USB_DIEPCTL0_REG;
    iVar2 = ((int)uVar1 >> 0x1f) + 1;
  }
  return iVar2;
}
