/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391260 FUN_40391260 */

bool FUN_40391260(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 + 0xbe000000U < 0x2000000) {
    uVar1 = param_1 + param_2 + 0xbdffffff;
  }
  else {
    if (0x1ffffff < param_1 + 0xc4000000U) {
      return false;
    }
    uVar1 = param_1 + param_2 + 0xc3ffffff;
  }
  if (uVar1 < 0x2000000) {
    FUN_400016b0(param_1,param_2);
  }
  return uVar1 < 0x2000000;
}
