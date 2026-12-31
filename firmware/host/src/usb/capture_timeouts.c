/* Bounded string requests and periodic worker acknowledgement. */
#include <stdint.h>
#include <string.h>
#define TASK (*(void *volatile *)0x3fcc0aa4)
#define QUEUE (*(void **)0x3fcc0aa8)
#define GUARD (*(volatile unsigned *)0x3fcb3174)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int usbh_control_transfer(void *, void *, void *);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int xTaskGenericNotify(void *, unsigned, unsigned, unsigned, void *);
extern int xQueueSemaphoreTake(void *, unsigned);
extern void vTaskSetTimeOutState(void *);
extern int xTaskCheckForTimeOut(void *, unsigned *);

/* 0x42035138. Retry error -14 within the two-second budget. Cache a stalled string as absent. */
int sub_42035138(uint8_t *port, uint8_t *budget, unsigned index, unsigned language, int maximum)
{
    if (budget[8] >= 2)
        return 0;
    uint8_t *setup = *(uint8_t **)(port + 72);
    uint8_t *reply = (uint8_t *)0x3fca98f4;
    uint16_t *used = (uint16_t *)0x3fcb83cc;
    int result;
    do {
        uint64_t elapsed = (uint64_t)esp_timer_get_time() - *(uint64_t *)budget;
        if ((int64_t)elapsed >= 2000000)
            return 0;
        setup[0] = 128;
        setup[1] = 6;
        setup[2] = index;
        setup[3] = (index | 0x300) >> 8;
        setup[4] = language;
        setup[5] = language >> 8;
        setup[6] = maximum;
        setup[7] = 0;
        result = usbh_control_transfer(port, setup, reply);
        if (result == -14 && ++budget[8] >= 2)
            return 0;
    } while (result == -14);
    int missing = result == -8;
    if (!missing && (result < 10 || result - 8 > maximum || reply[1] != 3))
        return 1;
    unsigned size = missing ? 0 : result - 8;
    if (*used + 5 + size <= 1536) {
        uint8_t *record = (uint8_t *)0x3fcb83d0 + *used;
        if (missing)
            *used += 5;
        record[0] = index;
        record[1] = language;
        record[2] = language >> 8;
        record[3] = missing;
        record[4] = size;
        if (!missing) {
            memcpy(record + 5, reply, size);
            *used += size + 5;
        }
    }
    return 1;
}

/* 0x4202e114. Ignore stale semaphore wakes until the expected sequence is acknowledged. */
int sub_4202e114(unsigned channel, unsigned timeout)
{
    struct { unsigned message[23], cancel[23]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    int complete = 1;
    if (TASK) {
        memset(frame.message, 0, sizeof frame.message);
        frame.message[4] = ++*(unsigned *)0x3fcc0a8c;
        ((uint8_t *)frame.message)[0] = 3;
        ((uint8_t *)frame.message)[2] = channel;
        xQueueGenericSend(QUEUE, frame.message, ~0u, 0);
        xTaskGenericNotify(TASK, 0, 256, 1, 0);
        unsigned remaining = (1000u * timeout) / 1000;
        unsigned timer[2];
        vTaskSetTimeOutState(timer);
        do {
            complete = xQueueSemaphoreTake(*(void **)0x3fcc0a9c, remaining) == 1 &&
                       frame.message[4] == *(volatile unsigned *)0x3fcc0a90;
        } while (!complete && !xTaskCheckForTimeOut(timer, &remaining));
        if (!complete) {
            *(volatile int64_t *)0x3fcc2ac8 = esp_timer_get_time();
            memset(frame.cancel, 0, sizeof frame.cancel);
            ((uint8_t *)frame.cancel)[0] = 4;
            if (TASK) {
                xQueueGenericSend(QUEUE, frame.cancel, ~0u, 0);
                xTaskGenericNotify(TASK, 0, 256, 1, 0);
            }
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
    return complete;
}
