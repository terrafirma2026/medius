/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038eb9c FUN_4038eb9c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038eb9c(void)

{
  uint uVar1;

  memw();
  uVar1 = USB_HFNUM_REG;
  return uVar1 & 0xffff;
}
