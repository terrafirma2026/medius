/* Medius v3.6.2 device | ep0_get_endpoint_status_stall_mask
 * Native entry: 0x403a51f0. Function-byte SHA-256:
 * ab0cdd5c3cf618108f95c4ee380b0eedabd8dd36ab8f69efe761dda5cff5ddc8
 * v3.6.2 moves the three 16-bit masks by +4 bytes within the policy table.
 * Reviewed source: v3.4.7 device/usb/ep0_policy_state.c, 0x40396ab0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * ff8cddc0ba9c20dd9594e3054077f60dbad469fd9e30cb4050b8a8521bda6d6d. */
/* Return the raw endpoint GET_STATUS stall mask with a single unsigned HALFWORD
 * load. No MEMW, normalization, mask evaluation, lock or state update; the
 * standard classifier evaluates the selected bits using the request index. */
unsigned short ep0_get_endpoint_status_stall_mask(void)
{
    return EP0_POLICY_MASKS->endpoint_status_stall_mask;
}
