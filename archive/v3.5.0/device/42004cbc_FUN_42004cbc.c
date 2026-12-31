/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004cbc FUN_42004cbc */

int FUN_42004cbc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((param_2 == 0) || (param_1 == (int *)0x0 || param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_4038ebac();
      FUN_4038ebd0(iVar1,0xffffffff);
    }
    iVar1 = FUN_420051cc(param_1[4],param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_420256dc();
      param_1[1] = param_1[1] - iVar2;
      iVar2 = FUN_42025700();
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
