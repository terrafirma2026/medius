/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f494 FUN_4038f494 */

undefined4 FUN_4038f494(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_40396858(0,0,0,0);
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_403905d0();
  if ((iVar1 == iVar2) || (iVar1 = FUN_4038f384(param_1,param_2), iVar1 != 0)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 1;
  }
  return 0;
}
