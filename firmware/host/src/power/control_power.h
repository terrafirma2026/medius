#ifndef MEDIUS_CONTROL_POWER_H
#define MEDIUS_CONTROL_POWER_H
#include "power_native.h"
typedef struct PowerControlPort PowerControlPort;
typedef struct PowerControlHub PowerControlHub;
typedef struct { uint16_t request_word, value, index, length; } PowerSetup;
typedef struct {
    void *next, *channel;
    PowerControlPort *port;
    void *endpoint;
    uint8_t toggle, opaque17[3];
    uint32_t interval_us;
    PowerSetup *setup;
    void *buffer;
    uint32_t remaining, flags;
    int32_t actual;
    uint32_t timeout;
    int32_t error;
    uint32_t iso_packets, start_frame;
    void (*complete)(void *, int);
    void *context;
} PowerControlUrb;
struct PowerControlPort {
    uint8_t connected, opaque1[71];
    PowerSetup *setup;
    PowerControlHub *parent;
    void *downstream;
    PowerBus *bus;
    uint8_t ep0[8];
    PowerControlUrb control;
    void *mutex;
};
struct PowerControlHub {
    uint8_t connected, root, opaque2[702];
    PowerControlPort *upstream;
};
_Static_assert(sizeof(PowerSetup) == 8, "native SETUP ABI");
_Static_assert(sizeof(PowerControlUrb) == 68, "native URB ABI");
_Static_assert(sizeof(PowerControlPort) == 168, "native control port ABI");
_Static_assert(offsetof(PowerControlHub, upstream) == 704, "native upstream port ABI");
extern void usb_osal_mutex_take(void *mutex);
extern void usb_osal_mutex_give(void *mutex);
extern int usbh_submit_urb(PowerControlUrb *urb);
int sub_42035478(PowerControlPort *port, int64_t started, uint16_t request_type,
                 uint16_t request, uint16_t value, uint16_t index, uint16_t length);
void sub_42035548(PowerControlPort *port, int64_t started);
#endif
