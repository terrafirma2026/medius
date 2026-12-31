/* Medius host v3.6.2 remote-wakeup feature synchronization.
 * The int64_t start argument occupies aligned a4/a5 in the Xtensa windowed ABI;
 * the apparent unused a3 argument in generated pseudocode is ABI padding.
 * SETUP request_word holds bmRequestType in bits 0..7 and bRequest in 8..15. */
#include "control_power.h"
#define CONTROL_SETUP ((PowerSetup *)0x3fca99f4)
#define CONTROL_DATA ((void *)0x3fca99fc)

/* Native entry: 0x42035478. sub_42035478; 207 native bytes.
 * SHA-256: 8d7a749cd25bd9f2f35fda9389efe411983e48c00a5a9053460e31092bff38a4. */
int sub_42035478(PowerControlPort *port, int64_t started, uint16_t request_type,
                 uint16_t request, uint16_t value, uint16_t index, uint16_t length)
{
    uint16_t request_word = (uint16_t)(request_type | (uint32_t)request << 8);
    int result = -14;
    for (int remaining = 3; remaining; --remaining) {
        if (!port->connected) return result;
        int64_t elapsed = (int64_t)((uint64_t)esp_timer_get_time() - (uint64_t)started);
        if (elapsed > 420000) return result;
        CONTROL_SETUP->request_word = request_word;
        CONTROL_SETUP->length = length;
        CONTROL_SETUP->value = value;
        CONTROL_SETUP->index = index;
        usb_osal_mutex_take(port->mutex);
        port->control.endpoint = port->ep0;
        port->control.complete = 0;
        port->control.context = 0;
        port->control.port = port;
        port->control.buffer = CONTROL_DATA;
        port->control.setup = CONTROL_SETUP;
        port->control.remaining = length;
        port->control.timeout = 100;
        result = usbh_submit_urb(&port->control);
        if (!result) result = port->control.actual;
        usb_osal_mutex_give(port->mutex);
        if ((uint32_t)result + 4u < 2u || result >= 0 || result == -8) return result;
    }
    return result;
}

/* Native entry: 0x42035548. sub_42035548; 174 native bytes.
 * SHA-256: b9ae9cccd52dd452c6f55a6cdd285c4201c7a6046177f1ee9f732dccd89e18e7. */
void sub_42035548(PowerControlPort *port, int64_t started)
{
    uint8_t desired = LOCAL(uint8_t, 0x3fcb4976);
    uint8_t request = desired ? 3 : 1;
    SHARED(uint8_t, 0x3fcb49a0) = 1;
    int result = sub_42035478(port, started, 0, request, 1, 0, 0);
    LOCAL(uint8_t, 0x3fcb4977) = result >= 0 || result == -8 ? desired : 255;
    PowerControlHub *hub = port->parent;
    uint8_t root = hub->root;
    if (!root && hub->upstream && hub->upstream->connected) {
        PowerControlPort *upstream = hub->upstream;
        CONTROL_SETUP->value = 1;
        ((uint8_t *)CONTROL_SETUP)[0] = root;
        ((uint8_t *)CONTROL_SETUP)[1] = request;
        *(uint32_t *)&CONTROL_SETUP->index = root;
        usb_osal_mutex_take(upstream->mutex);
        upstream->control.endpoint = upstream->ep0;
        upstream->control.port = upstream;
        upstream->control.buffer = CONTROL_DATA;
        upstream->control.setup = CONTROL_SETUP;
        upstream->control.remaining = 0;
        upstream->control.timeout = 100;
        upstream->control.complete = 0;
        upstream->control.context = 0;
        usbh_submit_urb(&upstream->control);
        usb_osal_mutex_give(upstream->mutex);
    }
}
