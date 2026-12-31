/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015590 FUN_42015590 */

void FUN_42015590(void)

{
  uint uVar1;

  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 & 0xff7fffff;
  return;
}
