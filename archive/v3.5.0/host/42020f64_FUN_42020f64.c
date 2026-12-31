/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020f64 FUN_42020f64 */

void FUN_42020f64(void)

{
  uint uVar1;

  FUN_4201f60c();
  FUN_40376b14();
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar1 | 4;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 | 4;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xfffffffb;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xffffffef;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xffffffdf;
  FUN_40376b28();
  return;
}
