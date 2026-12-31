/* Medius v3.6.2 host | esp_gpio_revoke
 * Native entry: 0x42005a18. Function-byte SHA-256:
 * 5dcd357f7a423f59178e3ef76cfd8576945ea25e777e7670205388f591011ffc
 * Reviewed source: v3.4.7 host/drivers/gpio.c, 0x42013be4.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 61ce1d59b33cf80abcbb6a50769679fbcc1d6689a3e6d91f8d6ddc548ced3a37. */
/* Clear the requested bits in software GPIO reservations using a 64-bit
 * AND with the complement mask, order 5. Return the full previous mask.
 * No owner check, pad reset/disconnection or conflict handling is supplied. */
unsigned long long esp_gpio_revoke(unsigned long long pin_mask)
{
    return atomic_fetch_and_u64(GPIO_RESERVED_MASK,~pin_mask,5);
}
