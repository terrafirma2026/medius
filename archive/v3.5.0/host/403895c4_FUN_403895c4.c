/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403895c4 FUN_403895c4 */

uint FUN_403895c4(uint param_1,int param_2)

{
  uint uVar1;

  if (param_1 < 2) {
    if (param_1 != 1) {
      return 0;
    }
    if (param_2 == 0) {
      uVar1 = FUN_40001608();
      return uVar1;
    }
    param_1 = 0;
    if (param_2 == 1) {
      uVar1 = FUN_400015fc();
      return uVar1;
    }
  }
  FUN_40391e18();
  return param_1;
}
