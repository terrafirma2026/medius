/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396a18 FUN_40396a18 */

int FUN_40396a18(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_1 + -0xf000000 < (int *)0x2000000) {
    FUN_4038ebac();
    FUN_4038ebd0(&DAT_3fcb2700,0xffffffff);
    memw();
    iVar1 = *param_1;
    memw();
    *param_1 = iVar1 - param_2;
    FUN_4038ebac();
    FUN_4038ecd8(&DAT_3fcb2700);
  }
  else {
    iVar1 = FUN_40396be0(param_1,param_2,param_3);
  }
  return iVar1;
}
