/* Medius v3.6.2 device | esp_psram_io_get_cs_io
 * Native entry: 0x42008644. Function-byte SHA-256:
 * 3bb4eb0f4af861c8881627dd4f4d1b7828bb751f0e33e99700746d97c469c41d
 * Reviewed source: v3.4.7 device/drivers/mspi_pin_selection.c, 0x420083c0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 37d6d192d33a2c1c6d6c717e349be3c42c16de7c148bb5fb2b740803b6faddb5. */
/* Forward to implementation-specific PSRAM CS pin getter. Return its byte;
 * no local validation, fallback selection, state read or synchronization. */
unsigned char esp_psram_io_get_cs_io(void)
{
    return esp_psram_impl_get_cs_io();
}
