/* Medius v3.6.2 host | worker_watchdog_feed
 * Native entry: 0x4201b730. Function-byte SHA-256:
 * 7628b9e989e32459bc24f8cbb240f0625d75e39fe4a5027934935bfea5f2bd59
 * Reviewed source: v3.4.7 host/platform/watchdog.c, 0x4200ef50.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c95fb7df989995aa6326d6a471911a6e6c0a6f75e9a867b71b4ff1dc2e9aea69. */
/* Call esp_task_wdt_reset once for the current task and discard its status.
 * No local validation, logging, retry, timer creation or error result. Feeding
 * the shared watchdog and handling a missing subscription are callee behavior;
 * a successful hardware feed or a particular future deadline is not guaranteed
 * by this forwarding function.
 */
void worker_watchdog_feed(void)
{
    (void)esp_task_wdt_reset();
}
