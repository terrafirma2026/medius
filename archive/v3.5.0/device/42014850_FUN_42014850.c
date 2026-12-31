/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42014850 FUN_42014850 */

void FUN_42014850(void)

{
  int iVar1;
  uint uVar2;

  FUN_4038ebd0(&DAT_3fcb26e4,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  (&DAT_3fcd7c88)[uVar2 >> 0xd & 1] = 0;
  FUN_4038ecd8(&DAT_3fcb26e4);
  uVar2 = rsr_prid();
  if ((uVar2 >> 0xd & 1) == 0) {
    iVar1 = FUN_42006bfc(0x4f,0x400,FUN_403870b0,&DAT_3fcd7c88);
  }
  else {
    iVar1 = FUN_42006bfc(0x50,0x400,FUN_403870b0,&DAT_3fcd7c8c,0);
  }
  if (iVar1 != 0) {
    FUN_403967c0();
  }
  return;
}
