/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387b8c FUN_40387b8c */

void FUN_40387b8c(void)

{
  uint uVar1;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  memw();
  (&DAT_3fcb1534)[uVar1 >> 0xd & 1] = (&DAT_3fcb1534)[uVar1 >> 0xd & 1] + 1;
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
