/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038b360 FUN_4038b360 */

void FUN_4038b360(int *param_1,int param_2)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (param_2 != 0 && param_1 != (int *)0x0)) {
    FUN_4038b2cc(param_1,param_2 + -8);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_40386b14();
      FUN_40386b38(iVar1,0xffffffff);
    }
    iVar1 = FUN_4038b4b4(param_2);
    param_1[1] = param_1[1] + iVar1;
    iVar1 = FUN_4038b4ac();
    param_1[1] = param_1[1] + iVar1;
    FUN_4038b4cc(param_1[4],param_2);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_40386b14();
      FUN_40386c40(iVar1);
    }
  }
  return;
}
