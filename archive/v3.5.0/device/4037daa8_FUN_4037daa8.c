/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4037daa8 FUN_4037daa8 */

undefined4 FUN_4037daa8(undefined1 param_1,char param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  memw();
  if (((DAT_3fcc98eb == '\0') || (param_2 != -0x80)) || (param_4 != 0)) {
    iVar1 = FUN_40382d6c(param_1,param_2,param_3,param_4);
    uVar3 = 0;
    if (iVar1 == 0) {
      uVar3 = FUN_4037765c(param_1,param_2,param_3,param_4);
    }
  }
  else {
    iVar1 = FUN_40384498();
    iVar2 = FUN_40382d6c(param_1,0x80,param_3,0);
    uVar3 = 0;
    if (iVar2 == 0) {
      uVar3 = FUN_4037765c(param_1,0x80,param_3,0);
    }
    if ((iVar1 != 0) && (memw(), DAT_3fcc98eb != '\0')) {
      FUN_42036e10();
    }
  }
  return uVar3;
}
