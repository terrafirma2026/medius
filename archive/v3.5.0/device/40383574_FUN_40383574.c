/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40383574 FUN_40383574 */

void FUN_40383574(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  cVar1 = DAT_3fccdcd8;
  memw();
  DAT_3fccdce8 = rsr_ccount();
  memw();
  memw();
  if ((DAT_3fccde28 == '\0') || (uVar3 = rsr_prid(), (uVar3 >> 0xd & 1) != DAT_3fcb2170)) {
    uVar4 = FUN_4037709c();
  }
  else {
    iVar2 = rsr_ccount();
    uVar3 = (int)((ulonglong)(uint)(iVar2 - DAT_3fccde30) * (ulonglong)DAT_3fccde2c >> 0x20) +
            DAT_3fccde38;
    uVar4 = CONCAT44((uint)(uVar3 < DAT_3fccde38) + DAT_3fccde3c,uVar3);
  }
  DAT_3fccdce4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fccdce0 = (undefined4)uVar4;
  memw();
  memw();
  memw();
  DAT_3fccdcd9 = 1;
  if (cVar1 != '\0') {
    FUN_40380b1c();
    uVar4 = CONCAT44(DAT_3fccdce4,DAT_3fccdce0);
  }
  DAT_3fccdce4 = (undefined4)((ulonglong)uVar4 >> 0x20);
  DAT_3fccdce0 = (undefined4)uVar4;
  return;
}
