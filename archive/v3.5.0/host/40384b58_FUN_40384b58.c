/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40384b58 FUN_40384b58 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40384b58(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60009040;
  memw();
  DAT_60009040 = uVar1 & 0xfffffdff;
  memw();
  uVar1 = DAT_600080d8;
  memw();
  DAT_600080d8 = uVar1 & 0xffff7fff;
  memw();
  uVar1 = DAT_60008060;
  memw();
  DAT_60008060 = uVar1 | 0x80;
  memw();
  uVar1 = DAT_60008060;
  memw();
  DAT_60008060 = uVar1 & 0xfffeffff;
  return;
}
