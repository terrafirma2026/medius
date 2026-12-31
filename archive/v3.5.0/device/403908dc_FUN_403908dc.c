/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403908dc FUN_403908dc */

void FUN_403908dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 != 0) {
    FUN_40396858(0,0,0);
  }
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  memw();
  if (*(int *)((&DAT_3fcc26e8)[uVar2 >> 0xd & 1] + 0x14c) == 0) {
    memw();
    memw();
    *(undefined1 *)((&DAT_3fcc26e8)[uVar2 >> 0xd & 1] + 0x150) = 1;
    if (param_3 != 0) {
      FUN_4038f74c(param_3,1);
      uVar2 = rsr_prid();
      FUN_4038715c(uVar2 >> 0xd & 1);
    }
  }
  FUN_4038ecd8(&DAT_3fcb1220);
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  memw();
  iVar1 = *(int *)((&DAT_3fcc26e8)[uVar2] + 0x14c);
  if (iVar1 != 0) {
    memw();
    iVar3 = (&DAT_3fcc26e8)[uVar2];
    if (param_2 == 0) {
      memw();
      *(int *)(iVar3 + 0x14c) = iVar1 + -1;
    }
    else {
      memw();
      *(undefined4 *)(iVar3 + 0x14c) = 0;
    }
  }
  memw();
  memw();
  *(undefined1 *)((&DAT_3fcc26e8)[uVar2] + 0x150) = 0;
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
