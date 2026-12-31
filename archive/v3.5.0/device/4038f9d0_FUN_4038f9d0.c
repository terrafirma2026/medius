/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038f9d0 FUN_4038f9d0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038f9d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  FUN_4038ebd0(&DAT_3fcb1220,0xffffffff);
  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcc26e8)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  FUN_4038ecd8(&DAT_3fcb1220);
  return uVar2;
}
