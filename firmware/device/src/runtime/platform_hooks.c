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

extern void *heap_caps_calloc(size_t, size_t, unsigned);
extern int pthread_mutex_lock(void *);
extern int pthread_mutex_unlock(void *);

/* 0x42025bf0. Request byte-addressable internal RAM. */
void *esp_mbedtls_mem_calloc(size_t count, size_t size)
{
    return heap_caps_calloc(count, size, 0x804);
}

/* 0x420257a0. Normalize the pthread error code. */
int threading_mutex_lock_pthread(PlatformMutex *mutex)
{
    return pthread_mutex_lock(mutex) ? -30 : 0;
}

/* 0x420257b4. Normalize the pthread error code. */
int threading_mutex_unlock_pthread(PlatformMutex *mutex)
{
    return pthread_mutex_unlock(mutex) ? -30 : 0;
}

/* 0x42025770. Retain the volatile call through the platform
 * hook even if the buffer is immediately released. */
void mbedtls_platform_zeroize(void *block, size_t bytes)
{
    if (bytes) (*(ClearHook volatile *)0x3c05853c)(block, 0, bytes);
}

/* 0x42025788. The allocator also handles a null block. */
void mbedtls_zeroize_and_free(void *block, size_t bytes)
{
    if (block) mbedtls_platform_zeroize(block, bytes);
    mbedtls_free(block);
}

/* 0x420257c8. The callback expects the entire mutex object. */
int mbedtls_mutex_lock(PlatformMutex *mutex)
{
    return mutex->valid ? (*(MutexHook *)0x3fcb8b54)(mutex) : -30;
}

/* 0x420257e0. Uninitialized mutexes have no usable handle. */
int mbedtls_mutex_unlock(PlatformMutex *mutex)
{
    return mutex->valid ? (*(MutexHook *)0x3fcb8b50)(mutex) : -30;
}

/* 0x420244a0. The two startup states use separate mutexes. */
int psa_get_initialized(void)
{
    PlatformMutex *random_lock = (PlatformMutex *)0x3fcb8b40;
    PlatformMutex *global_lock = (PlatformMutex *)0x3fcb8b48;
    const volatile uint8_t *state = (const volatile uint8_t *)0x3fcd6858;
    mbedtls_mutex_lock(random_lock);
    unsigned random_state = state[1];
    mbedtls_mutex_unlock(random_lock);
    mbedtls_mutex_lock(global_lock);
    int ready = random_state == 2 && state[0] == 7;
    mbedtls_mutex_unlock(global_lock);
    return ready;
}

/* 0x42024490. Translate to ESP startup status. */
int __esp_sys_init_fn_mbedtls_psa_crypto_init_fn(void)
{
    return psa_crypto_init() == 0 ? 0 : -1;
}
