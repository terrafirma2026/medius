/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200809c FUN_4200809c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void FUN_4200809c(uint param_1)

{
  uint uVar1;

  FUN_40376e24(&DAT_3fca4f58 + (param_1 & 0xffff) * 0x30);
  if ((&DAT_3fca4f6c)[param_1 * 0x30] != '\0') goto LAB_420081f9;
  if (param_1 < 3) {
    FUN_40376b14();
    if (param_1 == 1) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x20;
      FUN_40376b28();
      if (DAT_3fca4fa4 == -1) {
        gpio_matrix_in(0x38,0xf,0);
      }
      FUN_40376b14();
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffffffdf;
      memw();
      uVar1 = UART_CLK_CONF_REG_UART1;
      memw();
      UART_CLK_CONF_REG_UART1 = uVar1 | 0x800000;
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar1 | 0x20;
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar1 & 0xffffffdf;
      memw();
      uVar1 = UART_CLK_CONF_REG_UART1;
      memw();
      UART_CLK_CONF_REG_UART1 = uVar1 & 0xff7fffff;
    }
    else {
      if (param_1 != 2) {
        memw();
        uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 4;
        FUN_40376b28();
        goto LAB_420081ed;
      }
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar1 | 0x200;
      FUN_40376b28();
      if (DAT_3fca4fd4 == -1) {
        gpio_matrix_in(0x38,0x12,0);
      }
      FUN_40376b14();
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xfffffdff;
      memw();
      uVar1 = UART_CLK_CONF_REG_UART2;
      memw();
      UART_CLK_CONF_REG_UART2 = uVar1 | 0x800000;
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar1 | 0x200;
      memw();
      uVar1 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar1 & 0xfffffdff;
      memw();
      uVar1 = UART_CLK_CONF_REG_UART2;
      memw();
      UART_CLK_CONF_REG_UART2 = uVar1 & 0xff7fffff;
    }
    FUN_40376b28();
  }
LAB_420081ed:
  (&DAT_3fca4f6c)[param_1 * 0x30] = 1;
LAB_420081f9:
  FUN_40376e44(&DAT_3fca4f58 + (param_1 & 0xffff) * 0x30);
  return;
}
