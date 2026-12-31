/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40396ba8 FUN_40396ba8 */

bool FUN_40396ba8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = *param_1;
  if (iVar1 == iVar2) {
    *param_1 = param_3;
  }
  if (iVar1 != iVar2) {
    *param_2 = iVar1;
  }
  return iVar1 == iVar2;
}
