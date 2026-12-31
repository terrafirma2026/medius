#include <stdint.h>
#include <string.h>
extern void __stack_chk_fail(void) __attribute__((noreturn));
extern int sub_4038fba0(uint64_t, unsigned, void *);
extern int xQueueSemaphoreTake(void *, unsigned);
extern int xQueueGenericSend(void *, const void *, unsigned, int);
extern int link_send_with_scratch(void *, uint8_t, uint8_t, const void *, uint16_t);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern void sub_420324b4(void);

/* 0x403911ec. Send at most once per 500 microseconds. Restore the four
 * signed deltas to the accumulators if the link cannot accept the packet. */
void sub_403911ec(uint64_t now)
{
    volatile unsigned saved = *(volatile unsigned *)0x3fcb3174;
    uint64_t *last = (uint64_t *)0x3fcc31f8;
    if ((int64_t)(now - *last) >= 500) {
        _Alignas(2) uint8_t payload[26];
        memset(payload, 0, sizeof payload);
        payload[24] = *(uint8_t *)0x3fcc3534;
        __atomic_fetch_add((unsigned *)0x3fcc31e4, 1, __ATOMIC_RELAXED);
        if (sub_4038fba0(now, 0, payload)) {
            void **mutex = (void **)0x3fcc3538;
            int sent = 0;
            if (*mutex && xQueueSemaphoreTake(*mutex, UINT32_MAX) == 1) {
                sent = link_send_with_scratch((void *)0x3fcc2fb0, 54, 0, payload, 26);
                xQueueGenericSend(*mutex, NULL, 0, 0);
            }
            if (sent) {
                *last = now;
            } else {
                void *lock = (void *)0x3fca6110;
                xPortEnterCriticalTimeout(lock, UINT32_MAX);
                int32_t *sum = (int32_t *)0x3fcc3420;
                #pragma GCC unroll 4
                for (unsigned i = 0; i < 4; ++i) {
                    int64_t value = (int64_t)sum[i] + ((int16_t *)(payload + 16))[i];
                    if (value < -1073741824)
                        value = -1073741824;
                    if (value > 1073741824)
                        value = 1073741824;
                    sum[i] = value;
                }
                vPortExitCritical(lock);
            }
        }
        sub_420324b4();
    }
    if (saved != *(volatile unsigned *)0x3fcb3174)
        __stack_chk_fail();
}
