/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387560 FUN_40387560 */

void FUN_40387560(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 8) != 0) && (param_3 < param_2 - *(int *)(param_1 + 0x14))) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}
