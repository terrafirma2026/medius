/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f63c FUN_4038f63c */

undefined4 FUN_4038f63c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_40396858(0,0,0,0);
  }
  FUN_4038ebd0(param_1 + 0x4c,0xffffffff);
  memw();
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_4038ecd8(param_1 + 0x4c);
  return uVar1;
}
