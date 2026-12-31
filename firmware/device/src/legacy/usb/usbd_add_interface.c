/* Medius v3.6.2 device | usbd_add_interface
 * Native entry: 0x4202fff4. Function-byte SHA-256:
 * 4eea072f88ae58fe40fea69f5bb21060b6b8864f56e685aab5288a1fb47ab0b1
 * Reviewed source: v3.4.7 device/usb/device_core.c, 0x42021874.
 * The original review below retains its historical addresses and context. */
#include "../include/recovered.h"

/* Original function-byte SHA-256:
 * 170c486cfb000509e775d098578ac45b33aae5b916f386bff250445603c479e3. */
/*
 * Reads the interface-count BYTE once, stores it as the object's interface
 * number at +24, stores the object pointer at core+0x82c+count*4, and writes
 * count+1 modulo 256. Does not check table capacity, NULL, bus or duplicates.
 * interface_storage is the caller-owned class object, not copied storage.
 * Uses native BYTE/WORD accesses without a lock or MEMW.
 */
void usbd_add_interface(unsigned char bus_id,unsigned char *interface_storage)
{
    volatile UsbdCore *usb_core = &USBD_WAKE_BUSES[bus_id];
    unsigned char previous_interface_count = usb_core->interface_count;
    volatile UsbdRequestInterface *interface_object =
        (volatile UsbdRequestInterface *)interface_storage;
    UsbdRequestInterface * volatile *interface_slot =
        (UsbdRequestInterface * volatile *)((unsigned int)usb_core +
                                                0x82cU + (unsigned int)previous_interface_count * 4U);
    interface_object->interface_number = previous_interface_count;
    *interface_slot = (UsbdRequestInterface *)interface_storage;
    usb_core->interface_count = (unsigned char)(previous_interface_count + 1U);
}
