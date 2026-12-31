/* Medius v3.6.2 host | select_enumeration_configuration
 * Native entry: 0x420362d0. Function-byte SHA-256:
 * bb6d9302bba4e37a70283f54a16896f40caa926c388c84c9b7da517a2168407e
 * Reviewed source: v3.4.7 host/usb/capture.c, 0x42027bf8.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/*
 * Medius v3.4.7 — host application; 0x42027bf8.
 *
 * Returns a requested configuration index only for the tracked VID/PID, rereading the index after
 * identity match.
 *
 * Called by: usbh_enumerate.
 *
 * Original function-byte SHA-256:
 * 155281304c9c1ff5ac37fd8cdd5f2b73cb69ccd3eb06adbfd91b32970dc59986.
 */

/*
 * port: Optional port whose stored device descriptor identity is compared; NULL returns 0.
 * Returns: Fresh selector byte on identity match after initial nonzero admission; otherwise 0.
 * Requirements/effects: MEMW before initial selector read. Caches the aligned word at port+16,
 *   then byte at port+15; compares reconstructed VID against the target halfword before
 *   reading/comparing target PID. On both matches executes MEMW and rereads selector, which may
 *   now be zero. No calls, writes, descriptor-valid or connected checks occur. The word snapshot
 *   also reads the descriptor byte at port+19; identity and selector/targets are not one atomic
 *   sample.
 */

uchar select_enumeration_configuration(HostHubPort *port)
{
    if (port == 0)
        return 0;
    memw();
    uchar requested = HOST_REQUESTED_CONFIGURATION;
    if (requested == 0)
        return 0;
    /* Native aligned port word+16 precedes identity low byte+15. */
    uint identity_word = *(const volatile uint *)((uint)port + 16U);
    uint vendor_low = ((const volatile uchar *)port)[15];
    ushort target_vendor = HOST_CURRENT_VENDOR_ID;
    if (target_vendor != ((identity_word & 0xffU) << 8 | vendor_low))
        return 0;
    ushort target_product = HOST_CURRENT_PRODUCT_ID;
    if (target_product != ((identity_word >> 8) & 0xffffU))
        return 0;
    memw();
    return HOST_REQUESTED_CONFIGURATION;
}
