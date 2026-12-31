/* The Xtensa cycle counter wraps modulo 2^32. Keep independent calibration caches. */
#include <stdint.h>
#define MODE (*(volatile uint16_t *)0x3fcb849a)
#define START (*(volatile unsigned *)0x3fcd01f8)
extern unsigned rom_ticks_per_unit(void);

static inline __attribute__((always_inline)) unsigned cycle_count(void)
{
    unsigned cycles;
    __asm__ volatile ("rsr.ccount %0" : "=a"(cycles) :: "memory");
    return cycles;
}

/* 0x4037cb9c. Return the age of the reference event or the inactive sentinel. */
unsigned sub_4037cb9c(void)
{
    if (MODE >= 10000)
        return UINT32_MAX;
    if (*(volatile unsigned *)0x60080908 & 1)
        return 0;
    unsigned *rate = (unsigned *)0x3fcc8784;
    if (!*rate)
        *rate = rom_ticks_per_unit();
    unsigned now = cycle_count();
    return (now - START) / *rate;
}

/* 0x4037cbe4. The suspended path admits only a zero delay. */
int sub_4037cbe4(unsigned delay, uint8_t suspended)
{
    if (MODE >= 10000)
        return 1;
    if (suspended)
        return !delay;
    unsigned *rate = (unsigned *)0x3fcc8780;
    if (!*rate)
        *rate = rom_ticks_per_unit();
    unsigned now = cycle_count();
    return now - START >= delay * *rate;
}
