/* Medius v3.6.2 device | esp_timer_get_time
 * Native entry: 0x40376f48. Function-byte SHA-256:
 * 33eca824d0f22fa4fd9c7c747c1bb41d51265fe570ebb3270d25f4f1a4b646eb
 * Reviewed source: v3.4.7 device/platform/clock_time.c, 0x40377120.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7be785bc340f5618905dcfdc25af7cc5224bc3e342253899b491f9e3ca28131a. */
/* Cache the configured ticks_to_us callback BEFORE reading hardware counter0
 * through systimer_hal_get_counter_value. Pass its unsigned64 ticks to that
 * cached callback and return both result words as signed64 microseconds. No
 * callback/context validation, local lock or extra MEMW is added. The counter
 * reader supplies its native snapshot polling; conversion can change elsewhere
 * without changing this call's cached function pointer. */
long long esp_timer_get_time(void)
{
    SystimerHal *hal = CLOCK_HAL;
    SystimerConvert convert = ((const volatile SystimerHal *)hal)->ticks_to_us;
    unsigned long long ticks = systimer_hal_get_counter_value(hal,0);
    return (long long)convert(ticks);
}
