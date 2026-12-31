/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201d9b4 FUN_4201d9b4 */

void FUN_4201d9b4(int param_1,int param_2)

{
  int iVar1;
  int extraout_a3;

  iVar1 = param_2;
  if (param_1 != 0) goto LAB_4201d9ca;
  do {
    FUN_40391eb0(0,0,0);
    iVar1 = extraout_a3;
LAB_4201d9ca:
  } while ((param_2 != 0) && (iVar1 = FUN_42020e98(param_1,iVar1), iVar1 != 0));
  FUN_4202aa44(param_1);
  FUN_40391f58(param_1);
  return;
}
