/* Medius v3.6.2 device | esp_timer_early_init
 * Native entry: 0x4200800c. Function-byte SHA-256:
 * d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012
 * Reviewed source: v3.4.7 device/platform/timers.c, 0x42007a88.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d7379ef8c7fa31447fb92d7ad8f0c65773fc265f85fb8ef29590b7546517c012. */
/* Call the implementation's early initialization, discard its status, then
 * initialize system-time correction and return 0. No local failure shortcut. */
int esp_timer_early_init(void)
{
    (void)esp_timer_impl_early_init();
    esp_timer_impl_init_system_time();
    return 0;
}
