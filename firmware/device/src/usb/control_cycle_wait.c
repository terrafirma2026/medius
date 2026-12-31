#include <stdint.h>
extern int xPortInIsrContext(void);
extern int xPortEnterCriticalTimeout(void *, unsigned);
extern void vPortExitCritical(void *);
extern int get_403843e4(void);
extern unsigned rom_ticks_per_unit(void);
extern uint64_t ep0_sample_time(void);
extern uint64_t app_4037f844_read_clock_pair(void);
extern unsigned app_4037f850_sub_4037f850(void);
extern uint64_t rom_unsigned_divide64(uint64_t, uint64_t);
extern int64_t __moddi3(int64_t, int64_t);
extern unsigned sub_4037f864(void);
extern void sub_4037f8e4(void);

/* Xtensa cycle-counter access. The subtraction in the polling loop must
 * wrap at 32 bits, even when the timer epoch has advanced. */
static inline __attribute__((always_inline)) unsigned cycle_count(void)
{
    unsigned cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles) :: "memory");
    return cycles;
}

/* 0x40380a48. Sample one of two delay lists under the control lock.
 * Keep the wait within the safe part of the current millisecond. */
void sub_40380a48(void)
{
    if (*(volatile uint8_t *)0x3fcd1bca)
        return;
    unsigned start = cycle_count();
    void *lock = (void *)0x3fcb84dc;
    xPortInIsrContext();
    xPortEnterCriticalTimeout(lock, UINT32_MAX);
    unsigned sample = 0;
    const uint8_t *settings = (const uint8_t *)0x3fcd1ba4;
    if (*(volatile uint8_t *)0x3fcd1b0b && !*(uint8_t *)0x3fcd1b08 &&
        *(const uint16_t *)(settings + 12)) {
        int second = get_403843e4();
        unsigned *seed = (unsigned *)0x3fcb84d8;
        unsigned x = *seed;
        x ^= x << 13;
        x ^= x >> 17;
        x ^= x << 5;
        *seed = x;
        unsigned a = settings[12], b = settings[13];
        const uint8_t *list = *(const uint8_t **)(settings + 8);
        if (list) {
            if (second ? b != 0 : a == 0) {
                if (b)
                    sample = list[a + x % b];
            } else if (a) {
                sample = list[x % a];
            }
        }
    }
    xPortInIsrContext();
    vPortExitCritical(lock);
    if (!sample)
        return;
    unsigned mhz = rom_ticks_per_unit();
    if (!mhz)
        return;
    uint64_t now = ep0_sample_time();
    unsigned low = *(volatile unsigned *)0x3fcd1b10;
    uint64_t previous = (uint64_t)*(volatile unsigned *)0x3fcd1b14 << 32 | low;
    if ((int64_t)(now - previous) > 1000) {
        app_4037f844_read_clock_pair();
        app_4037f850_sub_4037f850();
        return;
    }
    unsigned elapsed = start - *(volatile unsigned *)0x3fcd1b18;
    uint64_t reference = app_4037f844_read_clock_pair();
    if (app_4037f850_sub_4037f850() || reference == (UINT64_C(1) << 63))
        return;
    uint64_t spent = rom_unsigned_divide64((uint64_t)elapsed * 1000, mhz);
    int64_t delay = 4500 + sample*500 - spent;
    if (delay < 300)
        return;
    int64_t phase = __moddi3(now*1000 - reference, 1000000);
    if (phase < 0)
        phase += 1000000;
    if (delay > 60000)
        delay = 60000;
    if (phase + delay > 960000 || !sub_4037f864())
        return;
    unsigned cycles = rom_unsigned_divide64((uint64_t)mhz * (uint32_t)delay, 1000);
    while (cycle_count() - start < cycles) {}
    sub_4037f8e4();
}
