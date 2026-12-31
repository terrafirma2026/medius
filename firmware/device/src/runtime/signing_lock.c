#include <stdint.h>

extern void *xQueueCreateMutex(uint8_t);
extern uint32_t esp_log_timestamp(void);
extern int ets_printf(const char *, ...);

/* 0x4202571c. Install the shared mutex and retain the
 * release-specific diagnostic if allocation fails. */
void esp_rsa_ds_conn_lock(void)
{
    void *mutex = xQueueCreateMutex(1);
    *(void **)0x3fcd691c = mutex;
    if (!mutex && *(uint32_t *)0x3fcb71dc)
        ets_printf((const char *)0x3c05622a, esp_log_timestamp(), (const char *)0x3c05621f);
}
