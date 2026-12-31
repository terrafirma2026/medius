/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a204 FUN_4202a204 */

void FUN_4202a204(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_2 < 1) {
    FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
    if (param_1 == 0) {
      uVar2 = rsil(3);
      uVar1 = rsr_prid();
      memw();
      param_1 = (&DAT_3fcc26e8)[uVar1 >> 0xd & 1];
      _xtos_set_intlevel(uVar2);
    }
    param_1 = param_2 * 4 + param_1;
    *(undefined4 *)(param_1 + 0x54) = param_3;
    *(undefined4 *)(param_1 + 0x58) = param_4;
    FUN_4038ecd8(&DAT_3fcb1220);
  }
  return;
}
