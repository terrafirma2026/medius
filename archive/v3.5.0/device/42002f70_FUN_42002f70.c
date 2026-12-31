/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42002f70 FUN_42002f70 */

void FUN_42002f70(void)

{
  uint uVar1;
  undefined1 auStack_29 [5];
  int iStack_24;

  memw();
  memw();
  iStack_24 = DAT_3fcc21a4;
  memcpy(auStack_29,&DAT_3c056000,5);
  FUN_420042e0(auStack_29);
  memw();
  uVar1 = DAT_6000804c;
  memw();
  DAT_6000804c = uVar1 | 0x200;
  FUN_42007224(FUN_40375d4c,0,0x200,1);
  memw();
  uVar1 = DAT_60008040;
  memw();
  DAT_60008040 = uVar1 | 0x200;
  memw();
  memw();
  if (iStack_24 != DAT_3fcc21a4) {
    FUN_403758c4();
  }
  return;
}
