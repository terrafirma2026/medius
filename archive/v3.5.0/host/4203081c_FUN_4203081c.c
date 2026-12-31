/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4203081c FUN_4203081c */

undefined4 * FUN_4203081c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    FUN_40391eb0(0,0,0,0);
  }
  if (0x13 < param_2) {
    iVar2 = param_2 - 0x14;
    iVar1 = FUN_42030c34(param_1 + 5,iVar2,0);
    param_1[4] = iVar1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar1 = FUN_4038c2c4();
      param_1[1] = iVar2 - iVar1;
      param_1[3] = iVar2;
      param_1[2] = iVar2 - iVar1;
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}
