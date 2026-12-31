/* Medius v3.6.2 host | esp_panic_handler_increment_entry_count
 * Native entry: 0x4202c538. Function-byte SHA-256:
 * b4b84a4d64b55e79cfa9d10ab6613005f68e36a0091ad394dbd54b2e7b0d4df6
 * Reviewed source: v3.4.7 host/platform/panic_watchdogs.c, 0x42002c30.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8d4d5d20f2edc61fa9facace39756e573ce2fb15e17d87f0e51af1102e463837. */
/*
 * Select this core using PRID bit13, load its panic count, add1 modulo32 and
 * store it before testing the new value. Counts>=3 trigger a panic restart;
 * wrapped0 does not. This is a plain load/store increment with no lock, CAS,
 * MEMW or saturation, and does not alter the other core's count.
 * The host prints the fixed recursive-panic diagnostic before restarting.
 */
void esp_panic_handler_increment_entry_count(void)
{
    unsigned int core=(xtensa_read_prid()>>13)&1U;
    unsigned int count=PANIC_ENTRY_COUNTS[core]+1U;
    PANIC_ENTRY_COUNTS[core]=count;
    if (count>=3U) {
        panic_print_str(REVIEWED_STRING(0x3c040978U, "Panic handler entered multiple times. Abort panic handling. Rebooting ...\r\n"));
        panic_restart();
    }
}
