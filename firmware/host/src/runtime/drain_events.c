#include <stdint.h>
typedef struct {
    int16_t source, event;
    uint32_t value;
} Event;
typedef void (*Handler)(int, int, uint32_t);

/* 0x403924f0. Advance even when delivery has been disabled. */
void drain_pending_events(void)
{
    volatile uint32_t *read = (volatile uint32_t *)0x3fcc3a24;
    volatile uint32_t *end = (volatile uint32_t *)0x3fcc3a28;
    const Event *queue = (const Event *)0x3fcc3a2c;
    while (*read != *end) {
        Handler callback = *(Handler volatile *)0x3fcc42d0;
        const Event *event = &queue[*read];
        if (callback)
            callback(event->source, event->event, event->value);
        *read = (*read + 1) & 7;
    }
}
