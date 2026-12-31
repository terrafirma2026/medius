/* Medius v3.6.2 host | cxx_unwind_delete_exception_abort
 * Native entry: 0x42023dc0. Function-byte SHA-256:
 * efa16fd145f894422159987c9895bbc1879d01a132f4316991f41924fc1dcd3d
 * Reviewed source: v3.4.7 host/runtime/cxx_exception.c, 0x42015784.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 376249a430e50ee0ff59e63916242b7f3a65affbb1b2e00cad8568e20f2f9788. */
/* ESP-IDF __wrap__Unwind_DeleteException: ignore the header and abort.
 * No exception cleanup callback, destructor or free occurs. Native ILL follows
 * the noreturn abort call as a terminal trap if its contract were violated.
 */
void cxx_unwind_delete_exception_abort(CxxUnwindException *ignored_header)
{
    abort();
}
