/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038471c FUN_4038471c */

bool FUN_4038471c(int *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == param_2) {
    *param_1 = param_3;
  }
  return param_2 == iVar1;
}
