/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40376ca0 FUN_40376ca0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

bool FUN_40376ca0(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  return *(int *)(&DAT_3fcb1804 + (uVar1 >> 0xd & 1) * 4) != 0;
}
