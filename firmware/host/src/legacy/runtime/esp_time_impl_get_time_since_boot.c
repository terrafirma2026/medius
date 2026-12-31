/* Medius v3.6.2 host | esp_time_impl_get_time_since_boot
 * Native entry: 0x4200850c. Function-byte SHA-256:
 * a9d7996e1dec909a7f35763b97f7515f1f8d14a764b08bdaa42e7943c3c11286
 * Reviewed source: v3.4.7 host/runtime/time.c, 0x4200734c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 65b86f10fe1a00a54690e716c5ec16bb00843f42839fd9ce75b105076558b79d. */
/* Call esp_system_get_time, then read the saved microsecond offset LOW before
 * HIGH and add modulo64. Return both words; Ghidra's void inference discarded
 * this result. Offset sampling is unlocked and not retried for coherence. */
unsigned long long esp_time_impl_get_time_since_boot(void)
{
    unsigned long long system = (unsigned long long)esp_system_get_time();
    unsigned int low = CLOCK_MICROSECONDS_OFFSET->low;
    unsigned int high = CLOCK_MICROSECONDS_OFFSET->high;
    return system + (((unsigned long long)high << 32) | low);
}
