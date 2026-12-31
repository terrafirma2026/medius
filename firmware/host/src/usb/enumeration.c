/* Medius host 3.6.2. Endpoint zero and the enumeration state machine.
 * Transfer results include the eight-byte SETUP stage in this stack. */
#include "medius_host_usb.h"

#define ENUM_SETUP ((UsbSetup *)0x3fca878cu)
#define ENUM_DATA  ((u8 *)0x3fca87acu)
#define BUS_LIST   USB_VAR(HostBus *, 0x3fcb453cu)
#define BUS_ZERO   ((HostBus *)0x3fcb41f0u)
#define FIRST_MATCH USB_VAR(const HostMatch *, 0x3fcb4544u)
#define END_MATCH USB_VAR(const HostMatch *, 0x3fcb4540u)

static u8 *enumeration_data(volatile HostBus *bus)
{
    return ENUM_DATA + 2048u * bus->id;
}

/* Native entry: 0x42026290. */
/* Native body 5 bytes, ranges in spans.json, SHA-256 a50f595a12cc6e7e90d28fa2424790fbfac53a684610d6fe5637b2112f16f23d */
/* The bus substitutes this no-op callback for a null registration. */
void usbh_default_event_handler(u8 bus, u8 hub, u8 port, u8 interface_id, u8 event)
{
    (void)bus; (void)hub; (void)port; (void)interface_id; (void)event;
}

/* Native entry: 0x4200aefc. */
/* Native body 96 bytes, ranges in spans.json, SHA-256 cddf5a0bb2ee5d7419ac29e665911c901e0ebbc836c0d53ae4f2059a5a0d878f */
/* One bus instance. Preserve the two native stop/wait paths and the class
 * table bounds. The hub initialization result is ignored. */
int usbh_initialize(u8 id, u32 register_base, HostEventHandler handler)
{
    if (id) for (;;) __asm__ volatile ("" ::: "memory");
    volatile HostBus *bus = BUS_ZERO;
    memset(BUS_ZERO, 0, sizeof *bus);
    bus->id = 0;
    bus->controller_id = 0;
    bus->register_base = register_base;
    bus->last_address = 127;
    HostBus * volatile *link = &BUS_LIST;
    HostBus *node;
    while ((node = *link) != NULL) link = &node->next;
    *link = BUS_ZERO;
    bus->next = NULL;
    bus->event = handler ? handler : usbh_default_event_handler;
    FIRST_MATCH = (const HostMatch *)0x3c0532c0u;
    END_MATCH = (const HostMatch *)0x3c053400u;
    usbh_hub_initialize(BUS_ZERO);
    return 0;
}

/* Native entry: 0x4200af5c. */
/* Native body 39 bytes, ranges in spans.json, SHA-256 b5164d14136fb366a82f6529ba126545d48ea2f51eac12e7b27419c74ca738a4 */
int usbh_deinitialize(u8 id)
{
    if (id) for (;;) __asm__ volatile ("" ::: "memory");
    usbh_hub_shutdown(BUS_ZERO);
    HostBus * volatile *link = &BUS_LIST;
    HostBus *node;
    while ((node = *link) != NULL) {
        if (node == BUS_ZERO) {
            *link = node->next;
            break;
        }
        link = &node->next;
    }
    return 0;
}

/* Native entry: 0x4200af88. */
/* Native body 169 bytes, ranges in spans.json, SHA-256 2fd9c484f21534903743e9dd645b0b88812669f969f388d124c6c946aff985b4 */
/* Serialize the shared control URB. The lock covers three possible attempts.
 * -14 exits immediately. A submission result of zero selects the byte count. */
int usbh_control_transfer(HostHubPort *owner, UsbSetup *setup, u8 *buffer)
{
    volatile HostHubPort *port = owner;
    volatile u8 attempts = 3;
    if (!port || !setup) return -2;
    if (!port->connected) return -3;
    usb_osal_mutex_take(port->mutex);
    int result;
    do {
        volatile HostUrb *urb = &port->control;
        urb->remaining = usb_le16(setup->bytes + 6);
        urb->port = owner;
        urb->endpoint = &owner->ep0;
        urb->setup = setup;
        urb->buffer = buffer;
        urb->timeout = 500;
        urb->complete = NULL;
        urb->context = NULL;
        result = usbh_submit_urb(&owner->control);
        if (!result) result = urb->actual;
        if (result >= 0 || result == -14) break;
        --attempts;
    } while (attempts);
    usb_osal_mutex_give(port->mutex);
    return result;
}

/* Native entry: 0x4200a72c. */
/* Native body 101 bytes, ranges in spans.json, SHA-256 21279b35ac637cc764e63055cd01db75c53a6ab98135f39e8d50cdc9a5534ccb */
/* The SuperSpeed field is an exponent. At full speed the valid values
 * correspond to the mask 0x01000101 indexed by raw value minus eight. */
int usbh_valid_ep0_packet_size(u32 speed, u32 raw)
{
    if (speed == 1) return raw == 8;
    if (speed == 2) return raw == 8 || raw == 16 || raw == 32 || raw == 64;
    if (speed == 3) return raw == 64;
    if (speed >= 4) return (u8)(speed - 5u) < 2 && raw == 9;
    return 0;
}

/* Native entry: 0x420362d0. */
/* Native body 72 bytes, ranges in spans.json, SHA-256 bb6d9302bba4e37a70283f54a16896f40caa926c388c84c9b7da517a2168407e */
/* Apply a saved configuration index only for a matching VID and PID. The
 * nonzero test and return read separate samples of the shared index. */
u8 select_enumeration_configuration(HostHubPort *owner)
{
    const volatile HostHubPort *port = owner;
    if (!port) return 0;
    usb_fence();
    if (!USB_VAR(u8, 0x3fcbb88du)) return 0;
    u32 ids = usb_ids_word(port);
    u16 vid = (u16)((ids << 8) | port->vid_lo);
    if (USB_VAR(u16, 0x3fcbb87cu) != vid) return 0;
    if (USB_VAR(u16, 0x3fcbb87au) != (u16)(ids >> 8)) return 0;
    usb_fence();
    return USB_VAR(u8, 0x3fcbb88du);
}

/* Native entry: 0x4203d8a8. */
/* Native body 116 bytes, ranges in spans.json, SHA-256 818f7a6f14e7ed65930fdbd1d509e7410440ed990568148237e177a7cb13e877 */
/* Send exactly seven bytes to the companion. A missing port yields zero IDs. */
void host_report_enumeration_limit(HostHubPort *owner, u8 reason, u16 detail)
{
    const volatile HostHubPort *port = owner;
    u32 ids = port ? usb_ids_word(port) : 0;
    u8 low = port ? port->vid_lo : 0;
    u8 packet[7] __attribute__((aligned(4))) = {
        reason, (u8)detail, (u8)(detail >> 8), low,
        (u8)ids, (u8)(ids >> 8), (u8)(ids >> 16)
    };
    link_send_wait100(0x3c, 0, packet, sizeof packet);
}

/* Native entry: 0x4203d920. */
/* Native body 67 bytes, ranges in spans.json, SHA-256 731064dc7004e0268765d3fbc44d5990869051fc15ba65b5cce7a13b8bfd8870 */
/* After binding, restart the 15 ms snapshot timer only for the tracked port
 * and with the descriptor, capture and mode gates in the observed states. */
void host_enumeration_timer_restart(HostHubPort *owner)
{
    if (!USB_VAR(u8, 0x3fcb937du) || USB_VAR(u8, 0x3fcb937cu)) return;
    usb_fence();
    if (USB_VAR(HostHubPort *, 0x3fcb4b38u) != owner) return;
    usb_fence();
    if (USB_VAR(u32, 0x3fcb499cu) == 2) return;
    esp_timer_stop(USB_VAR(void *, 0x3fcb9378u));
    esp_timer_start_once(USB_VAR(void *, 0x3fcb9378u), 15000);
}

/* Local helpers below are inlined in 0x4200b1a0. */
static int reserve_device_address(volatile HostBus *bus)
{
    u8 original = bus->last_address;
    u8 next = original;
    for (;;) {
        if ((next + 1u) & 0x80u) {
            next = 2;
            if (original == next) return -1;
        } else {
            ++next;
            if (next == original) return -1;
            if ((next & 15u) == 0 && ++next == original) return -1;
        }
        u32 mask = 1u << (next & 31u);
        u32 bitmap = bus->address_bitmap[next >> 5];
        if (bitmap & mask) continue;
        bus->address_bitmap[next >> 5] = bitmap | mask;
        bus->last_address = next;
        return next;
    }
}

static u8 store_device_descriptor(volatile HostHubPort *p, const volatile u8 *d)
{
    /* A failed second header check leaves the port's saved fields intact. */
    if (d[0] != 18 || d[1] != 1) return p->device[7];
    volatile u8 *out = p->device;
    out[0] = 18;
    out[1] = 1;
    u16 version = usb_le16(d + 2);
    out[3] = (u8)(version >> 8);
    out[2] = (u8)version;
    for (u32 i = 4; i < 7; ++i) out[i] = d[i];
    u8 packet = d[7];
    out[7] = packet;
    u16 device_version = usb_le16(d + 12);
    u16 vid = usb_le16(d + 8);
    u16 pid = usb_le16(d + 10);
    out[8] = (u8)vid;
    out[9] = (u8)(vid >> 8);
    out[10] = (u8)pid;
    out[11] = (u8)(pid >> 8);
    out[12] = (u8)device_version;
    out[13] = (u8)(device_version >> 8);
    for (u32 i = 14; i < 18; ++i) out[i] = d[i];
    return packet;
}

/* Native entry: 0x4200b1a0. */
/* Native body 1229 bytes, ranges in spans.json, SHA-256 236f723dd87b83d3dc5f1841a49757efb25141d04deb9e971147f589c43ee792 */
/* Only root hub index 1 and ports 1..4 enter enumeration. The first probe
 * reads eight device bytes. The full descriptor must repeat the EP0 size.
 * The configuration probe requests 255 bytes and may satisfy the whole read.
 * On success the parsed graph survives, but the raw copy is always released. */
int usbh_enumerate(HostHubPort *owner)
{
    volatile HostHubPort *port = owner;
    if (port->parent->index != 1) return -2;
    u32 slot = (u32)port->number - 1u;
    if ((u8)slot >= 4) return -2;
    UsbSetup *setup = &ENUM_SETUP[(u16)(4u * port->bus->id + slot)];
    volatile UsbSetup *request = setup;
    u8 speed = port->speed;
    port->ep0.address = 0;
    port->ep0.attributes = 0;
    port->setup = setup;
    port->ep0.type = 5;
    u32 size = speed == 1 ? 8 : (u8)(speed - 5u) < 2 ? 512 : 64;
    port->ep0.max_packet[0] = (u8)size;
    port->ep0.max_packet[1] = (u8)(size >> 8);
    port->ep0.interval = 0;
    port->ep0.length = 7;
    port->address = 0;

    /* Three ROM table entries at 0x3c0469f0. Disconnects stop retries. */
    static const u16 delays[] = {0, 40, 150};
    int rc;
    for (u32 attempt = 0; attempt < 3; ++attempt) {
        if (delays[attempt]) usb_osal_msleep(delays[attempt]);
        request->word[0] = 0x01000680;
        volatile HostBus *b = port->bus;
        request->word[1] = 8u << 16;
        rc = usbh_control_transfer(owner, setup, enumeration_data(b));
        if (rc >= 0 || rc == -3 || rc == -4) break;
    }
    if (rc < 0) goto finish;
    if (rc < 16) { rc = -12; goto finish; }
    volatile HostBus *bus = port->bus;
    const volatile u8 *data = enumeration_data(bus);
    if (data[0] != 18 || data[1] != 1) { rc = -2; goto finish; }
    u16 version = usb_le16(data + 2);
    u8 raw_size = data[7];
    speed = port->speed;
    size = raw_size;
    if (version >= 0x300 && speed >= 5)
        size = raw_size < 16 ? 1u << raw_size : 0;
    if (!usbh_valid_ep0_packet_size(speed, raw_size)) {
        host_report_enumeration_limit(owner, 5, raw_size);
        rc = -2;
        goto finish;
    }
    port->ep0.max_packet[1] = (u8)(size >> 8);
    port->ep0.max_packet[0] = (u8)size;
    int address = reserve_device_address(bus);
    if (address < 0) { rc = -1; goto finish; }

    request->half[0] = 0x0500;  /* SET_ADDRESS */
    request->half[1] = (u16)address;
    request->word[1] = 0;
    rc = usbh_control_transfer(owner, setup, NULL);
    if (rc < 0) goto release;
    usb_osal_msleep(10);
    port->address = (u8)address;
    request->word[0] = 0x01000680;
    bus = port->bus;
    request->word[1] = 18u << 16;
    rc = usbh_control_transfer(owner, setup, enumeration_data(bus));
    if (rc < 0) goto release;
    if (rc != 26) { rc = -12; goto release; }
    u8 final_size = store_device_descriptor(port, enumeration_data(port->bus));
    if (!usbh_valid_ep0_packet_size(port->speed, final_size) || final_size != raw_size) {
        host_report_enumeration_limit(owner, 5, final_size);
        rc = -2;
        goto release;
    }

    u16 descriptor = 0x0200u | select_enumeration_configuration(owner);
    request->half[0] = 0x0680;
    bus = port->bus;
    request->half[1] = descriptor;
    request->word[1] = 255u << 16;
    int probe = usbh_control_transfer(owner, setup, enumeration_data(bus));
    if (probe < 0) { rc = probe; goto release; }
    if (probe < 17) { rc = -12; goto release; }
    rc = parse_configuration(owner, enumeration_data(port->bus), 9);
    if (rc) goto release;
    bus = port->bus;
    u8 *input = enumeration_data(bus);
    u32 total = usb_le16(input + 2);
    u32 mps = total <= 2048 ? usb_le16(port->ep0.max_packet) & 0x7ffu : 0;
    if (!mps || ((total + mps - 1) / mps) * mps > 2048) {
        host_report_enumeration_limit(owner, 1, (u16)total);
        rc = -1;
        goto release;
    }
    if ((u32)(probe - 8) < total) {
        request->half[0] = 0x0680;
        request->half[1] = descriptor;
        request->half[2] = 0;
        request->half[3] = (u16)total;
        rc = usbh_control_transfer(owner, setup, input);
        if (rc < 0) goto release;
        if ((u32)rc != total + 8) {
            host_report_enumeration_limit(owner, 1, (u16)(rc - 8));
            rc = -2;
            goto release;
        }
        bus = port->bus;
    }
    rc = parse_configuration(owner, enumeration_data(bus), total);
    if (rc) goto release;
    u16 observed = usb_le16(enumeration_data(port->bus) + 2);
    if (observed != total) {
        host_report_enumeration_limit(owner, 1, observed);
        rc = -2;
        goto release;
    }
    u8 *copy = usb_osal_malloc(total + 1);
    port->raw_configuration = copy;
    if (!copy) { rc = -1; goto release; }
    input = enumeration_data(port->bus);
    u8 value = input[5];
    memcpy(copy, input, total);
    port->raw_configuration[total] = 0;
    port->raw_length = (u16)total;
    request->half[0] = 0x0900;  /* SET_CONFIGURATION, conditional on application mode. */
    request->half[1] = value;
    request->word[1] = 0;
    if (host_prepare_enumeration(owner)) {
        rc = usbh_control_transfer(owner, setup, NULL);
        if (rc < 0) goto release;
    }
    usbh_bind_interfaces(owner);
    rc = 0;
    goto finish;

release:
    /* The image excludes address 127 from bitmap release. */
    if (address != 127) {
        bus = port->bus;
        u32 mask = 1u << (address & 31);
        u32 bits = bus->address_bitmap[address >> 5];
        if (bits & mask) bus->address_bitmap[address >> 5] = bits & ~mask;
    }
    if (port->address == address) port->address = 0;
finish:;
    u8 *raw = port->raw_configuration;
    if (raw) {
        usb_osal_free(raw);
        port->raw_configuration = NULL;
    }
    return rc;
}
