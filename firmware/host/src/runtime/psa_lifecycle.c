#include <stdint.h>
#include <stddef.h>
#include <string.h>

#define GLOBAL_LOCK ((void *)0x3fca6638)
#define RANDOM_LOCK ((void *)0x3fca6630)
typedef struct {
    uint8_t flags, random_state;
    uint8_t pad[2];
    uint32_t random_context[2];
} LibraryState;
#define LIBRARY ((LibraryState *)0x3fcd5dbc)
enum { DRIVERS = 1, SLOTS = 2, READY = 4, LOCK_ERROR = -144 };
extern int psa_get_initialized(void);
extern int psa_initialize_key_slots(void);
extern void psa_wipe_all_key_slots(void);
extern int mbedtls_mutex_lock(void *);
extern int mbedtls_mutex_unlock(void *);
extern void mbedtls_platform_zeroize(void *, size_t);

/* 0x42022790. Tear down in reverse order without nesting locks. */
void mbedtls_psa_crypto_free(void)
{
    LibraryState *lib = LIBRARY;
    mbedtls_mutex_lock(GLOBAL_LOCK);
    if (lib->flags & READY) lib->flags &= ~READY;
    if (lib->flags & SLOTS) {
        psa_wipe_all_key_slots();
        lib->flags &= ~SLOTS;
    }
    mbedtls_mutex_unlock(GLOBAL_LOCK);

    mbedtls_mutex_lock(RANDOM_LOCK);
    if (lib->random_state) memset(lib->random_context, 0, sizeof(lib->random_context));
    lib->random_state = 0;
    mbedtls_platform_zeroize(lib->random_context, sizeof(lib->random_context));
    mbedtls_mutex_unlock(RANDOM_LOCK);

    mbedtls_mutex_lock(GLOBAL_LOCK);
    if (lib->flags & DRIVERS) lib->flags &= ~DRIVERS;
    mbedtls_mutex_unlock(GLOBAL_LOCK);
}

/* 0x42022814. Each stage publishes its state before releasing its
 * lock. Cleanup also runs on partial initialization and lock failures. */
int psa_crypto_init(void)
{
    if (psa_get_initialized()) return 0;
    LibraryState *lib = LIBRARY;
    int status = 0;
    if (mbedtls_mutex_lock(GLOBAL_LOCK)) goto fail;
    if (!(lib->flags & DRIVERS)) lib->flags |= DRIVERS;
    if (mbedtls_mutex_unlock(GLOBAL_LOCK)) goto fail;

    if (mbedtls_mutex_lock(GLOBAL_LOCK)) goto fail;
    if (!(lib->flags & SLOTS)) {
        status = psa_initialize_key_slots();
        lib->flags |= SLOTS;
    }
    if (mbedtls_mutex_unlock(GLOBAL_LOCK) || status) goto fail;

    if (mbedtls_mutex_lock(GLOBAL_LOCK)) goto fail;
    unsigned flags = lib->flags;
    if (mbedtls_mutex_unlock(GLOBAL_LOCK)) goto fail;
    if (mbedtls_mutex_lock(RANDOM_LOCK)) goto fail;
    if (!lib->random_state && (flags & DRIVERS)) {
        memset(lib->random_context, 0, sizeof(lib->random_context));
        lib->random_state = 2;
    }
    if (mbedtls_mutex_unlock(RANDOM_LOCK)) goto fail;

    if (mbedtls_mutex_lock(GLOBAL_LOCK)) goto fail;
    if (!(lib->flags & READY)) lib->flags |= READY;
    if (!mbedtls_mutex_unlock(GLOBAL_LOCK)) return 0;
fail:
    mbedtls_psa_crypto_free();
    return status ? status : LOCK_ERROR;
}
