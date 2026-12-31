/* Medius v3.6.2 device | cxx_bad_alloc_what
 * Native entry: 0x420260f0. Function-byte SHA-256:
 * f59edeb4a6359ff5a3c279c3d3e39878ec28ea3af69a767841346cd57f1ef8c6
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42018050.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c53c970b2c4416d8bb3788b14cba105393eb60b1a34addd60217cb9638595ee0. */
/* std::bad_alloc::what(): return the immutable native DROM string
 * "std::bad_alloc". Ignores this; no allocation, formatting or state access.
 */
const char *cxx_bad_alloc_what(const void *ignored_self)
{
    return (const char *)0x3c056296U;
}
