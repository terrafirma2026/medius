/* Medius v3.6.2 device | cxx_operator_new_array
 * Native entry: 0x42025f74. Function-byte SHA-256:
 * 8d0bfd5b2c6a24182265be104e64fe8e3db7bb75f6acff207d03679ccff53720
 * Reviewed source: v3.4.7 device/runtime/cxx_exception.c, 0x42017ed4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8d0bfd5b2c6a24182265be104e64fe8e3db7bb75f6acff207d03679ccff53720. */
/* operator new[](size_t): return scalar operator new(bytes), unchanged.
 * No cookie space, overflow check or element construction is added here.
 */
void *cxx_operator_new_array(size_t bytes)
{
    return cxx_operator_new(bytes);
}
