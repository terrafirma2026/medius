/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40386b14 FUN_40386b14 */

bool FUN_40386b14(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar1 = rsr_prid();
  iVar2 = *(int *)(&DAT_3fcb1804 + (uVar1 >> 0xd & 1) * 4);
  _xtos_set_intlevel(uVar3);
  return iVar2 != 0;
}
