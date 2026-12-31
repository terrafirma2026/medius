/* Medius v3.6.2 device | xTaskGetTickCountFromISR
 * Native entry: 0x40397dbc. Function-byte SHA-256:
 * d24343401fc554615226eeac47acaa27af3abe4b36515a26bf58da402578c639
 * Reviewed source: v3.4.7 device/rtos/tasks.c, 0x403879a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 0bdd8efef1f9fa1efbf43e1cc7a55a3ed0952cada69360c3893c51ebb6dd78bc. */
/* Snapshot the unsigned32 tick count under the kernel mux with indefinite lock
 * acquisition; ignore lock result. MEMW occurs BEFORE the tick load. Unlock
 * and return the saved count without conversion or reservation. Wrap is native
 * modulo32; snapshot may be stale immediately after unlock. ISR caller must
 * meet the port's interrupt-priority/locking rules; this entry checks neither. */
unsigned int xTaskGetTickCountFromISR(void)
{
    (void)xPortEnterCriticalTimeout(RTOS_KERNEL_LOCK,-1);
    memw();
    unsigned int ticks = *CLOCK_TICK_COUNT;
    vPortExitCritical(RTOS_KERNEL_LOCK);
    return ticks;
}
