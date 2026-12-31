/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42042a6c FUN_42042a6c */

void FUN_42042a6c(undefined1 param_1,char param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;

  if (DAT_3fcc9744 == 0) {
    memw();
    if (DAT_3fcc5178 == '\0') {
      return;
    }
  }
  else {
    FUN_4038f384(DAT_3fcc9744,0xffffffff);
    memw();
    if (DAT_3fcc5178 == '\0') goto LAB_42042ab7;
  }
  iVar1 = FUN_4038afd0(0);
  if ((iVar1 != 0) && ((byte)(param_2 - 1U) < 2)) {
    FUN_42037544(param_1,param_2,param_3,param_4,0,0xffffffff);
  }
LAB_42042ab7:
  if (DAT_3fcc9744 != 0) {
    FUN_4038eff4(DAT_3fcc9744,0,0);
  }
  return;
}
