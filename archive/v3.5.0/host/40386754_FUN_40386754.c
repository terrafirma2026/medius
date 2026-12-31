/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386754 FUN_40386754 */

undefined4 FUN_40386754(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_34 [2];
  undefined1 auStack_2c [8];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  local_34[0] = param_2;
  if (param_1 != (int *)0x0) goto LAB_40386778;
  do {
    FUN_40391eb0(0,0,0);
LAB_40386778:
  } while ((param_1[0x10] != 0) || ((iVar1 = FUN_4038864c(), iVar1 == 0 && (local_34[0] != 0))));
  iVar3 = 0;
  piVar4 = param_1 + 0x13;
  iVar1 = iVar3;
  do {
    FUN_40386b38(piVar4,0xffffffff);
    memw();
    if (param_1[0xe] != 0) {
      memw();
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar1 = FUN_403888f8();
        param_1[2] = iVar1;
      }
      memw();
      if ((param_1[4] != 0) && (iVar1 = FUN_40388368(param_1 + 4), iVar1 != 0)) {
        uVar5 = rsr_prid();
        FUN_4038217c(uVar5 >> 0xd & 1);
      }
      FUN_40386c40(piVar4);
      uVar2 = 1;
LAB_4038684e:
      memw();
      memw();
      if (iStack_24 != DAT_3fcb12a0) {
        FUN_403754e0();
      }
      return uVar2;
    }
    if (local_34[0] == 0) {
LAB_40386847:
      FUN_40386c40(piVar4);
      uVar2 = 0;
      goto LAB_4038684e;
    }
    if (iVar1 == 0) {
      FUN_40388564(auStack_2c);
    }
    iVar1 = FUN_40388580(auStack_2c,local_34);
    if (iVar1 != 0) {
      if (iVar3 != 0) {
        memw();
        iVar1 = 0;
        if (param_1[9] != 0) {
          memw();
          memw();
          iVar1 = -(*(int *)param_1[0xc] + -0x19);
        }
        FUN_40388828(param_1[2],iVar1);
      }
      goto LAB_40386847;
    }
    if (*param_1 == 0) {
      iVar3 = FUN_40388680(param_1[2]);
    }
    FUN_40388324(param_1 + 9,local_34[0]);
    uVar5 = rsr_prid();
    FUN_4038217c(uVar5 >> 0xd & 1);
    FUN_40386c40(piVar4);
    iVar1 = 1;
  } while( true );
}
