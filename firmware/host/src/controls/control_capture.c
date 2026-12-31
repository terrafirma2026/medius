/* Medius host 3.6.2. Capture the control-transfer responses used by the
 * downstream USB device. The setup schedule and persistent buffers live
 * at fixed addresses shared with the enumeration and link tasks. */
#include "control.h"

typedef struct {
    uint16_t interface_skip, alternate_stalls, unused_endpoints, unused_interfaces;
    uint16_t device_status;
    uint16_t reserved;
    uint8_t result[63];
    uint8_t align;
    uint32_t identity;
} ControlProfile;

typedef struct {
    uint8_t reuse, complete;
    uint8_t reserved[6];
    uint64_t signature;
    uint16_t used;
    uint8_t version_byte, padding;
    uint8_t bytes[0x3000];
} RequestArchive;

typedef struct {
    uint8_t count, result[63];
    uint16_t masks[5];
    uint8_t hid_count;
    uint8_t hid[512 - 75];
} ProfilePacket;

typedef struct {
    uint8_t endpoint, reserved[3];
    SetupPacket request;
    uint8_t local, attempts, padding[2];
    uint32_t identity;
} LastFailure;

typedef struct {
    uint8_t reported, next, count, padding;
    uint32_t id[8];
} FailureList;

typedef struct {
    uint8_t slot, type, request, padding;
    uint16_t value, length;
    uint8_t requires_data_stage, expected_length;
} RequestStep;

_Static_assert(offsetof(ControlProfile, identity) == 0x4c, "profile identity");
_Static_assert(offsetof(RequestArchive, bytes) == 0x14, "archive data");
_Static_assert(offsetof(ProfilePacket, hid) == 75, "profile header");
_Static_assert(sizeof(ProfilePacket) == 512, "profile capacity");
_Static_assert(sizeof(RequestStep) == 10, "request table stride");

#define PROFILE          HOST_VALUE(ControlProfile, 0x3fcb7d64)
#define PACKET           HOST_VALUE(ProfilePacket, 0x3fcb4b50)
#define PACKET_BYTES     HOST_VALUE(uint16_t, 0x3fcb4b4e)
#define ARCHIVE          HOST_VALUE(RequestArchive, 0x3fcb4d50)
#define LAST             HOST_VALUE(LastFailure, 0x3fcb48fc)
#define FAILURES         HOST_VALUE(FailureList, 0x3fcb4910)
#define WAKE_NEXT        HOST_VALUE(uint8_t, 0x3fcb48d3)
#define WAKE_COUNT       HOST_VALUE(uint8_t, 0x3fcb48d4)
#define WAKE_RESULTS     ((uint8_t *)(uintptr_t)0x3fcb48d8)
#define WAKE_IDS         ((uint32_t *)(uintptr_t)0x3fcb48dc)
#define RECORDED_ID      HOST_VALUE(uint32_t, 0x3fcb48ec)
#define ACCEPTED_ID      HOST_VALUE(uint32_t, 0x3fcb48f0)
#define LINK_ANSWER      HOST_VALUE(volatile uint8_t, 0x3fcb48f4)
#define PENDING_ID       HOST_VALUE(volatile uint32_t, 0x3fcb48f8)
#define CAPTURE_MODE     HOST_VALUE(volatile uint32_t, 0x3fcb499c)
#define OTHER_CONFIGS    ((const uint8_t *)(uintptr_t)0x3fcaa4fc)
#define OTHER_BYTES      HOST_VALUE(uint16_t, 0x3fcb8b5a)
#define CONFIG_COUNT     HOST_VALUE(uint8_t, 0x3fcb8b58)
#define CONFIG_INDEX     HOST_VALUE(uint8_t, 0x3fcb8b57)
#define REPORT_TABLE     ((const uint8_t *)(uintptr_t)0x500000cc)
#define REPORT_BYTES     HOST_VALUE(uint16_t, 0x3fcb8b50)
#define REQUESTS         ((const RequestStep *)(uintptr_t)0x3c046a1c)
#define RESULT           (PROFILE.result)

typedef struct {
    CapturePort *port;
    uint32_t id, started_ms;
    const uint8_t *config;
    uint16_t config_length;
    int first_interface, highest_alt, first_endpoint, control_endpoint;
    uint16_t control_packet_size;
    uint16_t interfaces, alternates, nonvendor, endpoints;
    uint32_t endpoint_directions;
    uint8_t hid_count, hid[16];
    bool interface_ff, vendor_or_gamepad;
    bool first_pass, keep_archive, restore_wake, restore_alternate;
    int deferred_wake_result;
} Capture;

static uint16_t le16(const uint8_t *p)
{
    return p[0] | ((uint16_t)p[1] << 8);
}

static uint32_t milliseconds(void)
{
    return (uint32_t)(esp_timer_get_time() / 1000);
}

static bool in_budget(const Capture *c)
{
    return milliseconds() - c->started_ms <= 2000;
}

static void reset_profile(bool reset_status)
{
    memset(RESULT, 0, sizeof PROFILE.result);
    PROFILE.interface_skip = PROFILE.alternate_stalls = 0;
    PROFILE.unused_endpoints = PROFILE.unused_interfaces = 0;
    if (reset_status)
        PROFILE.device_status = 0;
    PACKET.count = sizeof PROFILE.result;
    memcpy(PACKET.result, RESULT, sizeof PROFILE.result);
    memset(PACKET.masks, 0, sizeof PACKET.masks);
    PACKET.hid_count = 0;
    PACKET_BYTES = offsetof(ProfilePacket, hid);
}

static void restore_archive_header(void)
{
    if (ARCHIVE.used >= 7)
        ARCHIVE.bytes[6] = ARCHIVE.version_byte;
}

static bool begin_capture(Capture *c)
{
    bool same = (PROFILE.identity == c->id);
    if (same && HOST_VALUE(volatile uint8_t, 0x3fcbb88c) &&
        !HOST_VALUE(volatile uint8_t, 0x3fcb4990))
        return false;
    if (CAPTURE_MODE == 3) {
        if (same && capture_descriptor_signature() == ARCHIVE.signature) {
            restore_archive_header();
            return false;
        }
        CAPTURE_MODE = 0;
        capture_set_state(c->port, 0, USB_SET_CONFIG, c->port->configuration_value, 0, 1);
        vendor_clear_pause();
        out_reset_toggles_resume();
        host_pause_iso(0);
        HOST_VALUE(volatile uint8_t, 0x3fcb49a2) = 0;
    }
    if (!c->first_pass && PROFILE.identity == c->id)
        return true;
    reset_profile(true);
    PROFILE.identity = c->id;
    ARCHIVE.reuse = 0;
    if (c->first_pass) {
        uint64_t signature = capture_descriptor_signature();
        ARCHIVE.reuse = ARCHIVE.used && ARCHIVE.complete && ARCHIVE.signature == signature;
        ARCHIVE.signature = signature;
    }
    if (!ARCHIVE.reuse) {
        ARCHIVE.used = 0;
        ARCHIVE.complete = 0;
    }
    return true;
}

static void send_identity(uint8_t type, uint32_t id)
{
    uint16_t pair[2] = {(uint16_t)(id >> 16), (uint16_t)id};
    link_send_wait100(type, 0, pair, sizeof pair);
}

static bool request_policy(uint32_t id)
{
    for (unsigned i = 0; i < FAILURES.count; ++i) {
        if (FAILURES.id[i] == id) {
            if (FAILURES.reported & (1u << i))
                send_identity(0x59, id);
            return false;
        }
    }
    if (ACCEPTED_ID == id)
        return true;

    LINK_ANSWER = 0;
    PENDING_ID = id;
    int64_t start = esp_timer_get_time(), next = start;
    while (!LINK_ANSWER && esp_timer_get_time() - start < 500000) {
        if (esp_timer_get_time() >= next) {
            send_identity(0x53, id);
            next += 100000;
        }
        vTaskDelay(1);
    }
    PENDING_ID = 0;
    if (LINK_ANSWER == 1) {
        ACCEPTED_ID = id;
        return true;
    }
    if (LINK_ANSWER == 2)
        RECORDED_ID = id;
    if (RECORDED_ID != id)
        return true;
    host_usb_log("capture: %04X:%04X kept to the requests a PC sends, as recorded",
                 id >> 16, id & 0xffff);
    return false;
}

/* Index zero is separate. Subsequent configuration descriptors are concatenated
 * and their little-endian wTotalLength fields delimit the records. */
static const uint8_t *configuration(unsigned index, uint16_t *length)
{
    if (!index) {
        *length = CONFIG_SIZE;
        return CONFIG_BYTES;
    }
    uint32_t used = OTHER_BYTES;
    for (uint32_t off = 0; off + 4 <= used; ) {
        const uint8_t *p = OTHER_CONFIGS + off;
        uint16_t size = le16(p + 2);
        if (size < 4 || off + size > used)
            break;
        if (!--index) {
            *length = size;
            return p;
        }
        off += size;
    }
    return NULL;
}

static void remember_hid(Capture *c, int interface)
{
    if (interface < 0 || c->hid_count == sizeof c->hid)
        return;
    for (unsigned i = 0; i < c->hid_count; ++i)
        if (c->hid[i] == interface)
            return;
    c->hid[c->hid_count++] = (uint8_t)interface;
}

static uint32_t endpoint_bit(uint8_t address)
{
    return 1u << ((address & 15u) + ((address & 0x80) ? 16 : 0));
}

static void scan_configuration(Capture *c)
{
    int current = -1;
    c->first_interface = c->highest_alt = -1;
    c->first_endpoint = c->control_endpoint = -1;
    c->endpoints = 1;  /* Endpoint zero exists independently of the descriptors. */
    for (unsigned off = 0; off + 2 <= c->config_length; ) {
        const uint8_t *d = c->config + off;
        if (d[0] < 2 || off + d[0] > c->config_length)
            break;
        off += d[0];
        if (d[1] == 4 && d[0] >= 9) {
            unsigned number = d[2], alt = d[3], class_id = d[5];
            current = alt ? -1 : (int)number;
            if (c->first_interface < 0)
                c->first_interface = (int)number;
            if (c->first_interface == (int)number && c->highest_alt < (int)alt)
                c->highest_alt = (int)alt;
            if (number < 16) {
                c->interfaces |= 1u << number;
                if (alt)
                    c->alternates |= 1u << number;
                else if (class_id != 0xff)
                    c->nonvendor |= 1u << number;
            }
            c->interface_ff |= number == 0xff;
            c->vendor_or_gamepad |= class_id == 0xff;
            if (!alt && class_id == 3)
                remember_hid(c, current);
        } else if (d[1] == 0x21) {
            remember_hid(c, current);
        } else if (d[1] == 5 && d[0] >= 7) {
            unsigned number = d[2] & 15;
            if (c->first_endpoint < 0)
                c->first_endpoint = d[2];
            if (c->control_endpoint < 0 && current >= 0 && number && !(d[3] & 3)) {
                c->control_endpoint = (int)number;
                c->control_packet_size = le16(d + 4) & 0x7ff;
            }
            c->endpoints |= 1u << number;
            c->endpoint_directions |= endpoint_bit(d[2]);
        }
    }
}

static bool has_gamepad(const uint8_t *data, unsigned length)
{
    uint32_t page = 0, usage = 0;
    for (unsigned pos = 0; pos < length; ) {
        uint8_t prefix = data[pos++];
        if (prefix == 0xfe) {
            if (pos >= length)
                break;
            pos += 2u + data[pos];
            continue;
        }
        unsigned size = prefix & 3;
        if (size == 3)
            size = 4;
        if (pos + size > length)
            break;
        uint32_t value = 0;
        for (unsigned i = 0; i < size; ++i)
            value |= (uint32_t)data[pos++] << (8 * i);
        switch (prefix & 0xfc) {
        case 0x04:
            page = value;
            break;
        case 0x08:
            usage = size == 4 ? value : (page << 16) | value;
            break;
        case 0xa0:
            if (value == 1 && (usage == 0x10004 || usage == 0x10005))
                return true;  /* Generic Desktop, joystick or game pad. */
            usage = 0;
            break;
        case 0x80: case 0x90: case 0xb0: case 0xc0:
            usage = 0;
            break;
        }
    }
    return false;
}

static bool reports_include_gamepad(void)
{
    unsigned size = REPORT_BYTES;
    if (!size)
        return false;
    unsigned pos = 1;
    for (unsigned i = 0; i < REPORT_TABLE[0] && pos + 3 <= size; ++i) {
        unsigned length = le16(REPORT_TABLE + pos + 1);
        pos += 3;
        if (pos + length > size)
            break;
        if (has_gamepad(REPORT_TABLE + pos, length))
            return true;
        pos += length;
    }
    return false;
}

/* Store one response in the shared 63-byte profile. A budget expiry leaves a
 * zero result. INTERRUPTED is control flow and is never a recorded response. */
static bool store_result(unsigned slot, uint8_t code)
{
    if (code == INTERRUPTED)
        return false;
    RESULT[slot] = code;
    return true;
}

static bool record(Capture *c, unsigned slot, uint8_t type, uint8_t request,
                   uint16_t value, uint16_t index, uint16_t length, uint32_t timeout)
{
    if (!in_budget(c))
        return store_result(slot, NO_RESULT);
    int actual;
    return store_result(slot, capture_classify(c->port, type, request, value,
                                                index, length, &actual, timeout));
}

static bool record_padding(Capture *c, unsigned slot, uint8_t type, uint8_t request,
                           uint16_t index, uint16_t size)
{
    uint8_t code = in_budget(c) ? capture_padding(c->port, type, request, index, size) : NO_RESULT;
    return store_result(slot, code);
}

static bool device_requests(Capture *c)
{
    CapturePort *port = c->port;
    int actual;
    RESULT[62] = 0;
    if (in_budget(c)) {
        uint8_t code = capture_classify(port, 0x80, USB_STATUS, 0, 0, 2, &actual, 500);
        if (code == INTERRUPTED)
            return false;
        if (code == ACCEPTED)
            RESULT[62] = actual == 10 && (REPLY[0] & 2) ? 1 : 2;
    }

    for (unsigned i = 0; i < 23; ++i) {
        const RequestStep *step = REQUESTS + i;
        if (step->requires_data_stage && RESULT[0] == NO_RESPONSE)
            continue;
        if (step->expected_length) {
            if (!record_padding(c, step->slot, step->type, step->request, 0, step->expected_length))
                return false;
        } else if (!record(c, step->slot, step->type, step->request, step->value,
                           0, step->length, step->length ? 500 : 100)) {
            return false;
        }
    }
    if (RESULT[4] == NO_RESPONSE) {
        REPLY[0] = 0;
        if (!record(c, 5, 3, USB_CLEAR_FEATURE, 0, 0, 1, 500))
            return false;
    }
    if (in_budget(c) &&
        capture_transfer(port, 0x80, USB_GET_DESCRIPTOR, DESCRIPTOR_DEVICE, 0, 18, 500) >= 0 &&
        !record(c, 56, 0, USB_SET_DESCRIPTOR, 0x7f00, 0, 0, 100))
        return false;
    if (in_budget(c)) {
        int rc = capture_transfer(port, 0, USB_CLEAR_FEATURE, 1, 0, 0, 100);
        if ((rc >= 0 || rc == -8) && !record(c, 57, 0, USB_SET_DESCRIPTOR, 0x7f00, 0, 0, 100))
            return false;
    }
    if (RESULT[56] && RESULT[57] && RESULT[56] != RESULT[57] && in_budget(c) &&
        capture_transfer(port, 0x80, USB_GET_DESCRIPTOR, DESCRIPTOR_DEVICE, 0, 18, 500) >= 0) {
        REPLY[0] = 0;
        if (!store_result(58, capture_classify(port, 0, USB_SET_DESCRIPTOR, 0x7f00, 0, 1,
                                               &actual, 100)))
            return false;
    }
    uint8_t count = port->device[17];
    if (count != 255) {
        uint16_t size = CONFIG_SIZE < 255 ? CONFIG_SIZE : 255;
        uint8_t code = NO_RESULT;
        if (in_budget(c))
            code = capture_classify(port, 0x80, USB_GET_DESCRIPTOR, DESCRIPTOR_CONFIG | count,
                                    0, 255, &actual, 500);
        if (code == ACCEPTED && (actual != size + 8 || size < 9 || memcmp(REPLY, CONFIG_BYTES, size)))
            code = OVER_LENGTH;
        if (!store_result(9, code))
            return false;
    }
    return true;
}

static bool reset_address(Capture *c)
{
    CapturePort *port = c->port;
    if (capture_reset_port(port) < 0)
        return false;
    uint8_t address = port->address;
    port->address = 0;
    capture_read_descriptor(port, DESCRIPTOR_DEVICE, 8);
    int rc = capture_transfer(port, 0, USB_SET_ADDRESS, address, 0, 0, 500);
    port->address = address;
    if (rc < 0)
        return capture_validate_port(port);
    vTaskDelay(3);
    return capture_set_state(port, 0, USB_SET_CONFIG, c->config[5], 0, 1);
}

/* A stall on a single-setting interface can also affect the following
 * GET_INTERFACE. Retest an interface known to have alternate settings. */
static bool choose_interface(Capture *c, uint8_t *selected)
{
    *selected = (uint8_t)c->first_interface;
    uint16_t single = c->interfaces & ~c->alternates;
    if (!c->alternates || !single || !in_budget(c))
        return true;
    unsigned reference = 0;
    while (!(c->alternates & (1u << reference)))
        ++reference;
    uint8_t code = capture_classify(c->port, 0x81, USB_GET_INTERFACE, 0, reference, 1, NULL, 500);
    if (code != ACCEPTED)
        return code != INTERRUPTED;
    for (unsigned i = 0; i < 16 && in_budget(c); ++i) {
        if (!(single & (1u << i)))
            continue;
        code = capture_classify(c->port, 0x81, USB_GET_INTERFACE, 0, i, 1, NULL, 500);
        if (code == ACCEPTED)
            continue;
        if (code != STALLED)
            return code != INTERRUPTED;
        PROFILE.interface_skip |= 1u << i;
        code = capture_classify(c->port, 0x81, USB_GET_INTERFACE, 0, reference, 1, NULL, 500);
        if (code == INTERRUPTED)
            return false;
        *selected = (uint8_t)reference;
        if (code == STALLED) {
            RESULT[61] = 1;
            PROFILE.interface_skip = single;
            return reset_address(c);
        }
        if (code != ACCEPTED)
            break;
    }
    return true;
}

static bool interface_requests(Capture *c)
{
    uint8_t selected;
    if (!choose_interface(c, &selected))
        return false;
    if (c->first_interface < 0)
        return true;
    uint8_t first = (uint8_t)c->first_interface;
    if (!record(c, 6, 0x81, USB_GET_CONFIG, 0, first, 1, 500) ||
        !record(c, 18, 0x81, USB_STATUS, 0, first, 2, 500) ||
        !record(c, 19, 0x81, USB_STATUS, 0, first, 1, 500) ||
        !record(c, 21, 0x81, USB_GET_INTERFACE, 0, selected, 1, 500) ||
        !record_padding(c, 53, 0x81, USB_STATUS, first, 2) ||
        !record_padding(c, 54, 0x81, USB_GET_INTERFACE, selected, 1))
        return false;
    if (RESULT[0] != NO_RESPONSE &&
        (!record(c, 20, 0x81, USB_STATUS, 0, first, 0, 100) ||
         !record(c, 22, 0x81, USB_GET_INTERFACE, 0, selected, 0, 100)))
        return false;
    return record(c, 37, 1, USB_SET_FEATURE, 0, first, 0, 100) &&
           record(c, 36, 1, USB_CLEAR_FEATURE, 0, first, 0, 100);
}

static uint8_t endpoint_address(const Capture *c)
{
    return c->first_endpoint < 0 ? 0x80 : (uint8_t)c->first_endpoint;
}

static bool interface_masks(Capture *c)
{
    for (unsigned i = 0; i < 16 && in_budget(c); ++i) {
        if (c->interfaces & (1u << i))
            continue;
        uint8_t code = capture_classify(c->port, 0x81, USB_STATUS, 0, i, 2, NULL, 500);
        if (code == INTERRUPTED)
            return false;
        if (code != ACCEPTED) {
            RESULT[25] = code;
            break;
        }
        PROFILE.unused_interfaces |= 1u << i;
    }
    if (!c->interface_ff && !record(c, 26, 0x81, USB_STATUS, 0, 255, 2, 500))
        return false;

    uint16_t visited = 0;
    for (unsigned i = 0; i < 16 && in_budget(c); ++i) {
        if (!(c->nonvendor & (1u << i)))
            continue;
        uint8_t code = capture_classify(c->port, 1, USB_SET_INTERFACE, 0, i, 0, NULL, 100);
        if (code == INTERRUPTED)
            return false;
        visited |= 1u << i;
        if (code == STALLED)
            PROFILE.alternate_stalls |= 1u << i;
    }
    if (visited && visited == c->nonvendor && visited == PROFILE.alternate_stalls)
        PROFILE.alternate_stalls = visited | ~(c->alternates | c->nonvendor);
    return true;
}

static bool endpoint_requests(Capture *c)
{
    if (!record(c, 30, 0x82, USB_SYNCH_FRAME, 0, endpoint_address(c), 2, 500) ||
        !interface_masks(c))
        return false;
    bool stopped = false;
    unsigned last_unused = 0;
    for (unsigned i = 1; i < 16; ++i) {
        if (c->endpoints & (1u << i))
            continue;
        last_unused = i;
        if (stopped || !in_budget(c))
            continue;
        uint8_t code = capture_classify(c->port, 0x82, USB_STATUS, 0, 0x80 | i, 2, NULL, 500);
        if (code == INTERRUPTED)
            return false;
        if (code == ACCEPTED) {
            PROFILE.unused_endpoints |= 1u << i;
        } else {
            RESULT[27] = code;
            stopped = true;
        }
    }
    if (last_unused && !record(c, 28, 2, USB_CLEAR_FEATURE, 0, 0x80 | last_unused, 0, 100))
        return false;
    if (c->first_endpoint >= 0) {
        uint8_t opposite = c->first_endpoint ^ 0x80;
        if (!(c->endpoint_directions & endpoint_bit(opposite)) &&
            !record(c, 29, 0x82, USB_STATUS, 0, opposite, 2, 500))
            return false;
    }
    return true;
}

static bool wake_features(Capture *c, int saved_index)
{
    CapturePort *port = c->port;
    bool advertised = (c->config[7] & 0x20) != 0;
    bool check_index = advertised;
    int actual;
    c->restore_wake = true;
    if (in_budget(c)) {
        uint8_t code = capture_classify(port, 0, USB_SET_FEATURE, 1, 0, 0, NULL, 100);
        if (code == INTERRUPTED)
            return false;
        if (!advertised)
            RESULT[40] = code;
        if (code == ACCEPTED) {
            code = capture_classify(port, 0x80, USB_STATUS, 0, 0, 2, &actual, 500);
            if (code == INTERRUPTED)
                return false;
            if (code == ACCEPTED && actual == 10)
                RESULT[42] = (REPLY[0] & 2) ? 1 : 2;
            check_index = true;
        }
    } else if (!advertised) {
        RESULT[40] = 0;
    }
    if (check_index && !record(c, 41, 0, USB_SET_FEATURE, 1, 1, 0, 100))
        return false;
    int clear = capture_transfer(port, 0, USB_CLEAR_FEATURE, 1, 0, 0, 100);
    if (RESULT[62] == 1 && in_budget(c)) {
        uint8_t code = capture_classify(port, 0x80, USB_STATUS, 0, 0, 2, &actual, 500);
        if (code == INTERRUPTED)
            return false;
        if (code == ACCEPTED && actual == 10 && (REPLY[0] & 2))
            RESULT[62] = 4;
    }
    if (saved_index >= 0) {
        RESULT[43] = WAKE_RESULTS[saved_index];
    } else if (clear >= 0 && RESULT[0] != NO_RESPONSE && in_budget(c)) {
        REPLY[0] = 0;
        uint8_t code = capture_classify(port, 0, USB_CLEAR_FEATURE, 1, 0, 1, &actual, 100);
        if (code == INTERRUPTED) {
            if (EP0_STOPPED)
                c->deferred_wake_result = no_reply(actual) ? NO_RESPONSE : NO_RESULT;
            return false;
        }
        RESULT[43] = code;
        if (code != ACCEPTED && !capture_validate_port(port)) {
            if (EP0_STOPPED)
                c->deferred_wake_result = code;
            return false;
        }
    }
    c->restore_wake = false;
    return true;
}

static bool alternate_setting(Capture *c)
{
    if (c->first_interface < 0 || c->highest_alt == 255 || !in_budget(c))
        return true;
    uint16_t interface = c->first_interface;
    uint16_t next = c->highest_alt + 1;
    c->restore_alternate = true;
    if (!record(c, 32, 1, USB_SET_INTERFACE, next, interface, 0, 100))
        return false;
    if (RESULT[32] == ACCEPTED &&
        !(RESULT[61] == 1 && interface < 16 && (PROFILE.interface_skip & (1u << interface)))) {
        int actual;
        uint8_t code = capture_classify(c->port, 0x81, USB_GET_INTERFACE, 0, interface,
                                        1, &actual, 500);
        if (code == INTERRUPTED)
            return false;
        if (code == ACCEPTED && actual == 9)
            RESULT[33] = REPLY[0] == next ? 1 : 2;
    }
    if (RESULT[32] != STALLED &&
        !capture_set_state(c->port, 1, USB_SET_INTERFACE, 0, interface, 0))
        return false;
    c->restore_alternate = false;
    return true;
}

static bool control_endpoint(Capture *c)
{
    if (c->control_endpoint <= 0 || !in_budget(c))
        return true;
    usb_osal_mutex_take(c->port->mutex);
    RESULT[59] = capture_endpoint_token(c->port, 0x80 | c->control_endpoint,
                                        c->control_packet_size);
    RESULT[60] = capture_endpoint_token(c->port, c->control_endpoint, c->control_packet_size);
    usb_osal_mutex_give(c->port->mutex);
    return capture_validate_port(c->port);
}

/* Archive capture has its own budget. The pre-configuration phase should not
 * consume the two-second budget used by the surrounding standard requests. */
static bool capture_archive(Capture *c, bool unconfigured)
{
    int64_t start = esp_timer_get_time();
    if (ARCHIVE.reuse && !unconfigured)
        return true;
    bool ok = true;
    if (!ARCHIVE.reuse) {
        uint16_t skip = !unconfigured && RESULT[61] == 1 ? PROFILE.interface_skip : 0;
        uint64_t deadline = (uint64_t)start + (unconfigured ? 800000u : 2500000u);
        ok = capture_process_entries((uint8_t *)c->port, unconfigured,
                c->config, c->config_length, (const uint8_t *)(uintptr_t)0x3fcb83d0,
                HOST_VALUE(uint16_t, 0x3fcb83cc), HOST_VALUE(int16_t, 0x3fcb4b46),
                !c->vendor_or_gamepad, skip, ARCHIVE.bytes, sizeof ARCHIVE.bytes,
                &ARCHIVE.used, (uint32_t)deadline, (int32_t)(deadline >> 32)) != 0;
    }
    ok = ok && port_ready(c->port);
    bool complete = ARCHIVE.reuse || (ok && c->keep_archive && (capture_archive_complete() & 1));
    int64_t elapsed = unconfigured ? esp_timer_get_time() - start : 0;
    if (!ok) {
        capture_recall_setup();
        if (!capture_validate_port(c->port))
            return false;
    }
    if (unconfigured) {
        c->keep_archive = complete;
        c->started_ms += (uint32_t)(elapsed / 1000);
    } else {
        ARCHIVE.complete = complete;
    }
    return true;
}

static bool known_configuration(uint8_t value)
{
    if (CONFIG_SIZE >= 6 && CONFIG_BYTES[5] == value)
        return true;
    for (unsigned i = 1; i < CONFIG_COUNT; ++i) {
        uint16_t size;
        const uint8_t *record = configuration(i, &size);
        if (record && size >= 6 && record[5] == value)
            return true;
    }
    return false;
}

static bool unconfigured_requests(Capture *c)
{
    if (!record(c, 44, 0x81, USB_STATUS, 0, c->first_interface, 2, 500))
        return false;
    if (c->hid_count && !record(c, 45, 0x81, USB_GET_DESCRIPTOR, DESCRIPTOR_REPORT,
                                c->hid[0], 255, 500))
        return false;
    if (!record(c, 46, 0x82, USB_SYNCH_FRAME, 0, endpoint_address(c), 2, 500) ||
        !record(c, 47, 0x82, USB_STATUS, 0, 0, 2, 500) || !capture_archive(c, true))
        return false;

    unsigned value = c->port->device[17] + 1u;
    while (value <= 255 && known_configuration((uint8_t)value))
        ++value;
    if (value <= 255) {
        if (!record(c, 48, 0, USB_SET_CONFIG, value, 0, 0, 100))
            return false;
        if (RESULT[48] == ACCEPTED) {
            int actual;
            uint8_t code = capture_classify(c->port, 0x80, USB_GET_CONFIG, 0, 0, 1, &actual, 500);
            if (code == INTERRUPTED)
                return false;
            if (code == ACCEPTED && actual == 9)
                RESULT[49] = REPLY[0] == value ? 1 : 2;
        }
    }
    return true;
}

static bool configuration_cycle(Capture *c)
{
    if (c->first_interface < 0 || c->config[5] == 0)
        return true;
    TRACE.unconfigured = 1;
    uint8_t code = capture_classify(c->port, 0, USB_SET_CONFIG, 0, 0, 0, NULL, 100);
    if (code == INTERRUPTED)
        return false;
    if (code == ACCEPTED && !unconfigured_requests(c))
        return false;
    if (code != STALLED && !capture_set_state(c->port, 0, USB_SET_CONFIG, c->config[5], 0, 1))
        return false;
    TRACE.unconfigured = 0;
    return true;
}

/* Each override is {configuration, interface, result, byte_count, bytes...}.
 * Compact in place to preserve overrides for the other configurations. */
static void remove_hid_overrides(uint8_t config)
{
    if (PACKET_BYTES < 75)
        return;
    unsigned src = 75, dst = 75, retained = 0;
    uint8_t *bytes = (uint8_t *)&PACKET;
    for (unsigned i = 0; i < PACKET.hid_count; ++i) {
        if (src + 4 > PACKET_BYTES)
            break;
        unsigned size = 4 + bytes[src + 3];
        if (src + size > PACKET_BYTES)
            break;
        if (bytes[src] != config) {
            memmove(bytes + dst, bytes + src, size);
            dst += size;
            ++retained;
        }
        src += size;
    }
    PACKET.hid_count = retained;
    PACKET_BYTES = dst;
}

static const uint8_t *find_hid(const Capture *c, uint8_t interface)
{
    int active = -1;
    for (unsigned off = 0; off + 2 <= c->config_length; ) {
        const uint8_t *d = c->config + off;
        if (d[0] < 2 || off + d[0] > c->config_length)
            break;
        if (d[1] == 4 && d[0] >= 9)
            active = d[2];
        else if (d[1] == 0x21 && active == interface)
            return d;
        off += d[0];
    }
    return NULL;
}

static bool hid_overrides(Capture *c)
{
    uint8_t config = c->config[5];
    remove_hid_overrides(config);
    for (unsigned i = 0; i < c->hid_count; ++i) {
        uint8_t interface = c->hid[i];
        int actual;
        uint8_t code = capture_classify(c->port, 0x81, USB_GET_DESCRIPTOR, DESCRIPTOR_HID,
                                        interface, 255, &actual, 500);
        if (code == INTERRUPTED)
            return false;
        if (code == NO_RESULT || (code == ACCEPTED && actual < 8))
            continue;
        uint8_t length = code == ACCEPTED ? (uint8_t)(actual - 8) : 0;
        uint8_t kind = code == STALLED ? 1 : code == NO_RESPONSE ? 2 : 0;
        const uint8_t *base = find_hid(c, interface);
        if (base && !kind && base[0] == length && !memcmp(REPLY, base, length))
            continue;
        if (!base && kind == 1)
            continue;
        unsigned offset = PACKET_BYTES;
        if (offset < 75 || offset + 4 + length > sizeof PACKET || PACKET.hid_count == 255)
            continue;
        uint8_t *entry = (uint8_t *)&PACKET + offset;
        entry[0] = config;
        entry[1] = interface;
        entry[2] = kind;
        entry[3] = length;
        if (length)
            memcpy(entry + 4, REPLY, length);
        PACKET_BYTES = offset + 4 + length;
        ++PACKET.hid_count;
    }
    return true;
}

static bool configured_requests(Capture *c)
{
    int actual;
    uint8_t code = capture_classify(c->port, 0x80, USB_STATUS, 0, 0, 2, &actual, 500);
    if (code == ACCEPTED) {
        if (actual == 10)
            PROFILE.device_status = le16(REPLY);
        else
            code = NO_RESULT;
    }
    if (!store_result(12, code) || !hid_overrides(c))
        return false;
    if (!c->first_pass)
        return true;
    if (in_budget(c)) {
        const uint8_t *ep0 = (const uint8_t *)(uintptr_t)0x3c046a18;
        for (unsigned i = 0; i < 2; ++i) {
            code = capture_classify(c->port, 2, USB_SET_FEATURE, 0, ep0[i], 0, NULL, 100);
            if (!store_result(51 + i, code))
                return false;
            capture_transfer(c->port, 2, USB_CLEAR_FEATURE, 0, ep0[i], 0, 100);
        }
        if (!capture_validate_port(c->port))
            return false;
    }
    return capture_archive(c, false);
}

static void remember_failure(uint32_t id, bool announce)
{
    LAST.identity = 0;
    unsigned slot = FAILURES.next;
    FAILURES.id[slot] = id;
    if (announce)
        FAILURES.reported |= 1u << slot;
    else
        FAILURES.reported &= ~(1u << slot);
    FAILURES.next = (slot + 1) & 7;
    if (FAILURES.count < 8)
        ++FAILURES.count;
    if (announce) {
        if (ACCEPTED_ID == id)
            ACCEPTED_ID = 0;
        send_identity(0x59, id);
        host_usb_log("capture: %04X:%04X kept to the requests a PC sends from now on",
                     id >> 16, id & 0xffff);
    }
}

static void log_interruption(void)
{
    const char *reason = EP0_STOPPED ? "EP0 stopped answering" : "the device left";
    if (TRACE.endpoint) {
        host_usb_log("capture: %s after a bare token to endpoint %02X", reason, TRACE.endpoint);
    } else {
        const SetupPacket *s = &TRACE.last_request;
        host_usb_log("capture: %s after %02X %02X %04X %04X %04X",
                     reason, s->type, s->request, s->value, s->index, s->length);
    }
}

static void interrupted(Capture *c)
{
    if (EP0_STOPPED || !port_ready(c->port))
        log_interruption();
    /* Recovery can issue more requests. Take a snapshot before starting it. */
    uint8_t endpoint = TRACE.endpoint;
    SetupPacket setup = TRACE.last_request;
    bool local = !port_ready(c->port) && !TRACE.from_archive;
    ARCHIVE.used = 0;
    ARCHIVE.complete = 0;
    if (c->restore_wake && !EP0_STOPPED)
        capture_transfer(c->port, 0, USB_CLEAR_FEATURE, 1, 0, 0, 100);
    if (c->restore_alternate && !EP0_STOPPED)
        capture_set_state(c->port, 1, USB_SET_INTERFACE, 0, c->first_interface, 0);
    if (TRACE.unconfigured && !EP0_STOPPED)
        capture_set_state(c->port, 0, USB_SET_CONFIG, c->config[5], 0, 1);
    TRACE.unconfigured = 0;
    reset_profile(false);
    if (c->deferred_wake_result >= 0) {
        unsigned slot = WAKE_NEXT;
        WAKE_NEXT = (slot + 1) & 3;
        WAKE_IDS[slot] = c->id;
        WAKE_RESULTS[slot] = c->deferred_wake_result;
        if (WAKE_COUNT < 4)
            ++WAKE_COUNT;
        return;
    }
    if (EP0_STOPPED && TIMEOUT_SEEN) {
        remember_failure(c->id, true);
        return;
    }
    if (EP0_STOPPED) {
        remember_failure(c->id, false);
        return;
    }
    bool same = LAST.identity == c->id;
    if (!same)
        LAST.attempts = 0;
    ++LAST.attempts;
    bool repeated = same && local && LAST.local && endpoint == LAST.endpoint &&
                    (endpoint || !memcmp(&setup, &LAST.request, sizeof setup));
    LAST.endpoint = endpoint;
    LAST.local = local;
    LAST.request = setup;
    LAST.identity = c->id;
    if (repeated || LAST.attempts >= 3)
        remember_failure(c->id, repeated);
}

/* Native entry: 0x42036b08 */
void capture_control_requests(CapturePort *port)
{
    Capture c = {
        .port = port,
        .id = ((uint32_t)HOST_VALUE(uint16_t, 0x3fcbb87c) << 16) |
               HOST_VALUE(uint16_t, 0x3fcbb87a),
        .first_pass = HOST_VALUE(volatile uint8_t, 0x3fcbb876) == 0,
        .keep_archive = true,
        .deferred_wake_result = -1
    };
    if (!begin_capture(&c) || !request_policy(c.id) || !port_ready(port))
        return;
    c.config = configuration(CONFIG_INDEX, &c.config_length);
    if (!c.config || c.config_length < 9)
        return;
    if (c.first_pass) {
        TRACE.initial_configuration_rc =
            capture_transfer(port, 0x80, USB_GET_CONFIG, 0, 0, 1, 500);
        TRACE.initial_configuration = REPLY[0];
    }
    scan_configuration(&c);
    c.vendor_or_gamepad |= reports_include_gamepad();
    TRACE.unconfigured = 0;
    int saved_index = -1;
    for (unsigned i = 0; i < WAKE_COUNT; ++i)
        if (WAKE_IDS[i] == c.id)
            saved_index = (int)i;
    c.started_ms = milliseconds();
    if (c.first_pass &&
        (!device_requests(&c) || !interface_requests(&c) || !endpoint_requests(&c) ||
         !wake_features(&c, saved_index) || !alternate_setting(&c) ||
         !control_endpoint(&c) || !configuration_cycle(&c))) {
        interrupted(&c);
        return;
    }
    if (!configured_requests(&c)) {
        interrupted(&c);
        return;
    }
    if (LAST.identity == c.id)
        LAST.identity = 0;
    restore_archive_header();
}
