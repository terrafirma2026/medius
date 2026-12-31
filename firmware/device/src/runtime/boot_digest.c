#include <stdint.h>
#include <stdlib.h>
#include <string.h>

extern int psa_hash_setup(void *, uint32_t);
extern int psa_hash_update(void *, const void *, size_t);
extern int psa_hash_finish(void *, uint8_t *, size_t, size_t *);
extern int psa_hash_abort(void *);
extern void __assert_func(const char *, int, const char *, const char *) __attribute__((noreturn));
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42021f84. The firmware owns a 96-byte PSA operation. */
void *bootloader_sha256_start(void)
{
    void *operation = malloc(96);
    if (!operation) return NULL;
    memset(operation, 0, 96);
    if (psa_hash_setup(operation, 0x02000009)) {
        free(operation);
        return NULL;
    }
    return operation;
}

/* 0x42021fb4. A failed image digest is a fatal error. */
void bootloader_sha256_data(void *operation, const void *data, size_t length)
{
    if (!operation || psa_hash_update(operation, data, length))
        __assert_func(NULL, 0, NULL, NULL);
}

/* 0x42021fd8. A null result asks for cancellation. */
void bootloader_sha256_finish(void *operation, uint8_t *result)
{
    volatile uint32_t *guard = (volatile uint32_t *)0x3fcc68c8;
    struct { size_t used; volatile uint32_t cookie; } frame;
    frame.cookie = *guard;
    if (!operation) __assert_func(NULL, 0, NULL, NULL);
    if (result) {
        if (psa_hash_finish(operation, result, 32, &frame.used) || frame.used != 32)
            __assert_func(NULL, 0, NULL, NULL);
    } else {
        psa_hash_abort(operation);
    }
    free(operation);
    if (frame.cookie != *guard) __stack_chk_fail();
}
