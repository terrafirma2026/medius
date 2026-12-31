/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002d84 FUN_42002d84 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_42002d84(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  FUN_42003ecc(FUN_40375de4,uVar1 >> 0xd & 1);
  FUN_40376b04(0x18);
  uVar1 = rsr_prid();
  intr_matrix_set(uVar1 >> 0xd & 1,0x37,0x18);
  FUN_40376af4(0x18);
  return;
}
