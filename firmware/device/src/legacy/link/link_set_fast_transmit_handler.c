/* Medius v3.6.2 device | link_set_fast_transmit_handler
 * Native entry: 0x420311f4. Function-byte SHA-256:
 * 1f6587c794d83f5c466069867a0001f3d1a46e473ec5c81051abf21af8faf299
 * Reviewed source: v3.4.7 device/link/routing.c, 0x42022770.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Medius v3.4.7 device; original function-byte SHA-256:
 * d23c3bf5f34c73abd88dc69cdad5345673822bb60aadc7cf23375de72bb0fb13. */

/*
 * handler: fast TX payload builder, or NULL to disable it. The TX worker calls
 * it with type_out, payload_out and capacity 64; the returned word is a length.
 * Returns: no value. Replaces only the callback pointer, without a pending-flag
 * change, notification, lock, barrier or code-lifetime protection. A worker
 * that already cached the old pointer may still call it. Caller must coordinate
 * replacement and satisfy the worker's output-buffer/length requirements.
 */
void link_set_fast_transmit_handler(LinkFastTxHandler handler)
{
    LINK_TX_FAST_HANDLER = handler;
}
