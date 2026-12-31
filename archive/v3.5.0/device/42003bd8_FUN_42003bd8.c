/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003bd8 FUN_42003bd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003bd8(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  FUN_42003bf8(uVar1);
  if (uVar1 != 0) {
    memw();
    DAT_3fcc21e0 = 1;
  }
  return;
}
