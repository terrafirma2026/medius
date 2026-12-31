/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201ccf0 FUN_4201ccf0 */

undefined4 FUN_4201ccf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if ((((DAT_3fcd4f2c == 0) && (iVar1 = FUN_4201ca3c(), iVar1 != 0)) ||
      ((param_1 == 0xff && (param_2 != 0xff)))) ||
     (piVar3 = (int *)FUN_40391f10(0x14), iVar1 = DAT_3fcd4f2c, piVar3 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    *piVar3 = param_1;
    piVar3[3] = iVar1;
    piVar3[1] = param_2;
    piVar3[2] = param_3;
    piVar3[4] = 0;
    uVar2 = FUN_4201cc6c();
  }
  return uVar2;
}
