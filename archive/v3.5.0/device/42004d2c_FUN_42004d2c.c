/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42004d2c FUN_42004d2c */

void FUN_42004d2c(int *param_1,int param_2)

{
  int iVar1;

  if ((param_1 != (int *)0x0) && (param_2 != 0 && param_1 != (int *)0x0)) {
    FUN_42004bc8(param_1,param_2 + -8);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_4038ebac();
      FUN_4038ebd0(iVar1,0xffffffff);
    }
    iVar1 = FUN_420256dc(param_2);
    param_1[1] = param_1[1] + iVar1;
    iVar1 = FUN_42025700();
    param_1[1] = param_1[1] + iVar1;
    FUN_42005924(param_1[4],param_2);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_4038ebac();
      FUN_4038ecd8(iVar1);
    }
  }
  return;
}
