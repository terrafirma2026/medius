/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386864 FUN_40386864 */

undefined4 FUN_40386864(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_40391eb0(0,0,0,0);
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_4038862c();
  if ((iVar1 == iVar2) || (iVar1 = FUN_40386754(param_1,param_2), iVar1 != 0)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    return 1;
  }
  return 0;
}
