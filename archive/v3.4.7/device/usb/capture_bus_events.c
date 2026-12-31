/* Medius v3.4.7 device — USB lifecycle-event capture. */
#include "../include/types.h"

/* Native entry: 0x403782b4. */
/* Original function-byte SHA-256:
 * 88659f23178b0732fdfa7685c8fe224b328be0bc28146ee52aa8c8753039dd70. */
/*
 * Emit a class10 USB lifecycle event when capture class bit10 is enabled and
 * the sampled subscription bank contains a match. event/value0/value1 are native
 * WORDs; wire event uses low8, and the two-byte value is low16(value0|value1<<8),
 * preserving overlap from high value0 bits rather than separately masking them.
 * Return no value. Fence/sample bank BYTE, fence/read enabled HALFWORD, then
 * cache unchecked bank count. Class10 matches only endpointFFFF (score4),
 * wildcardFF ignores endpoint (score0); any nonzero kind adds1. First best wins.
 *
 * Read selected payload limit BYTE before obtaining clock LOW32. Wire header
 * stores time,0xffff0a01,zero BYTE,event BYTE and original payload length2. Limit0
 * means two bytes; otherwise copy min(limit,2), submit12+copied bytes to capture
 * ring class10/kind0x16 with bit(selected&31), and notify only on nonzero submit
 * result. No timestamp-high, whole-stack clearing, subscriber-index validation,
 * locking or payload lifetime extension. Submit must copy its borrowed stack data.
 */
void capture_usb_bus_event(unsigned int event, unsigned int value0,
    unsigned int value1)
{
    memw();
    unsigned int bank_index = CAPTURE_ACTIVE_BANK;
    memw();
    unsigned int enabled = CAPTURE_ENABLED_CLASSES;
    if ((enabled & 0x400U) == 0)
        return;
    const volatile CaptureSubscriptionBank *subscription_bank = (const volatile void *)
        ((unsigned int)(uintptr_t)CAPTURE_BANKS + bank_index * 260U);
    unsigned int rule_count = subscription_bank->count;
    unsigned int selected_rule_index = 0xffffffffU;
    int best_score = -1;
    for (unsigned int rule_index = 0; rule_index != rule_count; ++rule_index) {
        const volatile CaptureRule *rule = (const volatile void *)
            ((unsigned int)(uintptr_t)subscription_bank + rule_index * 6U);
        unsigned int traffic_class = rule->traffic_class;
        int match_score;
        if (traffic_class == 10) {
            if (rule->endpoint != 65535)
                continue;
            match_score = 4;
        } else if (traffic_class == 255) {
            match_score = 0;
        } else {
            continue;
        }
        if (rule->kind != 0)
            ++match_score;
        if (match_score > best_score) {
            best_score = match_score;
            selected_rule_index = rule_index;
        }
    }
    unsigned short packed_value = (unsigned short)(value0 | (value1 << 8));
    if (selected_rule_index == 0xffffffffU)
        return;
    const volatile CaptureRule *selected_rule = (const volatile void *)
        ((unsigned int)(uintptr_t)subscription_bank + selected_rule_index * 6U);
    unsigned int payload_limit = selected_rule->payload_limit;
    volatile CaptureBusEvent wire;
    wire.time_low = (unsigned int)esp_timer_get_time();
    wire.endpoint_class = 0xffff0a01U;
    wire.zero = 0;
    wire.event = (unsigned char)event;
    wire.original_length = 2;
    unsigned int copied_length = payload_limit == 0 ? 2 : payload_limit < 2 ? payload_limit : 2;
    memcpy((void *)wire.payload, &packed_value, copied_length);
    if (capture_submit_event(10, 1U << (selected_rule_index & 31U), 0x16,
            (const void *)&wire, copied_length + 12U) != 0)
        capture_notify_task();
}
