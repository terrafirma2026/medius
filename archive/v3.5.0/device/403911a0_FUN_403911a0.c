/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403911a0 FUN_403911a0 */

void FUN_403911a0(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 1) {
    FUN_403967c0();
  }
  uVar1 = (uint)DAT_3fcc22b9;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_400018a8((uint)DAT_3fcc22b8 << 2);
      return;
    }
    FUN_400018a8((uint)DAT_3fcc22b8 << 2);
  }
  FUN_400018c0(uVar1 << 2);
  return;
}
