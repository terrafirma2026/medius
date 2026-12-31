/* Medius v3.6.2 host | free
 * Native entry: 0x403871e0. Function-byte SHA-256:
 * 72054eed1261b49528332a3855e16581b685f629cc6c5a4222831a69a35901f7
 * Reviewed source: v3.4.7 host/memory/allocation.c, 0x4038b1d4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * aaae912e1bc95d2019f4b54229a7a6b45d495fc204e836545d0be61d014d632b. */
/*
 * buffer: Owned ESP capability allocation or NULL.
 * Returns: Nothing.
 * Requirements/effects: Delegates to heap_caps_free. Does not erase memory, clear the caller
 *   pointer or validate a stale/double-free pointer here.
 */
void free(void *buffer)
{
    heap_caps_free(buffer);
}
