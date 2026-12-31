/* Medius v3.6.2 host | esp_timer_early_init
 * Native entry: 0x42008934. Function-byte SHA-256:
 * d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012
 * Reviewed source: v3.4.7 host/platform/timers.c, 0x420074bc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012. */
/*
 * Calls esp_timer_impl_early_init, discards its status, then calls system-time
 * correction initialization and returns0. No local short-circuit/error handling,
 * timer-task creation, interrupt allocation or software-timer scheduling occurs.
 */
int esp_timer_early_init(void)
{
    (void)esp_timer_impl_early_init();
    esp_timer_impl_init_system_time();
    return 0;
}
