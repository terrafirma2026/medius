/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42015dfc FUN_42015dfc */

void FUN_42015dfc(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  FUN_40376db0(&DAT_3fcb2710 + (param_1 & 0xffff) * 0x30);
  if ((&DAT_3fcb2724)[param_1 * 0x30] != '\0') goto LAB_42015f8a;
  if (param_1 < 3) {
    FUN_40376a98();
    if (param_1 == 1) {
      memw();
      uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
      memw();
      SYSTEM_PERIP_CLK_EN0_REG = uVar2 | 0x20;
      FUN_40376aac();
      if (DAT_3fcb275c == -1) {
        gpio_matrix_in(0x38,0xf,0);
      }
      FUN_40376a98();
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN0_REG;
      uVar3 = 0xffffffdf;
      puVar1 = &DR_REG_UART1_BASE;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar2 & 0xffffffdf;
      memw();
      uVar2 = UART_CLK_CONF_REG_UART1;
      memw();
      UART_CLK_CONF_REG_UART1 = uVar2 | 0x800000;
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN0_REG;
      uVar4 = 0x20;
LAB_42015efa:
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar2 | uVar4;
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN0_REG;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar2 & uVar3;
      memw();
      memw();
      puVar1[0x1e] = puVar1[0x1e] & 0xff7fffff;
    }
    else {
      if (param_1 != 2) {
        memw();
        uVar2 = SYSTEM_PERIP_CLK_EN0_REG;
        memw();
        SYSTEM_PERIP_CLK_EN0_REG = uVar2 | 4;
        FUN_40376aac();
        if (DAT_3fcb272c == -1) {
          gpio_matrix_in(0x38,0xc,0);
        }
        FUN_40376a98();
        memw();
        uVar2 = SYSTEM_PERIP_RST_EN0_REG;
        uVar3 = 0xfffffffb;
        puVar1 = &DR_REG_UART_BASE;
        memw();
        SYSTEM_PERIP_RST_EN0_REG = uVar2 & 0xfffffffb;
        memw();
        uVar2 = UART_CLK_CONF_REG_UART0;
        memw();
        UART_CLK_CONF_REG_UART0 = uVar2 | 0x800000;
        memw();
        uVar2 = SYSTEM_PERIP_RST_EN0_REG;
        uVar4 = 4;
        goto LAB_42015efa;
      }
      memw();
      uVar2 = SYSTEM_PERIP_CLK_EN1_REG;
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar2 | 0x200;
      FUN_40376aac();
      if (DAT_3fcb278c == -1) {
        gpio_matrix_in(0x38,0x12,0);
      }
      FUN_40376a98();
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar2 & 0xfffffdff;
      memw();
      uVar2 = UART_CLK_CONF_REG_UART2;
      memw();
      UART_CLK_CONF_REG_UART2 = uVar2 | 0x800000;
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar2 | 0x200;
      memw();
      uVar2 = SYSTEM_PERIP_RST_EN1_REG;
      memw();
      SYSTEM_PERIP_RST_EN1_REG = uVar2 & 0xfffffdff;
      memw();
      uVar2 = UART_CLK_CONF_REG_UART2;
      memw();
      UART_CLK_CONF_REG_UART2 = uVar2 & 0xff7fffff;
    }
    FUN_40376aac();
  }
  (&DAT_3fcb2724)[param_1 * 0x30] = 1;
LAB_42015f8a:
  FUN_40376dc0(&DAT_3fcb2710 + (param_1 & 0xffff) * 0x30);
  return;
}
