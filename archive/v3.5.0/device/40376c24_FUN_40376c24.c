/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376c24 FUN_40376c24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40376c24(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  return *(int *)(&DAT_3fcc2708 + (uVar1 >> 0xd & 1) * 4) != 0;
}
