/* Medius v3.6.2 host | esp_timer_get_time
 * Native entry: 0x40377010. Function-byte SHA-256:
 * 251fceb0466dd26a634c110cbf407d79fed04261053e7d46c4eb1fd9e26cd848
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x40376da8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6c367eac918f3a060dc8071c7d03476cb7b30336662d09c6564ae2fd07d4e7c4. */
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
