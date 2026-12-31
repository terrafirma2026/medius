/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391210 FUN_40391210 */

undefined1 FUN_40391210(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 uVar2;

  if (param_3 == (undefined4 *)0x0 || param_4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1 + 0xbe000000U < 0x2000000) {
      uVar1 = param_1 + param_2 + 0xbdffffff;
    }
    else {
      if (0x1ffffff < param_1 + 0xc4000000U) {
        return 0;
      }
      uVar1 = param_1 + param_2 + 0xc3ffffff;
    }
    if (uVar1 < 0x2000000) {
      uVar2 = 1;
      *param_3 = 1;
      *param_4 = 0;
    }
  }
  return uVar2;
}
