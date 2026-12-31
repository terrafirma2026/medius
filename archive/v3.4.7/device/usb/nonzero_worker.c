/* Medius v3.4.7 device — Nonzero-control request worker. */
#include "../include/types.h"

/* ctrln reconstruction utilities: inline native rule scans, not extra entries.
 * Both scans receive a cached BYTE count and keep the first highest score.
 * Request matching uses SETUP plus up to eight original OUT bytes and a
 * direction code of2-USB_IN; response matching uses SETUP alone, directions0/1.
 * Counts/payload offsets rely on the native admission invariants, without clamps.
 */
/* Return the first highest-scoring request rule, or-1. Read masked SETUP/OUT
 * bytes in native order; wildcard class0xff ignores endpoint specificity.
 * The worker supplies a cached BYTE count. No table-count clamp or hits write.
 */
static __attribute__((always_inline)) inline int nonzero_control_select_request_rule(
    unsigned int endpoint_address,unsigned int direction_filter,const unsigned char *match_query,
    unsigned int query_length,unsigned int rule_count)
{
    int selected_rule_index = -1,highest_score = -1;
    for (unsigned int rule_index = 0; rule_index < rule_count; ++rule_index) {
        volatile RewriteRule *rule = &REWRITE_RULES[rule_index];
        unsigned int traffic_class = rule->traffic_class;
        unsigned int rule_endpoint_address = rule->endpoint;
        unsigned int rule_direction = rule->direction;
        unsigned int prefix_length = rule->prefix_length;
        unsigned int endpoint_specificity;
        if (traffic_class == 8 && rule_endpoint_address == endpoint_address)
            endpoint_specificity = 2;
        else if (traffic_class == 8 && rule_endpoint_address == 0xffffU)
            endpoint_specificity = 1;
        else if (traffic_class == 0xffU)
            endpoint_specificity = 0;
        else
            continue;
        if (rule_direction != 0 && rule_direction != direction_filter)
            continue;
        if (prefix_length > query_length)
            continue;
        unsigned int byte_index;
        for (byte_index = 0; byte_index < prefix_length; ++byte_index) {
            unsigned char mask = rule->mask[byte_index];
            unsigned char value = *(const volatile unsigned char *)(match_query + byte_index);
            unsigned char expected = rule->prefix[byte_index];
            if (expected != (value & mask))
                break;
        }
        if (byte_index != prefix_length)
            continue;
        int mask_bit_count = 0;
        for (byte_index = 0; byte_index < prefix_length; ++byte_index)
            mask_bit_count += __popcountsi2(rule->mask[byte_index]);
        int score = (int)(endpoint_specificity * 100000U) + mask_bit_count * 10 + (rule_direction != 0);
        if (score > highest_score) {
            selected_rule_index = (int)rule_index;
            highest_score = score;
        }
    }
    return selected_rule_index;
}

/* Return the first highest-scoring response rule, or-1. Match SETUP alone
 * and accept direction0/1; retain native BYTE loop comparisons. No hits write.
 * Read-only matching does not add a lock; the worker holds the rewrite lock.
 */
static __attribute__((always_inline)) inline int nonzero_control_select_response_rule(
    unsigned int endpoint_address,const unsigned char *setup_packet,unsigned int rule_count)
{
    int selected_rule_index = -1,highest_score = -1;
    for (unsigned int rule_index = 0; (unsigned char)rule_index < rule_count; ++rule_index) {
        volatile RewriteRule *rule = &REWRITE_RULES[rule_index];
        unsigned int traffic_class = rule->traffic_class;
        unsigned int rule_endpoint_address = rule->endpoint;
        unsigned int direction_filter = rule->direction;
        unsigned int prefix_length = rule->prefix_length;
        unsigned int endpoint_specificity;
        if (traffic_class == 8 && rule_endpoint_address == endpoint_address)
            endpoint_specificity = 2;
        else if (traffic_class == 8 && rule_endpoint_address == 0xffffU)
            endpoint_specificity = 1;
        else if (traffic_class == 0xffU)
            endpoint_specificity = 0;
        else
            continue;
        if (direction_filter > 1 || prefix_length > 8)
            continue;
        unsigned int byte_index;
        for (byte_index = 0; (unsigned char)byte_index < prefix_length; ++byte_index) {
            unsigned char value = *(const volatile unsigned char *)(setup_packet + byte_index);
            unsigned char mask = rule->mask[byte_index];
            unsigned char expected = rule->prefix[byte_index];
            if (expected != (value & mask))
                break;
        }
        if ((unsigned char)byte_index != prefix_length)
            continue;
        int mask_bit_count = 0;
        for (byte_index = 0; (unsigned char)byte_index < prefix_length; ++byte_index)
            mask_bit_count += __popcountsi2(rule->mask[byte_index]);
        int score = (int)(endpoint_specificity * 100000U) + mask_bit_count * 10 + (int)direction_filter;
        if (score > highest_score) {
            selected_rule_index = (int)rule_index;
            highest_score = score;
        }
    }
    return selected_rule_index;
}

/* Native entry: 0x4202b4d8. */
/* Original function-byte SHA-256:
 * c087cb21c950fbdd989b1e40821a3d95f9353cde047e36ac6e13e6773c2feb8e. */
/*
 * ctrln task: receive one-BYTE slot indexes indefinitely; ignore receive!=1 and
 * slot>1. Publish busy, snapshot record generation/current WORD generation, and
 * require record state2, clone active and no quiesce. Stage endpoint+SETUP and
 * OUT actual bytes, then recheck record generation. Save at most172 original
 * OUT bytes for capture while retaining the original actual count.
 *
 * When rewrite/catch rules exist, snapshot SETUP plus up to eight original OUT
 * bytes, lock rewrite storage, evaluate enabled class8 catch rules, then scan
 * cached rewrite count. Rank class8 exact endpoint above class8 wildcard above
 * wildcard class; score100000*specificity+10*mask-popcount+direction-specific.
 * Equal scores keep the first rule; selected request hits saturate at UINT_MAX.
 * Action4 intercepts, actions2/3 modify an OUT prefix only if different, and
 * actions5/6 capture0x81 then stall. Other actions remain eligible for IN reply
 * rewriting. Native direction bytes/counts/pool offsets are trusted, not clamped.
 *
 * Forward after idle-wait and generation-gate acquisition, rechecking record
 * generation. Publish correlated reply state, drain signal and reset assembly.
 * Request<=512 uses opcode0x20; larger requests use506-byte fragments/opcode0x22.
 * Sequence wraps at256. Release gate, then wait700 ticks, or1400 for fragmented
 * requests/requested>=504. Transport results are ignored. Invalidate active slot
 * before checking reply. Disconnect clears state even before the generation
 * test; superseded records keep their new state. Timeout/error captures then
 * stalls. Successful IN replies with a selected request rule rescan response rules
 * against SETUP alone, direction0/1, applying actions7/8 without incrementing hits.
 * Both scans also admit wildcard traffic class0xff, independent of endpoint.
 *
 * Capture original OUT data or successful IN reply with changed/error flags.
 * OUT/empty-request success publishes state4 and writes response actual bytes,
 * even when larger than requested. IN success publishes state3 and sets ZLP
 * for nonempty short exact-MPS multiples. Local interception uses its distinct
 * repeated actual reads and ZLP-before-state ordering. Failed submission clears
 * state/stalls. Every exit from an admitted slot clears busy after MEMW.
 *
 * Slot buffers persist for USB completion. No additional pointer/actual bounds,
 * local-intercept generation recheck, transport retry or atomic ownership is
 * added. Finite BYTE generations/sequences can wrap. Static recovery establishes
 * these operations, not runtime timing, reset interleavings or hardware success.
 */
void nonzero_control_task(void *task_argument)
{
    (void)task_argument; /* Native task entry never reads its FreeRTOS argument. */
    for (;;) {
        unsigned char queued_slot;
        if (xQueueReceive(NONZERO_CONTROL_QUEUE,&queued_slot,0xffffffffU) != 1)
            continue;
        unsigned int control_slot = queued_slot;
        if (control_slot > 1)
            continue;
        memw();
        NONZERO_CONTROL_WORKER_BUSY = 1;
        volatile NonzeroControlState *control_state = &NONZERO_CONTROL_STATES[control_slot];
        memw();
        unsigned char record_generation = control_state->generation;
        memw();
        unsigned int out_generation = DEVICE_OUT_GENERATION;
        memw();
        unsigned char initial_transfer_state = control_state->state;
        if (initial_transfer_state != 2)
            goto idle;
        memw();
        unsigned char clone_active = CLONE_ACTIVE;
        if (clone_active == 0)
            goto idle;
        memw();
        unsigned char reply_quiescing = EP0_REPLY_LIFETIME->quiescing;
        if (reply_quiescing != 0)
            goto idle;
        unsigned int requested_length = control_state->requested;
        unsigned char endpoint_address = control_state->endpoint;
        unsigned int direction_in = control_state->direction_in;
        unsigned int out_actual_length = control_state->actual;
        NonzeroControlRequest *forward_request = NONZERO_CONTROL_REQUEST;
        *(volatile unsigned char *)&forward_request->endpoint = endpoint_address;
        memcpy(forward_request->setup,(const void *)control_state->setup,8);
        unsigned int direction_out = (unsigned char)(direction_in ^ 1U);
        unsigned char *transfer_buffer = NONZERO_CONTROL_BUFFERS + control_slot * 2048U;
        unsigned int packet_length = 9;
        if ((direction_out & (out_actual_length != 0)) != 0) {
            memcpy(forward_request->out_payload,transfer_buffer,out_actual_length);
            packet_length = (unsigned short)(out_actual_length + 9U);
        }
        memw();
        if (control_state->generation != record_generation)
            goto idle;
        unsigned int capture_out_length = 0;
        int out_payload_present = (direction_out & (out_actual_length != 0)) != 0 ||
            (direction_in == 0 && out_actual_length != 0);
        if (out_payload_present) {
            unsigned int saved_capture_length = out_actual_length < 172U ? out_actual_length : 172U;
            memcpy(NONZERO_CONTROL_CAPTURE_PREIMAGE,forward_request->out_payload,saved_capture_length);
            capture_out_length = out_actual_length;
        }
        unsigned char capture_flags = 0;
        int response_rule_eligible = 0;
        if (REWRITE_COUNT != 0 || PACKET_TRIGGER_COUNT != 0) {
            unsigned char match_query[16];
            memcpy(match_query,forward_request->setup,8);
            unsigned int query_length = 8;
            if (out_payload_present) {
                unsigned int query_prefix_length = out_actual_length < 8U ? out_actual_length : 8U;
                memcpy(match_query + 8,forward_request->out_payload,query_prefix_length);
                query_length = (unsigned short)(query_prefix_length + 8U);
            }
            unsigned int rule_direction = (unsigned char)(2U - direction_in);
            if (out_payload_present)
                rule_direction = initial_transfer_state;
            rewrite_lock();
            unsigned int rule_endpoint_address = control_state->endpoint;
            if (PACKET_TRIGGER_COUNT != 0) {
                clip_packet_rules_evaluate(8,rule_endpoint_address,rule_direction,match_query,query_length);
                rule_endpoint_address = control_state->endpoint;
            }
            unsigned int rule_count = REWRITE_COUNT;
            int selected_rule_index = -1;
            if (rule_count != 0)
                selected_rule_index = nonzero_control_select_request_rule(rule_endpoint_address,rule_direction,
                    match_query,query_length,rule_count);
            if (selected_rule_index < 0) {
                rewrite_unlock();
            } else {
                response_rule_eligible = clone_active != 0;
                volatile RewriteRule *rule = &REWRITE_RULES[selected_rule_index];
                unsigned int rule_hits = rule->hits;
                if (rule_hits != 0xffffffffU)
                    rule->hits = rule_hits + 1U;
                unsigned int payload_offset = rule->payload_offset;
                unsigned int rule_action = rule->action;
                const unsigned char *replacement_payload = REWRITE_PAYLOAD_POOL + payload_offset;
                if (rule_action == 4) {
                    NonzeroControlReply *reply_state = NONZERO_REPLY;
                    if (direction_in == 0) {
                        memw();
                        reply_state->actual = 0;
                        rewrite_unlock();
                        unsigned int capture_endpoint = control_state->endpoint;
                        capture_control_transfer(capture_endpoint,forward_request->setup,1,0x80,
                            NONZERO_CONTROL_CAPTURE_PREIMAGE,(unsigned short)capture_out_length);
                        unsigned char target_endpoint = control_state->endpoint;
                        control_state->needs_zlp = 0;
                        memw();
                        control_state->state = 4;
                        if (usb_device_write_aligned(0,target_endpoint | 0x80U,NULL,0) < 0)
                            goto stall;
                        goto idle;
                    }
                    unsigned int data_length = rule->payload_length;
                    unsigned int maximum_length = requested_length < 2048U ? requested_length : 2048U;
                    if (data_length > maximum_length)
                        data_length = maximum_length;
                    memcpy(transfer_buffer,replacement_payload,data_length);
                    memw();
                    reply_state->actual = (unsigned short)data_length;
                    rewrite_unlock();
                    memw();
                    unsigned short capture_length = reply_state->actual;
                    unsigned int capture_endpoint = control_state->endpoint;
                    capture_control_transfer(capture_endpoint,forward_request->setup,0,0x80,
                        transfer_buffer,capture_length);
                    if (requested_length == 0) {
                        unsigned char target_endpoint = control_state->endpoint;
                        control_state->needs_zlp = 0;
                        memw();
                        control_state->state = 4;
                        if (usb_device_write_aligned(0,target_endpoint | 0x80U,NULL,0) < 0)
                            goto stall;
                        goto idle;
                    }
                    memw();
                    unsigned int first_response_length = reply_state->actual;
                    unsigned int submitted_length;
                    unsigned char needs_zero_length_packet = reply_quiescing;
                    if (first_response_length > requested_length) {
                        submitted_length = requested_length;
                        needs_zero_length_packet = 0;
                    } else {
                        memw();
                        submitted_length = reply_state->actual;
                        if (submitted_length >= requested_length)
                            needs_zero_length_packet = 0;
                        else if (submitted_length != 0) {
                            unsigned int maximum_packet_size = control_state->max_packet;
                            if (maximum_packet_size != 0)
                                needs_zero_length_packet = submitted_length % maximum_packet_size == 0;
                        }
                    }
                    unsigned char target_endpoint = control_state->endpoint;
                    control_state->needs_zlp = needs_zero_length_packet;
                    memw();
                    control_state->state = 3;
                    if (usb_device_write_aligned(0,target_endpoint | 0x80U,transfer_buffer,submitted_length) < 0)
                        goto stall;
                    goto idle;
                }
                unsigned int patch_offset = 0,patch_length = 0;
                if (rule_action == 2 && direction_out != 0) {
                    patch_offset = rule->patch_offset;
                    patch_length = rule->payload_length;
                    if (patch_offset + patch_length > out_actual_length)
                        patch_length = 0;
                } else if (rule_action == 3 && direction_out != 0) {
                    patch_length = rule->payload_length;
                    if (patch_length > out_actual_length)
                        patch_length = out_actual_length;
                }
                if (patch_length != 0 && memcmp(forward_request->out_payload + patch_offset,
                        replacement_payload,patch_length) != 0) {
                    memcpy(forward_request->out_payload + patch_offset,replacement_payload,patch_length);
                    rewrite_unlock();
                    capture_flags = 0x80;
                } else {
                    rewrite_unlock();
                    if (rule_action == 5 || rule_action == 6) {
                        unsigned int capture_endpoint = control_state->endpoint;
                        capture_control_transfer(capture_endpoint,forward_request->setup,
                            (unsigned char)direction_out,0x81,NONZERO_CONTROL_CAPTURE_PREIMAGE,
                            (unsigned short)capture_out_length);
                        goto stall;
                    }
                }
            }
        }
        control_wait_idle_50ms();
        if (control_forward_acquire_generation(out_generation) == 0)
            goto idle;
        memw();
        if (control_state->generation != record_generation) {
            control_forward_release();
            goto idle;
        }
        NonzeroControlReply *reply_state = NONZERO_REPLY;
        unsigned char expected_sequence = NONZERO_CONTROL_NEXT_SEQUENCE;
        memw();
        reply_state->status = 0xfe;
        memw();
        reply_state->actual = 0;
        memw();
        reply_state->completed_sequence = (unsigned char)(expected_sequence - 1U);
        RtosQueue *response_semaphore = reply_state->signal;
        memw();
        reply_state->expected_sequence = expected_sequence;
        memw();
        reply_state->expected_generation = record_generation;
        memw();
        NONZERO_ACTIVE_SLOT = queued_slot;
        xQueueSemaphoreTake(response_semaphore,0);
        unsigned char sent_sequence = NONZERO_CONTROL_NEXT_SEQUENCE;
        *(volatile unsigned short *)&NONZERO_RESPONSE_ASSEMBLY->total = 0;
        NONZERO_ASSEMBLY_USED_AND_FLAGS = 0;
        NONZERO_CONTROL_NEXT_SEQUENCE = (unsigned char)(sent_sequence + 1U);
        unsigned int wait_ticks;
        if (packet_length > 512U) {
            unsigned char fragment_sequence = sent_sequence;
            control_fragment_emit((const unsigned char *)forward_request,
                (unsigned short)packet_length,506,nonzero_send_request_fragment,
                &fragment_sequence);
            control_forward_release();
            response_semaphore = reply_state->signal;
            wait_ticks = 1400;
        } else {
            link_send_wait100(0x20,sent_sequence,forward_request,(unsigned short)packet_length);
            control_forward_release();
            response_semaphore = reply_state->signal;
            wait_ticks = requested_length >= 504U ? 1400 : 700;
        }
        int response_wait_result = xQueueSemaphoreTake(response_semaphore,wait_ticks);
        memw();
        NONZERO_ACTIVE_SLOT = 0xff;
        int response_matched = 0;
        if (response_wait_result == 1) {
            memw();
            response_matched = reply_state->completed_sequence == expected_sequence;
        }
        memw();
        if (CLONE_ACTIVE == 0)
            goto disconnected;
        memw();
        if (EP0_REPLY_LIFETIME->quiescing != 0)
            goto disconnected;
        memw();
        if (control_state->generation != record_generation)
            goto idle;
        if (response_rule_eligible && response_matched) {
            memw();
            unsigned int status = reply_state->status;
            if (status == 0 && direction_in != 0) {
                rewrite_lock();
                unsigned int rule_endpoint_address = control_state->endpoint;
                unsigned int rule_count = REWRITE_COUNT;
                int selected_rule_index = nonzero_control_select_response_rule(rule_endpoint_address,forward_request->setup,rule_count);
                if (selected_rule_index >= 0) {
                    volatile RewriteRule *rule = &REWRITE_RULES[selected_rule_index];
                    unsigned int payload_offset = rule->payload_offset;
                    unsigned int rule_action = rule->action;
                    const unsigned char *replacement_payload = REWRITE_PAYLOAD_POOL + payload_offset;
                    if (rule_action == 7) {
                        unsigned int offset = rule->patch_offset;
                        unsigned int data_length = rule->payload_length;
                        memw();
                        unsigned int response_length = reply_state->actual;
                        if (offset + data_length <= response_length) {
                            if (memcmp(transfer_buffer + offset,replacement_payload,data_length) != 0)
                                capture_flags = 0x80;
                            memcpy(transfer_buffer + offset,replacement_payload,data_length);
                        }
                    } else if (rule_action == 8) {
                        unsigned int data_length = rule->payload_length;
                        unsigned int maximum_length = requested_length < 2048U ? requested_length : 2048U;
                        memw();
                        unsigned int response_length = reply_state->actual;
                        if (data_length > maximum_length)
                            data_length = maximum_length;
                        if (data_length != response_length || memcmp(transfer_buffer,replacement_payload,data_length) != 0)
                            capture_flags = 0x80;
                        memcpy(transfer_buffer,replacement_payload,data_length);
                        memw();
                        reply_state->actual = (unsigned short)data_length;
                    }
                }
                rewrite_unlock();
            }
        }
        unsigned int capture_endpoint = control_state->endpoint;
        if (!response_matched) {
            capture_flags |= 1;
            if (direction_in == 0)
                capture_control_transfer(capture_endpoint,forward_request->setup,
                    (unsigned char)direction_out,capture_flags,NONZERO_CONTROL_CAPTURE_PREIMAGE,
                    (unsigned short)capture_out_length);
            else
                capture_control_transfer(capture_endpoint,forward_request->setup,0,
                    capture_flags,NULL,0);
            goto stall;
        }
        memw();
        unsigned int capture_status = reply_state->status;
        capture_flags |= capture_status != 0;
        if (direction_in == 0) {
            capture_control_transfer(capture_endpoint,forward_request->setup,1,capture_flags,
                NONZERO_CONTROL_CAPTURE_PREIMAGE,(unsigned short)capture_out_length);
        } else {
            unsigned char *capture_payload = NULL;
            unsigned short capture_length = 0;
            if (capture_status == 0) {
                memw();
                capture_length = reply_state->actual;
                capture_payload = transfer_buffer;
            }
            capture_control_transfer(capture_endpoint,forward_request->setup,0,
                capture_flags,capture_payload,capture_length);
        }
        memw();
        if (reply_state->status != 0)
            goto stall;
        if (requested_length == 0 || direction_in == 0) {
            memw();
            control_state->state = 4;
            unsigned char target_endpoint = control_state->endpoint;
            memw();
            unsigned char *submitted_payload = reply_state->actual != 0 ? transfer_buffer : NULL;
            memw();
            unsigned int data_length = reply_state->actual;
            if (usb_device_write_aligned(0,target_endpoint | 0x80U,submitted_payload,data_length) < 0)
                goto stall;
        } else {
            memw();
            unsigned int data_length = reply_state->actual;
            unsigned char needs_zero_length_packet = 0;
            if (data_length < requested_length && data_length != 0) {
                unsigned int maximum_packet_size = control_state->max_packet;
                if (maximum_packet_size != 0)
                    needs_zero_length_packet = data_length % maximum_packet_size == 0;
            }
            unsigned char target_endpoint = control_state->endpoint;
            memw();
            control_state->state = 3;
            control_state->needs_zlp = needs_zero_length_packet;
            if (usb_device_write_aligned(0,target_endpoint | 0x80U,transfer_buffer,data_length) < 0)
                goto stall;
        }
        goto idle;
disconnected:
        memw();
        control_state->state = 0;
        goto idle;
stall:
        memw();
        control_state->state = 0;
        nonzero_control_stall((const NonzeroControlState *)control_state);
idle:
        memw();
        NONZERO_CONTROL_WORKER_BUSY = 0;
    }
}
