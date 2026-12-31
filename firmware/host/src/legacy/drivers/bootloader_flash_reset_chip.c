/* Medius v3.6.2 host | bootloader_flash_reset_chip
 * Native entry: 0x40381864. Function-byte SHA-256:
 * be9ff79621c5f8d93a03fa6ca6e5d132472b03bdb0219267796ad10f91c50f52
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037c1d8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037c1d8.
 *
 * Pulses CTRL2 sync-reset low/high/low, writing SPI1 then SPI0 at each level; sends0x05 with no data phases
 * to idle the host, and checks SPI1 CMD. Returns -1 if still busy; otherwise sends reset-
 * enable0x66 and reset0x99 and returns0. It ignores command responses and supplies no independent
 * lock or timeout.
 *
 * Calls: bootloader_flash_execute_command_common.
 *
 * Called by: rtc_brownout_isr_handler.
 *
 * Original function-byte SHA-256:
 * 47fd669454d88a1b35e1ebfe8f25eb643ee4aa50628c7a7a2965e71ef81db3fe.
 */

/* Reference: ESP-IDF v5.4.4
   components/bootloader_support/bootloader_flash/src/bootloader_flash.c. */

/*
 * Returns: 0 after issuing reset-enable/reset; -1 if SPI1 CMD remains busy after the initial idle
 *   command.
 * Requirements/effects: Pulses SPI1 and SPI0 CTRL2 reset, uses commands0x05/0x66/0x99 and ignores
 *   command replies. Shared helper polling is unbounded and no independent lock is taken.
 */

int bootloader_flash_reset_chip(void)
{
  unsigned int control2_value;
  unsigned int command_status;

  memw();
  control2_value = MSPI1->ctrl2;
  memw();
  MSPI1->ctrl2 = control2_value & 0x7fffffff;
  memw();
  control2_value = MSPI0->ctrl2;
  memw();
  MSPI0->ctrl2 = control2_value & 0x7fffffff;
  memw();
  control2_value = MSPI1->ctrl2;
  memw();
  MSPI1->ctrl2 = control2_value | 0x80000000;
  memw();
  control2_value = MSPI0->ctrl2;
  memw();
  MSPI0->ctrl2 = control2_value | 0x80000000;
  memw();
  control2_value = MSPI1->ctrl2;
  memw();
  MSPI1->ctrl2 = control2_value & 0x7fffffff;
  memw();
  control2_value = MSPI0->ctrl2;
  memw();
  MSPI0->ctrl2 = control2_value & 0x7fffffff;
  bootloader_flash_execute_command_common(0x05,0,0,0,0,0,0);
  memw();
  command_status = MSPI1->cmd;
  if (command_status != 0)
    return -1;
  bootloader_flash_execute_command_common(0x66,0,0,0,0,0,0);
  bootloader_flash_execute_command_common(0x99,0,0,0,0,0,0);
  return 0;
}
