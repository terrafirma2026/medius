/* Medius v3.6.2 device | release_buffer_malloc
 * Native entry: 0x403a11b4. Function-byte SHA-256:
 * 97dc1cd3d152112aa2652377d06d2139d537a98a87c34a835489f03becc4d95e
 * Reviewed source: v3.4.7 device/memory/allocation.c, 0x4037ea44.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — device application; 0x4037ea44.
 *
 * Forwards the temporary buffer to free; ignores the OS context. Ownership must come from a
 * compatible allocator. It does not reset the caller pointer or report status.
 *
 * Calls: free.
 *
 * Original function-byte SHA-256:
 * 84a421986c73e49cb070b2ca8c996ec319506e402fd7441b6f36df1b76cb0b6a.
 */

/* Reference: ESP-IDF v5.4.4 components/spi_flash/spi_flash_os_func_app.c. */

/*
 * unused: Unused OS context; not dereferenced.
 * buffer: Buffer accepted by the compatible free implementation; NULL follows that allocator
 *   contract.
 * Returns: Nothing.
 * Requirements/effects: Forwards ownership release to free. Does not clear the caller pointer or
 *   report status.
 */

void release_buffer_malloc(void *unused, void *buffer)
{
    (void)unused;
    free(buffer);
}
