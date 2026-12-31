/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40389470 FUN_40389470 */

void FUN_40389470(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 1) {
    FUN_40391e18();
  }
  uVar1 = (uint)DAT_3fcb13b5;
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_40001878((uint)DAT_3fcb13b4 << 2);
      return;
    }
    FUN_40001878((uint)DAT_3fcb13b4 << 2);
  }
  FUN_40001890(uVar1 << 2);
  return;
}
