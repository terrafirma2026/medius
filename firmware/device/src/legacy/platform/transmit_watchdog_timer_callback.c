/* Medius v3.6.2 device | transmit_watchdog_timer_callback
 * Native entry: 0x4203be34. Function-byte SHA-256:
 * 3bdb37d8cdce4e2e3a5ce61d56ce6eed9cb66d9c77f117e99e1638a264c1c4c1
 * Reviewed source: v3.4.7 device/platform/watchdog.c, 0x4202854c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 9ebb62f52ea91c512c7e15b8d0fc960a2bf5013aa4008abeec7520e7871df38f. */
/* Timer callback, argument unused. Snapshot borrowed txwd task handle;
 * if present, set notification index0 BIT0 (value1, action1), ignoring result.
 * Repeated calls coalesce that bit. No watchdog feed, worker work, timer creation
 * or rearm here. This is a maintenance wakeup on the shared software timer
 * dispatcher; its scheduling/latency is not guaranteed by this function. */
void transmit_watchdog_timer_callback(void *argument)
{
    (void)argument;
    RtosTask *task = MOTION_TXWD_TASK;
    if (task != NULL)
        xTaskGenericNotify(task,0,1,1,NULL);
}
