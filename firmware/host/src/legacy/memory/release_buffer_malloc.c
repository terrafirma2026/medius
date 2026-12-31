/* Medius v3.6.2 host | release_buffer_malloc
 * Native entry: 0x4039568c. Function-byte SHA-256:
 * f4ee51b1e0f01eb73847164ab2c824f4e8abd6267ca24698b5477b0d6c7c214e
 * Reviewed source: v3.4.7 host/memory/allocation.c, 0x4037d1ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b6f179e3a5a7806fe8adab372a0dc2fdd56f543232975bc71d2050fabe772f73. */
/*
 * unused_context: Unused OS context; not dereferenced.
 * buffer: Buffer accepted by the compatible free implementation; NULL follows that allocator
 *   contract.
 * Returns: Nothing.
 * Requirements/effects: Forwards ownership release to free. Does not clear the caller pointer or
 *   report status.
 */
void release_buffer_malloc(void *unused_context, void *buffer)
{
    (void)unused_context;
    free(buffer);
}
