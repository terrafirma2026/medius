/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f96c FUN_4038f96c */

void FUN_4038f96c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_1 != 0) {
    uVar1 = rsil(3);
    memw();
    if (DAT_3fcc2460 != 0) {
      uVar2 = rsr_prid();
      memw();
      if ((&DAT_3fcc2438)[uVar2 >> 0xd & 1] != 0) {
        _xtos_set_intlevel(uVar1);
        uVar1 = FUN_40396858(0,0,0);
      }
    }
    _xtos_set_intlevel(uVar1);
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    FUN_4038f74c(param_1,0);
    FUN_4038ecd8(&DAT_3fcb1220);
  }
  uVar2 = rsr_prid();
  FUN_4038715c(uVar2 >> 0xd & 1);
  return;
}
