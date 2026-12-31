/* Medius v3.6.2 device | feed_current_task_watchdog
 * Native entry: 0x4201d29c. Function-byte SHA-256:
 * 2d233dab6f0eb7955f728a726a80ad062749636d50d328e613255817098f9f58
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x4200c91c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 26e4fdc20d2e7d1407d77efcaa90354ec661d90ae76cfe5a4dd74c6f1013b6e1. */
/* Feed the SDK current-task subscription once, ignoring its result. No
 * subscription creation, independent timer, retry or local state is supplied. */
void feed_current_task_watchdog(void)
{
    esp_task_wdt_reset();
}
