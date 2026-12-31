/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037c778 FUN_4037c778 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037c778(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  memw();
  uVar2 = 0xffffffff;
  if (DAT_3fcb2122 < 10000) {
    uVar2 = 0;
    memw();
    uVar1 = USB_DIEPINT0_REG;
    if ((uVar1 & 1) == 0) {
      if (DAT_3fcc3eb4 == 0) {
        DAT_3fcc3eb4 = ets_get_cpu_frequency();
      }
      iVar3 = rsr_ccount();
      memw();
      uVar2 = (uint)(iVar3 - DAT_3fcc9a00) / DAT_3fcc3eb4;
    }
  }
  return uVar2;
}
