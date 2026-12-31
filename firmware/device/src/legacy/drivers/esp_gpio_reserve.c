/* Medius v3.6.2 device | esp_gpio_reserve
 * Native entry: 0x42005a78. Function-byte SHA-256:
 * 6b2b1f1892a1391463654e7f2c468ccf7e35a6750887d81cd94ccc7ff4179e2d
 * Reviewed source: v3.4.7 device/drivers/gpio.c, 0x420116fc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 7b5567c812d70a997d8d943b436fdf45362ef8ee8a134a11327a97421fc4dca6. */
/* OR all requested bits into the shared GPIO reservation word and return
 * its previous 64-bit value. Use sequential-consistency order 5 at the atomic
 * helper boundary. Conflicts are neither rejected nor rolled back; no pin
 * validity test, pad configuration or ownership identity is supplied here.
 * Native callers pass a single uint64 mask, not two API parameters. */
unsigned long long esp_gpio_reserve(unsigned long long mask)
{
    return atomic_fetch_or_u64(GPIO_RESERVED_MASK,mask,5);
}
