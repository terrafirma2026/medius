/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002720 FUN_42002720 */

void FUN_42002720(void)

{
  uint uVar1;
  undefined1 auStack_29 [5];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcb12a0;
  memcpy(auStack_29,&DAT_3c05585c,5);
  FUN_42003f60(auStack_29);
  memw();
  uVar1 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar1 | 0x200;
  FUN_42005560(FUN_403759dc,0,0x200,1);
  memw();
  uVar1 = DAT_60008040;
  memw();
  DAT_60008040 = uVar1 | 0x200;
  memw();
  memw();
  if (iStack_24 != DAT_3fcb12a0) {
    FUN_403754e0();
  }
  return;
}
