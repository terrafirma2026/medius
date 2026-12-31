/* Medius v3.6.2 device | esp_system_abort
 * Native entry: 0x40396940. Function-byte SHA-256:
 * ac43a8c31daca1df93581ec97540bb73c47ffbe044a6f95545c9fab4dde43e6d
 * Reviewed source: v3.4.7 device/platform/panic.c, 0x40385f90.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d0d9aacc86e3a3f583f158289c9ab0a943e7669d25889b60c48695b417f4cc8b. */
/* Forward the borrowed diagnostic pointer to panic_abort; never return.
 * The original byte extent also includes an unreachable ENTRY/RETW pair
 * after the call. It remains part of the original identity, not a return path. */
__attribute__((noreturn))
void esp_system_abort(const char *details)
{
    panic_abort(details);
}
