/* Medius v3.4.7 device — alternate-setting report/capture support. */
#include "../include/types.h"

/* Native entry: 0x403783a8. */
/* Original function-byte SHA-256:
 * 566c60b83346819e8102689c01eaa0bb6474d1ad51be213af9ce0dbd82c382f5. */
/* Select the first highest-scoring capture rule and queue a kind-0x16 transfer
 * record. Read active-bank BYTE then enabled-class HALFWORD with MEMWs even
 * for rejected classes; only full-word classes 0..11 are accepted here.
 * A zero rule kind matches any source_kind; other kinds require full-word
 * equality. Exact class/endpoint scores 4/5, class/FFFF scores 2/3, and class-FF
 * wildcard scores 0/1 while ignoring that rule's endpoint. Ties keep the first.
 * Trust the bank count; subscriber bit uses index modulo 32.
 *
 * Cache the selected payload limit before the room hint. Limit 0 is unlimited,
 * then cap at 64; advertise low8(original length) independently. A nonzero
 * effective length with NULL payload still submits uninitialized payload bytes.
 * Write original length BYTE, class/subtype HALFWORD, stamp WORD and remaining
 * header BYTEs in native order. Notify only if submit succeeds. No local lock,
 * payload clearing, subscription reservation or delivery guarantee is supplied.
 */
void capture_record_transfer(unsigned int traffic_class,
    unsigned int endpoint, unsigned int source_kind, unsigned char flags,
    unsigned int source_stamp, unsigned int subtype,
    const unsigned char *payload, unsigned short payload_length)
{
    memw();
    unsigned int bank_index = CAPTURE_ACTIVE_BANK;
    memw();
    unsigned int enabled = CAPTURE_ENABLED_CLASSES;
    if (traffic_class >= 12 || (enabled & (1U << traffic_class)) == 0)
        return;

    unsigned int subscription_bank_address = (unsigned int)(uintptr_t)CAPTURE_BANKS +
        bank_index * (unsigned int)sizeof(CaptureSubscriptionBank);
    const volatile CaptureSubscriptionBank *subscription_bank =
        (const volatile void *)subscription_bank_address;
    unsigned int rule_count = subscription_bank->count;
    unsigned int selected_rule_index = 0xffffffffU;
    int best_score = -1;
    for (unsigned int rule_index = 0; rule_index < rule_count; ++rule_index) {
        const volatile CaptureRule *rule = (const volatile void *)
            (subscription_bank_address + rule_index * (unsigned int)sizeof(CaptureRule));
        unsigned int rule_kind = rule->kind;
        if (rule_kind != 0 && rule_kind != source_kind)
            continue;
        unsigned int rule_class = rule->traffic_class;
        int has_specific_kind = rule_kind != 0;
        int match_score;
        if (rule_class == traffic_class) {
            unsigned int rule_endpoint = rule->endpoint;
            if (rule_endpoint == endpoint)
                match_score = 4 + has_specific_kind;
            else if (rule_endpoint == 65535)
                match_score = 2 + has_specific_kind;
            else
                continue;
        } else if (rule_class == 255) {
            match_score = has_specific_kind;
        } else {
            continue;
        }
        if (match_score > best_score) {
            best_score = match_score;
            selected_rule_index = rule_index;
        }
    }
    unsigned short packed_class_and_subtype = (unsigned char)subtype | (traffic_class << 8);
    if (selected_rule_index == 0xffffffffU)
        return;
    unsigned int subscriber_mask = 1U << (selected_rule_index & 31U);
    const volatile CaptureRule *rule = (const volatile void *)
        (subscription_bank_address + selected_rule_index * (unsigned int)sizeof(CaptureRule));
    unsigned int payload_limit = rule->payload_limit;
    if (capture_ring_has_room(traffic_class, subscriber_mask) == 0)
        return;

    CaptureTransferWire transfer_record;
    volatile CaptureTransferWire *wire_output = &transfer_record;
    wire_output->original_length = (unsigned char)payload_length;
    unsigned int effective_length = payload_length;
    if (payload_limit != 0 && payload_limit < effective_length)
        effective_length = payload_limit;
    unsigned int copied_length = effective_length < 64 ? effective_length : 64;
    wire_output->subtype_and_class = packed_class_and_subtype;
    wire_output->source_stamp = source_stamp;
    wire_output->endpoint = (unsigned char)endpoint;
    wire_output->reserved7 = 0;
    wire_output->source_kind = (unsigned char)source_kind;
    wire_output->flags = flags;
    wire_output->reserved11 = 0;
    if (effective_length != 0 && payload != NULL)
        memcpy(transfer_record.payload, payload, copied_length);
    if (capture_submit_event(traffic_class, subscriber_mask, 0x16, &transfer_record, copied_length + 12) != 0)
        capture_notify_task();
}
