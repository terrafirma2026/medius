#include <stdint.h>
#include <string.h>

typedef struct {
    uint32_t timestamp[2];
    uint8_t address, generation, length, flags;
    uint8_t payload[64];
} Outbound;
_Static_assert(sizeof(Outbound) == 76, "outbound row width");
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int xQueueSemaphoreTake(void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern uint8_t *sub_40377270(unsigned);
extern int app_403771d0_endpoint_enabled(unsigned);
extern unsigned leaf_40388124_select_count(uint8_t *);
extern int device_enqueue_outbound(const uint8_t *, unsigned);
extern void sub_403a3c90(unsigned);
extern void sub_403a3d60(unsigned);

/* 0x403a3e00. Drain one endpoint in queue order. Remove a selected row
 * under the critical section but submit the expanded event after unlocking. */
void sub_403a3e00(unsigned address)
{
    volatile uint32_t saved = *(volatile uint32_t *)0x3fcc68c8;
    void **mutex = (void **)0x3fcd0298;
    void *lock = (void *)0x3fcb84a8;
    uint8_t *count = (uint8_t *)0x3fcd029c;
    Outbound *table = (Outbound *)0x3fcd02a0;
    volatile unsigned *drops = (volatile unsigned *)0x3fcd0760;
    if (*mutex)
        xQueueSemaphoreTake(*mutex, UINT32_MAX);
    for (;;) {
        uint8_t event[84];
        xPortEnterCriticalTimeout(lock, UINT32_MAX);
        uint8_t *slot = sub_40377270(address);
        unsigned pos = 0;
        int found = 0;
        while (slot && slot[5] && !slot[13] && !app_403771d0_endpoint_enabled(address) &&
               pos < *count) {
            if (table[pos].address == address) {
                found = 1;
                break;
            }
            ++pos;
        }
        if (!found) {
            vPortExitCritical(lock);
            break;
        }
        Outbound *row = table + pos;
        unsigned size = row->length;
        if (size <= 64) {
            memset(event, 0, sizeof event);
            ((uint32_t *)event)[0] = row->timestamp[0];
            ((uint32_t *)event)[1] = row->timestamp[1];
            event[8] = address;
            event[9] = row->generation;
            event[10] = row->length;
            event[11] = 1;
            event[12] = row->flags;
            memcpy(event + 17, row->payload, row->length);
        }
        unsigned before = *count;
        memmove(row, row + 1, (before - pos - 1) * sizeof *row);
        *count = before - 1;
        --slot[5];
        if (size <= 64) {
            ++slot[6];
            unsigned pending = (uint8_t)(slot[6] - slot[7]);
            slot[13] = pending >= leaf_40388124_select_count(slot + 6);
        }
        vPortExitCritical(lock);
        if (size > 64) {
            ++*drops;
        } else if (!*(void **)0x3fcd0ad8 || !device_enqueue_outbound(event, 0)) {
            if (!event[12])
                ++*drops;
            sub_403a3c90(address);
        }
    }
    if (*mutex)
        xQueueGenericSend(*mutex, NULL, 0, 0);
    sub_403a3d60(address);
    if (saved != *(volatile uint32_t *)0x3fcc68c8)
        __stack_chk_fail();
}
