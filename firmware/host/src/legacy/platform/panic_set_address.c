/* Medius v3.6.2 host | panic_set_address
 * Native entry: 0x4202617c. Function-byte SHA-256:
 * deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c
 * Reviewed source: v3.4.7 host/platform/panic.c, 0x4201e778.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c. */
/* Replace only the exception frame's PC word at +4 with the supplied bits.
 * Panic recovery uses this to install its invalid-PC placeholder. No address
 * validation, cache work, MEMW, other frame writes or return value. */
void panic_set_address(void *frame,unsigned int address)
{
    ((volatile XtensaExceptionFrame *)frame)->pc = address;
}
