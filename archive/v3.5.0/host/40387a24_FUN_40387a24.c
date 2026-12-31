/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40387a24 FUN_40387a24 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40387a24(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  FUN_40386b38(&DAT_3fca4e00,0xffffffff);
  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb17e4)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  FUN_40386c40(&DAT_3fca4e00);
  return uVar2;
}
