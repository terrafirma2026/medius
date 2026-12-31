#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int64_t esp_timer_get_time(void);
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t *sub_40377270(unsigned);
extern unsigned leaf_40388124_select_count(uint8_t *);
extern int xQueueGenericSendFromISR(void *, const void *, int *, int);
extern void _frxt_setup_switch(void);
extern void sub_403a3c90(unsigned);
extern void sub_403a3d60(unsigned);
extern void sub_4037ce4c(uint8_t, uint16_t, uint8_t, unsigned, unsigned,
                         unsigned, const void *, uint16_t);

/* 0x4204389c. Queue a short OUT transfer from interrupt context.
 * On a full queue, record the drop and undo the reservation. */
void sub_4204389c(unsigned address, unsigned length, unsigned generation, unsigned kind)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcc68c8;
    void **queue = (void **)0x3fcd0ad8;
    void *lock = (void *)0x3fcb84a8;
    int valid = *queue && length <= 64 && !(address & 8);
    _Alignas(4) uint8_t event[84];
    const void *data = (uint8_t *)0x3fcbb6c8 + 64*(address & 15);
    if (valid) {
        memset(event, 0, sizeof event);
        ((unsigned *)event)[0] = esp_timer_get_time();
        ((unsigned *)event)[1] = *(volatile unsigned *)0x3fcd0294;
        event[8] = address;
        event[9] = generation;
        event[10] = length;
        event[13] = kind;
        memcpy(event + 17, data, length);
    }
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    uint8_t *slot = sub_40377270(address);
    if (slot) {
        slot[4] = 0;
        if (valid) {
            ++slot[6];
            unsigned queued = (uint8_t)(slot[6] - slot[7]);
            slot[13] = queued >= leaf_40388124_select_count(slot + 6);
        }
    }
    xPortInIsrContext();
    vPortExitCritical(lock);
    if (valid) {
        int wake = 0;
        if (xQueueGenericSendFromISR(*queue, event, &wake, 0) == 1)
            __atomic_fetch_add((unsigned *)0x3fcd0ad4, 1, __ATOMIC_RELEASE);
        else {
            ++*(volatile unsigned *)0x3fcd0760;
            sub_4037ce4c(kind, address & 15, 2, length ? 0 : 2,
                          *(unsigned *)event, 1, data, length);
            sub_403a3c90(address);
        }
        if (wake)
            _frxt_setup_switch();
    }
    sub_403a3d60(address);
    if (saved != *(volatile unsigned *)0x3fcc68c8)
        __stack_chk_fail();
}
