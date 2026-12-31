#include <stdint.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
typedef struct {
    uint8_t *data;
    unsigned capacity, head, used, first, next;
} LogRing;
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern unsigned xTaskGetCurrentTaskHandle(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern unsigned control_received_frame_count(void);
extern uint64_t app_420385ec_sub_420385ec(void);
extern void sub_420383c0(const char *, int);
extern void sub_420384b8(unsigned);

/* 0x42038608. Reject recursive log writes from this task. Append a
 * length-prefixed line and evict whole records until it fits. */
int sub_42038608(const char *format, va_list arguments)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    unsigned task = xTaskGetCurrentTaskHandle();
    void *lock = (void *)0x3fcb8568;
    unsigned *listeners = (unsigned *)0x3fcd3c0c;
    int free_slot = -1, registered = 0;
    int length = 0;
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    for (int i = 0; i < 4; ++i) {
        if (listeners[i] == task)
            registered = 1;
        else if (!listeners[i] && free_slot < 0)
            free_slot = i;
    }
    if (free_slot >= 0 && !registered)
        listeners[free_slot] = task;
    vPortExitCritical(lock);
    if (registered || free_slot < 0)
        goto done;
    char text[160];
    length = vsnprintf(text, sizeof text, format, arguments);
    if (length < 0)
        length = 0;
    if (length > 159)
        length = 159;
    while (length && (text[length-1] == '\n' || text[length-1] == '\r'))
        --length;
    if (length) {
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        unsigned frame = control_received_frame_count();
        LogRing *ring = (LogRing *)0x3fcd3e38;
        if (*(unsigned *)0x3fcd3e30 != frame) {
            *(unsigned *)0x3fcd3e30 = frame;
            *(unsigned *)0x3fcd3e28 = ring->next;
            *(unsigned *)0x3fcd3e2c = ring->head;
        }
        unsigned size = ring->capacity;
        if (size >= 2) {
            unsigned count = (unsigned)length < size ? (unsigned)length : size - 1;
            while (size - ring->used < count + 1) {
                unsigned oldest = app_420385ec_sub_420385ec() >> 32;
                ring->used -= 1 + ring->data[oldest];
                ++ring->first;
            }
            ring->data[ring->head] = count;
            unsigned start = (ring->head + 1) % size;
            unsigned first = size - start < count ? size - start : count;
            memcpy(ring->data + start, text, first);
            memcpy(ring->data, text + first, count - first);
            ring->head = (ring->head + 1 + count) % size;
            ring->used += count + 1;
            ++ring->next;
        }
        int forward = !*(volatile uint8_t *)0x3fcd3e12 && *(uint8_t *)0x3fcd3e34 == 1;
        vPortExitCritical(lock);
        if (forward)
            sub_420383c0(text, length);
    }
    sub_420384b8(task);
done:
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
    return length;
}
