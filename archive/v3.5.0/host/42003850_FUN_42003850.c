/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42003850 FUN_42003850 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42003850(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  FUN_42003870(uVar1);
  if (uVar1 != 0) {
    memw();
    DAT_3fcb12e0 = 1;
  }
  return;
}
