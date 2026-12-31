/* ESP32-S3 SDK streaming interface. The peripheral owns the compression
 * state only between acquire and release. Keep each SDK context layout. */
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern void esp_sha_acquire_hardware(void);
extern void esp_sha_release_hardware(void);
extern void esp_sha_set_mode(unsigned);
extern void esp_sha_write_digest_state(unsigned, const void *);
extern void esp_sha_read_digest_state(unsigned, void *);
extern void esp_sha_block(unsigned, const void *, unsigned);
extern int esp_sha_dma(unsigned, const void *, size_t, const void *, size_t, unsigned);
extern void sha_hal_sha512_init_hash(uint32_t, unsigned);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern void __stack_chk_fail(void) __attribute__((noreturn));

typedef struct {
    uint8_t first;
    uint32_t active;
} Engine;
typedef struct {
    uint32_t count[2], state[5];
    uint8_t buffer[64];
    Engine engine;
} Sha1;
typedef struct {
    uint8_t buffer[64];
    uint32_t count[2], state[8];
    Engine engine;
    unsigned mode;
} Sha256;
typedef struct {
    uint32_t count[4], state[16];
    uint8_t buffer[128];
    Engine engine;
    unsigned mode;
    uint16_t t;
} Sha512;
_Static_assert(offsetof(Sha1, engine) == 92 && offsetof(Sha256, mode) == 112 &&
               offsetof(Sha512, t) == 220, "SDK digest context layout");

int esp_sha_512_t_init_hash(uint16_t);
int esp_sha1_update(Sha1 *, const uint8_t *, size_t);
int esp_sha256_update(Sha256 *, const uint8_t *, size_t);
int esp_sha512_update(Sha512 *, const uint8_t *, size_t);

/* 0x42023184. Pack the decimal suffix for the SDK hardware initializer. */
int esp_sha_512_t_init_hash(uint16_t bits)
{
    if (bits == 384 || bits > 512) {
        const char *tag = (const char *)0x3c052bb4;
        const char *format = (const char *)(bits == 384 ? 0x3c052c4f : 0x3c052c89);
        esp_log_write(1, tag, format, esp_log_timestamp(), tag, (unsigned)bits);
        return -1;
    }
    unsigned digits = bits < 10 ? 1 : bits < 100 ? 2 : 3;
    uint32_t suffix = 0x80u << (24 - 8 * digits);
    for (unsigned n = digits; n; --n) {
        suffix |= (uint32_t)('0' + bits % 10) << (32 - 8 * n);
        bits /= 10;
    }
    sha_hal_sha512_init_hash(suffix, 64 + 8 * digits);
    return 0;
}

static int feed_blocks(Engine *engine, unsigned mode, uint16_t t, uint32_t *state,
                       const uint8_t *prefix, size_t prefix_len,
                       const uint8_t *source, size_t length, size_t block_size)
{
    int rc = 0;
    esp_sha_acquire_hardware();
    esp_sha_set_mode(mode);
    if (engine->active == 0) {
        if (block_size == 128 && mode == 7) {
            rc = esp_sha_512_t_init_hash(t);
            if (rc)
                goto release;
            engine->first = 0;
        } else {
            engine->first = 1;
        }
        engine->active = 1;
    } else if (engine->active == 1) {
        engine->first = 0;
        esp_sha_write_digest_state(mode, state);
    }
    if (length > 256) {
        rc = esp_sha_dma(mode, source, length, prefix, prefix_len, engine->first);
    } else {
        if (prefix_len) {
            esp_sha_block(mode, prefix, engine->first);
            engine->first = 0;
        }
        for (size_t at = 0; at < length; at += block_size) {
            esp_sha_block(mode, source + at, engine->first);
            engine->first = 0;
        }
    }
    if (!rc)
        esp_sha_read_digest_state(mode, state);
release:
    esp_sha_release_hardware();
    return rc;
}

static int append_bytes(Engine *engine, uint32_t *count, uint32_t *state,
                        uint8_t *buffer, size_t block_size, unsigned mode, uint16_t t,
                        const uint8_t *source, size_t size)
{
    if (!size || (!source && block_size == 64))
        return 0;
    size_t used = count[0] % block_size;
    count[0] += size;
    if (count[0] < size && ++count[1] == 0 && block_size == 128) {
        if (++count[2] == 0)
            ++count[3];
    }
    size_t prefix_len = 0;
    if (used && size >= block_size - used) {
        size_t fill = block_size - used;
        memcpy(buffer + used, source, fill);
        source += fill;
        size -= fill;
        used = 0;
        prefix_len = block_size;
    }
    size_t whole = size - size % block_size;
    if (prefix_len || whole) {
        int rc = feed_blocks(engine, mode, t, state, buffer, prefix_len, source, whole, block_size);
        if (rc)
            return rc;
    }
    if (size > whole)
        memcpy(buffer + used, source + whole, size - whole);
    return 0;
}

/* 0x42023284. */
int esp_sha1_update(Sha1 *ctx, const uint8_t *source, size_t size)
{
    if (!size || !source)
        return 0;
    return append_bytes(&ctx->engine, ctx->count, ctx->state, ctx->buffer, 64, 0, 0, source, size);
}

/* 0x42022c08. */
int esp_sha256_update(Sha256 *ctx, const uint8_t *source, size_t size)
{
    if (!size || !source)
        return 0;
    return append_bytes(&ctx->engine, ctx->count, ctx->state, ctx->buffer, 64, ctx->mode, 0, source, size);
}

/* 0x42022e94. */
int esp_sha512_update(Sha512 *ctx, const uint8_t *source, size_t size)
{
    if (!size)
        return 0;
    uint16_t t = ctx->mode == 7 ? ctx->t : 0;
    return append_bytes(&ctx->engine, ctx->count, ctx->state, ctx->buffer, 128, ctx->mode, t, source, size);
}

static const uint8_t padding[128] = {0x80};
#define STACK_GUARD (*(volatile uint32_t *)0x3fcb3174)

/* Encode the pre-padding bit count most significant byte first. */
static size_t make_length(uint8_t *encoded, const uint32_t *count, unsigned words)
{
    uint32_t carry = 0;
    for (unsigned i = 0; i < words; ++i) {
        uint32_t value = (count[i] << 3) | carry;
        carry = count[i] >> 29;
        for (unsigned j = 0; j < 4; ++j)
            encoded[4 * (words - i) - 1 - j] = value >> (8 * j);
    }
    unsigned block = 32 * words;
    unsigned used = count[0] % block;
    unsigned limit = block - 4 * words;
    return (used < limit ? limit : limit + block) - used;
}

/* 0x420233b0. */
int esp_sha1_finish(Sha1 *ctx, uint8_t *output)
{
    volatile uint32_t guard = STACK_GUARD;
    uint8_t length[8];
    size_t fill = make_length(length, ctx->count, 2);
    int rc = esp_sha1_update(ctx, padding, fill);
    if (!rc)
        rc = esp_sha1_update(ctx, length, sizeof length);
    if (!rc)
        memcpy(output, ctx->state, 20);
    if (guard != STACK_GUARD)
        __stack_chk_fail();
    return rc;
}

/* 0x42022d34. */
int esp_sha256_finish(Sha256 *ctx, uint8_t *output)
{
    volatile uint32_t guard = STACK_GUARD;
    uint8_t length[8];
    size_t fill = make_length(length, ctx->count, 2);
    int rc = esp_sha256_update(ctx, padding, fill);
    if (!rc)
        rc = esp_sha256_update(ctx, length, sizeof length);
    if (!rc)
        memcpy(output, ctx->state, ctx->mode == 1 ? 28 : 32);
    if (guard != STACK_GUARD)
        __stack_chk_fail();
    return rc;
}

/* 0x42022fe4. */
int esp_sha512_finish(Sha512 *ctx, uint8_t *output)
{
    volatile uint32_t guard = STACK_GUARD;
    uint8_t length[16];
    size_t fill = make_length(length, ctx->count, 4);
    int rc = esp_sha512_update(ctx, padding, fill);
    if (!rc)
        rc = esp_sha512_update(ctx, length, sizeof length);
    if (!rc)
        memcpy(output, ctx->state, ctx->mode == 3 ? 48 : 64);
    if (guard != STACK_GUARD)
        __stack_chk_fail();
    return rc;
}
