/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200379c FUN_4200379c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200379c(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  if (*(uint *)(&DAT_3fcb2920 + (uVar1 >> 0xd & 1) * 4) < 3) {
    FUN_42003600();
  }
  return;
}
