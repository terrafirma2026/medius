/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b3c4 FUN_4038b3c4 */

int FUN_4038b3c4(int *param_1,int param_2)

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
      FUN_40386b14();
      FUN_40386b38(iVar1,0xffffffff);
    }
    iVar1 = FUN_4038b7c8(param_1[4],param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_4038b4b4();
      param_1[1] = param_1[1] - iVar2;
      iVar2 = FUN_4038b4ac();
      uVar3 = param_1[1] - iVar2;
      param_1[1] = uVar3;
      if (uVar3 < (uint)param_1[2]) {
        param_1[2] = uVar3;
      }
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      FUN_40386b14();
      FUN_40386c40(iVar2);
    }
  }
  return iVar1;
}
