/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420139dc FUN_420139dc */

void FUN_420139dc(int param_1,int param_2)

{
  int iVar1;
  int extraout_a3;

  iVar1 = param_2;
  if (param_1 != 0) goto LAB_420139f2;
  do {
    FUN_40396858(0,0,0);
    iVar1 = extraout_a3;
LAB_420139f2:
  } while ((param_2 != 0) && (iVar1 = FUN_4201bcdc(param_1,iVar1), iVar1 != 0));
  FUN_42025ca4(param_1);
  FUN_4200951c(param_1);
  return;
}
