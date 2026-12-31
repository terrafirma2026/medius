/* Medius v3.6.2 device | ep0_get_missing_interface_default_mask
 * Native entry: 0x403a5208. Function-byte SHA-256:
 * e85a2066725ac8492c716113a96fdc105b8a4719b1ac22e2d3a3bf62c2cc273c
 * v3.6.2 moves the three 16-bit masks by +4 bytes within the policy table.
 * Reviewed source: v3.4.7 device/usb/ep0_policy_state.c, 0x40396abc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9126d2e59d1270aac4eb9631a036b1d6a389a93e3ec1d32827727f27c5b0ed58. */
/* Return the raw unavailable-interface default-route mask with a single unsigned HALFWORD
 * load. No MEMW, normalization, mask evaluation, lock or state update; the
 * standard classifier evaluates the selected bits using the request index. */
unsigned short ep0_get_missing_interface_default_mask(void)
{
    return EP0_POLICY_MASKS->missing_interface_default_mask;
}
