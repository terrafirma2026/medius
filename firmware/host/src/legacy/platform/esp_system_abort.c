/* Medius v3.6.2 host | esp_system_abort
 * Native entry: 0x40387508. Function-byte SHA-256:
 * ac43a8c31daca1df93581ec97540bb73c47ffbe044a6f95545c9fab4dde43e6d
 * Reviewed source: v3.4.7 host/platform/panic.c, 0x403811e4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x403811e4.
 *
 * Passes abort details to panic_abort and never returns.
 *
 * Calls: panic_abort.
 *
 * Called by: vApplicationStackOverflowHook, __assert_func, abort.
 *
 * Original function-byte SHA-256:
 * 64eea8a154a978b3ab025defe301e75340df79f502e336ef22fd10c486239941.
 */

/* Passes abort details to panic_abort and never returns.
   SDK match: ESP-IDF v5.4.4 components/esp_system/port/esp_system_chip.c.
   Recovered types/control flow retain the original function bytes and non-returning assertion paths. */

__attribute__((noreturn))

/*
 * details: Diagnostic pointer passed unchanged to panic_abort.
 * Returns: Never returns.
 * Requirements/effects: Delegates to the fatal trap path; supplies no cleanup or recovery result.
 */

void esp_system_abort(const char *details)

{
                    /* WARNING: Subroutine does not return */
  panic_abort(details);
}
