/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387840 FUN_40387840 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_40387840(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar2 = rsr_prid();
  uVar2 = uVar2 >> 0xd & 1;
  if (param_1 == 0) {
    uVar4 = rsil(3);
    uVar3 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb17e4)[uVar3 >> 0xd & 1];
    _xtos_set_intlevel(uVar4);
  }
  iVar1 = param_1 + 4;
  FUN_40387308(iVar1);
  memw();
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_40387308(param_1 + 0x18);
  }
  memw();
  DAT_3fcb1548 = DAT_3fcb1548 + 1;
  if ((&DAT_3fcb17e4)[uVar2] == param_1) {
    FUN_40387260(&DAT_3fcb1584,iVar1);
    memw();
    DAT_3fcb1580 = DAT_3fcb1580 + 1;
    memw();
    FUN_40386c40(&DAT_3fca4e00);
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    memw();
    if (DAT_3fcb155c != 0) {
      uVar4 = rsil(3);
      memw();
      if (DAT_3fcb155c != 0) {
        uVar2 = rsr_prid();
        memw();
        if ((&DAT_3fcb1534)[uVar2 >> 0xd & 1] != 0) {
          _xtos_set_intlevel(uVar4);
          uVar4 = FUN_40391eb0(0,0,0);
        }
      }
      _xtos_set_intlevel(uVar4);
      uVar2 = rsr_prid();
      FUN_4038217c(uVar2 >> 0xd & 1);
    }
  }
  else {
    uVar2 = (uint)(uVar2 == 0);
    memw();
    if ((&DAT_3fcb17e4)[uVar2] == param_1) {
      FUN_40387260(&DAT_3fcb1584,iVar1);
      memw();
      DAT_3fcb1580 = DAT_3fcb1580 + 1;
      memw();
      FUN_40386ca8(uVar2);
      FUN_40386c40(&DAT_3fca4e00);
    }
    else {
      memw();
      DAT_3fcb1568 = DAT_3fcb1568 + -1;
      memw();
      memw();
      memw();
      if (*DAT_3fcb15c4 == 0) {
        memw();
        DAT_3fcb1544 = 0xffffffff;
        FUN_40386c40(&DAT_3fca4e00);
      }
      else {
        memw();
        memw();
        memw();
        DAT_3fcb1544 = *(undefined4 *)DAT_3fcb15c4[3];
        memw();
        FUN_40386c40(&DAT_3fca4e00);
      }
      FUN_403876d4(param_1);
    }
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    memw();
  }
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
