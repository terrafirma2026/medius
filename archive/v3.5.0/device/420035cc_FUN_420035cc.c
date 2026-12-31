/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420035cc FUN_420035cc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_420035cc(void)

{
  uint uVar1;

  uVar1 = rsr_prid();
  FUN_4200424c(FUN_403761a4,uVar1 >> 0xd & 1);
  FUN_40376a88(0x18);
  uVar1 = rsr_prid();
  intr_matrix_set(uVar1 >> 0xd & 1,0x37,0x18);
  FUN_40376a78(0x18);
  return;
}
