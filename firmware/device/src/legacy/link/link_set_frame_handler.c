/* Medius v3.6.2 device | link_set_frame_handler
 * Native entry: 0x4203121c. Function-byte SHA-256:
 * f6c16a7b41ef32f8aace1836f0bfe34b23c9ebdd8b86b934cfc98c3017b9840f
 * Reviewed source: v3.4.7 device/link/transport.c, 0x4202277c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 2941fd8c88c8413b171e56253151e7b3dee535173ba669e5d01d657b324804a6. */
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
