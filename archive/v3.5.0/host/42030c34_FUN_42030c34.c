/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42030c34 FUN_42030c34 */

int FUN_42030c34(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    param_3 = param_2;
  }
  iVar1 = FUN_42030b1c(param_1,param_3);
  if (iVar1 != 0) {
    FUN_420309e4(iVar1,param_1 + *(int *)(iVar1 + 0x14),param_2 - *(int *)(iVar1 + 0x14));
  }
  return iVar1;
}
