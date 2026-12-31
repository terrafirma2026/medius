/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201bda8 FUN_4201bda8 */

void FUN_4201bda8(void)

{
  uint uVar1;

  FUN_4201562c();
  FUN_40376a98();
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
  FUN_40376aac();
  return;
}
