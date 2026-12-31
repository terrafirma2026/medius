/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038862c FUN_4038862c */

undefined4 FUN_4038862c(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  memw();
  uVar1 = (&DAT_3fcb17e4)[uVar2 >> 0xd & 1];
  _xtos_set_intlevel(uVar3);
  return uVar1;
}
