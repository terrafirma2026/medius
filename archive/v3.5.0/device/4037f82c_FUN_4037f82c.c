/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037f82c FUN_4037f82c */

undefined4 FUN_4037f82c(undefined1 param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((((param_2 & 0x7f) == 0) && (memw(), DAT_3fcc4385 != '\0')) &&
      (iVar1 = FUN_40384498(), iVar1 != 0)) ||
     (iVar1 = FUN_403830a0(param_1,param_2,param_3,param_4), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_4038986c(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
