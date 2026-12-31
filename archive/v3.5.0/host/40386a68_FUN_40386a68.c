/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386a68 FUN_40386a68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40386a68(void)

{
  uint uVar1;

  rsil(3);
  FUN_40394bb8();
  FUN_40387228();
  uVar1 = rsr_prid();
  memw();
  (&DAT_3fcb180c)[uVar1 >> 0xd & 1] = 1;
  FUN_40394a44();
  FUN_40386e00();
  return;
}
