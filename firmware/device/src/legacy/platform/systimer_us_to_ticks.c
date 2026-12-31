/* Medius v3.6.2 device | systimer_us_to_ticks
 * Native entry: 0x40395850. Function-byte SHA-256:
 * 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1
 * Reviewed source: v3.4.7 device/platform/systimer.c, 0x403854c8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1. */
/* Convert unsigned 64-bit microseconds to ticks: shift left by four,
 * modulo 2^64. No saturation, range check, context access or other effects. */
unsigned long long systimer_us_to_ticks(unsigned long long microseconds)
{
    return microseconds << 4;
}
