/* Medius v3.6.2 device | ep0_policy_route_or_default
 * Native entry: 0x40388288. Function-byte SHA-256:
 * 2775dd9071909fffd3d626d01a30e7381597a55520703b20033c8c4f060ad9d5
 * Reviewed source: v3.4.7 device/usb/ep0_policy.c, 0x4037eed0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2775dd9071909fffd3d626d01a30e7381597a55520703b20033c8c4f060ad9d5. */
/*
 * Read one policy BYTE at the full 32-bit offset. Values 1 and 4..6 retain the
 * supplied default route; value3 selects route4; every other BYTE selects
 * route1. No offset mask/range check, global-mode read, MEMW or side effect.
 * The native address addition wraps; caller supplies readable policy storage.
 */
unsigned int ep0_policy_route_or_default(
    const volatile Ep0RequestPolicy *request_policy, unsigned int byte_offset,
    unsigned int default_route)
{
    unsigned char policy_mode = *(const volatile unsigned char *)((unsigned int)request_policy + byte_offset);
    if (policy_mode == 1 || (unsigned char)(policy_mode - 4U) <= 2U) return default_route;
    return policy_mode == 3 ? 4U : 1U;
}
