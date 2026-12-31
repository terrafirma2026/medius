/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037673c FUN_4037673c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4037673c(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60007040;
  return uVar1 >> 1 & 1;
}
