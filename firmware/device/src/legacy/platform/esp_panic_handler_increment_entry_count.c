/* Medius v3.6.2 device | esp_panic_handler_increment_entry_count
 * Native entry: 0x42033630. Function-byte SHA-256:
 * 5b17f3fb539e872f361ddf50eb5c3df0087ad4599ee735a687f7dda1e2dc8b96
 * Reviewed source: v3.4.7 device/platform/panic_watchdogs.c, 0x42003188.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d5c9d79819774ffcabc68bdd68b52dd84210c90337d5a90f1055d5bd4fd3177f. */
/*
 * Select this core using PRID bit13, load its panic count, add1 modulo32 and
 * store it before testing the new value. Counts>=3 trigger a panic restart;
 * wrapped0 does not. This is a plain load/store increment with no lock, CAS,
 * MEMW or saturation, and does not alter the other core's count.
 * This image performs no diagnostic-output call on the recursive-panic path.
 */
void esp_panic_handler_increment_entry_count(void)
{
    unsigned int core=(xtensa_read_prid()>>13)&1U;
    unsigned int count=PANIC_ENTRY_COUNTS[core]+1U;
    PANIC_ENTRY_COUNTS[core]=count;
    if (count>=3U) {
        panic_restart();
    }
}
