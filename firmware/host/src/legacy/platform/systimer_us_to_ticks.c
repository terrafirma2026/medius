/* Medius v3.6.2 host | systimer_us_to_ticks
 * Native entry: 0x403870b8. Function-byte SHA-256:
 * 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1
 * Reviewed source: v3.4.7 host/platform/systimer.c, 0x40380bf4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6e399c2ef5b291d0752dde0d8fcb83850f8141d6860df9aaebe8fd0a60df63a1. */
/* Convert unsigned64 microseconds to ticks by shifting left4, modulo2^64.
 * No saturation, range check, context access or side effects. */
unsigned long long systimer_us_to_ticks(unsigned long long microseconds)
{
    return microseconds << 4;
}
