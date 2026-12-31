/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4201f570 FUN_4201f570 */

void FUN_4201f570(void)

{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xff7fffff;
  return;
}
