/* Medius device v3.6.2, request dispatch.
 * The static helpers below divide one large native function by recipient
 * and request type. The offsets in their comments refer to that same entry.
 */
#include "medius_usb.h"

typedef struct {
    u32 bus;
    volatile UsbCore *core;
    volatile UsbSetupPacket *s;
    u8 *volatile *data;
    volatile u32 *length;
} Request;

static inline u32 total_length(const volatile u8 *d)
{
    u32 high = d[3];
    return (high << 8) | d[2];
}

/* Native entry: 0x403a4844. */
/* SHA-256 [0x403a4844, 0x403a486b): f747e376a0599570aaf17f0f68a893281b1e02ac3d97607225616030305096e7 */
/* A configuration may be an interior pointer into the active descriptor
 * storage. Two separately published lengths apply to that storage. Zero
 * means that the caller must use its ordinary traversal rules. */
u32 ep0_configuration_bytes_left(u32 bus, const volatile u8 *descriptor)
{
    (void)bus;
    u32 base = *USB_U32(0x3fcb84d4U);
    u32 address = (u32)(uintptr_t)descriptor;
    if (address < base) return 0;
    u32 first = *(volatile u16 *)0x3fcd1afcU;
    u32 second = *(volatile u16 *)0x3fcd1afeU;
    u32 bound = first < second ? first : second;
    u32 offset = address - base;
    return offset < bound ? bound - offset : 0;
}

/* Native entry: 0x403a4cdc. */
/* SHA-256 [0x403a4cdc, 0x403a4ce3): 0e6a3b75361ee87a78f63dde8d225c689dc4c0956cfde476695181aabc91fcd3 */
/* This build links a constant rejection as its final fallback. */
int ep0_forward_unhandled_request(u32 bus, UsbSetupPacket *setup, u8 **data, u32 *length)
{
    (void)bus; (void)setup; (void)data; (void)length;
    return -1;
}

static inline int fallback(Request *r)
{
    return ep0_forward_unhandled_request(r->bus, (UsbSetupPacket *)r->s,
                                          (u8 **)r->data, (u32 *)r->length);
}

static inline int invoke(UsbRequest fn, Request *r)
{
    return fn(r->bus, (UsbSetupPacket *)r->s, (u8 **)r->data, (u32 *)r->length);
}

/* 0x40391803. The class scans cache the interface count. The endpoint
 * class request goes to the first registered endpoint handler. */
static u32 class_request(Request *r, u8 recipient)
{
    if (recipient == 1 || recipient == 2) {
        u32 count = r->core->interface_count;
        UsbInterface *volatile *entries = usb_interfaces(r->bus);
        for (u32 i = 0; i < count; ++i) {
            const volatile UsbInterface *it = entries[i];
            if (!it) continue;
            UsbRequest fn = recipient == 1 ? it->interface_request : it->endpoint_request;
            if (!fn) continue;
            if (recipient == 1) {
                u8 number = it->number;
                if (number != r->s->bytes[4]) continue;
            }
            return invoke(fn, r) >= 0;
        }
    }
    return fallback(r) >= 0;
}

/* 0x40391783. MS OS 1.0 takes precedence by presence. Only an absent
 * 1.0 table permits the 2.0 lookup. A matching code owns its index check. */
static u32 vendor_request(Request *r)
{
    const volatile UsbDescriptors *table = r->core->descriptors;
    const volatile UsbOs10 *os = table->os10;
    if (os) {
        u8 code = r->s->request;
        if (code == os->vendor_code) {
            u16 index = r->s->index;
            const volatile u8 *blob;
            if (index == 4) blob = os->compatible_id;
            else if (index == 5) {
                const u8 *const volatile *properties = os->properties;
                blob = properties[r->s->value];
            } else return 0;
            u32 b1 = blob[1], b0 = blob[0], b2 = blob[2], b3 = blob[3];
            *r->data = (u8 *)blob;
            *r->length = b0 | b1 << 8 | b2 << 16 | b3 << 24;
            return 1;
        }
    } else {
        const volatile UsbOs20 *os2 = table->os20;
        if (os2) {
            u8 code = r->s->request;
            if (code == os2->vendor_code) {
                if (r->s->index != 7) return 0;
                const u8 *data = os2->data;
                u16 count = os2->length;
                *r->data = (u8 *)data;
                *r->length = count;
                return 1;
            }
        }
    }
    const volatile UsbWeb *web = table->web;
    if (web) {
        u8 code = r->s->request;
        if (code == web->vendor_code) {
            if (r->s->index != 2) return 0;
            u32 p1 = web->address[1], n1 = web->length[1];
            u32 p0 = web->address[0], p2 = web->address[2];
            u32 n0 = web->length[0], n2 = web->length[2];
            u32 p3 = web->address[3], n3 = web->length[3];
            *r->data = (u8 *)(uintptr_t)(p0 | p1 << 8 | p2 << 16 | p3 << 24);
            *r->length = n0 | n1 << 8 | n2 << 16 | n3 << 24;
            return 1;
        }
    }

    /* Vendor handlers accept exactly zero and may change the live count. */
    UsbInterface *volatile *entry = usb_interfaces(r->bus);
    for (u8 i = 0; i < r->core->interface_count; ++i, ++entry) {
        const volatile UsbInterface *it = *entry;
        if (!it) continue;
        UsbRequest fn = it->vendor_request;
        if (fn && invoke(fn, r) == 0) return 1;
    }
    return fallback(r) >= 0;
}

static inline void status_response(Request *r, u16 status)
{
    (*r->data)[0] = (u8)status;
    (*r->data)[1] = (u8)(status >> 8);
    *r->length = 2;
}

/* 0x40391990. Both endpoint halt operations use the application-level
 * wrappers, including the pre-acknowledgement and post-change hooks. */
static u32 endpoint_request(Request *r)
{
    u8 ep = (u8)r->s->index;
    u8 configured = r->core->configuration;
    u8 code = r->s->request;
    if (!configured) {
        if (code != USB_GET_STATUS || (ep & 127)) return 0;
        status_response(r, 0);
        return 1;
    }
    if (code == USB_GET_STATUS) {
        u8 stalled;
        usbd_ep_is_stalled((u8)r->bus, ep, &stalled);
        status_response(r, stalled != 0);
        return 1;
    }
    if (code != USB_CLEAR_FEATURE && code != USB_SET_FEATURE) return 0;
    if (r->s->value) {
        *r->length = 0;
        return 0;
    }
    u32 set = code == USB_SET_FEATURE;
    if (!clone_prepare_endpoint_halt((u8)r->bus, ep, set)) return 0;
    if (set) usb_device_set_stall((u8)r->bus, ep);
    else usb_device_clear_stall((u8)r->bus, ep);
    clone_endpoint_halt_changed((u8)r->bus, ep, set);
    if (set) *r->length = 0;
    return 1;
}

/* Three descriptor loops track the enclosing configuration's wTotalLength
 * separately from the available storage. Only the first counter resets at
 * a configuration header. Preserve the unsigned comparison with total-1. */
typedef struct {
    const volatile u8 *p;
    u32 available, offset, total, consumed;
} Walk;
static inline Walk walk_start(u32 bus, const volatile u8 *p)
{
    return (Walk){p, ep0_configuration_bytes_left(bus, p), 0, 0, 0};
}
static inline u8 record_size(const Walk *w)
{
    if (w->available && w->offset + 2 > w->available) return 0;
    u8 n = w->p[0];
    return w->available && w->offset + n > w->available ? 0 : n;
}
static inline void start_config(Walk *w)
{
    w->total = total_length(w->p);
    w->consumed = 0;
}
static inline bool advance(Walk *w, u8 size)
{
    w->offset += size;
    w->consumed += size;
    w->p += size;
    return w->consumed <= w->total - 1U;
}
static inline const volatile u8 *configuration(volatile UsbCore *c)
{
    const volatile UsbDescriptors *table = c->descriptors;
    UsbDescriptor fn = table->configuration;
    return fn(c->speed);
}

/* 0x40391b46. The alternate byte has already been published by the caller.
 * The application hook may implement the whole change. On fallback the
 * core fetches the descriptor and its limit again, then notifies event 8. */
static void open_alternate(Request *r, u8 number, u8 setting)
{
    Walk w = walk_start(r->bus, configuration(r->core));
    const u8 *selected = NULL;
    u8 current = 255, alt = 255;
    do {
        u8 n = record_size(&w);
        if (!n) break;
        u8 type = w.p[1];
        if (type == 4) {
            alt = w.p[3];
            current = w.p[2];
            if (current == number && alt == setting) selected = (const u8 *)w.p;
        } else if (type == 5 && current == number) {
            if (setting == 0) {
                usbd_ep_close((u8)r->bus, w.p[2]);
                n = w.p[0];
            } else if (alt == setting) {
                usbd_open_descriptor_endpoint(r->bus, w.p);
                n = w.p[0];
            }
        } else if (type == 2) start_config(&w);
        if (!advance(&w, n)) break;
    } while (1);
    usbd_class_event_notify(r->bus, 8, selected);
}

/* 0x403919c6. Configuration and its available byte count are fetched
 * before checking whether the device has been configured. */
static u32 interface_request(Request *r)
{
    volatile UsbCore *c = r->core;
    const volatile UsbDescriptors *table = c->descriptors;
    UsbDescriptor get_config = table->configuration;
    u8 speed = c->speed;
    u16 value = r->s->value;
    u8 number = (u8)r->s->index;
    Walk w = walk_start(r->bus, get_config(speed));
    if (!c->configuration) return 0;
    u8 code = r->s->request;
    if (code == USB_GET_STATUS) {
        status_response(r, 0);
        return 1;
    }
    if (code == USB_GET_INTERFACE) {
        u8 *dst = *r->data;
        *dst = c->alternate[number];
        *r->length = 1;
        return 1;
    }
    if (code == USB_SET_INTERFACE) {
        u8 setting = (u8)r->s->value;
        c->alternate[number] = setting;
        u8 selected = (u8)r->s->index;
        if (!clone_handle_set_interface((u8)r->bus, selected, setting))
            open_alternate(r, selected, setting);
        *r->length = 0;
        return 1;
    }
    if (code != USB_GET_DESCRIPTOR) return 0;
    if ((value >> 8) == 0x21) {
        u8 current = 255;
        for (;;) {
            u8 n = record_size(&w);
            if (!n) return 0;
            u8 type = w.p[1];
            if (type == 4) current = w.p[2];
            else if (type == 0x21 && current == number) {
                *r->data = (u8 *)w.p;
                *r->length = w.p[0];
                return 1;
            } else if (type == 2) start_config(&w);
            if (!advance(&w, n)) return 0;
        }
    }
    if ((value >> 8) == 0x22) {
        u8 count = c->interface_count;
        UsbInterface *volatile *entries = usb_interfaces(r->bus);
        for (u32 i = 0; i < count; ++i) {
            const volatile UsbInterface *it = entries[i];
            if (it && it->number == number) {
                const u8 *data = it->report_descriptor;
                u32 length = it->report_length;
                *r->data = (u8 *)data;
                *r->length = length;
                return 1;
            }
        }
        return 0;
    }
    return fallback(r) == 0;
}

static inline void attributes(volatile UsbCore *c, const volatile u8 *p)
{
    c->self_powered = (p[7] >> 6) & 1;
    c->wake_supported = (p[7] >> 5) & 1;
}

/* 0x40391e08. This second scan reads bLength before the bound checks.
 * It uses the legacy 8191 offset test only for a zero storage limit. */
static void refresh_attributes(Request *r, u8 number)
{
    const volatile u8 *p = configuration(r->core);
    u32 available = ep0_configuration_bytes_left(r->bus, p);
    if (!p) return;
    u32 offset = 0;
    for (;;) {
        u8 size = p[0];
        if (!size) break;
        if (available) {
            if (offset + 2 > available || offset + size > available) break;
        } else if (offset > 8191) break;
        if (p[1] == 2 && p[5] == number) {
            attributes(r->core, p);
            break;
        }
        offset += size;
        p += size;
    }
}

/* 0x40391c46. A clear now sends bus event 7. A nonzero configuration
 * opens alternate-zero endpoints while scanning, then informs classes
 * before the bus callback. No rollback on an endpoint-open error. */
static u32 set_configuration(Request *r, u8 number)
{
    volatile UsbCore *c = r->core;
    if (number == 0) {
        memset((void *)usb_core((u16)r->bus)->alternate, 0, 256);
        UsbEvent notify = c->event;
        c->configuration = 0;
        notify(r->bus, 7);
    } else {
        Walk w = walk_start(r->bus, configuration(c));
        u8 active = 255, alt = 255;
        bool found = false;
        for (;;) {
            u8 n = record_size(&w);
            if (!n) break;
            u8 type = w.p[1];
            if (type == 4) alt = w.p[3];
            else if (type == 5 && active == number && alt == 0) {
                usbd_open_descriptor_endpoint(r->bus, w.p);
                n = w.p[0];
            } else if (type == 2) {
                active = w.p[5];
                if (active == number) {
                    start_config(&w);
                    found = true;
                }
            }
            if (!advance(&w, n)) break;
        }
        if (!found) {
            *r->length = 0;
            return 0;
        }
        memset((void *)usb_core((u16)r->bus)->alternate, 0, 256);
        refresh_attributes(r, number);
        c->configuration = number;
        c->suspended = 0;
        usbd_class_event_notify(r->bus, 7, NULL);
        c->event(r->bus, 7);
    }
    *r->length = 0;
    return 1;
}

/* 0x40392040. Preserve the two native 16-bit reductions in the generic
 * string path, and load each output pointer again after byte stores. */
static u32 string_descriptor(Request *r, u8 index)
{
    const volatile UsbDescriptors *table = r->core->descriptors;
    if (index == 0xee) {
        const volatile UsbOs10 *os = table->os10;
        if (!os) return 0;
        const volatile u8 *blob = os->string_descriptor;
        u8 count = blob[0];
        *r->data = (u8 *)blob;
        *r->length = count;
        return 1;
    }
    UsbString fn = table->string;
    if (!fn) return 0;
    const char *text = fn(r->core->speed, index);
    if (!text) return 0;
    const volatile u8 *bytes = (const volatile u8 *)text;
    if (!index) {
        (*r->data)[0] = 4;
        (*r->data)[1] = 3;
        u8 *p = *r->data;
        p[2] = bytes[0];
        p = *r->data;
        p[3] = bytes[1];
        *r->length = 4;
    } else {
        u16 chars = (u16)strlen(text);
        u16 count = (u16)(2U * (chars + 1U));
        if (count > 2048) return 0;
        (*r->data)[0] = (u8)count;
        (*r->data)[1] = 3;
        for (u32 i = 0; i < chars; ++i) {
            u8 *p = *r->data;
            p[2 + 2*i] = bytes[i];
            (*r->data)[3 + 2*i] = 0;
        }
        *r->length = count;
    }
    return 1;
}

/* 0x403916d7. The application hook returns negative for rejection, zero
 * for an already prepared response and positive for normal lookup. */
static u32 device_descriptor(Request *r, u16 value)
{
    int result = ep0_get_special_descriptor((u8)r->bus, r->s,
                                             (u8 **)r->data, (u32 *)r->length);
    if (result <= 0) return result == 0;
    volatile UsbCore *c = r->core;
    const volatile u8 *p;
    u32 count;
    u8 type = value >> 8;
    if (type == 1) {
        u32 speed = usbd_get_port_speed((u8)r->bus);
        const volatile UsbDescriptors *table = c->descriptors;
        c->speed = (u8)speed;
        UsbDescriptor fn = table->device;
        if (!fn || !(p = fn(speed))) return 0;
        count = p[0];
    } else if (type == 2 || type == 7) {
        const volatile UsbDescriptors *table = c->descriptors;
        UsbDescriptor fn = type == 2 ? table->configuration : table->other_speed;
        if (!fn || !(p = fn(c->speed))) return 0;
        count = total_length(p);
        if (type == 2) {
            u32 available = ep0_configuration_bytes_left(r->bus, p);
            if (available && available < count) count = available;
            u8 current = c->configuration;
            if (!current || p[5] == current) attributes(c, p);
        }
    } else if (type == 3) return string_descriptor(r, (u8)value);
    else if (type == 15) {
        const volatile UsbDescriptors *table = c->descriptors;
        const volatile UsbSpan *bos = table->bos;
        if (!bos) return 0;
        p = bos->data;
        count = bos->length;
    } else return 0;
    *r->data = (u8 *)p;
    *r->length = count;
    return 1;
}

static u32 device_request(Request *r)
{
    volatile UsbCore *c = r->core;
    u8 code = r->s->request;
    u16 value = r->s->value;
    switch (code) {
    case USB_GET_STATUS: {
        u32 wake = c->wake_enabled;
        status_response(r, ep0_filter_device_status(r->bus, c->self_powered | wake << 1));
        return 1;
    }
    case USB_CLEAR_FEATURE:
    case USB_SET_FEATURE:
        if (value == 1) {
            UsbEvent notify = c->event;
            c->wake_enabled = code == USB_SET_FEATURE;
            notify(r->bus, code == USB_SET_FEATURE ? 9 : 10);
        }
        break;
    case USB_SET_ADDRESS:
        c->address = (u8)value;
        usbd_set_address((u8)r->bus, (u8)value);
        break;
    case USB_GET_DESCRIPTOR:
        return device_descriptor(r, value);
    case USB_GET_CONFIGURATION: {
        u8 *p = *r->data;
        *p = c->configuration;
        *r->length = 1;
        return 1;
    }
    case USB_SET_CONFIGURATION:
        return set_configuration(r, (u8)value);
    default:
        return 0;
    }
    *r->length = 0;
    return 1;
}

/* Native entry: 0x4039164c. */
/* SHA-256 [0x4039164c, 0x403921a6): 159d7cabcfbc82d039a4ebf647d75b241c92b9bd1040e2b7440500d8fca43fe5 */
/* 1 accepts the request. Only the standard branch zeros the length before
 * its application hook. Final wire-length selection belongs to EP0 service. */
u32 usbd_setup_request_handler(u32 bus, UsbSetupPacket *setup, u8 **data, u32 *length)
{
    Request r = {bus, usb_core(bus), setup, data, length};
    u8 type = r.s->request_type;
    switch (type & 0x60) {
    case 0x20: return class_request(&r, type & 31);
    case 0x40: return vendor_request(&r);
    case 0: break;
    default: return 0;
    }
    *r.length = 0;
    int result = ep0_apply_request_override((u8)bus, setup, data, length);
    if (result <= 0) return result == 0;
    switch (ep0_effective_recipient(bus, setup)) {
    case 0: return device_request(&r);
    case 1: return interface_request(&r);
    case 2: return endpoint_request(&r);
    default: return 0;
    }
}
