/* Medius 3.6.2 host. Shared state of the USB control capture task. */
#ifndef MEDIUS_CAPTURE_CONTROL_H
#define MEDIUS_CAPTURE_CONTROL_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    uint8_t type, request;
    uint16_t value, index, length;
} SetupPacket;

/* Offsets are relative to the CherryUSB hub port, including its embedded URB. */
typedef struct CapturePort CapturePort;
typedef struct {
    void *next, *channel;
    CapturePort *port;
    void *endpoint;
    uint32_t toggle, interval;
    SetupPacket *setup;
    uint8_t *buffer;
    uint32_t length, flags;
    int actual;
    uint32_t timeout_ms;
    int error;
    uint32_t iso_packets, start_frame;
    void (*complete)(void *, int);
    void *context;
} ControlUrb;

struct CapturePort {
    volatile uint8_t connected;
    uint8_t port_number, address, speed, route[3];
    uint8_t device[18];
    uint8_t reserved25[8];
    uint8_t configuration_value;
    uint8_t reserved34[38];
    SetupPacket *setup;
    void *parent, *downstream;
    struct { void *next; uint8_t id; } *bus;
    uint8_t ep0[8];
    ControlUrb control;
    void *mutex;
};

typedef struct {
    uint8_t unconfigured, initial_configuration, reserved[2];
    int initial_configuration_rc;
    uint8_t reserved8[8];
    uint8_t from_archive, endpoint;
    uint16_t reserved18;
    SetupPacket last_request;
} ControlTrace;

_Static_assert(sizeof(SetupPacket)==8, "USB setup width");
_Static_assert(offsetof(CapturePort, setup)==0x48, "port setup");
_Static_assert(offsetof(CapturePort, control)==0x60, "port URB");
_Static_assert(offsetof(CapturePort, mutex)==0xa4, "port mutex");
_Static_assert(offsetof(ControlTrace, last_request)==0x14, "setup history");

#define HOST_VALUE(type, address) (*(type *)(uintptr_t)(address))
#define TRACE        HOST_VALUE(ControlTrace, 0x3fcb4934)
#define TIMEOUT_SEEN HOST_VALUE(volatile uint8_t, 0x3fcb4994)
#define EP0_STOPPED  HOST_VALUE(volatile uint8_t, 0x3fcb4995)
#define REPLY        ((uint8_t *)(uintptr_t)0x3fca90f4)
#define CONFIG_BYTES ((const uint8_t *)(uintptr_t)0x3fcb8b60)
#define CONFIG_SIZE  HOST_VALUE(uint16_t, 0x3fcb8b5c)

enum {
    USB_STATUS = 0, USB_CLEAR_FEATURE = 1, USB_SET_FEATURE = 3,
    USB_SET_ADDRESS = 5, USB_GET_DESCRIPTOR = 6, USB_SET_DESCRIPTOR = 7,
    USB_GET_CONFIG = 8, USB_SET_CONFIG = 9, USB_GET_INTERFACE = 10,
    USB_SET_INTERFACE = 11, USB_SYNCH_FRAME = 12,
    DESCRIPTOR_DEVICE = 0x0100, DESCRIPTOR_CONFIG = 0x0200,
    DESCRIPTOR_HID = 0x2100, DESCRIPTOR_REPORT = 0x2200
};

enum {
    NO_RESULT = 0, ACCEPTED = 1, STALLED = 2, NO_RESPONSE = 3,
    OVER_LENGTH = 4, ZERO_PADDED = 5, OTHER_PADDING = 6, INTERRUPTED = 255
};

extern uint32_t dwc2_host_port_raw(uint8_t bus);
extern int usb_osal_mutex_take(void *mutex);
extern int usb_osal_mutex_give(void *mutex);
extern int usbh_submit_urb(ControlUrb *urb);
extern const SetupPacket *capture_previous_setup(void);
extern uint8_t capture_archive_complete(void);
extern int capture_reset_port(CapturePort *port);
extern uint8_t capture_endpoint_token(CapturePort *port, uint8_t endpoint, uint16_t packet_size);
extern uint64_t capture_descriptor_signature(void);
extern int64_t esp_timer_get_time(void);
extern void vTaskDelay(uint32_t ticks);
extern void vendor_clear_pause(void);
extern void out_reset_toggles_resume(void);
extern void host_pause_iso(uint8_t pause);
extern void host_usb_log(const char *format, ...);
extern int link_send_wait100(uint8_t type, uint8_t flags, const void *data, uint16_t length);
extern uint32_t capture_process_entries(uint8_t *port, uint8_t phase,
    const uint8_t *configuration, uint16_t configuration_length,
    const uint8_t *records, uint16_t record_bytes, int16_t include_bos,
    uint8_t include_header, uint16_t skip_mask, uint8_t *archive,
    uint16_t capacity, uint16_t *used, uint32_t deadline_low, int32_t deadline_high);

static inline bool port_ready(const CapturePort *port)
{
    const uint32_t status = dwc2_host_port_raw(port->bus->id);
    return port->connected && (status & 5u) == 5u;
}

static inline bool no_reply(int rc)
{
    return rc == -14 || rc == -10;
}

void capture_recall_setup(void);
int capture_read_descriptor(CapturePort *, uint16_t, uint32_t);
int capture_transfer(CapturePort *, uint8_t, uint8_t, uint16_t, uint16_t, uint16_t, uint32_t);
int capture_validate_port(CapturePort *);
int capture_set_state(CapturePort *, uint8_t, uint8_t, uint16_t, uint16_t, int);
uint8_t capture_classify(CapturePort *, uint8_t, uint8_t, uint16_t, uint16_t, uint16_t, int *, uint32_t);
uint8_t capture_padding(CapturePort *, uint8_t, uint8_t, uint16_t, uint16_t);
void capture_control_requests(CapturePort *port);
#endif
