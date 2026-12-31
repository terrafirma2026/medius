/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40388324 FUN_40388324 */

void FUN_40388324(int param_1,undefined4 param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_40391eb0(0,0,0,0);
  }
  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  uVar1 = rsr_prid();
  memw();
  FUN_4038729c(param_1,(&DAT_3fcb17e4)[uVar1 >> 0xd & 1] + 0x18);
  FUN_4038742c(param_2,1);
  FUN_40386c40(&DAT_3fca4e00);
  return;
}
