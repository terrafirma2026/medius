/* Medius v3.6.2 host | esp_restart
 * Native entry: 0x42003568. Function-byte SHA-256:
 * bf5e1b4f7863e032acbcccd4d8ab520eedc3d1d25f3b14773f01b8ea509b75b5
 * Reviewed source: v3.4.7 host/platform/reset.c, 0x42002234.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * c5c08a590ee7e2cd84158582c9f428a7b802717732afc2fce8f06745cf2e6904. */
/*
 * Visits shutdown slots4,3,2,1,0, reading each current callback only after the
 * previous one returns and skippingNULL. Callbacks may mutate later slots;
 * no callback snapshot, timeout, lock or recursion guard is supplied. After
 * all five visits calls vTaskSuspendAll, then the terminal esp_restart_noos.
 * No normal return. This wrapper itself does not disable interrupts, drain
 * peripherals or force progress past a callback that never returns.
 */
void esp_restart(void)
{
    for (int index = 4; index >= 0; --index) {
        ShutdownHandler handler = SHUTDOWN_HANDLERS[index];
        if (handler != 0) handler();
    }
    vTaskSuspendAll();
    esp_restart_noos();
}
