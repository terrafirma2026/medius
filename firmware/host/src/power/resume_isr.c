/* Medius host v3.6.2: latch a wake edge and notify the control worker. */
#include "power_native.h"

/* Native entry: 0x4203cc18. sub_4203cc18; 176 native bytes.
 * SHA-256: dc18b4a90b089715bf65807c923f258838df8a20325d31a45fa9ca46d64e8ac9. */
void sub_4203cc18(void)
{
    int64_t now = esp_timer_get_time();
    xPortInIsrContext();
    xPortEnterCriticalTimeout((void *)0x3fca60b0, -1);
    if (!SHARED(uint8_t, 0x3fcb4971)) {
        xPortInIsrContext();
        vPortExitCritical((void *)0x3fca60b0);
    } else {
        LOCAL(uint32_t, 0x3fcb4968) = (uint32_t)now;
        LOCAL(int32_t, 0x3fcb496c) = (int32_t)((uint64_t)now >> 32);
        SHARED(uint8_t, 0x3fcb4971) = 0;
        SHARED(uint8_t, 0x3fcb4970) = 1;
        xPortInIsrContext();
        vPortExitCritical((void *)0x3fca60b0);
        void *task = LOCAL(void *, 0x3fcb49a4);
        if (task) {
            int woken = 0;
            vTaskGenericNotifyGiveFromISR(task, 0, &woken);
            if (woken) _frxt_setup_switch();
        }
    }
}
