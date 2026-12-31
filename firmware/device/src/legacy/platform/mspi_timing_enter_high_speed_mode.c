/* Medius v3.6.2 device | mspi_timing_enter_high_speed_mode
 * Native entry: 0x40394968. Function-byte SHA-256:
 * 89cfd82d9875481532be6d1f3f4a126d4d2a8f7f7d461746e32eb5cb48ea6506
 * Reviewed source: v3.4.7 device/platform/mspi.c, 0x403844ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x403844ac.
 * Instruction-checked recovered C.
 * Original function-byte SHA-256:
 * dcb2452284d663336dfee3618e1544f16ff009af8d1bceac33bf9e3fe9fc2453.
 */

/* Device specialization: program flash to 80 MHz, then PSRAM to 40 MHz,
 * both with speed-mode argument 1. Forward LOW BYTE of control_spi1 to both
 * helpers; only flash can update SPI1. No cache freeze, tuning, lock, delay
 * or return status. Distinct from the host's flash-only high-speed path. */
void mspi_timing_enter_high_speed_mode(unsigned char control_spi1)
{
    mspi_timing_config_set_flash_clock(80,1,control_spi1);
    mspi_timing_config_set_psram_clock(40,1,control_spi1);
}
