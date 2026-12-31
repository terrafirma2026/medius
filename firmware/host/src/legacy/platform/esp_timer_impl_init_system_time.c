/* Medius v3.6.2 host | esp_timer_impl_init_system_time
 * Native entry: 0x42008944. Function-byte SHA-256:
 * 19904a373714b80b0b54604e1d28d8f206b3c580767142dc30c76413bc22dc7a
 * Reviewed source: v3.4.7 host/platform/clock_time.c, 0x420074cc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 698b2499d7547d3e72af820dea1aa349438dc176ba099abd784c02106cf07c45. */
/*
 * Samples RTC time, startup timestamp LOW/HIGH, then esp_timer_get_time.
 * Stores correction = RTC - startup - timer modulo64, HIGH WORD before LOW.
 * Registers esp_sync_timekeeping_timers as a shutdown handler after publication;
 * on any nonzero registration status logs one warning and returns normally.
 * No lock, retry, boot-offset update, hardware counter write or task creation.
 */
void esp_timer_impl_init_system_time(void)
{
    unsigned long long rtc_us = esp_rtc_get_time_us();
    unsigned int startup_low = TIME_STARTUP_WORDS->low;
    unsigned int startup_high = TIME_STARTUP_WORDS->high;
    unsigned long long startup_us = ((unsigned long long)startup_high << 32) | startup_low;
    unsigned long long elapsed_rtc = rtc_us - startup_us;
    unsigned long long timer_us = (unsigned long long)esp_timer_get_time();
    unsigned long long correction = elapsed_rtc - timer_us;
    CLOCK_SYSTEM_CORRECTION->high = (unsigned int)(correction >> 32);
    CLOCK_SYSTEM_CORRECTION->low = (unsigned int)correction;
    int status = esp_register_shutdown_handler(esp_sync_timekeeping_timers);
    if (status != 0) {
        unsigned int timestamp = esp_log_timestamp();
        esp_log_write(2,REVIEWED_STRING(0x3c042030U, "system_time"),REVIEWED_STRING(0x3c04203cU, "W (%lu) %s: Register shutdown handler failed, err = 0x%x\n"),
            timestamp,REVIEWED_STRING(0x3c042030U, "system_time"),status);
    }
}
