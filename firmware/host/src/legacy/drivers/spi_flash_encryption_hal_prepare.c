/* Medius v3.6.2 host | spi_flash_encryption_hal_prepare
 * Native entry: 0x403844cc. Function-byte SHA-256:
 * 3110c141b7957d9a81c948197ca90d5d0d7bb38e963fc3dbf1be1126d0fef22e
 * Reviewed source: v3.4.7 host/drivers/flash_encryption.c, 0x403848b8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native MMIO barriers; no additional
 * firmware function entry is represented by this helper. */
static __inline__ __attribute__((always_inline)) void flash_encryption_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * 26047203fa5f75095493d4b2b6a542faed35918d99d7d36c3c8bf0f25d4db2ba. */
/* Write size>>5 to XTS size, then the physical address, each after MEMW.
 * Compute byte offset=address&63; abort if unsigned32(size+offset)>64, AFTER
 * those writes. Copy exactly size bytes via ROM memcpy into plaintext+offset,
 * then MEMW and trigger1. No buffer/NULL/alignment/key/state validation, no
 * unused-plaintext clearing and no wait. Keep 32-bit addition wrap, so extreme
 * sizes can pass the bound check. Size0 also copies0 and triggers. */
void spi_flash_encryption_hal_prepare(unsigned int flash_address,const unsigned int *source_words,
    unsigned int length_bytes)
{
    flash_encryption_barrier();
    XTS_AES_REGISTERS->size = length_bytes >> 5;
    unsigned int plaintext_offset_bytes = flash_address & 63U;
    flash_encryption_barrier();
    XTS_AES_REGISTERS->physical_address = flash_address;
    if (length_bytes + plaintext_offset_bytes > 64U)
        abort();
    memcpy((void *)((uintptr_t)XTS_AES_REGISTERS->plaintext + plaintext_offset_bytes),source_words,length_bytes);
    flash_encryption_barrier();
    XTS_AES_REGISTERS->trigger = 1;
}
