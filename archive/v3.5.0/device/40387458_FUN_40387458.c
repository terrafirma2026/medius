/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387458 FUN_40387458 */

undefined4 FUN_40387458(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + param_2);
  if (((2 < (byte)(cVar1 - 4U)) && (cVar1 != '\x01')) && (param_3 = 1, cVar1 == '\x03')) {
    param_3 = 4;
  }
  return param_3;
}
