/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003170 FUN_42003170 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003170(void)

{
  uint uVar1;
  uint uVar2;

  uVar2 = rsr_prid();
  uVar1 = *(uint *)(&DAT_3fca57fc + (uVar2 >> 0xd & 1) * 4) + 1;
  *(uint *)(&DAT_3fca57fc + (uVar2 >> 0xd & 1) * 4) = uVar1;
  if (2 < uVar1) {
    FUN_42002ed0("Panic handler entered multiple times. Abort panic handling. Rebooting ...\r\n");
    FUN_42003844();
  }
  return;
}
