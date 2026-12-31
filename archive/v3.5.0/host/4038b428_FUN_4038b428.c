/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b428 FUN_4038b428 */

int FUN_4038b428(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == (int *)0x0) {
    FUN_40391eb0(0,0,0,0);
  }
  if (param_2 == 0) {
    iVar1 = FUN_4038b3c4(param_1,param_3);
  }
  else {
    FUN_4038b2cc(param_1,param_2 + -8);
    iVar2 = *param_1;
    if (iVar2 != 0) {
      FUN_40386b14();
      FUN_40386b38(iVar2,0xffffffff);
    }
    iVar2 = FUN_4038b4b4(param_2);
    iVar1 = FUN_4038bf20(param_1[4],param_2,param_3);
    if (iVar1 != 0) {
      param_1[1] = param_1[1] + iVar2;
      iVar2 = FUN_4038b4b4();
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
