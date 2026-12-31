/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403969d4 FUN_403969d4 */

int FUN_403969d4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
    memw();
    iVar1 = *param_1;
    memw();
    *param_1 = param_2 + iVar1;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2700);
  }
  else {
    iVar1 = FUN_40396bc4(param_1,param_2,param_3);
  }
  return iVar1;
}
