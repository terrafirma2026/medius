/* Maintain up to twelve active OUT endpoint records. */
#include <stdint.h>
#define LOCK ((void *)0x3fcb84a8)
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void rom_memset(void *, int, unsigned);
extern uint8_t *sub_40377270(unsigned);
extern void sub_403a3fc4(unsigned);

/* 0x4203be50. Remove missing endpoints, reuse free slots and propagate enable transitions. */
void sub_4203be50(const uint8_t *ids, const uint16_t *sizes, const uint8_t *enabled, int count)
{
    xPortInIsrContext();
    xPortEnterCriticalTimeout(LOCK, ~0u);
    uint8_t *table = (uint8_t *)0x3fcd0768;
    for (unsigned i = 0; i < 12; ++i) {
        uint8_t *slot = table + i * 32;
        int found = 0;
        for (int j = 0; j < count && !found; ++j)
            found = slot[0] == ids[j];
        if (slot[0] && !found)
            rom_memset(slot, 0, 32);
    }
    for (int i = 0; i < count; ++i) {
        uint8_t *slot = sub_40377270(ids[i]);
        for (unsigned j = 0; !slot && j < 12; ++j) {
            if (table[32 * j])
                continue;
            slot = table + 32 * j;
            rom_memset(slot, 0, 32);
            slot[0] = ids[i];
        }
        if (!slot)
            continue;
        *(uint16_t *)(slot + 2) = sizes[(uint16_t)i];
        if (enabled[i] && !slot[12]) {
            slot[12] = 2;
            slot[16] = 0;
        } else if (!enabled[i] && slot[12]) {
            slot[12] = 0;
            slot[17] = 0;
        } else {
            continue;
        }
        slot[13] = (uint8_t)(slot[6] - slot[7]) > 1;
    }
    sub_403a3fc4(0);
    xPortInIsrContext();
    vPortExitCritical(LOCK);
}
