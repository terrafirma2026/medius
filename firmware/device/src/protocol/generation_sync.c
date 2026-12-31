/* Keep host and device reset generations synchronized. */
#include <stdint.h>
#define GUARD (*(volatile unsigned *)0x3fcc68c8)
#define ACK (*(volatile unsigned *)0x3fcd0290)
#define SIGNAL (*(void **)0x3fcd028c)
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int sub_403a414c(void);
extern int low_priority_empty(void);
extern int xQueuePeek(void *, void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int link_send_wait100(unsigned, unsigned, const void *, unsigned);
extern void vTaskDelay(unsigned);

/* 0x4037839c. Allow 50 ms for earlier work to drain before acknowledging each generation. */
void sub_4037839c(unsigned target, unsigned skip_outbound)
{
    struct { unsigned event[21]; volatile unsigned cookie; } frame;
    frame.cookie = GUARD;
    unsigned last = 0;
    int64_t deadline = 0;
    if (SIGNAL) {
        for (;;) {
            unsigned prior = ACK, next = prior + 1;
            if (target < next)
                break;
            if (next != last)
                deadline = (uint64_t)esp_timer_get_time() + 50000;
            if (!sub_403a414c())
                break;
            int busy = 0;
            if (!skip_outbound) {
                void *queue = *(void **)0x3fcd0ad8;
                busy = (queue && xQueuePeek(queue, frame.event, 0) == 1 && frame.event[1] < next) ||
                        *(volatile unsigned *)0x3fcb84a4 < next;
            }
            if (!busy)
                busy = (uint8_t)low_priority_empty() != 1;
            if (ACK == prior && (!busy || esp_timer_get_time() >= deadline)) {
                link_send_wait100(53, 0, 0, 0);
                ACK = next;
            }
            xQueueGenericSend(SIGNAL, 0, 0, 0);
            if (ACK < next)
                vTaskDelay(1);
            last = next;
        }
    }
    if (frame.cookie != GUARD)
        __stack_chk_fail();
}
