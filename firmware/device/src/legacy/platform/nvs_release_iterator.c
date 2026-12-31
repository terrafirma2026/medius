/* Medius v3.6.2 device | nvs_release_iterator
 * Native entry: 0x42008d9c. Function-byte SHA-256:
 * 42a329b2f5734d6d4273f1b64d670b9fa85ca2b6276d62ebee029ba1dfbcc5bd
 * Reviewed source: v3.4.7 device/platform/nvs.c, 0x42013018.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * e9a4572068083260c80868a2f7623d6bf87c4f775d4575bd81e4ce7c9f5c4463. */
/* Pass iterator directly to the native free implementation, including
 * NULL. No lock, caller pointer clearing, traversal or validation is supplied.
 * This is iterator ownership release, not nvs_entry_next or handle close. */
void nvs_release_iterator(NvsIterator iterator)
{
    free(iterator);
}
