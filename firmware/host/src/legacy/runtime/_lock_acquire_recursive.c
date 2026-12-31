/* Medius v3.6.2 host | _lock_acquire_recursive
 * Native entry: 0x40376dd0. Function-byte SHA-256:
 * ed55d94ec29563f1b0b175b075153583bdcbacef1435ee7f5d4f67a674237f1a
 * Reviewed source: v3.4.7 host/runtime/locks.c, 0x40376ab8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f3c972c9124513113fb2a9ac4c47def7b41689d8bea4e4a4e2753b9187e5f3f9. */
/* Acquire the caller's lock slot with wait 0xffffffff and recursive type 4.
 * Discard status. The helper permits startup no-op and aborts for recursive
 * use with nonzero PS.INTLEVEL. No additional validation or explicit fence. */
void _lock_acquire_recursive(NewlibLock *lock)
{
    (void)lock_acquire_generic(lock,0xffffffffU,4);
}
