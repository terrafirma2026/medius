/* Medius v3.6.2 host | tlsf_default_walker
 * Native entry: 0x4202cc88. Function-byte SHA-256:
 * f1b9a65dcde84c8e758c8ea6e4f40f1c9e46c13cd19719e570b1246b6beaa256
 * Reviewed source: v3.4.7 host/memory/tlsf.c, 0x42023fc4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42023fc4.
 *
 * Default TLSF walker prints payload address, used/free label, hexadecimal size and header
 * address payload-8, then returns true. The user argument is unused. Behavioral prefix
 * distinguishes the SDK static default_walker symbol; the printer calls the reviewed Newlib printf.
 *
 * Calls: newlib_printf.
 *
 * Original function-byte SHA-256:
 * d546347b5c15cfe7a09d2492e91161df9ea36ebd87b54c2ede1e5ae1ba4c3063.
 */

/* Reference: TLSF 2867f6883a12920b1969ff9624c0ab0e4185c2ce tlsf.c default_walker. */

/*
 * payload: Payload address displayed by the diagnostic printer; header is displayed as payload-8.
 * size: Payload capacity printed as hexadecimal.
 * used: 0 prints free, nonzero prints used.
 * unused_user: Unused callback context; not dereferenced.
 * Returns: true to continue the walk.
 * Requirements/effects: Prints through the linked printf-family dependency. Does not inspect
 *   payload bytes, lock the pool or reserve storage.
 */

bool tlsf_default_walker(void *payload, unsigned int size, int used, void *unused_user)
{
    const char *allocation_state = used != 0 ? REVIEWED_STRING(0x3c041120U, "used") : REVIEWED_STRING(0x3c041128U, "free");
    void *header = (void *)((unsigned int)payload - 8U);
    newlib_printf(REVIEWED_STRING(0x3c041130U, "\t%p %s size: %x (%p)\n"), payload, allocation_state, size, header);
    return true;
}
