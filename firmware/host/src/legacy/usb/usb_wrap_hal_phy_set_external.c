/* Medius v3.6.2 host | usb_wrap_hal_phy_set_external
 * Native entry: 0x42023c68. Function-byte SHA-256:
 * 8f0a3258e39323a2241440cf749ddea22f14e08cb38ffe87716dc573b993203c
 * Reviewed source: v3.4.7 host/usb/phy.c, 0x42013a94.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * d83fc2c10980ff3f62b3206be55b1704ddec0581c8eafae02f52ba3e0a08aa08. */
/* Cache hal.dev. Low8(external) selects wrapper PHY bit2, then RTC routing:
 * override20 is set and value19 is cleared for external, set for internal.
 * Internal additionally sets wrapper pad-enable bit18 from a fresh read.
 * Each RMW has separate fenced read/write; external leaves pad bit18 intact.
 * No lock, validation or hardware-settle delay is supplied. */
void usb_wrap_hal_phy_set_external(UsbWrapHal *hal,unsigned char external)
{
    volatile unsigned int *configuration = hal->dev;
    memw(); unsigned int value = *configuration;
    memw(); *configuration = external ? value|4U : value&0xfffffffbU;
    memw(); value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = value|0x100000U;
    memw(); value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = external ? value&0xfff7ffffU : value|0x80000U;
    if (!external) {
        memw(); value = *configuration;
        memw(); *configuration = value|0x40000U;
    }
}
