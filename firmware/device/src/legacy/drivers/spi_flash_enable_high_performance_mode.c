/* Medius v3.6.2 device | spi_flash_enable_high_performance_mode
 * Native entry: 0x403a0ed0. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 device/drivers/flash_support.c, 0x40391574.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Compiled HPM-disabled specialization: return ESP_OK0 without reading any
 * state or configuring hardware. No used parameters or side effects. */
int spi_flash_enable_high_performance_mode(void)
{
    return 0;
}
