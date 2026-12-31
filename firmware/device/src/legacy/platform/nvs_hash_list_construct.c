/* Medius v3.6.2 device | nvs_hash_list_construct
 * Native entry: 0x420281cc. Function-byte SHA-256:
 * a4500f977586ab55e62e2962f938ea2801d4c2a539ea62706c33ab85d6b88b25
 * Reviewed source: v3.4.7 device/platform/nvs_hash.c, 0x4202120c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a4500f977586ab55e62e2962f938ea2801d4c2a539ea62706c33ab85d6b88b25. */
/* Construct an empty hash-block list with three word stores in order:
 * head, tail, count. No allocation, traversal or release of prior contents. */
void nvs_hash_list_construct(NvsObjectList *list)
{
    volatile NvsObjectList *state = list;
    state->head = NULL;
    state->tail = NULL;
    state->count = 0;
}
