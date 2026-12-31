/* Medius v3.6.2 host | spi_flash_os_check_yield
 * Native entry: 0x40395698. Function-byte SHA-256:
 * a9cc279d4a523444e1c9db53f2a432abf0c4cd3ffe862de05f961dde2cab478b
 * Reviewed source: v3.4.7 host/drivers/flash.c, 0x4037d168.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x4037d168.
 *
 * Asserts chip_status == 0. Uses unsigned low 32-us differences: a release interval >=1000us
 * resets acquired_since_us; otherwise an active interval >=20000us requests yield. Optionally
 * stores request 0/1 and returns TIMEOUT (0x107) or 0. This is a polled budget check, not a
 * software timer or an immediate task switch.
 *
 * Calls: esp_system_get_time, __assert_func.
 *
 * Original function-byte SHA-256:
 * 503cdf2ccc630e79d564e0752ba1f850e21b00d06c0658fbfceab3d1914631f9.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * flash_context: Writable flash-OS context holding low32 acquired/released microsecond timestamps.
 * chip_status: Must equal0; a nonzero value asserts without returning.
 * yield_requested: Optional uint32 output; receives1 when yielding is requested, otherwise0.
 * Returns: 0 when the active interval reaches20000us without a recent long release;
 *   otherwise0x107.
 * Requirements/effects: Uses modulo32 unsigned intervals. A release gap>=1000us resets acquisition
 *   time. Only checks a polled budget; does not itself yield or install a timer.
 */

int spi_flash_os_check_yield(FlashOsContext *flash_context,
    unsigned int chip_status,unsigned int *yield_requested)
{
    if (chip_status != 0)
        __assert_func(0,0,0,0);
    unsigned int now_us_low = (unsigned int)esp_system_get_time();
    volatile FlashOsContext *flash_state = flash_context;
    unsigned int released_us_low = flash_state->released_since_us;
    unsigned int should_yield = 0;
    int yield_status = 0x107;
    if (now_us_low - released_us_low >= 1000U) {
        flash_state->acquired_since_us = now_us_low;
    } else {
        unsigned int acquired_us_low = flash_state->acquired_since_us;
        if (now_us_low - acquired_us_low >= 20000U) {
            should_yield = 1;
            yield_status = 0;
        }
    }
    if (yield_requested != 0)
        *yield_requested = should_yield;
    return yield_status;
}
