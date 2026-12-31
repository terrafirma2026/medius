#include <stdint.h>
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);

/* 0x40377988. A flagged item stops the scan of that queue. */
int sub_40377988(uint32_t now)
{
    uint8_t *queues = (uint8_t *)0x3fcbe1a8;
    void *lock = (void *)0x3fca60e0;
    unsigned first = 0;
    while (first < 12 && !*(volatile uint8_t *)(queues + first * 0x330 + 0x301))
        ++first;
    if (first == 12)
        return 0;

    for (unsigned i = 0; i < 12; ++i) {
        uint8_t *queue = queues + i * 0x330;
        xPortInIsrContext();
        xPortEnterCriticalTimeout(lock, ~0u);
        int due = 0;
        unsigned head = queue[0x300], count = queue[0x301];
        for (unsigned j = 0; j < count; ++j) {
            uint8_t *item = queue + ((head + j) % 9) * 76;
            if (item[92])
                break;
            if ((int32_t)(*(uint32_t *)(item + 88) - now) <= 0) {
                due = 1;
                break;
            }
        }
        xPortInIsrContext();
        vPortExitCritical(lock);
        if (due)
            return 1;
    }
    return 0;
}
