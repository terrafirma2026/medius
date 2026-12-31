/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40391148 FUN_40391148 */

void FUN_40391148(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 1) {
    FUN_403967c0();
  }
  uVar1 = (uint)DAT_3fcc22b9;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_40001878((uint)DAT_3fcc22b8 << 2);
      return;
    }
    FUN_40001878((uint)DAT_3fcc22b8 << 2);
  }
  FUN_40001890(uVar1 << 2);
  return;
}
