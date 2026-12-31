/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420051a8 FUN_420051a8 */

int FUN_420051a8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    param_3 = param_2;
  }
  iVar1 = FUN_42005090(param_1,param_3);
  if (iVar1 != 0) {
    FUN_42004f58(iVar1,param_1 + *(int *)(iVar1 + 0x14),param_2 - *(int *)(iVar1 + 0x14));
  }
  return iVar1;
}
