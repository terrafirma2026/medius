/* Medius v3.6.2 device | esp_gpio_revoke
 * Native entry: 0x42005a90. Function-byte SHA-256:
 * 7428f5333f010edd427b4066d4900fd5282b48a9d98c49d30598f8899f326faf
 * Reviewed source: v3.4.7 device/drivers/gpio.c, 0x42011714.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 8b8835865cabfa32ddd7603b52aed4215f53249319b6358cd9890adaed9672a5. */
/* Clear the requested bits in software GPIO reservations using a 64-bit
 * AND with the complement mask, order 5. Return the full previous mask.
 * No owner check, pad reset/disconnection or conflict handling is supplied. */
unsigned long long esp_gpio_revoke(unsigned long long mask)
{
    return atomic_fetch_and_u64(GPIO_RESERVED_MASK,~mask,5);
}
