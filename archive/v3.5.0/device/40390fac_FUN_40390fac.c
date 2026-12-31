/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390fac FUN_40390fac */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_40390fac(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = rsil(3);
    uVar1 = rsr_prid();
    memw();
    param_1 = (&DAT_3fcc26e8)[uVar1 >> 0xd & 1];
    _xtos_set_intlevel(uVar2);
  }
  return *(undefined4 *)(param_1 + 0x44);
}
