/* Medius v3.6.2 device | usbd_get_port_speed
 * Native entry: 0x4038dea8. Function-byte SHA-256:
 * 6e2e2204d246ae938f59eeeee663409f2b584f11d4d3d41bcee93c3e21371035
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x403807ac.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 1d7c88aa0a20c9ab9fcabff0a51b2ebeb70e34c423d17cafbcaee772aff32151. */
/*
 * Samples DSTS once after MEMW and decodes bits 1..2: 0 returns 3 (high),
 * 4 returns 1 (low), and 2 or 6 returns 2 (full/default).
 * Uses an unchecked byte bus index; no polling, lock or status validation.
 */
unsigned char usbd_get_port_speed(unsigned char bus_id)
{
    volatile Dwc2CoreRegisters *controller_registers =
        USBD_CONTROLLERS[bus_id].registers;
    memw();
    unsigned int speed_encoding = controller_registers->device_status & 6U;
    if (speed_encoding == 0) return 3;
    return speed_encoding == 4U ? 1 : 2;
}
