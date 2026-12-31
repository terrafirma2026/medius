/* Medius host 3.6.2. HID class binding, report descriptors and attachment. */
#include "medius_host_usb.h"

#define HID_MASK USB_VAR(u32, 0x3fcb39ecu)
#define HID_CLASSES ((HostHidClass *)0x3fcb39f0u)
#define REPORT_BLOB ((u8 *)0x500000ccu)
#define BLOB_USED USB_VAR(u16, 0x3fcb8b50u)

/* Native entry: 0x4200a3e0. */
/* Native body 69 bytes, ranges in spans.json, SHA-256 be7826da4b0cdaf9d957e651532b41278f4bac3dd99d34ae5abc4799e20bf7ad */
int usbh_hid_set_idle(HostHidClass *owner, u8 report_id, u8 duration)
{
    volatile HostHidClass *hid = owner;
    if (!hid) return -2;
    HostHubPort *port = hid->port;
    if (!port) return -2;
    UsbSetup *setup = port->setup;
    volatile u8 *s = setup->bytes;
    s[0] = 0x21;
    s[1] = 10;
    s[2] = report_id;
    s[3] = duration;
    s[4] = hid->interface_id;
    s[5] = 0;
    s[6] = 0;
    s[7] = 0;
    return usbh_control_transfer(port, setup, NULL);
}

static u16 report_length(volatile HostHidClass *hid, u8 number, u16 total,
                         const volatile u8 *raw)
{
    int found = 0;
    for (u16 offset = 0; offset + 2u <= total; ) {
        const volatile u8 *d = raw + offset;
        u32 size = d[0];
        if (size < 2 || offset + size > total) break;
        u8 type = d[1];
        if (type == 2 || type == 4 || type == 11) {
            if (found) break;
            if (type == 4 && size >= 9 && d[2] == number && d[3] == 0) {
                hid->protocol = d[7];
                size = d[0];
                found = 1;
            }
        } else if (found && type == 0x21) {
            if (size < 6 || d[1] != 0x21) break;
            u32 count = d[5];
            for (u32 i = 0; i < count && 9 + 3 * i <= size; ++i)
                if (d[6 + 3 * i] == 0x22) return usb_le16(d + 7 + 3 * i);
            break;
        }
        offset = (u16)(offset + size);
    }
    return 0;
}

/* Native entry: 0x4200a428. */
/* Native body 448 bytes, ranges in spans.json, SHA-256 5cc7dd11769537d85eef66bfc426e4dc6c82f25feaeb8c44820eddeb1c1dacd6 */
/* Class table record 0x3c0469a4. Reserve the first free minor. Initially
 * select the last endpoint in each direction. The application then selects
 * interrupt endpoints separately. Failure to attach leaves the class bound. */
int host_hid_class_connect(HostHubPort *owner, u8 number)
{
    volatile HostHubPort *port = owner;
    if (number >= port->interface_count ||
        !((volatile HostInterface *)port->interfaces)[number].alternate_count) return -2;
    u32 mask = HID_MASK;
    u32 slot = 0;
    while (slot < 6 && (mask & (1u << slot))) ++slot;
    if (slot == 6) return -1;
    HostHidClass *object = &HID_CLASSES[slot];
    HID_MASK = mask | (1u << slot);
    memset(object, 0, sizeof *object);
    volatile HostHidClass *hid = object;
    hid->minor = (u8)slot;
    hid->interface_id = number;
    volatile HostInterface *entry = &port->interfaces[number];
    u16 total = port->total_length;
    hid->port = owner;
    entry->private_data = object;
    u16 length = total >= 2 ? report_length(hid, number, total, port->raw_configuration) : 0;
    entry = &port->interfaces[number];
    volatile HostAlternate *first = entry->alternates;
    hid->report_length = length;
    u8 count = first->endpoint_count;
    if (count) {
        HostEndpoint *list = first->endpoints;
        for (u32 e = 0; e < count; ++e) {
            if (list[e].address & 0x80) hid->in = &list[e];
            else hid->out = &list[e];
        }
    }
    snprintf((char *)entry->name, sizeof entry->name, "/dev/input%d", hid->minor);
    hid_attach_interface(object);
    return 0;
}

/* Native entry: 0x4200a5f0. */
/* Native body 117 bytes, ranges in spans.json, SHA-256 7a96518957555c1aacbdeaed7945b40ea045e14418c90e98a53c1756453544bb */
/* The interface is owned by the graph. This function zeroes only the class
 * slot. An out-of-range index, or missing private binding, is a no-op. */
int host_hid_class_disconnect(HostHubPort *owner, u8 number)
{
    volatile HostHubPort *port = owner;
    if (number >= port->interface_count) return 0;
    HostHidClass *object = port->interfaces[number].private_data;
    if (!object) return 0;
    volatile HostHidClass *hid = object;
    if (hid->in) usbh_kill_urb(&object->in_urb);
    if (hid->out) usbh_kill_urb(&object->out_urb);
    if (port->interfaces[number].name[0]) {
        usb_osal_thread_schedule_other();
        hid_on_class_removed(object);
    }
    u8 minor = hid->minor;
    if (minor < 32) HID_MASK &= ~(1u << minor);
    memset(object, 0, sizeof *object);
    return 0;
}

/* Native entry: 0x4203d964. */
/* Native body 8 bytes, ranges in spans.json, SHA-256 1f12fba46c677afea8b1bc53d7bdb040ba762e87963d2b869f775e8e1120ae75 */
void hid_on_class_removed(HostHidClass *ignored)
{
    (void)ignored;
    host_teardown_interfaces();
}

/* Native entry: 0x420355f8. */
/* Native body 160 bytes, ranges in spans.json, SHA-256 edb551b95979857c9b5ab078414263cb8e7a67d31619d6df715cb667c3678f96 */
/* First interrupt endpoint in each direction whose low seven address bits
 * are below seven. A missing interface/alternate clears both outputs. */
void pick_interrupt_endpoints(HostHubPort *port, u32 number, u32 setting,
                              HostEndpoint **in, HostEndpoint **out)
{
    volatile HostAlternate *alt = usb_find_alternate(port, number, setting);
    *out = NULL;
    *in = NULL;
    if (!alt) return;
    u8 count = alt->endpoint_count;
    if (!count) return;
    HostEndpoint *ep = alt->endpoints;
    for (u32 i = 0; i < count; ++i, ++ep) {
        if ((ep->attributes & 3) != 3) continue;
        u8 address = ep->address;
        if ((address & 0x7f) >= 7) continue;
        HostEndpoint **dest = (address & 0x80) ? in : out;
        if (!*dest) *dest = ep;
    }
}

/* Native entry: 0x42034b28. */
/* Native body 127 bytes, ranges in spans.json, SHA-256 a2fc1b13e3ee7771550b504d213c93d77612592dedc36ebd9a1bdeabdd1d8f25 */
/* GET_DESCRIPTOR(Report). Clear the shared buffer on every pass. Any
 * result >= 8 or an explicit STALL (-8) ends this outer retry loop. */
int hid_fetch_report_descriptor(HostHubPort *port, u32 number, u32 length)
{
    for (u32 attempt = 0; ; ++attempt) {
        memset(HID_REPORT_DATA, 0, length);
        UsbSetup *setup = ((volatile HostHubPort *)port)->setup;
        volatile u8 *s = setup->bytes;
        s[0] = 0x81;
        s[1] = 6;
        s[3] = 0x22;
        s[5] = (u8)(number >> 8);
        s[2] = 0;
        s[4] = (u8)number;
        s[6] = (u8)length;
        s[7] = (u8)(length >> 8);
        int rc = usbh_control_transfer(port, setup, HID_REPORT_DATA);
        if (attempt == 2 || rc >= 8 || rc == -8) return rc;
        vTaskDelay(10);
    }
}

/* Native entry: 0x42036a14. */
/* Native body 238 bytes, ranges in spans.json, SHA-256 ed17e7975f22eb2a49d792ea7f6553bf85e1cc395ded32b3563584ace6f33737 */
/* Append {interface, length LE16, bytes} to the 6144-byte descriptor blob.
 * Byte zero counts records. A stall has a zero-length record. A full blob
 * still returns the computed length so the caller can parse the report. */
int hid_store_report_descriptor(u32 number, int result, int limit, u32 declared)
{
    int length = result < 7 ? -1 : result - 8;
    if (length > limit) length = limit;
    xQueueSemaphoreTake(HID_BLOB_LOCK, UINT32_MAX);
    volatile u8 *blob = REPORT_BLOB;
    u32 stalled_offset = 0;
    if (length > 0) {
        u32 offset = BLOB_USED;
        if (offset + 3u + (u32)length <= 6144) {
            blob[offset] = (u8)number;
            blob[offset + 1] = (u8)length;
            blob[offset + 2] = (u8)(length >> 8);
            BLOB_USED = (u16)(offset + 3);
            memcpy(REPORT_BLOB + offset + 3, HID_REPORT_DATA, (u32)length);
            u16 after_header = BLOB_USED;
            u8 count = blob[0];
            BLOB_USED = (u16)(after_header + length);
            blob[0] = (u8)(count + 1);
        } else {
            host_usb_log("blob full; intf %u report dropped", number);
        }
    } else if (result == -8 && (stalled_offset = BLOB_USED) + 3u <= 6144) {
        u32 offset = stalled_offset;
        blob[offset] = (u8)number;
        u8 count = blob[0];
        blob[offset + 1] = 0;
        blob[offset + 2] = 0;
        BLOB_USED = (u16)(offset + 3);
        blob[0] = (u8)(count + 1);
        host_usb_log("intf %u STALLs its report descriptor", number);
    } else {
        host_usb_log("rptdesc fail intf %u: report_size=%u r=%d", number, declared, result);
    }
    xQueueGenericSend(HID_BLOB_LOCK, NULL, 0, 0);
    return length;
}

/* Native entry: 0x42034ea8. */
/* Native body 427 bytes, ranges in spans.json, SHA-256 1c4bbce589348299d4a41e3ff8484594f4118f096b71a5b4a758f3fc1944e62a */
/* Called with a positive descriptor length. Track up to sixteen report IDs,
 * including implicit ID zero. Only Input items contribute bits. The native
 * parser declines PUSH, POP, incomplete items and totals above 8192 bits. */
u16 hid_max_input_report_size(u32 length)
{
    const u8 *data = HID_REPORT_DATA;
    u32 bits[16] = {0};
    u8 ids[16] = {0};
    u32 size = 0, count = 0, groups = 1, id_byte = 0;
    u8 id = 0;
    u16 offset = 0;
    do {
        u8 prefix = data[offset];
        if (prefix == 0xfe) {
            if (offset + 2u >= length) return 0;
            u32 next = offset + 3u + data[offset + 1];
            if (next > length) return 0;
            offset = (u16)next;
            continue;
        }
        u32 width = prefix & 3u;
        if (width == 3) width = 4;
        if (offset + 1u + width > length) return 0;
        u32 value = 0;
        for (u32 i = 0; i < width; ++i)
            value |= (u32)data[offset + 1 + i] << (8 * i);
        offset = (u16)(offset + 1 + width);
        u32 type = (prefix >> 2) & 3;
        u32 tag = prefix >> 4;
        if (type == 1) {
            if (tag == 7) size = value;
            else if (tag == 9) count = value;
            else if (tag == 8) { id = (u8)value; id_byte = 1; }
            else if (tag == 10 || tag == 11) return 0;
        } else if (!type && tag == 8) {
            u32 i = 0;
            while (i < groups && ids[i] != id) ++i;
            if (i == groups) {
                if (groups == 16) return 0;
                ids[groups++] = id;
            }
            uint64_t add = (uint64_t)size * count;
            if (add > 8192) return 0;
            bits[i] += (u32)add;
            if (bits[i] > 8192) return 0;
        }
    } while (offset < length);
    u32 max_bits = 0;
    for (u32 i = 0; i < groups; ++i)
        if (bits[i] > max_bits) max_bits = bits[i];
    return max_bits ? (u16)((max_bits + 7) / 8 + id_byte) : 0;
}

static int read_cached_report(u8 number, u32 limit, int *result)
{
    if (!usb_sample_byte(&REUSE_CAPTURE)) return 0;
    u8 config = USB_VAR(u8, 0x3fcb8b57u);
    if (config == 255) return 0;
    u32 size = USB_VAR(u16, 0x3fca60c2u);
    if (size < 4) return 0;
    const volatile u8 *data = USB_VAR(u8 *, 0x3fca60bcu);
    for (u32 offset = 0; offset + 4 <= size; ) {
        const volatile u8 *d = data + offset;
        u32 n = usb_le16(d + 2);
        if (offset + 4 + n > size) break;
        if (d[0] == config && d[1] == number) {
            n = usb_le16(d + 2);
            if (offset + 4 + n > size || n > limit) break;
            memset(HID_REPORT_DATA, 0, limit);
            memcpy(HID_REPORT_DATA, (const void *)(d + 4), n);
            *result = n ? (int)(n + 8) : -8;
            return 1;
        }
        offset += 4 + n;
    }
    return 0;
}

/* Native entry: 0x4203d67c. */
/* Native body 546 bytes, ranges in spans.json, SHA-256 44f1bfe4118c465a2a08e31d0f27f6f4df8eafade9476fbcc1ccb432f66d20f8 */
/* Prefer a matching pre-captured descriptor, then a saved report size.
 * The fallback performs a control read. Claim the remaining endpoints for
 * the vendor driver before trying to activate the selected HID input. */
void hid_attach_interface(HostHidClass *object)
{
    volatile HostHidClass *hid = object;
    HostHubPort *port = hid->port;
    if (!DESCRIPTORS_READY) capture_descriptors_and_probe_controls(port);
    u32 limit = hid->report_length;
    if (!limit || limit > 2048) limit = 2048;
    u8 number = hid->interface_id;
    int result;
    if (!read_cached_report(number, limit, &result)) {
        u8 count = USB_VAR(u8, 0x3fcb48d2u);
        for (u32 i = 0; i < count; ++i) {
            if (((volatile u8 *)0x3fcb48ccu)[i] == number) {
                HID_REPORT_LENGTH[number] = ((volatile u16 *)0x3fcb48c0u)[i];
                goto select_endpoints;
            }
        }
        result = hid_fetch_report_descriptor(port, number, limit);
    }
    u16 declared = hid->report_length;
    int length = hid_store_report_descriptor(hid->interface_id, result, (int)limit, declared);
    u16 bytes = length > 0 ? hid_max_input_report_size((u32)length) : 0;
    number = hid->interface_id;
    HID_REPORT_LENGTH[number] = bytes;

select_endpoints:
    pick_interrupt_endpoints(port, number, 0, &object->in, &object->out);
    ACTIVE_ALTERNATES[hid->interface_id] = 0;
    HostEndpoint *in = hid->in;
    u8 interface_id = hid->interface_id;
    vendor_initialize_hid_remainder(port, interface_id, in, in ? hid->out : NULL);
    in = hid->in;
    if (in) {
        HostEndpoint *out = hid->out;
        if (out) {
            out_register(port, out);
            in = hid->in;
        }
    }
    if (!in) {
        host_usb_log("intf %u has no interrupt-IN ep", hid->interface_id);
        return;
    }
    u32 mps = usb_le16(in->max_packet) & 0x7ffu;
    if (mps < 1 || mps > 64) {
        host_usb_log("intf %u interrupt IN packet %uB outside 1-%u, not polled",
                     hid->interface_id, mps, 64u);
        return;
    }
    if (HID_COUNT >= 6) return;
    HostStream *stream = hid_initialize_endpoint(object, HID_REPORT_LENGTH[hid->interface_id]);
    if (!stream) return;
    int idle = usb_sample_byte(&REUSE_CAPTURE) ? 0 : usbh_hid_set_idle(object, 0, 0);
    usb_fence();
    u16 interval = ((volatile HostStream *)stream)->poll_ms;
    u16 transfer = ((volatile HostStream *)stream)->transfer_length;
    host_usb_log("intf %u set_idle=%d xfer=%uB poll=%ums",
                 hid->interface_id, idle, transfer, interval);
    if (hid_start_stream(stream) < 0) host_usb_log("intf %u submit fail", hid->interface_id);
}
