/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ef14 FUN_4038ef14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038ef14(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != (int *)0x0) goto LAB_4038ef28;
  do {
    FUN_40396858(0,0,0);
LAB_4038ef28:
    if (param_2 == 1) {
      param_1[0x13] = -0x4cc00001;
      param_1[0x14] = 0;
    }
  } while ((param_1[0xf] == 0) ||
          ((int)((ulonglong)(uint)param_1[0xf] * (ulonglong)(uint)param_1[0x10] >> 0x20) != 0));
  FUN_4038ebd0(param_1 + 0x13,0xffffffff);
  iVar2 = *param_1;
  iVar1 = param_1[0x10] * param_1[0xf];
  memw();
  param_1[0xe] = 0;
  param_1[2] = iVar2 + iVar1;
  param_1[1] = iVar2;
  param_1[3] = iVar2 + (iVar1 - param_1[0x10]);
  if (param_2 == 0) {
    memw();
    if ((param_1[4] != 0) && (iVar1 = FUN_40390314(param_1 + 4), iVar1 != 0)) {
      uVar3 = rsr_prid();
      FUN_4038715c(uVar3 >> 0xd & 1);
    }
  }
  else {
    FUN_4038ea18(param_1 + 4);
    FUN_4038ea18(param_1 + 9);
  }
  FUN_4038ecd8(param_1 + 0x13);
  return 1;
}
