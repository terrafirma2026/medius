/* Medius v3.6.2 device. Generated for analysis.
 * Original Ghidra diagnostics are retained below each entry. */
#include "abi.h"
#include "externals.h"
#include "globals.h"
#include "state.h"

/* Native entry 0x42023790. 0 conflicting call view(s).
 * SHA-256 869f30e7b564707226858c0c7d79ce3a856a3ecbdbaabe4eace250ad76c0f503 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023790 FUN_42023790 */

void fw_uart_ll_enable_bus_clock(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;

  param_2 = param_2 & 1;
  if (param_1 == 1) {
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    param_2 = param_2 << 5;
    uVar2 = 0xffffffdf;
  }
  else {
    if (param_1 == 2) {
      memw();
      uVar1 = SYSTEM_PERIP_CLK_EN1_REG;
      memw();
      SYSTEM_PERIP_CLK_EN1_REG = uVar1 & 0xfffffdff | param_2 << 9;
      return;
    }
    if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
      fw_abort();
    }
    memw();
    uVar1 = SYSTEM_PERIP_CLK_EN0_REG;
    param_2 = param_2 << 2;
    uVar2 = 0xfffffffb;
  }
  memw();
  SYSTEM_PERIP_CLK_EN0_REG = uVar1 & uVar2 | param_2;
  return;
}

/* Native entry 0x420237e8. 0 conflicting call view(s).
 * SHA-256 30ebe2ef6e42707ed1c376e940dad645d299e2ce8a068867b41bc8c6339a5d15 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420237e8 FUN_420237e8 */

undefined4 fw_uart_try_set_iomux_pin(uint param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(&DAT_3c057940 + (param_1 * 7 + param_3) * 4);
  uVar1 = 0;
  if ((((~uVar4 & 0x78000) != 0) && ((~uVar4 & 0x7fff) != 0)) &&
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

/* Native entry 0x42023834. 4 conflicting call view(s).
 * SHA-256 3c3c3d00d3d9ca925c1f55aded8339da4bcc4e93968ee52ac01f5fe3a4172e1e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023834 FUN_42023834 */

void fw_uart_release_pin(
    uint param_1, int param_2, int param_3, int param_4, int param_5, char param_6,
    char param_7)
{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 < 3) {
    iVar3 = param_1 * 0x40;
    uVar2 = 0;
    if ((param_2 != 0) && (-1 < *(int *)(&DAT_3fcb8a94 + iVar3))) {
      fw_gpio_output_disable__gh_args0();
      fw_gpio_sleep_sel_en(*(undefined4 *)(&DAT_3fcb8a94 + iVar3));
      uVar2 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8a94 + iVar3));
      *(undefined4 *)(&DAT_3fcb8a94 + iVar3) = 0xffffffff;
    }
    if ((param_3 != 0) && (-1 < *(int *)(&DAT_3fcb8a98 + iVar3))) {
      rom_gpio_matrix_in(0x38,*(uint *)(&DAT_3c057944 + param_1 * 0x1c) >> 0x14,0);
      fw_gpio_sleep_sel_en(*(undefined4 *)(&DAT_3fcb8a98 + iVar3));
      uVar1 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8a98 + iVar3));
      uVar2 = uVar2 | uVar1;
      *(undefined4 *)(&DAT_3fcb8a98 + iVar3) = 0xffffffff;
    }
    if ((param_4 != 0) && (-1 < *(int *)(&DAT_3fcb8a9c + iVar3))) {
      fw_gpio_output_disable__gh_args0();
      uVar1 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8a9c + iVar3));
      uVar2 = uVar2 | uVar1;
      *(undefined4 *)(&DAT_3fcb8a9c + iVar3) = 0xffffffff;
    }
    if ((param_5 != 0) && (-1 < *(int *)(&DAT_3fcb8aa0 + iVar3))) {
      rom_gpio_matrix_in(0x3c,*(uint *)(&DAT_3c05794c + param_1 * 0x1c) >> 0x14,0);
      uVar1 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8aa0 + iVar3));
      uVar2 = uVar2 | uVar1;
      *(undefined4 *)(&DAT_3fcb8aa0 + iVar3) = 0xffffffff;
    }
    if ((param_6 != '\0') && (-1 < *(int *)(&DAT_3fcb8aa4 + iVar3))) {
      fw_gpio_output_disable__gh_args0();
      uVar1 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8aa4 + iVar3));
      uVar2 = uVar2 | uVar1;
      *(undefined4 *)(&DAT_3fcb8aa4 + iVar3) = 0xffffffff;
    }
    if ((param_7 != '\0') && (-1 < *(int *)(&DAT_3fcb8aa8 + iVar3))) {
      rom_gpio_matrix_in(0x3c,*(uint *)(&DAT_3c057954 + param_1 * 0x1c) >> 0x14,0);
      uVar1 = __ashldi3(1,0,*(undefined4 *)(&DAT_3fcb8aa8 + iVar3));
      uVar2 = uVar2 | uVar1;
      *(undefined4 *)(&DAT_3fcb8aa8 + iVar3) = 0xffffffff;
    }
    fw_esp_gpio_revoke__gh_args2(*(uint *)(&DAT_3fcb8ab0 + iVar3) & uVar2,0);
    *(uint *)(&DAT_3fcb8ab0 + iVar3) =
         uVar2 & *(uint *)(&DAT_3fcb8ab0 + iVar3) ^ *(uint *)(&DAT_3fcb8ab0 + iVar3);
    *(undefined4 *)(&DAT_3fcb8ab4 + iVar3) = 0;
  }
  return;
}

/* Native entry 0x4202398c. 0 conflicting call view(s).
 * SHA-256 5ba8d810529ad8b5060c13ba4e9abaeb678674cd0b93b293c76e794e2110184e */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x4202398c FUN_4202398c */

undefined4 fw_uart_module_enable(uint param_1)
{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (2 < param_1) {
    return 0;
  }
  fw__lock_acquire(&DAT_3fcb8a78 + (param_1 & 0xffff) * 0x40);
  uVar1 = 0;
  iVar2 = param_1 * 0x40;
  if ((&DAT_3fcb8a90)[iVar2] != '\0') goto LAB_42023a9f;
  fw_periph_rcc_enter();
  fw_uart_ll_enable_bus_clock(param_1,1);
  fw_periph_rcc_exit();
  puVar3 = &DR_REG_UART_BASE;
  if ((param_1 != 0) && (puVar3 = &DR_REG_UART2_BASE, param_1 == 1)) {
    puVar3 = &DR_REG_UART1_BASE;
  }
  memw();
  uVar4 = puVar3[0x18];
  memw();
  puVar3[0x18] = uVar4 & 0xf7ffffff;
  memw();
  uVar4 = puVar3[0x18];
  memw();
  puVar3[0x18] = uVar4 & 0xefffffff;
  if (*(int *)(&DAT_3fcb8a98 + iVar2) == -1) {
    rom_gpio_matrix_in(0x38,*(uint *)(&DAT_3c057944 + param_1 * 0x1c) >> 0x14,0);
  }
  fw_periph_rcc_enter();
  if (param_1 == 1) {
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN0_REG;
    uVar6 = 0xffffffdf;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar4 & 0xffffffdf;
    puVar3 = &DR_REG_UART1_BASE;
    memw();
    uVar4 = UART_CLK_CONF_REG_UART1;
    memw();
    UART_CLK_CONF_REG_UART1 = uVar4 | 0x800000;
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN0_REG;
    uVar5 = 0x20;
LAB_42023ad4:
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar4 | uVar5;
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN0_REG;
    memw();
    SYSTEM_PERIP_RST_EN0_REG = uVar4 & uVar6;
  }
  else {
    if (param_1 != 2) {
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      uVar6 = 0xfffffffb;
      memw();
      SYSTEM_PERIP_RST_EN0_REG = uVar4 & 0xfffffffb;
      puVar3 = &DR_REG_UART_BASE;
      memw();
      uVar4 = UART_CLK_CONF_REG_UART0;
      memw();
      UART_CLK_CONF_REG_UART0 = uVar4 | 0x800000;
      memw();
      uVar4 = SYSTEM_PERIP_RST_EN0_REG;
      uVar5 = 4;
      goto LAB_42023ad4;
    }
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar4 & 0xfffffdff;
    puVar3 = &DR_REG_UART2_BASE;
    memw();
    uVar4 = UART_CLK_CONF_REG_UART2;
    memw();
    UART_CLK_CONF_REG_UART2 = uVar4 | 0x800000;
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar4 | 0x200;
    memw();
    uVar4 = SYSTEM_PERIP_RST_EN1_REG;
    memw();
    SYSTEM_PERIP_RST_EN1_REG = uVar4 & 0xfffffdff;
  }
  memw();
  uVar4 = puVar3[0x1e];
  memw();
  puVar3[0x1e] = uVar4 & 0xff7fffff;
  fw_periph_rcc_exit();
  fw_periph_rcc_enter();
  fw_periph_rcc_exit();
  (&DAT_3fcb8a90)[iVar2] = 1;
  uVar1 = 1;
LAB_42023a9f:
  fw__lock_release(&DAT_3fcb8a78 + (param_1 & 0xffff) * 0x40);
  return uVar1;
}

/* Native entry 0x42023b18. 2 conflicting call view(s).
 * SHA-256 c62eb69689f026e4cc6bd08b26f701338c0646878fd4c6f6813584a37d74a129 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023b18 FUN_42023b18 */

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
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined4 uVar10;

  memw();
  memw();
  frame.local_24 = DAT_3fcc68c8;
  if (param_1 < 3) {
    fw_uart_hal_get_sclk(&PTR_DR_REG_UART_BASE_3fcb8a80 + param_1 * 0x10,&frame.uStack_30);
    iVar4 = fw_esp_clk_tree_src_get_freq_hz(frame.uStack_30,0,&frame.uStack_2c);
    if (iVar4 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c055dd2,"E (%lu) %s: %s(%d): invalid src_clk\n",uVar2,&DAT_3c055dd2,
                   "uart_set_baudrate",0x188);
      goto LAB_42023b95;
    }
    iVar3 = param_1 * 0x40 + 0x3fcb8a88;
    fw_xPortEnterCriticalTimeout(iVar3,0xffffffff);
    fw_periph_rcc_enter();
    bVar1 = false;
    if (param_2 != 0) {
      iVar7 = -1;
      uVar5 = frame.uStack_2c - 1;
      if (uVar5 != 0xffffffff) {
        iVar7 = 0;
      }
      uVar6 = uVar5 + param_2 * 0xfff;
      iVar7 = iVar7 + (int)((ulonglong)param_2 * 0xfff >> 0x20);
      if (uVar6 < uVar5) {
        iVar7 = iVar7 + 1;
      }
      iVar7 = __udivdi3(uVar6,iVar7);
      bVar1 = false;
      if (iVar7 - 1U < 0x100) {
        puVar8 = (&PTR_DR_REG_UART_BASE_3fcb8a80)[param_1 * 0x10];
        memw();
        uVar6 = *(uint *)(puVar8 + 0x14);
        uVar5 = (frame.uStack_2c << 4) / (param_2 * iVar7);
        memw();
        *(uint *)(puVar8 + 0x14) = uVar6 & 0xfffff000 | uVar5 >> 4 & 0xfff;
        memw();
        uVar6 = *(uint *)(puVar8 + 0x14);
        memw();
        *(uint *)(puVar8 + 0x14) = uVar6 & 0xff0fffff | (uVar5 & 0xf) << 0x14;
        memw();
        uVar5 = *(uint *)(puVar8 + 0x78);
        memw();
        memw();
        frame.uStack_28 = uVar5 & 0xfff00fff | (iVar7 - 1U & 0xff) << 0xc;
        memw();
        memw();
        memw();
        *(uint *)(puVar8 + 0x78) = frame.uStack_28;
        bVar1 = true;
      }
    }
    fw_periph_rcc_exit();
    fw_vPortExitCritical(iVar3);
    if (bVar1) goto LAB_42023b95;
    uVar2 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): baud rate unachievable\n";
    uVar10 = 0x197;
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar9 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar10 = 0x182;
  }
  fw_esp_log__gh_args7(1,&DAT_3c055dd2,pcVar9,uVar2,&DAT_3c055dd2,"uart_set_baudrate",uVar10);
  iVar4 = -1;
LAB_42023b95:
  memw();
  memw();
  if (frame.local_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

/* Native entry 0x42023ca0. 2 conflicting call view(s).
 * SHA-256 c909d36c7daffe8b46db6653d1aec7425d5e6325aa53c8b2d5cb24e7c0660bc1 */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x42023ca0 FUN_42023ca0 */

undefined4 fw__uart_set_pin6(
    uint param_1, uint param_2, uint param_3, uint param_4, uint param_5,
    uint param_6, uint param_7)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 uVar11;

  if (param_1 < 3) {
    if (((int)param_2 < 0) ||
       ((param_2 < 0x31 && (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_2), (uVar2 & 1) != 0)))) {
      if (((int)param_3 < 0) ||
         ((param_3 < 0x31 && (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_3), (uVar2 & 1) != 0)))) {
        if (((int)param_4 < 0) ||
           ((param_4 < 0x31 && (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_4), (uVar2 & 1) != 0))))
        {
          if (((int)param_5 < 0) ||
             ((param_5 < 0x31 && (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_5), (uVar2 & 1) != 0)))
             ) {
            if (((int)param_6 < 0) ||
               ((param_6 < 0x31 && (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_6), (uVar2 & 1) != 0)
                ))) {
              if (((int)param_7 < 0) ||
                 ((param_7 < 0x31 &&
                  (uVar2 = __lshrdi3(0xfc3fffff,0x1ffff,param_7), (uVar2 & 1) != 0)))) {
                fw_uart_release_pin(param_1,((int)param_2 >> 0x1f) + 1,((int)param_3 >> 0x1f) + 1,
                             ((int)param_4 >> 0x1f) + 1,((int)param_5 >> 0x1f) + 1,
                             ((int)param_6 >> 0x1f) + 1,((int)param_7 >> 0x1f) + 1);
                uVar5 = 0;
                if (0 < (int)param_2) {
                  uVar5 = __ashldi3(1,0,param_2);
                }
                uVar6 = 0;
                if (0 < (int)param_3) {
                  uVar6 = __ashldi3(1,0,param_3);
                }
                uVar7 = 0;
                if (0 < (int)param_4) {
                  uVar7 = __ashldi3(1,0,param_4);
                }
                uVar8 = 0;
                if (0 < (int)param_5) {
                  uVar8 = __ashldi3(1,0,param_5);
                }
                uVar9 = 0;
                if (0 < (int)param_6) {
                  uVar9 = __ashldi3(1,0,param_6);
                }
                uVar10 = 0;
                if (0 < (int)param_7) {
                  uVar10 = __ashldi3(1,0,param_7);
                }
                uVar10 = uVar10 | uVar9 | uVar8 | uVar7 | uVar6 | uVar5;
                if (-1 < (int)param_2) {
                  *(uint *)(&DAT_3fcb8a94 + param_1 * 0x40) = param_2;
                  fw_gpio_sleep_sel_dis(param_2);
                  if ((param_3 == param_2) || (iVar3 = fw_uart_try_set_iomux_pin(param_1,param_2,0), iVar3 == 0))
                  {
                    fw_gpio_matrix_output(param_2,*(uint *)(&DAT_3c057940 + param_1 * 0x1c) >> 0x14,0,0);
                  }
                }
                if (-1 < (int)param_3) {
                  *(uint *)(&DAT_3fcb8a98 + param_1 * 0x40) = param_3;
                  fw_gpio_sleep_sel_dis(param_3);
                  if ((param_3 == param_2) || (iVar3 = fw_uart_try_set_iomux_pin(param_1,param_3,1), iVar3 == 0))
                  {
                    uVar5 = __ashldi3(1,0,param_3);
                    uVar10 = uVar5 & uVar10 ^ uVar10;
                    fw_gpio_matrix_input(param_3,*(uint *)(&DAT_3c057944 + param_1 * 0x1c) >> 0x14,0);
                  }
                }
                if (-1 < (int)param_4) {
                  *(uint *)(&DAT_3fcb8a9c + param_1 * 0x40) = param_4;
                  iVar3 = fw_uart_try_set_iomux_pin(param_1,param_4,2);
                  if (iVar3 == 0) {
                    fw_gpio_matrix_output(param_4,*(uint *)(&DAT_3c057948 + param_1 * 0x1c) >> 0x14,0,0);
                  }
                }
                if (-1 < (int)param_5) {
                  *(uint *)(&DAT_3fcb8aa0 + param_1 * 0x40) = param_5;
                  iVar3 = fw_uart_try_set_iomux_pin(param_1,param_5,3);
                  if (iVar3 == 0) {
                    uVar5 = __ashldi3(1,0,param_5);
                    uVar10 = uVar5 & uVar10 ^ uVar10;
                    fw_gpio_matrix_input(param_5,*(uint *)(&DAT_3c05794c + param_1 * 0x1c) >> 0x14,0);
                  }
                }
                if (-1 < (int)param_6) {
                  *(uint *)(&DAT_3fcb8aa4 + param_1 * 0x40) = param_6;
                  iVar3 = fw_uart_try_set_iomux_pin(param_1,param_6,4);
                  if (iVar3 == 0) {
                    fw_gpio_matrix_output(param_6,*(uint *)(&DAT_3c057950 + param_1 * 0x1c) >> 0x14,0,0);
                  }
                }
                if (-1 < (int)param_7) {
                  *(uint *)(&DAT_3fcb8aa8 + param_1 * 0x40) = param_7;
                  iVar3 = fw_uart_try_set_iomux_pin(param_1,param_7,5);
                  if (iVar3 == 0) {
                    uVar5 = __ashldi3(1,0,param_7);
                    uVar10 = uVar5 & uVar10 ^ uVar10;
                    fw_gpio_matrix_input(param_7,*(uint *)(&DAT_3c057954 + param_1 * 0x1c) >> 0x14,0);
                  }
                }
                *(ulonglong *)(&DAT_3fcb8ab0 + param_1 * 0x40) = uVar10;
                uVar5 = fw_esp_gpio_reserve__gh_args2((int)uVar10,(int)(uVar10 >> 0x20));
                uVar10 = uVar10 & uVar5;
                while( true ) {
                  if (uVar10 == 0) break;
                  uVar1 = __ctzdi2((int)uVar10,(int)(uVar10 >> 0x20));
                  uVar5 = __ashldi3(1,0,uVar1);
                  uVar10 = uVar5 & uVar10 ^ uVar10;
                  uVar11 = fw_esp_log_timestamp();
                  fw_esp_log(2,&DAT_3c055dd2,
                               "W (%lu) %s: GPIO %d is not usable, maybe used by others\n",uVar11,
                               &DAT_3c055dd2,uVar1);
                }
                return 0;
              }
              uVar1 = fw_esp_log_timestamp();
              pcVar4 = "E (%lu) %s: %s(%d): dsr_io_num error\n";
              uVar11 = 0x36b;
            }
            else {
              uVar1 = fw_esp_log_timestamp();
              pcVar4 = "E (%lu) %s: %s(%d): dtr_io_num error\n";
              uVar11 = 0x36a;
            }
          }
          else {
            uVar1 = fw_esp_log_timestamp();
            pcVar4 = "E (%lu) %s: %s(%d): cts_io_num error\n";
            uVar11 = 0x366;
          }
        }
        else {
          uVar1 = fw_esp_log_timestamp();
          pcVar4 = "E (%lu) %s: %s(%d): rts_io_num error\n";
          uVar11 = 0x365;
        }
      }
      else {
        uVar1 = fw_esp_log_timestamp();
        pcVar4 = "E (%lu) %s: %s(%d): rx_io_num error\n";
        uVar11 = 0x364;
      }
    }
    else {
      uVar1 = fw_esp_log_timestamp();
      pcVar4 = "E (%lu) %s: %s(%d): tx_io_num error\n";
      uVar11 = 0x363;
    }
  }
  else {
    uVar1 = fw_esp_log_timestamp();
    pcVar4 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar11 = 0x361;
  }
  fw_esp_log__gh_args7(1,&DAT_3c055dd2,pcVar4,uVar1,&DAT_3c055dd2,"_uart_set_pin6",uVar11);
  return 0xffffffff;
}

/* Native entry 0x420240e8. 5 conflicting call view(s).
 * SHA-256 62f48526019300445ad41b74f0807acdcfa43ebe79c87d0ba09be799c82cac0b */
/* Machine-generated Ghidra pseudocode. Verify types, function boundaries and Xtensa ABI.
 * 0x420240e8 FUN_420240e8 */

int fw_uart_param_config(uint param_1, uint *param_2)
{
  /* Ghidra frame offsets relative to incoming SP, starting at -0x38. */
  union {
    struct __attribute__((packed)) {
      byte pad_1_uStack_34[4];
      uint uStack_34;
      uint uStack_30;
      uint uStack_2c;
      uint uStack_28;
      int iStack_24;
    };
  } __attribute__((aligned(8))) frame;
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined4 uVar14;

  memw();
  memw();
  frame.iStack_24 = DAT_3fcc68c8;
  if (param_1 < 3) {
    if (param_2 == (uint *)0x0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): param null\n";
      uVar14 = 0x425;
      goto LAB_42024115;
    }
    if ((param_2[5] & 0x80) != 0) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): rx flow thresh error\n";
      uVar14 = 0x426;
      goto LAB_42024115;
    }
    if (3 < param_2[4]) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): hw_flowctrl mode error\n";
      uVar14 = 0x427;
      goto LAB_42024115;
    }
    if (3 < param_2[1]) {
      uVar2 = fw_esp_log_timestamp();
      pcVar13 = "E (%lu) %s: %s(%d): data bit error\n";
      uVar14 = 0x428;
      goto LAB_42024115;
    }
    if ((param_2[8] & 3) != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c055dd2,"E (%lu) %s: %s(%d): not able to power down in light sleep\n",
                   uVar2,&DAT_3c055dd2,"uart_param_config",0x42f);
      iVar4 = 0x106;
      goto LAB_4202411f;
    }
    fw_uart_module_enable(param_1);
    uVar3 = param_2[7];
    if (uVar3 == 0) {
      uVar3 = 4;
    }
    iVar4 = fw_esp_clk_tree_src_get_freq_hz(uVar3,0,&frame.uStack_34);
    if (iVar4 != 0) {
      uVar2 = fw_esp_log_timestamp();
      fw_esp_log__gh_args7(1,&DAT_3c055dd2,"E (%lu) %s: %s(%d): invalid src_clk\n",uVar2,&DAT_3c055dd2,
                   "uart_param_config",0x441);
      goto LAB_4202411f;
    }
    fw_esp_clk_tree_enable_src(uVar3,1);
    iVar6 = param_1 * 0x40 + 0x3fcb8a88;
    fw_xPortEnterCriticalTimeout(iVar6,0xffffffff);
    ppuVar5 = &PTR_DR_REG_UART_BASE_3fcb8a80 + param_1 * 0x10;
    fw_uart_hal_init__gh_args2(ppuVar5,param_1);
    fw_periph_rcc_enter();
    uVar8 = frame.uStack_34;
    puVar7 = (&PTR_DR_REG_UART_BASE_3fcb8a80)[param_1 * 0x10];
    if (uVar3 == 9) {
      memw();
      uVar9 = *(uint *)(puVar7 + 0x78) & 0xffcfffff;
      uVar11 = 0x200000;
    }
    else if (uVar3 == 0xb) {
      memw();
      uVar9 = *(uint *)(puVar7 + 0x78);
      uVar11 = 0x300000;
    }
    else {
      if (uVar3 != 4) goto LAB_42024277;
      memw();
      uVar9 = *(uint *)(puVar7 + 0x78) & 0xffcfffff;
      uVar11 = 0x100000;
    }
    memw();
    *(uint *)(puVar7 + 0x78) = uVar9 | uVar11;
    uVar9 = *param_2;
    bVar1 = false;
    if (uVar9 != 0) {
      iVar12 = -1;
      uVar11 = frame.uStack_34 - 1;
      if (uVar11 != 0xffffffff) {
        iVar12 = 0;
      }
      uVar10 = uVar11 + uVar9 * 0xfff;
      iVar12 = iVar12 + (int)((ulonglong)uVar9 * 0xfff >> 0x20);
      if (uVar10 < uVar11) {
        iVar12 = iVar12 + 1;
      }
      iVar12 = __udivdi3(uVar10,iVar12);
      bVar1 = false;
      if (iVar12 - 1U < 0x100) {
        memw();
        uVar11 = *(uint *)(puVar7 + 0x14);
        uVar8 = (uVar8 << 4) / (uVar9 * iVar12);
        memw();
        *(uint *)(puVar7 + 0x14) = uVar11 & 0xfffff000 | uVar8 >> 4 & 0xfff;
        memw();
        uVar9 = *(uint *)(puVar7 + 0x14);
        memw();
        *(uint *)(puVar7 + 0x14) = uVar9 & 0xff0fffff | (uVar8 & 0xf) << 0x14;
        memw();
        uVar8 = *(uint *)(puVar7 + 0x78);
        memw();
        memw();
        frame.uStack_30 = uVar8 & 0xfff00fff | (iVar12 - 1U & 0xff) << 0xc;
        memw();
        memw();
        bVar1 = true;
        memw();
        *(uint *)(puVar7 + 0x78) = frame.uStack_30;
      }
    }
    fw_periph_rcc_exit();
    uVar9 = param_2[6];
    puVar7 = (&PTR_DR_REG_UART_BASE_3fcb8a80)[param_1 * 0x10];
    uVar8 = 0;
    if (uVar9 != 0) {
      memw();
      frame.uStack_2c = *(uint *)(puVar7 + 0x78);
      memw();
      memw();
      frame.uStack_34 = frame.uStack_34 / ((frame.uStack_2c >> 0xc & 0xff) + 1);
      iVar12 = (int)((ulonglong)frame.uStack_34 * (ulonglong)uVar9 >> 0x20);
      uVar8 = frame.uStack_34 * uVar9 + 999999999;
      if (uVar8 < 999999999) {
        iVar12 = iVar12 + 1;
      }
      uVar8 = __udivdi3(uVar8,iVar12,1000000000,0);
      if (0xff < uVar8) {
LAB_42024277:
                    /* WARNING: Subroutine does not return */
        fw_abort();
      }
    }
    memw();
    uVar11 = *(uint *)(puVar7 + 0x18);
    memw();
    memw();
    frame.uStack_28 = uVar11 & 0xffffff00 | uVar8 & 0xff;
    memw();
    memw();
    memw();
    *(uint *)(puVar7 + 0x18) = frame.uStack_28;
    memw();
    uVar8 = *(uint *)(puVar7 + 0x18);
    memw();
    *(uint *)(puVar7 + 0x18) = uVar8 & 0xfffffeff | (uint)(uVar9 != 0) << 8;
    fw_uart_hal_set_parity(ppuVar5,param_2[2]);
    fw_uart_hal_set_data_bit_num(ppuVar5,param_2[1]);
    fw_uart_hal_set_stop_bits(ppuVar5,param_2[3]);
    fw_uart_hal_set_tx_idle_num(ppuVar5,0);
    fw_uart_hal_set_hw_flow_ctrl(ppuVar5,param_2[4],(char)param_2[5]);
    iVar12 = param_1 * 0x40;
    fw_vPortExitCritical(iVar6);
    fw_uart_hal_rxfifo_rst(ppuVar5);
    fw_uart_hal_txfifo_rst(ppuVar5);
    fw_esp_clk_tree_enable_src(*(undefined4 *)(&DAT_3fcb8a84 + iVar12),0);
    if (bVar1) {
      *(uint *)(&DAT_3fcb8a84 + iVar12) = uVar3;
      goto LAB_4202411f;
    }
    *(undefined4 *)(&DAT_3fcb8a84 + iVar12) = 0xffffffff;
    fw_esp_clk_tree_enable_src(uVar3,0);
    uVar2 = fw_esp_log_timestamp();
    fw_esp_log__gh_args5(1,&DAT_3c055dd2,"E (%lu) %s: baud rate unachievable\n",uVar2,&DAT_3c055dd2);
  }
  else {
    uVar2 = fw_esp_log_timestamp();
    pcVar13 = "E (%lu) %s: %s(%d): uart_num error\n";
    uVar14 = 0x424;
LAB_42024115:
    fw_esp_log__gh_args7(1,&DAT_3c055dd2,pcVar13,uVar2,&DAT_3c055dd2,"uart_param_config",uVar14);
  }
  iVar4 = -1;
LAB_4202411f:
  memw();
  memw();
  if (frame.iStack_24 != DAT_3fcc68c8) {
                    /* WARNING: Subroutine does not return */
    fw___stack_chk_fail();
  }
  return iVar4;
}

