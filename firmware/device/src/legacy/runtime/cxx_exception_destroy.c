/* Medius v3.6.2 device | cxx_exception_destroy
 * Native entry: 0x42029290. Function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x42021498.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d. */
/* std::exception non-deleting destructor: native ENTRY/RETW only.
 * Ignores this; no vptr update, allocation release or observable state access.
 */
void cxx_exception_destroy(CxxExceptionObject *ignored_self)
{
}
