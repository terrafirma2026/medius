/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038924c FUN_4038924c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_4038924c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcb17e4)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  return *(undefined4 *)(param_1 + 0x44);
}
