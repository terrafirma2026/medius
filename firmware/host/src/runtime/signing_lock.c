#include <stdint.h>

extern void *xQueueCreateMutex(uint8_t);
extern uint32_t esp_log_timestamp(void);
extern int ets_printf(const char *, ...);

/* 0x42023814. Install the shared mutex and retain the
 * release-specific diagnostic if allocation fails. */
void esp_rsa_ds_conn_lock(void)
{
    void *mutex = xQueueCreateMutex(1);
    *(void **)0x3fcd5e80 = mutex;
    if (!mutex && *(uint32_t *)0x3fca5bc0)
        ets_printf((const char *)0x3c052db9, esp_log_timestamp(), (const char *)0x3c052dae);
}
