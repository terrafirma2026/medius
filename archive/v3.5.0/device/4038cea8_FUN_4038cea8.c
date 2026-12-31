/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038cea8 FUN_4038cea8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint FUN_4038cea8(void)

{
  uint uVar1;

  memw();
  uVar1 = DAT_60008074;
  return uVar1 >> 7 & 1 ^ 1;
}
