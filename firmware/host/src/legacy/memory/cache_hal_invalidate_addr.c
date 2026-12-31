/* Medius v3.6.2 host | cache_hal_invalidate_addr
 * Native entry: 0x4038ad00. Function-byte SHA-256:
 * d27abb10fe2173ae74716515e7cce5eabb6f8a7731bd50eb9f91899f4d18ed87
 * Reviewed source: v3.4.7 host/memory/cache.c, 0x40384298.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0d765cd105770d3eab23b6ea7ef0d9ad6eb2f0447826dfbad7be57f6f5425123. */
/* S3 range admission uses start_address and start_address+byte_length-1 in the SAME 32MiB IROM or
 * DROM window, with native unsigned32 wrap and no separate overflow/zero-size
 * test. For an admitted range call ROM Cache_Invalidate_Addr(start_address,byte_length),
 * discard its status and return true. Otherwise return false with no call.
 * No rounding, mux, IRQ masking, cache mapping validation or writeback here. */
bool cache_hal_invalidate_addr(unsigned int start_address,unsigned int byte_length)
{
    unsigned int last_offset;
    if (start_address - 0x42000000U < 0x02000000U) {
        last_offset = start_address + byte_length - 0x42000000U - 1U;
    } else {
        if (start_address - 0x3c000000U >= 0x02000000U)
            return false;
        last_offset = start_address + byte_length - 0x3c000000U - 1U;
    }
    if (last_offset >= 0x02000000U)
        return false;
    (void)Cache_Invalidate_Addr(start_address,byte_length);
    return true;
}
