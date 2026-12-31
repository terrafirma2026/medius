/* Medius v3.6.2 device | spi_flash_encryption_hal_check
 * Native entry: 0x40392f6c. Function-byte SHA-256:
 * 5634a1fe3d06d51cffe7b9826f08988578a1b22387e2bb96aa281c5466078dff
 * Reviewed source: v3.4.7 device/drivers/flash_encryption.c, 0x403899ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 5634a1fe3d06d51cffe7b9826f08988578a1b22387e2bb96aa281c5466078dff. */
/* Return whether address is divisible by length using native unsigned REMU,
 * followed by NSAU/reduction to bool. No length0 check or software fallback
 * precedes the native REMU instruction. Keep that instruction explicit even
 * when length is zero; C remainder would introduce undefined behavior.
 * No range, block-size, buffer or hardware-encryption-state check is added. */
bool spi_flash_encryption_hal_check(unsigned int address,unsigned int length)
{
    unsigned int remainder;
    __asm__ volatile ("remu %0, %1, %2"
                      : "=a" (remainder)
                      : "a" (address), "a" (length));
    return remainder == 0;
}
