/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403905a0 FUN_403905a0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 FUN_403905a0(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (param_2 < 2) {
    if (param_1 == 0) {
      uVar1 = rsil(3);
      uVar2 = rsr_prid();
      memw();
      param_1 = (&DAT_3fcc26e8)[uVar2 >> 0xd & 1];
      _xtos_set_intlevel(uVar1);
    }
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x54);
  }
  return uVar1;
}
