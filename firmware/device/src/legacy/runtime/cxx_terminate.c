/* Medius v3.6.2 device | cxx_terminate
 * Native entry: 0x42025f64. Function-byte SHA-256:
 * 3f0f19a9937135235e6057207bc1d6c3940c8baf2e3efbe6dbf3e65b042bad8f
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017ec4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 3f0f19a9937135235e6057207bc1d6c3940c8baf2e3efbe6dbf3e65b042bad8f. */
/* std::terminate(): load the current handler, pass it to the ABI termination
 * dispatcher and never return. The decompiler's RSIL/return-address return
 * was a false fallthrough into unrelated bytes after this native entry.
 */
void cxx_terminate(void)
{
    cxx_terminate_with_handler(cxx_get_terminate());
}
