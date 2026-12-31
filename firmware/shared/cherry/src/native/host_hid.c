/* Native Medius v3.6.2 host HID control request, following the CherryUSB
 * operation (Copyright (c) 2022, sakumisu; Apache-2.0). */
#include <stdint.h>
#include <stddef.h>
typedef struct __attribute__((packed)) {
    uint8_t bmRequestType, bRequest;
    uint16_t wValue, wIndex, wLength;
} NativeSetup;
typedef struct {
    uint8_t preceding_fields[72];
    NativeSetup *setup;
} NativeHubPort;
typedef struct {
    NativeHubPort *hport;
    uint8_t preceding_fields[147];
    uint8_t intf;
} NativeHostHid;
_Static_assert(offsetof(NativeHubPort,setup)==72,"SETUP pointer");
_Static_assert(offsetof(NativeHostHid,intf)==151,"interface number");
extern int usbh_control_transfer(NativeHubPort *,NativeSetup *,uint8_t *);

/* Native 0x4200a3e0; SHA-256
 * be7826da4b0cdaf9d957e651532b41278f4bac3dd99d34ae5abc4799e20bf7ad. */
int usbh_hid_set_idle(NativeHostHid *hid_class, uint8_t report_id, uint8_t duration)
{
    NativeSetup *setup;
    if (!hid_class || !hid_class->hport) return -2;
    setup = hid_class->hport->setup;
    setup->bmRequestType = 0x21;
    setup->bRequest = 10;
    setup->wValue = (duration << 8) | report_id;
    setup->wIndex = hid_class->intf;
    setup->wLength = 0;
    return usbh_control_transfer(hid_class->hport, setup, NULL);
}
