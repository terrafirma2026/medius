/* Medius v3.6.2 host | spi_flash_enable_high_performance_mode
 * Native entry: 0x403953a8. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 host/drivers/flash_support.c, 0x4038d33c.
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
