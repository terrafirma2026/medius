/* Medius v3.6.2 host | spi_timing_get_flash_timing_param
 * Native entry: 0x40385ff0. Function-byte SHA-256:
 * a0cfda5748a22c0577f17fbccdb34fd412e2668f0e4187adabf477b10a4b4d19
 * Reviewed source: v3.4.7 host/drivers/flash_host_setup.c, 0x4037fc38.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 6e59ebde22093e8acd7f52b228576881671a199077ef5fc4137b5bc6987238cd. */
/* Timing-tuning-disabled specialization: ignore output and abort immediately.
 * No parameter write, hardware read or normal return exists in this build. */
void spi_timing_get_flash_timing_param(FlashTimingConfig *unused_output)
{
    (void)unused_output;
    abort();
}
