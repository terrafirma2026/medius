/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201a598 FUN_4201a598 */

undefined4 FUN_4201a598(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0x110b;
  if (*(int *)(param_1 + 0xc) == -1) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
