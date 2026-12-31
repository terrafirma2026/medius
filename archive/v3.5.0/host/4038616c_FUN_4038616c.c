/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038616c FUN_4038616c */

undefined4 FUN_4038616c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != (int *)0x0) goto LAB_40386180;
  do {
    FUN_40391eb0(0,0,0);
LAB_40386180:
    if (param_2 == 1) {
      param_1[0x13] = -0x4cc00001;
      param_1[0x14] = 0;
    }
  } while ((param_1[0xf] == 0) ||
          ((int)((ulonglong)(uint)param_1[0xf] * (ulonglong)(uint)param_1[0x10] >> 0x20) != 0));
  FUN_40386b38(param_1 + 0x13,0xffffffff);
  iVar2 = *param_1;
  iVar1 = param_1[0x10] * param_1[0xf];
  memw();
  param_1[0xe] = 0;
  param_1[2] = iVar2 + iVar1;
  param_1[1] = iVar2;
  param_1[3] = iVar2 + (iVar1 - param_1[0x10]);
  if (param_2 == 0) {
    memw();
    if ((param_1[4] != 0) && (iVar1 = FUN_40388368(param_1 + 4), iVar1 != 0)) {
      uVar3 = rsr_prid();
      FUN_4038217c(uVar3 >> 0xd & 1);
    }
  }
  else {
    FUN_40387230(param_1 + 4);
    FUN_40387230(param_1 + 9);
  }
  FUN_40386c40(param_1 + 0x13);
  return 1;
}
