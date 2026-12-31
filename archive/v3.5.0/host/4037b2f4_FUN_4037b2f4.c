/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037b2f4 FUN_4037b2f4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4037b2f4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;

  memw();
  if (DAT_3fcc2971 != '\0') {
    memw();
    uVar1 = USB_HFNUM_REG;
    if (DAT_3fcc2972 != 0) {
      uVar3 = 0;
      puVar2 = &DAT_3fcc2974;
      do {
        memw();
        if (((*(char *)((int)&DAT_3fcc297c + uVar3 * 0xc + 1) == '\0') &&
            (memw(), *(char *)((int)&DAT_3fcc297c + uVar3 * 0xc + 2) == '\0')) &&
           ((*(byte *)((int)puVar2 + 6) - 1 & (uVar1 & 0xffff) + 1 & 0xffff) == 0)) {
          FUN_40379d9c(uVar3);
        }
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 3;
      } while ((uVar3 & 0xff) < (uint)DAT_3fcc2972);
    }
  }
  return;
}
