/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40390ff8 FUN_40390ff8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * FUN_40390ff8(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = rsil(3);
  uVar3 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcc26e8)[uVar3 >> 0xd & 1];
  _xtos_set_intlevel(uVar4);
  puVar1 = (undefined *)(iVar2 + 0x5c);
  if (iVar2 == 0) {
    puVar1 = &DAT_3fcb27dc;
  }
  return puVar1;
}
