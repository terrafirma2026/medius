/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403853f8 FUN_403853f8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_403853f8(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  memw();
  DAT_60008074 = uVar1 & 0xfffffbff;
  FUN_40000600(5);
  return;
}
