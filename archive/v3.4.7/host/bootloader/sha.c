#include "include/types.h"

/* Native bootloader entry: 0x403cc998 | bootloader_debug_buffer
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

/* Native bootloader entry: 0x403cc9a0 | bootloader_sha256_start
 * Original-byte SHA-256: e3a9eab6536d8b05a3f26343808127cf395e317f871ac5ea2222bbeb5f530b1d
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

/* Native bootloader entry: 0x403cc9b8 | bootloader_sha256_data
 * Original-byte SHA-256: c10c6c11385913f3c6bd4648e4e061a180634ce3b9b09b5894872c23f57a4eca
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

/* Native bootloader entry: 0x403cc9e4 | bootloader_sha256_finish
 * Original-byte SHA-256: 74fa5caf8715abd76b2e96040796d3996da3e534eb7dfecb94a360523cb9d2c4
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
