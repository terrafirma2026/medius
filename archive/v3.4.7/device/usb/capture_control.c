/* Medius v3.4.7 device — capture_control_build. */
#include "../include/types.h"

/* Native entry: 0x40392ad4. */
/* Original function-byte SHA-256:
 * c2116e1cfafae942c0711f544b9af232da24174fa1b440c09bbdf8bc6e64eb91. */
/*
 * Build and submit one control capture using caller-owned scratch/output.
 * Sample bank BYTE then enabled-classes HALFWORD after separate MEMWs, even on
 * rejection. Enabled bit uses class modulo32; rule equality uses the full WORD.
 * Cache bank/count; no bank/count bounds check or coherent configuration lock.
 *
 * Kind0 accepts either direction. Other kinds require low8(direction_out+1).
 * Exact class/endpoint scores4/5, exact class/FFFF scores2/3, classFF wildcard
 * scores0/1 while ignoring its endpoint. First highest score wins. Query classFF
 * still takes the exact-class branch first. Cache selected payload-limit BYTE.
 *
 * Always copy eight SETUP bytes to scratch. For nonnull nonempty payload copy
 * min(length,172) after them, then sample time once. Original length is8 for
 * NULL payload, otherwise low16(length+8), even when fewer bytes were copied.
 * Apply nonzero subscriber limit, then cap emitted payload at180. This retains
 * the original16-bit wrap and does not initialize unused scratch/output bytes.
 *
 * Write version,reserved7,source-kind, four timestamp BYTEs,class,endpoint,flags
 * and original-length low/high BYTEs in native order. Copy admitted scratch
 * bytes, submit kind0x16 with size12+copied and subscriber bit(index modulo32),
 * and notify only on nonzero submission result. No separate room hint here.
 * Return no value. Caller supplies at least180 scratch/192 output bytes and
 * readable SETUP/payload storage; no NULL check, pointer repair or delivery
 * guarantee. Native callbacks/capture routing are separate functions.
 */
void capture_control_build(unsigned int traffic_class,unsigned int endpoint,
    const unsigned char *setup_packet,unsigned char direction_out,unsigned char flags,
    const unsigned char *payload,unsigned short payload_length,unsigned char *scratch_buffer,unsigned char *output_buffer)
{
    memw();
    unsigned int bank_index = CAPTURE_ACTIVE_BANK;
    memw();
    unsigned int enabled = CAPTURE_ENABLED_CLASSES;
    if ((enabled & (1U << (traffic_class & 31U))) == 0)
        return;
    const volatile CaptureSubscriptionBank *subscription_bank = (const volatile void *)
        ((unsigned int)(uintptr_t)CAPTURE_BANKS + bank_index * 260U);
    unsigned int rule_count = subscription_bank->count;
    if (rule_count == 0)
        return;
    unsigned char source_kind = (unsigned char)(direction_out + 1U);
    unsigned int selected_rule_index = 0xffffffffU;
    int best_score = -1;
    for (unsigned int rule_index = 0; rule_index < rule_count; ++rule_index) {
        const volatile CaptureRule *rule = (const volatile void *)
            ((unsigned int)(uintptr_t)subscription_bank + rule_index * 6U);
        unsigned int rule_kind = rule->kind;
        if (rule_kind != 0 && rule_kind != source_kind)
            continue;
        unsigned int rule_class = rule->traffic_class;
        int match_score;
        if (rule_class == traffic_class) {
            unsigned int rule_endpoint = rule->endpoint;
            if (rule_endpoint == endpoint)
                match_score = 4 + (rule_kind != 0);
            else if (rule_endpoint == 65535U)
                match_score = 2 + (rule_kind != 0);
            else
                continue;
        } else if (rule_class == 255U) {
            match_score = rule_kind != 0;
        } else {
            continue;
        }
        if (match_score > best_score) {
            best_score = match_score;
            selected_rule_index = rule_index;
        }
    }
    if (selected_rule_index == 0xffffffffU)
        return;
    const volatile CaptureRule *selected_rule = (const volatile void *)
        ((unsigned int)(uintptr_t)subscription_bank + selected_rule_index * 6U);
    unsigned int payload_limit = selected_rule->payload_limit;
    memcpy(scratch_buffer,setup_packet,8);
    if (payload_length != 0 && payload != NULL) {
        unsigned int copied_length = payload_length < 172U ? payload_length : 172U;
        memcpy(scratch_buffer + 8,payload,copied_length);
    }
    unsigned int timestamp_low = (unsigned int)esp_timer_get_time();
    unsigned short original_length = payload == NULL ? 8U : (unsigned short)(payload_length + 8U);
    unsigned int effective_length = original_length;
    if (payload_limit != 0 && payload_limit < effective_length)
        effective_length = payload_limit;
    unsigned int copied_length = effective_length < 180U ? effective_length : 180U;
    volatile ControlCaptureWire *capture_wire = (volatile ControlCaptureWire *)output_buffer;
    capture_wire->version = 1;
    capture_wire->reserved7 = 0;
    capture_wire->source_kind = source_kind;
    capture_wire->time_le[0] = (unsigned char)timestamp_low;
    capture_wire->time_le[1] = (unsigned char)(timestamp_low >> 8);
    capture_wire->time_le[2] = (unsigned char)(timestamp_low >> 16);
    capture_wire->time_le[3] = (unsigned char)(timestamp_low >> 24);
    capture_wire->traffic_class = (unsigned char)traffic_class;
    capture_wire->endpoint = (unsigned char)endpoint;
    capture_wire->flags = flags;
    capture_wire->original_length_le[0] = (unsigned char)original_length;
    capture_wire->original_length_le[1] = (unsigned char)(original_length >> 8);
    if (effective_length != 0)
        memcpy(output_buffer + 12,scratch_buffer,copied_length);
    if (capture_submit_event(traffic_class,1U << (selected_rule_index & 31U),0x16,
            output_buffer,(unsigned short)(copied_length + 12U)) != 0)
        capture_notify_task();
}
