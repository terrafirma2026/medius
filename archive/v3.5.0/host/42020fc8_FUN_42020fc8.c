/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42020fc8 FUN_42020fc8 */

void FUN_42020fc8(void)

{
  uint uVar1;

  FUN_40376b14();
  memw();
  uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
  memw();
  SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xfffffffb;
  FUN_40376b28();
  FUN_4201f61c();
  return;
}
