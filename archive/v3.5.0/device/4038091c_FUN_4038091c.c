/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4038091c FUN_4038091c */

undefined8 FUN_4038091c(void)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  memw();
  if ((DAT_3fccde28 == '\0') || (uVar2 = rsr_prid(), DAT_3fcb2170 != (uVar2 >> 0xd & 1))) {
    uVar3 = FUN_4037709c();
  }
  else {
    iVar1 = rsr_ccount();
    uVar2 = (int)((ulonglong)(uint)(iVar1 - DAT_3fccde30) * (ulonglong)DAT_3fccde2c >> 0x20) +
            DAT_3fccde38;
    uVar3 = CONCAT44(DAT_3fccde3c + (uint)(uVar2 < DAT_3fccde38),uVar2);
  }
  return uVar3;
}
