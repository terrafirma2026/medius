/* Medius v3.6.2 device USB layouts, verified from native field accesses. */
#ifndef MEDIUS_NATIVE_DEVICE_CORE_H
#define MEDIUS_NATIVE_DEVICE_CORE_H
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

typedef void (*NativeEndpointCallback)(uint8_t, uint8_t, uint32_t);
typedef void (*NativeEventCallback)(uint8_t, uint8_t);
typedef void (*NativeNotifyCallback)(uint32_t,uint32_t,void *);
typedef struct NativeInterface {
    void *class_interface_handler, *class_endpoint_handler;
    void *vendor_handler;
    NativeNotifyCallback notify_handler;
    const uint8_t *hid_report_descriptor;
    uint32_t hid_report_descriptor_len;
    uint8_t intf_num;
} NativeInterface;
typedef struct {
    uint8_t ep, ep_mult;
    uint16_t ep_mps;
    uint32_t nbytes;
    NativeEndpointCallback cb;
} NativeEndpointState;
typedef struct {
    uint8_t setup[8];
    uint8_t *ep0_data_buf;
    uint32_t ep0_data_buf_residue, ep0_data_buf_len;
    bool zlp_flag;
    const void *descriptors;
    uint8_t req_data[2048];
    uint8_t configuration, device_address, ep0_next_state;
    bool self_powered, remote_wakeup_support, remote_wakeup_enabled;
    bool is_suspend;
    uint8_t speed;
    void *ep0_mq, *ep0_thread;
    NativeInterface *intf[16];
    uint8_t intf_altsetting[256];
    uint8_t intf_offset;
    NativeEndpointState tx_msg[16], rx_msg[16];
    NativeEventCallback event_handler;
} NativeDeviceCore;
typedef struct {
    uint8_t ep_addr;
    NativeEndpointCallback ep_cb;
} NativeEndpoint;
extern NativeDeviceCore native_usbd_core[];
_Static_assert(sizeof(NativeDeviceCore)==0xaf4, "core stride");
_Static_assert(offsetof(NativeDeviceCore,ep0_next_state)==0x81e, "EP0 state");
_Static_assert(offsetof(NativeDeviceCore,is_suspend)==0x822, "suspend state");
_Static_assert(offsetof(NativeDeviceCore,intf)==0x82c, "interface table");
_Static_assert(offsetof(NativeDeviceCore,intf_offset)==0x96c, "interface count");
_Static_assert(offsetof(NativeDeviceCore,tx_msg)==0x970, "IN state table");
_Static_assert(offsetof(NativeDeviceCore,rx_msg)==0xa30, "OUT state table");
_Static_assert(offsetof(NativeDeviceCore,event_handler)==0xaf0, "event callback");
#endif
