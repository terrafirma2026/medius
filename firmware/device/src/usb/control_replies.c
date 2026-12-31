/* Serialize one outstanding control request and expose a reply or timeout. */
#include <stdint.h>
#define LOCK ((void *)0x3fcb7600)
#define ACTIVE (*(uint8_t *)0x3fcc99da)
#define SEQUENCE (*(uint8_t *)0x3fcc99d9)
#define OWNER (*(uint8_t *)0x3fcc99d8)
#define DEADLINE (*(int64_t *)0x3fcc99d0)
#define READY (*(uint8_t *)0x3fcc962f)
#define INDEX (*(uint8_t *)0x3fcc9630)
#define TIMEOUT ((uint8_t *)0x3fcc9628)
#define RECEIVED (*(unsigned *)0x3fcc99c4)
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int64_t esp_timer_get_time(void);
extern void device_service_reset_generation(unsigned);
extern int link_send_wait100(unsigned, unsigned, const void *, unsigned);
extern int xTaskGenericNotify(void *, unsigned, unsigned, unsigned, void *);
extern void rom_memcpy(void *, const void *, unsigned);
extern void __stack_chk_fail(void) __attribute__((noreturn));

/* 0x42046cc0. Allow an extra half second beyond the requested timeout. */
int control_transfer_submit(unsigned owner, const uint8_t *request, uint16_t length)
{
    if (length < 11 || length > 512)
        return 0;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int busy = ACTIVE;
    if (!busy) {
        ACTIVE = 1;
        SEQUENCE = (SEQUENCE + 1) & 127;
        OWNER = owner;
        READY = 0;
        INDEX = 0;
        *(uint16_t *)0x3fcc99c8 = 0;
        RECEIVED = 0;
        TIMEOUT[6] = 0;
        TIMEOUT[0] = request[0];
        uint64_t now = esp_timer_get_time();
        DEADLINE = now + 1000u * (request[1] | (request[2] << 8)) + 500000;
    }
    vPortExitCritical(LOCK);
    if (busy)
        return 0;
    device_service_reset_generation(*(volatile unsigned *)0x3fcd0294);
    int sent = link_send_wait100(49, SEQUENCE, request, length);
    if (!sent) {
        xPortEnterCriticalTimeout(LOCK, ~0u);
        ACTIVE = 0;
        vPortExitCritical(LOCK);
    } else {
        void *worker = *(void **)0x3fcc9a70;
        if (worker)
            xTaskGenericNotify(worker, 0, 0, 2, 0);
    }
    return sent;
}

/* 0x42046dc0. A reply queued for a full second is reported as stale. */
int control_transfer_reply_peek(uint8_t *owner, uint8_t **data, uint16_t *size)
{
    struct { uint8_t pad[2], bytes[6]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    xPortEnterCriticalTimeout(LOCK, ~0u);
    int64_t now = esp_timer_get_time();
    unsigned active = ACTIVE;
    int result = 0;
    if (active) {
        int stale = READY != 0;
        if (stale && (int64_t)((uint64_t)now - *(int64_t *)0x3fcc9620) < 1000000) {
            uint8_t *entry = (uint8_t *)0x3fcc9632 + 456 * INDEX;
            *data = entry + 2;
            *size = *(uint16_t *)entry;
            result = active;
        } else if (stale || now > DEADLINE) {
            frame.bytes[0] = TIMEOUT[0];
            frame.bytes[1] = 254;
            frame.bytes[2] = stale || RECEIVED;
            frame.bytes[3] = 1;
            frame.bytes[4] = RECEIVED;
            frame.bytes[5] = RECEIVED >> 8;
            rom_memcpy(TIMEOUT, frame.bytes, 6);
            TIMEOUT[6] = 1;
            *data = TIMEOUT;
            *size = 6;
            result = active;
        }
    }
    *owner = OWNER;
    vPortExitCritical(LOCK);
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return result;
}
