/* Medius v3.6.2 device | primary_input_interface_is_selected
 * Native entry: 0x4204d62c. Function-byte SHA-256:
 * d7bd7b14235b0863ddc9414468ec0acbc4c32c183c22173a6680ec0c64b752ef
 * Reviewed source: v3.4.7 device/app/status.c, 0x42039690.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * dfcd850911f42e83b59f96efc668a8114a7b203496c6313279298d5704870532. */
/* Return1 when the signed primary interface index is nonnegative, otherwise0.
 * Native SRAI31 followed by+1 tests its sign, including any negative index.
 * Read one WORD without MEMW; do not test enabled, descriptor, clone state,
 * USB configuration or interface range. No lock or state change.
 */
int primary_input_interface_is_selected(void)
{
    int interface = FIXED_INPUTS[0].interface;
    return (interface >> 31) + 1;
}
