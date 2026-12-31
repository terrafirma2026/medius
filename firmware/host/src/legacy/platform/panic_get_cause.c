/* Medius v3.6.2 host | panic_get_cause
 * Native entry: 0x42026174. Function-byte SHA-256:
 * c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2
 * Reviewed source: v3.4.7 host/platform/panic.c, 0x4201e770.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2. */
/* Read the saved exception-cause word at +0x50, preserving all 32 bits.
 * No cause decoding, frame validation, hardware register read or MEMW. */
unsigned int panic_get_cause(const void *frame)
{
    return ((const volatile XtensaExceptionFrame *)frame)->exception_cause;
}
