#include <stdint.h>
#include <stdlib.h>
#include <string.h>

typedef struct Descriptor {
    uint32_t flags;
    const void *data;
    struct Descriptor *next;
} Descriptor;

extern uint32_t block_length(unsigned);
extern void esp_sha_block(unsigned, const void *, unsigned);
extern int esp_sha_dma_start(Descriptor *);
extern void sha_hal_hash_dma(unsigned, unsigned);
extern void sha_hal_wait_idle(void);
extern void *heap_caps_malloc(size_t, uint32_t);
extern void mbedtls_platform_zeroize(void *, size_t);
extern uint32_t esp_log_timestamp(void);
extern void esp_log_write(int, const char *, const char *, ...);
extern void __assert_func(const char *, int, const char *, const char *) __attribute__((noreturn));

static int dma_capable(const void *p)
{
    return ((uintptr_t)p - 0x3fc88000u < 0x78000u);
}

static int dma_error(const char *message)
{
    const char *tag = (const char *)0x3c052cd2;
    esp_log_write(1, tag, message, esp_log_timestamp(), tag);
    return -1;
}

static void describe(Descriptor *item, const void *data, size_t length, Descriptor *next)
{
    item->data = data;
    item->next = next;
    item->flags = (next ? 0x80000000u : 0xc0000000u) | (length << 12) | length;
}

/* 0x42023544. The SDK uses two scratch descriptors while it holds the engine lock.
 * The optional buffered block precedes only the first chunk of direct input. */
int esp_sha_dma(unsigned mode, const uint8_t *source, size_t length,
                const void *prefix, size_t buffered, uint8_t first)
{
    const unsigned unit = block_length(mode);
    if (buffered > unit)
        return dma_error((const char *)0x3c052cda);
    if (!dma_capable(source) && length) {
        if (!unit)
            __assert_func(NULL, 0, NULL, NULL);
        if (buffered) {
            esp_sha_block(mode, prefix, first);
            first = 0;
        }
        for (int i = 0; i < (int)(length / unit); ++i) {
            esp_sha_block(mode, source, first);
            first = 0;
            source += unit;
        }
        return 0;
    }

    void *copy = NULL;
    size_t copy_size = buffered;
    if (!dma_capable(prefix) && buffered) {
        copy = heap_caps_malloc(buffered, 0x80c);
        if (!copy)
            return dma_error((const char *)0x3c052d21);
        prefix = memcpy(copy, prefix, buffered);
    }
    Descriptor *main = (Descriptor *)0x3fcb26d4;
    Descriptor *head = (Descriptor *)0x3fcb26c8;
    enum { chunk = 31 * 128 };
    unsigned transfers = length ? (length + chunk - 1) / chunk : 1;
    int status = 0;
    while (transfers--) {
        if (!unit) {
            status = dma_error((const char *)0x3c052d4c);
            break;
        }
        unsigned bytes = length < chunk ? length : chunk;
        memset(main, 0, sizeof *main);
        memset(head, 0, sizeof *head);
        Descriptor *start = NULL;
        if (bytes) {
            describe(main, source, bytes, NULL);
            start = main;
        }
        if (buffered) {
            describe(head, prefix, buffered, start);
            start = head;
        }

        if (esp_sha_dma_start(start)) {
            status = dma_error((const char *)0x3c052d6e);
            break;
        }
        sha_hal_hash_dma((buffered + bytes) / unit, first);
        sha_hal_wait_idle();
        if (bytes)
            source += bytes;
        length -= bytes;
        buffered = 0;
        first = 0;
    }
    if (copy) {
        mbedtls_platform_zeroize(copy, copy_size);
        free(copy);
    }
    return status;
}
