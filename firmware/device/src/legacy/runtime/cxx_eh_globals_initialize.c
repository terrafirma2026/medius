/* Medius v3.6.2 device | cxx_eh_globals_initialize
 * Native entry: 0x42025f18. Function-byte SHA-256:
 * e6ee7a051f3b0fa8f2f7e3df50ac12103340fd806671ac216f9a66db484a908e
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017e78.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8de2e8ac00825368bbba72659d892dadd068689198c23a65a45f63ca6dcf880a. */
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
