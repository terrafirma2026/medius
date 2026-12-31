/* Ordinary C for Medius v3.6.2 native layouts. Protocol operations follow
 * CherryUSB (Copyright (c) 2022, sakumisu; Apache-2.0). The unchanged reference
 * sources and license are included separately under src/cherryusb. */
#include "device_core.h"
#include <string.h>

/* Native 0x40391150. */
uint32_t usb_device_is_configured(uint8_t busid)
{
    return native_usbd_core[busid].configuration != 0;
}

/* Native 0x40391240. */
void usbd_set_cached_address(uint8_t busid,uint8_t address)
{
    native_usbd_core[busid].device_address=address;
}

/* Native 0x420302c0. */
uint32_t usbd_ep0_task_exists(uint8_t busid)
{
    return native_usbd_core[busid].ep0_thread != NULL;
}

/* Native 0x403914c8. */
uint8_t usbd_get_ep0_next_state(uint8_t busid)
{
    return native_usbd_core[busid].ep0_next_state;
}

/* Native 0x4202fe40. */
void usbd_event_resume_handler(uint8_t busid)
{
    native_usbd_core[busid].is_suspend = false;
    native_usbd_core[busid].event_handler(busid, 6);
}

/* Native 0x4202fe6c. */
void usbd_event_suspend_handler(uint8_t busid)
{
    if (native_usbd_core[busid].device_address > 0) {
        native_usbd_core[busid].is_suspend = true;
        native_usbd_core[busid].event_handler(busid, 5);
    }
}

/* Native 0x40391460. */
void usbd_event_ep_in_complete_handler(uint8_t busid, uint8_t ep, uint32_t nbytes)
{
    if (ep & 0x70) return;
    if (native_usbd_core[busid].tx_msg[ep & 0x7f].cb) {
        native_usbd_core[busid].tx_msg[ep & 0x7f].cb(busid, ep, nbytes);
    }
}

/* Native 0x40391494. */
void usbd_event_ep_out_complete_handler(uint8_t busid, uint8_t ep, uint32_t nbytes)
{
    if (ep & 0x70) return;
    if (native_usbd_core[busid].rx_msg[ep & 0x7f].cb) {
        native_usbd_core[busid].rx_msg[ep & 0x7f].cb(busid, ep, nbytes);
    }
}

