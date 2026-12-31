/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42018440 FUN_42018440 */

undefined4 FUN_42018440(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0x1101;
  if (*(int *)(param_1 + 100) == 1) {
    uVar1 = FUN_4201831c(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}
