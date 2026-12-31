/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387888 FUN_40387888 */

ushort FUN_40387888(char param_1,uint param_2)

{
  ushort uVar1;

  if ((param_1 == '\0') && ((param_2 & 0xff) < 0x10)) {
    memw();
    uVar1 = DAT_3fcd7be4 >> (param_2 & 0x1f) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
