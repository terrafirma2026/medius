/* Medius v3.6.2 device | usbd_dwc2_get_system_clock
 * Native entry: 0x40390c24. Function-byte SHA-256:
 * f25ab82762db2d4149dcca9e296daa4e7860c3021f41d046857ec68347646ed2
 * Reviewed source: v3.4.7 device/usb/dwc2.c, 0x40382934.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * b7a2222b64765cc5e8dcaff3aeebd6df67a1ed1d35a3da31039f2d0fb68adcd6. */
/*
 * Returns one cached 32-bit clock word from RAM at 0x3fcab588, unchanged.
 * Does not measure hardware, convert units, validate freshness or synchronize.
 */
unsigned int usbd_dwc2_get_system_clock(void)
{
    return *(const volatile unsigned int *)0x3fcb85e8U;
}
