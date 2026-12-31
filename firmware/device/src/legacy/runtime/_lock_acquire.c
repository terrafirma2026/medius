/* Medius v3.6.2 device | _lock_acquire
 * Native entry: 0x40376d74. Function-byte SHA-256:
 * 71466dd48953a16ed917b9e7903c4e719fbea2b2dac617240656e81e90db5c1d
 * Reviewed source: v3.4.7 device/runtime/locks.c, 0x40376e58.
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
