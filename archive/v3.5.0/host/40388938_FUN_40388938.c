/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388938 FUN_40388938 */

void FUN_40388938(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 != 0) {
    FUN_40391eb0(0,0,0);
  }
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  memw();
  memw();
  if (*(int *)((&DAT_3fcb17e4)[uVar2 >> 0xd & 1] + 0x14c) == 0) {
    memw();
    memw();
    *(undefined1 *)((&DAT_3fcb17e4)[uVar2 >> 0xd & 1] + 0x150) = 1;
    if (param_3 != 0) {
      FUN_4038742c(param_3,1);
      uVar2 = rsr_prid();
      FUN_4038217c(uVar2 >> 0xd & 1);
    }
  }
  FUN_40386c40(&DAT_3fca4e00);
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  memw();
  memw();
  iVar1 = *(int *)((&DAT_3fcb17e4)[uVar2] + 0x14c);
  if (iVar1 != 0) {
    memw();
    iVar3 = (&DAT_3fcb17e4)[uVar2];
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
  *(undefined1 *)((&DAT_3fcb17e4)[uVar2] + 0x150) = 0;
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
