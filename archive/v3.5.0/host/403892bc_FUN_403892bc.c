/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403892bc FUN_403892bc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * FUN_403892bc(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = rsil(3);
  uVar3 = rsr_prid();
  memw();
  iVar2 = (&DAT_3fcb17e4)[uVar3 >> 0xd & 1];
  _xtos_set_intlevel(uVar4);
  puVar1 = (undefined *)(iVar2 + 0x5c);
  if (iVar2 == 0) {
    puVar1 = &DAT_3fca56b8;
  }
  return puVar1;
}
