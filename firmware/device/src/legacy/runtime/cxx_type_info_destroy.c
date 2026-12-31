/* Medius v3.6.2 device | cxx_type_info_destroy
 * Native entry: 0x42029244. Function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 * Reviewed source: v3.4.7 device/runtime/cxx_rtti.c, 0x4202144c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d. */
/* std::type_info non-deleting destructor: native ENTRY/RETW only.
 * Ignores this, does not reset the vptr, free the name or touch storage.
 */
void cxx_type_info_destroy(CxxTypeInfo *ignored_self)
{
}
