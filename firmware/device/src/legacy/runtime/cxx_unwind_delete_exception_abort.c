/* Medius v3.6.2 device | cxx_unwind_delete_exception_abort
 * Native entry: 0x42026214. Function-byte SHA-256:
 * f3f4f416bd8a93a9db0996b24fc926a5a03e8aec16c5eb47255dbc71c7639a21
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42018170.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e3d434aed37d98f3cad574660add520608dd5841dcccc7e8ae2162169be05957. */
/* ESP-IDF __wrap__Unwind_DeleteException: ignore the header and abort.
 * No exception cleanup callback, destructor or free occurs. Native ILL follows
 * the noreturn abort call as a terminal trap if its contract were violated.
 */
void cxx_unwind_delete_exception_abort(CxxUnwindException *ignored_header)
{
    abort();
}
