/* Medius v3.6.2 device | panic_restart
 * Native entry: 0x42003540. Function-byte SHA-256:
 * d6b3ed161159fc19c7fe6b6f123935fb632c33c232539ef2e316a55868e773a6
 * Reviewed source: v3.4.7 device/platform/panic_watchdogs.c, 0x42003554.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9570629b6528cd26323214df191fff9b0f02dfc7163e3e6e7d6b20027d7b0903. */
/* Call the no-OS restart routine with no arguments. If it returns, execute
 * the native illegal instruction. No normal return, watchdog setup, delay,
 * output or recovery is supplied by this wrapper. */
void panic_restart(void)
{
    panic_restart_boundary();
    __asm__ volatile("ill");
    __builtin_unreachable();
}
