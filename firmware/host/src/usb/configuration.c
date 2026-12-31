/* Medius 3.6.2 host. Descriptor ownership, interface binding and configuration
 * requests. Local static helpers name inlined sequences in the original. */
#include "medius_host_usb.h"

typedef struct { void *block; HostHubPort *owner; } Retired;
typedef struct {
    HostHubPort *port;
    const u8 *bytes;
    u16 length;
    u8 issue_set_configuration, pad;
    int result;
    void *done;
} ConfigRequest;

USB_SIZE(Retired, 8);
USB_SIZE(ConfigRequest, 20);
#define REQUEST USB_VAR(ConfigRequest, 0x3fcb4198u)
#define RETIRED_COUNT USB_VAR(u8, 0x3fcb41acu)
#define RETIRED ((volatile Retired *)0x3fcb41b0u)
#define FIRST_MATCH USB_VAR(const HostMatch *, 0x3fcb4544u)
#define END_MATCH USB_VAR(const HostMatch *, 0x3fcb4540u)

/* Native entry: 0x4200a794. */
/* Native body 98 bytes, ranges in spans.json, SHA-256 709d6b4843a57c991b006ec5bd702cdebd9ecfc3791ccd091cf4237b73c62a2b */
/* A detached graph survives until its owner is parsed again or the eight
 * retirement slots fill. Free an evicted block only after releasing the lock. */
void usbh_retire_descriptor_storage(HostHubPort *owner, void *block)
{
    u32 token = usbh_critical_enter();
    u8 count = RETIRED_COUNT;
    void *evicted = NULL;
    u32 insert = count;
    if (count == 8) {
        evicted = RETIRED[0].block;
        memmove((void *)RETIRED, (const void *)(RETIRED + 1), 7 * sizeof(Retired));
        insert = 7;
    }
    RETIRED[insert].block = block;
    RETIRED[insert].owner = owner;
    RETIRED_COUNT = (u8)(insert + 1);
    usbh_critical_exit(token);
    if (evicted) usb_osal_free(evicted);
}

static void reclaim_port_graphs(HostHubPort *owner)
{
    void *expired[8];
    u8 keep = 0, removed = 0;
    u32 token = usbh_critical_enter();
    u8 count = RETIRED_COUNT;
    for (u32 i = 0; i < count; ++i) {
        HostHubPort *p = RETIRED[i].owner;
        void *block = RETIRED[i].block;
        if (p == owner) {
            expired[removed++] = block;
        } else {
            RETIRED[keep].block = block;
            RETIRED[keep++].owner = p;
        }
    }
    if (count) RETIRED_COUNT = keep;
    usbh_critical_exit(token);
    for (u32 i = 0; i < removed; ++i) usb_osal_free(expired[i]);

    volatile HostHubPort *port = owner;
    port->interface_count = 0;
    void *previous = port->storage;
    usb_fence();
    port->interfaces = NULL;
    port->storage = NULL;
    if (previous) usbh_retire_descriptor_storage(owner, previous);
}

static void sort_alternates(HostInterface *table, u32 span)
{
    for (u32 i = 0; i < span; ++i) {
        volatile HostInterface *entry = &table[i];
        u8 count = entry->alternate_count;
        if (count < 2) continue;
        volatile HostAlternate *list = entry->alternates;
        for (u32 next = 1; next < count; ++next) {
            HostAlternate saved = list[next];
            u8 key = list[next].setting;
            u32 pos = next;
            while (pos && key < list[pos - 1].setting) {
                list[pos] = list[pos - 1];
                --pos;
            }
            list[pos] = saved;
            count = entry->alternate_count;
        }
    }
}

/* Native entry: 0x4200a7f8. */
/* Native body 1081 bytes, ranges in spans.json, SHA-256 8cfc9dddd9e035592f48f430cb40d6de2d4810964932da9cdc92fef66450c433 */
/* Two walks over the supplied byte count. The stored wTotalLength is clamped,
 * but neither walk uses it as a bound. A header-only probe checks type/size.
 * Missing interface numbers leave empty slots. Duplicate alternate settings
 * overwrite the previous record while consuming a new endpoint reservation. */
int parse_configuration(HostHubPort *owner, const u8 *bytes, u32 length)
{
    volatile HostHubPort *port = owner;
    const volatile u8 *data = bytes;
    if (data[0] != 9 || data[1] != 2) return -2;
    if (length <= 9) return 0;
    port->config_header = 0x0209;
    u32 total = usb_le16(data + 2);
    port->total_length = (u16)(total < length ? total : length);
    u32 value = data[5];
    u32 fields = data[4] | (value << 8);
    fields |= (u32)data[6] << 16;
    fields |= (u32)data[7] << 24;
    port->config_fields = fields;
    port->max_power = data[8];

    u16 capacity[256] __attribute__((aligned(4))) = {0};
    u32 span = 0, endpoint_count = 0, alternate_count = 0;
    HostEndpoint *cursor = NULL;
    for (u32 pass = 0; pass < 2; ++pass) {
        volatile HostAlternate *current = NULL;
        u32 reserved = 0;
        u8 declared = 0, used = 0;
        for (u32 offset = 9; offset + 2 <= length; ) {
            const volatile u8 *d = data + offset;
            u32 size = d[0];
            if (size < 2 || offset + size > length) break;
            u8 type = d[1];
            if (type == 4) {
                current = NULL;
                if (size >= 9) {
                    u32 number = d[2];
                    declared = d[4];
                    used = 0;
                    if (pass == 0) {
                        if (number >= span) span = number + 1;
                        ++capacity[number];
                        endpoint_count += declared;
                    } else if (number < span && reserved + declared <= endpoint_count) {
                        volatile HostInterface *entry = &port->interfaces[number];
                        u8 count = entry->alternate_count;
                        if (count) {
                            u8 setting = d[3];
                            volatile HostAlternate *list = entry->alternates;
                            for (u32 i = 0; i < count; ++i)
                                if (list[i].setting == setting) current = &list[i];
                        }
                        if (!current && count < capacity[number]) {
                            current = &entry->alternates[count];
                            entry->alternate_count = (u8)(count + 1);
                        }
                        if (current) {
                            memcpy((void *)current, (const void *)d, 9);
                            current->endpoints = declared ? cursor : NULL;
                            size = d[0];
                            if (declared) cursor += declared;
                            reserved += declared;
                        }
                    }
                }
            } else if (type == 5 && current && used < declared && size >= 7) {
                memcpy(&current->endpoints[used++], (const void *)d, 7);
                size = d[0];
            }
            offset += size;
        }
        if (pass == 1) break;

        for (u32 i = 0; i < span; ++i) alternate_count += capacity[i];
        u32 required = span * sizeof(HostInterface) + alternate_count * sizeof(HostAlternate)
                     + endpoint_count * sizeof(HostEndpoint);
        reclaim_port_graphs(owner);
        HostInterface *table = NULL;
        if (required) {
            table = usb_osal_malloc(required);
            if (!table) {
                host_report_enumeration_limit(owner, 4,
                    (u16)(required > UINT16_MAX ? UINT16_MAX : required));
                return -1;
            }
            memset(table, 0, required);
        }
        HostAlternate *list = (HostAlternate *)((uintptr_t)table + span * sizeof *table);
        for (u32 i = 0; i < span; ++i) {
            table[i].alternates = capacity[i] ? list : NULL;
            list += capacity[i];
        }
        cursor = (HostEndpoint *)list;
        port->storage = table;
        port->interfaces = table;
    }
    if (span) sort_alternates(port->interfaces, span);
    usb_fence();
    port->interface_count = (u16)span;
    return 0;
}

static const HostClassDriver *match_driver(volatile HostHubPort *port,
                                           volatile HostInterface *entry)
{
    const HostMatch *rule = FIRST_MATCH;
    const HostMatch *end = END_MATCH;
    if ((uintptr_t)rule >= (uintptr_t)end) return NULL;
    const volatile HostAlternate *a = entry->alternates;
    u32 ids = usb_ids_word(port);
    u8 subclass = a->subclass;
    u16 vendor = (u16)((ids << 8) | port->vid_lo);
    u16 product = (u16)(ids >> 8);
    u8 class_id = a->class_id, protocol = a->protocol, number = a->number;
    for (; (uintptr_t)rule < (uintptr_t)end; ++rule) {
        u8 flags = rule->flags;
        if ((flags & 4) && rule->class_id != class_id) continue;
        if ((flags & 8) && rule->subclass != subclass) continue;
        if ((flags & 16) && rule->protocol != protocol) continue;
        if ((flags & 32) && rule->number != number) continue;
        if ((flags & 3) && rule->ids) {
            const HostId *id = rule->ids;
            while (id->vid && (id->vid != vendor || id->pid != product)) ++id;
            if (!id->vid) continue;
        }
        return rule->driver;
    }
    return NULL;
}

/* Native entry: 0x4200ac3c. */
/* Native body 321 bytes, ranges in spans.json, SHA-256 131e2cb87bd0169e2dfe86a6ec8de2fdd5bbfdb055d3a332935c7900e624dce3 */
/* Event 5 precedes the scan. The first matching driver is stored before
 * connect. A negative return leaves it installed and suppresses event 10.
 * Only interfaces with alternate records participate. */
void usbh_bind_interfaces(HostHubPort *owner)
{
    volatile HostHubPort *port = owner;
    usb_event(port, 255, 5);
    u16 count = port->interface_count;
    for (u32 n = 0; (u16)n < count; ++n) {
        volatile HostInterface *entry = &port->interfaces[n];
        if (!entry->alternate_count) continue;
        const HostClassDriver *driver = match_driver(port, entry);
        if (!driver) {
            usb_event(port, (u8)n, 9);
        } else {
            entry->driver = driver;
            if (driver->connect(owner, (u8)n) >= 0) usb_event(port, (u8)n, 10);
        }
        count = port->interface_count;
    }
    host_enumeration_timer_restart(owner);
}

/* Native entry: 0x4200ad84. */
/* Native body 119 bytes, ranges in spans.json, SHA-256 ac057af859e11bd8aa27594db505a6b9878d7ca5a6afe213b915dcd7227db9b4 */
/* One shared request slot, a borrowed buffer and hub message 1. A timed-out
 * waiter returns -14. The worker can still complete that request. */
int usbh_request_configuration(HostHubPort *owner, const u8 *bytes, u16 length,
                               u8 issue_set, u32 timeout_ms)
{
    volatile HostHubPort *port = owner;
    if (!port || !port->connected) return -4;
    volatile HostBus *bus = port->bus;
    if (!bus || !bus->hub_queue) return -4;
    void *done = REQUEST.done;
    if (!done) {
        done = usb_osal_sem_create(0);
        REQUEST.done = done;
        if (!done) return -1;
    }
    usb_osal_sem_take(done, 0);
    void *queue = port->bus->hub_queue;
    REQUEST.port = owner;
    REQUEST.bytes = bytes;
    REQUEST.length = length;
    REQUEST.issue_set_configuration = issue_set;
    usb_fence();
    REQUEST.result = -14;
    if (usbh_queue_send_value(queue, 1) < 0) return -6;
    if (usb_osal_sem_take(REQUEST.done, timeout_ms) < 0) return -14;
    usb_fence();
    return REQUEST.result;
}

/* Native entry: 0x4200b034. */
/* Native body 310 bytes, ranges in spans.json, SHA-256 3090c7c5a4fd5edcb7ee17075a85f161009a1e92d0887f3a3672209a66a1c720 */
/* Executed by the hub worker. Optional SET_CONFIGURATION precedes teardown.
 * The temporary raw descriptor is available during connect callbacks. */
void usbh_process_configuration_request(HostBus *unused)
{
    (void)unused;
    HostHubPort *owner = REQUEST.port;
    volatile HostHubPort *port = owner;
    int result = -4;
    if (!port->connected) goto signal;
    u16 length = REQUEST.length;
    result = -2;
    if (length < 10 || length > 2048) goto signal;
    const u8 *bytes = REQUEST.bytes;
    if (REQUEST.issue_set_configuration) {
        UsbSetup *setup = port->setup;
        volatile u8 *s = setup->bytes;
        s[0] = 0;
        s[1] = 9;
        s[2] = bytes[5];
        for (u32 i = 3; i < 8; ++i) s[i] = 0;
        result = usbh_control_transfer(owner, setup, NULL);
        if (result < 0) goto signal;
    }
    usbh_disconnect_entries(owner, 1);
    result = parse_configuration(owner, bytes, length);
    if (result) goto signal;
    u8 *copy = usb_osal_malloc(length + 1u);
    port->raw_configuration = copy;
    if (!copy) {
        result = -1;
        goto signal;
    }
    memcpy(copy, bytes, length);
    port->raw_configuration[length] = 0;
    port->raw_length = length;
    usbh_bind_interfaces(owner);
    usb_osal_free(port->raw_configuration);
    port->raw_configuration = NULL;
signal:;
    void *done = REQUEST.done;
    usb_fence();
    REQUEST.result = result;
    usb_osal_sem_give(done);
}
