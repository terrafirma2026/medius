/* Medius v3.4.7 device — report binding primitives. */
#include "../include/types.h"

/* Native entry: 0x4200d110. */
/* Original function-byte SHA-256:
 * f34248a8d1887ecccc66cd77f6f0398765d4280283928273ead0f195063da7fb. */
/* Initialize a CherryUSB HID interface record and return the same pointer.
 * unused_bus_index: leading native word is ignored.
 * interface_record: writable interface object; no NULL check.
 * report_descriptor: borrowed bytes, neither copied nor validated.
 * descriptor_length: full unsigned word, no report-size limit here.
 * The leading argument is unused_bus_index. Store the native control callback, zero
 * WORDs +4/+8/+12, then borrow buffer and store its full-WORD size. Leave the
 * caller-managed interface BYTE +24 and padding untouched. No allocation,
 * buffer clearing, validation, callback invocation, lock or fence occurs.
 */
UsbdInterface *usbd_hid_init_intf(unsigned int unused_bus_index,
    UsbdInterface *interface_record, const unsigned char *report_descriptor, unsigned int descriptor_length)
{
    (void)unused_bus_index;
    volatile UsbdInterface *interface_fields = interface_record;
    interface_fields->class_interface_handler = hid_dispatch_class_request;
    interface_fields->class_endpoint_handler = NULL;
    interface_fields->vendor_handler = NULL;
    interface_fields->notify_handler = NULL;
    interface_fields->hid_report_descriptor = report_descriptor;
    interface_fields->hid_report_descriptor_len = descriptor_length;
    return interface_record;
}
