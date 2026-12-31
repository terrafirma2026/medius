/* Medius v3.6.2 host | esp_gpio_reserve
 * Native entry: 0x42005a00. Function-byte SHA-256:
 * 6a3b202d6343a388fde3fa7b3d0847f53080003aec7b0b84a5c3e545bdb9ae85
 * Reviewed source: v3.4.7 host/drivers/gpio.c, 0x42013bcc.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * a0d534de187ef1d82f9403c6a4004f6633c5433f397b57630dd4707c35b2895f. */
/* OR all requested bits into the shared GPIO reservation word and return
 * its previous 64-bit value. Use sequential-consistency order 5 at the atomic
 * helper boundary. Conflicts are neither rejected nor rolled back; no pin
 * validity test, pad configuration or ownership identity is supplied here.
 * Native callers pass a single uint64 mask, not two API parameters. */
unsigned long long esp_gpio_reserve(unsigned long long pin_mask)
{
    return atomic_fetch_or_u64(GPIO_RESERVED_MASK,pin_mask,5);
}
