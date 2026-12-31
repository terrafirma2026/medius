/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003154 FUN_42003154 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003154(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  if (*(uint *)(&DAT_3fca57fc + (uVar1 >> 0xd & 1) * 4) < 3) {
    FUN_42002db8();
  }
  return;
}
