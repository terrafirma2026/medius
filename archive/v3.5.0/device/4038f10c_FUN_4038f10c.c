/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f10c FUN_4038f10c */

undefined4 FUN_4038f10c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_40396858(0,0,0,0);
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = FUN_403905d0();
  uVar2 = 0;
  if (iVar3 == iVar1) {
    iVar1 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar1;
    if (iVar1 == 0) {
      FUN_4038eff4(param_1,0,0,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}
