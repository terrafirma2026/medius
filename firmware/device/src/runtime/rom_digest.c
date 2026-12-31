#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t context[22];
    uint8_t active;
} Md5Operation;
_Static_assert(sizeof(Md5Operation) == 92, "ROM hash operation layout");
extern void MD5Init(void *);
extern void MD5Update(void *, const uint8_t *, size_t);
extern void MD5Final(uint8_t *, void *);
extern void mbedtls_platform_zeroize(void *, size_t);

/* 0x42025648. Only the MD5 identifier selects the ROM backend. */
int esp_md5_hash_setup(Md5Operation *op, uint32_t algorithm)
{
    if (!op) return -135;
    if (algorithm != 0x02000003)
        return (algorithm & 0x7f000000) == 0x02000000 ? -134 : -135;
    if (op->active) return -137;
    MD5Init(op->context);
    op->active = 1;
    return 0;
}

/* 0x4202568c. An empty update does not invoke the ROM. */
int esp_md5_hash_update(Md5Operation *op, const uint8_t *data, size_t bytes)
{
    if (!op || (!data && bytes)) return -135;
    if (!op->active) return -137;
    if (bytes) MD5Update(op->context, data, bytes);
    return 0;
}

/* 0x420256b8. Clear both the context and active flag on success. */
int esp_md5_hash_finish(Md5Operation *op, uint8_t *out, size_t size, size_t *used)
{
    if (!op || !out || !used) return -135;
    if (!op->active) return -137;
    if (size < 16) return -138;
    MD5Final(out, op->context);
    *used = 16;
    mbedtls_platform_zeroize(op, sizeof(*op));
    return 0;
}

/* 0x42025708. Cleanup is idempotent. */
int esp_md5_hash_abort(Md5Operation *op)
{
    if (op) mbedtls_platform_zeroize(op, sizeof(*op));
    return 0;
}
