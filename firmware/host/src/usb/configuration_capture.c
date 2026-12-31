/* Descriptor collection and control requests issued during host capture. */
#include "medius_host_usb.h"
extern void vendor_log(const char *, ...);
#define BUFFER ((u8 *)0x3fca90f4)

/* 0x42036964. Read the short prefix, then request the full length if needed. */
unsigned host_read_config_descriptor(HostHubPort *port, unsigned index)
{
    UsbSetup *setup = port->setup;
    setup->bytes[0] = 0x80;
    setup->bytes[1] = 6;
    setup->bytes[2] = index;
    setup->bytes[3] = 2;
    setup->half[2] = 0;
    setup->half[3] = 255;
    int result = usbh_control_transfer(port, setup, BUFFER);
    if (result <= 16 || BUFFER[1] != 2) {
        vendor_log((const char *)0x3c0426a0, index, result);
        return 0;
    }
    unsigned size = *(u16 *)(BUFFER + 2);
    if (size < 9 || size > 2048) {
        vendor_log((const char *)0x3c0426c8, index, size);
        return 0;
    }
    if (size > 255) {
        setup->half[3] = size;
        result = usbh_control_transfer(port, setup, BUFFER);
    }
    if (result < 8 || (u16)(result - 8) != size) {
        vendor_log((const char *)0x3c0426f0, index, result, size);
        return 0;
    }
    return size;
}

/* 0x42035264. Preserve descriptor order and collect at most 48 distinct string IDs. */
unsigned sub_42035264(const u8 *data, unsigned bytes, u8 *out)
{
    const u8 *ids = (const u8 *)0x3fcb9372;
    unsigned used = 0;
    for (unsigned i = 0; i < 3; ++i) {
        unsigned id = ids[i];
        if (!id)
            continue;
        unsigned j = 0;
        while (j < used && out[j] != id)
            ++j;
        if (j == used)
            out[used++] = id;
    }
    for (unsigned pos = 0; pos + 2 <= bytes; ) {
        const u8 *desc = data + pos;
        unsigned length = desc[0];
        if (length < 2 || (int)bytes < (int)(pos + length))
            break;
        unsigned id = 0;
        if (desc[1] == 2 && length >= 9)
            id = desc[6];
        else if (desc[1] == 4 && length >= 9)
            id = desc[8];
        else if (desc[1] == 11 && length >= 8)
            id = desc[7];
        if (id) {
            unsigned j = 0;
            while (j < used && out[j] != id)
                ++j;
            if (j == used) {
                if (used >= 48)
                    break;
                out[used++] = id;
                length = desc[0];
            }
        }
        pos = (u16)(pos + length);
    }
    return used;
}

/* 0x4203569c. Root hub ports use the hub feature request directly. */
int capture_reset_port(HostHubPort *port)
{
    HostHub *hub = port->parent;
    int result;
    if (hub->root) {
        result = usbh_hub_set_port_feature(hub, port->number, 4);
    } else {
        HostHubPort *upstream = hub->upstream;
        if (!upstream || !upstream->connected)
            return -3;
        UsbSetup *setup = (UsbSetup *)0x3fca99f4;
        setup->word[0] = 0x00040323;
        setup->half[2] = port->number;
        setup->half[3] = 0;
        usb_osal_mutex_take(upstream->mutex);
        HostUrb *urb = &upstream->control;
        urb->setup = setup;
        urb->remaining = 0;
        urb->buffer = (u8 *)0x3fca99fc;
        urb->complete = NULL;
        urb->context = NULL;
        urb->port = upstream;
        urb->endpoint = &upstream->ep0;
        urb->timeout = 100;
        result = usbh_submit_urb(urb);
        if (!result)
            result = urb->actual;
        usb_osal_mutex_give(upstream->mutex);
    }
    if (result >= 0) {
        vTaskDelay(50);
        if (port->connected)
            vTaskDelay(11);
    }
    return result;
}

/* 0x4200dfec. Retry a busy transfer only until disconnect or the supplied deadline. */
int sub_4200dfec(HostHubPort *port, HostUrb *urb, HostEndpoint *ep,
                 u8 *buffer, unsigned bytes, int64_t deadline)
{
    for (;;) {
        u8 toggle = urb->toggle;
        memset(urb, 0, sizeof(*urb));
        urb->toggle = toggle;
        urb->buffer = buffer;
        urb->port = port;
        urb->remaining = bytes;
        urb->endpoint = ep;
        urb->timeout = 100;
        urb->interval_us = port->speed < 3 ? ep->interval * 1000u :
                           125u << ((ep->interval - 1u) & 31);
        int result = usbh_submit_urb(urb);
        if (result != -10)
            return result < 0 ? result : urb->actual;
        usb_osal_msleep(1);
        if (!port->connected || esp_timer_get_time() >= deadline)
            return result;
    }
}
