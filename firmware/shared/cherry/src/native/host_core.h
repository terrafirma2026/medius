/* Native host layouts. Opaque storage covers fields unused by this subset. */
#ifndef MEDIUS_NATIVE_HOST_CORE_H
#define MEDIUS_NATIVE_HOST_CORE_H
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>
typedef struct __attribute__((packed)) {
    uint8_t bmRequestType, bRequest;
    uint16_t wValue, wIndex, wLength;
} HostSetup;
typedef struct HostPort HostPort;
typedef struct HostHub HostHub;
typedef struct HostBus HostBus;
typedef struct { char devname[16]; void *driver,*priv,*altsetting; uint8_t altsetting_num; } HostInterface;
typedef struct __attribute__((packed)) {
    uint8_t bLength,bDescriptorType,bEndpointAddress,bmAttributes;
    uint16_t wMaxPacketSize;
    uint8_t bInterval;
} HostEndpointDescriptor;
typedef void (*HostEvent)(uint8_t,uint8_t,uint8_t,uint8_t,uint8_t);
typedef struct {
    void *next,*channel;
    HostPort *hport;
    void *ep;
    uint8_t toggle;
    uint32_t interval;
    HostSetup *setup;
    uint8_t *transfer_buffer;
    uint32_t transfer_buffer_length, flags;
    int actual_length;
    uint32_t timeout;
    int error;
    uint32_t iso_packets,start_frame;
    void (*complete)(void *,int);
    void *arg;
} HostUrb;
struct HostPort {
    bool connected;
    uint8_t prefix[39];
    HostInterface *interfaces;
    uint16_t interface_count;
    uint8_t middle[26];
    HostSetup *setup;
    HostHub *parent,*self;
    HostBus *bus;
    HostEndpointDescriptor ep0;
    HostUrb ep0_urb;
    void *mutex;
};
struct HostHub {
    bool connected,is_roothub;
    uint8_t index,hub_addr,speed,nports;
    uint8_t prefix[26];
    HostPort child[4];
    HostPort *parent;
    HostBus *bus;
    void *intin;
    HostUrb intin_urb;
    uint8_t *int_buffer;
    void *int_timer;
};
struct HostBus {
    HostBus *next;
    uint8_t busid;
    uint32_t reg_base;
    uint8_t hcd_id,root_bitmap[2];
    HostHub roothub;
    uint8_t last_address;
    uint32_t address_bitmap[4];
    void *hub_thread,*hub_mq,*hub_sem;
    HostEvent event_handler;
};
_Static_assert(sizeof(HostUrb)==68,"URB stride");
_Static_assert(offsetof(HostUrb,actual_length)==40,"actual count");
_Static_assert(offsetof(HostPort,setup)==72,"SETUP pointer");
_Static_assert(offsetof(HostPort,ep0_urb)==96,"control URB");
_Static_assert(sizeof(HostPort)==168,"port stride");
_Static_assert(offsetof(HostHub,parent)==704,"upstream port");
_Static_assert(offsetof(HostHub,bus)==708,"bus pointer");
_Static_assert(sizeof(HostHub)==792,"hub stride");
_Static_assert(offsetof(HostBus,event_handler)==840,"event callback");
_Static_assert(sizeof(HostBus)==844,"bus stride");
extern int usbh_roothub_control(HostBus *,HostSetup *,uint8_t *);
extern int usbh_control_transfer(HostPort *,HostSetup *,uint8_t *);
#endif
