/* Medius v3.6.2 device | spi_flash_timing_is_tuned
 * Native entry: 0x40394ac0. Function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4
 * Reviewed source: v3.4.7 device/drivers/flash_host_setup.c, 0x4038457c.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 92c9598ac7519d458b9e367d0d7b28064c9bff38bae50b088825d1dda27f16a4. */
/* Timing-tuning-disabled specialization: returnfalse; no reads or side effects. */
bool spi_flash_timing_is_tuned(void)
{
    return false;
}
