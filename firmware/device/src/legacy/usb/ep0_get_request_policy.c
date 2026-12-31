/* Medius v3.6.2 device | ep0_get_request_policy
 * Native entry: 0x403a51e8. Function-byte SHA-256:
 * 1573a710718203652888035e8098dc19bd7e9644b98e5ed2770eb3438bd33c8c
 * Reviewed source: v3.4.7 device/usb/ep0_policy_state.c, 0x40396aa8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 75bb760d59408078647561703a8362c50818d89f959282c4ecfc17228c4cde05. */
/* Return the fixed mutable request-policy address 0x3fccf3f8. The const view
 * documents this accessor's read-only use; no policy BYTE is actually loaded,
 * allocated, copied or validated, and no MEMW or synchronization occurs. */
const volatile Ep0RequestPolicy *ep0_get_request_policy(void)
{
    return EP0_REQUEST_POLICY;
}
