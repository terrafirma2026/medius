/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403905d0 FUN_403905d0 */

undefined4 FUN_403905d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar2 = rsr_prid();
  memw();
  uVar1 = (&DAT_3fcc26e8)[uVar2 >> 0xd & 1];
  _xtos_set_intlevel(uVar3);
  return uVar1;
}
