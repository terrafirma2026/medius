/* Medius v3.6.2 host. Clock sample publication and conversion. */
#include "medius_wire.h"

extern uint64_t esp_timer_get_time(void);
extern int xPortEnterCriticalTimeout(void *, uint32_t);
extern void vPortExitCritical(void *);
extern void *xQueueGenericCreate(uint32_t, uint32_t, uint8_t);
extern int xTaskCreatePinnedToCore(void (*)(void *), const char *, uint32_t, void *,
                                   uint32_t, void **, int);
extern void link_sync_task(void *);

#define CELL(type, addr) (*(type volatile *)(uintptr_t)(addr))
#define STATUS_LOCK ((void *)0x3fca6154)
#define STATUS_BASE 0x3fcd4e64u

/* Native entry: 0x4202921c. Body: 19 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 2a39207eaaedc848a6b2f199ceda11281cc5ecb514c8d5fd0cde0d28bb1461eb.
 * Sets period for 0x42028e10 at 0x3fca6150, with default 100. */
void link_set_sync_period(uint32_t value)
{
    wire_fence();
    CELL(uint32_t, 0x3fca6150) = value ? value : 100;
}

/* Native entry: 0x42029230. Body: 67 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * ae835719447cf5b4e698d0c08c52b53bfe1f745d9b3018ae1e3dea772b7a51cd.
 * Clears sync buffer and starts link_sync with a four-deep sample queue. */
void link_start_sync_task(uint8_t option)
{
    memset((void *)(STATUS_BASE + 24), 0, 0x270);
    CELL(void *, STATUS_BASE + 20) = xQueueGenericCreate(4, 16, 0);
    xTaskCreatePinnedToCore(link_sync_task, "link_sync", 3072,
                            (void *)(uintptr_t)option, 10, NULL, INT32_MAX);
}

/* Native entry: 0x42029274. Body: 146 bytes in 2 range(s).
 * Original function-byte SHA-256:
 * 32fc01933656af19c6901fe309f3d68f350f5e942436cb6871574f420b96b126.
 * Reads six fields under lock and handles a 60000000 us staleness constraint. */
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

/* Native entry: 0x42029308. Body: 138 bytes in 1 range(s).
 * Original function-byte SHA-256:
 * 41aed855fe0322a29f549516a8f2547dadb61617050e137bc41fbad63ef6ecbe.
 * Converts a remote timestamp using locked offset, drift in parts per billion and local time anchor. */
uint8_t link_remote_to_local_us(uint32_t remote, uint64_t *out)
{
    xPortEnterCriticalTimeout(STATUS_LOCK, UINT32_MAX);
    uint8_t a = CELL(uint8_t, STATUS_BASE + 16);
    uint8_t b = CELL(uint8_t, STATUS_BASE + 17);
    uint32_t anchor = CELL(uint32_t, STATUS_BASE + 12);
    int32_t drift = CELL(int32_t, STATUS_BASE + 4);
    uint32_t offset = CELL(uint32_t, STATUS_BASE);
    vPortExitCritical(STATUS_LOCK);
    uint64_t now = esp_timer_get_time();
    if (!(a & b) || (uint32_t)now - anchor > 1000000u)
        return 0;
    int32_t delta = (int32_t)(remote - (offset + anchor));
    int64_t correction = ((int64_t)delta * drift) / 1000000000;
    int32_t age = (int32_t)(offset + (uint32_t)correction - remote + (uint32_t)now);
    *out = now - (int64_t)age;
    return a & b;
}
