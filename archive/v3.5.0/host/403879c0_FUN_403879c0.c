/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403879c0 FUN_403879c0 */

void FUN_403879c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 != 0) {
    uVar1 = rsil(3);
    memw();
    if (DAT_3fcb155c != 0) {
      uVar2 = rsr_prid();
      memw();
      if ((&DAT_3fcb1534)[uVar2 >> 0xd & 1] != 0) {
        _xtos_set_intlevel(uVar1);
        uVar1 = FUN_40391eb0(0,0,0);
      }
    }
    _xtos_set_intlevel(uVar1);
    FUN_40386b38(&DAT_3fca4e00,0xffffffff);
    FUN_4038742c(param_1,0);
    FUN_40386c40(&DAT_3fca4e00);
  }
  uVar2 = rsr_prid();
  FUN_4038217c(uVar2 >> 0xd & 1);
  return;
}
