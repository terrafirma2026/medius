/* Medius v3.6.2 device | forwarding_drop_count
 * Native entry: 0x4204d3c0. Function-byte SHA-256:
 * 24c80ee3770c82c7e455e0884e08c22a38b067d35649487f3c40d05fa947a1a4
 * Reviewed source: v3.4.7 device/app/status.c, 0x420394d0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 64991524f8ce982911180c3c052ea9168d5c326dd9c48fc97946804788677be0. */
/* Return a modulo32 forwarding-drop sum: fenced local OUT/secondary fallback
 * WORD, then fenced host-reported OTHER-opcode UART RX-drop WORD, then fenced
 * pending-input drop HALFWORD. Zero-extend the last value. Reads are separate
 * snapshots; the host value remains stale until its next opcode0x37 update.
 * Counted-opcode host RX drops and primary fallback drops are not in this sum.
 * No counter clearing, saturation or all-firmware loss accounting is implied.
 */
unsigned int forwarding_drop_count(void)
{
    memw();
    unsigned int local = DEVICE_OUT_DROPS;
    memw();
    unsigned int host = REPORTED_HOST_OTHER_RX_DROPS;
    unsigned int total = local + host;
    memw();
    unsigned int pending = PENDING_INPUT_DROPS;
    return total + pending;
}
