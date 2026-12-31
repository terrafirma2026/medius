/* Control-transfer plumbing for the host enumeration task. The synchronous
 * URB byte count includes all eight bytes of the setup packet. */
#include "control.h"

/* Native entry: 0x42034d04 */
void capture_recall_setup(void)
{
    const SetupPacket *last = capture_previous_setup();
    TRACE.last_request = *last;
    TRACE.endpoint = 0;
    TRACE.from_archive = 1;
}

static inline int submit(CapturePort *port, uint32_t length, uint32_t timeout_ms)
{
    ControlUrb *urb = &port->control;
    usb_osal_mutex_take(port->mutex);
    urb->port = port;
    urb->endpoint = port->ep0;
    urb->setup = port->setup;
    urb->buffer = REPLY;
    urb->length = length;
    urb->timeout_ms = timeout_ms;
    urb->complete = NULL;
    urb->context = NULL;
    int rc = usbh_submit_urb(urb);
    if (!rc)
        rc = urb->actual;
    usb_osal_mutex_give(port->mutex);
    return rc;
}

/* Reads used to check connectivity leave the last captured setup intact. */
static inline int read_device(CapturePort *port, uint8_t request, uint16_t value, uint32_t size)
{
    *port->setup = (SetupPacket){0x80, request, value, 0, (uint16_t)size};
    return submit(port, size, 500);
}

/* Native entry: 0x4203531c */
int capture_read_descriptor(CapturePort *port, uint16_t descriptor, uint32_t length)
{
    return read_device(port, USB_GET_DESCRIPTOR, descriptor, length);
}

/* Native entry: 0x4203538c */
int capture_transfer(CapturePort *port, uint8_t type, uint8_t request,
                     uint16_t value, uint16_t index, uint16_t length, uint32_t timeout_ms)
{
    SetupPacket setup = {type, request, value, index, length};
    *port->setup = setup;
    TRACE.last_request = setup;
    TRACE.endpoint = 0;
    TRACE.from_archive = 0;
    return submit(port, length, timeout_ms);
}

static inline bool retryable(int rc)
{
    return rc == -12 || rc == -11 || rc == -9;
}

static inline void mark_stopped(int rc)
{
    EP0_STOPPED = 1;
    TIMEOUT_SEEN = no_reply(rc);
}

/* Native entry: 0x42035740 */
int capture_validate_port(CapturePort *port)
{
    int rc = 0;
    for (unsigned attempt = 0; attempt < 3; ++attempt) {
        rc = capture_read_descriptor(port, DESCRIPTOR_DEVICE, 18);
        if (rc == 26) {
            if (memcmp(REPLY, port->device, 18) != 0)
                continue;
            if (!TRACE.unconfigured &&
                (TRACE.initial_configuration_rc == 9 || TRACE.initial_configuration_rc == -8)) {
                rc = read_device(port, USB_GET_CONFIG, 0, 1);
                if (rc == TRACE.initial_configuration_rc) {
                    if (rc < 0 || REPLY[0] == TRACE.initial_configuration)
                        return 1;
                    continue;
                }
            } else {
                if (CONFIG_SIZE < 9)
                    return 1;
                rc = capture_read_descriptor(port, DESCRIPTOR_CONFIG, 255);
                if (rc >= 17) {
                    if (memcmp(REPLY, CONFIG_BYTES, 9) == 0)
                        return 1;
                    continue;
                }
            }
        }
        if (rc < 0 && !retryable(rc))
            break;
    }
    if (port_ready(port) && (rc >= 0 || rc == -14 || (rc >= -12 && rc <= -8)))
        mark_stopped(rc);
    return 0;
}

/* Native entry: 0x420358d8 */
int capture_set_state(CapturePort *port, uint8_t type, uint8_t request,
                      uint16_t value, uint16_t index, int configuration)
{
    int rc = capture_transfer(port, type, request, value, index, 0, 500);
    if (retryable(rc))
        rc = capture_transfer(port, type, request, value, index, 0, 500);
    if (rc >= 0)
        return 1;
    if (port_ready(port) && (retryable(rc) || no_reply(rc) || rc == -8)) {
        if (configuration != 1 && !retryable(rc))
            return capture_validate_port(port);
        mark_stopped(rc);
    }
    return 0;
}

/* Native entry: 0x4203610c */
uint8_t capture_classify(CapturePort *port, uint8_t type, uint8_t request,
                         uint16_t value, uint16_t index, uint16_t length,
                         int *actual, uint32_t timeout_ms)
{
    int rc = capture_transfer(port, type, request, value, index, length, timeout_ms);
    if (actual)
        *actual = rc;
    if (rc >= 0)
        return rc > length + 8 ? OVER_LENGTH : ACCEPTED;
    if (rc == -8)
        return STALLED;
    if (!no_reply(rc) && !retryable(rc))
        return INTERRUPTED;

    int check = capture_read_descriptor(port, DESCRIPTOR_DEVICE, 18);
    if (check >= 0 || check == -8)
        return no_reply(rc) ? NO_RESPONSE : NO_RESULT;
    if (no_reply(check) && port_ready(port))
        mark_stopped(check);
    return INTERRUPTED;
}

static inline bool tail_is_zero(uint16_t size, uint16_t received, int actual)
{
    if (actual != received + 8)
        return false;
    for (uint16_t i = size; i < received; ++i) {
        if (REPLY[i])
            return false;
    }
    return true;
}

/* Native entry: 0x420361ec */
uint8_t capture_padding(CapturePort *port, uint8_t type, uint8_t request,
                        uint16_t index, uint16_t size)
{
    int actual;
    uint8_t result = capture_classify(port, type, request, 0, index, 64, &actual, 500);
    if (result != ACCEPTED || actual <= size + 8)
        return result;
    if (!tail_is_zero(size, 64, actual))
        return OTHER_PADDING;
    uint16_t length = size + 3;
    result = capture_classify(port, type, request, 0, index, length, &actual, 500);
    if (result == INTERRUPTED)
        return result;
    return result == ACCEPTED && tail_is_zero(size, length, actual) ? ZERO_PADDED : OTHER_PADDING;
}
