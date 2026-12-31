/* Medius v3.6.2 device | __cxa_get_globals_fast
 * Native entry: 0x42025eb0. Function-byte SHA-256:
 * 5dd46075749f29b4d597606c7156f45a90ded5067d0a1c5969ac5bb62420059f
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017e14.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 08b3c1888245510845e710974fdbea6d7d51c979c0d5c7b9998e4ef545c66704. */
/* Return process fallback exception globals when the startup TLS-enable BYTE
 * is0. Otherwise freshly read the pthread key and return pthread_getspecific,
 * even when NULL. No allocation, initialization, fallback-on-miss or lock.
 */
CxxEhGlobals *__cxa_get_globals_fast(void)
{
    if (CXX_EH_TLS_ENABLED != 0)
        return pthread_getspecific(CXX_EH_KEY);
    return CXX_EH_FALLBACK;
}
