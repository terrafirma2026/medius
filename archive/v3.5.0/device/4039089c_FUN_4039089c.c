/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4039089c FUN_4039089c */

undefined4 FUN_4039089c(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  if ((&DAT_3fcc26e8)[uVar2] != 0) {
    memw();
    iVar3 = (&DAT_3fcc26e8)[uVar2];
    *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
  }
  memw();
  uVar1 = (&DAT_3fcc26e8)[uVar2];
  FUN_4038ecd8(&DAT_3fcb1220);
  return uVar1;
}
