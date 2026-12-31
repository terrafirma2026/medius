/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x403905f0 FUN_403905f0 */

char FUN_403905f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  cVar1 = '\x01';
  memw();
  if (DAT_3fcc2460 != 0) {
    uVar2 = rsr_prid();
    memw();
    cVar1 = ((&DAT_3fcc2438)[uVar2 >> 0xd & 1] == 0) * '\x02';
  }
  _xtos_set_intlevel(uVar3);
  return cVar1;
}
