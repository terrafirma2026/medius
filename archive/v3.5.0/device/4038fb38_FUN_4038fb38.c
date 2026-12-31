/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fb38 FUN_4038fb38 */

void FUN_4038fb38(void)

{
  uint uVar1;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  memw();
  (&DAT_3fcc2438)[uVar1 >> 0xd & 1] = (&DAT_3fcc2438)[uVar1 >> 0xd & 1] + 1;
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
