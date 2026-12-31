/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201be0c FUN_4201be0c */

void FUN_4201be0c(void)

{
  uint uVar1;

  FUN_40376a98();
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xfffffffb;
  FUN_40376aac();
  FUN_4201563c();
  return;
}
