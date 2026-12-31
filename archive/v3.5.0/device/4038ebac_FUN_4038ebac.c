/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038ebac FUN_4038ebac */

bool FUN_4038ebac(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  uVar1 = rsr_prid();
  iVar2 = *(int *)(&DAT_3fcc2708 + (uVar1 >> 0xd & 1) * 4);
  _xtos_set_intlevel(uVar3);
  return iVar2 != 0;
}
