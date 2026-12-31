#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint32_t handle;
    uint8_t valid;
} PlatformMutex;

typedef int (*MutexHook)(PlatformMutex *);
typedef void *(*ClearHook)(void *, int, size_t);
extern void mbedtls_free(void *);
extern void heap_caps_free(void *);
extern int psa_crypto_init(void);

/* 0x42023bfc. Release through the capabilities heap. */
void esp_mbedtls_mem_free(void *block)
{
    heap_caps_free(block);
}

typedef void *(*AllocateHook)(size_t, size_t);

/* 0x42023844. Use the platform allocator installed at startup. */
void *mbedtls_calloc(size_t count, size_t size)
{
    return (*(AllocateHook *)0x3fca662c)(count, size);
}

/* 0x42023868. Retain the volatile call through the platform
 * hook even if the buffer is immediately released. */
void mbedtls_platform_zeroize(void *block, size_t bytes)
{
    if (bytes) (*(ClearHook volatile *)0x3c052e74)(block, 0, bytes);
}

/* 0x42023880. The allocator also handles a null block. */
void mbedtls_zeroize_and_free(void *block, size_t bytes)
{
    if (block) mbedtls_platform_zeroize(block, bytes);
    mbedtls_free(block);
}

/* 0x420238bc. The callback expects the entire mutex object. */
int mbedtls_mutex_lock(PlatformMutex *mutex)
{
    return mutex->valid ? (*(MutexHook *)0x3fca6644)(mutex) : -30;
}

/* 0x420238d4. Uninitialized mutexes have no usable handle. */
int mbedtls_mutex_unlock(PlatformMutex *mutex)
{
    return mutex->valid ? (*(MutexHook *)0x3fca6640)(mutex) : -30;
}

/* 0x420225d0. The two startup states use separate mutexes. */
int psa_get_initialized(void)
{
    PlatformMutex *random_lock = (PlatformMutex *)0x3fca6630;
    PlatformMutex *global_lock = (PlatformMutex *)0x3fca6638;
    const volatile uint8_t *state = (const volatile uint8_t *)0x3fcd5dbc;
    mbedtls_mutex_lock(random_lock);
    unsigned random_state = state[1];
    mbedtls_mutex_unlock(random_lock);
    mbedtls_mutex_lock(global_lock);
    int ready = random_state == 2 && state[0] == 7;
    mbedtls_mutex_unlock(global_lock);
    return ready;
}

/* 0x420225c0. Translate to ESP startup status. */
int __esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
    return psa_crypto_init() == 0 ? 0 : -1;
}
