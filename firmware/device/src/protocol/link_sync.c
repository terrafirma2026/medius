/* Medius v3.6.2 device. Clock sample publication and conversion. */
#include "medius_wire.h"

extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void *xQueueGenericCreate(uint32_t, uint32_t, uint8_t);
extern int xTaskCreatePinnedToCore(void (*)(void *), const char *, uint32_t, void *,
                                   uint32_t, void **, int);
extern void link_sync_task(void *);

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define STATUS_LOCK ((void *)0x3fcb859c)
#define STATUS_BASE 0x3fcd57e0u

/* Native entry: 0x42031110. Body: 63 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 39d8b5e159d2047b5ae34f7e693e4a349027736ff84e983edc2a3d909b19b9c2.
 * Clears sync buffer and starts link_sync with a four-deep sample queue. */
void link_start_sync_task(uint8_t option)
{
    memset((void *)(STATUS_BASE + 24), 0, 0x270);
    CELL(void *, STATUS_BASE + 20) = xQueueGenericCreate(4, 16, 0);
    xTaskCreatePinnedToCore(link_sync_task, "link_sync", 3072,
                            (void *)(uintptr_t)option, 10, NULL, INT32_MAX);
}

/* Native entry: 0x42031150. Body: 164 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 45325b7431ad50d3ee58a5e70cbcf86f5ff79b855f9d31272b4e9e0ae51fe7cd.
 * Same six-field output as host, called during capture serialization. */
void link_read_sync_status(uint32_t *offset, uint32_t *drift, uint16_t *quality,
                           uint16_t *age, uint8_t *valid, uint8_t *drift_valid)
{
    xPortEnterCriticalTimeout(STATUS_LOCK, UINT32_MAX);
    uint32_t a = CELL(uint32_t, STATUS_BASE);
    uint32_t b = CELL(uint32_t, STATUS_BASE + 4);
    uint32_t q = CELL(uint32_t, STATUS_BASE + 8);
    uint32_t anchor = CELL(uint32_t, STATUS_BASE + 12);
    uint8_t v = CELL(uint8_t, STATUS_BASE + 16);
    uint8_t w = CELL(uint8_t, STATUS_BASE + 17);
    vPortExitCritical(STATUS_LOCK);

    uint32_t delta = (uint32_t)esp_timer_get_time() - anchor;
    uint16_t ms = UINT16_MAX;
    v &= delta < 60000000u;
    if (v) {
        ms = (uint16_t)(delta / 1000);
        if (w)
            v = w;
        else
            b = 0;
    } else {
        a = b = w = 0;
    }
    *valid = v;
    *offset = a;
    *drift = b;
    *quality = q < UINT16_MAX ? (uint16_t)q : UINT16_MAX;
    *drift_valid = w;
    *age = ms;
}
