/* Medius v3.6.2 host | host_reboot_to_run
 * Native entry: 0x4201b6b0. Function-byte SHA-256:
 * 4b5ae4a8821fa696e8e87b16592ebe63544eaf179ca8db2a4abce7324bef98d0
 * Reviewed source: v3.4.7 host/app/firmware.c, 0x4200eed8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 4e136a797ff0a38e9f637a2c11a7f0e06ff0088f5587c3579b39a528668a99c1. */
/* Delay 60 scheduler ticks, then call nonreturning esp_restart. This
 * body does not write or clear the ROM-download request register. No drain,
 * acknowledgement, timer conversion, boot selection or lock is supplied. */
void host_reboot_to_run(void)
{
    vTaskDelay(60);
    esp_restart();
}
