/* Medius v3.6.2 host | panic_restart
 * Native entry: 0x4200438c. Function-byte SHA-256:
 * 1bd8f08fe30b22900f4af4efba37018bea0420390d8fb8e9780a7b9f261aa820
 * Reviewed source: v3.4.7 host/platform/panic_watchdogs.c, 0x42003288.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * bbfc92c82f6b09380c53ba3d2230feba1efdaf294c46ab04e4927952788dae85. */
/* Call the no-OS restart routine with no arguments. If it returns, execute
 * the native illegal instruction. No normal return, watchdog setup, delay,
 * output or recovery is supplied by this wrapper. */
void panic_restart(void)
{
    panic_restart_boundary();
    __asm__ volatile("ill");
    __builtin_unreachable();
}
