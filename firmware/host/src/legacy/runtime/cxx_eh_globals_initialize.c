/* Medius v3.6.2 host | cxx_eh_globals_initialize
 * Native entry: 0x42023da0. Function-byte SHA-256:
 * e1e0b4b0f02cf4df4ca0d33b796afe63d8068ea661fc96673b308911ec99bfc5
 * Reviewed source: v3.4.7 host/runtime/cxx_exception.c, 0x42015764.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6532c4a8faee8a72c006e152fb2f1e0bba4c3a1178b02924f521dd9deeea6e84. */
/* Startup constructor for C++ exception globals. Create a pthread key with
 * cxx_eh_globals_destroy as destructor, then store one BYTE:1 only on status0,
 * else0. Failure selects the shared fallback in both accessors; no log/retry,
 * key deletion, existing-key guard or status return. Does not zero fallback.
 */
void cxx_eh_globals_initialize(void)
{
    int status = pthread_key_create((unsigned int *)&CXX_EH_KEY,cxx_eh_globals_destroy);
    CXX_EH_TLS_ENABLED = status == 0;
}
