/* Medius v3.6.2 host | esp_register_shutdown_handler
 * Native entry: 0x42003534. Function-byte SHA-256:
 * 9e615e73afbaeebf0b3c2bbcec245a5a40a04a04c286f148ef5e8c586cee9d0a
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x42002200.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3dc14626b785803ff3d1d4601aad9dece154d85cfba27d3123251fdd4f557f20. */
/*
 * Scans the five callback slots in order. At each slot checks equality first:
 * a match returns0x103, including a null handler meeting an empty slot. The
 * first empty slot otherwise receives handler and returns0, without examining
 * later slots, so a duplicate beyond a hole is accepted. Five occupied unequal
 * slots return0x101. No lock, compaction, full-array duplicate scan, callback
 * invocation or argument validation. This registers work; it does not run it.
 */
int esp_register_shutdown_handler(ShutdownHandler handler)
{
    for (unsigned int index = 0; index < 5; ++index) {
        ShutdownHandler current = SHUTDOWN_HANDLERS[index];
        if (current == handler) return 0x103;
        if (current == 0) {
            SHUTDOWN_HANDLERS[index] = handler;
            return 0;
        }
    }
    return 0x101;
}
