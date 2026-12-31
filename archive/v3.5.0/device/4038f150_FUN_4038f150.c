/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f150 FUN_4038f150 */

undefined4 FUN_4038f150(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1;
  if (param_1 != 0) goto LAB_4038f166;
  do {
    do {
      FUN_40396858(0,0,0);
LAB_4038f166:
    } while ((param_2 == 0) && (*(int *)(iVar1 + 0x40) != 0));
    if (param_4 != 2) {
      FUN_4038ebd0(param_1 + 0x4c,0xffffffff);
      memw();
      uVar2 = 0;
      if (*(uint *)(param_1 + 0x3c) <= *(uint *)(param_1 + 0x38)) goto LAB_4038f201;
      memw();
      FUN_4038ee24(param_1,param_2,param_4);
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_4038f1c8;
      goto LAB_4038f1bc;
    }
    iVar1 = *(int *)(param_1 + 0x3c);
  } while (iVar1 != 1);
  FUN_4038ebd0(param_1 + 0x4c,0xffffffff);
  memw();
  memw();
  iVar1 = *(int *)(param_1 + 0x38);
  FUN_4038ee24(param_1,param_2,2);
  if (*(int *)(param_1 + 0x48) == 0) {
LAB_4038f1c8:
    memw();
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar1 = FUN_40390314(param_1 + 0x24);
      goto joined_r0x4038f1da;
    }
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) goto LAB_4038f201;
LAB_4038f1bc:
    iVar1 = FUN_4038eeac(param_1);
joined_r0x4038f1da:
    if ((param_3 != (undefined4 *)0x0) && (iVar1 != 0)) {
      *param_3 = 1;
    }
  }
  uVar2 = 1;
LAB_4038f201:
  FUN_4038ecd8(param_1 + 0x4c);
  return uVar2;
}
