/* Medius v3.6.2 device | panic_set_address
 * Native entry: 0x42027e78. Function-byte SHA-256:
 * deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c
 * Reviewed source: v3.4.7 device/platform/panic.c, 0x42020c64.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * deb23c2ca929c17549c3b0a05f6f3cc126b00f7cbbaf0b90a3b2e8cd84781e6c. */
/* Replace only the saved PC WORD at +4 with the supplied address bits.
 * The PC is an unsigned machine word, not a task callback. No validation,
 * cache work, MEMW, other frame writes or return value is supplied. */
void panic_set_address(void *frame,unsigned int address)
{
    ((volatile XtensaExceptionFrame *)frame)->pc = address;
}
