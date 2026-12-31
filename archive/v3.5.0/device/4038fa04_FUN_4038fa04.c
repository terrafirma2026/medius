/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038fa04 FUN_4038fa04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4038fa04(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;

  if (0x18 < param_2) {
    FUN_40396858(0,0,0);
  }
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar1 = rsr_prid();
  uVar1 = uVar1 >> 0xd & 1;
  if (param_1 == 0) {
    uVar7 = rsil(3);
    uVar4 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcc26e8)[uVar4 >> 0xd & 1];
    _xtos_set_intlevel(uVar7);
  }
  uVar4 = *(uint *)(param_1 + 0x4c);
  if (param_2 != uVar4) {
    if (uVar4 < param_2) {
      memw();
      iVar3 = 0;
      if ((DAT_3fcc26e8 != param_1) && (memw(), DAT_3fcc26ec != param_1)) {
        iVar3 = FUN_4038f67c(param_1,param_2,1);
        uVar4 = *(uint *)(param_1 + 0x4c);
      }
    }
    else {
      memw();
      iVar3 = 1;
      if ((&DAT_3fcc26e8)[uVar1] != param_1) {
        memw();
        iVar3 = 0;
        if ((&DAT_3fcc26e8)[uVar1 == 0] == param_1) {
          FUN_4038ed40();
          iVar3 = 0;
          uVar4 = *(uint *)(param_1 + 0x4c);
        }
      }
    }
    uVar1 = *(uint *)(param_1 + 0x2c);
    if (uVar1 == uVar4) {
      *(uint *)(param_1 + 0x2c) = param_2;
    }
    memw();
    *(uint *)(param_1 + 0x4c) = param_2;
    if (-1 < *(int *)(param_1 + 0x18)) {
      memw();
      *(uint *)(param_1 + 0x18) = -(param_2 - 0x19);
    }
    memw();
    if (*(undefined4 **)(param_1 + 0x14) == &DAT_3fcc24f4 + uVar1 * 5) {
      iVar2 = param_1 + 4;
      FUN_4038eaf0(iVar2);
      uVar1 = *(uint *)(param_1 + 0x2c);
      memw();
      if (DAT_3fcc2464 < uVar1) {
        memw();
        DAT_3fcc2464 = uVar1;
      }
      piVar5 = &DAT_3fcc24f4 + uVar1 * 5;
      memw();
      iVar6 = (&DAT_3fcc24f8)[uVar1 * 5];
      memw();
      *(int *)(param_1 + 8) = iVar6;
      memw();
      memw();
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar6 + 8);
      memw();
      memw();
      *(int *)(*(int *)(iVar6 + 8) + 4) = iVar2;
      memw();
      *(int *)(iVar6 + 8) = iVar2;
      memw();
      *(int **)(param_1 + 0x14) = piVar5;
      memw();
      memw();
      *piVar5 = *piVar5 + 1;
    }
    if (iVar3 != 0) {
      uVar1 = rsr_prid();
      FUN_4038715c(uVar1 >> 0xd & 1);
    }
  }
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
