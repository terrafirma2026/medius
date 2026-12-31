/* Medius device 3.6.2, ESP32-S3 windowed ABI. All addresses are native VAs.
 * The recovered modules operate on the original DRAM layout. They require
 * the surrounding firmware and its linker bindings for use on a target.
 * Source image medius_device.bin, SHA-256
 * 9aee0d9c9a780e8a26314fe9fe2cae078b738b3428ac4423bfeedb1a463a3db3
 */
#ifndef MEDIUS_DEVICE_USB_H
#define MEDIUS_DEVICE_USB_H

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <string.h>

typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef union {
    struct { u8 request_type, request; u16 value, index, length; };
    u8 bytes[8];
    u32 words[2];
} UsbSetupPacket;

typedef int (*UsbRequest)(u32, UsbSetupPacket *, u8 **, u32 *);
typedef void (*UsbNotify)(u32, u32, const u8 *);
typedef void (*UsbEvent)(u32, u32);
typedef void (*UsbComplete)(u8, u8, u32);
typedef const u8 *(*UsbDescriptor)(u32 speed);
typedef const char *(*UsbString)(u32 speed, u32 index);
typedef struct {
    UsbRequest interface_request, endpoint_request, vendor_request;
    UsbNotify notify;
    const u8 *report_descriptor;
    u32 report_length;
    u8 number;
    u8 pad[3];
} UsbInterface;

typedef struct {
    const u8 *string_descriptor;
    u8 vendor_code, pad[3];
    const u8 *compatible_id;
    const u8 *const *properties;
} UsbOs10;
typedef struct { const u8 *data; u16 length; u8 vendor_code, pad; } UsbOs20;
typedef struct { u8 vendor_code, address[4], length[4]; } UsbWeb;
typedef struct { const u8 *data; u32 length; } UsbSpan;
typedef struct {
    UsbDescriptor device, configuration, qualifier, other_speed;
    UsbString string;
    const UsbOs10 *os10;
    const UsbOs20 *os20;
    const UsbWeb *web;
    const UsbSpan *bos;
} UsbDescriptors;

typedef struct { u8 address, pad[3]; UsbComplete complete; } UsbEndpoint;
typedef struct {
    u8 address, multiplier;
    u16 max_packet;
    u32 retained;
    UsbComplete complete;
} UsbEndpointSlot;

typedef struct {
    UsbSetupPacket setup;
    u8 *cursor;
    u32 remaining, response_length;
    u8 send_zlp, pad[3];
    const UsbDescriptors *descriptors;
    u8 buffer[2048];
    union {
        struct { u8 configuration, address; };
        u16 configuration_and_address;
    };
    u8 stage, self_powered, wake_supported, wake_enabled, suspended, speed;
    void *queue, *task;
    UsbInterface *interfaces[16];
    u8 alternate[256];
    u8 interface_count, reserved[3];
    UsbEndpointSlot in[16], out[16];
    UsbEvent event;
} UsbCore;

_Static_assert(sizeof(UsbSetupPacket) == 8 && offsetof(UsbSetupPacket, length) == 6, "SETUP");
_Static_assert(sizeof(UsbInterface) == 28 && offsetof(UsbInterface, number) == 24, "interface");
_Static_assert(sizeof(UsbDescriptors) == 36 && offsetof(UsbDescriptors, web) == 28, "descriptors");
_Static_assert(sizeof(UsbEndpointSlot) == 12 && offsetof(UsbEndpointSlot, complete) == 8, "slot");
_Static_assert(offsetof(UsbCore, buffer) == 28 && offsetof(UsbCore, stage) == 2078, "EP0");
_Static_assert(offsetof(UsbCore, queue) == 2084 && offsetof(UsbCore, interfaces) == 2092, "queues");
_Static_assert(offsetof(UsbCore, alternate) == 2156 && offsetof(UsbCore, interface_count) == 2412, "alternates");
_Static_assert(offsetof(UsbCore, in) == 2416 && offsetof(UsbCore, out) == 2608, "endpoints");
_Static_assert(offsetof(UsbCore, event) == 2800 && sizeof(UsbCore) == 2804, "core stride");

/* Native setup code uses a full-word bus for the core and MUL16U for some
 * table walks. Initialization supports only bus zero. Keep both widths. */
static inline volatile UsbCore *usb_core(u32 bus)
{
    return (volatile UsbCore *)(uintptr_t)(0x3fcc4df4U + 2804U * bus);
}
static inline UsbInterface *volatile *usb_interfaces(u32 bus)
{
    return (UsbInterface *volatile *)((uintptr_t)usb_core((u16)bus) + 2092U);
}
static inline volatile UsbEndpointSlot *usb_slot(volatile UsbCore *core, u8 ep)
{
    return (ep & 0x80) ? &core->in[ep & 127] : &core->out[ep & 127];
}

enum { EP0_IDLE, EP0_IN_DATA, EP0_OUT_DATA, EP0_IN_STATUS, EP0_OUT_STATUS };
enum { EVENT_SETUP = 0, EVENT_OUT_DONE = 2, EVENT_SYNC_SETUP = 3 };
enum { USB_GET_STATUS = 0, USB_CLEAR_FEATURE = 1, USB_SET_FEATURE = 3,
       USB_SET_ADDRESS = 5, USB_GET_DESCRIPTOR = 6, USB_GET_CONFIGURATION = 8,
       USB_SET_CONFIGURATION = 9, USB_GET_INTERFACE = 10, USB_SET_INTERFACE = 11 };

/* Shared addresses are distinct globals. The four-byte spacings here are
 * linker alignment. The instruction stream indexes bytes by bus, words by
 * four times bus and the private SETUP copy by eight times bus. */
#define USB_U8(va)   ((volatile u8 *)(uintptr_t)(va))
#define USB_U32(va)  ((volatile u32 *)(uintptr_t)(va))
#define USB_PTR(va)  ((void *volatile *)(uintptr_t)(va))
#define sync_late         USB_U8(0x3fcd66bcU)
#define sync_active       USB_U8(0x3fcd66c0U)
#define sync_result       USB_U8(0x3fcd66c4U)
#define sync_signal       USB_PTR(0x3fcd66c8U)
#define sync_copy         ((UsbSetupPacket *)(uintptr_t)0x3fcd66ccU)
#define length_override   USB_U8(0x3fcd66d4U)
#define setup_consumed    USB_U8(0x3fcd66d8U)
#define handler_consumed  USB_U8(0x3fcd66dcU)
#define worker_busy       USB_U8(0x3fcd66e8U)
#define pending_events    USB_U32(0x3fcd66ecU)
#define status_prearmed   USB_U8(0x3fcd66f0U)
#define live_route        USB_U8(0x3fcd35e2U)
#define sync_route        USB_U8(0x3fcd35e1U)
#define policy_bytes      USB_U8(0x3fcd0cfcU)

/* Compile with -mno-serialize-volatile. MEMW below denotes a fence seen at
 * that site, including both sides of the worker publication and idle test. */
static inline void fence(void) { __asm__ volatile ("memw" ::: "memory"); }
static inline u8 shared_get(const volatile u8 *p) { fence(); return *p; }
static inline void shared_set(volatile u8 *p, u8 v) { fence(); *p = v; }

/* Reconstructed functions used across translation units. */
u32 usb_device_is_configured(u8 bus);
void usbd_class_event_notify(u32 bus, u32 event, const u8 *descriptor);
void ep0_mark_handler_consumed(u8 bus);
void ep0_mark_setup_consumed(u8 bus);
void ep0_mark_length_override(u8 bus);
void usbd_set_cached_address(u8 bus, u8 address);
u8 usbd_ep0_sync_active(u8 bus);
u8 usbd_get_ep0_next_state(u8 bus);
void usbd_event_ep0_in_complete_handler(u8 bus, u8 ep, u32 count);
void usbd_event_ep0_out_complete_handler(u8 bus, u8 ep, u32 count);
void usbd_event_ep0_setup_complete_handler(u8 bus, const u8 *setup);
u32 usbd_open_descriptor_endpoint(u32 bus, const volatile u8 *descriptor);
u32 usbd_setup_request_handler(u32 bus, UsbSetupPacket *setup, u8 **data, u32 *length);
void usbd_ep0_thread(void *arg);
int usb_osal_mq_recv(void *queue, u32 *event, u32 timeout);
int usb_osal_mq_send(void *queue, u32 event);
void *usb_osal_mq_create(u32 depth);
void usb_osal_mq_delete(void *queue);
void *usb_osal_sem_create(u32 initial);
int usb_osal_sem_take(void *signal, u32 timeout);
int usb_osal_sem_give(void *signal);
u32 usbd_submit_sync_setup(u8 bus, const UsbSetupPacket *setup, u32 timeout);
u32 ep0_configuration_bytes_left(u32 bus, const volatile u8 *descriptor);
u32 ep0_effective_recipient(u32 bus, const volatile UsbSetupPacket *setup);
u32 ep0_filter_device_status(u32 bus, u32 flags);
u32 ep0_default_wakeup_enabled(u32 bus);
int ep0_get_special_descriptor(u8 bus, const volatile UsbSetupPacket *setup, u8 **data, u32 *length);
int ep0_forward_unhandled_request(u32 bus, UsbSetupPacket *setup, u8 **data, u32 *length);
int usb_device_set_stall(u8 bus, u8 ep);
int usb_device_clear_stall(u8 bus, u8 ep);
int usb_device_write(u8 bus, u8 ep, const u8 *data, u32 length);
int usb_device_read(u8 bus, u8 ep, u8 *data, u32 length);

/* Device firmware boundaries. Names describe the observed call sites. */
extern int usbd_ep_open(u8 bus, const volatile u8 *descriptor); /* 0x4038ded4 */
extern int usbd_ep_close(u8 bus, u8 ep);                       /* 0x4038e7f0 */
extern int usbd_ep_set_stall(u8 bus, u8 ep);                   /* 0x4038ea34 */
extern int usbd_ep_clear_stall(u8 bus, u8 ep);                 /* 0x4038ed40 */
extern int usbd_ep_is_stalled(u8 bus, u8 ep, u8 *stalled);     /* 0x4038efb4 */
extern int usbd_ep_start_read(u8 bus, u8 ep, u8 *data, u32 n); /* 0x4038f3a0 */
extern int usbd_set_address(u8 bus, u8 address);               /* 0x4038de20 */
extern u32 usbd_get_port_speed(u8 bus);                       /* 0x4038dea8 */
extern int usbd_set_remote_wakeup(u8 bus);                     /* 0x4038de5c */
extern void dwc2_abort_ep0_in(u8 bus);                         /* 0x4038d088 */
extern int usb_dc_init(u8 bus);                                /* 0x4202f5dc */
extern void usb_dc_deinit(u8 bus);                             /* 0x4202f470 */
extern int ep0_apply_request_override(u8 bus, const volatile UsbSetupPacket *setup,
                                      u8 **data, u32 *length); /* 0x403a4cf4 */
extern int clone_handle_set_interface(u8 bus, u8 interface_number, u8 alternate); /* 0x403a4658 */
extern int clone_prepare_endpoint_halt(u8 bus, u8 ep, u32 set); /* 0x42046224 */
extern void clone_endpoint_halt_changed(u8 bus, u8 ep, u32 set); /* 0x403a4a84 */
extern void usb_finish_sync_setup(u8 bus);                     /* 0x42046724 */
extern void *usb_osal_thread_create_with_reserved_ep0(const char *, u32, u32,
                                                      void (*)(void *), void *); /* 0x4200de94 */
extern void usb_osal_thread_delete_with_reserved_ep0(void *);    /* 0x4200df08 */
#endif
