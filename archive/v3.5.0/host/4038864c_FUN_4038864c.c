/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038864c FUN_4038864c */

char FUN_4038864c(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = rsil(3);
  cVar1 = '\x01';
  memw();
  if (DAT_3fcb155c != 0) {
    uVar2 = rsr_prid();
    memw();
    cVar1 = ((&DAT_3fcb1534)[uVar2 >> 0xd & 1] == 0) * '\x02';
  }
  _xtos_set_intlevel(uVar3);
  return cVar1;
}
