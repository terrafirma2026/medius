/* Medius v3.6.2 host | host_reboot_to_download
 * Native entry: 0x4201b698. Function-byte SHA-256:
 * 08269c0e768540d46ed6806a2cd151955f2d51e77efb4c476f73fec7ed741ec6
 * Reviewed source: v3.4.7 host/app/firmware.c, 0x4200eec0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 502b4b6e31907cbc90624a38e483f53b425b7bda55fbf51c83b6b0029efca7a9. */
/* Delay 60 scheduler ticks, then MEMW and write the FULL value1 to the
 * ROM-download request register, replacing its old word. Call nonreturning
 * esp_restart. No timer conversion, USB/UART drain, acknowledgement or lock. */
void host_reboot_to_download(void)
{
    vTaskDelay(60);
    memw();
    ROM_DOWNLOAD_REQUEST = 1;
    esp_restart();
}
