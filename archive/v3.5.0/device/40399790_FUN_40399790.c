/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40399790 FUN_40399790 */

undefined4 FUN_40399790(undefined1 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_2 & 0x7f) == 0) {
    iVar1 = FUN_4037f6f8();
    if ((iVar1 == 0) || (iVar1 = FUN_40384498(), iVar1 == 0)) {
      memw();
      DAT_3fccf6f0 = 0;
      iVar1 = FUN_40383140(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = FUN_40388f88(param_1,param_2);
        FUN_4037c688();
        return uVar2;
      }
    }
  }
  else {
    FUN_40382878();
    iVar1 = FUN_40383140(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_40388f88(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}
