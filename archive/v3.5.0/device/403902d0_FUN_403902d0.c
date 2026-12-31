/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403902d0 FUN_403902d0 */

void FUN_403902d0(int param_1,undefined4 param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_40396858(0,0,0,0);
  }
  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  FUN_4038ea84(param_1,(&DAT_3fcc26e8)[uVar1 >> 0xd & 1] + 0x18);
  FUN_4038f74c(param_2,1);
  FUN_4038ecd8(&DAT_3fcb1220);
  return;
}
