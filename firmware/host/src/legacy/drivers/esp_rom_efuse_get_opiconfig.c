/* Medius v3.6.2 host | esp_rom_efuse_get_opiconfig
 * Native entry: 0x420046b0. Function-byte SHA-256:
 * 1233ea4b70b68978f7253f7d63eb0b639cbc51901bfcf8940c251716e17e3f96
 * Reviewed source: v3.4.7 host/drivers/mspi_pin_selection.c, 0x42013508.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Inline reconstruction utilities retain native register barriers and do not
 * add firmware entry points. */
static __inline__ __attribute__((always_inline)) void mspi_pin_selection_barrier(void)
{
    __asm__ volatile ("memw" ::: "memory");
}

/* Original function-byte SHA-256:
 * dc094e1419b2cc1d5a33047215962d1a5a85d0a8bc0bc234239be8129feae541. */
/* MEMW/read eFuse MAC_SPI_SYS2 then MEMW/read SYS3. Pack DQS,D4,D5,D6,D7
 * six-bit pin fields into30 bits: low>>20 | (high&0x3ffff)<<12. Return0 for
 * both all-zero and all-one fields; otherwise return packed config. No eFuse
 * refresh/burn, error flag check, lock or per-pin validity check. */
unsigned int esp_rom_efuse_get_opiconfig(void)
{
    mspi_pin_selection_barrier();
    unsigned int efuse_word2 = *(const volatile unsigned int *)0x6000704cU;
    mspi_pin_selection_barrier();
    unsigned int efuse_word3 = *(const volatile unsigned int *)0x60007050U;
    unsigned int packed_pins = (efuse_word2 >> 20) | ((efuse_word3 & 0x3ffffU) << 12);
    if (packed_pins == 0 || packed_pins == 0x3fffffffU)
        return 0;
    return packed_pins;
}
