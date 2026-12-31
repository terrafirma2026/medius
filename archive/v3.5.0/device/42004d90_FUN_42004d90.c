/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004d90 FUN_42004d90 */

int FUN_42004d90(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    FUN_40396858(0,0,0,0);
  }
  if (param_2 == 0) {
    iVar1 = FUN_42004cbc(param_1,param_3);
  }
  else {
    FUN_42004bc8(param_1,param_2 + -8);
    iVar2 = *param_1;
    if (iVar2 != 0) {
      FUN_4038ebac();
      FUN_4038ebd0(iVar2,0xffffffff);
    }
    iVar2 = FUN_420256dc(param_2);
    iVar1 = FUN_42005c14(param_1[4],param_2,param_3);
    if (iVar1 != 0) {
      param_1[1] = param_1[1] + iVar2;
      iVar2 = FUN_420256dc();
      uVar3 = param_1[1] - iVar2;
      param_1[1] = uVar3;
      if (uVar3 < (uint)param_1[2]) {
        param_1[2] = uVar3;
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      FUN_4038ebac();
      FUN_4038ecd8(iVar2);
    }
  }
  return iVar1;
}
