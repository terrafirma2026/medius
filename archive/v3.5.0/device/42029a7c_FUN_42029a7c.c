/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42029a7c FUN_42029a7c */

void FUN_42029a7c(void)

{
  uint uVar1;

  rsil(3);
  FUN_403a0f2c();
  FUN_42029ae4();
  uVar1 = rsr_prid();
  memw();
  (&DAT_3fcc2710)[uVar1 >> 0xd & 1] = 1;
  FUN_403a0db8();
  FUN_4038e8ac();
  return;
}
