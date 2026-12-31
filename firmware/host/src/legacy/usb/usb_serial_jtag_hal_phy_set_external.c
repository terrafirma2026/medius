/* Medius v3.6.2 host | usb_serial_jtag_hal_phy_set_external
 * Native entry: 0x42023cec. Function-byte SHA-256:
 * e54fd58033986858fae3a4d55a53da565dbe051b18d66d4caa80f52337f20b6c
 * Reviewed source: v3.4.7 host/usb/phy.c, 0x420139b0.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 13b21fa6764fa3021c0e95ac0a39ad4bf29383dd235732ff25ad77fe00fcfbc4. */
/* Ignore hal. Low8(external) selects serial/JTAG PHY routing. External sets
 * CONF0 bit0, then RTC selection override bit20 and value bit19. Internal
 * clears bit0, sets override20, clears value19, then freshly sets CONF0 pad
 * enable bit14. All are distinct fenced RMWs; external does not clear bit14.
 * No lock or NULL test; passing NULL hal is supported because it is unused. */
void usb_serial_jtag_hal_phy_set_external(void *unused_hal,unsigned char external)
{
    (void)unused_hal;
    memw(); unsigned int value = USB_SERIAL_JTAG_CONFIGURATION;
    memw(); USB_SERIAL_JTAG_CONFIGURATION = external ? value|1U : value&0xfffffffeU;
    memw(); value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = value|0x100000U;
    memw(); value = USB_PHY_RTC_SELECTION;
    memw(); USB_PHY_RTC_SELECTION = external ? value|0x80000U : value&0xfff7ffffU;
    if (!external) {
        memw(); value = USB_SERIAL_JTAG_CONFIGURATION;
        memw(); USB_SERIAL_JTAG_CONFIGURATION = value|0x4000U;
    }
}
