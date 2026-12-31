/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420037b8 FUN_420037b8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420037b8(void)

{
  uint uVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  uVar1 = *(uint *)(&DAT_3fcb2920 + (uVar2 >> 0xd & 1) * 4) + 1;
  *(uint *)(&DAT_3fcb2920 + (uVar2 >> 0xd & 1) * 4) = uVar1;
  if (2 < uVar1) {
    FUN_42003bcc();
  }
  return;
}
