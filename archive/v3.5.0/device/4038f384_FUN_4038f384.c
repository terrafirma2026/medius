/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f384 FUN_4038f384 */

undefined4 FUN_4038f384(int *param_1,int param_2)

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
  iStack_24 = DAT_3fcc21a4;
  local_34[0] = param_2;
  if (param_1 != (int *)0x0) goto LAB_4038f3a8;
  do {
    FUN_40396858(0,0,0);
LAB_4038f3a8:
  } while ((param_1[0x10] != 0) || ((iVar1 = FUN_403905f0(), iVar1 == 0 && (local_34[0] != 0))));
  iVar3 = 0;
  piVar4 = param_1 + 0x13;
  iVar1 = iVar3;
  do {
    FUN_4038ebd0(piVar4,0xffffffff);
    memw();
    if (param_1[0xe] != 0) {
      memw();
      param_1[0xe] = param_1[0xe] + -1;
      if (*param_1 == 0) {
        iVar1 = FUN_4039089c();
        param_1[2] = iVar1;
      }
      memw();
      if ((param_1[4] != 0) && (iVar1 = FUN_40390314(param_1 + 4), iVar1 != 0)) {
        uVar5 = rsr_prid();
        FUN_4038715c(uVar5 >> 0xd & 1);
      }
      FUN_4038ecd8(piVar4);
      uVar2 = 1;
LAB_4038f47e:
      memw();
      memw();
      if (iStack_24 != DAT_3fcc21a4) {
        FUN_403758c4();
      }
      return uVar2;
    }
    if (local_34[0] == 0) {
LAB_4038f477:
      FUN_4038ecd8(piVar4);
      uVar2 = 0;
      goto LAB_4038f47e;
    }
    if (iVar1 == 0) {
      FUN_403904d8(auStack_2c);
    }
    iVar1 = FUN_403904f4(auStack_2c,local_34);
    if (iVar1 != 0) {
      if (iVar3 != 0) {
        memw();
        iVar1 = 0;
        if (param_1[9] != 0) {
          memw();
          memw();
          iVar1 = -(*(int *)param_1[0xc] + -0x19);
        }
        FUN_403907cc(param_1[2],iVar1);
      }
      goto LAB_4038f477;
    }
    if (*param_1 == 0) {
      iVar3 = FUN_40390624(param_1[2]);
    }
    FUN_403902d0(param_1 + 9,local_34[0]);
    uVar5 = rsr_prid();
    FUN_4038715c(uVar5 >> 0xd & 1);
    FUN_4038ecd8(piVar4);
    iVar1 = 1;
  } while( true );
}
