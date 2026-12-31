/* Capture status changes and individual report payloads for enabled routes. */
#include <stdint.h>
#include <string.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int esp_timer_start_once(void *, uint64_t);
extern int64_t esp_timer_get_time(void);
extern int sub_403772f8(unsigned, unsigned, unsigned, uint8_t *);
extern int sub_403a318c(unsigned, unsigned);
extern void leaf_40387fd0_write_le32(void *, unsigned);
extern void transfer_4037cc38(unsigned, unsigned, unsigned, void *, unsigned);

/* 0x4037cc54. Keep the last eight selected events independent of tracing. */
void capture_record_bus_event(unsigned event, unsigned first, unsigned second)
{
    struct { uint8_t pad[3], limit, args[2], bytes[14]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    if (event < 32 && (*(volatile unsigned *)0x3fcca838 & (1u << event))) {
        void *lock = (void *)0x3fcb7648;
        xPortInIsrContext();
        xPortEnterCriticalTimeout(lock, ~0u);
        uint8_t *count = (uint8_t *)0x3fcca82c;
        uint8_t *history = count + 1;
        unsigned pos = *count;
        if (pos == 8) {
            memmove(history, history + 1, 7);
            pos = 7;
        }
        history[pos] = event;
        *count = pos + 1;
        xPortInIsrContext();
        vPortExitCritical(lock);
        void *timer = *(void **)0x3fccaa2c;
        if (timer)
            esp_timer_start_once(timer, 1);
    }
    frame.limit = 0;
    int route = sub_403772f8(10, 65535, 0, &frame.limit);
    if (route != -1) {
        frame.args[0] = first;
        frame.args[1] = second;
        uint8_t *p = frame.bytes;
        unsigned stamp = esp_timer_get_time();
        unsigned size = frame.limit == 1 ? 1 : 2;
        leaf_40387fd0_write_le32(p, stamp);
        p[4] = 1;
        p[5] = 10;
        p[6] = p[7] = 255;
        p[8] = 0;
        p[9] = event;
        p[10] = 2;
        p[11] = 0;
        memcpy(p + 12, frame.args, size);
        transfer_4037cc38(10, 1u << (route & 31), 22, p, 12 + size);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}

/* 0x4037ce4c. Report the original length and copy at most the configured prefix. */
void sub_4037ce4c(uint8_t channel, uint16_t key, uint8_t direction, unsigned status,
                   unsigned stamp, unsigned kind, const void *data, uint16_t length)
{
    struct { uint8_t pad[3], limit, bytes[76]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    frame.limit = 0;
    int route = sub_403772f8(channel, key, direction, &frame.limit);
    if (route != -1 && sub_403a318c(channel, 1u << (route & 31))) {
        uint8_t *p = frame.bytes;
        unsigned count = frame.limit;
        leaf_40387fd0_write_le32(p, stamp);
        p[4] = kind;
        p[5] = channel;
        p[6] = key;
        p[7] = key >> 8;
        p[8] = direction;
        p[9] = status;
        p[10] = length;
        p[11] = length >> 8;
        if (!count || length < count)
            count = length;
        if (count > 64)
            count = 64;
        if (count && data)
            memcpy(p + 12, data, count);
        transfer_4037cc38(channel, 1u << (route & 31), 22, p, 12 + count);
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
