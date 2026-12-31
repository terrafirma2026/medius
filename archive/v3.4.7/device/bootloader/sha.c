#include "include/types.h"

/* Native bootloader entry: 0x403cc994 | bootloader_debug_buffer
 * Original-byte SHA-256: a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d
 */
/* Buffer diagnostics are compiled out in this image. Accepts buffer, byte
 * length and label but reads none of them, produces no output and returns
 * immediately. No validation, hashing or memory access occurs in this body. */
void bootloader_debug_buffer(const void *buffer, size_t length, const char *label)
{
    (void)buffer;
    (void)length;
    (void)label;
}

/* Native bootloader entry: 0x403cc99c | bootloader_sha256_start
 * Original-byte SHA-256: 565a1cf1ff90388ceb0a77f20fe41d2322f03ff51279fff18eafc9faffc8ae4f
 */
/* Enables ROM SHA hardware and initializes the loader's single static context
 * for SHA-256 (type 2). Ignores the ROM initialization status, then returns the
 * nonnull static context address. No parameters, allocation or session isolation;
 * starting another operation overwrites the shared context. */
void *bootloader_sha256_start(void)
{
    ets_sha_enable();
    (void)ets_sha_init(&bootloader_sha_context, ROM_SHA256);
    return &bootloader_sha_context;
}

/* Native bootloader entry: 0x403cc9b4 | bootloader_sha256_data
 * Original-byte SHA-256: 074ef72597f804fa640d7b2194b76d04a3a963190a82f190216a2038d25e8651
 */
/* Requires a nonnull handle and a byte length divisible by four, otherwise
 * enters the silent assertion loop. Any nonnull handle passes: the pointer is
 * not dereferenced or compared with the context address. Always updates the
 * single static SHA context through ROM, with update_context=false. Does not
 * validate data, allocate state, return a status or make concurrent use safe. */
void bootloader_sha256_data(void *handle, const void *data, size_t length)
{
    if (handle == NULL || (length & 3U) != 0) {
        __assert_func(NULL, 0, NULL, NULL);
    }
    ets_sha_update(&bootloader_sha_context, data, length, false);
}

/* Native bootloader entry: 0x403cc9e0 | bootloader_sha256_finish
 * Original-byte SHA-256: d24ba456c8cd726f1a844221c4351f4d0254c7aedc9dca24883b247f751c8fce
 */
/* Requires a nonnull handle, but otherwise ignores its value and uses the
 * static context. With digest==NULL, wipes all 216 context bytes through ROM
 * bzero and returns. Otherwise asks ROM to write the SHA-256 digest, ignoring
 * its status. Neither path disables SHA hardware, frees memory or supplies a
 * success result; a nonnull digest must have room for the ROM output. */
void bootloader_sha256_finish(void *handle, uint8_t *digest)
{
    if (handle == NULL) {
        __assert_func(NULL, 0, NULL, NULL);
    }
    if (digest == NULL) {
        bzero(&bootloader_sha_context, sizeof(bootloader_sha_context));
        return;
    }
    (void)ets_sha_finish(&bootloader_sha_context, digest);
}
