/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023d80 FUN_42023d80 */

undefined4 FUN_42023d80(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_3 + 8) != 0) {
    uVar1 = FUN_4201d10c(param_1,param_2,param_3);
    *(undefined4 *)(param_3 + 8) = 0;
  }
  *(undefined4 *)(param_3 + 4) = 0;
  return uVar1;
}
