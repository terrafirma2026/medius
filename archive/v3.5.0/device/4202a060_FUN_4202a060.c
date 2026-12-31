/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a060 FUN_4202a060 */

void FUN_4202a060(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_1 == 0) {
    uVar4 = rsil(3);
    uVar3 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcc26e8)[uVar3 >> 0xd & 1];
    _xtos_set_intlevel(uVar4);
  }
  iVar1 = param_1 + 4;
  FUN_4038eaf0(iVar1);
  memw();
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_4038eaf0(param_1 + 0x18);
  }
  memw();
  DAT_3fcc244c = DAT_3fcc244c + 1;
  if ((&DAT_3fcc26e8)[uVar2] == param_1) {
    FUN_4038ea48(&DAT_3fcc2488,iVar1);
    memw();
    DAT_3fcc2484 = DAT_3fcc2484 + 1;
    memw();
    FUN_4038ecd8(&DAT_3fcb1220);
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    memw();
    if (DAT_3fcc2460 != 0) {
      uVar4 = rsil(3);
      memw();
      if (DAT_3fcc2460 != 0) {
        uVar2 = rsr_prid();
        memw();
        if ((&DAT_3fcc2438)[uVar2 >> 0xd & 1] != 0) {
          _xtos_set_intlevel(uVar4);
          uVar4 = FUN_40396858(0,0,0);
        }
      }
      _xtos_set_intlevel(uVar4);
      uVar2 = rsr_prid();
      FUN_4038715c(uVar2 >> 0xd & 1);
    }
  }
  else {
    uVar2 = (uint)(uVar2 == 0);
    memw();
    if ((&DAT_3fcc26e8)[uVar2] == param_1) {
      FUN_4038ea48(&DAT_3fcc2488,iVar1);
      memw();
      DAT_3fcc2484 = DAT_3fcc2484 + 1;
      memw();
      FUN_4038ed40(uVar2);
      FUN_4038ecd8(&DAT_3fcb1220);
    }
    else {
      memw();
      DAT_3fcc246c = DAT_3fcc246c + -1;
      memw();
      memw();
      memw();
      if (*DAT_3fcc24c8 == 0) {
        memw();
        DAT_3fcc2448 = 0xffffffff;
        FUN_4038ecd8(&DAT_3fcb1220);
      }
      else {
        memw();
        memw();
        memw();
        DAT_3fcc2448 = *(undefined4 *)DAT_3fcc24c8[3];
        memw();
        FUN_4038ecd8(&DAT_3fcb1220);
      }
      FUN_4202a010(param_1);
    }
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    memw();
  }
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
