/* Medius v3.6.2 device | panic_get_cause
 * Native entry: 0x42027e70. Function-byte SHA-256:
 * c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2
 * Reviewed source: v3.4.7 device/platform/panic.c, 0x42020c5c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c16f5545312d1a0b0ab08f3f79199d6688948f2b363b46e5fd31ba54430720b2. */
/* Read the saved exception-cause WORD at +80 and return all its bits.
 * No cause decoding, frame validation, hardware register read or MEMW. */
unsigned int panic_get_cause(const void *frame)
{
    return ((const volatile XtensaExceptionFrame *)frame)->exception_cause;
}
