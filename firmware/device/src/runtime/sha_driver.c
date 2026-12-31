#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

enum { UNSUPPORTED = -134, INVALID = -135, BAD_STATE = -137, TOO_SMALL = -138,
       NO_MEMORY = -141, HARDWARE_ERROR = -147 };
enum { SHA1, SHA256, SHA224, SHA512, SHA384 };
typedef struct {
    void *state;
    unsigned kind;
} ShaOperation;

extern void *heap_caps_malloc(size_t, unsigned);
extern void mbedtls_platform_zeroize(void *, size_t);
extern int esp_sha1_starts(void *);

extern int esp_sha1_update(void *, const uint8_t *, size_t);
extern int esp_sha1_finish(void *, uint8_t *);

/* 0x420252e8. Translate accelerator errors to PSA status. */
int esp_sha1_driver_update(void *state, const uint8_t *data, size_t bytes)
{
    if (!state || !data) return INVALID;
    return esp_sha1_update(state, data, bytes) ? HARDWARE_ERROR : 0;
}

/* 0x42025318. The caller validates capacity before dispatch. */
int esp_sha1_driver_finish(void *state, uint8_t *out, size_t capacity,
                          size_t *used)
{
    if (!state || !out || !used) return INVALID;
    if (esp_sha1_finish(state, out)) return HARDWARE_ERROR;
    (void)capacity;
    *used = 20;
    return 0;
}

/* 0x42025354. Ownership stays with the operation. */
int esp_sha1_driver_abort(void *state)
{
    if (!state) return INVALID;
    mbedtls_platform_zeroize(state, 100);
    return 0;
}

extern int esp_sha256_update(void *, const uint8_t *, size_t);
extern int esp_sha256_finish(void *, uint8_t *);

/* 0x42024c8c. Store the accelerator mode after resetting the context. */
int esp_sha256_starts(uint32_t *context, unsigned mode)
{
    memset(context, 0, 116);
    context[28] = mode;
    return 0;
}

/* 0x42024ca4. Translate accelerator errors to PSA status. */
int esp_sha256_driver_update(void *state, const uint8_t *data, size_t bytes)
{
    if (!state || !data) return INVALID;
    return esp_sha256_update(state, data, bytes) ? HARDWARE_ERROR : 0;
}

/* 0x42024cd4. The caller validates capacity before dispatch. */
int esp_sha256_driver_finish(void *state, uint8_t *out, size_t capacity,
                          size_t *used, unsigned kind)
{
    if (!state || !out || !used) return INVALID;
    if (esp_sha256_finish(state, out)) return HARDWARE_ERROR;
    if (kind == SHA256) *used = 32;
    else if (kind == SHA224) *used = 28;
    else return UNSUPPORTED;
    return capacity < *used ? TOO_SMALL : 0;
}

/* 0x42024d24. Ownership stays with the operation. */
int esp_sha256_driver_abort(void *state)
{
    if (!state) return INVALID;
    mbedtls_platform_zeroize(state, 116);
    return 0;
}

extern int esp_sha512_update(void *, const uint8_t *, size_t);
extern int esp_sha512_finish(void *, uint8_t *);

/* 0x42024f78. Store the accelerator mode after resetting the context. */
int esp_sha512_starts(uint32_t *context, unsigned mode)
{
    memset(context, 0, 224);
    context[54] = mode;
    return 0;
}

/* 0x42024f90. Translate accelerator errors to PSA status. */
int esp_sha512_driver_update(void *state, const uint8_t *data, size_t bytes)
{
    if (!state || !data) return INVALID;
    return esp_sha512_update(state, data, bytes) ? HARDWARE_ERROR : 0;
}

/* 0x42024fc0. The caller validates capacity before dispatch. */
int esp_sha512_driver_finish(void *state, uint8_t *out, size_t capacity,
                          size_t *used, unsigned kind)
{
    if (!state || !out || !used) return INVALID;
    if (esp_sha512_finish(state, out)) return HARDWARE_ERROR;
    if (kind == SHA512) *used = 64;
    else if (kind == SHA384) *used = 48;
    else return UNSUPPORTED;
    return capacity < *used ? TOO_SMALL : 0;
}

/* 0x42025010. Ownership stays with the operation. */
int esp_sha512_driver_abort(void *state)
{
    if (!state) return INVALID;
    mbedtls_platform_zeroize(state, 224);
    return 0;
}

/* 0x42024978. Release any storage even on an unknown kind. */
int esp_sha_hash_abort(ShaOperation *op)
{
    if (!op || !op->state) return 0;
    int status = 0;
    switch (op->kind) {
    case SHA1: esp_sha1_driver_abort(op->state); break;
    case SHA256: case SHA224: esp_sha256_driver_abort(op->state); break;
    case SHA512: case SHA384: esp_sha512_driver_abort(op->state); break;
    default: status = BAD_STATE; break;
    }
    free(op->state);
    op->state = NULL;
    return status;
}

/* 0x420249c4. The PSA algorithm, dispatch kind and accelerator
 * mode use different numbering, including for the truncated variants. */
int esp_sha_hash_setup(ShaOperation *op, uint32_t algorithm)
{
    if (!op) return INVALID;
    if (op->state) return BAD_STATE;
    unsigned kind, mode, bytes;
    switch (algorithm) {
    case 0x02000005: kind = SHA1;   mode = 0; bytes = 100; break;
    case 0x02000008: kind = SHA224; mode = 1; bytes = 116; break;
    case 0x02000009: kind = SHA256; mode = 2; bytes = 116; break;
    case 0x0200000a: kind = SHA384; mode = 3; bytes = 224; break;
    case 0x0200000b: kind = SHA512; mode = 4; bytes = 224; break;
    default: return (algorithm & 0x7f000000) == 0x02000000 ? UNSUPPORTED : INVALID;
    }
    void *state = heap_caps_malloc(bytes, 0x808);
    if (!state) return NO_MEMORY;
    memset(state, 0, bytes);
    op->state = state;
    op->kind = kind;
    int status;
    if (kind == SHA1) status = esp_sha1_starts(state) ? HARDWARE_ERROR : 0;
    else if (kind <= SHA224) status = esp_sha256_starts(state, mode);
    else status = esp_sha512_starts(state, mode);
    if (status) esp_sha_hash_abort(op);
    return status;
}

/* 0x420248b0. Empty input is allowed after setup. */
int esp_sha_hash_update(ShaOperation *op, const uint8_t *data, size_t bytes)
{
    if (!op) return INVALID;
    if (!op->state) return BAD_STATE;
    if (!bytes) return 0;
    if (!data) return INVALID;
    switch (op->kind) {
    case SHA1: return esp_sha1_driver_update(op->state, data, bytes);
    case SHA256: case SHA224: return esp_sha256_driver_update(op->state, data, bytes);
    case SHA512: case SHA384: return esp_sha512_driver_update(op->state, data, bytes);
    default: return BAD_STATE;
    }
}

/* 0x420248fc. Check the selected digest size before finalization. */
int esp_sha_hash_finish(ShaOperation *op, uint8_t *out, size_t size, size_t *used)
{
    if (!op || !out || !used) return INVALID;
    if (!op->state) return BAD_STATE;
    switch (op->kind) {
    case SHA1:
        if (size < 20) return TOO_SMALL;
        return esp_sha1_driver_finish(op->state, out, size, used);
    case SHA256: case SHA224:
        if (size < (op->kind == SHA256 ? 32u : 28u)) return TOO_SMALL;
        return esp_sha256_driver_finish(op->state, out, size, used, op->kind);
    case SHA512: case SHA384:
        if (size < (op->kind == SHA512 ? 64u : 48u)) return TOO_SMALL;
        return esp_sha512_driver_finish(op->state, out, size, used, op->kind);
    default: return BAD_STATE;
    }
}
