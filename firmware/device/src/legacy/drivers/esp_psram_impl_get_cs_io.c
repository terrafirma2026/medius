/* Medius v3.6.2 device | esp_psram_impl_get_cs_io
 * Native entry: 0x403961c0. Function-byte SHA-256:
 * 0064d7c2f4881c991c5e03741b9f300edb18efc5979e35154b63001992302108
 * Reviewed source: v3.4.7 device/drivers/mspi_pin_selection.c, 0x403857a8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 46f73d42b28fcbdb38d9a5ced2bda8fc59bdac9359d3047214affc5b09fcd061. */
/* Read the current PSRAM CS pin byte at0x3fcaa7b0 and zero-extend it. No
 * initialization, pin-range validation, lock or register barrier is supplied. */
unsigned char esp_psram_impl_get_cs_io(void)
{
    return *(const volatile unsigned char *)0x3fcb74b8U;
}
