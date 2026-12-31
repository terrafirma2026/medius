/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x40375b94 FUN_40375b94 */

void FUN_40375b94(void)

{
  uint uVar1;
  uint uVar2;

  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar1 & 4) == 0) {
    memw();
    uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar2 & 4) != 0) {
      uart_tx_wait_idle(uVar1 & 4);
    }
  }
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar1 & 0x20) == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar1 & 0x20) != 0) {
      uart_tx_wait_idle(1);
    }
  }
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  if ((uVar1 & 0x200) == 0) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    if ((uVar1 & 0x200) != 0) {
      uart_tx_wait_idle(2);
    }
  }
  memw();
  uVar1 = DAT_60026018;
  memw();
  DAT_60026018 = uVar1 | 0x3faf;
  memw();
  DAT_60026018 = 0;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN0_REG;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x20120007;
  memw();
  SYSTEM_PERIP_RST_EN0_REG = 0;
  memw();
  uVar1 = SYSTEM_PERIP_RST_EN1_REG;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = uVar1 | 0xfe;
  memw();
  SYSTEM_PERIP_RST_EN1_REG = 0;
  memw();
  uVar1 = SYSTEM_EDMA_CTRL_REG;
  memw();
  SYSTEM_EDMA_CTRL_REG = uVar1 | 2;
  memw();
  uVar1 = SYSTEM_EDMA_CTRL_REG;
  memw();
  SYSTEM_EDMA_CTRL_REG = uVar1 & 0xfffffffd;
  return;
}
