/* Medius v3.6.2 host. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42008b20. 0 conflicting call view(s).
 * SHA-256 6d788b622d141da458bd0e927aba2a15cf51b01173d8ef13f3f57929d6833c6f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008b20 FUN_42008b20 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_try_set_iomux_pin(uint param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(&DAT_3c052030 + (param_1 * 7 + param_3) * 4);
  uVar1 = 0;
  if ((((~uVar4 & 0x78000) != 0) && ((uVar4 & 0x7fff) != 0x7fff)) &&
     (iVar2 = (int)(uVar4 << 0x11) >> 0x11, iVar2 == param_2)) {
    if (param_1 < 3) {
      iVar3 = (int)(uVar4 << 0xd) >> 0x1c;
      if ((uVar4 & 0x80000) == 0) {
        fw_gpio_iomux_output(iVar2,iVar3);
      }
      else {
        fw_gpio_iomux_input(iVar2,iVar3,uVar4 >> 0x14);
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

/* Native entry 0x42008b6c. 4 conflicting call view(s).
 * SHA-256 f5a2e8a54c596af605ee193847c7134b9d4982304f0bc4340540f8e10845d6ff */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008b6c FUN_42008b6c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_release_pin(
    int param_1, int param_2, int param_3, int param_4, int param_5, char param_6,
    char param_7)
{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = param_1 * 0x40;
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = 0;
    if (-1 < *(int *)(&DAT_3fca5f3c + iVar2)) {
      fw_gpio_output_disable__gh_args0();
      fw_gpio_sleep_sel_en(*(undefined4 *)(&DAT_3fca5f3c + iVar2));
      uVar1 = 0;
      if ((*(uint *)(&DAT_3fca5f3c + iVar2) & 0x20) == 0) {
        uVar1 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f3c + iVar2) & 0x1f));
      }
      *(undefined4 *)(&DAT_3fca5f3c + iVar2) = 0xffffffff;
    }
  }
  if ((param_3 != 0) && (-1 < *(int *)(&DAT_3fca5f40 + iVar2))) {
    rom_gpio_matrix_in(0x38,*(uint *)(&DAT_3c052034 + param_1 * 0x1c) >> 0x14,0);
    fw_gpio_sleep_sel_en(*(undefined4 *)(&DAT_3fca5f40 + iVar2));
    uVar3 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f40 + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca5f40 + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca5f40 + iVar2) = 0xffffffff;
  }
  if (param_4 != 0) {
    if (-1 < *(int *)(&DAT_3fca5f44 + iVar2)) {
      fw_gpio_output_disable__gh_args0();
      uVar3 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f44 + iVar2) & 0x1f));
      if ((*(uint *)(&DAT_3fca5f44 + iVar2) & 0x20) != 0) {
        uVar3 = 0;
      }
      uVar1 = uVar1 | uVar3;
      *(undefined4 *)(&DAT_3fca5f44 + iVar2) = 0xffffffff;
    }
  }
  if ((param_5 != 0) && (-1 < *(int *)(&DAT_3fca5f48 + iVar2))) {
    rom_gpio_matrix_in(0x3c,*(uint *)(&DAT_3c05203c + param_1 * 0x1c) >> 0x14,0);
    uVar3 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f48 + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca5f48 + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca5f48 + iVar2) = 0xffffffff;
  }
  if ((param_6 != '\0') && (-1 < *(int *)(&DAT_3fca5f4c + iVar2))) {
    fw_gpio_output_disable__gh_args0();
    uVar3 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f4c + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca5f4c + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca5f4c + iVar2) = 0xffffffff;
  }
  if ((param_7 != '\0') && (-1 < *(int *)(&DAT_3fca5f50 + iVar2))) {
    rom_gpio_matrix_in(0x3c,*(uint *)(&DAT_3c052044 + param_1 * 0x1c) >> 0x14,0);
    uVar3 = 1U << 0x20 - (0x20 - (*(uint *)(&DAT_3fca5f50 + iVar2) & 0x1f));
    if ((*(uint *)(&DAT_3fca5f50 + iVar2) & 0x20) != 0) {
      uVar3 = 0;
    }
    uVar1 = uVar1 | uVar3;
    *(undefined4 *)(&DAT_3fca5f50 + iVar2) = 0xffffffff;
  }
  fw_esp_gpio_revoke__gh_args2(*(uint *)(&DAT_3fca5f58 + iVar2) & uVar1,0);
  *(uint *)(&DAT_3fca5f58 + iVar2) =
       uVar1 & *(uint *)(&DAT_3fca5f58 + iVar2) ^ *(uint *)(&DAT_3fca5f58 + iVar2);
  *(undefined4 *)(&DAT_3fca5f5c + iVar2) = 0;
  return;
}

/* Native entry 0x42008d08. 0 conflicting call view(s).
 * SHA-256 554770514257267cb03b02b4f848b8f636e882ed44e4bdee39e6d115bfea21f0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008d08 FUN_42008d08 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_module_enable(uint param_1)
{
  uint uVar1;
  undefined4 uVar2;

  fw__lock_acquire(&DAT_3fca5f20 + (param_1 & 0xffff) * 0x40);
  if ((&DAT_3fca5f38)[param_1 * 0x40] != '\0') {
    uVar2 = 0;
    goto LAB_42008f35;
  }
  fw_periph_rcc_enter();
  if (param_1 == 1) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 0x20;
    fw_periph_rcc_exit();
    memw();
    uVar1 = UART_MEM_CONF_REG_UART1;
    memw();
    UART_MEM_CONF_REG_UART1 = uVar1 & 0xf7ffffff;
    memw();
    uVar1 = UART_MEM_CONF_REG_UART1;
    memw();
    UART_MEM_CONF_REG_UART1 = uVar1 & 0xefffffff;
    if (DAT_3fca5f80 == -1) {
      rom_gpio_matrix_in(0x38,0xf,0);
      fw_periph_rcc_enter();
    }
    else {
      fw_periph_rcc_enter();
    }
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
LAB_42008f06:
    fw_periph_rcc_exit();
    fw_periph_rcc_enter();
    fw_periph_rcc_exit();
  }
  else {
    if (param_1 == 2) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar1 | 0x200;
      fw_periph_rcc_exit();
      memw();
      uVar1 = UART_MEM_CONF_REG_UART2;
      memw();
      UART_MEM_CONF_REG_UART2 = uVar1 & 0xf7ffffff;
      memw();
      uVar1 = UART_MEM_CONF_REG_UART2;
      memw();
      UART_MEM_CONF_REG_UART2 = uVar1 & 0xefffffff;
      if (DAT_3fca5fc0 == -1) {
        rom_gpio_matrix_in(0x38,0x12,0);
      }
      fw_periph_rcc_enter();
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
      goto LAB_42008f06;
    }
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    memw();
    SYSTEM_PERIP_CLK_EN0_REG = uVar1 | 4;
    fw_periph_rcc_exit();
    memw();
    uVar1 = UART_MEM_CONF_REG_UART0;
    memw();
    UART_MEM_CONF_REG_UART0 = uVar1 & 0xf7ffffff;
    memw();
    uVar1 = UART_MEM_CONF_REG_UART0;
    memw();
    UART_MEM_CONF_REG_UART0 = uVar1 & 0xefffffff;
  }
  (&DAT_3fca5f38)[param_1 * 0x40] = 1;
  uVar2 = 1;
LAB_42008f35:
  fw__lock_release(&DAT_3fca5f20 + (param_1 & 0xffff) * 0x40);
  return uVar2;
}

/* Native entry 0x42008f44. 2 conflicting call view(s).
 * SHA-256 242fb4913a3aac809fd35f64d3d81cdc7c4b36e5b9f31661a004734fa9b70937 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42008f44 FUN_42008f44 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_uart_set_baudrate(uint param_1, uint param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x30. */
  union {
    struct __attribute__((packed)) {
      undefined4 uStack_30;
      uint uStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 < 3) {
    fw_uart_hal_get_sclk(&PTR_DR_REG_UART_BASE_3fca5f28 + param_1 * 0x10,&frame.uStack_30);
    iVar2 = fw_esp_clk_tree_src_get_freq_hz(frame.uStack_30,0,&frame.uStack_2c);
    if (iVar2 != 0) {
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c04211c,"E (%lu) %s: %s(%d): invalid src_clk\n",uVar1,&DAT_3c04211c,
                   "uart_set_baudrate",0x188);
      goto LAB_420090b8;
    }
    puVar4 = &DAT_3fca5f30 + param_1 * 0x40;
    fw_xPortEnterCriticalTimeout(puVar4,0xffffffff);
    fw_periph_rcc_enter();
    if (param_2 != 0) {
      iVar8 = -1;
      uVar5 = frame.uStack_2c - 1;
      if (uVar5 != 0xffffffff) {
        iVar8 = 0;
      }
      uVar7 = uVar5 + param_2 * 0xfff;
      iVar8 = __udivdi3(uVar7,iVar8 + (int)((ulonglong)param_2 * 0xfff >> 0x20) +
                              (uint)(uVar7 < uVar5));
      if (iVar8 - 1U < 0x100) {
        puVar6 = (&PTR_DR_REG_UART_BASE_3fca5f28)[param_1 * 0x10];
        memw();
        uVar7 = *(uint *)(puVar6 + 0x14);
        uVar5 = (frame.uStack_2c << 4) / (param_2 * iVar8);
        memw();
        *(uint *)(puVar6 + 0x14) = uVar7 & 0xfffff000 | uVar5 >> 4 & 0xfff;
        memw();
        uVar7 = *(uint *)(puVar6 + 0x14);
        memw();
        *(uint *)(puVar6 + 0x14) = uVar7 & 0xff0fffff | (uVar5 & 0xf) << 0x14;
        memw();
        uVar5 = *(uint *)(puVar6 + 0x78);
        memw();
        memw();
        frame.uStack_28 = uVar5 & 0xfff00fff | (iVar8 - 1U & 0xff) << 0xc;
        memw();
        memw();
        memw();
        *(uint *)(puVar6 + 0x78) = frame.uStack_28;
        fw_periph_rcc_exit();
        fw_vPortExitCritical(puVar4);
        goto LAB_420090b8;
      }
    }
    fw_periph_rcc_exit();
    fw_vPortExitCritical(puVar4);
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): baud rate unachievable\n";
    uVar3 = 0x197;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar3 = 0x182;
  }
  fw_esp_log__gh_args7(1,&DAT_3c04211c,pcVar9,uVar1,&DAT_3c04211c,"uart_set_baudrate",uVar3);
  iVar2 = -1;
LAB_420090b8:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar2;
}

/* Native entry 0x420090d4. 6 conflicting call view(s).
 * SHA-256 452be6fc7eac31e2c596f4622cd0a6f3e89875bbab75e78825d6a85712ce3a3b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420090d4 FUN_420090d4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw__uart_set_pin6(
    uint param_1, uint param_2, uint param_3, uint param_4, uint param_5,
    uint param_6, uint param_7)
{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint uStack_38;

  if (2 < param_1) {
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar6 = 0x361;
    goto LAB_4200913a;
  }
  if (-1 < (int)param_2) {
    if (param_2 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_2 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_2 & 0x1f));
      if ((param_2 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_2 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_4200914d;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): tx_io_num error\n";
    uVar6 = 0x363;
    goto LAB_4200913a;
  }
LAB_4200914d:
  if (-1 < (int)param_3) {
    if (param_3 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_3 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_3 & 0x1f));
      if ((param_3 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_3 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_42009195;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): rx_io_num error\n";
    uVar6 = 0x364;
    goto LAB_4200913a;
  }
LAB_42009195:
  if (-1 < (int)param_4) {
    if (param_4 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_4 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_4 & 0x1f));
      if ((param_4 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_4 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_420091dd;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): rts_io_num error\n";
    uVar6 = 0x365;
    goto LAB_4200913a;
  }
LAB_420091dd:
  if (-1 < (int)param_5) {
    if (param_5 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_5 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_5 & 0x1f));
      if ((param_5 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_5 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_42009225;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): cts_io_num error\n";
    uVar6 = 0x366;
    goto LAB_4200913a;
  }
LAB_42009225:
  if (-1 < (int)param_6) {
    if (param_6 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_6 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_6 & 0x1f));
      if ((param_6 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_6 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_4200926d;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): dtr_io_num error\n";
    uVar6 = 0x36a;
    goto LAB_4200913a;
  }
LAB_4200926d:
  if (-1 < (int)param_7) {
    if (param_7 < 0x31) {
      uVar3 = (0xfffc0000U << 0x20 - (0x20 - ((param_7 ^ 0xffffffff) & 0x1f))) +
              (0x3c00000U >> (param_7 & 0x1f));
      if ((param_7 >> 5 & 1) != 0) {
        uVar3 = -0x20000 >> (param_7 & 0x1f);
      }
      if ((uVar3 & 1) == 0) goto LAB_420092c1;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): dsr_io_num error\n";
    uVar6 = 0x36b;
LAB_4200913a:
    fw_esp_log__gh_args7(1,&DAT_3c04211c,pcVar9,uVar1,&DAT_3c04211c,"_uart_set_pin6",uVar6);
    return 0xffffffff;
  }
LAB_420092c1:
  fw_uart_release_pin(param_1,((int)param_2 >> 0x1f) + 1,((int)param_3 >> 0x1f) + 1,
               ((int)param_4 >> 0x1f) + 1,((int)param_5 >> 0x1f) + 1,((int)param_6 >> 0x1f) + 1,
               (param_7 ^ 0xffffffff) >> 0x1f);
  if ((int)param_2 < 1) {
    uVar3 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = 1U << 0x20 - (0x20 - (param_2 & 0x1f));
    uVar3 = 0;
    uVar5 = uVar4;
    if ((param_2 & 0x20) != 0) {
      uVar5 = 0;
      uVar3 = uVar4;
    }
  }
  if (0 < (int)param_3) {
    uVar4 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
    if ((param_3 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
  }
  if (0 < (int)param_4) {
    uVar4 = 1U << 0x20 - (0x20 - (param_4 & 0x1f));
    if ((param_4 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
  }
  if (0 < (int)param_5) {
    uVar4 = 1U << 0x20 - (0x20 - (param_5 & 0x1f));
    if ((param_5 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
  }
  if (0 < (int)param_6) {
    uVar4 = 1U << 0x20 - (0x20 - (param_6 & 0x1f));
    if ((param_6 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
  }
  if (0 < (int)param_7) {
    uVar4 = 1U << 0x20 - (0x20 - (param_7 & 0x1f));
    if ((param_7 & 0x20) == 0) {
      uVar8 = uVar4;
      uVar4 = 0;
    }
    else {
      uVar8 = 0;
    }
    uVar5 = uVar5 | uVar8;
    uVar3 = uVar3 | uVar4;
  }
  if ((int)param_2 < 0) {
    uStack_38 = param_1 << 6;
LAB_420093c1:
    if ((int)param_3 < 0) goto LAB_420094b4;
    *(uint *)(&DAT_3fca5f40 + uStack_38) = param_3;
    fw_gpio_sleep_sel_dis(param_3);
    iVar2 = fw_uart_try_set_iomux_pin(param_1,param_3,1);
    if (iVar2 != 0) goto LAB_420094b4;
  }
  else {
    uStack_38 = param_1 * 0x40;
    *(uint *)(&DAT_3fca5f3c + uStack_38) = param_2;
    fw_gpio_sleep_sel_dis(param_2);
    if (param_3 != param_2) {
      iVar2 = fw_uart_try_set_iomux_pin(param_1,param_2,0);
      if (iVar2 == 0) {
        fw_gpio_matrix_output(param_2,*(uint *)(&DAT_3c052030 + param_1 * 0x1c) >> 0x14,0,0);
      }
      goto LAB_420093c1;
    }
    fw_gpio_matrix_output__gh_args3(param_3,*(uint *)(&DAT_3c052030 + param_1 * 0x1c) >> 0x14,0);
    *(uint *)(&DAT_3fca5f40 + uStack_38) = param_3;
    fw_gpio_sleep_sel_dis(param_3);
  }
  uVar4 = 1U << 0x20 - (0x20 - (param_3 & 0x1f));
  if ((param_3 & 0x20) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = uVar4;
    uVar4 = 0;
  }
  uVar5 = uVar4 & uVar5 ^ uVar5;
  fw_gpio_matrix_input__gh_args2(param_3,*(uint *)(&DAT_3c052034 + param_1 * 0x1c) >> 0x14);
  uVar3 = uVar8 & uVar3 ^ uVar3;
LAB_420094b4:
  if (-1 < (int)param_4) {
    *(uint *)(&DAT_3fca5f44 + uStack_38) = param_4;
    iVar2 = fw_uart_try_set_iomux_pin(param_1,param_4,2);
    if (iVar2 == 0) {
      fw_gpio_matrix_output(param_4,*(uint *)(&DAT_3c052038 + param_1 * 0x1c) >> 0x14,0,0);
    }
  }
  if (-1 < (int)param_5) {
    *(uint *)(&DAT_3fca5f48 + uStack_38) = param_5;
    iVar2 = fw_uart_try_set_iomux_pin(param_1,param_5,3);
    if (iVar2 == 0) {
      uVar4 = 1U << 0x20 - (0x20 - (param_5 & 0x1f));
      if ((param_5 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar8 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      fw_gpio_matrix_input__gh_args2(param_5,*(uint *)(&DAT_3c05203c + param_1 * 0x1c) >> 0x14);
    }
  }
  if (-1 < (int)param_6) {
    *(uint *)(&DAT_3fca5f4c + uStack_38) = param_6;
    iVar2 = fw_uart_try_set_iomux_pin(param_1,param_6,4);
    if (iVar2 == 0) {
      fw_gpio_matrix_output(param_6,*(uint *)(&DAT_3c052040 + param_1 * 0x1c) >> 0x14,0,0);
    }
  }
  if (-1 < (int)param_7) {
    *(uint *)(&DAT_3fca5f50 + uStack_38) = param_7;
    iVar2 = fw_uart_try_set_iomux_pin(param_1,param_7,5);
    if (iVar2 == 0) {
      uVar4 = 1U << 0x20 - (0x20 - (param_7 & 0x1f));
      if ((param_7 & 0x20) == 0) {
        uVar8 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar8 = 0;
      }
      uVar5 = uVar8 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      fw_gpio_matrix_input__gh_args2(param_7,*(uint *)(&DAT_3c052044 + param_1 * 0x1c) >> 0x14);
    }
  }
  *(uint *)(&DAT_3fca5f58 + uStack_38) = uVar5;
  *(uint *)(&DAT_3fca5f5c + uStack_38) = uVar3;
  uVar10 = fw_esp_gpio_reserve__gh_args2(uVar5,uVar3);
  uVar5 = uVar5 & (uint)uVar10;
  uVar3 = uVar3 & (uint)((ulonglong)uVar10 >> 0x20);
  if (uVar5 != 0 || uVar3 != 0) {
    do {
      iVar2 = LZCOUNT(-uVar5 & uVar5) + -0x1f;
      if (uVar5 == 0) {
        iVar2 = LZCOUNT(-uVar3 & uVar3) + -0x3f;
      }
      uVar8 = -iVar2;
      uVar4 = 1U << 0x20 - (0x20 - (uVar8 & 0x1f));
      if ((uVar8 & 0x20) == 0) {
        uVar7 = uVar4;
        uVar4 = 0;
      }
      else {
        uVar7 = 0;
      }
      uVar5 = uVar7 & uVar5 ^ uVar5;
      uVar3 = uVar4 & uVar3 ^ uVar3;
      uVar1 = fw_esp_log_timestamp();
      fw_esp_log(2,&DAT_3c04211c,"W (%lu) %s: GPIO %d is not usable, maybe used by others\n",uVar1
                   ,&DAT_3c04211c,uVar8);
    } while (uVar5 != 0 || uVar3 != 0);
  }
  return 0;
}

/* Native entry 0x4200965c. 6 conflicting call view(s).
 * SHA-256 58e960acb435dc29963b224c8128f0bd03fe3f13e01360cfefe8f0fd199be028 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4200965c FUN_4200965c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_uart_param_config(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x58. */
  union {
    struct __attribute__((packed)) {
      uint uStack_58;
      byte pad_1_puStack_4c[8];
      undefined *puStack_4c;
      byte pad_1_local_34[20];
      uint local_34;
      uint uStack_30;
      uint uStack_2c;
      uint uStack_28;
      int local_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;

  memw();
  memw();
  frame.local_24 = DAT_3fcb3174;
  if (param_1 < 3) {
    if (param_2 == (uint *)0x0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): param null\n";
      uVar8 = 0x425;
      goto LAB_420096a0;
    }
    if ((param_2[5] & 0x80) != 0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): rx flow thresh error\n";
      uVar8 = 0x426;
      goto LAB_420096a0;
    }
    if (3 < param_2[4]) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): hw_flowctrl mode error\n";
      uVar8 = 0x427;
      goto LAB_420096a0;
    }
    if (3 < param_2[1]) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): data bit error\n";
      uVar8 = 0x428;
      goto LAB_420096a0;
    }
    uVar5 = (byte)param_2[8] & 3;
    if (((byte)param_2[8] & 3) != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c04211c,"E (%lu) %s: %s(%d): not able to power down in light sleep\n",
                   uVar2,&DAT_3c04211c,"uart_param_config",0x42f);
      iVar3 = 0x106;
      goto LAB_42009a50;
    }
    fw_uart_module_enable(param_1);
    frame.uStack_58 = param_2[7];
    if (frame.uStack_58 == 0) {
      iVar3 = fw_esp_clk_tree_src_get_freq_hz(4,uVar5,&frame.local_34);
      if (iVar3 != 0) goto LAB_42009752;
      fw_esp_clk_tree_enable_src(4,1);
      frame.puStack_4c = &DAT_3fca5f30 + param_1 * 0x40;
      fw_xPortEnterCriticalTimeout(frame.puStack_4c,0xffffffff);
      ppuVar4 = &PTR_DR_REG_UART_BASE_3fca5f28 + param_1 * 0x10;
      fw_uart_hal_init__gh_args2(ppuVar4,param_1);
      fw_periph_rcc_enter();
      puVar6 = (&PTR_DR_REG_UART_BASE_3fca5f28)[param_1 * 0x10];
LAB_420097fd:
      memw();
      uVar9 = *(uint *)(puVar6 + 0x78);
      memw();
      *(uint *)(puVar6 + 0x78) = uVar9 & 0xffcfffff | 0x100000;
      frame.uStack_58 = 4;
    }
    else {
      iVar3 = fw_esp_clk_tree_src_get_freq_hz(frame.uStack_58,uVar5,&frame.local_34);
      if (iVar3 != 0) {
LAB_42009752:
        uVar2 = fw_esp_log_timestamp();
        fw_esp_log__gh_args7(1,&DAT_3c04211c,"E (%lu) %s: %s(%d): invalid src_clk\n",uVar2,&DAT_3c04211c,
                     "uart_param_config",0x441);
        goto LAB_42009a50;
      }
      fw_esp_clk_tree_enable_src(frame.uStack_58,1);
      frame.puStack_4c = &DAT_3fca5f30 + param_1 * 0x40;
      fw_xPortEnterCriticalTimeout(frame.puStack_4c,0xffffffff);
      ppuVar4 = &PTR_DR_REG_UART_BASE_3fca5f28 + param_1 * 0x10;
      fw_uart_hal_init__gh_args2(ppuVar4,param_1);
      fw_periph_rcc_enter();
      puVar6 = (&PTR_DR_REG_UART_BASE_3fca5f28)[param_1 * 0x10];
      if (frame.uStack_58 == 9) {
        memw();
        uVar9 = *(uint *)(puVar6 + 0x78);
        memw();
        *(uint *)(puVar6 + 0x78) = uVar9 & 0xffcfffff | 0x200000;
      }
      else {
        if (frame.uStack_58 != 0xb) {
          if (frame.uStack_58 != 4) goto LAB_4200992c;
          goto LAB_420097fd;
        }
        memw();
        uVar9 = *(uint *)(puVar6 + 0x78);
        memw();
        *(uint *)(puVar6 + 0x78) = uVar9 | 0x300000;
      }
    }
    uVar9 = frame.local_34;
    iVar7 = param_1 * 0x40;
    uVar10 = *param_2;
    bVar1 = false;
    if (uVar10 != 0) {
      iVar3 = -1;
      uVar12 = frame.local_34 - 1;
      if (uVar12 != 0xffffffff) {
        iVar3 = 0;
      }
      uVar11 = uVar12 + uVar10 * 0xfff;
      iVar3 = __udivdi3(uVar11,iVar3 + (int)((ulonglong)uVar10 * 0xfff >> 0x20) +
                               (uint)(uVar11 < uVar12));
      bVar1 = false;
      if (iVar3 - 1U < 0x100) {
        memw();
        uVar12 = *(uint *)(puVar6 + 0x14);
        uVar10 = (uVar9 << 4) / (uVar10 * iVar3);
        memw();
        *(uint *)(puVar6 + 0x14) = uVar12 & 0xfffff000 | uVar10 >> 4 & 0xfff;
        memw();
        uVar9 = *(uint *)(puVar6 + 0x14);
        memw();
        *(uint *)(puVar6 + 0x14) = uVar9 & 0xff0fffff | (uVar10 & 0xf) << 0x14;
        memw();
        uVar9 = *(uint *)(puVar6 + 0x78);
        memw();
        memw();
        frame.uStack_30 = uVar9 & 0xfff00fff | (iVar3 - 1U & 0xff) << 0xc;
        memw();
        memw();
        bVar1 = true;
        memw();
        *(uint *)(puVar6 + 0x78) = frame.uStack_30;
      }
    }
    fw_periph_rcc_exit();
    uVar9 = param_2[6];
    puVar6 = (&PTR_DR_REG_UART_BASE_3fca5f28)[param_1 * 0x10];
    if (uVar9 != 0) {
      memw();
      frame.uStack_2c = *(uint *)(puVar6 + 0x78);
      memw();
      memw();
      frame.local_34 = frame.local_34 / ((frame.uStack_2c >> 0xc & 0xff) + 1);
      uVar5 = frame.local_34 * uVar9 + 999999999;
      uVar5 = __udivdi3(uVar5,(int)((ulonglong)frame.local_34 * (ulonglong)uVar9 >> 0x20) +
                              (uint)(uVar5 < 999999999),1000000000,0);
      if (0xff < uVar5) {
LAB_4200992c:
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
      uVar5 = uVar5 & 0xff;
    }
    memw();
    uVar10 = *(uint *)(puVar6 + 0x18);
    memw();
    memw();
    frame.uStack_28 = uVar10 & 0xffffff00 | uVar5;
    memw();
    memw();
    memw();
    *(uint *)(puVar6 + 0x18) = frame.uStack_28;
    memw();
    uVar5 = *(uint *)(puVar6 + 0x18);
    memw();
    *(uint *)(puVar6 + 0x18) = uVar5 & 0xfffffeff | (uint)(uVar9 != 0) << 8;
    fw_uart_hal_set_parity(ppuVar4,param_2[2]);
    fw_uart_hal_set_data_bit_num(ppuVar4,param_2[1]);
    fw_uart_hal_set_stop_bits(ppuVar4,param_2[3]);
    fw_uart_hal_set_tx_idle_num(ppuVar4,0);
    fw_uart_hal_set_hw_flow_ctrl(ppuVar4,param_2[4],(char)param_2[5]);
    fw_vPortExitCritical(frame.puStack_4c);
    fw_uart_hal_rxfifo_rst(ppuVar4);
    fw_uart_hal_txfifo_rst(ppuVar4);
    fw_esp_clk_tree_enable_src(*(undefined4 *)(&DAT_3fca5f2c + iVar7),0);
    if (bVar1) {
      iVar3 = 0;
      *(uint *)(&DAT_3fca5f2c + iVar7) = frame.uStack_58;
      goto LAB_42009a50;
    }
    *(undefined4 *)(&DAT_3fca5f2c + iVar7) = 0xffffffff;
    fw_esp_clk_tree_enable_src(frame.uStack_58,0);
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c04211c,"E (%lu) %s: baud rate unachievable\n",uVar2,&DAT_3c04211c);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar13 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar8 = 0x424;
LAB_420096a0:
    fw_esp_log__gh_args7(1,&DAT_3c04211c,pcVar13,uVar2,&DAT_3c04211c,"uart_param_config",uVar8);
  }
  iVar3 = -1;
LAB_42009a50:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar3;
}

/* Native entry 0x42009a68. 1 conflicting call view(s).
 * SHA-256 fd424b08222d3f56b3b16424a3e7576a0d02489c179f13fc5a5d1bfd34af4f23 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009a68 FUN_42009a68 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_get_buffered_data_len(uint param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 < 3) {
    if (*(int *)(&DAT_3fcb39b0 + param_1 * 4) != 0) {
      fw_xPortEnterCriticalTimeout(&DAT_3fca5f30 + param_1 * 0x40,0xffffffff);
      *param_2 = *(undefined4 *)(*(int *)(&DAT_3fcb39b0 + param_1 * 4) + 0x14);
      fw_vPortExitCritical(&DAT_3fca5f30 + param_1 * 0x40);
      return 0;
    }
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: %s(%d): uart driver error\n";
    uVar2 = 0x6f6;
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar3 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar2 = 0x6f5;
  }
  fw_esp_log__gh_args7(1,&DAT_3c04211c,pcVar3,uVar1,&DAT_3c04211c,"uart_get_buffered_data_len",uVar2);
  return 0xffffffff;
}

/* Native entry 0x42009ae0. 0 conflicting call view(s).
 * SHA-256 f6a68f670ea361142b2e5c9aa93f5fa1bf1fb1ab79e185b872901324fe2c9e2d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009ae0 FUN_42009ae0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_is_driver_installed(uint param_1)
{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 < 3) {
    uVar1 = 1;
    if (*(int *)(&DAT_3fcb39b0 + param_1 * 4) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

/* Native entry 0x42009afc. 0 conflicting call view(s).
 * SHA-256 38cf21b34802528fe16ac95b92cda7fa7d431e153bc96259d5a7dea78a40be2a */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009afc FUN_42009afc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_set_select_notif_callback(uint param_1, undefined4 param_2)
{
  if ((param_1 < 3) && (*(int *)(&DAT_3fcb39b0 + param_1 * 4) != 0)) {
    *(undefined4 *)(*(int *)(&DAT_3fcb39b0 + param_1 * 4) + 0x54) = param_2;
  }
  return;
}

/* Native entry 0x42009b14. 0 conflicting call view(s).
 * SHA-256 9b86bf364da6f760d316c4fa4fbf51bc93b3fe6bf363718155b249917d365eec */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42009b14 FUN_42009b14 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined * fw_uart_get_selectlock(void)
{
  return &DAT_3fca5f18;
}

/* Native entry 0x4202a818. 0 conflicting call view(s).
 * SHA-256 fa9981dc06e93e6225e0c15787a59e73deb5a7fdd6c9f940e8f649b44992ea2c */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a818 FUN_4202a818 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_uart_get_avail_data_len(int param_1)
{
  int iVar1;

  iVar1 = *(int *)(&PTR_PTR_3c0468d0)[param_1];
  memw();
  return *(uint *)(iVar1 + 0x1c) & 0x3ff;
}

/* Native entry 0x4202a830. 0 conflicting call view(s).
 * SHA-256 62afded93a951f238b7abe2039310dcd5109aac1336fe9afdc0a1a8f0af60b14 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a830 FUN_4202a830 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

void fw_uart_tx_char(int param_1, uint param_2)
{
  uint *puVar1;

  puVar1 = *(uint **)(&PTR_PTR_3c0468d0)[param_1];
  do {
    memw();
  } while (-((puVar1[7] >> 0x10 & 0x3ff) - 0x80) < 2);
  memw();
  *puVar1 = param_2 & 0xff;
  return;
}

/* Native entry 0x4202a858. 0 conflicting call view(s).
 * SHA-256 1f79d880ece477c70b65eadfc36f80bc4ce99abd1984d996c123c761aef3417b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a858 FUN_4202a858 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_uart_rx_char(int param_1)
{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(&PTR_PTR_3c0468d0)[param_1];
  memw();
  if ((puVar2[7] & 0x3ff) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    memw();
    uVar1 = *puVar2 & 0xff;
  }
  return uVar1;
}

/* Native entry 0x4202a880. 3 conflicting call view(s).
 * SHA-256 85b0506727975b149a9809b28da46b3243df18759b48b8bea6e0dad85bccec06 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a880 FUN_4202a880 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_end_select(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  uVar7 = 0;
  uVar1 = fw_uart_get_selectlock();
  uVar7 = uVar7 & 0xffffcfff;
  fw_xPortEnterCriticalTimeout(uVar1,0xffffffff);
  uVar1 = 0;
  if (param_1 != 0) {
    uVar7 = uVar7 & 0xffffcfff;
    fw_xPortEnterCriticalTimeout(&DAT_3fca5e98,0xffffffff);
    piVar2 = DAT_3fcb39ac;
    iVar5 = 0;
    if (0 < DAT_3fcb39a8) {
      piVar3 = DAT_3fcb39ac;
      iVar6 = DAT_3fcb39a8;
      do {
        iVar6 = iVar6 + -1;
        if (param_1 == *piVar3) {
          iVar6 = DAT_3fcb39a8 + -1;
          if (iVar5 < iVar6) {
            *piVar3 = DAT_3fcb39ac__ptr[iVar6];
            piVar2 = (int *)fw_heap_caps_realloc(piVar2,iVar6 * 4,0x804);
            if (piVar2 == (int *)0x0) {
              DAT_3fcb39ac__ptr[iVar6] = DAT_3fcb39ac__ptr[iVar5];
LAB_4202a901:
              uVar1 = 0x101;
              goto LAB_4202a91f;
            }
          }
          else if (iVar6 == 0) {
            fw_free__gh_args0();
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)fw_heap_caps_realloc(DAT_3fcb39ac,iVar6 * 4,0x804);
            if (piVar2 == (int *)0x0) goto LAB_4202a901;
          }
          uVar1 = 0;
          DAT_3fcb39a8 = iVar6;
          DAT_3fcb39ac = piVar2;
          goto LAB_4202a91f;
        }
        iVar5 = iVar5 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 != 0 && !(bool)((byte)(uVar7 >> 4) & 1));
    }
    uVar1 = 0x103;
LAB_4202a91f:
    fw_vPortExitCritical(&DAT_3fca5e98);
  }
  piVar2 = &DAT_3fcb399c;
  uVar7 = 0;
  do {
    uVar4 = 1U << 0x20 - (0x20 - (uVar7 & 0x1f));
    if (((((uVar4 & *(uint *)(param_1 + 0x14)) != 0) || ((uVar4 & *(uint *)(param_1 + 0x1c)) != 0))
        || ((uVar4 & *(uint *)(param_1 + 0x24)) != 0)) &&
       (iVar5 = *piVar2, *piVar2 = iVar5 + -1, iVar5 + -1 == 0)) {
      fw_uart_set_select_notif_callback__gh_args0();
    }
    uVar7 = uVar7 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar7 != 3);
  fw_uart_get_selectlock();
  fw_vPortExitCritical__gh_args0();
  fw_free(param_1);
  return uVar1;
}

/* Native entry 0x4202a998. 2 conflicting call view(s).
 * SHA-256 855d8d40eba18695d6ae3f1383f5fce4338bb426c93b15956c97b770fb87c8fa */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202a998 FUN_4202a998 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_start_select(
    int param_1, uint *param_2, uint *param_3, uint *param_4, undefined4 param_5,
    undefined4 param_6, int *param_7)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x28. */
  union {
    struct __attribute__((packed)) {
      int iStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcb3174;
  *param_7 = 0;
  iVar4 = (uint)(param_1 < 3) * param_1 + (uint)(param_1 >= 3) * 3;
  uVar6 = 0;
  if (0 < param_1) {
    do {
      uVar8 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
      if (((((uVar8 & *param_2) != 0) || ((uVar8 & *param_3) != 0)) || ((uVar8 & *param_4) != 0)) &&
         (iVar5 = fw_uart_is_driver_installed(uVar6), iVar5 == 0)) {
        uVar2 = 0x103;
        goto LAB_4202ab32;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar4);
  }
  puVar1 = (undefined4 *)fw_heap_caps_malloc(0x2c,0x804);
  if (puVar1 != (undefined4 *)0x0) {
    uVar6 = param_2[1];
    puVar1[5] = *param_2;
    puVar1[6] = uVar6;
    uVar6 = param_3[1];
    puVar1[7] = *param_3;
    puVar1[8] = uVar6;
    uVar6 = *param_4;
    puVar1[10] = param_4[1];
    *puVar1 = param_5;
    puVar1[9] = uVar6;
    puVar1[1] = param_6;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    *param_2 = 0;
    param_2[1] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    *param_4 = 0;
    param_4[1] = 0;
    uVar2 = fw_uart_get_selectlock();
    fw_xPortEnterCriticalTimeout(uVar2,0xffffffff);
    uVar6 = 0;
    if (0 < param_1) {
      piVar3 = &DAT_3fcb399c;
      uVar8 = puVar1[5];
      do {
        uVar7 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
        if ((((uVar7 & uVar8) != 0) || ((uVar7 & puVar1[7]) != 0)) || ((uVar7 & puVar1[9]) != 0)) {
          iVar5 = *piVar3;
          if (iVar5 == 0) {
            fw_uart_set_select_notif_callback(uVar6,fw_select_notif_callback_isr);
            iVar5 = *piVar3;
            uVar8 = puVar1[5];
          }
          *piVar3 = iVar5 + 1;
        }
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 1;
      } while ((int)uVar6 < iVar4);
      uVar6 = 0;
      while( true ) {
        uVar7 = 1U << 0x20 - (0x20 - (uVar6 & 0x1f));
        if ((((uVar7 & uVar8) != 0) && (iVar5 = fw_uart_get_buffered_data_len(uVar6,&frame.iStack_28), iVar5 == 0)) &&
           (frame.iStack_28 != 0)) {
          uVar2 = *puVar1;
          uVar9 = puVar1[1];
          *param_2 = *param_2 | uVar7;
          fw_esp_vfs_select_triggered(uVar2,uVar9);
        }
        uVar6 = uVar6 + 1;
        if (iVar4 <= (int)uVar6) break;
        uVar8 = puVar1[5];
      }
    }
    fw_xPortEnterCriticalTimeout(&DAT_3fca5e98,0xffffffff);
    iVar5 = DAT_3fcb39a8 + 1;
    iVar4 = fw_heap_caps_realloc(DAT_3fcb39ac,iVar5 * 4,0x804);
    if (iVar4 != 0) {
      DAT_3fcb39ac = iVar4;
      *(undefined4 **)(DAT_3fcb39a8 * 4 + iVar4) = puVar1;
      DAT_3fcb39a8 = iVar5;
      fw_vPortExitCritical(&DAT_3fca5e98);
      fw_uart_get_selectlock();
      fw_vPortExitCritical__gh_args0();
      uVar2 = 0;
      *param_7 = (int)puVar1;
      goto LAB_4202ab32;
    }
    fw_vPortExitCritical(&DAT_3fca5e98);
    fw_uart_get_selectlock();
    fw_vPortExitCritical__gh_args0();
    fw_free(puVar1);
  }
  uVar2 = 0x101;
LAB_4202ab32:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcb3174) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return uVar2;
}

/* Native entry 0x4202ab4c. 0 conflicting call view(s).
 * SHA-256 4638d89267b64f0103e1c0bc0de0428dbf115a57f821f84deb9a211df6defd4b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ab4c FUN_4202ab4c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_uart_access(undefined4 param_1, char *param_2, uint param_3)
{
  char cVar1;
  int iVar2;

  cVar1 = *param_2;
  if (((((cVar1 == '/') && (param_2[1] == '0')) && (param_2[2] == '\0')) ||
      (((cVar1 == '/' && (param_2[1] == '1')) && (param_2[2] == '\0')))) ||
     (((cVar1 == '/' && (param_2[1] == '2')) && (param_2[2] == '\0')))) {
    if (param_3 == 0) {
      return 0;
    }
    if (((param_3 >> 1 & 3) != 0) && ((param_3 & 1) == 0)) {
      return param_3 & 1;
    }
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 0xd;
  }
  else {
    iVar2 = rur(0xe7);
    *(undefined4 *)(iVar2 + 8) = 2;
  }
  return 0xffffffff;
}

/* Native entry 0x4202abc0. 0 conflicting call view(s).
 * SHA-256 eee6e45945981f1e62e954dd844ff8f00e790d01f61d2156afee082fe42e125f */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202abc0 FUN_4202abc0 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_uart_open(undefined4 param_1, char *param_2, uint param_3)
{
  char cVar1;
  int iVar2;

  cVar1 = *param_2;
  if (((cVar1 != '/') || (param_2[1] != '0')) || (iVar2 = 0, param_2[2] != '\0')) {
    if (((cVar1 == '/') && (param_2[1] == '1')) && (param_2[2] == '\0')) {
      iVar2 = 1;
    }
    else if (((cVar1 != '/') || (param_2[1] != '2')) || (iVar2 = 2, param_2[2] != '\0')) {
      iVar2 = rur(0xe7);
      *(undefined4 *)(iVar2 + 8) = 2;
      return -1;
    }
  }
  (&PTR_PTR_3c0468d0)[iVar2][0x10] = (byte)(param_3 >> 0xe) & 1;
  return iVar2;
}

/* Native entry 0x4202ac2c. 1 conflicting call view(s).
 * SHA-256 06850ebdca1b2af3e3753c27fbe40892665b6d251898397bc11dfa202ab173bc */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ac2c FUN_4202ac2c */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

int fw_uart_write(undefined4 param_1, uint param_2, char *param_3, int param_4)
{
  char cVar1;
  char *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined *puVar5;

  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  puVar5 = (&PTR_PTR_3c0468d0)[param_2];
  iVar4 = *(int *)(puVar5 + 0x14);
  pcVar3 = *(code **)(puVar5 + 0x1c);
  fw__lock_acquire_recursive(puVar5 + 0xc);
  if (param_4 != 0) {
    pcVar2 = param_3 + param_4;
    do {
      cVar1 = *param_3;
      if (((cVar1 != '\n') || (iVar4 == 2)) || ((*pcVar3)(param_2,0xd), iVar4 != 1)) {
        (*pcVar3)(param_2,cVar1);
      }
      param_3 = param_3 + 1;
    } while (pcVar2 != param_3);
  }
  fw__lock_release_recursive(puVar5 + 0xc);
  return param_4;
}

/* Native entry 0x4202aca4. 1 conflicting call view(s).
 * SHA-256 79b4fd8c2e268e5116ac046f53406a5f6f45efa10e2c1c1e10c2f4b3670f51b0 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202aca4 FUN_4202aca4 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_close(undefined4 param_1, uint param_2)
{
  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  return 0;
}

/* Native entry 0x4202acbc. 0 conflicting call view(s).
 * SHA-256 152be4b082988617e3f55ba99eef885fc18ef2b5e0d309a38321a9c37bf4f00d */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202acbc FUN_4202acbc */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw___esp_sys_init_fn_init_vfs_uart(void)
{
  int iVar1;

  iVar1 = fw_esp_vfs_register_fs("/dev/uart",&PTR_FUN_3c046844,10,0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    fw_abort();
  }
  return 0;
}

/* Native entry 0x4202acd8. 1 conflicting call view(s).
 * SHA-256 3e6dcf019c5df5eb6ab290ffc2edf21f42414fc279ee8e41f99ad57e4c11d266 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202acd8 FUN_4202acd8 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_fstat(undefined4 param_1, uint param_2, void *param_3)
{
  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  memset(param_3,0,0x58);
  *(undefined4 *)((int)param_3 + 4) = 0x2000;
  return 0;
}

/* Native entry 0x4202ad04. 1 conflicting call view(s).
 * SHA-256 c6dfbdf43e3fabd90b70c6fa546c22a629006abae067fdfeb2b2caabecf32007 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ad04 FUN_4202ad04 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_fsync(undefined4 param_1, uint param_2)
{
  undefined *puVar1;

  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  puVar1 = (&PTR_PTR_3c0468d0)[param_2];
  fw__lock_acquire_recursive(puVar1 + 0xc);
  uart_tx_wait_idle(param_2);
  fw__lock_release_recursive(puVar1 + 0xc);
  return 0;
}

/* Native entry 0x4202ad40. 1 conflicting call view(s).
 * SHA-256 392a3cf1ca9137ac193ec5e5f383e6901ea6564d3aff8f83fc90145acdf7b756 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ad40 FUN_4202ad40 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

undefined4 fw_uart_fcntl(undefined4 param_1, uint param_2, int param_3, uint param_4)
{
  undefined4 uVar1;
  int iVar2;

  if (2 < param_2) {
                    /* WARNING: Subroutine does not return */
    fw___assert_func__gh_args3(0,0,0);
  }
  if (param_3 == 3) {
    uVar1 = 2;
    if ((&PTR_PTR_3c0468d0)[param_2][0x10] != '\0') {
      uVar1 = 0x4002;
    }
  }
  else if (param_3 == 4) {
    uVar1 = 0;
    (&PTR_PTR_3c0468d0)[param_2][0x10] = (byte)(param_4 >> 0xe) & 1;
  }
  else {
    iVar2 = rur(0xe7);
    uVar1 = 0xffffffff;
    *(undefined4 *)(iVar2 + 8) = 0x58;
  }
  return uVar1;
}

/* Native entry 0x4202ad94. 1 conflicting call view(s).
 * SHA-256 183caecd47c0324beb52c1dc773269f8425afe063827879ffb70b32f52b04672 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202ad94 FUN_4202ad94 */

/* Candidate boundary: aligned Xtensa ENTRY a1 prologue; verify function extent manually. */

uint fw_uart_read(undefined4 param_1, uint param_2, int param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;

  if (2 < param_2) goto LAB_4202ad9c;
  puVar4 = (&PTR_PTR_3c0468d0)[param_2];
  puVar5 = puVar4 + 8;
  fw__lock_acquire_recursive(puVar5);
  if (puVar4[0x10] == '\0') {
    iVar7 = *(int *)(puVar4 + 4);
    if (iVar7 == -1) {
      iVar7 = (**(code **)(puVar4 + 0x20))(param_2);
      uVar1 = (**(code **)(puVar4 + 0x24))(param_2);
      iVar6 = *(int *)(puVar4 + 4);
      if (iVar7 == -1) {
        if (iVar6 == -1) goto LAB_4202ae18;
        uVar1 = uVar1 + 1;
        uVar1 = (uVar1 < param_4) * uVar1 + (uVar1 >= param_4) * param_4;
        iVar7 = iVar6;
        goto joined_r0x4202ae12;
      }
      uVar1 = uVar1 + 1;
      if (iVar6 != -1) goto LAB_4202ae30;
      uVar1 = (param_4 < uVar1) * param_4 + (param_4 >= uVar1) * uVar1;
      if (uVar1 != 0) goto LAB_4202aef1;
    }
    else {
      *(undefined4 *)(puVar4 + 4) = 0xffffffff;
      iVar2 = (**(code **)(puVar4 + 0x24))(param_2);
      iVar6 = *(int *)(puVar4 + 4);
      uVar1 = iVar2 + 1;
      if (iVar6 != -1) {
LAB_4202ae30:
        uVar1 = uVar1 + 1;
      }
      uVar1 = (uVar1 < param_4) * uVar1 + (uVar1 >= param_4) * param_4;
      if (uVar1 != 0) {
LAB_4202aef1:
        uVar3 = 0;
        goto LAB_4202ae58;
      }
      if (iVar6 != -1) {
LAB_4202ad9c:
                    /* WARNING: Subroutine does not return */
        fw___assert_func__gh_args3(0,0,0);
      }
    }
    *(int *)(puVar4 + 4) = iVar7;
  }
  else {
    uVar1 = (**(code **)(puVar4 + 0x24))(param_2);
    iVar6 = *(int *)(puVar4 + 4);
    if (iVar6 != -1) {
      uVar1 = uVar1 + 1;
    }
LAB_4202ae18:
    uVar1 = (uVar1 < param_4) * uVar1 + (uVar1 >= param_4) * param_4;
    iVar7 = iVar6;
joined_r0x4202ae12:
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        if (iVar7 == -1) {
          iVar7 = (**(code **)(puVar4 + 0x20))(param_2);
          if (iVar7 == -1) goto LAB_4202ad9c;
        }
        else {
          *(undefined4 *)(puVar4 + 4) = 0xffffffff;
        }
LAB_4202ae58:
        if (iVar7 == 0xd) {
          if (*(int *)(puVar4 + 0x18) == 1) {
            iVar7 = 10;
          }
          else {
            if (*(int *)(puVar4 + 0x18) == 0) {
              iVar7 = *(int *)(puVar4 + 4);
              if (iVar7 == -1) {
                iVar7 = (**(code **)(puVar4 + 0x20))(param_2);
                if (iVar7 == -1) {
                  if (*(int *)(puVar4 + 4) != -1) goto LAB_4202ad9c;
                  *(undefined4 *)(puVar4 + 4) = 0xd;
                  fw__lock_release_recursive(puVar5);
                  if (uVar3 != 0) {
                    return uVar3;
                  }
                  goto LAB_4202aed5;
                }
                if (iVar7 == 10) goto LAB_4202ae9c;
                if (*(int *)(puVar4 + 4) != -1) goto LAB_4202ad9c;
              }
              else {
                *(undefined4 *)(puVar4 + 4) = 0xffffffff;
                if (iVar7 == 10) {
LAB_4202ae9c:
                  uVar1 = uVar1 - 1;
                  goto LAB_4202aeb6;
                }
              }
              *(int *)(puVar4 + 4) = iVar7;
            }
            iVar7 = 0xd;
          }
        }
LAB_4202aeb6:
        *(char *)(param_3 + uVar3) = (char)iVar7;
        uVar3 = uVar3 + 1;
        if (uVar1 <= uVar3) {
          fw__lock_release_recursive(puVar5);
          return uVar3;
        }
        iVar7 = *(int *)(puVar4 + 4);
      } while( true );
    }
  }
  fw__lock_release_recursive(puVar5);
LAB_4202aed5:
  iVar7 = rur(0xe7);
  *(undefined4 *)(iVar7 + 8) = 0xb;
  return 0xffffffff;
}

/* Native entry 0x4202af00. 0 conflicting call view(s).
 * SHA-256 4ca66870c9fc138cb01e7d56f7954b48c6074330a3260040f9aa31654b369421 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202af00 FUN_4202af00 */

undefined ** fw_esp_vfs_uart_get_vfs(void)
{
  return &PTR_FUN_3c046844;
}

