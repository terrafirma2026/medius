/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015554 FUN_42015554 */

void FUN_42015554(undefined4 *param_1)

{
  uint uVar1;

  *param_1 = &DR_REG_USB_WRAP_BASE;
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x800000;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x800000;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xff7fffff;
  return;
}
