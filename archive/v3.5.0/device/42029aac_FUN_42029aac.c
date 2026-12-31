/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029aac FUN_42029aac */

void FUN_42029aac(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4038eb44(0x700);
  iVar2 = FUN_4038eb44(0x154);
  if (iVar2 != 0) goto LAB_42029ad4;
  do {
    iVar2 = FUN_40396858(0,0,0);
LAB_42029ad4:
  } while (iVar1 == 0);
  *param_1 = iVar2;
  *param_2 = iVar1;
  *param_3 = 0x700;
  return;
}
