/* Medius v3.4.7 device — usb/capture.c.
 * Recovered C and native assembly, grouped for source navigation.
 * Original entry addresses, firmware-byte hashes and function comments follow.
 */

#include "../include/types.h"

/* Native entry: 0x40392f38. */
/* Original function-byte SHA-256:
 * 0d6227c2b7f583b6b834af9ece3f2fe90edfcb3b8d0f1993998bf43ec9fecf60. */

/*
 * traffic_class: Full 32-bit class selecting the capture ring.
 * subscribers: 32-bit mask selecting per-subscriber drop counters.
 * Returns: 1 when admission is permitted; 0 after accounting a full-ring drop.
 *
 * Returns1 for classes<4 or10 without reading rings. Otherwise selects ring2
 * for8/11,ring3 for7,ring1 for all others, reads used THEN capacity without
 * fencing/locking, and returns1 only for used<capacity. No reservation/consume,
 * task-presence check, clock read, rate period or timed quota exists here.
 *
 * Rejection fences/read/increments/fences/writes the32-bit total-drop counter.
 * For each selected subscriber0..31: fence/read16-bit guard; if not65535,
 * fence/RE-READ current value, increment modulo16, fence/store. This saturates
 * only with stable state: a second read65535 after a nonsaturated guard wraps.
 * Counters are not locked here. Requires live initialized storage and external
 * serialization for coherent ring/counter observations; zero capacity rejects.
 */
int capture_ring_has_room(unsigned int traffic_class,unsigned int subscribers)
{
    if (traffic_class < 4 || traffic_class == 10)
        return 1;
    unsigned int ring_index = traffic_class == 8 || traffic_class == 11 ? 2 :
                              traffic_class == 7 ? 3 : 1;
    unsigned int used_count = CAPTURE_RINGS[ring_index].used;
    unsigned int ring_capacity = CAPTURE_RINGS[ring_index].capacity;
    if (used_count < ring_capacity)
        return 1;
    memw();
    unsigned int total_drops = CAPTURE_TOTAL_DROPS;
    memw();
    CAPTURE_TOTAL_DROPS = total_drops + 1U;
    for (unsigned int subscriber = 0; subscriber < 32; ++subscriber) {
        if ((subscribers & (1U << subscriber)) == 0)
            continue;
        memw();
        unsigned int observed_drops = CAPTURE_SUBSCRIBER_DROPS[subscriber];
        if (observed_drops == 65535)
            continue;
        memw();
        unsigned short updated_drops = (unsigned short)(CAPTURE_SUBSCRIBER_DROPS[subscriber] + 1U);
        memw();
        CAPTURE_SUBSCRIBER_DROPS[subscriber] = updated_drops;
    }
    return 0;
}

/* Native entry: 0x40392fc4. */
/* Original function-byte SHA-256:
 * 0b548e1aaf25d9a1ea0bc69420b74eaa43f7e423d5a61d03b24e5b0bcb6f0660. */

/*
 * event: Borrowed writable output, aligned to 4 bytes; 88-byte view with 86 used bytes.
 * traffic_class: Full word for rule equality; the enabled-mask test uses its low 5 bits.
 * subtype: Low 16 bits ORed with (traffic_class << 8), without masking subtype to a byte.
 * endpoint: Full word for rule matching; the output records its low byte.
 * flags: Byte copied into the wire header.
 * source_stamp: Opaque 32-bit value emitted as low halfword, byte 2, then byte 3.
 * payload: Borrowed source; may be NULL, including when the effective length is nonzero.
 * length: Unsigned 16-bit source length; its low byte is recorded before truncation.
 * Returns: Nothing. event->ready distinguishes an admitted record from rejection.
 *
 * Fence/read bank index, fence/read16-bit enabled classes, THEN reset ready0.
 * Cache bank index/count; consider only rule kinds0/1. Scores: exact class plus
 * exact endpoint=4/5; exact class plus endpointFFFF=2/3; wildcard classFF=0/1,
 * IGNORING that rule's endpoint when class differs. Equal scores keep FIRST.
 * Query classFF is exact for anFF rule, so endpoint checks still apply then.
 * Rule count is unchecked; nominal bank stride260 holds43 six-byte rules.
 * Chosen index becomes bit(index&31), so indices>=32 alias subscribers.
 * Cache selected byte payload limit BEFORE room check; zero means unlimited.
 * Room check is a capacity hint with drop side effects, not a rate token.
 *
 * On admission: store packed class/subtype and low8 ORIGINAL length, apply
 * nonzero rule limit then64-byte cap, emit source stamp/subscriber mask/header,
 * optionally copy, publish wire_length=12+copied then ready1. Nonzero effective
 * length with NULL payload SKIPS copy but still advertises that length/ready1;
 * old payload bytes remain. No whole-event/padding clearing, quota consumption,
 * lock, notification, pointer/index repair or coherent configuration snapshot.
 * Caller supplies accessible bank/output/source storage and serialized config;
 * output must not overlap a non-NULL copied source.
 */
void capture_event_build(CaptureEvent *event,unsigned int traffic_class,
    unsigned short subtype,unsigned int endpoint,unsigned char flags,
    unsigned int source_stamp,const unsigned char *payload,unsigned short length)
{
    memw();
    unsigned int bank_index = CAPTURE_ACTIVE_BANK;
    memw();
    unsigned int enabled = CAPTURE_ENABLED_CLASSES;
    volatile CaptureEvent *output = event;
    output->ready = 0;
    if ((enabled & (1U << (traffic_class & 31U))) == 0)
        return;
    const volatile CaptureSubscriptionBank *subscription_bank = (const volatile void *)
        ((unsigned int)(uintptr_t)CAPTURE_BANKS + bank_index * 260U);
    unsigned int rule_count = subscription_bank->count;
    unsigned int selected_rule_index = 0xffffffffU;
    int best_score = -1;
    for (unsigned int rule_index = 0; rule_index < rule_count; ++rule_index) {
        const volatile CaptureRule *rule = (const volatile void *)
            ((unsigned int)(uintptr_t)subscription_bank + rule_index * 6U);
        unsigned int rule_kind = rule->kind;
        if (rule_kind > 1)
            continue;
        unsigned int rule_class = rule->traffic_class;
        int match_score;
        if (rule_class == traffic_class) {
            unsigned int rule_endpoint = rule->endpoint;
            if (rule_endpoint == endpoint)
                match_score = 4 + rule_kind;
            else if (rule_endpoint == 65535)
                match_score = 2 + rule_kind;
            else
                continue;
        } else if (rule_class == 255) {
            match_score = rule_kind;
        } else {
            continue;
        }
        if (match_score > best_score) {
            best_score = match_score;
            selected_rule_index = rule_index;
        }
    }
    unsigned short packed_class_and_subtype = (unsigned short)(subtype | (traffic_class << 8));
    if (selected_rule_index == 0xffffffffU)
        return;
    unsigned int subscribers = 1U << (selected_rule_index & 31U);
    const volatile CaptureRule *selected_rule = (const volatile void *)
        ((unsigned int)(uintptr_t)subscription_bank + selected_rule_index * 6U);
    unsigned int payload_limit = selected_rule->payload_limit;
    if (capture_ring_has_room(traffic_class,subscribers) == 0)
        return;
    output->wire.subtype_and_class = packed_class_and_subtype;
    output->wire.original_length = (unsigned char)length;
    unsigned int effective_length = length;
    if (payload_limit != 0 && payload_limit < effective_length)
        effective_length = payload_limit;
    unsigned int copied_length = effective_length < 64 ? effective_length : 64;
    output->wire.stamp_low = (unsigned short)source_stamp;
    output->subscriptions = subscribers;
    output->wire.stamp_byte2 = (unsigned char)(source_stamp >> 16);
    output->wire.stamp_byte3 = (unsigned char)(source_stamp >> 24);
    output->wire.endpoint = (unsigned char)endpoint;
    output->wire.reserved7 = 0;
    output->wire.version = 1;
    output->wire.flags = flags;
    output->wire.reserved11 = 0;
    if (effective_length != 0 && payload != NULL)
        memcpy((void *)output->wire.payload,payload,copied_length);
    output->wire_length = (unsigned short)(copied_length + 12U);
    output->ready = 1;
}

/* Native entry: 0x40392c98. */
/* Original function-byte SHA-256:
 * c7f218525c35b7a51bb746d860883c6e3d4098dc270a72c3a00d7f3e43f92351. */

/*
 * traffic_class: Full word selecting the ring and payload copy limit.
 * subscribers: Drop-accounting mask; omitted from the four-byte queue header.
 * record_kind: Byte stored at the start of the queued record.
 * wire: Borrowed memcpy source, including for a zero-length call; must meet memcpy's
 *   access and non-overlap requirements.
 * length: Unsigned 32-bit input length, capped according to the selected ring.
 * Returns: 1 on normal enqueue or ring 0 overwrite; 0 on missing task or another full ring.
 * Does not notify capture task; successful callers may call capture_notify_task.
 *
 * Reads task handle once before class selection. Ring0(classes<4 or10) caps128;
 * ring2(8/11)caps192; ring3(7) andring1(other)caps76. Builds kind,zero,length16,
 * copied payload BEFORE context query/lock. Context-query results are ignored.
 * Under capture lock, tests used==capacity, not>=. Ring0 on equality stores
 * low16(capacity-1) as used and overwrites oldest; others reject after unlock.
 * Captures write index/item stride/storage before copy, then rereads capacity
 * andused after copy, retaining their native per-ring order. Publishes next
 * index=(cached_index+1)%current_capacity andlow16(current_used+1) in ONE32-bit
 * packed store. No read-index field is maintained by this routine.
 *
 * Missing task/full rejection counts a drop and returns0; overwrite counts a
 * drop AFTER unlock and returns1. Subscriber drops use THIS request's mask,
 * not the overwritten record's recipients. Fenced guard/fresh-read increments
 * skip first snapshot65535 but can wrap under mutation, as in room check.
 * Requires nonzero capacity,valid storage/index/item_size large enough for
 * header+copy,live kernel/task and serialized reconfiguration. Does not validate
 * stride,bounds,task lifetime or pointer,clear unused bytes,reserve quotas or
 * prove delivery. Used>capacity bypasses equality rejection; no repair added.
 */
unsigned int capture_submit_event(unsigned int traffic_class,
    unsigned int subscribers,unsigned char record_kind,const void *wire,unsigned int length)
{
    RtosTask *task = CAPTURE_TASK;
    unsigned int accepted_after_drop_accounting = 0;
    if (task == NULL)
        goto account_drop;
    unsigned int ring_index;
    unsigned int copy_limit;
    if (traffic_class < 4 || traffic_class == 10) {
        ring_index = 0; copy_limit = 128;
    } else if (traffic_class == 8 || traffic_class == 11) {
        ring_index = 2; copy_limit = 192;
    } else {
        ring_index = traffic_class == 7 ? 3 : 1;
        copy_limit = 76;
    }
    unsigned int copied_length = length < copy_limit ? length : copy_limit;
    CaptureQueuedRecord queued_record __attribute__((aligned(4)));
    queued_record.kind = record_kind;
    queued_record.reserved = 0;
    queued_record.length = (unsigned short)copied_length;
    memcpy(queued_record.payload,wire,copied_length);
    xPortInIsrContext();
    xPortEnterCriticalTimeout(&CAPTURE_LOCK,0xffffffffU);
    volatile CaptureRing *ring = &CAPTURE_RINGS[ring_index];
    unsigned int used_before = ring->used;
    unsigned int capacity_before = ring->capacity;
    int overwritten = 0;
    if (used_before == capacity_before) {
        if (ring_index != 0) {
            xPortInIsrContext();
            vPortExitCritical(&CAPTURE_LOCK);
            goto account_drop;
        }
        ring->used = (unsigned short)(capacity_before - 1U);
        overwritten = 1;
    }
    unsigned int write_index = ring->write_index;
    unsigned int item_size = ring->item_size;
    unsigned char *item_storage = ring->storage;
    memcpy(item_storage + item_size * write_index,&queued_record,copied_length + 4U);
    unsigned int used_after,capacity_after;
    if (ring_index == 1 || ring_index == 3) {
        capacity_after = ring->capacity;
        used_after = ring->used;
    } else {
        used_after = ring->used;
        capacity_after = ring->capacity;
    }
    unsigned int next_write_index = (write_index + 1U) % capacity_after;
    ring->write_and_used = next_write_index | ((used_after + 1U) << 16);
    xPortInIsrContext();
    vPortExitCritical(&CAPTURE_LOCK);
    if (!overwritten)
        return 1;
    accepted_after_drop_accounting = 1;
account_drop:
    memw();
    unsigned int total_drops = CAPTURE_TOTAL_DROPS;
    memw();
    CAPTURE_TOTAL_DROPS = total_drops + 1U;
    for (unsigned int subscriber = 0; subscriber < 32; ++subscriber) {
        if ((subscribers & (1U << subscriber)) == 0)
            continue;
        memw();
        unsigned int observed_drops = CAPTURE_SUBSCRIBER_DROPS[subscriber];
        if (observed_drops == 65535)
            continue;
        memw();
        unsigned short updated = (unsigned short)(CAPTURE_SUBSCRIBER_DROPS[subscriber] + 1U);
        memw();
        CAPTURE_SUBSCRIBER_DROPS[subscriber] = updated;
    }
    return accepted_after_drop_accounting;
}
