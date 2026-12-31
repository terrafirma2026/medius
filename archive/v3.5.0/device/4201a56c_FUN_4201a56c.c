/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a56c FUN_4201a56c */

undefined4 FUN_4201a56c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) - 1U < 0xfffffffe) && (*(int *)(param_1 + 0xc) != -0x10)) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    uVar1 = 0x1101;
  }
  return uVar1;
}
