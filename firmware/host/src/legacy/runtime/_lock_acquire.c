/* Medius v3.6.2 host | _lock_acquire
 * Native entry: 0x40376dc0. Function-byte SHA-256:
 * d928e42270ecbf283e25a615a4fba3fff3937f279b3acd3a1af8c3ff86666c9f
 * Reviewed source: v3.4.7 host/runtime/locks.c, 0x40376aa8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f94bef4e386e24c34514e7209cd13cea96a7a59526874cdafc118226160fe16c. */
/* Acquire the caller's lock slot with wait 0xffffffff and ordinary type 1.
 * Discard the helper's status. Its startup bypass and non-yielding-context
 * abort rules apply; this wrapper adds no validation, state or explicit fence. */
void _lock_acquire(NewlibLock *lock)
{
    (void)lock_acquire_generic(lock,0xffffffffU,1);
}
