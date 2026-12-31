/* Medius v3.6.2 device | reboot_to_download
 * Native entry: 0x4201d204. Function-byte SHA-256:
 * 810c22b133b5cfbb124a07dccadd4e5cf124fcff8f0a537ba0309e764ac977d4
 * Reviewed source: v3.4.7 device/app/firmware.c, 0x4200c88c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 99391cbda14174a09a361361c406a177ce26e684ef5dc23fe0557be538db9a76. */
/* Delay 60 scheduler ticks, then MEMW and write the FULL value1 to the
 * ROM-download request register, replacing its old word. Call nonreturning
 * esp_restart. No timer conversion, USB/UART drain, acknowledgement or lock. */
void reboot_to_download(void)
{
    vTaskDelay(60);
    memw();
    ROM_DOWNLOAD_REQUEST = 1;
    esp_restart();
}
