/* Medius v3.6.2 host | link_set_frame_handler
 * Native entry: 0x42029440. Function-byte SHA-256:
 * f972a45405a7dcf7ad6bf2ec65b1f3b6ddc46047ba7e851f27ac2b7e47e731d3
 * Reviewed source: v3.4.7 host/link/transport.c, 0x420217cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * f086e68343911f918ef3bbefd5aac08f8dabe683ae09b755c47bc13fb14ac092. */
/*
 * Publish application callback pointer WORD first, context WORD second. NULL
 * callback disables application dispatch; no callback invocation or context
 * ownership transfer. No fence, lock or atomic pair publication; a concurrent
 * dispatcher may observe a callback/context from different registrations.
 */
void link_set_frame_handler(LinkApplicationFrameHandler callback,void *context)
{
    LINK_APPLICATION_HANDLER = callback;
    LINK_APPLICATION_CONTEXT = context;
}
