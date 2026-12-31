/* Medius host 3.6.2. Vendor driver and alternate settings.
 * A driver may own an interface or adopt endpoints left by the HID driver.
 * Each slot holds up to twelve endpoints. Only IN endpoints use streams. */
#include "medius_host_usb.h"

static volatile HostInterface *live_entry(volatile HostHubPort *port, u32 number)
{
    HostInterface *table = port->interfaces;
    usb_fence();
    u16 span = port->interface_count;
    usb_fence();
    if (!table || table != port->interfaces || number >= span) return NULL;
    volatile HostInterface *entry = &table[number];
    return entry->alternate_count ? entry : NULL;
}

static u8 collect_streams(volatile VendorInterface *slot, u8 count, HostStream **streams)
{
    u8 used = 0;
    for (u32 i = 0; i < count; ++i) {
        HostStream *s = slot->endpoints[i].stream;
        if (s) streams[used++] = s;
    }
    return used;
}

/* Native entry: 0x4200bd74. */
/* Native body 99 bytes, ranges in spans.json, SHA-256 8514dcb1b39af197b124a3365e0b4653b2d00823b2ea994f86d4639528529dd3 */
/* Re-read count after unregistering an OUT endpoint. The reciprocal 0x286bca1b
 * recovers the slot number from (byte offset >> 3), with a low-byte check. */
void vendor_clear_interface(VendorInterface *object)
{
    volatile VendorInterface *slot = object;
    u8 count = slot->count;
    for (u32 i = 0; i < count; ++i) {
        u8 address = slot->endpoints[i].address;
        if (!(address & 0x80)) {
            out_unregister(slot->port, address);
            count = slot->count;
        }
    }
    u32 delta = (uintptr_t)object - (uintptr_t)VENDOR_SLOTS;
    u8 index = (u8)((u32)((int)delta >> 3) * 0x286bca1bu);
    if (index < 12) VENDOR_MASK &= ~(1u << index);
    memset(object, 0, sizeof *object);
}

/* Native entry: 0x4200bdd8. */
/* Native body 216 bytes, ranges in spans.json, SHA-256 007492980ed2d2e1f014600a441db05ac6c41d4bb12ea3fffee01c788f686895 */
/* Class-table disconnect. Even when the relay wait times out the firmware
 * removes the binding. It releases the semaphore only after a successful take. */
int vendor_disconnect(HostHubPort *port, u8 number)
{
    host_release_periodic_channels(number);
    volatile HostInterface *entry = live_entry(port, number);
    if (!entry) return 0;
    VendorInterface *object = entry->private_data;
    if (!object) return 0;
    int locked = vendor_take_relay(600);
    volatile VendorInterface *slot = object;
    u8 count = slot->count;
    USB_PUBLISH(slot->active, 0);
    HostStream *streams[12];
    u8 used = collect_streams(slot, count, streams);
    vendor_release_streams(streams, used, 0);
    entry->private_data = NULL;
    vendor_clear_interface(object);
    if (locked) vendor_give_relay();
    return 0;
}

/* Native entry: 0x4200beb4. */
/* Native body 254 bytes, ranges in spans.json, SHA-256 bec4cd64ce34453655ee7b0ebf832218930398e4aef12c2a574d92d022cfb0c4 */
/* Alternate changes preserve stream history. Match the interface number
 * across the entire pool. Leave HID private data intact on adopted slots. */
void vendor_release_interface_streams(u32 number)
{
    host_release_periodic_channels((int)number);
    for (u32 i = 0; i < 12; ++i) {
        volatile VendorInterface *slot = &VENDOR_SLOTS[i];
        if (!(VENDOR_MASK & (1u << i)) || slot->number != number) continue;
        USB_PUBLISH(slot->active, 0);
        HostStream *streams[12];
        u8 used = collect_streams(slot, slot->count, streams);
        vendor_release_streams(streams, used, 1);
        HostHubPort *port = slot->port;
        if (port && !slot->adopted) {
            volatile HostInterface *entry = live_entry(port, number);
            if (entry) entry->private_data = NULL;
        }
        vendor_clear_interface(&VENDOR_SLOTS[i]);
    }
}

static u8 uses_poll_override(const volatile HostAlternate *a, u32 number)
{
    u8 class_id = a->class_id;
    if (class_id == 3) return 1;
    if (class_id != 0xff) return 0;
    u8 subclass = a->subclass;
    u8 protocol = a->protocol;
    return (subclass == 0x5d && protocol == 1) ||
           (subclass == 0x47 && protocol == 0xd0 && !number);
}

/* Native entry: 0x4200bfb4. */
/* Native body 1086 bytes, ranges in spans.json, SHA-256 4af5ff432ab2a00ca6c77718e52345821afef864a92ff484994d6a239f5b618e */
/* First pass counts bulk/interrupt candidates and attaches isochronous
 * endpoints separately. Address filtering happens during the second pass.
 * A failed IN allocation does not advance the endpoint count. A slot can
 * therefore become active with zero retained endpoints. */
int vendor_initialize_interface(HostHubPort *port, u32 number, u32 setting, int adopted,
                                 HostEndpoint *skip_in, HostEndpoint *skip_out)
{
    volatile HostAlternate *alt = usb_find_alternate(port, number, setting);
    if (!alt) return -1;
    u8 count = alt->endpoint_count;
    if (!count) return 0;
    u8 candidates = 0;
    for (u32 i = 0; i < count; ++i) {
        HostEndpoint *ep = &alt->endpoints[i];
        if (ep == skip_in || ep == skip_out) continue;
        u8 kind = ep->attributes & 3;
        if (kind >= 2) ++candidates;
        else if (kind == 1) host_iso_endpoint_setup(port, (u8)number, ep);
    }
    if (!candidates) return 0;
    u32 mask = VENDOR_MASK;
    u32 index = 0;
    while (index < 12 && (mask & (1u << index))) ++index;
    if (index == 12) {
        host_usb_log("intf %u: no free relay slot (endpoints will not be relayed)", number);
        return -1;
    }

    VendorInterface *object = &VENDOR_SLOTS[index];
    volatile VendorInterface *slot = object;
    VENDOR_MASK = mask | (1u << index);
    memset(object, 0, sizeof *object);
    slot->port = port;
    /* This native halfword initializes both number and the count byte. */
    slot->number = (u8)number;
    slot->count = (u8)(number >> 8);
    slot->adopted = (u8)adopted;
    u8 apply_override = uses_poll_override(alt, number);
    for (u32 i = 0; i < count; ++i) {
        u8 retained = slot->count;
        if (retained >= 12) break;
        HostEndpoint *ep = &alt->endpoints[i];
        if (ep == skip_in || ep == skip_out) continue;
        u8 address = ep->address;
        if ((address & 0x7f) >= 7) continue;
        u8 kind = ep->attributes & 3;
        if (kind < 2) continue;
        volatile VendorEndpoint *record = &slot->endpoints[retained];
        record->descriptor = ep;
        record->address = address;
        u8 ordinal = 0;
        for (u32 k = 0; k < retained; ++k) {
            volatile VendorEndpoint *prior = &slot->endpoints[k];
            if ((prior->address & 0x80) && (prior->descriptor->attributes & 3) == kind)
                ++ordinal;
        }
        if (address & 0x80) {
            u16 logical_id = (u16)(0x100 + 12 * index + retained);
            HostStream *s = vendor_allocate_stream(port, (u8)number, ep, logical_id,
                                                    ordinal, apply_override);
            u8 current_address = record->address;
            record->stream = s;
            if ((current_address & 0x80) && !s) {
                host_usb_log("intf %u ep 0x%02X: no stream for it (not relayed)",
                             number, current_address);
                continue;
            }
        } else record->stream = NULL;
        ++slot->count;
    }
    if (!adopted) {
        volatile HostInterface *entry = live_entry(port, number);
        if (entry) entry->private_data = object;
    }

    u8 published = slot->count;
    for (u32 i = 0; i < published; ++i) {
        volatile VendorEndpoint *record = &slot->endpoints[i];
        if (!(record->address & 0x80)) out_register(port, record->descriptor);
        published = slot->count;
    }
    USB_PUBLISH(slot->active, 1);
    HostStream *streams[12];
    u8 used = collect_streams(slot, published, streams);
    vendor_start_streams(streams, used);
    host_usb_log("intf %u %s, %u ep", number, adopted ? "adopted" : "claimed", slot->count);
    return 0;
}

/* Native entry: 0x4200c408. */
/* Native body 36 bytes, ranges in spans.json, SHA-256 1d77f16a1adef5698ea4ef51129d759cc7949b6d56cb60d1eb7a42baf55a832e */
/* Driver record at 0x3c046b04, shared by nineteen class-table rows. */
int vendor_claim_interface(HostHubPort *port, u8 number)
{
    VENDOR_SETTINGS[number] = 0;
    return vendor_initialize_interface(port, number, 0, 0, NULL, NULL);
}

/* Native entry: 0x4200c42c. */
/* Native body 24 bytes, ranges in spans.json, SHA-256 d0bc559908fa5938882ac5f4c10d7f69d80debdce66a6fcaafd941b19482a9b6 */
void vendor_initialize_hid_remainder(HostHubPort *port, u8 number,
                                     HostEndpoint *in, HostEndpoint *out)
{
    vendor_initialize_interface(port, number, 0, 1, in, out);
}

/* Native entry: 0x4200c444. */
/* Native body 71 bytes, ranges in spans.json, SHA-256 22c1383338707654d8725245e506bdc70f4ebe29ca948599b4757ebbcdd0550c */
/* Replace only the adopted endpoints. The selected HID pair is excluded. */
void vendor_rebuild_hid_remainder(HostHubPort *port, u8 number, u8 alternate,
                                  HostEndpoint *in, HostEndpoint *out)
{
    if (!vendor_take_relay(600)) {
        host_usb_log("intf %u alt %u: relay busy, endpoints not re-claimed", number, alternate);
        return;
    }
    vendor_release_interface_streams(number);
    if (((volatile HostHubPort *)port)->connected)
        vendor_initialize_interface(port, number, alternate, 1, in, out);
    vendor_discard_saved_endpoint_state(number);
    vendor_give_relay();
}

/* Native entry: 0x4200c48c. */
/* Native body 229 bytes, ranges in spans.json, SHA-256 b4f7d151bf80e268b0c48ce0deb154f00ab78932cc3572af85e315b7bfb34b63 */
/* Require a stable table and an enumerated alternate. The first alternate
 * decides whether HID owns the interface. Recheck connection after removal. */
void vendor_restore_alternate(HostHubPort *owner, u8 number, u8 setting)
{
    volatile HostHubPort *port = owner;
    if (!port) return;
    HostInterface *table = port->interfaces;
    usb_fence();
    u16 first_span = port->interface_count;
    usb_fence();
    if (!table) return;
    HostInterface *second = port->interfaces;
    if (number >= first_span || second != table) return;
    volatile HostInterface *entry = &table[number];
    if (!entry->alternate_count) return;
    usb_fence();
    u16 span = port->interface_count;
    usb_fence();
    int found = 0;
    if (port->interfaces == second && number < span) {
        u8 count = entry->alternate_count;
        if (count) {
            volatile HostAlternate *list = entry->alternates;
            for (u32 i = 0; i < count; ++i) {
                if (list[i].setting == setting) { found = 1; break; }
            }
        }
    }
    if (!found) {
        host_usb_log("intf %u alt %u not enumerated (%u known)",
                     number, setting, entry->alternate_count);
        return;
    }
    if (entry->alternates[0].class_id == 3) return;
    if (!vendor_take_relay(600)) {
        host_usb_log("intf %u alt %u: relay busy, endpoints not re-claimed", number, setting);
        return;
    }
    if (port->connected) {
        VENDOR_SETTINGS[number] = setting;
        vendor_release_interface_streams(number);
        if (port->connected) vendor_initialize_interface(owner, number, setting, 0, NULL, NULL);
        vendor_discard_saved_endpoint_state(number);
    }
    vendor_give_relay();
}

/* Native entry: 0x4200c578. */
/* Native body 162 bytes, ranges in spans.json, SHA-256 8c6ffe9484fb02f5afa9da01d8691f81c5a001373a24dc4586c9b8011e4bcda4 */
/* Reset nonzero vendor alternates to zero. Even a failed lock acquisition
 * clears the pause flag and invokes the port resume path. */
void vendor_restore_configuration(HostHubPort *owner)
{
    int locked = vendor_take_relay(100);
    vendor_clear_pause();
    volatile HostHubPort *port = owner;
    if (locked) {
        for (u32 n = 0; n < 256; ++n) {
            if (!VENDOR_SETTINGS[n]) continue;
            VENDOR_SETTINGS[n] = 0;
            if (!port->connected) continue;
            volatile HostInterface *entry = live_entry(port, n);
            if (!entry || entry->alternates[0].class_id == 3) continue;
            vendor_release_interface_streams(n);
            if (port->connected) vendor_initialize_interface(owner, n, 0, 0, NULL, NULL);
            vendor_discard_saved_endpoint_state((u8)n);
        }
    }
    vendor_resume_port_streams(owner);
    if (locked) vendor_give_relay();
}

/* Native entry: 0x4200c620. */
/* Native body 50 bytes, ranges in spans.json, SHA-256 61ad198a859c55fcfa9d15e05d68ef5f0c0cbffee2be6844d5909ed932f3766b */
u8 vendor_first_active(void)
{
    u32 mask = VENDOR_MASK;
    for (u32 i = 0; i < 12; ++i) {
        if (!(mask & (1u << i))) continue;
        u8 active = usb_sample_byte(&VENDOR_SLOTS[i].active);
        if (active) return active;
    }
    return 0;
}

/* Native entry: 0x4200c654. */
/* Native body 22 bytes, ranges in spans.json, SHA-256 cffcf7c1d99dda072f91c97098ea2ea17c8363babecf4dfcdd10770e64da3192 */
void vendor_reset_selection_state(void)
{
    vendor_reset_saved_state();
    memset((void *)VENDOR_SETTINGS, 0, 256);
}

/* Native entry: 0x4200c66c. */
/* Native body 211 bytes, ranges in spans.json, SHA-256 40aa08f232d2a8774048a2597daa66c57686281ce01b0a3dbab823c68d032736 */
/* Drop all isochronous channels and all adopted bindings. Directly claimed
 * class slots are released through their own disconnect callbacks. */
void vendor_release_hid_remainders(void)
{
    host_release_periodic_channels(-1);
    for (u32 i = 0; i < 12; ++i) {
        volatile VendorInterface *slot = &VENDOR_SLOTS[i];
        if (!(VENDOR_MASK & (1u << i)) || !slot->adopted) continue;
        int locked = vendor_take_relay(600);
        USB_PUBLISH(slot->active, 0);
        HostStream *streams[12];
        u8 used = collect_streams(slot, slot->count, streams);
        vendor_release_streams(streams, used, 0);
        vendor_clear_interface(&VENDOR_SLOTS[i]);
        if (locked) vendor_give_relay();
    }
}

